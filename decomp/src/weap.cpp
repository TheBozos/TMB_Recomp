// TMB decompilation: weap, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// ClearGasCanReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1baa08, "ClearGasCanReticle__7WeaponsP6Weapon", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(call.arg(1) + 0x48u);
    if (static_cast<int32_t>(value) < 0)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        call.write<int32_t>(((call.arg(0) + 0x8000u) + (value << 2)) + 0x2fb8u, 0);
        const int32_t value2 = call.read<int32_t>(call.arg(1) + 0x48u);
        const int32_t value3 = call.read<int32_t>(((call.arg(0) + 0x8000u) + (value2 << 2)) + 0x2fa8u);
        call.write<int8_t>(value3 + 0xcu, 0);
        call.ret((value2 << 2));

        // The registers the original leaves.
        call.leave(3, value3); // v1
        call.leave(4, ((arg0 + 0x8000u) + (value2 << 2))); // a0
    }
}

// ClearSatelliteReticle__7WeaponsP7Vehicle
TMB_ROUTINE(0x1bab00, "ClearSatelliteReticle__7WeaponsP7Vehicle", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_1 = call.arg64(1);
    const int32_t value = call.read<int32_t>(call.arg(1) + 0x2394u);
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, 0x8000u); // v1
        call.leave(4, value); // a0
        call.leave64(6, call.arg64(1)); // a2
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(value);
        const int32_t value3 = call.read<int32_t>(value2);
        const int32_t value4 = call.read<int32_t>(((call.arg(0) + 0x8000u) + ((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2)) + 0x2fecu);
        call.write<int32_t>(((call.arg(0) + 0x8000u) + ((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2)) + 0x2ffcu, 0);
        call.write<int8_t>(value4 + 0xcu, 0);
        call.write<int32_t>(call.arg(1) + 0x2380u, 0);
        call.write<int32_t>(call.arg(1) + 0x2394u, 0);
        call.ret(((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2));

        // The registers the original leaves.
        call.leave(3, ((arg0 + 0x8000u) + ((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2))); // v1
        call.leave(4, ((arg0 + 0x8000u) + ((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2))); // a0
        call.leave(5, value4); // a1
        call.leave64(6, arg64_1); // a2
    }
}

// ClearWreckingBallReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1bac10, "ClearWreckingBallReticle__7WeaponsP6Weapon", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(call.arg(1) + 0x48u);
    if (static_cast<int32_t>(value) < 0)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        call.write<int32_t>(((call.arg(0) + 0x8000u) + (value << 2)) + 0x3020u, 0);
        const int32_t value2 = call.read<int32_t>(call.arg(1) + 0x48u);
        const int32_t value3 = call.read<int32_t>(((call.arg(0) + 0x8000u) + (value2 << 2)) + 0x3010u);
        call.write<int8_t>(value3 + 0xcu, 0);
        call.ret((value2 << 2));

        // The registers the original leaves.
        call.leave(3, value3); // v1
        call.leave(4, ((arg0 + 0x8000u) + (value2 << 2))); // a0
    }
}

namespace
{
    // Weapons::GetGasCanReticle / GetWreckingBallReticle (Weapon *weapon): four reticle slots, their pointers at
    // this + base - 0x10 + 4 i and their owner flags at this + base + 4 i. The first reticle not in use (its byte +0xc
    // clear) is taken (+0xc = 1; the flag = 1 when the weapon's vehicle (+0x110) has +0x580 at 1, else 0); when all
    // four are in use and the vehicle has +0x580 at 1, the first one with no owner is taken (+0xc = 1, flag = 1).
    // weapon + 0x48 = the slot, or -1. a0 the flag's address, a2 the slot, t0 this; first and second the loops' heads.
    void weapGetReticle(const Call &call, uint32_t base, uint32_t first, uint32_t second)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
        };
        const uint32_t weapon = call.reg(a1);
        const auto result = [&](uint32_t slot) { call.write<uint32_t>(weapon + 0x48, slot); };
        if (call.from != first && call.from != second)
        {
            call.move(t0, a0);
            call.leave(v0, base);
            call.leave(a0, call.reg(t0) + base);
            call.leave(a2, 0);
            call.leave(a3, 1);
            call.leave(t1, 1);
        }
        if (call.from != second)
        {
            for (;;)
            {
                const uint32_t flag = call.reg(a0);
                call.leave(v1, call.read<uint32_t>(flag - 0x10));
                call.leave(v0, call.read<uint8_t>(call.reg(v1) + 0xc));
                if (call.reg64(v0) == 0)
                {
                    call.write<uint8_t>(call.reg(v1) + 0xc, static_cast<uint8_t>(call.reg(a3)));
                    call.leave(v0, call.read<uint32_t>(weapon + 0x110));
                    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x580));
                    call.write<uint32_t>(flag, call.reg64(v0) != call.reg64(t1) ? 0 : call.reg(v0));
                    return result(call.reg(a2));
                }
                call.leave(a2, call.reg(a2) + 1);
                call.leave(v0, static_cast<int32_t>(call.reg(a2)) < 4);
                call.leave(a0, flag + 4);
                if (call.reg64(v0) == 0)
                    break;
                if (call.checkpoint(32, first))
                    return;
            }
            call.leave(v0, 4);
            const bool full = call.reg64(a2) == call.reg64(v0);
            call.leave(v0, 0xffffffffu);
            if (!full)
                return result(call.reg(v0));
            call.leave(v0, call.read<uint32_t>(weapon + 0x110));
            call.leave(a0, 1);
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x580));
            const bool driven = call.reg64(v1) == call.reg64(a0);
            call.leave(v0, 0xffffffffu);
            if (!driven)
                return result(call.reg(v0));
            call.leave(v0, base);
            call.leave(a2, 0);
            call.leave(a0, call.reg(t0) + base);
            call.leave(v1, 1);
            call.leave(a3, 1);
        }
        for (;;)
        {
            const uint32_t flag = call.reg(a0);
            call.leave(v0, call.read<uint32_t>(flag));
            if (call.reg64(v0) == 0)
            {
                call.leave(v0, call.read<uint32_t>(flag - 0x10));
                call.write<uint8_t>(call.reg(v0) + 0xc, static_cast<uint8_t>(call.reg(v1)));
                call.write<uint32_t>(flag, call.reg(a3));
                return result(call.reg(a2));
            }
            call.leave(a2, call.reg(a2) + 1);
            call.leave(v0, static_cast<int32_t>(call.reg(a2)) < 4);
            call.leave(a0, flag + 4);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, second))
                return;
        }
        call.leave(v0, 0xffffffffu);
        result(call.reg(v0));
    }

    // Weapon::UpdateSawBladeTrans / UpdateTaxiSpikeTrans (void): the spin (+0x94) eases toward +0x70 * k0
    // (smoothEasyIn(+0x94, +0x70 * k0, rate, k2), the rate k1 when that target is under +0x94, else +0x50; k0..k2 the
    // floats at gp + gpOffset, + 4, + 8). Then the step (+0x90, +0x94, +0x98, each times timerGetFieldsLastFrame()),
    // turned by the model's matrix (+0x130 + 0x20, mathfMulTransVec), is added to the model's position (+0x130 +
    // 0x10). sp the step; s0 this. The labels are the routine's own, at fixed distances from its start.
    void weapSpinTrans(const Call &call, uint32_t start, uint16_t gpOffset)
    {
        enum
        {
            v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
        };
        enum : uint32_t
        {
            kSmoothEasyIn = 0x1ee1c8, kFieldsLastFrame = 0x1f6a50, kMulTransVec = 0x1da298, kAddVector = 0x1daef0
        };
        const uint32_t kEased = start + 0x3c, kX = start + 0x44, kY = start + 0x60, kZ = start + 0x7c,
                       kTurned = start + 0xa8, kMoved = start + 0xbc;
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        const auto gp = [&](uint16_t offset) {
            return call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(offset)));
        };
        // f0 = +offset times the fields the last frame took (v0, from timerGetFieldsLastFrame).
        const auto step = [&](uint32_t offset) {
            f[1] = call.reg(v0);
            f[1] = bozo::ps2f::fromInt(f[1]);
            f[0] = call.read<uint32_t>(call.reg(s0) + offset);
            f[0] = bozo::fmul(ctx, f[0], f[1]);
        };
        const uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
            f[1] = gp(gpOffset);
            call.move(s0, a0);
            const uint32_t self = call.reg(s0);
            f[0] = call.read<uint32_t>(self + 0x70);
            f[12] = call.read<uint32_t>(self + 0x94);
            f[13] = bozo::fmul(ctx, f[0], f[1]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[12]));
            f[14] = gp(static_cast<uint16_t>(gpOffset + 4));
            if (!bozo::fcond(ctx))
                f[14] = call.read<uint32_t>(self + 0x50);
            f[15] = gp(static_cast<uint16_t>(gpOffset + 8));
            if (call.callGuest(8, kSmoothEasyIn, kEased))
                return;
        }
        if (from == 0 || from == kEased)
        {
            call.write<uint32_t>(call.reg(s0) + 0x94, f[0]);
            if (call.callGuest(8, kFieldsLastFrame, kX))
                return;
        }
        if (from == 0 || from == kEased || from == kX)
        {
            step(0x90);
            call.write<uint32_t>(call.sp(), f[0]);
            if (call.callGuest(8, kFieldsLastFrame, kY))
                return;
        }
        if (from == 0 || from == kEased || from == kX || from == kY)
        {
            step(0x94);
            call.write<uint32_t>(call.sp() + 4, f[0]);
            if (call.callGuest(8, kFieldsLastFrame, kZ))
                return;
        }
        if (from != kTurned && from != kMoved)
        {
            const uint32_t sp = call.sp();
            f[1] = call.reg(v0);
            f[1] = bozo::ps2f::fromInt(f[1]);
            f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
            call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
            call.leave(a1, sp);
            call.leave(a2, sp);
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            call.leave(a0, call.reg(a0) + 0x20);
            call.write<uint32_t>(sp + 8, f[0]);
            if (call.callGuest(8, kMulTransVec, kTurned))
                return;
        }
        if (from != kMoved)
        {
            call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
            call.leave(a2, call.sp());
            call.leave(a0, call.reg(a0) + 0x10);
            call.move(a1, a0);
            if (call.callGuest(8, kAddVector, kMoved))
                return;
        }
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
    }
}

// void Weapons::GetGasCanReticle(Weapon *weapon): a reticle slot from this + 0xafa8 (owner flags at + 0xafb8).
TMB_ROUTINE(0x1ba948, "GetGasCanReticle__7WeaponsP6Weapon", calls, none)
{
    weapGetReticle(call, 0xafb8, 0x1ba960, 0x1ba9d0);
}
TMB_RESUMES(0x1ba948, 0x1ba960u, 0x1ba9d0u);

// void Weapons::GetWreckingBallReticle(Weapon *weapon): a reticle slot from this + 0xb010 (owner flags at + 0xb020).
TMB_ROUTINE(0x1bab50, "GetWreckingBallReticle__7WeaponsP6Weapon", calls, none)
{
    weapGetReticle(call, 0xb020, 0x1bab68, 0x1babd8);
}
TMB_RESUMES(0x1bab50, 0x1bab68u, 0x1babd8u);

// void Weapons::GetSatelliteReticle(Vehicle *vehicle): four reticle slots, their pointers at this + 0xafec + 4 i and
// their owner flags at this + 0xaffc + 4 i. The first reticle not in use (its byte +0xc clear) is taken (+0xc = 1; the
// flag = 1 when the vehicle's +0x580 is 1, else 0); when all four are in use and +0x580 is 1, the first one with no
// owner is taken (+0xc = 1, flag = 1). vehicle + 0x2394 = the reticle taken, or 0. a2 (then a0) the slot's address,
// a3 the slots looked at.
TMB_ROUTINE(0x1baa48, "GetSatelliteReticle__7WeaponsP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    enum : uint32_t
    {
        kFirst = 0x1baa60, kSecond = 0x1baac8, kSlots = 0xafec
    };
    const uint32_t vehicle = call.reg(a1);
    const auto result = [&](uint32_t reticle) { call.write<uint32_t>(vehicle + 0x2394, reticle); };
    if (call.from != kFirst && call.from != kSecond)
    {
        call.leave(v0, kSlots);
        call.leave(a3, 0);
        call.leave(a2, call.reg(a0) + kSlots);
        call.leave(t0, 1);
        call.leave(t1, 1);
    }
    if (call.from != kSecond)
    {
        for (;;)
        {
            const uint32_t slot = call.reg(a2);
            call.leave(v1, call.read<uint32_t>(slot));
            call.leave(v0, call.read<uint8_t>(call.reg(v1) + 0xc));
            if (call.reg64(v0) == 0)
            {
                call.write<uint8_t>(call.reg(v1) + 0xc, static_cast<uint8_t>(call.reg(t0)));
                call.leave(v0, call.read<uint32_t>(vehicle + 0x580));
                call.write<uint32_t>(slot + 0x10, call.reg64(v0) != call.reg64(t1) ? 0 : call.reg(v0));
                call.leave(v0, call.read<uint32_t>(slot));
                return result(call.reg(v0));
            }
            call.leave(a3, call.reg(a3) + 1);
            call.leave(v0, static_cast<int32_t>(call.reg(a3)) < 4);
            call.leave(a2, slot + 4);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kFirst))
                return;
        }
        call.leave(v0, 4);
        const bool full = call.reg64(a3) == call.reg64(v0);
        call.leave(v0, 1);
        if (!full)
            return result(0);
        call.leave(v1, call.read<uint32_t>(vehicle + 0x580));
        const bool driven = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, kSlots);
        if (!driven)
            return result(0);
        call.leave(a3, 0);
        call.leave(a0, call.reg(a0) + call.reg(v0));
        call.leave(v1, 1);
        call.leave(a2, 1);
    }
    for (;;)
    {
        const uint32_t slot = call.reg(a0);
        call.leave(v0, call.read<uint32_t>(slot + 0x10));
        call.leave(a3, call.reg(a3) + 1);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, call.read<uint32_t>(slot));
            call.write<uint8_t>(call.reg(v0) + 0xc, static_cast<uint8_t>(call.reg(v1)));
            call.write<uint32_t>(slot + 0x10, call.reg(a2));
            call.leave(v0, call.read<uint32_t>(slot));
            return result(call.reg(v0));
        }
        call.leave(v0, static_cast<int32_t>(call.reg(a3)) < 4);
        call.leave(a0, slot + 4);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kSecond))
            return;
    }
    result(0);
}
TMB_RESUMES(0x1baa48, 0x1baa60u, 0x1baac8u);

// void Weapon::UpdatePlasmaBallTrans(void): the model's position (+0x130's +0x10..+0x18) eases toward the vehicle's
// (+0x114's +0x1d0..+0x1d8), one axis at a time (smoothEasyIn(model, vehicle, the floats at gp - 0x49b8 and gp -
// 0x49b4)). s0 this; f21 and f20 the two constants.
TMB_ROUTINE(0x1b4130, "UpdatePlasmaBallTrans__6Weapon", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kX = 0x1b416c, kY = 0x1b418c, kZ = 0x1b41ac
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    // The eased axis before `axis` stored (f0), and the arguments for `axis` set (model + 0x10 + axis, vehicle +
    // 0x1d0 + axis).
    const auto next = [&](uint32_t axis) {
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(self + 0x130));
        f[14] = f[21];
        call.leave(v1, call.read<uint32_t>(self + 0x114));
        f[15] = f[20];
        call.write<uint32_t>(call.reg(v0) + 0x10 + axis - 4, f[0]);
        f[12] = call.read<uint32_t>(call.reg(v0) + 0x10 + axis);
        f[13] = call.read<uint32_t>(call.reg(v1) + 0x1d0 + axis);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        const uint32_t sp = call.sp();
        call.write<uint32_t>(sp + 0x28, f[21]);
        call.move(s0, a0);
        call.write<uint32_t>(sp + 0x20, f[20]);
        const uint32_t self = call.reg(s0);
        f[21] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0xb648)));
        call.leave(v0, call.read<uint32_t>(self + 0x130));
        call.leave(v1, call.read<uint32_t>(self + 0x114));
        f[14] = f[21];
        f[20] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0xb64c)));
        f[12] = call.read<uint32_t>(call.reg(v0) + 0x10);
        f[13] = call.read<uint32_t>(call.reg(v1) + 0x1d0);
        f[15] = f[20];
        if (call.callGuest(8, kSmoothEasyIn, kX))
            return;
    }
        [[fallthrough]];
    case kX:
        next(4);
        if (call.callGuest(8, kSmoothEasyIn, kY))
            return;
        [[fallthrough]];
    case kY:
        next(8);
        if (call.callGuest(8, kSmoothEasyIn, kZ))
            return;
        [[fallthrough]];
    case kZ:
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
        const uint32_t sp = call.sp();
        f[21] = call.read<uint32_t>(sp + 0x28);
        f[20] = call.read<uint32_t>(sp + 0x20);
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
        call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x1b4130, 0x1b416cu, 0x1b418cu, 0x1b41acu);

// void Weapon::UpdateSawBladeTrans(void): see weapSpinTrans (its constants at gp - 0x49f8).
TMB_ROUTINE(0x1b3c88, "UpdateSawBladeTrans__6Weapon", calls, none)
{
    weapSpinTrans(call, 0x1b3c88, 0xb608);
}
TMB_RESUMES(0x1b3c88, 0x1b3cc4u, 0x1b3cccu, 0x1b3ce8u, 0x1b3d04u, 0x1b3d30u, 0x1b3d44u);

// void Weapon::UpdateTaxiSpikeTrans(void): see weapSpinTrans (its constants at gp - 0x49ec).
TMB_ROUTINE(0x1b3d58, "UpdateTaxiSpikeTrans__6Weapon", calls, none)
{
    weapSpinTrans(call, 0x1b3d58, 0xb614);
}
TMB_RESUMES(0x1b3d58, 0x1b3d94u, 0x1b3d9cu, 0x1b3db8u, 0x1b3dd4u, 0x1b3e00u, 0x1b3e14u);

// void Weapons::InitWeaponsForReplay(void): every weapon (100 of 0x1c0 bytes from this + 0xa0) killed (KillWeapon)
// and its sound (from this + 0x1dc) set up again (initWeaponSound); the words at this + 0xb044, 0xb048, 0xb054 and
// the float at 0xb050 cleared, the vector at this + 0xb060 zeroed (mathfSetFVector), and the 10 flame sounds (0x30
// bytes each from this + 0xb040) set up again (initFlameSound). s0 the weapon (then the flame sound), s1 the count
// left, s2 the sound, s3 this.
TMB_ROUTINE(0x1b1068, "InitWeaponsForReplay__7Weapons", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kKillWeapon = 0x1b9550, kInitWeaponSound = 0x17d0a0, kSetFVector = 0x1dc008, kInitFlameSound = 0x17a068,
        kWeapon = 0x1b1090, kKilled = 0x1b109c, kSounded = 0x1b10a8, kZeroed = 0x1b10ec, kFlame = 0x1b10f0,
        kFlamed = 0x1b10fc
    };
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.move(s3, a0);
        call.leave(s2, call.reg(s3) + 0x1dc);
        call.leave(s1, 99);
        call.leave(s0, call.reg(s3) + 0xa0);
        [[fallthrough]];
    case kWeapon:
    weapon:
        call.move(a0, s0);
        call.leave(s1, call.reg(s1) - 1);
        if (call.callGuest(8, kKillWeapon, kKilled))
            return;
        [[fallthrough]];
    case kKilled:
        call.leave(s0, call.reg(s0) + 0x1c0);
        call.move(a0, s2);
        if (call.callGuest(8, kInitWeaponSound, kSounded))
            return;
        [[fallthrough]];
    case kSounded:
    {
        const bool more = static_cast<int32_t>(call.reg(s1)) >= 0;
        call.leave(s2, call.reg(s2) + 0x1c0);
        if (more)
        {
            if (call.checkpoint(32, kWeapon))
                return;
            goto weapon;
        }
        const uint32_t self = call.reg(s3);
        call.leave(v0, 0x8000);
        f[12] = 0;
        call.leave(v1, 0xb040);
        call.leave(v0, self + 0x8000);
        call.write<uint32_t>(call.reg(v0) + 0x3054, 0);
        call.leave(a0, self + 0xb060);
        call.write<uint32_t>(call.reg(v0) + 0x3044, 0);
        f[13] = f[12];
        call.write<uint32_t>(call.reg(v0) + 0x3048, 0);
        f[14] = f[12];
        call.write<uint32_t>(call.reg(v0) + 0x3050, f[12]);
        call.leave(s0, self + call.reg(v1));
        call.leave(s1, 9);
        if (call.callGuest(8, kSetFVector, kZeroed))
            return;
    }
        [[fallthrough]];
    case kZeroed:
    case kFlame:
    flame:
        call.move(a0, s0);
        call.leave(s1, call.reg(s1) - 1);
        if (call.callGuest(8, kInitFlameSound, kFlamed))
            return;
        [[fallthrough]];
    case kFlamed:
    {
        const bool more = static_cast<int32_t>(call.reg(s1)) >= 0;
        call.leave(s0, call.reg(s0) + 0x30);
        if (more)
        {
            if (call.checkpoint(32, kFlame))
                return;
            goto flame;
        }
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x1b1068, 0x1b1090u, 0x1b109cu, 0x1b10a8u, 0x1b10ecu, 0x1b10f0u, 0x1b10fcu);
TMB_WAITS(0x1b1068);

// void Weapons::CreateFire(_fvector *pos, float time, int kind, _fvector *dir, float size): a flame slot (10 of 0x30
// bytes from this + 0xb040: in use +4, its kind +0xc, time +0x10, position +0x20): the first one not in use from slot
// 0 (slot 0 again when all ten are), set in use with kind, time and position; then a tail jump to
// particleCreateFadingFlame(pos, 300, dir, size). t0 this, t1 kind, a2 the slot; s0 pos, s1 dir; f20 size.
TMB_ROUTINE(0x1ba6c8, "CreateFire__7WeaponsP8_fvectorfiT1f", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kFadingFlame = 0x1e8e88, kSlot = 0x1ba710, kSet = 0x1ba778
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from == 0 || call.from == kSlot)
    {
        if (call.from == 0)
        {
            call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            call.move(t0, a0);
            call.write<uint32_t>(call.sp() + 0x30, f[20]);
            call.leave(v0, call.reg(t0) + 0x8000);
            call.move(t1, a2);
            call.move(s0, a1);
            call.move(s1, a3);
            f[20] = f[13];
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3044));
            call.leave64(a2, 0);
            if (call.reg64(v1) != 0)
            {
                call.leave(v0, 0xb044);
                call.leave(v1, call.reg(t0) + 0xb044);
                call.leave(a2, 1);
            }
        }
        if (call.reg64(v1) != 0 || call.from == kSlot)
        {
            for (;;)
            {
                call.leave(v0, static_cast<int32_t>(call.reg(a2)) < 10);
                call.leave(v1, call.reg(v1) + 0x30);
                if (call.reg64(v0) == 0)
                    break;
                call.leave(v0, call.read<uint32_t>(call.reg(v1)));
                if (call.reg64(v0) == 0)
                    break;
                call.leave(a2, call.reg(a2) + 1);
                if (call.checkpoint(32, kSlot))
                    return;
            }
        }
        const uint32_t self = call.reg(t0);
        call.leave64(v0, call.reg64(a2) ^ 10);
        call.leave(a0, 0x30);
        if (call.reg64(v0) == 0)
            call.leave64(a2, 0);
        call.leave(a1, 0x8000);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(a0)));
        call.leave(v1, 0xb040);
        call.leave(a2, 1);
        call.leave(v0, self + call.reg(a0));
        call.leave(v0, call.reg(v0) + call.reg(a1));
        call.leave(a0, call.reg(a0) + call.reg(v1));
        const uint32_t slot = call.reg(v0);
        call.write<uint32_t>(slot + 0x3050, f[12]);
        call.leave(a0, self + call.reg(a0));
        call.leave(a0, call.reg(a0) + 0x20);
        call.write<uint32_t>(slot + 0x3044, call.reg(a2));
        const uint32_t pos = call.reg(s0);
        f[13] = call.read<uint32_t>(pos + 4);
        f[14] = call.read<uint32_t>(pos + 8);
        f[12] = call.read<uint32_t>(pos);
        call.write<uint32_t>(slot + 0x304c, call.reg(t1));
        call.write<uint32_t>(slot + 0x3048, 0);
        if (call.callGuest(8, kSetFVector, kSet))
            return;
    }
    else if (call.from != kSet)
        return;
    call.move(a0, s0);
    call.move(a2, s1);
    f[12] = f[20];
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.leave(a1, 300);
    call.jumpGuest(kFadingFlame);
}
TMB_RESUMES(0x1ba6c8, 0x1ba710u, 0x1ba778u);
TMB_WAITS(0x1ba6c8);

// void Weapons::ComputeReflection(Weapon *weapon, _fvector *normal, _fvector *out): the weapon's direction of travel
// (its model's position, +0x130's +0x10, less +0x80; normalized, or (0, the constant at gp - 0x4960, 0) when it is the
// zero vector) at sp, reflected off normal: out = d - 2 (d . normal) normal (sp + 0x10 the added part), normalized.
// s0 normal, s1 out.
TMB_ROUTINE(0x1b7200, "ComputeReflection__7WeaponsP6WeaponP8_fvectorT2", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNormalize = 0x1da778, kDotProduct = 0x1da710, kAddVector = 0x1daef0,
        kSubtracted = 0x1b722c, kNormalized = 0x1b727c, kDotted = 0x1b7288, kAdded = 0x1b72cc, kDone = 0x1b72d8
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}});
        call.leave(a0, call.sp());
        call.move(s1, a3);
        call.move(s0, a2);
        const uint32_t weapon = call.reg(a1);
        call.leave(a2, weapon + 0x80);
        call.leave(v0, call.read<uint32_t>(weapon + 0x130));
        call.leave(a1, call.reg(v0) + 0x10);
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
    }
        [[fallthrough]];
    case kSubtracted:
    {
        const uint32_t sp = call.sp();
        f[1] = 0;
        bool zero = true;
        f[0] = call.read<uint32_t>(sp);
        for (uint32_t offset = 4; offset <= 12 && zero; offset += 4)
        {
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            zero = bozo::fcond(ctx);
            if (offset < 12)
                f[0] = call.read<uint32_t>(sp + offset);
        }
        call.leave(a0, sp);
        if (zero)
        {
            f[0] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0xb6a0)));
            call.write<uint32_t>(sp + 4, f[0]);
        }
        else
        {
            call.leave(a1, sp);
            if (call.callGuest(8, kNormalize, kNormalized))
                return;
        }
    }
        [[fallthrough]];
    case kNormalized:
        call.move(a1, s0);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kDotProduct, kDotted))
            return;
        [[fallthrough]];
    case kDotted:
    {
        const uint32_t sp = call.sp(), normal = call.reg(s0);
        f[0] ^= 0x80000000u;
        f[1] = call.read<uint32_t>(normal + 8);
        f[2] = call.read<uint32_t>(normal);
        call.move(a0, s1);
        f[3] = call.read<uint32_t>(normal + 4);
        call.leave(a1, sp);
        f[1] = bozo::fmul(ctx, f[0], f[1]);
        call.leave(a2, sp + 0x10);
        f[2] = bozo::fmul(ctx, f[0], f[2]);
        f[0] = bozo::fmul(ctx, f[0], f[3]);
        f[1] = bozo::fadd(ctx, f[1], f[1]);
        f[2] = bozo::fadd(ctx, f[2], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[0]);
        call.write<uint32_t>(sp + 0x18, f[1]);
        call.write<uint32_t>(sp + 0x10, f[2]);
        call.write<uint32_t>(sp + 0x14, f[0]);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
    }
        [[fallthrough]];
    case kAdded:
        call.move(a0, s1);
        call.move(a1, a0);
        if (call.callGuest(8, kNormalize, kDone))
            return;
        [[fallthrough]];
    case kDone:
        call.close64(0x50, {{ra, 0x40}, {s1, 0x30}, {s0, 0x20}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1b7200, 0x1b722cu, 0x1b727cu, 0x1b7288u, 0x1b72ccu, 0x1b72d8u);

// void Weapon::WreckingBallHD(void): the ball (its model's position, +0x130 + 0x10, moving from +0x80) tested against
// the world (hdPntSphereTest with the radius at +0x44, the result at sp; CheckIgnoreHit). On a hit (sp + 0x30): a hit
// object (sp + 0x2c) that is an interactive vehicle (IsInteractiveAVehicle, its index at sp + 0x40) jumps
// (vehicleInitJump(game + index * 0x2d00, 3)); unless the hit's normal (sp) has a zero x or y, the ball rises by 2;
// DetonateWeapon(game + 0x190c20, this, WRECKING_BALL_RANGE), the owner's (+0x110) +0x21d4 cleared. Then when the
// ball is under the ground's height (game + 0x1b3d78), +4 = +0x10. s0 this, s1 the weapons (game + 0x190c20).
TMB_ROUTINE(0x1b6eb8, "WreckingBallHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kPntSphereTest = 0x1c4e70, kCheckIgnoreHit = 0x1b6fe0, kIsInteractiveAVehicle = 0x133e00,
        kInitJump = 0x1abd80, kDetonate = 0x1b9b68, kTested = 0x1b6ef4, kChecked = 0x1b6f00, kAsked = 0x1b6f20,
        kJumped = 0x1b6f40, kDetonated = 0x1b6f98, kTwo = 0x40000000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    enum class Phase
    {
        hit, ground
    } phase = Phase::ground;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s1, 0x60}, {s0, 0x50}, {ra, 0x70}});
        call.leave(v1, call.read<uint32_t>(sym::game));
        call.leave(v0, 0x190c20);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(s1, call.reg(v1) + call.reg(v0));
        call.leave(a1, self + 0x80);
        call.leave(a0, call.read<uint32_t>(self + 0x130));
        call.leave(a2, call.sp());
        call.leave(a3, call.read<uint32_t>(self + 0x44));
        call.leave(a0, call.reg(a0) + 0x10);
        if (call.callGuest(8, kPntSphereTest, kTested))
            return;
    }
        [[fallthrough]];
    case kTested:
        call.move(a0, s0);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kCheckIgnoreHit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const uint32_t sp = call.sp();
        const bool hit = call.read<int8_t>(sp + 0x30) != 0;
        call.leave(v0, call.read<uint16_t>(sp + 0x2c));
        if (!hit)
            break;
        phase = Phase::hit;
        const bool object = call.reg64(v0) != 0;
        call.leave(a2, sp + 0x40);
        if (!object)
            break;
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.move(a1, v0);
        if (call.callGuest(8, kIsInteractiveAVehicle, kAsked))
            return;
    }
        [[fallthrough]];
    case kAsked:
    {
        phase = Phase::hit;
        const bool vehicle = call.reg64(v0) != 0;
        call.leave(v0, 0x2d00);
        if (!vehicle)
            break;
        call.leave(a0, call.read<uint32_t>(call.sp() + 0x40));
        call.leave(v1, call.read<uint32_t>(sym::game));
        call.leave(a1, 3);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0)));
        call.leave(a0, call.reg(v1) + call.reg(a0));
        if (call.callGuest(8, kInitJump, kJumped))
            return;
        break;
    }
    case kJumped:
        phase = Phase::hit;
        break;
    case kDetonated:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x110));
        call.write<uint32_t>(call.reg(v0) + 0x21d4, 0);
        break;
    default:
        return;
    }
    if (phase == Phase::hit)
    {
        const uint32_t sp = call.sp();
        f[0] = call.read<uint32_t>(sp);
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        bool flat = bozo::fcond(ctx);
        f[12] = call.read<uint32_t>(sym::WRECKING_BALL_RANGE);
        if (!flat)
        {
            f[0] = call.read<uint32_t>(sp + 4);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            flat = bozo::fcond(ctx);
            if (!flat)
            {
                f[0] = call.read<uint32_t>(sp + 8);
                call.leave(at, kTwo);
                f[1] = kTwo;
                call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
                f[0] = bozo::fadd(ctx, f[0], f[1]);
                call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
                f[12] = call.read<uint32_t>(sym::WRECKING_BALL_RANGE);
            }
        }
        call.move(a0, s1);
        call.move(a1, s0);
        if (call.callGuest(8, kDetonate, kDetonated))
            return;
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x110));
        call.write<uint32_t>(call.reg(v0) + 0x21d4, 0);
    }
    const uint32_t self = call.reg(s0);
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1b0000);
    call.leave(a0, call.read<uint32_t>(self + 0x130));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(self + 0x10));
        call.write<uint32_t>(self + 4, call.reg(v0));
    }
    call.close64(0x80, {{ra, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x1b6eb8, 0x1b6ef4u, 0x1b6f00u, 0x1b6f20u, 0x1b6f40u, 0x1b6f98u);
TMB_WAITS(0x1b6eb8);

// void Weapons::InitWeaponsAfter(void): each weapon (0x1c0 bytes from this, up to this + 0xaf00) gets a collision
// shape (csCreate, kept at +0x1d0 and added to the list, hierCsAddToCsList; its byte +0xd cleared) and its sound set up
// (initWeaponSound, +0x1dc); the 10 flame sounds (0x30 bytes from this + 0xb040) are set up (initFlameSound); then for
// each of the 4 reticle slots i, three shapes (at this + 0xafa8, 0xafec and 0xb010 + 4 i; their first words the
// models at this + 0xafa4, the slot's at + 0xafdc, and this + 0xb00c) and the animation handle
// axleShockWaveAnimHandle[i] (12 bytes each: animationGetHandle(handle, 0xfb0, i, 0)). s0 the weapon (then the flame
// sound, then this + 0xb010 + 4 i), s1 the end (then the count), s2 this (then the handle), s3 this + 0x8000.
TMB_ROUTINE(0x1b0f30, "InitWeaponsAfter__7Weapons", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kAddToCsList = 0x1d4eb8, kInitWeaponSound = 0x17d0a0, kInitFlameSound = 0x17a068,
        kGetHandle = 0x1bdc20,
        kWeapon = 0x1b0f58, kWeaponCs = 0x1b0f60, kWeaponListed = 0x1b0f6c, kWeaponSound = 0x1b0f80,
        kFlame = 0x1b0f98, kFlamed = 0x1b0fa4, kSlot = 0x1b0fc8, kCs1 = 0x1b0fd0, kListed1 = 0x1b0fdc,
        kCs2 = 0x1b0fec, kListed2 = 0x1b0ff8, kCs3 = 0x1b1008, kListed3 = 0x1b1014, kHandled = 0x1b1038
    };
    // A shape made (v0) kept at s0 + offset and added to the list.
    const auto keep = [&](uint32_t offset, uint32_t label) {
        call.write<uint32_t>(call.reg(s0) + offset, call.reg(v0));
        call.move(a0, v0);
        return call.callGuest(8, kAddToCsList, label);
    };
    // The shape at s0 + offset gets the model at `model` as its first word.
    const auto model = [&](uint32_t offset, uint32_t model) {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + offset));
        call.leave(v0, call.read<uint32_t>(model));
        call.write<uint32_t>(call.reg(v1), call.reg(v0));
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}});
        call.leave(v0, 0xaf00);
        call.move(s2, a0);
        call.leave(s1, call.reg(s2) + call.reg(v0));
        call.move(s0, s2);
        [[fallthrough]];
    case kWeapon:
    weapon:
        if (call.callGuest(8, kCsCreate, kWeaponCs))
            return;
        [[fallthrough]];
    case kWeaponCs:
        if (keep(0x1d0, kWeaponListed))
            return;
        [[fallthrough]];
    case kWeaponListed:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1d0));
        call.leave(a0, call.reg(s0) + 0x1dc);
        call.leave(s0, call.reg(s0) + 0x1c0);
        call.write<uint8_t>(call.reg(v0) + 0xd, 0);
        if (call.callGuest(8, kInitWeaponSound, kWeaponSound))
            return;
        [[fallthrough]];
    case kWeaponSound:
    {
        const bool more = static_cast<int32_t>(call.reg(s0)) < static_cast<int32_t>(call.reg(s1));
        call.leave(v0, 0xb040);
        if (more)
        {
            if (call.checkpoint(32, kWeapon))
                return;
            goto weapon;
        }
        call.leave(s1, 9);
        call.leave(s0, call.reg(s2) + call.reg(v0));
    }
        [[fallthrough]];
    case kFlame:
    flame:
        call.move(a0, s0);
        call.leave(s1, call.reg(s1) - 1);
        if (call.callGuest(8, kInitFlameSound, kFlamed))
            return;
        [[fallthrough]];
    case kFlamed:
    {
        const bool more = static_cast<int32_t>(call.reg(s1)) >= 0;
        call.leave(s0, call.reg(s0) + 0x30);
        if (more)
        {
            if (call.checkpoint(32, kFlame))
                return;
            goto flame;
        }
        const uint32_t self = call.reg(s2);
        call.leave(v0, 0x8000);
        call.leave(a0, 0xb010);
        call.leave(s3, self + 0x8000);
        call.leave(v1, 0x480000);
        call.leave(s0, self + 0xb010);
        call.leave64(s1, 0);
        call.leave(s2, sym::axleShockWaveAnimHandle);
    }
        [[fallthrough]];
    case kSlot:
    slot:
        if (call.callGuest(8, kCsCreate, kCs1))
            return;
        [[fallthrough]];
    case kCs1:
        if (keep(0xffffff98u, kListed1))
            return;
        [[fallthrough]];
    case kListed1:
        model(0xffffff98u, call.reg(s3) + 0x2fa4);
        if (call.callGuest(8, kCsCreate, kCs2))
            return;
        [[fallthrough]];
    case kCs2:
        if (keep(0xffffffdcu, kListed2))
            return;
        [[fallthrough]];
    case kListed2:
        model(0xffffffdcu, call.reg(s0) + 0xffffffccu);
        if (call.callGuest(8, kCsCreate, kCs3))
            return;
        [[fallthrough]];
    case kCs3:
        if (keep(0, kListed3))
            return;
        [[fallthrough]];
    case kListed3:
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        call.move(a0, s2);
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x300c));
        call.move(a2, s1);
        call.leave(a1, 0xfb0);
        call.leave64(a3, 0);
        call.write<uint32_t>(call.reg(v1), call.reg(v0));
        call.leave(s1, call.reg(s1) + 1);
        if (call.callGuest(8, kGetHandle, kHandled))
            return;
        [[fallthrough]];
    case kHandled:
    {
        call.leave(s0, call.reg(s0) + 4);
        call.leave(v0, static_cast<int32_t>(call.reg(s1)) < 4);
        call.leave(s2, call.reg(s2) + 0xc);
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kSlot))
                return;
            goto slot;
        }
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x1b0f30, 0x1b0f58u, 0x1b0f60u, 0x1b0f6cu, 0x1b0f80u, 0x1b0f98u, 0x1b0fa4u, 0x1b0fc8u, 0x1b0fd0u, 0x1b0fdcu, 0x1b0fecu, 0x1b0ff8u, 0x1b1008u, 0x1b1014u, 0x1b1038u);
TMB_WAITS(0x1b0f30);

// void Weapons::UpdateFlames(void): for each of the 10 flame slots (0x30 bytes from this + 0xb040: in use +4, its age
// +8, kind +0xc, range +0x10, fx +0x14, position +0x20) in use: its age counts on, its sound follows it
// (updateFlameSound); past 300 frames it ends (cleared, particleKillFx(fx), fx = -1, terminateFlameSound). Then each
// vehicle (the count at game + 0x1b3db4, 0x2d00 bytes each from game) whose model (+0x2018) is shown (+0xc), whose
// kind (+0x20b0) is not the flame's, within the flame's range (mathfManhatDist(+0x1d0, the flame's position)) and not
// already burning (the halfword at +0x484) is set on fire (SetCarOnFire). s0 the slot + 0x8000 (then the vehicle), s1
// the sound (then the slot + 0x8000), s2 the vehicle index, s3 the next slot, s4 the slot, s5 this, s6 the vehicle
// count, s7 0xb040, fp 0x8000.
TMB_ROUTINE(0x1ba7a0, "UpdateFlames__7Weapons", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23,
        fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kUpdateFlameSound = 0x17a078, kKillFx = 0x1e70b0, kTerminateFlameSound = 0x17a070, kManhatDist = 0x1dbb28,
        kSetCarOnFire = 0x1b0560,
        kFlame = 0x1ba7f0, kSounded = 0x1ba824, kKilled = 0x1ba848, kEnded = 0x1ba858, kVehicle = 0x1ba868,
        kMeasured = 0x1ba8b8, kNextVehicle = 0x1ba8ec
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto word = [&](int base, uint32_t offset) { return call.read<uint32_t>(call.reg(base) + offset); };
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{fp, 0x80}, {s7, 0x70}, {s5, 0x50}, {s4, 0x40}, {ra, 0x90}, {s3, 0x30}, {s2, 0x20},
                           {s1, 0x10}, {s0, 0}, {s6, 0x60}});
        call.leave(v0, call.read<uint32_t>(sym::game));
        call.leave(v1, 0x1b0000);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(fp, 0x8000);
        call.move(s5, a0);
        call.leave64(s4, 0);
        call.leave(s7, 0xb040);
        call.leave(s6, word(v0, 0x3db4));
        call.leave(v0, 0x30);
        [[fallthrough]];
    case kFlame:
    flame:
    {
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(v0)));
        call.leave(v0, call.reg(s5) + call.reg(a0));
        call.leave(s0, call.reg(v0) + call.reg(fp));
        call.leave(v1, word(s0, 0x3044));
        call.leave(v0, call.reg(a0) + call.reg(s7));
        if (call.reg64(v1) == 0)
            goto next;
        call.leave(v1, word(s0, 0x3048));
        call.leave(s1, call.reg(s5) + call.reg(v0));
        call.leave(v1, call.reg(v1) + 1);
        call.move(a0, s1);
        call.write<uint32_t>(call.reg(s0) + 0x3048, call.reg(v1));
        call.leave(a1, call.reg(s1) + 0x20);
        if (call.callGuest(8, kUpdateFlameSound, kSounded))
            return;
    }
        [[fallthrough]];
    case kSounded:
        call.leave(v0, word(s0, 0x3048));
        call.leave(v0, static_cast<int32_t>(call.reg(v0)) < 301);
        if (call.reg64(v0) != 0)
            goto ended;
        call.write<uint32_t>(call.reg(s0) + 0x3044, 0);
        call.write<uint32_t>(call.reg(s0) + 0x3048, 0);
        call.write<uint32_t>(call.reg(s0) + 0x304c, 0);
        call.leave(a0, word(s0, 0x3054));
        if (call.callGuest(8, kKillFx, kKilled))
            return;
        [[fallthrough]];
    case kKilled:
        call.leave(v0, 0xffffffffu);
        call.move(a0, s1);
        call.write<uint32_t>(call.reg(s0) + 0x3054, call.reg(v0));
        if (call.callGuest(8, kTerminateFlameSound, kEnded))
            return;
        [[fallthrough]];
    case kEnded:
    ended:
    {
        const bool none = static_cast<int32_t>(call.reg(s6)) <= 0;
        call.leave64(s2, 0);
        if (none)
            goto next;
        call.leave(s3, call.reg(s4) + 1);
        call.leave(v0, 0x2d00);
    }
        [[fallthrough]];
    case kVehicle:
    vehicle:
        call.leave(v1, 0x30);
        call.leave64(v0, bozo::mult(ctx->hi1, ctx->lo1, call.reg(s2), call.reg(v0)));
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(v1)));
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(s0, call.reg(a0) + call.reg(v0));
        call.leave(v1, call.reg(s5) + call.reg(a1));
        call.leave(v0, word(s0, 0x2018));
        call.leave(s1, call.reg(v1) + call.reg(fp));
        call.leave(v1, call.read<uint8_t>(call.reg(v0) + 0xc));
        call.leave(s2, call.reg(s2) + 1);
        if (call.reg64(v1) == 0)
            goto counted;
        call.leave(a1, call.reg(a1) + call.reg(s7));
        call.leave(v1, word(s0, 0x20b0));
        call.leave(a1, call.reg(s5) + call.reg(a1));
        call.leave(v0, word(s1, 0x304c));
        call.leave(a0, call.reg(s0) + 0x1d0);
        call.leave(a1, call.reg(a1) + 0x20);
        if (call.reg64(v1) == call.reg64(v0))
            goto counted;
        if (call.callGuest(8, kManhatDist, kMeasured))
            return;
        [[fallthrough]];
    case kMeasured:
    {
        f[1] = word(s1, 0x3050);
        call.leave64(v1, 0xffffull << 32);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        const bool near = bozo::fcond(ctx);
        call.leave(v0, static_cast<int32_t>(call.reg(s2)) < static_cast<int32_t>(call.reg(s6)));
        if (!near)
            goto tested;
        call.leave64(v0, call.read<uint64_t>(call.reg(s0) + 0x480) & call.reg64(v1));
        call.move(a0, s0);
        if (call.reg64(v0) != 0)
            goto counted;
        if (call.callGuest(8, kSetCarOnFire, kNextVehicle))
            return;
    }
        [[fallthrough]];
    case kNextVehicle:
    counted:
        call.leave(v0, static_cast<int32_t>(call.reg(s2)) < static_cast<int32_t>(call.reg(s6)));
    tested:
    {
        const bool more = call.reg64(v0) != 0;
        call.leave(v0, 0x2d00);
        if (more)
        {
            if (call.checkpoint(32, kVehicle))
                return;
            goto vehicle;
        }
        call.move(s4, s3);
        goto counted10;
    }
    next:
        call.leave(s3, call.reg(s4) + 1);
        call.move(s4, s3);
    counted10:
        call.leave(v0, static_cast<int32_t>(call.reg(s4)) < 10);
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, 0x30);
            if (call.checkpoint(32, kFlame))
                return;
            goto flame;
        }
        call.close64(0xa0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                            {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1ba7a0, 0x1ba7f0u, 0x1ba824u, 0x1ba848u, 0x1ba858u, 0x1ba868u, 0x1ba8b8u, 0x1ba8ecu);
TMB_WAITS(0x1ba7a0);

// void Weapons::InitWeaponsBefore(void): the words at this + 0 .. 0x88 and 0x8c .. 0x98 and +0x9c cleared; each of the
// 100 weapons (0x1c0 bytes from this + 0xa0) cleared (+0, +8 .. +0x1c, +0x2c, +0x54 .. +0x5c, +0x130, +0x110 and
// +0x114 as words; +0x50, +0x60, +0x70 as floats), its vectors at +0x90 and +0xa0 zeroed (mathfSetFVector); the
// 10 flame slots (0x30 bytes from this + 0xb040: +4, +8, +0x10, +0x14 cleared, the position +0x20 zeroed); the words at
// this + 0xafa4 and 0xb00c, the four reticle slots' words (this + 0xafa8 .. 0xb010, 4 i apart) and the four
// axleShockWaveScale entries cleared. s0 / s1 / s3 the records, s2 the count left, s4 this; f20 0.
TMB_ROUTINE(0x1b0d60, "InitWeaponsBefore__7Weapons", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kHead = 0x1b0d90, kTail = 0x1b0db8, kWeapon = 0x1b0de8, kZeroed = 0x1b0e3c,
        kZeroed2 = 0x1b0e50, kFlame = 0x1b0e80, kFlameZeroed = 0x1b0ea8, kReticle = 0x1b0ed8
    };
    uint32_t *f = call.ctx->fu;
    const auto zero = [&](int base, uint32_t offset) { call.write<uint32_t>(call.reg(base) + offset, 0); };
    // The vector at a0 zeroed (mathfSetFVector(a0, f20, f20, f20)).
    const auto setZero = [&](uint32_t label) {
        f[12] = f[20];
        f[13] = f[20];
        f[14] = f[20];
        return call.callGuest(8, kSetFVector, label);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s4, 0x40}, {s2, 0x20}, {ra, 0x50}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
        call.move(s4, a0);
        call.leave(s2, 0x22);
        call.leave(v1, call.reg(s4) + 0x8c);
        call.leave(v0, call.reg(s4) + 0x88);
        call.write<uint32_t>(call.sp() + 0x60, f[20]);
        [[fallthrough]];
    case kHead:
        for (;;)
        {
            zero(v0, 0);
            call.leave(s2, call.reg(s2) - 1);
            call.leave(v0, call.reg(v0) - 4);
            if (static_cast<int32_t>(call.reg(s2)) < 0)
                break;
            if (call.checkpoint(32, kHead))
                return;
        }
        zero(s4, 0x9c);
        call.leave(v0, call.reg(v1) + 0xc);
        call.leave(s2, 3);
        [[fallthrough]];
    case kTail:
        for (;;)
        {
            zero(v0, 0);
            call.leave(s2, call.reg(s2) - 1);
            call.leave(v0, call.reg(v0) - 4);
            if (static_cast<int32_t>(call.reg(s2)) < 0)
                break;
            if (call.checkpoint(32, kTail))
                return;
        }
        f[20] = 0;
        call.leave(s3, call.reg(s4) + 0x130);
        call.leave(s1, call.reg(s4) + 0xa0);
        call.leave(s2, 99);
        [[fallthrough]];
    case kWeapon:
    weapon:
        zero(s1, 0);
        call.move(a0, s3);
        for (uint32_t offset = 8; offset <= 0x1c; offset += 4)
        {
            zero(s1, offset);
            if (offset == 0x14)
                call.leave(s0, call.reg(s3) + 0x10);
            if (offset == 0x18)
                call.leave(s3, call.reg(s3) + 0x1c0);
        }
        call.leave(s2, call.reg(s2) - 1);
        zero(s1, 0x54);
        zero(s1, 0x58);
        zero(s1, 0x5c);
        zero(s1, 0x2c);
        zero(s1, 0x130);
        call.leave(s1, call.reg(s1) + 0x1c0);
        if (setZero(kZeroed))
            return;
        [[fallthrough]];
    case kZeroed:
        call.move(a0, s0);
        if (setZero(kZeroed2))
            return;
        [[fallthrough]];
    case kZeroed2:
        zero(s0, 0x74);
        call.write<uint32_t>(call.reg(s0) - 0x50, f[20]);
        call.write<uint32_t>(call.reg(s0) - 0x40, f[20]);
        call.write<uint32_t>(call.reg(s0) - 0x30, f[20]);
        zero(s0, 0x70);
        if (static_cast<int32_t>(call.reg(s2)) >= 0)
        {
            if (call.checkpoint(32, kWeapon))
                return;
            goto weapon;
        }
        call.leave(v0, 0xb060);
        call.leave(v1, 0x8000);
        call.leave(s1, call.reg(s4) + call.reg(v0));
        call.leave(s0, call.reg(s4) + call.reg(v1));
        call.leave(s2, 9);
        zero(s0, 0x3044);
        [[fallthrough]];
    case kFlame:
    flame:
        call.move(a0, s1);
        zero(s0, 0x3048);
        zero(s0, 0x3050);
        zero(s0, 0x3054);
        call.leave(s1, call.reg(s1) + 0x30);
        call.leave(s0, call.reg(s0) + 0x30);
        if (setZero(kFlameZeroed))
            return;
        [[fallthrough]];
    case kFlameZeroed:
        call.leave(s2, call.reg(s2) - 1);
        if (static_cast<int32_t>(call.reg(s2)) >= 0)
        {
            zero(s0, 0x3044);
            if (call.checkpoint(32, kFlame))
                return;
            goto flame;
        }
        call.leave(v0, 0x8000);
        call.leave(a0, 0x480000);
        call.leave(v0, call.reg(s4) + call.reg(v0));
        call.leave(v1, 0xb020);
        zero(v0, 0x300c);
        call.leave(v1, call.reg(s4) + call.reg(v1));
        zero(v0, 0x2fa4);
        call.leave(a0, sym::axleShockWaveScale);
        call.leave(s2, 3);
        [[fallthrough]];
    case kReticle:
        for (;;)
        {
            zero(v1, 0xffffff88u);
            call.leave(s2, call.reg(s2) - 1);
            zero(v1, 0xffffff98u);
            zero(v1, 0xffffffbcu);
            zero(v1, 0xffffffccu);
            zero(v1, 0xffffffdcu);
            zero(v1, 0xfffffff0u);
            zero(v1, 0);
            zero(a0, 0);
            call.leave(v1, call.reg(v1) + 4);
            call.leave(a0, call.reg(a0) + 4);
            if (static_cast<int32_t>(call.reg(s2)) < 0)
                break;
            if (call.checkpoint(32, kReticle))
                return;
        }
        f[20] = call.read<uint32_t>(call.sp() + 0x60);
        call.close64(0x70, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1b0d60, 0x1b0d90u, 0x1b0db8u, 0x1b0de8u, 0x1b0e3cu, 0x1b0e50u, 0x1b0e80u, 0x1b0ea8u, 0x1b0ed8u);

// void Weapon::CopHD(void): the weapon (its model's position, +0x130 + 0x10, moving from +0x80) tested against the
// world (hdPntSphereTest with the radius at +0x44, the result at sp + 0x10; CheckIgnoreHit). Nothing more without a
// hit (sp + 0x40). A hit on nothing (the object at sp + 0x3c 0): CreateWeaponFx(weapons, this, 0.25), KillWeapon.
// Else the hit info (InitTakeHitInfo: +0 the position, +8 1, +0x10 the word at +0x14), the travel (sp) = position - +0x80;
// when the object is an interactive vehicle (its index at sp + 0x50) driven by a player (+0x580 1), the weapon's
// position follows its model's (mathfCopyVector). With the owner's (+0x110) +0x2504 equal to +0x20: its +0x2508 counts
// on, and for a player owner a message (AddMessage(game, +0x2508 + 0x3a, 2, +0x20c0, 0)). Then DispatchHit(interactives,
// sp, +8, the owner's +0x20b0, the object), CreateWeaponFx(weapons, this, 0.25) and KillWeapon(this). s0 the result
// (then 1), s1 this, s2 this + 0x80, s3 the weapons (game + 0x190c20).
TMB_ROUTINE(0x1b6840, "CopHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kPntSphereTest = 0x1c4e70, kCheckIgnoreHit = 0x1b6fe0, kInitTakeHitInfo = 0x133dc0, kSubVector = 0x1daf28,
        kIsInteractiveAVehicle = 0x133e00, kCopyVector = 0x1daf88, kAddMessage = 0x112358, kDispatchHit = 0x142d98,
        kCreateWeaponFx = 0x1ba510, kKillWeapon = 0x1b9550,
        kTested = 0x1b688c, kChecked = 0x1b6898, kInfo = 0x1b68b8, kTravel = 0x1b68e0, kAsked = 0x1b68f0,
        kFollowed = 0x1b6928, kMessaged = 0x1b6968, kDispatched = 0x1b6984, kFx = 0x1b6998, kFxOnly = 0x1b69b0,
        kKilled = 0x1b69b8, kQuarter = 0x3e800000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xb0, {{ra, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}}); };
    const auto fx = [&](uint32_t label) {
        call.leave(at, kQuarter);
        f[12] = kQuarter;
        call.move(a1, s1);
        return call.callGuest(8, kCreateWeaponFx, label);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xb0, {{s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xa0}});
        call.leave(v1, call.read<uint32_t>(sym::game));
        call.leave(v0, 0x190c20);
        call.leave(s3, call.reg(v1) + call.reg(v0));
        call.move(s1, a0);
        const uint32_t self = call.reg(s1);
        call.leave(s0, call.sp() + 0x10);
        call.leave(s2, self + 0x80);
        call.move(a2, s0);
        call.leave(a0, call.read<uint32_t>(self + 0x130));
        call.move(a1, s2);
        call.leave(a3, call.read<uint32_t>(self + 0x44));
        call.leave(a0, call.reg(a0) + 0x10);
        if (call.callGuest(8, kPntSphereTest, kTested))
            return;
    }
        [[fallthrough]];
    case kTested:
        call.move(a1, s0);
        call.move(a0, s1);
        if (call.callGuest(8, kCheckIgnoreHit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool hit = call.read<int8_t>(call.sp() + 0x40) != 0;
        call.leave(v0, call.read<uint16_t>(call.sp() + 0x3c));
        if (!hit)
            return finish();
        if (call.reg64(v0) == 0)
        {
            call.move(a0, s3);
            if (fx(kFxOnly))
                return;
            goto kill;
        }
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(s0, 1);
        if (call.callGuest(8, kInitTakeHitInfo, kInfo))
            return;
    }
        [[fallthrough]];
    case kInfo:
    {
        const uint32_t self = call.reg(s1), info = call.reg(v0);
        call.leave(a0, call.read<uint32_t>(self + 0x14));
        call.move(a2, s2);
        call.leave(v1, call.read<uint32_t>(self + 0x130));
        call.write<uint32_t>(info + 0x10, call.reg(a0));
        call.leave(v1, call.reg(v1) + 0x10);
        call.write<uint32_t>(info + 8, call.reg(s0));
        call.move(a1, v1);
        call.write<uint32_t>(info, call.reg(v1));
        call.leave(a0, call.sp());
        if (call.callGuest(8, kSubVector, kTravel))
            return;
    }
        [[fallthrough]];
    case kTravel:
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(a2, call.sp() + 0x50);
        call.leave(a1, call.read<uint16_t>(call.sp() + 0x3c));
        if (call.callGuest(8, kIsInteractiveAVehicle, kAsked))
            return;
        [[fallthrough]];
    case kAsked:
    {
        const bool vehicle = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x50));
        if (!vehicle)
            goto messaged;
        call.leave(v1, 0x2d00);
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
        call.leave(a0, call.reg(a0) + call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x580));
        if (call.reg64(v1) != call.reg64(s0))
        {
            call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
            goto owner;
        }
        call.leave(a1, call.read<uint32_t>(call.reg(a0) + 0x2018));
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
        call.leave(a1, call.reg(a1) + 0x10);
        call.leave(a0, call.reg(a0) + 0x10);
        if (call.callGuest(8, kCopyVector, kFollowed))
            return;
    }
        [[fallthrough]];
    case kFollowed:
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    owner:
    {
        const uint32_t owner = call.reg(a0);
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
        call.leave(v0, call.read<uint32_t>(owner + 0x2504));
        if (call.reg64(v1) != call.reg64(v0))
        {
            call.leave(a3, call.read<uint32_t>(owner + 0x20b0));
            goto dispatch;
        }
        call.leave(a1, call.read<uint32_t>(owner + 0x2508));
        call.leave(v1, call.read<uint32_t>(owner + 0x580));
        call.leave(v0, call.reg(a1) + 1);
        call.write<uint32_t>(owner + 0x2508, call.reg(v0));
        if (call.reg64(v1) != call.reg64(s0))
            goto kind;
        call.leave(a3, call.read<uint32_t>(owner + 0x20c0));
        call.leave(a1, call.reg(a1) + 0x3a);
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(a2, 2);
        call.leave64(t0, 0);
        if (call.callGuest(8, kAddMessage, kMessaged))
            return;
    }
        [[fallthrough]];
    case kMessaged:
    messaged:
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    kind:
        call.leave(a3, call.read<uint32_t>(call.reg(a0) + 0x20b0));
    dispatch:
        call.leave(a1, call.sp());
        call.leave(a0, call.read<uint32_t>(sym::interactives));
        call.leave(a2, call.read<uint32_t>(call.reg(s1) + 8));
        call.leave(t0, call.read<uint16_t>(call.sp() + 0x3c));
        if (call.callGuest(8, kDispatchHit, kDispatched))
            return;
        [[fallthrough]];
    case kDispatched:
        call.move(a0, s3);
        if (fx(kFx))
            return;
        [[fallthrough]];
    case kFx:
    case kFxOnly:
    kill:
        call.move(a0, s1);
        if (call.callGuest(8, kKillWeapon, kKilled))
            return;
        [[fallthrough]];
    case kKilled:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x1b6840, 0x1b688cu, 0x1b6898u, 0x1b68b8u, 0x1b68e0u, 0x1b68f0u, 0x1b6928u, 0x1b6968u, 0x1b6984u, 0x1b6998u, 0x1b69b0u, 0x1b69b8u);
TMB_WAITS(0x1b6840);
// void Weapons::CreateWeaponFx(Weapon *weapon, float scale): the frame time (timerGetFrameTime), the explosion
// sound (playWeaponExplosion: game + 0x1b37b0, the weapon's +0x130 position, +0x14 type, +0x110, +0x44); then the
// four effect slots of the weapon type (the table at 0x486d10, 0x10 bytes a type): -1 ends, 0x58 makes flying frags
// (particleCreateFlyingFrags), any other particleCreateFx at the position (scale for the first slot, 1 for the rest;
// past the first only while the frame time is under 15); a checkpoint per slot. Type 0x17 also blows debris
// (BlowDebris, the tail jump). s0 weapon, s5 this, f21 scale.
TMB_ROUTINE(0x1ba510, "CreateWeaponFx__7WeaponsP6Weaponf", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19,
        s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kPlayWeaponExplosion = 0x185558, kParticleCreateFx = 0x1e6610,
        kParticleCreateFlyingFrags = 0x1e8db0, kTimerGetFrameTime = 0x1f6b38, kAfterTimerGetFrameTime = 0x1ba558,
        kAfterPlayWeaponExplosion = 0x1ba58c, kLoop1 = 0x1ba5a0, kAfterParticleCreateFlyingFrags = 0x1ba5f4,
        kAfterParticleCreateFx = 0x1ba61c
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterTimerGetFrameTime:
        goto afterTimerGetFrameTime;
    case kAfterPlayWeaponExplosion:
        goto afterPlayWeaponExplosion;
    case kLoop1:
        goto loop1;
    case kAfterParticleCreateFlyingFrags:
        goto afterParticleCreateFlyingFrags;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    default:
        break;
    }
    call.open64(0x90, {{s5, 0x50}, {s0, 0x0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}});
    call.move(s5, a0);
    call.write<uint32_t>(call.sp() + 0x78, f[21]);
    call.move(s0, a1);
    f[21] = f[12];
    call.leave(s4, 0xffffffffu);
    call.leave(s3, 0x58);
    call.write<uint32_t>(call.sp() + 0x80, f[22]);
    call.write<uint32_t>(call.sp() + 0x70, f[20]);
    call.leave(s1, 0);
    if (call.callGuest(8, kTimerGetFrameTime, kAfterTimerGetFrameTime))
        return;
afterTimerGetFrameTime:
    call.leave(at, 0x41700000); // 15.0f
    f[22] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(a0, 0x1b0000);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave64(a0, call.reg64(a0) | 0x37b0ull);
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x14));
    f[20] = f[0];
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x110));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(t0, call.read<uint32_t>(call.reg(s0) + 0x44));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kPlayWeaponExplosion, kAfterPlayWeaponExplosion))
        return;
afterPlayWeaponExplosion:
    call.leave(v0, 0x480000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(s2, call.reg(v0) + 0x6d10);
    call.leave(v0, call.reg(s1) << 2);
loop1:
    call.leave(v1, call.reg(a0) << 4);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v0, call.reg(v0) + call.reg(s2));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(a1) == call.reg64(s4))
    {
        call.leave(v0, 0x17);
        goto L_1ba634;
    }
    if (static_cast<int64_t>(call.reg64(s1)) <= 0)
        goto L_1ba5d0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[22]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s1, call.reg(s1) + 0x1);
        goto L_1ba624;
    }
L_1ba5d0:
    if (call.reg64(a1) != call.reg64(s3))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto L_1ba5fc;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, 5);
    call.leave(at, 0x40c00000); // 6.0f
    f[12] = call.reg(at);
    call.leave(a2, 0x23);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kParticleCreateFlyingFrags, kAfterParticleCreateFlyingFrags))
        return;
afterParticleCreateFlyingFrags:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
    goto L_1ba620;
L_1ba5fc:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.leave(a0, call.reg(v0) + 0x10);
    if (call.reg64(s1) != 0)
        goto L_1ba610;
    f[12] = f[21];
L_1ba610:
    f[13] = 0;
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx))
        return;
afterParticleCreateFx:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
L_1ba620:
    call.leave(s1, call.reg(s1) + 0x1);
L_1ba624:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 4);
    {
        const bool taken = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s1) << 2);
        if (taken)
        {
            if (call.checkpoint(32, kLoop1))
                return;
            goto loop1;
        }
    }
    call.leave(v0, 0x17);
L_1ba634:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    if (call.reg64(a0) != call.reg64(v0))
        goto L_1ba69c;
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave64(v0, 0x8000ull);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a3, call.reg(a2) + 0x60);
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x2fa0));
    f[12] = 0;
    call.leave(a2, call.reg(a2) + 0x10);
    f[13] = call.read<uint32_t>(0x4fa5e8); // 0.1f
    call.leave(t0, 0);
    f[14] = call.read<uint32_t>(0x4fa5ec); // 0.01f
    call.leave(t1, 0x168);
    f[15] = call.read<uint32_t>(0x4fa5f0); // 0.02f
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x80);
    f[21] = call.read<uint32_t>(call.sp() + 0x78);
    f[20] = call.read<uint32_t>(call.sp() + 0x70);
    call.close64(0x90, {});
    call.jumpGuest(kBlowDebris);
    return;
L_1ba69c:
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x80);
    f[21] = call.read<uint32_t>(call.sp() + 0x78);
    f[20] = call.read<uint32_t>(call.sp() + 0x70);
    call.close64(0x90, {});
    return;
}
TMB_RESUMES(0x1ba510, 0x1ba558u, 0x1ba58cu, 0x1ba5a0u, 0x1ba5f4u, 0x1ba61cu);
TMB_WAITS(0x1ba510);

// void Weapon::ChargerHD(void): the charger's hit: hdPntSphereTest at the weapon; a hit not ignored
// (CheckIgnoreHit) dispatches a hit (initTakeHitInfo, mathfSubVector, DispatchHit) and, on a vehicle
// (isInteractiveAVehicle), mathfCopyVector and vehicleInitJump (the vehicle's +0x2508 read and written) and AddMessage;
// then CreateWeaponFx and KillWeapon. s1 this.
TMB_ROUTINE(0x1b61a8, "ChargerHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00,
        kDispatchHit = 0x142d98, kVehicleInitJump = 0x1abd80, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550,
        kCreateWeaponFx = 0x1ba510, kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28,
        kMathfCopyVector = 0x1daf88, kAfterHdPntSphereTest = 0x1b61f8, kAfterCheckIgnoreHit = 0x1b6204,
        kAfterInitTakeHitInfo = 0x1b6220, kAfterMathfSubVector = 0x1b6248, kAfterDispatchHit = 0x1b626c,
        kAfterIsInteractiveAVehicle = 0x1b627c, kAfterMathfCopyVector = 0x1b62b8, kAfterVehicleInitJump = 0x1b62c4,
        kAfterAddMessage = 0x1b6328, kAfterCreateWeaponFx = 0x1b635c, kAfterKillWeapon = 0x1b6364
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterHdPntSphereTest:
        goto afterHdPntSphereTest;
    case kAfterCheckIgnoreHit:
        goto afterCheckIgnoreHit;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterVehicleInitJump:
        goto afterVehicleInitJump;
    case kAfterAddMessage:
        goto afterAddMessage;
    case kAfterCreateWeaponFx:
        goto afterCreateWeaponFx;
    case kAfterKillWeapon:
        goto afterKillWeapon;
    default:
        break;
    }
    call.open64(0xc0, {{s4, 0xa0}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xb0}, {s3, 0x90}});
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.leave(s4, call.reg(v1) + call.reg(v0));
    call.move(s1, a0);
    call.leave(s0, call.sp() + 0x10);
    call.leave(s2, call.reg(s1) + 0x80);
    call.move(a1, s2);
    call.move(a2, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x44));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest))
        return;
afterHdPntSphereTest:
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit))
        return;
afterCheckIgnoreHit:
    call.leave(v0, call.read<int8_t>(call.sp() + 0x40));
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>(call.sp() + 0x3c));
        if (taken)
            goto afterKillWeapon;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.reg64(v0) == 0)
        goto L_1b6330;
    call.leave(s3, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a2, s2);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a0));
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 0x8, call.reg(s3));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a3, 0);
    if (call.reg64(v0) == 0)
        goto L_1b6258;
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
L_1b6258:
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.move(a1, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x8));
    call.leave(t0, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, call.sp() + 0x50);
    call.leave(a1, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle))
        return;
afterIsInteractiveAVehicle:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x50));
    if (call.reg64(v0) == 0)
        goto L_1b6348;
    call.leave(v0, 0x2d00);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a1, 1);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(s0, call.reg(a0) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.move(a0, s0);
    if (call.reg64(v0) != call.reg64(a1))
        goto L_1b62bc;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
        return;
afterMathfCopyVector:
    call.move(a0, s0);
L_1b62bc:
    call.leave(a1, 3);
    if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump))
        return;
afterVehicleInitJump:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    if (call.reg64(a0) == 0)
        goto L_1b6348;
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x2504));
    if (call.reg64(v1) != call.reg64(v0))
        goto L_1b6348;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x2508));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x580));
    call.leave(a1, call.reg(v0) + 0x1);
    call.write<uint32_t>(call.reg(a0) + 0x2508, call.reg(a1));
    if (call.reg64(v1) != call.reg64(s3))
        goto L_1b6348;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x18));
    if (call.reg64(v0) != call.reg64(v1))
        goto L_1b6348;
    call.leave(v0, call.read<int8_t>(call.reg(s0) + 0x483));
    {
        const bool taken = call.reg64(v0) != 0;
        call.leave(v0, 6);
        if (taken)
            goto L_1b6348;
    }
    {
        const bool taken = call.reg64(a1) != call.reg64(v0);
        call.leave(a1, 0xa1);
        if (taken)
            goto L_1b6348;
    }
    call.leave(a3, call.read<uint32_t>(call.reg(a0) + 0x20c0));
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kAfterAddMessage))
        return;
afterAddMessage:
    goto L_1b6348;
L_1b6330:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x38));
    if (call.reg64(v0) == 0)
        goto L_1b6348;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x88);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
L_1b6348:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s4);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
        return;
afterCreateWeaponFx:
    call.move(a0, s1);
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon))
        return;
afterKillWeapon:
    call.close64(0xc0, {{ra, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    return;
}
TMB_RESUMES(0x1b61a8, 0x1b61f8u, 0x1b6204u, 0x1b6220u, 0x1b6248u, 0x1b626cu, 0x1b627cu, 0x1b62b8u, 0x1b62c4u, 0x1b6328u, 0x1b635cu, 0x1b6364u);
TMB_WAITS(0x1b61a8);

// bool Weapon::CheckIgnoreHit(_hdResult *hit): whether the hit is one to skip (the hit object's type +0x2c /
// +0x2e, the weapon's owner +0x14 / +0x1c / +0x8): an interactive not ignored gets the hit dispatched
// (initTakeHitInfo, mathfSubVector, DispatchHit twice) and +0x30 of the result cleared. Returns v0.
TMB_ROUTINE(0x1b6fe0, "CheckIgnoreHit__6WeaponP9_hdResult", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kMathfSubVector = 0x1daf28,
        kAfterInitTakeHitInfo = 0x1b70dc, kAfterMathfSubVector = 0x1b7108, kAfterDispatchHit = 0x1b7128,
        kAfterDispatchHit2 = 0x1b7144, kAfterInitTakeHitInfo2 = 0x1b7160, kAfterMathfSubVector2 = 0x1b7190,
        kAfterDispatchHit3 = 0x1b71b0, kAfterDispatchHit4 = 0x1b71cc
    };
    switch (call.from)
    {
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kAfterDispatchHit2:
        goto afterDispatchHit2;
    case kAfterInitTakeHitInfo2:
        goto afterInitTakeHitInfo2;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterDispatchHit3:
        goto afterDispatchHit3;
    case kAfterDispatchHit4:
        goto afterDispatchHit4;
    default:
        break;
    }
    call.open64(0x50, {{s2, 0x30}, {s0, 0x10}, {ra, 0x40}, {s1, 0x20}});
    call.move(s2, a1);
    call.leave(v0, call.read<int8_t>(call.reg(s2) + 0x30));
    call.move(s0, a0);
    if (call.reg64(v0) == 0)
        goto L_1b71e4;
    call.leave(a0, call.read<uint16_t>(call.reg(s2) + 0x2e));
    call.leave(v0, call.reg(a0) - 0x1388);
    call.leave(v0, call.reg64(v0) < 0x5aull);
    call.move(a1, a0);
    if (call.reg64(v0) == 0)
        goto L_1b701c;
    call.write<uint8_t>(call.reg(s2) + 0x30, 0);
L_1b701c:
    call.leave64(v1, call.reg64(a0) & 0xffffull);
    call.leave(v0, 0xb);
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x2914);
        if (taken)
            goto L_1b7034;
    }
    {
        const bool taken = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.reg(a1) - 0xbb8);
        if (taken)
            goto L_1b703c;
    }
L_1b7034:
    call.write<uint8_t>(call.reg(s2) + 0x30, 0);
    call.leave(v0, call.reg(a1) - 0xbb8);
L_1b703c:
    call.leave(v0, call.reg64(v0) < 0x3e8ull);
    call.leave64(v1, call.reg64(a0) & 0xffffull);
    if (call.reg64(v0) != 0)
        goto L_1b70d4;
    call.leave(v0, 0x1770);
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1771);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1775);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1776);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1779);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x177a);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1783);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1796);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x17c5);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x17c6);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1a91);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1a92);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1a93);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x17e9);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x17eb);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x17ec);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x17ea);
        if (taken)
            goto L_1b70d4;
    }
    {
        const bool taken = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x1964);
        if (taken)
            goto L_1b7150;
    }
L_1b70d4:
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(a0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a2, call.reg(s0) + 0x80);
    call.write<uint32_t>(call.reg(v0) + 0x8, call.reg(a0));
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a1));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x110));
    call.move(a1, sp);
    if (call.reg64(v0) == 0)
        goto L_1b7130;
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x8));
    call.leave(t0, call.read<uint16_t>(call.reg(s2) + 0x2c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    call.write<uint8_t>(call.reg(s2) + 0x30, 0);
    goto L_1b7148;
L_1b7130:
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x8));
    call.leave(a3, 0);
    call.leave(t0, call.read<uint16_t>(call.reg(s2) + 0x2c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2))
        return;
afterDispatchHit2:
    call.write<uint8_t>(call.reg(s2) + 0x30, 0);
L_1b7148:
    call.leave(a0, call.read<uint16_t>(call.reg(s2) + 0x2e));
    call.leave(v0, 0x1964);
L_1b7150:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(a0) != call.reg64(v0))
        goto L_1b71e8;
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo2))
        return;
afterInitTakeHitInfo2:
    call.move(s1, v0);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s1) + 0x10, call.reg(a0));
    call.leave(a2, call.reg(s0) + 0x80);
    call.leave(v0, call.reg(v0) + 0x10);
    call.write<uint32_t>(call.reg(s1) + 0x8, call.reg(v1));
    call.move(a1, v0);
    call.write<uint32_t>(call.reg(s1), call.reg(v0));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
        return;
afterMathfSubVector2:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x110));
    call.move(a1, sp);
    if (call.reg64(v0) == 0)
        goto L_1b71b8;
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x8));
    call.leave(t0, call.read<uint16_t>(call.reg(s2) + 0x2c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit3))
        return;
afterDispatchHit3:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x18));
    goto L_1b71d0;
L_1b71b8:
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x8));
    call.leave(a3, 0);
    call.leave(t0, call.read<uint16_t>(call.reg(s2) + 0x2c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit4))
        return;
afterDispatchHit4:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x18));
L_1b71d0:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v0) != 0)
        goto L_1b71e8;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    if (call.reg64(v0) == 0)
    {
        call.write<uint8_t>(call.reg(s2) + 0x30, 0);
        goto L_1b71e8;
    }
L_1b71e4:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
L_1b71e8:
    call.close64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x1b6fe0, 0x1b70dcu, 0x1b7108u, 0x1b7128u, 0x1b7144u, 0x1b7160u, 0x1b7190u, 0x1b71b0u, 0x1b71ccu);
TMB_WAITS(0x1b6fe0);

// void Weapon::DropMineHD(void): the mine's hit: hdPntSphereTest (two call sites; +0x88 written); a hit not
// ignored (CheckIgnoreHit) dispatches a hit with DROP_MINE_DAMAGE (initTakeHitInfo, mathfSubVector, DispatchHit), on a
// vehicle (isInteractiveAVehicle) vehicleInitJump; then CreateWeaponFx and KillWeapon. s0 this.
TMB_ROUTINE(0x1b5fb8, "DropMineHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29,
        ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98,
        kVehicleInitJump = 0x1abd80, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510,
        kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kAfterHdPntSphereTest = 0x1b6038,
        kAfterHdPntSphereTest2 = 0x1b605c, kAfterCheckIgnoreHit = 0x1b6080, kAfterInitTakeHitInfo = 0x1b609c,
        kAfterMathfSubVector = 0x1b60c8, kAfterDispatchHit = 0x1b60e4, kAfterIsInteractiveAVehicle = 0x1b60f4,
        kAfterVehicleInitJump = 0x1b6124, kAfterVehicleInitJump2 = 0x1b6144, kAfterCreateWeaponFx = 0x1b6168,
        kAfterCreateWeaponFx2 = 0x1b6180, kAfterKillWeapon = 0x1b6188
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterHdPntSphereTest:
        goto afterHdPntSphereTest;
    case kAfterHdPntSphereTest2:
        goto afterHdPntSphereTest2;
    case kAfterCheckIgnoreHit:
        goto afterCheckIgnoreHit;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterVehicleInitJump:
        goto afterVehicleInitJump;
    case kAfterVehicleInitJump2:
        goto afterVehicleInitJump2;
    case kAfterCreateWeaponFx:
        goto afterCreateWeaponFx;
    case kAfterCreateWeaponFx2:
        goto afterCreateWeaponFx2;
    case kAfterKillWeapon:
        goto afterKillWeapon;
    default:
        break;
    }
    call.open64(0xb0, {{s3, 0x90}, {s0, 0x60}, {ra, 0xa0}, {s2, 0x80}, {s1, 0x70}});
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.move(s0, a0);
    call.leave(at, 0x40400000); // 3.0f
    f[2] = call.reg(at);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.read<uint32_t>(sym::game));
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x18);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x4));
    call.leave(s3, call.reg(a0) + call.reg(v0));
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 120);
    call.write<uint32_t>(call.reg(s0) + 0x88, f[1]);
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x18);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.write<uint32_t>(call.reg(a1) + 0x18, f[0]);
    if (call.reg64(v1) == 0)
        goto L_1b6040;
    call.leave(s2, call.reg(s0) + 0x80);
    call.leave(s1, call.sp() + 0x10);
    call.leave(a0, call.reg(a1) + 0x10);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x44));
    call.move(a1, s2);
    call.move(a2, s1);
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest))
        return;
afterHdPntSphereTest:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    goto L_1b6060;
L_1b6040:
    call.leave(s2, call.reg(s0) + 0x80);
    call.leave(s1, call.sp() + 0x10);
    call.leave(a0, call.reg(a1) + 0x10);
    call.move(a2, s1);
    call.move(a1, s2);
    call.leave(a3, 0);
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest2))
        return;
afterHdPntSphereTest2:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
L_1b6060:
    call.move(a1, s1);
    call.leave(at, 0x40400000); // 3.0f
    f[1] = call.reg(at);
    call.move(a0, s0);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit))
        return;
afterCheckIgnoreHit:
    call.leave(v0, call.read<int8_t>(call.sp() + 0x40));
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>(call.sp() + 0x3c));
        if (taken)
            goto afterKillWeapon;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
    if (call.reg64(v0) == 0)
        goto L_1b618c;
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(a0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.write<uint32_t>(call.reg(v0) + 0x8, call.reg(a0));
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a1));
    call.move(a1, s2);
    call.move(a2, v1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x110));
    call.move(a1, sp);
    call.leave(t0, call.read<uint16_t>(call.sp() + 0x3c));
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x8));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, call.sp() + 0x50);
    call.leave(a1, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle))
        return;
afterIsInteractiveAVehicle:
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::DROP_MINE_DAMAGE));
        if (taken)
            goto afterVehicleInitJump2;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, 0x2d00);
        if (taken)
            goto L_1b612c;
    }
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x50));
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(a1, 4);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0)));
    call.leave(a0, call.reg(v1) + call.reg(a0));
    if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump))
        return;
afterVehicleInitJump:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x8));
    goto L_1b6148;
L_1b612c:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x50));
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(a1, 3);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0)));
    call.leave(a0, call.reg(v1) + call.reg(a0));
    if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump2))
        return;
afterVehicleInitJump2:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x8));
L_1b6148:
    call.leave(v0, call.read<uint32_t>(sym::DROP_MINE_DAMAGE));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    call.move(a0, s3);
    if (call.reg64(v0) == 0)
        goto L_1b6170;
    call.leave(at, 0x40000000); // 2.0f
    f[12] = call.reg(at);
    call.move(a1, s0);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
        return;
afterCreateWeaponFx:
    goto afterCreateWeaponFx2;
L_1b6170:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a1, s0);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx2))
        return;
afterCreateWeaponFx2:
    call.move(a0, s0);
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon))
        return;
afterKillWeapon:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
L_1b618c:
    call.close64(0xb0, {{s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    return;
}
TMB_RESUMES(0x1b5fb8, 0x1b6038u, 0x1b605cu, 0x1b6080u, 0x1b609cu, 0x1b60c8u, 0x1b60e4u, 0x1b60f4u, 0x1b6124u, 0x1b6144u, 0x1b6168u, 0x1b6180u, 0x1b6188u);
TMB_WAITS(0x1b5fb8);

// void Weapon::UpdateRotation(void): the weapon's angles: by its type (+0x14) and +0xc, cosf / sinf and
// smoothEasyIn on +0x2c / +0x54, the angles (+0xa0..+0xa8) added (mathfAddVector) and bounded
// (boundFAngle), the matrix (mathfRotMatrixRPH at +0x130's); other modes jump to UpdateLockOnVehicle,
// UpdateLockAheadOfVehicle or UpdateLockOnFodder. s0 this.
TMB_ROUTINE(0x1b1470, "UpdateRotation__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kUpdateLockOnVehicle = 0x1b16a8, kUpdateLockAheadOfVehicle = 0x1b1ae0, kUpdateLockOnFodder = 0x1b1f70,
        kBoundFAngle = 0x1bffc8, kMathfAddVector = 0x1daef0, kMathfRotMatrixRPH = 0x1db230, kSmoothEasyIn = 0x1ee1c8,
        kCosf = 0x2138b0, kSinf = 0x213aa0, kAfterCosf = 0x1b1518, kAfterSinf = 0x1b153c,
        kAfterSmoothEasyIn = 0x1b1574, kAfterSmoothEasyIn2 = 0x1b158c, kAfterMathfAddVector = 0x1b15e8,
        kAfterBoundFAngle = 0x1b15f4, kAfterBoundFAngle2 = 0x1b1600, kAfterBoundFAngle3 = 0x1b160c
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterCosf:
        goto afterCosf;
    case kAfterSinf:
        goto afterSinf;
    case kAfterSmoothEasyIn:
        goto afterSmoothEasyIn;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterBoundFAngle3:
        goto afterBoundFAngle3;
    default:
        break;
    }
    call.open64(0x40, {{s0, 0x0}, {ra, 0x10}});
    call.leave(v0, 1);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x30, f[22]);
    call.write<uint32_t>(call.sp() + 0x28, f[21]);
    call.write<uint32_t>(call.sp() + 0x20, f[20]);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xc));
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
        if (taken)
            goto L_1b1634;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 2);
        goto L_1b14b4;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v1) == 0)
        goto L_1b14cc;
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    goto L_1b1694;
L_1b14b4:
    {
        const bool taken = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 3);
        if (taken)
            goto L_1b1654;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v1) == call.reg64(v0))
        goto L_1b1674;
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    goto L_1b1694;
L_1b14cc:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(v0, 0xd);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
        goto L_1b154c;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2c));
    call.leave(v0, call.reg(v0) + 0xa);
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 360);
    call.write<uint32_t>(call.reg(s0) + 0x2c, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto L_1b14f4;
    call.write<uint32_t>(call.reg(s0) + 0x54, 0);
L_1b14f4:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x2c);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[20] = call.read<uint32_t>(0x4fa2f0); // 3.141593f
    call.leave(at, 0x43340000); // 180.0f
    f[21] = call.reg(at);
    f[22] = call.read<uint32_t>(0x4fa2f4); // 0.143f
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    f[12] = bozo::fdiv(ctx, f[12], f[21]);
    if (call.callGuest(8, kCosf, kAfterCosf))
        return;
afterCosf:
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x2c);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[0] = bozo::fdiv(ctx, f[0], f[21]);
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    f[12] = bozo::fdiv(ctx, f[12], f[21]);
    f[0] = bozo::fmul(ctx, f[0], f[22]);
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[0]);
    if (call.callGuest(8, kSinf, kAfterSinf))
        return;
afterSinf:
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[0] = bozo::fdiv(ctx, f[0], f[21]);
    f[0] = bozo::fmul(ctx, f[0], f[22]);
    goto afterSmoothEasyIn2;
L_1b154c:
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0xa0);
        goto L_1b1594;
    }
    f[20] = 0;
    f[21] = call.read<uint32_t>(0x4fa2f8); // 0.05f
    f[22] = call.read<uint32_t>(0x4fa2fc); // 0.001f
    f[13] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xa0);
    f[14] = f[21];
    f[15] = f[22];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn))
        return;
afterSmoothEasyIn:
    f[13] = f[20];
    f[12] = f[0];
    f[14] = f[21];
    f[15] = f[22];
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[0]);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2))
        return;
afterSmoothEasyIn2:
    call.write<uint32_t>(call.reg(s0) + 0xa8, f[0]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa0);
L_1b1594:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto L_1b15d8;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa4);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto L_1b15d8;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa8);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (bozo::fcond(ctx))
        goto L_1b1690;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
L_1b15d8:
    call.leave(a2, call.reg(s0) + 0xa0);
    call.leave(a0, call.reg(a0) + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector))
        return;
afterMathfAddVector:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
        return;
afterBoundFAngle:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x64);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2))
        return;
afterBoundFAngle2:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x68);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3))
        return;
afterBoundFAngle3:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x30);
    call.leave(a0, call.reg(a0) + 0x20);
    f[21] = call.read<uint32_t>(call.sp() + 0x28);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.close64(0x40, {});
    call.jumpGuest(kMathfRotMatrixRPH);
    return;
L_1b1634:
    call.move(a0, s0);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x30);
    f[21] = call.read<uint32_t>(call.sp() + 0x28);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.close64(0x40, {});
    call.jumpGuest(kUpdateLockOnVehicle);
    return;
L_1b1654:
    call.move(a0, s0);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x30);
    f[21] = call.read<uint32_t>(call.sp() + 0x28);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.close64(0x40, {});
    call.jumpGuest(kUpdateLockAheadOfVehicle);
    return;
L_1b1674:
    call.move(a0, s0);
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x30);
    f[21] = call.read<uint32_t>(call.sp() + 0x28);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.close64(0x40, {});
    call.jumpGuest(kUpdateLockOnFodder);
    return;
L_1b1690:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
L_1b1694:
    f[22] = call.read<uint32_t>(call.sp() + 0x30);
    f[21] = call.read<uint32_t>(call.sp() + 0x28);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.close64(0x40, {});
    return;
}
TMB_RESUMES(0x1b1470, 0x1b1518u, 0x1b153cu, 0x1b1574u, 0x1b158cu, 0x1b15e8u, 0x1b15f4u, 0x1b1600u, 0x1b160cu);
TMB_WAITS(0x1b1470);

// void Weapon::SpectreHD(void): the spectre's hit: hdPntSphereTest; a trail effect (particleCreateFx); a hit not
// ignored (CheckIgnoreHit) dispatches a hit (initTakeHitInfo, mathfSubVector, DispatchHit) and, on a vehicle,
// vehicleInitJump; then CreateWeaponFx and KillWeapon. s1 this.
TMB_ROUTINE(0x1b69d8, "SpectreHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98,
        kVehicleInitJump = 0x1abd80, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510,
        kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88,
        kParticleCreateFx = 0x1e6610, kAfterHdPntSphereTest = 0x1b6a28, kAfterParticleCreateFx = 0x1b6ac4,
        kAfterCheckIgnoreHit = 0x1b6adc, kAfterInitTakeHitInfo = 0x1b6afc, kAfterMathfSubVector = 0x1b6b24,
        kAfterDispatchHit = 0x1b6b48, kAfterIsInteractiveAVehicle = 0x1b6b58, kAfterMathfCopyVector = 0x1b6b90,
        kAfterVehicleInitJump = 0x1b6b9c, kAfterCreateWeaponFx = 0x1b6bb0, kAfterCreateWeaponFx2 = 0x1b6bc8,
        kAfterKillWeapon = 0x1b6bd0
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterHdPntSphereTest:
        goto afterHdPntSphereTest;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterCheckIgnoreHit:
        goto afterCheckIgnoreHit;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterVehicleInitJump:
        goto afterVehicleInitJump;
    case kAfterCreateWeaponFx:
        goto afterCreateWeaponFx;
    case kAfterCreateWeaponFx2:
        goto afterCreateWeaponFx2;
    case kAfterKillWeapon:
        goto afterKillWeapon;
    default:
        break;
    }
    call.open64(0xc0, {{s4, 0xa0}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xb0}, {s3, 0x90}});
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.leave(s4, call.reg(v1) + call.reg(v0));
    call.move(s1, a0);
    call.leave(s0, call.sp() + 0x10);
    call.leave(s2, call.reg(s1) + 0x80);
    call.move(a1, s2);
    call.move(a2, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x44));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest))
        return;
afterHdPntSphereTest:
    call.leave(v0, call.read<int8_t>(call.sp() + 0x40));
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<int8_t>(call.sp() + 0x41));
        if (taken)
            goto L_1b6acc;
    }
    call.move(a1, s0);
    if (call.reg64(v0) != 0)
        goto L_1b6ad4;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x114));
    if (call.reg64(v0) == 0)
        goto L_1b6ad4;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.write<uint8_t>(call.sp() + 0x40, 0);
    if (call.reg64(v0) != 0)
        goto L_1b6ad4;
    call.leave(v0, call.read<uint8_t>(call.sp() + 0x43));
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s1) + 0x20, call.reg(v1));
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v0, call.reg(v0) << 24);
    call.leave(a0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 24));
    call.leave(v1, call.reg64(a0) < 0x1cull);
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto L_1b6ad4;
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x1b30);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    switch (call.reg(a0)) // the jump table
    {
    case 0x1b6a90:
        goto L_1b6a90;
    case 0x1b6aa8:
        goto L_1b6aa8;
    case 0x1b6ad0:
        goto L_1b6ad0;
    default:
        call.jumpGuest(call.reg(a0));
        return;
    }
L_1b6a90:
    call.leave(at, 0x3f000000); // 0.5f
    f[12] = call.reg(at);
    call.move(a0, s0);
    f[13] = 0;
    call.leave(a1, 0x4d);
    goto L_1b6abc;
L_1b6aa8:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s0);
    f[13] = 0;
    call.leave(a1, 0x4e);
L_1b6abc:
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx))
        return;
afterParticleCreateFx:
    call.move(a1, s0);
    goto L_1b6ad4;
L_1b6acc:
    call.write<uint32_t>(call.reg(s1) + 0x20, 0);
L_1b6ad0:
    call.move(a1, s0);
L_1b6ad4:
    call.move(a0, s1);
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit))
        return;
afterCheckIgnoreHit:
    call.leave(v0, call.read<int8_t>(call.sp() + 0x40));
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>(call.sp() + 0x3c));
        if (taken)
            goto afterKillWeapon;
    }
    if (call.reg64(v0) == 0)
    {
        call.move(a0, s4);
        goto L_1b6bb8;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(s3, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a2, s2);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a0));
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 0x8, call.reg(s3));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a3, 0);
    if (call.reg64(v0) == 0)
        goto L_1b6b34;
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
L_1b6b34:
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.move(a1, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x8));
    call.leave(t0, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, call.sp() + 0x50);
    call.leave(a1, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle))
        return;
afterIsInteractiveAVehicle:
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x50));
        if (taken)
            goto afterVehicleInitJump;
    }
    call.leave(v1, 0x2d00);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(s0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.move(a0, s0);
    if (call.reg64(v1) != call.reg64(s3))
        goto L_1b6b94;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
        return;
afterMathfCopyVector:
    call.move(a0, s0);
L_1b6b94:
    call.leave(a1, 3);
    if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump))
        return;
afterVehicleInitJump:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s4);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
        return;
afterCreateWeaponFx:
    goto afterCreateWeaponFx2;
L_1b6bb8:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx2))
        return;
afterCreateWeaponFx2:
    call.move(a0, s1);
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon))
        return;
afterKillWeapon:
    call.close64(0xc0, {{ra, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    return;
}
TMB_RESUMES(0x1b69d8, 0x1b6a28u, 0x1b6ac4u, 0x1b6adcu, 0x1b6afcu, 0x1b6b24u, 0x1b6b48u, 0x1b6b58u, 0x1b6b90u, 0x1b6b9cu, 0x1b6bb0u, 0x1b6bc8u, 0x1b6bd0u);
TMB_WAITS(0x1b69d8);

// Weapon *Weapons::CreateStaticWeapon(int type, Vehicle *owner, Vehicle *target, _fvector *pos, _fvector *rot,
// int flags): a free weapon slot (a loop with a checkpoint) set up: the type, owner, target and flags (+0, +4, +0xc,
// +0x14, +0x18, +0x1c ...), the position and angles copied (mathfCopyVector), the matrix (mathfRotMatrixRPH), the
// velocity vectors cleared (mathfSetFVector), InitWeapon, then the sound (activateWeaponSound, the tail jump).
TMB_ROUTINE(0x1b7590, "CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19,
        s4 = 20, s5 = 21, s6 = 22, s7 = 23, ra = 31
    };
    enum : uint32_t
    {
        kActivateWeaponSound = 0x17d0b8, kInitWeapon = 0x1b77d0, kMathfCopyVector = 0x1daf88,
        kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kLoop1 = 0x1b75f8,
        kAfterMathfCopyVector = 0x1b7698, kAfterMathfCopyVector2 = 0x1b76a4, kAfterMathfCopyVector3 = 0x1b76b4,
        kAfterMathfRotMatrixRPH = 0x1b76c4, kAfterMathfSetFVector = 0x1b76e0, kAfterMathfSetFVector2 = 0x1b76f4,
        kAfterMathfSetFVector3 = 0x1b7708, kAfterInitWeapon = 0x1b7734
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kLoop1:
        goto loop1;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterMathfCopyVector3:
        goto afterMathfCopyVector3;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterInitWeapon:
        goto afterInitWeapon;
    default:
        break;
    }
    call.open64(0xa0, {{s4, 0x40}, {s7, 0x70}, {s3, 0x30}, {s2, 0x20}, {s0, 0x0}, {ra, 0x80}, {s6, 0x60}, {s5, 0x50},
                       {s1, 0x10}});
    call.move(s4, a1);
    call.move(s7, t1);
    call.move(s3, a2);
    call.move(s2, t0);
    call.leave(s0, 0);
    call.leave(v0, call.reg64(s4) < 0x24ull);
    call.write<uint32_t>(call.sp() + 0x90, f[20]);
    if (call.reg64(v0) == 0)
        goto L_1b77a0;
    call.leave(v1, call.reg(s4) << 2);
    call.leave(v0, call.reg(s3) + 0x2238);
    f[20] = 0;
    call.leave(a2, call.reg(v0) + call.reg(v1));
    call.leave(s1, 0);
    call.leave(s5, 1);
    call.leave(s6, 0xffffffffu);
    call.leave(v0, 0x1c0);
loop1:
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
    call.leave(v1, call.reg(a0) + call.reg(a1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xa0));
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, call.reg(s1) + 0x1);
        goto L_1b7714;
    }
    call.leave(v0, call.reg(a1) + 0xa0);
    call.leave(s0, call.reg(a0) + call.reg(v0));
    call.write<uint32_t>(call.reg(s0), call.reg(s5));
    call.write<uint32_t>(call.reg(s0) + 0x4, 0);
    call.write<uint32_t>(call.reg(s0) + 0x110, call.reg(s3));
    if (call.reg64(a3) == 0)
        goto L_1b762c;
    call.write<uint32_t>(call.reg(s0) + 0x114, call.reg(a3));
    goto L_1b7630;
L_1b762c:
    call.write<uint32_t>(call.reg(s0) + 0x114, 0);
L_1b7630:
    call.write<uint32_t>(call.reg(s0) + 0x118, 0);
    call.write<uint32_t>(call.reg(s0) + 0xc, 0);
    call.write<uint32_t>(call.reg(s0) + 0x14, call.reg(s4));
    if (call.reg64(s3) == 0)
        goto L_1b764c;
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(v0));
    goto L_1b7650;
L_1b764c:
    call.write<uint32_t>(call.reg(s0) + 0x18, 0);
L_1b7650:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(v0, 0xf);
    call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
    call.move(a1, s2);
    call.write<uint32_t>(call.reg(s0) + 0x20, 0);
    call.leave(a0, call.reg(a0) + 0x10);
    call.write<uint32_t>(call.reg(s0) + 0x54, 0);
    call.write<uint32_t>(call.reg(s0) + 0x2c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x38, 0);
    call.write<uint32_t>(call.reg(s0) + 0x3c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x40, 0);
    call.write<uint32_t>(call.reg(s0) + 0x64, 0);
    call.write<uint32_t>(call.reg(s0) + 0x68, 0);
    call.write<uint32_t>(call.reg(s0) + 0x6c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x28, 0);
    call.write<uint32_t>(call.reg(s0) + 0x30, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x44, call.reg(t2));
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
        return;
afterMathfCopyVector:
    call.move(a1, s2);
    call.leave(a0, call.reg(s0) + 0x80);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2))
        return;
afterMathfCopyVector2:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, s7);
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3))
        return;
afterMathfCopyVector3:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH))
        return;
afterMathfRotMatrixRPH:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(s0) + 0x90);
    f[12] = f[20];
    f[13] = f[20];
    call.write<uint8_t>(call.reg(v0) + 0xc, call.reg(s5));
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
        return;
afterMathfSetFVector:
    call.leave(a0, call.reg(s0) + 0xa0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2))
        return;
afterMathfSetFVector2:
    f[12] = f[20];
    call.leave(a0, call.reg(s0) + 0xb0);
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3))
        return;
afterMathfSetFVector3:
    call.write<uint32_t>(call.reg(s0) + 0x138, call.reg(s6));
    call.write<uint32_t>(call.reg(s0) + 0x134, call.reg(s6));
    goto L_1b7720;
L_1b7714:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 100);
    {
        const bool taken = call.reg64(v0) != 0;
        call.leave(v0, 0x1c0);
        if (taken)
        {
            if (call.checkpoint(32, kLoop1))
                return;
            goto loop1;
        }
    }
L_1b7720:
    call.leave(v0, 0x64);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    if (call.reg64(s1) == call.reg64(v0))
        goto L_1b77a4;
    call.move(a0, s0);
    if (call.callGuest(8, kInitWeapon, kAfterInitWeapon))
        return;
afterInitWeapon:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x60);
    call.leave(v0, 0xffffffffu);
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.write<uint32_t>(call.reg(s0) + 0x4c, call.reg(v0));
    if (!bozo::fcond(ctx))
        goto L_1b7758;
    call.write<uint32_t>(call.reg(s0) + 0xc, 0);
L_1b7758:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(s0) + 0x13c);
    call.move(a1, s3);
    call.move(a3, s4);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    call.leave(a2, call.reg(a2) + 0x10);
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x70));
    call.move(t0, a0);
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x90);
    call.close64(0xa0, {});
    call.jumpGuest(kActivateWeaponSound);
    return;
L_1b77a0:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
L_1b77a4:
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x90);
    call.close64(0xa0, {});
    return;
}
TMB_RESUMES(0x1b7590, 0x1b75f8u, 0x1b7698u, 0x1b76a4u, 0x1b76b4u, 0x1b76c4u, 0x1b76e0u, 0x1b76f4u, 0x1b7708u, 0x1b7734u);
TMB_WAITS(0x1b7590);

// void Weapon::MachineGunHD(void): the bullet's hit: hdPntTest along its way; a hit not ignored (CheckIgnoreHit)
// dispatches a hit (initTakeHitInfo, mathfSubVector, DispatchHit twice), the impact effects (particleCreateFx,
// playMachineGunExplosion), the spark particle aimed by the surface normal (particleGetParticle, mathfSubVector,
// mathfDotProduct, mathfScaleVector, mathfNormalize, mathfMatrixFromNormal, mathfCopyVector; the game's +0x2d20..
// +0x2d84 slots); then KillWeapon. s6 this.
TMB_ROUTINE(0x1b4930, "MachineGunHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
        s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kPlayMachineGunExplosion = 0x17e768,
        kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kHdPntTest = 0x1c4e20, kMathfDotProduct = 0x1da710,
        kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60,
        kMathfCopyVector = 0x1daf88, kMathfMatrixFromNormal = 0x1dbef0, kParticleCreateFx = 0x1e6610,
        kParticleGetParticle = 0x1e7088, kAfterHdPntTest = 0x1b4980, kAfterCheckIgnoreHit = 0x1b498c,
        kAfterInitTakeHitInfo = 0x1b49a8, kAfterMathfSubVector = 0x1b49d0, kAfterDispatchHit = 0x1b49f0,
        kAfterDispatchHit2 = 0x1b4a0c, kAfterParticleCreateFx = 0x1b4a38, kAfterPlayMachineGunExplosion = 0x1b4a60,
        kAfterParticleCreateFx2 = 0x1b4a84, kAfterParticleGetParticle = 0x1b4a8c, kAfterMathfSubVector2 = 0x1b4ab0,
        kAfterMathfDotProduct = 0x1b4ac4, kAfterMathfScaleVector = 0x1b4ad8, kAfterMathfSubVector3 = 0x1b4aec,
        kAfterMathfNormalize = 0x1b4af8, kAfterMathfMatrixFromNormal = 0x1b4b04, kAfterMathfCopyVector = 0x1b4b40,
        kAfterKillWeapon = 0x1b4b50
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterHdPntTest:
        goto afterHdPntTest;
    case kAfterCheckIgnoreHit:
        goto afterCheckIgnoreHit;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kAfterDispatchHit2:
        goto afterDispatchHit2;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterPlayMachineGunExplosion:
        goto afterPlayMachineGunExplosion;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterParticleGetParticle:
        goto afterParticleGetParticle;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfDotProduct:
        goto afterMathfDotProduct;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfMatrixFromNormal:
        goto afterMathfMatrixFromNormal;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterKillWeapon:
        goto afterKillWeapon;
    default:
        break;
    }
    call.open64(0x110, {{s7, 0xf0}, {s6, 0xe0}, {s1, 0x90}, {s0, 0x80}, {ra, 0x100}, {s5, 0xd0}, {s4, 0xc0},
                        {s3, 0xb0}, {s2, 0xa0}});
    call.leave(s7, call.sp() + 0x10);
    call.move(s6, a0);
    call.move(a2, s7);
    call.leave(s0, call.reg(s6) + 0x80);
    call.move(a1, s0);
    call.move(s1, s7);
    call.leave(a0, call.read<uint32_t>(call.reg(s6) + 0x130));
    call.leave(a3, call.read<uint32_t>(call.reg(s6) + 0x44));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kHdPntTest, kAfterHdPntTest))
        return;
afterHdPntTest:
    call.move(a0, s6);
    call.move(a1, s7);
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit))
        return;
afterCheckIgnoreHit:
    call.leave(v0, call.read<int8_t>(call.sp() + 0x40));
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>(call.sp() + 0x3c));
        if (taken)
            goto afterKillWeapon;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s6) + 0x110));
        goto L_1b4a10;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    call.leave(a0, call.read<uint32_t>(call.reg(s6) + 0x14));
    call.leave(v1, 1);
    call.leave(a1, call.read<uint32_t>(call.reg(s6) + 0x130));
    call.move(a2, s0);
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a0));
    call.move(a0, sp);
    call.write<uint32_t>(call.reg(v0) + 0x8, call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x10);
    call.write<uint32_t>(call.reg(v0), call.reg(s7));
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.leave(v0, call.read<uint32_t>(call.reg(s6) + 0x110));
    call.move(a1, sp);
    if (call.reg64(v0) == 0)
        goto L_1b49f8;
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 0x8));
    call.leave(t0, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    call.leave(v0, call.read<uint32_t>(call.reg(s6) + 0x110));
    goto L_1b4a10;
L_1b49f8:
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 0x8));
    call.leave(a3, 0);
    call.leave(t0, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2))
        return;
afterDispatchHit2:
    call.leave(v0, call.read<uint32_t>(call.reg(s6) + 0x110));
L_1b4a10:
    if (call.reg64(v0) == 0)
        goto L_1b4a68;
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x2234));
    call.leave(a1, 0x19);
    if (call.reg64(v0) == 0)
        goto L_1b4a68;
    f[12] = call.read<uint32_t>(0x4fa4d8); // 0.2f
    call.move(a0, s1);
    f[13] = 0;
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx))
        return;
afterParticleCreateFx:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.leave(a1, call.read<uint32_t>(call.reg(s6) + 0x130));
    call.leave64(v0, call.reg64(v0) | 0x37b0ull);
    call.leave(a2, call.read<int8_t>(call.sp() + 0x43));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a3, call.read<uint16_t>(call.sp() + 0x3c));
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(t0, call.read<uint16_t>(call.sp() + 0x3e));
    if (call.callGuest(8, kPlayMachineGunExplosion, kAfterPlayMachineGunExplosion))
        return;
afterPlayMachineGunExplosion:
    goto L_1b4b48;
L_1b4a68:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s1);
    f[13] = 0;
    call.leave(a1, 0x1c);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2))
        return;
afterParticleCreateFx2:
    call.move(a0, v0);
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle))
        return;
afterParticleGetParticle:
    call.move(s5, v0);
    call.leave(s2, call.sp() + 0x50);
    if (call.reg64(s5) == 0)
        goto L_1b4b48;
    call.leave(a1, call.read<uint32_t>(call.reg(s6) + 0x130));
    call.move(a2, s0);
    call.move(a0, s2);
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(s4, call.reg(s5) + 0x2d10);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
        return;
afterMathfSubVector2:
    call.leave(s3, call.reg(s5) + 0x2cf0);
    call.leave(s0, call.sp() + 0x20);
    call.move(a0, s2);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct))
        return;
afterMathfDotProduct:
    f[12] = bozo::fadd(ctx, f[0], f[0]);
    call.leave(s1, call.sp() + 0x60);
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector))
        return;
afterMathfScaleVector:
    call.leave(s0, call.sp() + 0x70);
    call.move(a1, s2);
    call.move(a2, s1);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3))
        return;
afterMathfSubVector3:
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize))
        return;
afterMathfNormalize:
    call.move(a1, s0);
    call.move(a0, s4);
    if (call.callGuest(8, kMathfMatrixFromNormal, kAfterMathfMatrixFromNormal))
        return;
afterMathfMatrixFromNormal:
    f[3] = call.read<uint32_t>(call.reg(s5) + 0x2d20);
    call.move(a1, s7);
    f[2] = call.read<uint32_t>(call.reg(s5) + 0x2d30);
    call.move(a0, s3);
    call.write<uint32_t>(call.reg(s5) + 0x2d30, f[3]);
    f[3] = call.read<uint32_t>(call.reg(s5) + 0x2d24);
    f[1] = call.read<uint32_t>(call.reg(s5) + 0x2d34);
    call.write<uint32_t>(call.reg(s5) + 0x2d34, f[3]);
    f[3] = call.read<uint32_t>(call.reg(s5) + 0x2d28);
    f[0] = call.read<uint32_t>(call.reg(s5) + 0x2d38);
    call.write<uint32_t>(call.reg(s5) + 0x2d20, f[2]);
    call.write<uint32_t>(call.reg(s5) + 0x2d24, f[1]);
    call.write<uint32_t>(call.reg(s5) + 0x2d28, f[0]);
    call.write<uint32_t>(call.reg(s5) + 0x2d38, f[3]);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
        return;
afterMathfCopyVector:
    call.write<uint32_t>(call.reg(s5) + 0x2d84, call.reg(s4));
    call.write<uint32_t>(call.reg(s5) + 0x2d80, call.reg(s3));
L_1b4b48:
    call.move(a0, s6);
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon))
        return;
afterKillWeapon:
    call.close64(0x110, {{ra, 0x100}, {s7, 0xf0}, {s6, 0xe0}, {s5, 0xd0}, {s4, 0xc0}, {s3, 0xb0}, {s2, 0xa0},
                         {s1, 0x90}, {s0, 0x80}});
    return;
}
TMB_RESUMES(0x1b4930, 0x1b4980u, 0x1b498cu, 0x1b49a8u, 0x1b49d0u, 0x1b49f0u, 0x1b4a0cu, 0x1b4a38u, 0x1b4a60u, 0x1b4a84u, 0x1b4a8cu, 0x1b4ab0u, 0x1b4ac4u, 0x1b4ad8u, 0x1b4aecu, 0x1b4af8u, 0x1b4b04u, 0x1b4b40u, 0x1b4b50u);
TMB_WAITS(0x1b4930);

// void Weapon::SpikeHD(void): the spike's hit: hdPntSphereTest; a hit not ignored (CheckIgnoreHit): on the
// ground (mathfSetFVector twice) or a vehicle (isInteractiveAVehicle, mathfCopyVector; the vehicle's +0x2508 count) a
// hit dispatched (initTakeHitInfo, mathfSubVector, DispatchHit), then CreateWeaponFx and KillWeapon. s1 this.
TMB_ROUTINE(0x1b6388, "SpikeHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98,
        kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdPntSphereTest = 0x1c4e70,
        kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008,
        kAfterHdPntSphereTest = 0x1b63dc, kAfterCheckIgnoreHit = 0x1b63e8, kAfterMathfSetFVector = 0x1b6418,
        kAfterMathfSetFVector2 = 0x1b642c, kAfterCreateWeaponFx = 0x1b6444, kAfterKillWeapon = 0x1b644c,
        kAfterIsInteractiveAVehicle = 0x1b6470, kAfterMathfCopyVector = 0x1b64a8, kAfterInitTakeHitInfo = 0x1b64c0,
        kAfterMathfSubVector = 0x1b64ec, kAfterDispatchHit = 0x1b6518, kAfterCreateWeaponFx2 = 0x1b652c,
        kAfterKillWeapon2 = 0x1b6544, kAfterInitTakeHitInfo2 = 0x1b6554, kAfterMathfSubVector2 = 0x1b6580,
        kAfterDispatchHit2 = 0x1b659c, kAfterCreateWeaponFx3 = 0x1b65b0, kAfterKillWeapon3 = 0x1b65b8
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterHdPntSphereTest:
        goto afterHdPntSphereTest;
    case kAfterCheckIgnoreHit:
        goto afterCheckIgnoreHit;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterCreateWeaponFx:
        goto afterCreateWeaponFx;
    case kAfterKillWeapon:
        goto afterKillWeapon;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kAfterCreateWeaponFx2:
        goto afterCreateWeaponFx2;
    case kAfterKillWeapon2:
        goto afterKillWeapon2;
    case kAfterInitTakeHitInfo2:
        goto afterInitTakeHitInfo2;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterDispatchHit2:
        goto afterDispatchHit2;
    case kAfterCreateWeaponFx3:
        goto afterCreateWeaponFx3;
    case kAfterKillWeapon3:
        goto afterKillWeapon3;
    default:
        break;
    }
    call.open64(0xd0, {{s4, 0xa0}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xb0}, {s3, 0x90}});
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.leave(s4, call.reg(v1) + call.reg(v0));
    call.move(s1, a0);
    call.leave(s0, call.sp() + 0x10);
    call.leave(s2, call.reg(s1) + 0x80);
    call.write<uint32_t>(call.sp() + 0xc0, f[20]);
    call.move(a1, s2);
    call.move(a2, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x44));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest))
        return;
afterHdPntSphereTest:
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit))
        return;
afterCheckIgnoreHit:
    call.leave(v0, call.read<int8_t>(call.sp() + 0x40));
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>(call.sp() + 0x3c));
        if (taken)
            goto afterKillWeapon3;
    }
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
        goto L_1b6454;
    }
    f[20] = 0;
    call.leave(a0, call.reg(s1) + 0x90);
    call.write<uint32_t>(call.reg(s1) + 0xc, 0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
        return;
afterMathfSetFVector:
    call.leave(a0, call.reg(s1) + 0xa0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2))
        return;
afterMathfSetFVector2:
    call.write<uint32_t>(call.reg(s1) + 0x70, f[20]);
    call.move(a0, s4);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
        return;
afterCreateWeaponFx:
    call.move(a0, s1);
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon))
        return;
afterKillWeapon:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto L_1b65bc;
L_1b6454:
    call.leave(s3, 1);
    call.leave(a2, call.sp() + 0x50);
    if (call.reg64(v0) == call.reg64(s3))
        goto afterKillWeapon3;
    call.write<uint32_t>(call.reg(s1) + 0x20, call.reg(s3));
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a1, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle))
        return;
afterIsInteractiveAVehicle:
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x50));
        if (taken)
            goto L_1b654c;
    }
    call.leave(v1, 0x2d00);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x580));
    call.write<uint32_t>(call.reg(s1) + 0x114, call.reg(a0));
    if (call.reg64(v1) != call.reg64(s3))
        goto afterMathfCopyVector;
    call.leave(a1, call.read<uint32_t>(call.reg(a0) + 0x2018));
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
        return;
afterMathfCopyVector:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2508));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    if (call.reg64(v1) != 0)
        goto L_1b65bc;
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    call.move(s0, v0);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a2, s2);
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(s0) + 0x8, call.reg(s3));
    call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(s0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(v1, 2);
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x2280));
    if (call.reg64(v0) == call.reg64(v1))
        call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(s3));
    call.leave(a3, call.read<uint32_t>(call.reg(a0) + 0x20b0));
    call.move(a1, sp);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x8));
    call.leave(t0, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s4);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx2))
        return;
afterCreateWeaponFx2:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.move(a0, s1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2508));
    call.leave(v0, call.reg(v0) + 0x1);
    call.write<uint32_t>(call.reg(v1) + 0x2508, call.reg(v0));
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon2))
        return;
afterKillWeapon2:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto L_1b65bc;
L_1b654c:
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo2))
        return;
afterInitTakeHitInfo2:
    call.move(s0, v0);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a2, s2);
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(s0) + 0x8, call.reg(s3));
    call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(s0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
        return;
afterMathfSubVector2:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.move(a1, sp);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x8));
    call.leave(t0, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2))
        return;
afterDispatchHit2:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s4);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx3))
        return;
afterCreateWeaponFx3:
    call.move(a0, s1);
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon3))
        return;
afterKillWeapon3:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
L_1b65bc:
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x60));
    f[20] = call.read<uint32_t>(call.sp() + 0xc0);
    call.close64(0xd0, {});
    return;
}
TMB_RESUMES(0x1b6388, 0x1b63dcu, 0x1b63e8u, 0x1b6418u, 0x1b642cu, 0x1b6444u, 0x1b644cu, 0x1b6470u, 0x1b64a8u, 0x1b64c0u, 0x1b64ecu, 0x1b6518u, 0x1b652cu, 0x1b6544u, 0x1b6554u, 0x1b6580u, 0x1b659cu, 0x1b65b0u, 0x1b65b8u);
TMB_WAITS(0x1b6388);

// void Weapon::UpdateErraticity(void): random values (mathfRand, mathfRandf) into +0x54..+0x60 and +0x148, the distance to the target (mathfManhatDist), and the angles +0x2c, +0x30,
// +0xa0, +0xa8 eased toward them (smoothEasyIn, smoothEasyInAngle). s0 this.
TMB_ROUTINE(0x1b2350, "UpdateErraticity__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kMathfManhatDist = 0x1dbb28, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kSmoothEasyIn = 0x1ee1c8,
        kSmoothEasyInAngle = 0x1ee258, kAfterMathfRand = 0x1b2394, kAfterMathfRand2 = 0x1b23b8,
        kAfterMathfRandf = 0x1b23e0, kAfterMathfRandf2 = 0x1b2408, kAfterMathfRand3 = 0x1b241c,
        kAfterMathfRandf3 = 0x1b2444, kAfterMathfRandf4 = 0x1b246c, kAfterMathfManhatDist = 0x1b248c,
        kAfterMathfManhatDist2 = 0x1b24a4, kAfterSmoothEasyIn = 0x1b24e4, kAfterSmoothEasyIn2 = 0x1b2510,
        kAfterSmoothEasyInAngle = 0x1b2544, kAfterSmoothEasyInAngle2 = 0x1b2578, kAfterSmoothEasyInAngle3 = 0x1b2594
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterMathfRand2:
        goto afterMathfRand2;
    case kAfterMathfRandf:
        goto afterMathfRandf;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRand3:
        goto afterMathfRand3;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterMathfManhatDist:
        goto afterMathfManhatDist;
    case kAfterMathfManhatDist2:
        goto afterMathfManhatDist2;
    case kAfterSmoothEasyIn:
        goto afterSmoothEasyIn;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterSmoothEasyInAngle:
        goto afterSmoothEasyInAngle;
    case kAfterSmoothEasyInAngle2:
        goto afterSmoothEasyInAngle2;
    case kAfterSmoothEasyInAngle3:
        goto afterSmoothEasyInAngle3;
    default:
        break;
    }
    call.open64(0x40, {{s0, 0x0}, {ra, 0x10}});
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x30, f[22]);
    call.write<uint32_t>(call.sp() + 0x28, f[21]);
    call.write<uint32_t>(call.sp() + 0x20, f[20]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2c));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x30));
    call.leave(v0, call.reg(v0) + 0x1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    call.write<uint32_t>(call.reg(s0) + 0x2c, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto L_1b2474;
    call.write<uint32_t>(call.reg(s0) + 0x2c, 0);
    call.leave(a0, 6);
    call.leave(a1, 0x1e);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand))
        return;
afterMathfRand:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(v1, 0x15);
    call.write<uint32_t>(call.reg(s0) + 0x30, call.reg(v0));
    if (call.reg64(a0) != call.reg64(v1))
        goto L_1b23ac;
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s0) + 0x148, call.reg(v0));
L_1b23ac:
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand2))
        return;
afterMathfRand2:
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x54);
    if (call.reg64(v0) == 0)
        goto L_1b23e8;
    f[0] = call.read<uint32_t>(0x4fa350); // 3.141593f
    call.leave(at, 0x43340000); // 180.0f
    f[1] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[13], f[0]);
    f[12] = 0;
    f[13] = bozo::fdiv(ctx, f[13], f[1]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf))
        return;
afterMathfRandf:
    call.write<uint32_t>(call.reg(s0) + 0x58, f[0]);
    goto L_1b2410;
L_1b23e8:
    f[0] = call.read<uint32_t>(0x4fa354); // 3.141593f
    call.leave(at, 0x43340000); // 180.0f
    f[1] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[13], f[0]);
    f[12] = 0;
    f[13] = bozo::fdiv(ctx, f[13], f[1]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2))
        return;
afterMathfRandf2:
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.reg(s0) + 0x58, f[0]);
L_1b2410:
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand3))
        return;
afterMathfRand3:
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x54);
    if (call.reg64(v0) == 0)
        goto L_1b244c;
    f[0] = call.read<uint32_t>(0x4fa358); // 3.141593f
    call.leave(at, 0x43340000); // 180.0f
    f[1] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[13], f[0]);
    f[12] = 0;
    f[13] = bozo::fdiv(ctx, f[13], f[1]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3))
        return;
afterMathfRandf3:
    call.write<uint32_t>(call.reg(s0) + 0x5c, f[0]);
    goto L_1b2474;
L_1b244c:
    f[0] = call.read<uint32_t>(0x4fa35c); // 3.141593f
    call.leave(at, 0x43340000); // 180.0f
    f[1] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[13], f[0]);
    f[12] = 0;
    f[13] = bozo::fdiv(ctx, f[13], f[1]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4))
        return;
afterMathfRandf4:
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.reg(s0) + 0x5c, f[0]);
L_1b2474:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x114));
    {
        const bool taken = call.reg64(a1) == 0;
        call.leave(a1, call.reg(a1) + 0x1d0);
        if (taken)
            goto L_1b2494;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist))
        return;
afterMathfManhatDist:
    f[1] = f[0];
    goto L_1b24a8;
L_1b2494:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x118));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist2))
        return;
afterMathfManhatDist2:
    f[1] = f[0];
L_1b24a8:
    call.leave(at, 0x43fa0000); // 500.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x30));
    if (!bozo::fcond(ctx))
        goto L_1b2518;
    f[20] = call.read<uint32_t>(0x4fa360); // 0.08f
    f[21] = call.read<uint32_t>(0x4fa364); // 0.001f
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[14] = f[20];
    f[13] = 0;
    f[15] = f[21];
    call.write<uint32_t>(call.reg(s0) + 0x2c, call.reg(v0));
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn))
        return;
afterSmoothEasyIn:
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(v0, f[1]);
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[13] = call.read<uint32_t>(0x4fa368); // 0.1f
    f[14] = f[20];
    f[15] = f[21];
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x54, f[0]);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2))
        return;
afterSmoothEasyIn2:
    call.write<uint32_t>(call.reg(s0) + 0x60, f[0]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x30));
L_1b2518:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2c));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xa0);
    if (call.reg64(v1) == 0)
        goto L_1b255c;
    f[20] = call.read<uint32_t>(0x4fa36c); // 0.1f
    f[21] = call.read<uint32_t>(0x4fa370); // 0.0001f
    f[14] = f[20];
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x5c);
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle))
        return;
afterSmoothEasyInAngle:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xa8);
    f[14] = f[20];
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x58);
    f[15] = f[21];
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[0]);
    goto L_1b258c;
L_1b255c:
    f[20] = 0;
    f[21] = call.read<uint32_t>(0x4fa374); // 0.1f
    f[22] = call.read<uint32_t>(0x4fa378); // 0.0001f
    f[13] = f[20];
    f[14] = f[21];
    f[15] = f[22];
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle2))
        return;
afterSmoothEasyInAngle2:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xa8);
    f[13] = f[20];
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[0]);
    f[14] = f[21];
    f[15] = f[22];
L_1b258c:
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle3))
        return;
afterSmoothEasyInAngle3:
    call.write<uint32_t>(call.reg(s0) + 0xa8, f[0]);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x30);
    f[21] = call.read<uint32_t>(call.sp() + 0x28);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.close64(0x40, {});
    return;
}
TMB_RESUMES(0x1b2350, 0x1b2394u, 0x1b23b8u, 0x1b23e0u, 0x1b2408u, 0x1b241cu, 0x1b2444u, 0x1b246cu, 0x1b248cu, 0x1b24a4u, 0x1b24e4u, 0x1b2510u, 0x1b2544u, 0x1b2578u, 0x1b2594u);

// void Weapon::HalHD(void): the HAL's hit: hdPntSphereTest; a hit not ignored (CheckIgnoreHit): on a vehicle the
// weapon's matrix and vectors set (mathfRotMatrixPH, mathfSetFVector; an animation paused / started: animationGetHandle,
// animationPause, animationStart; +0x3c, +0x70, +0x94, +0xa0..+0xa8, +0xc0, +0xc8, +0x114 set), else a hit dispatched
// (initTakeHitInfo, mathfSubVector, DispatchHit); then CreateWeaponFx and KillWeapon. s1 this.
TMB_ROUTINE(0x1b65e0, "HalHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29,
        ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98,
        kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510,
        kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationPause = 0x1be190,
        kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kMathfRotMatrixPH = 0x1db180,
        kMathfSetFVector = 0x1dc008, kAfterHdPntSphereTest = 0x1b662c, kAfterCheckIgnoreHit = 0x1b6638,
        kAfterIsInteractiveAVehicle = 0x1b6658, kAfterMathfRotMatrixPH = 0x1b66c4, kAfterMathfSetFVector = 0x1b6718,
        kAfterAnimationGetHandle = 0x1b6734, kAfterAnimationPause = 0x1b673c, kAfterAnimationGetHandle2 = 0x1b6754,
        kAfterAnimationStart = 0x1b6760, kAfterInitTakeHitInfo = 0x1b6798, kAfterMathfSubVector = 0x1b67c8,
        kAfterDispatchHit = 0x1b67e4, kAfterCreateWeaponFx = 0x1b67f8, kAfterKillWeapon = 0x1b6800,
        kAfterCreateWeaponFx2 = 0x1b681c, kAfterKillWeapon2 = 0x1b6824
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterHdPntSphereTest:
        goto afterHdPntSphereTest;
    case kAfterCheckIgnoreHit:
        goto afterCheckIgnoreHit;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterMathfRotMatrixPH:
        goto afterMathfRotMatrixPH;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterAnimationGetHandle:
        goto afterAnimationGetHandle;
    case kAfterAnimationPause:
        goto afterAnimationPause;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationStart:
        goto afterAnimationStart;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kAfterCreateWeaponFx:
        goto afterCreateWeaponFx;
    case kAfterKillWeapon:
        goto afterKillWeapon;
    case kAfterCreateWeaponFx2:
        goto afterCreateWeaponFx2;
    case kAfterKillWeapon2:
        goto afterKillWeapon2;
    default:
        break;
    }
    call.open64(0xc0, {{s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}, {ra, 0xb0}});
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.leave(s3, call.reg(v1) + call.reg(v0));
    call.move(s1, a0);
    call.leave(s0, call.sp() + 0x10);
    call.leave(s2, call.reg(s1) + 0x80);
    call.move(a2, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.move(a1, s2);
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x44));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest))
        return;
afterHdPntSphereTest:
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit))
        return;
afterCheckIgnoreHit:
    call.leave(v0, call.read<int8_t>(call.sp() + 0x40));
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>(call.sp() + 0x3c));
        if (taken)
            goto afterKillWeapon2;
    }
    call.leave(a2, call.sp() + 0x60);
    if (call.reg64(v0) == 0)
        goto L_1b6808;
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.move(a1, v0);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle))
        return;
afterIsInteractiveAVehicle:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x60));
    if (call.reg64(v0) == 0)
        goto L_1b678c;
    call.leave(v0, 0x2d00);
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(a0, 3);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(v1, call.reg(a1) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x580));
    if (call.reg64(v0) != call.reg64(a0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
        goto L_1b6688;
    }
    call.move(a0, a1);
    goto L_1b6790;
L_1b6688:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    if (call.reg64(v0) != 0)
        goto L_1b6828;
    call.write<uint32_t>(call.reg(s1) + 0x114, call.reg(v1));
    call.leave(v0, call.read<int8_t>(call.reg(v1) + 0x484));
    call.leave(a1, call.reg(s1) + 0xc0);
    if (call.reg64(v0) == 0)
        goto L_1b66ec;
    f[0] = call.read<uint32_t>(call.reg(s1) + 0xc8);
    call.leave(a0, call.reg(s1) + 0xd0);
    f[1] = call.read<uint32_t>(0x4fa4fc); // 0.2617994f
    call.write<uint32_t>(call.reg(s1) + 0x20, 0);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s1) + 0x114, 0);
    call.write<uint32_t>(call.reg(s1) + 0xc0, f[1]);
    call.write<uint32_t>(call.reg(s1) + 0xc8, f[0]);
    if (call.callGuest(8, kMathfRotMatrixPH, kAfterMathfRotMatrixPH))
        return;
afterMathfRotMatrixPH:
    f[0] = call.read<uint32_t>(0x4fa500); // -0.1745329f
    f[1] = call.read<uint32_t>(0x4fa504); // 0.6111111f
    call.leave(at, 0x41c80000); // 25.0f
    f[2] = call.reg(at);
    call.write<uint32_t>(call.reg(s1) + 0xa8, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x94, f[1]);
    call.write<uint32_t>(call.reg(s1) + 0x70, f[2]);
    call.write<uint32_t>(call.reg(s1) + 0xa0, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0xa4, f[0]);
    goto afterKillWeapon2;
L_1b66ec:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(v0, 1);
    f[12] = 0;
    call.leave(v1, 0x64);
    call.write<uint32_t>(call.reg(s1) + 0x20, call.reg(v0));
    call.write<uint32_t>(call.reg(s1) + 0x4, 0);
    f[13] = f[12];
    call.write<uint32_t>(call.reg(a0) + 0x23c0, call.reg(v1));
    f[14] = f[12];
    call.leave(a0, call.reg(s1) + 0x90);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
        return;
afterMathfSetFVector:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(s0, call.sp() + 0x50);
    call.move(a0, s0);
    call.leave(a1, 0xfab);
    call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x20a4));
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle))
        return;
afterAnimationGetHandle:
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause))
        return;
afterAnimationPause:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.move(a0, s0);
    call.leave(a1, 0xfab);
    call.leave(a3, 1);
    call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x20a4));
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2))
        return;
afterAnimationGetHandle2:
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart))
        return;
afterAnimationStart:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
    f[1] = call.read<uint32_t>(call.reg(s1) + 0xc0);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[2] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s1) + 0x3c, 0);
    call.write<uint32_t>(call.reg(v0) + 0x60, f[0]);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0xc8);
    f[2] = bozo::fsub(ctx, f[2], f[1]);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[2]);
    goto afterKillWeapon2;
L_1b678c:
    call.leave(a0, call.read<uint32_t>(sym::game));
L_1b6790:
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a3, v0);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(a3) + 0x10, call.reg(a0));
    call.move(a2, s2);
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(a3) + 0x8, call.reg(v0));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(a3), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.move(a1, sp);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x8));
    call.leave(t0, call.read<uint16_t>(call.sp() + 0x3c));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s3);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
        return;
afterCreateWeaponFx:
    call.move(a0, s1);
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon))
        return;
afterKillWeapon:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto L_1b6828;
L_1b6808:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s3);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx2))
        return;
afterCreateWeaponFx2:
    call.move(a0, s1);
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon2))
        return;
afterKillWeapon2:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
L_1b6828:
    call.close64(0xc0, {{s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    return;
}
TMB_RESUMES(0x1b65e0, 0x1b662cu, 0x1b6638u, 0x1b6658u, 0x1b66c4u, 0x1b6718u, 0x1b6734u, 0x1b673cu, 0x1b6754u, 0x1b6760u, 0x1b6798u, 0x1b67c8u, 0x1b67e4u, 0x1b67f8u, 0x1b6800u, 0x1b681cu, 0x1b6824u);
TMB_WAITS(0x1b65e0);

// void Weapon::KillWeapon(void): ends the weapon: by its type (+0x14) the reticle cleared (ClearGasCanReticle,
// ClearSatelliteReticle, ClearWreckingBallReticle), the launcher's animation (StartAnimation, animationStartReverse,
// animationGetHandle, animationSetToFrame), the counts (DecrementWeaponCount), the sounds
// (terminateSkillIncomingSound, terminateProjectileSound), its effects (particleKillFx) and light (plightDestroy);
// +0, +0x134, +0x138, +0x194 written. s1 this.
TMB_ROUTINE(0x1b9550, "KillWeapon__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kStartAnimation = 0x14c1f8, kDecrementWeaponCount = 0x1515a8, kTerminateProjectileSound = 0x170ac8,
        kTerminateSkillIncomingSound = 0x17bca8, kClearGasCanReticle = 0x1baa08, kClearSatelliteReticle = 0x1bab00,
        kClearWreckingBallReticle = 0x1bac10, kAnimationGetHandle = 0x1bdc20, kAnimationStartReverse = 0x1bdee0,
        kAnimationSetToFrame = 0x1bdf90, kParticleKillFx = 0x1e70b0, kPlightDestroy = 0x1eb130,
        kAfterClearGasCanReticle = 0x1b9598, kAfterStartAnimation = 0x1b95cc, kAfterAnimationStartReverse = 0x1b95e4,
        kAfterDecrementWeaponCount = 0x1b95f4, kAfterDecrementWeaponCount2 = 0x1b9620,
        kAfterTerminateSkillIncomingSound = 0x1b962c, kAfterAnimationGetHandle = 0x1b9654,
        kAfterAnimationSetToFrame = 0x1b9660, kAfterClearSatelliteReticle = 0x1b9678,
        kAfterClearWreckingBallReticle = 0x1b96b4, kAfterDecrementWeaponCount3 = 0x1b96c4,
        kAfterDecrementWeaponCount4 = 0x1b96f0, kAfterParticleKillFx = 0x1b974c, kAfterParticleKillFx2 = 0x1b9754,
        kAfterTerminateProjectileSound = 0x1b976c, kAfterPlightDestroy = 0x1b9780
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterClearGasCanReticle:
        goto afterClearGasCanReticle;
    case kAfterStartAnimation:
        goto afterStartAnimation;
    case kAfterAnimationStartReverse:
        goto afterAnimationStartReverse;
    case kAfterDecrementWeaponCount:
        goto afterDecrementWeaponCount;
    case kAfterDecrementWeaponCount2:
        goto afterDecrementWeaponCount2;
    case kAfterTerminateSkillIncomingSound:
        goto afterTerminateSkillIncomingSound;
    case kAfterAnimationGetHandle:
        goto afterAnimationGetHandle;
    case kAfterAnimationSetToFrame:
        goto afterAnimationSetToFrame;
    case kAfterClearSatelliteReticle:
        goto afterClearSatelliteReticle;
    case kAfterClearWreckingBallReticle:
        goto afterClearWreckingBallReticle;
    case kAfterDecrementWeaponCount3:
        goto afterDecrementWeaponCount3;
    case kAfterDecrementWeaponCount4:
        goto afterDecrementWeaponCount4;
    case kAfterParticleKillFx:
        goto afterParticleKillFx;
    case kAfterParticleKillFx2:
        goto afterParticleKillFx2;
    case kAfterTerminateProjectileSound:
        goto afterTerminateProjectileSound;
    case kAfterPlightDestroy:
        goto afterPlightDestroy;
    default:
        break;
    }
    call.open64(0x40, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
    call.leave(v0, 4);
    call.move(s1, a0);
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.write<uint32_t>(call.reg(s1), 0);
    if (call.reg64(s0) != call.reg64(v0))
        goto L_1b95f8;
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a0, 0x190000);
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.write<uint32_t>(call.reg(v1) + 0x23ac, 0);
    call.move(a1, s1);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.write<uint32_t>(call.reg(v1) + 0x23a8, 0);
    if (call.callGuest(8, kClearGasCanReticle, kAfterClearGasCanReticle))
        return;
afterClearGasCanReticle:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x22d4));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1c));
        goto L_1b95d0;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x2140));
    if (call.reg64(v0) != call.reg64(s0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1c));
        goto L_1b95d0;
    }
    call.move(a1, a0);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.leave(a0, call.reg(a0) + 0x2140);
    call.leave(a2, 4);
    if (call.callGuest(8, kStartAnimation, kAfterStartAnimation))
        return;
afterStartAnimation:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1c));
L_1b95d0:
    call.leave(a1, 0);
    if (call.reg64(v0) == 0)
        goto afterAnimationStartReverse;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a0, call.reg(a0) + 0x29a8);
    if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse))
        return;
afterAnimationStartReverse:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, 4);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x110));
    if (call.callGuest(8, kDecrementWeaponCount, kAfterDecrementWeaponCount))
        return;
afterDecrementWeaponCount:
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x14));
L_1b95f8:
    call.leave(v0, 0xc);
    {
        const bool taken = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x18);
        if (taken)
            goto L_1b968c;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x2384));
    {
        const bool taken = call.reg64(v0) != 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (taken)
            goto L_1b9680;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, 5);
    if (call.callGuest(8, kDecrementWeaponCount, kAfterDecrementWeaponCount2))
        return;
afterDecrementWeaponCount2:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a0, call.reg(a0) + 0x2820);
    if (call.callGuest(8, kTerminateSkillIncomingSound, kAfterTerminateSkillIncomingSound))
        return;
afterTerminateSkillIncomingSound:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x2394));
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto L_1b9684;
    call.leave(v0, call.read<uint32_t>(call.reg(v0)));
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a1, call.reg(a1) >> 18);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle))
        return;
afterAnimationGetHandle:
    f[12] = 0;
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame))
        return;
afterAnimationSetToFrame:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(a0, 0x190000);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kClearSatelliteReticle, kAfterClearSatelliteReticle))
        return;
afterClearSatelliteReticle:
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x14));
    goto L_1b9688;
L_1b9680:
    call.write<uint32_t>(call.reg(a1) + 0x2384, call.reg(v0));
L_1b9684:
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x14));
L_1b9688:
    call.leave(v0, 0x18);
L_1b968c:
    {
        const bool taken = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x19);
        if (taken)
            goto L_1b96cc;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a0, 0x190000);
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.write<uint32_t>(call.reg(v0) + 0x24b0, 0);
    call.move(a1, s1);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    if (call.callGuest(8, kClearWreckingBallReticle, kAfterClearWreckingBallReticle))
        return;
afterClearWreckingBallReticle:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, 1);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x110));
    if (call.callGuest(8, kDecrementWeaponCount, kAfterDecrementWeaponCount3))
        return;
afterDecrementWeaponCount3:
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 0x19);
L_1b96cc:
    {
        const bool taken = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x17);
        if (taken)
            goto L_1b96f8;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a2, 1);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.move(a1, v0);
    call.write<uint32_t>(call.reg(v0) + 0x24cc, 0);
    call.write<uint32_t>(call.reg(v0) + 0x24d0, 0);
    if (call.callGuest(8, kDecrementWeaponCount, kAfterDecrementWeaponCount4))
        return;
afterDecrementWeaponCount4:
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 0x17);
L_1b96f8:
    {
        const bool taken = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x15);
        if (taken)
            goto L_1b9714;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(v1) + 0x23c0, call.reg(v0));
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 0x15);
L_1b9714:
    {
        const bool taken = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, 0xb);
        if (taken)
            goto L_1b9724;
    }
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
        goto L_1b973c;
    }
L_1b9724:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x114));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
        goto L_1b973c;
    }
    call.write<uint32_t>(call.reg(v0) + 0x24b8, 0);
    call.write<uint32_t>(call.reg(v0) + 0x24bc, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
L_1b973c:
    if (call.reg64(v0) != 0)
        call.write<uint8_t>(call.reg(v0) + 0xc, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x134));
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx))
        return;
afterParticleKillFx:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x138));
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx2))
        return;
afterParticleKillFx2:
    call.leave(v0, 0xffffffffu);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.write<uint32_t>(call.reg(s1) + 0x138, call.reg(v0));
    call.leave(a0, call.reg(s1) + 0x13c);
    call.write<uint32_t>(call.reg(s1) + 0x134, call.reg(v0));
    if (call.callGuest(8, kTerminateProjectileSound, kAfterTerminateProjectileSound))
        return;
afterTerminateProjectileSound:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x194));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(a0) == 0)
        goto L_1b9788;
    if (call.callGuest(8, kPlightDestroy, kAfterPlightDestroy))
        return;
afterPlightDestroy:
    call.write<uint32_t>(call.reg(s1) + 0x194, 0);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
L_1b9788:
    call.close64(0x40, {{s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x1b9550, 0x1b9598u, 0x1b95ccu, 0x1b95e4u, 0x1b95f4u, 0x1b9620u, 0x1b962cu, 0x1b9654u, 0x1b9660u, 0x1b9678u, 0x1b96b4u, 0x1b96c4u, 0x1b96f0u, 0x1b974cu, 0x1b9754u, 0x1b976cu, 0x1b9780u);
TMB_WAITS(0x1b9550);

