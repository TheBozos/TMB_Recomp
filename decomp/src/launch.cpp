// TMB decompilation: launch, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::GameData;
using tmb::decomp::records::HierCsPool;
#include "records/Combo.h"
using tmb::decomp::records::Combo;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Launcher.h"
using tmb::decomp::records::Launcher;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/PtrCell.h"
#include "records/hierswitch.h"
#include "records/AnimHandle.h"
#include "records/hierhead.h"
#include "records/Camera.h"
#include "records/GameConst.h"
#include "frames/launch.h"
#include "records/ShellInfo.h"
#include "records/TakeHitDat.h"
#include "records/Weapon.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::PtrCell;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::AnimHandle;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::Camera;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::ShellInfo;
using tmb::decomp::element;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::Weapon;
using tmb::decomp::records::FVector;

// RequestAnimation__8Launcherii
TMB_ROUTINE(0x14c1e0, "RequestAnimation__8Launcherii", leaf, v0)
{
    const uint32_t launcher = call.arg(0);
    as<Launcher>(launcher)->animRequestWeapon = static_cast<int32_t>(call.arg(1));
    as<Launcher>(launcher)->animRequestPending = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    as<Launcher>(launcher)->animRequestDelay = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
    call.ret(1u);
}

// ---- Hand-drafted routines (drafts/n) ---------------------------------------------------------------------------

// int Launcher::GetNumWeapons(void): the sum of the eight counts at +0x188 (a word each).
TMB_ROUTINE(0x151550, "GetNumWeapons__8Launcher", calls, none)
{
    uint32_t v1Value;
    const uint32_t launcher = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kLoop = 0x151560;
    if (call.from == 0)
    {
        // type: a0 Launcher
        call.leave(a0, launcher + 0x188);
        call.leave(a1, 0);
        call.leave(v1, 7);
    }
    else if (call.from != kLoop)
        return;
    // a0 the count, a1 the sum, v1 the counts left after this one.
    for (;;)
    {
        {
            const uint32_t v0Value = call.read<uint32_t>(call.reg(a0));
            v1Value = call.reg(v1) - 1;
            const uint32_t a0Value = call.reg(a0) + 4;
            const uint32_t a1Value = call.reg(a1) + v0Value;
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave(a0, a0Value);
            call.leave(a1, a1Value);
        }
        if (static_cast<int32_t>(v1Value) < 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.move(v0, a1);
}
TMB_RESUMES(0x151550, 0x151560u);

// int Launcher::GetWeaponMapping(int weapon): the weapon's slot by the jump table at 0x4e7190: 0..4 map to
// themselves, 6 to 10, 7 to 5, 8 to 6; 5 to 7 when the launcher's +0x10c is 11 or 13, 8 when it is 12, else 5; 9
// and over (unsigned) to themselves. Leaves a2 this, v1 the table entry's address and a0 its target (or +0x10c).
TMB_ROUTINE(0x14c140, "GetWeaponMapping__8Launcheri", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kTable = 0x4e7190;
    constexpr uint32_t kSpecial = 0x14c1a0; // the table's target for weapon 5
    call.move(a2, a0);
    const uint64_t weapon = call.reg64(a1);
    if (weapon >= 9)
    {
        call.move(v0, a1);
        return;
    }
    call.leave(v0, kTable);
    call.leave(v1, kTable + (static_cast<uint32_t>(weapon) << 2));
    const uint32_t target = element<&GameConst::getWeaponMappingJumps>(call.reg(v1));
    call.leave(a0, target);
    // The table: 0x14c168 (0), 0x14c170 (1), 0x14c178 (2), 0x14c180 (3), 0x14c188 (4), 0x14c1a0 (special),
    // 0x14c1d0 (10), 0x14c190 (5), 0x14c198 (6).
    static constexpr struct
    {
        uint32_t target;
        uint32_t slot;
    } kSlots[] = {{0x14c168, 0}, {0x14c170, 1}, {0x14c178, 2}, {0x14c180, 3}, {0x14c188, 4},
                  {0x14c1d0, 10}, {0x14c190, 5}, {0x14c198, 6}};
    for (const auto &k : kSlots)
        if (target == k.target)
        {
            call.leave(v0, k.slot);
            return;
        }
    if (target != kSpecial)
    {
        call.jumpGuest(target);
        return;
    }
    const uint64_t mode = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<Launcher>(call.reg(a2))->weaponVariant[5])));
    call.leave(a0, static_cast<uint32_t>(mode));
    if (mode == 11 || mode == 13)
        call.leave(v0, 7);
    else if (mode == 12)
        call.leave(v0, 8);
    else
        call.move(v0, a1);
}

// int Launcher::ComputeWarningShot(Vehicle *shooter, Vehicle *target, float side): the aim point (+0x6d0) of a
// warning shot at the target, by the shooter's heading against the target's (their cs's +0x68, the difference
// bounded by boundFAngle in sp), the target's floats +0x3b8, +0x39c and +0x3b0 giving the point (mathfSetFVector):
// within pi/4 (0x4f8b18) (+0x3b8 * -2 for a positive side, else +0x3b8 * 2; +0x39c; +0x39c + 5); within 3pi/4
// (0x4f8b1c) (0; +0x3b0 + 10; +0x39c + 5); beyond (+0x3b8 * 2 for a positive side, else * -2; 0; +0x39c + 5). Nothing without a shooter or a target. s0 the target, s1 this, f20 the side.
TMB_ROUTINE(0x14bfc0, "ComputeWarningShot__8LauncherP7VehicleT1f", calls, none)
{
    uint64_t a2Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kBoundFAngle = 0x1bffc8, kSetVector = 0x1dc008;
    constexpr uint32_t kBounded = 0x14c008, kSetAhead = 0x14c078, kSetSide = 0x14c0bc, kSetBehind = 0x14c0f8,
                       kSetBehindBack = 0x14c124;
    constexpr uint32_t kQuarterPi = 0x4f8b18, kThreeQuarterPi = 0x4f8b1c;
    constexpr uint32_t kMinusTwo = 0xc0000000, kFive = 0x40a00000, kTen = 0x41200000;
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        {
            as<LauncherComputeWarningShotFrame>(call.sp())->savedF20 = f[20];
            const uint64_t a0Value2 = call.reg64(a0);
            self = static_cast<uint32_t>(a0Value2);
            a2Value = call.reg64(a2);
            vehicle = static_cast<uint32_t>(a2Value);
            f[20] = f[12];
            call.leave64(s0, a2Value);
            call.leave64(s1, a0Value2);
        }
        if (call.reg64(a1) == 0)
            break;
        call.leave(a0, call.sp());
        if (a2Value == 0)
            break;
        {
            const uint32_t hierCsPool = as<Vehicle>(call.reg(a1))->cs;
            // type: hierCsPool HierCsPool
            const uint32_t hierCsPool2 = as<Vehicle>(vehicle)->cs;
            // type: hierCsPool2 HierCsPool
            f[1] = as<HierCsPool>(hierCsPool)->yaw;
            f[0] = as<HierCsPool>(hierCsPool2)->yaw;
            f[0] = bozo::fsub(ctx, f[0], f[1]);
            as<LauncherComputeWarningShotFrame>(call.sp())->headingDiff = f[0];
            call.leave(v0, hierCsPool2);
            call.leave(v1, hierCsPool);
        }
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    }
    case kBounded:
    {
        const uint32_t target = vehicle;
        f[0] = as<LauncherComputeWarningShotFrame>(call.sp())->headingDiff;
        f[1] = call.read<uint32_t>(kQuarterPi);
        f[2] = f[0] & 0x7fffffffu;
        uint32_t returnAt;
        if (less(f[2], f[1]))
        {
            // Ahead.
            f[0] = 0;
            const bool positive = less(f[0], f[20]);
            call.leave(a0, self + 0x6d0);
            f[13] = as<Vehicle>(target)->topHeightMid;
            if (positive)
            {
                {
                    f[0] = as<Vehicle>(target)->bodyWidth;
                    const uint32_t atValue = kMinusTwo;
                    f[12] = kMinusTwo;
                    const uint32_t atValue2 = kFive;
                    f[14] = kFive;
                    f[12] = bozo::fmul(ctx, f[0], f[12]);
                    call.leave(at, atValue2);
                }
            }
            else
            {
                f[12] = as<Vehicle>(target)->bodyWidth;
                call.leave(at, kFive);
                f[14] = kFive;
                f[12] = bozo::fadd(ctx, f[12], f[12]);
            }
            f[14] = bozo::fadd(ctx, f[13], f[14]);
            returnAt = kSetAhead;
        }
        else
        {
            f[0] = call.read<uint32_t>(kThreeQuarterPi);
            const bool side = less(f[2], f[0]);
            call.leave(a0, self + 0x6d0);
            if (side)
            {
                {
                    f[1] = as<Vehicle>(target)->topHeightMid;
                    f[0] = as<Vehicle>(target)->bodyFrontY;
                    const uint32_t atValue3 = kTen;
                    f[13] = kTen;
                    const uint32_t atValue4 = kFive;
                    f[14] = kFive;
                    f[13] = bozo::fadd(ctx, f[0], f[13]);
                    f[12] = 0;
                    f[14] = bozo::fadd(ctx, f[1], f[14]);
                    returnAt = kSetSide;
                    call.leave(at, atValue4);
                }
            }
            else
            {
                // Behind.
                f[13] = 0;
                if (less(f[13], f[20]))
                {
                    f[14] = as<Vehicle>(target)->topHeightMid;
                    f[12] = as<Vehicle>(target)->bodyWidth;
                    call.leave(at, kFive);
                    f[0] = kFive;
                    f[12] = bozo::fadd(ctx, f[12], f[12]);
                    f[14] = bozo::fadd(ctx, f[14], f[0]);
                    returnAt = kSetBehind;
                }
                else
                {
                    {
                        f[1] = as<Vehicle>(target)->topHeightMid;
                        const uint32_t a0Value = self + 0x6d0;
                        f[0] = as<Vehicle>(target)->bodyWidth;
                        const uint32_t atValue5 = kMinusTwo;
                        f[12] = kMinusTwo;
                        const uint32_t atValue6 = kFive;
                        f[14] = kFive;
                        f[12] = bozo::fmul(ctx, f[0], f[12]);
                        f[14] = bozo::fadd(ctx, f[1], f[14]);
                        returnAt = kSetBehindBack;
                        call.leave(at, atValue6);
                        call.leave(a0, a0Value);
                    }
                }
            }
        }
        if (call.callGuest(8, kSetVector, returnAt))
            return;
        break;
    }
    case kSetAhead:
    case kSetSide:
    case kSetBehind:
    case kSetBehindBack:
        break;
    default:
        return;
    }
    f[20] = as<LauncherComputeWarningShotFrame>(call.sp())->savedF20;
    call.close64(0x50, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x14bfc0, 0x14c008u, 0x14c078u, 0x14c0bcu, 0x14c0f8u, 0x14c124u);

// Vehicle *Launcher::GetClosestCar(_fvector *position, Vehicle *self): the closest of the game's vehicles (game +
// 0x2d00 each, their count game + 0x1b3db4) by mathfManhatDist from the position to each one's +0x1d0, under 10000
// (0x4f8b14), skipping self and those whose state (+0x580) is 0 or 3; when the launcher's state (+0x0) is 5, none
// unless it is under 50. s0 the vehicle, s1 the closest, s2 its offset, s3 the count, s4 the index, s5 self, s6 the
// position, s7 3, fp this, f20 the closest distance.
TMB_ROUTINE(0x14bea0, "GetClosestCar__8LauncherP8_fvectorP7Vehicle", calls, v0)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, fp = 30, ra = 31
    };
    constexpr uint32_t kManhatDist = 0x1dbb28, kLoop = 0x14bf08, kMeasured = 0x14bf34;
    constexpr uint32_t kFirst = 1; // the first vehicle, entered from the entry
    constexpr uint32_t kFarthest = 0x4f8b14, kVehicleSize = 0x2d00, kFifty = 0x42480000;
    uint32_t vehicleCountSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(fp); // what fp holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t from = call.from;
    switch (from)
    {
    case 0:
    {
        call.open64(0xb0, {{fp, 0x80}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s1, 0x10}, {ra, 0x90}, {s7, 0x70},
                           {s2, 0x20}, {s0, 0}, {s3, 0x30}});
        const uint32_t game = sdata->game;
        {
            {
                const uint32_t v0Value = game + 0x1b0000;
                const uint64_t a0Value = call.reg64(a0);
                const uint64_t a1Value = call.reg64(a1);
                const uint64_t a2Value = call.reg64(a2);
                as<LauncherGetClosestCarFrame>(call.sp())->savedF20 = f[20];
                const uint32_t vehicleCount = fieldAt<&TheGame::vehicleCount>(v0Value + 0x3db4);
                f[20] = call.read<uint32_t>(kFarthest);
                vehicleCountSaved = vehicleCount;
                const uint64_t s5Value = a2Value;
                const uint64_t s6Value = a1Value;
                const uint64_t fpValue = a0Value;
                self = static_cast<uint32_t>(fpValue);
                call.leave(v0, v0Value);
                call.leave(v1, game);
                call.leave(s1, 0);
                call.leave(s3, vehicleCount);
                call.leave(s4, 0);
                call.leave64(s5, s5Value);
                call.leave64(s6, s6Value);
                call.leave64(fp, fpValue);
            }
        }
        if (static_cast<int32_t>(vehicleCountSaved) <= 0)
            break; // from stays 0: no vehicle to look at
        call.leave(s7, 3);
        call.leave(s2, 0);
        from = kFirst; // v1 already the game
        break;
    }
    case kLoop:
    case kMeasured:
        break;
    default:
        return;
    }
    if (from != 0)
        for (;;)
        {
            if (from == kLoop)
                call.leave(v1, sdata->game);
            if (from != kMeasured)
            {
                call.leave(s0, call.reg(v1) + call.reg(s2));
                bool skip = call.reg64(s0) == call.reg64(s5);
                if (!skip)
                {
                    call.leave(v0, as<Vehicle>(call.reg(s0))->state);
                    skip = call.reg64(v0) == call.reg64(s7);
                }
                bool measure = false;
                if (!skip)
                {
                    call.move(a0, s6);
                    measure = call.reg64(v0) != 0;
                }
                if (measure)
                {
                    call.leave(a1, call.reg(s0) + 0x1d0);
                    if (call.callGuest(8, kManhatDist, kMeasured))
                        return;
                    from = kMeasured;
                }
            }
            if (from == kMeasured)
            {
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
                if (bozo::fcond(ctx))
                {
                    f[20] = f[0];
                    call.move(s1, s0);
                }
            }
            call.leave(s4, call.reg(s4) + 1);
            const bool more = static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(call.reg64(s3));
            call.leave(v0, more);
            call.leave(s2, call.reg(s2) + kVehicleSize);
            if (!more)
                break;
            if (call.checkpoint(32, kLoop))
                return;
            from = kLoop;
        }
    call.leave(v1, as<Launcher>(self)->weapon);
    const bool aiming = call.reg64(v1) == 5;
    call.move(v0, s1);
    if (aiming)
    {
        call.leave(at, kFifty);
        f[0] = kFifty;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
        if (!bozo::fcond(ctx))
            call.leave(v0, 0);
    }
    f[20] = as<LauncherGetClosestCarFrame>(call.sp())->savedF20;
    call.close64(0xb0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                        {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x14bea0, 0x14bf08u, 0x14bf34u);

// void Launcher::UpdateSpectre(Vehicle *vehicle): the locked target's (+0x2f4) word +0x24bc cleared; then, when the
// launcher's state (+0x0) is 1 and it has ammunition (+0x188 above 0), a new lock (GetLockOn into +0x2f4 within
// SPECTRE_MISSILE_LOCK_ANGLE, the position at sp) whose target gets +0x24bc 1. s0 this, s1 the state.
TMB_ROUTINE(0x1504c8, "UpdateSpectre__8LauncherP7Vehicle", calls, none)
{
    uint32_t weapon2;
    enum
    {
        v0 = 2, a0 = 4, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kGetLockOn = 0x14ba40, kLocked = 0x150514;
    uint32_t launcher = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t weapon = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x40, {{s0, 0x10}, {ra, 0x30}, {s1, 0x20}});
        call.move(s0, a0);
        launcher = call.reg(s0);
        const uint32_t self = launcher;
        const uint32_t locked = as<Launcher>(self)->specialTarget;
        // type: locked Vehicle
        call.leave(v0, locked);
        if (locked != 0)
            as<Vehicle>(locked)->targeted = 0;
        {
            weapon2 = as<Launcher>(self)->weapon;
            weapon = weapon2;
            call.leave(v0, 1);
            call.leave(s1, weapon2);
        }
        if (wide(weapon2) != 1)
            return call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
        call.leave(v0, as<Launcher>(self)->weaponAmmo[1]);
        f[12] = sdata->SPECTRE_MISSILE_LOCK_ANGLE;
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
        call.move(a0, s0);
        call.leave(a2, self + 0x2f4);
        call.leave(a3, call.sp());
        if (call.callGuest(8, kGetLockOn, kLocked))
            return;
    }
    else if (call.from != kLocked)
        return;
    // type: s0 Launcher
    const uint32_t locked = as<Launcher>(launcher)->specialTarget;
    // type: locked Vehicle
    call.leave(a0, locked);
    if (locked != 0)
        as<Vehicle>(locked)->targeted = weapon;
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1504c8, 0x150514u);

// ---- Drafts (drafts/ag): Launcher's per-weapon updates, written by hand from the lifted ones ----

// void Launcher::UpdateZoomies(Vehicle *vehicle): one zoomie each SKILL_ZOOMIE_LAUNCH_DELAY frames. The frame count
// (+0x25c) goes up and +0x94 is cleared; on a multiple of the delay (the original's division trap kept) the launch
// point (launcher +0x4c0 through the vehicle's cs +0x2018 matrix +0x20, plus the vehicle's position +0x1d0) goes to
// +0x620, a lock is looked for (GetLockOn within ZOOMIE_MISSILE_LOCK_ANGLE, target and point at sp+0x10/+0x14) and
// weapon 13 is made (TheGame::CreateWeapon). Past (SKILL_ZOOMIE_COUNT - 1) * delay frames the salvo ends: +0x258 and
// +0x4 cleared, then with the vehicle's byte +0x48c set the reticle timers (+0x214..+0x224, +0x198 1, +0x10c 11,
// reticle times * 60) and StartAnimation(5, 1.0); else DecrementWeaponCount(vehicle, 5) and ReverseAnimation(5, 2.0, 0).
// s0 this, s1 the vehicle.
TMB_ROUTINE(0x14d238, "UpdateZoomies__8LauncherP7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298,     // mathfMulTransVec__FPA3_A3_fP8_fvectorT1
        kAddVector = 0x1daef0,       // mathfAddVector__FP8_fvectorT0T0
        kGetLockOn = 0x14ba40,       // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
        kCreateWeapon = 0x1515b8,    // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
        kStartAnimation = 0x14c1f8,  // StartAnimation__8LauncherP7Vehicleif
        kDecrementCount = 0x1515a8,  // DecrementWeaponCount__7TheGameP7Vehiclei
        kReverseAnimation = 0x14c958, // ReverseAnimation__8LauncherP7Vehicleifi
        kDivided = 0x14d274,
        kTransformed = 0x14d294,
        kAdded = 0x14d2a4,
        kLocked = 0x14d2bc,
        kCreated = 0x14d2d4,
        kStarted = 0x14d354,
        kDecremented = 0x14d36c,
        kReversed = 0x14d388,
    };
    constexpr uint32_t kOne = 0x3f800000, kTwo = 0x40000000;
    constexpr uint32_t kZoomie = 13, kZoomieAnimation = 5;
    uint32_t launcher = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}});
        call.move(s0, a0);
        launcher = call.reg(s0);
        const uint32_t self = launcher;
        const uint32_t delay = sdata->SKILL_ZOOMIE_LAUNCH_DELAY;
        call.leave(a0, delay);
        const uint32_t frames = as<Launcher>(self)->zoomieFrames + 1;
        call.leave(v0, frames);
        as<LauncherUpdateZoomiesFrame>(call.sp())->target = 0;
        as<LauncherUpdateZoomiesFrame>(call.sp())->lockPoint = 0;
        bozo::div(ctx->hi, ctx->lo, frames, delay);
        as<Launcher>(self)->zoomieFrames = frames;
        as<Launcher>(self)->fireTimer = 0;
        if (delay == 0)
        {
            ctx->pc = 0x14d270u;
            bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
        }
    }
        [[fallthrough]];
    case kDivided:
        call.leave64(v1, ctx->hi);
        call.move(s1, a1);
        vehicle = call.reg(s1);
        if (call.reg64(v1) != 0)
            goto counted;
        call.leave(a0, as<Vehicle>(vehicle)->cs + 0x20);
        call.leave(a1, launcher + 0x4c0);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kMulTransVec, kTransformed))
            return;
        [[fallthrough]];
    case kTransformed:
        call.leave(a0, launcher + 0x620);
        call.leave(a1, vehicle + 0x1d0);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        f[12] = sdata->ZOOMIE_MISSILE_LOCK_ANGLE;
        call.move(a0, s0);
        call.move(a1, s1);
        call.leave(a2, call.sp() + offsetof(LauncherUpdateZoomiesFrame, target));
        call.leave(a3, call.sp() + offsetof(LauncherUpdateZoomiesFrame, lockPoint));
        if (call.callGuest(8, kGetLockOn, kLocked))
            return;
        [[fallthrough]];
    case kLocked:
        call.leave(a0, sdata->game);
        call.leave(a1, kZoomie);
        call.leave(a3, as<LauncherUpdateZoomiesFrame>(call.sp())->target);
        call.move(a2, s1);
        call.leave(t0, as<LauncherUpdateZoomiesFrame>(call.sp())->lockPoint);
        if (call.callGuest(8, kCreateWeapon, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        call.leave(a0, sdata->SKILL_ZOOMIE_LAUNCH_DELAY);
    counted:
    {
        const uint32_t self = launcher;
        call.leave(v1, as<Launcher>(self)->zoomieFrames);
        call.leave(v0, sdata->SKILL_ZOOMIE_COUNT - 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)) ? 1 : 0);
        if (call.reg(v0) == 0)
            break;
        as<Launcher>(self)->zoomiesActive = 0;
        as<Launcher>(self)->fireBackward = 0;
        call.leave(v0, static_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte4));
        call.leave(a3, sdata->SKILL_RETICLE_TIME);
        if (call.reg(v0) != 0)
        {
            call.leave(v0, 60);
            call.leave(v1, sdata->SKILL_INSIDE_RETICLE_TIME);
            call.leave(t1, 1);
            call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), 60));
            call.leave(t0, 11);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 60));
            as<Launcher>(self)->skillShotCharging = 0;
            as<Launcher>(self)->skillTargetInReticle = 0;
            call.move(a0, s0);
            as<Launcher>(self)->skillInsideTime = 0;
            call.move(a1, s1);
            call.leave(at, kOne);
            f[12] = kOne;
            call.leave(a2, kZoomieAnimation);
            as<Launcher>(self)->weaponAmmo[5] = 1;
            as<Launcher>(self)->weaponVariant[5] = 11;
            as<Launcher>(self)->skillReticleTimer = call.reg(a3);
            as<Launcher>(self)->skillInsideTimeMax = call.reg(v1);
            if (call.callGuest(8, kStartAnimation, kStarted))
                return;
            break;
        }
        call.leave(a0, sdata->game);
        call.move(a1, s1);
        call.leave(a2, kZoomieAnimation);
        if (call.callGuest(8, kDecrementCount, kDecremented))
            return;
    }
        [[fallthrough]];
    case kDecremented:
        call.leave(at, kTwo);
        f[12] = kTwo;
        call.move(a0, s0);
        call.move(a1, s1);
        call.leave(a2, kZoomieAnimation);
        call.leave(a3, 0);
        if (call.callGuest(8, kReverseAnimation, kReversed))
            return;
        break;
    case kStarted:
    case kReversed:
        break;
    default:
        return;
    }
    call.close64(0x50, {{ra, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x14d238, 0x14d274u, 0x14d294u, 0x14d2a4u, 0x14d2bcu, 0x14d2d4u, 0x14d354u, 0x14d36cu, 0x14d388u);
TMB_WAITS(0x14d238);

// void Launcher::UpdateHearse(Vehicle *vehicle): the gun turret's aim. The closest car (GetClosestCar from the
// vehicle's position +0x1d0) goes to +0x2f4; with one, its word +0x24bc is set to 1, the gun tip (hearseOriginToRot
// with hearseRotToGunTip's z added, through the vehicle's cs +0x2018 matrix +0x20, plus the position) is aimed at the
// target's position (mathfRotationFromPointToPoint into sp+0..+8), the angles taken relative to the cs's
// orientation (+0x60..+0x68, each bounded by boundFAngle) and the turret's angles eased towards them
// (smoothEasyInAngle into +0x290 at 0.1/0.0001 and into +0x298 with the cs's negated +0x64 stored at +0x294). With
// none the angles ease back to 0 (0.02/0.0001). Then the turret's matrix (+0x2a0's +0x10) is rebuilt from the angles
// (mathfRotMatrixRPHNoTrans). s0 the gun-tip vector (sp+0x10), s1 this, s2 the vehicle, s3 its position; f20-f22
// the easing constants.
TMB_ROUTINE(0x150e68, "UpdateHearse__8LauncherP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetClosestCar = 0x14bea0, // GetClosestCar__8LauncherP8_fvectorP7Vehicle
        kCopyVector = 0x1daf88,    // mathfCopyVector__FP8_fvectorT0
        kMulTransVec = 0x1da298,   // mathfMulTransVec__FPA3_A3_fP8_fvectorT1
        kAddVector = 0x1daef0,     // mathfAddVector__FP8_fvectorT0T0
        kPointToPoint = 0x1dbd58,  // mathfRotationFromPointToPoint__FP8_fvectorT0T0
        kBoundAngle = 0x1bffc8,    // boundFAngle__FPf
        kEaseAngle = 0x1ee258,     // smoothEasyInAngle__Fffff
        kRotMatrix = 0x1db4c0,     // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
        kFound = 0x150ea4,
        kCopied = 0x150ecc,
        kTransformed = 0x150efc,
        kAdded = 0x150f0c,
        kAimed = 0x150f20,
        kBoundRoll = 0x150f3c,
        kBoundPitch = 0x150f58,
        kBound0 = 0x150f94,
        kBound1 = 0x150f9c,
        kBound2 = 0x150fa4,
        kEasedPitch = 0x150fb8,
        kEasedPitchIdle = 0x150ff8,
        kEasedYaw = 0x151020,
        kRebuilt = 0x151034,
    };
    constexpr int16_t kTenth = -0x61f8, kTiny = -0x61f4;         // 0.1f, 0.0001f (literals off gp)
    constexpr int16_t kIdleRate = -0x61f0, kIdleTiny = -0x61ec;  // 0.02f, 0.0001f
    constexpr uint32_t kSign = 0x80000000u;
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    // type: s2 Vehicle
    const auto cs = [&] { return as<Vehicle>(vehicle)->cs; };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xa0, {{s2, 0x50}, {s3, 0x60}, {s1, 0x40}, {ra, 0x70}, {s0, 0x30}});
        {
            {
                const uint64_t a1Value = call.reg64(a1);
                const uint32_t s3Value = static_cast<uint32_t>(a1Value) + 0x1d0;
                const uint64_t a0Value = call.reg64(a0);
                as<LauncherUpdateHearseFrame>(call.sp())->savedF22 = f[22];
                as<LauncherUpdateHearseFrame>(call.sp())->savedF21 = f[21];
                as<LauncherUpdateHearseFrame>(call.sp())->savedF20 = f[20];
                const uint64_t a2Value = a1Value;
                const uint64_t s1Value = a0Value;
                self = static_cast<uint32_t>(s1Value);
                const uint64_t s2Value = a1Value;
                vehicle = static_cast<uint32_t>(s2Value);
                call.leave(a1, s3Value);
                call.leave64(a2, a2Value);
                call.leave64(s1, s1Value);
                call.leave64(s2, s2Value);
                call.leave(s3, s3Value);
            }
        }
        if (call.callGuest(8, kGetClosestCar, kFound))
            return;
    }
        [[fallthrough]];
    case kFound:
    {
        call.move(v1, v0);
        const uint32_t target = call.reg(v1);
        // type: target Vehicle
        as<Launcher>(self)->specialTarget = target;
        if (call.reg64(v1) == 0)
            goto idle;
        call.leave(s0, call.sp() + offsetof(LauncherUpdateHearseFrame, gunTip));
        call.leave(v0, 1);
        as<Vehicle>(target)->targeted = 1;
        call.leave(a1, sym::hearseOriginToRot);
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
    }
        [[fallthrough]];
    case kCopied:
        f[21] = call.read<uint32_t>(call.gpRelative(kTenth));
        call.leave(v0, 0x240000);
        f[0] = as<LauncherUpdateHearseFrame>(call.sp())->tipZ;
        f[1] = call.read<uint32_t>(sym::hearseRotToGunTip + 8);
        call.move(a1, s0);
        call.leave(a0, cs());
        call.move(a2, s0);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        f[20] = call.read<uint32_t>(call.gpRelative(kTiny));
        call.leave(a0, call.reg(a0) + 0x20);
        as<LauncherUpdateHearseFrame>(call.sp())->tipZ = f[0];
        if (call.callGuest(8, kMulTransVec, kTransformed))
            return;
        [[fallthrough]];
    case kTransformed:
        call.move(a1, s3);
        call.move(a0, s0);
        call.move(a2, s0);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        call.move(a1, s0);
        call.move(a0, sp);
        call.leave(a2, as<Launcher>(self)->specialTarget + 0x1d0);
        if (call.callGuest(8, kPointToPoint, kAimed))
            return;
        [[fallthrough]];
    case kAimed:
        call.leave(v0, cs());
        // type: v0 HierCsPool
        call.leave(a0, call.sp() + offsetof(LauncherUpdateHearseFrame, boundedHeading));
        f[0] = as<LauncherUpdateHearseFrame>(call.sp())->aimHeading;
        f[1] = as<HierCsPool>(call.reg(v0))->yaw;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherUpdateHearseFrame>(call.sp())->boundedHeading = f[0];
        if (call.callGuest(8, kBoundAngle, kBoundRoll))
            return;
        [[fallthrough]];
    case kBoundRoll:
        call.leave(v0, cs());
        // type: v0 HierCsPool
        call.leave(a0, call.sp() + offsetof(LauncherUpdateHearseFrame, boundedPitch));
        f[0] = as<LauncherUpdateHearseFrame>(call.sp())->aimPitch;
        f[1] = as<HierCsPool>(call.reg(v0))->pitch;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherUpdateHearseFrame>(call.sp())->boundedPitch = f[0];
        if (call.callGuest(8, kBoundAngle, kBoundPitch))
            return;
        [[fallthrough]];
    case kBoundPitch:
    {
        // The aim relative to the cs's orientation, each angle bounded.
        const uint32_t frame = cs();
        // type: frame HierCsPool
        const uint32_t aim = call.sp();
        call.leave(v0, frame);
        call.move(a0, sp);
        f[1] = as<LauncherUpdateHearseFrame>(aim)->aimPitch;
        f[0] = as<HierCsPool>(frame)->pitch;
        f[2] = as<LauncherUpdateHearseFrame>(aim)->aimRoll;
        f[1] = bozo::fsub(ctx, f[1], f[0]);
        f[3] = as<LauncherUpdateHearseFrame>(aim)->aimHeading;
        as<LauncherUpdateHearseFrame>(aim)->aimPitch = f[1];
        f[0] = as<HierCsPool>(frame)->roll;
        f[2] = bozo::fsub(ctx, f[2], f[0]);
        as<LauncherUpdateHearseFrame>(aim)->aimRoll = f[2];
        f[0] = as<HierCsPool>(frame)->yaw;
        f[3] = bozo::fsub(ctx, f[3], f[0]);
        as<LauncherUpdateHearseFrame>(aim)->aimHeading = f[3];
        if (call.callGuest(8, kBoundAngle, kBound0))
            return;
    }
        [[fallthrough]];
    case kBound0:
        call.leave64(a0, call.reg64(sp) | 4);
        if (call.callGuest(8, kBoundAngle, kBound1))
            return;
        [[fallthrough]];
    case kBound1:
        call.leave64(a0, call.reg64(sp) | 8);
        if (call.callGuest(8, kBoundAngle, kBound2))
            return;
        [[fallthrough]];
    case kBound2:
        f[12] = as<Launcher>(self)->turretAngleX;
        f[14] = f[21];
        f[13] = as<LauncherUpdateHearseFrame>(call.sp())->aimPitch;
        f[15] = f[20];
        if (call.callGuest(8, kEaseAngle, kEasedPitch))
            return;
        [[fallthrough]];
    case kEasedPitch:
        as<Launcher>(self)->turretAngleX = f[0];
        f[14] = f[21];
        call.leave(v0, cs());
        // type: v0 HierCsPool
        f[15] = f[20];
        f[13] = as<LauncherUpdateHearseFrame>(call.sp())->aimHeading;
        f[0] = as<HierCsPool>(call.reg(v0))->roll;
        f[12] = as<Launcher>(self)->turretAngleZ;
        goto yaw;
    idle:
        // No target: the angles ease back to zero.
        f[20] = 0;
        f[21] = call.read<uint32_t>(call.gpRelative(kIdleRate));
        f[22] = call.read<uint32_t>(call.gpRelative(kIdleTiny));
        f[13] = f[20];
        f[12] = as<Launcher>(self)->turretAngleX;
        f[14] = f[21];
        f[15] = f[22];
        if (call.callGuest(8, kEaseAngle, kEasedPitchIdle))
            return;
        [[fallthrough]];
    case kEasedPitchIdle:
        as<Launcher>(self)->turretAngleX = f[0];
        f[13] = f[20];
        call.leave(v0, cs());
        // type: v0 HierCsPool
        f[14] = f[21];
        f[12] = as<Launcher>(self)->turretAngleZ;
        f[15] = f[22];
        f[0] = as<HierCsPool>(call.reg(v0))->roll;
    yaw:
        f[0] ^= kSign;
        as<Launcher>(self)->turretAngleY = f[0];
        if (call.callGuest(8, kEaseAngle, kEasedYaw))
            return;
        [[fallthrough]];
    case kEasedYaw:
        as<Launcher>(self)->turretAngleZ = f[0];
        call.leave(a0, as<Launcher>(self)->turretNode_23e0 + 0x10);
        call.leave(a1, self + 0x290);
        if (call.callGuest(8, kRotMatrix, kRebuilt))
            return;
        [[fallthrough]];
    case kRebuilt:
        break;
    default:
        return;
    }
    f[22] = as<LauncherUpdateHearseFrame>(call.sp())->savedF22;
    f[21] = as<LauncherUpdateHearseFrame>(call.sp())->savedF21;
    f[20] = as<LauncherUpdateHearseFrame>(call.sp())->savedF20;
    call.close64(0xa0, {{ra, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
}
TMB_RESUMES(0x150e68, 0x150ea4u, 0x150eccu, 0x150efcu, 0x150f0cu, 0x150f20u, 0x150f3cu, 0x150f58u, 0x150f94u,
            0x150f9cu, 0x150fa4u, 0x150fb8u, 0x150ff8u, 0x151020u, 0x151034u);

// void Launcher::UpdateTanker(Vehicle *vehicle): the turret's aim, as UpdateHearse's. The closest car (GetClosestCar
// from the vehicle's position +0x1d0) goes to +0x2f4; with one, the turret's frame (the cs +0x2018 orientation
// +0x60..+0x68 with the vehicle's turret angle +0x1ecc added to the third, bounded; mathfRotMatrixRPH at sp+0x30) puts
// tankerOriginToRot plus the position at sp+0x10, aimed at the target's position (sp+0..+8). A first angle off the
// cs's +0x60 by more than 0.349 (in magnitude) is clamped to that, then the aim made relative (the third angle to
// +0x68 plus the turret angle), bounded, and the angles at +0x290 and +0x298 eased (smoothEasyInAngle 0.15/0.0001),
// +0x294 cleared. Then the turret's matrix (+0x2a0's +0x10) is rebuilt (mathfRotMatrixRPHNoTrans). s0 the vector in
// hand, s1 the frame matrix, s2 the vehicle, s3 this, s4 the vehicle's position; f20/f21 the easing constants.
TMB_ROUTINE(0x151358, "UpdateTanker__8LauncherP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetClosestCar = 0x14bea0, // GetClosestCar__8LauncherP8_fvectorP7Vehicle
        kCopyVector = 0x1daf88,    // mathfCopyVector__FP8_fvectorT0
        kRotMatrixRPH = 0x1db230,  // mathfRotMatrixRPH__FPA3_fP8_fvector
        kMulTransVec = 0x1da298,   // mathfMulTransVec__FPA3_A3_fP8_fvectorT1
        kAddVector = 0x1daef0,     // mathfAddVector__FP8_fvectorT0T0
        kPointToPoint = 0x1dbd58,  // mathfRotationFromPointToPoint__FP8_fvectorT0T0
        kBoundAngle = 0x1bffc8,    // boundFAngle__FPf
        kEaseAngle = 0x1ee258,     // smoothEasyInAngle__Fffff
        kRotMatrix = 0x1db4c0,     // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
        kFound = 0x151394,
        kCopied = 0x1513b0,
        kBoundTurret = 0x1513cc,
        kFramed = 0x1513dc,
        kTransformed = 0x1513f4,
        kAdded = 0x151404,
        kAimed = 0x151418,
        kBoundFirst = 0x151434,
        kClamped = 0x151488,
        kBound0 = 0x1514d4,
        kBound1 = 0x1514dc,
        kBound2 = 0x1514e4,
        kEasedFirst = 0x1514f8,
        kEasedThird = 0x151514,
        kRebuilt = 0x151528,
    };
    constexpr int16_t kMaxTurn = -0x61d0;                     // 0.349f (20 degrees; a literal off gp)
    constexpr int16_t kRate = -0x61cc, kTiny = -0x61c8;       // 0.15f, 0.0001f
    uint32_t vehicle = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    // type: s2 Vehicle
    const auto cs = [&] { return as<Vehicle>(vehicle)->cs; };
    switch (call.from)
    {
    case 0:
        call.open64(0xf0, {{s2, 0xa0}, {s4, 0xc0}, {s3, 0xb0}, {ra, 0xd0}, {s1, 0x90}, {s0, 0x80}});
        {
            {
                const uint64_t a1Value = call.reg64(a1);
                const uint32_t s4Value = static_cast<uint32_t>(a1Value) + 0x1d0;
                const uint64_t a0Value = call.reg64(a0);
                as<LauncherUpdateTankerFrame>(call.sp())->savedF21 = f[21];
                as<LauncherUpdateTankerFrame>(call.sp())->savedF20 = f[20];
                const uint64_t a2Value = a1Value;
                const uint64_t s2Value = a1Value;
                vehicle = static_cast<uint32_t>(s2Value);
                const uint64_t s3Value = a0Value;
                self = static_cast<uint32_t>(s3Value);
                call.leave(a1, s4Value);
                call.leave64(a2, a2Value);
                call.leave64(s2, s2Value);
                call.leave64(s3, s3Value);
                call.leave(s4, s4Value);
            }
        }
        if (call.callGuest(8, kGetClosestCar, kFound))
            return;
        [[fallthrough]];
    case kFound:
        as<Launcher>(self)->specialTarget = call.reg(v0);
        if (call.reg64(v0) == 0)
            goto rebuild;
        call.leave(s0, call.sp() + offsetof(LauncherUpdateTankerFrame, frameAngles));
        call.move(a0, s0);
        call.leave(a1, cs() + 0x60);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
        call.leave(v0, cs());
        // type: v0 HierCsPool
        call.leave(a0, call.sp() + offsetof(LauncherUpdateTankerFrame, frameHeading));
        f[1] = as<Vehicle>(vehicle)->turretAngle;
        f[0] = as<HierCsPool>(call.reg(v0))->yaw;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        as<LauncherUpdateTankerFrame>(call.sp())->frameHeading = f[0];
        if (call.callGuest(8, kBoundAngle, kBoundTurret))
            return;
        [[fallthrough]];
    case kBoundTurret:
        call.leave(s1, call.sp() + offsetof(LauncherUpdateTankerFrame, frameMatrix));
        call.move(a1, s0);
        call.move(a0, s1);
        if (call.callGuest(8, kRotMatrixRPH, kFramed))
            return;
        [[fallthrough]];
    case kFramed:
        call.leave(s0, call.sp() + offsetof(LauncherUpdateTankerFrame, gunTip));
        call.leave(a1, sym::tankerOriginToRot);
        call.move(a0, s1);
        call.move(a2, s0);
        if (call.callGuest(8, kMulTransVec, kTransformed))
            return;
        [[fallthrough]];
    case kTransformed:
        call.move(a1, s4);
        call.move(a0, s0);
        call.move(a2, s0);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        call.leave(a2, as<Launcher>(self)->specialTarget + 0x1d0);
        call.move(a1, s0);
        call.move(a0, sp);
        if (call.callGuest(8, kPointToPoint, kAimed))
            return;
        [[fallthrough]];
    case kAimed:
        call.leave(v0, cs());
        // type: v0 HierCsPool
        call.leave(a0, call.sp() + offsetof(LauncherUpdateTankerFrame, boundedPitch));
        f[0] = as<LauncherUpdateTankerFrame>(call.sp())->aimPitch;
        f[1] = as<HierCsPool>(call.reg(v0))->pitch;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherUpdateTankerFrame>(call.sp())->boundedPitch = f[0];
        if (call.callGuest(8, kBoundAngle, kBoundFirst))
            return;
        [[fallthrough]];
    case kBoundFirst:
    {
        // The first angle's turn from the cs's, clamped to kMaxTurn either way.
        f[1] = as<LauncherUpdateTankerFrame>(call.sp())->boundedPitch;
        f[2] = call.read<uint32_t>(call.gpRelative(kMaxTurn));
        f[0] = f[1] & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        call.leave(v0, cs());
        // type: v0 HierCsPool
        if (!bozo::fcond(ctx))
            goto relative;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        f[0] = as<HierCsPool>(call.reg(v0))->pitch;
        if (bozo::fcond(ctx))
            f[0] = bozo::fsub(ctx, f[0], f[2]);
        else
            f[0] = bozo::fadd(ctx, f[0], f[2]);
        as<LauncherUpdateTankerFrame>(call.sp())->aimPitch = f[0];
        call.move(a0, sp);
        if (call.callGuest(8, kBoundAngle, kClamped))
            return;
    }
        [[fallthrough]];
    case kClamped:
        call.leave(v0, cs());
    relative:
    {
        const uint32_t frame = call.reg(v0);
        // type: frame HierCsPool
        const uint32_t aim = call.sp();
        call.move(a0, sp);
        f[0] = as<LauncherUpdateTankerFrame>(aim)->aimPitch;
        f[1] = as<HierCsPool>(frame)->pitch;
        // type: s2 Vehicle
        f[3] = as<Vehicle>(vehicle)->turretAngle;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        f[2] = as<LauncherUpdateTankerFrame>(aim)->aimRoll;
        f[1] = as<LauncherUpdateTankerFrame>(aim)->aimHeading;
        f[20] = call.read<uint32_t>(call.gpRelative(kRate));
        as<LauncherUpdateTankerFrame>(aim)->aimPitch = f[0];
        f[21] = call.read<uint32_t>(call.gpRelative(kTiny));
        f[0] = as<HierCsPool>(frame)->roll;
        f[2] = bozo::fsub(ctx, f[2], f[0]);
        as<LauncherUpdateTankerFrame>(aim)->aimRoll = f[2];
        f[0] = as<HierCsPool>(frame)->yaw;
        f[0] = bozo::fadd(ctx, f[0], f[3]);
        f[1] = bozo::fsub(ctx, f[1], f[0]);
        as<LauncherUpdateTankerFrame>(aim)->aimHeading = f[1];
        if (call.callGuest(8, kBoundAngle, kBound0))
            return;
    }
        [[fallthrough]];
    case kBound0:
        call.leave64(a0, call.reg64(sp) | 4);
        if (call.callGuest(8, kBoundAngle, kBound1))
            return;
        [[fallthrough]];
    case kBound1:
        call.leave64(a0, call.reg64(sp) | 8);
        if (call.callGuest(8, kBoundAngle, kBound2))
            return;
        [[fallthrough]];
    case kBound2:
        // type: s3 Launcher
        f[12] = as<Launcher>(self)->turretAngleX;
        f[14] = f[20];
        f[13] = as<LauncherUpdateTankerFrame>(call.sp())->aimPitch;
        f[15] = f[21];
        if (call.callGuest(8, kEaseAngle, kEasedFirst))
            return;
        [[fallthrough]];
    case kEasedFirst:
        as<Launcher>(self)->turretAngleY = 0;
        f[14] = f[20];
        f[12] = as<Launcher>(self)->turretAngleZ;
        f[15] = f[21];
        f[13] = as<LauncherUpdateTankerFrame>(call.sp())->aimHeading;
        as<Launcher>(self)->turretAngleX = f[0];
        if (call.callGuest(8, kEaseAngle, kEasedThird))
            return;
        [[fallthrough]];
    case kEasedThird:
        as<Launcher>(self)->turretAngleZ = f[0];
    rebuild:
        // type: s3 Launcher
        call.leave(a0, as<Launcher>(self)->turretNode_23e0 + 0x10);
        call.leave(a1, self + 0x290);
        if (call.callGuest(8, kRotMatrix, kRebuilt))
            return;
        [[fallthrough]];
    case kRebuilt:
        break;
    default:
        return;
    }
    f[21] = as<LauncherUpdateTankerFrame>(call.sp())->savedF21;
    f[20] = as<LauncherUpdateTankerFrame>(call.sp())->savedF20;
    call.close64(0xf0, {{ra, 0xd0}, {s4, 0xc0}, {s3, 0xb0}, {s2, 0xa0}, {s1, 0x90}, {s0, 0x80}});
}
TMB_RESUMES(0x151358, 0x151394u, 0x1513b0u, 0x1513ccu, 0x1513dcu, 0x1513f4u, 0x151404u, 0x151418u, 0x151434u,
            0x151488u, 0x1514d4u, 0x1514dcu, 0x1514e4u, 0x1514f8u, 0x151514u, 0x151528u);

// void Launcher::UpdateSweetTooth(Vehicle *vehicle): with the special armed (+0x2fc set) the head turns to a target:
// with +0x27c set, a lock (GetLockOn within 180.0, target and point at sp+0/+4), else the closest car (GetClosestCar
// from the cs's +0x10) at sp+0. Towards a target car (its position +0x1d0/+0x1d4) or else a locked point (its +0/+4),
// the heading atan2f(dx, dz) (dz exactly 0 replaced by 0.01) is bounded at sp+8, +0x290/+0x294 cleared and the angle
// +0x298 eased (smoothEasyInAngle 0.03/0.0001) towards it less the cs's +0x68, bounded. With neither, +0x290 cleared
// and +0x298 eases back to +0x290 (0.08/0.0001). The head's matrix (+0x2a0's +0x10) is rebuilt from the angles
// (mathfRotMatrixRPHNoTrans). Then, if +0x300 is set and the animation at +0x910 is over, +0x300 cleared, the camera
// put back (TheGame::SetCameraPOV with the game's POV table +0x14c0d0 entry for the vehicle's player +0x20c0) and the
// switch at +0x2f0 set to 0. s0 this, s1 the vehicle; f20 0.0.
TMB_ROUTINE(0x150538, "UpdateSweetTooth__8LauncherP7Vehicle", calls, none)
{
    uint32_t sweetToothArmed;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetLockOn = 0x14ba40,     // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
        kGetClosestCar = 0x14bea0, // GetClosestCar__8LauncherP8_fvectorP7Vehicle
        kAtan2 = 0x213ca0,         // atan2f
        kBoundAngle = 0x1bffc8,    // boundFAngle__FPf
        kEaseAngle = 0x1ee258,     // smoothEasyInAngle__Fffff
        kRotMatrix = 0x1db4c0,     // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
        kIsRunning = 0x1be660,     // animationIsRunning__FR11_animHandle
        kSetCameraPOV = 0x1515c8,  // SetCameraPOV__7TheGamei10_cameraPOV
        kSetSwitch = 0x1d4ff8,     // hierSetSwitch__FP11_hierswitchi
        kLocked = 0x150580,
        kClosest = 0x15059c,
        kCarHeading = 0x1505e0,
        kPointHeading = 0x150628,
        kBounded = 0x150638,
        kEased = 0x150660,
        kBoundEased = 0x15066c,
        kRebuilt = 0x15067c,
        kEasedBack = 0x15069c,
        kRebuiltBack = 0x1506b0,
        kChecked = 0x1506c4,
        kCameraSet = 0x1506f4,
        kSwitched = 0x150700,
    };
    constexpr uint32_t kLockAngle = 0x43340000;                   // 180.0f
    constexpr int16_t kCarMinDz = -0x6238, kPointMinDz = -0x6234; // 0.01f (literals off gp)
    constexpr int16_t kRate = -0x6230, kTiny = -0x622c;           // 0.03f, 0.0001f
    constexpr int16_t kBackRate = -0x6228, kBackTiny = -0x6224;   // 0.08f, 0.0001f
    constexpr uint32_t kPovTable = 0x14c0d0;                      // TheGame's camera POVs, by player
    uint32_t launcher = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto lit = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        {
            {
                const uint64_t a1Value = call.reg64(a1);
                const uint64_t launcher2 = call.reg64(a0);
                as<LauncherUpdateSweetToothFrame>(call.sp())->savedF20 = f[20];
                sweetToothArmed = as<Launcher>(static_cast<uint32_t>(launcher2))->sweetToothArmed;
                as<LauncherUpdateSweetToothFrame>(call.sp())->target = 0;
                as<LauncherUpdateSweetToothFrame>(call.sp())->lockPoint = 0;
                const uint64_t s0Value = launcher2;
                launcher = static_cast<uint32_t>(s0Value);
                const uint64_t s1Value = a1Value;
                vehicle = static_cast<uint32_t>(s1Value);
                call.leave(v0, sweetToothArmed);
                call.leave64(s0, s0Value);
                call.leave64(s1, s1Value);
            }
        }
        if (wide(sweetToothArmed) == 0)
        {
            call.leave(v0, as<Launcher>(launcher)->sweetToothFolding);
            goto camera;
        }
        call.leave(v0, as<Launcher>(launcher)->specialActive);
        call.move(a2, sp);
        if (call.reg64(v0) != 0)
        {
            call.leave(at, kLockAngle);
            f[12] = kLockAngle;
            call.leave64(a3, call.reg64(sp) | 4);
            if (call.callGuest(8, kGetLockOn, kLocked))
                return;
            call.leave(v0, as<LauncherUpdateSweetToothFrame>(call.sp())->target);
            goto target;
        }
        call.leave(a1, as<Vehicle>(vehicle)->cs + 0x10);
        call.move(a0, s0);
        call.move(a2, s1);
        if (call.callGuest(8, kGetClosestCar, kClosest))
            return;
    }
        [[fallthrough]];
    case kClosest:
        as<LauncherUpdateSweetToothFrame>(call.sp())->target = call.reg(v0);
        call.leave(v0, as<LauncherUpdateSweetToothFrame>(call.sp())->target);
        goto target;
    case kLocked:
        call.leave(v0, as<LauncherUpdateSweetToothFrame>(call.sp())->target);
    target:
    {
        const uint32_t car = call.reg(v0);
        // type: car Vehicle
        const uint32_t self = vehicle;
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, as<LauncherUpdateSweetToothFrame>(call.sp())->lockPoint);
            goto point;
        }
        // Heading to the target car.
        f[0] = as<Vehicle>(self)->positionWord4;
        f[1] = as<Vehicle>(car)->positionWord4;
        f[20] = 0;
        f[13] = bozo::fsub(ctx, f[1], f[0]);
        f[2] = as<Vehicle>(car)->positionWord;
        f[0] = as<Vehicle>(self)->positionWord;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[20]));
        f[12] = bozo::fsub(ctx, f[2], f[0]);
        if (bozo::fcond(ctx))
            f[13] = lit(kCarMinDz);
        if (call.callGuest(8, kAtan2, kCarHeading))
            return;
    }
        [[fallthrough]];
    case kCarHeading:
        as<LauncherUpdateSweetToothFrame>(call.sp())->heading = f[0];
        call.leave64(a0, call.reg64(sp) | 8);
        goto bound;
    point:
    {
        const uint32_t locked = call.reg(v0);
        // type: locked FVector
        const uint32_t self = vehicle;
        if (call.reg64(v0) == 0)
        {
            as<Launcher>(launcher)->turretAngleX = 0;
            goto back;
        }
        // Heading to the locked point.
        f[0] = as<Vehicle>(self)->positionWord4;
        f[1] = std::bit_cast<uint32_t>(as<FVector>(locked)->y);
        f[20] = 0;
        f[13] = bozo::fsub(ctx, f[1], f[0]);
        f[2] = std::bit_cast<uint32_t>(as<FVector>(locked)->x);
        f[0] = as<Vehicle>(self)->positionWord;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[20]));
        f[12] = bozo::fsub(ctx, f[2], f[0]);
        if (bozo::fcond(ctx))
            f[13] = lit(kPointMinDz);
        if (call.callGuest(8, kAtan2, kPointHeading))
            return;
    }
        [[fallthrough]];
    case kPointHeading:
        call.leave64(a0, call.reg64(sp) | 8);
        as<LauncherUpdateSweetToothFrame>(call.sp())->heading = f[0];
    bound:
        if (call.callGuest(8, kBoundAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
    {
        const uint32_t self = launcher;
        as<Launcher>(self)->turretAngleY = f[20];
        as<Launcher>(self)->turretAngleX = f[20];
        call.leave(v0, as<Vehicle>(vehicle)->cs);
        // type: v0 HierCsPool
        f[0] = as<LauncherUpdateSweetToothFrame>(call.sp())->heading;
        f[13] = as<HierCsPool>(call.reg(v0))->yaw;
        f[12] = as<Launcher>(self)->turretAngleZ;
        f[14] = lit(kRate);
        f[15] = lit(kTiny);
        f[13] = bozo::fsub(ctx, f[0], f[13]);
        if (call.callGuest(8, kEaseAngle, kEased))
            return;
    }
        [[fallthrough]];
    case kEased:
        as<Launcher>(launcher)->turretAngleZ = f[0];
        call.leave(a0, launcher + 0x298);
        if (call.callGuest(8, kBoundAngle, kBoundEased))
            return;
        [[fallthrough]];
    case kBoundEased:
        call.leave(a0, as<Launcher>(launcher)->turretNode_23e0 + 0x10);
        call.leave(a1, launcher + 0x290);
        if (call.callGuest(8, kRotMatrix, kRebuilt))
            return;
        [[fallthrough]];
    case kRebuilt:
        call.leave(v0, as<Launcher>(launcher)->sweetToothFolding);
        goto camera;
    back:
        // No target: the angle eases back.
        as<Launcher>(launcher)->turretAngleY = 0;
        f[12] = as<Launcher>(launcher)->turretAngleZ;
        f[14] = lit(kBackRate);
        f[15] = lit(kBackTiny);
        f[13] = as<Launcher>(launcher)->turretAngleX;
        if (call.callGuest(8, kEaseAngle, kEasedBack))
            return;
        [[fallthrough]];
    case kEasedBack:
        {
            const uint32_t turretNode_23e0 = as<Launcher>(launcher)->turretNode_23e0;
            const uint32_t a1Value2 = launcher + 0x290;
            as<Launcher>(launcher)->turretAngleZ = f[0];
            const uint32_t a0Value2 = turretNode_23e0 + 0x10;
            call.leave(a0, a0Value2);
            call.leave(a1, a1Value2);
        }
        if (call.callGuest(8, kRotMatrix, kRebuiltBack))
            return;
        [[fallthrough]];
    case kRebuiltBack:
        call.leave(v0, as<Launcher>(launcher)->sweetToothFolding);
    camera:
        if (call.reg64(v0) == 0)
            break;
        call.leave(a0, launcher + 0x910);
        if (call.callGuest(8, kIsRunning, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        if (call.reg64(v0) != 0)
            break;
        // The special's camera put back.
        {
            const uint32_t player = as<Vehicle>(vehicle)->viewIndex;
            const uint32_t game = sdata->game;
            const uint32_t v1Value = player << 2;
            as<Launcher>(launcher)->sweetToothFolding = 0;
            const uint32_t v0Value = game + kPovTable + v1Value;
            const uint32_t a2Value = call.read<uint32_t>(v0Value);
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave(a0, game);
            call.leave(a1, player);
            call.leave(a2, a2Value);
        }
        if (call.callGuest(8, kSetCameraPOV, kCameraSet))
            return;
    }
        [[fallthrough]];
    case kCameraSet:
        call.leave(a0, as<Launcher>(launcher)->u_2f0);
        call.leave(a1, 0);
        if (call.callGuest(8, kSetSwitch, kSwitched))
            return;
        [[fallthrough]];
    case kSwitched:
        break;
    default:
        return;
    }
    f[20] = as<LauncherUpdateSweetToothFrame>(call.sp())->savedF20;
    call.close64(0x50, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x150538, 0x150580u, 0x15059cu, 0x1505e0u, 0x150628u, 0x150638u, 0x150660u, 0x15066cu, 0x15067cu,
            0x15069cu, 0x1506b0u, 0x1506c4u, 0x1506f4u, 0x150700u);
TMB_WAITS(0x150538);

// void Launcher::UpdateTowTruck(Vehicle *vehicle): the tow truck's crane. Not while the vehicle's byte +0x475 is set.
// Unless +0x27c is set, the crane tip moves: the arm's tip (towTruckRotToTip through the launcher's +0x2a0 matrix
// +0x10, plus towTruckOriginToRot) goes to +0x360; the arm's angles (sp+0x50: 0, the vehicle's +0x1f8 * 60 clamped to
// +-0.785, the cs's +0x68) give the matrix at sp+0x10, which takes towTruckCable (set to (0, -5, 0), or (0, 0, -5)
// when the cs's +0x64 is past 2.356 in magnitude) to sp+0 plus +0x360; the cable's end +0x350 eases there
// (smoothEasyIn 0.05/0.001 a component), and goes through the cs's matrix (+0x20) and its position (+0x10) into the
// cable object +0x34c's position (+0x10). Then the cable's direction: (towTruckRotToTip with w 2.0 at sp+0x60) less
// the arm (+0x350 less towTruckOriginToRot, through +0x2a0's matrix), normalized, makes the +0x2a4 matrix. The cable
// object's first word gets the game's model +0x190c20 +0x80 when the launcher's state (+0) is 1 with ammunition
// (+0x188 above 0), else +0x60; its byte +0xc is cleared when the vehicle's byte +0x487 or +0x475 is set. s0 a
// matrix/vector at sp, s1 this, s2 sp+0x50, s3 towTruckCable then +0x350, s4 the vehicle, s5 sp+0x50, s6 +0x360,
// s7 and fp 0x240000 (the high halves of the tow truck's vectors); f20/f21 the easing constants.
TMB_ROUTINE(0x150b60, "UpdateTowTruck__8LauncherP7Vehicle", calls, none)
{
    uint32_t cloaked;
    uint32_t dead;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298,  // mathfMulTransVec__FPA3_A3_fP8_fvectorT1
        kAddVector = 0x1daef0,    // mathfAddVector__FP8_fvectorT0T0
        kSetVector = 0x1dc008,    // mathfSetFVector__FP8_fvectorfff
        kRotMatrix = 0x1db4c0,    // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
        kEaseIn = 0x1ee1c8,       // smoothEasyIn__Fffff
        kCopyVector = 0x1daf88,   // mathfCopyVector__FP8_fvectorT0
        kSubVector = 0x1daf28,    // mathfSubVector__FP8_fvectorT0T0
        kMulVec = 0x1da1e8,       // mathfMulVec__FPA3_fP8_fvectorT1
        kNormalize = 0x1da778,    // mathfNormalize__FP8_fvectorT0
        kFromNormal = 0x1dbef0,   // mathfMatrixFromNormal__FPA3_fP8_fvector
        kTipTransformed = 0x150bc8,
        kTipAdded = 0x150be0,
        kCableSet = 0x150c74,
        kCableSetFlipped = 0x150c94,
        kArmMatrix = 0x150ca8,
        kCableTransformed = 0x150cc0,
        kCableAdded = 0x150cd0,
        kEasedX = 0x150ce4,
        kEasedY = 0x150cfc,
        kEasedZ = 0x150d14,
        kEndTransformed = 0x150d2c,
        kEndPlaced = 0x150d44,
        kTipCopied = 0x150d68,
        kArmRelative = 0x150d84,
        kArmRotated = 0x150d98,
        kDirection = 0x150da8,
        kNormalized = 0x150db4,
        kMatrixMade = 0x150dc4,
    };
    constexpr uint32_t kSixty = 0x42700000, kMinusFive = 0xc0a00000, kTwo = 0x40000000;
    constexpr int16_t kMaxArm = -0x620c, kMinArm = -0x6208;   // 0.785f, -0.785f (literals off gp)
    constexpr int16_t kFlip = -0x6204;                        // 2.356f
    constexpr int16_t kRate = -0x6200, kTiny = -0x61fc;       // 0.05f, 0.001f
    constexpr uint32_t kHigh = 0x240000;                      // the tow truck vectors' high half
    constexpr uint32_t kModels = 0x190c20;                    // in the game: the cable's models
    uint32_t launcher = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto lit = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    const auto cs = [&] { return as<Vehicle>(call.reg(s4))->cs; };
    switch (call.from)
    {
    case 0:
        call.open64(0x120, {{s4, 0xb0}, {s1, 0x80}, {ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0},
                            {s3, 0xa0}, {s2, 0x90}, {s0, 0x70}});
        {
            {
                const uint64_t vehicle2 = call.reg64(a1);
                as<LauncherUpdateTowTruckFrame>(call.sp())->savedF21 = f[21];
                as<LauncherUpdateTowTruckFrame>(call.sp())->savedF20 = f[20];
                dead = static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle2))->dead);
                const uint64_t a0Value = call.reg64(a0);
                const uint64_t s1Value = a0Value;
                launcher = static_cast<uint32_t>(s1Value);
                const uint64_t s4Value = vehicle2;
                call.leave(v0, dead);
                call.leave64(s1, s1Value);
                call.leave64(s4, s4Value);
            }
        }
        if (wide(dead) != 0)
            break;
        call.leave(v0, as<Launcher>(launcher)->specialActive);
        call.leave(fp, kHigh);
        if (call.reg64(v0) != 0)
        {
            call.leave(s2, call.sp() + offsetof(LauncherUpdateTowTruckFrame, armAngles));
            call.leave(s7, kHigh);
            call.leave(s3, launcher + 0x350);
            call.leave(s0, call.sp() + offsetof(LauncherUpdateTowTruckFrame, tipVector));
            goto direction;
        }
        {
            const uint32_t turretNode_23e0 = as<Launcher>(launcher)->turretNode_23e0;
            const uint32_t s2Value = call.sp() + offsetof(LauncherUpdateTowTruckFrame, armAngles);
            const uint32_t a0Value2 = turretNode_23e0 + 0x10;
            const uint32_t a1Value2 = sym::towTruckRotToTip;
            call.leave(a0, a0Value2);
            call.leave(a1, a1Value2);
            call.leave(a2, s2Value);
            call.leave(s2, s2Value);
        }
        if (call.callGuest(8, kMulTransVec, kTipTransformed))
            return;
        [[fallthrough]];
    case kTipTransformed:
        call.leave(s6, launcher + 0x360);
        call.leave(s7, kHigh);
        call.move(a0, s6);
        call.leave(a1, sym::towTruckOriginToRot);
        call.move(a2, s2);
        if (call.callGuest(8, kAddVector, kTipAdded))
            return;
        [[fallthrough]];
    case kTipAdded:
    {
        // The arm's angles at sp+0x50: 0, the steering * 60 clamped to +-kMaxArm, the cs's third angle.
        const uint32_t arm = call.sp() + offsetof(LauncherUpdateTowTruckFrame, armAngles);
        call.move(s5, s2);
        f[1] = as<Vehicle>(call.reg(s4))->angularStepWord8;
        call.leave(at, kSixty);
        f[0] = kSixty;
        call.leave(v0, cs());
        f[1] = bozo::fmul(ctx, f[1], f[0]);
        f[3] = lit(kMaxArm);
        call.write<uint32_t>(arm, 0);
        f[2] = f[1] & 0x7fffffffu;
        call.write<uint32_t>(arm + 4, f[1]);
        f[0] = as<HierCsPool>(call.reg(v0))->yaw;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[2]));
        call.write<uint32_t>(arm + 8, f[0]);
        if (bozo::fcond(ctx))
        {
            f[0] = call.read<uint32_t>(arm);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            if (bozo::fcond(ctx))
                call.write<uint32_t>(arm + 4, f[3]);
            else
            {
                f[0] = lit(kMinArm);
                call.write<uint32_t>(arm + 4, f[0]);
            }
        }
        // The cable hangs down, or along z when the vehicle is upside down.
        f[0] = as<HierCsPool>(call.reg(v0))->roll;
        f[1] = lit(kFlip);
        f[0] &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.leave(s3, kHigh);
        f[12] = 0;
        call.leave(at, kMinusFive);
        call.leave(a0, sym::towTruckCable);
        if (bozo::fcond(ctx))
        {
            f[13] = kMinusFive;
            f[14] = f[12];
            if (call.callGuest(8, kSetVector, kCableSet))
                return;
        }
        else
        {
            f[14] = kMinusFive;
            f[13] = f[12];
            if (call.callGuest(8, kSetVector, kCableSetFlipped))
                return;
        }
    }
        [[fallthrough]];
    case kCableSet:
    case kCableSetFlipped:
        call.leave(s0, call.sp() + offsetof(LauncherUpdateTowTruckFrame, armMatrix));
        call.move(a1, s5);
        f[20] = lit(kRate);
        call.move(a0, s0);
        if (call.callGuest(8, kRotMatrix, kArmMatrix))
            return;
        [[fallthrough]];
    case kArmMatrix:
        f[21] = lit(kTiny);
        call.leave(a1, sym::towTruckCable);
        call.move(a0, s0);
        call.move(a2, s5);
        call.leave(s3, launcher + 0x350);
        if (call.callGuest(8, kMulTransVec, kCableTransformed))
            return;
        [[fallthrough]];
    case kCableTransformed:
        call.move(a1, s6);
        call.move(a0, sp);
        call.move(a2, s5);
        if (call.callGuest(8, kAddVector, kCableAdded))
            return;
        [[fallthrough]];
    case kCableAdded:
        f[12] = as<Launcher>(launcher)->towCableEndX;
        f[14] = f[20];
        f[13] = as<LauncherUpdateTowTruckFrame>(call.sp())->cableX;
        f[15] = f[21];
        if (call.callGuest(8, kEaseIn, kEasedX))
            return;
        [[fallthrough]];
    case kEasedX:
        f[13] = as<LauncherUpdateTowTruckFrame>(call.sp())->cableY;
        f[14] = f[20];
        f[12] = as<Launcher>(launcher)->towCableEndY;
        f[15] = f[21];
        as<Launcher>(launcher)->towCableEndX = f[0];
        if (call.callGuest(8, kEaseIn, kEasedY))
            return;
        [[fallthrough]];
    case kEasedY:
        f[13] = as<LauncherUpdateTowTruckFrame>(call.sp())->cableZ;
        f[14] = f[20];
        f[12] = as<Launcher>(launcher)->towCableEndZ;
        f[15] = f[21];
        as<Launcher>(launcher)->towCableEndY = f[0];
        if (call.callGuest(8, kEaseIn, kEasedZ))
            return;
        [[fallthrough]];
    case kEasedZ:
        call.leave(a0, cs());
        call.move(a1, s3);
        as<Launcher>(launcher)->towCableEndZ = f[0];
        call.move(a2, s5);
        call.leave(a0, call.reg(a0) + 0x20);
        if (call.callGuest(8, kMulTransVec, kEndTransformed))
            return;
        [[fallthrough]];
    case kEndTransformed:
        call.leave(a0, as<Launcher>(launcher)->towHook);
        call.move(a2, s5);
        call.leave(a1, cs());
        call.leave(a0, call.reg(a0) + 0x10);
        call.leave(a1, call.reg(a1) + 0x10);
        if (call.callGuest(8, kAddVector, kEndPlaced))
            return;
        [[fallthrough]];
    case kEndPlaced:
        call.leave(s0, call.sp() + offsetof(LauncherUpdateTowTruckFrame, tipVector));
    direction:
        call.leave(a1, sym::towTruckRotToTip);
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kTipCopied))
            return;
        [[fallthrough]];
    case kTipCopied:
        call.leave(at, kTwo);
        f[0] = kTwo;
        call.move(a1, s3);
        call.leave(a2, sym::towTruckOriginToRot);
        call.move(a0, s2);
        as<LauncherUpdateTowTruckFrame>(call.sp())->tipW = f[0];
        if (call.callGuest(8, kSubVector, kArmRelative))
            return;
        [[fallthrough]];
    case kArmRelative:
        call.leave(a0, as<Launcher>(launcher)->turretNode_23e0 + 0x10);
        call.move(a1, s2);
        call.move(a2, s2);
        if (call.callGuest(8, kMulVec, kArmRotated))
            return;
        [[fallthrough]];
    case kArmRotated:
        call.move(a2, s0);
        call.move(a0, s2);
        call.move(a1, s2);
        if (call.callGuest(8, kSubVector, kDirection))
            return;
        [[fallthrough]];
    case kDirection:
        call.move(a0, s2);
        call.move(a1, s2);
        if (call.callGuest(8, kNormalize, kNormalized))
            return;
        [[fallthrough]];
    case kNormalized:
        call.leave(a0, as<Launcher>(launcher)->towCableNode + 0x10);
        call.move(a1, s2);
        if (call.callGuest(8, kFromNormal, kMatrixMade))
            return;
        [[fallthrough]];
    case kMatrixMade:
    {
        // The cable's model: armed (state 1 with ammunition) or not.
        const uint32_t self = launcher;
        call.leave(v1, as<Launcher>(self)->weapon);
        bool armed = call.reg64(v1) == 1;
        if (armed)
            armed = static_cast<int32_t>(as<Launcher>(self)->weaponAmmo[1]) > 0;
        call.leave(v1, kModels);
        const uint32_t cable = as<Launcher>(self)->towHook;
        {
            // type: cable HierCsPool
            const uint32_t v0Value = sdata->game + kModels;
            const uint32_t epNode = call.read<uint32_t>(v0Value + (armed ? 0x80 : 0x60));
            as<HierCsPool>(cable)->epNode = epNode;
            cloaked = static_cast<int8_t>(as<Vehicle>(call.reg(s4))->cloaked);
            call.leave(v0, cloaked);
            call.leave(a0, epNode);
            call.leave(a1, cable);
        }
        if (wide(cloaked) == 0)
        {
            call.leave(v0, static_cast<int8_t>(as<Vehicle>(call.reg(s4))->dead));
            if (call.reg64(v0) == 0)
                break;
        }
        as<HierCsPool>(cable)->drawMe = 0;
        break;
    }
    default:
        return;
    }
    f[21] = as<LauncherUpdateTowTruckFrame>(call.sp())->savedF21;
    f[20] = as<LauncherUpdateTowTruckFrame>(call.sp())->savedF20;
    call.close64(0x120, {{ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0},
                         {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
}
TMB_RESUMES(0x150b60, 0x150bc8u, 0x150be0u, 0x150c74u, 0x150c94u, 0x150ca8u, 0x150cc0u, 0x150cd0u, 0x150ce4u,
            0x150cfcu, 0x150d14u, 0x150d2cu, 0x150d44u, 0x150d68u, 0x150d84u, 0x150d98u, 0x150da8u, 0x150db4u,
            0x150dc4u);

// void Launcher::UpdateMinion(Vehicle *vehicle): the turret's aim, as UpdateTanker's. In state 5 (+0) with +0x10c 11
// the angles +0x290 and +0x298 ease back to 0 (smoothEasyInAngle 0.15/0.0001), +0x294 cleared. Otherwise the closest
// car (GetClosestCar from the vehicle's position +0x1d0) goes to +0x2f4 and its cs to +0x2f8, its distance
// (mathfManhatDist, from 10000.0) kept; in the game's mode (+0x1b3db0) 20, with the game's +0x1ae650 at 1 or 4, the
// cs at the game's +0x1ab500 is taken instead (+0x2f4 cleared) when nearer. With a cs to aim at, the turret's frame
// (the vehicle's cs +0x2018 matrix +0x20 angles at sp+0x20, the third plus the turret angle +0x1ecc, bounded;
// mathfRotMatrixRPH at sp+0x30) puts +0x3a0 plus the position at sp+0x10, aimed at the cs's position (sp+0..+8); a
// first angle off the cs's +0x60 by more than 0.349 is clamped, the aim made relative and bounded, and the angles
// eased (0.15/0.0001), +0x294 given the second. Then the turret's matrix (+0x2a0's +0x10) is rebuilt
// (mathfRotMatrixRPHNoTrans). s0 the vector in hand, s1 the frame matrix, s2 this, s3 the vehicle, s4 its position;
// f20 the nearest distance then an easing constant, f21/f22 easing constants.
TMB_ROUTINE(0x151060, "UpdateMinion__8LauncherP7Vehicle", calls, none)
{
    uint32_t v1Value;
    uint32_t weapon;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kEaseAngle = 0x1ee258,     // smoothEasyInAngle__Fffff
        kGetClosestCar = 0x14bea0, // GetClosestCar__8LauncherP8_fvectorP7Vehicle
        kManhatDist = 0x1dbb28,    // mathfManhatDist__FP8_fvectorT0
        kRPHFromMatrix = 0x1dbc60, // mathfRPHFromMatrix__FPA3_fP8_fvector
        kBoundAngle = 0x1bffc8,    // boundFAngle__FPf
        kRotMatrixRPH = 0x1db230,  // mathfRotMatrixRPH__FPA3_fP8_fvector
        kMulTransVec = 0x1da298,   // mathfMulTransVec__FPA3_A3_fP8_fvectorT1
        kAddVector = 0x1daef0,     // mathfAddVector__FP8_fvectorT0T0
        kPointToPoint = 0x1dbd58,  // mathfRotationFromPointToPoint__FP8_fvectorT0T0
        kRotMatrix = 0x1db4c0,     // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
        kRestedFirst = 0x1510d0,
        kFound = 0x151100,
        kMeasured = 0x15111c,
        kMeasuredOther = 0x151170,
        kAngles = 0x1511ac,
        kBoundTurret = 0x1511c8,
        kFramed = 0x1511d8,
        kTransformed = 0x1511ec,
        kAdded = 0x1511fc,
        kAimed = 0x151210,
        kBoundFirst = 0x15122c,
        kClamped = 0x151280,
        kBound0 = 0x1512cc,
        kBound1 = 0x1512d4,
        kBound2 = 0x1512dc,
        kEasedFirst = 0x1512f0,
        kEasedThird = 0x151314,
        kRebuilt = 0x151328,
    };
    constexpr int16_t kFar = -0x61e8;                                  // 10000.0f (literals off gp)
    constexpr int16_t kRestRate = -0x61e4, kRestTiny = -0x61e0;        // 0.15f, 0.0001f
    constexpr int16_t kMaxTurn = -0x61dc;                              // 0.349f
    constexpr int16_t kRate = -0x61d8, kTiny = -0x61d4;                // 0.15f, 0.0001f
    constexpr uint32_t kMode = 0x1b3db0, kOtherHigh = 0x1a8000;        // in the game
    constexpr uint32_t kOtherState = 0x6650, kOtherCs = 0x3500;        // off the game + kOtherHigh
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto lit = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    // type: s3 Vehicle
    const auto cs = [&] { return as<Vehicle>(vehicle)->cs; };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x100, {{s3, 0xb0}, {s2, 0xa0}, {ra, 0xd0}, {s4, 0xc0}, {s1, 0x90}, {s0, 0x80}});
        {
            as<LauncherUpdateMinionFrame>(call.sp())->savedF20 = f[20];
            const uint64_t a0Value2 = call.reg64(a0);
            self = static_cast<uint32_t>(a0Value2);
            as<LauncherUpdateMinionFrame>(call.sp())->savedF22 = f[22];
            as<LauncherUpdateMinionFrame>(call.sp())->savedF21 = f[21];
            call.leave(v0, 5);
            call.leave64(s2, a0Value2);
        }
        f[20] = lit(kFar);
        {
            weapon = as<Launcher>(self)->weapon;
            const uint64_t a1Value2 = call.reg64(a1);
            vehicle = static_cast<uint32_t>(a1Value2);
            call.leave(v1, weapon);
            call.leave64(s3, a1Value2);
        }
        bool resting = wide(weapon) == 5;
        if (resting)
        {
            {
                const uint32_t weaponVariant = as<Launcher>(self)->weaponVariant[5];
                resting = wide(weaponVariant) == 11;
                call.leave(v0, 11);
                call.leave(v1, weaponVariant);
            }
        }
        call.leave(s4, vehicle + 0x1d0);
        if (resting)
        {
            f[20] = 0;
            f[21] = lit(kRestRate);
            f[22] = lit(kRestTiny);
            f[13] = f[20];
            f[12] = as<Launcher>(self)->turretAngleX;
            f[14] = f[21];
            f[15] = f[22];
            if (call.callGuest(8, kEaseAngle, kRestedFirst))
                return;
            goto restedFirst;
        }
        call.move(a0, s2);
        call.move(a1, s4);
        call.move(a2, s3);
        if (call.callGuest(8, kGetClosestCar, kFound))
            return;
    }
        [[fallthrough]];
    case kFound:
        as<Launcher>(self)->specialTarget = call.reg(v0);
        if (call.reg64(v0) == 0)
            goto other;
        // type: v0 Vehicle
        {
            const uint32_t cs2 = as<Vehicle>(call.reg(v0))->cs;
            const uint64_t s4Value = call.reg64(s4);
            const uint32_t a1Value = cs2 + 0x10;
            as<Launcher>(self)->specialAimCs = cs2;
            call.leave(v0, cs2);
            call.leave64(a0, s4Value);
            call.leave(a1, a1Value);
        }
        if (call.callGuest(8, kManhatDist, kMeasured))
            return;
        [[fallthrough]];
    case kMeasured:
        f[20] = f[0];
    other:
    {
        // In mode 20, the other target's cs when nearer.
        const uint32_t game = sdata->game;
        call.leave(a1, game);
        call.leave(a0, 20);
        call.leave(v0, game + 0x1b0000);
        call.leave(v1, fieldAt<&TheGame::level>(game + 0x1b3db0));
        if (call.reg64(v1) != 20)
        {
            call.leave(v0, as<Launcher>(self)->specialAimCs);
            goto aim;
        }
        {
            const uint32_t s0Value = kOtherHigh;
            const uint32_t a0Value = game + kOtherHigh;
            v1Value = call.read<uint32_t>(a0Value + kOtherState);
            call.leave(v0, 4);
            call.leave(v1, v1Value);
            call.leave(a0, a0Value);
            call.leave(s0, s0Value);
        }
        if (wide(v1Value) != 1 && wide(v1Value) != 4)
        {
            call.leave(v0, as<Launcher>(self)->specialAimCs);
            goto aim;
        }
        call.leave(a1, call.read<uint32_t>(call.reg(a0) + kOtherCs) + 0x10);
        call.move(a0, s4);
        if (call.callGuest(8, kManhatDist, kMeasuredOther))
            return;
    }
        [[fallthrough]];
    case kMeasuredOther:
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
        call.leave(v0, sdata->game);
        if (bozo::fcond(ctx))
        {
            {
                as<Launcher>(self)->specialTarget = 0;
                const uint32_t v0Value = call.reg(v0) + call.reg(s0);
                const uint32_t specialAimCs = call.read<uint32_t>(v0Value + kOtherCs);
                as<Launcher>(self)->specialAimCs = specialAimCs;
                call.leave(v1, specialAimCs);
            }
        }
        call.leave(v0, as<Launcher>(self)->specialAimCs);
    aim:
        call.leave(s0, call.sp() + offsetof(LauncherUpdateMinionFrame, frameAngles));
        if (call.reg64(v0) == 0)
            goto rebuild;
        call.leave(a0, cs() + 0x20);
        call.move(a1, s0);
        if (call.callGuest(8, kRPHFromMatrix, kAngles))
            return;
        [[fallthrough]];
    case kAngles:
        call.leave(v0, cs());
        // type: v0 HierCsPool
        call.leave(a0, call.sp() + offsetof(LauncherUpdateMinionFrame, frameHeading));
        f[1] = as<Vehicle>(vehicle)->turretAngle;
        f[0] = as<HierCsPool>(call.reg(v0))->yaw;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        as<LauncherUpdateMinionFrame>(call.sp())->frameHeading = f[0];
        if (call.callGuest(8, kBoundAngle, kBoundTurret))
            return;
        [[fallthrough]];
    case kBoundTurret:
        call.leave(s1, call.sp() + offsetof(LauncherUpdateMinionFrame, frameMatrix));
        call.move(a1, s0);
        call.move(a0, s1);
        if (call.callGuest(8, kRotMatrixRPH, kFramed))
            return;
        [[fallthrough]];
    case kFramed:
        call.leave(s0, call.sp() + offsetof(LauncherUpdateMinionFrame, gunTip));
        call.move(a0, s1);
        call.leave(a1, self + 0x3a0);
        call.move(a2, s0);
        if (call.callGuest(8, kMulTransVec, kTransformed))
            return;
        [[fallthrough]];
    case kTransformed:
        call.move(a1, s4);
        call.move(a0, s0);
        call.move(a2, s0);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        call.leave(a2, as<Launcher>(self)->specialAimCs + 0x10);
        call.move(a1, s0);
        call.move(a0, sp);
        if (call.callGuest(8, kPointToPoint, kAimed))
            return;
        [[fallthrough]];
    case kAimed:
        call.leave(v0, cs());
        // type: v0 HierCsPool
        call.leave(a0, call.sp() + offsetof(LauncherUpdateMinionFrame, boundedPitch));
        f[0] = as<LauncherUpdateMinionFrame>(call.sp())->aimPitch;
        f[1] = as<HierCsPool>(call.reg(v0))->pitch;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherUpdateMinionFrame>(call.sp())->boundedPitch = f[0];
        if (call.callGuest(8, kBoundAngle, kBoundFirst))
            return;
        [[fallthrough]];
    case kBoundFirst:
        // The first angle's turn from the cs's, clamped to kMaxTurn either way.
        f[1] = as<LauncherUpdateMinionFrame>(call.sp())->boundedPitch;
        f[2] = lit(kMaxTurn);
        f[0] = f[1] & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        call.leave(v0, cs());
        // type: v0 HierCsPool
        if (!bozo::fcond(ctx))
            goto relative;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        f[0] = as<HierCsPool>(call.reg(v0))->pitch;
        if (bozo::fcond(ctx))
            f[0] = bozo::fsub(ctx, f[0], f[2]);
        else
            f[0] = bozo::fadd(ctx, f[0], f[2]);
        as<LauncherUpdateMinionFrame>(call.sp())->aimPitch = f[0];
        call.move(a0, sp);
        if (call.callGuest(8, kBoundAngle, kClamped))
            return;
        [[fallthrough]];
    case kClamped:
        call.leave(v0, cs());
    relative:
    {
        const uint32_t frame = call.reg(v0);
        // type: frame HierCsPool
        const uint32_t aim = call.sp();
        call.move(a0, sp);
        f[0] = as<LauncherUpdateMinionFrame>(aim)->aimPitch;
        f[1] = as<HierCsPool>(frame)->pitch;
        // type: s3 Vehicle
        f[3] = as<Vehicle>(vehicle)->turretAngle;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        f[2] = as<LauncherUpdateMinionFrame>(aim)->aimRoll;
        f[1] = as<LauncherUpdateMinionFrame>(aim)->aimHeading;
        f[20] = lit(kRate);
        as<LauncherUpdateMinionFrame>(aim)->aimPitch = f[0];
        f[21] = lit(kTiny);
        f[0] = as<HierCsPool>(frame)->roll;
        f[2] = bozo::fsub(ctx, f[2], f[0]);
        as<LauncherUpdateMinionFrame>(aim)->aimRoll = f[2];
        f[0] = as<HierCsPool>(frame)->yaw;
        f[0] = bozo::fadd(ctx, f[0], f[3]);
        f[1] = bozo::fsub(ctx, f[1], f[0]);
        as<LauncherUpdateMinionFrame>(aim)->aimHeading = f[1];
        if (call.callGuest(8, kBoundAngle, kBound0))
            return;
    }
        [[fallthrough]];
    case kBound0:
        call.leave64(a0, call.reg64(sp) | 4);
        if (call.callGuest(8, kBoundAngle, kBound1))
            return;
        [[fallthrough]];
    case kBound1:
        call.leave64(a0, call.reg64(sp) | 8);
        if (call.callGuest(8, kBoundAngle, kBound2))
            return;
        [[fallthrough]];
    case kBound2:
        // type: s2 Launcher
        f[12] = as<Launcher>(self)->turretAngleX;
        f[14] = f[20];
        f[13] = as<LauncherUpdateMinionFrame>(call.sp())->aimPitch;
        f[15] = f[21];
        if (call.callGuest(8, kEaseAngle, kEasedFirst))
            return;
        [[fallthrough]];
    case kEasedFirst:
        f[1] = as<LauncherUpdateMinionFrame>(call.sp())->aimRoll;
        f[14] = f[20];
        f[13] = as<LauncherUpdateMinionFrame>(call.sp())->aimHeading;
        f[15] = f[21];
        f[12] = as<Launcher>(self)->turretAngleZ;
        as<Launcher>(self)->turretAngleX = f[0];
        as<Launcher>(self)->turretAngleY = f[1];
        goto third;
    case kRestedFirst:
    restedFirst:
        // type: s2 Launcher
        as<Launcher>(self)->turretAngleY = f[20];
        f[13] = f[20];
        f[12] = as<Launcher>(self)->turretAngleZ;
        f[14] = f[21];
        as<Launcher>(self)->turretAngleX = f[0];
        f[15] = f[22];
    third:
        if (call.callGuest(8, kEaseAngle, kEasedThird))
            return;
        [[fallthrough]];
    case kEasedThird:
        // type: s2 Launcher
        as<Launcher>(self)->turretAngleZ = f[0];
    rebuild:
        // type: s2 Launcher
        call.leave(a0, as<Launcher>(self)->turretNode_23e0 + 0x10);
        call.leave(a1, self + 0x290);
        if (call.callGuest(8, kRotMatrix, kRebuilt))
            return;
        [[fallthrough]];
    case kRebuilt:
        break;
    default:
        return;
    }
    f[22] = as<LauncherUpdateMinionFrame>(call.sp())->savedF22;
    f[21] = as<LauncherUpdateMinionFrame>(call.sp())->savedF21;
    f[20] = as<LauncherUpdateMinionFrame>(call.sp())->savedF20;
    call.close64(0x100, {{ra, 0xd0}, {s4, 0xc0}, {s3, 0xb0}, {s2, 0xa0}, {s1, 0x90}, {s0, 0x80}});
}
TMB_RESUMES(0x151060, 0x1510d0u, 0x151100u, 0x15111cu, 0x151170u, 0x1511acu, 0x1511c8u, 0x1511d8u, 0x1511ecu,
            0x1511fcu, 0x151210u, 0x15122cu, 0x151280u, 0x1512ccu, 0x1512d4u, 0x1512dcu, 0x1512f0u, 0x151314u,
            0x151328u);

// void Launcher::FireMachineGun(Vehicle *vehicle): the machine gun, each frame. Fire held (the vehicle's byte +0x594):
// the shot timer (+0xdc) counts up and the state (+4) is cleared for the frame (restored from s3 at the end); while
// overheated (+0xe8) the barrel animation (+0x820) is paused once (+0xec, the gun's switch by GetWeaponMapping(0) set
// to 0), the heat (+0xe0) falls by one and below half the limit (+0xe4 >> 1) the overheat ends; while it lasts the
// gun sound (+0x6e0) is on when the vehicle's +0x5a6 byte is set. A shot is due when the timer passes the delay (+8)
// and the gun is not overheated: the heat rises by the timer (past the limit: clamped, overheated, and with the
// vehicle's +0x580 at 1 the game's message 0x31 for the vehicle's player +0x20c0); the sound is set off, the muzzle
// (+0x620) put at the vehicle's position, a lock looked for (GetLockOn within MACHINE_GUN_LOCK_ANGLE, target and point
// at sp+0/+4) and weapon 0 made (TheGame::CreateWeapon; with +0xf4 set, the point given and +0x184 set to 30). The
// timer restarts, the delay is MACHINE_GUN_LAUNCH_DELAY (halved while +0x184 is set), +0xec cleared, and the barrel
// animation runs at 1.4 (animationSetSpeed, animationStart) with the gun's switch at 2 (+0x184 set) or 1. Fire not
// held: the heat falls as above and the barrel is paused once. s0 the vehicle (then the barrel animation), s1 this,
// s2 the vehicle +0x596, s3 the state.
TMB_ROUTINE(0x14b760, "FireMachineGun__8LauncherP7Vehicle", calls, none)
{
    uint32_t padButtonsByte4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPause = 0x1be190,          // animationPause__FR11_animHandle
        kGetWeaponMapping = 0x14c140, // GetWeaponMapping__8Launcheri
        kSetSwitch = 0x1d4ff8,      // hierSetSwitch__FP11_hierswitchi
        kGunSound = 0x17b968,       // activateMachineGunSound__13LauncherSoundP7Vehiclei
        kAddMessage = 0x112358,     // AddMessage__7TheGameiiii
        kCopyVector = 0x1daf88,     // mathfCopyVector__FP8_fvectorT0
        kGetLockOn = 0x14ba40,      // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
        kCreateWeapon = 0x1515b8,   // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
        kSetSpeed = 0x1be2e0,       // animationSetSpeed__FR11_animHandlef
        kStart = 0x1bde30,          // animationStart__FR11_animHandleb
        kPaused = 0x14b7cc,
        kMapped = 0x14b7d8,
        kSwitched = 0x14b7ec,
        kSounded = 0x14b830,
        kMessaged = 0x14b894,
        kSoundOff = 0x14b8a4,
        kCopied = 0x14b8b0,
        kLocked = 0x14b8c8,
        kFiredAt = 0x14b8f0,
        kFired = 0x14b910,
        kSpedUp = 0x14b948,
        kStarted = 0x14b954,
        kMappedFire = 0x14b960,
        kSwitchedFire = 0x14b974,
        kSpedUpPlain = 0x14b98c,
        kStartedPlain = 0x14b998,
        kMappedPlain = 0x14b9a4,
        kSwitchedPlain = 0x14b9b8,
        kPausedIdle = 0x14ba04,
        kMappedIdle = 0x14ba10,
        kSwitchedIdle = 0x14ba24,
    };
    constexpr int16_t kSpeed = -0x6384, kSpeedPlain = -0x6380; // 1.4f, 1.4f (literals off gp)
    constexpr uint32_t kOverheatMessage = 0x31, kTracked = 30;
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto field = [&](uint32_t offset) { return call.read<uint32_t>(self + offset); };
    const auto setField = [&](uint32_t offset, uint32_t v) { call.write<uint32_t>(self + offset, v); };
    // The gun's switch (the launcher's +0x630 table, by GetWeaponMapping's index in v0) as hierSetSwitch's arguments.
    const auto gunSwitch = [&](uint32_t state) {
        {
            const uint32_t v0Value = call.reg(v0) << 2;
            const uint32_t a1Value = state;
            const uint32_t launcher2 = self + v0Value;
            const uint32_t weaponNode = as<Launcher>(launcher2)->weaponNode[0];
            call.leave(v0, launcher2);
            call.leave(a0, weaponNode);
            call.leave(a1, a1Value);
        }
    };
    // The heat falls by one; below half the limit the overheat (+0xe8) ends. True: it ended.
    const auto cool = [&] {
        const uint32_t heat = field(0xe0) - 1;
        call.leave(v0, heat);
        call.leave(v1, static_cast<int32_t>(field(0xe4)) >> 1);
        setField(0xe0, heat);
        const bool cooled = static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1));
        call.leave(v0, cooled);
        if (cooled)
        {
            setField(0xe8, 0);
            setField(0xe0, 0);
        }
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x50}, {s3, 0x40}});
        {
            {
                const uint64_t a0Value = call.reg64(a0);
                const uint64_t vehicle = call.reg64(a1);
                const uint32_t s2Value = static_cast<uint32_t>(vehicle) + 0x596;
                padButtonsByte4 = as<Vehicle>(static_cast<uint32_t>(vehicle))->padButtonsByte4;
                as<LauncherFireMachineGunFrame>(call.sp())->target = 0;
                as<LauncherFireMachineGunFrame>(call.sp())->lockPoint = 0;
                const uint64_t s0Value2 = vehicle;
                const uint64_t s1Value = a0Value;
                self = static_cast<uint32_t>(s1Value);
                call.leave(v0, padButtonsByte4);
                call.leave64(s0, s0Value2);
                call.leave64(s1, s1Value);
                call.leave(s2, s2Value);
            }
        }
        if (wide(padButtonsByte4) == 0)
        {
            // Fire not held: cooling, the barrel paused once.
            cool();
            call.leave(v0, field(0xec));
            if (call.reg64(v0) != 0)
                break;
            call.leave(v0, 1);
            call.leave(a0, self + 0x820);
            setField(0xec, 1);
            if (call.callGuest(8, kPause, kPausedIdle))
                return;
            goto pausedIdle;
        }
        call.leave(v0, field(0xdc) + 1);
        call.leave(s3, field(4));
        call.leave(v1, field(0xe8));
        setField(0xdc, call.reg(v0));
        setField(4, 0);
        if (call.reg64(v1) == 0)
            goto due;
        call.leave(v0, field(0xec));
        setField(0xdc, 0);
        if (call.reg64(v0) != 0)
            goto overheated;
        call.leave(v0, 1);
        call.leave(a0, self + 0x820);
        setField(0xec, 1);
        if (call.callGuest(8, kPause, kPaused))
            return;
    }
        [[fallthrough]];
    case kPaused:
        call.move(a0, s1);
        call.leave(a1, 0);
        if (call.callGuest(8, kGetWeaponMapping, kMapped))
            return;
        [[fallthrough]];
    case kMapped:
        gunSwitch(0);
        if (call.callGuest(8, kSetSwitch, kSwitched))
            return;
        [[fallthrough]];
    case kSwitched:
    overheated:
        cool();
        call.leave(v0, field(0xe8));
        call.leave(a0, self + 0x6e0);
        if (call.reg64(v0) == 0)
            goto due;
        {
            const uint32_t prevMask200 = as<Vehicle>(call.reg(s2) - 0x596)->prevMask200;
            const uint64_t s0Value = call.reg64(s0);
            const uint32_t a2Value = wide(prevMask200) != 0;
            call.leave64(a1, s0Value);
            call.leave(a2, a2Value);
        }
        if (call.callGuest(8, kGunSound, kSounded))
            return;
        [[fallthrough]];
    case kSounded:
    due:
    {
        // A shot due: the timer past the delay, not overheated.
        call.leave(v1, field(0xdc));
        call.leave(v0, field(8));
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
        if (call.reg64(v0) == 0)
            goto restore;
        call.leave(v0, field(0xe8));
        if (call.reg64(v0) != 0)
            goto restore;
        call.leave(v0, field(0xe0));
        call.leave(a0, field(0xe4));
        {
            const uint32_t v0Value3 = call.reg(v0) + call.reg(v1);
            const uint32_t v1Value = static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(wide(v0Value3));
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value);
        }
        setField(0xe0, call.reg(v0));
        if (call.reg64(v1) == 0)
            goto heated;
        call.leave(v0, 1);
        call.leave(v1, as<Vehicle>(call.reg(s0))->state);
        setField(0xe0, call.reg(a0));
        setField(0xe8, 1);
        if (call.reg64(v1) != 1)
            goto heated;
        call.leave(a0, sdata->game);
        call.leave(a1, kOverheatMessage);
        call.leave(a3, as<Vehicle>(call.reg(s0))->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kMessaged))
            return;
    }
        [[fallthrough]];
    case kMessaged:
    heated:
        call.leave(a0, self + 0x6e0);
        call.move(a1, s0);
        call.leave(a2, 0);
        if (call.callGuest(8, kGunSound, kSoundOff))
            return;
        [[fallthrough]];
    case kSoundOff:
        call.leave(a0, self + 0x620);
        call.leave(a1, call.reg(s0) + 0x1d0);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
        f[12] = sdata->MACHINE_GUN_LOCK_ANGLE;
        call.move(a0, s1);
        call.move(a1, s0);
        call.move(a2, sp);
        call.leave64(a3, call.reg64(sp) | 4);
        if (call.callGuest(8, kGetLockOn, kLocked))
            return;
        [[fallthrough]];
    case kLocked:
        call.leave(v0, field(0xf4));
        call.leave(t0, as<LauncherFireMachineGunFrame>(call.sp())->lockPoint);
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, kTracked);
            call.leave(a3, as<LauncherFireMachineGunFrame>(call.sp())->target);
            call.move(a2, s0);
            call.leave(a0, sdata->game);
            call.leave(a1, 0);
            setField(0x184, kTracked);
            if (call.callGuest(8, kCreateWeapon, kFiredAt))
                return;
            call.leave(v1, field(0x184));
            goto fired;
        }
        call.leave(a0, sdata->game);
        call.move(a2, s0);
        call.leave(a3, as<LauncherFireMachineGunFrame>(call.sp())->target);
        call.leave(a1, 0);
        call.leave(t0, 0);
        if (call.callGuest(8, kCreateWeapon, kFired))
            return;
        [[fallthrough]];
    case kFired:
    case kFiredAt:
        call.leave(v1, field(0x184));
    fired:
    {
        setField(0xdc, 0);
        const uint32_t delay = sdata->MACHINE_GUN_LAUNCH_DELAY;
        call.leave(v0, call.reg64(v1) != 0 ? static_cast<int32_t>(delay) >> 1 : delay);
        setField(8, call.reg(v0));
        setField(0xec, 0);
        call.leave(s0, self + 0x820);
        call.move(a0, s0);
        if (call.reg64(v1) != 0)
        {
            f[12] = call.read<uint32_t>(call.gpRelative(kSpeed));
            if (call.callGuest(8, kSetSpeed, kSpedUp))
                return;
            goto spedUp;
        }
        f[12] = call.read<uint32_t>(call.gpRelative(kSpeedPlain));
        if (call.callGuest(8, kSetSpeed, kSpedUpPlain))
            return;
        goto spedUpPlain;
    }
    case kSpedUp:
    spedUp:
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kStart, kStarted))
            return;
        [[fallthrough]];
    case kStarted:
        call.move(a0, s1);
        call.leave(a1, 0);
        if (call.callGuest(8, kGetWeaponMapping, kMappedFire))
            return;
        [[fallthrough]];
    case kMappedFire:
        gunSwitch(2);
        if (call.callGuest(8, kSetSwitch, kSwitchedFire))
            return;
        [[fallthrough]];
    case kSwitchedFire:
        goto restore;
    case kSpedUpPlain:
    spedUpPlain:
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kStart, kStartedPlain))
            return;
        [[fallthrough]];
    case kStartedPlain:
        call.move(a0, s1);
        call.leave(a1, 0);
        if (call.callGuest(8, kGetWeaponMapping, kMappedPlain))
            return;
        [[fallthrough]];
    case kMappedPlain:
        gunSwitch(1);
        if (call.callGuest(8, kSetSwitch, kSwitchedPlain))
            return;
        [[fallthrough]];
    case kSwitchedPlain:
    restore:
        setField(4, call.reg(s3));
        break;
    case kPausedIdle:
    pausedIdle:
        call.move(a0, s1);
        call.leave(a1, 0);
        if (call.callGuest(8, kGetWeaponMapping, kMappedIdle))
            return;
        [[fallthrough]];
    case kMappedIdle:
        gunSwitch(0);
        if (call.callGuest(8, kSetSwitch, kSwitchedIdle))
            return;
        [[fallthrough]];
    case kSwitchedIdle:
        break;
    default:
        return;
    }
    call.close64(0x60, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x14b760, 0x14b7ccu, 0x14b7d8u, 0x14b7ecu, 0x14b830u, 0x14b894u, 0x14b8a4u, 0x14b8b0u, 0x14b8c8u,
            0x14b8f0u, 0x14b910u, 0x14b948u, 0x14b954u, 0x14b960u, 0x14b974u, 0x14b98cu, 0x14b998u, 0x14b9a4u,
            0x14b9b8u, 0x14ba04u, 0x14ba10u, 0x14ba24u);
TMB_WAITS(0x14b760);
// void Launcher::InitForReplay(Vehicle *car): resets the launcher for a replay. +0 = 2, +0xd4/+0xd8 = ENERGY_MAX,
// +0xe4 = MACHINE_GUN_OVERHEAT * 60, +0x10c = 13 and many counters cleared (+4, +0x94, +0xa8..+0xbc, +0xc8..+0xf4,
// the 35 words +0xf8..+0x180 by a loop); the 35 animation slots (+0x9b8 down, 12 bytes apart) get
// animationGetHandle(slot, the car's kind +0x20a8 + 6, its model +0x20a4, k) and animationSetToFrame(slot, 0).
// +0x218 = SKILL_RETICLE_TIME * 60, +0x224 = SKILL_INSIDE_RETICLE_TIME * 60, +0xd0 = SKILL_CHARGE_MAX_CHARGE_UP * 60,
// +0x18c/+0x190 = 2, +0x188 = 1, envAttackActive / envAttackOwner and the special-weapon state (+0x184..+0x3c8)
// cleared; the vectors +0x290 and +0x6d0 zeroed (mathfSetFVector). By the car's kind: 0x160 clears +0x330; 0x100
// (the tow truck) sets its hook (+0x34c: byte +0xc = 1, +0 the game's +0x190c80 + 0x60 word), +0x290 =
// (TOW_TRUCK_NORMAL_PITCH, 0, 0), its matrix (+0x2a0's + 0x10) by mathfRotMatrixRPHNoTrans and +0x348 = 1; 0x1e0
// sets the four offsets +0x3a0, +0x3b0, +0x310, +0x320 (constants 0x4f8a10.. for a car in state 1 (+0x580), else
// 0x4f8a30..). Then initLauncherSound(+0x6e0, launcher), initAnimationSound(+0x770, car), +0x818 =
// timerGetFieldCount, +0x81c = +0, particleKillFx of +0x6bc and +0x6c0, both then -1.
// s0 the launcher, s3 the car, s1 the slot (later 1), s2 the count, s4 +0x290, s5 +0x6d0, s6 +0x6e0, s7 +0x770,
// f20 0.
TMB_ROUTINE(0x146e98, "InitForReplay__8LauncherP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitAnimationSound = 0x16a098, kInitLauncherSound = 0x17b748, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kMathfRotMatrixRPHNoTrans = 0x1db4c0, kMathfSetFVector = 0x1dc008, kParticleKillFx = 0x1e70b0, kTimerGetFieldCount = 0x1f6a48, kHandle = 0x146f90, kFramed = 0x146fa0, kAimZeroed = 0x147060, kVectorZeroed = 0x1470b0, kHookTurned = 0x147128, kOffsetA1 = 0x147154, kOffsetB1 = 0x147168, kOffsetC1 = 0x14717c, kOffsetD1 = 0x147190, kOffsetA = 0x1471a8, kOffsetB = 0x1471bc, kOffsetC = 0x1471d0, kKindDone = 0x1471e4, kLauncherSound = 0x1471f0, kAnimationSound = 0x1471fc, kFieldCount = 0x147204, kFirstFxKilled = 0x147218, kSecondFxKilled = 0x147220, kClearWord = 0x146f48, kSlot = 0x146f78
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kClearWord:
        goto clearWord;
    case kSlot:
        goto slot;
    case kHandle:
        goto handle;
    case kFramed:
        goto framed;
    case kAimZeroed:
        goto aimZeroed;
    case kVectorZeroed:
        goto vectorZeroed;
    case kHookTurned:
        goto hookTurned;
    case kOffsetA1:
        goto offsetA1;
    case kOffsetB1:
        goto offsetB1;
    case kOffsetC1:
        goto offsetC1;
    case kOffsetD1:
        goto offsetD1;
    case kOffsetA:
        goto offsetA;
    case kOffsetB:
        goto offsetB;
    case kOffsetC:
        goto offsetC;
    case kKindDone:
        goto kindDone;
    case kLauncherSound:
        goto launcherSound;
    case kAnimationSound:
        goto animationSound;
    case kFieldCount:
        goto fieldCount;
    case kFirstFxKilled:
        goto firstFxKilled;
    case kSecondFxKilled:
        goto secondFxKilled;
    default:
        return;
    }
    call.leave(v1, sdata->MACHINE_GUN_OVERHEAT);
    call.leave(v0, 0x3c);
    call.leave(sp, call.sp() - 0xa0);
    call.leave(a2, sdata->ENERGY_MAX);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x3cu));
    {
        as<LauncherInitForReplayFrame>(call.sp())->savedS0 = call.reg64(s0);
        const uint64_t launcher = call.reg64(a0);
        as<LauncherInitForReplayFrame>(call.sp())->savedS7 = call.reg64(s7);
        as<LauncherInitForReplayFrame>(call.sp())->savedS6 = call.reg64(s6);
        as<LauncherInitForReplayFrame>(call.sp())->savedS5 = call.reg64(s5);
        const uint32_t s6Value = static_cast<uint32_t>(launcher) + 0x6e0;
        as<LauncherInitForReplayFrame>(call.sp())->savedS4 = call.reg64(s4);
        const uint32_t s5Value = static_cast<uint32_t>(launcher) + 0x6d0;
        as<LauncherInitForReplayFrame>(call.sp())->savedS3 = call.reg64(s3);
        const uint32_t s4Value = static_cast<uint32_t>(launcher) + 0x290;
        as<LauncherInitForReplayFrame>(call.sp())->savedS2 = call.reg64(s2);
        const uint32_t s7Value = static_cast<uint32_t>(launcher) + 0x770;
        as<LauncherInitForReplayFrame>(call.sp())->savedRa = call.reg64(ra);
        const uint64_t a1Value = call.reg64(a1);
        as<LauncherInitForReplayFrame>(call.sp())->savedS1 = call.reg64(s1);
        as<LauncherInitForReplayFrame>(call.sp())->savedF20 = f[20];
        const uint32_t v0Value = static_cast<uint32_t>(launcher) + 0x180;
        as<Launcher>(static_cast<uint32_t>(launcher))->weapon = 2u;
        as<Launcher>(static_cast<uint32_t>(launcher))->energyMax = call.reg(a2);
        as<Launcher>(static_cast<uint32_t>(launcher))->machineGunHeatMax = call.reg(v1);
        as<Launcher>(static_cast<uint32_t>(launcher))->fireBackward = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->fireTimer = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->energy = call.reg(a2);
        as<Launcher>(static_cast<uint32_t>(launcher))->fireBackwardTimer = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->initClearedAc = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->animRequestPending = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->animRequestDelay = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->animRequestWeapon = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        as<Launcher>(static_cast<uint32_t>(launcher))->specialReadyFrames = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->chargerCharging = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->chargerCharge = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->chargerChargeMax = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->machineGunShotTimer = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->machineGunHeat = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->machineGunOverheated = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->muzzleToggle = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->megaGunsCheat = 0;
        call.leave(v0, v0Value);
        call.leave(a0, 2);
        call.leave64(s0, launcher);
        call.leave(s2, 0x22);
        call.leave64(s3, a1Value);
        call.leave(s4, s4Value);
        call.leave(s5, s5Value);
        call.leave(s6, s6Value);
        call.leave(s7, s7Value);
    }
clearWord:
    element<&Launcher::weaponVariant>(call.reg(v0)) = 0;
    call.leave(s2, call.reg(s2) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(s2)) >= 0)
    {
        if (call.checkpoint(32, kClearWord)) return;
        goto clearWord;
    }
    {
        as<Launcher>(call.reg(s0))->weaponVariant[5] = 0xdu;
        const uint32_t s1Value = call.reg(s0) + 0x9b8;
        const uint32_t vehicleKind = as<Vehicle>(call.reg(s3))->vehicleKind;
        call.leave(v0, 0xd);
        call.leave(a1, vehicleKind);
        call.leave(s1, s1Value);
        call.leave(s2, 0x22);
    }
slot:
    call.move(a0, s1);
    call.leave(a2, as<Vehicle>(call.reg(s3))->carId);
    call.move(a3, s2);
    call.leave(a1, call.reg(a1) + 6);
    call.leave(s2, call.reg(s2) - 0x1);
    if (call.callGuest(8, kAnimationGetHandle, kHandle)) return;
handle:
    call.move(a0, s1);
    f[12] = 0;
    call.leave(s1, call.reg(s1) - 0xc);
    if (call.callGuest(8, kAnimationSetToFrame, kFramed)) return;
framed:
    if (static_cast<int64_t>(call.reg64(s2)) >= 0)
    {
        call.leave(a1, as<Vehicle>(call.reg(s3))->vehicleKind);
        if (call.checkpoint(32, kSlot)) return;
        goto slot;
    }
    call.leave(a2, sdata->SKILL_RETICLE_TIME);
    call.leave(v0, 0x3c);
    call.leave(a1, sdata->SKILL_INSIDE_RETICLE_TIME);
    call.leave(a0, 2);
    call.leave(v1, sdata->SKILL_CHARGE_MAX_CHARGE_UP);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), 0x3cu));
    call.leave64(a1, bozo::mult(ctx->hi1, ctx->lo1, call.reg(a1), 0x3cu));
    call.leave(s1, 1);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x3cu));
    as<Launcher>(call.reg(s0))->weaponAmmo[3] = 2u;
    as<Launcher>(call.reg(s0))->weaponAmmo[2] = 2u;
    as<Launcher>(call.reg(s0))->skillReticleTimer = call.reg(a2);
    call.move(a0, s4);
    as<Launcher>(call.reg(s0))->skillInsideTimeMax = call.reg(a1);
    as<Launcher>(call.reg(s0))->chargerChargeMax = call.reg(v1);
    as<Launcher>(call.reg(s0))->weaponAmmo[0] = 0;
    as<Launcher>(call.reg(s0))->weaponAmmo[1] = 1u;
    as<Launcher>(call.reg(s0))->weaponAmmo[6] = 0;
    as<Launcher>(call.reg(s0))->weaponAmmo[4] = 0;
    as<Launcher>(call.reg(s0))->weaponAmmo[7] = 0;
    as<Launcher>(call.reg(s0))->weaponAmmo[8] = 0;
    as<Launcher>(call.reg(s0))->weaponAmmo[5] = 0;
    as<Launcher>(call.reg(s0))->disabled = 0;
    as<Launcher>(call.reg(s0))->skillShotCharging = 0;
    as<Launcher>(call.reg(s0))->skillTargetInReticle = 0;
    as<Launcher>(call.reg(s0))->skillInsideTime = 0;
    as<Launcher>(call.reg(s0))->satellitesOut = 0;
    as<Launcher>(call.reg(s0))->satelliteIndex = 0;
    as<Launcher>(call.reg(s0))->zoomiesActive = 0;
    as<Launcher>(call.reg(s0))->zoomieFrames = 0;
    as<Launcher>(call.reg(s0))->salvoStamp = 0;
    as<Launcher>(call.reg(s0))->salvoHits = 0;
    f[20] = 0;
    sdata->envAttackActive = 0;
    as<Launcher>(call.reg(s0))->specialTarget = 0;
    f[12] = f[20];
    sdata->envAttackOwner = 0;
    f[13] = f[20];
    as<Launcher>(call.reg(s0))->envAttackRunning = 0;
    f[14] = f[20];
    as<Launcher>(call.reg(s0))->envAttackTimer = 0;
    as<Launcher>(call.reg(s0))->specialRechargeTimer = 0;
    as<Launcher>(call.reg(s0))->specialActive = 0;
    as<Launcher>(call.reg(s0))->specialTimer = 0;
    as<Launcher>(call.reg(s0))->sweetToothArmed = 0;
    if (call.callGuest(8, kMathfSetFVector, kAimZeroed)) return;
aimZeroed:
    as<Launcher>(call.reg(s0))->derbyArcSide = 0;
    call.move(a0, s5);
    as<Launcher>(call.reg(s0))->derbyArcTimer = 0;
    f[12] = f[20];
    as<Launcher>(call.reg(s0))->derbyIdleArcAngle = f[20];
    f[13] = f[20];
    as<Launcher>(call.reg(s0))->towHookReady = 0;
    f[14] = f[20];
    as<Launcher>(call.reg(s0))->hearseGunPopup = 0;
    as<Launcher>(call.reg(s0))->copLaserOnTarget = 0;
    as<Launcher>(call.reg(s0))->lockedOn = 0;
    as<Launcher>(call.reg(s0))->targeted = 0;
    as<Launcher>(call.reg(s0))->taxiForceFire = 0;
    as<Launcher>(call.reg(s0))->gasCanOut = 0;
    as<Launcher>(call.reg(s0))->gasCan = 0;
    as<Launcher>(call.reg(s0))->wreckingBallOut = 0;
    as<Launcher>(call.reg(s0))->shadowOut = 0;
    as<Launcher>(call.reg(s0))->shadowWeapon = 0;
    as<Launcher>(call.reg(s0))->warningShots = 0;
    if (call.callGuest(8, kMathfSetFVector, kVectorZeroed)) return;
vectorZeroed:
    call.leave(v1, as<Vehicle>(call.reg(s3))->vehicleKind);
    {
        const bool c = call.reg64(v1) == 0x160ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 353);
        if (c)
            goto kind160;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x100);
        if (c)
            goto otherKind;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v1, sdata->game);
        if (c)
            goto towTruck;
    }
    call.move(a0, s6);
    goto sounds;
otherKind:
    call.leave(v0, 0x1e0);
    call.move(a0, s6);
    if (call.reg64(v1) == 0x1e0ull)
        goto kind1e0;
     goto sounds;
towTruck:
    {
        const uint64_t v0Value2 = 0x190000ull | 0xc20ull;
        const uint32_t hierCsPool = as<Launcher>(call.reg(s0))->towHook;
        // type: hierCsPool HierCsPool
        const uint32_t v1Value = call.reg(v1) + static_cast<uint32_t>(v0Value2);
        // type: v1Value TheGame 0x190c20
        const uint64_t s4Value2 = call.reg64(s4);
        const uint32_t towHookNode = fieldAt<&TheGame::towHookNode>(v1Value + 0x60);
        as<HierCsPool>(hierCsPool)->drawMe = call.reg(s1);
        as<HierCsPool>(hierCsPool)->epNode = towHookNode;
        f[0] = sdata->TOW_TRUCK_NORMAL_PITCH;
        const uint32_t turretNode_23e0 = as<Launcher>(call.reg(s0))->turretNode_23e0;
        as<Launcher>(call.reg(s0))->turretAngleZ = f[20];
        as<Launcher>(call.reg(s0))->turretAngleY = f[20];
        const uint32_t a0Value2 = turretNode_23e0 + 0x10;
        as<Launcher>(call.reg(s0))->turretAngleX = f[0];
        call.leave(v0, towHookNode);
        call.leave(v1, v1Value);
        call.leave(a0, a0Value2);
        call.leave64(a1, s4Value2);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kHookTurned)) return;
hookTurned:
    as<Launcher>(call.reg(s0))->towHookReady = call.reg(s1);
    goto kindDone;
kind160:
    as<Launcher>(call.reg(s0))->axleSpecialState = 0;
    goto kindDone;
kind1e0:
    call.leave(v0, as<Vehicle>(call.reg(s3))->state);
    call.leave(a0, call.reg(s0) + 0x3a0);
    if (call.reg64(v0) != call.reg64(s1))
        goto notState1;
    f[13] = call.read<uint32_t>(0x4f8a10); // -13.1f
    f[14] = call.read<uint32_t>(0x4f8a14); // 11.38f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kOffsetA1)) return;
offsetA1:
    f[13] = call.read<uint32_t>(0x4f8a18); // 15.12f
    call.leave(a0, call.reg(s0) + 0x3b0);
    f[14] = call.read<uint32_t>(0x4f8a1c); // 2.09f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kOffsetB1)) return;
offsetB1:
    f[13] = call.read<uint32_t>(0x4f8a20); // 5.266f
    call.leave(a0, call.reg(s0) + 0x310);
    f[14] = call.read<uint32_t>(0x4f8a24); // 8.207f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kOffsetC1)) return;
offsetC1:
    f[13] = call.read<uint32_t>(0x4f8a28); // 6.776f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8a2c); // -1.589f
    call.leave(a0, call.reg(s0) + 0x320);
    if (call.callGuest(8, kMathfSetFVector, kOffsetD1)) return;
offsetD1:
    call.move(a0, s6);
    goto sounds;
notState1:
    f[13] = call.read<uint32_t>(0x4f8a30); // -15.417f
    f[14] = call.read<uint32_t>(0x4f8a34); // 22.482f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kOffsetA)) return;
offsetA:
    f[13] = call.read<uint32_t>(0x4f8a38); // 30.509f
    call.leave(a0, call.reg(s0) + 0x3b0);
    f[14] = call.read<uint32_t>(0x4f8a3c); // 4.402f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kOffsetB)) return;
offsetB:
    f[13] = call.read<uint32_t>(0x4f8a40); // 11.418f
    call.leave(a0, call.reg(s0) + 0x310);
    f[14] = call.read<uint32_t>(0x4f8a44); // 17.123f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kOffsetC)) return;
offsetC:
    f[13] = call.read<uint32_t>(0x4f8a48); // 14.906f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8a4c); // -2.807f
    call.leave(a0, call.reg(s0) + 0x320);
    if (call.callGuest(8, kMathfSetFVector, kKindDone)) return;
kindDone:
    call.move(a0, s6);
sounds:
    call.move(a1, s0);
    if (call.callGuest(8, kInitLauncherSound, kLauncherSound)) return;
launcherSound:
    call.move(a0, s7);
    call.move(a1, s3);
    if (call.callGuest(8, kInitAnimationSound, kAnimationSound)) return;
animationSound:
     if (call.callGuest(8, kTimerGetFieldCount, kFieldCount)) return;
fieldCount:
    {
        const uint32_t weapon = as<Launcher>(call.reg(s0))->weapon;
        const uint32_t specialFx = as<Launcher>(call.reg(s0))->specialFx;
        as<Launcher>(call.reg(s0))->lastExplosionField = call.reg(v0);
        as<Launcher>(call.reg(s0))->lastExplosionWeapon = weapon;
        call.leave(v1, weapon);
        call.leave(a0, specialFx);
    }
    if (call.callGuest(8, kParticleKillFx, kFirstFxKilled)) return;
firstFxKilled:
    call.leave(a0, as<Launcher>(call.reg(s0))->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kSecondFxKilled)) return;
secondFxKilled:
    {
        const uint64_t savedRa = as<LauncherInitForReplayFrame>(call.sp())->savedRa;
        as<Launcher>(call.reg(s0))->specialHitFx = 0xffffffffu;
        as<Launcher>(call.reg(s0))->specialFx = 0xffffffffu;
        const uint64_t savedS7 = as<LauncherInitForReplayFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<LauncherInitForReplayFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<LauncherInitForReplayFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<LauncherInitForReplayFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<LauncherInitForReplayFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<LauncherInitForReplayFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<LauncherInitForReplayFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<LauncherInitForReplayFrame>(call.sp())->savedS0;
        f[20] = as<LauncherInitForReplayFrame>(call.sp())->savedF20;
        call.leave(v0, 0xffffffffu);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x146e98, 0x146f48u, 0x146f78u, 0x146f90u, 0x146fa0u, 0x147060u, 0x1470b0u, 0x147128u, 0x147154u, 0x147168u, 0x14717cu, 0x147190u, 0x1471a8u, 0x1471bcu, 0x1471d0u, 0x1471e4u, 0x1471f0u, 0x1471fcu, 0x147204u, 0x147218u, 0x147220u);
TMB_WAITS(0x146e98);

// void Launcher::GetLockOn(Vehicle *car, Vehicle **target, _fvector **point, float degrees): picks what the car's
// weapon locks on to. Each of the game's vehicles (count game +0x1b3db4, 0x2d00 apart), skipping the car itself,
// inactive ones (state +0x580 0 or 3), those in state 1 in game mode 4 (+0x1ae650) and, with fewer than 3 players
// (+0x1b3db8) in the shell's team mode (shell +0x1a30c == 1), team mates (the team table at shell + 0x1a320 by
// +0x20b4): the heading (atan2f of dx, dy from the car's +0x1d0 to the other's model +0x2018's +0x10, minus the
// car model's +0x68, plus pi when the launcher's +4 is set) and the pitch (atan2f of dz and the mathfManhatDist
// distance, minus the model's +0x60), both bound (boundFAngle), have to be under degrees * pi / 180; the nearest
// (distance under 10000 to start) becomes *target, the car's +0x2094 = -1 and its heading is kept (f26). Zero
// offsets are replaced by 0.01. Then the launcher's +0x6d0 is zeroed (mathfSetFVector); with +0x6c4 set and a
// target, computeWarningShot(launcher, car, *target) with f12 the heading. Without a target the same test runs over
// the game's points (+0x1b3be0[i], count +0x1b3d70): the nearest one inside the cone becomes *point and the car's
// +0x2094 = i.
// s3 the launcher, s0 the car, s4 target, s7 point, s1 the index, s2 the vehicle (later i * 4), s6 the count,
// f25 degrees, f24 the nearest distance, f22/f20/f23 dx/dy/dz, f21 the distance, f26 the kept heading.
TMB_ROUTINE(0x14ba40, "GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf", calls, none)
{
    uint32_t fourPlayerDmMode;
    uint32_t gameMode;
    uint32_t lockOnPointCount;
    uint32_t playerTeam;
    uint32_t playerTeam2;
    uint32_t state;
    uint32_t v0Value11;
    uint32_t v0Value5;
    uint32_t v1Value;
    uint32_t vehicleCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kComputeWarningShot = 0x14bfc0, kBoundFAngle = 0x1bffc8, kMathfManhatDist = 0x1dbb28, kMathfSetFVector = 0x1dc008, kAtan2f = 0x213ca0, kCarDistance = 0x14bb90, kCarHeading = 0x14bbc8, kCarHeadingBound = 0x14bc00, kCarPitch = 0x14bc0c, kCarPitchBound = 0x14bc28, kAimZeroed = 0x14bcbc, kWarned = 0x14bce0, kPointDistance = 0x14bd50, kPointHeading = 0x14bd88, kPointHeadingBound = 0x14bda4, kPointPitch = 0x14bdb0, kPointPitchBound = 0x14bdcc, kVehicle = 0x14bac0, kPoint = 0x14bd10
    };
    uint32_t ptrCell = call.reg(s7); // what s7 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kVehicle:
        goto vehicle;
    case kCarDistance:
        goto carDistance;
    case kCarHeading:
        goto carHeading;
    case kCarHeadingBound:
        goto carHeadingBound;
    case kCarPitch:
        goto carPitch;
    case kCarPitchBound:
        goto carPitchBound;
    case kAimZeroed:
        goto aimZeroed;
    case kWarned:
        goto warned;
    case kPoint:
        goto point;
    case kPointDistance:
        goto pointDistance;
    case kPointHeading:
        goto pointHeading;
    case kPointHeadingBound:
        goto pointHeadingBound;
    case kPointPitch:
        goto pointPitch;
    case kPointPitchBound:
        goto pointPitchBound;
    default:
        return;
    }
    call.open64(0xe0, {{s7, 0x80}, {s4, 0x50}, {s3, 0x40}, {s1, 0x20}, {s0, 0x10}, {ra, 0x90}, {s5, 0x60}, {s2, 0x30}, {s6, 0x70}});
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value = game + 0x1b0000u;
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a0Value = call.reg64(a0);
        const uint64_t a3Value = call.reg64(a3);
        as<LauncherGetLockOnFrame>(call.sp())->savedF26 = f[26];
        const uint64_t a1Value = call.reg64(a1);
        as<LauncherGetLockOnFrame>(call.sp())->savedF25 = f[25];
        as<LauncherGetLockOnFrame>(call.sp())->savedF24 = f[24];
        as<LauncherGetLockOnFrame>(call.sp())->savedF23 = f[23];
        as<LauncherGetLockOnFrame>(call.sp())->savedF22 = f[22];
        as<LauncherGetLockOnFrame>(call.sp())->savedF21 = f[21];
        as<LauncherGetLockOnFrame>(call.sp())->savedF20 = f[20];
        vehicleCount = fieldAt<&TheGame::vehicleCount>(v0Value + 0x3db4);
        f[24] = call.read<uint32_t>(0x4f8af4); // 10000.0f
        f[26] = 0;
        f[25] = f[12];
        call.leave(v0, v0Value);
        call.leave(t0, game);
        call.leave64(s0, a1Value);
        call.leave(s1, 0);
        call.leave64(s3, a0Value);
        call.leave64(s4, a2Value);
        call.leave(s6, vehicleCount);
        call.leave64(s7, a3Value);
        ptrCell = call.reg(s7);
    }
    if (static_cast<int64_t>(wide(vehicleCount)) <= 0)
        goto noVehicles;
    call.leave(s5, call.reg(s3) + 0x6d0);
vehicle:
    call.leave(v0, 0x2d00);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0x2d00u));
    {
        const uint32_t vehicle2 = call.reg(v1) + call.reg(t0);
        state = as<Vehicle>(vehicle2)->state;
        call.leave(v0, 3);
        call.leave(v1, state);
        call.leave(s2, vehicle2);
    }
    if (wide(state) == 0)
        goto nextVehicle;
    call.leave(a1, 1);
    if (call.reg64(v1) == call.reg64(v0))
        goto nextVehicle;
    call.leave(v0, 0x1b0000);
    if (call.reg64(v1) == call.reg64(a1))
    {
        {
            const uint64_t v0Value2 = 0x1a0000ull | 0x8000ull;
            const uint32_t v0Value3 = call.reg(t0) + static_cast<uint32_t>(v0Value2);
            gameMode = fieldAt<&TheGame::gameMode>(v0Value3 + 0x6650);
            call.leave(v0, 0x1b0000);
            call.leave(v1, gameMode);
            call.leave(a0, 4);
        }
        if (wide(gameMode) == 4ull)
            goto nextVehicle;
    }
    {
        const uint32_t v0Value4 = call.reg(t0) + call.reg(v0);
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(v0Value4 + 0x3db8);
        v1Value = static_cast<int64_t>(wide(playerCount)) < 3;
        const uint32_t shell = sdata->shell;
        call.leave(v0, shell);
        call.leave(v1, v1Value);
    }
    if (wide(v1Value) == 0)
    {
        {
            const uint64_t v1Value2 = 0x10000ull | 0x8000ull;
            v0Value5 = call.reg(v0) + static_cast<uint32_t>(v1Value2);
            // type: v0Value5 ShellInfo 0x18000
            fourPlayerDmMode = fieldAt<&ShellInfo::fourPlayerDmMode>(v0Value5 + 0x230c);
            call.leave(v0, v0Value5);
            call.leave64(v1, v1Value2);
        }
        {
            const bool c = wide(fourPlayerDmMode) != call.reg64(a1);
            call.leave(a0, v0Value5 + 0x2320);
            if (c)
                goto notMate;
        }
        {
            const uint32_t playerIndex = as<Vehicle>(call.reg(s0))->playerIndex;
            const uint32_t playerIndex2 = as<Vehicle>(call.reg(s2))->playerIndex;
            const uint32_t v1Value3 = playerIndex << 2;
            const uint32_t v0Value6 = playerIndex2 << 2;
            const uint32_t v1Value4 = call.reg(a0) + v1Value3;
            const uint32_t a0Value2 = call.reg(a0) + v0Value6;
            playerTeam = element<&ShellInfo::playerTeam>(v1Value4);
            playerTeam2 = element<&ShellInfo::playerTeam>(a0Value2);
            call.leave(v0, playerTeam2);
            call.leave(v1, v1Value4);
            call.leave(a0, a0Value2);
            call.leave(a1, playerTeam);
        }
        if (wide(playerTeam) == wide(playerTeam2))
        {
            call.leave(s1, call.reg(s1) + 1);
            goto nextVehicleCounted;
        }
    }
notMate:
    call.leave(a1, call.reg(s0) + 0x1d0);
    if (call.reg64(s2) == call.reg64(s0))
        goto nextVehicle;
    {
        const uint32_t cs = as<Vehicle>(call.reg(s2))->cs;
        f[3] = as<Vehicle>(call.reg(s0))->positionWord;
        f[0] = as<HierCsPool>(cs)->positionX;
        const uint32_t a0Value3 = cs + 0x10;
        f[4] = as<HierCsPool>(cs)->positionY;
        f[22] = bozo::fsub(ctx, f[0], f[3]);
        f[2] = as<Vehicle>(call.reg(s0))->positionWord4;
        f[1] = as<HierCsPool>(cs)->positionZ;
        f[0] = as<Vehicle>(call.reg(s0))->positionWord8;
        f[20] = bozo::fsub(ctx, f[4], f[2]);
        f[23] = bozo::fsub(ctx, f[1], f[0]);
        call.leave(v0, cs);
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kMathfManhatDist, kCarDistance)) return;
carDistance:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[1]));
    f[21] = f[0];
    if (bozo::fcond(ctx))
    {
        f[20] = call.read<uint32_t>(0x4f8af8); // 0.01f
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[1]));
    f[12] = f[22];
    if (bozo::fcond(ctx))
    {
        f[21] = call.read<uint32_t>(0x4f8afc); // 0.01f
    }
    f[13] = f[20];
    if (call.callGuest(8, kAtan2f, kCarHeading)) return;
carHeading:
    call.leave(v0, as<Launcher>(call.reg(s3))->fireBackward);
    as<LauncherGetLockOnFrame>(call.sp())->heading = f[0];
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(s0))->cs);
        // type: v0 HierCsPool
        f[2] = call.read<uint32_t>(0x4f8b00); // 3.14159f
        f[1] = as<HierCsPool>(call.reg(v0))->yaw;
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        goto relative;
    }
    call.leave(v0, as<Vehicle>(call.reg(s0))->cs);
    f[1] = as<HierCsPool>(call.reg(v0))->yaw;
relative:
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<LauncherGetLockOnFrame>(call.sp())->heading = f[0];
    call.move(a0, sp);
    if (call.callGuest(8, kBoundFAngle, kCarHeadingBound)) return;
carHeadingBound:
    f[12] = f[23];
    f[13] = f[21];
    if (call.callGuest(8, kAtan2f, kCarPitch)) return;
carPitch:
    {
        const uint32_t cs2 = as<Vehicle>(call.reg(s0))->cs;
        const uint64_t a0Value4 = call.reg64(sp) | 0x4ull;
        as<LauncherGetLockOnFrame>(call.sp())->pitch = f[0];
        f[1] = as<HierCsPool>(cs2)->pitch;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherGetLockOnFrame>(call.sp())->pitch = f[0];
        call.leave(v0, cs2);
        call.leave64(a0, a0Value4);
    }
    if (call.callGuest(8, kBoundFAngle, kCarPitchBound)) return;
carPitchBound:
    f[0] = call.read<uint32_t>(0x4f8b04); // 3.14159f
    call.leave(at, 0x43340000); // 180.0f
    f[1] = 0x43340000u;
    f[0] = bozo::fmul(ctx, f[25], f[0]);
    f[3] = as<LauncherGetLockOnFrame>(call.sp())->heading;
    f[2] = f[3] & 0x7FFFFFFFu;
    f[1] = bozo::fdiv(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    f[0] = as<LauncherGetLockOnFrame>(call.sp())->pitch;
    if (bozo::fcond(ctx))
    {
        f[0] = f[0] & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
        {
            call.leave(s1, call.reg(s1) + 1);
            goto nextVehicleCounted;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[24]));
        call.leave(v0, 0xffffffff);
        if (!bozo::fcond(ctx))
            goto nextVehicle;
        as<Vehicle>(call.reg(s4) - 0x2018)->cs = call.reg(s2);
        as<Vehicle>(call.reg(s0))->lockOnIndex = call.reg(v0);
        f[24] = f[21];
        f[26] = f[3];
    }
nextVehicle:
    call.leave(s1, call.reg(s1) + 1);
nextVehicleCounted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s6)));
    call.leave(t0, sdata->game);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kVehicle)) return;
        goto vehicle;
    }
     goto vehiclesDone;
noVehicles:
    call.leave(s5, call.reg(s3) + 0x6d0);
vehiclesDone:
    f[12] = 0;
    call.move(a0, s5);
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kAimZeroed)) return;
aimZeroed:
    call.leave(v0, as<Launcher>(call.reg(s3))->warningShots);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(s4) - 0x2018)->cs);
        goto haveTarget;
    }
    call.move(a0, s3);
    if (call.reg64(s4) != 0)
    {
        call.leave(a2, as<Vehicle>(call.reg(s4) - 0x2018)->cs);
        f[12] = f[26];
        call.move(a1, s0);
        if (call.callGuest(8, kComputeWarningShot, kWarned)) return;
    }
warned:
    call.leave(v0, as<Vehicle>(call.reg(s4) - 0x2018)->cs);
haveTarget:
    call.leave64(ra, as<LauncherGetLockOnFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto done;
    {
        const uint32_t game2 = sdata->game;
        const uint32_t v0Value7 = game2 + 0x1b0000u;
        lockOnPointCount = fieldAt<&TheGame::lockOnPointCount>(v0Value7 + 0x3d70);
        call.leave(v0, v0Value7);
        call.leave(v1, lockOnPointCount);
        call.leave(a0, game2);
        call.leave(s1, 0);
    }
    if (static_cast<int64_t>(wide(lockOnPointCount)) <= 0)
        goto done;
    call.leave(s4, call.reg(s0) + 0x1d0);
    call.leave(s3, call.sp() + offsetof(LauncherGetLockOnFrame, pitch));
    call.leave(s5, 0x1b0000);
point:
    // type: a0 TheGame
    {
        const uint32_t s2Value2 = call.reg(s1) << 2;
        const uint32_t v0Value8 = call.reg(a0) + call.reg(s5);
        // type: v0Value8 TheGame 0x1b0000
        f[5] = as<Vehicle>(call.reg(s0))->positionWord;
        const uint32_t v0Value9 = v0Value8 + s2Value2;
        f[4] = as<Vehicle>(call.reg(s0))->positionWord4;
        const uint32_t lockOnPoints = element<&TheGame::lockOnPoints>(v0Value9 + 0x3be0);
        const uint64_t s4Value = call.reg64(s4);
        f[3] = as<Vehicle>(call.reg(s0))->positionWord8;
        f[2] = as<HierCsPool>(lockOnPoints - 0x10)->positionX;
        f[0] = as<HierCsPool>(lockOnPoints - 0x10)->positionY;
        f[1] = as<HierCsPool>(lockOnPoints - 0x10)->positionZ;
        f[22] = bozo::fsub(ctx, f[2], f[5]);
        f[20] = bozo::fsub(ctx, f[0], f[4]);
        f[23] = bozo::fsub(ctx, f[1], f[3]);
        call.leave(v0, v0Value9);
        call.leave(v1, lockOnPoints);
        call.leave(a0, lockOnPoints);
        call.leave64(a1, s4Value);
        call.leave(s2, s2Value2);
    }
    if (call.callGuest(8, kMathfManhatDist, kPointDistance)) return;
pointDistance:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[1]));
    f[21] = f[0];
    if (bozo::fcond(ctx))
    {
        f[20] = call.read<uint32_t>(0x4f8b08); // 0.01f
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[1]));
    f[12] = f[22];
    if (bozo::fcond(ctx))
    {
        f[21] = call.read<uint32_t>(0x4f8b0c); // 0.01f
    }
    f[13] = f[20];
    if (call.callGuest(8, kAtan2f, kPointHeading)) return;
pointHeading:
    {
        const uint32_t cs3 = as<Vehicle>(call.reg(s0))->cs;
        const uint64_t a0Value5 = call.reg64(sp);
        as<LauncherGetLockOnFrame>(call.sp())->heading = f[0];
        f[1] = as<HierCsPool>(cs3)->yaw;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherGetLockOnFrame>(call.sp())->heading = f[0];
        call.leave(v0, cs3);
        call.leave64(a0, a0Value5);
    }
    if (call.callGuest(8, kBoundFAngle, kPointHeadingBound)) return;
pointHeadingBound:
    f[12] = f[23];
    f[13] = f[21];
    if (call.callGuest(8, kAtan2f, kPointPitch)) return;
pointPitch:
    {
        const uint32_t cs4 = as<Vehicle>(call.reg(s0))->cs;
        const uint64_t s3Value = call.reg64(s3);
        as<LauncherGetLockOnFrame>(call.sp())->pitch = f[0];
        f[1] = as<HierCsPool>(cs4)->pitch;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherGetLockOnFrame>(call.sp())->pitch = f[0];
        call.leave(v0, cs4);
        call.leave64(a0, s3Value);
    }
    if (call.callGuest(8, kBoundFAngle, kPointPitchBound)) return;
pointPitchBound:
    f[1] = call.read<uint32_t>(0x4f8b10); // 3.14159f
    call.leave(at, 0x43340000); // 180.0f
    f[2] = 0x43340000u;
    f[1] = bozo::fmul(ctx, f[25], f[1]);
    f[0] = as<LauncherGetLockOnFrame>(call.sp())->heading;
    f[0] = f[0] & 0x7FFFFFFFu;
    f[1] = bozo::fdiv(ctx, f[1], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[0] = as<LauncherGetLockOnFrame>(call.sp())->pitch;
    if (bozo::fcond(ctx))
    {
        f[0] = f[0] & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(t0, sdata->game);
        if (!bozo::fcond(ctx))
            goto nextPoint;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[24]));
        call.leave(v0, call.reg(t0) + call.reg(s5));
        if (!bozo::fcond(ctx))
            goto nextPoint;
        {
            f[24] = f[21];
            as<Vehicle>(call.reg(s0))->lockOnIndex = call.reg(s1);
            const uint32_t v0Value10 = call.reg(v0) + call.reg(s2);
            const uint32_t lockOnPoints2 = element<&TheGame::lockOnPoints>(v0Value10 + 0x3be0);
            as<PtrCell>(ptrCell)->value = lockOnPoints2;
            call.leave(v0, v0Value10);
            call.leave(v1, lockOnPoints2);
        }
        goto nextPoint;
    }
    call.leave(t0, sdata->game);
nextPoint:
    {
        const uint64_t t0Value = call.reg64(t0);
        const uint32_t v1Value5 = static_cast<uint32_t>(t0Value) + 0x1b0000u;
        const uint32_t s1Value = call.reg(s1) + 1;
        const uint32_t lockOnPointCount2 = fieldAt<&TheGame::lockOnPointCount>(v1Value5 + 0x3d70);
        v0Value11 = static_cast<int64_t>(wide(s1Value)) < static_cast<int64_t>(wide(lockOnPointCount2));
        call.leave(v0, v0Value11);
        call.leave(v1, v1Value5);
        call.leave64(a0, t0Value);
        call.leave(s1, s1Value);
        call.leave(s5, 0x1b0000);
    }
    if (wide(v0Value11) != 0)
    {
        if (call.checkpoint(32, kPoint)) return;
        goto point;
    }
    call.leave64(ra, as<LauncherGetLockOnFrame>(call.sp())->savedRa);
done:
    call.leave64(s7, as<LauncherGetLockOnFrame>(call.sp())->savedS7);
    call.leave64(s6, as<LauncherGetLockOnFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LauncherGetLockOnFrame>(call.sp())->savedS5);
    call.leave64(s4, as<LauncherGetLockOnFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LauncherGetLockOnFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LauncherGetLockOnFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LauncherGetLockOnFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LauncherGetLockOnFrame>(call.sp())->savedS0);
    f[26] = as<LauncherGetLockOnFrame>(call.sp())->savedF26;
    f[25] = as<LauncherGetLockOnFrame>(call.sp())->savedF25;
    f[24] = as<LauncherGetLockOnFrame>(call.sp())->savedF24;
    f[23] = as<LauncherGetLockOnFrame>(call.sp())->savedF23;
    f[22] = as<LauncherGetLockOnFrame>(call.sp())->savedF22;
    f[21] = as<LauncherGetLockOnFrame>(call.sp())->savedF21;
    f[20] = as<LauncherGetLockOnFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x14ba40, 0x14bac0u, 0x14bb90u, 0x14bbc8u, 0x14bc00u, 0x14bc0cu, 0x14bc28u, 0x14bcbcu, 0x14bce0u, 0x14bd10u, 0x14bd50u, 0x14bd88u, 0x14bda4u, 0x14bdb0u, 0x14bdccu);

// void Launcher::UpdateCopSUV(Vehicle *car): aims the cop SUV's roof gun. Nothing while the car's byte +0x483 is
// set. The target +0x2f4 = getClosestCar(launcher, car +0x1d0, car). In game kind 0x14 (+0x1b3db0) with game mode 1
// or 4 (+0x1ae650) the aim point +0x2f8 is the model (+0x2018) of the closer (mathfManhatDist between the models'
// +0x10) of that car and the game's +0x1b3500 (then +0x2f4 = 0); otherwise getClosestCar is asked again, a target
// over 600 away is dropped (its +0x24bc = 0, stopLaserSound(+0x6e0)) and a kept one gets +0x24bc = 1 and +0x2f8 its
// model; the aim point is then the target's +0x1d0 rather than the model's +0x10. The gun tip (copOriginToRot, raised
// by copRotToGunTip's +8) is turned by the car model's matrix (+0x20, the routine at 0x1da298) and moved by the
// car's position (mathfAddVector) into sp + 0x10; mathfRotationFromPointToPoint(sp, tip, aim) gives the angles.
// The pitch relative to the model (+0x60, boundFAngle) is held to -10..+45 degrees (-10..+30 in the second case);
// with the heading (relative to +0x68) under 15 degrees +0x374 = 1 and startLaserSound(+0x6e0, car), else
// stopLaserSound. The angles relative to the model (+0x60/+0x64/+0x68, each bound) are eased into the gun's
// +0x290 and +0x298 (smoothEasyInAngle, 0.1 / 0.0001; +0x294 = 0) and the gun matrix (+0x2a0's + 0x10) set by
// mathfRotMatrixRPHNoTrans(+0x290). Without a target +0x2f8 = 0 and both angles ease back to 0 (0.02, 0.0001).
// s1 the launcher, s2 the car, s3/s4 the car's +0x1d0, s0 the game + 0x1a8000 (then sp + 0x10), f20/f21/f22 the
// easing values.
TMB_ROUTINE(0x14ff58, "UpdateCopSUV__8LauncherP7Vehicle", calls, none)
{
    uint32_t a0Value2;
    uint64_t frozen;
    uint32_t level;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetClosestCar = 0x14bea0, kStartLaserSound = 0x17baf0, kStopLaserSound = 0x17bba0, kBoundFAngle = 0x1bffc8, kTransform = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPHNoTrans = 0x1db4c0, kMathfManhatDist = 0x1dbb28, kMathfRotationFromPointToPoint = 0x1dbd58, kSmoothEasyInAngle = 0x1ee258, kClosest = 0x14ffa0, kToCar = 0x150010, kToTarget = 0x15002c, kTip = 0x15006c, kTipTurned = 0x150094, kTipPlaced = 0x1500a4, kAimed = 0x1500b8, kPitchBound = 0x1500d4, kPitchHigh = 0x150100, kPitchLow = 0x150130, kHeadingBound = 0x15014c, kLaserOn = 0x150178, kLaserOff = 0x150188, kRelPitch = 0x1501cc, kRelRoll = 0x1501d4, kRelHeading = 0x1501dc, kPitchEased = 0x1501f0, kHeadingEased = 0x15020c, kGunTurned = 0x150220, kClosest2 = 0x150238, kTargetDistance = 0x15024c, kTargetKept = 0x150278, kTip2 = 0x1502a4, kTipTurned2 = 0x1502cc, kTipPlaced2 = 0x1502dc, kAimed2 = 0x1502f0, kPitchBound2 = 0x15030c, kPitchHigh2 = 0x150338, kPitchLow2 = 0x150368, kHeadingBound2 = 0x150384, kLaserOn2 = 0x1503b0, kLaserOff2 = 0x1503c0, kRelPitch2 = 0x150404, kRelRoll2 = 0x15040c, kRelHeading2 = 0x150414, kPitchEased2 = 0x150428, kPitchRelaxed = 0x150468, kHeadingDone = 0x150488, kDone = 0x15049c
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t vehicle3Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kClosest:
        goto closest;
    case kToCar:
        goto toCar;
    case kToTarget:
        goto toTarget;
    case kTip:
        goto tip;
    case kTipTurned:
        goto tipTurned;
    case kTipPlaced:
        goto tipPlaced;
    case kAimed:
        goto aimed;
    case kPitchBound:
        goto pitchBound;
    case kPitchHigh:
        goto pitchHigh;
    case kPitchLow:
        goto pitchLow;
    case kHeadingBound:
        goto headingBound;
    case kLaserOn:
        goto laserOn;
    case kLaserOff:
        goto laserOff;
    case kRelPitch:
        goto relPitch;
    case kRelRoll:
        goto relRoll;
    case kRelHeading:
        goto relHeading;
    case kPitchEased:
        goto pitchEased;
    case kHeadingEased:
        goto headingEased;
    case kGunTurned:
        goto gunTurned;
    case kClosest2:
        goto closest2;
    case kTargetDistance:
        goto targetDistance;
    case kTargetKept:
        goto targetKept;
    case kTip2:
        goto tip2;
    case kTipTurned2:
        goto tipTurned2;
    case kTipPlaced2:
        goto tipPlaced2;
    case kAimed2:
        goto aimed2;
    case kPitchBound2:
        goto pitchBound2;
    case kPitchHigh2:
        goto pitchHigh2;
    case kPitchLow2:
        goto pitchLow2;
    case kHeadingBound2:
        goto headingBound2;
    case kLaserOn2:
        goto laserOn2;
    case kLaserOff2:
        goto laserOff2;
    case kRelPitch2:
        goto relPitch2;
    case kRelRoll2:
        goto relRoll2;
    case kRelHeading2:
        goto relHeading2;
    case kPitchEased2:
        goto pitchEased2;
    case kPitchRelaxed:
        goto pitchRelaxed;
    case kHeadingDone:
        goto headingDone;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xb0, {{s2, 0x50}, {s1, 0x40}, {ra, 0x80}, {s4, 0x70}, {s3, 0x60}, {s0, 0x30}});
    {
        const uint64_t vehicle3 = call.reg64(a1);
        as<LauncherUpdateCopSUVFrame>(call.sp())->savedF22 = f[22];
        as<LauncherUpdateCopSUVFrame>(call.sp())->savedF21 = f[21];
        as<LauncherUpdateCopSUVFrame>(call.sp())->savedF20 = f[20];
        frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle3))->frozen));
        const uint64_t a0Value = call.reg64(a0);
        call.leave64(v0, frozen);
        call.leave64(s1, a0Value);
        self = call.reg(s1);
        call.leave64(s2, vehicle3);
        vehicle3Saved = call.reg(s2);
    }
    if (frozen != 0)
        goto done;
    call.leave(s3, vehicle3Saved + 0x1d0);
    call.move(a1, s3);
    call.move(a2, s2);
    if (call.callGuest(8, kGetClosestCar, kClosest)) return;
closest:
    {
        const uint64_t specialTarget2 = call.reg64(v0);
        const uint32_t game = sdata->game;
        as<Launcher>(self)->specialTarget = static_cast<uint32_t>(specialTarget2);
        const uint32_t v0Value2 = game + 0x1b0000u;
        level = fieldAt<&TheGame::level>(v0Value2 + 0x3db0);
        const uint64_t s3Value = call.reg64(s3);
        call.leave(v0, v0Value2);
        call.leave(v1, level);
        call.leave(a0, 0x14);
        call.leave(a1, game);
        call.leave64(a2, specialTarget2);
        call.leave64(s4, s3Value);
    }
    if (wide(level) != 0x14ull)
        goto otherKind;
    {
        const uint64_t s0Value = 0x1a0000ull | 0x8000ull;
        const uint32_t v1Value = call.reg(a1) + static_cast<uint32_t>(s0Value);
        a0Value2 = call.read<uint32_t>(v1Value + 0x6650);
        call.leave(v1, v1Value);
        call.leave(a0, a0Value2);
        call.leave64(s0, s0Value);
    }
    {
        const bool c = wide(a0Value2) == 1ull;
        call.leave(v0, 4);
        if (!c)
        {
            call.move(a1, s4);
            if (call.reg64(a0) != call.reg64(v0))
                goto askAgain;
        }
    }
    if (call.reg64(a2) != 0)
    {
        call.leave(a1, as<Vehicle>(call.reg(v1) + 0x2d00)->testPoints[1].x);
        goto compare;
    }
    call.leave(v0, as<Vehicle>(call.reg(v1) + 0x2d00)->testPoints[1].x);
    as<Launcher>(self)->specialTarget = 0;
    as<Launcher>(self)->specialAimCs = call.reg(v0);
    goto gunTip;
compare:
    {
        const uint32_t cs = as<Vehicle>(vehicle3Saved)->cs;
        const uint32_t a1Value2 = call.reg(a1) + 0x10;
        const uint32_t a0Value3 = cs + 0x10;
        call.leave(a0, a0Value3);
        call.leave(a1, a1Value2);
    }
    if (call.callGuest(8, kMathfManhatDist, kToCar)) return;
toCar:
    {
        const uint32_t vehicle = as<Launcher>(self)->specialTarget;
        // type: vehicle Vehicle
        f[20] = f[0];
        const uint32_t cs2 = as<Vehicle>(vehicle3Saved)->cs;
        const uint32_t cs3 = as<Vehicle>(vehicle)->cs;
        const uint32_t a0Value4 = cs2 + 0x10;
        const uint32_t a1Value3 = cs3 + 0x10;
        call.leave(v0, vehicle);
        call.leave(a0, a0Value4);
        call.leave(a1, a1Value3);
    }
    if (call.callGuest(8, kMathfManhatDist, kToTarget)) return;
toTarget:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(v0, sdata->game);
    if (bozo::fcond(ctx))
    {
        {
            as<Launcher>(self)->specialTarget = 0;
            const uint32_t vehicle4 = call.reg(v0) + call.reg(s0);
            const uint32_t v1Value2 = as<Vehicle>(vehicle4 + 0x2d00)->testPoints[1].x;
            call.leave(v0, vehicle4);
            call.leave(v1, v1Value2);
        }
        goto aimAt;
    }
    {
        const uint32_t vehicle2 = as<Launcher>(self)->specialTarget;
        // type: vehicle2 Vehicle
        const uint32_t cs4 = as<Vehicle>(vehicle2)->cs;
        call.leave(v0, vehicle2);
        call.leave(v1, cs4);
    }
aimAt:
    as<Launcher>(self)->specialAimCs = call.reg(v1);
gunTip:
    {
        const uint32_t s0Value2 = call.sp() + offsetof(LauncherUpdateCopSUVFrame, gunTip);
        // copOriginToRot;
        call.leave(a0, s0Value2);
        call.leave(a1, sym::copOriginToRot.address);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kMathfCopyVector, kTip)) return;
tip:
    {
        f[0] = as<LauncherUpdateCopSUVFrame>(call.sp())->tipZ;
        f[1] = call.read<uint32_t>(0x240000u - 0x3048);
        // copRotToGunTip+0x8;
        const uint64_t s0Value3 = call.reg64(s0);
        const uint32_t cs5 = as<Vehicle>(vehicle3Saved)->cs;
        const uint64_t s0Value4 = call.reg64(s0);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        const uint32_t a0Value5 = cs5 + 0x20;
        as<LauncherUpdateCopSUVFrame>(call.sp())->tipZ = f[0];
        call.leave(v0, 0x240000);
        call.leave(a0, a0Value5);
        call.leave64(a1, s0Value3);
        call.leave64(a2, s0Value4);
    }
    if (call.callGuest(8, kTransform, kTipTurned)) return;
tipTurned:
    call.move(a1, s4);
    call.move(a0, s0);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfAddVector, kTipPlaced)) return;
tipPlaced:
    {
        const uint32_t specialAimCs = as<Launcher>(self)->specialAimCs;
        const uint64_t s0Value5 = call.reg64(s0);
        const uint64_t a0Value6 = call.reg64(sp);
        const uint32_t a2Value = specialAimCs + 0x10;
        call.leave64(a0, a0Value6);
        call.leave64(a1, s0Value5);
        call.leave(a2, a2Value);
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed)) return;
aimed:
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicle3Saved)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t a0Value7 = call.sp() + offsetof(LauncherUpdateCopSUVFrame, boundedPitch);
        f[0] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch;
        f[1] = as<HierCsPool>(hierCsPool)->pitch;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherUpdateCopSUVFrame>(call.sp())->boundedPitch = f[0];
        call.leave(v0, hierCsPool);
        call.leave(a0, a0Value7);
    }
    if (call.callGuest(8, kBoundFAngle, kPitchBound)) return;
pitchBound:
    f[1] = as<LauncherUpdateCopSUVFrame>(call.sp())->boundedPitch;
    f[2] = call.read<uint32_t>(0x4f8c00); // 0.785398f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    call.move(a0, sp);
    if (!bozo::fcond(ctx))
        goto notHigh;
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
    // type: v0 HierCsPool
    f[0] = as<HierCsPool>(call.reg(v0))->pitch;
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch = f[0];
    if (call.callGuest(8, kBoundFAngle, kPitchHigh)) return;
pitchHigh:
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
    goto heading;
notHigh:
    f[0] = call.read<uint32_t>(0x4f8c04); // -0.174533f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
    // type: v0 HierCsPool
    if (!bozo::fcond(ctx))
        goto heading;
    f[1] = call.read<uint32_t>(0x4f8c08); // 0.174533f
    f[0] = as<HierCsPool>(call.reg(v0))->pitch;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch = f[0];
    if (call.callGuest(8, kBoundFAngle, kPitchLow)) return;
pitchLow:
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
heading:
    call.leave(a0, call.sp() + offsetof(LauncherUpdateCopSUVFrame, boundedHeading));
    f[0] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimHeading;
    // type: v0 HierCsPool
    f[1] = as<HierCsPool>(call.reg(v0))->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->boundedHeading = f[0];
    if (call.callGuest(8, kBoundFAngle, kHeadingBound)) return;
headingBound:
    f[0] = as<LauncherUpdateCopSUVFrame>(call.sp())->boundedHeading;
    f[1] = call.read<uint32_t>(0x4f8c0c); // 0.261799f
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto silence;
    call.leave(a0, self + 0x6e0);
    as<Launcher>(self)->copLaserOnTarget = call.reg(v0);
    call.move(a1, s2);
    if (call.callGuest(8, kStartLaserSound, kLaserOn)) return;
laserOn:
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
    goto ease;
silence:
    call.leave(a0, self + 0x6e0);
    if (call.callGuest(8, kStopLaserSound, kLaserOff)) return;
laserOff:
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
ease:
    call.move(a0, sp);
    f[1] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch;
    // type: v0 HierCsPool
    f[0] = as<HierCsPool>(call.reg(v0))->pitch;
    f[2] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimRoll;
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    f[3] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimHeading;
    f[20] = call.read<uint32_t>(0x4f8c10); // 0.1f
    f[21] = call.read<uint32_t>(0x4f8c14); // 0.0001f
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch = f[1];
    f[0] = as<HierCsPool>(call.reg(v0))->roll;
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimRoll = f[2];
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimHeading = f[3];
    if (call.callGuest(8, kBoundFAngle, kRelPitch)) return;
relPitch:
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kBoundFAngle, kRelRoll)) return;
relRoll:
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    if (call.callGuest(8, kBoundFAngle, kRelHeading)) return;
relHeading:
    f[12] = as<Launcher>(self)->turretAngleX;
    f[14] = f[20];
    f[13] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch;
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyInAngle, kPitchEased)) return;
pitchEased:
    as<Launcher>(self)->turretAngleY = 0;
    f[14] = f[20];
    f[12] = as<Launcher>(self)->turretAngleZ;
    f[15] = f[21];
    f[13] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimHeading;
    as<Launcher>(self)->turretAngleX = f[0];
    if (call.callGuest(8, kSmoothEasyInAngle, kHeadingEased)) return;
headingEased:
    {
        const uint32_t turretNode_23e0 = as<Launcher>(self)->turretNode_23e0;
        const uint32_t a1Value4 = self + 0x290;
        as<Launcher>(self)->turretAngleZ = f[0];
        const uint32_t a0Value8 = turretNode_23e0 + 0x10;
        call.leave(a0, a0Value8);
        call.leave(a1, a1Value4);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kGunTurned)) return;
gunTurned:
    call.leave64(ra, as<LauncherUpdateCopSUVFrame>(call.sp())->savedRa);
    goto restore;
otherKind:
    call.move(a1, s4);
askAgain:
    call.move(a0, s1);
    call.move(a2, s2);
    if (call.callGuest(8, kGetClosestCar, kClosest2)) return;
closest2:
    as<Launcher>(self)->specialTarget = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto noTarget;
    call.leave(a1, call.reg(v0) + 0x1d0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfManhatDist, kTargetDistance)) return;
targetDistance:
    call.leave(at, 0x44160000); // 600.0f
    f[1] = 0x44160000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a0, self + 0x6e0);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(self)->specialTarget);
        as<Launcher>(self)->specialTarget = 0;
        as<Vehicle>(call.reg(v0))->targeted = 0;
        if (call.callGuest(8, kStopLaserSound, kTargetKept)) return;
    }
targetKept:
    call.leave(a0, as<Launcher>(self)->specialTarget);
    call.leave(v0, 1);
    if (call.reg64(a0) == 0)
        goto noTarget;
    {
        const uint32_t cs6 = as<Vehicle>(call.reg(a0))->cs;
        const uint32_t s0Value6 = call.sp() + offsetof(LauncherUpdateCopSUVFrame, gunTip);
        as<Vehicle>(call.reg(a0))->targeted = call.reg(v0);
        as<Launcher>(self)->specialAimCs = cs6;
        // copOriginToRot;
        call.leave(v1, cs6);
        call.leave(a0, s0Value6);
        call.leave(a1, sym::copOriginToRot.address);
        call.leave(s0, s0Value6);
    }
    if (call.callGuest(8, kMathfCopyVector, kTip2)) return;
tip2:
    {
        f[0] = as<LauncherUpdateCopSUVFrame>(call.sp())->tipZ;
        f[1] = call.read<uint32_t>(0x240000u - 0x3048);
        // copRotToGunTip+0x8;
        const uint64_t s0Value7 = call.reg64(s0);
        const uint32_t cs7 = as<Vehicle>(vehicle3Saved)->cs;
        const uint64_t s0Value8 = call.reg64(s0);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        const uint32_t a0Value9 = cs7 + 0x20;
        as<LauncherUpdateCopSUVFrame>(call.sp())->tipZ = f[0];
        call.leave(v0, 0x240000);
        call.leave(a0, a0Value9);
        call.leave64(a1, s0Value7);
        call.leave64(a2, s0Value8);
    }
    if (call.callGuest(8, kTransform, kTipTurned2)) return;
tipTurned2:
    call.move(a1, s3);
    call.move(a0, s0);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfAddVector, kTipPlaced2)) return;
tipPlaced2:
    {
        const uint32_t specialTarget = as<Launcher>(self)->specialTarget;
        const uint64_t s0Value9 = call.reg64(s0);
        const uint64_t a0Value10 = call.reg64(sp);
        const uint32_t a2Value2 = specialTarget + 0x1d0;
        call.leave64(a0, a0Value10);
        call.leave64(a1, s0Value9);
        call.leave(a2, a2Value2);
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed2)) return;
aimed2:
    {
        const uint32_t cs8 = as<Vehicle>(vehicle3Saved)->cs;
        const uint32_t a0Value11 = call.sp() + offsetof(LauncherUpdateCopSUVFrame, boundedPitch);
        f[0] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch;
        f[1] = as<HierCsPool>(cs8)->pitch;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherUpdateCopSUVFrame>(call.sp())->boundedPitch = f[0];
        call.leave(v0, cs8);
        call.leave(a0, a0Value11);
    }
    if (call.callGuest(8, kBoundFAngle, kPitchBound2)) return;
pitchBound2:
    f[1] = as<LauncherUpdateCopSUVFrame>(call.sp())->boundedPitch;
    f[2] = call.read<uint32_t>(0x4f8c18); // 0.523599f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    call.move(a0, sp);
    if (!bozo::fcond(ctx))
        goto notHigh2;
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
    // type: v0 HierCsPool
    f[0] = as<HierCsPool>(call.reg(v0))->pitch;
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch = f[0];
    if (call.callGuest(8, kBoundFAngle, kPitchHigh2)) return;
pitchHigh2:
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
    goto heading2;
notHigh2:
    f[0] = call.read<uint32_t>(0x4f8c1c); // -0.174533f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
    if (!bozo::fcond(ctx))
        goto heading2;
    f[1] = call.read<uint32_t>(0x4f8c20); // 0.174533f
    f[0] = as<HierCsPool>(call.reg(v0))->pitch;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch = f[0];
    if (call.callGuest(8, kBoundFAngle, kPitchLow2)) return;
pitchLow2:
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
heading2:
    call.leave(a0, call.sp() + offsetof(LauncherUpdateCopSUVFrame, boundedHeading));
    f[0] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimHeading;
    f[1] = as<HierCsPool>(call.reg(v0))->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->boundedHeading = f[0];
    if (call.callGuest(8, kBoundFAngle, kHeadingBound2)) return;
headingBound2:
    f[0] = as<LauncherUpdateCopSUVFrame>(call.sp())->boundedHeading;
    f[1] = call.read<uint32_t>(0x4f8c24); // 0.261799f
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto silence2;
    call.leave(a0, self + 0x6e0);
    as<Launcher>(self)->copLaserOnTarget = call.reg(v0);
    call.move(a1, s2);
    if (call.callGuest(8, kStartLaserSound, kLaserOn2)) return;
laserOn2:
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
    goto ease2;
silence2:
    call.leave(a0, self + 0x6e0);
    if (call.callGuest(8, kStopLaserSound, kLaserOff2)) return;
laserOff2:
    call.leave(v0, as<Vehicle>(vehicle3Saved)->cs);
ease2:
    call.move(a0, sp);
    f[1] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch;
    f[0] = as<HierCsPool>(call.reg(v0))->pitch;
    f[2] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimRoll;
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    f[3] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimHeading;
    f[20] = call.read<uint32_t>(0x4f8c28); // 0.1f
    f[21] = call.read<uint32_t>(0x4f8c2c); // 0.0001f
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch = f[1];
    f[0] = as<HierCsPool>(call.reg(v0))->roll;
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimRoll = f[2];
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    as<LauncherUpdateCopSUVFrame>(call.sp())->aimHeading = f[3];
    if (call.callGuest(8, kBoundFAngle, kRelPitch2)) return;
relPitch2:
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kBoundFAngle, kRelRoll2)) return;
relRoll2:
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    if (call.callGuest(8, kBoundFAngle, kRelHeading2)) return;
relHeading2:
    f[12] = as<Launcher>(self)->turretAngleX;
    f[14] = f[20];
    f[13] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimPitch;
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyInAngle, kPitchEased2)) return;
pitchEased2:
    as<Launcher>(self)->turretAngleY = 0;
    f[14] = f[20];
    f[12] = as<Launcher>(self)->turretAngleZ;
    f[15] = f[21];
    f[13] = as<LauncherUpdateCopSUVFrame>(call.sp())->aimHeading;
    as<Launcher>(self)->turretAngleX = f[0];
    goto easeHeading;
noTarget:
    f[20] = 0;
    f[21] = call.read<uint32_t>(0x4f8c30); // 0.02f
    f[22] = call.read<uint32_t>(0x4f8c34); // 0.0001f
    f[13] = f[20];
    as<Launcher>(self)->specialAimCs = 0;
    f[14] = f[21];
    f[12] = as<Launcher>(self)->turretAngleX;
    f[15] = f[22];
    if (call.callGuest(8, kSmoothEasyInAngle, kPitchRelaxed)) return;
pitchRelaxed:
    as<Launcher>(self)->turretAngleY = f[20];
    f[13] = f[20];
    f[12] = as<Launcher>(self)->turretAngleZ;
    f[14] = f[21];
    as<Launcher>(self)->turretAngleX = f[0];
    f[15] = f[22];
easeHeading:
     if (call.callGuest(8, kSmoothEasyInAngle, kHeadingDone)) return;
headingDone:
    {
        as<Launcher>(self)->turretAngleZ = f[0];
        const uint32_t turretNode_23e02 = as<Launcher>(self)->turretNode_23e0;
        const uint32_t a1Value5 = self + 0x290;
        const uint32_t a0Value12 = turretNode_23e02 + 0x10;
        call.leave(a0, a0Value12);
        call.leave(a1, a1Value5);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kDone)) return;
done:
    call.leave64(ra, as<LauncherUpdateCopSUVFrame>(call.sp())->savedRa);
restore:
    call.leave64(s4, as<LauncherUpdateCopSUVFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LauncherUpdateCopSUVFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LauncherUpdateCopSUVFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LauncherUpdateCopSUVFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LauncherUpdateCopSUVFrame>(call.sp())->savedS0);
    f[22] = as<LauncherUpdateCopSUVFrame>(call.sp())->savedF22;
    f[21] = as<LauncherUpdateCopSUVFrame>(call.sp())->savedF21;
    f[20] = as<LauncherUpdateCopSUVFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x14ff58, 0x14ffa0u, 0x150010u, 0x15002cu, 0x15006cu, 0x150094u, 0x1500a4u, 0x1500b8u, 0x1500d4u, 0x150100u, 0x150130u, 0x15014cu, 0x150178u, 0x150188u, 0x1501ccu, 0x1501d4u, 0x1501dcu, 0x1501f0u, 0x15020cu, 0x150220u, 0x150238u, 0x15024cu, 0x150278u, 0x1502a4u, 0x1502ccu, 0x1502dcu, 0x1502f0u, 0x15030cu, 0x150338u, 0x150368u, 0x150384u, 0x1503b0u, 0x1503c0u, 0x150404u, 0x15040cu, 0x150414u, 0x150428u, 0x150468u, 0x150488u, 0x15049cu);
TMB_WAITS(0x14ff58);

// void Launcher::UpdateEnvWeapon(Vehicle *car): runs the arena's environment attack the car set off. The counter
// +0x264 counts down, +0x94 = 0; by the level kind (game +0x1b3db0, under 19, the jump table at 0x4e71c0):
// kind 1 (gun turret, game +0x1b2a3c): of the other active vehicles (count +0x1b3db4, 0x2d00 apart) within 900
// (mathfManhatDist from the turret's +0x10) and with the bound atan2f bearing over 120 degrees, the nearest is
// aimed at: the turret's pitch +0x60 and heading +0x68 eased to it (smoothEasyInAngle 0.2 / 0.0001) and its matrix
// set (mathfRotMatrixRPH); every 10th count (+0x264 % 10 == 0) a shot (createStaticWeapon(game + 0x190c20, 13, car,
// target, the muzzle, the turret's angles, car +0x20b0) with +0x12c = 2 meanwhile) from the left or right muzzle by
// turns (+0xf0; gunTurretLeft / gunTurretRight turned by the turret matrix and moved by its position); when the
// count ends the animation 0x2717 is paused and hierSetSwitch(game +0x1b2a40, 0). Kind 3 (blimp, game +0x1b2b40):
// vehicles (active, or with byte +0x488 set) within 1000 in 2D of the blimp get electric arcs (particleElectricArc
// from 50 below it, purple, the routine at 0x21d228 the seed; a 1-in-31 particleCreateFx(.., 0x3e, 0)); the last
// count clears game +0x1a8000 + 0x294c and their +0x488; updateBlimpWeaponState(game + 0x162ffc, 1, any hit), and
// without a hit an arc goes down from the blimp toward a point 150 below it (blueWhite). Kind 9: the same round
// the point (-824, 788.5, 220) (0x4e7080) within 325, else the arc from it to 150 above. At the end (count <= 0, or
// the car's byte +0x475 set) envAttackActive / envAttackOwner, +0x260 and +0x264 = 0 and
// TheGame::DecrementWeaponCount(game, car, 8).
// s4 the launcher, fp the car, s5 the vehicle count, s2 the index, s3/s7 the vehicle offset, s0 the vehicle, s1 its
// position, s6 the target / a hit, f21 the nearest distance, f22 its bearing, f25 900, f23 120 degrees.
TMB_ROUTINE(0x14d3a0, "UpdateEnvWeapon__8LauncherP7Vehicle", calls, none)
{
    uint32_t updateEnvWeaponJumps;
    uint32_t v0Value19;
    uint32_t v0Value2;
    uint32_t v0Value22;
    uint32_t v0Value3;
    uint32_t v1Value4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDecrementWeaponCount = 0x1515a8, kUpdateBlimpWeaponState = 0x1759a0, kCreateStaticWeapon = 0x1b7590, kAnimationGetHandle = 0x1bdc20, kAnimationPause = 0x1be190, kBoundFAngle = 0x1bffc8, kHierSetSwitch = 0x1d4ff8, kTransform = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfManhatDist2D = 0x1dbbf0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleElectricArc = 0x1e74c0, kSmoothEasyInAngle = 0x1ee258, kAtan2f = 0x213ca0, kRand = 0x21d228, kTurretDistance = 0x14d498, kBearing = 0x14d4e4, kBearingBound = 0x14d4f0, kElevation = 0x14d568, kElevationBound = 0x14d574, kPitchEased = 0x14d594, kHeadingEased = 0x14d5bc, kTurretTurned = 0x14d5dc, kLeftTurned = 0x14d62c, kLeftPlaced = 0x14d648, kRightTurned = 0x14d678, kRightPlaced = 0x14d694, kFired = 0x14d6d4, kHandle = 0x14d6f8, kPaused = 0x14d700, kSwitched = 0x14d718, kBlimpDistance = 0x14d7b4, kBlimpRoll = 0x14d7e8, kBlimpFx = 0x14d808, kBlimpSeed = 0x14d810, kBlimpArc = 0x14d844, kBlimpState = 0x14d88c, kBlimpBelow = 0x14d8b4, kIdleSeed = 0x14d8d4, kIdleArc = 0x14d90c, kPointDistance = 0x14d978, kPointRoll = 0x14d9a4, kPointFx = 0x14d9c4, kPointSeed = 0x14d9cc, kPointArc = 0x14da00, kPointAbove = 0x14da48, kDecremented = 0x14da94, kTurretVehicle = 0x14d468, kBlimpVehicle = 0x14d780, kPointVehicle = 0x14d948, kIdle = 0x14d8cc
    };
    uint32_t launcherSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kTurretVehicle:
        goto turretVehicle;
    case kTurretDistance:
        goto turretDistance;
    case kBearing:
        goto bearing;
    case kBearingBound:
        goto bearingBound;
    case kElevation:
        goto elevation;
    case kElevationBound:
        goto elevationBound;
    case kPitchEased:
        goto pitchEased;
    case kHeadingEased:
        goto headingEased;
    case kTurretTurned:
        goto turretTurned;
    case kLeftTurned:
        goto leftTurned;
    case kLeftPlaced:
        goto leftPlaced;
    case kRightTurned:
        goto rightTurned;
    case kRightPlaced:
        goto rightPlaced;
    case kFired:
        goto fired;
    case kHandle:
        goto handle;
    case kPaused:
        goto paused;
    case kSwitched:
        goto switched;
    case kBlimpVehicle:
        goto blimpVehicle;
    case kBlimpDistance:
        goto blimpDistance;
    case kBlimpRoll:
        goto blimpRoll;
    case kBlimpFx:
        goto blimpFx;
    case kBlimpSeed:
        goto blimpSeed;
    case kBlimpArc:
        goto blimpArc;
    case kBlimpState:
        goto blimpState;
    case kBlimpBelow:
        goto blimpBelow;
    case kIdle:
        goto idle;
    case kIdleSeed:
        goto idleSeed;
    case kIdleArc:
        goto idleArc;
    case kPointVehicle:
        goto pointVehicle;
    case kPointDistance:
        goto pointDistance;
    case kPointRoll:
        goto pointRoll;
    case kPointFx:
        goto pointFx;
    case kPointSeed:
        goto pointSeed;
    case kPointArc:
        goto pointArc;
    case kPointAbove:
        goto pointAbove;
    case kDecremented:
        goto decremented;
    default:
        return;
    }
    call.open64(0x110, {{fp, 0xc0}, {s6, 0xa0}, {s4, 0x80}, {ra, 0xd0}, {s7, 0xb0}, {s5, 0x90}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value = game + 0x1b0000u;
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF22 = f[22];
        const uint64_t launcher = call.reg64(a0);
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF21 = f[21];
        const uint64_t a1Value = call.reg64(a1);
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF25 = f[25];
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF24 = f[24];
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF23 = f[23];
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF20 = f[20];
        f[21] = 0x447a0000u;
        const uint32_t envAttackTimer = as<Launcher>(static_cast<uint32_t>(launcher))->envAttackTimer;
        const uint32_t vehicleCount = fieldAt<&TheGame::vehicleCount>(v0Value + 0x3db4);
        const uint32_t envAttackTimer2 = envAttackTimer - 0x1;
        as<Launcher>(static_cast<uint32_t>(launcher))->fireTimer = 0;
        as<Launcher>(static_cast<uint32_t>(launcher))->envAttackTimer = envAttackTimer2;
        f[22] = call.read<uint32_t>(0x4f8b2c); // 3.14159f
        const uint32_t level = fieldAt<&TheGame::level>(v0Value + 0x3db0);
        v0Value2 = wide(level) < 0x13ull;
        call.leave(at, 0x447a0000);
        call.leave(v0, v0Value2);
        call.leave(v1, level);
        call.leave(a0, envAttackTimer2);
        call.leave(a2, game);
        call.leave(a3, game);
        call.leave64(s4, launcher);
        launcherSaved = call.reg(s4);
        call.leave(s5, vehicleCount);
        call.leave(s6, 0);
        call.leave64(fp, a1Value);
    }
    if (wide(v0Value2) == 0)
        goto judge;
    {
        const uint32_t v1Value = call.reg(v1) << 2;
        const uint32_t v1Value2 = v1Value + 0x4e71c0u;
        updateEnvWeaponJumps = element<&GameConst::updateEnvWeaponJumps>(v1Value2);
        call.leave(v0, 0x4e71c0u);
        call.leave(v1, v1Value2);
        call.leave(a0, updateEnvWeaponJumps);
    }
    {
        const uint32_t target = updateEnvWeaponJumps;
        switch (target) { case 0x14da5c: goto otherKind; case 0x14d448: goto turret; case 0x14d720: goto blimp; case 0x14d914: goto point; default: break; }
        call.jumpGuest(target);
        return;
    }
turret:
    call.leave(s2, 0);
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto aim;
    {
        f[25] = 0x44610000u;
        f[24] = 0;
        f[23] = call.read<uint32_t>(0x4f8b30); // 2.0944f
        call.leave(at, 0x44610000);
        call.leave(s3, 0);
    }
    goto turretCar;
turretVehicle:
    call.leave(a3, sdata->game);
turretCar:
    {
        const uint32_t s0Value = call.reg(a3) + call.reg(s3);
        v0Value3 = call.read<uint32_t>(s0Value + 0x580);
        call.leave(v0, v0Value3);
        call.leave(s0, s0Value);
    }
    if (wide(v0Value3) == 0)
    {
        call.leave(s2, call.reg(s2) + 1);
        goto nextTurretCounted;
    }
    call.leave(s1, 0x1b0000);
    if (call.reg64(s0) == call.reg64(fp))
        goto nextTurretVehicle;
    {
        const uint32_t a1Value2 = call.reg(s0) + 0x1d0;
        const uint32_t v0Value4 = call.reg(a3) + call.reg(s1);
        // type: v0Value4 TheGame 0x1b0000
        const uint32_t junkyardCs = fieldAt<&TheGame::junkyardCs>(v0Value4 + 0x2a3c);
        const uint32_t a0Value3 = junkyardCs + 0x10;
        call.leave(v0, v0Value4);
        call.leave(a0, a0Value3);
        call.leave(a1, a1Value2);
    }
    if (call.callGuest(8, kMathfManhatDist, kTurretDistance)) return;
turretDistance:
    f[20] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[25]));
    call.leave(v0, sdata->game);
    if (!bozo::fcond(ctx))
        goto nextTurretVehicle;
    {
        f[3] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0) + 0x1d0)->y);
        const uint32_t v0Value5 = call.reg(v0) + call.reg(s1);
        f[2] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0) + 0x1d0)->x);
        const uint32_t hierCsPool = fieldAt<&TheGame::junkyardCs>(v0Value5 + 0x2a3c);
        // type: hierCsPool HierCsPool
        f[0] = as<HierCsPool>(hierCsPool)->positionY;
        f[1] = as<HierCsPool>(hierCsPool)->positionX;
        f[13] = bozo::fsub(ctx, f[3], f[0]);
        call.leave(v0, v0Value5);
        call.leave(v1, hierCsPool);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[24]));
    f[12] = bozo::fsub(ctx, f[2], f[1]);
    if (bozo::fcond(ctx))
    {
        f[13] = call.read<uint32_t>(0x4f8b34); // 0.01f
    }
     if (call.callGuest(8, kAtan2f, kBearing)) return;
bearing:
    as<LauncherUpdateEnvWeaponFrame>(call.sp())->bearing = f[0];
    call.leave(a0, call.sp() + offsetof(LauncherUpdateEnvWeaponFrame, bearing));
    if (call.callGuest(8, kBoundFAngle, kBearingBound)) return;
bearingBound:
    f[1] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->bearing;
    f[0] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[23], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s2, call.reg(s2) + 1);
        goto nextTurretCounted;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[21]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s2, call.reg(s2) + 1);
        goto nextTurretCounted;
    }
    f[21] = f[20];
    call.move(s6, s0);
    f[22] = f[1];
nextTurretVehicle:
    call.leave(s2, call.reg(s2) + 1);
nextTurretCounted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(s5)));
    call.leave(s3, call.reg(s3) + 0x2d00);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTurretVehicle)) return;
        goto turretVehicle;
    }
aim:
    call.leave(v0, sdata->game);
    if (call.reg64(s6) == 0)
        goto turretTurned;
    {
        const uint32_t hierCsPool2 = as<Vehicle>(call.reg(s6))->cs;
        // type: hierCsPool2 HierCsPool
        f[13] = f[21];
        const uint32_t v0Value6 = call.reg(v0) + 0x1b0000u;
        f[21] = call.read<uint32_t>(0x4f8b38); // 0.2f
        const uint32_t hierCsPool3 = fieldAt<&TheGame::junkyardCs>(v0Value6 + 0x2a3c);
        // type: hierCsPool3 HierCsPool
        f[0] = as<HierCsPool>(hierCsPool2)->positionZ;
        f[12] = as<HierCsPool>(hierCsPool3)->positionZ;
        f[20] = call.read<uint32_t>(0x4f8b3c); // 0.0001f
        f[12] = bozo::fsub(ctx, f[0], f[12]);
        call.leave(v0, v0Value6);
        call.leave(v1, hierCsPool3);
        call.leave(a0, hierCsPool2);
        call.leave(s0, 0x1b0000);
    }
    if (call.callGuest(8, kAtan2f, kElevation)) return;
elevation:
    as<LauncherUpdateEnvWeaponFrame>(call.sp())->elevation = f[0];
    call.leave(a0, call.sp() + offsetof(LauncherUpdateEnvWeaponFrame, elevation));
    if (call.callGuest(8, kBoundFAngle, kElevationBound)) return;
elevationBound:
    {
        const uint32_t game2 = sdata->game;
        f[14] = f[21];
        f[13] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->elevation;
        f[15] = f[20];
        const uint32_t v1Value3 = game2 + call.reg(s0);
        const uint32_t hierCsPool4 = fieldAt<&TheGame::junkyardCs>(v1Value3 + 0x2a3c);
        // type: hierCsPool4 HierCsPool
        f[12] = as<HierCsPool>(hierCsPool4)->pitch;
        call.leave(v0, hierCsPool4);
        call.leave(v1, v1Value3);
    }
    if (call.callGuest(8, kSmoothEasyInAngle, kPitchEased)) return;
pitchEased:
    {
        const uint32_t game3 = sdata->game;
        f[13] = f[22];
        f[14] = f[21];
        f[15] = f[20];
        const uint32_t a0Value4 = game3 + call.reg(s0);
        const uint32_t hierCsPool5 = fieldAt<&TheGame::junkyardCs>(a0Value4 + 0x2a3c);
        // type: hierCsPool5 HierCsPool
        as<HierCsPool>(hierCsPool5)->pitch = f[0];
        const uint32_t hierCsPool6 = fieldAt<&TheGame::junkyardCs>(a0Value4 + 0x2a3c);
        // type: hierCsPool6 HierCsPool
        f[12] = as<HierCsPool>(hierCsPool6)->yaw;
        call.leave(v0, hierCsPool5);
        call.leave(v1, hierCsPool6);
        call.leave(a0, a0Value4);
    }
    if (call.callGuest(8, kSmoothEasyInAngle, kHeadingEased)) return;
headingEased:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t v0Value7 = game4 + call.reg(s0);
        const uint32_t junkyardCs2 = fieldAt<&TheGame::junkyardCs>(v0Value7 + 0x2a3c);
        // type: junkyardCs2 HierCsPool
        const uint32_t a1Value3 = junkyardCs2 + 0x60;
        const uint32_t a0Value5 = junkyardCs2 + 0x20;
        as<HierCsPool>(junkyardCs2)->yaw = f[0];
        call.leave(v0, v0Value7);
        call.leave(v1, junkyardCs2);
        call.leave(a0, a0Value5);
        call.leave(a1, a1Value3);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kTurretTurned)) return;
turretTurned:
    call.leave(a0, as<Launcher>(launcherSaved)->envAttackTimer);
    call.leave(v0, 0xa);
    if (0xaull == 0)
    {
        ctx->pc = 0x14d5e8;
        bozo_break(rdram, ctx, rt, 0x7);
        goto everyTenth;
    }
everyTenth:
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0));
    call.leave64(v1, ctx->hi);
    if (call.reg64(v1) != 0)
        goto lastCount;
    call.leave(v0, as<Launcher>(launcherSaved)->muzzleToggle);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->game);
        if (c)
            goto rightMuzzle;
    }
    {
        as<Launcher>(launcherSaved)->muzzleToggle = 0;
        const uint32_t v0Value8 = call.reg(v0) + 0x1b0000u;
        // gunTurretLeft_1040;
        const uint32_t junkyardCs3 = fieldAt<&TheGame::junkyardCs>(v0Value8 + 0x2a3c);
        const uint64_t a2Value = call.reg64(sp);
        const uint32_t a0Value6 = junkyardCs3 + 0x20;
        call.leave(v0, v0Value8);
        call.leave(a0, a0Value6);
        call.leave(a1, sym::gunTurretLeft_1040.address);
        call.leave64(a2, a2Value);
        call.leave(s0, 0x1b0000);
    }
    if (call.callGuest(8, kTransform, kLeftTurned)) return;
leftTurned:
    {
        const uint32_t game5 = sdata->game;
        const uint64_t a0Value7 = call.reg64(sp);
        const uint64_t a2Value2 = call.reg64(sp);
        const uint32_t v0Value9 = game5 + call.reg(s0);
        const uint32_t junkyardCs4 = fieldAt<&TheGame::junkyardCs>(v0Value9 + 0x2a3c);
        const uint32_t a1Value4 = junkyardCs4 + 0x10;
        call.leave(v0, v0Value9);
        call.leave64(a0, a0Value7);
        call.leave(a1, a1Value4);
        call.leave64(a2, a2Value2);
    }
    if (call.callGuest(8, kMathfAddVector, kLeftPlaced)) return;
leftPlaced:
    call.leave(a1, sdata->game);
    goto fire;
rightMuzzle:
    {
        const uint32_t v0Value10 = call.reg(v0) + 0x1b0000u;
        // type: v0Value10 TheGame 0x1b0000
        as<Launcher>(launcherSaved)->muzzleToggle = 1u;
        const uint32_t junkyardCs5 = fieldAt<&TheGame::junkyardCs>(v0Value10 + 0x2a3c);
        // gunTurretRight_1041;
        const uint64_t a2Value3 = call.reg64(sp);
        const uint32_t a0Value8 = junkyardCs5 + 0x20;
        call.leave(v0, v0Value10);
        call.leave(v1, 1);
        call.leave(a0, a0Value8);
        call.leave(a1, sym::gunTurretRight_1041.address);
        call.leave64(a2, a2Value3);
        call.leave(s0, 0x1b0000);
    }
    if (call.callGuest(8, kTransform, kRightTurned)) return;
rightTurned:
    {
        const uint32_t game6 = sdata->game;
        const uint64_t a0Value9 = call.reg64(sp);
        const uint64_t a2Value4 = call.reg64(sp);
        const uint32_t v0Value11 = game6 + call.reg(s0);
        const uint32_t junkyardCs6 = fieldAt<&TheGame::junkyardCs>(v0Value11 + 0x2a3c);
        const uint32_t a1Value5 = junkyardCs6 + 0x10;
        call.leave(v0, v0Value11);
        call.leave64(a0, a0Value9);
        call.leave(a1, a1Value5);
        call.leave64(a2, a2Value4);
    }
    if (call.callGuest(8, kMathfAddVector, kRightPlaced)) return;
rightPlaced:
    call.leave(a1, sdata->game);
fire:
    {
        as<Launcher>(launcherSaved)->weaponVariant[13] = 2u;
        const uint32_t v0Value12 = call.reg(a1) + 0x1b0000u;
        // type: v0Value12 TheGame 0x1b0000
        const uint32_t junkyardCs7 = fieldAt<&TheGame::junkyardCs>(v0Value12 + 0x2a3c);
        const uint64_t a0Value10 = 0x190000ull | 0xc20ull;
        const uint32_t a0Value11 = call.reg(a1) + static_cast<uint32_t>(a0Value10);
        const uint32_t ownerId = as<Vehicle>(call.reg(fp))->ownerId;
        const uint64_t s6Value = call.reg64(s6);
        const uint32_t t1Value = junkyardCs7 + 0x60;
        const uint64_t fpValue = call.reg64(fp);
        const uint64_t t0Value = call.reg64(sp);
        call.leave(v0, v0Value12);
        call.leave(v1, 2);
        call.leave(a0, a0Value11);
        call.leave(a1, 0xd);
        call.leave64(a2, fpValue);
        call.leave64(a3, s6Value);
        call.leave64(t0, t0Value);
        call.leave(t1, t1Value);
        call.leave(t2, ownerId);
    }
    if (call.callGuest(8, kCreateStaticWeapon, kFired)) return;
fired:
    as<Launcher>(launcherSaved)->weaponVariant[13] = 0;
    call.leave(a0, as<Launcher>(launcherSaved)->envAttackTimer);
lastCount:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateEnvWeaponFrame, animHandle));
    if (call.reg64(a0) != 0)
        goto judge;
    call.leave(a1, 0x2717);
    call.move(a0, s0);
    call.leave(a2, 0);
    call.leave(a3, 1);
    if (call.callGuest(8, kAnimationGetHandle, kHandle)) return;
handle:
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationPause, kPaused)) return;
paused:
    {
        const uint32_t game7 = sdata->game;
        const uint32_t v0Value13 = game7 + 0x1b0000u;
        const uint32_t junkyardNode2 = fieldAt<&TheGame::junkyardNode2>(v0Value13 + 0x2a40);
        call.leave(v0, v0Value13);
        call.leave(v1, 0x1b0000);
        call.leave(a0, junkyardNode2);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kSwitched)) return;
switched:
    call.leave(a0, as<Launcher>(launcherSaved)->envAttackTimer);
    goto judge;
blimp:
    {
        f[1] = 0x42480000u;
        const uint64_t v0Value14 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value15 = call.reg(a2) + static_cast<uint32_t>(v0Value14);
        // type: v0Value15 TheGame 0x1a8000
        const uint32_t hierCsPool7 = element<&TheGame::blimp>(v0Value15 + 0x2b10).cs;
        // type: hierCsPool7 HierCsPool
        f[0] = as<HierCsPool>(hierCsPool7)->positionX;
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->arcStartX = f[0];
        const uint32_t hierCsPool8 = element<&TheGame::blimp>(v0Value15 + 0x2b10).cs;
        // type: hierCsPool8 HierCsPool
        f[0] = as<HierCsPool>(hierCsPool8)->positionY;
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->arcStartY = f[0];
        const uint32_t hierCsPool9 = element<&TheGame::blimp>(v0Value15 + 0x2b10).cs;
        // type: hierCsPool9 HierCsPool
        f[0] = as<HierCsPool>(hierCsPool9)->positionZ;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->arcStartZ = f[0];
        call.leave(at, 0x42480000);
        call.leave(v0, v0Value15);
        call.leave(v1, hierCsPool9);
        call.leave(s2, 0);
        call.leave(s6, 0);
    }
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto setBlimpState;
    {
        f[20] = 0;
        const uint64_t s3Value = 0x1a0000ull | 0x8000ull;
        const uint32_t s7Value = call.sp() + offsetof(LauncherUpdateEnvWeaponFrame, arcStartXY);
        call.leave(v0, 0x2d00);
        call.leave64(s3, s3Value);
        call.leave(s7, s7Value);
    }
blimpVehicle:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), call.reg(v0)));
    {
        const uint32_t s0Value2 = call.reg(v1) + call.reg(a3);
        v1Value4 = call.read<uint32_t>(s0Value2 + 0x580);
        const uint32_t v0Value16 = call.reg(a3) + call.reg(s3);
        call.leave(v0, v0Value16);
        call.leave(v1, v1Value4);
        call.leave(s0, s0Value2);
    }
    if (wide(v1Value4) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x488))));
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, call.reg(a3) + call.reg(s3));
            if (c)
                goto nextBlimpVehicle;
        }
    }
    // type: v0 TheGame 0x1a8000
    {
        const uint32_t s1Value = call.reg(s0) + 0x1d0;
        const uint32_t cs = element<&TheGame::blimp>(call.reg(v0) + 0x2b10).cs;
        const uint32_t a0Value12 = cs + 0x10;
        call.leave(a0, a0Value12);
        call.leave(a1, s1Value);
        call.leave(s1, s1Value);
    }
    if (call.callGuest(8, kMathfManhatDist2D, kBlimpDistance)) return;
blimpDistance:
    call.leave(at, 0x447a0000); // 1000.0f
    f[1] = 0x447a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->envAttackTimer);
        goto blimpLast;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x488))));
    call.leave(a0, 0);
    if (call.reg64(v0) == 0)
        goto blimpArc;
    call.leave(s6, 1);
    call.leave(a1, 0x1e);
    if (call.callGuest(8, kMathfRand, kBlimpRoll)) return;
blimpRoll:
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
    {
        {
            f[12] = 0x3f800000u;
            f[13] = 0;
            call.leave(at, 0x3f800000);
            call.leave(a1, 0x3e);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kBlimpFx)) return;
    }
blimpFx:
     if (call.callGuest(8, kRand, kBlimpSeed)) return;
blimpSeed:
    {
        const uint32_t purple_4fab98 = sdata->purple_4fab98;
        const uint64_t s1Value2 = call.reg64(s1);
        f[13] = 0x41200000u;
        const uint64_t v0Value17 = call.reg64(v0);
        f[15] = call.read<uint32_t>(0x4f8b40); // 0.1f
        const uint64_t s7Value2 = call.reg64(s7);
        f[12] = f[20];
        f[14] = f[20];
        call.leave(at, 0x41200000);
        call.leave64(a0, s7Value2);
        call.leave64(a1, s1Value2);
        call.leave(a2, purple_4fab98);
        call.leave(a3, purple_4fab98);
        call.leave(t0, 1);
        call.leave64(t1, v0Value17);
        call.leave(t2, 1);
    }
    if (call.callGuest(8, kParticleElectricArc, kBlimpArc)) return;
blimpArc:
    call.leave(v0, as<Launcher>(launcherSaved)->envAttackTimer);
blimpLast:
    call.leave(a3, sdata->game);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
    {
        const uint32_t game8 = sdata->game;
        const uint32_t v0Value18 = game8 + call.reg(s3);
        // type: v0Value18 TheGame 0x1a8000
        fieldAt<&TheGame::transformerOn>(v0Value18 + 0x294c) = 0;
        call.write<uint8_t>(call.reg(s0) + 0x488, 0);
        const uint32_t game9 = sdata->game;
        call.leave(a3, game9);
    }
nextBlimpVehicle:
    {
        const uint32_t s2Value = call.reg(s2) + 1;
        v0Value19 = static_cast<int64_t>(wide(s2Value)) < static_cast<int64_t>(call.reg64(s5));
        call.leave(s2, s2Value);
    }
    {
        const bool c = wide(v0Value19) != 0;
        call.leave(v0, 0x2d00);
        if (c)
        {
            if (call.checkpoint(32, kBlimpVehicle)) return;
            goto blimpVehicle;
        }
    }
setBlimpState:
    {
        const uint64_t a0Value13 = 0x160000ull | 0x2ffcull;
        const uint64_t s6Value2 = call.reg64(s6);
        const uint32_t a0Value14 = call.reg(a3) + static_cast<uint32_t>(a0Value13);
        call.leave(a0, a0Value14);
        call.leave(a1, 1);
        call.leave64(a2, s6Value2);
    }
    if (call.callGuest(8, kUpdateBlimpWeaponState, kBlimpState)) return;
blimpState:
    if (call.reg64(s6) != 0)
    {
        call.leave(a0, as<Launcher>(launcherSaved)->envAttackTimer);
        goto judge;
    }
    {
        const uint32_t game10 = sdata->game;
        const uint64_t v0Value20 = 0x1a0000ull | 0x8000ull;
        const uint64_t a0Value15 = call.reg64(sp);
        const uint32_t vehicle = game10 + static_cast<uint32_t>(v0Value20);
        const uint32_t soundEngineCheckCountdown = as<Vehicle>(vehicle)->soundEngineCheckCountdown;
        const uint32_t a1Value6 = soundEngineCheckCountdown + 0x10;
        call.leave64(v0, v0Value20);
        call.leave(v1, vehicle);
        call.leave64(a0, a0Value15);
        call.leave(a1, a1Value6);
    }
    if (call.callGuest(8, kMathfCopyVector, kBlimpBelow)) return;
blimpBelow:
    {
        f[0] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->arcEndZ;
        const uint32_t s0Value3 = call.sp() + offsetof(LauncherUpdateEnvWeaponFrame, arcStartXY);
        f[1] = 0x43160000u;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.leave(at, 0x43160000);
        call.leave(s0, s0Value3);
    }
idle:
    as<LauncherUpdateEnvWeaponFrame>(call.sp())->arcEndZ = f[0];
    if (call.callGuest(8, kRand, kIdleSeed)) return;
idleSeed:
    {
        const uint32_t blueWhite_4fab9c = sdata->blueWhite_4fab9c;
        const uint64_t s0Value4 = call.reg64(s0);
        f[12] = 0;
        const uint64_t v0Value21 = call.reg64(v0);
        f[13] = 0x41200000u;
        const uint64_t a1Value7 = call.reg64(sp);
        f[14] = 0x3f000000u;
        f[15] = call.read<uint32_t>(0x4f8b44); // 0.1f
        call.leave(at, 0x3f000000);
        call.leave64(a0, s0Value4);
        call.leave64(a1, a1Value7);
        call.leave(a2, blueWhite_4fab9c);
        call.leave(a3, blueWhite_4fab9c);
        call.leave(t0, 1);
        call.leave64(t1, v0Value21);
        call.leave(t2, 1);
    }
    if (call.callGuest(8, kParticleElectricArc, kIdleArc)) return;
idleArc:
    call.leave(a0, as<Launcher>(launcherSaved)->envAttackTimer);
    goto judge;
point:
    {
        const uint64_t arcStartXY2 = call.read<uint64_t>(0x4e0000u + 0x7080);
        const uint64_t arcStartZW = call.read<uint64_t>(0x4e7080u + 8);
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->arcStartXY = arcStartXY2;
        as<LauncherUpdateEnvWeaponFrame>(call.sp())->arcStartZW = arcStartZW;
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x4e7080u);
        call.leave64(a0, arcStartXY2);
        call.leave64(a1, arcStartZW);
        call.leave(s2, 0);
        call.leave(s6, 0);
    }
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto pointIdle;
    f[20] = 0;
    call.leave(s7, 0);
    goto pointCar;
pointVehicle:
    call.leave(a3, sdata->game);
pointCar:
    {
        const uint32_t s0Value5 = call.reg(a3) + call.reg(s7);
        v0Value22 = call.read<uint32_t>(s0Value5 + 0x580);
        const uint32_t s3Value2 = call.sp() + offsetof(LauncherUpdateEnvWeaponFrame, arcStartXY);
        call.leave(v0, v0Value22);
        call.leave(s0, s0Value5);
        call.leave(s3, s3Value2);
    }
    if (wide(v0Value22) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x488))));
        if (call.reg64(v0) == 0)
        {
            call.leave(s2, call.reg(s2) + 1);
            goto nextPointVehicle;
        }
    }
    call.leave(s1, call.reg(s0) + 0x1d0);
    call.move(a0, s3);
    call.move(a1, s1);
    if (call.callGuest(8, kMathfManhatDist2D, kPointDistance)) return;
pointDistance:
    f[1] = call.read<uint32_t>(0x4f8b48); // 325.0f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, as<Launcher>(launcherSaved)->envAttackTimer);
        goto pointLast;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x488))));
    call.leave(a0, 0);
    if (call.reg64(v0) == 0)
        goto pointArc;
    call.leave(s6, 1);
    call.leave(a1, 0x1e);
    if (call.callGuest(8, kMathfRand, kPointRoll)) return;
pointRoll:
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
    {
        {
            f[12] = 0x3f800000u;
            f[13] = 0;
            call.leave(at, 0x3f800000);
            call.leave(a1, 0x3e);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kPointFx)) return;
    }
pointFx:
     if (call.callGuest(8, kRand, kPointSeed)) return;
pointSeed:
    {
        const uint32_t purple_4fab982 = sdata->purple_4fab98;
        const uint64_t s3Value3 = call.reg64(s3);
        f[13] = 0x41200000u;
        const uint64_t s1Value3 = call.reg64(s1);
        f[15] = call.read<uint32_t>(0x4f8b4c); // 0.1f
        const uint64_t v0Value23 = call.reg64(v0);
        f[12] = f[20];
        f[14] = f[20];
        call.leave(at, 0x41200000);
        call.leave64(a0, s3Value3);
        call.leave64(a1, s1Value3);
        call.leave(a2, purple_4fab982);
        call.leave(a3, purple_4fab982);
        call.leave(t0, 1);
        call.leave64(t1, v0Value23);
        call.leave(t2, 1);
    }
    if (call.callGuest(8, kParticleElectricArc, kPointArc)) return;
pointArc:
    call.leave(a0, as<Launcher>(launcherSaved)->envAttackTimer);
pointLast:
    call.leave(s2, call.reg(s2) + 1);
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
    {
        const uint32_t game11 = sdata->game;
        const uint64_t v0Value24 = 0x1a0000ull | 0x8000ull;
        const uint32_t v1Value6 = game11 + static_cast<uint32_t>(v0Value24);
        // type: v1Value6 TheGame 0x1a8000
        fieldAt<&TheGame::transformerOn>(v1Value6 + 0x294c) = 0;
        call.write<uint8_t>(call.reg(s0) + 0x488, 0);
        call.leave(v1, v1Value6);
    }
nextPointVehicle:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(s5)));
    call.leave(s7, call.reg(s7) + 0x2d00);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPointVehicle)) return;
        goto pointVehicle;
    }
pointIdle:
    if (call.reg64(s6) != 0)
    {
        call.leave(a0, as<Launcher>(launcherSaved)->envAttackTimer);
        goto judge;
    }
    call.leave(s0, call.sp() + offsetof(LauncherUpdateEnvWeaponFrame, arcStartXY));
    call.move(a0, sp);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfCopyVector, kPointAbove)) return;
pointAbove:
    f[0] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->arcEndZ;
    call.leave(at, 0x43160000); // 150.0f
    f[1] = 0x43160000u;
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    if (call.checkpoint(32, kIdle)) return;
    goto idle;
otherKind:
    call.leave(a0, as<Launcher>(launcherSaved)->envAttackTimer);
judge:
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
    {
        sdata->envAttackActive = 0;
        goto end;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(fp))->dead)));
    call.leave64(ra, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto restore;
    sdata->envAttackActive = 0;
end:
    call.move(a1, fp);
    as<Launcher>(launcherSaved)->envAttackTimer = 0;
    call.leave(a2, 8);
    as<Launcher>(launcherSaved)->envAttackRunning = 0;
    call.leave(a0, sdata->game);
    sdata->envAttackOwner = 0;
    if (call.callGuest(8, kDecrementWeaponCount, kDecremented)) return;
decremented:
    call.leave64(ra, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedRa);
restore:
    call.leave64(fp, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedFp);
    call.leave64(s7, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedS7);
    call.leave64(s6, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedS5);
    call.leave64(s4, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedS0);
    f[25] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF25;
    f[24] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF24;
    f[23] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF23;
    f[22] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF22;
    f[21] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF21;
    f[20] = as<LauncherUpdateEnvWeaponFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x14d3a0, 0x14d468u, 0x14d498u, 0x14d4e4u, 0x14d4f0u, 0x14d568u, 0x14d574u, 0x14d594u, 0x14d5bcu, 0x14d5dcu, 0x14d62cu, 0x14d648u, 0x14d678u, 0x14d694u, 0x14d6d4u, 0x14d6f8u, 0x14d700u, 0x14d718u, 0x14d780u, 0x14d7b4u, 0x14d7e8u, 0x14d808u, 0x14d810u, 0x14d844u, 0x14d88cu, 0x14d8b4u, 0x14d8ccu, 0x14d8d4u, 0x14d90cu, 0x14d948u, 0x14d978u, 0x14d9a4u, 0x14d9c4u, 0x14d9ccu, 0x14da00u, 0x14da48u, 0x14da94u);
TMB_WAITS(0x14d3a0);
// void Launcher::UpdateDerby(Vehicle *v): the derby launcher's electric effects around a vehicle. Its four corners
// (derbyLaunchPos: 4 vectors) are placed by a matrix and a translation: those of the vehicle's collision space (cs =
// v +0x2018: matrix at +0x20, translation at +0x10) when there are two views or more and v +0x20c0 is 0, else the copy
// kept from the previous frame (oldDerbyMat_1057 / oldDerbyTrans_1058, entry v +0x20a4), which then gets this frame's
// cs. Corner k = M * pos[k] + T (xyz; VU0: vmulax/vmadday/vmaddz then vadd), at sp, sp +0x10, +0x20, +0x30.
// this +0x33c (the state) 1-4: one purple arc (particleElectricArc, 2.5 wide, 0.2) along an edge: corners 0-1, 2-3,
// 3-0, 1-2. State 0 with this +0x27c set: an arc-pairs effect (particleElectricArcPairs(2.0, 0.1), blueWhite twice
// at sp +0x50 copied to sp +0x40 as 8 unaligned bytes) with the four edges added (particleElectricArcAddPair) and its
// packet built (electricArcPacketBuild(particleGetParticle(fx), 0, sp +0x40)). State 0 otherwise: one time in four
// (mathfRand(0, 3) == 0) a spark at a random corner (particleElectricArc, clearBlueWhite to blueWhite, 1.3, 0.5).
// Then the timer this +0x340 counts down; at below 0 without +0x27c, timer and state go to 0. self this, multiView "two views
// or more" (passed to the effects), matrix the matrix, translation the translation, corner1/corner2 corners 1/2, s1 the vehicle then corner 3.
TMB_ROUTINE(0x150718, "UpdateDerby__8LauncherP7Vehicle", calls, none)
{
    uint32_t a2Value;
    uint32_t v0Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, translation = 16, s1 = 17, matrix = 18, corner1 = 19, corner2 = 20, self = 21, multiView = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRand = 0x1dc248, kElectricArcPacketBuild = 0x1e22f0, kParticleGetParticle = 0x1e7088, kParticleElectricArc = 0x1e74c0, kParticleElectricArcPairs = 0x1e7e98, kParticleElectricArcAddPair = 0x1e7f70, kViewGetNumViews = 0x1fdb80, kRand = 0x21d228, kAfterViewGetNumViews = 0x150770, kAfterRandEdge01 = 0x1508cc, kAfterRandEdge23 = 0x1508fc, kAfterArcState12 = 0x150930, kAfterRandEdge30 = 0x150948, kAfterArcState3 = 0x15097c, kAfterRandEdge12 = 0x150994, kAfterArcState4 = 0x1509c8, kAfterParticleElectricArcPairs = 0x150a0c, kAfterRandPair1 = 0x150a24, kAfterParticleElectricArcAddPair1 = 0x150a38, kAfterRandPair2 = 0x150a40, kAfterParticleElectricArcAddPair2 = 0x150a54, kAfterRandPair3 = 0x150a5c, kAfterParticleElectricArcAddPair3 = 0x150a70, kAfterRandPair4 = 0x150a78, kAfterParticleElectricArcAddPair4 = 0x150a8c, kAfterParticleGetParticle = 0x150a94, kAfterPacketBuild = 0x150aa4, kAfterSparkChance = 0x150ab8, kAfterSparkCorner = 0x150acc, kAfterRandSpark = 0x150ad8, kAfterSpark = 0x150b10, kOldFrame = 0x150798, kCorners = 0x15079c, kByState = 0x1508b0, kState2 = 0x1508ec, kEdgeArc = 0x150918, kState3 = 0x150938, kState4 = 0x150984, kState0 = 0x1509d0, kSpark = 0x150aac, kTimer = 0x150b14, kRestoreRa = 0x150b34, kEnd = 0x150b38
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViewGetNumViews:
        goto afterViewGetNumViews;
    case kOldFrame:
        goto oldFrame;
    case kCorners:
        goto corners;
    case kByState:
        goto byState;
    case kAfterRandEdge01:
        goto afterRandEdge01;
    case kState2:
        goto state2;
    case kAfterRandEdge23:
        goto afterRandEdge23;
    case kEdgeArc:
        goto edgeArc;
    case kAfterArcState12:
        goto afterArcState12;
    case kState3:
        goto state3;
    case kAfterRandEdge30:
        goto afterRandEdge30;
    case kAfterArcState3:
        goto afterArcState3;
    case kState4:
        goto state4;
    case kAfterRandEdge12:
        goto afterRandEdge12;
    case kAfterArcState4:
        goto afterArcState4;
    case kState0:
        goto state0;
    case kAfterParticleElectricArcPairs:
        goto afterParticleElectricArcPairs;
    case kAfterRandPair1:
        goto afterRandPair1;
    case kAfterParticleElectricArcAddPair1:
        goto afterParticleElectricArcAddPair1;
    case kAfterRandPair2:
        goto afterRandPair2;
    case kAfterParticleElectricArcAddPair2:
        goto afterParticleElectricArcAddPair2;
    case kAfterRandPair3:
        goto afterRandPair3;
    case kAfterParticleElectricArcAddPair3:
        goto afterParticleElectricArcAddPair3;
    case kAfterRandPair4:
        goto afterRandPair4;
    case kAfterParticleElectricArcAddPair4:
        goto afterParticleElectricArcAddPair4;
    case kAfterParticleGetParticle:
        goto afterParticleGetParticle;
    case kAfterPacketBuild:
        goto afterPacketBuild;
    case kSpark:
        goto spark;
    case kAfterSparkChance:
        goto afterSparkChance;
    case kAfterSparkCorner:
        goto afterSparkCorner;
    case kAfterRandSpark:
        goto afterRandSpark;
    case kAfterSpark:
        goto afterSpark;
    case kTimer:
        goto timer;
    case kRestoreRa:
        goto restoreRa;
    case kEnd:
        goto end;
    default:
        return;
    }
    call.open64(0xe0, {{multiView, 0xc0}, {self, 0xb0}, {matrix, 0x80}, {s1, 0x70}, {translation, 0x60}, {ra, 0xd0}, {corner2, 0xa0}, {corner1, 0x90}});
    {
        call.leave(v1, sym::oldDerbyTrans_1058.address);
    }
    call.leave(multiView, 0);
    call.move(self, a0);
    {
        const uint64_t vehicle = call.reg64(a1);
        const uint32_t carId = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
        a2Value = carId << 4;
        v0Value = carId << 6;
        call.leave(v0, v0Value);
        call.leave(a1, sym::oldDerbyMat_1057.address);
        call.leave(a2, a2Value);
        call.leave64(s1, vehicle);
    }
    call.leave(translation, a2Value + call.reg(v1));
    call.leave(matrix, v0Value + call.reg(a1));
    if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews)) return;
afterViewGetNumViews:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<Vehicle>(call.reg(s1))->cs);
        goto corners;
    }
    call.leave(v0, as<Vehicle>(call.reg(s1))->viewIndex);
    call.leave(multiView, 1);
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, as<Vehicle>(call.reg(s1))->cs);
        call.leave(matrix, call.reg(a0) + 0x20);
        call.leave(translation, call.reg(a0) + 0x10);
        goto corners;
    }
oldFrame:
    call.leave(a0, as<Vehicle>(call.reg(s1))->cs);
corners:
    {
        call.leave(v0, sym::derbyLaunchPos.address);
    }
    tmb::decomp::lifted::ld128(call, call.reg(matrix), &vf[11]);
    // corner 0 = M * derbyLaunchPos[0] + T
    tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[15]);
    tmb::decomp::lifted::ld128(call, (call.reg(matrix) + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (call.reg(matrix) + 0x20), &vf[13]);
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    tmb::decomp::lifted::st128(call, call.sp(), &vf[16]);
    tmb::decomp::lifted::ld128(call, call.reg(translation), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.sp(), &vf[12]);
    bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    call.leave(corner1, call.sp() + offsetof(LauncherUpdateDerbyFrame, corner1));
    call.leave(v1, call.reg(v0) + 0x10); // corner 1
    tmb::decomp::lifted::ld128(call, call.reg(matrix), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[15]);
    tmb::decomp::lifted::ld128(call, (call.reg(matrix) + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (call.reg(matrix) + 0x20), &vf[13]);
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    tmb::decomp::lifted::st128(call, call.reg(corner1), &vf[16]);
    tmb::decomp::lifted::ld128(call, call.reg(translation), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(corner1), &vf[12]);
    bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    tmb::decomp::lifted::st128(call, call.reg(corner1), &vf[13]);
    call.leave(corner2, call.sp() + offsetof(LauncherUpdateDerbyFrame, corner2));
    call.leave(v1, call.reg(v0) + 0x20); // corner 2
    tmb::decomp::lifted::ld128(call, call.reg(matrix), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[15]);
    tmb::decomp::lifted::ld128(call, (call.reg(matrix) + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (call.reg(matrix) + 0x20), &vf[13]);
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    tmb::decomp::lifted::st128(call, call.reg(corner2), &vf[16]);
    tmb::decomp::lifted::ld128(call, call.reg(translation), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(corner2), &vf[12]);
    bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    tmb::decomp::lifted::st128(call, call.reg(corner2), &vf[13]);
    call.leave(s1, call.sp() + offsetof(LauncherUpdateDerbyFrame, corner3));
    call.leave(v0, call.reg(v0) + 0x30); // corner 3
    tmb::decomp::lifted::ld128(call, call.reg(matrix), &vf[11]);
    // corner 0 = M * derbyLaunchPos[0] + T
    tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[15]);
    tmb::decomp::lifted::ld128(call, (call.reg(matrix) + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (call.reg(matrix) + 0x20), &vf[13]);
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    tmb::decomp::lifted::st128(call, call.reg(s1), &vf[16]);
    tmb::decomp::lifted::ld128(call, call.reg(translation), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(s1), &vf[12]);
    bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    tmb::decomp::lifted::st128(call, call.reg(s1), &vf[13]);
    call.leave(a2, call.reg(a0) + 0x10);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.reg64(translation) != call.reg64(a2))
    {
        // the copy for the next frame: cs's matrix (4 quads) and translation
        tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
        tmb::decomp::lifted::ld128(call, (call.reg(a0) + 0x10), &call.ctx->r[v1]);
        tmb::decomp::lifted::st128(call, call.reg(matrix), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, (call.reg(matrix) + 0x10), &call.ctx->r[v1]);
        tmb::decomp::lifted::ld128(call, (call.reg(a0) + 0x20), &call.ctx->r[v0]);
        tmb::decomp::lifted::ld128(call, (call.reg(a0) + 0x30), &call.ctx->r[v1]);
        tmb::decomp::lifted::st128(call, (call.reg(matrix) + 0x20), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, (call.reg(matrix) + 0x30), &call.ctx->r[v1]);
        tmb::decomp::lifted::ld128(call, call.reg(a2), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(translation), &call.ctx->r[v0]);
    }
byState:
    call.leave(v1, call.read<uint32_t>(call.reg(self) + 0x33c));
    call.leave(v0, 1);
    if (call.reg64(v1) == 0)
        goto state0;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto state2;
    }
    if (call.callGuest(8, kRand, kAfterRandEdge01)) return;
afterRandEdge01:
    {
        f[12] = 0;
        const uint64_t v0Value2 = call.reg64(v0);
        const uint32_t purple_4fab98 = sdata->purple_4fab98;
        const uint64_t a0Value = call.reg64(sp);
        f[13] = 0x40200000u;
        call.leave(at, 0x40200000);
        call.leave64(a0, a0Value);
        call.leave(a2, purple_4fab98);
        call.leave64(t1, v0Value2);
    }
    call.move(a1, corner1);
    goto edgeArc;
state2:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto state3;
    }
    if (call.callGuest(8, kRand, kAfterRandEdge23)) return;
afterRandEdge23:
    f[12] = 0;
    call.move(t1, v0);
    call.leave(a2, sdata->purple_4fab98);
    call.move(a0, corner2);
    {
        f[13] = 0x40200000u;
        const uint64_t s1Value = call.reg64(s1);
        call.leave(at, 0x40200000);
        call.leave64(a1, s1Value);
    }
edgeArc:
    f[15] = call.read<uint32_t>(0x4f8c50); // 0.2f
    call.move(a3, a2);
    f[14] = f[12];
    call.leave(t0, 1);
    call.move(t2, multiView);
    if (call.callGuest(8, kParticleElectricArc, kAfterArcState12)) return;
afterArcState12:
    call.leave(v1, call.read<uint32_t>(call.reg(self) + 0x33c));
    call.leave(v0, 3);
state3:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto state4;
    }
    if (call.callGuest(8, kRand, kAfterRandEdge30)) return;
afterRandEdge30:
    {
        f[12] = 0;
        const uint64_t s1Value2 = call.reg64(s1);
        const uint32_t purple_4fab982 = sdata->purple_4fab98;
        const uint64_t v0Value3 = call.reg64(v0);
        f[13] = 0x40200000u;
        const uint64_t a1Value2 = call.reg64(sp);
        f[15] = call.read<uint32_t>(0x4f8c54); // 0.2f
        f[14] = f[12];
        call.leave(at, 0x40200000);
        call.leave64(a0, s1Value2);
        call.leave64(a1, a1Value2);
        call.leave(a2, purple_4fab982);
        call.leave(a3, purple_4fab982);
        call.leave(t0, 1);
        call.leave64(t1, v0Value3);
    }
    call.move(t2, multiView);
    if (call.callGuest(8, kParticleElectricArc, kAfterArcState3)) return;
afterArcState3:
    call.leave(v1, call.read<uint32_t>(call.reg(self) + 0x33c));
    call.leave(v0, 4);
state4:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x340));
        goto timer;
    }
    if (call.callGuest(8, kRand, kAfterRandEdge12)) return;
afterRandEdge12:
    f[12] = 0;
    call.move(a0, corner1);
    call.leave(a2, sdata->purple_4fab98);
    call.move(a1, corner2);
    {
        f[13] = 0x40200000u;
        const uint64_t v0Value4 = call.reg64(v0);
        f[15] = call.read<uint32_t>(0x4f8c58); // 0.2f
        call.leave(at, 0x40200000);
        call.leave64(t1, v0Value4);
    }
    call.move(t2, multiView);
    call.move(a3, a2);
    f[14] = f[12];
    call.leave(t0, 1);
    if (call.callGuest(8, kParticleElectricArc, kAfterArcState4)) return;
afterArcState4:
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x340));
    goto timer;
state0:
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x27c));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->blueWhite_4fab9c);
        if (c)
            goto spark;
    }
    call.move(a0, multiView);
    {
        f[12] = 0x40000000u;
        as<LauncherUpdateDerbyFrame>(call.sp())->arcColorB = call.reg(v0);
        as<LauncherUpdateDerbyFrame>(call.sp())->arcColorA = call.reg(v0);
        f[13] = call.read<uint32_t>(0x4f8c5c); // 0.1f
        const uint64_t v0Value5 = tmb::decomp::lifted::ldl(call, (call.sp() + offsetof(LauncherUpdateDerbyFrame, arcColorBLastByte)), call.reg64(v0));
        const uint64_t v0Value6 = tmb::decomp::lifted::ldr(call, (call.sp() + offsetof(LauncherUpdateDerbyFrame, arcColorA)), v0Value5);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(LauncherUpdateDerbyFrame, arcColorsLastByte)), v0Value6);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(LauncherUpdateDerbyFrame, arcColors)), v0Value6);
        call.leave(at, 0x40000000);
        call.leave64(v0, v0Value6);
    }
    call.leave(matrix, call.sp() + offsetof(LauncherUpdateDerbyFrame, arcColors));
    if (call.callGuest(8, kParticleElectricArcPairs, kAfterParticleElectricArcPairs)) return;
afterParticleElectricArcPairs:
    call.move(translation, v0);
    call.leave(v0, 0xffffffff);
    if (call.reg64(translation) == 0xffffffffffffffffull)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x340));
        goto timer;
    }
    if (call.callGuest(8, kRand, kAfterRandPair1)) return;
afterRandPair1:
    call.move(a3, v0);
    call.move(a0, translation);
    call.move(a1, sp);
    call.move(a2, corner1);
    if (call.callGuest(8, kParticleElectricArcAddPair, kAfterParticleElectricArcAddPair1)) return;
afterParticleElectricArcAddPair1:
    if (call.callGuest(8, kRand, kAfterRandPair2)) return;
afterRandPair2:
    call.move(a1, corner1);
    call.move(a3, v0);
    call.move(a0, translation);
    call.move(a2, corner2);
    if (call.callGuest(8, kParticleElectricArcAddPair, kAfterParticleElectricArcAddPair2)) return;
afterParticleElectricArcAddPair2:
    if (call.callGuest(8, kRand, kAfterRandPair3)) return;
afterRandPair3:
    call.move(a1, corner2);
    call.move(a3, v0);
    call.move(a0, translation);
    call.move(a2, s1);
    if (call.callGuest(8, kParticleElectricArcAddPair, kAfterParticleElectricArcAddPair3)) return;
afterParticleElectricArcAddPair3:
    if (call.callGuest(8, kRand, kAfterRandPair4)) return;
afterRandPair4:
    call.move(a1, s1);
    call.move(a3, v0);
    call.move(a0, translation);
    call.move(a2, sp);
    if (call.callGuest(8, kParticleElectricArcAddPair, kAfterParticleElectricArcAddPair4)) return;
afterParticleElectricArcAddPair4:
    call.move(a0, translation);
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle)) return;
afterParticleGetParticle:
    call.move(a0, v0);
    call.move(a2, matrix);
    call.leave(a1, 0);
    if (call.callGuest(8, kElectricArcPacketBuild, kAfterPacketBuild)) return;
afterPacketBuild:
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x340));
    goto timer;
spark:
    call.leave(a0, 0);
    call.leave(a1, 3);
    if (call.callGuest(8, kMathfRand, kAfterSparkChance)) return;
afterSparkChance:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x340));
        goto timer;
    }
    call.leave(a0, 0);
    call.leave(a1, 3);
    if (call.callGuest(8, kMathfRand, kAfterSparkCorner)) return;
afterSparkCorner:
    call.leave(v0, call.reg(v0) << 4);
    call.leave(translation, call.sp() + call.reg(v0));
    if (call.callGuest(8, kRand, kAfterRandSpark)) return;
afterRandSpark:
    call.leave(at, 0x3f000000); // 0.5f
    f[13] = 0x3f000000u;
    call.move(a0, translation);
    call.leave(a2, sdata->clearBlueWhite);
    call.move(t1, v0);
    call.leave(a3, sdata->blueWhite_4fab9c);
    call.move(t2, multiView);
    {
        f[12] = call.read<uint32_t>(0x4f8c60); // 1.3f
        const uint64_t a0Value2 = call.reg64(a0);
        f[14] = 0x3f800000u;
        f[15] = f[13];
        call.leave(at, 0x3f800000);
        call.leave64(a1, a0Value2);
        call.leave(t0, 1);
    }
    if (call.callGuest(8, kParticleElectricArc, kAfterSpark)) return;
afterSpark:
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x340));
timer:
    call.leave(v1, call.read<uint32_t>(call.reg(self) + 0x27c));
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(call.reg(self) + 0x340, call.reg(v0));
    if (call.reg64(v1) == 0)
    {
        call.leave64(ra, as<LauncherUpdateDerbyFrame>(call.sp())->savedRa);
        if (static_cast<int64_t>(call.reg64(v0)) >= 0)
            goto end;
        call.write<uint32_t>(call.reg(self) + 0x340, 0);
        call.write<uint32_t>(call.reg(self) + 0x33c, 0);
    }
restoreRa:
    call.leave64(ra, as<LauncherUpdateDerbyFrame>(call.sp())->savedRa);
end:
    call.close64(0xe0, {{multiView, 0xc0}, {self, 0xb0}, {corner2, 0xa0}, {corner1, 0x90}, {matrix, 0x80}, {s1, 0x70}, {translation, 0x60}});
    return;
}
TMB_RESUMES(0x150718, 0x150770u, 0x150798u, 0x15079cu, 0x1508b0u, 0x1508ccu, 0x1508ecu, 0x1508fcu, 0x150918u, 0x150930u, 0x150938u, 0x150948u, 0x15097cu, 0x150984u, 0x150994u, 0x1509c8u, 0x1509d0u, 0x150a0cu, 0x150a24u, 0x150a38u, 0x150a40u, 0x150a54u, 0x150a5cu, 0x150a70u, 0x150a78u, 0x150a8cu, 0x150a94u, 0x150aa4u, 0x150aacu, 0x150ab8u, 0x150accu, 0x150ad8u, 0x150b10u, 0x150b14u, 0x150b34u, 0x150b38u);
TMB_WAITS(0x150718);
// void Launcher::InitLauncher(Vehicle *car): sets a launcher up for car. +0 = 2 (the selected weapon), +0xd4/+0xd8 =
// ENERGY_MAX, +0xe4 = MACHINE_GUN_OVERHEAT * 60, +0x10c = 13, counters cleared (+4, +0x94, +0xa4..+0xbc, +0xc8..+0xf4,
// the 35 words +0xf8..+0x180 by a checkpointed loop); the 35 animation slots (+0x9b8 down, 12 bytes apart) get
// animationGetHandle(slot, the car's kind +0x20a8 + 6, its model +0x20a4, k) and animationSetToFrame(slot, 0.0);
// ReverseAnimation(launcher, car, 1, 2.0, 0). Then the ammo (+0x184 = 0, +0x188 = 1, +0x18c/+0x190 = 2, the others 0),
// +0x218 = SKILL_RETICLE_TIME * 60, +0x224 = SKILL_INSIDE_RETICLE_TIME * 60, +0xd0 = SKILL_CHARGE_MAX_CHARGE_UP * 60,
// envAttackActive / envAttackOwner and the special-weapon state (+0x210..+0x3c8, +0x6c4) cleared, +0x290 and +0x6d0
// zeroed (mathfSetFVector), +0x344 = 0.0. The launch delays: +8 MACHINE_GUN_LAUNCH_DELAY (doubled when the car's
// state +0x580 isn't 1), +0xc SPECIAL_WEAPON_, +0x10 FIRE_MISSILE_, +0x14 HOMING_MISSILE_, +0x18 GAS_CAN_, +0x1c
// SKILL_ATTACK_, +0x20 POWER_MISSILE_, +0x24 RICOCHET_BOMB_, +0x28 ENV_ATTACK_LAUNCH_DELAY.
// By the car's kind: the special's delay (+0xc: 0x20 CHARGER_, 0x60 COPSUV_, 0xe0 HAL_, 0x100 TOWTRUCK_SPECIAL_, 0x160
// AXLE_SPECIAL_, 0x1a0 SEMI_, 0x140 MRGRIM_SPECIAL_LAUNCH_DELAY), the recharge maximum +0x278 (SLOW_ / MEDIUM_ /
// FAST_RECHARGE_MAX; 0xa0 MEDIUM + 300, 0x120 FAST + 600) and the kind's muzzle / mount vectors (mathfSetFVector of
// constants from 0x4f82c8 on) into +0x3d0, +0x3e0, +0x3f0, +0x400, +0x410, +0x420, +0x430, +0x450, +0x460, +0x4a0,
// +0x4b0, +0x4c0, +0x4d0, +0x4e0, +0x310 and (shared tail) +0x320. Kind 0x100 (the tow truck) instead makes the hook:
// unless one exists (+0x34c) and the game's +0x1b3ff4 is clear, csCreate() becomes +0x34c, hierCsAddToCsList, its +0
// = the word at game + 0x190c20 + 0x60; byte +0xc = 1, +0x290 = (f0, 0, 0), its matrix (+0x2a0's + 0x10) by
// mathfRotMatrixRPHNoTrans(+0x290), +0x348 = 1. Kind 0x160 clears +0x330. Kind 0x1e0 sets +0x3a0/+0x3b0 and
// +0x310/+0x320 by whether the car is in state 1. Then initLauncherSound(+0x6e0, launcher), initAnimationSound(+0x770,
// car), +0x818 = timerGetFieldCount(), +0x81c = +0, particleKillFx of +0x6bc and +0x6c0, both then -1.
// s2 the launcher, sp + 0 car; s3..s7, fp and the stack words sp + 4..0x34 hold the vector addresses (+0x3d0, +0x3e0,
// +0x400, +0x410, +0x420, +0x450; sp + 4..0x14 +0x4a0..+0x4e0, sp + 0x18 +0x6d0, sp + 0x1c +0x6e0, sp + 0x20 +0x770,
// sp + 0x24 +0x290, sp + 0x28 +0x310, sp + 0x2c +0x320, sp + 0x30 +0x430, sp + 0x34 +0x460); f20..f27 constants
// (saved at sp + 0xe0..0x118); s1 / s0 the slot loop.
TMB_ROUTINE(0x144ff0, "InitLauncher__8LauncherP7Vehicle", calls, none)
{
    uint32_t levelLoading;
    uint32_t state;
    uint32_t state2;
    uint32_t vehicleKind2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kReverseAnimation = 0x14c958, kInitAnimationSound = 0x16a098, kInitLauncherSound = 0x17b748, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfRotMatrixRPHNoTrans = 0x1db4c0, kMathfSetFVector = 0x1dc008, kParticleKillFx = 0x1e70b0, kTimerGetFieldCount = 0x1f6a48, kSlotHandle = 0x145184, kSlotFramed = 0x145194, kWeapon1Reversed = 0x1451bc, kInitVec290 = 0x145270, kInitVec6d0 = 0x1452c0, kKind20Vec3d0 = 0x145468, kKind20Vec3e0 = 0x145480, kKind20Vec3f0 = 0x14549c, kKind20Vec400 = 0x1454b8, kKind20Vec410 = 0x1454d8, kKind20Vec420 = 0x1454ec, kKind20Vec450 = 0x145500, kKind20Vec430 = 0x145514, kKind20Vec460 = 0x145528, kKind20Vec4a0 = 0x14553c, kKind20Vec4b0 = 0x145550, kKind20Vec4c0 = 0x145564, kKind20Vec4d0 = 0x145578, kKind20Vec4e0 = 0x145590, kKind20Vec310 = 0x1455a4, kKind40Vec3d0 = 0x1455d4, kKind40Vec3e0 = 0x1455f8, kKind40Vec400 = 0x145610, kKind40Vec410 = 0x145628, kKind40Vec420 = 0x14563c, kKind40Vec450 = 0x145650, kKind40Vec430 = 0x145664, kKind40Vec460 = 0x145678, kKind40Vec4a0 = 0x14568c, kKind40Vec4b0 = 0x1456a4, kKind40Vec4c0 = 0x1456b8, kKind40Vec4d0 = 0x1456d0, kKind40Vec4e0 = 0x1456e8, kKind40Vec310 = 0x1456fc, kKind60Vec3d0 = 0x145730, kKind60Vec3e0 = 0x145748, kKind60Vec3f0 = 0x145760, kKind60Vec400 = 0x14577c, kKind60Vec410 = 0x145790, kKind60Vec420 = 0x1457a4, kKind60Vec450 = 0x1457b8, kKind60Vec430 = 0x1457cc, kKind60Vec460 = 0x1457e0, kKind60Vec4a0 = 0x1457f4, kKind60Vec4b0 = 0x14580c, kKind60Vec4c0 = 0x145820, kKind60Vec4d0 = 0x14583c, kKind60Vec4e0 = 0x145854, kKind60Vec310 = 0x145868, kKind80Vec3d0 = 0x1458a0, kKind80Vec3e0 = 0x1458b8, kKind80Vec3f0 = 0x1458d0, kKind80Vec400 = 0x1458ec, kKind80Vec410 = 0x145900, kKind80Vec420 = 0x145914, kKind80Vec450 = 0x145928, kKind80Vec430 = 0x14593c, kKind80Vec460 = 0x145950, kKind80Vec4a0 = 0x145964, kKind80Vec4b0 = 0x145978, kKind80Vec4c0 = 0x14598c, kKind80Vec4d0 = 0x1459a4, kKind80Vec4e0 = 0x1459b8, kKind80Vec310 = 0x1459cc, kKindA0Vec3d0 = 0x145a04, kKindA0Vec3e0 = 0x145a1c, kKindA0Vec3f0 = 0x145a34, kKindA0Vec400 = 0x145a4c, kKindA0Vec410 = 0x145a68, kKindA0Vec420 = 0x145a7c, kKindA0Vec450 = 0x145a90, kKindA0Vec430 = 0x145aa4, kKindA0Vec460 = 0x145ab8, kKindA0Vec4a0 = 0x145acc, kKindA0Vec4b0 = 0x145ae0, kKindA0Vec4c0 = 0x145af4, kKindA0Vec4d0 = 0x145b0c, kKindA0Vec4e0 = 0x145b24, kKindA0Vec310 = 0x145b38, kKindC0Vec3d0 = 0x145b68, kKindC0Vec3e0 = 0x145b80, kKindC0Vec3f0 = 0x145b98, kKindC0Vec400 = 0x145bb4, kKindC0Vec410 = 0x145bc8, kKindC0Vec420 = 0x145bdc, kKindC0Vec450 = 0x145bf0, kKindC0Vec430 = 0x145c04, kKindC0Vec460 = 0x145c18, kKindC0Vec4a0 = 0x145c2c, kKindC0Vec4b0 = 0x145c44, kKindC0Vec4c0 = 0x145c58, kKindC0Vec4d0 = 0x145c74, kKindC0Vec4e0 = 0x145c8c, kKindC0Vec310 = 0x145ca0, kKindE0Vec3d0 = 0x145cd8, kKindE0Vec3e0 = 0x145cf4, kKindE0Vec3f0 = 0x145d0c, kKindE0Vec400 = 0x145d28, kKindE0Vec410 = 0x145d44, kKindE0Vec420 = 0x145d58, kKindE0Vec450 = 0x145d6c, kKindE0Vec430 = 0x145d80, kKindE0Vec460 = 0x145d94, kKindE0Vec4a0 = 0x145da8, kKindE0Vec4b0 = 0x145dbc, kKindE0Vec4c0 = 0x145dd0, kKindE0Vec4d0 = 0x145de8, kKindE0Vec4e0 = 0x145e00, kKindE0Vec310 = 0x145e14, kKind100Vec3d0 = 0x145e50, kKind100Vec3e0 = 0x145e6c, kKind100Vec3f0 = 0x145e84, kKind100Vec400 = 0x145ea0, kKind100Vec410 = 0x145ebc, kKind100Vec420 = 0x145ed0, kKind100Vec450 = 0x145ee4, kKind100Vec430 = 0x145ef8, kKind100Vec460 = 0x145f0c, kKind100Vec4a0 = 0x145f20, kKind100Vec4b0 = 0x145f34, kKind100Vec4c0 = 0x145f48, kKind100Vec4d0 = 0x145f60, kKind100Vec4e0 = 0x145f78, kKind100Vec310 = 0x145f8c, kKind100Vec320 = 0x145fa0, kHookCreated = 0x145fcc, kHookListed = 0x145fd8, kHookTurned = 0x14601c, kKind120Vec3d0 = 0x146048, kKind120Vec3e0 = 0x146064, kKind120Vec3f0 = 0x14607c, kKind120Vec400 = 0x14609c, kKind120Vec410 = 0x1460b0, kKind120Vec420 = 0x1460c4, kKind120Vec450 = 0x1460d8, kKind120Vec430 = 0x1460ec, kKind120Vec460 = 0x146100, kKind120Vec4a0 = 0x146114, kKind120Vec4b0 = 0x146128, kKind120Vec4c0 = 0x14613c, kKind120Vec4d0 = 0x146154, kKind120Vec4e0 = 0x14616c, kKind120Vec310 = 0x146180, kKind160Vec3d0 = 0x1461b0, kKind160Vec3e0 = 0x1461cc, kKind160Vec3f0 = 0x1461e4, kKind160Vec400 = 0x1461fc, kKind160Vec410 = 0x146210, kKind160Vec420 = 0x146224, kKind160Vec450 = 0x146238, kKind160Vec430 = 0x14624c, kKind160Vec460 = 0x146260, kKind160Vec4a0 = 0x146274, kKind160Vec4b0 = 0x146290, kKind160Vec4c0 = 0x1462a4, kKind160Vec4d0 = 0x1462c0, kKind160Vec4e0 = 0x1462d4, kKind160Vec310 = 0x1462e8, kKind160Vec320 = 0x1462fc, kKind1a0Vec3d0 = 0x14632c, kKind1a0Vec3e0 = 0x146344, kKind1a0Vec3f0 = 0x14635c, kKind1a0Vec400 = 0x146370, kKind1a0Vec410 = 0x146384, kKind1a0Vec420 = 0x146398, kKind1a0Vec450 = 0x1463ac, kKind1a0Vec430 = 0x1463c0, kKind1a0Vec460 = 0x1463d4, kKind1a0Vec4a0 = 0x1463e8, kKind1a0Vec4b0 = 0x1463fc, kKind1a0Vec4c0 = 0x146410, kKind1a0Vec4d0 = 0x14642c, kKind1a0Vec4e0 = 0x146440, kKind1a0Vec310 = 0x146454, kKind140Vec3d0 = 0x146490, kKind140Vec3e0 = 0x1464ac, kKind140Vec3f0 = 0x1464c4, kKind140Vec400 = 0x1464e4, kKind140Vec410 = 0x1464f8, kKind140Vec420 = 0x14650c, kKind140Vec450 = 0x146520, kKind140Vec430 = 0x146534, kKind140Vec460 = 0x146548, kKind140Vec4a0 = 0x14655c, kKind140Vec4b0 = 0x146574, kKind140Vec4c0 = 0x146588, kKind140Vec4d0 = 0x1465a4, kKind140Vec4e0 = 0x1465b8, kKind140Vec310 = 0x1465cc, kKind140Vec320 = 0x1465e0, kKind1c0Vec3d0 = 0x14660c, kKind1c0Vec3e0 = 0x146624, kKind1c0Vec3f0 = 0x14663c, kKind1c0Vec400 = 0x146658, kKind1c0Vec410 = 0x14666c, kKind1c0Vec420 = 0x146680, kKind1c0Vec450 = 0x146694, kKind1c0Vec430 = 0x1466a8, kKind1c0Vec460 = 0x1466bc, kKind1c0Vec4a0 = 0x1466d0, kKind1c0Vec4b0 = 0x1466e8, kKind1c0Vec4c0 = 0x1466fc, kKind1c0Vec4d0 = 0x146718, kKind1c0Vec4e0 = 0x14672c, kKind1c0Vec310 = 0x146740, kKind1c0Vec320 = 0x146754, kKind180Vec3d0 = 0x146780, kKind180Vec3e0 = 0x146798, kKind180Vec3f0 = 0x1467b0, kKind180Vec400 = 0x1467cc, kKind180Vec410 = 0x1467e4, kKind180Vec420 = 0x1467fc, kKind180Vec450 = 0x146818, kKind180Vec430 = 0x14682c, kKind180Vec460 = 0x146840, kKind180Vec4a0 = 0x146854, kKind180Vec4b0 = 0x146868, kKind180Vec4c0 = 0x14687c, kKind180Vec4d0 = 0x146890, kKind180Vec4e0 = 0x1468a4, kKind180Vec310 = 0x1468b8, kCommonVec320 = 0x1468cc, kKind1e0Vec3d0 = 0x1468f8, kKind1e0Vec3e0 = 0x146910, kKind1e0Vec3f0 = 0x146928, kKind1e0Vec400 = 0x146944, kKind1e0Vec410 = 0x146958, kKind1e0Vec420 = 0x14696c, kKind1e0Vec450 = 0x146980, kKind1e0Vec430 = 0x146994, kKind1e0Vec460 = 0x1469a8, kKind1e0Vec4a0 = 0x1469bc, kKind1e0Vec4b0 = 0x1469d4, kKind1e0Vec4c0 = 0x1469e8, kKind1e0Vec4d0 = 0x146a04, kKind1e0Vec4e0 = 0x146a20, kKind1e0State1Vec3a0 = 0x146a44, kKind1e0State1Vec3b0 = 0x146a58, kKind1e0Vec3a0 = 0x146a70, kKind1e0Vec3b0 = 0x146a84, kKind1e0State1Vec310 = 0x146aac, kKind1e0State1Vec320 = 0x146ac0, kKind1e0Vec310 = 0x146adc, kKind1e0Vec320 = 0x146af0, kKind220Vec3d0 = 0x146b18, kKind220Vec3e0 = 0x146b30, kKind220Vec3f0 = 0x146b48, kKind220Vec400 = 0x146b64, kKind220Vec410 = 0x146b78, kKind220Vec420 = 0x146b8c, kKind220Vec450 = 0x146ba4, kKind220Vec430 = 0x146bb8, kKind220Vec460 = 0x146bcc, kKind220Vec4a0 = 0x146be0, kKind220Vec4b0 = 0x146bf8, kKind220Vec4c0 = 0x146c0c, kKind220Vec4d0 = 0x146c28, kKind220Vec4e0 = 0x146c40, kKind220Vec310 = 0x146c54, kKind220Vec320 = 0x146c68, kKindOtherVec3d0 = 0x146c94, kKindOtherVec3e0 = 0x146cb0, kKindOtherVec400 = 0x146cd4, kKindOtherVec410 = 0x146cf0, kKindOtherVec420 = 0x146d0c, kKindOtherVec450 = 0x146d24, kKindOtherVec430 = 0x146d3c, kKindOtherVec460 = 0x146d54, kKindOtherVec4a0 = 0x146d70, kKindOtherVec4b0 = 0x146d88, kKindOtherVec4c0 = 0x146d9c, kKindOtherVec4d0 = 0x146db4, kKindOtherVec4e0 = 0x146dcc, kKindOtherVec310 = 0x146de8, kKindOtherVec320 = 0x146dfc, kLauncherSound = 0x146e08, kAnimationSound = 0x146e14, kFieldCount = 0x146e1c, kFirstFxKilled = 0x146e30, kSecondFxKilled = 0x146e38, kClearWord = 0x145138, kSlot = 0x145168, kNotState1 = 0x1452d8, kDelays = 0x1452e0, kKindsAbove40 = 0x14536c, kKindsAbove80 = 0x145380, kKindsAboveC0 = 0x1453a4, kKindsAbove100 = 0x1453b8, kKindsAbove140 = 0x1453ec, kKindsAbove180 = 0x145400, kKindsAbove1c0 = 0x145424, kKind20 = 0x145440, kKind40 = 0x1455b0, kKind60 = 0x145708, kKind80 = 0x145874, kKindA0 = 0x1459d8, kKindC0 = 0x145b44, kKindE0 = 0x145cac, kKind100 = 0x145e20, kHookCreate = 0x145fc4, kHookSet = 0x145ff8, kKind120 = 0x146028, kKind160 = 0x14618c, kKind1a0 = 0x146304, kKind140 = 0x146460, kKind1c0 = 0x1465e8, kKind180 = 0x14675c, kCommonVector = 0x1468c0, kKind1e0 = 0x1468d4, kKind1e0Other = 0x146a60, kKind1e0Rear = 0x146a88, kKind1e0OtherRear = 0x146ac8, kKind220 = 0x146af8, kKindOther = 0x146c70, kSounds = 0x146e00
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kClearWord:
        goto clearWord;
    case kSlot:
        goto slot;
    case kSlotHandle:
        goto slotHandle;
    case kSlotFramed:
        goto slotFramed;
    case kWeapon1Reversed:
        goto weapon1Reversed;
    case kInitVec290:
        goto initVec290;
    case kInitVec6d0:
        goto initVec6d0;
    case kNotState1:
        goto notState1;
    case kDelays:
        goto delays;
    case kKindsAbove40:
        goto kindsAbove40;
    case kKindsAbove80:
        goto kindsAbove80;
    case kKindsAboveC0:
        goto kindsAboveC0;
    case kKindsAbove100:
        goto kindsAbove100;
    case kKindsAbove140:
        goto kindsAbove140;
    case kKindsAbove180:
        goto kindsAbove180;
    case kKindsAbove1c0:
        goto kindsAbove1c0;
    case kKind20:
        goto kind20;
    case kKind20Vec3d0:
        goto kind20Vec3d0;
    case kKind20Vec3e0:
        goto kind20Vec3e0;
    case kKind20Vec3f0:
        goto kind20Vec3f0;
    case kKind20Vec400:
        goto kind20Vec400;
    case kKind20Vec410:
        goto kind20Vec410;
    case kKind20Vec420:
        goto kind20Vec420;
    case kKind20Vec450:
        goto kind20Vec450;
    case kKind20Vec430:
        goto kind20Vec430;
    case kKind20Vec460:
        goto kind20Vec460;
    case kKind20Vec4a0:
        goto kind20Vec4a0;
    case kKind20Vec4b0:
        goto kind20Vec4b0;
    case kKind20Vec4c0:
        goto kind20Vec4c0;
    case kKind20Vec4d0:
        goto kind20Vec4d0;
    case kKind20Vec4e0:
        goto kind20Vec4e0;
    case kKind20Vec310:
        goto kind20Vec310;
    case kKind40:
        goto kind40;
    case kKind40Vec3d0:
        goto kind40Vec3d0;
    case kKind40Vec3e0:
        goto kind40Vec3e0;
    case kKind40Vec400:
        goto kind40Vec400;
    case kKind40Vec410:
        goto kind40Vec410;
    case kKind40Vec420:
        goto kind40Vec420;
    case kKind40Vec450:
        goto kind40Vec450;
    case kKind40Vec430:
        goto kind40Vec430;
    case kKind40Vec460:
        goto kind40Vec460;
    case kKind40Vec4a0:
        goto kind40Vec4a0;
    case kKind40Vec4b0:
        goto kind40Vec4b0;
    case kKind40Vec4c0:
        goto kind40Vec4c0;
    case kKind40Vec4d0:
        goto kind40Vec4d0;
    case kKind40Vec4e0:
        goto kind40Vec4e0;
    case kKind40Vec310:
        goto kind40Vec310;
    case kKind60:
        goto kind60;
    case kKind60Vec3d0:
        goto kind60Vec3d0;
    case kKind60Vec3e0:
        goto kind60Vec3e0;
    case kKind60Vec3f0:
        goto kind60Vec3f0;
    case kKind60Vec400:
        goto kind60Vec400;
    case kKind60Vec410:
        goto kind60Vec410;
    case kKind60Vec420:
        goto kind60Vec420;
    case kKind60Vec450:
        goto kind60Vec450;
    case kKind60Vec430:
        goto kind60Vec430;
    case kKind60Vec460:
        goto kind60Vec460;
    case kKind60Vec4a0:
        goto kind60Vec4a0;
    case kKind60Vec4b0:
        goto kind60Vec4b0;
    case kKind60Vec4c0:
        goto kind60Vec4c0;
    case kKind60Vec4d0:
        goto kind60Vec4d0;
    case kKind60Vec4e0:
        goto kind60Vec4e0;
    case kKind60Vec310:
        goto kind60Vec310;
    case kKind80:
        goto kind80;
    case kKind80Vec3d0:
        goto kind80Vec3d0;
    case kKind80Vec3e0:
        goto kind80Vec3e0;
    case kKind80Vec3f0:
        goto kind80Vec3f0;
    case kKind80Vec400:
        goto kind80Vec400;
    case kKind80Vec410:
        goto kind80Vec410;
    case kKind80Vec420:
        goto kind80Vec420;
    case kKind80Vec450:
        goto kind80Vec450;
    case kKind80Vec430:
        goto kind80Vec430;
    case kKind80Vec460:
        goto kind80Vec460;
    case kKind80Vec4a0:
        goto kind80Vec4a0;
    case kKind80Vec4b0:
        goto kind80Vec4b0;
    case kKind80Vec4c0:
        goto kind80Vec4c0;
    case kKind80Vec4d0:
        goto kind80Vec4d0;
    case kKind80Vec4e0:
        goto kind80Vec4e0;
    case kKind80Vec310:
        goto kind80Vec310;
    case kKindA0:
        goto kindA0;
    case kKindA0Vec3d0:
        goto kindA0Vec3d0;
    case kKindA0Vec3e0:
        goto kindA0Vec3e0;
    case kKindA0Vec3f0:
        goto kindA0Vec3f0;
    case kKindA0Vec400:
        goto kindA0Vec400;
    case kKindA0Vec410:
        goto kindA0Vec410;
    case kKindA0Vec420:
        goto kindA0Vec420;
    case kKindA0Vec450:
        goto kindA0Vec450;
    case kKindA0Vec430:
        goto kindA0Vec430;
    case kKindA0Vec460:
        goto kindA0Vec460;
    case kKindA0Vec4a0:
        goto kindA0Vec4a0;
    case kKindA0Vec4b0:
        goto kindA0Vec4b0;
    case kKindA0Vec4c0:
        goto kindA0Vec4c0;
    case kKindA0Vec4d0:
        goto kindA0Vec4d0;
    case kKindA0Vec4e0:
        goto kindA0Vec4e0;
    case kKindA0Vec310:
        goto kindA0Vec310;
    case kKindC0:
        goto kindC0;
    case kKindC0Vec3d0:
        goto kindC0Vec3d0;
    case kKindC0Vec3e0:
        goto kindC0Vec3e0;
    case kKindC0Vec3f0:
        goto kindC0Vec3f0;
    case kKindC0Vec400:
        goto kindC0Vec400;
    case kKindC0Vec410:
        goto kindC0Vec410;
    case kKindC0Vec420:
        goto kindC0Vec420;
    case kKindC0Vec450:
        goto kindC0Vec450;
    case kKindC0Vec430:
        goto kindC0Vec430;
    case kKindC0Vec460:
        goto kindC0Vec460;
    case kKindC0Vec4a0:
        goto kindC0Vec4a0;
    case kKindC0Vec4b0:
        goto kindC0Vec4b0;
    case kKindC0Vec4c0:
        goto kindC0Vec4c0;
    case kKindC0Vec4d0:
        goto kindC0Vec4d0;
    case kKindC0Vec4e0:
        goto kindC0Vec4e0;
    case kKindC0Vec310:
        goto kindC0Vec310;
    case kKindE0:
        goto kindE0;
    case kKindE0Vec3d0:
        goto kindE0Vec3d0;
    case kKindE0Vec3e0:
        goto kindE0Vec3e0;
    case kKindE0Vec3f0:
        goto kindE0Vec3f0;
    case kKindE0Vec400:
        goto kindE0Vec400;
    case kKindE0Vec410:
        goto kindE0Vec410;
    case kKindE0Vec420:
        goto kindE0Vec420;
    case kKindE0Vec450:
        goto kindE0Vec450;
    case kKindE0Vec430:
        goto kindE0Vec430;
    case kKindE0Vec460:
        goto kindE0Vec460;
    case kKindE0Vec4a0:
        goto kindE0Vec4a0;
    case kKindE0Vec4b0:
        goto kindE0Vec4b0;
    case kKindE0Vec4c0:
        goto kindE0Vec4c0;
    case kKindE0Vec4d0:
        goto kindE0Vec4d0;
    case kKindE0Vec4e0:
        goto kindE0Vec4e0;
    case kKindE0Vec310:
        goto kindE0Vec310;
    case kKind100:
        goto kind100;
    case kKind100Vec3d0:
        goto kind100Vec3d0;
    case kKind100Vec3e0:
        goto kind100Vec3e0;
    case kKind100Vec3f0:
        goto kind100Vec3f0;
    case kKind100Vec400:
        goto kind100Vec400;
    case kKind100Vec410:
        goto kind100Vec410;
    case kKind100Vec420:
        goto kind100Vec420;
    case kKind100Vec450:
        goto kind100Vec450;
    case kKind100Vec430:
        goto kind100Vec430;
    case kKind100Vec460:
        goto kind100Vec460;
    case kKind100Vec4a0:
        goto kind100Vec4a0;
    case kKind100Vec4b0:
        goto kind100Vec4b0;
    case kKind100Vec4c0:
        goto kind100Vec4c0;
    case kKind100Vec4d0:
        goto kind100Vec4d0;
    case kKind100Vec4e0:
        goto kind100Vec4e0;
    case kKind100Vec310:
        goto kind100Vec310;
    case kKind100Vec320:
        goto kind100Vec320;
    case kHookCreate:
        goto hookCreate;
    case kHookCreated:
        goto hookCreated;
    case kHookListed:
        goto hookListed;
    case kHookSet:
        goto hookSet;
    case kHookTurned:
        goto hookTurned;
    case kKind120:
        goto kind120;
    case kKind120Vec3d0:
        goto kind120Vec3d0;
    case kKind120Vec3e0:
        goto kind120Vec3e0;
    case kKind120Vec3f0:
        goto kind120Vec3f0;
    case kKind120Vec400:
        goto kind120Vec400;
    case kKind120Vec410:
        goto kind120Vec410;
    case kKind120Vec420:
        goto kind120Vec420;
    case kKind120Vec450:
        goto kind120Vec450;
    case kKind120Vec430:
        goto kind120Vec430;
    case kKind120Vec460:
        goto kind120Vec460;
    case kKind120Vec4a0:
        goto kind120Vec4a0;
    case kKind120Vec4b0:
        goto kind120Vec4b0;
    case kKind120Vec4c0:
        goto kind120Vec4c0;
    case kKind120Vec4d0:
        goto kind120Vec4d0;
    case kKind120Vec4e0:
        goto kind120Vec4e0;
    case kKind120Vec310:
        goto kind120Vec310;
    case kKind160:
        goto kind160;
    case kKind160Vec3d0:
        goto kind160Vec3d0;
    case kKind160Vec3e0:
        goto kind160Vec3e0;
    case kKind160Vec3f0:
        goto kind160Vec3f0;
    case kKind160Vec400:
        goto kind160Vec400;
    case kKind160Vec410:
        goto kind160Vec410;
    case kKind160Vec420:
        goto kind160Vec420;
    case kKind160Vec450:
        goto kind160Vec450;
    case kKind160Vec430:
        goto kind160Vec430;
    case kKind160Vec460:
        goto kind160Vec460;
    case kKind160Vec4a0:
        goto kind160Vec4a0;
    case kKind160Vec4b0:
        goto kind160Vec4b0;
    case kKind160Vec4c0:
        goto kind160Vec4c0;
    case kKind160Vec4d0:
        goto kind160Vec4d0;
    case kKind160Vec4e0:
        goto kind160Vec4e0;
    case kKind160Vec310:
        goto kind160Vec310;
    case kKind160Vec320:
        goto kind160Vec320;
    case kKind1a0:
        goto kind1a0;
    case kKind1a0Vec3d0:
        goto kind1a0Vec3d0;
    case kKind1a0Vec3e0:
        goto kind1a0Vec3e0;
    case kKind1a0Vec3f0:
        goto kind1a0Vec3f0;
    case kKind1a0Vec400:
        goto kind1a0Vec400;
    case kKind1a0Vec410:
        goto kind1a0Vec410;
    case kKind1a0Vec420:
        goto kind1a0Vec420;
    case kKind1a0Vec450:
        goto kind1a0Vec450;
    case kKind1a0Vec430:
        goto kind1a0Vec430;
    case kKind1a0Vec460:
        goto kind1a0Vec460;
    case kKind1a0Vec4a0:
        goto kind1a0Vec4a0;
    case kKind1a0Vec4b0:
        goto kind1a0Vec4b0;
    case kKind1a0Vec4c0:
        goto kind1a0Vec4c0;
    case kKind1a0Vec4d0:
        goto kind1a0Vec4d0;
    case kKind1a0Vec4e0:
        goto kind1a0Vec4e0;
    case kKind1a0Vec310:
        goto kind1a0Vec310;
    case kKind140:
        goto kind140;
    case kKind140Vec3d0:
        goto kind140Vec3d0;
    case kKind140Vec3e0:
        goto kind140Vec3e0;
    case kKind140Vec3f0:
        goto kind140Vec3f0;
    case kKind140Vec400:
        goto kind140Vec400;
    case kKind140Vec410:
        goto kind140Vec410;
    case kKind140Vec420:
        goto kind140Vec420;
    case kKind140Vec450:
        goto kind140Vec450;
    case kKind140Vec430:
        goto kind140Vec430;
    case kKind140Vec460:
        goto kind140Vec460;
    case kKind140Vec4a0:
        goto kind140Vec4a0;
    case kKind140Vec4b0:
        goto kind140Vec4b0;
    case kKind140Vec4c0:
        goto kind140Vec4c0;
    case kKind140Vec4d0:
        goto kind140Vec4d0;
    case kKind140Vec4e0:
        goto kind140Vec4e0;
    case kKind140Vec310:
        goto kind140Vec310;
    case kKind140Vec320:
        goto kind140Vec320;
    case kKind1c0:
        goto kind1c0;
    case kKind1c0Vec3d0:
        goto kind1c0Vec3d0;
    case kKind1c0Vec3e0:
        goto kind1c0Vec3e0;
    case kKind1c0Vec3f0:
        goto kind1c0Vec3f0;
    case kKind1c0Vec400:
        goto kind1c0Vec400;
    case kKind1c0Vec410:
        goto kind1c0Vec410;
    case kKind1c0Vec420:
        goto kind1c0Vec420;
    case kKind1c0Vec450:
        goto kind1c0Vec450;
    case kKind1c0Vec430:
        goto kind1c0Vec430;
    case kKind1c0Vec460:
        goto kind1c0Vec460;
    case kKind1c0Vec4a0:
        goto kind1c0Vec4a0;
    case kKind1c0Vec4b0:
        goto kind1c0Vec4b0;
    case kKind1c0Vec4c0:
        goto kind1c0Vec4c0;
    case kKind1c0Vec4d0:
        goto kind1c0Vec4d0;
    case kKind1c0Vec4e0:
        goto kind1c0Vec4e0;
    case kKind1c0Vec310:
        goto kind1c0Vec310;
    case kKind1c0Vec320:
        goto kind1c0Vec320;
    case kKind180:
        goto kind180;
    case kKind180Vec3d0:
        goto kind180Vec3d0;
    case kKind180Vec3e0:
        goto kind180Vec3e0;
    case kKind180Vec3f0:
        goto kind180Vec3f0;
    case kKind180Vec400:
        goto kind180Vec400;
    case kKind180Vec410:
        goto kind180Vec410;
    case kKind180Vec420:
        goto kind180Vec420;
    case kKind180Vec450:
        goto kind180Vec450;
    case kKind180Vec430:
        goto kind180Vec430;
    case kKind180Vec460:
        goto kind180Vec460;
    case kKind180Vec4a0:
        goto kind180Vec4a0;
    case kKind180Vec4b0:
        goto kind180Vec4b0;
    case kKind180Vec4c0:
        goto kind180Vec4c0;
    case kKind180Vec4d0:
        goto kind180Vec4d0;
    case kKind180Vec4e0:
        goto kind180Vec4e0;
    case kKind180Vec310:
        goto kind180Vec310;
    case kCommonVector:
        goto commonVector;
    case kCommonVec320:
        goto commonVec320;
    case kKind1e0:
        goto kind1e0;
    case kKind1e0Vec3d0:
        goto kind1e0Vec3d0;
    case kKind1e0Vec3e0:
        goto kind1e0Vec3e0;
    case kKind1e0Vec3f0:
        goto kind1e0Vec3f0;
    case kKind1e0Vec400:
        goto kind1e0Vec400;
    case kKind1e0Vec410:
        goto kind1e0Vec410;
    case kKind1e0Vec420:
        goto kind1e0Vec420;
    case kKind1e0Vec450:
        goto kind1e0Vec450;
    case kKind1e0Vec430:
        goto kind1e0Vec430;
    case kKind1e0Vec460:
        goto kind1e0Vec460;
    case kKind1e0Vec4a0:
        goto kind1e0Vec4a0;
    case kKind1e0Vec4b0:
        goto kind1e0Vec4b0;
    case kKind1e0Vec4c0:
        goto kind1e0Vec4c0;
    case kKind1e0Vec4d0:
        goto kind1e0Vec4d0;
    case kKind1e0Vec4e0:
        goto kind1e0Vec4e0;
    case kKind1e0State1Vec3a0:
        goto kind1e0State1Vec3a0;
    case kKind1e0State1Vec3b0:
        goto kind1e0State1Vec3b0;
    case kKind1e0Other:
        goto kind1e0Other;
    case kKind1e0Vec3a0:
        goto kind1e0Vec3a0;
    case kKind1e0Vec3b0:
        goto kind1e0Vec3b0;
    case kKind1e0Rear:
        goto kind1e0Rear;
    case kKind1e0State1Vec310:
        goto kind1e0State1Vec310;
    case kKind1e0State1Vec320:
        goto kind1e0State1Vec320;
    case kKind1e0OtherRear:
        goto kind1e0OtherRear;
    case kKind1e0Vec310:
        goto kind1e0Vec310;
    case kKind1e0Vec320:
        goto kind1e0Vec320;
    case kKind220:
        goto kind220;
    case kKind220Vec3d0:
        goto kind220Vec3d0;
    case kKind220Vec3e0:
        goto kind220Vec3e0;
    case kKind220Vec3f0:
        goto kind220Vec3f0;
    case kKind220Vec400:
        goto kind220Vec400;
    case kKind220Vec410:
        goto kind220Vec410;
    case kKind220Vec420:
        goto kind220Vec420;
    case kKind220Vec450:
        goto kind220Vec450;
    case kKind220Vec430:
        goto kind220Vec430;
    case kKind220Vec460:
        goto kind220Vec460;
    case kKind220Vec4a0:
        goto kind220Vec4a0;
    case kKind220Vec4b0:
        goto kind220Vec4b0;
    case kKind220Vec4c0:
        goto kind220Vec4c0;
    case kKind220Vec4d0:
        goto kind220Vec4d0;
    case kKind220Vec4e0:
        goto kind220Vec4e0;
    case kKind220Vec310:
        goto kind220Vec310;
    case kKind220Vec320:
        goto kind220Vec320;
    case kKindOther:
        goto kindOther;
    case kKindOtherVec3d0:
        goto kindOtherVec3d0;
    case kKindOtherVec3e0:
        goto kindOtherVec3e0;
    case kKindOtherVec400:
        goto kindOtherVec400;
    case kKindOtherVec410:
        goto kindOtherVec410;
    case kKindOtherVec420:
        goto kindOtherVec420;
    case kKindOtherVec450:
        goto kindOtherVec450;
    case kKindOtherVec430:
        goto kindOtherVec430;
    case kKindOtherVec460:
        goto kindOtherVec460;
    case kKindOtherVec4a0:
        goto kindOtherVec4a0;
    case kKindOtherVec4b0:
        goto kindOtherVec4b0;
    case kKindOtherVec4c0:
        goto kindOtherVec4c0;
    case kKindOtherVec4d0:
        goto kindOtherVec4d0;
    case kKindOtherVec4e0:
        goto kindOtherVec4e0;
    case kKindOtherVec310:
        goto kindOtherVec310;
    case kKindOtherVec320:
        goto kindOtherVec320;
    case kSounds:
        goto sounds;
    case kLauncherSound:
        goto launcherSound;
    case kAnimationSound:
        goto animationSound;
    case kFieldCount:
        goto fieldCount;
    case kFirstFxKilled:
        goto firstFxKilled;
    case kSecondFxKilled:
        goto secondFxKilled;
    default:
        return;
    }
    call.open64(0x120, {{s2, 0x60}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s1, 0x50}, {ra, 0xd0}, {s0, 0x40}});
    call.leave(v1, sdata->MACHINE_GUN_OVERHEAT);
    call.leave(v0, 0x3c);
    call.move(s2, a0);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x3cu));
    {
        const uint32_t turretAnglesPtr2 = call.reg(s2) + 0x290;
        const uint32_t eNERGY_MAX = sdata->ENERGY_MAX;
        as<LauncherInitLauncherFrame>(call.sp())->turretAnglesPtr = turretAnglesPtr2;
        const uint32_t aimPointPtr = call.reg(s2) + 0x6d0;
        as<LauncherInitLauncherFrame>(call.sp())->aimPointPtr = aimPointPtr;
        const uint32_t fpValue = call.reg(s2) + 0x450;
        const uint32_t vec430Ptr = call.reg(s2) + 0x430;
        as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr = vec430Ptr;
        const uint32_t s7Value = call.reg(s2) + 0x420;
        const uint32_t vec460Ptr = call.reg(s2) + 0x460;
        as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr = vec460Ptr;
        const uint32_t s6Value = call.reg(s2) + 0x410;
        const uint32_t vec4a0Ptr = call.reg(s2) + 0x4a0;
        as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr = vec4a0Ptr;
        const uint32_t s5Value = call.reg(s2) + 0x400;
        const uint32_t vec4b0Ptr10 = call.reg(s2) + 0x4b0;
        as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr = vec4b0Ptr10;
        const uint32_t s4Value = call.reg(s2) + 0x3e0;
        const uint32_t launchPointPtr = call.reg(s2) + 0x4c0;
        as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr = launchPointPtr;
        const uint32_t s3Value = call.reg(s2) + 0x3d0;
        const uint32_t vec4d0Ptr16 = call.reg(s2) + 0x4d0;
        as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr = vec4d0Ptr16;
        const uint32_t vec4e0Ptr12 = call.reg(s2) + 0x4e0;
        as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr = vec4e0Ptr12;
        const uint32_t vec310Ptr2 = call.reg(s2) + 0x310;
        as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr = vec310Ptr2;
        const uint32_t vec320Ptr = call.reg(s2) + 0x320;
        as<LauncherInitLauncherFrame>(call.sp())->savedF27 = f[27];
        as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr = vec320Ptr;
        const uint32_t launcherSoundPtr = call.reg(s2) + 0x6e0;
        as<LauncherInitLauncherFrame>(call.sp())->savedF26 = f[26];
        as<LauncherInitLauncherFrame>(call.sp())->launcherSoundPtr = launcherSoundPtr;
        const uint32_t animSoundPtr = call.reg(s2) + 0x770;
        as<LauncherInitLauncherFrame>(call.sp())->savedF25 = f[25];
        as<LauncherInitLauncherFrame>(call.sp())->animSoundPtr = animSoundPtr;
        as<LauncherInitLauncherFrame>(call.sp())->savedF24 = f[24];
        const uint32_t v0Value14 = call.reg(s2) + 0x180;
        as<LauncherInitLauncherFrame>(call.sp())->savedF23 = f[23];
        as<LauncherInitLauncherFrame>(call.sp())->savedF22 = f[22];
        as<LauncherInitLauncherFrame>(call.sp())->savedF21 = f[21];
        as<LauncherInitLauncherFrame>(call.sp())->savedF20 = f[20];
        as<Launcher>(call.reg(s2))->weapon = 2u;
        as<Launcher>(call.reg(s2))->energyMax = eNERGY_MAX;
        as<LauncherInitLauncherFrame>(call.sp())->car = call.reg(a1);
        as<Launcher>(call.reg(s2))->machineGunHeatMax = call.reg(v1);
        as<Launcher>(call.reg(s2))->fireBackward = 0;
        as<Launcher>(call.reg(s2))->fireTimer = 0;
        as<Launcher>(call.reg(s2))->energy = eNERGY_MAX;
        as<Launcher>(call.reg(s2))->fireLock = 0;
        as<Launcher>(call.reg(s2))->fireBackwardTimer = 0;
        as<Launcher>(call.reg(s2))->initClearedAc = 0;
        as<Launcher>(call.reg(s2))->animRequestPending = 0;
        as<Launcher>(call.reg(s2))->animRequestDelay = 0;
        as<Launcher>(call.reg(s2))->animRequestWeapon = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        as<Launcher>(call.reg(s2))->specialReadyFrames = 0;
        as<Launcher>(call.reg(s2))->chargerCharging = 0;
        as<Launcher>(call.reg(s2))->chargerCharge = 0;
        as<Launcher>(call.reg(s2))->chargerChargeMax = 0;
        as<Launcher>(call.reg(s2))->machineGunShotTimer = 0;
        as<Launcher>(call.reg(s2))->machineGunHeat = 0;
        as<Launcher>(call.reg(s2))->machineGunOverheated = 0;
        as<Launcher>(call.reg(s2))->muzzleToggle = 0;
        as<Launcher>(call.reg(s2))->megaGunsCheat = 0;
        call.leave(v0, v0Value14);
        call.leave(a0, 2);
        call.leave(a2, eNERGY_MAX);
        call.leave(s1, 0x22);
        call.leave(s3, s3Value);
        call.leave(s4, s4Value);
        call.leave(s5, s5Value);
        call.leave(s6, s6Value);
        call.leave(s7, s7Value);
        call.leave(fp, fpValue);
    }
clearWord:
    element<&Launcher::weaponVariant>(call.reg(v0)) = 0;
    call.leave(s1, call.reg(s1) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        if (call.checkpoint(32, kClearWord)) return;
        goto clearWord;
    }
    {
        as<Launcher>(call.reg(s2))->weaponVariant[5] = 0xdu;
        const uint32_t s0Value = call.reg(s2) + 0x9b8;
        const uint32_t car = as<LauncherInitLauncherFrame>(call.sp())->car;
        call.leave(v0, 0xd);
        call.leave(v1, car);
        call.leave(s0, s0Value);
        call.leave(s1, 0x22);
    }
slot:
    {
        const uint64_t s0Value2 = call.reg64(s0);
        const uint64_t s1Value = call.reg64(s1);
        const uint32_t vehicleKind = as<Vehicle>(call.reg(v1))->vehicleKind;
        const uint32_t s1Value2 = call.reg(s1) - 0x1;
        const uint32_t carId = as<Vehicle>(call.reg(v1))->carId;
        const uint32_t a1Value = vehicleKind + 6;
        call.leave64(a0, s0Value2);
        call.leave(a1, a1Value);
        call.leave(a2, carId);
        call.leave64(a3, s1Value);
        call.leave(s1, s1Value2);
    }
    if (call.callGuest(8, kAnimationGetHandle, kSlotHandle)) return;
slotHandle:
    call.move(a0, s0);
    f[12] = 0;
    call.leave(s0, call.reg(s0) - 0xc);
    if (call.callGuest(8, kAnimationSetToFrame, kSlotFramed)) return;
slotFramed:
    call.leave(v1, as<LauncherInitLauncherFrame>(call.sp())->car);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        if (call.checkpoint(32, kSlot)) return;
        goto slot;
    }
    {
        f[12] = 0x40000000u;
        const uint64_t s2Value = call.reg64(s2);
        const uint32_t car2 = as<LauncherInitLauncherFrame>(call.sp())->car;
        call.leave(at, 0x40000000);
        call.leave64(a0, s2Value);
        call.leave(a1, car2);
        call.leave(a2, 1);
        call.leave(a3, 0);
        call.leave(s0, 1);
    }
    if (call.callGuest(8, kReverseAnimation, kWeapon1Reversed)) return;
weapon1Reversed:
    f[20] = 0;
    call.leave(v1, sdata->SKILL_RETICLE_TIME);
    call.leave(v0, 0x3c);
    call.leave(a1, sdata->SKILL_INSIDE_RETICLE_TIME);
    call.leave(a0, 2);
    call.leave(a2, sdata->SKILL_CHARGE_MAX_CHARGE_UP);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x3cu));
    call.leave64(a1, bozo::mult(ctx->hi1, ctx->lo1, call.reg(a1), 0x3cu));
    as<Launcher>(call.reg(s2))->weaponAmmo[0] = 0;
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), 0x3cu));
    as<Launcher>(call.reg(s2))->weaponAmmo[3] = 2u;
    as<Launcher>(call.reg(s2))->weaponAmmo[2] = 2u;
    f[12] = f[20];
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->turretAnglesPtr);
    f[13] = f[20];
    as<Launcher>(call.reg(s2))->skillReticleTimer = call.reg(v1);
    f[14] = f[20];
    as<Launcher>(call.reg(s2))->skillInsideTimeMax = call.reg(a1);
    as<Launcher>(call.reg(s2))->chargerChargeMax = call.reg(a2);
    as<Launcher>(call.reg(s2))->weaponAmmo[1] = call.reg(s0);
    as<Launcher>(call.reg(s2))->weaponAmmo[6] = 0;
    as<Launcher>(call.reg(s2))->weaponAmmo[4] = 0;
    as<Launcher>(call.reg(s2))->weaponAmmo[7] = 0;
    as<Launcher>(call.reg(s2))->weaponAmmo[8] = 0;
    as<Launcher>(call.reg(s2))->weaponAmmo[5] = 0;
    as<Launcher>(call.reg(s2))->disabled = 0;
    as<Launcher>(call.reg(s2))->skillShotCharging = 0;
    as<Launcher>(call.reg(s2))->skillTargetInReticle = 0;
    as<Launcher>(call.reg(s2))->skillInsideTime = 0;
    as<Launcher>(call.reg(s2))->satellitesOut = 0;
    as<Launcher>(call.reg(s2))->satelliteIndex = 0;
    as<Launcher>(call.reg(s2))->zoomiesActive = 0;
    as<Launcher>(call.reg(s2))->zoomieFrames = 0;
    as<Launcher>(call.reg(s2))->salvoStamp = 0;
    as<Launcher>(call.reg(s2))->salvoHits = 0;
    sdata->envAttackActive = 0;
    as<Launcher>(call.reg(s2))->specialTarget = 0;
    sdata->envAttackOwner = 0;
    as<Launcher>(call.reg(s2))->envAttackRunning = 0;
    as<Launcher>(call.reg(s2))->envAttackTimer = 0;
    as<Launcher>(call.reg(s2))->specialRechargeTimer = 0;
    as<Launcher>(call.reg(s2))->specialActive = 0;
    as<Launcher>(call.reg(s2))->specialTimer = 0;
    as<Launcher>(call.reg(s2))->sweetToothArmed = 0;
    if (call.callGuest(8, kMathfSetFVector, kInitVec290)) return;
initVec290:
    as<Launcher>(call.reg(s2))->derbyArcSide = 0;
    f[12] = f[20];
    as<Launcher>(call.reg(s2))->derbyArcTimer = 0;
    f[13] = f[12];
    f[14] = f[12];
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->aimPointPtr);
    as<Launcher>(call.reg(s2))->derbyIdleArcAngle = f[20];
    as<Launcher>(call.reg(s2))->towHookReady = 0;
    as<Launcher>(call.reg(s2))->hearseGunPopup = 0;
    as<Launcher>(call.reg(s2))->copLaserOnTarget = 0;
    as<Launcher>(call.reg(s2))->lockedOn = 0;
    as<Launcher>(call.reg(s2))->targeted = 0;
    as<Launcher>(call.reg(s2))->taxiForceFire = 0;
    as<Launcher>(call.reg(s2))->gasCanOut = 0;
    as<Launcher>(call.reg(s2))->gasCan = 0;
    as<Launcher>(call.reg(s2))->wreckingBallOut = 0;
    as<Launcher>(call.reg(s2))->shadowOut = 0;
    as<Launcher>(call.reg(s2))->shadowWeapon = 0;
    as<Launcher>(call.reg(s2))->warningShots = 0;
    if (call.callGuest(8, kMathfSetFVector, kInitVec6d0)) return;
initVec6d0:
    {
        const uint32_t car3 = as<LauncherInitLauncherFrame>(call.sp())->car;
        state = as<Vehicle>(car3)->state;
        call.leave(v1, car3);
    }
    {
        const bool c = wide(state) != call.reg64(s0);
        call.leave(v0, sdata->MACHINE_GUN_LAUNCH_DELAY);
        if (!c)
        {
            as<Launcher>(call.reg(s2))->weaponDelay[0] = call.reg(v0);
            goto delays;
        }
    }
notState1:
    call.leave(v0, call.reg(v0) << 1);
    as<Launcher>(call.reg(s2))->weaponDelay[0] = call.reg(v0);
delays:
    {
        const uint32_t hOMING_MISSILE_LAUNCH_DELAY = sdata->HOMING_MISSILE_LAUNCH_DELAY;
        const uint32_t sPECIAL_WEAPON_LAUNCH_DELAY = sdata->SPECIAL_WEAPON_LAUNCH_DELAY;
        const uint32_t pOWER_MISSILE_LAUNCH_DELAY = sdata->POWER_MISSILE_LAUNCH_DELAY;
        const uint32_t gAS_CAN_LAUNCH_DELAY = sdata->GAS_CAN_LAUNCH_DELAY;
        const uint32_t rICOCHET_BOMB_LAUNCH_DELAY = sdata->RICOCHET_BOMB_LAUNCH_DELAY;
        const uint32_t eNV_ATTACK_LAUNCH_DELAY = sdata->ENV_ATTACK_LAUNCH_DELAY;
        const uint32_t sKILL_ATTACK_LAUNCH_DELAY = sdata->SKILL_ATTACK_LAUNCH_DELAY;
        const uint32_t fIRE_MISSILE_LAUNCH_DELAY = sdata->FIRE_MISSILE_LAUNCH_DELAY;
        as<Launcher>(call.reg(s2))->weaponDelay[1] = sPECIAL_WEAPON_LAUNCH_DELAY;
        as<Launcher>(call.reg(s2))->weaponDelay[3] = hOMING_MISSILE_LAUNCH_DELAY;
        as<Launcher>(call.reg(s2))->weaponDelay[6] = pOWER_MISSILE_LAUNCH_DELAY;
        as<Launcher>(call.reg(s2))->weaponDelay[4] = gAS_CAN_LAUNCH_DELAY;
        as<Launcher>(call.reg(s2))->weaponDelay[7] = rICOCHET_BOMB_LAUNCH_DELAY;
        as<Launcher>(call.reg(s2))->weaponDelay[8] = eNV_ATTACK_LAUNCH_DELAY;
        as<Launcher>(call.reg(s2))->weaponDelay[5] = sKILL_ATTACK_LAUNCH_DELAY;
        as<Launcher>(call.reg(s2))->weaponDelay[2] = fIRE_MISSILE_LAUNCH_DELAY;
        const uint32_t car4 = as<LauncherInitLauncherFrame>(call.sp())->car;
        vehicleKind2 = as<Vehicle>(car4)->vehicleKind;
        const uint32_t v0Value15 = static_cast<int64_t>(wide(vehicleKind2)) < 257;
        call.leave(v0, v0Value15);
        call.leave(v1, vehicleKind2);
        call.leave(a0, pOWER_MISSILE_LAUNCH_DELAY);
        call.leave(a1, gAS_CAN_LAUNCH_DELAY);
        call.leave(a2, rICOCHET_BOMB_LAUNCH_DELAY);
        call.leave(a3, eNV_ATTACK_LAUNCH_DELAY);
        call.leave(t0, sKILL_ATTACK_LAUNCH_DELAY);
        call.leave(t1, sPECIAL_WEAPON_LAUNCH_DELAY);
        call.leave(t2, 0x100);
    }
    if (wide(vehicleKind2) == 0x100ull)
        goto kind100;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x80);
        if (c)
            goto kindsAbove100;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 129);
        if (c)
            goto kind80;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x40);
        if (c)
            goto kindsAbove80;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 65);
        if (c)
            goto kind40;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto kindsAbove40;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, sdata->CHARGER_LAUNCH_DELAY);
        if (c)
            goto kind20;
    }
     goto kindOther;
kindsAbove40:
    {
        const bool c = call.reg64(v1) == 0x60ull;
        call.leave(v0, sdata->COPSUV_LAUNCH_DELAY);
        if (c)
            goto kind60;
    }
     goto kindOther;
kindsAbove80:
    {
        const bool c = call.reg64(v1) == 0xc0ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 193);
        if (c)
            goto kindC0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xa0);
        if (c)
            goto kindsAboveC0;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, sdata->MEDIUM_RECHARGE_MAX);
        if (c)
            goto kindA0;
    }
     goto kindOther;
kindsAboveC0:
    {
        const bool c = call.reg64(v1) == 0xe0ull;
        call.leave(v0, sdata->MEDIUM_RECHARGE_MAX);
        if (c)
            goto kindE0;
    }
     goto kindOther;
kindsAbove100:
    {
        const bool c = call.reg64(v1) == 0x180ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 385);
        if (c)
            goto kind180;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (c)
            goto kindsAbove180;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 321);
        if (c)
            goto kind140;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x120);
        if (c)
            goto kindsAbove140;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, sdata->FAST_RECHARGE_MAX);
        if (c)
            goto kind120;
    }
     goto kindOther;
kindsAbove140:
    call.leave(v0, 0x160);
    {
        const bool c = call.reg64(v1) == 0x160ull;
        call.leave(v1, sdata->FAST_RECHARGE_MAX);
        if (c)
            goto kind160;
    }
     goto kindOther;
kindsAbove180:
    {
        const bool c = call.reg64(v1) == 0x1c0ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 449);
        if (c)
            goto kind1c0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (c)
            goto kindsAbove1c0;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, sdata->FAST_RECHARGE_MAX);
        if (c)
            goto kind1a0;
    }
     goto kindOther;
kindsAbove1c0:
    {
        const bool c = call.reg64(v1) == 0x1e0ull;
        call.leave(v0, 0x220);
        if (c)
            goto kind1e0;
    }
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.move(a0, s3);
        goto kind220;
    }
     goto kindOther;
kind20:
    {
        const uint64_t s3Value2 = call.reg64(s3);
        const uint32_t mEDIUM_RECHARGE_MAX = sdata->MEDIUM_RECHARGE_MAX;
        f[21] = call.read<uint32_t>(0x4f82c8); // 6.94f
        f[22] = call.read<uint32_t>(0x4f82cc); // 1.73f
        f[12] = call.read<uint32_t>(0x4f82d0); // 0.92f
        f[13] = f[21];
        f[14] = f[22];
        as<Launcher>(call.reg(s2))->weaponDelay[1] = call.reg(v0);
        as<Launcher>(call.reg(s2))->specialRechargeMax = mEDIUM_RECHARGE_MAX;
        call.leave(v1, mEDIUM_RECHARGE_MAX);
        call.leave64(a0, s3Value2);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec3d0)) return;
kind20Vec3d0:
    f[20] = 0;
    f[12] = call.read<uint32_t>(0x4f82d4); // 1.57f
    f[13] = f[21];
    f[14] = f[22];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec3e0)) return;
kind20Vec3e0:
    {
        f[25] = 0x40000000u;
        const uint32_t a0Value = call.reg(s2) + 0x3f0;
        f[12] = f[20];
        f[13] = f[20];
        f[14] = f[20];
        call.leave(at, 0x40000000);
        call.leave(a0, a0Value);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec3f0)) return;
kind20Vec3f0:
    f[24] = call.read<uint32_t>(0x4f82d8); // 1.102f
    f[13] = call.read<uint32_t>(0x4f82dc); // 8.693f
    call.move(a0, s5);
    f[14] = call.read<uint32_t>(0x4f82e0); // 2.689f
    f[23] = call.read<uint32_t>(0x4f82e4); // -4.623f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec400)) return;
kind20Vec400:
    {
        f[22] = call.read<uint32_t>(0x4f82e8); // 3.56f
        f[12] = call.read<uint32_t>(0x4f82ec); // -3.908f
        f[13] = call.read<uint32_t>(0x4f82f0); // -6.061f
        f[14] = call.read<uint32_t>(0x4f82f4); // 0.488f
        f[21] = 0x41000000u;
        const uint64_t s6Value2 = call.reg64(s6);
        call.leave(at, 0x41000000);
        call.leave64(a0, s6Value2);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec410)) return;
kind20Vec410:
    f[12] = call.read<uint32_t>(0x4f82f8); // 3.962f
    f[13] = call.read<uint32_t>(0x4f82fc); // -6.222f
    f[14] = call.read<uint32_t>(0x4f8300); // 0.507f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec420)) return;
kind20Vec420:
    f[12] = call.read<uint32_t>(0x4f8304); // 3.943f
    f[13] = call.read<uint32_t>(0x4f8308); // 5.903f
    f[14] = call.read<uint32_t>(0x4f830c); // 0.805f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec450)) return;
kind20Vec450:
    f[13] = call.read<uint32_t>(0x4f8310); // -6.003f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8314); // -0.172f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec430)) return;
kind20Vec430:
    f[12] = call.read<uint32_t>(0x4f8318); // 0.0665f
    f[14] = f[25];
    f[13] = call.read<uint32_t>(0x4f831c); // -2.121f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec460)) return;
kind20Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec4a0)) return;
kind20Vec4a0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr);
    f[12] = f[20];
    f[13] = f[21];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec4b0)) return;
kind20Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec4c0)) return;
kind20Vec4c0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr);
    f[13] = f[21];
    f[14] = f[25];
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec4d0)) return;
kind20Vec4d0:
    {
        f[13] = call.read<uint32_t>(0x4f8320); // -9.298f
        f[12] = f[20];
        f[14] = 0xbf800000u;
        const uint32_t vec4e0Ptr = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xbf800000u);
        call.leave(a0, vec4e0Ptr);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec4e0)) return;
kind20Vec4e0:
    f[14] = call.read<uint32_t>(0x4f8324); // 2.548f
    f[12] = f[20];
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    f[13] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind20Vec310)) return;
kind20Vec310:
    f[14] = call.read<uint32_t>(0x4f8328); // -1.615f
    f[12] = f[20];
    goto commonVector;
kind40:
    {
        f[21] = call.read<uint32_t>(0x4f832c); // 3.624f
        const uint64_t s3Value3 = call.reg64(s3);
        f[22] = call.read<uint32_t>(0x4f8330); // 2.976f
        const uint32_t fAST_RECHARGE_MAX = sdata->FAST_RECHARGE_MAX;
        f[13] = f[21];
        f[12] = call.read<uint32_t>(0x4f8334); // 0.431f
        f[14] = f[22];
        as<Launcher>(call.reg(s2))->specialRechargeMax = fAST_RECHARGE_MAX;
        call.leave(v0, fAST_RECHARGE_MAX);
        call.leave64(a0, s3Value3);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec3d0)) return;
kind40Vec3d0:
    {
        f[20] = 0;
        f[12] = call.read<uint32_t>(0x4f8338); // -0.453f
        f[13] = f[21];
        f[14] = f[22];
        f[24] = 0x40000000u;
        f[23] = call.read<uint32_t>(0x4f833c); // 0.0162f
        const uint64_t s4Value2 = call.reg64(s4);
        call.leave(at, 0x40000000);
        call.leave64(a0, s4Value2);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec3e0)) return;
kind40Vec3e0:
    f[22] = call.read<uint32_t>(0x4f8340); // -4.675f
    call.move(a0, s5);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[24];
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec400)) return;
kind40Vec400:
    f[21] = call.read<uint32_t>(0x4f8344); // 4.404f
    f[12] = call.read<uint32_t>(0x4f8348); // 4.362f
    f[13] = call.read<uint32_t>(0x4f834c); // -6.444f
    f[14] = call.read<uint32_t>(0x4f8350); // 2.247f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec410)) return;
kind40Vec410:
    f[12] = call.read<uint32_t>(0x4f8354); // -4.409f
    f[13] = call.read<uint32_t>(0x4f8358); // -6.453f
    f[14] = call.read<uint32_t>(0x4f835c); // 2.336f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec420)) return;
kind40Vec420:
    f[12] = call.read<uint32_t>(0x4f8360); // 4.803f
    f[13] = call.read<uint32_t>(0x4f8364); // 0.271f
    f[14] = call.read<uint32_t>(0x4f8368); // 0.894f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec450)) return;
kind40Vec450:
    f[12] = call.read<uint32_t>(0x4f836c); // 0.21f
    f[13] = call.read<uint32_t>(0x4f8370); // -11.846f
    f[14] = call.read<uint32_t>(0x4f8374); // 1.707f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec430)) return;
kind40Vec430:
    f[12] = call.read<uint32_t>(0x4f8378); // 0.0916f
    f[13] = call.read<uint32_t>(0x4f837c); // 8.473f
    f[14] = call.read<uint32_t>(0x4f8380); // 3.629f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec460)) return;
kind40Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec4a0)) return;
kind40Vec4a0:
    {
        f[13] = 0x40c00000u;
        f[12] = f[20];
        const uint32_t vec4b0Ptr = as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr;
        f[14] = f[20];
        call.leave(at, 0x40c00000);
        call.leave(a0, vec4b0Ptr);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec4b0)) return;
kind40Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec4c0)) return;
kind40Vec4c0:
    {
        f[13] = 0x41000000u;
        f[14] = f[24];
        const uint32_t vec4d0Ptr = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        f[12] = f[20];
        call.leave(at, 0x41000000);
        call.leave(a0, vec4d0Ptr);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec4d0)) return;
kind40Vec4d0:
    {
        f[13] = call.read<uint32_t>(0x4f8384); // -9.298f
        f[12] = f[20];
        f[14] = 0xbf800000u;
        const uint32_t vec4e0Ptr2 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xbf800000u);
        call.leave(a0, vec4e0Ptr2);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec4e0)) return;
kind40Vec4e0:
    f[13] = call.read<uint32_t>(0x4f8388); // -0.339f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f838c); // 2.838f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind40Vec310)) return;
kind40Vec310:
    f[14] = call.read<uint32_t>(0x4f8390); // -2.024f
    f[12] = f[20];
    goto commonVector;
kind60:
    {
        const uint64_t s3Value4 = call.reg64(s3);
        const uint32_t mEDIUM_RECHARGE_MAX2 = sdata->MEDIUM_RECHARGE_MAX;
        f[21] = call.read<uint32_t>(0x4f8394); // 7.353f
        f[22] = call.read<uint32_t>(0x4f8398); // 2.798f
        f[12] = call.read<uint32_t>(0x4f839c); // 1.441f
        f[13] = f[21];
        f[14] = f[22];
        as<Launcher>(call.reg(s2))->weaponDelay[1] = call.reg(v0);
        as<Launcher>(call.reg(s2))->specialRechargeMax = mEDIUM_RECHARGE_MAX2;
        call.leave(v1, mEDIUM_RECHARGE_MAX2);
        call.leave64(a0, s3Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec3d0)) return;
kind60Vec3d0:
    f[20] = 0;
    f[12] = call.read<uint32_t>(0x4f83a0); // 0.974f
    f[13] = f[21];
    f[14] = f[22];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec3e0)) return;
kind60Vec3e0:
    f[23] = call.read<uint32_t>(0x4f83a4); // -0.971f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec3f0)) return;
kind60Vec3f0:
    f[22] = call.read<uint32_t>(0x4f83a8); // -7.244f
    f[12] = call.read<uint32_t>(0x4f83ac); // 3.858f
    f[13] = call.read<uint32_t>(0x4f83b0); // 0.917f
    f[14] = call.read<uint32_t>(0x4f83b4); // 0.736f
    f[21] = call.read<uint32_t>(0x4f83b8); // 5.611f
    call.move(a0, s5);
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec400)) return;
kind60Vec400:
    f[12] = call.read<uint32_t>(0x4f83bc); // 1.227f
    f[13] = call.read<uint32_t>(0x4f83c0); // -7.196f
    f[14] = call.read<uint32_t>(0x4f83c4); // 5.739f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec410)) return;
kind60Vec410:
    f[12] = call.read<uint32_t>(0x4f83c8); // 5.33f
    f[13] = call.read<uint32_t>(0x4f83cc); // -5.477f
    f[14] = call.read<uint32_t>(0x4f83d0); // 2.835f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec420)) return;
kind60Vec420:
    f[12] = call.read<uint32_t>(0x4f83d4); // -4.58f
    f[13] = call.read<uint32_t>(0x4f83d8); // -5.582f
    f[14] = call.read<uint32_t>(0x4f83dc); // 2.985f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec450)) return;
kind60Vec450:
    f[12] = call.read<uint32_t>(0x4f83e0); // 0.265f
    f[13] = call.read<uint32_t>(0x4f83e4); // -10.74f
    f[14] = call.read<uint32_t>(0x4f83e8); // 3.842f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec430)) return;
kind60Vec430:
    f[12] = call.read<uint32_t>(0x4f83ec); // -7.536f
    f[13] = call.read<uint32_t>(0x4f83f0); // -7.805f
    f[14] = call.read<uint32_t>(0x4f83f4); // 0.772f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec460)) return;
kind60Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec4a0)) return;
kind60Vec4a0:
    {
        f[13] = 0x40c00000u;
        f[12] = f[20];
        const uint32_t vec4b0Ptr2 = as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr;
        f[14] = f[20];
        call.leave(at, 0x40c00000);
        call.leave(a0, vec4b0Ptr2);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec4b0)) return;
kind60Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec4c0)) return;
kind60Vec4c0:
    {
        f[13] = 0x41000000u;
        f[12] = f[20];
        f[14] = 0x40000000u;
        const uint32_t vec4d0Ptr2 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr2);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec4d0)) return;
kind60Vec4d0:
    {
        f[13] = call.read<uint32_t>(0x4f83f8); // -9.359f
        f[12] = f[20];
        f[14] = 0xc0000000u;
        const uint32_t vec4e0Ptr3 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xc0000000u);
        call.leave(a0, vec4e0Ptr3);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec4e0)) return;
kind60Vec4e0:
    f[13] = call.read<uint32_t>(0x4f83fc); // -0.997f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8400); // 5.487f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind60Vec310)) return;
kind60Vec310:
    f[14] = call.read<uint32_t>(0x4f8404); // -1.945f
    f[12] = f[20];
    goto commonVector;
kind80:
    {
        f[21] = call.read<uint32_t>(0x4f8408); // 2.672f
        const uint64_t s3Value5 = call.reg64(s3);
        f[22] = call.read<uint32_t>(0x4f840c); // 3.929f
        const uint32_t mEDIUM_RECHARGE_MAX3 = sdata->MEDIUM_RECHARGE_MAX;
        f[12] = f[21];
        f[23] = call.read<uint32_t>(0x4f8410); // 2.731f
        f[13] = f[22];
        as<Launcher>(call.reg(s2))->specialRechargeMax = mEDIUM_RECHARGE_MAX3;
        f[20] = 0;
        f[14] = f[23];
        call.leave(v0, mEDIUM_RECHARGE_MAX3);
        call.leave64(a0, s3Value5);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec3d0)) return;
kind80Vec3d0:
    f[24] = call.read<uint32_t>(0x4f8414); // -0.432f
    f[12] = f[21];
    f[13] = f[22];
    call.move(a0, s4);
    f[14] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec3e0)) return;
kind80Vec3e0:
    f[22] = call.read<uint32_t>(0x4f8418); // 4.044f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec3f0)) return;
kind80Vec3f0:
    {
        f[21] = 0x41000000u;
        f[12] = call.read<uint32_t>(0x4f841c); // 3.858f
        f[13] = call.read<uint32_t>(0x4f8420); // 0.917f
        f[14] = call.read<uint32_t>(0x4f8424); // 0.736f
        const uint64_t s5Value2 = call.reg64(s5);
        call.leave(at, 0x41000000);
        call.leave64(a0, s5Value2);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec400)) return;
kind80Vec400:
    f[12] = call.read<uint32_t>(0x4f8428); // 0.96f
    f[13] = call.read<uint32_t>(0x4f842c); // -0.537f
    f[14] = call.read<uint32_t>(0x4f8430); // 3.595f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec410)) return;
kind80Vec410:
    f[12] = call.read<uint32_t>(0x4f8434); // -4.114f
    f[13] = call.read<uint32_t>(0x4f8438); // 2.392f
    f[14] = call.read<uint32_t>(0x4f843c); // 1.01f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec420)) return;
kind80Vec420:
    f[12] = call.read<uint32_t>(0x4f8440); // 3.931f
    f[13] = call.read<uint32_t>(0x4f8444); // 2.493f
    f[14] = call.read<uint32_t>(0x4f8448); // 1.018f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec450)) return;
kind80Vec450:
    f[12] = call.read<uint32_t>(0x4f844c); // 0.385f
    f[13] = call.read<uint32_t>(0x4f8450); // -9.065f
    f[14] = call.read<uint32_t>(0x4f8454); // 2.145f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec430)) return;
kind80Vec430:
    f[12] = call.read<uint32_t>(0x4f8458); // -4.895f
    f[13] = call.read<uint32_t>(0x4f845c); // -8.123f
    f[14] = call.read<uint32_t>(0x4f8460); // 1.285f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec460)) return;
kind80Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[20];
    f[13] = f[24];
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec4a0)) return;
kind80Vec4a0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr);
    f[12] = f[20];
    f[13] = f[21];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec4b0)) return;
kind80Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[13] = f[24];
    f[14] = f[22];
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec4c0)) return;
kind80Vec4c0:
    {
        f[14] = 0x40000000u;
        f[13] = f[21];
        const uint32_t vec4d0Ptr3 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        f[12] = f[20];
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr3);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec4d0)) return;
kind80Vec4d0:
    f[13] = call.read<uint32_t>(0x4f8464); // -7.74f
    f[12] = f[20];
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr);
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec4e0)) return;
kind80Vec4e0:
    f[13] = call.read<uint32_t>(0x4f8468); // -1.656f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f846c); // 3.166f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind80Vec310)) return;
kind80Vec310:
    f[14] = call.read<uint32_t>(0x4f8470); // -0.887f
    f[12] = f[20];
    goto commonVector;
kindA0:
    {
        const uint64_t s3Value6 = call.reg64(s3);
        f[22] = call.read<uint32_t>(0x4f8474); // -3.117f
        f[23] = call.read<uint32_t>(0x4f8478); // -1.468f
        const uint32_t specialRechargeMax = call.reg(v0) + 0x12c;
        f[21] = call.read<uint32_t>(0x4f847c); // 0.966f
        f[12] = f[22];
        f[13] = f[23];
        as<Launcher>(call.reg(s2))->specialRechargeMax = specialRechargeMax;
        f[20] = 0;
        f[14] = f[21];
        call.leave(v0, specialRechargeMax);
        call.leave64(a0, s3Value6);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec3d0)) return;
kindA0Vec3d0:
    f[24] = call.read<uint32_t>(0x4f8480); // 3.796f
    f[12] = f[22];
    f[13] = f[23];
    f[14] = f[21];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec3e0)) return;
kindA0Vec3e0:
    f[23] = call.read<uint32_t>(0x4f8484); // -3.029f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec3f0)) return;
kindA0Vec3f0:
    f[22] = call.read<uint32_t>(0x4f8488); // 1.695f
    call.move(a0, s5);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec400)) return;
kindA0Vec400:
    {
        f[21] = 0x41000000u;
        f[13] = call.read<uint32_t>(0x4f848c); // -2.167f
        const uint64_t s6Value3 = call.reg64(s6);
        f[14] = call.read<uint32_t>(0x4f8490); // 3.354f
        f[12] = f[20];
        call.leave(at, 0x41000000);
        call.leave64(a0, s6Value3);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec410)) return;
kindA0Vec410:
    f[12] = call.read<uint32_t>(0x4f8494); // 3.205f
    f[13] = call.read<uint32_t>(0x4f8498); // 5.483f
    f[14] = call.read<uint32_t>(0x4f849c); // 1.305f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec420)) return;
kindA0Vec420:
    f[12] = call.read<uint32_t>(0x4f84a0); // -3.837f
    f[13] = call.read<uint32_t>(0x4f84a4); // 5.872f
    f[14] = call.read<uint32_t>(0x4f84a8); // 1.056f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec450)) return;
kindA0Vec450:
    f[12] = call.read<uint32_t>(0x4f84ac); // 0.081f
    f[13] = call.read<uint32_t>(0x4f84b0); // -0.691f
    f[14] = call.read<uint32_t>(0x4f84b4); // 2.892f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec430)) return;
kindA0Vec430:
    f[12] = call.read<uint32_t>(0x4f84b8); // 4.092f
    f[13] = call.read<uint32_t>(0x4f84bc); // 0.871f
    f[14] = call.read<uint32_t>(0x4f84c0); // 0.848f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec460)) return;
kindA0Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec4a0)) return;
kindA0Vec4a0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr);
    f[12] = f[20];
    f[13] = f[21];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec4b0)) return;
kindA0Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec4c0)) return;
kindA0Vec4c0:
    {
        f[14] = 0x40000000u;
        f[13] = f[21];
        const uint32_t vec4d0Ptr4 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        f[12] = f[20];
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr4);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec4d0)) return;
kindA0Vec4d0:
    {
        f[13] = call.read<uint32_t>(0x4f84c4); // -8.679f
        f[12] = f[20];
        f[14] = 0xbfc00000u;
        const uint32_t vec4e0Ptr4 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xbfc00000u);
        call.leave(a0, vec4e0Ptr4);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec4e0)) return;
kindA0Vec4e0:
    f[14] = call.read<uint32_t>(0x4f84c8); // 3.263f
    f[12] = f[20];
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    f[13] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKindA0Vec310)) return;
kindA0Vec310:
    f[14] = call.read<uint32_t>(0x4f84cc); // -2.201f
    f[12] = f[20];
    goto commonVector;
kindC0:
    {
        f[21] = call.read<uint32_t>(0x4f84d0); // 9.419f
        const uint64_t s3Value7 = call.reg64(s3);
        f[22] = call.read<uint32_t>(0x4f84d4); // 0.352f
        const uint32_t sLOW_RECHARGE_MAX = sdata->SLOW_RECHARGE_MAX;
        f[13] = f[21];
        f[12] = call.read<uint32_t>(0x4f84d8); // 4.862f
        f[14] = f[22];
        as<Launcher>(call.reg(s2))->specialRechargeMax = sLOW_RECHARGE_MAX;
        call.leave(v0, sLOW_RECHARGE_MAX);
        call.leave64(a0, s3Value7);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec3d0)) return;
kindC0Vec3d0:
    f[20] = 0;
    f[12] = call.read<uint32_t>(0x4f84dc); // -4.841f
    f[13] = f[21];
    f[14] = f[22];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec3e0)) return;
kindC0Vec3e0:
    f[23] = call.read<uint32_t>(0x4f84e0); // -4.882f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec3f0)) return;
kindC0Vec3f0:
    f[22] = call.read<uint32_t>(0x4f84e4); // 0.006f
    f[12] = call.read<uint32_t>(0x4f84e8); // -6.916f
    f[13] = call.read<uint32_t>(0x4f84ec); // 6.016f
    f[14] = call.read<uint32_t>(0x4f84f0); // 8.664f
    f[21] = call.read<uint32_t>(0x4f84f4); // 3.615f
    call.move(a0, s5);
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec400)) return;
kindC0Vec400:
    f[12] = call.read<uint32_t>(0x4f84f8); // 5.158f
    f[13] = call.read<uint32_t>(0x4f84fc); // -5.342f
    f[14] = call.read<uint32_t>(0x4f8500); // 0.709f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec410)) return;
kindC0Vec410:
    f[12] = call.read<uint32_t>(0x4f8504); // -5.415f
    f[13] = call.read<uint32_t>(0x4f8508); // -5.135f
    f[14] = call.read<uint32_t>(0x4f850c); // 0.713f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec420)) return;
kindC0Vec420:
    f[12] = call.read<uint32_t>(0x4f8510); // 5.115f
    f[13] = call.read<uint32_t>(0x4f8514); // 0.542f
    f[14] = call.read<uint32_t>(0x4f8518); // 2.585f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec450)) return;
kindC0Vec450:
    f[12] = call.read<uint32_t>(0x4f851c); // -5.68f
    f[13] = call.read<uint32_t>(0x4f8520); // -2.551f
    f[14] = call.read<uint32_t>(0x4f8524); // 2.196f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec430)) return;
kindC0Vec430:
    f[12] = call.read<uint32_t>(0x4f8528); // 5.318f
    f[13] = call.read<uint32_t>(0x4f852c); // -2.076f
    f[14] = call.read<uint32_t>(0x4f8530); // 2.167f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec460)) return;
kindC0Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec4a0)) return;
kindC0Vec4a0:
    {
        f[13] = 0x40c00000u;
        f[12] = f[20];
        const uint32_t vec4b0Ptr3 = as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr;
        f[14] = f[20];
        call.leave(at, 0x40c00000);
        call.leave(a0, vec4b0Ptr3);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec4b0)) return;
kindC0Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec4c0)) return;
kindC0Vec4c0:
    {
        f[13] = 0x41000000u;
        f[12] = f[20];
        f[14] = 0x40000000u;
        const uint32_t vec4d0Ptr5 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr5);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec4d0)) return;
kindC0Vec4d0:
    {
        f[13] = call.read<uint32_t>(0x4f8534); // -9.836f
        f[12] = f[20];
        f[14] = 0xc0600000u;
        const uint32_t vec4e0Ptr5 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xc0600000u);
        call.leave(a0, vec4e0Ptr5);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec4e0)) return;
kindC0Vec4e0:
    f[13] = call.read<uint32_t>(0x4f8538); // 3.22f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f853c); // 4.024f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKindC0Vec310)) return;
kindC0Vec310:
    f[14] = call.read<uint32_t>(0x4f8540); // -2.777f
    f[12] = f[20];
    goto commonVector;
kindE0:
    {
        const uint64_t s3Value8 = call.reg64(s3);
        const uint32_t hAL_LAUNCH_DELAY = sdata->HAL_LAUNCH_DELAY;
        f[21] = call.read<uint32_t>(0x4f8544); // 3.788f
        f[22] = call.read<uint32_t>(0x4f8548); // -0.766f
        f[23] = call.read<uint32_t>(0x4f854c); // 1.79f
        f[12] = f[21];
        f[13] = f[22];
        as<Launcher>(call.reg(s2))->specialRechargeMax = call.reg(v0);
        f[14] = f[23];
        as<Launcher>(call.reg(s2))->weaponDelay[1] = hAL_LAUNCH_DELAY;
        call.leave(v1, hAL_LAUNCH_DELAY);
        call.leave64(a0, s3Value8);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec3d0)) return;
kindE0Vec3d0:
    f[20] = 0;
    f[12] = f[21];
    f[13] = f[22];
    f[14] = f[23];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec3e0)) return;
kindE0Vec3e0:
    f[24] = call.read<uint32_t>(0x4f8550); // 3.887f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec3f0)) return;
kindE0Vec3f0:
    f[23] = call.read<uint32_t>(0x4f8554); // 5.562f
    f[13] = call.read<uint32_t>(0x4f8558); // 9.923f
    call.move(a0, s5);
    f[14] = call.read<uint32_t>(0x4f855c); // 1.053f
    f[21] = call.read<uint32_t>(0x4f8560); // 0.562f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec400)) return;
kindE0Vec400:
    {
        f[22] = 0x41000000u;
        f[12] = call.read<uint32_t>(0x4f8564); // -4.163f
        f[13] = call.read<uint32_t>(0x4f8568); // 5.604f
        f[14] = call.read<uint32_t>(0x4f856c); // 0.617f
        const uint64_t s6Value4 = call.reg64(s6);
        call.leave(at, 0x41000000);
        call.leave64(a0, s6Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec410)) return;
kindE0Vec410:
    f[12] = call.read<uint32_t>(0x4f8570); // -4.069f
    f[13] = call.read<uint32_t>(0x4f8574); // -4.546f
    f[14] = call.read<uint32_t>(0x4f8578); // 0.513f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec420)) return;
kindE0Vec420:
    f[12] = call.read<uint32_t>(0x4f857c); // -4.54f
    f[13] = call.read<uint32_t>(0x4f8580); // -1.521f
    f[14] = call.read<uint32_t>(0x4f8584); // -0.103f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec450)) return;
kindE0Vec450:
    f[13] = call.read<uint32_t>(0x4f8588); // -3.022f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f858c); // 1.707f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec430)) return;
kindE0Vec430:
    f[12] = call.read<uint32_t>(0x4f8590); // 5.595f
    f[13] = call.read<uint32_t>(0x4f8594); // -8.874f
    f[14] = call.read<uint32_t>(0x4f8598); // -0.713f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec460)) return;
kindE0Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec4a0)) return;
kindE0Vec4a0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr);
    f[12] = f[20];
    f[13] = f[22];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec4b0)) return;
kindE0Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec4c0)) return;
kindE0Vec4c0:
    {
        f[14] = 0x40000000u;
        f[13] = f[22];
        const uint32_t vec4d0Ptr6 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        f[12] = f[20];
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr6);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec4d0)) return;
kindE0Vec4d0:
    {
        f[13] = call.read<uint32_t>(0x4f859c); // -9.33f
        f[12] = f[20];
        f[14] = 0xbfc00000u;
        const uint32_t vec4e0Ptr6 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xbfc00000u);
        call.leave(a0, vec4e0Ptr6);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec4e0)) return;
kindE0Vec4e0:
    f[13] = call.read<uint32_t>(0x4f85a0); // -0.369f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f85a4); // 2.751f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKindE0Vec310)) return;
kindE0Vec310:
    f[14] = call.read<uint32_t>(0x4f85a8); // -1.926f
    f[12] = f[20];
    goto commonVector;
kind100:
    {
        const uint32_t fAST_RECHARGE_MAX2 = sdata->FAST_RECHARGE_MAX;
        const uint64_t s3Value9 = call.reg64(s3);
        const uint32_t tOWTRUCK_SPECIAL_LAUNCH_DELAY = sdata->TOWTRUCK_SPECIAL_LAUNCH_DELAY;
        f[21] = call.read<uint32_t>(0x4f85ac); // 12.102f
        f[22] = call.read<uint32_t>(0x4f85b0); // 1.004f
        f[12] = 0xc0900000u;
        f[13] = f[21];
        f[14] = f[22];
        as<Launcher>(call.reg(s2))->specialRechargeMax = fAST_RECHARGE_MAX2;
        as<Launcher>(call.reg(s2))->weaponDelay[1] = tOWTRUCK_SPECIAL_LAUNCH_DELAY;
        call.leave(at, 0xc0900000u);
        call.leave(v0, fAST_RECHARGE_MAX2);
        call.leave(v1, tOWTRUCK_SPECIAL_LAUNCH_DELAY);
        call.leave64(a0, s3Value9);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec3d0)) return;
kind100Vec3d0:
    {
        f[20] = 0;
        f[12] = 0x40900000u;
        f[13] = f[21];
        f[14] = f[22];
        const uint64_t s4Value3 = call.reg64(s4);
        call.leave(at, 0x40900000);
        call.leave64(a0, s4Value3);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec3e0)) return;
kind100Vec3e0:
    f[24] = call.read<uint32_t>(0x4f85b4); // -3.856f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec3f0)) return;
kind100Vec3f0:
    f[23] = call.read<uint32_t>(0x4f85b8); // -6.951f
    f[13] = call.read<uint32_t>(0x4f85bc); // 9.923f
    call.move(a0, s5);
    f[14] = call.read<uint32_t>(0x4f85c0); // 1.053f
    f[21] = call.read<uint32_t>(0x4f85c4); // 4.771f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec400)) return;
kind100Vec400:
    {
        f[22] = 0x41000000u;
        f[12] = call.read<uint32_t>(0x4f85c8); // -3.872f
        f[13] = call.read<uint32_t>(0x4f85cc); // -6.781f
        f[14] = call.read<uint32_t>(0x4f85d0); // 4.709f
        const uint64_t s6Value5 = call.reg64(s6);
        call.leave(at, 0x41000000);
        call.leave64(a0, s6Value5);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec410)) return;
kind100Vec410:
    f[12] = call.read<uint32_t>(0x4f85d4); // -3.889f
    f[13] = call.read<uint32_t>(0x4f85d8); // -6.787f
    f[14] = call.read<uint32_t>(0x4f85dc); // 4.729f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec420)) return;
kind100Vec420:
    f[12] = call.read<uint32_t>(0x4f85e0); // -7.083f
    f[13] = call.read<uint32_t>(0x4f85e4); // -0.346f
    f[14] = call.read<uint32_t>(0x4f85e8); // -1.187f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec450)) return;
kind100Vec450:
    f[12] = call.read<uint32_t>(0x4f85ec); // 7.43f
    f[13] = call.read<uint32_t>(0x4f85f0); // -4.209f
    f[14] = call.read<uint32_t>(0x4f85f4); // 2.992f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec430)) return;
kind100Vec430:
    f[12] = call.read<uint32_t>(0x4f85f8); // 7.042f
    f[13] = call.read<uint32_t>(0x4f85fc); // -6.998f
    f[14] = call.read<uint32_t>(0x4f8600); // 2.409f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec460)) return;
kind100Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec4a0)) return;
kind100Vec4a0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr);
    f[12] = f[20];
    f[13] = f[22];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec4b0)) return;
kind100Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec4c0)) return;
kind100Vec4c0:
    {
        f[14] = 0x40000000u;
        f[13] = f[22];
        const uint32_t vec4d0Ptr7 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        f[12] = f[20];
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr7);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec4d0)) return;
kind100Vec4d0:
    {
        f[13] = call.read<uint32_t>(0x4f8604); // -13.62f
        f[12] = f[20];
        f[14] = 0xc0800000u;
        const uint32_t vec4e0Ptr7 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xc0800000u);
        call.leave(a0, vec4e0Ptr7);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec4e0)) return;
kind100Vec4e0:
    f[13] = call.read<uint32_t>(0x4f8608); // 2.956f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f860c); // 6.035f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec310)) return;
kind100Vec310:
    f[13] = call.read<uint32_t>(0x4f8610); // 3.192f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8614); // -3.437f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind100Vec320)) return;
kind100Vec320:
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value17 = game + 0x1b0000u;
        levelLoading = fieldAt<&TheGame::levelLoading>(v0Value17 + 0x3ff4);
        call.leave(v0, v0Value17);
        call.leave(v1, 0x1b0000);
        call.leave(a0, levelLoading);
    }
    if (wide(levelLoading) == 0)
    {
        call.leave(a2, as<Launcher>(call.reg(s2))->towHook);
        call.leave(a1, as<LauncherInitLauncherFrame>(call.sp())->turretAnglesPtr);
        if (call.reg64(a2) != 0)
            goto hookSet;
    }
hookCreate:
     if (call.callGuest(8, kCsCreate, kHookCreated)) return;
hookCreated:
    call.move(a0, v0);
    as<Launcher>(call.reg(s2))->towHook = call.reg(v0);
    if (call.callGuest(8, kHierCsAddToCsList, kHookListed)) return;
hookListed:
    {
        const uint32_t game2 = sdata->game;
        const uint64_t v0Value18 = 0x190000ull | 0xc20ull;
        const uint32_t towHook = as<Launcher>(call.reg(s2))->towHook;
        const uint32_t a0Value2 = game2 + static_cast<uint32_t>(v0Value18);
        const uint32_t towHookNode = fieldAt<&TheGame::towHookNode>(a0Value2 + 0x60);
        as<HierCsPool>(towHook)->epNode = towHookNode;
        const uint32_t turretAnglesPtr = as<LauncherInitLauncherFrame>(call.sp())->turretAnglesPtr;
        call.leave(v1, towHookNode);
        call.leave(a1, turretAnglesPtr);
        call.leave(a2, towHook);
    }
hookSet:
    {
        as<HierCsPool>(call.reg(a2))->drawMe = 1u;
        f[0] = sdata->TOW_TRUCK_NORMAL_PITCH;
        const uint32_t turretNode_23e0 = as<Launcher>(call.reg(s2))->turretNode_23e0;
        as<Launcher>(call.reg(s2))->turretAngleY = 0;
        as<Launcher>(call.reg(s2))->turretAngleZ = 0;
        const uint32_t a0Value3 = turretNode_23e0 + 0x10;
        as<Launcher>(call.reg(s2))->turretAngleX = f[0];
        call.leave(v0, 1);
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kHookTurned)) return;
hookTurned:
    call.leave(v0, 1);
    as<Launcher>(call.reg(s2))->towHookReady = 1u;
    goto kindOtherVec320;
kind120:
    {
        const uint64_t s3Value10 = call.reg64(s3);
        f[21] = call.read<uint32_t>(0x4f8618); // -1.144f
        const uint32_t specialRechargeMax2 = call.reg(v0) + 0x258;
        f[12] = call.read<uint32_t>(0x4f861c); // -4.131f
        f[14] = call.read<uint32_t>(0x4f8620); // 0.844f
        f[13] = f[21];
        as<Launcher>(call.reg(s2))->specialRechargeMax = specialRechargeMax2;
        call.leave(v0, specialRechargeMax2);
        call.leave64(a0, s3Value10);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec3d0)) return;
kind120Vec3d0:
    f[20] = 0;
    f[12] = call.read<uint32_t>(0x4f8624); // 4.191f
    f[13] = f[21];
    f[14] = call.read<uint32_t>(0x4f8628); // 0.975f
    f[24] = call.read<uint32_t>(0x4f862c); // -4.327f
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec3e0)) return;
kind120Vec3e0:
    f[23] = call.read<uint32_t>(0x4f8630); // -3.451f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec3f0)) return;
kind120Vec3f0:
    {
        f[22] = call.read<uint32_t>(0x4f8634); // 2.596f
        f[13] = call.read<uint32_t>(0x4f8638); // 9.923f
        const uint64_t s5Value3 = call.reg64(s5);
        f[14] = call.read<uint32_t>(0x4f863c); // 1.053f
        f[21] = 0x41000000u;
        f[12] = f[20];
        call.leave(at, 0x41000000);
        call.leave64(a0, s5Value3);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec400)) return;
kind120Vec400:
    f[12] = call.read<uint32_t>(0x4f8640); // -5.214f
    f[13] = call.read<uint32_t>(0x4f8644); // -6.684f
    f[14] = call.read<uint32_t>(0x4f8648); // 0.782f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec410)) return;
kind120Vec410:
    f[12] = call.read<uint32_t>(0x4f864c); // 5.224f
    f[13] = call.read<uint32_t>(0x4f8650); // -6.534f
    f[14] = call.read<uint32_t>(0x4f8654); // 0.789f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec420)) return;
kind120Vec420:
    f[12] = call.read<uint32_t>(0x4f8658); // 4.588f
    f[13] = call.read<uint32_t>(0x4f865c); // -1.11f
    f[14] = call.read<uint32_t>(0x4f8660); // 1.69f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec450)) return;
kind120Vec450:
    f[12] = call.read<uint32_t>(0x4f8664); // 0.001f
    f[13] = call.read<uint32_t>(0x4f8668); // -8.885f
    f[14] = call.read<uint32_t>(0x4f866c); // 3.592f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec430)) return;
kind120Vec430:
    f[12] = call.read<uint32_t>(0x4f8670); // 0.002f
    f[13] = call.read<uint32_t>(0x4f8674); // -3.068f
    f[14] = call.read<uint32_t>(0x4f8678); // 2.877f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec460)) return;
kind120Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec4a0)) return;
kind120Vec4a0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr);
    f[12] = f[20];
    f[13] = f[21];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec4b0)) return;
kind120Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec4c0)) return;
kind120Vec4c0:
    {
        f[14] = 0x40000000u;
        f[13] = f[21];
        const uint32_t vec4d0Ptr8 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        f[12] = f[20];
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr8);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec4d0)) return;
kind120Vec4d0:
    {
        f[13] = call.read<uint32_t>(0x4f867c); // -10.297f
        f[12] = f[20];
        f[14] = 0xbfc00000u;
        const uint32_t vec4e0Ptr8 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xbfc00000u);
        call.leave(a0, vec4e0Ptr8);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec4e0)) return;
kind120Vec4e0:
    f[14] = call.read<uint32_t>(0x4f8680); // 2.595f
    f[12] = f[20];
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    f[13] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind120Vec310)) return;
kind120Vec310:
    f[14] = call.read<uint32_t>(0x4f8684); // -2.191f
    f[12] = f[20];
    goto commonVector;
kind160:
    {
        const uint64_t s3Value11 = call.reg64(s3);
        const uint32_t aXLE_SPECIAL_LAUNCH_DELAY = sdata->AXLE_SPECIAL_LAUNCH_DELAY;
        f[21] = call.read<uint32_t>(0x4f8688); // 3.715f
        f[12] = call.read<uint32_t>(0x4f868c); // -1.817f
        f[14] = call.read<uint32_t>(0x4f8690); // -1.265f
        f[13] = f[21];
        as<Launcher>(call.reg(s2))->specialRechargeMax = call.reg(v1);
        as<Launcher>(call.reg(s2))->weaponDelay[1] = aXLE_SPECIAL_LAUNCH_DELAY;
        call.leave(v0, aXLE_SPECIAL_LAUNCH_DELAY);
        call.leave64(a0, s3Value11);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec3d0)) return;
kind160Vec3d0:
    f[20] = 0;
    f[12] = call.read<uint32_t>(0x4f8694); // 2.117f
    f[13] = f[21];
    f[14] = call.read<uint32_t>(0x4f8698); // -1.226f
    f[23] = call.read<uint32_t>(0x4f869c); // 2.374f
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec3e0)) return;
kind160Vec3e0:
    f[22] = call.read<uint32_t>(0x4f86a0); // 0.474f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec3f0)) return;
kind160Vec3f0:
    f[21] = call.read<uint32_t>(0x4f86a4); // 5.469f
    f[13] = call.read<uint32_t>(0x4f86a8); // 9.923f
    call.move(a0, s5);
    f[14] = call.read<uint32_t>(0x4f86ac); // 1.053f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec400)) return;
kind160Vec400:
    f[12] = call.read<uint32_t>(0x4f86b0); // -2.395f
    f[13] = call.read<uint32_t>(0x4f86b4); // -0.276f
    f[14] = call.read<uint32_t>(0x4f86b8); // 5.601f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec410)) return;
kind160Vec410:
    f[12] = call.read<uint32_t>(0x4f86bc); // -2.39f
    f[13] = call.read<uint32_t>(0x4f86c0); // -0.379f
    f[14] = call.read<uint32_t>(0x4f86c4); // 5.559f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec420)) return;
kind160Vec420:
    f[12] = call.read<uint32_t>(0x4f86c8); // 2.382f
    f[13] = call.read<uint32_t>(0x4f86cc); // -0.017f
    f[14] = call.read<uint32_t>(0x4f86d0); // 5.561f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec450)) return;
kind160Vec450:
    f[12] = call.read<uint32_t>(0x4f86d4); // 0.334f
    f[13] = call.read<uint32_t>(0x4f86d8); // -5.085f
    f[14] = call.read<uint32_t>(0x4f86dc); // 0.894f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec430)) return;
kind160Vec430:
    f[13] = call.read<uint32_t>(0x4f86e0); // 2.96f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f86e4); // 0.162f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec460)) return;
kind160Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec4a0)) return;
kind160Vec4a0:
    {
        f[13] = 0x40800000u;
        f[12] = f[20];
        f[14] = 0x40400000u;
        const uint32_t vec4b0Ptr4 = as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr;
        call.leave(at, 0x40400000);
        call.leave(a0, vec4b0Ptr4);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec4b0)) return;
kind160Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec4c0)) return;
kind160Vec4c0:
    {
        f[13] = 0x41000000u;
        f[12] = f[20];
        f[14] = 0x40000000u;
        const uint32_t vec4d0Ptr9 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr9);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec4d0)) return;
kind160Vec4d0:
    f[13] = call.read<uint32_t>(0x4f86e8); // -6.2f
    f[12] = f[20];
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr);
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec4e0)) return;
kind160Vec4e0:
    f[12] = call.read<uint32_t>(0x4f86ec); // 0.087f
    f[13] = call.read<uint32_t>(0x4f86f0); // -0.393f
    f[14] = call.read<uint32_t>(0x4f86f4); // 5.363f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec310)) return;
kind160Vec310:
    f[13] = call.read<uint32_t>(0x4f86f8); // -0.102f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f86fc); // -3.072f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind160Vec320)) return;
kind160Vec320:
    as<Launcher>(call.reg(s2))->axleSpecialState = 0;
    goto kindOtherVec320;
kind1a0:
    {
        const uint64_t s3Value12 = call.reg64(s3);
        const uint32_t sEMI_LAUNCH_DELAY = sdata->SEMI_LAUNCH_DELAY;
        f[21] = call.read<uint32_t>(0x4f8700); // 14.15f
        f[22] = call.read<uint32_t>(0x4f8704); // 1.999f
        f[12] = call.read<uint32_t>(0x4f8708); // -5.145f
        f[13] = f[21];
        as<Launcher>(call.reg(s2))->specialRechargeMax = call.reg(v0);
        f[14] = f[22];
        as<Launcher>(call.reg(s2))->weaponDelay[1] = sEMI_LAUNCH_DELAY;
        call.leave(v1, sEMI_LAUNCH_DELAY);
        call.leave64(a0, s3Value12);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec3d0)) return;
kind1a0Vec3d0:
    f[20] = 0;
    f[12] = call.read<uint32_t>(0x4f870c); // 5.145f
    f[13] = f[21];
    call.move(a0, s4);
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec3e0)) return;
kind1a0Vec3e0:
    f[21] = call.read<uint32_t>(0x4f8710); // -4.032f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec3f0)) return;
kind1a0Vec3f0:
    f[13] = call.read<uint32_t>(0x4f8714); // 9.923f
    call.move(a0, s5);
    f[14] = call.read<uint32_t>(0x4f8718); // 1.053f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec400)) return;
kind1a0Vec400:
    f[13] = call.read<uint32_t>(0x4f871c); // -12.071f
    call.move(a0, s6);
    f[14] = call.read<uint32_t>(0x4f8720); // 9.13f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec410)) return;
kind1a0Vec410:
    f[12] = call.read<uint32_t>(0x4f8724); // -6.981f
    f[13] = call.read<uint32_t>(0x4f8728); // -3.64f
    f[14] = call.read<uint32_t>(0x4f872c); // 7.886f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec420)) return;
kind1a0Vec420:
    f[12] = call.read<uint32_t>(0x4f8730); // -3.043f
    f[13] = call.read<uint32_t>(0x4f8734); // -3.325f
    f[14] = call.read<uint32_t>(0x4f8738); // 8.513f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec450)) return;
kind1a0Vec450:
    f[12] = call.read<uint32_t>(0x4f873c); // 7.927f
    f[13] = call.read<uint32_t>(0x4f8740); // -8.382f
    f[14] = call.read<uint32_t>(0x4f8744); // 2.431f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec430)) return;
kind1a0Vec430:
    f[12] = call.read<uint32_t>(0x4f8748); // -7.975f
    f[13] = call.read<uint32_t>(0x4f874c); // -16.222f
    f[14] = call.read<uint32_t>(0x4f8750); // 2.363f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec460)) return;
kind1a0Vec460:
    f[12] = call.read<uint32_t>(0x4f8754); // 7.084f
    f[13] = f[21];
    f[14] = call.read<uint32_t>(0x4f8758); // 7.843f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec4a0)) return;
kind1a0Vec4a0:
    f[13] = call.read<uint32_t>(0x4f875c); // 14.669f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8760); // 1.511f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec4b0)) return;
kind1a0Vec4b0:
    f[12] = call.read<uint32_t>(0x4f8764); // 7.221f
    f[13] = f[21];
    f[14] = call.read<uint32_t>(0x4f8768); // 7.294f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec4c0)) return;
kind1a0Vec4c0:
    {
        f[13] = 0x41000000u;
        f[12] = f[20];
        f[14] = 0x40000000u;
        const uint32_t vec4d0Ptr10 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr10);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec4d0)) return;
kind1a0Vec4d0:
    f[13] = call.read<uint32_t>(0x4f876c); // -20.665f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8770); // -3.8f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec4e0)) return;
kind1a0Vec4e0:
    f[13] = call.read<uint32_t>(0x4f8774); // 3.269f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8778); // 7.895f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1a0Vec310)) return;
kind1a0Vec310:
    f[14] = call.read<uint32_t>(0x4f877c); // -2.454f
    f[12] = f[20];
    goto commonVector;
kind140:
    {
        const uint32_t fAST_RECHARGE_MAX3 = sdata->FAST_RECHARGE_MAX;
        const uint64_t s3Value13 = call.reg64(s3);
        const uint32_t mRGRIM_SPECIAL_LAUNCH_DELAY = sdata->MRGRIM_SPECIAL_LAUNCH_DELAY;
        f[21] = call.read<uint32_t>(0x4f8780); // -2.279f
        f[22] = call.read<uint32_t>(0x4f8784); // -0.287f
        f[23] = call.read<uint32_t>(0x4f8788); // 1.401f
        f[12] = f[21];
        f[13] = f[22];
        as<Launcher>(call.reg(s2))->specialRechargeMax = fAST_RECHARGE_MAX3;
        f[14] = f[23];
        as<Launcher>(call.reg(s2))->weaponDelay[1] = mRGRIM_SPECIAL_LAUNCH_DELAY;
        call.leave(v0, fAST_RECHARGE_MAX3);
        call.leave(v1, mRGRIM_SPECIAL_LAUNCH_DELAY);
        call.leave64(a0, s3Value13);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec3d0)) return;
kind140Vec3d0:
    f[20] = 0;
    f[12] = f[21];
    f[13] = f[22];
    f[14] = f[23];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec3e0)) return;
kind140Vec3e0:
    f[23] = call.read<uint32_t>(0x4f878c); // -5.273f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec3f0)) return;
kind140Vec3f0:
    {
        f[22] = call.read<uint32_t>(0x4f8790); // -2.897f
        f[12] = call.read<uint32_t>(0x4f8794); // 1.811f
        f[13] = call.read<uint32_t>(0x4f8798); // 2.612f
        f[14] = call.read<uint32_t>(0x4f879c); // 2.595f
        f[21] = 0x3e000000u;
        const uint64_t s5Value4 = call.reg64(s5);
        call.leave(at, 0x3e000000);
        call.leave64(a0, s5Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec400)) return;
kind140Vec400:
    f[12] = call.read<uint32_t>(0x4f87a0); // -3.899f
    f[13] = call.read<uint32_t>(0x4f87a4); // 0.12f
    f[14] = call.read<uint32_t>(0x4f87a8); // 1.406f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec410)) return;
kind140Vec410:
    f[12] = call.read<uint32_t>(0x4f87ac); // -3.077f
    f[13] = call.read<uint32_t>(0x4f87b0); // 0.342f
    f[14] = call.read<uint32_t>(0x4f87b4); // 1.389f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec420)) return;
kind140Vec420:
    f[12] = call.read<uint32_t>(0x4f87b8); // -5.428f
    f[13] = call.read<uint32_t>(0x4f87bc); // 0.663f
    f[14] = call.read<uint32_t>(0x4f87c0); // -0.8f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec450)) return;
kind140Vec450:
    f[12] = call.read<uint32_t>(0x4f87c4); // -3.718f
    f[13] = call.read<uint32_t>(0x4f87c8); // -4.736f
    f[14] = call.read<uint32_t>(0x4f87cc); // 1.29f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec430)) return;
kind140Vec430:
    f[12] = call.read<uint32_t>(0x4f87d0); // -3.403f
    f[13] = call.read<uint32_t>(0x4f87d4); // -3.775f
    f[14] = call.read<uint32_t>(0x4f87d8); // 1.363f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec460)) return;
kind140Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec4a0)) return;
kind140Vec4a0:
    {
        f[13] = 0x40800000u;
        f[12] = f[20];
        const uint32_t vec4b0Ptr5 = as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr;
        f[14] = f[20];
        call.leave(at, 0x40800000);
        call.leave(a0, vec4b0Ptr5);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec4b0)) return;
kind140Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec4c0)) return;
kind140Vec4c0:
    {
        f[13] = 0x41000000u;
        f[12] = f[20];
        f[14] = 0x40000000u;
        const uint32_t vec4d0Ptr11 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr11);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec4d0)) return;
kind140Vec4d0:
    f[13] = call.read<uint32_t>(0x4f87dc); // -4.8f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f87e0); // -1.8f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec4e0)) return;
kind140Vec4e0:
    f[12] = call.read<uint32_t>(0x4f87e4); // -3.066f
    f[13] = call.read<uint32_t>(0x4f87e8); // -2.347f
    f[14] = call.read<uint32_t>(0x4f87ec); // 0.885f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec310)) return;
kind140Vec310:
    f[12] = call.read<uint32_t>(0x4f87f0); // 0.244f
    f[13] = call.read<uint32_t>(0x4f87f4); // -0.706f
    f[14] = call.read<uint32_t>(0x4f87f8); // -2.155f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind140Vec320)) return;
kind140Vec320:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launcherSoundPtr);
    goto sounds;
kind1c0:
    {
        f[21] = call.read<uint32_t>(0x4f87fc); // 10.119f
        const uint64_t s3Value14 = call.reg64(s3);
        f[22] = call.read<uint32_t>(0x4f8800); // 4.74f
        const uint32_t fAST_RECHARGE_MAX4 = sdata->FAST_RECHARGE_MAX;
        f[13] = f[21];
        f[12] = call.read<uint32_t>(0x4f8804); // -6.536f
        f[14] = f[22];
        as<Launcher>(call.reg(s2))->specialRechargeMax = fAST_RECHARGE_MAX4;
        call.leave(v0, fAST_RECHARGE_MAX4);
        call.leave64(a0, s3Value14);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec3d0)) return;
kind1c0Vec3d0:
    f[20] = 0;
    f[12] = call.read<uint32_t>(0x4f8808); // 6.536f
    f[13] = f[21];
    f[14] = f[22];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec3e0)) return;
kind1c0Vec3e0:
    f[23] = call.read<uint32_t>(0x4f880c); // 10.194f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec3f0)) return;
kind1c0Vec3f0:
    f[22] = call.read<uint32_t>(0x4f8810); // -12.317f
    f[13] = call.read<uint32_t>(0x4f8814); // 9.923f
    call.move(a0, s5);
    f[14] = call.read<uint32_t>(0x4f8818); // 1.053f
    f[21] = call.read<uint32_t>(0x4f881c); // 7.767f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec400)) return;
kind1c0Vec400:
    f[12] = call.read<uint32_t>(0x4f8820); // 7.513f
    f[13] = call.read<uint32_t>(0x4f8824); // -13.242f
    f[14] = call.read<uint32_t>(0x4f8828); // 10.526f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec410)) return;
kind1c0Vec410:
    f[12] = call.read<uint32_t>(0x4f882c); // -7.514f
    f[13] = call.read<uint32_t>(0x4f8830); // -12.896f
    f[14] = call.read<uint32_t>(0x4f8834); // 10.545f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec420)) return;
kind1c0Vec420:
    f[12] = call.read<uint32_t>(0x4f8838); // -10.036f
    f[13] = call.read<uint32_t>(0x4f883c); // -12.926f
    f[14] = call.read<uint32_t>(0x4f8840); // 7.751f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec450)) return;
kind1c0Vec450:
    f[13] = call.read<uint32_t>(0x4f8844); // -20.731f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8848); // 9.342f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec430)) return;
kind1c0Vec430:
    f[12] = call.read<uint32_t>(0x4f884c); // -8.77f
    f[13] = call.read<uint32_t>(0x4f8850); // -18.412f
    f[14] = call.read<uint32_t>(0x4f8854); // 1.285f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec460)) return;
kind1c0Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec4a0)) return;
kind1c0Vec4a0:
    {
        f[13] = 0x41200000u;
        f[12] = f[20];
        const uint32_t vec4b0Ptr6 = as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr;
        f[14] = f[20];
        call.leave(at, 0x41200000);
        call.leave(a0, vec4b0Ptr6);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec4b0)) return;
kind1c0Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec4c0)) return;
kind1c0Vec4c0:
    {
        f[13] = 0x41000000u;
        f[12] = f[20];
        f[14] = 0x40000000u;
        const uint32_t vec4d0Ptr12 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr12);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec4d0)) return;
kind1c0Vec4d0:
    f[13] = call.read<uint32_t>(0x4f8858); // -17.2f
    f[12] = f[20];
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr);
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec4e0)) return;
kind1c0Vec4e0:
    f[13] = call.read<uint32_t>(0x4f885c); // 8.578f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8860); // 11.166f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec310)) return;
kind1c0Vec310:
    f[13] = call.read<uint32_t>(0x4f8864); // 5.965f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8868); // -2.379f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1c0Vec320)) return;
kind1c0Vec320:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launcherSoundPtr);
    goto sounds;
kind180:
    {
        f[21] = call.read<uint32_t>(0x4f886c); // 6.569f
        const uint64_t s3Value15 = call.reg64(s3);
        f[22] = call.read<uint32_t>(0x4f8870); // 0.82f
        const uint32_t fAST_RECHARGE_MAX5 = sdata->FAST_RECHARGE_MAX;
        f[13] = f[21];
        f[12] = call.read<uint32_t>(0x4f8874); // -4.303f
        f[14] = f[22];
        as<Launcher>(call.reg(s2))->specialRechargeMax = fAST_RECHARGE_MAX5;
        call.leave(v0, fAST_RECHARGE_MAX5);
        call.leave64(a0, s3Value15);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec3d0)) return;
kind180Vec3d0:
    f[20] = 0;
    f[12] = call.read<uint32_t>(0x4f8878); // 4.303f
    f[13] = f[21];
    f[14] = f[22];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec3e0)) return;
kind180Vec3e0:
    f[21] = call.read<uint32_t>(0x4f887c); // 4.667f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec3f0)) return;
kind180Vec3f0:
    f[22] = call.read<uint32_t>(0x4f8880); // -2.593f
    f[13] = call.read<uint32_t>(0x4f8884); // 13.288f
    call.move(a0, s5);
    f[14] = call.read<uint32_t>(0x4f8888); // 4.442f
    f[25] = call.read<uint32_t>(0x4f888c); // -5.106f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec400)) return;
kind180Vec400:
    f[24] = call.read<uint32_t>(0x4f8890); // -0.337f
    f[14] = f[21];
    call.move(a0, s6);
    f[12] = f[20];
    f[13] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec410)) return;
kind180Vec410:
    f[23] = call.read<uint32_t>(0x4f8894); // 0.608f
    f[14] = f[21];
    call.move(a0, s7);
    f[13] = f[22];
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec420)) return;
kind180Vec420:
    {
        f[21] = 0x41000000u;
        f[12] = call.read<uint32_t>(0x4f8898); // -4.057f
        f[13] = call.read<uint32_t>(0x4f889c); // -7.783f
        f[14] = call.read<uint32_t>(0x4f88a0); // 3.035f
        const uint64_t fpValue2 = call.reg64(fp);
        call.leave(at, 0x41000000);
        call.leave64(a0, fpValue2);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec450)) return;
kind180Vec450:
    f[13] = call.read<uint32_t>(0x4f88a4); // 0.039f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f88a8); // 3.696f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec430)) return;
kind180Vec430:
    f[12] = call.read<uint32_t>(0x4f88ac); // -6.622f
    f[13] = call.read<uint32_t>(0x4f88b0); // -10.529f
    f[14] = call.read<uint32_t>(0x4f88b4); // -2.671f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec460)) return;
kind180Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[25];
    f[13] = f[24];
    f[14] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec4a0)) return;
kind180Vec4a0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr);
    f[12] = f[20];
    f[13] = f[21];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec4b0)) return;
kind180Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[25];
    f[13] = f[24];
    f[14] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec4c0)) return;
kind180Vec4c0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr);
    f[13] = f[21];
    f[12] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec4d0)) return;
kind180Vec4d0:
    f[13] = call.read<uint32_t>(0x4f88b8); // -9.8f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f88bc); // -3.8f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec4e0)) return;
kind180Vec4e0:
    f[13] = call.read<uint32_t>(0x4f88c0); // -0.338f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f88c4); // 4.019f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind180Vec310)) return;
kind180Vec310:
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f88c8); // -3.93f
commonVector:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kCommonVec320)) return;
commonVec320:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launcherSoundPtr);
    goto sounds;
kind1e0:
    {
        f[20] = call.read<uint32_t>(0x4f88cc); // 14.188f
        const uint64_t s3Value16 = call.reg64(s3);
        f[21] = call.read<uint32_t>(0x4f88d0); // 1.343f
        const uint32_t sLOW_RECHARGE_MAX2 = sdata->SLOW_RECHARGE_MAX;
        f[13] = f[20];
        f[12] = call.read<uint32_t>(0x4f88d4); // -2.01f
        f[14] = f[21];
        as<Launcher>(call.reg(s2))->specialRechargeMax = sLOW_RECHARGE_MAX2;
        call.leave(v0, sLOW_RECHARGE_MAX2);
        call.leave64(a0, s3Value16);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec3d0)) return;
kind1e0Vec3d0:
    f[23] = 0;
    f[12] = call.read<uint32_t>(0x4f88d8); // 2.01f
    f[13] = f[20];
    f[14] = f[21];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec3e0)) return;
kind1e0Vec3e0:
    f[22] = call.read<uint32_t>(0x4f88dc); // 8.245f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[23];
    f[13] = f[23];
    f[14] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec3f0)) return;
kind1e0Vec3f0:
    f[21] = call.read<uint32_t>(0x4f88e0); // -5.863f
    f[13] = call.read<uint32_t>(0x4f88e4); // -13.197f
    call.move(a0, s5);
    f[14] = call.read<uint32_t>(0x4f88e8); // 11.172f
    f[20] = call.read<uint32_t>(0x4f88ec); // 7.979f
    f[12] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec400)) return;
kind1e0Vec400:
    f[12] = call.read<uint32_t>(0x4f88f0); // 8.243f
    f[13] = call.read<uint32_t>(0x4f88f4); // -9.911f
    f[14] = call.read<uint32_t>(0x4f88f8); // 7.995f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec410)) return;
kind1e0Vec410:
    f[12] = call.read<uint32_t>(0x4f88fc); // -8.401f
    f[13] = call.read<uint32_t>(0x4f8900); // -10.502f
    f[14] = call.read<uint32_t>(0x4f8904); // 8.098f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec420)) return;
kind1e0Vec420:
    f[12] = call.read<uint32_t>(0x4f8908); // -8.397f
    f[13] = call.read<uint32_t>(0x4f890c); // -5.607f
    f[14] = call.read<uint32_t>(0x4f8910); // 8.107f
    call.move(a0, fp);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec450)) return;
kind1e0Vec450:
    f[12] = call.read<uint32_t>(0x4f8914); // -2.957f
    f[13] = call.read<uint32_t>(0x4f8918); // -24.943f
    f[14] = call.read<uint32_t>(0x4f891c); // 10.418f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec430)) return;
kind1e0Vec430:
    f[12] = call.read<uint32_t>(0x4f8920); // 7.434f
    f[13] = call.read<uint32_t>(0x4f8924); // -27.124f
    f[14] = call.read<uint32_t>(0x4f8928); // 8.24f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec460)) return;
kind1e0Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[22];
    f[13] = f[21];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec4a0)) return;
kind1e0Vec4a0:
    {
        f[13] = 0x41200000u;
        f[12] = f[23];
        const uint32_t vec4b0Ptr7 = as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr;
        f[14] = f[23];
        call.leave(at, 0x41200000);
        call.leave(a0, vec4b0Ptr7);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec4b0)) return;
kind1e0Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[22];
    f[13] = f[21];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec4c0)) return;
kind1e0Vec4c0:
    {
        f[13] = 0x41000000u;
        f[12] = f[23];
        f[14] = 0x40000000u;
        const uint32_t vec4d0Ptr13 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr13);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec4d0)) return;
kind1e0Vec4d0:
    {
        f[13] = 0xc1d80000u;
        f[12] = f[23];
        f[14] = 0xbf800000u;
        const uint32_t vec4e0Ptr9 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xbf800000u);
        call.leave(a0, vec4e0Ptr9);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec4e0)) return;
kind1e0Vec4e0:
    {
        const uint32_t car5 = as<LauncherInitLauncherFrame>(call.sp())->car;
        state2 = as<Vehicle>(car5)->state;
        const uint32_t a0Value4 = call.reg(s2) + 0x3a0;
        call.leave(v0, 1);
        call.leave(v1, state2);
        call.leave(a0, a0Value4);
    }
    if (wide(state2) != 1ull)
        goto kind1e0Other;
    f[13] = call.read<uint32_t>(0x4f892c); // -13.1f
    f[14] = call.read<uint32_t>(0x4f8930); // 11.38f
    f[12] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kKind1e0State1Vec3a0)) return;
kind1e0State1Vec3a0:
    f[13] = call.read<uint32_t>(0x4f8934); // 15.12f
    f[12] = f[23];
    f[14] = call.read<uint32_t>(0x4f8938); // 2.09f
    call.leave(a0, call.reg(s2) + 0x3b0);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0State1Vec3b0)) return;
kind1e0State1Vec3b0:
    call.leave(v0, as<LauncherInitLauncherFrame>(call.sp())->car);
    goto kind1e0Rear;
kind1e0Other:
    f[13] = call.read<uint32_t>(0x4f893c); // -15.417f
    f[14] = call.read<uint32_t>(0x4f8940); // 22.482f
    f[12] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec3a0)) return;
kind1e0Vec3a0:
    f[13] = call.read<uint32_t>(0x4f8944); // 30.509f
    f[12] = f[23];
    f[14] = call.read<uint32_t>(0x4f8948); // 4.402f
    call.leave(a0, call.reg(s2) + 0x3b0);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec3b0)) return;
kind1e0Vec3b0:
    call.leave(v0, as<LauncherInitLauncherFrame>(call.sp())->car);
kind1e0Rear:
    // type: v0 Vehicle
    call.leave(v1, as<Vehicle>(call.reg(v0))->state);
    call.leave(v0, 1);
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.reg64(v1) != 1ull)
        goto kind1e0OtherRear;
    f[20] = 0;
    f[13] = call.read<uint32_t>(0x4f894c); // 5.266f
    f[14] = call.read<uint32_t>(0x4f8950); // 8.207f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1e0State1Vec310)) return;
kind1e0State1Vec310:
    f[13] = call.read<uint32_t>(0x4f8954); // 6.776f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8958); // -1.589f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0State1Vec320)) return;
kind1e0State1Vec320:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launcherSoundPtr);
    goto sounds;
kind1e0OtherRear:
    f[20] = 0;
    f[13] = call.read<uint32_t>(0x4f895c); // 11.418f
    f[14] = call.read<uint32_t>(0x4f8960); // 17.123f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec310)) return;
kind1e0Vec310:
    f[13] = call.read<uint32_t>(0x4f8964); // 14.906f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8968); // -2.807f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind1e0Vec320)) return;
kind1e0Vec320:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launcherSoundPtr);
    goto sounds;
kind220:
    f[21] = call.read<uint32_t>(0x4f896c); // 10.119f
    f[22] = call.read<uint32_t>(0x4f8970); // 4.74f
    call.leave(v0, sdata->SLOW_RECHARGE_MAX);
    f[13] = f[21];
    f[12] = call.read<uint32_t>(0x4f8974); // -6.536f
    f[14] = f[22];
    as<Launcher>(call.reg(s2))->specialRechargeMax = call.reg(v0);
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec3d0)) return;
kind220Vec3d0:
    f[20] = 0;
    f[12] = call.read<uint32_t>(0x4f8978); // 6.536f
    f[13] = f[21];
    f[14] = f[22];
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec3e0)) return;
kind220Vec3e0:
    f[21] = call.read<uint32_t>(0x4f897c); // 7.751f
    call.leave(a0, call.reg(s2) + 0x3f0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec3f0)) return;
kind220Vec3f0:
    f[23] = call.read<uint32_t>(0x4f8980); // 10.921f
    f[13] = call.read<uint32_t>(0x4f8984); // -13.197f
    call.move(a0, s5);
    f[14] = call.read<uint32_t>(0x4f8988); // 11.172f
    f[22] = call.read<uint32_t>(0x4f898c); // -12.486f
    f[12] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec400)) return;
kind220Vec400:
    f[12] = call.read<uint32_t>(0x4f8990); // 8.403f
    f[13] = call.read<uint32_t>(0x4f8994); // -12.687f
    f[14] = call.read<uint32_t>(0x4f8998); // 10.526f
    call.move(a0, s6);
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec410)) return;
kind220Vec410:
    f[12] = call.read<uint32_t>(0x4f899c); // -6.612f
    f[13] = call.read<uint32_t>(0x4f89a0); // -13.389f
    f[14] = call.read<uint32_t>(0x4f89a4); // 10.545f
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec420)) return;
kind220Vec420:
    {
        f[12] = 0xc1120000u;
        const uint64_t fpValue3 = call.reg64(fp);
        f[13] = call.read<uint32_t>(0x4f89a8); // -13.595f
        f[14] = f[21];
        call.leave(at, 0xc1120000u);
        call.leave64(a0, fpValue3);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec450)) return;
kind220Vec450:
    f[12] = call.read<uint32_t>(0x4f89ac); // 1.665f
    f[13] = call.read<uint32_t>(0x4f89b0); // -20.665f
    f[14] = call.read<uint32_t>(0x4f89b4); // 9.342f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec430)) return;
kind220Vec430:
    f[12] = call.read<uint32_t>(0x4f89b8); // -7.48f
    f[13] = call.read<uint32_t>(0x4f89bc); // -18.979f
    f[14] = call.read<uint32_t>(0x4f89c0); // 1.285f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec460)) return;
kind220Vec460:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec4a0)) return;
kind220Vec4a0:
    {
        f[13] = 0x41200000u;
        f[12] = f[20];
        const uint32_t vec4b0Ptr8 = as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr;
        f[14] = f[20];
        call.leave(at, 0x41200000);
        call.leave(a0, vec4b0Ptr8);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec4b0)) return;
kind220Vec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[23];
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec4c0)) return;
kind220Vec4c0:
    {
        f[13] = 0x41000000u;
        f[12] = f[20];
        f[14] = 0x40000000u;
        const uint32_t vec4d0Ptr14 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr14);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec4d0)) return;
kind220Vec4d0:
    {
        f[13] = call.read<uint32_t>(0x4f89c4); // -37.929f
        f[12] = f[20];
        f[14] = 0xc1400000u;
        const uint32_t vec4e0Ptr10 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        call.leave(at, 0xc1400000u);
        call.leave(a0, vec4e0Ptr10);
    }
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec4e0)) return;
kind220Vec4e0:
    f[13] = call.read<uint32_t>(0x4f89c8); // 23.971f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f89cc); // 17.13f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec310)) return;
kind220Vec310:
    f[13] = call.read<uint32_t>(0x4f89d0); // 25.449f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f89d4); // -9.199f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKind220Vec320)) return;
kind220Vec320:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launcherSoundPtr);
    goto sounds;
kindOther:
    {
        f[20] = call.read<uint32_t>(0x4f89d8); // 6.94f
        const uint64_t s3Value17 = call.reg64(s3);
        f[22] = call.read<uint32_t>(0x4f89dc); // 1.73f
        const uint32_t mEDIUM_RECHARGE_MAX4 = sdata->MEDIUM_RECHARGE_MAX;
        f[13] = f[20];
        f[12] = call.read<uint32_t>(0x4f89e0); // 0.92f
        f[14] = f[22];
        as<Launcher>(call.reg(s2))->specialRechargeMax = mEDIUM_RECHARGE_MAX4;
        call.leave(v0, mEDIUM_RECHARGE_MAX4);
        call.leave64(a0, s3Value17);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec3d0)) return;
kindOtherVec3d0:
    {
        f[21] = 0x3f800000u;
        f[12] = call.read<uint32_t>(0x4f89e4); // 1.57f
        f[13] = f[20];
        f[14] = f[22];
        const uint64_t s4Value4 = call.reg64(s4);
        call.leave(at, 0x3f800000);
        call.leave64(a0, s4Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec3e0)) return;
kindOtherVec3e0:
    {
        f[22] = 0xc0800000u;
        f[13] = call.read<uint32_t>(0x4f89e8); // 5.95f
        f[14] = f[21];
        f[23] = call.read<uint32_t>(0x4f89ec); // -6.66f
        f[12] = f[22];
        f[20] = 0;
        const uint64_t s5Value5 = call.reg64(s5);
        call.leave(at, 0xc0800000u);
        call.leave64(a0, s5Value5);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec400)) return;
kindOtherVec400:
    {
        f[27] = 0x41000000u;
        f[12] = f[22];
        f[13] = f[23];
        f[14] = f[21];
        const uint64_t s6Value6 = call.reg64(s6);
        call.leave(at, 0x41000000);
        call.leave64(a0, s6Value6);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec410)) return;
kindOtherVec410:
    {
        f[24] = call.read<uint32_t>(0x4f89f0); // 0.2f
        f[12] = 0x40800000u;
        f[13] = f[23];
        f[14] = f[21];
        const uint64_t s7Value2 = call.reg64(s7);
        call.leave(at, 0x40800000);
        call.leave64(a0, s7Value2);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec420)) return;
kindOtherVec420:
    f[23] = call.read<uint32_t>(0x4f89f4); // -7.06f
    f[14] = f[21];
    call.move(a0, fp);
    f[12] = f[20];
    f[13] = f[27];
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec450)) return;
kindOtherVec450:
    f[22] = call.read<uint32_t>(0x4f89f8); // 0.95f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec430Ptr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec430)) return;
kindOtherVec430:
    f[26] = call.read<uint32_t>(0x4f89fc); // 1.09f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec460Ptr);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec460)) return;
kindOtherVec460:
    f[25] = call.read<uint32_t>(0x4f8a00); // -4.2f
    f[21] = call.read<uint32_t>(0x4f8a04); // 4.16f
    f[12] = f[26];
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec4a0Ptr);
    f[13] = f[25];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec4a0)) return;
kindOtherVec4a0:
    {
        f[13] = 0x40c00000u;
        f[12] = f[20];
        const uint32_t vec4b0Ptr9 = as<LauncherInitLauncherFrame>(call.sp())->vec4b0Ptr;
        f[14] = f[20];
        call.leave(at, 0x40c00000);
        call.leave(a0, vec4b0Ptr9);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec4b0)) return;
kindOtherVec4b0:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launchPointPtr);
    f[12] = f[26];
    f[13] = f[25];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec4c0)) return;
kindOtherVec4c0:
    {
        f[14] = 0x40000000u;
        f[13] = f[27];
        const uint32_t vec4d0Ptr15 = as<LauncherInitLauncherFrame>(call.sp())->vec4d0Ptr;
        f[12] = f[20];
        call.leave(at, 0x40000000);
        call.leave(a0, vec4d0Ptr15);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec4d0)) return;
kindOtherVec4d0:
    {
        f[13] = 0xc1000000u;
        f[12] = f[20];
        const uint32_t vec4e0Ptr11 = as<LauncherInitLauncherFrame>(call.sp())->vec4e0Ptr;
        f[14] = f[20];
        call.leave(at, 0xc1000000u);
        call.leave(a0, vec4e0Ptr11);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec4e0)) return;
kindOtherVec4e0:
    {
        f[13] = 0x40a00000u;
        f[12] = f[20];
        f[14] = 0x41200000u;
        const uint32_t vec310Ptr = as<LauncherInitLauncherFrame>(call.sp())->vec310Ptr;
        call.leave(at, 0x41200000);
        call.leave(a0, vec310Ptr);
    }
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec310)) return;
kindOtherVec310:
    f[13] = call.read<uint32_t>(0x4f8a08); // -0.102f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8a0c); // -3.072f
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->vec320Ptr);
    if (call.callGuest(8, kMathfSetFVector, kKindOtherVec320)) return;
kindOtherVec320:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->launcherSoundPtr);
sounds:
    call.move(a1, s2);
    if (call.callGuest(8, kInitLauncherSound, kLauncherSound)) return;
launcherSound:
    call.leave(a0, as<LauncherInitLauncherFrame>(call.sp())->animSoundPtr);
    call.leave(a1, as<LauncherInitLauncherFrame>(call.sp())->car);
    if (call.callGuest(8, kInitAnimationSound, kAnimationSound)) return;
animationSound:
     if (call.callGuest(8, kTimerGetFieldCount, kFieldCount)) return;
fieldCount:
    {
        const uint32_t weapon = as<Launcher>(call.reg(s2))->weapon;
        const uint32_t specialFx = as<Launcher>(call.reg(s2))->specialFx;
        as<Launcher>(call.reg(s2))->lastExplosionField = call.reg(v0);
        as<Launcher>(call.reg(s2))->lastExplosionWeapon = weapon;
        call.leave(v1, weapon);
        call.leave(a0, specialFx);
    }
    if (call.callGuest(8, kParticleKillFx, kFirstFxKilled)) return;
firstFxKilled:
    call.leave(a0, as<Launcher>(call.reg(s2))->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kSecondFxKilled)) return;
secondFxKilled:
    {
        const uint64_t savedRa = as<LauncherInitLauncherFrame>(call.sp())->savedRa;
        as<Launcher>(call.reg(s2))->specialHitFx = 0xffffffffu;
        as<Launcher>(call.reg(s2))->specialFx = 0xffffffffu;
        const uint64_t savedFp = as<LauncherInitLauncherFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<LauncherInitLauncherFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<LauncherInitLauncherFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<LauncherInitLauncherFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<LauncherInitLauncherFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<LauncherInitLauncherFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<LauncherInitLauncherFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<LauncherInitLauncherFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<LauncherInitLauncherFrame>(call.sp())->savedS0;
        f[27] = as<LauncherInitLauncherFrame>(call.sp())->savedF27;
        f[26] = as<LauncherInitLauncherFrame>(call.sp())->savedF26;
        f[25] = as<LauncherInitLauncherFrame>(call.sp())->savedF25;
        f[24] = as<LauncherInitLauncherFrame>(call.sp())->savedF24;
        f[23] = as<LauncherInitLauncherFrame>(call.sp())->savedF23;
        f[22] = as<LauncherInitLauncherFrame>(call.sp())->savedF22;
        f[21] = as<LauncherInitLauncherFrame>(call.sp())->savedF21;
        f[20] = as<LauncherInitLauncherFrame>(call.sp())->savedF20;
        call.leave(v0, 0xffffffffu);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x144ff0, 0x145138u, 0x145168u, 0x145184u, 0x145194u, 0x1451bcu, 0x145270u, 0x1452c0u, 0x1452d8u, 0x1452e0u, 0x14536cu, 0x145380u, 0x1453a4u, 0x1453b8u, 0x1453ecu, 0x145400u, 0x145424u, 0x145440u, 0x145468u, 0x145480u, 0x14549cu, 0x1454b8u, 0x1454d8u, 0x1454ecu, 0x145500u, 0x145514u, 0x145528u, 0x14553cu, 0x145550u, 0x145564u, 0x145578u, 0x145590u, 0x1455a4u, 0x1455b0u, 0x1455d4u, 0x1455f8u, 0x145610u, 0x145628u, 0x14563cu, 0x145650u, 0x145664u, 0x145678u, 0x14568cu, 0x1456a4u, 0x1456b8u, 0x1456d0u, 0x1456e8u, 0x1456fcu, 0x145708u, 0x145730u, 0x145748u, 0x145760u, 0x14577cu, 0x145790u, 0x1457a4u, 0x1457b8u, 0x1457ccu, 0x1457e0u, 0x1457f4u, 0x14580cu, 0x145820u, 0x14583cu, 0x145854u, 0x145868u, 0x145874u, 0x1458a0u, 0x1458b8u, 0x1458d0u, 0x1458ecu, 0x145900u, 0x145914u, 0x145928u, 0x14593cu, 0x145950u, 0x145964u, 0x145978u, 0x14598cu, 0x1459a4u, 0x1459b8u, 0x1459ccu, 0x1459d8u, 0x145a04u, 0x145a1cu, 0x145a34u, 0x145a4cu, 0x145a68u, 0x145a7cu, 0x145a90u, 0x145aa4u, 0x145ab8u, 0x145accu, 0x145ae0u, 0x145af4u, 0x145b0cu, 0x145b24u, 0x145b38u, 0x145b44u, 0x145b68u, 0x145b80u, 0x145b98u, 0x145bb4u, 0x145bc8u, 0x145bdcu, 0x145bf0u, 0x145c04u, 0x145c18u, 0x145c2cu, 0x145c44u, 0x145c58u, 0x145c74u, 0x145c8cu, 0x145ca0u, 0x145cacu, 0x145cd8u, 0x145cf4u, 0x145d0cu, 0x145d28u, 0x145d44u, 0x145d58u, 0x145d6cu, 0x145d80u, 0x145d94u, 0x145da8u, 0x145dbcu, 0x145dd0u, 0x145de8u, 0x145e00u, 0x145e14u, 0x145e20u, 0x145e50u, 0x145e6cu, 0x145e84u, 0x145ea0u, 0x145ebcu, 0x145ed0u, 0x145ee4u, 0x145ef8u, 0x145f0cu, 0x145f20u, 0x145f34u, 0x145f48u, 0x145f60u, 0x145f78u, 0x145f8cu, 0x145fa0u, 0x145fc4u, 0x145fccu, 0x145fd8u, 0x145ff8u, 0x14601cu, 0x146028u, 0x146048u, 0x146064u, 0x14607cu, 0x14609cu, 0x1460b0u, 0x1460c4u, 0x1460d8u, 0x1460ecu, 0x146100u, 0x146114u, 0x146128u, 0x14613cu, 0x146154u, 0x14616cu, 0x146180u, 0x14618cu, 0x1461b0u, 0x1461ccu, 0x1461e4u, 0x1461fcu, 0x146210u, 0x146224u, 0x146238u, 0x14624cu, 0x146260u, 0x146274u, 0x146290u, 0x1462a4u, 0x1462c0u, 0x1462d4u, 0x1462e8u, 0x1462fcu, 0x146304u, 0x14632cu, 0x146344u, 0x14635cu, 0x146370u, 0x146384u, 0x146398u, 0x1463acu, 0x1463c0u, 0x1463d4u, 0x1463e8u, 0x1463fcu, 0x146410u, 0x14642cu, 0x146440u, 0x146454u, 0x146460u, 0x146490u, 0x1464acu, 0x1464c4u, 0x1464e4u, 0x1464f8u, 0x14650cu, 0x146520u, 0x146534u, 0x146548u, 0x14655cu, 0x146574u, 0x146588u, 0x1465a4u, 0x1465b8u, 0x1465ccu, 0x1465e0u, 0x1465e8u, 0x14660cu, 0x146624u, 0x14663cu, 0x146658u, 0x14666cu, 0x146680u, 0x146694u, 0x1466a8u, 0x1466bcu, 0x1466d0u, 0x1466e8u, 0x1466fcu, 0x146718u, 0x14672cu, 0x146740u, 0x146754u, 0x14675cu, 0x146780u, 0x146798u, 0x1467b0u, 0x1467ccu, 0x1467e4u, 0x1467fcu, 0x146818u, 0x14682cu, 0x146840u, 0x146854u, 0x146868u, 0x14687cu, 0x146890u, 0x1468a4u, 0x1468b8u, 0x1468c0u, 0x1468ccu, 0x1468d4u, 0x1468f8u, 0x146910u, 0x146928u, 0x146944u, 0x146958u, 0x14696cu, 0x146980u, 0x146994u, 0x1469a8u, 0x1469bcu, 0x1469d4u, 0x1469e8u, 0x146a04u, 0x146a20u, 0x146a44u, 0x146a58u, 0x146a60u, 0x146a70u, 0x146a84u, 0x146a88u, 0x146aacu, 0x146ac0u, 0x146ac8u, 0x146adcu, 0x146af0u, 0x146af8u, 0x146b18u, 0x146b30u, 0x146b48u, 0x146b64u, 0x146b78u, 0x146b8cu, 0x146ba4u, 0x146bb8u, 0x146bccu, 0x146be0u, 0x146bf8u, 0x146c0cu, 0x146c28u, 0x146c40u, 0x146c54u, 0x146c68u, 0x146c70u, 0x146c94u, 0x146cb0u, 0x146cd4u, 0x146cf0u, 0x146d0cu, 0x146d24u, 0x146d3cu, 0x146d54u, 0x146d70u, 0x146d88u, 0x146d9cu, 0x146db4u, 0x146dccu, 0x146de8u, 0x146dfcu, 0x146e00u, 0x146e08u, 0x146e14u, 0x146e1cu, 0x146e30u, 0x146e38u);
TMB_WAITS(0x144ff0);

// void Launcher::UpdateLauncher(Vehicle *car): the per-frame weapon update. car +0x584 is this frame's control block
// (s6), car +0x596 the previous one (s0 at first); sp + 0x20 "fire pressed" (control byte +0xf) and sp + 0x24 "fire
// held before" (previous +0xf) are taken unless the car's byte +0x483 or the launcher's +0x210 is set, a toggle byte
// (+0xd / +0xe) is down, the launcher's +0xa4 is set, or (+0xc8 clear and +4 set while +0x27c or +0x258 is set). In
// state 1 (car +0x580) with all four inputGetInput(0x400 / 0x100 / 0x800 / 0x200, the car's +0x2000's +0x7b4) held,
// +0xa4 = 1 (a lock; it clears the control bytes each frame until those buttons are released). Kind 0x120 (+0x20a8)
// with +0x384 set: fire is forced (+0xf = 1, toggles cleared, activateHearseMachineGunPopupSound(car)).
// Counters: car +0x2114 = 0; +0xa8 counts to 21 then clears +4 (unless +0x258), +0x270 and +0x384 (unless +0x27c);
// +0x274 counts past +0x278: in state 1 the machine gun ammo +0x188 rises (max 5), and with every special empty
// (+0x18c..+0x1a4 <= 0) the weapon becomes 1 (StartAnimation(launcher, car, 1, 1.0); kind 0xa0 also clears +0xbc).
// Every 5th field (timerGetFieldCount % 5) the energy +0xd4 rises up to +0xd8 (always full with byte +0x48c).
// UpdateWeaponToggle(launcher, car); byte +0x48c set refills every weapon (+0x184 = 30, +0x188..+0x1a4 = 1).
// With ammo for the selected weapon (+0x184 + 4 * weapon > 0):
//  - a skill shot (+0x214) counts down +0x218; at < 0 it resets (+0x214/+0x21c/+0x220 = 0, +0x218/+0x224 the
//    reticle times * 60), TheGame::DecrementWeaponCount(game, car, 5) (0x1515a8), AddMessage(game, 0x39, 1, car
//    +0x20c0, 0) for state 1, playOverchargeSound(+0x6e0, car), then StartAnimation(selected, 1.0) and
//    ReverseAnimation(5, 2.0, 0), or (no ammo left) ReverseAnimation(selected, 2.0, 0);
//  - kind 0x20 (the charger) with weapon 1 and the fire timer ready (+0xc < +0x94) and ammo starts charging (+0xc8 =
//    1, +0xd0 = CHARGER_CHARGE_TIME + CHARGER_MAX_CHARGE_TIME), else +0xc8 = +0xcc = 0. While charging and fire is
//    held the charge +0xcc grows by timerGetFieldsLastFrame (triggerChargerSpecialChargeUpSound first): at +0xd0 it
//    overcharges (DecrementWeaponCount(game, car, 1), AddMessage 0x39 for state 1, node of weapon 1 hidden, +0x94 =
//    0, playOverchargeSound); else min(charge / 20 + 1, 6) of +0x304's barrel nodes (+0x20 + 4 * i) are switched on,
//    blinking (on for the first 16 of every 30 fields) past CHARGER_CHARGE_TIME (checkpointed loops), then
//    updateChargerSpecialOverchargeSound(+0x6e0, car, charge). Releasing fires (sp + 0x20 = 1).
//  - the satellite reticle: unless byte +0x475, with +0x240 or (weapon 5, +0x10c 12, +0x198 > 0, +0x210 clear):
//    getSatelliteReticle(game + 0x190c20, car) when +0x254 is clear, then its animation (handle of +0x254's word >> 18)
//    set to frame 0; the point (0, SKILL_SATELLITE_DISTANCE, 0) turned by the car model's matrix (+0x2018 + 0x20,
//    0x1da298) plus the car's +0x1d0 goes to +0x230, +0x238 += 1 - hdHatTest(+0x230, 0, 0), copied to +0x254's +0x10.
//    Otherwise the reticle's animation is reset and clearSatelliteReticle(game + 0x190c20, car);
//  - kind 0x40 weapon 1 (+0x1a4c or +0x380 set): +0x380 = 0 and, timer ready, fire (sp + 0x20 = 1) with +0x140 = 2
//    when control byte +7 is down (AddMessage 0x9c for state 1), else 1; otherwise +0x140 = 0;
//  - kind 0x20 weapon 1 firing: the charge's barrel nodes set to 2.
// +0x94 (the fire timer) += 1; firing (and not held before) with the timer past the weapon's delay (+8 + 4 * weapon):
// the muzzle offset (+0x3f0 + 16 * weapon, weapon 5 copies +0x3f0 + 16 * +0x10c to +0x440 first) turned by the car
// model's matrix (and, kind 0x1c0 with a weapon, the car's +0x1ec8 + 0x10 matrix), + the car's +0x1d0, to +0x620;
// FireCurrentWeapon(launcher, car); car +0x2114 = 1; byte +0x487 set: cleared with +0x458, the model's / +0x201c's
// byte +0xc = 1, shadow2ndOnOff(car, 0), particleKillFx(+0x2b10), +0x2b10 = -1, kind 0x100 also +0x34c's byte +0xc.
// Then FireMachineGun(launcher, car); UpdateZoomies when +0x258; StartAnimation(selected, 1.0) at half the delay with
// ammo and +0x268, +0x27c clear (+0x374 = 0); the kind updates: 0x60 UpdateCopSUV (weapon 1, ammo +0x188), 0x80
// UpdateSpectre, 0xc0 UpdateSweetTooth, 0xe0 weapon 1: byte +0x483 clears +0x94, else +0x308 counts down to 0 and then
// animation 0xfab part 4 starts and weapon 1's node is shown; +0xbc == 60 without +0x27c pauses part 4 and starts part
// 0; 0xa0 weapon 1 with ammo and +0xbc > 60 UpdateDerby, then updateDerbySpecialSound(+0x6e0, car); 0x100
// UpdateTowTruck; 0x1e0 UpdateMinion; 0x220 UpdateTanker. +0xbc += 1 unless byte +0x483; UpdateSpecial with +0x27c;
// weapon 8 with ammo and +0x260 clear restarts +0x8e0 when neither it nor weapon 8's slot is running; UpdateEnvWeapon
// with +0x260. +0xb0 set: +0xb4 counts down and at 0 StartAnimation(+0xb8, 1.0) (when +0xb8 < 9 only for the selected
// weapon; kind 0x1c0 animation 0x14 only for weapon 1, kind 0x100 animation 0x1e for weapons 2, 3, 5), +0xb0 = 0.
// +0xc0 set: +0xc4 counts down and clears +0xc0 at 0. Last updateLauncherSound(+0x6e0, car) and
// updateAnimationSound(+0x770).
// s1 the launcher, s3 the car, s6 car +0x584, s0 car +0x596 (later loop index / scratch), s2 the state / kind / count,
// s7 +0x6e0, s5 +0x770, fp +8 (the delays), s4 the blink switch; sp + 0 a vector, sp + 0x10 an animation handle,
// sp + 0x28 +0x184 (the counts).
TMB_ROUTINE(0x147260, "UpdateLauncher__8LauncherP7Vehicle", calls, none)
{
    uint32_t firePressed2;
    uint32_t firePressed3;
    uint32_t fireTimer4;
    uint32_t padDriveByte3;
    uint32_t state;
    uint32_t state2;
    uint32_t v0Value11;
    uint32_t v0Value13;
    uint32_t v0Value15;
    uint32_t v0Value18;
    uint32_t v0Value21;
    uint32_t v0Value22;
    uint32_t v0Value26;
    uint32_t v0Value30;
    uint32_t animRequestDelay2;
    uint32_t v0Value34;
    uint32_t v0Value36;
    uint32_t specialRecoverTimer2;
    uint32_t v0Value5;
    uint32_t skillReticleTimer2;
    uint32_t v1Value;
    uint32_t v1Value2;
    uint32_t v1Value5;
    uint32_t v1Value9;
    uint32_t vehicleKind;
    uint32_t vehicleKind2;
    uint32_t weaponAmmo2;
    uint32_t weaponAmmo3;
    uint32_t weaponAmmo4;
    uint32_t weaponAmmo6;
    uint32_t weaponReticle;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kUpdateWeaponToggle = 0x148210, kFireCurrentWeapon = 0x148af0, kFireMachineGun = 0x14b760, kGetWeaponMapping = 0x14c140, kStartAnimation = 0x14c1f8, kReverseAnimation = 0x14c958, kUpdateZoomies = 0x14d238, kUpdateEnvWeapon = 0x14d3a0, kUpdateSpecial = 0x14dae0, kUpdateCopSUV = 0x14ff58, kUpdateSpectre = 0x1504c8, kUpdateSweetTooth = 0x150538, kUpdateDerby = 0x150718, kUpdateTowTruck = 0x150b60, kUpdateMinion = 0x151060, kUpdateTanker = 0x151358, kDecrementWeaponCount = 0x1515a8, kShadow2ndOnOff = 0x15e598, kUpdateAnimationSound = 0x16a408, kUpdateDerbySpecialSound = 0x17c030, kUpdateLauncherSound = 0x17c3a8, kTriggerChargerSpecialChargeUpSound = 0x17cab8, kPlayOverchargeSound = 0x17cde0, kUpdateChargerSpecialOverchargeSound = 0x17ce68, kActivateHearseMachineGunPopupSound = 0x17d6a8, kGetSatelliteReticle = 0x1baa48, kClearSatelliteReticle = 0x1bab00, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationSetToFrame = 0x1bdf90, kAnimationPause = 0x1be190, kAnimationIsRunning = 0x1be660, kHdHatTest = 0x1cec90, kHierSetSwitch = 0x1d4ff8, kInputGetInput = 0x1d8770, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kParticleKillFx = 0x1e70b0, kTimerGetFieldCount = 0x1f6a48, kTimerGetFieldsLastFrame = 0x1f6a50, kLockButton400 = 0x1472c0, kLockButton100 = 0x1472d4, kLockButton800 = 0x1472e8, kLockButton200 = 0x1472fc, kCheckLock = 0x1473f0, kUnlockButton400 = 0x14743c, kUnlockButton100 = 0x147454, kUnlockButton800 = 0x14746c, kUnlockButton200 = 0x147484, kBackToWeapon1 = 0x14757c, kEnergyField = 0x147594, kToggled = 0x1475f0, kSkillCounted = 0x147698, kSkillMessage = 0x1476c0, kSkillSound = 0x1476d0, kSkillStarted = 0x1476fc, kSkillReversed = 0x147718, kSkillEmptyReversed = 0x147734, kChargeSound = 0x1477fc, kCharging = 0x147804, kOverchargeCounted = 0x147858, kOverchargeMessage = 0x14787c, kOverchargeMapped = 0x147888, kOverchargeHidden = 0x14789c, kOverchargeSound = 0x1478b8, kBarrelSwitchedOn = 0x147918, kBlinkField = 0x147934, kBarrelBlinked = 0x147978, kChargeSoundUpdated = 0x1479a0, kReticleGot = 0x147a2c, kReticleHandle = 0x147a54, kReticlePlace = 0x147a60, kReticleOffset = 0x147a78, kReticleTurned = 0x147a8c, kReticlePoint = 0x147a9c, kReticleGround = 0x147aac, kReticleCopied = 0x147ad8, kReticleOffHandle = 0x147b04, kReticleOffFrame = 0x147b10, kKind40Check = 0x147b28, kKind40Message = 0x147bb4, kChargeBarrelSet = 0x147c40, kSkillOffsetCopied = 0x147ca8, kMuzzleTurned = 0x147cc8, kMuzzleTurnedAgain = 0x147cf4, kMuzzlePlaced = 0x147d08, kFired = 0x147d14, kShadowOff = 0x147d44, kFxKilled = 0x147d4c, kMachineGunDone = 0x147d80, kZoomiesDone = 0x147d94, kReloadStarted = 0x147df4, kCopSuvDone = 0x147e30, kSpectreDone = 0x147e4c, kSweetToothDone = 0x147e68, kKindE0PartHandle = 0x147ec4, kKindE0PartStarted = 0x147ed0, kKindE0Mapped = 0x147edc, kKindE0Check60 = 0x147ef0, kKindE0PauseHandle = 0x147f24, kKindE0Paused = 0x147f2c, kKindE0StartHandle = 0x147f40, kKindE0Done = 0x147f4c, kDerbyDone = 0x147f94, kDerbySoundDone = 0x147fb0, kTowTruckDone = 0x147fcc, kMinionDone = 0x147fe8, kTankerDone = 0x148004, kSpecialDone = 0x148030, kWeapon8Mapped = 0x14805c, kWeapon8SlotRunning = 0x148070, kWeapon8ExtraRunning = 0x148084, kWeapon8ExtraStarted = 0x148098, kEnvWeaponDone = 0x1480ac, kDelayedKind1c0 = 0x148124, kDelayedKind100 = 0x148174, kDelayedOther = 0x148190, kDelayedPlain = 0x1481a8, kLauncherSoundDone = 0x1481d8, kAnimationSoundDone = 0x1481e0, kBarrelOn = 0x147900, kBarrelBlink = 0x147960, kChargeBarrel = 0x147c28, kReadFireNoLock = 0x14730c, kReadFire = 0x147310, kFireBlocked = 0x147340, kFireBlockedHeld = 0x147344, kCheckFireLock = 0x147360, kTakeFire = 0x14739c, kCheckHearse = 0x1473a8, kCheckHearseKind = 0x1473ac, kCheckUnlock = 0x1473f4, kCountLock = 0x14748c, kCountA8 = 0x147490, kClearSpecialFlags = 0x1474bc, kCountRefill = 0x1474c8, kCapMachineGun = 0x1474fc, kCheckSpecialsEmpty = 0x147510, kEnergy = 0x14758c, kEnergyTick = 0x1475a4, kEnergyCap = 0x1475c0, kEnergyFull = 0x1475e0, kToggle = 0x1475e8, kCheckAmmo = 0x147624, kSkillSoundCall = 0x1476c4, kSkillEmpty = 0x147720, kCheckCharger = 0x14773c, kCheckChargerKind = 0x147740, kNotCharging = 0x147790, kChargeCleared = 0x147794, kCheckCharge = 0x147798, kOverchargeMap = 0x147880, kChargeBarrels = 0x1478c0, kChargeBarrelCount = 0x1478d0, kChargeBlink = 0x14792c, kChargeBlinkPhase = 0x147944, kChargeNoBarrels = 0x14798c, kChargeSoundUpdate = 0x147994, kChargeRelease = 0x1479a8, kReticleCheck = 0x1479bc, kReticleCheckByte = 0x1479c0, kReticleByte = 0x1479c4, kReticleOn = 0x147a10, kReticleOff = 0x147ae0, kKind40 = 0x147b2c, kKind40Ready = 0x147b64, kKind40Plain = 0x147bbc, kKind40NotReady = 0x147bc8, kKind40Done = 0x147bcc, kKind20Check = 0x147bd0, kKind20Barrels = 0x147bd4, kKind20BarrelCount = 0x147c04, kFireTimer = 0x147c4c, kFireTimerAdd = 0x147c50, kMuzzleTurn = 0x147cb0, kMuzzlePlace = 0x147cf8, kNoAmmo = 0x147d6c, kMachineGun = 0x147d74, kMachineGunCall = 0x147d78, kKindUpdates = 0x147df8, kKind80 = 0x147e38, kKindC0 = 0x147e54, kKindE0 = 0x147e70, kKindE0CountDown = 0x147e9c, kKindE0End = 0x147f50, kKindA0 = 0x147f54, kKindA0Sound = 0x147f9c, kKind100 = 0x147fb8, kKind1e0 = 0x147fd4, kKind220 = 0x147ff0, kCountBc = 0x148008, kSpecial = 0x148020, kEnvWeapon = 0x14809c, kEnvWeaponCall = 0x1480a4, kDelayedKind = 0x1480e8, kDelayedNot1c0 = 0x14812c, kDelayedKind100Start = 0x14815c, kDelayedStart = 0x14817c, kDelayedPlainStart = 0x148198, kCheckC0 = 0x1481ac, kCountC4 = 0x1481b0, kSounds = 0x1481d0
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0xd0, {{s6, 0x90}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s5, 0x80}, {s4, 0x70}, {s2, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLockButton400:
        goto lockButton400;
    case kLockButton100:
        goto lockButton100;
    case kLockButton800:
        goto lockButton800;
    case kLockButton200:
        goto lockButton200;
    case kReadFireNoLock:
        goto readFireNoLock;
    case kReadFire:
        goto readFire;
    case kFireBlocked:
        goto fireBlocked;
    case kFireBlockedHeld:
        goto fireBlockedHeld;
    case kCheckFireLock:
        goto checkFireLock;
    case kTakeFire:
        goto takeFire;
    case kCheckHearse:
        goto checkHearse;
    case kCheckHearseKind:
        goto checkHearseKind;
    case kCheckLock:
        goto checkLock;
    case kCheckUnlock:
        goto checkUnlock;
    case kUnlockButton400:
        goto unlockButton400;
    case kUnlockButton100:
        goto unlockButton100;
    case kUnlockButton800:
        goto unlockButton800;
    case kUnlockButton200:
        goto unlockButton200;
    case kCountLock:
        goto countLock;
    case kCountA8:
        goto countA8;
    case kClearSpecialFlags:
        goto clearSpecialFlags;
    case kCountRefill:
        goto countRefill;
    case kCapMachineGun:
        goto capMachineGun;
    case kCheckSpecialsEmpty:
        goto checkSpecialsEmpty;
    case kBackToWeapon1:
        goto backToWeapon1;
    case kEnergy:
        goto energy;
    case kEnergyField:
        goto energyField;
    case kEnergyTick:
        goto energyTick;
    case kEnergyCap:
        goto energyCap;
    case kEnergyFull:
        goto energyFull;
    case kToggle:
        goto toggle;
    case kToggled:
        goto toggled;
    case kCheckAmmo:
        goto checkAmmo;
    case kSkillCounted:
        goto skillCounted;
    case kSkillMessage:
        goto skillMessage;
    case kSkillSoundCall:
        goto skillSoundCall;
    case kSkillSound:
        goto skillSound;
    case kSkillStarted:
        goto skillStarted;
    case kSkillReversed:
        goto skillReversed;
    case kSkillEmpty:
        goto skillEmpty;
    case kSkillEmptyReversed:
        goto skillEmptyReversed;
    case kCheckCharger:
        goto checkCharger;
    case kCheckChargerKind:
        goto checkChargerKind;
    case kNotCharging:
        goto notCharging;
    case kChargeCleared:
        goto chargeCleared;
    case kCheckCharge:
        goto checkCharge;
    case kChargeSound:
        goto chargeSound;
    case kCharging:
        goto charging;
    case kOverchargeCounted:
        goto overchargeCounted;
    case kOverchargeMessage:
        goto overchargeMessage;
    case kOverchargeMap:
        goto overchargeMap;
    case kOverchargeMapped:
        goto overchargeMapped;
    case kOverchargeHidden:
        goto overchargeHidden;
    case kOverchargeSound:
        goto overchargeSound;
    case kChargeBarrels:
        goto chargeBarrels;
    case kChargeBarrelCount:
        goto chargeBarrelCount;
    case kBarrelOn:
        goto barrelOn;
    case kBarrelSwitchedOn:
        goto barrelSwitchedOn;
    case kChargeBlink:
        goto chargeBlink;
    case kBlinkField:
        goto blinkField;
    case kChargeBlinkPhase:
        goto chargeBlinkPhase;
    case kBarrelBlink:
        goto barrelBlink;
    case kBarrelBlinked:
        goto barrelBlinked;
    case kChargeNoBarrels:
        goto chargeNoBarrels;
    case kChargeSoundUpdate:
        goto chargeSoundUpdate;
    case kChargeSoundUpdated:
        goto chargeSoundUpdated;
    case kChargeRelease:
        goto chargeRelease;
    case kReticleCheck:
        goto reticleCheck;
    case kReticleCheckByte:
        goto reticleCheckByte;
    case kReticleByte:
        goto reticleByte;
    case kReticleOn:
        goto reticleOn;
    case kReticleGot:
        goto reticleGot;
    case kReticleHandle:
        goto reticleHandle;
    case kReticlePlace:
        goto reticlePlace;
    case kReticleOffset:
        goto reticleOffset;
    case kReticleTurned:
        goto reticleTurned;
    case kReticlePoint:
        goto reticlePoint;
    case kReticleGround:
        goto reticleGround;
    case kReticleCopied:
        goto reticleCopied;
    case kReticleOff:
        goto reticleOff;
    case kReticleOffHandle:
        goto reticleOffHandle;
    case kReticleOffFrame:
        goto reticleOffFrame;
    case kKind40Check:
        goto kind40Check;
    case kKind40:
        goto kind40;
    case kKind40Ready:
        goto kind40Ready;
    case kKind40Message:
        goto kind40Message;
    case kKind40Plain:
        goto kind40Plain;
    case kKind40NotReady:
        goto kind40NotReady;
    case kKind40Done:
        goto kind40Done;
    case kKind20Check:
        goto kind20Check;
    case kKind20Barrels:
        goto kind20Barrels;
    case kKind20BarrelCount:
        goto kind20BarrelCount;
    case kChargeBarrel:
        goto chargeBarrel;
    case kChargeBarrelSet:
        goto chargeBarrelSet;
    case kFireTimer:
        goto fireTimer;
    case kFireTimerAdd:
        goto fireTimerAdd;
    case kSkillOffsetCopied:
        goto skillOffsetCopied;
    case kMuzzleTurn:
        goto muzzleTurn;
    case kMuzzleTurned:
        goto muzzleTurned;
    case kMuzzleTurnedAgain:
        goto muzzleTurnedAgain;
    case kMuzzlePlace:
        goto muzzlePlace;
    case kMuzzlePlaced:
        goto muzzlePlaced;
    case kFired:
        goto fired;
    case kShadowOff:
        goto shadowOff;
    case kFxKilled:
        goto fxKilled;
    case kNoAmmo:
        goto noAmmo;
    case kMachineGun:
        goto machineGun;
    case kMachineGunCall:
        goto machineGunCall;
    case kMachineGunDone:
        goto machineGunDone;
    case kZoomiesDone:
        goto zoomiesDone;
    case kReloadStarted:
        goto reloadStarted;
    case kKindUpdates:
        goto kindUpdates;
    case kCopSuvDone:
        goto copSuvDone;
    case kKind80:
        goto kind80;
    case kSpectreDone:
        goto spectreDone;
    case kKindC0:
        goto kindC0;
    case kSweetToothDone:
        goto sweetToothDone;
    case kKindE0:
        goto kindE0;
    case kKindE0CountDown:
        goto kindE0CountDown;
    case kKindE0PartHandle:
        goto kindE0PartHandle;
    case kKindE0PartStarted:
        goto kindE0PartStarted;
    case kKindE0Mapped:
        goto kindE0Mapped;
    case kKindE0Check60:
        goto kindE0Check60;
    case kKindE0PauseHandle:
        goto kindE0PauseHandle;
    case kKindE0Paused:
        goto kindE0Paused;
    case kKindE0StartHandle:
        goto kindE0StartHandle;
    case kKindE0Done:
        goto kindE0Done;
    case kKindE0End:
        goto kindE0End;
    case kKindA0:
        goto kindA0;
    case kDerbyDone:
        goto derbyDone;
    case kKindA0Sound:
        goto kindA0Sound;
    case kDerbySoundDone:
        goto derbySoundDone;
    case kKind100:
        goto kind100;
    case kTowTruckDone:
        goto towTruckDone;
    case kKind1e0:
        goto kind1e0;
    case kMinionDone:
        goto minionDone;
    case kKind220:
        goto kind220;
    case kTankerDone:
        goto tankerDone;
    case kCountBc:
        goto countBc;
    case kSpecial:
        goto special;
    case kSpecialDone:
        goto specialDone;
    case kWeapon8Mapped:
        goto weapon8Mapped;
    case kWeapon8SlotRunning:
        goto weapon8SlotRunning;
    case kWeapon8ExtraRunning:
        goto weapon8ExtraRunning;
    case kWeapon8ExtraStarted:
        goto weapon8ExtraStarted;
    case kEnvWeapon:
        goto envWeapon;
    case kEnvWeaponCall:
        goto envWeaponCall;
    case kEnvWeaponDone:
        goto envWeaponDone;
    case kDelayedKind:
        goto delayedKind;
    case kDelayedKind1c0:
        goto delayedKind1c0;
    case kDelayedNot1c0:
        goto delayedNot1c0;
    case kDelayedKind100Start:
        goto delayedKind100Start;
    case kDelayedKind100:
        goto delayedKind100;
    case kDelayedStart:
        goto delayedStart;
    case kDelayedOther:
        goto delayedOther;
    case kDelayedPlainStart:
        goto delayedPlainStart;
    case kDelayedPlain:
        goto delayedPlain;
    case kCheckC0:
        goto checkC0;
    case kCountC4:
        goto countC4;
    case kSounds:
        goto sounds;
    case kLauncherSoundDone:
        goto launcherSoundDone;
    case kAnimationSoundDone:
        goto animationSoundDone;
    default:
        return;
    }
    call.open64(0xd0, {{s6, 0x90}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s5, 0x80}, {s4, 0x70}, {s2, 0x50}});
    {
        {
            const uint64_t vehicle2 = call.reg64(a1);
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t s6Value = static_cast<uint32_t>(vehicle2) + 0x584;
            const uint32_t s0Value = static_cast<uint32_t>(vehicle2) + 0x596;
            state = as<Vehicle>(static_cast<uint32_t>(vehicle2))->state;
            as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = 0;
            as<LauncherUpdateLauncherFrame>(call.sp())->fireHeldBefore = 0;
            const uint64_t s1Value8 = a0Value;
            self = static_cast<uint32_t>(s1Value8);
            const uint64_t s3Value13 = vehicle2;
            vehicle = static_cast<uint32_t>(s3Value13);
            call.leave(v0, 1);
            call.leave(s0, s0Value);
            call.leave64(s1, s1Value8);
            call.leave(s2, state);
            call.leave64(s3, s3Value13);
            call.leave(s6, s6Value);
        }
    }
    if (wide(state) != 1ull)
        goto readFireNoLock;
    {
        const uint32_t controller = as<Vehicle>(vehicle)->controller;
        const uint32_t padPort = as<Combo>(controller)->padPort;
        call.leave(v0, controller);
        call.leave(a0, 0x400);
        call.leave(a1, padPort);
    }
    if (call.callGuest(8, kInputGetInput, kLockButton400)) return;
lockButton400:
    call.leave(a0, 0x100);
    if (call.reg64(v0) == 0)
        goto readFireNoLock;
    {
        const uint32_t controller2 = as<Vehicle>(vehicle)->controller;
        const uint32_t padPort2 = as<Combo>(controller2)->padPort;
        call.leave(v0, controller2);
        call.leave(a1, padPort2);
    }
    if (call.callGuest(8, kInputGetInput, kLockButton100)) return;
lockButton100:
    call.leave(a0, 0x800);
    if (call.reg64(v0) == 0)
        goto readFireNoLock;
    {
        const uint32_t combo = as<Vehicle>(vehicle)->controller;
        // type: combo Combo
        const uint32_t padPort3 = as<Combo>(combo)->padPort;
        call.leave(v0, combo);
        call.leave(a1, padPort3);
    }
    if (call.callGuest(8, kInputGetInput, kLockButton800)) return;
lockButton800:
    call.leave(a0, 0x200);
    if (call.reg64(v0) == 0)
        goto readFireNoLock;
    {
        const uint32_t combo2 = as<Vehicle>(vehicle)->controller;
        // type: combo2 Combo
        const uint32_t padPort4 = as<Combo>(combo2)->padPort;
        call.leave(v0, combo2);
        call.leave(a1, padPort4);
    }
    if (call.callGuest(8, kInputGetInput, kLockButton200)) return;
lockButton200:
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->frozen)));
        goto readFire;
    }
    as<Launcher>(self)->fireLock = call.reg(s2);
    goto checkHearse;
readFireNoLock:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->frozen)));
readFire:
    call.leave(v1, as<Launcher>(self)->disabled);
    if (call.reg64(v0) == 0)
    {
        if (call.reg64(v1) != 0)
        {
            as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = 0;
            goto fireBlockedHeld;
        }
        call.leave(v0, as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte1);
        if (call.reg64(v0) != 0)
        {
            as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = 0;
            goto fireBlockedHeld;
        }
        call.leave(v0, as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte2);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, as<Launcher>(self)->fireLock);
            goto checkFireLock;
        }
        as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = 0;
        goto fireBlockedHeld;
    }
fireBlocked:
    as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = 0;
fireBlockedHeld:
    as<LauncherUpdateLauncherFrame>(call.sp())->fireHeldBefore = 0;
    if (call.reg64(v1) == 0)
        goto checkHearse;
    call.leave(v0, as<Launcher>(self)->chargerCharging);
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
        goto checkHearseKind;
    }
    call.leave(v0, as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte3);
    goto takeFire;
checkFireLock:
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
        goto checkHearseKind;
    }
    call.leave(v0, as<Launcher>(self)->chargerCharging);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte3);
        goto takeFire;
    }
    call.leave(v0, as<Launcher>(self)->fireBackward);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte3);
        goto takeFire;
    }
    call.leave(v0, as<Launcher>(self)->specialActive);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
        goto checkHearseKind;
    }
    call.leave(v0, as<Launcher>(self)->zoomiesActive);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
        goto checkHearseKind;
    }
    call.leave(v0, as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte3);
takeFire:
    as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = call.reg(v0);
    call.leave(v1, as<Vehicle>(call.reg(s0) - 0x596)->prevMask100);
    as<LauncherUpdateLauncherFrame>(call.sp())->fireHeldBefore = call.reg(v1);
checkHearse:
    call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
checkHearseKind:
    call.leave(v0, 0x120);
    if (call.reg64(v1) != 0x120ull)
    {
        call.leave(v0, as<Launcher>(self)->fireLock);
        goto checkUnlock;
    }
    call.leave(v0, as<Launcher>(self)->hearseGunPopup);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            as<Launcher>(self)->fireLock = 0;
            as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = call.reg(v0);
            call.move(a0, s3);
            as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte3 = call.reg(v0);
            as<LauncherUpdateLauncherFrame>(call.sp())->fireHeldBefore = 0;
            as<Vehicle>(call.reg(s0) - 0x596)->prevMask100 = 0;
            as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte1 = 0;
            as<Vehicle>(call.reg(s0) - 0x596)->prevMask400 = 0;
            as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte2 = 0;
            as<Vehicle>(call.reg(s0) - 0x596)->prevMask800 = 0;
            if (call.callGuest(8, kActivateHearseMachineGunPopupSound, kCheckLock)) return;
        }
    }
checkLock:
    call.leave(v0, as<Launcher>(self)->fireLock);
checkUnlock:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Launcher>(self)->fireBackwardTimer);
        goto countA8;
    }
    as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte1 = 0;
    as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = 0;
    as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte2 = 0;
    as<LauncherUpdateLauncherFrame>(call.sp())->fireHeldBefore = 0;
    as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte3 = 0;
    as<Vehicle>(call.reg(s6) - 0x584)->padButtonsByte4 = 0;
    as<Vehicle>(call.reg(s0) - 0x596)->prevMask200 = 0;
    as<Vehicle>(call.reg(s0) - 0x596)->prevMask400 = 0;
    as<Vehicle>(call.reg(s0) - 0x596)->prevMask800 = 0;
    as<Vehicle>(call.reg(s0) - 0x596)->prevMask100 = 0;
    call.leave(v0, as<Vehicle>(vehicle)->controller);
    // type: v0 Combo
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Launcher>(self)->fireBackwardTimer);
        goto countA8;
    }
    call.leave(a1, as<Launcher>(call.reg(v0) + 0x620)->weaponAmmo[4]);
    call.leave(a0, 0x400);
    if (call.callGuest(8, kInputGetInput, kUnlockButton400)) return;
unlockButton400:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->fireBackwardTimer);
        goto countA8;
    }
    {
        const uint32_t combo3 = as<Vehicle>(vehicle)->controller;
        // type: combo3 Combo
        const uint32_t padPort5 = as<Combo>(combo3)->padPort;
        call.leave(v0, combo3);
        call.leave(a0, 0x100);
        call.leave(a1, padPort5);
    }
    if (call.callGuest(8, kInputGetInput, kUnlockButton100)) return;
unlockButton100:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->fireBackwardTimer);
        goto countA8;
    }
    {
        const uint32_t combo4 = as<Vehicle>(vehicle)->controller;
        // type: combo4 Combo
        const uint32_t padPort6 = as<Combo>(combo4)->padPort;
        call.leave(v0, combo4);
        call.leave(a0, 0x800);
        call.leave(a1, padPort6);
    }
    if (call.callGuest(8, kInputGetInput, kUnlockButton800)) return;
unlockButton800:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->fireBackwardTimer);
        goto countA8;
    }
    {
        const uint32_t combo5 = as<Vehicle>(vehicle)->controller;
        // type: combo5 Combo
        const uint32_t padPort7 = as<Combo>(combo5)->padPort;
        call.leave(v0, combo5);
        call.leave(a0, 0x200);
        call.leave(a1, padPort7);
    }
    if (call.callGuest(8, kInputGetInput, kUnlockButton200)) return;
unlockButton200:
    if (call.reg64(v0) == 0)
    {
        as<Launcher>(self)->fireLock = 0;
        goto countLock;
    }
countLock:
    call.leave(v0, as<Launcher>(self)->fireBackwardTimer);
countA8:
    {
        as<Vehicle>(vehicle)->firedThisFrame = 0;
        const uint32_t fireBackwardTimer = call.reg(v0) + 1;
        v1Value = static_cast<int64_t>(wide(fireBackwardTimer)) < 21;
        as<Launcher>(self)->fireBackwardTimer = fireBackwardTimer;
        call.leave(v0, fireBackwardTimer);
        call.leave(v1, v1Value);
    }
    if (wide(v1Value) != 0)
        goto countRefill;
    call.leave(v1, as<Launcher>(self)->specialActive);
    as<Launcher>(self)->fireBackwardTimer = 0;
    if (call.reg64(v1) == 0)
    {
        call.leave(v0, as<Launcher>(self)->zoomiesActive);
        if (call.reg64(v0) == 0)
        {
            as<Launcher>(self)->fireBackward = 0;
            goto clearSpecialFlags;
        }
    }
clearSpecialFlags:
    as<Launcher>(self)->gasCanDrop = 0;
    if (call.reg64(v1) == 0)
    {
        as<Launcher>(self)->hearseGunPopup = 0;
    }
countRefill:
    {
        const uint32_t specialRechargeTimer = as<Launcher>(self)->specialRechargeTimer;
        const uint32_t specialRechargeMax = as<Launcher>(self)->specialRechargeMax;
        const uint32_t specialRechargeTimer2 = specialRechargeTimer + 1;
        v1Value2 = static_cast<int64_t>(wide(specialRechargeMax)) < static_cast<int64_t>(wide(specialRechargeTimer2));
        as<Launcher>(self)->specialRechargeTimer = specialRechargeTimer2;
        call.leave(v0, specialRechargeTimer2);
        call.leave(v1, v1Value2);
    }
    if (wide(v1Value2) == 0)
        goto energy;
    call.leave(v0, as<Vehicle>(vehicle)->state);
    call.leave(v1, 1);
    {
        const bool c = call.reg64(v0) != 1ull;
        call.leave(v0, as<Launcher>(self)->weaponAmmo[1]);
        if (!c)
        {
            const uint32_t weaponAmmo7 = call.reg(v0) + 1;
            as<Launcher>(self)->weaponAmmo[1] = weaponAmmo7;
            const uint32_t weaponAmmo = as<Launcher>(self)->weaponAmmo[1];
            call.leave(v0, weaponAmmo);
        }
    }
capMachineGun:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 6);
    as<Launcher>(self)->specialRechargeTimer = 0;
    if (call.reg64(v0) == 0)
    {
        as<Launcher>(self)->weaponAmmo[1] = 5u;
    }
checkSpecialsEmpty:
    call.leave(v0, as<Launcher>(self)->weaponAmmo[2]);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto energy;
    call.leave(v0, as<Launcher>(self)->weaponAmmo[3]);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto energy;
    call.leave(v0, as<Launcher>(self)->weaponAmmo[4]);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto energy;
    call.leave(v0, as<Launcher>(self)->weaponAmmo[5]);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto energy;
    call.leave(v0, as<Launcher>(self)->weaponAmmo[6]);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto energy;
    call.leave(v0, as<Launcher>(self)->weaponAmmo[7]);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto energy;
    call.leave(v0, as<Launcher>(self)->weaponAmmo[8]);
    call.move(a0, s1);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto energy;
    {
        f[12] = 0x3f800000u;
        as<Launcher>(self)->weapon = call.reg(v1);
        const uint64_t s3Value = call.reg64(s3);
        call.leave(at, 0x3f800000);
        call.leave64(a1, s3Value);
        call.leave(a2, 1);
    }
    if (call.callGuest(8, kStartAnimation, kBackToWeapon1)) return;
backToWeapon1:
    call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(v0, 0xa0);
    if (call.reg64(v1) == 0xa0ull)
    {
        as<Launcher>(self)->specialReadyFrames = 0;
        goto energy;
    }
energy:
     if (call.callGuest(8, kTimerGetFieldCount, kEnergyField)) return;
energyField:
    call.leave(v1, 5);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), 5u);
    if (5ull == 0)
    {
        ctx->pc = 0x1475a0;
        bozo_break(rdram, ctx, rt, 0x7);
        goto energyTick;
    }
energyTick:
    call.leave64(a0, ctx->hi);
    if (call.reg64(a0) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte4)));
        goto energyCap;
    }
    {
        const uint32_t energy2 = as<Launcher>(self)->energy;
        const uint32_t energy4 = energy2 + 1;
        as<Launcher>(self)->energy = energy4;
        const uint64_t flags488Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte4));
        call.leave64(v0, flags488Byte4);
    }
energyCap:
    call.leave(v1, as<Launcher>(self)->energyMax);
    if (call.reg64(v0) == 0)
    {
        {
            const uint32_t energy3 = as<Launcher>(self)->energy;
            v0Value5 = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(energy3));
            const uint64_t s1Value = call.reg64(s1);
            call.leave(v0, v0Value5);
            call.leave64(a0, s1Value);
        }
        if (wide(v0Value5) == 0)
            goto toggle;
        as<Launcher>(self)->energy = call.reg(v1);
        goto toggle;
    }
energyFull:
    as<Launcher>(self)->energy = call.reg(v1);
    call.move(a0, s1);
toggle:
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateWeaponToggle, kToggled)) return;
toggled:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte4)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            as<Launcher>(self)->weaponAmmo[0] = 0x1eu;
            as<Launcher>(self)->weaponAmmo[5] = call.reg(v0);
            as<Launcher>(self)->weaponAmmo[1] = call.reg(v0);
            as<Launcher>(self)->weaponAmmo[2] = call.reg(v0);
            as<Launcher>(self)->weaponAmmo[3] = call.reg(v0);
            as<Launcher>(self)->weaponAmmo[6] = call.reg(v0);
            as<Launcher>(self)->weaponAmmo[4] = call.reg(v0);
            as<Launcher>(self)->weaponAmmo[7] = call.reg(v0);
            as<Launcher>(self)->weaponAmmo[8] = call.reg(v0);
        }
    }
checkAmmo:
    {
        const uint32_t weapon = as<Launcher>(self)->weapon;
        const uint32_t ammoTable4 = self + 0x184;
        as<LauncherUpdateLauncherFrame>(call.sp())->ammoTable = ammoTable4;
        const uint32_t v0Value6 = weapon << 2;
        const uint32_t launcher4 = ammoTable4 + v0Value6;
        weaponAmmo2 = as<Launcher>(launcher4 - 0x188)->weaponAmmo[1];
        const uint32_t s7Value = self + 0x6e0;
        call.leave(v0, launcher4);
        call.leave(v1, weaponAmmo2);
        call.leave(s7, s7Value);
    }
    if (static_cast<int64_t>(wide(weaponAmmo2)) <= 0)
        goto noAmmo;
    call.leave(v0, as<Launcher>(self)->skillShotCharging);
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
        goto checkChargerKind;
    }
    {
        const uint32_t skillReticleTimer = as<Launcher>(self)->skillReticleTimer;
        skillReticleTimer2 = skillReticleTimer - 0x1;
        as<Launcher>(self)->skillReticleTimer = skillReticleTimer2;
        call.leave(v0, skillReticleTimer2);
    }
    if (static_cast<int64_t>(wide(skillReticleTimer2)) >= 0)
        goto checkCharger;
    call.leave(v1, sdata->SKILL_RETICLE_TIME);
    call.leave(a0, 0x3c);
    call.leave(v0, sdata->SKILL_INSIDE_RETICLE_TIME);
    call.move(a1, s3);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x3cu));
    as<Launcher>(self)->skillShotCharging = 0;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x3cu));
    as<Launcher>(self)->skillTargetInReticle = 0;
    as<Launcher>(self)->skillInsideTime = 0;
    call.leave(a2, 5);
    call.leave(a0, sdata->game);
    as<Launcher>(self)->skillReticleTimer = call.reg(v1);
    as<Launcher>(self)->skillInsideTimeMax = call.reg(v0);
    if (call.callGuest(8, kDecrementWeaponCount, kSkillCounted)) return;
skillCounted:
    call.leave(v1, as<Vehicle>(vehicle)->state);
    call.leave(v0, 1);
    call.leave(s7, self + 0x6e0);
    if (call.reg64(v1) != 1ull)
        goto skillSoundCall;
    call.leave(a0, sdata->game);
    call.leave(a1, 0x39);
    call.leave(a3, as<Vehicle>(vehicle)->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kSkillMessage)) return;
skillMessage:
    call.leave(s7, self + 0x6e0);
skillSoundCall:
    call.move(a1, s3);
    call.move(a0, s7);
    if (call.callGuest(8, kPlayOverchargeSound, kSkillSound)) return;
skillSound:
    {
        const uint32_t weapon2 = as<Launcher>(self)->weapon;
        const uint32_t ammoTable = as<LauncherUpdateLauncherFrame>(call.sp())->ammoTable;
        // type: ammoTable Launcher 0x184
        const uint32_t v0Value9 = weapon2 << 2;
        const uint32_t v0Value10 = ammoTable + v0Value9;
        weaponAmmo3 = element<&Launcher::weaponAmmo>(v0Value10);
        const uint64_t s1Value2 = call.reg64(s1);
        call.leave(v0, v0Value10);
        call.leave(v1, weaponAmmo3);
        call.leave64(a0, s1Value2);
        call.leave(a2, weapon2);
    }
    if (wide(weaponAmmo3) == 0)
        goto skillEmpty;
    {
        f[12] = 0x3f800000u;
        const uint64_t s3Value2 = call.reg64(s3);
        call.leave(at, 0x3f800000);
        call.leave64(a1, s3Value2);
    }
    if (call.callGuest(8, kStartAnimation, kSkillStarted)) return;
skillStarted:
    {
        f[12] = 0x40000000u;
        const uint64_t s1Value3 = call.reg64(s1);
        const uint64_t s3Value3 = call.reg64(s3);
        call.leave(at, 0x40000000);
        call.leave64(a0, s1Value3);
        call.leave64(a1, s3Value3);
        call.leave(a2, 5);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kReverseAnimation, kSkillReversed)) return;
skillReversed:
    call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
    goto checkChargerKind;
skillEmpty:
    {
        f[12] = 0x40000000u;
        const uint64_t s3Value4 = call.reg64(s3);
        call.leave(at, 0x40000000);
        call.leave64(a1, s3Value4);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kReverseAnimation, kSkillEmptyReversed)) return;
skillEmptyReversed:
    call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
    goto checkChargerKind;
checkCharger:
    call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
checkChargerKind:
    call.leave(v0, 0x20);
    if (call.reg64(v1) != 0x20ull)
    {
        as<Launcher>(self)->chargerCharging = 0;
        goto chargeCleared;
    }
    call.leave(a0, as<Launcher>(self)->weapon);
    call.leave(v0, 1);
    if (call.reg64(a0) != 1ull)
    {
        as<Launcher>(self)->chargerCharging = 0;
        goto chargeCleared;
    }
    {
        const uint32_t fireTimer2 = as<Launcher>(self)->fireTimer;
        const uint32_t weaponDelay = as<Launcher>(self)->weaponDelay[1];
        v0Value11 = static_cast<int64_t>(wide(weaponDelay)) < static_cast<int64_t>(wide(fireTimer2));
        call.leave(v0, v0Value11);
        call.leave(v1, fireTimer2);
    }
    if (wide(v0Value11) == 0)
    {
        as<Launcher>(self)->chargerCharging = 0;
        goto chargeCleared;
    }
    call.leave(v0, as<Launcher>(self)->weaponAmmo[1]);
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, sdata->CHARGER_CHARGE_TIME);
        if (!c)
        {
            {
                const uint32_t cHARGER_MAX_CHARGE_TIME = sdata->CHARGER_MAX_CHARGE_TIME;
                as<Launcher>(self)->chargerCharging = call.reg(a0);
                const uint32_t chargerChargeMax2 = call.reg(v0) + cHARGER_MAX_CHARGE_TIME;
                as<Launcher>(self)->chargerChargeMax = chargerChargeMax2;
                call.leave(v0, chargerChargeMax2);
                call.leave(v1, cHARGER_MAX_CHARGE_TIME);
            }
            goto checkCharge;
        }
    }
notCharging:
    as<Launcher>(self)->chargerCharging = 0;
chargeCleared:
    as<Launcher>(self)->chargerCharge = 0;
checkCharge:
    call.leave(v0, as<Launcher>(self)->chargerCharging);
    call.leave(fp, self + 8);
    if (call.reg64(v0) == 0)
        goto reticleCheck;
    {
        const uint32_t weapon3 = as<Launcher>(self)->weapon;
        const uint32_t fireTimer3 = as<Launcher>(self)->fireTimer;
        const uint32_t a1Value2 = weapon3 << 2;
        const uint32_t v1Value4 = call.reg(fp) + a1Value2;
        const uint32_t weaponDelay2 = element<&Launcher::weaponDelay>(v1Value4);
        v0Value13 = static_cast<int64_t>(wide(weaponDelay2)) < static_cast<int64_t>(wide(fireTimer3));
        const uint32_t ammoTable2 = as<LauncherUpdateLauncherFrame>(call.sp())->ammoTable;
        call.leave(v0, v0Value13);
        call.leave(v1, ammoTable2);
        call.leave(a0, fireTimer3);
        call.leave(a1, a1Value2);
    }
    // type: v1 Launcher 0x184
    if (wide(v0Value13) == 0)
        goto reticleCheck;
    {
        const uint32_t v0Value14 = call.reg(v1) + call.reg(a1);
        weaponAmmo4 = element<&Launcher::weaponAmmo>(v0Value14);
        const uint32_t firePressed = as<LauncherUpdateLauncherFrame>(call.sp())->firePressed;
        call.leave(v0, firePressed);
        call.leave(v1, weaponAmmo4);
    }
    if (static_cast<int64_t>(wide(weaponAmmo4)) <= 0)
        goto reticleCheck;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto chargeRelease;
    }
    call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(v0, as<Launcher>(self)->chargerCharge);
        call.move(a0, s7);
        if (call.reg64(v0) != 0)
            goto chargeSound;
        call.move(a1, s3);
        if (call.callGuest(8, kTriggerChargerSpecialChargeUpSound, kChargeSound)) return;
    }
chargeSound:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kCharging)) return;
charging:
    {
        as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = 0;
        const uint32_t chargerCharge = as<Launcher>(self)->chargerCharge;
        const uint32_t chargerCharge2 = chargerCharge + call.reg(v0);
        as<Launcher>(self)->chargerCharge = chargerCharge2;
        vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        const uint32_t s5Value = self + 0x770;
        call.leave(v1, chargerCharge);
        call.leave(a0, 0x20);
        call.leave(a2, chargerCharge2);
        call.leave(s2, vehicleKind);
        call.leave(s5, s5Value);
    }
    if (wide(vehicleKind) != 0x20ull)
        goto reticleCheckByte;
    call.leave(s0, as<Launcher>(self)->weapon);
    call.leave(v0, 1);
    if (call.reg64(s0) != 1ull)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->dead)));
        goto reticleByte;
    }
    {
        const uint32_t chargerChargeMax = as<Launcher>(self)->chargerChargeMax;
        v0Value15 = static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(wide(chargerChargeMax));
    }
    {
        const bool c = wide(v0Value15) != 0;
        call.leave(v0, 0x14);
        if (c)
            goto chargeBarrels;
    }
    as<Launcher>(self)->chargerCharge = 0;
    call.move(a1, s3);
    call.leave(a0, sdata->game);
    call.leave(a2, 1);
    if (call.callGuest(8, kDecrementWeaponCount, kOverchargeCounted)) return;
overchargeCounted:
    call.leave(v0, as<Vehicle>(vehicle)->state);
    if (call.reg64(v0) != call.reg64(s0))
    {
        call.move(a0, s1);
        goto overchargeMap;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, 0x39);
    call.leave(a3, as<Vehicle>(vehicle)->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kOverchargeMessage)) return;
overchargeMessage:
    call.move(a0, s1);
overchargeMap:
    call.leave(a1, 1);
    if (call.callGuest(8, kGetWeaponMapping, kOverchargeMapped)) return;
overchargeMapped:
    {
        const uint32_t v0Value16 = call.reg(v0) << 2;
        const uint32_t v0Value17 = self + v0Value16;
        const uint32_t weaponNode = element<&Launcher::weaponNode>(v0Value17 + 0x630);
        call.leave(v0, v0Value17);
        call.leave(a0, weaponNode);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kOverchargeHidden)) return;
overchargeHidden:
    as<Launcher>(self)->fireTimer = 0;
    call.leave(v0, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(s5, self + 0x770);
    if (call.reg64(v0) != call.reg64(s2))
        goto reticleCheckByte;
    call.move(a0, s7);
    call.move(a1, s3);
    if (call.callGuest(8, kPlayOverchargeSound, kOverchargeSound)) return;
overchargeSound:
    call.leave(s5, self + 0x770);
    goto reticleCheckByte;
chargeBarrels:
    call.leave(a1, 6);
    bozo::div(ctx->hi, ctx->lo, call.reg(a2), call.reg(v0));
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x1478cc;
        bozo_break(rdram, ctx, rt, 0x7);
        goto chargeBarrelCount;
    }
chargeBarrelCount:
    {
        const uint32_t cHARGER_CHARGE_TIME = sdata->CHARGER_CHARGE_TIME;
        v1Value5 = static_cast<int64_t>(wide(cHARGER_CHARGE_TIME)) < static_cast<int64_t>(call.reg64(a2));
        call.leave(v1, v1Value5);
    }
    call.leave64(a0, ctx->lo);
    {
        const uint32_t s2Value = call.reg(a0) + 1;
        v0Value18 = static_cast<int64_t>(wide(s2Value)) < 7;
        call.leave(v0, v0Value18);
        call.leave(s2, s2Value);
    }
    if (wide(v0Value18) == 0)
        call.leave64(s2, call.reg64(a1));
    if (wide(v1Value5) != 0)
        goto chargeBlink;
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(s2)) <= 0)
        goto chargeNoBarrels;
    call.leave(s5, self + 0x770);
    call.leave(v0, as<Launcher>(self)->barrelNodes);
barrelOn:
    {
        const uint32_t v1Value6 = call.reg(s0) << 2;
        const uint32_t s0Value2 = call.reg(s0) + 1;
        const uint32_t v0Value19 = call.reg(v0) + v1Value6;
        const uint32_t a0Value2 = call.read<uint32_t>(v0Value19 + 0x20);
        call.leave(v0, v0Value19);
        call.leave(v1, v1Value6);
        call.leave(a0, a0Value2);
        call.leave(a1, 1);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kHierSetSwitch, kBarrelSwitchedOn)) return;
barrelSwitchedOn:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s2)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->barrelNodes);
        if (call.checkpoint(32, kBarrelOn)) return;
        goto barrelOn;
    }
    call.leave(a2, as<Launcher>(self)->chargerCharge);
    goto chargeSoundUpdate;
chargeBlink:
    call.leave(s0, 0);
    if (call.callGuest(8, kTimerGetFieldCount, kBlinkField)) return;
blinkField:
    call.leave(v1, 0x1e);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), 0x1eu);
    if (0x1eull == 0)
    {
        ctx->pc = 0x147940;
        bozo_break(rdram, ctx, rt, 0x7);
        goto chargeBlinkPhase;
    }
chargeBlinkPhase:
    call.leave64(a0, ctx->hi);
    {
        const uint32_t a0Value3 = static_cast<int64_t>(call.reg64(a0)) < 16;
        const uint64_t s4Value = wide(a0Value3) ^ 0x1ull;
        call.leave(a0, a0Value3);
        call.leave64(s4, s4Value);
    }
    if (static_cast<int64_t>(call.reg64(s2)) <= 0)
        goto chargeNoBarrels;
    call.leave(s5, self + 0x770);
    call.leave(v0, as<Launcher>(self)->barrelNodes);
barrelBlink:
    {
        const uint32_t v1Value7 = call.reg(s0) << 2;
        const uint64_t s4Value2 = call.reg64(s4);
        const uint32_t s0Value3 = call.reg(s0) + 1;
        const uint32_t v0Value20 = call.reg(v0) + v1Value7;
        const uint32_t a0Value4 = call.read<uint32_t>(v0Value20 + 0x20);
        call.leave(v0, v0Value20);
        call.leave(v1, v1Value7);
        call.leave(a0, a0Value4);
        call.leave64(a1, s4Value2);
        call.leave(s0, s0Value3);
    }
    if (call.callGuest(8, kHierSetSwitch, kBarrelBlinked)) return;
barrelBlinked:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s2)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->barrelNodes);
        if (call.checkpoint(32, kBarrelBlink)) return;
        goto barrelBlink;
    }
    call.leave(a2, as<Launcher>(self)->chargerCharge);
    goto chargeSoundUpdate;
chargeNoBarrels:
    call.leave(s5, self + 0x770);
    call.leave(a2, as<Launcher>(self)->chargerCharge);
chargeSoundUpdate:
    call.move(a0, s7);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateChargerSpecialOverchargeSound, kChargeSoundUpdated)) return;
chargeSoundUpdated:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->dead)));
    goto reticleByte;
chargeRelease:
    call.leave(v0, as<LauncherUpdateLauncherFrame>(call.sp())->fireHeldBefore);
    call.leave(v1, 1);
    if (call.reg64(v0) != 0)
    {
        as<LauncherUpdateLauncherFrame>(call.sp())->fireHeldBefore = 0;
        as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = call.reg(v1);
    }
reticleCheck:
    call.leave(s5, self + 0x770);
reticleCheckByte:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->dead)));
reticleByte:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->weaponReticle);
        goto reticleOff;
    }
    call.leave(v0, as<Launcher>(self)->satellitesOut);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->weaponReticle);
        goto reticleOn;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 5);
    if (call.reg64(v1) != 5ull)
    {
        call.leave(v0, as<Launcher>(self)->weaponReticle);
        goto reticleOff;
    }
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    call.leave(v0, 0xc);
    if (call.reg64(v1) != 0xcull)
    {
        call.leave(v0, as<Launcher>(self)->weaponReticle);
        goto reticleOff;
    }
    call.leave(v0, as<Launcher>(self)->weaponAmmo[5]);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
    {
        call.leave(v0, as<Launcher>(self)->weaponReticle);
        goto reticleOff;
    }
    call.leave(v0, as<Launcher>(self)->disabled);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, as<Launcher>(self)->weaponReticle);
        if (c)
            goto reticleOff;
    }
reticleOn:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->game);
        if (c)
            goto reticlePlace;
    }
    {
        const uint64_t a0Value5 = 0x190000ull | 0xc20ull;
        const uint64_t s3Value5 = call.reg64(s3);
        const uint32_t a0Value6 = call.reg(v0) + static_cast<uint32_t>(a0Value5);
        call.leave(a0, a0Value6);
        call.leave64(a1, s3Value5);
    }
    if (call.callGuest(8, kGetSatelliteReticle, kReticleGot)) return;
reticleGot:
    call.leave(v0, as<Launcher>(self)->weaponReticle);
    call.leave(s0, call.sp() + offsetof(LauncherUpdateLauncherFrame, animHandle));
    if (call.reg64(v0) == 0)
        goto reticlePlace;
    {
        const uint32_t objectHit = as<Vehicle>(call.reg(v0) - 0x1a4c)->objectHit;
        const uint64_t s0Value4 = call.reg64(s0);
        const uint32_t taxiForceFire = as<Launcher>(objectHit - 0x380)->taxiForceFire;
        const uint32_t a1Value3 = taxiForceFire >> 18;
        call.leave(v0, objectHit);
        call.leave64(a0, s0Value4);
        call.leave(a1, a1Value3);
        call.leave(a2, 0);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kAnimationGetHandle, kReticleHandle)) return;
reticleHandle:
    f[12] = 0;
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetToFrame, kReticlePlace)) return;
reticlePlace:
    f[12] = 0;
    call.move(a0, sp);
    f[13] = sdata->SKILL_SATELLITE_DISTANCE;
    call.leave(s0, self + 0x230);
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kReticleOffset)) return;
reticleOffset:
    {
        const uint32_t cs = as<Vehicle>(vehicle)->cs;
        const uint64_t a1Value4 = call.reg64(sp);
        const uint64_t a2Value2 = call.reg64(sp);
        const uint32_t a0Value7 = cs + 0x20;
        call.leave(a0, a0Value7);
        call.leave64(a1, a1Value4);
        call.leave64(a2, a2Value2);
    }
    if (call.callGuest(8, kTransformVector, kReticleTurned)) return;
reticleTurned:
    call.move(a0, s0);
    call.leave(a1, vehicle + 0x1d0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kReticlePoint)) return;
reticlePoint:
    call.move(a0, s0);
    call.leave(a1, 0);
    call.leave(a2, 0);
    if (call.callGuest(8, kHdHatTest, kReticleGround)) return;
reticleGround:
    {
        f[1] = call.read<uint32_t>(self + 0x238);
        f[2] = 0x3f800000u;
        f[1] = bozo::fsub(ctx, f[1], f[0]);
        weaponReticle = as<Launcher>(self)->weaponReticle;
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        call.write<uint32_t>(self + 0x238, f[1]);
        call.leave(at, 0x3f800000);
        call.leave(a0, weaponReticle);
    }
    if (wide(weaponReticle) == 0)
        goto kind40Check;
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfCopyVector, kReticleCopied)) return;
reticleCopied:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    goto kind40;
reticleOff:
    call.leave(a2, 0);
    if (call.reg64(v0) == 0)
        goto kind40Check;
        // type: v0 HierCsPool
    {
        const uint32_t hierhead2 = as<HierCsPool>(call.reg(v0))->epNode;
        // type: hierhead2 hierhead
        const uint32_t s0Value5 = call.sp() + offsetof(LauncherUpdateLauncherFrame, animHandle);
        const uint32_t word = as<hierhead>(hierhead2)->word;
        const uint32_t a1Value5 = word >> 18;
        call.leave(v0, hierhead2);
        call.leave(a0, s0Value5);
        call.leave(a1, a1Value5);
        call.leave(a3, 0);
        call.leave(s0, s0Value5);
    }
    if (call.callGuest(8, kAnimationGetHandle, kReticleOffHandle)) return;
reticleOffHandle:
    f[12] = 0;
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetToFrame, kReticleOffFrame)) return;
reticleOffFrame:
    {
        const uint32_t game = sdata->game;
        const uint64_t a0Value8 = 0x190000ull | 0xc20ull;
        const uint64_t s3Value6 = call.reg64(s3);
        const uint32_t a0Value9 = game + static_cast<uint32_t>(a0Value8);
        call.leave(v0, game);
        call.leave(a0, a0Value9);
        call.leave64(a1, s3Value6);
    }
    if (call.callGuest(8, kClearSatelliteReticle, kKind40Check)) return;
kind40Check:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
kind40:
    {
        const bool c = call.reg64(a0) != 0x40ull;
        call.leave(v0, 0x20);
        if (c)
            goto kind20Barrels;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave(v0, 0x20);
        if (c)
            goto kind20Barrels;
    }
    call.leave(v0, as<Vehicle>(vehicle)->objectHit);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, as<Launcher>(self)->fireTimer);
        goto kind40Ready;
    }
    call.leave(v0, as<Launcher>(self)->taxiForceFire);
    if (call.reg64(v0) == 0)
    {
        as<Launcher>(self)->weaponVariant[18] = 0;
        goto kind40Done;
    }
    call.leave(v1, as<Launcher>(self)->fireTimer);
kind40Ready:
    {
        const uint32_t weaponDelay3 = as<Launcher>(self)->weaponDelay[1];
        v0Value21 = static_cast<int64_t>(wide(weaponDelay3)) < static_cast<int64_t>(call.reg64(v1));
        as<Launcher>(self)->taxiForceFire = 0;
        call.leave(v0, v0Value21);
    }
    if (wide(v0Value21) == 0)
        goto kind40NotReady;
    {
        padDriveByte3 = as<Vehicle>(call.reg(s6) - 0x584)->padDriveByte3;
        as<LauncherUpdateLauncherFrame>(call.sp())->firePressed = 1u;
        call.leave(v0, padDriveByte3);
        call.leave(v1, 1);
    }
    if (wide(padDriveByte3) == 0)
        goto kind40Plain;
    {
        state2 = as<Vehicle>(vehicle)->state;
        as<Launcher>(self)->weaponVariant[18] = 2u;
        firePressed2 = as<LauncherUpdateLauncherFrame>(call.sp())->firePressed;
        call.leave(v0, firePressed2);
        call.leave(v1, state2);
    }
    if (wide(state2) != wide(firePressed2))
    {
        call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
        goto kind20Check;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, 0x9c);
    call.leave(a3, as<Vehicle>(vehicle)->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kKind40Message)) return;
kind40Message:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    goto kind20Check;
kind40Plain:
    call.leave(v1, as<LauncherUpdateLauncherFrame>(call.sp())->firePressed);
    as<Launcher>(self)->weaponVariant[18] = call.reg(v1);
    goto kind40Done;
kind40NotReady:
    as<Launcher>(self)->weaponVariant[18] = 0;
kind40Done:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
kind20Check:
    call.leave(v0, 0x20);
kind20Barrels:
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v0, as<Launcher>(self)->fireTimer);
        goto fireTimerAdd;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        call.leave(v0, as<Launcher>(self)->fireTimer);
        goto fireTimerAdd;
    }
    call.leave(v0, as<LauncherUpdateLauncherFrame>(call.sp())->firePressed);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x14);
        if (c)
            goto fireTimer;
    }
    call.leave(v1, as<Launcher>(self)->chargerCharge);
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x147c00;
        bozo_break(rdram, ctx, rt, 0x7);
        goto kind20BarrelCount;
    }
kind20BarrelCount:
    call.leave(a0, 6);
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
    call.leave64(v1, ctx->lo);
    {
        const uint32_t s2Value2 = call.reg(v1) + 1;
        v0Value22 = static_cast<int64_t>(wide(s2Value2)) < 7;
        call.leave(v0, v0Value22);
        call.leave(s2, s2Value2);
    }
    if (wide(v0Value22) == 0)
        call.leave64(s2, 6ull);
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(s2)) <= 0)
        goto fireTimer;
    call.leave(v0, as<Launcher>(self)->barrelNodes);
chargeBarrel:
    {
        const uint32_t v1Value8 = call.reg(s0) << 2;
        const uint32_t s0Value6 = call.reg(s0) + 1;
        const uint32_t v0Value23 = call.reg(v0) + v1Value8;
        const uint32_t a0Value10 = call.read<uint32_t>(v0Value23 + 0x20);
        call.leave(v0, v0Value23);
        call.leave(v1, v1Value8);
        call.leave(a0, a0Value10);
        call.leave(a1, 2);
        call.leave(s0, s0Value6);
    }
    if (call.callGuest(8, kHierSetSwitch, kChargeBarrelSet)) return;
chargeBarrelSet:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s2)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->barrelNodes);
        if (call.checkpoint(32, kChargeBarrel)) return;
        goto chargeBarrel;
    }
fireTimer:
    call.leave(v0, as<Launcher>(self)->fireTimer);
fireTimerAdd:
    {
        const uint32_t fireTimer5 = call.reg(v0) + 1;
        as<Launcher>(self)->fireTimer = fireTimer5;
        firePressed3 = as<LauncherUpdateLauncherFrame>(call.sp())->firePressed;
        const uint32_t fireHeldBefore = as<LauncherUpdateLauncherFrame>(call.sp())->fireHeldBefore;
        call.leave(v0, firePressed3);
        call.leave(v1, fireHeldBefore);
        call.leave(a0, fireTimer5);
    }
    if (wide(firePressed3) == 0)
        goto machineGun;
    if (call.reg64(v1) != 0)
    {
        call.move(a0, s1);
        goto machineGunCall;
    }
    {
        const uint32_t weapon4 = as<Launcher>(self)->weapon;
        const uint32_t v0Value24 = weapon4 << 2;
        const uint32_t launcher = call.reg(fp) + v0Value24;
        const uint32_t weaponAmmo5 = as<Launcher>(launcher - 0x18c)->weaponAmmo[2];
        v1Value9 = static_cast<int64_t>(wide(weaponAmmo5)) < static_cast<int64_t>(call.reg64(a0));
        call.leave(v0, 5);
        call.leave(v1, v1Value9);
        call.leave(a1, weapon4);
    }
    if (wide(v1Value9) == 0)
        goto machineGun;
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(a1, call.reg(a1) << 4);
        goto muzzleTurn;
    }
    {
        const uint32_t weaponVariant = as<Launcher>(self)->weaponVariant[5];
        const uint32_t a0Value12 = self + 0x440;
        const uint32_t a1Value6 = weaponVariant << 4;
        const uint32_t a1Value7 = a1Value6 + 0x3f0;
        const uint32_t a1Value8 = self + a1Value7;
        call.leave(a0, a0Value12);
        call.leave(a1, a1Value8);
    }
    if (call.callGuest(8, kMathfCopyVector, kSkillOffsetCopied)) return;
skillOffsetCopied:
    {
        const uint32_t weapon5 = as<Launcher>(self)->weapon;
        const uint32_t a1Value9 = weapon5 << 4;
        call.leave(a1, a1Value9);
    }
muzzleTurn:
    {
        const uint32_t cs2 = as<Vehicle>(vehicle)->cs;
        const uint32_t a1Value10 = call.reg(a1) + 0x3f0;
        const uint64_t a2Value3 = call.reg64(sp);
        const uint32_t a0Value13 = cs2 + 0x20;
        const uint32_t a1Value11 = self + a1Value10;
        call.leave(a0, a0Value13);
        call.leave(a1, a1Value11);
        call.leave64(a2, a2Value3);
    }
    if (call.callGuest(8, kTransformVector, kMuzzleTurned)) return;
muzzleTurned:
    call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(v0, 0x1c0);
    call.leave(a0, self + 0x620);
    if (call.reg64(v1) != 0x1c0ull)
        goto muzzlePlace;
    call.leave(v0, as<Launcher>(self)->weapon);
    call.move(a2, sp);
    if (call.reg64(v0) == 0)
        goto muzzlePlace;
    {
        const uint32_t turretNode_1ec8 = as<Vehicle>(vehicle)->turretNode_1ec8;
        const uint64_t a1Value12 = call.reg64(sp);
        const uint32_t a0Value14 = turretNode_1ec8 + 0x10;
        call.leave(a0, a0Value14);
        call.leave64(a1, a1Value12);
    }
    if (call.callGuest(8, kTransformVector, kMuzzleTurnedAgain)) return;
muzzleTurnedAgain:
    call.leave(a0, self + 0x620);
muzzlePlace:
    call.leave(a1, vehicle + 0x1d0);
    call.move(a2, sp);
    call.leave(s0, 1);
    if (call.callGuest(8, kMathfAddVector, kMuzzlePlaced)) return;
muzzlePlaced:
    call.move(a0, s1);
    call.move(a1, s3);
    if (call.callGuest(8, kFireCurrentWeapon, kFired)) return;
fired:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->cloaked)));
    as<Vehicle>(vehicle)->firedThisFrame = call.reg(s0);
    if (call.reg64(v0) == 0)
        goto machineGun;
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicle)->cs;
        // type: hierCsPool HierCsPool
        const uint64_t s3Value7 = call.reg64(s3);
        as<Vehicle>(vehicle)->cloakTime = 0;
        as<Vehicle>(vehicle)->cloaked = 0;
        as<HierCsPool>(hierCsPool)->drawMe = call.reg(s0);
        const uint32_t shadowCs = as<Vehicle>(vehicle)->shadowCs;
        as<HierCsPool>(shadowCs)->drawMe = call.reg(s0);
        call.leave(v0, shadowCs);
        call.leave(v1, hierCsPool);
        call.leave64(a0, s3Value7);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kShadow2ndOnOff, kShadowOff)) return;
shadowOff:
    call.leave(a0, as<Vehicle>(vehicle)->cloakFx);
    if (call.callGuest(8, kParticleKillFx, kFxKilled)) return;
fxKilled:
    {
        vehicleKind2 = as<Vehicle>(vehicle)->vehicleKind;
        as<Vehicle>(vehicle)->cloakFx = 0xffffffffu;
        call.leave(v0, 0x100);
        call.leave(v1, 0xffffffffu);
        call.leave(a0, vehicleKind2);
    }
    if (wide(vehicleKind2) != 0x100ull)
        goto machineGun;
    call.leave(v0, as<Launcher>(self)->towHook);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->drawMe = call.reg(s0);
    goto machineGun;
noAmmo:
    call.leave(fp, self + 8);
    call.leave(s5, self + 0x770);
machineGun:
    call.move(a0, s1);
machineGunCall:
    call.move(a1, s3);
    if (call.callGuest(8, kFireMachineGun, kMachineGunDone)) return;
machineGunDone:
    call.leave(v0, as<Launcher>(self)->zoomiesActive);
    call.move(a0, s1);
    if (call.reg64(v0) != 0)
    {
        call.move(a1, s3);
        if (call.callGuest(8, kUpdateZoomies, kZoomiesDone)) return;
    }
zoomiesDone:
    {
        const uint32_t weapon6 = as<Launcher>(self)->weapon;
        fireTimer4 = as<Launcher>(self)->fireTimer;
        const uint32_t a1Value13 = weapon6 << 2;
        // type: fp Launcher 0x8
        const uint32_t v1Value10 = call.reg(fp) + a1Value13;
        const uint32_t weaponDelay4 = element<&Launcher::weaponDelay>(v1Value10);
        v0Value26 = static_cast<uint32_t>(static_cast<int32_t>(weaponDelay4) >> 1);
        call.leave(v0, v0Value26);
        call.leave(v1, v1Value10);
        call.leave(a0, fireTimer4);
        call.leave(a1, a1Value13);
        call.leave(a2, weapon6);
    }
    if (wide(fireTimer4) != wide(v0Value26))
    {
        as<Launcher>(self)->copLaserOnTarget = 0;
        goto kindUpdates;
    }
    {
        const uint32_t ammoTable3 = as<LauncherUpdateLauncherFrame>(call.sp())->ammoTable;
        const uint32_t launcher2 = ammoTable3 + call.reg(a1);
        weaponAmmo6 = as<Launcher>(launcher2 - 0x18c)->weaponAmmo[2];
        call.leave(v0, launcher2);
        call.leave(v1, weaponAmmo6);
    }
    if (wide(weaponAmmo6) == 0)
    {
        as<Launcher>(self)->copLaserOnTarget = 0;
        goto kindUpdates;
    }
    call.leave(v0, as<Launcher>(self)->gasCanOut);
    if (call.reg64(v0) != 0)
    {
        as<Launcher>(self)->copLaserOnTarget = 0;
        goto kindUpdates;
    }
    call.leave(v0, as<Launcher>(self)->specialActive);
    if (call.reg64(v0) != 0)
    {
        as<Launcher>(self)->copLaserOnTarget = 0;
        goto kindUpdates;
    }
    {
        f[12] = 0x3f800000u;
        const uint64_t s1Value4 = call.reg64(s1);
        const uint64_t s3Value8 = call.reg64(s3);
        call.leave(at, 0x3f800000);
        call.leave64(a0, s1Value4);
        call.leave64(a1, s3Value8);
    }
    if (call.callGuest(8, kStartAnimation, kReloadStarted)) return;
reloadStarted:
    as<Launcher>(self)->copLaserOnTarget = 0;
kindUpdates:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    {
        const bool c = call.reg64(a0) != 0x60ull;
        call.leave(v0, 0x80);
        if (c)
            goto kind80;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave(v0, 0x80);
        if (c)
            goto kind80;
    }
    call.leave(v0, as<Launcher>(self)->weaponAmmo[1]);
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, 0x80);
        if (c)
            goto kind80;
    }
    call.move(a0, s1);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateCopSUV, kCopSuvDone)) return;
copSuvDone:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(v0, 0x80);
kind80:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0xc0);
        if (c)
            goto kindC0;
    }
    call.move(a0, s1);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateSpectre, kSpectreDone)) return;
spectreDone:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(v0, 0xc0);
kindC0:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0xe0);
        if (c)
            goto kindE0;
    }
    call.move(a0, s1);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateSweetTooth, kSweetToothDone)) return;
sweetToothDone:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(v0, 0xe0);
kindE0:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0xa0);
        if (c)
            goto kindA0;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave(v0, 0xa0);
        if (c)
            goto kindA0;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->frozen)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Launcher>(self)->specialPartDelay);
        goto kindE0CountDown;
    }
    as<Launcher>(self)->fireTimer = 0;
    goto kindE0Done;
kindE0CountDown:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (c)
            goto kindE0Check60;
    }
    as<Launcher>(self)->specialPartDelay = call.reg(v0);
    if (call.reg64(v0) != 0)
        goto kindE0Check60;
    call.leave(s0, call.sp() + offsetof(LauncherUpdateLauncherFrame, animHandle));
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.move(a0, s0);
    call.leave(a1, 0xfab);
    call.leave(a3, 4);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0PartHandle)) return;
kindE0PartHandle:
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kKindE0PartStarted)) return;
kindE0PartStarted:
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kGetWeaponMapping, kKindE0Mapped)) return;
kindE0Mapped:
    {
        const uint32_t v0Value28 = call.reg(v0) << 2;
        const uint32_t launcher3 = self + v0Value28;
        const uint32_t weaponNode2 = as<Launcher>(launcher3 - 0x4)->weaponNode[1];
        call.leave(v0, launcher3);
        call.leave(a0, weaponNode2);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kKindE0Check60)) return;
kindE0Check60:
    call.leave(v0, as<Launcher>(self)->specialActive);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
        goto kindE0End;
    }
    call.leave(v1, as<Launcher>(self)->specialReadyFrames);
    call.leave(v0, 0x3c);
    if (call.reg64(v1) != 0x3cull)
    {
        call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
        goto kindE0End;
    }
    call.leave(s0, call.sp() + offsetof(LauncherUpdateLauncherFrame, animHandle));
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.move(a0, s0);
    call.leave(a1, 0xfab);
    call.leave(a3, 4);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0PauseHandle)) return;
kindE0PauseHandle:
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationPause, kKindE0Paused)) return;
kindE0Paused:
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.move(a0, s0);
    call.leave(a1, 0xfab);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0StartHandle)) return;
kindE0StartHandle:
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kKindE0Done)) return;
kindE0Done:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
kindE0End:
    call.leave(v0, 0xa0);
kindA0:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x100);
        if (c)
            goto kind100;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave(v0, 0xa0);
        if (c)
            goto kindA0Sound;
    }
    call.leave(v0, as<Launcher>(self)->weaponAmmo[1]);
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, 0xa0);
        if (c)
            goto kindA0Sound;
    }
    {
        const uint32_t specialReadyFrames = as<Launcher>(self)->specialReadyFrames;
        v0Value30 = static_cast<int64_t>(wide(specialReadyFrames)) < 61;
    }
    {
        const bool c = wide(v0Value30) != 0;
        call.leave(v0, 0xa0);
        if (c)
            goto kindA0Sound;
    }
    call.move(a0, s1);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateDerby, kDerbyDone)) return;
derbyDone:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(v0, 0xa0);
kindA0Sound:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x100);
        if (c)
            goto kind100;
    }
    call.move(a0, s7);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateDerbySpecialSound, kDerbySoundDone)) return;
derbySoundDone:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(v0, 0x100);
kind100:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x1e0);
        if (c)
            goto kind1e0;
    }
    call.move(a0, s1);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateTowTruck, kTowTruckDone)) return;
towTruckDone:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(v0, 0x1e0);
kind1e0:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x220);
        if (c)
            goto kind220;
    }
    call.move(a0, s1);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateMinion, kMinionDone)) return;
minionDone:
    call.leave(a0, as<Vehicle>(vehicle)->vehicleKind);
    call.leave(v0, 0x220);
kind220:
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->frozen)));
        goto countBc;
    }
    call.move(a0, s1);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateTanker, kTankerDone)) return;
tankerDone:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->frozen)));
countBc:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->specialActive);
        goto special;
    }
    {
        const uint32_t specialReadyFrames2 = as<Launcher>(self)->specialReadyFrames;
        const uint32_t specialReadyFrames3 = specialReadyFrames2 + 1;
        as<Launcher>(self)->specialReadyFrames = specialReadyFrames3;
        const uint32_t specialActive = as<Launcher>(self)->specialActive;
        call.leave(v0, specialActive);
    }
special:
    call.move(a0, s1);
    if (call.reg64(v0) != 0)
    {
        call.move(a1, s3);
        if (call.callGuest(8, kUpdateSpecial, kSpecialDone)) return;
    }
specialDone:
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 8);
    if (call.reg64(v1) != 8ull)
    {
        call.leave(v0, as<Launcher>(self)->envAttackRunning);
        goto envWeapon;
    }
    call.leave(v0, as<Launcher>(self)->weaponAmmo[8]);
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, as<Launcher>(self)->envAttackRunning);
        if (c)
            goto envWeapon;
    }
    call.move(a0, s1);
    if (call.reg64(v0) != 0)
        goto envWeaponCall;
    call.leave(a1, 8);
    if (call.callGuest(8, kGetWeaponMapping, kWeapon8Mapped)) return;
weapon8Mapped:
    call.leave(v1, 0xc);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xcu));
    {
        const uint32_t v0Value32 = call.reg(v0) + 0x820;
        const uint32_t a0Value15 = self + v0Value32;
        call.leave(v0, v0Value32);
        call.leave(a0, a0Value15);
    }
    if (call.callGuest(8, kAnimationIsRunning, kWeapon8SlotRunning)) return;
weapon8SlotRunning:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->envAttackRunning);
        goto envWeapon;
    }
    call.leave(s0, self + 0x8e0);
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationIsRunning, kWeapon8ExtraRunning)) return;
weapon8ExtraRunning:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->envAttackRunning);
        goto envWeapon;
    }
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kWeapon8ExtraStarted)) return;
weapon8ExtraStarted:
    call.leave(v0, as<Launcher>(self)->envAttackRunning);
envWeapon:
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto envWeaponDone;
envWeaponCall:
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateEnvWeapon, kEnvWeaponDone)) return;
envWeaponDone:
    call.leave(v0, as<Launcher>(self)->animRequestPending);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Launcher>(self)->specialRecover);
        goto countC4;
    }
    {
        const uint32_t animRequestDelay = as<Launcher>(self)->animRequestDelay;
        animRequestDelay2 = animRequestDelay - 0x1;
        as<Launcher>(self)->animRequestDelay = animRequestDelay2;
        call.leave(v0, animRequestDelay2);
    }
    if (wide(animRequestDelay2) != 0)
        goto checkC0;
    {
        const uint32_t animRequestWeapon = std::bit_cast<uint32_t>(as<Launcher>(self)->animRequestWeapon);
        v0Value34 = static_cast<int64_t>(wide(animRequestWeapon)) < 9;
        call.leave(v0, v0Value34);
        call.leave(a2, animRequestWeapon);
    }
    if (wide(v0Value34) == 0)
    {
        call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
        goto delayedKind;
    }
    call.leave(v0, as<Launcher>(self)->weapon);
    if (call.reg64(a2) != call.reg64(v0))
    {
        as<Launcher>(self)->animRequestPending = 0;
        goto checkC0;
    }
    call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
delayedKind:
    {
        const bool c = call.reg64(v1) != 0x1c0ull;
        call.leave(v0, 0x100);
        if (c)
            goto delayedNot1c0;
    }
    {
        const bool c = call.reg64(a2) != 0x14ull;
        call.leave(v0, 1);
        if (c)
            goto delayedStart;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    if (call.reg64(v1) != call.reg64(v0))
    {
        as<Launcher>(self)->animRequestPending = 0;
        goto checkC0;
    }
    {
        f[12] = 0x3f800000u;
        const uint64_t s1Value5 = call.reg64(s1);
        const uint64_t s3Value9 = call.reg64(s3);
        call.leave(at, 0x3f800000);
        call.leave64(a0, s1Value5);
        call.leave64(a1, s3Value9);
        call.leave(a2, 0x14);
    }
    if (call.callGuest(8, kStartAnimation, kDelayedKind1c0)) return;
delayedKind1c0:
    as<Launcher>(self)->animRequestPending = 0;
    goto checkC0;
delayedNot1c0:
    call.move(a0, s1);
    if (call.reg64(v1) != call.reg64(v0))
        goto delayedPlainStart;
    call.leave(v0, 0x1e);
    if (call.reg64(a2) != 0x1eull)
        goto delayedStart;
    {
        const uint32_t weapon7 = as<Launcher>(self)->weapon;
        const uint32_t v0Value35 = weapon7 - 0x2;
        v0Value36 = wide(v0Value35) < 0x2ull;
        call.leave(v1, weapon7);
    }
    {
        const bool c = wide(v0Value36) != 0;
        call.leave(v0, 5);
        if (!c)
        {
            if (call.reg64(v1) != call.reg64(v0))
            {
                as<Launcher>(self)->animRequestPending = 0;
                goto checkC0;
            }
        }
    }
delayedKind100Start:
    {
        f[12] = 0x3f800000u;
        const uint64_t s1Value6 = call.reg64(s1);
        const uint64_t s3Value10 = call.reg64(s3);
        call.leave(at, 0x3f800000);
        call.leave64(a0, s1Value6);
        call.leave64(a1, s3Value10);
        call.leave(a2, 0x1e);
    }
    if (call.callGuest(8, kStartAnimation, kDelayedKind100)) return;
delayedKind100:
    as<Launcher>(self)->animRequestPending = 0;
    goto checkC0;
delayedStart:
    {
        f[12] = 0x3f800000u;
        const uint64_t s1Value7 = call.reg64(s1);
        const uint64_t s3Value11 = call.reg64(s3);
        call.leave(at, 0x3f800000);
        call.leave64(a0, s1Value7);
        call.leave64(a1, s3Value11);
    }
    if (call.callGuest(8, kStartAnimation, kDelayedOther)) return;
delayedOther:
    as<Launcher>(self)->animRequestPending = 0;
    goto checkC0;
delayedPlainStart:
    {
        f[12] = 0x3f800000u;
        const uint64_t s3Value12 = call.reg64(s3);
        call.leave(at, 0x3f800000);
        call.leave64(a1, s3Value12);
    }
    if (call.callGuest(8, kStartAnimation, kDelayedPlain)) return;
delayedPlain:
    as<Launcher>(self)->animRequestPending = 0;
checkC0:
    call.leave(v0, as<Launcher>(self)->specialRecover);
countC4:
    call.move(a0, s7);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t specialRecoverTimer = as<Launcher>(self)->specialRecoverTimer;
            specialRecoverTimer2 = specialRecoverTimer - 0x1;
            as<Launcher>(self)->specialRecoverTimer = specialRecoverTimer2;
            call.leave(v0, specialRecoverTimer2);
        }
        if (wide(specialRecoverTimer2) != 0)
            goto sounds;
        as<Launcher>(self)->specialRecover = 0;
        call.move(a0, s7);
    }
sounds:
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateLauncherSound, kLauncherSoundDone)) return;
launcherSoundDone:
    call.move(a0, s5);
    if (call.callGuest(8, kUpdateAnimationSound, kAnimationSoundDone)) return;
animationSoundDone:
    return finish();
}
TMB_RESUMES(0x147260, 0x1472c0u, 0x1472d4u, 0x1472e8u, 0x1472fcu, 0x14730cu, 0x147310u, 0x147340u, 0x147344u, 0x147360u, 0x14739cu, 0x1473a8u, 0x1473acu, 0x1473f0u, 0x1473f4u, 0x14743cu, 0x147454u, 0x14746cu, 0x147484u, 0x14748cu, 0x147490u, 0x1474bcu, 0x1474c8u, 0x1474fcu, 0x147510u, 0x14757cu, 0x14758cu, 0x147594u, 0x1475a4u, 0x1475c0u, 0x1475e0u, 0x1475e8u, 0x1475f0u, 0x147624u, 0x147698u, 0x1476c0u, 0x1476c4u, 0x1476d0u, 0x1476fcu, 0x147718u, 0x147720u, 0x147734u, 0x14773cu, 0x147740u, 0x147790u, 0x147794u, 0x147798u, 0x1477fcu, 0x147804u, 0x147858u, 0x14787cu, 0x147880u, 0x147888u, 0x14789cu, 0x1478b8u, 0x1478c0u, 0x1478d0u, 0x147900u, 0x147918u, 0x14792cu, 0x147934u, 0x147944u, 0x147960u, 0x147978u, 0x14798cu, 0x147994u, 0x1479a0u, 0x1479a8u, 0x1479bcu, 0x1479c0u, 0x1479c4u, 0x147a10u, 0x147a2cu, 0x147a54u, 0x147a60u, 0x147a78u, 0x147a8cu, 0x147a9cu, 0x147aacu, 0x147ad8u, 0x147ae0u, 0x147b04u, 0x147b10u, 0x147b28u, 0x147b2cu, 0x147b64u, 0x147bb4u, 0x147bbcu, 0x147bc8u, 0x147bccu, 0x147bd0u, 0x147bd4u, 0x147c04u, 0x147c28u, 0x147c40u, 0x147c4cu, 0x147c50u, 0x147ca8u, 0x147cb0u, 0x147cc8u, 0x147cf4u, 0x147cf8u, 0x147d08u, 0x147d14u, 0x147d44u, 0x147d4cu, 0x147d6cu, 0x147d74u, 0x147d78u, 0x147d80u, 0x147d94u, 0x147df4u, 0x147df8u, 0x147e30u, 0x147e38u, 0x147e4cu, 0x147e54u, 0x147e68u, 0x147e70u, 0x147e9cu, 0x147ec4u, 0x147ed0u, 0x147edcu, 0x147ef0u, 0x147f24u, 0x147f2cu, 0x147f40u, 0x147f4cu, 0x147f50u, 0x147f54u, 0x147f94u, 0x147f9cu, 0x147fb0u, 0x147fb8u, 0x147fccu, 0x147fd4u, 0x147fe8u, 0x147ff0u, 0x148004u, 0x148008u, 0x148020u, 0x148030u, 0x14805cu, 0x148070u, 0x148084u, 0x148098u, 0x14809cu, 0x1480a4u, 0x1480acu, 0x1480e8u, 0x148124u, 0x14812cu, 0x14815cu, 0x148174u, 0x14817cu, 0x148190u, 0x148198u, 0x1481a8u, 0x1481acu, 0x1481b0u, 0x1481d0u, 0x1481d8u, 0x1481e0u);
TMB_WAITS(0x147260);

// void Launcher::UpdateWeaponToggle(Vehicle *car): steps the selected weapon (launcher +0, 1..8) when a toggle
// button is released. car +0x584 is this frame's control block, car +0x596 the previous one; byte +0xd steps back,
// +0xe forward (a button that went from pressed to released; both held does nothing). With the car's byte +0x47e set
// the launcher's +0xa0 counts frames and the toggle waits until it reaches 20 (else +0xa0 = 0). Nothing happens while
// the car's +0x2098 is 2, the launcher's +0x240 is set or (+0x27c set and the car's kind +0x20a8 not 0x180).
// On a step: kind 0x20 with weapon 1 terminateChargerSpecialChargeUpSound(+0x6e0), kind 0x60 with weapon 1
// stopLaserSound(+0x6e0); with +0x214 set (a skill shot charging) +0x214/+0x21c/+0x220 = 0, +0x218 =
// SKILL_RETICLE_TIME * 60, +0x224 = SKILL_INSIDE_RETICLE_TIME * 60, TheGame::DecrementWeaponCount(game, car, 5)
// (0x1515a8) and playOverchargeSound(+0x6e0, car). The weapon then steps (wrapping 1..8) over those whose count
// (+0x184 + 4 * weapon) is <= 0, back to the old one at most (checkpointed loops). If the new weapon's count is 0 the
// old one is reversed (ReverseAnimation(launcher, car, weapon, 1, 2.0)). Otherwise: +0x2fc set and the new weapon
// not 1: RequestAnimation(launcher, weapon, 0xf0) and, unless animationIsRunning(+0x910),
// triggerSweettoothFoldingInSound; the three animations +0x910, +0x928, +0x934 at speed 2 run backwards
// (animationSetSpeed, animationStartReverse), +0x300 = 1, +0x2fc = 0. +0x300 set and the new weapon 1:
// RequestAnimation(launcher, 1, 0xf0), the same three at speed 1 forwards, +0x2fc = 1, +0x300 = 0. Else
// StartAnimation(launcher, car, weapon (4 when weapon 4 with +0x268 set and +0x194 >= 2; that case skipped when
// +0x194 < 2), 1.0), then startAnimationSound(+0x770, car, the 12 bytes at +0x820 + 12 * GetWeaponMapping(launcher,
// weapon) copied to the stack, weapon). Then the old weapon's animation is reversed (ReverseAnimation(launcher, car,
// old, 1, 2.0)) when it differs; landing on weapon 5 plays triggerSkillReticleSound(+0x6e0, car) when +0x10c is 11
// and triggerSkillSatReticleSound when +0x10c is 12. Stepping forward also clears +0xcc when a weapon was found.
// s2 the launcher, s4 the car, s7 car +0x584, fp car +0x596, s5 the old weapon, s3 the new weapon, s0/s1/s3 animation
// slots, f20 the speed (saved at sp + 0xb0).
TMB_ROUTINE(0x148210, "UpdateWeaponToggle__8LauncherP7Vehicle", calls, none)
{
    uint32_t v0Value18;
    uint32_t weapon8;
    uint32_t v0Value9;
    uint32_t v1Value;
    uint32_t v1Value2;
    uint32_t weapon2;
    uint32_t weapon3;
    uint32_t weapon5;
    uint32_t weapon6;
    uint32_t weaponAmmo;
    uint32_t weaponAmmo2;
    uint32_t weaponAmmo3;
    uint32_t weaponAmmo5;
    uint32_t weaponAmmo6;
    uint32_t weaponAmmo7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetWeaponMapping = 0x14c140, kRequestAnimation = 0x14c1e0, kStartAnimation = 0x14c1f8, kReverseAnimation = 0x14c958, kDecrementWeaponCount = 0x1515a8, kStartAnimationSound = 0x16a188, kStopLaserSound = 0x17bba0, kTriggerSweettoothFoldingInSound = 0x17be30, kTriggerSkillSatReticleSound = 0x17c850, kTerminateChargerSpecialChargeUpSound = 0x17cdb0, kPlayOverchargeSound = 0x17cde0, kTriggerSkillReticleSound = 0x17d050, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationSetSpeed = 0x1be2e0, kAnimationIsRunning = 0x1be660, kBackChargeSoundEnded = 0x148300, kBackLaserStopped = 0x148328, kBackSkillCounted = 0x148368, kBackStep = 0x148374, kBackFoldRequested = 0x14842c, kBackFoldRunning = 0x148434, kBackFoldSound = 0x148448, kBackFoldSpeedA = 0x148464, kBackFoldA = 0x148470, kBackFoldSpeedB = 0x14847c, kBackFoldB = 0x148488, kBackFoldSpeedC = 0x148494, kBackFoldC = 0x1484a0, kBackUnfoldRequested = 0x1484d4, kBackUnfoldSpeedA = 0x1484e4, kBackUnfoldA = 0x1484f4, kBackUnfoldSpeedB = 0x148504, kBackUnfoldB = 0x148510, kBackUnfoldSpeedC = 0x14851c, kBackUnfoldC = 0x148528, kBackWeapon4Started = 0x148570, kBackWeapon4Mapped = 0x148580, kBackWeapon4Sound = 0x1485b8, kBackStarted = 0x1485d8, kBackMapped = 0x1485e4, kBackSound = 0x14861c, kBackEmptyReversed = 0x148644, kBackOldReversed = 0x148668, kBackSkillSound = 0x148690, kCheckForward = 0x1486b8, kFwdChargeSoundEnded = 0x1486f8, kFwdLaserStopped = 0x148720, kFwdSkillCounted = 0x148760, kFwdStep = 0x14876c, kFwdFoldRequested = 0x148830, kFwdFoldRunning = 0x148838, kFwdFoldSound = 0x14884c, kFwdFoldSpeedA = 0x148868, kFwdFoldA = 0x148874, kFwdFoldSpeedB = 0x148880, kFwdFoldB = 0x14888c, kFwdFoldSpeedC = 0x148898, kFwdFoldC = 0x1488a4, kFwdUnfoldRequested = 0x1488d8, kFwdUnfoldSpeedA = 0x1488e8, kFwdUnfoldA = 0x1488f8, kFwdUnfoldSpeedB = 0x148908, kFwdUnfoldB = 0x148914, kFwdUnfoldSpeedC = 0x148920, kFwdUnfoldC = 0x14892c, kFwdWeapon4Started = 0x148974, kFwdWeapon4Mapped = 0x148984, kFwdWeapon4Sound = 0x1489bc, kFwdStarted = 0x1489dc, kFwdMapped = 0x1489e8, kFwdSound = 0x148a20, kFwdEmptyReversed = 0x148a48, kFwdOldReversed = 0x148a6c, kFwdSkillSound = 0x148a94, kDone = 0x148abc, kBackSkipEmpty = 0x1483b8, kFwdSkipEmpty = 0x1487b0, kCheckHeldCount = 0x148250, kNotHeld = 0x148274, kCheckState = 0x14827c, kCheckBusy = 0x1482a4, kCheckBack = 0x1482c4, kBackNotKind20 = 0x148308, kBackCheckSkill = 0x14832c, kBackPicked = 0x14838c, kBackWrapped = 0x1483c4, kBackSame = 0x1483e8, kBackSameIndex = 0x1483ec, kBackLoadCount = 0x1483f0, kBackHasAmmo = 0x148400, kBackNotFolding = 0x1484ac, kBackNotUnfolding = 0x148534, kBackStartPlain = 0x1485c0, kBackEmpty = 0x148624, kBackReverseOld = 0x148648, kBackNotSkill = 0x148694, kCheckForwardButton = 0x1486bc, kFwdNotKind20 = 0x148700, kFwdCheckSkill = 0x148724, kFwdPicked = 0x148788, kFwdWrapped = 0x1487c0, kFwdHasAmmo = 0x1487dc, kFwdSame = 0x1487ec, kFwdSameIndex = 0x1487f0, kFwdLoadCount = 0x1487f4, kFwdNotFolding = 0x1488b0, kFwdNotUnfolding = 0x148938, kFwdStartPlain = 0x1489c4, kFwdEmpty = 0x148a28, kFwdReverseOld = 0x148a4c, kFwdNotSkill = 0x148a98, kRestoreFp = 0x148ac0, kRestoreRest = 0x148ac4
    };
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCheckHeldCount:
        goto checkHeldCount;
    case kNotHeld:
        goto notHeld;
    case kCheckState:
        goto checkState;
    case kCheckBusy:
        goto checkBusy;
    case kCheckBack:
        goto checkBack;
    case kBackChargeSoundEnded:
        goto backChargeSoundEnded;
    case kBackNotKind20:
        goto backNotKind20;
    case kBackLaserStopped:
        goto backLaserStopped;
    case kBackCheckSkill:
        goto backCheckSkill;
    case kBackSkillCounted:
        goto backSkillCounted;
    case kBackStep:
        goto backStep;
    case kBackPicked:
        goto backPicked;
    case kBackSkipEmpty:
        goto backSkipEmpty;
    case kBackWrapped:
        goto backWrapped;
    case kBackSame:
        goto backSame;
    case kBackSameIndex:
        goto backSameIndex;
    case kBackLoadCount:
        goto backLoadCount;
    case kBackHasAmmo:
        goto backHasAmmo;
    case kBackFoldRequested:
        goto backFoldRequested;
    case kBackFoldRunning:
        goto backFoldRunning;
    case kBackFoldSound:
        goto backFoldSound;
    case kBackFoldSpeedA:
        goto backFoldSpeedA;
    case kBackFoldA:
        goto backFoldA;
    case kBackFoldSpeedB:
        goto backFoldSpeedB;
    case kBackFoldB:
        goto backFoldB;
    case kBackFoldSpeedC:
        goto backFoldSpeedC;
    case kBackFoldC:
        goto backFoldC;
    case kBackNotFolding:
        goto backNotFolding;
    case kBackUnfoldRequested:
        goto backUnfoldRequested;
    case kBackUnfoldSpeedA:
        goto backUnfoldSpeedA;
    case kBackUnfoldA:
        goto backUnfoldA;
    case kBackUnfoldSpeedB:
        goto backUnfoldSpeedB;
    case kBackUnfoldB:
        goto backUnfoldB;
    case kBackUnfoldSpeedC:
        goto backUnfoldSpeedC;
    case kBackUnfoldC:
        goto backUnfoldC;
    case kBackNotUnfolding:
        goto backNotUnfolding;
    case kBackWeapon4Started:
        goto backWeapon4Started;
    case kBackWeapon4Mapped:
        goto backWeapon4Mapped;
    case kBackWeapon4Sound:
        goto backWeapon4Sound;
    case kBackStartPlain:
        goto backStartPlain;
    case kBackStarted:
        goto backStarted;
    case kBackMapped:
        goto backMapped;
    case kBackSound:
        goto backSound;
    case kBackEmpty:
        goto backEmpty;
    case kBackEmptyReversed:
        goto backEmptyReversed;
    case kBackReverseOld:
        goto backReverseOld;
    case kBackOldReversed:
        goto backOldReversed;
    case kBackSkillSound:
        goto backSkillSound;
    case kBackNotSkill:
        goto backNotSkill;
    case kCheckForward:
        goto checkForward;
    case kCheckForwardButton:
        goto checkForwardButton;
    case kFwdChargeSoundEnded:
        goto fwdChargeSoundEnded;
    case kFwdNotKind20:
        goto fwdNotKind20;
    case kFwdLaserStopped:
        goto fwdLaserStopped;
    case kFwdCheckSkill:
        goto fwdCheckSkill;
    case kFwdSkillCounted:
        goto fwdSkillCounted;
    case kFwdStep:
        goto fwdStep;
    case kFwdPicked:
        goto fwdPicked;
    case kFwdSkipEmpty:
        goto fwdSkipEmpty;
    case kFwdWrapped:
        goto fwdWrapped;
    case kFwdHasAmmo:
        goto fwdHasAmmo;
    case kFwdSame:
        goto fwdSame;
    case kFwdSameIndex:
        goto fwdSameIndex;
    case kFwdLoadCount:
        goto fwdLoadCount;
    case kFwdFoldRequested:
        goto fwdFoldRequested;
    case kFwdFoldRunning:
        goto fwdFoldRunning;
    case kFwdFoldSound:
        goto fwdFoldSound;
    case kFwdFoldSpeedA:
        goto fwdFoldSpeedA;
    case kFwdFoldA:
        goto fwdFoldA;
    case kFwdFoldSpeedB:
        goto fwdFoldSpeedB;
    case kFwdFoldB:
        goto fwdFoldB;
    case kFwdFoldSpeedC:
        goto fwdFoldSpeedC;
    case kFwdFoldC:
        goto fwdFoldC;
    case kFwdNotFolding:
        goto fwdNotFolding;
    case kFwdUnfoldRequested:
        goto fwdUnfoldRequested;
    case kFwdUnfoldSpeedA:
        goto fwdUnfoldSpeedA;
    case kFwdUnfoldA:
        goto fwdUnfoldA;
    case kFwdUnfoldSpeedB:
        goto fwdUnfoldSpeedB;
    case kFwdUnfoldB:
        goto fwdUnfoldB;
    case kFwdUnfoldSpeedC:
        goto fwdUnfoldSpeedC;
    case kFwdUnfoldC:
        goto fwdUnfoldC;
    case kFwdNotUnfolding:
        goto fwdNotUnfolding;
    case kFwdWeapon4Started:
        goto fwdWeapon4Started;
    case kFwdWeapon4Mapped:
        goto fwdWeapon4Mapped;
    case kFwdWeapon4Sound:
        goto fwdWeapon4Sound;
    case kFwdStartPlain:
        goto fwdStartPlain;
    case kFwdStarted:
        goto fwdStarted;
    case kFwdMapped:
        goto fwdMapped;
    case kFwdSound:
        goto fwdSound;
    case kFwdEmpty:
        goto fwdEmpty;
    case kFwdEmptyReversed:
        goto fwdEmptyReversed;
    case kFwdReverseOld:
        goto fwdReverseOld;
    case kFwdOldReversed:
        goto fwdOldReversed;
    case kFwdSkillSound:
        goto fwdSkillSound;
    case kFwdNotSkill:
        goto fwdNotSkill;
    case kDone:
        goto done;
    case kRestoreFp:
        goto restoreFp;
    case kRestoreRest:
        goto restoreRest;
    default:
        return;
    }
    call.open64(0xc0, {{fp, 0x90}, {s7, 0x80}, {s4, 0x50}, {s2, 0x30}, {ra, 0xa0}, {s6, 0x70}, {s5, 0x60}, {s3, 0x40}, {s1, 0x20}, {s0, 0x10}});
    {
        const uint64_t vehicle = call.reg64(a1);
        const uint64_t a0Value = call.reg64(a0);
        const uint32_t s7Value = static_cast<uint32_t>(vehicle) + 0x584;
        as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedF20 = f[20];
        const uint64_t flags478Byte6 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->flags478Byte6));
        call.leave64(v0, flags478Byte6);
        call.leave64(s2, a0Value);
        self = call.reg(s2);
        call.leave64(s4, vehicle);
        vehicleSaved = call.reg(s4);
        call.leave(s7, s7Value);
    }
checkHeldCount:
    call.leave(fp, vehicleSaved + 0x596);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t toggleWait = as<Launcher>(self)->toggleWait;
            const uint32_t toggleWait2 = toggleWait + 1;
            v1Value = static_cast<int64_t>(wide(toggleWait2)) < 20;
            as<Launcher>(self)->toggleWait = toggleWait2;
            call.leave(v0, toggleWait2);
            call.leave(v1, v1Value);
        }
        if (wide(v1Value) != 0)
            goto done;
        call.leave(v1, as<Vehicle>(vehicleSaved)->weaponToggleBlock);
        goto checkState;
    }
notHeld:
    as<Launcher>(self)->toggleWait = 0;
    call.leave(v1, as<Vehicle>(vehicleSaved)->weaponToggleBlock);
checkState:
    call.leave(v0, 2);
    call.leave64(ra, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 2ull)
        goto restoreFp;
    call.leave(a0, as<Vehicle>(call.reg(s7) - 0x584)->padButtonsByte1);
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, as<Launcher>(self)->satellitesOut);
        goto checkBusy;
    }
    call.leave(v0, as<Vehicle>(call.reg(s7) - 0x584)->padButtonsByte2);
    if (call.reg64(v0) != 0)
    {
        call.leave64(fp, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedFp);
        goto restoreRest;
    }
    call.leave(v0, as<Launcher>(self)->satellitesOut);
checkBusy:
    if (call.reg64(v0) != 0)
    {
        call.leave64(ra, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedRa);
        goto restoreFp;
    }
    call.leave(v0, as<Launcher>(self)->specialActive);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x180);
        if (!c)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
            if (call.reg64(v1) != call.reg64(v0))
            {
                call.leave64(ra, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedRa);
                goto restoreFp;
            }
        }
    }
checkBack:
    if (call.reg64(a0) != 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(s7) - 0x584)->padButtonsByte2);
        goto checkForwardButton;
    }
    call.leave(v0, as<Vehicle>(call.reg(fp) - 0x596)->prevMask400);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto checkForward;
    }
    as<Launcher>(self)->specialReadyFrames = 0;
    call.leave(a0, as<Vehicle>(vehicleSaved)->vehicleKind);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x60);
        if (c)
            goto backNotKind20;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave(v0, 0x60);
        if (c)
            goto backNotKind20;
    }
    call.leave(a0, self + 0x6e0);
    if (call.callGuest(8, kTerminateChargerSpecialChargeUpSound, kBackChargeSoundEnded)) return;
backChargeSoundEnded:
    call.leave(v0, as<Launcher>(self)->skillShotCharging);
    goto backCheckSkill;
backNotKind20:
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v0, as<Launcher>(self)->skillShotCharging);
        goto backCheckSkill;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        call.leave(v0, as<Launcher>(self)->skillShotCharging);
        goto backCheckSkill;
    }
    call.leave(a0, self + 0x6e0);
    if (call.callGuest(8, kStopLaserSound, kBackLaserStopped)) return;
backLaserStopped:
    call.leave(v0, as<Launcher>(self)->skillShotCharging);
backCheckSkill:
    call.leave(v1, sdata->SKILL_RETICLE_TIME);
    if (call.reg64(v0) == 0)
        goto backStep;
    call.leave(a0, 0x3c);
    call.leave(v0, sdata->SKILL_INSIDE_RETICLE_TIME);
    call.move(a1, s4);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x3cu));
    as<Launcher>(self)->skillShotCharging = 0;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x3cu));
    as<Launcher>(self)->skillTargetInReticle = 0;
    as<Launcher>(self)->skillInsideTime = 0;
    call.leave(a2, 5);
    call.leave(a0, sdata->game);
    as<Launcher>(self)->skillReticleTimer = call.reg(v1);
    as<Launcher>(self)->skillInsideTimeMax = call.reg(v0);
    if (call.callGuest(8, kDecrementWeaponCount, kBackSkillCounted)) return;
backSkillCounted:
    call.leave(a0, self + 0x6e0);
    call.move(a1, s4);
    if (call.callGuest(8, kPlayOverchargeSound, kBackStep)) return;
backStep:
    {
        const uint32_t weapon = as<Launcher>(self)->weapon;
        weapon8 = weapon - 0x1;
        as<Launcher>(self)->weapon = weapon8;
        call.leave(v0, weapon8);
        call.leave(s5, weapon);
    }
    if (static_cast<int64_t>(wide(weapon8)) <= 0)
    {
        as<Launcher>(self)->weapon = 8u;
    }
backPicked:
    {
        weapon2 = as<Launcher>(self)->weapon;
        const uint32_t v0Value3 = weapon2 << 2;
        call.leave(v0, v0Value3);
        call.leave(s3, weapon2);
    }
    if (call.reg64(s5) == wide(weapon2))
        goto backSame;
    {
        const uint32_t a0Value2 = self + 0x184;
        const uint32_t launcher4 = a0Value2 + call.reg(v0);
        weaponAmmo = as<Launcher>(launcher4 - 0x188)->weaponAmmo[1];
        call.leave(v0, launcher4);
        call.leave(v1, weaponAmmo);
        call.leave(a0, a0Value2);
        call.leave(a2, 8);
    }
    if (static_cast<int64_t>(wide(weaponAmmo)) > 0)
        goto backHasAmmo;
    call.move(a1, a0);
    call.leave(v0, call.reg(s3) - 0x1);
backSkipEmpty:
    as<Launcher>(self)->weapon = call.reg(v0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
    {
        as<Launcher>(self)->weapon = call.reg(a2);
    }
backWrapped:
    {
        weapon3 = as<Launcher>(self)->weapon;
        const uint32_t v0Value5 = weapon3 << 2;
        call.leave(v0, v0Value5);
        call.leave(s3, weapon3);
    }
    if (call.reg64(s5) == wide(weapon3))
        goto backSameIndex;
    {
        const uint32_t launcher5 = call.reg(a1) + call.reg(v0);
        weaponAmmo2 = as<Launcher>(launcher5 - 0x190)->weaponAmmo[3];
        const uint32_t v0Value7 = call.reg(s3) - 0x1;
        call.leave(v0, v0Value7);
        call.leave(v1, weaponAmmo2);
    }
    if (static_cast<int64_t>(wide(weaponAmmo2)) <= 0)
    {
        if (call.checkpoint(32, kBackSkipEmpty)) return;
        goto backSkipEmpty;
    }
    call.leave(v0, call.reg(s3) << 2);
    goto backLoadCount;
backSame:
    call.leave(a0, self + 0x184);
backSameIndex:
    call.leave(v0, call.reg(s3) << 2);
backLoadCount:
    {
        const uint32_t launcher6 = call.reg(a0) + call.reg(v0);
        weaponAmmo3 = as<Launcher>(launcher6 - 0x190)->weaponAmmo[3];
        call.leave(v0, launcher6);
        call.leave(v1, weaponAmmo3);
    }
    if (wide(weaponAmmo3) == 0)
        goto backEmpty;
backHasAmmo:
    if (call.reg64(s5) == call.reg64(s3))
    {
        call.leave(v0, as<Vehicle>(call.reg(s7) - 0x584)->padButtonsByte2);
        goto checkForwardButton;
    }
    call.leave(v0, as<Launcher>(self)->sweetToothArmed);
    call.leave(s6, 1);
    if (call.reg64(v0) == 0)
        goto backNotFolding;
    call.move(a0, s2);
    if (call.reg64(s3) == call.reg64(s6))
        goto backNotFolding;
    call.move(a1, s3);
    call.leave(a2, 0xf0);
    call.leave(s3, self + 0x910);
    if (call.callGuest(8, kRequestAnimation, kBackFoldRequested)) return;
backFoldRequested:
    call.move(a0, s3);
    if (call.callGuest(8, kAnimationIsRunning, kBackFoldRunning)) return;
backFoldRunning:
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, self + 0x6e0);
        call.move(a1, s4);
        if (call.callGuest(8, kTriggerSweettoothFoldingInSound, kBackFoldSound)) return;
    }
backFoldSound:
    {
        f[20] = 0x40000000u;
        const uint64_t s3Value = call.reg64(s3);
        const uint32_t s0Value = self + 0x928;
        const uint32_t s1Value = self + 0x934;
        f[12] = f[20];
        call.leave(at, 0x40000000);
        call.leave64(a0, s3Value);
        call.leave(s0, s0Value);
        call.leave(s1, s1Value);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kBackFoldSpeedA)) return;
backFoldSpeedA:
    call.move(a0, s3);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kBackFoldA)) return;
backFoldA:
    call.move(a0, s0);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetSpeed, kBackFoldSpeedB)) return;
backFoldSpeedB:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kBackFoldB)) return;
backFoldB:
    f[12] = f[20];
    call.move(a0, s1);
    if (call.callGuest(8, kAnimationSetSpeed, kBackFoldSpeedC)) return;
backFoldSpeedC:
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kBackFoldC)) return;
backFoldC:
    as<Launcher>(self)->sweetToothFolding = call.reg(s6);
    as<Launcher>(self)->sweetToothArmed = 0;
    call.leave(s3, as<Launcher>(self)->weapon);
backNotFolding:
    call.leave(v0, as<Launcher>(self)->sweetToothFolding);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto backNotUnfolding;
    }
    call.move(a0, s2);
    if (call.reg64(s3) != call.reg64(v0))
        goto backReverseOld;
    {
        f[20] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a1, 1);
        call.leave(a2, 0xf0);
    }
    if (call.callGuest(8, kRequestAnimation, kBackUnfoldRequested)) return;
backUnfoldRequested:
    call.leave(s0, self + 0x910);
    call.move(a0, s0);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetSpeed, kBackUnfoldSpeedA)) return;
backUnfoldSpeedA:
    call.leave(s1, self + 0x928);
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kBackUnfoldA)) return;
backUnfoldA:
    call.leave(s0, self + 0x934);
    call.move(a0, s1);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetSpeed, kBackUnfoldSpeedB)) return;
backUnfoldSpeedB:
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kBackUnfoldB)) return;
backUnfoldB:
    f[12] = f[20];
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetSpeed, kBackUnfoldSpeedC)) return;
backUnfoldSpeedC:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kBackUnfoldC)) return;
backUnfoldC:
    as<Launcher>(self)->sweetToothArmed = call.reg(s3);
    as<Launcher>(self)->sweetToothFolding = 0;
    goto backEmptyReversed;
backNotUnfolding:
    call.leave(v0, 4);
    if (call.reg64(s3) != 4ull)
    {
        call.leave(a2, as<Launcher>(self)->weapon);
        goto backStartPlain;
    }
    call.leave(v0, as<Launcher>(self)->gasCanOut);
    if (call.reg64(v0) == 0)
    {
        call.leave(a2, as<Launcher>(self)->weapon);
        goto backStartPlain;
    }
    {
        const uint32_t weaponAmmo4 = as<Launcher>(self)->weaponAmmo[4];
        v0Value9 = static_cast<int64_t>(wide(weaponAmmo4)) < 2;
        const uint64_t s2Value = call.reg64(s2);
        call.leave(v0, v0Value9);
        call.leave64(a0, s2Value);
    }
    if (wide(v0Value9) != 0)
        goto backReverseOld;
    {
        f[12] = 0x3f800000u;
        const uint64_t s4Value = call.reg64(s4);
        call.leave(at, 0x3f800000);
        call.leave64(a1, s4Value);
        call.leave(a2, 4);
    }
    if (call.callGuest(8, kStartAnimation, kBackWeapon4Started)) return;
backWeapon4Started:
    call.leave(s0, self + 0x770);
    call.leave(a1, as<Launcher>(self)->weapon);
    call.move(a0, s2);
    if (call.callGuest(8, kGetWeaponMapping, kBackWeapon4Mapped)) return;
backWeapon4Mapped:
    call.leave(v1, 0xc);
    call.leave(a3, as<Launcher>(self)->weapon);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xcu));
    {
        const uint64_t s4Value9 = call.reg64(s4);
        const uint64_t a2Value = call.reg64(sp);
        const uint32_t animHandle = call.reg(a0) + self;
        const uint64_t t0Value = tmb::decomp::lifted::ldl(call, (animHandle + 0x827), call.reg64(t0));
        const uint64_t t0Value2 = tmb::decomp::lifted::ldr(call, (animHandle + 0x820), t0Value);
        const uint32_t indexWord = as<AnimHandle>(animHandle + 0x820)->indexWord;
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(LauncherUpdateWeaponToggleFrame, animHeadLastByte)), t0Value2);
        tmb::decomp::lifted::sdr(call, call.sp(), t0Value2);
        as<LauncherUpdateWeaponToggleFrame>(call.sp())->animTail = indexWord;
        const uint64_t s0Value5 = call.reg64(s0);
        call.leave(v0, animHandle);
        call.leave64(a0, s0Value5);
        call.leave64(a1, s4Value9);
        call.leave64(a2, a2Value);
        call.leave64(t0, t0Value2);
        call.leave(t1, indexWord);
    }
    if (call.callGuest(8, kStartAnimationSound, kBackWeapon4Sound)) return;
backWeapon4Sound:
    call.leave(s3, as<Launcher>(self)->weapon);
    goto backReverseOld;
backStartPlain:
    {
        const uint64_t s2Value2 = call.reg64(s2);
        f[12] = 0x3f800000u;
        const uint64_t s4Value2 = call.reg64(s4);
        const uint32_t s0Value2 = self + 0x770;
        call.leave(at, 0x3f800000);
        call.leave64(a0, s2Value2);
        call.leave64(a1, s4Value2);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kStartAnimation, kBackStarted)) return;
backStarted:
    call.leave(a1, as<Launcher>(self)->weapon);
    call.move(a0, s2);
    if (call.callGuest(8, kGetWeaponMapping, kBackMapped)) return;
backMapped:
    call.leave(v1, 0xc);
    call.leave(a3, as<Launcher>(self)->weapon);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xcu));
    {
        const uint64_t s4Value10 = call.reg64(s4);
        const uint64_t a2Value2 = call.reg64(sp);
        const uint32_t animHandle2 = call.reg(a0) + self;
        const uint64_t t0Value3 = tmb::decomp::lifted::ldl(call, (animHandle2 + 0x827), call.reg64(t0));
        const uint64_t t0Value4 = tmb::decomp::lifted::ldr(call, (animHandle2 + 0x820), t0Value3);
        const uint32_t indexWord2 = as<AnimHandle>(animHandle2 + 0x820)->indexWord;
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(LauncherUpdateWeaponToggleFrame, animHeadLastByte)), t0Value4);
        tmb::decomp::lifted::sdr(call, call.sp(), t0Value4);
        as<LauncherUpdateWeaponToggleFrame>(call.sp())->animTail = indexWord2;
        const uint64_t s0Value6 = call.reg64(s0);
        call.leave(v0, animHandle2);
        call.leave64(a0, s0Value6);
        call.leave64(a1, s4Value10);
        call.leave64(a2, a2Value2);
        call.leave64(t0, t0Value4);
        call.leave(t1, indexWord2);
    }
    if (call.callGuest(8, kStartAnimationSound, kBackSound)) return;
backSound:
    call.leave(s3, as<Launcher>(self)->weapon);
    goto backReverseOld;
backEmpty:
    call.move(a2, s3);
    if (call.reg64(s5) == call.reg64(s3))
        goto checkForward;
    {
        f[12] = 0x40000000u;
        const uint64_t s2Value3 = call.reg64(s2);
        const uint64_t s4Value3 = call.reg64(s4);
        call.leave(at, 0x40000000);
        call.leave64(a0, s2Value3);
        call.leave64(a1, s4Value3);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kReverseAnimation, kBackEmptyReversed)) return;
backEmptyReversed:
    call.leave(s3, as<Launcher>(self)->weapon);
backReverseOld:
    call.move(a2, s5);
    if (call.reg64(s5) == call.reg64(s3))
        goto checkForward;
    {
        f[12] = 0x40000000u;
        const uint64_t s2Value4 = call.reg64(s2);
        const uint64_t s4Value4 = call.reg64(s4);
        call.leave(at, 0x40000000);
        call.leave64(a0, s2Value4);
        call.leave64(a1, s4Value4);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kReverseAnimation, kBackOldReversed)) return;
backOldReversed:
    call.leave(s3, as<Launcher>(self)->weapon);
    call.leave(v0, 5);
    call.move(s0, s3);
    if (call.reg64(s3) != 5ull)
        goto checkForward;
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    call.leave(v0, 0xb);
    call.leave(a0, self + 0x6e0);
    if (call.reg64(v1) != 0xbull)
        goto backNotSkill;
    call.move(a1, s4);
    if (call.callGuest(8, kTriggerSkillReticleSound, kBackSkillSound)) return;
backSkillSound:
    call.leave(s3, as<Launcher>(self)->weapon);
backNotSkill:
    if (call.reg64(s3) != call.reg64(s0))
    {
        call.leave(v0, as<Vehicle>(call.reg(s7) - 0x584)->padButtonsByte2);
        goto checkForwardButton;
    }
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    call.leave(v0, 0xc);
    if (call.reg64(v1) != 0xcull)
    {
        call.leave(v0, as<Vehicle>(call.reg(s7) - 0x584)->padButtonsByte2);
        goto checkForwardButton;
    }
    call.leave(a0, self + 0x6e0);
    call.move(a1, s4);
    if (call.callGuest(8, kTriggerSkillSatReticleSound, kCheckForward)) return;
checkForward:
    call.leave(v0, as<Vehicle>(call.reg(s7) - 0x584)->padButtonsByte2);
checkForwardButton:
    call.leave64(ra, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restoreFp;
    call.leave(v0, as<Vehicle>(call.reg(fp) - 0x596)->prevMask800);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto restoreFp;
    }
    as<Launcher>(self)->specialReadyFrames = 0;
    call.leave(a0, as<Vehicle>(vehicleSaved)->vehicleKind);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x60);
        if (c)
            goto fwdNotKind20;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave(v0, 0x60);
        if (c)
            goto fwdNotKind20;
    }
    call.leave(a0, self + 0x6e0);
    if (call.callGuest(8, kTerminateChargerSpecialChargeUpSound, kFwdChargeSoundEnded)) return;
fwdChargeSoundEnded:
    call.leave(v0, as<Launcher>(self)->skillShotCharging);
    goto fwdCheckSkill;
fwdNotKind20:
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v0, as<Launcher>(self)->skillShotCharging);
        goto fwdCheckSkill;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        call.leave(v0, as<Launcher>(self)->skillShotCharging);
        goto fwdCheckSkill;
    }
    call.leave(a0, self + 0x6e0);
    if (call.callGuest(8, kStopLaserSound, kFwdLaserStopped)) return;
fwdLaserStopped:
    call.leave(v0, as<Launcher>(self)->skillShotCharging);
fwdCheckSkill:
    call.leave(v1, sdata->SKILL_RETICLE_TIME);
    if (call.reg64(v0) == 0)
        goto fwdStep;
    call.leave(a0, 0x3c);
    call.leave(v0, sdata->SKILL_INSIDE_RETICLE_TIME);
    call.move(a1, s4);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x3cu));
    as<Launcher>(self)->skillShotCharging = 0;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x3cu));
    as<Launcher>(self)->skillTargetInReticle = 0;
    as<Launcher>(self)->skillInsideTime = 0;
    call.leave(a2, 5);
    call.leave(a0, sdata->game);
    as<Launcher>(self)->skillReticleTimer = call.reg(v1);
    as<Launcher>(self)->skillInsideTimeMax = call.reg(v0);
    if (call.callGuest(8, kDecrementWeaponCount, kFwdSkillCounted)) return;
fwdSkillCounted:
    call.leave(a0, self + 0x6e0);
    call.move(a1, s4);
    if (call.callGuest(8, kPlayOverchargeSound, kFwdStep)) return;
fwdStep:
    {
        const uint32_t weapon4 = as<Launcher>(self)->weapon;
        const uint32_t weapon7 = weapon4 + 1;
        v1Value2 = static_cast<int64_t>(wide(weapon7)) < 9;
        as<Launcher>(self)->weapon = weapon7;
        call.leave(v0, weapon7);
        call.leave(v1, v1Value2);
        call.leave(s5, weapon4);
    }
    if (wide(v1Value2) == 0)
    {
        as<Launcher>(self)->weapon = 1u;
    }
fwdPicked:
    {
        weapon5 = as<Launcher>(self)->weapon;
        const uint32_t v0Value11 = weapon5 << 2;
        call.leave(v0, v0Value11);
        call.leave(s3, weapon5);
    }
    if (call.reg64(s5) == wide(weapon5))
        goto fwdSame;
    {
        const uint32_t a0Value3 = self + 0x184;
        const uint32_t launcher = a0Value3 + call.reg(v0);
        weaponAmmo5 = as<Launcher>(launcher - 0x18c)->weaponAmmo[2];
        const uint32_t v0Value13 = call.reg(s3) + 1;
        call.leave(v0, v0Value13);
        call.leave(v1, weaponAmmo5);
        call.leave(a0, a0Value3);
    }
    if (static_cast<int64_t>(wide(weaponAmmo5)) > 0)
        goto fwdHasAmmo;
    call.leave(a2, 1);
    call.move(a1, a0);
fwdSkipEmpty:
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 9);
    as<Launcher>(self)->weapon = call.reg(v0);
    if (call.reg64(v1) == 0)
    {
        as<Launcher>(self)->weapon = call.reg(a2);
    }
fwdWrapped:
    {
        weapon6 = as<Launcher>(self)->weapon;
        const uint32_t v0Value14 = weapon6 << 2;
        call.leave(v0, v0Value14);
        call.leave(s3, weapon6);
    }
    if (call.reg64(s5) == wide(weapon6))
        goto fwdSameIndex;
    {
        const uint32_t launcher2 = call.reg(a1) + call.reg(v0);
        weaponAmmo6 = as<Launcher>(launcher2 - 0x188)->weaponAmmo[1];
        const uint32_t v0Value16 = call.reg(s3) + 1;
        call.leave(v0, v0Value16);
        call.leave(v1, weaponAmmo6);
    }
    if (static_cast<int64_t>(wide(weaponAmmo6)) <= 0)
    {
        if (call.checkpoint(32, kFwdSkipEmpty)) return;
        goto fwdSkipEmpty;
    }
fwdHasAmmo:
    if (call.reg64(s5) != call.reg64(s3))
    {
        as<Launcher>(self)->chargerCharge = 0;
        goto fwdSameIndex;
    }
    call.leave(v0, call.reg(s3) << 2);
    goto fwdLoadCount;
fwdSame:
    call.leave(a0, self + 0x184);
fwdSameIndex:
    call.leave(v0, call.reg(s3) << 2);
fwdLoadCount:
    {
        const uint32_t launcher3 = call.reg(a0) + call.reg(v0);
        weaponAmmo7 = as<Launcher>(launcher3 - 0x188)->weaponAmmo[1];
        call.leave(v0, launcher3);
        call.leave(v1, weaponAmmo7);
    }
    if (wide(weaponAmmo7) == 0)
        goto fwdEmpty;
    call.leave64(ra, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedRa);
    if (call.reg64(s5) == call.reg64(s3))
        goto restoreFp;
    call.leave(v0, as<Launcher>(self)->sweetToothArmed);
    call.leave(s6, 1);
    if (call.reg64(v0) == 0)
        goto fwdNotFolding;
    call.move(a0, s2);
    if (call.reg64(s3) == call.reg64(s6))
        goto fwdNotFolding;
    call.move(a1, s3);
    call.leave(a2, 0xf0);
    call.leave(s3, self + 0x910);
    if (call.callGuest(8, kRequestAnimation, kFwdFoldRequested)) return;
fwdFoldRequested:
    call.move(a0, s3);
    if (call.callGuest(8, kAnimationIsRunning, kFwdFoldRunning)) return;
fwdFoldRunning:
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, self + 0x6e0);
        call.move(a1, s4);
        if (call.callGuest(8, kTriggerSweettoothFoldingInSound, kFwdFoldSound)) return;
    }
fwdFoldSound:
    {
        f[20] = 0x40000000u;
        const uint64_t s3Value2 = call.reg64(s3);
        const uint32_t s0Value3 = self + 0x928;
        const uint32_t s1Value2 = self + 0x934;
        f[12] = f[20];
        call.leave(at, 0x40000000);
        call.leave64(a0, s3Value2);
        call.leave(s0, s0Value3);
        call.leave(s1, s1Value2);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kFwdFoldSpeedA)) return;
fwdFoldSpeedA:
    call.move(a0, s3);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kFwdFoldA)) return;
fwdFoldA:
    call.move(a0, s0);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetSpeed, kFwdFoldSpeedB)) return;
fwdFoldSpeedB:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kFwdFoldB)) return;
fwdFoldB:
    f[12] = f[20];
    call.move(a0, s1);
    if (call.callGuest(8, kAnimationSetSpeed, kFwdFoldSpeedC)) return;
fwdFoldSpeedC:
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kFwdFoldC)) return;
fwdFoldC:
    as<Launcher>(self)->sweetToothFolding = call.reg(s6);
    as<Launcher>(self)->sweetToothArmed = 0;
    call.leave(s3, as<Launcher>(self)->weapon);
fwdNotFolding:
    call.leave(v0, as<Launcher>(self)->sweetToothFolding);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto fwdNotUnfolding;
    }
    call.move(a0, s2);
    if (call.reg64(s3) != call.reg64(v0))
        goto fwdReverseOld;
    {
        f[20] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a1, 1);
        call.leave(a2, 0xf0);
    }
    if (call.callGuest(8, kRequestAnimation, kFwdUnfoldRequested)) return;
fwdUnfoldRequested:
    call.leave(s0, self + 0x910);
    call.move(a0, s0);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetSpeed, kFwdUnfoldSpeedA)) return;
fwdUnfoldSpeedA:
    call.leave(s1, self + 0x928);
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kFwdUnfoldA)) return;
fwdUnfoldA:
    call.leave(s0, self + 0x934);
    call.move(a0, s1);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetSpeed, kFwdUnfoldSpeedB)) return;
fwdUnfoldSpeedB:
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kFwdUnfoldB)) return;
fwdUnfoldB:
    f[12] = f[20];
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetSpeed, kFwdUnfoldSpeedC)) return;
fwdUnfoldSpeedC:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kFwdUnfoldC)) return;
fwdUnfoldC:
    as<Launcher>(self)->sweetToothArmed = call.reg(s3);
    as<Launcher>(self)->sweetToothFolding = 0;
    goto fwdEmptyReversed;
fwdNotUnfolding:
    call.leave(v0, 4);
    if (call.reg64(s3) != 4ull)
    {
        call.leave(a2, as<Launcher>(self)->weapon);
        goto fwdStartPlain;
    }
    call.leave(v0, as<Launcher>(self)->gasCanOut);
    if (call.reg64(v0) == 0)
    {
        call.leave(a2, as<Launcher>(self)->weapon);
        goto fwdStartPlain;
    }
    {
        const uint32_t weaponAmmo8 = as<Launcher>(self)->weaponAmmo[4];
        v0Value18 = static_cast<int64_t>(wide(weaponAmmo8)) < 2;
        const uint64_t s2Value5 = call.reg64(s2);
        call.leave(v0, v0Value18);
        call.leave64(a0, s2Value5);
    }
    if (wide(v0Value18) != 0)
        goto fwdReverseOld;
    {
        f[12] = 0x3f800000u;
        const uint64_t s4Value5 = call.reg64(s4);
        call.leave(at, 0x3f800000);
        call.leave64(a1, s4Value5);
        call.leave(a2, 4);
    }
    if (call.callGuest(8, kStartAnimation, kFwdWeapon4Started)) return;
fwdWeapon4Started:
    call.leave(s0, self + 0x770);
    call.leave(a1, as<Launcher>(self)->weapon);
    call.move(a0, s2);
    if (call.callGuest(8, kGetWeaponMapping, kFwdWeapon4Mapped)) return;
fwdWeapon4Mapped:
    call.leave(v1, 0xc);
    call.leave(a3, as<Launcher>(self)->weapon);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xcu));
    {
        const uint64_t s4Value11 = call.reg64(s4);
        const uint64_t a2Value3 = call.reg64(sp);
        const uint32_t animHandle3 = call.reg(a0) + self;
        const uint64_t t0Value5 = tmb::decomp::lifted::ldl(call, (animHandle3 + 0x827), call.reg64(t0));
        const uint64_t t0Value6 = tmb::decomp::lifted::ldr(call, (animHandle3 + 0x820), t0Value5);
        const uint32_t indexWord3 = as<AnimHandle>(animHandle3 + 0x820)->indexWord;
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(LauncherUpdateWeaponToggleFrame, animHeadLastByte)), t0Value6);
        tmb::decomp::lifted::sdr(call, call.sp(), t0Value6);
        as<LauncherUpdateWeaponToggleFrame>(call.sp())->animTail = indexWord3;
        const uint64_t s0Value7 = call.reg64(s0);
        call.leave(v0, animHandle3);
        call.leave64(a0, s0Value7);
        call.leave64(a1, s4Value11);
        call.leave64(a2, a2Value3);
        call.leave64(t0, t0Value6);
        call.leave(t1, indexWord3);
    }
    if (call.callGuest(8, kStartAnimationSound, kFwdWeapon4Sound)) return;
fwdWeapon4Sound:
    call.leave(s3, as<Launcher>(self)->weapon);
    goto fwdReverseOld;
fwdStartPlain:
    {
        const uint64_t s2Value6 = call.reg64(s2);
        f[12] = 0x3f800000u;
        const uint64_t s4Value6 = call.reg64(s4);
        const uint32_t s0Value4 = self + 0x770;
        call.leave(at, 0x3f800000);
        call.leave64(a0, s2Value6);
        call.leave64(a1, s4Value6);
        call.leave(s0, s0Value4);
    }
    if (call.callGuest(8, kStartAnimation, kFwdStarted)) return;
fwdStarted:
    call.leave(a1, as<Launcher>(self)->weapon);
    call.move(a0, s2);
    if (call.callGuest(8, kGetWeaponMapping, kFwdMapped)) return;
fwdMapped:
    call.leave(v1, 0xc);
    call.leave(a3, as<Launcher>(self)->weapon);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xcu));
    {
        const uint64_t s4Value12 = call.reg64(s4);
        const uint64_t a2Value4 = call.reg64(sp);
        const uint32_t animHandle4 = call.reg(a0) + self;
        const uint64_t t0Value7 = tmb::decomp::lifted::ldl(call, (animHandle4 + 0x827), call.reg64(t0));
        const uint64_t t0Value8 = tmb::decomp::lifted::ldr(call, (animHandle4 + 0x820), t0Value7);
        const uint32_t indexWord4 = as<AnimHandle>(animHandle4 + 0x820)->indexWord;
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(LauncherUpdateWeaponToggleFrame, animHeadLastByte)), t0Value8);
        tmb::decomp::lifted::sdr(call, call.sp(), t0Value8);
        as<LauncherUpdateWeaponToggleFrame>(call.sp())->animTail = indexWord4;
        const uint64_t s0Value8 = call.reg64(s0);
        call.leave(v0, animHandle4);
        call.leave64(a0, s0Value8);
        call.leave64(a1, s4Value12);
        call.leave64(a2, a2Value4);
        call.leave64(t0, t0Value8);
        call.leave(t1, indexWord4);
    }
    if (call.callGuest(8, kStartAnimationSound, kFwdSound)) return;
fwdSound:
    call.leave(s3, as<Launcher>(self)->weapon);
    goto fwdReverseOld;
fwdEmpty:
    call.move(a2, s3);
    if (call.reg64(s5) == call.reg64(s3))
        goto done;
    {
        f[12] = 0x40000000u;
        const uint64_t s2Value7 = call.reg64(s2);
        const uint64_t s4Value7 = call.reg64(s4);
        call.leave(at, 0x40000000);
        call.leave64(a0, s2Value7);
        call.leave64(a1, s4Value7);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kReverseAnimation, kFwdEmptyReversed)) return;
fwdEmptyReversed:
    call.leave(s3, as<Launcher>(self)->weapon);
fwdReverseOld:
    call.move(a2, s5);
    if (call.reg64(s5) == call.reg64(s3))
        goto done;
    {
        f[12] = 0x40000000u;
        const uint64_t s2Value8 = call.reg64(s2);
        const uint64_t s4Value8 = call.reg64(s4);
        call.leave(at, 0x40000000);
        call.leave64(a0, s2Value8);
        call.leave64(a1, s4Value8);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kReverseAnimation, kFwdOldReversed)) return;
fwdOldReversed:
    call.leave(s0, as<Launcher>(self)->weapon);
    call.leave(v0, 5);
    call.move(s3, s0);
    if (call.reg64(s0) != 5ull)
        goto done;
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    call.leave(v0, 0xb);
    call.leave(a0, self + 0x6e0);
    if (call.reg64(v1) != 0xbull)
        goto fwdNotSkill;
    call.move(a1, s4);
    if (call.callGuest(8, kTriggerSkillReticleSound, kFwdSkillSound)) return;
fwdSkillSound:
    call.leave(s3, as<Launcher>(self)->weapon);
fwdNotSkill:
    call.leave64(ra, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedRa);
    if (call.reg64(s3) != call.reg64(s0))
        goto restoreFp;
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    call.leave(v0, 0xc);
    call.leave64(fp, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedFp);
    if (call.reg64(v1) != 0xcull)
        goto restoreRest;
    call.leave(a0, self + 0x6e0);
    call.move(a1, s4);
    if (call.callGuest(8, kTriggerSkillSatReticleSound, kDone)) return;
done:
    call.leave64(ra, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedRa);
restoreFp:
    call.leave64(fp, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedFp);
restoreRest:
    call.leave64(s7, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedS7);
    call.leave64(s6, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedS5);
    call.leave64(s4, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedS0);
    f[20] = as<LauncherUpdateWeaponToggleFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x148210, 0x148250u, 0x148274u, 0x14827cu, 0x1482a4u, 0x1482c4u, 0x148300u, 0x148308u, 0x148328u, 0x14832cu, 0x148368u, 0x148374u, 0x14838cu, 0x1483b8u, 0x1483c4u, 0x1483e8u, 0x1483ecu, 0x1483f0u, 0x148400u, 0x14842cu, 0x148434u, 0x148448u, 0x148464u, 0x148470u, 0x14847cu, 0x148488u, 0x148494u, 0x1484a0u, 0x1484acu, 0x1484d4u, 0x1484e4u, 0x1484f4u, 0x148504u, 0x148510u, 0x14851cu, 0x148528u, 0x148534u, 0x148570u, 0x148580u, 0x1485b8u, 0x1485c0u, 0x1485d8u, 0x1485e4u, 0x14861cu, 0x148624u, 0x148644u, 0x148648u, 0x148668u, 0x148690u, 0x148694u, 0x1486b8u, 0x1486bcu, 0x1486f8u, 0x148700u, 0x148720u, 0x148724u, 0x148760u, 0x14876cu, 0x148788u, 0x1487b0u, 0x1487c0u, 0x1487dcu, 0x1487ecu, 0x1487f0u, 0x1487f4u, 0x148830u, 0x148838u, 0x14884cu, 0x148868u, 0x148874u, 0x148880u, 0x14888cu, 0x148898u, 0x1488a4u, 0x1488b0u, 0x1488d8u, 0x1488e8u, 0x1488f8u, 0x148908u, 0x148914u, 0x148920u, 0x14892cu, 0x148938u, 0x148974u, 0x148984u, 0x1489bcu, 0x1489c4u, 0x1489dcu, 0x1489e8u, 0x148a20u, 0x148a28u, 0x148a48u, 0x148a4cu, 0x148a6cu, 0x148a94u, 0x148a98u, 0x148abcu, 0x148ac0u, 0x148ac4u);
TMB_WAITS(0x148210);

// void Launcher::StartAnimation(Vehicle *car, int weapon, float speed): starts weapon's launcher animation. Nothing
// when weapon < 9 and isn't the selected one (launcher +0), or when +0x210 is set. The animation slot is
// +0x820 + 12 * GetWeaponMapping(launcher, weapon); its speed is set (animationSetSpeed), then by the car's kind
// (+0x20a8) the slot is started (animationStart(slot, 0)) and the model node +0x630[mapping] shown
// (hierSetSwitch(node, 1)), with extras:
//   0x20: weapon 1 hides the six nodes of +0x304's list +0x20 (checkpointed loop); weapons 4/7 then also start
//         +0x988, weapon 5 starts +0x988 at speed (further, see below);
//   0x60: weapon 1 starts +0x988 and +0x994 at speed 1.0 and activateSUVMachineGunPopupSound(car); weapon 2 starts
//         +0x994 at 2.0; weapon 5 with +0x10c 13 or 11 starts +0x988 at 2.0;
//   0x80: weapons 4/7 start +0x988 at speed;
//   0xe0: weapon 1 starts animations 0xf9 and 0xfa (animationGetHandle(sp, id, the car's model +0x20a4, 0)); then
//         unless +0x27c is set or the node's byte +8 is set, +0x308 = 2, animation 0xfab parts 0, 1, 2 paused and part
//         4 started, +0xbc = 0; other weapons show the node;
//   0x100 (the tow truck): weapons 2, 3 and 5 show/hide the nodes of weapons 2, 3, 5 by their counts (+0x18c,
//         +0x190, +0x198 > 0); weapons 4 and 7 start +0x988 at 1.0 and show/hide the nodes of 4 and 7 by +0x194,
//         +0x1a0; other weapons show their node; weapon 1 then playTowTruckAnimationSound(+0x770);
//   0x140: weapon 1 sets +0xc0 = 1, +0xc4 = 60; weapons 2/3 start +0x988, 4/7 start +0x994 (no speed call);
//   0x160: weapons 2/3 start +0x988, weapon 6 +0x994 at speed; weapon 5 starts +0x994 unless +0x10c is 12;
//   0x180: weapons 2/3 start +0x988 at speed;
//   0x1c0: weapon 1 RequestAnimation(launcher, 0x14, 0x50) before showing the node;
//   other kinds: animationStart(slot, 0) and the node shown.
// Last, weapon 5 hides (+0x10c 11) or shows (+0x10c 13) the node +0x664.
// s2 the launcher, s3 the car, s4 weapon, s1 the mapping, s0 the slot / extra animation, s5 12, f20 speed (saved at
// sp + 0x80); sp + 0 a scratch animation handle.
TMB_ROUTINE(0x14c1f8, "StartAnimation__8LauncherP7Vehicleif", calls, none)
{
    uint32_t selected;
    uint32_t v0Value;
    uint32_t v0Value13;
    uint32_t v0Value31;
    uint32_t v0Value35;
    uint32_t v0Value39;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetWeaponMapping = 0x14c140, kRequestAnimation = 0x14c1e0, kPlayTowTruckAnimationSound = 0x16a748, kActivateSUVMachineGunPopupSound = 0x17d648, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kHierSetSwitch = 0x1d4ff8, kMapped = 0x14c258, kSpeedSet = 0x14c278, kKind20Started = 0x14c314, kKind20Shown = 0x14c328, kKind20NodeHidden = 0x14c358, kKind60Started = 0x14c38c, kKind60Shown = 0x14c3a0, kKind60PopupSpeedA = 0x14c3c8, kKind60PopupA = 0x14c3d4, kKind60PopupSpeedB = 0x14c3e0, kKind60PopupB = 0x14c3ec, kKind60PopupSound = 0x14c3f4, kKind80Started = 0x14c450, kKind80Shown = 0x14c464, kKindE0Started = 0x14c48c, kKindE0HandleF9 = 0x14c4ac, kKindE0StartedF9 = 0x14c4b8, kKindE0HandleFa = 0x14c4cc, kKindE0StartedFa = 0x14c4d8, kKindE0HandlePart0 = 0x14c518, kKindE0PausedPart0 = 0x14c520, kKindE0HandlePart1 = 0x14c534, kKindE0PausedPart1 = 0x14c53c, kKindE0HandlePart2 = 0x14c550, kKindE0PausedPart2 = 0x14c558, kKindE0HandlePart4 = 0x14c56c, kKindE0StartedPart4 = 0x14c578, kKind100Started = 0x14c58c, kKind100Mapped2On = 0x14c5bc, kKind100Shown2 = 0x14c5d4, kKind100Mapped2Off = 0x14c5e4, kKind100Hidden2 = 0x14c5fc, kKind100Mapped3On = 0x14c610, kKind100Shown3 = 0x14c624, kKind100Mapped3Off = 0x14c634, kKind100Hidden3 = 0x14c648, kKind100Mapped5On = 0x14c65c, kKind100HookSpeed = 0x14c694, kKind100HookStarted = 0x14c6a0, kKind100Mapped4On = 0x14c6b4, kKind100Shown4 = 0x14c6cc, kKind100Mapped4Off = 0x14c6dc, kKind100Hidden4 = 0x14c6f4, kKind100Mapped7On = 0x14c708, kKind100MappedOff = 0x14c720, kKind100Switched = 0x14c734, kKind100OtherShown = 0x14c74c, kKind100Sound = 0x14c760, kKind140Started = 0x14c774, kKind140Shown = 0x14c7a0, kKind160Started = 0x14c7d8, kKind160Shown = 0x14c7ec, kKind180Started = 0x14c838, kKind180Shown = 0x14c84c, kExtraSpeedSet = 0x14c86c, kExtraStarted = 0x14c878, kKind1c0Started = 0x14c88c, kKind1c0Requested = 0x14c8a8, kNodeShown = 0x14c8bc, kPlainStarted = 0x14c8d8, kCheckWeapon5 = 0x14c8ec, kNode664Hidden = 0x14c914, kNode664Shown = 0x14c930, kKind20HideNode = 0x14c340, kCheckBusy = 0x14c240, kKindsAbove60 = 0x14c2b0, kKindsAbove100 = 0x14c2cc, kKindsAbove160 = 0x14c2f0, kKind20 = 0x14c30c, kKind20NotWeapon1 = 0x14c368, kKind60 = 0x14c380, kKind60NotWeapon1 = 0x14c3fc, kKind60NotWeapon2 = 0x14c414, kKind60Skill = 0x14c434, kKind80 = 0x14c444, kKindE0 = 0x14c480, kKind100 = 0x14c580, kKind100Check2 = 0x14c5ac, kKind100Off2 = 0x14c5dc, kKind100Check3 = 0x14c600, kKind100Off3 = 0x14c62c, kKind100Check5 = 0x14c64c, kKind100Off5 = 0x14c668, kKind100Not5 = 0x14c670, kKind100Hook = 0x14c680, kKind100Off4 = 0x14c6d4, kKind100Check7 = 0x14c6f8, kKind100Off7 = 0x14c714, kKind100MapOff = 0x14c718, kKind100Switch = 0x14c728, kKind100Other = 0x14c73c, kKind100CheckWeapon1 = 0x14c750, kKind140 = 0x14c768, kKind140Show = 0x14c790, kKind140Second = 0x14c7c4, kKind160 = 0x14c7cc, kKind160NotWeapon6 = 0x14c810, kKind180 = 0x14c82c, kExtraFirst = 0x14c85c, kExtraAtSpeed = 0x14c860, kExtraSetSpeed = 0x14c864, kExtraStart = 0x14c870, kKind1c0 = 0x14c880, kShowNode = 0x14c8ac, kPlainKind = 0x14c8c4, kPlainStart = 0x14c8c8, kCheckSkillNode = 0x14c8f0, kNotSkill11 = 0x14c91c, kRestore = 0x14c934
    };
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCheckBusy:
        goto checkBusy;
    case kMapped:
        goto mapped;
    case kSpeedSet:
        goto speedSet;
    case kKindsAbove60:
        goto kindsAbove60;
    case kKindsAbove100:
        goto kindsAbove100;
    case kKindsAbove160:
        goto kindsAbove160;
    case kKind20:
        goto kind20;
    case kKind20Started:
        goto kind20Started;
    case kKind20Shown:
        goto kind20Shown;
    case kKind20HideNode:
        goto kind20HideNode;
    case kKind20NodeHidden:
        goto kind20NodeHidden;
    case kKind20NotWeapon1:
        goto kind20NotWeapon1;
    case kKind60:
        goto kind60;
    case kKind60Started:
        goto kind60Started;
    case kKind60Shown:
        goto kind60Shown;
    case kKind60PopupSpeedA:
        goto kind60PopupSpeedA;
    case kKind60PopupA:
        goto kind60PopupA;
    case kKind60PopupSpeedB:
        goto kind60PopupSpeedB;
    case kKind60PopupB:
        goto kind60PopupB;
    case kKind60PopupSound:
        goto kind60PopupSound;
    case kKind60NotWeapon1:
        goto kind60NotWeapon1;
    case kKind60NotWeapon2:
        goto kind60NotWeapon2;
    case kKind60Skill:
        goto kind60Skill;
    case kKind80:
        goto kind80;
    case kKind80Started:
        goto kind80Started;
    case kKind80Shown:
        goto kind80Shown;
    case kKindE0:
        goto kindE0;
    case kKindE0Started:
        goto kindE0Started;
    case kKindE0HandleF9:
        goto kindE0HandleF9;
    case kKindE0StartedF9:
        goto kindE0StartedF9;
    case kKindE0HandleFa:
        goto kindE0HandleFa;
    case kKindE0StartedFa:
        goto kindE0StartedFa;
    case kKindE0HandlePart0:
        goto kindE0HandlePart0;
    case kKindE0PausedPart0:
        goto kindE0PausedPart0;
    case kKindE0HandlePart1:
        goto kindE0HandlePart1;
    case kKindE0PausedPart1:
        goto kindE0PausedPart1;
    case kKindE0HandlePart2:
        goto kindE0HandlePart2;
    case kKindE0PausedPart2:
        goto kindE0PausedPart2;
    case kKindE0HandlePart4:
        goto kindE0HandlePart4;
    case kKindE0StartedPart4:
        goto kindE0StartedPart4;
    case kKind100:
        goto kind100;
    case kKind100Started:
        goto kind100Started;
    case kKind100Check2:
        goto kind100Check2;
    case kKind100Mapped2On:
        goto kind100Mapped2On;
    case kKind100Shown2:
        goto kind100Shown2;
    case kKind100Off2:
        goto kind100Off2;
    case kKind100Mapped2Off:
        goto kind100Mapped2Off;
    case kKind100Hidden2:
        goto kind100Hidden2;
    case kKind100Check3:
        goto kind100Check3;
    case kKind100Mapped3On:
        goto kind100Mapped3On;
    case kKind100Shown3:
        goto kind100Shown3;
    case kKind100Off3:
        goto kind100Off3;
    case kKind100Mapped3Off:
        goto kind100Mapped3Off;
    case kKind100Hidden3:
        goto kind100Hidden3;
    case kKind100Check5:
        goto kind100Check5;
    case kKind100Mapped5On:
        goto kind100Mapped5On;
    case kKind100Off5:
        goto kind100Off5;
    case kKind100Not5:
        goto kind100Not5;
    case kKind100Hook:
        goto kind100Hook;
    case kKind100HookSpeed:
        goto kind100HookSpeed;
    case kKind100HookStarted:
        goto kind100HookStarted;
    case kKind100Mapped4On:
        goto kind100Mapped4On;
    case kKind100Shown4:
        goto kind100Shown4;
    case kKind100Off4:
        goto kind100Off4;
    case kKind100Mapped4Off:
        goto kind100Mapped4Off;
    case kKind100Hidden4:
        goto kind100Hidden4;
    case kKind100Check7:
        goto kind100Check7;
    case kKind100Mapped7On:
        goto kind100Mapped7On;
    case kKind100Off7:
        goto kind100Off7;
    case kKind100MapOff:
        goto kind100MapOff;
    case kKind100MappedOff:
        goto kind100MappedOff;
    case kKind100Switch:
        goto kind100Switch;
    case kKind100Switched:
        goto kind100Switched;
    case kKind100Other:
        goto kind100Other;
    case kKind100OtherShown:
        goto kind100OtherShown;
    case kKind100CheckWeapon1:
        goto kind100CheckWeapon1;
    case kKind100Sound:
        goto kind100Sound;
    case kKind140:
        goto kind140;
    case kKind140Started:
        goto kind140Started;
    case kKind140Show:
        goto kind140Show;
    case kKind140Shown:
        goto kind140Shown;
    case kKind140Second:
        goto kind140Second;
    case kKind160:
        goto kind160;
    case kKind160Started:
        goto kind160Started;
    case kKind160Shown:
        goto kind160Shown;
    case kKind160NotWeapon6:
        goto kind160NotWeapon6;
    case kKind180:
        goto kind180;
    case kKind180Started:
        goto kind180Started;
    case kKind180Shown:
        goto kind180Shown;
    case kExtraFirst:
        goto extraFirst;
    case kExtraAtSpeed:
        goto extraAtSpeed;
    case kExtraSetSpeed:
        goto extraSetSpeed;
    case kExtraSpeedSet:
        goto extraSpeedSet;
    case kExtraStart:
        goto extraStart;
    case kExtraStarted:
        goto extraStarted;
    case kKind1c0:
        goto kind1c0;
    case kKind1c0Started:
        goto kind1c0Started;
    case kKind1c0Requested:
        goto kind1c0Requested;
    case kShowNode:
        goto showNode;
    case kNodeShown:
        goto nodeShown;
    case kPlainKind:
        goto plainKind;
    case kPlainStart:
        goto plainStart;
    case kPlainStarted:
        goto plainStarted;
    case kCheckWeapon5:
        goto checkWeapon5;
    case kCheckSkillNode:
        goto checkSkillNode;
    case kNode664Hidden:
        goto node664Hidden;
    case kNotSkill11:
        goto notSkill11;
    case kNode664Shown:
        goto node664Shown;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x90, {{s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {ra, 0x70}, {s5, 0x60}, {s1, 0x20}});
    {
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a1Value = call.reg64(a1);
        as<LauncherStartAnimationFrame>(call.sp())->savedF20 = f[20];
        const uint64_t a0Value = call.reg64(a0);
        f[20] = f[12];
        v0Value = static_cast<int64_t>(a2Value) < 9;
        as<LauncherStartAnimationFrame>(call.sp())->savedS0 = call.reg64(s0);
        call.leave(v0, v0Value);
        call.leave64(s2, a0Value);
        self = call.reg(s2);
        call.leave64(s3, a1Value);
        vehicle = call.reg(s3);
        call.leave64(s4, a2Value);
    }
    if (wide(v0Value) != 0)
    {
        call.leave(v0, as<Launcher>(self)->weapon);
        call.leave64(ra, as<LauncherStartAnimationFrame>(call.sp())->savedRa);
        if (call.reg64(s4) != call.reg64(v0))
            goto restore;
    }
checkBusy:
    call.leave(v0, as<Launcher>(self)->disabled);
    call.leave64(ra, as<LauncherStartAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    call.move(a0, s2);
    call.move(a1, s4);
    if (call.callGuest(8, kGetWeaponMapping, kMapped)) return;
mapped:
    call.leave(s5, 0xc);
    call.move(s1, v0);
    f[12] = f[20];
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0xcu));
    {
        const uint32_t v0Value2 = call.reg(v0) + 0x820;
        const uint32_t s0Value = self + v0Value2;
        call.leave(v0, v0Value2);
        call.leave(a0, s0Value);
        call.leave(s0, s0Value);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kSpeedSet)) return;
speedSet:
    call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
    {
        const bool c = call.reg64(v1) == 0x100ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 257);
        if (c)
            goto kind100;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x60);
        if (c)
            goto kindsAbove100;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 97);
        if (c)
            goto kind60;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (!c)
        {
            if (call.reg64(v1) == call.reg64(v0))
            {
                call.move(a0, s0);
                goto kind20;
            }
            call.leave(a0, 0xc);
            goto plainKind;
        }
    }
kindsAbove60:
    {
        const bool c = call.reg64(v1) == 0x80ull;
        call.leave(v0, 0xe0);
        if (c)
            goto kind80;
    }
    call.leave(a0, 0xc);
    if (call.reg64(v1) == call.reg64(v0))
        goto kindE0;
    call.leave(a1, 0);
    goto plainStart;
kindsAbove100:
    {
        const bool c = call.reg64(v1) == 0x160ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 353);
        if (c)
            goto kind160;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (!c)
        {
            call.leave(a0, 0xc);
            if (call.reg64(v1) == call.reg64(v0))
                goto kind140;
            call.leave(a1, 0);
            goto plainStart;
        }
    }
kindsAbove160:
    {
        const bool c = call.reg64(v1) == 0x180ull;
        call.leave(v0, 0x1c0);
        if (c)
            goto kind180;
    }
    call.leave(a0, 0xc);
    if (call.reg64(v1) == call.reg64(v0))
        goto kind1c0;
    call.leave(a1, 0);
    goto plainStart;
kind20:
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind20Started)) return;
kind20Started:
    {
        const uint32_t v0Value3 = call.reg(s1) << 2;
        const uint32_t v0Value4 = self + v0Value3;
        const uint32_t weaponNode = element<&Launcher::weaponNode>(v0Value4 + 0x630);
        call.leave(v0, v0Value4);
        call.leave(a0, weaponNode);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind20Shown)) return;
kind20Shown:
    {
        const bool c = call.reg64(s4) != 1ull;
        call.leave(v0, 4);
        if (c)
            goto kind20NotWeapon1;
    }
    call.leave(s0, 0);
    call.leave(v0, as<Launcher>(self)->barrelNodes);
kind20HideNode:
    {
        const uint32_t v1Value = call.reg(s0) << 2;
        const uint32_t s0Value2 = call.reg(s0) + 1;
        const uint32_t v0Value5 = call.reg(v0) + v1Value;
        const uint32_t a0Value2 = call.read<uint32_t>(v0Value5 + 0x20);
        call.leave(v0, v0Value5);
        call.leave(v1, v1Value);
        call.leave(a0, a0Value2);
        call.leave(a1, 0);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind20NodeHidden)) return;
kind20NodeHidden:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(self)->barrelNodes);
        if (call.checkpoint(32, kKind20HideNode)) return;
        goto kind20HideNode;
    }
    call.leave(v0, 4);
kind20NotWeapon1:
    {
        const bool c = call.reg64(s4) == call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto extraFirst;
    }
    {
        const bool c = call.reg64(s4) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto checkSkillNode;
    }
    call.leave(s0, self + 0x988);
    goto extraAtSpeed;
kind60:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind60Started)) return;
kind60Started:
    {
        const uint32_t v0Value6 = call.reg(s1) << 2;
        const uint32_t launcher10 = self + v0Value6;
        const uint32_t weaponNode2 = as<Launcher>(launcher10 - 0x4)->weaponNode[1];
        call.leave(v0, launcher10);
        call.leave(a0, weaponNode2);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind60Shown)) return;
kind60Shown:
    {
        const bool c = call.reg64(s4) != 1ull;
        call.leave(v0, 2);
        if (c)
            goto kind60NotWeapon1;
    }
    {
        f[20] = 0x3f800000u;
        const uint32_t s0Value3 = self + 0x988;
        const uint32_t s1Value = self + 0x994;
        f[12] = f[20];
        call.leave(at, 0x3f800000);
        call.leave(a0, s0Value3);
        call.leave(s0, s0Value3);
        call.leave(s1, s1Value);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind60PopupSpeedA)) return;
kind60PopupSpeedA:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind60PopupA)) return;
kind60PopupA:
    f[12] = f[20];
    call.move(a0, s1);
    if (call.callGuest(8, kAnimationSetSpeed, kKind60PopupSpeedB)) return;
kind60PopupSpeedB:
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind60PopupB)) return;
kind60PopupB:
    call.move(a0, s3);
    if (call.callGuest(8, kActivateSUVMachineGunPopupSound, kKind60PopupSound)) return;
kind60PopupSound:
    call.leave(v0, 5);
    goto checkSkillNode;
kind60NotWeapon1:
    {
        const bool c = call.reg64(s4) != call.reg64(v0);
        call.leave(v0, 5);
        if (!c)
        {
            {
                f[12] = 0x40000000u;
                const uint32_t s0Value4 = self + 0x994;
                call.leave(at, 0x40000000);
                call.leave(s0, s0Value4);
            }
            goto extraSetSpeed;
        }
    }
kind60NotWeapon2:
    call.leave64(ra, as<LauncherStartAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s4) != call.reg64(v0))
        goto restore;
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    {
        const bool c = call.reg64(v1) == 0xdull;
        call.leave(v0, 0xb);
        if (c)
            goto kind60Skill;
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto checkSkillNode;
    }
kind60Skill:
    {
        f[12] = 0x40000000u;
        const uint32_t s0Value5 = self + 0x988;
        call.leave(at, 0x40000000);
        call.leave(s0, s0Value5);
    }
    goto extraSetSpeed;
kind80:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind80Started)) return;
kind80Started:
    {
        const uint32_t v0Value8 = call.reg(s1) << 2;
        const uint32_t v0Value9 = self + v0Value8;
        const uint32_t weaponNode3 = element<&Launcher::weaponNode>(v0Value9 + 0x630);
        call.leave(v0, v0Value9);
        call.leave(a0, weaponNode3);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind80Shown)) return;
kind80Shown:
    {
        const bool c = call.reg64(s4) == 4ull;
        call.leave(v0, 7);
        if (c)
            goto extraFirst;
    }
    {
        const bool c = call.reg64(s4) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto checkSkillNode;
    }
    call.leave(s0, self + 0x988);
    goto extraAtSpeed;
kindE0:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKindE0Started)) return;
kindE0Started:
    {
        const bool c = call.reg64(s4) != 1ull;
        call.leave(v0, call.reg(s1) << 2);
        if (c)
            goto showNode;
    }
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.move(a0, sp);
    call.leave(a1, 0xf9);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0HandleF9)) return;
kindE0HandleF9:
    call.move(a0, sp);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kKindE0StartedF9)) return;
kindE0StartedF9:
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.move(a0, sp);
    call.leave(a1, 0xfa);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0HandleFa)) return;
kindE0HandleFa:
    call.move(a0, sp);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kKindE0StartedFa)) return;
kindE0StartedFa:
    call.leave(v0, as<Launcher>(self)->specialActive);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 5);
        if (c)
            goto checkSkillNode;
    }
    {
        const uint32_t v0Value10 = call.reg(s1) << 2;
        const uint32_t launcher = self + v0Value10;
        const uint32_t hierswitch2 = as<Launcher>(launcher - 0x4)->weaponNode[1];
        // type: hierswitch2 hierswitch
        selected = as<hierswitch>(hierswitch2)->selected;
        call.leave(v0, 5);
        call.leave(v1, hierswitch2);
        call.leave(a0, selected);
    }
    if (wide(selected) != 0)
        goto checkSkillNode;
    {
        const uint64_t a0Value3 = call.reg64(sp);
        as<Launcher>(self)->specialPartDelay = 2u;
        const uint32_t carId = as<Vehicle>(vehicle)->carId;
        call.leave(v0, 2);
        call.leave64(a0, a0Value3);
        call.leave(a1, 0xfab);
        call.leave(a2, carId);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kAnimationGetHandle, kKindE0HandlePart0)) return;
kindE0HandlePart0:
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationPause, kKindE0PausedPart0)) return;
kindE0PausedPart0:
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.move(a0, sp);
    call.leave(a1, 0xfab);
    call.leave(a3, 1);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0HandlePart1)) return;
kindE0HandlePart1:
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationPause, kKindE0PausedPart1)) return;
kindE0PausedPart1:
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.move(a0, sp);
    call.leave(a1, 0xfab);
    call.leave(a3, 2);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0HandlePart2)) return;
kindE0HandlePart2:
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationPause, kKindE0PausedPart2)) return;
kindE0PausedPart2:
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.move(a0, sp);
    call.leave(a1, 0xfab);
    call.leave(a3, 4);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0HandlePart4)) return;
kindE0HandlePart4:
    call.move(a0, sp);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kKindE0StartedPart4)) return;
kindE0StartedPart4:
    as<Launcher>(self)->specialReadyFrames = 0;
    goto checkWeapon5;
kind100:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind100Started)) return;
kind100Started:
    {
        const uint32_t v0Value12 = call.reg(s4) - 0x2;
        v0Value13 = wide(v0Value12) < 0x2ull;
        call.leave(v0, v0Value13);
    }
    if (wide(v0Value13) != 0)
    {
        call.leave(v0, as<Launcher>(self)->weaponAmmo[2]);
        goto kind100Check2;
    }
    {
        const bool c = call.reg64(s4) != 5ull;
        call.leave(v0, 4);
        if (c)
            goto kind100Not5;
    }
    call.leave(v0, as<Launcher>(self)->weaponAmmo[2]);
kind100Check2:
    call.move(a0, s2);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto kind100Off2;
    call.leave(a1, 2);
    if (call.callGuest(8, kGetWeaponMapping, kKind100Mapped2On)) return;
kind100Mapped2On:
    {
        const uint32_t s0Value6 = self + 0x630;
        const uint32_t v0Value14 = call.reg(v0) << 2;
        const uint32_t launcher2 = s0Value6 + v0Value14;
        const uint32_t weaponNode4 = as<Launcher>(launcher2 - 0x638)->weaponNode[2];
        call.leave(v0, launcher2);
        call.leave(a0, weaponNode4);
        call.leave(a1, 1);
        call.leave(s0, s0Value6);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind100Shown2)) return;
kind100Shown2:
    call.leave(v0, as<Launcher>(self)->weaponAmmo[3]);
    goto kind100Check3;
kind100Off2:
    call.leave(a1, 2);
    if (call.callGuest(8, kGetWeaponMapping, kKind100Mapped2Off)) return;
kind100Mapped2Off:
    {
        const uint32_t s0Value7 = self + 0x630;
        const uint32_t v0Value16 = call.reg(v0) << 2;
        const uint32_t v0Value17 = s0Value7 + v0Value16;
        const uint32_t weaponNode5 = element<&Launcher::weaponNode>(v0Value17);
        call.leave(v0, v0Value17);
        call.leave(a0, weaponNode5);
        call.leave(a1, 0);
        call.leave(s0, s0Value7);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind100Hidden2)) return;
kind100Hidden2:
    call.leave(v0, as<Launcher>(self)->weaponAmmo[3]);
kind100Check3:
    call.move(a0, s2);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto kind100Off3;
    call.leave(a1, 3);
    if (call.callGuest(8, kGetWeaponMapping, kKind100Mapped3On)) return;
kind100Mapped3On:
    {
        const uint32_t v0Value18 = call.reg(v0) << 2;
        const uint32_t launcher3 = call.reg(s0) + v0Value18;
        const uint32_t weaponNode6 = as<Launcher>(launcher3 - 0x63c)->weaponNode[3];
        call.leave(v0, launcher3);
        call.leave(a0, weaponNode6);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind100Shown3)) return;
kind100Shown3:
    call.leave(v0, as<Launcher>(self)->weaponAmmo[5]);
    goto kind100Check5;
kind100Off3:
    call.leave(a1, 3);
    if (call.callGuest(8, kGetWeaponMapping, kKind100Mapped3Off)) return;
kind100Mapped3Off:
    // type: s0 Launcher 0x630
    {
        const uint32_t v0Value20 = call.reg(v0) << 2;
        const uint32_t v0Value21 = call.reg(s0) + v0Value20;
        const uint32_t weaponNode7 = element<&Launcher::weaponNode>(v0Value21);
        call.leave(v0, v0Value21);
        call.leave(a0, weaponNode7);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind100Hidden3)) return;
kind100Hidden3:
    call.leave(v0, as<Launcher>(self)->weaponAmmo[5]);
kind100Check5:
    call.move(a0, s2);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto kind100Off5;
    call.leave(a1, 5);
    if (call.callGuest(8, kGetWeaponMapping, kKind100Mapped5On)) return;
kind100Mapped5On:
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a1, 1);
    goto kind100Switch;
kind100Off5:
    call.leave(a1, 5);
    goto kind100MapOff;
kind100Not5:
    {
        const bool c = call.reg64(s4) == call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto kind100Hook;
    }
    {
        const bool c = call.reg64(s4) != call.reg64(v0);
        call.leave(v0, call.reg(s1) << 2);
        if (c)
            goto kind100Other;
    }
kind100Hook:
    {
        const uint32_t s0Value8 = self + 0x988;
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a0, s0Value8);
        call.leave(s0, s0Value8);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind100HookSpeed)) return;
kind100HookSpeed:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind100HookStarted)) return;
kind100HookStarted:
    call.leave(v0, as<Launcher>(self)->weaponAmmo[4]);
    call.move(a0, s2);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto kind100Off4;
    call.leave(a1, 4);
    if (call.callGuest(8, kGetWeaponMapping, kKind100Mapped4On)) return;
kind100Mapped4On:
    {
        const uint32_t s0Value9 = self + 0x630;
        const uint32_t v0Value22 = call.reg(v0) << 2;
        const uint32_t v0Value23 = s0Value9 + v0Value22;
        const uint32_t weaponNode8 = element<&Launcher::weaponNode>(v0Value23);
        call.leave(v0, v0Value23);
        call.leave(a0, weaponNode8);
        call.leave(a1, 1);
        call.leave(s0, s0Value9);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind100Shown4)) return;
kind100Shown4:
    call.leave(v0, as<Launcher>(self)->weaponAmmo[7]);
    goto kind100Check7;
kind100Off4:
    call.leave(a1, 4);
    if (call.callGuest(8, kGetWeaponMapping, kKind100Mapped4Off)) return;
kind100Mapped4Off:
    {
        const uint32_t s0Value10 = self + 0x630;
        const uint32_t v0Value24 = call.reg(v0) << 2;
        const uint32_t v0Value25 = s0Value10 + v0Value24;
        const uint32_t weaponNode9 = element<&Launcher::weaponNode>(v0Value25);
        call.leave(v0, v0Value25);
        call.leave(a0, weaponNode9);
        call.leave(a1, 0);
        call.leave(s0, s0Value10);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind100Hidden4)) return;
kind100Hidden4:
    call.leave(v0, as<Launcher>(self)->weaponAmmo[7]);
kind100Check7:
    call.move(a0, s2);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto kind100Off7;
    call.leave(a1, 7);
    if (call.callGuest(8, kGetWeaponMapping, kKind100Mapped7On)) return;
kind100Mapped7On:
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a1, 1);
    goto kind100Switch;
kind100Off7:
    call.leave(a1, 7);
kind100MapOff:
     if (call.callGuest(8, kGetWeaponMapping, kKind100MappedOff)) return;
kind100MappedOff:
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a1, 0);
kind100Switch:
    {
        const uint32_t launcher4 = call.reg(s0) + call.reg(v0);
        const uint32_t weaponNode10 = as<Launcher>(launcher4 - 0x64c)->weaponNode[7];
        call.leave(v0, launcher4);
        call.leave(a0, weaponNode10);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind100Switched)) return;
kind100Switched:
    call.leave(v0, 1);
    goto kind100CheckWeapon1;
kind100Other:
    {
        const uint32_t launcher5 = self + call.reg(v0);
        const uint32_t weaponNode11 = as<Launcher>(launcher5 - 0x4)->weaponNode[1];
        call.leave(v0, launcher5);
        call.leave(a0, weaponNode11);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind100OtherShown)) return;
kind100OtherShown:
    call.leave(v0, 1);
kind100CheckWeapon1:
    {
        const bool c = call.reg64(s4) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto checkSkillNode;
    }
    call.leave(a0, self + 0x770);
    if (call.callGuest(8, kPlayTowTruckAnimationSound, kKind100Sound)) return;
kind100Sound:
    call.leave(v0, 5);
    goto checkSkillNode;
kind140:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind140Started)) return;
kind140Started:
    {
        const bool c = call.reg64(s4) != 1ull;
        call.leave(v0, call.reg(s1) << 2);
        if (!c)
        {
            as<Launcher>(self)->specialRecover = call.reg(s4);
            as<Launcher>(self)->specialRecoverTimer = 0x3cu;
            const uint32_t v0Value28 = call.reg(s1) << 2;
            call.leave(v0, v0Value28);
        }
    }
kind140Show:
    {
        const uint32_t launcher6 = self + call.reg(v0);
        const uint32_t weaponNode12 = as<Launcher>(launcher6 - 0x4)->weaponNode[1];
        call.leave(v0, launcher6);
        call.leave(a0, weaponNode12);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind140Shown)) return;
kind140Shown:
    {
        const uint32_t v0Value30 = call.reg(s4) - 0x2;
        v0Value31 = wide(v0Value30) < 0x2ull;
        const uint32_t a0Value4 = self + 0x988;
        call.leave(v0, v0Value31);
        call.leave(a0, a0Value4);
    }
    if (wide(v0Value31) != 0)
        goto extraStart;
    {
        const bool c = call.reg64(s4) == 4ull;
        call.leave(v0, 7);
        if (c)
            goto kind140Second;
    }
    {
        const bool c = call.reg64(s4) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto checkSkillNode;
    }
kind140Second:
    call.leave(a0, self + 0x994);
    goto extraStart;
kind160:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind160Started)) return;
kind160Started:
    {
        const uint32_t v0Value32 = call.reg(s1) << 2;
        const uint32_t v0Value33 = self + v0Value32;
        const uint32_t weaponNode13 = element<&Launcher::weaponNode>(v0Value33 + 0x630);
        call.leave(v0, v0Value33);
        call.leave(a0, weaponNode13);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind160Shown)) return;
kind160Shown:
    {
        const uint32_t v0Value34 = call.reg(s4) - 0x2;
        v0Value35 = wide(v0Value34) < 0x2ull;
        const uint32_t s0Value11 = self + 0x988;
        call.leave(v0, v0Value35);
        call.leave(s0, s0Value11);
    }
    if (wide(v0Value35) != 0)
        goto extraAtSpeed;
    {
        const bool c = call.reg64(s4) != 6ull;
        call.leave(v0, 5);
        if (!c)
        {
            call.leave(s0, self + 0x994);
            goto extraAtSpeed;
        }
    }
kind160NotWeapon6:
    call.leave64(ra, as<LauncherStartAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s4) != call.reg64(v0))
        goto restore;
    call.leave(v0, as<Launcher>(self)->weaponVariant[5]);
    call.leave(s0, self + 0x994);
    if (call.reg64(v0) == call.reg64(s5))
        goto checkWeapon5;
    f[12] = f[20];
    goto extraSetSpeed;
kind180:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind180Started)) return;
kind180Started:
    {
        const uint32_t v0Value36 = call.reg(s1) << 2;
        const uint32_t launcher7 = self + v0Value36;
        const uint32_t weaponNode14 = as<Launcher>(launcher7 - 0xc)->weaponNode[3];
        call.leave(v0, launcher7);
        call.leave(a0, weaponNode14);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind180Shown)) return;
kind180Shown:
    {
        const uint32_t v0Value38 = call.reg(s4) - 0x2;
        v0Value39 = wide(v0Value38) < 0x2ull;
    }
    {
        const bool c = wide(v0Value39) == 0;
        call.leave(v0, 5);
        if (c)
            goto checkSkillNode;
    }
extraFirst:
    call.leave(s0, self + 0x988);
extraAtSpeed:
    f[12] = f[20];
extraSetSpeed:
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetSpeed, kExtraSpeedSet)) return;
extraSpeedSet:
    call.move(a0, s0);
extraStart:
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kExtraStarted)) return;
extraStarted:
    call.leave(v0, 5);
    goto checkSkillNode;
kind1c0:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kKind1c0Started)) return;
kind1c0Started:
    {
        const bool c = call.reg64(s4) != 1ull;
        call.leave(v0, call.reg(s1) << 2);
        if (c)
            goto showNode;
    }
    call.move(a0, s2);
    call.leave(a1, 0x14);
    call.leave(a2, 0x50);
    if (call.callGuest(8, kRequestAnimation, kKind1c0Requested)) return;
kind1c0Requested:
    call.leave(v0, call.reg(s1) << 2);
showNode:
    {
        const uint32_t launcher8 = self + call.reg(v0);
        const uint32_t weaponNode15 = as<Launcher>(launcher8 - 0x8)->weaponNode[2];
        call.leave(v0, launcher8);
        call.leave(a0, weaponNode15);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kNodeShown)) return;
nodeShown:
    call.leave(v0, 5);
    goto checkSkillNode;
plainKind:
    call.leave(a1, 0);
plainStart:
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(a0)));
    {
        const uint32_t a0Value5 = call.reg(a0) + 0x820;
        const uint32_t a0Value6 = self + a0Value5;
        call.leave(a0, a0Value6);
    }
    if (call.callGuest(8, kAnimationStart, kPlainStarted)) return;
plainStarted:
    {
        const uint32_t v0Value41 = call.reg(s1) << 2;
        const uint32_t launcher9 = self + v0Value41;
        const uint32_t weaponNode16 = as<Launcher>(launcher9 - 0x4)->weaponNode[1];
        call.leave(v0, launcher9);
        call.leave(a0, weaponNode16);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kCheckWeapon5)) return;
checkWeapon5:
    call.leave(v0, 5);
checkSkillNode:
    call.leave64(ra, as<LauncherStartAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s4) != call.reg64(v0))
        goto restore;
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    {
        const bool c = call.reg64(v1) != 0xbull;
        call.leave(v0, 0xd);
        if (c)
            goto notSkill11;
    }
    call.leave(a0, as<Launcher>(self)->weaponNode[13]);
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kNode664Hidden)) return;
node664Hidden:
    call.leave64(ra, as<LauncherStartAnimationFrame>(call.sp())->savedRa);
    goto restore;
notSkill11:
    call.leave64(ra, as<LauncherStartAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(a0, as<Launcher>(self)->weaponNode[13]);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kNode664Shown)) return;
node664Shown:
    call.leave64(ra, as<LauncherStartAnimationFrame>(call.sp())->savedRa);
restore:
    call.leave64(s5, as<LauncherStartAnimationFrame>(call.sp())->savedS5);
    call.leave64(s4, as<LauncherStartAnimationFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LauncherStartAnimationFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LauncherStartAnimationFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LauncherStartAnimationFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LauncherStartAnimationFrame>(call.sp())->savedS0);
    f[20] = as<LauncherStartAnimationFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x14c1f8, 0x14c240u, 0x14c258u, 0x14c278u, 0x14c2b0u, 0x14c2ccu, 0x14c2f0u, 0x14c30cu, 0x14c314u, 0x14c328u, 0x14c340u, 0x14c358u, 0x14c368u, 0x14c380u, 0x14c38cu, 0x14c3a0u, 0x14c3c8u, 0x14c3d4u, 0x14c3e0u, 0x14c3ecu, 0x14c3f4u, 0x14c3fcu, 0x14c414u, 0x14c434u, 0x14c444u, 0x14c450u, 0x14c464u, 0x14c480u, 0x14c48cu, 0x14c4acu, 0x14c4b8u, 0x14c4ccu, 0x14c4d8u, 0x14c518u, 0x14c520u, 0x14c534u, 0x14c53cu, 0x14c550u, 0x14c558u, 0x14c56cu, 0x14c578u, 0x14c580u, 0x14c58cu, 0x14c5acu, 0x14c5bcu, 0x14c5d4u, 0x14c5dcu, 0x14c5e4u, 0x14c5fcu, 0x14c600u, 0x14c610u, 0x14c624u, 0x14c62cu, 0x14c634u, 0x14c648u, 0x14c64cu, 0x14c65cu, 0x14c668u, 0x14c670u, 0x14c680u, 0x14c694u, 0x14c6a0u, 0x14c6b4u, 0x14c6ccu, 0x14c6d4u, 0x14c6dcu, 0x14c6f4u, 0x14c6f8u, 0x14c708u, 0x14c714u, 0x14c718u, 0x14c720u, 0x14c728u, 0x14c734u, 0x14c73cu, 0x14c74cu, 0x14c750u, 0x14c760u, 0x14c768u, 0x14c774u, 0x14c790u, 0x14c7a0u, 0x14c7c4u, 0x14c7ccu, 0x14c7d8u, 0x14c7ecu, 0x14c810u, 0x14c82cu, 0x14c838u, 0x14c84cu, 0x14c85cu, 0x14c860u, 0x14c864u, 0x14c86cu, 0x14c870u, 0x14c878u, 0x14c880u, 0x14c88cu, 0x14c8a8u, 0x14c8acu, 0x14c8bcu, 0x14c8c4u, 0x14c8c8u, 0x14c8d8u, 0x14c8ecu, 0x14c8f0u, 0x14c914u, 0x14c91cu, 0x14c930u, 0x14c934u);
TMB_WAITS(0x14c1f8);

// void Launcher::ReverseAnimation(Vehicle *car, int weapon, float speed, int keepNode): runs weapon's launcher
// animation backwards. The slot is +0x820 + 12 * GetWeaponMapping(launcher, weapon); by the car's kind (+0x20a8) it is
// set to speed and started in reverse (animationSetSpeed, animationStartReverse(slot, 0)), and unless keepNode is set
// the weapon's model node +0x630[mapping] is hidden (hierSetSwitch(node, 0); for weapon 5 only when +0x10c is 11).
// Kind extras, each skipped when the selected weapon (launcher +0) is the one that would use the part:
//   0x20 / 0x80: weapons 4 and 7 also reverse +0x988 at speed;
//   0x60: weapon 1 reverses +0x988 (unless now on 5 with +0x10c 11 or 13) and +0x994 at 0.5; weapon 2 reverses +0x994
//         at 0.5 (unless now on 1); weapon 5 reverses +0x988 at 1.0 (unless now on 1);
//   0xe0: weapon 1 pauses animation 0xf9 and starts 0xfa (animationGetHandle(sp, id, the car's model +0x20a4, 0));
//         with keepNode set and the kind still 0xe0, weapon 1 hides weapon 1's node;
//   0x100 (the tow truck): weapons 2, 3 and 5 RequestAnimation(launcher, selected, 0x1e) when the selected weapon is
//         2, 3 or 5 and has ammo (+0x184 + 4 * selected > 0); weapons 4/7 reverse +0x988 at the constants 0x4f8b20 /
//         0x4f8b24, and +0x988 at 0x4f8b28 when the selected 4/7 has no ammo;
//   0x120: the slot only;
//   0x140: weapon 1 sets +0xc0 = 1, +0xc4 = 60; weapons 2/3 reverse +0x988, 4/7 +0x994 at speed;
//   0x160: weapon 1 with +0x330 == 2 reverses +0x91c (animationStartReverse(+0x91c, 1)) and clears +0x330; weapons 2/3
//         reverse +0x988, 6/5 +0x994 at speed;
//   0x180: weapon 1 only when +0x27c is clear; weapons 2/3 reverse +0x988 at speed;
//   other kinds: the slot only.
// s1 the launcher, s5 the car, s3 weapon, s6 keepNode, s4 the mapping, s2 the kind, s0 the slot / extra animation,
// s7 1 (kind 0xe0), f20 speed (saved at sp + 0xa0); sp + 0 a scratch animation handle.
TMB_ROUTINE(0x14c958, "ReverseAnimation__8LauncherP7Vehicleifi", calls, none)
{
    uint32_t v0Value10;
    uint32_t v0Value8;
    uint32_t weaponAmmo;
    uint32_t weaponAmmo2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetWeaponMapping = 0x14c140, kRequestAnimation = 0x14c1e0, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kHierSetSwitch = 0x1d4ff8, kMapped = 0x14c9a0, kKind20SpeedSet = 0x14ca54, kKind20Reversed = 0x14ca60, kKind20SkillHidden = 0x14ca98, kKind20Hidden = 0x14cab0, kKind20ExtraSpeedSet = 0x14cad4, kKind20ExtraReversed = 0x14cae0, kKind60SpeedSet = 0x14cb14, kKind60Reversed = 0x14cb20, kKind60SkillHidden = 0x14cb58, kKind60Hidden = 0x14cb70, kKind60PopupSpeedA = 0x14cbcc, kKind60PopupA = 0x14cbd8, kKind60PopupSpeedB = 0x14cbf8, kKind60Weapon2 = 0x14cc04, kKind60Weapon2Speed = 0x14cc30, kKind60Weapon5 = 0x14cc3c, kKindE0SpeedSet = 0x14cc84, kKindE0Reversed = 0x14cc90, kKindE0HandleF9 = 0x14cca8, kKindE0PausedF9 = 0x14ccb0, kKindE0HandleFa = 0x14ccc4, kKindE0Node = 0x14ccd0, kKindE0Mapped1 = 0x14cd08, kKind100SpeedSet = 0x14cd2c, kKind100Reversed = 0x14cd38, kKind100Requested = 0x14cd8c, kKind100HookSpeedSet = 0x14cde0, kKind100HookReversed = 0x14cdec, kKind100EmptySpeedSet = 0x14ce24, kKind100Node = 0x14ce30, kKind120SpeedSet = 0x14ce64, kKind120Reversed = 0x14ce70, kKind140SpeedSet = 0x14cea8, kKind140Reversed = 0x14ceb4, kKind140SkillHidden = 0x14cf00, kKind140Hidden = 0x14cf18, kKind160HookReversed = 0x14cfac, kKind160SpeedSet = 0x14cfcc, kKind160Node = 0x14cfd8, kKind160SkillHidden = 0x14d010, kKind160Hidden = 0x14d028, kKind180Weapon1SpeedSet = 0x14d0c0, kKind180Weapon1Reversed = 0x14d0cc, kKind180SpeedSet = 0x14d0e8, kKind180Node = 0x14d0f4, kKind180SkillHidden = 0x14d12c, kKind180Hidden = 0x14d144, kExtraSpeedSet = 0x14d184, kExtraReversed = 0x14d190, kPlainSpeedSet = 0x14d1ac, kPlainReversed = 0x14d1b8, kNodeHidden = 0x14d1f0, kDone = 0x14d208, kKindsAbove60 = 0x14c9dc, kKindsAbove100 = 0x14c9f8, kKindsAbove140 = 0x14ca1c, kKind20 = 0x14ca38, kKind20Hide = 0x14caa0, kKind20Weapon4 = 0x14cab4, kKind20Weapon7 = 0x14cae4, kKind60 = 0x14caf8, kKind60Hide = 0x14cb60, kKind60Weapon1 = 0x14cb74, kKind60PopupHalf = 0x14cbb8, kKind60PopupStart = 0x14cbc4, kKind60PopupB = 0x14cbdc, kKind60Weapon2Check = 0x14cc08, kKind60Weapon5Check = 0x14cc40, kKindE0 = 0x14cc68, kKindE0KeepNode = 0x14ccec, kKind100 = 0x14cd10, kKind100Request = 0x14cd54, kKind100CheckAmmo = 0x14cd74, kKind100Check4 = 0x14cd90, kKind100Weapon4 = 0x14cd94, kKind100Weapon7 = 0x14cdb8, kKind100HookStart = 0x14cdd8, kKind100Selected = 0x14cdf0, kKind100SelectedCheck = 0x14cdf4, kKind100SelectedIndex = 0x14ce04, kKind100SelectedAmmo = 0x14ce08, kKind120 = 0x14ce4c, kKind140 = 0x14ce8c, kKind140Node = 0x14cec8, kKind140Hide = 0x14cf08, kKind140Weapon2 = 0x14cf1c, kKind140Weapon3 = 0x14cf34, kKind140Weapon4 = 0x14cf50, kKind140Weapon7 = 0x14cf64, kKind160 = 0x14cf84, kKind160Slot = 0x14cfb4, kKind160SlotSpeed = 0x14cfb8, kKind160Hide = 0x14d018, kKind160Weapon2 = 0x14d02c, kKind160Weapon3 = 0x14d044, kKind160Weapon6 = 0x14d060, kKind160Weapon5 = 0x14d074, kKind180 = 0x14d094, kKind180Slot = 0x14d0d4, kKind180Hide = 0x14d134, kKind180Weapon2 = 0x14d148, kKind180Weapon3 = 0x14d160, kExtraUnlessSelected = 0x14d170, kExtraAtSpeed = 0x14d178, kExtraStart = 0x14d17c, kPlainKind = 0x14d198, kCheckSkill = 0x14d1cc, kHideNodeOff = 0x14d1e0, kHideNode = 0x14d1e4, kPlainHide = 0x14d1f8, kRestore = 0x14d20c, kRestoreFromS6 = 0x14d210
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kMapped:
        goto mapped;
    case kKindsAbove60:
        goto kindsAbove60;
    case kKindsAbove100:
        goto kindsAbove100;
    case kKindsAbove140:
        goto kindsAbove140;
    case kKind20:
        goto kind20;
    case kKind20SpeedSet:
        goto kind20SpeedSet;
    case kKind20Reversed:
        goto kind20Reversed;
    case kKind20SkillHidden:
        goto kind20SkillHidden;
    case kKind20Hide:
        goto kind20Hide;
    case kKind20Hidden:
        goto kind20Hidden;
    case kKind20Weapon4:
        goto kind20Weapon4;
    case kKind20ExtraSpeedSet:
        goto kind20ExtraSpeedSet;
    case kKind20ExtraReversed:
        goto kind20ExtraReversed;
    case kKind20Weapon7:
        goto kind20Weapon7;
    case kKind60:
        goto kind60;
    case kKind60SpeedSet:
        goto kind60SpeedSet;
    case kKind60Reversed:
        goto kind60Reversed;
    case kKind60SkillHidden:
        goto kind60SkillHidden;
    case kKind60Hide:
        goto kind60Hide;
    case kKind60Hidden:
        goto kind60Hidden;
    case kKind60Weapon1:
        goto kind60Weapon1;
    case kKind60PopupHalf:
        goto kind60PopupHalf;
    case kKind60PopupStart:
        goto kind60PopupStart;
    case kKind60PopupSpeedA:
        goto kind60PopupSpeedA;
    case kKind60PopupA:
        goto kind60PopupA;
    case kKind60PopupB:
        goto kind60PopupB;
    case kKind60PopupSpeedB:
        goto kind60PopupSpeedB;
    case kKind60Weapon2:
        goto kind60Weapon2;
    case kKind60Weapon2Check:
        goto kind60Weapon2Check;
    case kKind60Weapon2Speed:
        goto kind60Weapon2Speed;
    case kKind60Weapon5:
        goto kind60Weapon5;
    case kKind60Weapon5Check:
        goto kind60Weapon5Check;
    case kKindE0:
        goto kindE0;
    case kKindE0SpeedSet:
        goto kindE0SpeedSet;
    case kKindE0Reversed:
        goto kindE0Reversed;
    case kKindE0HandleF9:
        goto kindE0HandleF9;
    case kKindE0PausedF9:
        goto kindE0PausedF9;
    case kKindE0HandleFa:
        goto kindE0HandleFa;
    case kKindE0Node:
        goto kindE0Node;
    case kKindE0KeepNode:
        goto kindE0KeepNode;
    case kKindE0Mapped1:
        goto kindE0Mapped1;
    case kKind100:
        goto kind100;
    case kKind100SpeedSet:
        goto kind100SpeedSet;
    case kKind100Reversed:
        goto kind100Reversed;
    case kKind100Request:
        goto kind100Request;
    case kKind100CheckAmmo:
        goto kind100CheckAmmo;
    case kKind100Requested:
        goto kind100Requested;
    case kKind100Check4:
        goto kind100Check4;
    case kKind100Weapon4:
        goto kind100Weapon4;
    case kKind100Weapon7:
        goto kind100Weapon7;
    case kKind100HookStart:
        goto kind100HookStart;
    case kKind100HookSpeedSet:
        goto kind100HookSpeedSet;
    case kKind100HookReversed:
        goto kind100HookReversed;
    case kKind100Selected:
        goto kind100Selected;
    case kKind100SelectedCheck:
        goto kind100SelectedCheck;
    case kKind100SelectedIndex:
        goto kind100SelectedIndex;
    case kKind100SelectedAmmo:
        goto kind100SelectedAmmo;
    case kKind100EmptySpeedSet:
        goto kind100EmptySpeedSet;
    case kKind100Node:
        goto kind100Node;
    case kKind120:
        goto kind120;
    case kKind120SpeedSet:
        goto kind120SpeedSet;
    case kKind120Reversed:
        goto kind120Reversed;
    case kKind140:
        goto kind140;
    case kKind140SpeedSet:
        goto kind140SpeedSet;
    case kKind140Reversed:
        goto kind140Reversed;
    case kKind140Node:
        goto kind140Node;
    case kKind140SkillHidden:
        goto kind140SkillHidden;
    case kKind140Hide:
        goto kind140Hide;
    case kKind140Hidden:
        goto kind140Hidden;
    case kKind140Weapon2:
        goto kind140Weapon2;
    case kKind140Weapon3:
        goto kind140Weapon3;
    case kKind140Weapon4:
        goto kind140Weapon4;
    case kKind140Weapon7:
        goto kind140Weapon7;
    case kKind160:
        goto kind160;
    case kKind160HookReversed:
        goto kind160HookReversed;
    case kKind160Slot:
        goto kind160Slot;
    case kKind160SlotSpeed:
        goto kind160SlotSpeed;
    case kKind160SpeedSet:
        goto kind160SpeedSet;
    case kKind160Node:
        goto kind160Node;
    case kKind160SkillHidden:
        goto kind160SkillHidden;
    case kKind160Hide:
        goto kind160Hide;
    case kKind160Hidden:
        goto kind160Hidden;
    case kKind160Weapon2:
        goto kind160Weapon2;
    case kKind160Weapon3:
        goto kind160Weapon3;
    case kKind160Weapon6:
        goto kind160Weapon6;
    case kKind160Weapon5:
        goto kind160Weapon5;
    case kKind180:
        goto kind180;
    case kKind180Weapon1SpeedSet:
        goto kind180Weapon1SpeedSet;
    case kKind180Weapon1Reversed:
        goto kind180Weapon1Reversed;
    case kKind180Slot:
        goto kind180Slot;
    case kKind180SpeedSet:
        goto kind180SpeedSet;
    case kKind180Node:
        goto kind180Node;
    case kKind180SkillHidden:
        goto kind180SkillHidden;
    case kKind180Hide:
        goto kind180Hide;
    case kKind180Hidden:
        goto kind180Hidden;
    case kKind180Weapon2:
        goto kind180Weapon2;
    case kKind180Weapon3:
        goto kind180Weapon3;
    case kExtraUnlessSelected:
        goto extraUnlessSelected;
    case kExtraAtSpeed:
        goto extraAtSpeed;
    case kExtraStart:
        goto extraStart;
    case kExtraSpeedSet:
        goto extraSpeedSet;
    case kExtraReversed:
        goto extraReversed;
    case kPlainKind:
        goto plainKind;
    case kPlainSpeedSet:
        goto plainSpeedSet;
    case kPlainReversed:
        goto plainReversed;
    case kCheckSkill:
        goto checkSkill;
    case kHideNodeOff:
        goto hideNodeOff;
    case kHideNode:
        goto hideNode;
    case kNodeHidden:
        goto nodeHidden;
    case kPlainHide:
        goto plainHide;
    case kDone:
        goto done;
    case kRestore:
        goto restore;
    case kRestoreFromS6:
        goto restoreFromS6;
    default:
        return;
    }
    call.open64(0xb0, {{s5, 0x60}, {s3, 0x40}, {s1, 0x20}, {s6, 0x70}, {s4, 0x50}, {s2, 0x30}, {ra, 0x90}, {s7, 0x80}});
    call.move(s5, a1);
    vehicle = call.reg(s5);
    call.move(s3, a2);
    call.move(s1, a0);
    self = call.reg(s1);
    as<LauncherReverseAnimationFrame>(call.sp())->savedF20 = f[20];
    call.move(s6, a3);
    f[20] = f[12];
    call.move(a1, s3);
    as<LauncherReverseAnimationFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.callGuest(8, kGetWeaponMapping, kMapped)) return;
mapped:
    call.move(s4, v0);
    call.leave(s2, as<Vehicle>(vehicle)->vehicleKind);
    {
        const bool c = call.reg64(s2) == 0x100ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 257);
        if (c)
            goto kind100;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x60);
        if (c)
            goto kindsAbove100;
    }
    {
        const bool c = call.reg64(s2) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 97);
        if (c)
            goto kind60;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (!c)
        {
            call.leave(s0, 0xc);
            if (call.reg64(s2) == call.reg64(v0))
                goto kind20;
            f[12] = f[20];
            goto plainKind;
        }
    }
kindsAbove60:
    {
        const bool c = call.reg64(s2) == 0x80ull;
        call.leave(v0, 0xe0);
        if (c)
            goto kind20;
    }
    call.leave(s0, 0xc);
    if (call.reg64(s2) == call.reg64(v0))
        goto kindE0;
    f[12] = f[20];
    goto plainKind;
kindsAbove100:
    {
        const bool c = call.reg64(s2) == 0x140ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 321);
        if (c)
            goto kind140;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x120);
        if (!c)
        {
            call.leave(s0, 0xc);
            if (call.reg64(s2) == call.reg64(v0))
                goto kind120;
            f[12] = f[20];
            goto plainKind;
        }
    }
kindsAbove140:
    {
        const bool c = call.reg64(s2) == 0x160ull;
        call.leave(v0, 0x180);
        if (c)
            goto kind160;
    }
    call.leave(s0, 0xc);
    if (call.reg64(s2) == call.reg64(v0))
        goto kind180;
    f[12] = f[20];
    goto plainKind;
kind20:
    call.leave(s0, 0xc);
    f[12] = f[20];
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0xcu));
    {
        const uint32_t s0Value = call.reg(s0) + 0x820;
        const uint32_t s0Value2 = self + s0Value;
        call.leave(a0, s0Value2);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind20SpeedSet)) return;
kind20SpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind20Reversed)) return;
kind20Reversed:
    call.leave(v0, 4);
    if (call.reg64(s6) != 0)
        goto kind20Weapon4;
    {
        const bool c = call.reg64(s3) != 5ull;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
            goto kind20Hide;
    }
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    {
        const bool c = call.reg64(v1) != 0xbull;
        call.leave(v0, 4);
        if (c)
            goto kind20Weapon4;
    }
    {
        const uint32_t v0Value = call.reg(s4) << 2;
        const uint32_t v0Value2 = self + v0Value;
        const uint32_t weaponNode = element<&Launcher::weaponNode>(v0Value2 + 0x630);
        call.leave(v0, v0Value2);
        call.leave(a0, weaponNode);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind20SkillHidden)) return;
kind20SkillHidden:
    call.leave(v0, 4);
    goto kind20Weapon4;
kind20Hide:
    {
        const uint32_t v0Value3 = self + call.reg(v0);
        const uint32_t weaponNode2 = element<&Launcher::weaponNode>(v0Value3 + 0x630);
        call.leave(v0, v0Value3);
        call.leave(a0, weaponNode2);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind20Hidden)) return;
kind20Hidden:
    call.leave(v0, 4);
kind20Weapon4:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto kind20Weapon7;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(s0, self + 0x988);
    if (call.reg64(v1) == call.reg64(v0))
        goto kind20Weapon7;
    f[12] = f[20];
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetSpeed, kKind20ExtraSpeedSet)) return;
kind20ExtraSpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind20ExtraReversed)) return;
kind20ExtraReversed:
    call.leave(v0, 7);
kind20Weapon7:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s3) != call.reg64(v0))
        goto restore;
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 4);
    goto extraUnlessSelected;
kind60:
    call.leave(s0, 0xc);
    f[12] = f[20];
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0xcu));
    {
        const uint32_t s0Value3 = call.reg(s0) + 0x820;
        const uint32_t s0Value4 = self + s0Value3;
        call.leave(a0, s0Value4);
        call.leave(s0, s0Value4);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind60SpeedSet)) return;
kind60SpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind60Reversed)) return;
kind60Reversed:
    call.leave(v0, 1);
    if (call.reg64(s6) != 0)
        goto kind60Weapon1;
    {
        const bool c = call.reg64(s3) != 5ull;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
            goto kind60Hide;
    }
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    {
        const bool c = call.reg64(v1) != 0xbull;
        call.leave(v0, 1);
        if (c)
            goto kind60Weapon1;
    }
    {
        const uint32_t v0Value4 = call.reg(s4) << 2;
        const uint32_t launcher6 = self + v0Value4;
        const uint32_t weaponNode3 = as<Launcher>(launcher6 - 0x1c)->weaponNode[7];
        call.leave(v0, launcher6);
        call.leave(a0, weaponNode3);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind60SkillHidden)) return;
kind60SkillHidden:
    call.leave(v0, 1);
    goto kind60Weapon1;
kind60Hide:
    {
        const uint32_t launcher7 = self + call.reg(v0);
        const uint32_t weaponNode4 = as<Launcher>(launcher7 - 0x4)->weaponNode[1];
        call.leave(v0, launcher7);
        call.leave(a0, weaponNode4);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind60Hidden)) return;
kind60Hidden:
    call.leave(v0, 1);
kind60Weapon1:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto kind60Weapon2Check;
    }
    call.leave(a1, as<Launcher>(self)->weapon);
    call.leave(v0, 5);
    if (call.reg64(a1) == call.reg64(s3))
        goto kind60Weapon2;
    call.leave(s0, self + 0x988);
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
        {
            const bool c = call.reg64(v1) == 0xbull;
            call.leave(v0, 0xd);
            if (c)
                goto kind60PopupB;
        }
        call.move(a0, s0);
        if (call.reg64(v1) == call.reg64(v0))
            goto kind60PopupB;
        call.leave(at, 0x3f000000); // 0.5f
        f[12] = 0x3f000000u;
         goto kind60PopupStart;
    }
kind60PopupHalf:
    {
        f[12] = 0x3f000000u;
        const uint64_t s0Value5 = call.reg64(s0);
        call.leave(at, 0x3f000000);
        call.leave64(a0, s0Value5);
    }
kind60PopupStart:
     if (call.callGuest(8, kAnimationSetSpeed, kKind60PopupSpeedA)) return;
kind60PopupSpeedA:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind60PopupA)) return;
kind60PopupA:
    call.leave(a1, as<Launcher>(self)->weapon);
kind60PopupB:
    call.leave(v0, 2);
    call.leave(s0, self + 0x994);
    if (call.reg64(a1) == 2ull)
        goto kind60Weapon2Check;
    {
        f[12] = 0x3f000000u;
        const uint64_t s0Value6 = call.reg64(s0);
        call.leave(at, 0x3f000000);
        call.leave64(a0, s0Value6);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind60PopupSpeedB)) return;
kind60PopupSpeedB:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind60Weapon2)) return;
kind60Weapon2:
    call.leave(v0, 2);
kind60Weapon2Check:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto kind60Weapon5Check;
    }
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 1);
    call.leave(s0, self + 0x994);
    if (call.reg64(v1) == 1ull)
        goto kind60Weapon5;
    {
        f[12] = 0x3f000000u;
        const uint64_t s0Value7 = call.reg64(s0);
        call.leave(at, 0x3f000000);
        call.leave64(a0, s0Value7);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind60Weapon2Speed)) return;
kind60Weapon2Speed:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind60Weapon5)) return;
kind60Weapon5:
    call.leave(v0, 5);
kind60Weapon5Check:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s3) != call.reg64(v0))
        goto restore;
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 1);
    call.leave(s0, self + 0x988);
    if (call.reg64(v1) == 1ull)
        goto restore;
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = 0x3f800000u;
     goto extraStart;
kindE0:
    f[12] = f[20];
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(s0)));
    {
        const uint32_t s0Value8 = call.reg(s0) + 0x820;
        const uint32_t s0Value9 = self + s0Value8;
        call.leave(a0, s0Value9);
        call.leave(s0, s0Value9);
        call.leave(s7, 1);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKindE0SpeedSet)) return;
kindE0SpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKindE0Reversed)) return;
kindE0Reversed:
    call.move(a0, sp);
    if (call.reg64(s3) != call.reg64(s7))
        goto kindE0Node;
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.leave(a1, 0xf9);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0HandleF9)) return;
kindE0HandleF9:
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationPause, kKindE0PausedF9)) return;
kindE0PausedF9:
    call.leave(a2, as<Vehicle>(vehicle)->carId);
    call.move(a0, sp);
    call.leave(a1, 0xfa);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kKindE0HandleFa)) return;
kindE0HandleFa:
    call.move(a0, sp);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kKindE0Node)) return;
kindE0Node:
    if (call.reg64(s6) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicle)->vehicleKind);
        goto kindE0KeepNode;
    }
    {
        const bool c = call.reg64(s3) == 5ull;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
            goto checkSkill;
    }
    call.leave(a1, 0);
    goto hideNode;
kindE0KeepNode:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(s2))
        goto restore;
    {
        const bool c = call.reg64(s3) != call.reg64(s7);
        call.leave64(s7, as<LauncherReverseAnimationFrame>(call.sp())->savedS7);
        if (c)
            goto restoreFromS6;
    }
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kGetWeaponMapping, kKindE0Mapped1)) return;
kindE0Mapped1:
    call.leave(v0, call.reg(v0) << 2);
    goto hideNodeOff;
kind100:
    call.leave(s0, 0xc);
    f[12] = f[20];
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0xcu));
    {
        const uint32_t s0Value10 = call.reg(s0) + 0x820;
        const uint32_t s0Value11 = self + s0Value10;
        call.leave(a0, s0Value11);
        call.leave(s0, s0Value11);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind100SpeedSet)) return;
kind100SpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind100Reversed)) return;
kind100Reversed:
    {
        const uint32_t v0Value7 = call.reg(s3) - 0x2;
        v0Value8 = wide(v0Value7) < 0x2ull;
        const uint32_t weapon = as<Launcher>(self)->weapon;
        call.leave(v0, v0Value8);
        call.leave(a1, weapon);
    }
    if (wide(v0Value8) == 0)
    {
        call.leave(v0, 5);
        if (call.reg64(s3) != 5ull)
            goto kind100Check4;
    }
kind100Request:
    {
        const uint32_t v0Value9 = call.reg(a1) - 0x2;
        v0Value10 = wide(v0Value9) < 0x2ull;
    }
    {
        const bool c = wide(v0Value10) != 0;
        call.leave(v0, call.reg(a1) << 2);
        if (c)
            goto kind100CheckAmmo;
    }
    {
        const bool c = call.reg64(a1) != 5ull;
        call.leave(v0, 4);
        if (c)
            goto kind100Weapon4;
    }
    call.leave(v0, call.reg(a1) << 2);
kind100CheckAmmo:
    {
        const uint32_t launcher = self + call.reg(v0);
        weaponAmmo = as<Launcher>(launcher - 0x8)->weaponAmmo[2];
        const uint64_t s1Value = call.reg64(s1);
        call.leave(v0, launcher);
        call.leave(v1, weaponAmmo);
        call.leave64(a0, s1Value);
    }
    if (static_cast<int64_t>(wide(weaponAmmo)) <= 0)
        goto kind100Check4;
    call.leave(a2, 0x1e);
    if (call.callGuest(8, kRequestAnimation, kKind100Requested)) return;
kind100Requested:
    call.leave(a1, as<Launcher>(self)->weapon);
kind100Check4:
    call.leave(v0, 4);
kind100Weapon4:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 7);
        if (!c)
        {
            if (call.reg64(a1) == call.reg64(s3))
                goto kind100Weapon7;
            call.leave(s0, self + 0x988);
            if (call.reg64(a1) == call.reg64(v0))
                goto kind100Weapon7;
            f[12] = call.read<uint32_t>(0x4f8b20); // 0.2f
            call.move(a0, s0);
            goto kind100HookStart;
        }
    }
kind100Weapon7:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto kind100SelectedCheck;
    }
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, call.reg(a1) << 2);
        if (c)
            goto kind100SelectedAmmo;
    }
    call.leave(s0, self + 0x988);
    if (call.reg64(a1) == call.reg64(s3))
        goto kind100Selected;
    f[12] = call.read<uint32_t>(0x4f8b24); // 0.2f
    call.move(a0, s0);
kind100HookStart:
     if (call.callGuest(8, kAnimationSetSpeed, kKind100HookSpeedSet)) return;
kind100HookSpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind100HookReversed)) return;
kind100HookReversed:
    call.leave(a1, as<Launcher>(self)->weapon);
kind100Selected:
    call.leave(v0, 4);
kind100SelectedCheck:
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 7);
        if (!c)
        {
            if (call.reg64(a1) != call.reg64(v0))
                goto kind100Node;
        }
    }
kind100SelectedIndex:
    call.leave(v0, call.reg(a1) << 2);
kind100SelectedAmmo:
    {
        const uint32_t v0Value12 = self + call.reg(v0);
        weaponAmmo2 = element<&Launcher::weaponAmmo>(v0Value12 + 0x184);
        const uint32_t s0Value12 = self + 0x988;
        call.leave(v0, v0Value12);
        call.leave(v1, weaponAmmo2);
        call.leave(s0, s0Value12);
    }
    if (static_cast<int64_t>(wide(weaponAmmo2)) > 0)
        goto kind100Node;
    f[12] = call.read<uint32_t>(0x4f8b28); // 0.2f
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetSpeed, kKind100EmptySpeedSet)) return;
kind100EmptySpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind100Node)) return;
kind100Node:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s6) != 0)
        goto restore;
    {
        const bool c = call.reg64(s3) == 5ull;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
            goto checkSkill;
    }
    call.leave(a1, 0);
    goto hideNode;
kind120:
    f[12] = f[20];
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(s0)));
    {
        const uint32_t s0Value13 = call.reg(s0) + 0x820;
        const uint32_t s0Value14 = self + s0Value13;
        call.leave(a0, s0Value14);
        call.leave(s0, s0Value14);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind120SpeedSet)) return;
kind120SpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind120Reversed)) return;
kind120Reversed:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s6) != 0)
        goto restore;
    {
        const bool c = call.reg64(s3) == 5ull;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
            goto checkSkill;
    }
    call.leave(a1, 0);
    goto hideNode;
kind140:
    call.leave(s0, 0xc);
    f[12] = f[20];
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0xcu));
    {
        const uint32_t s0Value15 = call.reg(s0) + 0x820;
        const uint32_t s0Value16 = self + s0Value15;
        call.leave(a0, s0Value16);
        call.leave(s0, s0Value16);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind140SpeedSet)) return;
kind140SpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind140Reversed)) return;
kind140Reversed:
    {
        const bool c = call.reg64(s3) != 1ull;
        call.leave(v0, 0x3c);
        if (!c)
        {
            as<Launcher>(self)->specialRecover = call.reg(s3);
            as<Launcher>(self)->specialRecoverTimer = call.reg(v0);
        }
    }
kind140Node:
    call.leave(v0, 2);
    if (call.reg64(s6) != 0)
        goto kind140Weapon2;
    {
        const bool c = call.reg64(s3) != 5ull;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
            goto kind140Hide;
    }
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    {
        const bool c = call.reg64(v1) != 0xbull;
        call.leave(v0, 2);
        if (c)
            goto kind140Weapon2;
    }
    {
        const uint32_t v0Value13 = call.reg(s4) << 2;
        const uint32_t v0Value14 = self + v0Value13;
        const uint32_t weaponNode5 = element<&Launcher::weaponNode>(v0Value14 + 0x630);
        call.leave(v0, v0Value14);
        call.leave(a0, weaponNode5);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind140SkillHidden)) return;
kind140SkillHidden:
    call.leave(v0, 2);
    goto kind140Weapon2;
kind140Hide:
    {
        const uint32_t launcher2 = self + call.reg(v0);
        const uint32_t weaponNode6 = as<Launcher>(launcher2 - 0x4)->weaponNode[1];
        call.leave(v0, launcher2);
        call.leave(a0, weaponNode6);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind140Hidden)) return;
kind140Hidden:
    call.leave(v0, 2);
kind140Weapon2:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 3);
        if (!c)
        {
            call.leave(v1, as<Launcher>(self)->weapon);
            call.leave(s0, self + 0x988);
            if (call.reg64(v1) != call.reg64(v0))
                goto extraAtSpeed;
            call.leave(v0, 3);
        }
    }
kind140Weapon3:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 4);
        if (!c)
        {
            call.leave(v1, as<Launcher>(self)->weapon);
            call.leave(v0, 2);
            call.leave(s0, self + 0x988);
            if (call.reg64(v1) != 2ull)
                goto extraAtSpeed;
            call.leave(v0, 4);
        }
    }
kind140Weapon4:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 7);
        if (!c)
        {
            call.leave(v1, as<Launcher>(self)->weapon);
            call.leave(s0, self + 0x994);
            if (call.reg64(v1) != call.reg64(v0))
                goto extraAtSpeed;
        }
    }
kind140Weapon7:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s3) != call.reg64(v0))
        goto restore;
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 4);
    call.leave(s0, self + 0x994);
    if (call.reg64(v1) == 4ull)
        goto restore;
    f[12] = f[20];
    goto extraStart;
kind160:
    call.leave(v0, 1);
    call.leave(s0, 0xc);
    if (call.reg64(s3) != 1ull)
        goto kind160Slot;
    call.leave(v1, as<Launcher>(self)->axleSpecialState);
    call.leave(v0, 2);
    f[12] = f[20];
    if (call.reg64(v1) != 2ull)
        goto kind160SlotSpeed;
    call.leave(a0, self + 0x91c);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStartReverse, kKind160HookReversed)) return;
kind160HookReversed:
    as<Launcher>(self)->axleSpecialState = 0;
    goto kind160Node;
kind160Slot:
    f[12] = f[20];
kind160SlotSpeed:
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(s0)));
    {
        const uint32_t s0Value17 = call.reg(s0) + 0x820;
        const uint32_t s0Value18 = self + s0Value17;
        call.leave(a0, s0Value18);
        call.leave(s0, s0Value18);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind160SpeedSet)) return;
kind160SpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind160Node)) return;
kind160Node:
    call.leave(v0, 2);
    if (call.reg64(s6) != 0)
        goto kind160Weapon2;
    {
        const bool c = call.reg64(s3) != 5ull;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
            goto kind160Hide;
    }
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    {
        const bool c = call.reg64(v1) != 0xbull;
        call.leave(v0, 2);
        if (c)
            goto kind160Weapon2;
    }
    {
        const uint32_t v0Value16 = call.reg(s4) << 2;
        const uint32_t v0Value17 = self + v0Value16;
        const uint32_t weaponNode7 = element<&Launcher::weaponNode>(v0Value17 + 0x630);
        call.leave(v0, v0Value17);
        call.leave(a0, weaponNode7);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind160SkillHidden)) return;
kind160SkillHidden:
    call.leave(v0, 2);
    goto kind160Weapon2;
kind160Hide:
    {
        const uint32_t v0Value18 = self + call.reg(v0);
        const uint32_t weaponNode8 = element<&Launcher::weaponNode>(v0Value18 + 0x630);
        call.leave(v0, v0Value18);
        call.leave(a0, weaponNode8);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind160Hidden)) return;
kind160Hidden:
    call.leave(v0, 2);
kind160Weapon2:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 3);
        if (!c)
        {
            call.leave(v1, as<Launcher>(self)->weapon);
            call.leave(s0, self + 0x988);
            if (call.reg64(v1) != call.reg64(v0))
                goto extraAtSpeed;
            call.leave(v0, 3);
        }
    }
kind160Weapon3:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 6);
        if (!c)
        {
            call.leave(v1, as<Launcher>(self)->weapon);
            call.leave(v0, 2);
            call.leave(s0, self + 0x988);
            if (call.reg64(v1) != 2ull)
                goto extraAtSpeed;
            call.leave(v0, 6);
        }
    }
kind160Weapon6:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 5);
        if (!c)
        {
            call.leave(v1, as<Launcher>(self)->weapon);
            call.leave(s0, self + 0x994);
            if (call.reg64(v1) != call.reg64(v0))
                goto extraAtSpeed;
        }
    }
kind160Weapon5:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s3) != call.reg64(v0))
        goto restore;
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 6);
    call.leave(s0, self + 0x994);
    if (call.reg64(v1) == 6ull)
        goto restore;
    f[12] = f[20];
    goto extraStart;
kind180:
    call.leave(v0, 1);
    f[12] = f[20];
    if (call.reg64(s3) != 1ull)
        goto kind180Slot;
    call.leave(v0, as<Launcher>(self)->specialActive);
    if (call.reg64(v0) != 0)
        goto kind180Node;
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(s0)));
    {
        const uint32_t s0Value19 = call.reg(s0) + 0x820;
        const uint32_t s0Value20 = self + s0Value19;
        call.leave(a0, s0Value20);
        call.leave(s0, s0Value20);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind180Weapon1SpeedSet)) return;
kind180Weapon1SpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind180Weapon1Reversed)) return;
kind180Weapon1Reversed:
     goto kind180Node;
kind180Slot:
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(s0)));
    {
        const uint32_t s0Value21 = call.reg(s0) + 0x820;
        const uint32_t s0Value22 = self + s0Value21;
        call.leave(a0, s0Value22);
        call.leave(s0, s0Value22);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kKind180SpeedSet)) return;
kind180SpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kKind180Node)) return;
kind180Node:
    call.leave(v0, 2);
    if (call.reg64(s6) != 0)
        goto kind180Weapon2;
    {
        const bool c = call.reg64(s3) != 5ull;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
            goto kind180Hide;
    }
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    {
        const bool c = call.reg64(v1) != 0xbull;
        call.leave(v0, 2);
        if (c)
            goto kind180Weapon2;
    }
    {
        const uint32_t v0Value19 = call.reg(s4) << 2;
        const uint32_t v0Value20 = self + v0Value19;
        const uint32_t weaponNode9 = element<&Launcher::weaponNode>(v0Value20 + 0x630);
        call.leave(v0, v0Value20);
        call.leave(a0, weaponNode9);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind180SkillHidden)) return;
kind180SkillHidden:
    call.leave(v0, 2);
    goto kind180Weapon2;
kind180Hide:
    {
        const uint32_t launcher3 = self + call.reg(v0);
        const uint32_t weaponNode10 = as<Launcher>(launcher3 - 0x4)->weaponNode[1];
        call.leave(v0, launcher3);
        call.leave(a0, weaponNode10);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kKind180Hidden)) return;
kind180Hidden:
    call.leave(v0, 2);
kind180Weapon2:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 3);
        if (!c)
        {
            call.leave(v1, as<Launcher>(self)->weapon);
            call.leave(s0, self + 0x988);
            if (call.reg64(v1) != call.reg64(v0))
                goto extraAtSpeed;
            call.leave(v0, 3);
        }
    }
kind180Weapon3:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s3) != call.reg64(v0))
        goto restore;
    call.leave(v1, as<Launcher>(self)->weapon);
    call.leave(v0, 2);
extraUnlessSelected:
    call.leave(s0, self + 0x988);
    if (call.reg64(v1) == call.reg64(v0))
        goto done;
extraAtSpeed:
    f[12] = f[20];
extraStart:
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetSpeed, kExtraSpeedSet)) return;
extraSpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kExtraReversed)) return;
extraReversed:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    goto restore;
plainKind:
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(s0)));
    {
        const uint32_t s0Value23 = call.reg(s0) + 0x820;
        const uint32_t s0Value24 = self + s0Value23;
        call.leave(a0, s0Value24);
        call.leave(s0, s0Value24);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kPlainSpeedSet)) return;
plainSpeedSet:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kPlainReversed)) return;
plainReversed:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(s6) != 0)
        goto restore;
    {
        const bool c = call.reg64(s3) != 5ull;
        call.leave(v0, call.reg(s4) << 2);
        if (c)
            goto plainHide;
    }
checkSkill:
    call.leave(v1, as<Launcher>(self)->weaponVariant[5]);
    call.leave(v0, 0xb);
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != 0xbull)
        goto restore;
    call.leave(v0, call.reg(s4) << 2);
hideNodeOff:
    call.leave(a1, 0);
hideNode:
    {
        const uint32_t launcher4 = self + call.reg(v0);
        const uint32_t weaponNode11 = as<Launcher>(launcher4 - 0x4)->weaponNode[1];
        call.leave(v0, launcher4);
        call.leave(a0, weaponNode11);
    }
    if (call.callGuest(8, kHierSetSwitch, kNodeHidden)) return;
nodeHidden:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
    goto restore;
plainHide:
    {
        const uint32_t launcher5 = self + call.reg(v0);
        const uint32_t weaponNode12 = as<Launcher>(launcher5 - 0x4)->weaponNode[1];
        call.leave(v0, launcher5);
        call.leave(a0, weaponNode12);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kDone)) return;
done:
    call.leave64(ra, as<LauncherReverseAnimationFrame>(call.sp())->savedRa);
restore:
    call.leave64(s7, as<LauncherReverseAnimationFrame>(call.sp())->savedS7);
restoreFromS6:
    call.leave64(s6, as<LauncherReverseAnimationFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LauncherReverseAnimationFrame>(call.sp())->savedS5);
    call.leave64(s4, as<LauncherReverseAnimationFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LauncherReverseAnimationFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LauncherReverseAnimationFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LauncherReverseAnimationFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LauncherReverseAnimationFrame>(call.sp())->savedS0);
    f[20] = as<LauncherReverseAnimationFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x14c958, 0x14c9a0u, 0x14c9dcu, 0x14c9f8u, 0x14ca1cu, 0x14ca38u, 0x14ca54u, 0x14ca60u, 0x14ca98u, 0x14caa0u, 0x14cab0u, 0x14cab4u, 0x14cad4u, 0x14cae0u, 0x14cae4u, 0x14caf8u, 0x14cb14u, 0x14cb20u, 0x14cb58u, 0x14cb60u, 0x14cb70u, 0x14cb74u, 0x14cbb8u, 0x14cbc4u, 0x14cbccu, 0x14cbd8u, 0x14cbdcu, 0x14cbf8u, 0x14cc04u, 0x14cc08u, 0x14cc30u, 0x14cc3cu, 0x14cc40u, 0x14cc68u, 0x14cc84u, 0x14cc90u, 0x14cca8u, 0x14ccb0u, 0x14ccc4u, 0x14ccd0u, 0x14ccecu, 0x14cd08u, 0x14cd10u, 0x14cd2cu, 0x14cd38u, 0x14cd54u, 0x14cd74u, 0x14cd8cu, 0x14cd90u, 0x14cd94u, 0x14cdb8u, 0x14cdd8u, 0x14cde0u, 0x14cdecu, 0x14cdf0u, 0x14cdf4u, 0x14ce04u, 0x14ce08u, 0x14ce24u, 0x14ce30u, 0x14ce4cu, 0x14ce64u, 0x14ce70u, 0x14ce8cu, 0x14cea8u, 0x14ceb4u, 0x14cec8u, 0x14cf00u, 0x14cf08u, 0x14cf18u, 0x14cf1cu, 0x14cf34u, 0x14cf50u, 0x14cf64u, 0x14cf84u, 0x14cfacu, 0x14cfb4u, 0x14cfb8u, 0x14cfccu, 0x14cfd8u, 0x14d010u, 0x14d018u, 0x14d028u, 0x14d02cu, 0x14d044u, 0x14d060u, 0x14d074u, 0x14d094u, 0x14d0c0u, 0x14d0ccu, 0x14d0d4u, 0x14d0e8u, 0x14d0f4u, 0x14d12cu, 0x14d134u, 0x14d144u, 0x14d148u, 0x14d160u, 0x14d170u, 0x14d178u, 0x14d17cu, 0x14d184u, 0x14d190u, 0x14d198u, 0x14d1acu, 0x14d1b8u, 0x14d1ccu, 0x14d1e0u, 0x14d1e4u, 0x14d1f0u, 0x14d1f8u, 0x14d208u, 0x14d20cu, 0x14d210u);
TMB_WAITS(0x14c958);

// void Launcher::FireCurrentWeapon(Vehicle *car): fires the launcher's current weapon (kind +0, 1..8, by the jump
// table at 0x4e7090; other kinds do nothing). Most kinds end with TheGame::DecrementWeaponCount(game, car, kind),
// ReverseAnimation(launcher, car, kind, 0, 2.0), +0x94 = 0 and +4 = 0.
//  1: FireSpecial(launcher, car).
//  2/3 (missiles): GetLockOn(launcher, car, &target, &point, FIRE_MISSILE_LOCK_ANGLE for 2, HOMING_MISSILE_LOCK_ANGLE
//     for 3), then TheGame::CreateWeapon(game, kind, car, target, point).
//  4 (gas can): with no can out (+0x268 == 0): StartAnimation(launcher, car, 4, 1.0) and playGasCanDroppedSound when
//     +0x270 is set, else playGasCanLaunchedSound (sounds on +0x6e0); CreateWeapon(game, kind, car, 0, 0), message
//     0xa5 for a player car (state +0x580 == 1), ReverseAnimation and +0x94 = +0x18. With a can out (+0x26c): if its
//     +0x1c is set, animationStart(+0x8e0, 1), can +0x20 = 1 and Weapons::DetonateWeapon(game + 0x190c20, can,
//     GAS_CAN_RANGE); else it is dropped: +0x268 = 0, can +0x70/+0x94 = 0, hdHatTest under its position (+0x130's
//     +0x10) sets can +0x98 = -7 (height over 50) or -3, its angles +0xc0/+0xc4 zeroed and mathfRotMatrixPH into
//     +0xd0, the fx +0x138 replaced (particleCreateFx 0xc, particleKillFx, particleCreateFx2 with the colour copied
//     from 0x4e7070 and a diagonal (1, -1, -1, 1) matrix at sp + 0x20 memset first), playGasCanDropDetonationSound
//     and Weapons::DetonateAtReticle(game + 0x190c20, can, GAS_CAN_RANGE).
//  5 (special by +0x10c): 0xc (satellite): with the three satellites out (+0x240) their +0x20 = 2, the animation of
//     +0x254 paused and each detonated (DetonateAtReticle, SAT_RANGE); else +0x240 = 1 and three
//     Weapons::CreateWeapon(game + 0x190c20, 0xc, car, 0, 0) with +0x244 = 0..2, +0x94 = +0x1c, the animation of
//     +0x254 started, message 0xa5 and triggerSkillIncomingSound(+0x6e0, +0x230). 0xb (skill shot): first press
//     only sets +0x214 = 1; then GetLockOn(RETICLE_MISSILE_LOCK_ANGLE) (no target for a player car without +0x21c),
//     +0x3c4 = timerGetCurTics, +0x3c8 = 0, count = +0x220 * 10 / +0x224 (divide trap when 0), at least 1, that many
//     CreateWeapon(game, 0xb, car, target, point); message 0x37 when the count is 10; DecrementWeaponCount(5);
//     +0x218 = SKILL_RETICLE_TIME * 60, +0x224 = SKILL_INSIDE_RETICLE_TIME * 60, +0x214/+0x21c/+0x220 = 0. Else
//     (zoomie): unless +0x258 is set, +0x3c4 = timerGetCurTics, GetLockOn(ZOOMIE_MISSILE_LOCK_ANGLE),
//     CreateWeapon(game, 0xd, car, target, point), +0x25c = 0, +0x258 = 1.
//  6/7: CreateWeapon(game, kind, car, 0, 0) and the common end.
//  8 (environment weapon): while one is active (envAttackActive) a player car gets message 0xe6 and the owner's
//     +0x23a4 = the car's state when they differ; else envAttackActive = 1, +0x260 = 1, +0x264 = 180,
//     envAttackOwner = car, +0x3c4 = timerGetCurTics, +0x3c8 = 0, animationPause(+0x8e0), animationStart(+0x8ec, 1),
//     then by the arena (game +0x1b3db0, < 19, the jump table at 0x4e70b0): 0/8/18 lightning from the cloud
//     (thunderstormHitInit(120), thunderstormGetCloudPos; each active vehicle (0x2d00 apart from game, state +0x580
//     not 0 or 3, count +0x1b3db4) within 1000 (mathfManhatDist2D) jumps (vehicleInitJump 4), thunderstormHit,
//     InitTakeHitInfo (+0 its position +0x1d0, +8 = 1, +0x10 = 8) and
//     DispatchHit(interactives, offset, LIGHTNING_DAMAGE)
//     with the offset its position 20 lower, triggerCloudEnvironmentWeaponSound; message 0x83); 1 an animation
//     (handle 0x2717) and hierSetSwitch(game +0x1b2a40, 1) (message 0x82); 3 +0x264 = 120 and the same hits around
//     the object at game +0x1a8000 + 0x2b40 (+0x488 = 1 on each hit car; message 0x84); 5/17 game +0x1a8000:
//     +0x25e4 = 0.0001, +0x2568 = 1, +0x27ec = car (message 0x85); 9 +0x264 = 120, game +0x1a8000 + 0x294c = 1 and
//     hits of 25 within 325 of the point copied from 0x4e7080, playDeath3EnvWeaponSound each (message 0x86); others
//     nothing. Messages are AddMessage(game, id, 1, car +0x20c0, 0) for a player car.
// s3 the launcher, s5 the car, s2 the kind; sp + 0x60 / 0x64 the locked target and point (sp + 0x60 also the
// vehicle in the arena loops); s1/s4/s7/s6 loop counters and offsets, s0 the hit vector sp + 0x10, fp the cloud.
TMB_ROUTINE(0x148af0, "FireCurrentWeapon__8LauncherP7Vehicle", calls, none)
{
    uint32_t a1Value12;
    uint32_t fireCurrentWeaponJumps;
    uint32_t fireCurrentWeaponJumps2;
    uint32_t hierCsPool;
    uint32_t hierCsPool2;
    uint32_t state;
    uint32_t state2;
    uint32_t state3;
    uint32_t v0Value;
    uint32_t v0Value10;
    uint32_t v0Value12;
    uint32_t v0Value14;
    uint32_t v0Value9;
    uint32_t v1Value4;
    uint32_t vehicle;
    uint32_t vehicleCount2;
    uint32_t vehicleCount3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kFireSpecial = 0x149718, kGetLockOn = 0x14ba40, kStartAnimation = 0x14c1f8, kReverseAnimation = 0x14c958, kDecrementWeaponCount = 0x1515a8, kGameCreateWeapon = 0x1515b8, kTriggerCloudEnvironmentWeaponSound = 0x173900, kPlayDeath3EnvWeaponSound = 0x17bcb0, kPlayGasCanDroppedSound = 0x17c8a8, kPlayGasCanLaunchedSound = 0x17c920, kTriggerSkillIncomingSound = 0x17cfc0, kPlayGasCanDropDetonationSound = 0x17d788, kThunderstormHitInit = 0x1890f8, kThunderstormHit = 0x189118, kThunderstormGetCloudPos = 0x189150, kVehicleInitJump = 0x1abd80, kWeaponsCreateWeapon = 0x1b72f0, kDetonateAtReticle = 0x1b9798, kDetonateWeapon = 0x1b9b68, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationPause = 0x1be190, kHdHatTest = 0x1cec90, kHierSetSwitch = 0x1d4ff8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotMatrixPH = 0x1db180, kMathfManhatDist2D = 0x1dbbf0, kParticleCreateFx = 0x1e6610, kParticleCreateFx2 = 0x1e67d0, kParticleKillFx = 0x1e70b0, kTimerGetCurTics = 0x1f6a28, kMemset = 0x21d0b8, kFireMissileLocked = 0x148b84, kHomingMissileLocked = 0x148ba0, kMissileCreated = 0x148bb8, kKind6Created = 0x148be0, kCanAnimationStarted = 0x148c1c, kCanDetonated = 0x148c40, kCanHeight = 0x148c68, kCanTurned = 0x148cc0, kMatrixCleared = 0x148cf0, kCanFx = 0x148d28, kCanFxKilled = 0x148d34, kCanFx2 = 0x148d68, kDropSound = 0x148d7c, kCanDropped = 0x148d98, kCanAnimation = 0x148dbc, kDroppedSound = 0x148dc8, kLaunchedSound = 0x148ddc, kCanCreated = 0x148df4, kCanMessage = 0x148e18, kCanReversed = 0x148e34, kBusyMessage = 0x148e7c, kEnvironmentTime = 0x148eb8, kEnvironmentPaused = 0x148ec8, kEnvironmentAnimation = 0x148ed4, kLightningInit = 0x148f20, kCloud = 0x148f2c, kLightningDistance = 0x148f80, kLightningJump = 0x148f9c, kLightningHit = 0x148fa4, kLightningInfo = 0x148fac, kLightningCopied = 0x148fcc, kLightningOffset = 0x148fe8, kLightningDispatched = 0x149000, kLightningNext = 0x14900c, kArena1Handle = 0x149048, kArena1Animation = 0x149054, kArena1Switched = 0x14906c, kArena9Distance = 0x149138, kArena9Jump = 0x149160, kArena9Info = 0x149168, kArena9Copied = 0x149190, kArena9Offset = 0x1491b8, kArena9Dispatched = 0x1491d4, kArena9Next = 0x1491e4, kEnvironmentMessaged = 0x14921c, kArena3Distance = 0x149288, kArena3Jump = 0x1492ac, kArena3Info = 0x1492b4, kArena3Copied = 0x1492dc, kArena3Offset = 0x149304, kArena3Next = 0x149320, kArena3Messaged = 0x149358, kSatHandle = 0x1493c0, kSatPaused = 0x1493c8, kSatDetonated = 0x1493f8, kSatCreated = 0x149448, kSatLaunchHandle = 0x149480, kSatAnimation = 0x14948c, kSatMessage = 0x1494b4, kSatDone = 0x1494c0, kSkillLocked = 0x1494f4, kSkillCount = 0x149518, kSkillShotCreated = 0x149580, kSkillMessage = 0x1495bc, kSkillDecremented = 0x1495cc, kSkillReversed = 0x149610, kZoomieTime = 0x149634, kZoomieLocked = 0x149654, kZoomieCreated = 0x14966c, kKind7Created = 0x149694, kDecremented = 0x1496a8, kFired = 0x1496c4, kDone = 0x1496dc, kLightningVehicle = 0x148f58, kArena9Vehicle = 0x149118, kArena3Vehicle = 0x149260, kSatDetonate = 0x1493e0, kSatCreate = 0x149428, kSkillShot = 0x149568, kMissile = 0x148b60, kHomingMissile = 0x148b8c, kCreateMissile = 0x148ba4, kKind6 = 0x148bc8, kGasCan = 0x148bf0, kDropCan = 0x148c48, kCanLow = 0x148c94, kCanTurn = 0x148ca4, kNewCan = 0x148da0, kLaunchCan = 0x148dd0, kCreateCan = 0x148de0, kEnvironment = 0x148e40, kEnvironmentBusy = 0x148e54, kEnvironmentCheck = 0x148e8c, kEnvironmentStart = 0x148e90, kLightning = 0x148f0c, kLightningStep = 0x149010, kLightningDone = 0x149018, kArena1 = 0x149034, kArena5 = 0x149088, kArena9 = 0x1490c0, kArena9Test = 0x14911c, kArena9Done = 0x1491f4, kEnvironmentMessage = 0x14920c, kEnvironmentMessageGame = 0x149210, kArena3 = 0x149224, kArena3Test = 0x149264, kArena3Done = 0x149330, kSpecial = 0x149360, kSatLaunch = 0x149408, kSatSound = 0x1494b8, kSkillOrZoomie = 0x1494c8, kSkillTime = 0x149510, kSkillDivide = 0x149540, kSkillShotsDone = 0x14958c, kSkillDecrement = 0x1495c0, kSkillDecrementCar = 0x1495c4, kSkillArm = 0x149618, kZoomie = 0x149624, kKind7 = 0x14967c, kDecrement = 0x1496a0, kClearFiring = 0x1496c8, kKind1 = 0x1496d0, kRestore = 0x1496e0
    };
    uint32_t launcherSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kMissile:
        goto missile;
    case kFireMissileLocked:
        goto fireMissileLocked;
    case kHomingMissile:
        goto homingMissile;
    case kHomingMissileLocked:
        goto homingMissileLocked;
    case kCreateMissile:
        goto createMissile;
    case kMissileCreated:
        goto missileCreated;
    case kKind6:
        goto kind6;
    case kKind6Created:
        goto kind6Created;
    case kGasCan:
        goto gasCan;
    case kCanAnimationStarted:
        goto canAnimationStarted;
    case kCanDetonated:
        goto canDetonated;
    case kDropCan:
        goto dropCan;
    case kCanHeight:
        goto canHeight;
    case kCanLow:
        goto canLow;
    case kCanTurn:
        goto canTurn;
    case kCanTurned:
        goto canTurned;
    case kMatrixCleared:
        goto matrixCleared;
    case kCanFx:
        goto canFx;
    case kCanFxKilled:
        goto canFxKilled;
    case kCanFx2:
        goto canFx2;
    case kDropSound:
        goto dropSound;
    case kCanDropped:
        goto canDropped;
    case kNewCan:
        goto newCan;
    case kCanAnimation:
        goto canAnimation;
    case kDroppedSound:
        goto droppedSound;
    case kLaunchCan:
        goto launchCan;
    case kLaunchedSound:
        goto launchedSound;
    case kCreateCan:
        goto createCan;
    case kCanCreated:
        goto canCreated;
    case kCanMessage:
        goto canMessage;
    case kCanReversed:
        goto canReversed;
    case kEnvironment:
        goto environment;
    case kEnvironmentBusy:
        goto environmentBusy;
    case kBusyMessage:
        goto busyMessage;
    case kEnvironmentCheck:
        goto environmentCheck;
    case kEnvironmentStart:
        goto environmentStart;
    case kEnvironmentTime:
        goto environmentTime;
    case kEnvironmentPaused:
        goto environmentPaused;
    case kEnvironmentAnimation:
        goto environmentAnimation;
    case kLightning:
        goto lightning;
    case kLightningInit:
        goto lightningInit;
    case kCloud:
        goto cloud;
    case kLightningVehicle:
        goto lightningVehicle;
    case kLightningDistance:
        goto lightningDistance;
    case kLightningJump:
        goto lightningJump;
    case kLightningHit:
        goto lightningHit;
    case kLightningInfo:
        goto lightningInfo;
    case kLightningCopied:
        goto lightningCopied;
    case kLightningOffset:
        goto lightningOffset;
    case kLightningDispatched:
        goto lightningDispatched;
    case kLightningNext:
        goto lightningNext;
    case kLightningStep:
        goto lightningStep;
    case kLightningDone:
        goto lightningDone;
    case kArena1:
        goto arena1;
    case kArena1Handle:
        goto arena1Handle;
    case kArena1Animation:
        goto arena1Animation;
    case kArena1Switched:
        goto arena1Switched;
    case kArena5:
        goto arena5;
    case kArena9:
        goto arena9;
    case kArena9Vehicle:
        goto arena9Vehicle;
    case kArena9Test:
        goto arena9Test;
    case kArena9Distance:
        goto arena9Distance;
    case kArena9Jump:
        goto arena9Jump;
    case kArena9Info:
        goto arena9Info;
    case kArena9Copied:
        goto arena9Copied;
    case kArena9Offset:
        goto arena9Offset;
    case kArena9Dispatched:
        goto arena9Dispatched;
    case kArena9Next:
        goto arena9Next;
    case kArena9Done:
        goto arena9Done;
    case kEnvironmentMessage:
        goto environmentMessage;
    case kEnvironmentMessageGame:
        goto environmentMessageGame;
    case kEnvironmentMessaged:
        goto environmentMessaged;
    case kArena3:
        goto arena3;
    case kArena3Vehicle:
        goto arena3Vehicle;
    case kArena3Test:
        goto arena3Test;
    case kArena3Distance:
        goto arena3Distance;
    case kArena3Jump:
        goto arena3Jump;
    case kArena3Info:
        goto arena3Info;
    case kArena3Copied:
        goto arena3Copied;
    case kArena3Offset:
        goto arena3Offset;
    case kArena3Next:
        goto arena3Next;
    case kArena3Done:
        goto arena3Done;
    case kArena3Messaged:
        goto arena3Messaged;
    case kSpecial:
        goto special;
    case kSatHandle:
        goto satHandle;
    case kSatPaused:
        goto satPaused;
    case kSatDetonate:
        goto satDetonate;
    case kSatDetonated:
        goto satDetonated;
    case kSatLaunch:
        goto satLaunch;
    case kSatCreate:
        goto satCreate;
    case kSatCreated:
        goto satCreated;
    case kSatLaunchHandle:
        goto satLaunchHandle;
    case kSatAnimation:
        goto satAnimation;
    case kSatMessage:
        goto satMessage;
    case kSatSound:
        goto satSound;
    case kSatDone:
        goto satDone;
    case kSkillOrZoomie:
        goto skillOrZoomie;
    case kSkillLocked:
        goto skillLocked;
    case kSkillTime:
        goto skillTime;
    case kSkillCount:
        goto skillCount;
    case kSkillDivide:
        goto skillDivide;
    case kSkillShot:
        goto skillShot;
    case kSkillShotCreated:
        goto skillShotCreated;
    case kSkillShotsDone:
        goto skillShotsDone;
    case kSkillMessage:
        goto skillMessage;
    case kSkillDecrement:
        goto skillDecrement;
    case kSkillDecrementCar:
        goto skillDecrementCar;
    case kSkillDecremented:
        goto skillDecremented;
    case kSkillReversed:
        goto skillReversed;
    case kSkillArm:
        goto skillArm;
    case kZoomie:
        goto zoomie;
    case kZoomieTime:
        goto zoomieTime;
    case kZoomieLocked:
        goto zoomieLocked;
    case kZoomieCreated:
        goto zoomieCreated;
    case kKind7:
        goto kind7;
    case kKind7Created:
        goto kind7Created;
    case kDecrement:
        goto decrement;
    case kDecremented:
        goto decremented;
    case kFired:
        goto fired;
    case kClearFiring:
        goto clearFiring;
    case kKind1:
        goto kind1;
    case kDone:
        goto done;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x120, {{s5, 0xc0}, {s3, 0xa0}, {ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s4, 0xb0}, {s1, 0x80}, {s0, 0x70}, {s2, 0x90}});
    {
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t launcher = call.reg64(a0);
        as<LauncherFireCurrentWeaponFrame>(call.sp())->savedF21 = f[21];
        as<LauncherFireCurrentWeaponFrame>(call.sp())->savedF20 = f[20];
        const uint32_t weapon = as<Launcher>(static_cast<uint32_t>(launcher))->weapon;
        as<LauncherFireCurrentWeaponFrame>(call.sp())->target = 0;
        const uint32_t v1Value = weapon - 0x1;
        v0Value = wide(v1Value) < 0x8ull;
        as<LauncherFireCurrentWeaponFrame>(call.sp())->lockPoint = 0;
        call.leave(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave(s2, weapon);
        call.leave64(s3, launcher);
        launcherSaved = call.reg(s3);
        call.leave64(s5, a1Value);
    }
    if (wide(v0Value) == 0)
        goto done;
    {
        const uint32_t v1Value2 = call.reg(v1) << 2;
        const uint32_t v1Value3 = v1Value2 + 0x4e7090u;
        fireCurrentWeaponJumps = element<&GameConst::fireCurrentWeaponJumps>(v1Value3);
        call.leave(v0, 0x4e7090u);
        call.leave(v1, v1Value3);
        call.leave(a0, fireCurrentWeaponJumps);
    }
    {
        const uint32_t target = fireCurrentWeaponJumps;
        switch (target) { case 0x1496d0: goto kind1; case 0x148b60: goto missile; case 0x148bf0: goto gasCan; case 0x149360: goto special; case 0x148bc8: goto kind6; case 0x14967c: goto kind7; case 0x148e40: goto environment; default: break; }
        call.jumpGuest(target);
        return;
    }
missile:
    call.leave(v0, 2);
    f[12] = sdata->HOMING_MISSILE_LOCK_ANGLE;
    if (call.reg64(s2) != 2ull)
        goto homingMissile;
    f[12] = sdata->FIRE_MISSILE_LOCK_ANGLE;
    call.move(a0, s3);
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kFireMissileLocked)) return;
fireMissileLocked:
    call.leave(a0, sdata->game);
    goto createMissile;
homingMissile:
    call.move(a0, s3);
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kHomingMissileLocked)) return;
homingMissileLocked:
    call.leave(a0, sdata->game);
createMissile:
    call.move(a2, s5);
    call.leave(a1, as<Launcher>(launcherSaved)->weapon);
    call.leave(a3, as<LauncherFireCurrentWeaponFrame>(call.sp())->target);
    call.leave(t0, as<LauncherFireCurrentWeaponFrame>(call.sp())->lockPoint);
    if (call.callGuest(8, kGameCreateWeapon, kMissileCreated)) return;
missileCreated:
    call.leave(a0, sdata->game);
    call.move(a1, s5);
    call.leave(a2, as<Launcher>(launcherSaved)->weapon);
    goto decrement;
kind6:
    call.leave(a0, sdata->game);
    call.move(a2, s5);
    call.leave(a1, as<Launcher>(launcherSaved)->weapon);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kGameCreateWeapon, kKind6Created)) return;
kind6Created:
    call.leave(a0, sdata->game);
    call.move(a1, s5);
    call.leave(a2, as<Launcher>(launcherSaved)->weapon);
    goto decrement;
gasCan:
    call.leave(v0, as<Launcher>(launcherSaved)->gasCanOut);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->gasCanDrop);
        goto newCan;
    }
    call.leave(v1, as<Launcher>(launcherSaved)->gasCan);
    // type: v1 Weapon
    if (call.reg64(v1) == 0)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto clearFiring;
    }
    call.leave(v0, as<Weapon>(call.reg(v1))->dropped);
    call.leave(a0, launcherSaved + 0x8e0);
    if (call.reg64(v0) == 0)
        goto dropCan;
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kCanAnimationStarted)) return;
canAnimationStarted:
    {
        const uint32_t gasCan2 = as<Launcher>(launcherSaved)->gasCan;
        const uint32_t game = sdata->game;
        const uint64_t a0Value2 = 0x190000ull | 0xc20ull;
        f[12] = sdata->GAS_CAN_RANGE;
        const uint32_t a0Value3 = game + static_cast<uint32_t>(a0Value2);
        as<Weapon>(gasCan2)->kindState = 1u;
        call.leave(v0, game);
        call.leave(v1, 1);
        call.leave(a0, a0Value3);
        call.leave(a1, gasCan2);
    }
    if (call.callGuest(8, kDetonateWeapon, kCanDetonated)) return;
canDetonated:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
dropCan:
    // type: v1 Weapon
    {
        const uint32_t model = as<Weapon>(call.reg(v1))->model;
        as<Launcher>(launcherSaved)->gasCanOut = 0;
        const uint32_t a0Value4 = model + 0x10;
        as<Weapon>(call.reg(v1))->mph = 0;
        as<Weapon>(call.reg(v1))->velocityY = 0;
        call.leave(a0, a0Value4);
        call.leave(a1, 0);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kHdHatTest, kCanHeight)) return;
canHeight:
    call.leave(at, 0x42480000); // 50.0f
    f[1] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a0, as<Launcher>(launcherSaved)->gasCan);
    // type: a0 Weapon
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0xc0e00000); // -7.0f
        f[0] = 0xc0e00000u;
        as<Weapon>(call.reg(a0))->velocityZ = f[0];
        goto canTurn;
    }
canLow:
    f[0] = 0xc0400000u;
    as<Weapon>(call.reg(a0))->velocityZ = f[0];
canTurn:
    {
        const uint32_t a1Value2 = call.reg(a0) + 0xc0;
        as<Weapon>(call.reg(a0))->pitch = 0;
        as<Weapon>(call.reg(a0))->roll = 0;
        f[20] = 0x3f800000u;
        const uint32_t a0Value5 = call.reg(a0) + 0xd0;
        call.leave(at, 0x3f800000);
        call.leave(a0, a0Value5);
        call.leave(a1, a1Value2);
    }
    if (call.callGuest(8, kMathfRotMatrixPH, kCanTurned)) return;
canTurned:
    {
        f[21] = 0;
        const uint32_t s0Value = call.sp() + offsetof(LauncherFireCurrentWeaponFrame, arcStartXY);
        const uint64_t fxColor2 = call.read<uint64_t>(0x4e0000u + 0x7070);
        const uint64_t fxColorHigh = call.read<uint64_t>(0x4e7070u + 8);
        as<LauncherFireCurrentWeaponFrame>(call.sp())->fxColor = fxColor2;
        as<LauncherFireCurrentWeaponFrame>(call.sp())->fxColorHigh = fxColorHigh;
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x4e7070u);
        call.leave(a0, s0Value);
        call.leave(a1, 0);
        call.leave(a2, 0x40);
        call.leave(s0, s0Value);
    }
    if (call.callGuest(8, kMemset, kMatrixCleared)) return;
matrixCleared:
    {
        f[0] = 0xbf800000u;
        as<LauncherFireCurrentWeaponFrame>(call.sp())->matrix00 = f[20];
        f[12] = f[20];
        as<LauncherFireCurrentWeaponFrame>(call.sp())->matrix22 = f[0];
        as<LauncherFireCurrentWeaponFrame>(call.sp())->matrix11 = f[0];
        f[13] = f[21];
        as<LauncherFireCurrentWeaponFrame>(call.sp())->matrix33 = f[20];
        const uint32_t weapon2 = as<Launcher>(launcherSaved)->gasCan;
        // type: weapon2 Weapon
        const uint32_t model2 = as<Weapon>(weapon2)->model;
        const uint32_t a0Value6 = model2 + 0x10;
        call.leave(at, 0xbf800000u);
        call.leave(v0, weapon2);
        call.leave(a0, a0Value6);
        call.leave(a1, 0xc);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kCanFx)) return;
canFx:
    {
        const uint32_t weapon3 = as<Launcher>(launcherSaved)->gasCan;
        // type: weapon3 Weapon
        const uint32_t trailFx2 = as<Weapon>(weapon3)->trailFx2;
        call.leave(v1, weapon3);
        call.leave(a0, trailFx2);
    }
    if (call.callGuest(8, kParticleKillFx, kCanFxKilled)) return;
canFxKilled:
    {
        const uint32_t weapon4 = as<Launcher>(launcherSaved)->gasCan;
        // type: weapon4 Weapon
        f[12] = f[20];
        const uint32_t model3 = as<Weapon>(weapon4)->model;
        const uint32_t a1Value4 = weapon4 + 0xd0;
        as<Weapon>(weapon4)->trailFx2 = 0xffffffffu;
        const uint64_t s0Value2 = call.reg64(s0);
        const uint32_t a0Value7 = model3 + 0x10;
        f[13] = f[21];
        const uint32_t a3Value = call.sp() + offsetof(LauncherFireCurrentWeaponFrame, fxColor);
        call.leave(v0, weapon4);
        call.leave(v1, 0xffffffffu);
        call.leave(a0, a0Value7);
        call.leave(a1, a1Value4);
        call.leave(a2, 2);
        call.leave(a3, a3Value);
        call.leave64(t0, s0Value2);
        call.leave(t1, 0);
    }
    if (call.callGuest(8, kParticleCreateFx2, kCanFx2)) return;
canFx2:
    {
        const uint32_t weapon5 = as<Launcher>(launcherSaved)->gasCan;
        // type: weapon5 Weapon
        const uint32_t model4 = as<Weapon>(weapon5)->model;
        as<Weapon>(weapon5)->trailFx2 = call.reg(v0);
        const uint32_t a0Value8 = model4 + 0x10;
        call.leave(v1, weapon5);
        call.leave(a0, a0Value8);
    }
    if (call.callGuest(8, kPlayGasCanDropDetonationSound, kDropSound)) return;
dropSound:
    {
        const uint32_t game2 = sdata->game;
        const uint64_t a0Value9 = 0x190000ull | 0xc20ull;
        const uint32_t gasCan3 = as<Launcher>(launcherSaved)->gasCan;
        f[12] = sdata->GAS_CAN_RANGE;
        const uint32_t a0Value10 = game2 + static_cast<uint32_t>(a0Value9);
        call.leave(v0, game2);
        call.leave(a0, a0Value10);
        call.leave(a1, gasCan3);
    }
    if (call.callGuest(8, kDetonateAtReticle, kCanDropped)) return;
canDropped:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
newCan:
    call.move(a0, s3);
    if (call.reg64(v0) == 0)
        goto launchCan;
    {
        f[12] = 0x3f800000u;
        const uint64_t s5Value = call.reg64(s5);
        call.leave(at, 0x3f800000);
        call.leave64(a1, s5Value);
        call.leave(a2, 4);
    }
    if (call.callGuest(8, kStartAnimation, kCanAnimation)) return;
canAnimation:
    call.leave(a0, launcherSaved + 0x6e0);
    call.move(a1, s5);
    if (call.callGuest(8, kPlayGasCanDroppedSound, kDroppedSound)) return;
droppedSound:
    call.leave(a0, sdata->game);
    goto createCan;
launchCan:
    call.leave(a0, launcherSaved + 0x6e0);
    call.move(a1, s5);
    if (call.callGuest(8, kPlayGasCanLaunchedSound, kLaunchedSound)) return;
launchedSound:
    call.leave(a0, sdata->game);
createCan:
    call.move(a2, s5);
    call.leave(a1, as<Launcher>(launcherSaved)->weapon);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kGameCreateWeapon, kCanCreated)) return;
canCreated:
    call.leave(v1, as<Vehicle>(call.reg(s5))->state);
    call.leave(v0, 1);
    call.leave(a0, sdata->game);
    if (call.reg64(v1) == 1ull)
    {
        call.leave(a1, 0xa5);
        call.leave(a3, as<Vehicle>(call.reg(s5))->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kCanMessage)) return;
    }
canMessage:
    {
        f[12] = 0x40000000u;
        const uint64_t s5Value2 = call.reg64(s5);
        const uint64_t s2Value = call.reg64(s2);
        const uint64_t s3Value = call.reg64(s3);
        call.leave(at, 0x40000000);
        call.leave64(a0, s3Value);
        call.leave64(a1, s5Value2);
        call.leave64(a2, s2Value);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kReverseAnimation, kCanReversed)) return;
canReversed:
    call.leave(v0, as<Launcher>(launcherSaved)->weaponDelay[4]);
    as<Launcher>(launcherSaved)->fireTimer = call.reg(v0);
    goto clearFiring;
environment:
    call.leave(v0, sdata->envAttackActive);
    call.leave(s1, 0);
    if (call.reg64(v0) == 0)
    {
        call.leave(s1, 1);
        goto environmentCheck;
    }
environmentBusy:
    call.leave(s0, as<Vehicle>(call.reg(s5))->state);
    call.leave(v0, 1);
    if (call.reg64(s0) != 1ull)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->envAttackRunning);
        goto environmentStart;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, 0xe6);
    call.leave(a3, as<Vehicle>(call.reg(s5))->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kBusyMessage)) return;
busyMessage:
    {
        vehicle = sdata->envAttackOwner;
        // type: vehicle Vehicle
        state = as<Vehicle>(vehicle)->state;
        call.leave(v0, state);
        call.leave(v1, vehicle);
    }
    if (wide(state) != call.reg64(s0))
    {
        as<Vehicle>(vehicle)->envAttackTimer = call.reg(s0);
        goto environmentCheck;
    }
environmentCheck:
    call.leave(v0, as<Launcher>(launcherSaved)->envAttackRunning);
environmentStart:
    call.leave64(ra, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, 1);
    if (call.reg64(s1) == 0)
        goto restore;
    call.leave(v1, 0xb4);
    sdata->envAttackActive = call.reg(v0);
    as<Launcher>(launcherSaved)->envAttackRunning = call.reg(v0);
    as<Launcher>(launcherSaved)->envAttackTimer = 0xb4u;
    sdata->envAttackOwner = call.reg(s5);
    if (call.callGuest(8, kTimerGetCurTics, kEnvironmentTime)) return;
environmentTime:
    as<Launcher>(launcherSaved)->salvoHits = 0;
    call.leave(a0, launcherSaved + 0x8e0);
    as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
    if (call.callGuest(8, kAnimationPause, kEnvironmentPaused)) return;
environmentPaused:
    call.leave(a0, launcherSaved + 0x8ec);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kEnvironmentAnimation)) return;
environmentAnimation:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t v0Value2 = game3 + 0x1b0000u;
        const uint32_t level = fieldAt<&TheGame::level>(v0Value2 + 0x3db0);
        v1Value4 = wide(level) < 0x13ull;
        call.leave(v0, v0Value2);
        call.leave(v1, v1Value4);
        call.leave(a0, level);
        call.leave(a3, game3);
        call.leave(t0, game3);
    }
    if (wide(v1Value4) == 0)
        goto fired;
    {
        const uint32_t v1Value5 = call.reg(a0) << 2;
        const uint32_t v1Value6 = v1Value5 + 0x4e70b0u;
        fireCurrentWeaponJumps2 = element<&GameConst::fireCurrentWeaponJumps2>(v1Value6);
        call.leave(v0, 0x4e70b0u);
        call.leave(v1, v1Value6);
        call.leave(a0, fireCurrentWeaponJumps2);
    }
    {
        const uint32_t target = fireCurrentWeaponJumps2;
        switch (target) { case 0x148f0c: goto lightning; case 0x149034: goto arena1; case 0x1496c4: goto fired; case 0x149224: goto arena3; case 0x149088: goto arena5; case 0x1490c0: goto arena9; default: break; }
        call.jumpGuest(target);
        return;
    }
lightning:
    {
        const uint32_t v0Value3 = call.reg(a3) + 0x1b0000u;
        // type: v0Value3 TheGame 0x1b0000
        const uint32_t vehicleCount = fieldAt<&TheGame::vehicleCount>(v0Value3 + 0x3db4);
        call.leave(v0, v0Value3);
        call.leave(a0, 0x78);
        call.leave(s0, vehicleCount);
    }
    if (call.callGuest(8, kThunderstormHitInit, kLightningInit)) return;
lightningInit:
    call.leave(fp, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, arcStartXY));
    call.move(a0, fp);
    if (call.callGuest(8, kThunderstormGetCloudPos, kCloud)) return;
cloud:
    call.leave(s6, 0x1b0000);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto lightningDone;
    {
        f[21] = 0x447a0000u;
        f[20] = 0x41a00000u;
        const uint64_t s0Value3 = call.reg64(s0);
        const uint32_t s4Value = call.sp() + offsetof(LauncherFireCurrentWeaponFrame, fxColor);
        const uint64_t s6Value = call.reg64(s6) | 0x3804ull;
        call.leave(at, 0x41a00000);
        call.leave64(s1, s0Value3);
        call.leave(s4, s4Value);
        call.leave64(s6, s6Value);
        call.leave(s7, 0);
    }
lightningVehicle:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t vehicle2 = game4 + call.reg(s7);
        state2 = as<Vehicle>(vehicle2)->state;
        call.leave(v0, state2);
        call.leave(v1, 3);
        call.leave(s2, vehicle2);
    }
    if (wide(state2) == 0)
        goto lightningNext;
    call.leave(s0, call.reg(s2) + 0x1d0);
    if (call.reg64(v0) == call.reg64(v1))
        goto lightningNext;
    call.move(a0, fp);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfManhatDist2D, kLightningDistance)) return;
lightningDistance:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s1, call.reg(s1) - 0x1);
        goto lightningStep;
    }
    call.move(a0, s2);
    call.leave(a1, 4);
    if (call.callGuest(8, kVehicleInitJump, kLightningJump)) return;
lightningJump:
    call.move(a0, s0);
    if (call.callGuest(8, kThunderstormHit, kLightningHit)) return;
lightningHit:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kLightningInfo)) return;
lightningInfo:
    // type: v0 TakeHitDat
    {
        const uint64_t s4Value2 = call.reg64(s4);
        as<TakeHitDat>(call.reg(v0))->weaponKind = 8u;
        const uint64_t s0Value4 = call.reg64(s0);
        as<TakeHitDat>(call.reg(v0))->point = call.reg(s0);
        as<TakeHitDat>(call.reg(v0))->special = 1u;
        call.leave(v1, 1);
        call.leave64(a0, s4Value2);
        call.leave64(a1, s0Value4);
    }
    if (call.callGuest(8, kMathfCopyVector, kLightningCopied)) return;
lightningCopied:
    f[0] = as<LauncherFireCurrentWeaponFrame>(call.sp())->pointZ;
    call.move(a1, s0);
    call.move(a0, s4);
    call.move(a2, s4);
    f[0] = bozo::fsub(ctx, f[0], f[20]);
    as<LauncherFireCurrentWeaponFrame>(call.sp())->pointZ = f[0];
    if (call.callGuest(8, kMathfSubVector, kLightningOffset)) return;
lightningOffset:
    call.leave(t0, as<Vehicle>(call.reg(s2))->ownerId);
    call.move(a1, s4);
    call.leave(a0, sdata->interactives);
    call.leave(a2, sdata->LIGHTNING_DAMAGE);
    call.leave(a3, as<Vehicle>(call.reg(s5))->ownerId);
    if (call.callGuest(8, kDispatchHit, kLightningDispatched)) return;
lightningDispatched:
    {
        const uint32_t game5 = sdata->game;
        const uint32_t a0Value11 = game5 + call.reg(s6);
        call.leave(a0, a0Value11);
    }
    if (call.callGuest(8, kTriggerCloudEnvironmentWeaponSound, kLightningNext)) return;
lightningNext:
    call.leave(s1, call.reg(s1) - 0x1);
lightningStep:
    call.leave(s7, call.reg(s7) + 0x2d00);
    if (call.reg64(s1) != 0)
    {
        if (call.checkpoint(32, kLightningVehicle)) return;
        goto lightningVehicle;
    }
lightningDone:
    call.leave(v1, as<Vehicle>(call.reg(s5))->state);
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto clearFiring;
    }
    call.leave(a3, as<Vehicle>(call.reg(s5))->viewIndex);
    call.leave(a1, 0x83);
    goto environmentMessage;
arena1:
    call.move(a0, sp);
    call.leave(a1, 0x2717);
    call.leave(a2, 0);
    call.leave(a3, 1);
    if (call.callGuest(8, kAnimationGetHandle, kArena1Handle)) return;
arena1Handle:
    call.move(a0, sp);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kArena1Animation)) return;
arena1Animation:
    {
        const uint32_t game6 = sdata->game;
        const uint32_t v0Value4 = game6 + 0x1b0000u;
        const uint32_t junkyardNode2 = fieldAt<&TheGame::junkyardNode2>(v0Value4 + 0x2a40);
        call.leave(v0, v0Value4);
        call.leave(v1, 0x1b0000);
        call.leave(a0, junkyardNode2);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetSwitch, kArena1Switched)) return;
arena1Switched:
    call.leave(v1, as<Vehicle>(call.reg(s5))->state);
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto clearFiring;
    }
    call.leave(a3, as<Vehicle>(call.reg(s5))->viewIndex);
    call.leave(a1, 0x82);
    goto environmentMessage;
arena5:
    {
        f[0] = call.read<uint32_t>(0x4f8a50); // 0.0001f
        const uint64_t v0Value5 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value6 = call.reg(a3) + static_cast<uint32_t>(v0Value5);
        // type: v0Value6 TheGame 0x1a8000
        state3 = as<Vehicle>(call.reg(s5))->state;
        element<&TheGame::envHeli>(v0Value6 + 0x2560).turnRate = f[0];
        element<&TheGame::envHeli>(v0Value6 + 0x2560).state = 1u;
        element<&TheGame::envHeli>(v0Value6 + 0x2560).game = call.reg(s5);
        call.leave(v0, v0Value6);
        call.leave(v1, 1);
        call.leave(a0, state3);
    }
    if (wide(state3) != 1ull)
        goto fired;
    call.move(a0, t0);
    call.leave(a3, as<Vehicle>(call.reg(s5))->viewIndex);
    call.leave(a1, 0x85);
    goto environmentMessageGame;
arena9:
    {
        const uint32_t v0Value7 = call.reg(a3) + 0x1b0000u;
        // type: v0Value7 TheGame 0x1b0000
        vehicleCount2 = fieldAt<&TheGame::vehicleCount>(v0Value7 + 0x3db4);
        const uint64_t arcStartXY2 = call.read<uint64_t>(0x4e0000u + 0x7080);
        const uint64_t arcStartZW = call.read<uint64_t>(0x4e7080u + 8);
        const uint64_t v1Value7 = 0x1a0000ull | 0x8000ull;
        as<LauncherFireCurrentWeaponFrame>(call.sp())->arcStartXY = arcStartXY2;
        const uint32_t v1Value8 = call.reg(a3) + static_cast<uint32_t>(v1Value7);
        // type: v1Value8 TheGame 0x1a8000
        as<LauncherFireCurrentWeaponFrame>(call.sp())->arcStartZW = arcStartZW;
        as<Launcher>(launcherSaved)->envAttackTimer = 0x78u;
        fieldAt<&TheGame::transformerOn>(v1Value8 + 0x294c) = 1u;
        call.leave(v0, 1);
        call.leave(v1, v1Value8);
        call.leave64(a0, arcStartZW);
        call.leave(a1, 0x4e7080u);
        call.leave(a2, 0x78);
        call.leave(s1, 0);
        call.leave(s4, vehicleCount2);
    }
    if (static_cast<int64_t>(wide(vehicleCount2)) <= 0)
        goto arena9Done;
    call.leave(s0, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, fxColor));
    call.leave(s2, 0);
    goto arena9Test;
arena9Vehicle:
    call.leave(t0, sdata->game);
arena9Test:
    {
        const uint32_t target11 = call.reg(t0) + call.reg(s2);
        v0Value9 = call.read<uint32_t>(target11 + 0x580);
        as<LauncherFireCurrentWeaponFrame>(call.sp())->target = target11;
        call.leave(v0, v0Value9);
        call.leave(a0, target11);
    }
    if (wide(v0Value9) == 0)
        goto arena9Next;
    call.leave(a1, call.reg(a0) + 0x1d0);
    call.leave(a0, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, arcStartXY));
    if (call.callGuest(8, kMathfManhatDist2D, kArena9Distance)) return;
arena9Distance:
    f[1] = call.read<uint32_t>(0x4f8a54); // 325.0f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v1, as<LauncherFireCurrentWeaponFrame>(call.sp())->target);
    if (!bozo::fcond(ctx))
        goto arena9Next;
    {
        // type: v1 Vehicle
        call.write<uint8_t>(call.reg(v1) + 0x488, 1u);
        const uint32_t target2 = as<LauncherFireCurrentWeaponFrame>(call.sp())->target;
        call.leave(v0, 1);
        call.leave(a0, target2);
        call.leave(a1, 4);
    }
    if (call.callGuest(8, kVehicleInitJump, kArena9Jump)) return;
arena9Jump:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kArena9Info)) return;
arena9Info:
    // type: v0 TakeHitDat
    {
        const uint32_t target3 = as<LauncherFireCurrentWeaponFrame>(call.sp())->target;
        as<TakeHitDat>(call.reg(v0))->special = 1u;
        const uint32_t point = target3 + 0x1d0;
        as<TakeHitDat>(call.reg(v0))->weaponKind = 8u;
        as<TakeHitDat>(call.reg(v0))->point = point;
        const uint64_t s0Value5 = call.reg64(s0);
        call.leave(v1, 8);
        call.leave64(a0, s0Value5);
        call.leave(a1, point);
    }
    if (call.callGuest(8, kMathfCopyVector, kArena9Copied)) return;
arena9Copied:
    {
        f[0] = as<LauncherFireCurrentWeaponFrame>(call.sp())->pointZ;
        const uint64_t s0Value6 = call.reg64(s0);
        f[1] = 0x41a00000u;
        const uint64_t s0Value7 = call.reg64(s0);
        const uint32_t target4 = as<LauncherFireCurrentWeaponFrame>(call.sp())->target;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        const uint32_t a1Value5 = target4 + 0x1d0;
        as<LauncherFireCurrentWeaponFrame>(call.sp())->pointZ = f[0];
        call.leave(at, 0x41a00000);
        call.leave64(a0, s0Value6);
        call.leave(a1, a1Value5);
        call.leave64(a2, s0Value7);
    }
    if (call.callGuest(8, kMathfSubVector, kArena9Offset)) return;
arena9Offset:
    {
        const uint32_t target5 = as<LauncherFireCurrentWeaponFrame>(call.sp())->target;
        const uint64_t s0Value8 = call.reg64(s0);
        const uint32_t interactives = sdata->interactives;
        // type: target5 Vehicle
        const uint32_t ownerId = as<Vehicle>(target5)->ownerId;
        const uint32_t ownerId2 = as<Vehicle>(call.reg(s5))->ownerId;
        call.leave(v0, target5);
        call.leave(a0, interactives);
        call.leave64(a1, s0Value8);
        call.leave(a2, 0x19);
        call.leave(a3, ownerId2);
        call.leave(t0, ownerId);
    }
    if (call.callGuest(8, kDispatchHit, kArena9Dispatched)) return;
arena9Dispatched:
    {
        const uint32_t target6 = as<LauncherFireCurrentWeaponFrame>(call.sp())->target;
        const uint32_t a0Value15 = launcherSaved + 0x6e0;
        const uint32_t a1Value6 = target6 + 0x1d0;
        call.leave(a0, a0Value15);
        call.leave(a1, a1Value6);
    }
    if (call.callGuest(8, kPlayDeath3EnvWeaponSound, kArena9Next)) return;
arena9Next:
    {
        const uint32_t s1Value = call.reg(s1) + 1;
        v0Value10 = static_cast<int64_t>(wide(s1Value)) < static_cast<int64_t>(call.reg64(s4));
        const uint32_t s2Value3 = call.reg(s2) + 0x2d00;
        call.leave(v0, v0Value10);
        call.leave(s1, s1Value);
        call.leave(s2, s2Value3);
    }
    if (wide(v0Value10) != 0)
    {
        if (call.checkpoint(32, kArena9Vehicle)) return;
        goto arena9Vehicle;
    }
arena9Done:
    call.leave(v1, as<Vehicle>(call.reg(s5))->state);
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto clearFiring;
    }
    call.leave(a3, as<Vehicle>(call.reg(s5))->viewIndex);
    call.leave(a1, 0x86);
environmentMessage:
    call.leave(a0, sdata->game);
environmentMessageGame:
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kEnvironmentMessaged)) return;
environmentMessaged:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
arena3:
    {
        const uint32_t v0Value11 = call.reg(a3) + 0x1b0000u;
        // type: v0Value11 TheGame 0x1b0000
        vehicleCount3 = fieldAt<&TheGame::vehicleCount>(v0Value11 + 0x3db4);
        as<Launcher>(launcherSaved)->envAttackTimer = 0x78u;
        call.leave(v0, v0Value11);
        call.leave(v1, 0x78);
        call.leave(s1, 0);
        call.leave(s4, vehicleCount3);
    }
    if (static_cast<int64_t>(wide(vehicleCount3)) <= 0)
        goto arena3Done;
    {
        f[20] = 0x447a0000u;
        const uint32_t s0Value9 = call.sp() + offsetof(LauncherFireCurrentWeaponFrame, fxColor);
        const uint64_t s2Value4 = 0x1a0000ull | 0x8000ull;
        call.leave(at, 0x447a0000);
        call.leave(s0, s0Value9);
        call.leave64(s2, s2Value4);
        call.leave(s6, 0);
    }
    goto arena3Test;
arena3Vehicle:
    call.leave(t0, sdata->game);
arena3Test:
    {
        const uint32_t target12 = call.reg(t0) + call.reg(s6);
        v0Value12 = call.read<uint32_t>(target12 + 0x580);
        as<LauncherFireCurrentWeaponFrame>(call.sp())->target = target12;
        call.leave(v0, v0Value12);
        call.leave(a1, target12);
    }
    if (wide(v0Value12) == 0)
        goto arena3Next;
    {
        const uint32_t v0Value13 = call.reg(t0) + call.reg(s2);
        const uint32_t a1Value8 = call.reg(a1) + 0x1d0;
        const uint32_t a0Value16 = call.read<uint32_t>(v0Value13 + 0x2b40);
        const uint32_t a0Value17 = a0Value16 + 0x10;
        call.leave(v0, v0Value13);
        call.leave(a0, a0Value17);
        call.leave(a1, a1Value8);
    }
    if (call.callGuest(8, kMathfManhatDist2D, kArena3Distance)) return;
arena3Distance:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v1, as<LauncherFireCurrentWeaponFrame>(call.sp())->target);
    if (!bozo::fcond(ctx))
        goto arena3Next;
    {
        // type: v1 Vehicle
        call.write<uint8_t>(call.reg(v1) + 0x488, 1u);
        const uint32_t target7 = as<LauncherFireCurrentWeaponFrame>(call.sp())->target;
        call.leave(v0, 1);
        call.leave(a0, target7);
        call.leave(a1, 4);
    }
    if (call.callGuest(8, kVehicleInitJump, kArena3Jump)) return;
arena3Jump:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kArena3Info)) return;
arena3Info:
    // type: v0 TakeHitDat
    {
        const uint32_t target8 = as<LauncherFireCurrentWeaponFrame>(call.sp())->target;
        as<TakeHitDat>(call.reg(v0))->special = 1u;
        const uint32_t point2 = target8 + 0x1d0;
        as<TakeHitDat>(call.reg(v0))->weaponKind = 8u;
        as<TakeHitDat>(call.reg(v0))->point = point2;
        const uint64_t s0Value10 = call.reg64(s0);
        call.leave(v1, 8);
        call.leave64(a0, s0Value10);
        call.leave(a1, point2);
    }
    if (call.callGuest(8, kMathfCopyVector, kArena3Copied)) return;
arena3Copied:
    {
        f[0] = as<LauncherFireCurrentWeaponFrame>(call.sp())->pointZ;
        const uint64_t s0Value11 = call.reg64(s0);
        f[1] = 0x41a00000u;
        const uint64_t s0Value12 = call.reg64(s0);
        const uint32_t target9 = as<LauncherFireCurrentWeaponFrame>(call.sp())->target;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        const uint32_t a1Value9 = target9 + 0x1d0;
        as<LauncherFireCurrentWeaponFrame>(call.sp())->pointZ = f[0];
        call.leave(at, 0x41a00000);
        call.leave64(a0, s0Value11);
        call.leave(a1, a1Value9);
        call.leave64(a2, s0Value12);
    }
    if (call.callGuest(8, kMathfSubVector, kArena3Offset)) return;
arena3Offset:
    {
        const uint32_t target10 = as<LauncherFireCurrentWeaponFrame>(call.sp())->target;
        const uint64_t s0Value13 = call.reg64(s0);
        const uint32_t interactives2 = sdata->interactives;
        // type: target10 Vehicle
        const uint32_t ownerId3 = as<Vehicle>(target10)->ownerId;
        const uint32_t lIGHTNING_DAMAGE = sdata->LIGHTNING_DAMAGE;
        const uint32_t ownerId4 = as<Vehicle>(call.reg(s5))->ownerId;
        call.leave(v0, target10);
        call.leave(a0, interactives2);
        call.leave64(a1, s0Value13);
        call.leave(a2, lIGHTNING_DAMAGE);
        call.leave(a3, ownerId4);
        call.leave(t0, ownerId3);
    }
    if (call.callGuest(8, kDispatchHit, kArena3Next)) return;
arena3Next:
    {
        const uint32_t s1Value2 = call.reg(s1) + 1;
        v0Value14 = static_cast<int64_t>(wide(s1Value2)) < static_cast<int64_t>(call.reg64(s4));
        const uint32_t s6Value2 = call.reg(s6) + 0x2d00;
        call.leave(v0, v0Value14);
        call.leave(s1, s1Value2);
        call.leave(s6, s6Value2);
    }
    if (wide(v0Value14) != 0)
    {
        if (call.checkpoint(32, kArena3Vehicle)) return;
        goto arena3Vehicle;
    }
arena3Done:
    call.leave(v1, as<Vehicle>(call.reg(s5))->state);
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto clearFiring;
    }
    call.leave(a3, as<Vehicle>(call.reg(s5))->viewIndex);
    call.leave(a1, 0x84);
    call.leave(a0, sdata->game);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kArena3Messaged)) return;
arena3Messaged:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
special:
    call.leave(v1, as<Launcher>(launcherSaved)->weaponVariant[5]);
    {
        const bool c = call.reg64(v1) != 0xcull;
        call.leave(v0, 0xb);
        if (c)
            goto skillOrZoomie;
    }
    call.leave(v0, as<Launcher>(launcherSaved)->satellitesOut);
    as<Launcher>(launcherSaved)->fireBackward = 0;
    if (call.reg64(v0) == 0)
        goto satLaunch;
    {
        const uint32_t satellites = as<Launcher>(launcherSaved)->satellites[0];
        const uint32_t satellites2 = as<Launcher>(launcherSaved)->satellites[1];
        // type: satellites Weapon
        as<Weapon>(satellites)->kindState = 2u;
        const uint32_t satellites3 = as<Launcher>(launcherSaved)->satellites[2];
        // type: satellites2 Weapon
        as<Weapon>(satellites2)->kindState = 2u;
        // type: satellites3 Weapon
        as<Weapon>(satellites3)->kindState = 2u;
        hierCsPool = as<Launcher>(launcherSaved)->weaponReticle;
        // type: hierCsPool HierCsPool
        as<Launcher>(launcherSaved)->fireTimer = 0;
        call.leave(v0, hierCsPool);
        call.leave(v1, satellites3);
        call.leave(a0, satellites);
        call.leave(a1, satellites2);
    }
    if (wide(hierCsPool) == 0)
        goto satPaused;
    {
        const uint32_t hierhead2 = as<HierCsPool>(call.reg(v0))->epNode;
        // type: hierhead2 hierhead
        const uint64_t a0Value19 = call.reg64(sp);
        const uint32_t word = as<hierhead>(hierhead2)->word;
        const uint32_t a1Value10 = word >> 18;
        call.leave(v0, hierhead2);
        call.leave64(a0, a0Value19);
        call.leave(a1, a1Value10);
        call.leave(a2, 0);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kAnimationGetHandle, kSatHandle)) return;
satHandle:
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationPause, kSatPaused)) return;
satPaused:
    {
        const uint32_t s0Value14 = launcherSaved + 0x248;
        const uint64_t s2Value5 = 0x190000ull | 0xc20ull;
        const uint32_t game7 = sdata->game;
        call.leave(a0, game7);
        call.leave(s0, s0Value14);
        call.leave(s1, 2);
        call.leave64(s2, s2Value5);
    }
satDetonate:
    call.leave(s1, call.reg(s1) - 0x1);
    call.leave(a1, element<&Launcher::satellites>(call.reg(s0)));
    f[12] = sdata->SAT_RANGE;
    call.leave(a0, call.reg(a0) + call.reg(s2));
    call.leave(s0, call.reg(s0) + 4);
    if (call.callGuest(8, kDetonateAtReticle, kSatDetonated)) return;
satDetonated:
    call.leave(a0, sdata->game);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        if (call.checkpoint(32, kSatDetonate)) return;
        goto satDetonate;
    }
    call.leave64(ra, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedRa);
    goto restore;
satLaunch:
    {
        as<Launcher>(launcherSaved)->satellitesOut = 1u;
        const uint32_t s2Value6 = launcherSaved + 0x6e0;
        const uint32_t s4Value3 = launcherSaved + 0x230;
        const uint64_t s0Value15 = 0x190000ull | 0xc20ull;
        const uint32_t game8 = sdata->game;
        call.leave(v0, 1);
        call.leave(a0, game8);
        call.leave64(s0, s0Value15);
        call.leave(s1, 0);
        call.leave(s2, s2Value6);
        call.leave(s4, s4Value3);
    }
satCreate:
    call.leave(a1, 0xc);
    as<Launcher>(launcherSaved)->satelliteIndex = call.reg(s1);
    call.move(a2, s5);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(s1, call.reg(s1) + 1);
    if (call.callGuest(8, kWeaponsCreateWeapon, kSatCreated)) return;
satCreated:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 3);
    call.leave(a0, sdata->game);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kSatCreate)) return;
        goto satCreate;
    }
    {
        const uint32_t weaponDelay = as<Launcher>(launcherSaved)->weaponDelay[5];
        hierCsPool2 = as<Launcher>(launcherSaved)->weaponReticle;
        // type: hierCsPool2 HierCsPool
        as<Launcher>(launcherSaved)->fireTimer = weaponDelay;
        call.leave(v0, weaponDelay);
        call.leave(v1, hierCsPool2);
    }
    if (wide(hierCsPool2) == 0)
        goto satAnimation;
    {
        const uint32_t hierhead3 = as<HierCsPool>(call.reg(v1))->epNode;
        // type: hierhead3 hierhead
        const uint64_t a0Value20 = call.reg64(sp);
        const uint32_t word2 = as<hierhead>(hierhead3)->word;
        const uint32_t a1Value11 = word2 >> 18;
        call.leave(v0, hierhead3);
        call.leave64(a0, a0Value20);
        call.leave(a1, a1Value11);
        call.leave(a2, 0);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kAnimationGetHandle, kSatLaunchHandle)) return;
satLaunchHandle:
    call.move(a0, sp);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kSatAnimation)) return;
satAnimation:
    call.leave(v1, as<Vehicle>(call.reg(s5))->state);
    call.leave(v0, 1);
    call.move(a0, s2);
    if (call.reg64(v1) != 1ull)
        goto satSound;
    call.leave(a3, as<Vehicle>(call.reg(s5))->viewIndex);
    call.leave(a1, 0xa5);
    call.leave(a0, sdata->game);
    call.leave(a2, 1);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kSatMessage)) return;
satMessage:
    call.move(a0, s2);
satSound:
    call.move(a1, s4);
    if (call.callGuest(8, kTriggerSkillIncomingSound, kSatDone)) return;
satDone:
    call.leave64(ra, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedRa);
    goto restore;
skillOrZoomie:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->zoomiesActive);
        goto zoomie;
    }
    call.leave(v0, as<Launcher>(launcherSaved)->skillShotCharging);
    as<Launcher>(launcherSaved)->fireBackward = 0;
    if (call.reg64(v0) == 0)
        goto skillArm;
    f[12] = sdata->RETICLE_MISSILE_LOCK_ANGLE;
    call.move(a0, s3);
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kSkillLocked)) return;
skillLocked:
    call.leave(v1, as<Vehicle>(call.reg(s5))->state);
    call.leave(v0, 1);
    if (call.reg64(v1) == 1ull)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->skillTargetInReticle);
        if (call.reg64(v0) == 0)
        {
            as<LauncherFireCurrentWeaponFrame>(call.sp())->target = 0;
            goto skillTime;
        }
    }
skillTime:
     if (call.callGuest(8, kTimerGetCurTics, kSkillCount)) return;
skillCount:
    call.leave(v1, as<Launcher>(launcherSaved)->skillInsideTime);
    call.leave(a2, 0xa);
    call.leave(a0, as<Launcher>(launcherSaved)->skillInsideTimeMax);
    call.leave(a1, 0);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xau));
    as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
    as<Launcher>(launcherSaved)->salvoHits = 0;
    call.leave(v0, 1);
    if (call.reg64(a0) == 0ull)
    {
        ctx->pc = 0x14953c;
        bozo_break(rdram, ctx, rt, 0x7);
        goto skillDivide;
    }
skillDivide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(a0));
    call.leave64(v1, ctx->lo);
    {
        const uint64_t v1Value9 = call.reg64(v1);
        a1Value12 = static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(v1Value9);
        call.leave(a1, a1Value12);
        call.leave64(s0, v1Value9);
    }
    if (wide(a1Value12) == 0)
        call.leave64(s0, call.reg64(v0));
    call.leave(v0, 0xa);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto skillShotsDone;
    call.move(s1, s0);
    call.leave(a0, sdata->game);
skillShot:
    call.leave(a1, 0xb);
    call.leave(a3, as<LauncherFireCurrentWeaponFrame>(call.sp())->target);
    call.move(a2, s5);
    call.leave(t0, as<LauncherFireCurrentWeaponFrame>(call.sp())->lockPoint);
    call.leave(s1, call.reg(s1) - 0x1);
    if (call.callGuest(8, kGameCreateWeapon, kSkillShotCreated)) return;
skillShotCreated:
    call.leave(a0, sdata->game);
    if (call.reg64(s1) != 0)
    {
        if (call.checkpoint(32, kSkillShot)) return;
        goto skillShot;
    }
    call.leave(v0, 0xa);
skillShotsDone:
    call.leave(a0, sdata->game);
    if (call.reg64(s0) != call.reg64(v0))
        goto skillDecrement;
    call.leave(v1, as<Vehicle>(call.reg(s5))->state);
    call.leave(v0, 1);
    call.move(a1, s5);
    if (call.reg64(v1) != 1ull)
        goto skillDecrementCar;
    call.leave(a0, sdata->game);
    call.leave(a1, 0x37);
    call.leave(a3, as<Vehicle>(call.reg(s5))->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kSkillMessage)) return;
skillMessage:
    call.leave(a0, sdata->game);
skillDecrement:
    call.move(a1, s5);
skillDecrementCar:
    call.leave(a2, 5);
    if (call.callGuest(8, kDecrementWeaponCount, kSkillDecremented)) return;
skillDecremented:
    call.leave(v0, sdata->SKILL_RETICLE_TIME);
    call.leave(a0, 0x3c);
    call.leave(v1, sdata->SKILL_INSIDE_RETICLE_TIME);
    call.move(a1, s5);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x3cu));
    as<Launcher>(launcherSaved)->skillShotCharging = 0;
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x3cu));
    {
        as<Launcher>(launcherSaved)->skillTargetInReticle = 0;
        as<Launcher>(launcherSaved)->skillInsideTime = 0;
        const uint64_t s2Value7 = call.reg64(s2);
        f[12] = 0x40000000u;
        const uint64_t s3Value2 = call.reg64(s3);
        as<Launcher>(launcherSaved)->skillReticleTimer = call.reg(v0);
        as<Launcher>(launcherSaved)->skillInsideTimeMax = call.reg(v1);
        call.leave(at, 0x40000000);
        call.leave64(a0, s3Value2);
        call.leave64(a2, s2Value7);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kReverseAnimation, kSkillReversed)) return;
skillReversed:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto done;
skillArm:
    call.leave(v0, 1);
    as<Launcher>(launcherSaved)->skillShotCharging = 1u;
    goto done;
zoomie:
    if (call.reg64(v0) != 0)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto done;
    }
     if (call.callGuest(8, kTimerGetCurTics, kZoomieTime)) return;
zoomieTime:
    as<Launcher>(launcherSaved)->salvoHits = 0;
    call.move(a0, s3);
    f[12] = sdata->ZOOMIE_MISSILE_LOCK_ANGLE;
    call.move(a1, s5);
    as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
    call.leave(a2, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherFireCurrentWeaponFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kZoomieLocked)) return;
zoomieLocked:
    call.leave(a0, sdata->game);
    call.move(a2, s5);
    call.leave(a3, as<LauncherFireCurrentWeaponFrame>(call.sp())->target);
    call.leave(a1, 0xd);
    call.leave(t0, as<LauncherFireCurrentWeaponFrame>(call.sp())->lockPoint);
    if (call.callGuest(8, kGameCreateWeapon, kZoomieCreated)) return;
zoomieCreated:
    call.leave(v0, 1);
    as<Launcher>(launcherSaved)->zoomieFrames = 0;
    as<Launcher>(launcherSaved)->zoomiesActive = 1u;
    if (call.checkpoint(32, kSkillReversed)) return;
    goto skillReversed;
kind7:
    call.leave(a0, sdata->game);
    call.move(a2, s5);
    call.leave(a1, as<Launcher>(launcherSaved)->weapon);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kGameCreateWeapon, kKind7Created)) return;
kind7Created:
    call.leave(a0, sdata->game);
    call.move(a1, s5);
    call.leave(a2, 7);
decrement:
     if (call.callGuest(8, kDecrementWeaponCount, kDecremented)) return;
decremented:
    {
        f[12] = 0x40000000u;
        const uint64_t s5Value3 = call.reg64(s5);
        const uint64_t s2Value8 = call.reg64(s2);
        const uint64_t s3Value3 = call.reg64(s3);
        call.leave(at, 0x40000000);
        call.leave64(a0, s3Value3);
        call.leave64(a1, s5Value3);
        call.leave64(a2, s2Value8);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kReverseAnimation, kFired)) return;
fired:
    as<Launcher>(launcherSaved)->fireTimer = 0;
clearFiring:
    as<Launcher>(launcherSaved)->fireBackward = 0;
    goto done;
kind1:
    call.move(a0, s3);
    call.move(a1, s5);
    if (call.callGuest(8, kFireSpecial, kDone)) return;
done:
    call.leave64(ra, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedRa);
restore:
    call.leave64(fp, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedFp);
    call.leave64(s7, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedS7);
    call.leave64(s6, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedS5);
    call.leave64(s4, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LauncherFireCurrentWeaponFrame>(call.sp())->savedS0);
    f[21] = as<LauncherFireCurrentWeaponFrame>(call.sp())->savedF21;
    f[20] = as<LauncherFireCurrentWeaponFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x148af0, 0x148b60u, 0x148b84u, 0x148b8cu, 0x148ba0u, 0x148ba4u, 0x148bb8u, 0x148bc8u, 0x148be0u, 0x148bf0u, 0x148c1cu, 0x148c40u, 0x148c48u, 0x148c68u, 0x148c94u, 0x148ca4u, 0x148cc0u, 0x148cf0u, 0x148d28u, 0x148d34u, 0x148d68u, 0x148d7cu, 0x148d98u, 0x148da0u, 0x148dbcu, 0x148dc8u, 0x148dd0u, 0x148ddcu, 0x148de0u, 0x148df4u, 0x148e18u, 0x148e34u, 0x148e40u, 0x148e54u, 0x148e7cu, 0x148e8cu, 0x148e90u, 0x148eb8u, 0x148ec8u, 0x148ed4u, 0x148f0cu, 0x148f20u, 0x148f2cu, 0x148f58u, 0x148f80u, 0x148f9cu, 0x148fa4u, 0x148facu, 0x148fccu, 0x148fe8u, 0x149000u, 0x14900cu, 0x149010u, 0x149018u, 0x149034u, 0x149048u, 0x149054u, 0x14906cu, 0x149088u, 0x1490c0u, 0x149118u, 0x14911cu, 0x149138u, 0x149160u, 0x149168u, 0x149190u, 0x1491b8u, 0x1491d4u, 0x1491e4u, 0x1491f4u, 0x14920cu, 0x149210u, 0x14921cu, 0x149224u, 0x149260u, 0x149264u, 0x149288u, 0x1492acu, 0x1492b4u, 0x1492dcu, 0x149304u, 0x149320u, 0x149330u, 0x149358u, 0x149360u, 0x1493c0u, 0x1493c8u, 0x1493e0u, 0x1493f8u, 0x149408u, 0x149428u, 0x149448u, 0x149480u, 0x14948cu, 0x1494b4u, 0x1494b8u, 0x1494c0u, 0x1494c8u, 0x1494f4u, 0x149510u, 0x149518u, 0x149540u, 0x149568u, 0x149580u, 0x14958cu, 0x1495bcu, 0x1495c0u, 0x1495c4u, 0x1495ccu, 0x149610u, 0x149618u, 0x149624u, 0x149634u, 0x149654u, 0x14966cu, 0x14967cu, 0x149694u, 0x1496a0u, 0x1496a8u, 0x1496c4u, 0x1496c8u, 0x1496d0u, 0x1496dcu, 0x1496e0u);
TMB_WAITS(0x148af0);

// void Launcher::FireSpecial(Vehicle *car): fires the car's special weapon, by the car's kind (+0x20a8, a binary
// search over 0x20..0x220; the names below follow the constants and sounds each branch uses). sp + 0x110 / 0x114
// receive GetLockOn's target and point; sp + 0x12c keeps the launcher's kind (+0). Branches end by +0x94 = 0 (or a
// new value) and +4 = 0 unless noted.
//  0x20 (charger): count = +0xcc / 20 + 1 bound to 6 (divide trap kept), +0x13c = 1 and message 0xa0 when +0xcc is
//     over CHARGER_CHARGE_TIME + CHARGER_MAX_CHARGE_TIME - 20; +0x3c4 = timerGetCurTics, +0x3c8 = 0; GetLockOn with
//     CHARGER_MISSILE_LOCK_ANGLE (doubled in arena 20 when game +0x1a8000 + 0x6650 is 1 or 4); the model's angles
//     (+0x2018 + 0x60) are saved at sp + 0x30 and for each missile turned by deltaPitch_1008 / the table at 0x23d220,
//     bound, and TheGame::CreateWeapon(game, 0x11, car, target, point) fired from +0x620 = the car's +0x1d0 plus
//     chargerLaunchPos[i] turned by the model's matrix; the angles restored, DecrementWeaponCount(1), +0xcc = 0,
//     hierSetSwitch(+0x630[GetWeaponMapping(launcher, 1)], 0), terminateChargerSpecialChargeUpSound(+0x6e0) and
//     ReverseAnimation(launcher, car, 1, 1, 2.0).
//  0x40 (taxi): triggerTaxiSpecialFireSound; eight spikes: each from taxiLaunchPos[i] (turned by the model's matrix
//     built at sp + 0x50) with its pitch from atan2f and heading + taxiLaunchRot[i] set into the model's angles,
//     GetLockOn(TAXI_SPIKE_LOCK_ANGLE) into sp + 0x110.., CreateWeapon(game, 0x12, ...); angles restored,
//     DecrementWeaponCount(1), ReverseAnimation(launcher, car, kind, 0, 4.0).
//  0x60 (cop SUV): first press (+0x27c == 0): +0x27c = 1, +0x280 = 220, +0x94 = +0xc, animationTransitionInto(+0x910,
//     1, 500), animationSetToPercent of the mapped animation, +0x98 = 10, +0x3c4 = timer, message 0xa4 when +0x374,
//     activateSUVMachineGunPopupSound. With +0x374 set: +0x94 = +0xc - 0x11, a shot from +0x620 (copRotToGunTip
//     turned by the angles car + +0x290) aimed (mathfRotationFromPointToPoint) at the locked target or point
//     (COPSUV_MISSILE_LOCK_ANGLE, doubled as above), CreateWeapon(game, 0x14, ...).
//  0x80 (spectre): GetLockOn(SPECTRE_MISSILE_LOCK_ANGLE, doubled as above), CreateWeapon(game, 0x15, ...),
//     DecrementWeaponCount(1), ReverseAnimation(2.0).
//  0xa0 (derby): sets +0x27c = 1, +0x280 = DERBY_ARC_DURATION, picks the target +0x2f4 (GetLockOn at 45 degrees
//     with the heading turned by +0x33c's direction 2/3/4, else GetClosestCar), dropped beyond DERBY_ARC_DIST (its
//     +0x24bc = 0), or the arena-20 point (game +0x1a8000 + 0x3500, within 600) into +0x2f8; messages 0x9d / 0x9e.
//     A target car gets +0x24bc = 1, triggerDerbySpecialPulseSound, fx 0xc and 0x3e at its side (the offsets at
//     0x4e7110.. by the angle between the cars, for a kind-0x1e0 car in state 2) or its position, and DispatchHit
//     of PLASMA_BALL_FRONT_DAMAGE / SIDE_DAMAGE (+0x33c < 3 / else) or PLASMA_BALL_DAMAGE; a point gets the same at
//     15 above. Then +0x94 = +0xc.
//  0xc0 (sweet tooth): +4 = 0; first press (+0x2fc == 0, car byte +0x490 clear): +0x2fc = 1, setCameraPOV for a
//     player car, triggerSweettoothFoldingOutSound unless +0x910 runs, three animations (+0x910, +0x928, +0x934)
//     started at speed 1, hierSetSwitch. Else +0x27c = 1, +0x280 = 135, +0x3c4 = timer, the animations set, the
//     zoomie fired from the transformed launch point (SWEETTOOTH_ZOOMIE_LOCK_ANGLE, CreateWeapon with +0x12c = 1),
//     +0x98 = SKILL_ZOOMIE_LAUNCH_DELAY, triggerSweetSpecialFireSound.
//  0xe0 (hal): unless +0x27c: +0xcc = 0, +0x27c = 1, +0x280 = 300, GetLockOn(HAL_LOCK_ANGLE), CreateWeapon,
//     DecrementWeaponCount(1), hierSetSwitch of the mapped part, two animations paused / started.
//  0x100 (tow truck): first press with the hook level (|pitch| under pi/2): +0x284 = 0, +0x27c = 1, +0x280 = 300,
//     towTruckDeltaPitch = 0, triggerTowTruckSpecialLaunchSound, message for a player car. With the ball out
//     (+0x370): dropped (hdHatTest, +0x98 = -7 or -2.5, Weapons::DetonateAtReticle(WRECKING_BALL_RANGE)) or its +8
//     raised by 5 by its state, playWreckingBallDropDetonationSound.
//  0x120 (hearse): a shadow out (+0x38c) is detonated (Weapons::DetonateWeapon, SHADOW_RANGE); else with +0x384
//     (level car) the switches +0x2f0 / +0x388 are set and +0x27c = 1, +0x280 = 160, +0x98 = 40; else a shadow is
//     launched (HEARSE_SHADOW_LOCK_ANGLE, CreateWeapon 0x19, +0x38c = 1, +0x94 = +0xc, message 0xa5).
//  0x140 (grim): +0x9c = 0, +0x27c = 1, +0x280 = 29, grimPauseAll and one of two animations by +4.
//  0x160 (axle): with +0x338 the animation and playAxleAnimationSound (+0x27c = 1, +0x330 = 2); else CreateWeapon,
//     triggerAxleShockWaveSound and DecrementWeaponCount.
//  0x180 (tank car): +0x27c = 1, +0x280 = TANKCAR_FLAME_DURATION * 60, +0x6bc = particleCreateFx2 of the flame.
//  0x1a0 (semi): +0x27c = 1, +0x280 = 60, DecrementWeaponCount; the spin +0x2c4 grows by a rate eased below speed 0.6
//     (+0xe8, the side by +4), bound to +-6.11111; +0x474 = 0, the body vectors copied, +0x2d4 = |spin|, +0x408 =
//     2 * +0x40c, triggerSemiSpecialHornSound.
//  0x1c0 (dump): +0x27c = 1, +0x280 = 20, an animation, +0x3c4 = timer, triggerDumpSpecialLaunchSound.
//  0x1e0 (minion, as UpdateSpecial's sounds name it): with the car level: +0x27c = 1, +0x280 = 300, the closest car
//     (GetClosestCar) or the arena-20 point as
//     +0x2f8, the muzzle placed from the matrices; within 250 a flame (particleCreateFx2, +0x284 = 1, +0x6bc), else
//     +0x98 = mathfRand and Weapons::CreateWeapon at the target.
//  0x220 (tanker): +0x27c = 1, +0x280 = 120, the closest car aimed (tankerOriginToRot, tankerRotToGunTip) and a
//     flame (+0x6bc = particleCreateFx2).
//  other kinds: CreateWeapon(game, 6, car, 0, 0) and DecrementWeaponCount.
// s4 the launcher, s5 the car; s0..s3/s6/s7/fp section-local (counters, vector pointers, +0x620, +0x6e0); t5 the
// derby target; f20/f21 saved temporaries.
TMB_ROUTINE(0x149718, "FireSpecial__8LauncherP7Vehicle", calls, none)
{
    uint32_t dERBY_ARC_DURATION2;
    uint32_t derbyArcSide;
    uint32_t fireBackward;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t hasCamera;
    uint32_t level;
    uint32_t level2;
    uint32_t level3;
    uint32_t level4;
    uint32_t level5;
    uint32_t specialActive;
    uint32_t specialTarget;
    uint32_t specialTimer;
    uint32_t state;
    uint32_t state2;
    uint32_t state3;
    uint32_t tANKCAR_FLAME_DURATION;
    uint32_t v0Value3;
    uint32_t v1Value;
    uint32_t v1Value11;
    uint32_t v1Value5;
    uint32_t vehicleKind;
    uint32_t vehicleKind2;
    uint32_t vehicleKind3;
    uint32_t vehicleKind4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kGrimPauseAll = 0x136878, kDispatchHit = 0x142d98, kGetLockOn = 0x14ba40, kGetClosestCar = 0x14bea0, kGetWeaponMapping = 0x14c140, kReverseAnimation = 0x14c958, kDecrementWeaponCount = 0x1515a8, kGameCreateWeapon = 0x1515b8, kSetCameraPOV = 0x1515c8, kPlayAxleAnimationSound = 0x16a0b8, kTriggerAxleShockWaveSound = 0x170e28, kTriggerDerbySpecialPulseSound = 0x17bd10, kTriggerSweettoothFoldingOutSound = 0x17bda8, kTriggerSweetSpecialFireSound = 0x17bf48, kTriggerTaxiSpecialFireSound = 0x17bfd0, kTriggerSemiSpecialHornSound = 0x17c998, kTriggerDumpSpecialLaunchSound = 0x17c9f8, kTriggerTowTruckSpecialLaunchSound = 0x17ca58, kTerminateChargerSpecialChargeUpSound = 0x17cdb0, kActivateSUVMachineGunPopupSound = 0x17d648, kPlayWreckingBallDropDetonationSound = 0x17d868, kWeaponsCreateWeapon = 0x1b72f0, kDetonateAtReticle = 0x1b9798, kDetonateWeapon = 0x1b9b68, kAnimationTransitionInto = 0x1bd530, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationSetToPercent = 0x1be078, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kAnimationIsRunning = 0x1be660, kBoundFAngle = 0x1bffc8, kHdHatTest = 0x1cec90, kHierSetSwitch = 0x1d4ff8, kTransform = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPH = 0x1db180, kMathfRotMatrixRPH = 0x1db230, kMathfDist3 = 0x1dba40, kMathfManhatDist = 0x1dbb28, kMathfRPHFromMatrix = 0x1dbc60, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfHeadingFromVector = 0x1dbe58, kMathfSetFVector = 0x1dc008, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleCreateFx2 = 0x1e67d0, kTimerGetCurTics = 0x1f6a28, kAtan2f = 0x213ca0, kMemset = 0x21d0b8, kChargerMessaged = 0x1498f4, kChargerTime = 0x1498fc, kChargerLocked1 = 0x149960, kChargerLocked2 = 0x14997c, kChargerMathfCopyVector1 = 0x149998, kChargerTransformed = 0x1499d4, kChargerMathfAddVector = 0x1499e4, kChargerBoundFAngle1 = 0x149a44, kChargerBoundFAngle2 = 0x149a50, kChargerBoundFAngle3 = 0x149a5c, kChargerCreated = 0x149a74, kChargerMathfCopyVector2 = 0x149aa0, kChargerDecremented = 0x149ab0, kChargerGetWeaponMapping = 0x149ac0, kChargerHierSetSwitch = 0x149ad4, kChargerTerminateChargerSpecialChargeUpSound = 0x149adc, kChargerReverseAnimation = 0x149af8, kTaxiMemset = 0x149b14, kTaxiTime = 0x149b28, kTaxiTriggerTaxiSpecialFireSound = 0x149b3c, kTaxiMathfCopyVector1 = 0x149b50, kTaxiMathfRotMatrixPH = 0x149b64, kTaxiMathfCopyVector2 = 0x149ba0, kTaxiTransformed1 = 0x149bb8, kTaxiMathfDist = 0x149bc8, kTaxiAtan2f = 0x149bd4, kTaxiBoundFAngle1 = 0x149be0, kTaxiBoundFAngle2 = 0x149bfc, kTaxiMathfSetFVector = 0x149c14, kTaxiTransformed2 = 0x149c28, kTaxiMathfAddVector = 0x149c38, kTaxiLocked = 0x149c50, kTaxiCreated = 0x149c68, kTaxiMathfCopyVector3 = 0x149c84, kTaxiDecremented = 0x149c94, kTaxiReverseAnimation = 0x149cb0, kCopSuvAnimationTransitionInto = 0x149cf0, kCopSuvGetWeaponMapping = 0x149cfc, kCopSuvAnimationSetToPercent = 0x149d18, kCopSuvTime = 0x149d24, kCopSuvMessaged = 0x149d54, kCopSuvActivateSUVMachineGunPopupSound = 0x149d5c, kCopSuvTransformed1 = 0x149d8c, kCopSuvMathfAddVector1 = 0x149da0, kCopSuvBoundFAngle1 = 0x149de0, kCopSuvBoundFAngle2 = 0x149de8, kCopSuvBoundFAngle3 = 0x149df0, kCopSuvMathfRotMatrixRPH = 0x149e00, kCopSuvTransformed2 = 0x149e14, kCopSuvMathfAddVector2 = 0x149e24, kCopSuvLocked1 = 0x149e80, kCopSuvLocked2 = 0x149e9c, kCopSuvMathfRotationFromPointToPoint1 = 0x149eb4, kCopSuvMathfRotationFromPointToPoint2 = 0x149ed0, kCopSuvMathfCopyVector1 = 0x149ee4, kCopSuvMathfCopyVector2 = 0x149ef4, kCopSuvCreated = 0x149f0c, kCopSuvMathfCopyVector3 = 0x149f1c, kHearseAnimationStart = 0x149f80, kHearseTime = 0x149f8c, kHearseHierSetSwitch1 = 0x149fa0, kHearseHierSetSwitch2 = 0x149fb4, kHearseHierSetSwitch3 = 0x149fc4, kHearseLocked = 0x149fe8, kHearseCreated = 0x14a000, kHearseMessaged = 0x14a028, kHearseDetonateWeapon = 0x14a04c, kSpectreLocked1 = 0x14a0b0, kSpectreLocked2 = 0x14a0cc, kSpectreCreated = 0x14a0e4, kSpectreDecremented = 0x14a0f4, kSpectreReverseAnimation = 0x14a110, kDerbyBoundFAngle1 = 0x14a1a8, kDerbyLocked = 0x14a1c4, kDerbyGetClosestCar = 0x14a1e0, kDerbyMathfManhatDist1 = 0x14a1f8, kDerbyMathfManhatDist2 = 0x14a29c, kDerbyMessaged1 = 0x14a2fc, kDerbyMessaged2 = 0x14a33c, kDerbyTriggerDerbySpecialPulseSound1 = 0x14a358, kDerbyMemset1 = 0x14a3a4, kDerbyMathfSubVector1 = 0x14a424, kDerbyMathfHeadingFromVector1 = 0x14a42c, kDerbyBoundFAngle2 = 0x14a44c, kDerbyTransformed1 = 0x14a4d4, kDerbyTransformed2 = 0x14a518, kDerbyMathfAddVector1 = 0x14a53c, kDerbyParticleCreateFx1 = 0x14a554, kDerbyParticleCreateFx2 = 0x14a56c, kDerbyParticleCreateFx3 = 0x14a5a4, kDerbyParticleCreateFx4 = 0x14a5c0, kDerbyMemset2 = 0x14a60c, kDerbyMathfSubVector2 = 0x14a68c, kDerbyMathfHeadingFromVector2 = 0x14a694, kDerbyBoundFAngle3 = 0x14a6b4, kDerbyTransformed3 = 0x14a73c, kDerbyTransformed4 = 0x14a780, kDerbyMathfAddVector2 = 0x14a79c, kDerbyParticleCreateFx5 = 0x14a7bc, kDerbyParticleCreateFx6 = 0x14a7d8, kDerbyParticleCreateFx7 = 0x14a804, kDerbyParticleCreateFx8 = 0x14a824, kDerbyInitTakeHitInfo1 = 0x14a82c, kDerbyMathfSubVector3 = 0x14a8d8, kDerbyMathfHeadingFromVector3 = 0x14a8e0, kDerbyBoundFAngle4 = 0x14a900, kDerbyTransformed5 = 0x14a98c, kDerbyTransformed6 = 0x14a9d0, kDerbyMathfAddVector3 = 0x14a9f0, kDerbyDispatchHit1 = 0x14aa38, kDerbyTriggerDerbySpecialPulseSound2 = 0x14aa54, kDerbyParticleCreateFx9 = 0x14aa94, kDerbyParticleCreateFx10 = 0x14aab0, kDerbyParticleCreateFx11 = 0x14aacc, kDerbyParticleCreateFx12 = 0x14ab00, kDerbyParticleCreateFx13 = 0x14ab1c, kDerbyInitTakeHitInfo2 = 0x14ab24, kDerbyDispatchHit2 = 0x14ab70, kDerbyDispatchHit3 = 0x14ab9c, kSweettoothSetCameraPOV = 0x14abf8, kSweettoothAnimationIsRunning = 0x14ac04, kSweettoothTriggerSweettoothFoldingOutSound = 0x14ac14, kSweettoothAnimationSetSpeed1 = 0x14ac30, kSweettoothAnimationStart1 = 0x14ac3c, kSweettoothAnimationSetSpeed2 = 0x14ac48, kSweettoothAnimationStart2 = 0x14ac54, kSweettoothAnimationSetSpeed3 = 0x14ac60, kSweettoothAnimationStart3 = 0x14ac6c, kSweettoothHierSetSwitch = 0x14ac78, kSweettoothTime = 0x14ac94, kSweettoothAnimationTransitionInto = 0x14acb8, kSweettoothAnimationSetToPercent1 = 0x14acc4, kSweettoothAnimationSetToPercent2 = 0x14acd0, kSweettoothAnimationSetToPercent3 = 0x14acdc, kSweettoothTransformed = 0x14acf0, kSweettoothMathfAddVector = 0x14ad00, kSweettoothLocked = 0x14ad18, kSweettoothCreated = 0x14ad34, kSweettoothTriggerSweetSpecialFireSound = 0x14ad4c, kHalLocked = 0x14ad8c, kHalCreated = 0x14ada4, kHalDecremented = 0x14adb4, kHalGetWeaponMapping = 0x14adc0, kHalHierSetSwitch = 0x14add4, kHalAnimationGetHandle1 = 0x14adec, kHalAnimationPause = 0x14adf4, kHalAnimationGetHandle2 = 0x14ae08, kHalAnimationStart = 0x14ae14, kAxleAnimationStart = 0x14ae54, kAxlePlayAxleAnimationSound = 0x14ae5c, kAxleCreated = 0x14ae7c, kAxleTriggerAxleShockWaveSound = 0x14ae88, kAxleDecremented = 0x14ae98, kSemiDecremented = 0x14aecc, kSemiMathfCopyVector = 0x14afa8, kSemiMathfCopyMatrix = 0x14afb4, kSemiMathfSetFVector = 0x14afd8, kSemiTransformed = 0x14aff4, kClear94Exit = 0x14b000, kTowTruckTriggerTowTruckSpecialLaunchSound = 0x14b05c, kTowTruckMessaged = 0x14b080, kTowTruckHdHatTest = 0x14b0bc, kTowTruckMathfRotMatrixPH = 0x14b110, kTowTruckDetonateAtReticle = 0x14b12c, kTowTruckPlayWreckingBallDropDetonationSound = 0x14b154, kDumpAnimationStart1 = 0x14b18c, kDumpAnimationStart2 = 0x14b1a0, kDumpTime = 0x14b1a8, kDumpTriggerDumpSpecialLaunchSound = 0x14b1bc, kGrimGrimPauseAll = 0x14b1ec, kGrimAnimationStart1 = 0x14b200, kGrimAnimationStart2 = 0x14b214, kTankcarMemset = 0x14b23c, kTankcarParticleCreateFx = 0x14b2a8, kMinionGetClosestCar = 0x14b300, kMinionMathfManhatDist1 = 0x14b31c, kMinionMathfManhatDist2 = 0x14b36c, kMinionMathfRPHFromMatrix = 0x14b3b0, kMinionBoundFAngle = 0x14b3cc, kMinionMathfRotMatrixRPH = 0x14b3dc, kMinionTransformed1 = 0x14b3ec, kMinionMathfAddVector1 = 0x14b3fc, kMinionMathfMulMatrix = 0x14b414, kMinionTransformed2 = 0x14b424, kMinionMathfAddVector2 = 0x14b434, kMinionMathfRotMatrixPH = 0x14b470, kMinionMathfManhatDist3 = 0x14b480, kMinionMemset = 0x14b4ac, kMinionParticleCreateFx = 0x14b504, kMinionMathfRand = 0x14b51c, kMinionMathfCopyVector1 = 0x14b534, kMinionMathfCopyVector2 = 0x14b544, kMinionCreated = 0x14b56c, kMinionMathfCopyVector3 = 0x14b57c, kTankerGetClosestCar = 0x14b5b4, kTankerMathfCopyVector = 0x14b5d8, kTankerBoundFAngle = 0x14b5f4, kTankerMathfRotMatrixRPH = 0x14b604, kTankerTransformed1 = 0x14b618, kTankerMathfAddVector1 = 0x14b628, kTankerMathfRotationFromPointToPoint = 0x14b63c, kTankerMathfRotMatrixPH = 0x14b648, kTankerTransformed2 = 0x14b65c, kTankerTransformed3 = 0x14b670, kTankerMathfAddVector2 = 0x14b680, kTankerMathfSubVector = 0x14b690, kTankerMemset = 0x14b6a4, kTankerParticleCreateFx = 0x14b6f4, kOtherCreated = 0x14b70c, kDecrementedExit = 0x14b71c, kChargerMissile = 0x1499b8, kTaxiSpike = 0x149b98, kKind60Test = 0x1497ac, kKindC0Test = 0x1497c0, kKindE0Test = 0x1497e4, kKind180Test = 0x1497f8, kKind160Test = 0x14982c, kKind1c0Test = 0x149840, kKind1e0Test = 0x149864, kCharger = 0x149880, kChargerCount = 0x14989c, kChargerDoubleAngle = 0x149948, kChargerLock = 0x149968, kChargerLockCar = 0x14996c, kChargerAim = 0x149980, kChargerNoMissiles = 0x149a88, kChargerRestoreAim = 0x149a98, kTaxi = 0x149b00, kCopSuv = 0x149cb8, kCopSuvFire = 0x149d64, kCopSuvDoubleAngle = 0x149e68, kCopSuvLock = 0x149e88, kCopSuvLockCar = 0x149e8c, kCopSuvAimTarget = 0x149ea0, kCopSuvAimPoint = 0x149ebc, kCopSuvShot = 0x149ed4, kHearse = 0x149f24, kHearseSwitchOn = 0x149fbc, kHearseLaunch = 0x149fcc, kHearseDetonate = 0x14a030, kSpectre = 0x14a054, kSpectreDoubleAngle = 0x14a098, kSpectreLock = 0x14a0b8, kSpectreLockCar = 0x14a0bc, kSpectreCreate = 0x14a0d0, kDerby = 0x14a118, kDerbyDirection3 = 0x14a174, kDerbyDirection4 = 0x14a18c, kDerbySetHeading = 0x14a19c, kDerbyBoundHeading = 0x14a1a0, kDerbyClosest = 0x14a1d0, kDerbyTarget = 0x14a1e4, kDerbyTargetKept = 0x14a21c, kDerbyNoTarget = 0x14a250, kDerbyArenaPoint = 0x14a28c, kDerbyPointFar = 0x14a2cc, kDerbyMessage = 0x14a2f4, kDerbyCheckTarget = 0x14a300, kDerbyPulse = 0x14a340, kDerbyHitCar = 0x14a348, kDerbyCarDamage = 0x14a370, kDerbyFxNotFront = 0x14a478, kDerbyFxNotBack = 0x14a498, kDerbyFxOffset = 0x14a4c8, kDerbyFxRight = 0x14a4dc, kDerbyFxPlace = 0x14a51c, kDerbyFxCar = 0x14a580, kDerbyPlainCar = 0x14a5d8, kDerbyPlainNotFront = 0x14a6e0, kDerbyPlainNotBack = 0x14a700, kDerbyPlainOffset = 0x14a730, kDerbyPlainRight = 0x14a744, kDerbyPlainPlace = 0x14a784, kDerbyLastFx = 0x14a7d0, kDerbyPlainCarFx = 0x14a7e0, kDerbyHitNotFront = 0x14a92c, kDerbyHitNotBack = 0x14a94c, kDerbyHitOffset = 0x14a97c, kDerbyHitRight = 0x14a994, kDerbyHitNoOffset = 0x14a9d8, kDerbyHitPlace = 0x14a9dc, kDerbyHitAtCar = 0x14a9fc, kDerbyHitStore = 0x14aa00, kDerbyHitDamage = 0x14aa04, kDerbyHitPartial = 0x14aa24, kDerbyDispatch = 0x14aa30, kDerbyHitPoint = 0x14aa40, kDerbyPointDamage = 0x14aa6c, kDerbyPointPlain = 0x14aad4, kDerbyPointPartial = 0x14ab78, kDerbyDone = 0x14aba0, kSweettooth = 0x14abac, kSweettoothFire = 0x14ac80, kHal = 0x14ad54, kAxle = 0x14ae1c, kAxleShockWave = 0x14ae64, kSemi = 0x14aea0, kSemiStill = 0x14aee4, kSemiReverse = 0x14af2c, kSemiSlow = 0x14af44, kSemiSpin = 0x14af58, kSemiSpinRight = 0x14af74, kSemiSpinBound = 0x14af84, kSemiSpinSet = 0x14af8c, kTowTruck = 0x14b008, kTowTruckActive = 0x14b088, kTowTruckBall = 0x14b094, kTowTruckBallLow = 0x14b0e8, kTowTruckBallTurn = 0x14b0f8, kTowTruckBallState = 0x14b134, kTowTruckBallSound = 0x14b148, kTowTruckBallSoundOnly = 0x14b14c, kDump = 0x14b15c, kDumpOther = 0x14b194, kGrim = 0x14b1c4, kGrimOther = 0x14b208, kTankcar = 0x14b21c, kMinion = 0x14b2b0, kMinionArena = 0x14b320, kMinionArenaPoint = 0x14b35c, kMinionAim = 0x14b38c, kMinionFire = 0x14b390, kMinionFar = 0x14b50c, kTanker = 0x14b584, kOtherKind = 0x14b6fc, kClearFiring = 0x14b720, kRestoreRa = 0x14b724, kRestore = 0x14b728
    };
    uint32_t launcherSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t vehicle13Saved = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kKind60Test:
        goto kind60Test;
    case kKindC0Test:
        goto kindC0Test;
    case kKindE0Test:
        goto kindE0Test;
    case kKind180Test:
        goto kind180Test;
    case kKind160Test:
        goto kind160Test;
    case kKind1c0Test:
        goto kind1c0Test;
    case kKind1e0Test:
        goto kind1e0Test;
    case kCharger:
        goto charger;
    case kChargerCount:
        goto chargerCount;
    case kChargerMessaged:
        goto chargerMessaged;
    case kChargerTime:
        goto chargerTime;
    case kChargerDoubleAngle:
        goto chargerDoubleAngle;
    case kChargerLocked1:
        goto chargerLocked1;
    case kChargerLock:
        goto chargerLock;
    case kChargerLockCar:
        goto chargerLockCar;
    case kChargerLocked2:
        goto chargerLocked2;
    case kChargerAim:
        goto chargerAim;
    case kChargerMathfCopyVector1:
        goto chargerMathfCopyVector1;
    case kChargerMissile:
        goto chargerMissile;
    case kChargerTransformed:
        goto chargerTransformed;
    case kChargerMathfAddVector:
        goto chargerMathfAddVector;
    case kChargerBoundFAngle1:
        goto chargerBoundFAngle1;
    case kChargerBoundFAngle2:
        goto chargerBoundFAngle2;
    case kChargerBoundFAngle3:
        goto chargerBoundFAngle3;
    case kChargerCreated:
        goto chargerCreated;
    case kChargerNoMissiles:
        goto chargerNoMissiles;
    case kChargerRestoreAim:
        goto chargerRestoreAim;
    case kChargerMathfCopyVector2:
        goto chargerMathfCopyVector2;
    case kChargerDecremented:
        goto chargerDecremented;
    case kChargerGetWeaponMapping:
        goto chargerGetWeaponMapping;
    case kChargerHierSetSwitch:
        goto chargerHierSetSwitch;
    case kChargerTerminateChargerSpecialChargeUpSound:
        goto chargerTerminateChargerSpecialChargeUpSound;
    case kChargerReverseAnimation:
        goto chargerReverseAnimation;
    case kTaxi:
        goto taxi;
    case kTaxiMemset:
        goto taxiMemset;
    case kTaxiTime:
        goto taxiTime;
    case kTaxiTriggerTaxiSpecialFireSound:
        goto taxiTriggerTaxiSpecialFireSound;
    case kTaxiMathfCopyVector1:
        goto taxiMathfCopyVector1;
    case kTaxiMathfRotMatrixPH:
        goto taxiMathfRotMatrixPH;
    case kTaxiSpike:
        goto taxiSpike;
    case kTaxiMathfCopyVector2:
        goto taxiMathfCopyVector2;
    case kTaxiTransformed1:
        goto taxiTransformed1;
    case kTaxiMathfDist:
        goto taxiMathfDist;
    case kTaxiAtan2f:
        goto taxiAtan2f;
    case kTaxiBoundFAngle1:
        goto taxiBoundFAngle1;
    case kTaxiBoundFAngle2:
        goto taxiBoundFAngle2;
    case kTaxiMathfSetFVector:
        goto taxiMathfSetFVector;
    case kTaxiTransformed2:
        goto taxiTransformed2;
    case kTaxiMathfAddVector:
        goto taxiMathfAddVector;
    case kTaxiLocked:
        goto taxiLocked;
    case kTaxiCreated:
        goto taxiCreated;
    case kTaxiMathfCopyVector3:
        goto taxiMathfCopyVector3;
    case kTaxiDecremented:
        goto taxiDecremented;
    case kTaxiReverseAnimation:
        goto taxiReverseAnimation;
    case kCopSuv:
        goto copSuv;
    case kCopSuvAnimationTransitionInto:
        goto copSuvAnimationTransitionInto;
    case kCopSuvGetWeaponMapping:
        goto copSuvGetWeaponMapping;
    case kCopSuvAnimationSetToPercent:
        goto copSuvAnimationSetToPercent;
    case kCopSuvTime:
        goto copSuvTime;
    case kCopSuvMessaged:
        goto copSuvMessaged;
    case kCopSuvActivateSUVMachineGunPopupSound:
        goto copSuvActivateSUVMachineGunPopupSound;
    case kCopSuvFire:
        goto copSuvFire;
    case kCopSuvTransformed1:
        goto copSuvTransformed1;
    case kCopSuvMathfAddVector1:
        goto copSuvMathfAddVector1;
    case kCopSuvBoundFAngle1:
        goto copSuvBoundFAngle1;
    case kCopSuvBoundFAngle2:
        goto copSuvBoundFAngle2;
    case kCopSuvBoundFAngle3:
        goto copSuvBoundFAngle3;
    case kCopSuvMathfRotMatrixRPH:
        goto copSuvMathfRotMatrixRPH;
    case kCopSuvTransformed2:
        goto copSuvTransformed2;
    case kCopSuvMathfAddVector2:
        goto copSuvMathfAddVector2;
    case kCopSuvDoubleAngle:
        goto copSuvDoubleAngle;
    case kCopSuvLocked1:
        goto copSuvLocked1;
    case kCopSuvLock:
        goto copSuvLock;
    case kCopSuvLockCar:
        goto copSuvLockCar;
    case kCopSuvLocked2:
        goto copSuvLocked2;
    case kCopSuvAimTarget:
        goto copSuvAimTarget;
    case kCopSuvMathfRotationFromPointToPoint1:
        goto copSuvMathfRotationFromPointToPoint1;
    case kCopSuvAimPoint:
        goto copSuvAimPoint;
    case kCopSuvMathfRotationFromPointToPoint2:
        goto copSuvMathfRotationFromPointToPoint2;
    case kCopSuvShot:
        goto copSuvShot;
    case kCopSuvMathfCopyVector1:
        goto copSuvMathfCopyVector1;
    case kCopSuvMathfCopyVector2:
        goto copSuvMathfCopyVector2;
    case kCopSuvCreated:
        goto copSuvCreated;
    case kCopSuvMathfCopyVector3:
        goto copSuvMathfCopyVector3;
    case kHearse:
        goto hearse;
    case kHearseAnimationStart:
        goto hearseAnimationStart;
    case kHearseTime:
        goto hearseTime;
    case kHearseHierSetSwitch1:
        goto hearseHierSetSwitch1;
    case kHearseHierSetSwitch2:
        goto hearseHierSetSwitch2;
    case kHearseSwitchOn:
        goto hearseSwitchOn;
    case kHearseHierSetSwitch3:
        goto hearseHierSetSwitch3;
    case kHearseLaunch:
        goto hearseLaunch;
    case kHearseLocked:
        goto hearseLocked;
    case kHearseCreated:
        goto hearseCreated;
    case kHearseMessaged:
        goto hearseMessaged;
    case kHearseDetonate:
        goto hearseDetonate;
    case kHearseDetonateWeapon:
        goto hearseDetonateWeapon;
    case kSpectre:
        goto spectre;
    case kSpectreDoubleAngle:
        goto spectreDoubleAngle;
    case kSpectreLocked1:
        goto spectreLocked1;
    case kSpectreLock:
        goto spectreLock;
    case kSpectreLockCar:
        goto spectreLockCar;
    case kSpectreLocked2:
        goto spectreLocked2;
    case kSpectreCreate:
        goto spectreCreate;
    case kSpectreCreated:
        goto spectreCreated;
    case kSpectreDecremented:
        goto spectreDecremented;
    case kSpectreReverseAnimation:
        goto spectreReverseAnimation;
    case kDerby:
        goto derby;
    case kDerbyDirection3:
        goto derbyDirection3;
    case kDerbyDirection4:
        goto derbyDirection4;
    case kDerbySetHeading:
        goto derbySetHeading;
    case kDerbyBoundHeading:
        goto derbyBoundHeading;
    case kDerbyBoundFAngle1:
        goto derbyBoundFAngle1;
    case kDerbyLocked:
        goto derbyLocked;
    case kDerbyClosest:
        goto derbyClosest;
    case kDerbyGetClosestCar:
        goto derbyGetClosestCar;
    case kDerbyTarget:
        goto derbyTarget;
    case kDerbyMathfManhatDist1:
        goto derbyMathfManhatDist1;
    case kDerbyTargetKept:
        goto derbyTargetKept;
    case kDerbyNoTarget:
        goto derbyNoTarget;
    case kDerbyArenaPoint:
        goto derbyArenaPoint;
    case kDerbyMathfManhatDist2:
        goto derbyMathfManhatDist2;
    case kDerbyPointFar:
        goto derbyPointFar;
    case kDerbyMessage:
        goto derbyMessage;
    case kDerbyMessaged1:
        goto derbyMessaged1;
    case kDerbyCheckTarget:
        goto derbyCheckTarget;
    case kDerbyMessaged2:
        goto derbyMessaged2;
    case kDerbyPulse:
        goto derbyPulse;
    case kDerbyHitCar:
        goto derbyHitCar;
    case kDerbyTriggerDerbySpecialPulseSound1:
        goto derbyTriggerDerbySpecialPulseSound1;
    case kDerbyCarDamage:
        goto derbyCarDamage;
    case kDerbyMemset1:
        goto derbyMemset1;
    case kDerbyMathfSubVector1:
        goto derbyMathfSubVector1;
    case kDerbyMathfHeadingFromVector1:
        goto derbyMathfHeadingFromVector1;
    case kDerbyBoundFAngle2:
        goto derbyBoundFAngle2;
    case kDerbyFxNotFront:
        goto derbyFxNotFront;
    case kDerbyFxNotBack:
        goto derbyFxNotBack;
    case kDerbyFxOffset:
        goto derbyFxOffset;
    case kDerbyTransformed1:
        goto derbyTransformed1;
    case kDerbyFxRight:
        goto derbyFxRight;
    case kDerbyTransformed2:
        goto derbyTransformed2;
    case kDerbyFxPlace:
        goto derbyFxPlace;
    case kDerbyMathfAddVector1:
        goto derbyMathfAddVector1;
    case kDerbyParticleCreateFx1:
        goto derbyParticleCreateFx1;
    case kDerbyParticleCreateFx2:
        goto derbyParticleCreateFx2;
    case kDerbyFxCar:
        goto derbyFxCar;
    case kDerbyParticleCreateFx3:
        goto derbyParticleCreateFx3;
    case kDerbyParticleCreateFx4:
        goto derbyParticleCreateFx4;
    case kDerbyPlainCar:
        goto derbyPlainCar;
    case kDerbyMemset2:
        goto derbyMemset2;
    case kDerbyMathfSubVector2:
        goto derbyMathfSubVector2;
    case kDerbyMathfHeadingFromVector2:
        goto derbyMathfHeadingFromVector2;
    case kDerbyBoundFAngle3:
        goto derbyBoundFAngle3;
    case kDerbyPlainNotFront:
        goto derbyPlainNotFront;
    case kDerbyPlainNotBack:
        goto derbyPlainNotBack;
    case kDerbyPlainOffset:
        goto derbyPlainOffset;
    case kDerbyTransformed3:
        goto derbyTransformed3;
    case kDerbyPlainRight:
        goto derbyPlainRight;
    case kDerbyTransformed4:
        goto derbyTransformed4;
    case kDerbyPlainPlace:
        goto derbyPlainPlace;
    case kDerbyMathfAddVector2:
        goto derbyMathfAddVector2;
    case kDerbyParticleCreateFx5:
        goto derbyParticleCreateFx5;
    case kDerbyLastFx:
        goto derbyLastFx;
    case kDerbyParticleCreateFx6:
        goto derbyParticleCreateFx6;
    case kDerbyPlainCarFx:
        goto derbyPlainCarFx;
    case kDerbyParticleCreateFx7:
        goto derbyParticleCreateFx7;
    case kDerbyParticleCreateFx8:
        goto derbyParticleCreateFx8;
    case kDerbyInitTakeHitInfo1:
        goto derbyInitTakeHitInfo1;
    case kDerbyMathfSubVector3:
        goto derbyMathfSubVector3;
    case kDerbyMathfHeadingFromVector3:
        goto derbyMathfHeadingFromVector3;
    case kDerbyBoundFAngle4:
        goto derbyBoundFAngle4;
    case kDerbyHitNotFront:
        goto derbyHitNotFront;
    case kDerbyHitNotBack:
        goto derbyHitNotBack;
    case kDerbyHitOffset:
        goto derbyHitOffset;
    case kDerbyTransformed5:
        goto derbyTransformed5;
    case kDerbyHitRight:
        goto derbyHitRight;
    case kDerbyTransformed6:
        goto derbyTransformed6;
    case kDerbyHitNoOffset:
        goto derbyHitNoOffset;
    case kDerbyHitPlace:
        goto derbyHitPlace;
    case kDerbyMathfAddVector3:
        goto derbyMathfAddVector3;
    case kDerbyHitAtCar:
        goto derbyHitAtCar;
    case kDerbyHitStore:
        goto derbyHitStore;
    case kDerbyHitDamage:
        goto derbyHitDamage;
    case kDerbyHitPartial:
        goto derbyHitPartial;
    case kDerbyDispatch:
        goto derbyDispatch;
    case kDerbyDispatchHit1:
        goto derbyDispatchHit1;
    case kDerbyHitPoint:
        goto derbyHitPoint;
    case kDerbyTriggerDerbySpecialPulseSound2:
        goto derbyTriggerDerbySpecialPulseSound2;
    case kDerbyPointDamage:
        goto derbyPointDamage;
    case kDerbyParticleCreateFx9:
        goto derbyParticleCreateFx9;
    case kDerbyParticleCreateFx10:
        goto derbyParticleCreateFx10;
    case kDerbyParticleCreateFx11:
        goto derbyParticleCreateFx11;
    case kDerbyPointPlain:
        goto derbyPointPlain;
    case kDerbyParticleCreateFx12:
        goto derbyParticleCreateFx12;
    case kDerbyParticleCreateFx13:
        goto derbyParticleCreateFx13;
    case kDerbyInitTakeHitInfo2:
        goto derbyInitTakeHitInfo2;
    case kDerbyDispatchHit2:
        goto derbyDispatchHit2;
    case kDerbyPointPartial:
        goto derbyPointPartial;
    case kDerbyDispatchHit3:
        goto derbyDispatchHit3;
    case kDerbyDone:
        goto derbyDone;
    case kSweettooth:
        goto sweettooth;
    case kSweettoothSetCameraPOV:
        goto sweettoothSetCameraPOV;
    case kSweettoothAnimationIsRunning:
        goto sweettoothAnimationIsRunning;
    case kSweettoothTriggerSweettoothFoldingOutSound:
        goto sweettoothTriggerSweettoothFoldingOutSound;
    case kSweettoothAnimationSetSpeed1:
        goto sweettoothAnimationSetSpeed1;
    case kSweettoothAnimationStart1:
        goto sweettoothAnimationStart1;
    case kSweettoothAnimationSetSpeed2:
        goto sweettoothAnimationSetSpeed2;
    case kSweettoothAnimationStart2:
        goto sweettoothAnimationStart2;
    case kSweettoothAnimationSetSpeed3:
        goto sweettoothAnimationSetSpeed3;
    case kSweettoothAnimationStart3:
        goto sweettoothAnimationStart3;
    case kSweettoothHierSetSwitch:
        goto sweettoothHierSetSwitch;
    case kSweettoothFire:
        goto sweettoothFire;
    case kSweettoothTime:
        goto sweettoothTime;
    case kSweettoothAnimationTransitionInto:
        goto sweettoothAnimationTransitionInto;
    case kSweettoothAnimationSetToPercent1:
        goto sweettoothAnimationSetToPercent1;
    case kSweettoothAnimationSetToPercent2:
        goto sweettoothAnimationSetToPercent2;
    case kSweettoothAnimationSetToPercent3:
        goto sweettoothAnimationSetToPercent3;
    case kSweettoothTransformed:
        goto sweettoothTransformed;
    case kSweettoothMathfAddVector:
        goto sweettoothMathfAddVector;
    case kSweettoothLocked:
        goto sweettoothLocked;
    case kSweettoothCreated:
        goto sweettoothCreated;
    case kSweettoothTriggerSweetSpecialFireSound:
        goto sweettoothTriggerSweetSpecialFireSound;
    case kHal:
        goto hal;
    case kHalLocked:
        goto halLocked;
    case kHalCreated:
        goto halCreated;
    case kHalDecremented:
        goto halDecremented;
    case kHalGetWeaponMapping:
        goto halGetWeaponMapping;
    case kHalHierSetSwitch:
        goto halHierSetSwitch;
    case kHalAnimationGetHandle1:
        goto halAnimationGetHandle1;
    case kHalAnimationPause:
        goto halAnimationPause;
    case kHalAnimationGetHandle2:
        goto halAnimationGetHandle2;
    case kHalAnimationStart:
        goto halAnimationStart;
    case kAxle:
        goto axle;
    case kAxleAnimationStart:
        goto axleAnimationStart;
    case kAxlePlayAxleAnimationSound:
        goto axlePlayAxleAnimationSound;
    case kAxleShockWave:
        goto axleShockWave;
    case kAxleCreated:
        goto axleCreated;
    case kAxleTriggerAxleShockWaveSound:
        goto axleTriggerAxleShockWaveSound;
    case kAxleDecremented:
        goto axleDecremented;
    case kSemi:
        goto semi;
    case kSemiDecremented:
        goto semiDecremented;
    case kSemiStill:
        goto semiStill;
    case kSemiReverse:
        goto semiReverse;
    case kSemiSlow:
        goto semiSlow;
    case kSemiSpin:
        goto semiSpin;
    case kSemiSpinRight:
        goto semiSpinRight;
    case kSemiSpinBound:
        goto semiSpinBound;
    case kSemiSpinSet:
        goto semiSpinSet;
    case kSemiMathfCopyVector:
        goto semiMathfCopyVector;
    case kSemiMathfCopyMatrix:
        goto semiMathfCopyMatrix;
    case kSemiMathfSetFVector:
        goto semiMathfSetFVector;
    case kSemiTransformed:
        goto semiTransformed;
    case kClear94Exit:
        goto clear94Exit;
    case kTowTruck:
        goto towTruck;
    case kTowTruckTriggerTowTruckSpecialLaunchSound:
        goto towTruckTriggerTowTruckSpecialLaunchSound;
    case kTowTruckMessaged:
        goto towTruckMessaged;
    case kTowTruckActive:
        goto towTruckActive;
    case kTowTruckBall:
        goto towTruckBall;
    case kTowTruckHdHatTest:
        goto towTruckHdHatTest;
    case kTowTruckBallLow:
        goto towTruckBallLow;
    case kTowTruckBallTurn:
        goto towTruckBallTurn;
    case kTowTruckMathfRotMatrixPH:
        goto towTruckMathfRotMatrixPH;
    case kTowTruckDetonateAtReticle:
        goto towTruckDetonateAtReticle;
    case kTowTruckBallState:
        goto towTruckBallState;
    case kTowTruckBallSound:
        goto towTruckBallSound;
    case kTowTruckBallSoundOnly:
        goto towTruckBallSoundOnly;
    case kTowTruckPlayWreckingBallDropDetonationSound:
        goto towTruckPlayWreckingBallDropDetonationSound;
    case kDump:
        goto dump;
    case kDumpAnimationStart1:
        goto dumpAnimationStart1;
    case kDumpOther:
        goto dumpOther;
    case kDumpAnimationStart2:
        goto dumpAnimationStart2;
    case kDumpTime:
        goto dumpTime;
    case kDumpTriggerDumpSpecialLaunchSound:
        goto dumpTriggerDumpSpecialLaunchSound;
    case kGrim:
        goto grim;
    case kGrimGrimPauseAll:
        goto grimGrimPauseAll;
    case kGrimAnimationStart1:
        goto grimAnimationStart1;
    case kGrimOther:
        goto grimOther;
    case kGrimAnimationStart2:
        goto grimAnimationStart2;
    case kTankcar:
        goto tankcar;
    case kTankcarMemset:
        goto tankcarMemset;
    case kTankcarParticleCreateFx:
        goto tankcarParticleCreateFx;
    case kMinion:
        goto minion;
    case kMinionGetClosestCar:
        goto minionGetClosestCar;
    case kMinionMathfManhatDist1:
        goto minionMathfManhatDist1;
    case kMinionArena:
        goto minionArena;
    case kMinionArenaPoint:
        goto minionArenaPoint;
    case kMinionMathfManhatDist2:
        goto minionMathfManhatDist2;
    case kMinionAim:
        goto minionAim;
    case kMinionFire:
        goto minionFire;
    case kMinionMathfRPHFromMatrix:
        goto minionMathfRPHFromMatrix;
    case kMinionBoundFAngle:
        goto minionBoundFAngle;
    case kMinionMathfRotMatrixRPH:
        goto minionMathfRotMatrixRPH;
    case kMinionTransformed1:
        goto minionTransformed1;
    case kMinionMathfAddVector1:
        goto minionMathfAddVector1;
    case kMinionMathfMulMatrix:
        goto minionMathfMulMatrix;
    case kMinionTransformed2:
        goto minionTransformed2;
    case kMinionMathfAddVector2:
        goto minionMathfAddVector2;
    case kMinionMathfRotMatrixPH:
        goto minionMathfRotMatrixPH;
    case kMinionMathfManhatDist3:
        goto minionMathfManhatDist3;
    case kMinionMemset:
        goto minionMemset;
    case kMinionParticleCreateFx:
        goto minionParticleCreateFx;
    case kMinionFar:
        goto minionFar;
    case kMinionMathfRand:
        goto minionMathfRand;
    case kMinionMathfCopyVector1:
        goto minionMathfCopyVector1;
    case kMinionMathfCopyVector2:
        goto minionMathfCopyVector2;
    case kMinionCreated:
        goto minionCreated;
    case kMinionMathfCopyVector3:
        goto minionMathfCopyVector3;
    case kTanker:
        goto tanker;
    case kTankerGetClosestCar:
        goto tankerGetClosestCar;
    case kTankerMathfCopyVector:
        goto tankerMathfCopyVector;
    case kTankerBoundFAngle:
        goto tankerBoundFAngle;
    case kTankerMathfRotMatrixRPH:
        goto tankerMathfRotMatrixRPH;
    case kTankerTransformed1:
        goto tankerTransformed1;
    case kTankerMathfAddVector1:
        goto tankerMathfAddVector1;
    case kTankerMathfRotationFromPointToPoint:
        goto tankerMathfRotationFromPointToPoint;
    case kTankerMathfRotMatrixPH:
        goto tankerMathfRotMatrixPH;
    case kTankerTransformed2:
        goto tankerTransformed2;
    case kTankerTransformed3:
        goto tankerTransformed3;
    case kTankerMathfAddVector2:
        goto tankerMathfAddVector2;
    case kTankerMathfSubVector:
        goto tankerMathfSubVector;
    case kTankerMemset:
        goto tankerMemset;
    case kTankerParticleCreateFx:
        goto tankerParticleCreateFx;
    case kOtherKind:
        goto otherKind;
    case kOtherCreated:
        goto otherCreated;
    case kDecrementedExit:
        goto decrementedExit;
    case kClearFiring:
        goto clearFiring;
    case kRestoreRa:
        goto restoreRa;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x200, {{s5, 0x1a0}, {s4, 0x190}, {ra, 0x1e0}, {fp, 0x1d0}, {s7, 0x1c0}, {s6, 0x1b0}, {s3, 0x180}, {s2, 0x170}, {s1, 0x160}, {s0, 0x150}});
    {
        const uint64_t vehicle13 = call.reg64(a1);
        const uint64_t launcher = call.reg64(a0);
        as<LauncherFireSpecialFrame>(call.sp())->savedF21 = f[21];
        as<LauncherFireSpecialFrame>(call.sp())->savedF20 = f[20];
        const uint32_t weapon = as<Launcher>(static_cast<uint32_t>(launcher))->weapon;
        vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle13))->vehicleKind;
        as<LauncherFireSpecialFrame>(call.sp())->launcherKind = weapon;
        as<LauncherFireSpecialFrame>(call.sp())->target = 0;
        as<LauncherFireSpecialFrame>(call.sp())->lockPoint = 0;
        call.leave(v0, 0x100);
        call.leave(v1, vehicleKind);
        call.leave(a0, weapon);
        call.leave64(s4, launcher);
        launcherSaved = call.reg(s4);
        call.leave64(s5, vehicle13);
        vehicle13Saved = call.reg(s5);
    }
    if (wide(vehicleKind) == 0x100ull)
        goto towTruck;
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 257);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x80);
        if (c)
            goto kind180Test;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 129);
        if (c)
            goto spectre;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x40);
        if (c)
            goto kindC0Test;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 65);
        if (c)
            goto taxi;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (!c)
        {
            call.leave(a0, sdata->game);
            if (call.reg64(v1) == call.reg64(v0))
                goto charger;
            call.leave(a1, 6);
            goto otherKind;
        }
    }
kind60Test:
    call.leave(v0, 0x60);
    call.leave(a0, sdata->game);
    if (call.reg64(v1) == 0x60ull)
        goto copSuv;
    call.leave(a1, 6);
    goto otherKind;
kindC0Test:
    {
        const bool c = call.reg64(v1) == 0xc0ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 193);
        if (c)
            goto sweettooth;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xa0);
        if (!c)
        {
            call.leave(a0, sdata->game);
            if (call.reg64(v1) == call.reg64(v0))
                goto derby;
            call.leave(a1, 6);
            goto otherKind;
        }
    }
kindE0Test:
    call.leave(v0, 0xe0);
    call.leave(a0, sdata->game);
    if (call.reg64(v1) == 0xe0ull)
        goto hal;
    call.leave(a1, 6);
    goto otherKind;
kind180Test:
    {
        const bool c = call.reg64(v1) == 0x180ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 385);
        if (c)
            goto tankcar;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (c)
            goto kind1c0Test;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 321);
        if (c)
            goto grim;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x120);
        if (!c)
        {
            call.leave(a0, sdata->game);
            if (call.reg64(v1) == call.reg64(v0))
                goto hearse;
            call.leave(a1, 6);
            goto otherKind;
        }
    }
kind160Test:
    call.leave(v0, 0x160);
    call.leave(a0, sdata->game);
    if (call.reg64(v1) == 0x160ull)
        goto axle;
    call.leave(a1, 6);
    goto otherKind;
kind1c0Test:
    {
        const bool c = call.reg64(v1) == 0x1c0ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 449);
        if (c)
            goto dump;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (!c)
        {
            call.leave(a0, sdata->game);
            if (call.reg64(v1) == call.reg64(v0))
                goto semi;
            call.leave(a1, 6);
            goto otherKind;
        }
    }
kind1e0Test:
    {
        const bool c = call.reg64(v1) == 0x1e0ull;
        call.leave(v0, 0x220);
        if (c)
            goto minion;
    }
    call.leave(a0, sdata->game);
    if (call.reg64(v1) == call.reg64(v0))
        goto tanker;
    call.leave(a1, 6);
    goto otherKind;
charger:
    call.leave(a0, as<Launcher>(launcherSaved)->chargerCharge);
    call.leave(v1, 0x14);
    as<Launcher>(launcherSaved)->weaponVariant[17] = 0;
    call.leave(a2, 6);
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), 0x14u);
    if (0x14ull == 0)
    {
        ctx->pc = 0x149898;
        bozo_break(rdram, ctx, rt, 0x7);
        goto chargerCount;
    }
chargerCount:
    {
        const uint32_t cHARGER_MAX_CHARGE_TIME = sdata->CHARGER_MAX_CHARGE_TIME;
        const uint32_t cHARGER_CHARGE_TIME = sdata->CHARGER_CHARGE_TIME;
        const uint32_t v0Value = cHARGER_CHARGE_TIME + cHARGER_MAX_CHARGE_TIME;
        const uint32_t v0Value2 = v0Value - 0x14;
        v0Value3 = static_cast<int64_t>(wide(v0Value2)) < static_cast<int64_t>(call.reg64(a0));
        call.leave(v0, v0Value3);
        call.leave(v1, cHARGER_MAX_CHARGE_TIME);
    }
    call.leave64(a1, ctx->lo);
    {
        const uint32_t s1Value = call.reg(a1) + 1;
        v1Value = static_cast<int64_t>(wide(s1Value)) < 7;
        call.leave(v1, v1Value);
        call.leave(s1, s1Value);
    }
    if (wide(v1Value) == 0)
        call.leave64(s1, call.reg64(a2));
    call.leave(a0, static_cast<int64_t>(call.reg64(s1)) < 6);
    if (call.reg64(a0) == 0)
        call.leave64(s1, call.reg64(a2));
    if (wide(v0Value3) != 0)
    {
        {
            state = as<Vehicle>(vehicle13Saved)->state;
            as<Launcher>(launcherSaved)->weaponVariant[17] = 1u;
            call.leave(v0, 1);
            call.leave(v1, state);
        }
        if (wide(state) != 1ull)
            goto chargerMessaged;
        call.leave(a0, sdata->game);
        call.leave(a1, 0xa0);
        call.leave(a3, as<Vehicle>(vehicle13Saved)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kChargerMessaged)) return;
    }
chargerMessaged:
     if (call.callGuest(8, kTimerGetCurTics, kChargerTime)) return;
chargerTime:
    {
        const uint32_t game = sdata->game;
        as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
        as<Launcher>(launcherSaved)->salvoHits = 0;
        const uint32_t v1Value2 = game + 0x1b0000u;
        level = fieldAt<&TheGame::level>(v1Value2 + 0x3db0);
        f[12] = sdata->CHARGER_MISSILE_LOCK_ANGLE;
        call.leave(v0, level);
        call.leave(v1, v1Value2);
        call.leave(a0, 0x14);
        call.leave(a1, game);
    }
    if (wide(level) != 0x14ull)
        goto chargerLock;
    {
        const uint64_t v0Value4 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value5 = call.reg(a1) + static_cast<uint32_t>(v0Value4);
        // type: v0Value5 TheGame 0x1a8000
        gameMode = fieldAt<&TheGame::gameMode>(v0Value5 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, 1);
        call.leave(a0, gameMode);
    }
    if (wide(gameMode) != 1ull)
    {
        {
            const bool c = call.reg64(a0) != call.reg64(v0);
            call.move(a0, s4);
            if (c)
                goto chargerLockCar;
        }
        f[12] = sdata->CHARGER_MISSILE_LOCK_ANGLE;
    }
chargerDoubleAngle:
    call.move(a0, s4);
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireSpecialFrame, target));
    f[12] = bozo::fadd(ctx, f[12], f[12]);
    call.leave(a3, call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kChargerLocked1)) return;
chargerLocked1:
    call.leave(a1, as<Vehicle>(vehicle13Saved)->cs);
    goto chargerAim;
chargerLock:
    call.move(a0, s4);
chargerLockCar:
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireSpecialFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kChargerLocked2)) return;
chargerLocked2:
    call.leave(a1, as<Vehicle>(vehicle13Saved)->cs);
chargerAim:
    {
        const uint32_t anglesPtr = call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow);
        const uint32_t a1Value2 = call.reg(a1) + 0x60;
        as<LauncherFireSpecialFrame>(call.sp())->anglesPtr = anglesPtr;
        call.leave(v0, anglesPtr);
        call.leave(a0, anglesPtr);
        call.leave(a1, a1Value2);
        call.leave(s0, 0);
    }
    if (call.callGuest(8, kMathfCopyVector, kChargerMathfCopyVector1)) return;
chargerMathfCopyVector1:
    call.leave(s7, launcherSaved + 0x620);
    if (static_cast<int64_t>(call.reg64(s1)) <= 0)
        goto chargerNoMissiles;
    call.leave(s6, vehicle13Saved + 0x1d0);
    call.leave(fp, 0x240000);
    call.leave(s2, launcherSaved + 0x630);
    call.leave(s3, launcherSaved + 0x6e0);
    call.leave(a0, as<Vehicle>(vehicle13Saved)->cs);
chargerMissile:
    {
        const uint32_t v0Value7 = call.reg(s0) << 4;
        // chargerLaunchPos;
        const uint64_t a2Value = call.reg64(sp);
        const uint32_t a1Value3 = v0Value7 + sym::chargerLaunchPos.address;
        const uint32_t a0Value2 = call.reg(a0) + 0x20;
        call.leave(v0, v0Value7);
        call.leave(v1, 0x240000);
        call.leave(a0, a0Value2);
        call.leave(a1, a1Value3);
        call.leave64(a2, a2Value);
    }
    if (call.callGuest(8, kTransform, kChargerTransformed)) return;
chargerTransformed:
    call.move(a0, s7);
    call.move(a1, s6);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kChargerMathfAddVector)) return;
chargerMathfAddVector:
    {
        const uint32_t v0Value8 = call.reg(s0) >> 31;
        const uint32_t v0Value9 = call.reg(s0) + v0Value8;
        // deltaPitch_1008;
        const uint32_t v0Value10 = static_cast<uint32_t>(static_cast<int32_t>(v0Value9) >> 1);
        f[1] = as<LauncherFireSpecialFrame>(call.sp())->scratch30;
        const uint32_t v0Value11 = v0Value10 << 2;
        const uint32_t hierCsPool = as<Vehicle>(vehicle13Saved)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t v0Value12 = v0Value11 + sym::deltaPitch_1008.address;
        const uint32_t a1Value4 = call.reg(s0) << 2;
        f[0] = element<&GameData::deltaPitch_1008>(v0Value12);
        const uint32_t v1Value3 = call.reg(fp) - 0x2de0;
        const uint32_t a1Value5 = a1Value4 + v1Value3;
        const uint32_t a0Value3 = hierCsPool + 0x60;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        const uint32_t s0Value = call.reg(s0) + 1;
        as<HierCsPool>(hierCsPool)->pitch = f[1];
        f[0] = as<LauncherFireSpecialFrame>(call.sp())->anglesY;
        as<HierCsPool>(hierCsPool)->roll = f[0];
        f[1] = element<&GameData::deltaHeading_1009>(a1Value5);
        f[0] = as<LauncherFireSpecialFrame>(call.sp())->anglesZ;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        as<HierCsPool>(hierCsPool)->yaw = f[0];
        call.leave(v0, v0Value12);
        call.leave(v1, v1Value3);
        call.leave(a0, a0Value3);
        call.leave(a1, a1Value5);
        call.leave(a2, hierCsPool);
        call.leave(s0, s0Value);
    }
    if (call.callGuest(8, kBoundFAngle, kChargerBoundFAngle1)) return;
chargerBoundFAngle1:
    {
        const uint32_t cs = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t a0Value4 = cs + 0x64;
        call.leave(a0, a0Value4);
    }
    if (call.callGuest(8, kBoundFAngle, kChargerBoundFAngle2)) return;
chargerBoundFAngle2:
    {
        const uint32_t cs2 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t a0Value5 = cs2 + 0x68;
        call.leave(a0, a0Value5);
    }
    if (call.callGuest(8, kBoundFAngle, kChargerBoundFAngle3)) return;
chargerBoundFAngle3:
    call.leave(a0, sdata->game);
    call.leave(a1, 0x11);
    call.leave(a3, as<LauncherFireSpecialFrame>(call.sp())->target);
    call.move(a2, s5);
    call.leave(t0, as<LauncherFireSpecialFrame>(call.sp())->lockPoint);
    if (call.callGuest(8, kGameCreateWeapon, kChargerCreated)) return;
chargerCreated:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s1)));
    call.leave(a0, as<Vehicle>(vehicle13Saved)->cs);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kChargerMissile)) return;
        goto chargerMissile;
    }
    call.leave(a1, as<LauncherFireSpecialFrame>(call.sp())->anglesPtr);
    goto chargerRestoreAim;
chargerNoMissiles:
    call.leave(s2, launcherSaved + 0x630);
    call.leave(s3, launcherSaved + 0x6e0);
    call.leave(a0, as<Vehicle>(vehicle13Saved)->cs);
    call.leave(a1, as<LauncherFireSpecialFrame>(call.sp())->anglesPtr);
chargerRestoreAim:
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfCopyVector, kChargerMathfCopyVector2)) return;
chargerMathfCopyVector2:
    call.leave(a0, sdata->game);
    call.move(a1, s5);
    call.leave(a2, 1);
    if (call.callGuest(8, kDecrementWeaponCount, kChargerDecremented)) return;
chargerDecremented:
    as<Launcher>(launcherSaved)->chargerCharge = 0;
    call.move(a0, s4);
    call.leave(a1, 1);
    if (call.callGuest(8, kGetWeaponMapping, kChargerGetWeaponMapping)) return;
chargerGetWeaponMapping:
    {
        const uint32_t v0Value13 = call.reg(v0) << 2;
        const uint32_t vehicle14 = call.reg(s2) + v0Value13;
        const uint32_t cs3 = as<Vehicle>(vehicle14 - 0x2018)->cs;
        call.leave(v0, vehicle14);
        call.leave(a0, cs3);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kChargerHierSetSwitch)) return;
chargerHierSetSwitch:
    call.move(a0, s3);
    if (call.callGuest(8, kTerminateChargerSpecialChargeUpSound, kChargerTerminateChargerSpecialChargeUpSound)) return;
chargerTerminateChargerSpecialChargeUpSound:
    {
        f[12] = 0x40000000u;
        const uint64_t s5Value = call.reg64(s5);
        const uint64_t s4Value = call.reg64(s4);
        call.leave(at, 0x40000000);
        call.leave64(a0, s4Value);
        call.leave64(a1, s5Value);
        call.leave(a2, 1);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kReverseAnimation, kChargerReverseAnimation)) return;
chargerReverseAnimation:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
taxi:
    call.leave(s2, call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow));
    call.leave(a1, 0);
    call.move(a0, s2);
    call.leave(a2, 0x10);
    if (call.callGuest(8, kMemset, kTaxiMemset)) return;
taxiMemset:
    call.leave(s3, 0);
    as<Launcher>(launcherSaved)->fireBackward = 0;
    call.leave(s7, launcherSaved + 0x620);
    call.leave(s6, vehicle13Saved + 0x1d0);
    if (call.callGuest(8, kTimerGetCurTics, kTaxiTime)) return;
taxiTime:
    as<Launcher>(launcherSaved)->salvoHits = 0;
    call.leave(a0, launcherSaved + 0x6e0);
    as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
    call.move(a1, s5);
    if (call.callGuest(8, kTriggerTaxiSpecialFireSound, kTaxiTriggerTaxiSpecialFireSound)) return;
taxiTriggerTaxiSpecialFireSound:
    {
        const uint32_t cs4 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t s0Value2 = call.sp() + offsetof(LauncherFireSpecialFrame, scratch40);
        const uint32_t a1Value6 = cs4 + 0x60;
        call.leave(a0, s0Value2);
        call.leave(a1, a1Value6);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kMathfCopyVector, kTaxiMathfCopyVector1)) return;
taxiMathfCopyVector1:
    {
        const uint32_t cs5 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t a0Value6 = call.sp() + offsetof(LauncherFireSpecialFrame, derbyFrontLow);
        const uint32_t a1Value7 = cs5 + 0x60;
        call.leave(a0, a0Value6);
        call.leave(a1, a1Value7);
        call.leave(fp, a0Value6);
    }
    if (call.callGuest(8, kMathfRotMatrixPH, kTaxiMathfRotMatrixPH)) return;
taxiMathfRotMatrixPH:
    {
        const uint32_t targetPtr = call.sp() + offsetof(LauncherFireSpecialFrame, target);
        const uint32_t lockPointPtr = call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint);
        const uint32_t spikePitchPtr = call.sp() + offsetof(LauncherFireSpecialFrame, spikePitch);
        as<LauncherFireSpecialFrame>(call.sp())->targetPtr = targetPtr;
        as<LauncherFireSpecialFrame>(call.sp())->lockPointPtr = lockPointPtr;
        const uint32_t spikeHeadingPtr = call.sp() + offsetof(LauncherFireSpecialFrame, spikeHeading);
        as<LauncherFireSpecialFrame>(call.sp())->spikePitchPtr = spikePitchPtr;
        as<LauncherFireSpecialFrame>(call.sp())->spikeHeadingPtr = spikeHeadingPtr;
        // taxiLaunchRot;
        // taxiLaunchPos;
        call.leave(v0, 0x240000);
        call.leave(v1, 0x240000);
        call.leave(a1, sym::taxiLaunchPos.address);
        call.leave(s0, sym::taxiLaunchPos.address);
        call.leave(s1, sym::taxiLaunchRot.address);
    }
taxiSpike:
    call.move(a0, sp);
    if (call.callGuest(8, kMathfCopyVector, kTaxiMathfCopyVector2)) return;
taxiMathfCopyVector2:
    call.leave(s3, call.reg(s3) + 1);
    as<LauncherFireSpecialFrame>(call.sp())->spikeZ = 0;
    call.move(a0, fp);
    call.move(a1, sp);
    call.move(a2, sp);
    if (call.callGuest(8, kTransform, kTaxiTransformed1)) return;
taxiTransformed1:
    f[20] = as<LauncherFireSpecialFrame>(call.sp())->spikeZ;
    call.move(a0, s2);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfDist3, kTaxiMathfDist)) return;
taxiMathfDist:
    f[12] = f[20];
    f[13] = f[0];
    if (call.callGuest(8, kAtan2f, kTaxiAtan2f)) return;
taxiAtan2f:
    call.leave(a0, as<LauncherFireSpecialFrame>(call.sp())->spikePitchPtr);
    as<LauncherFireSpecialFrame>(call.sp())->spikePitch = f[0];
    if (call.callGuest(8, kBoundFAngle, kTaxiBoundFAngle1)) return;
taxiBoundFAngle1:
    f[1] = element<&GameData::taxiLaunchRot>(call.reg(s1));
    f[0] = as<LauncherFireSpecialFrame>(call.sp())->scratch48;
    call.leave(s1, call.reg(s1) + 4);
    call.leave(a0, as<LauncherFireSpecialFrame>(call.sp())->spikeHeadingPtr);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    as<LauncherFireSpecialFrame>(call.sp())->spikeHeading = f[0];
    if (call.callGuest(8, kBoundFAngle, kTaxiBoundFAngle2)) return;
taxiBoundFAngle2:
    {
        const uint32_t cs6 = as<Vehicle>(vehicle13Saved)->cs;
        f[12] = as<LauncherFireSpecialFrame>(call.sp())->spikePitch;
        f[13] = 0;
        const uint32_t a0Value9 = cs6 + 0x60;
        f[14] = as<LauncherFireSpecialFrame>(call.sp())->spikeHeading;
        call.leave(a0, a0Value9);
    }
    if (call.callGuest(8, kMathfSetFVector, kTaxiMathfSetFVector)) return;
taxiMathfSetFVector:
    call.move(a1, s0);
    call.move(a0, fp);
    call.move(a2, sp);
    call.leave(s0, call.reg(s0) + 0x10);
    if (call.callGuest(8, kTransform, kTaxiTransformed2)) return;
taxiTransformed2:
    call.move(a0, s7);
    call.move(a1, s6);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kTaxiMathfAddVector)) return;
taxiMathfAddVector:
    f[12] = sdata->TAXI_SPIKE_LOCK_ANGLE;
    call.move(a0, s4);
    call.leave(a2, as<LauncherFireSpecialFrame>(call.sp())->targetPtr);
    call.move(a1, s5);
    call.leave(a3, as<LauncherFireSpecialFrame>(call.sp())->lockPointPtr);
    if (call.callGuest(8, kGetLockOn, kTaxiLocked)) return;
taxiLocked:
    call.leave(a0, sdata->game);
    call.leave(a1, 0x12);
    call.leave(a3, as<LauncherFireSpecialFrame>(call.sp())->target);
    call.move(a2, s5);
    call.leave(t0, as<LauncherFireSpecialFrame>(call.sp())->lockPoint);
    if (call.callGuest(8, kGameCreateWeapon, kTaxiCreated)) return;
taxiCreated:
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 8);
    call.move(a1, s0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTaxiSpike)) return;
        goto taxiSpike;
    }
    {
        const uint32_t cs7 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t a1Value8 = call.sp() + offsetof(LauncherFireSpecialFrame, scratch40);
        const uint32_t a0Value10 = cs7 + 0x60;
        call.leave(a0, a0Value10);
        call.leave(a1, a1Value8);
    }
    if (call.callGuest(8, kMathfCopyVector, kTaxiMathfCopyVector3)) return;
taxiMathfCopyVector3:
    call.leave(a0, sdata->game);
    call.move(a1, s5);
    call.leave(a2, 1);
    if (call.callGuest(8, kDecrementWeaponCount, kTaxiDecremented)) return;
taxiDecremented:
    {
        f[12] = 0x40800000u;
        const uint64_t s5Value2 = call.reg64(s5);
        const uint32_t launcherKind = as<LauncherFireSpecialFrame>(call.sp())->launcherKind;
        const uint64_t s4Value2 = call.reg64(s4);
        call.leave(at, 0x40800000);
        call.leave64(a0, s4Value2);
        call.leave64(a1, s5Value2);
        call.leave(a2, launcherKind);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kReverseAnimation, kTaxiReverseAnimation)) return;
taxiReverseAnimation:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
copSuv:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->copLaserOnTarget);
        goto copSuvFire;
    }
    {
        const uint32_t weaponDelay = as<Launcher>(launcherSaved)->weaponDelay[1];
        as<Launcher>(launcherSaved)->specialActive = 1u;
        f[12] = 0x43fa0000u;
        const uint32_t a0Value11 = launcherSaved + 0x910;
        as<Launcher>(launcherSaved)->specialTimer = 0xdcu;
        as<Launcher>(launcherSaved)->fireTimer = weaponDelay;
        call.leave(at, 0x43fa0000);
        call.leave(v0, 0xdc);
        call.leave(v1, weaponDelay);
        call.leave(a0, a0Value11);
        call.leave(a1, 1);
        call.leave(s0, 1);
    }
    if (call.callGuest(8, kAnimationTransitionInto, kCopSuvAnimationTransitionInto)) return;
copSuvAnimationTransitionInto:
    call.move(a0, s4);
    call.leave(a1, 1);
    if (call.callGuest(8, kGetWeaponMapping, kCopSuvGetWeaponMapping)) return;
copSuvGetWeaponMapping:
    {
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(v1, 0xc);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xcu));
    {
        const uint32_t v0Value16 = call.reg(v0) + 0x820;
        const uint32_t a0Value12 = launcherSaved + v0Value16;
        call.leave(v0, v0Value16);
        call.leave(a0, a0Value12);
    }
    if (call.callGuest(8, kAnimationSetToPercent, kCopSuvAnimationSetToPercent)) return;
copSuvAnimationSetToPercent:
    call.leave(v0, 0xa);
    as<Launcher>(launcherSaved)->specialShotDelay = 0xau;
    if (call.callGuest(8, kTimerGetCurTics, kCopSuvTime)) return;
copSuvTime:
    call.leave(v1, as<Launcher>(launcherSaved)->copLaserOnTarget);
    as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
    as<Launcher>(launcherSaved)->salvoHits = 0;
    if (call.reg64(v1) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicle13Saved)->state);
        call.leave(a0, sdata->game);
        if (call.reg64(v0) != call.reg64(s0))
            goto copSuvMessaged;
        call.leave(a1, 0xa4);
        call.leave(a3, as<Vehicle>(vehicle13Saved)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kCopSuvMessaged)) return;
    }
copSuvMessaged:
    call.move(a0, s5);
    if (call.callGuest(8, kActivateSUVMachineGunPopupSound, kCopSuvActivateSUVMachineGunPopupSound)) return;
copSuvActivateSUVMachineGunPopupSound:
    as<Launcher>(launcherSaved)->fireBackward = 0;
    goto restoreRa;
copSuvFire:
    call.leave(a1, 0x240000);
    if (call.reg64(v0) == 0)
        goto clearFiring;
    {
        const uint32_t weaponDelay2 = as<Launcher>(launcherSaved)->weaponDelay[1];
        const uint32_t cs8 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t a1Value9 = call.reg(a1) - 0x3060;
        const uint32_t fireTimer = weaponDelay2 - 0x11;
        const uint64_t a2Value2 = call.reg64(sp);
        as<Launcher>(launcherSaved)->fireTimer = fireTimer;
        const uint32_t a0Value13 = cs8 + 0x20;
        call.leave(v0, fireTimer);
        call.leave(a0, a0Value13);
        call.leave(a1, a1Value9);
        call.leave64(a2, a2Value2);
    }
    if (call.callGuest(8, kTransform, kCopSuvTransformed1)) return;
copSuvTransformed1:
    call.leave(s1, launcherSaved + 0x620);
    call.move(a0, s1);
    call.leave(a1, vehicle13Saved + 0x1d0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kCopSuvMathfAddVector1)) return;
copSuvMathfAddVector1:
    {
        const uint32_t hierCsPool2 = as<Vehicle>(vehicle13Saved)->cs;
        // type: hierCsPool2 HierCsPool
        const uint32_t s2Value = call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow);
        f[1] = as<Launcher>(launcherSaved)->turretAngleX;
        f[0] = as<HierCsPool>(hierCsPool2)->pitch;
        f[2] = as<Launcher>(launcherSaved)->turretAngleY;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        f[3] = as<Launcher>(launcherSaved)->turretAngleZ;
        as<LauncherFireSpecialFrame>(call.sp())->scratch30 = f[1];
        f[0] = as<HierCsPool>(hierCsPool2)->roll;
        f[2] = bozo::fadd(ctx, f[2], f[0]);
        as<LauncherFireSpecialFrame>(call.sp())->anglesY = f[2];
        f[0] = as<HierCsPool>(hierCsPool2)->yaw;
        f[3] = bozo::fadd(ctx, f[3], f[0]);
        as<LauncherFireSpecialFrame>(call.sp())->anglesZ = f[3];
        call.leave(v0, hierCsPool2);
        call.leave(a0, s2Value);
        call.leave(s2, s2Value);
    }
    if (call.callGuest(8, kBoundFAngle, kCopSuvBoundFAngle1)) return;
copSuvBoundFAngle1:
    call.leave(a0, call.sp() + offsetof(LauncherFireSpecialFrame, anglesY));
    if (call.callGuest(8, kBoundFAngle, kCopSuvBoundFAngle2)) return;
copSuvBoundFAngle2:
    call.leave(a0, call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstHigh));
    if (call.callGuest(8, kBoundFAngle, kCopSuvBoundFAngle3)) return;
copSuvBoundFAngle3:
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, derbyFrontLow));
    call.move(a1, s2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kCopSuvMathfRotMatrixRPH)) return;
copSuvMathfRotMatrixRPH:
    {
        const uint64_t s0Value3 = call.reg64(s0);
        // copRotToGunTip;
        const uint64_t a2Value3 = call.reg64(sp);
        call.leave64(a0, s0Value3);
        call.leave(a1, sym::copRotToGunTip.address);
        call.leave64(a2, a2Value3);
    }
    if (call.callGuest(8, kTransform, kCopSuvTransformed2)) return;
copSuvTransformed2:
    call.move(a0, s1);
    call.move(a1, s1);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kCopSuvMathfAddVector2)) return;
copSuvMathfAddVector2:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t v0Value18 = game2 + 0x1b0000u;
        level2 = fieldAt<&TheGame::level>(v0Value18 + 0x3db0);
        f[12] = sdata->COPSUV_MISSILE_LOCK_ANGLE;
        call.leave(v0, v0Value18);
        call.leave(v1, level2);
        call.leave(a0, 0x14);
        call.leave(a1, game2);
    }
    if (wide(level2) != 0x14ull)
        goto copSuvLock;
    {
        const uint64_t v0Value19 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value20 = call.reg(a1) + static_cast<uint32_t>(v0Value19);
        // type: v0Value20 TheGame 0x1a8000
        gameMode2 = fieldAt<&TheGame::gameMode>(v0Value20 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, 1);
        call.leave(a0, gameMode2);
    }
    if (wide(gameMode2) != 1ull)
    {
        {
            const bool c = call.reg64(a0) != call.reg64(v0);
            call.move(a0, s4);
            if (c)
                goto copSuvLockCar;
        }
        f[12] = sdata->COPSUV_MISSILE_LOCK_ANGLE;
    }
copSuvDoubleAngle:
    call.move(a0, s4);
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireSpecialFrame, target));
    f[12] = bozo::fadd(ctx, f[12], f[12]);
    call.leave(a3, call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kCopSuvLocked1)) return;
copSuvLocked1:
    call.leave(a2, as<LauncherFireSpecialFrame>(call.sp())->target);
    goto copSuvAimTarget;
copSuvLock:
    call.move(a0, s4);
copSuvLockCar:
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireSpecialFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kCopSuvLocked2)) return;
copSuvLocked2:
    call.leave(a2, as<LauncherFireSpecialFrame>(call.sp())->target);
copSuvAimTarget:
    call.move(a1, s1);
    if (call.reg64(a2) == 0)
        goto copSuvAimPoint;
    call.leave(a2, call.reg(a2) + 0x1d0);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kCopSuvMathfRotationFromPointToPoint1)) return;
copSuvMathfRotationFromPointToPoint1:
    call.leave(a1, as<Vehicle>(vehicle13Saved)->cs);
    goto copSuvShot;
copSuvAimPoint:
    call.leave(a2, as<LauncherFireSpecialFrame>(call.sp())->lockPoint);
    if (call.reg64(a2) == 0)
    {
        call.leave(a1, as<Vehicle>(vehicle13Saved)->cs);
        goto copSuvShot;
    }
    call.move(a0, s2);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kCopSuvMathfRotationFromPointToPoint2)) return;
copSuvMathfRotationFromPointToPoint2:
    call.leave(a1, as<Vehicle>(vehicle13Saved)->cs);
copSuvShot:
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, scratch40));
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) + 0x60);
    if (call.callGuest(8, kMathfCopyVector, kCopSuvMathfCopyVector1)) return;
copSuvMathfCopyVector1:
    {
        const uint32_t cs9 = as<Vehicle>(vehicle13Saved)->cs;
        const uint64_t s2Value2 = call.reg64(s2);
        const uint32_t a0Value14 = cs9 + 0x60;
        call.leave(a0, a0Value14);
        call.leave64(a1, s2Value2);
    }
    if (call.callGuest(8, kMathfCopyVector, kCopSuvMathfCopyVector2)) return;
copSuvMathfCopyVector2:
    call.leave(a0, sdata->game);
    call.leave(a1, 0x14);
    call.leave(a3, as<LauncherFireSpecialFrame>(call.sp())->target);
    call.move(a2, s5);
    call.leave(t0, as<LauncherFireSpecialFrame>(call.sp())->lockPoint);
    if (call.callGuest(8, kGameCreateWeapon, kCopSuvCreated)) return;
copSuvCreated:
    {
        const uint32_t cs10 = as<Vehicle>(vehicle13Saved)->cs;
        const uint64_t s0Value4 = call.reg64(s0);
        const uint32_t a0Value15 = cs10 + 0x60;
        call.leave(a0, a0Value15);
        call.leave64(a1, s0Value4);
    }
    if (call.callGuest(8, kMathfCopyVector, kCopSuvMathfCopyVector3)) return;
copSuvMathfCopyVector3:
    as<Launcher>(launcherSaved)->fireBackward = 0;
    goto restoreRa;
hearse:
    call.leave(v0, as<Launcher>(launcherSaved)->shadowOut);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->game);
        if (c)
            goto hearseDetonate;
    }
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    if (call.reg64(v0) != 0)
    {
        as<Launcher>(launcherSaved)->fireBackward = 0;
        goto restoreRa;
    }
    call.leave(v0, as<Launcher>(launcherSaved)->hearseGunPopup);
    call.leave(s0, 1);
    if (call.reg64(v0) == 0)
        goto hearseLaunch;
    call.leave(v0, as<Vehicle>(vehicle13Saved)->cs);
    // type: v0 HierCsPool
    f[1] = call.read<uint32_t>(0x4f8a58); // 1.5708f
    f[0] = as<HierCsPool>(call.reg(v0))->roll;
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 0xa0);
    if (!bozo::fcond(ctx))
        goto clearFiring;
    as<Launcher>(launcherSaved)->specialActive = call.reg(s0);
    call.leave(a0, launcherSaved + 0x910);
    as<Launcher>(launcherSaved)->specialPhase = 0;
    call.leave(a1, 1);
    as<Launcher>(launcherSaved)->specialTimer = call.reg(v0);
    if (call.callGuest(8, kAnimationStart, kHearseAnimationStart)) return;
hearseAnimationStart:
    call.leave(v0, 0x28);
    as<Launcher>(launcherSaved)->specialShotDelay = 0x28u;
    if (call.callGuest(8, kTimerGetCurTics, kHearseTime)) return;
hearseTime:
    as<Launcher>(launcherSaved)->salvoHits = 0;
    call.leave(a1, 1);
    call.leave(a0, as<Launcher>(launcherSaved)->u_2f0);
    as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
    if (call.callGuest(8, kHierSetSwitch, kHearseHierSetSwitch1)) return;
hearseHierSetSwitch1:
    call.leave(v0, as<Launcher>(launcherSaved)->hearseGunPopup);
    call.leave(a0, as<Launcher>(launcherSaved)->hearseGunSwitch2);
    if (call.reg64(v0) != call.reg64(s0))
        goto hearseSwitchOn;
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kHearseHierSetSwitch2)) return;
hearseHierSetSwitch2:
    as<Launcher>(launcherSaved)->hearseGunPopup = 0;
    goto clearFiring;
hearseSwitchOn:
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kHearseHierSetSwitch3)) return;
hearseHierSetSwitch3:
    as<Launcher>(launcherSaved)->hearseGunPopup = 0;
    goto clearFiring;
hearseLaunch:
    f[12] = sdata->HEARSE_SHADOW_LOCK_ANGLE;
    as<Launcher>(launcherSaved)->shadowOut = call.reg(s0);
    call.move(a0, s4);
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireSpecialFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kHearseLocked)) return;
hearseLocked:
    call.leave(a0, sdata->game);
    call.leave(a1, 0x19);
    call.leave(a3, as<LauncherFireSpecialFrame>(call.sp())->target);
    call.move(a2, s5);
    call.leave(t0, as<LauncherFireSpecialFrame>(call.sp())->lockPoint);
    if (call.callGuest(8, kGameCreateWeapon, kHearseCreated)) return;
hearseCreated:
    {
        const uint32_t weaponDelay3 = as<Launcher>(launcherSaved)->weaponDelay[1];
        state2 = as<Vehicle>(vehicle13Saved)->state;
        as<Launcher>(launcherSaved)->fireTimer = weaponDelay3;
        call.leave(v0, weaponDelay3);
        call.leave(v1, state2);
    }
    if (wide(state2) != call.reg64(s0))
        goto clearFiring;
    call.leave(a3, as<Vehicle>(vehicle13Saved)->viewIndex);
    call.leave(a1, 0xa5);
    call.leave(a0, sdata->game);
    call.leave(a2, 1);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kHearseMessaged)) return;
hearseMessaged:
    as<Launcher>(launcherSaved)->fireBackward = 0;
    goto restoreRa;
hearseDetonate:
    {
        const uint64_t a0Value16 = 0x190000ull | 0xc20ull;
        as<Launcher>(launcherSaved)->shadowOut = 0;
        const uint32_t shadowWeapon = as<Launcher>(launcherSaved)->shadowWeapon;
        const uint32_t a0Value17 = call.reg(v0) + static_cast<uint32_t>(a0Value16);
        f[12] = sdata->SHADOW_RANGE;
        call.leave(a0, a0Value17);
        call.leave(a1, shadowWeapon);
    }
    if (call.callGuest(8, kDetonateWeapon, kHearseDetonateWeapon)) return;
hearseDetonateWeapon:
    as<Launcher>(launcherSaved)->fireBackward = 0;
    goto restoreRa;
spectre:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t v0Value21 = game3 + 0x1b0000u;
        level3 = fieldAt<&TheGame::level>(v0Value21 + 0x3db0);
        f[12] = sdata->SPECTRE_MISSILE_LOCK_ANGLE;
        call.leave(v0, v0Value21);
        call.leave(v1, level3);
        call.leave(a0, 0x14);
        call.leave(a1, game3);
    }
    if (wide(level3) != 0x14ull)
        goto spectreLock;
    {
        const uint64_t v0Value22 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value23 = call.reg(a1) + static_cast<uint32_t>(v0Value22);
        // type: v0Value23 TheGame 0x1a8000
        gameMode3 = fieldAt<&TheGame::gameMode>(v0Value23 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, 1);
        call.leave(a0, gameMode3);
    }
    if (wide(gameMode3) != 1ull)
    {
        {
            const bool c = call.reg64(a0) != call.reg64(v0);
            call.move(a0, s4);
            if (c)
                goto spectreLockCar;
        }
        f[12] = sdata->SPECTRE_MISSILE_LOCK_ANGLE;
    }
spectreDoubleAngle:
    call.move(a0, s4);
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireSpecialFrame, target));
    f[12] = bozo::fadd(ctx, f[12], f[12]);
    call.leave(a3, call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kSpectreLocked1)) return;
spectreLocked1:
    call.leave(a0, sdata->game);
    goto spectreCreate;
spectreLock:
    call.move(a0, s4);
spectreLockCar:
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireSpecialFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kSpectreLocked2)) return;
spectreLocked2:
    call.leave(a0, sdata->game);
spectreCreate:
    call.leave(a1, 0x15);
    call.leave(a3, as<LauncherFireSpecialFrame>(call.sp())->target);
    call.move(a2, s5);
    call.leave(t0, as<LauncherFireSpecialFrame>(call.sp())->lockPoint);
    if (call.callGuest(8, kGameCreateWeapon, kSpectreCreated)) return;
spectreCreated:
    call.leave(a0, sdata->game);
    call.move(a1, s5);
    call.leave(a2, 1);
    if (call.callGuest(8, kDecrementWeaponCount, kSpectreDecremented)) return;
spectreDecremented:
    {
        f[12] = 0x40000000u;
        const uint64_t s5Value3 = call.reg64(s5);
        const uint32_t launcherKind2 = as<LauncherFireSpecialFrame>(call.sp())->launcherKind;
        const uint64_t s4Value3 = call.reg64(s4);
        call.leave(at, 0x40000000);
        call.leave64(a0, s4Value3);
        call.leave64(a1, s5Value3);
        call.leave(a2, launcherKind2);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kReverseAnimation, kSpectreReverseAnimation)) return;
spectreReverseAnimation:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
derby:
    {
        specialActive = as<Launcher>(launcherSaved)->specialActive;
        const uint64_t derbyConstLow2 = call.read<uint64_t>(0x4e0000u + 0x7100);
        const uint64_t derbyConstHigh2 = call.read<uint64_t>(0x4e7100u + 8);
        as<LauncherFireSpecialFrame>(call.sp())->derbyConstLow = derbyConstLow2;
        as<LauncherFireSpecialFrame>(call.sp())->derbyConstHigh = derbyConstHigh2;
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x4e7100u);
        call.leave64(a0, derbyConstLow2);
        call.leave64(a1, derbyConstHigh2);
        call.leave(a2, specialActive);
    }
    if (wide(specialActive) != 0)
        goto derbyMessaged2;
    {
        const uint32_t dERBY_ARC_DURATION = sdata->DERBY_ARC_DURATION;
        derbyArcSide = as<Launcher>(launcherSaved)->derbyArcSide;
        as<Launcher>(launcherSaved)->specialActive = 1u;
        as<Launcher>(launcherSaved)->specialTimer = dERBY_ARC_DURATION;
        as<Launcher>(launcherSaved)->specialTarget = 0;
        as<Launcher>(launcherSaved)->specialAimCs = 0;
        call.leave(v0, 1);
        call.leave(v1, dERBY_ARC_DURATION);
        call.leave(a1, derbyArcSide);
    }
    if (wide(derbyArcSide) == 0)
        goto derbyClosest;
    {
        const uint32_t hierCsPool3 = as<Vehicle>(vehicle13Saved)->cs;
        // type: hierCsPool3 HierCsPool
        f[20] = as<HierCsPool>(hierCsPool3)->yaw;
        call.leave(v0, 2);
        call.leave(a0, hierCsPool3);
    }
    if (call.reg64(a1) == 2ull)
    {
        f[0] = call.read<uint32_t>(0x4f8a5c); // 3.14159f
        f[0] = bozo::fadd(ctx, f[20], f[0]);
        goto derbySetHeading;
    }
derbyDirection3:
    {
        const bool c = call.reg64(a1) != 3ull;
        call.leave(v0, 4);
        if (!c)
        {
            f[0] = call.read<uint32_t>(0x4f8a60); // 1.5708f
            f[0] = bozo::fsub(ctx, f[20], f[0]);
            goto derbySetHeading;
        }
    }
derbyDirection4:
    if (call.reg64(a1) != call.reg64(v0))
        goto derbyBoundHeading;
    f[0] = call.read<uint32_t>(0x4f8a64); // 1.5708f
    f[0] = bozo::fadd(ctx, f[20], f[0]);
derbySetHeading:
    as<HierCsPool>(call.reg(a0))->yaw = f[0];
derbyBoundHeading:
    call.leave(a0, call.reg(a0) + 0x68);
    if (call.callGuest(8, kBoundFAngle, kDerbyBoundFAngle1)) return;
derbyBoundFAngle1:
    {
        f[12] = 0x42340000u;
        const uint64_t s4Value4 = call.reg64(s4);
        const uint64_t s5Value4 = call.reg64(s5);
        const uint32_t a2Value4 = launcherSaved + 0x2f4;
        const uint32_t a3Value = call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint);
        call.leave(at, 0x42340000);
        call.leave64(a0, s4Value4);
        call.leave64(a1, s5Value4);
        call.leave(a2, a2Value4);
        call.leave(a3, a3Value);
    }
    if (call.callGuest(8, kGetLockOn, kDerbyLocked)) return;
derbyLocked:
    call.leave(v0, as<Vehicle>(vehicle13Saved)->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->yaw = f[20];
    goto derbyTarget;
derbyClosest:
    call.move(a0, s4);
    call.leave(a1, vehicle13Saved + 0x1d0);
    call.move(a2, s5);
    if (call.callGuest(8, kGetClosestCar, kDerbyGetClosestCar)) return;
derbyGetClosestCar:
    as<Launcher>(launcherSaved)->specialTarget = call.reg(v0);
derbyTarget:
    {
        specialTarget = as<Launcher>(launcherSaved)->specialTarget;
        const uint32_t a1Value11 = specialTarget + 0x1d0;
        call.leave(a1, a1Value11);
        call.leave(t5, specialTarget);
    }
    if (wide(specialTarget) == 0)
        goto derbyNoTarget;
    call.leave(a0, vehicle13Saved + 0x1d0);
    if (call.callGuest(8, kMathfManhatDist, kDerbyMathfManhatDist1)) return;
derbyMathfManhatDist1:
    f[1] = sdata->DERBY_ARC_DIST;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(t5, as<Launcher>(launcherSaved)->specialTarget);
        goto derbyTargetKept;
    }
    {
        const uint32_t vehicle = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle Vehicle
        as<Launcher>(launcherSaved)->specialTarget = 0;
        as<Vehicle>(vehicle)->targeted = 0;
        const uint32_t specialTarget2 = as<Launcher>(launcherSaved)->specialTarget;
        call.leave(t5, specialTarget2);
    }
derbyTargetKept:
    call.leave(v0, 1);
    if (call.reg64(t5) != 0)
    {
        call.leave(v1, as<Vehicle>(vehicle13Saved)->state);
        if (call.reg64(v1) != call.reg64(v0))
            goto derbyCheckTarget;
        call.leave(v0, as<Launcher>(launcherSaved)->derbyArcSide);
        call.leave(a0, sdata->game);
        if (call.reg64(v0) == 0)
            goto derbyCheckTarget;
        call.leave(a1, 0x9d);
        call.leave(a3, as<Vehicle>(vehicle13Saved)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        goto derbyMessage;
    }
derbyNoTarget:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t v0Value24 = game4 + 0x1b0000u;
        level4 = fieldAt<&TheGame::level>(v0Value24 + 0x3db0);
        call.leave(v0, v0Value24);
        call.leave(v1, level4);
        call.leave(a0, 0x14);
        call.leave(a1, game4);
        call.leave(s0, 0x1a0000);
    }
    if (wide(level4) != 0x14ull)
        goto derbyCheckTarget;
    {
        const uint64_t s0Value5 = call.reg64(s0) | 0x8000ull;
        const uint32_t a0Value19 = call.reg(a1) + static_cast<uint32_t>(s0Value5);
        v1Value5 = call.read<uint32_t>(a0Value19 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, v1Value5);
        call.leave(a0, a0Value19);
        call.leave64(s0, s0Value5);
        call.leave(s1, 1);
    }
    if (wide(v1Value5) != 1ull)
    {
        if (call.reg64(v1) != call.reg64(v0))
            goto derbyCheckTarget;
    }
derbyArenaPoint:
    {
        const uint32_t a1Value12 = as<Vehicle>(call.reg(a0) + 0x2d00)->testPoints[1].x;
        const uint32_t a0Value20 = vehicle13Saved + 0x1d0;
        const uint32_t a1Value13 = a1Value12 + 0x10;
        call.leave(a0, a0Value20);
        call.leave(a1, a1Value13);
    }
    if (call.callGuest(8, kMathfManhatDist, kDerbyMathfManhatDist2)) return;
derbyMathfManhatDist2:
    call.leave(at, 0x44160000); // 600.0f
    f[1] = 0x44160000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, sdata->game);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t specialTarget3 = as<Launcher>(launcherSaved)->specialTarget;
            const uint32_t vehicle15 = call.reg(v0) + call.reg(s0);
            const uint32_t specialAimCs9 = as<Vehicle>(vehicle15 + 0x2d00)->testPoints[1].x;
            as<Launcher>(launcherSaved)->specialAimCs = specialAimCs9;
            call.leave(v0, vehicle15);
            call.leave(v1, specialAimCs9);
            call.leave(t5, specialTarget3);
        }
        goto derbyCheckTarget;
    }
derbyPointFar:
    {
        state3 = as<Vehicle>(vehicle13Saved)->state;
        as<Launcher>(launcherSaved)->specialTimer = 0x3cu;
        as<Launcher>(launcherSaved)->specialAimCs = 0;
        call.leave(v0, 0x3c);
        call.leave(v1, state3);
    }
    if (wide(state3) != call.reg64(s1))
        goto derbyMessaged1;
    call.leave(a0, sdata->game);
    call.leave(a1, 0x9e);
    call.leave(a3, as<Vehicle>(vehicle13Saved)->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
derbyMessage:
     if (call.callGuest(8, kAddMessage, kDerbyMessaged1)) return;
derbyMessaged1:
    call.leave(t5, as<Launcher>(launcherSaved)->specialTarget);
derbyCheckTarget:
    call.leave(v0, 1);
    if (call.reg64(t5) != 0)
        goto derbyHitCar;
    call.leave(v0, as<Launcher>(launcherSaved)->specialAimCs);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x3c);
        if (c)
            goto derbyPulse;
    }
    call.leave(a0, as<Vehicle>(vehicle13Saved)->state);
    call.leave(v1, 1);
    as<Launcher>(launcherSaved)->specialTimer = call.reg(v0);
    if (call.reg64(a0) != 1ull)
        goto derbyPulse;
    call.leave(a0, sdata->game);
    call.leave(a1, 0x9e);
    call.leave(a3, as<Vehicle>(vehicle13Saved)->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kDerbyMessaged2)) return;
derbyMessaged2:
    call.leave(t5, as<Launcher>(launcherSaved)->specialTarget);
derbyPulse:
    call.leave(v0, 1);
    if (call.reg64(t5) == 0)
        goto derbyHitPoint;
derbyHitCar:
    call.leave(a0, launcherSaved + 0x6e0);
    // type: t5 Vehicle
    as<Vehicle>(call.reg(t5))->targeted = call.reg(v0);
    call.move(a1, s5);
    if (call.callGuest(8, kTriggerDerbySpecialPulseSound, kDerbyTriggerDerbySpecialPulseSound1)) return;
derbyTriggerDerbySpecialPulseSound1:
    call.leave(v0, as<Launcher>(launcherSaved)->derbyArcSide);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
        if (c)
            goto derbyPlainCar;
    }
    call.leave(s2, sdata->PLASMA_BALL_FRONT_DAMAGE);
    if (call.reg64(v0) == 0)
    {
        call.leave(s2, sdata->PLASMA_BALL_SIDE_DAMAGE);
    }
derbyCarDamage:
    {
        const uint32_t vehicle2 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle2 Vehicle
        vehicleKind2 = as<Vehicle>(vehicle2)->vehicleKind;
        call.leave(v0, vehicleKind2);
        call.leave(v1, 0x1e0);
        call.leave(a0, vehicle2);
        call.leave(t5, vehicle2);
    }
    if (wide(vehicleKind2) != 0x1e0ull)
        goto derbyFxCar;
    call.leave(v1, as<Vehicle>(call.reg(t5))->state);
    call.leave(v0, 2);
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, scratch40));
    if (call.reg64(v1) != 2ull)
        goto derbyFxCar;
    call.leave(a1, 0);
    call.move(a0, s0);
    call.leave(a2, 0x10);
    if (call.callGuest(8, kMemset, kDerbyMemset1)) return;
derbyMemset1:
    {
        const uint64_t s0Value6 = call.reg64(s0);
        const uint64_t derbyFrontLow2 = call.read<uint64_t>(0x4e0000u + 0x7110);
        const uint64_t derbyFrontHigh2 = call.read<uint64_t>(0x4e7110u + 8);
        const uint64_t derbyBackHigh = call.read<uint64_t>(0x4e7120u + 8);
        const uint64_t derbyBackLow2 = call.read<uint64_t>(0x4e0000u + 0x7120);
        const uint64_t derbySideALow2 = call.read<uint64_t>(0x4e0000u + 0x7130);
        const uint64_t a0Value21 = call.reg64(sp);
        const uint64_t derbySideAHigh = call.read<uint64_t>(0x4e7130u + 8);
        const uint64_t derbySideBLow2 = call.read<uint64_t>(0x4e0000u + 0x7140);
        const uint64_t derbySideBHigh = call.read<uint64_t>(0x4e7140u + 8);
        as<LauncherFireSpecialFrame>(call.sp())->derbyFrontLow = derbyFrontLow2;
        as<LauncherFireSpecialFrame>(call.sp())->derbyFrontHigh = derbyFrontHigh2;
        as<LauncherFireSpecialFrame>(call.sp())->derbyBackLow = derbyBackLow2;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideALow = derbySideALow2;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideAHigh = derbySideAHigh;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideBLow = derbySideBLow2;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideBHigh = derbySideBHigh;
        as<LauncherFireSpecialFrame>(call.sp())->derbyBackHigh = derbyBackHigh;
        const uint32_t vehicle3 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle3 Vehicle
        const uint32_t cs11 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t cs12 = as<Vehicle>(vehicle3)->cs;
        const uint32_t a1Value15 = cs11 + 0x10;
        const uint32_t a2Value6 = cs12 + 0x10;
        call.leave(v0, vehicle3);
        call.leave64(v1, derbyFrontHigh2);
        call.leave64(a0, a0Value21);
        call.leave(a1, a1Value15);
        call.leave(a2, a2Value6);
        call.leave64(a3, derbySideBLow2);
        call.leave(t0, 0x4e0000);
        call.leave64(t1, derbySideBHigh);
        call.leave64(t2, derbyBackLow2);
        call.leave(t3, 0x4e7140u);
        call.leave64(t4, derbyFrontLow2);
        call.leave64(s1, s0Value6);
    }
    if (call.callGuest(8, kMathfSubVector, kDerbyMathfSubVector1)) return;
derbyMathfSubVector1:
    call.move(a0, sp);
    if (call.callGuest(8, kMathfHeadingFromVector, kDerbyMathfHeadingFromVector1)) return;
derbyMathfHeadingFromVector1:
    {
        const uint32_t vehicle4 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle4 Vehicle
        const uint32_t a0Value22 = call.sp() + offsetof(LauncherFireSpecialFrame, hitHeadingA);
        as<LauncherFireSpecialFrame>(call.sp())->hitHeadingA = f[0];
        const uint32_t hierCsPool4 = as<Vehicle>(vehicle4)->cs;
        // type: hierCsPool4 HierCsPool
        f[1] = as<HierCsPool>(hierCsPool4)->yaw;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherFireSpecialFrame>(call.sp())->hitHeadingA = f[0];
        call.leave(v0, hierCsPool4);
        call.leave(v1, vehicle4);
        call.leave(a0, a0Value22);
    }
    if (call.callGuest(8, kBoundFAngle, kDerbyBoundFAngle2)) return;
derbyBoundFAngle2:
    f[1] = as<LauncherFireSpecialFrame>(call.sp())->hitHeadingA;
    f[0] = call.read<uint32_t>(0x4f8a68); // 0.523599f
    f[2] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    f[3] = f[1];
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        call.move(a2, s0);
        call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbyFrontLow));
        goto derbyFxOffset;
    }
derbyFxNotFront:
    f[0] = call.read<uint32_t>(0x4f8a6c); // 2.61799f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    call.move(a2, s0);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbyBackLow));
        goto derbyFxOffset;
    }
derbyFxNotBack:
    f[0] = call.read<uint32_t>(0x4f8a70); // -1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto derbyFxRight;
    f[0] = call.read<uint32_t>(0x4f8a74); // -2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.move(a2, s0);
    if (!bozo::fcond(ctx))
        goto derbyFxRight;
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbySideALow));
derbyFxOffset:
    // type: v0 Vehicle
    {
        const uint32_t cs13 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t a0Value23 = cs13 + 0x20;
        call.leave(a0, a0Value23);
    }
    if (call.callGuest(8, kTransform, kDerbyTransformed1)) return;
derbyTransformed1:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyFxPlace;
derbyFxRight:
    f[0] = call.read<uint32_t>(0x4f8a78); // 1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        goto derbyFxPlace;
    }
    f[0] = call.read<uint32_t>(0x4f8a7c); // 2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.move(a2, s1);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t vehicle5 = as<Launcher>(launcherSaved)->specialTarget;
            // type: vehicle5 Vehicle
            const uint32_t a1Value16 = call.sp() + offsetof(LauncherFireSpecialFrame, derbySideBLow);
            const uint32_t cs14 = as<Vehicle>(vehicle5)->cs;
            const uint32_t a0Value24 = cs14 + 0x20;
            call.leave(v0, vehicle5);
            call.leave(a0, a0Value24);
            call.leave(a1, a1Value16);
        }
        if (call.callGuest(8, kTransform, kDerbyTransformed2)) return;
    }
derbyTransformed2:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
derbyFxPlace:
    {
        const uint64_t s1Value2 = call.reg64(s1);
        f[21] = 0x3f800000u;
        const uint64_t s1Value3 = call.reg64(s1);
        // type: v0 Vehicle
        const uint32_t cs15 = as<Vehicle>(call.reg(v0))->cs;
        f[20] = 0;
        const uint32_t a1Value17 = cs15 + 0x10;
        call.leave(at, 0x3f800000);
        call.leave64(a0, s1Value2);
        call.leave(a1, a1Value17);
        call.leave64(a2, s1Value3);
    }
    if (call.callGuest(8, kMathfAddVector, kDerbyMathfAddVector1)) return;
derbyMathfAddVector1:
    call.move(a0, s1);
    call.leave(a1, 0xc);
    f[12] = f[21];
    call.leave(a2, 0);
    f[13] = f[20];
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx1)) return;
derbyParticleCreateFx1:
    call.move(a0, s1);
    call.leave(a1, 0x3e);
    f[12] = f[21];
    call.leave(a2, 0);
    f[13] = f[20];
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx2)) return;
derbyParticleCreateFx2:
    call.move(a0, s1);
    f[12] = f[21];
    f[13] = f[20];
    call.leave(a1, 0x3e);
    goto derbyLastFx;
derbyFxCar:
    {
        f[21] = 0x3f800000u;
        const uint32_t a0Value25 = call.reg(a0) + 0x1d0;
        f[20] = 0;
        f[12] = f[21];
        f[13] = f[20];
        call.leave(at, 0x3f800000);
        call.leave(a0, a0Value25);
        call.leave(a1, 0xc);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx3)) return;
derbyParticleCreateFx3:
    {
        const uint32_t specialTarget4 = as<Launcher>(launcherSaved)->specialTarget;
        f[12] = f[21];
        const uint32_t a0Value26 = specialTarget4 + 0x1d0;
        f[13] = f[20];
        call.leave(a0, a0Value26);
        call.leave(a1, 0x3e);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx4)) return;
derbyParticleCreateFx4:
    {
        const uint32_t specialTarget5 = as<Launcher>(launcherSaved)->specialTarget;
        f[12] = f[21];
        f[13] = f[20];
        const uint32_t a0Value27 = specialTarget5 + 0x1d0;
        call.leave(a0, a0Value27);
        call.leave(a1, 0x3e);
    }
    goto derbyLastFx;
derbyPlainCar:
    {
        const uint32_t vehicle6 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle6 Vehicle
        vehicleKind3 = as<Vehicle>(vehicle6)->vehicleKind;
        call.leave(v0, vehicleKind3);
        call.leave(v1, 0x1e0);
        call.leave(a0, vehicle6);
        call.leave(t5, vehicle6);
    }
    if (wide(vehicleKind3) != 0x1e0ull)
        goto derbyPlainCarFx;
    call.leave(v1, as<Vehicle>(call.reg(t5))->state);
    call.leave(v0, 2);
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, scratch40));
    if (call.reg64(v1) != 2ull)
        goto derbyPlainCarFx;
    call.leave(a1, 0);
    call.move(a0, s0);
    call.leave(a2, 0x10);
    if (call.callGuest(8, kMemset, kDerbyMemset2)) return;
derbyMemset2:
    {
        const uint64_t s0Value7 = call.reg64(s0);
        const uint64_t derbyFrontLow3 = call.read<uint64_t>(0x4e0000u + 0x7110);
        const uint64_t derbyFrontHigh3 = call.read<uint64_t>(0x4e7110u + 8);
        const uint64_t derbyBackHigh2 = call.read<uint64_t>(0x4e7120u + 8);
        const uint64_t derbyBackLow3 = call.read<uint64_t>(0x4e0000u + 0x7120);
        const uint64_t derbySideALow3 = call.read<uint64_t>(0x4e0000u + 0x7130);
        const uint64_t a0Value28 = call.reg64(sp);
        const uint64_t derbySideAHigh2 = call.read<uint64_t>(0x4e7130u + 8);
        const uint64_t derbySideBLow3 = call.read<uint64_t>(0x4e0000u + 0x7140);
        const uint64_t derbySideBHigh2 = call.read<uint64_t>(0x4e7140u + 8);
        as<LauncherFireSpecialFrame>(call.sp())->derbyFrontLow = derbyFrontLow3;
        as<LauncherFireSpecialFrame>(call.sp())->derbyFrontHigh = derbyFrontHigh3;
        as<LauncherFireSpecialFrame>(call.sp())->derbyBackLow = derbyBackLow3;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideALow = derbySideALow3;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideAHigh = derbySideAHigh2;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideBLow = derbySideBLow3;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideBHigh = derbySideBHigh2;
        as<LauncherFireSpecialFrame>(call.sp())->derbyBackHigh = derbyBackHigh2;
        const uint32_t vehicle7 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle7 Vehicle
        const uint32_t cs16 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t cs17 = as<Vehicle>(vehicle7)->cs;
        const uint32_t a1Value19 = cs16 + 0x10;
        const uint32_t a2Value8 = cs17 + 0x10;
        call.leave(v0, vehicle7);
        call.leave64(v1, derbyFrontHigh3);
        call.leave64(a0, a0Value28);
        call.leave(a1, a1Value19);
        call.leave(a2, a2Value8);
        call.leave64(a3, derbySideBLow3);
        call.leave(t0, 0x4e0000);
        call.leave64(t1, derbySideBHigh2);
        call.leave64(t2, derbyBackLow3);
        call.leave(t3, 0x4e7140u);
        call.leave64(t4, derbyFrontLow3);
        call.leave64(s1, s0Value7);
    }
    if (call.callGuest(8, kMathfSubVector, kDerbyMathfSubVector2)) return;
derbyMathfSubVector2:
    call.move(a0, sp);
    if (call.callGuest(8, kMathfHeadingFromVector, kDerbyMathfHeadingFromVector2)) return;
derbyMathfHeadingFromVector2:
    {
        const uint32_t vehicle8 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle8 Vehicle
        const uint32_t a0Value29 = call.sp() + offsetof(LauncherFireSpecialFrame, hitHeadingB);
        as<LauncherFireSpecialFrame>(call.sp())->hitHeadingB = f[0];
        const uint32_t hierCsPool5 = as<Vehicle>(vehicle8)->cs;
        // type: hierCsPool5 HierCsPool
        f[1] = as<HierCsPool>(hierCsPool5)->yaw;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherFireSpecialFrame>(call.sp())->hitHeadingB = f[0];
        call.leave(v0, hierCsPool5);
        call.leave(v1, vehicle8);
        call.leave(a0, a0Value29);
    }
    if (call.callGuest(8, kBoundFAngle, kDerbyBoundFAngle3)) return;
derbyBoundFAngle3:
    f[1] = as<LauncherFireSpecialFrame>(call.sp())->hitHeadingB;
    f[0] = call.read<uint32_t>(0x4f8a80); // 0.523599f
    f[2] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    f[3] = f[1];
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        call.move(a2, s0);
        call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbyFrontLow));
        goto derbyPlainOffset;
    }
derbyPlainNotFront:
    f[0] = call.read<uint32_t>(0x4f8a84); // 2.61799f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    call.move(a2, s0);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbyBackLow));
        goto derbyPlainOffset;
    }
derbyPlainNotBack:
    f[0] = call.read<uint32_t>(0x4f8a88); // -1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto derbyPlainRight;
    f[0] = call.read<uint32_t>(0x4f8a8c); // -2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.move(a2, s0);
    if (!bozo::fcond(ctx))
        goto derbyPlainRight;
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbySideALow));
derbyPlainOffset:
    // type: v0 Vehicle
    {
        const uint32_t cs18 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t a0Value30 = cs18 + 0x20;
        call.leave(a0, a0Value30);
    }
    if (call.callGuest(8, kTransform, kDerbyTransformed3)) return;
derbyTransformed3:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyPlainPlace;
derbyPlainRight:
    f[0] = call.read<uint32_t>(0x4f8a90); // 1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        goto derbyPlainPlace;
    }
    f[0] = call.read<uint32_t>(0x4f8a94); // 2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbySideBLow));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t vehicle9 = as<Launcher>(launcherSaved)->specialTarget;
            // type: vehicle9 Vehicle
            const uint64_t s1Value4 = call.reg64(s1);
            const uint32_t cs19 = as<Vehicle>(vehicle9)->cs;
            const uint32_t a0Value31 = cs19 + 0x20;
            call.leave(v0, vehicle9);
            call.leave(a0, a0Value31);
            call.leave64(a2, s1Value4);
        }
        if (call.callGuest(8, kTransform, kDerbyTransformed4)) return;
    }
derbyTransformed4:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
derbyPlainPlace:
    {
        const uint64_t s1Value5 = call.reg64(s1);
        const uint64_t s1Value6 = call.reg64(s1);
        f[20] = 0;
        // type: v0 Vehicle
        const uint32_t cs20 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t a1Value20 = cs20 + 0x10;
        call.leave64(a0, s1Value5);
        call.leave(a1, a1Value20);
        call.leave64(a2, s1Value6);
    }
    if (call.callGuest(8, kMathfAddVector, kDerbyMathfAddVector2)) return;
derbyMathfAddVector2:
    {
        f[12] = 0x3f000000u;
        const uint64_t s1Value7 = call.reg64(s1);
        const uint32_t pLASMA_BALL_DAMAGE = sdata->PLASMA_BALL_DAMAGE;
        f[13] = f[20];
        call.leave(at, 0x3f000000);
        call.leave64(a0, s1Value7);
        call.leave(a1, 0x10);
        call.leave(a2, 0);
        call.leave(s2, pLASMA_BALL_DAMAGE);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx5)) return;
derbyParticleCreateFx5:
    {
        f[12] = 0x3f800000u;
        const uint64_t s1Value8 = call.reg64(s1);
        f[13] = f[20];
        call.leave(at, 0x3f800000);
        call.leave64(a0, s1Value8);
        call.leave(a1, 0x12);
    }
derbyLastFx:
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx6)) return;
derbyParticleCreateFx6:
     goto derbyParticleCreateFx8;
derbyPlainCarFx:
    {
        f[20] = 0;
        const uint32_t a0Value32 = call.reg(a0) + 0x1d0;
        f[12] = 0x3f000000u;
        const uint32_t pLASMA_BALL_DAMAGE2 = sdata->PLASMA_BALL_DAMAGE;
        f[13] = f[20];
        call.leave(at, 0x3f000000);
        call.leave(a0, a0Value32);
        call.leave(a1, 0x10);
        call.leave(a2, 0);
        call.leave(s2, pLASMA_BALL_DAMAGE2);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx7)) return;
derbyParticleCreateFx7:
    {
        const uint32_t specialTarget6 = as<Launcher>(launcherSaved)->specialTarget;
        f[13] = f[20];
        f[12] = 0x3f800000u;
        const uint32_t a0Value33 = specialTarget6 + 0x1d0;
        call.leave(at, 0x3f800000);
        call.leave(a0, a0Value33);
        call.leave(a1, 0x12);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx8)) return;
derbyParticleCreateFx8:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kDerbyInitTakeHitInfo1)) return;
derbyInitTakeHitInfo1:
    {
        const uint64_t takeHitDat = call.reg64(v0);
        const uint32_t vehicle10 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle10 Vehicle
        // type: takeHitDat TakeHitDat
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat))->weaponKind = 1u;
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat))->special = 1u;
        vehicleKind4 = as<Vehicle>(vehicle10)->vehicleKind;
        call.leave(v0, vehicleKind4);
        call.leave(v1, 0x1e0);
        call.leave(a0, vehicle10);
        call.leave(t5, vehicle10);
        call.leave64(s1, takeHitDat);
    }
    if (wide(vehicleKind4) != 0x1e0ull)
        goto derbyHitAtCar;
    call.leave(v1, as<Vehicle>(call.reg(t5))->state);
    {
        const bool c = call.reg64(v1) != 2ull;
        call.leave(v0, call.reg(a0) + 0x1d0);
        if (c)
            goto derbyHitStore;
    }
    {
        const uint64_t derbyFrontLow4 = call.read<uint64_t>(0x4e0000u + 0x7150);
        const uint64_t derbyFrontHigh = call.read<uint64_t>(0x4e7150u + 8);
        const uint64_t derbyBackLow4 = call.read<uint64_t>(0x4e0000u + 0x7160);
        const uint64_t derbyBackHigh3 = call.read<uint64_t>(0x4e7160u + 8);
        const uint64_t derbySideALow4 = call.read<uint64_t>(0x4e0000u + 0x7170);
        const uint64_t a0Value34 = call.reg64(sp);
        const uint64_t derbySideAHigh3 = call.read<uint64_t>(0x4e7170u + 8);
        const uint64_t derbySideBLow4 = call.read<uint64_t>(0x4e0000u + 0x7180);
        const uint64_t derbySideBHigh3 = call.read<uint64_t>(0x4e7180u + 8);
        as<LauncherFireSpecialFrame>(call.sp())->derbyFrontLow = derbyFrontLow4;
        as<LauncherFireSpecialFrame>(call.sp())->derbyFrontHigh = derbyFrontHigh;
        as<LauncherFireSpecialFrame>(call.sp())->derbyBackLow = derbyBackLow4;
        as<LauncherFireSpecialFrame>(call.sp())->derbyBackHigh = derbyBackHigh3;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideALow = derbySideALow4;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideAHigh = derbySideAHigh3;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideBLow = derbySideBLow4;
        as<LauncherFireSpecialFrame>(call.sp())->derbySideBHigh = derbySideBHigh3;
        const uint32_t cs21 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t cs22 = as<Vehicle>(call.reg(t5))->cs;
        const uint32_t a1Value22 = cs21 + 0x10;
        const uint32_t a2Value10 = cs22 + 0x10;
        call.leave64(v0, derbyFrontHigh);
        call.leave64(v1, derbyBackHigh3);
        call.leave64(a0, a0Value34);
        call.leave(a1, a1Value22);
        call.leave(a2, a2Value10);
        call.leave64(a3, derbySideBLow4);
        call.leave(t0, 0x4e0000);
        call.leave64(t1, derbySideBHigh3);
        call.leave64(t2, derbyBackLow4);
        call.leave(t3, 0x4e7180u);
        call.leave64(t4, derbyFrontLow4);
    }
    if (call.callGuest(8, kMathfSubVector, kDerbyMathfSubVector3)) return;
derbyMathfSubVector3:
    call.move(a0, sp);
    if (call.callGuest(8, kMathfHeadingFromVector, kDerbyMathfHeadingFromVector3)) return;
derbyMathfHeadingFromVector3:
    {
        const uint32_t vehicle11 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle11 Vehicle
        const uint32_t a0Value35 = call.sp() + offsetof(LauncherFireSpecialFrame, hitHeadingC);
        as<LauncherFireSpecialFrame>(call.sp())->hitHeadingC = f[0];
        const uint32_t hierCsPool6 = as<Vehicle>(vehicle11)->cs;
        // type: hierCsPool6 HierCsPool
        f[1] = as<HierCsPool>(hierCsPool6)->yaw;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherFireSpecialFrame>(call.sp())->hitHeadingC = f[0];
        call.leave(v0, hierCsPool6);
        call.leave(v1, vehicle11);
        call.leave(a0, a0Value35);
    }
    if (call.callGuest(8, kBoundFAngle, kDerbyBoundFAngle4)) return;
derbyBoundFAngle4:
    f[1] = as<LauncherFireSpecialFrame>(call.sp())->hitHeadingC;
    f[0] = call.read<uint32_t>(0x4f8a98); // 0.523599f
    f[2] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    f[3] = f[1];
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, scratch40));
        call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbyFrontLow));
        goto derbyHitOffset;
    }
derbyHitNotFront:
    f[0] = call.read<uint32_t>(0x4f8a9c); // 2.61799f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, scratch40));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbyBackLow));
        goto derbyHitOffset;
    }
derbyHitNotBack:
    f[0] = call.read<uint32_t>(0x4f8aa0); // -1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto derbyHitRight;
    f[0] = call.read<uint32_t>(0x4f8aa4); // -2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, scratch40));
    if (!bozo::fcond(ctx))
        goto derbyHitRight;
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbySideALow));
derbyHitOffset:
    {
        const uint64_t s0Value8 = call.reg64(s0);
        // type: v0 Vehicle
        const uint32_t cs23 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t a0Value36 = cs23 + 0x20;
        call.leave(a0, a0Value36);
        call.leave64(a2, s0Value8);
    }
    if (call.callGuest(8, kTransform, kDerbyTransformed5)) return;
derbyTransformed5:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyHitPlace;
derbyHitRight:
    f[0] = call.read<uint32_t>(0x4f8aa8); // 1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, scratch40));
    if (!bozo::fcond(ctx))
        goto derbyHitNoOffset;
    f[0] = call.read<uint32_t>(0x4f8aac); // 2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbySideBLow));
    if (!bozo::fcond(ctx))
        goto derbyHitNoOffset;
    {
        const uint32_t vehicle12 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle12 Vehicle
        const uint64_t s0Value9 = call.reg64(s0);
        const uint32_t cs24 = as<Vehicle>(vehicle12)->cs;
        const uint32_t a0Value37 = cs24 + 0x20;
        call.leave(v0, vehicle12);
        call.leave(a0, a0Value37);
        call.leave64(a2, s0Value9);
    }
    if (call.callGuest(8, kTransform, kDerbyTransformed6)) return;
derbyTransformed6:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyHitPlace;
derbyHitNoOffset:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
derbyHitPlace:
    {
        const uint64_t s0Value10 = call.reg64(s0);
        const uint64_t s0Value11 = call.reg64(s0);
        // type: v0 Vehicle
        const uint32_t cs25 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t a1Value23 = cs25 + 0x10;
        call.leave64(a0, s0Value10);
        call.leave(a1, a1Value23);
        call.leave64(a2, s0Value11);
    }
    if (call.callGuest(8, kMathfAddVector, kDerbyMathfAddVector3)) return;
derbyMathfAddVector3:
    // type: s1 TakeHitDat
    as<TakeHitDat>(call.reg(s1))->point = call.reg(s0);
    call.leave(t5, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyHitDamage;
derbyHitAtCar:
    call.leave(v0, call.reg(a0) + 0x1d0);
derbyHitStore:
    // type: s1 TakeHitDat
    as<TakeHitDat>(call.reg(s1))->point = call.reg(v0);
derbyHitDamage:
    call.leave(v1, as<Launcher>(launcherSaved)->specialTimer);
    call.leave(v0, sdata->DERBY_ARC_DURATION);
    call.leave(a3, as<Vehicle>(vehicle13Saved)->ownerId);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow));
        // type: t5 Vehicle
        call.leave(t0, as<Vehicle>(call.reg(t5))->ownerId);
        call.leave(a2, 5);
        goto derbyDispatch;
    }
derbyHitPartial:
    call.move(a2, s2);
    // type: t5 Vehicle
    call.leave(t0, as<Vehicle>(call.reg(t5))->ownerId);
    call.leave(a1, call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow));
derbyDispatch:
    call.leave(a0, sdata->interactives);
    if (call.callGuest(8, kDispatchHit, kDerbyDispatchHit1)) return;
derbyDispatchHit1:
    call.leave(v0, as<Launcher>(launcherSaved)->weaponDelay[1]);
    goto derbyDone;
derbyHitPoint:
    call.leave(v0, as<Launcher>(launcherSaved)->specialAimCs);
    call.leave(a0, launcherSaved + 0x6e0);
    if (call.reg64(v0) == 0)
        goto derbyDispatchHit3;
    call.move(a1, s5);
    if (call.callGuest(8, kTriggerDerbySpecialPulseSound, kDerbyTriggerDerbySpecialPulseSound2)) return;
derbyTriggerDerbySpecialPulseSound2:
    call.leave(v0, as<Launcher>(launcherSaved)->derbyArcSide);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
        if (c)
            goto derbyPointPlain;
    }
    call.leave(s0, sdata->PLASMA_BALL_FRONT_DAMAGE);
    if (call.reg64(v0) == 0)
    {
        call.leave(s0, sdata->PLASMA_BALL_SIDE_DAMAGE);
    }
derbyPointDamage:
    {
        f[21] = 0x41700000u;
        f[20] = 0;
        const uint32_t specialAimCs = as<Launcher>(launcherSaved)->specialAimCs;
        f[12] = f[21];
        f[13] = f[20];
        const uint32_t a0Value38 = specialAimCs + 0x10;
        call.leave(at, 0x41700000);
        call.leave(a0, a0Value38);
        call.leave(a1, 0xc);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx9)) return;
derbyParticleCreateFx9:
    {
        const uint32_t specialAimCs2 = as<Launcher>(launcherSaved)->specialAimCs;
        f[12] = f[21];
        const uint32_t a0Value39 = specialAimCs2 + 0x10;
        f[13] = f[20];
        call.leave(a0, a0Value39);
        call.leave(a1, 0x3e);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx10)) return;
derbyParticleCreateFx10:
    {
        const uint32_t specialAimCs3 = as<Launcher>(launcherSaved)->specialAimCs;
        f[12] = f[21];
        f[13] = f[20];
        const uint32_t a0Value40 = specialAimCs3 + 0x10;
        call.leave(a0, a0Value40);
        call.leave(a1, 0x3e);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx11)) return;
derbyParticleCreateFx11:
     goto derbyParticleCreateFx13;
derbyPointPlain:
    {
        const uint32_t specialAimCs4 = as<Launcher>(launcherSaved)->specialAimCs;
        f[21] = 0x41700000u;
        f[20] = 0;
        const uint32_t a0Value41 = specialAimCs4 + 0x10;
        const uint32_t pLASMA_BALL_DAMAGE3 = sdata->PLASMA_BALL_DAMAGE;
        f[12] = f[21];
        f[13] = f[20];
        call.leave(at, 0x41700000);
        call.leave(a0, a0Value41);
        call.leave(a1, 0x10);
        call.leave(a2, 0);
        call.leave(s0, pLASMA_BALL_DAMAGE3);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx12)) return;
derbyParticleCreateFx12:
    {
        const uint32_t specialAimCs5 = as<Launcher>(launcherSaved)->specialAimCs;
        f[12] = f[21];
        f[13] = f[20];
        const uint32_t a0Value42 = specialAimCs5 + 0x10;
        call.leave(a0, a0Value42);
        call.leave(a1, 0x12);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kDerbyParticleCreateFx13)) return;
derbyParticleCreateFx13:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kDerbyInitTakeHitInfo2)) return;
derbyInitTakeHitInfo2:
    {
        const uint64_t takeHitDat2 = call.reg64(v0);
        dERBY_ARC_DURATION2 = sdata->DERBY_ARC_DURATION;
        const uint32_t hierCsPool7 = as<Launcher>(launcherSaved)->specialAimCs;
        // type: hierCsPool7 HierCsPool
        // type: takeHitDat2 TakeHitDat
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->weaponKind = 1u;
        const uint32_t point = hierCsPool7 + 0x10;
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->special = 1u;
        specialTimer = as<Launcher>(launcherSaved)->specialTimer;
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->point = point;
        call.leave(v0, point);
        call.leave(v1, specialTimer);
        call.leave(a0, 1);
        call.leave(a1, dERBY_ARC_DURATION2);
        call.leave(a2, hierCsPool7);
        call.leave64(s1, takeHitDat2);
    }
    if (wide(specialTimer) != wide(dERBY_ARC_DURATION2))
        goto derbyPointPartial;
    {
        const uint32_t hierhead2 = as<HierCsPool>(call.reg(a2))->epNode;
        // type: hierhead2 hierhead
        const uint32_t a1Value24 = call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow);
        const uint32_t ownerId = as<Vehicle>(vehicle13Saved)->ownerId;
        const uint32_t word = as<hierhead>(hierhead2)->word;
        const uint32_t interactives = sdata->interactives;
        const uint32_t t0Value = word >> 7;
        const uint64_t t0Value2 = wide(t0Value) & 0x7ffull;
        call.leave(v0, hierhead2);
        call.leave(a0, interactives);
        call.leave(a1, a1Value24);
        call.leave(a2, 5);
        call.leave(a3, ownerId);
        call.leave64(t0, t0Value2);
    }
    if (call.callGuest(8, kDispatchHit, kDerbyDispatchHit2)) return;
derbyDispatchHit2:
    call.leave(v0, as<Launcher>(launcherSaved)->weaponDelay[1]);
    goto derbyDone;
derbyPointPartial:
    // type: a2 HierCsPool
    {
        const uint32_t hierhead3 = as<HierCsPool>(call.reg(a2))->epNode;
        // type: hierhead3 hierhead
        const uint32_t a1Value25 = call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow);
        const uint32_t ownerId2 = as<Vehicle>(vehicle13Saved)->ownerId;
        const uint64_t s0Value12 = call.reg64(s0);
        const uint32_t word2 = as<hierhead>(hierhead3)->word;
        const uint32_t interactives2 = sdata->interactives;
        const uint32_t t0Value3 = word2 >> 7;
        const uint64_t t0Value4 = wide(t0Value3) & 0x7ffull;
        call.leave(v0, hierhead3);
        call.leave(a0, interactives2);
        call.leave(a1, a1Value25);
        call.leave64(a2, s0Value12);
        call.leave(a3, ownerId2);
        call.leave64(t0, t0Value4);
    }
    if (call.callGuest(8, kDispatchHit, kDerbyDispatchHit3)) return;
derbyDispatchHit3:
    call.leave(v0, as<Launcher>(launcherSaved)->weaponDelay[1]);
derbyDone:
    as<Launcher>(launcherSaved)->fireBackward = 0;
    as<Launcher>(launcherSaved)->fireTimer = call.reg(v0);
    goto restoreRa;
sweettooth:
    call.leave(v0, as<Launcher>(launcherSaved)->sweetToothArmed);
    as<Launcher>(launcherSaved)->fireBackward = 0;
    if (call.reg64(v0) != 0)
        goto sweettoothFire;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle13Saved)->rolledOver)));
    call.leave64(ra, as<LauncherFireSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    {
        as<Launcher>(launcherSaved)->sweetToothArmed = 1u;
        hasCamera = as<Vehicle>(vehicle13Saved)->hasCamera;
        const uint32_t game5 = sdata->game;
        call.leave(v0, 1);
        call.leave(v1, hasCamera);
        call.leave(a0, game5);
    }
    if (wide(hasCamera) != 0)
    {
        {
            const uint32_t viewIndex = as<Vehicle>(vehicle13Saved)->viewIndex;
            const uint64_t camera = 0x140000ull | 0xc0d0ull;
            const uint32_t camera2 = call.reg(a0) + static_cast<uint32_t>(camera);
            // type: camera2 Camera
            const uint32_t v1Value10 = viewIndex << 2;
            const uint32_t v0Value32 = camera2 + v1Value10;
            const uint32_t pov = element<&Camera::pov>(v0Value32);
            call.leave(v0, v0Value32);
            call.leave(v1, v1Value10);
            call.leave(a1, viewIndex);
            call.leave(a2, pov);
        }
        if (call.callGuest(8, kSetCameraPOV, kSweettoothSetCameraPOV)) return;
    }
sweettoothSetCameraPOV:
    call.leave(s2, launcherSaved + 0x910);
    call.move(a0, s2);
    if (call.callGuest(8, kAnimationIsRunning, kSweettoothAnimationIsRunning)) return;
sweettoothAnimationIsRunning:
    call.move(a1, s5);
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, launcherSaved + 0x6e0);
        if (call.callGuest(8, kTriggerSweettoothFoldingOutSound, kSweettoothTriggerSweettoothFoldingOutSound)) return;
    }
sweettoothTriggerSweettoothFoldingOutSound:
    {
        f[20] = 0x3f800000u;
        const uint64_t s2Value3 = call.reg64(s2);
        const uint32_t s0Value13 = launcherSaved + 0x928;
        const uint32_t s1Value9 = launcherSaved + 0x934;
        f[12] = f[20];
        call.leave(at, 0x3f800000);
        call.leave64(a0, s2Value3);
        call.leave(s0, s0Value13);
        call.leave(s1, s1Value9);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kSweettoothAnimationSetSpeed1)) return;
sweettoothAnimationSetSpeed1:
    call.move(a0, s2);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kSweettoothAnimationStart1)) return;
sweettoothAnimationStart1:
    call.move(a0, s0);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetSpeed, kSweettoothAnimationSetSpeed2)) return;
sweettoothAnimationSetSpeed2:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kSweettoothAnimationStart2)) return;
sweettoothAnimationStart2:
    f[12] = f[20];
    call.move(a0, s1);
    if (call.callGuest(8, kAnimationSetSpeed, kSweettoothAnimationSetSpeed3)) return;
sweettoothAnimationSetSpeed3:
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kSweettoothAnimationStart3)) return;
sweettoothAnimationStart3:
    call.leave(a0, as<Launcher>(launcherSaved)->u_2f0);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kSweettoothHierSetSwitch)) return;
sweettoothHierSetSwitch:
    call.leave64(ra, as<LauncherFireSpecialFrame>(call.sp())->savedRa);
    goto restore;
sweettoothFire:
    {
        as<Launcher>(launcherSaved)->specialActive = 1u;
        as<Launcher>(launcherSaved)->specialTimer = 0x87u;
        call.leave(v0, 0x87);
        call.leave(s0, 1);
    }
    if (call.callGuest(8, kTimerGetCurTics, kSweettoothTime)) return;
sweettoothTime:
    {
        f[20] = 0x3f800000u;
        as<Launcher>(launcherSaved)->salvoHits = 0;
        const uint32_t a0Value43 = launcherSaved + 0x91c;
        f[12] = 0x43fa0000u;
        as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
        call.leave(at, 0x43fa0000);
        call.leave(a0, a0Value43);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kAnimationTransitionInto, kSweettoothAnimationTransitionInto)) return;
sweettoothAnimationTransitionInto:
    call.leave(a0, launcherSaved + 0x910);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetToPercent, kSweettoothAnimationSetToPercent1)) return;
sweettoothAnimationSetToPercent1:
    call.leave(a0, launcherSaved + 0x928);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetToPercent, kSweettoothAnimationSetToPercent2)) return;
sweettoothAnimationSetToPercent2:
    f[12] = f[20];
    call.leave(a0, launcherSaved + 0x934);
    if (call.callGuest(8, kAnimationSetToPercent, kSweettoothAnimationSetToPercent3)) return;
sweettoothAnimationSetToPercent3:
    {
        const uint32_t cs26 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t a1Value26 = launcherSaved + 0x400;
        const uint64_t a2Value11 = call.reg64(sp);
        const uint32_t a0Value44 = cs26 + 0x20;
        call.leave(a0, a0Value44);
        call.leave(a1, a1Value26);
        call.leave64(a2, a2Value11);
    }
    if (call.callGuest(8, kTransform, kSweettoothTransformed)) return;
sweettoothTransformed:
    call.leave(a0, launcherSaved + 0x620);
    call.leave(a1, vehicle13Saved + 0x1d0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kSweettoothMathfAddVector)) return;
sweettoothMathfAddVector:
    f[12] = sdata->SWEETTOOTH_ZOOMIE_LOCK_ANGLE;
    call.move(a0, s4);
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(LauncherFireSpecialFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kSweettoothLocked)) return;
sweettoothLocked:
    as<Launcher>(launcherSaved)->weaponVariant[13] = call.reg(s0);
    call.leave(a1, 0xd);
    call.leave(a0, sdata->game);
    call.move(a2, s5);
    call.leave(a3, as<LauncherFireSpecialFrame>(call.sp())->target);
    call.leave(t0, as<LauncherFireSpecialFrame>(call.sp())->lockPoint);
    if (call.callGuest(8, kGameCreateWeapon, kSweettoothCreated)) return;
sweettoothCreated:
    {
        const uint32_t sKILL_ZOOMIE_LAUNCH_DELAY = sdata->SKILL_ZOOMIE_LAUNCH_DELAY;
        const uint32_t a0Value45 = launcherSaved + 0x6e0;
        as<Launcher>(launcherSaved)->weaponVariant[13] = 0;
        const uint64_t s5Value5 = call.reg64(s5);
        as<Launcher>(launcherSaved)->specialShotDelay = sKILL_ZOOMIE_LAUNCH_DELAY;
        call.leave(v0, sKILL_ZOOMIE_LAUNCH_DELAY);
        call.leave(a0, a0Value45);
        call.leave64(a1, s5Value5);
    }
    if (call.callGuest(8, kTriggerSweetSpecialFireSound, kSweettoothTriggerSweetSpecialFireSound)) return;
sweettoothTriggerSweetSpecialFireSound:
    call.leave64(ra, as<LauncherFireSpecialFrame>(call.sp())->savedRa);
    goto restore;
hal:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    call.leave64(ra, as<LauncherFireSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    {
        as<Launcher>(launcherSaved)->chargerCharge = 0;
        const uint64_t s4Value5 = call.reg64(s4);
        f[12] = sdata->HAL_LOCK_ANGLE;
        const uint64_t s5Value6 = call.reg64(s5);
        as<Launcher>(launcherSaved)->specialActive = 1u;
        const uint32_t a2Value12 = call.sp() + offsetof(LauncherFireSpecialFrame, target);
        as<Launcher>(launcherSaved)->specialTimer = 0x12cu;
        const uint32_t a3Value5 = call.sp() + offsetof(LauncherFireSpecialFrame, lockPoint);
        call.leave(v0, 1);
        call.leave(v1, 0x12c);
        call.leave64(a0, s4Value5);
        call.leave64(a1, s5Value6);
        call.leave(a2, a2Value12);
        call.leave(a3, a3Value5);
    }
    if (call.callGuest(8, kGetLockOn, kHalLocked)) return;
halLocked:
    call.leave(a0, sdata->game);
    call.leave(a1, 0x17);
    call.leave(a3, as<LauncherFireSpecialFrame>(call.sp())->target);
    call.move(a2, s5);
    call.leave(t0, as<LauncherFireSpecialFrame>(call.sp())->lockPoint);
    if (call.callGuest(8, kGameCreateWeapon, kHalCreated)) return;
halCreated:
    call.leave(a0, sdata->game);
    call.move(a1, s5);
    call.leave(a2, 1);
    if (call.callGuest(8, kDecrementWeaponCount, kHalDecremented)) return;
halDecremented:
    call.move(a0, s4);
    call.leave(a1, 1);
    if (call.callGuest(8, kGetWeaponMapping, kHalGetWeaponMapping)) return;
halGetWeaponMapping:
    {
        const uint32_t v0Value33 = call.reg(v0) << 2;
        const uint32_t launcher2 = launcherSaved + v0Value33;
        const uint32_t weaponNode = as<Launcher>(launcher2 - 0x4)->weaponNode[1];
        call.leave(v0, launcher2);
        call.leave(a0, weaponNode);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetSwitch, kHalHierSetSwitch)) return;
halHierSetSwitch:
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, halAnimHandle));
    call.leave(a2, as<Vehicle>(vehicle13Saved)->carId);
    call.move(a0, s0);
    call.leave(a1, 0xfab);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kHalAnimationGetHandle1)) return;
halAnimationGetHandle1:
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationPause, kHalAnimationPause)) return;
halAnimationPause:
    call.leave(a2, as<Vehicle>(vehicle13Saved)->carId);
    call.move(a0, s0);
    call.leave(a1, 0xfab);
    call.leave(a3, 2);
    if (call.callGuest(8, kAnimationGetHandle, kHalAnimationGetHandle2)) return;
halAnimationGetHandle2:
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kHalAnimationStart)) return;
halAnimationStart:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
axle:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    call.leave64(ra, as<LauncherFireSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, as<Launcher>(launcherSaved)->axleSpecialArmed);
    call.leave(a1, 0x12c);
    if (call.reg64(v0) == 0)
        goto axleShockWave;
    {
        as<Launcher>(launcherSaved)->specialTimer = call.reg(a1);
        as<Launcher>(launcherSaved)->specialActive = 1u;
        const uint32_t a0Value46 = launcherSaved + 0x91c;
        as<Launcher>(launcherSaved)->axleSpecialState = 2u;
        call.leave(v0, 1);
        call.leave(v1, 2);
        call.leave(a0, a0Value46);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kAnimationStart, kAxleAnimationStart)) return;
axleAnimationStart:
    call.leave(a0, launcherSaved + 0x770);
    if (call.callGuest(8, kPlayAxleAnimationSound, kAxlePlayAxleAnimationSound)) return;
axlePlayAxleAnimationSound:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
axleShockWave:
    call.leave(a0, sdata->game);
    call.leave(a1, 0x1b);
    call.move(a2, s5);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kGameCreateWeapon, kAxleCreated)) return;
axleCreated:
    call.leave(a0, vehicle13Saved + 0x2820);
    call.leave(a1, vehicle13Saved + 0x1d0);
    if (call.callGuest(8, kTriggerAxleShockWaveSound, kAxleTriggerAxleShockWaveSound)) return;
axleTriggerAxleShockWaveSound:
    call.leave(a0, sdata->game);
    call.move(a1, s5);
    call.leave(a2, 1);
    if (call.callGuest(8, kDecrementWeaponCount, kAxleDecremented)) return;
axleDecremented:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
semi:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle13Saved)->rolledOver)));
    call.leave64(ra, as<LauncherFireSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    {
        const uint32_t game6 = sdata->game;
        const uint64_t s5Value7 = call.reg64(s5);
        as<Launcher>(launcherSaved)->specialActive = 1u;
        as<Launcher>(launcherSaved)->specialTimer = 0x3cu;
        call.leave(v0, 1);
        call.leave(v1, 0x3c);
        call.leave(a0, game6);
        call.leave64(a1, s5Value7);
        call.leave(a2, 1);
    }
    if (call.callGuest(8, kDecrementWeaponCount, kSemiDecremented)) return;
semiDecremented:
    call.leave(v0, as<Vehicle>(vehicle13Saved)->airborne);
    if (call.reg64(v0) == 0)
    {
        f[0] = as<Vehicle>(vehicle13Saved)->envPushEase;
        goto semiStill;
    }
    f[2] = 0;
    call.leave(v0, as<Launcher>(launcherSaved)->fireBackward);
    goto semiSpin;
semiStill:
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[2]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->fireBackward);
        goto semiSpin;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle13Saved)->rolledOver)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, as<Launcher>(launcherSaved)->fireBackward);
        if (c)
            goto semiSpin;
    }
    f[1] = as<Vehicle>(vehicle13Saved)->orientationForwardWord8;
    if (call.reg64(v0) == 0)
    {
        f[0] = call.read<uint32_t>(0x4f8ab0); // 0.6f
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
        {
            f[0] = f[1] & 0x7FFFFFFFu;
            goto semiSlow;
        }
         goto semiSpin;
    }
semiReverse:
    f[0] = call.read<uint32_t>(0x4f8ab4); // -0.6f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
        goto semiSpin;
    f[0] = f[1] & 0x7FFFFFFFu;
semiSlow:
    f[2] = call.read<uint32_t>(0x4f8ab8); // 1.22222f
    f[1] = call.read<uint32_t>(0x4f8abc); // 0.6f
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
semiSpin:
    f[0] = as<Vehicle>(vehicle13Saved)->speed;
    if (call.reg64(v0) != 0)
    {
        f[13] = call.read<uint32_t>(0x4f8ac0); // -6.11111f
        f[0] = bozo::fsub(ctx, f[0], f[2]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[13]));
        as<Vehicle>(vehicle13Saved)->speed = f[0];
        goto semiSpinBound;
    }
semiSpinRight:
    f[13] = call.read<uint32_t>(0x4f8ac4); // 6.11111f
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[0]));
    as<Vehicle>(vehicle13Saved)->speed = f[0];
semiSpinBound:
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicle13Saved)->speed = f[13];
        goto semiSpinSet;
    }
semiSpinSet:
    {
        f[20] = f[13];
        const uint32_t cs27 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t a0Value47 = vehicle13Saved + 0x220;
        as<Vehicle>(vehicle13Saved)->drifting = 0;
        const uint32_t s1Value10 = vehicle13Saved + 0x190;
        const uint32_t a1Value27 = cs27 + 0x60;
        call.leave(a0, a0Value47);
        call.leave(a1, a1Value27);
        call.leave(s1, s1Value10);
    }
    if (call.callGuest(8, kMathfCopyVector, kSemiMathfCopyVector)) return;
semiMathfCopyVector:
    call.move(a0, s1);
    call.leave(a1, vehicle13Saved + 0xd0);
    if (call.callGuest(8, kMathfCopyMatrix, kSemiMathfCopyMatrix)) return;
semiMathfCopyMatrix:
    f[0] = as<Vehicle>(vehicle13Saved)->speed;
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow));
    f[12] = 0;
    f[13] = f[20];
    f[0] = f[0] & 0x7FFFFFFFu;
    call.move(a0, s0);
    f[14] = f[12];
    as<Vehicle>(vehicle13Saved)->absSpeed = f[0];
    if (call.callGuest(8, kMathfSetFVector, kSemiMathfSetFVector)) return;
semiMathfSetFVector:
    f[0] = as<Vehicle>(vehicle13Saved)->baseMass;
    call.move(a0, s1);
    call.move(a1, s0);
    call.leave(a2, vehicle13Saved + 0x1e0);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    as<Vehicle>(vehicle13Saved)->mass = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    if (call.callGuest(8, kTransform, kSemiTransformed)) return;
semiTransformed:
    call.move(a1, s5);
    call.leave(a0, launcherSaved + 0x6e0);
    if (call.callGuest(8, kTriggerSemiSpecialHornSound, kClear94Exit)) return;
clear94Exit:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto restoreRa;
towTruck:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    call.leave(v1, as<Launcher>(launcherSaved)->wreckingBallOut);
    // type: v1 Weapon
    if (call.reg64(v0) != 0)
        goto towTruckActive;
    if (call.reg64(v1) != 0)
    {
        call.leave(a0, as<Weapon>(call.reg(v1))->kindState);
        goto towTruckBall;
    }
    call.leave(v0, as<Vehicle>(vehicle13Saved)->cs);
    // type: v0 HierCsPool
    f[1] = call.read<uint32_t>(0x4f8ac8); // 1.5708f
    f[0] = as<HierCsPool>(call.reg(v0))->roll;
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s0, 1);
    if (!bozo::fcond(ctx))
    {
        if (call.checkpoint(32, kClear94Exit)) return;
        goto clear94Exit;
    }
    {
        as<Launcher>(launcherSaved)->specialPhase = 0;
        const uint32_t a0Value48 = launcherSaved + 0x6e0;
        as<Launcher>(launcherSaved)->specialActive = call.reg(s0);
        const uint64_t s5Value8 = call.reg64(s5);
        as<Launcher>(launcherSaved)->specialTimer = 0x12cu;
        sdata->towTruckDeltaPitch = 0;
        call.leave(v0, 0x12c);
        call.leave(a0, a0Value48);
        call.leave64(a1, s5Value8);
    }
    if (call.callGuest(8, kTriggerTowTruckSpecialLaunchSound, kTowTruckTriggerTowTruckSpecialLaunchSound)) return;
towTruckTriggerTowTruckSpecialLaunchSound:
    call.leave(v0, as<Vehicle>(vehicle13Saved)->state);
    if (call.reg64(v0) != call.reg64(s0))
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto restoreRa;
    }
    call.leave(a3, as<Vehicle>(vehicle13Saved)->viewIndex);
    call.leave(a1, 0xa5);
    call.leave(a0, sdata->game);
    call.leave(a2, 1);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kTowTruckMessaged)) return;
towTruckMessaged:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto restoreRa;
towTruckActive:
    if (call.reg64(v1) == 0)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto restoreRa;
    }
    // type: v1 Weapon
    call.leave(a0, as<Weapon>(call.reg(v1))->kindState);
towTruckBall:
    call.leave(v0, 1);
    if (call.reg64(a0) != 0)
        goto towTruckBallState;
    // type: v1 Weapon
    {
        const uint32_t model = as<Weapon>(call.reg(v1))->model;
        as<Weapon>(call.reg(v1))->kindState = call.reg(v0);
        const uint32_t a0Value49 = model + 0x10;
        as<Weapon>(call.reg(v1))->mph = 0;
        as<Weapon>(call.reg(v1))->velocityY = 0;
        call.leave(a0, a0Value49);
        call.leave(a1, 0);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kHdHatTest, kTowTruckHdHatTest)) return;
towTruckHdHatTest:
    call.leave(at, 0x42480000); // 50.0f
    f[1] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v1, as<Launcher>(launcherSaved)->wreckingBallOut);
    // type: v1 Weapon
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0xc0e00000); // -7.0f
        f[0] = 0xc0e00000u;
        as<Weapon>(call.reg(v1))->velocityZ = f[0];
        goto towTruckBallTurn;
    }
towTruckBallLow:
    call.leave(at, 0xc0200000); // -2.5f
    f[0] = 0xc0200000u;
    as<Weapon>(call.reg(v1))->velocityZ = f[0];
towTruckBallTurn:
    {
        const uint32_t hierCsPool8 = as<Weapon>(call.reg(v1))->model;
        // type: hierCsPool8 HierCsPool
        const uint32_t a1Value28 = hierCsPool8 + 0x60;
        as<HierCsPool>(hierCsPool8)->pitch = 0;
        as<HierCsPool>(hierCsPool8)->roll = 0;
        const uint32_t a0Value50 = hierCsPool8 + 0x20;
        call.leave(a0, a0Value50);
        call.leave(a1, a1Value28);
    }
    if (call.callGuest(8, kMathfRotMatrixPH, kTowTruckMathfRotMatrixPH)) return;
towTruckMathfRotMatrixPH:
    {
        const uint32_t game7 = sdata->game;
        const uint64_t a0Value51 = 0x190000ull | 0xc20ull;
        const uint32_t wreckingBallOut = as<Launcher>(launcherSaved)->wreckingBallOut;
        f[12] = sdata->WRECKING_BALL_RANGE;
        const uint32_t a0Value52 = game7 + static_cast<uint32_t>(a0Value51);
        call.leave(v0, game7);
        call.leave(a0, a0Value52);
        call.leave(a1, wreckingBallOut);
    }
    if (call.callGuest(8, kDetonateAtReticle, kTowTruckDetonateAtReticle)) return;
towTruckDetonateAtReticle:
    call.leave(v1, as<Launcher>(launcherSaved)->wreckingBallOut);
    goto towTruckBallSound;
towTruckBallState:
    if (call.reg64(a0) != call.reg64(v0))
    {
        // type: v1 Weapon
        call.leave(a0, as<Weapon>(call.reg(v1))->model);
        goto towTruckBallSoundOnly;
    }
    {
        const uint32_t damage = as<Weapon>(call.reg(v1))->damage;
        const uint32_t damage2 = damage + 5;
        as<Weapon>(call.reg(v1))->damage = damage2;
        call.leave(v0, damage2);
    }
towTruckBallSound:
    // type: v1 Weapon
    call.leave(a0, as<Weapon>(call.reg(v1))->model);
towTruckBallSoundOnly:
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kPlayWreckingBallDropDetonationSound, kTowTruckPlayWreckingBallDropDetonationSound)) return;
towTruckPlayWreckingBallDropDetonationSound:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto restoreRa;
dump:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    call.leave64(ra, as<LauncherFireSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    {
        fireBackward = as<Launcher>(launcherSaved)->fireBackward;
        as<Launcher>(launcherSaved)->specialActive = 1u;
        as<Launcher>(launcherSaved)->specialTimer = 0x14u;
        call.leave(v0, 1);
        call.leave(v1, 0x14);
        call.leave(a0, fireBackward);
    }
    if (wide(fireBackward) == 0)
        goto dumpOther;
    call.leave(a0, launcherSaved + 0x928);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kDumpAnimationStart1)) return;
dumpAnimationStart1:
     goto dumpAnimationStart2;
dumpOther:
    call.leave(a0, launcherSaved + 0x91c);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kDumpAnimationStart2)) return;
dumpAnimationStart2:
     if (call.callGuest(8, kTimerGetCurTics, kDumpTime)) return;
dumpTime:
    as<Launcher>(launcherSaved)->salvoHits = 0;
    call.move(a1, s5);
    as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
    call.leave(a0, launcherSaved + 0x6e0);
    if (call.callGuest(8, kTriggerDumpSpecialLaunchSound, kDumpTriggerDumpSpecialLaunchSound)) return;
dumpTriggerDumpSpecialLaunchSound:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto restoreRa;
grim:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    call.leave64(ra, as<LauncherFireSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    {
        as<Launcher>(launcherSaved)->grimSpecialFlag = 0;
        const uint64_t s5Value9 = call.reg64(s5);
        as<Launcher>(launcherSaved)->specialActive = 1u;
        as<Launcher>(launcherSaved)->specialTimer = 0x1du;
        call.leave(v0, 1);
        call.leave(v1, 0x1d);
        call.leave64(a0, s5Value9);
    }
    if (call.callGuest(8, kGrimPauseAll, kGrimGrimPauseAll)) return;
grimGrimPauseAll:
    call.leave(v0, as<Launcher>(launcherSaved)->fireBackward);
    call.leave(a0, launcherSaved + 0x91c);
    if (call.reg64(v0) == 0)
        goto grimOther;
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kGrimAnimationStart1)) return;
grimAnimationStart1:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto restoreRa;
grimOther:
    call.leave(a0, launcherSaved + 0x910);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kGrimAnimationStart2)) return;
grimAnimationStart2:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto restoreRa;
tankcar:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    as<Launcher>(launcherSaved)->fireBackward = 0;
    if (call.reg64(v0) != 0)
        goto restoreRa;
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow));
    call.leave(a1, 0);
    call.move(a0, s0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kTankcarMemset)) return;
tankcarMemset:
    {
        tANKCAR_FLAME_DURATION = sdata->TANKCAR_FLAME_DURATION;
        f[1] = 0xbf800000u;
        call.leave(at, 0xbf800000u);
        call.leave(v0, 0x3c);
        call.leave(v1, tANKCAR_FLAME_DURATION);
        call.leave(t2, 1);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, tANKCAR_FLAME_DURATION, 0x3cu));
    {
        f[2] = call.read<uint32_t>(0x4f8acc); // 0.9999f
        f[3] = call.read<uint32_t>(0x4f8ad0); // -0.034f
        const uint32_t a0Value53 = vehicle13Saved + 0x1d0;
        const uint32_t cs28 = as<Vehicle>(vehicle13Saved)->cs;
        const uint64_t s0Value14 = call.reg64(s0);
        f[0] = 0x3f800000u;
        as<LauncherFireSpecialFrame>(call.sp())->scratch48 = f[1];
        const uint32_t a1Value29 = cs28 + 0x20;
        as<LauncherFireSpecialFrame>(call.sp())->tankFlame21 = f[2];
        f[12] = f[0];
        as<LauncherFireSpecialFrame>(call.sp())->tankFlame22 = f[3];
        const uint32_t a3Value6 = launcherSaved + 0x400;
        as<Launcher>(launcherSaved)->specialActive = 1u;
        as<Launcher>(launcherSaved)->specialTimer = call.reg(v1);
        f[13] = 0;
        as<LauncherFireSpecialFrame>(call.sp())->scratch30 = f[0];
        as<LauncherFireSpecialFrame>(call.sp())->tankFlame33 = f[0];
        call.leave(at, 0x3f800000);
        call.leave(a0, a0Value53);
        call.leave(a1, a1Value29);
        call.leave(a2, 0x48);
        call.leave(a3, a3Value6);
        call.leave64(t0, s0Value14);
        call.leave(t1, 0);
    }
    if (call.callGuest(8, kParticleCreateFx2, kTankcarParticleCreateFx)) return;
tankcarParticleCreateFx:
    as<Launcher>(launcherSaved)->specialFx = call.reg(v0);
    if (call.checkpoint(32, kClear94Exit)) return;
    goto clear94Exit;
minion:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    f[20] = call.read<uint32_t>(0x4f8ad4); // 10000.0f
    if (call.reg64(v0) != 0)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto clearFiring;
    }
    call.leave(v0, as<Vehicle>(vehicle13Saved)->cs);
    // type: v0 HierCsPool
    f[1] = call.read<uint32_t>(0x4f8ad8); // 1.5708f
    f[0] = as<HierCsPool>(call.reg(v0))->roll;
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s1, 1);
    if (!bozo::fcond(ctx))
        goto decrementedExit;
    {
        as<Launcher>(launcherSaved)->specialActive = call.reg(s1);
        const uint32_t s6Value = vehicle13Saved + 0x1d0;
        as<Launcher>(launcherSaved)->specialTimer = 0x12cu;
        const uint64_t s4Value6 = call.reg64(s4);
        const uint64_t s5Value10 = call.reg64(s5);
        call.leave(v0, 0x12c);
        call.leave64(a0, s4Value6);
        call.leave(a1, s6Value);
        call.leave64(a2, s5Value10);
        call.leave(s6, s6Value);
    }
    if (call.callGuest(8, kGetClosestCar, kMinionGetClosestCar)) return;
minionGetClosestCar:
    as<Launcher>(launcherSaved)->specialTarget = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto minionArena;
    // type: v0 Vehicle
    {
        const uint32_t cs29 = as<Vehicle>(call.reg(v0))->cs;
        const uint64_t s6Value2 = call.reg64(s6);
        const uint32_t a1Value30 = cs29 + 0x10;
        as<Launcher>(launcherSaved)->specialAimCs = cs29;
        call.leave(v0, cs29);
        call.leave64(a0, s6Value2);
        call.leave(a1, a1Value30);
    }
    if (call.callGuest(8, kMathfManhatDist, kMinionMathfManhatDist1)) return;
minionMathfManhatDist1:
    f[20] = f[0];
minionArena:
    {
        const uint32_t game8 = sdata->game;
        const uint32_t v0Value36 = game8 + 0x1b0000u;
        level5 = fieldAt<&TheGame::level>(v0Value36 + 0x3db0);
        call.leave(v0, v0Value36);
        call.leave(v1, level5);
        call.leave(a0, 0x14);
        call.leave(a1, game8);
    }
    if (wide(level5) != 0x14ull)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialAimCs);
        goto minionFire;
    }
    {
        const uint64_t s0Value15 = 0x1a0000ull | 0x8000ull;
        const uint32_t a0Value54 = call.reg(a1) + static_cast<uint32_t>(s0Value15);
        v1Value11 = call.read<uint32_t>(a0Value54 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, v1Value11);
        call.leave(a0, a0Value54);
        call.leave64(s0, s0Value15);
    }
    if (wide(v1Value11) != call.reg64(s1))
    {
        if (call.reg64(v1) != call.reg64(v0))
        {
            call.leave(v0, as<Launcher>(launcherSaved)->specialAimCs);
            goto minionFire;
        }
    }
minionArenaPoint:
    {
        const uint32_t a1Value31 = as<Vehicle>(call.reg(a0) + 0x2d00)->testPoints[1].x;
        const uint64_t s6Value3 = call.reg64(s6);
        const uint32_t a1Value32 = a1Value31 + 0x10;
        call.leave64(a0, s6Value3);
        call.leave(a1, a1Value32);
    }
    if (call.callGuest(8, kMathfManhatDist, kMinionMathfManhatDist2)) return;
minionMathfManhatDist2:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v0, sdata->game);
    if (bozo::fcond(ctx))
    {
        as<Launcher>(launcherSaved)->specialTarget = 0;
        const uint32_t vehicle16 = call.reg(v0) + call.reg(s0);
        const uint32_t specialAimCs8 = as<Vehicle>(vehicle16 + 0x2d00)->testPoints[1].x;
        as<Launcher>(launcherSaved)->specialAimCs = specialAimCs8;
        call.leave(v1, specialAimCs8);
    }
minionAim:
    call.leave(v0, as<Launcher>(launcherSaved)->specialAimCs);
minionFire:
    call.leave(s3, call.sp() + offsetof(LauncherFireSpecialFrame, angleX));
    if (call.reg64(v0) == 0)
        goto decrementedExit;
    {
        const uint32_t cs30 = as<Vehicle>(vehicle13Saved)->cs;
        const uint64_t s3Value = call.reg64(s3);
        const uint32_t s2Value4 = launcherSaved + 0x620;
        const uint32_t a0Value55 = cs30 + 0x20;
        const uint32_t s7Value = launcherSaved + 0x2b0;
        call.leave(a0, a0Value55);
        call.leave64(a1, s3Value);
        call.leave(s2, s2Value4);
        call.leave(s7, s7Value);
    }
    if (call.callGuest(8, kMathfRPHFromMatrix, kMinionMathfRPHFromMatrix)) return;
minionMathfRPHFromMatrix:
    {
        const uint32_t hierCsPool9 = as<Vehicle>(vehicle13Saved)->cs;
        // type: hierCsPool9 HierCsPool
        const uint32_t a0Value56 = call.sp() + offsetof(LauncherFireSpecialFrame, angleZ);
        f[1] = as<Vehicle>(vehicle13Saved)->turretAngle;
        f[0] = as<HierCsPool>(hierCsPool9)->yaw;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        as<LauncherFireSpecialFrame>(call.sp())->angleZ = f[0];
        call.leave(v0, hierCsPool9);
        call.leave(a0, a0Value56);
    }
    if (call.callGuest(8, kBoundFAngle, kMinionBoundFAngle)) return;
minionBoundFAngle:
    call.leave(s1, call.sp() + offsetof(LauncherFireSpecialFrame, minionTurretMatrix));
    call.move(a1, s3);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfRotMatrixRPH, kMinionMathfRotMatrixRPH)) return;
minionMathfRotMatrixRPH:
    call.move(a0, s1);
    call.leave(a1, launcherSaved + 0x3a0);
    call.move(a2, s2);
    if (call.callGuest(8, kTransform, kMinionTransformed1)) return;
minionTransformed1:
    call.move(a0, s2);
    call.move(a1, s6);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfAddVector, kMinionMathfAddVector1)) return;
minionMathfAddVector1:
    {
        const uint32_t turretNode_23e0 = as<Launcher>(launcherSaved)->turretNode_23e0;
        const uint32_t s0Value16 = call.sp() + offsetof(LauncherFireSpecialFrame, scratch40);
        const uint64_t s1Value11 = call.reg64(s1);
        const uint32_t a1Value33 = turretNode_23e0 + 0x10;
        call.leave(a0, s0Value16);
        call.leave(a1, a1Value33);
        call.leave64(a2, s1Value11);
        call.leave(s0, s0Value16);
    }
    if (call.callGuest(8, kMathfMulMatrix, kMinionMathfMulMatrix)) return;
minionMathfMulMatrix:
    call.move(a0, s0);
    call.leave(a1, launcherSaved + 0x3b0);
    call.move(a2, sp);
    if (call.callGuest(8, kTransform, kMinionTransformed2)) return;
minionTransformed2:
    call.move(a0, s2);
    call.move(a1, s2);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kMinionMathfAddVector2)) return;
minionMathfAddVector2:
    {
        const uint32_t hierCsPool10 = as<Vehicle>(vehicle13Saved)->cs;
        // type: hierCsPool10 HierCsPool
        const uint64_t s7Value2 = call.reg64(s7);
        f[2] = as<Launcher>(launcherSaved)->turretAngleX;
        const uint64_t s3Value2 = call.reg64(s3);
        f[1] = as<HierCsPool>(hierCsPool10)->pitch;
        as<LauncherFireSpecialFrame>(call.sp())->angleY = 0;
        f[2] = bozo::fadd(ctx, f[2], f[1]);
        f[0] = as<Launcher>(launcherSaved)->turretAngleZ;
        f[3] = as<Vehicle>(vehicle13Saved)->turretAngle;
        as<LauncherFireSpecialFrame>(call.sp())->angleX = f[2];
        f[1] = as<HierCsPool>(hierCsPool10)->yaw;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        f[0] = bozo::fadd(ctx, f[0], f[3]);
        as<LauncherFireSpecialFrame>(call.sp())->angleZ = f[0];
        call.leave(v0, hierCsPool10);
        call.leave64(a0, s7Value2);
        call.leave64(a1, s3Value2);
    }
    if (call.callGuest(8, kMathfRotMatrixPH, kMinionMathfRotMatrixPH)) return;
minionMathfRotMatrixPH:
    {
        const uint32_t specialAimCs6 = as<Launcher>(launcherSaved)->specialAimCs;
        const uint64_t s6Value4 = call.reg64(s6);
        const uint32_t a1Value34 = specialAimCs6 + 0x10;
        call.leave64(a0, s6Value4);
        call.leave(a1, a1Value34);
    }
    if (call.callGuest(8, kMathfManhatDist, kMinionMathfManhatDist3)) return;
minionMathfManhatDist3:
    call.leave(at, 0x437a0000); // 250.0f
    f[1] = 0x437a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s0, call.sp() + offsetof(LauncherFireSpecialFrame, minionFlame00));
    if (!bozo::fcond(ctx))
        goto minionFar;
    call.leave(a1, 0);
    call.move(a0, s0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kMinionMemset)) return;
minionMemset:
    {
        f[1] = 0xbf800000u;
        f[2] = call.read<uint32_t>(0x4f8adc); // 0.9999f
        const uint64_t s2Value5 = call.reg64(s2);
        f[3] = call.read<uint32_t>(0x4f8ae0); // -0.034f
        const uint64_t s7Value3 = call.reg64(s7);
        f[0] = 0x3f800000u;
        const uint64_t s0Value17 = call.reg64(s0);
        as<LauncherFireSpecialFrame>(call.sp())->minionFlame12 = f[1];
        as<LauncherFireSpecialFrame>(call.sp())->minionFlame21 = f[2];
        f[12] = f[0];
        as<LauncherFireSpecialFrame>(call.sp())->minionFlame22 = f[3];
        as<Launcher>(launcherSaved)->specialPhase = 1u;
        f[13] = 0;
        as<LauncherFireSpecialFrame>(call.sp())->minionFlame00 = f[0];
        as<LauncherFireSpecialFrame>(call.sp())->minionFlame33 = f[0];
        call.leave(at, 0x3f800000);
        call.leave(v0, 1);
        call.leave64(a0, s2Value5);
        call.leave64(a1, s7Value3);
        call.leave(a2, 0x48);
        call.leave(a3, 0);
        call.leave64(t0, s0Value17);
        call.leave(t1, 0);
    }
    if (call.callGuest(8, kParticleCreateFx2, kMinionParticleCreateFx)) return;
minionParticleCreateFx:
    as<Launcher>(launcherSaved)->specialFx = call.reg(v0);
    goto decrementedExit;
minionFar:
    as<Launcher>(launcherSaved)->specialPhase = 0;
    call.leave(a0, 0xa);
    call.leave(a1, 0x32);
    if (call.callGuest(8, kMathfRand, kMinionMathfRand)) return;
minionMathfRand:
    {
        const uint32_t cs31 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t s0Value18 = call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow);
        as<Launcher>(launcherSaved)->specialShotDelay = call.reg(v0);
        const uint32_t a1Value35 = cs31 + 0x60;
        call.leave(a0, s0Value18);
        call.leave(a1, a1Value35);
        call.leave(s0, s0Value18);
    }
    if (call.callGuest(8, kMathfCopyVector, kMinionMathfCopyVector1)) return;
minionMathfCopyVector1:
    {
        const uint32_t cs32 = as<Vehicle>(vehicle13Saved)->cs;
        const uint64_t s3Value3 = call.reg64(s3);
        const uint32_t a0Value57 = cs32 + 0x60;
        call.leave(a0, a0Value57);
        call.leave64(a1, s3Value3);
    }
    if (call.callGuest(8, kMathfCopyVector, kMinionMathfCopyVector2)) return;
minionMathfCopyVector2:
    {
        const uint32_t game9 = sdata->game;
        const uint32_t specialAimCs7 = as<Launcher>(launcherSaved)->specialAimCs;
        const uint64_t a0Value58 = 0x190000ull | 0xc20ull;
        const uint32_t a0Value59 = game9 + static_cast<uint32_t>(a0Value58);
        const uint32_t t0Value5 = specialAimCs7 + 0x10;
        const uint64_t s5Value11 = call.reg64(s5);
        call.leave(v0, game9);
        call.leave(a0, a0Value59);
        call.leave(a1, 0x1f);
        call.leave64(a2, s5Value11);
        call.leave(a3, 0);
        call.leave(t0, t0Value5);
    }
    if (call.callGuest(8, kWeaponsCreateWeapon, kMinionCreated)) return;
minionCreated:
    {
        const uint32_t cs33 = as<Vehicle>(vehicle13Saved)->cs;
        const uint64_t s0Value19 = call.reg64(s0);
        const uint32_t a0Value60 = cs33 + 0x60;
        call.leave(a0, a0Value60);
        call.leave64(a1, s0Value19);
    }
    if (call.callGuest(8, kMathfCopyVector, kMinionMathfCopyVector3)) return;
minionMathfCopyVector3:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto clearFiring;
tanker:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    if (call.reg64(v0) != 0)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto clearFiring;
    }
    {
        const uint32_t s6Value5 = vehicle13Saved + 0x1d0;
        as<Launcher>(launcherSaved)->specialActive = 1u;
        as<Launcher>(launcherSaved)->specialTimer = 0x78u;
        const uint64_t s4Value7 = call.reg64(s4);
        const uint64_t s5Value12 = call.reg64(s5);
        call.leave(v0, 1);
        call.leave(v1, 0x78);
        call.leave64(a0, s4Value7);
        call.leave(a1, s6Value5);
        call.leave64(a2, s5Value12);
        call.leave(s6, s6Value5);
    }
    if (call.callGuest(8, kGetClosestCar, kTankerGetClosestCar)) return;
tankerGetClosestCar:
    as<Launcher>(launcherSaved)->specialTarget = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto decrementedExit;
    {
        const uint32_t cs34 = as<Vehicle>(vehicle13Saved)->cs;
        const uint32_t s2Value6 = call.sp() + offsetof(LauncherFireSpecialFrame, angleX);
        const uint32_t s0Value20 = launcherSaved + 0x620;
        const uint32_t a1Value36 = cs34 + 0x60;
        const uint32_t s3Value4 = launcherSaved + 0x2b0;
        call.leave(a0, s2Value6);
        call.leave(a1, a1Value36);
        call.leave(s0, s0Value20);
        call.leave(s2, s2Value6);
        call.leave(s3, s3Value4);
    }
    if (call.callGuest(8, kMathfCopyVector, kTankerMathfCopyVector)) return;
tankerMathfCopyVector:
    {
        const uint32_t hierCsPool11 = as<Vehicle>(vehicle13Saved)->cs;
        // type: hierCsPool11 HierCsPool
        const uint32_t a0Value61 = call.sp() + offsetof(LauncherFireSpecialFrame, angleZ);
        f[1] = as<Vehicle>(vehicle13Saved)->turretAngle;
        f[0] = as<HierCsPool>(hierCsPool11)->yaw;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        as<LauncherFireSpecialFrame>(call.sp())->angleZ = f[0];
        call.leave(v0, hierCsPool11);
        call.leave(a0, a0Value61);
    }
    if (call.callGuest(8, kBoundFAngle, kTankerBoundFAngle)) return;
tankerBoundFAngle:
    call.leave(s1, call.sp() + offsetof(LauncherFireSpecialFrame, derbyConstLow));
    call.move(a1, s2);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfRotMatrixRPH, kTankerMathfRotMatrixRPH)) return;
tankerMathfRotMatrixRPH:
    {
        const uint64_t s1Value12 = call.reg64(s1);
        // tankerOriginToRot;
        const uint64_t s0Value21 = call.reg64(s0);
        call.leave64(a0, s1Value12);
        call.leave(a1, sym::tankerOriginToRot.address);
        call.leave64(a2, s0Value21);
    }
    if (call.callGuest(8, kTransform, kTankerTransformed1)) return;
tankerTransformed1:
    call.move(a0, s0);
    call.move(a1, s6);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfAddVector, kTankerMathfAddVector1)) return;
tankerMathfAddVector1:
    {
        const uint32_t specialTarget7 = as<Launcher>(launcherSaved)->specialTarget;
        const uint64_t s2Value7 = call.reg64(s2);
        const uint64_t s0Value22 = call.reg64(s0);
        const uint32_t a2Value13 = specialTarget7 + 0x1d0;
        call.leave64(a0, s2Value7);
        call.leave64(a1, s0Value22);
        call.leave(a2, a2Value13);
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kTankerMathfRotationFromPointToPoint)) return;
tankerMathfRotationFromPointToPoint:
    call.move(a1, s2);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfRotMatrixPH, kTankerMathfRotMatrixPH)) return;
tankerMathfRotMatrixPH:
    {
        const uint64_t s1Value13 = call.reg64(s1);
        // tankerRotToGunTip;
        const uint64_t a2Value14 = call.reg64(sp);
        call.leave64(a0, s1Value13);
        call.leave(a1, sym::tankerRotToGunTip.address);
        call.leave64(a2, a2Value14);
    }
    if (call.callGuest(8, kTransform, kTankerTransformed2)) return;
tankerTransformed2:
    {
        const uint32_t turretNode_23e02 = as<Launcher>(launcherSaved)->turretNode_23e0;
        const uint64_t a1Value37 = call.reg64(sp);
        const uint64_t a2Value15 = call.reg64(sp);
        const uint32_t a0Value62 = turretNode_23e02 + 0x10;
        call.leave(a0, a0Value62);
        call.leave64(a1, a1Value37);
        call.leave64(a2, a2Value15);
    }
    if (call.callGuest(8, kTransform, kTankerTransformed3)) return;
tankerTransformed3:
    call.move(a0, s0);
    call.move(a1, s0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kTankerMathfAddVector2)) return;
tankerMathfAddVector2:
    call.move(a2, s6);
    call.leave(a0, launcherSaved + 0x400);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfSubVector, kTankerMathfSubVector)) return;
tankerMathfSubVector:
    call.leave(s1, call.sp() + offsetof(LauncherFireSpecialFrame, derbySideALow));
    call.leave(a1, 0);
    call.move(a0, s1);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kTankerMemset)) return;
tankerMemset:
    {
        f[0] = 0x3f800000u;
        const uint64_t s0Value23 = call.reg64(s0);
        f[1] = 0xbf800000u;
        const uint64_t s3Value5 = call.reg64(s3);
        f[2] = call.read<uint32_t>(0x4f8ae4); // 0.9999f
        f[12] = f[0];
        f[3] = call.read<uint32_t>(0x4f8ae8); // -0.034f
        const uint64_t s1Value14 = call.reg64(s1);
        f[13] = 0;
        as<LauncherFireSpecialFrame>(call.sp())->tankerFlame12 = f[1];
        as<LauncherFireSpecialFrame>(call.sp())->tankerFlame21 = f[2];
        as<LauncherFireSpecialFrame>(call.sp())->tankerFlame22 = f[3];
        as<LauncherFireSpecialFrame>(call.sp())->tankerFlame00 = f[0];
        as<LauncherFireSpecialFrame>(call.sp())->tankerFlame33 = f[0];
        call.leave(at, 0xbf800000u);
        call.leave64(a0, s0Value23);
        call.leave64(a1, s3Value5);
        call.leave(a2, 0x48);
        call.leave(a3, 0);
        call.leave64(t0, s1Value14);
        call.leave(t1, 0);
    }
    if (call.callGuest(8, kParticleCreateFx2, kTankerParticleCreateFx)) return;
tankerParticleCreateFx:
    as<Launcher>(launcherSaved)->specialFx = call.reg(v0);
    goto decrementedExit;
otherKind:
    call.move(a2, s5);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kGameCreateWeapon, kOtherCreated)) return;
otherCreated:
    call.leave(a0, sdata->game);
    call.move(a1, s5);
    call.leave(a2, 1);
    if (call.callGuest(8, kDecrementWeaponCount, kDecrementedExit)) return;
decrementedExit:
    as<Launcher>(launcherSaved)->fireTimer = 0;
clearFiring:
    as<Launcher>(launcherSaved)->fireBackward = 0;
restoreRa:
    call.leave64(ra, as<LauncherFireSpecialFrame>(call.sp())->savedRa);
restore:
    call.leave64(fp, as<LauncherFireSpecialFrame>(call.sp())->savedFp);
    call.leave64(s7, as<LauncherFireSpecialFrame>(call.sp())->savedS7);
    call.leave64(s6, as<LauncherFireSpecialFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LauncherFireSpecialFrame>(call.sp())->savedS5);
    call.leave64(s4, as<LauncherFireSpecialFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LauncherFireSpecialFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LauncherFireSpecialFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LauncherFireSpecialFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LauncherFireSpecialFrame>(call.sp())->savedS0);
    f[21] = as<LauncherFireSpecialFrame>(call.sp())->savedF21;
    f[20] = as<LauncherFireSpecialFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x200);
    return;
}
TMB_RESUMES(0x149718, 0x1497acu, 0x1497c0u, 0x1497e4u, 0x1497f8u, 0x14982cu, 0x149840u, 0x149864u, 0x149880u, 0x14989cu, 0x1498f4u, 0x1498fcu, 0x149948u, 0x149960u, 0x149968u, 0x14996cu, 0x14997cu, 0x149980u, 0x149998u, 0x1499b8u, 0x1499d4u, 0x1499e4u, 0x149a44u, 0x149a50u, 0x149a5cu, 0x149a74u, 0x149a88u, 0x149a98u, 0x149aa0u, 0x149ab0u, 0x149ac0u, 0x149ad4u, 0x149adcu, 0x149af8u, 0x149b00u, 0x149b14u, 0x149b28u, 0x149b3cu, 0x149b50u, 0x149b64u, 0x149b98u, 0x149ba0u, 0x149bb8u, 0x149bc8u, 0x149bd4u, 0x149be0u, 0x149bfcu, 0x149c14u, 0x149c28u, 0x149c38u, 0x149c50u, 0x149c68u, 0x149c84u, 0x149c94u, 0x149cb0u, 0x149cb8u, 0x149cf0u, 0x149cfcu, 0x149d18u, 0x149d24u, 0x149d54u, 0x149d5cu, 0x149d64u, 0x149d8cu, 0x149da0u, 0x149de0u, 0x149de8u, 0x149df0u, 0x149e00u, 0x149e14u, 0x149e24u, 0x149e68u, 0x149e80u, 0x149e88u, 0x149e8cu, 0x149e9cu, 0x149ea0u, 0x149eb4u, 0x149ebcu, 0x149ed0u, 0x149ed4u, 0x149ee4u, 0x149ef4u, 0x149f0cu, 0x149f1cu, 0x149f24u, 0x149f80u, 0x149f8cu, 0x149fa0u, 0x149fb4u, 0x149fbcu, 0x149fc4u, 0x149fccu, 0x149fe8u, 0x14a000u, 0x14a028u, 0x14a030u, 0x14a04cu, 0x14a054u, 0x14a098u, 0x14a0b0u, 0x14a0b8u, 0x14a0bcu, 0x14a0ccu, 0x14a0d0u, 0x14a0e4u, 0x14a0f4u, 0x14a110u, 0x14a118u, 0x14a174u, 0x14a18cu, 0x14a19cu, 0x14a1a0u, 0x14a1a8u, 0x14a1c4u, 0x14a1d0u, 0x14a1e0u, 0x14a1e4u, 0x14a1f8u, 0x14a21cu, 0x14a250u, 0x14a28cu, 0x14a29cu, 0x14a2ccu, 0x14a2f4u, 0x14a2fcu, 0x14a300u, 0x14a33cu, 0x14a340u, 0x14a348u, 0x14a358u, 0x14a370u, 0x14a3a4u, 0x14a424u, 0x14a42cu, 0x14a44cu, 0x14a478u, 0x14a498u, 0x14a4c8u, 0x14a4d4u, 0x14a4dcu, 0x14a518u, 0x14a51cu, 0x14a53cu, 0x14a554u, 0x14a56cu, 0x14a580u, 0x14a5a4u, 0x14a5c0u, 0x14a5d8u, 0x14a60cu, 0x14a68cu, 0x14a694u, 0x14a6b4u, 0x14a6e0u, 0x14a700u, 0x14a730u, 0x14a73cu, 0x14a744u, 0x14a780u, 0x14a784u, 0x14a79cu, 0x14a7bcu, 0x14a7d0u, 0x14a7d8u, 0x14a7e0u, 0x14a804u, 0x14a824u, 0x14a82cu, 0x14a8d8u, 0x14a8e0u, 0x14a900u, 0x14a92cu, 0x14a94cu, 0x14a97cu, 0x14a98cu, 0x14a994u, 0x14a9d0u, 0x14a9d8u, 0x14a9dcu, 0x14a9f0u, 0x14a9fcu, 0x14aa00u, 0x14aa04u, 0x14aa24u, 0x14aa30u, 0x14aa38u, 0x14aa40u, 0x14aa54u, 0x14aa6cu, 0x14aa94u, 0x14aab0u, 0x14aaccu, 0x14aad4u, 0x14ab00u, 0x14ab1cu, 0x14ab24u, 0x14ab70u, 0x14ab78u, 0x14ab9cu, 0x14aba0u, 0x14abacu, 0x14abf8u, 0x14ac04u, 0x14ac14u, 0x14ac30u, 0x14ac3cu, 0x14ac48u, 0x14ac54u, 0x14ac60u, 0x14ac6cu, 0x14ac78u, 0x14ac80u, 0x14ac94u, 0x14acb8u, 0x14acc4u, 0x14acd0u, 0x14acdcu, 0x14acf0u, 0x14ad00u, 0x14ad18u, 0x14ad34u, 0x14ad4cu, 0x14ad54u, 0x14ad8cu, 0x14ada4u, 0x14adb4u, 0x14adc0u, 0x14add4u, 0x14adecu, 0x14adf4u, 0x14ae08u, 0x14ae14u, 0x14ae1cu, 0x14ae54u, 0x14ae5cu, 0x14ae64u, 0x14ae7cu, 0x14ae88u, 0x14ae98u, 0x14aea0u, 0x14aeccu, 0x14aee4u, 0x14af2cu, 0x14af44u, 0x14af58u, 0x14af74u, 0x14af84u, 0x14af8cu, 0x14afa8u, 0x14afb4u, 0x14afd8u, 0x14aff4u, 0x14b000u, 0x14b008u, 0x14b05cu, 0x14b080u, 0x14b088u, 0x14b094u, 0x14b0bcu, 0x14b0e8u, 0x14b0f8u, 0x14b110u, 0x14b12cu, 0x14b134u, 0x14b148u, 0x14b14cu, 0x14b154u, 0x14b15cu, 0x14b18cu, 0x14b194u, 0x14b1a0u, 0x14b1a8u, 0x14b1bcu, 0x14b1c4u, 0x14b1ecu, 0x14b200u, 0x14b208u, 0x14b214u, 0x14b21cu, 0x14b23cu, 0x14b2a8u, 0x14b2b0u, 0x14b300u, 0x14b31cu, 0x14b320u, 0x14b35cu, 0x14b36cu, 0x14b38cu, 0x14b390u, 0x14b3b0u, 0x14b3ccu, 0x14b3dcu, 0x14b3ecu, 0x14b3fcu, 0x14b414u, 0x14b424u, 0x14b434u, 0x14b470u, 0x14b480u, 0x14b4acu, 0x14b504u, 0x14b50cu, 0x14b51cu, 0x14b534u, 0x14b544u, 0x14b56cu, 0x14b57cu, 0x14b584u, 0x14b5b4u, 0x14b5d8u, 0x14b5f4u, 0x14b604u, 0x14b618u, 0x14b628u, 0x14b63cu, 0x14b648u, 0x14b65cu, 0x14b670u, 0x14b680u, 0x14b690u, 0x14b6a4u, 0x14b6f4u, 0x14b6fcu, 0x14b70cu, 0x14b71cu, 0x14b720u, 0x14b724u, 0x14b728u);
TMB_WAITS(0x149718);

// void Launcher::UpdateSpecial(Vehicle *car): runs the special weapon after firing, each frame. The timer +0x280
// counts down by the car's frame step (+0x20c8) and +0x27c is cleared at 0; then by the car's kind (+0x20a8, the
// same names as FireSpecial). "Decrement" below is TheGame::DecrementWeaponCount(game, car, 1), skipped while the
// car's byte +0x48c is set. Other kinds do nothing.
//  0x60 (cop SUV): +0x98 counts down; at 0 a shot is aimed from +0x620 (copOriginToRot / copRotToGunTip turned by
//     the angles car + +0x290) at the locked target or, in arena 20 with game +0x1a8000 + 0x3430 set, the arena
//     point (+0x3500), Weapons::CreateWeapon(game + 0x190c20, ...), +0x98 = 10, activateSUVMachineGunSound; when
//     +0x280 runs out: +0x94 = 0, Decrement, stopLaserSound, ReverseAnimation(2.0).
//  0x120 (hearse): +0x94 = 0, UpdateHearse; +0x98 counts down and, unless +0x284, a gun shot (hearseOriginToRot,
//     hearseRotToGunTip, Weapons::CreateStaticWeapon, +0x98 = 8, activateSUVMachineGunSound); +0x284 = 1 under 30
//     frames left, at 0 Decrement, +0x284 = 0 and hierSetSwitch; then updateHearseMachineGunSpecial.
//  0xc0 (sweet tooth): +0x98 counts down; at 0 another zoomie (SWEETTOOTH_ZOOMIE_LOCK_ANGLE, TheGame::CreateWeapon
//     with +0x12c = 1, +0x98 = SKILL_ZOOMIE_LAUNCH_DELAY); when +0x280 runs out Decrement and animationPause.
//  0xe0 (hal): while +0x280 runs, +0x94 = 0; after it, with kind +0 == 1 and +0x188 > 0: +0xbc = 0, +0x94 = +0xc - 1,
//     StartAnimation(1.0).
//  0xa0 (derby): +0x94 = +0xc, +4 = 0; the target car +0x2f4 is dropped beyond DERBY_ARC_DIST (its +0x24bc = 0,
//     +0x280 = 1, message) and the arena point +0x2f8 beyond 600; without either GetClosestCar picks a new one
//     (+0x33c = 0); an electric arc (particleElectricArc, the start offset by +0x33c's direction, the end at the
//     target's side by the angle between the cars (offsets 0x4e7110..) or its position) is drawn; with neither, an
//     idle arc turns around the car (+0x344, cosf/sinf, radius 50). When +0x280 runs out: +0x2f8, +0x94, +0x33c,
//     +0x340, +0x2f4 = 0 and Decrement.
//  0x160 (axle): updateAxleSpecial; at the end (+0x280 out): with +0x330 == 2 animationStartReverse and +0xc0 = 1,
//     +0xc4 = 180; +0x330 = +0x338 = 0, Decrement, terminateAxleSpecial, +0x94 = 0.
//  0x1a0 (semi): while +0x27c: the spin +0x2c4 eased and bound to +-6.11111 as in FireSpecial, +0x2d4 = |spin|; a
//     struck car +0x2f4 (its +0x1a48 set) gets DispatchHit and a message, +0x2f4 = 0. Else +4 = 0, +0x408 = f0,
//     +0x2f4 = 0. +0x94 = 0.
//  0x100 (tow truck): +0x284 clear: the pitch +0x290 rises by 0.2618 to TOW_TRUCK_MAX_PITCH, then +0x284 = 1, +0x94
//     = +0xc, the hook (+0x34c) launched (towTruckSpecialPos / towTruckSpecialBasePos, Weapons::CreateStaticWeapon,
//     hook byte +0xc = 0) and an animation started; below it the cable is swung (towTruckRotToTip,
//     towTruckOriginToRot, towTruckDeltaPitch bound, towTruckCable) and +0x350..+0x358 eased (smoothEasyIn, 0.001).
//     +0x284 set: the pitch lowers to TOW_TRUCK_NORMAL_PITCH, the matrix +0x9ac rebuilt, the hook byte +0xc = 1 when
//     the animation is over (+0x27c/+0x280 = 0 at its last frame) and the cable eased the same way.
//  0x1c0 (dump): at the end of +0x280: +0x3c4 = timer, ten rocks (rockFrontLaunchPos / rockBackLaunchPos by +4,
//     +0x168 = i, Weapons::CreateWeapon), animations paused / set to frame, StartAnimation, +0x94 = +4 = 0, Decrement.
//  0x140 (grim): under 19 frames left and +0x9c clear: +0x9c = 1, a shot from +0x620 (offset by +4) by
//     Weapons::CreateWeapon, +0x94 = +4 = 0; at the end +0x94 = 0, +0xc0 = 1, +0xc4 = 60, animationStart, Decrement.
//  0x180 (tank car): mathfRandf jitter, updateTankCarTorchSound, GetLockOn into +0x2f4 (dropped, with its fx, from a
//     player car in state 2 when the target's byte +0x475 is set); the flame aimed at a target within range
//     (mathfManhatDist2D, mathfPitchFromPointToPoint bound) or straight ahead, hdLosCsTest along it: on a hit
//     mathfMatrixFromNormal, the end point jittered (mathfRandf), +0x6c0 = particleCreateFx by chance (mathfRand),
//     particleTruncateFlameThrower, by chance InitTakeHitInfo + DispatchHit of the hit's damage (+0x4c halfword) and
//     setCarOnFire of a hit vehicle (isInteractiveAVehicle), by chance a fire weapon (+0xf8 = 1,
//     TheGame::CreateWeapon);
//     no hit kills +0x6c0. At the end both fx killed (+0x6bc/+0x6c0 = -1), +0x2f4 = +0x94 = 0, Decrement,
//     terminateTankCarTorchSound.
//  0x1e0 (minion): the closest car (dropped as above) or the arena-20 point within its distance as +0x2f8; aimed
//     from the matrices (mathfRPHFromMatrix, mathfMulMatrix, mathfRotationFromPointToPoint) into +0x2b0; within range
//     with +0x284: updateMinionTorchSound and the flame as the tank car's; else +0x98 counts down by
//     timerGetFieldsLastFrame and at 0 (+0x98 = mathfRand) Weapons::CreateWeapon at the target. At the end the fx
//     killed, +0x94/+0x2f4/+0x2f8 = 0, the aim restored, Decrement, terminateMinionTorchSound.
//  0x220 (tanker): the closest car (dropped as above), aimed (tankerOriginToRot, tankerRotToGunTip) into +0x2b0,
//     updateTankerTorchSound and the flame as above (fx every frame); at the end as the minion's, with
//     terminateTankerTorchSound.
// s2 the launcher, s3 the car; s0/s1/s4..s7/fp section-local (vectors on the stack, +0x620, +0x6e0, counters);
// f20..f22 saved temporaries.
TMB_ROUTINE(0x14dae0, "UpdateSpecial__8LauncherP7Vehicle", calls, none)
{
    uint64_t a1Value28;
    uint64_t a1Value38;
    uint64_t a1Value47;
    uint64_t flags488Byte4;
    uint32_t game11;
    uint32_t game13;
    uint32_t game7;
    uint32_t level;
    uint32_t level2;
    uint32_t level3;
    uint32_t specialTarget4;
    uint32_t state;
    uint32_t specialTimer3;
    uint32_t specialShotDelay5;
    uint32_t specialShotDelay6;
    uint32_t v0Value21;
    uint64_t v0Value22;
    uint64_t v0Value25;
    uint64_t v0Value26;
    uint32_t specialShotDelay7;
    uint32_t v1Value;
    uint32_t v1Value2;
    uint32_t v1Value7;
    uint32_t specialShotDelay8;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kGetLockOn = 0x14ba40, kGetClosestCar = 0x14bea0, kGetWeaponMapping = 0x14c140, kStartAnimation = 0x14c1f8, kReverseAnimation = 0x14c958, kUpdateHearse = 0x150e68, kDecrementWeaponCount = 0x1515a8, kGameCreateWeapon = 0x1515b8, kTerminateAxleSpecial = 0x1726d8, kStopLaserSound = 0x17bba0, kUpdateAxleSpecial = 0x17bba8, kUpdateHearseMachineGunSpecial = 0x17c2d0, kUpdateTankCarTorchSound = 0x17cb40, kUpdateMinionTorchSound = 0x17cc00, kUpdateTankerTorchSound = 0x17ccc0, kTerminateMinionTorchSound = 0x17cd98, kTerminateTankerTorchSound = 0x17cda0, kTerminateTankCarTorchSound = 0x17cda8, kActivateSUVMachineGunSound = 0x17d5a8, kSetCarOnFire = 0x1b0560, kWeaponsCreateWeapon = 0x1b72f0, kCreateStaticWeapon = 0x1b7590, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationSetToFrame = 0x1bdf90, kAnimationGetCurrentFrame = 0x1be048, kAnimationPause = 0x1be190, kAnimationIsRunning = 0x1be660, kBoundFAngle = 0x1bffc8, kHdLosCsTest = 0x1d0288, kHierSetSwitch = 0x1d4ff8, kTransform = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotMatrixPH = 0x1db180, kMathfRotMatrixRPH = 0x1db230, kMathfRotMatrixRPHNoTrans = 0x1db4c0, kMathfManhatDist = 0x1dbb28, kMathfManhatDist2D = 0x1dbbf0, kMathfRPHFromMatrix = 0x1dbc60, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfHeadingFromVector = 0x1dbe58, kMathfPitchFromPointToPoint = 0x1dbe78, kMathfMatrixFromNormal = 0x1dbef0, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleKillFx = 0x1e70b0, kParticleElectricArc = 0x1e74c0, kParticleTruncateFlameThrower = 0x1e9060, kSmoothEasyIn = 0x1ee1c8, kTimerGetCurTics = 0x1f6a28, kTimerGetFieldsLastFrame = 0x1f6a50, kCosf = 0x2138b0, kSinf = 0x213aa0, kMemset = 0x21d0b8, kRand = 0x21d228, kCopSuvTransformed1 = 0x14dc44, kCopSuvMathfAddVector1 = 0x14dc58, kCopSuvBoundFAngle1 = 0x14dc98, kCopSuvBoundFAngle2 = 0x14dca0, kCopSuvBoundFAngle3 = 0x14dca8, kCopSuvMathfRotMatrixRPH = 0x14dcb8, kCopSuvTransformed2 = 0x14dccc, kCopSuvMathfAddVector2 = 0x14dcdc, kCopSuvMathfRotationFromPointToPoint1 = 0x14dd28, kCopSuvMathfRotationFromPointToPoint2 = 0x14dd44, kCopSuvMathfCopyVector1 = 0x14dd5c, kCopSuvMathfCopyVector2 = 0x14dd6c, kCopSuvCreated1 = 0x14ddc4, kCopSuvCreated2 = 0x14dde8, kCopSuvMathfCopyVector3 = 0x14ddf8, kCopSuvActivateSUVMachineGunSound = 0x14de08, kCopSuvDecremented = 0x14de30, kCopSuvStopLaserSound = 0x14de38, kCopSuvReverseAnimation = 0x14de54, kHearseUpdateHearse = 0x14de6c, kHearseTransformed1 = 0x14dea8, kHearseMathfAddVector1 = 0x14deb8, kHearseBoundFAngle1 = 0x14def8, kHearseBoundFAngle2 = 0x14df00, kHearseBoundFAngle3 = 0x14df08, kHearseMathfRotMatrixRPH = 0x14df18, kHearseTransformed2 = 0x14df2c, kHearseMathfAddVector2 = 0x14df3c, kHearseMathfRotationFromPointToPoint = 0x14df54, kHearseCreateStaticWeapon = 0x14df80, kHearseActivateSUVMachineGunSound = 0x14df90, kHearseDecremented = 0x14dfc8, kHearseHierSetSwitch = 0x14dfd8, kHearseUpdateHearseMachineGunSpecial = 0x14dfe4, kSweettoothTransformed = 0x14e020, kSweettoothMathfAddVector = 0x14e030, kSweettoothLocked = 0x14e048, kSweettoothCreated = 0x14e068, kSweettoothDecremented = 0x14e098, kSweettoothAnimationPause = 0x14e0a0, kHalStartAnimation = 0x14e0f4, kDerbyMathfManhatDist1 = 0x14e128, kDerbyMessaged1 = 0x14e16c, kDerbyMathfManhatDist2 = 0x14e188, kDerbyMessaged2 = 0x14e1cc, kDerbyGetClosestCar = 0x14e208, kDerbyMathfManhatDist3 = 0x14e21c, kDerbyMathfSetFVector1 = 0x14e2b8, kDerbyTransformed1 = 0x14e2d0, kDerbyMathfAddVector1 = 0x14e2e0, kDerbyMathfSetFVector2 = 0x14e308, kDerbyTransformed2 = 0x14e320, kDerbyMathfAddVector2 = 0x14e330, kDerbyMemset1 = 0x14e374, kDerbyMathfSubVector1 = 0x14e3f0, kDerbyMathfHeadingFromVector1 = 0x14e3f8, kDerbyBoundFAngle1 = 0x14e418, kDerbyTransformed3 = 0x14e498, kDerbyTransformed4 = 0x14e4dc, kDerbyMathfAddVector3 = 0x14e4f8, kDerbyF21d2281 = 0x14e514, kDerbyParticleElectricArc1 = 0x14e548, kDerbyMemset2 = 0x14e584, kDerbyMathfSubVector2 = 0x14e600, kDerbyMathfHeadingFromVector2 = 0x14e608, kDerbyBoundFAngle2 = 0x14e628, kDerbyTransformed5 = 0x14e6a8, kDerbyTransformed6 = 0x14e6ec, kDerbyMathfAddVector4 = 0x14e70c, kDerbyF21d2282 = 0x14e714, kDerbyF21d2283 = 0x14e748, kDerbyCosf = 0x14e790, kDerbySinf = 0x14e7a0, kDerbyMathfAddVector5 = 0x14e7bc, kDerbyF21d2284 = 0x14e7d0, kDerbyParticleElectricArc2 = 0x14e804, kDerbyF21d2285 = 0x14e818, kDerbyParticleElectricArc3 = 0x14e84c, kAxleUpdateAxleSpecial = 0x14e890, kAxleAnimationStartReverse = 0x14e8b8, kAxleDecremented = 0x14e8e0, kAxleTerminateAxleSpecial = 0x14e8e8, kSemiInitTakeHitInfo = 0x14ea38, kSemiDispatchHit = 0x14ea60, kSemiMessaged = 0x14ea88, kTowTruckCreateStaticWeapon = 0x14eb44, kTowTruckAnimationStart = 0x14eb58, kTowTruckMathfRotMatrixRPHNoTrans1 = 0x14eb80, kTowTruckTransformed1 = 0x14eb9c, kTowTruckMathfAddVector1 = 0x14ebb4, kTowTruckBoundFAngle1 = 0x14ebcc, kTowTruckMathfSetFVector = 0x14ebe0, kTowTruckMathfRotMatrixRPH = 0x14ebf0, kTowTruckTransformed2 = 0x14ec04, kTowTruckMathfAddVector2 = 0x14ec14, kTowTruckSmoothEasyIn1 = 0x14ec28, kTowTruckSmoothEasyIn2 = 0x14ec40, kTowTruckSmoothEasyIn3 = 0x14ec58, kTowTruckTransformed3 = 0x14ec70, kTowTruckMathfAddVector3 = 0x14ec84, kTowTruckBoundFAngle2 = 0x14eca4, kTowTruckMathfRotMatrixRPHNoTrans2 = 0x14ecd8, kTowTruckAnimationIsRunning = 0x14ece0, kTowTruckAnimationGetCurrentFrame = 0x14ecf0, kTowTruckSmoothEasyIn4 = 0x14ed4c, kTowTruckSmoothEasyIn5 = 0x14ed64, kTowTruckSmoothEasyIn6 = 0x14ed7c, kTowTruckTransformed4 = 0x14ed94, kTowTruckMathfAddVector4 = 0x14edac, kDumpTime = 0x14edc8, kDumpTransformed1 = 0x14ee10, kDumpTransformed2 = 0x14ee2c, kDumpTransformed3 = 0x14ee48, kDumpMathfAddVector = 0x14ee58, kDumpCreated = 0x14ee7c, kDumpAnimationPause = 0x14ee94, kDumpAnimationSetToFrame1 = 0x14eea0, kDumpGetWeaponMapping = 0x14eeac, kDumpAnimationSetToFrame2 = 0x14eec4, kDumpStartAnimation = 0x14eedc, kDumpDecremented = 0x14eef4, kGrimMathfSetFVector = 0x14ef3c, kGrimTransformed1 = 0x14ef50, kGrimMathfAddVector1 = 0x14ef60, kGrimTransformed2 = 0x14ef80, kGrimMathfAddVector2 = 0x14ef90, kGrimCreated = 0x14efb4, kGrimAnimationStart = 0x14efe8, kGrimDecremented = 0x14eff8, kTankcarMemset = 0x14f014, kTankcarMathfRandf1 = 0x14f038, kTankcarUpdateTankCarTorchSound = 0x14f058, kTankcarLocked = 0x14f074, kTankcarParticleKillFx1 = 0x14f0a4, kTankcarParticleKillFx2 = 0x14f0ac, kTankcarMathfManhatDist2D = 0x14f0d4, kTankcarMathfPitchFromPointToPoint = 0x14f100, kTankcarMathfRotMatrixPH = 0x14f17c, kTankcarTransformed1 = 0x14f190, kTankcarMathfAddVector1 = 0x14f1a0, kTankcarTransformed2 = 0x14f1c4, kTankcarMathfAddVector2 = 0x14f1d4, kTankcarHdLosCsTest = 0x14f1f0, kTankcarMathfMatrixFromNormal = 0x14f204, kTankcarIsInteractiveAVehicle1 = 0x14f244, kTankcarMathfCopyVector = 0x14f278, kTankcarMathfRandf2 = 0x14f284, kTankcarMathfRandf3 = 0x14f29c, kTankcarMathfRandf4 = 0x14f2b4, kTankcarMathfRandf5 = 0x14f2e4, kTankcarMathfRandf6 = 0x14f308, kTankcarMathfRandf7 = 0x14f32c, kTankcarMathfRand1 = 0x14f350, kTankcarParticleCreateFx = 0x14f374, kTankcarParticleTruncateFlameThrower = 0x14f384, kTankcarMathfRand2 = 0x14f390, kTankcarInitTakeHitInfo = 0x14f3ac, kTankcarMathfSetFVector = 0x14f3d4, kTankcarTransformed3 = 0x14f3e8, kTankcarDispatchHit = 0x14f400, kTankcarIsInteractiveAVehicle2 = 0x14f410, kTankcarSetCarOnFire = 0x14f448, kTankcarMathfRand3 = 0x14f454, kTankcarCreated = 0x14f47c, kTankcarParticleKillFx3 = 0x14f48c, kTankcarParticleKillFx4 = 0x14f4ac, kTankcarParticleKillFx5 = 0x14f4b4, kTankcarDecremented = 0x14f4dc, kTankcarTerminateTankCarTorchSound = 0x14f4e4, kMinionGetClosestCar = 0x14f520, kMinionParticleKillFx1 = 0x14f550, kMinionParticleKillFx2 = 0x14f558, kMinionMathfManhatDist1 = 0x14f584, kMinionMathfManhatDist2 = 0x14f5d8, kMinionMathfRPHFromMatrix = 0x14f618, kMinionBoundFAngle = 0x14f634, kMinionMathfRotMatrixRPH = 0x14f644, kMinionTransformed1 = 0x14f654, kMinionMathfAddVector1 = 0x14f664, kMinionMathfMulMatrix = 0x14f67c, kMinionTransformed2 = 0x14f68c, kMinionMathfAddVector2 = 0x14f69c, kMinionMathfRotationFromPointToPoint = 0x14f6b0, kMinionMathfRotMatrixPH = 0x14f6d8, kMinionMathfManhatDist3 = 0x14f6e8, kMinionUpdateMinionTorchSound = 0x14f718, kMinionTransformed3 = 0x14f72c, kMinionMathfAddVector3 = 0x14f73c, kMinionHdLosCsTest = 0x14f758, kMinionMathfMatrixFromNormal = 0x14f770, kMinionIsInteractiveAVehicle1 = 0x14f7b0, kMinionMathfCopyVector1 = 0x14f7e4, kMinionMathfRandf1 = 0x14f7f0, kMinionMathfRandf2 = 0x14f808, kMinionMathfRandf3 = 0x14f820, kMinionMathfRandf4 = 0x14f850, kMinionMathfRandf5 = 0x14f874, kMinionMathfRandf6 = 0x14f898, kMinionMathfRand1 = 0x14f8bc, kMinionParticleCreateFx = 0x14f8e0, kMinionParticleTruncateFlameThrower = 0x14f8f0, kMinionMathfRand2 = 0x14f8fc, kMinionInitTakeHitInfo = 0x14f918, kMinionMathfSetFVector = 0x14f940, kMinionTransformed4 = 0x14f954, kMinionDispatchHit = 0x14f96c, kMinionIsInteractiveAVehicle2 = 0x14f97c, kMinionSetCarOnFire = 0x14f9b4, kMinionParticleKillFx3 = 0x14f9c4, kMinionTimerGetFieldsLastFrame = 0x14f9d8, kMinionMathfRand3 = 0x14f9f4, kMinionMathfCopyVector2 = 0x14fa0c, kMinionMathfCopyVector3 = 0x14fa1c, kMinionCreated = 0x14fa44, kMinionMathfCopyVector4 = 0x14fa54, kMinionParticleKillFx4 = 0x14fa68, kMinionParticleKillFx5 = 0x14fa70, kMinionMathfCopyVector5 = 0x14fa94, kMinionDecremented = 0x14faac, kMinionTerminateMinionTorchSound = 0x14fab4, kTankerGetClosestCar = 0x14fae8, kTankerParticleKillFx1 = 0x14fb04, kTankerParticleKillFx2 = 0x14fb0c, kTankerMathfRPHFromMatrix = 0x14fb3c, kTankerBoundFAngle = 0x14fb58, kTankerMathfRotMatrixRPH = 0x14fb68, kTankerTransformed1 = 0x14fb7c, kTankerMathfAddVector1 = 0x14fb8c, kTankerMathfMulMatrix = 0x14fba4, kTankerTransformed2 = 0x14fbb8, kTankerMathfAddVector2 = 0x14fbc8, kTankerMathfRotationFromPointToPoint = 0x14fbdc, kTankerMathfRotMatrixPH = 0x14fc04, kTankerUpdateTankerTorchSound = 0x14fc10, kTankerTransformed3 = 0x14fc24, kTankerMathfAddVector3 = 0x14fc34, kTankerHdLosCsTest = 0x14fc50, kTankerMathfMatrixFromNormal = 0x14fc68, kTankerIsInteractiveAVehicle1 = 0x14fcac, kTankerMathfCopyVector1 = 0x14fce0, kTankerMathfRandf1 = 0x14fcec, kTankerMathfRandf2 = 0x14fd04, kTankerMathfRandf3 = 0x14fd1c, kTankerMathfRandf4 = 0x14fd4c, kTankerMathfRandf5 = 0x14fd70, kTankerMathfRandf6 = 0x14fd94, kTankerParticleCreateFx = 0x14fdcc, kTankerParticleTruncateFlameThrower = 0x14fddc, kTankerInitTakeHitInfo = 0x14fdf0, kTankerMathfRand = 0x14fe00, kTankerMathfSubVector = 0x14fe2c, kTankerMathfSetFVector = 0x14fe40, kTankerDispatchHit = 0x14fe58, kTankerIsInteractiveAVehicle2 = 0x14fe68, kTankerSetCarOnFire = 0x14fea0, kTankerParticleKillFx3 = 0x14feb0, kTankerParticleKillFx4 = 0x14fecc, kTankerParticleKillFx5 = 0x14fed4, kTankerMathfCopyVector2 = 0x14fef8, kTankerDecremented = 0x14ff10, kExitRestoreRa = 0x14ff18, kDumpRock = 0x14edf8, kKindDispatch = 0x14db38, kKindC0To140 = 0x14db78, kKind120Test = 0x14db9c, kKindOver140 = 0x14dbb0, kKindOver1a0 = 0x14dbdc, kKind220Test = 0x14dc00, kCopSuv = 0x14dc14, kCopSuvAimPoint = 0x14dd30, kCopSuvAimed = 0x14dd48, kCopSuvShotNoTarget = 0x14ddcc, kCopSuvShotDone = 0x14ddec, kHearse = 0x14de5c, kHearseTimer = 0x14df94, kHearseTimerCheck = 0x14dfa4, kHearseSwitchOff = 0x14dfcc, kHearseGunUpdate = 0x14dfdc, kSweettooth = 0x14dfec, kSweettoothTimer = 0x14e074, kHal = 0x14e0a8, kDerby = 0x14e0fc, kDerbyTargetDistance = 0x14e11c, kDerbyPoint = 0x14e174, kDerbyTargetDropped = 0x14e1d4, kDerbyReload = 0x14e1dc, kDerbyHaveTarget = 0x14e1e0, kDerbyClosestKept = 0x14e234, kDerbyStoreModel = 0x14e240, kDerbyReloadPoint = 0x14e244, kDerbyArc = 0x14e248, kDerbyDirection2 = 0x14e278, kDerbyDirection3 = 0x14e294, kDerbySideOffset = 0x14e2ac, kDerbyDirection4 = 0x14e2e8, kDerbyNoOffset = 0x14e338, kDerbyArcTarget = 0x14e33c, kDerbyArcNotFront = 0x14e440, kDerbyArcNotBack = 0x14e45c, kDerbyArcOffset = 0x14e488, kDerbyArcRight = 0x14e4a0, kDerbyArcPlace = 0x14e4e0, kDerbyArcPoint = 0x14e500, kDerbyArcAtPoint = 0x14e504, kDerbyArcDraw = 0x14e50c, kDerbyFront = 0x14e550, kDerbyFrontNotFront = 0x14e650, kDerbyFrontNotBack = 0x14e66c, kDerbyFrontOffset = 0x14e698, kDerbyFrontRight = 0x14e6b0, kDerbyFrontPlace = 0x14e6f0, kDerbyFrontAtPoint = 0x14e73c, kDerbyIdle = 0x14e770, kDerbyDrawArc = 0x14e7f4, kDerbyIdlePlain = 0x14e80c, kDerbyTimer = 0x14e850, kAxle = 0x14e880, kAxleTerminate = 0x14e8cc, kSemi = 0x14e8f0, kSemiStill = 0x14e914, kSemiReverse = 0x14e954, kSemiSlowSpin = 0x14e96c, kSemiMoving = 0x14e984, kSemiMovingReverse = 0x14e9b0, kSemiEase = 0x14e9c8, kSemiSpin = 0x14e9dc, kSemiSpinRight = 0x14e9f8, kSemiSpinBound = 0x14ea08, kSemiSpinSet = 0x14ea10, kSemiOff = 0x14ea90, kSemiDone = 0x14ea9c, kTowTruck = 0x14eaa4, kTowTruckSwing = 0x14eb60, kTowTruckLower = 0x14ec8c, kTowTruckLowered = 0x14ecbc, kTowTruckHookStopped = 0x14ed20, kTowTruckEase = 0x14ed28, kDump = 0x14edb4, kDumpBackRock = 0x14ee18, kDumpRockPlace = 0x14ee30, kGrim = 0x14eefc, kGrimOther = 0x14ef68, kGrimCreate = 0x14ef94, kGrimTimer = 0x14efc0, kDecrementTail = 0x14efec, kTankcar = 0x14f000, kTankcarTarget = 0x14f0bc, kTankcarPitchUp = 0x14f13c, kTankcarPitchBound = 0x14f158, kTankcarAim = 0x14f15c, kTankcarNoTarget = 0x14f1a8, kTankcarAhead = 0x14f1ac, kTankcarLos = 0x14f1d8, kTankcarHitWorld = 0x14f2c4, kTankcarFlame = 0x14f344, kTankcarTruncate = 0x14f37c, kTankcarSpark = 0x14f44c, kTankcarClear = 0x14f484, kTankcarTimer = 0x14f494, kTankcarTimerCheck = 0x14f498, kMinion = 0x14f4ec, kMinionTarget = 0x14f56c, kMinionArena = 0x14f588, kMinionArenaPoint = 0x14f5c8, kMinionPointKept = 0x14f5f8, kMinionAim = 0x14f5fc, kMinionPitch = 0x14f6c8, kMinionHitWorld = 0x14f830, kMinionFlame = 0x14f8b0, kMinionTruncate = 0x14f8e8, kMinionClear = 0x14f9bc, kMinionFar = 0x14f9d0, kMinionTimer = 0x14fa58, kTanker = 0x14fabc, kTankerTarget = 0x14fb20, kTankerPitch = 0x14fbf4, kTankerHitWorld = 0x14fd2c, kTankerFlame = 0x14fdac, kTankerClear = 0x14fea8, kTankerTimer = 0x14feb8, kTankerTimerCheck = 0x14febc, kRestoreFp = 0x14ff1c, kRestore = 0x14ff20
    };
    uint32_t launcherSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicle12Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kKindDispatch:
        goto kindDispatch;
    case kKindC0To140:
        goto kindC0To140;
    case kKind120Test:
        goto kind120Test;
    case kKindOver140:
        goto kindOver140;
    case kKindOver1a0:
        goto kindOver1a0;
    case kKind220Test:
        goto kind220Test;
    case kCopSuv:
        goto copSuv;
    case kCopSuvTransformed1:
        goto copSuvTransformed1;
    case kCopSuvMathfAddVector1:
        goto copSuvMathfAddVector1;
    case kCopSuvBoundFAngle1:
        goto copSuvBoundFAngle1;
    case kCopSuvBoundFAngle2:
        goto copSuvBoundFAngle2;
    case kCopSuvBoundFAngle3:
        goto copSuvBoundFAngle3;
    case kCopSuvMathfRotMatrixRPH:
        goto copSuvMathfRotMatrixRPH;
    case kCopSuvTransformed2:
        goto copSuvTransformed2;
    case kCopSuvMathfAddVector2:
        goto copSuvMathfAddVector2;
    case kCopSuvMathfRotationFromPointToPoint1:
        goto copSuvMathfRotationFromPointToPoint1;
    case kCopSuvAimPoint:
        goto copSuvAimPoint;
    case kCopSuvMathfRotationFromPointToPoint2:
        goto copSuvMathfRotationFromPointToPoint2;
    case kCopSuvAimed:
        goto copSuvAimed;
    case kCopSuvMathfCopyVector1:
        goto copSuvMathfCopyVector1;
    case kCopSuvMathfCopyVector2:
        goto copSuvMathfCopyVector2;
    case kCopSuvCreated1:
        goto copSuvCreated1;
    case kCopSuvShotNoTarget:
        goto copSuvShotNoTarget;
    case kCopSuvCreated2:
        goto copSuvCreated2;
    case kCopSuvShotDone:
        goto copSuvShotDone;
    case kCopSuvMathfCopyVector3:
        goto copSuvMathfCopyVector3;
    case kCopSuvActivateSUVMachineGunSound:
        goto copSuvActivateSUVMachineGunSound;
    case kCopSuvDecremented:
        goto copSuvDecremented;
    case kCopSuvStopLaserSound:
        goto copSuvStopLaserSound;
    case kCopSuvReverseAnimation:
        goto copSuvReverseAnimation;
    case kHearse:
        goto hearse;
    case kHearseUpdateHearse:
        goto hearseUpdateHearse;
    case kHearseTransformed1:
        goto hearseTransformed1;
    case kHearseMathfAddVector1:
        goto hearseMathfAddVector1;
    case kHearseBoundFAngle1:
        goto hearseBoundFAngle1;
    case kHearseBoundFAngle2:
        goto hearseBoundFAngle2;
    case kHearseBoundFAngle3:
        goto hearseBoundFAngle3;
    case kHearseMathfRotMatrixRPH:
        goto hearseMathfRotMatrixRPH;
    case kHearseTransformed2:
        goto hearseTransformed2;
    case kHearseMathfAddVector2:
        goto hearseMathfAddVector2;
    case kHearseMathfRotationFromPointToPoint:
        goto hearseMathfRotationFromPointToPoint;
    case kHearseCreateStaticWeapon:
        goto hearseCreateStaticWeapon;
    case kHearseActivateSUVMachineGunSound:
        goto hearseActivateSUVMachineGunSound;
    case kHearseTimer:
        goto hearseTimer;
    case kHearseTimerCheck:
        goto hearseTimerCheck;
    case kHearseDecremented:
        goto hearseDecremented;
    case kHearseSwitchOff:
        goto hearseSwitchOff;
    case kHearseHierSetSwitch:
        goto hearseHierSetSwitch;
    case kHearseGunUpdate:
        goto hearseGunUpdate;
    case kHearseUpdateHearseMachineGunSpecial:
        goto hearseUpdateHearseMachineGunSpecial;
    case kSweettooth:
        goto sweettooth;
    case kSweettoothTransformed:
        goto sweettoothTransformed;
    case kSweettoothMathfAddVector:
        goto sweettoothMathfAddVector;
    case kSweettoothLocked:
        goto sweettoothLocked;
    case kSweettoothCreated:
        goto sweettoothCreated;
    case kSweettoothTimer:
        goto sweettoothTimer;
    case kSweettoothDecremented:
        goto sweettoothDecremented;
    case kSweettoothAnimationPause:
        goto sweettoothAnimationPause;
    case kHal:
        goto hal;
    case kHalStartAnimation:
        goto halStartAnimation;
    case kDerby:
        goto derby;
    case kDerbyTargetDistance:
        goto derbyTargetDistance;
    case kDerbyMathfManhatDist1:
        goto derbyMathfManhatDist1;
    case kDerbyMessaged1:
        goto derbyMessaged1;
    case kDerbyPoint:
        goto derbyPoint;
    case kDerbyMathfManhatDist2:
        goto derbyMathfManhatDist2;
    case kDerbyMessaged2:
        goto derbyMessaged2;
    case kDerbyTargetDropped:
        goto derbyTargetDropped;
    case kDerbyReload:
        goto derbyReload;
    case kDerbyHaveTarget:
        goto derbyHaveTarget;
    case kDerbyGetClosestCar:
        goto derbyGetClosestCar;
    case kDerbyMathfManhatDist3:
        goto derbyMathfManhatDist3;
    case kDerbyClosestKept:
        goto derbyClosestKept;
    case kDerbyStoreModel:
        goto derbyStoreModel;
    case kDerbyReloadPoint:
        goto derbyReloadPoint;
    case kDerbyArc:
        goto derbyArc;
    case kDerbyDirection2:
        goto derbyDirection2;
    case kDerbyDirection3:
        goto derbyDirection3;
    case kDerbySideOffset:
        goto derbySideOffset;
    case kDerbyMathfSetFVector1:
        goto derbyMathfSetFVector1;
    case kDerbyTransformed1:
        goto derbyTransformed1;
    case kDerbyMathfAddVector1:
        goto derbyMathfAddVector1;
    case kDerbyDirection4:
        goto derbyDirection4;
    case kDerbyMathfSetFVector2:
        goto derbyMathfSetFVector2;
    case kDerbyTransformed2:
        goto derbyTransformed2;
    case kDerbyMathfAddVector2:
        goto derbyMathfAddVector2;
    case kDerbyNoOffset:
        goto derbyNoOffset;
    case kDerbyArcTarget:
        goto derbyArcTarget;
    case kDerbyMemset1:
        goto derbyMemset1;
    case kDerbyMathfSubVector1:
        goto derbyMathfSubVector1;
    case kDerbyMathfHeadingFromVector1:
        goto derbyMathfHeadingFromVector1;
    case kDerbyBoundFAngle1:
        goto derbyBoundFAngle1;
    case kDerbyArcNotFront:
        goto derbyArcNotFront;
    case kDerbyArcNotBack:
        goto derbyArcNotBack;
    case kDerbyArcOffset:
        goto derbyArcOffset;
    case kDerbyTransformed3:
        goto derbyTransformed3;
    case kDerbyArcRight:
        goto derbyArcRight;
    case kDerbyTransformed4:
        goto derbyTransformed4;
    case kDerbyArcPlace:
        goto derbyArcPlace;
    case kDerbyMathfAddVector3:
        goto derbyMathfAddVector3;
    case kDerbyArcPoint:
        goto derbyArcPoint;
    case kDerbyArcAtPoint:
        goto derbyArcAtPoint;
    case kDerbyArcDraw:
        goto derbyArcDraw;
    case kDerbyF21d2281:
        goto derbyF21d2281;
    case kDerbyParticleElectricArc1:
        goto derbyParticleElectricArc1;
    case kDerbyFront:
        goto derbyFront;
    case kDerbyMemset2:
        goto derbyMemset2;
    case kDerbyMathfSubVector2:
        goto derbyMathfSubVector2;
    case kDerbyMathfHeadingFromVector2:
        goto derbyMathfHeadingFromVector2;
    case kDerbyBoundFAngle2:
        goto derbyBoundFAngle2;
    case kDerbyFrontNotFront:
        goto derbyFrontNotFront;
    case kDerbyFrontNotBack:
        goto derbyFrontNotBack;
    case kDerbyFrontOffset:
        goto derbyFrontOffset;
    case kDerbyTransformed5:
        goto derbyTransformed5;
    case kDerbyFrontRight:
        goto derbyFrontRight;
    case kDerbyTransformed6:
        goto derbyTransformed6;
    case kDerbyFrontPlace:
        goto derbyFrontPlace;
    case kDerbyMathfAddVector4:
        goto derbyMathfAddVector4;
    case kDerbyF21d2282:
        goto derbyF21d2282;
    case kDerbyFrontAtPoint:
        goto derbyFrontAtPoint;
    case kDerbyF21d2283:
        goto derbyF21d2283;
    case kDerbyIdle:
        goto derbyIdle;
    case kDerbyCosf:
        goto derbyCosf;
    case kDerbySinf:
        goto derbySinf;
    case kDerbyMathfAddVector5:
        goto derbyMathfAddVector5;
    case kDerbyF21d2284:
        goto derbyF21d2284;
    case kDerbyDrawArc:
        goto derbyDrawArc;
    case kDerbyParticleElectricArc2:
        goto derbyParticleElectricArc2;
    case kDerbyIdlePlain:
        goto derbyIdlePlain;
    case kDerbyF21d2285:
        goto derbyF21d2285;
    case kDerbyParticleElectricArc3:
        goto derbyParticleElectricArc3;
    case kDerbyTimer:
        goto derbyTimer;
    case kAxle:
        goto axle;
    case kAxleUpdateAxleSpecial:
        goto axleUpdateAxleSpecial;
    case kAxleAnimationStartReverse:
        goto axleAnimationStartReverse;
    case kAxleTerminate:
        goto axleTerminate;
    case kAxleDecremented:
        goto axleDecremented;
    case kAxleTerminateAxleSpecial:
        goto axleTerminateAxleSpecial;
    case kSemi:
        goto semi;
    case kSemiStill:
        goto semiStill;
    case kSemiReverse:
        goto semiReverse;
    case kSemiSlowSpin:
        goto semiSlowSpin;
    case kSemiMoving:
        goto semiMoving;
    case kSemiMovingReverse:
        goto semiMovingReverse;
    case kSemiEase:
        goto semiEase;
    case kSemiSpin:
        goto semiSpin;
    case kSemiSpinRight:
        goto semiSpinRight;
    case kSemiSpinBound:
        goto semiSpinBound;
    case kSemiSpinSet:
        goto semiSpinSet;
    case kSemiInitTakeHitInfo:
        goto semiInitTakeHitInfo;
    case kSemiDispatchHit:
        goto semiDispatchHit;
    case kSemiMessaged:
        goto semiMessaged;
    case kSemiOff:
        goto semiOff;
    case kSemiDone:
        goto semiDone;
    case kTowTruck:
        goto towTruck;
    case kTowTruckCreateStaticWeapon:
        goto towTruckCreateStaticWeapon;
    case kTowTruckAnimationStart:
        goto towTruckAnimationStart;
    case kTowTruckSwing:
        goto towTruckSwing;
    case kTowTruckMathfRotMatrixRPHNoTrans1:
        goto towTruckMathfRotMatrixRPHNoTrans1;
    case kTowTruckTransformed1:
        goto towTruckTransformed1;
    case kTowTruckMathfAddVector1:
        goto towTruckMathfAddVector1;
    case kTowTruckBoundFAngle1:
        goto towTruckBoundFAngle1;
    case kTowTruckMathfSetFVector:
        goto towTruckMathfSetFVector;
    case kTowTruckMathfRotMatrixRPH:
        goto towTruckMathfRotMatrixRPH;
    case kTowTruckTransformed2:
        goto towTruckTransformed2;
    case kTowTruckMathfAddVector2:
        goto towTruckMathfAddVector2;
    case kTowTruckSmoothEasyIn1:
        goto towTruckSmoothEasyIn1;
    case kTowTruckSmoothEasyIn2:
        goto towTruckSmoothEasyIn2;
    case kTowTruckSmoothEasyIn3:
        goto towTruckSmoothEasyIn3;
    case kTowTruckTransformed3:
        goto towTruckTransformed3;
    case kTowTruckMathfAddVector3:
        goto towTruckMathfAddVector3;
    case kTowTruckLower:
        goto towTruckLower;
    case kTowTruckBoundFAngle2:
        goto towTruckBoundFAngle2;
    case kTowTruckLowered:
        goto towTruckLowered;
    case kTowTruckMathfRotMatrixRPHNoTrans2:
        goto towTruckMathfRotMatrixRPHNoTrans2;
    case kTowTruckAnimationIsRunning:
        goto towTruckAnimationIsRunning;
    case kTowTruckAnimationGetCurrentFrame:
        goto towTruckAnimationGetCurrentFrame;
    case kTowTruckHookStopped:
        goto towTruckHookStopped;
    case kTowTruckEase:
        goto towTruckEase;
    case kTowTruckSmoothEasyIn4:
        goto towTruckSmoothEasyIn4;
    case kTowTruckSmoothEasyIn5:
        goto towTruckSmoothEasyIn5;
    case kTowTruckSmoothEasyIn6:
        goto towTruckSmoothEasyIn6;
    case kTowTruckTransformed4:
        goto towTruckTransformed4;
    case kTowTruckMathfAddVector4:
        goto towTruckMathfAddVector4;
    case kDump:
        goto dump;
    case kDumpTime:
        goto dumpTime;
    case kDumpRock:
        goto dumpRock;
    case kDumpTransformed1:
        goto dumpTransformed1;
    case kDumpBackRock:
        goto dumpBackRock;
    case kDumpTransformed2:
        goto dumpTransformed2;
    case kDumpRockPlace:
        goto dumpRockPlace;
    case kDumpTransformed3:
        goto dumpTransformed3;
    case kDumpMathfAddVector:
        goto dumpMathfAddVector;
    case kDumpCreated:
        goto dumpCreated;
    case kDumpAnimationPause:
        goto dumpAnimationPause;
    case kDumpAnimationSetToFrame1:
        goto dumpAnimationSetToFrame1;
    case kDumpGetWeaponMapping:
        goto dumpGetWeaponMapping;
    case kDumpAnimationSetToFrame2:
        goto dumpAnimationSetToFrame2;
    case kDumpStartAnimation:
        goto dumpStartAnimation;
    case kDumpDecremented:
        goto dumpDecremented;
    case kGrim:
        goto grim;
    case kGrimMathfSetFVector:
        goto grimMathfSetFVector;
    case kGrimTransformed1:
        goto grimTransformed1;
    case kGrimMathfAddVector1:
        goto grimMathfAddVector1;
    case kGrimOther:
        goto grimOther;
    case kGrimTransformed2:
        goto grimTransformed2;
    case kGrimMathfAddVector2:
        goto grimMathfAddVector2;
    case kGrimCreate:
        goto grimCreate;
    case kGrimCreated:
        goto grimCreated;
    case kGrimTimer:
        goto grimTimer;
    case kGrimAnimationStart:
        goto grimAnimationStart;
    case kDecrementTail:
        goto decrementTail;
    case kGrimDecremented:
        goto grimDecremented;
    case kTankcar:
        goto tankcar;
    case kTankcarMemset:
        goto tankcarMemset;
    case kTankcarMathfRandf1:
        goto tankcarMathfRandf1;
    case kTankcarUpdateTankCarTorchSound:
        goto tankcarUpdateTankCarTorchSound;
    case kTankcarLocked:
        goto tankcarLocked;
    case kTankcarParticleKillFx1:
        goto tankcarParticleKillFx1;
    case kTankcarParticleKillFx2:
        goto tankcarParticleKillFx2;
    case kTankcarTarget:
        goto tankcarTarget;
    case kTankcarMathfManhatDist2D:
        goto tankcarMathfManhatDist2D;
    case kTankcarMathfPitchFromPointToPoint:
        goto tankcarMathfPitchFromPointToPoint;
    case kTankcarPitchUp:
        goto tankcarPitchUp;
    case kTankcarPitchBound:
        goto tankcarPitchBound;
    case kTankcarAim:
        goto tankcarAim;
    case kTankcarMathfRotMatrixPH:
        goto tankcarMathfRotMatrixPH;
    case kTankcarTransformed1:
        goto tankcarTransformed1;
    case kTankcarMathfAddVector1:
        goto tankcarMathfAddVector1;
    case kTankcarNoTarget:
        goto tankcarNoTarget;
    case kTankcarAhead:
        goto tankcarAhead;
    case kTankcarTransformed2:
        goto tankcarTransformed2;
    case kTankcarMathfAddVector2:
        goto tankcarMathfAddVector2;
    case kTankcarLos:
        goto tankcarLos;
    case kTankcarHdLosCsTest:
        goto tankcarHdLosCsTest;
    case kTankcarMathfMatrixFromNormal:
        goto tankcarMathfMatrixFromNormal;
    case kTankcarIsInteractiveAVehicle1:
        goto tankcarIsInteractiveAVehicle1;
    case kTankcarMathfCopyVector:
        goto tankcarMathfCopyVector;
    case kTankcarMathfRandf2:
        goto tankcarMathfRandf2;
    case kTankcarMathfRandf3:
        goto tankcarMathfRandf3;
    case kTankcarMathfRandf4:
        goto tankcarMathfRandf4;
    case kTankcarHitWorld:
        goto tankcarHitWorld;
    case kTankcarMathfRandf5:
        goto tankcarMathfRandf5;
    case kTankcarMathfRandf6:
        goto tankcarMathfRandf6;
    case kTankcarMathfRandf7:
        goto tankcarMathfRandf7;
    case kTankcarFlame:
        goto tankcarFlame;
    case kTankcarMathfRand1:
        goto tankcarMathfRand1;
    case kTankcarParticleCreateFx:
        goto tankcarParticleCreateFx;
    case kTankcarTruncate:
        goto tankcarTruncate;
    case kTankcarParticleTruncateFlameThrower:
        goto tankcarParticleTruncateFlameThrower;
    case kTankcarMathfRand2:
        goto tankcarMathfRand2;
    case kTankcarInitTakeHitInfo:
        goto tankcarInitTakeHitInfo;
    case kTankcarMathfSetFVector:
        goto tankcarMathfSetFVector;
    case kTankcarTransformed3:
        goto tankcarTransformed3;
    case kTankcarDispatchHit:
        goto tankcarDispatchHit;
    case kTankcarIsInteractiveAVehicle2:
        goto tankcarIsInteractiveAVehicle2;
    case kTankcarSetCarOnFire:
        goto tankcarSetCarOnFire;
    case kTankcarSpark:
        goto tankcarSpark;
    case kTankcarMathfRand3:
        goto tankcarMathfRand3;
    case kTankcarCreated:
        goto tankcarCreated;
    case kTankcarClear:
        goto tankcarClear;
    case kTankcarParticleKillFx3:
        goto tankcarParticleKillFx3;
    case kTankcarTimer:
        goto tankcarTimer;
    case kTankcarTimerCheck:
        goto tankcarTimerCheck;
    case kTankcarParticleKillFx4:
        goto tankcarParticleKillFx4;
    case kTankcarParticleKillFx5:
        goto tankcarParticleKillFx5;
    case kTankcarDecremented:
        goto tankcarDecremented;
    case kTankcarTerminateTankCarTorchSound:
        goto tankcarTerminateTankCarTorchSound;
    case kMinion:
        goto minion;
    case kMinionGetClosestCar:
        goto minionGetClosestCar;
    case kMinionParticleKillFx1:
        goto minionParticleKillFx1;
    case kMinionParticleKillFx2:
        goto minionParticleKillFx2;
    case kMinionTarget:
        goto minionTarget;
    case kMinionMathfManhatDist1:
        goto minionMathfManhatDist1;
    case kMinionArena:
        goto minionArena;
    case kMinionArenaPoint:
        goto minionArenaPoint;
    case kMinionMathfManhatDist2:
        goto minionMathfManhatDist2;
    case kMinionPointKept:
        goto minionPointKept;
    case kMinionAim:
        goto minionAim;
    case kMinionMathfRPHFromMatrix:
        goto minionMathfRPHFromMatrix;
    case kMinionBoundFAngle:
        goto minionBoundFAngle;
    case kMinionMathfRotMatrixRPH:
        goto minionMathfRotMatrixRPH;
    case kMinionTransformed1:
        goto minionTransformed1;
    case kMinionMathfAddVector1:
        goto minionMathfAddVector1;
    case kMinionMathfMulMatrix:
        goto minionMathfMulMatrix;
    case kMinionTransformed2:
        goto minionTransformed2;
    case kMinionMathfAddVector2:
        goto minionMathfAddVector2;
    case kMinionMathfRotationFromPointToPoint:
        goto minionMathfRotationFromPointToPoint;
    case kMinionPitch:
        goto minionPitch;
    case kMinionMathfRotMatrixPH:
        goto minionMathfRotMatrixPH;
    case kMinionMathfManhatDist3:
        goto minionMathfManhatDist3;
    case kMinionUpdateMinionTorchSound:
        goto minionUpdateMinionTorchSound;
    case kMinionTransformed3:
        goto minionTransformed3;
    case kMinionMathfAddVector3:
        goto minionMathfAddVector3;
    case kMinionHdLosCsTest:
        goto minionHdLosCsTest;
    case kMinionMathfMatrixFromNormal:
        goto minionMathfMatrixFromNormal;
    case kMinionIsInteractiveAVehicle1:
        goto minionIsInteractiveAVehicle1;
    case kMinionMathfCopyVector1:
        goto minionMathfCopyVector1;
    case kMinionMathfRandf1:
        goto minionMathfRandf1;
    case kMinionMathfRandf2:
        goto minionMathfRandf2;
    case kMinionMathfRandf3:
        goto minionMathfRandf3;
    case kMinionHitWorld:
        goto minionHitWorld;
    case kMinionMathfRandf4:
        goto minionMathfRandf4;
    case kMinionMathfRandf5:
        goto minionMathfRandf5;
    case kMinionMathfRandf6:
        goto minionMathfRandf6;
    case kMinionFlame:
        goto minionFlame;
    case kMinionMathfRand1:
        goto minionMathfRand1;
    case kMinionParticleCreateFx:
        goto minionParticleCreateFx;
    case kMinionTruncate:
        goto minionTruncate;
    case kMinionParticleTruncateFlameThrower:
        goto minionParticleTruncateFlameThrower;
    case kMinionMathfRand2:
        goto minionMathfRand2;
    case kMinionInitTakeHitInfo:
        goto minionInitTakeHitInfo;
    case kMinionMathfSetFVector:
        goto minionMathfSetFVector;
    case kMinionTransformed4:
        goto minionTransformed4;
    case kMinionDispatchHit:
        goto minionDispatchHit;
    case kMinionIsInteractiveAVehicle2:
        goto minionIsInteractiveAVehicle2;
    case kMinionSetCarOnFire:
        goto minionSetCarOnFire;
    case kMinionClear:
        goto minionClear;
    case kMinionParticleKillFx3:
        goto minionParticleKillFx3;
    case kMinionFar:
        goto minionFar;
    case kMinionTimerGetFieldsLastFrame:
        goto minionTimerGetFieldsLastFrame;
    case kMinionMathfRand3:
        goto minionMathfRand3;
    case kMinionMathfCopyVector2:
        goto minionMathfCopyVector2;
    case kMinionMathfCopyVector3:
        goto minionMathfCopyVector3;
    case kMinionCreated:
        goto minionCreated;
    case kMinionMathfCopyVector4:
        goto minionMathfCopyVector4;
    case kMinionTimer:
        goto minionTimer;
    case kMinionParticleKillFx4:
        goto minionParticleKillFx4;
    case kMinionParticleKillFx5:
        goto minionParticleKillFx5;
    case kMinionMathfCopyVector5:
        goto minionMathfCopyVector5;
    case kMinionDecremented:
        goto minionDecremented;
    case kMinionTerminateMinionTorchSound:
        goto minionTerminateMinionTorchSound;
    case kTanker:
        goto tanker;
    case kTankerGetClosestCar:
        goto tankerGetClosestCar;
    case kTankerParticleKillFx1:
        goto tankerParticleKillFx1;
    case kTankerParticleKillFx2:
        goto tankerParticleKillFx2;
    case kTankerTarget:
        goto tankerTarget;
    case kTankerMathfRPHFromMatrix:
        goto tankerMathfRPHFromMatrix;
    case kTankerBoundFAngle:
        goto tankerBoundFAngle;
    case kTankerMathfRotMatrixRPH:
        goto tankerMathfRotMatrixRPH;
    case kTankerTransformed1:
        goto tankerTransformed1;
    case kTankerMathfAddVector1:
        goto tankerMathfAddVector1;
    case kTankerMathfMulMatrix:
        goto tankerMathfMulMatrix;
    case kTankerTransformed2:
        goto tankerTransformed2;
    case kTankerMathfAddVector2:
        goto tankerMathfAddVector2;
    case kTankerMathfRotationFromPointToPoint:
        goto tankerMathfRotationFromPointToPoint;
    case kTankerPitch:
        goto tankerPitch;
    case kTankerMathfRotMatrixPH:
        goto tankerMathfRotMatrixPH;
    case kTankerUpdateTankerTorchSound:
        goto tankerUpdateTankerTorchSound;
    case kTankerTransformed3:
        goto tankerTransformed3;
    case kTankerMathfAddVector3:
        goto tankerMathfAddVector3;
    case kTankerHdLosCsTest:
        goto tankerHdLosCsTest;
    case kTankerMathfMatrixFromNormal:
        goto tankerMathfMatrixFromNormal;
    case kTankerIsInteractiveAVehicle1:
        goto tankerIsInteractiveAVehicle1;
    case kTankerMathfCopyVector1:
        goto tankerMathfCopyVector1;
    case kTankerMathfRandf1:
        goto tankerMathfRandf1;
    case kTankerMathfRandf2:
        goto tankerMathfRandf2;
    case kTankerMathfRandf3:
        goto tankerMathfRandf3;
    case kTankerHitWorld:
        goto tankerHitWorld;
    case kTankerMathfRandf4:
        goto tankerMathfRandf4;
    case kTankerMathfRandf5:
        goto tankerMathfRandf5;
    case kTankerMathfRandf6:
        goto tankerMathfRandf6;
    case kTankerFlame:
        goto tankerFlame;
    case kTankerParticleCreateFx:
        goto tankerParticleCreateFx;
    case kTankerParticleTruncateFlameThrower:
        goto tankerParticleTruncateFlameThrower;
    case kTankerInitTakeHitInfo:
        goto tankerInitTakeHitInfo;
    case kTankerMathfRand:
        goto tankerMathfRand;
    case kTankerMathfSubVector:
        goto tankerMathfSubVector;
    case kTankerMathfSetFVector:
        goto tankerMathfSetFVector;
    case kTankerDispatchHit:
        goto tankerDispatchHit;
    case kTankerIsInteractiveAVehicle2:
        goto tankerIsInteractiveAVehicle2;
    case kTankerSetCarOnFire:
        goto tankerSetCarOnFire;
    case kTankerClear:
        goto tankerClear;
    case kTankerParticleKillFx3:
        goto tankerParticleKillFx3;
    case kTankerTimer:
        goto tankerTimer;
    case kTankerTimerCheck:
        goto tankerTimerCheck;
    case kTankerParticleKillFx4:
        goto tankerParticleKillFx4;
    case kTankerParticleKillFx5:
        goto tankerParticleKillFx5;
    case kTankerMathfCopyVector2:
        goto tankerMathfCopyVector2;
    case kTankerDecremented:
        goto tankerDecremented;
    case kExitRestoreRa:
        goto exitRestoreRa;
    case kRestoreFp:
        goto restoreFp;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x230, {{s3, 0x1a0}, {s2, 0x190}, {ra, 0x200}, {fp, 0x1f0}, {s7, 0x1e0}, {s6, 0x1d0}, {s5, 0x1c0}, {s4, 0x1b0}, {s1, 0x180}, {s0, 0x170}});
    {
        const uint64_t vehicle12 = call.reg64(a1);
        const uint64_t launcher = call.reg64(a0);
        as<LauncherUpdateSpecialFrame>(call.sp())->savedF22 = f[22];
        as<LauncherUpdateSpecialFrame>(call.sp())->savedF21 = f[21];
        as<LauncherUpdateSpecialFrame>(call.sp())->savedF20 = f[20];
        const uint32_t specialTimer = as<Launcher>(static_cast<uint32_t>(launcher))->specialTimer;
        const uint32_t frameTime = as<Vehicle>(static_cast<uint32_t>(vehicle12))->frameTime;
        specialTimer3 = specialTimer - frameTime;
        as<Launcher>(static_cast<uint32_t>(launcher))->specialTimer = specialTimer3;
        call.leave(v0, specialTimer3);
        call.leave(v1, frameTime);
        call.leave64(s2, launcher);
        launcherSaved = call.reg(s2);
        call.leave64(s3, vehicle12);
        vehicle12Saved = call.reg(s3);
    }
    if (static_cast<int64_t>(wide(specialTimer3)) <= 0)
    {
        as<Launcher>(launcherSaved)->specialActive = 0;
    }
kindDispatch:
    call.leave(v1, as<Vehicle>(vehicle12Saved)->vehicleKind);
    {
        const bool c = call.reg64(v1) == 0x140ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 321);
        if (c)
            goto grim;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xc0);
        if (c)
            goto kindOver140;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 193);
        if (c)
            goto sweettooth;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x60);
        if (c)
            goto kindC0To140;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0xa0);
        if (c)
            goto copSuv;
    }
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == call.reg64(v0))
        goto derby;
    call.leave64(fp, as<LauncherUpdateSpecialFrame>(call.sp())->savedFp);
    goto restore;
kindC0To140:
    {
        const bool c = call.reg64(v1) == 0x100ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 257);
        if (c)
            goto towTruck;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xe0);
        if (!c)
        {
            call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
            if (call.reg64(v1) == call.reg64(v0))
                goto hal;
            call.leave64(fp, as<LauncherUpdateSpecialFrame>(call.sp())->savedFp);
            goto restore;
        }
    }
kind120Test:
    call.leave(v0, 0x120);
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 0x120ull)
        goto hearse;
    call.leave64(fp, as<LauncherUpdateSpecialFrame>(call.sp())->savedFp);
    goto restore;
kindOver140:
    {
        const bool c = call.reg64(v1) == 0x1a0ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 417);
        if (c)
            goto semi;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x160);
        if (c)
            goto kindOver1a0;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x180);
        if (c)
            goto axle;
    }
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == call.reg64(v0))
        goto tankcar;
    call.leave64(fp, as<LauncherUpdateSpecialFrame>(call.sp())->savedFp);
    goto restore;
kindOver1a0:
    {
        const bool c = call.reg64(v1) == 0x1e0ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 481);
        if (c)
            goto minion;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1c0);
        if (!c)
        {
            call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
            if (call.reg64(v1) == call.reg64(v0))
                goto dump;
            call.leave64(fp, as<LauncherUpdateSpecialFrame>(call.sp())->savedFp);
            goto restore;
        }
    }
kind220Test:
    call.leave(v0, 0x220);
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 0x220ull)
        goto tanker;
    call.leave64(fp, as<LauncherUpdateSpecialFrame>(call.sp())->savedFp);
    goto restore;
copSuv:
    {
        const uint32_t specialShotDelay = as<Launcher>(launcherSaved)->specialShotDelay;
        const uint32_t frameTime2 = as<Vehicle>(vehicle12Saved)->frameTime;
        specialShotDelay6 = specialShotDelay - frameTime2;
        as<Launcher>(launcherSaved)->specialShotDelay = specialShotDelay6;
        call.leave(v0, specialShotDelay6);
        call.leave(v1, frameTime2);
    }
    if (static_cast<int64_t>(wide(specialShotDelay6)) > 0)
        goto copSuvActivateSUVMachineGunSound;
    {
        const uint32_t cs = as<Vehicle>(vehicle12Saved)->cs;
        // copOriginToRot;
        const uint64_t a2Value = call.reg64(sp);
        const uint32_t a0Value2 = cs + 0x20;
        const uint32_t s1Value = launcherSaved + 0x620;
        call.leave(a0, a0Value2);
        call.leave(a1, sym::copOriginToRot.address);
        call.leave64(a2, a2Value);
        call.leave(s1, s1Value);
    }
    if (call.callGuest(8, kTransform, kCopSuvTransformed1)) return;
copSuvTransformed1:
    call.move(s5, s1);
    call.move(a0, s1);
    call.leave(a1, vehicle12Saved + 0x1d0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kCopSuvMathfAddVector1)) return;
copSuvMathfAddVector1:
    {
        const uint32_t cs2 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t s4Value = call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch30);
        f[1] = as<Launcher>(launcherSaved)->turretAngleX;
        f[0] = as<HierCsPool>(cs2)->pitch;
        f[2] = as<Launcher>(launcherSaved)->turretAngleY;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        f[3] = as<Launcher>(launcherSaved)->turretAngleZ;
        as<LauncherUpdateSpecialFrame>(call.sp())->scratch30 = f[1];
        f[0] = as<HierCsPool>(cs2)->roll;
        f[2] = bozo::fadd(ctx, f[2], f[0]);
        as<LauncherUpdateSpecialFrame>(call.sp())->scratch34 = f[2];
        f[0] = as<HierCsPool>(cs2)->yaw;
        f[3] = bozo::fadd(ctx, f[3], f[0]);
        as<LauncherUpdateSpecialFrame>(call.sp())->scratch38 = f[3];
        call.leave(v0, cs2);
        call.leave(a0, s4Value);
        call.leave(s4, s4Value);
    }
    if (call.callGuest(8, kBoundFAngle, kCopSuvBoundFAngle1)) return;
copSuvBoundFAngle1:
    call.leave(a0, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch34));
    if (call.callGuest(8, kBoundFAngle, kCopSuvBoundFAngle2)) return;
copSuvBoundFAngle2:
    call.leave(a0, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch38));
    if (call.callGuest(8, kBoundFAngle, kCopSuvBoundFAngle3)) return;
copSuvBoundFAngle3:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbyFrontLow));
    call.move(a1, s4);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kCopSuvMathfRotMatrixRPH)) return;
copSuvMathfRotMatrixRPH:
    {
        const uint64_t s0Value = call.reg64(s0);
        // copRotToGunTip;
        const uint64_t a2Value2 = call.reg64(sp);
        call.leave64(a0, s0Value);
        call.leave(a1, sym::copRotToGunTip.address);
        call.leave64(a2, a2Value2);
    }
    if (call.callGuest(8, kTransform, kCopSuvTransformed2)) return;
copSuvTransformed2:
    call.move(a0, s1);
    call.move(a1, s1);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kCopSuvMathfAddVector2)) return;
copSuvMathfAddVector2:
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value3 = game + 0x1b0000u;
        level = fieldAt<&TheGame::level>(v0Value3 + 0x3db0);
        call.leave(v0, v0Value3);
        call.leave(v1, level);
        call.leave(a0, 0x14);
        call.leave(a1, game);
    }
    if (wide(level) != 0x14ull)
    {
        call.leave(a2, as<Launcher>(launcherSaved)->specialTarget);
        goto copSuvAimPoint;
    }
    {
        const uint64_t v0Value4 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value5 = call.reg(a1) + static_cast<uint32_t>(v0Value4);
        v1Value = call.read<uint32_t>(v0Value5 + 0x3430);
        call.leave(v0, v0Value5);
        call.leave(v1, v1Value);
        call.leave(a0, 3);
    }
    if (wide(v1Value) != 3ull)
    {
        call.leave(a2, as<Launcher>(launcherSaved)->specialTarget);
        goto copSuvAimPoint;
    }
    {
        const uint32_t a2Value3 = as<Vehicle>(call.reg(v0) + 0x2d00)->testPoints[1].x;
        const uint64_t s1Value2 = call.reg64(s1);
        const uint64_t s4Value2 = call.reg64(s4);
        const uint32_t a2Value4 = a2Value3 + 0x10;
        call.leave64(a0, s4Value2);
        call.leave64(a1, s1Value2);
        call.leave(a2, a2Value4);
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kCopSuvMathfRotationFromPointToPoint1)) return;
copSuvMathfRotationFromPointToPoint1:
    call.leave(s1, call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow));
    goto copSuvAimed;
copSuvAimPoint:
    call.move(a1, s5);
    if (call.reg64(a2) != 0)
    {
        call.leave(a2, call.reg(a2) + 0x1d0);
        call.move(a0, s4);
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kCopSuvMathfRotationFromPointToPoint2)) return;
    }
copSuvMathfRotationFromPointToPoint2:
    call.leave(s1, call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow));
copSuvAimed:
    {
        const uint32_t cs3 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t s1Value3 = call.reg64(s1);
        const uint32_t a1Value2 = cs3 + 0x60;
        call.leave64(a0, s1Value3);
        call.leave(a1, a1Value2);
        call.leave64(s0, s1Value3);
    }
    if (call.callGuest(8, kMathfCopyVector, kCopSuvMathfCopyVector1)) return;
copSuvMathfCopyVector1:
    {
        const uint32_t cs4 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t s4Value3 = call.reg64(s4);
        const uint32_t a0Value3 = cs4 + 0x60;
        call.leave(a0, a0Value3);
        call.leave64(a1, s4Value3);
    }
    if (call.callGuest(8, kMathfCopyVector, kCopSuvMathfCopyVector2)) return;
copSuvMathfCopyVector2:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t v0Value6 = game2 + 0x1b0000u;
        level2 = fieldAt<&TheGame::level>(v0Value6 + 0x3db0);
        call.leave(v0, v0Value6);
        call.leave(v1, level2);
        call.leave(a2, game2);
    }
    {
        const bool c = wide(level2) != 0x14ull;
        call.leave(a0, 0x190000);
        if (c)
            goto copSuvShotNoTarget;
    }
    {
        const uint64_t v0Value7 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value8 = call.reg(a2) + static_cast<uint32_t>(v0Value7);
        v1Value2 = call.read<uint32_t>(v0Value8 + 0x3430);
        call.leave(v0, v0Value8);
        call.leave(v1, v1Value2);
    }
    {
        const bool c = wide(v1Value2) != 3ull;
        call.leave(a0, 0x190000);
        if (c)
            goto copSuvShotNoTarget;
    }
    {
        const uint32_t t0Value = as<Vehicle>(call.reg(v0) + 0x2d00)->testPoints[1].x;
        const uint64_t a0Value4 = call.reg64(a0) | 0xc20ull;
        const uint32_t specialTarget = as<Launcher>(launcherSaved)->specialTarget;
        const uint32_t a0Value5 = call.reg(a2) + static_cast<uint32_t>(a0Value4);
        const uint32_t t0Value2 = t0Value + 0x10;
        const uint64_t s3Value = call.reg64(s3);
        call.leave(a0, a0Value5);
        call.leave(a1, 0x13);
        call.leave64(a2, s3Value);
        call.leave(a3, specialTarget);
        call.leave(t0, t0Value2);
    }
    if (call.callGuest(8, kWeaponsCreateWeapon, kCopSuvCreated1)) return;
copSuvCreated1:
    call.leave(a0, as<Vehicle>(vehicle12Saved)->cs);
    goto copSuvShotDone;
copSuvShotNoTarget:
    {
        const uint32_t specialTarget2 = as<Launcher>(launcherSaved)->specialTarget;
        const uint64_t a0Value6 = call.reg64(a0) | 0xc20ull;
        const uint32_t a0Value7 = call.reg(a2) + static_cast<uint32_t>(a0Value6);
        const uint64_t s3Value2 = call.reg64(s3);
        call.leave(a0, a0Value7);
        call.leave(a1, 0x13);
        call.leave64(a2, s3Value2);
        call.leave(a3, specialTarget2);
        call.leave(t0, 0);
    }
    if (call.callGuest(8, kWeaponsCreateWeapon, kCopSuvCreated2)) return;
copSuvCreated2:
    call.leave(a0, as<Vehicle>(vehicle12Saved)->cs);
copSuvShotDone:
    call.move(a1, s0);
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfCopyVector, kCopSuvMathfCopyVector3)) return;
copSuvMathfCopyVector3:
    {
        const uint64_t s3Value3 = call.reg64(s3);
        as<Launcher>(launcherSaved)->specialShotDelay = 0xau;
        call.leave(v0, 0xa);
        call.leave64(a0, s3Value3);
    }
    if (call.callGuest(8, kActivateSUVMachineGunSound, kCopSuvActivateSUVMachineGunSound)) return;
copSuvActivateSUVMachineGunSound:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto restoreFp;
    as<Launcher>(launcherSaved)->fireTimer = 0;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle12Saved)->flags488Byte4)));
    call.leave(a0, sdata->game);
    if (call.reg64(v0) == 0)
    {
        call.move(a1, s3);
        call.leave(a2, 1);
        if (call.callGuest(8, kDecrementWeaponCount, kCopSuvDecremented)) return;
    }
copSuvDecremented:
    call.leave(a0, launcherSaved + 0x6e0);
    if (call.callGuest(8, kStopLaserSound, kCopSuvStopLaserSound)) return;
copSuvStopLaserSound:
    {
        f[12] = 0x40000000u;
        const uint64_t s2Value = call.reg64(s2);
        const uint64_t s3Value4 = call.reg64(s3);
        call.leave(at, 0x40000000);
        call.leave64(a0, s2Value);
        call.leave64(a1, s3Value4);
        call.leave(a2, 1);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kReverseAnimation, kCopSuvReverseAnimation)) return;
copSuvReverseAnimation:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
hearse:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    call.move(a0, s2);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateHearse, kHearseUpdateHearse)) return;
hearseUpdateHearse:
    {
        const uint32_t specialShotDelay2 = as<Launcher>(launcherSaved)->specialShotDelay;
        const uint32_t frameTime3 = as<Vehicle>(vehicle12Saved)->frameTime;
        specialShotDelay7 = specialShotDelay2 - frameTime3;
        as<Launcher>(launcherSaved)->specialShotDelay = specialShotDelay7;
        call.leave(v0, specialShotDelay7);
        call.leave(v1, frameTime3);
    }
    if (static_cast<int64_t>(wide(specialShotDelay7)) > 0)
        goto hearseActivateSUVMachineGunSound;
    call.leave(v0, as<Launcher>(launcherSaved)->specialPhase);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, as<Launcher>(launcherSaved)->specialTimer);
        goto hearseTimer;
    }
    {
        const uint32_t cs5 = as<Vehicle>(vehicle12Saved)->cs;
        // hearseOriginToRot;
        const uint64_t a2Value5 = call.reg64(sp);
        const uint32_t a0Value8 = cs5 + 0x20;
        const uint32_t s1Value4 = launcherSaved + 0x620;
        call.leave(a0, a0Value8);
        call.leave(a1, sym::hearseOriginToRot.address);
        call.leave64(a2, a2Value5);
        call.leave(s1, s1Value4);
    }
    if (call.callGuest(8, kTransform, kHearseTransformed1)) return;
hearseTransformed1:
    call.move(a0, s1);
    call.leave(a1, vehicle12Saved + 0x1d0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kHearseMathfAddVector1)) return;
hearseMathfAddVector1:
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicle12Saved)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t s4Value4 = call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow);
        f[1] = as<Launcher>(launcherSaved)->turretAngleX;
        f[0] = as<HierCsPool>(hierCsPool)->pitch;
        f[2] = as<Launcher>(launcherSaved)->turretAngleY;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        f[3] = as<Launcher>(launcherSaved)->turretAngleZ;
        as<LauncherUpdateSpecialFrame>(call.sp())->scratch20 = f[1];
        f[0] = as<HierCsPool>(hierCsPool)->roll;
        f[2] = bozo::fadd(ctx, f[2], f[0]);
        as<LauncherUpdateSpecialFrame>(call.sp())->scratch24 = f[2];
        f[0] = as<HierCsPool>(hierCsPool)->yaw;
        f[3] = bozo::fadd(ctx, f[3], f[0]);
        as<LauncherUpdateSpecialFrame>(call.sp())->scratch28 = f[3];
        call.leave(v0, hierCsPool);
        call.leave(a0, s4Value4);
        call.leave(s4, s4Value4);
    }
    if (call.callGuest(8, kBoundFAngle, kHearseBoundFAngle1)) return;
hearseBoundFAngle1:
    call.leave(a0, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch24));
    if (call.callGuest(8, kBoundFAngle, kHearseBoundFAngle2)) return;
hearseBoundFAngle2:
    call.leave(a0, call.sp() + offsetof(LauncherUpdateSpecialFrame, constHigh));
    if (call.callGuest(8, kBoundFAngle, kHearseBoundFAngle3)) return;
hearseBoundFAngle3:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch30));
    call.move(a1, s4);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kHearseMathfRotMatrixRPH)) return;
hearseMathfRotMatrixRPH:
    {
        const uint64_t s0Value2 = call.reg64(s0);
        // hearseRotToGunTip;
        const uint64_t a2Value6 = call.reg64(sp);
        call.leave64(a0, s0Value2);
        call.leave(a1, sym::hearseRotToGunTip.address);
        call.leave64(a2, a2Value6);
    }
    if (call.callGuest(8, kTransform, kHearseTransformed2)) return;
hearseTransformed2:
    call.move(a0, s1);
    call.move(a1, s1);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kHearseMathfAddVector2)) return;
hearseMathfAddVector2:
    call.leave(a2, as<Launcher>(launcherSaved)->specialTarget);
    {
        const bool c = call.reg64(a2) == 0;
        call.leave(a2, call.reg(a2) + 0x1d0);
        if (!c)
        {
            call.move(a0, s4);
            call.move(a1, s1);
            if (call.callGuest(8, kMathfRotationFromPointToPoint, kHearseMathfRotationFromPointToPoint)) return;
        }
    }
hearseMathfRotationFromPointToPoint:
    {
        const uint32_t game3 = sdata->game;
        const uint64_t a0Value9 = 0x190000ull | 0xc20ull;
        const uint32_t specialTarget3 = as<Launcher>(launcherSaved)->specialTarget;
        const uint32_t ownerId = as<Vehicle>(vehicle12Saved)->ownerId;
        const uint32_t a0Value10 = game3 + static_cast<uint32_t>(a0Value9);
        const uint64_t s1Value5 = call.reg64(s1);
        const uint64_t s4Value5 = call.reg64(s4);
        const uint64_t s3Value5 = call.reg64(s3);
        call.leave(v0, game3);
        call.leave(a0, a0Value10);
        call.leave(a1, 0x13);
        call.leave64(a2, s3Value5);
        call.leave(a3, specialTarget3);
        call.leave64(t0, s1Value5);
        call.leave64(t1, s4Value5);
        call.leave(t2, ownerId);
    }
    if (call.callGuest(8, kCreateStaticWeapon, kHearseCreateStaticWeapon)) return;
hearseCreateStaticWeapon:
    {
        const uint64_t s3Value6 = call.reg64(s3);
        as<Launcher>(launcherSaved)->specialShotDelay = 8u;
        call.leave(v0, 8);
        call.leave64(a0, s3Value6);
    }
    if (call.callGuest(8, kActivateSUVMachineGunSound, kHearseActivateSUVMachineGunSound)) return;
hearseActivateSUVMachineGunSound:
    call.leave(v1, as<Launcher>(launcherSaved)->specialTimer);
hearseTimer:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 30);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            call.write<uint32_t>(launcherSaved + 0x284, call.reg(v0));
        }
    }
hearseTimerCheck:
    call.leave(a0, launcherSaved + 0x6e0);
    if (static_cast<int64_t>(call.reg64(v1)) > 0)
        goto hearseGunUpdate;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle12Saved)->flags488Byte4)));
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(launcherSaved + 0x284, 0);
        goto hearseSwitchOff;
    }
    call.leave(a0, sdata->game);
    call.move(a1, s3);
    call.leave(a2, 1);
    if (call.callGuest(8, kDecrementWeaponCount, kHearseDecremented)) return;
hearseDecremented:
    call.write<uint32_t>(launcherSaved + 0x284, 0);
hearseSwitchOff:
    call.leave(a1, 0);
    call.leave(a0, as<Launcher>(launcherSaved)->u_2f0);
    if (call.callGuest(8, kHierSetSwitch, kHearseHierSetSwitch)) return;
hearseHierSetSwitch:
    call.leave(a0, launcherSaved + 0x6e0);
hearseGunUpdate:
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateHearseMachineGunSpecial, kHearseUpdateHearseMachineGunSpecial)) return;
hearseUpdateHearseMachineGunSpecial:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
sweettooth:
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        const uint32_t specialShotDelay3 = as<Launcher>(launcherSaved)->specialShotDelay;
        const uint32_t frameTime4 = as<Vehicle>(vehicle12Saved)->frameTime;
        as<LauncherUpdateSpecialFrame>(call.sp())->target = 0;
        specialShotDelay5 = specialShotDelay3 - frameTime4;
        as<LauncherUpdateSpecialFrame>(call.sp())->lockPoint = 0;
        as<Launcher>(launcherSaved)->specialShotDelay = specialShotDelay5;
        call.leave(v0, specialShotDelay5);
        call.leave(v1, frameTime4);
    }
    if (static_cast<int64_t>(wide(specialShotDelay5)) > 0)
        goto sweettoothTimer;
    {
        const uint32_t cs6 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t a1Value3 = launcherSaved + 0x400;
        const uint64_t a2Value7 = call.reg64(sp);
        const uint32_t a0Value11 = cs6 + 0x20;
        call.leave(a0, a0Value11);
        call.leave(a1, a1Value3);
        call.leave64(a2, a2Value7);
    }
    if (call.callGuest(8, kTransform, kSweettoothTransformed)) return;
sweettoothTransformed:
    call.leave(a0, launcherSaved + 0x620);
    call.leave(a1, vehicle12Saved + 0x1d0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kSweettoothMathfAddVector)) return;
sweettoothMathfAddVector:
    f[12] = sdata->SWEETTOOTH_ZOOMIE_LOCK_ANGLE;
    call.move(a0, s2);
    call.move(a1, s3);
    call.leave(a2, call.sp() + offsetof(LauncherUpdateSpecialFrame, target));
    call.leave(a3, call.sp() + offsetof(LauncherUpdateSpecialFrame, lockPoint));
    if (call.callGuest(8, kGetLockOn, kSweettoothLocked)) return;
sweettoothLocked:
    {
        const uint32_t target2 = as<LauncherUpdateSpecialFrame>(call.sp())->target;
        const uint32_t lockPoint2 = as<LauncherUpdateSpecialFrame>(call.sp())->lockPoint;
        const uint32_t game4 = sdata->game;
        const uint64_t s3Value7 = call.reg64(s3);
        as<Launcher>(launcherSaved)->weaponVariant[13] = 1u;
        call.leave(v0, 1);
        call.leave(a0, game4);
        call.leave(a1, 0xd);
        call.leave64(a2, s3Value7);
        call.leave(a3, target2);
        call.leave(t0, lockPoint2);
    }
    if (call.callGuest(8, kGameCreateWeapon, kSweettoothCreated)) return;
sweettoothCreated:
    call.leave(v0, sdata->SKILL_ZOOMIE_LAUNCH_DELAY);
    as<Launcher>(launcherSaved)->weaponVariant[13] = 0;
    as<Launcher>(launcherSaved)->specialShotDelay = call.reg(v0);
sweettoothTimer:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto restoreFp;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle12Saved)->flags488Byte4)));
    call.leave(a0, sdata->game);
    if (call.reg64(v0) == 0)
    {
        call.move(a1, s3);
        call.leave(a2, 1);
        if (call.callGuest(8, kDecrementWeaponCount, kSweettoothDecremented)) return;
    }
sweettoothDecremented:
    call.leave(a0, launcherSaved + 0x91c);
    if (call.callGuest(8, kAnimationPause, kSweettoothAnimationPause)) return;
sweettoothAnimationPause:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
hal:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto exitRestoreRa;
    }
    call.leave(v1, as<Launcher>(launcherSaved)->weapon);
    call.leave(v0, 1);
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != 1ull)
        goto restoreFp;
    call.leave(v0, as<Launcher>(launcherSaved)->weaponAmmo[1]);
    call.move(a1, s3);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto restoreFp;
    {
        const uint32_t weaponDelay = as<Launcher>(launcherSaved)->weaponDelay[1];
        const uint64_t s2Value2 = call.reg64(s2);
        as<Launcher>(launcherSaved)->specialReadyFrames = 0;
        const uint32_t fireTimer = weaponDelay - 0x1;
        f[12] = 0x3f800000u;
        as<Launcher>(launcherSaved)->fireTimer = fireTimer;
        call.leave(at, 0x3f800000);
        call.leave(v0, fireTimer);
        call.leave64(a0, s2Value2);
        call.leave(a2, 1);
    }
    if (call.callGuest(8, kStartAnimation, kHalStartAnimation)) return;
halStartAnimation:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
derby:
    {
        const uint32_t weaponDelay2 = as<Launcher>(launcherSaved)->weaponDelay[1];
        specialTarget4 = as<Launcher>(launcherSaved)->specialTarget;
        as<Launcher>(launcherSaved)->fireTimer = weaponDelay2;
        as<Launcher>(launcherSaved)->fireBackward = 0;
        call.leave(v0, weaponDelay2);
        call.leave(s0, specialTarget4);
    }
    if (wide(specialTarget4) == 0)
        goto derbyPoint;
    call.leave(v0, as<Launcher>(launcherSaved)->derbyArcSide);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
        goto derbyTargetDistance;
    }
derbyTargetDistance:
    call.leave(a1, call.reg(s0) + 0x1d0);
    call.leave(a0, vehicle12Saved + 0x1d0);
    if (call.callGuest(8, kMathfManhatDist, kDerbyMathfManhatDist1)) return;
derbyMathfManhatDist1:
    f[1] = sdata->DERBY_ARC_DIST;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v1, 1);
    if (!bozo::fcond(ctx))
        goto derbyReload;
    {
        const uint32_t vehicle = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle Vehicle
        as<Launcher>(launcherSaved)->specialTimer = call.reg(v1);
        state = as<Vehicle>(vehicle12Saved)->state;
        as<Vehicle>(vehicle)->targeted = 0;
        as<Launcher>(launcherSaved)->specialTarget = 0;
        call.leave(v0, state);
        call.leave(a0, vehicle);
    }
    if (wide(state) != call.reg64(v1))
        goto derbyTargetDropped;
    call.leave(a0, sdata->game);
    call.leave(a1, 0x9f);
    call.leave(a3, as<Vehicle>(vehicle12Saved)->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kDerbyMessaged1)) return;
derbyMessaged1:
    call.leave(s0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyHaveTarget;
derbyPoint:
    call.leave(a1, as<Launcher>(launcherSaved)->specialAimCs);
    {
        const bool c = call.reg64(a1) == 0;
        call.leave(a1, call.reg(a1) + 0x10);
        if (c)
            goto derbyHaveTarget;
    }
    call.leave(a0, vehicle12Saved + 0x1d0);
    if (call.callGuest(8, kMathfManhatDist, kDerbyMathfManhatDist2)) return;
derbyMathfManhatDist2:
    call.leave(at, 0x44160000); // 600.0f
    f[1] = 0x44160000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto derbyReload;
    call.leave(v1, as<Vehicle>(vehicle12Saved)->state);
    as<Launcher>(launcherSaved)->specialTimer = call.reg(v0);
    as<Launcher>(launcherSaved)->specialAimCs = 0;
    if (call.reg64(v1) != call.reg64(v0))
        goto derbyReload;
    call.leave(a0, sdata->game);
    call.leave(a1, 0x9f);
    call.leave(a3, as<Vehicle>(vehicle12Saved)->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kDerbyMessaged2)) return;
derbyMessaged2:
    call.leave(s0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyHaveTarget;
derbyTargetDropped:
    call.leave(s0, 0);
    goto derbyHaveTarget;
derbyReload:
    call.leave(s0, as<Launcher>(launcherSaved)->specialTarget);
derbyHaveTarget:
    if (call.reg64(s0) != 0)
    {
        // type: s0 Vehicle
        call.leave(v0, as<Vehicle>(call.reg(s0))->cs);
        goto derbyStoreModel;
    }
    call.leave(v0, as<Launcher>(launcherSaved)->specialAimCs);
    call.leave(s1, vehicle12Saved + 0x1d0);
    if (call.reg64(v0) != 0)
        goto derbyClosestKept;
    as<Launcher>(launcherSaved)->derbyArcSide = 0;
    call.move(a0, s2);
    call.move(a1, s1);
    call.move(a2, s3);
    if (call.callGuest(8, kGetClosestCar, kDerbyGetClosestCar)) return;
derbyGetClosestCar:
    as<Launcher>(launcherSaved)->specialTarget = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto derbyReloadPoint;
    call.move(a0, s1);
    call.leave(a1, call.reg(v0) + 0x1d0);
    if (call.callGuest(8, kMathfManhatDist, kDerbyMathfManhatDist3)) return;
derbyMathfManhatDist3:
    f[1] = sdata->DERBY_ARC_DIST;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s0, as<Launcher>(launcherSaved)->specialTarget);
        goto derbyClosestKept;
    }
    as<Launcher>(launcherSaved)->specialTarget = 0;
derbyClosestKept:
    if (call.reg64(s0) == 0)
    {
        call.leave(s0, as<Launcher>(launcherSaved)->specialAimCs);
        // type: s0 HierCsPool
        goto derbyArc;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
derbyStoreModel:
    as<Launcher>(launcherSaved)->specialAimCs = call.reg(v0);
derbyReloadPoint:
    call.leave(s0, as<Launcher>(launcherSaved)->specialAimCs);
derbyArc:
    if (call.reg64(s0) == 0)
    {
        f[0] = as<Launcher>(launcherSaved)->derbyIdleArcAngle;
        goto derbyIdle;
    }
    call.leave(v1, as<Launcher>(launcherSaved)->derbyArcSide);
    call.leave(v0, 1);
    if (call.reg64(v1) == 0)
        goto derbyFront;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (!c)
        {
            {
                f[12] = 0;
                f[13] = 0x41100000u;
                const uint64_t a0Value12 = call.reg64(sp);
                call.leave(at, 0x41100000);
                call.leave64(a0, a0Value12);
            }
            goto derbySideOffset;
        }
    }
derbyDirection2:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 3);
        if (!c)
        {
            {
                f[12] = 0;
                f[13] = 0xc1100000u;
                const uint64_t a0Value13 = call.reg64(sp);
                call.leave(at, 0xc1100000u);
                call.leave64(a0, a0Value13);
            }
            goto derbySideOffset;
        }
    }
derbyDirection3:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto derbyDirection4;
    }
    {
        f[12] = 0xc0800000u;
        const uint64_t a0Value14 = call.reg64(sp);
        f[13] = 0;
        call.leave(at, 0xc0800000u);
        call.leave64(a0, a0Value14);
    }
derbySideOffset:
    f[14] = call.read<uint32_t>(0x4f8b50); // 0.538f
     if (call.callGuest(8, kMathfSetFVector, kDerbyMathfSetFVector1)) return;
derbyMathfSetFVector1:
    {
        const uint32_t cs7 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t s1Value6 = call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow);
        const uint64_t a1Value4 = call.reg64(sp);
        const uint32_t a0Value15 = cs7 + 0x20;
        call.leave(a0, a0Value15);
        call.leave64(a1, a1Value4);
        call.leave(a2, s1Value6);
        call.leave(s1, s1Value6);
    }
    if (call.callGuest(8, kTransform, kDerbyTransformed1)) return;
derbyTransformed1:
    call.move(a0, s1);
    call.leave(a1, vehicle12Saved + 0x1d0);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kDerbyMathfAddVector1)) return;
derbyMathfAddVector1:
    call.leave(a0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyArcTarget;
derbyDirection4:
    call.leave(s1, call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow));
    if (call.reg64(v1) != call.reg64(v0))
        goto derbyNoOffset;
    {
        f[12] = 0x40800000u;
        f[13] = 0;
        f[14] = call.read<uint32_t>(0x4f8b54); // 0.538f
        const uint64_t a0Value16 = call.reg64(sp);
        call.leave(at, 0x40800000);
        call.leave64(a0, a0Value16);
    }
    if (call.callGuest(8, kMathfSetFVector, kDerbyMathfSetFVector2)) return;
derbyMathfSetFVector2:
    {
        const uint32_t cs8 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t s1Value7 = call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow);
        const uint64_t a1Value5 = call.reg64(sp);
        const uint32_t a0Value17 = cs8 + 0x20;
        call.leave(a0, a0Value17);
        call.leave64(a1, a1Value5);
        call.leave(a2, s1Value7);
        call.leave(s1, s1Value7);
    }
    if (call.callGuest(8, kTransform, kDerbyTransformed2)) return;
derbyTransformed2:
    call.move(a0, s1);
    call.leave(a1, vehicle12Saved + 0x1d0);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kDerbyMathfAddVector2)) return;
derbyMathfAddVector2:
    call.leave(a0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyArcTarget;
derbyNoOffset:
    call.leave(a0, as<Launcher>(launcherSaved)->specialTarget);
derbyArcTarget:
    call.leave(v0, 0x1e0);
    if (call.reg64(a0) == 0)
        goto derbyArcPoint;
    // type: a0 Vehicle
    call.leave(v1, as<Vehicle>(call.reg(a0))->vehicleKind);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(s0, as<Launcher>(launcherSaved)->specialAimCs);
        goto derbyArcAtPoint;
    }
    call.leave(v1, as<Vehicle>(call.reg(a0))->state);
    call.leave(v0, 2);
    if (call.reg64(v1) != 2ull)
    {
        call.leave(s0, as<Launcher>(launcherSaved)->specialAimCs);
        goto derbyArcAtPoint;
    }
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch30));
    call.leave(a1, 0);
    call.move(a0, s0);
    call.leave(a2, 0x10);
    if (call.callGuest(8, kMemset, kDerbyMemset1)) return;
derbyMemset1:
    {
        const uint64_t derbyFrontLow2 = call.read<uint64_t>(0x4e0000u + 0x7110);
        const uint64_t derbyFrontHigh = call.read<uint64_t>(0x4e7110u + 8);
        const uint64_t derbyBackHigh = call.read<uint64_t>(0x4e7120u + 8);
        const uint64_t derbyBackLow2 = call.read<uint64_t>(0x4e0000u + 0x7120);
        const uint64_t derbySideALow2 = call.read<uint64_t>(0x4e0000u + 0x7130);
        const uint64_t a0Value18 = call.reg64(sp);
        const uint64_t derbySideAHigh2 = call.read<uint64_t>(0x4e7130u + 8);
        const uint64_t derbySideBLow3 = call.read<uint64_t>(0x4e0000u + 0x7140);
        const uint64_t derbySideBHigh2 = call.read<uint64_t>(0x4e7140u + 8);
        as<LauncherUpdateSpecialFrame>(call.sp())->derbyFrontLow = derbyFrontLow2;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbyFrontHigh = derbyFrontHigh;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbyBackLow = derbyBackLow2;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideALow = derbySideALow2;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideAHigh = derbySideAHigh2;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideBLow = derbySideBLow3;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideBHigh = derbySideBHigh2;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbyBackHigh = derbyBackHigh;
        const uint32_t vehicle2 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle2 Vehicle
        const uint32_t cs9 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t cs10 = as<Vehicle>(vehicle2)->cs;
        const uint32_t a1Value7 = cs9 + 0x10;
        const uint32_t a2Value9 = cs10 + 0x10;
        call.leave(v0, vehicle2);
        call.leave64(v1, derbyFrontHigh);
        call.leave64(a0, a0Value18);
        call.leave(a1, a1Value7);
        call.leave(a2, a2Value9);
        call.leave64(a3, derbySideBLow3);
        call.leave(t0, 0x4e0000);
        call.leave64(t1, derbySideBHigh2);
        call.leave64(t2, derbyBackLow2);
        call.leave(t3, 0x4e7140u);
        call.leave64(t4, derbyFrontLow2);
    }
    if (call.callGuest(8, kMathfSubVector, kDerbyMathfSubVector1)) return;
derbyMathfSubVector1:
    call.move(a0, sp);
    if (call.callGuest(8, kMathfHeadingFromVector, kDerbyMathfHeadingFromVector1)) return;
derbyMathfHeadingFromVector1:
    {
        const uint32_t vehicle3 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle3 Vehicle
        const uint32_t a0Value19 = call.sp() + offsetof(LauncherUpdateSpecialFrame, arcHeadingA);
        as<LauncherUpdateSpecialFrame>(call.sp())->arcHeadingA = f[0];
        const uint32_t hierCsPool2 = as<Vehicle>(vehicle3)->cs;
        // type: hierCsPool2 HierCsPool
        f[1] = as<HierCsPool>(hierCsPool2)->yaw;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherUpdateSpecialFrame>(call.sp())->arcHeadingA = f[0];
        call.leave(v0, hierCsPool2);
        call.leave(v1, vehicle3);
        call.leave(a0, a0Value19);
    }
    if (call.callGuest(8, kBoundFAngle, kDerbyBoundFAngle1)) return;
derbyBoundFAngle1:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->arcHeadingA;
    f[0] = call.read<uint32_t>(0x4f8b58); // 0.523599f
    f[2] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    f[3] = f[1];
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbyFrontLow));
        goto derbyArcOffset;
    }
derbyArcNotFront:
    f[0] = call.read<uint32_t>(0x4f8b5c); // 2.61799f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbyBackLow));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        goto derbyArcOffset;
    }
derbyArcNotBack:
    f[0] = call.read<uint32_t>(0x4f8b60); // -1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto derbyArcRight;
    f[0] = call.read<uint32_t>(0x4f8b64); // -2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbySideALow));
    if (!bozo::fcond(ctx))
        goto derbyArcRight;
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
derbyArcOffset:
    {
        const uint64_t s0Value3 = call.reg64(s0);
        // type: v0 Vehicle
        const uint32_t cs11 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t a0Value20 = cs11 + 0x20;
        call.leave(a0, a0Value20);
        call.leave64(a2, s0Value3);
    }
    if (call.callGuest(8, kTransform, kDerbyTransformed3)) return;
derbyTransformed3:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyArcPlace;
derbyArcRight:
    f[0] = call.read<uint32_t>(0x4f8b68); // 1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        goto derbyArcPlace;
    }
    f[0] = call.read<uint32_t>(0x4f8b6c); // 2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbySideBLow));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t vehicle4 = as<Launcher>(launcherSaved)->specialTarget;
            // type: vehicle4 Vehicle
            const uint64_t s0Value4 = call.reg64(s0);
            const uint32_t cs12 = as<Vehicle>(vehicle4)->cs;
            const uint32_t a0Value21 = cs12 + 0x20;
            call.leave(v0, vehicle4);
            call.leave(a0, a0Value21);
            call.leave64(a2, s0Value4);
        }
        if (call.callGuest(8, kTransform, kDerbyTransformed4)) return;
    }
derbyTransformed4:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
derbyArcPlace:
    {
        const uint64_t s0Value5 = call.reg64(s0);
        const uint64_t s0Value6 = call.reg64(s0);
        f[20] = 0;
        // type: v0 Vehicle
        const uint32_t cs13 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t a1Value8 = cs13 + 0x10;
        call.leave64(a0, s0Value5);
        call.leave(a1, a1Value8);
        call.leave64(a2, s0Value6);
    }
    if (call.callGuest(8, kMathfAddVector, kDerbyMathfAddVector3)) return;
derbyMathfAddVector3:
     goto derbyArcDraw;
derbyArcPoint:
    call.leave(s0, as<Launcher>(launcherSaved)->specialAimCs);
derbyArcAtPoint:
    f[20] = 0;
    call.leave(s0, call.reg(s0) + 0x10);
derbyArcDraw:
     if (call.callGuest(8, kRand, kDerbyF21d2281)) return;
derbyF21d2281:
    {
        const uint32_t purple_4fab98 = sdata->purple_4fab98;
        f[12] = f[20];
        f[13] = 0x40000000u;
        const uint64_t s1Value8 = call.reg64(s1);
        f[15] = call.read<uint32_t>(0x4f8b70); // 0.2f
        const uint64_t s0Value7 = call.reg64(s0);
        const uint64_t v0Value13 = call.reg64(v0);
        f[14] = f[12];
        call.leave(at, 0x40000000);
        call.leave64(a0, s1Value8);
        call.leave64(a1, s0Value7);
        call.leave(a2, purple_4fab98);
        call.leave(a3, purple_4fab98);
        call.leave(t0, 2);
        call.leave64(t1, v0Value13);
        call.leave(t2, 2);
    }
    if (call.callGuest(8, kParticleElectricArc, kDerbyParticleElectricArc1)) return;
derbyParticleElectricArc1:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
    goto derbyTimer;
derbyFront:
    call.leave(a0, as<Launcher>(launcherSaved)->specialTarget);
    // type: a0 Vehicle
    call.leave(v0, 0x1e0);
    if (call.reg64(a0) == 0)
        goto derbyFrontAtPoint;
    call.leave(v1, as<Vehicle>(call.reg(a0))->vehicleKind);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto derbyFrontAtPoint;
    }
    call.leave(v1, as<Vehicle>(call.reg(a0))->state);
    call.leave(s1, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch30));
    if (call.reg64(v1) != call.reg64(v0))
        goto derbyFrontAtPoint;
    call.leave(a1, 0);
    call.move(a0, s1);
    call.leave(a2, 0x10);
    if (call.callGuest(8, kMemset, kDerbyMemset2)) return;
derbyMemset2:
    {
        const uint64_t derbyFrontLow3 = call.read<uint64_t>(0x4e0000u + 0x7110);
        const uint64_t derbyFrontHigh2 = call.read<uint64_t>(0x4e7110u + 8);
        const uint64_t derbyBackHigh2 = call.read<uint64_t>(0x4e7120u + 8);
        const uint64_t derbyBackLow3 = call.read<uint64_t>(0x4e0000u + 0x7120);
        const uint64_t derbySideALow3 = call.read<uint64_t>(0x4e0000u + 0x7130);
        const uint64_t a0Value22 = call.reg64(sp);
        const uint64_t derbySideAHigh = call.read<uint64_t>(0x4e7130u + 8);
        const uint64_t derbySideBLow4 = call.read<uint64_t>(0x4e0000u + 0x7140);
        const uint64_t derbySideBHigh3 = call.read<uint64_t>(0x4e7140u + 8);
        as<LauncherUpdateSpecialFrame>(call.sp())->derbyFrontLow = derbyFrontLow3;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbyFrontHigh = derbyFrontHigh2;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbyBackLow = derbyBackLow3;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideALow = derbySideALow3;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideAHigh = derbySideAHigh;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideBLow = derbySideBLow4;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideBHigh = derbySideBHigh3;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbyBackHigh = derbyBackHigh2;
        const uint32_t vehicle5 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle5 Vehicle
        const uint32_t cs14 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t cs15 = as<Vehicle>(vehicle5)->cs;
        const uint32_t a1Value10 = cs14 + 0x10;
        const uint32_t a2Value11 = cs15 + 0x10;
        call.leave(v0, vehicle5);
        call.leave64(v1, derbyFrontHigh2);
        call.leave64(a0, a0Value22);
        call.leave(a1, a1Value10);
        call.leave(a2, a2Value11);
        call.leave64(a3, derbySideBLow4);
        call.leave(t0, 0x4e0000);
        call.leave64(t1, derbySideBHigh3);
        call.leave64(t2, derbyBackLow3);
        call.leave(t3, 0x4e7140u);
        call.leave64(t4, derbyFrontLow3);
    }
    if (call.callGuest(8, kMathfSubVector, kDerbyMathfSubVector2)) return;
derbyMathfSubVector2:
    call.move(a0, sp);
    if (call.callGuest(8, kMathfHeadingFromVector, kDerbyMathfHeadingFromVector2)) return;
derbyMathfHeadingFromVector2:
    {
        const uint32_t vehicle6 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle6 Vehicle
        const uint32_t a0Value23 = call.sp() + offsetof(LauncherUpdateSpecialFrame, arcHeadingB);
        as<LauncherUpdateSpecialFrame>(call.sp())->arcHeadingB = f[0];
        const uint32_t hierCsPool3 = as<Vehicle>(vehicle6)->cs;
        // type: hierCsPool3 HierCsPool
        f[1] = as<HierCsPool>(hierCsPool3)->yaw;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        as<LauncherUpdateSpecialFrame>(call.sp())->arcHeadingB = f[0];
        call.leave(v0, hierCsPool3);
        call.leave(v1, vehicle6);
        call.leave(a0, a0Value23);
    }
    if (call.callGuest(8, kBoundFAngle, kDerbyBoundFAngle2)) return;
derbyBoundFAngle2:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->arcHeadingB;
    f[0] = call.read<uint32_t>(0x4f8b74); // 0.523599f
    f[2] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    f[3] = f[1];
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbyFrontLow));
        goto derbyFrontOffset;
    }
derbyFrontNotFront:
    f[0] = call.read<uint32_t>(0x4f8b78); // 2.61799f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbyBackLow));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        goto derbyFrontOffset;
    }
derbyFrontNotBack:
    f[0] = call.read<uint32_t>(0x4f8b7c); // -1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto derbyFrontRight;
    f[0] = call.read<uint32_t>(0x4f8b80); // -2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbySideALow));
    if (!bozo::fcond(ctx))
        goto derbyFrontRight;
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
derbyFrontOffset:
    {
        const uint64_t s1Value9 = call.reg64(s1);
        // type: v0 Vehicle
        const uint32_t cs16 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t a0Value24 = cs16 + 0x20;
        call.leave(a0, a0Value24);
        call.leave64(a2, s1Value9);
    }
    if (call.callGuest(8, kTransform, kDerbyTransformed5)) return;
derbyTransformed5:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    goto derbyFrontPlace;
derbyFrontRight:
    f[0] = call.read<uint32_t>(0x4f8b84); // 1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        goto derbyFrontPlace;
    }
    f[0] = call.read<uint32_t>(0x4f8b88); // 2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.move(a2, s1);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t vehicle7 = as<Launcher>(launcherSaved)->specialTarget;
            // type: vehicle7 Vehicle
            const uint32_t a1Value11 = call.sp() + offsetof(LauncherUpdateSpecialFrame, derbySideBLow);
            const uint32_t cs17 = as<Vehicle>(vehicle7)->cs;
            const uint32_t a0Value25 = cs17 + 0x20;
            call.leave(v0, vehicle7);
            call.leave(a0, a0Value25);
            call.leave(a1, a1Value11);
        }
        if (call.callGuest(8, kTransform, kDerbyTransformed6)) return;
    }
derbyTransformed6:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
derbyFrontPlace:
    {
        const uint64_t s1Value10 = call.reg64(s1);
        const uint64_t s1Value11 = call.reg64(s1);
        f[20] = 0;
        // type: v0 Vehicle
        const uint32_t cs18 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t s0Value8 = vehicle12Saved + 0x1d0;
        const uint32_t a1Value12 = cs18 + 0x10;
        call.leave64(a0, s1Value10);
        call.leave(a1, a1Value12);
        call.leave64(a2, s1Value11);
        call.leave(s0, s0Value8);
    }
    if (call.callGuest(8, kMathfAddVector, kDerbyMathfAddVector4)) return;
derbyMathfAddVector4:
     if (call.callGuest(8, kRand, kDerbyF21d2282)) return;
derbyF21d2282:
    {
        f[12] = f[20];
        const uint32_t blueWhite_4fab9c = sdata->blueWhite_4fab9c;
        const uint32_t white = sdata->white;
        const uint64_t s0Value9 = call.reg64(s0);
        f[13] = 0x40000000u;
        const uint64_t s1Value12 = call.reg64(s1);
        f[15] = call.read<uint32_t>(0x4f8b8c); // 0.1f
        const uint64_t v0Value15 = call.reg64(v0);
        call.leave(at, 0x40000000);
        call.leave64(a0, s0Value9);
        call.leave64(a1, s1Value12);
        call.leave(a2, blueWhite_4fab9c);
        call.leave(a3, white);
        call.leave64(t1, v0Value15);
    }
    goto derbyDrawArc;
derbyFrontAtPoint:
    f[20] = 0;
    call.leave(s0, call.reg(s0) + 0x10);
    if (call.callGuest(8, kRand, kDerbyF21d2283)) return;
derbyF21d2283:
    {
        f[12] = f[20];
        const uint32_t blueWhite_4fab9c2 = sdata->blueWhite_4fab9c;
        const uint32_t white2 = sdata->white;
        const uint32_t a0Value26 = vehicle12Saved + 0x1d0;
        f[13] = 0x40000000u;
        const uint64_t s0Value10 = call.reg64(s0);
        f[15] = call.read<uint32_t>(0x4f8b90); // 0.1f
        const uint64_t v0Value16 = call.reg64(v0);
        call.leave(at, 0x40000000);
        call.leave(a0, a0Value26);
        call.leave64(a1, s0Value10);
        call.leave(a2, blueWhite_4fab9c2);
        call.leave(a3, white2);
        call.leave64(t1, v0Value16);
    }
    goto derbyDrawArc;
derbyIdle:
    {
        const uint32_t s0Value11 = vehicle12Saved + 0x1d0;
        f[1] = call.read<uint32_t>(0x4f8b94); // 0.10472f
        f[20] = 0x42480000u;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        f[12] = f[0];
        as<Launcher>(launcherSaved)->derbyIdleArcAngle = f[0];
        call.leave(at, 0x42480000);
        call.leave(s0, s0Value11);
    }
    if (call.callGuest(8, kCosf, kDerbyCosf)) return;
derbyCosf:
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[12] = as<Launcher>(launcherSaved)->derbyIdleArcAngle;
    as<LauncherUpdateSpecialFrame>(call.sp())->endX = f[0];
    if (call.callGuest(8, kSinf, kDerbySinf)) return;
derbySinf:
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endZ = 0;
    call.move(a0, sp);
    call.move(a1, s0);
    call.move(a2, sp);
    as<LauncherUpdateSpecialFrame>(call.sp())->endY = f[0];
    if (call.callGuest(8, kMathfAddVector, kDerbyMathfAddVector5)) return;
derbyMathfAddVector5:
    call.leave(v0, as<Launcher>(launcherSaved)->derbyArcSide);
    if (call.reg64(v0) == 0)
        goto derbyIdlePlain;
     if (call.callGuest(8, kRand, kDerbyF21d2284)) return;
derbyF21d2284:
    {
        f[12] = 0;
        const uint64_t s0Value12 = call.reg64(s0);
        const uint32_t purple_4fab982 = sdata->purple_4fab98;
        const uint64_t v0Value17 = call.reg64(v0);
        f[13] = 0x40000000u;
        const uint64_t a1Value13 = call.reg64(sp);
        f[15] = call.read<uint32_t>(0x4f8b98); // 0.1f
        call.leave(at, 0x40000000);
        call.leave64(a0, s0Value12);
        call.leave64(a1, a1Value13);
        call.leave(a2, purple_4fab982);
        call.leave(a3, purple_4fab982);
        call.leave64(t1, v0Value17);
    }
derbyDrawArc:
    f[14] = f[12];
    call.leave(t0, 1);
    call.leave(t2, 1);
    if (call.callGuest(8, kParticleElectricArc, kDerbyParticleElectricArc2)) return;
derbyParticleElectricArc2:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
    goto derbyTimer;
derbyIdlePlain:
    f[20] = 0;
     if (call.callGuest(8, kRand, kDerbyF21d2285)) return;
derbyF21d2285:
    {
        const uint32_t blueWhite_4fab9c3 = sdata->blueWhite_4fab9c;
        const uint64_t s0Value13 = call.reg64(s0);
        f[12] = f[20];
        const uint32_t white3 = sdata->white;
        f[13] = 0x40000000u;
        const uint64_t v0Value18 = call.reg64(v0);
        f[15] = call.read<uint32_t>(0x4f8b9c); // 0.1f
        const uint64_t a1Value14 = call.reg64(sp);
        f[14] = f[12];
        call.leave(at, 0x40000000);
        call.leave64(a0, s0Value13);
        call.leave64(a1, a1Value14);
        call.leave(a2, blueWhite_4fab9c3);
        call.leave(a3, white3);
        call.leave(t0, 1);
        call.leave64(t1, v0Value18);
        call.leave(t2, 1);
    }
    if (call.callGuest(8, kParticleElectricArc, kDerbyParticleElectricArc3)) return;
derbyParticleElectricArc3:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
derbyTimer:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto restoreFp;
    as<Launcher>(launcherSaved)->specialAimCs = 0;
    as<Launcher>(launcherSaved)->fireTimer = 0;
    as<Launcher>(launcherSaved)->derbyArcSide = 0;
    as<Launcher>(launcherSaved)->derbyArcTimer = 0;
    as<Launcher>(launcherSaved)->specialTarget = 0;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle12Saved)->flags488Byte4)));
    call.leave64(fp, as<LauncherUpdateSpecialFrame>(call.sp())->savedFp);
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(a0, sdata->game);
    goto decrementTail;
axle:
    call.leave(s0, launcherSaved + 0x6e0);
    call.move(a1, s3);
    call.move(a0, s0);
    if (call.callGuest(8, kUpdateAxleSpecial, kAxleUpdateAxleSpecial)) return;
axleUpdateAxleSpecial:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto exitRestoreRa;
    }
    call.leave(v1, as<Launcher>(launcherSaved)->axleSpecialState);
    call.leave(v0, 2);
    if (call.reg64(v1) != 2ull)
    {
        as<Launcher>(launcherSaved)->axleSpecialState = 0;
        goto axleTerminate;
    }
    call.leave(a0, launcherSaved + 0x91c);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStartReverse, kAxleAnimationStartReverse)) return;
axleAnimationStartReverse:
    {
        as<Launcher>(launcherSaved)->specialRecover = 1u;
        as<Launcher>(launcherSaved)->specialRecoverTimer = 0xb4u;
        as<Launcher>(launcherSaved)->axleSpecialState = 0;
        call.leave(v0, 1);
        call.leave(v1, 0xb4);
    }
axleTerminate:
    call.move(a1, s3);
    call.write<uint32_t>(launcherSaved + 0x338, 0);
    call.leave(a2, 1);
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kDecrementWeaponCount, kAxleDecremented)) return;
axleDecremented:
    call.move(a0, s0);
    if (call.callGuest(8, kTerminateAxleSpecial, kAxleTerminateAxleSpecial)) return;
axleTerminateAxleSpecial:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto exitRestoreRa;
semi:
    call.leave(v0, as<Launcher>(launcherSaved)->specialActive);
    if (call.reg64(v0) == 0)
    {
        f[0] = as<Vehicle>(vehicle12Saved)->baseMass;
        goto semiOff;
    }
    call.leave(v0, as<Vehicle>(vehicle12Saved)->airborne);
    if (call.reg64(v0) == 0)
    {
        f[0] = as<Vehicle>(vehicle12Saved)->envPushEase;
        goto semiStill;
    }
    f[2] = 0;
    call.leave(v0, as<Launcher>(launcherSaved)->fireBackward);
    goto semiSpin;
semiStill:
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[2]));
    if (bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle12Saved)->rolledOver)));
        goto semiMoving;
    }
    call.leave(v0, as<Launcher>(launcherSaved)->fireBackward);
    f[1] = as<Vehicle>(vehicle12Saved)->orientationForwardWord8;
    if (call.reg64(v0) == 0)
    {
        f[0] = call.read<uint32_t>(0x4f8ba0); // 0.3f
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        f[0] = as<Vehicle>(vehicle12Saved)->speed;
        if (!bozo::fcond(ctx))
            goto semiSpinRight;
         goto semiSlowSpin;
    }
semiReverse:
    f[0] = call.read<uint32_t>(0x4f8ba4); // -0.3f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto semiSpin;
    f[0] = as<Vehicle>(vehicle12Saved)->speed;
semiSlowSpin:
    call.leave(at, 0x3e800000); // 0.25f
    f[1] = 0x3e800000u;
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    as<Vehicle>(vehicle12Saved)->speed = f[0];
    goto semiSpin;
semiMoving:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, as<Launcher>(launcherSaved)->fireBackward);
        if (c)
            goto semiSpin;
    }
    f[1] = as<Vehicle>(vehicle12Saved)->orientationForwardWord8;
    if (call.reg64(v0) == 0)
    {
        f[0] = call.read<uint32_t>(0x4f8ba8); // 0.6f
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
        {
            f[0] = f[1] & 0x7FFFFFFFu;
            goto semiEase;
        }
         goto semiSpin;
    }
semiMovingReverse:
    f[0] = call.read<uint32_t>(0x4f8bac); // -0.6f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
        goto semiSpin;
    f[0] = f[1] & 0x7FFFFFFFu;
semiEase:
    f[2] = call.read<uint32_t>(0x4f8bb0); // 1.22222f
    f[1] = call.read<uint32_t>(0x4f8bb4); // 0.6f
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
semiSpin:
    f[0] = as<Vehicle>(vehicle12Saved)->speed;
    if (call.reg64(v0) != 0)
    {
        f[1] = call.read<uint32_t>(0x4f8bb8); // -6.11111f
        f[0] = bozo::fsub(ctx, f[0], f[2]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        as<Vehicle>(vehicle12Saved)->speed = f[0];
        goto semiSpinBound;
    }
semiSpinRight:
    f[1] = call.read<uint32_t>(0x4f8bbc); // 6.11111f
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    as<Vehicle>(vehicle12Saved)->speed = f[0];
semiSpinBound:
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicle12Saved)->speed = f[1];
        goto semiSpinSet;
    }
semiSpinSet:
    f[0] = as<Vehicle>(vehicle12Saved)->speed;
    call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
    // type: v0 Vehicle
    f[0] = f[0] & 0x7FFFFFFFu;
    as<Vehicle>(vehicle12Saved)->absSpeed = f[0];
    if (call.reg64(v0) == 0)
        goto semiDone;
    call.leave(v0, as<Vehicle>(call.reg(v0))->envHit);
    if (call.reg64(v0) == 0)
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        goto exitRestoreRa;
    }
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kSemiInitTakeHitInfo)) return;
semiInitTakeHitInfo:
    // type: v0 TakeHitDat
    {
        const uint32_t vehicle8 = as<Launcher>(launcherSaved)->specialTarget;
        // type: vehicle8 Vehicle
        const uint32_t a1Value15 = vehicle12Saved + 0x1a0;
        const uint32_t interactives = sdata->interactives;
        const uint32_t ownerId2 = as<Vehicle>(vehicle8)->ownerId;
        const uint32_t point = vehicle8 + 0x1d0;
        const uint32_t ownerId3 = as<Vehicle>(vehicle12Saved)->ownerId;
        as<TakeHitDat>(call.reg(v0))->point = point;
        as<TakeHitDat>(call.reg(v0))->special = 0;
        call.leave(v1, point);
        call.leave(a0, interactives);
        call.leave(a1, a1Value15);
        call.leave(a2, 0xa);
        call.leave(a3, ownerId3);
        call.leave(t0, ownerId2);
    }
    if (call.callGuest(8, kDispatchHit, kSemiDispatchHit)) return;
semiDispatchHit:
    call.leave(v1, as<Vehicle>(vehicle12Saved)->state);
    call.leave(v0, 1);
    as<Launcher>(launcherSaved)->specialTarget = 0;
    if (call.reg64(v1) != 1ull)
        goto semiDone;
    call.leave(a3, as<Vehicle>(vehicle12Saved)->viewIndex);
    call.leave(a1, 0xa3);
    call.leave(a0, sdata->game);
    call.leave(a2, 2);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kSemiMessaged)) return;
semiMessaged:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto exitRestoreRa;
semiOff:
    as<Launcher>(launcherSaved)->fireBackward = 0;
    as<Vehicle>(vehicle12Saved)->mass = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    as<Launcher>(launcherSaved)->specialTarget = 0;
semiDone:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    goto exitRestoreRa;
towTruck:
    call.leave(v0, call.read<uint32_t>(launcherSaved + 0x284));
    f[0] = as<Launcher>(launcherSaved)->turretAngleX;
    if (call.reg64(v0) != 0)
        goto towTruckLower;
    f[1] = call.read<uint32_t>(0x4f8bc0); // 0.261799f
    f[2] = sdata->TOW_TRUCK_MAX_PITCH;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    as<Launcher>(launcherSaved)->turretAngleX = f[0];
    if (!bozo::fcond(ctx))
        goto towTruckSwing;
    {
        const uint32_t weaponDelay3 = as<Launcher>(launcherSaved)->weaponDelay[1];
        call.write<uint32_t>(launcherSaved + 0x284, 1u);
        as<Launcher>(launcherSaved)->fireTimer = weaponDelay3;
        // towTruckSpecialPos;
        as<Launcher>(launcherSaved)->turretAngleX = f[2];
        const uint32_t game5 = sdata->game;
        const uint64_t a0Value27 = 0x190000ull | 0xc20ull;
        const uint64_t v0Value19 = call.read<uint64_t>(0x240000u - 0x2f80);
        // towTruckSpecialPos;
        const uint32_t a0Value28 = game5 + static_cast<uint32_t>(a0Value27);
        // towTruckSpecialBasePos;
        call.write<uint64_t>(launcherSaved + 0x620, v0Value19);
        const uint64_t vehicle13 = call.reg64(s3);
        const uint64_t towTruckSpecialPos2 = element<&GameData::towTruckSpecialPos>(sym::towTruckSpecialPos.address + 0x8);
        call.write<uint64_t>(launcherSaved + 0x628, towTruckSpecialPos2);
        const uint64_t v1Value6 = call.read<uint64_t>(0x240000u - 0x2f70);
        // towTruckSpecialBasePos;
        const uint64_t towTruckSpecialBasePos2 = element<&GameData::towTruckSpecialBasePos>(sym::towTruckSpecialBasePos.address + 0x8);
        call.write<uint64_t>(0x240000u - 0x2f80, v1Value6);
        // towTruckSpecialPos;
        element<&GameData::towTruckSpecialPos>(sym::towTruckSpecialPos.address + 0x8) = towTruckSpecialBasePos2;
        const uint32_t towHook = as<Launcher>(launcherSaved)->towHook;
        const uint32_t cs19 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t ownerId4 = as<Vehicle>(static_cast<uint32_t>(vehicle13))->ownerId;
        const uint32_t t0Value3 = towHook + 0x10;
        const uint32_t t1Value3 = cs19 + 0x60;
        call.leave64(v0, towTruckSpecialBasePos2);
        call.leave64(v1, v1Value6);
        call.leave(a0, a0Value28);
        call.leave(a1, 0x18);
        call.leave64(a2, vehicle13);
        call.leave(a3, 0);
        call.leave(t0, t0Value3);
        call.leave(t1, t1Value3);
        call.leave(t2, ownerId4);
        call.leave(t3, sym::towTruckSpecialBasePos.address);
    }
    if (call.callGuest(8, kCreateStaticWeapon, kTowTruckCreateStaticWeapon)) return;
towTruckCreateStaticWeapon:
    {
        const uint32_t hierCsPool4 = as<Launcher>(launcherSaved)->towHook;
        // type: hierCsPool4 HierCsPool
        const uint32_t a0Value29 = launcherSaved + 0x9ac;
        as<HierCsPool>(hierCsPool4)->drawMe = 0;
        call.leave(v0, hierCsPool4);
        call.leave(a0, a0Value29);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kAnimationStart, kTowTruckAnimationStart)) return;
towTruckAnimationStart:
    as<Launcher>(launcherSaved)->fireBackward = 0;
    goto exitRestoreRa;
towTruckSwing:
    {
        const uint32_t turretNode_23e0 = as<Launcher>(launcherSaved)->turretNode_23e0;
        const uint32_t a1Value16 = launcherSaved + 0x290;
        as<Launcher>(launcherSaved)->turretAngleY = 0;
        as<Launcher>(launcherSaved)->turretAngleZ = 0;
        f[20] = 0x3f800000u;
        const uint32_t a0Value30 = turretNode_23e0 + 0x10;
        call.leave(at, 0x3f800000);
        call.leave(a0, a0Value30);
        call.leave(a1, a1Value16);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kTowTruckMathfRotMatrixRPHNoTrans1)) return;
towTruckMathfRotMatrixRPHNoTrans1:
    {
        f[21] = call.read<uint32_t>(0x4f8bc4); // 0.001f
        const uint32_t turretNode_23e02 = as<Launcher>(launcherSaved)->turretNode_23e0;
        // towTruckRotToTip;
        const uint64_t a2Value12 = call.reg64(sp);
        const uint32_t a0Value31 = turretNode_23e02 + 0x10;
        call.leave(a0, a0Value31);
        call.leave(a1, sym::towTruckRotToTip.address);
        call.leave64(a2, a2Value12);
    }
    if (call.callGuest(8, kTransform, kTowTruckTransformed1)) return;
towTruckTransformed1:
    {
        const uint32_t s1Value13 = call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow);
        // towTruckOriginToRot;
        const uint64_t a2Value13 = call.reg64(sp);
        call.leave(a0, s1Value13);
        call.leave(a1, sym::towTruckOriginToRot.address);
        call.leave64(a2, a2Value13);
        call.leave(s1, s1Value13);
    }
    if (call.callGuest(8, kMathfAddVector, kTowTruckMathfAddVector1)) return;
towTruckMathfAddVector1:
    f[0] = sdata->towTruckDeltaPitch;
    call.leave(a0, sym::towTruckDeltaPitch);
    f[1] = call.read<uint32_t>(0x4f8bc8); // 0.349066f
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    sdata->towTruckDeltaPitch = f[0];
    if (call.callGuest(8, kBoundFAngle, kTowTruckBoundFAngle1)) return;
towTruckBoundFAngle1:
    f[13] = 0;
    call.move(a0, sp);
    f[12] = sdata->towTruckDeltaPitch;
    f[14] = f[13];
    if (call.callGuest(8, kMathfSetFVector, kTowTruckMathfSetFVector)) return;
towTruckMathfSetFVector:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch30));
    call.move(a1, sp);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kTowTruckMathfRotMatrixRPH)) return;
towTruckMathfRotMatrixRPH:
    {
        const uint64_t s0Value14 = call.reg64(s0);
        // towTruckCable;
        const uint64_t a2Value14 = call.reg64(sp);
        call.leave64(a0, s0Value14);
        call.leave(a1, sym::towTruckCable.address);
        call.leave64(a2, a2Value14);
    }
    if (call.callGuest(8, kTransform, kTowTruckTransformed2)) return;
towTruckTransformed2:
    call.move(a0, s1);
    call.move(a2, sp);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kTowTruckMathfAddVector2)) return;
towTruckMathfAddVector2:
    f[12] = as<Launcher>(launcherSaved)->towCableEndX;
    f[14] = f[20];
    f[13] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch20;
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyIn, kTowTruckSmoothEasyIn1)) return;
towTruckSmoothEasyIn1:
    f[13] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch24;
    f[14] = f[20];
    f[12] = as<Launcher>(launcherSaved)->towCableEndY;
    f[15] = f[21];
    as<Launcher>(launcherSaved)->towCableEndX = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kTowTruckSmoothEasyIn2)) return;
towTruckSmoothEasyIn2:
    f[13] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch28;
    f[14] = f[20];
    f[12] = as<Launcher>(launcherSaved)->towCableEndZ;
    f[15] = f[21];
    as<Launcher>(launcherSaved)->towCableEndY = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kTowTruckSmoothEasyIn3)) return;
towTruckSmoothEasyIn3:
    {
        const uint32_t cs20 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t a1Value17 = launcherSaved + 0x350;
        as<Launcher>(launcherSaved)->towCableEndZ = f[0];
        const uint64_t a2Value15 = call.reg64(sp);
        const uint32_t a0Value32 = cs20 + 0x20;
        call.leave(a0, a0Value32);
        call.leave(a1, a1Value17);
        call.leave64(a2, a2Value15);
    }
    if (call.callGuest(8, kTransform, kTowTruckTransformed3)) return;
towTruckTransformed3:
    {
        const uint32_t towHook2 = as<Launcher>(launcherSaved)->towHook;
        const uint32_t a1Value18 = vehicle12Saved + 0x1d0;
        const uint64_t a2Value16 = call.reg64(sp);
        const uint32_t a0Value33 = towHook2 + 0x10;
        call.leave(a0, a0Value33);
        call.leave(a1, a1Value18);
        call.leave64(a2, a2Value16);
    }
    if (call.callGuest(8, kMathfAddVector, kTowTruckMathfAddVector3)) return;
towTruckMathfAddVector3:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
towTruckLower:
    call.leave(s0, launcherSaved + 0x290);
    f[1] = call.read<uint32_t>(0x4f8bcc); // 0.0785398f
    call.move(a0, s0);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    as<Launcher>(launcherSaved)->turretAngleX = f[0];
    if (call.callGuest(8, kBoundFAngle, kTowTruckBoundFAngle2)) return;
towTruckBoundFAngle2:
    f[1] = sdata->TOW_TRUCK_NORMAL_PITCH;
    f[0] = as<Launcher>(launcherSaved)->turretAngleX;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        as<Launcher>(launcherSaved)->turretAngleX = f[1];
        goto towTruckLowered;
    }
towTruckLowered:
    {
        const uint32_t turretNode_23e03 = as<Launcher>(launcherSaved)->turretNode_23e0;
        const uint64_t s0Value15 = call.reg64(s0);
        as<Launcher>(launcherSaved)->turretAngleY = 0;
        const uint32_t s0Value16 = launcherSaved + 0x9ac;
        as<Launcher>(launcherSaved)->turretAngleZ = 0;
        const uint32_t a0Value34 = turretNode_23e03 + 0x10;
        call.leave(a0, a0Value34);
        call.leave64(a1, s0Value15);
        call.leave(s0, s0Value16);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kTowTruckMathfRotMatrixRPHNoTrans2)) return;
towTruckMathfRotMatrixRPHNoTrans2:
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationIsRunning, kTowTruckAnimationIsRunning)) return;
towTruckAnimationIsRunning:
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, as<Launcher>(launcherSaved)->towHook);
        goto towTruckHookStopped;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kTowTruckAnimationGetCurrentFrame)) return;
towTruckAnimationGetCurrentFrame:
    call.leave(at, 0x42480000); // 50.0f
    f[1] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto towTruckEase;
    call.leave(v1, as<Launcher>(launcherSaved)->towHook);
    // type: v1 HierCsPool
    as<HierCsPool>(call.reg(v1))->drawMe = call.reg(v0);
    as<Launcher>(launcherSaved)->specialTimer = 0;
    as<Launcher>(launcherSaved)->specialActive = 0;
    goto towTruckEase;
towTruckHookStopped:
    call.leave(v0, 1);
    // type: v1 HierCsPool
    as<HierCsPool>(call.reg(v1))->drawMe = 1u;
towTruckEase:
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = 0x3f800000u;
    f[21] = call.read<uint32_t>(0x4f8bd0); // 0.001f
    f[22] = 0;
    f[14] = f[20];
    f[12] = as<Launcher>(launcherSaved)->towCableEndX;
    f[15] = f[21];
    f[13] = f[22];
    if (call.callGuest(8, kSmoothEasyIn, kTowTruckSmoothEasyIn4)) return;
towTruckSmoothEasyIn4:
    f[12] = as<Launcher>(launcherSaved)->towCableEndY;
    f[14] = f[20];
    f[13] = call.read<uint32_t>(0x4f8bd4); // -10.535f
    f[15] = f[21];
    as<Launcher>(launcherSaved)->towCableEndX = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kTowTruckSmoothEasyIn5)) return;
towTruckSmoothEasyIn5:
    f[12] = as<Launcher>(launcherSaved)->towCableEndZ;
    f[13] = f[22];
    as<Launcher>(launcherSaved)->towCableEndY = f[0];
    f[14] = f[20];
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyIn, kTowTruckSmoothEasyIn6)) return;
towTruckSmoothEasyIn6:
    {
        const uint32_t cs21 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t a1Value19 = launcherSaved + 0x350;
        as<Launcher>(launcherSaved)->towCableEndZ = f[0];
        const uint64_t a2Value17 = call.reg64(sp);
        const uint32_t a0Value35 = cs21 + 0x20;
        call.leave(a0, a0Value35);
        call.leave(a1, a1Value19);
        call.leave64(a2, a2Value17);
    }
    if (call.callGuest(8, kTransform, kTowTruckTransformed4)) return;
towTruckTransformed4:
    {
        const uint32_t towHook3 = as<Launcher>(launcherSaved)->towHook;
        const uint64_t a2Value18 = call.reg64(sp);
        const uint32_t cs22 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t a0Value36 = towHook3 + 0x10;
        const uint32_t a1Value20 = cs22 + 0x10;
        call.leave(a0, a0Value36);
        call.leave(a1, a1Value20);
        call.leave64(a2, a2Value18);
    }
    if (call.callGuest(8, kMathfAddVector, kTowTruckMathfAddVector4)) return;
towTruckMathfAddVector4:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
dump:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
    call.leave64(fp, as<LauncherUpdateSpecialFrame>(call.sp())->savedFp);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto restore;
    call.leave(s4, 0x190000);
    if (call.callGuest(8, kTimerGetCurTics, kDumpTime)) return;
dumpTime:
    {
        as<Launcher>(launcherSaved)->salvoStamp = call.reg(v0);
        as<Launcher>(launcherSaved)->salvoHits = 0;
        // rockFrontLaunchPos;
        // rockBackLaunchPos;
        const uint32_t s1Value14 = launcherSaved + 0x620;
        const uint32_t s5Value = vehicle12Saved + 0x1d0;
        const uint32_t fpValue = launcherSaved + 0x910;
        const uint64_t s4Value6 = call.reg64(s4) | 0xc20ull;
        const uint32_t fireBackward = as<Launcher>(launcherSaved)->fireBackward;
        call.leave(v0, fireBackward);
        call.leave(v1, 0x240000);
        call.leave(s0, 0);
        call.leave(s1, s1Value14);
        call.leave64(s4, s4Value6);
        call.leave(s5, s5Value);
        call.leave(s6, sym::rockBackLaunchPos.address);
        call.leave(s7, sym::rockFrontLaunchPos.address);
        call.leave(fp, fpValue);
    }
dumpRock:
    call.move(a1, s6);
    if (call.reg64(v0) == 0)
        goto dumpBackRock;
    {
        const uint32_t cs23 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t a2Value19 = call.reg64(sp);
        const uint32_t a0Value37 = cs23 + 0x20;
        call.leave(a0, a0Value37);
        call.leave64(a2, a2Value19);
    }
    if (call.callGuest(8, kTransform, kDumpTransformed1)) return;
dumpTransformed1:
    call.leave(a0, as<Vehicle>(vehicle12Saved)->turretNode_1ec8);
    goto dumpRockPlace;
dumpBackRock:
    {
        const uint32_t cs24 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t s7Value = call.reg64(s7);
        const uint64_t a2Value20 = call.reg64(sp);
        const uint32_t a0Value38 = cs24 + 0x20;
        call.leave(a0, a0Value38);
        call.leave64(a1, s7Value);
        call.leave64(a2, a2Value20);
    }
    if (call.callGuest(8, kTransform, kDumpTransformed2)) return;
dumpTransformed2:
    call.leave(a0, as<Vehicle>(vehicle12Saved)->turretNode_1ec8);
dumpRockPlace:
    call.move(a1, sp);
    call.move(a2, sp);
    call.leave(s7, call.reg(s7) + 0x10);
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(s6, call.reg(s6) + 0x10);
    if (call.callGuest(8, kTransform, kDumpTransformed3)) return;
dumpTransformed3:
    call.move(a0, s1);
    call.move(a1, s5);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kDumpMathfAddVector)) return;
dumpMathfAddVector:
    {
        const uint32_t game6 = sdata->game;
        as<Launcher>(launcherSaved)->weaponVariant[28] = call.reg(s0);
        const uint64_t s3Value9 = call.reg64(s3);
        const uint32_t a0Value39 = game6 + call.reg(s4);
        const uint32_t s0Value17 = call.reg(s0) + 1;
        call.leave(a0, a0Value39);
        call.leave(a1, 0x1c);
        call.leave64(a2, s3Value9);
        call.leave(a3, 0);
        call.leave(t0, 0);
        call.leave(s0, s0Value17);
    }
    if (call.callGuest(8, kWeaponsCreateWeapon, kDumpCreated)) return;
dumpCreated:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->fireBackward);
        if (call.checkpoint(32, kDumpRock)) return;
        goto dumpRock;
    }
    f[20] = 0;
    call.move(a0, fp);
    if (call.callGuest(8, kAnimationPause, kDumpAnimationPause)) return;
dumpAnimationPause:
    call.move(a0, fp);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetToFrame, kDumpAnimationSetToFrame1)) return;
dumpAnimationSetToFrame1:
    call.move(a0, s2);
    call.leave(a1, 1);
    if (call.callGuest(8, kGetWeaponMapping, kDumpGetWeaponMapping)) return;
dumpGetWeaponMapping:
    call.leave(v1, 0xc);
    f[12] = f[20];
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xcu));
    {
        const uint32_t v0Value20 = call.reg(v0) + 0x820;
        const uint32_t a0Value40 = launcherSaved + v0Value20;
        call.leave(v0, v0Value20);
        call.leave(a0, a0Value40);
    }
    if (call.callGuest(8, kAnimationSetToFrame, kDumpAnimationSetToFrame2)) return;
dumpAnimationSetToFrame2:
    {
        f[12] = 0x3f800000u;
        const uint64_t s2Value3 = call.reg64(s2);
        const uint64_t s3Value10 = call.reg64(s3);
        call.leave(at, 0x3f800000);
        call.leave64(a0, s2Value3);
        call.leave64(a1, s3Value10);
        call.leave(a2, 1);
    }
    if (call.callGuest(8, kStartAnimation, kDumpStartAnimation)) return;
dumpStartAnimation:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    call.move(a1, s3);
    as<Launcher>(launcherSaved)->fireBackward = 0;
    call.leave(a2, 1);
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kDecrementWeaponCount, kDumpDecremented)) return;
dumpDecremented:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
grim:
    {
        const uint32_t specialTimer2 = as<Launcher>(launcherSaved)->specialTimer;
        v0Value21 = static_cast<int64_t>(wide(specialTimer2)) < 19;
        call.leave(v0, v0Value21);
        call.leave(v1, specialTimer2);
    }
    if (wide(v0Value21) == 0)
        goto grimTimer;
    call.leave(v0, call.read<uint32_t>(launcherSaved + 0x9c));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto grimTimer;
    }
    call.leave(v1, as<Launcher>(launcherSaved)->fireBackward);
    call.write<uint32_t>(launcherSaved + 0x9c, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto grimOther;
    call.leave(s0, launcherSaved + 0x620);
    f[12] = call.read<uint32_t>(0x4f8bd8); // 2.602f
    f[13] = call.read<uint32_t>(0x4f8bdc); // -5.432f
    f[14] = call.read<uint32_t>(0x4f8be0); // 5.597f
    call.move(a0, s0);
    if (call.callGuest(8, kMathfSetFVector, kGrimMathfSetFVector)) return;
grimMathfSetFVector:
    {
        const uint32_t cs25 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t s0Value18 = call.reg64(s0);
        const uint64_t s0Value19 = call.reg64(s0);
        const uint32_t a0Value41 = cs25 + 0x20;
        call.leave(a0, a0Value41);
        call.leave64(a1, s0Value18);
        call.leave64(a2, s0Value19);
    }
    if (call.callGuest(8, kTransform, kGrimTransformed1)) return;
grimTransformed1:
    call.move(a0, s0);
    call.leave(a1, vehicle12Saved + 0x1d0);
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kGrimMathfAddVector1)) return;
grimMathfAddVector1:
    call.leave(v0, sdata->game);
    goto grimCreate;
grimOther:
    {
        const uint32_t cs26 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t s0Value20 = launcherSaved + 0x620;
        const uint32_t a1Value21 = launcherSaved + 0x400;
        const uint32_t a0Value42 = cs26 + 0x20;
        call.leave(a0, a0Value42);
        call.leave(a1, a1Value21);
        call.leave(a2, s0Value20);
        call.leave(s0, s0Value20);
    }
    if (call.callGuest(8, kTransform, kGrimTransformed2)) return;
grimTransformed2:
    call.move(a0, s0);
    call.leave(a1, vehicle12Saved + 0x1d0);
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kGrimMathfAddVector2)) return;
grimMathfAddVector2:
    call.leave(v0, sdata->game);
grimCreate:
    {
        const uint64_t a0Value43 = 0x190000ull | 0xc20ull;
        const uint64_t s3Value11 = call.reg64(s3);
        const uint32_t a0Value44 = call.reg(v0) + static_cast<uint32_t>(a0Value43);
        call.leave(a0, a0Value44);
        call.leave(a1, 0x1a);
        call.leave64(a2, s3Value11);
        call.leave(a3, 0);
        call.leave(t0, 0);
    }
    if (call.callGuest(8, kWeaponsCreateWeapon, kGrimCreated)) return;
grimCreated:
    as<Launcher>(launcherSaved)->fireTimer = 0;
    as<Launcher>(launcherSaved)->fireBackward = 0;
    goto exitRestoreRa;
grimTimer:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v1)) > 0)
        goto restoreFp;
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        const uint32_t a0Value45 = launcherSaved + 0x82c;
        as<Launcher>(launcherSaved)->specialRecover = 1u;
        as<Launcher>(launcherSaved)->specialRecoverTimer = 0x3cu;
        call.leave(v0, 1);
        call.leave(v1, 0x3c);
        call.leave(a0, a0Value45);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kAnimationStart, kGrimAnimationStart)) return;
grimAnimationStart:
    call.leave(a0, sdata->game);
decrementTail:
    call.move(a1, s3);
    call.leave(a2, 1);
    if (call.callGuest(8, kDecrementWeaponCount, kGrimDecremented)) return;
grimDecremented:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
tankcar:
    call.leave(s4, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbySideBLow));
    call.leave(a1, 0);
    call.move(a0, s4);
    call.leave(a2, 0x10);
    if (call.callGuest(8, kMemset, kTankcarMemset)) return;
tankcarMemset:
    {
        const uint32_t s6Value = launcherSaved + 0x6e0;
        f[0] = 0x437a0000u;
        f[12] = 0xc1200000u;
        f[13] = 0x40a00000u;
        as<LauncherUpdateSpecialFrame>(call.sp())->flameRoll = f[0];
        call.leave(at, 0x40a00000);
        call.leave(s6, s6Value);
    }
    if (call.callGuest(8, kMathfRandf, kTankcarMathfRandf1)) return;
tankcarMathfRandf1:
    {
        as<LauncherUpdateSpecialFrame>(call.sp())->flameHeading = f[0];
        const uint64_t s6Value2 = call.reg64(s6);
        const uint64_t derbySideBLow2 = as<LauncherUpdateSpecialFrame>(call.sp())->derbySideBLow;
        const uint64_t s3Value12 = call.reg64(s3);
        const uint64_t derbySideBHigh = as<LauncherUpdateSpecialFrame>(call.sp())->derbySideBHigh;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideALow = derbySideBLow2;
        as<LauncherUpdateSpecialFrame>(call.sp())->derbySideAHigh = derbySideBHigh;
        call.leave64(v0, derbySideBHigh);
        call.leave64(v1, derbySideBLow2);
        call.leave64(a0, s6Value2);
        call.leave64(a1, s3Value12);
    }
    if (call.callGuest(8, kUpdateTankCarTorchSound, kTankcarUpdateTankCarTorchSound)) return;
tankcarUpdateTankCarTorchSound:
    {
        f[12] = 0x41200000u;
        const uint64_t s2Value4 = call.reg64(s2);
        const uint64_t s3Value13 = call.reg64(s3);
        const uint32_t a2Value21 = launcherSaved + 0x2f4;
        const uint32_t a3Value3 = call.sp() + offsetof(LauncherUpdateSpecialFrame, tankcarLockPoint);
        call.leave(at, 0x41200000);
        call.leave64(a0, s2Value4);
        call.leave64(a1, s3Value13);
        call.leave(a2, a2Value21);
        call.leave(a3, a3Value3);
    }
    if (call.callGuest(8, kGetLockOn, kTankcarLocked)) return;
tankcarLocked:
    call.leave(s0, as<Launcher>(launcherSaved)->specialTarget);
    // type: s0 Vehicle
    call.leave(v0, 2);
    if (call.reg64(s0) == 0)
        goto tankcarNoTarget;
    call.leave(v1, as<Vehicle>(vehicle12Saved)->state);
    if (call.reg64(v1) != call.reg64(v0))
        goto tankcarTarget;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->dead)));
    if (call.reg64(v0) == 0)
        goto tankcarTarget;
    call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
    call.leave(s0, 0);
    if (call.callGuest(8, kParticleKillFx, kTankcarParticleKillFx1)) return;
tankcarParticleKillFx1:
    call.leave(a0, as<Launcher>(launcherSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kTankcarParticleKillFx2)) return;
tankcarParticleKillFx2:
    call.leave(v0, 0xffffffff);
    as<Launcher>(launcherSaved)->specialTarget = 0;
    as<Launcher>(launcherSaved)->specialHitFx = 0xffffffffu;
    as<Launcher>(launcherSaved)->specialFx = 0xffffffffu;
tankcarTarget:
    // type: s0 Vehicle
    call.leave(a0, as<Vehicle>(vehicle12Saved)->cs);
    if (call.reg64(s0) == 0)
        goto tankcarAhead;
    {
        const uint32_t cs27 = as<Vehicle>(call.reg(s0))->cs;
        const uint32_t a1Value22 = cs27 + 0x10;
        const uint32_t a0Value46 = call.reg(a0) + 0x10;
        call.leave(a0, a0Value46);
        call.leave(a1, a1Value22);
    }
    if (call.callGuest(8, kMathfManhatDist2D, kTankcarMathfManhatDist2D)) return;
tankcarMathfManhatDist2D:
    call.leave(at, 0x437a0000); // 250.0f
    f[1] = 0x437a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(a0, as<Vehicle>(vehicle12Saved)->cs);
    if (!bozo::fcond(ctx))
        goto tankcarAhead;
    {
        const uint32_t specialTarget5 = as<Launcher>(launcherSaved)->specialTarget;
        const uint32_t a0Value47 = call.reg(a0) + 0x10;
        const uint32_t a1Value23 = specialTarget5 + 0x1d0;
        call.leave(a0, a0Value47);
        call.leave(a1, a1Value23);
    }
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kTankcarMathfPitchFromPointToPoint)) return;
tankcarMathfPitchFromPointToPoint:
    call.leave(v0, as<Vehicle>(vehicle12Saved)->cs);
    // type: v0 HierCsPool
    f[2] = f[0];
    f[3] = as<HierCsPool>(call.reg(v0))->pitch;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[3]));
    if (!bozo::fcond(ctx))
    {
        f[1] = bozo::fsub(ctx, f[2], f[3]);
        goto tankcarPitchUp;
    }
    f[0] = bozo::fsub(ctx, f[2], f[3]);
    f[1] = call.read<uint32_t>(0x4f8be4); // -0.523599f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        f[2] = bozo::fsub(ctx, f[3], f[1]);
        goto tankcarPitchBound;
    }
    as<LauncherUpdateSpecialFrame>(call.sp())->flamePitch = f[2];
    goto tankcarAim;
tankcarPitchUp:
    f[0] = call.read<uint32_t>(0x4f8be8); // 0.0523599f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        as<LauncherUpdateSpecialFrame>(call.sp())->flamePitch = f[2];
        goto tankcarAim;
    }
    f[0] = call.read<uint32_t>(0x4f8bec); // -0.523599f
    f[2] = bozo::fadd(ctx, f[3], f[0]);
tankcarPitchBound:
    as<LauncherUpdateSpecialFrame>(call.sp())->flamePitch = f[2];
tankcarAim:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, flameMatrix00));
    as<LauncherUpdateSpecialFrame>(call.sp())->flameRoll = 0;
    call.move(a0, s0);
    call.move(a1, s4);
    call.leave(s5, vehicle12Saved + 0x1d0);
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    as<LauncherUpdateSpecialFrame>(call.sp())->flameHeading = f[0];
    if (call.callGuest(8, kMathfRotMatrixPH, kTankcarMathfRotMatrixPH)) return;
tankcarMathfRotMatrixPH:
    call.leave(s1, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbySideALow));
    call.move(a0, s0);
    call.move(a1, s1);
    call.move(a2, s1);
    if (call.callGuest(8, kTransform, kTankcarTransformed1)) return;
tankcarTransformed1:
    call.move(a0, s1);
    call.move(a1, s5);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kTankcarMathfAddVector1)) return;
tankcarMathfAddVector1:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow));
    goto tankcarLos;
tankcarNoTarget:
    call.leave(a0, as<Vehicle>(vehicle12Saved)->cs);
tankcarAhead:
    call.leave(s1, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbySideALow));
    call.move(a1, s1);
    call.move(a2, s1);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(s5, vehicle12Saved + 0x1d0);
    if (call.callGuest(8, kTransform, kTankcarTransformed2)) return;
tankcarTransformed2:
    call.move(a0, s1);
    call.move(a1, s5);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kTankcarMathfAddVector2)) return;
tankcarMathfAddVector2:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow));
tankcarLos:
    call.leave(a3, as<Vehicle>(vehicle12Saved)->ownerId);
    call.move(a0, s5);
    call.move(a1, s1);
    call.move(a2, s0);
    call.leave(t0, 0);
    if (call.callGuest(8, kHdLosCsTest, kTankcarHdLosCsTest)) return;
tankcarHdLosCsTest:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<LauncherUpdateSpecialFrame>(call.sp())->losHit)));
    call.move(a0, s4);
    if (call.reg64(v1) == 0)
        goto tankcarClear;
    call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch30));
    if (call.callGuest(8, kMathfMatrixFromNormal, kTankcarMathfMatrixFromNormal)) return;
tankcarMathfMatrixFromNormal:
    f[3] = as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix00;
    call.leave(a2, call.sp() + offsetof(LauncherUpdateSpecialFrame, tankcarHitVehicle));
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix10;
    as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix10 = f[3];
    f[3] = as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix01;
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix11;
    as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix11 = f[3];
    f[3] = as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix02;
    f[0] = as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix12;
    call.leave(a0, sdata->game);
    call.leave(a1, as<LauncherUpdateSpecialFrame>(call.sp())->losDamage);
    as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix00 = f[2];
    as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix01 = f[1];
    as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix02 = f[0];
    as<LauncherUpdateSpecialFrame>(call.sp())->flameMatrix12 = f[3];
    if (call.callGuest(8, kIsInteractiveAVehicle, kTankcarIsInteractiveAVehicle1)) return;
tankcarIsInteractiveAVehicle1:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, as<LauncherUpdateSpecialFrame>(call.sp())->tankcarHitVehicle);
        if (c)
            goto tankcarHitWorld;
    }
    call.leave(v1, 0x2d00);
    call.leave(a1, sdata->game);
    call.move(a0, sp);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x2d00u));
    {
        f[20] = 0xc0400000u;
        f[21] = 0x40400000u;
        const uint32_t a1Value24 = call.reg(a1) + call.reg(v0);
        const uint32_t a1Value25 = a1Value24 + 0x1d0;
        call.leave(at, 0x40400000);
        call.leave(a1, a1Value25);
    }
    if (call.callGuest(8, kMathfCopyVector, kTankcarMathfCopyVector)) return;
tankcarMathfCopyVector:
    f[12] = f[20];
    f[13] = f[21];
    if (call.callGuest(8, kMathfRandf, kTankcarMathfRandf2)) return;
tankcarMathfRandf2:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->endX;
    f[12] = f[20];
    f[13] = f[21];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endX = f[1];
    if (call.callGuest(8, kMathfRandf, kTankcarMathfRandf3)) return;
tankcarMathfRandf3:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->endY;
    f[12] = f[20];
    f[13] = f[21];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endY = f[1];
    if (call.callGuest(8, kMathfRandf, kTankcarMathfRandf4)) return;
tankcarMathfRandf4:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->endZ;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endZ = f[1];
    goto tankcarFlame;
tankcarHitWorld:
    {
        f[20] = 0xc0400000u;
        f[21] = 0x40400000u;
        f[12] = f[20];
        f[13] = f[21];
        call.leave(at, 0x40400000);
    }
    if (call.callGuest(8, kMathfRandf, kTankcarMathfRandf5)) return;
tankcarMathfRandf5:
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch30;
    f[12] = f[20];
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch20;
    f[13] = f[21];
    f[2] = bozo::fadd(ctx, f[2], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endX = f[1];
    if (call.callGuest(8, kMathfRandf, kTankcarMathfRandf6)) return;
tankcarMathfRandf6:
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch34;
    f[12] = f[20];
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch24;
    f[13] = f[21];
    f[2] = bozo::fadd(ctx, f[2], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endY = f[1];
    if (call.callGuest(8, kMathfRandf, kTankcarMathfRandf7)) return;
tankcarMathfRandf7:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch38;
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch28;
    f[1] = bozo::fadd(ctx, f[1], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endZ = f[2];
tankcarFlame:
    call.leave(a0, 0);
    call.leave(a1, 3);
    if (call.callGuest(8, kMathfRand, kTankcarMathfRand1)) return;
tankcarMathfRand1:
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
        goto tankcarTruncate;
    }
    {
        f[12] = 0x3f800000u;
        const uint64_t s4Value7 = call.reg64(s4);
        f[13] = 0;
        const uint64_t a0Value48 = call.reg64(sp);
        call.leave(at, 0x3f800000);
        call.leave64(a0, a0Value48);
        call.leave(a1, 0x49);
        call.leave64(a2, s4Value7);
    }
    if (call.callGuest(8, kParticleCreateFx, kTankcarParticleCreateFx)) return;
tankcarParticleCreateFx:
    as<Launcher>(launcherSaved)->specialHitFx = call.reg(v0);
    call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
tankcarTruncate:
    call.move(a1, sp);
    if (call.callGuest(8, kParticleTruncateFlameThrower, kTankcarParticleTruncateFlameThrower)) return;
tankcarParticleTruncateFlameThrower:
    call.leave(a0, 0);
    call.leave(a1, 3);
    if (call.callGuest(8, kMathfRand, kTankcarMathfRand2)) return;
tankcarMathfRand2:
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
        goto tankcarSpark;
    call.leave(v0, as<LauncherUpdateSpecialFrame>(call.sp())->losDamage);
    if (call.reg64(v0) == 0)
        goto tankcarSpark;
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kTankcarInitTakeHitInfo)) return;
tankcarInitTakeHitInfo:
    // type: v0 TakeHitDat
    {
        f[12] = 0;
        f[13] = 0x40a00000u;
        const uint64_t a0Value49 = call.reg64(sp);
        as<TakeHitDat>(call.reg(v0))->weaponKind = 1u;
        f[14] = f[12];
        as<TakeHitDat>(call.reg(v0))->point = call.reg(s0);
        as<TakeHitDat>(call.reg(v0))->special = 1u;
        call.leave(at, 0x40a00000);
        call.leave(v1, 1);
        call.leave64(a0, a0Value49);
    }
    if (call.callGuest(8, kMathfSetFVector, kTankcarMathfSetFVector)) return;
tankcarMathfSetFVector:
    {
        const uint32_t cs28 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t a1Value26 = call.reg64(sp);
        const uint64_t a2Value22 = call.reg64(sp);
        const uint32_t a0Value50 = cs28 + 0x20;
        call.leave(a0, a0Value50);
        call.leave64(a1, a1Value26);
        call.leave64(a2, a2Value22);
    }
    if (call.callGuest(8, kTransform, kTankcarTransformed3)) return;
tankcarTransformed3:
    call.leave(a0, sdata->interactives);
    call.move(a1, sp);
    call.leave(a2, sdata->TANKCAR_FLAME_DAMAGE);
    call.leave(a3, as<Vehicle>(vehicle12Saved)->ownerId);
    call.leave(t0, as<LauncherUpdateSpecialFrame>(call.sp())->losDamage);
    if (call.callGuest(8, kDispatchHit, kTankcarDispatchHit)) return;
tankcarDispatchHit:
    call.leave(a0, sdata->game);
    call.leave(a2, call.sp() + offsetof(LauncherUpdateSpecialFrame, tankcarHitVehicle2));
    call.leave(a1, as<LauncherUpdateSpecialFrame>(call.sp())->losDamage);
    if (call.callGuest(8, kIsInteractiveAVehicle, kTankcarIsInteractiveAVehicle2)) return;
tankcarIsInteractiveAVehicle2:
    call.leave(v1, as<LauncherUpdateSpecialFrame>(call.sp())->tankcarHitVehicle2);
    if (call.reg64(v0) != 0)
    {
        {
            game7 = sdata->game;
            const uint64_t a1Value27 = 0 | 0xffffull;
            a1Value28 = a1Value27 << 32;
            call.leave(v0, 0x2d00);
            call.leave(a0, game7);
            call.leave64(a1, a1Value28);
        }
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x2d00u));
        {
            const uint32_t vehicle9 = game7 + call.reg(v1);
            const uint64_t trapFlagsDword = as<Vehicle>(vehicle9)->trapFlagsDword;
            v0Value22 = trapFlagsDword & a1Value28;
            call.leave64(v0, v0Value22);
            call.leave(a0, vehicle9);
        }
        if (v0Value22 != 0)
        {
            call.leave(a0, 0);
            goto tankcarSpark;
        }
         if (call.callGuest(8, kSetCarOnFire, kTankcarSetCarOnFire)) return;
    }
tankcarSetCarOnFire:
    call.leave(a0, 0);
tankcarSpark:
    call.leave(a1, 0xf);
    if (call.callGuest(8, kMathfRand, kTankcarMathfRand3)) return;
tankcarMathfRand3:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
        goto tankcarTimerCheck;
    }
    {
        const uint32_t game8 = sdata->game;
        const uint32_t specialTarget6 = as<Launcher>(launcherSaved)->specialTarget;
        as<Launcher>(launcherSaved)->weaponVariant[0] = 1u;
        const uint64_t s3Value14 = call.reg64(s3);
        call.leave(v0, 1);
        call.leave(a0, game8);
        call.leave(a1, 0);
        call.leave64(a2, s3Value14);
        call.leave(a3, specialTarget6);
        call.leave(t0, 0);
    }
    if (call.callGuest(8, kGameCreateWeapon, kTankcarCreated)) return;
tankcarCreated:
    as<Launcher>(launcherSaved)->weaponVariant[0] = 0;
    goto tankcarTimer;
tankcarClear:
    call.leave(a0, as<Launcher>(launcherSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kTankcarParticleKillFx3)) return;
tankcarParticleKillFx3:
    as<Launcher>(launcherSaved)->specialHitFx = 0xffffffffu;
tankcarTimer:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
tankcarTimerCheck:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto restoreFp;
    as<Launcher>(launcherSaved)->specialTarget = 0;
    call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
    if (call.callGuest(8, kParticleKillFx, kTankcarParticleKillFx4)) return;
tankcarParticleKillFx4:
    call.leave(a0, as<Launcher>(launcherSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kTankcarParticleKillFx5)) return;
tankcarParticleKillFx5:
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        as<Launcher>(launcherSaved)->specialHitFx = 0xffffffffu;
        as<Launcher>(launcherSaved)->specialFx = 0xffffffffu;
        flags488Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle12Saved)->flags488Byte4));
        const uint32_t game9 = sdata->game;
        call.leave64(v0, flags488Byte4);
        call.leave(v1, 0xffffffffu);
        call.leave(a0, game9);
    }
    if (flags488Byte4 == 0)
    {
        call.move(a1, s3);
        call.leave(a2, 1);
        if (call.callGuest(8, kDecrementWeaponCount, kTankcarDecremented)) return;
    }
tankcarDecremented:
    call.move(a0, s6);
    if (call.callGuest(8, kTerminateTankCarTorchSound, kTankcarTerminateTankCarTorchSound)) return;
tankcarTerminateTankCarTorchSound:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
minion:
    {
        const uint32_t s5Value2 = vehicle12Saved + 0x1d0;
        const uint64_t constLow2 = call.read<uint64_t>(0x4e0000u + 0x7210);
        const uint64_t constHigh2 = call.read<uint64_t>(0x4e7210u + 8);
        const uint64_t s3Value15 = call.reg64(s3);
        as<LauncherUpdateSpecialFrame>(call.sp())->constLow = constLow2;
        as<LauncherUpdateSpecialFrame>(call.sp())->constHigh = constHigh2;
        const uint64_t s2Value5 = call.reg64(s2);
        f[20] = call.read<uint32_t>(0x4f8bf0); // 10000.0f
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x4e7210u);
        call.leave64(a0, s2Value5);
        call.leave(a1, s5Value2);
        call.leave64(a2, s3Value15);
        call.leave(s5, s5Value2);
        call.leave(s7, s5Value2);
    }
    if (call.callGuest(8, kGetClosestCar, kMinionGetClosestCar)) return;
minionGetClosestCar:
    call.move(a0, v0);
    // type: a0 Vehicle
    as<Launcher>(launcherSaved)->specialTarget = call.reg(a0);
    if (call.reg64(a0) == 0)
        goto minionArena;
    call.leave(v1, as<Vehicle>(vehicle12Saved)->state);
    call.leave(v0, 2);
    if (call.reg64(v1) != 2ull)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        goto minionTarget;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(a0))->dead)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        goto minionTarget;
    }
    call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
    if (call.callGuest(8, kParticleKillFx, kMinionParticleKillFx1)) return;
minionParticleKillFx1:
    call.leave(a0, as<Launcher>(launcherSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kMinionParticleKillFx2)) return;
minionParticleKillFx2:
    {
        as<Launcher>(launcherSaved)->specialTarget = 0;
        as<Launcher>(launcherSaved)->specialHitFx = 0xffffffffu;
        as<Launcher>(launcherSaved)->specialFx = 0xffffffffu;
        const uint32_t specialTarget7 = as<Launcher>(launcherSaved)->specialTarget;
        call.leave(v0, specialTarget7);
    }
minionTarget:
    call.move(a0, s7);
    if (call.reg64(v0) == 0)
        goto minionArena;
    // type: v0 Vehicle
    {
        const uint32_t cs29 = as<Vehicle>(call.reg(v0))->cs;
        const uint32_t a1Value30 = cs29 + 0x10;
        as<Launcher>(launcherSaved)->specialAimCs = cs29;
        call.leave(v0, cs29);
        call.leave(a1, a1Value30);
    }
    if (call.callGuest(8, kMathfManhatDist, kMinionMathfManhatDist1)) return;
minionMathfManhatDist1:
    f[20] = f[0];
minionArena:
    {
        const uint32_t game10 = sdata->game;
        const uint32_t v0Value23 = game10 + 0x1b0000u;
        level3 = fieldAt<&TheGame::level>(v0Value23 + 0x3db0);
        call.leave(v0, v0Value23);
        call.leave(v1, level3);
        call.leave(a0, 0x14);
        call.leave(a1, game10);
    }
    if (wide(level3) != 0x14ull)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialAimCs);
        goto minionAim;
    }
    {
        const uint64_t s0Value21 = 0x1a0000ull | 0x8000ull;
        const uint32_t a0Value53 = call.reg(a1) + static_cast<uint32_t>(s0Value21);
        v1Value7 = call.read<uint32_t>(a0Value53 + 0x6650);
        call.leave(v1, v1Value7);
        call.leave(a0, a0Value53);
        call.leave64(s0, s0Value21);
    }
    {
        const bool c = wide(v1Value7) == 1ull;
        call.leave(v0, 4);
        if (!c)
        {
            if (call.reg64(v1) != call.reg64(v0))
            {
                call.leave(v0, as<Launcher>(launcherSaved)->specialAimCs);
                goto minionAim;
            }
        }
    }
minionArenaPoint:
    {
        const uint32_t a1Value31 = as<Vehicle>(call.reg(a0) + 0x2d00)->testPoints[1].x;
        const uint64_t s7Value2 = call.reg64(s7);
        const uint32_t a1Value32 = a1Value31 + 0x10;
        call.leave64(a0, s7Value2);
        call.leave(a1, a1Value32);
    }
    if (call.callGuest(8, kMathfManhatDist, kMinionMathfManhatDist2)) return;
minionMathfManhatDist2:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v0, sdata->game);
    if (bozo::fcond(ctx))
    {
        as<Launcher>(launcherSaved)->specialTarget = 0;
        const uint32_t vehicle14 = call.reg(v0) + call.reg(s0);
        const uint32_t specialAimCs4 = as<Vehicle>(vehicle14 + 0x2d00)->testPoints[1].x;
        as<Launcher>(launcherSaved)->specialAimCs = specialAimCs4;
        call.leave(v1, specialAimCs4);
    }
minionPointKept:
    call.leave(v0, as<Launcher>(launcherSaved)->specialAimCs);
minionAim:
    call.leave(s6, call.sp() + offsetof(LauncherUpdateSpecialFrame, turretAngleX));
    if (call.reg64(v0) == 0)
        goto minionMathfCopyVector4;
    {
        const uint32_t cs30 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t s6Value3 = call.reg64(s6);
        const uint32_t s4Value8 = launcherSaved + 0x620;
        const uint32_t a0Value54 = cs30 + 0x20;
        call.leave(a0, a0Value54);
        call.leave64(a1, s6Value3);
        call.leave(s4, s4Value8);
    }
    if (call.callGuest(8, kMathfRPHFromMatrix, kMinionMathfRPHFromMatrix)) return;
minionMathfRPHFromMatrix:
    {
        const uint32_t hierCsPool5 = as<Vehicle>(vehicle12Saved)->cs;
        // type: hierCsPool5 HierCsPool
        const uint32_t a0Value55 = call.sp() + offsetof(LauncherUpdateSpecialFrame, turretAngleZ);
        f[1] = as<Vehicle>(vehicle12Saved)->turretAngle;
        f[0] = as<HierCsPool>(hierCsPool5)->yaw;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        as<LauncherUpdateSpecialFrame>(call.sp())->turretAngleZ = f[0];
        call.leave(v0, hierCsPool5);
        call.leave(a0, a0Value55);
    }
    if (call.callGuest(8, kBoundFAngle, kMinionBoundFAngle)) return;
minionBoundFAngle:
    call.leave(s1, call.sp() + offsetof(LauncherUpdateSpecialFrame, flameMatrix00));
    call.move(a1, s6);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfRotMatrixRPH, kMinionMathfRotMatrixRPH)) return;
minionMathfRotMatrixRPH:
    call.move(a0, s1);
    call.leave(a1, launcherSaved + 0x3a0);
    call.move(a2, s4);
    if (call.callGuest(8, kTransform, kMinionTransformed1)) return;
minionTransformed1:
    call.move(a1, s7);
    call.move(a0, s4);
    call.move(a2, s4);
    if (call.callGuest(8, kMathfAddVector, kMinionMathfAddVector1)) return;
minionMathfAddVector1:
    {
        const uint32_t turretNode_23e04 = as<Launcher>(launcherSaved)->turretNode_23e0;
        const uint32_t s0Value22 = call.sp() + offsetof(LauncherUpdateSpecialFrame, derbyFrontLow);
        const uint64_t s1Value15 = call.reg64(s1);
        const uint32_t a1Value33 = turretNode_23e04 + 0x10;
        call.leave(a0, s0Value22);
        call.leave(a1, a1Value33);
        call.leave64(a2, s1Value15);
        call.leave(s0, s0Value22);
    }
    if (call.callGuest(8, kMathfMulMatrix, kMinionMathfMulMatrix)) return;
minionMathfMulMatrix:
    call.move(a0, s0);
    call.leave(a1, launcherSaved + 0x3b0);
    call.move(a2, sp);
    if (call.callGuest(8, kTransform, kMinionTransformed2)) return;
minionTransformed2:
    call.move(a0, s4);
    call.move(a1, s4);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kMinionMathfAddVector2)) return;
minionMathfAddVector2:
    {
        const uint32_t specialAimCs = as<Launcher>(launcherSaved)->specialAimCs;
        const uint64_t s6Value4 = call.reg64(s6);
        const uint64_t s4Value9 = call.reg64(s4);
        const uint32_t a2Value23 = specialAimCs + 0x10;
        call.leave64(a0, s6Value4);
        call.leave64(a1, s4Value9);
        call.leave(a2, a2Value23);
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kMinionMathfRotationFromPointToPoint)) return;
minionMathfRotationFromPointToPoint:
    f[1] = call.read<uint32_t>(0x4f8bf4); // -0.349066f
    f[0] = as<LauncherUpdateSpecialFrame>(call.sp())->turretAngleX;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        as<LauncherUpdateSpecialFrame>(call.sp())->turretAngleX = f[1];
        goto minionPitch;
    }
minionPitch:
    call.leave(s1, launcherSaved + 0x2b0);
    call.move(a1, s6);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfRotMatrixPH, kMinionMathfRotMatrixPH)) return;
minionMathfRotMatrixPH:
    {
        const uint32_t specialAimCs2 = as<Launcher>(launcherSaved)->specialAimCs;
        const uint64_t s5Value3 = call.reg64(s5);
        const uint32_t a0Value56 = specialAimCs2 + 0x10;
        call.leave(a0, a0Value56);
        call.leave64(a1, s5Value3);
    }
    if (call.callGuest(8, kMathfManhatDist, kMinionMathfManhatDist3)) return;
minionMathfManhatDist3:
    call.leave(at, 0x437a0000); // 250.0f
    f[1] = 0x437a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto minionFar;
    call.leave(v0, call.read<uint32_t>(launcherSaved + 0x284));
    call.leave(a0, launcherSaved + 0x6e0);
    if (call.reg64(v0) == 0)
        goto minionFar;
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateMinionTorchSound, kMinionUpdateMinionTorchSound)) return;
minionUpdateMinionTorchSound:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow));
    call.move(a0, s1);
    call.move(a1, s0);
    call.move(a2, s0);
    if (call.callGuest(8, kTransform, kMinionTransformed3)) return;
minionTransformed3:
    call.move(a0, s0);
    call.move(a1, s4);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfAddVector, kMinionMathfAddVector3)) return;
minionMathfAddVector3:
    call.leave(s1, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratchC0));
    call.leave(a3, as<Vehicle>(vehicle12Saved)->ownerId);
    call.move(a0, s4);
    call.move(a1, s0);
    call.move(a2, s1);
    call.leave(t0, 0);
    if (call.callGuest(8, kHdLosCsTest, kMinionHdLosCsTest)) return;
minionHdLosCsTest:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<LauncherUpdateSpecialFrame>(call.sp())->minionLosHit)));
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, tankerMatrix00));
    if (call.reg64(v1) == 0)
        goto minionClear;
    call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, minionLosX));
    call.move(a0, s0);
    if (call.callGuest(8, kMathfMatrixFromNormal, kMinionMathfMatrixFromNormal)) return;
minionMathfMatrixFromNormal:
    f[3] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch110;
    call.leave(a2, call.sp() + offsetof(LauncherUpdateSpecialFrame, minionHitVehicle));
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->minionMatrix10;
    as<LauncherUpdateSpecialFrame>(call.sp())->minionMatrix10 = f[3];
    f[3] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch114;
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->minionMatrix11;
    as<LauncherUpdateSpecialFrame>(call.sp())->minionMatrix11 = f[3];
    f[3] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch118;
    f[0] = as<LauncherUpdateSpecialFrame>(call.sp())->minionMatrix12;
    call.leave(a0, sdata->game);
    call.leave(a1, as<LauncherUpdateSpecialFrame>(call.sp())->minionLosDamage);
    as<LauncherUpdateSpecialFrame>(call.sp())->scratch110 = f[2];
    as<LauncherUpdateSpecialFrame>(call.sp())->scratch114 = f[1];
    as<LauncherUpdateSpecialFrame>(call.sp())->scratch118 = f[0];
    as<LauncherUpdateSpecialFrame>(call.sp())->minionMatrix12 = f[3];
    if (call.callGuest(8, kIsInteractiveAVehicle, kMinionIsInteractiveAVehicle1)) return;
minionIsInteractiveAVehicle1:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, as<LauncherUpdateSpecialFrame>(call.sp())->minionHitVehicle);
        if (c)
            goto minionHitWorld;
    }
    call.leave(v1, 0x2d00);
    call.leave(a1, sdata->game);
    call.move(a0, sp);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x2d00u));
    {
        f[20] = 0xc0400000u;
        f[21] = 0x40400000u;
        const uint32_t a1Value34 = call.reg(a1) + call.reg(v0);
        const uint32_t a1Value35 = a1Value34 + 0x1d0;
        call.leave(at, 0x40400000);
        call.leave(a1, a1Value35);
    }
    if (call.callGuest(8, kMathfCopyVector, kMinionMathfCopyVector1)) return;
minionMathfCopyVector1:
    f[12] = f[20];
    f[13] = f[21];
    if (call.callGuest(8, kMathfRandf, kMinionMathfRandf1)) return;
minionMathfRandf1:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->endX;
    f[12] = f[20];
    f[13] = f[21];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endX = f[1];
    if (call.callGuest(8, kMathfRandf, kMinionMathfRandf2)) return;
minionMathfRandf2:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->endY;
    f[12] = f[20];
    f[13] = f[21];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endY = f[1];
    if (call.callGuest(8, kMathfRandf, kMinionMathfRandf3)) return;
minionMathfRandf3:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->endZ;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endZ = f[1];
    goto minionFlame;
minionHitWorld:
    {
        f[20] = 0xc0400000u;
        f[21] = 0x40400000u;
        f[12] = f[20];
        f[13] = f[21];
        call.leave(at, 0x40400000);
    }
    if (call.callGuest(8, kMathfRandf, kMinionMathfRandf4)) return;
minionMathfRandf4:
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->minionLosX;
    f[12] = f[20];
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->scratchC0;
    f[13] = f[21];
    f[2] = bozo::fadd(ctx, f[2], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endX = f[1];
    if (call.callGuest(8, kMathfRandf, kMinionMathfRandf5)) return;
minionMathfRandf5:
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->minionLosY;
    f[12] = f[20];
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->scratchC4;
    f[13] = f[21];
    f[2] = bozo::fadd(ctx, f[2], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endY = f[1];
    if (call.callGuest(8, kMathfRandf, kMinionMathfRandf6)) return;
minionMathfRandf6:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->minionLosZ;
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->scratchC8;
    f[1] = bozo::fadd(ctx, f[1], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endZ = f[2];
minionFlame:
    call.leave(a0, 0);
    call.leave(a1, 3);
    if (call.callGuest(8, kMathfRand, kMinionMathfRand1)) return;
minionMathfRand1:
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
        goto minionTruncate;
    }
    {
        f[12] = 0x3f800000u;
        const uint64_t s0Value23 = call.reg64(s0);
        f[13] = 0;
        const uint64_t a0Value57 = call.reg64(sp);
        call.leave(at, 0x3f800000);
        call.leave64(a0, a0Value57);
        call.leave(a1, 0x49);
        call.leave64(a2, s0Value23);
    }
    if (call.callGuest(8, kParticleCreateFx, kMinionParticleCreateFx)) return;
minionParticleCreateFx:
    as<Launcher>(launcherSaved)->specialHitFx = call.reg(v0);
    call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
minionTruncate:
    call.move(a1, sp);
    if (call.callGuest(8, kParticleTruncateFlameThrower, kMinionParticleTruncateFlameThrower)) return;
minionParticleTruncateFlameThrower:
    call.leave(a0, 0);
    call.leave(a1, 2);
    if (call.callGuest(8, kMathfRand, kMinionMathfRand2)) return;
minionMathfRand2:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
        goto minionTimer;
    }
    call.leave(v0, as<LauncherUpdateSpecialFrame>(call.sp())->minionLosDamage);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
        goto minionTimer;
    }
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kMinionInitTakeHitInfo)) return;
minionInitTakeHitInfo:
    // type: v0 TakeHitDat
    {
        f[12] = 0;
        f[13] = 0x40a00000u;
        const uint64_t a0Value58 = call.reg64(sp);
        as<TakeHitDat>(call.reg(v0))->weaponKind = 1u;
        f[14] = f[12];
        as<TakeHitDat>(call.reg(v0))->point = call.reg(s1);
        as<TakeHitDat>(call.reg(v0))->special = 1u;
        call.leave(at, 0x40a00000);
        call.leave(v1, 1);
        call.leave64(a0, a0Value58);
    }
    if (call.callGuest(8, kMathfSetFVector, kMinionMathfSetFVector)) return;
minionMathfSetFVector:
    {
        const uint32_t cs31 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t a1Value36 = call.reg64(sp);
        const uint64_t a2Value24 = call.reg64(sp);
        const uint32_t a0Value59 = cs31 + 0x20;
        call.leave(a0, a0Value59);
        call.leave64(a1, a1Value36);
        call.leave64(a2, a2Value24);
    }
    if (call.callGuest(8, kTransform, kMinionTransformed4)) return;
minionTransformed4:
    call.leave(a0, sdata->interactives);
    call.move(a1, sp);
    call.leave(a2, sdata->TANKCAR_FLAME_DAMAGE);
    call.leave(a3, as<Vehicle>(vehicle12Saved)->ownerId);
    call.leave(t0, as<LauncherUpdateSpecialFrame>(call.sp())->minionLosDamage);
    if (call.callGuest(8, kDispatchHit, kMinionDispatchHit)) return;
minionDispatchHit:
    call.leave(a0, sdata->game);
    call.leave(a2, call.sp() + offsetof(LauncherUpdateSpecialFrame, minionHitVehicle2));
    call.leave(a1, as<LauncherUpdateSpecialFrame>(call.sp())->minionLosDamage);
    if (call.callGuest(8, kIsInteractiveAVehicle, kMinionIsInteractiveAVehicle2)) return;
minionIsInteractiveAVehicle2:
    call.leave(v1, as<LauncherUpdateSpecialFrame>(call.sp())->minionHitVehicle2);
    if (call.reg64(v0) == 0)
        goto minionMathfCopyVector4;
    {
        game11 = sdata->game;
        const uint64_t a1Value37 = 0 | 0xffffull;
        a1Value38 = a1Value37 << 32;
        call.leave(v0, 0x2d00);
        call.leave(a0, game11);
        call.leave64(a1, a1Value38);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x2d00u));
    {
        const uint32_t vehicle10 = game11 + call.reg(v1);
        const uint64_t trapFlagsDword2 = as<Vehicle>(vehicle10)->trapFlagsDword;
        v0Value25 = trapFlagsDword2 & a1Value38;
        call.leave64(v0, v0Value25);
        call.leave(a0, vehicle10);
    }
    if (v0Value25 != 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
        goto minionTimer;
    }
     if (call.callGuest(8, kSetCarOnFire, kMinionSetCarOnFire)) return;
minionSetCarOnFire:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
    goto minionTimer;
minionClear:
    call.leave(a0, as<Launcher>(launcherSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kMinionParticleKillFx3)) return;
minionParticleKillFx3:
    call.leave(v0, 0xffffffff);
    as<Launcher>(launcherSaved)->specialHitFx = 0xffffffffu;
    goto minionMathfCopyVector4;
minionFar:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kMinionTimerGetFieldsLastFrame)) return;
minionTimerGetFieldsLastFrame:
    {
        const uint32_t specialShotDelay4 = as<Launcher>(launcherSaved)->specialShotDelay;
        specialShotDelay8 = specialShotDelay4 - call.reg(v0);
        as<Launcher>(launcherSaved)->specialShotDelay = specialShotDelay8;
        call.leave(v1, specialShotDelay8);
    }
    if (static_cast<int64_t>(wide(specialShotDelay8)) > 0)
        goto minionMathfCopyVector4;
    call.leave(a0, 0x14);
    call.leave(a1, 0x41);
    if (call.callGuest(8, kMathfRand, kMinionMathfRand3)) return;
minionMathfRand3:
    {
        const uint32_t cs32 = as<Vehicle>(vehicle12Saved)->cs;
        const uint32_t s0Value24 = call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch30);
        as<Launcher>(launcherSaved)->specialShotDelay = call.reg(v0);
        const uint32_t a1Value39 = cs32 + 0x60;
        call.leave(a0, s0Value24);
        call.leave(a1, a1Value39);
        call.leave(s0, s0Value24);
    }
    if (call.callGuest(8, kMathfCopyVector, kMinionMathfCopyVector2)) return;
minionMathfCopyVector2:
    {
        const uint32_t cs33 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t s6Value5 = call.reg64(s6);
        const uint32_t a0Value61 = cs33 + 0x60;
        call.leave(a0, a0Value61);
        call.leave64(a1, s6Value5);
    }
    if (call.callGuest(8, kMathfCopyVector, kMinionMathfCopyVector3)) return;
minionMathfCopyVector3:
    {
        const uint32_t game12 = sdata->game;
        const uint32_t specialAimCs3 = as<Launcher>(launcherSaved)->specialAimCs;
        const uint64_t a0Value62 = 0x190000ull | 0xc20ull;
        const uint32_t a0Value63 = game12 + static_cast<uint32_t>(a0Value62);
        const uint32_t t0Value4 = specialAimCs3 + 0x10;
        const uint64_t s3Value16 = call.reg64(s3);
        call.leave(v0, game12);
        call.leave(a0, a0Value63);
        call.leave(a1, 0x1f);
        call.leave64(a2, s3Value16);
        call.leave(a3, 0);
        call.leave(t0, t0Value4);
    }
    if (call.callGuest(8, kWeaponsCreateWeapon, kMinionCreated)) return;
minionCreated:
    {
        const uint32_t cs34 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t s0Value25 = call.reg64(s0);
        const uint32_t a0Value64 = cs34 + 0x60;
        call.leave(a0, a0Value64);
        call.leave64(a1, s0Value25);
    }
    if (call.callGuest(8, kMathfCopyVector, kMinionMathfCopyVector4)) return;
minionMathfCopyVector4:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
minionTimer:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto restoreFp;
    call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
    if (call.callGuest(8, kParticleKillFx, kMinionParticleKillFx4)) return;
minionParticleKillFx4:
    call.leave(a0, as<Launcher>(launcherSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kMinionParticleKillFx5)) return;
minionParticleKillFx5:
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        as<Launcher>(launcherSaved)->specialTarget = 0;
        const uint32_t a0Value65 = launcherSaved + 0x400;
        as<Launcher>(launcherSaved)->specialAimCs = 0;
        const uint32_t a1Value40 = launcherSaved + 0x3a0;
        as<Launcher>(launcherSaved)->specialHitFx = 0xffffffffu;
        as<Launcher>(launcherSaved)->specialFx = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        call.leave(a0, a0Value65);
        call.leave(a1, a1Value40);
    }
    if (call.callGuest(8, kMathfCopyVector, kMinionMathfCopyVector5)) return;
minionMathfCopyVector5:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle12Saved)->flags488Byte4)));
    call.leave(a0, sdata->game);
    if (call.reg64(v0) == 0)
    {
        call.move(a1, s3);
        call.leave(a2, 1);
        if (call.callGuest(8, kDecrementWeaponCount, kMinionDecremented)) return;
    }
minionDecremented:
    call.leave(a0, launcherSaved + 0x6e0);
    if (call.callGuest(8, kTerminateMinionTorchSound, kMinionTerminateMinionTorchSound)) return;
minionTerminateMinionTorchSound:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    goto restoreFp;
tanker:
    {
        const uint32_t s1Value16 = vehicle12Saved + 0x1d0;
        const uint64_t constLow3 = call.read<uint64_t>(0x4e0000u + 0x7210);
        const uint64_t constHigh3 = call.read<uint64_t>(0x4e7210u + 8);
        const uint64_t s2Value6 = call.reg64(s2);
        as<LauncherUpdateSpecialFrame>(call.sp())->constLow = constLow3;
        as<LauncherUpdateSpecialFrame>(call.sp())->constHigh = constHigh3;
        const uint64_t s3Value17 = call.reg64(s3);
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x4e7210u);
        call.leave64(a0, s2Value6);
        call.leave(a1, s1Value16);
        call.leave64(a2, s3Value17);
        call.leave(s1, s1Value16);
    }
    if (call.callGuest(8, kGetClosestCar, kTankerGetClosestCar)) return;
tankerGetClosestCar:
    as<Launcher>(launcherSaved)->specialTarget = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto tankerTimer;
    // type: v0 Vehicle
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(v0))->dead)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTarget);
        goto tankerTarget;
    }
    call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
    if (call.callGuest(8, kParticleKillFx, kTankerParticleKillFx1)) return;
tankerParticleKillFx1:
    call.leave(a0, as<Launcher>(launcherSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kTankerParticleKillFx2)) return;
tankerParticleKillFx2:
    {
        as<Launcher>(launcherSaved)->specialTarget = 0;
        as<Launcher>(launcherSaved)->specialHitFx = 0xffffffffu;
        as<Launcher>(launcherSaved)->specialFx = 0xffffffffu;
        const uint32_t specialTarget8 = as<Launcher>(launcherSaved)->specialTarget;
        call.leave(v0, specialTarget8);
    }
tankerTarget:
    call.leave(s5, call.sp() + offsetof(LauncherUpdateSpecialFrame, turretAngleX));
    if (call.reg64(v0) == 0)
        goto tankerTimer;
    {
        const uint32_t cs35 = as<Vehicle>(vehicle12Saved)->cs;
        const uint64_t s5Value4 = call.reg64(s5);
        const uint32_t s4Value10 = launcherSaved + 0x620;
        const uint32_t a0Value66 = cs35 + 0x20;
        call.leave(a0, a0Value66);
        call.leave64(a1, s5Value4);
        call.leave(s4, s4Value10);
    }
    if (call.callGuest(8, kMathfRPHFromMatrix, kTankerMathfRPHFromMatrix)) return;
tankerMathfRPHFromMatrix:
    {
        const uint32_t hierCsPool6 = as<Vehicle>(vehicle12Saved)->cs;
        // type: hierCsPool6 HierCsPool
        const uint32_t a0Value67 = call.sp() + offsetof(LauncherUpdateSpecialFrame, turretAngleZ);
        f[1] = as<Vehicle>(vehicle12Saved)->turretAngle;
        f[0] = as<HierCsPool>(hierCsPool6)->yaw;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        as<LauncherUpdateSpecialFrame>(call.sp())->turretAngleZ = f[0];
        call.leave(v0, hierCsPool6);
        call.leave(a0, a0Value67);
    }
    if (call.callGuest(8, kBoundFAngle, kTankerBoundFAngle)) return;
tankerBoundFAngle:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, derbySideBLow));
    call.move(a1, s5);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kTankerMathfRotMatrixRPH)) return;
tankerMathfRotMatrixRPH:
    {
        const uint64_t s0Value26 = call.reg64(s0);
        // tankerOriginToRot;
        const uint64_t s4Value11 = call.reg64(s4);
        call.leave64(a0, s0Value26);
        call.leave(a1, sym::tankerOriginToRot.address);
        call.leave64(a2, s4Value11);
    }
    if (call.callGuest(8, kTransform, kTankerTransformed1)) return;
tankerTransformed1:
    call.move(a1, s1);
    call.move(a0, s4);
    call.move(a2, s4);
    if (call.callGuest(8, kMathfAddVector, kTankerMathfAddVector1)) return;
tankerMathfAddVector1:
    {
        const uint32_t turretNode_23e05 = as<Launcher>(launcherSaved)->turretNode_23e0;
        const uint32_t s1Value17 = call.sp() + offsetof(LauncherUpdateSpecialFrame, scratch30);
        const uint64_t s0Value27 = call.reg64(s0);
        const uint32_t a1Value42 = turretNode_23e05 + 0x10;
        call.leave(a0, s1Value17);
        call.leave(a1, a1Value42);
        call.leave64(a2, s0Value27);
        call.leave(s1, s1Value17);
    }
    if (call.callGuest(8, kMathfMulMatrix, kTankerMathfMulMatrix)) return;
tankerMathfMulMatrix:
    {
        const uint64_t s1Value18 = call.reg64(s1);
        // tankerRotToGunTip;
        const uint64_t a2Value26 = call.reg64(sp);
        call.leave64(a0, s1Value18);
        call.leave(a1, sym::tankerRotToGunTip.address);
        call.leave64(a2, a2Value26);
    }
    if (call.callGuest(8, kTransform, kTankerTransformed2)) return;
tankerTransformed2:
    call.move(a0, s4);
    call.move(a1, s4);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kTankerMathfAddVector2)) return;
tankerMathfAddVector2:
    {
        const uint32_t specialTarget9 = as<Launcher>(launcherSaved)->specialTarget;
        const uint64_t s5Value5 = call.reg64(s5);
        const uint64_t s4Value12 = call.reg64(s4);
        const uint32_t a2Value27 = specialTarget9 + 0x1d0;
        call.leave64(a0, s5Value5);
        call.leave64(a1, s4Value12);
        call.leave(a2, a2Value27);
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kTankerMathfRotationFromPointToPoint)) return;
tankerMathfRotationFromPointToPoint:
    f[1] = call.read<uint32_t>(0x4f8bf8); // -0.349066f
    f[0] = as<LauncherUpdateSpecialFrame>(call.sp())->turretAngleX;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        as<LauncherUpdateSpecialFrame>(call.sp())->turretAngleX = f[1];
        goto tankerPitch;
    }
tankerPitch:
    call.leave(s1, launcherSaved + 0x2b0);
    call.move(a1, s5);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfRotMatrixPH, kTankerMathfRotMatrixPH)) return;
tankerMathfRotMatrixPH:
    call.leave(a0, launcherSaved + 0x6e0);
    call.move(a1, s3);
    if (call.callGuest(8, kUpdateTankerTorchSound, kTankerUpdateTankerTorchSound)) return;
tankerUpdateTankerTorchSound:
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, constLow));
    call.move(a0, s1);
    call.move(a1, s0);
    call.move(a2, s0);
    if (call.callGuest(8, kTransform, kTankerTransformed3)) return;
tankerTransformed3:
    call.move(a0, s0);
    call.move(a1, s4);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfAddVector, kTankerMathfAddVector3)) return;
tankerMathfAddVector3:
    call.leave(s1, call.sp() + offsetof(LauncherUpdateSpecialFrame, tankerStartX));
    call.leave(a3, as<Vehicle>(vehicle12Saved)->ownerId);
    call.move(a0, s4);
    call.move(a1, s0);
    call.move(a2, s1);
    call.leave(t0, 0);
    if (call.callGuest(8, kHdLosCsTest, kTankerHdLosCsTest)) return;
tankerHdLosCsTest:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<LauncherUpdateSpecialFrame>(call.sp())->tankerLosHit)));
    call.leave(s0, call.sp() + offsetof(LauncherUpdateSpecialFrame, minionLosHit));
    if (call.reg64(v1) == 0)
        goto tankerTimer;
    call.leave(a1, call.sp() + offsetof(LauncherUpdateSpecialFrame, scratchC0));
    call.move(a0, s0);
    if (call.callGuest(8, kMathfMatrixFromNormal, kTankerMathfMatrixFromNormal)) return;
tankerMathfMatrixFromNormal:
    f[3] = as<LauncherUpdateSpecialFrame>(call.sp())->tankerMatrix00;
    call.leave(s4, call.sp() + offsetof(LauncherUpdateSpecialFrame, tankerHitVehicle));
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch110;
    call.move(a2, s4);
    as<LauncherUpdateSpecialFrame>(call.sp())->scratch110 = f[3];
    f[3] = as<LauncherUpdateSpecialFrame>(call.sp())->tankerMatrix01;
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch114;
    as<LauncherUpdateSpecialFrame>(call.sp())->scratch114 = f[3];
    f[3] = as<LauncherUpdateSpecialFrame>(call.sp())->tankerMatrix02;
    f[0] = as<LauncherUpdateSpecialFrame>(call.sp())->scratch118;
    call.leave(a0, sdata->game);
    call.leave(a1, as<LauncherUpdateSpecialFrame>(call.sp())->tankerLosDamage);
    as<LauncherUpdateSpecialFrame>(call.sp())->tankerMatrix00 = f[2];
    as<LauncherUpdateSpecialFrame>(call.sp())->tankerMatrix01 = f[1];
    as<LauncherUpdateSpecialFrame>(call.sp())->tankerMatrix02 = f[0];
    as<LauncherUpdateSpecialFrame>(call.sp())->scratch118 = f[3];
    if (call.callGuest(8, kIsInteractiveAVehicle, kTankerIsInteractiveAVehicle1)) return;
tankerIsInteractiveAVehicle1:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, as<LauncherUpdateSpecialFrame>(call.sp())->tankerHitVehicle);
        if (c)
            goto tankerHitWorld;
    }
    call.leave(v1, 0x2d00);
    call.leave(a1, sdata->game);
    call.move(a0, sp);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x2d00u));
    {
        f[20] = 0xc0400000u;
        f[21] = 0x40400000u;
        const uint32_t a1Value43 = call.reg(a1) + call.reg(v0);
        const uint32_t a1Value44 = a1Value43 + 0x1d0;
        call.leave(at, 0x40400000);
        call.leave(a1, a1Value44);
    }
    if (call.callGuest(8, kMathfCopyVector, kTankerMathfCopyVector1)) return;
tankerMathfCopyVector1:
    f[12] = f[20];
    f[13] = f[21];
    if (call.callGuest(8, kMathfRandf, kTankerMathfRandf1)) return;
tankerMathfRandf1:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->endX;
    f[12] = f[20];
    f[13] = f[21];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endX = f[1];
    if (call.callGuest(8, kMathfRandf, kTankerMathfRandf2)) return;
tankerMathfRandf2:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->endY;
    f[12] = f[20];
    f[13] = f[21];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endY = f[1];
    if (call.callGuest(8, kMathfRandf, kTankerMathfRandf3)) return;
tankerMathfRandf3:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->endZ;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endZ = f[1];
    goto tankerFlame;
tankerHitWorld:
    {
        f[20] = 0xc0400000u;
        f[21] = 0x40400000u;
        f[12] = f[20];
        f[13] = f[21];
        call.leave(at, 0x40400000);
    }
    if (call.callGuest(8, kMathfRandf, kTankerMathfRandf4)) return;
tankerMathfRandf4:
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->scratchC0;
    f[12] = f[20];
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->tankerStartX;
    f[13] = f[21];
    f[2] = bozo::fadd(ctx, f[2], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endX = f[1];
    if (call.callGuest(8, kMathfRandf, kTankerMathfRandf5)) return;
tankerMathfRandf5:
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->scratchC4;
    f[12] = f[20];
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->tankerStartY;
    f[13] = f[21];
    f[2] = bozo::fadd(ctx, f[2], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endY = f[1];
    if (call.callGuest(8, kMathfRandf, kTankerMathfRandf6)) return;
tankerMathfRandf6:
    f[1] = as<LauncherUpdateSpecialFrame>(call.sp())->scratchC8;
    f[2] = as<LauncherUpdateSpecialFrame>(call.sp())->tankerStartZ;
    f[1] = bozo::fadd(ctx, f[1], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    as<LauncherUpdateSpecialFrame>(call.sp())->endZ = f[2];
tankerFlame:
    {
        f[20] = 0;
        const uint64_t s0Value28 = call.reg64(s0);
        f[12] = 0x3f800000u;
        const uint64_t a0Value68 = call.reg64(sp);
        f[13] = f[20];
        call.leave(at, 0x3f800000);
        call.leave64(a0, a0Value68);
        call.leave(a1, 0x49);
        call.leave64(a2, s0Value28);
    }
    if (call.callGuest(8, kParticleCreateFx, kTankerParticleCreateFx)) return;
tankerParticleCreateFx:
    call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
    call.move(a1, sp);
    as<Launcher>(launcherSaved)->specialHitFx = call.reg(v0);
    if (call.callGuest(8, kParticleTruncateFlameThrower, kTankerParticleTruncateFlameThrower)) return;
tankerParticleTruncateFlameThrower:
    call.leave(v0, as<LauncherUpdateSpecialFrame>(call.sp())->tankerLosDamage);
    if (call.reg64(v0) == 0)
        goto tankerClear;
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kTankerInitTakeHitInfo)) return;
tankerInitTakeHitInfo:
    call.move(s0, v0);
    // type: s0 TakeHitDat
    call.leave(a0, 0);
    call.leave(a1, 0xa);
    if (call.callGuest(8, kMathfRand, kTankerMathfRand)) return;
tankerMathfRand:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
        goto tankerTimerCheck;
    }
    {
        const uint32_t cs36 = as<Vehicle>(vehicle12Saved)->cs;
        as<TakeHitDat>(call.reg(s0))->point = call.reg(s1);
        const uint64_t s1Value19 = call.reg64(s1);
        as<TakeHitDat>(call.reg(s0))->weaponKind = 1u;
        const uint32_t a1Value45 = cs36 + 0x10;
        as<TakeHitDat>(call.reg(s0))->special = 1u;
        const uint64_t a0Value69 = call.reg64(sp);
        call.leave(v0, 1);
        call.leave64(a0, a0Value69);
        call.leave(a1, a1Value45);
        call.leave64(a2, s1Value19);
    }
    if (call.callGuest(8, kMathfSubVector, kTankerMathfSubVector)) return;
tankerMathfSubVector:
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f8bfc); // -0.1f
    call.move(a0, sp);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kTankerMathfSetFVector)) return;
tankerMathfSetFVector:
    call.leave(a0, sdata->interactives);
    call.move(a1, sp);
    call.leave(a2, sdata->TANKCAR_FLAME_DAMAGE);
    call.leave(a3, as<Vehicle>(vehicle12Saved)->ownerId);
    call.leave(t0, as<LauncherUpdateSpecialFrame>(call.sp())->tankerLosDamage);
    if (call.callGuest(8, kDispatchHit, kTankerDispatchHit)) return;
tankerDispatchHit:
    call.leave(a0, sdata->game);
    call.move(a2, s4);
    call.leave(a1, as<LauncherUpdateSpecialFrame>(call.sp())->tankerLosDamage);
    if (call.callGuest(8, kIsInteractiveAVehicle, kTankerIsInteractiveAVehicle2)) return;
tankerIsInteractiveAVehicle2:
    call.leave(v1, as<LauncherUpdateSpecialFrame>(call.sp())->tankerHitVehicle);
    if (call.reg64(v0) == 0)
        goto tankerTimer;
    {
        game13 = sdata->game;
        const uint64_t a1Value46 = 0 | 0xffffull;
        a1Value47 = a1Value46 << 32;
        call.leave(v0, 0x2d00);
        call.leave(a0, game13);
        call.leave64(a1, a1Value47);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x2d00u));
    {
        const uint32_t vehicle11 = game13 + call.reg(v1);
        const uint64_t trapFlagsDword3 = as<Vehicle>(vehicle11)->trapFlagsDword;
        v0Value26 = trapFlagsDword3 & a1Value47;
        call.leave64(v0, v0Value26);
        call.leave(a0, vehicle11);
    }
    if (v0Value26 != 0)
    {
        call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
        goto tankerTimerCheck;
    }
     if (call.callGuest(8, kSetCarOnFire, kTankerSetCarOnFire)) return;
tankerSetCarOnFire:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
    goto tankerTimerCheck;
tankerClear:
    call.leave(a0, as<Launcher>(launcherSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kTankerParticleKillFx3)) return;
tankerParticleKillFx3:
    as<Launcher>(launcherSaved)->specialHitFx = 0xffffffffu;
tankerTimer:
    call.leave(v0, as<Launcher>(launcherSaved)->specialTimer);
tankerTimerCheck:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto restoreFp;
    call.leave(a0, as<Launcher>(launcherSaved)->specialFx);
    if (call.callGuest(8, kParticleKillFx, kTankerParticleKillFx4)) return;
tankerParticleKillFx4:
    call.leave(a0, as<Launcher>(launcherSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kTankerParticleKillFx5)) return;
tankerParticleKillFx5:
    {
        as<Launcher>(launcherSaved)->fireTimer = 0;
        as<Launcher>(launcherSaved)->specialTarget = 0;
        as<Launcher>(launcherSaved)->specialHitFx = 0xffffffffu;
        // tankerOriginToRot;
        as<Launcher>(launcherSaved)->specialFx = 0xffffffffu;
        const uint32_t a0Value71 = launcherSaved + 0x400;
        call.leave(v0, 0xffffffffu);
        call.leave(a0, a0Value71);
        call.leave(a1, sym::tankerOriginToRot.address);
    }
    if (call.callGuest(8, kMathfCopyVector, kTankerMathfCopyVector2)) return;
tankerMathfCopyVector2:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle12Saved)->flags488Byte4)));
    call.leave(a0, sdata->game);
    if (call.reg64(v0) == 0)
    {
        call.move(a1, s3);
        call.leave(a2, 1);
        if (call.callGuest(8, kDecrementWeaponCount, kTankerDecremented)) return;
    }
tankerDecremented:
    call.leave(a0, launcherSaved + 0x6e0);
    if (call.callGuest(8, kTerminateTankerTorchSound, kExitRestoreRa)) return;
exitRestoreRa:
    call.leave64(ra, as<LauncherUpdateSpecialFrame>(call.sp())->savedRa);
restoreFp:
    call.leave64(fp, as<LauncherUpdateSpecialFrame>(call.sp())->savedFp);
restore:
    call.leave64(s7, as<LauncherUpdateSpecialFrame>(call.sp())->savedS7);
    call.leave64(s6, as<LauncherUpdateSpecialFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LauncherUpdateSpecialFrame>(call.sp())->savedS5);
    call.leave64(s4, as<LauncherUpdateSpecialFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LauncherUpdateSpecialFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LauncherUpdateSpecialFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LauncherUpdateSpecialFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LauncherUpdateSpecialFrame>(call.sp())->savedS0);
    f[22] = as<LauncherUpdateSpecialFrame>(call.sp())->savedF22;
    f[21] = as<LauncherUpdateSpecialFrame>(call.sp())->savedF21;
    f[20] = as<LauncherUpdateSpecialFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x230);
    return;
}
TMB_RESUMES(0x14dae0, 0x14db38u, 0x14db78u, 0x14db9cu, 0x14dbb0u, 0x14dbdcu, 0x14dc00u, 0x14dc14u, 0x14dc44u, 0x14dc58u, 0x14dc98u, 0x14dca0u, 0x14dca8u, 0x14dcb8u, 0x14dcccu, 0x14dcdcu, 0x14dd28u, 0x14dd30u, 0x14dd44u, 0x14dd48u, 0x14dd5cu, 0x14dd6cu, 0x14ddc4u, 0x14ddccu, 0x14dde8u, 0x14ddecu, 0x14ddf8u, 0x14de08u, 0x14de30u, 0x14de38u, 0x14de54u, 0x14de5cu, 0x14de6cu, 0x14dea8u, 0x14deb8u, 0x14def8u, 0x14df00u, 0x14df08u, 0x14df18u, 0x14df2cu, 0x14df3cu, 0x14df54u, 0x14df80u, 0x14df90u, 0x14df94u, 0x14dfa4u, 0x14dfc8u, 0x14dfccu, 0x14dfd8u, 0x14dfdcu, 0x14dfe4u, 0x14dfecu, 0x14e020u, 0x14e030u, 0x14e048u, 0x14e068u, 0x14e074u, 0x14e098u, 0x14e0a0u, 0x14e0a8u, 0x14e0f4u, 0x14e0fcu, 0x14e11cu, 0x14e128u, 0x14e16cu, 0x14e174u, 0x14e188u, 0x14e1ccu, 0x14e1d4u, 0x14e1dcu, 0x14e1e0u, 0x14e208u, 0x14e21cu, 0x14e234u, 0x14e240u, 0x14e244u, 0x14e248u, 0x14e278u, 0x14e294u, 0x14e2acu, 0x14e2b8u, 0x14e2d0u, 0x14e2e0u, 0x14e2e8u, 0x14e308u, 0x14e320u, 0x14e330u, 0x14e338u, 0x14e33cu, 0x14e374u, 0x14e3f0u, 0x14e3f8u, 0x14e418u, 0x14e440u, 0x14e45cu, 0x14e488u, 0x14e498u, 0x14e4a0u, 0x14e4dcu, 0x14e4e0u, 0x14e4f8u, 0x14e500u, 0x14e504u, 0x14e50cu, 0x14e514u, 0x14e548u, 0x14e550u, 0x14e584u, 0x14e600u, 0x14e608u, 0x14e628u, 0x14e650u, 0x14e66cu, 0x14e698u, 0x14e6a8u, 0x14e6b0u, 0x14e6ecu, 0x14e6f0u, 0x14e70cu, 0x14e714u, 0x14e73cu, 0x14e748u, 0x14e770u, 0x14e790u, 0x14e7a0u, 0x14e7bcu, 0x14e7d0u, 0x14e7f4u, 0x14e804u, 0x14e80cu, 0x14e818u, 0x14e84cu, 0x14e850u, 0x14e880u, 0x14e890u, 0x14e8b8u, 0x14e8ccu, 0x14e8e0u, 0x14e8e8u, 0x14e8f0u, 0x14e914u, 0x14e954u, 0x14e96cu, 0x14e984u, 0x14e9b0u, 0x14e9c8u, 0x14e9dcu, 0x14e9f8u, 0x14ea08u, 0x14ea10u, 0x14ea38u, 0x14ea60u, 0x14ea88u, 0x14ea90u, 0x14ea9cu, 0x14eaa4u, 0x14eb44u, 0x14eb58u, 0x14eb60u, 0x14eb80u, 0x14eb9cu, 0x14ebb4u, 0x14ebccu, 0x14ebe0u, 0x14ebf0u, 0x14ec04u, 0x14ec14u, 0x14ec28u, 0x14ec40u, 0x14ec58u, 0x14ec70u, 0x14ec84u, 0x14ec8cu, 0x14eca4u, 0x14ecbcu, 0x14ecd8u, 0x14ece0u, 0x14ecf0u, 0x14ed20u, 0x14ed28u, 0x14ed4cu, 0x14ed64u, 0x14ed7cu, 0x14ed94u, 0x14edacu, 0x14edb4u, 0x14edc8u, 0x14edf8u, 0x14ee10u, 0x14ee18u, 0x14ee2cu, 0x14ee30u, 0x14ee48u, 0x14ee58u, 0x14ee7cu, 0x14ee94u, 0x14eea0u, 0x14eeacu, 0x14eec4u, 0x14eedcu, 0x14eef4u, 0x14eefcu, 0x14ef3cu, 0x14ef50u, 0x14ef60u, 0x14ef68u, 0x14ef80u, 0x14ef90u, 0x14ef94u, 0x14efb4u, 0x14efc0u, 0x14efe8u, 0x14efecu, 0x14eff8u, 0x14f000u, 0x14f014u, 0x14f038u, 0x14f058u, 0x14f074u, 0x14f0a4u, 0x14f0acu, 0x14f0bcu, 0x14f0d4u, 0x14f100u, 0x14f13cu, 0x14f158u, 0x14f15cu, 0x14f17cu, 0x14f190u, 0x14f1a0u, 0x14f1a8u, 0x14f1acu, 0x14f1c4u, 0x14f1d4u, 0x14f1d8u, 0x14f1f0u, 0x14f204u, 0x14f244u, 0x14f278u, 0x14f284u, 0x14f29cu, 0x14f2b4u, 0x14f2c4u, 0x14f2e4u, 0x14f308u, 0x14f32cu, 0x14f344u, 0x14f350u, 0x14f374u, 0x14f37cu, 0x14f384u, 0x14f390u, 0x14f3acu, 0x14f3d4u, 0x14f3e8u, 0x14f400u, 0x14f410u, 0x14f448u, 0x14f44cu, 0x14f454u, 0x14f47cu, 0x14f484u, 0x14f48cu, 0x14f494u, 0x14f498u, 0x14f4acu, 0x14f4b4u, 0x14f4dcu, 0x14f4e4u, 0x14f4ecu, 0x14f520u, 0x14f550u, 0x14f558u, 0x14f56cu, 0x14f584u, 0x14f588u, 0x14f5c8u, 0x14f5d8u, 0x14f5f8u, 0x14f5fcu, 0x14f618u, 0x14f634u, 0x14f644u, 0x14f654u, 0x14f664u, 0x14f67cu, 0x14f68cu, 0x14f69cu, 0x14f6b0u, 0x14f6c8u, 0x14f6d8u, 0x14f6e8u, 0x14f718u, 0x14f72cu, 0x14f73cu, 0x14f758u, 0x14f770u, 0x14f7b0u, 0x14f7e4u, 0x14f7f0u, 0x14f808u, 0x14f820u, 0x14f830u, 0x14f850u, 0x14f874u, 0x14f898u, 0x14f8b0u, 0x14f8bcu, 0x14f8e0u, 0x14f8e8u, 0x14f8f0u, 0x14f8fcu, 0x14f918u, 0x14f940u, 0x14f954u, 0x14f96cu, 0x14f97cu, 0x14f9b4u, 0x14f9bcu, 0x14f9c4u, 0x14f9d0u, 0x14f9d8u, 0x14f9f4u, 0x14fa0cu, 0x14fa1cu, 0x14fa44u, 0x14fa54u, 0x14fa58u, 0x14fa68u, 0x14fa70u, 0x14fa94u, 0x14faacu, 0x14fab4u, 0x14fabcu, 0x14fae8u, 0x14fb04u, 0x14fb0cu, 0x14fb20u, 0x14fb3cu, 0x14fb58u, 0x14fb68u, 0x14fb7cu, 0x14fb8cu, 0x14fba4u, 0x14fbb8u, 0x14fbc8u, 0x14fbdcu, 0x14fbf4u, 0x14fc04u, 0x14fc10u, 0x14fc24u, 0x14fc34u, 0x14fc50u, 0x14fc68u, 0x14fcacu, 0x14fce0u, 0x14fcecu, 0x14fd04u, 0x14fd1cu, 0x14fd2cu, 0x14fd4cu, 0x14fd70u, 0x14fd94u, 0x14fdacu, 0x14fdccu, 0x14fddcu, 0x14fdf0u, 0x14fe00u, 0x14fe2cu, 0x14fe40u, 0x14fe58u, 0x14fe68u, 0x14fea0u, 0x14fea8u, 0x14feb0u, 0x14feb8u, 0x14febcu, 0x14feccu, 0x14fed4u, 0x14fef8u, 0x14ff10u, 0x14ff18u, 0x14ff1cu, 0x14ff20u);
TMB_WAITS(0x14dae0);
