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
