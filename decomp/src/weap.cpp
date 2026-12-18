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

// void Weapons::AddWeaponEpNode(int id, _hierhead *node): stores an effect-point node of a weapon model into the
// Weapons record. id - 4000 (0..0x3d) picks, through the jump table at 0x4f1c60, the field: most ids one word between
// +0x0 and +0x88 (id 0xfa3 both +0x2c and +0x34), the 0x8000-based ones +0x2fa0..+0x3030; the list id appends at
// +0x8c[+0x9c++]; one kind goes to the axleShockWaveScale table at 0x486f40, indexed by the node's first word >> 5
// (& 0x1ffc). Other ids, and table entries that are the end, do nothing. a3 the record, a2 the node.
TMB_ROUTINE(0x1ba2e8, "AddWeaponEpNode__7WeaponsiP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, sp = 29
    };
    call.leave(v1, call.reg(a1) - 0xfa0);
    call.leave(v0, call.reg64(v1) < 0x3eull);
    call.move(a3, a0);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x1c60);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x1ba314: goto at00; case 0x1ba31c: goto at08; case 0x1ba324: goto at0c; case 0x1ba32c: goto at2cAnd34; case 0x1ba338: goto at10; case 0x1ba340: goto at1c; case 0x1ba348: goto at18; case 0x1ba350: goto at30; case 0x1ba42c: goto at7c; case 0x1ba358: goto at38; case 0x1ba360: goto at3c; case 0x1ba368: goto appendList; case 0x1ba384: goto at48; case 0x1ba38c: goto at44; case 0x1ba394: goto at64; case 0x1ba39c: goto at4c; case 0x1ba3a4: goto shockWaveTable; case 0x1ba3c4: goto at60; case 0x1ba3d4: goto at40; case 0x1ba3dc: goto at24; case 0x1ba3e4: goto at70; case 0x1ba3ec: goto at74; case 0x1ba3f4: goto at78; case 0x1ba3fc: goto at68; case 0x1ba404: goto at58; case 0x1ba40c: goto at28; case 0x1ba414: goto at2fa0; case 0x1ba424: goto at50; case 0x1ba434: goto at54; case 0x1ba3cc: goto at80; case 0x1ba43c: goto at84; case 0x1ba444: goto at88; case 0x1ba508: goto done; case 0x1ba48c: goto at2fc8; case 0x1ba49c: goto at2fcc; case 0x1ba4ac: goto at2fd0; case 0x1ba4bc: goto at2fd4; case 0x1ba44c: goto at2fdc; case 0x1ba45c: goto at2fe0; case 0x1ba46c: goto at2fe4; case 0x1ba47c: goto at2fe8; case 0x1ba4cc: goto at300c; case 0x1ba4dc: goto at2fa4; case 0x1ba4fc: goto at3030; case 0x1ba4ec: goto at2fd8; default: break; }
        call.jumpGuest(target);
        return;
    }
at00:
    call.write<uint32_t>(call.reg(a3), call.reg(a2));
    return;
at08:
    call.write<uint32_t>(call.reg(a3) + 8, call.reg(a2));
    return;
at0c:
    call.write<uint32_t>(call.reg(a3) + 0xc, call.reg(a2));
    return;
at2cAnd34:
    call.write<uint32_t>(call.reg(a3) + 0x34, call.reg(a2));
    call.write<uint32_t>(call.reg(a3) + 0x2c, call.reg(a2));
    return;
at10:
    call.write<uint32_t>(call.reg(a3) + 0x10, call.reg(a2));
    return;
at1c:
    call.write<uint32_t>(call.reg(a3) + 0x1c, call.reg(a2));
    return;
at18:
    call.write<uint32_t>(call.reg(a3) + 0x18, call.reg(a2));
    return;
at30:
    call.write<uint32_t>(call.reg(a3) + 0x30, call.reg(a2));
    return;
at38:
    call.write<uint32_t>(call.reg(a3) + 0x38, call.reg(a2));
    return;
at3c:
    call.write<uint32_t>(call.reg(a3) + 0x3c, call.reg(a2));
    return;
appendList:
    call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x9c));
    call.leave(v1, call.reg(v0) << 2);
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, call.reg(a3) + call.reg(v1));
    call.write<uint32_t>(call.reg(a3) + 0x9c, call.reg(v0));
    call.write<uint32_t>(call.reg(v1) + 0x8c, call.reg(a2));
    return;
at48:
    call.write<uint32_t>(call.reg(a3) + 0x48, call.reg(a2));
    return;
at44:
    call.write<uint32_t>(call.reg(a3) + 0x44, call.reg(a2));
    return;
at64:
    call.write<uint32_t>(call.reg(a3) + 0x64, call.reg(a2));
    return;
at4c:
    call.write<uint32_t>(call.reg(a3) + 0x4c, call.reg(a2));
    return;
shockWaveTable:
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    call.leave(v1, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6f40);
    // axleShockWaveScale;
    call.leave(v0, call.reg(v0) >> 5);
    call.leave64(v0, call.reg64(v0) & 0x1ffcull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0), call.reg(a2));
    return;
at60:
    call.write<uint32_t>(call.reg(a3) + 0x60, call.reg(a2));
    return;
at80:
    call.write<uint32_t>(call.reg(a3) + 0x80, call.reg(a2));
    return;
at40:
    call.write<uint32_t>(call.reg(a3) + 0x40, call.reg(a2));
    return;
at24:
    call.write<uint32_t>(call.reg(a3) + 0x24, call.reg(a2));
    return;
at70:
    call.write<uint32_t>(call.reg(a3) + 0x70, call.reg(a2));
    return;
at74:
    call.write<uint32_t>(call.reg(a3) + 0x74, call.reg(a2));
    return;
at78:
    call.write<uint32_t>(call.reg(a3) + 0x78, call.reg(a2));
    return;
at68:
    call.write<uint32_t>(call.reg(a3) + 0x68, call.reg(a2));
    return;
at58:
    call.write<uint32_t>(call.reg(a3) + 0x58, call.reg(a2));
    return;
at28:
    call.write<uint32_t>(call.reg(a3) + 0x28, call.reg(a2));
    return;
at2fa0:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fa0, call.reg(a2));
    return;
at50:
    call.write<uint32_t>(call.reg(a3) + 0x50, call.reg(a2));
    return;
at7c:
    call.write<uint32_t>(call.reg(a3) + 0x7c, call.reg(a2));
    return;
at54:
    call.write<uint32_t>(call.reg(a3) + 0x54, call.reg(a2));
    return;
at84:
    call.write<uint32_t>(call.reg(a3) + 0x84, call.reg(a2));
    return;
at88:
    call.write<uint32_t>(call.reg(a3) + 0x88, call.reg(a2));
    return;
at2fdc:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fdc, call.reg(a2));
    return;
at2fe0:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fe0, call.reg(a2));
    return;
at2fe4:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fe4, call.reg(a2));
    return;
at2fe8:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fe8, call.reg(a2));
    return;
at2fc8:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fc8, call.reg(a2));
    return;
at2fcc:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fcc, call.reg(a2));
    return;
at2fd0:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fd0, call.reg(a2));
    return;
at2fd4:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fd4, call.reg(a2));
    return;
at300c:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x300c, call.reg(a2));
    return;
at2fa4:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fa4, call.reg(a2));
    return;
at2fd8:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x2fd8, call.reg(a2));
    return;
at3030:
    call.leave(v0, 0x8000);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x3030, call.reg(a2));
done:
    return;
}
TMB_WAITS(0x1ba2e8);

// void Weapon::UpdateGasCanTrans(void): moves the gas can. While it is not released (+0x20 == 0) its speed +0x94
// eases (smoothEasyIn) towards +0x70 * 0.0244 (rate 0.0001 while below, else +0x50), +0x98 drops 0.01, and the speed
// vector +0x90 scaled per field (timerGetFieldsLastFrame) is turned by the matrix +0xd0 and added to the model's
// (+0x130) position +0x10. Released: the speed is cleared, the model's +0x64 and the weapon's +0xa0/+0xa4 ease to 0
// (smoothEasyInAngle). Without a target (+0x1c) and with a shadow slot (+0x48 >= 0), the shadow (game + 0x19bbc8
// table [slot]) goes under the can at the ground height (hdHatTest; above 5000 the game's floor +0x1b3d78) plus 1.
// With a target and the charge (+4) past 300: +8 = GAS_CAN_CHARGEUP_DAMAGE and, for a player's car (+0x110, +0x580
// == 1), addMessage(game, 0x36, 1, its +0x20c0, 0). Under the game's floor +4 = +0x10. s0 the weapon, s1 the game
// + 0x190c20, f20..f22 0 / 0.0001 / 0.04.
TMB_ROUTINE(0x1b2c40, "UpdateGasCanTrans__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kTimerGetFieldsLastFrame = 0x1f6a50, kSpeedEased = 0x1b2ca4, kFieldsX = 0x1b2cbc, kFieldsY = 0x1b2cd8, kFieldsZ = 0x1b2cf4, kTurned = 0x1b2d1c, kMoved = 0x1b2d30, kStopped = 0x1b2d58, kModelEased = 0x1b2d70, kA0Eased = 0x1b2d8c, kA4Eased = 0x1b2da4, kGround = 0x1b2dd0, kMessaged = 0x1b2e94
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSpeedEased:
        goto speedEased;
    case kFieldsX:
        goto fieldsX;
    case kFieldsY:
        goto fieldsY;
    case kFieldsZ:
        goto fieldsZ;
    case kTurned:
        goto turned;
    case kMoved:
        goto moved;
    case kStopped:
        goto stopped;
    case kModelEased:
        goto modelEased;
    case kA0Eased:
        goto a0Eased;
    case kA4Eased:
        goto a4Eased;
    case kGround:
        goto ground;
    case kMessaged:
        goto messaged;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x190000);
    call.leave64(v1, call.reg64(v1) | 0xc20ull);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x50, f[22]);
    call.write<uint32_t>(call.sp() + 0x48, f[21]);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.leave(s1, call.reg(v0) + call.reg(v1));
    if (call.reg64(a0) != 0)
        goto released;
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[0] = call.read<uint32_t>(0x4fa3b8); // 0.0244444f
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[13] = bozo::fmul(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[12]));
    f[14] = call.read<uint32_t>(0x4fa3bc); // 0.0001f
    if (!bozo::fcond(ctx))
    {
        f[14] = call.read<uint32_t>(call.reg(s0) + 0x50);
        goto easeSpeed;
    }
easeSpeed:
    f[15] = call.read<uint32_t>(0x4fa3c0); // 0.0001f
     if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    call.write<uint32_t>(call.reg(s0) + 0x94, f[0]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
    f[1] = call.read<uint32_t>(0x4fa3c4); // 0.01f
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x98, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x90);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
    call.leave(a0, call.reg(s0) + 0xd0);
    call.move(a1, sp);
    call.move(a2, sp);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kTransformVector, kTurned)) return;
turned:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kMoved)) return;
moved:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x1c));
    goto shadow;
released:
    f[20] = 0;
    call.leave(a0, call.reg(s0) + 0x90);
    f[21] = call.read<uint32_t>(0x4fa3c8); // 0.0001f
    f[12] = f[20];
    f[13] = f[20];
    f[22] = call.read<uint32_t>(0x4fa3cc); // 0.04f
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kStopped)) return;
stopped:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[13] = f[20];
    f[14] = f[22];
    f[15] = f[21];
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x64);
    if (call.callGuest(8, kSmoothEasyInAngle, kModelEased)) return;
modelEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[13] = f[20];
    f[14] = call.read<uint32_t>(0x4fa3d0); // 0.05f
    f[15] = f[21];
    call.write<uint32_t>(call.reg(v0) + 0x64, f[0]);
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xa0);
    if (call.callGuest(8, kSmoothEasyInAngle, kA0Eased)) return;
a0Eased:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xa4);
    f[13] = f[20];
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[0]);
    f[14] = f[22];
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyInAngle, kA4Eased)) return;
a4Eased:
    call.write<uint32_t>(call.reg(s0) + 0xa4, f[0]);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x1c));
shadow:
    if (call.reg64(a1) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
        goto checkCharge;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x48));
    call.leave(a2, 0);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto charged;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kHdHatTest, kGround)) return;
ground:
    f[1] = call.read<uint32_t>(0x4fa3d4); // 5000.0f
    f[3] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[3]));
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto groundFound;
    call.leave(v1, 0x1b0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[3] = bozo::fsub(ctx, f[0], f[1]);
    goto placeShadow;
groundFound:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
placeShadow:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x48));
    call.leave64(v0, 0 | 0xafa8ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x10);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = call.reg(at);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x1c));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.write<uint32_t>(call.reg(v1) + 0x10, f[0]);
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x14);
    call.write<uint32_t>(call.reg(v1) + 0x14, f[1]);
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[0] = bozo::fsub(ctx, f[0], f[3]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.write<uint32_t>(call.reg(v1) + 0x18, f[0]);
charged:
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (call.reg64(a1) == 0)
        goto floor;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
checkCharge:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 301);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (c)
            goto floor;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x110));
    call.leave(v0, 1);
    call.leave(v1, call.read<uint32_t>(sym::GAS_CAN_CHARGEUP_DAMAGE));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x580));
    call.write<uint32_t>(call.reg(s0) + 8, call.reg(v1));
    if (call.reg64(a0) != call.reg64(v0))
        goto messaged;
    call.leave(a3, call.read<uint32_t>(call.reg(a1) + 0x20c0));
    call.leave(a2, 1);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a1, 0x36);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kMessaged)) return;
messaged:
    call.leave(v0, call.read<uint32_t>(sym::game));
floor:
    call.leave(v1, 0x1b0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (!bozo::fcond(ctx))
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
done:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[22] = call.read<uint32_t>(call.sp() + 0x50);
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1b2c40, 0x1b2ca4u, 0x1b2cbcu, 0x1b2cd8u, 0x1b2cf4u, 0x1b2d1cu, 0x1b2d30u, 0x1b2d58u, 0x1b2d70u, 0x1b2d8cu, 0x1b2da4u, 0x1b2dd0u, 0x1b2e94u);
TMB_WAITS(0x1b2c40);

// void Weapon::SatelliteHD(void): the satellite strike's hit test: hdPntSphereTest(model (+0x130) position +0x10, the
// centre +0x80, radius +0x44) into a _hdResult on the stack, filtered by CheckIgnoreHit. On a hit, +8 (damage) by
// the charge +4: under 55 SAT_GREEN_DAMAGE, under 110 SAT_YELLOW_DAMAGE, else SAT_RED_DAMAGE (SAT_RED_NO_TAP_DAMAGE
// unless +0x20 is 3). A hit on an interactive (+0x3c halfword): a bulls-eye (SAT_BULLS_EYE_DAMAGE, kind 1; past 110
// SAT_RED_BULLS_EYE_DAMAGE, kind 3) through InitTakeHitInfo and DispatchHit (the offset from the model, |x| + 0.1 +
// |y|); when it is a vehicle not yet dead (+0x483) and the owner (+0x110) is a player (+0x580 == 1): addMessage 0x32 /
// 0x33 / 0x34 by kind and PlayUniversalYouDidGoodSound for the owner's slot (+0x20b4). Then the model's height takes
// the owner's +0x2378 and DetonateWeapon(game + 0x190c20, weapon, SAT_RANGE). Without an interactive it detonates
// when the model is within 10 of the owner's +0x2378. s1 the weapon, s5 the Weapons, s3 the centre, s0 the result
// (then the damage), s2 the kind, s4 1.
TMB_ROUTINE(0x1b5938, "SatelliteHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kPlayUniversalYouDidGoodSound = 0x1867c0, kCheckIgnoreHit = 0x1b6fe0, kDetonateWeapon = 0x1b9b68, kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kTested = 0x1b598c, kFiltered = 0x1b5998, kHitInfo = 0x1b5a08, kOffset = 0x1b5a30, kDispatched = 0x1b5a6c, kIsVehicle = 0x1b5a7c, kMessaged = 0x1b5b10, kCheered = 0x1b5b3c, kDetonated = 0x1b5b5c, kDetonatedLow = 0x1b5ba4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTested:
        goto tested;
    case kFiltered:
        goto filtered;
    case kHitInfo:
        goto hitInfo;
    case kOffset:
        goto offset;
    case kDispatched:
        goto dispatched;
    case kIsVehicle:
        goto isVehicle;
    case kMessaged:
        goto messaged;
    case kCheered:
        goto cheered;
    case kDetonated:
        goto detonated;
    case kDetonatedLow:
        goto detonatedLow;
    default:
        return;
    }
    call.open64(0xd0, {{s5, 0xb0}, {s3, 0x90}, {s1, 0x70}, {s0, 0x60}, {ra, 0xc0}, {s4, 0xa0}, {s2, 0x80}});
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.leave(s5, call.reg(v1) + call.reg(v0));
    call.move(s1, a0);
    call.leave(s0, call.sp() + 0x10);
    call.leave(s3, call.reg(s1) + 0x80);
    call.move(a1, s3);
    call.move(a2, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x44));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kHdPntSphereTest, kTested)) return;
tested:
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered)) return;
filtered:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x40))));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xc0));
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 55);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::SAT_GREEN_DAMAGE));
        if (c)
            goto setDamage;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 110);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::SAT_YELLOW_DAMAGE));
        if (c)
            goto setDamage;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.leave(v0, 3);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::SAT_RED_NO_TAP_DAMAGE));
        if (c)
            goto setDamage;
    }
    call.leave(v0, call.read<uint32_t>(sym::SAT_RED_DAMAGE));
setDamage:
    call.write<uint32_t>(call.reg(s1) + 8, call.reg(v0));
    call.leave(v0, call.read<uint16_t>((call.sp() + 0x3c)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 110);
        if (c)
            goto noInteractive;
    }
    call.leave(s0, call.read<uint32_t>(sym::SAT_BULLS_EYE_DAMAGE));
    if (call.reg64(v0) == 0)
        goto redBullsEye;
    call.leave(s2, 1);
    goto hitInteractive;
redBullsEye:
    call.leave(s0, call.read<uint32_t>(sym::SAT_RED_BULLS_EYE_DAMAGE));
    call.leave(s2, 3);
hitInteractive:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(s4, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a2, s3);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a0));
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 8, call.reg(s4));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    f[0] = call.read<uint32_t>(call.sp());
    call.move(a2, s0);
    f[1] = call.read<uint32_t>(call.sp() + 4);
    call.move(a1, sp);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[2] = call.read<uint32_t>(0x4fa4f0); // 0.1f
    f[1] = f[1] & 0x7FFFFFFFu;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3c)));
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kDispatchHit, kDispatched)) return;
dispatched:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, call.sp() + 0x50);
    call.leave(a1, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle)) return;
isVehicle:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x50));
        if (c)
            goto cheered;
    }
    call.leave(v1, 0x2d00);
    call.leave(a2, call.read<uint32_t>(sym::game));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x483))));
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x110));
    if (call.reg64(v1) != 0)
        goto ownerHeight;
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x580));
    if (call.reg64(v0) != call.reg64(s4))
    {
        f[0] = call.read<uint32_t>(call.reg(a1) + 0x2378);
        goto detonate;
    }
    {
        const bool c = call.reg64(s2) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto kind2;
    }
    call.leave(a3, call.read<uint32_t>(call.reg(a1) + 0x20c0));
    call.move(a0, a2);
    call.leave(a1, 0x32);
    call.leave(a2, 3);
    call.leave(t0, 0);
    goto message;
kind2:
    {
        const bool c = call.reg64(s2) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto kind3;
    }
    call.leave(a3, call.read<uint32_t>(call.reg(a1) + 0x20c0));
    call.move(a0, a2);
    call.leave(a1, 0x33);
    call.leave(a2, 2);
    call.leave(t0, 0);
    goto message;
kind3:
    if (call.reg64(s2) != call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x20b4));
        goto cheer;
    }
    call.leave(a3, call.read<uint32_t>(call.reg(a1) + 0x20c0));
    call.move(a0, a2);
    call.leave(a1, 0x34);
    call.leave(a2, 1);
    call.leave(t0, 0);
message:
     if (call.callGuest(8, kAddMessage, kMessaged)) return;
messaged:
    call.leave(a2, call.read<uint32_t>(sym::game));
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x20b4));
cheer:
    call.leave(v1, 0xa00);
    call.leave(v0, 0x1a0000);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
    call.leave64(v0, call.reg64(v0) | 0xbe50ull);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a0, call.reg(a2) + call.reg(a0));
    call.leave(a0, call.reg(a0) + 0x7e4);
    if (call.callGuest(8, kPlayUniversalYouDidGoodSound, kCheered)) return;
cheered:
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x110));
ownerHeight:
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x2378);
detonate:
    call.move(a0, s5);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.move(a1, s1);
    f[12] = call.read<uint32_t>(sym::SAT_RANGE);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    if (call.callGuest(8, kDetonateWeapon, kDetonated)) return;
detonated:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xc0));
    goto done;
noInteractive:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x18);
    f[2] = call.read<uint32_t>(call.reg(v0) + 0x2378);
    call.leave(at, 0x41200000); // 10.0f
    f[1] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[12] = call.read<uint32_t>(sym::SAT_RANGE);
    if (!bozo::fcond(ctx))
        goto detonatedLow;
    call.move(a0, s5);
    call.write<uint32_t>(call.reg(v1) + 0x18, f[2]);
    call.move(a1, s1);
    if (call.callGuest(8, kDetonateWeapon, kDetonatedLow)) return;
detonatedLow:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xc0));
done:
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x60));
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1b5938, 0x1b598cu, 0x1b5998u, 0x1b5a08u, 0x1b5a30u, 0x1b5a6cu, 0x1b5a7cu, 0x1b5b10u, 0x1b5b3cu, 0x1b5b5cu, 0x1b5ba4u);
TMB_WAITS(0x1b5938);

// void Weapons::CreateWeapon(int kind, Vehicle *owner, Vehicle *target, _fvector *point): kind under 0x24 takes the
// first free of the 100 weapons (0x1c0 apart from +0xa0, free when +0 is 0): +0 = 1, the owner +0x110, the target
// +0x114 or the point +0x118, the kind +0x14, +0x18 the owner's count for the kind (+0x2238[kind]), +0x30 15, +0x44
// the owner's +0x20b0, +0x34 its +0x2804, the rest of the header 0; the position +0x120 and the model's (+0x130) +0x10
// and the weapon's +0x80 copy the owner's +0x2810 / +0x2760; the model's angles +0x60 the owner model's (+0x2018)
// (turned round, -x and z + pi, when the owner's +0x2144 is set), its matrix (mathfRotMatrixRPH) and +0xc = 1; +0x90,
// +0xa0, +0xb0 cleared, +0x134/+0x138 -1. Then InitWeapon, +0x4c -1, +0xc 0 when +0x60 is 0; on the ground (owner
// +0x58a 0) and moving (+0x2c4 > 0) a weapon without target adds the owner's speed to +0x94; ActivateWeaponSound(
// +0x13c, owner, model position, kind, +0x13c). s0 the weapon, s1 the owner, s3 the index, s4 the kind, s2 owner +0x2760.
TMB_ROUTINE(0x1b72f0, "CreateWeapon__7WeaponsiP7VehicleT2P8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kActivateWeaponSound = 0x17d0b8, kInitWeapon = 0x1b77d0, kBoundFAngle = 0x1bffc8, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kPositioned = 0x1b73fc, kModelPlaced = 0x1b740c, kStartKept = 0x1b7418, kTurnedRound = 0x1b7458, kAngles = 0x1b7470, kMatrix = 0x1b7480, kCleared90 = 0x1b749c, kClearedA0 = 0x1b74b0, kClearedB0 = 0x1b74c4, kInitialised = 0x1b74f0, kSounded = 0x1b7564, kSlot = 0x1b7350
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSlot:
        goto slot;
    case kPositioned:
        goto positioned;
    case kModelPlaced:
        goto modelPlaced;
    case kStartKept:
        goto startKept;
    case kTurnedRound:
        goto turnedRound;
    case kAngles:
        goto angles;
    case kMatrix:
        goto matrix;
    case kCleared90:
        goto cleared90;
    case kClearedA0:
        goto clearedA0;
    case kClearedB0:
        goto clearedB0;
    case kInitialised:
        goto initialised;
    case kSounded:
        goto sounded;
    default:
        return;
    }
    call.open64(0xb0, {{s4, 0x60}, {s1, 0x30}, {s0, 0x20}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s3, 0x50}, {s2, 0x40}});
    call.move(s4, a1);
    call.move(s1, a2);
    call.leave(s0, 0);
    call.leave(v0, call.reg64(s4) < 0x24ull);
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    if (call.reg64(v0) == 0)
        goto sounded;
    call.leave(v1, call.reg(s4) << 2);
    call.leave(v0, call.reg(s1) + 0x2238);
    f[20] = 0;
    call.leave(a2, call.reg(v0) + call.reg(v1));
    call.leave(s3, 0);
    call.leave(s5, 1);
    call.leave(s2, call.reg(s1) + 0x2760);
    call.leave(s6, 0xffffffff);
    call.leave(v0, 0x1c0);
slot:
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(v0)));
    call.leave(v1, call.reg(a0) + call.reg(a1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xa0));
    if (call.reg64(v0) != 0)
    {
        call.leave(s3, call.reg(s3) + 1);
        goto nextSlot;
    }
    call.leave(v0, call.reg(a1) + 0xa0);
    call.leave(s0, call.reg(a0) + call.reg(v0));
    call.write<uint32_t>(call.reg(s0), call.reg(s5));
    call.write<uint32_t>(call.reg(s0) + 4, 0);
    call.write<uint32_t>(call.reg(s0) + 0x110, call.reg(s1));
    if (call.reg64(a3) == 0)
        goto noTarget;
    call.write<uint32_t>(call.reg(s0) + 0x114, call.reg(a3));
    goto noPoint;
noTarget:
    if (call.reg64(t0) == 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0x114, 0);
        goto noPoint;
    }
    call.write<uint32_t>(call.reg(s0) + 0x118, call.reg(t0));
    call.write<uint32_t>(call.reg(s0) + 0x114, 0);
    goto header;
noPoint:
    call.write<uint32_t>(call.reg(s0) + 0x118, 0);
header:
    call.write<uint32_t>(call.reg(s0) + 0xc, 0);
    call.leave(v1, 0xf);
    call.write<uint32_t>(call.reg(s0) + 0x14, call.reg(s4));
    call.leave(a0, call.reg(s0) + 0x120);
    call.write<uint32_t>(call.reg(s0) + 0x54, 0);
    call.leave(a1, call.reg(s1) + 0x2810);
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    call.write<uint32_t>(call.reg(s0) + 0x30, call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x18, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x20, 0);
    call.write<uint32_t>(call.reg(s0) + 0x2c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x38, 0);
    call.write<uint32_t>(call.reg(s0) + 0x3c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x40, 0);
    call.write<uint32_t>(call.reg(s0) + 0x64, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20b0));
    call.write<uint32_t>(call.reg(s0) + 0x28, 0);
    call.write<uint32_t>(call.reg(s0) + 0x44, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x68, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2804));
    call.write<uint32_t>(call.reg(s0) + 0x6c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x34, call.reg(v0));
    if (call.callGuest(8, kMathfCopyVector, kPositioned)) return;
positioned:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, s2);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kModelPlaced)) return;
modelPlaced:
    call.move(a1, s2);
    call.leave(a0, call.reg(s0) + 0x80);
    if (call.callGuest(8, kMathfCopyVector, kStartKept)) return;
startKept:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2144));
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto sameAngles;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x60);
    f[2] = call.read<uint32_t>(0x4fa514); // 3.14159f
    call.leave(a0, call.reg(v0) + 0x68);
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.reg(v0) + 0x60, f[0]);
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x64);
    call.write<uint32_t>(call.reg(v0) + 0x64, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x68);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[0]);
    if (call.callGuest(8, kBoundFAngle, kTurnedRound)) return;
turnedRound:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    goto rotate;
sameAngles:
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave(a0, call.reg(a0) + 0x60);
    call.leave(a1, call.reg(a1) + 0x60);
    if (call.callGuest(8, kMathfCopyVector, kAngles)) return;
angles:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
rotate:
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrix)) return;
matrix:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(s0) + 0x90);
    f[12] = f[20];
    f[13] = f[20];
    call.write<uint8_t>(call.reg(v0) + 0xc, call.reg(s5));
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kCleared90)) return;
cleared90:
    call.leave(a0, call.reg(s0) + 0xa0);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kClearedA0)) return;
clearedA0:
    f[12] = f[20];
    call.leave(a0, call.reg(s0) + 0xb0);
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kClearedB0)) return;
clearedB0:
    call.write<uint32_t>(call.reg(s0) + 0x138, call.reg(s6));
    call.write<uint32_t>(call.reg(s0) + 0x134, call.reg(s6));
    goto found;
nextSlot:
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 100);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x1c0);
        if (c)
        {
            if (call.checkpoint(32, kSlot)) return;
            goto slot;
        }
    }
found:
    call.leave(v0, 0x64);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    if (call.reg64(s3) == call.reg64(v0))
        goto done;
    call.move(a0, s0);
    if (call.callGuest(8, kInitWeapon, kInitialised)) return;
initialised:
    f[2] = 0;
    call.leave(v0, 0xffffffff);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x60);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[2]));
    call.write<uint32_t>(call.reg(s0) + 0x4c, call.reg(v0));
    if (!bozo::fcond(ctx))
        goto owner;
    call.write<uint32_t>(call.reg(s0) + 0xc, 0);
owner:
    call.leave(v0, call.read<uint8_t>((call.reg(s1) + 0x58a)));
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto sound;
    }
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto sound;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto sound;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x94, f[0]);
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x130));
sound:
    call.leave(a0, call.reg(s0) + 0x13c);
    call.move(a1, s1);
    call.move(a3, s4);
    call.leave(a2, call.reg(a2) + 0x10);
    call.move(t0, a0);
    if (call.callGuest(8, kActivateWeaponSound, kSounded)) return;
sounded:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
done:
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    f[20] = call.read<uint32_t>(call.sp() + 0xa0);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1b72f0, 0x1b7350u, 0x1b73fcu, 0x1b740cu, 0x1b7418u, 0x1b7458u, 0x1b7470u, 0x1b7480u, 0x1b749cu, 0x1b74b0u, 0x1b74c4u, 0x1b74f0u, 0x1b7564u);
TMB_WAITS(0x1b72f0);

// void Weapons::DecrementWeaponCount(Vehicle *car, int kind): spends one of the car's weapons of the kind. With the
// selected weapon (+0x2140) under 9: in the normal launcher mode (byte +0x48c 0) the count +0x22c4[kind] drops (not
// below 0); at 0 the launcher folds (ReverseAnimation(+0x2140, car, current, 0, 2.0)); Sweet Tooth's open launcher
// (+0x243c, the selection 1) closes (TriggerSweettoothFoldingInOuttaAmmoSound, AnimationStartReverse of +0x2a50,
// +0x2a68, +0x2a74; +0x243c 0, +0x2440 1; with a view +0x20bc, SetCameraPOV(game, slot +0x20c0, its +0x14c0d0 view));
// when the kind was the selection it moves on to the next kind (1..8, wrapping) that still has some, stopping back at
// the kind. In mode 5 with the kind 5 (the special) the skill counter +0x224c counts up; at 14 it resets to 11 with
// the reticle times (+0x2358 SKILL_RETICLE_TIME * 60, +0x2364 SKILL_INSIDE_RETICLE_TIME * 60, +0x2354/+0x235c/+0x2360
// 0); at 11 or 13 StartAnimation(+0x2140, car, current, 1.0), else AnimationStartReverse(+0x29b4) and
// hierSetSwitch(+0x278c, 0). After a fold, a selection that has weapons is raised again: RequestAnimation(+0x2140,
// selection, 0xf0) for the open Sweet Tooth launcher (not selection 1), else StartAnimation(..., 1.0). s0 the car,
// s1 the kind, s2 the counts +0x22c4, s3 1 after a fold.
TMB_ROUTINE(0x1ba050, "DecrementWeaponCount__7WeaponsP7Vehiclei", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRequestAnimation = 0x14c1e0, kStartAnimation = 0x14c1f8, kReverseAnimation = 0x14c958, kSetCameraPOV = 0x1515c8, kTriggerSweettoothFoldingInOuttaAmmoSound = 0x17beb8, kAnimationStartReverse = 0x1bdee0, kHierSetSwitch = 0x1d4ff8, kFolded = 0x1ba0d8, kOuttaAmmo = 0x1ba0f4, kClosed50 = 0x1ba100, kClosed68 = 0x1ba10c, kClosed74 = 0x1ba118, kViewSet = 0x1ba14c, kSkillRaised = 0x1ba254, kSkillLowered = 0x1ba264, kCounted = 0x1ba270, kRequested = 0x1ba2b0, kRaised = 0x1ba2cc, kNextKind = 0x1ba198
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFolded:
        goto folded;
    case kOuttaAmmo:
        goto outtaAmmo;
    case kClosed50:
        goto closed50;
    case kClosed68:
        goto closed68;
    case kClosed74:
        goto closed74;
    case kViewSet:
        goto viewSet;
    case kNextKind:
        goto nextKind;
    case kSkillRaised:
        goto skillRaised;
    case kSkillLowered:
        goto skillLowered;
    case kCounted:
        goto counted;
    case kRequested:
        goto requested;
    case kRaised:
        goto raised;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x40}, {s2, 0x20}});
    call.leave(s3, 0);
    call.move(s0, a1);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2140));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 9);
    call.move(s1, a2);
    if (call.reg64(v0) == 0)
        goto raised;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x48c))));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 5);
        if (c)
            goto skillMode;
    }
    call.leave(v1, call.reg(s1) << 2);
    if (call.reg64(s1) == 0)
        goto counted;
    call.leave(s2, call.reg(s0) + 0x22c4);
    call.leave(v1, call.reg(s2) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto notBelowZero;
    call.write<uint32_t>(call.reg(v1), 0);
notBelowZero:
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(a0, call.reg(s0) + 0x2140);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto counted;
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2140));
    call.leave(at, 0x40000000); // 2.0f
    f[12] = call.reg(at);
    call.move(a1, s0);
    call.leave(a3, 0);
    call.leave(s3, 1);
    if (call.callGuest(8, kReverseAnimation, kFolded)) return;
folded:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x243c));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2140));
    if (call.reg64(v0) == 0)
        goto selection;
    call.leave(a0, call.reg(s0) + 0x2820);
    if (call.reg64(a1) != call.reg64(s3))
        goto selection;
    call.move(a1, s0);
    if (call.callGuest(8, kTriggerSweettoothFoldingInOuttaAmmoSound, kOuttaAmmo)) return;
outtaAmmo:
    call.leave(a0, call.reg(s0) + 0x2a50);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kClosed50)) return;
closed50:
    call.leave(a0, call.reg(s0) + 0x2a68);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kClosed68)) return;
closed68:
    call.leave(a0, call.reg(s0) + 0x2a74);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kClosed74)) return;
closed74:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20bc));
    call.write<uint32_t>(call.reg(s0) + 0x243c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x2440, call.reg(s3));
    if (call.reg64(v0) == 0)
        goto viewSet;
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x140000);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x20c0));
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.reg(a1) << 2);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a2, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kSetCameraPOV, kViewSet)) return;
viewSet:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2140));
selection:
    call.leave(v0, call.reg(s1) + 1);
    if (call.reg64(s1) != call.reg64(a1))
        goto counted;
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 9);
    call.write<uint32_t>(call.reg(s0) + 0x2140, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto wrapped;
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s0) + 0x2140, call.reg(v0));
wrapped:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2140));
    call.leave(v0, call.reg(a1) << 2);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    if (static_cast<int64_t>(call.reg64(v1)) > 0)
        goto counted;
    call.move(a2, s2);
    if (call.reg64(a1) == call.reg64(s1))
        goto counted;
    call.leave(a3, 1);
    call.leave(v0, call.reg(a1) + 1);
nextKind:
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 9);
    call.write<uint32_t>(call.reg(s0) + 0x2140, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto wrappedAgain;
    call.write<uint32_t>(call.reg(s0) + 0x2140, call.reg(a3));
wrappedAgain:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2140));
    call.leave(v0, call.reg(a0) << 2);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.move(a1, a0);
    if (static_cast<int64_t>(call.reg64(v1)) > 0)
        goto counted;
    call.leave(v0, call.reg(a1) + 1);
    if (call.reg64(a0) != call.reg64(s1))
    {
        if (call.checkpoint(32, kNextKind)) return;
        goto nextKind;
    }
     goto counted;
skillMode:
    if (call.reg64(v1) != call.reg64(v0))
        goto counted;
    if (call.reg64(s1) != call.reg64(v1))
        goto counted;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x224c));
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 14);
    call.write<uint32_t>(call.reg(s0) + 0x224c, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto skillCounted;
    call.leave(a0, call.read<uint32_t>(sym::SKILL_RETICLE_TIME));
    call.leave(a1, 0x3c);
    call.leave(v1, call.read<uint32_t>(sym::SKILL_INSIDE_RETICLE_TIME));
    call.leave(v0, 0xb);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(a1)));
    call.write<uint32_t>(call.reg(s0) + 0x224c, call.reg(v0));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a1)));
    call.write<uint32_t>(call.reg(s0) + 0x2354, 0);
    call.write<uint32_t>(call.reg(s0) + 0x235c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x2360, 0);
    call.write<uint32_t>(call.reg(s0) + 0x2358, call.reg(a0));
    call.write<uint32_t>(call.reg(s0) + 0x2364, call.reg(v1));
skillCounted:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x224c));
    call.leave(v0, 0xb);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0xd);
        if (c)
            goto raiseSkill;
    }
    call.leave(a0, call.reg(s0) + 0x29b4);
    if (call.reg64(v1) != call.reg64(v0))
        goto lowerSkill;
raiseSkill:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2140));
    call.leave(a0, call.reg(s0) + 0x2140);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a1, s0);
    if (call.callGuest(8, kStartAnimation, kSkillRaised)) return;
skillRaised:
     goto counted;
lowerSkill:
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kSkillLowered)) return;
skillLowered:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x278c));
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kCounted)) return;
counted:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(s3) == 0)
        goto restore;
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2140));
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x22c4));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
    {
        call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
        goto restoreRest;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x243c));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto raise;
    }
    call.move(a1, a2);
    if (call.reg64(a2) == call.reg64(v0))
        goto restore;
    call.leave(a0, call.reg(s0) + 0x2140);
    call.leave(a2, 0xf0);
    if (call.callGuest(8, kRequestAnimation, kRequested)) return;
requested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto restore;
raise:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a1, s0);
    call.leave(a0, call.reg(s0) + 0x2140);
    if (call.callGuest(8, kStartAnimation, kRaised)) return;
raised:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
restoreRest:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1ba050, 0x1ba0d8u, 0x1ba0f4u, 0x1ba100u, 0x1ba10cu, 0x1ba118u, 0x1ba14cu, 0x1ba198u, 0x1ba254u, 0x1ba264u, 0x1ba270u, 0x1ba2b0u, 0x1ba2ccu);
TMB_WAITS(0x1ba050);

// void Weapon::RockHD(void): the thrown rock's hit test. Without a target (+0x1c 0), or one in flight (+0x20 != 1,
// +0x98 != 0): the point (0, 7.5, -2) turned by the matrix +0xd0 (0x1da298) from the model's (+0x130) position is
// tested (hdPntSphereTest against +0x80, radius +0x44). Else +0x88 grows by 10 and the model, raised by 3 for the
// test, is tested at its own position. The hit (CheckIgnoreHit): none hit nothing; ground (no interactive, +0x3c) with
// the normal's +0x28 at most 0.707 kills it (CreateWeaponFx(Weapons, weapon, 1.0), KillWeapon); a flatter ground
// bounces a free rock: +0x70 = 150 and +0x98 = ROCK_DELTA_Z + mathfRandf(-0.1, 0.5). An interactive: when the
// owner (+0x110) has +0x2504 set its +0x2508 counts up, and under 4 the hit is dispatched (InitTakeHitInfo: +0 the
// model position, +8 1, +0x10 the kind +0x14; DispatchHit(interactives, offset, damage +8, owner +0x20b0, the
// interactive)), then the fx and KillWeapon. s0 the weapon, s3 the Weapons, s2 the centre +0x80, s1 the result,
// f20 3.0.
TMB_ROUTINE(0x1b6bf0, "RockHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdPntSphereTest = 0x1c4e70, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kTestedRaised = 0x1b6c9c, kPointSet = 0x1b6cc8, kPointTurned = 0x1b6cd8, kPointPlaced = 0x1b6cec, kTestedPoint = 0x1b6d04, kFreePointSet = 0x1b6d2c, kFreePointTurned = 0x1b6d3c, kFreePointPlaced = 0x1b6d50, kTested = 0x1b6d68, kFiltered = 0x1b6d74, kGroundFx = 0x1b6db0, kGroundKilled = 0x1b6db8, kBounced = 0x1b6de0, kHitInfo = 0x1b6e30, kOffset = 0x1b6e5c, kDispatched = 0x1b6e78, kHitFx = 0x1b6e8c, kDone = 0x1b6e94
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTestedRaised:
        goto testedRaised;
    case kPointSet:
        goto pointSet;
    case kPointTurned:
        goto pointTurned;
    case kPointPlaced:
        goto pointPlaced;
    case kTestedPoint:
        goto testedPoint;
    case kFreePointSet:
        goto freePointSet;
    case kFreePointTurned:
        goto freePointTurned;
    case kFreePointPlaced:
        goto freePointPlaced;
    case kTested:
        goto tested;
    case kFiltered:
        goto filtered;
    case kGroundFx:
        goto groundFx;
    case kGroundKilled:
        goto groundKilled;
    case kBounced:
        goto bounced;
    case kHitInfo:
        goto hitInfo;
    case kOffset:
        goto offset;
    case kDispatched:
        goto dispatched;
    case kHitFx:
        goto hitFx;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xb0, {{s3, 0x80}, {s0, 0x50}, {ra, 0x90}, {s2, 0x70}, {s1, 0x60}});
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x190000);
    call.leave64(v1, call.reg64(v1) | 0xc20ull);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    call.leave(s3, call.reg(v0) + call.reg(v1));
    if (call.reg64(a0) == 0)
        goto free;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(v0))
    {
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x88);
        goto raise;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
    f[12] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[12]));
    call.move(a0, sp);
    if (!bozo::fcond(ctx))
        goto aheadPoint;
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x88);
raise:
    call.leave(s1, call.sp() + 0x10);
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    call.leave(s2, call.reg(s0) + 0x80);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, s2);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.leave(at, 0x40400000); // 3.0f
    f[20] = call.reg(at);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x44));
    call.leave(a0, call.reg(v0) + 0x10);
    call.move(a2, s1);
    call.write<uint32_t>(call.reg(s0) + 0x88, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    f[0] = bozo::fadd(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    if (call.callGuest(8, kHdPntSphereTest, kTestedRaised)) return;
testedRaised:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    f[0] = bozo::fsub(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    goto tested;
aheadPoint:
    call.leave(at, 0x40f00000); // 7.5f
    f[13] = call.reg(at);
    call.leave(at, 0xc0000000); // -2.0f
    f[14] = call.reg(at);
    call.leave(s2, call.reg(s0) + 0x80);
    if (call.callGuest(8, kMathfSetFVector, kPointSet)) return;
pointSet:
    call.leave(a0, call.reg(s0) + 0xd0);
    call.move(a1, sp);
    call.move(a2, sp);
    if (call.callGuest(8, kTransformVector, kPointTurned)) return;
pointTurned:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kPointPlaced)) return;
pointPlaced:
    call.leave(s1, call.sp() + 0x10);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x44));
    call.move(a0, sp);
    call.move(a1, s2);
    call.move(a2, s1);
    if (call.callGuest(8, kHdPntSphereTest, kTestedPoint)) return;
testedPoint:
    call.move(a1, s1);
    goto filter;
free:
    f[12] = 0;
    call.move(a0, sp);
    call.leave(at, 0x40f00000); // 7.5f
    f[13] = call.reg(at);
    call.leave(at, 0xc0000000); // -2.0f
    f[14] = call.reg(at);
    call.leave(s2, call.reg(s0) + 0x80);
    if (call.callGuest(8, kMathfSetFVector, kFreePointSet)) return;
freePointSet:
    call.leave(a0, call.reg(s0) + 0xd0);
    call.move(a1, sp);
    call.move(a2, sp);
    if (call.callGuest(8, kTransformVector, kFreePointTurned)) return;
freePointTurned:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kFreePointPlaced)) return;
freePointPlaced:
    call.leave(s1, call.sp() + 0x10);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x44));
    call.move(a0, sp);
    call.move(a1, s2);
    call.move(a2, s1);
    if (call.callGuest(8, kHdPntSphereTest, kTested)) return;
tested:
    call.move(a1, s1);
filter:
    call.move(a0, s0);
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered)) return;
filtered:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x40))));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>((call.sp() + 0x3c)));
        if (c)
            goto done;
    }
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x110));
        goto interactive;
    }
    f[1] = call.read<uint32_t>(call.sp() + 0x28);
    f[0] = call.read<uint32_t>(0x4fa508); // 0.707f
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    call.move(a0, s3);
    if (!bozo::fcond(ctx))
        goto bounce;
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a1, s0);
    if (call.callGuest(8, kCreateWeaponFx, kGroundFx)) return;
groundFx:
    call.move(a0, s0);
    if (call.callGuest(8, kKillWeapon, kGroundKilled)) return;
groundKilled:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    goto restore;
bounce:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    if (call.reg64(v0) != 0)
        goto restore;
    f[12] = call.read<uint32_t>(0x4fa50c); // -0.1f
    call.leave(at, 0x3f000000); // 0.5f
    f[13] = call.reg(at);
     if (call.callGuest(8, kMathfRandf, kBounced)) return;
bounced:
    f[1] = call.read<uint32_t>(sym::ROCK_DELTA_Z);
    call.leave(at, 0x43160000); // 150.0f
    f[2] = call.reg(at);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x70, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x98, f[1]);
    goto done;
interactive:
    if (call.reg64(v1) == 0)
        goto dispatched;
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2504));
    if (call.reg64(v0) == 0)
        goto dispatched;
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2508));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(v1) + 0x2508, call.reg(v0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 4);
    if (call.reg64(v0) == 0)
        goto dispatched;
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(a0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a2, s2);
    call.write<uint32_t>(call.reg(v0) + 8, call.reg(a0));
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a1));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x110));
    call.move(a1, sp);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kDispatchHit, kDispatched)) return;
dispatched:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s3);
    call.move(a1, s0);
    if (call.callGuest(8, kCreateWeaponFx, kHitFx)) return;
hitFx:
    call.move(a0, s0);
    if (call.callGuest(8, kKillWeapon, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x50));
    f[20] = call.read<uint32_t>(call.sp() + 0xa0);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1b6bf0, 0x1b6c9cu, 0x1b6cc8u, 0x1b6cd8u, 0x1b6cecu, 0x1b6d04u, 0x1b6d2cu, 0x1b6d3cu, 0x1b6d50u, 0x1b6d68u, 0x1b6d74u, 0x1b6db0u, 0x1b6db8u, 0x1b6de0u, 0x1b6e30u, 0x1b6e5cu, 0x1b6e78u, 0x1b6e8cu, 0x1b6e94u);
TMB_WAITS(0x1b6bf0);

// void Weapon::UpdateRockTrans(void): moves the rock. Its forward speed +0x94 eases towards +0x70 * 0.0244
// (smoothEasyIn, rate 0.0001 while below, else +0x50); the speed vector +0x90 scaled per field
// (timerGetFieldsLastFrame) is turned by the matrix +0xd0 (0x1da298) and added to the model's (+0x130) position. The
// ground height under it (hdHatTest with the model raised by 10; above 5000 the game's floor +0x1b3d78) within 12:
// the rock sits 12 over the ground, a free rock (+0x1c 0) bounces (+0x70 150, +0x98 ROCK_DELTA_Z + mathfRandf(-0.1,
// 0.5)), a targeted one gets +0x98 0; a steep ground (the step's z at most 0.707) kills it (CreateWeaponFx 1.0,
// KillWeapon); kind 0x1c plays PlayRockSound(owner (+0x110) + 0x2820, the position). Higher: +0x98 drops by 0.03 (left
// 0 when stopped and below 12). A targeted rock then slows: +0x94, +0x70, +0xa0 ease to 0 (0.02, 0.001); still
// rolling (+0x20 0) under 0.0488 and within 12 of the ground it stops (+0x20 1, speeds 0). s0 the weapon, s1 the
// Weapons, f20 10, f23 the height over ground, f22..f21 0 / 0.02 / 0.001.
TMB_ROUTINE(0x1b3e28, "UpdateRockTrans__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayRockSound = 0x17b8a8, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRandf = 0x1dc1d0, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldsLastFrame = 0x1f6a50, kSpeedEased = 0x1b3e88, kFieldsX = 0x1b3e90, kFieldsY = 0x1b3eb4, kFieldsZ = 0x1b3ed0, kTurned = 0x1b3ef8, kMoved = 0x1b3f0c, kGround = 0x1b3f2c, kBounced = 0x1b3fa4, kFx = 0x1b3ff0, kKilled = 0x1b3ff8, kSounded = 0x1b401c, kSlowed94 = 0x1b4088, kSlowed70 = 0x1b40a0, kSlowedA0 = 0x1b40b8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSpeedEased:
        goto speedEased;
    case kFieldsX:
        goto fieldsX;
    case kFieldsY:
        goto fieldsY;
    case kFieldsZ:
        goto fieldsZ;
    case kTurned:
        goto turned;
    case kMoved:
        goto moved;
    case kGround:
        goto ground;
    case kBounced:
        goto bounced;
    case kFx:
        goto fx;
    case kKilled:
        goto killed;
    case kSounded:
        goto sounded;
    case kSlowed94:
        goto slowed94;
    case kSlowed70:
        goto slowed70;
    case kSlowedA0:
        goto slowedA0;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    f[1] = call.read<uint32_t>(0x4fa490); // 0.0244444f
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x58, f[23]);
    call.write<uint32_t>(call.sp() + 0x50, f[22]);
    call.write<uint32_t>(call.sp() + 0x48, f[21]);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.leave(v1, call.read<uint32_t>(sym::game));
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[13] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[12]));
    f[14] = call.read<uint32_t>(0x4fa494); // 0.0001f
    call.leave(s1, call.reg(v1) + call.reg(v0));
    if (bozo::fcond(ctx))
        goto easeSpeed;
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x50);
easeSpeed:
    f[15] = call.read<uint32_t>(0x4fa498); // 0.0001f
     if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    call.write<uint32_t>(call.reg(s0) + 0x94, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    call.leave(at, 0x41200000); // 10.0f
    f[20] = call.reg(at);
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x90);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
    call.leave(a0, call.reg(s0) + 0xd0);
    call.move(a1, sp);
    call.move(a2, sp);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kTransformVector, kTurned)) return;
turned:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kMoved)) return;
moved:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, sp);
    call.leave(a2, 0);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    call.leave(a0, call.reg(v0) + 0x10);
    f[0] = bozo::fadd(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    if (call.callGuest(8, kHdHatTest, kGround)) return;
ground:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[23] = f[0];
    f[0] = call.read<uint32_t>(0x4fa49c); // 5000.0f
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[23]));
    f[1] = bozo::fsub(ctx, f[1], f[20]);
    call.write<uint32_t>(call.reg(a0) + 0x18, f[1]);
    if (!bozo::fcond(ctx))
        goto nearGround;
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1b0000);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    f[23] = bozo::fsub(ctx, f[1], f[0]);
nearGround:
    call.leave(at, 0x41400000); // 12.0f
    f[2] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[23], f[2]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x94);
        goto high;
    }
    f[0] = bozo::fsub(ctx, f[1], f[23]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.write<uint32_t>(call.reg(a0) + 0x18, f[0]);
    if (call.reg64(v0) != 0)
        goto targeted;
    f[12] = call.read<uint32_t>(0x4fa4a0); // -0.1f
    call.leave(at, 0x3f000000); // 0.5f
    f[13] = call.reg(at);
     if (call.callGuest(8, kMathfRandf, kBounced)) return;
bounced:
    f[1] = call.read<uint32_t>(sym::ROCK_DELTA_Z);
    call.leave(at, 0x43160000); // 150.0f
    f[2] = call.reg(at);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x70, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x98, f[1]);
    goto steep;
targeted:
    call.write<uint32_t>(call.reg(s0) + 0x98, 0);
steep:
    f[1] = call.read<uint32_t>(call.sp() + 8);
    f[0] = call.read<uint32_t>(0x4fa4a4); // 0.707f
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
        goto rockSound;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s1);
    call.move(a1, s0);
    if (call.callGuest(8, kCreateWeaponFx, kFx)) return;
fx:
    call.move(a0, s0);
    if (call.callGuest(8, kKillWeapon, kKilled)) return;
killed:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
rockSound:
    call.leave(v0, 0x1c);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
        goto slowDown;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x110));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x2820);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kPlayRockSound, kSounded)) return;
sounded:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    goto slowDown;
high:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
        goto fall;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[23]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x98, f[1]);
        goto fallen;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
fall:
    f[1] = call.read<uint32_t>(0x4fa4a8); // 0.03f
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x98, f[0]);
fallen:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
slowDown:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) == 0)
        goto restore;
    f[22] = 0;
    f[20] = call.read<uint32_t>(0x4fa4ac); // 0.02f
    f[21] = call.read<uint32_t>(0x4fa4b0); // 0.001f
    f[13] = f[22];
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[14] = f[20];
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyIn, kSlowed94)) return;
slowed94:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[13] = f[22];
    call.write<uint32_t>(call.reg(s0) + 0x94, f[0]);
    f[14] = f[20];
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyIn, kSlowed70)) return;
slowed70:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xa0);
    f[14] = f[20];
    call.write<uint32_t>(call.reg(s0) + 0x70, f[0]);
    f[15] = f[21];
    f[13] = f[22];
    if (call.callGuest(8, kSmoothEasyIn, kSlowedA0)) return;
slowedA0:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[0]);
    if (call.reg64(v0) != 0)
        goto stopped;
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[0] = call.read<uint32_t>(0x4fa4b4); // 0.0488f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (!bozo::fcond(ctx))
        goto restore;
    call.leave(at, 0x41400000); // 12.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::le(f[23], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto restore;
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[22]);
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x94, f[22]);
    call.write<uint32_t>(call.reg(s0) + 0x98, f[22]);
    call.write<uint32_t>(call.reg(s0) + 0x70, f[22]);
stopped:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[23] = call.read<uint32_t>(call.sp() + 0x58);
    f[22] = call.read<uint32_t>(call.sp() + 0x50);
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1b3e28, 0x1b3e88u, 0x1b3e90u, 0x1b3eb4u, 0x1b3ed0u, 0x1b3ef8u, 0x1b3f0cu, 0x1b3f2cu, 0x1b3fa4u, 0x1b3ff0u, 0x1b3ff8u, 0x1b401cu, 0x1b4088u, 0x1b40a0u, 0x1b40b8u);
TMB_WAITS(0x1b3e28);

// void Weapon::SkillHD(void): the skill shot's hit test: hdPntSphereTest(the model's (+0x130) position, the centre
// +0x80, radius +0x44), CheckIgnoreHit. Nothing hit: done. A hit without an interactive (+0x3c): the model drops to
// +0x88, CreateWeaponFx 1.0, KillWeapon. An interactive: when it is a vehicle (IsInteractiveAVehicle, the index at
// sp+0x50, records 0x2d00 apart) and a player's (+0x580 == 1) the model moves onto it; InitTakeHitInfo (+0 the model
// position, +8 1, +0x10 the kind +0x14) and the offset (mathfSubVector). With a vehicle hit, an owner (+0x110) whose
// +0x2504 is this weapon's +0x20 counts +0x2508 up; a player owner and a live car (+0x483 0) gets addMessage(game,
// count + 0x5e (kind +0x18 is 2) or + 0x3a, 0, owner +0x20c0, 0), kind 13 SoundPlaySkillCountOneShot(owner), at 10
// PlayUniversalYouDidGoodSound for the owner's slot. At a count of 10 and a live car: DispatchHit(interactives, offset,
// 15 for kind 13 else 5, owner +0x20b0, interactive), VehicleInitJump(car, 4), fx 1.5; otherwise DispatchHit with the
// damage +8 and fx 1.0; then KillWeapon. s1 the weapon, s2 the Weapons, s3 the centre, s0 the car hit, s4 1.
TMB_ROUTINE(0x1b5678, "SkillHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kSoundPlaySkillCountOneShot = 0x16a040, kPlayUniversalYouDidGoodSound = 0x1867c0, kVehicleInitJump = 0x1abd80, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kTested = 0x1b56c8, kFiltered = 0x1b56d4, kIsVehicle = 0x1b56f8, kOnCar = 0x1b5734, kHitInfo = 0x1b5740, kOffset = 0x1b5768, kMessaged = 0x1b57c8, kMessagedOther = 0x1b57e4, kCountSounded = 0x1b57fc, kCheered = 0x1b5838, kDispatched15 = 0x1b5884, kDispatched5 = 0x1b58a0, kJumped = 0x1b58ac, kDispatched = 0x1b58d4, kFx = 0x1b58e8, kKill = 0x1b5910, kDone = 0x1b5918
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xc0, {{s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xb0}, {s4, 0xa0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kTested:
        goto tested;
    case kFiltered:
        goto filtered;
    case kIsVehicle:
        goto isVehicle;
    case kOnCar:
        goto onCar;
    case kHitInfo:
        goto hitInfo;
    case kOffset:
        goto offset;
    case kMessaged:
        goto messaged;
    case kMessagedOther:
        goto messagedOther;
    case kCountSounded:
        goto countSounded;
    case kCheered:
        goto cheered;
    case kDispatched15:
        goto dispatched15;
    case kDispatched5:
        goto dispatched5;
    case kJumped:
        goto jumped;
    case kDispatched:
        goto dispatched;
    case kFx:
        goto fx;
    case kKill:
        goto kill;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xc0, {{s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xb0}, {s4, 0xa0}});
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.leave(s2, call.reg(v1) + call.reg(v0));
    call.move(s1, a0);
    call.leave(s0, call.sp() + 0x10);
    call.leave(s3, call.reg(s1) + 0x80);
    call.move(a1, s3);
    call.move(a2, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x44));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kHdPntSphereTest, kTested)) return;
tested:
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered)) return;
filtered:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x40))));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>((call.sp() + 0x3c)));
        if (c)
            goto done;
    }
    call.leave(s0, 0);
    if (call.reg64(v0) == 0)
        goto noInteractive;
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.move(a1, v0);
    call.leave(a2, call.sp() + 0x50);
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle)) return;
isVehicle:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x50));
    if (call.reg64(v0) == 0)
        goto onCar;
    call.leave(v0, 0x2d00);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a1, 1);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(s0, call.reg(a0) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
    if (call.reg64(v0) != call.reg64(a1))
        goto takeHit;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kOnCar)) return;
onCar:
    call.leave(a0, call.read<uint32_t>(sym::game));
takeHit:
    call.leave(s4, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a2, s3);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a0));
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 8, call.reg(s4));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x110));
    if (call.reg64(s0) == 0)
        goto dispatch;
    if (call.reg64(a3) == 0)
    {
        call.leave(a3, 0);
        goto dispatchDamage;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x2504));
    if (call.reg64(v1) != call.reg64(v0))
        goto dispatch;
    call.leave(a1, call.read<uint32_t>(call.reg(a3) + 0x2508));
    call.leave(v1, call.read<uint32_t>(call.reg(a3) + 0x580));
    call.leave(v0, call.reg(a1) + 1);
    call.write<uint32_t>(call.reg(a3) + 0x2508, call.reg(v0));
    if (call.reg64(v1) != call.reg64(s4))
        goto dispatch;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x483))));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 2);
        if (c)
            goto dispatch;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x18));
    call.leave(a3, call.read<uint32_t>(call.reg(a3) + 0x20c0));
    if (call.reg64(v1) != call.reg64(v0))
        goto otherMessage;
    call.leave(a1, call.reg(a1) + 0x5e);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kMessaged)) return;
messaged:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    goto countSound;
otherMessage:
    call.leave(a1, call.reg(a1) + 0x3a);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kMessagedOther)) return;
messagedOther:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
countSound:
    call.leave(v0, 0xd);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x110));
        goto cheer;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    if (call.callGuest(8, kSoundPlaySkillCountOneShot, kCountSounded)) return;
countSounded:
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x110));
cheer:
    call.leave(v1, 0xa);
    call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x2508));
    call.leave(a1, 0xa00);
    if (call.reg64(v0) != call.reg64(v1))
        goto dispatch;
    call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x20b4));
    call.leave(v1, 0x1a0000);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1)));
    call.leave64(v1, call.reg64(v1) | 0xbe50ull);
    call.move(a1, a3);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a0, call.reg(a0) + 0x7e4);
    if (call.callGuest(8, kPlayUniversalYouDidGoodSound, kCheered)) return;
cheered:
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x110));
dispatch:
    call.leave(v0, 0xa);
    if (call.reg64(a3) == 0)
        goto noOwner;
    call.leave(v1, call.read<uint32_t>(call.reg(a3) + 0x2508));
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a3, call.read<uint32_t>(call.reg(a3) + 0x20b0));
        goto dispatchDamage;
    }
    if (call.reg64(s0) == 0)
        goto dispatched;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x483))));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xd);
        if (c)
            goto kill;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(a3, call.read<uint32_t>(call.reg(a3) + 0x20b0));
    if (call.reg64(v1) != call.reg64(v0))
        goto damage5;
    call.move(a1, sp);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, 0xf);
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kDispatchHit, kDispatched15)) return;
dispatched15:
    call.move(a0, s0);
    goto jump;
damage5:
    call.move(a1, sp);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, 5);
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kDispatchHit, kDispatched5)) return;
dispatched5:
    call.move(a0, s0);
jump:
    call.leave(a1, 4);
    if (call.callGuest(8, kVehicleInitJump, kJumped)) return;
jumped:
    call.leave(at, 0x3fc00000); // 1.5f
    f[12] = call.reg(at);
    call.move(a0, s2);
    goto showFx;
noOwner:
    call.leave(a3, 0);
dispatchDamage:
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.move(a1, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 8));
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kDispatchHit, kDispatched)) return;
dispatched:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s2);
showFx:
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kFx)) return;
fx:
     goto kill;
noInteractive:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.move(a0, s2);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x88);
    call.move(a1, s1);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    if (call.callGuest(8, kCreateWeaponFx, kKill)) return;
kill:
    call.move(a0, s1);
    if (call.callGuest(8, kKillWeapon, kDone)) return;
done:
    return finish();
}
TMB_RESUMES(0x1b5678, 0x1b56c8u, 0x1b56d4u, 0x1b56f8u, 0x1b5734u, 0x1b5740u, 0x1b5768u, 0x1b57c8u, 0x1b57e4u, 0x1b57fcu, 0x1b5838u, 0x1b5884u, 0x1b58a0u, 0x1b58acu, 0x1b58d4u, 0x1b58e8u, 0x1b5910u, 0x1b5918u);
TMB_WAITS(0x1b5678);

// void Weapons::UpdateWeapons(void): the per-frame update of all weapons. First every AI car (+0x1b3dc0 of them at
// game + 0x1b28c0) and every player car (+0x1b3db8 at +0x1b28b0) flagged +0x487 gets its model (+0x2018) byte +0xc
// set to 1. Then each of the 100 weapons (0x1c0 apart from +0xa0) in use (+0 set): UpdateProjectileSound(+0x13c,
// +0x80, kind +0x14, owner +0x110, +8, target +0x1c), UpdateWeaponSound(+0x13c, owner), UpdateRotation,
// UpdateTranslation, WeaponHD; a light (+0x194) follows the model's (+0x130) position (plightSetPosition); the age +4
// counts up and past the life +0x10 the weapon dies: CreateWeaponFx(1.0) unless kind 0 or 9, KillWeapon; a dying kind
// 0x15 puts a radar signal at its position for each of the game's +0x1504b0 radar records (game + 0x1abe50, 0xa00
// apart; AddRadarSignal(record, 0, position, 1, 1.0)) and sets its target's +0x24b8/+0x24bc to 1. Kind 0x1a updates
// UpdateGrimSpecialSound(+0x13c, position), kind 0x1b UpdateAxleShockWaveSound(owner +0x2820, owner +0x1d0). The
// cars' model bytes +0xc go back to 0, and the tail jump UpdateFlames(Weapons). s5 the Weapons, s1 the weapon, s0 its
// +0x13c (then the radar index), s2 the index, s3 the game, s4 the position, s6 0x150000, s7 1.
TMB_ROUTINE(0x1b1120, "UpdateWeapons__7Weapons", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddRadarSignal = 0x1402a0, kUpdateGrimSpecialSound = 0x170c00, kUpdateAxleShockWaveSound = 0x170cb0, kUpdateProjectileSound = 0x170f78, kUpdateWeaponSound = 0x17d0b0, kUpdateRotation = 0x1b1470, kUpdateTranslation = 0x1b25b8, kWeaponHD = 0x1b45f0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kUpdateFlames = 0x1ba7a0, kPlightSetPosition = 0x1eb180, kProjectileSounded = 0x1b1234, kWeaponSounded = 0x1b1240, kRotated = 0x1b1248, kMoved = 0x1b1250, kHitTested = 0x1b1258, kLit = 0x1b1278, kFx = 0x1b12b4, kKilled = 0x1b12bc, kSignalled = 0x1b1320, kGrimSounded = 0x1b137c, kShockWaveSounded = 0x1b139c, kMarkAiCar = 0x1b1170, kMarkPlayer = 0x1b11c0, kRadar = 0x1b12f0, kWeapon = 0x1b1200, kClearAiCar = 0x1b13c8, kClearPlayer = 0x1b1410
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x90, {{s5, 0x50}, {s2, 0x20}, {ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kMarkAiCar:
        goto markAiCar;
    case kMarkPlayer:
        goto markPlayer;
    case kWeapon:
        goto weapon;
    case kProjectileSounded:
        goto projectileSounded;
    case kWeaponSounded:
        goto weaponSounded;
    case kRotated:
        goto rotated;
    case kMoved:
        goto moved;
    case kHitTested:
        goto hitTested;
    case kLit:
        goto lit;
    case kFx:
        goto fx;
    case kKilled:
        goto killed;
    case kRadar:
        goto radar;
    case kSignalled:
        goto signalled;
    case kGrimSounded:
        goto grimSounded;
    case kShockWaveSounded:
        goto shockWaveSounded;
    case kClearAiCar:
        goto clearAiCar;
    case kClearPlayer:
        goto clearPlayer;
    default:
        return;
    }
    call.open64(0x90, {{s5, 0x50}, {s2, 0x20}, {ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.move(s5, a0);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x3dc0));
    call.leave(s2, 0);
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
        goto players;
    call.leave(a3, 0x1b0000);
    call.leave(a2, 1);
    call.leave(v0, call.reg(s2) << 2);
markAiCar:
    call.leave(v1, call.reg(a1) + call.reg(a3));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v1) + 0x28c0));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0x487))));
    call.leave(s2, call.reg(s2) + 1);
    if (call.reg64(v0) == 0)
        goto nextAiCar;
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2018));
    call.write<uint8_t>(call.reg(v0) + 0xc, call.reg(a2));
    call.leave(a1, call.read<uint32_t>(sym::game));
nextAiCar:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(a0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s2) << 2);
        if (c)
        {
            if (call.checkpoint(32, kMarkAiCar)) return;
            goto markAiCar;
        }
    }
players:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(s2, 0);
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
        goto weapons;
    call.leave(a3, 0x1b0000);
    call.leave(a2, 1);
markPlayer:
    call.leave(v1, call.reg(s2) << 2);
    call.leave(v0, call.reg(a1) + call.reg(a3));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x28b0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x487))));
    call.leave(s2, call.reg(s2) + 1);
    if (call.reg64(v1) == 0)
        goto nextPlayer;
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x2018));
    call.write<uint8_t>(call.reg(v0) + 0xc, call.reg(a2));
nextPlayer:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(a1, call.read<uint32_t>(sym::game));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kMarkPlayer)) return;
        goto markPlayer;
    }
weapons:
    call.leave(s2, 0);
    call.leave(s6, 0x150000);
    call.leave(s7, 1);
    call.leave(v0, 0x1c0);
weapon:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), call.reg(v0)));
    call.leave(v0, call.reg(v0) + 0xa0);
    call.leave(s1, call.reg(s5) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s1)));
    call.leave(s0, call.reg(s1) + 0x13c);
    if (call.reg64(v1) == 0)
        goto unused;
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.move(a0, s0);
    call.leave(t0, call.read<uint32_t>(call.reg(s1) + 8));
    call.leave(a1, call.reg(s1) + 0x80);
    call.leave(t1, call.read<uint32_t>(call.reg(s1) + 0x1c));
    if (call.callGuest(8, kUpdateProjectileSound, kProjectileSounded)) return;
projectileSounded:
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.move(a0, s0);
    if (call.callGuest(8, kUpdateWeaponSound, kWeaponSounded)) return;
weaponSounded:
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateRotation, kRotated)) return;
rotated:
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTranslation, kMoved)) return;
moved:
    call.move(a0, s1);
    if (call.callGuest(8, kWeaponHD, kHitTested)) return;
hitTested:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x194));
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 4));
        goto age;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
    f[14] = call.read<uint32_t>(call.reg(v0) + 0x18);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x10);
    f[13] = call.read<uint32_t>(call.reg(v0) + 0x14);
    if (call.callGuest(8, kPlightSetPosition, kLit)) return;
lit:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 4));
age:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x10));
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    call.write<uint32_t>(call.reg(s1) + 4, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto killed;
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 9);
    if (call.reg64(v1) == 0)
        goto fx;
    call.move(a0, s5);
    if (call.reg64(v1) == call.reg64(v0))
        goto fx;
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kFx)) return;
fx:
    call.move(a0, s1);
    if (call.callGuest(8, kKillWeapon, kKilled)) return;
killed:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 0x15);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(s2, call.reg(s2) + 1);
        goto grim;
    }
    call.leave(s3, call.read<uint32_t>(sym::game));
    call.leave(s0, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a0, call.reg(s3) + call.reg(s6));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x4b0));
    call.leave(s4, call.reg(v0) + 0x10);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto noRadar;
    call.leave(s2, call.reg(s2) + 1);
    call.leave(a0, 0xa00);
radar:
    call.leave(v0, 0x1a0000);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(a0)));
    call.leave64(v0, call.reg64(v0) | 0xbe50ull);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.leave(a1, 0);
    call.move(a2, s4);
    call.leave(a3, 1);
    call.leave(s0, call.reg(s0) + 1);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a0, call.reg(s3) + call.reg(a0));
    if (call.callGuest(8, kAddRadarSignal, kSignalled)) return;
signalled:
    call.leave(v1, call.reg(s3) + call.reg(s6));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a0, 0xa00);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRadar)) return;
        goto radar;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x114));
    goto target;
noRadar:
    call.leave(s2, call.reg(s2) + 1);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x114));
target:
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
        goto grim;
    }
    call.write<uint32_t>(call.reg(v0) + 0x24b8, call.reg(s7));
    call.write<uint32_t>(call.reg(v0) + 0x24bc, call.reg(s7));
    goto kindSounds;
unused:
    call.leave(s2, call.reg(s2) + 1);
kindSounds:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
grim:
    call.leave(v0, 0x1a);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x1b);
        if (c)
            goto shockWave;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a0, call.reg(s1) + 0x13c);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kUpdateGrimSpecialSound, kGrimSounded)) return;
grimSounded:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 100);
    goto nextWeapon;
shockWave:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 100);
        if (c)
            goto nextWeapon;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a1, call.reg(a0) + 0x1d0);
    call.leave(a0, call.reg(a0) + 0x2820);
    if (call.callGuest(8, kUpdateAxleShockWaveSound, kShockWaveSounded)) return;
shockWaveSounded:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 100);
nextWeapon:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x1c0);
        if (c)
        {
            if (call.checkpoint(32, kWeapon)) return;
            goto weapon;
        }
    }
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x3dc0));
    call.leave(s2, 0);
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
        goto clearPlayers;
    call.leave(a2, 0x1b0000);
    call.leave(v0, call.reg(s2) << 2);
clearAiCar:
    call.leave(v1, call.reg(a1) + call.reg(a2));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v1) + 0x28c0));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0x487))));
    call.leave(s2, call.reg(s2) + 1);
    if (call.reg64(v0) == 0)
        goto nextAiCarCleared;
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2018));
    call.write<uint8_t>(call.reg(v0) + 0xc, 0);
    call.leave(a1, call.read<uint32_t>(sym::game));
nextAiCarCleared:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(a0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s2) << 2);
        if (c)
        {
            if (call.checkpoint(32, kClearAiCar)) return;
            goto clearAiCar;
        }
    }
clearPlayers:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(s2, 0);
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
        goto flames;
    call.leave(a2, 0x1b0000);
clearPlayer:
    call.leave(v1, call.reg(s2) << 2);
    call.leave(v0, call.reg(a1) + call.reg(a2));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x28b0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x487))));
    call.leave(s2, call.reg(s2) + 1);
    if (call.reg64(v1) == 0)
        goto nextPlayerCleared;
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x2018));
    call.write<uint8_t>(call.reg(v0) + 0xc, 0);
nextPlayerCleared:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(a1, call.read<uint32_t>(sym::game));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kClearPlayer)) return;
        goto clearPlayer;
    }
flames:
    call.move(a0, s5);
    finish();
    call.jumpGuest(kUpdateFlames);
    return;
}
TMB_RESUMES(0x1b1120, 0x1b1170u, 0x1b11c0u, 0x1b1200u, 0x1b1234u, 0x1b1240u, 0x1b1248u, 0x1b1250u, 0x1b1258u, 0x1b1278u, 0x1b12b4u, 0x1b12bcu, 0x1b12f0u, 0x1b1320u, 0x1b137cu, 0x1b139cu, 0x1b13c8u, 0x1b1410u);
TMB_WAITS(0x1b1120);

// void Weapon::UpdateShadowTrans(void): moves Shadow's ground-hugging weapon. Its speed +0x94 eases towards +0x70 *
// 0.0244 (smoothEasyIn, 0.0001 while below, else +0x50); the speed vector +0x90 per field (timerGetFieldsLastFrame)
// turned by the model's (+0x130) matrix +0x20 (0x1da298) moves the model. Four probes (0, 10, 15), (0, -10, 15),
// (-10, 0, 15), (10, 0, 15) are turned and placed at the model, each set 1 above the ground under it (hdHatTest;
// above 5000 the game's floor +0x1b3d78); the pitch from the back probe to the front (mathfPitchFromPointToPoint)
// goes to the model's +0x60, the negated one from the left to the right to +0x64 (mathfRotMatrixPH), and the model's
// height eases (0.2, 0.001) to itself less a quarter of the four heights plus 16. s0 the weapon, s1 the probe (then
// the right one), s2 the turned probe, s5/s4/s3 the front/back/left points, f23..f20 the four heights, f24 1, f25 15,
// f26 0, f27 5000, f28 10.
TMB_ROUTINE(0x1b41d0, "UpdateShadowTrans__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfPitchFromPointToPoint = 0x1dbe78, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldsLastFrame = 0x1f6a50, kSpeedEased = 0x1b4244, kFieldsX = 0x1b424c, kFieldsY = 0x1b4280, kFieldsZ = 0x1b429c, kTurned = 0x1b42c8, kMoved = 0x1b42dc, kFrontSet = 0x1b42f4, kFrontTurned = 0x1b430c, kFrontPlaced = 0x1b4324, kFrontGround = 0x1b4334, kBackSet = 0x1b4394, kBackTurned = 0x1b43a8, kBackPlaced = 0x1b43c0, kBackGround = 0x1b43d0, kLeftSet = 0x1b4420, kLeftTurned = 0x1b4434, kLeftPlaced = 0x1b444c, kLeftGround = 0x1b445c, kRightSet = 0x1b44ac, kRightTurned = 0x1b44c0, kRightPlaced = 0x1b44d8, kRightGround = 0x1b44e8, kPitched = 0x1b4530, kRolled = 0x1b4544, kMatrix = 0x1b455c, kHeightEased = 0x1b459c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSpeedEased:
        goto speedEased;
    case kFieldsX:
        goto fieldsX;
    case kFieldsY:
        goto fieldsY;
    case kFieldsZ:
        goto fieldsZ;
    case kTurned:
        goto turned;
    case kMoved:
        goto moved;
    case kFrontSet:
        goto frontSet;
    case kFrontTurned:
        goto frontTurned;
    case kFrontPlaced:
        goto frontPlaced;
    case kFrontGround:
        goto frontGround;
    case kBackSet:
        goto backSet;
    case kBackTurned:
        goto backTurned;
    case kBackPlaced:
        goto backPlaced;
    case kBackGround:
        goto backGround;
    case kLeftSet:
        goto leftSet;
    case kLeftTurned:
        goto leftTurned;
    case kLeftPlaced:
        goto leftPlaced;
    case kLeftGround:
        goto leftGround;
    case kRightSet:
        goto rightSet;
    case kRightTurned:
        goto rightTurned;
    case kRightPlaced:
        goto rightPlaced;
    case kRightGround:
        goto rightGround;
    case kPitched:
        goto pitched;
    case kRolled:
        goto rolled;
    case kMatrix:
        goto matrix;
    case kHeightEased:
        goto heightEased;
    default:
        return;
    }
    call.open64(0x130, {{s0, 0x70}, {ra, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}});
    f[1] = call.read<uint32_t>(0x4fa4c0); // 0.0244444f
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x120, f[28]);
    call.write<uint32_t>(call.sp() + 0x118, f[27]);
    call.write<uint32_t>(call.sp() + 0x110, f[26]);
    call.write<uint32_t>(call.sp() + 0x108, f[25]);
    call.write<uint32_t>(call.sp() + 0x100, f[24]);
    call.write<uint32_t>(call.sp() + 0xf8, f[23]);
    call.write<uint32_t>(call.sp() + 0xf0, f[22]);
    call.write<uint32_t>(call.sp() + 0xe8, f[21]);
    call.write<uint32_t>(call.sp() + 0xe0, f[20]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[13] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[12]));
    f[14] = call.read<uint32_t>(0x4fa4c4); // 0.0001f
    if (!bozo::fcond(ctx))
    {
        f[14] = call.read<uint32_t>(call.reg(s0) + 0x50);
        goto easeSpeed;
    }
easeSpeed:
    f[15] = call.read<uint32_t>(0x4fa4c8); // 0.0001f
     if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    call.write<uint32_t>(call.reg(s0) + 0x94, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    f[26] = 0;
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x90);
    call.leave(at, 0x41200000); // 10.0f
    f[28] = call.reg(at);
    call.leave(at, 0x41700000); // 15.0f
    f[25] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[27] = call.read<uint32_t>(0x4fa4cc); // 5000.0f
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, sp);
    call.move(a2, sp);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.leave(a0, call.reg(a0) + 0x20);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kTransformVector, kTurned)) return;
turned:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kMoved)) return;
moved:
    call.leave(s1, call.sp() + 0x10);
    f[12] = f[26];
    call.move(a0, s1);
    f[13] = f[28];
    f[14] = f[25];
    if (call.callGuest(8, kMathfSetFVector, kFrontSet)) return;
frontSet:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(s2, call.sp() + 0x20);
    call.move(a1, s1);
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformVector, kFrontTurned)) return;
frontTurned:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(s5, call.sp() + 0x30);
    call.move(a0, s5);
    call.move(a2, s2);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kFrontPlaced)) return;
frontPlaced:
    call.move(a0, s5);
    call.leave(a1, 0);
    call.leave(a2, 0);
    if (call.callGuest(8, kHdHatTest, kFrontGround)) return;
frontGround:
    f[23] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[23]));
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto frontHeight;
    call.leave(v1, 0x1b0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    f[23] = bozo::fsub(ctx, f[1], f[0]);
frontHeight:
    f[0] = call.read<uint32_t>(call.sp() + 0x38);
    call.move(a0, s1);
    call.leave(at, 0x3f800000); // 1.0f
    f[24] = call.reg(at);
    f[12] = f[26];
    f[0] = bozo::fsub(ctx, f[0], f[23]);
    call.leave(at, 0xc1200000); // -10.0f
    f[20] = call.reg(at);
    f[14] = f[25];
    f[13] = f[20];
    f[0] = bozo::fadd(ctx, f[0], f[24]);
    call.write<uint32_t>(call.sp() + 0x38, f[0]);
    if (call.callGuest(8, kMathfSetFVector, kBackSet)) return;
backSet:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, s1);
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformVector, kBackTurned)) return;
backTurned:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(s4, call.sp() + 0x40);
    call.move(a0, s4);
    call.move(a2, s2);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kBackPlaced)) return;
backPlaced:
    call.move(a0, s4);
    call.leave(a1, 0);
    call.leave(a2, 0);
    if (call.callGuest(8, kHdHatTest, kBackGround)) return;
backGround:
    f[22] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[22]));
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto backHeight;
    call.leave(v1, 0x1b0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    f[22] = bozo::fsub(ctx, f[1], f[0]);
backHeight:
    f[0] = call.read<uint32_t>(call.sp() + 0x48);
    f[12] = f[20];
    call.move(a0, s1);
    f[13] = f[26];
    f[0] = bozo::fsub(ctx, f[0], f[22]);
    f[14] = f[25];
    f[0] = bozo::fadd(ctx, f[0], f[24]);
    call.write<uint32_t>(call.sp() + 0x48, f[0]);
    if (call.callGuest(8, kMathfSetFVector, kLeftSet)) return;
leftSet:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, s1);
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformVector, kLeftTurned)) return;
leftTurned:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(s3, call.sp() + 0x50);
    call.move(a0, s3);
    call.move(a2, s2);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kLeftPlaced)) return;
leftPlaced:
    call.move(a0, s3);
    call.leave(a1, 0);
    call.leave(a2, 0);
    if (call.callGuest(8, kHdHatTest, kLeftGround)) return;
leftGround:
    f[21] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[21]));
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto leftHeight;
    call.leave(v1, 0x1b0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    f[21] = bozo::fsub(ctx, f[1], f[0]);
leftHeight:
    f[0] = call.read<uint32_t>(call.sp() + 0x58);
    call.move(a0, s1);
    f[12] = f[28];
    f[13] = f[26];
    f[0] = bozo::fsub(ctx, f[0], f[21]);
    f[14] = f[25];
    f[0] = bozo::fadd(ctx, f[0], f[24]);
    call.write<uint32_t>(call.sp() + 0x58, f[0]);
    if (call.callGuest(8, kMathfSetFVector, kRightSet)) return;
rightSet:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, s1);
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformVector, kRightTurned)) return;
rightTurned:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(s1, call.sp() + 0x60);
    call.move(a2, s2);
    call.move(a0, s1);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kRightPlaced)) return;
rightPlaced:
    call.move(a0, s1);
    call.leave(a1, 0);
    call.leave(a2, 0);
    if (call.callGuest(8, kHdHatTest, kRightGround)) return;
rightGround:
    f[20] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[20]));
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto rightHeight;
    call.leave(v1, 0x1b0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    f[20] = bozo::fsub(ctx, f[1], f[0]);
rightHeight:
    f[0] = call.read<uint32_t>(call.sp() + 0x68);
    call.move(a0, s4);
    call.move(a1, s5);
    f[0] = bozo::fsub(ctx, f[0], f[20]);
    f[0] = bozo::fadd(ctx, f[0], f[24]);
    call.write<uint32_t>(call.sp() + 0x68, f[0]);
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kPitched)) return;
pitched:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a0, s3);
    call.move(a1, s1);
    call.write<uint32_t>(call.reg(v0) + 0x60, f[0]);
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kRolled)) return;
rolled:
    f[0] = f[0] ^ 0x80000000;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.reg(v0) + 0x60);
    call.leave(a0, call.reg(v0) + 0x20);
    call.write<uint32_t>(call.reg(v0) + 0x64, f[0]);
    if (call.callGuest(8, kMathfRotMatrixPH, kMatrix)) return;
matrix:
    f[0] = bozo::fadd(ctx, f[23], f[22]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(at, 0x3e800000); // 0.25f
    f[1] = call.reg(at);
    f[13] = call.read<uint32_t>(call.reg(v0) + 0x18);
    f[0] = bozo::fadd(ctx, f[0], f[21]);
    call.leave(at, 0x41800000); // 16.0f
    f[2] = call.reg(at);
    f[12] = f[13];
    f[14] = call.read<uint32_t>(0x4fa4d0); // 0.2f
    f[15] = call.read<uint32_t>(0x4fa4d4); // 0.001f
    f[0] = bozo::fadd(ctx, f[0], f[20]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[13] = bozo::fsub(ctx, f[13], f[0]);
    f[13] = bozo::fadd(ctx, f[13], f[2]);
    if (call.callGuest(8, kSmoothEasyIn, kHeightEased)) return;
heightEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x70));
    f[28] = call.read<uint32_t>(call.sp() + 0x120);
    f[27] = call.read<uint32_t>(call.sp() + 0x118);
    f[26] = call.read<uint32_t>(call.sp() + 0x110);
    f[25] = call.read<uint32_t>(call.sp() + 0x108);
    f[24] = call.read<uint32_t>(call.sp() + 0x100);
    f[23] = call.read<uint32_t>(call.sp() + 0xf8);
    f[22] = call.read<uint32_t>(call.sp() + 0xf0);
    f[21] = call.read<uint32_t>(call.sp() + 0xe8);
    f[20] = call.read<uint32_t>(call.sp() + 0xe0);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x1b41d0, 0x1b4244u, 0x1b424cu, 0x1b4280u, 0x1b429cu, 0x1b42c8u, 0x1b42dcu, 0x1b42f4u, 0x1b430cu, 0x1b4324u, 0x1b4334u, 0x1b4394u, 0x1b43a8u, 0x1b43c0u, 0x1b43d0u, 0x1b4420u, 0x1b4434u, 0x1b444cu, 0x1b445cu, 0x1b44acu, 0x1b44c0u, 0x1b44d8u, 0x1b44e8u, 0x1b4530u, 0x1b4544u, 0x1b455cu, 0x1b459cu);
TMB_WAITS(0x1b41d0);

// void Weapon::WeaponHD(void): the weapon's hit test, by its kind (+0x14 under 0x1d, the jump table at 0x4f1ab0): the
// kinds with their own test call it (MachineGunHD, GasCanHD, RicoHD, SkillHD, SatelliteHD, FreezeHD, DropMineHD,
// ChargerHD, SpikeHD, HalHD, CopHD, SpectreHD, RockHD, WreckingBallHD); one kind only clears the result's hit byte
// (sp+0x40), one does nothing. The rest (and kinds 0x1d up): hdPntSphereTest(the model's (+0x130) position, the
// centre +0x80, radius +0x44), CheckIgnoreHit; on a hit kind 0x13 plays PlaySUVMachineGunExplosion(game + 0x1b37b0,
// position, result +0x43, +0x3c, +0x3e). An interactive hit (+0x3c): InitTakeHitInfo (+0 the position, +8 1, +0x10
// the kind), DispatchHit(interactives, offset, damage +8, owner's (+0x110) +0x20b0 or 0, the interactive); a vehicle
// (IsInteractiveAVehicle, 0x2d00 apart): a player's (+0x580 == 1) has the model moved onto it; kind 0x1a makes it
// jump (VehicleInitJump(car, 3)), kind 0x1f sets it on fire (SetCarOnFire) unless +0x484..+0x485 are set. No
// interactive: with +0x38 the model drops to +0x88. Then CreateWeaponFx(Weapons, weapon, 2.0 for kind 6 else 1.0)
// and KillWeapon. s1 the weapon, s3 the Weapons, s2 the centre, s0 the result (then the car), s4 1.
TMB_ROUTINE(0x1b45f0, "WeaponHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kPlaySUVMachineGunExplosion = 0x17e690, kVehicleInitJump = 0x1abd80, kSetCarOnFire = 0x1b0560, kMachineGunHD = 0x1b4930, kGasCanHD = 0x1b4b80, kRicoHD = 0x1b50f0, kSkillHD = 0x1b5678, kSatelliteHD = 0x1b5938, kFreezeHD = 0x1b5bc8, kDropMineHD = 0x1b5fb8, kChargerHD = 0x1b61a8, kSpikeHD = 0x1b6388, kHalHD = 0x1b65e0, kCopHD = 0x1b6840, kSpectreHD = 0x1b69d8, kRockHD = 0x1b6bf0, kWreckingBallHD = 0x1b6eb8, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMachineGunTested = 0x1b4650, kGasCanTested = 0x1b4660, kRicoTested = 0x1b4670, kSkillTested = 0x1b4680, kSatelliteTested = 0x1b4690, kFreezeTested = 0x1b46a0, kDropMineTested = 0x1b46b0, kChargerTested = 0x1b46c0, kSpikeTested = 0x1b46d0, kHalTested = 0x1b46e0, kCopTested = 0x1b46f0, kSpectreTested = 0x1b4700, kRockTested = 0x1b4710, kWreckingBallTested = 0x1b4728, kTested = 0x1b4750, kFiltered = 0x1b475c, kExploded = 0x1b479c, kHitInfo = 0x1b47b0, kOffset = 0x1b47d8, kDispatched = 0x1b47fc, kIsVehicle = 0x1b480c, kOnCar = 0x1b4844, kJumped = 0x1b4860, kOnFire = 0x1b4890, kFx = 0x1b48ec, kKill = 0x1b4904, kDone = 0x1b490c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kMachineGunTested:
        goto machineGunTested;
    case kGasCanTested:
        goto gasCanTested;
    case kRicoTested:
        goto ricoTested;
    case kSkillTested:
        goto skillTested;
    case kSatelliteTested:
        goto satelliteTested;
    case kFreezeTested:
        goto freezeTested;
    case kDropMineTested:
        goto dropMineTested;
    case kChargerTested:
        goto chargerTested;
    case kSpikeTested:
        goto spikeTested;
    case kHalTested:
        goto halTested;
    case kCopTested:
        goto copTested;
    case kSpectreTested:
        goto spectreTested;
    case kRockTested:
        goto rockTested;
    case kWreckingBallTested:
        goto wreckingBallTested;
    case kTested:
        goto tested;
    case kFiltered:
        goto filtered;
    case kExploded:
        goto exploded;
    case kHitInfo:
        goto hitInfo;
    case kOffset:
        goto offset;
    case kDispatched:
        goto dispatched;
    case kIsVehicle:
        goto isVehicle;
    case kOnCar:
        goto onCar;
    case kJumped:
        goto jumped;
    case kOnFire:
        goto onFire;
    case kFx:
        goto fx;
    case kKill:
        goto kill;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xc0, {{s3, 0x90}, {s1, 0x70}, {ra, 0xb0}, {s4, 0xa0}, {s2, 0x80}, {s0, 0x60}});
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x190000);
    call.leave64(v1, call.reg64(v1) | 0xc20ull);
    call.move(s1, a0);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(a0, call.reg64(a1) < 0x1dull);
    call.leave(s3, call.reg(v0) + call.reg(v1));
    if (call.reg64(a0) == 0)
        goto sphereTest;
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(a1) << 2);
    call.leave(v0, call.reg(v0) + 0x1ab0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x1b4648: goto machineGun; case 0x1b4730: goto sphereTest; case 0x1b4658: goto gasCan; case 0x1b4668: goto rico; case 0x1b4678: goto skill; case 0x1b4688: goto satellite; case 0x1b4698: goto freeze; case 0x1b46a8: goto dropMine; case 0x1b46b8: goto charger; case 0x1b46c8: goto spike; case 0x1b46e8: goto cop; case 0x1b46f8: goto spectre; case 0x1b46d8: goto hal; case 0x1b4720: goto wreckingBall; case 0x1b4718: goto noHit; case 0x1b490c: goto done; case 0x1b4708: goto rock; default: break; }
        call.jumpGuest(target);
        return;
    }
machineGun:
    call.move(a0, s1);
    if (call.callGuest(8, kMachineGunHD, kMachineGunTested)) return;
machineGunTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
gasCan:
    call.move(a0, s1);
    if (call.callGuest(8, kGasCanHD, kGasCanTested)) return;
gasCanTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
rico:
    call.move(a0, s1);
    if (call.callGuest(8, kRicoHD, kRicoTested)) return;
ricoTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
skill:
    call.move(a0, s1);
    if (call.callGuest(8, kSkillHD, kSkillTested)) return;
skillTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
satellite:
    call.move(a0, s1);
    if (call.callGuest(8, kSatelliteHD, kSatelliteTested)) return;
satelliteTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
freeze:
    call.move(a0, s1);
    if (call.callGuest(8, kFreezeHD, kFreezeTested)) return;
freezeTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
dropMine:
    call.move(a0, s1);
    if (call.callGuest(8, kDropMineHD, kDropMineTested)) return;
dropMineTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
charger:
    call.move(a0, s1);
    if (call.callGuest(8, kChargerHD, kChargerTested)) return;
chargerTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
spike:
    call.move(a0, s1);
    if (call.callGuest(8, kSpikeHD, kSpikeTested)) return;
spikeTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
hal:
    call.move(a0, s1);
    if (call.callGuest(8, kHalHD, kHalTested)) return;
halTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
cop:
    call.move(a0, s1);
    if (call.callGuest(8, kCopHD, kCopTested)) return;
copTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
spectre:
    call.move(a0, s1);
    if (call.callGuest(8, kSpectreHD, kSpectreTested)) return;
spectreTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
rock:
    call.move(a0, s1);
    if (call.callGuest(8, kRockHD, kRockTested)) return;
rockTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
noHit:
    call.write<uint8_t>(call.sp() + 0x40, 0);
    goto done;
wreckingBall:
    call.move(a0, s1);
    if (call.callGuest(8, kWreckingBallHD, kWreckingBallTested)) return;
wreckingBallTested:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    goto restore;
sphereTest:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(s0, call.sp() + 0x10);
    call.leave(s2, call.reg(s1) + 0x80);
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x44));
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, s2);
    call.move(a2, s0);
    if (call.callGuest(8, kHdPntSphereTest, kTested)) return;
tested:
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered)) return;
filtered:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x40))));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x13);
        if (c)
            goto done;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint16_t>((call.sp() + 0x3c)));
        if (c)
            goto interactive;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave64(v0, call.reg64(v0) | 0x37b0ull);
    call.leave64(a2, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x43))));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a3, call.read<uint16_t>((call.sp() + 0x3c)));
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3e)));
    if (call.callGuest(8, kPlaySUVMachineGunExplosion, kExploded)) return;
exploded:
    call.leave(v0, call.read<uint16_t>((call.sp() + 0x3c)));
interactive:
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.reg64(v0) == 0)
        goto noInteractive;
    call.leave(s4, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a2, s2);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a0));
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 8, call.reg(s4));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(a3, 0);
    if (call.reg64(v0) == 0)
        goto dispatch;
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
dispatch:
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.move(a1, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 8));
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kDispatchHit, kDispatched)) return;
dispatched:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, call.sp() + 0x50);
    call.leave(a1, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle)) return;
isVehicle:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x50));
        if (c)
            goto onFire;
    }
    call.leave(v1, 0x2d00);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(s0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x580));
    if (call.reg64(v1) != call.reg64(s4))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
        goto jumpKind;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x130));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kOnCar)) return;
onCar:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
jumpKind:
    call.leave(v0, 0x1a);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x1f);
        if (c)
            goto fireKind;
    }
    call.move(a0, s0);
    call.leave(a1, 3);
    if (call.callGuest(8, kVehicleInitJump, kJumped)) return;
jumped:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 0x1f);
fireKind:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 6);
        if (c)
            goto fxSize;
    }
    call.leave64(v0, call.read<uint64_t>(call.reg(s0) + 0x480));
    call.leave64(v1, 0 | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 6);
        if (c)
            goto fxSize;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSetCarOnFire, kOnFire)) return;
onFire:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 6);
fxSize:
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.move(a0, s3);
        if (c)
            goto bigFx;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
     goto showFx;
noInteractive:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x38));
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
        goto fxKind;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x88);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
fxKind:
    call.leave(v0, 6);
    call.move(a0, s3);
    if (call.reg64(v1) != call.reg64(v0))
        goto smallFx;
bigFx:
    call.leave(at, 0x40000000); // 2.0f
    f[12] = call.reg(at);
    call.move(a0, s3);
showFx:
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kFx)) return;
fx:
     goto kill;
smallFx:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a1, s1);
    if (call.callGuest(8, kCreateWeaponFx, kKill)) return;
kill:
    call.move(a0, s1);
    if (call.callGuest(8, kKillWeapon, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
restore:
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x60));
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1b45f0, 0x1b4650u, 0x1b4660u, 0x1b4670u, 0x1b4680u, 0x1b4690u, 0x1b46a0u, 0x1b46b0u, 0x1b46c0u, 0x1b46d0u, 0x1b46e0u, 0x1b46f0u, 0x1b4700u, 0x1b4710u, 0x1b4728u, 0x1b4750u, 0x1b475cu, 0x1b479cu, 0x1b47b0u, 0x1b47d8u, 0x1b47fcu, 0x1b480cu, 0x1b4844u, 0x1b4860u, 0x1b4890u, 0x1b48ecu, 0x1b4904u, 0x1b490cu);
TMB_WAITS(0x1b45f0);

// void Weapon::UpdateSkillSatTrans(void): moves the skill satellite, by its state +0x20. 0 (rising): +0x98 drops
// 0.05, the speed +0x90 turned by the matrix +0xd0 (0x1da298) moves the model (+0x130), its pitch +0x60 eases to
// -pi/4 (smoothEasyInAngle 0.04, 0.0001) and the matrix follows (mathfRotMatrixPH); once +0x98 is down to 0: state 1,
// +0x70 350, the speed (0, +0x94, 0), the model aimed at the owner's (+0x110) +0x2370 (mathfRotationFromPointToPoint)
// when more than 30 above its +0x2378, and the pitch and heading +0x68 nudged by mathfRandf(-30, 30) and (-40, 40)
// degrees. 1: aimed the same way, the speed +0x94 eases (smoothEasyIn, rate +0x50, 0.0001) to +0x70 * 0.0244 and the
// speed vector per field (timerGetFieldsLastFrame) turned by the model's matrix +0x20 moves it. 2: state 3, +0x70
// mathfRandf(1200, 1500), +0x94 its share, +0x90/+0x98 0, then as 1. 3 and up: as 1. Below the game's floor
// (+0x1b3d78) the age +4 jumps to the life +0x10. s0 the weapon, s1 its +0x90, f20 30 / pi / 0.0244, f21 180.
TMB_ROUTINE(0x1b3350, "UpdateSkillSatTrans__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kTimerGetFieldsLastFrame = 0x1f6a50, kRiseTurned = 0x1b339c, kRisen = 0x1b33b0, kPitchEased = 0x1b33c8, kRiseMatrix = 0x1b33dc, kSpeedSet = 0x1b3414, kAimedFirst = 0x1b344c, kPitchNudge = 0x1b3464, kHeadingNudge = 0x1b349c, kNudgedMatrix = 0x1b34c0, kAimed1 = 0x1b3508, kMatrix1 = 0x1b3518, kSpeedPicked = 0x1b3550, kAimed2 = 0x1b35a0, kMatrix2 = 0x1b35b0, kSpeedEased = 0x1b35c8, kFieldsX = 0x1b35d0, kFieldsY = 0x1b35ec, kFieldsZ = 0x1b3608, kTurned = 0x1b3634, kMoved = 0x1b3648, kAimed3 = 0x1b3684, kMatrix3 = 0x1b3694, kSpeedEased3 = 0x1b36b0, kFieldsX3 = 0x1b36b8, kFieldsY3 = 0x1b36d4, kFieldsZ3 = 0x1b36f0, kTurned3 = 0x1b371c, kMoved3 = 0x1b3730
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kRiseTurned:
        goto riseTurned;
    case kRisen:
        goto risen;
    case kPitchEased:
        goto pitchEased;
    case kRiseMatrix:
        goto riseMatrix;
    case kSpeedSet:
        goto speedSet;
    case kAimedFirst:
        goto aimedFirst;
    case kPitchNudge:
        goto pitchNudge;
    case kHeadingNudge:
        goto headingNudge;
    case kNudgedMatrix:
        goto nudgedMatrix;
    case kAimed1:
        goto aimed1;
    case kMatrix1:
        goto matrix1;
    case kSpeedPicked:
        goto speedPicked;
    case kAimed2:
        goto aimed2;
    case kMatrix2:
        goto matrix2;
    case kSpeedEased:
        goto speedEased;
    case kFieldsX:
        goto fieldsX;
    case kFieldsY:
        goto fieldsY;
    case kFieldsZ:
        goto fieldsZ;
    case kTurned:
        goto turned;
    case kMoved:
        goto moved;
    case kAimed3:
        goto aimed3;
    case kMatrix3:
        goto matrix3;
    case kSpeedEased3:
        goto speedEased3;
    case kFieldsX3:
        goto fieldsX3;
    case kFieldsY3:
        goto fieldsY3;
    case kFieldsZ3:
        goto fieldsZ3;
    case kTurned3:
        goto turned3;
    case kMoved3:
        goto moved3;
    default:
        return;
    }
    call.open64(0x50, {{s0, 0x10}, {ra, 0x30}, {s1, 0x20}});
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x48, f[21]);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.leave(v0, 1);
    if (call.reg64(v1) != 0)
        goto state1;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
    call.leave(s1, call.reg(s0) + 0x90);
    f[1] = call.read<uint32_t>(0x4fa3fc); // 0.05f
    call.leave(a0, call.reg(s0) + 0xd0);
    call.move(a1, s1);
    call.move(a2, sp);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x98, f[0]);
    if (call.callGuest(8, kTransformVector, kRiseTurned)) return;
riseTurned:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kRisen)) return;
risen:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[13] = call.read<uint32_t>(0x4fa400); // -0.785398f
    f[14] = call.read<uint32_t>(0x4fa404); // 0.04f
    f[15] = call.read<uint32_t>(0x4fa408); // 0.0001f
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x60);
    if (call.callGuest(8, kSmoothEasyInAngle, kPitchEased)) return;
pitchEased:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.write<uint32_t>(call.reg(a0) + 0x60, f[0]);
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixPH, kRiseMatrix)) return;
riseMatrix:
    f[12] = 0;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[12]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto moved3;
    call.leave(at, 0x43af0000); // 350.0f
    f[0] = call.reg(at);
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x94);
    call.move(a0, s1);
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(v0));
    f[14] = f[12];
    call.write<uint32_t>(call.reg(s0) + 0x70, f[0]);
    if (call.callGuest(8, kMathfSetFVector, kSpeedSet)) return;
speedSet:
    call.leave(at, 0x41f00000); // 30.0f
    f[20] = call.reg(at);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x110));
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[1] = call.read<uint32_t>(call.reg(a2) + 0x2378);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(a1, call.reg(a0) + 0x10);
    if (!bozo::fcond(ctx))
        goto aimedFirst;
    call.leave(a2, call.reg(a2) + 0x2370);
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimedFirst)) return;
aimedFirst:
    f[13] = f[20];
    call.leave(at, 0xc1f00000); // -30.0f
    f[12] = call.reg(at);
    f[20] = call.read<uint32_t>(0x4fa40c); // 3.14159f
     if (call.callGuest(8, kMathfRandf, kPitchNudge)) return;
pitchNudge:
    call.leave(at, 0x43340000); // 180.0f
    f[21] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(at, 0xc2200000); // -40.0f
    f[12] = call.reg(at);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = bozo::fdiv(ctx, f[0], f[21]);
    call.leave(at, 0x42200000); // 40.0f
    f[13] = call.reg(at);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x60, f[1]);
    if (call.callGuest(8, kMathfRandf, kHeadingNudge)) return;
headingNudge:
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
    call.leave(a1, call.reg(v0) + 0x60);
    f[0] = bozo::fdiv(ctx, f[0], f[21]);
    call.leave(a0, call.reg(v0) + 0x20);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[1]);
    if (call.callGuest(8, kMathfRotMatrixPH, kNudgedMatrix)) return;
nudgedMatrix:
    call.leave(v0, call.read<uint32_t>(sym::game));
    goto floor;
state1:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto state2;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x110));
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[1] = call.read<uint32_t>(call.reg(a2) + 0x2378);
    call.leave(at, 0x41f00000); // 30.0f
    f[2] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    call.leave(a2, call.reg(a2) + 0x2370);
    if (!bozo::fcond(ctx))
        goto turn1;
    call.leave(a1, call.reg(a0) + 0x10);
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed1)) return;
aimed1:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
turn1:
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixPH, kMatrix1)) return;
matrix1:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[13] = call.read<uint32_t>(0x4fa410); // 0.0244444f
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[13] = bozo::fmul(ctx, f[0], f[13]);
    goto easeSpeed;
state2:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto state3;
    }
    call.leave(v0, 3);
    call.leave(at, 0x44960000); // 1200.0f
    f[12] = call.reg(at);
    f[13] = call.read<uint32_t>(0x4fa414); // 1500.0f
    f[20] = call.read<uint32_t>(0x4fa418); // 0.0244444f
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(v0));
    if (call.callGuest(8, kMathfRandf, kSpeedPicked)) return;
speedPicked:
    call.write<uint32_t>(call.reg(s0) + 0x70, f[0]);
    f[1] = bozo::fmul(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(s0) + 0x90, 0);
    call.write<uint32_t>(call.reg(s0) + 0x98, 0);
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x110));
    call.write<uint32_t>(call.reg(s0) + 0x94, f[1]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[2] = call.read<uint32_t>(call.reg(a2) + 0x2378);
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x18);
    call.leave(at, 0x41f00000); // 30.0f
    f[1] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a2, call.reg(a2) + 0x2370);
    if (!bozo::fcond(ctx))
        goto turn2;
    call.leave(a1, call.reg(a0) + 0x10);
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed2)) return;
aimed2:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
turn2:
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixPH, kMatrix2)) return;
matrix2:
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[13] = bozo::fmul(ctx, f[13], f[20]);
easeSpeed:
    f[15] = call.read<uint32_t>(0x4fa41c); // 0.0001f
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x50);
    if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    call.write<uint32_t>(call.reg(s0) + 0x94, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x90);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, sp);
    call.move(a2, sp);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.leave(a0, call.reg(a0) + 0x20);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kTransformVector, kTurned)) return;
turned:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kMoved)) return;
moved:
    call.leave(v0, call.read<uint32_t>(sym::game));
    goto floor;
state3:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x110));
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[1] = call.read<uint32_t>(call.reg(a2) + 0x2378);
    call.leave(at, 0x41f00000); // 30.0f
    f[2] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    call.leave(a2, call.reg(a2) + 0x2370);
    if (!bozo::fcond(ctx))
        goto turn3;
    call.leave(a1, call.reg(a0) + 0x10);
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed3)) return;
aimed3:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
turn3:
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixPH, kMatrix3)) return;
matrix3:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[13] = call.read<uint32_t>(0x4fa420); // 0.0244444f
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[13] = bozo::fmul(ctx, f[0], f[13]);
    f[15] = call.read<uint32_t>(0x4fa424); // 0.0001f
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x50);
    if (call.callGuest(8, kSmoothEasyIn, kSpeedEased3)) return;
speedEased3:
    call.write<uint32_t>(call.reg(s0) + 0x94, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX3)) return;
fieldsX3:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x90);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY3)) return;
fieldsY3:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x94);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ3)) return;
fieldsZ3:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x98);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a1, sp);
    call.move(a2, sp);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.leave(a0, call.reg(a0) + 0x20);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kTransformVector, kTurned3)) return;
turned3:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kMoved3)) return;
moved3:
    call.leave(v0, call.read<uint32_t>(sym::game));
floor:
    call.leave(v1, 0x1b0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x18);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (!bozo::fcond(ctx))
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v0));
restore:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1b3350, 0x1b339cu, 0x1b33b0u, 0x1b33c8u, 0x1b33dcu, 0x1b3414u, 0x1b344cu, 0x1b3464u, 0x1b349cu, 0x1b34c0u, 0x1b3508u, 0x1b3518u, 0x1b3550u, 0x1b35a0u, 0x1b35b0u, 0x1b35c8u, 0x1b35d0u, 0x1b35ecu, 0x1b3608u, 0x1b3634u, 0x1b3648u, 0x1b3684u, 0x1b3694u, 0x1b36b0u, 0x1b36b8u, 0x1b36d4u, 0x1b36f0u, 0x1b371cu, 0x1b3730u);
TMB_WAITS(0x1b3350);

// void Weapon::UpdateLockOnFodder(void): steers a homing weapon at a point target (+0x118) once it is 5 frames old
// (+4); the heading and pitch kept are the model's (+0x130) +0x68/+0x60, or the weapon's +0xc8/+0xc0 when +0x3c is
// set. The heading to the target (mathfHeadingFromPointToPoint), as a bounded difference (boundFAngle): a dumb
// weapon (+0x54 0) turned more than pi/2 away gives up (+0xa8 the difference, the target, +0xc and +0x38 cleared);
// else the heading eases to it (smoothEasyInAngleTC, rate +0x60). With +0x40 the turn is capped: if |the turn| (in
// doubles: __fptodp, __dpcmp, __dpsub) is over +0x64, the heading is the old one +/- +0x64, and within +0x6c of the
// target (mathfManhatDist) +0x64 takes +0x68. The pitch the same (mathfPitchFromPointToPoint; past pi/2 +0xa0 takes
// it); with +0x54 UpdateErraticity. The spin +0xa0 is added to the model's angles +0x60 (mathfAddVector) and its
// matrix rebuilt (mathfRotMatrixRPH), with +0x3c also the weapon's +0xd0 from +0xc0 (mathfRotMatrixPH). Without a
// target (or younger): a non-zero spin +0xa0..+0xa8 is added to the model's angles, each bounded, and the matrix
// rebuilt. s0 the weapon, s1 the turn as a double, s2 0, f20 the old angle (then the pitch), f21 the heading.
TMB_ROUTINE(0x1b1f70, "UpdateLockOnFodder__6Weapon", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateErraticity = 0x1b2350, kBoundFAngle = 0x1bffc8, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfHeadingFromPointToPoint = 0x1dbe18, kMathfPitchFromPointToPoint = 0x1dbe78, kSmoothEasyInAngleTC = 0x1ee828, kDoubleSub = 0x217fb0, kDoubleCompare = 0x218540, kFloatToDouble = 0x219b38, kHeading = 0x1b1fb8, kHeadingBounded = 0x1b1fe4, kOwnHeadingEased = 0x1b2040, kModelHeadingEased = 0x1b2064, kTurnBounded = 0x1b208c, kTurnDouble = 0x1b2094, kTurnSign = 0x1b20a4, kTurnAbs = 0x1b20b4, kCapDouble = 0x1b20c0, kCapCompared = 0x1b20cc, kDistance = 0x1b214c, kPitch = 0x1b2178, kPitchBounded = 0x1b21a4, kOwnPitchEased = 0x1b2208, kModelPitchEased = 0x1b2224, kErratic = 0x1b2250, kSpun = 0x1b2264, kMatrix = 0x1b2274, kOwnMatrix = 0x1b2288, kPitchSpun = 0x1b2308, kRollSpun = 0x1b2314, kHeadingSpun = 0x1b2320, kDone = 0x1b2330
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kHeading:
        goto heading;
    case kHeadingBounded:
        goto headingBounded;
    case kOwnHeadingEased:
        goto ownHeadingEased;
    case kModelHeadingEased:
        goto modelHeadingEased;
    case kTurnBounded:
        goto turnBounded;
    case kTurnDouble:
        goto turnDouble;
    case kTurnSign:
        goto turnSign;
    case kTurnAbs:
        goto turnAbs;
    case kCapDouble:
        goto capDouble;
    case kCapCompared:
        goto capCompared;
    case kDistance:
        goto distance;
    case kPitch:
        goto pitch;
    case kPitchBounded:
        goto pitchBounded;
    case kOwnPitchEased:
        goto ownPitchEased;
    case kModelPitchEased:
        goto modelPitchEased;
    case kErratic:
        goto erratic;
    case kSpun:
        goto spun;
    case kMatrix:
        goto matrix;
    case kOwnMatrix:
        goto ownMatrix;
    case kPitchSpun:
        goto pitchSpun;
    case kRollSpun:
        goto rollSpun;
    case kHeadingSpun:
        goto headingSpun;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0x10}, {ra, 0x40}, {s2, 0x30}, {s1, 0x20}});
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x58, f[21]);
    call.write<uint32_t>(call.sp() + 0x50, f[20]);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x118));
    if (call.reg64(a1) == 0)
    {
        f[3] = call.read<uint32_t>(call.reg(s0) + 0xa0);
        goto noTarget;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 5);
    if (call.reg64(v0) != 0)
    {
        f[3] = call.read<uint32_t>(call.reg(s0) + 0xa0);
        goto noTarget;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kHeading)) return;
heading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    f[21] = f[0];
    if (call.reg64(v0) == 0)
        goto modelHeading;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xc8);
    goto headingTurn;
modelHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
headingTurn:
    f[0] = bozo::fsub(ctx, f[21], f[0]);
    call.write<uint32_t>(call.sp(), f[0]);
    call.move(a0, sp);
    if (call.callGuest(8, kBoundFAngle, kHeadingBounded)) return;
headingBounded:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    f[2] = call.read<uint32_t>(call.sp());
    if (!bozo::fcond(ctx))
        goto easeHeading;
    f[1] = call.read<uint32_t>(0x4fa338); // 1.5708f
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
        goto easeHeadingKind;
    }
    call.write<uint32_t>(call.reg(s0) + 0xa8, f[2]);
    goto giveUp;
easeHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
easeHeadingKind:
    f[13] = f[21];
    if (call.reg64(v0) == 0)
        goto easeModelHeading;
    f[20] = call.read<uint32_t>(call.reg(s0) + 0xc8);
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[15] = call.read<uint32_t>(0x4fa33c); // 0.0001f
    f[12] = f[20];
    if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnHeadingEased)) return;
ownHeadingEased:
    f[1] = bozo::fsub(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(s0) + 0xc8, f[0]);
    goto turned;
easeModelHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[20] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[15] = call.read<uint32_t>(0x4fa340); // 0.0001f
    f[12] = f[20];
    if (call.callGuest(8, kSmoothEasyInAngleTC, kModelHeadingEased)) return;
modelHeadingEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[1] = bozo::fsub(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[0]);
turned:
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x40));
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto pitchToTarget;
    }
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    call.leave(s2, 0);
    if (call.callGuest(8, kBoundFAngle, kTurnBounded)) return;
turnBounded:
    f[12] = call.read<uint32_t>(call.sp() + 4);
    if (call.callGuest(8, kFloatToDouble, kTurnDouble)) return;
turnDouble:
    call.move(s1, v0);
    call.move(a1, s2);
    call.move(a0, s1);
    if (call.callGuest(8, kDoubleCompare, kTurnSign)) return;
turnSign:
    call.move(a1, s1);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto turnPositive;
    call.move(a0, s2);
    if (call.callGuest(8, kDoubleSub, kTurnAbs)) return;
turnAbs:
    call.move(s1, v0);
turnPositive:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (call.callGuest(8, kFloatToDouble, kCapDouble)) return;
capDouble:
    call.move(a0, s1);
    call.move(a1, v0);
    if (call.callGuest(8, kDoubleCompare, kCapCompared)) return;
capCompared:
    f[1] = call.read<uint32_t>(call.sp() + 4);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto uncapped;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    if (!bozo::fcond(ctx))
        goto capRight;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (call.reg64(v0) == 0)
        goto capModelLeft;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fadd(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0xc8, f[0]);
    goto measure;
capModelLeft:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fadd(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x68, f[0]);
    goto measure;
capRight:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (call.reg64(v0) == 0)
        goto capModelRight;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0xc8, f[0]);
    goto measure;
capModelRight:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x68, f[0]);
    goto measure;
uncapped:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
measure:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x118));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist, kDistance)) return;
distance:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x6c);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto pitchToTarget;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x68);
    call.write<uint32_t>(call.reg(s0) + 0x64, f[0]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
pitchToTarget:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x118));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kPitch)) return;
pitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    f[20] = f[0];
    if (call.reg64(v0) == 0)
        goto modelPitch;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xc0);
    goto pitchTurn;
modelPitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
pitchTurn:
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    if (call.callGuest(8, kBoundFAngle, kPitchBounded)) return;
pitchBounded:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    f[2] = call.read<uint32_t>(call.sp() + 8);
    if (!bozo::fcond(ctx))
        goto easePitch;
    f[1] = call.read<uint32_t>(0x4fa344); // 1.5708f
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
        goto easePitchKind;
    }
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[2]);
giveUp:
    call.write<uint32_t>(call.reg(s0) + 0x118, 0);
    call.write<uint32_t>(call.reg(s0) + 0xc, 0);
    call.write<uint32_t>(call.reg(s0) + 0x38, 0);
    goto done;
easePitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
easePitchKind:
    f[13] = f[20];
    if (call.reg64(v0) == 0)
        goto easeModelPitch;
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xc0);
    f[15] = call.read<uint32_t>(0x4fa348); // 0.0001f
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnPitchEased)) return;
ownPitchEased:
    call.write<uint32_t>(call.reg(s0) + 0xc0, f[0]);
    goto checkErratic;
easeModelPitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[15] = call.read<uint32_t>(0x4fa34c); // 0.0001f
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x60);
    if (call.callGuest(8, kSmoothEasyInAngleTC, kModelPitchEased)) return;
modelPitchEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.write<uint32_t>(call.reg(v0) + 0x60, f[0]);
checkErratic:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto spin;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kUpdateErraticity, kErratic)) return;
erratic:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
spin:
    call.leave(a2, call.reg(s0) + 0xa0);
    call.leave(a0, call.reg(a0) + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kSpun)) return;
spun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrix)) return;
matrix:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    call.leave(a1, call.reg(s0) + 0xc0);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a0, call.reg(s0) + 0xd0);
    if (call.callGuest(8, kMathfRotMatrixPH, kOwnMatrix)) return;
ownMatrix:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto restore;
noTarget:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto spinModel;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa4);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto spinModel;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa8);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (bozo::fcond(ctx))
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
spinModel:
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
    call.leave(a0, call.reg(v0) + 0x60);
    f[2] = call.read<uint32_t>(call.reg(v0) + 0x64);
    f[1] = bozo::fadd(ctx, f[1], f[3]);
    f[3] = call.read<uint32_t>(call.reg(v0) + 0x68);
    call.write<uint32_t>(call.reg(v0) + 0x60, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa4);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x64, f[2]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa8);
    f[3] = bozo::fadd(ctx, f[3], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[3]);
    if (call.callGuest(8, kBoundFAngle, kPitchSpun)) return;
pitchSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x64);
    if (call.callGuest(8, kBoundFAngle, kRollSpun)) return;
rollSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x68);
    if (call.callGuest(8, kBoundFAngle, kHeadingSpun)) return;
headingSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[21] = call.read<uint32_t>(call.sp() + 0x58);
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1b1f70, 0x1b1fb8u, 0x1b1fe4u, 0x1b2040u, 0x1b2064u, 0x1b208cu, 0x1b2094u, 0x1b20a4u, 0x1b20b4u, 0x1b20c0u, 0x1b20ccu, 0x1b214cu, 0x1b2178u, 0x1b21a4u, 0x1b2208u, 0x1b2224u, 0x1b2250u, 0x1b2264u, 0x1b2274u, 0x1b2288u, 0x1b2308u, 0x1b2314u, 0x1b2320u, 0x1b2330u);
TMB_WAITS(0x1b1f70);

// void Weapons::DetonateAtReticle(Weapon *weapon, float range): a player's (owner +0x110, +0x580 == 1) remote
// detonation. The centre: kinds 4 and 0x18 the weapon's shadow (game + 0x190c20 + 0xafa8 / 0xb010 tables [+0x48])
// +0x10, kind 12 (the satellite) the owner's +0x2370 with its damage +8 set by the charge +4 (under 55
// SAT_GREEN_DAMAGE, under 110 SAT_YELLOW_DAMAGE, else SAT_RED_DAMAGE or SAT_RED_NO_TAP_DAMAGE unless +0x20 is 3),
// others the model's (+0x130) position. Every AI car (+0x1b3dc0 at game + 0x1b28c0) then every player car (+0x1b3db8
// at +0x1b28b0), not the owner's team (+0x20b0) and alive (+0x475 0), within the range (mathfManhatDist to +0x1d0)
// is hit: +0x28 = 1, InitTakeHitInfo (+0 the centre, +8 1, +0x10 the kind), the offset from the car of the centre
// lowered by 20, DispatchHit(interactives, offset, damage +8, owner +0x20b0, car +0x20b0); kinds 4, 12, 0x18 also
// make it jump (VehicleInitJump(car, 4)) and particleCreateFx(model +0x10, 0x17, 0, 1.6, 0). Two hits or more:
// addMessage(game, 0x38, 1, owner +0x20c0, 0). s1 the weapon, s4 the centre, s0 the car, s2 its position, s3 the
// index, s5 the count, s6 the hits, s7 1, f20 the range.
TMB_ROUTINE(0x1b9798, "DetonateAtReticle__7WeaponsP6Weaponf", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kVehicleInitJump = 0x1abd80, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfManhatDist = 0x1dbb28, kParticleCreateFx = 0x1e6610, kAiDistance = 0x1b98f0, kAiHitInfo = 0x1b990c, kAiCentre = 0x1b9928, kAiOffset = 0x1b994c, kAiDispatched = 0x1b9968, kAiJumped = 0x1b9994, kAiFx = 0x1b99b0, kPlayerDistance = 0x1b9a2c, kPlayerHitInfo = 0x1b9a48, kPlayerCentre = 0x1b9a64, kPlayerOffset = 0x1b9a88, kPlayerDispatched = 0x1b9aa4, kPlayerJumped = 0x1b9ad0, kPlayerFx = 0x1b9aec, kDone = 0x1b9b34, kAiCar = 0x1b98a8, kPlayerCar = 0x1b99e0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAiCar:
        goto aiCar;
    case kAiDistance:
        goto aiDistance;
    case kAiHitInfo:
        goto aiHitInfo;
    case kAiCentre:
        goto aiCentre;
    case kAiOffset:
        goto aiOffset;
    case kAiDispatched:
        goto aiDispatched;
    case kAiJumped:
        goto aiJumped;
    case kAiFx:
        goto aiFx;
    case kPlayerCar:
        goto playerCar;
    case kPlayerDistance:
        goto playerDistance;
    case kPlayerHitInfo:
        goto playerHitInfo;
    case kPlayerCentre:
        goto playerCentre;
    case kPlayerOffset:
        goto playerOffset;
    case kPlayerDispatched:
        goto playerDispatched;
    case kPlayerJumped:
        goto playerJumped;
    case kPlayerFx:
        goto playerFx;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xb0, {{s6, 0x70}, {s1, 0x20}, {ra, 0x90}, {s7, 0x80}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}});
    call.leave(s6, 0);
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    call.move(s1, a1);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x110));
    f[20] = f[12];
    if (call.reg64(a2) == 0)
        goto done;
    call.leave(v1, call.read<uint32_t>(call.reg(a2) + 0x580));
    call.leave(v0, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 4);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0xc);
        if (c)
            goto satellite;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x48));
    call.leave64(v1, 0 | 0xafa8ull);
    goto shadowCentre;
satellite:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x18);
        if (c)
            goto kind18;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 4));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 55);
    call.leave(s4, call.reg(a2) + 0x2370);
    if (call.reg64(v0) == 0)
        goto yellow;
    call.leave(v0, call.read<uint32_t>(sym::SAT_GREEN_DAMAGE));
    call.write<uint32_t>(call.reg(s1) + 8, call.reg(v0));
    goto aiCars;
yellow:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 110);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::SAT_YELLOW_DAMAGE));
        if (c)
            goto red;
    }
    call.write<uint32_t>(call.reg(s1) + 8, call.reg(v0));
    goto aiCars;
red:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.leave(v0, 3);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::SAT_RED_NO_TAP_DAMAGE));
        if (c)
            goto redNoTap;
    }
    call.leave(v0, call.read<uint32_t>(sym::SAT_RED_DAMAGE));
    call.write<uint32_t>(call.reg(s1) + 8, call.reg(v0));
    goto aiCars;
redNoTap:
    call.write<uint32_t>(call.reg(s1) + 8, call.reg(v0));
    goto aiCars;
kind18:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x130));
        goto modelCentre;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x48));
    call.leave64(v1, 0 | 0xb010ull);
shadowCentre:
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    call.leave(s4, call.reg(a0) + 0x10);
    goto aiCars;
modelCentre:
    call.leave(s4, call.reg(v0) + 0x10);
aiCars:
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(s5, call.read<uint32_t>(call.reg(v0) + 0x3dc0));
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto playerCars;
    call.leave(s7, 1);
aiCar:
    call.leave(v0, 0x1b0000);
    call.leave(v1, call.reg(s3) << 2);
    call.leave64(v0, call.reg64(v0) | 0x28c0ull);
    call.write<uint32_t>(call.reg(s1) + 0x28, call.reg(s7));
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 0x20b0));
    call.leave(s0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20b0));
    if (call.reg64(v1) == call.reg64(a0))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto nextAiCarCounted;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x475))));
    if (call.reg64(v0) != 0)
    {
        call.leave(s3, call.reg(s3) + 1);
        goto nextAiCarCounted;
    }
    call.leave(s2, call.reg(s0) + 0x1d0);
    call.move(a0, s4);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfManhatDist, kAiDistance)) return;
aiDistance:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(a1, call.read<uint32_t>(sym::game));
    if (!bozo::fcond(ctx))
        goto nextAiCar;
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(s6, call.reg(s6) + 1);
    if (call.callGuest(8, kInitTakeHitInfo, kAiHitInfo)) return;
aiHitInfo:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a0, sp);
    call.write<uint32_t>(call.reg(v0), call.reg(s4));
    call.move(a1, s4);
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(v1));
    call.write<uint32_t>(call.reg(v0) + 8, call.reg(s7));
    if (call.callGuest(8, kMathfCopyVector, kAiCentre)) return;
aiCentre:
    f[0] = call.read<uint32_t>(call.sp() + 8);
    call.move(a1, s2);
    call.leave(at, 0x41a00000); // 20.0f
    f[1] = call.reg(at);
    call.move(a0, sp);
    call.move(a2, sp);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kMathfSubVector, kAiOffset)) return;
aiOffset:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.move(a1, sp);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 8));
    call.leave(t0, call.read<uint32_t>(call.reg(s0) + 0x20b0));
    if (call.callGuest(8, kDispatchHit, kAiDispatched)) return;
aiDispatched:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 4);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0xc);
        if (c)
            goto aiJump;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x18);
        if (c)
            goto aiJump;
    }
    call.leave(a1, call.read<uint32_t>(sym::game));
    if (call.reg64(v1) != call.reg64(v0))
        goto nextAiCar;
aiJump:
    call.move(a0, s0);
    call.leave(a1, 4);
    if (call.callGuest(8, kVehicleInitJump, kAiJumped)) return;
aiJumped:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a1, 0x17);
    f[12] = call.read<uint32_t>(0x4fa5e0); // 1.6f
    call.leave(a2, 0);
    f[13] = 0;
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kParticleCreateFx, kAiFx)) return;
aiFx:
    call.leave(a1, call.read<uint32_t>(sym::game));
nextAiCar:
    call.leave(s3, call.reg(s3) + 1);
nextAiCarCounted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(s5)));
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x110));
        if (call.checkpoint(32, kAiCar)) return;
        goto aiCar;
    }
playerCars:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(s5, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto message;
    call.leave(s7, 1);
playerCar:
    call.leave(v0, 0x1b0000);
    call.leave(v1, call.reg(s3) << 2);
    call.leave64(v0, call.reg64(v0) | 0x28b0ull);
    call.write<uint32_t>(call.reg(s1) + 0x28, call.reg(s7));
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(s0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x20b0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20b0));
    if (call.reg64(v0) == call.reg64(v1))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto nextPlayerCar;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x475))));
    if (call.reg64(v0) != 0)
    {
        call.leave(s3, call.reg(s3) + 1);
        goto nextPlayerCar;
    }
    call.leave(s2, call.reg(s0) + 0x1d0);
    call.move(a0, s4);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfManhatDist, kPlayerDistance)) return;
playerDistance:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto nextPlayerCar;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(s6, call.reg(s6) + 1);
    if (call.callGuest(8, kInitTakeHitInfo, kPlayerHitInfo)) return;
playerHitInfo:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.move(a0, sp);
    call.write<uint32_t>(call.reg(v0), call.reg(s4));
    call.move(a1, s4);
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(v1));
    call.write<uint32_t>(call.reg(v0) + 8, call.reg(s7));
    if (call.callGuest(8, kMathfCopyVector, kPlayerCentre)) return;
playerCentre:
    f[0] = call.read<uint32_t>(call.sp() + 8);
    call.move(a1, s2);
    call.leave(at, 0x41a00000); // 20.0f
    f[1] = call.reg(at);
    call.move(a0, sp);
    call.move(a2, sp);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kMathfSubVector, kPlayerOffset)) return;
playerOffset:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.move(a1, sp);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 8));
    call.leave(t0, call.read<uint32_t>(call.reg(s0) + 0x20b0));
    if (call.callGuest(8, kDispatchHit, kPlayerDispatched)) return;
playerDispatched:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x14));
    call.leave(v0, 4);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0xc);
        if (c)
            goto playerJump;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x18);
        if (c)
            goto playerJump;
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto nextPlayerCar;
    }
playerJump:
    call.move(a0, s0);
    call.leave(a1, 4);
    if (call.callGuest(8, kVehicleInitJump, kPlayerJumped)) return;
playerJumped:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a1, 0x17);
    f[12] = call.read<uint32_t>(0x4fa5e4); // 1.6f
    call.leave(a2, 0);
    f[13] = 0;
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kParticleCreateFx, kPlayerFx)) return;
playerFx:
    call.leave(s3, call.reg(s3) + 1);
nextPlayerCar:
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(s5)));
    call.leave(a1, call.read<uint32_t>(sym::game));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayerCar)) return;
        goto playerCar;
    }
message:
    call.leave(v0, static_cast<int64_t>(call.reg64(s6)) < 2);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x110));
    call.leave(v1, 1);
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x580));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x80));
    if (call.reg64(v0) != call.reg64(v1))
        goto restoreRest;
    call.leave(a3, call.read<uint32_t>(call.reg(a1) + 0x20c0));
    call.leave(a2, 1);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a1, 0x38);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
restore:
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x80));
restoreRest:
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[20] = call.read<uint32_t>(call.sp() + 0xa0);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1b9798, 0x1b98a8u, 0x1b98f0u, 0x1b990cu, 0x1b9928u, 0x1b994cu, 0x1b9968u, 0x1b9994u, 0x1b99b0u, 0x1b99e0u, 0x1b9a2cu, 0x1b9a48u, 0x1b9a64u, 0x1b9a88u, 0x1b9aa4u, 0x1b9ad0u, 0x1b9aecu, 0x1b9b34u);
TMB_WAITS(0x1b9798);

// void Weapon::UpdateRicoTrans(void): moves the ricochet weapon. Its speed +0x94 eases to +0x70 * 0.0244
// (smoothEasyIn, 0.0001 while below, else +0x50); the speed vector +0x90 per field (timerGetFieldsLastFrame) turned
// by the matrix +0xd0 (0x1da298) moves the model (+0x130). The ground under it (hdHatTest with the model raised by
// 10; above 5000 the game's floor +0x1b3d78): within 15 (and above -5) it sits 15 over the ground and +0x98 is 0;
// higher, from age 9 (+4) on, +0x98 eases to -6 (0.2, 0.001). Hitting steep ground (the step's z at most 0.707,
// within 15): ComputeReflection(Weapons, weapon, step, out) gives the new direction, +0xc0 its angles
// (mathfRotationFromVector, pitch/roll zeroed), the matrix +0xd0 (mathfRotMatrixPH), the model's heading +0x68 =
// +0xc8, the bounce step taken, the age at least 30; a first bounce (+0x20 0) makes it state 1 (+0x24 0) and swaps
// its two trails (+0x134/+0x138, particleKillFx) for effect 0x33 (particleCreateFx at the model, the second with the
// 0x4f1aa0 colour pair and an identity-ish 0x40-byte matrix cleared by 0x21d0b8 (memset) with 1, 1, 1 and -1).
// Otherwise the pitch +0xc0 eases to 0 (0.03, 0.001). In state 1 the clock +0x24 counts fields and past 60 it goes
// to state 2 with effect 0xb the same way. s2 the weapon, s0 the Weapons (then the angles / the matrix), s1 the
// reflection, s3 the matrix +0xd0, f20 10 / 1, f21 the height over ground / 0.
TMB_ROUTINE(0x1b2ee0, "UpdateRicoTrans__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kComputeReflection = 0x1b7200, kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfRotationFromVector = 0x1dbd98, kParticleCreateFx = 0x1e67d0, kParticleKillFx = 0x1e70b0, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldsLastFrame = 0x1f6a50, kMemset = 0x21d0b8, kSpeedEased = 0x1b2f40, kFieldsX = 0x1b2f48, kFieldsY = 0x1b2f6c, kFieldsZ = 0x1b2f88, kTurned = 0x1b2fb0, kMoved = 0x1b2fc4, kGround = 0x1b2fe4, kFallEased = 0x1b3088, kReflected = 0x1b30d8, kNewAngles = 0x1b30e8, kNewMatrix = 0x1b30fc, kBounceTurned = 0x1b3118, kBounced = 0x1b312c, kMatrixCleared1 = 0x1b3180, kTrailKilled1 = 0x1b31b0, kTrailKilled2 = 0x1b31b8, kTrailMade1 = 0x1b31e0, kTrailMade2 = 0x1b320c, kLevelled = 0x1b3228, kState = 0x1b3238, kClocked = 0x1b3250, kMatrixCleared2 = 0x1b329c, kTrailKilled3 = 0x1b32c4, kTrailKilled4 = 0x1b32d0, kTrailMade3 = 0x1b32f8, kTrailMade4 = 0x1b3324
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSpeedEased:
        goto speedEased;
    case kFieldsX:
        goto fieldsX;
    case kFieldsY:
        goto fieldsY;
    case kFieldsZ:
        goto fieldsZ;
    case kTurned:
        goto turned;
    case kMoved:
        goto moved;
    case kGround:
        goto ground;
    case kFallEased:
        goto fallEased;
    case kReflected:
        goto reflected;
    case kNewAngles:
        goto newAngles;
    case kNewMatrix:
        goto newMatrix;
    case kBounceTurned:
        goto bounceTurned;
    case kBounced:
        goto bounced;
    case kMatrixCleared1:
        goto matrixCleared1;
    case kTrailKilled1:
        goto trailKilled1;
    case kTrailKilled2:
        goto trailKilled2;
    case kTrailMade1:
        goto trailMade1;
    case kTrailMade2:
        goto trailMade2;
    case kLevelled:
        goto levelled;
    case kState:
        goto state;
    case kClocked:
        goto clocked;
    case kMatrixCleared2:
        goto matrixCleared2;
    case kTrailKilled3:
        goto trailKilled3;
    case kTrailKilled4:
        goto trailKilled4;
    case kTrailMade3:
        goto trailMade3;
    case kTrailMade4:
        goto trailMade4;
    default:
        return;
    }
    call.open64(0xd0, {{s2, 0x90}, {s0, 0x70}, {ra, 0xb0}, {s3, 0xa0}, {s1, 0x80}});
    f[1] = call.read<uint32_t>(0x4fa3d8); // 0.0244444f
    call.leave(v0, 0x190000);
    call.move(s2, a0);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.write<uint32_t>(call.sp() + 0xc8, f[21]);
    call.write<uint32_t>(call.sp() + 0xc0, f[20]);
    call.leave(v1, call.read<uint32_t>(sym::game));
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x70);
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x94);
    f[13] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[12]));
    f[14] = call.read<uint32_t>(0x4fa3dc); // 0.0001f
    call.leave(s0, call.reg(v1) + call.reg(v0));
    if (bozo::fcond(ctx))
        goto easeSpeed;
    f[14] = call.read<uint32_t>(call.reg(s2) + 0x50);
easeSpeed:
    f[15] = call.read<uint32_t>(0x4fa3e0); // 0.0001f
    call.leave(s3, call.reg(s2) + 0xd0);
    if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    call.write<uint32_t>(call.reg(s2) + 0x94, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x90);
    call.leave(at, 0x41200000); // 10.0f
    f[20] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x94);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x98);
    call.move(a0, s3);
    call.move(a1, sp);
    call.move(a2, sp);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kTransformVector, kTurned)) return;
turned:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kMoved)) return;
moved:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x130));
    call.move(a1, sp);
    call.leave(a2, 0);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    call.leave(a0, call.reg(v0) + 0x10);
    f[0] = bozo::fadd(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    if (call.callGuest(8, kHdHatTest, kGround)) return;
ground:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
    f[21] = f[0];
    f[0] = call.read<uint32_t>(0x4fa3e4); // 5000.0f
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    f[1] = bozo::fsub(ctx, f[1], f[20]);
    call.write<uint32_t>(call.reg(a0) + 0x18, f[1]);
    if (!bozo::fcond(ctx))
        goto nearGround;
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1b0000);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    f[21] = bozo::fsub(ctx, f[1], f[0]);
nearGround:
    call.leave(at, 0x41700000); // 15.0f
    f[2] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[2]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s2) + 4));
        goto high;
    }
    call.leave(at, 0xc0a00000); // -5.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s2) + 0x98, 0);
        goto steep;
    }
    f[0] = bozo::fsub(ctx, f[1], f[21]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.write<uint32_t>(call.reg(a0) + 0x18, f[0]);
    call.write<uint32_t>(call.reg(s2) + 0x98, 0);
    goto steep;
high:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 9);
    f[1] = call.read<uint32_t>(call.sp() + 8);
    if (call.reg64(v0) != 0)
        goto steepCheck;
    call.leave(at, 0xc0c00000); // -6.0f
    f[13] = call.reg(at);
    f[14] = call.read<uint32_t>(0x4fa3e8); // 0.2f
    f[15] = call.read<uint32_t>(0x4fa3ec); // 0.001f
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x98);
    if (call.callGuest(8, kSmoothEasyIn, kFallEased)) return;
fallEased:
    call.write<uint32_t>(call.reg(s2) + 0x98, f[0]);
steep:
    f[1] = call.read<uint32_t>(call.sp() + 8);
steepCheck:
    f[0] = call.read<uint32_t>(0x4fa3f0); // 0.707f
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto level;
    call.leave(at, 0x41700000); // 15.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    call.leave(s1, call.sp() + 0x10);
    if (!bozo::fcond(ctx))
        goto level;
    call.move(a0, s0);
    call.write<uint32_t>(call.sp() + 8, 0);
    call.move(a1, s2);
    call.move(a2, sp);
    call.move(a3, s1);
    if (call.callGuest(8, kComputeReflection, kReflected)) return;
reflected:
    call.leave(s0, call.reg(s2) + 0xc0);
    call.move(a1, s1);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfRotationFromVector, kNewAngles)) return;
newAngles:
    call.write<uint32_t>(call.reg(s2) + 0xc0, 0);
    call.move(a1, s0);
    call.write<uint32_t>(call.reg(s2) + 0xc4, 0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfRotMatrixPH, kNewMatrix)) return;
newMatrix:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x130));
    call.move(a0, s3);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0xc8);
    call.leave(a1, call.reg(s2) + 0x90);
    call.move(a2, sp);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[0]);
    if (call.callGuest(8, kTransformVector, kBounceTurned)) return;
bounceTurned:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kBounced)) return;
bounced:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 4));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 30);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1e);
        if (c)
            goto firstBounce;
    }
    call.write<uint32_t>(call.reg(s2) + 4, call.reg(v0));
firstBounce:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.leave(v0, 1);
    if (call.reg64(v1) != 0)
        goto stateOne;
    call.leave(v0, 0x4f0000);
    call.leave(s0, call.sp() + 0x30);
    call.leave(v1, call.reg(v0) + 0x1aa0);
    call.leave64(a1, call.read<uint64_t>(call.reg(v0) + 0x1aa0));
    call.leave64(a2, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a0, s0);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a1));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a2));
    call.leave(a1, 0);
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = call.reg(at);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kMatrixCleared1)) return;
matrixCleared1:
    f[21] = 0;
    call.leave(at, 0xbf800000); // -1.0f
    f[0] = call.reg(at);
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s2) + 0x24, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x134));
    call.write<uint32_t>(call.sp() + 0x48, f[0]);
    call.write<uint32_t>(call.reg(s2) + 0x20, call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x30, f[20]);
    call.write<uint32_t>(call.sp() + 0x54, f[20]);
    call.write<uint32_t>(call.sp() + 0x6c, f[20]);
    if (call.callGuest(8, kParticleKillFx, kTrailKilled1)) return;
trailKilled1:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x138));
    if (call.callGuest(8, kParticleKillFx, kTrailKilled2)) return;
trailKilled2:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
    call.leave(a2, 0x33);
    f[12] = f[20];
    call.leave(a3, 0);
    call.leave(a1, call.reg(a0) + 0x20);
    call.leave(t0, 0);
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(t1, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kTrailMade1)) return;
trailMade1:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
    f[12] = f[20];
    call.write<uint32_t>(call.reg(s2) + 0x134, call.reg(v0));
    call.move(t0, s0);
    call.leave(a1, call.reg(a0) + 0x20);
    f[13] = f[21];
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a2, 0x33);
    call.leave(a3, call.sp() + 0x20);
    call.leave(t1, 0);
    if (call.callGuest(8, kParticleCreateFx, kTrailMade2)) return;
trailMade2:
    call.write<uint32_t>(call.reg(s2) + 0x138, call.reg(v0));
    goto state;
level:
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4fa3f4); // 0.03f
    f[15] = call.read<uint32_t>(0x4fa3f8); // 0.001f
    f[12] = call.read<uint32_t>(call.reg(s2) + 0xc0);
    if (call.callGuest(8, kSmoothEasyIn, kLevelled)) return;
levelled:
    call.write<uint32_t>(call.reg(s2) + 0xc0, f[0]);
    call.move(a0, s3);
    call.leave(a1, call.reg(s2) + 0xc0);
    if (call.callGuest(8, kMathfRotMatrixPH, kState)) return;
state:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.leave(v0, 1);
stateOne:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    if (call.reg64(v1) != call.reg64(v0))
        goto restoreRest;
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kClocked)) return;
clocked:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x24));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 61);
    call.write<uint32_t>(call.reg(s2) + 0x24, call.reg(v1));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, 0x4f0000);
    call.write<uint32_t>(call.reg(s2) + 0x24, 0);
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x1aa0));
    call.leave(v1, call.reg(v0) + 0x1aa0);
    call.leave(v0, 2);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.write<uint32_t>(call.reg(s2) + 0x20, call.reg(v0));
    call.leave(s0, call.sp() + 0x30);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a2));
    call.move(a0, s0);
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a3));
    if (call.callGuest(8, kMemset, kMatrixCleared2)) return;
matrixCleared2:
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = call.reg(at);
    call.leave(at, 0xbf800000); // -1.0f
    f[0] = call.reg(at);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x134));
    call.write<uint32_t>(call.sp() + 0x48, f[0]);
    call.write<uint32_t>(call.sp() + 0x30, f[20]);
    call.write<uint32_t>(call.sp() + 0x54, f[20]);
    call.write<uint32_t>(call.sp() + 0x6c, f[20]);
    if (call.callGuest(8, kParticleKillFx, kTrailKilled3)) return;
trailKilled3:
    f[21] = 0;
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x138));
    if (call.callGuest(8, kParticleKillFx, kTrailKilled4)) return;
trailKilled4:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
    call.leave(a2, 0xb);
    f[12] = f[20];
    call.leave(a3, 0);
    call.leave(a1, call.reg(a0) + 0x20);
    call.leave(t0, 0);
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(t1, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kTrailMade3)) return;
trailMade3:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
    f[12] = f[20];
    call.write<uint32_t>(call.reg(s2) + 0x134, call.reg(v0));
    call.move(t0, s0);
    call.leave(a1, call.reg(a0) + 0x20);
    f[13] = f[21];
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a2, 0xb);
    call.leave(a3, call.sp() + 0x20);
    call.leave(t1, 0);
    if (call.callGuest(8, kParticleCreateFx, kTrailMade4)) return;
trailMade4:
    call.write<uint32_t>(call.reg(s2) + 0x138, call.reg(v0));
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
restoreRest:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x70));
    f[21] = call.read<uint32_t>(call.sp() + 0xc8);
    f[20] = call.read<uint32_t>(call.sp() + 0xc0);
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1b2ee0, 0x1b2f40u, 0x1b2f48u, 0x1b2f6cu, 0x1b2f88u, 0x1b2fb0u, 0x1b2fc4u, 0x1b2fe4u, 0x1b3088u, 0x1b30d8u, 0x1b30e8u, 0x1b30fcu, 0x1b3118u, 0x1b312cu, 0x1b3180u, 0x1b31b0u, 0x1b31b8u, 0x1b31e0u, 0x1b320cu, 0x1b3228u, 0x1b3238u, 0x1b3250u, 0x1b329cu, 0x1b32c4u, 0x1b32d0u, 0x1b32f8u, 0x1b3324u);
TMB_WAITS(0x1b2ee0);

// void Weapon::UpdateLockOnVehicle(void): steers a homing weapon at its target car (+0x114) once it is 5 frames old
// (+4), as UpdateLockOnFodder does for a point. The aim point: the car's position +0x1d0, plus with +0x34 the offset
// +0x120 turned by the car's matrix +0xd0 (0x1da298). The heading and pitch kept are the model's (+0x130)
// +0x68/+0x60, or the weapon's +0xc8/+0xc0 when +0x3c is set. The heading to the aim (mathfHeadingFromPointToPoint),
// as a bounded difference (boundFAngle): a dumb weapon (+0x54 0) more than 40 degrees (0.698) off gives up (+0xa8 the
// difference, the target, +0xc and +0x38 cleared); else the heading eases to it (smoothEasyInAngleTC, rate +0x60).
// With +0x40 the turn is capped at +0x64 (|turn| compared in doubles: __fptodp, __dpcmp, __dpsub), and within +0x6c
// of the aim (mathfManhatDist) +0x64 takes +0x68. The pitch the same (mathfPitchFromPointToPoint; past 75 degrees
// (1.309) it gives up with +0xa0 the difference); with +0x54 UpdateErraticity. The spin +0xa0 is added to the
// model's angles (mathfAddVector), its matrix rebuilt (mathfRotMatrixRPH), with +0x3c also the weapon's +0xd0 from
// +0xc0 (mathfRotMatrixPH). Without a target (or younger): a non-zero spin +0xa0..+0xa8 is added to the model's
// angles, each bounded, and the matrix rebuilt. s0 the weapon, s3 the aim point, s1 the turn as a double, s2 0, f20
// the old angle (then the pitch), f21 the heading.
TMB_ROUTINE(0x1b16a8, "UpdateLockOnVehicle__6Weapon", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateErraticity = 0x1b2350, kBoundFAngle = 0x1bffc8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixPH = 0x1db180, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfHeadingFromPointToPoint = 0x1dbe18, kMathfPitchFromPointToPoint = 0x1dbe78, kSmoothEasyInAngleTC = 0x1ee828, kDoubleSub = 0x217fb0, kDoubleCompare = 0x218540, kFloatToDouble = 0x219b38, kOffsetTurned = 0x1b1700, kAimOffset = 0x1b1718, kAimCar = 0x1b1730, kHeading = 0x1b1740, kHeadingBounded = 0x1b176c, kOwnHeadingEased = 0x1b17c8, kModelHeadingEased = 0x1b17ec, kTurnBounded = 0x1b1814, kTurnDouble = 0x1b181c, kTurnSign = 0x1b182c, kTurnAbs = 0x1b183c, kCapDouble = 0x1b1848, kCapCompared = 0x1b1854, kDistance = 0x1b18d4, kPitch = 0x1b1900, kPitchBounded = 0x1b192c, kOwnPitchEased = 0x1b1990, kModelPitchEased = 0x1b19ac, kErratic = 0x1b19d8, kSpun = 0x1b19ec, kMatrix = 0x1b19fc, kOwnMatrix = 0x1b1a10, kPitchSpun = 0x1b1a90, kRollSpun = 0x1b1a9c, kHeadingSpun = 0x1b1aa8, kDone = 0x1b1ab8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kOffsetTurned:
        goto offsetTurned;
    case kAimOffset:
        goto aimOffset;
    case kAimCar:
        goto aimCar;
    case kHeading:
        goto heading;
    case kHeadingBounded:
        goto headingBounded;
    case kOwnHeadingEased:
        goto ownHeadingEased;
    case kModelHeadingEased:
        goto modelHeadingEased;
    case kTurnBounded:
        goto turnBounded;
    case kTurnDouble:
        goto turnDouble;
    case kTurnSign:
        goto turnSign;
    case kTurnAbs:
        goto turnAbs;
    case kCapDouble:
        goto capDouble;
    case kCapCompared:
        goto capCompared;
    case kDistance:
        goto distance;
    case kPitch:
        goto pitch;
    case kPitchBounded:
        goto pitchBounded;
    case kOwnPitchEased:
        goto ownPitchEased;
    case kModelPitchEased:
        goto modelPitchEased;
    case kErratic:
        goto erratic;
    case kSpun:
        goto spun;
    case kMatrix:
        goto matrix;
    case kOwnMatrix:
        goto ownMatrix;
    case kPitchSpun:
        goto pitchSpun;
    case kRollSpun:
        goto rollSpun;
    case kHeadingSpun:
        goto headingSpun;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0x30}, {ra, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}});
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x88, f[21]);
    call.write<uint32_t>(call.sp() + 0x80, f[20]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x114));
    if (call.reg64(a0) == 0)
    {
        f[3] = call.read<uint32_t>(call.reg(s0) + 0xa0);
        goto noTarget;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 5);
    if (call.reg64(v0) != 0)
    {
        f[3] = call.read<uint32_t>(call.reg(s0) + 0xa0);
        goto noTarget;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x34));
    call.leave(a1, call.reg(s0) + 0x120);
    if (call.reg64(v0) == 0)
        goto aimAtCar;
    call.leave(a0, call.reg(a0) + 0xd0);
    call.move(a2, sp);
    if (call.callGuest(8, kTransformVector, kOffsetTurned)) return;
offsetTurned:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x114));
    call.leave(s3, call.sp() + 0x10);
    call.move(a0, s3);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + 0x1d0);
    if (call.callGuest(8, kMathfAddVector, kAimOffset)) return;
aimOffset:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    goto headingToAim;
aimAtCar:
    call.leave(s3, call.sp() + 0x10);
    call.leave(a1, call.reg(a0) + 0x1d0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfCopyVector, kAimCar)) return;
aimCar:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
headingToAim:
    call.move(a1, s3);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kHeading)) return;
heading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    f[21] = f[0];
    if (call.reg64(v0) == 0)
        goto modelHeading;
    f[20] = call.read<uint32_t>(call.reg(s0) + 0xc8);
    goto headingTurn;
modelHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[20] = call.read<uint32_t>(call.reg(v0) + 0x68);
headingTurn:
    f[0] = bozo::fsub(ctx, f[21], f[20]);
    call.write<uint32_t>(call.sp() + 0x20, f[0]);
    call.leave(a0, call.sp() + 0x20);
    if (call.callGuest(8, kBoundFAngle, kHeadingBounded)) return;
headingBounded:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    f[2] = call.read<uint32_t>(call.sp() + 0x20);
    if (!bozo::fcond(ctx))
        goto easeHeading;
    f[1] = call.read<uint32_t>(0x4fa300); // 0.698132f
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
        goto easeHeadingKind;
    }
    call.write<uint32_t>(call.reg(s0) + 0xa8, f[2]);
    goto giveUp;
easeHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
easeHeadingKind:
    f[13] = f[21];
    if (call.reg64(v0) == 0)
        goto easeModelHeading;
    f[20] = call.read<uint32_t>(call.reg(s0) + 0xc8);
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[15] = call.read<uint32_t>(0x4fa304); // 0.0001f
    f[12] = f[20];
    if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnHeadingEased)) return;
ownHeadingEased:
    f[1] = bozo::fsub(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(s0) + 0xc8, f[0]);
    goto turned;
easeModelHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[20] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[15] = call.read<uint32_t>(0x4fa308); // 0.0001f
    f[12] = f[20];
    if (call.callGuest(8, kSmoothEasyInAngleTC, kModelHeadingEased)) return;
modelHeadingEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[1] = bozo::fsub(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[0]);
turned:
    call.write<uint32_t>(call.sp() + 0x24, f[1]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x40));
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto pitchToAim;
    }
    call.leave(a0, call.sp() + 0x24);
    call.leave(s2, 0);
    if (call.callGuest(8, kBoundFAngle, kTurnBounded)) return;
turnBounded:
    f[12] = call.read<uint32_t>(call.sp() + 0x24);
    if (call.callGuest(8, kFloatToDouble, kTurnDouble)) return;
turnDouble:
    call.move(s1, v0);
    call.move(a1, s2);
    call.move(a0, s1);
    if (call.callGuest(8, kDoubleCompare, kTurnSign)) return;
turnSign:
    call.move(a1, s1);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto turnPositive;
    call.move(a0, s2);
    if (call.callGuest(8, kDoubleSub, kTurnAbs)) return;
turnAbs:
    call.move(s1, v0);
turnPositive:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (call.callGuest(8, kFloatToDouble, kCapDouble)) return;
capDouble:
    call.move(a0, s1);
    call.move(a1, v0);
    if (call.callGuest(8, kDoubleCompare, kCapCompared)) return;
capCompared:
    f[1] = call.read<uint32_t>(call.sp() + 0x24);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto uncapped;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    if (!bozo::fcond(ctx))
        goto capRight;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (call.reg64(v0) == 0)
        goto capModelLeft;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fadd(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0xc8, f[0]);
    goto measure;
capModelLeft:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fadd(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x68, f[0]);
    goto measure;
capRight:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (call.reg64(v0) == 0)
        goto capModelRight;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0xc8, f[0]);
    goto measure;
capModelRight:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x68, f[0]);
    goto measure;
uncapped:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
measure:
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfManhatDist, kDistance)) return;
distance:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x6c);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto pitchToAim;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x68);
    call.write<uint32_t>(call.reg(s0) + 0x64, f[0]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
pitchToAim:
    call.move(a1, s3);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kPitch)) return;
pitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    f[20] = f[0];
    if (call.reg64(v0) == 0)
        goto modelPitch;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xc0);
    goto pitchTurn;
modelPitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
pitchTurn:
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.sp() + 0x28, f[0]);
    call.leave(a0, call.sp() + 0x28);
    if (call.callGuest(8, kBoundFAngle, kPitchBounded)) return;
pitchBounded:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    f[2] = call.read<uint32_t>(call.sp() + 0x28);
    if (!bozo::fcond(ctx))
        goto easePitch;
    f[1] = call.read<uint32_t>(0x4fa30c); // 1.309f
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
        goto easePitchKind;
    }
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[2]);
giveUp:
    call.write<uint32_t>(call.reg(s0) + 0x114, 0);
    call.write<uint32_t>(call.reg(s0) + 0xc, 0);
    call.write<uint32_t>(call.reg(s0) + 0x38, 0);
    goto done;
easePitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
easePitchKind:
    f[13] = f[20];
    if (call.reg64(v0) == 0)
        goto easeModelPitch;
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xc0);
    f[15] = call.read<uint32_t>(0x4fa310); // 0.0001f
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnPitchEased)) return;
ownPitchEased:
    call.write<uint32_t>(call.reg(s0) + 0xc0, f[0]);
    goto checkErratic;
easeModelPitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[15] = call.read<uint32_t>(0x4fa314); // 0.0001f
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x60);
    if (call.callGuest(8, kSmoothEasyInAngleTC, kModelPitchEased)) return;
modelPitchEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.write<uint32_t>(call.reg(v0) + 0x60, f[0]);
checkErratic:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto spin;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kUpdateErraticity, kErratic)) return;
erratic:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
spin:
    call.leave(a2, call.reg(s0) + 0xa0);
    call.leave(a0, call.reg(a0) + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kSpun)) return;
spun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrix)) return;
matrix:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    call.leave(a1, call.reg(s0) + 0xc0);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a0, call.reg(s0) + 0xd0);
    if (call.callGuest(8, kMathfRotMatrixPH, kOwnMatrix)) return;
ownMatrix:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    goto restore;
noTarget:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto spinModel;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa4);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto spinModel;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa8);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    if (bozo::fcond(ctx))
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
spinModel:
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
    call.leave(a0, call.reg(v0) + 0x60);
    f[2] = call.read<uint32_t>(call.reg(v0) + 0x64);
    f[1] = bozo::fadd(ctx, f[1], f[3]);
    f[3] = call.read<uint32_t>(call.reg(v0) + 0x68);
    call.write<uint32_t>(call.reg(v0) + 0x60, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa4);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x64, f[2]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa8);
    f[3] = bozo::fadd(ctx, f[3], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[3]);
    if (call.callGuest(8, kBoundFAngle, kPitchSpun)) return;
pitchSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x64);
    if (call.callGuest(8, kBoundFAngle, kRollSpun)) return;
rollSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x68);
    if (call.callGuest(8, kBoundFAngle, kHeadingSpun)) return;
headingSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x30));
    f[21] = call.read<uint32_t>(call.sp() + 0x88);
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1b16a8, 0x1b1700u, 0x1b1718u, 0x1b1730u, 0x1b1740u, 0x1b176cu, 0x1b17c8u, 0x1b17ecu, 0x1b1814u, 0x1b181cu, 0x1b182cu, 0x1b183cu, 0x1b1848u, 0x1b1854u, 0x1b18d4u, 0x1b1900u, 0x1b192cu, 0x1b1990u, 0x1b19acu, 0x1b19d8u, 0x1b19ecu, 0x1b19fcu, 0x1b1a10u, 0x1b1a90u, 0x1b1a9cu, 0x1b1aa8u, 0x1b1ab8u);
TMB_WAITS(0x1b16a8);

// void Weapon::FreezeHD(void): the freeze missile's hit test: hdPntSphereTest(the model's (+0x130) position, the
// centre +0x80, radius +0x44), CheckIgnoreHit. An interactive hit (+0x3c): InitTakeHitInfo (+0 the position, +8 1,
// +0x10 the kind +0x14), DispatchHit(interactives, offset, damage +8, owner's (+0x110) +0x20b0 or 0, interactive).
// When it is a car (IsInteractiveAVehicle, 0x2d00 apart): a car in state 3 (+0x580) takes a second hit of 10 from
// the owner. A player's car (+0x580 == 1) has the model moved onto it. A car already frozen (+0x483) reflects the
// missile: a player owner gets addMessage(game, 0xa7, 1, its +0x20c0, 0), the model is aimed at the owner's +0x1d0
// (mathfRotationFromPointToPoint), +0xc 0, the car becomes the owner (+0x110, team +0x44) and the missile lives on.
// Else a car not +0x484 and alive (+0x475) freezes: +0x483/+0x486 1, +0x450 0, its body switch (+0x2044) and the
// freeze animation (AnimationGetHandle(sp+0x50, kind +0x20a8 + 0xe, +0x20a4, 0/1), AnimationStart) on both models
// (+0x2044, +0x2048); kind 0x1e0 in state 2 only with +0x3f8..+0x404 all at most 0, without the switch change; kind
// 0xc0 with +0x243c switches to 2. With +0x23bc: +0x23c0 1 (not kind 0x100), kind 0x120
// AnimationTransitionIntoAtPercent(+0x2a50, 0.9, 0.1); +0x220c 0 and the two effects +0x27fc/+0x2800 killed
// (particleKillFx) and set -1. Then CreateWeaponFx(Weapons, weapon, 1.0) and, unless reflected, KillWeapon. s2 the
// weapon, s4 the Weapons, s1 the centre (then the handle), s0 the result (then the car), s3 1, s5 1 when reflected.
TMB_ROUTINE(0x1b5bc8, "FreezeHD__6Weapon", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kAnimationTransitionIntoAtPercent = 0x1bd8a0, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kHdPntSphereTest = 0x1c4e70, kHierSetSwitch = 0x1d4ff8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotationFromPointToPoint = 0x1dbd58, kParticleKillFx = 0x1e70b0, kTested = 0x1b5c1c, kFiltered = 0x1b5c28, kHitInfo = 0x1b5c44, kOffset = 0x1b5c70, kDispatched = 0x1b5c90, kDispatchedNoOwner = 0x1b5cac, kIsVehicle = 0x1b5cbc, kSecondHit = 0x1b5d04, kOnCar = 0x1b5d28, kMessaged = 0x1b5d5c, kReflected = 0x1b5d78, kBodySwitched = 0x1b5e00, kBodyHandle = 0x1b5e1c, kBodyFrozen = 0x1b5e28, kSecondSwitched = 0x1b5e3c, kSecondHandle = 0x1b5e54, kSecondFrozen = 0x1b5e60, kSwitched = 0x1b5e8c, kSwitchedOpen = 0x1b5eb4, kHandle = 0x1b5ed0, kFrozen = 0x1b5edc, kOtherSwitched = 0x1b5ef0, kOtherHandle = 0x1b5f08, kOtherFrozen = 0x1b5f14, kTransition = 0x1b5f4c, kEffectKilled1 = 0x1b5f58, kEffectKilled2 = 0x1b5f60, kFx = 0x1b5f80, kKilled = 0x1b5f90
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTested:
        goto tested;
    case kFiltered:
        goto filtered;
    case kHitInfo:
        goto hitInfo;
    case kOffset:
        goto offset;
    case kDispatched:
        goto dispatched;
    case kDispatchedNoOwner:
        goto dispatchedNoOwner;
    case kIsVehicle:
        goto isVehicle;
    case kSecondHit:
        goto secondHit;
    case kOnCar:
        goto onCar;
    case kMessaged:
        goto messaged;
    case kReflected:
        goto reflected;
    case kBodySwitched:
        goto bodySwitched;
    case kBodyHandle:
        goto bodyHandle;
    case kBodyFrozen:
        goto bodyFrozen;
    case kSecondSwitched:
        goto secondSwitched;
    case kSecondHandle:
        goto secondHandle;
    case kSecondFrozen:
        goto secondFrozen;
    case kSwitched:
        goto switched;
    case kSwitchedOpen:
        goto switchedOpen;
    case kHandle:
        goto handle;
    case kFrozen:
        goto frozen;
    case kOtherSwitched:
        goto otherSwitched;
    case kOtherHandle:
        goto otherHandle;
    case kOtherFrozen:
        goto otherFrozen;
    case kTransition:
        goto transition;
    case kEffectKilled1:
        goto effectKilled1;
    case kEffectKilled2:
        goto effectKilled2;
    case kFx:
        goto fx;
    case kKilled:
        goto killed;
    default:
        return;
    }
    call.open64(0xe0, {{s4, 0xb0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}, {ra, 0xd0}, {s5, 0xc0}, {s3, 0xa0}});
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x190000);
    call.leave64(v0, call.reg64(v0) | 0xc20ull);
    call.move(s2, a0);
    call.leave(s1, call.reg(s2) + 0x80);
    call.leave(s0, call.sp() + 0x10);
    call.leave(s4, call.reg(v1) + call.reg(v0));
    call.move(a1, s1);
    call.move(a2, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
    call.leave(a3, call.read<uint32_t>(call.reg(s2) + 0x44));
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kHdPntSphereTest, kTested)) return;
tested:
    call.move(a1, s0);
    call.move(a0, s2);
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered)) return;
filtered:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x40))));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>((call.sp() + 0x3c)));
        if (c)
            goto killed;
    }
    call.leave(s5, 0);
    if (call.reg64(v0) == 0)
        goto showFx;
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    call.leave(a1, call.read<uint32_t>(call.reg(s2) + 0x14));
    call.leave(a0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x130));
    call.move(a2, s1);
    call.write<uint32_t>(call.reg(v0) + 8, call.reg(a0));
    call.leave(v1, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(a1));
    call.move(a1, v1);
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x110));
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    if (call.reg64(v0) == 0)
        goto noOwner;
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.move(a1, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s2) + 8));
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kDispatchHit, kDispatched)) return;
dispatched:
    call.leave(a0, call.read<uint32_t>(sym::game));
    goto askVehicle;
noOwner:
    call.move(a1, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s2) + 8));
    call.leave(a3, 0);
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kDispatchHit, kDispatchedNoOwner)) return;
dispatchedNoOwner:
    call.leave(a0, call.read<uint32_t>(sym::game));
askVehicle:
    call.leave(a2, call.sp() + 0x60);
    call.leave(a1, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle)) return;
isVehicle:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x60));
        if (c)
            goto showFx;
    }
    call.leave(v1, 0x2d00);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a1, 3);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(s0, call.reg(a0) + call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.leave(s3, 1);
    if (call.reg64(v0) != call.reg64(a1))
        goto playerCar;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x110));
    call.move(a1, sp);
    if (call.reg64(v0) == 0)
        goto showFx;
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x20b0));
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, 0xa);
    call.leave(t0, call.read<uint16_t>((call.sp() + 0x3c)));
    if (call.callGuest(8, kDispatchHit, kSecondHit)) return;
secondHit:
     goto showFx;
playerCar:
    if (call.reg64(v0) != call.reg64(s3))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x483))));
        goto frozenAlready;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kOnCar)) return;
onCar:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x483))));
frozenAlready:
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x484))));
        goto freeze;
    }
    call.leave(a2, call.read<uint32_t>(call.reg(s2) + 0x110));
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x580));
    if (call.reg64(v0) != call.reg64(s3))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
        goto reflect;
    }
    call.leave(a3, call.read<uint32_t>(call.reg(a2) + 0x20c0));
    call.leave(a1, 0xa7);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kMessaged)) return;
messaged:
    call.leave(a2, call.read<uint32_t>(call.reg(s2) + 0x110));
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x130));
reflect:
    call.leave(a2, call.reg(a2) + 0x1d0);
    call.leave(s5, 1);
    call.leave(a1, call.reg(a0) + 0x10);
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kReflected)) return;
reflected:
    call.write<uint32_t>(call.reg(s2) + 0xc, 0);
    call.write<uint32_t>(call.reg(s2) + 0x110, call.reg(s0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20b0));
    call.write<uint32_t>(call.reg(s2) + 0x44, call.reg(v0));
    goto showFx;
freeze:
    if (call.reg64(v0) != 0)
        goto showFx;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x475))));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto showFx;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto freezeOther;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.leave(v0, 2);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto freezeOther;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3f8));
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto showFx;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3fc));
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto showFx;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x400));
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto showFx;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x404));
    call.leave(a1, 1);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto showFx;
    call.write<uint8_t>(call.reg(s0) + 0x483, call.reg(s3));
    call.write<uint8_t>(call.reg(s0) + 0x486, call.reg(s3));
    call.write<uint32_t>(call.reg(s0) + 0x450, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2044));
    if (call.callGuest(8, kHierSetSwitch, kBodySwitched)) return;
bodySwitched:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.leave(s1, call.sp() + 0x50);
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.move(a0, s1);
    call.leave(a1, call.reg(a1) + 0xe);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kBodyHandle)) return;
bodyHandle:
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kBodyFrozen)) return;
bodyFrozen:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2048));
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23bc));
        goto hasTimer;
    }
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kSecondSwitched)) return;
secondSwitched:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.move(a0, s1);
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave(a3, 1);
    call.leave(a1, call.reg(a1) + 0xe);
    if (call.callGuest(8, kAnimationGetHandle, kSecondHandle)) return;
secondHandle:
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kSecondFrozen)) return;
secondFrozen:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23bc));
hasTimer:
    if (call.reg64(v0) == 0)
        goto showFx;
    call.write<uint32_t>(call.reg(s0) + 0x23c0, call.reg(s3));
    goto transition;
freezeOther:
    call.write<uint32_t>(call.reg(s0) + 0x450, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2044));
    call.leave(a1, 1);
    call.write<uint8_t>(call.reg(s0) + 0x486, call.reg(v0));
    call.write<uint8_t>(call.reg(s0) + 0x483, call.reg(v0));
    if (call.callGuest(8, kHierSetSwitch, kSwitched)) return;
switched:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.leave(v0, 0xc0);
    call.leave(s1, call.sp() + 0x50);
    if (call.reg64(a1) != call.reg64(v0))
        goto getHandle;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x243c));
    if (call.reg64(v0) == 0)
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
        goto handleSet;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2044));
    call.leave(a1, 2);
    if (call.callGuest(8, kHierSetSwitch, kSwitchedOpen)) return;
switchedOpen:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.leave(s1, call.sp() + 0x50);
getHandle:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
handleSet:
    call.leave(a1, call.reg(a1) + 0xe);
    call.move(a0, s1);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kHandle)) return;
handle:
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kFrozen)) return;
frozen:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2048));
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23bc));
        goto timer;
    }
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kOtherSwitched)) return;
otherSwitched:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.move(a0, s1);
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave(a3, 1);
    call.leave(a1, call.reg(a1) + 0xe);
    if (call.callGuest(8, kAnimationGetHandle, kOtherHandle)) return;
otherHandle:
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kOtherFrozen)) return;
otherFrozen:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23bc));
timer:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x100);
        if (c)
            goto showFx;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto kind120;
    }
    call.write<uint32_t>(call.reg(s0) + 0x23c0, call.reg(v0));
kind120:
    call.leave(v0, 0x120);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s0) + 0x220c, 0);
        goto effects;
    }
    f[12] = call.read<uint32_t>(0x4fa4f4); // 0.9f
    f[13] = call.read<uint32_t>(0x4fa4f8); // 0.1f
    call.leave(a0, call.reg(s0) + 0x2a50);
    if (call.callGuest(8, kAnimationTransitionIntoAtPercent, kTransition)) return;
transition:
    call.write<uint32_t>(call.reg(s0) + 0x220c, 0);
effects:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x27fc));
    if (call.callGuest(8, kParticleKillFx, kEffectKilled1)) return;
effectKilled1:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2800));
    if (call.callGuest(8, kParticleKillFx, kEffectKilled2)) return;
effectKilled2:
    call.leave(v0, 0xffffffff);
    call.write<uint32_t>(call.reg(s0) + 0x2800, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x27fc, call.reg(v0));
showFx:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s4);
    call.move(a1, s2);
    if (call.callGuest(8, kCreateWeaponFx, kFx)) return;
fx:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
    if (call.reg64(s5) != 0)
        goto restore;
    call.move(a0, s2);
    if (call.callGuest(8, kKillWeapon, kKilled)) return;
killed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
restore:
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x70));
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x1b5bc8, 0x1b5c1cu, 0x1b5c28u, 0x1b5c44u, 0x1b5c70u, 0x1b5c90u, 0x1b5cacu, 0x1b5cbcu, 0x1b5d04u, 0x1b5d28u, 0x1b5d5cu, 0x1b5d78u, 0x1b5e00u, 0x1b5e1cu, 0x1b5e28u, 0x1b5e3cu, 0x1b5e54u, 0x1b5e60u, 0x1b5e8cu, 0x1b5eb4u, 0x1b5ed0u, 0x1b5edcu, 0x1b5ef0u, 0x1b5f08u, 0x1b5f14u, 0x1b5f4cu, 0x1b5f58u, 0x1b5f60u, 0x1b5f80u, 0x1b5f90u);
TMB_WAITS(0x1b5bc8);

// void Weapon::UpdateLockAheadOfVehicle(void): as UpdateLockOnVehicle, but aiming ahead of the target car (+0x114)
// once the weapon is 5 frames old (+4): the time to reach it, the distance from the model (+0x130) to the car's model
// (+0x2018) (mathfManhatDist) over the speed +0x70 * 0.0244, times 0.33, leads the car's position +0x1d0 along its
// direction +0xe0 times its speed +0x2c4; with +0x34 the offset +0x120 turned by the car's matrix +0xd0 (0x1da298)
// is added. The heading eases to the aim (smoothEasyInAngleTC, rate +0x60; a dumb weapon (+0x54 0) more than 45
// degrees off gives up: +0xa8 the difference, the target, +0xc, +0x38 cleared), capped by +0x64 with +0x40 (in
// doubles: __fptodp, __dpcmp, __dpsub; within +0x6c +0x64 takes +0x68); the pitch the same (past 90 degrees it gives up
// with +0xa0); with +0x54 UpdateErraticity. The angles kept are the model's +0x68/+0x60, or +0xc8/+0xc0 when +0x3c is
// set (then also the matrix +0xd0 from +0xc0, mathfRotMatrixPH); the spin +0xa0 is added (mathfAddVector) and the
// model's matrix rebuilt (mathfRotMatrixRPH). Without a target (or younger) a non-zero spin is added to the model's
// angles, each bounded, and the matrix rebuilt. s0 the weapon, s3 the aim point (sp+0x10), s1 the turn as a double,
// s2 0, f20 the old angle (then the pitch), f21 the heading.
TMB_ROUTINE(0x1b1ae0, "UpdateLockAheadOfVehicle__6Weapon", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateErraticity = 0x1b2350, kBoundFAngle = 0x1bffc8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfHeadingFromPointToPoint = 0x1dbe18, kMathfPitchFromPointToPoint = 0x1dbe78, kSmoothEasyInAngleTC = 0x1ee828, kDoubleSub = 0x217fb0, kDoubleCompare = 0x218540, kFloatToDouble = 0x219b38, kLeadDistance = 0x1b1b34, kOffsetTurned = 0x1b1bbc, kAimOffset = 0x1b1bd0, kHeading = 0x1b1bec, kHeadingBounded = 0x1b1c18, kOwnHeadingEased = 0x1b1c74, kModelHeadingEased = 0x1b1c98, kTurnBounded = 0x1b1cc0, kTurnDouble = 0x1b1cc8, kTurnSign = 0x1b1cd8, kTurnAbs = 0x1b1ce8, kCapDouble = 0x1b1cf4, kCapCompared = 0x1b1d00, kDistance = 0x1b1d80, kPitch = 0x1b1dac, kPitchBounded = 0x1b1dd8, kOwnPitchEased = 0x1b1e3c, kModelPitchEased = 0x1b1e58, kErratic = 0x1b1e84, kSpun = 0x1b1e98, kMatrix = 0x1b1ea8, kOwnMatrix = 0x1b1ebc, kModelSpun = 0x1b1f18, kPitchSpun = 0x1b1f24, kRollSpun = 0x1b1f30, kHeadingSpun = 0x1b1f3c, kDone = 0x1b1f4c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kLeadDistance:
        goto leadDistance;
    case kOffsetTurned:
        goto offsetTurned;
    case kAimOffset:
        goto aimOffset;
    case kHeading:
        goto heading;
    case kHeadingBounded:
        goto headingBounded;
    case kOwnHeadingEased:
        goto ownHeadingEased;
    case kModelHeadingEased:
        goto modelHeadingEased;
    case kTurnBounded:
        goto turnBounded;
    case kTurnDouble:
        goto turnDouble;
    case kTurnSign:
        goto turnSign;
    case kTurnAbs:
        goto turnAbs;
    case kCapDouble:
        goto capDouble;
    case kCapCompared:
        goto capCompared;
    case kDistance:
        goto distance;
    case kPitch:
        goto pitch;
    case kPitchBounded:
        goto pitchBounded;
    case kOwnPitchEased:
        goto ownPitchEased;
    case kModelPitchEased:
        goto modelPitchEased;
    case kErratic:
        goto erratic;
    case kSpun:
        goto spun;
    case kMatrix:
        goto matrix;
    case kOwnMatrix:
        goto ownMatrix;
    case kModelSpun:
        goto modelSpun;
    case kPitchSpun:
        goto pitchSpun;
    case kRollSpun:
        goto rollSpun;
    case kHeadingSpun:
        goto headingSpun;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0x30}, {ra, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}});
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x88, f[21]);
    call.write<uint32_t>(call.sp() + 0x80, f[20]);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x114));
    if (call.reg64(v1) == 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0xa0);
        goto noTarget;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 5);
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0xa0);
        goto noTarget;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x2018));
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist, kLeadDistance)) return;
leadDistance:
    f[3] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[2] = call.read<uint32_t>(0x4fa318); // 0.0244444f
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x114));
    f[3] = bozo::fmul(ctx, f[3], f[2]);
    f[5] = call.read<uint32_t>(0x4fa31c); // 0.33f
    f[1] = call.read<uint32_t>(call.reg(a0) + 0xe0);
    f[4] = call.read<uint32_t>(call.reg(a0) + 0x2c4);
    f[0] = bozo::fdiv(ctx, f[0], f[3]);
    f[2] = call.read<uint32_t>(call.reg(a0) + 0x1d0);
    f[1] = bozo::fmul(ctx, f[1], f[4]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x34));
    f[0] = bozo::fmul(ctx, f[0], f[5]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    call.write<uint32_t>(call.sp() + 0x10, f[2]);
    f[3] = call.read<uint32_t>(call.reg(a0) + 0x2c4);
    f[1] = call.read<uint32_t>(call.reg(a0) + 0xe4);
    f[2] = call.read<uint32_t>(call.reg(a0) + 0x1d4);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    call.write<uint32_t>(call.sp() + 0x14, f[2]);
    f[1] = call.read<uint32_t>(call.reg(a0) + 0xe8);
    f[3] = call.read<uint32_t>(call.reg(a0) + 0x2c4);
    f[2] = call.read<uint32_t>(call.reg(a0) + 0x1d8);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    call.write<uint32_t>(call.sp() + 0x18, f[2]);
    if (call.reg64(v0) == 0)
        goto aimAhead;
    call.leave(a0, call.reg(a0) + 0xd0);
    call.leave(a1, call.reg(s0) + 0x120);
    call.move(a2, sp);
    if (call.callGuest(8, kTransformVector, kOffsetTurned)) return;
offsetTurned:
    call.leave(s3, call.sp() + 0x10);
    call.move(a2, sp);
    call.move(a0, s3);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfAddVector, kAimOffset)) return;
aimOffset:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    goto headingToAim;
aimAhead:
    call.leave(s3, call.sp() + 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
headingToAim:
    call.move(a1, s3);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kHeading)) return;
heading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    f[21] = f[0];
    if (call.reg64(v0) == 0)
        goto modelHeading;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xc8);
    goto headingTurn;
modelHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
headingTurn:
    f[0] = bozo::fsub(ctx, f[21], f[0]);
    call.write<uint32_t>(call.sp() + 0x20, f[0]);
    call.leave(a0, call.sp() + 0x20);
    if (call.callGuest(8, kBoundFAngle, kHeadingBounded)) return;
headingBounded:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    f[2] = call.read<uint32_t>(call.sp() + 0x20);
    if (!bozo::fcond(ctx))
        goto easeHeading;
    f[1] = call.read<uint32_t>(0x4fa320); // 0.785398f
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
        goto easeHeadingKind;
    }
    call.write<uint32_t>(call.reg(s0) + 0xa8, f[2]);
    goto giveUp;
easeHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
easeHeadingKind:
    f[13] = f[21];
    if (call.reg64(v0) == 0)
        goto easeModelHeading;
    f[20] = call.read<uint32_t>(call.reg(s0) + 0xc8);
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[15] = call.read<uint32_t>(0x4fa324); // 0.0001f
    f[12] = f[20];
    if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnHeadingEased)) return;
ownHeadingEased:
    f[1] = bozo::fsub(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(s0) + 0xc8, f[0]);
    goto turned;
easeModelHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[20] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[15] = call.read<uint32_t>(0x4fa328); // 0.0001f
    f[12] = f[20];
    if (call.callGuest(8, kSmoothEasyInAngleTC, kModelHeadingEased)) return;
modelHeadingEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[1] = bozo::fsub(ctx, f[0], f[20]);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[0]);
turned:
    call.write<uint32_t>(call.sp() + 0x24, f[1]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x40));
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto pitchToAim;
    }
    call.leave(a0, call.sp() + 0x24);
    call.leave(s2, 0);
    if (call.callGuest(8, kBoundFAngle, kTurnBounded)) return;
turnBounded:
    f[12] = call.read<uint32_t>(call.sp() + 0x24);
    if (call.callGuest(8, kFloatToDouble, kTurnDouble)) return;
turnDouble:
    call.move(s1, v0);
    call.move(a1, s2);
    call.move(a0, s1);
    if (call.callGuest(8, kDoubleCompare, kTurnSign)) return;
turnSign:
    call.move(a1, s1);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto turnPositive;
    call.move(a0, s2);
    if (call.callGuest(8, kDoubleSub, kTurnAbs)) return;
turnAbs:
    call.move(s1, v0);
turnPositive:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (call.callGuest(8, kFloatToDouble, kCapDouble)) return;
capDouble:
    call.move(a0, s1);
    call.move(a1, v0);
    if (call.callGuest(8, kDoubleCompare, kCapCompared)) return;
capCompared:
    f[1] = call.read<uint32_t>(call.sp() + 0x24);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto uncapped;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    if (!bozo::fcond(ctx))
        goto capRight;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (call.reg64(v0) == 0)
        goto capModelLeft;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fadd(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0xc8, f[0]);
    goto measure;
capModelLeft:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fadd(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x68, f[0]);
    goto measure;
capRight:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (call.reg64(v0) == 0)
        goto capModelRight;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0xc8, f[0]);
    goto measure;
capModelRight:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.reg(a0) + 0x68, f[0]);
    goto measure;
uncapped:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
measure:
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfManhatDist, kDistance)) return;
distance:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x6c);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto pitchToAim;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x68);
    call.write<uint32_t>(call.reg(s0) + 0x64, f[0]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
pitchToAim:
    call.move(a1, s3);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kPitch)) return;
pitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    f[20] = f[0];
    if (call.reg64(v0) == 0)
        goto modelPitch;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xc0);
    goto pitchTurn;
modelPitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x60);
pitchTurn:
    f[0] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.sp() + 0x28, f[0]);
    call.leave(a0, call.sp() + 0x28);
    if (call.callGuest(8, kBoundFAngle, kPitchBounded)) return;
pitchBounded:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    f[2] = call.read<uint32_t>(call.sp() + 0x28);
    if (!bozo::fcond(ctx))
        goto easePitch;
    f[1] = call.read<uint32_t>(0x4fa32c); // 1.5708f
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
        goto easePitchKind;
    }
    call.write<uint32_t>(call.reg(s0) + 0xa0, f[2]);
giveUp:
    call.write<uint32_t>(call.reg(s0) + 0x114, 0);
    call.write<uint32_t>(call.reg(s0) + 0xc, 0);
    call.write<uint32_t>(call.reg(s0) + 0x38, 0);
    goto done;
easePitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
easePitchKind:
    f[13] = f[20];
    if (call.reg64(v0) == 0)
        goto easeModelPitch;
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xc0);
    f[15] = call.read<uint32_t>(0x4fa330); // 0.0001f
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnPitchEased)) return;
ownPitchEased:
    call.write<uint32_t>(call.reg(s0) + 0xc0, f[0]);
    goto checkErratic;
easeModelPitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[15] = call.read<uint32_t>(0x4fa334); // 0.0001f
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x60);
    if (call.callGuest(8, kSmoothEasyInAngleTC, kModelPitchEased)) return;
modelPitchEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.write<uint32_t>(call.reg(v0) + 0x60, f[0]);
checkErratic:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto spin;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kUpdateErraticity, kErratic)) return;
erratic:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
spin:
    call.leave(a2, call.reg(s0) + 0xa0);
    call.leave(a0, call.reg(a0) + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kSpun)) return;
spun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrix)) return;
matrix:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3c));
    call.leave(a1, call.reg(s0) + 0xc0);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a0, call.reg(s0) + 0xd0);
    if (call.callGuest(8, kMathfRotMatrixPH, kOwnMatrix)) return;
ownMatrix:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    goto restore;
noTarget:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto spinModel;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa4);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
        goto spinModel;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0xa8);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    if (bozo::fcond(ctx))
        goto restore;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
spinModel:
    call.leave(a2, call.reg(s0) + 0xa0);
    call.leave(a0, call.reg(a0) + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kModelSpun)) return;
modelSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kBoundFAngle, kPitchSpun)) return;
pitchSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x64);
    if (call.callGuest(8, kBoundFAngle, kRollSpun)) return;
rollSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a0, call.reg(a0) + 0x68);
    if (call.callGuest(8, kBoundFAngle, kHeadingSpun)) return;
headingSpun:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x130));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x30));
    f[21] = call.read<uint32_t>(call.sp() + 0x88);
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1b1ae0, 0x1b1b34u, 0x1b1bbcu, 0x1b1bd0u, 0x1b1becu, 0x1b1c18u, 0x1b1c74u, 0x1b1c98u, 0x1b1cc0u, 0x1b1cc8u, 0x1b1cd8u, 0x1b1ce8u, 0x1b1cf4u, 0x1b1d00u, 0x1b1d80u, 0x1b1dacu, 0x1b1dd8u, 0x1b1e3cu, 0x1b1e58u, 0x1b1e84u, 0x1b1e98u, 0x1b1ea8u, 0x1b1ebcu, 0x1b1f18u, 0x1b1f24u, 0x1b1f30u, 0x1b1f3cu, 0x1b1f4cu);
TMB_WAITS(0x1b1ae0);
