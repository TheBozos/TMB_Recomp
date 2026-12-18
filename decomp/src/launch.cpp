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
