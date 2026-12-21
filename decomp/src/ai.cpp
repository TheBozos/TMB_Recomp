// TMB decompilation: ai, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameConst.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Launcher.h"
using tmb::decomp::records::Launcher;
#include "records/hierhead.h"
using tmb::decomp::records::hierhead;
#include "records/AiRecord.h"
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
using tmb::decomp::records::AiRecord;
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
#include "records/FloatCell.h"
#include "frames/ai.h"
#include "records/AttractGroup.h"
#include "records/Weapon.h"
#include "records/AttractorPoints.h"
#include "records/AttractPoint.h"
#include "records/HierCsPool.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::FloatCell;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::AttractGroup;
using tmb::decomp::records::Weapon;
using tmb::decomp::records::AttractorPoints;
using tmb::decomp::records::AttractPoint;
using tmb::decomp::records::HierCsPool;

// Vehicle::aiLockingOnHuntCs()
TMB_ROUTINE(0x1040e0, "aiLockingOnHuntCs__7Vehicle", leaf, v0)
{
    call.ret(0u);
}

// int Vehicle::aiGoingTooFast(void)
TMB_ROUTINE(0x1040d8, "aiGoingTooFast__7Vehicle", leaf, v0)
{
    call.ret(0u);
}

// int Vehicle::aiInitTurnAndShoot(int shotClock, int shotsLeft)
// aiInitTurnAndShoot__7Vehicleii
TMB_ROUTINE(0x101cf0, "aiInitTurnAndShoot__7Vehicleii", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    // type: a0 Vehicle
    const int32_t driverRec = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->driver);
    // type: value Driver
    const float setSpeed = std::bit_cast<float>(as<Driver>(driverRec)->pointSetSpeed);
    const bool isSet = ps2::equal(setSpeed, ps2::value(0x0u));
    if (!isSet)
    {
        call.ret(0x1e0u);
        call.retFloat(setSpeed);

        // The registers the original leaves.
        call.leave(7, driverRec); // a3
        call.leaveF(0, setSpeed);
        call.leaveFBits(1, 0u);
        call.leaveCondition(isSet);
    }
    else
    {
        // type: a0 Vehicle
        const int32_t kindValue = std::bit_cast<int32_t>(as<Vehicle>(call.arg(0))->vehicleKind);
        if (static_cast<int32_t>(kindValue) == 480)
        {
            call.ret(0x1e0u);
            call.retFloat(setSpeed);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(7, driverRec); // a3
            call.leaveF(0, setSpeed);
            call.leaveFBits(1, 0u);
            call.leaveCondition(isSet);
        }
        else
        {
            // type: a0 Vehicle
            const int32_t aiRecord = std::bit_cast<int32_t>(as<Vehicle>(call.arg(0))->ai);
            // type: value4 AiRecord
            as<AiRecord>(aiRecord)->turningToShoot = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
            as<AiRecord>(aiRecord)->turnShootTurning = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            as<Driver>(driverRec)->performing = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
            as<AiRecord>(aiRecord)->shotClock = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
            as<AiRecord>(aiRecord)->shotsLeft = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
            as<AiRecord>(aiRecord)->turnShootClock = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            as<Driver>(driverRec)->turning = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            as<Driver>(driverRec)->movingBetweenPoints = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            call.ret(aiRecord);
            call.retFloat(setSpeed);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(7, driverRec); // a3
            call.leaveF(0, setSpeed);
            call.leaveFBits(1, 0u);
            call.leaveCondition(isSet);
        }
    }
}

// int Vehicle::aiLoseBeads(void)
TMB_ROUTINE(0x1040e8, "aiLoseBeads__7Vehicle", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    // type: a0 Vehicle
    const int32_t aiRecord = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->ai);
    // type: value AiRecord
    const int32_t isRamming = std::bit_cast<int32_t>(as<AiRecord>(aiRecord)->ramming);
    as<AiRecord>(aiRecord)->beadChecked = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    if (static_cast<int32_t>(isRamming) == 0)
    {
        call.ret(isRamming);

        // The registers the original leaves.
        call.leave(3, aiRecord); // v1
    }
    else
    {
        // type: a0 Vehicle
        const int32_t driverRec = std::bit_cast<int32_t>(as<Vehicle>(call.arg(0))->driver);
        // type: value3 Driver
        as<Driver>(driverRec)->performing = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        as<AiRecord>(aiRecord)->ramming = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        call.ret(driverRec);

        // The registers the original leaves.
        call.leave(3, aiRecord); // v1
    }
}

// int Vehicle::aiInWeaponRange(int weapon)
// aiInWeaponRange__7Vehiclei
TMB_ROUTINE(0x1078d8, "aiInWeaponRange__7Vehiclei", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    const int32_t aiRecord = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->ai);
    // type: value AiRecord
    const int32_t unseenFrames = std::bit_cast<int32_t>(as<AiRecord>(aiRecord)->unseenTime);
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>(unseenFrames)) < 10;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        const float value3 = std::bit_cast<float>(as<AiRecord>(aiRecord)->targetDistance);
        const float value4 = call.read<float>((aiRecord + (call.arg(1) << 2)) + 0x17cu);
        const bool isSet = ps2::less(value3, value4);
        if (!isSet)
        {
            call.ret(0u);
            call.retFloat(value4);

            // The registers the original leaves.
            call.leave(6, aiRecord); // a2
            call.leave(7, 0u); // a3
            call.leaveF(0, value4);
            call.leaveF(1, value3);
            call.leaveCondition(isSet);
        }
        else
        {
            call.ret(1u);
            call.retFloat(value4);

            // The registers the original leaves.
            call.leave(6, aiRecord); // a2
            call.leave(7, 1u); // a3
            call.leaveF(0, value4);
            call.leaveF(1, value3);
            call.leaveCondition(isSet);
        }
    }
    else
    {
        const int32_t game = std::bit_cast<int32_t>(sdata->game);
        const int32_t value3 = std::bit_cast<int32_t>(fieldAt<&TheGame::level>(game + 0x1b3db0));
        if (static_cast<int32_t>(value3) == 4)
        {
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, value3); // v1
            call.leave(4, 4u); // a0
            call.leave(6, aiRecord); // a2
            call.leave(7, 1u); // a3
        }
        else
        {
            if (static_cast<int32_t>(value3) == 8)
            {
                call.ret(1u);

                // The registers the original leaves.
                call.leave(3, value3); // v1
                call.leave(4, 4u); // a0
                call.leave(6, aiRecord); // a2
                call.leave(7, 1u); // a3
            }
            else
            {
                const float value4 = std::bit_cast<float>(as<AiRecord>(aiRecord)->targetDistance);
                const float weaponRange = call.read<float>((aiRecord + (call.arg(1) << 2)) + 0x17cu);
                const bool isSet = ps2::less(value4, weaponRange);
                if (!isSet)
                {
                    call.ret(0u);
                    call.retFloat(weaponRange);

                    // The registers the original leaves.
                    call.leave(3, value3); // v1
                    call.leave(4, 4u); // a0
                    call.leave(6, aiRecord); // a2
                    call.leave(7, 0u); // a3
                    call.leaveF(0, weaponRange);
                    call.leaveF(1, value4);
                    call.leaveCondition(isSet);
                }
                else
                {
                    call.ret(1u);
                    call.retFloat(weaponRange);

                    // The registers the original leaves.
                    call.leave(3, value3); // v1
                    call.leave(4, 4u); // a0
                    call.leave(6, aiRecord); // a2
                    call.leave(7, 1u); // a3
                    call.leaveF(0, weaponRange);
                    call.leaveF(1, value4);
                    call.leaveCondition(isSet);
                }
            }
        }
    }
}

// int Vehicle::aiOkToHuntUsingLOS(void): whether this AI may hunt its target by line of sight: the target (this +
// 0x2008) has a driver (+0x294) and is a kind 5 there, or its own driver (this + 0x2004) has +0x604 set with +0x47c
// not 4; then the target's path node (its +0xb4 track's +0x20b4 indexes game + 0x1b3fe0; its +0xb8 nodes by +0x214,
// +8 the node's offset into it) must have flag bit 1 at +0x140, and this's count at +0x17d4 below 16.
TMB_ROUTINE(0x1035f0, "aiOkToHuntUsingLOS__7Vehicle", leaf, v0)
{
    uint32_t holdFire;
    uint32_t drivingMode;
    uint32_t specialAttackActive;
    uint32_t nodeFlagBit1;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    call.move(t1, a0);
    const uint32_t self = call.reg(t1);
    const uint32_t target = as<Vehicle>(self)->driver;
    // type: target Driver
    call.leave(a3, target);
    holdFire = as<Driver>(target)->holdFire;
    call.leave(v0, holdFire);
    uint32_t ok = 0;
    if (wide(holdFire) != 0)
    {
        drivingMode = as<Driver>(target)->drivingMode;
        call.leave(v1, drivingMode);
        call.leave(v0, 5);
        if (drivingMode == 5)
            ok = 1;
        else
        {
            const uint32_t driver = as<Vehicle>(self)->ai;
            // type: driver AiRecord
            call.leave(v1, driver);
            specialAttackActive = as<AiRecord>(driver)->specialAttackActive;
            call.leave(v0, specialAttackActive);
            if (wide(specialAttackActive) != 0)
            {
                call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<AiRecord>(driver)->chosenWeapon))) ^ 4);
                ok = call.reg64(v0) != 0;
            }
        }
    }
    call.leave(t0, ok);
    call.leave(a1, 0x1b0000);
    if (ok)
    {
        {
            const uint32_t track = as<Driver>(target)->targetVehicle;
            // type: track Vehicle
            const uint32_t node = as<Driver>(target)->currentGroup;
            const uint32_t groupOffset = node << 2;
            const uint32_t which = as<Vehicle>(track)->playerIndex;
            const uint32_t slot = sdata->game + 0x1b3fe0 + (which << 2);
            const uint32_t attractorPoints = as<Driver>(target)->attractorPoints + (node << 2);
            // type: attractorPoints AttractorPoints
            const uint32_t playerSlotValue = call.read<uint32_t>(slot);
            const uint32_t groups = element<&AttractorPoints::groups>(attractorPoints + 0x8) + playerSlotValue;
            nodeFlagBit1 = (call.read<uint8_t>(groups + 0x140) >> 1) & 1;
            call.leave(v0, groups);
            call.leave(v1, nodeFlagBit1);
            call.leave(a0, attractorPoints);
            call.leave(a1, playerSlotValue);
            call.leave(a2, groupOffset);
        }
        if (wide(nodeFlagBit1) == 0)
            call.leave(t0, 0);
        else
        {
            const bool few = std::bit_cast<int32_t>(as<Vehicle>(self)->recentHitCount) < 16;
            call.leave(v0, few);
            if (!few)
                call.leave(t0, 0);
        }
    }
    call.move(v0, t0);
}

// int Vehicle::aiGetWeapRangeInfo(int weapon, float *weaponRange, float *attackRange, float *shotDistance, float
// *shotAngle)
// aiGetWeapRangeInfo__7VehicleiPfT2T2T2
TMB_ROUTINE(0x105220, "aiGetWeapRangeInfo__7VehicleiPfT2T2T2", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    // type: a0 Vehicle
    const uint64_t arg64_0 = call.arg64(0);
    const uint64_t arg64_2 = call.arg64(2);
    const uint64_t arg64_3 = call.arg64(3);
    const int32_t aiRecord = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->ai);
    const float weaponRange = call.read<float>((aiRecord + (call.arg(1) << 2)) + 0x17cu);
    as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(weaponRange));
    const float attackRange = call.read<float>((aiRecord + (call.arg(1) << 2)) + 0x208u);
    as<FloatCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<float>(attackRange));
    const float shotDistance = call.read<float>((aiRecord + (call.arg(1) << 2)) + 0x64u);
    as<FloatCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<float>(shotDistance));
    const float shotAngle = call.read<float>((aiRecord + (call.arg(1) << 2)) + 0xf0u);
    as<FloatCell>(call.arg(5))->value = std::bit_cast<uint32_t>(static_cast<float>(shotAngle));
    if (call.arg64(1) != 5)
    {
        call.ret(5u);
        call.retFloat(shotAngle);

        // The registers the original leaves.
        call.leave(3, (aiRecord + (call.arg(1) << 2))); // v1
        call.leave(4, (aiRecord + (call.arg(1) << 2))); // a0
        call.leave(6, (aiRecord + (call.arg(1) << 2))); // a2
        call.leave(7, (aiRecord + (call.arg(1) << 2))); // a3
        call.leave64(10, arg64_2); // t2
        call.leave64(11, arg64_3); // t3
        call.leave64(12, arg64_0); // t4
        call.leaveF(0, shotAngle);
        call.leaveF(1, shotDistance);
    }
    else
    {
        // type: a0 Vehicle
        const int32_t specialWeapon = std::bit_cast<int32_t>(as<Vehicle>(call.arg(0))->weaponVariant[5]);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>(specialWeapon)) < 13;
        if (static_cast<int32_t>(specialWeapon) == 12)
        {
            as<FloatCell>(call.arg(2))->value = 0x43c80000u;
            const float specialShotDistance = call.read<float>(0x4f71b0u);
            const float specialShotAngle = call.read<float>(0x4f71b4u);
            as<FloatCell>(call.arg(3))->value = 0x42480000u;
            as<FloatCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<float>(specialShotDistance));
            as<FloatCell>(call.arg(5))->value = std::bit_cast<uint32_t>(static_cast<float>(specialShotAngle));
            call.ret(static_cast<uint32_t>(isLess));
            call.retFloat(specialShotAngle);

            // The registers the original leaves.
            call.leave(1, 0x42480000u); // at
            call.leave(3, (aiRecord + (call.arg(1) << 2))); // v1
            call.leave(4, specialWeapon); // a0
            call.leave(6, (aiRecord + (call.arg(1) << 2))); // a2
            call.leave(7, (aiRecord + (call.arg(1) << 2))); // a3
            call.leave64(10, arg64_2); // t2
            call.leave64(11, arg64_3); // t3
            call.leave64(12, arg64_0); // t4
            call.leaveF(0, specialShotAngle);
            call.leaveFBits(1, 0x42480000u);
            call.leaveF(2, specialShotDistance);
        }
        else
        {
            if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
            {
                if (static_cast<int32_t>(specialWeapon) == 13)
                {
                    as<FloatCell>(call.arg(2))->value = 0x43960000u;
                    const float specialShotDistance = call.read<float>(0x4f71b8u);
                    as<FloatCell>(call.arg(3))->value = 0x42480000u;
                    const float specialShotAngle = call.read<float>(0x4f71bcu);
                    as<FloatCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<float>(specialShotDistance));
                    as<FloatCell>(call.arg(5))->value = std::bit_cast<uint32_t>(static_cast<float>(specialShotAngle));
                    call.ret(0xdu);
                    call.retFloat(specialShotAngle);

                    // The registers the original leaves.
                    call.leave(1, 0x42480000u); // at
                    call.leave(3, (aiRecord + (call.arg(1) << 2))); // v1
                    call.leave(4, specialWeapon); // a0
                    call.leave(6, (aiRecord + (call.arg(1) << 2))); // a2
                    call.leave(7, (aiRecord + (call.arg(1) << 2))); // a3
                    call.leave64(10, arg64_2); // t2
                    call.leave64(11, arg64_3); // t3
                    call.leave64(12, arg64_0); // t4
                    call.leaveF(0, specialShotAngle);
                    call.leaveFBits(1, 0x42480000u);
                    call.leaveF(2, specialShotDistance);
                }
                else
                {
                    call.ret(0xdu);
                    call.retFloat(shotAngle);

                    // The registers the original leaves.
                    call.leave(3, (aiRecord + (call.arg(1) << 2))); // v1
                    call.leave(4, specialWeapon); // a0
                    call.leave(6, (aiRecord + (call.arg(1) << 2))); // a2
                    call.leave(7, (aiRecord + (call.arg(1) << 2))); // a3
                    call.leave64(10, arg64_2); // t2
                    call.leave64(11, arg64_3); // t3
                    call.leave64(12, arg64_0); // t4
                    call.leaveF(0, shotAngle);
                    call.leaveF(1, shotDistance);
                }
            }
            else
            {
                if (static_cast<int32_t>(specialWeapon) == 11)
                {
                    as<FloatCell>(call.arg(2))->value = 0x442f0000u;
                    const float specialShotDistance = call.read<float>(0x4f71a8u);
                    const float specialShotAngle = call.read<float>(0x4f71acu);
                    as<FloatCell>(call.arg(3))->value = 0x42c80000u;
                    as<FloatCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<float>(specialShotDistance));
                    as<FloatCell>(call.arg(5))->value = std::bit_cast<uint32_t>(static_cast<float>(specialShotAngle));
                    call.ret(0xbu);
                    call.retFloat(specialShotAngle);

                    // The registers the original leaves.
                    call.leave(1, 0x42c80000u); // at
                    call.leave(3, (aiRecord + (call.arg(1) << 2))); // v1
                    call.leave(4, specialWeapon); // a0
                    call.leave(6, (aiRecord + (call.arg(1) << 2))); // a2
                    call.leave(7, (aiRecord + (call.arg(1) << 2))); // a3
                    call.leave64(10, arg64_2); // t2
                    call.leave64(11, arg64_3); // t3
                    call.leave64(12, arg64_0); // t4
                    call.leaveF(0, specialShotAngle);
                    call.leaveFBits(1, 0x42c80000u);
                    call.leaveF(2, specialShotDistance);
                }
                else
                {
                    call.ret(0xbu);
                    call.retFloat(shotAngle);

                    // The registers the original leaves.
                    call.leave(3, (aiRecord + (call.arg(1) << 2))); // v1
                    call.leave(4, specialWeapon); // a0
                    call.leave(6, (aiRecord + (call.arg(1) << 2))); // a2
                    call.leave(7, (aiRecord + (call.arg(1) << 2))); // a3
                    call.leave64(10, arg64_2); // t2
                    call.leave64(11, arg64_3); // t3
                    call.leave64(12, arg64_0); // t4
                    call.leaveF(0, shotAngle);
                    call.leaveF(1, shotDistance);
                }
            }
        }
    }
}
// ---- Drafts for decomp/src/ai.cpp (from decomp/src/lifted/ai.cpp) ---------------------------------------------------
// Field names: this + 0x2008 is the vehicle's Driver (driverSmoothlyTurn__6Driverf, driverSetDrivingMode__6Driver...
// and driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle take it as `this`); this + 0x2004 is called `ai` here (the
// AI's own record: its weapon choice +0x47c, attack state +0x414, the time in that state +0x488...).

// void Vehicle::aiGetBestPointToBeDrivingNow(void): empty.
TMB_ROUTINE(0x1082c0, "aiGetBestPointToBeDrivingNow__7Vehicle", leaf, none)
{
}
TMB_WAITS(0x1082c0);

// void Vehicle::aiSetAttackState(_attackState state): a new state goes to ai + 0x414 and restarts the time in it
// (ai + 0x488); the same state again changes nothing.
TMB_ROUTINE(0x1068e8, "aiSetAttackState__7Vehicle12_attackState", leaf, none)
{
    uint32_t attackState;
    const uint32_t vehicle = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    const RegVar state{call, a1}; // a1, role 0
    const uint32_t ai = as<Vehicle>(vehicle)->ai;
    // type: ai AiRecord
    call.leave(v1, ai);
    attackState = as<AiRecord>(ai)->attackState;
    call.leave(v0, attackState);
    if (wide(attackState) == state.full())
        return;
    as<AiRecord>(ai)->attackState = state;
    as<AiRecord>(ai)->attackStateTime = 0;
}
TMB_WAITS(0x1068e8);

namespace
{
    // aiGoodWeaponToPick / aiGoodRearWeaponToPick: whether weapon w is worth picking: its share (a float at ai + share
    // + 4w) is not 0 and the weapon's count (ai + count + 4w) over the total (ai + total) is still under that share.
    void aiGoodToPick(const Call &call, uint32_t share, uint32_t total, uint32_t count)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5
        };
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        const uint32_t ai = as<Vehicle>(call.reg(a0))->ai;
        call.leave(v1, ai);
        call.leave(a1, call.reg(a1) << 2);
        f[0] = 0;
        const uint32_t slot = ai + call.reg(a1);
        call.leave(v0, slot);
        f[2] = call.read<uint32_t>(slot + share);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[0]));
        uint32_t good = 0;
        if (!bozo::fcond(ctx))
        {
            f[1] = bozo::ps2f::fromInt(call.read<uint32_t>(ai + total));
            f[0] = bozo::ps2f::fromInt(call.read<uint32_t>(slot + count));
            f[0] = bozo::fdiv(ctx, f[0], f[1]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
            if (bozo::fcond(ctx))
                good = 1;
        }
        call.leave(a0, good);
        call.leave(v0, good);
    }
}

// int Vehicle::aiGoodWeaponToPick(int weapon): aiGoodToPick over the forward weapons (share +0x320, total +0x4b8,
// count +0x4bc).
TMB_ROUTINE(0x101400, "aiGoodWeaponToPick__7Vehiclei", leaf, v0)
{
    aiGoodToPick(call, 0x320, 0x4b8, 0x4bc);
}
TMB_WAITS(0x101400);

// int Vehicle::aiGoodRearWeaponToPick(int weapon): aiGoodToPick over the rear weapons (share +0x3ac, total +0x548,
// count +0x54c).
TMB_ROUTINE(0x101450, "aiGoodRearWeaponToPick__7Vehiclei", leaf, v0)
{
    aiGoodToPick(call, 0x3ac, 0x548, 0x54c);
}
TMB_WAITS(0x101450);

// void Vehicle::aiDelayAfterTogglingToWeapon(void): once the time in the state (ai + 0x488) is past the delay (ai +
// 0x584; a quarter of it unless the game's count at game + 0x1b3dcc is above 1), aiSetAttackState(4) (jumped to).
TMB_ROUTINE(0x105860, "aiDelayAfterTogglingToWeapon__7Vehicle", calls, none)
{
    uint32_t delayBelowAttackStateTime;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kSetAttackState = 0x1068e8;
    {
        const uint64_t vehicle = call.reg64(a0);
        const uint32_t self = static_cast<uint32_t>(vehicle);
        const uint32_t game = sdata->game + 0x1b0000;
        // type: game TheGame 0x1b0000
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        const int32_t count = std::bit_cast<int32_t>(fieldAt<&TheGame::activeAiCount>(game + 0x3dcc));
        const uint32_t activeCount = static_cast<uint32_t>(count);
        const int32_t full = as<AiRecord>(ai)->toggleSettleDelay;
        const uint32_t moreThanOneAi = 1 < count;
        const uint32_t attackStateTime = as<AiRecord>(ai)->attackStateTime;
        const uint32_t quarterDelay = static_cast<uint32_t>(full >> 2);
        const int32_t delay = 1 < count ? full : full >> 2;
        delayBelowAttackStateTime = delay < static_cast<int32_t>(attackStateTime);
        call.leave(v0, delayBelowAttackStateTime);
        call.leave(v1, quarterDelay);
        call.leave64(a0, vehicle);
        call.leave(a1, activeCount);
        call.leave(a2, attackStateTime);
        call.leave(a3, ai);
        call.leave64(t0, vehicle);
    }
    if (wide(delayBelowAttackStateTime) == 0)
        return;
    call.jumpGuest(kSetAttackState, {argIn(a1, 4)});
}
TMB_WAITS(0x105860);

// int Vehicle::aiOkToUseWeaponForRearFiring(int weapon): through the jump table at 0x4e48d0 (weapons 1 to 7): weapon
// 1 when ai + 0x610 says so, weapons 2, 3, 4, 6 and 7 always, 5 and any other never.
TMB_ROUTINE(0x1056d0, "aiOkToUseWeaponForRearFiring__7Vehiclei", calls, v0)
{
    const uint32_t vehicle = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kTable = 0x4e48d0, kYes = 0x105700, kAsk = 0x105708, kNo = 0x105710
    };
    const RegVar jumpSlot{call, v1}; // v1, role 2
    const uint32_t self = vehicle;
    call.move(a2, a0);
    const uint32_t index = call.reg(a1) - 1;
    call.leave(v1, index);
    uint32_t ok = 0;
    if (wide(index) < 7)
    {
        call.leave(v0, kTable);
        jumpSlot = kTable + (index << 2);
        const uint32_t target = element<&GameConst::aiOkToUseWeaponForRearFiringJumps>(jumpSlot);
        call.leave(a0, target);
        switch (target)
        {
        case kYes:
            ok = 1;
            break;
        case kAsk:
        {
            const uint32_t ai = as<Vehicle>(self)->ai;
            // type: ai AiRecord
            call.leave(v0, ai);
            ok = as<AiRecord>(ai)->rearWeapon1Ok;
            break;
        }
        case kNo:
            break;
        default:
            call.jumpGuest(target, {argIn(a1, 0)});
            return;
        }
    }
    call.leave(a1, ok);
    call.leave(v0, ok);
}
TMB_WAITS(0x1056d0);

// void Vehicle::aiGetFleeSpot(int zone): gamePickCruiseZone(game, this, zone); then the driver's +0x210 is the
// signed byte at +0x1d of its point (+0x20c) in its table of 32-byte points (*(driver + 0xb8)).
TMB_ROUTINE(0x107888, "aiGetFleeSpot__7Vehiclei", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kPickCruiseZone = 0x131db8, kPicked = 0x1078a8;
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kPicked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t anyZone = call.reg64(a1);
            const uint64_t vehicle2 = call.reg64(a0);
            vehicle = static_cast<uint32_t>(vehicle2);
            const uint32_t game = sdata->game;
            call.leave(a0, game);
            call.leave64(a1, vehicle2);
            call.leave64(a2, anyZone);
            call.leave64(s0, vehicle2);
        }
        if (call.callGuest(8, kPickCruiseZone, kPicked))
            return;
    }
    const uint32_t self = vehicle;
    const uint32_t driver = as<Vehicle>(self)->driver;
    {
        // type: driver Driver
        const uint32_t points = as<Driver>(driver)->attractorPoints;
        // type: points AttractorPoints
        const uint32_t goalPointOffset = as<Driver>(driver)->goalPoint << 5;
        const uint32_t attractPoint = as<AttractorPoints>(points)->points + goalPointOffset;
        // type: attractPoint AttractPoint
        const uint32_t group = static_cast<uint32_t>(static_cast<int32_t>(as<AttractPoint>(attractPoint)->group));
        call.leave(v0, goalPointOffset);
        call.leave(v1, attractPoint);
        call.leave(a0, group);
        call.leave(a1, driver);
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    as<Driver>(driver)->goalGroup = call.reg(a0);
}
TMB_RESUMES(0x107888, 0x1078a8u);
TMB_WAITS(0x107888);

// int Vehicle::aiUsingNonLOSWeapon(void): whether the weapon in use needs no line of sight: weapon 5 (ai + 0x47c)
// with the special weapon 12 (+0x224c), in game mode 4 or 8 (game + 0x1b3db0), unless the distance (ai + 0x20) is
// over ai + 0x18.
TMB_ROUTINE(0x1057f8, "aiUsingNonLOSWeapon__7Vehicle", leaf, v0)
{
    uint32_t targetDistance;
    uint32_t beadRange;
    uint32_t chosenWeapon;
    uint32_t weaponVariant;
    uint32_t game;
    uint32_t level;
    const uint32_t vehicle = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t self = vehicle;
    const uint32_t ai = as<Vehicle>(self)->ai;
    // type: ai AiRecord
    call.leave(a1, ai);
    call.leave(v1, 5);
    chosenWeapon = as<AiRecord>(ai)->chosenWeapon;
    call.leave(v0, chosenWeapon);
    call.leave(a2, 0);
    if (wide(chosenWeapon) == 5)
    {
        weaponVariant = as<Vehicle>(self)->weaponVariant[5];
        call.leave(v1, weaponVariant);
        const bool special = wide(weaponVariant) == 12;
        game = sdata->game;
        call.leave(v0, game);
        if (special)
        {
            {
                const uint32_t levelBase = game + 0x1b0000;
                level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
                call.leave(v0, levelBase);
                call.leave(v1, level);
                call.leave(a0, 4);
                call.leave(a2, 1);
            }
            bool check = wide(level) == 4;
            if (!check)
            {
                call.leave(v0, 8);
                check = wide(level) == 8;
            }
            if (check)
            {
                targetDistance = as<AiRecord>(ai)->targetDistance;
                f[1] = targetDistance;
                beadRange = as<AiRecord>(ai)->beadRange;
                f[0] = beadRange;
                bozo::fcompare(ctx, bozo::ps2f::lt(beadRange, targetDistance));
                if (bozo::fcond(ctx))
                    call.leave(a2, 0);
            }
        }
    }
    call.move(v0, a2);
}
TMB_WAITS(0x1057f8);

// int Vehicle::aiNeedToSlowDown(float distance, float *stopping): the distance to slow from the speed (+0x2c4) to
// the driver's (+0x1a8): (v - t) / (+0x328 * +0x564 * 0.95 at 0x4f70f0) * (v + t) / 2, stored at `stopping`; whether
// distance - 3 is under it.
TMB_ROUTINE(0x102dc0, "aiNeedToSlowDown__7VehiclefPf", leaf, v0)
{
    uint32_t brakeScale;
    uint32_t brakeBase;
    uint32_t desiredSpeed;
    uint32_t half;
    uint32_t speed;
    const uint32_t vehicle = call.arg(0);
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kMargin = 0x3f733333 /* 0.95f */, kHalf = 0x3f000000, kThree = 0x40400000;
    const RegVar stopping{call, a1}; // a1, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &distance = f[12]; // f12, role 0
    const uint32_t self = vehicle;
    brakeScale = as<Vehicle>(self)->brakeScale;
    call.leave(v1, 0);
    brakeBase = as<Vehicle>(self)->brakeBase;
    const uint32_t driver = as<Vehicle>(self)->driver;
    // type: driver Driver
    call.leave(v0, driver);
    {
        const uint32_t brakeDecel = bozo::fmul(ctx, brakeBase, brakeScale);
        speed = as<Vehicle>(self)->speed;
        desiredSpeed = as<Driver>(driver)->desiredSpeed;
        const uint32_t margin = kMargin;
        const uint32_t speedExcess = bozo::fsub(ctx, speed, desiredSpeed);
        half = kHalf;
        const uint32_t brakeDecelMargin = bozo::fmul(ctx, brakeDecel, margin);
        f[0] = speedExcess;
        f[2] = brakeDecelMargin;
        f[4] = desiredSpeed;
        f[5] = half;
        f[6] = margin;
    }
    call.leave(at, kThree);
    {
        const uint32_t three = kThree;
        const uint32_t speedSum = bozo::fadd(ctx, speed, desiredSpeed);
        const uint32_t distanceLessMargin = bozo::fsub(ctx, distance, three);
        const uint32_t brakeTime = bozo::fdiv(ctx, f[0], f[2]);
        const uint32_t averageSpeed = bozo::fmul(ctx, speedSum, half);
        const uint32_t stoppingDistance = bozo::fmul(ctx, brakeTime, averageSpeed);
        bozo::fcompare(ctx, bozo::ps2f::lt(distanceLessMargin, stoppingDistance));
        as<FloatCell>(stopping)->value = stoppingDistance;
        f[0] = stoppingDistance;
        f[1] = averageSpeed;
        f[3] = three;
        f[12] = distanceLessMargin;
    }
    if (bozo::fcond(ctx))
        call.leave(v1, 1);
    call.move(v0, v1);
}
TMB_WAITS(0x102dc0);

// void Vehicle::aiPickWeapon(void): far away (ai + 0x20 not under 1300, at 0x4f71c0) the best homing weapon; else by
// the driver's mode (+4): 3 the rear weapon; 4 with ai + 0x618 clear, game + 0x1b3d84 over 0.15 (0x4f71c4) and game
// + 0x1b3ff0 at least 31 the best homing weapon; otherwise the forward weapon. Each one jumped to.
TMB_ROUTINE(0x105330, "aiPickWeapon__7Vehicle", calls, none)
{
    uint32_t far;
    uint32_t targetDistance;
    uint32_t drivingMode;
    uint32_t sniping;
    const uint32_t vehicle = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kRear = 0x1054d8, kHoming = 0x105648, kForward = 0x1053c0, kFar = 0x44a28000 /* 1300f */, kShare = 0x3e19999a /* 0.15f */
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &lowestHealthRatio = f[0]; // f0, role 6
    const uint32_t self = vehicle;
    const uint32_t ai = as<Vehicle>(self)->ai;
    // type: ai AiRecord
    call.leave(a2, ai);
    far = kFar;
    f[1] = far;
    targetDistance = as<AiRecord>(ai)->targetDistance;
    f[0] = targetDistance;
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, far));
    call.leave(v1, 3);
    if (!bozo::fcond(ctx))
    {
        call.jumpGuest(kHoming);
        return;
    }
    const uint32_t driver = as<Vehicle>(self)->driver;
    // type: driver Driver
    drivingMode = as<Driver>(driver)->drivingMode;
    call.leave(a1, drivingMode);
    call.leave(v0, 4);
    if (wide(drivingMode) == 3)
    {
        call.jumpGuest(kRear);
        return;
    }
    if (call.reg64(a1) != 4)
    {
        call.jumpGuest(kForward);
        return;
    }
    sniping = as<AiRecord>(ai)->sniping;
    call.leave(v0, sniping);
    call.leave(v1, sdata->game);
    if (wide(sniping) != 0)
    {
        call.jumpGuest(kForward);
        return;
    }
    {
        f[1] = kShare;
        const uint32_t healthRatioBase = call.reg(v1) + 0x1b0000;
        lowestHealthRatio = fieldAt<&TheGame::lowestPlayerHealthRatio>(healthRatioBase + 0x3d84);
        call.leave(v0, 0x1b0000);
        call.leave(v1, healthRatioBase);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], lowestHealthRatio));
    if (!bozo::fcond(ctx))
    {
        call.jumpGuest(kForward);
        return;
    }
    call.leave(v0, std::bit_cast<int32_t>(fieldAt<&TheGame::aiAggressiveness>(call.reg(v1) + 0x3ff0)) < 31);
    call.jumpGuest(call.reg64(v0) != 0 ? kForward : kHoming);
}
TMB_WAITS(0x105330);

// void Vehicle::aiGetInWeaponRange(void): in range of the weapon in hand (+0x2140, aiInWeaponRange) the attack state
// becomes 5; else, after 300 in the state (ai + 0x488) with ai + 0x594 set, 1. Both jumped to.
TMB_ROUTINE(0x1058b0, "aiGetInWeaponRange__7Vehicle", calls, none)
{
    uint32_t targetNear;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kInWeaponRange = 0x1078d8, kSetAttackState = 0x1068e8, kChecked = 0x1058c8
    };
    const RegVar inRange{call, v0}; // v0, role 2
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto setState = [&](uint32_t state) {
        call.move(a0, s0);
        finish();
        call.jumpGuest(kSetAttackState, {argIn(a1, state)});
    };
    if (call.from != kChecked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t vehicle = call.reg64(a0);
            const uint32_t launcherWeapon = as<Vehicle>(static_cast<uint32_t>(vehicle))->launcherWeapon;
            call.leave(a1, launcherWeapon);
            call.leave64(s0, vehicle);
        }
        if (call.callGuest(8, kInWeaponRange, kChecked))
            return;
    }
    if (inRange.full() != 0)
        return setState(5);
    const uint32_t ai = as<Vehicle>(call.reg(s0))->ai;
    // type: ai AiRecord
    call.leave(v1, ai);
    call.leave(v0, std::bit_cast<int32_t>(as<AiRecord>(ai)->attackStateTime) < 301);
    if (call.reg64(v0) != 0)
        return finish();
    targetNear = as<AiRecord>(ai)->targetNear;
    call.leave(v0, targetNear);
    if (wide(targetNear) == 0)
        return finish();
    setState(1);
}
TMB_RESUMES(0x1058b0, 0x1058c8u);
TMB_WAITS(0x1058b0);

// void Vehicle::aiStartTurnToNewCruisePoint(void): the driver's +0x250 set and +0x254 cleared; when its +0x258 was
// set it is cleared and the driver takes a new point in front of the vehicle. ai + 0x428 cleared; with game +
// 0x1ae650 set the driver's mode becomes 4. Then ai + 0x438 and ai + 0x4c cleared.
TMB_ROUTINE(0x1071a8, "aiStartTurnToNewCruisePoint__7Vehicle", calls, none)
{
    uint32_t performing;
    uint32_t gameMode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kNewPoint = 0x127e38, kSetDrivingMode = 0x128520, kPointPicked = 0x1071e0, kModeSet = 0x10720c
    };
    const RegVar aiRec{call, a1}; // a1, role 5
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    const uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t vehicleArg = call.reg64(a0);
            vehicle = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, 1);
            thisVehicle.setFull(vehicleArg);
        }
        const uint32_t driver = as<Vehicle>(vehicle)->driver;
        // type: driver Driver
        call.leave(a1, driver);
        performing = as<Driver>(driver)->performing;
        call.leave(v1, performing);
        as<Driver>(driver)->turning = 1;
        as<Driver>(driver)->movingBetweenPoints = 0;
        if (wide(performing) != 0)
        {
            call.move(a0, a1);
            as<Driver>(driver)->performing = 0;
            if (call.callGuest(8, kNewPoint, kPointPicked, {argIn64(a1, thisVehicle.full())}))
                return;
        }
    }
    const uint32_t self = vehicle;
    bool reload = from == kModeSet;
    if (from != kModeSet)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t ai = as<Vehicle>(self)->ai;
            // type: ai AiRecord
            const uint32_t gameModeBase = game + 0x1a8000;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            as<AiRecord>(ai)->notFacedTime = 0;
            call.leave(v0, gameModeBase);
            call.leave(v1, 0x1a8000);
            call.leave(a0, gameMode);
            call.leave(a1, ai);
        }
        if (wide(gameMode) != 0)
        {
            if (call.callGuest(8, kSetDrivingMode, kModeSet, {argIn(a0, as<Vehicle>(self)->driver), argIn(a1, 4)}))
                return;
            reload = true;
        }
    }
    if (reload)
        aiRec = as<Vehicle>(self)->ai;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    as<AiRecord>(aiRec)->snipeTime = 0;
    as<AiRecord>(aiRec)->otherDamageTaken = 0;
}
TMB_RESUMES(0x1071a8, 0x1071e0u, 0x10720cu);
TMB_WAITS(0x1071a8);

// void Vehicle::aiPickBestHomingWeapon(void): ai + 0x47c becomes weapon 1 for a vehicle of kind 0x80 (+0x20a8), else 2
// when ai + 0x32c is 0, else 3; aiSetAttackState(2); then that weapon's ammunition (+0x22c4 + 4w) is at least 1.
TMB_ROUTINE(0x105648, "aiPickBestHomingWeapon__7Vehicle", calls, none)
{
    uint32_t fwdWeaponWeight;
    uint32_t launcher;
    uint32_t weaponAmmo;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetAttackState = 0x1068e8, kStateSet = 0x10569c
    };
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kStateSet)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        vehicle = thisVehicle;
        const uint32_t self = vehicle;
        const uint32_t kind = as<Vehicle>(self)->vehicleKind;
        call.leave(v0, kind);
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        call.leave(v1, ai);
        if (kind == 0x80)
            call.leave(v0, 1);
        else
        {
            f[1] = 0;
            fwdWeaponWeight = as<AiRecord>(ai)->fwdWeaponWeight[3];
            f[0] = fwdWeaponWeight;
            bozo::fcompare(ctx, bozo::ps2f::eq(fwdWeaponWeight, 0u));
            call.leave(v0, bozo::fcond(ctx) ? 2 : 3);
        }
        as<AiRecord>(ai)->chosenWeapon = call.reg(v0);
        if (call.callGuest(8, kSetAttackState, kStateSet, {argIn64(a0, thisVehicle.full()), argIn(a1, 2)}))
            return;
    }
    {
        const uint32_t self = vehicle;
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        const uint32_t weaponOffset = as<AiRecord>(ai)->chosenWeapon << 2;
        launcher = self + 0x22c4 + weaponOffset;
        weaponAmmo = element<&Launcher::weaponAmmo>(launcher);
        call.leave(v0, weaponOffset);
        call.leave(v1, weaponAmmo);
        call.leave(a0, launcher);
    }
    if (static_cast<int64_t>(wide(weaponAmmo)) <= 0)
    {
        call.leave(v0, 1);
        element<&Launcher::weaponAmmo>(launcher) = 1;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x105648, 0x10569cu);
TMB_WAITS(0x105648);

// void Vehicle::aiGetLineOfSight(void): out of the chosen weapon's range (ai + 0x17c + 4w over the distance ai +
// 0x20) the attack state becomes 1; in range it becomes 6 when ai + 0x4b0 is under 10 or the weapon needs no line of
// sight (aiUsingNonLOSWeapon). Both jumped to.
TMB_ROUTINE(0x105928, "aiGetLineOfSight__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kUsingNonLOSWeapon = 0x1057f8, kSetAttackState = 0x1068e8, kChecked = 0x105978
    };
    const RegVar seenRecently{call, v0}; // v0, role 3
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &maxRange = f[0]; // f0, role 2
    uint32_t &distToTarget = f[1]; // f1, role 2
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto setState = [&](uint32_t state) {
        finish();
        call.jumpGuest(kSetAttackState, {argIn(a1, state)});
    };
    if (call.from != kChecked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t ai = as<Vehicle>(call.reg(s0))->ai;
        {
            // type: ai AiRecord
            const uint32_t weapon = as<AiRecord>(ai)->chosenWeapon;
            distToTarget = as<AiRecord>(ai)->targetDistance;
            const uint32_t aiRecord = ai + (weapon << 2);
            // type: aiRecord AiRecord
            maxRange = as<AiRecord>(aiRecord)->weapon0MaxRange;
            call.leave(v0, aiRecord);
            call.leave(v1, ai);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(distToTarget, maxRange));
        if (!bozo::fcond(ctx))
        {
            call.move(a0, s0);
            return setState(1);
        }
        seenRecently = std::bit_cast<int32_t>(as<AiRecord>(ai)->unseenTime) < 10;
        if (seenRecently.full() != 0)
        {
            call.move(a0, s0);
            return setState(6);
        }
        if (call.callGuest(8, kUsingNonLOSWeapon, kChecked))
            return;
    }
    const bool nonLos = call.reg64(v0) != 0;
    call.move(a0, s0);
    if (!nonLos)
        return finish();
    setState(6);
}
TMB_RESUMES(0x105928, 0x105978u);
TMB_WAITS(0x105928);

// void Vehicle::aiPerformSnipe(void): past 600 in the snipe (ai + 0x438) a new cruise point; before, the time counts
// on by the frame's (+0x20c8) and the driver turns smoothly toward the heading (+0x2018's +0x68) plus the angle at ai
// + 0x24 (bounded by boundFAngle); the pad's +0x58c set, +0x58b and +0x588 cleared.
TMB_ROUTINE(0x103a48, "aiPerformSnipe__7Vehicle", calls, none)
{
    uint32_t targetYaw;
    uint32_t yaw;
    uint32_t heading;
    uint32_t snipeTimeBelow601;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kStartTurn = 0x1071a8, kBoundFAngle = 0x1bffc8, kSmoothlyTurn = 0x128420, kTurned = 0x103a74,
        kBounded = 0x103aa0, kSteered = 0x103aac
    };
    const RegVar ownVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s0, 0x10}}); };
    uint32_t from = call.from;
    if (from == kTurned)
        return finish();
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        ownVehicle.setFull(call.reg64(a0));
        vehicle = ownVehicle;
        const uint32_t self = vehicle;
        const uint32_t ai = as<Vehicle>(self)->ai;
        {
            // type: ai AiRecord
            const uint32_t snipeTime = as<AiRecord>(ai)->snipeTime;
            snipeTimeBelow601 = static_cast<int32_t>(snipeTime) < 601;
            call.leave(v0, snipeTimeBelow601);
            call.leave(a1, ai);
            call.leave(a2, snipeTime);
        }
        if (wide(snipeTimeBelow601) == 0)
        {
            if (call.callGuest(8, kStartTurn, kTurned))
                return;
            return finish();
        }
        {
            const uint32_t hierCsPool = as<Vehicle>(self)->cs;
            // type: hierCsPool HierCsPool
            const uint32_t angle = call.sp();
            targetYaw = as<AiRecord>(ai)->targetYaw;
            yaw = as<HierCsPool>(hierCsPool)->yaw;
            f[1] = yaw;
            const uint32_t frameTime = as<Vehicle>(self)->frameTime;
            heading = bozo::fadd(ctx, targetYaw, yaw);
            f[0] = heading;
            const uint32_t snipeTime2 = call.reg(a2) + frameTime;
            as<AiRecord>(ai)->snipeTime = snipeTime2;
            as<VehicleAiPerformSnipeFrame>(call.sp())->heading = heading;
            call.leave(v0, snipeTime2);
            call.leave(v1, hierCsPool);
            call.leave(a0, angle);
        }
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        from = kBounded;
    }
    if (from == kBounded)
    {
        call.leave(a0, as<Vehicle>(vehicle)->driver);
        f[12] = as<VehicleAiPerformSnipeFrame>(call.sp())->heading;
        if (call.callGuest(8, kSmoothlyTurn, kSteered))
            return;
    }
    const uint32_t self = vehicle;
    call.leave(v0, 1);
    as<Vehicle>(self)->padDriveByte3 = 0;
    as<Vehicle>(self)->padDriveByte4 = 1;
    as<Vehicle>(self)->padDriveByte = 0;
    finish();
}
TMB_RESUMES(0x103a48, 0x103a74u, 0x103aa0u, 0x103aacu);
TMB_WAITS(0x103a48);

// void Vehicle::aiInitWeapons(void): the totals ai + 0x548 and ai + 0x4b8 set to 1; for weapons 1 to 8 the count (ai
// + 0x4bc + 4w) cleared and the ammunition (+0x22c4 + 4w) set to 10 times the share (ai + 0x320 + 4w), truncated; for
// weapon 5 the special weapon (+0x224c) is mathfRand(11, 13). s0 the ammunition slot, s1 the weapon, s2 this, s3 5;
// f20 10.
TMB_ROUTINE(0x101348, "aiInitWeapons__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kLoop = 0x101390, kRolled = 0x1013c4, kTen = 0x41200000, kF20 = 0x50
    };
    const RegVar ammoSlotCursor{call, s0}; // s0
    const RegVar weaponNumber{call, s1}; // s1
    uint32_t ammunitionSlot = ammoSlotCursor; // what s0 holds (a resume re-enters here)
    uint32_t weapon = weaponNumber; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &weaponShare = f[0]; // f0, role 1
    uint32_t &ammoPerShare = f[20]; // f20
    bool rolled = false;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        {
            {
                const uint64_t vehicle = call.reg64(a0);
                call.write<uint32_t>(call.sp() + kF20, ammoPerShare);
                const uint32_t weaponCountsAt = static_cast<uint32_t>(vehicle) + 0x22c8;
                const uint32_t tenConst = kTen;
                ammoPerShare = kTen;
                const uint32_t ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
                // type: ai AiRecord
                as<AiRecord>(ai)->rearShotTotal = 1;
                as<AiRecord>(ai)->fwdShotTotal = 1;
                const uint64_t vehicleArg = vehicle;
                self = static_cast<uint32_t>(vehicleArg);
                call.leave(at, tenConst);
                call.leave(v0, 0x4u);
                call.leave(a2, ai);
                ammoSlotCursor = weaponCountsAt;
                ammunitionSlot = ammoSlotCursor;
                weaponNumber = 1;
                weapon = weaponNumber;
                call.leave64(s2, vehicleArg);
                call.leave(s3, 5);
            }
        }
        break;
    }
    case kLoop:
        break;
    case kRolled:
        rolled = true;
        break;
    default:
        return;
    }
    for (;;)
    {
        if (!rolled)
        {
            call.leave(a0, 11);
            // type: a2 AiRecord
            const uint32_t slot = call.reg(a2) + call.reg(v0);
            call.leave(v1, slot);
            call.leave(a1, 13);
            weaponShare = call.read<uint32_t>(slot + 0x320);
            call.leave(v0, slot);
            {
                call.write<uint32_t>(slot + 0x4bc, 0);
                const uint32_t ammoFloat = bozo::fmul(ctx, weaponShare, ammoPerShare);
                const uint32_t ammoCount = bozo::ps2f::toInt(ammoFloat);
                element<&Launcher::weaponAmmo>(ammunitionSlot) = ammoCount;
                f[0] = ammoFloat;
                f[1] = ammoCount;
            }
            const bool special = weaponNumber.full() == call.reg64(s3);
            ammoSlotCursor = ammunitionSlot + 4;
            ammunitionSlot = ammoSlotCursor;
            if (special)
            {
                if (call.callGuest(8, kRand, kRolled))
                    return;
                rolled = true;
            }
        }
        if (rolled)
        {
            as<Vehicle>(self)->weaponVariant[5] = call.reg(v0);
            call.leave(a2, as<Vehicle>(self)->ai);
            rolled = false;
        }
        weaponNumber = weapon + 1;
        weapon = weaponNumber;
        const bool more = static_cast<int32_t>(weapon) < 9;
        call.leave(v0, more);
        if (!more)
            break;
        call.leave(v0, weapon << 2);
        if (call.checkpoint(32, kLoop))
            return;
    }
    ammoPerShare = call.read<uint32_t>(call.sp() + kF20);
    call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x101348, 0x101390u, 0x1013c4u);

// void Vehicle::aiCheckForBeadOnHuntCs(void): unless ai + 0x5b0, ai + 0x5a8 or +0x1a54 is set, or the distance (ai +
// 0x20) is not under twice ai + 0x18: ai + 0x5a8 becomes 1 when the driver has no target (+0x294), else the line of
// sight's result (hdLosTest from +0x1d0 to the driver's +0x164, the result on the stack) and, when that is clear, 1
// if the slope there is drivable (tireIsDrivableSlope, sp + 0x10); ai + 0x42c is then 600.
TMB_ROUTINE(0x107448, "aiCheckForBeadOnHuntCs__7Vehicle", calls, none)
{
    uint32_t ramming;
    uint32_t beadChecked2;
    uint32_t recentHit;
    uint32_t holdFire;
    uint32_t beadChecked;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kLosTest = 0x1d02b8, kDrivableSlope = 0x18b6b8, kLosTested = 0x1074bc, kSlopeChecked = 0x1074d8
    };
    const RegVar aiRec{call, v1}; // v1, role 5
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{ra, 0x50}, {s0, 0x40}}); };
    bool mark = false; // ai + 0x5a8 set to 1
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s0, 0x40}, {ra, 0x50}});
        thisVehicle.setFull(call.reg64(a0));
        vehicle = thisVehicle;
        const uint32_t self = vehicle;
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        call.leave(v1, ai);
        ramming = as<AiRecord>(ai)->ramming;
        call.leave(v0, ramming);
        if (wide(ramming) != 0)
            return finish();
        beadChecked2 = as<AiRecord>(ai)->beadChecked;
        call.leave(v0, beadChecked2);
        if (wide(beadChecked2) != 0)
            return finish();
        recentHit = as<Vehicle>(self)->recentHit;
        call.leave(v0, recentHit);
        if (wide(recentHit) != 0)
            return finish();
        {
            const uint32_t beadRange = as<AiRecord>(ai)->beadRange;
            const uint32_t targetDistance = as<AiRecord>(ai)->targetDistance;
            const uint32_t twiceBeadRange = bozo::fadd(ctx, beadRange, beadRange);
            bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, twiceBeadRange));
            f[0] = twiceBeadRange;
            f[1] = targetDistance;
        }
        if (!bozo::fcond(ctx))
            return finish();
        const uint32_t driver = as<Vehicle>(self)->driver;
        // type: driver Driver
        call.leave(a0, driver);
        holdFire = as<Driver>(driver)->holdFire;
        call.leave(v0, holdFire);
        call.leave(a2, call.sp());
        if (wide(holdFire) == 0)
            mark = true;
        else
        {
            if (call.callGuest(8, kLosTest, kLosTested, {argIn(a1, as<Driver>(driver)->targetPos), argIn(a0, self + 0x1d0), argIn(a3, 0)}))
                return;
            from = kLosTested;
        }
    }
    if (from == kLosTested)
    {
        {
            const uint32_t ai = as<Vehicle>(vehicle)->ai;
            // type: ai AiRecord
            beadChecked = call.reg64(v0) != 0;
            as<AiRecord>(ai)->beadChecked = beadChecked;
            call.leave(v0, beadChecked);
            call.leave(v1, ai);
        }
        if (wide(beadChecked) == 0)
        {
            if (call.callGuest(8, kDrivableSlope, kSlopeChecked, {argIn64(a0, thisVehicle.full()), argIn(a1, call.sp() + 0x10)}))
                return;
            from = kSlopeChecked;
        }
    }
    if (from == kSlopeChecked)
    {
        mark = call.reg64(v0) != 0;
        aiRec = as<Vehicle>(vehicle)->ai;
    // type: v1 AiRecord
    }
    if (mark)
    {
        as<AiRecord>(aiRec)->beadChecked = 1;
    }
    call.leave(v0, 0x258);
    as<AiRecord>(aiRec)->huntBeadClock = 0x258;
    finish();
}
TMB_RESUMES(0x107448, 0x1074bcu, 0x1074d8u);
TMB_WAITS(0x107448);

// void Vehicle::aiPerform(void): what the AI does this frame, each jumped to: a sniping driver (+0x25c) snipes; with
// ai + 0x5cc set the driver's +0x168 takes its +0x164 and the AI turns and shoots; with ai + 0x5b0 set it goes for a
// bead on the hunt; in driver modes 2 to 4 (+4) it ambushes. Otherwise the driver takes a new point in front of the
// vehicle, aiInitTurnAndShoot(0x78, 1), and ai + 0x5d0 is set.
TMB_ROUTINE(0x103110, "aiPerform__7Vehicle", calls, none)
{
    uint32_t sniping;
    uint32_t turningToShoot;
    uint32_t ramming;
    uint32_t isMode2To4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kPerformSnipe = 0x103a48, kTurnAndShoot = 0x101d48, kPerformBeadOnHuntCs = 0x103308, kPerformAmbush = 0x103968,
        kNewPoint = 0x127e38, kInitTurnAndShoot = 0x101cf0, kPointPicked = 0x1031b0, kTurnStarted = 0x1031c0
    };
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto jump = [&](uint32_t to) {
        finish();
        call.jumpGuest(to);
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        const uint32_t self = thisVehicle;
        const uint32_t driver = as<Vehicle>(self)->driver;
        // type: driver Driver
        call.leave(v1, driver);
        sniping = as<Driver>(driver)->sniping;
        call.leave(v0, sniping);
        if (wide(sniping) != 0)
            return jump(kPerformSnipe);
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        call.leave(a0, ai);
        turningToShoot = as<AiRecord>(ai)->turningToShoot;
        call.leave(v0, turningToShoot);
        if (wide(turningToShoot) != 0)
        {
            call.leave(v0, as<Driver>(driver)->targetPos);
            call.move(a0, s0);
            finish();
            as<Driver>(driver)->aimPos = call.reg(v0);
            call.jumpGuest(kTurnAndShoot);
            return;
        }
        ramming = as<AiRecord>(ai)->ramming;
        call.leave(v0, ramming);
        if (wide(ramming) != 0)
        {
            call.move(a0, s0);
            return jump(kPerformBeadOnHuntCs);
        }
        {
            const uint32_t modeMinus2 = as<Driver>(driver)->drivingMode - 2;
            isMode2To4 = wide(modeMinus2) < 3;
            const uint64_t vehicleSaved = thisVehicle.full();
            call.leave(v0, isMode2To4);
            call.leave64(a1, vehicleSaved);
        }
        if (wide(isMode2To4) != 0)
        {
            call.move(a0, s0);
            return jump(kPerformAmbush);
        }
        if (call.callGuest(8, kNewPoint, kPointPicked, {argIn64(a0, call.reg64(v1))}))
            return;
    }
    if (call.from != kTurnStarted)
    {
        if (call.callGuest(8, kInitTurnAndShoot, kTurnStarted, {argIn64(a0, thisVehicle.full()), argIn(a1, 0x78), argIn(a2, 1)}))
            return;
    }
    const uint32_t ai = as<Vehicle>(thisVehicle)->ai;
    // type: ai AiRecord
    call.leave(v1, ai);
    call.leave(v0, 1);
    finish();
    as<AiRecord>(ai)->turnShootTurning = 1;
}
TMB_RESUMES(0x103110, 0x1031b0u, 0x1031c0u);
TMB_WAITS(0x103110);

// void Vehicle::aiUpdateControlPadForTwoStageAttack(void): the driver turns smoothly toward an angle on the stack (sp
// + 0x10): the heading (+0x2018's +0x68) plus the angle at ai + 0x24, moved 10 degrees (0x4f70e0, 0x4f70e4) toward 0
// while the distance (ai + 0x20) is under 30, plus 10 degrees (0x4f70e8) times x of the driver's point (+0xb4's
// +0x1e0) through the vehicle's matrix (+0xd0, mathfMulVec into sp); bounded by boundFAngle. Then
// aiDriveToAttackRange.
TMB_ROUTINE(0x102b98, "aiUpdateControlPadForTwoStageAttack__7Vehicle", calls, none)
{
    uint32_t away;
    uint32_t back;
    uint32_t pointX;
    uint32_t targetDistance;
    uint32_t targetYaw;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kBoundFAngle = 0x1bffc8, kSmoothlyTurn = 0x128420, kDriveToAttackRange = 0x102c68,
        kRotated = 0x102c20, kBounded = 0x102c40, kSteered = 0x102c4c, kDriven = 0x102c54,
        kAway = 0x3e32b8c3 /* 0.174533f */, kBack = 0x3e32b8c3 /* 0.174533f */, kSlew = 0x3e32b8c3 /* 0.174533f */, kThirty = 0x41f00000
    };
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &turnHeading = f[0]; // f0, role 4
    uint32_t &targetHeading = f[3]; // f3
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
        {
            const uint32_t thirtyConst = kThirty;
            f[2] = kThirty;
            const uint64_t vehicleArg = call.reg64(a0);
            vehicle = static_cast<uint32_t>(vehicleArg);
            call.leave(at, thirtyConst);
            thisVehicle.setFull(vehicleArg);
        }
        const uint32_t self = vehicle;
        {
            const uint32_t ai = as<Vehicle>(self)->ai;
            // type: ai AiRecord
            const uint32_t hierCsPool = as<Vehicle>(self)->cs;
            {
                 // type: hierCsPool HierCsPool
                targetYaw = as<AiRecord>(ai)->targetYaw;
                const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
                targetDistance = as<AiRecord>(ai)->targetDistance;
                const uint32_t aimHeading = bozo::fadd(ctx, yaw, targetYaw);
                f[0] = yaw;
                f[1] = targetDistance;
                targetHeading = aimHeading;
                f[4] = targetYaw;
            }
            call.leave(v0, hierCsPool);
            call.leave(v1, ai);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, f[2]));
        as<VehicleAiUpdateControlPadForTwoStageAttackFrame>(call.sp())->heading = targetHeading;
        if (bozo::fcond(ctx))
        {
            f[0] = 0;
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, targetYaw));
            if (bozo::fcond(ctx))
            {
                away = kAway;
                f[0] = bozo::fsub(ctx, targetHeading, away);
            }
            else
            {
                back = kBack;
                turnHeading = bozo::fadd(ctx, targetHeading, back);
            }
            as<VehicleAiUpdateControlPadForTwoStageAttackFrame>(call.sp())->heading = turnHeading;
        }
        const uint32_t driver = as<Vehicle>(self)->driver;
        // type: driver Driver
        call.leave(v0, driver);
        if (call.callGuest(8, kMulVec, kRotated, {argIn(a0, self + 0xd0), argIn(a2, call.sp()), argIn(a1, as<Driver>(driver)->targetVehicle + 0x1e0)}))
            return;
        from = kRotated;
    }
    if (from == kRotated)
    {
        pointX = as<VehicleAiUpdateControlPadForTwoStageAttackFrame>(call.sp())->pointX;
        call.leave(a0, call.sp() + offsetof(VehicleAiUpdateControlPadForTwoStageAttackFrame, heading));
        {
            const uint32_t slew = kSlew;
            const uint32_t heading2 = as<VehicleAiUpdateControlPadForTwoStageAttackFrame>(call.sp())->heading;
            const uint32_t pointSlew = bozo::fmul(ctx, pointX, slew);
            const uint32_t slewedHeading = bozo::fadd(ctx, heading2, pointSlew);
            as<VehicleAiUpdateControlPadForTwoStageAttackFrame>(call.sp())->heading = slewedHeading;
            f[0] = slewedHeading;
            f[1] = pointSlew;
            f[2] = slew;
        }
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        from = kBounded;
    }
    if (from == kBounded)
    {
        call.leave(a0, as<Vehicle>(vehicle)->driver);
        f[12] = as<VehicleAiUpdateControlPadForTwoStageAttackFrame>(call.sp())->heading;
        if (call.callGuest(8, kSmoothlyTurn, kSteered))
            return;
        from = kSteered;
    }
    if (from == kSteered)
    {
        if (call.callGuest(8, kDriveToAttackRange, kDriven, {argIn64(a0, thisVehicle.full())}))
            return;
    }
    call.close64(0x40, {{ra, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x102b98, 0x102c20u, 0x102c40u, 0x102c4cu, 0x102c54u);

// void Vehicle::aiTurn(void): unless aiTurnCorner did the turn: the driver's turn flags (+0x250, +0x254, +0x258) set
// for a straight run (sniping, +0x25c, with its points +0x204 and +0x20c the same) or else for a turn (ai + 0x5c4
// cleared too); then the count at the driver's +0x218 goes on while its +0x214 differs from the byte at +0x1d of its
// point +0x200 (32-byte points at *(driver + 0xb8)), else restarts at 0; at 4 the driver takes a new point in front
// of the vehicle and the count restarts.
TMB_ROUTINE(0x1018c0, "aiTurn__7Vehicle", calls, none)
{
    uint32_t sniping;
    uint32_t prevPoint;
    uint32_t driver2;
    uint32_t currentGroup;
    uint32_t group;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kTurnCorner = 0x101990, kNewPoint = 0x127e38, kCornered = 0x1018d4, kPointPicked = 0x101974
    };
    const RegVar cornerTurning{call, v0}; // v0, role 1
    const RegVar fewTurns{call, v0}; // v0, role 6
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        vehicle = thisVehicle;
        if (call.callGuest(8, kTurnCorner, kCornered))
            return;
    }
    if (call.from != kPointPicked)
    {
        if (cornerTurning.full() != 0)
            return finish();
        const uint32_t self = vehicle;
        const uint32_t driver = as<Vehicle>(self)->driver;
        // type: driver Driver
        call.leave(a2, driver);
        sniping = as<Driver>(driver)->sniping;
        call.leave(v0, sniping);
        call.move(a3, a2);
        bool straight = false;
        if (wide(sniping) != 0)
        {
            prevPoint = as<Driver>(driver)->prevPoint;
            call.leave(v1, prevPoint);
            straight = wide(prevPoint) == static_cast<uint64_t>(std::bit_cast<int32_t>(as<Driver>(driver)->goalPoint));
        }
        call.leave(v0, 1);
        if (straight)
        {
            as<Driver>(driver)->turning = 0;
            as<Driver>(driver)->performing = 1;
            as<Driver>(driver)->movingBetweenPoints = 0;
        }
        else
        {
            const uint32_t ai = as<Vehicle>(self)->ai;
            // type: ai AiRecord
            as<Driver>(driver)->movingBetweenPoints = 1;
            as<Driver>(driver)->turning = 0;
            as<Driver>(driver)->performing = 0;
            as<AiRecord>(ai)->pickupChecked = 0;
        }
        {
            const uint32_t attractorPoints = as<Driver>(driver)->attractorPoints;
            const uint32_t pointOffset = as<Driver>(driver)->currentPoint << 5;
            const uint32_t attractPoint = fieldAt<&TheGame::attractPoints>(attractorPoints) + pointOffset;
            // type: attractPoint AttractPoint
            currentGroup = as<Driver>(driver)->currentGroup;
            group = static_cast<uint32_t>(static_cast<int32_t>(as<AttractPoint>(attractPoint)->group));
            call.leave(v0, pointOffset);
            call.leave(v1, attractPoint);
            call.leave(a0, group);
            call.leave(a1, currentGroup);
        }
        if (wide(currentGroup) != wide(group))
        {
            call.leave(v0, as<Driver>(driver)->offGroupTurns + 1);
            as<Driver>(driver)->offGroupTurns = call.reg(v0);
        }
        else
            as<Driver>(driver)->offGroupTurns = 0;
        fewTurns = std::bit_cast<int32_t>(as<Driver>(driver)->offGroupTurns) < 4;
        if (fewTurns.full() != 0)
            return finish();
        if (call.callGuest(8, kNewPoint, kPointPicked, {argIn64(a0, call.reg64(a2)), argIn64(a1, thisVehicle.full())}))
            return;
    }
    driver2 = as<Vehicle>(vehicle)->driver;
    call.leave(v0, driver2);
    as<Driver>(driver2)->offGroupTurns = 0;
    finish();
}
TMB_RESUMES(0x1018c0, 0x1018d4u, 0x101974u);
TMB_WAITS(0x1018c0);

// void Vehicle::aiToggleToWeapon(void): toggles the weapon in hand (+0x2140) toward the one chosen (ai + 0x47c): none
// chosen, attack state 1; on it, attack state 3 (for weapon 1 on a vehicle of kind 0xc0 (+0x20a8) without +0x243c,
// the pad's +0x593 set to 1 and the toggle delay ai + 0x484 240 first). Else, while the toggle delay runs it counts down
// by the frame's (+0x20c8) to 0; when it is out, a pad toggle is pressed (+0x591 when the weapon in hand is 1 to 3
// above the one chosen or 5 and more below it, else +0x592) and the delay restarts at ai + 0x474 (240 for weapon 1
// with +0x243c set).
TMB_ROUTINE(0x105718, "aiToggleToWeapon__7Vehicle", calls, none)
{
    uint32_t vehicleKind;
    uint32_t sweetToothArmed2;
    uint32_t weaponToggleClock;
    uint32_t frameTime;
    uint32_t sweetToothArmed;
    const uint32_t vehicle = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kSetAttackState = 0x1068e8;
    const uint32_t self = vehicle;
    const uint32_t ai = as<Vehicle>(self)->ai;
    // type: ai AiRecord
    call.leave(a1, ai);
    const uint32_t wanted = as<AiRecord>(ai)->chosenWeapon;
    call.leave(v0, wanted);
    if (wide(wanted) == 0)
    {
        call.jumpGuest(kSetAttackState, {argIn(a1, 1)});
        return;
    }
    const uint32_t current = as<Vehicle>(self)->launcherWeapon;
    call.leave(a2, current);
    if (wide(current) == call.reg64(v0))
    {
        const bool first = wide(current) == 1;
        call.leave(v0, 0xc0);
        if (first)
        {
            vehicleKind = as<Vehicle>(self)->vehicleKind;
            call.leave(v1, vehicleKind);
            if (wide(vehicleKind) == 0xc0)
            {
                sweetToothArmed2 = as<Vehicle>(self)->sweetToothArmed;
                const bool set = wide(sweetToothArmed2) != 0;
                call.leave(v0, 0xf0);
                if (!set)
                {
                    as<Vehicle>(self)->padButtonsByte3 = static_cast<uint8_t>(current);
                    as<AiRecord>(ai)->weaponToggleClock = 0xf0;
                }
            }
        }
        call.jumpGuest(kSetAttackState, {argIn(a1, 3)});
        return;
    }
    weaponToggleClock = as<AiRecord>(ai)->weaponToggleClock;
    call.leave(v1, weaponToggleClock);
    const bool waiting = wide(weaponToggleClock) != 0;
    call.leave(v0, current - wanted);
    if (waiting)
    {
        frameTime = weaponToggleClock - as<Vehicle>(self)->frameTime;
        call.leave(v0, frameTime);
        as<AiRecord>(ai)->weaponToggleClock = frameTime;
        if (static_cast<int64_t>(wide(frameTime)) < 0)
            as<AiRecord>(ai)->weaponToggleClock = 0;
        return;
    }
    uint32_t toggle;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < -4);
        toggle = call.reg64(v0) == 0 ? 0x592 : 0x591;
    }
    else
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 4);
        toggle = call.reg64(v0) != 0 ? 0x591 : 0x592;
    }
    {
        call.write<uint8_t>(self + toggle, 1);
        sweetToothArmed = as<Vehicle>(self)->sweetToothArmed;
    }
    const bool set = wide(sweetToothArmed) != 0;
    call.leave(v0, 1);
    if (set && call.reg64(a2) == 1)
        call.leave(v0, 0xf0);
    else
        call.leave(v0, as<AiRecord>(ai)->reactionDelay);
    as<AiRecord>(ai)->weaponToggleClock = call.reg(v0);
}
TMB_WAITS(0x105718);

// void Vehicle::aiUpdateBaitMode(void): a new cruise point (jumped to) before 10 in bait mode (+0x20dc), or once the
// driver's +0x228 is past 420 (1260 in game mode 4) and the target is far (ai + 0x20 over 1000), off to a side (|ai +
// 0x24| over 0x4f721c or |ai + 0x28| over 0x4f7220), or at least 2 attractor groups away from the player
// (attractGetNumGroupsFromPlayer over the driver's +0xb8, +0x214, +0x164).
TMB_ROUTINE(0x106908, "aiUpdateBaitMode__7Vehicle", calls, none)
{
    uint32_t targetDistance;
    uint32_t absTargetYaw;
    uint32_t yaw;
    uint32_t absTargetYawFromTarget;
    uint32_t pitch;
    uint32_t game;
    uint32_t modeTime;
    uint64_t levelXor4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kStartTurn = 0x1071a8, kNumGroups = 0x109ae8, kCounted = 0x1069d0,
        kFar = 0x447a0000, kYaw = 0x4011361e /* 2.26893f */, kPitch = 0x3ff5be0b /* 1.91986f */
    };
    const RegVar firedRecently{call, v0}; // v0, role 2
    const RegVar groupsAway{call, v0}; // v0, role 5
    const RegVar nearGroups{call, v0}; // v0, role 6
    const RegVar pastModeTime{call, v1}; // v1, role 4
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &limit = f[1]; // f1
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto startTurn = [&] {
        finish();
        call.jumpGuest(kStartTurn);
    };
    if (call.from != kCounted)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        // type: self Vehicle
        firedRecently = std::bit_cast<int32_t>(as<Vehicle>(self)->timeSinceFired) < 10;
        if (firedRecently.full() != 0)
            return startTurn();
        game = sdata->game;
        const uint32_t driver = as<Vehicle>(self)->driver;
        {
            // type: driver Driver
            const uint32_t levelBase = game + 0x1b0000;
            const uint32_t level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
            modeTime = as<Driver>(driver)->modeTime;
            levelXor4 = wide(level) ^ 4;
            call.leave64(v0, levelXor4);
            call.leave(v1, 0x1a4);
            call.leave(a0, levelBase);
            call.leave(a1, modeTime);
            call.leave(a2, 0x4ec);
            call.leave(a3, driver);
        }
        if (levelXor4 == 0)
            call.move(v1, a2);
        pastModeTime = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(modeTime));
        if (pastModeTime.full() == 0)
            return finish();
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        call.leave(v0, ai);
        call.leave(at, kFar);
        limit = kFar;
        targetDistance = as<AiRecord>(ai)->targetDistance;
        f[0] = targetDistance;
        bozo::fcompare(ctx, bozo::ps2f::lt(limit, targetDistance));
        call.move(a0, s0);
        if (bozo::fcond(ctx))
            return startTurn();
        absTargetYaw = as<AiRecord>(ai)->targetYaw & 0x7fffffffu;
        f[0] = absTargetYaw;
        yaw = kYaw;
        limit = yaw;
        bozo::fcompare(ctx, bozo::ps2f::lt(yaw, absTargetYaw));
        if (bozo::fcond(ctx))
            return startTurn();
        absTargetYawFromTarget = as<AiRecord>(ai)->targetYawFromTarget & 0x7fffffffu;
        f[0] = absTargetYawFromTarget;
        pitch = kPitch;
        limit = pitch;
        bozo::fcompare(ctx, bozo::ps2f::lt(pitch, absTargetYawFromTarget));
        if (bozo::fcond(ctx))
            return startTurn();
        if (call.callGuest(8, kNumGroups, kCounted, {argIn(a2, as<Driver>(driver)->targetPos), argIn(a0, as<Driver>(driver)->attractorPoints), argIn(a1, as<Driver>(driver)->currentGroup)}))
            return;
    }
    nearGroups = static_cast<int64_t>(groupsAway.full()) < 2;
    if (nearGroups.full() != 0)
        return finish();
    call.move(a0, s0);
    startTurn();
}
TMB_RESUMES(0x106908, 0x1069d0u);
TMB_WAITS(0x106908);

// void Vehicle::aiUpdateFrozenInput(void): the pad flags saved and cleared (vehicleSaveAndClearPadFlags); the AI's
// timer (ai + 0x57c) counts on by the frame's (+0x20c8). While +0x486 is set: past ai + 0x580 the pad's +0x586 is
// pressed and the timer restarts at mathfRand(0, ai + 0x580 / 2); with +0x586 pressed, +0x486 is cleared, the vehicle
// jumps (vehicleInitJump(3)), +0x448 and +0x44c go up by 13 and +0x2214 down by 20. With +0x486 clear and +0x586 not
// pressed, +0x486 is set.
TMB_ROUTINE(0x1017e8, "aiUpdateFrozenInput__7Vehicle", calls, none)
{
    uint32_t driftButton;
    uint32_t iceChopArmed;
    uint32_t frozenJumpTimer;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSaveAndClearPadFlags = 0x1af010, kRand = 0x1dc248, kInitJump = 0x1abd80,
        kCleared = 0x1017fc, kRolled = 0x101848, kJumped = 0x101870
    };
    enum class At
    {
        cleared, rolled, check, idle, jumped
    };
    const RegVar iceArmed{call, a0}; // a0, role 5
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    At at = call.from == kRolled ? At::rolled : call.from == kJumped ? At::jumped : At::cleared;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        vehicle = thisVehicle;
        if (call.callGuest(8, kSaveAndClearPadFlags, kCleared))
            return;
    }
    const uint32_t self = vehicle;
    if (at == At::cleared)
    {
        const uint32_t ai = as<Vehicle>(self)->ai;
        {
            // type: ai AiRecord
            const uint32_t frameTime = as<Vehicle>(self)->frameTime;
            frozenJumpTimer = as<AiRecord>(ai)->frozenJumpTimer + frameTime;
            as<AiRecord>(ai)->frozenJumpTimer = frozenJumpTimer;
            iceChopArmed = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(self)->iceChopArmed)));
            const uint32_t iceChopArmed2 = as<Vehicle>(self)->iceChopArmed;
            call.leave(v0, iceChopArmed);
            call.leave(v1, frozenJumpTimer);
            call.leave(a0, iceChopArmed2);
            call.leave(a1, ai);
        }
        if (wide(iceChopArmed) == 0)
        {
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(self)->driftButton))));
            at = At::idle;
        }
        else
        {
            const bool due = std::bit_cast<int32_t>(as<AiRecord>(ai)->frozenJumpInterval) < static_cast<int32_t>(frozenJumpTimer);
            call.leave(v0, 1);
            at = At::check;
            if (due)
            {
                {
                    as<Vehicle>(self)->driftButton = 1;
                    const uint32_t period = as<AiRecord>(ai)->frozenJumpInterval;
                    const uint32_t periodSign = period >> 31;
                    const uint32_t high = static_cast<uint32_t>(static_cast<int32_t>(period + periodSign) >> 1);
                    call.leave(v0, periodSign);
                    call.leave(a0, 0);
                    call.leave(a1, high);
                }
                if (call.callGuest(8, kRand, kRolled))
                    return;
                at = At::rolled;
            }
        }
    }
    if (at == At::rolled)
    {
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        call.leave(v1, ai);
        as<AiRecord>(ai)->frozenJumpTimer = call.reg(v0);
        iceArmed = as<Vehicle>(self)->iceChopArmed;
        at = At::check;
    }
    if (at == At::check)
    {
        const bool frozen = iceArmed.full() != 0;
        driftButton = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(self)->driftButton)));
        call.leave(v0, driftButton);
        if (!frozen)
            at = At::idle;
        else
        {
            const bool pressed = wide(driftButton) != 0;
            call.move(a0, s0);
            if (!pressed)
                return finish();
            as<Vehicle>(self)->iceChopArmed = 0;
            if (call.callGuest(8, kInitJump, kJumped, {argIn(a1, 3)}))
                return;
            at = At::jumped;
        }
    }
    if (at == At::jumped)
    {
        {
            const uint32_t frozenTime = as<Vehicle>(self)->frozenTime;
            const uint32_t freezeFrame = as<Vehicle>(self)->freezeFrame;
            const uint32_t energy = as<Vehicle>(self)->energy;
            const uint32_t frozenTime2 = frozenTime + 13;
            const uint32_t freezeFrame2 = freezeFrame + 13;
            as<Vehicle>(self)->frozenTime = frozenTime2;
            const uint32_t energy2 = energy - 20;
            as<Vehicle>(self)->freezeFrame = freezeFrame2;
            as<Vehicle>(self)->energy = energy2;
            call.leave(v0, frozenTime2);
            call.leave(v1, freezeFrame2);
            call.leave(a0, energy2);
        }
        return finish();
    }
    // At::idle: +0x586 in v0.
    if (call.reg64(v0) != 0)
        return finish();
    call.leave(v0, 1);
    as<Vehicle>(self)->iceChopArmed = 1;
    finish();
}
TMB_RESUMES(0x1017e8, 0x1017fcu, 0x101848u, 0x101870u);
TMB_WAITS(0x1017e8);

// void Vehicle::aiPerformAmbush(void): with game + 0x1ae650 clear, ai + 0x598 set, or (+0x20bc clear and +0x208c
// under 300) a new cruise zone (gamePickCruiseZone(game, this, 0)) and a new cruise point; else the ambush time (ai +
// 0x438) counts on by the frame's (+0x20c8) and the driver turns smoothly toward the heading (+0x2018's +0x68) plus
// the angle at ai + 0x24 (bounded by boundFAngle); the pad's +0x58c set, +0x58b and +0x588 cleared.
TMB_ROUTINE(0x103968, "aiPerformAmbush__7Vehicle", calls, none)
{
    uint32_t nearestPlayerDist;
    uint32_t targetYaw;
    uint32_t yaw;
    uint32_t heading;
    uint32_t facedByTarget;
    uint32_t hasCamera;
    uint32_t game;
    uint32_t gameMode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kPickCruiseZone = 0x131db8, kStartTurn = 0x1071a8, kBoundFAngle = 0x1bffc8, kSmoothlyTurn = 0x128420,
        kZonePicked = 0x1039dc, kTurnStarted = 0x1039e4, kBounded = 0x103a18, kSteered = 0x103a24,
        kNear = 0x43960000
    };
    const RegVar ownVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s0, 0x10}}); };
    uint32_t from = call.from;
    if (from == kTurnStarted)
        return finish();
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            game = sdata->game;
            const uint64_t vehicleArg = call.reg64(a0);
            vehicle = static_cast<uint32_t>(vehicleArg);
            call.leave(v1, 0x1a8000);
            ownVehicle.setFull(vehicleArg);
        }
        const uint32_t self = vehicle;
        {
            const uint32_t gameModeBase = game + 0x1a8000;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            call.leave(v0, gameModeBase);
            call.leave(a0, gameMode);
        }
        bool repick = true;
        if (wide(gameMode) != 0)
        {
            const uint32_t ai = as<Vehicle>(self)->ai;
            // type: ai AiRecord
            call.leave(a1, ai);
            facedByTarget = as<AiRecord>(ai)->facedByTarget;
            call.leave(v0, facedByTarget);
            if (wide(facedByTarget) == 0)
            {
                hasCamera = as<Vehicle>(self)->hasCamera;
                call.leave(v0, hasCamera);
                if (wide(hasCamera) != 0)
                    repick = false;
                else
                {
                    nearestPlayerDist = as<Vehicle>(self)->nearestPlayerDist;
                    f[1] = nearestPlayerDist;
                    call.leave(at, kNear);
                    f[0] = kNear;
                    bozo::fcompare(ctx, bozo::ps2f::lt(nearestPlayerDist, f[0]));
                    call.leave(a0, sdata->game);
                    repick = bozo::fcond(ctx);
                }
            }
        }
        if (repick)
        {
            if (call.callGuest(8, kPickCruiseZone, kZonePicked, {argIn(a0, sdata->game), argIn64(a1, ownVehicle.full()), argIn(a2, 0)}))
                return;
            from = kZonePicked;
        }
        else
        {
            {
                const uint32_t ai = call.reg(a1);
                // type: ai AiRecord
                const uint32_t hierCsPool = as<Vehicle>(self)->cs;
                // type: hierCsPool HierCsPool
                const uint32_t angle = call.sp();
                targetYaw = as<AiRecord>(ai)->targetYaw;
                yaw = as<HierCsPool>(hierCsPool)->yaw;
                f[1] = yaw;
                const uint32_t snipeTime = as<AiRecord>(ai)->snipeTime;
                const uint32_t frameTime = as<Vehicle>(self)->frameTime;
                heading = bozo::fadd(ctx, targetYaw, yaw);
                f[0] = heading;
                const uint32_t snipeTime2 = snipeTime + frameTime;
                as<AiRecord>(ai)->snipeTime = snipeTime2;
                as<VehicleAiPerformAmbushFrame>(call.sp())->heading = heading;
                call.leave(v0, snipeTime2);
                call.leave(v1, frameTime);
                call.leave(a0, angle);
            }
            if (call.callGuest(8, kBoundFAngle, kBounded))
                return;
            from = kBounded;
        }
    }
    if (from == kZonePicked)
    {
        if (call.callGuest(8, kStartTurn, kTurnStarted, {argIn64(a0, ownVehicle.full())}))
            return;
        return finish();
    }
    if (from == kBounded)
    {
        call.leave(a0, as<Vehicle>(vehicle)->driver);
        f[12] = as<VehicleAiPerformAmbushFrame>(call.sp())->heading;
        if (call.callGuest(8, kSmoothlyTurn, kSteered))
            return;
    }
    const uint32_t self = vehicle;
    call.leave(v0, 1);
    as<Vehicle>(self)->padDriveByte3 = 0;
    as<Vehicle>(self)->padDriveByte4 = 1;
    as<Vehicle>(self)->padDriveByte = 0;
    finish();
}
TMB_RESUMES(0x103968, 0x1039dcu, 0x1039e4u, 0x103a18u, 0x103a24u);
TMB_WAITS(0x103968);

// ---- Drafts (set x): ai --------------------------------------------------------------------------------------------

// bool Vehicle::aiIsGoodWeaponChoice(int weapon): no with the AI's weapon weight (ai + 0x320 + weapon * 4) at 0.
// Else the weapon's ranges (aiGetWeapRangeInfo(this, weapon, &min, &max, &yaw, &pitch) into the frame): yes with the
// target's distance (ai + 0x20) strictly inside (min, max) and |ai + 0x24| under yaw and |ai + 0x2c| under pitch; no
// when outside the distances; otherwise, for a weapon fit for rear firing (aiOkToUseWeaponForRearFiring), yes when
// |ai + 0x24| is over pi (0x4f71a4) less yaw.
TMB_ROUTINE(0x105118, "aiIsGoodWeaponChoice__7Vehiclei", calls, none)
{
    uint32_t minRange;
    uint32_t targetDistance;
    uint32_t absTargetYaw;
    uint32_t maxPitch;
    uint32_t absTargetPitch;
    uint32_t pi;
    uint32_t rearYawThreshold;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetWeapRangeInfo = 0x105220, kOkForRearFiring = 0x1056d0,
        kGotRanges = 0x10516c, kRearChecked = 0x1051d4,
        kPi = 0x40490fdb /* 3.14159f */
    };
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &weaponWeight = f[0]; // f0, role 1
    uint32_t &rangeMax = f[0]; // f0, role 3
    uint32_t &yawAllowed = f[1]; // f1, role 4
    uint32_t &absYaw = f[1]; // f1, role 8
    uint32_t &rearYawLimit = f[2]; // f2, role 3
    const auto finish = [&] {
        call.move(v0, s2);
        call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        {
            {
                f[1] = 0;
                const uint64_t weapon = call.reg64(a1);
                const uint64_t vehicle = call.reg64(a0);
                const uint32_t weaponOffset = static_cast<uint32_t>(weapon) << 2;
                const uint32_t ai2 = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
                const uint32_t aiRecord = ai2 + weaponOffset;
                weaponWeight = as<AiRecord>(aiRecord - 0x4)->fwdWeaponWeight[1];
                const uint64_t vehicleArg = vehicle;
                vehicleSaved = static_cast<uint32_t>(vehicleArg);
                const uint64_t weaponArg = weapon;
                call.leave(v0, aiRecord);
                call.leave(v1, weaponOffset);
                thisVehicle.setFull(vehicleArg);
                call.leave64(s1, weaponArg);
            }
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(weaponWeight, 0u));
        call.leave(s2, 0);
        if (bozo::fcond(ctx))
            return finish();
        if (call.callGuest(8, kGetWeapRangeInfo, kGotRanges, {argIn64(a2, call.reg64(sp)), argIn64(a3, call.reg64(sp) | 0x4), argIn64(t0, call.reg64(sp) | 0x8), argIn64(t1, call.reg64(sp) | 0xc)}))
            return;
        from = kGotRanges;
    }
    const uint32_t frame = call.sp();
    if (from == kGotRanges)
    {
        const uint32_t ai = as<Vehicle>(vehicleSaved)->ai;
        // type: ai AiRecord
        call.leave(v0, ai);
        minRange = as<VehicleAiIsGoodWeaponChoiceFrame>(frame)->minRange;
        targetDistance = as<AiRecord>(ai)->targetDistance;
        f[1] = targetDistance;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, minRange));
        rangeMax = as<VehicleAiIsGoodWeaponChoiceFrame>(frame)->maxRange;
        if (!bozo::fcond(ctx))
            return finish();
        bozo::fcompare(ctx, bozo::ps2f::lt(rangeMax, f[1]));
        yawAllowed = as<VehicleAiIsGoodWeaponChoiceFrame>(frame)->maxYaw;
        if (!bozo::fcond(ctx))
            return finish();
        absTargetYaw = as<AiRecord>(ai)->targetYaw & 0x7fffffffu;
        f[0] = absTargetYaw;
        bozo::fcompare(ctx, bozo::ps2f::lt(absTargetYaw, yawAllowed));
        maxPitch = as<VehicleAiIsGoodWeaponChoiceFrame>(frame)->maxPitch;
        f[1] = maxPitch;
        if (bozo::fcond(ctx))
        {
            absTargetPitch = as<AiRecord>(ai)->targetPitch & 0x7fffffffu;
            f[0] = absTargetPitch;
            bozo::fcompare(ctx, bozo::ps2f::lt(absTargetPitch, maxPitch));
            if (bozo::fcond(ctx))
            {
                call.leave(s2, 1);
                return finish();
            }
        }
        if (call.callGuest(8, kOkForRearFiring, kRearChecked, {argIn64(a1, call.reg64(s1)), argIn64(a0, thisVehicle.full())}))
            return;
    }
    // kRearChecked
    const bool ok = call.reg64(v0) != 0;
    rearYawLimit = as<VehicleAiIsGoodWeaponChoiceFrame>(frame)->maxYaw;
    if (!ok)
        return finish();
    const uint32_t ai = as<Vehicle>(vehicleSaved)->ai;
    // type: ai AiRecord
    call.leave(v0, ai);
    f[1] = as<AiRecord>(ai)->targetYaw;
    pi = kPi;
    absYaw &= 0x7fffffffu;
    rearYawThreshold = bozo::fsub(ctx, pi, rearYawLimit);
    f[0] = rearYawThreshold;
    bozo::fcompare(ctx, bozo::ps2f::lt(rearYawThreshold, absYaw));
    if (bozo::fcond(ctx))
        call.leave(s2, 1);
    finish();
}
TMB_RESUMES(0x105118, 0x10516cu, 0x1051d4u);
TMB_WAITS(0x105118);

// void Vehicle::aiPerformTStop(void): a T-stop. With ai + 0x604 set, the T-stop not at stage 4 (ai + 0x47c), the
// driver's +0x270 and ai + 0x60c set: the driver just turns toward ai + 0x40. Else, under 0.1 of speed (+0x2c4,
// 0x4f710c) the stop time (ai + 0x438) counts on by the frame's (+0x20c8), the pad's +0x58c and +0x47a set, +0x588
// and +0x58b cleared, ai + 0x5e8 cleared; at speed with ai + 0x5e8 set the pad's +0x58c, +0x47a, +0x47c set, +0x588
// and +0x58b cleared; else when speed^2 / (+0x328 * +0x564 * 0.75) / 2 exceeds the driver's +0x4c: +0x47c, +0x58c,
// +0x47a set, ai + 0x5e8 = 1 and ai + 0x438 cleared (turning toward ai + 0x40); otherwise +0x588 set and the driver
// turns toward its own +0x48. driverSmoothlyTurn(driver, angle), jumped to.
TMB_ROUTINE(0x1031e0, "aiPerformTStop__7Vehicle", calls, none)
{
    uint32_t speed;
    uint32_t slow;
    uint32_t brakeScale;
    uint32_t brakeBase;
    uint32_t specialAttackActive;
    uint32_t chosenWeapon;
    uint32_t mayRam;
    uint32_t modeFlag5e8;
    uint32_t targetGroupVisible;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kSmoothlyTurn = 0x128420, kSlow = 0x3dcccccd /* 0.1f */, kThreeQuarters = 0x3f400000, kHalf = 0x3f000000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &brakeDecel = f[0]; // f0, role 2
    uint32_t &turnAngle = f[12]; // f12
    call.move(a1, a0);
    const uint32_t self = call.reg(a1);
    const uint32_t ai = as<Vehicle>(self)->ai;
    // type: ai AiRecord
    call.leave(a0, ai);
    specialAttackActive = as<AiRecord>(ai)->specialAttackActive;
    call.leave(v0, specialAttackActive);
    call.move(a2, a0);
    bool turnOnly = false;
    if (wide(specialAttackActive) != 0)
    {
        chosenWeapon = as<AiRecord>(ai)->chosenWeapon;
        call.leave(v1, chosenWeapon);
        call.leave(v0, 4);
        if (wide(chosenWeapon) != 4ull)
        {
            {
                const uint32_t driver2 = as<Vehicle>(self)->driver;
                // type: driver2 Driver
                targetGroupVisible = as<Driver>(driver2)->targetGroupVisible;
                call.leave(v0, driver2);
                call.leave(v1, targetGroupVisible);
            }
            if (wide(targetGroupVisible) != 0)
            {
                mayRam = as<AiRecord>(ai)->mayRam;
                call.leave(v0, mayRam);
                turnOnly = wide(mayRam) != 0;
            }
        }
    }
    if (turnOnly)
        turnAngle = as<AiRecord>(ai)->seekStopHeading;
    else
    {
        speed = as<Vehicle>(self)->speed;
        f[4] = speed;
        slow = kSlow;
        f[0] = slow;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed, slow));
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t snipeTime = as<AiRecord>(ai)->snipeTime;
                const uint32_t frameTime = as<Vehicle>(self)->frameTime;
                const uint32_t snipeTime2 = snipeTime + frameTime;
                as<AiRecord>(ai)->snipeTime = snipeTime2;
                as<Vehicle>(self)->padDriveByte4 = 1;
                as<Vehicle>(self)->flags478Byte2 = 1;
                as<Vehicle>(self)->padDriveByte = 0;
                as<Vehicle>(self)->padDriveByte3 = 0;
                as<AiRecord>(ai)->modeFlag5e8 = 0;
                turnAngle = as<AiRecord>(ai)->seekStopHeading;
                call.leave(v0, snipeTime2);
                call.leave(v1, frameTime);
                call.leave(a0, 1);
            }
        }
        else
        {
            modeFlag5e8 = as<AiRecord>(ai)->modeFlag5e8;
            const bool stopping = wide(modeFlag5e8) != 0;
            call.leave(v0, 1);
            if (stopping)
            {
                as<Vehicle>(self)->padDriveByte = 0;
                as<Vehicle>(self)->padDriveByte4 = 1;
                as<Vehicle>(self)->flags478Byte2 = 1;
                as<Vehicle>(self)->flags478Byte4 = 1;
                as<Vehicle>(self)->padDriveByte3 = 0;
                turnAngle = as<AiRecord>(ai)->seekStopHeading;
            }
            else
            {
                {
                    brakeScale = as<Vehicle>(self)->brakeScale;
                    brakeBase = as<Vehicle>(self)->brakeBase;
                    const uint32_t threeQuartersConst = kThreeQuarters;
                    f[2] = kThreeQuarters;
                    brakeDecel = bozo::fmul(ctx, brakeBase, brakeScale);
                    const uint32_t halfConst = kHalf;
                    f[3] = kHalf;
                    call.leave(at, halfConst);
                }
                const uint32_t driver = as<Vehicle>(self)->driver;
                // type: driver Driver
                call.leave(v1, driver);
                {
                    const uint32_t brakeDecelScaled = bozo::fmul(ctx, brakeDecel, f[2]);
                    const uint32_t distToTarget = as<Driver>(driver)->distToTarget;
                    const uint32_t speedOverDecel = bozo::fdiv(ctx, speed, brakeDecelScaled);
                    const uint32_t speedSquaredOverDecel = bozo::fmul(ctx, speedOverDecel, speed);
                    const uint32_t stoppingDistance = bozo::fmul(ctx, speedSquaredOverDecel, f[3]);
                    bozo::fcompare(ctx, bozo::ps2f::lt(distToTarget, stoppingDistance));
                    f[0] = stoppingDistance;
                    f[1] = distToTarget;
                }
                if (bozo::fcond(ctx))
                {
                    call.leave(v1, 1);
                    as<Vehicle>(self)->flags478Byte4 = 1;
                    as<Vehicle>(self)->padDriveByte4 = 1;
                    as<Vehicle>(self)->flags478Byte2 = 1;
                    as<AiRecord>(ai)->modeFlag5e8 = 1;
                    turnAngle = as<AiRecord>(ai)->seekStopHeading;
                    as<AiRecord>(ai)->snipeTime = 0;
                }
                else
                {
                    as<Vehicle>(self)->padDriveByte = 1;
                    turnAngle = as<Driver>(driver)->headingToTarget;
                }
            }
        }
    }
    call.jumpGuest(kSmoothlyTurn, {argIn(a0, as<Vehicle>(self)->driver)});
}
TMB_WAITS(0x1031e0);

// void Vehicle::aiSetToStartPoint(bool keepZone): the driver's start point (+0x20c): for a vehicle of kind 0x220
// (+0x20a8) none (0, the vehicle disabled); in game mode 3 (game + 0x1b3db0), or without `keepZone`, or with no cruise
// zone (ai + 0x41c = -1), the attractor set's start point (attractGetStartPoint over the driver's +0xb8); else the
// closest point of the zone's group to the car (+0x1d0). The point checked free (gameCheckStartPoint(game, &point,
// false)), kept at +0x2100, the driver put there (driverInitToPoint); the car's position (+0x1d0) and rotation matrix
// (+0xd0) from the cs (+0x2018: its +0x10 and its angles at +0x60); ai + 0x420 = 600.
TMB_ROUTINE(0x100268, "aiSetToStartPoint__7Vehicleb", calls, none)
{
    uint32_t vehicleKind;
    uint32_t driver5;
    uint32_t level;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kDisable = 0x1a3bf8, kClosestPointInGroup = 0x108f90, kGetStartPoint = 0x109430, kCheckStartPoint = 0x1342a0,
        kInitToPoint = 0x125f38, kCopyVector = 0x1daf88, kRotMatrixRPH = 0x1db230,
        kDisabled = 0x10029c, kGotClosest = 0x1002e8, kGotStart = 0x100300, kChecked = 0x100318,
        kPlaced = 0x10032c, kCopied = 0x10033c, kRotated = 0x10034c
    };
    const RegVar pickedStart{call, v0}; // v0, role 9
    const RegVar vehiclePosition{call, s1}; // s1, role 1,2,3
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        {
            const uint64_t vehicleArg = call.reg64(a0);
            vehicle = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, 0x220);
            call.leave64(s0, vehicleArg);
        }
        const uint32_t self = vehicle;
        vehicleKind = as<Vehicle>(self)->vehicleKind;
        call.leave(v1, vehicleKind);
        call.move(a2, a1);
        if (wide(vehicleKind) == 0x220ull)
        {
            {
                const uint32_t driver2 = as<Vehicle>(self)->driver;
                // type: driver2 Driver
                const uint32_t positionAt = self + 0x1d0;
                as<Driver>(driver2)->goalPoint = 0;
                call.leave(v0, driver2);
                vehiclePosition = positionAt;
            }
            if (call.callGuest(8, kDisable, kDisabled))
                return;
            from = kDisabled;
        }
        else
        {
            {
                const uint32_t game = sdata->game;
                const uint32_t levelBase = game + 0x1b0000u;
                level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
                call.leave(v0, levelBase);
                call.leave(v1, level);
                call.leave(a0, 0x1b0000);
                call.leave(a1, 3);
            }
            bool closest = false;
            if (wide(level) != 3ull)
            {
                const bool keepZone = call.reg64(a2) != 0;
                call.leave(v1, -1);
                if (keepZone)
                {
                    {
                        const uint32_t ai = as<Vehicle>(self)->ai;
                        const uint32_t cruiseZone = as<AiRecord>(ai)->cruiseZone;
                        closest = wide(cruiseZone) != call.reg64(v1);
                        const uint32_t positionAt2 = self + 0x1d0;
                        call.leave(v0, ai);
                        call.leave(a2, cruiseZone);
                        vehiclePosition = positionAt2;
                    }
                }
            }
            if (closest)
            {
                {
                    const uint32_t driver3 = as<Vehicle>(self)->driver;
                    const uint64_t positionSaved = vehiclePosition.full();
                    const uint32_t attractorPoints = as<Driver>(driver3)->attractorPoints;
                    call.leave(v0, driver3);
                    call.leave(a0, attractorPoints);
                    call.leave64(a1, positionSaved);
                }
                if (call.callGuest(8, kClosestPointInGroup, kGotClosest))
                    return;
                from = kGotClosest;
            }
            else
            {
                {
                    const uint32_t driver4 = as<Vehicle>(self)->driver;
                    const uint32_t positionAt3 = self + 0x1d0;
                    const uint32_t attractorPoints2 = as<Driver>(driver4)->attractorPoints;
                    call.leave(v0, driver4);
                    call.leave(a0, attractorPoints2);
                    vehiclePosition = positionAt3;
                }
                if (call.callGuest(8, kGetStartPoint, kGotStart))
                    return;
                from = kGotStart;
            }
        }
    }
    const uint32_t self = vehicle;
    // type: self Vehicle
    if (from == kDisabled || from == kGotClosest || from == kGotStart)
    {
        driver5 = as<Vehicle>(self)->driver;
        call.leave(a1, driver5);
        if (from != kDisabled)
            as<Driver>(driver5)->goalPoint = pickedStart;
        if (call.callGuest(8, kCheckStartPoint, kChecked, {argIn(a0, sdata->game), argIn(a1, driver5 + 0x20c), argIn(a2, 0)}))
            return;
        from = kChecked;
    }
    if (from == kChecked)
    {
        {
            const uint32_t driver = as<Vehicle>(self)->driver;
            // type: driver Driver
            const uint32_t goalPoint = as<Driver>(driver)->goalPoint;
            as<Vehicle>(self)->startPoint = goalPoint;
            const uint32_t goalPoint2 = as<Driver>(driver)->goalPoint;
            call.leave(v0, goalPoint);
            call.leave(a0, driver);
            call.leave(a1, goalPoint2);
        }
        if (call.callGuest(8, kInitToPoint, kPlaced))
            return;
        from = kPlaced;
    }
    if (from == kPlaced)
    {
        {
            const uint32_t cs = as<Vehicle>(self)->cs;
            const uint64_t destination = vehiclePosition.full();
            const uint32_t csPlus16 = cs + 0x10;
            call.leave64(a0, destination);
            call.leave(a1, csPlus16);
        }
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        from = kCopied;
    }
    if (from == kCopied)
    {
        {
            const uint32_t cs2 = as<Vehicle>(self)->cs;
            const uint32_t angles = self + 0xd0;
            const uint32_t angles2 = cs2 + 0x60;
            call.leave(a0, angles);
            call.leave(a1, angles2);
        }
        if (call.callGuest(8, kRotMatrixRPH, kRotated))
            return;
    }
    {
        const uint32_t ai2 = as<Vehicle>(self)->ai;
        as<AiRecord>(ai2)->turnClock = 600u;
        call.leave(v0, 600);
        call.leave(v1, ai2);
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x100268, 0x10029cu, 0x1002e8u, 0x100300u, 0x100318u, 0x10032cu, 0x10033cu, 0x10034cu);
TMB_WAITS(0x100268);

// void Vehicle::aiPickForwardWeapon(void): from a random weapon (mathfRand(0, 9); past 8 it wraps to 1) up to 9 tries
// for one the AI weighs (ai + 0x320 + w * 4 not 0) and aiGoodWeaponToPick accepts: it becomes the AI's weapon (ai +
// 0x47c), ai + 0x480 cleared. Found: attack state 2 (aiSetAttackState); for weapon 5 the vehicle's +0x224c =
// mathfRand(11, 13); a weapon without ammunition (+0x22c4 + w * 4 not above 0) gets 1.
TMB_ROUTINE(0x1053c0, "aiPickForwardWeapon__7Vehicle", calls, none)
{
    uint32_t launcher;
    uint32_t chosenWeapon;
    uint32_t weaponAmmo;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kGoodWeaponToPick = 0x101400, kSetAttackState = 0x1068e8,
        kFirst = 0x1053f0, kLoop = 0x105400, kAsked = 0x105438, kStateSet = 0x105474, kRolled = 0x105494
    };
    const RegVar moreTries{call, v0}; // v0, role 5
    const RegVar candidateInRange{call, v1}; // v1, role 2
    const RegVar aiRec{call, a0}; // a0, role 4
    const RegVar ammoBase{call, a0}; // a0, role 11
    const RegVar thisVehicle{call, s1}; // s1, role 1
    const RegVar tryCount{call, s2}; // s2, role 1,2
    const RegVar candidateWeapon{call, s0}; // s0
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &weaponWeight = f[0]; // f0, role 2
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
        {
            const uint64_t vehicleArg = call.reg64(a0);
            vehicle = static_cast<uint32_t>(vehicleArg);
            call.leave(a0, 0);
            call.leave(a1, 9);
            thisVehicle.setFull(vehicleArg);
            tryCount = 0;
            call.leave(s3, 0);
        }
        if (call.callGuest(8, kRand, kFirst))
            return;
        from = kFirst;
    }
    const uint32_t self = vehicle;
    if (from == kFirst)
    {
        {
            const uint32_t ai = as<Vehicle>(self)->ai;
            const uint64_t randomWeapon = call.reg64(v0);
            as<AiRecord>(ai)->rearWeapon = 0;
            call.leave(a0, ai);
            candidateWeapon.setFull(randomWeapon);
        }
    }
    while (from == kFirst || from == kLoop || from == kAsked)
    {
        if (from == kLoop)
            aiRec = as<Vehicle>(self)->ai;
        if (from != kAsked)
        {
            call.leave(v0, 1);
            candidateInRange = static_cast<int64_t>(candidateWeapon.full()) < 9;
            if (candidateInRange.full() == 0)
                call.move(s0, v0);
            {
                f[1] = 0;
                const uint32_t weaponOffset = candidateWeapon << 2;
                const uint32_t aiRecord = aiRec + weaponOffset;
                weaponWeight = as<AiRecord>(aiRecord - 0x4)->fwdWeaponWeight[1];
                call.leave(v0, aiRecord);
            }
            bozo::fcompare(ctx, bozo::ps2f::eq(weaponWeight, 0u));
            call.move(a0, s1);
            if (!bozo::fcond(ctx))
            {
                if (call.callGuest(8, kGoodWeaponToPick, kAsked, {argIn64(a1, candidateWeapon.full())}))
                    return;
                from = kAsked;
            }
        }
        if (from == kAsked && call.reg64(v0) != 0)
        {
            {
                const uint32_t ai2 = as<Vehicle>(self)->ai;
                as<AiRecord>(ai2)->chosenWeapon = candidateWeapon;
                call.leave(a0, ai2);
                call.leave(s3, 1);
            }
        }
        const bool found = call.reg64(s3) != 0;
        tryCount = tryCount + 1;
        if (found)
            break;
        moreTries = static_cast<int64_t>(tryCount.full()) < 9;
        const bool more = moreTries.full() != 0;
        candidateWeapon = candidateWeapon + 1;
        if (!more)
            return finish();
        if (call.checkpoint(32, kLoop))
            return;
        from = kLoop;
    }
    if (from != kStateSet && from != kRolled)
    {
        if (call.callGuest(8, kSetAttackState, kStateSet, {argIn64(a0, thisVehicle.full()), argIn(a1, 2)}))
            return;
        from = kStateSet;
    }
    if (from == kStateSet)
    {
        {
            const uint32_t ai3 = as<Vehicle>(self)->ai;
            chosenWeapon = as<AiRecord>(ai3)->chosenWeapon;
            call.leave(v0, chosenWeapon);
            call.leave(v1, 5);
        }
        const bool five = wide(chosenWeapon) == 5ull;
        call.leave(a0, self + 0x22c4);
        if (five)
        {
            if (call.callGuest(8, kRand, kRolled, {argIn(a0, 11), argIn(a1, 13)}))
                return;
            from = kRolled;
        }
    }
    if (from == kRolled)
    {
        {
            as<Vehicle>(self)->weaponVariant[5] = call.reg(v0);
            const uint32_t ai4 = as<Vehicle>(self)->ai;
            const uint32_t chosenWeapon2 = as<AiRecord>(ai4)->chosenWeapon;
            const uint32_t weaponAmmoAt = self + offsetof(Vehicle, weaponAmmo[0]);
            call.leave(v0, chosenWeapon2);
            ammoBase = weaponAmmoAt;
        }
    }
    {
        const uint32_t weaponOffset2 = call.reg(v0) << 2;
        launcher = ammoBase + weaponOffset2;
        weaponAmmo = element<&Launcher::weaponAmmo>(launcher);
        call.leave(v0, weaponOffset2);
        call.leave(v1, weaponAmmo);
        call.leave(a0, launcher);
    }
    if (static_cast<int64_t>(wide(weaponAmmo)) <= 0)
    {
        call.leave(v0, 1);
        element<&Launcher::weaponAmmo>(launcher) = 1;
    }
    finish();
}
TMB_RESUMES(0x1053c0, 0x1053f0u, 0x105400u, 0x105438u, 0x105474u, 0x105494u);
TMB_WAITS(0x1053c0);

// bool Vehicle::aiNeedThisPickup(_cs *pickup): the pickup's weapon type (pickupGetPickupsWeaponType(game + 0x19be40,
// pickup)). Type 5: wanted at random (mathfRand(0, 1)) when the vehicle's +0x22d8 is clear. Otherwise outside game
// mode 0 (game + 0x1a8000 + 0x6650) a 1-in-3 chance (mathfRand(0, 3) == 1) wants it anyway; then a pickup of model 313
// (the cs's first word & ~0x3ffff == 0x4e400000) is wanted under 50 of health (+0x3f4); a weapon (type >= 0) is
// wanted when the AI weighs it (ai + 0x320 + type * 4) over 0.2, or over 0.09 and mathfRand(0, 1) says so.
TMB_ROUTINE(0x103f88, "aiNeedThisPickup__7VehicleP3_cs", calls, none)
{
    uint32_t health;
    uint32_t low;
    uint32_t weaponAmmo;
    uint32_t gameMode;
    uint64_t wordHighBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kWeaponType = 0x156498, kRand = 0x1dc248,
        kTyped = 0x103fc0, kCoinFlipped = 0x103fdc, kModeRolled = 0x104014, kWeaponRolled = 0x1040a8,
        kFifty = 0x42480000, kHigh = 0x3e4ccccd /* 0.2f */, kLow = 0x3db851ec /* 0.09f */
    };
    const RegVar modeRoll{call, v0}; // v0, role 10
    const RegVar weaponRoll{call, v0}; // v0, role 13
    const RegVar pickupNode{call, v1}; // v1, role 8
    const RegVar typeOffset{call, v1}; // v1, role 9
    const RegVar weaponType{call, s0}; // s0, role 1
    const RegVar pickup{call, s2}; // s2, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &weaponWeight = f[1]; // f1, role 5
    uint32_t &threshold = f[0]; // f0
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto yes = [&] {
        call.leave(s3, 1);
        call.move(v0, s3);
        finish();
    };
    const auto answer = [&] {
        call.move(v0, s3);
        finish();
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s3, 0x30}, {s0, 0}, {ra, 0x40}});
        {
            const uint32_t game = sdata->game;
            const uint64_t vehicle = call.reg64(a0);
            const uint64_t hierCsPool = call.reg64(a1);
            const uint32_t pickupsAt = game + 0x19be40u;
            call.leave(v0, 0x19be40);
            call.leave(v1, game);
            call.leave(a0, pickupsAt);
            call.leave64(s1, vehicle);
            pickup.setFull(hierCsPool);
            call.leave(s3, 0);
        }
        if (call.callGuest(8, kWeaponType, kTyped))
            return;
        from = kTyped;
    }
    const uint32_t self = call.reg(s1);
    if (from == kTyped)
    {
        weaponType.setFull(call.reg64(v0));
        const bool five = weaponType.full() == 5ull;
        call.leave(v0, sdata->game);
        if (five)
        {
            if (call.callGuest(8, kRand, kCoinFlipped, {argIn(a0, 0), argIn(a1, 1)}))
                return;
            from = kCoinFlipped;
        }
    }
    if (from == kCoinFlipped)
    {
        const bool heads = call.reg64(v0) != 0;
        call.leave(v0, sdata->game);
        if (heads)
        {
            weaponAmmo = as<Vehicle>(self)->weaponAmmo[5];
            const bool clear = wide(weaponAmmo) == 0;
            call.leave(v0, sdata->game);
            if (clear)
                return yes();
        }
        from = kTyped;
    }
    if (from == kTyped)
    {
        {
            const uint32_t gameModeBase = call.reg(v0) + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            call.leave(v0, gameModeBase);
            call.leave(v1, 0x1a8000);
            call.leave(a0, gameMode);
        }
        if (wide(gameMode) != 0)
            call.leave(v1, as<HierCsPool>(pickup)->epNode);
        else
        {
            if (call.callGuest(8, kRand, kModeRolled, {argIn(a0, 0), argIn(a1, 3)}))
                return;
            from = kModeRolled;
        }
    }
    if (from == kModeRolled)
    {
        call.leave(v1, 1);
        if (modeRoll.full() == 1ull)
            return yes();
        // type: s2 HierCsPool
        pickupNode = as<HierCsPool>(pickup)->epNode;
    }
    if (from != kWeaponRolled)
    {
        {
            const uint32_t modelWord = as<hierhead>(pickupNode)->word;
            wordHighBits = wide(modelWord) & 0xfffffffffffc0000ull;
            call.leave64(v0, wordHighBits);
            call.leave64(a0, 0xfffffffffffc0000ull);
            call.leave(a1, 0x4e400000);
        }
        if (wordHighBits == 0x4e400000ull)
        {
            health = as<Vehicle>(self)->health;
            f[1] = health;
            call.leave(at, kFifty);
            threshold = kFifty;
            bozo::fcompare(ctx, bozo::ps2f::lt(health, threshold));
            if (bozo::fcond(ctx))
                return yes();
            return answer();
        }
        const bool weapon = static_cast<int64_t>(weaponType.full()) >= 0;
        typeOffset = weaponType << 2;
        if (!weapon)
            return answer();
        {
            const uint32_t ai = as<Vehicle>(self)->ai;
            threshold = kHigh;
            const uint32_t aiRecord = ai + typeOffset;
            weaponWeight = as<AiRecord>(aiRecord)->fwdWeaponWeight[0];
            call.leave(v0, aiRecord);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(threshold, weaponWeight));
        if (bozo::fcond(ctx))
            return yes();
        low = kLow;
        threshold = low;
        bozo::fcompare(ctx, bozo::ps2f::lt(low, weaponWeight));
        call.leave(a0, 0);
        if (!bozo::fcond(ctx))
            return answer();
        if (call.callGuest(8, kRand, kWeaponRolled, {argIn(a1, 1)}))
            return;
    }
    // kWeaponRolled
    if (weaponRoll.full() == 0)
        return answer();
    yes();
}
TMB_RESUMES(0x103f88, 0x103fc0u, 0x103fdcu, 0x104014u, 0x1040a8u);

// bool Vehicle::aiIsPlayerLookingAtAIEnoughForAIToShoot(void): yes without a target (the driver's +0xb4). The angle
// allowed (|ai + 0x28| under it) is pi, except: past 9 at ai + 0x4b0, or outside game modes 4 and 8 (game +
// 0x1b3db0), with ai + 0x404 not above 0.89, a target whose +0x20d0 is under 1801 while game + 0x1b3d84 is not above
// 0.67 and (target +0x484 clear or its +0x454 at least 45): with mathfRandf(0, 1) under ai + 0x404 the angle is ai +
// 0x404 * pi. Within the angle: yes unless the vehicle's +0x474 is set and, for kind 0x1a0 (+0x20a8), its AI's weapon
// (ai + 0x47c) is 1.
TMB_ROUTINE(0x106010, "aiIsPlayerLookingAtAIEnoughForAIToShoot__7Vehicle", calls, none)
{
    uint32_t aggression;
    uint32_t sure;
    uint32_t aggression2;
    uint32_t pi3;
    uint32_t absTargetYawFromTarget;
    uint32_t game;
    uint32_t game2;
    uint32_t shieldUp;
    uint32_t drifting;
    uint32_t vehicleKind;
    uint32_t level;
    uint32_t targetVehicle;
    uint32_t unseenBelow10;
    uint32_t idleBelow1801;
    uint64_t weaponXor1;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRandf = 0x1dc1d0, kRolled = 0x1060e4,
        kPi = 0x40490fdb /* 3.14159f */, kSure = 0x3f63d70a /* 0.89f */, kCrowd = 0x3f2b851f /* 0.67f */, kPi2 = 0x40490fdb /* 3.14159f */, kPi3 = 0x40490fdb /* 3.14159f */, kOne = 0x3f800000
    };
    const RegVar thisVehicle{call, s0}; // s0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &lowestHealthRatio = f[0]; // f0, role 2
    uint32_t &angleRoll = f[0]; // f0, role 3
    uint32_t &allowedAngle = f[2]; // f2
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto answer = [&] {
        call.move(v0, s1);
        finish();
    };
    // How the allowed angle (f2) was settled: the default, pi again, or scaled by ai + 0x404.
    enum class Angle
    {
        keep, pi, scaled, roll
    };
    Angle angle = Angle::roll;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        allowedAngle = kPi;
        call.move(s0, a0);
        const uint32_t self = thisVehicle;
        {
            const uint32_t driver = as<Vehicle>(self)->driver;
            targetVehicle = as<Driver>(driver)->targetVehicle;
            call.leave(v0, driver);
            call.leave(a1, targetVehicle);
        }
        const bool none = wide(targetVehicle) == 0;
        call.leave(s1, 1);
        if (none)
            return answer();
        const uint32_t target = call.reg(a1);
        // type: target Vehicle
        const uint32_t ai = as<Vehicle>(self)->ai;
        {
            // type: ai AiRecord
            const uint32_t unseenTime = as<AiRecord>(ai)->unseenTime;
            unseenBelow10 = static_cast<int32_t>(unseenTime) < 10;
            call.leave(a2, ai);
        }
        const bool early = wide(unseenBelow10) != 0;
        game = sdata->game;
        call.leave(v0, game);
        bool check = true;
        if (early)
        {
            {
                const uint32_t levelBase = game + 0x1b0000u;
                level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
                call.leave(v1, level);
                call.leave(a0, 4);
            }
            const bool mode4 = wide(level) == 4ull;
            call.leave(v0, 8);
            if (mode4 || wide(level) == 8ull)
            {
                angle = Angle::keep;
                check = false;
            }
        }
        if (check)
        {
            aggression = as<AiRecord>(ai)->aggression;
            f[1] = aggression;
            sure = kSure;
            f[0] = sure;
            bozo::fcompare(ctx, bozo::ps2f::lt(sure, aggression));
            if (bozo::fcond(ctx))
                angle = Angle::keep;
            else
            {
                {
                    const uint32_t idleTime = as<Vehicle>(target)->idleTime;
                    idleBelow1801 = static_cast<int32_t>(idleTime) < 1801;
                }
                const bool young = wide(idleBelow1801) != 0;
                game2 = sdata->game;
                call.leave(v0, game2);
                angle = Angle::pi;
                if (young)
                {
                    {
                        f[1] = kCrowd;
                        const uint32_t healthRatioBase = game2 + 0x1b0000u;
                        lowestHealthRatio = fieldAt<&TheGame::lowestPlayerHealthRatio>(healthRatioBase + 0x3d84);
                        call.leave(v0, healthRatioBase);
                        call.leave(v1, 0x1b0000);
                    }
                    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], lowestHealthRatio));
                    if (!bozo::fcond(ctx))
                    {
                        shieldUp = static_cast<uint32_t>(static_cast<int32_t>(as<Vehicle>(target)->shieldUp));
                        call.leave(v0, shieldUp);
                        bool roll = wide(shieldUp) == 0;
                        if (!roll)
                        {
                            {
                                const uint32_t shieldTime = as<Vehicle>(target)->shieldTime;
                                const uint32_t shieldTimeBelow45 = static_cast<int32_t>(shieldTime) < 45;
                                roll = wide(shieldTimeBelow45) == 0;
                                call.leave(v0, shieldTimeBelow45);
                            }
                        }
                        if (roll)
                            angle = Angle::roll;
                    }
                }
            }
        }
        if (angle == Angle::roll)
        {
            f[12] = 0;
            call.leave(at, kOne);
            f[13] = kOne;
            if (call.callGuest(8, kRandf, kRolled))
                return;
        }
    }
    if (angle == Angle::roll)
    {
        // kRolled
        const uint32_t ai = as<Vehicle>(thisVehicle)->ai;
        // type: ai AiRecord
        call.leave(a2, ai);
        aggression2 = as<AiRecord>(ai)->aggression;
        f[1] = aggression2;
        bozo::fcompare(ctx, bozo::ps2f::lt(angleRoll, aggression2));
        angle = bozo::fcond(ctx) ? Angle::pi : Angle::scaled;
    }
    const uint32_t self = thisVehicle;
    const uint32_t ai = call.reg(a2);
    // type: ai AiRecord
    if (angle == Angle::pi)
        allowedAngle = kPi2;
    else if (angle == Angle::scaled)
    {
        pi3 = kPi3;
        f[0] = pi3;
        allowedAngle = bozo::fmul(ctx, f[1], pi3);
    }
    absTargetYawFromTarget = as<AiRecord>(ai)->targetYawFromTarget & 0x7fffffffu;
    f[0] = absTargetYawFromTarget;
    bozo::fcompare(ctx, bozo::ps2f::lt(absTargetYawFromTarget, allowedAngle));
    if (!bozo::fcond(ctx))
    {
        call.leave(s1, 0);
        return answer();
    }
    drifting = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(self)->drifting)));
    const bool flagged = wide(drifting) != 0;
    call.leave(v0, 0x1a0);
    if (!flagged)
        return answer();
    vehicleKind = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind);
    if (wide(vehicleKind) != call.reg64(v0))
    {
        call.move(v0, s1);
        return finish();
    }
    {
        const uint32_t chosenWeapon = as<AiRecord>(ai)->chosenWeapon;
        weaponXor1 = wide(chosenWeapon) ^ 1;
        call.leave64(v0, weaponXor1);
    }
    if (weaponXor1 == 0)
        call.leave(s1, 0);
    answer();
}
TMB_RESUMES(0x106010, 0x1060e4u);

// void Vehicle::aiUpdateFleeMode(void): the flee timer (ai + 0x45c) counts on by the frame's (+0x20c8); ai + 0x3f8
// under 1 creeps up by 1/10800 (0x4f7228); a flee push at ai + 0x4c (whole seconds) takes 60 frames each off the
// timer (not below 0) and is cleared. Past the flee time (ai + 0x60 under the timer) outside game mode 0 (game +
// 0x1a8000 + 0x6650): a new flee spot (aiGetFleeSpot(this, 0)) and aiStartTurnToNewCruisePoint (jumped to). Else with
// ai + 0x594 set and the driver at its goal (+0x214 == +0x210): aiGetFleeSpot (jumped to); without it, with the
// driver's +0x200 at its point (+0x20c) and +0x8 not 1: +0x8 = 1, ai + 0x438 and ai + 0x5e8 cleared.
TMB_ROUTINE(0x106c68, "aiUpdateFleeMode__7Vehicle", calls, none)
{
    uint32_t confidence;
    uint32_t otherDamageTaken;
    uint32_t damageSeconds;
    uint32_t frameTime;
    uint32_t modeClock;
    uint32_t modeClock2;
    uint32_t targetNear;
    uint32_t goalGroup;
    uint32_t currentGroup;
    uint32_t currentPoint;
    uint32_t goalPoint;
    uint32_t drivingState;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetFleeSpot = 0x107888, kStartTurn = 0x1071a8, kSpotPicked = 0x106d38,
        kOne = 0x3f800000, kCreep = 0x38c22e45 /* 9.25926e-05f */
    };
    const RegVar newModeClock{call, v0}; // v0, role 5
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    if (call.from == kSpotPicked)
    {
        call.move(a0, s0);
        finish();
        call.jumpGuest(kStartTurn);
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint32_t oneConst = kOne;
        f[0] = kOne;
        const uint64_t vehicleArg = call.reg64(a0);
        vehicle = static_cast<uint32_t>(vehicleArg);
        call.leave(at, oneConst);
        thisVehicle.setFull(vehicleArg);
    }
    const uint32_t self = vehicle;
    const uint32_t ai = as<Vehicle>(self)->ai;
    // type: ai AiRecord
    call.leave(a1, ai);
    frameTime = as<Vehicle>(self)->frameTime;
    call.leave(v1, frameTime);
    confidence = as<AiRecord>(ai)->confidence;
    f[1] = confidence;
    call.move(a2, a1);
    modeClock = as<AiRecord>(ai)->modeClock;
    call.leave(v0, modeClock);
    bozo::fcompare(ctx, bozo::ps2f::lt(confidence, f[0]));
    call.leave(v0, modeClock + frameTime);
    as<AiRecord>(ai)->modeClock = call.reg(v0);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t creep = kCreep;
            const uint32_t newConfidence = bozo::fadd(ctx, confidence, creep);
            as<AiRecord>(ai)->confidence = newConfidence;
            f[0] = newConfidence;
        }
    }
    otherDamageTaken = as<AiRecord>(ai)->otherDamageTaken;
    f[0] = otherDamageTaken;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(otherDamageTaken, 0u));
    call.leave(a0, 60);
    if (!bozo::fcond(ctx))
    {
        damageSeconds = bozo::ps2f::toInt(otherDamageTaken);
        f[2] = damageSeconds;
        call.leave(v1, damageSeconds);
        modeClock2 = as<AiRecord>(ai)->modeClock;
        call.leave(v0, modeClock2);
        as<AiRecord>(ai)->otherDamageTaken = 0u;
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, damageSeconds, 60u));
        newModeClock = modeClock2 - call.reg(v1);
        as<AiRecord>(ai)->modeClock = newModeClock;
        if (static_cast<int64_t>(newModeClock.full()) < 0)
            as<AiRecord>(ai)->modeClock = 0;
    }
    {
        const uint32_t modeClockF = bozo::ps2f::fromInt(as<AiRecord>(ai)->modeClock);
        const uint32_t cruisePointTime = as<AiRecord>(ai)->cruisePointTime;
        bozo::fcompare(ctx, bozo::ps2f::lt(cruisePointTime, modeClockF));
        f[0] = cruisePointTime;
        f[1] = modeClockF;
    }
    call.leave(a0, 0);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t gameModeBase = game + 0x1a8000u;
            const uint32_t gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            const uint32_t gameModeSet = wide(gameMode) != 0;
            call.leave(v0, gameModeBase);
            call.leave(v1, 0x1a8000);
            call.leave(a0, gameModeSet);
        }
    }
    const bool flee = call.reg64(a0) != 0;
    call.leave(a2, 1);
    if (flee)
    {
        if (call.callGuest(8, kGetFleeSpot, kSpotPicked, {argIn64(a0, thisVehicle.full()), argIn(a1, 0)}))
            return;
        call.move(a0, s0);
        finish();
        call.jumpGuest(kStartTurn);
        return;
    }
    targetNear = as<AiRecord>(ai)->targetNear;
    call.leave(v0, targetNear);
    if (wide(targetNear) != 0)
    {
        const uint32_t driver = as<Vehicle>(self)->driver;
        // type: driver Driver
        call.leave(v0, driver);
        goalGroup = as<Driver>(driver)->goalGroup;
        call.leave(a0, goalGroup);
        currentGroup = as<Driver>(driver)->currentGroup;
        call.leave(v1, currentGroup);
        if (wide(currentGroup) != wide(goalGroup))
            return finish();
        call.move(a0, s0);
        call.leave(a1, 0);
        finish();
        call.jumpGuest(kGetFleeSpot);
        return;
    }
    const uint32_t driver = as<Vehicle>(self)->driver;
    // type: driver Driver
    call.leave(a0, driver);
    currentPoint = as<Driver>(driver)->currentPoint;
    call.leave(v1, currentPoint);
    goalPoint = as<Driver>(driver)->goalPoint;
    call.leave(v0, goalPoint);
    if (wide(currentPoint) != wide(goalPoint))
        return finish();
    drivingState = as<Driver>(driver)->drivingState;
    call.leave(v0, drivingState);
    if (wide(drivingState) != call.reg64(a2))
    {
        as<Driver>(driver)->drivingState = call.reg(a2);
        as<AiRecord>(ai)->snipeTime = 0;
        as<AiRecord>(ai)->modeFlag5e8 = 0;
    }
    finish();
}
TMB_RESUMES(0x106c68, 0x106d38u);
TMB_WAITS(0x106c68);

// void Vehicle::aiDriveToAttackRange(void): the angle to the target (the cs heading +0x2018's +0x68 less ai + 0x24,
// bounded by boundFAngle). A kind-0x40 vehicle (+0x20a8) in weapon mode 1 (+0x2140) sets the pad's +0x588. With ai +
// 0x5b8 set and the angle under pi/6 (0x4f70ec) the same. Else the range wanted: 400 for weapon mode 5 with +0x224c
// at 11, else the AI's weapon range (ai + 0x208 + weapon * 4, weapon at ai + 0x47c) plus 40 when over 70, else 70;
// plus the speed (+0x2cc) times the driver's +0x1b4. The distance (ai + 0x20) less that, plus 50 times the target's
// offset along y (mathfMulVec(+0xd0, target + 0x1e0, frame)): above 0 the pad's +0x588 is set, else its +0x58c.
TMB_ROUTINE(0x102c68, "aiDriveToAttackRange__7Vehicle", calls, none)
{
    uint32_t sixthPi;
    uint32_t speedRatio;
    uint32_t stoppingDist;
    uint32_t targetDistance;
    uint32_t stoppingAllowance;
    uint32_t attackRange;
    uint32_t targetOffsetY;
    uint32_t vehicleKind;
    uint32_t launcherWeapon;
    uint32_t targetRammable;
    uint32_t launcherWeapon2;
    uint32_t weaponVariant;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kMulVec = 0x1da1e8, kBounded = 0x102c9c, kTransformed = 0x102d74,
        kSixthPi = 0x3f060a92 /* 0.523599f */, kFourHundred = 0x43c80000, kSeventy = 0x428c0000, kForty = 0x42200000,
        kFifty = 0x42480000
    };
    const RegVar thisVehicle{call, s0}; // s0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &absAngle = f[0]; // f0, role 4
    uint32_t &weaponReach = f[1]; // f1, role 4
    uint32_t &rangeWanted = f[2]; // f2, role 4
    uint32_t &rangeExcess = f[20]; // f20
    const auto finish = [&] {
        f[20] = as<VehicleAiDriveToAttackRangeFrame>(call.sp())->savedF20;
        call.close64(0x50, {{ra, 0x30}, {s0, 0x20}});
    };
    // The pad: v0 (1) stored at +0x588 or +0x58c.
    const auto press = [&](uint32_t button) {
        call.write<uint8_t>(thisVehicle + button, static_cast<uint8_t>(call.reg(v0)));
        finish();
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s0, 0x20}, {ra, 0x30}});
        call.move(s0, a0);
        as<VehicleAiDriveToAttackRangeFrame>(call.sp())->savedF20 = f[20];
        const uint32_t self = thisVehicle;
        {
            const uint32_t angle2 = call.sp() + offsetof(VehicleAiDriveToAttackRangeFrame, angle);
            const uint32_t hierCsPool = as<Vehicle>(self)->cs;
            // type: hierCsPool HierCsPool
            const uint32_t ai2 = as<Vehicle>(self)->ai;
            {
                const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
                const uint32_t targetYaw = as<AiRecord>(ai2)->targetYaw;
                const uint32_t angleToTarget = bozo::fsub(ctx, yaw, targetYaw);
                as<VehicleAiDriveToAttackRangeFrame>(call.sp())->angle = angleToTarget;
                f[0] = angleToTarget;
                f[1] = targetYaw;
            }
            call.leave(v0, ai2);
            call.leave(v1, hierCsPool);
            call.leave(a0, angle2);
        }
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        from = kBounded;
    }
    const uint32_t self = thisVehicle;
    if (from == kBounded)
    {
        vehicleKind = as<Vehicle>(self)->vehicleKind;
        call.leave(v1, vehicleKind);
        call.leave(v0, 0x40);
        if (wide(vehicleKind) == 0x40ull)
        {
            launcherWeapon = as<Vehicle>(self)->launcherWeapon;
            call.leave(v1, launcherWeapon);
            call.leave(v0, 1);
            if (wide(launcherWeapon) == 1ull)
            {
                as<Vehicle>(self)->padDriveByte = static_cast<uint8_t>(launcherWeapon);
                return finish();
            }
        }
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        call.leave(a1, ai);
        targetRammable = as<AiRecord>(ai)->targetRammable;
        call.leave(v0, targetRammable);
        const bool facing = wide(targetRammable) != 0;
        f[0] = as<VehicleAiDriveToAttackRangeFrame>(call.sp())->angle;
        if (facing)
        {
            sixthPi = kSixthPi;
            f[1] = sixthPi;
            absAngle &= 0x7fffffffu;
            bozo::fcompare(ctx, bozo::ps2f::lt(absAngle, sixthPi));
            call.leave(v0, 1);
            if (bozo::fcond(ctx))
                return press(0x588);
        }
        launcherWeapon2 = as<Vehicle>(self)->launcherWeapon;
        call.leave(v1, launcherWeapon2);
        call.leave(v0, 5);
        bool weaponRange = true;
        if (wide(launcherWeapon2) == 5ull)
        {
            weaponVariant = as<Vehicle>(self)->weaponVariant[5];
            call.leave(v1, weaponVariant);
            call.leave(v0, 11);
            call.leave(at, kFourHundred);
            f[2] = kFourHundred;
            if (wide(weaponVariant) == 11ull)
            {
                call.leave(v0, as<Vehicle>(self)->driver);
                weaponRange = false;
            }
        }
        if (weaponRange)
        {
            {
                const uint32_t chosenWeapon = as<AiRecord>(ai)->chosenWeapon;
                const uint32_t seventyConst = kSeventy;
                f[2] = kSeventy;
                const uint32_t aiRecord = chosenWeapon << 2;
                const uint32_t aiRecord2 = ai + aiRecord;
                // type: aiRecord2 AiRecord
                weaponReach = as<AiRecord>(aiRecord2)->weapon0MinRange;
                call.leave(at, seventyConst);
                call.leave(v0, aiRecord2);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], weaponReach));
            call.leave(v0, as<Vehicle>(self)->driver);
            if (bozo::fcond(ctx))
            {
                call.leave(at, kForty);
                f[0] = kForty;
                rangeWanted = bozo::fadd(ctx, weaponReach, f[0]);
            }
        }
        {
            const uint32_t driver = call.reg(v0);
            // type: driver Driver
            const uint32_t vector = self + 0xd0;
            speedRatio = as<Vehicle>(self)->speedRatio;
            const uint64_t frameAddr = call.reg64(sp);
            stoppingDist = as<Driver>(driver)->stoppingDist;
            f[1] = stoppingDist;
            targetDistance = as<AiRecord>(ai)->targetDistance;
            stoppingAllowance = bozo::fmul(ctx, speedRatio, stoppingDist);
            const uint32_t targetVehicle = as<Driver>(driver)->targetVehicle;
            const uint32_t out = targetVehicle + 0x1e0;
            attackRange = bozo::fadd(ctx, rangeWanted, stoppingAllowance);
            f[0] = attackRange;
            rangeExcess = bozo::fsub(ctx, targetDistance, attackRange);
            call.leave(a0, vector);
            call.leave(a1, out);
            call.leave64(a2, frameAddr);
        }
        if (call.callGuest(8, kMulVec, kTransformed))
            return;
    }
    // kTransformed
    targetOffsetY = as<VehicleAiDriveToAttackRangeFrame>(call.sp())->targetOffsetY;
    call.leave(at, kFifty);
    {
        const uint32_t fifty = kFifty;
        const uint32_t offsetPush = bozo::fmul(ctx, targetOffsetY, fifty);
        const uint32_t adjustedExcess = bozo::fadd(ctx, rangeExcess, offsetPush);
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, adjustedExcess));
        f[0] = offsetPush;
        f[1] = fifty;
        f[2] = 0u;
        rangeExcess = adjustedExcess;
    }
    call.leave(v0, 1);
    press(bozo::fcond(ctx) ? 0x588 : 0x58c);
}
TMB_RESUMES(0x102c68, 0x102c9cu, 0x102d74u);

// bool Vehicle::aiFireRearWeapon(void): by the AI's rear weapon (ai + 0x480, 1..11; through the table at 0x4e4920): 1
// and 5..9 fire mode 3 (ai + 0x418) and yes; 2 mode 4; 3 mode 5; 4 mode 6 and yes, the fuse (ai + 0x590) the target's
// distance (mathfManhatDist of the positions +0x1d0) over the target's speed (+0x2d4; at 0, a quarter of the
// distance) in whole units; 11 mode 7 (ai + 0x4a4 cleared) once ai + 0x4a8 is under ai + 0x4a4. The shot is counted
// (ai + 0x548, and ai + 0x54c + weapon * 4).
TMB_ROUTINE(0x106370, "aiFireRearWeapon__7Vehicle", calls, none)
{
    uint32_t rearFuse;
    uint32_t rearIndex;
    uint32_t isFireDue;
    uint32_t rearInTable;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kManhatDist = 0x1dbb28, kMeasured = 0x106404, kTable = 0x4e4920,
        kFireYes = 0x1063bc, kFire4 = 0x1063cc, kFire5 = 0x1063d8, kFuse = 0x1063e4, kNone = 0x106478,
        kTimed = 0x10645c,
        kQuarter = 0x3e800000
    };
    const RegVar ownVehicle{call, s0}; // s0, role 1
    uint32_t thisVehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &quarterDist = f[0]; // f0, role 6
    uint32_t &targetSpeed = f[1]; // f1, role 3
    uint32_t &targetDist = f[2]; // f2
    bool fused = call.from == kMeasured;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 0);
        ownVehicle.setFull(call.reg64(a0));
        thisVehicle = ownVehicle;
        const uint32_t ai = as<Vehicle>(thisVehicle)->ai;
        {
            // type: ai AiRecord
            const uint32_t rearWeapon = as<AiRecord>(ai)->rearWeapon;
            rearIndex = rearWeapon - 1;
            rearInTable = wide(rearIndex) < 11;
            call.leave(v0, rearWeapon);
            call.leave(v1, rearInTable);
            call.leave(a0, rearIndex);
            call.leave(a1, ai);
            call.leave(a2, ai);
        }
        uint32_t target = kNone;
        if (wide(rearInTable) != 0)
        {
            {
                const uint32_t rearJumpOffset = rearIndex << 2;
                const uint32_t jumpTable = kTable;
                // type: jumpEntryAt GameConst 0x1a0
                const uint32_t jumpEntryAt = rearJumpOffset + jumpTable;
                const uint32_t aiFireRearWeaponJumps = element<&GameConst::aiFireRearWeaponJumps>(jumpEntryAt);
                target = aiFireRearWeaponJumps;
                call.leave(v0, jumpTable);
                call.leave(v1, jumpEntryAt);
                call.leave(a0, aiFireRearWeaponJumps);
            }
        }
        switch (target)
        {
        case kFireYes:
            call.leave(v0, 3);
            call.leave(s1, 1);
            as<AiRecord>(ai)->fireMode = 3;
            break;
        case kFire4:
            call.leave(v0, 4);
            as<AiRecord>(ai)->fireMode = 4;
            break;
        case kFire5:
            call.leave(v0, 5);
            as<AiRecord>(ai)->fireMode = 5;
            break;
        case kFuse:
            {
                const uint32_t driver = as<Vehicle>(thisVehicle)->driver;
                // type: driver Driver
                as<AiRecord>(ai)->fireMode = 6;
                const uint32_t targetVehicle = as<Driver>(driver)->targetVehicle;
                const uint32_t target2 = thisVehicle + 0x1d0;
                const uint32_t origin = targetVehicle + 0x1d0;
                call.leave(v0, 6);
                call.leave(v1, driver);
                call.leave(a0, origin);
                call.leave(a1, target2);
                call.leave(s1, 1);
            }
            if (call.callGuest(8, kManhatDist, kMeasured))
                return;
            fused = true;
            break;
        case kTimed:
        {
            {
                const uint32_t rearFireDelay = as<AiRecord>(ai)->rearFireDelay;
                const uint32_t rearFireClock = as<AiRecord>(ai)->rearFireClock;
                isFireDue = static_cast<int64_t>(wide(rearFireDelay)) < static_cast<int64_t>(wide(rearFireClock));
                call.leave(v1, rearFireClock);
            }
            const bool due = wide(isFireDue) != 0;
            call.leave(v0, 7);
            if (due)
            {
                as<AiRecord>(ai)->rearFireClock = 0;
                as<AiRecord>(ai)->fireMode = 7;
            }
            break;
        }
        case kNone:
            break;
        default: // not in the table
            call.jumpGuest(target);
            return;
        }
    }
    if (fused)
    {
        const uint32_t self = thisVehicle;
        {
            const uint32_t driver2 = as<Vehicle>(self)->driver;
            // type: driver2 Driver
            targetDist = f[0]; // the distance
            f[0] = 0;
            const uint32_t vehicle = as<Driver>(driver2)->targetVehicle;
            // type: vehicle Vehicle
            targetSpeed = as<Vehicle>(vehicle)->absSpeed;
            call.leave(v0, vehicle);
            call.leave(v1, driver2);
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(targetSpeed, 0u));
        call.leave(a2, as<Vehicle>(self)->ai);
        // type: a2 AiRecord
        if (!bozo::fcond(ctx))
            f[0] = bozo::fdiv(ctx, targetDist, targetSpeed);
        else
        {
            call.leave(at, kQuarter);
            f[0] = kQuarter;
            quarterDist = bozo::fmul(ctx, targetDist, f[0]);
        }
        // type: a2 AiRecord
        rearFuse = bozo::ps2f::toInt(quarterDist);
        f[1] = rearFuse;
        as<AiRecord>(call.reg(a2))->rearFuse = rearFuse;
    }
    {
        const uint32_t ai = call.reg(a2);
        const uint32_t rearShotTotal = as<AiRecord>(ai)->rearShotTotal;
        const uint32_t rearShotCountsAt = ai + 0x54c;
        const uint32_t rearWeapon2 = as<AiRecord>(ai)->rearWeapon;
        const uint64_t vehicleSaved = call.reg64(s1);
        const uint32_t rearShotTotal2 = rearShotTotal + 1;
        as<AiRecord>(ai)->rearShotTotal = rearShotTotal2;
        const uint32_t rearOffset = rearWeapon2 << 2;
        const uint32_t aiRecord = rearShotCountsAt + rearOffset;
        const uint32_t rearShotCount = element<&AiRecord::rearShotCount>(aiRecord);
        const uint32_t rearShotCount2 = rearShotCount + 1;
        element<&AiRecord::rearShotCount>(aiRecord) = rearShotCount2;
        call.leave64(v0, vehicleSaved);
        call.leave(v1, rearShotCount2);
        call.leave(a0, rearOffset);
        call.leave(a1, aiRecord);
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x106370, 0x106404u);
TMB_WAITS(0x106370);

// void Vehicle::aiCheckShadowDetonation(void): with the Shadow's special (+0x24cc) out and a projectile (+0x24d0) whose
// object (+0x130) exists and is past half the SHADOW_RANGE from the vehicle (mathfManhatDist with +0x1d0), its
// distance to the target (the driver's +0x164) decides. Steering idle (+0x2810, +0x2814, +0x2818 all 0): detonate when
// the target is off to a side (|ai + 0x28| over 110 degrees, 0x4f7250) and moving away (the distance over the last,
// ai + 0x3dc), or ahead and within half the range or moving away; else the distance is kept. Otherwise detonate when
// moving away and past the range; else the distance is kept. Detonating: the pad's +0x593 set, ai + 0x488 and ai +
// 0x604 cleared, as they are with no projectile out.
TMB_ROUTINE(0x107cf8, "aiCheckShadowDetonation__7Vehicle", calls, none)
{
    uint32_t steerInputX;
    uint32_t steerInputY;
    uint32_t steerInputZ;
    uint32_t shotTargetDist;
    uint32_t sHADOW_RANGE3;
    uint32_t wide2;
    uint32_t absTargetYawFromTarget;
    uint32_t shotTargetDist2;
    uint32_t shotTargetDist3;
    uint32_t shadowOut;
    uint32_t shadowWeapon;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kManhatDist = 0x1dbb28, kFromCar = 0x107d38, kFromTarget = 0x107d70,
        kHalf = 0x3f000000, kWide = 0x3ff5be0b /* 1.91986f */
    };
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &distFromCar = f[0]; // f0, role 1
    uint32_t &projDistance = f[2]; // f2
    const auto finish = [&] {
        f[20] = as<VehicleAiCheckShadowDetonationFrame>(call.sp())->savedF20;
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        vehicle = thisVehicle;
        as<VehicleAiCheckShadowDetonationFrame>(call.sp())->savedF20 = f[20];
        const uint32_t self = vehicle;
        bool none = true;
        shadowOut = as<Vehicle>(self)->shadowOut;
        call.leave(v0, shadowOut);
        if (wide(shadowOut) != 0)
        {
            shadowWeapon = as<Vehicle>(self)->shadowWeapon;
            call.leave(a0, shadowWeapon);
            // type: a0 Weapon
            if (wide(shadowWeapon) != 0)
            {
                {
                    const uint32_t model = as<Weapon>(shadowWeapon)->model;
                    none = wide(model) == 0;
                    const uint32_t modelPlus16 = model + 0x10;
                    call.leave(a0, modelPlus16);
                }
            }
        }
        if (none)
        {
            const uint32_t ai = as<Vehicle>(self)->ai;
            // type: ai AiRecord
            call.leave(v0, ai);
            as<AiRecord>(ai)->attackStateTime = 0;
            as<AiRecord>(ai)->specialAttackActive = 0;
            return finish();
        }
        if (call.callGuest(8, kManhatDist, kFromCar, {argIn(a1, self + 0x1d0)}))
            return;
        from = kFromCar;
    }
    const uint32_t self = vehicle;
    if (from == kFromCar)
    {
        call.leave(at, kHalf);
        {
            const uint32_t half = kHalf;
            const uint32_t sHADOW_RANGE = sdata->SHADOW_RANGE;
            const uint32_t halfShadowRange = bozo::fmul(ctx, sHADOW_RANGE, half);
            bozo::fcompare(ctx, bozo::ps2f::lt(halfShadowRange, distFromCar));
            f[1] = halfShadowRange;
            f[20] = half;
        }
        if (!bozo::fcond(ctx))
            return finish();
        {
            const uint32_t weapon = as<Vehicle>(self)->shadowWeapon;
            // type: weapon Weapon
            const uint32_t driver = as<Vehicle>(self)->driver;
            // type: driver Driver
            const uint32_t model2 = as<Weapon>(weapon)->model;
            const uint32_t targetPos = as<Driver>(driver)->targetPos;
            const uint32_t model2Plus16 = model2 + 0x10;
            call.leave(v0, weapon);
            call.leave(v1, driver);
            call.leave(a0, model2Plus16);
            call.leave(a1, targetPos);
        }
        if (call.callGuest(8, kManhatDist, kFromTarget))
            return;
    }
    // kFromTarget
    projDistance = f[0]; // the distance
    f[1] = 0;
    steerInputX = as<Vehicle>(self)->steerInputX;
    f[0] = steerInputX;
    bozo::fcompare(ctx, bozo::ps2f::eq(steerInputX, 0u));
    bool idle = bozo::fcond(ctx);
    call.leave(v1, as<Vehicle>(self)->ai);
    if (idle)
    {
        steerInputY = as<Vehicle>(self)->steerInputY;
        f[0] = steerInputY;
        bozo::fcompare(ctx, bozo::ps2f::eq(steerInputY, 0u));
        idle = bozo::fcond(ctx);
    }
    if (idle)
    {
        steerInputZ = as<Vehicle>(self)->steerInputZ;
        f[0] = steerInputZ;
        bozo::fcompare(ctx, bozo::ps2f::eq(steerInputZ, 0u));
        idle = bozo::fcond(ctx);
    }
    const uint32_t ai = call.reg(v1);
    // type: ai AiRecord
    const auto keep = [&] { as<AiRecord>(ai)->shotTargetDist = projDistance; };
    bool detonate = false;
    if (!idle)
    {
        shotTargetDist = as<AiRecord>(ai)->shotTargetDist;
        bozo::fcompare(ctx, bozo::ps2f::lt(shotTargetDist, projDistance));
        const bool away = bozo::fcond(ctx);
        sHADOW_RANGE3 = sdata->SHADOW_RANGE;
        f[0] = sHADOW_RANGE3;
        if (away)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(sHADOW_RANGE3, projDistance));
            call.leave(v0, 1);
            detonate = bozo::fcond(ctx);
        }
        if (!detonate)
        {
            keep();
            return finish();
        }
    }
    else
    {
        wide2 = kWide;
        f[1] = wide2;
        absTargetYawFromTarget = as<AiRecord>(ai)->targetYawFromTarget & 0x7fffffffu;
        f[0] = absTargetYawFromTarget;
        bozo::fcompare(ctx, bozo::ps2f::lt(wide2, absTargetYawFromTarget));
        call.leave(v0, 0);
        if (bozo::fcond(ctx))
        {
            shotTargetDist2 = as<AiRecord>(ai)->shotTargetDist;
            f[0] = shotTargetDist2;
            bozo::fcompare(ctx, bozo::ps2f::lt(shotTargetDist2, projDistance));
            if (bozo::fcond(ctx))
                call.leave(v0, 1);
        }
        else
        {
            {
                const uint32_t sHADOW_RANGE2 = sdata->SHADOW_RANGE;
                const uint32_t halfShadowRange2 = bozo::fmul(ctx, sHADOW_RANGE2, f[20]);
                bozo::fcompare(ctx, bozo::ps2f::lt(projDistance, halfShadowRange2));
                f[0] = halfShadowRange2;
            }
            if (bozo::fcond(ctx))
                call.leave(v0, 1);
            else
            {
                shotTargetDist3 = as<AiRecord>(ai)->shotTargetDist;
                f[0] = shotTargetDist3;
                bozo::fcompare(ctx, bozo::ps2f::lt(shotTargetDist3, projDistance));
                if (bozo::fcond(ctx))
                    call.leave(v0, 1);
                else
                    keep();
            }
        }
        detonate = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (!detonate)
            return finish();
    }
    as<Vehicle>(self)->padButtonsByte3 = static_cast<uint8_t>(call.reg(v0));
    as<AiRecord>(ai)->attackStateTime = 0;
    as<AiRecord>(ai)->specialAttackActive = 0;
    finish();
}
TMB_RESUMES(0x107cf8, 0x107d38u, 0x107d70u);

// void Vehicle::aiToPlayerLOSCheck(void): with ai + 0x5fc set and a target (the driver's +0x164): the unseen time (ai
// + 0x4b0) counts on by the frame's (+0x20c8) while under 300; within 1300 of distance (ai + 0x20, 0x4f7170) a line
// of sight test (hdLosTest) from 5 above the car's position (+0x1d0, plus its height +0x394) to 5 above the target's
// halves the time when clear. Under 60 frames unseen: ai + 0x598 = |ai + 0x28| under pi/4 (0x4f7174) (and ai + 0x59c
// set with it), ai + 0x5a0 = |ai + 0x24| under 35 degrees (0x4f7178) (and ai + 0x5a4 set with it); else all four are
// cleared.
TMB_ROUTINE(0x104468, "aiToPlayerLOSCheck__7Vehicle", calls, none)
{
    uint32_t targetDistance;
    uint32_t near;
    uint32_t losFromZ;
    uint32_t bottomZ;
    uint32_t losBaseZ;
    uint32_t losFromZ2;
    uint32_t losToZ;
    uint32_t losToZ2;
    uint32_t losCheckThisFrame;
    uint32_t unseenTime3;
    uint32_t targetPos;
    uint32_t unseenTime;
    uint32_t unseenBelow300;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kLosTest = 0x1d02b8, kFromCopied = 0x1044e0, kToCopied = 0x104510, kTested = 0x104530,
        kNear = 0x44a28000 /* 1300f */, kPitchLimit = 0x4f7174, kYawLimit = 0x4f7178, kFive = 0x40a00000
    };
    const RegVar unseenShort{call, v0}; // v0, role 11
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &absAngle = f[0]; // f0, role 8
    uint32_t &angleLimit = f[1]; // f1, role 6
    uint32_t &losLift = f[20]; // f20
    const auto finish = [&] {
        f[20] = as<VehicleAiToPlayerLOSCheckFrame>(call.sp())->savedF20;
        call.close64(0x60, {{ra, 0x40}, {s1, 0x30}, {s0, 0x20}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s1, 0x30}, {ra, 0x40}, {s0, 0x20}});
        thisVehicle.setFull(call.reg64(a0));
        vehicle = thisVehicle;
        as<VehicleAiToPlayerLOSCheckFrame>(call.sp())->savedF20 = f[20];
        const uint32_t self = vehicle;
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        call.leave(a0, ai);
        losCheckThisFrame = as<AiRecord>(ai)->losCheckThisFrame;
        call.leave(v0, losCheckThisFrame);
        if (wide(losCheckThisFrame) == 0)
            return finish();
        {
            unseenTime = as<AiRecord>(ai)->unseenTime;
            unseenBelow300 = static_cast<int32_t>(unseenTime) < 300;
            call.leave(v0, unseenBelow300);
            call.leave(v1, unseenTime);
        }
        if (wide(unseenBelow300) != 0)
        {
            {
                const uint32_t frameTime = as<Vehicle>(self)->frameTime;
                const uint32_t unseenTime2 = unseenTime + frameTime;
                as<AiRecord>(ai)->unseenTime = unseenTime2;
            }
        }
        {
            const uint32_t driver = as<Vehicle>(self)->driver;
            targetPos = as<Driver>(driver)->targetPos;
            call.leave(v0, driver);
            call.leave(v1, targetPos);
        }
        if (wide(targetPos) == 0)
            return finish();
        targetDistance = as<AiRecord>(ai)->targetDistance;
        f[1] = targetDistance;
        near = kNear;
        f[0] = near;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, near));
        if (!bozo::fcond(ctx))
            call.leave(v0, as<AiRecord>(ai)->unseenTime);
        else
        {
            if (call.callGuest(8, kCopyVector, kFromCopied, {argIn64(a0, call.reg64(sp)), argIn(a1, self + 0x1d0)}))
                return;
            from = kFromCopied;
        }
    }
    const uint32_t self = vehicle;
    // type: self Vehicle
    const uint32_t frame = call.sp();
    if (from == kFromCopied)
    {
        {
            const uint32_t fiveConst = kFive;
            losLift = kFive;
            losFromZ = as<VehicleAiToPlayerLOSCheckFrame>(frame)->losFromZ;
            const uint32_t framePlus16 = frame + 0x10;
            bottomZ = as<Vehicle>(self)->bottomZ;
            f[1] = bottomZ;
            const uint32_t driver2 = as<Vehicle>(self)->driver;
            losBaseZ = bozo::fadd(ctx, losFromZ, bottomZ);
            const uint32_t targetPos2 = as<Driver>(driver2)->targetPos;
            losFromZ2 = bozo::fadd(ctx, losBaseZ, losLift);
            f[0] = losFromZ2;
            as<VehicleAiToPlayerLOSCheckFrame>(frame)->losFromZ = losFromZ2;
            call.leave(at, fiveConst);
            call.leave(v0, driver2);
            call.leave(a0, framePlus16);
            call.leave(a1, targetPos2);
            call.leave(s0, framePlus16);
        }
        if (call.callGuest(8, kCopyVector, kToCopied))
            return;
        from = kToCopied;
    }
    if (from == kToCopied)
    {
        losToZ = as<VehicleAiToPlayerLOSCheckFrame>(frame)->losToZ;
        call.move(a1, s0);
        call.move(a0, sp);
        call.leave(a2, 0);
        losToZ2 = bozo::fadd(ctx, losToZ, losLift);
        f[0] = losToZ2;
        call.leave(a3, 0);
        as<VehicleAiToPlayerLOSCheckFrame>(frame)->losToZ = losToZ2;
        if (call.callGuest(8, kLosTest, kTested))
            return;
        from = kTested;
    }
    if (from == kTested)
    {
        const bool clear = call.reg64(v0) != 0;
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        call.leave(a0, ai);
        if (clear)
        {
            unseenTime3 = as<AiRecord>(ai)->unseenTime;
            const bool unseen = wide(unseenTime3) != 0;
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(unseenTime3) >> 1));
            if (unseen)
                as<AiRecord>(ai)->unseenTime = call.reg(v0);
        }
        call.leave(v0, as<AiRecord>(ai)->unseenTime);
    }
    const uint32_t ai = call.reg(a0);
    // type: ai AiRecord
    unseenShort = static_cast<int32_t>(call.reg(v0)) < 60;
    if (unseenShort.full() == 0)
    {
        as<AiRecord>(ai)->targetSeenAhead = 0;
        as<AiRecord>(ai)->facedByTarget = 0;
        as<AiRecord>(ai)->facedByTargetLatch = 0;
        as<AiRecord>(ai)->targetAhead = 0;
        return finish();
    }
    // Within a limit: the flag (v0) stored, and its partner set with it.
    const auto within = [&](uint32_t angle, uint32_t limit, uint32_t flag, uint32_t partner) {
        f[0] = call.read<uint32_t>(ai + angle);
        angleLimit = call.read<uint32_t>(limit);
        absAngle &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absAngle, angleLimit));
        call.leave(v0, bozo::fcond(ctx) ? 1 : 0);
        call.write<uint32_t>(ai + flag, call.reg(v0));
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, 1);
            call.write<uint32_t>(ai + partner, 1);
        }
    };
    within(0x28, kPitchLimit, 0x598, 0x59c);
    within(0x24, kYawLimit, 0x5a0, 0x5a4);
    finish();
}
TMB_RESUMES(0x104468, 0x1044e0u, 0x104510u, 0x104530u);
TMB_WAITS(0x104468);

// bool Vehicle::aiCheckForGoodRearShot(float distance, float angle): no with ai + 0x614 set, unless |+0x2dc| is under
// 0.5 and the target's offset x (mathfMulVec(+0xd0, target + 0x1e0, frame)) is under 1.5 in size. The rear weapon's
// angle (ai + 0x480 through the table at 0x4e48f0: 5, 30 or 15 degrees, halved within 50 of distance, ai + 0x20); yes
// when `b` is under 15 degrees (0x4f71e8), `a` under the angle and aiIsPlayerLookingAtAIEnoughForAIToShoot: the
// vehicle's +0x2804 cleared before it, attack state 7 after.
TMB_ROUTINE(0x105e88, "aiCheckForGoodRearShot__7Vehicleff", calls, none)
{
    uint32_t absSteerRatio;
    uint32_t targetDistance;
    uint32_t maxFactor;
    uint32_t firedSinceNear;
    uint32_t rearIndex;
    uint32_t rearInTable;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kLooking = 0x106010, kSetAttackState = 0x1068e8,
        kTransformed = 0x105eec, kLooked = 0x105fd4, kStateSet = 0x105fe4, kTable = 0x4e48f0,
        kNarrow = 0x105f58, kWide = 0x105f64, kMiddle = 0x105f70,
        kFive = 0x3db2b8c3 /* 0.0872665f */, kThirty = 0x3f060a92 /* 0.523599f */, kFifteen = 0x3e860a92 /* 0.261799f */, kMaxFactor = 0x3e860a92 /* 0.261799f */,
        kHalf = 0x3f000000, kOneAndHalf = 0x3fc00000, kFifty = 0x42480000
    };
    const RegVar playerLooking{call, v0}; // v0, role 10
    const RegVar thisVehicle{call, s0}; // s0, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &absOffsetX = f[0]; // f0, role 5
    uint32_t &rearAngle = f[2]; // f2
    const auto finish = [&] {
        f[21] = as<VehicleAiCheckForGoodRearShotFrame>(call.sp())->savedF21;
        f[20] = as<VehicleAiCheckForGoodRearShotFrame>(call.sp())->savedF20;
        call.close64(0x60, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    const auto answer = [&] {
        call.move(v0, s2);
        finish();
    };
    uint32_t from = call.from;
    if (from == kStateSet)
    {
        call.leave(s2, 1);
        return answer();
    }
    if (from == kLooked)
    {
        if (call.reg64(v0) == 0)
        {
            call.move(a0, s0);
            return answer();
        }
        if (call.callGuest(8, kSetAttackState, kStateSet, {argIn64(a0, call.reg64(s0)), argIn(a1, 7)}))
            return;
        call.leave(s2, 1);
        return answer();
    }
    if (from == 0)
    {
        call.open64(0x60, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        call.leave(at, kHalf);
        f[1] = kHalf;
        call.leave(s2, 0);
        call.leave(s1, 1);
        as<VehicleAiCheckForGoodRearShotFrame>(call.sp())->savedF21 = f[21];
        thisVehicle.setFull(call.reg64(a0));
        as<VehicleAiCheckForGoodRearShotFrame>(call.sp())->savedF20 = f[20];
        f[21] = f[12];
        const uint32_t self = thisVehicle;
        absSteerRatio = as<Vehicle>(self)->steerRatio & 0x7fffffffu;
        f[0] = absSteerRatio;
        bozo::fcompare(ctx, bozo::ps2f::lt(absSteerRatio, f[1]));
        f[20] = f[13];
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t driver = as<Vehicle>(self)->driver;
                const uint32_t vector = self + 0xd0;
                const uint64_t frameAddr = call.reg64(sp);
                const uint32_t targetVehicle = as<Driver>(driver)->targetVehicle;
                const uint32_t out = targetVehicle + 0x1e0;
                call.leave(v0, driver);
                call.leave(a0, vector);
                call.leave(a1, out);
                call.leave64(a2, frameAddr);
            }
            if (call.callGuest(8, kMulVec, kTransformed))
                return;
            from = kTransformed;
        }
    }
    if (from == kTransformed)
    {
        f[0] = as<VehicleAiCheckForGoodRearShotFrame>(call.sp())->targetOffsetX;
        call.leave(at, kOneAndHalf);
        f[1] = kOneAndHalf;
        absOffsetX &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absOffsetX, f[1]));
        if (bozo::fcond(ctx))
            call.leave(s1, 0);
    }
    const uint32_t self = thisVehicle;
    const uint32_t ai = as<Vehicle>(self)->ai;
    // type: ai AiRecord
    call.leave(a1, ai);
    if (call.reg64(s1) != 0)
    {
        firedSinceNear = as<AiRecord>(ai)->firedSinceNear;
        call.leave(v0, firedSinceNear);
        if (wide(firedSinceNear) != 0)
            return answer();
    }
    {
        const uint32_t rearWeapon = as<AiRecord>(ai)->rearWeapon;
        rearIndex = rearWeapon - 1;
        rearInTable = wide(rearIndex) < 11;
        call.leave(v1, rearInTable);
        call.leave(a0, rearIndex);
    }
    const bool inTable = wide(rearInTable) != 0;
    call.leave(v0, 0x4e0000);
    uint32_t target = kMiddle;
    if (inTable)
    {
        {
            const uint32_t rearJumpOffset = rearIndex << 2;
            const uint32_t jumpTable = kTable;
            // type: jumpEntryAt GameConst 0x170
            const uint32_t jumpEntryAt = rearJumpOffset + jumpTable;
            const uint32_t aiCheckForGoodRearShotJumps = element<&GameConst::aiCheckForGoodRearShotJumps>(jumpEntryAt);
            target = aiCheckForGoodRearShotJumps;
            call.leave(v0, jumpTable);
            call.leave(v1, jumpEntryAt);
            call.leave(a0, aiCheckForGoodRearShotJumps);
        }
    }
    switch (target)
    {
    case kNarrow:
        rearAngle = kFive;
        break;
    case kWide:
        rearAngle = kThirty;
        break;
    case kMiddle:
        rearAngle = kFifteen;
        break;
    default: // not in the table
        call.jumpGuest(target);
        return;
    }
    targetDistance = as<AiRecord>(ai)->targetDistance;
    f[1] = targetDistance;
    call.leave(at, kFifty);
    f[0] = kFifty;
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(at, kHalf);
        f[0] = kHalf;
        rearAngle = bozo::fmul(ctx, rearAngle, f[0]);
    }
    maxFactor = kMaxFactor;
    f[0] = maxFactor;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], maxFactor));
    call.move(v0, s2);
    if (!bozo::fcond(ctx))
        return finish();
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], rearAngle));
    if (!bozo::fcond(ctx))
        return finish();
    as<Vehicle>(self)->warningShots = 0;
    if (call.callGuest(8, kLooking, kLooked, {argIn64(a0, thisVehicle.full())}))
        return;
    call.move(a0, s0);
    if (playerLooking.full() == 0)
        return answer();
    if (call.callGuest(8, kSetAttackState, kStateSet, {argIn(a1, 7)}))
        return;
    call.leave(s2, 1);
    answer();
}
TMB_RESUMES(0x105e88, 0x105eecu, 0x105fd4u, 0x105fe4u);
TMB_WAITS(0x105e88);

namespace
{
    // aiCheckGasCanDetonation and aiCheckTowTruckDetonation: the same code over the projectile at self +
    // `projectile`, with the side angle at `wide` (110 degrees in both); the tow truck's clears the AI's fire flags
    // without a projectile only when its +0x23bc is clear. `entry` is the routine's address: its two call returns
    // follow it at +0x30 and +0x60.
    void drx_aiCheckDetonation(const Call &call, uint32_t projectile, uint32_t wide, uint32_t entry, bool towTruck)
    {
        enum
        {
            at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
        };
        enum : uint32_t
        {
            kManhatDist = 0x1dbb28, kHalf = 0x3f000000
        };
        const uint32_t kFromCar = entry + 0x30, kFromTarget = entry + 0x60;
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
        uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x20, {{s0, 0}, {ra, 0x10}});
            call.move(s0, a0);
            const uint32_t self = call.reg(s0);
            // type: self Vehicle
            bool none = true;
            call.leave(a0, call.read<uint32_t>(self + projectile));
            // type: a0 Weapon
            if (call.reg64(a0) != 0)
            {
                call.leave(a0, as<Weapon>(call.reg(a0))->model);
                none = call.reg64(a0) == 0;
                call.leave(a0, call.reg(a0) + 0x10);
            }
            if (none)
            {
                if (towTruck)
                {
                    call.leave(v0, as<Vehicle>(self)->specialActive);
                    if (call.reg64(v0) != 0)
                        return finish();
                }
                const uint32_t ai = as<Vehicle>(self)->ai;
                // type: ai AiRecord
                call.leave(v0, ai);
                as<AiRecord>(ai)->attackStateTime = 0;
                as<AiRecord>(ai)->specialAttackActive = 0;
                return finish();
            }
            if (call.callGuest(8, kManhatDist, kFromCar, {argIn(a1, self + 0x1d0)}))
                return;
            from = kFromCar;
        }
        const uint32_t self = call.reg(s0);
        // type: self Vehicle
        if (from == kFromCar)
        {
            f[1] = sdata->GAS_CAN_RANGE;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            if (!bozo::fcond(ctx))
                return finish();
            call.leave(v0, call.read<uint32_t>(self + projectile));
            // type: v0 Weapon
            call.leave(v1, as<Vehicle>(self)->driver);
            // type: v1 Driver
            call.leave(a0, as<Weapon>(call.reg(v0))->model);
            call.leave(a1, as<Driver>(call.reg(v1))->targetVehicle);
            call.leave(a0, call.reg(a0) + 0x10);
            call.leave(a1, call.reg(a1) + 0x1d0);
            if (call.callGuest(8, kManhatDist, kFromTarget))
                return;
        }
        // kFromTarget: the distance to the target in f0.
        const uint32_t ai = as<Vehicle>(self)->ai;
        // type: ai AiRecord
        call.leave(v1, ai);
        f[2] = f[0];
        call.leave(a0, as<AiRecord>(ai)->rearFuse);
        call.move(a1, v1);
        const auto detonate = [&] {
            as<Vehicle>(self)->padButtonsByte3 = static_cast<uint8_t>(call.reg(v0));
            as<AiRecord>(ai)->attackStateTime = 0;
            as<AiRecord>(ai)->specialAttackActive = 0;
        };
        if (call.reg64(a0) != 0)
        {
            // A fuse: it burns down by the frame's time (+0x20c8).
            call.leave(v0, as<Vehicle>(self)->frameTime);
            call.leave(v0, call.reg(a0) - call.reg(v0));
            as<AiRecord>(ai)->rearFuse = call.reg(v0);
            if (static_cast<int64_t>(call.reg64(v0)) > 0)
                return finish();
            call.leave(v0, 1);
            as<Vehicle>(self)->padButtonsByte3 = 1;
            as<AiRecord>(ai)->rearFuse = 0;
            as<AiRecord>(ai)->specialAttackActive = 0;
            as<AiRecord>(ai)->attackStateTime = 0;
            return finish();
        }
        const auto keep = [&] { as<AiRecord>(ai)->shotTargetDist = f[2]; };
        f[0] = as<Vehicle>(self)->steerInputX;
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        bool idle = bozo::fcond(ctx);
        if (idle)
        {
            f[0] = as<Vehicle>(self)->steerInputY;
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            idle = bozo::fcond(ctx);
        }
        if (idle)
        {
            f[0] = as<Vehicle>(self)->steerInputZ;
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            idle = bozo::fcond(ctx);
        }
        if (!idle)
        {
            f[0] = as<AiRecord>(ai)->shotTargetDist;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
            const bool away = bozo::fcond(ctx);
            f[0] = sdata->GAS_CAN_RANGE;
            if (away)
            {
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
                call.leave(v0, 1);
                if (bozo::fcond(ctx))
                {
                    detonate();
                    return finish();
                }
            }
            keep();
            return finish();
        }
        f[0] = as<AiRecord>(ai)->targetYawFromTarget;
        f[1] = call.read<uint32_t>(wide);
        f[0] &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.leave(v0, 0);
        if (bozo::fcond(ctx))
        {
            f[0] = sdata->GAS_CAN_RANGE;
            call.leave(at, kHalf);
            f[1] = kHalf;
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
            if (bozo::fcond(ctx))
            {
                f[0] = as<AiRecord>(ai)->shotTargetDist;
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
                if (bozo::fcond(ctx))
                    call.leave(v0, 1);
            }
        }
        else
        {
            f[0] = sdata->GAS_CAN_RANGE;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
            if (bozo::fcond(ctx))
                call.leave(v0, 1);
            else
            {
                f[0] = as<AiRecord>(ai)->shotTargetDist;
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
                if (bozo::fcond(ctx))
                    call.leave(v0, 1);
                else
                    keep();
            }
        }
        const bool fire = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (fire)
            detonate();
        finish();
    }
}

// void Vehicle::aiCheckGasCanDetonation(void): with a gas can out (+0x23ac) whose object (+0x130) is past
// GAS_CAN_RANGE from the vehicle (mathfManhatDist with +0x1d0): its distance to the target (the driver's +0xb4, its
// +0x1d0) decides. A fuse (ai + 0x590) burns down by the frame's time and detonates at 0. Steering idle (+0x2810,
// +0x2814, +0x2818 all 0): off to a side (|ai + 0x28| over 110 degrees, 0x4f7248) it detonates past half the range
// and moving away (the distance over the last, ai + 0x3dc); ahead within the range or moving away; else the distance
// is kept. Otherwise moving away and past the range detonates, else the distance is kept. Detonating: the pad's +0x593
// set, ai + 0x488 and ai + 0x604 cleared, as they are with no can out.
TMB_ROUTINE(0x107940, "aiCheckGasCanDetonation__7Vehicle", calls, none)
{
    drx_aiCheckDetonation(call, 0x23ac, 0x4f7248, 0x107940, false);
}
TMB_RESUMES(0x107940, 0x107970u, 0x1079a0u);

// void Vehicle::aiCheckTowTruckDetonation(void): as aiCheckGasCanDetonation for the tow truck's projectile (+0x24b0;
// the side angle at 0x4f724c); with none out, the flags are cleared only when +0x23bc is clear.
TMB_ROUTINE(0x107b18, "aiCheckTowTruckDetonation__7Vehicle", calls, none)
{
    drx_aiCheckDetonation(call, 0x24b0, 0x4f724c, 0x107b18, true);
}
TMB_RESUMES(0x107b18, 0x107b48u, 0x107b78u);

// void Vehicle::aiPickRearWeapon(void): from a random weapon (mathfRand(0, 12); past 11 it wraps to 1) up to 12
// tries for one the AI weighs for the rear (ai + 0x3ac + w * 4 not 0) and aiGoodRearWeaponToPick accepts: it becomes
// the AI's rear weapon (ai + 0x480), ai + 0x47c cleared first. Found: the forward weapon (ai + 0x47c) follows from
// it through the table at 0x4e48a0 (1: 1, 4 and 5: 4, 6: 2, 7: 7, 8: 6, 9: 3; 2, 3 and others: the vehicle's
// +0x2140), attack state 2 (aiSetAttackState); a forward weapon without ammunition (+0x22c4 + w * 4 not above 0)
// gets 1.
TMB_ROUTINE(0x1054d8, "aiPickRearWeapon__7Vehicle", calls, none)
{
    uint32_t rearIndex;
    uint32_t launcher;
    uint32_t rearInTable;
    uint32_t weaponAmmo;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kGoodRearWeaponToPick = 0x101450, kSetAttackState = 0x1068e8,
        kFirst = 0x105508, kLoop = 0x105518, kAsked = 0x105550, kTableStateSet = 0x1055ec, kSpecialStateSet = 0x105608,
        kTable = 0x4e48a0, kSpecial = 0x1055f4
    };
    const RegVar moreTries{call, v0}; // v0, role 5
    const RegVar candidateInRange{call, v1}; // v1, role 2
    const RegVar aiRec{call, a0}; // a0, role 4
    const RegVar thisVehicle{call, s1}; // s1, role 1
    const RegVar tryCount{call, s2}; // s2, role 1,2
    const RegVar candidateWeapon{call, s0}; // s0
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &rearWeight = f[0]; // f0, role 2
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
        {
            const uint64_t vehicleArg = call.reg64(a0);
            vehicle = static_cast<uint32_t>(vehicleArg);
            call.leave(a0, 0);
            call.leave(a1, 12);
            thisVehicle.setFull(vehicleArg);
            tryCount = 0;
            call.leave(s3, 0);
        }
        if (call.callGuest(8, kRand, kFirst))
            return;
        from = kFirst;
    }
    const uint32_t self = vehicle;
    if (from == kFirst)
    {
        {
            const uint32_t ai2 = as<Vehicle>(self)->ai;
            const uint64_t randomWeapon = call.reg64(v0);
            as<AiRecord>(ai2)->chosenWeapon = 0;
            call.leave(a0, ai2);
            candidateWeapon.setFull(randomWeapon);
        }
    }
    while (from == kFirst || from == kLoop || from == kAsked)
    {
        if (from == kLoop)
            aiRec = as<Vehicle>(self)->ai;
        if (from != kAsked)
        {
            call.leave(v0, 1);
            candidateInRange = static_cast<int64_t>(candidateWeapon.full()) < 12;
            if (candidateInRange.full() == 0)
                call.move(s0, v0);
            {
                f[1] = 0;
                const uint32_t weaponOffset = candidateWeapon << 2;
                const uint32_t aiRecord = aiRec + weaponOffset;
                rearWeight = as<AiRecord>(aiRecord)->rearWeaponWeight[0];
                call.leave(v0, aiRecord);
            }
            bozo::fcompare(ctx, bozo::ps2f::eq(rearWeight, 0u));
            call.move(a0, s1);
            if (!bozo::fcond(ctx))
            {
                if (call.callGuest(8, kGoodRearWeaponToPick, kAsked, {argIn64(a1, candidateWeapon.full())}))
                    return;
                from = kAsked;
            }
        }
        if (from == kAsked && call.reg64(v0) != 0)
        {
            {
                const uint32_t ai3 = as<Vehicle>(self)->ai;
                as<AiRecord>(ai3)->rearWeapon = candidateWeapon;
                call.leave(a0, ai3);
                call.leave(s3, 1);
            }
        }
        const bool found = call.reg64(s3) != 0;
        tryCount = tryCount + 1;
        if (found)
            break;
        moreTries = static_cast<int64_t>(tryCount.full()) < 12;
        const bool more = moreTries.full() != 0;
        candidateWeapon = candidateWeapon + 1;
        if (!more)
            return finish();
        if (call.checkpoint(32, kLoop))
            return;
        from = kLoop;
    }
    if (from != kTableStateSet && from != kSpecialStateSet)
    {
        const uint32_t ai = as<Vehicle>(self)->ai;
        {
            // type: ai AiRecord
            const uint32_t rearWeapon = as<AiRecord>(ai)->rearWeapon;
            rearIndex = rearWeapon - 1;
            rearInTable = wide(rearIndex) < 9;
            call.leave(v1, rearInTable);
            call.leave(a0, rearIndex);
            call.leave(a2, ai);
        }
        const bool inTable = wide(rearInTable) != 0;
        call.leave(v0, 0x4e0000);
        uint32_t target = kSpecial;
        if (inTable)
        {
            {
                const uint32_t rearJumpOffset = rearIndex << 2;
                const uint32_t jumpTable = kTable;
                // type: jumpEntryAt GameConst 0x120
                const uint32_t jumpEntryAt = rearJumpOffset + jumpTable;
                const uint32_t aiPickRearWeaponJumps = element<&GameConst::aiPickRearWeaponJumps>(jumpEntryAt);
                target = aiPickRearWeaponJumps;
                call.leave(v0, jumpTable);
                call.leave(v1, jumpEntryAt);
                call.leave(a0, aiPickRearWeaponJumps);
            }
        }
        uint32_t weapon = 0;
        switch (target)
        {
        case 0x1055b0: weapon = 1; break;
        case 0x1055b8: weapon = 4; break;
        case 0x1055c0: weapon = 2; break;
        case 0x1055c8: weapon = 7; break;
        case 0x1055d0: weapon = 6; break;
        case 0x1055d8: weapon = 3; break;
        case kSpecial: break;
        default: // not in the table
            call.jumpGuest(target);
            return;
        }
        if (target != kSpecial)
        {
            {
                const uint32_t chosenWeapon2 = weapon;
                const uint64_t vehicleSaved = thisVehicle.full();
                as<AiRecord>(ai)->chosenWeapon = chosenWeapon2;
                call.leave(v0, chosenWeapon2);
                call.leave64(a0, vehicleSaved);
                call.leave(a1, 2);
            }
            if (call.callGuest(8, kSetAttackState, kTableStateSet))
                return;
        }
        else
        {
            {
                const uint32_t launcherWeapon = as<Vehicle>(self)->launcherWeapon;
                const uint64_t vehicleSaved2 = thisVehicle.full();
                as<AiRecord>(ai)->chosenWeapon = launcherWeapon;
                call.leave(v0, launcherWeapon);
                call.leave64(a0, vehicleSaved2);
                call.leave(a1, 2);
            }
            if (call.callGuest(8, kSetAttackState, kSpecialStateSet))
                return;
        }
    }
    {
        const uint32_t ai4 = as<Vehicle>(self)->ai;
        const uint32_t weaponAmmoAt = self + offsetof(Vehicle, weaponAmmo[0]);
        const uint32_t chosenWeapon = as<AiRecord>(ai4)->chosenWeapon;
        const uint32_t weaponOffset2 = chosenWeapon << 2;
        launcher = weaponAmmoAt + weaponOffset2;
        weaponAmmo = element<&Launcher::weaponAmmo>(launcher);
        call.leave(v0, weaponOffset2);
        call.leave(v1, weaponAmmo);
        call.leave(a0, launcher);
    }
    if (static_cast<int64_t>(wide(weaponAmmo)) <= 0)
    {
        call.leave(v0, 1);
        element<&Launcher::weaponAmmo>(launcher) = 1;
    }
    finish();
}
TMB_RESUMES(0x1054d8, 0x105508u, 0x105518u, 0x105550u, 0x1055ecu, 0x105608u);
TMB_WAITS(0x1054d8);
// void Vehicle::aiUpdateSnipeMode(void): the AI (+0x2004) counts its snipe time (+0x46c) up by the frame step
// (+0x20c8) and, under 1, grows +0x3f8 by 1/10800. It gives up sniping (t0) with fewer than 2 AI cars hunting
// (game + 0x1b3dcc), after 3600, or with +0x4b0 under 10 and +0x20 under 100. When the driver (+0x2008) has reached
// its point (+0x200 or +0x208 equal to +0x20c): giving up, either aiPerformBeadOnHuntCs (no target at +0x1a54 and
// |AI +0x24| under pi/4) or a flight to a new spot (aiGetFleeSpot(0), +0x46c and +0x618 0,
// aiStartTurnToNewCruisePoint, driverSetDrivingMode(2), driverGetNewPointInFrontOfVehicle); staying, at +0x200 the
// driver's +8 is set to 1 (and AI +0x438, +0x5e8 0) unless it is. Last the AI's +0x494 and +0x49c are cleared.
// s0 this, a1/a3 the AI, a0 the driver, t0 giving up, t1 1.
TMB_ROUTINE(0x106dc0, "aiUpdateSnipeMode__7Vehicle", calls, none)
{
    uint32_t targetDistance;
    uint32_t targetYaw;
    uint32_t quarterPi;
    uint32_t currentPoint;
    uint32_t goalPoint;
    uint32_t nextPoint;
    uint32_t recentHit;
    uint32_t drivingState;
    uint32_t ai;
    uint32_t frameTime;
    uint32_t sniperModeTime;
    uint32_t sniperBelow3601;
    uint32_t unseenBelow10;
    uint32_t fewerThan2Ai;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiPerformBeadOnHuntCs = 0x103308, kAiStartTurnToNewCruisePoint = 0x1071a8, kAiGetFleeSpot = 0x107888, kDriverGetNewPointInFrontOfVehicle = 0x127e38, kDriverSetDrivingMode = 0x128520, kBeaded = 0x106ec0, kFled = 0x106ed0, kTurning = 0x106ee4, kDriving = 0x106ef0, kPointed = 0x106efc
    };
    const RegVar driverRec{call, a0}; // a0, role 4
    const RegVar aiBlock{call, a1}; // a1
    const RegVar snipeAiRecord{call, a3}; // a3
    const RegVar thisVehicle{call, s0}; // s0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absTargetYaw = f[0]; // f0, role 4
    uint32_t &aiConfidence = f[1]; // f1, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kBeaded:
        goto beaded;
    case kFled:
        goto fled;
    case kTurning:
        goto turning;
    case kDriving:
        goto driving;
    case kPointed:
        goto pointed;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        f[0] = 0x3f800000u;
        const uint64_t vehicle = call.reg64(a0);
        ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        frameTime = as<Vehicle>(static_cast<uint32_t>(vehicle))->frameTime;
        aiConfidence = as<AiRecord>(ai)->confidence;
        sniperModeTime = as<AiRecord>(ai)->sniperModeTime;
        call.leave(at, 0x3f800000);
        call.leave(v0, sniperModeTime);
        call.leave(v1, frameTime);
        aiBlock = ai;
        snipeAiRecord = ai;
        thisVehicle.setFull(vehicle);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(aiConfidence, 0x3f800000u));
    call.leave(v0, sniperModeTime + frameTime);
    as<AiRecord>(ai)->sniperModeTime = call.reg(v0);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t c9_25926eminus05 = 0x38c22e45u; // 9.25926e-05f
            const uint32_t newConfidence = bozo::fadd(ctx, aiConfidence, c9_25926eminus05);
            as<AiRecord>(ai)->confidence = newConfidence;
            f[0] = newConfidence;
        }
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t aiCountBase = game + 0x1b0000u;
        const uint32_t activeAiCount = fieldAt<&TheGame::activeAiCount>(aiCountBase + 0x3dcc);
        fewerThan2Ai = static_cast<int64_t>(wide(activeAiCount)) < 2;
        call.leave(v0, aiCountBase);
        call.leave(v1, fewerThan2Ai);
        call.leave(a0, 0x1b0000);
        call.leave(t0, 0);
    }
    if (wide(fewerThan2Ai) == 0)
    {
        {
            const uint32_t sniperModeTime2 = as<AiRecord>(ai)->sniperModeTime;
            sniperBelow3601 = static_cast<int64_t>(wide(sniperModeTime2)) < 3601;
            call.leave(v0, sniperBelow3601);
        }
        if (wide(sniperBelow3601) == 0)
        {
            call.leave(t0, 1);
            goto driver;
        }
        {
            const uint32_t unseenTime = as<AiRecord>(aiBlock)->unseenTime;
            unseenBelow10 = static_cast<int64_t>(wide(unseenTime)) < 10;
            call.leave(v0, unseenBelow10);
        }
        if (wide(unseenBelow10) == 0)
        {
            call.leave(a0, as<Vehicle>(thisVehicle)->driver);
            goto driverRead;
        }
        targetDistance = as<AiRecord>(aiBlock)->targetDistance;
        f[1] = targetDistance;
        call.leave(at, 0x42c80000); // 100.0f
        f[0] = 0x42c80000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, 0x42c80000u));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(thisVehicle)->driver);
            goto driverRead;
        }
    }
    call.leave(t0, 1);
driver:
    driverRec = as<Vehicle>(thisVehicle)->driver;
driverRead:
    currentPoint = as<Driver>(driverRec)->currentPoint;
    call.leave(a2, currentPoint);
    goalPoint = as<Driver>(driverRec)->goalPoint;
    call.leave(v1, goalPoint);
    call.leave(t1, 1);
    if (wide(currentPoint) != wide(goalPoint))
    {
        nextPoint = as<Driver>(driverRec)->nextPoint;
        call.leave(v0, nextPoint);
        call.leave64(ra, as<VehicleAiUpdateSnipeModeFrame>(call.sp())->savedRa);
        if (wide(nextPoint) != wide(goalPoint))
            goto restoreS0;
    }
    if (call.reg64(t0) == 0)
        goto stay;
    recentHit = as<Vehicle>(thisVehicle)->recentHit;
    call.leave(v0, recentHit);
    call.move(a0, s0);
    if (wide(recentHit) == 0)
    {
        targetYaw = as<AiRecord>(snipeAiRecord)->targetYaw;
        quarterPi = 0x3f490fdbu; // 0.785398f
        f[1] = quarterPi;
        absTargetYaw = targetYaw & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absTargetYaw, quarterPi));
        if (!bozo::fcond(ctx))
            goto flee;
        if (call.callGuest(8, kAiPerformBeadOnHuntCs, kBeaded, {argIn64(a0, thisVehicle.full())})) return;
    beaded:
        aiBlock = as<Vehicle>(thisVehicle)->ai;
        goto restore;
    }
flee:
    if (call.callGuest(8, kAiGetFleeSpot, kFled, {argIn(a1, 0)})) return;
fled:
    {
        const uint32_t aiRecord = as<Vehicle>(thisVehicle)->ai;
        // type: aiRecord AiRecord
        const uint64_t vehicleSaved = thisVehicle.full();
        as<AiRecord>(aiRecord)->sniperModeTime = 0;
        as<AiRecord>(aiRecord)->sniping = 0;
        call.leave(v0, aiRecord);
        if (call.callGuest(8, kAiStartTurnToNewCruisePoint, kTurning, {argIn64(a0, vehicleSaved)})) return;
    }
turning:
    if (call.callGuest(8, kDriverSetDrivingMode, kDriving, {argIn(a0, as<Vehicle>(thisVehicle)->driver), argIn(a1, 2)})) return;
driving:
    if (call.callGuest(8, kDriverGetNewPointInFrontOfVehicle, kPointed, {argIn(a0, as<Vehicle>(thisVehicle)->driver), argIn64(a1, thisVehicle.full())})) return;
pointed:
    aiBlock = as<Vehicle>(thisVehicle)->ai;
    goto restore;
stay:
    call.leave64(ra, as<VehicleAiUpdateSnipeModeFrame>(call.sp())->savedRa);
    if (call.reg64(a2) != call.reg64(v1))
        goto restoreS0;
    drivingState = as<Driver>(call.reg(a0))->drivingState;
    call.leave(v0, drivingState);
    thisVehicle.setFull(as<VehicleAiUpdateSnipeModeFrame>(call.sp())->savedS0);
    if (wide(drivingState) == call.reg64(t1))
        goto clear;
    as<Driver>(call.reg(a0))->drivingState = call.reg(t1);
    as<AiRecord>(snipeAiRecord)->snipeTime = 0;
    as<AiRecord>(snipeAiRecord)->modeFlag5e8 = 0;
restore:
    call.leave64(ra, as<VehicleAiUpdateSnipeModeFrame>(call.sp())->savedRa);
restoreS0:
    thisVehicle.setFull(as<VehicleAiUpdateSnipeModeFrame>(call.sp())->savedS0);
clear:
    as<AiRecord>(aiBlock)->attackClock494 = 0;
    as<AiRecord>(aiBlock)->aimedFireClock = 0;
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x106dc0, 0x106ec0u, 0x106ed0u, 0x106ee4u, 0x106ef0u, 0x106efcu);
TMB_WAITS(0x106dc0);

// void Vehicle::aiUpdatePickupGameMode(void): the worth of what the car holds, f4 = the sum of its 34 counts
// (+0x22c8, as floats) by the AI's (+0x2004) weights (+0x298). Hunting pickups (driver +0x2008 mode 5): with health
// (+0x3f4) under the AI's +0x44, +0x54 under +0x48, or the worth under +0x58, back to cruising: driverSetDrivingMode(3),
// gamePickCruiseZone(car, 0), AI +0x48, +0x4c, +0x45c 0. Cruising (mode 3), in a game mode (+0x1ae650) other than 0:
// past +0x60 + 60 * +0x4c in +0x45c, healthy (over +0x44) and worth over +0x58 or over the driver's target's
// (+0xb4) health, to pickups: driverSetDrivingMode(5), AI +0x48 0 and +0x54 health * mathfRandf(0.3 * +0x5c, +0x5c).
// s0 this, a1 the AI, a2 the driver, a0 the count down, v0/v1 the weights and counts.
TMB_ROUTINE(0x107500, "aiUpdatePickupGameMode__7Vehicle", calls, none)
{
    uint32_t weaponAmmo;
    uint32_t ammoF;
    uint32_t weaponWorth;
    uint32_t weaponHeldWorth;
    uint32_t health;
    uint32_t pickupMinHealth;
    uint32_t huntDamageTaken;
    uint32_t damageTolerance;
    uint32_t pickupMinWorth;
    uint32_t otherDamageTaken;
    uint32_t modeClock;
    uint32_t modeClockF;
    uint32_t health2;
    uint32_t pickupMinHealth2;
    uint32_t pickupMinWorth2;
    uint32_t health3;
    uint32_t health4;
    uint32_t damageTolerance2;
    uint32_t drivingMode;
    uint32_t ai2;
    uint64_t savedS0;
    uint64_t savedS02;
    uint64_t savedS03;
    uint32_t targetVehicle;
    uint32_t ai3;
    uint32_t ai4;
    uint64_t savedS04;
    uint32_t gameMode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDriverSetDrivingMode = 0x128520, kGamePickCruiseZone = 0x131db8, kMathfRandf = 0x1dc1d0, kCruising = 0x1075b8, kZoned = 0x1075c8, kHunting = 0x10768c, kRolled = 0x1076a4, kWorth = 0x107528
    };
    const RegVar worthCursor{call, v0}; // v0, role 1
    const RegVar countCursor{call, v1}; // v1, role 1
    const RegVar weaponsLeft{call, a0}; // a0, role 1,2
    const RegVar driverRec{call, a2}; // a2, role 1
    const RegVar aiBlock{call, a1}; // a1
    const RegVar thisVehicle{call, s0}; // s0
    uint32_t self = thisVehicle; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &toleranceRoll = f[0]; // f0, role 12
    uint32_t &heldWorth = f[4]; // f4
    switch (call.from)
    {
    case 0:
        break;
    case kWorth:
        goto worth;
    case kCruising:
        goto cruising;
    case kZoned:
        goto zoned;
    case kHunting:
        goto hunting;
    case kRolled:
        goto rolled;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            heldWorth = 0;
            const uint64_t vehicle = call.reg64(a0);
            const uint32_t weaponCountsAt = static_cast<uint32_t>(vehicle) + 0x22c8;
            const uint32_t ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
            const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
            const uint32_t weightsAt = ai + 0x298;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            worthCursor = weightsAt;
            countCursor = weaponCountsAt;
            weaponsLeft = 0x21;
            aiBlock = ai;
            driverRec = driver;
            thisVehicle.setFull(vehicleArg);
        }
    }
    while (true)
    {
worth:
        // type: a2 Driver
        // type: a1 AiRecord
        // type: v0 AiRecord 0x298
        // type: v1 Vehicle 0x22c8
        weaponAmmo = element<&Vehicle::weaponAmmo>(countCursor);
        ammoF = bozo::ps2f::fromInt(weaponAmmo);
        weaponWorth = element<&AiRecord::weaponWorth>(worthCursor);
        f[1] = weaponWorth;
        call.leave(v0, worthCursor + 4);
        call.leave(v1, countCursor + 4);
        weaponsLeft = weaponsLeft - 0x1;
        weaponHeldWorth = bozo::fmul(ctx, ammoF, weaponWorth);
        f[0] = weaponHeldWorth;
        heldWorth = bozo::fadd(ctx, heldWorth, weaponHeldWorth);
        if (static_cast<int64_t>(weaponsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kWorth)) return;
    }
    drivingMode = as<Driver>(driverRec)->drivingMode;
    call.leave(v1, drivingMode);
    call.leave(v0, 5);
    if (wide(drivingMode) != 5ull)
    {
        call.leave(v0, 3);
        goto cruiseMode;
    }
    health = as<Vehicle>(self)->health;
    f[1] = health;
    pickupMinHealth = as<AiRecord>(aiBlock)->pickupMinHealth;
    f[0] = pickupMinHealth;
    bozo::fcompare(ctx, bozo::ps2f::lt(health, pickupMinHealth));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
    {
        huntDamageTaken = as<AiRecord>(aiBlock)->huntDamageTaken;
        f[1] = huntDamageTaken;
        damageTolerance = as<AiRecord>(aiBlock)->damageTolerance;
        f[0] = damageTolerance;
        bozo::fcompare(ctx, bozo::ps2f::lt(damageTolerance, huntDamageTaken));
        if (bozo::fcond(ctx))
            goto toCruise;
        pickupMinWorth = as<AiRecord>(aiBlock)->pickupMinWorth;
        f[0] = pickupMinWorth;
        bozo::fcompare(ctx, bozo::ps2f::lt(heldWorth, pickupMinWorth));
        call.leave(v0, 0);
        if (!bozo::fcond(ctx))
            goto toCruise;
        call.leave(v0, 1);
    }
toCruise:
    call.leave64(ra, as<VehicleAiUpdatePickupGameModeFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto restoreS0;
    if (call.callGuest(8, kDriverSetDrivingMode, kCruising, {argIn(a0, as<Vehicle>(self)->driver), argIn(a1, 3)})) return;
cruising:
    if (call.callGuest(8, kGamePickCruiseZone, kZoned, {argIn(a0, sdata->game), argIn64(a1, thisVehicle.full()), argIn(a2, 0)})) return;
zoned:
    ai2 = as<Vehicle>(self)->ai;
    call.leave(v0, ai2);
    // type: v0 AiRecord
    as<AiRecord>(ai2)->huntDamageTaken = 0;
    as<AiRecord>(ai2)->otherDamageTaken = 0;
    as<AiRecord>(ai2)->modeClock = 0;
    goto done;
cruiseMode:
    // type: a2 Driver
    // type: a1 AiRecord
    call.leave64(ra, as<VehicleAiUpdatePickupGameModeFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
        goto restoreS0;
    {
        const uint32_t game = sdata->game;
        const uint32_t gameModeBase = game + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v0, gameModeBase);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, gameMode);
    }
    if (wide(gameMode) == 0)
    {
        savedS0 = as<VehicleAiUpdatePickupGameModeFrame>(call.sp())->savedS0;
        thisVehicle.setFull(savedS0);
        self = thisVehicle;
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    otherDamageTaken = as<AiRecord>(aiBlock)->otherDamageTaken;
    modeClock = as<AiRecord>(aiBlock)->modeClock;
    modeClockF = bozo::ps2f::fromInt(modeClock);
    f[3] = modeClockF;
    call.leave(at, 0x42700000); // 60.0f
    {
        const uint32_t cruisePointTime = as<AiRecord>(aiBlock)->cruisePointTime;
        const uint32_t damageTime = bozo::fmul(ctx, otherDamageTaken, 0x42700000u);
        const uint32_t cruiseTimeLimit = bozo::fadd(ctx, cruisePointTime, damageTime);
        bozo::fcompare(ctx, bozo::ps2f::lt(cruiseTimeLimit, modeClockF));
        f[0] = cruiseTimeLimit;
        f[1] = damageTime;
        f[2] = 0x42700000u;
    }
    if (!bozo::fcond(ctx))
    {
        savedS02 = as<VehicleAiUpdatePickupGameModeFrame>(call.sp())->savedS0;
        thisVehicle.setFull(savedS02);
        self = thisVehicle;
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    // type: s0 Vehicle
    health2 = as<Vehicle>(self)->health;
    f[1] = health2;
    pickupMinHealth2 = as<AiRecord>(aiBlock)->pickupMinHealth;
    f[0] = pickupMinHealth2;
    bozo::fcompare(ctx, bozo::ps2f::lt(pickupMinHealth2, health2));
    if (!bozo::fcond(ctx))
    {
        savedS03 = as<VehicleAiUpdatePickupGameModeFrame>(call.sp())->savedS0;
        thisVehicle.setFull(savedS03);
        self = thisVehicle;
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    // type: s0 Vehicle
    pickupMinWorth2 = as<AiRecord>(aiBlock)->pickupMinWorth;
    f[0] = pickupMinWorth2;
    bozo::fcompare(ctx, bozo::ps2f::lt(pickupMinWorth2, heldWorth));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
    {
        targetVehicle = as<Driver>(call.reg(a2))->targetVehicle;
        call.leave(v0, targetVehicle);
        // type: v0 Vehicle
        health3 = as<Vehicle>(targetVehicle)->health;
        f[0] = health3;
        bozo::fcompare(ctx, bozo::ps2f::lt(health3, heldWorth));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
            goto toPickups;
        call.leave(v0, 0);
    }
toPickups:
    // type: s0 Vehicle
    call.leave64(ra, as<VehicleAiUpdatePickupGameModeFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto restoreS0;
    if (call.callGuest(8, kDriverSetDrivingMode, kHunting, {argIn(a0, as<Vehicle>(self)->driver), argIn(a1, 5)})) return;
hunting:
    // type: s0 Vehicle
    ai3 = as<Vehicle>(self)->ai;
    call.leave(v0, ai3);
    {
         // type: v0 AiRecord
        const uint32_t c0_3 = 0x3e99999au; // 0.3f
        const uint32_t damageToleranceFraction = as<AiRecord>(ai3)->damageToleranceFraction;
        as<AiRecord>(ai3)->huntDamageTaken = 0;
        const uint32_t toleranceLow = bozo::fmul(ctx, damageToleranceFraction, c0_3);
        f[12] = toleranceLow;
        f[13] = damageToleranceFraction;
    }
    if (call.callGuest(8, kMathfRandf, kRolled)) return;
rolled:
    // type: s0 Vehicle
    health4 = as<Vehicle>(self)->health;
    ai4 = as<Vehicle>(self)->ai;
    call.leave(v0, ai4);
    // type: v0 AiRecord
    damageTolerance2 = bozo::fmul(ctx, health4, toleranceRoll);
    f[1] = damageTolerance2;
    as<AiRecord>(ai4)->damageTolerance = damageTolerance2;
done:
    call.leave64(ra, as<VehicleAiUpdatePickupGameModeFrame>(call.sp())->savedRa);
restoreS0:
    savedS04 = as<VehicleAiUpdatePickupGameModeFrame>(call.sp())->savedS0;
    thisVehicle.setFull(savedS04);
    self = thisVehicle;
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x107500, 0x107528u, 0x1075b8u, 0x1075c8u, 0x10768cu, 0x1076a4u);
TMB_WAITS(0x107500);

// void Vehicle::aiInit(void): an AI car: +0x2134 0, state (+0x580) 2, vehicleInit. In game mode 4 (+0x1ae650) its
// most health (+0x3f0) is 1.75 times, 100 for the kind 0x220 (+0x20a8); with +0x1ae654 2 (and +0x1b3db0 not 12) 1.25
// times; its health (+0x3f4) the most. Its driver (+0x2008): +0x1f0 0, +0xb8 the game + 0x155290, driverInit(car, that,
// 0). Its AI (+0x2004): +0x41c -1, aiSetToStartPoint(0), +0x14 the game + 0x1aadd0, aiSetAggressiveness(game
// +0x1b3ff0), aiInitWeaponPreferences, +0x260 from +0x1d0 (mathfCopyVector), +0x50 from +0xd0 (mathfCopyMatrix), AI
// +0x480 0, +0x20 10000, +0x47c 0, aiSetAttackState(0), then AI +0x594..+0x5cc and +0x608/+0x60c cleared. s0 this.
TMB_ROUTINE(0x1000c0, "aiInit__7Vehicle", calls, none)
{
    uint32_t targetDistance;
    uint32_t ai4;
    uint32_t difficulty;
    uint32_t gameMode;
    uint32_t level;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiSetToStartPoint = 0x100268, kAiInitWeaponPreferences = 0x100a38, kAiSetAggressiveness = 0x1010b8, kAiSetAttackState = 0x1068e8, kDriverInit = 0x125bb8, kVehicleInit = 0x1a3ef8, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kVehicleDone = 0x1000e0, kDriverDone = 0x1001ac, kPlaced = 0x1001c4, kAggressive = 0x1001f0, kWeapons = 0x1001f8, kVectorCopied = 0x100204, kMatrixCopied = 0x100210, kAttackSet = 0x100230
    };
    const RegVar gameBase{call, a1}; // a1, role 2
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &mostHealth = f[0]; // f0, role 4,5
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kVehicleDone:
        goto vehicleDone;
    case kDriverDone:
        goto driverDone;
    case kPlaced:
        goto placed;
    case kAggressive:
        goto aggressive;
    case kWeapons:
        goto weapons;
    case kVectorCopied:
        goto vectorCopied;
    case kMatrixCopied:
        goto matrixCopied;
    case kAttackSet:
        goto attackSet;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            as<Vehicle>(static_cast<uint32_t>(vehicle))->swapSteering = 0;
            as<Vehicle>(static_cast<uint32_t>(vehicle))->state = 2u;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, 2);
            thisVehicle.setFull(vehicleArg);
        }
    }
    if (call.callGuest(8, kVehicleInit, kVehicleDone)) return;
vehicleDone:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameModeBase = game + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v0, gameModeBase);
        call.leave(v1, gameMode);
        call.leave(a0, 4);
        gameBase = game;
        call.leave(a2, game);
    }
    if (wide(gameMode) == 4ull)
    {
        {
            {
                const uint32_t maxHealth = as<Vehicle>(self)->maxHealth;
                vehicleKind = as<Vehicle>(self)->vehicleKind;
                const uint32_t boostedMaxHealth = bozo::fmul(ctx, maxHealth, 0x3fe00000u);
                as<Vehicle>(self)->maxHealth = boostedMaxHealth;
                f[0] = boostedMaxHealth;
                f[1] = 0x3fe00000u;
            }
            call.leave(at, 0x3fe00000);
            call.leave(v0, vehicleKind);
            call.leave(v1, 0x220);
        }
        if (wide(vehicleKind) != 0x220ull)
            goto lastStand;
        call.leave(at, 0x42c80000); // 100.0f
        f[0] = 0x42c80000u;
        as<Vehicle>(self)->maxHealth = 0x42c80000u;
    }
lastStand:
    {
        const uint32_t difficultyBase = gameBase + 0x1a8000u;
        difficulty = fieldAt<&TheGame::difficulty>(difficultyBase + 0x6654);
        mostHealth = as<Vehicle>(self)->maxHealth;
        call.leave(v0, difficultyBase);
        call.leave(v1, difficulty);
        call.leave(a0, 2);
    }
    if (wide(difficulty) == 2ull)
    {
        {
            const uint32_t levelBase = call.reg(a2) + 0x1b0000u;
            level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
            call.leave(v0, levelBase);
            call.leave(v1, level);
            call.leave(a0, 0xc);
        }
        if (wide(level) == 0xcull)
            goto driver;
        call.leave(at, 0x3fa00000); // 1.25f
        {
            const uint32_t boostedMaxHealth2 = bozo::fmul(ctx, mostHealth, 0x3fa00000u);
            as<Vehicle>(self)->maxHealth = boostedMaxHealth2;
            const uint32_t maxHealth2 = as<Vehicle>(self)->maxHealth;
            mostHealth = maxHealth2;
            f[1] = 0x3fa00000u;
        }
    }
driver:
    {
        const uint32_t driver2 = as<Vehicle>(self)->driver;
        const uint32_t attractorPoints = gameBase + 0x155290u;
        as<Vehicle>(self)->health = mostHealth;
        const uint64_t vehicle2 = thisVehicle.full();
        as<Driver>(driver2)->lineSteerAngle = 0;
        as<Driver>(driver2)->attractorPoints = attractorPoints;
        call.leave(v0, attractorPoints);
        call.leave(v1, driver2);
        if (call.callGuest(8, kDriverInit, kDriverDone, {argIn(a0, driver2), argIn64(a1, vehicle2), argIn(a2, attractorPoints), argIn(a3, 0)})) return;
    }
driverDone:
    {
        const uint32_t ai = as<Vehicle>(self)->ai;
        const uint64_t vehicleSaved = thisVehicle.full();
        as<AiRecord>(ai)->cruiseZone = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, ai);
        if (call.callGuest(8, kAiSetToStartPoint, kPlaced, {argIn64(a0, vehicleSaved), argIn(a1, 0)})) return;
    }
placed:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t ai2 = as<Vehicle>(self)->ai;
        const uint32_t aggressivenessBase = game2 + 0x1b0000u;
        const uint32_t fleeSpots = game2 + 0x1aadd0u;
        const uint32_t aiAggressiveness = fieldAt<&TheGame::aiAggressiveness>(aggressivenessBase + 0x3ff0);
        as<AiRecord>(ai2)->fleeSpots = fleeSpots;
        const uint64_t vehicleSaved2 = thisVehicle.full();
        call.leave64(v0, 0x1aadd0ull);
        call.leave(v1, aggressivenessBase);
        if (call.callGuest(8, kAiSetAggressiveness, kAggressive, {argIn64(a0, vehicleSaved2), argIn(a1, aiAggressiveness), argIn(a2, ai2)})) return;
    }
aggressive:
    if (call.callGuest(8, kAiInitWeaponPreferences, kWeapons, {argIn64(a0, thisVehicle.full())})) return;
weapons:
    if (call.callGuest(8, kMathfCopyVector, kVectorCopied, {argIn(a0, self + 0x260), argIn(a1, self + 0x1d0)})) return;
vectorCopied:
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixCopied, {argIn(a0, self + 0x50), argIn(a1, self + 0xd0)})) return;
matrixCopied:
    {
        const uint32_t ai3 = as<Vehicle>(self)->ai;
        const uint64_t vehicleSaved3 = thisVehicle.full();
        targetDistance = 0x461c4000u; // 10000.0f
        f[0] = targetDistance;
        as<AiRecord>(ai3)->rearWeapon = 0;
        as<AiRecord>(ai3)->targetDistance = targetDistance;
        as<AiRecord>(ai3)->chosenWeapon = 0;
        call.leave(v0, ai3);
        if (call.callGuest(8, kAiSetAttackState, kAttackSet, {argIn64(a0, vehicleSaved3), argIn(a1, 0)})) return;
    }
attackSet:
    ai4 = as<Vehicle>(self)->ai;
    call.leave(v0, ai4);
    as<AiRecord>(ai4)->fireRearNow = 0;
    as<AiRecord>(ai4)->targetNear = 0;
    as<AiRecord>(ai4)->facedByTarget = 0;
    as<AiRecord>(ai4)->facedByTargetLatch = 0;
    as<AiRecord>(ai4)->targetSeenAhead = 0;
    as<AiRecord>(ai4)->beadChecked = 0;
    as<AiRecord>(ai4)->mayRam = 0;
    as<AiRecord>(ai4)->turningToShoot = 0;
    return finish();
}
TMB_RESUMES(0x1000c0, 0x1000e0u, 0x1001acu, 0x1001c4u, 0x1001f0u, 0x1001f8u, 0x100204u, 0x100210u, 0x100230u);
TMB_WAITS(0x1000c0);

// void Vehicle::aiCheckMachineGuns(void): with guns (AI +0x5a4) the AI (+0x2004) may fire them: f3 = |AI +0x24| (the
// angle), f2 the range (+0x20). Facing away (|+0x28| over 2.26893): within +0x1c and with f3 over the limit (2 degrees
// past 200, else 7 degrees less 2 per unit of range). Otherwise, with the game's +0x1b403c set: within +0x1c, past 300
// and under 10 degrees the range counts 0.75 times (0.75 again under 5 degrees); under 300 the angle is widened (under
// 150: 0.25 + 0.75 * range / 150 of it, else 1 + 3 * (range - 150) / 300 of it); then still within +0x1c and under
// 500, against a limit of +0x1c (range under 25), 1 degree (past 500) or between. Firing: +0x22c4 0 and +0x594 1.
// a2 this, a1/a3 the AI.
TMB_ROUTINE(0x1066d8, "aiCheckMachineGuns__7Vehicle", leaf, none)
{
    uint32_t targetYawFromTarget;
    uint32_t c2_26893;
    uint32_t targetYaw;
    uint32_t machineGunAimLimit;
    uint32_t targetDistance;
    uint32_t c0_0349066;
    uint32_t machineGunAimLimit2;
    uint32_t targetDistance2;
    uint32_t rad10;
    uint32_t rad5;
    uint32_t targetDistance3;
    uint32_t aiHealthRatioValid;
    uint32_t targetSeenAhead;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, sp = 29
    };
    const RegVar ownCar{call, a2}; // a2, role 1
    const RegVar aiRec{call, a3}; // a3, role 1
    const RegVar aiBlock{call, a1}; // a1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &aimLimit = f[1]; // f1, role 7
    uint32_t &absYawFromTarget = f[0]; // f0, role 1
    uint32_t &range = f[2]; // f2
    uint32_t &angle = f[3]; // f3
    {
        const uint64_t vehicle = call.reg64(a0);
        const uint32_t ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        targetSeenAhead = as<AiRecord>(ai)->targetSeenAhead;
        call.leave(v0, targetSeenAhead);
        aiBlock = ai;
        ownCar.setFull(vehicle);
        aiRec = ai;
    }
    if (wide(targetSeenAhead) == 0)
        return;
    targetYawFromTarget = as<AiRecord>(aiBlock)->targetYawFromTarget;
    c2_26893 = 0x4011361eu; // 2.26893f
    range = c2_26893;
    absYawFromTarget = targetYawFromTarget & 0x7FFFFFFFu;
    targetYaw = as<AiRecord>(aiBlock)->targetYaw;
    f[1] = targetYaw;
    bozo::fcompare(ctx, bozo::ps2f::lt(c2_26893, absYawFromTarget));
    angle = targetYaw & 0x7FFFFFFFu;
    if (bozo::fcond(ctx))
    {
        machineGunAimLimit = as<AiRecord>(aiBlock)->machineGunAimLimit;
        f[0] = machineGunAimLimit;
        bozo::fcompare(ctx, bozo::ps2f::lt(angle, machineGunAimLimit));
        if (!bozo::fcond(ctx))
            return;
        targetDistance = as<AiRecord>(aiBlock)->targetDistance;
        range = targetDistance;
        call.leave(at, 0x43480000); // 200.0f
        bozo::fcompare(ctx, bozo::ps2f::lt(0x43480000u, targetDistance));
        c0_0349066 = 0x3d0efa35u; // 0.0349066f
        f[0] = c0_0349066;
        if (!bozo::fcond(ctx))
        {
            {
                const uint32_t c0_122173 = 0x3dfa35deu; // 0.122173f
                const uint32_t rangeAngleDrop = bozo::fmul(ctx, targetDistance, c0_0349066);
                const uint32_t angleLimit = bozo::fsub(ctx, c0_122173, rangeAngleDrop);
                f[0] = angleLimit;
                f[1] = c0_122173;
            }
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], angle));
         goto fire;
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t healthValidBase = game + 0x1b0000u;
        aiHealthRatioValid = fieldAt<&TheGame::aiHealthRatioValid>(healthValidBase + 0x403c);
        call.leave(v0, healthValidBase);
        call.leave(v1, 0x1b0000);
        call.leave(a0, aiHealthRatioValid);
    }
    if (wide(aiHealthRatioValid) == 0)
        return;
    machineGunAimLimit2 = as<AiRecord>(aiBlock)->machineGunAimLimit;
    f[0] = machineGunAimLimit2;
    bozo::fcompare(ctx, bozo::ps2f::lt(angle, machineGunAimLimit2));
    targetDistance2 = as<AiRecord>(aiBlock)->targetDistance;
    range = targetDistance2;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x43960000); // 300.0f
        f[0] = 0x43960000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x43960000u, targetDistance2));
        if (!bozo::fcond(ctx))
            goto widen;
        rad10 = 0x3e32b8c3u; // 0.174533f
        f[0] = rad10;
        bozo::fcompare(ctx, bozo::ps2f::lt(angle, rad10));
        if (!bozo::fcond(ctx))
            goto widen;
        rad5 = 0x3db2b8c3u; // 0.0872665f
        f[0] = rad5;
        call.leave(at, 0x3f400000); // 0.75f
        f[1] = 0x3f400000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(angle, rad5));
        range = bozo::fmul(ctx, range, 0x3f400000u);
        if (!bozo::fcond(ctx))
            goto widen;
        range = bozo::fmul(ctx, range, f[1]);
    }
widen:
    call.leave(at, 0x43960000); // 300.0f
    f[5] = 0x43960000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(range, 0x43960000u));
    if (!bozo::fcond(ctx))
    {
        f[1] = as<AiRecord>(aiRec)->machineGunAimLimit;
        goto reachRead;
    }
    call.leave(at, 0x43160000); // 150.0f
    f[4] = 0x43160000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(range, 0x43160000u));
    if (!bozo::fcond(ctx))
    {
        f[1] = bozo::fsub(ctx, range, 0x43160000u);
    }
    else
    {
        {
            {
                const uint32_t angleThreeQuarters = bozo::fmul(ctx, angle, 0x3f400000u);
                const uint32_t angleQuarter = bozo::fmul(ctx, angle, 0x3e800000u);
                const uint32_t angleRangeProduct = bozo::fmul(ctx, angleThreeQuarters, range);
                const uint32_t rangeShare = bozo::fdiv(ctx, angleRangeProduct, 0x43160000u);
                const uint32_t widenedAngle = bozo::fadd(ctx, angleQuarter, rangeShare);
                f[0] = rangeShare;
                f[1] = angleQuarter;
                angle = widenedAngle;
            }
            call.leave(at, 0x3e800000);
        }
        goto reach;
    }
    call.leave(at, 0x40400000); // 3.0f
    {
        const uint32_t angleTripled = bozo::fmul(ctx, angle, 0x40400000u);
        const uint32_t angleRangeProduct2 = bozo::fmul(ctx, angleTripled, f[1]);
        const uint32_t rangeShare2 = bozo::fdiv(ctx, angleRangeProduct2, f[5]);
        const uint32_t widenedAngle2 = bozo::fadd(ctx, angle, rangeShare2);
        f[0] = rangeShare2;
        angle = widenedAngle2;
    }
reach:
    aimLimit = as<AiRecord>(aiRec)->machineGunAimLimit;
reachRead:
    bozo::fcompare(ctx, bozo::ps2f::lt(angle, aimLimit));
    if (!bozo::fcond(ctx))
        return;
    call.leave(at, 0x43fa0000); // 500.0f
    f[4] = 0x43fa0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(range, 0x43fa0000u));
    if (!bozo::fcond(ctx))
        return;
    targetDistance3 = as<AiRecord>(aiBlock)->targetDistance;
    range = targetDistance3;
    call.leave(at, 0x41c80000); // 25.0f
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance3, 0x41c80000u));
    f[0] = aimLimit;
    if (!bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[4], targetDistance3));
        f[0] = 0x3c8efa35u; // 0.0174533f
        if (bozo::fcond(ctx))
            goto compare;
        {
            const uint32_t limitSpan = bozo::fsub(ctx, aimLimit, f[0]);
            const uint32_t limitSpanByRange = bozo::fmul(ctx, limitSpan, range);
            const uint32_t limitDrop = bozo::fdiv(ctx, limitSpanByRange, f[4]);
            const uint32_t blendedLimit = bozo::fsub(ctx, aimLimit, limitDrop);
            f[0] = blendedLimit;
        }
    }
compare:
    bozo::fcompare(ctx, bozo::ps2f::lt(angle, f[0]));
fire:
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(ownCar)->weaponAmmo[0] = 0;
        as<Vehicle>(ownCar)->padButtonsByte4 = 1u;
    }
    return;
}
TMB_WAITS(0x1066d8);

// bool Vehicle::aiCheckForPickup(void): looking for pickups (AI +0x5f4, or +0x59c with no target +0x1a54), the
// pickup closest (GetClosestPickup(game + 0x19be40, point, -1)) to halfway (sp+0) between the car (+0x1d0) and its
// driver's point (+0x2008, +0x10) goes to AI +0x10. Taken when it is there (byte +0xc), aiNeedThisPickup says so, it
// is nearer (mathfManhatDist of the offset) than the driver's +0x4c, within 30 degrees of the heading (the model's
// +0x68 less atan2f(offset), boundFAngle on sp+0x10) and in the driver's group (attractGetGroupTestPointIsIn(driver
// +0xb8, the pickup) == driver +0x214). AI +0x5c4 set to 1 either way. s0 this, s1 the position, s2 the answer.
TMB_ROUTINE(0x103dd0, "aiCheckForPickup__7Vehicle", calls, none)
{
    uint32_t pointX;
    uint32_t pointY;
    uint32_t distToTarget;
    uint32_t angleOff2;
    uint32_t rad30;
    uint32_t facedByTargetLatch;
    uint32_t drawMe;
    uint32_t driver4;
    uint32_t ai;
    uint32_t lookingForPickups;
    uint64_t pickupTarget3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiNeedThisPickup = 0x103f88, kAttractGetGroupTestPointIsIn = 0x108c60, kGetClosestPickup = 0x1562c0, kBoundFAngle = 0x1bffc8, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfManhatDist = 0x1dbb28, kAtan2f = 0x213ca0, kHalfway = 0x103e34, kMidpoint = 0x103e70, kClosest = 0x103e8c, kNeeded = 0x103eb0, kOffset = 0x103ecc, kMeasured = 0x103ed8, kAimed = 0x103ef8, kBounded = 0x103f10, kGrouped = 0x103f44
    };
    const RegVar needIt{call, v0}; // v0, role 9
    const RegVar pickupGroup{call, v0}; // v0, role 18
    const RegVar pickupCs{call, a1}; // a1, role 4
    const RegVar ownVehicle{call, s0}; // s0, role 1
    const RegVar ownPosition{call, s1}; // s1, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pickupDist = f[0]; // f0, role 7
    uint32_t &pickupHeading = f[0]; // f0, role 8
    uint32_t &absAngleOff = f[0]; // f0, role 10
    const auto finish = [&] { call.close64(0x60, {{s2, 0x40}, {s0, 0x20}, {ra, 0x50}, {s1, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kHalfway:
        goto halfway;
    case kMidpoint:
        goto midpoint;
    case kClosest:
        goto closest;
    case kNeeded:
        goto needed;
    case kOffset:
        goto offset;
    case kMeasured:
        goto measured;
    case kAimed:
        goto aimed;
    case kBounded:
        goto bounded;
    case kGrouped:
        goto grouped;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x40}, {s0, 0x20}, {ra, 0x50}, {s1, 0x30}});
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
            lookingForPickups = as<AiRecord>(ai)->lookingForPickups;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, lookingForPickups);
            call.leave(v1, 0);
            call.leave(a2, ai);
            ownVehicle.setFull(vehicleArg);
            call.leave(s2, 0);
        }
    }
    if (wide(lookingForPickups) != 0)
    {
        call.leave(v1, 1);
    }
    else
    {
        facedByTargetLatch = as<AiRecord>(ai)->facedByTargetLatch;
        call.leave(v0, facedByTargetLatch);
        if (wide(facedByTargetLatch) != 0)
        {
            const uint32_t recentHit = as<Vehicle>(self)->recentHit;
            const uint32_t recentHitBelow1 = wide(recentHit) < 0x1ull;
            call.leave(v0, recentHit);
            call.leave(v1, recentHitBelow1);
        }
    }
    ownPosition = self + 0x1d0;
    if (call.reg64(v1) == 0)
        goto answer;
    {
        const uint32_t driver = as<Vehicle>(self)->driver;
        const uint64_t toPointOut = call.reg64(sp);
        const uint64_t rhs = ownPosition.full();
        const uint32_t driverPlus16 = driver + 0x10;
        if (call.callGuest(8, kMathfSubVector, kHalfway, {argIn64(a0, toPointOut), argIn(a1, driverPlus16), argIn64(a2, rhs)})) return;
    }
halfway:
    {
        f[1] = 0x3f000000u;
        const uint64_t midpointOut = call.reg64(sp);
        pointX = as<VehicleAiCheckForPickupFrame>(call.sp())->pointX;
        const uint64_t lhs = call.reg64(sp);
        pointY = as<VehicleAiCheckForPickupFrame>(call.sp())->pointY;
        const uint64_t rhs2 = ownPosition.full();
        {
            const uint32_t pointZ = as<VehicleAiCheckForPickupFrame>(call.sp())->pointZ;
            const uint32_t midX = bozo::fmul(ctx, pointX, 0x3f000000u);
            const uint32_t midY = bozo::fmul(ctx, pointY, 0x3f000000u);
            const uint32_t midZ = bozo::fmul(ctx, pointZ, 0x3f000000u);
            as<VehicleAiCheckForPickupFrame>(call.sp())->pointX = midX;
            as<VehicleAiCheckForPickupFrame>(call.sp())->pointY = midY;
            as<VehicleAiCheckForPickupFrame>(call.sp())->pointZ = midZ;
            f[0] = midZ;
            f[2] = midY;
            f[3] = midX;
        }
        call.leave(at, 0x3f000000);
        if (call.callGuest(8, kMathfAddVector, kMidpoint, {argIn64(a0, midpointOut), argIn64(a1, lhs), argIn64(a2, rhs2)})) return;
    }
midpoint:
    {
        const uint32_t game = sdata->game;
        const uint64_t position = call.reg64(sp);
        const uint32_t pickupsAt = game + 0x19be40u;
        call.leave(v0, game);
        if (call.callGuest(8, kGetClosestPickup, kClosest, {argIn(a0, pickupsAt), argIn64(a1, position), argIn(a2, 0xffffffffu)})) return;
    }
closest:
    {
        const uint32_t ai2 = as<Vehicle>(self)->ai;
        pickupTarget3 = call.reg64(v0);
        as<AiRecord>(ai2)->pickupTarget = static_cast<uint32_t>(pickupTarget3);
        pickupCs.setFull(pickupTarget3);
        call.leave(a2, ai2);
    }
    if (pickupTarget3 == 0)
        goto answer;
    drawMe = as<HierCsPool>(pickupCs)->drawMe;
    {
        const bool c = wide(drawMe) == 0;
        call.move(v0, s2);
        if (c)
            goto answered;
    }
    if (call.callGuest(8, kAiNeedThisPickup, kNeeded, {argIn64(a0, ownVehicle.full())})) return;
needed:
    call.move(a2, s1);
    if (needIt.full() != 0)
    {
        {
            const uint32_t ai3 = as<Vehicle>(self)->ai;
            const uint64_t pickupOffsetOut = call.reg64(sp);
            const uint32_t pickupTarget = as<AiRecord>(ai3)->pickupTarget;
            const uint32_t pickupTargetPlus16 = pickupTarget + 0x10;
            call.leave(v0, ai3);
            if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, pickupOffsetOut), argIn(a1, pickupTargetPlus16)})) return;
        }
    offset:
        if (call.callGuest(8, kMathfManhatDist, kMeasured, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)})) return;
    measured:
        driver4 = as<Vehicle>(self)->driver;
        call.leave(v0, driver4);
        distToTarget = as<Driver>(driver4)->distToTarget;
        f[1] = distToTarget;
        bozo::fcompare(ctx, bozo::ps2f::lt(pickupDist, distToTarget));
        f[12] = as<VehicleAiCheckForPickupFrame>(call.sp())->pointX;
        if (!bozo::fcond(ctx))
            goto notTaken;
        f[13] = as<VehicleAiCheckForPickupFrame>(call.sp())->pointY;
        if (call.callGuest(8, kAtan2f, kAimed)) return;
    aimed:
        {
            const uint32_t hierCsPool = as<Vehicle>(self)->cs;
            // type: hierCsPool HierCsPool
            const uint32_t angle = call.sp() + offsetof(VehicleAiCheckForPickupFrame, angleOff);
            {
                const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
                const uint32_t headingOff = bozo::fsub(ctx, yaw, pickupHeading);
                as<VehicleAiCheckForPickupFrame>(call.sp())->angleOff = headingOff;
                f[1] = headingOff;
            }
            call.leave(v0, hierCsPool);
            if (call.callGuest(8, kBoundFAngle, kBounded, {argIn(a0, angle)})) return;
        }
    bounded:
        angleOff2 = as<VehicleAiCheckForPickupFrame>(call.sp())->angleOff;
        rad30 = 0x3f060a92u; // 0.523599f
        f[1] = rad30;
        absAngleOff = angleOff2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absAngleOff, rad30));
        if (!bozo::fcond(ctx))
        {
            call.leave(a2, as<Vehicle>(self)->ai);
            goto answer;
        }
        {
            const uint32_t aiRecord = as<Vehicle>(self)->ai;
            // type: aiRecord AiRecord
            const uint32_t driver2 = as<Vehicle>(self)->driver;
            // type: driver2 Driver
            const uint32_t pickupTarget2 = as<AiRecord>(aiRecord)->pickupTarget;
            const uint32_t attractorPoints = as<Driver>(driver2)->attractorPoints;
            const uint32_t pickupTarget2Plus16 = pickupTarget2 + 0x10;
            call.leave(v0, aiRecord);
            call.leave(v1, driver2);
            if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kGrouped, {argIn(a0, attractorPoints), argIn(a1, pickupTarget2Plus16)})) return;
        }
    grouped:
        {
            const uint32_t driver3 = as<Vehicle>(self)->driver;
            // type: driver3 Driver
            const uint32_t ai4 = as<Vehicle>(self)->ai;
            const uint32_t currentGroup = as<Driver>(driver3)->currentGroup;
            const uint64_t groupXor = pickupGroup.full() ^ wide(currentGroup);
            const uint32_t sameGroup = groupXor < 0x1ull;
            call.leave64(v0, groupXor);
            call.leave(v1, currentGroup);
            call.leave(a0, driver3);
            call.leave(a2, ai4);
            call.leave(s2, sameGroup);
        }
        goto answer;
    }
notTaken:
    call.leave(a2, as<Vehicle>(self)->ai);
answer:
    call.move(v0, s2);
answered:
    call.leave(v1, 1);
    as<AiRecord>(call.reg(a2))->pickupChecked = 1u;
    return finish();
}
TMB_RESUMES(0x103dd0, 0x103e34u, 0x103e70u, 0x103e8cu, 0x103eb0u, 0x103eccu, 0x103ed8u, 0x103ef8u, 0x103f10u, 0x103f44u);

// void Vehicle::aiCheckSpecialWeaponFiring(void): by the car's kind (+0x20a8). 0xa0: one time in 43 (mathfRand(0, 42)
// == 7) +0x593 1. 0x20: aiInitTurnAndShoot(120, 1) unless the AI (+0x2004) has +0x5cc; +0x593 and +0x23c0 1, AI +0x444
// 10, +0x448 1; +0x593 cleared again when +0x2210 - 10 < +0x220c, or by the AI's angles (+0x24, +0x28 against +0x68)
// and +0x5f8 (two rules, over and up to 100 in +0x220c); cleared: +0x23c0, AI +0x604 and +0x448 0, +0x488 at most
// +0x478 / 2. 0xc0: AI +0x604 0 when +0x23bc is clear and +0x17c8 over 120. 0x1a0: aiInitTurnAndShoot(120, 2) unless
// +0x5cc, AI +0x604 0. Other kinds: AI +0x604 0. Last, +0x23c0 not above 0: AI +0x604 0. s0 this, a1 the AI.
TMB_ROUTINE(0x1080c0, "aiCheckSpecialWeaponFiring__7Vehicle", calls, none)
{
    uint32_t targetYawFromTarget;
    uint32_t weaponYawLimit;
    uint32_t weaponYawLimit2;
    uint32_t targetYawFromTarget2;
    uint32_t turningToShoot2;
    uint32_t aimClosing;
    uint32_t ai;
    uint32_t ai2;
    uint32_t aiRecord;
    uint32_t turningToShoot;
    uint32_t chargeNearMax;
    uint32_t pastHalfDelay;
    uint32_t hitWithin120;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInitTurnAndShoot = 0x101cf0, kMathfRand = 0x1dc248, kTurningA = 0x108130, kRolled = 0x108238, kTurningB = 0x108294
    };
    const RegVar kindBelow161{call, v0}; // v0, role 1
    const RegVar chargeBelow101{call, v0}; // v0, role 8
    const RegVar chargeBelow51{call, v0}; // v0, role 12
    const RegVar timerLeft{call, v0}; // v0, role 28
    const RegVar carKind{call, v1}; // v1, role 1
    const RegVar charge{call, v1}; // v1, role 3
    const RegVar aiRec{call, a1}; // a1, role 1,2,4,8
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absYawOff = f[0]; // f0, role 4
    uint32_t &yawLimit = f[1]; // f1
    uint32_t &absYaw = f[2]; // f2
    switch (call.from)
    {
    case 0:
        break;
    case kTurningA:
        goto turningA;
    case kRolled:
        goto rolled;
    case kTurningB:
        goto turningB;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t vehicle = call.reg64(a0);
        vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind;
        carKind = vehicleKind;
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    {
        const bool c = wide(vehicleKind) == 0xa0ull;
        kindBelow161 = static_cast<int64_t>(wide(vehicleKind)) < 161;
        if (c)
            goto kindA0;
    }
    {
        const bool c = kindBelow161.full() == 0;
        call.leave(v0, 0x20);
        if (!c)
        {
            aiRec = as<Vehicle>(vehicleSaved)->ai;
            if (carKind.full() == 0x20ull)
                goto kind20;
            as<AiRecord>(aiRec)->specialAttackActive = 0;
            goto check;
        }
    }
    {
        const bool c = carKind.full() == 0xc0ull;
        call.leave(v0, 0x1a0);
        if (c)
            goto kind1a0;
    }
    if (carKind.full() == call.reg64(v0))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->specialActive);
        goto kindC0;
    }
    aiRec = as<Vehicle>(vehicleSaved)->ai;
    goto noFire;
kind20:
    // type: a1 AiRecord
    turningToShoot2 = as<AiRecord>(aiRec)->turningToShoot;
    call.leave(v0, turningToShoot2);
    call.leave(a0, 1);
    if (wide(turningToShoot2) == 0)
    {
        if (call.callGuest(8, kAiInitTurnAndShoot, kTurningA, {argIn64(a0, thisVehicle.full()), argIn(a1, 0x78), argIn(a2, 1)})) return;
    turningA:
        aiRec = as<Vehicle>(vehicleSaved)->ai;
        call.leave(a0, 1);
    }
    // type: a1 AiRecord
    {
        as<Vehicle>(vehicleSaved)->padButtonsByte3 = 1u;
        as<Vehicle>(vehicleSaved)->specialTimer = call.reg(a0);
        as<AiRecord>(aiRec)->shotClock = 0xau;
        as<AiRecord>(aiRec)->shotsLeft = call.reg(a0);
        const uint32_t chargerChargeMax = as<Vehicle>(vehicleSaved)->chargerChargeMax;
        const uint32_t chargerCharge = as<Vehicle>(vehicleSaved)->chargerCharge;
        const uint32_t chargerChargeMaxMinus10 = chargerChargeMax - 0xa;
        chargeNearMax = static_cast<int64_t>(wide(chargerChargeMaxMinus10)) < static_cast<int64_t>(wide(chargerCharge));
        call.leave(v0, chargeNearMax);
        charge = chargerCharge;
    }
    if (wide(chargeNearMax) != 0)
    {
        as<Vehicle>(vehicleSaved)->padButtonsByte3 = 0;
        goto cleared;
    }
    chargeBelow101 = static_cast<int64_t>(charge.full()) < 101;
    if (chargeBelow101.full() != 0)
    {
        f[0] = as<AiRecord>(aiRec)->targetYaw;
    }
    else
    {
        targetYawFromTarget = as<AiRecord>(aiRec)->targetYawFromTarget;
        weaponYawLimit = as<AiRecord>(aiRec)->weaponYawLimit[1];
        yawLimit = weaponYawLimit;
        f[0] = targetYawFromTarget & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], weaponYawLimit));
         goto farRule;
    }
    // type: a1 AiRecord
    weaponYawLimit2 = as<AiRecord>(aiRec)->weaponYawLimit[1];
    yawLimit = weaponYawLimit2;
    absYawOff = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absYawOff, weaponYawLimit2));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padButtonsByte3);
        goto firing;
    }
    aimClosing = as<AiRecord>(aiRec)->aimClosing;
    call.leave(v0, aimClosing);
    if (wide(aimClosing) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padButtonsByte3);
        goto firing;
    }
    chargeBelow51 = static_cast<int64_t>(charge.full()) < 51;
    if (chargeBelow51.full() != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padButtonsByte3);
        goto firing;
    }
    targetYawFromTarget2 = as<AiRecord>(aiRec)->targetYawFromTarget;
    f[0] = targetYawFromTarget2;
    absYaw = targetYawFromTarget2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absYaw, yawLimit));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padButtonsByte3);
        goto firing;
    }
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t halfYawLimit = bozo::fmul(ctx, yawLimit, 0x3f000000u);
        bozo::fcompare(ctx, bozo::ps2f::lt(halfYawLimit, absYaw));
        f[0] = halfYawLimit;
    }
farRule:
    // type: a1 AiRecord
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padButtonsByte3);
        goto firing;
    }
    as<Vehicle>(vehicleSaved)->padButtonsByte3 = 0;
cleared:
    // type: a1 AiRecord
    call.leave(v0, as<Vehicle>(vehicleSaved)->padButtonsByte3);
firing:
    // type: a1 AiRecord
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->specialTimer);
        goto checkRead;
    }
    {
        as<Vehicle>(vehicleSaved)->specialTimer = 0;
        as<AiRecord>(aiRec)->specialAttackActive = 0;
        const uint32_t afterFireDelay = as<AiRecord>(aiRec)->afterFireDelay;
        const uint32_t attackStateTime = as<AiRecord>(aiRec)->attackStateTime;
        const uint32_t halfFireDelay = static_cast<uint32_t>(static_cast<int32_t>(afterFireDelay) >> 1);
        pastHalfDelay = static_cast<int64_t>(wide(halfFireDelay)) < static_cast<int64_t>(wide(attackStateTime));
        as<AiRecord>(aiRec)->shotsLeft = 0;
        call.leave(v0, pastHalfDelay);
        call.leave(v1, halfFireDelay);
    }
    if (wide(pastHalfDelay) == 0)
        goto check;
    as<AiRecord>(aiRec)->attackStateTime = call.reg(v1);
    goto check;
kindA0:
    if (call.callGuest(8, kMathfRand, kRolled, {argIn(a0, 0), argIn(a1, 0x2a)})) return;
rolled:
    call.leave(v1, 7);
    if (call.reg64(v0) != 7ull)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->specialTimer);
        goto checkRead;
    }
    call.leave(v0, 1);
    as<Vehicle>(vehicleSaved)->padButtonsByte3 = 1u;
    goto check;
kindC0:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->specialTimer);
        goto checkRead;
    }
    {
        const uint32_t framesSinceCarHit = as<Vehicle>(vehicleSaved)->framesSinceCarHit;
        hitWithin120 = static_cast<int64_t>(wide(framesSinceCarHit)) < 121;
        call.leave(v0, hitWithin120);
    }
    if (wide(hitWithin120) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->specialTimer);
        goto checkRead;
    }
    ai = as<Vehicle>(vehicleSaved)->ai;
    call.leave(v0, ai);
    // type: v0 AiRecord
    as<AiRecord>(ai)->specialAttackActive = 0;
    goto check;
kind1a0:
    {
        aiRecord = as<Vehicle>(vehicleSaved)->ai;
        // type: aiRecord AiRecord
        turningToShoot = as<AiRecord>(aiRecord)->turningToShoot;
        call.leave(v0, turningToShoot);
        call.leave(a1, aiRecord);
    }
    if (wide(turningToShoot) != 0)
    {
        as<AiRecord>(aiRecord)->specialAttackActive = 0;
        goto check;
    }
    if (call.callGuest(8, kAiInitTurnAndShoot, kTurningB, {argIn64(a0, thisVehicle.full()), argIn(a1, 0x78), argIn(a2, 2)})) return;
turningB:
    aiRec = as<Vehicle>(vehicleSaved)->ai;
noFire:
    as<AiRecord>(aiRec)->specialAttackActive = 0;
check:
    timerLeft = as<Vehicle>(vehicleSaved)->specialTimer;
checkRead:
    call.leave64(ra, as<VehicleAiCheckSpecialWeaponFiringFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(timerLeft.full()) <= 0)
    {
        ai2 = as<Vehicle>(vehicleSaved)->ai;
        call.leave(v0, ai2);
        as<AiRecord>(ai2)->specialAttackActive = 0;
    }
    call.leave64(s0, as<VehicleAiCheckSpecialWeaponFiringFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1080c0, 0x108130u, 0x108238u, 0x108294u);

// void Vehicle::aiSeekPointAndStop(void): the driver (+0x2008) at a node (its +0xb8 list, entry +0x200, 32 bytes each)
// whose byte +0x1c is 2 or more and in mode 2 (+4): stopped (+0x2c4 under 0.1) it takes the next point
// (driverGetNextPoint(+0x20c), driverCalcNextPointTurn, driverGetOffsetFromPoint), sets +0x258 and +0x288 1, +0x250,
// +0x254, AI +0x34 and +0x438 0 and tail-jumps mathfCopyVector(AI, the target's (+0xb4) position); else AI +0x40 =
// +0x58 + pi/2 (boundFAngle) and the tail jump aiPerformTStop. Otherwise +0x1a8 is cleared and, nearer than 10
// (+0x4c), a car at rest (+0x2c4 == +0x1a8) takes the next point the same way (driverGetNextPoint(-1)), AI +0x34 then
// +0x1a8; then +0x58b 0, +0x58c 1, +0x588 0; farther, aiCheckSpeed. Last the tail jump driverSmoothlyTurn(+0x48).
// s1 this, a1/a2 the driver, s0 1, f20 the driver's +0x1a8 (saved at sp+0x30).
TMB_ROUTINE(0x1076c8, "aiSeekPointAndStop__7Vehicle", calls, none)
{
    uint32_t speed;
    uint32_t c0_1;
    uint32_t halfPi;
    uint32_t seekStopHeading2;
    uint32_t speed2;
    uint32_t desiredSpeed;
    uint32_t drivingMode;
    uint32_t driver;
    uint32_t widthBelow2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiCheckSpeed = 0x102e28, kAiPerformTStop = 0x1031e0, kDriverGetOffsetFromPoint = 0x126500, kDriverGetNextPoint = 0x1269d8, kDriverCalcNextPointTurn = 0x127708, kDriverSmoothlyTurn = 0x128420, kBoundFAngle = 0x1bffc8, kMathfCopyVector = 0x1daf88, kNextPoint = 0x10773c, kNextTurn = 0x107744, kNextOffset = 0x10774c, kBounded = 0x1077ac, kNearPoint = 0x107814, kNearTurn = 0x10781c, kNearOffset = 0x107824, kTargetCopied = 0x107844, kSpeedChecked = 0x107864
    };
    const RegVar driverRec{call, a2}; // a2, role 1
    const RegVar performFlag{call, s0}; // s0, role 3
    uint32_t performingOn = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &driverDist = f[12]; // f12, role 8
    switch (call.from)
    {
    case 0:
        break;
    case kNextPoint:
        goto nextPoint;
    case kNextTurn:
        goto nextTurn;
    case kNextOffset:
        goto nextOffset;
    case kBounded:
        goto bounded;
    case kNearPoint:
        goto nearPoint;
    case kNearTurn:
        goto nearTurn;
    case kNearOffset:
        goto nearOffset;
    case kTargetCopied:
        goto targetCopied;
    case kSpeedChecked:
        goto speedChecked;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedF20 = f[20];
            driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
            const uint32_t attractorPoints = as<Driver>(driver)->attractorPoints;
            const uint32_t currentPoint = as<Driver>(driver)->currentPoint;
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
            const uint32_t pointOffset = currentPoint << 5;
            const uint32_t attractPoint = attractPoints + pointOffset;
            // type: attractPoint AttractPoint
            const uint64_t width = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint)->width)));
            widthBelow2 = static_cast<int64_t>(width) < 2;
            const uint32_t widthBelow2Copy = widthBelow2;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, widthBelow2Copy);
            call.leave(v1, pointOffset);
            call.leave(a0, attractPoint);
            call.leave(a1, driver);
            driverRec = driver;
            call.leave64(s1, vehicleArg);
        }
    }
    if (wide(widthBelow2) == 0)
    {
        drivingMode = as<Driver>(driver)->drivingMode;
        call.leave(v1, drivingMode);
        call.leave(v0, 2);
        if (wide(drivingMode) != 2ull)
        {
            f[12] = as<Driver>(driver)->distToTarget;
            goto approachRead;
        }
        speed = as<Vehicle>(self)->speed;
        f[1] = speed;
        c0_1 = 0x3dcccccdu; // 0.1f
        f[0] = c0_1;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed, c0_1));
        if (!bozo::fcond(ctx))
        {
            f[0] = as<Driver>(driverRec)->legHeading;
        }
        else
        {
            {
                const uint64_t driver4 = driverRec.full();
                const uint32_t goalPoint = as<Driver>(static_cast<uint32_t>(driver4))->goalPoint;
                if (call.callGuest(8, kDriverGetNextPoint, kNextPoint, {argIn64(a0, driver4), argIn(a1, goalPoint)})) return;
            }
        nextPoint:
            if (call.callGuest(8, kDriverCalcNextPointTurn, kNextTurn, {argIn(a0, as<Vehicle>(self)->driver)})) return;
        nextTurn:
            if (call.callGuest(8, kDriverGetOffsetFromPoint, kNextOffset, {argIn(a0, as<Vehicle>(self)->driver)})) return;
        nextOffset:
            {
                {
                    const uint32_t driver2 = as<Vehicle>(self)->driver;
                    // type: driver2 Driver
                    const uint32_t aiRecord = as<Vehicle>(self)->ai;
                    // type: aiRecord AiRecord
                    const uint32_t targetVehicle = as<Driver>(driver2)->targetVehicle;
                    const uint64_t savedRa = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedRa;
                    const uint64_t savedS1 = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedS1;
                    const uint32_t targetPositionAt = targetVehicle + 0x1d0;
                    const uint64_t savedS0 = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedS0;
                    f[20] = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedF20;
                    as<Driver>(driver2)->performing = 1u;
                    as<AiRecord>(aiRecord)->recentDamage = 0;
                    as<Driver>(driver2)->turnInitPending = 1u;
                    as<Driver>(driver2)->turning = 0;
                    as<Driver>(driver2)->movingBetweenPoints = 0;
                    as<AiRecord>(aiRecord)->snipeTime = 0;
                    const uint64_t callerSaved = savedS0;
                    const uint64_t vehicleRestored = savedS1;
                    self = static_cast<uint32_t>(vehicleRestored);
                    const uint64_t returnAddress = savedRa;
                    call.leave(v0, driver2);
                    call.leave(v1, aiRecord);
                    call.leave(a0, aiRecord);
                    call.leave(a1, targetPositionAt);
                    call.leave(a2, 1);
                    call.leave64(s0, callerSaved);
                    performingOn = call.reg(s0);
                    call.leave64(s1, vehicleRestored);
                    call.leave64(ra, returnAddress);
                }
            }
            call.leave(sp, call.sp() + 0x40);
            call.jumpGuest(kMathfCopyVector);
            return;
        }
        // type: s1 Vehicle
        {
            halfPi = 0x3fc90fdbu; // 1.5708f
            f[1] = halfPi;
            const uint32_t aiRecord2 = as<Vehicle>(self)->ai;
            // type: aiRecord2 AiRecord
            seekStopHeading2 = bozo::fadd(ctx, f[0], halfPi);
            f[0] = seekStopHeading2;
            const uint32_t seekStopHeadingAt = aiRecord2 + offsetof(AiRecord, seekStopHeading);
            as<AiRecord>(aiRecord2)->seekStopHeading = seekStopHeading2;
            call.leave(v0, aiRecord2);
            if (call.callGuest(8, kBoundFAngle, kBounded, {argIn(a0, seekStopHeadingAt)})) return;
        }
    bounded:
        {
            const uint64_t vehicleSaved = call.reg64(s1);
            const uint64_t savedRa3 = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedRa;
            const uint64_t savedS13 = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedS1;
            self = static_cast<uint32_t>(savedS13);
            const uint64_t savedS03 = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedS0;
            f[20] = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedF20;
            call.leave64(a0, vehicleSaved);
            call.leave64(s0, savedS03);
            performingOn = call.reg(s0);
            call.leave64(s1, savedS13);
            call.leave64(ra, savedRa3);
        }
        call.leave(sp, call.sp() + 0x40);
        call.jumpGuest(kAiPerformTStop);
        return;
    }
    driverDist = as<Driver>(call.reg(a1))->distToTarget;
approachRead:
    call.leave(at, 0x41200000); // 10.0f
    f[0] = 0x41200000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(driverDist, 0x41200000u));
    as<Driver>(call.reg(a1))->desiredSpeed = 0;
    if (bozo::fcond(ctx))
    {
        speed2 = as<Vehicle>(self)->speed;
        f[0] = speed2;
        desiredSpeed = as<Driver>(call.reg(a2))->desiredSpeed;
        f[20] = desiredSpeed;
        bozo::fcompare(ctx, bozo::ps2f::eq(speed2, desiredSpeed));
        performFlag = 1;
        performingOn = performFlag;
        if (bozo::fcond(ctx))
        {
            call.move(a0, a2);
            as<Driver>(call.reg(a2))->turnInitPending = 1u;
            call.leave(a1, 0xffffffff);
            as<Driver>(call.reg(a2))->movingBetweenPoints = 0;
            if (call.callGuest(8, kDriverGetNextPoint, kNearPoint)) return;
        nearPoint:
            if (call.callGuest(8, kDriverCalcNextPointTurn, kNearTurn, {argIn(a0, as<Vehicle>(self)->driver)})) return;
        nearTurn:
            if (call.callGuest(8, kDriverGetOffsetFromPoint, kNearOffset, {argIn(a0, as<Vehicle>(self)->driver)})) return;
        nearOffset:
            {
                const uint32_t driver3 = as<Vehicle>(self)->driver;
                const uint32_t ai = as<Vehicle>(self)->ai;
                const uint32_t targetVehicle2 = as<Driver>(driver3)->targetVehicle;
                as<Driver>(driver3)->performing = performingOn;
                as<AiRecord>(ai)->recentDamage = f[20];
                const uint32_t source = targetVehicle2 + 0x1d0;
                call.leave(v0, driver3);
                call.leave(v1, ai);
                if (call.callGuest(8, kMathfCopyVector, kTargetCopied, {argIn(a0, ai), argIn(a1, source)})) return;
            }
        targetCopied:
            call.leave(a2, as<Vehicle>(self)->driver);
        }
        call.leave(v0, 1);
        as<Vehicle>(self)->padDriveByte3 = 0;
        as<Vehicle>(self)->padDriveByte4 = 1u;
        as<Vehicle>(self)->padDriveByte = 0;
    }
    else
    {
        if (call.callGuest(8, kAiCheckSpeed, kSpeedChecked, {argIn64(a0, call.reg64(s1))})) return;
    speedChecked:
        call.leave(a2, as<Vehicle>(self)->driver);
    }
    {
        {
            const uint64_t driver5 = call.reg64(a2);
            const uint64_t savedRa2 = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedRa;
            f[12] = as<Driver>(static_cast<uint32_t>(driver5))->headingToTarget;
            const uint64_t savedS12 = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedS1;
            const uint64_t savedS02 = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedS0;
            f[20] = as<VehicleAiSeekPointAndStopFrame>(call.sp())->savedF20;
            const uint64_t driverArg = driver5;
            const uint64_t callerSaved2 = savedS02;
            const uint64_t vehicleRestored2 = savedS12;
            self = static_cast<uint32_t>(vehicleRestored2);
            const uint64_t returnAddress2 = savedRa2;
            call.leave64(a0, driverArg);
            call.leave64(s0, callerSaved2);
            performingOn = call.reg(s0);
            call.leave64(s1, vehicleRestored2);
            call.leave64(ra, returnAddress2);
        }
    }
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kDriverSmoothlyTurn);
    return;
}
TMB_RESUMES(0x1076c8, 0x10773cu, 0x107744u, 0x10774cu, 0x1077acu, 0x107814u, 0x10781cu, 0x107824u, 0x107844u, 0x107864u);
TMB_WAITS(0x1076c8);

// void Vehicle::aiLineUpShot(void): in driver mode 3 (+0x2008, +4) with AI (+0x2004) +0x480: the angles to the
// target from behind (|AI +0x24 + pi| at sp+0, |-AI +0x2c - 2 * the model's +0x60| at sp+4, both through boundFAngle)
// and aiCheckForGoodRearShot; a good one sets AI +0x608 1 (no +0x480: aiSetAttackState(1)). Other modes, with guns
// (+0x5a4) or a non-LOS weapon (aiUsingNonLOSWeapon), when the player looks at the AI enough
// (aiIsPlayerLookingAtAIEnoughForAIToShoot) or +0x5cc is set: unless +0x5cc, aiInitTurnAndShoot(120, 1) (in driver
// mode 5, or with AI +0x614 clear); then within the weapon's (+0x47c) angles (+0x64, +0xf0) and range (+0x17c),
// aiCheckForGoodShot clears AI +0x608. Not looked at: aiSetAttackState(1) with +0x5cc or past 300 in +0x488. s0 this.
TMB_ROUTINE(0x1059b8, "aiLineUpShot__7Vehicle", calls, none)
{
    uint32_t yawOff;
    uint32_t yawOff2;
    uint32_t pitchOff;
    uint32_t pitchOff2;
    uint32_t yawOff3;
    uint32_t targetPitch2;
    uint32_t pitchOff3;
    uint32_t weaponPitchLimit;
    uint32_t targetDistance;
    uint32_t ai4;
    uint32_t targetSeenAhead;
    uint32_t firedSinceNear;
    uint32_t ai5;
    uint32_t ai6;
    uint32_t turningToShoot3;
    uint64_t vehicle;
    uint32_t ai;
    uint32_t ai3;
    uint32_t drivingMode;
    uint32_t drivingMode2;
    uint32_t rearWeapon;
    uint32_t turningToShoot2;
    uint32_t stateTimeBelow301;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInitTurnAndShoot = 0x101cf0, kAiUsingNonLOSWeapon = 0x1057f8, kAiCheckForGoodShot = 0x105bb0, kAiCheckForGoodRearShot = 0x105e88, kAiIsPlayerLookingAtAIEnoughForAIToShoot = 0x106010, kAiSetAttackState = 0x1068e8, kBoundFAngle = 0x1bffc8, kNoTarget = 0x1059f8, kFirstBounded = 0x105a14, kSecondBounded = 0x105a48, kRearChecked = 0x105a64, kNonLOS = 0x105a8c, kLooked = 0x105aac, kTurning = 0x105af4, kShotChecked = 0x105b64, kGaveUp = 0x105ba0
    };
    const RegVar goodRearShot{call, v0}; // v0, role 7
    const RegVar nonLosWeapon{call, v0}; // v0, role 11
    const RegVar playerLooking{call, v0}; // v0, role 13
    const RegVar goodShot{call, v0}; // v0, role 20
    const RegVar aiRec{call, a1}; // a1, role 7,9,11
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &yawLimit = f[0]; // f0, role 16
    uint32_t &maxRange = f[0]; // f0, role 18
    uint32_t &absPitchOff = f[13]; // f13
    switch (call.from)
    {
    case 0:
        break;
    case kNoTarget:
        goto noTarget;
    case kFirstBounded:
        goto firstBounded;
    case kSecondBounded:
        goto secondBounded;
    case kRearChecked:
        goto rearChecked;
    case kNonLOS:
        goto nonLOS;
    case kLooked:
        goto looked;
    case kTurning:
        goto turning;
    case kShotChecked:
        goto shotChecked;
    case kGaveUp:
        goto gaveUp;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
    {
        vehicle = call.reg64(a0);
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
        drivingMode = as<Driver>(driver)->drivingMode;
        call.leave(v0, 3);
        call.leave(v1, driver);
        call.leave(a0, drivingMode);
        thisVehicle.setFull(vehicle);
        self = thisVehicle;
    }
    if (wide(drivingMode) != 3ull)
    {
        call.leave(a1, as<Vehicle>(static_cast<uint32_t>(vehicle))->ai);
    }
    else
    {
        {
            ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
            rearWeapon = as<AiRecord>(ai)->rearWeapon;
            call.leave(v0, rearWeapon);
            call.leave(v1, ai);
        }
        if (wide(rearWeapon) != 0)
        {
            f[0] = as<AiRecord>(ai)->targetYaw;
        }
        else
        {
            if (call.callGuest(8, kAiSetAttackState, kNoTarget, {argIn64(a0, thisVehicle.full()), argIn(a1, 1)})) return;
        noTarget:
            call.leave64(ra, as<VehicleAiLineUpShotFrame>(call.sp())->savedRa);
            call.leave64(s0, as<VehicleAiLineUpShotFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x30);
            return;
        }
        call.move(a0, sp);
        {
            const uint32_t piRadians = 0x40490fdbu; // 3.14159f
            const uint32_t rearYawOff = bozo::fadd(ctx, f[0], piRadians);
            as<VehicleAiLineUpShotFrame>(call.sp())->yawOff = rearYawOff;
            f[0] = rearYawOff;
            f[1] = piRadians;
        }
        if (call.callGuest(8, kBoundFAngle, kFirstBounded)) return;
    firstBounded:
        {
            yawOff = as<VehicleAiLineUpShotFrame>(call.sp())->yawOff;
            const uint64_t angle = call.reg64(sp) | 0x4ull;
            const uint32_t ai2 = as<Vehicle>(self)->ai;
            yawOff2 = yawOff & 0x7FFFFFFFu;
            const uint32_t hierCsPool = as<Vehicle>(self)->cs;
            {
                 // type: hierCsPool HierCsPool
                as<VehicleAiLineUpShotFrame>(call.sp())->yawOff = yawOff2;
                const uint32_t pitch = as<HierCsPool>(hierCsPool)->pitch;
                const uint32_t targetPitch = as<AiRecord>(ai2)->targetPitch;
                const uint32_t pitchSum = bozo::fadd(ctx, targetPitch, pitch);
                const uint32_t negPitchSum = pitchSum ^ 0x80000000;
                const uint32_t rearPitchOff = bozo::fsub(ctx, negPitchSum, pitch);
                as<VehicleAiLineUpShotFrame>(call.sp())->pitchOff = rearPitchOff;
                f[0] = rearPitchOff;
                f[1] = pitch;
            }
            call.leave(v0, hierCsPool);
            call.leave(v1, ai2);
            if (call.callGuest(8, kBoundFAngle, kSecondBounded, {argIn64(a0, angle)})) return;
        }
    secondBounded:
        pitchOff = as<VehicleAiLineUpShotFrame>(call.sp())->pitchOff;
        call.move(a0, s0);
        f[12] = as<VehicleAiLineUpShotFrame>(call.sp())->yawOff;
        pitchOff2 = pitchOff & 0x7FFFFFFFu;
        f[0] = pitchOff2;
        absPitchOff = pitchOff2;
        as<VehicleAiLineUpShotFrame>(call.sp())->pitchOff = pitchOff2;
        if (call.callGuest(8, kAiCheckForGoodRearShot, kRearChecked)) return;
    rearChecked:
        {
            const bool c = goodRearShot.full() == 0;
            call.leave(v0, 1);
            if (c)
                goto gaveUp;
        }
        ai4 = as<Vehicle>(self)->ai;
        call.leave(v1, ai4);
        as<AiRecord>(ai4)->fireRearNow = call.reg(v0);
        goto gaveUp;
    }
    targetSeenAhead = as<AiRecord>(call.reg(a1))->targetSeenAhead;
    call.leave(v0, targetSeenAhead);
    if (wide(targetSeenAhead) != 0)
    {
        call.leave(v0, as<AiRecord>(call.reg(a1))->turningToShoot);
    }
    else
    {
        if (call.callGuest(8, kAiUsingNonLOSWeapon, kNonLOS, {argIn64(a0, call.reg64(s0))})) return;
    nonLOS:
        call.leave64(ra, as<VehicleAiLineUpShotFrame>(call.sp())->savedRa);
        if (nonLosWeapon.full() == 0)
        {
            call.leave64(s0, as<VehicleAiLineUpShotFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x30);
            return;
        }
        {
            const uint32_t aiRecord = as<Vehicle>(self)->ai;
            // type: aiRecord AiRecord
            const uint32_t turningToShoot = as<AiRecord>(aiRecord)->turningToShoot;
            call.leave(v0, turningToShoot);
            aiRec = aiRecord;
        }
    }
    if (call.reg64(v0) != 0)
    {
        f[0] = as<AiRecord>(aiRec)->targetYaw;
    }
    else
    {
        if (call.callGuest(8, kAiIsPlayerLookingAtAIEnoughForAIToShoot, kLooked, {argIn64(a0, call.reg64(s0))})) return;
    looked:
        if (playerLooking.full() == 0)
        {
            call.leave(v1, as<Vehicle>(self)->ai);
            goto notLooked;
        }
        {
            ai3 = as<Vehicle>(self)->ai;
            turningToShoot2 = as<AiRecord>(ai3)->turningToShoot;
            call.leave(v0, turningToShoot2);
            aiRec = ai3;
        }
        if (wide(turningToShoot2) != 0)
        {
            f[0] = as<AiRecord>(ai3)->targetYaw;
            goto inSights;
        }
        {
            const uint32_t driver2 = as<Vehicle>(self)->driver;
            drivingMode2 = as<Driver>(driver2)->drivingMode;
            call.leave(v0, driver2);
            call.leave(v1, drivingMode2);
        }
        {
            const bool c = wide(drivingMode2) == 5ull;
            call.move(a0, s0);
            if (!c)
            {
                firedSinceNear = as<AiRecord>(aiRec)->firedSinceNear;
                call.leave(v0, firedSinceNear);
                if (wide(firedSinceNear) != 0)
                {
                    f[0] = as<AiRecord>(aiRec)->targetYaw;
                    goto inSights;
                }
                call.move(a0, s0);
            }
        }
        if (call.callGuest(8, kAiInitTurnAndShoot, kTurning, {argIn(a1, 0x78), argIn(a2, 1)})) return;
    turning:
        ai5 = as<Vehicle>(self)->ai;
        aiRec = ai5;
        f[0] = as<AiRecord>(ai5)->targetYaw;
    }
inSights:
    {
        const uint32_t chosenWeapon = as<AiRecord>(aiRec)->chosenWeapon;
        yawOff3 = f[0] & 0x7FFFFFFFu;
        f[12] = yawOff3;
        const uint32_t weaponOffset = chosenWeapon << 2;
        const uint32_t aiRecord2 = aiRec + weaponOffset;
        as<VehicleAiLineUpShotFrame>(call.sp())->yawOff = yawOff3;
        targetPitch2 = as<AiRecord>(aiRec)->targetPitch;
        pitchOff3 = targetPitch2 & 0x7FFFFFFFu;
        absPitchOff = pitchOff3;
        as<VehicleAiLineUpShotFrame>(call.sp())->pitchOff = pitchOff3;
        yawLimit = as<AiRecord>(aiRecord2 - 0x4)->weaponYawLimit[1];
        call.leave(v0, chosenWeapon);
        call.leave(v1, aiRecord2);
        call.leave(a0, weaponOffset);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(yawOff3, yawLimit));
    call.move(v0, v1);
    if (!bozo::fcond(ctx))
        goto gaveUp;
    weaponPitchLimit = as<AiRecord>(call.reg(v0) - 0x4)->weaponPitchLimit[1];
    f[0] = weaponPitchLimit;
    bozo::fcompare(ctx, bozo::ps2f::lt(absPitchOff, weaponPitchLimit));
    call.leave64(ra, as<VehicleAiLineUpShotFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        call.leave64(s0, as<VehicleAiLineUpShotFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    targetDistance = as<AiRecord>(aiRec)->targetDistance;
    f[1] = targetDistance;
    maxRange = std::bit_cast<uint32_t>(as<AiRecord>(call.reg(v0) - 0x4)->weapon1MaxRange);
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, maxRange));
    if (!bozo::fcond(ctx))
    {
        call.leave64(s0, as<VehicleAiLineUpShotFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    if (call.callGuest(8, kAiCheckForGoodShot, kShotChecked, {argIn64(a0, call.reg64(s0))})) return;
shotChecked:
    call.leave64(ra, as<VehicleAiLineUpShotFrame>(call.sp())->savedRa);
    if (goodShot.full() == 0)
    {
        call.leave64(s0, as<VehicleAiLineUpShotFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    ai6 = as<Vehicle>(self)->ai;
    call.leave(v0, ai6);
    as<AiRecord>(ai6)->fireRearNow = 0;
    call.leave64(s0, as<VehicleAiLineUpShotFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
notLooked:
    turningToShoot3 = as<AiRecord>(call.reg(v1))->turningToShoot;
    call.leave(v0, turningToShoot3);
    call.move(a0, s0);
    if (wide(turningToShoot3) == 0)
    {
        {
            const uint32_t attackStateTime = as<AiRecord>(call.reg(v1))->attackStateTime;
            stateTimeBelow301 = static_cast<int64_t>(wide(attackStateTime)) < 301;
            const uint64_t savedRa = as<VehicleAiLineUpShotFrame>(call.sp())->savedRa;
            call.leave(v0, stateTimeBelow301);
            call.leave64(ra, savedRa);
        }
        if (wide(stateTimeBelow301) != 0)
        {
            call.leave64(s0, as<VehicleAiLineUpShotFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x30);
            return;
        }
        call.move(a0, s0);
    }
    if (call.callGuest(8, kAiSetAttackState, kGaveUp, {argIn(a1, 1)})) return;
gaveUp:
    call.leave64(ra, as<VehicleAiLineUpShotFrame>(call.sp())->savedRa);
    call.leave64(s0, as<VehicleAiLineUpShotFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1059b8, 0x1059f8u, 0x105a14u, 0x105a48u, 0x105a64u, 0x105a8cu, 0x105aacu, 0x105af4u, 0x105b64u, 0x105ba0u);
TMB_WAITS(0x1059b8);

// void Vehicle::aiCheckSkillAttack(void): fires the car's special (+0x593 1, AI +0x604 0) by its skill (+0x224c).
// 12: with +0x2380 clear, or past 60 in AI +0x488 and within 65 of the driver's +0x164 point (mathfManhatDist from
// +0x2370) and mathfRandf(0, 1) under half AI +0x404. 11: without +0x2354, past 300 in AI +0x488 clears AI +0x604,
// else +0x593 set when neither it nor +0x5a5 is; with it, +0x2358 under 10 fires, else with +0x235c and +0x2364 under
// 5 * +0x2360 (and not AI +0x5f8 at 200 or more): in range (AI +0x20 under 70, 200 when the target's +0x2d4 is over 1)
// and |AI +0x28| under 150 degrees, or else without +0x5f8 and over 20 degrees. 13: no +0x2398 clears AI +0x604.
// s0 this, s1 fire.
TMB_ROUTINE(0x107e88, "aiCheckSkillAttack__7Vehicle", calls, none)
{
    uint32_t targetDistance;
    uint32_t targetYawFromTarget;
    uint32_t targetYawFromTarget2;
    uint32_t rad20;
    uint32_t skillShotCharging;
    uint32_t prevMask100;
    uint32_t skillTargetInReticle;
    uint32_t satellitesOut;
    uint32_t ai;
    uint32_t zoomiesActive;
    uint32_t ai2;
    uint32_t aiRecord;
    uint32_t aiRecord2;
    uint32_t aimClosing;
    uint32_t stateTimeBelow301;
    uint32_t attackStateTime2Below61;
    uint32_t insideTimeBelow;
    uint32_t weaponVariant;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfManhatDist = 0x1dbb28, kMathfRandf = 0x1dc1d0, kMeasured = 0x108028, kRolled = 0x108058
    };
    const RegVar variantBelow13{call, v0}; // v0, role 2
    const RegVar variant{call, v1}; // v1, role 1
    const RegVar insideTime{call, a0}; // a0, role 2
    const RegVar aiRec{call, a1}; // a1, role 1
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicle2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carSpeed = f[0]; // f0, role 2
    uint32_t &targetDist = f[0]; // f0, role 3
    uint32_t &absYawFromTarget = f[0]; // f0, role 5
    uint32_t &skillDist = f[0]; // f0, role 6
    switch (call.from)
    {
    case 0:
        break;
    case kMeasured:
        goto measured;
    case kRolled:
        goto rolled;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t vehicle2 = call.reg64(a0);
        weaponVariant = as<Vehicle>(static_cast<uint32_t>(vehicle2))->weaponVariant[5];
        call.leave(v0, 0xc);
        variant = weaponVariant;
        thisVehicle.setFull(vehicle2);
        vehicle2Saved = thisVehicle;
        call.leave(s1, 0);
    }
    if (wide(weaponVariant) == 0xcull)
        goto skill12;
    variantBelow13 = static_cast<int64_t>(variant.full()) < 13;
    {
        const bool c = variantBelow13.full() == 0;
        call.leave(v0, 0xb);
        if (!c)
        {
            call.leave64(ra, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedRa);
            if (variant.full() == 0xbull)
                goto skill11;
            call.leave64(s1, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedS1);
            call.leave64(s0, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x30);
            return;
        }
    }
    call.leave(v0, 0xd);
    call.leave64(ra, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedRa);
    if (variant.full() == 0xdull)
        goto skill13;
    call.leave64(s1, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
skill11:
    skillShotCharging = as<Vehicle>(vehicle2Saved)->skillShotCharging;
    call.leave(v0, skillShotCharging);
    if (wide(skillShotCharging) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicle2Saved)->skillReticleTimer);
    }
    else
    {
        {
            aiRecord = as<Vehicle>(vehicle2Saved)->ai;
            // type: aiRecord AiRecord
            const uint32_t attackStateTime = as<AiRecord>(aiRecord)->attackStateTime;
            stateTimeBelow301 = static_cast<int64_t>(wide(attackStateTime)) < 301;
            call.leave(v0, stateTimeBelow301);
            call.leave(v1, aiRecord);
        }
        if (wide(stateTimeBelow301) != 0)
        {
            call.leave(v0, as<Vehicle>(vehicle2Saved)->padButtonsByte3);
        }
        else
        {
            as<AiRecord>(aiRecord)->specialAttackActive = 0;
            goto fire;
        }
        if (call.reg64(v0) != 0)
            goto fire;
        prevMask100 = as<Vehicle>(vehicle2Saved)->prevMask100;
        {
            const bool c = wide(prevMask100) != 0;
            call.leave(v0, 1);
            if (c)
                goto fire;
        }
        as<Vehicle>(vehicle2Saved)->padButtonsByte3 = call.reg(v0);
        goto fire;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 10);
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, 1);
        goto fire;
    }
    skillTargetInReticle = as<Vehicle>(vehicle2Saved)->skillTargetInReticle;
    call.leave(v0, skillTargetInReticle);
    if (wide(skillTargetInReticle) == 0)
        goto fire;
    {
        aiRecord2 = as<Vehicle>(vehicle2Saved)->ai;
        // type: aiRecord2 AiRecord
        aimClosing = as<AiRecord>(aiRecord2)->aimClosing;
        aiRec = aiRecord2;
        call.leave(a2, aimClosing);
    }
    if (wide(aimClosing) == 0)
    {
        call.leave(a0, as<Vehicle>(vehicle2Saved)->skillInsideTime);
    }
    else
    {
        targetDistance = as<AiRecord>(aiRecord2)->targetDistance;
        f[1] = targetDistance;
        call.leave(at, 0x43480000); // 200.0f
        f[0] = 0x43480000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, 0x43480000u));
        if (!bozo::fcond(ctx))
            goto fire;
        insideTime = as<Vehicle>(vehicle2Saved)->skillInsideTime;
    }
    {
        const uint32_t skillInsideTimeMax = as<Vehicle>(vehicle2Saved)->skillInsideTimeMax;
        const uint32_t timesFour = insideTime << 2;
        const uint32_t timesFive = timesFour + insideTime;
        insideTimeBelow = static_cast<int64_t>(wide(skillInsideTimeMax)) < static_cast<int64_t>(wide(timesFive));
        call.leave(v0, timesFive);
        call.leave(v1, insideTimeBelow);
    }
    if (wide(insideTimeBelow) == 0)
        goto fire;
    {
        const uint32_t driver = as<Vehicle>(vehicle2Saved)->driver;
        // type: driver Driver
        f[1] = 0x3f800000u;
        const uint32_t vehicle = as<Driver>(driver)->targetVehicle;
        // type: vehicle Vehicle
        f[2] = 0x428c0000u;
        carSpeed = as<Vehicle>(vehicle)->absSpeed;
        call.leave(at, 0x428c0000);
        call.leave(v0, driver);
        call.leave(v1, vehicle);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, carSpeed));
    targetDist = as<AiRecord>(aiRec)->targetDistance;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x43480000); // 200.0f
        f[2] = 0x43480000u;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDist, f[2]));
    if (bozo::fcond(ctx))
    {
        targetYawFromTarget = as<AiRecord>(aiRec)->targetYawFromTarget;
        f[1] = 0x40278d37u; // 2.61799f
        f[0] = targetYawFromTarget & 0x7FFFFFFFu;
        goto compare;
    }
    if (call.reg64(a2) != 0)
        goto fire;
    targetYawFromTarget2 = as<AiRecord>(aiRec)->targetYawFromTarget;
    rad20 = 0x3eb2b8c3u; // 0.349066f
    f[1] = rad20;
    absYawFromTarget = targetYawFromTarget2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad20, absYawFromTarget));
     goto judge;
skill12:
    satellitesOut = as<Vehicle>(vehicle2Saved)->satellitesOut;
    call.leave(v0, satellitesOut);
    if (wide(satellitesOut) == 0)
    {
        call.leave(s1, 1);
        goto fire;
    }
    {
        const uint32_t aiRecord3 = as<Vehicle>(vehicle2Saved)->ai;
        // type: aiRecord3 AiRecord
        const uint32_t attackStateTime2 = as<AiRecord>(aiRecord3)->attackStateTime;
        attackStateTime2Below61 = static_cast<int64_t>(wide(attackStateTime2)) < 61;
        const uint32_t skillAt = vehicle2Saved + 0x2370;
        call.leave(v0, attackStateTime2Below61);
        call.leave(v1, aiRecord3);
        call.leave(a0, skillAt);
    }
    if (wide(attackStateTime2Below61) != 0)
        goto fire;
    {
        const uint32_t driver2 = as<Vehicle>(vehicle2Saved)->driver;
        // type: driver2 Driver
        const uint32_t targetPos = as<Driver>(driver2)->targetPos;
        call.leave(v0, driver2);
        if (call.callGuest(8, kMathfManhatDist, kMeasured, {argIn(a1, targetPos)})) return;
    }
measured:
    call.leave(at, 0x42820000); // 65.0f
    f[1] = 0x42820000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(skillDist, 0x42820000u));
    if (!bozo::fcond(ctx))
        goto fire;
    f[12] = 0;
    call.leave(at, 0x3f800000); // 1.0f
    f[13] = 0x3f800000u;
     if (call.callGuest(8, kMathfRandf, kRolled)) return;
rolled:
    {
        const uint32_t aiRecord4 = as<Vehicle>(vehicle2Saved)->ai;
        {
             // type: aiRecord4 AiRecord
            const uint32_t aggression = as<AiRecord>(aiRecord4)->aggression;
            const uint32_t halfAggression = bozo::fmul(ctx, aggression, 0x3f000000u);
            f[1] = halfAggression;
            f[2] = 0x3f000000u;
        }
        call.leave(at, 0x3f000000);
        call.leave(v0, aiRecord4);
    }
compare:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
judge:
    if (bozo::fcond(ctx))
    {
        call.leave(s1, 1);
    }
fire:
    call.leave(v0, 1);
    if (call.reg64(s1) == 0)
        goto done;
    ai = as<Vehicle>(vehicle2Saved)->ai;
    call.leave(v1, ai);
    as<Vehicle>(vehicle2Saved)->padButtonsByte3 = call.reg(v0);
    as<AiRecord>(ai)->specialAttackActive = 0;
    goto done;
skill13:
    zoomiesActive = as<Vehicle>(vehicle2Saved)->zoomiesActive;
    call.leave(v0, zoomiesActive);
    call.leave64(s1, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedS1);
    if (wide(zoomiesActive) != 0)
    {
        call.leave64(s0, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    ai2 = as<Vehicle>(vehicle2Saved)->ai;
    call.leave(v0, ai2);
    // type: v0 AiRecord
    as<AiRecord>(ai2)->specialAttackActive = 0;
done:
    call.leave64(ra, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedRa);
    call.leave64(s1, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiCheckSkillAttackFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x107e88, 0x108028u, 0x108058u);

// void Vehicle::aiUpdateHuntMode(void): back to cruising (driverSetDrivingMode(3), gamePickCruiseZone(car, 0), AI
// +0x45c, +0x4c, +0x424 0) when, in a game mode (+0x1ae650) other than 0, the driver's (+0x2008) target (+0xb4) is
// dead (+0x3f4 at most 0), or the AI's (+0x2004) +0x54 is under +0x48. Else the car leaves its cruise zone (AI +0x41c
// not -1: gameClearCruiseZone); with driver +0x270 and neither AI +0x5b0 nor driver +0x250, a driver with +0x164 and
// +8 of 4 or more gets aiCheckForBeadOnHuntCs; otherwise one that must snipe (driverMustSnipe) gets its snipe point
// once (driverGetSnipePoint, +0x25c 1) and, there (+0x200 == +0x20c), +8 1 and AI +0x5e8, +0x438 0. Then AI +0x60c
// cleared with +0x5b0, +0x490 under the car's +0x18a8 and range (+0x20) under 50; a target whose +0x20d0 is above
// 0x4f1a00 puts the driver in mode 2 (AI +0x434 0 and +0x5e4 1 with +0x5e0; +0x424 0; driver +0x164 = +0x170 + 0x10).
// s0 this, a0 the driver, a1/a2 the AI.
TMB_ROUTINE(0x107228, "aiUpdateHuntMode__7Vehicle", calls, none)
{
    uint32_t health;
    uint32_t huntDamageTaken;
    uint32_t damageTolerance;
    uint32_t targetDistance;
    uint32_t turning;
    uint32_t targetPos2;
    uint32_t driver6;
    uint32_t sniping;
    uint32_t goalPoint;
    uint32_t drivingState2;
    uint64_t savedS0;
    uint64_t savedS02;
    uint32_t aiRecord;
    uint32_t characterFlag5e0;
    uint32_t gameMode;
    uint32_t ramming;
    uint32_t targetGroupVisible;
    uint32_t targetVehicle;
    uint32_t stateBelow4;
    uint32_t ramHitPastLimit;
    uint32_t idlePastLimit;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiCheckForBeadOnHuntCs = 0x107448, kDriverSetDrivingMode = 0x128520, kDriverMustSnipe = 0x128a00, kDriverGetSnipePoint = 0x128a48, kGamePickCruiseZone = 0x131db8, kGameClearCruiseZone = 0x132298, kCruising = 0x1072a8, kZoned = 0x1072b8, kZoneCleared = 0x1072e4, kBeaded = 0x107334, kSnipeAsked = 0x107344, kSnipePoint = 0x107360, kChasing = 0x10740c
    };
    const RegVar targetCar{call, v0}; // v0, role 2,24
    const RegVar mustSnipe{call, v0}; // v0, role 15
    const RegVar isRamming{call, v0}; // v0, role 20
    const RegVar driverRec{call, a0}; // a0, role 9,15
    const RegVar aiRec{call, a1}; // a1, role 5,9,10
    const RegVar aiBlock{call, a2}; // a2, role 3
    const RegVar thisVehicle{call, s0}; // s0
    uint32_t self = thisVehicle; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCruising:
        goto cruising;
    case kZoned:
        goto zoned;
    case kZoneCleared:
        goto zoneCleared;
    case kBeaded:
        goto beaded;
    case kSnipeAsked:
        goto snipeAsked;
    case kSnipePoint:
        goto snipePoint;
    case kChasing:
        goto chasing;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint32_t game = sdata->game;
            const uint64_t vehicleArg = call.reg64(a0);
            const uint32_t gameModeBase = game + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            const uint32_t gameModeCopy = gameMode;
            const uint64_t vehicleSaved = vehicleArg;
            self = static_cast<uint32_t>(vehicleSaved);
            call.leave(v0, gameModeBase);
            call.leave64(v1, 0x1a8000ull);
            call.leave(a0, gameModeCopy);
            thisVehicle.setFull(vehicleSaved);
        }
    }
    if (wide(gameMode) == 0)
    {
        call.leave(a2, as<Vehicle>(self)->ai);
    }
    else
    {
        {
            const uint32_t driver = as<Vehicle>(self)->driver;
            targetVehicle = as<Driver>(driver)->targetVehicle;
            targetCar = targetVehicle;
        }
        if (wide(targetVehicle) == 0)
        {
            call.leave(a2, as<Vehicle>(self)->ai);
            goto enough;
        }
        health = as<Vehicle>(targetCar)->health;
        f[1] = health;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::le(health, 0u));
        if (bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(self)->driver);
            goto toCruise;
        }
        aiBlock = as<Vehicle>(self)->ai;
    }
enough:
    huntDamageTaken = as<AiRecord>(aiBlock)->huntDamageTaken;
    f[1] = huntDamageTaken;
    damageTolerance = as<AiRecord>(aiBlock)->damageTolerance;
    f[0] = damageTolerance;
    bozo::fcompare(ctx, bozo::ps2f::lt(damageTolerance, huntDamageTaken));
    if (!bozo::fcond(ctx))
    {
        call.leave(a2, as<AiRecord>(aiBlock)->cruiseZone);
        goto hunting;
    }
    call.leave(a0, as<Vehicle>(self)->driver);
toCruise:
    if (call.callGuest(8, kDriverSetDrivingMode, kCruising, {argIn(a1, 3)})) return;
cruising:
    if (call.callGuest(8, kGamePickCruiseZone, kZoned, {argIn(a0, sdata->game), argIn64(a1, thisVehicle.full()), argIn(a2, 0)})) return;
zoned:
    {
        const uint32_t ai = as<Vehicle>(self)->ai;
        const uint32_t driver2 = as<Vehicle>(self)->driver;
        as<AiRecord>(ai)->modeClock = 0;
        as<AiRecord>(ai)->otherDamageTaken = 0;
        as<AiRecord>(ai)->facedByTargetTime = 0;
        call.leave(a0, driver2);
        call.leave(a1, ai);
    }
    goto range;
hunting:
    call.leave(v0, 0xffffffff);
    call.leave(a0, sdata->game);
    if (call.reg64(a2) != 0xffffffffffffffffull)
    {
        if (call.callGuest(8, kGameClearCruiseZone, kZoneCleared, {argIn64(a1, thisVehicle.full())})) return;
    }
zoneCleared:
    {
        const uint32_t driver3 = as<Vehicle>(self)->driver;
        targetGroupVisible = as<Driver>(driver3)->targetGroupVisible;
        call.leave(v0, targetGroupVisible);
        driverRec = driver3;
    }
    if (wide(targetGroupVisible) != 0)
    {
        {
            const uint32_t ai2 = as<Vehicle>(self)->ai;
            ramming = as<AiRecord>(ai2)->ramming;
            call.leave(v0, ramming);
            aiRec = ai2;
        }
        if (wide(ramming) != 0)
            goto snipe;
        turning = as<Driver>(driverRec)->turning;
        call.leave(v0, turning);
        if (wide(turning) != 0)
            goto snipe;
        targetPos2 = as<Driver>(driverRec)->targetPos;
        call.leave(v0, targetPos2);
        if (wide(targetPos2) == 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->ramming);
            goto rangeRead;
        }
        {
            const uint32_t drivingState = as<Driver>(driverRec)->drivingState;
            stateBelow4 = static_cast<int64_t>(wide(drivingState)) < 4;
            call.leave(v0, stateBelow4);
        }
        if (wide(stateBelow4) != 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->ramming);
            goto rangeRead;
        }
        if (call.callGuest(8, kAiCheckForBeadOnHuntCs, kBeaded, {argIn64(a0, thisVehicle.full())})) return;
    beaded:
        call.leave(a0, as<Vehicle>(self)->driver);
        goto afterHunt;
    }
snipe:
    if (call.callGuest(8, kDriverMustSnipe, kSnipeAsked, {argIn(a0, as<Vehicle>(self)->driver)})) return;
snipeAsked:
    driver6 = as<Vehicle>(self)->driver;
    call.leave(a0, driver6);
    if (mustSnipe.full() != 0)
    {
        sniping = as<Driver>(driver6)->sniping;
        call.leave(v0, sniping);
        if (wide(sniping) != 0)
        {
            call.leave(v1, as<Driver>(driver6)->currentPoint);
        }
        else
        {
             if (call.callGuest(8, kDriverGetSnipePoint, kSnipePoint)) return;
        snipePoint:
            {
                const uint32_t driver4 = as<Vehicle>(self)->driver;
                as<Driver>(driver4)->sniping = 1u;
                const uint32_t currentPoint = as<Driver>(driver4)->currentPoint;
                call.leave(v1, currentPoint);
                driverRec = driver4;
            }
        }
        goalPoint = as<Driver>(driverRec)->goalPoint;
        call.leave(v0, goalPoint);
        aiRec = as<Vehicle>(self)->ai;
        // type: a1 AiRecord
        if (call.reg64(v1) != wide(goalPoint))
            goto range;
        drivingState2 = as<Driver>(driverRec)->drivingState;
        call.leave(v0, drivingState2);
        call.leave(v1, 1);
        if (wide(drivingState2) == 1ull)
            goto range;
        as<Driver>(driverRec)->drivingState = call.reg(v1);
        as<AiRecord>(aiRec)->modeFlag5e8 = 0;
        as<AiRecord>(aiRec)->snipeTime = 0;
        goto range;
    }
afterHunt:
    aiRec = as<Vehicle>(self)->ai;
range:
    isRamming = as<AiRecord>(aiRec)->ramming;
rangeRead:
    // type: a1 AiRecord
    if (isRamming.full() == 0)
    {
        call.leave(v0, as<Driver>(driverRec)->targetVehicle);
    }
    else
    {
        {
            const uint32_t recentCarHitFrames = as<Vehicle>(self)->recentCarHitFrames;
            const uint32_t ramHitFramesLimit = as<AiRecord>(aiRec)->ramHitFramesLimit;
            ramHitPastLimit = static_cast<int64_t>(wide(ramHitFramesLimit)) < static_cast<int64_t>(wide(recentCarHitFrames));
            call.leave(v0, ramHitPastLimit);
            call.leave(v1, recentCarHitFrames);
        }
        if (wide(ramHitPastLimit) == 0)
        {
            call.leave(v0, as<Driver>(driverRec)->targetVehicle);
            goto targetRead;
        }
        targetDistance = as<AiRecord>(aiRec)->targetDistance;
        f[1] = targetDistance;
        call.leave(at, 0x42480000); // 50.0f
        f[0] = 0x42480000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, 0x42480000u));
        if (bozo::fcond(ctx))
        {
            as<AiRecord>(aiRec)->mayRam = 0;
        }
        targetCar = as<Driver>(driverRec)->targetVehicle;
    }
targetRead:
    call.leave64(ra, as<VehicleAiUpdateHuntModeFrame>(call.sp())->savedRa);
    if (targetCar.full() != 0)
    {
        {
            const uint32_t idleTime = as<Vehicle>(targetCar)->idleTime;
            idlePastLimit = static_cast<int64_t>(0x4f1a00ull) < static_cast<int64_t>(wide(idleTime));
            call.leave(v0, idlePastLimit);
            call.leave(v1, idleTime);
        }
        if (wide(idlePastLimit) == 0)
        {
            savedS0 = as<VehicleAiUpdateHuntModeFrame>(call.sp())->savedS0;
            thisVehicle.setFull(savedS0);
            self = thisVehicle;
            call.leave(sp, call.sp() + 0x20);
            return;
        }
        if (call.callGuest(8, kDriverSetDrivingMode, kChasing, {argIn(a1, 2)})) return;
    chasing:
        // type: s0 Vehicle
        {
            aiRecord = as<Vehicle>(self)->ai;
            // type: aiRecord AiRecord
            characterFlag5e0 = as<AiRecord>(aiRecord)->characterFlag5e0;
            call.leave(a2, aiRecord);
        }
        {
            const bool c = wide(characterFlag5e0) == 0;
            call.leave(v0, 1);
            if (!c)
            {
                as<AiRecord>(aiRecord)->baitWaitClock = 0;
                as<AiRecord>(aiRecord)->huntBaitFlag = 1u;
            }
        }
        // type: s0 Vehicle
        // type: a2 AiRecord
        {
            const uint32_t driver5 = as<Vehicle>(self)->driver;
            // type: driver5 Driver
            as<AiRecord>(aiRecord)->facedByTargetTime = 0;
            const uint32_t targetCs = as<Driver>(driver5)->targetCs;
            const uint32_t targetPos = targetCs + 0x10;
            as<Driver>(driver5)->targetPos = targetPos;
            const uint64_t savedRa = as<VehicleAiUpdateHuntModeFrame>(call.sp())->savedRa;
            call.leave(v0, targetPos);
            call.leave(v1, driver5);
            call.leave64(ra, savedRa);
        }
    }
    savedS02 = as<VehicleAiUpdateHuntModeFrame>(call.sp())->savedS0;
    thisVehicle.setFull(savedS02);
    self = thisVehicle;
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x107228, 0x1072a8u, 0x1072b8u, 0x1072e4u, 0x107334u, 0x107344u, 0x107360u, 0x10740cu);
TMB_WAITS(0x107228);

// void Vehicle::aiDelayAfterFireWeapon(void): with a shot pending (AI +0x604), by the weapon (AI +0x47c) and the
// car's kind (+0x20a8) a tail jump: 4 aiCheckGasCanDetonation, 1 on kind 0x100 aiCheckTowTruckDetonation, 1 on kind
// 0x120 aiCheckShadowDetonation, 5 aiCheckSkillAttack, 1 aiCheckSpecialWeaponFiring; any other clears +0x604. Without
// one, the delay (AI +0x478, as a float) is scaled by the game's +0x1b3d80 / +0x1b3d84 (when that is not 0), at most
// +0x478 times 4, 2 or 1 by +0x1ae654 (0, 1, other), a quarter of that with fewer than 2 cars hunting (+0x1b3dcc).
// Past it (AI +0x488), aiSetAttackState(1), and kind 0x140 facing the target (|AI +0x28| under pi/2) goes cruising:
// driverSetDrivingMode(3), gamePickCruiseZone(car, 0), AI +0x48, +0x4c, +0x45c 0. s0 this, a0/a2 the AI.
TMB_ROUTINE(0x1064b8, "aiDelayAfterFireWeapon__7Vehicle", calls, none)
{
    uint32_t chosenWeapon2;
    uint32_t afterFireDelay;
    uint32_t aiHealthRatio;
    uint32_t scaledDelay;
    uint32_t fireDelayInt;
    uint32_t halfPi;
    uint32_t targetYawFromTarget;
    uint32_t chosenWeapon;
    uint32_t vehicleKind;
    uint32_t ai2;
    uint32_t ai3;
    uint32_t difficulty;
    uint32_t specialAttackActive;
    uint32_t delayBelowStateTime;
    uint32_t fewerThan2Ai;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiSetAttackState = 0x1068e8, kAiCheckGasCanDetonation = 0x107940, kAiCheckTowTruckDetonation = 0x107b18, kAiCheckShadowDetonation = 0x107cf8, kAiCheckSkillAttack = 0x107e88, kAiCheckSpecialWeaponFiring = 0x1080c0, kDriverSetDrivingMode = 0x128520, kGamePickCruiseZone = 0x131db8, kAttackSet = 0x10666c, kCruising = 0x1066a8, kZoned = 0x1066b8
    };
    const RegVar gameBase{call, a1}; // a1, role 7
    const RegVar aiRec{call, a0}; // a0, role 1
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absYawFromTarget = f[0]; // f0, role 12
    uint32_t &lowestHealthRatio = f[1]; // f1, role 6
    uint32_t &capScale = f[1]; // f1, role 10
    uint32_t &fireDelay = f[2]; // f2
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAttackSet:
        goto attackSet;
    case kCruising:
        goto cruising;
    case kZoned:
        goto zoned;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t vehicle = call.reg64(a0);
        const uint32_t ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        specialAttackActive = as<AiRecord>(ai)->specialAttackActive;
        call.leave(v0, specialAttackActive);
        aiRec = ai;
        call.leave(a2, ai);
        thisVehicle.setFull(vehicle);
        self = thisVehicle;
    }
    if (wide(specialAttackActive) == 0)
        goto delay;
    chosenWeapon = as<AiRecord>(aiRec)->chosenWeapon;
    call.leave(a1, chosenWeapon);
    call.leave(v0, 4);
    if (wide(chosenWeapon) != 4ull)
    {
        call.leave(v1, as<Vehicle>(self)->vehicleKind);
    }
    else
    {
        call.move(a0, s0);
        finish();
        call.jumpGuest(kAiCheckGasCanDetonation);
        return;
    }
    {
        const bool c = call.reg64(v1) != 0x100ull;
        call.leave(v0, 0x120);
        if (!c)
        {
            const bool c = call.reg64(a1) != 1ull;
            call.leave(v0, 0x120);
            if (!c)
            {
                call.move(a0, s0);
                finish();
                call.jumpGuest(kAiCheckTowTruckDetonation);
                return;
            }
        }
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        chosenWeapon2 = as<AiRecord>(call.reg(a0))->chosenWeapon;
        call.leave(v1, chosenWeapon2);
        if (!c)
        {
            {
                const bool c = wide(chosenWeapon2) != 1ull;
                call.leave(v0, 5);
                if (c)
                    goto notShadowRead;
            }
            call.move(a0, s0);
            finish();
            call.jumpGuest(kAiCheckShadowDetonation);
            return;
        }
    }
    call.leave(v0, 5);
notShadowRead:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 1);
        if (!c)
        {
            call.move(a0, s0);
            finish();
            call.jumpGuest(kAiCheckSkillAttack);
            return;
        }
    }
    // type: a2 AiRecord
    if (call.reg64(v1) != call.reg64(v0))
    {
        as<AiRecord>(call.reg(a2))->specialAttackActive = 0;
        goto done;
    }
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiCheckSpecialWeaponFiring);
    return;
delay:
    {
        const uint32_t game = sdata->game;
        f[0] = 0;
        const uint32_t healthRatioBase = game + 0x1b0000u;
        afterFireDelay = as<AiRecord>(call.reg(a0))->afterFireDelay;
        fireDelay = bozo::ps2f::fromInt(afterFireDelay);
        lowestHealthRatio = fieldAt<&TheGame::lowestPlayerHealthRatio>(healthRatioBase + 0x3d84);
        call.leave(v0, healthRatioBase);
        gameBase = game;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(lowestHealthRatio, 0u));
    if (bozo::fcond(ctx))
        goto compare;
    {
        aiHealthRatio = fieldAt<&TheGame::aiHealthRatio>(call.reg(v0) + 0x3d80);
        scaledDelay = bozo::fmul(ctx, fireDelay, aiHealthRatio);
        f[0] = scaledDelay;
        const uint32_t difficultyBase = gameBase + 0x1a8000u;
        difficulty = fieldAt<&TheGame::difficulty>(difficultyBase + 0x6654);
        fireDelay = bozo::fdiv(ctx, scaledDelay, lowestHealthRatio);
        call.leave(v0, difficultyBase);
        call.leave(v1, difficulty);
    }
    if (wide(difficulty) != 0)
    {
        {
            const bool c = wide(difficulty) == 1ull;
            call.leave(v0, 0x1b0000);
            if (c)
                goto cap2;
        }
        {
            f[1] = 0x3f800000u;
            const uint32_t gameBase1b = gameBase + call.reg(v0);
            call.leave(at, 0x3f800000);
            call.leave(v0, gameBase1b);
        }
        goto capCount;
    }
    {
        f[1] = 0x40800000u;
        call.leave(at, 0x40800000);
        call.leave(v0, 0x1b0000);
    }
    goto capRead;
cap2:
    call.leave(at, 0x40000000); // 2.0f
    f[1] = 0x40000000u;
capRead:
    call.leave(v0, gameBase + call.reg(v0));
capCount:
    {
        const uint32_t activeAiCount = fieldAt<&TheGame::activeAiCount>(call.reg(v0) + 0x3dcc);
        fewerThan2Ai = static_cast<int64_t>(wide(activeAiCount)) < 2;
        call.leave(v1, fewerThan2Ai);
    }
    if (wide(fewerThan2Ai) != 0)
    {
        call.leave(at, 0x3e800000); // 0.25f
        f[0] = 0x3e800000u;
        capScale = bozo::fmul(ctx, f[1], 0x3e800000u);
    }
    {
        const uint32_t afterFireDelay2 = as<AiRecord>(call.reg(a0))->afterFireDelay;
        const uint32_t afterFireDelayF = bozo::ps2f::fromInt(afterFireDelay2);
        const uint32_t delayCap = bozo::fmul(ctx, afterFireDelayF, capScale);
        bozo::fcompare(ctx, bozo::ps2f::lt(delayCap, fireDelay));
        f[0] = delayCap;
    }
    if (bozo::fcond(ctx))
    {
        fireDelay = f[0];
    }
compare:
    {
        fireDelayInt = bozo::ps2f::toInt(fireDelay);
        f[0] = fireDelayInt;
        const uint32_t delayInt = fireDelayInt;
        const uint32_t attackStateTime = as<AiRecord>(call.reg(a0))->attackStateTime;
        delayBelowStateTime = static_cast<int64_t>(wide(delayInt)) < static_cast<int64_t>(wide(attackStateTime));
        const uint64_t vehicleSaved = thisVehicle.full();
        call.leave(v0, delayBelowStateTime);
        call.leave(v1, attackStateTime);
        call.leave64(a0, vehicleSaved);
    }
    if (wide(delayBelowStateTime) != 0)
    {
        if (call.callGuest(8, kAiSetAttackState, kAttackSet, {argIn(a1, 1)})) return;
    attackSet:
        vehicleKind = as<Vehicle>(self)->vehicleKind;
        call.leave(v1, vehicleKind);
        call.leave(v0, 0x140);
        call.leave64(ra, as<VehicleAiDelayAfterFireWeaponFrame>(call.sp())->savedRa);
        if (wide(vehicleKind) != 0x140ull)
        {
            call.leave64(s0, as<VehicleAiDelayAfterFireWeaponFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x20);
            return;
        }
        ai2 = as<Vehicle>(self)->ai;
        call.leave(v0, ai2);
        // type: v0 AiRecord
        halfPi = 0x3fc90fdbu; // 1.5708f
        f[1] = halfPi;
        targetYawFromTarget = as<AiRecord>(ai2)->targetYawFromTarget;
        absYawFromTarget = targetYawFromTarget & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absYawFromTarget, halfPi));
        if (!bozo::fcond(ctx))
        {
            call.leave64(s0, as<VehicleAiDelayAfterFireWeaponFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x20);
            return;
        }
        if (call.callGuest(8, kDriverSetDrivingMode, kCruising, {argIn(a0, as<Vehicle>(self)->driver), argIn(a1, 3)})) return;
    cruising:
        if (call.callGuest(8, kGamePickCruiseZone, kZoned, {argIn(a0, sdata->game), argIn64(a1, call.reg64(s0)), argIn(a2, 0)})) return;
    zoned:
        ai3 = as<Vehicle>(self)->ai;
        call.leave(v0, ai3);
        // type: v0 AiRecord
        as<AiRecord>(ai3)->huntDamageTaken = 0;
        as<AiRecord>(ai3)->otherDamageTaken = 0;
        as<AiRecord>(ai3)->modeClock = 0;
    }
done:
    call.leave64(ra, as<VehicleAiDelayAfterFireWeaponFrame>(call.sp())->savedRa);
    call.leave64(s0, as<VehicleAiDelayAfterFireWeaponFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1064b8, 0x10666cu, 0x1066a8u, 0x1066b8u);
TMB_WAITS(0x1064b8);

// void Vehicle::aiFireWeapon(void): AI (+0x2004) +0x590 cleared. Still aiming (+0x418 not 0): with +0x5cc and the
// driver's (+0x2008) +0x258, +0x448 counts up to 2; then in aim state 3 the tail jump aiSetAttackState(1), else
// +0x488 = +0x478. Aimed: a target out of the weapon's (+0x47c) range (+0x20 not under +0x208[w]) is dropped one time in
// two (mathfRand(0, 1): +0x47c 0, the tail jump aiSetAttackState(1)); with the car's +0x5a5 set, aiSetAttackState(1)
// too. Else the car fires (+0x593 1; AI +0x614 1 with +0x594; with +0x608, +0x593 = aiFireRearWeapon). Fired: weapon
// 4, or 1 on kinds 0x100 / 0x120 (+0x20a8), sets AI +0x604 1 and +0x3dc the distance (mathfManhatDist) from the car
// (+0x1d0) to the driver's +0x164; else +0x604 is 1 for weapons 5 and 1, 0 for the rest. Last aiSetAttackState(8),
// +0x4b8 and the weapon's count (+0x4bc[w]) up by 1. s0 this, a0/a1/a2 the AI.
TMB_ROUTINE(0x106168, "aiFireWeapon__7Vehicle", calls, none)
{
    uint32_t turningToShoot;
    uint32_t fireRearNow;
    uint32_t vehicleKind;
    uint32_t ai5;
    uint32_t ai2;
    uint32_t chosenWeapon2;
    uint32_t fireMode;
    uint32_t performing;
    uint32_t shotsLeft;
    uint32_t targetNear;
    uint32_t shotsBelow2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiFireRearWeapon = 0x106370, kAiSetAttackState = 0x1068e8, kMathfManhatDist = 0x1dbb28, kMathfRand = 0x1dc248, kRolled = 0x106218, kRearFired = 0x10627c, kMeasured = 0x1062e4, kAttackSet = 0x10631c
    };
    const RegVar hadMask100{call, v0}; // v0, role 13
    const RegVar aimState{call, v1}; // v1, role 5
    const RegVar weaponKind{call, v1}; // v1, role 12
    const RegVar aiRec{call, a0}; // a0, role 1
    const RegVar aiRef{call, a1}; // a1, role 1
    const RegVar ownVehicle{call, s0}; // s0, role 1
    const RegVar aiBlock{call, a2}; // a2
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &weaponRange = f[0]; // f0, role 2
    uint32_t &measuredDist = f[0]; // f0, role 6
    uint32_t &targetDist = f[1]; // f1, role 2
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kRolled:
        goto rolled;
    case kRearFired:
        goto rearFired;
    case kMeasured:
        goto measured;
    case kAttackSet:
        goto attackSet;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            const uint32_t ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
            fireMode = as<AiRecord>(ai)->fireMode;
            as<AiRecord>(ai)->rearFuse = 0;
            const uint32_t fireModeCopy = fireMode;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, fireModeCopy);
            aiRec = ai;
            aiRef = ai;
            ownVehicle.setFull(vehicleArg);
        }
    }
    if (wide(fireMode) == 0)
        goto aimed;
    turningToShoot = as<AiRecord>(aiRec)->turningToShoot;
    call.leave(v0, turningToShoot);
    if (wide(turningToShoot) == 0)
    {
        call.leave(v1, as<AiRecord>(aiRef)->fireMode);
    }
    else
    {
        {
            const uint32_t driver = as<Vehicle>(self)->driver;
            // type: driver Driver
            performing = as<Driver>(driver)->performing;
            call.leave(v0, driver);
            call.leave(v1, performing);
        }
        if (wide(performing) == 0)
        {
            call.leave(v1, as<AiRecord>(aiRef)->fireMode);
            goto aimStateRead;
        }
        {
            shotsLeft = as<AiRecord>(aiRec)->shotsLeft;
            shotsBelow2 = static_cast<int64_t>(wide(shotsLeft)) < 2;
            call.leave(v1, shotsLeft);
        }
        {
            const bool c = wide(shotsBelow2) == 0;
            call.leave(v0, shotsLeft + 1);
            if (!c)
            {
                as<AiRecord>(aiRec)->shotsLeft = call.reg(v0);
            }
        }
        aimState = as<AiRecord>(aiRef)->fireMode;
    }
aimStateRead:
    call.leave(v0, 3);
    if (aimState.full() != 3ull)
    {
        call.leave(v0, as<AiRecord>(aiRec)->afterFireDelay);
    }
    else
    {
        call.move(a0, s0);
        call.leave(a1, 1);
        finish();
        call.jumpGuest(kAiSetAttackState);
        return;
    }
    // type: a0 AiRecord
    as<AiRecord>(call.reg(a0))->attackStateTime = call.reg(v0);
    goto done;
aimed:
    {
        const uint32_t chosenWeapon = as<AiRecord>(call.reg(a0))->chosenWeapon;
        targetDist = as<AiRecord>(call.reg(a0))->targetDistance;
        const uint32_t aiRecord = chosenWeapon << 2;
        const uint32_t aiRecord2 = call.reg(a0) + aiRecord;
        // type: aiRecord2 AiRecord
        weaponRange = as<AiRecord>(aiRecord2)->weapon0MinRange;
        call.leave(v0, aiRecord2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDist, weaponRange));
    call.leave(a0, 0);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfRand, kRolled, {argIn(a1, 1)})) return;
    rolled:
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, as<Vehicle>(self)->prevMask100);
            goto fireRead;
        }
        {
            const uint32_t aiRecord3 = as<Vehicle>(self)->ai;
            // type: aiRecord3 AiRecord
            const uint64_t vehicleSaved = ownVehicle.full();
            as<AiRecord>(aiRecord3)->chosenWeapon = 0;
            call.leave(v0, aiRecord3);
            call.leave64(a0, vehicleSaved);
            call.leave(a1, 1);
        }
        finish();
        call.jumpGuest(kAiSetAttackState);
        return;
    }
    hadMask100 = as<Vehicle>(self)->prevMask100;
fireRead:
    call.move(a0, s0);
    if (hadMask100.full() != 0)
        goto giveUp;
    {
        ai2 = as<Vehicle>(self)->ai;
        as<Vehicle>(self)->padButtonsByte3 = 1u;
        targetNear = as<AiRecord>(ai2)->targetNear;
        call.leave(v1, 1);
        call.leave(a0, ai2);
    }
    {
        const bool c = wide(targetNear) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            as<AiRecord>(ai2)->firedSinceNear = 1u;
        }
    }
    fireRearNow = as<AiRecord>(ai2)->fireRearNow;
    call.leave(v0, fireRearNow);
    if (wide(fireRearNow) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->padButtonsByte3);
    }
    else
    {
        if (call.callGuest(8, kAiFireRearWeapon, kRearFired, {argIn64(a0, ownVehicle.full())})) return;
    rearFired:
        as<Vehicle>(self)->padButtonsByte3 = call.reg(v0);
        call.leave(v0, as<Vehicle>(self)->padButtonsByte3);
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 4);
        if (c)
            goto count;
    }
    {
        const uint32_t ai3 = as<Vehicle>(self)->ai;
        chosenWeapon2 = as<AiRecord>(ai3)->chosenWeapon;
        call.leave(v1, chosenWeapon2);
        call.leave(a0, ai3);
        aiBlock = ai3;
    }
    if (wide(chosenWeapon2) != call.reg64(v0))
    {
        vehicleKind = as<Vehicle>(self)->vehicleKind;
        call.leave(a1, vehicleKind);
        {
            const bool c = wide(vehicleKind) != 0x100ull;
            call.leave(v0, 0x120);
            if (!c)
            {
                const bool c = wide(chosenWeapon2) == 1ull;
                call.leave(v0, 0x120);
                if (c)
                    goto detonate;
            }
        }
        if (call.reg64(a1) != call.reg64(v0))
        {
            weaponKind = as<AiRecord>(aiBlock)->chosenWeapon;
            goto otherWeapon;
        }
        call.leave(v0, 1);
        if (weaponKind.full() != 1ull)
        {
            call.leave(v1, as<AiRecord>(aiBlock)->chosenWeapon);
            goto otherWeapon;
        }
    }
detonate:
    {
        const uint32_t driver2 = as<Vehicle>(self)->driver;
        // type: driver2 Driver
        as<AiRecord>(aiBlock)->specialAttackActive = 1u;
        const uint32_t origin = self + 0x1d0;
        const uint32_t targetPos = as<Driver>(driver2)->targetPos;
        call.leave(v0, driver2);
        call.leave(v1, 1);
        if (call.callGuest(8, kMathfManhatDist, kMeasured, {argIn(a0, origin), argIn(a1, targetPos)})) return;
    }
measured:
    ai5 = as<Vehicle>(self)->ai;
    call.leave(v0, ai5);
    // type: v0 AiRecord
    as<AiRecord>(ai5)->shotTargetDist = measuredDist;
    goto count;
otherWeapon:
    {
        const bool c = call.reg64(v1) != 5ull;
        call.leave(v0, 1);
        if (!c)
        {
            as<AiRecord>(call.reg(a0))->specialAttackActive = 1u;
            goto count;
        }
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        as<AiRecord>(call.reg(a0))->specialAttackActive = 0;
    }
    else
    {
        as<AiRecord>(call.reg(a0))->specialAttackActive = call.reg(v1);
    }
count:
    if (call.callGuest(8, kAiSetAttackState, kAttackSet, {argIn64(a0, ownVehicle.full()), argIn(a1, 8)})) return;
attackSet:
    {
        const uint32_t ai4 = as<Vehicle>(self)->ai;
        const uint32_t fwdShotTotal = as<AiRecord>(ai4)->fwdShotTotal;
        const uint32_t fwdShotCountAt = ai4 + offsetof(AiRecord, fwdShotCount[0]);
        const uint32_t chosenWeapon3 = as<AiRecord>(ai4)->chosenWeapon;
        const uint32_t fwdShotTotal2 = fwdShotTotal + 1;
        as<AiRecord>(ai4)->fwdShotTotal = fwdShotTotal2;
        const uint32_t weaponOffset = chosenWeapon3 << 2;
        const uint32_t aiRecord4 = fwdShotCountAt + weaponOffset;
        const uint32_t fwdShotCount = element<&AiRecord::fwdShotCount>(aiRecord4);
        const uint32_t fwdShotCount2 = fwdShotCount + 1;
        element<&AiRecord::fwdShotCount>(aiRecord4) = fwdShotCount2;
        call.leave(v0, fwdShotCount2);
        call.leave(v1, fwdShotTotal2);
        call.leave(a0, weaponOffset);
        call.leave(a1, aiRecord4);
    }
    goto done;
giveUp:
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kAiSetAttackState);
    return;
done:
    return finish();
}
TMB_RESUMES(0x106168, 0x106218u, 0x10627cu, 0x1062e4u, 0x10631cu);
TMB_WAITS(0x106168);
// void Vehicle::aiCheckSpeed(float speed): decides whether the AI car brakes (+0x588 = 1) or eases off (+0x58b = 1)
// or speeds up (+0x58c = 1). With its path record (+0x2008) at a set speed (+0x1a0 not 0) it only compares its speed
// +0x2c4 with that speed: below 0.995 of it +0x588, above 1.05 of it +0x58c. Otherwise aiNeedToSlowDown(this, &dist)
// (dist at sp+0) decides, or, with +0x59e set, the AI record (+0x2004) with +0x5b0 0, +0x2d4 not under the record's +0x1a8
// and the asked speed above dist; then (+0x47e and the AI record's +0x5bc set) +0x58b. Else the speed needed,
// (speed - dist) / +0x2c4, against the record's limit +0x19c (lowered to +0x35c under 60 with +0x27c / +0x278 set,
// else to +0x314) decides: under 0.98 of the limit, or under 1.1 of it with +0x59a and +0x59d set and the AI record's
// +0x48c under 120, aiGoingTooFast(this) (0: +0x588 = 1), then +0x58b by the AI record's +0x5c0, cleared with +0x588
// once |+0x1f8| exceeds +0x33c / 4. Without slowing down, a car whose AI record has +0x5b0 0 compares +0x2d4 with the record's
// +0x1a8: above 1.1 of it +0x58c, below 0.98 of it +0x588.
// s0 this, s1 "going too fast", s2 "slow down", f20 the asked speed.
TMB_ROUTINE(0x102e28, "aiCheckSpeed__7Vehiclef", calls, none)
{
    uint32_t absSpeed2;
    uint32_t desiredSpeed;
    uint32_t speedLimit;
    uint32_t speedCap;
    uint32_t topSpeed;
    uint32_t angularStepWord8;
    uint32_t yawRate;
    uint32_t prevBrake;
    uint32_t driver2;
    uint32_t driver3;
    uint32_t speedCapped;
    uint32_t pointSpeedCapped;
    uint32_t prevAccelerate;
    uint32_t useTurbo;
    uint32_t padDriveByte3;
    uint32_t driver4;
    uint32_t ramming;
    uint32_t ramming2;
    uint32_t speedCheckFlag5bc;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiNeedToSlowDown = 0x102dc0, kAiGoingTooFast = 0x1040d8, kNeedChecked = 0x102ebc, kTooFastChecked = 0x103030
    };
    const RegVar mustSlow{call, v0}; // v0, role 3
    const RegVar hadTurbo{call, v0}; // v0, role 12
    const RegVar tooFast{call, v0}; // v0, role 16
    const RegVar aiRec{call, v0}; // v0, role 18
    const RegVar driverRec{call, v1}; // v1, role 3
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar slowDown{call, s2}; // s2, role 1,2,3
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &stopDist = f[0]; // f0, role 5
    uint32_t &pointSpeed = f[1]; // f1, role 1
    uint32_t &driverLimit = f[1]; // f1, role 7,8
    uint32_t &carSpeed = f[3]; // f3
    uint32_t &askedSpeed = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kNeedChecked:
        goto needChecked;
    case kTooFastChecked:
        goto tooFastChecked;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
    {
        f[0] = 0;
        as<VehicleAiCheckSpeedFrame>(call.sp())->savedF20 = f[20];
        const uint64_t vehicle = call.reg64(a0);
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
        pointSpeed = as<Driver>(driver)->pointSetSpeed;
        call.leave(v0, driver);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        call.leave(s1, 0);
        slowDown = 0;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(pointSpeed, 0u));
    askedSpeed = f[12];
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t c0_995 = 0x3f7eb852u; // 0.995f
            const uint32_t speed = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t pointSpeedLow = bozo::fmul(ctx, pointSpeed, c0_995);
            bozo::fcompare(ctx, bozo::ps2f::lt(speed, pointSpeedLow));
            f[0] = pointSpeedLow;
            f[2] = speed;
        }
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->padDriveByte3 = 1u;
            goto brake;
        }
        {
            const uint32_t c1_05 = 0x3f866666u; // 1.05f
            const uint32_t pointSpeedHigh = bozo::fmul(ctx, pointSpeed, c1_05);
            bozo::fcompare(ctx, bozo::ps2f::lt(pointSpeedHigh, f[2]));
            f[0] = pointSpeedHigh;
        }
        call.leave64(ra, as<VehicleAiCheckSpeedFrame>(call.sp())->savedRa);
        if (!bozo::fcond(ctx))
            goto restoreS2;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = call.reg(v0);
        goto restoreS2;
    }
    call.move(a0, s0);
    f[12] = askedSpeed;
    if (call.callGuest(8, kAiNeedToSlowDown, kNeedChecked, {argIn64(a1, call.reg64(sp))})) return;
needChecked:
    if (mustSlow.full() != 0)
    {
        slowDown = 1;
    }
    else
    {
        prevBrake = as<Vehicle>(vehicleSaved)->prevBrake;
        call.leave(v0, prevBrake);
        if (wide(prevBrake) != 0)
        {
            {
                const uint32_t ai = as<Vehicle>(vehicleSaved)->ai;
                ramming = as<AiRecord>(ai)->ramming;
                call.leave(v0, ai);
                call.leave(v1, ramming);
            }
            if (wide(ramming) != 0)
                goto decide;
            driver2 = as<Vehicle>(vehicleSaved)->driver;
            call.leave(v0, driver2);
            absSpeed2 = as<Vehicle>(vehicleSaved)->absSpeed;
            f[1] = absSpeed2;
            desiredSpeed = as<Driver>(driver2)->desiredSpeed;
            bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed2, desiredSpeed));
            stopDist = as<VehicleAiCheckSpeedFrame>(call.sp())->slowDist;
            if (bozo::fcond(ctx))
                goto decide;
            bozo::fcompare(ctx, bozo::ps2f::lt(askedSpeed, stopDist));
            if (bozo::fcond(ctx))
            {
                slowDown = 1;
            }
        }
    }
decide:
    if (slowDown.full() != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte6)));
        goto checkFlag47e;
    }
    driver3 = as<Vehicle>(vehicleSaved)->driver;
    driverRec = driver3;
    {
        const uint32_t slowDist = as<VehicleAiCheckSpeedFrame>(call.sp())->slowDist;
        const uint32_t pointSetSpeed = as<Driver>(driver3)->pointSetSpeed;
        const uint32_t speedOverStop = bozo::fsub(ctx, askedSpeed, slowDist);
        const uint32_t speed2 = as<Vehicle>(vehicleSaved)->speed;
        bozo::fcompare(ctx, bozo::ps2f::eq(pointSetSpeed, 0u));
        const uint32_t speedNeededRatio = bozo::fdiv(ctx, speedOverStop, speed2);
        f[0] = speedOverStop;
        f[1] = 0u;
        f[2] = pointSetSpeed;
        carSpeed = speed2;
        f[12] = speedNeededRatio;
    }
    if (!bozo::fcond(ctx))
        goto readLimit;
    speedCapped = as<Driver>(driverRec)->speedCapped;
    call.leave(v0, speedCapped);
    if (wide(speedCapped) == 0)
    {
        pointSpeedCapped = as<Driver>(driverRec)->pointSpeedCapped;
        call.leave(v0, pointSpeedCapped);
        if (wide(pointSpeedCapped) == 0)
        {
            f[0] = as<Driver>(driverRec)->speedLimit;
            goto normalLimit;
        }
    }
    call.leave(at, 0x42700000); // 60.0f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], 0x42700000u));
    speedLimit = as<Driver>(driverRec)->speedLimit;
    f[0] = speedLimit;
    if (bozo::fcond(ctx))
    {
        speedCap = as<Vehicle>(vehicleSaved)->speedCap;
        f[1] = speedCap;
        bozo::fcompare(ctx, bozo::ps2f::lt(speedCap, speedLimit));
         goto limitCompared;
    }
normalLimit:
    topSpeed = as<Vehicle>(vehicleSaved)->topSpeed;
    f[1] = topSpeed;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], topSpeed));
limitCompared:
    if (!bozo::fcond(ctx))
    {
        driverLimit = as<Driver>(driverRec)->speedLimit;
        goto compareLimit;
    }
    as<Driver>(driverRec)->speedLimit = driverLimit;
    carSpeed = as<Vehicle>(vehicleSaved)->speed;
readLimit:
    driverLimit = as<Driver>(driverRec)->speedLimit;
compareLimit:
    {
        const uint32_t c0_98 = 0x3f7ae148u; // 0.98f
        const uint32_t limitLow = bozo::fmul(ctx, driverLimit, c0_98);
        bozo::fcompare(ctx, bozo::ps2f::lt(carSpeed, limitLow));
        f[0] = limitLow;
    }
    if (bozo::fcond(ctx))
    {
        call.leave(s1, 1);
    }
    else
    {
        prevAccelerate = as<Vehicle>(vehicleSaved)->prevAccelerate;
        call.leave(v0, prevAccelerate);
        if (wide(prevAccelerate) == 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte6)));
            goto checkFlag47e;
        }
        {
            const uint32_t c1_1 = 0x3f8ccccdu; // 1.1f
            const uint32_t limitHigh = bozo::fmul(ctx, driverLimit, c1_1);
            bozo::fcompare(ctx, bozo::ps2f::lt(carSpeed, limitHigh));
            f[0] = limitHigh;
        }
        if (!bozo::fcond(ctx))
        {
            hadTurbo = as<Vehicle>(vehicleSaved)->prevTurbo;
        }
        else
        {
            call.leave(s1, 1);
            goto readFlag47e;
        }
        if (hadTurbo.full() == 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte6)));
            goto checkFlag47e;
        }
        {
            const uint32_t ai2 = as<Vehicle>(vehicleSaved)->ai;
            const uint32_t turboTime = as<AiRecord>(ai2)->turboTime;
            const uint32_t turboBelow120 = static_cast<int64_t>(wide(turboTime)) < 120;
            call.leave(v1, turboTime);
            call.leave(s1, turboBelow120);
        }
    }
readFlag47e:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte6)));
checkFlag47e:
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t aiRecord = as<Vehicle>(vehicleSaved)->ai;
            // type: aiRecord AiRecord
            speedCheckFlag5bc = as<AiRecord>(aiRecord)->speedCheckFlag5bc;
            call.leave(v0, 1);
            call.leave(v1, speedCheckFlag5bc);
        }
        if (wide(speedCheckFlag5bc) == 0)
            goto checkTooFast;
        as<Vehicle>(vehicleSaved)->padDriveByte3 = call.reg(v0);
        goto restoreRa;
    }
checkTooFast:
    if (call.reg64(s1) != 0)
    {
        if (call.callGuest(8, kAiGoingTooFast, kTooFastChecked, {argIn64(a0, thisVehicle.full())})) return;
    tooFastChecked:
        if (tooFast.full() != 0)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->ai);
        }
        else
        {
            as<Vehicle>(vehicleSaved)->padDriveByte = 1u;
            const uint32_t ai3 = as<Vehicle>(vehicleSaved)->ai;
            aiRec = ai3;
        }
        useTurbo = as<AiRecord>(aiRec)->useTurbo;
        call.leave(v1, useTurbo);
        call.leave(v0, 1);
        if (wide(useTurbo) != 0)
        {
            as<Vehicle>(vehicleSaved)->padDriveByte3 = 1u;
        }
        padDriveByte3 = as<Vehicle>(vehicleSaved)->padDriveByte3;
        call.leave(v0, padDriveByte3);
        call.leave64(ra, as<VehicleAiCheckSpeedFrame>(call.sp())->savedRa);
        if (wide(padDriveByte3) == 0)
            goto restoreS2;
        angularStepWord8 = as<Vehicle>(vehicleSaved)->angularStepWord8;
        yawRate = as<Vehicle>(vehicleSaved)->yawRate;
        call.leave(at, 0x3e800000); // 0.25f
        {
            const uint32_t absYawStep = angularStepWord8 & 0x7FFFFFFFu;
            const uint32_t quarterYawRate = bozo::fmul(ctx, yawRate, 0x3e800000u);
            bozo::fcompare(ctx, bozo::ps2f::lt(quarterYawRate, absYawStep));
            f[0] = absYawStep;
            f[1] = quarterYawRate;
            f[2] = 0x3e800000u;
        }
        call.leave64(s2, as<VehicleAiCheckSpeedFrame>(call.sp())->savedS2);
        if (!bozo::fcond(ctx))
            goto restoreS1;
        as<Vehicle>(vehicleSaved)->padDriveByte = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte3 = 0;
        goto restoreS1;
    }
    call.leave64(ra, as<VehicleAiCheckSpeedFrame>(call.sp())->savedRa);
    if (call.reg64(s2) == 0)
        goto restoreS2;
    {
        const uint32_t ai4 = as<Vehicle>(vehicleSaved)->ai;
        ramming2 = as<AiRecord>(ai4)->ramming;
        const uint64_t savedS2 = as<VehicleAiCheckSpeedFrame>(call.sp())->savedS2;
        call.leave(v0, ai4);
        call.leave(v1, ramming2);
        call.leave64(s2, savedS2);
    }
    if (wide(ramming2) != 0)
        goto restoreS1;
    driver4 = as<Vehicle>(vehicleSaved)->driver;
    call.leave(v0, driver4);
    {
        const uint32_t c1_12 = 0x3f8ccccdu; // 1.1f
        const uint32_t desiredSpeed3 = as<Driver>(driver4)->desiredSpeed;
        const uint32_t absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
        const uint32_t desiredHigh = bozo::fmul(ctx, desiredSpeed3, c1_12);
        bozo::fcompare(ctx, bozo::ps2f::lt(desiredHigh, absSpeed));
        f[0] = desiredHigh;
        f[1] = desiredSpeed3;
        f[2] = absSpeed;
    }
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
        goto restoreS1;
    }
    {
        const uint32_t c0_982 = 0x3f7ae148u; // 0.98f
        const uint32_t desiredLow = bozo::fmul(ctx, f[1], c0_982);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], desiredLow));
        f[0] = desiredLow;
    }
    call.leave64(ra, as<VehicleAiCheckSpeedFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto restoreS2;
brake:
    as<Vehicle>(vehicleSaved)->padDriveByte = call.reg(v0);
restoreRa:
    call.leave64(ra, as<VehicleAiCheckSpeedFrame>(call.sp())->savedRa);
restoreS2:
    call.leave64(s2, as<VehicleAiCheckSpeedFrame>(call.sp())->savedS2);
restoreS1:
    call.leave64(s1, as<VehicleAiCheckSpeedFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiCheckSpeedFrame>(call.sp())->savedS0);
    f[20] = as<VehicleAiCheckSpeedFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x102e28, 0x102ebcu, 0x103030u);
TMB_WAITS(0x102e28);

// void Vehicle::aiPickBestWeaponToFireNow(void): picks the weapon the AI fires next into its AI record's (+0x2004)
// +0x47c, asking aiIsGoodWeaponChoice(this, weapon) in turn. In mode 3 (the mode record +0x2008's +4) with the angle
// |+0x24| above 2.26893 (130 degrees): 6, 3, 4, 2, else the mode (3). Otherwise with +0x5a4 set: 1, 6, 7, 3, 4, 2, 5,
// else 3; with +0x5a4 0: 4, 5, else nothing chosen. Choosing 5 also sets +0x224c = mathfRand(11, 13). Then the chosen
// weapon's count (this + 0x22c4 + 4 * weapon) is raised to 1 when not above 0. s0 this, s1 the mode, v1 the AI
// record.
TMB_ROUTINE(0x104f28, "aiPickBestWeaponToFireNow__7Vehicle", calls, none)
{
    uint32_t c2_26893;
    uint32_t targetYaw;
    uint32_t ai;
    uint32_t ai2;
    uint32_t chosenWeapon;
    uint64_t vehicle;
    uint32_t drivingMode;
    uint32_t weaponAmmo;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiIsGoodWeaponChoice = 0x105118, kMathfRand = 0x1dc248, kAskedBack6 = 0x104f74, kAskedBack3 = 0x104f88, kAskedBack4 = 0x104f9c, kAskedBack2 = 0x104fb0, kAsked1 = 0x104fd4, kAsked6 = 0x104ff4, kAsked7 = 0x105014, kAsked3 = 0x105034, kAsked4 = 0x105048, kAsked2 = 0x10505c, kAsked5 = 0x10507c, kAskedPlain4 = 0x105098, kAskedPlain5 = 0x1050b8, kRandomized = 0x1050d4
    };
    const RegVar goodChoice{call, v0}; // v0, role 3,4,5,6,8,10,12,14,15,16,18,20,22
    const RegVar launcherOffset{call, v0}; // v0, role 25
    const RegVar aiRec{call, v1}; // v1, role 1,9,13,21,23,25,27,29
    const RegVar launcherAt{call, v1}; // v1, role 30
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar currentMode{call, s1}; // s1, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t drivingModeSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absTargetYaw = f[0]; // f0, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kAskedBack6:
        goto askedBack6;
    case kAskedBack3:
        goto askedBack3;
    case kAskedBack4:
        goto askedBack4;
    case kAskedBack2:
        goto askedBack2;
    case kAsked1:
        goto asked1;
    case kAsked6:
        goto asked6;
    case kAsked7:
        goto asked7;
    case kAsked3:
        goto asked3;
    case kAsked4:
        goto asked4;
    case kAsked2:
        goto asked2;
    case kAsked5:
        goto asked5;
    case kAskedPlain4:
        goto askedPlain4;
    case kAskedPlain5:
        goto askedPlain5;
    case kRandomized:
        goto randomized;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    {
        vehicle = call.reg64(a0);
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
        drivingMode = as<Driver>(driver)->drivingMode;
        call.leave(v0, driver);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        currentMode = drivingMode;
        drivingModeSaved = currentMode;
    }
    {
        const bool c = wide(drivingMode) != 3ull;
        aiRec = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        // type: v1 AiRecord
        if (c)
            goto notMode3;
    }
    c2_26893 = 0x4011361eu; // 2.26893f
    f[1] = c2_26893;
    targetYaw = as<AiRecord>(aiRec)->targetYaw;
    absTargetYaw = targetYaw & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c2_26893, absTargetYaw));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<AiRecord>(aiRec)->targetSeenAhead);
        goto byFlag5a4;
    }
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAskedBack6, {argIn(a1, 6)})) return;
askedBack6:
    if (goodChoice.full() != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->ai);
        goto pick6;
    }
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAskedBack3, {argIn64(a0, thisVehicle.full()), argIn(a1, 3)})) return;
askedBack3:
    if (goodChoice.full() != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->ai);
    }
    else
    {
        if (call.callGuest(8, kAiIsGoodWeaponChoice, kAskedBack4, {argIn64(a0, thisVehicle.full()), argIn(a1, 4)})) return;
    askedBack4:
        if (goodChoice.full() != 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->ai);
            goto pick4;
        }
        if (call.callGuest(8, kAiIsGoodWeaponChoice, kAskedBack2, {argIn64(a0, thisVehicle.full()), argIn(a1, 2)})) return;
    askedBack2:
        aiRec = as<Vehicle>(vehicleSaved)->ai;
        if (goodChoice.full() != 0)
            goto pick2;
    }
    // type: v1 AiRecord
    as<AiRecord>(aiRec)->chosenWeapon = drivingModeSaved;
    goto checkCount;
notMode3:
    call.leave(v0, as<AiRecord>(aiRec)->targetSeenAhead);
byFlag5a4:
    call.move(a0, s0);
    if (call.reg64(v0) == 0)
        goto plainTry4;
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAsked1, {argIn(a1, 1)})) return;
asked1:
    {
        const bool c = goodChoice.full() == 0;
        call.leave(v0, 1);
        if (!c)
        {
            ai = as<Vehicle>(vehicleSaved)->ai;
            call.leave(v1, ai);
            // type: v1 AiRecord
            as<AiRecord>(ai)->chosenWeapon = 1u;
            goto checkCount;
        }
    }
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAsked6, {argIn64(a0, thisVehicle.full()), argIn(a1, 6)})) return;
asked6:
    call.move(a0, s0);
    if (goodChoice.full() == 0)
        goto try7;
    aiRec = as<Vehicle>(vehicleSaved)->ai;
pick6:
    // type: v1 AiRecord
    call.leave(v0, 6);
    as<AiRecord>(aiRec)->chosenWeapon = 6u;
    goto checkCount;
try7:
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAsked7, {argIn(a1, 7)})) return;
asked7:
    {
        const bool c = goodChoice.full() == 0;
        call.leave(v0, 7);
        if (!c)
        {
            ai2 = as<Vehicle>(vehicleSaved)->ai;
            call.leave(v1, ai2);
            // type: v1 AiRecord
            as<AiRecord>(ai2)->chosenWeapon = 7u;
            goto checkCount;
        }
    }
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAsked3, {argIn64(a0, thisVehicle.full()), argIn(a1, 3)})) return;
asked3:
    if (goodChoice.full() != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->ai);
        goto pick3;
    }
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAsked4, {argIn64(a0, thisVehicle.full()), argIn(a1, 4)})) return;
asked4:
    if (goodChoice.full() != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->ai);
        goto pick4;
    }
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAsked2, {argIn64(a0, thisVehicle.full()), argIn(a1, 2)})) return;
asked2:
    call.move(a0, s0);
    if (goodChoice.full() == 0)
        goto try5;
    aiRec = as<Vehicle>(vehicleSaved)->ai;
pick2:
    // type: v1 AiRecord
    call.leave(v0, 2);
    as<AiRecord>(aiRec)->chosenWeapon = 2u;
    goto checkCount;
try5:
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAsked5, {argIn(a1, 5)})) return;
asked5:
    aiRec = as<Vehicle>(vehicleSaved)->ai;
    if (goodChoice.full() != 0)
        goto pick5;
pick3:
    call.leave(v0, 3);
    as<AiRecord>(aiRec)->chosenWeapon = 3u;
    goto checkCount;
plainTry4:
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAskedPlain4, {argIn(a1, 4)})) return;
askedPlain4:
    call.move(a0, s0);
    if (goodChoice.full() == 0)
        goto plainTry5;
    aiRec = as<Vehicle>(vehicleSaved)->ai;
pick4:
    // type: v1 AiRecord
    call.leave(v0, 4);
    as<AiRecord>(aiRec)->chosenWeapon = 4u;
    goto checkCount;
plainTry5:
    if (call.callGuest(8, kAiIsGoodWeaponChoice, kAskedPlain5, {argIn(a1, 5)})) return;
askedPlain5:
    aiRec = as<Vehicle>(vehicleSaved)->ai;
    if (goodChoice.full() == 0)
        goto checkCount;
pick5:
    // type: v1 AiRecord
    {
        as<AiRecord>(aiRec)->chosenWeapon = 5u;
        call.leave(v0, 5);
        if (call.callGuest(8, kMathfRand, kRandomized, {argIn(a0, 0xb), argIn(a1, 0xd)})) return;
    }
randomized:
    as<Vehicle>(vehicleSaved)->weaponVariant[5] = call.reg(v0);
    aiRec = as<Vehicle>(vehicleSaved)->ai;
checkCount:
    chosenWeapon = as<AiRecord>(aiRec)->chosenWeapon;
    {
        const bool c = wide(chosenWeapon) == 0;
        launcherOffset = chosenWeapon << 2;
        if (!c)
        {
            {
                const uint32_t launchersAt = vehicleSaved + 0x22c4;
                const uint32_t launcher = launchersAt + launcherOffset;
                weaponAmmo = element<&Launcher::weaponAmmo>(launcher);
                const uint64_t savedRa = as<VehicleAiPickBestWeaponToFireNowFrame>(call.sp())->savedRa;
                launcherAt = launcher;
                call.leave(a0, weaponAmmo);
                call.leave64(ra, savedRa);
            }
            if (static_cast<int64_t>(wide(weaponAmmo)) > 0)
                goto restore;
            call.leave(v0, 1);
            element<&Launcher::weaponAmmo>(launcherAt) = 1u;
        }
    }
    call.leave64(ra, as<VehicleAiPickBestWeaponToFireNowFrame>(call.sp())->savedRa);
restore:
    call.leave64(s1, as<VehicleAiPickBestWeaponToFireNowFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiPickBestWeaponToFireNowFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x104f28, 0x104f74u, 0x104f88u, 0x104f9cu, 0x104fb0u, 0x104fd4u, 0x104ff4u, 0x105014u, 0x105034u, 0x105048u, 0x10505cu, 0x10507cu, 0x105098u, 0x1050b8u, 0x1050d4u);
TMB_WAITS(0x104f28);

// void Vehicle::aiUpdateDrivingMode(void): runs the AI's mode. Its AI record (+0x2004) gets +0x3fc = this's +0x3f4 *
// record +0x3f4 * +0x3f8. By the mode (the mode record +0x2008's +4): 0 sets +0x58c; 2 runs aiUpdateBaitModeOld when
// the mode record's +0xb4 vehicle has +0x20d0 above 0x4f1a00, else aiUpdateBaitMode; otherwise the AI record's +0x618
// set runs aiUpdateSnipeMode, else modes 3 aiUpdateFleeMode, 4 aiUpdateCruiseMode, 5 aiUpdateHuntMode; then +0x5f4
// set runs aiUpdatePickupGameMode. A mode changed from the AI record's +0x40c: mode 3 gets aiGetFleeSpot(this, 1)
// and, with an index at the mode record's +0x20c, +0x210 = attractGetGroupTestPointIsIn(+0xb8, its first word + index
// * 32); another mode gets the mode record's +0x1f4 = 0.33; then the AI record's +0x5d4, +0x45c, +0x464, +0x468,
// +0x46c, +0x618 = 0 and +0x40c = the mode. Last +0x5c0 = 0, set to 1 when the AI record's +0x3e0 is under this's
// +0x2c4, the mode record's +0x27c is 0, its +0xb4 is set, and either +0x594 is set in mode 3 or in mode 5 the +0xb4
// vehicle's +0x2d4 is above 0.855556 or +0x594 is 0. s0 this, a0 the mode record, a1 the AI record, v1 the mode.
TMB_ROUTINE(0x1045e0, "aiUpdateDrivingMode__7Vehicle", calls, none)
{
    uint32_t huntPriority;
    uint32_t laneOffsetScale;
    uint32_t speed;
    uint32_t turboMinSpeed;
    uint32_t c0_855556;
    uint32_t absSpeed;
    uint32_t confidence;
    uint32_t targetVehicle;
    uint32_t drivingMode2;
    uint32_t lastDrivingMode;
    uint32_t speedCapped;
    uint32_t targetVehicle2;
    uint32_t targetNear;
    uint32_t drivingMode3;
    uint32_t drivingMode4;
    uint32_t targetVehicle3;
    uint32_t targetNear2;
    uint64_t vehicle;
    uint32_t drivingMode;
    uint32_t goalPoint;
    uint32_t idlePastLimit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiUpdateBaitMode = 0x106908, kAiUpdateBaitModeOld = 0x1069f8, kAiUpdateFleeMode = 0x106c68, kAiUpdateSnipeMode = 0x106dc0, kAiUpdateCruiseMode = 0x106f40, kAiUpdateHuntMode = 0x107228, kAiUpdatePickupGameMode = 0x107500, kAiGetFleeSpot = 0x107888, kAttractGetGroupTestPointIsIn = 0x108c60, kBaitOldDone = 0x10465c, kBaitDone = 0x10466c, kSnipeDone = 0x104684, kFleeDone = 0x10469c, kCruiseDone = 0x1046b4, kHuntDone = 0x1046cc, kPickupDone = 0x1046e4, kFleeSpotFound = 0x104710, kGroupFound = 0x104730
    };
    const RegVar wantsPickups{call, v0}; // v0, role 16
    const RegVar goalOffset{call, v0}; // v0, role 20
    const RegVar pointGroup{call, v0}; // v0, role 21
    const RegVar driverRec{call, a0}; // a0, role 1,10,12,14
    const RegVar aiRec{call, a1}; // a1, role 1,11,19
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kBaitOldDone:
        goto baitOldDone;
    case kBaitDone:
        goto baitDone;
    case kSnipeDone:
        goto snipeDone;
    case kFleeDone:
        goto fleeDone;
    case kCruiseDone:
        goto cruiseDone;
    case kHuntDone:
        goto huntDone;
    case kPickupDone:
        goto pickupDone;
    case kFleeSpotFound:
        goto fleeSpotFound;
    case kGroupFound:
        goto groupFound;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        vehicle = call.reg64(a0);
        const uint32_t ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        {
            const uint32_t health = as<Vehicle>(static_cast<uint32_t>(vehicle))->health;
            const uint32_t huntChance = as<AiRecord>(ai)->huntChance;
            confidence = as<AiRecord>(ai)->confidence;
            const uint32_t huntWeight = bozo::fmul(ctx, health, huntChance);
            f[0] = huntWeight;
            f[1] = huntChance;
            f[2] = confidence;
        }
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
        drivingMode = as<Driver>(driver)->drivingMode;
        huntPriority = bozo::fmul(ctx, f[0], confidence);
        f[0] = huntPriority;
        as<AiRecord>(ai)->huntPriority = huntPriority;
        call.leave(v1, drivingMode);
        driverRec = driver;
        aiRec = ai;
        thisVehicle.setFull(vehicle);
        self = thisVehicle;
    }
    if (wide(drivingMode) == 0)
    {
        call.leave(v0, 1);
        as<Vehicle>(static_cast<uint32_t>(vehicle))->padDriveByte4 = 1u;
        goto checkModeChange;
    }
    call.leave(v0, 2);
    if (call.reg64(v1) != 2ull)
    {
        call.leave(v0, as<AiRecord>(aiRec)->sniping);
        goto notBait;
    }
    targetVehicle = as<Driver>(driverRec)->targetVehicle;
    call.leave(v0, targetVehicle);
    // type: v0 Vehicle
    if (wide(targetVehicle) != 0)
    {
        {
            const uint32_t idleTime = as<Vehicle>(targetVehicle)->idleTime;
            idlePastLimit = static_cast<int64_t>(0x4f1a00ull) < static_cast<int64_t>(wide(idleTime));
            call.leave(v0, idlePastLimit);
            call.leave(v1, idleTime);
        }
        if (wide(idlePastLimit) == 0)
            goto baitMode;
        if (call.callGuest(8, kAiUpdateBaitModeOld, kBaitOldDone, {argIn64(a0, thisVehicle.full())})) return;
    baitOldDone:
        call.leave(a1, as<Vehicle>(self)->ai);
        goto readModeRecord;
    }
baitMode:
    if (call.callGuest(8, kAiUpdateBaitMode, kBaitDone, {argIn64(a0, thisVehicle.full())})) return;
baitDone:
    call.leave(a1, as<Vehicle>(self)->ai);
    goto readModeRecord;
notBait:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 3);
        if (c)
            goto notSnipe;
    }
    if (call.callGuest(8, kAiUpdateSnipeMode, kSnipeDone, {argIn64(a0, thisVehicle.full())})) return;
snipeDone:
    call.leave(a1, as<Vehicle>(self)->ai);
    goto readPickup;
notSnipe:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto notFlee;
    }
    if (call.callGuest(8, kAiUpdateFleeMode, kFleeDone, {argIn64(a0, thisVehicle.full())})) return;
fleeDone:
    call.leave(a1, as<Vehicle>(self)->ai);
    goto readPickup;
notFlee:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto notCruise;
    }
    if (call.callGuest(8, kAiUpdateCruiseMode, kCruiseDone, {argIn64(a0, thisVehicle.full())})) return;
cruiseDone:
    aiRec = as<Vehicle>(self)->ai;
    goto readPickup;
notCruise:
    // type: a1 AiRecord
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, as<AiRecord>(aiRec)->lookingForPickups);
        goto checkPickup;
    }
    if (call.callGuest(8, kAiUpdateHuntMode, kHuntDone, {argIn64(a0, thisVehicle.full())})) return;
huntDone:
    call.leave(a1, as<Vehicle>(self)->ai);
readPickup:
    wantsPickups = as<AiRecord>(call.reg(a1))->lookingForPickups;
checkPickup:
    if (wantsPickups.full() == 0)
    {
        call.leave(a0, as<Vehicle>(self)->driver);
        goto checkModeChange;
    }
    if (call.callGuest(8, kAiUpdatePickupGameMode, kPickupDone, {argIn64(a0, thisVehicle.full())})) return;
pickupDone:
    call.leave(a1, as<Vehicle>(self)->ai);
readModeRecord:
    driverRec = as<Vehicle>(self)->driver;
checkModeChange:
    drivingMode2 = as<Driver>(driverRec)->drivingMode;
    call.leave(v1, drivingMode2);
    lastDrivingMode = as<AiRecord>(call.reg(a1))->lastDrivingMode;
    {
        const bool c = wide(drivingMode2) == wide(lastDrivingMode);
        call.leave(v0, 3);
        if (c)
            goto checkSlowFlag;
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        f[0] = as<Driver>(driverRec)->laneOffsetScale;
    }
    else
    {
        if (call.callGuest(8, kAiGetFleeSpot, kFleeSpotFound, {argIn64(a0, thisVehicle.full()), argIn(a1, 1)})) return;
    fleeSpotFound:
        {
            const uint32_t driver2 = as<Vehicle>(self)->driver;
            goalPoint = as<Driver>(driver2)->goalPoint;
            driverRec = driver2;
        }
        {
            const bool c = wide(goalPoint) == 0;
            goalOffset = goalPoint << 5;
            if (c)
                goto noGroup;
        }
        {
            const uint32_t attractorPoints = as<Driver>(driverRec)->attractorPoints;
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
            const uint32_t point = attractPoints + goalOffset;
            if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kGroupFound, {argIn(a0, attractorPoints), argIn(a1, point)})) return;
        }
    groupFound:
        {
            const uint32_t driver3 = as<Vehicle>(self)->driver;
            const uint32_t ai2 = as<Vehicle>(self)->ai;
            as<Driver>(driver3)->goalGroup = pointGroup;
            driverRec = driver3;
            call.leave(a1, ai2);
        }
        goto readMode;
    }
    laneOffsetScale = 0x3ea8f5c3u; // 0.33f
    f[1] = laneOffsetScale;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], laneOffsetScale));
    if (!bozo::fcond(ctx))
    {
        as<Driver>(driverRec)->laneOffsetScale = laneOffsetScale;
        goto readMode;
    }
    call.leave(v0, as<Driver>(driverRec)->drivingMode);
    goto resetRecord;
noGroup:
    aiRec = as<Vehicle>(self)->ai;
readMode:
    call.leave(v0, as<Driver>(driverRec)->drivingMode);
resetRecord:
    as<AiRecord>(aiRec)->modeFlag5d4 = 0;
    as<AiRecord>(aiRec)->lastDrivingMode = call.reg(v0);
    as<AiRecord>(aiRec)->modeClock = 0;
    as<AiRecord>(aiRec)->baitClock = 0;
    as<AiRecord>(aiRec)->modeClock468 = 0;
    as<AiRecord>(aiRec)->sniperModeTime = 0;
    as<AiRecord>(aiRec)->sniping = 0;
checkSlowFlag:
    speed = as<Vehicle>(self)->speed;
    f[1] = speed;
    turboMinSpeed = as<AiRecord>(aiRec)->turboMinSpeed;
    f[0] = turboMinSpeed;
    bozo::fcompare(ctx, bozo::ps2f::lt(turboMinSpeed, speed));
    as<AiRecord>(aiRec)->useTurbo = 0;
    if (!bozo::fcond(ctx))
        goto restoreRa;
    speedCapped = as<Driver>(driverRec)->speedCapped;
    call.leave(v0, speedCapped);
    call.leave64(ra, as<VehicleAiUpdateDrivingModeFrame>(call.sp())->savedRa);
    if (wide(speedCapped) != 0)
    {
        call.leave64(s0, as<VehicleAiUpdateDrivingModeFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    targetVehicle2 = as<Driver>(driverRec)->targetVehicle;
    call.leave(v0, targetVehicle2);
    if (wide(targetVehicle2) == 0)
    {
        call.leave64(s0, as<VehicleAiUpdateDrivingModeFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    targetNear = as<AiRecord>(aiRec)->targetNear;
    {
        const bool c = wide(targetNear) == 0;
        call.leave(v0, 3);
        if (!c)
        {
            drivingMode3 = as<Driver>(driverRec)->drivingMode;
            call.leave(v1, drivingMode3);
            {
                const bool c = wide(drivingMode3) == 3ull;
                call.leave(v0, 1);
                if (c)
                    goto setSlowFlag;
            }
        }
    }
    drivingMode4 = as<Driver>(driverRec)->drivingMode;
    call.leave(v1, drivingMode4);
    call.leave(v0, 5);
    if (wide(drivingMode4) != 5ull)
    {
        call.leave64(ra, as<VehicleAiUpdateDrivingModeFrame>(call.sp())->savedRa);
        call.leave64(s0, as<VehicleAiUpdateDrivingModeFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    targetVehicle3 = as<Driver>(driverRec)->targetVehicle;
    call.leave(v0, targetVehicle3);
    c0_855556 = 0x3f5b05b0u; // 0.855556f
    f[1] = c0_855556;
    absSpeed = as<Vehicle>(targetVehicle3)->absSpeed;
    f[0] = absSpeed;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_855556, absSpeed));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
    {
        targetNear2 = as<AiRecord>(aiRec)->targetNear;
        call.leave(v0, targetNear2);
        call.leave64(ra, as<VehicleAiUpdateDrivingModeFrame>(call.sp())->savedRa);
        if (wide(targetNear2) != 0)
        {
            call.leave64(s0, as<VehicleAiUpdateDrivingModeFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x20);
            return;
        }
        call.leave(v0, 1);
    }
setSlowFlag:
    as<AiRecord>(aiRec)->useTurbo = call.reg(v0);
restoreRa:
    call.leave64(ra, as<VehicleAiUpdateDrivingModeFrame>(call.sp())->savedRa);
    call.leave64(s0, as<VehicleAiUpdateDrivingModeFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1045e0, 0x10465cu, 0x10466cu, 0x104684u, 0x10469cu, 0x1046b4u, 0x1046ccu, 0x1046e4u, 0x104710u, 0x104730u);
TMB_WAITS(0x1045e0);

// void Vehicle::aiUpdateBaitModeOld(void): the older bait mode. The AI record's (+0x2004) clock +0x464 advances by
// this's +0x20c8. The mode ends (s2) when the mode record's (+0x2008) +0xb4 vehicle has +0x20d0 under 600; with
// +0x5e4 set and +0x34 under 0.9: by +0x428 over 600 when the mode record's +0x258 is set; else on the first pass
// (+0x434 0) +0x20c = -1 and +0x434 = 1; with the +0xb4 vehicle's +0x20d0 0 +0x434 counts up by +0x20c8 and the mode
// ends past 1800 (in state +8 == 1 it is reset to 0 once below the vehicle's +0x20d0); with no point yet (+0x20c -1)
// the point 130 ahead of the +0xb4 vehicle (mathfSetFVector, turned by its matrix +0xd0, added to its +0x1d0) picks
// the closest group point (attractGetClosestPoint(+0xb8)) into +0x20c and +0x164 (+0xb8's first word + index * 32),
// then +8 = 1 and the AI record's +0x450 = 120. Without +0x5e4 the mode ends by +0x424 over 300. Ending it:
// driverSetDrivingMode(+0x2008, 3), gamePickCruiseZone(game, this, 0), the AI record's +0x45c, +0x428, +0x4c = 0
// (+0x434 = 1 with +0x5e0 set), the mode record's +0x210 = -1 and +0x164 = +0x170 + 0x10; with +0x258 set
// aiInitTurnAndShoot(this, 120, 1) and, when +0x34 is then 0, driverGetNewPointInFrontOfVehicle(+0x2008, this),
// +0x258 = 1, +0x250 = 0 and the AI record's +0x5d0 = 1. s1 this, s2 "end the mode", s0 the point (sp+0x10), a1 the
// mode record, a2 the AI record.
TMB_ROUTINE(0x1069f8, "aiUpdateBaitModeOld__7Vehicle", calls, none)
{
    uint32_t recentDamage;
    uint32_t c0_9;
    uint32_t recentDamage2;
    uint32_t huntBaitFlag;
    uint32_t performing2;
    uint32_t idleTime3;
    uint32_t goalPoint;
    uint32_t drivingState;
    uint32_t ai;
    uint32_t aiRecord3;
    uint32_t driver6;
    uint32_t characterFlag5e0;
    uint32_t performing;
    uint32_t idleBelow600;
    uint32_t baitClockBelow1801;
    uint32_t idleBelowLimit;
    uint32_t vehicle;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInitTurnAndShoot = 0x101cf0, kAttractGetClosestPoint = 0x108f70, kDriverGetNewPointInFrontOfVehicle = 0x127e38, kDriverSetDrivingMode = 0x128520, kGamePickCruiseZone = 0x131db8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSetFVector = 0x1dc008, kOffsetSet = 0x106ad4, kOffsetTurned = 0x106af0, kPointMade = 0x106b08, kClosestFound = 0x106b18, kModeSet = 0x106bac, kZonePicked = 0x106bbc, kTurnStarted = 0x106c0c, kPointInFront = 0x106c34
    };
    const RegVar closestPoint{call, v0}; // v0, role 17
    const RegVar underLimit{call, v0}; // v0, role 22
    const RegVar baitWait{call, v1}; // v1, role 2
    const RegVar aiRec{call, a0}; // a0, role 1
    const RegVar driverRec{call, a1}; // a1, role 1,7
    const RegVar aiBlock{call, a2}; // a2, role 1,7
    const RegVar driverPtr{call, a3}; // a3, role 1
    const RegVar targetCar{call, a3}; // a3, role 2
    const RegVar baitPointAt{call, s0}; // s0, role 1
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t vehicle2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kOffsetSet:
        goto offsetSet;
    case kOffsetTurned:
        goto offsetTurned;
    case kPointMade:
        goto pointMade;
    case kClosestFound:
        goto closestFound;
    case kModeSet:
        goto modeSet;
    case kZonePicked:
        goto zonePicked;
    case kTurnStarted:
        goto turnStarted;
    case kPointInFront:
        goto pointInFront;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x40}, {s1, 0x30}, {ra, 0x50}, {s0, 0x20}});
    {
        const uint64_t vehicle2 = call.reg64(a0);
        const uint32_t aiRecord = as<Vehicle>(static_cast<uint32_t>(vehicle2))->ai;
        // type: aiRecord AiRecord
        const uint32_t frameTime = as<Vehicle>(static_cast<uint32_t>(vehicle2))->frameTime;
        const uint32_t baitClock = as<AiRecord>(aiRecord)->baitClock;
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle2))->driver;
        // type: driver Driver
        const uint32_t baitClock2 = baitClock + frameTime;
        vehicle = as<Driver>(driver)->targetVehicle;
        // type: vehicle Vehicle
        as<AiRecord>(aiRecord)->baitClock = baitClock2;
        call.leave(v0, baitClock2);
        call.leave(v1, vehicle);
        aiRec = aiRecord;
        driverRec = driver;
        aiBlock = aiRecord;
        driverPtr = driver;
        thisVehicle.setFull(vehicle2);
        vehicle2Saved = thisVehicle;
        call.leave(s2, 0);
    }
    if (wide(vehicle) != 0)
    {
        {
            const uint32_t idleTime = as<Vehicle>(vehicle)->idleTime;
            idleBelow600 = static_cast<int64_t>(wide(idleTime)) < 600;
            call.leave(v0, idleBelow600);
        }
        if (wide(idleBelow600) != 0)
        {
            call.leave(s2, 1);
            goto checkEnd;
        }
    }
    // type: a3 Driver
    // type: a1 Driver
    // type: a2 AiRecord
    // type: a0 AiRecord
    huntBaitFlag = as<AiRecord>(aiRec)->huntBaitFlag;
    call.leave(v0, huntBaitFlag);
    if (wide(huntBaitFlag) == 0)
    {
        call.leave(v0, as<AiRecord>(aiRec)->facedByTargetTime);
        goto byClock424;
    }
    recentDamage = as<AiRecord>(aiBlock)->recentDamage;
    f[1] = recentDamage;
    c0_9 = 0x3f666666u; // 0.9f
    f[0] = c0_9;
    bozo::fcompare(ctx, bozo::ps2f::lt(recentDamage, c0_9));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<AiRecord>(aiRec)->facedByTargetTime);
        goto byClock424;
    }
    performing2 = as<Driver>(driverPtr)->performing;
    call.leave(v0, performing2);
    if (wide(performing2) == 0)
    {
        baitWait = as<AiRecord>(aiBlock)->baitWaitClock;
    }
    else
    {
        {
            const uint32_t notFacedTime = as<AiRecord>(aiBlock)->notFacedTime;
            const uint32_t notFacedBelow601 = static_cast<int64_t>(wide(notFacedTime)) < 601;
            call.leave(v0, notFacedBelow601);
        }
        goto endUnlessUnder;
    }
    // type: a2 AiRecord
    // type: a1 Driver
    if (baitWait.full() != 0)
    {
        targetCar = as<Driver>(driverRec)->targetVehicle;
        // type: a3 Vehicle
    }
    else
    {
        {
            as<Driver>(driverRec)->goalPoint = 0xffffffffu;
            as<AiRecord>(aiBlock)->baitWaitClock = 1u;
            call.leave(v0, 0xffffffffu);
            call.leave(v1, 1);
        }
        goto checkEnd;
    }
    // type: a1 Driver
    // type: a3 Vehicle
    idleTime3 = as<Vehicle>(targetCar)->idleTime;
    {
        const bool c = wide(idleTime3) == 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto countClock;
    }
    goalPoint = as<Driver>(driverRec)->goalPoint;
    call.leave(v1, goalPoint);
    {
        const bool c = wide(goalPoint) != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto setState;
    }
    {
        f[12] = 0;
        const uint64_t vector = call.reg64(sp);
        f[13] = 0x43020000u;
        f[14] = 0u;
        call.leave(at, 0x43020000);
        if (call.callGuest(8, kMathfSetFVector, kOffsetSet, {argIn64(a0, vector)})) return;
    }
offsetSet:
    {
        const uint32_t driver2 = as<Vehicle>(vehicle2Saved)->driver;
        // type: driver2 Driver
        const uint32_t out = call.sp() + offsetof(VehicleAiUpdateBaitModeOldFrame, baitPoint);
        const uint64_t vector2 = call.reg64(sp);
        const uint32_t targetVehicle = as<Driver>(driver2)->targetVehicle;
        const uint32_t matrix = targetVehicle + 0xd0;
        call.leave(v0, driver2);
        call.leave(a0, matrix);
        call.leave64(a1, vector2);
        call.leave(a2, out);
        baitPointAt = out;
    }
    if (call.callGuest(8, kTransformVector, kOffsetTurned)) return;
offsetTurned:
    {
        const uint32_t driver3 = as<Vehicle>(vehicle2Saved)->driver;
        // type: driver3 Driver
        const uint64_t addedPointOut = baitPointAt.full();
        const uint64_t lhs = baitPointAt.full();
        const uint32_t targetVehicle2 = as<Driver>(driver3)->targetVehicle;
        const uint32_t rhs = targetVehicle2 + 0x1d0;
        call.leave(v0, driver3);
        if (call.callGuest(8, kMathfAddVector, kPointMade, {argIn64(a0, addedPointOut), argIn64(a1, lhs), argIn(a2, rhs)})) return;
    }
pointMade:
    {
        const uint32_t driver4 = as<Vehicle>(vehicle2Saved)->driver;
        // type: driver4 Driver
        const uint64_t point = baitPointAt.full();
        const uint32_t attractorPoints = as<Driver>(driver4)->attractorPoints;
        call.leave(v0, driver4);
        if (call.callGuest(8, kAttractGetClosestPoint, kClosestFound, {argIn(a0, attractorPoints), argIn64(a1, point)})) return;
    }
closestFound:
    {
        const uint32_t driver5 = as<Vehicle>(vehicle2Saved)->driver;
        // type: driver5 Driver
        const uint32_t pointOffset = closestPoint << 5;
        const uint32_t aiRecord2 = as<Vehicle>(vehicle2Saved)->ai;
        // type: aiRecord2 AiRecord
        // type: driver5 Driver
        const uint32_t attractorPoints2 = as<Driver>(driver5)->attractorPoints;
        // type: attractorPoints2 AttractorPoints
        as<Driver>(driver5)->goalPoint = closestPoint;
        const uint32_t points = as<AttractorPoints>(attractorPoints2)->points;
        const uint32_t targetPos = points + pointOffset;
        as<Driver>(driver5)->targetPos = targetPos;
        call.leave(v0, 1);
        call.leave(a0, pointOffset);
        driverRec = driver5;
        aiBlock = aiRecord2;
    }
setState:
    // type: a2 AiRecord
    // type: a1 Driver
    call.leave(v1, 0x78);
    as<Driver>(driverRec)->drivingState = call.reg(v0);
    as<AiRecord>(aiBlock)->baitStateClock = 0x78u;
    goto checkEnd;
countClock:
    // type: a3 Vehicle
    // type: a2 AiRecord
    // type: a1 Driver
    {
        const uint32_t frameTime2 = as<Vehicle>(vehicle2Saved)->frameTime;
        const uint32_t baitWaitClock = call.reg(v1) + frameTime2;
        baitClockBelow1801 = static_cast<int64_t>(wide(baitWaitClock)) < 1801;
        as<AiRecord>(aiBlock)->baitWaitClock = baitWaitClock;
        call.leave(v0, baitClockBelow1801);
        call.leave(a0, baitWaitClock);
    }
    if (wide(baitClockBelow1801) == 0)
    {
        call.leave(s2, 1);
        goto checkEnd;
    }
    // type: a3 Vehicle
    // type: a2 AiRecord
    // type: a1 Driver
    drivingState = as<Driver>(driverRec)->drivingState;
    call.leave(v1, drivingState);
    call.leave(v0, 1);
    if (wide(drivingState) != 1ull)
        goto checkEnd;
    {
        const uint32_t idleTime2 = as<Vehicle>(call.reg(a3))->idleTime;
        idleBelowLimit = static_cast<int64_t>(wide(idleTime2)) < static_cast<int64_t>(call.reg64(a0));
        call.leave(v0, idleBelowLimit);
    }
    if (wide(idleBelowLimit) != 0)
    {
        as<AiRecord>(aiBlock)->baitWaitClock = 0;
        goto checkEnd;
    }
     goto checkEnd;
byClock424:
    underLimit = static_cast<int64_t>(call.reg64(v0)) < 301;
endUnlessUnder:
    call.leave64(s2, underLimit.full() ^ 0x1ull);
checkEnd:
    call.leave64(ra, as<VehicleAiUpdateBaitModeOldFrame>(call.sp())->savedRa);
    if (call.reg64(s2) != 0)
    {
        if (call.callGuest(8, kDriverSetDrivingMode, kModeSet, {argIn(a0, as<Vehicle>(vehicle2Saved)->driver), argIn(a1, 3)})) return;
    modeSet:
        if (call.callGuest(8, kGamePickCruiseZone, kZonePicked, {argIn(a0, sdata->game), argIn64(a1, thisVehicle.full()), argIn(a2, 0)})) return;
    zonePicked:
        {
            aiRecord3 = as<Vehicle>(vehicle2Saved)->ai;
            // type: aiRecord3 AiRecord
            driver6 = as<Vehicle>(vehicle2Saved)->driver;
            // type: driver6 Driver
            // type: aiRecord3 AiRecord
            as<AiRecord>(aiRecord3)->modeClock = 0;
            as<AiRecord>(aiRecord3)->notFacedTime = 0;
            characterFlag5e0 = as<AiRecord>(aiRecord3)->characterFlag5e0;
            as<Driver>(driver6)->goalGroup = 0xffffffffu;
            as<AiRecord>(aiRecord3)->otherDamageTaken = 0;
            call.leave(v0, characterFlag5e0);
            call.leave(v1, 0xffffffffu);
            call.leave(a0, aiRecord3);
            call.leave(a1, driver6);
        }
        if (wide(characterFlag5e0) != 0)
        {
            as<AiRecord>(aiRecord3)->baitWaitClock = 1u;
        }
        // type: a1 Driver
        // type: a0 AiRecord
        {
            const uint32_t targetCs = as<Driver>(driver6)->targetCs;
            performing = as<Driver>(driver6)->performing;
            const uint32_t targetPos2 = targetCs + 0x10;
            as<Driver>(driver6)->targetPos = targetPos2;
            call.leave(v0, targetPos2);
            call.leave(v1, performing);
        }
        if (wide(performing) != 0)
        {
            if (call.callGuest(8, kAiInitTurnAndShoot, kTurnStarted, {argIn64(a0, thisVehicle.full()), argIn(a1, 0x78), argIn(a2, 1)})) return;
        turnStarted:
            ai = as<Vehicle>(vehicle2Saved)->ai;
            call.leave(v0, ai);
            // type: v0 AiRecord
            f[1] = 0;
            recentDamage2 = as<AiRecord>(ai)->recentDamage;
            f[0] = recentDamage2;
            bozo::fcompare(ctx, bozo::ps2f::eq(recentDamage2, 0u));
            call.leave64(ra, as<VehicleAiUpdateBaitModeOldFrame>(call.sp())->savedRa);
            if (!bozo::fcond(ctx))
                goto restore;
            if (call.callGuest(8, kDriverGetNewPointInFrontOfVehicle, kPointInFront, {argIn(a0, as<Vehicle>(vehicle2Saved)->driver), argIn64(a1, thisVehicle.full())})) return;
        pointInFront:
            {
                const uint32_t driver7 = as<Vehicle>(vehicle2Saved)->driver;
                // type: driver7 Driver
                const uint32_t aiRecord4 = as<Vehicle>(vehicle2Saved)->ai;
                // type: aiRecord4 AiRecord
                // type: driver7 Driver
                as<Driver>(driver7)->performing = 1u;
                as<Driver>(driver7)->turning = 0;
                as<AiRecord>(aiRecord4)->turnShootTurning = 1u;
                call.leave(v0, driver7);
                call.leave(v1, 1);
                call.leave(a0, aiRecord4);
            }
        }
        call.leave64(ra, as<VehicleAiUpdateBaitModeOldFrame>(call.sp())->savedRa);
    }
restore:
    call.leave64(s2, as<VehicleAiUpdateBaitModeOldFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleAiUpdateBaitModeOldFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiUpdateBaitModeOldFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1069f8, 0x106ad4u, 0x106af0u, 0x106b08u, 0x106b18u, 0x106bacu, 0x106bbcu, 0x106c0cu, 0x106c34u);
TMB_WAITS(0x1069f8);

// void Vehicle::aiUpdateCruiseMode(void): the cruise mode. The AI record's (+0x2004) +0x3f8 grows by 9.25926e-05 up
// to 1 and its clock +0x460 advances by this's +0x20c8. In a game with +0x1ae650 set: +0x54 under +0x4c, or +0x594
// and +0x598 both set, ends the cruise (s2); else under 4 at the game's +0x1b3dcc driverSetDrivingMode(+0x2008, 5);
// else with +0x1b3db0 == 4, fewer than 3 groups from the player (attractGetNumGroupsFromPlayer(+0xb8, +0x214, +0x164))
// and under 2 AIs hunting or baiting (getNumAIsHunting + getNumAIInBaitMode): driverSetDrivingMode(+0x2008, 2),
// +0x48 = 0, +0x54 = this's +0x3f4 * mathfRandf(+0x5c * 0.3). Ending: driverSetDrivingMode(+0x2008, 3),
// gamePickCruiseZone(game, this, 0), +0x45c, +0x4c, +0x424 = 0. Otherwise a new point (t1) is wanted when +0x45c (as
// float) exceeds +0x60, +0x598 is set, or +0x20bc is 0 and +0x208c under 300; at the end of the zone's points (mode
// record +0x200 or +0x208 equal to +0x20c) that takes aiGetFleeSpot(this, 0) and aiStartTurnToNewCruisePoint(this),
// else at +0x200 the mode record's state +8 becomes 1 with +0x438 and +0x5e8 = 0. Last +0x494 and +0x49c = 0.
// s1 this, s2 "end the cruise", s0 the hunting count, t1 "new point", a0 / t0 the AI record, a1 the mode record.
TMB_ROUTINE(0x106f40, "aiUpdateCruiseMode__7Vehicle", calls, none)
{
    uint32_t otherDamageTaken;
    uint32_t damageTolerance;
    uint32_t health;
    uint32_t damageTolerance2;
    uint32_t nearestPlayerDist;
    uint32_t targetNear;
    uint32_t facedByTarget;
    uint32_t ai2;
    uint32_t ai3;
    uint32_t ai4;
    uint32_t facedByTarget2;
    uint32_t hasCamera;
    uint32_t currentPoint;
    uint32_t goalPoint;
    uint32_t nextPoint;
    uint32_t drivingState;
    uint32_t ai;
    uint32_t cruiseClock;
    uint32_t frameTime;
    uint32_t gameMode;
    uint32_t huntersBelow2;
    uint32_t aiCountBelow4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiStartTurnToNewCruisePoint = 0x1071a8, kAiGetFleeSpot = 0x107888, kAttractGetNumGroupsFromPlayer = 0x109ae8, kDriverSetDrivingMode = 0x128520, kGetNumAIInBaitMode = 0x130f68, kGamePickCruiseZone = 0x131db8, kGetNumAIsHunting = 0x135928, kMathfRandf = 0x1dc1d0, kHuntSet = 0x107000, kGroupsCounted = 0x107028, kHuntersCounted = 0x10703c, kBaitersCounted = 0x107048, kBaitSet = 0x107064, kBaitTimed = 0x10707c, kCruiseEnded = 0x1070a0, kZonePicked = 0x1070b0, kSpotFound = 0x107154, kTurnStarted = 0x10715c
    };
    const RegVar groupsAway{call, v0}; // v0, role 10
    const RegVar nearGroups{call, v0}; // v0, role 11
    const RegVar baiters{call, v0}; // v0, role 13
    const RegVar aiRec{call, a0}; // a0, role 1,12,15
    const RegVar driverRec{call, a1}; // a1, role 12
    const RegVar aiHunting{call, s0}; // s0, role 1
    const RegVar fewHunters{call, s0}; // s0, role 2
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t huntingCount = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &toleranceRoll = f[0]; // f0, role 9
    uint32_t &aiConfidence = f[1]; // f1, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kHuntSet:
        goto huntSet;
    case kGroupsCounted:
        goto groupsCounted;
    case kHuntersCounted:
        goto huntersCounted;
    case kBaitersCounted:
        goto baitersCounted;
    case kBaitSet:
        goto baitSet;
    case kBaitTimed:
        goto baitTimed;
    case kCruiseEnded:
        goto cruiseEnded;
    case kZonePicked:
        goto zonePicked;
    case kSpotFound:
        goto spotFound;
    case kTurnStarted:
        goto turnStarted;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        f[0] = 0x3f800000u;
        const uint64_t vehicle = call.reg64(a0);
        ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        frameTime = as<Vehicle>(static_cast<uint32_t>(vehicle))->frameTime;
        aiConfidence = as<AiRecord>(ai)->confidence;
        cruiseClock = as<AiRecord>(ai)->cruiseClock;
        call.leave(at, 0x3f800000);
        call.leave(v0, cruiseClock);
        call.leave(v1, frameTime);
        aiRec = ai;
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(aiConfidence, 0x3f800000u));
    call.leave(v0, cruiseClock + frameTime);
    as<AiRecord>(ai)->cruiseClock = call.reg(v0);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t c9_25926eminus05 = 0x38c22e45u; // 9.25926e-05f
            const uint32_t newConfidence = bozo::fadd(ctx, aiConfidence, c9_25926eminus05);
            as<AiRecord>(ai)->confidence = newConfidence;
            f[0] = newConfidence;
        }
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t gameModeBase = game + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v0, gameModeBase);
        call.leave(v1, gameMode);
        call.leave(a1, game);
        call.leave(s2, 0);
    }
    if (wide(gameMode) == 0)
        goto checkEnd;
    otherDamageTaken = as<AiRecord>(aiRec)->otherDamageTaken;
    f[1] = otherDamageTaken;
    damageTolerance = as<AiRecord>(aiRec)->damageTolerance;
    f[0] = damageTolerance;
    bozo::fcompare(ctx, bozo::ps2f::lt(damageTolerance, otherDamageTaken));
    if (bozo::fcond(ctx))
    {
        call.leave(s2, 1);
        goto checkEnd;
    }
    targetNear = as<AiRecord>(aiRec)->targetNear;
    call.leave(v0, targetNear);
    call.leave(v1, 0x1b0000);
    if (wide(targetNear) != 0)
    {
        facedByTarget = as<AiRecord>(aiRec)->facedByTarget;
        call.leave(v0, facedByTarget);
        call.leave(v1, call.reg(a1) + 0x1b0000u);
        if (wide(facedByTarget) == 0)
            goto checkCount;
        call.leave(s2, 1);
        goto checkEnd;
    }
    call.leave(v1, call.reg(a1) + call.reg(v1));
checkCount:
    {
        const uint32_t activeAiCount = fieldAt<&TheGame::activeAiCount>(call.reg(v1) + 0x3dcc);
        aiCountBelow4 = static_cast<int64_t>(wide(activeAiCount)) < 4;
        call.leave(v0, aiCountBelow4);
    }
    if (wide(aiCountBelow4) == 0)
    {
        call.leave(v1, fieldAt<&TheGame::level>(call.reg(v1) + 0x3db0));
    }
    else
    {
        if (call.callGuest(8, kDriverSetDrivingMode, kHuntSet, {argIn(a0, as<Vehicle>(vehicleSaved)->driver), argIn(a1, 5)})) return;
    huntSet:
         goto checkEnd;
    }
    call.leave(v0, 4);
    if (call.reg64(v1) == 4ull)
    {
        {
            const uint32_t driver = as<Vehicle>(vehicleSaved)->driver;
            // type: driver Driver
            const uint32_t targetPos = as<Driver>(driver)->targetPos;
            const uint32_t attractorPoints = as<Driver>(driver)->attractorPoints;
            const uint32_t currentGroup = as<Driver>(driver)->currentGroup;
            call.leave(v0, driver);
            if (call.callGuest(8, kAttractGetNumGroupsFromPlayer, kGroupsCounted, {argIn(a0, attractorPoints), argIn(a1, currentGroup), argIn(a2, targetPos)})) return;
        }
    groupsCounted:
        nearGroups = static_cast<int64_t>(groupsAway.full()) < 3;
        if (nearGroups.full() == 0)
            goto checkEnd;
        if (call.callGuest(8, kGetNumAIsHunting, kHuntersCounted, {argIn(a0, sdata->game)})) return;
    huntersCounted:
        call.leave(a0, sdata->game);
        aiHunting.setFull(call.reg64(v0));
        huntingCount = aiHunting;
        if (call.callGuest(8, kGetNumAIInBaitMode, kBaitersCounted)) return;
    baitersCounted:
        {
            const uint32_t huntersTotal = huntingCount + baiters;
            huntersBelow2 = static_cast<int64_t>(wide(huntersTotal)) < 2;
            fewHunters = huntersBelow2;
            huntingCount = fewHunters;
        }
        if (wide(huntersBelow2) == 0)
            goto checkEnd;
        if (call.callGuest(8, kDriverSetDrivingMode, kBaitSet, {argIn(a0, as<Vehicle>(vehicleSaved)->driver), argIn(a1, 2)})) return;
    baitSet:
        ai2 = as<Vehicle>(vehicleSaved)->ai;
        call.leave(v0, ai2);
        {
             // type: v0 AiRecord
            const uint32_t c0_3 = 0x3e99999au; // 0.3f
            const uint32_t damageToleranceFraction = as<AiRecord>(ai2)->damageToleranceFraction;
            as<AiRecord>(ai2)->huntDamageTaken = 0;
            const uint32_t toleranceLow = bozo::fmul(ctx, damageToleranceFraction, c0_3);
            f[12] = toleranceLow;
            f[13] = damageToleranceFraction;
        }
        if (call.callGuest(8, kMathfRandf, kBaitTimed)) return;
    baitTimed:
        health = as<Vehicle>(vehicleSaved)->health;
        ai3 = as<Vehicle>(vehicleSaved)->ai;
        call.leave(v0, ai3);
        // type: v0 AiRecord
        damageTolerance2 = bozo::fmul(ctx, health, toleranceRoll);
        f[1] = damageTolerance2;
        as<AiRecord>(ai3)->damageTolerance = damageTolerance2;
    }
checkEnd:
    if (call.reg64(s2) == 0)
    {
        call.leave(a0, as<Vehicle>(vehicleSaved)->ai);
    }
    else
    {
        if (call.callGuest(8, kDriverSetDrivingMode, kCruiseEnded, {argIn(a0, as<Vehicle>(vehicleSaved)->driver), argIn(a1, 3)})) return;
    cruiseEnded:
        if (call.callGuest(8, kGamePickCruiseZone, kZonePicked, {argIn(a0, sdata->game), argIn64(a1, thisVehicle.full()), argIn(a2, 0)})) return;
    zonePicked:
        ai4 = as<Vehicle>(vehicleSaved)->ai;
        aiRec = ai4;
        as<AiRecord>(ai4)->modeClock = 0;
        as<AiRecord>(ai4)->otherDamageTaken = 0;
        as<AiRecord>(ai4)->facedByTargetTime = 0;
        goto restoreRa;
    }
    call.leave(t1, 0);
    {
        const uint32_t modeClock = as<AiRecord>(aiRec)->modeClock;
        const uint32_t modeClockF = bozo::ps2f::fromInt(modeClock);
        const uint32_t cruisePointTime = as<AiRecord>(aiRec)->cruisePointTime;
        bozo::fcompare(ctx, bozo::ps2f::lt(cruisePointTime, modeClockF));
        f[0] = cruisePointTime;
        f[1] = modeClockF;
    }
    call.move(t0, a0);
    if (!bozo::fcond(ctx))
    {
        facedByTarget2 = as<AiRecord>(aiRec)->facedByTarget;
        call.leave(v0, facedByTarget2);
        if (wide(facedByTarget2) != 0)
        {
            call.leave(t1, 1);
            goto readModeRecord;
        }
        hasCamera = as<Vehicle>(vehicleSaved)->hasCamera;
        call.leave(v0, hasCamera);
        if (wide(hasCamera) != 0)
        {
            call.leave(a1, as<Vehicle>(vehicleSaved)->driver);
            goto checkZoneEnd;
        }
        nearestPlayerDist = as<Vehicle>(vehicleSaved)->nearestPlayerDist;
        f[1] = nearestPlayerDist;
        call.leave(at, 0x43960000); // 300.0f
        f[0] = 0x43960000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(nearestPlayerDist, 0x43960000u));
        if (!bozo::fcond(ctx))
        {
            call.leave(a1, as<Vehicle>(vehicleSaved)->driver);
            goto checkZoneEnd;
        }
    }
    call.leave(t1, 1);
readModeRecord:
    driverRec = as<Vehicle>(vehicleSaved)->driver;
checkZoneEnd:
    currentPoint = as<Driver>(driverRec)->currentPoint;
    call.leave(a2, currentPoint);
    goalPoint = as<Driver>(driverRec)->goalPoint;
    call.leave(v1, goalPoint);
    call.leave(a3, 1);
    if (wide(currentPoint) != wide(goalPoint))
    {
        nextPoint = as<Driver>(driverRec)->nextPoint;
        call.leave(v0, nextPoint);
        call.leave64(ra, as<VehicleAiUpdateCruiseModeFrame>(call.sp())->savedRa);
        if (wide(nextPoint) != wide(goalPoint))
            goto restoreS2;
    }
    if (call.reg64(t1) != 0)
    {
        if (call.callGuest(8, kAiGetFleeSpot, kSpotFound, {argIn64(a0, thisVehicle.full()), argIn(a1, 0)})) return;
    spotFound:
        if (call.callGuest(8, kAiStartTurnToNewCruisePoint, kTurnStarted, {argIn64(a0, thisVehicle.full())})) return;
    turnStarted:
        aiRec = as<Vehicle>(vehicleSaved)->ai;
    }
    else
    {
        call.leave64(ra, as<VehicleAiUpdateCruiseModeFrame>(call.sp())->savedRa);
        if (call.reg64(a2) != call.reg64(v1))
            goto restoreS2;
        drivingState = as<Driver>(call.reg(a1))->drivingState;
        call.leave(v0, drivingState);
        call.leave64(s2, as<VehicleAiUpdateCruiseModeFrame>(call.sp())->savedS2);
        if (wide(drivingState) == call.reg64(a3))
            goto restore;
        as<Driver>(call.reg(a1))->drivingState = call.reg(a3);
        as<AiRecord>(call.reg(t0))->snipeTime = 0;
        as<AiRecord>(call.reg(t0))->modeFlag5e8 = 0;
    }
restoreRa:
    call.leave64(ra, as<VehicleAiUpdateCruiseModeFrame>(call.sp())->savedRa);
restoreS2:
    call.leave64(s2, as<VehicleAiUpdateCruiseModeFrame>(call.sp())->savedS2);
restore:
    call.leave64(s1, as<VehicleAiUpdateCruiseModeFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiUpdateCruiseModeFrame>(call.sp())->savedS0);
    as<AiRecord>(aiRec)->attackClock494 = 0;
    as<AiRecord>(aiRec)->aimedFireClock = 0;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x106f40, 0x107000u, 0x107028u, 0x10703cu, 0x107048u, 0x107064u, 0x10707cu, 0x1070a0u, 0x1070b0u, 0x107154u, 0x10715cu);
TMB_WAITS(0x106f40);

// void Vehicle::aiSetAggressiveness(int level): sets the AI's tuning from level (0..100). aiInitDynamics(this) first;
// then in the AI record (+0x2004): +0x404 = level / 100, +0x584 = 60 - level * 60 / 100 and +0x478 = that + 30 (a
// divide by 100: the divide-by-zero trap the compiler put after it never fires). +0x3e0 = this's +0x314 * 0.25. Below
// 30: +0x400 halved and +0x4a0, +0x498, +0x4a8 tripled; below 60 this's +0x308 * 0.75; else +0x474, +0x4a0, +0x498
// halved. +0x588 = +0x588 * 100 / level (level not 0); from 61 on +0x458 = mathfRand(0, +0x588), from 86 on
// mathfRand(0, +0x588) more and +0x4a0, +0x498, +0x4a8 halved. +0x3f0 * (2 * level / 100). By the game's +0x1a6654:
// 0 gives +0x3e0 = +0x314 * 0.95, this's +0x308 and +0x404 halved; 2 gives +0x3e0 = +0x314 * 0.01, +0x404 * 1.5.
// s0 level, s1 this, t2 / t0 the AI record, f20 level / 100 (saved at sp+0x30).
TMB_ROUTINE(0x1010b8, "aiSetAggressiveness__7Vehiclei", calls, none)
{
    uint32_t levelF;
    uint32_t topSpeed;
    uint32_t accelTimes42;
    uint32_t twiceRatio;
    uint32_t ramMassLimit;
    uint32_t ramMassLimit2;
    uint32_t topSpeed2;
    uint32_t c0_95;
    uint32_t topSpeed3;
    uint32_t aggression2;
    uint32_t c0_01;
    uint32_t levelBelow30;
    uint32_t ai;
    uint64_t lo;
    uint32_t turnShootSeedRange;
    uint64_t lo2;
    uint64_t savedS12;
    uint32_t difficulty;
    uint32_t levelBelow86;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInitDynamics = 0x100370, kMathfRand = 0x1dc248, kDynamicsSet = 0x1010f0, kFirstRand = 0x101230, kSecondRand = 0x10124c
    };
    const RegVar below60{call, v0}; // v0, role 5
    const RegVar reaction{call, v0}; // v0, role 6
    const RegVar below61{call, v0}; // v0, role 8
    const RegVar levelScaled{call, v1}; // v1, role 2
    const RegVar seedScaled{call, v1}; // v1, role 6
    const RegVar aiRec{call, t0}; // t0, role 2
    const RegVar aggressionLevel{call, s0}; // s0, role 1
    const RegVar aiBlock{call, t2}; // t2
    uint32_t levelArgSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &aggressionRatio = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kDynamicsSet:
        goto dynamicsSet;
    case kFirstRand:
        goto firstRand;
    case kSecondRand:
        goto secondRand;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
    {
        {
            f[1] = 0x42c80000u;
            const uint64_t level = call.reg64(a1);
            f[0] = static_cast<uint32_t>(level);
            levelF = bozo::ps2f::fromInt(f[0]);
            f[0] = levelF;
            as<VehicleAiSetAggressivenessFrame>(call.sp())->savedF20 = f[20];
            const uint64_t vehicleArg = call.reg64(a0);
            aggressionRatio = bozo::fdiv(ctx, levelF, 0x42c80000u);
            const uint64_t levelArg = level;
            const uint64_t vehicleSaved = vehicleArg;
            self = static_cast<uint32_t>(vehicleSaved);
            call.leave(at, 0x42c80000);
            aggressionLevel.setFull(levelArg);
            levelArgSaved = aggressionLevel;
            call.leave64(s1, vehicleSaved);
        }
    }
    if (call.callGuest(8, kAiInitDynamics, kDynamicsSet)) return;
dynamicsSet:
    call.leave(a0, 0x3c);
    call.leave(v0, 0x64);
    levelScaled.setFull(bozo::mult(ctx->hi, ctx->lo, levelArgSaved, 0x3cu));
    {
        ai = as<Vehicle>(self)->ai;
        levelBelow30 = static_cast<int64_t>(aggressionLevel.full()) < 30;
        as<AiRecord>(ai)->aggression = aggressionRatio;
        call.leave(a1, levelBelow30);
        aiRec = ai;
        aiBlock = ai;
    }
    bozo::div(ctx->hi, ctx->lo, levelScaled, 0x64u);
    if (0x64ull == 0)
    {
        ctx->pc = 0x101114;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    lo = ctx->lo;
    call.leave64(v1, lo);
    {
        const uint32_t settleDelay = 0x3cu - static_cast<uint32_t>(lo);
        const uint32_t afterFireDelay = settleDelay + 0x1e;
        as<AiRecord>(ai)->toggleSettleDelay = std::bit_cast<int32_t>(static_cast<uint32_t>(settleDelay));
        as<AiRecord>(ai)->afterFireDelay = afterFireDelay;
        call.leave(v0, afterFireDelay);
        call.leave(a0, settleDelay);
    }
    if (wide(levelBelow30) != 0)
    {
        {
            const uint32_t ramChance = as<AiRecord>(ai)->ramChance;
            const uint32_t halvedRamChance = bozo::fmul(ctx, ramChance, 0x3f000000u);
            as<AiRecord>(ai)->ramChance = halvedRamChance;
            f[0] = halvedRamChance;
            f[1] = 0x3f000000u;
        }
    }
    topSpeed = as<Vehicle>(self)->topSpeed;
    call.leave(at, 0x3e800000); // 0.25f
    {
        const uint32_t turboSpeed = bozo::fmul(ctx, topSpeed, 0x3e800000u);
        as<AiRecord>(ai)->turboMinSpeed = turboSpeed;
        f[0] = turboSpeed;
        f[1] = 0x3e800000u;
    }
    if (wide(levelBelow30) != 0)
    {
        {
            const uint32_t aimedFireDelay = as<AiRecord>(ai)->aimedFireDelay;
            const uint32_t fireDelay498 = as<AiRecord>(ai)->fireDelay498;
            const uint32_t rearFireDelay = as<AiRecord>(ai)->rearFireDelay;
            const uint32_t aimedDelayTimes2 = aimedFireDelay << 1;
            const uint32_t fireDelayTimes2 = fireDelay498 << 1;
            const uint32_t aimedFireDelay4 = aimedDelayTimes2 + aimedFireDelay;
            const uint32_t rearDelayTimes2 = rearFireDelay << 1;
            const uint32_t fireDelay4984 = fireDelayTimes2 + fireDelay498;
            const uint32_t rearFireDelay4 = rearDelayTimes2 + rearFireDelay;
            as<AiRecord>(ai)->aimedFireDelay = aimedFireDelay4;
            as<AiRecord>(ai)->fireDelay498 = fireDelay4984;
            as<AiRecord>(ai)->rearFireDelay = rearFireDelay4;
            call.leave(v0, rearFireDelay4);
            call.leave(v1, aimedFireDelay4);
            call.leave(a0, fireDelay4984);
            call.leave(a1, aimedFireDelay);
            call.leave(a2, fireDelay498);
            call.leave(a3, rearFireDelay);
        }
    }
    else
    {
        below60 = static_cast<int64_t>(aggressionLevel.full()) < 60;
        if (below60.full() == 0)
        {
            reaction = as<AiRecord>(ai)->reactionDelay;
        }
        else
        {
            accelTimes42 = as<Vehicle>(self)->accelTimes4;
            call.leave(at, 0x3f400000); // 0.75f
            {
                const uint32_t reducedAccel = bozo::fmul(ctx, accelTimes42, 0x3f400000u);
                as<Vehicle>(self)->accelTimes4 = reducedAccel;
                f[0] = reducedAccel;
                f[1] = 0x3f400000u;
            }
            goto scale588;
        }
        {
            const uint32_t aimedFireDelay2 = as<AiRecord>(aiBlock)->aimedFireDelay;
            const uint32_t fireDelay4982 = as<AiRecord>(aiBlock)->fireDelay498;
            const uint32_t reactionSign = reaction >> 31;
            const uint32_t aimedDelaySign = aimedFireDelay2 >> 31;
            const uint32_t reactionRounded = reaction + reactionSign;
            const uint32_t fireDelaySign = fireDelay4982 >> 31;
            const uint32_t aimedDelayRounded = aimedFireDelay2 + aimedDelaySign;
            const uint32_t fireDelayRounded = fireDelay4982 + fireDelaySign;
            const uint32_t reactionDelay = static_cast<uint32_t>(static_cast<int32_t>(reactionRounded) >> 1);
            const uint32_t aimedFireDelay5 = static_cast<uint32_t>(static_cast<int32_t>(aimedDelayRounded) >> 1);
            const uint32_t fireDelay4985 = static_cast<uint32_t>(static_cast<int32_t>(fireDelayRounded) >> 1);
            as<AiRecord>(aiBlock)->reactionDelay = reactionDelay;
            as<AiRecord>(aiBlock)->aimedFireDelay = aimedFireDelay5;
            as<AiRecord>(aiBlock)->fireDelay498 = fireDelay4985;
            call.leave(a0, fireDelay4985);
            call.leave(a1, reactionSign);
            call.leave(a2, fireDelaySign);
            call.leave(a3, aimedDelaySign);
        }
    }
scale588:
    turnShootSeedRange = as<AiRecord>(aiRec)->turnShootSeedRange;
    call.leave(v1, turnShootSeedRange);
    call.leave(v0, 0x64);
    seedScaled.setFull(bozo::mult(ctx->hi, ctx->lo, turnShootSeedRange, 0x64u));
    as<AiRecord>(aiRec)->turnShootSeedRange = seedScaled;
    if (aggressionLevel.full() != 0)
    {
        bozo::div(ctx->hi, ctx->lo, seedScaled, levelArgSaved);
        if (aggressionLevel.full() == 0)
        {
            ctx->pc = 0x101214;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        below61 = static_cast<int64_t>(aggressionLevel.full()) < 61;
        lo2 = ctx->lo;
        call.leave64(a1, lo2);
        as<AiRecord>(aiBlock)->turnShootSeedRange = static_cast<uint32_t>(lo2);
        if (below61.full() == 0)
        {
            if (call.callGuest(8, kMathfRand, kFirstRand, {argIn(a0, 0)})) return;
        firstRand:
            {
                const uint32_t aiRecord = as<Vehicle>(self)->ai;
                // type: aiRecord AiRecord
                levelBelow86 = static_cast<int64_t>(aggressionLevel.full()) < 86;
                as<AiRecord>(aiRecord)->turnShootClock = call.reg(v0);
                call.leave(v1, levelBelow86);
                aiBlock = aiRecord;
            }
            if (wide(levelBelow86) != 0)
                goto scale3f0;
            if (call.callGuest(8, kMathfRand, kSecondRand, {argIn(a1, as<AiRecord>(aiBlock)->turnShootSeedRange), argIn(a0, 0)})) return;
        secondRand:
            {
                const uint32_t aiRecord2 = as<Vehicle>(self)->ai;
                // type: aiRecord2 AiRecord
                const uint32_t aimedFireDelay3 = as<AiRecord>(aiRecord2)->aimedFireDelay;
                const uint32_t fireDelay4983 = as<AiRecord>(aiRecord2)->fireDelay498;
                const uint32_t rearFireDelay2 = as<AiRecord>(aiRecord2)->rearFireDelay;
                const uint32_t aimedDelaySign2 = aimedFireDelay3 >> 31;
                const uint32_t turnShootClock = as<AiRecord>(aiRecord2)->turnShootClock;
                const uint32_t fireDelaySign2 = fireDelay4983 >> 31;
                const uint32_t rearDelaySign = rearFireDelay2 >> 31;
                const uint32_t aimedDelayRounded2 = aimedFireDelay3 + aimedDelaySign2;
                const uint32_t fireDelayRounded2 = fireDelay4983 + fireDelaySign2;
                const uint32_t rearDelayRounded = rearFireDelay2 + rearDelaySign;
                const uint32_t turnShootClock2 = turnShootClock + call.reg(v0);
                const uint32_t aimedFireDelay6 = static_cast<uint32_t>(static_cast<int32_t>(aimedDelayRounded2) >> 1);
                const uint32_t fireDelay4986 = static_cast<uint32_t>(static_cast<int32_t>(fireDelayRounded2) >> 1);
                const uint32_t rearFireDelay3 = static_cast<uint32_t>(static_cast<int32_t>(rearDelayRounded) >> 1);
                as<AiRecord>(aiRecord2)->turnShootClock = turnShootClock2;
                as<AiRecord>(aiRecord2)->aimedFireDelay = aimedFireDelay6;
                as<AiRecord>(aiRecord2)->fireDelay498 = fireDelay4986;
                as<AiRecord>(aiRecord2)->rearFireDelay = rearFireDelay3;
                call.leave(a0, fireDelay4986);
                call.leave(a1, rearFireDelay3);
                call.leave(a2, turnShootClock2);
                call.leave(a3, fireDelaySign2);
                call.leave(t0, rearDelaySign);
                call.leave(t1, aimedDelaySign2);
                aiBlock = aiRecord2;
            }
        }
    }
scale3f0:
    {
        twiceRatio = bozo::fadd(ctx, aggressionRatio, aggressionRatio);
        f[1] = twiceRatio;
        ramMassLimit = as<AiRecord>(aiBlock)->ramMassLimit;
        const uint32_t game = sdata->game;
        ramMassLimit2 = bozo::fmul(ctx, ramMassLimit, twiceRatio);
        f[0] = ramMassLimit2;
        const uint32_t difficultyBase = game + 0x1a8000u;
        difficulty = fieldAt<&TheGame::difficulty>(difficultyBase + 0x6654);
        as<AiRecord>(aiBlock)->ramMassLimit = ramMassLimit2;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, difficulty);
    }
    if (wide(difficulty) != 0)
    {
        call.leave(v0, 2);
        call.leave64(ra, as<VehicleAiSetAggressivenessFrame>(call.sp())->savedRa);
        if (wide(difficulty) == 2ull)
            goto gameKind2;
        savedS12 = as<VehicleAiSetAggressivenessFrame>(call.sp())->savedS1;
        call.leave64(s1, savedS12);
        self = call.reg(s1);
        goto restoreS0;
    }
    // type: s1 Vehicle
    topSpeed2 = as<Vehicle>(self)->topSpeed;
    c0_95 = 0x3f733333u; // 0.95f
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t turboSpeed2 = bozo::fmul(ctx, topSpeed2, c0_95);
        as<AiRecord>(aiBlock)->turboMinSpeed = turboSpeed2;
        const uint32_t accelTimes4 = as<Vehicle>(self)->accelTimes4;
        const uint32_t halvedAccel = bozo::fmul(ctx, accelTimes4, 0x3f000000u);
        as<Vehicle>(self)->accelTimes4 = halvedAccel;
        const uint32_t aggression = as<AiRecord>(aiBlock)->aggression;
        const uint32_t halvedAggression = bozo::fmul(ctx, aggression, 0x3f000000u);
        f[0] = halvedAccel;
        f[1] = halvedAggression;
        f[2] = 0x3f000000u;
    }
    goto set404;
gameKind2:
    // type: s1 Vehicle
    topSpeed3 = as<Vehicle>(self)->topSpeed;
    aggression2 = as<AiRecord>(aiBlock)->aggression;
    c0_01 = 0x3c23d70au; // 0.01f
    f[2] = c0_01;
    call.leave(at, 0x3fc00000); // 1.5f
    {
        const uint32_t turboSpeed3 = bozo::fmul(ctx, topSpeed3, c0_01);
        const uint32_t raisedAggression = bozo::fmul(ctx, aggression2, 0x3fc00000u);
        as<AiRecord>(aiBlock)->turboMinSpeed = turboSpeed3;
        f[0] = turboSpeed3;
        f[1] = raisedAggression;
        f[3] = 0x3fc00000u;
    }
set404:
    {
        as<AiRecord>(aiBlock)->aggression = f[1];
        const uint64_t savedRa = as<VehicleAiSetAggressivenessFrame>(call.sp())->savedRa;
        const uint64_t savedS1 = as<VehicleAiSetAggressivenessFrame>(call.sp())->savedS1;
        self = static_cast<uint32_t>(savedS1);
        call.leave64(s1, savedS1);
        call.leave64(ra, savedRa);
    }
restoreS0:
    call.leave64(s0, as<VehicleAiSetAggressivenessFrame>(call.sp())->savedS0);
    f[20] = as<VehicleAiSetAggressivenessFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1010b8, 0x1010f0u, 0x101230u, 0x10124cu);

// int Vehicle::aiCheckForGoodShot(float distance, float angle): whether to attack now (1 after aiSetAttackState(this,
// 7)). Limits by the game's +0x1b3d84 (under 0.1: 0.7 and 0.3, else 3.0 and 0.75): with |+0x2dc| under the second,
// "aimed" (s1) is cleared when the mode record's (+0x2008) +0xb4 vehicle has +0x2d4 under the first, or the x of its
// +0x1e0 seen through this's matrix (+0xd0, transform into sp+0) is under it. Aimed with the AI record's (+0x2004)
// +0x614 set gives 0. The chosen weapon w (+0x47c) must have angle under +0xf0[w] and dist under +0x64[w] (halved
// when +0x20 is under 50). With +0x614 set, or dist under a quarter of it, or +0x5f8 0: +0x2804 = 0, and the shot is
// taken when +0x5cc is set or aiIsPlayerLookingAtAIEnoughForAIToShoot(this); else when +0x20 is over 100 and w is 2
// or 3, or w is 4, or w is 1 on kinds 0x100 / 0x120 (+0x20a8), or w is 5 (then +0x2804 = 1). Kind 0x40 with w 1,
// +0x60c set, the mode record's +0x270 set and +0x28 under 1.0472 shoots only while +0x488 is above 239. s0 this, s1
// "shoot", s2 the result, f21 dist, f22 angle, f20 the first limit (f20..f22 saved at sp+0x50..0x60).
TMB_ROUTINE(0x105bb0, "aiCheckForGoodShot__7Vehicleff", calls, none)
{
    uint32_t targetX;
    uint32_t weaponYawLimit;
    uint32_t targetDistance;
    uint32_t targetYawFromTarget;
    uint32_t rad60;
    uint32_t ai2;
    uint32_t firedSinceNear;
    uint32_t firedSinceNear2;
    uint32_t aimClosing;
    uint32_t vehicleKind;
    uint32_t vehicleKind2;
    uint32_t mayRam;
    uint32_t chosenWeapon2;
    uint32_t targetGroupVisible;
    uint32_t chosenWeaponMinus2Below2;
    uint32_t pastStateTime;
    uint32_t aiRecord;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiIsPlayerLookingAtAIEnoughForAIToShoot = 0x106010, kAiSetAttackState = 0x1068e8, kTransformVector = 0x1da1e8, kTransformed = 0x105c68, kLookChecked = 0x105d58, kAttackSet = 0x105e58
    };
    const RegVar weaponIndex{call, v0}; // v0, role 6
    const RegVar isTurning{call, v0}; // v0, role 14
    const RegVar playerLooking{call, v0}; // v0, role 15
    const RegVar weaponKind{call, v1}; // v1, role 6,9
    const RegVar aiRec{call, a0}; // a0, role 2,4,5
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar aimed{call, s1}; // s1, role 1,2,3
    const RegVar shoot{call, s1}; // s1, role 4,5,6,7
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &lowestHealthRatio = f[0]; // f0, role 1
    uint32_t &absSteerRatio = f[0]; // f0, role 4
    uint32_t &targetSpeed = f[0]; // f0, role 5
    uint32_t &absTargetX = f[0]; // f0, role 7
    uint32_t &targetDist = f[1]; // f1, role 5
    uint32_t &rangeLimit = f[1]; // f1, role 7
    uint32_t &pitchLimit = f[2]; // f2, role 2
    uint32_t &shotAngle = f[13]; // f13, role 0
    uint32_t &aimLimit = f[20]; // f20
    uint32_t &shotDistance = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kTransformed:
        goto transformed;
    case kLookChecked:
        goto lookChecked;
    case kAttackSet:
        goto attackSet;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
    {
        const uint32_t game = sdata->game;
        const uint32_t healthRatioBase = game + 0x1b0000u;
        as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedF22 = f[22];
        const uint64_t vehicleArg = call.reg64(a0);
        as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedF21 = f[21];
        f[22] = shotAngle;
        shotDistance = f[12];
        as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedF20 = f[20];
        f[1] = 0x3dcccccdu; // 0.1f
        lowestHealthRatio = fieldAt<&TheGame::lowestPlayerHealthRatio>(healthRatioBase + 0x3d84);
        call.leave(v0, healthRatioBase);
        call.leave(v1, 0x1b0000);
        thisVehicle.setFull(vehicleArg);
        self = thisVehicle;
        call.leave(s2, 0);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(lowestHealthRatio, 0x3dcccccdu));
    aimed = 1;
    if (bozo::fcond(ctx))
    {
        aimLimit = 0x3f333333u; // 0.7f
        f[1] = 0x3e99999au; // 0.3f
        f[0] = as<Vehicle>(self)->steerRatio;
    }
    else
    {
        aimLimit = 0x40400000u;
        f[1] = 0x3f400000u;
        f[0] = as<Vehicle>(self)->steerRatio;
        call.leave(at, 0x3f400000);
    }
    absSteerRatio = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSteerRatio, f[1]));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t driver = as<Vehicle>(self)->driver;
            const uint32_t targetVehicle = as<Driver>(driver)->targetVehicle;
            targetSpeed = as<Vehicle>(targetVehicle)->absSpeed;
            call.leave(v0, driver);
            call.leave(a1, targetVehicle);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(targetSpeed, aimLimit));
        if (bozo::fcond(ctx))
        {
            aimed = 0;
            goto checkHold;
        }
        if (call.callGuest(8, kTransformVector, kTransformed, {argIn(a1, call.reg(a1) + 0x1e0), argIn(a0, self + 0xd0), argIn64(a2, call.reg64(sp))})) return;
    transformed:
        targetX = as<VehicleAiCheckForGoodShotFrame>(call.sp())->targetX;
        absTargetX = targetX & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absTargetX, aimLimit));
        if (bozo::fcond(ctx))
        {
            aimed = 0;
        }
    }
checkHold:
    ai2 = as<Vehicle>(self)->ai;
    aiRec = ai2;
    if (aimed.full() != 0)
    {
        firedSinceNear = as<AiRecord>(ai2)->firedSinceNear;
        {
            const bool c = wide(firedSinceNear) != 0;
            call.move(v0, s2);
            if (c)
                goto restoreRa;
        }
        call.leave(v0, as<AiRecord>(aiRec)->chosenWeapon);
    }
    else
    {
        weaponIndex = as<AiRecord>(aiRec)->chosenWeapon;
    }
    {
        targetDist = as<AiRecord>(aiRec)->targetDistance;
        f[0] = 0x42480000u;
        const uint32_t weaponOffset = weaponIndex << 2;
        aiRecord = aiRec + weaponOffset;
        call.leave(at, 0x42480000);
        call.leave(v0, weaponOffset);
        call.leave(v1, aiRecord);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDist, 0x42480000u));
    call.move(v0, v1);
    pitchLimit = as<AiRecord>(aiRecord - 0x4)->weaponPitchLimit[1];
    weaponYawLimit = as<AiRecord>(call.reg(v0) - 0x4)->weaponYawLimit[1];
    f[1] = weaponYawLimit;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f000000); // 0.5f
        f[0] = 0x3f000000u;
        rangeLimit = bozo::fmul(ctx, weaponYawLimit, 0x3f000000u);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], pitchLimit));
    call.move(v0, s2);
    if (!bozo::fcond(ctx))
        goto restoreRa;
    bozo::fcompare(ctx, bozo::ps2f::lt(shotDistance, rangeLimit));
    call.leave64(ra, as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto restoreS2;
    firedSinceNear2 = as<AiRecord>(aiRec)->firedSinceNear;
    call.leave(v0, firedSinceNear2);
    if (wide(firedSinceNear2) != 0)
    {
        call.leave(v0, as<AiRecord>(aiRec)->turningToShoot);
    }
    else
    {
        call.leave(at, 0x3e800000); // 0.25f
        {
            const uint32_t quarterRange = bozo::fmul(ctx, rangeLimit, 0x3e800000u);
            bozo::fcompare(ctx, bozo::ps2f::lt(shotDistance, quarterRange));
            f[0] = quarterRange;
        }
        if (bozo::fcond(ctx))
        {
            call.leave(v0, as<AiRecord>(aiRec)->turningToShoot);
            goto decide;
        }
        aimClosing = as<AiRecord>(aiRec)->aimClosing;
        {
            const bool c = wide(aimClosing) != 0;
            call.move(v0, s2);
            if (c)
                goto restoreS2;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(shotDistance, rangeLimit));
        if (!bozo::fcond(ctx))
        {
            call.leave64(s2, as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedS2);
            goto restore;
        }
        isTurning = as<AiRecord>(aiRec)->turningToShoot;
    }
decide:
    shoot = 0;
    as<Vehicle>(self)->warningShots = 0;
    if (isTurning.full() == 0)
    {
        if (call.callGuest(8, kAiIsPlayerLookingAtAIEnoughForAIToShoot, kLookChecked, {argIn64(a0, thisVehicle.full())})) return;
    lookChecked:
        if (playerLooking.full() == 0)
        {
            aiRec = as<Vehicle>(self)->ai;
            goto byWeapon;
        }
    }
    shoot = 1;
    goto checkKind40;
byWeapon:
    // type: a0 AiRecord
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = 0x42c80000u;
    targetDistance = as<AiRecord>(aiRec)->targetDistance;
    f[0] = targetDistance;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x42c80000u, targetDistance));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<AiRecord>(aiRec)->chosenWeapon);
    }
    else
    {
        {
            const uint32_t chosenWeapon = as<AiRecord>(aiRec)->chosenWeapon;
            const uint32_t chosenWeaponMinus2 = chosenWeapon - 0x2;
            chosenWeaponMinus2Below2 = wide(chosenWeaponMinus2) < 0x2ull;
        }
        {
            const bool c = wide(chosenWeaponMinus2Below2) != 0;
            call.leave(v0, 1);
            if (c)
                goto setFlag;
        }
        weaponKind = as<AiRecord>(aiRec)->chosenWeapon;
    }
    // type: a0 AiRecord
    {
        const bool c = weaponKind.full() == 4ull;
        call.leave(v0, 1);
        if (!c)
        {
            if (weaponKind.full() != 1ull)
            {
                call.leave(v1, as<AiRecord>(aiRec)->chosenWeapon);
            }
            else
            {
                vehicleKind = as<Vehicle>(self)->vehicleKind;
                call.leave(v1, vehicleKind);
                {
                    const bool c = wide(vehicleKind) == 0x100ull;
                    call.leave(v0, 0x120);
                    if (c)
                        goto shootFlagged;
                }
                {
                    const bool c = call.reg64(v1) == call.reg64(v0);
                    call.leave(v0, 1);
                    if (c)
                        goto setFlag;
                }
                weaponKind = as<AiRecord>(aiRec)->chosenWeapon;
            }
            call.leave(v0, 5);
            if (weaponKind.full() != 5ull)
                goto checkKind40;
        }
    }
shootFlagged:
    call.leave(v0, 1);
setFlag:
    shoot = 1;
    as<Vehicle>(self)->warningShots = call.reg(v0);
checkKind40:
    call.leave(v0, 0x40);
    if (shoot.full() == 0)
        goto result;
    vehicleKind2 = as<Vehicle>(self)->vehicleKind;
    {
        const bool c = wide(vehicleKind2) != call.reg64(v0);
        call.leave(v1, 1);
        if (!c)
        {
            {
                const uint32_t ai = as<Vehicle>(self)->ai;
                chosenWeapon2 = as<AiRecord>(ai)->chosenWeapon;
                call.leave(v0, chosenWeapon2);
                aiRec = ai;
            }
            if (wide(chosenWeapon2) != 1ull)
                goto attack;
            mayRam = as<AiRecord>(aiRec)->mayRam;
            call.leave(v0, mayRam);
            if (wide(mayRam) == 0)
                goto attack;
            {
                const uint32_t driver2 = as<Vehicle>(self)->driver;
                targetGroupVisible = as<Driver>(driver2)->targetGroupVisible;
                call.leave(v0, driver2);
                call.leave(v1, targetGroupVisible);
            }
            if (wide(targetGroupVisible) == 0)
                goto attack;
            targetYawFromTarget = as<AiRecord>(aiRec)->targetYawFromTarget;
            f[1] = targetYawFromTarget;
            rad60 = 0x3f860a92u; // 1.0472f
            f[0] = rad60;
            bozo::fcompare(ctx, bozo::ps2f::lt(targetYawFromTarget, rad60));
            call.leave(v0, 0xef);
            if (!bozo::fcond(ctx))
                goto attack;
            {
                const uint32_t attackStateTime = as<AiRecord>(aiRec)->attackStateTime;
                pastStateTime = static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(wide(attackStateTime));
                call.leave(v0, pastStateTime);
                call.leave(v1, attackStateTime);
            }
            if (wide(pastStateTime) == 0)
                shoot.setFull(0);
        }
    }
attack:
    call.move(a0, s0);
    if (shoot.full() != 0)
    {
        if (call.callGuest(8, kAiSetAttackState, kAttackSet, {argIn(a1, 7)})) return;
    attackSet:
        call.leave(s2, 1);
    }
result:
    call.move(v0, s2);
restoreRa:
    call.leave64(ra, as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedRa);
restoreS2:
    call.leave64(s2, as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedS2);
restore:
    call.leave64(s1, as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedS0);
    f[22] = as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedF22;
    f[21] = as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedF21;
    f[20] = as<VehicleAiCheckForGoodShotFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x105bb0, 0x105c68u, 0x105d58u, 0x105e58u);
TMB_WAITS(0x105bb0);

// void Vehicle::aiHuntUsingLOS(void): steers the hunting AI by its line-of-sight probes. The mode record (+0x2008)
// gets +0x16c = +0x170 + 0x10 and driverCheckDrivingLOS(record) leaves the blocked-probe bits at +0x23c. None blocked:
// the heading is the model's (+0x2018) +0x68 plus the AI record's (+0x2004) +0x24 (boundFAngle). Else with +0x298 set
// the model's heading turns 0.174533 (10 degrees) one way by +0x29c, else the other; bits 1..3 turn it +10 degrees,
// 4, 8 or 12 -10 degrees; other bits take the two lowest blocked probes of +0xc0, +0xd0, +0xe0, +0xf0 and head along
// their difference (mathfSubVector, atan2f, y 0 made 0.01), turned round by pi when more than pi/2 off the model's
// heading. driverSmoothlyTurn(record, heading); the speed limit +0x19c is 1.17333 when the heading is more than
// pi/2 off, else +0x314 less its share of the angle off (at least 1.17333), and +0x1a8 = +0x19c. Last, with +0x604 set
// and weapon 5, or weapon 1 on kinds 0xc0 / 0x1a0 (+0x20a8), aiUpdateControlPadForTwoStageAttack(this), else
// aiCheckSpeed(this, 1000).
// s0 this, a0 the mode record, v1 the probe bits, a1 / a2 the two probes; sp+0x10 the heading, sp+8 / sp+0x14 the
// angles off, sp+0 the difference.
TMB_ROUTINE(0x1036a0, "aiHuntUsingLOS__7Vehicle", calls, none)
{
    uint32_t yaw4;
    uint32_t differenceY;
    uint32_t differenceY2;
    uint32_t headingOff;
    uint32_t halfPi;
    uint32_t heading3;
    uint32_t turnOff2;
    uint32_t halfPi2;
    uint32_t speedLimit;
    uint32_t c1_17333;
    uint32_t speedAngleProduct;
    uint32_t speedLimit2;
    uint32_t ai2;
    uint32_t losBothSidesBlocked;
    uint32_t losRandomSide;
    uint32_t driver3;
    uint32_t driver4;
    uint32_t chosenWeapon;
    uint32_t vehicleKind;
    uint32_t losBlockedMask;
    uint32_t specialAttackActive;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiUpdateControlPadForTwoStageAttack = 0x102b98, kAiCheckSpeed = 0x102e28, kDriverSmoothlyTurn = 0x128420, kDriverCheckDrivingLOS = 0x128638, kBoundFAngle = 0x1bffc8, kMathfSubVector = 0x1daf28, kAtan2f = 0x213ca0, kLosChecked = 0x1036c8, kOpenBounded = 0x1036f8, kDifference = 0x1037fc, kHeadingFound = 0x10382c, kOffBounded = 0x103848, kHeadingSet = 0x103878, kTurned = 0x103884, kTurnOffBounded = 0x1038a0, kTwoStageDone = 0x10393c, kSpeedChecked = 0x103954
    };
    const RegVar driverRec{call, v1}; // v1, role 13
    const RegVar driverPtr{call, a0}; // a0, role 5
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &probeHeading = f[0]; // f0, role 13
    uint32_t &absHeadingOff = f[0]; // f0, role 16
    uint32_t &absTurnOff = f[0]; // f0, role 23
    uint32_t &carTopSpeed = f[1]; // f1, role 17
    switch (call.from)
    {
    case 0:
        break;
    case kLosChecked:
        goto losChecked;
    case kOpenBounded:
        goto openBounded;
    case kDifference:
        goto difference;
    case kHeadingFound:
        goto headingFound;
    case kOffBounded:
        goto offBounded;
    case kHeadingSet:
        goto headingSet;
    case kTurned:
        goto turned;
    case kTurnOffBounded:
        goto turnOffBounded;
    case kTwoStageDone:
        goto twoStageDone;
    case kSpeedChecked:
        goto speedChecked;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
    {
        const uint64_t vehicle = call.reg64(a0);
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
        const uint32_t targetCs = as<Driver>(driver)->targetCs;
        const uint32_t losTargetPos = targetCs + 0x10;
        as<Driver>(driver)->losTargetPos = losTargetPos;
        call.leave(v0, losTargetPos);
        call.leave(v1, driver);
        call.leave(a0, driver);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (call.callGuest(8, kDriverCheckDrivingLOS, kLosChecked)) return;
losChecked:
    {
        const uint32_t driver2 = as<Vehicle>(vehicleSaved)->driver;
        losBlockedMask = as<Driver>(driver2)->losBlockedMask;
        call.leave(v1, losBlockedMask);
        call.leave(a0, driver2);
    }
    if (wide(losBlockedMask) != 0)
    {
        call.leave(a1, as<Vehicle>(vehicleSaved)->cs);
    }
    else
    {
        {
            const uint32_t hierCsPool = as<Vehicle>(vehicleSaved)->cs;
            // type: hierCsPool HierCsPool
            const uint32_t angle = call.sp() + offsetof(VehicleAiHuntUsingLOSFrame, heading);
            const uint32_t ai = as<Vehicle>(vehicleSaved)->ai;
            {
                const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
                const uint32_t targetYaw = as<AiRecord>(ai)->targetYaw;
                const uint32_t aimHeading = bozo::fadd(ctx, yaw, targetYaw);
                as<VehicleAiHuntUsingLOSFrame>(call.sp())->heading = aimHeading;
                f[0] = aimHeading;
                f[1] = targetYaw;
            }
            call.leave(v0, ai);
            call.leave(v1, hierCsPool);
            if (call.callGuest(8, kBoundFAngle, kOpenBounded, {argIn(a0, angle)})) return;
        }
    openBounded:
        driverPtr = as<Vehicle>(vehicleSaved)->driver;
        goto turn;
    }
    // type: a1 HierCsPool
    losBothSidesBlocked = as<Driver>(driverPtr)->losBothSidesBlocked;
    call.leave(v0, losBothSidesBlocked);
    yaw4 = as<HierCsPool>(call.reg(a1))->yaw;
    f[0] = yaw4;
    as<VehicleAiHuntUsingLOSFrame>(call.sp())->heading = yaw4;
    if (wide(losBothSidesBlocked) != 0)
    {
        losRandomSide = as<Driver>(driverPtr)->losRandomSide;
        call.leave(v0, losRandomSide);
        f[0] = as<HierCsPool>(call.reg(a1))->yaw;
        if (wide(losRandomSide) != 0)
            goto turnLeft;
         goto turnRight;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 4);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 4);
        if (c)
            goto checkRightBits;
    }
    f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(a1) + 0x68);
turnLeft:
    {
        const uint32_t rad10 = 0x3e32b8c3u; // 0.174533f
        const uint32_t turnedHeading = bozo::fadd(ctx, f[0], rad10);
        as<VehicleAiHuntUsingLOSFrame>(call.sp())->heading = turnedHeading;
        f[0] = turnedHeading;
        f[1] = rad10;
    }
    goto headingSet;
checkRightBits:
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 8);
        if (!c)
        {
            const bool c = call.reg64(v1) == 8ull;
            call.leave(v0, 0xc);
            if (!c)
            {
                call.leave(a2, 0);
                if (call.reg64(v1) != 0xcull)
                    goto pickProbes;
            }
        }
    }
    f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(a1) + 0x68);
turnRight:
    {
        const uint32_t rad102 = 0x3e32b8c3u; // 0.174533f
        const uint32_t turnedHeading2 = bozo::fsub(ctx, f[0], rad102);
        as<VehicleAiHuntUsingLOSFrame>(call.sp())->heading = turnedHeading2;
        f[0] = turnedHeading2;
        f[1] = rad102;
    }
    goto headingSet;
pickProbes:
    call.leave64(v0, call.reg64(v1) & 0x1ull);
    call.leave(a1, 0);
    if (call.reg64(v0) != 0)
    {
        call.leave64(v0, call.reg64(v1) & 0x2ull);
        call.leave(a2, driverPtr + 0xc0);
        if (call.reg64(v0) != 0)
        {
            call.leave(a1, driverPtr + 0xd0);
            goto checkProbes;
        }
        call.leave64(v0, call.reg64(v1) & 0x4ull);
        if (call.reg64(v0) != 0)
        {
            call.leave(a1, driverPtr + 0xe0);
            goto checkProbes;
        }
        call.leave64(v0, call.reg64(v1) & 0x8ull);
    }
    else
    {
        call.leave64(v0, call.reg64(v1) & 0x2ull);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave64(v0, call.reg64(v1) & 0x4ull);
            if (c)
                goto probe2Clear;
        }
        call.leave(a2, driverPtr + 0xd0);
        if (call.reg64(v0) != 0)
        {
            call.leave(a1, driverPtr + 0xe0);
            goto checkProbes;
        }
        call.leave64(v0, call.reg64(v1) & 0x8ull);
    }
    call.leave(a1, driverPtr + 0xf0);
    if (call.reg64(v0) == 0)
        call.leave64(a1, 0);
    goto checkProbes;
probe2Clear:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(v1) & 0x8ull);
        if (!c)
        {
            call.leave(a1, driverPtr + 0xf0);
            if (call.reg64(v0) == 0)
                call.leave64(a1, 0);
            call.leave(a2, driverPtr + 0xe0);
        }
    }
checkProbes:
    if (call.reg64(a2) == 0)
    {
        call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
        goto turn;
    }
    if (call.reg64(a1) == 0)
    {
        call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
        goto turn;
    }
    if (call.callGuest(8, kMathfSubVector, kDifference, {argIn64(a0, call.reg64(sp))})) return;
difference:
    differenceY = as<VehicleAiHuntUsingLOSFrame>(call.sp())->differenceY;
    f[1] = differenceY;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(differenceY, 0u));
    f[12] = as<VehicleAiHuntUsingLOSFrame>(call.sp())->differenceX;
    if (bozo::fcond(ctx))
    {
        differenceY2 = 0x3c23d70au; // 0.01f
        f[0] = differenceY2;
        as<VehicleAiHuntUsingLOSFrame>(call.sp())->differenceY = differenceY2;
        f[12] = as<VehicleAiHuntUsingLOSFrame>(call.sp())->differenceX;
    }
    f[13] = as<VehicleAiHuntUsingLOSFrame>(call.sp())->differenceY;
    if (call.callGuest(8, kAtan2f, kHeadingFound)) return;
headingFound:
    {
        const uint32_t hierCsPool2 = as<Vehicle>(vehicleSaved)->cs;
        // type: hierCsPool2 HierCsPool
        const uint64_t angle2 = call.reg64(sp) | 0x8ull;
        {
            as<VehicleAiHuntUsingLOSFrame>(call.sp())->heading = probeHeading;
            const uint32_t yaw2 = as<HierCsPool>(hierCsPool2)->yaw;
            const uint32_t probeOff = bozo::fsub(ctx, probeHeading, yaw2);
            as<VehicleAiHuntUsingLOSFrame>(call.sp())->headingOff = probeOff;
            f[0] = probeOff;
            f[1] = yaw2;
        }
        call.leave(v0, hierCsPool2);
        if (call.callGuest(8, kBoundFAngle, kOffBounded, {argIn64(a0, angle2)})) return;
    }
offBounded:
    headingOff = as<VehicleAiHuntUsingLOSFrame>(call.sp())->headingOff;
    halfPi = 0x3fc90fdbu; // 1.5708f
    f[1] = halfPi;
    absHeadingOff = headingOff & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, absHeadingOff));
    heading3 = as<VehicleAiHuntUsingLOSFrame>(call.sp())->heading;
    f[0] = heading3;
    if (bozo::fcond(ctx))
    {
        call.leave(a0, call.sp() + offsetof(VehicleAiHuntUsingLOSFrame, heading));
        {
            const uint32_t piRadians = 0x40490fdbu; // 3.14159f
            const uint32_t flippedHeading = bozo::fsub(ctx, heading3, piRadians);
            as<VehicleAiHuntUsingLOSFrame>(call.sp())->heading = flippedHeading;
            f[0] = flippedHeading;
            f[1] = piRadians;
        }
        if (call.callGuest(8, kBoundFAngle, kHeadingSet)) return;
    }
headingSet:
    call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
turn:
    f[12] = as<VehicleAiHuntUsingLOSFrame>(call.sp())->heading;
    if (call.callGuest(8, kDriverSmoothlyTurn, kTurned)) return;
turned:
    {
        const uint32_t hierCsPool3 = as<Vehicle>(vehicleSaved)->cs;
        // type: hierCsPool3 HierCsPool
        const uint32_t angle3 = call.sp() + offsetof(VehicleAiHuntUsingLOSFrame, turnOff);
        {
            const uint32_t heading2 = as<VehicleAiHuntUsingLOSFrame>(call.sp())->heading;
            const uint32_t yaw3 = as<HierCsPool>(hierCsPool3)->yaw;
            const uint32_t turnOffset = bozo::fsub(ctx, yaw3, heading2);
            as<VehicleAiHuntUsingLOSFrame>(call.sp())->turnOff = turnOffset;
            f[0] = turnOffset;
            f[1] = heading2;
        }
        call.leave(v0, hierCsPool3);
        if (call.callGuest(8, kBoundFAngle, kTurnOffBounded, {argIn(a0, angle3)})) return;
    }
turnOffBounded:
    turnOff2 = as<VehicleAiHuntUsingLOSFrame>(call.sp())->turnOff;
    halfPi2 = 0x3fc90fdbu; // 1.5708f
    f[3] = halfPi2;
    absTurnOff = turnOff2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi2, absTurnOff));
    if (!bozo::fcond(ctx))
    {
        carTopSpeed = as<Vehicle>(vehicleSaved)->topSpeed;
    }
    else
    {
        driver3 = as<Vehicle>(vehicleSaved)->driver;
        call.leave(v1, driver3);
        speedLimit = 0x3f962fc9u; // 1.17333f
        f[0] = speedLimit;
        as<Driver>(driver3)->speedLimit = speedLimit;
        goto checkTwoStage;
    }
    c1_17333 = 0x3f962fc9u; // 1.17333f
    f[2] = c1_17333;
    speedAngleProduct = bozo::fmul(ctx, carTopSpeed, f[0]);
    driver4 = as<Vehicle>(vehicleSaved)->driver;
    driverRec = driver4;
    {
        const uint32_t speedShare = bozo::fdiv(ctx, speedAngleProduct, f[3]);
        const uint32_t limitedSpeed = bozo::fsub(ctx, carTopSpeed, speedShare);
        bozo::fcompare(ctx, bozo::ps2f::lt(limitedSpeed, c1_17333));
        as<Driver>(driver4)->speedLimit = limitedSpeed;
        f[0] = speedShare;
        f[1] = limitedSpeed;
    }
    if (bozo::fcond(ctx))
    {
        as<Driver>(driver4)->speedLimit = c1_17333;
    }
checkTwoStage:
    {
        ai2 = as<Vehicle>(vehicleSaved)->ai;
        speedLimit2 = as<Driver>(driverRec)->speedLimit;
        f[0] = speedLimit2;
        specialAttackActive = as<AiRecord>(ai2)->specialAttackActive;
        as<Driver>(driverRec)->desiredSpeed = speedLimit2;
        call.leave(v0, specialAttackActive);
        call.leave(a0, ai2);
    }
    if (wide(specialAttackActive) != 0)
    {
        chosenWeapon = as<AiRecord>(ai2)->chosenWeapon;
        call.leave(v1, chosenWeapon);
        {
            const bool c = wide(chosenWeapon) == 5ull;
            call.leave(v0, 1);
            if (!c)
            {
                {
                    const bool c = wide(chosenWeapon) != 1ull;
                    call.leave(v0, 0xc0);
                    if (c)
                        goto checkSpeed;
                }
                vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
                call.leave(v1, vehicleKind);
                {
                    const bool c = wide(vehicleKind) == call.reg64(v0);
                    call.leave(v0, 0x1a0);
                    if (!c)
                    {
                        if (wide(vehicleKind) != 0x1a0ull)
                            goto checkSpeed;
                    }
                }
            }
        }
        if (call.callGuest(8, kAiUpdateControlPadForTwoStageAttack, kTwoStageDone, {argIn64(a0, thisVehicle.full())})) return;
    twoStageDone:
        call.leave64(ra, as<VehicleAiHuntUsingLOSFrame>(call.sp())->savedRa);
        call.leave64(s0, as<VehicleAiHuntUsingLOSFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x40);
        return;
    }
checkSpeed:
    {
        f[12] = 0x447a0000u;
        const uint64_t vehicle2 = call.reg64(s0);
        call.leave(at, 0x447a0000);
        if (call.callGuest(8, kAiCheckSpeed, kSpeedChecked, {argIn64(a0, vehicle2)})) return;
    }
speedChecked:
    call.leave64(ra, as<VehicleAiHuntUsingLOSFrame>(call.sp())->savedRa);
    call.leave64(s0, as<VehicleAiHuntUsingLOSFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1036a0, 0x1036c8u, 0x1036f8u, 0x1037fcu, 0x10382cu, 0x103848u, 0x103878u, 0x103884u, 0x1038a0u, 0x10393cu, 0x103954u);
TMB_WAITS(0x1036a0);

// void Vehicle::aiPerformBeadOnHuntCs(void): drives the AI at its target's side offset. Out of range (the AI record's
// (+0x2004) +0x18 * 1.5 not under +0x20) unless the mode record's (+0x2008) +0x270 and +0x60c are set:
// driverGetNewPointInFrontOfVehicle(record, +0xb4), aiLoseBeads(this), +0x288 = 1 and a new offset +0x3ec =
// mathfRandf(-+0x3e8, +0x3e8), pushed out to +-+0x3e4 when smaller. In range: with +0x604 set and weapon (+0x47c) 5,
// or 1 on kinds 0xc0 / 0x1a0 (+0x20a8), aiUpdateControlPadForTwoStageAttack(this); else the record's +0x1a8 is raised
// to this's +0x314, the offset grows by 1.5 under 30 (with +0x17c8 under 5) or shrinks by 0.75 past +0x3e8, the point
// (offset, 0, 0) (x set to +-20 by its sign with +0x5b8 0 and +0x20 under 150) is turned by this's matrix (+0xd0),
// added to the record's +0x164 and taken from this's +0x1d0; its atan2f is the heading. With the +0xb4 vehicle's byte
// +0x483 set and its +0x40c under +0x3f0 aiCheckSpeed(this, 1000), else aiDriveToAttackRange(this); then
// driverSmoothlyTurn(record, heading). Every way ends with the record's +0x54 = 1000. s1 this, s0 the point
// (sp+0x10), v1 / a3 the AI record, a0 / a2 the mode record, f20 the heading (saved at sp+0x50).
TMB_ROUTINE(0x103308, "aiPerformBeadOnHuntCs__7Vehicle", calls, none)
{
    uint32_t beadRange;
    uint32_t maxSideOffset;
    uint32_t sideOffset;
    uint32_t minSideOffset;
    uint32_t topSpeed;
    uint32_t sideOffset2;
    uint32_t maxSideOffset2;
    uint32_t targetDistance;
    uint32_t baseMass;
    uint32_t ramMassLimit;
    uint32_t mayRam;
    uint32_t ai;
    uint32_t chosenWeapon;
    uint32_t vehicleKind;
    uint64_t frozen;
    uint32_t ai2;
    uint32_t aiRecord3;
    uint64_t vehicle2;
    uint32_t targetGroupVisible;
    uint32_t targetRammable;
    uint32_t hitWithin5;
    uint32_t vehicle;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiUpdateControlPadForTwoStageAttack = 0x102b98, kAiDriveToAttackRange = 0x102c68, kAiCheckSpeed = 0x102e28, kAiLoseBeads = 0x1040e8, kDriverGetNewPointInFrontOfVehicle = 0x127e38, kDriverSmoothlyTurn = 0x128420, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kAtan2f = 0x213ca0, kPointInFront = 0x103378, kBeadsLost = 0x103380, kOffsetPicked = 0x10339c, kTwoStageDone = 0x103420, kOffsetSet = 0x1034c4, kOffsetTurned = 0x103534, kPointAdded = 0x103548, kPointRelative = 0x103558, kHeadingFound = 0x103564, kSpeedChecked = 0x1035ac, kRangeDriven = 0x1035bc, kTurned = 0x1035c8
    };
    const RegVar driverRec{call, v0}; // v0, role 28
    const RegVar aiRec{call, v1}; // v1, role 1
    const RegVar targetCar{call, v1}; // v1, role 13
    const RegVar relativePoint{call, s0}; // s0, role 1
    const RegVar thisVehicle{call, s1}; // s1
    uint32_t self = thisVehicle; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absSideOffset = f[0]; // f0, role 5
    uint32_t &negMinOffset = f[0]; // f0, role 7
    uint32_t &absOffset = f[0]; // f0, role 14
    uint32_t &pointOffsetX = f[0]; // f0, role 17
    uint32_t &beadReach = f[1]; // f1, role 1
    uint32_t &targetDist = f[2]; // f2, role 1
    uint32_t &aiSideOffset = f[2]; // f2, role 7
    uint32_t &targetHeading = f[20]; // f20, role 2
    switch (call.from)
    {
    case 0:
        break;
    case kPointInFront:
        goto pointInFront;
    case kBeadsLost:
        goto beadsLost;
    case kOffsetPicked:
        goto offsetPicked;
    case kTwoStageDone:
        goto twoStageDone;
    case kOffsetSet:
        goto offsetSet;
    case kOffsetTurned:
        goto offsetTurned;
    case kPointAdded:
        goto pointAdded;
    case kPointRelative:
        goto pointRelative;
    case kHeadingFound:
        goto headingFound;
    case kSpeedChecked:
        goto speedChecked;
    case kRangeDriven:
        goto rangeDriven;
    case kTurned:
        goto turned;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x30}, {ra, 0x40}, {s0, 0x20}});
    {
        f[0] = 0x3fc00000u;
        vehicle2 = call.reg64(a0);
        as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->savedF20 = f[20];
        const uint32_t aiRecord = as<Vehicle>(static_cast<uint32_t>(vehicle2))->ai;
        // type: aiRecord AiRecord
        beadRange = as<AiRecord>(aiRecord)->beadRange;
        targetDist = as<AiRecord>(aiRecord)->targetDistance;
        beadReach = bozo::fmul(ctx, beadRange, 0x3fc00000u);
        call.leave(at, 0x3fc00000);
        aiRec = aiRecord;
        thisVehicle.setFull(vehicle2);
        self = thisVehicle;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(beadReach, targetDist));
    call.move(a3, v1);
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle2))->driver;
            // type: driver Driver
            targetGroupVisible = as<Driver>(driver)->targetGroupVisible;
            call.leave(v0, targetGroupVisible);
            call.leave(a0, driver);
            call.leave(a2, driver);
        }
        if (wide(targetGroupVisible) == 0)
            goto lose;
        mayRam = as<AiRecord>(aiRec)->mayRam;
        call.leave(v0, mayRam);
        if (wide(mayRam) != 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->specialAttackActive);
            goto inRange;
        }
         goto lose;
    }
    call.leave(a0, as<Vehicle>(self)->driver);
lose:
    if (call.callGuest(8, kDriverGetNewPointInFrontOfVehicle, kPointInFront, {argIn(a1, as<Driver>(call.reg(a0))->targetVehicle)})) return;
pointInFront:
    if (call.callGuest(8, kAiLoseBeads, kBeadsLost, {argIn64(a0, thisVehicle.full())})) return;
beadsLost:
    {
        const uint32_t aiRecord2 = as<Vehicle>(self)->ai;
        // type: aiRecord2 AiRecord
        const uint32_t driver2 = as<Vehicle>(self)->driver;
        // type: driver2 Driver
        maxSideOffset = as<AiRecord>(aiRecord2)->maxSideOffset;
        f[13] = maxSideOffset;
        as<Driver>(driver2)->turnInitPending = 1u;
        f[12] = maxSideOffset ^ 0x80000000;
        call.leave(v0, driver2);
        call.leave(v1, aiRecord2);
        if (call.callGuest(8, kMathfRandf, kOffsetPicked, {argIn(a0, 1)})) return;
    }
offsetPicked:
    sideOffset = f[0];
    f[1] = sideOffset;
    ai = as<Vehicle>(self)->ai;
    call.leave(v0, ai);
    // type: v0 AiRecord
    absSideOffset = sideOffset & 0x7FFFFFFFu;
    minSideOffset = as<AiRecord>(ai)->minSideOffset;
    f[2] = minSideOffset;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSideOffset, minSideOffset));
    as<AiRecord>(ai)->sideOffset = sideOffset;
    if (!bozo::fcond(ctx))
        goto turned;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    if (!bozo::fcond(ctx))
    {
        negMinOffset = f[2] ^ 0x80000000;
    }
    else
    {
        as<AiRecord>(call.reg(v0))->sideOffset = f[2];
        goto turned;
    }
    as<AiRecord>(call.reg(v0))->sideOffset = negMinOffset;
    goto turned;
inRange:
    // type: a2 Driver
    // type: a0 Driver
    // type: a3 AiRecord
    // type: v1 AiRecord
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 5);
        if (c)
            goto readLimit;
    }
    chosenWeapon = as<AiRecord>(call.reg(v1))->chosenWeapon;
    call.leave(a1, chosenWeapon);
    {
        const bool c = wide(chosenWeapon) == call.reg64(v0);
        call.leave(v0, 1);
        if (!c)
        {
            if (wide(chosenWeapon) != 1ull)
            {
                f[0] = as<Driver>(call.reg(a2))->desiredSpeed;
                goto raiseLimit;
            }
            vehicleKind = as<Vehicle>(self)->vehicleKind;
            call.leave(a1, vehicleKind);
            {
                const bool c = wide(vehicleKind) == 0xc0ull;
                call.leave(v0, 0x1a0);
                if (!c)
                {
                    if (wide(vehicleKind) != 0x1a0ull)
                    {
                        f[0] = as<Driver>(call.reg(a2))->desiredSpeed;
                        goto raiseLimit;
                    }
                }
            }
        }
    }
    if (call.callGuest(8, kAiUpdateControlPadForTwoStageAttack, kTwoStageDone, {argIn64(a0, thisVehicle.full())})) return;
twoStageDone:
    call.leave(v0, as<Vehicle>(self)->driver);
    goto done;
readLimit:
    // type: a2 Driver
    f[0] = as<Driver>(call.reg(a2))->desiredSpeed;
raiseLimit:
    // type: a0 Driver
    // type: a3 AiRecord
    // type: v1 AiRecord
    topSpeed = as<Vehicle>(self)->topSpeed;
    f[1] = topSpeed;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], topSpeed));
    if (bozo::fcond(ctx))
    {
        as<Driver>(call.reg(a0))->desiredSpeed = topSpeed;
    }
    // type: a3 AiRecord
    // type: v1 AiRecord
    {
        const uint32_t framesSinceCarHit = as<Vehicle>(self)->framesSinceCarHit;
        hitWithin5 = static_cast<int64_t>(wide(framesSinceCarHit)) < 5;
        call.leave(v0, hitWithin5);
    }
    if (wide(hitWithin5) == 0)
    {
        aiSideOffset = as<AiRecord>(call.reg(v1))->sideOffset;
    }
    else
    {
        sideOffset2 = as<AiRecord>(call.reg(v1))->sideOffset;
        f[1] = sideOffset2;
        call.leave(at, 0x41f00000); // 30.0f
        f[0] = 0x41f00000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(sideOffset2, 0x41f00000u));
        if (!bozo::fcond(ctx))
            goto makePoint;
        call.leave(at, 0x3fc00000); // 1.5f
        f[0] = bozo::fmul(ctx, f[1], 0x3fc00000u);
        goto setOffset;
    }
    // type: a3 AiRecord
    // type: v1 AiRecord
    maxSideOffset2 = as<AiRecord>(call.reg(v1))->maxSideOffset;
    f[1] = maxSideOffset2;
    absOffset = aiSideOffset & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(maxSideOffset2, absOffset));
    if (!bozo::fcond(ctx))
        goto makePoint;
    call.leave(at, 0x3f400000); // 0.75f
    f[0] = bozo::fmul(ctx, aiSideOffset, 0x3f400000u);
setOffset:
    // type: a3 AiRecord
    // type: v1 AiRecord
    as<AiRecord>(call.reg(a3))->sideOffset = f[0];
makePoint:
    // type: a3 AiRecord
    // type: v1 AiRecord
    f[20] = 0;
    call.move(a0, sp);
    f[12] = as<AiRecord>(call.reg(v1))->sideOffset;
    f[13] = 0u;
    f[14] = 0u;
    if (call.callGuest(8, kMathfSetFVector, kOffsetSet)) return;
offsetSet:
    {
        aiRecord3 = as<Vehicle>(self)->ai;
        // type: aiRecord3 AiRecord
        targetRammable = as<AiRecord>(aiRecord3)->targetRammable;
        const uint32_t relativeAt = call.sp() + offsetof(VehicleAiPerformBeadOnHuntCsFrame, relativeX);
        call.leave(v0, targetRammable);
        call.leave(v1, aiRecord3);
        relativePoint = relativeAt;
    }
    if (wide(targetRammable) == 0)
    {
        targetDistance = as<AiRecord>(aiRecord3)->targetDistance;
        f[1] = targetDistance;
        call.leave(at, 0x43160000); // 150.0f
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, 0x43160000u));
        pointOffsetX = as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->offsetX;
        if (!bozo::fcond(ctx))
            goto turnPoint;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], pointOffsetX));
        if (bozo::fcond(ctx))
        {
            call.leave(at, 0x41a00000); // 20.0f
            f[0] = 0x41a00000u;
            as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->offsetX = 0x41a00000u;
            goto turnPoint;
        }
        call.leave(at, 0xc1a00000); // -20.0f
        f[0] = 0xc1a00000u;
        as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->offsetX = 0xc1a00000u;
    }
turnPoint:
    if (call.callGuest(8, kTransformVector, kOffsetTurned, {argIn(a0, self + 0xd0), argIn64(a1, call.reg64(sp)), argIn64(a2, relativePoint.full())})) return;
offsetTurned:
    {
        const uint32_t driver3 = as<Vehicle>(self)->driver;
        // type: driver3 Driver
        const uint64_t addedPointOut = relativePoint.full();
        const uint64_t rhs = relativePoint.full();
        const uint32_t targetPos = as<Driver>(driver3)->targetPos;
        call.leave(v0, driver3);
        if (call.callGuest(8, kMathfAddVector, kPointAdded, {argIn64(a0, addedPointOut), argIn(a1, targetPos), argIn64(a2, rhs)})) return;
    }
pointAdded:
    call.move(a0, s0);
    call.leave(a2, self + 0x1d0);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfSubVector, kPointRelative)) return;
pointRelative:
    f[12] = as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->relativeX;
    f[13] = as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->relativeY;
    if (call.callGuest(8, kAtan2f, kHeadingFound)) return;
headingFound:
    {
        const uint32_t driver4 = as<Vehicle>(self)->driver;
        // type: driver4 Driver
        vehicle = as<Driver>(driver4)->targetVehicle;
        // type: vehicle Vehicle
        targetHeading = f[0];
        call.leave(v0, driver4);
        targetCar = vehicle;
    }
    if (wide(vehicle) != 0)
    {
        frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->frozen));
        call.leave64(v0, frozen);
        if (frozen == 0)
            goto driveToRange;
        ai2 = as<Vehicle>(self)->ai;
        call.leave(v0, ai2);
        // type: v0 AiRecord
        baseMass = as<Vehicle>(targetCar)->baseMass;
        f[1] = baseMass;
        ramMassLimit = as<AiRecord>(ai2)->ramMassLimit;
        f[0] = ramMassLimit;
        bozo::fcompare(ctx, bozo::ps2f::lt(baseMass, ramMassLimit));
        if (!bozo::fcond(ctx))
            goto driveToRange;
        {
            f[12] = 0x447a0000u;
            const uint64_t vehicle3 = thisVehicle.full();
            call.leave(at, 0x447a0000);
            if (call.callGuest(8, kAiCheckSpeed, kSpeedChecked, {argIn64(a0, vehicle3)})) return;
        }
    speedChecked:
        call.leave(a0, as<Vehicle>(self)->driver);
        goto turn;
    }
driveToRange:
    if (call.callGuest(8, kAiDriveToAttackRange, kRangeDriven, {argIn64(a0, thisVehicle.full())})) return;
rangeDriven:
    call.leave(a0, as<Vehicle>(self)->driver);
turn:
    f[12] = targetHeading;
    if (call.callGuest(8, kDriverSmoothlyTurn, kTurned)) return;
turned:
    driverRec = as<Vehicle>(self)->driver;
done:
    // type: v0 Driver
    {
        f[0] = 0x447a0000u;
        const uint64_t savedRa = as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->savedRa;
        const uint64_t savedS1 = as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->savedS0;
        f[20] = as<VehicleAiPerformBeadOnHuntCsFrame>(call.sp())->savedF20;
        as<Driver>(driverRec)->distFromRoadCenter = 0x447a0000u;
        call.leave(at, 0x447a0000);
        call.leave64(s0, savedS0);
        thisVehicle.setFull(savedS1);
        self = thisVehicle;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x103308, 0x103378u, 0x103380u, 0x10339cu, 0x103420u, 0x1034c4u, 0x103534u, 0x103548u, 0x103558u, 0x103564u, 0x1035acu, 0x1035bcu, 0x1035c8u);
TMB_WAITS(0x103308);

// void Vehicle::aiLineDrive(void): follows the road line. The angle from the model's heading (+0x2018's +0x68) to the
// mode record's (+0x2008) +0x48 (boundFAngle at sp+0) sets the speed f21: 1.17333 past pi/2, else +0x19c less its
// share of the angle; +0x1f0 = 0. Under 0.95 of it (1.1 with +0x59a) by this's +0x2c4 sets +0x588; past pi/2 off
// +0x588 = 0 and +0x58c = 1. driverCalcDistFromRoadCenter(record, 1) leaves the offset +0x54 (f20). Without +0x248,
// with +0x4c under +0x1d0 * +0x2d4 + 30, the next point is taken (driverGetNextPoint(record, -1),
// driverCalcNextPointTurn, driverGetOffsetFromPoint). Then when +0x4c is under offset + +0x194 * +0x2d4 / +0x1a8:
// +0x2d4 under 1.05 * +0x1a8 or +0x4c under +0x194 moves on (driverUpdateNextPoint(record, 0), the offset measured
// again), else +0x588 = 0 and +0x58c = 1. An offset past 1 with +0x1d0 * +0x2d4 not 0 and under +0x4c sets the
// steer +0x1f0 (-0.0174533 * offset / +0x2d4, or -+1.0472 by the offset's sign when +0x2d4 is 0), held within
// |1.0472 * offset / (+0x1d0 * f21)| (at most 1.0472). driverSmoothlyTurn(record, boundFAngle(+0x48 + +0x1f0)).
// s0 this, s1 "next point", v1 the mode record, f20 the offset, f21 the speed (f20 / f21 saved at sp+0x40 / 0x48).
TMB_ROUTINE(0x103ad0, "aiLineDrive__7Vehicle", calls, none)
{
    uint32_t angleOff;
    uint32_t halfPi;
    uint32_t lineSpeedLimit;
    uint32_t angleOff2;
    uint32_t halfPi2;
    uint32_t turnForward903;
    uint32_t absSpeed2;
    uint32_t distFromRoadCenter;
    uint32_t distToTarget3;
    uint32_t lineSteerAngle;
    uint32_t lineSteerAngle2;
    uint32_t rad60;
    uint32_t driver3;
    uint32_t prevAccelerate;
    uint32_t driver4;
    uint32_t driver2;
    uint32_t nextPointChosen;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDriverUpdateNextPoint = 0x1262d0, kDriverGetOffsetFromPoint = 0x126500, kDriverGetNextPoint = 0x1269d8, kDriverCalcNextPointTurn = 0x127708, kDriverCalcDistFromRoadCenter = 0x127c40, kDriverSmoothlyTurn = 0x128420, kBoundFAngle = 0x1bffc8, kAngleBounded = 0x103b10, kOffsetMeasured = 0x103ba8, kNextPoint = 0x103bf4, kTurnCalculated = 0x103bfc, kOffsetFound = 0x103c04, kPointUpdated = 0x103c80, kOffsetRemeasured = 0x103c8c, kHeadingBounded = 0x103da8, kTurned = 0x103db4
    };
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar driverRecord{call, v1}; // v1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &ownSpeed = f[3]; // f3, role 7
    uint32_t &absAngleOff = f[0]; // f0, role 3,8
    uint32_t &absSteer = f[0]; // f0, role 28
    uint32_t &negSteerCap = f[0]; // f0, role 31
    uint32_t &carSpeed = f[1]; // f1, role 4
    uint32_t &absRoadOffset = f[1]; // f1, role 12,16
    uint32_t &turnStart = f[4]; // f4
    uint32_t &roadOffset = f[20]; // f20
    uint32_t &lineSpeed = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAngleBounded:
        goto angleBounded;
    case kOffsetMeasured:
        goto offsetMeasured;
    case kNextPoint:
        goto nextPoint;
    case kTurnCalculated:
        goto turnCalculated;
    case kOffsetFound:
        goto offsetFound;
    case kPointUpdated:
        goto pointUpdated;
    case kOffsetRemeasured:
        goto offsetRemeasured;
    case kHeadingBounded:
        goto headingBounded;
    case kTurned:
        goto turned;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleAiLineDriveFrame>(call.sp())->savedF21 = f[21];
        const uint64_t angle = call.reg64(sp);
        as<VehicleAiLineDriveFrame>(call.sp())->savedF20 = f[20];
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
        // type: driver Driver
        const uint32_t hierCsPool = as<Vehicle>(static_cast<uint32_t>(vehicle))->cs;
        {
             // type: hierCsPool HierCsPool
            const uint32_t headingToTarget = as<Driver>(driver)->headingToTarget;
            const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t headingOff = bozo::fsub(ctx, headingToTarget, yaw);
            as<VehicleAiLineDriveFrame>(call.sp())->angleOff = headingOff;
            f[0] = headingOff;
            f[1] = yaw;
        }
        call.leave(v0, hierCsPool);
        driverRecord = driver;
        call.leave64(a0, angle);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        call.leave(s1, 0);
    }
    if (call.callGuest(8, kBoundFAngle, kAngleBounded)) return;
angleBounded:
    angleOff = as<VehicleAiLineDriveFrame>(call.sp())->angleOff;
    halfPi = 0x3fc90fdbu; // 1.5708f
    f[2] = halfPi;
    absAngleOff = angleOff & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, absAngleOff));
    driver3 = as<Vehicle>(vehicleSaved)->driver;
    driverRecord = driver3;
    // type: v1 Driver
    if (bozo::fcond(ctx))
    {
        lineSpeed = 0x3f962fc9u; // 1.17333f
        as<Driver>(driver3)->lineSteerAngle = 0;
    }
    else
    {
        {
            const uint32_t speedLimit = as<Driver>(driver3)->speedLimit;
            const uint32_t limitTimesAngle = bozo::fmul(ctx, speedLimit, absAngleOff);
            const uint32_t speedShare = bozo::fdiv(ctx, limitTimesAngle, halfPi);
            const uint32_t reducedSpeed = bozo::fsub(ctx, speedLimit, speedShare);
            as<Driver>(driver3)->lineSteerAngle = 0;
            f[0] = speedShare;
            f[1] = speedLimit;
            lineSpeed = reducedSpeed;
        }
    }
    prevAccelerate = as<Vehicle>(vehicleSaved)->prevAccelerate;
    call.leave(v0, prevAccelerate);
    f[0] = 0x3f733333u; // 0.95f
    carSpeed = as<Vehicle>(vehicleSaved)->speed;
    if (wide(prevAccelerate) != 0)
    {
        f[0] = 0x3f8ccccdu; // 1.1f
    }
    lineSpeedLimit = bozo::fmul(ctx, lineSpeed, f[0]);
    f[0] = lineSpeedLimit;
    bozo::fcompare(ctx, bozo::ps2f::lt(carSpeed, lineSpeedLimit));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->padDriveByte = 1u;
    }
    angleOff2 = as<VehicleAiLineDriveFrame>(call.sp())->angleOff;
    halfPi2 = 0x3fc90fdbu; // 1.5708f
    f[1] = halfPi2;
    absAngleOff = angleOff2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi2, absAngleOff));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->padDriveByte = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
    }
    if (call.callGuest(8, kDriverCalcDistFromRoadCenter, kOffsetMeasured, {argIn(a0, as<Vehicle>(vehicleSaved)->driver), argIn(a1, 1)})) return;
offsetMeasured:
    {
        driver2 = as<Vehicle>(vehicleSaved)->driver;
        nextPointChosen = as<Driver>(driver2)->nextPointChosen;
        roadOffset = as<Driver>(driver2)->distFromRoadCenter;
        call.leave(v0, nextPointChosen);
        driverRecord = driver2;
    }
    if (wide(nextPointChosen) == 0)
    {
        turnForward903 = as<Driver>(driver2)->turnForward90;
        absSpeed2 = as<Vehicle>(vehicleSaved)->absSpeed;
        f[3] = absSpeed2;
        call.leave(at, 0x41f00000); // 30.0f
        {
            const uint32_t turnAhead = bozo::fmul(ctx, turnForward903, absSpeed2);
            const uint32_t distToTarget = as<Driver>(driver2)->distToTarget;
            const uint32_t nextPointReach = bozo::fadd(ctx, turnAhead, 0x41f00000u);
            bozo::fcompare(ctx, bozo::ps2f::lt(distToTarget, nextPointReach));
            f[0] = nextPointReach;
            f[1] = distToTarget;
            f[2] = 0x41f00000u;
        }
        if (!bozo::fcond(ctx))
        {
            turnStart = as<Driver>(driver2)->turnStartDist;
            goto checkPoint;
        }
        if (call.callGuest(8, kDriverGetNextPoint, kNextPoint, {argIn64(a0, driverRecord.full()), argIn(a1, 0xffffffff)})) return;
    nextPoint:
        if (call.callGuest(8, kDriverCalcNextPointTurn, kTurnCalculated, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
    turnCalculated:
        if (call.callGuest(8, kDriverGetOffsetFromPoint, kOffsetFound, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
    offsetFound:
        driverRecord = as<Vehicle>(vehicleSaved)->driver;
    }
    // type: v1 Driver
    ownSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
    turnStart = as<Driver>(driverRecord)->turnStartDist;
checkPoint:
    {
         // type: v1 Driver
        const uint32_t desiredSpeed = as<Driver>(driverRecord)->desiredSpeed;
        const uint32_t turnStartScaled = bozo::fmul(ctx, turnStart, ownSpeed);
        const uint32_t distToTarget2 = as<Driver>(driverRecord)->distToTarget;
        const uint32_t turnStartReach = bozo::fdiv(ctx, turnStartScaled, desiredSpeed);
        const uint32_t moveOnDist = bozo::fadd(ctx, roadOffset, turnStartReach);
        bozo::fcompare(ctx, bozo::ps2f::lt(distToTarget2, moveOnDist));
        f[0] = moveOnDist;
        f[1] = desiredSpeed;
        f[2] = distToTarget2;
    }
    if (!bozo::fcond(ctx))
    {
        absRoadOffset = roadOffset & 0x7FFFFFFFu;
        goto checkOffset;
    }
    {
        const uint32_t c1_05 = 0x3f866666u; // 1.05f
        const uint32_t offsetLimit = bozo::fmul(ctx, absRoadOffset, c1_05);
        bozo::fcompare(ctx, bozo::ps2f::lt(ownSpeed, offsetLimit));
        f[0] = offsetLimit;
    }
    if (bozo::fcond(ctx))
    {
        call.leave(s1, 1);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], turnStart));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            call.leave(s1, 1);
            goto checkNextPoint;
        }
        as<Vehicle>(vehicleSaved)->padDriveByte = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = call.reg(v0);
    }
checkNextPoint:
    if (call.reg64(s1) == 0)
    {
        f[1] = roadOffset & 0x7FFFFFFFu;
    }
    else
    {
        if (call.callGuest(8, kDriverUpdateNextPoint, kPointUpdated, {argIn(a0, as<Vehicle>(vehicleSaved)->driver), argIn(a1, 0)})) return;
    pointUpdated:
        if (call.callGuest(8, kDriverCalcDistFromRoadCenter, kOffsetRemeasured, {argIn(a0, as<Vehicle>(vehicleSaved)->driver), argIn(a1, 1)})) return;
    offsetRemeasured:
        driver4 = as<Vehicle>(vehicleSaved)->driver;
        driverRecord = driver4;
        // type: v1 Driver
        distFromRoadCenter = as<Driver>(driver4)->distFromRoadCenter;
        roadOffset = distFromRoadCenter;
        absRoadOffset = distFromRoadCenter & 0x7FFFFFFFu;
    }
checkOffset:
    // type: v1 Driver
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, absRoadOffset));
    if (!bozo::fcond(ctx))
    {
        f[0] = as<Driver>(driverRecord)->lineSteerAngle;
        goto turn;
    }
    {
        const uint32_t turnForward90 = as<Driver>(driverRecord)->turnForward90;
        const uint32_t absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
        const uint32_t turnForwardSpeed = bozo::fmul(ctx, turnForward90, absSpeed);
        bozo::fcompare(ctx, bozo::ps2f::eq(turnForwardSpeed, 0u));
        f[0] = turnForward90;
        f[1] = absSpeed;
        f[2] = turnForwardSpeed;
        f[3] = 0u;
    }
    if (bozo::fcond(ctx))
    {
        f[0] = as<Driver>(driverRecord)->lineSteerAngle;
        goto turn;
    }
    distToTarget3 = as<Driver>(driverRecord)->distToTarget;
    f[0] = distToTarget3;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], distToTarget3));
    if (!bozo::fcond(ctx))
    {
        f[0] = as<Driver>(driverRecord)->lineSteerAngle;
        goto turn;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[3]));
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t cminus0_0174533 = 0xbc8efa35u; // -0.0174533f
            const uint32_t steerScaled = bozo::fmul(ctx, roadOffset, cminus0_0174533);
            const uint32_t steerAngle = bozo::fdiv(ctx, steerScaled, f[1]);
            f[0] = steerAngle;
        }
    }
    else
    {
        // type: v1 Driver
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], roadOffset));
        if (bozo::fcond(ctx))
        {
            lineSteerAngle = 0xbf860a92u; // -1.0472f
            f[0] = lineSteerAngle;
            as<Driver>(driverRecord)->lineSteerAngle = lineSteerAngle;
            goto limitSteer;
        }
        // type: v1 Driver
        f[0] = 0x3f860a92u; // 1.0472f
    }
    // type: v1 Driver
    as<Driver>(driverRecord)->lineSteerAngle = f[0];
limitSteer:
    {
         // type: v1 Driver
        rad60 = 0x3f860a92u; // 1.0472f
        const uint32_t turnForward902 = as<Driver>(driverRecord)->turnForward90;
        const uint32_t offsetMaxAngle = bozo::fmul(ctx, roadOffset, rad60);
        const uint32_t turnReach = bozo::fmul(ctx, turnForward902, lineSpeed);
        const uint32_t steerCap = bozo::fdiv(ctx, offsetMaxAngle, turnReach);
        const uint32_t absSteerCap = steerCap & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(rad60, absSteerCap));
        f[0] = turnReach;
        f[1] = absSteerCap;
        f[2] = rad60;
    }
    if (bozo::fcond(ctx))
    {
        f[1] = rad60;
    }
    // type: v1 Driver
    lineSteerAngle2 = as<Driver>(driverRecord)->lineSteerAngle;
    f[2] = lineSteerAngle2;
    absSteer = lineSteerAngle2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], absSteer));
    if (!bozo::fcond(ctx))
    {
        f[0] = as<Driver>(driverRecord)->lineSteerAngle;
        goto turn;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[2]));
    if (!bozo::fcond(ctx))
    {
        negSteerCap = f[1] ^ 0x80000000;
    }
    else
    {
        as<Driver>(driverRecord)->lineSteerAngle = f[1];
        goto readSteer;
    }
    // type: v1 Driver
    as<Driver>(driverRecord)->lineSteerAngle = negSteerCap;
readSteer:
    // type: v1 Driver
    f[0] = as<Driver>(driverRecord)->lineSteerAngle;
turn:
    // type: v1 Driver
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    {
        const uint32_t headingToTarget2 = as<Driver>(driverRecord)->headingToTarget;
        const uint32_t steeredHeading = bozo::fadd(ctx, headingToTarget2, f[0]);
        as<VehicleAiLineDriveFrame>(call.sp())->heading = steeredHeading;
        f[1] = steeredHeading;
    }
    if (call.callGuest(8, kBoundFAngle, kHeadingBounded)) return;
headingBounded:
    call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
    f[12] = as<VehicleAiLineDriveFrame>(call.sp())->heading;
    if (call.callGuest(8, kDriverSmoothlyTurn, kTurned)) return;
turned:
    call.leave64(ra, as<VehicleAiLineDriveFrame>(call.sp())->savedRa);
    call.leave64(s1, as<VehicleAiLineDriveFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiLineDriveFrame>(call.sp())->savedS0);
    f[21] = as<VehicleAiLineDriveFrame>(call.sp())->savedF21;
    f[20] = as<VehicleAiLineDriveFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x103ad0, 0x103b10u, 0x103ba8u, 0x103bf4u, 0x103bfcu, 0x103c04u, 0x103c80u, 0x103c8cu, 0x103da8u, 0x103db4u);
TMB_WAITS(0x103ad0);

// int Vehicle::aiTurnCorner(void): turns the AI round a corner; returns 1 while turning, 0 once done. With the mode
// record's (+0x2008) +0x288 set driverInitTurn(record) first; driverIsVehicleDoneTurning(record) ends it (+0x1f0 =
// 0). Else: with +0x260 bytes +0x47a and +0x586 = 1, else +0x47a = 0 and (byte +0x474 set, half +0x314 under +0x1a8)
// +0x1a8 = +0x35c * 0.95; driverSmoothlyTurn(record, +0x48). With +0x284: |+0x54| under 5 and +0x230 under 3 sets
// +0x47a and +0x586. Else a positive +0x1ac: driverCalcDistFromRoadCenter(record, 1); off the line (+0x260 0 and
// neither +0x58e with +0x54 under 0 nor +0x58d with it above 0) with +0x2d4 over 0.366667 clears +0x58d, +0x58e,
// +0x588, +0x58b and sets +0x58c; +0x1ac less +0x328 * +0x560; +0x1a8 = +0x2d4 when over 0.366667, else at least
// 0.366667 (then +0x1ac = 0). Then the speed: the AI record's (+0x2004) +0x5b0 set is cleared with +0x58c; with
// +0x260 set +0x27c or +0x278 gives +0x58c = 1, +0x588 = 0; +0x4c under +0x1b4 * +0x2cc caps +0x1a8 at +0x2d4 (at
// least 0.366667, +0x58c over it); else +0x2c4 over 1.1 * +0x1a8 sets +0x58c, under 0.98 of it +0x588. Done: the
// AI record's +0x5b8 = 1 when the +0xb4 vehicle's +0x408 is under +0x3f0 (else 0), +0x1b0 = 0, +0x420 = 600;
// still turning compares +0x1b0 with 12.5664.
// s0 this, s1 the result, a0 / v1 the mode record (later v1 / a1 the AI record), f20 0 (saved at sp+0x30).
TMB_ROUTINE(0x101990, "aiTurnCorner__7Vehicle", calls, none)
{
    uint32_t topSpeed;
    uint32_t distFromRoadCenter;
    uint32_t distFromRoadCenter2;
    uint32_t distFromRoadCenter3;
    uint32_t absSpeed2;
    uint32_t c0_3666672;
    uint32_t absSpeed3;
    uint32_t c0_3666673;
    uint32_t desiredSpeed2;
    uint32_t ramMassLimit;
    uint32_t c12_5664;
    uint32_t speed2;
    uint32_t driver4;
    uint32_t sharpTurn2;
    uint64_t drifting;
    uint32_t padDriveByte6;
    uint32_t padDriveByte5;
    uint32_t ramming;
    uint32_t sharpTurn3;
    uint32_t speedCapped;
    uint32_t pointSpeedCapped;
    uint32_t targetVehicle;
    uint32_t driver2;
    uint32_t cornerBoostHigh;
    uint32_t sharpTurn;
    uint32_t turnInitPending;
    uint32_t turnFramesBelow3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDriverCalcDistFromRoadCenter = 0x127c40, kDriverInitTurn = 0x1282f0, kDriverIsVehicleDoneTurning = 0x128320, kDriverSmoothlyTurn = 0x128420, kTurnInited = 0x1019c0, kDoneChecked = 0x1019c8, kTurned = 0x101a40, kOffsetMeasured = 0x101ab4
    };
    const RegVar doneTurning{call, v0}; // v0, role 3
    const RegVar driverRec{call, v1}; // v1, role 5,8
    const RegVar aiBlock{call, v1}; // v1, role 10
    const RegVar driverPtr{call, a0}; // a0, role 4,5,6,8,10
    const RegVar aiRec{call, a1}; // a1, role 5
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar turnResult{call, s1}; // s1
    uint32_t isTurning = turnResult; // what s1 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absRoadOffset = f[0]; // f0, role 6
    uint32_t &wantedSpeed = f[0]; // f0, role 14
    uint32_t &capScale = f[2]; // f2, role 7
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kTurnInited:
        goto turnInited;
    case kDoneChecked:
        goto doneChecked;
    case kTurned:
        goto turned;
    case kOffsetMeasured:
        goto offsetMeasured;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleAiTurnCornerFrame>(call.sp())->savedF20 = f[20];
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
        turnInitPending = as<Driver>(driver)->turnInitPending;
        call.leave(v0, turnInitPending);
        call.leave(a0, driver);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        turnResult = 1;
        isTurning = turnResult;
    }
    if (wide(turnInitPending) != 0)
    {
         if (call.callGuest(8, kDriverInitTurn, kTurnInited)) return;
    }
turnInited:
    if (call.callGuest(8, kDriverIsVehicleDoneTurning, kDoneChecked, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
doneChecked:
    driver4 = as<Vehicle>(vehicleSaved)->driver;
    driverPtr = driver4;
    if (doneTurning.full() != 0)
    {
        turnResult = 0;
        isTurning = turnResult;
        as<Driver>(driver4)->lineSteerAngle = 0;
        goto readAiRecord;
    }
    sharpTurn2 = as<Driver>(driverPtr)->sharpTurn;
    call.leave(v0, sharpTurn2);
    call.move(v1, a0);
    if (wide(sharpTurn2) != 0)
    {
        as<Vehicle>(vehicleSaved)->flags478Byte2 = isTurning;
        as<Vehicle>(vehicleSaved)->driftButton = isTurning;
    }
    else
    {
        drifting = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->drifting));
        call.leave64(v0, drifting);
        as<Vehicle>(vehicleSaved)->flags478Byte2 = 0;
        if (drifting != 0)
        {
            topSpeed = as<Vehicle>(vehicleSaved)->topSpeed;
            call.leave(at, 0x3f000000); // 0.5f
            {
                const uint32_t desiredSpeed = as<Driver>(driverPtr)->desiredSpeed;
                const uint32_t halfTopSpeed = bozo::fmul(ctx, topSpeed, 0x3f000000u);
                bozo::fcompare(ctx, bozo::ps2f::lt(halfTopSpeed, desiredSpeed));
                f[0] = halfTopSpeed;
                f[1] = 0x3f000000u;
                f[2] = desiredSpeed;
            }
            if (!bozo::fcond(ctx))
            {
                driverPtr.setFull(call.reg64(v1));
                goto turn;
            }
            {
                const uint32_t speedCap = as<Vehicle>(vehicleSaved)->speedCap;
                const uint32_t c0_95 = 0x3f733333u; // 0.95f
                const uint32_t cappedDesiredSpeed = bozo::fmul(ctx, speedCap, c0_95);
                as<Driver>(driverPtr)->desiredSpeed = cappedDesiredSpeed;
                f[0] = cappedDesiredSpeed;
                f[1] = c0_95;
            }
        }
    }
    driverPtr.setFull(call.reg64(v1));
turn:
    f[12] = as<Driver>(driverPtr)->headingToTarget;
    if (call.callGuest(8, kDriverSmoothlyTurn, kTurned)) return;
turned:
    {
        driver2 = as<Vehicle>(vehicleSaved)->driver;
        cornerBoostHigh = as<Driver>(driver2)->cornerBoostHigh;
        call.leave(v0, cornerBoostHigh);
        driverRec = driver2;
        driverPtr = driver2;
    }
    if (wide(cornerBoostHigh) != 0)
    {
        distFromRoadCenter = as<Driver>(driver2)->distFromRoadCenter;
        call.leave(at, 0x40a00000); // 5.0f
        f[1] = 0x40a00000u;
        absRoadOffset = distFromRoadCenter & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absRoadOffset, 0x40a00000u));
        if (!bozo::fcond(ctx))
        {
            f[0] = as<Driver>(driver2)->cornerOverspeed;
            goto checkTurnLeft;
        }
        {
            const uint32_t turnFrames = as<Driver>(driverPtr)->turnFrames;
            turnFramesBelow3 = static_cast<int64_t>(wide(turnFrames)) < 3;
        }
        {
            const bool c = wide(turnFramesBelow3) == 0;
            call.leave(v0, 1);
            if (c)
                goto readAiRecord;
        }
        as<Vehicle>(vehicleSaved)->flags478Byte2 = call.reg(v0);
        as<Vehicle>(vehicleSaved)->driftButton = call.reg(v0);
        goto readAiRecord;
    }
    f[0] = as<Driver>(driverRec)->cornerOverspeed;
checkTurnLeft:
    zero = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->ai);
        goto speed;
    }
    if (call.callGuest(8, kDriverCalcDistFromRoadCenter, kOffsetMeasured, {argIn(a1, 1)})) return;
offsetMeasured:
    {
        const uint32_t driver3 = as<Vehicle>(vehicleSaved)->driver;
        sharpTurn = as<Driver>(driver3)->sharpTurn;
        call.leave(v0, sharpTurn);
        driverRec = driver3;
        driverPtr = driver3;
    }
    if (wide(sharpTurn) != 0)
    {
        call.leave(v0, 1);
        goto checkOnLine;
    }
    padDriveByte6 = as<Vehicle>(vehicleSaved)->padDriveByte6;
    {
        const bool c = wide(padDriveByte6) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            distFromRoadCenter2 = as<Driver>(driverPtr)->distFromRoadCenter;
            f[0] = distFromRoadCenter2;
            bozo::fcompare(ctx, bozo::ps2f::lt(distFromRoadCenter2, zero));
             goto onSide;
        }
    }
    padDriveByte5 = as<Vehicle>(vehicleSaved)->padDriveByte5;
    {
        const bool c = wide(padDriveByte5) == 0;
        call.leave(v0, 1);
        if (c)
            goto offLine;
    }
    distFromRoadCenter3 = as<Driver>(driverPtr)->distFromRoadCenter;
    f[0] = distFromRoadCenter3;
    bozo::fcompare(ctx, bozo::ps2f::lt(zero, distFromRoadCenter3));
onSide:
    if (bozo::fcond(ctx))
        goto checkOnLine;
offLine:
    call.leave(v0, 0);
checkOnLine:
    if (call.reg64(v0) != 0)
    {
        f[2] = as<Vehicle>(vehicleSaved)->speedCapScale;
    }
    else
    {
        absSpeed2 = as<Vehicle>(vehicleSaved)->absSpeed;
        f[1] = absSpeed2;
        c0_3666672 = 0x3ebbbbbcu; // 0.366667f
        f[0] = c0_3666672;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_3666672, absSpeed2));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved - 0x1)->padDriveByte6 = 0;
            as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
            as<Vehicle>(vehicleSaved + 0x3)->padDriveByte3 = 0;
            as<Vehicle>(vehicleSaved)->padDriveByte = 0;
            as<Vehicle>(vehicleSaved)->padDriveByte3 = 0;
        }
        capScale = as<Vehicle>(vehicleSaved)->speedCapScale;
    }
    {
        const uint32_t brakeBase = as<Vehicle>(vehicleSaved)->brakeBase;
        const uint32_t cornerOverspeed = as<Driver>(driverRec)->cornerOverspeed;
        const uint32_t overspeedDrop = bozo::fmul(ctx, brakeBase, capScale);
        const uint32_t c0_366667 = 0x3ebbbbbcu; // 0.366667f
        const uint32_t reducedOverspeed = bozo::fsub(ctx, cornerOverspeed, overspeedDrop);
        as<Driver>(driverRec)->cornerOverspeed = reducedOverspeed;
        const uint32_t absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_366667, absSpeed));
        f[0] = absSpeed;
        f[1] = reducedOverspeed;
        f[2] = c0_366667;
    }
    if (!bozo::fcond(ctx))
    {
        wantedSpeed = as<Driver>(driverPtr)->desiredSpeed;
    }
    else
    {
        as<Driver>(driverPtr)->desiredSpeed = wantedSpeed;
        goto readAiRecord;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(wantedSpeed, f[2]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->ai);
        goto speed;
    }
    as<Driver>(driverPtr)->desiredSpeed = f[2];
    as<Driver>(driverPtr)->cornerOverspeed = 0;
readAiRecord:
    aiBlock = as<Vehicle>(vehicleSaved)->ai;
speed:
    ramming = as<AiRecord>(aiBlock)->ramming;
    call.leave(v0, ramming);
    aiRec.setFull(call.reg64(v1));
    if (wide(ramming) != 0)
    {
        as<AiRecord>(aiBlock)->ramming = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 0;
        goto checkDone;
    }
    sharpTurn3 = as<Driver>(driverPtr)->sharpTurn;
    call.leave(v0, sharpTurn3);
    if (wide(sharpTurn3) == 0)
    {
        f[0] = as<Driver>(driverPtr)->stoppingDist;
        goto checkCorner;
    }
    speedCapped = as<Driver>(driverPtr)->speedCapped;
    {
        const bool c = wide(speedCapped) != 0;
        call.leave(v0, 1);
        if (!c)
        {
            pointSpeedCapped = as<Driver>(driverPtr)->pointSpeedCapped;
            {
                const bool c = wide(pointSpeedCapped) == 0;
                call.leave(v0, 1);
                if (c)
                    goto readCornerDist;
            }
        }
    }
    as<Vehicle>(vehicleSaved)->padDriveByte = 0;
    as<Vehicle>(vehicleSaved)->padDriveByte4 = call.reg(v0);
    goto checkDone;
readCornerDist:
    f[0] = as<Driver>(driverPtr)->stoppingDist;
checkCorner:
    {
        const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
        const uint32_t distToTarget = as<Driver>(driverPtr)->distToTarget;
        const uint32_t brakeReach = bozo::fmul(ctx, f[0], speedRatio);
        bozo::fcompare(ctx, bozo::ps2f::lt(distToTarget, brakeReach));
        f[0] = brakeReach;
        f[1] = speedRatio;
        f[2] = distToTarget;
    }
    if (!bozo::fcond(ctx))
    {
        f[2] = as<Driver>(driverPtr)->desiredSpeed;
    }
    else
    {
        absSpeed3 = as<Vehicle>(vehicleSaved)->absSpeed;
        f[0] = absSpeed3;
        c0_3666673 = 0x3ebbbbbcu; // 0.366667f
        f[2] = c0_3666673;
        f[1] = absSpeed3;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_3666673, absSpeed3));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
        }
        desiredSpeed2 = as<Driver>(driverPtr)->desiredSpeed;
        f[0] = desiredSpeed2;
        bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed3, desiredSpeed2));
        if (!bozo::fcond(ctx))
            goto checkDone;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
        if (!bozo::fcond(ctx))
        {
            as<Driver>(driverPtr)->desiredSpeed = f[2];
            goto checkDone;
        }
        as<Driver>(driverPtr)->desiredSpeed = f[1];
        goto checkDone;
    }
    {
        const uint32_t c1_1 = 0x3f8ccccdu; // 1.1f
        speed2 = as<Vehicle>(vehicleSaved)->speed;
        const uint32_t desiredHigh = bozo::fmul(ctx, f[2], c1_1);
        bozo::fcompare(ctx, bozo::ps2f::lt(desiredHigh, speed2));
        f[0] = desiredHigh;
        f[1] = speed2;
    }
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
    }
    else
    {
        {
            const uint32_t c0_98 = 0x3f7ae148u; // 0.98f
            const uint32_t desiredLow = bozo::fmul(ctx, f[2], c0_98);
            bozo::fcompare(ctx, bozo::ps2f::lt(speed2, desiredLow));
            f[0] = desiredLow;
        }
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->padDriveByte = 1u;
        }
    }
checkDone:
    if (turnResult.full() != 0)
    {
        f[1] = as<Driver>(driverPtr)->turnedAngle;
        goto stillTurning;
    }
    targetVehicle = as<Driver>(driverPtr)->targetVehicle;
    call.leave(v0, targetVehicle);
    as<AiRecord>(aiBlock)->targetRammable = 0;
    if (wide(targetVehicle) != 0)
    {
        f[1] = std::bit_cast<uint32_t>(as<Vehicle>(targetVehicle)->mass);
        ramMassLimit = as<AiRecord>(aiRec)->ramMassLimit;
        f[0] = ramMassLimit;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], ramMassLimit));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto resetTurn;
        as<AiRecord>(aiRec)->targetRammable = call.reg(v0);
    }
resetTurn:
    call.leave(v0, 0x258);
    as<Driver>(driverPtr)->turnedAngle = 0;
    as<AiRecord>(aiBlock)->turnClock = 0x258u;
    goto done;
stillTurning:
    c12_5664 = 0x41490fdbu; // 12.5664f
    f[0] = c12_5664;
    bozo::fcompare(ctx, bozo::ps2f::lt(c12_5664, f[1]));
done:
    call.move(v0, s1);
    call.leave64(ra, as<VehicleAiTurnCornerFrame>(call.sp())->savedRa);
    turnResult.setFull(as<VehicleAiTurnCornerFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiTurnCornerFrame>(call.sp())->savedS0);
    f[20] = as<VehicleAiTurnCornerFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x101990, 0x1019c0u, 0x1019c8u, 0x101a40u, 0x101ab4u);
TMB_WAITS(0x101990);

// void Vehicle::aiUpdateCarToPlayerInfo(void): measures the AI's target (the mode record's (+0x2008) +0xb4 vehicle)
// into the AI record (+0x2004). With a target: the vector from this's +0x1d0 to its +0x1d0 (sp+0) gives +0x20 =
// mathfManhatDist and a rotation (mathfRotationFromVector into sp+0x10); +0x24 / +0x2c are its yaw / pitch less the
// model's (+0x2018) +0x68 / +0x60, +0x28 / +0x30 the reverse yaw (less pi) / pitch less the target model's, all
// bounded (boundFAngle); +0x5f8 = |+0x24| under the old |+0x24|; +0x594 = +0x20 under 800 (+0x614 = 0 as it turns
// on). No target: +0x594 = 0. aiToPlayerLOSCheck(this); +0x424 counts up by +0x20c8 while +0x59c is set, else 0;
// +0x428 counts up while +0x59c is 0 unless +0x20 is under 700 with |+0x28| under 0.785398. +0x34 drops by 0.05 to 0
// once +0x430 is over 900. The mode record's +0x214 = attractGetGroupTestPointIsIn(+0xb8, this's +0x1d0). In modes 5
// and up with a target, +0x18 is the bead range: the group point's (+0x164) range table entry +0x18 in the same
// group, else attractGetMaxRangeForBeadBetweenGroups; it is 0 below mode 5, without a target, or (with +0x5b0 0) when
// +0x20 is under the record's +0x4c and the height gap (+0x1d8) exceeds half of +0x20. +0x458 counts up by +0x20c8.
// s0 this, s1 this's position (+0x1d0), a2 / a0 the AI record, f20 the old |+0x24| (saved at sp+0x50).
TMB_ROUTINE(0x104110, "aiUpdateCarToPlayerInfo__7Vehicle", calls, none)
{
    uint32_t rotationYaw;
    uint32_t yaw2;
    uint32_t targetYaw2;
    uint32_t rotationPitch2;
    uint32_t pitch2;
    uint32_t targetPitch2;
    uint32_t targetYaw3;
    uint32_t rotationYaw2;
    uint32_t piRadians;
    uint32_t rotationYaw3;
    uint32_t rotationPitch3;
    uint32_t targetDistance;
    uint32_t targetYawFromTarget2;
    uint32_t quarterPi;
    uint32_t recentDamage;
    uint32_t targetDistance2;
    uint32_t distToTarget;
    uint32_t absHeightGap;
    uint32_t ai8;
    uint32_t targetNear;
    uint32_t ai9;
    uint32_t facedByTargetLatch2;
    uint32_t targetVehicle4;
    uint32_t ramming;
    uint32_t driver6;
    uint32_t ai6;
    uint32_t attractorPoints;
    uint32_t driver4;
    uint32_t driver5;
    uint32_t currentGroup;
    uint32_t facedByTargetLatch;
    uint32_t targetVehicle;
    uint32_t hitWithin900;
    uint32_t modeBelow5;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiToPlayerLOSCheck = 0x104468, kAttractGetGroupTestPointIsIn = 0x108c60, kAttractGetMaxRangeForBeadBetweenGroups = 0x108f40, kBoundFAngle = 0x1bffc8, kMathfSubVector = 0x1daf28, kMathfManhatDist = 0x1dbb28, kMathfRotationFromVector = 0x1dbd98, kVectorFound = 0x104148, kDistFound = 0x104154, kRotationFound = 0x10416c, kYawBounded = 0x10418c, kPitchBounded = 0x1041ac, kBackYawBounded = 0x104204, kBackPitchBounded = 0x10422c, kLosChecked = 0x104280, kOwnGroupFound = 0x10435c, kPointGroupFound = 0x104388, kRangeFound = 0x1043cc
    };
    const RegVar notFaced{call, v0}; // v0, role 23
    const RegVar driverRec{call, v0}; // v0, role 28,35
    const RegVar ownGroup{call, v0}; // v0, role 29
    const RegVar pointGroup{call, v0}; // v0, role 31
    const RegVar aiRec{call, a0}; // a0, role 8,10
    const RegVar aiBlock{call, a2}; // a2, role 9,11,17,18
    const RegVar ownPosition{call, s1}; // s1, role 1
    const RegVar thisVehicle{call, s0}; // s0
    uint32_t self = thisVehicle; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &targetDist = f[0]; // f0, role 2,13
    uint32_t &absTargetYaw = f[0]; // f0, role 8
    uint32_t &absYawFromTarget = f[0]; // f0, role 16
    uint32_t &groupBeadRange = f[0]; // f0, role 21
    uint32_t &oldTargetYaw = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kVectorFound:
        goto vectorFound;
    case kDistFound:
        goto distFound;
    case kRotationFound:
        goto rotationFound;
    case kYawBounded:
        goto yawBounded;
    case kPitchBounded:
        goto pitchBounded;
    case kBackYawBounded:
        goto backYawBounded;
    case kBackPitchBounded:
        goto backPitchBounded;
    case kLosChecked:
        goto losChecked;
    case kOwnGroupFound:
        goto ownGroupFound;
    case kPointGroupFound:
        goto pointGroupFound;
    case kRangeFound:
        goto rangeFound;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0x20}, {ra, 0x40}, {s1, 0x30}});
    {
        const uint64_t vehicle2 = call.reg64(a0);
        as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->savedF20 = f[20];
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle2))->driver;
        targetVehicle = as<Driver>(driver)->targetVehicle;
        const uint32_t targetPositionAt = static_cast<uint32_t>(vehicle2) + 0x1d0;
        call.leave(v0, driver);
        call.leave(a1, targetVehicle);
        thisVehicle.setFull(vehicle2);
        self = thisVehicle;
        ownPosition = targetPositionAt;
    }
    if (wide(targetVehicle) != 0)
    {
        if (call.callGuest(8, kMathfSubVector, kVectorFound, {argIn(a1, targetVehicle + 0x1d0), argIn64(a0, call.reg64(sp)), argIn64(a2, ownPosition.full())})) return;
    vectorFound:
        if (call.callGuest(8, kMathfManhatDist, kDistFound, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)})) return;
    distFound:
        {
            const uint32_t ai = as<Vehicle>(self)->ai;
            const uint32_t angles = call.sp() + offsetof(VehicleAiUpdateCarToPlayerInfoFrame, rotationPitch);
            const uint64_t direction = call.reg64(sp);
            oldTargetYaw = as<AiRecord>(ai)->targetYaw;
            as<AiRecord>(ai)->targetDistance = targetDist;
            call.leave(v0, ai);
            if (call.callGuest(8, kMathfRotationFromVector, kRotationFound, {argIn(a0, angles), argIn64(a1, direction)})) return;
        }
    rotationFound:
        {
            const uint32_t hierCsPool = as<Vehicle>(self)->cs;
            // type: hierCsPool HierCsPool
            rotationYaw = as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->rotationYaw;
            yaw2 = as<HierCsPool>(hierCsPool)->yaw;
            f[1] = yaw2;
            const uint32_t ai2 = as<Vehicle>(self)->ai;
            targetYaw2 = bozo::fsub(ctx, rotationYaw, yaw2);
            f[0] = targetYaw2;
            const uint32_t targetYawAt = ai2 + offsetof(AiRecord, targetYaw);
            as<AiRecord>(ai2)->targetYaw = targetYaw2;
            call.leave(v0, hierCsPool);
            call.leave(v1, ai2);
            if (call.callGuest(8, kBoundFAngle, kYawBounded, {argIn(a0, targetYawAt)})) return;
        }
    yawBounded:
        {
            const uint32_t hierCsPool2 = as<Vehicle>(self)->cs;
            // type: hierCsPool2 HierCsPool
            rotationPitch2 = as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->rotationPitch;
            pitch2 = as<HierCsPool>(hierCsPool2)->pitch;
            f[1] = pitch2;
            const uint32_t ai3 = as<Vehicle>(self)->ai;
            targetPitch2 = bozo::fsub(ctx, rotationPitch2, pitch2);
            f[0] = targetPitch2;
            const uint32_t targetPitchAt = ai3 + offsetof(AiRecord, targetPitch);
            as<AiRecord>(ai3)->targetPitch = targetPitch2;
            call.leave(v0, hierCsPool2);
            call.leave(v1, ai3);
            if (call.callGuest(8, kBoundFAngle, kPitchBounded, {argIn(a0, targetPitchAt)})) return;
        }
    pitchBounded:
        ai8 = as<Vehicle>(self)->ai;
        call.leave(a2, ai8);
        oldTargetYaw = oldTargetYaw & 0x7FFFFFFFu;
        targetYaw3 = as<AiRecord>(ai8)->targetYaw;
        absTargetYaw = targetYaw3 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absTargetYaw, oldTargetYaw));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, 0);
        }
        {
            rotationYaw2 = as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->rotationYaw;
            const uint32_t targetYawFromTargetAt = ai8 + offsetof(AiRecord, targetYawFromTarget);
            const uint32_t driver2 = as<Vehicle>(self)->driver;
            piRadians = 0x40490fdbu; // 3.14159f
            as<AiRecord>(ai8)->aimClosing = call.reg(v0);
            rotationYaw3 = bozo::fsub(ctx, rotationYaw2, piRadians);
            const uint32_t targetVehicle2 = as<Driver>(driver2)->targetVehicle;
            const uint32_t hierCsPool3 = as<Vehicle>(targetVehicle2)->cs;
            {
                 // type: hierCsPool3 HierCsPool
                as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->rotationYaw = rotationYaw3;
                const uint32_t yaw = as<HierCsPool>(hierCsPool3)->yaw;
                const uint32_t yawFromTarget = bozo::fsub(ctx, rotationYaw3, yaw);
                as<AiRecord>(ai8)->targetYawFromTarget = yawFromTarget;
                f[0] = yaw;
                f[1] = yawFromTarget;
            }
            call.leave(v0, targetVehicle2);
            call.leave(v1, hierCsPool3);
            if (call.callGuest(8, kBoundFAngle, kBackYawBounded, {argIn(a0, targetYawFromTargetAt), argIn(a1, driver2)})) return;
        }
    backYawBounded:
        {
            const uint32_t driver3 = as<Vehicle>(self)->driver;
            rotationPitch3 = as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->rotationPitch;
            const uint32_t targetVehicle3 = as<Driver>(driver3)->targetVehicle;
            const uint32_t ai4 = as<Vehicle>(self)->ai;
            const uint32_t hierCsPool4 = as<Vehicle>(targetVehicle3)->cs;
            // type: hierCsPool4 HierCsPool
            const uint32_t targetPitchFromTargetAt = ai4 + offsetof(AiRecord, targetPitchFromTarget);
            {
                const uint32_t pitch = as<HierCsPool>(hierCsPool4)->pitch;
                const uint32_t pitchFromTarget = bozo::fsub(ctx, rotationPitch3, pitch);
                as<AiRecord>(ai4)->targetPitchFromTarget = pitchFromTarget;
                f[0] = pitch;
                f[1] = pitchFromTarget;
            }
            call.leave(v0, hierCsPool4);
            call.leave(v1, targetVehicle3);
            if (call.callGuest(8, kBoundFAngle, kBackPitchBounded, {argIn(a0, targetPitchFromTargetAt), argIn(a1, ai4)})) return;
        }
    backPitchBounded:
        {
            const uint32_t ai5 = as<Vehicle>(self)->ai;
            f[1] = 0x44480000u;
            targetDist = as<AiRecord>(ai5)->targetDistance;
            call.leave(at, 0x44480000);
            call.leave(v1, 1);
            aiBlock = ai5;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDist, 0x44480000u));
        aiRec.setFull(aiBlock.full());
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, 0);
        }
        if (call.reg64(v1) == 0)
        {
            as<AiRecord>(aiRec)->targetNear = call.reg(v1);
            goto checkLos;
        }
        targetNear = as<AiRecord>(aiBlock)->targetNear;
        call.leave(v0, targetNear);
        if (wide(targetNear) == 0)
        {
            as<AiRecord>(aiBlock)->firedSinceNear = 0;
        }
        as<AiRecord>(aiRec)->targetNear = call.reg(v1);
    }
    else
    {
        ai9 = as<Vehicle>(self)->ai;
        call.leave(v0, ai9);
        // type: v0 AiRecord
        as<AiRecord>(ai9)->targetNear = 0;
    }
checkLos:
    if (call.callGuest(8, kAiToPlayerLOSCheck, kLosChecked, {argIn64(a0, thisVehicle.full())})) return;
losChecked:
    {
        ai6 = as<Vehicle>(self)->ai;
        facedByTargetLatch = as<AiRecord>(ai6)->facedByTargetLatch;
        call.leave(v0, facedByTargetLatch);
        aiRec = ai6;
        aiBlock = ai6;
    }
    if (wide(facedByTargetLatch) != 0)
    {
        {
            const uint32_t facedByTargetTime = as<AiRecord>(ai6)->facedByTargetTime;
            const uint32_t frameTime = as<Vehicle>(self)->frameTime;
            const uint32_t facedByTargetTime2 = facedByTargetTime + frameTime;
            as<AiRecord>(ai6)->facedByTargetTime = facedByTargetTime2;
            call.leave(v0, facedByTargetTime2);
            call.leave(v1, frameTime);
        }
    }
    else
    {
        as<AiRecord>(ai6)->facedByTargetTime = 0;
    }
    facedByTargetLatch2 = as<AiRecord>(ai6)->facedByTargetLatch;
    call.leave(v0, facedByTargetLatch2);
    if (wide(facedByTargetLatch2) != 0)
    {
        as<AiRecord>(ai6)->notFacedTime = 0;
        goto checkFade;
    }
    targetDistance = as<AiRecord>(aiBlock)->targetDistance;
    f[1] = targetDistance;
    call.leave(at, 0x442f0000); // 700.0f
    f[0] = 0x442f0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, 0x442f0000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<AiRecord>(aiRec)->notFacedTime);
    }
    else
    {
        targetYawFromTarget2 = as<AiRecord>(aiBlock)->targetYawFromTarget;
        quarterPi = 0x3f490fdbu; // 0.785398f
        f[1] = quarterPi;
        absYawFromTarget = targetYawFromTarget2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absYawFromTarget, quarterPi));
        if (!bozo::fcond(ctx))
        {
            notFaced = as<AiRecord>(aiRec)->notFacedTime;
            goto countHidden;
        }
        as<AiRecord>(aiBlock)->notFacedTime = 0;
        goto checkFade;
    }
countHidden:
    {
        const uint32_t frameTime2 = as<Vehicle>(self)->frameTime;
        const uint32_t notFacedTime = notFaced + frameTime2;
        as<AiRecord>(aiRec)->notFacedTime = notFacedTime;
        call.leave(v0, notFacedTime);
        call.leave(v1, frameTime2);
    }
checkFade:
    recentDamage = as<AiRecord>(aiRec)->recentDamage;
    f[1] = recentDamage;
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(recentDamage, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(self)->driver);
    }
    else
    {
        {
            const uint32_t timeSinceHit = as<AiRecord>(aiBlock)->timeSinceHit;
            hitWithin900 = static_cast<int64_t>(wide(timeSinceHit)) < 901;
            call.leave(v0, hitWithin900);
        }
        if (wide(hitWithin900) != 0)
        {
            call.leave(v0, as<Vehicle>(self)->driver);
            goto findGroup;
        }
        {
            const uint32_t c0_05 = 0x3d4ccccdu; // 0.05f
            const uint32_t decayedDamage = bozo::fsub(ctx, f[1], c0_05);
            bozo::fcompare(ctx, bozo::ps2f::lt(decayedDamage, f[2]));
            as<AiRecord>(aiBlock)->recentDamage = decayedDamage;
            f[0] = decayedDamage;
        }
        if (bozo::fcond(ctx))
        {
            as<AiRecord>(aiBlock)->recentDamage = f[2];
        }
        driverRec = as<Vehicle>(self)->driver;
    }
findGroup:
    if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kOwnGroupFound, {argIn64(a1, ownPosition.full()), argIn(a0, as<Driver>(driverRec)->attractorPoints)})) return;
ownGroupFound:
    {
        driver4 = as<Vehicle>(self)->driver;
        const uint32_t drivingMode = as<Driver>(driver4)->drivingMode;
        modeBelow5 = static_cast<int64_t>(wide(drivingMode)) < 5;
        as<Driver>(driver4)->currentGroup = ownGroup;
        call.leave(v1, modeBelow5);
        call.leave(a0, driver4);
    }
    if (wide(modeBelow5) == 0)
    {
        targetVehicle4 = as<Driver>(driver4)->targetVehicle;
        call.leave(v0, targetVehicle4);
        if (wide(targetVehicle4) == 0)
        {
            call.leave(a2, as<Vehicle>(self)->ai);
            goto noRange;
        }
        if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kPointGroupFound, {argIn(a1, as<Driver>(call.reg(a0))->targetPos), argIn(a0, as<Driver>(call.reg(a0))->attractorPoints)})) return;
    pointGroupFound:
        {
            driver5 = as<Vehicle>(self)->driver;
            currentGroup = as<Driver>(driver5)->currentGroup;
            attractorPoints = as<Driver>(driver5)->attractorPoints;
            call.leave(v1, driver5);
            call.leave(a0, attractorPoints);
            call.leave(a1, currentGroup);
        }
        if (wide(currentGroup) == pointGroup.full())
        {
            {
                const uint32_t currentPoint = as<Driver>(driver5)->currentPoint;
                const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
                const uint32_t pointOffset = currentPoint << 5;
                const uint32_t ai7 = as<Vehicle>(self)->ai;
                const uint32_t attractPoint = pointOffset + attractPoints;
                // type: attractPoint AttractPoint
                const uint64_t group = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint)->group)));
                const uint32_t groupOffset = static_cast<uint32_t>(group) << 2;
                const uint32_t attractorPoints2 = attractorPoints + groupOffset;
                // type: attractorPoints2 AttractorPoints
                const uint32_t attractGroup = as<AttractorPoints>(attractorPoints2)->groups[0];
                // type: attractGroup AttractGroup
                f[0] = as<AttractGroup>(attractGroup)->maxBeadRange;
                call.leave(v0, groupOffset);
                call.leave(v1, attractGroup);
                call.leave(a0, attractorPoints2);
                call.leave(a1, attractPoints);
                call.leave(a2, ai7);
            }
        }
        else
        {
            if (call.callGuest(8, kAttractGetMaxRangeForBeadBetweenGroups, kRangeFound, {argIn64(a2, call.reg64(v0))})) return;
        rangeFound:
            aiBlock = as<Vehicle>(self)->ai;
        }
        as<AiRecord>(aiBlock)->beadRange = groupBeadRange;
        ramming = as<AiRecord>(aiBlock)->ramming;
        call.leave(v0, ramming);
        if (wide(ramming) != 0)
        {
            call.leave(v1, as<Vehicle>(self)->frameTime);
            goto countClock;
        }
        driver6 = as<Vehicle>(self)->driver;
        driverRec = driver6;
        targetDistance2 = as<AiRecord>(aiBlock)->targetDistance;
        f[3] = targetDistance2;
        distToTarget = as<Driver>(driver6)->distToTarget;
        f[0] = distToTarget;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance2, distToTarget));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<Vehicle>(self)->frameTime);
            goto countClock;
        }
        {
            const uint32_t vehicle = as<Driver>(driverRec)->targetVehicle;
            {
                 // type: vehicle Vehicle
                const uint32_t positionWord8 = as<Vehicle>(self)->positionWord8;
                const uint32_t positionWord82 = as<Vehicle>(vehicle)->positionWord8;
                const uint32_t heightGap = bozo::fsub(ctx, positionWord8, positionWord82);
                const uint32_t halfTargetDistance = bozo::fmul(ctx, f[3], 0x3f000000u);
                absHeightGap = heightGap & 0x7FFFFFFFu;
                f[0] = absHeightGap;
                f[1] = halfTargetDistance;
                f[2] = positionWord82;
            }
            call.leave(at, 0x3f000000);
            call.leave(v0, vehicle);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], absHeightGap));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<Vehicle>(self)->frameTime);
            goto countClock;
        }
        as<AiRecord>(aiBlock)->beadRange = 0;
        goto readStep;
    }
    aiBlock = as<Vehicle>(self)->ai;
noRange:
    as<AiRecord>(aiBlock)->beadRange = 0;
readStep:
    call.leave(v1, as<Vehicle>(self)->frameTime);
countClock:
    {
        const uint32_t turnShootClock = as<AiRecord>(aiBlock)->turnShootClock;
        const uint64_t savedRa = as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->savedRa;
        const uint32_t turnShootClock2 = turnShootClock + call.reg(v1);
        const uint64_t savedS1 = as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->savedS0;
        f[20] = as<VehicleAiUpdateCarToPlayerInfoFrame>(call.sp())->savedF20;
        as<AiRecord>(aiBlock)->turnShootClock = turnShootClock2;
        call.leave(v0, turnShootClock2);
        thisVehicle.setFull(savedS0);
        self = thisVehicle;
        call.leave64(s1, savedS1);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x104110, 0x104148u, 0x104154u, 0x10416cu, 0x10418cu, 0x1041acu, 0x104204u, 0x10422cu, 0x104280u, 0x10435cu, 0x104388u, 0x1043ccu);
TMB_WAITS(0x104110);

// void Vehicle::aiTurnAndShoot(void): the AI turning to fire. While turning (the AI record's (+0x2004) +0x5d0): the
// angle from the model's heading to the mode record's (+0x2008) +0x48 (sp+0) past 1.0472 (0.122173 when the game's
// +0x1b3db0 is 4 or 8) gives +0x588 = 0, +0x58c = 1; driverSmoothlyTurn(record, +0x48); once
// driverIsVehicleDoneTurning: +0x34, +0x5cc, +0x5d0, +0x458 = 0, the record's +0x258, +0x250 = 0 and +0x254 = 1, and
// +0x588 = 1 when +0x2d4 is under half +0x314 and the angle within the limit. Not turning: +0x18 under 100 with
// +0x2d4 over 0.366667 just speeds up and turns to +0x48. Else (target's byte +0x487 0) with +0x5b0 0
// driverCalcDistFromRoadCenter(record, 1) (+0x18 under 100 speeds up); aiDriveToAttackRange(this) when +0x5b0 is set,
// +0x60c with +0x270 is set, or |+0x54| is under +0x1f8; else +0x58c = 1 (with +0x47a, +0x586 past 15) and +0x444 =
// 0 when the weapon's +0x17c[w] is under +0x20; then (driving, or +0x2d4 under 0.0733333) driverSmoothlyTurn(record,
// model heading + +0x24). The shot clock +0x444 (counting down by +0x20c8) and shot count +0x448 (2 on a reload with
// weapon 5 and +0x224c 13, or weapon 1 on kind 0xc0; one fewer per shot with +0x20dc 0): run out (clock below 0, or
// count spent or +0x414 under 6) restarts the turn, except kind 0x140 (+0x20a8) with +0x23c0 above 17. A restart
// (also with byte +0x487 set): driverGetNewPointInFrontOfVehicle(record, this), +0x258 = 1, +0x250, +0x254 = 0,
// +0x5d0 = 1, +0x444 = 0.
// s0 this, s1 "driving to range", s2 "restart", a1 / a2 the AI record, f20 the angle limit (saved at sp+0x50).
TMB_ROUTINE(0x101d48, "aiTurnAndShoot__7Vehicle", calls, none)
{
    uint32_t angleOff;
    uint32_t beadRange;
    uint32_t absSpeed2;
    uint32_t c0_366667;
    uint32_t roadWidth;
    uint32_t absSpeed3;
    uint32_t c0_0733333;
    uint32_t absSpeed;
    uint32_t driver4;
    uint32_t driver5;
    uint32_t ramming;
    uint32_t mayRam;
    uint32_t driver6;
    uint32_t targetGroupVisible;
    uint32_t weaponVariant;
    uint32_t shotsLeft2;
    uint32_t ai3;
    uint32_t ai2;
    uint64_t cloaked;
    uint32_t driver2;
    uint32_t level;
    uint32_t turnShootTurning;
    uint32_t shotClock;
    uint32_t attackStateBelow6;
    uint32_t specialBelow18;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiDriveToAttackRange = 0x102c68, kDriverCalcDistFromRoadCenter = 0x127c40, kDriverGetNewPointInFrontOfVehicle = 0x127e38, kDriverIsVehicleDoneTurning = 0x128320, kDriverSmoothlyTurn = 0x128420, kBoundFAngle = 0x1bffc8, kAngleBounded = 0x101d98, kTurned = 0x101dec, kDoneChecked = 0x101df4, kTurnedClose = 0x101ea8, kOffsetMeasured = 0x101ed8, kRangeDriven = 0x101f54, kHeadingBounded = 0x101fec, kTurnedToTarget = 0x101ff8, kRestarted = 0x1020c8
    };
    const RegVar doneTurning{call, v0}; // v0, role 7
    const RegVar isRamming{call, v0}; // v0, role 16
    const RegVar carCs{call, v0}; // v0, role 23
    const RegVar clockLeft{call, v0}; // v0, role 33,37
    const RegVar carKind{call, v1}; // v1, role 15,18
    const RegVar driverRec{call, a0}; // a0, role 10,13
    const RegVar launcherKind{call, a0}; // a0, role 20
    const RegVar aiRec{call, a1}; // a1, role 7,9,12
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absAngleOff = f[0]; // f0, role 5,9
    uint32_t &aiBeadRange = f[0]; // f0, role 14
    uint32_t &absRoadOffset = f[0]; // f0, role 17
    uint32_t &weaponRange = f[0]; // f0, role 20
    uint32_t &targetDist = f[1]; // f1, role 13
    uint32_t &turnHeading = f[12]; // f12
    uint32_t &angleLimit = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAngleBounded:
        goto angleBounded;
    case kTurned:
        goto turned;
    case kDoneChecked:
        goto doneChecked;
    case kTurnedClose:
        goto turnedClose;
    case kOffsetMeasured:
        goto offsetMeasured;
    case kRangeDriven:
        goto rangeDriven;
    case kHeadingBounded:
        goto headingBounded;
    case kTurnedToTarget:
        goto turnedToTarget;
    case kRestarted:
        goto restarted;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0x10}, {ra, 0x40}, {s2, 0x30}, {s1, 0x20}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleAiTurnAndShootFrame>(call.sp())->savedF20 = f[20];
        const uint32_t ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        turnShootTurning = as<AiRecord>(ai)->turnShootTurning;
        call.leave(v0, turnShootTurning);
        call.leave(a1, ai);
        call.leave(a2, ai);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (wide(turnShootTurning) == 0)
        goto notTurning;
    {
        const uint32_t driver = as<Vehicle>(vehicleSaved)->driver;
        const uint64_t angle = call.reg64(sp);
        const uint32_t hierCsPool = as<Vehicle>(vehicleSaved)->cs;
        {
             // type: hierCsPool HierCsPool
            const uint32_t headingToTarget = as<Driver>(driver)->headingToTarget;
            const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t rad60 = 0x3f860a92u; // 1.0472f
            const uint32_t headingOff = bozo::fsub(ctx, headingToTarget, yaw);
            as<VehicleAiTurnAndShootFrame>(call.sp())->angleOff = headingOff;
            f[0] = headingOff;
            f[1] = yaw;
            angleLimit = rad60;
        }
        call.leave(v0, hierCsPool);
        call.leave(v1, driver);
        if (call.callGuest(8, kBoundFAngle, kAngleBounded, {argIn64(a0, angle)})) return;
    }
angleBounded:
    {
        const uint32_t game = sdata->game;
        const uint32_t levelBase = game + 0x1b0000u;
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        call.leave(v0, 8);
        call.leave(v1, level);
        call.leave(a0, 4);
    }
    if (wide(level) != 4ull)
    {
        f[0] = as<VehicleAiTurnAndShootFrame>(call.sp())->angleOff;
        if (wide(level) != 8ull)
            goto checkAngle;
    }
    angleLimit = 0x3dfa35deu; // 0.122173f
    f[0] = as<VehicleAiTurnAndShootFrame>(call.sp())->angleOff;
checkAngle:
    absAngleOff = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(angleLimit, absAngleOff));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->padDriveByte = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
    }
    driver4 = as<Vehicle>(vehicleSaved)->driver;
    call.leave(a0, driver4);
    turnHeading = as<Driver>(driver4)->headingToTarget;
    if (call.callGuest(8, kDriverSmoothlyTurn, kTurned)) return;
turned:
    if (call.callGuest(8, kDriverIsVehicleDoneTurning, kDoneChecked, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
doneChecked:
    call.leave(a0, 1);
    if (doneTurning.full() == 0)
        goto restoreRa;
    {
        {
            ai2 = as<Vehicle>(vehicleSaved)->ai;
            as<AiRecord>(ai2)->recentDamage = 0;
            driver2 = as<Vehicle>(vehicleSaved)->driver;
            const uint32_t topSpeed = as<Vehicle>(vehicleSaved)->topSpeed;
            absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
            const uint32_t halfTopSpeed = bozo::fmul(ctx, topSpeed, 0x3f000000u);
            as<AiRecord>(ai2)->turningToShoot = 0;
            as<Driver>(driver2)->performing = 0;
            as<Driver>(driver2)->turning = 0;
            f[0] = halfTopSpeed;
            f[1] = 0x3f000000u;
            f[2] = absSpeed;
        }
        call.leave(at, 0x3f000000);
        call.leave(v0, driver2);
        call.leave(v1, ai2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed, f[0]));
    as<Driver>(driver2)->movingBetweenPoints = call.reg(a0);
    as<AiRecord>(ai2)->turnShootTurning = 0;
    as<AiRecord>(ai2)->turnShootClock = 0;
    if (!bozo::fcond(ctx))
        goto restoreRa;
    angleOff = as<VehicleAiTurnAndShootFrame>(call.sp())->angleOff;
    absAngleOff = angleOff & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absAngleOff, angleLimit));
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->padDriveByte = call.reg(a0);
        goto restoreRa;
    }
    call.leave64(ra, as<VehicleAiTurnAndShootFrame>(call.sp())->savedRa);
    goto restore;
notTurning:
    beadRange = as<AiRecord>(call.reg(a1))->beadRange;
    f[1] = beadRange;
    call.leave(at, 0x42c80000); // 100.0f
    f[0] = 0x42c80000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(beadRange, 0x42c80000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
    }
    else
    {
        absSpeed2 = as<Vehicle>(vehicleSaved)->absSpeed;
        f[1] = absSpeed2;
        c0_366667 = 0x3ebbbbbcu; // 0.366667f
        f[0] = c0_366667;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_366667, absSpeed2));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            driver5 = as<Vehicle>(vehicleSaved)->driver;
            call.leave(a0, driver5);
            as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
            as<Vehicle>(vehicleSaved)->padDriveByte = 0;
            turnHeading = as<Driver>(driver5)->headingToTarget;
            if (call.callGuest(8, kDriverSmoothlyTurn, kTurnedClose)) return;
        turnedClose:
            call.leave64(ra, as<VehicleAiTurnAndShootFrame>(call.sp())->savedRa);
            goto restore;
        }
        driverRec = as<Vehicle>(vehicleSaved)->driver;
    }
    // type: a1 AiRecord
    {
        const uint32_t targetVehicle = as<Driver>(driverRec)->targetVehicle;
        cloaked = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(targetVehicle)->cloaked));
        call.leave(v0, targetVehicle);
        call.leave64(v1, cloaked);
        call.leave(s2, 0);
    }
    if (cloaked != 0)
        goto restart;
    ramming = as<AiRecord>(call.reg(a2))->ramming;
    call.leave(v0, ramming);
    if (wide(ramming) != 0)
    {
        call.leave(v0, as<AiRecord>(call.reg(a1))->ramming);
    }
    else
    {
        if (call.callGuest(8, kDriverCalcDistFromRoadCenter, kOffsetMeasured, {argIn(a1, 1)})) return;
    offsetMeasured:
        {
            ai3 = as<Vehicle>(vehicleSaved)->ai;
            f[1] = 0x42c80000u;
            aiBeadRange = as<AiRecord>(ai3)->beadRange;
            call.leave(at, 0x42c80000);
            aiRec = ai3;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(aiBeadRange, 0x42c80000u));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->padDriveByte = 0;
            as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
        }
        isRamming = as<AiRecord>(ai3)->ramming;
    }
    call.leave(s1, 0);
    if (isRamming.full() == 0)
    {
        mayRam = as<AiRecord>(aiRec)->mayRam;
        call.leave(v0, mayRam);
        driver6 = as<Vehicle>(vehicleSaved)->driver;
        call.leave(a0, driver6);
        if (wide(mayRam) != 0)
        {
            targetGroupVisible = as<Driver>(driver6)->targetGroupVisible;
            call.leave(v0, targetGroupVisible);
            if (wide(targetGroupVisible) != 0)
            {
                driverRec.setFull(call.reg64(s0));
                goto drive;
            }
            f[0] = as<Driver>(driverRec)->distFromRoadCenter;
        }
        else
        {
            f[0] = as<Driver>(driverRec)->distFromRoadCenter;
        }
        roadWidth = as<Driver>(driverRec)->roadWidth;
        f[1] = roadWidth;
        absRoadOffset = f[0] & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absRoadOffset, roadWidth));
        if (!bozo::fcond(ctx))
            goto speedUp;
    }
    call.move(a0, s0);
drive:
    call.leave(s1, 1);
    if (call.callGuest(8, kAiDriveToAttackRange, kRangeDriven)) return;
rangeDriven:
    aiRec = as<Vehicle>(vehicleSaved)->ai;
    goto checkTurn;
speedUp:
    call.leave(at, 0x41700000); // 15.0f
    f[0] = 0x41700000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x41700000u, f[1]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->flags478Byte2 = 1u;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
        as<Vehicle>(vehicleSaved)->driftButton = 1u;
    }
    else
    {
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
    }
    {
        const uint32_t chosenWeapon = as<AiRecord>(aiRec)->chosenWeapon;
        targetDist = as<AiRecord>(aiRec)->targetDistance;
        const uint32_t aiRecord = chosenWeapon << 2;
        const uint32_t aiRecord2 = aiRec + aiRecord;
        // type: aiRecord2 AiRecord
        weaponRange = as<AiRecord>(aiRecord2)->weapon0MaxRange;
        call.leave(v0, aiRecord2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(weaponRange, targetDist));
    if (bozo::fcond(ctx))
    {
        as<AiRecord>(aiRec)->shotClock = 0;
    }
checkTurn:
    if (call.reg64(s1) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->cs);
    }
    else
    {
        absSpeed3 = as<Vehicle>(vehicleSaved)->absSpeed;
        f[1] = absSpeed3;
        c0_0733333 = 0x3d962fc9u; // 0.0733333f
        f[0] = c0_0733333;
        bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed3, c0_0733333));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->launcherWeapon);
            goto checkReload;
        }
        carCs = as<Vehicle>(vehicleSaved)->cs;
    }
    // type: v0 HierCsPool
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    {
        const uint32_t targetYaw = as<AiRecord>(aiRec)->targetYaw;
        const uint32_t yaw2 = as<HierCsPool>(carCs)->yaw;
        const uint32_t aimHeading = bozo::fadd(ctx, yaw2, targetYaw);
        as<VehicleAiTurnAndShootFrame>(call.sp())->heading = aimHeading;
        f[0] = aimHeading;
        f[1] = targetYaw;
    }
    if (call.callGuest(8, kBoundFAngle, kHeadingBounded)) return;
headingBounded:
    turnHeading = as<VehicleAiTurnAndShootFrame>(call.sp())->heading;
    if (call.callGuest(8, kDriverSmoothlyTurn, kTurnedToTarget, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
turnedToTarget:
    aiRec = as<Vehicle>(vehicleSaved)->ai;
    launcherKind = as<Vehicle>(vehicleSaved)->launcherWeapon;
checkReload:
    call.leave(v0, 5);
    if (launcherKind.full() != 5ull)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
    }
    else
    {
        weaponVariant = as<Vehicle>(vehicleSaved)->weaponVariant[5];
        call.leave(v1, weaponVariant);
        call.leave(v0, 0xd);
        if (wide(weaponVariant) == 0xdull)
        {
            call.leave(v0, as<AiRecord>(aiRec)->shotClock);
            goto reload;
        }
        carKind = as<Vehicle>(vehicleSaved)->vehicleKind;
    }
    call.leave(v0, 0xc0);
    if (carKind.full() != 0xc0ull)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->timeSinceFired);
        goto checkShot;
    }
    call.leave(v0, 1);
    if (launcherKind.full() != 1ull)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->timeSinceFired);
        goto checkShot;
    }
    clockLeft = as<AiRecord>(aiRec)->shotClock;
reload:
    {
        const bool c = static_cast<int64_t>(clockLeft.full()) > 0;
        call.leave(v0, 2);
        if (c)
            goto setCount;
    }
    as<AiRecord>(aiRec)->shotsLeft = 0;
    goto readClock;
checkShot:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<AiRecord>(aiRec)->shotClock);
        goto countDown;
    }
    {
        const uint32_t shotsLeft = as<AiRecord>(aiRec)->shotsLeft;
        const uint32_t shotsLeftMinus1 = shotsLeft - 0x1;
        call.leave(v0, shotsLeftMinus1);
    }
setCount:
    as<AiRecord>(aiRec)->shotsLeft = call.reg(v0);
readClock:
    clockLeft = as<AiRecord>(aiRec)->shotClock;
countDown:
    {
        const uint32_t frameTime = as<Vehicle>(vehicleSaved)->frameTime;
        shotClock = clockLeft - frameTime;
        as<AiRecord>(aiRec)->shotClock = shotClock;
        call.leave(v0, shotClock);
        call.leave(v1, frameTime);
    }
    if (static_cast<int64_t>(wide(shotClock)) >= 0)
    {
        shotsLeft2 = as<AiRecord>(aiRec)->shotsLeft;
        call.leave(v0, shotsLeft2);
        if (static_cast<int64_t>(wide(shotsLeft2)) <= 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
            goto compareKind140;
        }
        {
            const uint32_t attackState = as<AiRecord>(aiRec)->attackState;
            attackStateBelow6 = static_cast<int64_t>(wide(attackState)) < 6;
            call.leave(v0, attackStateBelow6);
        }
        if (wide(attackStateBelow6) == 0)
            goto checkRestart;
    }
    carKind = as<Vehicle>(vehicleSaved)->vehicleKind;
compareKind140:
    call.leave(v0, 0x140);
    if (carKind.full() != 0x140ull)
    {
        call.leave(s2, 1);
        goto checkRestart;
    }
    {
        const uint32_t specialTimer = as<Vehicle>(vehicleSaved)->specialTimer;
        specialBelow18 = static_cast<int64_t>(wide(specialTimer)) < 18;
        call.leave(v0, specialBelow18);
    }
    if (wide(specialBelow18) == 0)
        goto checkRestart;
restart:
    call.leave(s2, 1);
checkRestart:
    call.leave64(ra, as<VehicleAiTurnAndShootFrame>(call.sp())->savedRa);
    if (call.reg64(s2) == 0)
        goto restore;
    if (call.callGuest(8, kDriverGetNewPointInFrontOfVehicle, kRestarted, {argIn(a0, as<Vehicle>(vehicleSaved)->driver), argIn64(a1, thisVehicle.full())})) return;
restarted:
    {
        const uint32_t driver3 = as<Vehicle>(vehicleSaved)->driver;
        const uint32_t ai4 = as<Vehicle>(vehicleSaved)->ai;
        as<Driver>(driver3)->performing = 1u;
        as<Driver>(driver3)->turning = 0;
        as<Driver>(driver3)->movingBetweenPoints = 0;
        as<AiRecord>(ai4)->turnShootTurning = 1u;
        as<AiRecord>(ai4)->shotClock = 0;
        call.leave(v0, driver3);
        call.leave(v1, 1);
        call.leave(a0, ai4);
    }
restoreRa:
    call.leave64(ra, as<VehicleAiTurnAndShootFrame>(call.sp())->savedRa);
restore:
    call.leave64(s2, as<VehicleAiTurnAndShootFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleAiTurnAndShootFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiTurnAndShootFrame>(call.sp())->savedS0);
    f[20] = as<VehicleAiTurnAndShootFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x101d48, 0x101d98u, 0x101decu, 0x101df4u, 0x101ea8u, 0x101ed8u, 0x101f54u, 0x101fecu, 0x101ff8u, 0x1020c8u);
TMB_WAITS(0x101d48);

// void Vehicle::aiUpdateAttack(void): the AI's attack. The AI record's (+0x2004) clocks +0x488, +0x494, +0x49c,
// +0x4a4 advance by +0x20c8. In mode 0 (the mode record's (+0x2008) +4) a set attack state (+0x414) is reset
// (aiSetAttackState(this, 0)); a target (+0xb4) with byte +0x487 set resets a state of 2 or more to 1. Otherwise the
// mode record's +0x294 ("hold fire") is set for kinds 0xc0, 0x60 and those above 352 (+0x20a8), else follows the
// game's +0x1b3d84 against +0x1b3d80 (cleared under 0.75 of it, set over 0.9 of it), and is cleared when the game's
// +0x1b3db0 is 4, 8 or 20. aiCheckMachineGuns(this). With the game's +0x1a6654 above 0 and a target, +0x60c (may
// ram) is set unless: the target's byte +0x487 is set, kind 0x140 is within 1.0472 of facing it (+0x28), its byte
// +0x483 is 0 and either +0x490 under this's +0x18a8 with +0x20 under 50 or byte +0x5a5 0, or (with the game's
// +0x1a6650, |+0x28| and |+0x24| under 0.523599, +0x20 under 100, +0x1a54 0, the target's +0x40c above +0x3f0)
// mathfRandf(0, 1) exceeds +0x400. In mode 5 with a target: its byte +0x483 set, +0x270 and +0x60c set, its +0x408
// under +0x3f0 and +0x5b0 0 start a ram (+0x5b0, +0x258, +0x5b8 = 1, +0x250, +0x254 = 0); with +0x483 0, +0x258 and
// +0x25c set, aiPickBestWeaponToFireNow(this) unless aiIsGoodWeaponChoice(this, +0x47c). In mode 4 with +0x5cc 0,
// +0x60c set and +0x4b0 under 10, |+0x28| under 0.785398 (6.28319 in game kinds 4 / 8) gives aiInitTurnAndShoot(this,
// 120, 1). With +0x5a8 set and +0x5b0 0 the ram clock +0x42c counts down (at 0: +0x42c, +0x5a8 = 0), else +0x250 0,
// +0x4b0 under 10, +0x270, +0x60c set and +0x20 under +0x18 start a ram. In states 2..6 a weapon (+0x47c) outside
// 1..8 resets the state to 1, the weapon's count (+0x22c4[w]) is raised to 1, and +0x20 under 300, |+0x2dc| under 0.4,
// +0x4a0 under +0x49c, |+0x24| and |+0x2c| under 0.174533 set +0x49c = 0 (and +0x418 = 1 when the game's +0x1b3d84 is
// over a quarter of +0x1b3d80). Last the state picks the step by the jump table at 0x4e4870 (tail jumps): 0 nothing
// in mode 0 else aiSetAttackState(this, 1), 1 aiPickWeapon, 2 aiToggleToWeapon, 3 aiDelayAfterTogglingToWeapon,
// 4 aiGetInWeaponRange, 5 aiGetLineOfSight, 6 aiLineUpShot, 7 aiFireWeapon, 8 aiDelayAfterFireWeapon; above 8
// aiSetAttackState(this, 1).
// s0 this, a2 / t0 the AI record, a3 / t0 the mode record, t1 the game.
TMB_ROUTINE(0x104818, "aiUpdateAttack__7Vehicle", calls, none)
{
    uint32_t aiHealthRatio;
    uint32_t c0_9;
    uint32_t aiHealthRatio2;
    uint32_t targetYawFromTarget;
    uint32_t rad60;
    uint32_t targetDistance;
    uint32_t targetYawFromTarget2;
    uint32_t rad30;
    uint32_t targetYaw;
    uint32_t targetDistance2;
    uint32_t baseMass;
    uint32_t ramMassLimit;
    uint32_t ramChance;
    uint32_t ramMassLimit2;
    uint32_t targetDistance3;
    uint32_t beadRange;
    uint32_t steerRatio;
    uint32_t c0_4;
    uint32_t targetYaw2;
    uint32_t rad10;
    uint32_t targetPitch;
    uint32_t aiHealthRatio3;
    uint32_t attackState2;
    uint32_t game3;
    uint64_t cloaked2;
    uint32_t vehicleKind;
    uint64_t frozen;
    uint32_t recentHit;
    uint32_t ai3;
    uint32_t drivingMode3;
    uint64_t frozen2;
    uint32_t targetGroupVisible2;
    uint32_t mayRam;
    uint32_t ramming;
    uint32_t sniping;
    uint32_t turningToShoot;
    uint32_t mayRam2;
    uint32_t ramming2;
    uint32_t targetGroupVisible3;
    uint32_t mayRam3;
    uint32_t game4;
    uint32_t ai;
    uint32_t launcher;
    uint32_t levelBelow9;
    uint32_t aiUpdateAttackJumps;
    uint64_t cloaked;
    uint32_t difficulty;
    uint32_t drivingMode;
    uint32_t drivingMode2;
    uint32_t gameMode;
    uint32_t level;
    uint32_t level2;
    uint32_t targetGroupVisible;
    uint32_t targetVehicle2;
    uint32_t turning;
    uint32_t unseenBelow10;
    uint32_t huntBeadClock2;
    uint32_t unseenBelow10b;
    uint32_t isMode2To6;
    uint32_t chosenWeaponMinus1Below8;
    uint32_t attackStateBelow2;
    uint32_t aimedDelayPast;
    uint32_t ramHitPastLimit;
    uint32_t weaponAmmo;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInitTurnAndShoot = 0x101cf0, kAiPickBestWeaponToFireNow = 0x104f28, kAiIsGoodWeaponChoice = 0x105118, kAiPickWeapon = 0x105330, kAiToggleToWeapon = 0x105718, kAiDelayAfterTogglingToWeapon = 0x105860, kAiGetInWeaponRange = 0x1058b0, kAiGetLineOfSight = 0x105928, kAiLineUpShot = 0x1059b8, kAiFireWeapon = 0x106168, kAiDelayAfterFireWeapon = 0x1064b8, kAiCheckMachineGuns = 0x1066d8, kAiSetAttackState = 0x1068e8, kMathfRandf = 0x1dc1d0, kStateReset = 0x1048c0, kGunsChecked = 0x1049a4, kRamRolled = 0x104b18, kWeaponChecked = 0x104bd0, kWeaponPicked = 0x104be0, kTurnStarted = 0x104c68, kBadWeaponReset = 0x104d38
    };
    const RegVar hadMask100{call, v0}; // v0, role 26
    const RegVar goodWeapon{call, v0}; // v0, role 45
    const RegVar beadDone{call, v0}; // v0, role 56
    const RegVar firingState{call, v0}; // v0, role 70
    const RegVar stateInTable{call, v0}; // v0, role 82
    const RegVar jumpTablePage{call, v0}; // v0, role 83
    const RegVar driverRec{call, v1}; // v1, role 19
    const RegVar stateIndex{call, v1}; // v1, role 29
    const RegVar targetCar{call, a0}; // a0, role 10,12,19,22
    const RegVar driverPtr{call, a1}; // a1, role 6
    const RegVar aiRec{call, a2}; // a2, role 1,5,7,11,13,15
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar driverRecord{call, a3}; // a3
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &lowerLimit = f[0]; // f0, role 2
    uint32_t &upperLimit = f[0]; // f0, role 3
    uint32_t &absYawFromTarget = f[0]; // f0, role 5,7,17
    uint32_t &absTargetYaw = f[0]; // f0, role 8,23
    uint32_t &ramRoll = f[0]; // f0, role 11
    uint32_t &absSteerRatio = f[0]; // f0, role 22
    uint32_t &absTargetPitch = f[0]; // f0, role 24
    uint32_t &quarterRatio = f[0]; // f0, role 25
    uint32_t &playerHealthRatio = f[1]; // f1, role 2,3,24
    uint32_t &targetMass = f[1]; // f1, role 12
    uint32_t &targetDist = f[1]; // f1, role 21
    uint32_t &ratioFactor = f[2]; // f2
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kStateReset:
        goto stateReset;
    case kGunsChecked:
        goto gunsChecked;
    case kRamRolled:
        goto ramRolled;
    case kWeaponChecked:
        goto weaponChecked;
    case kWeaponPicked:
        goto weaponPicked;
    case kTurnStarted:
        goto turnStarted;
    case kBadWeaponReset:
        goto badWeaponReset;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t vehicle = call.reg64(a0);
        ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        const uint32_t frameTime = as<Vehicle>(static_cast<uint32_t>(vehicle))->frameTime;
        const uint32_t attackStateTime = as<AiRecord>(ai)->attackStateTime;
        const uint32_t attackClock494 = as<AiRecord>(ai)->attackClock494;
        const uint32_t attackStateTime2 = attackStateTime + frameTime;
        const uint32_t aimedFireClock = as<AiRecord>(ai)->aimedFireClock;
        as<AiRecord>(ai)->attackStateTime = attackStateTime2;
        const uint32_t rearFireClock = as<AiRecord>(ai)->rearFireClock;
        const uint32_t frameTime2 = as<Vehicle>(static_cast<uint32_t>(vehicle))->frameTime;
        const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
        const uint32_t attackClock4942 = attackClock494 + frameTime2;
        as<AiRecord>(ai)->attackClock494 = attackClock4942;
        drivingMode = as<Driver>(driver)->drivingMode;
        const uint32_t frameTime3 = as<Vehicle>(static_cast<uint32_t>(vehicle))->frameTime;
        const uint32_t aimedFireClock3 = aimedFireClock + frameTime3;
        as<AiRecord>(ai)->aimedFireClock = aimedFireClock3;
        const uint32_t frameTime4 = as<Vehicle>(static_cast<uint32_t>(vehicle))->frameTime;
        const uint32_t rearFireClock2 = rearFireClock + frameTime4;
        as<AiRecord>(ai)->rearFireClock = rearFireClock2;
        call.leave(v0, frameTime4);
        call.leave(v1, drivingMode);
        call.leave(a0, aimedFireClock3);
        call.leave(a1, rearFireClock2);
        aiRec = ai;
        driverRecord = driver;
        call.leave(t0, driver);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (wide(drivingMode) == 0)
    {
        attackState2 = as<AiRecord>(ai)->attackState;
        call.leave(v0, attackState2);
        call.move(a0, s0);
        if (wide(attackState2) == 0)
            goto checkFiringState;
        call.leave(a1, 0);
    }
    else
    {
        {
            const uint32_t targetVehicle = as<Driver>(driverRecord)->targetVehicle;
            cloaked = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(targetVehicle)->cloaked));
            call.leave(v0, targetVehicle);
            call.leave64(v1, cloaked);
        }
        if (cloaked == 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
            goto checkHoldKinds;
        }
        {
            const uint32_t attackState = as<AiRecord>(aiRec)->attackState;
            attackStateBelow2 = static_cast<int64_t>(wide(attackState)) < 2;
            call.leave(v0, attackStateBelow2);
        }
        if (wide(attackStateBelow2) != 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->attackState);
            goto checkFiringState;
        }
        call.move(a0, s0);
        call.leave(a1, 1);
    }
     if (call.callGuest(8, kAiSetAttackState, kStateReset)) return;
stateReset:
    call.leave(a2, as<Vehicle>(vehicleSaved)->ai);
    goto readState;
checkHoldKinds:
    {
        const bool c = call.reg64(v1) == 0xc0ull;
        call.leave(v0, 0x60);
        if (!c)
        {
            const bool c = call.reg64(v1) == 0x60ull;
            call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 353);
            if (!c)
            {
                if (call.reg64(v0) != 0)
                {
                    call.leave(v0, as<Driver>(driverRecord)->holdFire);
                    goto holdByGame;
                }
            }
        }
    }
    {
        const uint32_t game = sdata->game;
        as<Driver>(call.reg(t0))->holdFire = 1u;
        call.leave(v0, 1);
        call.leave(a0, game);
    }
    goto gameHigh;
holdByGame:
    game3 = sdata->game;
    call.leave(a0, game3);
    if (call.reg64(v0) != 0)
    {
        {
            ratioFactor = 0x3f400000u;
            const uint32_t healthRatioBase = game3 + 0x1b0000u;
            aiHealthRatio = fieldAt<&TheGame::aiHealthRatio>(healthRatioBase + 0x3d80);
            playerHealthRatio = fieldAt<&TheGame::lowestPlayerHealthRatio>(healthRatioBase + 0x3d84);
            lowerLimit = bozo::fmul(ctx, aiHealthRatio, 0x3f400000u);
            call.leave(at, 0x3f400000);
            call.leave(v0, healthRatioBase);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(playerHealthRatio, lowerLimit));
        if (bozo::fcond(ctx))
        {
            as<Driver>(driverRecord)->holdFire = 0;
            goto gameHigh;
        }
        call.leave(v0, 0x1b0000);
        goto checkGameKind;
    }
    {
        c0_9 = 0x3f666666u; // 0.9f
        ratioFactor = c0_9;
        const uint32_t healthRatioBase2 = call.reg(a0) + 0x1b0000u;
        aiHealthRatio2 = fieldAt<&TheGame::aiHealthRatio>(healthRatioBase2 + 0x3d80);
        playerHealthRatio = fieldAt<&TheGame::lowestPlayerHealthRatio>(healthRatioBase2 + 0x3d84);
        upperLimit = bozo::fmul(ctx, aiHealthRatio2, c0_9);
        call.leave(v0, healthRatioBase2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(upperLimit, playerHealthRatio));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Driver>(driverRecord)->holdFire = 1u;
    }
gameHigh:
    call.leave(v0, 0x1b0000);
checkGameKind:
    {
        const uint32_t levelBase = call.reg(a0) + call.reg(v0);
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        levelBelow9 = static_cast<int64_t>(wide(level)) < 9;
        call.leave(v0, levelBelow9);
        call.leave(v1, 8);
        call.leave(a0, level);
    }
    if (wide(level) != 8ull)
    {
        {
            const bool c = wide(levelBelow9) == 0;
            call.leave(v0, 4);
            if (!c)
            {
                if (wide(level) == 4ull)
                {
                    as<Driver>(call.reg(t0))->holdFire = 0;
                    goto checkGuns;
                }
                 goto checkGuns;
            }
        }
        call.leave(v0, 0x14);
        if (call.reg64(a0) != 0x14ull)
            goto checkGuns;
    }
    as<Driver>(call.reg(t0))->holdFire = 0;
checkGuns:
    if (call.callGuest(8, kAiCheckMachineGuns, kGunsChecked, {argIn64(a0, thisVehicle.full())})) return;
gunsChecked:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t ai2 = as<Vehicle>(vehicleSaved)->ai;
        const uint32_t difficultyBase = game2 + 0x1a8000u;
        difficulty = fieldAt<&TheGame::difficulty>(difficultyBase + 0x6654);
        as<AiRecord>(ai2)->mayRam = 0;
        call.leave(v0, difficultyBase);
        call.leave(v1, difficulty);
        aiRec = ai2;
        call.leave(t0, ai2);
        call.leave(t1, game2);
    }
    if (static_cast<int64_t>(wide(difficulty)) > 0)
    {
        {
            const uint32_t driver2 = as<Vehicle>(vehicleSaved)->driver;
            targetVehicle2 = as<Driver>(driver2)->targetVehicle;
            call.leave(a0, targetVehicle2);
            driverPtr = driver2;
            driverRecord = driver2;
        }
        if (wide(targetVehicle2) == 0)
            goto readMode;
        {
            as<AiRecord>(aiRec)->mayRam = 1u;
            targetGroupVisible = as<Driver>(driverRecord)->targetGroupVisible;
            call.leave(v0, 1);
            call.leave(v1, targetGroupVisible);
        }
        if (wide(targetGroupVisible) == 0)
        {
            targetCar = as<Driver>(driverRecord)->targetVehicle;
            goto checkMode5;
        }
        cloaked2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(targetCar)->cloaked));
        call.leave64(v0, cloaked2);
        if (cloaked2 != 0)
        {
            as<AiRecord>(aiRec)->mayRam = 0;
            goto readTarget;
        }
        vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
        call.leave(v1, vehicleKind);
        call.leave(v0, 0x140);
        if (wide(vehicleKind) != 0x140ull)
        {
            call.leave(a0, as<Driver>(driverPtr)->targetVehicle);
        }
        else
        {
            targetYawFromTarget = as<AiRecord>(aiRec)->targetYawFromTarget;
            rad60 = 0x3f860a92u; // 1.0472f
            f[1] = rad60;
            absYawFromTarget = targetYawFromTarget & 0x7FFFFFFFu;
            bozo::fcompare(ctx, bozo::ps2f::lt(absYawFromTarget, rad60));
            if (bozo::fcond(ctx))
            {
                as<AiRecord>(aiRec)->mayRam = 0;
                goto readTarget;
            }
            targetCar = as<Driver>(driverPtr)->targetVehicle;
        }
        frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(targetCar)->frozen));
        call.leave64(v0, frozen);
        if (frozen != 0)
        {
            call.leave(a0, as<Driver>(driverRecord)->targetVehicle);
            goto checkMode5;
        }
        {
            const uint32_t ramHitFramesLimit = as<AiRecord>(call.reg(t0))->ramHitFramesLimit;
            const uint32_t recentCarHitFrames = as<Vehicle>(vehicleSaved)->recentCarHitFrames;
            ramHitPastLimit = static_cast<int64_t>(wide(ramHitFramesLimit)) < static_cast<int64_t>(wide(recentCarHitFrames));
            call.leave(v0, ramHitPastLimit);
            call.leave(v1, recentCarHitFrames);
        }
        if (wide(ramHitPastLimit) == 0)
        {
            hadMask100 = as<Vehicle>(vehicleSaved)->prevMask100;
        }
        else
        {
            targetDistance = as<AiRecord>(aiRec)->targetDistance;
            f[1] = targetDistance;
            call.leave(at, 0x42480000); // 50.0f
            f[0] = 0x42480000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, 0x42480000u));
            if (!bozo::fcond(ctx))
            {
                call.leave(a0, as<Driver>(driverRecord)->targetVehicle);
                goto checkMode5;
            }
            as<AiRecord>(aiRec)->mayRam = 0;
            goto readTarget;
        }
        {
            const bool c = hadMask100.full() == 0;
            call.leave(v0, 0x1a0000);
            if (c)
                goto readTarget;
        }
        {
            const uint64_t gameOffset1a8000 = call.reg64(v0) | 0x8000ull;
            const uint32_t gameModeBase = call.reg(t1) + static_cast<uint32_t>(gameOffset1a8000);
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            call.leave(v0, gameModeBase);
            call.leave(v1, gameMode);
        }
        if (wide(gameMode) == 0)
        {
            call.leave(a0, as<Driver>(driverRecord)->targetVehicle);
            goto checkMode5;
        }
        targetYawFromTarget2 = as<AiRecord>(aiRec)->targetYawFromTarget;
        rad30 = 0x3f060a92u; // 0.523599f
        f[1] = rad30;
        absYawFromTarget = targetYawFromTarget2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absYawFromTarget, rad30));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Driver>(driverRecord)->targetVehicle);
            goto checkMode5;
        }
        targetYaw = as<AiRecord>(aiRec)->targetYaw;
        absTargetYaw = targetYaw & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absTargetYaw, f[1]));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Driver>(driverRecord)->targetVehicle);
            goto checkMode5;
        }
        targetDistance2 = as<AiRecord>(aiRec)->targetDistance;
        f[1] = targetDistance2;
        call.leave(at, 0x42c80000); // 100.0f
        f[0] = 0x42c80000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance2, 0x42c80000u));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Driver>(driverRecord)->targetVehicle);
            goto checkMode5;
        }
        recentHit = as<Vehicle>(vehicleSaved)->recentHit;
        call.leave(v0, recentHit);
        if (wide(recentHit) != 0)
        {
            targetCar = as<Driver>(driverRecord)->targetVehicle;
            // type: a0 Vehicle
            goto checkMode5;
        }
        baseMass = as<Vehicle>(targetCar)->baseMass;
        f[1] = baseMass;
        ramMassLimit = as<AiRecord>(aiRec)->ramMassLimit;
        f[0] = ramMassLimit;
        bozo::fcompare(ctx, bozo::ps2f::lt(ramMassLimit, baseMass));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Driver>(driverRecord)->targetVehicle);
            goto checkMode5;
        }
        f[12] = 0;
        call.leave(at, 0x3f800000); // 1.0f
        f[13] = 0x3f800000u;
         if (call.callGuest(8, kMathfRandf, kRamRolled)) return;
    ramRolled:
        ai3 = as<Vehicle>(vehicleSaved)->ai;
        aiRec = ai3;
        // type: a2 AiRecord
        ramChance = as<AiRecord>(ai3)->ramChance;
        f[1] = ramChance;
        bozo::fcompare(ctx, bozo::ps2f::lt(ramChance, ramRoll));
        if (bozo::fcond(ctx))
        {
            as<AiRecord>(ai3)->mayRam = 0;
        }
    }
    driverRecord = as<Vehicle>(vehicleSaved)->driver;
readTarget:
    targetCar = as<Driver>(driverRecord)->targetVehicle;
checkMode5:
    call.leave(v0, 5);
    if (targetCar.full() != 0)
    {
        drivingMode3 = as<Driver>(driverRecord)->drivingMode;
        call.leave(v1, drivingMode3);
        if (wide(drivingMode3) != 5ull)
        {
            call.leave(a0, as<Driver>(driverRecord)->drivingMode);
            goto checkMode4;
        }
        frozen2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(a0))->frozen));
        call.leave64(v0, frozen2);
        if (frozen2 == 0)
        {
            call.leave(v0, as<Driver>(driverRecord)->performing);
        }
        else
        {
            targetGroupVisible2 = as<Driver>(driverRecord)->targetGroupVisible;
            call.leave(v0, targetGroupVisible2);
            if (wide(targetGroupVisible2) == 0)
            {
                call.leave(v0, as<AiRecord>(aiRec)->beadChecked);
                goto checkRam;
            }
            mayRam = as<AiRecord>(aiRec)->mayRam;
            call.leave(v0, mayRam);
            if (wide(mayRam) == 0)
            {
                call.leave(v0, as<AiRecord>(aiRec)->beadChecked);
                goto checkRam;
            }
            targetMass = std::bit_cast<uint32_t>(as<Vehicle>(call.reg(a0))->mass);
            ramMassLimit2 = as<AiRecord>(aiRec)->ramMassLimit;
            f[0] = ramMassLimit2;
            bozo::fcompare(ctx, bozo::ps2f::lt(targetMass, ramMassLimit2));
            if (!bozo::fcond(ctx))
            {
                call.leave(v0, as<AiRecord>(aiRec)->beadChecked);
                goto checkRam;
            }
            ramming = as<AiRecord>(aiRec)->ramming;
            call.leave(v0, ramming);
            if (wide(ramming) != 0)
            {
                call.leave(v0, as<AiRecord>(aiRec)->beadChecked);
                goto checkRam;
            }
            call.leave(v0, 1);
            as<AiRecord>(aiRec)->ramming = 1u;
            as<Driver>(driverRecord)->performing = 1u;
            as<Driver>(driverRecord)->turning = 0;
            as<Driver>(driverRecord)->movingBetweenPoints = 0;
            as<AiRecord>(aiRec)->targetRammable = 1u;
            goto readRamFlag;
        }
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->beadChecked);
            goto checkRam;
        }
        sniping = as<Driver>(driverRecord)->sniping;
        call.leave(v0, sniping);
        if (wide(sniping) == 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->beadChecked);
            goto checkRam;
        }
        if (call.callGuest(8, kAiIsGoodWeaponChoice, kWeaponChecked, {argIn(a1, as<AiRecord>(aiRec)->chosenWeapon), argIn64(a0, thisVehicle.full())})) return;
    weaponChecked:
        if (goodWeapon.full() != 0)
        {
            call.leave(a2, as<Vehicle>(vehicleSaved)->ai);
            goto readRamFlag;
        }
        if (call.callGuest(8, kAiPickBestWeaponToFireNow, kWeaponPicked, {argIn64(a0, thisVehicle.full())})) return;
    weaponPicked:
        aiRec = as<Vehicle>(vehicleSaved)->ai;
        goto readRamFlag;
    }
readMode:
    // type: a3 Driver
    call.leave(a0, as<Driver>(driverRecord)->drivingMode);
checkMode4:
    call.leave(v0, 4);
    if (call.reg64(a0) != 4ull)
    {
        call.leave(v0, as<AiRecord>(aiRec)->beadChecked);
        goto checkRam;
    }
    turningToShoot = as<AiRecord>(aiRec)->turningToShoot;
    call.leave(v0, turningToShoot);
    if (wide(turningToShoot) != 0)
    {
        call.leave(v0, as<AiRecord>(aiRec)->beadChecked);
        goto checkRam;
    }
    mayRam2 = as<AiRecord>(aiRec)->mayRam;
    call.leave(v0, mayRam2);
    if (wide(mayRam2) == 0)
    {
        call.leave(v0, as<AiRecord>(aiRec)->beadChecked);
        goto checkRam;
    }
    {
        const uint32_t unseenTime = as<AiRecord>(aiRec)->unseenTime;
        unseenBelow10 = static_cast<int64_t>(wide(unseenTime)) < 10;
    }
    {
        const bool c = wide(unseenBelow10) == 0;
        call.leave(v0, sdata->game);
        if (c)
            goto readRamFlag;
    }
    {
        f[1] = 0x3f490fdbu; // 0.785398f
        const uint32_t levelBase2 = call.reg(v0) + 0x1b0000u;
        level2 = fieldAt<&TheGame::level>(levelBase2 + 0x3db0);
        call.leave(v0, 8);
        call.leave(v1, level2);
    }
    if (wide(level2) != call.reg64(a0))
    {
        if (wide(level2) != 8ull)
        {
            f[0] = as<AiRecord>(aiRec)->targetYawFromTarget;
            goto checkAngle;
        }
    }
    f[1] = 0x40c90fdbu; // 6.28319f
    f[0] = as<AiRecord>(aiRec)->targetYawFromTarget;
checkAngle:
    absYawFromTarget = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absYawFromTarget, f[1]));
    call.move(a0, s0);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kAiInitTurnAndShoot, kTurnStarted, {argIn(a1, 0x78), argIn(a2, 1)})) return;
    turnStarted:
        aiRec = as<Vehicle>(vehicleSaved)->ai;
    }
readRamFlag:
    beadDone = as<AiRecord>(aiRec)->beadChecked;
checkRam:
    if (beadDone.full() == 0)
    {
        call.leave(v0, as<AiRecord>(aiRec)->attackState);
        goto checkFiringState;
    }
    ramming2 = as<AiRecord>(aiRec)->ramming;
    call.leave(v0, ramming2);
    if (wide(ramming2) != 0)
    {
        call.leave(v0, as<AiRecord>(aiRec)->attackState);
        goto checkFiringState;
    }
    {
        const uint32_t huntBeadClock = as<AiRecord>(aiRec)->huntBeadClock;
        const uint32_t frameTime5 = as<Vehicle>(vehicleSaved)->frameTime;
        huntBeadClock2 = huntBeadClock - frameTime5;
        as<AiRecord>(aiRec)->huntBeadClock = huntBeadClock2;
        call.leave(v0, huntBeadClock2);
        call.leave(v1, frameTime5);
    }
    if (static_cast<int64_t>(wide(huntBeadClock2)) <= 0)
    {
        as<AiRecord>(aiRec)->huntBeadClock = 0;
        as<AiRecord>(aiRec)->beadChecked = 0;
    }
    else
    {
        {
            const uint32_t driver3 = as<Vehicle>(vehicleSaved)->driver;
            // type: driver3 Driver
            turning = as<Driver>(driver3)->turning;
            call.leave(v0, turning);
            driverRec = driver3;
        }
        if (wide(turning) != 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->attackState);
            goto checkFiringState;
        }
        {
            const uint32_t unseenTime2 = as<AiRecord>(aiRec)->unseenTime;
            unseenBelow10b = static_cast<int64_t>(wide(unseenTime2)) < 10;
            call.leave(v0, unseenBelow10b);
        }
        if (wide(unseenBelow10b) == 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->attackState);
            goto checkFiringState;
        }
        targetGroupVisible3 = as<Driver>(driverRec)->targetGroupVisible;
        call.leave(v0, targetGroupVisible3);
        if (wide(targetGroupVisible3) == 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->attackState);
            goto checkFiringState;
        }
        mayRam3 = as<AiRecord>(aiRec)->mayRam;
        call.leave(v0, mayRam3);
        if (wide(mayRam3) == 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->attackState);
            goto checkFiringState;
        }
        targetDistance3 = as<AiRecord>(aiRec)->targetDistance;
        f[1] = targetDistance3;
        beadRange = as<AiRecord>(aiRec)->beadRange;
        f[0] = beadRange;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance3, beadRange));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            as<AiRecord>(aiRec)->ramming = 1u;
            as<Driver>(driverRec)->performing = 1u;
            as<Driver>(driverRec)->turning = 0;
            as<Driver>(driverRec)->movingBetweenPoints = 0;
        }
    }
readState:
    // type: a2 AiRecord
    firingState = as<AiRecord>(aiRec)->attackState;
checkFiringState:
    {
        const uint32_t modeMinus2 = firingState - 0x2;
        isMode2To6 = wide(modeMinus2) < 0x5ull;
        call.leave(v0, isMode2To6);
    }
    if (wide(isMode2To6) == 0)
    {
        call.leave(v1, as<AiRecord>(aiRec)->attackState);
    }
    else
    {
        {
            const uint32_t chosenWeapon = as<AiRecord>(aiRec)->chosenWeapon;
            const uint32_t chosenWeaponMinus1 = chosenWeapon - 0x1;
            chosenWeaponMinus1Below8 = wide(chosenWeaponMinus1) < 0x8ull;
            call.leave(v0, chosenWeaponMinus1Below8);
        }
        if (wide(chosenWeaponMinus1Below8) != 0)
        {
            call.leave(v0, as<AiRecord>(aiRec)->chosenWeapon);
        }
        else
        {
            if (call.callGuest(8, kAiSetAttackState, kBadWeaponReset, {argIn64(a0, thisVehicle.full()), argIn(a1, 1)})) return;
        badWeaponReset:
            {
                const uint32_t aiRecord = as<Vehicle>(vehicleSaved)->ai;
                // type: aiRecord AiRecord
                const uint32_t chosenWeapon2 = as<AiRecord>(aiRecord)->chosenWeapon;
                call.leave(v0, chosenWeapon2);
                aiRec = aiRecord;
            }
        }
        {
            const uint32_t launchersAt = vehicleSaved + 0x22c4;
            const uint32_t weaponOffset = call.reg(v0) << 2;
            launcher = launchersAt + weaponOffset;
            weaponAmmo = element<&Launcher::weaponAmmo>(launcher);
            call.leave(v0, weaponOffset);
            call.leave(v1, weaponAmmo);
            call.leave(a0, launcher);
        }
        if (static_cast<int64_t>(wide(weaponAmmo)) > 0)
        {
            f[1] = as<AiRecord>(aiRec)->targetDistance;
        }
        else
        {
            call.leave(v0, 1);
            element<&Launcher::weaponAmmo>(launcher) = 1u;
            targetDist = as<AiRecord>(aiRec)->targetDistance;
        }
        call.leave(at, 0x43960000); // 300.0f
        f[0] = 0x43960000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDist, 0x43960000u));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<AiRecord>(aiRec)->attackState);
            goto dispatch;
        }
        steerRatio = as<Vehicle>(vehicleSaved)->steerRatio;
        c0_4 = 0x3ecccccdu; // 0.4f
        f[1] = c0_4;
        absSteerRatio = steerRatio & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absSteerRatio, c0_4));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<AiRecord>(aiRec)->attackState);
            goto dispatch;
        }
        {
            const uint32_t aimedFireClock2 = as<AiRecord>(aiRec)->aimedFireClock;
            const uint32_t aimedFireDelay = as<AiRecord>(aiRec)->aimedFireDelay;
            aimedDelayPast = static_cast<int64_t>(wide(aimedFireDelay)) < static_cast<int64_t>(wide(aimedFireClock2));
            call.leave(v0, aimedDelayPast);
            call.leave(v1, aimedFireClock2);
        }
        if (wide(aimedDelayPast) == 0)
        {
            call.leave(v1, as<AiRecord>(aiRec)->attackState);
            goto dispatch;
        }
        targetYaw2 = as<AiRecord>(aiRec)->targetYaw;
        rad10 = 0x3e32b8c3u; // 0.174533f
        f[1] = rad10;
        absTargetYaw = targetYaw2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absTargetYaw, rad10));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<AiRecord>(aiRec)->attackState);
            goto dispatch;
        }
        targetPitch = as<AiRecord>(aiRec)->targetPitch;
        absTargetPitch = targetPitch & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absTargetPitch, f[1]));
        game4 = sdata->game;
        call.leave(v0, game4);
        if (bozo::fcond(ctx))
        {
            {
                ratioFactor = 0x3e800000u;
                const uint32_t healthRatioBase3 = game4 + 0x1b0000u;
                aiHealthRatio3 = fieldAt<&TheGame::aiHealthRatio>(healthRatioBase3 + 0x3d80);
                playerHealthRatio = fieldAt<&TheGame::lowestPlayerHealthRatio>(healthRatioBase3 + 0x3d84);
                quarterRatio = bozo::fmul(ctx, aiHealthRatio3, 0x3e800000u);
                call.leave(at, 0x3e800000);
                call.leave(v0, healthRatioBase3);
                call.leave(v1, 0x1b0000);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(quarterRatio, playerHealthRatio));
            call.leave(v0, 1);
            if (bozo::fcond(ctx))
            {
                as<AiRecord>(aiRec)->fireMode = 1u;
            }
            as<AiRecord>(aiRec)->aimedFireClock = 0;
        }
        stateIndex = as<AiRecord>(aiRec)->attackState;
    }
dispatch:
    stateInTable = stateIndex.full() < 0x9ull;
    {
        const bool c = stateInTable.full() == 0;
        jumpTablePage = 0x4e0000;
        if (c)
            goto badState;
    }
    {
        const uint32_t jumpOffset = stateIndex << 2;
        const uint32_t jumpTable = jumpTablePage + 0x4870;
        const uint32_t jumpEntryAt = jumpOffset + jumpTable;
        aiUpdateAttackJumps = element<&GameConst::aiUpdateAttackJumps>(jumpEntryAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, aiUpdateAttackJumps);
    }
    {
        const uint32_t target = aiUpdateAttackJumps;
        switch (target) { case 0x104e40: goto state0; case 0x104e64: goto state1PickWeapon; case 0x104e78: goto state2Toggle; case 0x104e8c: goto state3DelayToggle; case 0x104ea0: goto state4GetInRange; case 0x104eb4: goto state5LineOfSight; case 0x104ec8: goto state6LineUp; case 0x104edc: goto state7Fire; case 0x104ef0: goto state8DelayFire; default: break; }
        call.jumpGuest(target);
        return;
    }
state0:
    {
        const uint32_t driver4 = as<Vehicle>(vehicleSaved)->driver;
        drivingMode2 = as<Driver>(driver4)->drivingMode;
        const uint64_t savedRa = as<VehicleAiUpdateAttackFrame>(call.sp())->savedRa;
        call.leave(v0, driver4);
        call.leave(v1, drivingMode2);
        call.leave64(ra, savedRa);
    }
    if (wide(drivingMode2) == 0)
    {
        call.leave64(s0, as<VehicleAiUpdateAttackFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    call.move(a0, s0);
    call.leave64(s0, as<VehicleAiUpdateAttackFrame>(call.sp())->savedS0);
    call.leave(a1, 1);
    call.leave(sp, call.sp() + 0x20);
    call.jumpGuest(kAiSetAttackState);
    return;
state1PickWeapon:
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiPickWeapon);
    return;
state2Toggle:
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiToggleToWeapon);
    return;
state3DelayToggle:
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiDelayAfterTogglingToWeapon);
    return;
state4GetInRange:
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiGetInWeaponRange);
    return;
state5LineOfSight:
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiGetLineOfSight);
    return;
state6LineUp:
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiLineUpShot);
    return;
state7Fire:
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiFireWeapon);
    return;
state8DelayFire:
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiDelayAfterFireWeapon);
    return;
badState:
    call.move(a0, s0);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kAiSetAttackState);
    return;
    call.leave64(s0, as<VehicleAiUpdateAttackFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x104818, 0x1048c0u, 0x1049a4u, 0x104b18u, 0x104bd0u, 0x104be0u, 0x104c68u, 0x104d38u);
TMB_WAITS(0x104818);

// void Vehicle::aiInitDynamics(void): sets the AI record's (+0x2004) tuning defaults, then per character (+0x20ac)
// its own values. Defaults: +0x50 = 3, +0x1c = 0.0872665, +0x58 / +0x44 = 15, +0x60 = 1800, +0x5c = 0.33, +0x3f0 /
// +0x400 = 0.2, +0x3c / +0x3f4 = 0.5, +0x3f8 / +0x3e4 = 1, +0x3e8 = 5, +0x3fc = this's +0x3f4 / 2, +0x408 = 0;
// counters +0x588 / +0x498 / +0x4a0 / +0x4a8 = 0x1518, +0x4ac = 0x2a30, +0x474 = 7, +0x478 = 180, +0x490 = 120,
// +0x580 = 600; flags +0x5e0 = 1, +0x5c8, +0x5ec, +0x5d8, +0x5dc, +0x58c, +0x610 = 0; the mode record's (+0x2008)
// +0x2ac = 1. Characters 1..15 (16 and 17 as 15; others keep the defaults) overwrite a set of these by the jump
// table at 0x4e4780 (literal values below). Then +0x54 = this's +0x3f4 * mathfRandf(+0x5c * 0.3, +0x5c), +0x38 =
// this's +0x3f0 * +0x3c, and the side offset +0x3ec = mathfRandf(-+0x3e8, +0x3e8), pushed out to +-+0x3e4 when
// smaller.
// s0 this, t1 the AI record, t2 the mode record.
TMB_ROUTINE(0x100370, "aiInitDynamics__7Vehicle", calls, none)
{
    uint32_t ramMassLimit;
    uint32_t damageToleranceFraction2;
    uint32_t machineGunAimLimit;
    uint32_t sniperChance;
    uint32_t ramMassLimit2;
    uint32_t machineGunAimLimit2;
    uint32_t recentDamageLimitScale2;
    uint32_t sniperChance2;
    uint32_t huntChance;
    uint32_t ramMassLimit3;
    uint32_t ramChance;
    uint32_t ramChance2;
    uint32_t huntChance2;
    uint32_t damageToleranceFraction3;
    uint32_t sniperChance3;
    uint32_t sniperChance4;
    uint32_t huntChance3;
    uint32_t ramMassLimit4;
    uint32_t damageToleranceFraction4;
    uint32_t huntChance4;
    uint32_t sniperChance5;
    uint32_t sniperChance6;
    uint32_t cruisePointTime;
    uint32_t huntChance5;
    uint32_t ramChance3;
    uint32_t huntChance6;
    uint32_t damageToleranceFraction5;
    uint32_t sniperChance7;
    uint32_t huntChance7;
    uint32_t ramMassLimit5;
    uint32_t huntChance8;
    uint32_t ramChance4;
    uint32_t huntChance9;
    uint32_t damageToleranceFraction6;
    uint32_t ramMassLimit6;
    uint32_t huntChance10;
    uint32_t health2;
    uint32_t sideOffset;
    uint32_t minSideOffset;
    uint32_t ai2;
    uint32_t ai3;
    uint32_t aiInitDynamicsJumps;
    uint32_t characterMinus1Below17;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRandf = 0x1dc1d0, kPaceRolled = 0x1009b8, kOffsetRolled = 0x1009e4
    };
    const RegVar characterIndex{call, v1}; // v1, role 1
    const RegVar aiRec{call, a0}; // a0, role 20
    const RegVar aiRecord{call, t1}; // t1
    const RegVar modeRecord{call, t2}; // t2
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &paceRoll = f[0]; // f0, role 19
    uint32_t &absSideOffset = f[0]; // f0, role 22
    uint32_t &negMinOffset = f[0]; // f0, role 24
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPaceRolled:
        goto paceRolled;
    case kOffsetRolled:
        goto offsetRolled;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            f[4] = 0x3f000000u;
            const uint64_t vehicle = call.reg64(a0);
            ramMassLimit = 0x3e4ccccdu; // 0.2f
            f[7] = ramMassLimit;
            const uint32_t ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
            f[5] = 0x41700000u;
            f[6] = 0x3f800000u;
            damageToleranceFraction2 = 0x3ea8f5c3u; // 0.33f
            machineGunAimLimit = 0x3db2b8c3u; // 0.0872665f
            f[2] = machineGunAimLimit;
            f[3] = 0x44e10000u;
            as<AiRecord>(ai)->tuning50 = 0x40400000u;
            as<AiRecord>(ai)->machineGunAimLimit = machineGunAimLimit;
            as<AiRecord>(ai)->pickupMinWorth = 0x41700000u;
            as<AiRecord>(ai)->cruisePointTime = 0x44e10000u;
            as<AiRecord>(ai)->damageToleranceFraction = damageToleranceFraction2;
            as<AiRecord>(ai)->ramMassLimit = ramMassLimit;
            as<AiRecord>(ai)->pickupMinHealth = 0x41700000u;
            as<AiRecord>(ai)->recentDamageLimitScale = 0x3f000000u;
            as<AiRecord>(ai)->huntChance = 0x3f000000u;
            as<AiRecord>(ai)->confidence = 0x3f800000u;
            const uint32_t driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
            {
                const uint32_t health = as<Vehicle>(static_cast<uint32_t>(vehicle))->health;
                as<AiRecord>(ai)->characterFlag5c8 = 0;
                const uint32_t halfHealth = bozo::fmul(ctx, health, 0x3f000000u);
                as<AiRecord>(ai)->characterFlag5e0 = 1u;
                as<AiRecord>(ai)->characterFlag5ec = 0;
                as<AiRecord>(ai)->characterFlag5d8 = 0;
                as<AiRecord>(ai)->characterFlag5dc = 0;
                as<AiRecord>(ai)->delay4ac = 0x2a30u;
                as<AiRecord>(ai)->turnShootSeedRange = 0x1518u;
                as<AiRecord>(ai)->fireDelay498 = 0x1518u;
                as<AiRecord>(ai)->aimedFireDelay = 0x1518u;
                as<AiRecord>(ai)->rearFireDelay = 0x1518u;
                as<AiRecord>(ai)->reactionDelay = 7u;
                as<AiRecord>(ai)->afterFireDelay = 0xb4u;
                as<AiRecord>(ai)->ramHitFramesLimit = 0x78u;
                as<AiRecord>(ai)->huntPriority = halfHealth;
                as<AiRecord>(ai)->frozenJumpInterval = 0x258u;
                as<AiRecord>(ai)->ramChance = ramMassLimit;
                as<Driver>(driver)->huntLeadPos = 1u;
                as<AiRecord>(ai)->minSideOffset = 0x3f800000u;
                as<AiRecord>(ai)->sniperChance = 0;
                as<AiRecord>(ai)->characterFlag58c = 0;
                as<AiRecord>(ai)->maxSideOffset = 0x40a00000u;
                f[0] = halfHealth;
                f[1] = 0x40a00000u;
            }
            const uint32_t character = as<Vehicle>(static_cast<uint32_t>(vehicle))->character;
            const uint32_t characterMinus1 = character - 0x1;
            characterMinus1Below17 = wide(characterMinus1) < 0x11ull;
            as<AiRecord>(ai)->rearWeapon1Ok = 0;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(at, 0x40a00000);
            call.leave(v0, characterMinus1Below17);
            characterIndex = characterMinus1;
            call.leave(a0, 0x258);
            call.leave(a1, 0x78);
            call.leave(a2, 1);
            call.leave(a3, 0xb4);
            call.leave(t0, 7);
            aiRecord = ai;
            modeRecord = driver;
            call.leave64(s0, vehicleArg);
        }
    }
    if (wide(characterMinus1Below17) == 0)
        goto randomize;
    {
        const uint32_t jumpOffset = characterIndex << 2;
        const uint32_t jumpEntryAt = jumpOffset + 0x4e4780u;
        aiInitDynamicsJumps = element<&GameConst::aiInitDynamicsJumps>(jumpEntryAt);
        call.leave(v0, 0x4e4780u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, aiInitDynamicsJumps);
    }
    {
        const uint32_t target = aiInitDynamicsJumps;
        switch (target) { case 0x100494: goto character1; case 0x1004e8: goto character2; case 0x100564: goto character3; case 0x1005cc: goto character4; case 0x100620: goto character5; case 0x100678: goto character6; case 0x1006d4: goto character7; case 0x100710: goto character8; case 0x100768: goto character9; case 0x100790: goto character10; case 0x1007f8: goto character11; case 0x10083c: goto character12; case 0x100898: goto character13; case 0x1008fc: goto character14; case 0x100954: goto character15; default: break; }
        call.jumpGuest(target);
        return;
    }
character1:
    // type: t1 AiRecord
    {
        f[1] = 0x40000000u;
        f[0] = 0x3e800000u;
        sniperChance = 0x3dcccccdu; // 0.1f
        f[2] = sniperChance;
        as<AiRecord>(aiRecord)->minSideOffset = 0x40000000u;
        as<AiRecord>(aiRecord)->huntChance = 0x3e800000u;
        as<AiRecord>(aiRecord)->aimedFireDelay = 0x834u;
        as<AiRecord>(aiRecord)->fireDelay498 = 0x258u;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        as<AiRecord>(aiRecord)->frozenJumpInterval = 0x5au;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0xec4u;
        as<AiRecord>(aiRecord)->sniperChance = sniperChance;
        as<AiRecord>(aiRecord)->characterFlag58c = 2u;
        call.leave(at, 0x3e800000);
        call.leave(v0, 1);
        call.leave(v1, 0x5a);
        call.leave(a0, 0xec4);
        call.leave(a1, 0x258);
        call.leave(a2, 2);
        call.leave(a3, 0x834);
    }
    goto randomize;
character2:
    // type: t1 AiRecord
    {
        ramMassLimit2 = 0x3f19999au; // 0.6f
        f[7] = ramMassLimit2;
        machineGunAimLimit2 = 0x3e20d97cu; // 0.15708f
        f[6] = machineGunAimLimit2;
        recentDamageLimitScale2 = 0x3f266666u; // 0.65f
        f[5] = recentDamageLimitScale2;
        f[4] = 0x40a00000u;
        f[0] = 0x40400000u;
        f[1] = 0x3f000000u;
        sniperChance2 = 0x3d4ccccdu; // 0.05f
        f[2] = sniperChance2;
        huntChance = 0x3e19999au; // 0.15f
        f[3] = huntChance;
        as<AiRecord>(aiRecord)->ramMassLimit = ramMassLimit2;
        as<AiRecord>(aiRecord)->machineGunAimLimit = machineGunAimLimit2;
        as<AiRecord>(aiRecord)->recentDamageLimitScale = recentDamageLimitScale2;
        as<AiRecord>(aiRecord)->tuning50 = 0x40a00000u;
        as<AiRecord>(aiRecord)->minSideOffset = 0x40400000u;
        as<AiRecord>(aiRecord)->ramChance = 0x3f000000u;
        as<AiRecord>(aiRecord)->sniperChance = sniperChance2;
        as<AiRecord>(aiRecord)->huntChance = huntChance;
        as<AiRecord>(aiRecord)->frozenJumpInterval = 0x5au;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0x10e0u;
        as<AiRecord>(aiRecord)->characterFlag5dc = 1u;
        as<AiRecord>(aiRecord)->rearFireDelay = 0x708u;
        as<AiRecord>(aiRecord)->characterFlag5e0 = 1u;
        as<AiRecord>(aiRecord)->characterFlag5ec = 1u;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        call.leave(at, 0x3f000000);
        call.leave(v0, 1);
        call.leave(v1, 0x10e0);
        call.leave(a0, 0x708);
        call.leave(a1, 0x5a);
    }
    goto randomize;
character3:
    // type: t1 AiRecord
    {
        ramMassLimit3 = 0x3f333333u; // 0.7f
        f[1] = ramMassLimit3;
        f[4] = 0x3f000000u;
        f[3] = 0x40400000u;
        ramChance = 0x3f19999au; // 0.6f
        f[2] = ramChance;
        f[0] = 0x3f400000u;
        as<AiRecord>(aiRecord)->characterFlag5d8 = 1u;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        as<AiRecord>(aiRecord)->ramMassLimit = ramMassLimit3;
        as<AiRecord>(aiRecord)->delay4ac = 0x1c20u;
        as<AiRecord>(aiRecord)->ramHitFramesLimit = 0x12cu;
        as<AiRecord>(aiRecord)->damageToleranceFraction = 0x3f000000u;
        as<AiRecord>(aiRecord)->maxSideOffset = 0x40400000u;
        as<AiRecord>(aiRecord)->ramChance = ramChance;
        as<AiRecord>(aiRecord)->huntChance = 0x3f400000u;
        as<AiRecord>(aiRecord)->aimedFireDelay = 0x4b0u;
        as<AiRecord>(aiRecord)->frozenJumpInterval = 0x2du;
        call.leave(at, 0x3f400000);
        call.leave(v0, 1);
        call.leave(v1, 0x12c);
        call.leave(a0, 0x1c20);
        call.leave(a1, 0x12fc);
        call.leave(a2, 0x2d);
        call.leave(a3, 0x4b0);
    }
    goto setCounter588;
character4:
    // type: t1 AiRecord
    {
        f[4] = 0x40400000u;
        ramChance2 = 0x3dcccccdu; // 0.1f
        f[3] = ramChance2;
        huntChance2 = 0x3d4ccccdu; // 0.05f
        f[0] = huntChance2;
        damageToleranceFraction3 = 0x3e4ccccdu; // 0.2f
        f[1] = damageToleranceFraction3;
        sniperChance3 = 0x3f4ccccdu; // 0.8f
        f[2] = sniperChance3;
        as<AiRecord>(aiRecord)->minSideOffset = 0x40400000u;
        as<AiRecord>(aiRecord)->ramChance = ramChance2;
        as<AiRecord>(aiRecord)->huntChance = huntChance2;
        as<AiRecord>(aiRecord)->frozenJumpInterval = 0x1eu;
        as<AiRecord>(aiRecord)->damageToleranceFraction = damageToleranceFraction3;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0x5dcu;
        as<AiRecord>(aiRecord)->sniperChance = sniperChance3;
        as<AiRecord>(aiRecord)->characterFlag58c = 4u;
        as<AiRecord>(aiRecord)->characterFlag5dc = 1u;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        call.leave(at, 0x40400000);
        call.leave(v0, 0x1e);
        call.leave(v1, 0x5dc);
        call.leave(a0, 4);
        call.leave(a1, 1);
    }
    goto randomize;
character5:
    // type: t1 AiRecord
    {
        sniperChance4 = 0x3e4ccccdu; // 0.2f
        f[2] = sniperChance4;
        f[1] = 0x40800000u;
        huntChance3 = 0x3e19999au; // 0.15f
        f[0] = huntChance3;
        as<AiRecord>(aiRecord)->minSideOffset = 0x40800000u;
        as<AiRecord>(aiRecord)->huntChance = huntChance3;
        as<AiRecord>(aiRecord)->aimedFireDelay = 0x5dcu;
        as<AiRecord>(aiRecord)->fireDelay498 = 0x384u;
        as<AiRecord>(aiRecord)->frozenJumpInterval = 0x64u;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0xdd4u;
        as<AiRecord>(aiRecord)->sniperChance = sniperChance4;
        as<AiRecord>(aiRecord)->characterFlag58c = 2u;
        as<AiRecord>(aiRecord)->characterFlag5dc = 1u;
        as<AiRecord>(aiRecord)->damageToleranceFraction = sniperChance4;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        call.leave(at, 0x40800000);
        call.leave(v0, 0x384);
        call.leave(v1, 0x64);
        call.leave(a0, 0xdd4);
        call.leave(a1, 0x5dc);
        call.leave(a2, 2);
        call.leave(a3, 1);
    }
    goto randomize;
character6:
    // type: t1 AiRecord
    {
        ramMassLimit4 = 0x3f333333u; // 0.7f
        f[3] = ramMassLimit4;
        f[1] = 0x3f400000u;
        damageToleranceFraction4 = 0x3f19999au; // 0.6f
        f[4] = damageToleranceFraction4;
        f[2] = 0x3f000000u;
        f[0] = 0x44160000u;
        as<AiRecord>(aiRecord)->characterFlag5d8 = 1u;
        as<AiRecord>(aiRecord)->ramMassLimit = ramMassLimit4;
        as<AiRecord>(aiRecord)->ramChance = 0x3f400000u;
        as<AiRecord>(aiRecord)->delay4ac = 0x708u;
        as<AiRecord>(aiRecord)->ramHitFramesLimit = 0x258u;
        as<AiRecord>(aiRecord)->damageToleranceFraction = damageToleranceFraction4;
        as<AiRecord>(aiRecord)->huntChance = 0x3f000000u;
        as<AiRecord>(aiRecord)->cruisePointTime = 0x44160000u;
        call.leave(at, 0x44160000);
        call.leave(v0, 1);
        call.leave(v1, 0x258);
        call.leave(a0, 0x708);
        call.leave(a1, 0xff0);
    }
setCounter588:
    // type: t1 AiRecord
    as<AiRecord>(aiRecord)->turnShootSeedRange = call.reg(a1);
    as<Driver>(modeRecord)->huntLeadPos = 0;
    goto randomize;
character7:
    // type: t1 AiRecord
    {
        huntChance4 = 0x3e8a3d71u; // 0.27f
        f[0] = huntChance4;
        sniperChance5 = 0x3cf5c28fu; // 0.03f
        f[1] = sniperChance5;
        as<AiRecord>(aiRecord)->huntChance = huntChance4;
        as<AiRecord>(aiRecord)->fireDelay498 = 0x384u;
        as<AiRecord>(aiRecord)->frozenJumpInterval = 0x78u;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0x1c20u;
        as<AiRecord>(aiRecord)->sniperChance = sniperChance5;
        as<AiRecord>(aiRecord)->characterFlag5dc = 1u;
        as<AiRecord>(aiRecord)->rearFireDelay = 0xa8cu;
        call.leave(v0, 0x78);
        call.leave(v1, 0x1c20);
        call.leave(a0, 0x384);
        call.leave(a1, 1);
        call.leave(a2, 0xa8c);
    }
    goto randomize;
character8:
    // type: t1 AiRecord
    {
        f[3] = 0x3f000000u;
        f[0] = 0x3f400000u;
        sniperChance6 = 0x3ca3d70au; // 0.02f
        f[1] = sniperChance6;
        cruisePointTime = 0x448e8000u; // 1140.0f
        f[2] = cruisePointTime;
        as<AiRecord>(aiRecord)->ramMassLimit = 0x3f400000u;
        as<AiRecord>(aiRecord)->delay4ac = 0x258u;
        as<AiRecord>(aiRecord)->ramHitFramesLimit = 0x12cu;
        as<AiRecord>(aiRecord)->sniperChance = sniperChance6;
        as<AiRecord>(aiRecord)->huntChance = 0x3f000000u;
        as<AiRecord>(aiRecord)->cruisePointTime = cruisePointTime;
        as<AiRecord>(aiRecord)->fireDelay498 = 0x4b0u;
        as<AiRecord>(aiRecord)->frozenJumpInterval = 0x78u;
        as<AiRecord>(aiRecord)->characterFlag5d8 = 1u;
        as<AiRecord>(aiRecord)->ramChance = 0x3f000000u;
        call.leave(at, 0x3f400000);
        call.leave(v0, 0x12c);
        call.leave(v1, 0x258);
        call.leave(a0, 0x78);
        call.leave(a1, 1);
        call.leave(a2, 0x4b0);
    }
    goto randomize;
character9:
    // type: t2 Driver
    // type: t1 AiRecord
    {
        huntChance5 = 0x3ebd70a4u; // 0.37f
        f[0] = huntChance5;
        as<AiRecord>(aiRecord)->characterFlag5dc = 1u;
        as<AiRecord>(aiRecord)->huntChance = huntChance5;
        as<AiRecord>(aiRecord)->frozenJumpInterval = 0x3cu;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0xd5cu;
        as<Driver>(modeRecord)->huntLeadPos = 0;
        call.leave(v0, 0xd5c);
        call.leave(v1, 0x3c);
    }
    goto randomize;
character10:
    // type: t1 AiRecord
    {
        ramChance3 = 0x3c23d70au; // 0.01f
        f[2] = ramChance3;
        huntChance6 = 0x3d8f5c29u; // 0.07f
        f[0] = huntChance6;
        f[3] = 0x44960000u;
        damageToleranceFraction5 = 0x3d4ccccdu; // 0.05f
        f[1] = damageToleranceFraction5;
        sniperChance7 = 0x3f666666u; // 0.9f
        f[4] = sniperChance7;
        as<AiRecord>(aiRecord)->delay4ac = 0x3840u;
        as<AiRecord>(aiRecord)->ramChance = ramChance3;
        as<AiRecord>(aiRecord)->huntChance = huntChance6;
        as<AiRecord>(aiRecord)->aimedFireDelay = 0x384u;
        as<AiRecord>(aiRecord)->fireDelay498 = 0xb4u;
        as<AiRecord>(aiRecord)->cruisePointTime = 0x44960000u;
        as<AiRecord>(aiRecord)->damageToleranceFraction = damageToleranceFraction5;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        as<AiRecord>(aiRecord)->frozenJumpInterval = 0x14u;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0x618u;
        as<AiRecord>(aiRecord)->sniperChance = sniperChance7;
        as<AiRecord>(aiRecord)->characterFlag58c = 7u;
        call.leave(at, 0x44960000);
        call.leave(v0, 0x3840);
        call.leave(v1, 0xb4);
        call.leave(a0, 0x14);
        call.leave(a1, 0x618);
        call.leave(a2, 0x384);
        call.leave(a3, 1);
        call.leave(t0, 7);
    }
    goto randomize;
character11:
    // type: t2 Driver
    // type: t1 AiRecord
    {
        huntChance7 = 0x3ecccccdu; // 0.4f
        f[0] = huntChance7;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        f[1] = 0x447f0000u;
        as<AiRecord>(aiRecord)->delay4ac = 0x1c20u;
        as<AiRecord>(aiRecord)->huntChance = huntChance7;
        as<AiRecord>(aiRecord)->cruisePointTime = 0x447f0000u;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0xce4u;
        as<AiRecord>(aiRecord)->rearFireDelay = 0xa8cu;
        as<Driver>(modeRecord)->huntLeadPos = 0;
        as<AiRecord>(aiRecord)->ramMassLimit = huntChance7;
        as<AiRecord>(aiRecord)->ramChance = huntChance7;
        call.leave(at, 0x447f0000);
        call.leave(v0, 0xa8c);
        call.leave(v1, 0x1c20);
        call.leave(a0, 0xce4);
    }
    goto randomize;
character12:
    // type: t1 AiRecord
    {
        ramMassLimit5 = 0x3f333333u; // 0.7f
        f[2] = ramMassLimit5;
        f[0] = 0x3f400000u;
        huntChance8 = 0x3f266666u; // 0.65f
        f[3] = huntChance8;
        f[1] = 0x44430000u;
        as<AiRecord>(aiRecord)->ramMassLimit = ramMassLimit5;
        as<AiRecord>(aiRecord)->ramChance = 0x3f400000u;
        as<AiRecord>(aiRecord)->delay4ac = 0xa8cu;
        as<AiRecord>(aiRecord)->ramHitFramesLimit = 0x21cu;
        as<AiRecord>(aiRecord)->huntChance = huntChance8;
        as<AiRecord>(aiRecord)->cruisePointTime = 0x44430000u;
        as<AiRecord>(aiRecord)->fireDelay498 = 0xf0u;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0x13b0u;
        as<AiRecord>(aiRecord)->rearFireDelay = 0x960u;
        as<AiRecord>(aiRecord)->characterFlag5d8 = 1u;
        call.leave(at, 0x44430000);
        call.leave(v0, 0x21c);
        call.leave(v1, 0x13b0);
        call.leave(a0, 0x960);
        call.leave(a1, 1);
        call.leave(a2, 0xa8c);
        call.leave(a3, 0xf0);
    }
    goto randomize;
character13:
    // type: t1 AiRecord
    {
        f[5] = 0x3fc00000u;
        ramChance4 = 0x3f733333u; // 0.95f
        f[3] = ramChance4;
        f[4] = 0x40000000u;
        huntChance9 = 0x3f59999au; // 0.85f
        f[1] = huntChance9;
        f[0] = 0x44340000u;
        damageToleranceFraction6 = 0x3f266666u; // 0.65f
        f[2] = damageToleranceFraction6;
        as<AiRecord>(aiRecord)->ramMassLimit = 0x3fc00000u;
        as<AiRecord>(aiRecord)->ramChance = ramChance4;
        as<AiRecord>(aiRecord)->ramHitFramesLimit = 0x4b0u;
        as<AiRecord>(aiRecord)->maxSideOffset = 0x40000000u;
        as<AiRecord>(aiRecord)->huntChance = huntChance9;
        as<AiRecord>(aiRecord)->cruisePointTime = 0x44340000u;
        as<AiRecord>(aiRecord)->aimedFireDelay = 0x384u;
        as<AiRecord>(aiRecord)->damageToleranceFraction = damageToleranceFraction6;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0x111cu;
        as<AiRecord>(aiRecord)->delay4ac = 0x384u;
        call.leave(at, 0x44340000);
        call.leave(v0, 0x4b0);
        call.leave(v1, 0x111c);
        call.leave(a0, 0x384);
        call.leave(a1, 1);
    }
    goto randomize;
character14:
    // type: t1 AiRecord
    {
        ramMassLimit6 = 0x3f666666u; // 0.9f
        f[1] = ramMassLimit6;
        f[2] = 0x3f400000u;
        huntChance10 = 0x3f19999au; // 0.6f
        f[3] = huntChance10;
        f[0] = 0x44610000u;
        as<AiRecord>(aiRecord)->characterFlag5d8 = 1u;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        as<AiRecord>(aiRecord)->ramMassLimit = ramMassLimit6;
        as<AiRecord>(aiRecord)->ramChance = 0x3f400000u;
        as<AiRecord>(aiRecord)->ramHitFramesLimit = 0x258u;
        as<AiRecord>(aiRecord)->huntChance = huntChance10;
        as<AiRecord>(aiRecord)->cruisePointTime = 0x44610000u;
        as<AiRecord>(aiRecord)->aimedFireDelay = 0x384u;
        as<AiRecord>(aiRecord)->turnShootSeedRange = 0x10e0u;
        as<Driver>(modeRecord)->huntLeadPos = 0;
        as<AiRecord>(aiRecord)->delay4ac = 0x258u;
        call.leave(at, 0x44610000);
        call.leave(v0, 1);
        call.leave(v1, 0x10e0);
        call.leave(a0, 0x258);
        call.leave(a1, 0x384);
    }
    goto randomize;
character15:
    // type: t2 Driver
    // type: t1 AiRecord
    {
        f[3] = 0x3fc00000u;
        f[1] = 0x3f400000u;
        f[2] = 0x3f800000u;
        f[0] = 0x43340000u;
        as<AiRecord>(aiRecord)->rearWeapon1Ok = 1u;
        as<AiRecord>(aiRecord)->ramMassLimit = 0x3fc00000u;
        as<AiRecord>(aiRecord)->ramChance = 0x3f400000u;
        as<AiRecord>(aiRecord)->delay4ac = 0x12cu;
        as<AiRecord>(aiRecord)->huntChance = 0x3f800000u;
        as<AiRecord>(aiRecord)->cruisePointTime = 0x43340000u;
        as<AiRecord>(aiRecord)->aimedFireDelay = 0x258u;
        as<Driver>(modeRecord)->huntLeadPos = 0;
        as<AiRecord>(aiRecord)->ramHitFramesLimit = 0x258u;
        call.leave(at, 0x43340000);
        call.leave(v0, 0x12c);
        call.leave(v1, 1);
        call.leave(a0, 0x258);
    }
randomize:
    {
        const uint32_t damageToleranceFraction = as<AiRecord>(aiRecord)->damageToleranceFraction;
        const uint32_t c0_3 = 0x3e99999au; // 0.3f
        const uint32_t toleranceLow = bozo::fmul(ctx, damageToleranceFraction, c0_3);
        f[0] = c0_3;
        f[12] = toleranceLow;
        f[13] = damageToleranceFraction;
    }
    if (call.callGuest(8, kMathfRandf, kPaceRolled)) return;
paceRolled:
    health2 = as<Vehicle>(self)->health;
    ai2 = as<Vehicle>(self)->ai;
    call.leave(v0, ai2);
    {
        const uint32_t rolledTolerance = bozo::fmul(ctx, health2, paceRoll);
        const uint32_t recentDamageLimitScale = as<AiRecord>(ai2)->recentDamageLimitScale;
        const uint32_t maxSideOffset = as<AiRecord>(ai2)->maxSideOffset;
        as<AiRecord>(ai2)->damageTolerance = rolledTolerance;
        const uint32_t negMaxSideOffset = maxSideOffset ^ 0x80000000;
        const uint32_t maxHealth = as<Vehicle>(self)->maxHealth;
        const uint32_t damageLimit = bozo::fmul(ctx, maxHealth, recentDamageLimitScale);
        as<AiRecord>(ai2)->recentDamageLimit = damageLimit;
        f[0] = damageLimit;
        f[1] = rolledTolerance;
        f[2] = recentDamageLimitScale;
        f[12] = negMaxSideOffset;
        f[13] = maxSideOffset;
    }
    if (call.callGuest(8, kMathfRandf, kOffsetRolled)) return;
offsetRolled:
    sideOffset = f[0];
    f[1] = sideOffset;
    ai3 = as<Vehicle>(self)->ai;
    aiRec = ai3;
    absSideOffset = sideOffset & 0x7FFFFFFFu;
    minSideOffset = as<AiRecord>(ai3)->minSideOffset;
    f[2] = minSideOffset;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSideOffset, minSideOffset));
    as<AiRecord>(ai3)->sideOffset = sideOffset;
    if (bozo::fcond(ctx))
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, sideOffset));
        if (!bozo::fcond(ctx))
        {
            negMinOffset = minSideOffset ^ 0x80000000;
        }
        else
        {
            as<AiRecord>(ai3)->sideOffset = minSideOffset;
            goto done;
        }
        as<AiRecord>(aiRec)->sideOffset = negMinOffset;
    }
done:
    return finish();
}
TMB_RESUMES(0x100370, 0x1009b8u, 0x1009e4u);

// void Vehicle::aiMoveBetweenPoints(void): drives the AI along its path points. With the AI record's (+0x2004) +0x604
// set and weapon (+0x47c) 5, or 1 on kind 0xc0 (+0x20a8): only aiUpdateControlPadForTwoStageAttack(this). In state 1
// (the mode record's (+0x2008) +8) at the last point (+0x20c == +0x200): only aiSeekPointAndStop(this). In mode 5,
// state 3, inside the group of the pickup (+0x10's +0x10; attractGetGroupTestPointIsIn(+0xb8) equal to +0x214) and
// nearer it than +0x4c: heads at it (+0x48 = atan2f of the vector, +0x4c = the distance) and, with +0x2110 set and
// +0x5c4 0, +0x5b4 = aiCheckForPickup(this) (s6). Going for a pickup: +0x248 = 1, +0x168 = +0x164, +0x274 = 0, +0x4c =
// the 2D distance, +0x1a8 = +0x19c (at least 0.366667). Else with +0x5fc set and the target (+0xb4) over 20 away the
// AI record copies the target's position and aiGetBestPointToBeDrivingNow(this). Below 3 at +0x218, with +0x294,
// +0x5fc set, +0x1a80 0, +0x1fc over 100 and the heading within 0.0523599 of +0x48: a shortcut through
// driverGetInitialGuessNextPoint is taken (s7) when its point (s3) is a plain one (+0x1c under 2) of an unlinked group
// (+0xb0 -1), nearer the target than the last point, and in sight (hdLosTest from 5 above this's +0x1d0 (+ +0x394)
// to 5 above it): driverGetNextPoint(+0x208), driverCalcNextPointTurn, driverGetOffsetFromPoint, +0x1fc = 0.
// Otherwise (s5 "near the point"): +0x248 set, or +0x4c under +0x1b4 * +0x2cc or 1.2 * +0x1d0 * +0x2d4 takes the next
// point (driverGetNextPoint(-1), ...), aiNeedToSlowDown(this, sp+0x34) adds 10 to the turn distance, and +0x218 is
// cleared on reaching the group +0x214. Near it the turn distance f20 is +0x194 * +0x2d4 / +0x1a8 (over the limit),
// or with +0x260 set, +0x59c set and +0x27c, +0x278 0: +0x1d0 * +0x2d4 and +0x1a8 = +0x2d0.
// driverCalcDistFromRoadCenter(record, 1); f20 += |+0x54| + +0x2d4 (at least 10). Inside it: +0x264 0 ends the leg
// (s7); a jump point (+0x264 1, or other groups at +0x204 / +0x208 byte +0x1d) with this's +0x1d8 under +0x190 or
// under 15 to go gives vehicleInitJump(this, 1), then +0x420 = 300 and s7. With +0x274: +0x58c = 1 and s7 when the
// heading is nearer +0x5c than +0x48. Else (pickup s6 or +0x5b4 from aiCheckForPickup within 0.523599 of the pickup:
// +0x48 at it; else +0x5b4 = 0) with speed +0x19c 0 and under 10 to go and this's +0x2c4 0: driverGetNextPoint(-1)
// ..., +0x258 = 1, +0x34 = 0, the AI record copies the target's position, +0x58c = 1, +0x588, +0x58b = 0 and fp = 0;
// otherwise +0x1a8 raised to +0x19c (without +0x248) and aiCheckSpeed(this, distance). The heading +0x48 (with
// +0x60c, +0x270 set, +0x1a54 0, mode not 5, |+0x28| under 0.785398, +0x20 under 700 and |+0x24| under 0.785398: the
// model's heading + +0x24 + 0.174533 * x of the target's +0x1e0 through this's matrix +0xd0) goes to
// driverSmoothlyTurn; over 0.0872665 off with |+0x54| over 2 on the side it points, +0x588 = 0 and +0x58c = 1. Ending
// the leg (s7): +0x250 = 1, fp = 0, +0x1ac = 0 within 1.8326 of +0x5c else +0x2d4 - +0x1a8, +0x1a8 raised to +0x2d4
// (when over 0.366667), +0x420 = 300. fp 0 sets +0x288 = 1 and +0x254 = 0.
// s2 this, a3 / t0 the mode record, a0 / a1 the AI record, s0 / s1 vectors (sp+0x10, sp+0x20), s3 the shortcut point,
// s4 the angle at sp+0x30, s5 "near the point", s6 "pickup", s7 "leg done", fp "keep the leg" (cleared on ending),
// f20 the turn distance, f21 the pickup heading, f22 the distance to go (f20..f22 saved at sp+0xe0..0xf0).
TMB_ROUTINE(0x102108, "aiMoveBetweenPoints__7Vehicle", calls, none)
{
    uint32_t distToTarget3;
    uint32_t c0_366667;
    uint32_t speedLimit;
    uint32_t distToTarget4;
    uint32_t turnStartDist2;
    uint32_t straightDistance;
    uint32_t angleOff2;
    uint32_t c0_0523599;
    uint32_t losFromZ;
    uint32_t bottomZ;
    uint32_t losToZ;
    uint32_t losToZ2;
    uint32_t absSpeed4;
    uint32_t desiredSpeed2;
    uint32_t distToTarget5;
    uint32_t positionWord8;
    uint32_t jumpCheckHeight;
    uint32_t exitOff2;
    uint32_t angleOff3;
    uint32_t angleOff4;
    uint32_t rad30;
    uint32_t turnStartDist3;
    uint32_t speed2;
    uint32_t desiredSpeed3;
    uint32_t speedLimit2;
    uint32_t headingToTarget4;
    uint32_t targetYawFromTarget;
    uint32_t quarterPi;
    uint32_t targetDistance;
    uint32_t targetYaw;
    uint32_t yaw7;
    uint32_t heading3;
    uint32_t vectorX2;
    uint32_t angleOff5;
    uint32_t rad5;
    uint32_t distFromRoadCenter2;
    uint32_t nextLegHeading2;
    uint32_t angleOff6;
    uint32_t c1_8326;
    uint32_t desiredSpeed4;
    uint32_t absSpeed5;
    uint32_t c0_3666672;
    uint32_t c102;
    uint32_t distToTarget;
    uint32_t chosenWeapon;
    uint32_t vehicleKind;
    uint32_t drivingState;
    uint32_t goalPoint;
    uint32_t currentPoint3;
    uint32_t drivingState2;
    uint32_t driver15;
    uint32_t driver16;
    uint32_t holdFire;
    uint32_t reactedToCollision;
    uint32_t cs;
    uint32_t driver17;
    uint32_t nextPointChosen;
    uint32_t driver18;
    uint32_t offGroupTurns2;
    uint32_t speedCapped;
    uint32_t pointSpeedCapped;
    uint32_t pointJump2;
    uint32_t passedPoint;
    uint64_t group2;
    uint64_t group3;
    uint32_t driver19;
    uint32_t nextPointChosen2;
    uint32_t mayRam;
    uint32_t targetGroupVisible;
    uint32_t recentHit;
    uint32_t drivingMode;
    uint32_t driver20;
    uint32_t attractPoint4;
    uint32_t ai;
    uint32_t attractPoint3;
    uint32_t driver8;
    uint32_t pickupTarget2;
    uint32_t ai6;
    uint32_t currentGroup;
    uint32_t currentGroup3;
    uint32_t facedByTargetLatch;
    uint64_t group;
    uint32_t losCheckThisFrame;
    uint32_t losCheckThisFrame2;
    uint32_t nearPlayer;
    uint64_t pathNextGroup;
    uint32_t pickupChecked2;
    uint32_t pickupChecked3;
    uint32_t pointJump;
    uint32_t specialAttackActive;
    uint32_t offGroupBelow3;
    uint32_t pickupFlag;
    uint32_t pointKindBelow2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAiUpdateControlPadForTwoStageAttack = 0x102b98, kAiNeedToSlowDown = 0x102dc0, kAiCheckSpeed = 0x102e28, kAiCheckForPickup = 0x103dd0, kAiSeekPointAndStop = 0x1076c8, kAiGetBestPointToBeDrivingNow = 0x1082c0, kAttractGetGroupTestPointIsIn = 0x108c60, kDriverGetOffsetFromPoint = 0x126500, kDriverGetNextPoint = 0x1269d8, kDriverGetInitialGuessNextPoint = 0x126a88, kDriverCalcNextPointTurn = 0x127708, kDriverCalcDistFromRoadCenter = 0x127c40, kDriverSmoothlyTurn = 0x128420, kVehicleInitJump = 0x1abd80, kBoundFAngle = 0x1bffc8, kHdLosTest = 0x1d02b8, kTransformVector = 0x1da1e8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfManhatDist = 0x1dbb28, kMathfManhatDist2D = 0x1dbbf0, kAtan2f = 0x213ca0, kTwoStageDone = 0x102190, kSeekDone = 0x1021c4, kPickupGroupFound = 0x1021f8, kPickupDistFound = 0x102214, kPickupVector = 0x10223c, kPickupHeading = 0x102248, kPickupChecked = 0x102274, kPickupDist2D = 0x1022a4, kTargetVector = 0x1022f4, kTargetDist = 0x102300, kTargetCopied = 0x102330, kBestPointFound = 0x102338, kShortcutAngleBounded = 0x1023b4, kGuessFound = 0x1023d8, kGuessDist = 0x102430, kLastPointDist = 0x102454, kLosFromSet = 0x102478, kLosToSet = 0x10249c, kLosTested = 0x1024bc, kShortcutPoint = 0x1024d4, kShortcutTurn = 0x1024dc, kShortcutOffset = 0x1024e4, kNextPoint = 0x102564, kNextTurn = 0x10256c, kNextOffset = 0x102574, kSlowChecked = 0x102584, kRoadOffsetMeasured = 0x102644, kJumpStarted = 0x102720, kHeadingOffBounded = 0x102768, kExitOffBounded = 0x102788, kPickupRechecked = 0x1027d8, kPickupVector2 = 0x102814, kPickupHeading2 = 0x102820, kPickupOffBounded = 0x10283c, kStopPoint = 0x1028cc, kStopTurn = 0x1028d4, kStopOffset = 0x1028dc, kStopTargetCopied = 0x102900, kSpeedChecked = 0x102944, kTargetTransformed = 0x1029f8, kHeadingBounded = 0x102a18, kTurned = 0x102a24, kTurnOffBounded = 0x102a44, kLegOffBounded = 0x102adc
    };
    const RegVar pickupGroup{call, v0}; // v0, role 9
    const RegVar losClear{call, v0}; // v0, role 38
    const RegVar mustSlow{call, v0}; // v0, role 47
    const RegVar isSharpTurn{call, v0}; // v0, role 50
    const RegVar carCs{call, v0}; // v0, role 94
    const RegVar aiBlock{call, v1}; // v1, role 72
    const RegVar jumpPoints{call, a0}; // a0, role 44
    const RegVar aiRec{call, a0}; // a0, role 48,55,59,66
    const RegVar driverRec{call, a3}; // a3, role 4,7,9,16,22,26,38,43,45,47,51,61,67
    const RegVar vehiclePos{call, s0}; // s0, role 1
    const RegVar targetDelta{call, s0}; // s0, role 2
    const RegVar losToPoint{call, s0}; // s0, role 3
    const RegVar thisVehicle{call, s2}; // s2, role 1
    const RegVar guessPoint{call, s3}; // s3, role 1
    const RegVar angleOffAt{call, s4}; // s4, role 1,2,3
    const RegVar headingForPickup{call, s6}; // s6, role 1,2
    const RegVar legEnded{call, s7}; // s7, role 1,2,3,4,5
    const RegVar jumpDriver{call, t0}; // t0
    uint32_t nextPointAtSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pickupAngle = f[0]; // f0, role 7
    uint32_t &flatPickupDist = f[0]; // f0, role 9
    uint32_t &targetGap = f[0]; // f0, role 11
    uint32_t &absAngleOff = f[0]; // f0, role 18,47,53,74,79
    uint32_t &lastPointDistance = f[0]; // f0, role 21
    uint32_t &absYawFromTarget = f[0]; // f0, role 64
    uint32_t &absTargetYaw = f[0]; // f0, role 66
    uint32_t &absRoadOffset = f[0]; // f0, role 75
    uint32_t &absExitOff = f[1]; // f1, role 46
    uint32_t &pickupDist = f[20]; // f20, role 1
    uint32_t &guessDistance = f[20]; // f20, role 2
    uint32_t &losHeight = f[20]; // f20, role 3
    uint32_t &turnDistance = f[20]; // f20, role 4,5,6,7,8,9,10,11,12
    uint32_t &driverSpeedLimit = f[20]; // f20, role 13,14,15
    uint32_t &headingToPickup = f[21]; // f21, role 1
    uint32_t &distToGo = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kTwoStageDone:
        goto twoStageDone;
    case kSeekDone:
        goto seekDone;
    case kPickupGroupFound:
        goto pickupGroupFound;
    case kPickupDistFound:
        goto pickupDistFound;
    case kPickupVector:
        goto pickupVector;
    case kPickupHeading:
        goto pickupHeading;
    case kPickupChecked:
        goto pickupChecked;
    case kPickupDist2D:
        goto pickupDist2D;
    case kTargetVector:
        goto targetVector;
    case kTargetDist:
        goto targetDist;
    case kTargetCopied:
        goto targetCopied;
    case kBestPointFound:
        goto bestPointFound;
    case kShortcutAngleBounded:
        goto shortcutAngleBounded;
    case kGuessFound:
        goto guessFound;
    case kGuessDist:
        goto guessDist;
    case kLastPointDist:
        goto lastPointDist;
    case kLosFromSet:
        goto losFromSet;
    case kLosToSet:
        goto losToSet;
    case kLosTested:
        goto losTested;
    case kShortcutPoint:
        goto shortcutPoint;
    case kShortcutTurn:
        goto shortcutTurn;
    case kShortcutOffset:
        goto shortcutOffset;
    case kNextPoint:
        goto nextPoint;
    case kNextTurn:
        goto nextTurn;
    case kNextOffset:
        goto nextOffset;
    case kSlowChecked:
        goto slowChecked;
    case kRoadOffsetMeasured:
        goto roadOffsetMeasured;
    case kJumpStarted:
        goto jumpStarted;
    case kHeadingOffBounded:
        goto headingOffBounded;
    case kExitOffBounded:
        goto exitOffBounded;
    case kPickupRechecked:
        goto pickupRechecked;
    case kPickupVector2:
        goto pickupVector2;
    case kPickupHeading2:
        goto pickupHeading2;
    case kPickupOffBounded:
        goto pickupOffBounded;
    case kStopPoint:
        goto stopPoint;
    case kStopTurn:
        goto stopTurn;
    case kStopOffset:
        goto stopOffset;
    case kStopTargetCopied:
        goto stopTargetCopied;
    case kSpeedChecked:
        goto speedChecked;
    case kTargetTransformed:
        goto targetTransformed;
    case kHeadingBounded:
        goto headingBounded;
    case kTurned:
        goto turned;
    case kTurnOffBounded:
        goto turnOffBounded;
    case kLegOffBounded:
        goto legOffBounded;
    default:
        return;
    }
    call.open64(0x100, {{fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s2, 0x60}, {ra, 0xd0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s1, 0x50}, {s0, 0x40}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedF22 = f[22];
        as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedF21 = f[21];
        as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedF20 = f[20];
        ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        specialAttackActive = as<AiRecord>(ai)->specialAttackActive;
        call.leave(v0, specialAttackActive);
        call.leave(a0, ai);
        call.leave(a1, ai);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        headingForPickup = 0;
        legEnded = 0;
        call.leave(fp, 1);
    }
    if (wide(specialAttackActive) != 0)
    {
        chosenWeapon = as<AiRecord>(ai)->chosenWeapon;
        call.leave(v1, chosenWeapon);
        call.leave(v0, 5);
        if (wide(chosenWeapon) != 5ull)
        {
            if (wide(chosenWeapon) != 1ull)
            {
                call.leave(a3, as<Vehicle>(vehicleSaved)->driver);
                goto checkSeek;
            }
            vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
            call.leave(v1, vehicleKind);
            call.leave(v0, 0xc0);
            if (wide(vehicleKind) != 0xc0ull)
            {
                call.leave(a3, as<Vehicle>(vehicleSaved)->driver);
                goto checkSeek;
            }
        }
        if (call.callGuest(8, kAiUpdateControlPadForTwoStageAttack, kTwoStageDone, {argIn64(a0, thisVehicle.full())})) return;
    twoStageDone:
        call.leave64(ra, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedRa);
        goto restore;
    }
    driverRec = as<Vehicle>(vehicleSaved)->driver;
checkSeek:
    call.leave(v1, 1);
    drivingState = as<Driver>(driverRec)->drivingState;
    call.leave(v0, drivingState);
    call.move(a0, a3);
    if (wide(drivingState) == 1ull)
    {
        goalPoint = as<Driver>(driverRec)->goalPoint;
        call.leave(v1, goalPoint);
        currentPoint3 = as<Driver>(driverRec)->currentPoint;
        call.leave(v0, currentPoint3);
        if (wide(goalPoint) != wide(currentPoint3))
        {
            call.leave(v1, as<Driver>(call.reg(a0))->drivingMode);
            goto checkPickupMode;
        }
        if (call.callGuest(8, kAiSeekPointAndStop, kSeekDone, {argIn64(a0, thisVehicle.full())})) return;
    seekDone:
        call.leave64(ra, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedRa);
        goto restore;
    }
    call.leave(v1, as<Driver>(call.reg(a0))->drivingMode);
checkPickupMode:
    // type: a1 AiRecord
    {
        const bool c = call.reg64(v1) != 5ull;
        call.leave(v0, 3);
        if (c)
            goto checkGoingForPickup;
    }
    drivingState2 = as<Driver>(call.reg(a3))->drivingState;
    call.leave(v1, drivingState2);
    if (wide(drivingState2) == call.reg64(v0))
    {
        {
            const uint32_t pickupTarget = as<AiRecord>(call.reg(a1))->pickupTarget;
            const uint32_t attractorPoints = as<Driver>(call.reg(a3))->attractorPoints;
            const uint32_t pickupTargetPlus16 = pickupTarget + 0x10;
            if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kPickupGroupFound, {argIn(a0, attractorPoints), argIn(a1, pickupTargetPlus16)})) return;
        }
    pickupGroupFound:
        {
            const uint32_t driver = as<Vehicle>(vehicleSaved)->driver;
            // type: driver Driver
            currentGroup = as<Driver>(driver)->currentGroup;
            const uint32_t positionAt = vehicleSaved + 0x1d0;
            call.leave(v1, currentGroup);
            driverRec = driver;
            vehiclePos = positionAt;
        }
        if (wide(currentGroup) != pickupGroup.full())
            goto checkGoingForPickup;
        if (call.callGuest(8, kMathfManhatDist, kPickupDistFound, {argIn(a0, as<Driver>(driverRec)->targetPos), argIn64(a1, vehiclePos.full())})) return;
    pickupDistFound:
        driver15 = as<Vehicle>(vehicleSaved)->driver;
        driverRec = driver15;
        // type: a3 Driver
        pickupDist = f[0];
        distToTarget3 = as<Driver>(driver15)->distToTarget;
        f[0] = distToTarget3;
        bozo::fcompare(ctx, bozo::ps2f::lt(pickupDist, distToTarget3));
        call.move(a2, s0);
        if (!bozo::fcond(ctx))
            goto checkGoingForPickup;
        if (call.callGuest(8, kMathfSubVector, kPickupVector, {argIn(a1, as<Driver>(driverRec)->targetPos), argIn64(a0, call.reg64(sp))})) return;
    pickupVector:
        f[12] = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->pickupX;
        f[13] = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->pickupY;
        if (call.callGuest(8, kAtan2f, kPickupHeading)) return;
    pickupHeading:
        {
            const uint32_t driver2 = as<Vehicle>(vehicleSaved)->driver;
            // type: driver2 Driver
            nearPlayer = as<Vehicle>(vehicleSaved)->nearPlayer;
            as<Driver>(driver2)->headingToTarget = pickupAngle;
            as<Driver>(driver2)->distToTarget = pickupDist;
            call.leave(v0, nearPlayer);
            call.leave(a3, driver2);
        }
        if (wide(nearPlayer) == 0)
            goto checkGoingForPickup;
        {
            const uint32_t aiRecord = as<Vehicle>(vehicleSaved)->ai;
            // type: aiRecord AiRecord
            pickupChecked2 = as<AiRecord>(aiRecord)->pickupChecked;
            call.leave(v0, aiRecord);
            call.leave(v1, pickupChecked2);
        }
        if (wide(pickupChecked2) != 0)
            goto checkGoingForPickup;
        if (call.callGuest(8, kAiCheckForPickup, kPickupChecked, {argIn64(a0, thisVehicle.full())})) return;
    pickupChecked:
        {
            const uint32_t aiRecord2 = as<Vehicle>(vehicleSaved)->ai;
            // type: aiRecord2 AiRecord
            const uint64_t pickupSeenResult = call.reg64(v0);
            const uint32_t driver3 = as<Vehicle>(vehicleSaved)->driver;
            as<AiRecord>(aiRecord2)->pickupSeen = call.reg(v0);
            call.leave(v1, aiRecord2);
            call.leave(a3, driver3);
            headingForPickup.setFull(pickupSeenResult);
        }
    }
checkGoingForPickup:
    // type: a3 Driver
    call.leave(v0, 1);
    if (headingForPickup.full() != 0)
    {
        {
            const uint32_t targetPos = as<Driver>(call.reg(a3))->targetPos;
            as<Driver>(call.reg(a3))->nextPointChosen = 1u;
            const uint32_t positionAt2 = vehicleSaved + 0x1d0;
            as<Driver>(call.reg(a3))->aimPos = targetPos;
            as<Driver>(call.reg(a3))->passedPoint = 0;
            if (call.callGuest(8, kMathfManhatDist2D, kPickupDist2D, {argIn(a0, targetPos), argIn(a1, positionAt2)})) return;
        }
    pickupDist2D:
        driver16 = as<Vehicle>(vehicleSaved)->driver;
        driverRec = driver16;
        // type: a3 Driver
        c0_366667 = 0x3ebbbbbcu; // 0.366667f
        f[2] = c0_366667;
        speedLimit = as<Driver>(driver16)->speedLimit;
        f[1] = speedLimit;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_366667, speedLimit));
        as<Driver>(driver16)->distToTarget = flatPickupDist;
        if (bozo::fcond(ctx))
        {
            as<Driver>(driver16)->desiredSpeed = speedLimit;
            goto checkEndLeg;
        }
        as<Driver>(driverRec)->desiredSpeed = f[2];
        goto checkEndLeg;
    }
    {
        const uint32_t ai2 = as<Vehicle>(vehicleSaved)->ai;
        losCheckThisFrame = as<AiRecord>(ai2)->losCheckThisFrame;
        call.leave(v0, losCheckThisFrame);
        call.leave(a2, ai2);
        call.leave(s5, 0);
    }
    if (wide(losCheckThisFrame) != 0)
    {
        {
            const uint32_t targetVehicle = as<Driver>(driverRec)->targetVehicle;
            const uint32_t deltaOut = call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, vectorX);
            const uint32_t lhs = targetVehicle + 0x1d0;
            call.leave(a0, deltaOut);
            call.leave(a1, lhs);
            targetDelta = deltaOut;
        }
        if (call.callGuest(8, kMathfSubVector, kTargetVector)) return;
    targetVector:
        if (call.callGuest(8, kMathfManhatDist2D, kTargetDist, {argIn64(a0, targetDelta.full()), argIn(a1, 0)})) return;
    targetDist:
        call.leave(at, 0x41a00000); // 20.0f
        f[1] = 0x41a00000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41a00000u, targetGap));
        if (!bozo::fcond(ctx))
        {
            call.leave(a3, as<Vehicle>(vehicleSaved)->driver);
            goto checkShortcut;
        }
        {
            const uint32_t driver4 = as<Vehicle>(vehicleSaved)->driver;
            const uint32_t ai3 = as<Vehicle>(vehicleSaved)->ai;
            const uint32_t targetVehicle2 = as<Driver>(driver4)->targetVehicle;
            const uint32_t source = targetVehicle2 + 0x1d0;
            call.leave(v0, driver4);
            if (call.callGuest(8, kMathfCopyVector, kTargetCopied, {argIn(a0, ai3), argIn(a1, source)})) return;
        }
    targetCopied:
        if (call.callGuest(8, kAiGetBestPointToBeDrivingNow, kBestPointFound, {argIn64(a0, thisVehicle.full())})) return;
    bestPointFound:
        driverRec = as<Vehicle>(vehicleSaved)->driver;
    }
checkShortcut:
    {
        distToTarget4 = as<Driver>(driverRec)->distToTarget;
        f[1] = distToTarget4;
        turnStartDist2 = as<Driver>(driverRec)->turnStartDist;
        f[0] = turnStartDist2;
        const uint32_t offGroupTurns = as<Driver>(driverRec)->offGroupTurns;
        offGroupBelow3 = static_cast<int64_t>(wide(offGroupTurns)) < 3;
        distToGo = bozo::fsub(ctx, distToTarget4, turnStartDist2);
        call.leave(v0, offGroupBelow3);
    }
    if (wide(offGroupBelow3) != 0)
    {
        holdFire = as<Driver>(driverRec)->holdFire;
        call.leave(v0, holdFire);
        angleOffAt = call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, angleOff);
        if (wide(holdFire) == 0)
            goto checkLegDone;
        {
            const uint32_t ai4 = as<Vehicle>(vehicleSaved)->ai;
            losCheckThisFrame2 = as<AiRecord>(ai4)->losCheckThisFrame;
            call.leave(v0, ai4);
            call.leave(v1, losCheckThisFrame2);
        }
        if (wide(losCheckThisFrame2) == 0)
            goto checkLegDone;
        reactedToCollision = as<Vehicle>(vehicleSaved)->reactedToCollision;
        call.leave(v0, reactedToCollision);
        if (wide(reactedToCollision) != 0)
            goto checkLegDone;
        straightDistance = as<Driver>(driverRec)->straightDistance;
        f[1] = straightDistance;
        call.leave(at, 0x42c80000); // 100.0f
        f[0] = 0x42c80000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x42c80000u, straightDistance));
        call.move(a0, s4);
        if (!bozo::fcond(ctx))
            goto checkLegDone;
        cs = as<Vehicle>(vehicleSaved)->cs;
        call.leave(v0, cs);
        {
             // type: v0 HierCsPool
            const uint32_t headingToTarget = as<Driver>(driverRec)->headingToTarget;
            const uint32_t yaw = as<HierCsPool>(cs)->yaw;
            const uint32_t headingOff = bozo::fsub(ctx, yaw, headingToTarget);
            as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff = headingOff;
            f[0] = headingOff;
            f[1] = headingToTarget;
        }
        if (call.callGuest(8, kBoundFAngle, kShortcutAngleBounded)) return;
    shortcutAngleBounded:
        angleOff2 = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff;
        c0_0523599 = 0x3d567750u; // 0.0523599f
        f[1] = c0_0523599;
        absAngleOff = angleOff2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absAngleOff, c0_0523599));
        if (!bozo::fcond(ctx))
        {
            call.leave(a3, as<Vehicle>(vehicleSaved)->driver);
            goto checkLegDone;
        }
        if (call.callGuest(8, kDriverGetInitialGuessNextPoint, kGuessFound, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
    guessFound:
        {
            const uint32_t driver5 = as<Vehicle>(vehicleSaved)->driver;
            const uint32_t attractorPoints2 = as<Driver>(driver5)->attractorPoints;
            const uint32_t nextPoint2 = as<Driver>(driver5)->nextPoint;
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints2);
            const uint32_t nextPointOffset = nextPoint2 << 5;
            const uint32_t nextPointAt = attractPoints + nextPointOffset;
            const uint64_t pointKind = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(nextPointAt + 0x1c)));
            pointKindBelow2 = static_cast<int64_t>(pointKind) < 2;
            call.leave(v0, nextPointOffset);
            call.leave(v1, pointKindBelow2);
            call.leave(a0, attractPoints);
            call.leave(a1, 0xffffffffu);
            call.leave(a2, attractorPoints2);
            driverRec = driver5;
            guessPoint = nextPointAt;
            nextPointAtSaved = guessPoint;
        }
        if (wide(pointKindBelow2) != 0)
            goto checkLegDone;
        {
            const uint32_t currentGroup2 = as<Driver>(driverRec)->currentGroup;
            const uint64_t pointGroup = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(nextPointAtSaved + 0x1d)));
            const uint32_t attractorPoints3 = currentGroup2 << 2;
            const uint32_t attractorPoints4 = call.reg(a2) + attractorPoints3;
            // type: attractorPoints4 AttractorPoints
            const uint32_t groups = as<AttractorPoints>(attractorPoints4)->groups[0];
            const uint32_t groupAt = groups + static_cast<uint32_t>(pointGroup);
            pathNextGroup = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&AttractGroup::pathNextGroup>(groupAt + 0xb0))));
            call.leave(v0, groupAt);
            call.leave64(v1, pathNextGroup);
            call.leave64(a0, pointGroup);
        }
        if (pathNextGroup != call.reg64(a1))
            goto checkLegDone;
        if (call.callGuest(8, kMathfManhatDist2D, kGuessDist, {argIn(a0, as<Driver>(driverRec)->targetPos), argIn64(a1, guessPoint.full())})) return;
    guessDist:
        {
            const uint32_t driver6 = as<Vehicle>(vehicleSaved)->driver;
            guessDistance = f[0];
            const uint32_t attractorPoints5 = as<Driver>(driver6)->attractorPoints;
            const uint32_t currentPoint = as<Driver>(driver6)->currentPoint;
            const uint32_t attractPoints2 = fieldAt<&TheGame::attractPoints>(attractorPoints5);
            const uint32_t currentPointOffset = currentPoint << 5;
            const uint32_t targetPos2 = as<Driver>(driver6)->targetPos;
            const uint32_t currentPointAt = attractPoints2 + currentPointOffset;
            call.leave(v0, driver6);
            call.leave(v1, attractorPoints5);
            if (call.callGuest(8, kMathfManhatDist2D, kLastPointDist, {argIn(a0, targetPos2), argIn(a1, currentPointAt), argIn(a2, attractPoints2)})) return;
        }
    lastPointDist:
        bozo::fcompare(ctx, bozo::ps2f::lt(guessDistance, lastPointDistance));
        call.leave(s1, call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, vectorX));
        if (!bozo::fcond(ctx))
            goto shortcutFar;
        {
            const uint32_t source2 = vehicleSaved + 0x1d0;
            losHeight = 0x40a00000u;
            const uint64_t destination = call.reg64(s1);
            call.leave(at, 0x40a00000);
            if (call.callGuest(8, kMathfCopyVector, kLosFromSet, {argIn64(a0, destination), argIn(a1, source2)})) return;
        }
    losFromSet:
        losFromZ = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->losFromZ;
        losToPoint = call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, losTo);
        bottomZ = as<Vehicle>(vehicleSaved)->bottomZ;
        f[1] = bottomZ;
        call.move(a1, s3);
        call.move(a0, s0);
        {
            const uint32_t losBaseZ = bozo::fadd(ctx, losFromZ, bottomZ);
            const uint32_t losTopZ = bozo::fadd(ctx, losBaseZ, losHeight);
            as<VehicleAiMoveBetweenPointsFrame>(call.sp())->losFromZ = losTopZ;
            f[0] = losTopZ;
        }
        if (call.callGuest(8, kMathfCopyVector, kLosToSet)) return;
    losToSet:
        losToZ = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->losToZ;
        call.move(a0, s1);
        call.move(a1, s0);
        call.leave(a2, 0);
        losToZ2 = bozo::fadd(ctx, losToZ, losHeight);
        f[0] = losToZ2;
        call.leave(a3, 0);
        as<VehicleAiMoveBetweenPointsFrame>(call.sp())->losToZ = losToZ2;
        if (call.callGuest(8, kHdLosTest, kLosTested)) return;
    losTested:
        if (losClear.full() == 0)
        {
            call.leave(a3, as<Vehicle>(vehicleSaved)->driver);
            goto checkLegDone;
        }
        {
            const uint32_t driver7 = as<Vehicle>(vehicleSaved)->driver;
            const uint32_t nextPoint3 = as<Driver>(driver7)->nextPoint;
            call.leave(a0, driver7);
            call.leave(a1, nextPoint3);
            legEnded = 1;
        }
        if (call.callGuest(8, kDriverGetNextPoint, kShortcutPoint)) return;
    shortcutPoint:
        if (call.callGuest(8, kDriverCalcNextPointTurn, kShortcutTurn, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
    shortcutTurn:
        if (call.callGuest(8, kDriverGetOffsetFromPoint, kShortcutOffset, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
    shortcutOffset:
        driver17 = as<Vehicle>(vehicleSaved)->driver;
        call.leave(a3, driver17);
        as<Driver>(driver17)->straightDistance = 0;
        goto checkLegDone;
    }
    angleOffAt = call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, angleOff);
    goto checkLegDone;
shortcutFar:
    driverRec = as<Vehicle>(vehicleSaved)->driver;
checkLegDone:
    if (legEnded.full() != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->cs);
        goto endLeg;
    }
    nextPointChosen = as<Driver>(driverRec)->nextPointChosen;
    call.leave(v0, nextPointChosen);
    turnDistance = as<Driver>(driverRec)->turnStartDist;
    if (wide(nextPointChosen) != 0)
    {
        call.leave(s5, 1);
    }
    else
    {
        {
            const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
            const uint32_t stoppingDist = as<Driver>(driverRec)->stoppingDist;
            const uint32_t turnForward90 = as<Driver>(driverRec)->turnForward90;
            const uint32_t brakeReach = bozo::fmul(ctx, stoppingDist, speedRatio);
            const uint32_t c1_2 = 0x3f99999au; // 1.2f
            distToTarget = as<Driver>(driverRec)->distToTarget;
            const uint32_t turnReachScale = bozo::fmul(ctx, turnForward90, c1_2);
            const uint32_t absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
            bozo::fcompare(ctx, bozo::ps2f::lt(distToTarget, brakeReach));
            const uint32_t turnReach = bozo::fmul(ctx, turnReachScale, absSpeed);
            f[0] = turnReach;
            f[1] = brakeReach;
            f[2] = absSpeed;
            f[3] = c1_2;
            f[4] = distToTarget;
        }
        if (!bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(distToTarget, f[0]));
            if (!bozo::fcond(ctx))
                goto nearPoint;
        }
        if (call.callGuest(8, kDriverGetNextPoint, kNextPoint, {argIn64(a0, driverRec.full()), argIn(a1, 0xffffffff)})) return;
    nextPoint:
        if (call.callGuest(8, kDriverCalcNextPointTurn, kNextTurn, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
    nextTurn:
        if (call.callGuest(8, kDriverGetOffsetFromPoint, kNextOffset, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
    nextOffset:
        f[12] = distToGo;
        if (call.callGuest(8, kAiNeedToSlowDown, kSlowChecked, {argIn64(a0, thisVehicle.full()), argIn(a1, call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, stoppingDistance))})) return;
    slowChecked:
        driver18 = as<Vehicle>(vehicleSaved)->driver;
        driverRec = driver18;
        if (mustSlow.full() != 0)
        {
            call.leave(at, 0x41200000); // 10.0f
            {
                const uint32_t distToTarget2 = as<Driver>(driver18)->distToTarget;
                const uint32_t slowTurnDist = bozo::fadd(ctx, distToTarget2, 0x41200000u);
                f[0] = distToTarget2;
                f[1] = 0x41200000u;
                turnDistance = slowTurnDist;
            }
        }
        offGroupTurns2 = as<Driver>(driver18)->offGroupTurns;
        call.leave(v0, offGroupTurns2);
        call.leave(s5, 1);
        if (wide(offGroupTurns2) != 0)
        {
            {
                const uint32_t attractorPoints6 = as<Driver>(driver18)->attractorPoints;
                const uint32_t currentPoint2 = as<Driver>(driver18)->currentPoint;
                const uint32_t attractPoints3 = fieldAt<&TheGame::attractPoints>(attractorPoints6);
                const uint32_t currentPointOffset2 = currentPoint2 << 5;
                currentGroup3 = as<Driver>(driver18)->currentGroup;
                const uint32_t attractPoint = attractPoints3 + currentPointOffset2;
                // type: attractPoint AttractPoint
                group = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint)->group)));
                call.leave(v0, currentPointOffset2);
                call.leave(v1, attractPoint);
                call.leave64(a0, group);
                call.leave(a1, currentGroup3);
            }
            if (wide(currentGroup3) == group)
            {
                as<Driver>(driver18)->offGroupTurns = 0;
            }
        }
    }
nearPoint:
    if (call.reg64(s5) == 0)
    {
        call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
        goto measureOffset;
    }
    absSpeed4 = as<Vehicle>(vehicleSaved)->absSpeed;
    f[2] = absSpeed4;
    desiredSpeed2 = as<Driver>(driverRec)->desiredSpeed;
    f[1] = desiredSpeed2;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed4, desiredSpeed2));
    isSharpTurn = as<Driver>(driverRec)->sharpTurn;
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t turnStartDist = as<Driver>(driverRec)->turnStartDist;
            const uint32_t turnStartScaled = bozo::fmul(ctx, turnStartDist, absSpeed4);
            const uint32_t nearTurnDist = bozo::fdiv(ctx, turnStartScaled, desiredSpeed2);
            f[0] = turnStartScaled;
            turnDistance = nearTurnDist;
        }
    }
    if (isSharpTurn.full() == 0)
    {
        call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
        goto measureOffset;
    }
    {
        const uint32_t ai5 = as<Vehicle>(vehicleSaved)->ai;
        facedByTargetLatch = as<AiRecord>(ai5)->facedByTargetLatch;
        call.leave(v0, ai5);
        call.leave(v1, facedByTargetLatch);
    }
    if (wide(facedByTargetLatch) == 0)
    {
        turnDistance = as<Driver>(driverRec)->turnStartDist;
    }
    else
    {
        speedCapped = as<Driver>(driverRec)->speedCapped;
        call.leave(v0, speedCapped);
        if (wide(speedCapped) != 0)
        {
            turnDistance = as<Driver>(driverRec)->turnStartDist;
            goto readRecordForOffset;
        }
        pointSpeedCapped = as<Driver>(driverRec)->pointSpeedCapped;
        call.leave(v0, pointSpeedCapped);
        if (wide(pointSpeedCapped) != 0)
        {
            turnDistance = as<Driver>(driverRec)->turnStartDist;
            goto readRecordForOffset;
        }
        {
            const uint32_t turnForward902 = as<Driver>(driverRec)->turnForward90;
            const uint32_t targetSpeed = as<Vehicle>(vehicleSaved)->targetSpeed;
            const uint32_t lineTurnDist = bozo::fmul(ctx, turnForward902, f[2]);
            as<Driver>(driverRec)->desiredSpeed = targetSpeed;
            f[0] = turnForward902;
            f[1] = targetSpeed;
            turnDistance = lineTurnDist;
        }
    }
readRecordForOffset:
    call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
measureOffset:
    if (call.callGuest(8, kDriverCalcDistFromRoadCenter, kRoadOffsetMeasured, {argIn(a1, 1)})) return;
roadOffsetMeasured:
    {
        {
            driver8 = as<Vehicle>(vehicleSaved)->driver;
            const uint32_t absSpeed2 = as<Vehicle>(vehicleSaved)->absSpeed;
            const uint32_t distFromRoadCenter = as<Driver>(driver8)->distFromRoadCenter;
            c102 = 0x41200000u;
            const uint32_t absDistFromRoadCenter = distFromRoadCenter & 0x7FFFFFFFu;
            const uint32_t turnPlusOffset = bozo::fadd(ctx, turnDistance, absDistFromRoadCenter);
            const uint32_t paddedTurnDist = bozo::fadd(ctx, turnPlusOffset, absSpeed2);
            f[0] = absDistFromRoadCenter;
            f[1] = absSpeed2;
            f[2] = c102;
            turnDistance = paddedTurnDist;
        }
        call.leave(at, 0x41200000);
        driverRec = driver8;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(turnDistance, c102));
    call.move(t0, a3);
    if (bozo::fcond(ctx))
    {
        turnDistance = c102;
    }
    distToTarget5 = as<Driver>(driver8)->distToTarget;
    f[12] = distToTarget5;
    bozo::fcompare(ctx, bozo::ps2f::lt(distToTarget5, turnDistance));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Driver>(driver8)->passedPoint);
        goto checkExit;
    }
    pointJump2 = as<Driver>(driverRec)->pointJump;
    call.leave(v0, pointJump2);
    if (wide(pointJump2) == 0)
    {
        legEnded = 1;
        goto legDoneNoJump;
    }
    positionWord8 = as<Vehicle>(vehicleSaved)->positionWord8;
    f[1] = positionWord8;
    jumpCheckHeight = as<Driver>(driverRec)->jumpCheckHeight;
    f[0] = jumpCheckHeight;
    bozo::fcompare(ctx, bozo::ps2f::lt(positionWord8, jumpCheckHeight));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, as<Driver>(jumpDriver)->attractorPoints);
    }
    else
    {
        call.leave(at, 0x41700000); // 15.0f
        f[0] = 0x41700000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[12], 0x41700000u));
        if (bozo::fcond(ctx))
        {
            call.leave(a0, as<Driver>(jumpDriver)->attractorPoints);
            goto checkJump;
        }
        passedPoint = as<Driver>(driverRec)->passedPoint;
        call.leave(v0, passedPoint);
        if (wide(passedPoint) == 0)
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->ai);
            goto heading;
        }
        jumpPoints = as<Driver>(jumpDriver)->attractorPoints;
    }
checkJump:
    // type: a0 AttractorPoints
    {
        const uint32_t nextPoint4 = as<Driver>(jumpDriver)->nextPoint;
        const uint32_t points = as<AttractorPoints>(jumpPoints)->points;
        const uint32_t prevPoint = as<Driver>(jumpDriver)->prevPoint;
        const uint32_t attractPoint2 = nextPoint4 << 5;
        attractPoint3 = points + attractPoint2;
        // type: attractPoint3 AttractPoint
        pointJump = as<Driver>(jumpDriver)->pointJump;
        const uint32_t prevPointOffset = prevPoint << 5;
        attractPoint4 = points + prevPointOffset;
        call.leave(v0, attractPoint3);
        call.leave(v1, prevPointOffset);
        call.leave(a0, pointJump);
        call.leave(a1, attractPoint4);
        call.leave(a2, 1);
    }
    // type: a1 AttractPoint
    if (wide(pointJump) != 1ull)
    {
        group2 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint4)->group)));
        call.leave64(v1, group2);
        group3 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint3)->group)));
        call.leave64(v0, group3);
        if (group2 == group3)
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->ai);
            goto legDone;
        }
    }
    if (call.callGuest(8, kVehicleInitJump, kJumpStarted, {argIn64(a0, thisVehicle.full()), argIn(a1, 1)})) return;
jumpStarted:
    driverRec = as<Vehicle>(vehicleSaved)->driver;
    aiRec = as<Vehicle>(vehicleSaved)->ai;
legDone:
    // type: a0 AiRecord
    {
        as<AiRecord>(aiRec)->turnClock = 0x12cu;
        call.leave(v0, 0x12c);
        legEnded = 1;
    }
    goto heading;
legDoneNoJump:
    call.leave(a0, as<Vehicle>(vehicleSaved)->ai);
    goto heading;
checkExit:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto drive;
    }
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicleSaved)->cs;
        // type: hierCsPool HierCsPool
        as<Vehicle>(vehicleSaved)->padDriveByte4 = call.reg(v0);
        const uint64_t angle2 = angleOffAt.full();
        {
            const uint32_t yaw2 = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t headingToTarget2 = as<Driver>(driverRec)->headingToTarget;
            const uint32_t headingOff2 = bozo::fsub(ctx, yaw2, headingToTarget2);
            as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff = headingOff2;
            f[0] = headingOff2;
            f[1] = headingToTarget2;
        }
        call.leave(v1, hierCsPool);
        if (call.callGuest(8, kBoundFAngle, kHeadingOffBounded, {argIn64(a0, angle2)})) return;
    }
headingOffBounded:
    {
        const uint32_t hierCsPool2 = as<Vehicle>(vehicleSaved)->cs;
        // type: hierCsPool2 HierCsPool
        const uint32_t angle = call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, exitOff);
        const uint32_t driver9 = as<Vehicle>(vehicleSaved)->driver;
        {
            const uint32_t yaw3 = as<HierCsPool>(hierCsPool2)->yaw;
            const uint32_t nextLegHeading = as<Driver>(driver9)->nextLegHeading;
            const uint32_t exitHeadingOff = bozo::fsub(ctx, yaw3, nextLegHeading);
            as<VehicleAiMoveBetweenPointsFrame>(call.sp())->exitOff = exitHeadingOff;
            f[0] = exitHeadingOff;
            f[1] = nextLegHeading;
        }
        call.leave(v0, driver9);
        call.leave(v1, hierCsPool2);
        if (call.callGuest(8, kBoundFAngle, kExitOffBounded, {argIn(a0, angle)})) return;
    }
exitOffBounded:
    exitOff2 = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->exitOff;
    angleOff3 = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff;
    absExitOff = exitOff2 & 0x7FFFFFFFu;
    absAngleOff = angleOff3 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absExitOff, absAngleOff));
    if (bozo::fcond(ctx))
    {
        legEnded = 1;
        goto speedChecked;
    }
    call.leave(a0, as<Vehicle>(vehicleSaved)->ai);
    goto readRecordForHeading;
drive:
    distToGo = f[12];
    if (headingForPickup.full() != 0)
    {
        driverSpeedLimit = as<Driver>(call.reg(a3))->speedLimit;
        goto checkStopped;
    }
    {
        ai6 = as<Vehicle>(vehicleSaved)->ai;
        pickupChecked3 = as<AiRecord>(ai6)->pickupChecked;
        call.leave(v0, pickupChecked3);
        call.leave(a0, ai6);
    }
    if (wide(pickupChecked3) != 0)
    {
        call.leave(v0, as<AiRecord>(ai6)->pickupSeen);
    }
    else
    {
        if (call.callGuest(8, kAiCheckForPickup, kPickupRechecked, {argIn64(a0, thisVehicle.full())})) return;
    pickupRechecked:
        {
            const uint32_t ai7 = as<Vehicle>(vehicleSaved)->ai;
            const uint32_t driver10 = as<Vehicle>(vehicleSaved)->driver;
            as<AiRecord>(ai7)->pickupSeen = call.reg(v0);
            const uint32_t pickupSeen = as<AiRecord>(ai7)->pickupSeen;
            call.leave(v0, pickupSeen);
            aiRec = ai7;
            driverRec = driver10;
        }
    }
    // type: a3 Driver
    // type: a0 AiRecord
    if (call.reg64(v0) == 0)
    {
        f[1] = as<Driver>(driverRec)->distToTarget;
        goto distanceToGo;
    }
    {
        pickupTarget2 = as<AiRecord>(aiRec)->pickupTarget;
        driverSpeedLimit = as<Driver>(driverRec)->speedLimit;
        pickupFlag = call.read<uint8_t>((pickupTarget2 + 0xc));
        distToGo = as<Driver>(driverRec)->distToTarget;
        call.leave(v0, pickupFlag);
        call.leave(a1, pickupTarget2);
    }
    if (wide(pickupFlag) != 0)
    {
        if (call.callGuest(8, kMathfSubVector, kPickupVector2, {argIn(a1, pickupTarget2 + 0x10), argIn64(a0, call.reg64(sp)), argIn(a2, vehicleSaved + 0x1d0)})) return;
    pickupVector2:
        f[12] = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->pickupX;
        f[13] = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->pickupY;
        if (call.callGuest(8, kAtan2f, kPickupHeading2)) return;
    pickupHeading2:
        {
            const uint32_t hierCsPool3 = as<Vehicle>(vehicleSaved)->cs;
            // type: hierCsPool3 HierCsPool
            headingToPickup = f[0];
            const uint64_t angle3 = angleOffAt.full();
            {
                const uint32_t yaw4 = as<HierCsPool>(hierCsPool3)->yaw;
                const uint32_t pickupHeadingOff = bozo::fsub(ctx, yaw4, headingToPickup);
                as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff = pickupHeadingOff;
                f[0] = pickupHeadingOff;
            }
            call.leave(v0, hierCsPool3);
            if (call.callGuest(8, kBoundFAngle, kPickupOffBounded, {argIn64(a0, angle3)})) return;
        }
    pickupOffBounded:
        angleOff4 = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff;
        rad30 = 0x3f060a92u; // 0.523599f
        f[1] = rad30;
        absAngleOff = angleOff4 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absAngleOff, rad30));
        if (!bozo::fcond(ctx))
        {
            aiRec = as<Vehicle>(vehicleSaved)->ai;
            goto dropPickup;
        }
        driver19 = as<Vehicle>(vehicleSaved)->driver;
        call.leave(a3, driver19);
        // type: a3 Driver
        as<Driver>(driver19)->headingToTarget = headingToPickup;
        goto checkStopped;
    }
dropPickup:
    // type: a0 AiRecord
    as<AiRecord>(aiRec)->pickupSeen = 0;
    goto checkStopped;
distanceToGo:
    turnStartDist3 = as<Driver>(call.reg(a3))->turnStartDist;
    f[0] = turnStartDist3;
    driverSpeedLimit = as<Driver>(call.reg(a3))->speedLimit;
    distToGo = bozo::fsub(ctx, f[1], turnStartDist3);
checkStopped:
    f[21] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(driverSpeedLimit, 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->driver);
    }
    else
    {
        call.leave(at, 0x41200000); // 10.0f
        f[0] = 0x41200000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(distToGo, 0x41200000u));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->driver);
            goto checkSpeed;
        }
        speed2 = as<Vehicle>(vehicleSaved)->speed;
        f[0] = speed2;
        bozo::fcompare(ctx, bozo::ps2f::eq(speed2, f[21]));
        call.leave(a1, 0xffffffff);
        if (bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
            call.leave(fp, 0);
            if (call.callGuest(8, kDriverGetNextPoint, kStopPoint)) return;
        stopPoint:
            if (call.callGuest(8, kDriverCalcNextPointTurn, kStopTurn, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
        stopTurn:
            if (call.callGuest(8, kDriverGetOffsetFromPoint, kStopOffset, {argIn(a0, as<Vehicle>(vehicleSaved)->driver)})) return;
        stopOffset:
            {
                const uint32_t driver11 = as<Vehicle>(vehicleSaved)->driver;
                // type: driver11 Driver
                const uint32_t ai8 = as<Vehicle>(vehicleSaved)->ai;
                const uint32_t targetVehicle3 = as<Driver>(driver11)->targetVehicle;
                as<Driver>(driver11)->performing = 1u;
                as<AiRecord>(ai8 - 0x1e4)->weapon4MinRange = f[21];
                const uint32_t source3 = targetVehicle3 + 0x1d0;
                call.leave(v0, driver11);
                call.leave(v1, ai8);
                if (call.callGuest(8, kMathfCopyVector, kStopTargetCopied, {argIn(a0, ai8), argIn(a1, source3)})) return;
            }
        }
    stopTargetCopied:
        call.leave(v0, 1);
        as<Vehicle>(vehicleSaved)->padDriveByte = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
        as<Vehicle>(vehicleSaved)->padDriveByte3 = 0;
        goto speedChecked;
    }
checkSpeed:
    nextPointChosen2 = as<Driver>(call.reg(v1))->nextPointChosen;
    call.leave(v0, nextPointChosen2);
    f[12] = distToGo;
    if (wide(nextPointChosen2) == 0)
    {
        desiredSpeed3 = as<Driver>(call.reg(v1))->desiredSpeed;
        f[0] = desiredSpeed3;
        speedLimit2 = as<Driver>(call.reg(v1))->speedLimit;
        f[1] = speedLimit2;
        bozo::fcompare(ctx, bozo::ps2f::lt(desiredSpeed3, speedLimit2));
        if (bozo::fcond(ctx))
        {
            as<Driver>(call.reg(v1))->desiredSpeed = speedLimit2;
            goto speed;
        }
        f[12] = distToGo;
    }
speed:
    if (call.callGuest(8, kAiCheckSpeed, kSpeedChecked, {argIn64(a0, thisVehicle.full())})) return;
speedChecked:
    aiRec = as<Vehicle>(vehicleSaved)->ai;
readRecordForHeading:
    driverRec = as<Vehicle>(vehicleSaved)->driver;
heading:
    headingToTarget4 = as<Driver>(driverRec)->headingToTarget;
    f[0] = headingToTarget4;
    mayRam = as<AiRecord>(aiRec)->mayRam;
    call.leave(v0, mayRam);
    as<VehicleAiMoveBetweenPointsFrame>(call.sp())->heading = headingToTarget4;
    if (wide(mayRam) != 0)
    {
        targetGroupVisible = as<Driver>(driverRec)->targetGroupVisible;
        call.leave(v0, targetGroupVisible);
        if (wide(targetGroupVisible) == 0)
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
            goto turn;
        }
        recentHit = as<Vehicle>(vehicleSaved)->recentHit;
        call.leave(v0, recentHit);
        if (wide(recentHit) != 0)
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
            goto turn;
        }
        drivingMode = as<Driver>(driverRec)->drivingMode;
        call.leave(v1, drivingMode);
        call.leave(v0, 5);
        if (wide(drivingMode) == 5ull)
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
            goto turn;
        }
        targetYawFromTarget = as<AiRecord>(call.reg(a0))->targetYawFromTarget;
        quarterPi = 0x3f490fdbu; // 0.785398f
        f[2] = quarterPi;
        absYawFromTarget = targetYawFromTarget & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absYawFromTarget, quarterPi));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
            goto turn;
        }
        targetDistance = as<AiRecord>(call.reg(a0))->targetDistance;
        f[1] = targetDistance;
        call.leave(at, 0x442f0000); // 700.0f
        f[0] = 0x442f0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, 0x442f0000u));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
            goto turn;
        }
        targetYaw = as<AiRecord>(call.reg(a0))->targetYaw;
        f[1] = targetYaw;
        absTargetYaw = targetYaw & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absTargetYaw, f[2]));
        call.leave(a0, vehicleSaved + 0xd0);
        if (!bozo::fcond(ctx))
            goto headingBounded;
        {
            const uint32_t hierCsPool4 = as<Vehicle>(vehicleSaved)->cs;
            // type: hierCsPool4 HierCsPool
            const uint32_t targetVehicle4 = as<Driver>(driverRec)->targetVehicle;
            const uint32_t transformOut = call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, vectorX);
            yaw7 = as<HierCsPool>(hierCsPool4)->yaw;
            const uint32_t out = targetVehicle4 + 0x1e0;
            heading3 = bozo::fadd(ctx, yaw7, f[1]);
            f[0] = heading3;
            as<VehicleAiMoveBetweenPointsFrame>(call.sp())->heading = heading3;
            call.leave(v0, hierCsPool4);
            if (call.callGuest(8, kTransformVector, kTargetTransformed, {argIn(a1, out), argIn(a2, transformOut)})) return;
        }
    targetTransformed:
        vectorX2 = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->vectorX;
        call.leave(a0, call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, heading));
        {
            const uint32_t rad10 = 0x3e32b8c3u; // 0.174533f
            const uint32_t heading2 = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->heading;
            const uint32_t targetSteer = bozo::fmul(ctx, vectorX2, rad10);
            const uint32_t steeredHeading = bozo::fadd(ctx, heading2, targetSteer);
            as<VehicleAiMoveBetweenPointsFrame>(call.sp())->heading = steeredHeading;
            f[0] = steeredHeading;
            f[1] = targetSteer;
            f[2] = rad10;
        }
        if (call.callGuest(8, kBoundFAngle, kHeadingBounded)) return;
    }
headingBounded:
    call.leave(a0, as<Vehicle>(vehicleSaved)->driver);
turn:
    f[12] = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->heading;
    if (call.callGuest(8, kDriverSmoothlyTurn, kTurned)) return;
turned:
    {
        const uint32_t driver12 = as<Vehicle>(vehicleSaved)->driver;
        const uint64_t angle4 = angleOffAt.full();
        const uint32_t hierCsPool5 = as<Vehicle>(vehicleSaved)->cs;
        {
             // type: hierCsPool5 HierCsPool
            const uint32_t headingToTarget3 = as<Driver>(driver12)->headingToTarget;
            const uint32_t yaw5 = as<HierCsPool>(hierCsPool5)->yaw;
            const uint32_t headingOff3 = bozo::fsub(ctx, headingToTarget3, yaw5);
            as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff = headingOff3;
            f[0] = headingOff3;
            f[1] = yaw5;
        }
        call.leave(v0, hierCsPool5);
        call.leave(v1, driver12);
        if (call.callGuest(8, kBoundFAngle, kTurnOffBounded, {argIn64(a0, angle4)})) return;
    }
turnOffBounded:
    angleOff5 = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff;
    f[3] = angleOff5;
    rad5 = 0x3db2b8c3u; // 0.0872665f
    f[1] = rad5;
    absAngleOff = angleOff5 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad5, absAngleOff));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t driver13 = as<Vehicle>(vehicleSaved)->driver;
            f[1] = 0x40000000u;
            distFromRoadCenter2 = as<Driver>(driver13)->distFromRoadCenter;
            f[2] = distFromRoadCenter2;
            absRoadOffset = distFromRoadCenter2 & 0x7FFFFFFFu;
            call.leave(at, 0x40000000);
            call.leave(a3, driver13);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x40000000u, absRoadOffset));
        if (!bozo::fcond(ctx))
            goto checkEndLeg;
        {
            const uint32_t sideProduct = bozo::fmul(ctx, f[3], f[2]);
            bozo::fcompare(ctx, bozo::ps2f::lt(sideProduct, 0u));
            f[0] = 0u;
            f[1] = sideProduct;
        }
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto checkEndLeg;
        as<Vehicle>(vehicleSaved)->padDriveByte = 0;
        as<Vehicle>(vehicleSaved)->padDriveByte4 = call.reg(v0);
    }
checkEndLeg:
    angleOffAt = call.sp() + offsetof(VehicleAiMoveBetweenPointsFrame, angleOff);
    if (legEnded.full() == 0)
        goto checkKeepLeg;
    driverRec = as<Vehicle>(vehicleSaved)->driver;
    carCs = as<Vehicle>(vehicleSaved)->cs;
endLeg:
    // type: v0 HierCsPool
    {
        nextLegHeading2 = as<Driver>(driverRec)->nextLegHeading;
        f[1] = nextLegHeading2;
        const uint64_t vehicleSavedArg = angleOffAt.full();
        {
            const uint32_t yaw6 = as<HierCsPool>(carCs)->yaw;
            as<Driver>(driverRec)->turning = 1u;
            const uint32_t exitHeadingOff2 = bozo::fsub(ctx, yaw6, nextLegHeading2);
            as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff = exitHeadingOff2;
            f[0] = exitHeadingOff2;
        }
        call.leave(v1, 1);
        call.leave64(a0, vehicleSavedArg);
        call.leave(fp, 0);
    }
    if (call.callGuest(8, kBoundFAngle, kLegOffBounded)) return;
legOffBounded:
    angleOff6 = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->angleOff;
    c1_8326 = 0x3fea9280u; // 1.8326f
    f[1] = c1_8326;
    absAngleOff = angleOff6 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absAngleOff, c1_8326));
    driver20 = as<Vehicle>(vehicleSaved)->driver;
    call.leave(a3, driver20);
    if (bozo::fcond(ctx))
    {
        as<Driver>(driver20)->cornerOverspeed = 0;
    }
    else
    {
        {
            const uint32_t absSpeed3 = as<Vehicle>(vehicleSaved)->absSpeed;
            const uint32_t desiredSpeed = as<Driver>(driver20)->desiredSpeed;
            const uint32_t overspeed = bozo::fsub(ctx, absSpeed3, desiredSpeed);
            as<Driver>(driver20)->cornerOverspeed = overspeed;
            f[0] = overspeed;
            f[1] = desiredSpeed;
        }
    }
    desiredSpeed4 = as<Driver>(driver20)->desiredSpeed;
    f[0] = desiredSpeed4;
    absSpeed5 = as<Vehicle>(vehicleSaved)->absSpeed;
    f[1] = absSpeed5;
    bozo::fcompare(ctx, bozo::ps2f::lt(desiredSpeed4, absSpeed5));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->ai);
    }
    else
    {
        c0_3666672 = 0x3ebbbbbcu; // 0.366667f
        f[0] = c0_3666672;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_3666672, absSpeed5));
        if (bozo::fcond(ctx))
        {
            as<Driver>(driver20)->desiredSpeed = absSpeed5;
        }
        aiBlock = as<Vehicle>(vehicleSaved)->ai;
    }
    call.leave(v0, 0x12c);
    as<AiRecord>(aiBlock)->turnClock = 0x12cu;
checkKeepLeg:
    call.leave64(ra, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedRa);
    if (call.reg64(fp) == 0)
    {
        const uint32_t driver14 = as<Vehicle>(vehicleSaved)->driver;
        as<Driver>(driver14)->turnInitPending = 1u;
        as<Driver>(driver14)->movingBetweenPoints = 0;
        call.leave(v0, 1);
        call.leave(v1, driver14);
    }
restore:
    call.leave64(fp, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedS0);
    f[22] = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedF22;
    f[21] = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedF21;
    f[20] = as<VehicleAiMoveBetweenPointsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x100);
    return;
}
TMB_RESUMES(0x102108, 0x102190u, 0x1021c4u, 0x1021f8u, 0x102214u, 0x10223cu, 0x102248u, 0x102274u, 0x1022a4u, 0x1022f4u, 0x102300u, 0x102330u, 0x102338u, 0x1023b4u, 0x1023d8u, 0x102430u, 0x102454u, 0x102478u, 0x10249cu, 0x1024bcu, 0x1024d4u, 0x1024dcu, 0x1024e4u, 0x102564u, 0x10256cu, 0x102574u, 0x102584u, 0x102644u, 0x102720u, 0x102768u, 0x102788u, 0x1027d8u, 0x102814u, 0x102820u, 0x10283cu, 0x1028ccu, 0x1028d4u, 0x1028dcu, 0x102900u, 0x102944u, 0x1029f8u, 0x102a18u, 0x102a24u, 0x102a44u, 0x102adcu);
TMB_WAITS(0x102108);
// void Vehicle::aiInitWeaponPreferences(void): fills the AI block (+0x2004) for this vehicle: per-weapon tables
// (18 entries: +0x208 = 0, +0x17c = 1000, +0x64 = 0.139626, +0xf0 = 0.523599, +0x294 = 0, +0x320 = 0), +0x3ac..+0x3d8
// cleared, ranges (+0x184.. 1000, 1300, 900, 800, 500, 700; +0x218 80, +0x21c 50), angles (+0x6c..+0x78, +0x100,
// +0x104) and weapon damages as floats (+0x298.. from HOMING/FIRE/POWER_MISSILE_DAMAGE, GAS_CAN_DAMAGE,
// RICOCHET_BOMB_DAMAGE, +0x2a8 = 10). Then the character (+0x20ac, 1..17 through the table at 0x4e47d0, others as
// 16) sets its weapon preferences (+0x324..+0x33c, +0x3b0..+0x3d8) and some ranges/angles. In levels with mode 4 or
// 8 (game +0x1b3db0) entry 12 of +0x17c doubles. Tail call to aiInitWeapons.
TMB_ROUTINE(0x100a38, "aiInitWeaponPreferences__7Vehicle", calls, none)
{
    uint32_t weaponYawLimit;
    uint32_t weaponYawLimit2;
    uint32_t weaponYawLimit3;
    uint32_t weaponYawLimit4;
    uint32_t weaponPitchLimit;
    uint32_t weaponPitchLimit2;
    uint32_t fwdWeaponWeight;
    uint32_t fwdWeaponWeight2;
    uint32_t weaponYawLimit5;
    uint32_t rearWeaponWeight;
    uint32_t rearWeaponWeight2;
    uint32_t rearWeaponWeight3;
    uint32_t rearWeaponWeight4;
    uint32_t fwdWeaponWeight3;
    uint32_t fwdWeaponWeight4;
    uint32_t weaponYawLimit6;
    uint32_t rearWeaponWeight5;
    uint32_t rearWeaponWeight6;
    uint32_t weaponPitchLimit3;
    uint32_t rearWeaponWeight7;
    uint32_t fwdWeaponWeight5;
    uint32_t fwdWeaponWeight6;
    uint32_t fwdWeaponWeight7;
    uint32_t rearWeaponWeight8;
    uint32_t weaponPitchLimit4;
    uint32_t rearWeaponWeight9;
    uint32_t rearWeaponWeight10;
    uint32_t fwdWeaponWeight8;
    uint32_t fwdWeaponWeight9;
    uint32_t weaponYawLimit7;
    uint32_t rearWeaponWeight11;
    uint32_t fwdWeaponWeight10;
    uint32_t fwdWeaponWeight11;
    uint32_t fwdWeaponWeight12;
    uint32_t fwdWeaponWeight13;
    uint32_t rearWeaponWeight12;
    uint32_t rearWeaponWeight13;
    uint32_t fwdWeaponWeight14;
    uint32_t fwdWeaponWeight15;
    uint32_t weaponYawLimit8;
    uint32_t rearWeaponWeight14;
    uint32_t rearWeaponWeight15;
    uint32_t rearWeaponWeight16;
    uint32_t fwdWeaponWeight16;
    uint32_t rearWeaponWeight17;
    uint32_t rearWeaponWeight18;
    uint32_t rearWeaponWeight19;
    uint32_t weaponYawLimit9;
    uint32_t rearWeaponWeight20;
    uint32_t rearWeaponWeight21;
    uint32_t rearWeaponWeight22;
    uint32_t fwdWeaponWeight17;
    uint32_t weaponYawLimit10;
    uint32_t weaponPitchLimit5;
    uint32_t rearWeaponWeight23;
    uint32_t rearWeaponWeight24;
    uint32_t rearWeaponWeight25;
    uint32_t fwdWeaponWeight18;
    uint32_t fwdWeaponWeight19;
    uint32_t fwdWeaponWeight20;
    uint32_t weaponYawLimit11;
    uint32_t rearWeaponWeight26;
    uint32_t rearWeaponWeight27;
    uint32_t fwdWeaponWeight21;
    uint32_t rearWeaponWeight28;
    uint32_t rearWeaponWeight29;
    uint32_t rearWeaponWeight30;
    uint32_t fwdWeaponWeight22;
    uint32_t fwdWeaponWeight23;
    uint32_t fwdWeaponWeight24;
    uint32_t weaponYawLimit12;
    uint32_t weaponPitchLimit6;
    uint32_t rearWeaponWeight31;
    uint32_t rearWeaponWeight32;
    uint32_t fwdWeaponWeight25;
    uint32_t fwdWeaponWeight26;
    uint32_t fwdWeaponWeight27;
    uint32_t rearWeaponWeight33;
    uint32_t rearWeaponWeight34;
    uint32_t rearWeaponWeight35;
    uint32_t weaponYawLimit13;
    uint32_t rearWeaponWeight36;
    uint32_t rearWeaponWeight37;
    uint32_t weaponYawLimit14;
    uint32_t fwdWeaponWeight28;
    uint32_t fwdWeaponWeight29;
    uint32_t homingDamageF;
    uint32_t fireDamageF;
    uint32_t powerDamageF;
    uint32_t gasCanDamageF;
    uint32_t ricochetDamageF;
    uint32_t c1000;
    uint32_t c1300;
    uint32_t c500;
    uint32_t c700;
    uint32_t c80;
    uint32_t c900;
    uint32_t aiInitWeaponPreferencesJumps;
    uint32_t level;
    uint32_t weaponInTable;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, sp = 29
    };
    enum : uint32_t
    {
        kAiInitWeapons = 0x101348, kInitWeapon = 0x100a78, kClearPreference = 0x100aa8, kCharacter1 = 0x100be0, kCharacter2 = 0x100c34, kCharacter3 = 0x100c78, kCharacter4 = 0x100cc4, kCharacter5 = 0x100d08, kCharacter6 = 0x100d54, kCharacter7 = 0x100d90, kCharacter8 = 0x100df0, kCharacter9 = 0x100e30, kCharacter10 = 0x100e78, kCharacter11 = 0x100ec8, kCharacter12 = 0x100f24, kCharacter13 = 0x100f68, kCharacter14 = 0x100fbc, kCharacter15 = 0x100ffc, kCharacter16 = 0x101058, kCharacter17 = 0x101024
    };
    const RegVar characterId{call, v0}; // v0, role 1
    const RegVar characterIndex{call, v1}; // v1, role 1
    const RegVar weightCursor{call, a0}; // a0, role 1
    const RegVar preferenceCursor{call, a0}; // a0, role 3
    const RegVar weaponsLeft{call, a2}; // a2, role 1,2
    const RegVar preferencesLeft{call, a2}; // a2, role 3,4
    const RegVar powerMissileDamage{call, a3}; // a3, role 1
    const RegVar fireMissileDamage{call, t0}; // t0, role 1
    const RegVar gasCanDamage{call, t1}; // t1, role 1
    const RegVar ricochetBombDamage{call, t2}; // t2, role 1
    const RegVar homingMissileDamage{call, t3}; // t3, role 1
    const RegVar aiBlock{call, a1}; // a1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kInitWeapon:
        goto initWeapon;
    case kClearPreference:
        goto clearPreference;
    case kCharacter1:
        goto character1;
    case kCharacter2:
        goto character2;
    case kCharacter3:
        goto character3;
    case kCharacter4:
        goto character4;
    case kCharacter5:
        goto character5;
    case kCharacter6:
        goto character6;
    case kCharacter7:
        goto character7;
    case kCharacter8:
        goto character8;
    case kCharacter9:
        goto character9;
    case kCharacter10:
        goto character10;
    case kCharacter11:
        goto character11;
    case kCharacter12:
        goto character12;
    case kCharacter13:
        goto character13;
    case kCharacter14:
        goto character14;
    case kCharacter15:
        goto character15;
    case kCharacter17:
        goto character17;
    case kCharacter16:
        goto character16;
    default:
        return;
    }
    {
        const uint64_t vehicle = call.reg64(a0);
        const uint32_t hOMING_MISSILE_DAMAGE = sdata->HOMING_MISSILE_DAMAGE;
        const uint32_t ai = as<Vehicle>(static_cast<uint32_t>(vehicle))->ai;
        const uint32_t character = as<Vehicle>(static_cast<uint32_t>(vehicle))->character;
        const uint32_t fIRE_MISSILE_DAMAGE = sdata->FIRE_MISSILE_DAMAGE;
        const uint32_t weaponWeightsAt = ai + 0x320;
        const uint32_t pOWER_MISSILE_DAMAGE = sdata->POWER_MISSILE_DAMAGE;
        const uint32_t gAS_CAN_DAMAGE = sdata->GAS_CAN_DAMAGE;
        const uint32_t rICOCHET_BOMB_DAMAGE = sdata->RICOCHET_BOMB_DAMAGE;
        const uint32_t game = sdata->game;
        f[2] = 0x447a0000u;
        f[1] = 0x3e0efa35u; // 0.139626f
        f[0] = 0x3f060a92u; // 0.523599f
        call.leave(at, 0x447a0000);
        characterId = character;
        weightCursor = weaponWeightsAt;
        aiBlock = ai;
        weaponsLeft = 0x22;
        powerMissileDamage = pOWER_MISSILE_DAMAGE;
        fireMissileDamage = fIRE_MISSILE_DAMAGE;
        gasCanDamage = gAS_CAN_DAMAGE;
        ricochetBombDamage = rICOCHET_BOMB_DAMAGE;
        homingMissileDamage = hOMING_MISSILE_DAMAGE;
        call.leave64(t4, vehicle);
        call.leave(t5, game);
    }
    while (true)
    {
initWeapon:
        // type: a0 AiRecord 0x320
        call.write<uint32_t>(weightCursor - 0x118, 0);
        weaponsLeft = weaponsLeft - 0x1;
        call.write<uint32_t>(weightCursor - 0x1a4, f[2]);
        call.write<uint32_t>(weightCursor - 0x2bc, f[1]);
        call.write<uint32_t>(weightCursor - 0x230, f[0]);
        call.write<uint32_t>(weightCursor - 0x8c, 0);
        element<&AiRecord::fwdWeaponWeight>(weightCursor) = 0;
        call.leave(a0, weightCursor + 4);
        if (static_cast<int64_t>(weaponsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kInitWeapon)) return;
    }
    preferencesLeft = 0xb;
    preferenceCursor = aiBlock + 0x3d8;
    while (true)
    {
clearPreference:
        element<&AiRecord::rearWeaponWeight>(preferenceCursor) = 0;
        preferencesLeft = preferencesLeft - 0x1;
        call.leave(a0, preferenceCursor - 0x4);
        if (static_cast<int64_t>(preferencesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearPreference)) return;
    }
    {
        {
            const uint32_t homingDamageInt = homingMissileDamage;
            homingDamageF = bozo::ps2f::fromInt(homingDamageInt);
            c1000 = 0x447a0000u;
            const uint32_t fireDamageInt = fireMissileDamage;
            fireDamageF = bozo::ps2f::fromInt(fireDamageInt);
            c1300 = 0x44a28000u; // 1300.0f
            const uint32_t powerDamageInt = powerMissileDamage;
            powerDamageF = bozo::ps2f::fromInt(powerDamageInt);
            c500 = 0x43fa0000u;
            const uint32_t gasCanDamageInt = gasCanDamage;
            gasCanDamageF = bozo::ps2f::fromInt(gasCanDamageInt);
            c80 = 0x42a00000u;
            const uint32_t ricochetDamageInt = ricochetBombDamage;
            ricochetDamageF = bozo::ps2f::fromInt(ricochetDamageInt);
            c900 = 0x44610000u;
            c700 = 0x442f0000u;
            f[8] = c900;
            f[9] = c700;
            f[10] = c80;
            f[11] = c500;
            f[13] = c1300;
            f[14] = c1000;
            f[15] = fireDamageF;
            f[16] = homingDamageF;
            f[17] = ricochetDamageF;
            f[18] = gasCanDamageF;
            f[19] = powerDamageF;
        }
        const uint32_t weaponMinus1 = characterId - 0x1;
        f[7] = 0x44480000u;
        f[6] = 0x42480000u;
        weaponInTable = wide(weaponMinus1) < 0x11ull;
        weaponYawLimit = 0x3e32b8c3u; // 0.174533f
        f[0] = weaponYawLimit;
        weaponYawLimit2 = 0x3ea0d97cu; // 0.314159f
        f[1] = weaponYawLimit2;
        weaponYawLimit3 = 0x3f060a92u; // 0.523599f
        f[2] = weaponYawLimit3;
        weaponYawLimit4 = 0x3e860a92u; // 0.261799f
        f[3] = weaponYawLimit4;
        weaponPitchLimit = 0x3f860a92u; // 1.0472f
        f[4] = weaponPitchLimit;
        weaponPitchLimit2 = 0x3f490fdbu; // 0.785398f
        f[5] = weaponPitchLimit2;
        f[12] = 0x41200000u;
        as<AiRecord>(aiBlock)->weapon2MaxRange = c1000;
        as<AiRecord>(aiBlock)->weapon3MaxRange = std::bit_cast<float>(static_cast<uint32_t>(c1300));
        as<AiRecord>(aiBlock)->weapon6MaxRange = std::bit_cast<float>(static_cast<uint32_t>(c500));
        as<AiRecord>(aiBlock)->weapon4MinRange = c80;
        as<AiRecord>(aiBlock)->weapon4MaxRange = std::bit_cast<float>(static_cast<uint32_t>(c900));
        as<AiRecord>(aiBlock)->weapon7MaxRange = std::bit_cast<float>(static_cast<uint32_t>(c700));
        as<AiRecord>(aiBlock)->weapon5MaxRange = 0x44480000u;
        as<AiRecord>(aiBlock)->weapon5MinRange = 0x42480000u;
        as<AiRecord>(aiBlock)->weaponYawLimit[2] = weaponYawLimit;
        as<AiRecord>(aiBlock)->weaponYawLimit[3] = weaponYawLimit2;
        as<AiRecord>(aiBlock)->weaponYawLimit[5] = weaponYawLimit3;
        as<AiRecord>(aiBlock)->weaponYawLimit[4] = weaponYawLimit4;
        as<AiRecord>(aiBlock)->weaponPitchLimit[5] = weaponPitchLimit;
        as<AiRecord>(aiBlock)->weaponPitchLimit[4] = weaponPitchLimit2;
        as<AiRecord>(aiBlock)->weaponWorth[3] = homingDamageF;
        as<AiRecord>(aiBlock)->weaponWorth[6] = powerDamageF;
        as<AiRecord>(aiBlock)->weaponWorth[4] = gasCanDamageF;
        as<AiRecord>(aiBlock)->weaponWorth[7] = ricochetDamageF;
        as<AiRecord>(aiBlock)->weaponWorth[8] = fireDamageF;
        as<AiRecord>(aiBlock)->weaponWorth[5] = 0x41200000u;
        as<AiRecord>(aiBlock)->weaponWorth[1] = homingDamageF;
        as<AiRecord>(aiBlock)->weaponWorth[2] = fireDamageF;
        call.leave(at, 0x41200000);
        call.leave(v0, weaponInTable);
        characterIndex = weaponMinus1;
        call.leave(a2, 0xc);
    }
    if (wide(weaponInTable) == 0)
        goto character16;
    {
        const uint32_t jumpOffset = characterIndex << 2;
        const uint32_t jumpEntryAt = jumpOffset + 0x4e47d0u;
        aiInitWeaponPreferencesJumps = element<&GameConst::aiInitWeaponPreferencesJumps>(jumpEntryAt);
        call.leave(v0, 0x4e47d0u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, aiInitWeaponPreferencesJumps);
    }
    {
        const uint32_t target = aiInitWeaponPreferencesJumps;
        if (call.checkpoint(8, target))
            return;
        if (bozo_jump(rdram, ctx, rt, target))
            return;
        switch (target) { case 0x100be0: goto character1; case 0x100c34: goto character2; case 0x100c78: goto character3; case 0x100cc4: goto character4; case 0x100d08: goto character5; case 0x100d54: goto character6; case 0x100d90: goto character7; case 0x100df0: goto character8; case 0x100e30: goto character9; case 0x100e78: goto character10; case 0x100ec8: goto character11; case 0x100f24: goto character12; case 0x100f68: goto character13; case 0x100fbc: goto character14; case 0x100ffc: goto character15; case 0x101058: goto character16; case 0x101024: goto character17; default: break; }
        call.jumpGuest(target);
        return;
    }
character1:
    // type: a1 AiRecord
    {
        f[0] = 0x3e800000u;
        fwdWeaponWeight = 0x3ecccccdu; // 0.4f
        f[1] = fwdWeaponWeight;
        fwdWeaponWeight2 = 0x3dcccccdu; // 0.1f
        f[2] = fwdWeaponWeight2;
        f[3] = 0x44960000u;
        weaponYawLimit5 = 0x3f060a92u; // 0.523599f
        f[4] = weaponYawLimit5;
        rearWeaponWeight = 0x3f0ccccdu; // 0.55f
        f[5] = rearWeaponWeight;
        rearWeaponWeight2 = 0x3d4ccccdu; // 0.05f
        f[6] = rearWeaponWeight2;
        rearWeaponWeight3 = 0x3e19999au; // 0.15f
        f[7] = rearWeaponWeight3;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = fwdWeaponWeight;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[4] = fwdWeaponWeight2;
        as<AiRecord>(aiBlock)->weapon1MaxRange = std::bit_cast<float>(static_cast<uint32_t>(0x44960000u));
        as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit5;
        as<AiRecord>(aiBlock)->rearWeaponWeight[2] = rearWeaponWeight;
        as<AiRecord>(aiBlock)->rearWeaponWeight[3] = rearWeaponWeight2;
        as<AiRecord>(aiBlock)->rearWeaponWeight[6] = 0x3e800000u;
        as<AiRecord>(aiBlock)->rearWeaponWeight[9] = rearWeaponWeight3;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = 0x3e800000u;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[7] = 0x3e800000u;
        call.leave(at, 0x44960000);
    }
    goto checkMode;
character2:
    // type: a1 AiRecord
    rearWeaponWeight4 = 0x3e19999au; // 0.15f
    f[0] = rearWeaponWeight4;
    fwdWeaponWeight3 = 0x3dcccccdu; // 0.1f
    f[5] = fwdWeaponWeight3;
    fwdWeaponWeight4 = 0x3ecccccdu; // 0.4f
    f[1] = fwdWeaponWeight4;
    call.leave(at, 0x3e800000); // 0.25f
    f[2] = 0x3e800000u;
    weaponYawLimit6 = 0x3e860a92u; // 0.261799f
    f[3] = weaponYawLimit6;
    rearWeaponWeight5 = 0x3f333333u; // 0.7f
    f[4] = rearWeaponWeight5;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = fwdWeaponWeight4;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = fwdWeaponWeight3;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[5] = 0x3e800000u;
    as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit6;
    as<AiRecord>(aiBlock)->rearWeaponWeight[6] = rearWeaponWeight5;
    as<AiRecord>(aiBlock)->rearWeaponWeight[11] = rearWeaponWeight4;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = fwdWeaponWeight3;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[7] = rearWeaponWeight4;
    as<AiRecord>(aiBlock)->rearWeaponWeight[1] = rearWeaponWeight4;
    goto checkMode;
character3:
    // type: a1 AiRecord
    {
        rearWeaponWeight6 = 0x3e19999au; // 0.15f
        f[3] = rearWeaponWeight6;
        weaponPitchLimit3 = 0x3f860a92u; // 1.0472f
        f[4] = weaponPitchLimit3;
        rearWeaponWeight7 = 0x3eb33333u; // 0.35f
        f[5] = rearWeaponWeight7;
        f[0] = 0x3f000000u;
        fwdWeaponWeight5 = 0x3dcccccdu; // 0.1f
        f[1] = fwdWeaponWeight5;
        f[2] = 0x3e800000u;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = 0x3f000000u;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[6] = fwdWeaponWeight5;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = 0x3e800000u;
        as<AiRecord>(aiBlock)->weaponPitchLimit[1] = weaponPitchLimit3;
        as<AiRecord>(aiBlock)->rearWeaponWeight[6] = rearWeaponWeight6;
        as<AiRecord>(aiBlock)->rearWeaponWeight[7] = rearWeaponWeight7;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[5] = rearWeaponWeight6;
        as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponPitchLimit3;
        as<AiRecord>(aiBlock)->rearWeaponWeight[1] = rearWeaponWeight7;
        as<AiRecord>(aiBlock)->rearWeaponWeight[5] = rearWeaponWeight6;
        call.leave(at, 0x3e800000);
    }
    goto checkMode;
character4:
    // type: a1 AiRecord
    fwdWeaponWeight6 = 0x3e4ccccdu; // 0.2f
    f[0] = fwdWeaponWeight6;
    fwdWeaponWeight7 = 0x3e19999au; // 0.15f
    f[1] = fwdWeaponWeight7;
    rearWeaponWeight8 = 0x3dcccccdu; // 0.1f
    f[2] = rearWeaponWeight8;
    weaponPitchLimit4 = 0x3f490fdbu; // 0.785398f
    f[3] = weaponPitchLimit4;
    rearWeaponWeight9 = 0x3ee66666u; // 0.45f
    f[4] = rearWeaponWeight9;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = fwdWeaponWeight7;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = fwdWeaponWeight6;
    as<AiRecord>(aiBlock)->weaponPitchLimit[1] = weaponPitchLimit4;
    as<AiRecord>(aiBlock)->rearWeaponWeight[8] = rearWeaponWeight8;
    as<AiRecord>(aiBlock)->rearWeaponWeight[10] = rearWeaponWeight9;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[6] = fwdWeaponWeight7;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[4] = fwdWeaponWeight6;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[5] = fwdWeaponWeight6;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = rearWeaponWeight8;
    as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponPitchLimit4;
    as<AiRecord>(aiBlock)->rearWeaponWeight[6] = rearWeaponWeight9;
    goto checkMode;
character5:
    // type: a1 AiRecord
    {
        f[5] = 0x3e800000u;
        rearWeaponWeight10 = 0x3e19999au; // 0.15f
        f[6] = rearWeaponWeight10;
        fwdWeaponWeight8 = 0x3ecccccdu; // 0.4f
        f[0] = fwdWeaponWeight8;
        fwdWeaponWeight9 = 0x3e4ccccdu; // 0.2f
        f[1] = fwdWeaponWeight9;
        weaponYawLimit7 = 0x3f060a92u; // 0.523599f
        f[2] = weaponYawLimit7;
        f[3] = 0x3f000000u;
        rearWeaponWeight11 = 0x3dcccccdu; // 0.1f
        f[4] = rearWeaponWeight11;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = fwdWeaponWeight8;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[5] = fwdWeaponWeight9;
        as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit7;
        as<AiRecord>(aiBlock)->rearWeaponWeight[1] = 0x3e800000u;
        as<AiRecord>(aiBlock)->rearWeaponWeight[2] = 0x3f000000u;
        as<AiRecord>(aiBlock)->rearWeaponWeight[4] = rearWeaponWeight11;
        as<AiRecord>(aiBlock)->rearWeaponWeight[10] = rearWeaponWeight10;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = 0x3e800000u;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[4] = rearWeaponWeight10;
        call.leave(at, 0x3f000000);
    }
    goto checkMode;
character6:
    // type: a1 AiRecord
    {
        f[0] = 0x3e800000u;
        fwdWeaponWeight10 = 0x3e19999au; // 0.15f
        f[1] = fwdWeaponWeight10;
        fwdWeaponWeight11 = 0x3e4ccccdu; // 0.2f
        f[2] = fwdWeaponWeight11;
        fwdWeaponWeight12 = 0x3dcccccdu; // 0.1f
        f[3] = fwdWeaponWeight12;
        fwdWeaponWeight13 = 0x3e99999au; // 0.3f
        f[4] = fwdWeaponWeight13;
        f[5] = 0x3f800000u;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = 0x3e800000u;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = fwdWeaponWeight10;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = fwdWeaponWeight11;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[6] = fwdWeaponWeight12;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[7] = fwdWeaponWeight13;
        as<AiRecord>(aiBlock)->rearWeaponWeight[6] = 0x3f800000u;
        call.leave(at, 0x3f800000);
    }
    goto checkMode;
character7:
    // type: a1 AiRecord
    rearWeaponWeight12 = 0x3dcccccdu; // 0.1f
    f[0] = rearWeaponWeight12;
    rearWeaponWeight13 = 0x3e19999au; // 0.15f
    f[1] = rearWeaponWeight13;
    call.leave(at, 0x3e800000); // 0.25f
    f[2] = 0x3e800000u;
    fwdWeaponWeight14 = 0x3e99999au; // 0.3f
    f[3] = fwdWeaponWeight14;
    fwdWeaponWeight15 = 0x3d4ccccdu; // 0.05f
    f[4] = fwdWeaponWeight15;
    weaponYawLimit8 = 0x3e32b8c3u; // 0.174533f
    f[5] = weaponYawLimit8;
    rearWeaponWeight14 = 0x3e4ccccdu; // 0.2f
    f[6] = rearWeaponWeight14;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = 0x3e800000u;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[5] = fwdWeaponWeight14;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[7] = fwdWeaponWeight15;
    as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit8;
    as<AiRecord>(aiBlock)->rearWeaponWeight[2] = rearWeaponWeight14;
    as<AiRecord>(aiBlock)->rearWeaponWeight[9] = rearWeaponWeight13;
    as<AiRecord>(aiBlock)->rearWeaponWeight[11] = rearWeaponWeight12;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[6] = rearWeaponWeight12;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = rearWeaponWeight13;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = rearWeaponWeight13;
    as<AiRecord>(aiBlock)->rearWeaponWeight[3] = rearWeaponWeight12;
    as<AiRecord>(aiBlock)->rearWeaponWeight[4] = rearWeaponWeight13;
    as<AiRecord>(aiBlock)->rearWeaponWeight[6] = rearWeaponWeight12;
    as<AiRecord>(aiBlock)->rearWeaponWeight[8] = rearWeaponWeight12;
    as<AiRecord>(aiBlock)->rearWeaponWeight[10] = rearWeaponWeight12;
    goto checkMode;
character8:
    // type: a1 AiRecord
    rearWeaponWeight15 = 0x3e4ccccdu; // 0.2f
    f[0] = rearWeaponWeight15;
    rearWeaponWeight16 = 0x3dcccccdu; // 0.1f
    f[4] = rearWeaponWeight16;
    fwdWeaponWeight16 = 0x3e99999au; // 0.3f
    f[1] = fwdWeaponWeight16;
    call.leave(at, 0x3e800000); // 0.25f
    f[2] = 0x3e800000u;
    rearWeaponWeight17 = 0x3ee66666u; // 0.45f
    f[3] = rearWeaponWeight17;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = fwdWeaponWeight16;
    as<AiRecord>(aiBlock)->rearWeaponWeight[1] = rearWeaponWeight15;
    as<AiRecord>(aiBlock)->rearWeaponWeight[3] = rearWeaponWeight16;
    as<AiRecord>(aiBlock)->rearWeaponWeight[4] = 0x3e800000u;
    as<AiRecord>(aiBlock)->rearWeaponWeight[6] = rearWeaponWeight17;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = rearWeaponWeight15;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[4] = rearWeaponWeight15;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[5] = rearWeaponWeight15;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[6] = rearWeaponWeight16;
    goto checkMode;
character9:
    // type: a1 AiRecord
    {
        rearWeaponWeight18 = 0x3e4ccccdu; // 0.2f
        f[0] = rearWeaponWeight18;
        rearWeaponWeight19 = 0x3eb33333u; // 0.35f
        f[5] = rearWeaponWeight19;
        f[1] = 0x3e800000u;
        f[2] = 0x428c0000u;
        weaponYawLimit9 = 0x3e32b8c3u; // 0.174533f
        f[3] = weaponYawLimit9;
        rearWeaponWeight20 = 0x3ee66666u; // 0.45f
        f[4] = rearWeaponWeight20;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = 0x3e800000u;
        as<AiRecord>(aiBlock)->weapon1MinRange = 0x428c0000u;
        as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit9;
        as<AiRecord>(aiBlock)->rearWeaponWeight[1] = rearWeaponWeight20;
        as<AiRecord>(aiBlock)->rearWeaponWeight[4] = rearWeaponWeight19;
        as<AiRecord>(aiBlock)->rearWeaponWeight[6] = rearWeaponWeight18;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = rearWeaponWeight19;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[5] = rearWeaponWeight18;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[4] = rearWeaponWeight18;
        call.leave(at, 0x428c0000);
    }
    goto checkMode;
character10:
    // type: a1 AiRecord
    rearWeaponWeight21 = 0x3e99999au; // 0.3f
    f[6] = rearWeaponWeight21;
    rearWeaponWeight22 = 0x3e19999au; // 0.15f
    f[7] = rearWeaponWeight22;
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = 0x3f000000u;
    fwdWeaponWeight17 = 0x3d4ccccdu; // 0.05f
    f[1] = fwdWeaponWeight17;
    weaponYawLimit10 = 0x3dfa35deu; // 0.122173f
    f[2] = weaponYawLimit10;
    weaponPitchLimit5 = 0x3e860a92u; // 0.261799f
    f[3] = weaponPitchLimit5;
    rearWeaponWeight23 = 0x3eb33333u; // 0.35f
    f[4] = rearWeaponWeight23;
    rearWeaponWeight24 = 0x3e4ccccdu; // 0.2f
    f[5] = rearWeaponWeight24;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = 0x3f000000u;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = fwdWeaponWeight17;
    as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit10;
    as<AiRecord>(aiBlock)->weaponPitchLimit[1] = weaponPitchLimit5;
    as<AiRecord>(aiBlock)->rearWeaponWeight[1] = rearWeaponWeight23;
    as<AiRecord>(aiBlock)->rearWeaponWeight[2] = rearWeaponWeight21;
    as<AiRecord>(aiBlock)->rearWeaponWeight[5] = rearWeaponWeight24;
    as<AiRecord>(aiBlock)->rearWeaponWeight[6] = rearWeaponWeight22;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[7] = rearWeaponWeight21;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[5] = rearWeaponWeight22;
    goto checkMode;
character11:
    // type: a1 AiRecord
    {
        rearWeaponWeight25 = 0x3dcccccdu; // 0.1f
        f[0] = rearWeaponWeight25;
        fwdWeaponWeight18 = 0x3d4ccccdu; // 0.05f
        f[7] = fwdWeaponWeight18;
        fwdWeaponWeight19 = 0x3f19999au; // 0.6f
        f[1] = fwdWeaponWeight19;
        fwdWeaponWeight20 = 0x3e4ccccdu; // 0.2f
        f[2] = fwdWeaponWeight20;
        weaponYawLimit11 = 0x40490fdbu; // 3.14159f
        f[3] = weaponYawLimit11;
        f[4] = 0x42c80000u;
        f[5] = 0x3f000000u;
        rearWeaponWeight26 = 0x3e99999au; // 0.3f
        f[6] = rearWeaponWeight26;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = fwdWeaponWeight19;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = fwdWeaponWeight20;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = fwdWeaponWeight18;
        as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit11;
        as<AiRecord>(aiBlock)->weapon1MaxRange = std::bit_cast<float>(static_cast<uint32_t>(0x42c80000u));
        as<AiRecord>(aiBlock)->rearWeaponWeight[1] = 0x3f000000u;
        as<AiRecord>(aiBlock)->rearWeaponWeight[6] = rearWeaponWeight25;
        as<AiRecord>(aiBlock)->rearWeaponWeight[11] = rearWeaponWeight26;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[4] = rearWeaponWeight25;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[6] = fwdWeaponWeight18;
        as<AiRecord>(aiBlock)->weapon1MinRange = 0;
        as<AiRecord>(aiBlock)->rearWeaponWeight[4] = rearWeaponWeight25;
        call.leave(at, 0x3f000000);
    }
    goto checkMode;
character12:
    // type: a1 AiRecord
    {
        rearWeaponWeight27 = 0x3dcccccdu; // 0.1f
        f[0] = rearWeaponWeight27;
        f[1] = 0x3f000000u;
        f[2] = 0x3e800000u;
        fwdWeaponWeight21 = 0x3e19999au; // 0.15f
        f[3] = fwdWeaponWeight21;
        rearWeaponWeight28 = 0x3f19999au; // 0.6f
        f[4] = rearWeaponWeight28;
        rearWeaponWeight29 = 0x3e4ccccdu; // 0.2f
        f[5] = rearWeaponWeight29;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = 0x3f000000u;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[4] = 0x3e800000u;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[5] = fwdWeaponWeight21;
        as<AiRecord>(aiBlock)->rearWeaponWeight[2] = rearWeaponWeight28;
        as<AiRecord>(aiBlock)->rearWeaponWeight[5] = rearWeaponWeight27;
        as<AiRecord>(aiBlock)->rearWeaponWeight[11] = rearWeaponWeight29;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = rearWeaponWeight27;
        as<AiRecord>(aiBlock)->rearWeaponWeight[4] = rearWeaponWeight27;
        call.leave(at, 0x3e800000);
    }
    goto checkMode;
character13:
    // type: a1 AiRecord
    rearWeaponWeight30 = 0x3e4ccccdu; // 0.2f
    f[8] = rearWeaponWeight30;
    fwdWeaponWeight22 = 0x3eb33333u; // 0.35f
    f[0] = fwdWeaponWeight22;
    fwdWeaponWeight23 = 0x3ecccccdu; // 0.4f
    f[1] = fwdWeaponWeight23;
    fwdWeaponWeight24 = 0x3d4ccccdu; // 0.05f
    f[2] = fwdWeaponWeight24;
    weaponYawLimit12 = 0x3e32b8c3u; // 0.174533f
    f[3] = weaponYawLimit12;
    weaponPitchLimit6 = 0x3eb2b8c3u; // 0.349066f
    f[4] = weaponPitchLimit6;
    call.leave(at, 0x3e800000); // 0.25f
    f[5] = 0x3e800000u;
    rearWeaponWeight31 = 0x3dcccccdu; // 0.1f
    f[6] = rearWeaponWeight31;
    rearWeaponWeight32 = 0x3ee66666u; // 0.45f
    f[7] = rearWeaponWeight32;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[7] = fwdWeaponWeight22;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = fwdWeaponWeight23;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = fwdWeaponWeight24;
    as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit12;
    as<AiRecord>(aiBlock)->weaponPitchLimit[1] = weaponPitchLimit6;
    as<AiRecord>(aiBlock)->rearWeaponWeight[1] = 0x3e800000u;
    as<AiRecord>(aiBlock)->rearWeaponWeight[2] = rearWeaponWeight31;
    as<AiRecord>(aiBlock)->rearWeaponWeight[7] = rearWeaponWeight32;
    as<AiRecord>(aiBlock)->rearWeaponWeight[11] = rearWeaponWeight30;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = rearWeaponWeight30;
    goto checkMode;
character14:
    // type: a1 AiRecord
    fwdWeaponWeight25 = 0x3ecccccdu; // 0.4f
    f[0] = fwdWeaponWeight25;
    fwdWeaponWeight26 = 0x3e99999au; // 0.3f
    f[1] = fwdWeaponWeight26;
    call.leave(at, 0x3e800000); // 0.25f
    f[2] = 0x3e800000u;
    fwdWeaponWeight27 = 0x3d4ccccdu; // 0.05f
    f[3] = fwdWeaponWeight27;
    rearWeaponWeight33 = 0x3f0ccccdu; // 0.55f
    f[4] = rearWeaponWeight33;
    rearWeaponWeight34 = 0x3dcccccdu; // 0.1f
    f[5] = rearWeaponWeight34;
    rearWeaponWeight35 = 0x3eb33333u; // 0.35f
    f[6] = rearWeaponWeight35;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = fwdWeaponWeight25;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[6] = fwdWeaponWeight26;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[7] = 0x3e800000u;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = fwdWeaponWeight27;
    as<AiRecord>(aiBlock)->rearWeaponWeight[1] = rearWeaponWeight33;
    as<AiRecord>(aiBlock)->rearWeaponWeight[5] = rearWeaponWeight34;
    as<AiRecord>(aiBlock)->rearWeaponWeight[7] = rearWeaponWeight35;
    goto checkMode;
character15:
    // type: a1 AiRecord
    {
        f[0] = 0x3f800000u;
        weaponYawLimit13 = 0x40490fdbu; // 3.14159f
        f[1] = weaponYawLimit13;
        f[2] = 0x447a0000u;
        as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit13;
        as<AiRecord>(aiBlock)->weapon1MaxRange = std::bit_cast<float>(static_cast<uint32_t>(0x447a0000u));
        as<AiRecord>(aiBlock)->rearWeaponWeight[1] = 0x3f800000u;
        as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = 0x3f800000u;
        call.leave(at, 0x447a0000);
    }
    goto checkMode;
character17:
    // type: a1 AiRecord
    rearWeaponWeight36 = 0x3f333333u; // 0.7f
    f[2] = rearWeaponWeight36;
    rearWeaponWeight37 = 0x3e99999au; // 0.3f
    f[3] = rearWeaponWeight37;
    weaponYawLimit14 = 0x40490fdbu; // 3.14159f
    f[0] = weaponYawLimit14;
    call.leave(at, 0x43fa0000); // 500.0f
    f[1] = 0x43fa0000u;
    as<AiRecord>(aiBlock)->weaponYawLimit[1] = weaponYawLimit14;
    as<AiRecord>(aiBlock)->weapon1MaxRange = std::bit_cast<float>(static_cast<uint32_t>(0x43fa0000u));
    as<AiRecord>(aiBlock)->rearWeaponWeight[1] = rearWeaponWeight36;
    as<AiRecord>(aiBlock)->rearWeaponWeight[6] = rearWeaponWeight37;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = rearWeaponWeight36;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = rearWeaponWeight37;
    goto checkMode;
character16:
    // type: a1 AiRecord
    fwdWeaponWeight28 = 0x3dcccccdu; // 0.1f
    f[0] = fwdWeaponWeight28;
    fwdWeaponWeight29 = 0x3f4ccccdu; // 0.8f
    f[1] = fwdWeaponWeight29;
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = 0x3f800000u;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[1] = fwdWeaponWeight29;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[3] = fwdWeaponWeight28;
    as<AiRecord>(aiBlock)->rearWeaponWeight[1] = 0x3f800000u;
    as<AiRecord>(aiBlock)->fwdWeaponWeight[2] = fwdWeaponWeight28;
checkMode:
    {
        const uint32_t levelBase = call.reg(t5) + 0x1b0000u;
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        call.leave(v0, 8);
        call.leave(v1, 4);
        call.leave(a0, level);
    }
    if (wide(level) != 4ull)
    {
        if (wide(level) != 8ull)
        {
            call.jumpGuest(kAiInitWeapons, {argIn64(a0, call.reg64(t4))});
            return;
        }
    }
    {
        const uint32_t weaponOffset = call.reg(a2) << 2;
        const uint32_t weaponTableAt = aiBlock + 0x17c;
        const uint32_t aiRecord = weaponTableAt + weaponOffset;
        {
             // type: aiRecord AiRecord 0x17c
            const uint32_t weapon0MaxRange = as<AiRecord>(aiRecord - 0x17c)->weapon0MaxRange;
            const uint32_t doubledMaxRange = bozo::fadd(ctx, weapon0MaxRange, weapon0MaxRange);
            as<AiRecord>(aiRecord - 0x17c)->weapon0MaxRange = doubledMaxRange;
            f[0] = doubledMaxRange;
        }
        call.leave(v0, aiRecord);
        call.leave(v1, weaponOffset);
    }
    call.jumpGuest(kAiInitWeapons, {argIn64(a0, call.reg64(t4))});
    return;
}
TMB_RESUMES(0x100a38, 0x100a78u, 0x100aa8u, 0x100be0u, 0x100c34u, 0x100c78u, 0x100cc4u, 0x100d08u, 0x100d54u, 0x100d90u, 0x100df0u, 0x100e30u, 0x100e78u, 0x100ec8u, 0x100f24u, 0x100f68u, 0x100fbcu, 0x100ffcu, 0x101024u, 0x101058u);
TMB_WAITS(0x100a38);
// void Vehicle::aiUpdateInputs(void): one frame of a computer driver's inputs. vehicleSaveAndClearPadFlags(this);
// +0x595 = 0 when the driver (+0x2008) is in state 3 (+4) or the character (+0x20ac) is 1..17 other than 16 (the jump
// table at 0x4e4820). The controls (+0x2004) +0x418 = 0. With +0x20bc set, two or more views (viewGetNumViews) and
// the game's +0x1a8000 block's +0x6650 under 4, pad 1 drives the view: +0x585 = inputGetInput(1, 1); input 0x40
// toggles the point of view (TogglePOV(game, +0x20c0)) once per press, latched by +0x479; with +0x585 set and +0x597
// clear, input 0x80 makes viewToggleSplitScreen(1, 0) and the game's +0x1504b0 = viewGetNumViews(), else +0x585 = 0.
// Then the controls' +0x430 += the frame time (+0x20c8), +0x47c = 0, aiUpdateDrivingMode and aiUpdateAttack. A driver
// in a state other than 0: with the controls' +0x5cc set and the driver's +0x258 0, its +0x250 = 0, +0x258 = 1,
// +0x254 = 0; aiOkToHuntUsingLOS answering: aiHuntUsingLOS and the driver's +0x228 and +0x244 += the frame time; else
// its +0x1a8 at least 0.366667 and driverUpdate(driver). Then with +0x1790 at 3 or more: +0x434 under 60 clears
// +0x588, +0x58b, +0x58d, +0x58e; else with +0x1ef8 0: +0x586 = +0x58c = 1, +0x58e = the driver's +0x2a4 byte, +0x58d
// = its +0x2a4 word ^ 1, +0x588 = +0x58b = 0. Under 3 with +0x474 set, a controls +0x470 of 0 becomes +0x474 when
// 0.17 < +0x280. While the controls' +0x470 is not 0: the driver's +0x19c * 0.6 < +0x2d4 clears +0x588 and +0x58b,
// and +0x470 counts down by the frame time (not under 0). Last, with +0x58b set the controls' +0x48c counts up by the
// frame time and +0x410 = 100.0, else +0x48c = 0. s0 this, a2 the controls.
TMB_ROUTINE(0x1014a0, "aiUpdateInputs__7Vehicle", calls, none)
{
    uint32_t desiredSpeed;
    uint32_t desiredSpeed2;
    uint32_t driftVectorX;
    uint32_t c0_17;
    uint64_t flags478Byte1;
    uint64_t padButtonsByte7;
    uint32_t performing;
    uint32_t driftRecoverClock2;
    uint32_t reactionDelay;
    uint32_t gameModeBelow4;
    uint32_t aiUpdateInputsJumps;
    uint32_t drivingMode;
    uint32_t drivingMode2;
    uint32_t hasCamera;
    uint32_t turningToShoot;
    uint32_t rollOverTimeBelow60;
    uint32_t driftRecoverClock;
    uint32_t characterMinus1Below17;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCharacterTable = 0x4e4820, kPovButton = 0x40, kSplitButton = 0x80, kAiOkToHuntUsingLOS = 0x1035f0, kAiHuntUsingLOS = 0x1036a0, kAiUpdateDrivingMode = 0x1045e0, kAiUpdateAttack = 0x104818, kTogglePOV = 0x1082c8, kDriverUpdate = 0x126008, kVehicleSaveAndClearPadFlags = 0x1af010, kInputGetInput = 0x1d8770, kViewGetNumViews = 0x1fdb80, kViewToggleSplitScreen = 0x1fe348, kPadSaved = 0x1014b4, kGotViews = 0x101510, kGotPadButton = 0x101548, kGotPovButton = 0x101558, kPovToggled = 0x101584, kGotSplitButton = 0x1015c0, kSplitToggled = 0x1015d4, kGotViewsAgain = 0x1015dc, kDrivingUpdated = 0x101618, kAttackUpdated = 0x101620, kHuntChecked = 0x101660, kHunted = 0x101670, kDriverUpdated = 0x1016b8, kByCharacter = 0x1014c8, kClearFlag = 0x1014f4, kControls = 0x1014f8, kPovUnlatched = 0x10158c, kReloadPadButton = 0x10159c, kSplit = 0x1015a0, kReloadControls = 0x1015f8, kDrive = 0x1015fc, kHuntCheck = 0x101658, kNoHunt = 0x101698, kUpdateDriver = 0x1016b0, kFlags = 0x1016bc, kStartFlags = 0x1016ec, kRecover = 0x101724, kFlagsCleared = 0x10175c, kCountdown = 0x101760, kCountdownCheck = 0x101764, kSpeedCheck = 0x101770, kCountDown = 0x10179c, kBoost = 0x1017b0, kBoostCheck = 0x1017b4, kDone = 0x1017d8
    };
    const RegVar jumpTablePage{call, v0}; // v0, role 3
    const RegVar numViews{call, v0}; // v0, role 7
    const RegVar singleView{call, v0}; // v0, role 8
    const RegVar povButton{call, v0}; // v0, role 11
    const RegVar padMaskByte{call, v0}; // v0, role 13,16
    const RegVar splitButton{call, v0}; // v0, role 18
    const RegVar mayHunt{call, v0}; // v0, role 28
    const RegVar contact{call, v0}; // v0, role 33
    const RegVar contactBelow3{call, v0}; // v0, role 34
    const RegVar isAirborne{call, v0}; // v0, role 37
    const RegVar driveByte5{call, v0}; // v0, role 38
    const RegVar driverRec{call, v0}; // v0, role 44
    const RegVar recoverClock{call, v0}; // v0, role 46
    const RegVar driveByte3{call, v0}; // v0, role 48
    const RegVar povPressed{call, v1}; // v1, role 10
    const RegVar characterIndex{call, a0}; // a0, role 3
    const RegVar driverPtr{call, a0}; // a0, role 17
    const RegVar vehicle{call, s0}; // s0, role 1
    const RegVar aiRecord{call, a2}; // a2
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPadSaved:
        goto padSaved;
    case kByCharacter:
        goto byCharacter;
    case kClearFlag:
        goto clearFlag;
    case kControls:
        goto controls;
    case kGotViews:
        goto gotViews;
    case kGotPadButton:
        goto gotPadButton;
    case kGotPovButton:
        goto gotPovButton;
    case kPovToggled:
        goto povToggled;
    case kPovUnlatched:
        goto povUnlatched;
    case kReloadPadButton:
        goto reloadPadButton;
    case kSplit:
        goto split;
    case kGotSplitButton:
        goto gotSplitButton;
    case kSplitToggled:
        goto splitToggled;
    case kGotViewsAgain:
        goto gotViewsAgain;
    case kReloadControls:
        goto reloadControls;
    case kDrive:
        goto drive;
    case kDrivingUpdated:
        goto drivingUpdated;
    case kAttackUpdated:
        goto attackUpdated;
    case kHuntCheck:
        goto huntCheck;
    case kHuntChecked:
        goto huntChecked;
    case kHunted:
        goto hunted;
    case kNoHunt:
        goto noHunt;
    case kUpdateDriver:
        goto updateDriver;
    case kDriverUpdated:
        goto driverUpdated;
    case kFlags:
        goto flags;
    case kStartFlags:
        goto startFlags;
    case kRecover:
        goto recover;
    case kFlagsCleared:
        goto flagsCleared;
    case kCountdown:
        goto countdown;
    case kCountdownCheck:
        goto countdownCheck;
    case kSpeedCheck:
        goto speedCheck;
    case kCountDown:
        goto countDown;
    case kBoost:
        goto boost;
    case kBoostCheck:
        goto boostCheck;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    vehicle.setFull(call.reg64(a0));
    self = vehicle;
    if (call.callGuest(8, kVehicleSaveAndClearPadFlags, kPadSaved)) return;
padSaved:
    {
        const uint32_t driver = as<Vehicle>(self)->driver;
        drivingMode = as<Driver>(driver)->drivingMode;
        call.leave(v0, driver);
        call.leave(v1, drivingMode);
        call.leave(a0, 3);
    }
    if (wide(drivingMode) == 3ull)
    {
        as<Vehicle>(self)->padButtonsByte5 = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
    }
byCharacter:
    {
        const uint32_t character = as<Vehicle>(self)->character;
        const uint32_t characterMinus1 = character - 0x1;
        characterMinus1Below17 = wide(characterMinus1) < 0x11ull;
        jumpTablePage = 0x4e0000;
        call.leave(v1, characterMinus1Below17);
        characterIndex = characterMinus1;
    }
    if (wide(characterMinus1Below17) == 0)
        goto controls;
    {
        const uint32_t jumpOffset = characterIndex << 2;
        const uint32_t jumpTable = jumpTablePage + 0x4820; // kCharacterTable
        const uint32_t jumpEntryAt = jumpOffset + jumpTable;
        aiUpdateInputsJumps = element<&GameConst::aiUpdateInputsJumps>(jumpEntryAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, aiUpdateInputsJumps);
    }
    {
        const uint32_t target = aiUpdateInputsJumps;
        switch (target) { case 0x1014f4: goto clearFlag; case 0x1014f8: goto controls; default: break; }
        call.jumpGuest(target);
        return;
    }
clearFlag:
    as<Vehicle>(self)->padButtonsByte5 = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
controls:
    {
        const uint32_t ai = as<Vehicle>(self)->ai;
        hasCamera = as<Vehicle>(self)->hasCamera;
        as<AiRecord>(ai)->fireMode = 0;
        call.leave(v0, hasCamera);
        aiRecord = ai;
    }
    if (wide(hasCamera) == 0)
        goto drive;
     if (call.callGuest(8, kViewGetNumViews, kGotViews)) return;
gotViews:
    singleView = static_cast<int64_t>(numViews.full()) < 2;
    if (singleView.full() != 0)
    {
        aiRecord = as<Vehicle>(self)->ai;
        goto drive;
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t gameModeBase = game + 0x1a8000u;
        const uint32_t gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        gameModeBelow4 = static_cast<int64_t>(wide(gameMode)) < 4;
        call.leave(v0, gameModeBase);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, gameModeBelow4);
    }
    if (wide(gameModeBelow4) == 0)
    {
        aiRecord = as<Vehicle>(self)->ai;
        goto drive;
    }
    if (call.callGuest(8, kInputGetInput, kGotPadButton, {argIn(a0, 1), argIn(a1, 1)})) return;
gotPadButton:
    as<Vehicle>(self)->padMask1 = call.reg(v0);
    if (call.callGuest(8, kInputGetInput, kGotPovButton, {argIn(a0, kPovButton), argIn(a1, 1)})) return;
gotPovButton:
    povPressed = 0 < povButton.full();
    flags478Byte1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->flags478Byte1));
    call.leave64(v0, flags478Byte1);
    if (flags478Byte1 != 0)
    {
        padMaskByte.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->padMask1)));
        if (povPressed.full() == 0)
            goto split;
        if (padMaskByte.full() == 0)
        {
            aiRecord = as<Vehicle>(self)->ai;
            goto drive;
        }
        if (call.callGuest(8, kTogglePOV, kPovToggled, {argIn(a0, sdata->game), argIn(a1, as<Vehicle>(self)->viewIndex)})) return;
    povToggled:
        as<Vehicle>(self)->flags478Byte1 = 0;
    }
    else
    {
    povUnlatched:
        if (call.reg64(v1) != 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->padMask1)));
            goto split;
        }
        as<Vehicle>(self)->flags478Byte1 = 1u;
    }
reloadPadButton:
    padMaskByte.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->padMask1)));
split:
    if (padMaskByte.full() == 0)
    {
        aiRecord = as<Vehicle>(self)->ai;
    }
    else
    {
        padButtonsByte7 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->padButtonsByte7));
        call.leave64(v0, padButtonsByte7);
        if (padButtonsByte7 != 0)
        {
            aiRecord = as<Vehicle>(self)->ai;
            goto drive;
        }
        if (call.callGuest(8, kInputGetInput, kGotSplitButton, {argIn(a0, kSplitButton), argIn(a1, 1)})) return;
    gotSplitButton:
        if (splitButton.full() == 0)
        {
            as<Vehicle>(self)->padMask1 = 0;
        }
        else
        {
            if (call.callGuest(8, kViewToggleSplitScreen, kSplitToggled, {argIn(a0, 1), argIn(a1, 0)})) return;
        splitToggled:
             if (call.callGuest(8, kViewGetNumViews, kGotViewsAgain)) return;
        gotViewsAgain:
            {
                const uint32_t game2 = sdata->game;
                const uint32_t ai2 = as<Vehicle>(self)->ai;
                const uint32_t cameraBase = game2 + 0x14c0d0u;
                // type: cameraBase TheGame 0x14c0d0
                element<&TheGame::camera>(cameraBase).viewCount = call.reg(v0);
                call.leave64(v1, 0x14c0d0ull);
                call.leave(a0, cameraBase);
                aiRecord = ai2;
            }
            goto drive;
        }
    reloadControls:
        aiRecord = as<Vehicle>(self)->ai;
    }
drive:
    {
        const uint32_t timeSinceHit = as<AiRecord>(aiRecord)->timeSinceHit;
        const uint64_t vehicleSaved = vehicle.full();
        const uint32_t frameTime = as<Vehicle>(self)->frameTime;
        const uint32_t timeSinceHit2 = timeSinceHit + frameTime;
        as<AiRecord>(aiRecord)->timeSinceHit = timeSinceHit2;
        as<Vehicle>(self)->flags478Byte4 = 0;
        call.leave(v0, timeSinceHit2);
        call.leave(v1, frameTime);
        if (call.callGuest(8, kAiUpdateDrivingMode, kDrivingUpdated, {argIn64(a0, vehicleSaved)})) return;
    }
drivingUpdated:
    if (call.callGuest(8, kAiUpdateAttack, kAttackUpdated, {argIn64(a0, vehicle.full())})) return;
attackUpdated:
    {
        const uint32_t driver2 = as<Vehicle>(self)->driver;
        drivingMode2 = as<Driver>(driver2)->drivingMode;
        call.leave(v0, drivingMode2);
        driverPtr = driver2;
    }
    if (wide(drivingMode2) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->contactMode);
        goto flags;
    }
    {
        const uint32_t ai3 = as<Vehicle>(self)->ai;
        turningToShoot = as<AiRecord>(ai3)->turningToShoot;
        call.leave(v0, ai3);
        call.leave(v1, turningToShoot);
    }
    if (wide(turningToShoot) != 0)
    {
        performing = as<Driver>(driverPtr)->performing;
        {
            const bool c = wide(performing) != 0;
            call.leave(v0, 1);
            if (c)
                goto huntCheck;
        }
        as<Driver>(driverPtr)->turning = 0;
        as<Driver>(driverPtr)->performing = call.reg(v0);
        as<Driver>(driverPtr)->movingBetweenPoints = 0;
    }
huntCheck:
    if (call.callGuest(8, kAiOkToHuntUsingLOS, kHuntChecked, {argIn64(a0, vehicle.full())})) return;
huntChecked:
    if (mayHunt.full() == 0)
    {
        call.leave(v0, as<Vehicle>(self)->driver);
    }
    else
    {
        if (call.callGuest(8, kAiHuntUsingLOS, kHunted, {argIn64(a0, vehicle.full())})) return;
    hunted:
        {
            const uint32_t driver3 = as<Vehicle>(self)->driver;
            const uint32_t frameTime2 = as<Vehicle>(self)->frameTime;
            const uint32_t modeTime = as<Driver>(driver3)->modeTime;
            const uint32_t repathTimer = as<Driver>(driver3)->repathTimer;
            const uint32_t modeTime2 = modeTime + frameTime2;
            as<Driver>(driver3)->modeTime = modeTime2;
            const uint32_t frameTime3 = as<Vehicle>(self)->frameTime;
            const uint32_t repathTimer2 = repathTimer + frameTime3;
            as<Driver>(driver3)->repathTimer = repathTimer2;
            call.leave(v0, modeTime2);
            call.leave(v1, frameTime3);
            call.leave(a0, repathTimer2);
            call.leave(a1, driver3);
        }
        goto driverUpdated;
    }
noHunt:
    desiredSpeed = 0x3ebbbbbcu; // 0.366667f
    f[1] = desiredSpeed;
    desiredSpeed2 = as<Driver>(call.reg(v0))->desiredSpeed;
    f[0] = desiredSpeed2;
    bozo::fcompare(ctx, bozo::ps2f::lt(desiredSpeed2, desiredSpeed));
    if (bozo::fcond(ctx))
    {
        as<Driver>(call.reg(v0))->desiredSpeed = desiredSpeed;
    }
updateDriver:
    if (call.callGuest(8, kDriverUpdate, kDriverUpdated, {argIn(a0, as<Vehicle>(self)->driver)})) return;
driverUpdated:
    contact = as<Vehicle>(self)->contactMode;
flags:
    contactBelow3 = static_cast<int64_t>(contact.full()) < 3;
    if (contactBelow3.full() != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->drifting)));
    }
    else
    {
        {
            const uint32_t rollOverTime = as<Vehicle>(self)->rollOverTime;
            rollOverTimeBelow60 = static_cast<int64_t>(wide(rollOverTime)) < 60;
            call.leave(v0, rollOverTimeBelow60);
        }
        if (wide(rollOverTimeBelow60) == 0)
        {
            isAirborne = as<Vehicle>(self)->airborne;
        }
        else
        {
            as<Vehicle>(self)->padDriveByte6 = 0;
            as<Vehicle>(self + 0x2)->padDriveByte3 = 0;
            as<Vehicle>(self)->padDriveByte = 0;
            as<Vehicle>(self)->padDriveByte3 = 0;
            goto flagsCleared;
        }
    startFlags:
        aiRecord = as<Vehicle>(self)->ai;
        if (isAirborne.full() != 0)
            goto countdown;
        {
            const uint32_t driver4 = as<Vehicle>(self)->driver;
            const uint32_t turnRightByte = as<Driver>(driver4)->turnRightByte;
            as<Vehicle>(self)->driftButton = 1u;
            as<Vehicle>(self + 0x2)->padDriveByte4 = turnRightByte;
            const uint32_t turnRight = as<Driver>(driver4)->turnRight;
            as<Vehicle>(self + 0x1)->padDriveByte3 = 1u;
            const uint64_t padDriveByte5 = wide(turnRight) ^ 0x1ull;
            as<Vehicle>(self - 0x3)->padDriveByte3 = 0;
            as<Vehicle>(self)->padDriveByte5 = static_cast<uint32_t>(padDriveByte5);
            as<Vehicle>(self)->padDriveByte3 = 0;
            driveByte5.setFull(padDriveByte5);
            call.leave(v1, turnRightByte);
            call.leave(a0, driver4);
            call.leave(a1, 1);
        }
        goto countdown;
    }
recover:
    aiRecord = as<Vehicle>(self)->ai;
    if (driveByte5.full() == 0)
        goto countdown;
    driftRecoverClock2 = as<AiRecord>(aiRecord)->driftRecoverClock;
    call.leave(v0, driftRecoverClock2);
    if (wide(driftRecoverClock2) != 0)
    {
        call.leave(v0, as<Vehicle>(self)->driver);
        goto speedCheck;
    }
    driftVectorX = as<Vehicle>(self)->driftVectorX;
    f[1] = driftVectorX;
    c0_17 = 0x3e2e147bu; // 0.17f
    f[0] = c0_17;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_17, driftVectorX));
    if (!bozo::fcond(ctx))
        goto countdownCheck;
    reactionDelay = as<AiRecord>(aiRecord)->reactionDelay;
    call.leave(v0, reactionDelay);
    as<AiRecord>(aiRecord)->driftRecoverClock = reactionDelay;
    goto countdown;
flagsCleared:
    aiRecord = as<Vehicle>(self)->ai;
countdown:
    call.leave(v0, as<AiRecord>(aiRecord)->driftRecoverClock);
countdownCheck:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->padDriveByte3);
        goto boostCheck;
    }
    driverRec = as<Vehicle>(self)->driver;
speedCheck:
    {
        const uint32_t c0_6 = 0x3f19999au; // 0.6f
        const uint32_t speedLimit = as<Driver>(driverRec)->speedLimit;
        const uint32_t absSpeed = as<Vehicle>(self)->absSpeed;
        const uint32_t slowSpeedLimit = bozo::fmul(ctx, speedLimit, c0_6);
        bozo::fcompare(ctx, bozo::ps2f::lt(slowSpeedLimit, absSpeed));
        f[0] = slowSpeedLimit;
        f[1] = absSpeed;
        f[2] = c0_6;
    }
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<AiRecord>(aiRecord)->driftRecoverClock);
    }
    else
    {
        as<Vehicle>(self)->padDriveByte = 0;
        as<Vehicle>(self)->padDriveByte3 = 0;
        recoverClock = as<AiRecord>(aiRecord)->driftRecoverClock;
    }
countDown:
    {
        const uint32_t frameTime4 = as<Vehicle>(self)->frameTime;
        driftRecoverClock = recoverClock - frameTime4;
        as<AiRecord>(aiRecord)->driftRecoverClock = driftRecoverClock;
        call.leave(v0, driftRecoverClock);
        call.leave(v1, frameTime4);
    }
    if (static_cast<int64_t>(wide(driftRecoverClock)) < 0)
    {
        as<AiRecord>(aiRecord)->driftRecoverClock = 0;
    }
boost:
    driveByte3 = as<Vehicle>(self)->padDriveByte3;
boostCheck:
    if (driveByte3.full() == 0)
    {
        as<AiRecord>(aiRecord)->turboTime = 0;
    }
    else
    {
        const uint32_t turboTime = as<AiRecord>(aiRecord)->turboTime;
        const uint32_t frameTime5 = as<Vehicle>(self)->frameTime;
        f[0] = 0x42c80000u;
        const uint32_t turboTime2 = turboTime + frameTime5;
        as<AiRecord>(aiRecord)->turboTime = turboTime2;
        as<Vehicle>(self)->turbo = 0x42c80000u;
        call.leave(at, 0x42c80000);
        call.leave(v0, turboTime2);
        call.leave(v1, frameTime5);
    }
done:
    return finish();
}
TMB_RESUMES(0x1014a0, 0x1014b4u, 0x1014c8u, 0x1014f4u, 0x1014f8u, 0x101510u, 0x101548u, 0x101558u, 0x101584u, 0x10158cu, 0x10159cu, 0x1015a0u, 0x1015c0u, 0x1015d4u, 0x1015dcu, 0x1015f8u, 0x1015fcu, 0x101618u, 0x101620u, 0x101658u, 0x101660u, 0x101670u, 0x101698u, 0x1016b0u, 0x1016b8u, 0x1016bcu, 0x1016ecu, 0x101724u, 0x10175cu, 0x101760u, 0x101764u, 0x101770u, 0x10179cu, 0x1017b0u, 0x1017b4u, 0x1017d8u);
TMB_PORT_ORIGINAL(0x1014a0);
TMB_WAITS(0x1014a0);
