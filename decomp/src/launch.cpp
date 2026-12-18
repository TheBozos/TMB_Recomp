// TMB decompilation: launch, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// RequestAnimation__8Launcherii
TMB_ROUTINE(0x14c1e0, "RequestAnimation__8Launcherii", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0xb8u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0xb0u, 1);
    call.write<int32_t>(call.arg(0) + 0xb4u, static_cast<int32_t>(call.arg(2)));
    call.ret(1u);
}

// ---- Hand-drafted routines (drafts/n) ---------------------------------------------------------------------------

// int Launcher::GetNumWeapons(void): the sum of the eight counts at +0x188 (a word each).
TMB_ROUTINE(0x151550, "GetNumWeapons__8Launcher", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kLoop = 0x151560;
    if (call.from == 0)
    {
        call.leave(a0, call.reg(a0) + 0x188);
        call.leave(a1, 0);
        call.leave(v1, 7);
    }
    else if (call.from != kLoop)
        return;
    // a0 the count, a1 the sum, v1 the counts left after this one.
    for (;;)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0)));
        call.leave(v1, call.reg(v1) - 1);
        call.leave(a0, call.reg(a0) + 4);
        call.leave(a1, call.reg(a1) + call.reg(v0));
        if (static_cast<int32_t>(call.reg(v1)) < 0)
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
    const uint32_t target = call.read<uint32_t>(call.reg(v1));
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
    const uint64_t mode = static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(call.reg(a2) + 0x10c)));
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kBoundFAngle = 0x1bffc8, kSetVector = 0x1dc008;
    constexpr uint32_t kBounded = 0x14c008, kSetAhead = 0x14c078, kSetSide = 0x14c0bc, kSetBehind = 0x14c0f8,
                       kSetBehindBack = 0x14c124;
    constexpr uint32_t kQuarterPi = 0x4f8b18, kThreeQuarterPi = 0x4f8b1c;
    constexpr uint32_t kMinusTwo = 0xc0000000, kFive = 0x40a00000, kTen = 0x41200000;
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
        call.write<uint32_t>(call.sp() + 0x40, f[20]);
        call.move(s1, a0);
        call.move(s0, a2);
        f[20] = f[12];
        if (call.reg64(a1) == 0)
            break;
        call.leave(a0, call.sp());
        if (call.reg64(s0) == 0)
            break;
        call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x2018));
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
        f[1] = call.read<uint32_t>(call.reg(v1) + 0x68);
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp(), f[0]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    }
    case kBounded:
    {
        const uint32_t target = call.reg(s0);
        f[0] = call.read<uint32_t>(call.sp());
        f[1] = call.read<uint32_t>(kQuarterPi);
        f[2] = f[0] & 0x7fffffffu;
        uint32_t returnAt;
        if (less(f[2], f[1]))
        {
            // Ahead.
            f[0] = 0;
            const bool positive = less(f[0], f[20]);
            call.leave(a0, call.reg(s1) + 0x6d0);
            f[13] = call.read<uint32_t>(target + 0x39c);
            if (positive)
            {
                f[0] = call.read<uint32_t>(target + 0x3b8);
                call.leave(at, kMinusTwo);
                f[12] = kMinusTwo;
                call.leave(at, kFive);
                f[14] = kFive;
                f[12] = bozo::fmul(ctx, f[0], f[12]);
            }
            else
            {
                f[12] = call.read<uint32_t>(target + 0x3b8);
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
            call.leave(a0, call.reg(s1) + 0x6d0);
            if (side)
            {
                f[1] = call.read<uint32_t>(target + 0x39c);
                f[0] = call.read<uint32_t>(target + 0x3b0);
                call.leave(at, kTen);
                f[13] = kTen;
                call.leave(at, kFive);
                f[14] = kFive;
                f[13] = bozo::fadd(ctx, f[0], f[13]);
                f[12] = 0;
                f[14] = bozo::fadd(ctx, f[1], f[14]);
                returnAt = kSetSide;
            }
            else
            {
                // Behind.
                f[13] = 0;
                if (less(f[13], f[20]))
                {
                    f[14] = call.read<uint32_t>(target + 0x39c);
                    f[12] = call.read<uint32_t>(target + 0x3b8);
                    call.leave(at, kFive);
                    f[0] = kFive;
                    f[12] = bozo::fadd(ctx, f[12], f[12]);
                    f[14] = bozo::fadd(ctx, f[14], f[0]);
                    returnAt = kSetBehind;
                }
                else
                {
                    f[1] = call.read<uint32_t>(target + 0x39c);
                    call.leave(a0, call.reg(s1) + 0x6d0);
                    f[0] = call.read<uint32_t>(target + 0x3b8);
                    call.leave(at, kMinusTwo);
                    f[12] = kMinusTwo;
                    call.leave(at, kFive);
                    f[14] = kFive;
                    f[12] = bozo::fmul(ctx, f[0], f[12]);
                    f[14] = bozo::fadd(ctx, f[1], f[14]);
                    returnAt = kSetBehindBack;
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
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t from = call.from;
    switch (from)
    {
    case 0:
    {
        call.open64(0xb0, {{fp, 0x80}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s1, 0x10}, {ra, 0x90}, {s7, 0x70},
                           {s2, 0x20}, {s0, 0}, {s3, 0x30}});
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(v1, game);
        call.leave(v0, game + 0x1b0000);
        call.move(fp, a0);
        call.move(s6, a1);
        call.move(s5, a2);
        call.write<uint32_t>(call.sp() + 0xa0, f[20]);
        call.leave(s4, 0);
        call.leave(s3, call.read<uint32_t>(call.reg(v0) + 0x3db4));
        f[20] = call.read<uint32_t>(kFarthest);
        call.leave(s1, 0);
        if (static_cast<int32_t>(call.reg(s3)) <= 0)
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
                call.leave(v1, call.read<uint32_t>(sym::game));
            if (from != kMeasured)
            {
                call.leave(s0, call.reg(v1) + call.reg(s2));
                bool skip = call.reg64(s0) == call.reg64(s5);
                if (!skip)
                {
                    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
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
    call.leave(v1, call.read<uint32_t>(call.reg(fp)));
    call.leave(v0, 5);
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
    f[20] = call.read<uint32_t>(call.sp() + 0xa0);
    call.close64(0xb0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                        {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x14bea0, 0x14bf08u, 0x14bf34u);

// void Launcher::UpdateSpectre(Vehicle *vehicle): the locked target's (+0x2f4) word +0x24bc cleared; then, when the
// launcher's state (+0x0) is 1 and it has ammunition (+0x188 above 0), a new lock (GetLockOn into +0x2f4 within
// SPECTRE_MISSILE_LOCK_ANGLE, the position at sp) whose target gets +0x24bc 1. s0 this, s1 the state.
TMB_ROUTINE(0x1504c8, "UpdateSpectre__8LauncherP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kGetLockOn = 0x14ba40, kLocked = 0x150514;
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x40, {{s0, 0x10}, {ra, 0x30}, {s1, 0x20}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const uint32_t locked = call.read<uint32_t>(self + 0x2f4);
        call.leave(v0, locked);
        if (locked != 0)
            call.write<uint32_t>(locked + 0x24bc, 0);
        call.leave(s1, call.read<uint32_t>(self));
        call.leave(v0, 1);
        if (call.reg64(s1) != 1)
            return call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
        call.leave(v0, call.read<uint32_t>(self + 0x188));
        f[12] = call.read<uint32_t>(sym::SPECTRE_MISSILE_LOCK_ANGLE);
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
    const uint32_t locked = call.read<uint32_t>(call.reg(s0) + 0x2f4);
    call.leave(a0, locked);
    if (locked != 0)
        call.write<uint32_t>(locked + 0x24bc, call.reg(s1));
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const uint32_t delay = call.read<uint32_t>(sym::SKILL_ZOOMIE_LAUNCH_DELAY);
        call.leave(a0, delay);
        const uint32_t frames = call.read<uint32_t>(self + 0x25c) + 1;
        call.leave(v0, frames);
        call.write<uint32_t>(call.sp() + 0x10, 0);
        call.write<uint32_t>(call.sp() + 0x14, 0);
        bozo::div(ctx->hi, ctx->lo, frames, delay);
        call.write<uint32_t>(self + 0x25c, frames);
        call.write<uint32_t>(self + 0x94, 0);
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
        if (call.reg64(v1) != 0)
            goto counted;
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2018) + 0x20);
        call.leave(a1, call.reg(s0) + 0x4c0);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kMulTransVec, kTransformed))
            return;
        [[fallthrough]];
    case kTransformed:
        call.leave(a0, call.reg(s0) + 0x620);
        call.leave(a1, call.reg(s1) + 0x1d0);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        f[12] = call.read<uint32_t>(sym::ZOOMIE_MISSILE_LOCK_ANGLE);
        call.move(a0, s0);
        call.move(a1, s1);
        call.leave(a2, call.sp() + 0x10);
        call.leave(a3, call.sp() + 0x14);
        if (call.callGuest(8, kGetLockOn, kLocked))
            return;
        [[fallthrough]];
    case kLocked:
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(a1, kZoomie);
        call.leave(a3, call.read<uint32_t>(call.sp() + 0x10));
        call.move(a2, s1);
        call.leave(t0, call.read<uint32_t>(call.sp() + 0x14));
        if (call.callGuest(8, kCreateWeapon, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        call.leave(a0, call.read<uint32_t>(sym::SKILL_ZOOMIE_LAUNCH_DELAY));
    counted:
    {
        const uint32_t self = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(self + 0x25c));
        call.leave(v0, call.read<uint32_t>(sym::SKILL_ZOOMIE_COUNT) - 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)) ? 1 : 0);
        if (call.reg(v0) == 0)
            break;
        call.write<uint32_t>(self + 0x258, 0);
        call.write<uint32_t>(self + 0x4, 0);
        call.leave(v0, static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x48c)));
        call.leave(a3, call.read<uint32_t>(sym::SKILL_RETICLE_TIME));
        if (call.reg(v0) != 0)
        {
            call.leave(v0, 60);
            call.leave(v1, call.read<uint32_t>(sym::SKILL_INSIDE_RETICLE_TIME));
            call.leave(t1, 1);
            call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), 60));
            call.leave(t0, 11);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 60));
            call.write<uint32_t>(self + 0x214, 0);
            call.write<uint32_t>(self + 0x21c, 0);
            call.move(a0, s0);
            call.write<uint32_t>(self + 0x220, 0);
            call.move(a1, s1);
            call.leave(at, kOne);
            f[12] = kOne;
            call.leave(a2, kZoomieAnimation);
            call.write<uint32_t>(self + 0x198, 1);
            call.write<uint32_t>(self + 0x10c, 11);
            call.write<uint32_t>(self + 0x218, call.reg(a3));
            call.write<uint32_t>(self + 0x224, call.reg(v1));
            if (call.callGuest(8, kStartAnimation, kStarted))
                return;
            break;
        }
        call.leave(a0, call.read<uint32_t>(sym::game));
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto cs = [&] { return call.read<uint32_t>(call.reg(s2) + 0x2018); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xa0, {{s2, 0x50}, {s3, 0x60}, {s1, 0x40}, {ra, 0x70}, {s0, 0x30}});
        call.move(s2, a1);
        call.leave(s3, call.reg(s2) + 0x1d0);
        call.move(s1, a0);
        call.write<uint32_t>(call.sp() + 0x90, f[22]);
        call.move(a1, s3);
        call.write<uint32_t>(call.sp() + 0x88, f[21]);
        call.move(a2, s2);
        call.write<uint32_t>(call.sp() + 0x80, f[20]);
        if (call.callGuest(8, kGetClosestCar, kFound))
            return;
    }
        [[fallthrough]];
    case kFound:
    {
        call.move(v1, v0);
        const uint32_t target = call.reg(v1);
        call.write<uint32_t>(call.reg(s1) + 0x2f4, target);
        if (call.reg64(v1) == 0)
            goto idle;
        call.leave(s0, call.sp() + 0x10);
        call.leave(v0, 1);
        call.write<uint32_t>(target + 0x24bc, 1);
        call.leave(a1, sym::hearseOriginToRot);
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
    }
        [[fallthrough]];
    case kCopied:
        f[21] = call.read<uint32_t>(call.gpRelative(kTenth));
        call.leave(v0, 0x240000);
        f[0] = call.read<uint32_t>(call.sp() + 0x18);
        f[1] = call.read<uint32_t>(sym::hearseRotToGunTip + 8);
        call.move(a1, s0);
        call.leave(a0, cs());
        call.move(a2, s0);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        f[20] = call.read<uint32_t>(call.gpRelative(kTiny));
        call.leave(a0, call.reg(a0) + 0x20);
        call.write<uint32_t>(call.sp() + 0x18, f[0]);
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
        call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x2f4) + 0x1d0);
        if (call.callGuest(8, kPointToPoint, kAimed))
            return;
        [[fallthrough]];
    case kAimed:
        call.leave(v0, cs());
        call.leave(a0, call.sp() + 0x20);
        f[0] = call.read<uint32_t>(call.sp() + 8);
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp() + 0x20, f[0]);
        if (call.callGuest(8, kBoundAngle, kBoundRoll))
            return;
        [[fallthrough]];
    case kBoundRoll:
        call.leave(v0, cs());
        call.leave(a0, call.sp() + 0x24);
        f[0] = call.read<uint32_t>(call.sp());
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp() + 0x24, f[0]);
        if (call.callGuest(8, kBoundAngle, kBoundPitch))
            return;
        [[fallthrough]];
    case kBoundPitch:
    {
        // The aim relative to the cs's orientation, each angle bounded.
        const uint32_t frame = cs();
        const uint32_t aim = call.sp();
        call.leave(v0, frame);
        call.move(a0, sp);
        f[1] = call.read<uint32_t>(aim);
        f[0] = call.read<uint32_t>(frame + 0x60);
        f[2] = call.read<uint32_t>(aim + 4);
        f[1] = bozo::fsub(ctx, f[1], f[0]);
        f[3] = call.read<uint32_t>(aim + 8);
        call.write<uint32_t>(aim, f[1]);
        f[0] = call.read<uint32_t>(frame + 0x64);
        f[2] = bozo::fsub(ctx, f[2], f[0]);
        call.write<uint32_t>(aim + 4, f[2]);
        f[0] = call.read<uint32_t>(frame + 0x68);
        f[3] = bozo::fsub(ctx, f[3], f[0]);
        call.write<uint32_t>(aim + 8, f[3]);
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
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x290);
        f[14] = f[21];
        f[13] = call.read<uint32_t>(call.sp());
        f[15] = f[20];
        if (call.callGuest(8, kEaseAngle, kEasedPitch))
            return;
        [[fallthrough]];
    case kEasedPitch:
        call.write<uint32_t>(call.reg(s1) + 0x290, f[0]);
        f[14] = f[21];
        call.leave(v0, cs());
        f[15] = f[20];
        f[13] = call.read<uint32_t>(call.sp() + 8);
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x64);
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x298);
        goto yaw;
    idle:
        // No target: the angles ease back to zero.
        f[20] = 0;
        f[21] = call.read<uint32_t>(call.gpRelative(kIdleRate));
        f[22] = call.read<uint32_t>(call.gpRelative(kIdleTiny));
        f[13] = f[20];
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x290);
        f[14] = f[21];
        f[15] = f[22];
        if (call.callGuest(8, kEaseAngle, kEasedPitchIdle))
            return;
        [[fallthrough]];
    case kEasedPitchIdle:
        call.write<uint32_t>(call.reg(s1) + 0x290, f[0]);
        f[13] = f[20];
        call.leave(v0, cs());
        f[14] = f[21];
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x298);
        f[15] = f[22];
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x64);
    yaw:
        f[0] ^= kSign;
        call.write<uint32_t>(call.reg(s1) + 0x294, f[0]);
        if (call.callGuest(8, kEaseAngle, kEasedYaw))
            return;
        [[fallthrough]];
    case kEasedYaw:
        call.write<uint32_t>(call.reg(s1) + 0x298, f[0]);
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2a0) + 0x10);
        call.leave(a1, call.reg(s1) + 0x290);
        if (call.callGuest(8, kRotMatrix, kRebuilt))
            return;
        [[fallthrough]];
    case kRebuilt:
        break;
    default:
        return;
    }
    f[22] = call.read<uint32_t>(call.sp() + 0x90);
    f[21] = call.read<uint32_t>(call.sp() + 0x88);
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto cs = [&] { return call.read<uint32_t>(call.reg(s2) + 0x2018); };
    switch (call.from)
    {
    case 0:
        call.open64(0xf0, {{s2, 0xa0}, {s4, 0xc0}, {s3, 0xb0}, {ra, 0xd0}, {s1, 0x90}, {s0, 0x80}});
        call.move(s2, a1);
        call.leave(s4, call.reg(s2) + 0x1d0);
        call.move(s3, a0);
        call.move(a1, s4);
        call.write<uint32_t>(call.sp() + 0xe8, f[21]);
        call.move(a2, s2);
        call.write<uint32_t>(call.sp() + 0xe0, f[20]);
        if (call.callGuest(8, kGetClosestCar, kFound))
            return;
        [[fallthrough]];
    case kFound:
        call.write<uint32_t>(call.reg(s3) + 0x2f4, call.reg(v0));
        if (call.reg64(v0) == 0)
            goto rebuild;
        call.leave(s0, call.sp() + 0x20);
        call.move(a0, s0);
        call.leave(a1, cs() + 0x60);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
        call.leave(v0, cs());
        call.leave(a0, call.sp() + 0x28);
        f[1] = call.read<uint32_t>(call.reg(s2) + 0x1ecc);
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp() + 0x28, f[0]);
        if (call.callGuest(8, kBoundAngle, kBoundTurret))
            return;
        [[fallthrough]];
    case kBoundTurret:
        call.leave(s1, call.sp() + 0x30);
        call.move(a1, s0);
        call.move(a0, s1);
        if (call.callGuest(8, kRotMatrixRPH, kFramed))
            return;
        [[fallthrough]];
    case kFramed:
        call.leave(s0, call.sp() + 0x10);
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
        call.leave(a2, call.read<uint32_t>(call.reg(s3) + 0x2f4) + 0x1d0);
        call.move(a1, s0);
        call.move(a0, sp);
        if (call.callGuest(8, kPointToPoint, kAimed))
            return;
        [[fallthrough]];
    case kAimed:
        call.leave(v0, cs());
        call.leave(a0, call.sp() + 0x70);
        f[0] = call.read<uint32_t>(call.sp());
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp() + 0x70, f[0]);
        if (call.callGuest(8, kBoundAngle, kBoundFirst))
            return;
        [[fallthrough]];
    case kBoundFirst:
    {
        // The first angle's turn from the cs's, clamped to kMaxTurn either way.
        f[1] = call.read<uint32_t>(call.sp() + 0x70);
        f[2] = call.read<uint32_t>(call.gpRelative(kMaxTurn));
        f[0] = f[1] & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        call.leave(v0, cs());
        if (!bozo::fcond(ctx))
            goto relative;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
        if (bozo::fcond(ctx))
            f[0] = bozo::fsub(ctx, f[0], f[2]);
        else
            f[0] = bozo::fadd(ctx, f[0], f[2]);
        call.write<uint32_t>(call.sp(), f[0]);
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
        const uint32_t aim = call.sp();
        call.move(a0, sp);
        f[0] = call.read<uint32_t>(aim);
        f[1] = call.read<uint32_t>(frame + 0x60);
        f[3] = call.read<uint32_t>(call.reg(s2) + 0x1ecc);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        f[2] = call.read<uint32_t>(aim + 4);
        f[1] = call.read<uint32_t>(aim + 8);
        f[20] = call.read<uint32_t>(call.gpRelative(kRate));
        call.write<uint32_t>(aim, f[0]);
        f[21] = call.read<uint32_t>(call.gpRelative(kTiny));
        f[0] = call.read<uint32_t>(frame + 0x64);
        f[2] = bozo::fsub(ctx, f[2], f[0]);
        call.write<uint32_t>(aim + 4, f[2]);
        f[0] = call.read<uint32_t>(frame + 0x68);
        f[0] = bozo::fadd(ctx, f[0], f[3]);
        f[1] = bozo::fsub(ctx, f[1], f[0]);
        call.write<uint32_t>(aim + 8, f[1]);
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
        f[12] = call.read<uint32_t>(call.reg(s3) + 0x290);
        f[14] = f[20];
        f[13] = call.read<uint32_t>(call.sp());
        f[15] = f[21];
        if (call.callGuest(8, kEaseAngle, kEasedFirst))
            return;
        [[fallthrough]];
    case kEasedFirst:
        call.write<uint32_t>(call.reg(s3) + 0x294, 0);
        f[14] = f[20];
        f[12] = call.read<uint32_t>(call.reg(s3) + 0x298);
        f[15] = f[21];
        f[13] = call.read<uint32_t>(call.sp() + 8);
        call.write<uint32_t>(call.reg(s3) + 0x290, f[0]);
        if (call.callGuest(8, kEaseAngle, kEasedThird))
            return;
        [[fallthrough]];
    case kEasedThird:
        call.write<uint32_t>(call.reg(s3) + 0x298, f[0]);
    rebuild:
        call.leave(a0, call.read<uint32_t>(call.reg(s3) + 0x2a0) + 0x10);
        call.leave(a1, call.reg(s3) + 0x290);
        if (call.callGuest(8, kRotMatrix, kRebuilt))
            return;
        [[fallthrough]];
    case kRebuilt:
        break;
    default:
        return;
    }
    f[21] = call.read<uint32_t>(call.sp() + 0xe8);
    f[20] = call.read<uint32_t>(call.sp() + 0xe0);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto lit = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.move(s1, a1);
        call.move(s0, a0);
        call.write<uint32_t>(call.sp() + 0x40, f[20]);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2fc));
        call.write<uint32_t>(call.sp(), 0);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x300));
            goto camera;
        }
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x27c));
        call.move(a2, sp);
        if (call.reg64(v0) != 0)
        {
            call.leave(at, kLockAngle);
            f[12] = kLockAngle;
            call.leave64(a3, call.reg64(sp) | 4);
            if (call.callGuest(8, kGetLockOn, kLocked))
                return;
            call.leave(v0, call.read<uint32_t>(call.sp()));
            goto target;
        }
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x2018) + 0x10);
        call.move(a0, s0);
        call.move(a2, s1);
        if (call.callGuest(8, kGetClosestCar, kClosest))
            return;
    }
        [[fallthrough]];
    case kClosest:
        call.write<uint32_t>(call.sp(), call.reg(v0));
        call.leave(v0, call.read<uint32_t>(call.sp()));
        goto target;
    case kLocked:
        call.leave(v0, call.read<uint32_t>(call.sp()));
    target:
    {
        const uint32_t car = call.reg(v0);
        const uint32_t self = call.reg(s1);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, call.read<uint32_t>(call.sp() + 4));
            goto point;
        }
        // Heading to the target car.
        f[0] = call.read<uint32_t>(self + 0x1d4);
        f[1] = call.read<uint32_t>(car + 0x1d4);
        f[20] = 0;
        f[13] = bozo::fsub(ctx, f[1], f[0]);
        f[2] = call.read<uint32_t>(car + 0x1d0);
        f[0] = call.read<uint32_t>(self + 0x1d0);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[20]));
        f[12] = bozo::fsub(ctx, f[2], f[0]);
        if (bozo::fcond(ctx))
            f[13] = lit(kCarMinDz);
        if (call.callGuest(8, kAtan2, kCarHeading))
            return;
    }
        [[fallthrough]];
    case kCarHeading:
        call.write<uint32_t>(call.sp() + 8, f[0]);
        call.leave64(a0, call.reg64(sp) | 8);
        goto bound;
    point:
    {
        const uint32_t locked = call.reg(v0);
        const uint32_t self = call.reg(s1);
        if (call.reg64(v0) == 0)
        {
            call.write<uint32_t>(call.reg(s0) + 0x290, 0);
            goto back;
        }
        // Heading to the locked point.
        f[0] = call.read<uint32_t>(self + 0x1d4);
        f[1] = call.read<uint32_t>(locked + 4);
        f[20] = 0;
        f[13] = bozo::fsub(ctx, f[1], f[0]);
        f[2] = call.read<uint32_t>(locked);
        f[0] = call.read<uint32_t>(self + 0x1d0);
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
        call.write<uint32_t>(call.sp() + 8, f[0]);
    bound:
        if (call.callGuest(8, kBoundAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
    {
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 0x294, f[20]);
        call.write<uint32_t>(self + 0x290, f[20]);
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2018));
        f[0] = call.read<uint32_t>(call.sp() + 8);
        f[13] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[12] = call.read<uint32_t>(self + 0x298);
        f[14] = lit(kRate);
        f[15] = lit(kTiny);
        f[13] = bozo::fsub(ctx, f[0], f[13]);
        if (call.callGuest(8, kEaseAngle, kEased))
            return;
    }
        [[fallthrough]];
    case kEased:
        call.write<uint32_t>(call.reg(s0) + 0x298, f[0]);
        call.leave(a0, call.reg(s0) + 0x298);
        if (call.callGuest(8, kBoundAngle, kBoundEased))
            return;
        [[fallthrough]];
    case kBoundEased:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2a0) + 0x10);
        call.leave(a1, call.reg(s0) + 0x290);
        if (call.callGuest(8, kRotMatrix, kRebuilt))
            return;
        [[fallthrough]];
    case kRebuilt:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x300));
        goto camera;
    back:
        // No target: the angle eases back.
        call.write<uint32_t>(call.reg(s0) + 0x294, 0);
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x298);
        f[14] = lit(kBackRate);
        f[15] = lit(kBackTiny);
        f[13] = call.read<uint32_t>(call.reg(s0) + 0x290);
        if (call.callGuest(8, kEaseAngle, kEasedBack))
            return;
        [[fallthrough]];
    case kEasedBack:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2a0));
        call.leave(a1, call.reg(s0) + 0x290);
        call.write<uint32_t>(call.reg(s0) + 0x298, f[0]);
        call.leave(a0, call.reg(a0) + 0x10);
        if (call.callGuest(8, kRotMatrix, kRebuiltBack))
            return;
        [[fallthrough]];
    case kRebuiltBack:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x300));
    camera:
        if (call.reg64(v0) == 0)
            break;
        call.leave(a0, call.reg(s0) + 0x910);
        if (call.callGuest(8, kIsRunning, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        if (call.reg64(v0) != 0)
            break;
        // The special's camera put back.
        const uint32_t player = call.read<uint32_t>(call.reg(s1) + 0x20c0);
        call.leave(a1, player);
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(v1, player << 2);
        call.write<uint32_t>(call.reg(s0) + 0x300, 0);
        call.leave(v0, call.reg(a0) + kPovTable + call.reg(v1));
        call.leave(a2, call.read<uint32_t>(call.reg(v0)));
        if (call.callGuest(8, kSetCameraPOV, kCameraSet))
            return;
    }
        [[fallthrough]];
    case kCameraSet:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2f0));
        call.leave(a1, 0);
        if (call.callGuest(8, kSetSwitch, kSwitched))
            return;
        [[fallthrough]];
    case kSwitched:
        break;
    default:
        return;
    }
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto lit = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    const auto cs = [&] { return call.read<uint32_t>(call.reg(s4) + 0x2018); };
    switch (call.from)
    {
    case 0:
        call.open64(0x120, {{s4, 0xb0}, {s1, 0x80}, {ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0},
                            {s3, 0xa0}, {s2, 0x90}, {s0, 0x70}});
        call.move(s4, a1);
        call.write<uint32_t>(call.sp() + 0x118, f[21]);
        call.write<uint32_t>(call.sp() + 0x110, f[20]);
        call.leave(v0, static_cast<int8_t>(call.read<uint8_t>(call.reg(s4) + 0x475)));
        call.move(s1, a0);
        if (call.reg64(v0) != 0)
            break;
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x27c));
        call.leave(fp, kHigh);
        if (call.reg64(v0) != 0)
        {
            call.leave(s2, call.sp() + 0x50);
            call.leave(s7, kHigh);
            call.leave(s3, call.reg(s1) + 0x350);
            call.leave(s0, call.sp() + 0x60);
            goto direction;
        }
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2a0));
        call.leave(s2, call.sp() + 0x50);
        call.move(a2, s2);
        call.leave(a0, call.reg(a0) + 0x10);
        call.leave(a1, sym::towTruckRotToTip);
        if (call.callGuest(8, kMulTransVec, kTipTransformed))
            return;
        [[fallthrough]];
    case kTipTransformed:
        call.leave(s6, call.reg(s1) + 0x360);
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
        const uint32_t arm = call.sp() + 0x50;
        call.move(s5, s2);
        f[1] = call.read<uint32_t>(call.reg(s4) + 0x1f8);
        call.leave(at, kSixty);
        f[0] = kSixty;
        call.leave(v0, cs());
        f[1] = bozo::fmul(ctx, f[1], f[0]);
        f[3] = lit(kMaxArm);
        call.write<uint32_t>(arm, 0);
        f[2] = f[1] & 0x7fffffffu;
        call.write<uint32_t>(arm + 4, f[1]);
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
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
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x64);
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
        call.leave(s0, call.sp() + 0x10);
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
        call.leave(s3, call.reg(s1) + 0x350);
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
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x350);
        f[14] = f[20];
        f[13] = call.read<uint32_t>(call.sp());
        f[15] = f[21];
        if (call.callGuest(8, kEaseIn, kEasedX))
            return;
        [[fallthrough]];
    case kEasedX:
        f[13] = call.read<uint32_t>(call.sp() + 4);
        f[14] = f[20];
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x354);
        f[15] = f[21];
        call.write<uint32_t>(call.reg(s1) + 0x350, f[0]);
        if (call.callGuest(8, kEaseIn, kEasedY))
            return;
        [[fallthrough]];
    case kEasedY:
        f[13] = call.read<uint32_t>(call.sp() + 8);
        f[14] = f[20];
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x358);
        f[15] = f[21];
        call.write<uint32_t>(call.reg(s1) + 0x354, f[0]);
        if (call.callGuest(8, kEaseIn, kEasedZ))
            return;
        [[fallthrough]];
    case kEasedZ:
        call.leave(a0, cs());
        call.move(a1, s3);
        call.write<uint32_t>(call.reg(s1) + 0x358, f[0]);
        call.move(a2, s5);
        call.leave(a0, call.reg(a0) + 0x20);
        if (call.callGuest(8, kMulTransVec, kEndTransformed))
            return;
        [[fallthrough]];
    case kEndTransformed:
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x34c));
        call.move(a2, s5);
        call.leave(a1, cs());
        call.leave(a0, call.reg(a0) + 0x10);
        call.leave(a1, call.reg(a1) + 0x10);
        if (call.callGuest(8, kAddVector, kEndPlaced))
            return;
        [[fallthrough]];
    case kEndPlaced:
        call.leave(s0, call.sp() + 0x60);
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
        call.write<uint32_t>(call.sp() + 0x68, f[0]);
        if (call.callGuest(8, kSubVector, kArmRelative))
            return;
        [[fallthrough]];
    case kArmRelative:
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2a0) + 0x10);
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
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2a4) + 0x10);
        call.move(a1, s2);
        if (call.callGuest(8, kFromNormal, kMatrixMade))
            return;
        [[fallthrough]];
    case kMatrixMade:
    {
        // The cable's model: armed (state 1 with ammunition) or not.
        const uint32_t self = call.reg(s1);
        call.leave(v1, call.read<uint32_t>(self));
        bool armed = call.reg64(v1) == 1;
        if (armed)
            armed = static_cast<int32_t>(call.read<uint32_t>(self + 0x188)) > 0;
        call.leave(v1, kModels);
        const uint32_t cable = call.read<uint32_t>(self + 0x34c);
        call.leave(a1, cable);
        call.leave(v0, call.read<uint32_t>(sym::game) + kModels);
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + (armed ? 0x80 : 0x60)));
        call.write<uint32_t>(cable, call.reg(a0));
        call.leave(v0, static_cast<int8_t>(call.read<uint8_t>(call.reg(s4) + 0x487)));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, static_cast<int8_t>(call.read<uint8_t>(call.reg(s4) + 0x475)));
            if (call.reg64(v0) == 0)
                break;
        }
        call.write<uint8_t>(cable + 0xc, 0);
        break;
    }
    default:
        return;
    }
    f[21] = call.read<uint32_t>(call.sp() + 0x118);
    f[20] = call.read<uint32_t>(call.sp() + 0x110);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto lit = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    const auto cs = [&] { return call.read<uint32_t>(call.reg(s3) + 0x2018); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x100, {{s3, 0xb0}, {s2, 0xa0}, {ra, 0xd0}, {s4, 0xc0}, {s1, 0x90}, {s0, 0x80}});
        call.leave(v0, 5);
        call.write<uint32_t>(call.sp() + 0xe0, f[20]);
        call.move(s2, a0);
        call.write<uint32_t>(call.sp() + 0xf0, f[22]);
        call.write<uint32_t>(call.sp() + 0xe8, f[21]);
        f[20] = lit(kFar);
        call.leave(v1, call.read<uint32_t>(call.reg(s2)));
        call.move(s3, a1);
        bool resting = call.reg64(v1) == 5;
        if (resting)
        {
            call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x10c));
            call.leave(v0, 11);
            resting = call.reg64(v1) == 11;
        }
        call.leave(s4, call.reg(s3) + 0x1d0);
        if (resting)
        {
            f[20] = 0;
            f[21] = lit(kRestRate);
            f[22] = lit(kRestTiny);
            f[13] = f[20];
            f[12] = call.read<uint32_t>(call.reg(s2) + 0x290);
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
        call.write<uint32_t>(call.reg(s2) + 0x2f4, call.reg(v0));
        if (call.reg64(v0) == 0)
            goto other;
        call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x2018));
        call.move(a0, s4);
        call.leave(a1, call.reg(v0) + 0x10);
        call.write<uint32_t>(call.reg(s2) + 0x2f8, call.reg(v0));
        if (call.callGuest(8, kManhatDist, kMeasured))
            return;
        [[fallthrough]];
    case kMeasured:
        f[20] = f[0];
    other:
    {
        // In mode 20, the other target's cs when nearer.
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a1, game);
        call.leave(a0, 20);
        call.leave(v0, game + 0x1b0000);
        call.leave(v1, call.read<uint32_t>(game + kMode));
        if (call.reg64(v1) != 20)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2f8));
            goto aim;
        }
        call.leave(s0, kOtherHigh);
        call.leave(a0, game + kOtherHigh);
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + kOtherState));
        call.leave(v0, 4);
        if (call.reg64(v1) != 1 && call.reg64(v1) != 4)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2f8));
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
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (bozo::fcond(ctx))
        {
            call.write<uint32_t>(call.reg(s2) + 0x2f4, 0);
            call.leave(v0, call.reg(v0) + call.reg(s0));
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + kOtherCs));
            call.write<uint32_t>(call.reg(s2) + 0x2f8, call.reg(v1));
        }
        call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2f8));
    aim:
        call.leave(s0, call.sp() + 0x20);
        if (call.reg64(v0) == 0)
            goto rebuild;
        call.leave(a0, cs() + 0x20);
        call.move(a1, s0);
        if (call.callGuest(8, kRPHFromMatrix, kAngles))
            return;
        [[fallthrough]];
    case kAngles:
        call.leave(v0, cs());
        call.leave(a0, call.sp() + 0x28);
        f[1] = call.read<uint32_t>(call.reg(s3) + 0x1ecc);
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp() + 0x28, f[0]);
        if (call.callGuest(8, kBoundAngle, kBoundTurret))
            return;
        [[fallthrough]];
    case kBoundTurret:
        call.leave(s1, call.sp() + 0x30);
        call.move(a1, s0);
        call.move(a0, s1);
        if (call.callGuest(8, kRotMatrixRPH, kFramed))
            return;
        [[fallthrough]];
    case kFramed:
        call.leave(s0, call.sp() + 0x10);
        call.move(a0, s1);
        call.leave(a1, call.reg(s2) + 0x3a0);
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
        call.leave(a2, call.read<uint32_t>(call.reg(s2) + 0x2f8) + 0x10);
        call.move(a1, s0);
        call.move(a0, sp);
        if (call.callGuest(8, kPointToPoint, kAimed))
            return;
        [[fallthrough]];
    case kAimed:
        call.leave(v0, cs());
        call.leave(a0, call.sp() + 0x70);
        f[0] = call.read<uint32_t>(call.sp());
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp() + 0x70, f[0]);
        if (call.callGuest(8, kBoundAngle, kBoundFirst))
            return;
        [[fallthrough]];
    case kBoundFirst:
        // The first angle's turn from the cs's, clamped to kMaxTurn either way.
        f[1] = call.read<uint32_t>(call.sp() + 0x70);
        f[2] = lit(kMaxTurn);
        f[0] = f[1] & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        call.leave(v0, cs());
        if (!bozo::fcond(ctx))
            goto relative;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
        if (bozo::fcond(ctx))
            f[0] = bozo::fsub(ctx, f[0], f[2]);
        else
            f[0] = bozo::fadd(ctx, f[0], f[2]);
        call.write<uint32_t>(call.sp(), f[0]);
        call.move(a0, sp);
        if (call.callGuest(8, kBoundAngle, kClamped))
            return;
        [[fallthrough]];
    case kClamped:
        call.leave(v0, cs());
    relative:
    {
        const uint32_t frame = call.reg(v0);
        const uint32_t aim = call.sp();
        call.move(a0, sp);
        f[0] = call.read<uint32_t>(aim);
        f[1] = call.read<uint32_t>(frame + 0x60);
        f[3] = call.read<uint32_t>(call.reg(s3) + 0x1ecc);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        f[2] = call.read<uint32_t>(aim + 4);
        f[1] = call.read<uint32_t>(aim + 8);
        f[20] = lit(kRate);
        call.write<uint32_t>(aim, f[0]);
        f[21] = lit(kTiny);
        f[0] = call.read<uint32_t>(frame + 0x64);
        f[2] = bozo::fsub(ctx, f[2], f[0]);
        call.write<uint32_t>(aim + 4, f[2]);
        f[0] = call.read<uint32_t>(frame + 0x68);
        f[0] = bozo::fadd(ctx, f[0], f[3]);
        f[1] = bozo::fsub(ctx, f[1], f[0]);
        call.write<uint32_t>(aim + 8, f[1]);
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
        f[12] = call.read<uint32_t>(call.reg(s2) + 0x290);
        f[14] = f[20];
        f[13] = call.read<uint32_t>(call.sp());
        f[15] = f[21];
        if (call.callGuest(8, kEaseAngle, kEasedFirst))
            return;
        [[fallthrough]];
    case kEasedFirst:
        f[1] = call.read<uint32_t>(call.sp() + 4);
        f[14] = f[20];
        f[13] = call.read<uint32_t>(call.sp() + 8);
        f[15] = f[21];
        f[12] = call.read<uint32_t>(call.reg(s2) + 0x298);
        call.write<uint32_t>(call.reg(s2) + 0x290, f[0]);
        call.write<uint32_t>(call.reg(s2) + 0x294, f[1]);
        goto third;
    case kRestedFirst:
    restedFirst:
        call.write<uint32_t>(call.reg(s2) + 0x294, f[20]);
        f[13] = f[20];
        f[12] = call.read<uint32_t>(call.reg(s2) + 0x298);
        f[14] = f[21];
        call.write<uint32_t>(call.reg(s2) + 0x290, f[0]);
        f[15] = f[22];
    third:
        if (call.callGuest(8, kEaseAngle, kEasedThird))
            return;
        [[fallthrough]];
    case kEasedThird:
        call.write<uint32_t>(call.reg(s2) + 0x298, f[0]);
    rebuild:
        call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x2a0) + 0x10);
        call.leave(a1, call.reg(s2) + 0x290);
        if (call.callGuest(8, kRotMatrix, kRebuilt))
            return;
        [[fallthrough]];
    case kRebuilt:
        break;
    default:
        return;
    }
    f[22] = call.read<uint32_t>(call.sp() + 0xf0);
    f[21] = call.read<uint32_t>(call.sp() + 0xe8);
    f[20] = call.read<uint32_t>(call.sp() + 0xe0);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto field = [&](uint32_t offset) { return call.read<uint32_t>(call.reg(s1) + offset); };
    const auto setField = [&](uint32_t offset, uint32_t v) { call.write<uint32_t>(call.reg(s1) + offset, v); };
    // The gun's switch (the launcher's +0x630 table, by GetWeaponMapping's index in v0) as hierSetSwitch's arguments.
    const auto gunSwitch = [&](uint32_t state) {
        call.leave(v0, call.reg(v0) << 2);
        call.leave(a1, state);
        call.leave(v0, call.reg(s1) + call.reg(v0));
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x630));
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
        call.move(s1, a0);
        call.move(s0, a1);
        call.leave(s2, call.reg(s0) + 0x596);
        call.leave(v0, call.read<uint8_t>(call.reg(s0) + 0x594));
        call.write<uint32_t>(call.sp(), 0);
        call.write<uint32_t>(call.sp() + 4, 0);
        if (call.reg64(v0) == 0)
        {
            // Fire not held: cooling, the barrel paused once.
            cool();
            call.leave(v0, field(0xec));
            if (call.reg64(v0) != 0)
                break;
            call.leave(v0, 1);
            call.leave(a0, call.reg(s1) + 0x820);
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
        call.leave(a0, call.reg(s1) + 0x820);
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
        call.leave(a0, call.reg(s1) + 0x6e0);
        if (call.reg64(v0) == 0)
            goto due;
        call.leave(a2, call.read<uint8_t>(call.reg(s2) + 0x10));
        call.move(a1, s0);
        call.leave(a2, call.reg64(a2) != 0);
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
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
        setField(0xe0, call.reg(v0));
        if (call.reg64(v1) == 0)
            goto heated;
        call.leave(v0, 1);
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x580));
        setField(0xe0, call.reg(a0));
        setField(0xe8, 1);
        if (call.reg64(v1) != 1)
            goto heated;
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(a1, kOverheatMessage);
        call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x20c0));
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kMessaged))
            return;
    }
        [[fallthrough]];
    case kMessaged:
    heated:
        call.leave(a0, call.reg(s1) + 0x6e0);
        call.move(a1, s0);
        call.leave(a2, 0);
        if (call.callGuest(8, kGunSound, kSoundOff))
            return;
        [[fallthrough]];
    case kSoundOff:
        call.leave(a0, call.reg(s1) + 0x620);
        call.leave(a1, call.reg(s0) + 0x1d0);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
        f[12] = call.read<uint32_t>(sym::MACHINE_GUN_LOCK_ANGLE);
        call.move(a0, s1);
        call.move(a1, s0);
        call.move(a2, sp);
        call.leave64(a3, call.reg64(sp) | 4);
        if (call.callGuest(8, kGetLockOn, kLocked))
            return;
        [[fallthrough]];
    case kLocked:
        call.leave(v0, field(0xf4));
        call.leave(t0, call.read<uint32_t>(call.sp() + 4));
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, kTracked);
            call.leave(a3, call.read<uint32_t>(call.sp()));
            call.move(a2, s0);
            call.leave(a0, call.read<uint32_t>(sym::game));
            call.leave(a1, 0);
            setField(0x184, kTracked);
            if (call.callGuest(8, kCreateWeapon, kFiredAt))
                return;
            call.leave(v1, field(0x184));
            goto fired;
        }
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.move(a2, s0);
        call.leave(a3, call.read<uint32_t>(call.sp()));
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
        const uint32_t delay = call.read<uint32_t>(sym::MACHINE_GUN_LAUNCH_DELAY);
        call.leave(v0, call.reg64(v1) != 0 ? static_cast<int32_t>(delay) >> 1 : delay);
        setField(8, call.reg(v0));
        setField(0xec, 0);
        call.leave(s0, call.reg(s1) + 0x820);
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
    call.leave(v1, call.read<uint32_t>(sym::MACHINE_GUN_OVERHEAT));
    call.leave(v0, 0x3c);
    call.leave(sp, call.sp() - 0xa0);
    call.leave(a2, call.read<uint32_t>(sym::ENERGY_MAX));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.write<uint64_t>(call.sp(), call.reg64(s0));
    call.move(s0, a0);
    call.write<uint64_t>(call.sp() + 0x70, call.reg64(s7));
    call.write<uint64_t>(call.sp() + 0x60, call.reg64(s6));
    call.leave(a0, 2);
    call.write<uint64_t>(call.sp() + 0x50, call.reg64(s5));
    call.leave(s6, call.reg(s0) + 0x6e0);
    call.write<uint64_t>(call.sp() + 0x40, call.reg64(s4));
    call.leave(s5, call.reg(s0) + 0x6d0);
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(s3));
    call.leave(s4, call.reg(s0) + 0x290);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(s2));
    call.leave(s7, call.reg(s0) + 0x770);
    call.write<uint64_t>(call.sp() + 0x80, call.reg64(ra));
    call.move(s3, a1);
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(s1));
    call.leave(s2, 0x22);
    call.write<uint32_t>(call.sp() + 0x90, f[20]);
    call.leave(v0, call.reg(s0) + 0x180);
    call.write<uint32_t>(call.reg(s0), call.reg(a0));
    call.write<uint32_t>(call.reg(s0) + 0xd8, call.reg(a2));
    call.write<uint32_t>(call.reg(s0) + 0xe4, call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 4, 0);
    call.write<uint32_t>(call.reg(s0) + 0x94, 0);
    call.write<uint32_t>(call.reg(s0) + 0xd4, call.reg(a2));
    call.write<uint32_t>(call.reg(s0) + 0xa8, 0);
    call.write<uint32_t>(call.reg(s0) + 0xac, 0);
    call.write<uint32_t>(call.reg(s0) + 0xb0, 0);
    call.write<uint32_t>(call.reg(s0) + 0xb4, 0);
    call.write<uint32_t>(call.reg(s0) + 0xb8, 0);
    call.write<uint32_t>(call.reg(s0) + 0xbc, 0);
    call.write<uint32_t>(call.reg(s0) + 0xc8, 0);
    call.write<uint32_t>(call.reg(s0) + 0xcc, 0);
    call.write<uint32_t>(call.reg(s0) + 0xd0, 0);
    call.write<uint32_t>(call.reg(s0) + 0xdc, 0);
    call.write<uint32_t>(call.reg(s0) + 0xe0, 0);
    call.write<uint32_t>(call.reg(s0) + 0xe8, 0);
    call.write<uint32_t>(call.reg(s0) + 0xf0, 0);
    call.write<uint32_t>(call.reg(s0) + 0xf4, 0);
clearWord:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(s2, call.reg(s2) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(s2)) >= 0)
    {
        if (call.checkpoint(32, kClearWord)) return;
        goto clearWord;
    }
    call.leave(v0, 0xd);
    call.leave(s2, 0x22);
    call.write<uint32_t>(call.reg(s0) + 0x10c, call.reg(v0));
    call.leave(s1, call.reg(s0) + 0x9b8);
    call.leave(a1, call.read<uint32_t>(call.reg(s3) + 0x20a8));
slot:
    call.move(a0, s1);
    call.leave(a2, call.read<uint32_t>(call.reg(s3) + 0x20a4));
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
        call.leave(a1, call.read<uint32_t>(call.reg(s3) + 0x20a8));
        if (call.checkpoint(32, kSlot)) return;
        goto slot;
    }
    call.leave(a2, call.read<uint32_t>(sym::SKILL_RETICLE_TIME));
    call.leave(v0, 0x3c);
    call.leave(a1, call.read<uint32_t>(sym::SKILL_INSIDE_RETICLE_TIME));
    call.leave(a0, 2);
    call.leave(v1, call.read<uint32_t>(sym::SKILL_CHARGE_MAX_CHARGE_UP));
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(v0)));
    call.leave64(a1, bozo::mult(ctx->hi1, ctx->lo1, call.reg(a1), call.reg(v0)));
    call.leave(s1, 1);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.write<uint32_t>(call.reg(s0) + 0x190, call.reg(a0));
    call.write<uint32_t>(call.reg(s0) + 0x18c, call.reg(a0));
    call.write<uint32_t>(call.reg(s0) + 0x218, call.reg(a2));
    call.move(a0, s4);
    call.write<uint32_t>(call.reg(s0) + 0x224, call.reg(a1));
    call.write<uint32_t>(call.reg(s0) + 0xd0, call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x184, 0);
    call.write<uint32_t>(call.reg(s0) + 0x188, call.reg(s1));
    call.write<uint32_t>(call.reg(s0) + 0x19c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x194, 0);
    call.write<uint32_t>(call.reg(s0) + 0x1a0, 0);
    call.write<uint32_t>(call.reg(s0) + 0x1a4, 0);
    call.write<uint32_t>(call.reg(s0) + 0x198, 0);
    call.write<uint32_t>(call.reg(s0) + 0x210, 0);
    call.write<uint32_t>(call.reg(s0) + 0x214, 0);
    call.write<uint32_t>(call.reg(s0) + 0x21c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x220, 0);
    call.write<uint32_t>(call.reg(s0) + 0x240, 0);
    call.write<uint32_t>(call.reg(s0) + 0x244, 0);
    call.write<uint32_t>(call.reg(s0) + 0x258, 0);
    call.write<uint32_t>(call.reg(s0) + 0x25c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x3c4, 0);
    call.write<uint32_t>(call.reg(s0) + 0x3c8, 0);
    f[20] = 0;
    call.write<uint32_t>(sym::envAttackActive, 0);
    call.write<uint32_t>(call.reg(s0) + 0x2f4, 0);
    f[12] = f[20];
    call.write<uint32_t>(sym::envAttackOwner, 0);
    f[13] = f[20];
    call.write<uint32_t>(call.reg(s0) + 0x260, 0);
    f[14] = f[20];
    call.write<uint32_t>(call.reg(s0) + 0x264, 0);
    call.write<uint32_t>(call.reg(s0) + 0x274, 0);
    call.write<uint32_t>(call.reg(s0) + 0x27c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x280, 0);
    call.write<uint32_t>(call.reg(s0) + 0x2fc, 0);
    if (call.callGuest(8, kMathfSetFVector, kAimZeroed)) return;
aimZeroed:
    call.write<uint32_t>(call.reg(s0) + 0x33c, 0);
    call.move(a0, s5);
    call.write<uint32_t>(call.reg(s0) + 0x340, 0);
    f[12] = f[20];
    call.write<uint32_t>(call.reg(s0) + 0x344, f[20]);
    f[13] = f[20];
    call.write<uint32_t>(call.reg(s0) + 0x348, 0);
    f[14] = f[20];
    call.write<uint32_t>(call.reg(s0) + 0x384, 0);
    call.write<uint32_t>(call.reg(s0) + 0x374, 0);
    call.write<uint32_t>(call.reg(s0) + 0x378, 0);
    call.write<uint32_t>(call.reg(s0) + 0x37c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x380, 0);
    call.write<uint32_t>(call.reg(s0) + 0x268, 0);
    call.write<uint32_t>(call.reg(s0) + 0x26c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x370, 0);
    call.write<uint32_t>(call.reg(s0) + 0x38c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x390, 0);
    call.write<uint32_t>(call.reg(s0) + 0x6c4, 0);
    if (call.callGuest(8, kMathfSetFVector, kVectorZeroed)) return;
vectorZeroed:
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x20a8));
    call.leave(v0, 0x160);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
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
        call.leave(v1, call.read<uint32_t>(sym::game));
        if (c)
            goto towTruck;
    }
    call.move(a0, s6);
    goto sounds;
otherKind:
    call.leave(v0, 0x1e0);
    call.move(a0, s6);
    if (call.reg64(v1) == call.reg64(v0))
        goto kind1e0;
     goto sounds;
towTruck:
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x34c));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.move(a1, s4);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x60));
    call.write<uint8_t>(call.reg(a0) + 0xc, call.reg(s1));
    call.write<uint32_t>(call.reg(a0), call.reg(v0));
    f[0] = call.read<uint32_t>(sym::TOW_TRUCK_NORMAL_PITCH);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2a0));
    call.write<uint32_t>(call.reg(s0) + 0x298, f[20]);
    call.write<uint32_t>(call.reg(s0) + 0x294, f[20]);
    call.leave(a0, call.reg(a0) + 0x10);
    call.write<uint32_t>(call.reg(s0) + 0x290, f[0]);
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kHookTurned)) return;
hookTurned:
    call.write<uint32_t>(call.reg(s0) + 0x348, call.reg(s1));
    goto kindDone;
kind160:
    call.write<uint32_t>(call.reg(s0) + 0x330, 0);
    goto kindDone;
kind1e0:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x580));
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
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x6bc));
    call.write<uint32_t>(call.reg(s0) + 0x818, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x81c, call.reg(v1));
    if (call.callGuest(8, kParticleKillFx, kFirstFxKilled)) return;
firstFxKilled:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x6c0));
    if (call.callGuest(8, kParticleKillFx, kSecondFxKilled)) return;
secondFxKilled:
    call.leave(v0, 0xffffffff);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    call.write<uint32_t>(call.reg(s0) + 0x6c0, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x6bc, call.reg(v0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x90);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kComputeWarningShot = 0x14bfc0, kBoundFAngle = 0x1bffc8, kMathfManhatDist = 0x1dbb28, kMathfSetFVector = 0x1dc008, kAtan2f = 0x213ca0, kCarDistance = 0x14bb90, kCarHeading = 0x14bbc8, kCarHeadingBound = 0x14bc00, kCarPitch = 0x14bc0c, kCarPitchBound = 0x14bc28, kAimZeroed = 0x14bcbc, kWarned = 0x14bce0, kPointDistance = 0x14bd50, kPointHeading = 0x14bd88, kPointHeadingBound = 0x14bda4, kPointPitch = 0x14bdb0, kPointPitchBound = 0x14bdcc, kVehicle = 0x14bac0, kPoint = 0x14bd10
    };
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
    call.leave(t0, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.move(s4, a2);
    call.move(s3, a0);
    call.move(s7, a3);
    call.write<uint32_t>(call.sp() + 0xd0, f[26]);
    call.move(s0, a1);
    call.write<uint32_t>(call.sp() + 0xc8, f[25]);
    call.leave(s1, 0);
    call.write<uint32_t>(call.sp() + 0xc0, f[24]);
    call.write<uint32_t>(call.sp() + 0xb8, f[23]);
    call.write<uint32_t>(call.sp() + 0xb0, f[22]);
    call.write<uint32_t>(call.sp() + 0xa8, f[21]);
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    call.leave(s6, call.read<uint32_t>(call.reg(v0) + 0x3db4));
    f[24] = call.read<uint32_t>(0x4f8af4); // 10000.0f
    f[26] = 0;
    f[25] = f[12];
    if (static_cast<int64_t>(call.reg64(s6)) <= 0)
        goto noVehicles;
    call.leave(s5, call.reg(s3) + 0x6d0);
vehicle:
    call.leave(v0, 0x2d00);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
    call.leave(s2, call.reg(v1) + call.reg(t0));
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x580));
    call.leave(v0, 3);
    if (call.reg64(v1) == 0)
        goto nextVehicle;
    call.leave(a1, 1);
    if (call.reg64(v1) == call.reg64(v0))
        goto nextVehicle;
    call.leave(v0, 0x1b0000);
    if (call.reg64(v1) != call.reg64(a1))
        goto teams;
    call.leave(v0, 0x1a0000);
    call.leave(a0, 4);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6650));
    call.leave(v0, 0x1b0000);
    if (call.reg64(v1) == call.reg64(a0))
        goto nextVehicle;
teams:
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 3);
    call.leave(v0, call.read<uint32_t>(sym::shell));
    if (call.reg64(v1) != 0)
        goto notMate;
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x230c));
    {
        const bool c = call.reg64(a0) != call.reg64(a1);
        call.leave(a0, call.reg(v0) + 0x2320);
        if (c)
            goto notMate;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20b4));
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x20b4));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave(s1, call.reg(s1) + 1);
        goto nextVehicleCounted;
    }
notMate:
    call.leave(a1, call.reg(s0) + 0x1d0);
    if (call.reg64(s2) == call.reg64(s0))
        goto nextVehicle;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    f[3] = call.read<uint32_t>(call.reg(s0) + 0x1d0);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x10);
    call.leave(a0, call.reg(v0) + 0x10);
    f[4] = call.read<uint32_t>(call.reg(v0) + 0x14);
    f[22] = bozo::fsub(ctx, f[0], f[3]);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x1d4);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x18);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x1d8);
    f[20] = bozo::fsub(ctx, f[4], f[2]);
    f[23] = bozo::fsub(ctx, f[1], f[0]);
    if (call.callGuest(8, kMathfManhatDist, kCarDistance)) return;
carDistance:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[1]));
    f[21] = f[0];
    if (!bozo::fcond(ctx))
        goto dyKept;
    f[20] = call.read<uint32_t>(0x4f8af8); // 0.01f
dyKept:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[1]));
    f[12] = f[22];
    if (!bozo::fcond(ctx))
        goto heading;
    f[21] = call.read<uint32_t>(0x4f8afc); // 0.01f
heading:
    f[13] = f[20];
    if (call.callGuest(8, kAtan2f, kCarHeading)) return;
carHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 4));
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.reg64(v0) == 0)
        goto forward;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    f[2] = call.read<uint32_t>(0x4f8b00); // 3.14159f
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    goto relative;
forward:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
relative:
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    call.move(a0, sp);
    if (call.callGuest(8, kBoundFAngle, kCarHeadingBound)) return;
carHeadingBound:
    f[12] = f[23];
    f[13] = f[21];
    if (call.callGuest(8, kAtan2f, kCarPitch)) return;
carPitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kBoundFAngle, kCarPitchBound)) return;
carPitchBound:
    f[0] = call.read<uint32_t>(0x4f8b04); // 3.14159f
    call.leave(at, 0x43340000); // 180.0f
    f[1] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[25], f[0]);
    f[3] = call.read<uint32_t>(call.sp());
    f[2] = f[3] & 0x7FFFFFFFu;
    f[1] = bozo::fdiv(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    f[0] = call.read<uint32_t>(call.sp() + 4);
    if (!bozo::fcond(ctx))
        goto nextVehicle;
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
    call.write<uint32_t>(call.reg(s4), call.reg(s2));
    call.write<uint32_t>(call.reg(s0) + 0x2094, call.reg(v0));
    f[24] = f[21];
    f[26] = f[3];
nextVehicle:
    call.leave(s1, call.reg(s1) + 1);
nextVehicleCounted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s6)));
    call.leave(t0, call.read<uint32_t>(sym::game));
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
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x6c4));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s4)));
        goto haveTarget;
    }
    call.move(a0, s3);
    if (call.reg64(s4) == 0)
        goto warned;
    call.leave(a2, call.read<uint32_t>(call.reg(s4)));
    f[12] = f[26];
    call.move(a1, s0);
    if (call.callGuest(8, kComputeWarningShot, kWarned)) return;
warned:
    call.leave(v0, call.read<uint32_t>(call.reg(s4)));
haveTarget:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3d70));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto done;
    call.leave(s4, call.reg(s0) + 0x1d0);
    call.leave(s3, call.sp() + 4);
    call.leave(s5, 0x1b0000);
point:
    call.leave(s2, call.reg(s1) << 2);
    call.leave(v0, call.reg(a0) + call.reg(s5));
    f[5] = call.read<uint32_t>(call.reg(s0) + 0x1d0);
    call.leave(v0, call.reg(v0) + call.reg(s2));
    f[4] = call.read<uint32_t>(call.reg(s0) + 0x1d4);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3be0));
    call.move(a1, s4);
    f[3] = call.read<uint32_t>(call.reg(s0) + 0x1d8);
    f[2] = call.read<uint32_t>(call.reg(v1));
    call.move(a0, v1);
    f[0] = call.read<uint32_t>(call.reg(v1) + 4);
    f[1] = call.read<uint32_t>(call.reg(v1) + 8);
    f[22] = bozo::fsub(ctx, f[2], f[5]);
    f[20] = bozo::fsub(ctx, f[0], f[4]);
    f[23] = bozo::fsub(ctx, f[1], f[3]);
    if (call.callGuest(8, kMathfManhatDist, kPointDistance)) return;
pointDistance:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[1]));
    f[21] = f[0];
    if (!bozo::fcond(ctx))
        goto pointDyKept;
    f[20] = call.read<uint32_t>(0x4f8b08); // 0.01f
pointDyKept:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[1]));
    f[12] = f[22];
    if (!bozo::fcond(ctx))
        goto pointAngles;
    f[21] = call.read<uint32_t>(0x4f8b0c); // 0.01f
pointAngles:
    f[13] = f[20];
    if (call.callGuest(8, kAtan2f, kPointHeading)) return;
pointHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.move(a0, sp);
    call.write<uint32_t>(call.sp(), f[0]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kBoundFAngle, kPointHeadingBound)) return;
pointHeadingBound:
    f[12] = f[23];
    f[13] = f[21];
    if (call.callGuest(8, kAtan2f, kPointPitch)) return;
pointPitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.move(a0, s3);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kBoundFAngle, kPointPitchBound)) return;
pointPitchBound:
    f[1] = call.read<uint32_t>(0x4f8b10); // 3.14159f
    call.leave(at, 0x43340000); // 180.0f
    f[2] = call.reg(at);
    f[1] = bozo::fmul(ctx, f[25], f[1]);
    f[0] = call.read<uint32_t>(call.sp());
    f[0] = f[0] & 0x7FFFFFFFu;
    f[1] = bozo::fdiv(ctx, f[1], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[0] = call.read<uint32_t>(call.sp() + 4);
    if (!bozo::fcond(ctx))
        goto pointMissed;
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(t0, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto nextPoint;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[24]));
    call.leave(v0, call.reg(t0) + call.reg(s5));
    if (!bozo::fcond(ctx))
        goto nextPoint;
    f[24] = f[21];
    call.write<uint32_t>(call.reg(s0) + 0x2094, call.reg(s1));
    call.leave(v0, call.reg(v0) + call.reg(s2));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3be0));
    call.write<uint32_t>(call.reg(s7), call.reg(v1));
    goto nextPoint;
pointMissed:
    call.leave(t0, call.read<uint32_t>(sym::game));
nextPoint:
    call.move(a0, t0);
    call.leave(v1, 0x1b0000);
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3d70));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s5, 0x1b0000);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPoint)) return;
        goto point;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
done:
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[26] = call.read<uint32_t>(call.sp() + 0xd0);
    f[25] = call.read<uint32_t>(call.sp() + 0xc8);
    f[24] = call.read<uint32_t>(call.sp() + 0xc0);
    f[23] = call.read<uint32_t>(call.sp() + 0xb8);
    f[22] = call.read<uint32_t>(call.sp() + 0xb0);
    f[21] = call.read<uint32_t>(call.sp() + 0xa8);
    f[20] = call.read<uint32_t>(call.sp() + 0xa0);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetClosestCar = 0x14bea0, kStartLaserSound = 0x17baf0, kStopLaserSound = 0x17bba0, kBoundFAngle = 0x1bffc8, kTransform = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPHNoTrans = 0x1db4c0, kMathfManhatDist = 0x1dbb28, kMathfRotationFromPointToPoint = 0x1dbd58, kSmoothEasyInAngle = 0x1ee258, kClosest = 0x14ffa0, kToCar = 0x150010, kToTarget = 0x15002c, kTip = 0x15006c, kTipTurned = 0x150094, kTipPlaced = 0x1500a4, kAimed = 0x1500b8, kPitchBound = 0x1500d4, kPitchHigh = 0x150100, kPitchLow = 0x150130, kHeadingBound = 0x15014c, kLaserOn = 0x150178, kLaserOff = 0x150188, kRelPitch = 0x1501cc, kRelRoll = 0x1501d4, kRelHeading = 0x1501dc, kPitchEased = 0x1501f0, kHeadingEased = 0x15020c, kGunTurned = 0x150220, kClosest2 = 0x150238, kTargetDistance = 0x15024c, kTargetKept = 0x150278, kTip2 = 0x1502a4, kTipTurned2 = 0x1502cc, kTipPlaced2 = 0x1502dc, kAimed2 = 0x1502f0, kPitchBound2 = 0x15030c, kPitchHigh2 = 0x150338, kPitchLow2 = 0x150368, kHeadingBound2 = 0x150384, kLaserOn2 = 0x1503b0, kLaserOff2 = 0x1503c0, kRelPitch2 = 0x150404, kRelRoll2 = 0x15040c, kRelHeading2 = 0x150414, kPitchEased2 = 0x150428, kPitchRelaxed = 0x150468, kHeadingDone = 0x150488, kDone = 0x15049c
    };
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
    call.move(s2, a1);
    call.write<uint32_t>(call.sp() + 0xa0, f[22]);
    call.write<uint32_t>(call.sp() + 0x98, f[21]);
    call.write<uint32_t>(call.sp() + 0x90, f[20]);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s2) + 0x483))));
    call.move(s1, a0);
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(s3, call.reg(s2) + 0x1d0);
    call.move(a1, s3);
    call.move(a2, s2);
    if (call.callGuest(8, kGetClosestCar, kClosest)) return;
closest:
    call.move(a2, v0);
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.write<uint32_t>(call.reg(s1) + 0x2f4, call.reg(a2));
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, 0x14);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
    call.move(s4, s3);
    if (call.reg64(v1) != call.reg64(a0))
        goto otherKind;
    call.leave(s0, 0x1a0000);
    call.leave(v0, 1);
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
    call.leave(v1, call.reg(a1) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x6650));
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto mode14;
    }
    call.move(a1, s4);
    if (call.reg64(a0) != call.reg64(v0))
        goto askAgain;
mode14:
    if (call.reg64(a2) != 0)
    {
        call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x3500));
        goto compare;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3500));
    call.write<uint32_t>(call.reg(s1) + 0x2f4, 0);
    call.write<uint32_t>(call.reg(s1) + 0x2f8, call.reg(v0));
    goto gunTip;
compare:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist, kToCar)) return;
toCar:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2f4));
    f[20] = f[0];
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x2018));
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfManhatDist, kToTarget)) return;
toTarget:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto targetCloser;
    call.write<uint32_t>(call.reg(s1) + 0x2f4, 0);
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3500));
    goto aimAt;
targetCloser:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2f4));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2018));
aimAt:
    call.write<uint32_t>(call.reg(s1) + 0x2f8, call.reg(v1));
gunTip:
    call.leave(s0, call.sp() + 0x10);
    call.leave(a1, 0x240000);
    call.leave(a1, call.reg(a1) - 0x3060);
    // copOriginToRot;
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyVector, kTip)) return;
tip:
    call.leave(v0, 0x240000);
    f[0] = call.read<uint32_t>(call.sp() + 0x18);
    f[1] = call.read<uint32_t>(call.reg(v0) - 0x3048);
    // copRotToGunTip+0x8;
    call.move(a1, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    call.move(a2, s0);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.leave(a0, call.reg(a0) + 0x20);
    call.write<uint32_t>(call.sp() + 0x18, f[0]);
    if (call.callGuest(8, kTransform, kTipTurned)) return;
tipTurned:
    call.move(a1, s4);
    call.move(a0, s0);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfAddVector, kTipPlaced)) return;
tipPlaced:
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x2f8));
    call.move(a1, s0);
    call.move(a0, sp);
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed)) return;
aimed:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    call.leave(a0, call.sp() + 0x20);
    f[0] = call.read<uint32_t>(call.sp());
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x20, f[0]);
    if (call.callGuest(8, kBoundFAngle, kPitchBound)) return;
pitchBound:
    f[1] = call.read<uint32_t>(call.sp() + 0x20);
    f[2] = call.read<uint32_t>(0x4f8c00); // 0.785398f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    call.move(a0, sp);
    if (!bozo::fcond(ctx))
        goto notHigh;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kBoundFAngle, kPitchHigh)) return;
pitchHigh:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    goto heading;
notHigh:
    f[0] = call.read<uint32_t>(0x4f8c04); // -0.174533f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    if (!bozo::fcond(ctx))
        goto heading;
    f[1] = call.read<uint32_t>(0x4f8c08); // 0.174533f
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kBoundFAngle, kPitchLow)) return;
pitchLow:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
heading:
    call.leave(a0, call.sp() + 0x24);
    f[0] = call.read<uint32_t>(call.sp() + 8);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x24, f[0]);
    if (call.callGuest(8, kBoundFAngle, kHeadingBound)) return;
headingBound:
    f[0] = call.read<uint32_t>(call.sp() + 0x24);
    f[1] = call.read<uint32_t>(0x4f8c0c); // 0.261799f
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto silence;
    call.leave(a0, call.reg(s1) + 0x6e0);
    call.write<uint32_t>(call.reg(s1) + 0x374, call.reg(v0));
    call.move(a1, s2);
    if (call.callGuest(8, kStartLaserSound, kLaserOn)) return;
laserOn:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    goto ease;
silence:
    call.leave(a0, call.reg(s1) + 0x6e0);
    if (call.callGuest(8, kStopLaserSound, kLaserOff)) return;
laserOff:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
ease:
    call.move(a0, sp);
    f[1] = call.read<uint32_t>(call.sp());
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[2] = call.read<uint32_t>(call.sp() + 4);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    f[3] = call.read<uint32_t>(call.sp() + 8);
    f[20] = call.read<uint32_t>(0x4f8c10); // 0.1f
    f[21] = call.read<uint32_t>(0x4f8c14); // 0.0001f
    call.write<uint32_t>(call.sp(), f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x64);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    call.write<uint32_t>(call.sp() + 4, f[2]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    call.write<uint32_t>(call.sp() + 8, f[3]);
    if (call.callGuest(8, kBoundFAngle, kRelPitch)) return;
relPitch:
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kBoundFAngle, kRelRoll)) return;
relRoll:
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    if (call.callGuest(8, kBoundFAngle, kRelHeading)) return;
relHeading:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x290);
    f[14] = f[20];
    f[13] = call.read<uint32_t>(call.sp());
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyInAngle, kPitchEased)) return;
pitchEased:
    call.write<uint32_t>(call.reg(s1) + 0x294, 0);
    f[14] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x298);
    f[15] = f[21];
    f[13] = call.read<uint32_t>(call.sp() + 8);
    call.write<uint32_t>(call.reg(s1) + 0x290, f[0]);
    if (call.callGuest(8, kSmoothEasyInAngle, kHeadingEased)) return;
headingEased:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2a0));
    call.leave(a1, call.reg(s1) + 0x290);
    call.write<uint32_t>(call.reg(s1) + 0x298, f[0]);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kGunTurned)) return;
gunTurned:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    goto restore;
otherKind:
    call.move(a1, s4);
askAgain:
    call.move(a0, s1);
    call.move(a2, s2);
    if (call.callGuest(8, kGetClosestCar, kClosest2)) return;
closest2:
    call.write<uint32_t>(call.reg(s1) + 0x2f4, call.reg(v0));
    if (call.reg64(v0) == 0)
        goto noTarget;
    call.leave(a1, call.reg(v0) + 0x1d0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfManhatDist, kTargetDistance)) return;
targetDistance:
    call.leave(at, 0x44160000); // 600.0f
    f[1] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a0, call.reg(s1) + 0x6e0);
    if (!bozo::fcond(ctx))
        goto targetKept;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2f4));
    call.write<uint32_t>(call.reg(s1) + 0x2f4, 0);
    call.write<uint32_t>(call.reg(v0) + 0x24bc, 0);
    if (call.callGuest(8, kStopLaserSound, kTargetKept)) return;
targetKept:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2f4));
    call.leave(v0, 1);
    if (call.reg64(a0) == 0)
        goto noTarget;
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2018));
    call.leave(s0, call.sp() + 0x10);
    call.write<uint32_t>(call.reg(a0) + 0x24bc, call.reg(v0));
    call.leave(a1, 0x240000);
    call.write<uint32_t>(call.reg(s1) + 0x2f8, call.reg(v1));
    call.leave(a1, call.reg(a1) - 0x3060);
    // copOriginToRot;
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyVector, kTip2)) return;
tip2:
    call.leave(v0, 0x240000);
    f[0] = call.read<uint32_t>(call.sp() + 0x18);
    f[1] = call.read<uint32_t>(call.reg(v0) - 0x3048);
    // copRotToGunTip+0x8;
    call.move(a1, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    call.move(a2, s0);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.leave(a0, call.reg(a0) + 0x20);
    call.write<uint32_t>(call.sp() + 0x18, f[0]);
    if (call.callGuest(8, kTransform, kTipTurned2)) return;
tipTurned2:
    call.move(a1, s3);
    call.move(a0, s0);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfAddVector, kTipPlaced2)) return;
tipPlaced2:
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x2f4));
    call.move(a1, s0);
    call.move(a0, sp);
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed2)) return;
aimed2:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    call.leave(a0, call.sp() + 0x20);
    f[0] = call.read<uint32_t>(call.sp());
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x20, f[0]);
    if (call.callGuest(8, kBoundFAngle, kPitchBound2)) return;
pitchBound2:
    f[1] = call.read<uint32_t>(call.sp() + 0x20);
    f[2] = call.read<uint32_t>(0x4f8c18); // 0.523599f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    call.move(a0, sp);
    if (!bozo::fcond(ctx))
        goto notHigh2;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kBoundFAngle, kPitchHigh2)) return;
pitchHigh2:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    goto heading2;
notHigh2:
    f[0] = call.read<uint32_t>(0x4f8c1c); // -0.174533f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    if (!bozo::fcond(ctx))
        goto heading2;
    f[1] = call.read<uint32_t>(0x4f8c20); // 0.174533f
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kBoundFAngle, kPitchLow2)) return;
pitchLow2:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
heading2:
    call.leave(a0, call.sp() + 0x24);
    f[0] = call.read<uint32_t>(call.sp() + 8);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x24, f[0]);
    if (call.callGuest(8, kBoundFAngle, kHeadingBound2)) return;
headingBound2:
    f[0] = call.read<uint32_t>(call.sp() + 0x24);
    f[1] = call.read<uint32_t>(0x4f8c24); // 0.261799f
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto silence2;
    call.leave(a0, call.reg(s1) + 0x6e0);
    call.write<uint32_t>(call.reg(s1) + 0x374, call.reg(v0));
    call.move(a1, s2);
    if (call.callGuest(8, kStartLaserSound, kLaserOn2)) return;
laserOn2:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    goto ease2;
silence2:
    call.leave(a0, call.reg(s1) + 0x6e0);
    if (call.callGuest(8, kStopLaserSound, kLaserOff2)) return;
laserOff2:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
ease2:
    call.move(a0, sp);
    f[1] = call.read<uint32_t>(call.sp());
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[2] = call.read<uint32_t>(call.sp() + 4);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    f[3] = call.read<uint32_t>(call.sp() + 8);
    f[20] = call.read<uint32_t>(0x4f8c28); // 0.1f
    f[21] = call.read<uint32_t>(0x4f8c2c); // 0.0001f
    call.write<uint32_t>(call.sp(), f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x64);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    call.write<uint32_t>(call.sp() + 4, f[2]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    call.write<uint32_t>(call.sp() + 8, f[3]);
    if (call.callGuest(8, kBoundFAngle, kRelPitch2)) return;
relPitch2:
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kBoundFAngle, kRelRoll2)) return;
relRoll2:
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    if (call.callGuest(8, kBoundFAngle, kRelHeading2)) return;
relHeading2:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x290);
    f[14] = f[20];
    f[13] = call.read<uint32_t>(call.sp());
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyInAngle, kPitchEased2)) return;
pitchEased2:
    call.write<uint32_t>(call.reg(s1) + 0x294, 0);
    f[14] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x298);
    f[15] = f[21];
    f[13] = call.read<uint32_t>(call.sp() + 8);
    call.write<uint32_t>(call.reg(s1) + 0x290, f[0]);
    goto easeHeading;
noTarget:
    f[20] = 0;
    f[21] = call.read<uint32_t>(0x4f8c30); // 0.02f
    f[22] = call.read<uint32_t>(0x4f8c34); // 0.0001f
    f[13] = f[20];
    call.write<uint32_t>(call.reg(s1) + 0x2f8, 0);
    f[14] = f[21];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x290);
    f[15] = f[22];
    if (call.callGuest(8, kSmoothEasyInAngle, kPitchRelaxed)) return;
pitchRelaxed:
    call.write<uint32_t>(call.reg(s1) + 0x294, f[20]);
    f[13] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x298);
    f[14] = f[21];
    call.write<uint32_t>(call.reg(s1) + 0x290, f[0]);
    f[15] = f[22];
easeHeading:
     if (call.callGuest(8, kSmoothEasyInAngle, kHeadingDone)) return;
headingDone:
    call.write<uint32_t>(call.reg(s1) + 0x298, f[0]);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2a0));
    call.leave(a1, call.reg(s1) + 0x290);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
restore:
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x30));
    f[22] = call.read<uint32_t>(call.sp() + 0xa0);
    f[21] = call.read<uint32_t>(call.sp() + 0x98);
    f[20] = call.read<uint32_t>(call.sp() + 0x90);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDecrementWeaponCount = 0x1515a8, kUpdateBlimpWeaponState = 0x1759a0, kCreateStaticWeapon = 0x1b7590, kAnimationGetHandle = 0x1bdc20, kAnimationPause = 0x1be190, kBoundFAngle = 0x1bffc8, kHierSetSwitch = 0x1d4ff8, kTransform = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfManhatDist2D = 0x1dbbf0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleElectricArc = 0x1e74c0, kSmoothEasyInAngle = 0x1ee258, kAtan2f = 0x213ca0, kRand = 0x21d228, kTurretDistance = 0x14d498, kBearing = 0x14d4e4, kBearingBound = 0x14d4f0, kElevation = 0x14d568, kElevationBound = 0x14d574, kPitchEased = 0x14d594, kHeadingEased = 0x14d5bc, kTurretTurned = 0x14d5dc, kLeftTurned = 0x14d62c, kLeftPlaced = 0x14d648, kRightTurned = 0x14d678, kRightPlaced = 0x14d694, kFired = 0x14d6d4, kHandle = 0x14d6f8, kPaused = 0x14d700, kSwitched = 0x14d718, kBlimpDistance = 0x14d7b4, kBlimpRoll = 0x14d7e8, kBlimpFx = 0x14d808, kBlimpSeed = 0x14d810, kBlimpArc = 0x14d844, kBlimpState = 0x14d88c, kBlimpBelow = 0x14d8b4, kIdleSeed = 0x14d8d4, kIdleArc = 0x14d90c, kPointDistance = 0x14d978, kPointRoll = 0x14d9a4, kPointFx = 0x14d9c4, kPointSeed = 0x14d9cc, kPointArc = 0x14da00, kPointAbove = 0x14da48, kDecremented = 0x14da94, kTurretVehicle = 0x14d468, kBlimpVehicle = 0x14d780, kPointVehicle = 0x14d948, kIdle = 0x14d8cc
    };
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
    call.leave(a3, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.move(a2, a3);
    call.write<uint32_t>(call.sp() + 0xf0, f[22]);
    call.move(s4, a0);
    call.write<uint32_t>(call.sp() + 0xe8, f[21]);
    call.move(fp, a1);
    call.write<uint32_t>(call.sp() + 0x108, f[25]);
    call.write<uint32_t>(call.sp() + 0x100, f[24]);
    call.write<uint32_t>(call.sp() + 0xf8, f[23]);
    call.write<uint32_t>(call.sp() + 0xe0, f[20]);
    call.leave(at, 0x447a0000); // 1000.0f
    f[21] = call.reg(at);
    call.leave(v1, call.read<uint32_t>(call.reg(s4) + 0x264));
    call.leave(s5, call.read<uint32_t>(call.reg(v0) + 0x3db4));
    call.leave(a0, call.reg(v1) - 0x1);
    call.write<uint32_t>(call.reg(s4) + 0x94, 0);
    call.write<uint32_t>(call.reg(s4) + 0x264, call.reg(a0));
    f[22] = call.read<uint32_t>(0x4f8b2c); // 3.14159f
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
    call.leave(v0, call.reg64(v1) < 0x13ull);
    call.leave(s6, 0);
    if (call.reg64(v0) == 0)
        goto judge;
    call.leave(v0, 0x4e0000);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x71c0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x14da5c: goto otherKind; case 0x14d448: goto turret; case 0x14d720: goto blimp; case 0x14d914: goto point; default: break; }
        call.jumpGuest(target);
        return;
    }
turret:
    call.leave(s2, 0);
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto aim;
    call.leave(at, 0x44610000); // 900.0f
    f[25] = call.reg(at);
    f[24] = 0;
    f[23] = call.read<uint32_t>(0x4f8b30); // 2.0944f
    call.leave(s3, 0);
    goto turretCar;
turretVehicle:
    call.leave(a3, call.read<uint32_t>(sym::game));
turretCar:
    call.leave(s0, call.reg(a3) + call.reg(s3));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
    if (call.reg64(v0) == 0)
    {
        call.leave(s2, call.reg(s2) + 1);
        goto nextTurretCounted;
    }
    call.leave(s1, 0x1b0000);
    if (call.reg64(s0) == call.reg64(fp))
        goto nextTurretVehicle;
    call.leave(a1, call.reg(s0) + 0x1d0);
    call.leave(v0, call.reg(a3) + call.reg(s1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2a3c));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist, kTurretDistance)) return;
turretDistance:
    f[20] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[25]));
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto nextTurretVehicle;
    f[3] = call.read<uint32_t>(call.reg(s0) + 0x1d4);
    call.leave(v0, call.reg(v0) + call.reg(s1));
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x1d0);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2a3c));
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x14);
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x10);
    f[13] = bozo::fsub(ctx, f[3], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[24]));
    f[12] = bozo::fsub(ctx, f[2], f[1]);
    if (!bozo::fcond(ctx))
        goto toBearing;
    f[13] = call.read<uint32_t>(0x4f8b34); // 0.01f
toBearing:
     if (call.callGuest(8, kAtan2f, kBearing)) return;
bearing:
    call.write<uint32_t>(call.sp() + 0x30, f[0]);
    call.leave(a0, call.sp() + 0x30);
    if (call.callGuest(8, kBoundFAngle, kBearingBound)) return;
bearingBound:
    f[1] = call.read<uint32_t>(call.sp() + 0x30);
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
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (call.reg64(s6) == 0)
        goto turretTurned;
    call.leave(s0, 0x1b0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s6) + 0x2018));
    f[13] = f[21];
    call.leave(v0, call.reg(v0) + call.reg(s0));
    f[21] = call.read<uint32_t>(0x4f8b38); // 0.2f
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2a3c));
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x18);
    f[20] = call.read<uint32_t>(0x4f8b3c); // 0.0001f
    f[12] = bozo::fsub(ctx, f[0], f[12]);
    if (call.callGuest(8, kAtan2f, kElevation)) return;
elevation:
    call.write<uint32_t>(call.sp() + 0x34, f[0]);
    call.leave(a0, call.sp() + 0x34);
    if (call.callGuest(8, kBoundFAngle, kElevationBound)) return;
elevationBound:
    call.leave(v1, call.read<uint32_t>(sym::game));
    f[14] = f[21];
    f[13] = call.read<uint32_t>(call.sp() + 0x34);
    f[15] = f[20];
    call.leave(v1, call.reg(v1) + call.reg(s0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2a3c));
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x60);
    if (call.callGuest(8, kSmoothEasyInAngle, kPitchEased)) return;
pitchEased:
    call.leave(a0, call.read<uint32_t>(sym::game));
    f[13] = f[22];
    f[14] = f[21];
    f[15] = f[20];
    call.leave(a0, call.reg(a0) + call.reg(s0));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x2a3c));
    call.write<uint32_t>(call.reg(v0) + 0x60, f[0]);
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2a3c));
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x68);
    if (call.callGuest(8, kSmoothEasyInAngle, kHeadingEased)) return;
headingEased:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2a3c));
    call.move(v1, a0);
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    call.write<uint32_t>(call.reg(v1) + 0x68, f[0]);
    if (call.callGuest(8, kMathfRotMatrixRPH, kTurretTurned)) return;
turretTurned:
    call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x264));
    call.leave(v0, 0xa);
    if (call.reg64(v0) == 0)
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
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0xf0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (c)
            goto rightMuzzle;
    }
    call.leave(s0, 0x1b0000);
    call.write<uint32_t>(call.reg(s4) + 0xf0, 0);
    call.leave(a1, 0x240000);
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(a1, call.reg(a1) - 0x2dc0);
    // gunTurretLeft_1040;
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2a3c));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform, kLeftTurned)) return;
leftTurned:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x2a3c));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kLeftPlaced)) return;
leftPlaced:
    call.leave(a1, call.read<uint32_t>(sym::game));
    goto fire;
rightMuzzle:
    call.leave(s0, 0x1b0000);
    call.leave(v1, 1);
    call.leave(a1, 0x240000);
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.write<uint32_t>(call.reg(s4) + 0xf0, call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2a3c));
    call.leave(a1, call.reg(a1) - 0x2db0);
    // gunTurretRight_1041;
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform, kRightTurned)) return;
rightTurned:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x2a3c));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kRightPlaced)) return;
rightPlaced:
    call.leave(a1, call.read<uint32_t>(sym::game));
fire:
    call.leave(v1, 2);
    call.leave(v0, 0x1b0000);
    call.write<uint32_t>(call.reg(s4) + 0x12c, call.reg(v1));
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, 0x190000);
    call.leave(t1, call.read<uint32_t>(call.reg(v0) + 0x2a3c));
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(t2, call.read<uint32_t>(call.reg(fp) + 0x20b0));
    call.move(a3, s6);
    call.leave(t1, call.reg(t1) + 0x60);
    call.leave(a1, 0xd);
    call.move(a2, fp);
    call.move(t0, sp);
    if (call.callGuest(8, kCreateStaticWeapon, kFired)) return;
fired:
    call.write<uint32_t>(call.reg(s4) + 0x12c, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x264));
lastCount:
    call.leave(s0, call.sp() + 0x10);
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
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1b0000);
    call.leave(a1, 0);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2a40));
    if (call.callGuest(8, kHierSetSwitch, kSwitched)) return;
switched:
    call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x264));
    goto judge;
blimp:
    call.leave(v0, 0x1a0000);
    call.leave(at, 0x42480000); // 50.0f
    f[1] = call.reg(at);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(s6, 0);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(s2, 0);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2b40));
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x10);
    call.write<uint32_t>(call.sp() + 0x20, f[0]);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2b40));
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x14);
    call.write<uint32_t>(call.sp() + 0x24, f[0]);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2b40));
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x18);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x28, f[0]);
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto setBlimpState;
    call.leave(s3, 0x1a0000);
    f[20] = 0;
    call.leave64(s3, call.reg64(s3) | 0x8000ull);
    call.leave(s7, call.sp() + 0x20);
    call.leave(v0, 0x2d00);
blimpVehicle:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), call.reg(v0)));
    call.leave(s0, call.reg(v1) + call.reg(a3));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.leave(v0, call.reg(a3) + call.reg(s3));
    if (call.reg64(v1) != 0)
        goto blimpNear;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x488))));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a3) + call.reg(s3));
        if (c)
            goto nextBlimpVehicle;
    }
blimpNear:
    call.leave(s1, call.reg(s0) + 0x1d0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2b40));
    call.move(a1, s1);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist2D, kBlimpDistance)) return;
blimpDistance:
    call.leave(at, 0x447a0000); // 1000.0f
    f[1] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x264));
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
    if (call.reg64(v0) != 0)
        goto blimpFx;
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    f[13] = 0;
    call.leave(a1, 0x3e);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kBlimpFx)) return;
blimpFx:
     if (call.callGuest(8, kRand, kBlimpSeed)) return;
blimpSeed:
    call.leave(a2, call.read<uint32_t>(sym::purple_4fab98));
    call.move(a1, s1);
    call.leave(at, 0x41200000); // 10.0f
    f[13] = call.reg(at);
    call.move(t1, v0);
    f[15] = call.read<uint32_t>(0x4f8b40); // 0.1f
    call.move(a0, s7);
    call.move(a3, a2);
    f[12] = f[20];
    f[14] = f[20];
    call.leave(t0, 1);
    call.leave(t2, 1);
    if (call.callGuest(8, kParticleElectricArc, kBlimpArc)) return;
blimpArc:
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x264));
blimpLast:
    call.leave(a3, call.read<uint32_t>(sym::game));
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto nextBlimpVehicle;
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v0, call.reg(v0) + call.reg(s3));
    call.write<uint32_t>(call.reg(v0) + 0x294c, 0);
    call.write<uint8_t>(call.reg(s0) + 0x488, 0);
    call.leave(a3, call.read<uint32_t>(sym::game));
nextBlimpVehicle:
    call.leave(s2, call.reg(s2) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(s5)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x2d00);
        if (c)
        {
            if (call.checkpoint(32, kBlimpVehicle)) return;
            goto blimpVehicle;
        }
    }
setBlimpState:
    call.leave(a0, 0x160000);
    call.leave(a1, 1);
    call.leave64(a0, call.reg64(a0) | 0x2ffcull);
    call.move(a2, s6);
    call.leave(a0, call.reg(a3) + call.reg(a0));
    if (call.callGuest(8, kUpdateBlimpWeaponState, kBlimpState)) return;
blimpState:
    if (call.reg64(s6) != 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x264));
        goto judge;
    }
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(a0, sp);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x2b40));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kBlimpBelow)) return;
blimpBelow:
    f[0] = call.read<uint32_t>(call.sp() + 8);
    call.leave(s0, call.sp() + 0x20);
    call.leave(at, 0x43160000); // 150.0f
    f[1] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
idle:
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kRand, kIdleSeed)) return;
idleSeed:
    call.leave(a2, call.read<uint32_t>(sym::blueWhite_4fab9c));
    call.move(a0, s0);
    f[12] = 0;
    call.move(t1, v0);
    call.leave(at, 0x41200000); // 10.0f
    f[13] = call.reg(at);
    call.move(a1, sp);
    call.leave(at, 0x3f000000); // 0.5f
    f[14] = call.reg(at);
    call.move(a3, a2);
    f[15] = call.read<uint32_t>(0x4f8b44); // 0.1f
    call.leave(t0, 1);
    call.leave(t2, 1);
    if (call.callGuest(8, kParticleElectricArc, kIdleArc)) return;
idleArc:
    call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x264));
    goto judge;
point:
    call.leave(v0, 0x4e0000);
    call.leave(s2, 0);
    call.leave(v1, call.reg(v0) + 0x7080);
    call.leave64(a0, call.read<uint64_t>(call.reg(v0) + 0x7080));
    call.leave64(a1, call.read<uint64_t>(call.reg(v1) + 8));
    call.leave(s6, 0);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a0));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a1));
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto pointIdle;
    f[20] = 0;
    call.leave(s7, 0);
    goto pointCar;
pointVehicle:
    call.leave(a3, call.read<uint32_t>(sym::game));
pointCar:
    call.leave(s0, call.reg(a3) + call.reg(s7));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.leave(s3, call.sp() + 0x20);
    if (call.reg64(v0) != 0)
        goto pointNear;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x488))));
    if (call.reg64(v0) == 0)
    {
        call.leave(s2, call.reg(s2) + 1);
        goto nextPointVehicle;
    }
pointNear:
    call.leave(s1, call.reg(s0) + 0x1d0);
    call.move(a0, s3);
    call.move(a1, s1);
    if (call.callGuest(8, kMathfManhatDist2D, kPointDistance)) return;
pointDistance:
    f[1] = call.read<uint32_t>(0x4f8b48); // 325.0f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x264));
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
    if (call.reg64(v0) != 0)
        goto pointFx;
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    f[13] = 0;
    call.leave(a1, 0x3e);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kPointFx)) return;
pointFx:
     if (call.callGuest(8, kRand, kPointSeed)) return;
pointSeed:
    call.leave(a2, call.read<uint32_t>(sym::purple_4fab98));
    call.move(a0, s3);
    call.leave(at, 0x41200000); // 10.0f
    f[13] = call.reg(at);
    call.move(a1, s1);
    f[15] = call.read<uint32_t>(0x4f8b4c); // 0.1f
    call.move(t1, v0);
    call.move(a3, a2);
    f[12] = f[20];
    f[14] = f[20];
    call.leave(t0, 1);
    call.leave(t2, 1);
    if (call.callGuest(8, kParticleElectricArc, kPointArc)) return;
pointArc:
    call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x264));
pointLast:
    call.leave(s2, call.reg(s2) + 1);
    if (static_cast<int64_t>(call.reg64(a0)) > 0)
        goto nextPointVehicle;
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(call.reg(v1) + 0x294c, 0);
    call.write<uint8_t>(call.reg(s0) + 0x488, 0);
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
        call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x264));
        goto judge;
    }
    call.leave(s0, call.sp() + 0x20);
    call.move(a0, sp);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfCopyVector, kPointAbove)) return;
pointAbove:
    f[0] = call.read<uint32_t>(call.sp() + 8);
    call.leave(at, 0x43160000); // 150.0f
    f[1] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    if (call.checkpoint(32, kIdle)) return;
    goto idle;
otherKind:
    call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x264));
judge:
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
    {
        call.write<uint32_t>(sym::envAttackActive, 0);
        goto end;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(fp) + 0x475))));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
    if (call.reg64(v0) == 0)
        goto restore;
    call.write<uint32_t>(sym::envAttackActive, 0);
end:
    call.move(a1, fp);
    call.write<uint32_t>(call.reg(s4) + 0x264, 0);
    call.leave(a2, 8);
    call.write<uint32_t>(call.reg(s4) + 0x260, 0);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.write<uint32_t>(sym::envAttackOwner, 0);
    if (call.callGuest(8, kDecrementWeaponCount, kDecremented)) return;
decremented:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
restore:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x40));
    f[25] = call.read<uint32_t>(call.sp() + 0x108);
    f[24] = call.read<uint32_t>(call.sp() + 0x100);
    f[23] = call.read<uint32_t>(call.sp() + 0xf8);
    f[22] = call.read<uint32_t>(call.sp() + 0xf0);
    f[21] = call.read<uint32_t>(call.sp() + 0xe8);
    f[20] = call.read<uint32_t>(call.sp() + 0xe0);
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x14d3a0, 0x14d468u, 0x14d498u, 0x14d4e4u, 0x14d4f0u, 0x14d568u, 0x14d574u, 0x14d594u, 0x14d5bcu, 0x14d5dcu, 0x14d62cu, 0x14d648u, 0x14d678u, 0x14d694u, 0x14d6d4u, 0x14d6f8u, 0x14d700u, 0x14d718u, 0x14d780u, 0x14d7b4u, 0x14d7e8u, 0x14d808u, 0x14d810u, 0x14d844u, 0x14d88cu, 0x14d8b4u, 0x14d8ccu, 0x14d8d4u, 0x14d90cu, 0x14d948u, 0x14d978u, 0x14d9a4u, 0x14d9c4u, 0x14d9ccu, 0x14da00u, 0x14da48u, 0x14da94u);
TMB_WAITS(0x14d3a0);
