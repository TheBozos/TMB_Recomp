// TMB decompilation: weap, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/Fx.h"
#include "records/GameConst.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::Fx;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Launcher.h"
using tmb::decomp::records::Launcher;
#include "records/hierhead.h"
using tmb::decomp::records::hierhead;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Weapon.h"
using tmb::decomp::records::Weapon;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/DbInteractive.h"
#include "records/hierscale.h"
#include "records/Interactives.h"
#include "records/GameData.h"
#include "frames/weap.h"
#include "records/Camera.h"
#include "records/WeaponsFireSlot.h"
#include "records/TakeHitDat.h"
#include "records/Weapons.h"
#include "records/HdResult.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::DbInteractive;
using tmb::decomp::records::hierscale;
using tmb::decomp::fieldAt;
using tmb::decomp::records::Interactives;
using tmb::decomp::records::GameData;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::Camera;
using tmb::decomp::records::WeaponsFireSlot;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::Weapons;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::FVector;

// int Weapons::ClearGasCanReticle(Weapon *weapon)
// ClearGasCanReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1baa08, "ClearGasCanReticle__7WeaponsP6Weapon", leaf, v0)
{
    const uint32_t weapons = call.arg(0);
    const uint32_t weapon = call.arg(1);
    const uint32_t arg0 = weapons;
    const int32_t slot = std::bit_cast<int32_t>(as<Weapon>(weapon)->shadowSlot);
    if (static_cast<int32_t>(slot) < 0)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, slot); // v1
    }
    else
    {
        call.write<int32_t>(((call.arg(0) + 0x8000u) + (slot << 2)) + 0x2fb8u, 0);
        // type: a1 Weapon
        const int32_t slot2 = std::bit_cast<int32_t>(as<Weapon>(call.arg(1))->shadowSlot);
        const int32_t reticle = call.read<int32_t>(((call.arg(0) + 0x8000u) + (slot2 << 2)) + 0x2fa8u);
        // type: value3 HierCsPool
        as<HierCsPool>(reticle)->drawMe = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
        call.ret((slot2 << 2));

        // The registers the original leaves.
        call.leave(3, reticle); // v1
        call.leave(4, ((arg0 + 0x8000u) + (slot2 << 2))); // a0
    }
}

// int Weapons::ClearSatelliteReticle(Vehicle *vehicle)
// ClearSatelliteReticle__7WeaponsP7Vehicle
TMB_ROUTINE(0x1bab00, "ClearSatelliteReticle__7WeaponsP7Vehicle", leaf, v0)
{
    const uint32_t weapons = call.arg(0);
    const uint32_t vehicle = call.arg(1);
    const uint32_t arg0 = weapons;
    const uint64_t arg64_1 = call.arg64(1);
    const int32_t reticle = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->weaponReticle);
    // type: value HierCsPool
    if (static_cast<int32_t>(reticle) == 0)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, 0x8000u); // v1
        call.leave(4, reticle); // a0
        call.leave64(6, call.arg64(1)); // a2
    }
    else
    {
        const int32_t epHead = std::bit_cast<int32_t>(as<HierCsPool>(reticle)->epNode);
        // type: value2 hierhead
        const int32_t epWord = std::bit_cast<int32_t>(as<hierhead>(epHead)->word);
        const int32_t slotReticle = call.read<int32_t>(((call.arg(0) + 0x8000u) + ((static_cast<uint32_t>(epWord) >> 18) - 0xfd2u << 2)) + 0x2fecu);
        // type: value4 HierCsPool
        call.write<int32_t>(((call.arg(0) + 0x8000u) + ((static_cast<uint32_t>(epWord) >> 18) - 0xfd2u << 2)) + 0x2ffcu, 0);
        as<HierCsPool>(slotReticle)->drawMe = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
        // type: a1 Vehicle
        as<Vehicle>(call.arg(1))->satellitesOut = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        as<Vehicle>(call.arg(1))->weaponReticle = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        call.ret(((static_cast<uint32_t>(epWord) >> 18) - 0xfd2u << 2));

        // The registers the original leaves.
        call.leave(3, ((arg0 + 0x8000u) + ((static_cast<uint32_t>(epWord) >> 18) - 0xfd2u << 2))); // v1
        call.leave(4, ((arg0 + 0x8000u) + ((static_cast<uint32_t>(epWord) >> 18) - 0xfd2u << 2))); // a0
        call.leave(5, slotReticle); // a1
        call.leave64(6, arg64_1); // a2
    }
}

// int Weapons::ClearWreckingBallReticle(Weapon *weapon)
// ClearWreckingBallReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1bac10, "ClearWreckingBallReticle__7WeaponsP6Weapon", leaf, v0)
{
    const uint32_t weapons = call.arg(0);
    const uint32_t weapon = call.arg(1);
    const uint32_t arg0 = weapons;
    const int32_t slot = std::bit_cast<int32_t>(as<Weapon>(weapon)->shadowSlot);
    if (static_cast<int32_t>(slot) < 0)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, slot); // v1
    }
    else
    {
        call.write<int32_t>(((call.arg(0) + 0x8000u) + (slot << 2)) + 0x3020u, 0);
        // type: a1 Weapon
        const int32_t slot2 = std::bit_cast<int32_t>(as<Weapon>(call.arg(1))->shadowSlot);
        const int32_t reticle = call.read<int32_t>(((call.arg(0) + 0x8000u) + (slot2 << 2)) + 0x3010u);
        // type: value3 HierCsPool
        as<HierCsPool>(reticle)->drawMe = std::bit_cast<uint8_t>(static_cast<int8_t>(0));
        call.ret((slot2 << 2));

        // The registers the original leaves.
        call.leave(3, reticle); // v1
        call.leave(4, ((arg0 + 0x8000u) + (slot2 << 2))); // a0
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
        // type: weapon Weapon
        const auto result = [&](uint32_t slot) { as<Weapon>(weapon)->shadowSlot = slot; };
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
                // type: v1 HierCsPool
                call.leave(v0, as<HierCsPool>(call.reg(v1))->drawMe);
                if (call.reg64(v0) == 0)
                {
                    as<HierCsPool>(call.reg(v1))->drawMe = static_cast<uint8_t>(call.reg(a3));
                    call.leave(v0, as<Weapon>(weapon)->owner);
                    // type: v0 Vehicle
                    call.leave(v0, as<Vehicle>(call.reg(v0))->state);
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
            call.leave(v0, as<Weapon>(weapon)->owner);
            call.leave(a0, 1);
            // type: v0 Vehicle
            call.leave(v1, as<Vehicle>(call.reg(v0))->state);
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
                // type: v0 HierCsPool
                as<HierCsPool>(call.reg(v0))->drawMe = static_cast<uint8_t>(call.reg(v1));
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
            f[0] = as<Weapon>(self)->mph;
            f[12] = as<Weapon>(self)->velocityY;
            f[13] = bozo::fmul(ctx, f[0], f[1]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[12]));
            f[14] = gp(static_cast<uint16_t>(gpOffset + 4));
            if (!bozo::fcond(ctx))
                f[14] = as<Weapon>(self)->transFactor;
            f[15] = gp(static_cast<uint16_t>(gpOffset + 8));
            if (call.callGuest(8, kSmoothEasyIn, kEased))
                return;
        }
        if (from == 0 || from == kEased)
        {
            as<Weapon>(call.reg(s0))->velocityY = f[0];
            if (call.callGuest(8, kFieldsLastFrame, kX))
                return;
        }
        if (from == 0 || from == kEased || from == kX)
        {
            step(0x90);
            as<WeaponsClearWreckingBallReticleFrame>(call.sp())->stepX = f[0];
            if (call.callGuest(8, kFieldsLastFrame, kY))
                return;
        }
        if (from == 0 || from == kEased || from == kX || from == kY)
        {
            step(0x94);
            as<WeaponsClearWreckingBallReticleFrame>(call.sp())->stepY = f[0];
            if (call.callGuest(8, kFieldsLastFrame, kZ))
                return;
        }
        if (from != kTurned && from != kMoved)
        {
            const uint32_t sp = call.sp();
            f[1] = call.reg(v0);
            f[1] = bozo::ps2f::fromInt(f[1]);
            f[0] = as<Weapon>(call.reg(s0))->velocityZ;
            call.leave(a0, as<Weapon>(call.reg(s0))->model);
            call.leave(a1, sp);
            call.leave(a2, sp);
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            call.leave(a0, call.reg(a0) + 0x20);
            as<WeapSpinTransFrame>(sp)->stepZ = f[0];
            if (call.callGuest(8, kMulTransVec, kTurned))
                return;
        }
        if (from != kMoved)
        {
            call.leave(a0, as<Weapon>(call.reg(s0))->model);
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
    uint32_t state2;
    uint32_t drawMe;
    uint32_t hierCsPool;
    uint32_t moreSlots;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    enum : uint32_t
    {
        kFirst = 0x1baa60, kSecond = 0x1baac8, kSlots = 0xafec
    };
    const RegVar slotTaken{call, v0}; // v0, role 7
    const RegVar slotsRemain{call, v0}; // v0, role 9
    const RegVar weaponsArg{call, a0}; // a0, role 0
    const RegVar slotsTried{call, a3}; // a3
    const uint32_t vehicle = call.reg(a1);
    const auto setReticle = [&](uint32_t reticle) { as<Vehicle>(vehicle)->weaponReticle = reticle; };
    if (call.from != kFirst && call.from != kSecond)
    {
        call.leave(v0, kSlots);
        slotsTried = 0;
        call.leave(a2, weaponsArg + kSlots);
        call.leave(t0, 1);
        call.leave(t1, 1);
    }
    if (call.from != kSecond)
    {
        for (;;)
        {
            const uint32_t slot = call.reg(a2);
            {
                hierCsPool = call.read<uint32_t>(slot);
                // type: hierCsPool HierCsPool
                drawMe = as<HierCsPool>(hierCsPool)->drawMe;
                call.leave(v0, drawMe);
                call.leave(v1, hierCsPool);
            }
            if (wide(drawMe) == 0)
            {
                {
                    as<HierCsPool>(hierCsPool)->drawMe = static_cast<uint8_t>(call.reg(t0));
                    const uint32_t state = as<Vehicle>(vehicle)->state;
                    call.write<uint32_t>(slot + 0x10, wide(state) != call.reg64(t1) ? 0 : state);
                    const uint32_t slotReticle = call.read<uint32_t>(slot);
                    call.leave(v0, slotReticle);
                }
                return setReticle(call.reg(v0));
            }
            {
                const uint32_t slotsLooked = slotsTried + 1;
                moreSlots = static_cast<int32_t>(slotsLooked) < 4;
                const uint32_t nextSlotAt = slot + 4;
                call.leave(v0, moreSlots);
                call.leave(a2, nextSlotAt);
                slotsTried = slotsLooked;
            }
            if (wide(moreSlots) == 0)
                break;
            if (call.checkpoint(32, kFirst))
                return;
        }
        const bool full = slotsTried.full() == 4ull;
        call.leave(v0, 1);
        if (!full)
            return setReticle(0);
        state2 = as<Vehicle>(vehicle)->state;
        call.leave(v1, state2);
        const bool driven = wide(state2) == call.reg64(v0);
        call.leave(v0, kSlots);
        if (!driven)
            return setReticle(0);
        slotsTried = 0;
        call.leave(a0, weaponsArg + call.reg(v0));
        call.leave(v1, 1);
        call.leave(a2, 1);
    }
    for (;;)
    {
        const uint32_t slot = call.reg(a0);
        slotTaken = call.read<uint32_t>(slot + 0x10);
        slotsTried = slotsTried + 1;
        if (slotTaken.full() == 0)
        {
            {
                const uint32_t hierCsPool2 = call.read<uint32_t>(slot);
                // type: hierCsPool2 HierCsPool
                as<HierCsPool>(hierCsPool2)->drawMe = static_cast<uint8_t>(call.reg(v1));
                call.write<uint32_t>(slot + 0x10, call.reg(a2));
                const uint32_t slotReticle2 = call.read<uint32_t>(slot);
                call.leave(v0, slotReticle2);
            }
            return setReticle(call.reg(v0));
        }
        slotsRemain = static_cast<int32_t>(slotsTried) < 4;
        call.leave(a0, slot + 4);
        if (slotsRemain.full() == 0)
            break;
        if (call.checkpoint(32, kSecond))
            return;
    }
    setReticle(0);
}
TMB_RESUMES(0x1baa48, 0x1baa60u, 0x1baac8u);

// void Weapon::UpdatePlasmaBallTrans(void): the model's position (+0x130's +0x10..+0x18) eases toward the vehicle's
// (+0x114's +0x1d0..+0x1d8), one axis at a time (smoothEasyIn(model, vehicle, the floats at gp - 0x49b8 and gp -
// 0x49b4)). s0 this; f21 and f20 the two constants.
TMB_ROUTINE(0x1b4130, "UpdatePlasmaBallTrans__6Weapon", calls, none)
{
    uint32_t model;
    uint32_t targetVehicle2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kX = 0x1b416c, kY = 0x1b418c, kZ = 0x1b41ac
    };
    const RegVar ballModel{call, v0}; // v0, role 6
    const RegVar thisWeapon{call, s0}; // s0, role 1
    uint32_t weapon = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &easedZ = f[0]; // f0, role 3
    uint32_t &easeMinStep = f[20]; // f20
    uint32_t &easeRate = f[21]; // f21
    // The eased axis before `axis` stored (f0), and the arguments for `axis` set (model + 0x10 + axis, vehicle +
    // 0x1d0 + axis).
    const auto next = [&](uint32_t axis) {
        const uint32_t self = weapon;
        {
            // type: self Weapon
            const uint32_t model2 = as<Weapon>(self)->model;
            f[14] = easeRate;
            const uint32_t targetVehicle = as<Weapon>(self)->targetVehicle;
            f[15] = easeMinStep;
            call.write<uint32_t>(model2 + 0x10 + axis - 4, f[0]);
            f[12] = call.read<uint32_t>(model2 + 0x10 + axis);
            f[13] = call.read<uint32_t>(targetVehicle + 0x1d0 + axis);
            call.leave(v0, model2);
            call.leave(v1, targetVehicle);
        }
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        const uint32_t sp = call.sp();
        as<WeaponUpdatePlasmaBallTransFrame>(sp)->savedF21 = f[21];
        thisWeapon.setFull(call.reg64(a0));
        weapon = thisWeapon;
        as<WeaponUpdatePlasmaBallTransFrame>(sp)->savedF20 = f[20];
        const uint32_t self = weapon;
        easeRate = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0xb648)));
        model = as<Weapon>(self)->model;
        call.leave(v0, model);
        targetVehicle2 = as<Weapon>(self)->targetVehicle;
        call.leave(v1, targetVehicle2);
        f[14] = easeRate;
        easeMinStep = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0xb64c)));
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(model)->positionX;
        // type: v1 Vehicle
        f[13] = as<Vehicle>(targetVehicle2)->positionWord;
        f[15] = easeMinStep;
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
        ballModel = as<Weapon>(weapon)->model;
        const uint32_t sp = call.sp();
        f[21] = as<WeaponUpdatePlasmaBallTransFrame>(sp)->savedF21;
        f[20] = as<WeaponUpdatePlasmaBallTransFrame>(sp)->savedF20;
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
        // type: v0 HierCsPool
        as<HierCsPool>(ballModel)->positionZ = easedZ;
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
    const RegVar weaponCursor{call, s0}; // s0, role 1,2
    const RegVar fireCursor{call, s0}; // s0, role 3,4
    const RegVar soundCursor{call, s2}; // s2, role 1,2
    const RegVar slotsLeft{call, s1}; // s1
    uint32_t countLeft = slotsLeft; // what s1 holds (a resume re-enters here)
    uint32_t weapons = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        {
            {
                const uint64_t thisWeapons = call.reg64(a0);
                const uint32_t firstSoundAt = static_cast<uint32_t>(thisWeapons) + 0x1dc;
                const uint32_t firstWeapon = static_cast<uint32_t>(thisWeapons) + 0xa0;
                [[fallthrough]];
                const uint64_t weaponsSaved = thisWeapons;
                weapons = static_cast<uint32_t>(weaponsSaved);
                weaponCursor = firstWeapon;
                slotsLeft = 99;
                countLeft = slotsLeft;
                soundCursor = firstSoundAt;
                call.leave64(s3, weaponsSaved);
            }
        }
    case kWeapon:
    weapon:
        call.move(a0, s0);
        slotsLeft = countLeft - 1;
        countLeft = slotsLeft;
        if (call.callGuest(8, kKillWeapon, kKilled))
            return;
        [[fallthrough]];
    case kKilled:
        weaponCursor = weaponCursor + 0x1c0;
        if (call.callGuest(8, kInitWeaponSound, kSounded, {argIn64(a0, soundCursor.full())}))
            return;
        [[fallthrough]];
    case kSounded:
    {
        const bool more = static_cast<int32_t>(countLeft) >= 0;
        soundCursor = soundCursor + 0x1c0;
        if (more)
        {
            if (call.checkpoint(32, kWeapon))
                return;
            goto weapon;
        }
        {
            const uint32_t self = weapons;
            f[12] = 0;
            const uint32_t weapons2 = self + 0x8000;
            // type: weapons2 Weapons 0x8000
            as<Weapons>(weapons2 - 0x8000)->fires[0].fx = 0;
            const uint32_t positionXAt = self + offsetof(Weapons, fires[0].positionX);
            as<Weapons>(weapons2 - 0x8000)->fires[0].inUse = 0;
            f[13] = 0u;
            as<Weapons>(weapons2 - 0x8000)->fires[0].age = 0;
            f[14] = 0u;
            as<Weapons>(weapons2 - 0x8000)->fires[0].time = 0u;
            const uint32_t firesAt = self + offsetof(Weapons, fires[0]);
            call.leave(v0, weapons2);
            call.leave(v1, 0xb040);
            call.leave(a0, positionXAt);
            fireCursor = firesAt;
            slotsLeft = 9;
            countLeft = slotsLeft;
        }
        if (call.callGuest(8, kSetFVector, kZeroed))
            return;
    }
        [[fallthrough]];
    case kZeroed:
    case kFlame:
    flame:
        call.move(a0, s0);
        slotsLeft = countLeft - 1;
        countLeft = slotsLeft;
        if (call.callGuest(8, kInitFlameSound, kFlamed))
            return;
        [[fallthrough]];
    case kFlamed:
    {
        const bool more = static_cast<int32_t>(countLeft) >= 0;
        fireCursor = fireCursor + 0x30;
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
    uint32_t inUse;
    uint32_t firstInUse;
    uint64_t weapons;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kFadingFlame = 0x1e8e88, kSlot = 0x1ba710, kSet = 0x1ba778
    };
    const RegVar slotInRange{call, v0}; // v0, role 3
    const RegVar notAtLimit{call, v0}; // v0, role 5
    const RegVar fireSlotAt{call, v1}; // v1, role 2,3
    const RegVar slotByteOff{call, a0}; // a0, role 2
    const RegVar fireIndex{call, a2}; // a2, role 2,3
    uint32_t fvectorSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &fireTime = f[12]; // f12, role 0
    uint32_t &fireSize = f[13]; // f13, role 0
    if (call.from == 0 || call.from == kSlot)
    {
        if (call.from == 0)
        {
            call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            {
                {
                    weapons = call.reg64(a0);
                    as<WeaponsCreateFireFrame>(call.sp())->savedF20 = f[20];
                    const uint32_t weapons2 = static_cast<uint32_t>(weapons) + 0x8000;
                    const uint64_t kind = call.reg64(a2);
                    const uint64_t fvector = call.reg64(a1);
                    const uint64_t dir = call.reg64(a3);
                    f[20] = fireSize;
                    firstInUse = as<Weapons>(weapons2 - 0x8000)->fires[0].inUse;
                    const uint32_t firstInUseCopy = firstInUse;
                    const uint64_t weaponsSaved = weapons;
                    const uint64_t kindSaved = kind;
                    const uint64_t posSaved = fvector;
                    fvectorSaved = static_cast<uint32_t>(posSaved);
                    const uint64_t dirSaved = dir;
                    call.leave(v0, weapons2);
                    call.leave(v1, firstInUseCopy);
                    call.leave64(a2, 0ull);
                    call.leave64(t0, weaponsSaved);
                    call.leave64(t1, kindSaved);
                    call.leave64(s0, posSaved);
                    call.leave64(s1, dirSaved);
                }
            }
            if (wide(firstInUse) != 0)
            {
                call.leave(v0, 0xb044);
                fireSlotAt = static_cast<uint32_t>(weapons) + 0xb044;
                fireIndex = 1;
            }
        }
        if (fireSlotAt.full() != 0 || call.from == kSlot)
        {
            for (;;)
            {
                slotInRange = static_cast<int32_t>(fireIndex) < 10;
                fireSlotAt = fireSlotAt + 0x30;
                if (slotInRange.full() == 0)
                    break;
                inUse = as<Weapons>(fireSlotAt - 0xb074)->fires[1].inUse;
                call.leave(v0, inUse);
                if (wide(inUse) == 0)
                    break;
                fireIndex = fireIndex + 1;
                if (call.checkpoint(32, kSlot))
                    return;
            }
        }
        const uint32_t self = call.reg(t0);
        notAtLimit.setFull(fireIndex.full() ^ 10);
        call.leave(a0, 0x30);
        if (notAtLimit.full() == 0)
            call.leave64(a2, 0);
        call.leave(a1, 0x8000);
        slotByteOff.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a2), 0x30u));
        {
            const uint32_t slotBase = self + slotByteOff;
            const uint32_t slotHigh = slotBase + 0x8000u;
            const uint32_t fireOffset = slotByteOff + 0xb040u;
            const uint32_t slot = slotHigh;
            // type: slot WeaponsFireSlot -0x3040
            as<WeaponsFireSlot>(slot + 0x3040)->time = fireTime;
            const uint32_t fireAt = self + fireOffset;
            const uint32_t vector = fireAt + 0x20;
            as<WeaponsFireSlot>(slot + 0x3040)->inUse = 1u;
            const uint32_t pos = fvectorSaved;
            f[13] = std::bit_cast<uint32_t>(as<FVector>(pos)->y);
            f[14] = std::bit_cast<uint32_t>(as<FVector>(pos)->z);
            f[12] = std::bit_cast<uint32_t>(as<FVector>(pos)->x);
            as<WeaponsFireSlot>(slot + 0x3040)->kind = call.reg(t1);
            as<WeaponsFireSlot>(slot + 0x3040)->age = 0;
            call.leave(v0, slotHigh);
            call.leave(v1, 0xb040);
            call.leave(a0, vector);
            call.leave(a2, 1);
        }
        if (call.callGuest(8, kSetFVector, kSet))
            return;
    }
    else if (call.from != kSet)
        return;
    call.move(a0, s0);
    call.move(a2, s1);
    f[12] = f[20];
    f[20] = as<WeaponsCreateFireFrame>(call.sp())->savedF20;
    call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kFadingFlame, {argIn(a1, 300)});
}
TMB_RESUMES(0x1ba6c8, 0x1ba710u, 0x1ba778u);
TMB_WAITS(0x1ba6c8);

// void Weapons::ComputeReflection(Weapon *weapon, _fvector *normal, _fvector *out): the weapon's direction of travel
// (its model's position, +0x130's +0x10, less +0x80; normalized, or (0, the constant at gp - 0x4960, 0) when it is the
// zero vector) at sp, reflected off normal: out = d - 2 (d . normal) normal (sp + 0x10 the added part), normalized.
// s0 normal, s1 out.
TMB_ROUTINE(0x1b7200, "ComputeReflection__7WeaponsP6WeaponP8_fvectorT2", calls, none)
{
    uint32_t scaledNormalZ;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNormalize = 0x1da778, kDotProduct = 0x1da710, kAddVector = 0x1daef0,
        kSubtracted = 0x1b722c, kNormalized = 0x1b727c, kDotted = 0x1b7288, kAdded = 0x1b72cc, kDone = 0x1b72d8
    };
    const RegVar surfaceNormal{call, s0}; // s0, role 1
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &negDot = f[0]; // f0, role 7
    uint32_t &normalZ = f[1]; // f1, role 5
    uint32_t &normalX = f[2]; // f2, role 4
    uint32_t &normalY = f[3]; // f3, role 4
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}});
        {
            {
                const uint32_t directionAt = call.sp();
                const uint64_t out = call.reg64(a3);
                const uint64_t normal2 = call.reg64(a2);
                const uint32_t weapon = call.reg(a1);
                const uint32_t rhs = weapon + 0x80;
                const uint32_t model = as<Weapon>(weapon)->model;
                const uint32_t modelPlus16 = model + 0x10;
                const uint64_t normalSaved = normal2;
                fvector = static_cast<uint32_t>(normalSaved);
                const uint64_t outSaved = out;
                call.leave(v0, model);
                call.leave(a0, directionAt);
                call.leave(a1, modelPlus16);
                call.leave(a2, rhs);
                surfaceNormal.setFull(normalSaved);
                call.leave64(s1, outSaved);
            }
        }
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
    }
        [[fallthrough]];
    case kSubtracted:
    {
        const uint32_t sp = call.sp();
        f[1] = 0;
        bool zero = true;
        f[0] = as<WeaponsComputeReflectionFrame>(sp)->directionX;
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
            as<WeaponsComputeReflectionFrame>(sp)->directionY = f[0];
        }
        else
        {
            if (call.callGuest(8, kNormalize, kNormalized, {argIn(a1, sp)}))
                return;
        }
    }
        [[fallthrough]];
    case kNormalized:
        if (call.callGuest(8, kDotProduct, kDotted, {argIn64(a1, surfaceNormal.full()), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kDotted:
    {
        const uint32_t sp = call.sp(), normal = fvector;
        negDot ^= 0x80000000u;
        normalZ = call.read<uint32_t>(normal + 8);
        normalX = call.read<uint32_t>(normal);
        call.move(a0, s1);
        normalY = call.read<uint32_t>(normal + 4);
        call.leave(a1, sp);
        scaledNormalZ = bozo::fmul(ctx, negDot, normalZ);
        call.leave(a2, sp + offsetof(WeaponsComputeReflectionFrame, reflectX));
        {
            const uint32_t scaledNormalX = bozo::fmul(ctx, negDot, normalX);
            const uint32_t scaledNormalY = bozo::fmul(ctx, negDot, normalY);
            const uint32_t reflectPartZ = bozo::fadd(ctx, scaledNormalZ, scaledNormalZ);
            const uint32_t reflectPartX = bozo::fadd(ctx, scaledNormalX, scaledNormalX);
            const uint32_t reflectPartY = bozo::fadd(ctx, scaledNormalY, scaledNormalY);
            as<WeaponsComputeReflectionFrame>(sp)->reflectZ = reflectPartZ;
            as<WeaponsComputeReflectionFrame>(sp)->reflectX = reflectPartX;
            as<WeaponsComputeReflectionFrame>(sp)->reflectY = reflectPartY;
            f[0] = reflectPartY;
            f[1] = reflectPartZ;
            f[2] = reflectPartX;
        }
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
    uint32_t hitNormalX;
    uint32_t hitNormalY;
    uint32_t hitNormalZ;
    uint32_t positionZ;
    uint32_t hitObject;
    uint32_t vehicleIndex2;
    uint32_t game3;
    uint32_t owner;
    uint32_t owner2;
    uint32_t life;
    uint64_t isInteractiveAVehicle;
    uint32_t game2;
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
    const RegVar carOffset{call, a0}; // a0, role 6
    const RegVar selfWeapon{call, s0}; // s0, role 1
    uint32_t weapon = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &defaultGround = f[0]; // f0, role 9
    uint32_t &ballZ = f[1]; // f1, role 8
    enum class Phase
    {
        hit, ground
    } phase = Phase::ground;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s1, 0x60}, {s0, 0x50}, {ra, 0x70}});
        {
            game2 = sdata->game;
            const uint64_t thisWeapon = call.reg64(a0);
            weapon = static_cast<uint32_t>(thisWeapon);
            call.leave(v0, 0x190c20);
            call.leave(v1, game2);
            selfWeapon.setFull(thisWeapon);
        }
        const uint32_t self = weapon;
        {
            const uint32_t weaponsAt = game2 + 0x190c20u;
            const uint32_t prev = self + 0x80;
            const uint32_t model = as<Weapon>(self)->model;
            const uint32_t hitResult = call.sp();
            const uint32_t ownerId = as<Weapon>(self)->ownerId;
            const uint32_t modelPlus16 = model + 0x10;
            call.leave(a0, modelPlus16);
            call.leave(a1, prev);
            call.leave(a2, hitResult);
            call.leave(a3, ownerId);
            call.leave(s1, weaponsAt);
        }
        if (call.callGuest(8, kPntSphereTest, kTested))
            return;
    }
        [[fallthrough]];
    case kTested:
        if (call.callGuest(8, kCheckIgnoreHit, kChecked, {argIn64(a0, selfWeapon.full()), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const uint32_t sp = call.sp();
        const bool hit = as<WeaponWreckingBallHDFrame>(sp)->hitFlag != 0;
        hitObject = as<WeaponWreckingBallHDFrame>(sp)->hitObject;
        call.leave(v0, hitObject);
        if (!hit)
            break;
        phase = Phase::hit;
        const bool object = wide(hitObject) != 0;
        call.leave(a2, sp + offsetof(WeaponWreckingBallHDFrame, vehicleIndex));
        if (!object)
            break;
        if (call.callGuest(8, kIsInteractiveAVehicle, kAsked, {argIn(a0, sdata->game), argIn64(a1, call.reg64(v0))}))
            return;
    }
        [[fallthrough]];
    case kAsked:
        isInteractiveAVehicle = call.reg64(v0);
    {
        phase = Phase::hit;
        const bool vehicle = isInteractiveAVehicle != 0;
        call.leave(v0, 0x2d00);
        if (!vehicle)
            break;
        vehicleIndex2 = as<WeaponWreckingBallHDFrame>(call.sp())->vehicleIndex;
        call.leave(a0, vehicleIndex2);
        game3 = sdata->game;
        call.leave(v1, game3);
        call.leave(a1, 3);
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex2, 0x2d00u));
        call.leave(a0, game3 + carOffset);
        if (call.callGuest(8, kInitJump, kJumped))
            return;
        break;
    }
    case kJumped:
        phase = Phase::hit;
        break;
    case kDetonated:
        owner = as<Weapon>(weapon)->owner;
        call.leave(v0, owner);
        // type: v0 Vehicle
        as<Vehicle>(owner)->launcherFireTimer = 0;
        break;
    default:
        return;
    }
    if (phase == Phase::hit)
    {
        const uint32_t sp = call.sp();
        hitNormalX = as<WeaponWreckingBallHDFrame>(sp)->hitNormalX;
        f[0] = hitNormalX;
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(hitNormalX, 0u));
        bool flat = bozo::fcond(ctx);
        f[12] = sdata->WRECKING_BALL_RANGE;
        if (!flat)
        {
            hitNormalY = as<WeaponWreckingBallHDFrame>(sp)->hitNormalY;
            f[0] = hitNormalY;
            bozo::fcompare(ctx, bozo::ps2f::eq(hitNormalY, 0u));
            flat = bozo::fcond(ctx);
            if (!flat)
            {
                {
                    hitNormalZ = as<WeaponWreckingBallHDFrame>(sp)->hitNormalZ;
                    const uint32_t riseAmount = kTwo;
                    f[1] = kTwo;
                    const uint32_t hierCsPool = as<Weapon>(weapon)->model;
                    positionZ = bozo::fadd(ctx, hitNormalZ, f[1]);
                    f[0] = positionZ;
                    // type: hierCsPool HierCsPool
                    as<HierCsPool>(hierCsPool)->positionZ = positionZ;
                    f[12] = sdata->WRECKING_BALL_RANGE;
                    call.leave(at, riseAmount);
                    call.leave(v0, hierCsPool);
                }
            }
        }
        if (call.callGuest(8, kDetonate, kDetonated, {argIn64(a0, call.reg64(s1)), argIn64(a1, selfWeapon.full())}))
            return;
        owner2 = as<Weapon>(weapon)->owner;
        // type: v0 Vehicle
        as<Vehicle>(owner2)->launcherFireTimer = 0;
    }
    const uint32_t self = weapon;
    {
        const uint32_t game = sdata->game;
        const uint32_t hierCsPool2 = as<Weapon>(self)->model;
        const uint32_t gameHigh = game + 0x1b0000u;
        // type: hierCsPool2 HierCsPool
        ballZ = as<HierCsPool>(hierCsPool2)->positionZ;
        defaultGround = fieldAt<&TheGame::defaultGroundHeight>(gameHigh + 0x3d78);
        call.leave(v0, gameHigh);
        call.leave(v1, 0x1b0000);
        call.leave(a0, hierCsPool2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(ballZ, defaultGround));
    if (bozo::fcond(ctx))
    {
        life = as<Weapon>(self)->life;
        call.leave(v0, life);
        as<Weapon>(self)->age = life;
    }
    call.close64(0x80, {{ra, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x1b6eb8, 0x1b6ef4u, 0x1b6f00u, 0x1b6f20u, 0x1b6f40u, 0x1b6f98u);
TMB_WAITS(0x1b6eb8);

// void Weapons::InitWeaponsAfter(void): each weapon (0x1c0 bytes from this, up to this + 0xaf00) gets a collision
// shape (csCreate, kept at +0x1d0 and added to the list, hierCsAddToCsList; its byte +0xd cleared) and its sound set
// up (initWeaponSound, +0x1dc); the 10 flame sounds (0x30 bytes from this + 0xb040) are set up (initFlameSound); then
// for each of the 4 reticle slots i, three shapes (at this + 0xafa8, 0xafec and 0xb010 + 4 i; their first words the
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
    const RegVar moreReticles{call, v0}; // v0, role 15
    const RegVar weaponCursor{call, s0}; // s0, role 1,2
    const RegVar fireCursor{call, s0}; // s0, role 3,4
    const RegVar reticleCursor{call, s0}; // s0, role 5,6
    const RegVar weaponsLimit{call, s1}; // s1, role 1
    const RegVar firesLeft{call, s1}; // s1, role 2,3
    const RegVar reticleIndex{call, s1}; // s1, role 4,5
    const RegVar weaponsBase{call, s2}; // s2, role 1
    const RegVar animCursor{call, s2}; // s2, role 2,3
    const RegVar weaponsHighAt{call, s3}; // s3, role 1
    uint32_t weaponsHigh = call.reg(s3); // what s3 holds (a resume re-enters here)
    // A shape made (v0) kept at s0 + offset and added to the list.
    const auto keep = [&](uint32_t offset, uint32_t label) {
        call.write<uint32_t>(call.reg(s0) + offset, call.reg(v0));
        return call.callGuest(8, kAddToCsList, label, {argIn64(a0, call.reg64(v0))});
    };
    // The shape at s0 + offset gets the model at `model` as its first word.
    const auto model = [&](uint32_t offset, uint32_t model) {
        {
            const uint32_t hierCsPool = call.read<uint32_t>(call.reg(s0) + offset);
            const uint32_t epNode = call.read<uint32_t>(model);
            // type: hierCsPool HierCsPool
            as<HierCsPool>(hierCsPool)->epNode = epNode;
            call.leave(v0, epNode);
            call.leave(v1, hierCsPool);
        }
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}});
        {
            const uint64_t thisWeapons = call.reg64(a0);
            const uint32_t weaponsEnd = static_cast<uint32_t>(thisWeapons) + 0xaf00u;
            [[fallthrough]];
            call.leave(v0, 0xaf00);
            weaponCursor.setFull(thisWeapons);
            weaponsLimit = weaponsEnd;
            weaponsBase.setFull(thisWeapons);
        }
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
        {
            const uint32_t hierCsPool2 = call.read<uint32_t>(weaponCursor + 0x1d0);
            const uint32_t weaponSoundAt = weaponCursor + 0x1dc;
            const uint32_t nextWeapon = weaponCursor + 0x1c0;
            // type: hierCsPool2 HierCsPool
            as<HierCsPool>(hierCsPool2)->collideMe = 0;
            call.leave(v0, hierCsPool2);
            call.leave(a0, weaponSoundAt);
            weaponCursor = nextWeapon;
        }
        if (call.callGuest(8, kInitWeaponSound, kWeaponSound))
            return;
        [[fallthrough]];
    case kWeaponSound:
    {
        const bool more = static_cast<int32_t>(weaponCursor) < static_cast<int32_t>(weaponsLimit);
        call.leave(v0, 0xb040);
        if (more)
        {
            if (call.checkpoint(32, kWeapon))
                return;
            goto weapon;
        }
        firesLeft = 9;
        fireCursor = weaponsBase + call.reg(v0);
    }
        [[fallthrough]];
    case kFlame:
    flame:
        call.move(a0, s0);
        firesLeft = firesLeft - 1;
        if (call.callGuest(8, kInitFlameSound, kFlamed))
            return;
        [[fallthrough]];
    case kFlamed:
    {
        const bool more = static_cast<int32_t>(firesLeft) >= 0;
        fireCursor = fireCursor + 0x30;
        if (more)
        {
            if (call.checkpoint(32, kFlame))
                return;
            goto flame;
        }
        const uint32_t self = weaponsBase;
        call.leave(v0, 0x8000);
        call.leave(a0, 0xb010);
        weaponsHighAt = self + 0x8000;
        weaponsHigh = weaponsHighAt;
        call.leave(v1, 0x480000);
        reticleCursor = self + 0xb010;
        // type: s0 Weapons 0xb010
        reticleIndex.setFull(0);
        animCursor = sym::axleShockWaveAnimHandle;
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
        model(0xffffff98u, weaponsHigh + 0x2fa4);
        if (call.callGuest(8, kCsCreate, kCs2))
            return;
        [[fallthrough]];
    case kCs2:
        if (keep(0xffffffdcu, kListed2))
            return;
        [[fallthrough]];
    case kListed2:
        model(0xffffffdcu, reticleCursor + 0xffffffccu);
        if (call.callGuest(8, kCsCreate, kCs3))
            return;
        [[fallthrough]];
    case kCs3:
        if (keep(0, kListed3))
            return;
        [[fallthrough]];
    case kListed3:
        {
            const uint32_t wreckingBallReticles = element<&Weapons::wreckingBallReticles>(reticleCursor);
            const uint64_t animHandle = animCursor.full();
            const uint32_t reticleShape3Node = fieldAt<&TheGame::reticleShape3Node>(weaponsHigh + 0x300c);
            const uint64_t sub = reticleIndex.full();
            // type: wreckingBallReticles HierCsPool
            as<HierCsPool>(wreckingBallReticles)->epNode = reticleShape3Node;
            const uint32_t nextCount = reticleIndex + 1;
            call.leave(v0, reticleShape3Node);
            call.leave(v1, wreckingBallReticles);
            call.leave64(a0, animHandle);
            call.leave(a1, 0xfb0);
            call.leave64(a2, sub);
            call.leave64(a3, 0ull);
            reticleIndex = nextCount;
        }
        if (call.callGuest(8, kGetHandle, kHandled))
            return;
        [[fallthrough]];
    case kHandled:
    {
        reticleCursor = reticleCursor + 4;
        moreReticles = static_cast<int32_t>(reticleIndex) < 4;
        animCursor = animCursor + 0xc;
        if (moreReticles.full() != 0)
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
    uint32_t drawMe;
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
    const RegVar flameSlotOff{call, v0}; // v0, role 4
    const RegVar flameAge{call, v0}; // v0, role 6
    const RegVar youngFlame{call, v0}; // v0, role 7
    const RegVar carOffset{call, v0}; // v0, role 12
    const RegVar carCs{call, v0}; // v0, role 13
    const RegVar flameOwnerId{call, v0}; // v0, role 14
    const RegVar trapMasked{call, v0}; // v0, role 17
    const RegVar moreVehicles{call, v0}; // v0, role 19
    const RegVar moreSlots{call, v0}; // v0, role 21
    const RegVar flameActive{call, v1}; // v1, role 2
    const RegVar ageBefore{call, v1}; // v1, role 3
    const RegVar carOwnerId{call, v1}; // v1, role 11
    const RegVar slotByteOff{call, a0}; // a0, role 1
    const RegVar flameByteOff{call, a1}; // a1, role 5
    const RegVar flameSlotRel{call, a1}; // a1, role 6
    const RegVar flameSlotPtr{call, a1}; // a1, role 7
    const RegVar fireSlotHigh{call, s0}; // s0, role 1
    const RegVar flameVehicle{call, s0}; // s0, role 2
    const RegVar carCount{call, s6}; // s6, role 1
    const RegVar carIndex{call, s2}; // s2
    const RegVar flameSlot{call, s4}; // s4
    uint32_t flameSlotsOffset = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t highOffset = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t vehicleIndex = carIndex; // what s2 holds (a resume re-enters here)
    uint32_t slot = flameSlot; // what s4 holds (a resume re-enters here)
    uint32_t vehicleCount = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t self = call.reg(s5); // what s5 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &distance = f[0]; // f0, role 4
    const auto readWord = [&](int base, uint32_t offset) { return call.read<uint32_t>(call.reg(base) + offset); };
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{fp, 0x80}, {s7, 0x70}, {s5, 0x50}, {s4, 0x40}, {ra, 0x90}, {s3, 0x30}, {s2, 0x20},
                           {s1, 0x10}, {s0, 0}, {s6, 0x60}});
        {
            {
                const uint32_t game = sdata->game;
                const uint32_t gameHigh = game + 0x1b0000u;
                const uint64_t thisWeapons = call.reg64(a0);
                const uint64_t selfSaved = thisWeapons;
                self = static_cast<uint32_t>(selfSaved);
                call.leave(v0, gameHigh);
                call.leave(v1, 0x1b0000);
                flameSlot.setFull(0ull);
                slot = flameSlot;
                call.leave64(s5, selfSaved);
                call.leave(s7, 0xb040);
                flameSlotsOffset = call.reg(s7);
                call.leave(fp, 0x8000);
                highOffset = call.reg(fp);
            }
        }
        carCount = readWord(v0, 0x3db4);
        vehicleCount = carCount;
        call.leave(v0, 0x30);
        [[fallthrough]];
    case kFlame:
    flame:
    {
        slotByteOff.setFull(bozo::mult(ctx->hi, ctx->lo, slot, call.reg(v0)));
        {
            const uint32_t slotBase = self + slotByteOff;
            const uint32_t slotHigh = slotBase + highOffset;
            call.leave(v0, slotBase);
            fireSlotHigh = slotHigh;
        }
        flameActive = readWord(s0, 0x3044);
        flameSlotOff = slotByteOff + flameSlotsOffset;
        if (flameActive.full() == 0)
            goto next;
        ageBefore = readWord(s0, 0x3048);
        {
            const uint32_t fireSlotAt = self + flameSlotOff;
            const uint32_t age = ageBefore + 1;
            // type: s0 WeaponsFireSlot -0x3040
            as<WeaponsFireSlot>(fireSlotHigh + 0x3040)->age = age;
            const uint32_t where = fireSlotAt + 0x20;
            call.leave(v1, age);
            call.leave(a0, fireSlotAt);
            call.leave(a1, where);
            call.leave(s1, fireSlotAt);
        }
        if (call.callGuest(8, kUpdateFlameSound, kSounded))
            return;
    }
        [[fallthrough]];
    case kSounded:
        flameAge = readWord(s0, 0x3048);
        youngFlame = static_cast<int32_t>(flameAge) < 301;
        if (youngFlame.full() != 0)
            goto ended;
        // type: s0 WeaponsFireSlot -0x3040
        as<WeaponsFireSlot>(fireSlotHigh + 0x3040)->inUse = 0;
        as<WeaponsFireSlot>(fireSlotHigh + 0x3040)->age = 0;
        as<WeaponsFireSlot>(fireSlotHigh + 0x3040)->kind = 0;
        call.leave(a0, readWord(s0, 0x3054));
        if (call.callGuest(8, kKillFx, kKilled))
            return;
        [[fallthrough]];
    case kKilled:
        {
            const uint64_t fireSlotSaved = call.reg64(s1);
            // type: s0 WeaponsFireSlot -0x3040
            as<WeaponsFireSlot>(fireSlotHigh + 0x3040)->fx = 0xffffffffu;
            call.leave(v0, 0xffffffffu);
            call.leave64(a0, fireSlotSaved);
        }
        if (call.callGuest(8, kTerminateFlameSound, kEnded))
            return;
        [[fallthrough]];
    case kEnded:
    ended:
    {
        const bool none = static_cast<int32_t>(vehicleCount) <= 0;
        carIndex.setFull(0);
        vehicleIndex = carIndex;
        if (none)
            goto next;
        call.leave(s3, slot + 1);
        call.leave(v0, 0x2d00);
    }
        [[fallthrough]];
    case kVehicle:
    vehicle:
        call.leave(v1, 0x30);
        carOffset.setFull(bozo::mult(ctx->hi1, ctx->lo1, vehicleIndex, call.reg(v0)));
        flameByteOff.setFull(bozo::mult(ctx->hi, ctx->lo, slot, 0x30u));
        {
            const uint32_t game2 = sdata->game;
            const uint32_t vehicleAt = game2 + carOffset;
            const uint32_t fireSlotBase = self + flameByteOff;
            call.leave(v1, fireSlotBase);
            call.leave(a0, game2);
            flameVehicle = vehicleAt;
        }
        carCs = readWord(s0, 0x2018);
        call.leave(s1, call.reg(v1) + highOffset);
        // type: v0 HierCsPool
        drawMe = as<HierCsPool>(carCs)->drawMe;
        call.leave(v1, drawMe);
        carIndex = vehicleIndex + 1;
        vehicleIndex = carIndex;
        if (wide(drawMe) == 0)
            goto counted;
        flameSlotRel = flameByteOff + flameSlotsOffset;
        carOwnerId = readWord(s0, 0x20b0);
        flameSlotPtr = self + flameSlotRel;
        flameOwnerId = readWord(s1, 0x304c);
        call.leave(a0, flameVehicle + 0x1d0);
        call.leave(a1, flameSlotPtr + 0x20);
        if (carOwnerId.full() == flameOwnerId.full())
            goto counted;
        if (call.callGuest(8, kManhatDist, kMeasured))
            return;
        [[fallthrough]];
    case kMeasured:
    {
        f[1] = readWord(s1, 0x3050);
        call.leave64(v1, 0xffffull << 32);
        bozo::fcompare(ctx, bozo::ps2f::lt(distance, f[1]));
        const bool near = bozo::fcond(ctx);
        call.leave(v0, static_cast<int32_t>(vehicleIndex) < static_cast<int32_t>(vehicleCount));
        if (!near)
            goto tested;
        trapMasked.setFull(as<Vehicle>(flameVehicle)->trapFlagsDword & call.reg64(v1));
        call.move(a0, s0);
        if (trapMasked.full() != 0)
            goto counted;
        if (call.callGuest(8, kSetCarOnFire, kNextVehicle))
            return;
    }
        [[fallthrough]];
    case kNextVehicle:
    counted:
        moreVehicles = static_cast<int32_t>(vehicleIndex) < static_cast<int32_t>(vehicleCount);
    tested:
    {
        const bool more = moreVehicles.full() != 0;
        call.leave(v0, 0x2d00);
        if (more)
        {
            if (call.checkpoint(32, kVehicle))
                return;
            goto vehicle;
        }
        call.move(s4, s3);
        slot = flameSlot;
        goto counted10;
    }
    next:
        call.leave(s3, slot + 1);
        call.move(s4, s3);
        slot = flameSlot;
    counted10:
        moreSlots = static_cast<int32_t>(slot) < 10;
        if (moreSlots.full() != 0)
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

// void Weapons::InitWeaponsBefore(void): the words at this + 0 .. 0x88 and 0x8c .. 0x98 and +0x9c cleared; each of
// the 100 weapons (0x1c0 bytes from this + 0xa0) cleared (+0, +8 .. +0x1c, +0x2c, +0x54 .. +0x5c, +0x130, +0x110 and
// +0x114 as words; +0x50, +0x60, +0x70 as floats), its vectors at +0x90 and +0xa0 zeroed (mathfSetFVector); the 10
// flame slots (0x30 bytes from this + 0xb040: +4, +8, +0x10, +0x14 cleared, the position +0x20 zeroed); the words at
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
    const RegVar weaponCursor{call, s1}; // s1, role 1,2
    const RegVar fireCursor{call, s1}; // s1, role 3,4
    const RegVar recordBase{call, s3}; // s3, role 1,2
    const RegVar recordCursor{call, s0}; // s0
    const RegVar recordsLeft{call, s2}; // s2
    uint32_t countLeft = recordsLeft; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &floatZero = f[20]; // f20
    const auto zero = [&](int base, uint32_t offset) { call.write<uint32_t>(call.reg(base) + offset, 0); };
    // The vector at a0 zeroed (mathfSetFVector(a0, f20, f20, f20)).
    const auto setZero = [&](uint32_t label) {
        f[12] = floatZero;
        f[13] = floatZero;
        f[14] = floatZero;
        return call.callGuest(8, kSetFVector, label);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s4, 0x40}, {s2, 0x20}, {ra, 0x50}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
        {
            {
                const uint64_t thisWeapons = call.reg64(a0);
                const uint32_t secondWordsAt = static_cast<uint32_t>(thisWeapons) + 0x8c;
                const uint32_t firstWordsEnd = static_cast<uint32_t>(thisWeapons) + 0x88;
                as<WeaponsInitWeaponsBeforeFrame>(call.sp())->savedF20 = f[20];
                [[fallthrough]];
                const uint64_t selfSaved = thisWeapons;
                self = static_cast<uint32_t>(selfSaved);
                call.leave(v0, firstWordsEnd);
                call.leave(v1, secondWordsAt);
                recordsLeft = 0x22;
                countLeft = recordsLeft;
                call.leave64(s4, selfSaved);
            }
        }
    case kHead:
        for (;;)
        {
            zero(v0, 0);
            recordsLeft = countLeft - 1;
            countLeft = recordsLeft;
            call.leave(v0, call.reg(v0) - 4);
            if (static_cast<int32_t>(countLeft) < 0)
                break;
            if (call.checkpoint(32, kHead))
                return;
        }
        zero(s4, 0x9c);
        call.leave(v0, call.reg(v1) + 0xc);
        recordsLeft = 3;
        countLeft = recordsLeft;
        [[fallthrough]];
    case kTail:
        for (;;)
        {
            zero(v0, 0);
            recordsLeft = countLeft - 1;
            countLeft = recordsLeft;
            call.leave(v0, call.reg(v0) - 4);
            if (static_cast<int32_t>(countLeft) < 0)
                break;
            if (call.checkpoint(32, kTail))
                return;
        }
        floatZero = 0;
        recordBase = self + 0x130;
        weaponCursor = self + 0xa0;
        recordsLeft = 99;
        countLeft = recordsLeft;
        [[fallthrough]];
    case kWeapon:
    weapon:
        zero(s1, 0);
        call.move(a0, s3);
        for (uint32_t offset = 8; offset <= 0x1c; offset += 4)
        {
            zero(s1, offset);
            if (offset == 0x14)
                recordCursor = recordBase + 0x10;
            if (offset == 0x18)
                recordBase = recordBase + 0x1c0;
        }
        recordsLeft = countLeft - 1;
        countLeft = recordsLeft;
        zero(s1, 0x54);
        zero(s1, 0x58);
        zero(s1, 0x5c);
        zero(s1, 0x2c);
        zero(s1, 0x130);
        weaponCursor = weaponCursor + 0x1c0;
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
        call.write<uint32_t>(recordCursor - 0x50, floatZero);
        call.write<uint32_t>(recordCursor - 0x40, floatZero);
        call.write<uint32_t>(recordCursor - 0x30, floatZero);
        zero(s0, 0x70);
        if (static_cast<int32_t>(countLeft) >= 0)
        {
            if (call.checkpoint(32, kWeapon))
                return;
            goto weapon;
        }
        {
            const uint32_t firePositionAt = self + 0xb060u;
            const uint32_t weaponsHigh = self + 0x8000u;
            call.leave(v0, 0xb060);
            call.leave(v1, 0x8000);
            recordCursor = weaponsHigh;
            fireCursor = firePositionAt;
            recordsLeft = 9;
            countLeft = recordsLeft;
        }
        zero(s0, 0x3044);
        [[fallthrough]];
    case kFlame:
    flame:
        call.move(a0, s1);
        zero(s0, 0x3048);
        zero(s0, 0x3050);
        zero(s0, 0x3054);
        fireCursor = fireCursor + 0x30;
        recordCursor = recordCursor + 0x30;
        if (setZero(kFlameZeroed))
            return;
        [[fallthrough]];
    case kFlameZeroed:
        recordsLeft = countLeft - 1;
        countLeft = recordsLeft;
        if (static_cast<int32_t>(countLeft) >= 0)
        {
            zero(s0, 0x3044);
            if (call.checkpoint(32, kFlame))
                return;
            goto flame;
        }
        {
            const uint32_t weaponsHighAgain = self + 0x8000u;
            call.leave(v0, weaponsHighAgain);
            call.leave(v1, 0xb020);
            call.leave(a0, 0x480000);
        }
        zero(v0, 0x300c);
        call.leave(v1, self + call.reg(v1));
        zero(v0, 0x2fa4);
        call.leave(a0, sym::axleShockWaveScale);
        recordsLeft = 3;
        countLeft = recordsLeft;
        [[fallthrough]];
    case kReticle:
        for (;;)
        {
            zero(v1, 0xffffff88u);
            recordsLeft = countLeft - 1;
            countLeft = recordsLeft;
            zero(v1, 0xffffff98u);
            zero(v1, 0xffffffbcu);
            zero(v1, 0xffffffccu);
            zero(v1, 0xffffffdcu);
            zero(v1, 0xfffffff0u);
            zero(v1, 0);
            zero(a0, 0);
            call.leave(v1, call.reg(v1) + 4);
            call.leave(a0, call.reg(a0) + 4);
            if (static_cast<int32_t>(countLeft) < 0)
                break;
            if (call.checkpoint(32, kReticle))
                return;
        }
        f[20] = as<WeaponsInitWeaponsBeforeFrame>(call.sp())->savedF20;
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
// Else the hit info (InitTakeHitInfo: +0 the position, +8 1, +0x10 the word at +0x14), the travel (sp) = position -
// +0x80; when the object is an interactive vehicle (its index at sp + 0x50) driven by a player (+0x580 1), the
// weapon's position follows its model's (mathfCopyVector). With the owner's (+0x110) +0x2504 equal to +0x20: its
// +0x2508 counts on, and for a player owner a message (AddMessage(game, +0x2508 + 0x3a, 2, +0x20c0, 0)). Then
// DispatchHit(interactives, sp, +8, the owner's +0x20b0, the object), CreateWeaponFx(weapons, this, 0.25) and
// KillWeapon(this). s0 the result (then 1), s1 this, s2 this + 0x80, s3 the weapons (game + 0x190c20).
TMB_ROUTINE(0x1b6840, "CopHD__6Weapon", calls, none)
{
    uint32_t game2;
    uint32_t kindState;
    uint32_t salvoStamp;
    uint64_t isInteractiveAVehicle;
    uint32_t state;
    uint32_t state2;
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
    const RegVar hitObject{call, v0}; // v0, role 5
    const RegVar carIndex{call, v0}; // v0, role 9
    const RegVar carOffset{call, v0}; // v0, role 10
    const RegVar ownerCar{call, a0}; // a0, role 13
    const RegVar hitRecord{call, s0}; // s0, role 1
    const RegVar selfWeapon{call, s1}; // s1, role 1
    uint32_t weapon = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xb0, {{ra, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}}); };
    const auto fx = [&](uint32_t label) {
        call.leave(at, kQuarter);
        f[12] = kQuarter;
        return call.callGuest(8, kCreateWeaponFx, label, {argIn64(a1, call.reg64(s1))});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xb0, {{s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xa0}});
        {
            {
                const uint32_t game = sdata->game;
                const uint32_t weaponsAt = game + 0x190c20u;
                const uint64_t thisWeapon = call.reg64(a0);
                const uint64_t weaponSaved = thisWeapon;
                weapon = static_cast<uint32_t>(weaponSaved);
                call.leave(v0, 0x190c20);
                call.leave(v1, game);
                selfWeapon.setFull(weaponSaved);
                call.leave(s3, weaponsAt);
            }
        }
        const uint32_t self = weapon;
        {
            const uint32_t hitResultAt = call.sp() + offsetof(WeaponCopHDFrame, hitResult);
            const uint32_t prev = self + 0x80;
            const uint32_t model = as<Weapon>(self)->model;
            const uint32_t ownerId = as<Weapon>(self)->ownerId;
            const uint32_t modelPlus16 = model + 0x10;
            call.leave(a0, modelPlus16);
            call.leave(a1, prev);
            call.leave(a2, hitResultAt);
            call.leave(a3, ownerId);
            hitRecord = hitResultAt;
            call.leave(s2, prev);
        }
        if (call.callGuest(8, kPntSphereTest, kTested))
            return;
    }
        [[fallthrough]];
    case kTested:
        if (call.callGuest(8, kCheckIgnoreHit, kChecked, {argIn64(a1, hitRecord.full()), argIn64(a0, selfWeapon.full())}))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool hit = as<WeaponCopHDFrame>(call.sp())->hit != 0;
        hitObject = as<WeaponCopHDFrame>(call.sp())->hitHandle;
        if (!hit)
            return finish();
        if (hitObject.full() == 0)
        {
            call.move(a0, s3);
            if (fx(kFxOnly))
                return;
            goto kill;
        }
        call.leave(a0, sdata->game);
        call.leave(s0, 1);
        if (call.callGuest(8, kInitTakeHitInfo, kInfo))
            return;
    }
        [[fallthrough]];
    case kInfo:
    {
        {
            const uint32_t self = weapon, info = call.reg(v0);
            // type: self Weapon
            const uint32_t kind2 = as<Weapon>(self)->kind;
            const uint64_t rhs = call.reg64(s2);
            const uint32_t model2 = as<Weapon>(self)->model;
            call.write<uint32_t>(info + 0x10, kind2);
            const uint32_t model2Plus16 = model2 + 0x10;
            call.write<uint32_t>(info + 8, call.reg(s0));
            call.write<uint32_t>(info, model2Plus16);
            const uint32_t travelAt = call.sp();
            call.leave(v1, model2Plus16);
            call.leave(a0, travelAt);
            call.leave(a1, model2Plus16);
            call.leave64(a2, rhs);
        }
        if (call.callGuest(8, kSubVector, kTravel))
            return;
    }
        [[fallthrough]];
    case kTravel:
        if (call.callGuest(8, kIsInteractiveAVehicle, kAsked, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(WeaponCopHDFrame, vehicleIndex)), argIn(a1, as<WeaponCopHDFrame>(call.sp())->hitHandle)}))
            return;
        [[fallthrough]];
    case kAsked:
        isInteractiveAVehicle = call.reg64(v0);
    {
        const bool vehicle = isInteractiveAVehicle != 0;
        carIndex = as<WeaponCopHDFrame>(call.sp())->vehicleIndex;
        if (!vehicle)
            goto messaged;
        call.leave(v1, 0x2d00);
        game2 = sdata->game;
        call.leave(a0, game2);
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, 0x2d00u));
        {
            const uint32_t vehicle2 = game2 + carOffset;
            // type: vehicle2 Vehicle
            state = as<Vehicle>(vehicle2)->state;
            call.leave(v1, state);
            call.leave(a0, vehicle2);
        }
        if (wide(state) != call.reg64(s0))
        {
            ownerCar = as<Weapon>(weapon)->owner;
            goto owner;
        }
        // type: a0 Vehicle
        {
            const uint32_t cs = as<Vehicle>(ownerCar)->cs;
            const uint32_t model3 = as<Weapon>(weapon)->model;
            const uint32_t csPlus16 = cs + 0x10;
            const uint32_t model3Plus16 = model3 + 0x10;
            call.leave(a0, model3Plus16);
            call.leave(a1, csPlus16);
        }
        if (call.callGuest(8, kCopyVector, kFollowed))
            return;
    }
        [[fallthrough]];
    case kFollowed:
        call.leave(a0, as<Weapon>(weapon)->owner);
    owner:
    {
        const uint32_t owner = call.reg(a0);
        // type: owner Vehicle
        kindState = as<Weapon>(weapon)->kindState;
        call.leave(v1, kindState);
        salvoStamp = as<Vehicle>(owner)->salvoStamp;
        call.leave(v0, salvoStamp);
        if (wide(kindState) != wide(salvoStamp))
        {
            call.leave(a3, as<Vehicle>(owner)->ownerId);
            goto dispatch;
        }
        {
            const uint32_t salvoHits = as<Vehicle>(owner)->salvoHits;
            state2 = as<Vehicle>(owner)->state;
            const uint32_t salvoHits2 = salvoHits + 1;
            as<Vehicle>(owner)->salvoHits = salvoHits2;
            call.leave(v0, salvoHits2);
            call.leave(v1, state2);
            call.leave(a1, salvoHits);
        }
        if (wide(state2) != call.reg64(s0))
            goto kind;
        if (call.callGuest(8, kAddMessage, kMessaged, {argIn(a3, as<Vehicle>(owner)->viewIndex), argIn(a1, call.reg(a1) + 0x3a), argIn(a0, sdata->game), argIn(a2, 2), argIn64(t0, 0)}))
            return;
    }
        [[fallthrough]];
    case kMessaged:
    messaged:
        call.leave(a0, as<Weapon>(weapon)->owner);
    kind:
        // type: a0 Vehicle
        call.leave(a3, as<Vehicle>(call.reg(a0))->ownerId);
    dispatch:
        if (call.callGuest(8, kDispatchHit, kDispatched, {argIn(a1, call.sp()), argIn(a0, sdata->interactives), argIn(a2, as<Weapon>(weapon)->damage), argIn(t0, as<WeaponCopHDFrame>(call.sp())->hitHandle)}))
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
        if (call.callGuest(8, kKillWeapon, kKilled, {argIn64(a0, selfWeapon.full())}))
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
// void Weapons::CreateWeaponFx(Weapon *weapon, float scale): the frame time (timerGetFrameTime), the explosion sound
// (playWeaponExplosion: game + 0x1b37b0, the weapon's +0x130 position, +0x14 type, +0x110, +0x44); then the four
// effect slots of the weapon type (the table at 0x486d10, 0x10 bytes a type): -1 ends, 0x58 makes flying frags
// (particleCreateFlyingFrags), any other particleCreateFx at the position (scale for the first slot, 1 for the rest;
// past the first only while the frame time is under 15); a checkpoint per slot. Type 0x17 also blows debris
// (BlowDebris, the tail jump). s0 weapon, s5 this, f21 scale.
TMB_ROUTINE(0x1ba510, "CreateWeaponFx__7WeaponsP6Weaponf", calls, none)
{
    uint32_t fxToPlay_922;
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
    const RegVar moreFxSlots{call, v0}; // v0, role 10
    const RegVar kindCode{call, a0}; // a0, role 10
    const RegVar fxWeapon{call, s0}; // s0
    const RegVar fxSlotIndex{call, s1}; // s1
    const RegVar fxToPlayAt{call, s2}; // s2
    const RegVar thisWeapons{call, s5}; // s5
    uint32_t fxSlot = fxSlotIndex; // what s1 holds (a resume re-enters here)
    uint32_t fxTable = fxToPlayAt; // what s2 holds (a resume re-enters here)
    uint32_t weapon = fxWeapon; // what s0 holds (a resume re-enters here)
    uint32_t self = thisWeapons; // what s5 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &frameTime = f[0]; // f0, role 1
    uint32_t &fxScale = f[12]; // f12, role 0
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
    self = thisWeapons;
    as<WeaponsCreateWeaponFxFrame>(call.sp())->savedF21 = f[21];
    call.move(s0, a1);
    weapon = fxWeapon;
    f[21] = fxScale;
    call.leave(s4, 0xffffffffu);
    call.leave(s3, 0x58);
    as<WeaponsCreateWeaponFxFrame>(call.sp())->savedF22 = f[22];
    as<WeaponsCreateWeaponFxFrame>(call.sp())->savedF20 = f[20];
    fxSlotIndex = 0;
    fxSlot = fxSlotIndex;
    if (call.callGuest(8, kTimerGetFrameTime, kAfterTimerGetFrameTime))
        return;
afterTimerGetFrameTime:
    {
        f[22] = 0x41700000u;
        const uint32_t game = sdata->game;
        const uint32_t model = as<Weapon>(weapon)->model;
        const uint32_t kind = as<Weapon>(weapon)->kind;
        f[20] = frameTime;
        const uint32_t owner = as<Weapon>(weapon)->owner;
        const uint32_t explosionSoundsAt = game + 0x1b37b0u;
        const uint32_t ownerId = as<Weapon>(weapon)->ownerId;
        const uint32_t where = model + 0x10;
        call.leave(at, 0x41700000);
        call.leave(v0, game);
        call.leave(a0, explosionSoundsAt);
        call.leave(a1, where);
        call.leave(a2, kind);
        call.leave(a3, owner);
        call.leave(t0, ownerId);
    }
    if (call.callGuest(8, kPlayWeaponExplosion, kAfterPlayWeaponExplosion))
        return;
afterPlayWeaponExplosion:
    {
        const uint32_t kind2 = as<Weapon>(weapon)->kind;
        const uint32_t fxSlotOffset = fxSlot << 2;
        call.leave(v0, fxSlotOffset);
        call.leave(a0, kind2);
        fxToPlayAt = sym::fxToPlay_922.address;
        fxTable = fxToPlayAt;
    }
loop1:
    {
        const uint32_t kindOffset = call.reg(a0) << 4;
        const uint32_t fxEntryOffset = call.reg(v0) + kindOffset;
        const uint32_t fxEntryAt = fxEntryOffset + fxTable;
        fxToPlay_922 = element<&GameData::fxToPlay_922>(fxEntryAt);
        call.leave(v0, fxEntryAt);
        call.leave(v1, kindOffset);
        call.leave(a1, fxToPlay_922);
    }
    if (wide(fxToPlay_922) == call.reg64(s4))
    {
        call.leave(v0, 0x17);
        goto L_1ba634;
    }
    if (static_cast<int64_t>(fxSlotIndex.full()) > 0)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[22]));
        if (!bozo::fcond(ctx))
        {
            fxSlotIndex = fxSlot + 0x1;
            fxSlot = fxSlotIndex;
            goto L_1ba624;
        }
    }
    if (call.reg64(a1) != call.reg64(s3))
    {
        call.leave(v0, as<Weapon>(weapon)->model);
    }
    else
    {
        {
            const uint32_t model2 = as<Weapon>(weapon)->model;
            f[12] = 0x40c00000u;
            const uint32_t position = model2 + 0x10;
            call.leave(at, 0x40c00000);
            call.leave(a0, position);
            call.leave(a1, 5);
            call.leave(a2, 0x23);
        }
        if (call.callGuest(8, kParticleCreateFlyingFrags, kAfterParticleCreateFlyingFrags))
            return;
    afterParticleCreateFlyingFrags:
        call.leave(a0, as<Weapon>(weapon)->kind);
        goto L_1ba620;
    }
    {
        f[12] = 0x3f800000u;
        const uint32_t modelPositionAt = call.reg(v0) + 0x10;
        call.leave(at, 0x3f800000);
        call.leave(a0, modelPositionAt);
    }
    if (fxSlotIndex.full() == 0)
    {
        f[12] = f[21];
    }
    f[13] = 0;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx, {argIn(a2, 0)}))
        return;
afterParticleCreateFx:
    kindCode = as<Weapon>(weapon)->kind;
L_1ba620:
    fxSlotIndex = fxSlot + 0x1;
    fxSlot = fxSlotIndex;
L_1ba624:
    moreFxSlots = static_cast<int64_t>(fxSlotIndex.full()) < 4;
    {
        const bool taken = moreFxSlots.full() != 0;
        call.leave(v0, fxSlot << 2);
        if (taken)
        {
            if (call.checkpoint(32, kLoop1))
                return;
            goto loop1;
        }
    }
    call.leave(v0, 0x17);
L_1ba634:
    call.leave64(ra, as<WeaponsCreateWeaponFxFrame>(call.sp())->savedRa);
    if (kindCode.full() == call.reg64(v0))
    {
        {
            const uint32_t model3 = as<Weapon>(weapon)->model;
            const uint32_t weaponsHigh = self + 0x8000u;
            const uint32_t game2 = sdata->game;
            const uint32_t modelAnglesAt = model3 + 0x60;
            const uint32_t halDebrisNode = fieldAt<&TheGame::halDebrisNode>(weaponsHigh + 0x2fa0);
            f[12] = 0;
            const uint32_t model3Plus16 = model3 + 0x10;
            f[13] = 0x3dcccccdu; // 0.1f
            f[14] = 0x3c23d70au; // 0.01f
            f[15] = 0x3ca3d70au; // 0.02f
            const uint64_t savedS5 = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS5;
            const uint64_t savedS4 = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS4;
            const uint64_t savedS3 = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS3;
            const uint64_t savedS2 = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS2;
            const uint64_t savedS1 = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS1;
            const uint64_t savedS0 = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS0;
            f[22] = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedF22;
            f[21] = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedF21;
            f[20] = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedF20;
            call.leave(v0, weaponsHigh);
            call.leave(a0, game2);
            call.leave(a1, halDebrisNode);
            call.leave(a2, model3Plus16);
            call.leave(a3, modelAnglesAt);
            call.leave(t0, 0);
            call.leave(t1, 0x168);
            fxWeapon.setFull(savedS0);
            weapon = fxWeapon;
            fxSlotIndex.setFull(savedS1);
            fxSlot = fxSlotIndex;
            fxToPlayAt.setFull(savedS2);
            fxTable = fxToPlayAt;
            call.leave64(s3, savedS3);
            call.leave64(s4, savedS4);
            thisWeapons.setFull(savedS5);
            self = thisWeapons;
        }
        call.close64(0x90, {});
        call.jumpGuest(kBlowDebris);
        return;
    }
    thisWeapons.setFull(as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS5);
    call.leave64(s4, as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS4);
    call.leave64(s3, as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS3);
    fxToPlayAt.setFull(as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS2);
    fxSlotIndex.setFull(as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS1);
    fxWeapon.setFull(as<WeaponsCreateWeaponFxFrame>(call.sp())->savedS0);
    f[22] = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedF22;
    f[21] = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedF21;
    f[20] = as<WeaponsCreateWeaponFxFrame>(call.sp())->savedF20;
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
    uint32_t groundZ;
    uint32_t hit;
    uint32_t owner;
    uint32_t game2;
    uint32_t owner2;
    uint32_t kindState;
    uint32_t salvoStamp;
    uint32_t variant;
    uint32_t frozen;
    uint32_t hugGround;
    uint32_t model4;
    uint32_t vehicle;
    uint32_t state;
    uint32_t state2;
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
    const RegVar ownerCar{call, a0}; // a0, role 16
    const RegVar hitObject{call, v0}; // v0, role 4
    const RegVar takeHitAt{call, v0}; // v0, role 5
    const RegVar isVehicleHit{call, v0}; // v0, role 9
    const RegVar carIndex{call, v1}; // v1, role 9
    const RegVar carOffset{call, v1}; // v1, role 10
    const RegVar hitRecord{call, s0}; // s0, role 1
    const RegVar chargedVehicle{call, s0}; // s0, role 2
    const RegVar thisWeapon{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t weaponsAt = game + 0x190c20u;
            const uint64_t weapon = call.reg64(a0);
            const uint32_t hitResultAt = call.sp() + offsetof(WeaponChargerHDFrame, hitResult);
            const uint32_t prev = static_cast<uint32_t>(weapon) + 0x80;
            const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
            const uint32_t ownerId = as<Weapon>(static_cast<uint32_t>(weapon))->ownerId;
            const uint32_t modelPlus16 = model + 0x10;
            const uint64_t weaponSaved = weapon;
            self = static_cast<uint32_t>(weaponSaved);
            call.leave64(v0, 0x190c20ull);
            call.leave(v1, game);
            call.leave(a0, modelPlus16);
            call.leave(a1, prev);
            call.leave(a2, hitResultAt);
            call.leave(a3, ownerId);
            hitRecord = hitResultAt;
            thisWeapon.setFull(weaponSaved);
            call.leave(s2, prev);
            call.leave(s4, weaponsAt);
        }
    }
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest))
        return;
afterHdPntSphereTest:
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit, {argIn64(a1, hitRecord.full()), argIn64(a0, thisWeapon.full())}))
        return;
afterCheckIgnoreHit:
    hit = as<WeaponChargerHDFrame>(call.sp())->hit;
    {
        const bool taken = wide(hit) == 0;
        hitObject = as<WeaponChargerHDFrame>(call.sp())->hitHandle;
        if (taken)
            goto afterKillWeapon;
    }
    call.leave(a0, sdata->game);
    if (hitObject.full() != 0)
    {
        call.leave(s3, 1);
        if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
            return;
    afterInitTakeHitInfo:
        {
            const uint32_t kind = as<Weapon>(self)->kind;
            const uint64_t rhs = call.reg64(s2);
            const uint32_t model2 = as<Weapon>(self)->model;
            // type: v0 TakeHitDat
            as<TakeHitDat>(takeHitAt)->weaponKind = kind;
            const uint32_t point = model2 + 0x10;
            as<TakeHitDat>(takeHitAt)->special = call.reg(s3);
            as<TakeHitDat>(takeHitAt)->point = point;
            const uint64_t travelAt = call.reg64(sp);
            call.leave(v1, point);
            call.leave64(a0, travelAt);
            call.leave(a1, point);
            call.leave64(a2, rhs);
        }
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
            return;
    afterMathfSubVector:
        owner = as<Weapon>(self)->owner;
        call.leave(v0, owner);
        call.leave(a3, 0);
        if (wide(owner) != 0)
        {
            // type: v0 Vehicle
            call.leave(a3, as<Vehicle>(owner)->ownerId);
        }
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit, {argIn(a0, sdata->interactives), argIn64(a1, call.reg64(sp)), argIn(a2, as<Weapon>(self)->damage), argIn(t0, as<WeaponChargerHDFrame>(call.sp())->hitHandle)}))
            return;
    afterDispatchHit:
        if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(WeaponChargerHDFrame, vehicleIndex)), argIn(a1, as<WeaponChargerHDFrame>(call.sp())->hitHandle)}))
            return;
    afterIsInteractiveAVehicle:
        carIndex = as<WeaponChargerHDFrame>(call.sp())->vehicleIndex;
        if (isVehicleHit.full() == 0)
            goto L_1b6348;
        call.leave(v0, 0x2d00);
        game2 = sdata->game;
        call.leave(a0, game2);
        call.leave(a1, 1);
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, 0x2d00u));
        {
            vehicle = game2 + carOffset;
            // type: vehicle Vehicle
            state = as<Vehicle>(vehicle)->state;
            call.leave(v0, state);
            call.leave(a0, vehicle);
            chargedVehicle = vehicle;
        }
        if (wide(state) == 1ull)
        {
            {
                const uint32_t model3 = as<Weapon>(self)->model;
                const uint32_t cs = as<Vehicle>(vehicle)->cs;
                const uint32_t model3Plus16 = model3 + 0x10;
                const uint32_t csPlus16 = cs + 0x10;
                call.leave(a0, model3Plus16);
                call.leave(a1, csPlus16);
            }
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
                return;
        afterMathfCopyVector:
            call.move(a0, s0);
        }
        if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump, {argIn(a1, 3)}))
            return;
    afterVehicleInitJump:
        owner2 = as<Weapon>(self)->owner;
        ownerCar = owner2;
        if (wide(owner2) == 0)
            goto L_1b6348;
        kindState = as<Weapon>(self)->kindState;
        call.leave(v1, kindState);
        // type: a0 Vehicle
        salvoStamp = as<Vehicle>(ownerCar)->salvoStamp;
        call.leave(v0, salvoStamp);
        if (wide(kindState) != wide(salvoStamp))
            goto L_1b6348;
        {
            const uint32_t salvoHits = as<Vehicle>(ownerCar)->salvoHits;
            state2 = as<Vehicle>(ownerCar)->state;
            const uint32_t salvoHits2 = salvoHits + 0x1;
            as<Vehicle>(ownerCar)->salvoHits = salvoHits2;
            call.leave(v0, salvoHits);
            call.leave(v1, state2);
            call.leave(a1, salvoHits2);
        }
        if (wide(state2) != call.reg64(s3))
            goto L_1b6348;
        variant = as<Weapon>(self)->variant;
        call.leave(v0, variant);
        if (wide(variant) != call.reg64(v1))
            goto L_1b6348;
        // type: s0 Vehicle
        frozen = std::bit_cast<int8_t>(as<Vehicle>(chargedVehicle)->frozen);
        {
            const bool taken = wide(frozen) != 0;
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
        if (call.callGuest(8, kAddMessage, kAfterAddMessage, {argIn(a3, as<Vehicle>(ownerCar)->viewIndex), argIn(a0, sdata->game), argIn(a2, 0), argIn(t0, 0)}))
            return;
    afterAddMessage:
    }
    else
    {
        hugGround = as<Weapon>(self)->hugGround;
        call.leave(v0, hugGround);
        if (wide(hugGround) != 0)
        {
            model4 = as<Weapon>(self)->model;
            call.leave(v0, model4);
            groundZ = as<Weapon>(self)->groundZ;
            f[0] = groundZ;
            // type: v0 HierCsPool
            as<HierCsPool>(model4)->positionZ = groundZ;
        }
    }
L_1b6348:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsSaved = call.reg64(s4);
        const uint64_t weapon2 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        call.leave64(a0, weaponsSaved);
        call.leave64(a1, weapon2);
    }
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
        return;
afterCreateWeaponFx:
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon, {argIn64(a0, thisWeapon.full())}))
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
    uint32_t owner;
    uint32_t owner2;
    uint32_t dropped;
    uint32_t surface;
    uint32_t hit;
    uint32_t surfaceIn5000s;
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
    const RegVar surfaceRel{call, v0}; // v0, role 5
    const RegVar inRange{call, v0}; // v0, role 6
    const RegVar takeHitAt{call, v0}; // v0, role 24
    const RegVar hitBlocked{call, v0}; // v0, role 37
    const RegVar surfaceLow{call, v1}; // v1, role 1,2
    const RegVar hitSurfaceId{call, a0}; // a0, role 7
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t takeHitDat = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hdResult = call.reg(s2); // what s2 holds (a resume re-enters here)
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
    {
        {
            const uint64_t hdResult2 = call.reg64(a1);
            hit = std::bit_cast<int8_t>(as<HdResult>(static_cast<uint32_t>(hdResult2))->hit);
            const uint64_t thisWeapon = call.reg64(a0);
            const uint64_t weaponSaved = thisWeapon;
            self = static_cast<uint32_t>(weaponSaved);
            const uint64_t hitSaved = hdResult2;
            hdResult = static_cast<uint32_t>(hitSaved);
            call.leave(v0, hit);
            call.leave64(s0, weaponSaved);
            call.leave64(s2, hitSaved);
        }
    }
    if (wide(hit) == 0)
        goto L_1b71e4;
    {
        surface = as<HdResult>(hdResult)->surface;
        const uint32_t surfaceFrom5000 = surface - 0x1388;
        surfaceIn5000s = wide(surfaceFrom5000) < 0x5aull;
        call.leave(v0, surfaceIn5000s);
        call.leave(a0, surface);
        call.leave(a1, surface);
    }
    if (wide(surfaceIn5000s) != 0)
    {
        as<HdResult>(hdResult)->hit = 0;
    }
    surfaceLow.setFull(wide(surface) & 0xffffull);
    {
        const bool taken = surfaceLow.full() == 0xbull;
        call.leave(v0, 0x2914);
        if (!taken)
        {
            const bool taken = surfaceLow.full() != 0x2914ull;
            call.leave(v0, surface - 0xbb8);
            if (taken)
                goto L_1b703c;
        }
    }
    as<HdResult>(hdResult)->hit = 0;
    surfaceRel = call.reg(a1) - 0xbb8;
L_1b703c:
    inRange = surfaceRel.full() < 0x3e8ull;
    surfaceLow.setFull(call.reg64(a0) & 0xffffull);
    if (inRange.full() == 0)
    {
        {
            const bool taken = surfaceLow.full() == 0x1770ull;
            call.leave(v0, 0x1771);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x1775);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x1776);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x1779);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x177a);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x1783);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x1796);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x17c5);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x17c6);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x1a91);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x1a92);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x1a93);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x17e9);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x17eb);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x17ec);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() == call.reg64(v0);
            call.leave(v0, 0x17ea);
            if (taken)
                goto L_1b70d4;
        }
        {
            const bool taken = surfaceLow.full() != call.reg64(v0);
            call.leave(v0, 0x1964);
            if (taken)
                goto L_1b7150;
        }
    }
L_1b70d4:
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo, {argIn(a0, sdata->game)}))
        return;
afterInitTakeHitInfo:
    {
        const uint32_t kind = as<Weapon>(self)->kind;
        const uint32_t model = as<Weapon>(self)->model;
        const uint32_t rhs = self + 0x80;
        // type: v0 TakeHitDat
        as<TakeHitDat>(takeHitAt)->special = 1u;
        const uint32_t point2 = model + 0x10;
        as<TakeHitDat>(takeHitAt)->weaponKind = kind;
        as<TakeHitDat>(takeHitAt)->point = point2;
        const uint64_t travelAt = call.reg64(sp);
        call.leave(v1, point2);
        call.leave64(a0, travelAt);
        call.leave(a1, point2);
        call.leave(a2, rhs);
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    owner = as<Weapon>(self)->owner;
    call.leave(v0, owner);
    call.move(a1, sp);
    if (wide(owner) != 0)
    {
        // type: v0 Vehicle
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit, {argIn(a3, as<Vehicle>(owner)->ownerId), argIn(a0, sdata->interactives), argIn(a2, as<Weapon>(self)->damage), argIn(t0, as<HdResult>(hdResult)->handle)}))
            return;
    afterDispatchHit:
        as<HdResult>(hdResult)->hit = 0;
    }
    else
    {
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2, {argIn(a0, sdata->interactives), argIn(a2, as<Weapon>(self)->damage), argIn(a3, 0), argIn(t0, as<HdResult>(hdResult)->handle)}))
            return;
    afterDispatchHit2:
        as<HdResult>(hdResult)->hit = 0;
    }
    hitSurfaceId = as<HdResult>(hdResult)->surface;
    call.leave(v0, 0x1964);
L_1b7150:
    call.leave64(ra, as<WeaponCheckIgnoreHitFrame>(call.sp())->savedRa);
    if (hitSurfaceId.full() != call.reg64(v0))
        goto L_1b71e8;
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo2, {argIn(a0, sdata->game)}))
        return;
afterInitTakeHitInfo2:
    {
        {
            const uint64_t takeHitDat2 = call.reg64(v0);
            const uint32_t kind2 = as<Weapon>(self)->kind;
            const uint32_t model2 = as<Weapon>(self)->model;
            // type: takeHitDat2 TakeHitDat
            as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->weaponKind = kind2;
            const uint32_t rhs2 = self + 0x80;
            const uint32_t point = model2 + 0x10;
            as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->special = 1u;
            as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->point = point;
            const uint64_t offsetAt = call.reg64(sp);
            const uint64_t travelAt2 = offsetAt;
            const uint64_t hitInfoSaved = takeHitDat2;
            takeHitDat = static_cast<uint32_t>(hitInfoSaved);
            call.leave(v0, point);
            call.leave(v1, 1);
            call.leave64(a0, travelAt2);
            call.leave(a1, point);
            call.leave(a2, rhs2);
            call.leave64(s1, hitInfoSaved);
        }
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
        return;
afterMathfSubVector2:
    owner2 = as<Weapon>(self)->owner;
    call.leave(v0, owner2);
    call.move(a1, sp);
    if (wide(owner2) != 0)
    {
        // type: v0 Vehicle
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit3, {argIn(a3, as<Vehicle>(owner2)->ownerId), argIn(a0, sdata->interactives), argIn(a2, as<Weapon>(self)->damage), argIn(t0, as<HdResult>(hdResult)->handle)}))
            return;
    afterDispatchHit3:
        // type: s1 TakeHitDat
        call.leave(v0, as<TakeHitDat>(takeHitDat)->blocked);
    }
    else
    {
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit4, {argIn(a0, sdata->interactives), argIn(a2, as<Weapon>(self)->damage), argIn(a3, 0), argIn(t0, as<HdResult>(hdResult)->handle)}))
            return;
    afterDispatchHit4:
        // type: s1 TakeHitDat
        hitBlocked = as<TakeHitDat>(takeHitDat)->blocked;
    }
    call.leave64(ra, as<WeaponCheckIgnoreHitFrame>(call.sp())->savedRa);
    if (hitBlocked.full() != 0)
        goto L_1b71e8;
    dropped = as<Weapon>(self)->dropped;
    call.leave(v0, dropped);
    if (wide(dropped) == 0)
    {
        as<HdResult>(hdResult)->hit = 0;
        goto L_1b71e8;
    }
L_1b71e4:
    call.leave64(ra, as<WeaponCheckIgnoreHitFrame>(call.sp())->savedRa);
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
    uint32_t hit;
    uint32_t vehicleIndex2;
    uint32_t game2;
    uint32_t vehicleIndex3;
    uint32_t game3;
    uint32_t model;
    uint32_t mineDamageBelowDamage;
    uint32_t mineDamageBelowDamage2;
    uint32_t ageBelow120;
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
    const RegVar mineModel{call, v0}; // v0, role 5
    const RegVar hitObject{call, v0}; // v0, role 7
    const RegVar takeHitAt{call, v0}; // v0, role 8
    const RegVar isVehicleHit{call, v0}; // v0, role 12
    const RegVar mineDamage{call, v0}; // v0, role 13
    const RegVar weapDamage{call, v1}; // v1, role 16
    const RegVar carOffset{call, a0}; // a0, role 13,17
    const RegVar thisWeapon{call, s0}; // s0, role 1
    const RegVar hitResultAt{call, s1}; // s1, role 1,2
    const RegVar minePosition{call, s2}; // s2, role 1,2
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &modelZ = f[1]; // f1, role 1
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
    {
        {
            const uint64_t weapon = call.reg64(a0);
            f[2] = 0x40400000u;
            model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
            const uint32_t game = sdata->game;
            modelZ = std::bit_cast<uint32_t>(as<FVector>(model + 0x10)->z);
            const uint32_t age = as<Weapon>(static_cast<uint32_t>(weapon))->age;
            const uint32_t weaponsAt = game + 0x190c20u;
            {
                const uint32_t mineGroundZ = bozo::fadd(ctx, modelZ, 0x41200000u);
                ageBelow120 = static_cast<int64_t>(wide(age)) < 120;
                as<Weapon>(static_cast<uint32_t>(weapon))->groundZ = mineGroundZ;
                const uint32_t mineModelZ = std::bit_cast<uint32_t>(as<FVector>(model + 0x10)->z);
                const uint32_t raisedZ = bozo::fadd(ctx, mineModelZ, 0x40400000u);
                as<FVector>(model + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(raisedZ));
                f[0] = raisedZ;
                f[1] = mineGroundZ;
            }
            const uint64_t weaponSaved = weapon;
            self = static_cast<uint32_t>(weaponSaved);
            call.leave(at, 0x40400000);
            call.leave64(v0, 0x190c20ull);
            call.leave(v1, ageBelow120);
            call.leave(a0, game);
            call.leave(a1, model);
            thisWeapon.setFull(weaponSaved);
            call.leave(s3, weaponsAt);
        }
    }
    if (wide(ageBelow120) != 0)
    {
        minePosition = self + 0x80;
        hitResultAt = call.sp() + offsetof(WeaponDropMineHDFrame, hitResult);
        if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest, {argIn(a0, model + 0x10), argIn(a3, as<Weapon>(self)->ownerId), argIn64(a1, minePosition.full()), argIn64(a2, hitResultAt.full())}))
            return;
    afterHdPntSphereTest:
        call.leave(v0, as<Weapon>(self)->model);
    }
    else
    {
        minePosition = self + 0x80;
        hitResultAt = call.sp() + offsetof(WeaponDropMineHDFrame, hitResult);
        if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest2, {argIn(a0, call.reg(a1) + 0x10), argIn64(a2, hitResultAt.full()), argIn64(a1, minePosition.full()), argIn(a3, 0)}))
            return;
    afterHdPntSphereTest2:
        mineModel = as<Weapon>(self)->model;
    }
    {
        const uint64_t hit2 = hitResultAt.full();
        f[1] = 0x40400000u;
        const uint64_t weaponArg = thisWeapon.full();
        {
             // type: v0 HierCsPool
            const uint32_t positionZ = as<HierCsPool>(mineModel)->positionZ;
            const uint32_t loweredZ = bozo::fsub(ctx, positionZ, 0x40400000u);
            as<HierCsPool>(mineModel)->positionZ = loweredZ;
            f[0] = loweredZ;
        }
        call.leave(at, 0x40400000);
        call.leave64(a0, weaponArg);
        call.leave64(a1, hit2);
    }
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit))
        return;
afterCheckIgnoreHit:
    hit = as<WeaponDropMineHDFrame>(call.sp())->hit;
    {
        const bool taken = wide(hit) == 0;
        hitObject = as<WeaponDropMineHDFrame>(call.sp())->hitHandle;
        if (taken)
            goto afterKillWeapon;
    }
    call.leave64(ra, as<WeaponDropMineHDFrame>(call.sp())->savedRa);
    if (hitObject.full() == 0)
        goto L_1b618c;
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo, {argIn(a0, sdata->game)}))
        return;
afterInitTakeHitInfo:
    {
        const uint32_t kind = as<Weapon>(self)->kind;
        const uint32_t model2 = as<Weapon>(self)->model;
        // type: v0 TakeHitDat
        as<TakeHitDat>(takeHitAt)->special = 1u;
        const uint32_t point = model2 + 0x10;
        as<TakeHitDat>(takeHitAt)->weaponKind = kind;
        const uint64_t lhs = minePosition.full();
        as<TakeHitDat>(takeHitAt)->point = point;
        const uint64_t travelAt = call.reg64(sp);
        call.leave(v1, point);
        call.leave64(a0, travelAt);
        call.leave64(a1, lhs);
        call.leave(a2, point);
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    {
        const uint32_t owner = as<Weapon>(self)->owner;
        const uint64_t position = call.reg64(sp);
        const uint32_t hitHandle = as<WeaponDropMineHDFrame>(call.sp())->hitHandle;
        const uint32_t interactives = sdata->interactives;
        // type: owner Vehicle
        const uint32_t ownerId = as<Vehicle>(owner)->ownerId;
        const uint32_t damage = as<Weapon>(self)->damage;
        call.leave(v0, owner);
        call.leave(a0, interactives);
        call.leave64(a1, position);
        call.leave(a2, damage);
        call.leave(a3, ownerId);
        call.leave(t0, hitHandle);
    }
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(WeaponDropMineHDFrame, vehicleIndex)), argIn(a1, as<WeaponDropMineHDFrame>(call.sp())->hitHandle)}))
        return;
afterIsInteractiveAVehicle:
    {
        const bool taken = isVehicleHit.full() == 0;
        mineDamage = sdata->DROP_MINE_DAMAGE;
        if (taken)
            goto afterVehicleInitJump2;
    }
    {
        const uint32_t damage2 = as<Weapon>(self)->damage;
        mineDamageBelowDamage = static_cast<int64_t>(mineDamage.full()) < static_cast<int64_t>(wide(damage2));
        call.leave(v1, damage2);
    }
    {
        const bool taken = wide(mineDamageBelowDamage) == 0;
        call.leave(v0, 0x2d00);
        if (taken)
            goto L_1b612c;
    }
    vehicleIndex2 = as<WeaponDropMineHDFrame>(call.sp())->vehicleIndex;
    call.leave(a0, vehicleIndex2);
    game2 = sdata->game;
    call.leave(v1, game2);
    call.leave(a1, 4);
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex2, call.reg(v0)));
    call.leave(a0, game2 + carOffset);
    if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump))
        return;
afterVehicleInitJump:
    call.leave(v1, as<Weapon>(self)->damage);
    goto L_1b6148;
L_1b612c:
    vehicleIndex3 = as<WeaponDropMineHDFrame>(call.sp())->vehicleIndex;
    call.leave(a0, vehicleIndex3);
    game3 = sdata->game;
    call.leave(v1, game3);
    call.leave(a1, 3);
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex3, call.reg(v0)));
    call.leave(a0, game3 + carOffset);
    if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump2))
        return;
afterVehicleInitJump2:
    weapDamage = as<Weapon>(self)->damage;
L_1b6148:
    {
        const uint32_t dROP_MINE_DAMAGE = sdata->DROP_MINE_DAMAGE;
        mineDamageBelowDamage2 = static_cast<int64_t>(wide(dROP_MINE_DAMAGE)) < static_cast<int64_t>(weapDamage.full());
        const uint64_t weaponsSaved = call.reg64(s3);
        call.leave(v0, mineDamageBelowDamage2);
        call.leave64(a0, weaponsSaved);
    }
    if (wide(mineDamageBelowDamage2) != 0)
    {
        {
            f[12] = 0x40000000u;
            const uint64_t weapon2 = thisWeapon.full();
            call.leave(at, 0x40000000);
            call.leave64(a1, weapon2);
        }
        if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
            return;
    afterCreateWeaponFx:
    }
    else
    {
        {
            f[12] = 0x3f800000u;
            const uint64_t weapon3 = thisWeapon.full();
            call.leave(at, 0x3f800000);
            call.leave64(a1, weapon3);
        }
        if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx2))
            return;
    }
afterCreateWeaponFx2:
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon, {argIn64(a0, thisWeapon.full())}))
        return;
afterKillWeapon:
    call.leave64(ra, as<WeaponDropMineHDFrame>(call.sp())->savedRa);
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
    uint32_t erraticFrame3;
    uint32_t erraticFrameF;
    uint32_t piRadians;
    uint32_t c0_05;
    uint32_t c0_001;
    uint32_t spinRoll;
    uint32_t spinHeading;
    uint32_t kind;
    uint32_t homingMode;
    uint32_t frameBelow360;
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
    const RegVar homingKind{call, v1}; // v1, role 1
    const RegVar lowHoming{call, v0}; // v0, role 1
    const RegVar rotModel{call, a0}; // a0, role 7
    const RegVar thisWeapon{call, s0}; // s0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &spinAmplitude = f[22]; // f22, role 1
    uint32_t &cosine = f[0]; // f0, role 1
    uint32_t &sine = f[0]; // f0, role 3
    uint32_t &easedPitch = f[0]; // f0, role 6
    uint32_t &easedHeading = f[0]; // f0, role 7
    uint32_t &piConst = f[20]; // f20, role 1
    uint32_t &halfTurn = f[21]; // f21, role 1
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
    {
        const uint64_t weapon = call.reg64(a0);
        as<WeaponUpdateRotationFrame>(call.sp())->savedF22 = f[22];
        as<WeaponUpdateRotationFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateRotationFrame>(call.sp())->savedF20 = f[20];
        homingMode = as<Weapon>(static_cast<uint32_t>(weapon))->homingMode;
        homingKind = homingMode;
        thisWeapon.setFull(weapon);
    }
    {
        const bool taken = wide(homingMode) == 1ull;
        lowHoming = static_cast<int64_t>(wide(homingMode)) < 2;
        if (taken)
            goto L_1b1634;
    }
    if (lowHoming.full() == 0)
    {
        call.leave(v0, 2);
    }
    else
    {
        call.leave64(ra, as<WeaponUpdateRotationFrame>(call.sp())->savedRa);
        if (homingKind.full() == 0)
            goto L_1b14cc;
        thisWeapon.setFull(as<WeaponUpdateRotationFrame>(call.sp())->savedS0);
        goto L_1b1694;
    }
    {
        const bool taken = homingKind.full() == call.reg64(v0);
        call.leave(v0, 3);
        if (taken)
            goto L_1b1654;
    }
    call.leave64(ra, as<WeaponUpdateRotationFrame>(call.sp())->savedRa);
    if (homingKind.full() == call.reg64(v0))
        goto L_1b1674;
    thisWeapon.setFull(as<WeaponUpdateRotationFrame>(call.sp())->savedS0);
    goto L_1b1694;
L_1b14cc:
    kind = as<Weapon>(thisWeapon)->kind;
    call.leave(v1, kind);
    call.leave(v0, 0xd);
    if (wide(kind) != 0xdull)
    {
        call.leave(v0, as<Weapon>(thisWeapon)->ownAngles);
    }
    else
    {
        {
            const uint32_t erraticFrame = as<Weapon>(thisWeapon)->erraticFrame;
            const uint32_t erraticFrame2 = erraticFrame + 0xa;
            frameBelow360 = static_cast<int64_t>(wide(erraticFrame2)) < 360;
            as<Weapon>(thisWeapon)->erraticFrame = erraticFrame2;
            call.leave(v0, erraticFrame2);
            call.leave(v1, frameBelow360);
        }
        if (wide(frameBelow360) == 0)
        {
            as<Weapon>(thisWeapon)->erraticity = 0;
        }
        erraticFrame3 = as<Weapon>(thisWeapon)->erraticFrame;
        erraticFrameF = bozo::ps2f::fromInt(erraticFrame3);
        piRadians = 0x40490fdbu; // 3.141593f
        piConst = piRadians;
        call.leave(at, 0x43340000); // 180.0f
        {
            const uint32_t c0_143 = 0x3e126e98u; // 0.143f
            const uint32_t framePiDeg = bozo::fmul(ctx, erraticFrameF, piRadians);
            const uint32_t frameRad = bozo::fdiv(ctx, framePiDeg, 0x43340000u);
            f[12] = frameRad;
            halfTurn = 0x43340000u;
            spinAmplitude = c0_143;
        }
        if (call.callGuest(8, kCosf, kAfterCosf))
            return;
    afterCosf:
        {
            const uint32_t cosPiDeg = bozo::fmul(ctx, cosine, piConst);
            const uint32_t erraticFrame4 = as<Weapon>(thisWeapon)->erraticFrame;
            const uint32_t erraticFrameF2 = bozo::ps2f::fromInt(erraticFrame4);
            const uint32_t cosRad = bozo::fdiv(ctx, cosPiDeg, halfTurn);
            const uint32_t framePiDeg2 = bozo::fmul(ctx, erraticFrameF2, piConst);
            const uint32_t frameRad2 = bozo::fdiv(ctx, framePiDeg2, halfTurn);
            const uint32_t spinX = bozo::fmul(ctx, cosRad, spinAmplitude);
            as<FVector>(thisWeapon + 0xa0)->x = std::bit_cast<float>(static_cast<uint32_t>(spinX));
            f[0] = spinX;
            f[12] = frameRad2;
        }
        if (call.callGuest(8, kSinf, kAfterSinf))
            return;
    afterSinf:
        {
            const uint32_t sinPiDeg = bozo::fmul(ctx, sine, piConst);
            const uint32_t sinRad = bozo::fdiv(ctx, sinPiDeg, halfTurn);
            const uint32_t sinSpin = bozo::fmul(ctx, sinRad, spinAmplitude);
            f[0] = sinSpin;
        }
        goto afterSmoothEasyIn2;
    }
    if (call.reg64(v0) != 0)
    {
        f[0] = as<Weapon>(thisWeapon)->spinPitch;
        goto L_1b1594;
    }
    f[20] = 0;
    c0_05 = 0x3d4ccccdu; // 0.05f
    f[21] = c0_05;
    c0_001 = 0x3a83126fu; // 0.001f
    f[22] = c0_001;
    f[13] = 0u;
    f[12] = as<Weapon>(thisWeapon)->spinPitch;
    f[14] = c0_05;
    f[15] = c0_001;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn))
        return;
afterSmoothEasyIn:
    f[13] = f[20];
    f[12] = easedPitch;
    f[14] = f[21];
    f[15] = f[22];
    as<Weapon>(thisWeapon)->spinPitch = easedPitch;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2))
        return;
afterSmoothEasyIn2:
    as<Weapon>(thisWeapon)->spinHeading = easedHeading;
    f[0] = as<Weapon>(thisWeapon)->spinPitch;
L_1b1594:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, as<Weapon>(thisWeapon)->model);
    }
    else
    {
        spinRoll = as<Weapon>(thisWeapon)->spinRoll;
        f[0] = spinRoll;
        bozo::fcompare(ctx, bozo::ps2f::eq(spinRoll, 0u));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Weapon>(thisWeapon)->model);
            goto L_1b15d8;
        }
        spinHeading = as<Weapon>(thisWeapon)->spinHeading;
        f[0] = spinHeading;
        bozo::fcompare(ctx, bozo::ps2f::eq(spinHeading, f[1]));
        call.leave64(ra, as<WeaponUpdateRotationFrame>(call.sp())->savedRa);
        if (bozo::fcond(ctx))
            goto L_1b1690;
        rotModel = as<Weapon>(thisWeapon)->model;
    }
L_1b15d8:
    call.leave(a2, thisWeapon + 0xa0);
    call.leave(a0, rotModel + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector))
        return;
afterMathfAddVector:
    {
        const uint32_t model = as<Weapon>(thisWeapon)->model;
        const uint32_t angle = model + 0x60;
        call.leave(a0, angle);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
        return;
afterBoundFAngle:
    {
        const uint32_t model2 = as<Weapon>(thisWeapon)->model;
        const uint32_t angle2 = model2 + 0x64;
        call.leave(a0, angle2);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2))
        return;
afterBoundFAngle2:
    {
        const uint32_t model3 = as<Weapon>(thisWeapon)->model;
        const uint32_t angle3 = model3 + 0x68;
        call.leave(a0, angle3);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3))
        return;
afterBoundFAngle3:
    {
        const uint32_t model4 = as<Weapon>(thisWeapon)->model;
        const uint64_t savedRa = as<WeaponUpdateRotationFrame>(call.sp())->savedRa;
        const uint32_t modelAnglesAt = model4 + 0x60;
        const uint64_t savedS0 = as<WeaponUpdateRotationFrame>(call.sp())->savedS0;
        f[22] = as<WeaponUpdateRotationFrame>(call.sp())->savedF22;
        const uint32_t model4Plus32 = model4 + 0x20;
        f[21] = as<WeaponUpdateRotationFrame>(call.sp())->savedF21;
        f[20] = as<WeaponUpdateRotationFrame>(call.sp())->savedF20;
        call.leave(a0, model4Plus32);
        call.leave(a1, modelAnglesAt);
        thisWeapon.setFull(savedS0);
        call.leave64(ra, savedRa);
    }
    call.close64(0x40, {});
    call.jumpGuest(kMathfRotMatrixRPH);
    return;
L_1b1634:
    call.move(a0, s0);
    call.leave64(ra, as<WeaponUpdateRotationFrame>(call.sp())->savedRa);
    thisWeapon.setFull(as<WeaponUpdateRotationFrame>(call.sp())->savedS0);
    f[22] = as<WeaponUpdateRotationFrame>(call.sp())->savedF22;
    f[21] = as<WeaponUpdateRotationFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateRotationFrame>(call.sp())->savedF20;
    call.close64(0x40, {});
    call.jumpGuest(kUpdateLockOnVehicle);
    return;
L_1b1654:
    call.move(a0, s0);
    call.leave64(ra, as<WeaponUpdateRotationFrame>(call.sp())->savedRa);
    thisWeapon.setFull(as<WeaponUpdateRotationFrame>(call.sp())->savedS0);
    f[22] = as<WeaponUpdateRotationFrame>(call.sp())->savedF22;
    f[21] = as<WeaponUpdateRotationFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateRotationFrame>(call.sp())->savedF20;
    call.close64(0x40, {});
    call.jumpGuest(kUpdateLockAheadOfVehicle);
    return;
L_1b1674:
    call.move(a0, s0);
    thisWeapon.setFull(as<WeaponUpdateRotationFrame>(call.sp())->savedS0);
    f[22] = as<WeaponUpdateRotationFrame>(call.sp())->savedF22;
    f[21] = as<WeaponUpdateRotationFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateRotationFrame>(call.sp())->savedF20;
    call.close64(0x40, {});
    call.jumpGuest(kUpdateLockOnFodder);
    return;
L_1b1690:
    thisWeapon.setFull(as<WeaponUpdateRotationFrame>(call.sp())->savedS0);
L_1b1694:
    f[22] = as<WeaponUpdateRotationFrame>(call.sp())->savedF22;
    f[21] = as<WeaponUpdateRotationFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateRotationFrame>(call.sp())->savedF20;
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
    uint32_t hitClear;
    uint32_t targetVehicle;
    uint32_t kindState;
    uint32_t hitClear2;
    uint32_t owner;
    uint32_t game2;
    uint32_t vehicle;
    uint32_t state;
    uint32_t volumeIndexInRange;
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
    const RegVar jumpTarget{call, a0}; // a0, role 4
    const RegVar hitCs{call, v0}; // v0, role 3
    const RegVar hitObject{call, v0}; // v0, role 11
    const RegVar takeHitAt{call, v0}; // v0, role 12
    const RegVar isVehicleHit{call, v0}; // v0, role 16
    const RegVar carIndex{call, v0}; // v0, role 17
    const RegVar carOffset{call, v0}; // v0, role 18
    const RegVar hitRecord{call, s0}; // s0, role 1
    const RegVar thisWeapon{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t weaponsAt = game + 0x190c20u;
            const uint64_t weapon = call.reg64(a0);
            const uint32_t hitResultAt = call.sp() + offsetof(WeaponSpectreHDFrame, hitResult);
            const uint32_t prev = static_cast<uint32_t>(weapon) + 0x80;
            const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
            const uint32_t ownerId = as<Weapon>(static_cast<uint32_t>(weapon))->ownerId;
            const uint32_t modelPlus16 = model + 0x10;
            const uint64_t weaponSaved = weapon;
            self = static_cast<uint32_t>(weaponSaved);
            call.leave64(v0, 0x190c20ull);
            call.leave(v1, game);
            call.leave(a0, modelPlus16);
            call.leave(a1, prev);
            call.leave(a2, hitResultAt);
            call.leave(a3, ownerId);
            hitRecord = hitResultAt;
            thisWeapon.setFull(weaponSaved);
            call.leave(s2, prev);
            call.leave(s4, weaponsAt);
        }
    }
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest))
        return;
afterHdPntSphereTest:
    hitClear = std::bit_cast<int8_t>(as<WeaponSpectreHDFrame>(call.sp())->hitClear);
    {
        const bool taken = wide(hitClear) == 0;
        hitCs = as<WeaponSpectreHDFrame>(call.sp())->csHit;
        if (taken)
            goto L_1b6acc;
    }
    call.move(a1, s0);
    if (hitCs.full() != 0)
        goto L_1b6ad4;
    targetVehicle = as<Weapon>(self)->targetVehicle;
    call.leave(v0, targetVehicle);
    if (wide(targetVehicle) == 0)
        goto L_1b6ad4;
    kindState = as<Weapon>(self)->kindState;
    call.leave(v0, kindState);
    as<WeaponSpectreHDFrame>(call.sp())->hitClear = 0;
    if (wide(kindState) != 0)
        goto L_1b6ad4;
    {
        const uint32_t volumeKind = as<WeaponSpectreHDFrame>(call.sp())->volumeKind;
        as<Weapon>(self)->kindState = 1u;
        const uint32_t volumeKindMinus1 = volumeKind - 0x1;
        const uint32_t volumeKindShifted = volumeKindMinus1 << 24;
        const uint32_t volumeIndex = static_cast<uint32_t>(static_cast<int32_t>(volumeKindShifted) >> 24);
        volumeIndexInRange = wide(volumeIndex) < 0x1cull;
        call.leave(v0, 0x4f0000);
        call.leave(v1, volumeIndexInRange);
        call.leave(a0, volumeIndex);
    }
    if (wide(volumeIndexInRange) == 0)
        goto L_1b6ad4;
    {
        const uint32_t jumpOffset = call.reg(a0) << 2;
        const uint32_t jumpTableAt = call.reg(v0) + 0x1b30;
        const uint32_t jumpEntryAt = jumpOffset + jumpTableAt;
        const uint32_t spectreHDJumps = element<&GameConst::spectreHDJumps>(jumpEntryAt);
        call.leave(v0, jumpTableAt);
        call.leave(v1, jumpEntryAt);
        jumpTarget = spectreHDJumps;
    }
    switch (jumpTarget) // the jump table
    {
    case 0x1b6a90:
        goto L_1b6a90;
    case 0x1b6aa8:
        goto L_1b6aa8;
    case 0x1b6ad0:
        goto L_1b6ad0;
    default:
        call.jumpGuest(jumpTarget);
        return;
    }
L_1b6a90:
    {
        f[12] = 0x3f000000u;
        const uint64_t hitResultSaved = hitRecord.full();
        f[13] = 0;
        call.leave(at, 0x3f000000);
        call.leave64(a0, hitResultSaved);
        call.leave(a1, 0x4d);
    }
    goto L_1b6abc;
L_1b6aa8:
    {
        f[12] = 0x3f800000u;
        const uint64_t hitResultSaved2 = hitRecord.full();
        f[13] = 0;
        call.leave(at, 0x3f800000);
        call.leave64(a0, hitResultSaved2);
        call.leave(a1, 0x4e);
    }
L_1b6abc:
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx, {argIn(a2, 0)}))
        return;
afterParticleCreateFx:
    call.move(a1, s0);
    goto L_1b6ad4;
L_1b6acc:
    as<Weapon>(self)->kindState = 0;
L_1b6ad0:
    call.move(a1, s0);
L_1b6ad4:
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit, {argIn64(a0, thisWeapon.full())}))
        return;
afterCheckIgnoreHit:
    hitClear2 = std::bit_cast<int8_t>(as<WeaponSpectreHDFrame>(call.sp())->hitClear);
    {
        const bool taken = wide(hitClear2) == 0;
        hitObject = as<WeaponSpectreHDFrame>(call.sp())->hitHandle;
        if (taken)
            goto afterKillWeapon;
    }
    if (hitObject.full() == 0)
    {
        call.move(a0, s4);
        goto L_1b6bb8;
    }
    call.leave(a0, sdata->game);
    call.leave(s3, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    {
        const uint32_t kind = as<Weapon>(self)->kind;
        const uint64_t rhs = call.reg64(s2);
        const uint32_t model2 = as<Weapon>(self)->model;
        // type: v0 TakeHitDat
        as<TakeHitDat>(takeHitAt)->weaponKind = kind;
        const uint32_t point = model2 + 0x10;
        as<TakeHitDat>(takeHitAt)->special = call.reg(s3);
        as<TakeHitDat>(takeHitAt)->point = point;
        const uint64_t travelAt = call.reg64(sp);
        call.leave(v1, point);
        call.leave64(a0, travelAt);
        call.leave(a1, point);
        call.leave64(a2, rhs);
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    owner = as<Weapon>(self)->owner;
    call.leave(v0, owner);
    call.leave(a3, 0);
    if (wide(owner) != 0)
    {
        // type: v0 Vehicle
        call.leave(a3, as<Vehicle>(owner)->ownerId);
    }
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit, {argIn(a0, sdata->interactives), argIn64(a1, call.reg64(sp)), argIn(a2, as<Weapon>(self)->damage), argIn(t0, as<WeaponSpectreHDFrame>(call.sp())->hitHandle)}))
        return;
afterDispatchHit:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(WeaponSpectreHDFrame, vehicleIndex)), argIn(a1, as<WeaponSpectreHDFrame>(call.sp())->hitHandle)}))
        return;
afterIsInteractiveAVehicle:
    {
        const bool taken = isVehicleHit.full() == 0;
        carIndex = as<WeaponSpectreHDFrame>(call.sp())->vehicleIndex;
        if (taken)
            goto afterVehicleInitJump;
    }
    call.leave(v1, 0x2d00);
    game2 = sdata->game;
    call.leave(a0, game2);
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, 0x2d00u));
    {
        vehicle = game2 + carOffset;
        // type: vehicle Vehicle
        state = as<Vehicle>(vehicle)->state;
        call.leave(v1, state);
        call.leave(a0, vehicle);
        call.leave(s0, vehicle);
    }
    if (wide(state) == call.reg64(s3))
    {
        {
            const uint32_t model3 = as<Weapon>(self)->model;
            const uint32_t cs = as<Vehicle>(vehicle)->cs;
            const uint32_t model3Plus16 = model3 + 0x10;
            const uint32_t csPlus16 = cs + 0x10;
            call.leave(a0, model3Plus16);
            call.leave(a1, csPlus16);
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
            return;
    afterMathfCopyVector:
        call.move(a0, s0);
    }
    if (call.callGuest(8, kVehicleInitJump, kAfterVehicleInitJump, {argIn(a1, 3)}))
        return;
afterVehicleInitJump:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsSaved = call.reg64(s4);
        const uint64_t weapon2 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        call.leave64(a0, weaponsSaved);
        call.leave64(a1, weapon2);
    }
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
        return;
afterCreateWeaponFx:
    goto afterCreateWeaponFx2;
L_1b6bb8:
    {
        f[12] = 0x3f800000u;
        const uint64_t weapon3 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        call.leave64(a1, weapon3);
    }
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx2))
        return;
afterCreateWeaponFx2:
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon, {argIn64(a0, thisWeapon.full())}))
        return;
afterKillWeapon:
    call.close64(0xc0, {{ra, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    return;
}
TMB_RESUMES(0x1b69d8, 0x1b6a28u, 0x1b6ac4u, 0x1b6adcu, 0x1b6afcu, 0x1b6b24u, 0x1b6b48u, 0x1b6b58u, 0x1b6b90u, 0x1b6b9cu, 0x1b6bb0u, 0x1b6bc8u, 0x1b6bd0u);
TMB_WAITS(0x1b69d8);

// Weapon *Weapons::CreateStaticWeapon(int weaponType, Vehicle *owner, Vehicle *target, _fvector *position, _fvector
// *angles, int flags): a free weapon slot (a loop with a checkpoint) set up: the type, owner, target and flags (+0,
// +4, +0xc, +0x14, +0x18, +0x1c ...), the position and angles copied (mathfCopyVector), the matrix
// (mathfRotMatrixRPH), the velocity vectors cleared (mathfSetFVector), InitWeapon, then the sound
// (activateWeaponSound, the tail jump).
TMB_ROUTINE(0x1b7590, "CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i", calls, none)
{
    uint32_t homingFactor;
    uint32_t weapon;
    uint32_t inUse;
    uint32_t weaponTypeBelow36;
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
    const RegVar enabled{call, s5}; // s5, role 1
    const RegVar variantWord{call, v0}; // v0, role 5
    const RegVar moreSlots{call, v0}; // v0, role 15
    const RegVar weaponsArg{call, a0}; // a0, role 0
    const RegVar slotByteOff{call, a1}; // a1, role 1
    const RegVar targetArg{call, a3}; // a3, role 0
    const RegVar ownerIdArg{call, t2}; // t2, role 0
    const RegVar startPosition{call, s2}; // s2, role 1
    const RegVar newWeapon{call, s0}; // s0
    const RegVar slotCursor{call, s1}; // s1
    const RegVar ownerCar{call, s3}; // s3
    const RegVar newWeaponKind{call, s4}; // s4
    uint32_t createdWeapon = newWeapon; // what s0 holds (a resume re-enters here)
    uint32_t slotIndex = slotCursor; // what s1 holds (a resume re-enters here)
    uint32_t ownerVehicle = ownerCar; // what s3 holds (a resume re-enters here)
    uint32_t weaponKind = newWeaponKind; // what s4 holds (a resume re-enters here)
    uint32_t noFx = call.reg(s6); // what s6 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &setX = f[12]; // f12
    uint32_t &setY = f[13]; // f13
    uint32_t &setZ = f[14]; // f14
    uint32_t &zero = f[20]; // f20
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
    {
        const uint64_t weaponType = call.reg64(a1);
        const uint64_t angles = call.reg64(t1);
        const uint64_t vehicle = call.reg64(a2);
        // type: vehicle Vehicle
        const uint64_t position = call.reg64(t0);
        weaponTypeBelow36 = weaponType < 0x24ull;
        as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedF20 = f[20];
        call.leave(v0, weaponTypeBelow36);
        newWeapon = 0;
        createdWeapon = newWeapon;
        startPosition.setFull(position);
        ownerCar.setFull(vehicle);
        ownerVehicle = ownerCar;
        newWeaponKind.setFull(weaponType);
        weaponKind = newWeaponKind;
        call.leave64(s7, angles);
    }
    if (wide(weaponTypeBelow36) == 0)
        goto L_1b77a0;
    {
        const uint32_t kindOffset = weaponKind << 2;
        const uint32_t ownerCountsAt = ownerVehicle + 0x2238;
        zero = 0;
        const uint32_t ownerCountAt = ownerCountsAt + kindOffset;
        call.leave(v0, 0x1c0);
        call.leave(v1, kindOffset);
        call.leave(a2, ownerCountAt);
        slotCursor = 0;
        slotIndex = slotCursor;
        enabled = 1;
        call.leave(s6, 0xffffffffu);
        noFx = call.reg(s6);
    }
loop1:
    slotByteOff.setFull(bozo::mult(ctx->hi, ctx->lo, slotIndex, call.reg(v0)));
    {
        const uint32_t weapon2 = weaponsArg + slotByteOff;
        // type: weapon2 Weapon -0xa0
        inUse = as<Weapon>(weapon2 + 0xa0)->inUse;
        call.leave(v0, inUse);
        call.leave(v1, weapon2);
    }
    if (wide(inUse) != 0)
    {
        slotCursor = slotIndex + 0x1;
        slotIndex = slotCursor;
    }
    else
    {
        {
            const uint32_t weaponOffset = slotByteOff + 0xa0;
            weapon = weaponsArg + weaponOffset;
            // type: weapon Weapon
            as<Weapon>(weapon)->inUse = enabled;
            as<Weapon>(weapon)->age = 0;
            as<Weapon>(weapon)->owner = ownerVehicle;
            call.leave(v0, weaponOffset);
            newWeapon = weapon;
            createdWeapon = newWeapon;
        }
        if (targetArg.full() != 0)
        {
            as<Weapon>(weapon)->targetVehicle = targetArg;
        }
        else
        {
            // type: s0 Weapon
            as<Weapon>(weapon)->targetVehicle = 0;
        }
        // type: s0 Weapon
        as<Weapon>(weapon)->targetPoint = 0;
        as<Weapon>(weapon)->homingMode = 0;
        as<Weapon>(weapon)->kind = weaponKind;
        if (ownerCar.full() != 0)
        {
            variantWord = call.read<uint32_t>(call.reg(a2));
            as<Weapon>(weapon)->variant = variantWord;
        }
        else
        {
            // type: s0 Weapon
            as<Weapon>(weapon)->variant = 0;
        }
        // type: s0 Weapon
        {
            const uint32_t model = as<Weapon>(weapon)->model;
            as<Weapon>(weapon)->dropped = 0;
            const uint64_t positionArg = startPosition.full();
            as<Weapon>(weapon)->kindState = 0;
            const uint32_t modelPlus16 = model + 0x10;
            as<Weapon>(weapon)->erraticity = 0;
            as<Weapon>(weapon)->erraticFrame = 0;
            as<Weapon>(weapon)->hugGround = 0;
            as<Weapon>(weapon)->ownAngles = 0;
            as<Weapon>(weapon)->turnCapped = 0;
            as<Weapon>(weapon)->maxHomingChange = 0;
            as<Weapon>(weapon)->maxHomingChangeInner = 0;
            as<Weapon>(weapon)->homingRadius = 0;
            as<Weapon>(weapon)->createCleared28 = 0;
            as<Weapon>(weapon)->erraticInterval = 0xfu;
            as<Weapon>(weapon)->ownerId = ownerIdArg;
            call.leave(v0, 0xf);
            call.leave(a0, modelPlus16);
            call.leave64(a1, positionArg);
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
            return;
    afterMathfCopyVector:
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn64(a1, startPosition.full()), argIn(a0, createdWeapon + 0x80)}))
            return;
    afterMathfCopyVector2:
        // type: s0 Weapon
        {
            const uint32_t model2 = as<Weapon>(createdWeapon)->model;
            const uint64_t anglesArg = call.reg64(s7);
            const uint32_t modelAnglesAt = model2 + 0x60;
            call.leave(a0, modelAnglesAt);
            call.leave64(a1, anglesArg);
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3))
            return;
    afterMathfCopyVector3:
        // type: s0 Weapon
        {
            const uint32_t model3 = as<Weapon>(createdWeapon)->model;
            const uint32_t modelAnglesAt2 = model3 + 0x60;
            const uint32_t model3Plus32 = model3 + 0x20;
            call.leave(a0, model3Plus32);
            call.leave(a1, modelAnglesAt2);
        }
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH))
            return;
    afterMathfRotMatrixRPH:
        // type: s0 Weapon
        {
            const uint32_t model4 = as<Weapon>(createdWeapon)->model;
            const uint32_t velocityAt = createdWeapon + 0x90;
            setX = zero;
            setY = zero;
            // type: model4 HierCsPool
            as<HierCsPool>(model4)->drawMe = enabled;
            setZ = zero;
            call.leave(v0, model4);
            call.leave(a0, velocityAt);
        }
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
            return;
    afterMathfSetFVector:
        call.leave(a0, createdWeapon + 0xa0);
        setX = zero;
        setY = zero;
        setZ = zero;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2))
            return;
    afterMathfSetFVector2:
        setX = zero;
        call.leave(a0, createdWeapon + 0xb0);
        setY = setX;
        setZ = setX;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3))
            return;
    afterMathfSetFVector3:
        // type: s0 Weapon
        as<Weapon>(createdWeapon)->trailFx2 = noFx;
        as<Weapon>(createdWeapon)->trailFx = noFx;
        goto L_1b7720;
    }
    moreSlots = static_cast<int64_t>(slotCursor.full()) < 100;
    {
        const bool taken = moreSlots.full() != 0;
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
    call.leave64(ra, as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedRa);
    if (slotCursor.full() == 0x64ull)
        goto L_1b77a4;
    if (call.callGuest(8, kInitWeapon, kAfterInitWeapon, {argIn64(a0, newWeapon.full())}))
        return;
afterInitWeapon:
    homingFactor = as<Weapon>(createdWeapon)->homingFactor;
    f[0] = homingFactor;
    call.leave(v0, 0xffffffffu);
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(homingFactor, 0u));
    as<Weapon>(createdWeapon)->createHandle4c = 0xffffffffu;
    if (bozo::fcond(ctx))
    {
        as<Weapon>(createdWeapon)->homingMode = 0;
    }
    {
        const uint32_t model5 = as<Weapon>(createdWeapon)->model;
        const uint32_t soundAt = createdWeapon + 0x13c;
        const uint64_t ownerSaved = ownerCar.full();
        const uint64_t kindSaved = newWeaponKind.full();
        const uint64_t savedRa = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedRa;
        const uint32_t model5Plus16 = model5 + 0x10;
        const uint64_t savedS7 = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS0;
        f[20] = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedF20;
        call.leave(a0, soundAt);
        call.leave64(a1, ownerSaved);
        call.leave(a2, model5Plus16);
        call.leave64(a3, kindSaved);
        call.leave(t0, soundAt);
        newWeapon.setFull(savedS0);
        createdWeapon = newWeapon;
        slotCursor.setFull(savedS1);
        slotIndex = slotCursor;
        call.leave64(s2, savedS2);
        ownerCar.setFull(savedS3);
        ownerVehicle = ownerCar;
        newWeaponKind.setFull(savedS4);
        weaponKind = newWeaponKind;
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        noFx = call.reg(s6);
        call.leave64(s7, savedS7);
        call.leave64(ra, savedRa);
    }
    call.close64(0xa0, {});
    call.jumpGuest(kActivateWeaponSound);
    return;
L_1b77a0:
    call.leave64(ra, as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedRa);
L_1b77a4:
    call.leave64(s7, as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS7);
    call.leave64(s6, as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS6);
    call.leave64(s5, as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS5);
    newWeaponKind.setFull(as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS4);
    ownerCar.setFull(as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS2);
    slotCursor.setFull(as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS1);
    newWeapon.setFull(as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedS0);
    f[20] = as<WeaponsCreateStaticWeaponFrame>(call.sp())->savedF20;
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
    uint32_t orientRow2X;
    uint32_t orientRow1Z;
    uint32_t orientRow1Z2;
    uint32_t hit;
    uint32_t owner;
    uint32_t megaGunsCheat;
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
    const RegVar hitObject{call, v0}; // v0, role 3
    const RegVar takeHitAt{call, v0}; // v0, role 5
    const RegVar ownerCar{call, v0}; // v0, role 11
    const RegVar newFx{call, v0}; // v0, role 16
    const RegVar hitNormalAt{call, s0}; // s0, role 2
    const RegVar reflectDir{call, s0}; // s0, role 3
    const RegVar normalPartAt{call, s1}; // s1, role 2
    const RegVar shotDir{call, s2}; // s2, role 1
    const RegVar particlePos{call, s3}; // s3, role 1
    const RegVar particleMat{call, s4}; // s4, role 1
    const RegVar newParticle{call, s5}; // s5, role 1
    const RegVar thisWeapon{call, s6}; // s6, role 1
    const RegVar hitRecord{call, s7}; // s7, role 1
    uint32_t particlePosition = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t particleMatrix = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t particle = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t resultSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t self = call.reg(s6); // what s6 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &hitDot = f[0]; // f0, role 12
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
    {
        {
            const uint32_t hitResultAt = call.sp() + offsetof(WeaponMachineGunHDFrame, hitResult);
            const uint64_t weapon = call.reg64(a0);
            const uint32_t prev = static_cast<uint32_t>(weapon) + 0x80;
            const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
            const uint32_t ownerId = as<Weapon>(static_cast<uint32_t>(weapon))->ownerId;
            const uint32_t modelPlus16 = model + 0x10;
            const uint64_t weaponSaved = weapon;
            self = static_cast<uint32_t>(weaponSaved);
            call.leave(a0, modelPlus16);
            call.leave(a1, prev);
            call.leave(a2, hitResultAt);
            call.leave(a3, ownerId);
            call.leave(s0, prev);
            call.leave(s1, hitResultAt);
            thisWeapon.setFull(weaponSaved);
            hitRecord = hitResultAt;
            resultSaved = hitRecord;
        }
    }
    if (call.callGuest(8, kHdPntTest, kAfterHdPntTest))
        return;
afterHdPntTest:
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit, {argIn64(a0, thisWeapon.full()), argIn64(a1, hitRecord.full())}))
        return;
afterCheckIgnoreHit:
    hit = as<WeaponMachineGunHDFrame>(call.sp())->hit;
    {
        const bool taken = wide(hit) == 0;
        hitObject = as<WeaponMachineGunHDFrame>(call.sp())->hitHandle;
        if (taken)
            goto afterKillWeapon;
    }
    if (hitObject.full() == 0)
    {
        call.leave(v0, as<Weapon>(self)->owner);
    }
    else
    {
        if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo, {argIn(a0, sdata->game)}))
            return;
    afterInitTakeHitInfo:
        {
            const uint32_t kind = as<Weapon>(self)->kind;
            const uint32_t model2 = as<Weapon>(self)->model;
            const uint64_t rhs = call.reg64(s0);
            fieldAt<&TheGame::hitInfoWeaponKind>(takeHitAt + 0x10) = kind;
            const uint64_t travelAt = call.reg64(sp);
            fieldAt<&TheGame::hitInfoByWeapon>(takeHitAt + 0x8) = 1u;
            const uint32_t model2Plus16 = model2 + 0x10;
            fieldAt<&TheGame::hitInfoFrom>(takeHitAt) = resultSaved;
            call.leave(v1, 1);
            call.leave64(a0, travelAt);
            call.leave(a1, model2Plus16);
            call.leave64(a2, rhs);
        }
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
            return;
    afterMathfSubVector:
        owner = as<Weapon>(self)->owner;
        call.leave(v0, owner);
        call.move(a1, sp);
        if (wide(owner) != 0)
        {
            if (call.callGuest(8, kDispatchHit, kAfterDispatchHit, {argIn(a3, as<Vehicle>(owner)->ownerId), argIn(a0, sdata->interactives), argIn(a2, as<Weapon>(self)->damage), argIn(t0, as<WeaponMachineGunHDFrame>(call.sp())->hitHandle)}))
                return;
        afterDispatchHit:
            call.leave(v0, as<Weapon>(self)->owner);
            goto L_1b4a10;
        }
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2, {argIn(a0, sdata->interactives), argIn(a2, as<Weapon>(self)->damage), argIn(a3, 0), argIn(t0, as<WeaponMachineGunHDFrame>(call.sp())->hitHandle)}))
            return;
    afterDispatchHit2:
        ownerCar = as<Weapon>(self)->owner;
    }
L_1b4a10:
    if (ownerCar.full() != 0)
    {
        megaGunsCheat = as<Vehicle>(ownerCar)->megaGunsCheat;
        call.leave(v0, megaGunsCheat);
        call.leave(a1, 0x19);
        if (wide(megaGunsCheat) == 0)
            goto L_1b4a68;
        f[12] = 0x3e4ccccdu; // 0.2f
        call.move(a0, s1);
        f[13] = 0;
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx, {argIn(a2, 0)}))
            return;
    afterParticleCreateFx:
        {
            const uint32_t game = sdata->game;
            const uint32_t model3 = as<Weapon>(self)->model;
            const uint32_t volumeKind = as<WeaponMachineGunHDFrame>(call.sp())->volumeKind;
            const uint32_t explosionSoundsAt = game + 0x1b37b0u;
            const uint32_t hitHandle = as<WeaponMachineGunHDFrame>(call.sp())->hitHandle;
            const uint32_t where = model3 + 0x10;
            const uint32_t hitSurface = as<WeaponMachineGunHDFrame>(call.sp())->hitSurface;
            call.leave64(v0, 0x1b37b0ull);
            call.leave(a0, explosionSoundsAt);
            call.leave(a1, where);
            call.leave(a2, volumeKind);
            call.leave(a3, hitHandle);
            call.leave(t0, hitSurface);
        }
        if (call.callGuest(8, kPlayMachineGunExplosion, kAfterPlayMachineGunExplosion))
            return;
    afterPlayMachineGunExplosion:
        goto L_1b4b48;
    }
L_1b4a68:
    {
        f[12] = 0x3f800000u;
        const uint64_t hitResultSaved = call.reg64(s1);
        f[13] = 0;
        call.leave(at, 0x3f800000);
        call.leave64(a0, hitResultSaved);
        call.leave(a1, 0x1c);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2))
        return;
afterParticleCreateFx2:
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle, {argIn64(a0, newFx.full())}))
        return;
afterParticleGetParticle:
    newParticle.setFull(call.reg64(v0));
    particle = newParticle;
    shotDir = call.sp() + offsetof(WeaponMachineGunHDFrame, shotDirection);
    if (newParticle.full() != 0)
    {
        {
            const uint32_t model4 = as<Weapon>(self)->model;
            const uint64_t rhs2 = call.reg64(s0);
            const uint64_t shotDirAt = shotDir.full();
            const uint32_t model4Plus16 = model4 + 0x10;
            const uint32_t particleMatAt = particle + 0x2d10;
            call.leave64(a0, shotDirAt);
            call.leave(a1, model4Plus16);
            call.leave64(a2, rhs2);
            particleMat = particleMatAt;
            particleMatrix = particleMat;
        }
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
            return;
    afterMathfSubVector2:
        particlePos = particle + 0x2cf0;
        particlePosition = particlePos;
        hitNormalAt = call.sp() + offsetof(WeaponMachineGunHDFrame, hitNormal);
        if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct, {argIn64(a0, shotDir.full()), argIn64(a1, hitNormalAt.full())}))
            return;
    afterMathfDotProduct:
        f[12] = bozo::fadd(ctx, hitDot, hitDot);
        normalPartAt = call.sp() + offsetof(WeaponMachineGunHDFrame, normalPart);
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector, {argIn64(a1, hitNormalAt.full()), argIn64(a0, normalPartAt.full())}))
            return;
    afterMathfScaleVector:
        reflectDir = call.sp() + offsetof(WeaponMachineGunHDFrame, reflectedDirection);
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3, {argIn64(a1, shotDir.full()), argIn64(a2, normalPartAt.full()), argIn64(a0, reflectDir.full())}))
            return;
    afterMathfSubVector3:
        if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a0, reflectDir.full()), argIn64(a1, reflectDir.full())}))
            return;
    afterMathfNormalize:
        if (call.callGuest(8, kMathfMatrixFromNormal, kAfterMathfMatrixFromNormal, {argIn64(a1, reflectDir.full()), argIn64(a0, particleMat.full())}))
            return;
    afterMathfMatrixFromNormal:
        orientRow2X = as<Fx>(particle - 0x10)->orientRow2X;
        call.move(a1, s7);
        orientRow1Z = call.read<uint32_t>(particle + 0x2d30);
        f[2] = orientRow1Z;
        call.move(a0, s3);
        as<Fx>(particle + 0x8)->orientRow1Z = orientRow2X;
        f[3] = call.read<uint32_t>(particle + 0x2d24);
        orientRow1Z2 = as<Fx>(particle + 0xc)->orientRow1Z;
        f[1] = orientRow1Z2;
        call.write<uint32_t>(particle + 0x2d34, f[3]);
        f[3] = call.read<uint32_t>(particle + 0x2d28);
        f[0] = call.read<uint32_t>(particle + 0x2d38);
        as<Fx>(particle - 0x8)->orientRow1Z = orientRow1Z;
        as<Fx>(particle - 0x14)->orientRow2Z = orientRow1Z2;
        call.write<uint32_t>(particle + 0x2d28, f[0]);
        call.write<uint32_t>(particle + 0x2d38, f[3]);
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
            return;
    afterMathfCopyVector:
        call.write<uint32_t>(particle + 0x2d84, particleMatrix);
        call.write<uint32_t>(particle + 0x2d80, particlePosition);
    }
L_1b4b48:
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon, {argIn64(a0, thisWeapon.full())}))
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
    uint32_t hit;
    uint32_t game2;
    uint32_t vehicle;
    uint32_t owner2;
    uint32_t salvoHits;
    uint32_t state;
    uint32_t weaponVariant;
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
    const RegVar hitObject{call, v0}; // v0, role 4
    const RegVar killResult{call, v0}; // v0, role 9
    const RegVar isVehicleHit{call, v0}; // v0, role 10
    const RegVar carIndex{call, v0}; // v0, role 11
    const RegVar carOffset{call, v0}; // v0, role 12
    const RegVar hitRecord{call, s0}; // s0, role 1
    const RegVar weaponsBase{call, s4}; // s4, role 1
    const RegVar thisWeapon{call, s1}; // s1
    uint32_t self = thisWeapon; // what s1 holds (a resume re-enters here)
    uint32_t takeHitDat = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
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
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t weaponsAt = game + 0x190c20u;
            const uint64_t weapon = call.reg64(a0);
            const uint32_t hitResultAt = call.sp() + offsetof(WeaponSpikeHDFrame, hitResult);
            const uint32_t prev = static_cast<uint32_t>(weapon) + 0x80;
            as<WeaponSpikeHDFrame>(call.sp())->savedF20 = f[20];
            const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
            const uint32_t ownerId = as<Weapon>(static_cast<uint32_t>(weapon))->ownerId;
            const uint32_t modelPlus16 = model + 0x10;
            takeHitDat = hitResultAt;
            const uint64_t weaponSaved = weapon;
            call.leave64(v0, 0x190c20ull);
            call.leave(v1, game);
            call.leave(a0, modelPlus16);
            call.leave(a1, prev);
            call.leave(a2, hitResultAt);
            call.leave(a3, ownerId);
            hitRecord = hitResultAt;
            thisWeapon.setFull(weaponSaved);
            self = thisWeapon;
            call.leave(s2, prev);
            weaponsBase = weaponsAt;
        }
    }
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest))
        return;
afterHdPntSphereTest:
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit, {argIn64(a1, hitRecord.full()), argIn64(a0, thisWeapon.full())}))
        return;
afterCheckIgnoreHit:
    hit = as<WeaponSpikeHDFrame>(call.sp())->hit;
    {
        const bool taken = wide(hit) == 0;
        hitObject = as<WeaponSpikeHDFrame>(call.sp())->hitHandle;
        if (taken)
            goto afterKillWeapon3;
    }
    if (hitObject.full() != 0)
    {
        call.leave(v0, as<Weapon>(self)->kindState);
    }
    else
    {
        zero = 0;
        call.leave(a0, self + 0x90);
        as<Weapon>(self)->homingMode = 0;
        f[12] = 0u;
        f[13] = 0u;
        f[14] = 0u;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
            return;
    afterMathfSetFVector:
        call.leave(a0, self + 0xa0);
        f[12] = zero;
        f[13] = zero;
        f[14] = zero;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2))
            return;
    afterMathfSetFVector2:
        {
            as<Weapon>(self)->mph = zero;
            const uint64_t weaponsSaved = weaponsBase.full();
            f[12] = 0x3f800000u;
            const uint64_t weapon2 = thisWeapon.full();
            call.leave(at, 0x3f800000);
            call.leave64(a0, weaponsSaved);
            call.leave64(a1, weapon2);
        }
        if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
            return;
    afterCreateWeaponFx:
        if (call.callGuest(8, kKillWeapon, kAfterKillWeapon, {argIn64(a0, thisWeapon.full())}))
            return;
    afterKillWeapon:
        call.leave64(ra, as<WeaponSpikeHDFrame>(call.sp())->savedRa);
        goto L_1b65bc;
    }
    call.leave(s3, 1);
    call.leave(a2, call.sp() + offsetof(WeaponSpikeHDFrame, vehicleIndex));
    if (killResult.full() == 1ull)
        goto afterKillWeapon3;
    as<Weapon>(self)->kindState = call.reg(s3);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle, {argIn(a0, sdata->game), argIn(a1, as<WeaponSpikeHDFrame>(call.sp())->hitHandle)}))
        return;
afterIsInteractiveAVehicle:
    {
        const bool taken = isVehicleHit.full() == 0;
        carIndex = as<WeaponSpikeHDFrame>(call.sp())->vehicleIndex;
        if (taken)
            goto L_1b654c;
    }
    call.leave(v1, 0x2d00);
    game2 = sdata->game;
    call.leave(a0, game2);
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, 0x2d00u));
    {
        vehicle = game2 + carOffset;
        state = as<Vehicle>(vehicle)->state;
        as<Weapon>(self)->targetVehicle = vehicle;
        call.leave(v1, state);
        call.leave(a0, vehicle);
    }
    if (wide(state) == call.reg64(s3))
    {
        {
            const uint32_t cs = as<Vehicle>(vehicle)->cs;
            const uint32_t model2 = as<Weapon>(self)->model;
            const uint32_t csPlus16 = cs + 0x10;
            const uint32_t model2Plus16 = model2 + 0x10;
            call.leave(a0, model2Plus16);
            call.leave(a1, csPlus16);
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
            return;
    }
afterMathfCopyVector:
    {
        const uint32_t owner = as<Weapon>(self)->owner;
        salvoHits = as<Vehicle>(owner)->salvoHits;
        const uint64_t savedRa = as<WeaponSpikeHDFrame>(call.sp())->savedRa;
        call.leave(v0, owner);
        call.leave(v1, salvoHits);
        call.leave64(ra, savedRa);
    }
    if (wide(salvoHits) != 0)
        goto L_1b65bc;
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo, {argIn(a0, sdata->game)}))
        return;
afterInitTakeHitInfo:
    {
        {
            const uint64_t hitInfo = call.reg64(v0);
            const uint32_t model3 = as<Weapon>(self)->model;
            const uint32_t kind = as<Weapon>(self)->kind;
            const uint64_t centreAt = call.reg64(s2);
            const uint32_t model3Plus16 = model3 + 0x10;
            fieldAt<&TheGame::hitInfoByWeapon>(static_cast<uint32_t>(hitInfo) + 0x8) = call.reg(s3);
            fieldAt<&TheGame::hitInfoWeaponKind>(static_cast<uint32_t>(hitInfo) + 0x10) = kind;
            fieldAt<&TheGame::hitInfoFrom>(static_cast<uint32_t>(hitInfo)) = model3Plus16;
            const uint64_t offsetAt = call.reg64(sp);
            const uint64_t travelAt = offsetAt;
            const uint64_t rhs = centreAt;
            const uint64_t hitInfoSaved = hitInfo;
            takeHitDat = static_cast<uint32_t>(hitInfoSaved);
            call.leave(v0, kind);
            call.leave(v1, model3Plus16);
            call.leave64(a0, travelAt);
            call.leave(a1, model3Plus16);
            call.leave64(a2, rhs);
            call.leave64(s0, hitInfoSaved);
        }
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    {
        owner2 = as<Weapon>(self)->owner;
        weaponVariant = as<Vehicle>(owner2)->weaponVariant[18];
        call.leave(v0, weaponVariant);
        call.leave(v1, 2);
        call.leave(a0, owner2);
    }
    if (wide(weaponVariant) == 2ull)
        // type: s0 TakeHitDat
        as<TakeHitDat>(takeHitDat)->blocked = call.reg(s3);
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit, {argIn(a3, as<Vehicle>(owner2)->ownerId), argIn64(a1, call.reg64(sp)), argIn(a0, sdata->interactives), argIn(a2, as<Weapon>(self)->damage), argIn(t0, as<WeaponSpikeHDFrame>(call.sp())->hitHandle)}))
        return;
afterDispatchHit:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsSaved2 = weaponsBase.full();
        const uint64_t weapon3 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        call.leave64(a0, weaponsSaved2);
        call.leave64(a1, weapon3);
    }
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx2))
        return;
afterCreateWeaponFx2:
    {
        const uint32_t owner3 = as<Weapon>(self)->owner;
        const uint64_t weapon5 = thisWeapon.full();
        const uint32_t salvoHits2 = as<Vehicle>(owner3)->salvoHits;
        const uint32_t salvoHits3 = salvoHits2 + 0x1;
        as<Vehicle>(owner3)->salvoHits = salvoHits3;
        call.leave(v0, salvoHits3);
        call.leave(v1, owner3);
        call.leave64(a0, weapon5);
    }
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon2))
        return;
afterKillWeapon2:
    call.leave64(ra, as<WeaponSpikeHDFrame>(call.sp())->savedRa);
    goto L_1b65bc;
L_1b654c:
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo2, {argIn(a0, sdata->game)}))
        return;
afterInitTakeHitInfo2:
    {
        {
            const uint64_t takeHitDat2 = call.reg64(v0);
            const uint32_t model4 = as<Weapon>(self)->model;
            const uint32_t kind2 = as<Weapon>(self)->kind;
            const uint64_t centreAt2 = call.reg64(s2);
            const uint32_t point = model4 + 0x10;
            // type: takeHitDat2 TakeHitDat
            as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->special = call.reg(s3);
            as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->weaponKind = kind2;
            as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->point = point;
            const uint64_t offsetAt2 = call.reg64(sp);
            const uint64_t travelAt2 = offsetAt2;
            const uint64_t rhs2 = centreAt2;
            const uint64_t hitInfoSaved2 = takeHitDat2;
            takeHitDat = static_cast<uint32_t>(hitInfoSaved2);
            call.leave(v0, kind2);
            call.leave(v1, point);
            call.leave64(a0, travelAt2);
            call.leave(a1, point);
            call.leave64(a2, rhs2);
            call.leave64(s0, hitInfoSaved2);
        }
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
        return;
afterMathfSubVector2:
    {
        const uint32_t owner4 = as<Weapon>(self)->owner;
        const uint64_t position = call.reg64(sp);
        const uint32_t interactives = sdata->interactives;
        // type: owner4 Vehicle
        const uint32_t ownerId2 = as<Vehicle>(owner4)->ownerId;
        const uint32_t damage = as<Weapon>(self)->damage;
        const uint32_t hitHandle = as<WeaponSpikeHDFrame>(call.sp())->hitHandle;
        call.leave(v0, owner4);
        call.leave(a0, interactives);
        call.leave64(a1, position);
        call.leave(a2, damage);
        call.leave(a3, ownerId2);
        call.leave(t0, hitHandle);
    }
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2))
        return;
afterDispatchHit2:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsSaved3 = weaponsBase.full();
        const uint64_t weapon4 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        call.leave64(a0, weaponsSaved3);
        call.leave64(a1, weapon4);
    }
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx3))
        return;
afterCreateWeaponFx3:
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon3, {argIn64(a0, thisWeapon.full())}))
        return;
afterKillWeapon3:
    call.leave64(ra, as<WeaponSpikeHDFrame>(call.sp())->savedRa);
L_1b65bc:
    {
        const uint64_t savedS4 = as<WeaponSpikeHDFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<WeaponSpikeHDFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<WeaponSpikeHDFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<WeaponSpikeHDFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<WeaponSpikeHDFrame>(call.sp())->savedS0;
        takeHitDat = static_cast<uint32_t>(savedS0);
        f[20] = as<WeaponSpikeHDFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        thisWeapon.setFull(savedS1);
        self = thisWeapon;
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
    }
    call.close64(0xd0, {});
    return;
}
TMB_RESUMES(0x1b6388, 0x1b63dcu, 0x1b63e8u, 0x1b6418u, 0x1b642cu, 0x1b6444u, 0x1b644cu, 0x1b6470u, 0x1b64a8u, 0x1b64c0u, 0x1b64ecu, 0x1b6518u, 0x1b652cu, 0x1b6544u, 0x1b6554u, 0x1b6580u, 0x1b659cu, 0x1b65b0u, 0x1b65b8u);
TMB_WAITS(0x1b6388);

// void Weapon::UpdateErraticity(void): random values (mathfRand, mathfRandf) into +0x54..+0x60 and +0x148, the distance to the target (mathfManhatDist), and the angles +0x2c, +0x30,
// +0xa0, +0xa8 eased toward them (smoothEasyIn, smoothEasyInAngle). s0 this.
TMB_ROUTINE(0x1b2350, "UpdateErraticity__6Weapon", calls, none)
{
    uint32_t erraticity;
    uint32_t piRadians;
    uint32_t piRadians2;
    uint32_t erraticPitch;
    uint32_t erraticity2;
    uint32_t piRadians3;
    uint32_t piRadians4;
    uint32_t erraticHeading;
    uint32_t c0_08;
    uint32_t c0_001;
    uint32_t erraticityInt;
    uint32_t c0_12;
    uint32_t c0_0001;
    uint32_t c0_13;
    uint32_t c0_00012;
    uint32_t kind;
    uint32_t targetVehicle;
    uint32_t erraticInterval2;
    uint32_t intervalBelowFrame;
    uint32_t frameBelowHalfInterval;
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
    const RegVar erraticRand{call, v0}; // v0, role 2
    const RegVar coinFlip{call, v0}; // v0, role 4,7
    const RegVar intervalNow{call, v0}; // v0, role 16
    const RegVar thisWeapon{call, s0}; // s0, role 1
    uint32_t weaponSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &randomPitch = f[0]; // f0, role 4,6
    uint32_t &randomHeading = f[0]; // f0, role 10,12
    uint32_t &distance = f[0]; // f0, role 14,15
    uint32_t &easedHoming = f[0]; // f0, role 19
    uint32_t &easedSpinPitch = f[0]; // f0, role 20,21
    uint32_t &easedSpinHeading = f[0]; // f0, role 22
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeMinStep = f[15]; // f15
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
    {
        const uint64_t weapon = call.reg64(a0);
        as<WeaponUpdateErraticityFrame>(call.sp())->savedF22 = f[22];
        as<WeaponUpdateErraticityFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateErraticityFrame>(call.sp())->savedF20 = f[20];
        const uint32_t erraticFrame = as<Weapon>(static_cast<uint32_t>(weapon))->erraticFrame;
        const uint32_t erraticInterval = as<Weapon>(static_cast<uint32_t>(weapon))->erraticInterval;
        const uint32_t erraticFrame3 = erraticFrame + 0x1;
        intervalBelowFrame = static_cast<int64_t>(wide(erraticInterval)) < static_cast<int64_t>(wide(erraticFrame3));
        as<Weapon>(static_cast<uint32_t>(weapon))->erraticFrame = erraticFrame3;
        call.leave(v0, erraticFrame3);
        call.leave(v1, intervalBelowFrame);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
    }
    if (wide(intervalBelowFrame) != 0)
    {
        as<Weapon>(weaponSaved)->erraticFrame = 0;
        if (call.callGuest(8, kMathfRand, kAfterMathfRand, {argIn(a0, 6), argIn(a1, 0x1e)}))
            return;
    afterMathfRand:
        kind = as<Weapon>(weaponSaved)->kind;
        call.leave(a0, kind);
        call.leave(v1, 0x15);
        as<Weapon>(weaponSaved)->erraticInterval = erraticRand;
        if (wide(kind) == 0x15ull)
        {
            call.leave(v0, 1);
            as<Weapon>(weaponSaved)->sndCleared0c = 1u;
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand2, {argIn(a0, 0), argIn(a1, 1)}))
            return;
    afterMathfRand2:
        erraticity = as<Weapon>(weaponSaved)->erraticity;
        f[13] = erraticity;
        if (coinFlip.full() != 0)
        {
            piRadians = 0x40490fdbu; // 3.141593f
            f[0] = piRadians;
            call.leave(at, 0x43340000); // 180.0f
            {
                const uint32_t pitchPiDeg = bozo::fmul(ctx, erraticity, piRadians);
                const uint32_t maxPitchRad = bozo::fdiv(ctx, pitchPiDeg, 0x43340000u);
                f[1] = 0x43340000u;
                f[12] = 0u;
                f[13] = maxPitchRad;
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf))
                return;
        afterMathfRandf:
            as<Weapon>(weaponSaved)->erraticPitch = randomPitch;
        }
        else
        {
            piRadians2 = 0x40490fdbu; // 3.141593f
            f[0] = piRadians2;
            call.leave(at, 0x43340000); // 180.0f
            {
                const uint32_t pitchPiDeg2 = bozo::fmul(ctx, f[13], piRadians2);
                const uint32_t maxPitchRad2 = bozo::fdiv(ctx, pitchPiDeg2, 0x43340000u);
                f[1] = 0x43340000u;
                f[12] = 0u;
                f[13] = maxPitchRad2;
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2))
                return;
        afterMathfRandf2:
            erraticPitch = randomPitch ^ 0x80000000;
            f[0] = erraticPitch;
            as<Weapon>(weaponSaved)->erraticPitch = erraticPitch;
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand3, {argIn(a0, 0), argIn(a1, 1)}))
            return;
    afterMathfRand3:
        erraticity2 = as<Weapon>(weaponSaved)->erraticity;
        f[13] = erraticity2;
        if (coinFlip.full() != 0)
        {
            piRadians3 = 0x40490fdbu; // 3.141593f
            f[0] = piRadians3;
            call.leave(at, 0x43340000); // 180.0f
            {
                const uint32_t headingPiDeg = bozo::fmul(ctx, erraticity2, piRadians3);
                const uint32_t maxHeadingRad = bozo::fdiv(ctx, headingPiDeg, 0x43340000u);
                f[1] = 0x43340000u;
                f[12] = 0u;
                f[13] = maxHeadingRad;
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3))
                return;
        afterMathfRandf3:
            as<Weapon>(weaponSaved)->erraticHeading = randomHeading;
            goto L_1b2474;
        }
        piRadians4 = 0x40490fdbu; // 3.141593f
        f[0] = piRadians4;
        call.leave(at, 0x43340000); // 180.0f
        {
            const uint32_t headingPiDeg2 = bozo::fmul(ctx, f[13], piRadians4);
            const uint32_t maxHeadingRad2 = bozo::fdiv(ctx, headingPiDeg2, 0x43340000u);
            f[1] = 0x43340000u;
            f[12] = 0u;
            f[13] = maxHeadingRad2;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4))
            return;
    afterMathfRandf4:
        erraticHeading = randomHeading ^ 0x80000000;
        f[0] = erraticHeading;
        as<Weapon>(weaponSaved)->erraticHeading = erraticHeading;
    }
L_1b2474:
    targetVehicle = as<Weapon>(weaponSaved)->targetVehicle;
    {
        const bool taken = wide(targetVehicle) == 0;
        call.leave(a1, targetVehicle + 0x1d0);
        if (taken)
            goto L_1b2494;
    }
    {
        const uint32_t model = as<Weapon>(weaponSaved)->model;
        const uint32_t modelPlus16 = model + 0x10;
        call.leave(a0, modelPlus16);
    }
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist))
        return;
afterMathfManhatDist:
    f[1] = distance;
    goto L_1b24a8;
L_1b2494:
    {
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint32_t targetPoint = as<Weapon>(weaponSaved)->targetPoint;
        const uint32_t model2Plus16 = model2 + 0x10;
        call.leave(a0, model2Plus16);
        call.leave(a1, targetPoint);
    }
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist2))
        return;
afterMathfManhatDist2:
    f[1] = distance;
L_1b24a8:
    call.leave(at, 0x43fa0000); // 500.0f
    f[0] = 0x43fa0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x43fa0000u));
    erraticInterval2 = as<Weapon>(weaponSaved)->erraticInterval;
    call.leave(v0, erraticInterval2);
    if (bozo::fcond(ctx))
    {
        c0_08 = 0x3da3d70au; // 0.08f
        f[20] = c0_08;
        c0_001 = 0x3a83126fu; // 0.001f
        f[21] = c0_001;
        f[12] = as<Weapon>(weaponSaved)->erraticity;
        easeRate = c0_08;
        f[13] = 0;
        easeMinStep = c0_001;
        as<Weapon>(weaponSaved)->erraticFrame = erraticInterval2;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn))
            return;
    afterSmoothEasyIn:
        erraticityInt = bozo::ps2f::toInt(f[0]);
        f[1] = erraticityInt;
        call.leave(v0, erraticityInt);
        {
            const uint32_t homingFactor = as<Weapon>(weaponSaved)->homingFactor;
            const uint32_t c0_1 = 0x3dcccccdu; // 0.1f
            const uint32_t easeRateArg = f[20];
            const uint32_t easeMinStepArg = f[21];
            const uint32_t erraticityRounded = erraticityInt;
            const uint32_t erraticityF = bozo::ps2f::fromInt(erraticityRounded);
            as<Weapon>(weaponSaved)->erraticity = erraticityF;
            f[0] = erraticityF;
            f[12] = homingFactor;
            f[13] = c0_1;
            easeRate = easeRateArg;
            easeMinStep = easeMinStepArg;
        }
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2))
            return;
    afterSmoothEasyIn2:
        as<Weapon>(weaponSaved)->homingFactor = easedHoming;
        intervalNow = as<Weapon>(weaponSaved)->erraticInterval;
    }
    {
        const uint32_t erraticFrame2 = as<Weapon>(weaponSaved)->erraticFrame;
        const uint32_t halfInterval = static_cast<uint32_t>(static_cast<int32_t>(intervalNow) >> 1);
        frameBelowHalfInterval = static_cast<int64_t>(wide(erraticFrame2)) < static_cast<int64_t>(wide(halfInterval));
        f[12] = as<Weapon>(weaponSaved)->spinPitch;
        call.leave(v0, halfInterval);
        call.leave(v1, frameBelowHalfInterval);
    }
    if (wide(frameBelowHalfInterval) != 0)
    {
        c0_12 = 0x3dcccccdu; // 0.1f
        f[20] = c0_12;
        c0_0001 = 0x38d1b717u; // 0.0001f
        f[21] = c0_0001;
        easeRate = c0_12;
        f[13] = as<Weapon>(weaponSaved)->erraticHeading;
        easeMinStep = c0_0001;
        if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle))
            return;
    afterSmoothEasyInAngle:
        f[12] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(weaponSaved + 0xa8);
        easeRate = f[20];
        f[13] = as<Weapon>(weaponSaved)->erraticPitch;
        easeMinStep = f[21];
        as<Weapon>(weaponSaved)->spinPitch = easedSpinPitch;
    }
    else
    {
        f[20] = 0;
        c0_13 = 0x3dcccccdu; // 0.1f
        f[21] = c0_13;
        c0_00012 = 0x38d1b717u; // 0.0001f
        f[22] = c0_00012;
        f[13] = 0u;
        easeRate = c0_13;
        easeMinStep = c0_00012;
        if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle2))
            return;
    afterSmoothEasyInAngle2:
        f[12] = as<Weapon>(weaponSaved)->spinHeading;
        f[13] = f[20];
        as<Weapon>(weaponSaved)->spinPitch = easedSpinPitch;
        easeRate = f[21];
        easeMinStep = f[22];
    }
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle3))
        return;
afterSmoothEasyInAngle3:
    as<Weapon>(weaponSaved)->spinHeading = easedSpinHeading;
    call.leave64(ra, as<WeaponUpdateErraticityFrame>(call.sp())->savedRa);
    call.leave64(s0, as<WeaponUpdateErraticityFrame>(call.sp())->savedS0);
    f[22] = as<WeaponUpdateErraticityFrame>(call.sp())->savedF22;
    f[21] = as<WeaponUpdateErraticityFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateErraticityFrame>(call.sp())->savedF20;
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
    uint32_t heading2;
    uint32_t spinHeading;
    uint32_t velocityY;
    uint32_t hit;
    uint32_t vehicleIndex2;
    uint32_t game2;
    uint32_t shieldUp;
    uint32_t model3;
    uint32_t state;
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
    const RegVar hitObject{call, v0}; // v0, role 4
    const RegVar isVehicleHit{call, v0}; // v0, role 5
    const RegVar halState{call, v0}; // v0, role 8
    const RegVar carOffset{call, v1}; // v1, role 6
    const RegVar hitRecord{call, s0}; // s0, role 1
    const RegVar halAnim{call, s0}; // s0, role 2
    const RegVar thisWeapon{call, s1}; // s1, role 1
    const RegVar weaponsBase{call, s3}; // s3, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t weaponsAt = game + 0x190c20u;
            const uint64_t weapon = call.reg64(a0);
            const uint32_t hitResultAt = call.sp() + offsetof(WeaponHalHDFrame, hitResult);
            const uint32_t prev = static_cast<uint32_t>(weapon) + 0x80;
            const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
            const uint32_t ownerId = as<Weapon>(static_cast<uint32_t>(weapon))->ownerId;
            const uint32_t modelPlus16 = model + 0x10;
            const uint64_t weaponSaved = weapon;
            self = static_cast<uint32_t>(weaponSaved);
            call.leave64(v0, 0x190c20ull);
            call.leave(v1, game);
            call.leave(a0, modelPlus16);
            call.leave(a1, prev);
            call.leave(a2, hitResultAt);
            call.leave(a3, ownerId);
            hitRecord = hitResultAt;
            thisWeapon.setFull(weaponSaved);
            call.leave(s2, prev);
            weaponsBase = weaponsAt;
        }
    }
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest))
        return;
afterHdPntSphereTest:
    if (call.callGuest(8, kCheckIgnoreHit, kAfterCheckIgnoreHit, {argIn64(a1, hitRecord.full()), argIn64(a0, thisWeapon.full())}))
        return;
afterCheckIgnoreHit:
    hit = as<WeaponHalHDFrame>(call.sp())->hit;
    {
        const bool taken = wide(hit) == 0;
        hitObject = as<WeaponHalHDFrame>(call.sp())->hitHandle;
        if (taken)
            goto afterKillWeapon2;
    }
    call.leave(a2, call.sp() + offsetof(WeaponHalHDFrame, vehicleIndex));
    if (hitObject.full() == 0)
        goto L_1b6808;
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle, {argIn(a0, sdata->game), argIn64(a1, hitObject.full())}))
        return;
afterIsInteractiveAVehicle:
    vehicleIndex2 = as<WeaponHalHDFrame>(call.sp())->vehicleIndex;
    call.leave(v1, vehicleIndex2);
    if (isVehicleHit.full() != 0)
    {
        call.leave(v0, 0x2d00);
        game2 = sdata->game;
        call.leave(a1, game2);
        call.leave(a0, 3);
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex2, 0x2d00u));
        {
            const uint32_t vehicle = game2 + carOffset;
            // type: vehicle Vehicle
            state = as<Vehicle>(vehicle)->state;
            call.leave(v0, state);
            call.leave(v1, vehicle);
        }
        if (wide(state) != 3ull)
        {
            halState = as<Weapon>(self)->kindState;
        }
        else
        {
            call.move(a0, a1);
            goto L_1b6790;
        }
        call.leave64(ra, as<WeaponHalHDFrame>(call.sp())->savedRa);
        if (halState.full() != 0)
            goto L_1b6828;
        as<Weapon>(self)->targetVehicle = call.reg(v1);
        // type: v1 Vehicle
        shieldUp = as<Vehicle>(call.reg(v1))->shieldUp;
        call.leave(v0, shieldUp);
        call.leave(a1, self + 0xc0);
        if (wide(shieldUp) != 0)
        {
            heading2 = as<Weapon>(self)->heading;
            call.leave(a0, self + 0xd0);
            {
                const uint32_t rad15 = 0x3e860a92u; // 0.2617994f
                as<Weapon>(self)->kindState = 0;
                const uint32_t newHeading = bozo::fadd(ctx, heading2, rad15);
                as<Weapon>(self)->targetVehicle = 0;
                as<Weapon>(self)->pitch = rad15;
                as<Weapon>(self)->heading = newHeading;
                f[0] = newHeading;
                f[1] = rad15;
            }
            if (call.callGuest(8, kMathfRotMatrixPH, kAfterMathfRotMatrixPH))
                return;
        afterMathfRotMatrixPH:
            spinHeading = 0xbe32b8c3u; // -0.1745329f
            f[0] = spinHeading;
            velocityY = 0x3f1c71c7u; // 0.6111111f
            f[1] = velocityY;
            call.leave(at, 0x41c80000); // 25.0f
            f[2] = 0x41c80000u;
            as<Weapon>(self)->spinHeading = spinHeading;
            as<Weapon>(self)->velocityY = velocityY;
            as<Weapon>(self)->mph = 0x41c80000u;
            as<Weapon>(self)->spinPitch = spinHeading;
            as<Weapon>(self)->spinRoll = spinHeading;
            goto afterKillWeapon2;
        }
        {
            const uint32_t owner = as<Weapon>(self)->owner;
            f[12] = 0;
            as<Weapon>(self)->kindState = 1u;
            as<Weapon>(self)->age = 0;
            f[13] = 0u;
            // type: owner Vehicle
            as<Vehicle>(owner)->specialTimer = 0x64u;
            f[14] = 0u;
            const uint32_t vector = self + 0x90;
            call.leave(v0, 1);
            call.leave(v1, 0x64);
            call.leave(a0, vector);
        }
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
            return;
    afterMathfSetFVector:
        {
            const uint32_t owner2 = as<Weapon>(self)->owner;
            const uint32_t animHandle2 = call.sp() + offsetof(WeaponHalHDFrame, animHandle);
            // type: owner2 Vehicle
            const uint32_t carId = as<Vehicle>(owner2)->carId;
            call.leave(v0, owner2);
            call.leave(a0, animHandle2);
            call.leave(a1, 0xfab);
            call.leave(a2, carId);
            call.leave(a3, 0);
            halAnim = animHandle2;
        }
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle))
            return;
    afterAnimationGetHandle:
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause, {argIn64(a0, halAnim.full())}))
            return;
    afterAnimationPause:
        {
            const uint32_t owner3 = as<Weapon>(self)->owner;
            const uint64_t animHandle3 = halAnim.full();
            // type: owner3 Vehicle
            const uint32_t carId2 = as<Vehicle>(owner3)->carId;
            call.leave(v0, owner3);
            call.leave64(a0, animHandle3);
            call.leave(a1, 0xfab);
            call.leave(a2, carId2);
            call.leave(a3, 1);
        }
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2))
            return;
    afterAnimationGetHandle2:
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart, {argIn64(a0, halAnim.full()), argIn(a1, 1)}))
            return;
    afterAnimationStart:
        model3 = as<Weapon>(self)->model;
        call.leave(v0, model3);
        {
            const uint32_t pitch = as<Weapon>(self)->pitch;
             // type: v0 HierCsPool
            const uint32_t pitch2 = as<HierCsPool>(model3)->pitch;
            const uint32_t yaw = as<HierCsPool>(model3)->yaw;
            const uint32_t modelPitch = bozo::fsub(ctx, pitch2, pitch);
            as<Weapon>(self)->ownAngles = 0;
            as<HierCsPool>(model3)->pitch = modelPitch;
            const uint32_t heading = as<Weapon>(self)->heading;
            const uint32_t modelYaw = bozo::fsub(ctx, yaw, heading);
            as<HierCsPool>(model3)->yaw = modelYaw;
            f[0] = modelPitch;
            f[1] = heading;
            f[2] = modelYaw;
        }
        goto afterKillWeapon2;
    }
    call.leave(a0, sdata->game);
L_1b6790:
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    {
        const uint32_t kind = as<Weapon>(self)->kind;
        const uint64_t takeHitDat = call.reg64(v0);
        const uint32_t model2 = as<Weapon>(self)->model;
        // type: takeHitDat TakeHitDat
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat))->weaponKind = kind;
        const uint64_t rhs = call.reg64(s2);
        const uint32_t point = model2 + 0x10;
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat))->special = 1u;
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat))->point = point;
        const uint64_t travelAt = call.reg64(sp);
        call.leave(v0, 1);
        call.leave(v1, point);
        call.leave64(a0, travelAt);
        call.leave(a1, point);
        call.leave64(a2, rhs);
        call.leave64(a3, takeHitDat);
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    {
        const uint32_t owner4 = as<Weapon>(self)->owner;
        const uint64_t position = call.reg64(sp);
        const uint32_t interactives = sdata->interactives;
        // type: owner4 Vehicle
        const uint32_t ownerId2 = as<Vehicle>(owner4)->ownerId;
        const uint32_t damage = as<Weapon>(self)->damage;
        const uint32_t hitHandle = as<WeaponHalHDFrame>(call.sp())->hitHandle;
        call.leave(v0, owner4);
        call.leave(a0, interactives);
        call.leave64(a1, position);
        call.leave(a2, damage);
        call.leave(a3, ownerId2);
        call.leave(t0, hitHandle);
    }
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsSaved = weaponsBase.full();
        const uint64_t weapon2 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        call.leave64(a0, weaponsSaved);
        call.leave64(a1, weapon2);
    }
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx))
        return;
afterCreateWeaponFx:
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon, {argIn64(a0, thisWeapon.full())}))
        return;
afterKillWeapon:
    call.leave64(ra, as<WeaponHalHDFrame>(call.sp())->savedRa);
    goto L_1b6828;
L_1b6808:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsSaved2 = weaponsBase.full();
        const uint64_t weapon3 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        call.leave64(a0, weaponsSaved2);
        call.leave64(a1, weapon3);
    }
    if (call.callGuest(8, kCreateWeaponFx, kAfterCreateWeaponFx2))
        return;
afterCreateWeaponFx2:
    if (call.callGuest(8, kKillWeapon, kAfterKillWeapon2, {argIn64(a0, thisWeapon.full())}))
        return;
afterKillWeapon2:
    call.leave64(ra, as<WeaponHalHDFrame>(call.sp())->savedRa);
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
    uint32_t launcherWeapon;
    uint32_t targetVehicle;
    uint32_t light;
    uint32_t owner2;
    uint32_t kind;
    uint32_t satelliteIndex;
    uint32_t weaponAmmo;
    uint32_t weaponReticle;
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
    const RegVar ownerCar{call, a0}; // a0, role 3
    const RegVar isDropped{call, v0}; // v0, role 9
    const RegVar killModel{call, v0}; // v0, role 38
    const RegVar killedKind{call, s0}; // s0, role 1,2,3,4,5,6,7
    const RegVar thisWeapon{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        {
            const uint64_t weapon = call.reg64(a0);
            kind = as<Weapon>(static_cast<uint32_t>(weapon))->kind;
            as<Weapon>(static_cast<uint32_t>(weapon))->inUse = 0;
            const uint64_t weaponSaved = weapon;
            self = static_cast<uint32_t>(weaponSaved);
            call.leave(v0, 4);
            killedKind = kind;
            thisWeapon.setFull(weaponSaved);
        }
    }
    if (wide(kind) != 4ull)
        goto L_1b95f8;
    {
        const uint32_t owner = as<Weapon>(self)->owner;
        const uint32_t game = sdata->game;
        // type: owner Vehicle
        as<Vehicle>(owner)->gasCan = 0;
        const uint64_t weapon2 = thisWeapon.full();
        const uint32_t weaponsAt = game + 0x190c20u;
        as<Vehicle>(owner)->gasCanOut = 0;
        call.leave(v0, game);
        call.leave(v1, owner);
        call.leave(a0, weaponsAt);
        call.leave64(a1, weapon2);
    }
    if (call.callGuest(8, kClearGasCanReticle, kAfterClearGasCanReticle))
        return;
afterClearGasCanReticle:
    {
        owner2 = as<Weapon>(self)->owner;
        weaponAmmo = as<Vehicle>(owner2)->weaponAmmo[4];
        call.leave(v0, weaponAmmo);
        ownerCar = owner2;
    }
    if (wide(weaponAmmo) == 0)
    {
        call.leave(v0, as<Weapon>(self)->dropped);
    }
    else
    {
        launcherWeapon = as<Vehicle>(owner2)->launcherWeapon;
        call.leave(v0, launcherWeapon);
        if (wide(launcherWeapon) != killedKind.full())
        {
            call.leave(v0, as<Weapon>(self)->dropped);
            goto L_1b95d0;
        }
        {
            const uint64_t car = ownerCar.full();
            f[12] = 0x3f800000u;
            const uint32_t launcherAnimAt = ownerCar + 0x2140;
            call.leave(at, 0x3f800000);
            call.leave(a0, launcherAnimAt);
            call.leave64(a1, car);
            call.leave(a2, 4);
        }
        if (call.callGuest(8, kStartAnimation, kAfterStartAnimation))
            return;
    afterStartAnimation:
        isDropped = as<Weapon>(self)->dropped;
    }
L_1b95d0:
    call.leave(a1, 0);
    if (isDropped.full() != 0)
    {
        {
            const uint32_t owner3 = as<Weapon>(self)->owner;
            const uint32_t handle = owner3 + 0x29a8;
            call.leave(a0, handle);
        }
        if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse))
            return;
    }
afterAnimationStartReverse:
    if (call.callGuest(8, kDecrementWeaponCount, kAfterDecrementWeaponCount, {argIn(a0, sdata->game), argIn(a2, 4), argIn(a1, as<Weapon>(self)->owner)}))
        return;
afterDecrementWeaponCount:
    killedKind = as<Weapon>(self)->kind;
L_1b95f8:
    {
        const bool taken = killedKind.full() != 0xcull;
        call.leave(v0, 0x18);
        if (taken)
            goto L_1b968c;
    }
    {
        const uint32_t owner4 = as<Weapon>(self)->owner;
        satelliteIndex = as<Vehicle>(owner4)->satelliteIndex;
        call.leave(a1, owner4);
    }
    {
        const bool taken = wide(satelliteIndex) != 0;
        call.leave(v0, satelliteIndex - 0x1);
        if (taken)
            goto L_1b9680;
    }
    if (call.callGuest(8, kDecrementWeaponCount, kAfterDecrementWeaponCount2, {argIn(a0, sdata->game), argIn(a2, 5)}))
        return;
afterDecrementWeaponCount2:
    {
        const uint32_t owner5 = as<Weapon>(self)->owner;
        const uint32_t ownerSoundAt = owner5 + 0x2820;
        call.leave(a0, ownerSoundAt);
    }
    if (call.callGuest(8, kTerminateSkillIncomingSound, kAfterTerminateSkillIncomingSound))
        return;
afterTerminateSkillIncomingSound:
    {
        const uint32_t vehicle = as<Weapon>(self)->owner;
        // type: vehicle Vehicle
        weaponReticle = as<Vehicle>(vehicle)->weaponReticle;
        const uint64_t animHandleAt = call.reg64(sp);
        call.leave(v0, weaponReticle);
        call.leave64(a0, animHandleAt);
    }
    if (wide(weaponReticle) == 0)
        goto L_1b9684;
    // type: v0 HierCsPool
    {
        const uint32_t epNode = as<HierCsPool>(call.reg(v0))->epNode;
        // type: epNode hierhead
        const uint32_t epNodeWord = as<hierhead>(epNode)->word;
        const uint32_t nodeId = epNodeWord >> 18;
        call.leave(v0, epNode);
        call.leave(a1, nodeId);
        call.leave(a2, 0);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle))
        return;
afterAnimationGetHandle:
    f[12] = 0;
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame, {argIn64(a0, call.reg64(sp))}))
        return;
afterAnimationSetToFrame:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t owner6 = as<Weapon>(self)->owner;
        const uint32_t weaponsAt2 = game2 + 0x190c20u;
        call.leave(v0, game2);
        call.leave(a0, weaponsAt2);
        call.leave(a1, owner6);
    }
    if (call.callGuest(8, kClearSatelliteReticle, kAfterClearSatelliteReticle))
        return;
afterClearSatelliteReticle:
    killedKind = as<Weapon>(self)->kind;
    goto L_1b9688;
L_1b9680:
    // type: a1 Vehicle
    as<Vehicle>(call.reg(a1))->satelliteIndex = call.reg(v0);
L_1b9684:
    killedKind = as<Weapon>(self)->kind;
L_1b9688:
    call.leave(v0, 0x18);
L_1b968c:
    {
        const bool taken = killedKind.full() != call.reg64(v0);
        call.leave(v0, 0x19);
        if (taken)
            goto L_1b96cc;
    }
    {
        const uint32_t owner7 = as<Weapon>(self)->owner;
        const uint32_t game3 = sdata->game;
        // type: owner7 Vehicle
        as<Vehicle>(owner7)->wreckingBallOut = 0;
        const uint64_t weapon3 = thisWeapon.full();
        const uint32_t weaponsAt3 = game3 + 0x190c20u;
        call.leave(v0, owner7);
        call.leave(v1, game3);
        call.leave(a0, weaponsAt3);
        call.leave64(a1, weapon3);
    }
    if (call.callGuest(8, kClearWreckingBallReticle, kAfterClearWreckingBallReticle))
        return;
afterClearWreckingBallReticle:
    if (call.callGuest(8, kDecrementWeaponCount, kAfterDecrementWeaponCount3, {argIn(a0, sdata->game), argIn(a2, 1), argIn(a1, as<Weapon>(self)->owner)}))
        return;
afterDecrementWeaponCount3:
    killedKind = as<Weapon>(self)->kind;
    call.leave(v0, 0x19);
L_1b96cc:
    {
        const bool taken = killedKind.full() != call.reg64(v0);
        call.leave(v0, 0x17);
        if (taken)
            goto L_1b96f8;
    }
    {
        const uint32_t owner8 = as<Weapon>(self)->owner;
        const uint32_t game4 = sdata->game;
        as<Vehicle>(owner8)->shadowOut = 0;
        as<Vehicle>(owner8)->shadowWeapon = 0;
        call.leave(v0, owner8);
        call.leave(a0, game4);
        call.leave(a1, owner8);
        call.leave(a2, 1);
    }
    if (call.callGuest(8, kDecrementWeaponCount, kAfterDecrementWeaponCount4))
        return;
afterDecrementWeaponCount4:
    killedKind = as<Weapon>(self)->kind;
    call.leave(v0, 0x17);
L_1b96f8:
    {
        const bool taken = killedKind.full() != call.reg64(v0);
        call.leave(v0, 0x15);
        if (!taken)
        {
            const uint32_t owner9 = as<Weapon>(self)->owner;
            as<Vehicle>(owner9)->specialTimer = 1u;
            const uint32_t kind2 = as<Weapon>(self)->kind;
            call.leave(v0, 0x15);
            call.leave(v1, owner9);
            killedKind = kind2;
        }
    }
    {
        const bool taken = killedKind.full() == call.reg64(v0);
        call.leave(v0, 0xb);
        if (!taken)
        {
            if (killedKind.full() != 0xbull)
            {
                call.leave(v0, as<Weapon>(self)->model);
                goto L_1b973c;
            }
        }
    }
    targetVehicle = as<Weapon>(self)->targetVehicle;
    call.leave(v0, targetVehicle);
    if (wide(targetVehicle) == 0)
    {
        call.leave(v0, as<Weapon>(self)->model);
    }
    else
    {
        as<Vehicle>(call.reg(v0))->lockedOn = 0;
        as<Vehicle>(call.reg(v0))->targeted = 0;
        killModel = as<Weapon>(self)->model;
    }
L_1b973c:
    if (killModel.full() != 0)
        // type: v0 HierCsPool
        as<HierCsPool>(killModel)->drawMe = 0;
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx, {argIn(a0, as<Weapon>(self)->trailFx)}))
        return;
afterParticleKillFx:
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx2, {argIn(a0, as<Weapon>(self)->trailFx2)}))
        return;
afterParticleKillFx2:
    {
        const uint32_t kind3 = as<Weapon>(self)->kind;
        as<Weapon>(self)->trailFx2 = 0xffffffffu;
        const uint32_t soundAt = self + 0x13c;
        as<Weapon>(self)->trailFx = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        call.leave(a0, soundAt);
        call.leave(a1, kind3);
    }
    if (call.callGuest(8, kTerminateProjectileSound, kAfterTerminateProjectileSound))
        return;
afterTerminateProjectileSound:
    light = as<Weapon>(self)->light;
    call.leave(a0, light);
    call.leave64(ra, as<WeaponKillWeaponFrame>(call.sp())->savedRa);
    if (wide(light) != 0)
    {
        if (call.callGuest(8, kPlightDestroy, kAfterPlightDestroy))
            return;
    afterPlightDestroy:
        as<Weapon>(self)->light = 0;
        call.leave64(ra, as<WeaponKillWeaponFrame>(call.sp())->savedRa);
    }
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
    uint32_t addWeaponEpNodeJumps;
    uint32_t idInRange;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, sp = 29
    };
    const RegVar epIdArg{call, a1}; // a1, role 0
    const RegVar epNode{call, a2}; // a2
    const RegVar weaponsRecord{call, a3}; // a3
    {
        const uint32_t idFrom4000 = epIdArg - 0xfa0;
        idInRange = wide(idFrom4000) < 0x3eull;
        const uint64_t weapons = call.reg64(a0);
        call.leave(v0, idInRange);
        call.leave(v1, idFrom4000);
        weaponsRecord.setFull(weapons);
    }
    if (wide(idInRange) == 0)
        return;
    {
        const uint32_t jumpOffset = call.reg(v1) << 2;
        const uint32_t jumpEntryAt = jumpOffset + 0x4f1c60u;
        addWeaponEpNodeJumps = element<&GameConst::addWeaponEpNodeJumps>(jumpEntryAt);
        call.leave(v0, 0x4f1c60u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, addWeaponEpNodeJumps);
    }
    {
        const uint32_t target = addWeaponEpNodeJumps;
        switch (target) { case 0x1ba314: goto at00; case 0x1ba31c: goto at08; case 0x1ba324: goto at0c; case 0x1ba32c: goto at2cAnd34; case 0x1ba338: goto at10; case 0x1ba340: goto at1c; case 0x1ba348: goto at18; case 0x1ba350: goto at30; case 0x1ba42c: goto at7c; case 0x1ba358: goto at38; case 0x1ba360: goto at3c; case 0x1ba368: goto appendList; case 0x1ba384: goto at48; case 0x1ba38c: goto at44; case 0x1ba394: goto at64; case 0x1ba39c: goto at4c; case 0x1ba3a4: goto shockWaveTable; case 0x1ba3c4: goto at60; case 0x1ba3d4: goto at40; case 0x1ba3dc: goto at24; case 0x1ba3e4: goto at70; case 0x1ba3ec: goto at74; case 0x1ba3f4: goto at78; case 0x1ba3fc: goto at68; case 0x1ba404: goto at58; case 0x1ba40c: goto at28; case 0x1ba414: goto at2fa0; case 0x1ba424: goto at50; case 0x1ba434: goto at54; case 0x1ba3cc: goto at80; case 0x1ba43c: goto at84; case 0x1ba444: goto at88; case 0x1ba508: goto done; case 0x1ba48c: goto at2fc8; case 0x1ba49c: goto at2fcc; case 0x1ba4ac: goto at2fd0; case 0x1ba4bc: goto at2fd4; case 0x1ba44c: goto at2fdc; case 0x1ba45c: goto at2fe0; case 0x1ba46c: goto at2fe4; case 0x1ba47c: goto at2fe8; case 0x1ba4cc: goto at300c; case 0x1ba4dc: goto at2fa4; case 0x1ba4fc: goto at3030; case 0x1ba4ec: goto at2fd8; default: break; }
        call.jumpGuest(target);
        return;
    }
at00:
    fieldAt<&TheGame::machineGunNode>(weaponsRecord) = epNode;
    return;
at08:
    fieldAt<&TheGame::fireMissileNode>(weaponsRecord + 0x8) = epNode;
    return;
at0c:
    fieldAt<&TheGame::homingMissileNode>(weaponsRecord + 0xc) = epNode;
    return;
at2cAnd34:
    fieldAt<&TheGame::zoomieNode>(weaponsRecord + 0x34) = epNode;
    fieldAt<&TheGame::reticleNode>(weaponsRecord + 0x2c) = epNode;
    return;
at10:
    fieldAt<&TheGame::gasCanNode>(weaponsRecord + 0x10) = epNode;
    return;
at1c:
    fieldAt<&TheGame::ricochetNode>(weaponsRecord + 0x1c) = epNode;
    return;
at18:
    fieldAt<&TheGame::powerMissileNode>(weaponsRecord + 0x18) = epNode;
    return;
at30:
    fieldAt<&TheGame::satelliteNode>(weaponsRecord + 0x30) = epNode;
    return;
at38:
    fieldAt<&TheGame::freezeMissileNode>(weaponsRecord + 0x38) = epNode;
    return;
at3c:
    fieldAt<&TheGame::mineNode>(weaponsRecord + 0x3c) = epNode;
    return;
appendList:
    {
        const uint32_t halNodeCount = fieldAt<&TheGame::halNodeCount>(weaponsRecord + 0x9c);
        const uint32_t nodeCountOffset = halNodeCount << 2;
        const uint32_t newNodeCount = halNodeCount + 1;
        const uint32_t nodeEntryAt = weaponsRecord + nodeCountOffset;
        fieldAt<&TheGame::halNodeCount>(weaponsRecord + 0x9c) = newNodeCount;
        fieldAt<&TheGame::halNode0>(nodeEntryAt + 0x8c) = epNode;
        call.leave(v0, newNodeCount);
        call.leave(v1, nodeEntryAt);
    }
    return;
at48:
    fieldAt<&TheGame::spikeNode>(weaponsRecord + 0x48) = epNode;
    return;
at44:
    fieldAt<&TheGame::sawBladeNode>(weaponsRecord + 0x44) = epNode;
    return;
at64:
    fieldAt<&TheGame::shadowNode>(weaponsRecord + 0x64) = epNode;
    return;
at4c:
    fieldAt<&TheGame::tracerNode>(weaponsRecord + 0x4c) = epNode;
    return;
shockWaveTable:
    {
        const uint32_t nodeWord = as<hierhead>(epNode)->word;
        // axleShockWaveScale;
        const uint32_t wordShifted = nodeWord >> 5;
        const uint64_t scaleOffset = wide(wordShifted) & 0x1ffcull;
        const uint32_t scaleEntryAt = static_cast<uint32_t>(scaleOffset) + sym::axleShockWaveScale.address;
        fieldAt<&TheGame::reticleShapeNode>(scaleEntryAt) = epNode;
        call.leave(v0, scaleEntryAt);
        call.leave(v1, sym::axleShockWaveScale.address);
    }
    return;
at60:
    fieldAt<&TheGame::towHookNode>(weaponsRecord + 0x60) = epNode;
    return;
at80:
    fieldAt<&TheGame::wreckingBallNode>(weaponsRecord + 0x80) = epNode;
    return;
at40:
    fieldAt<&TheGame::mineDoubledNode>(weaponsRecord + 0x40) = epNode;
    return;
at24:
    fieldAt<&TheGame::machineGunAmmoNode>(weaponsRecord + 0x24) = epNode;
    return;
at70:
    fieldAt<&TheGame::rockSmallNode>(weaponsRecord + 0x70) = epNode;
    return;
at74:
    fieldAt<&TheGame::rockMediumNode>(weaponsRecord + 0x74) = epNode;
    return;
at78:
    fieldAt<&TheGame::rockLargeNode>(weaponsRecord + 0x78) = epNode;
    return;
at68:
    fieldAt<&TheGame::scytheNode>(weaponsRecord + 0x68) = epNode;
    return;
at58:
    fieldAt<&TheGame::kind16Node>(weaponsRecord + 0x58) = epNode;
    return;
at28:
    fieldAt<&TheGame::kind10Node>(weaponsRecord + 0x28) = epNode;
    return;
at2fa0:
    {
        const uint32_t halDebrisBase = weaponsRecord + 0x8000u;
        fieldAt<&TheGame::halDebrisNode>(halDebrisBase + 0x2fa0) = epNode;
        call.leave(v0, halDebrisBase);
    }
    return;
at50:
    fieldAt<&TheGame::copSuvMissileNode>(weaponsRecord + 0x50) = epNode;
    return;
at7c:
    fieldAt<&TheGame::fireBallNode>(weaponsRecord + 0x7c) = epNode;
    return;
at54:
    // type: a3 Weapons
    as<Weapons>(weaponsRecord)->spectreNode = epNode;
    return;
at84:
    // type: a3 Weapons
    as<Weapons>(weaponsRecord)->rotorBladeNode = epNode;
    return;
at88:
    fieldAt<&TheGame::bossRicochetNode>(weaponsRecord + 0x88) = epNode;
    return;
at2fdc:
    {
        const uint32_t reticleSlot0Base = weaponsRecord + 0x8000u;
        element<&TheGame::reticleSlotNode>(reticleSlot0Base + 0x2fdc) = epNode;
        call.leave(v0, reticleSlot0Base);
    }
    return;
at2fe0:
    {
        const uint32_t reticleSlot1Base = weaponsRecord + 0x8000u;
        element<&TheGame::reticleSlotNode>(reticleSlot1Base + 0x2fe0) = epNode;
        call.leave(v0, reticleSlot1Base);
    }
    return;
at2fe4:
    {
        const uint32_t reticleSlot2Base = weaponsRecord + 0x8000u;
        element<&TheGame::reticleSlotNode>(reticleSlot2Base + 0x2fe4) = epNode;
        call.leave(v0, reticleSlot2Base);
    }
    return;
at2fe8:
    {
        const uint32_t reticleSlot3Base = weaponsRecord + 0x8000u;
        element<&TheGame::reticleSlotNode>(reticleSlot3Base + 0x2fe8) = epNode;
        call.leave(v0, reticleSlot3Base);
    }
    return;
at2fc8:
    {
        const uint32_t specialAim0Base = weaponsRecord + 0x8000u;
        element<&TheGame::specialAimNode>(specialAim0Base + 0x2fc8) = epNode;
        call.leave(v0, specialAim0Base);
    }
    return;
at2fcc:
    {
        const uint32_t specialAim1Base = weaponsRecord + 0x8000u;
        element<&TheGame::specialAimNode>(specialAim1Base + 0x2fcc) = epNode;
        call.leave(v0, specialAim1Base);
    }
    return;
at2fd0:
    {
        const uint32_t specialAim2Base = weaponsRecord + 0x8000u;
        element<&TheGame::specialAimNode>(specialAim2Base + 0x2fd0) = epNode;
        call.leave(v0, specialAim2Base);
    }
    return;
at2fd4:
    {
        const uint32_t specialAim3Base = weaponsRecord + 0x8000u;
        element<&TheGame::specialAimNode>(specialAim3Base + 0x2fd4) = epNode;
        call.leave(v0, specialAim3Base);
    }
    return;
at300c:
    {
        const uint32_t reticleShape3Base = weaponsRecord + 0x8000u;
        fieldAt<&TheGame::reticleShape3Node>(reticleShape3Base + 0x300c) = epNode;
        call.leave(v0, reticleShape3Base);
    }
    return;
at2fa4:
    {
        const uint32_t reticleShapeBase = weaponsRecord + 0x8000u;
        fieldAt<&TheGame::reticleShapeNode>(reticleShapeBase + 0x2fa4) = epNode;
        call.leave(v0, reticleShapeBase);
    }
    return;
at2fd8:
    {
        const uint32_t specialMarkerBase = weaponsRecord + 0x8000u;
        fieldAt<&TheGame::specialMarkerNode>(specialMarkerBase + 0x2fd8) = epNode;
        call.leave(v0, specialMarkerBase);
    }
    return;
at3030:
    {
        const uint32_t spectreLockOnBase = weaponsRecord + 0x8000u;
        fieldAt<&TheGame::spectreLockOnNode>(spectreLockOnBase + 0x3030) = epNode;
        call.leave(v0, spectreLockOnBase);
    }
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
    uint32_t fieldsZF;
    uint32_t velocityZ2;
    uint32_t stepZ;
    uint32_t c5000;
    uint32_t positionX;
    uint32_t model4;
    uint32_t model5;
    uint32_t shadowSlot2;
    uint32_t game2;
    uint32_t life;
    uint32_t owner;
    uint32_t kindState;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kTimerGetFieldsLastFrame = 0x1f6a50, kSpeedEased = 0x1b2ca4, kFieldsX = 0x1b2cbc, kFieldsY = 0x1b2cd8, kFieldsZ = 0x1b2cf4, kTurned = 0x1b2d1c, kMoved = 0x1b2d30, kStopped = 0x1b2d58, kModelEased = 0x1b2d70, kA0Eased = 0x1b2d8c, kA4Eased = 0x1b2da4, kGround = 0x1b2dd0, kMessaged = 0x1b2e94
    };
    const RegVar lastFrameFields{call, v0}; // v0, role 3,4,5
    const RegVar canAge{call, v0}; // v0, role 20
    const RegVar youngCan{call, v0}; // v0, role 21
    const RegVar gameBase{call, v0}; // v0, role 25
    const RegVar canModel{call, a0}; // a0, role 16
    const RegVar isDropped{call, a1}; // a1, role 13
    const RegVar thisWeapon{call, s0}; // s0, role 1
    const RegVar weaponsBase{call, s1}; // s1, role 1
    uint32_t weaponsAtSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t weaponSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedSpeed = f[0]; // f0, role 2
    uint32_t &easedRoll = f[0]; // f0, role 13
    uint32_t &easedSpinPitch = f[0]; // f0, role 14
    uint32_t &easedSpinRoll = f[0]; // f0, role 15
    uint32_t &hatHeight = f[0]; // f0, role 16
    uint32_t &defaultGround = f[0]; // f0, role 20
    uint32_t &canZ = f[1]; // f1, role 22
    uint32_t &easeMinStep = f[15]; // f15
    uint32_t &zero = f[20]; // f20
    uint32_t &angleMinStep = f[21]; // f21
    uint32_t &angleRate = f[22]; // f22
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
    {
        const uint32_t game = sdata->game;
        const uint64_t weapon = call.reg64(a0);
        as<WeaponUpdateGasCanTransFrame>(call.sp())->savedF22 = f[22];
        as<WeaponUpdateGasCanTransFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateGasCanTransFrame>(call.sp())->savedF20 = f[20];
        kindState = as<Weapon>(static_cast<uint32_t>(weapon))->kindState;
        const uint32_t weaponsAt = game + 0x190c20u;
        call.leave(v0, game);
        call.leave64(v1, 0x190c20ull);
        call.leave(a0, kindState);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
        weaponsBase = weaponsAt;
        weaponsAtSaved = weaponsBase;
    }
    if (wide(kindState) == 0)
    {
        {
            const uint32_t mph = as<Weapon>(weaponSaved)->mph;
            const uint32_t mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
            const uint32_t velocityY = as<Weapon>(weaponSaved)->velocityY;
            const uint32_t targetSpeed = bozo::fmul(ctx, mph, mphToFrameSpeed);
            bozo::fcompare(ctx, bozo::ps2f::lt(targetSpeed, velocityY));
            const uint32_t c0_0001 = 0x38d1b717u; // 0.0001f
            f[0] = mphToFrameSpeed;
            f[1] = mph;
            f[12] = velocityY;
            f[13] = targetSpeed;
            f[14] = c0_0001;
        }
        if (!bozo::fcond(ctx))
        {
            f[14] = as<Weapon>(weaponSaved)->transFactor;
        }
        easeMinStep = 0x38d1b717u; // 0.0001f
         if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
    speedEased:
        {
            as<Weapon>(weaponSaved)->velocityY = easedSpeed;
            const uint32_t velocityZ = as<Weapon>(weaponSaved)->velocityZ;
            const uint32_t c0_01 = 0x3c23d70au; // 0.01f
            const uint32_t newVelocityZ = bozo::fsub(ctx, velocityZ, c0_01);
            as<Weapon>(weaponSaved)->velocityZ = newVelocityZ;
            f[0] = newVelocityZ;
            f[1] = c0_01;
        }
        if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
    fieldsX:
        {
            const uint32_t fieldsXInt = lastFrameFields;
            const uint32_t fieldsXF = bozo::ps2f::fromInt(fieldsXInt);
            const uint32_t velocityX = as<Weapon>(weaponSaved)->velocityX;
            const uint32_t scaledStepX = bozo::fmul(ctx, velocityX, fieldsXF);
            as<WeaponUpdateGasCanTransFrame>(call.sp())->stepX = scaledStepX;
            f[0] = scaledStepX;
            f[1] = fieldsXF;
        }
        if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
    fieldsY:
        {
            const uint32_t fieldsYInt = lastFrameFields;
            const uint32_t fieldsYF = bozo::ps2f::fromInt(fieldsYInt);
            const uint32_t velocityY2 = as<Weapon>(weaponSaved)->velocityY;
            const uint32_t scaledStepY = bozo::fmul(ctx, velocityY2, fieldsYF);
            as<WeaponUpdateGasCanTransFrame>(call.sp())->stepY = scaledStepY;
            f[0] = scaledStepY;
            f[1] = fieldsYF;
        }
        if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
    fieldsZ:
        f[1] = lastFrameFields;
        fieldsZF = bozo::ps2f::fromInt(f[1]);
        f[1] = fieldsZF;
        velocityZ2 = as<Weapon>(weaponSaved)->velocityZ;
        call.leave(a0, weaponSaved + 0xd0);
        call.move(a1, sp);
        call.move(a2, sp);
        stepZ = bozo::fmul(ctx, velocityZ2, fieldsZF);
        f[0] = stepZ;
        as<WeaponUpdateGasCanTransFrame>(call.sp())->stepZ = stepZ;
        if (call.callGuest(8, kTransformVector, kTurned)) return;
    turned:
        {
            const uint32_t model = as<Weapon>(weaponSaved)->model;
            const uint64_t rhs = call.reg64(sp);
            const uint32_t modelPlus16 = model + 0x10;
            if (call.callGuest(8, kMathfAddVector, kMoved, {argIn(a0, modelPlus16), argIn(a1, modelPlus16), argIn64(a2, rhs)})) return;
        }
    moved:
        call.leave(a1, as<Weapon>(weaponSaved)->dropped);
    }
    else
    {
        zero = 0;
        call.leave(a0, weaponSaved + 0x90);
        angleMinStep = 0x38d1b717u; // 0.0001f
        f[12] = 0u;
        f[13] = 0u;
        angleRate = 0x3d23d70au; // 0.04f
        f[14] = 0u;
        if (call.callGuest(8, kMathfSetFVector, kStopped)) return;
    stopped:
        model4 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model4);
        f[13] = zero;
        f[14] = angleRate;
        easeMinStep = angleMinStep;
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(model4)->roll;
        if (call.callGuest(8, kSmoothEasyInAngle, kModelEased)) return;
    modelEased:
        model5 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model5);
        f[13] = zero;
        f[14] = 0x3d4ccccdu; // 0.05f
        easeMinStep = angleMinStep;
        // type: v0 HierCsPool
        as<HierCsPool>(model5)->roll = easedRoll;
        f[12] = as<Weapon>(weaponSaved)->spinPitch;
        if (call.callGuest(8, kSmoothEasyInAngle, kA0Eased)) return;
    a0Eased:
        f[12] = as<Weapon>(weaponSaved)->spinRoll;
        f[13] = zero;
        as<Weapon>(weaponSaved)->spinPitch = easedSpinPitch;
        f[14] = angleRate;
        easeMinStep = angleMinStep;
        if (call.callGuest(8, kSmoothEasyInAngle, kA4Eased)) return;
    a4Eased:
        as<Weapon>(weaponSaved)->spinRoll = easedSpinRoll;
        isDropped = as<Weapon>(weaponSaved)->dropped;
    }
    if (isDropped.full() != 0)
    {
        call.leave(v0, as<Weapon>(weaponSaved)->age);
    }
    else
    {
        shadowSlot2 = as<Weapon>(weaponSaved)->shadowSlot;
        call.leave(v0, shadowSlot2);
        call.leave(a2, 0);
        if (static_cast<int64_t>(wide(shadowSlot2)) >= 0)
        {
            {
                const uint32_t model2 = as<Weapon>(weaponSaved)->model;
                const uint32_t point = model2 + 0x10;
                if (call.callGuest(8, kHdHatTest, kGround, {argIn(a0, point), argIn(a1, 0)})) return;
            }
        ground:
            c5000 = 0x459c4000u; // 5000.0f
            f[1] = c5000;
            f[3] = hatHeight;
            bozo::fcompare(ctx, bozo::ps2f::lt(c5000, f[3]));
            game2 = sdata->game;
            call.leave(v0, game2);
            if (bozo::fcond(ctx))
            {
                {
                    const uint32_t model3 = as<Weapon>(weaponSaved)->model;
                    const uint32_t gameHigh = game2 + 0x1b0000u;
                    {
                        const uint32_t defaultGroundHeight = fieldAt<&TheGame::defaultGroundHeight>(gameHigh + 0x3d78);
                         // type: model3 HierCsPool
                        const uint32_t positionZ = as<HierCsPool>(model3)->positionZ;
                        const uint32_t heightAboveFloor = bozo::fsub(ctx, positionZ, defaultGroundHeight);
                        f[0] = positionZ;
                        f[1] = defaultGroundHeight;
                        f[3] = heightAboveFloor;
                    }
                    call.leave(v0, gameHigh);
                    call.leave(v1, 0x1b0000);
                    call.leave(a0, model3);
                }
            }
            else
            {
                canModel = as<Weapon>(weaponSaved)->model;
            }
            {
                const uint32_t shadowSlot = as<Weapon>(weaponSaved)->shadowSlot;
                const uint32_t gasCanReticlesAt = weaponsAtSaved + 0xafa8u;
                // type: reticleEntryAt Weapons 0xafa8
                // type: a0 HierCsPool
                positionX = as<HierCsPool>(canModel)->positionX;
                const uint32_t slotOffset = shadowSlot << 2;
                f[2] = 0x3f800000u;
                const uint32_t reticleEntryAt = gasCanReticlesAt + slotOffset;
                const uint32_t dropped = as<Weapon>(weaponSaved)->dropped;
                const uint32_t hierCsPool = element<&Weapons::gasCanReticles>(reticleEntryAt);
                {
                     // type: hierCsPool HierCsPool
                    as<HierCsPool>(hierCsPool)->positionX = positionX;
                    const uint32_t positionY = as<HierCsPool>(canModel)->positionY;
                    as<HierCsPool>(hierCsPool)->positionY = positionY;
                    const uint32_t positionZ2 = as<HierCsPool>(canModel)->positionZ;
                    const uint32_t groundZ = bozo::fsub(ctx, positionZ2, f[3]);
                    const uint32_t shadowZ = bozo::fadd(ctx, groundZ, 0x3f800000u);
                    as<HierCsPool>(hierCsPool)->positionZ = shadowZ;
                    f[0] = shadowZ;
                    f[1] = positionY;
                }
                call.leave(at, 0x3f800000);
                call.leave(v1, hierCsPool);
                call.leave(a1, dropped);
            }
        }
        call.leave(v0, sdata->game);
        if (call.reg64(a1) == 0)
            goto floor;
        canAge = as<Weapon>(weaponSaved)->age;
    }
    youngCan = static_cast<int64_t>(canAge.full()) < 301;
    {
        const bool c = youngCan.full() != 0;
        call.leave(v0, sdata->game);
        if (c)
            goto floor;
    }
    {
        owner = as<Weapon>(weaponSaved)->owner;
        const uint32_t gAS_CAN_CHARGEUP_DAMAGE = sdata->GAS_CAN_CHARGEUP_DAMAGE;
        // type: owner Vehicle
        state = as<Vehicle>(owner)->state;
        as<Weapon>(weaponSaved)->damage = gAS_CAN_CHARGEUP_DAMAGE;
        call.leave(v0, 1);
        call.leave(v1, gAS_CAN_CHARGEUP_DAMAGE);
        call.leave(a0, state);
        call.leave(a1, owner);
    }
    if (wide(state) == 1ull)
    {
        if (call.callGuest(8, kAddMessage, kMessaged, {argIn(a3, as<Vehicle>(owner)->viewIndex), argIn(a2, 1), argIn(a0, sdata->game), argIn(a1, 0x36), argIn(t0, 0)})) return;
    }
messaged:
    gameBase = sdata->game;
floor:
    {
        const uint32_t hierCsPool2 = as<Weapon>(weaponSaved)->model;
        const uint32_t gameHighAgain = gameBase + 0x1b0000u;
        // type: hierCsPool2 HierCsPool
        canZ = as<HierCsPool>(hierCsPool2)->positionZ;
        defaultGround = fieldAt<&TheGame::defaultGroundHeight>(gameHighAgain + 0x3d78);
        call.leave(v0, gameHighAgain);
        call.leave(v1, 0x1b0000);
        call.leave(a0, hierCsPool2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(canZ, defaultGround));
    call.leave64(ra, as<WeaponUpdateGasCanTransFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
    {
        life = as<Weapon>(weaponSaved)->life;
        call.leave(v0, life);
        as<Weapon>(weaponSaved)->age = life;
    }
    call.leave64(s1, as<WeaponUpdateGasCanTransFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponUpdateGasCanTransFrame>(call.sp())->savedS0);
    f[22] = as<WeaponUpdateGasCanTransFrame>(call.sp())->savedF22;
    f[21] = as<WeaponUpdateGasCanTransFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateGasCanTransFrame>(call.sp())->savedF20;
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
    uint32_t offsetX;
    uint32_t offsetY;
    uint32_t c0_1;
    uint32_t absXPlusTenth;
    uint32_t offsetZ;
    uint32_t age;
    uint32_t c10;
    uint32_t skillSatTargetZ;
    uint64_t hit;
    uint32_t kindState;
    uint32_t hitHandle2;
    uint32_t game3;
    uint32_t state;
    uint32_t hierCsPool;
    uint64_t frozen;
    uint32_t ageBelow55;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kPlayUniversalYouDidGoodSound = 0x1867c0, kCheckIgnoreHit = 0x1b6fe0, kDetonateWeapon = 0x1b9b68, kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kTested = 0x1b598c, kFiltered = 0x1b5998, kHitInfo = 0x1b5a08, kOffset = 0x1b5a30, kDispatched = 0x1b5a6c, kIsVehicle = 0x1b5a7c, kMessaged = 0x1b5b10, kCheered = 0x1b5b3c, kDetonated = 0x1b5b5c, kDetonatedLow = 0x1b5ba4
    };
    const RegVar youngSat{call, v0}; // v0, role 6
    const RegVar satDamage{call, v0}; // v0, role 9
    const RegVar stillYoung{call, v0}; // v0, role 10
    const RegVar takeHitAt{call, v0}; // v0, role 11
    const RegVar isVehicleHit{call, v0}; // v0, role 15
    const RegVar carIndex{call, v0}; // v0, role 16
    const RegVar carOffset{call, v0}; // v0, role 17
    const RegVar ownerState{call, v0}; // v0, role 19
    const RegVar satAge{call, a0}; // a0, role 4
    const RegVar cheerPlayer{call, a0}; // a0, role 15
    const RegVar playerSoundsOff{call, a0}; // a0, role 16
    const RegVar ownerCar{call, a1}; // a1, role 15
    const RegVar hitRecord{call, s0}; // s0, role 1
    const RegVar bullsEyeDamage{call, s0}; // s0, role 2,3
    const RegVar thisWeapon{call, s1}; // s1, role 1
    uint32_t weaponSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absOffsetX = f[0]; // f0, role 5
    uint32_t &absOffsetY = f[1]; // f1, role 5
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
    {
        const uint32_t game = sdata->game;
        const uint32_t weaponsAt = game + 0x190c20u;
        const uint64_t weapon = call.reg64(a0);
        const uint32_t hitResultAt = call.sp() + offsetof(WeaponSatelliteHDFrame, hitResult);
        const uint32_t prev = static_cast<uint32_t>(weapon) + 0x80;
        const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
        const uint32_t ownerId = as<Weapon>(static_cast<uint32_t>(weapon))->ownerId;
        const uint32_t modelPlus16 = model + 0x10;
        call.leave64(v0, 0x190c20ull);
        call.leave(v1, game);
        call.leave(a0, modelPlus16);
        call.leave(a1, prev);
        call.leave(a2, hitResultAt);
        call.leave(a3, ownerId);
        hitRecord = hitResultAt;
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
        call.leave(s3, prev);
        call.leave(s5, weaponsAt);
    }
    if (call.callGuest(8, kHdPntSphereTest, kTested)) return;
tested:
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered, {argIn64(a1, hitRecord.full()), argIn64(a0, thisWeapon.full())})) return;
filtered:
    hit = static_cast<uint64_t>(static_cast<int8_t>(as<WeaponSatelliteHDFrame>(call.sp())->hit));
    call.leave64(v0, hit);
    call.leave64(ra, as<WeaponSatelliteHDFrame>(call.sp())->savedRa);
    if (hit == 0)
        goto done;
    {
        age = as<Weapon>(weaponSaved)->age;
        ageBelow55 = static_cast<int64_t>(wide(age)) < 55;
        satAge = age;
    }
    {
        const bool c = wide(ageBelow55) != 0;
        call.leave(v0, sdata->SAT_GREEN_DAMAGE);
        if (!c)
        {
            youngSat = static_cast<int64_t>(wide(age)) < 110;
            {
                const bool c = youngSat.full() != 0;
                call.leave(v0, sdata->SAT_YELLOW_DAMAGE);
                if (c)
                    goto setDamage;
            }
            kindState = as<Weapon>(weaponSaved)->kindState;
            call.leave(v1, kindState);
            {
                const bool c = wide(kindState) != 3ull;
                call.leave(v0, sdata->SAT_RED_NO_TAP_DAMAGE);
                if (!c)
                {
                    satDamage = sdata->SAT_RED_DAMAGE;
                }
            }
        }
    }
setDamage:
    as<Weapon>(weaponSaved)->damage = satDamage;
    hitHandle2 = as<WeaponSatelliteHDFrame>(call.sp())->hitHandle;
    {
        const bool c = wide(hitHandle2) == 0;
        stillYoung = static_cast<int64_t>(satAge.full()) < 110;
        if (c)
            goto noInteractive;
    }
    bullsEyeDamage = sdata->SAT_BULLS_EYE_DAMAGE;
    if (stillYoung.full() != 0)
    {
        call.leave(s2, 1);
    }
    else
    {
        bullsEyeDamage = sdata->SAT_RED_BULLS_EYE_DAMAGE;
        call.leave(s2, 3);
    }
    call.leave(a0, sdata->game);
    call.leave(s4, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    {
        const uint32_t kind = as<Weapon>(weaponSaved)->kind;
        const uint64_t rhs = call.reg64(s3);
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        // type: v0 TakeHitDat
        as<TakeHitDat>(takeHitAt)->weaponKind = kind;
        const uint32_t point = model2 + 0x10;
        as<TakeHitDat>(takeHitAt)->special = call.reg(s4);
        as<TakeHitDat>(takeHitAt)->point = point;
        const uint64_t travelAt = call.reg64(sp);
        call.leave(v1, point);
        if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, travelAt), argIn(a1, point), argIn64(a2, rhs)})) return;
    }
offset:
    {
        offsetX = as<WeaponSatelliteHDFrame>(call.sp())->offsetX;
        const uint64_t damage = bullsEyeDamage.full();
        offsetY = as<WeaponSatelliteHDFrame>(call.sp())->offsetY;
        const uint64_t position = call.reg64(sp);
        absOffsetX = offsetX & 0x7FFFFFFFu;
        c0_1 = 0x3dcccccdu; // 0.1f
        f[2] = c0_1;
        absOffsetY = offsetY & 0x7FFFFFFFu;
        const uint32_t owner = as<Weapon>(weaponSaved)->owner;
        const uint32_t interactives = sdata->interactives;
        absXPlusTenth = bozo::fadd(ctx, absOffsetX, c0_1);
        // type: owner Vehicle
        const uint32_t ownerId2 = as<Vehicle>(owner)->ownerId;
        const uint32_t hitHandle = as<WeaponSatelliteHDFrame>(call.sp())->hitHandle;
        offsetZ = bozo::fadd(ctx, absXPlusTenth, absOffsetY);
        f[0] = offsetZ;
        as<WeaponSatelliteHDFrame>(call.sp())->offsetZ = offsetZ;
        call.leave(v0, owner);
        if (call.callGuest(8, kDispatchHit, kDispatched, {argIn(a0, interactives), argIn64(a1, position), argIn64(a2, damage), argIn(a3, ownerId2), argIn(t0, hitHandle)})) return;
    }
dispatched:
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(WeaponSatelliteHDFrame, vehicleIndex)), argIn(a1, as<WeaponSatelliteHDFrame>(call.sp())->hitHandle)})) return;
isVehicle:
    {
        const bool c = isVehicleHit.full() == 0;
        carIndex = as<WeaponSatelliteHDFrame>(call.sp())->vehicleIndex;
        if (c)
            goto cheered;
    }
    call.leave(v1, 0x2d00);
    game3 = sdata->game;
    call.leave(a2, game3);
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, 0x2d00u));
    {
        const uint32_t vehicle = game3 + carOffset;
        // type: vehicle Vehicle
        frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->frozen));
        const uint32_t owner2 = as<Weapon>(weaponSaved)->owner;
        call.leave(v0, vehicle);
        call.leave64(v1, frozen);
        call.leave(a1, owner2);
    }
    if (frozen != 0)
        goto ownerHeight;
    // type: a1 Vehicle
    state = as<Vehicle>(call.reg(a1))->state;
    ownerState = state;
    if (wide(state) != call.reg64(s4))
    {
        f[0] = as<Vehicle>(call.reg(a1))->skillSatTargetZ;
        goto detonate;
    }
    {
        const bool c = call.reg64(s2) != ownerState.full();
        call.leave(v0, 2);
        if (!c)
        {
            call.leave(a3, as<Vehicle>(call.reg(a1))->viewIndex);
            call.move(a0, a2);
            call.leave(a1, 0x32);
            call.leave(a2, 3);
            call.leave(t0, 0);
            goto message;
        }
    }
    {
        const bool c = call.reg64(s2) != call.reg64(v0);
        call.leave(v0, 3);
        if (!c)
        {
            // type: a1 Vehicle
            call.leave(a3, as<Vehicle>(call.reg(a1))->viewIndex);
            call.move(a0, a2);
            call.leave(a1, 0x33);
            call.leave(a2, 2);
            call.leave(t0, 0);
            goto message;
        }
    }
    if (call.reg64(s2) != call.reg64(v0))
    {
        // type: a1 Vehicle
        call.leave(a0, as<Vehicle>(call.reg(a1))->playerIndex);
        goto cheer;
    }
    call.leave(a3, as<Vehicle>(call.reg(a1))->viewIndex);
    call.move(a0, a2);
    call.leave(a1, 0x34);
    call.leave(a2, 1);
    call.leave(t0, 0);
message:
     if (call.callGuest(8, kAddMessage, kMessaged)) return;
messaged:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t vehicle2 = as<Weapon>(weaponSaved)->owner;
        // type: vehicle2 Vehicle
        const uint32_t playerIndex = as<Vehicle>(vehicle2)->playerIndex;
        cheerPlayer = playerIndex;
        call.leave(a1, vehicle2);
        call.leave(a2, game2);
    }
cheer:
    call.leave(v1, 0xa00);
    call.leave(v0, 0x1a0000);
    playerSoundsOff.setFull(bozo::mult(ctx->hi, ctx->lo, cheerPlayer, 0xa00u));
    {
        const uint32_t playerSoundsAt = playerSoundsOff + 0x1abe50u;
        const uint32_t slotSoundsAt = call.reg(a2) + playerSoundsAt;
        const uint32_t goodSoundAt = slotSoundsAt + 0x7e4;
        call.leave64(v0, 0x1abe50ull);
        if (call.callGuest(8, kPlayUniversalYouDidGoodSound, kCheered, {argIn(a0, goodSoundAt)})) return;
    }
cheered:
    ownerCar = as<Weapon>(weaponSaved)->owner;
ownerHeight:
    // type: a1 Vehicle
    f[0] = as<Vehicle>(ownerCar)->skillSatTargetZ;
detonate:
    {
        const uint64_t weaponsSaved = call.reg64(s5);
        const uint32_t model3 = as<Weapon>(weaponSaved)->model;
        const uint64_t weapon2 = thisWeapon.full();
        f[12] = sdata->SAT_RANGE;
        // type: model3 HierCsPool
        as<HierCsPool>(model3)->positionZ = f[0];
        call.leave(v0, model3);
        if (call.callGuest(8, kDetonateWeapon, kDetonated, {argIn64(a0, weaponsSaved), argIn64(a1, weapon2)})) return;
    }
detonated:
    call.leave64(ra, as<WeaponSatelliteHDFrame>(call.sp())->savedRa);
    goto done;
noInteractive:
    {
        hierCsPool = as<Weapon>(weaponSaved)->model;
        const uint32_t owner3 = as<Weapon>(weaponSaved)->owner;
        {
             // type: hierCsPool HierCsPool
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
             // type: owner3 Vehicle
            skillSatTargetZ = as<Vehicle>(owner3)->skillSatTargetZ;
            c10 = 0x41200000u;
            const uint32_t heightAboveTarget = bozo::fsub(ctx, positionZ, skillSatTargetZ);
            f[0] = heightAboveTarget;
            f[1] = c10;
            f[2] = skillSatTargetZ;
        }
        call.leave(at, 0x41200000);
        call.leave(v0, owner3);
        call.leave(v1, hierCsPool);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], c10));
    f[12] = sdata->SAT_RANGE;
    if (bozo::fcond(ctx))
    {
        call.move(a0, s5);
        as<HierCsPool>(hierCsPool)->positionZ = skillSatTargetZ;
        if (call.callGuest(8, kDetonateWeapon, kDetonatedLow, {argIn64(a1, thisWeapon.full())})) return;
    }
detonatedLow:
    call.leave64(ra, as<WeaponSatelliteHDFrame>(call.sp())->savedRa);
done:
    call.leave64(s5, as<WeaponSatelliteHDFrame>(call.sp())->savedS5);
    call.leave64(s4, as<WeaponSatelliteHDFrame>(call.sp())->savedS4);
    call.leave64(s3, as<WeaponSatelliteHDFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponSatelliteHDFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponSatelliteHDFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponSatelliteHDFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1b5938, 0x1b598cu, 0x1b5998u, 0x1b5a08u, 0x1b5a30u, 0x1b5a6cu, 0x1b5a7cu, 0x1b5b10u, 0x1b5b3cu, 0x1b5b5cu, 0x1b5ba4u);
TMB_WAITS(0x1b5938);

// void Weapons::CreateWeapon(int weaponKind, Vehicle *owner, Vehicle *target, _fvector *targetPoint): kind under 0x24
// takes the first free of the 100 weapons (0x1c0 apart from +0xa0, free when +0 is 0): +0 = 1, the owner +0x110, the
// target +0x114 or the point +0x118, the kind +0x14, +0x18 the owner's count for the kind (+0x2238[kind]), +0x30 15,
// +0x44 the owner's +0x20b0, +0x34 its +0x2804, the rest of the header 0; the position +0x120 and the model's
// (+0x130) +0x10 and the weapon's +0x80 copy the owner's +0x2810 / +0x2760; the model's angles +0x60 the owner
// model's (+0x2018) (turned round, -x and z + pi, when the owner's +0x2144 is set), its matrix (mathfRotMatrixRPH)
// and +0xc = 1; +0x90, +0xa0, +0xb0 cleared, +0x134/+0x138 -1. Then InitWeapon, +0x4c -1, +0xc 0 when +0x60 is 0; on
// the ground (owner +0x58a 0) and moving (+0x2c4 > 0) a weapon without target adds the owner's speed to +0x94;
// ActivateWeaponSound( +0x13c, owner, model position, kind, +0x13c). s0 the weapon, s1 the owner, s3 the index, s4
// the kind, s2 owner +0x2760.
TMB_ROUTINE(0x1b72f0, "CreateWeapon__7WeaponsiP7VehicleT2P8_fvector", calls, none)
{
    uint32_t pitch;
    uint32_t piRadians;
    uint32_t homingFactor;
    uint32_t speed;
    uint32_t launcherFireBackward;
    uint32_t padDriveByte2;
    uint32_t dropped;
    uint32_t weapon;
    uint32_t inUse;
    uint32_t weaponKindBelow36;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kActivateWeaponSound = 0x17d0b8, kInitWeapon = 0x1b77d0, kBoundFAngle = 0x1bffc8, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kPositioned = 0x1b73fc, kModelPlaced = 0x1b740c, kStartKept = 0x1b7418, kTurnedRound = 0x1b7458, kAngles = 0x1b7470, kMatrix = 0x1b7480, kCleared90 = 0x1b749c, kClearedA0 = 0x1b74b0, kClearedB0 = 0x1b74c4, kInitialised = 0x1b74f0, kSounded = 0x1b7564, kSlot = 0x1b7350
    };
    const RegVar enabled{call, s5}; // s5, role 1
    const RegVar moreSlots{call, v0}; // v0, role 18
    const RegVar weaponsArg{call, a0}; // a0, role 0
    const RegVar newModel{call, a0}; // a0, role 6,8
    const RegVar slotByteOff{call, a1}; // a1, role 1
    const RegVar soundModel{call, a2}; // a2, role 15
    const RegVar targetArg{call, a3}; // a3, role 0
    const RegVar pointArg{call, t0}; // t0, role 0
    const RegVar ownerVehicle{call, s1}; // s1, role 1
    const RegVar startPoint{call, s2}; // s2, role 1
    const RegVar kindArg{call, s4}; // s4, role 1
    const RegVar newWeapon{call, s0}; // s0
    const RegVar slotIndex{call, s3}; // s3
    uint32_t createdWeapon = newWeapon; // what s0 holds (a resume re-enters here)
    uint32_t noFx = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t index = slotIndex; // what s3 holds (a resume re-enters here)
    uint32_t kind = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &setX = f[12]; // f12
    uint32_t &setY = f[13]; // f13
    uint32_t &setZ = f[14]; // f14
    uint32_t &zero = f[20]; // f20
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
    {
        const uint64_t weaponKind = call.reg64(a1);
        const uint64_t owner = call.reg64(a2);
        weaponKindBelow36 = weaponKind < 0x24ull;
        as<WeaponsCreateWeaponFrame>(call.sp())->savedF20 = f[20];
        call.leave(v0, weaponKindBelow36);
        newWeapon = 0;
        createdWeapon = newWeapon;
        ownerVehicle.setFull(owner);
        vehicle = ownerVehicle;
        kindArg.setFull(weaponKind);
        kind = kindArg;
    }
    if (wide(weaponKindBelow36) == 0)
        goto sounded;
    {
        const uint32_t kindOffset = kind << 2;
        const uint32_t ownerCountsAt = vehicle + 0x2238;
        zero = 0;
        const uint32_t ownerCountAt = ownerCountsAt + kindOffset;
        const uint32_t ownerPointAt = vehicle + 0x2760;
        call.leave(v0, 0x1c0);
        call.leave(v1, kindOffset);
        call.leave(a2, ownerCountAt);
        startPoint = ownerPointAt;
        slotIndex = 0;
        index = slotIndex;
        enabled = 1;
        call.leave(s6, 0xffffffffu);
        noFx = call.reg(s6);
    }
slot:
    slotByteOff.setFull(bozo::mult(ctx->hi, ctx->lo, index, call.reg(v0)));
    {
        const uint32_t weapon2 = weaponsArg + slotByteOff;
        inUse = as<Weapon>(weapon2 + 0xa0)->inUse;
        call.leave(v0, inUse);
        call.leave(v1, weapon2);
    }
    if (wide(inUse) != 0)
    {
        slotIndex = index + 1;
        index = slotIndex;
        goto nextSlot;
    }
    {
        const uint32_t weaponOffset = slotByteOff + 0xa0;
        weapon = weaponsArg + weaponOffset;
        as<Weapon>(weapon)->inUse = enabled;
        as<Weapon>(weapon)->age = 0;
        as<Weapon>(weapon)->owner = vehicle;
        call.leave(v0, weaponOffset);
        newWeapon = weapon;
        createdWeapon = newWeapon;
    }
    if (targetArg.full() != 0)
    {
        as<Weapon>(weapon)->targetVehicle = targetArg;
    }
    else
    {
        if (pointArg.full() == 0)
        {
            as<Weapon>(weapon)->targetVehicle = 0;
            goto noPoint;
        }
        as<Weapon>(createdWeapon)->targetPoint = pointArg;
        as<Weapon>(createdWeapon)->targetVehicle = 0;
        goto header;
    }
noPoint:
    as<Weapon>(createdWeapon)->targetPoint = 0;
header:
    {
        as<Weapon>(createdWeapon)->homingMode = 0;
        as<Weapon>(createdWeapon)->kind = kind;
        const uint32_t destination = createdWeapon + 0x120;
        as<Weapon>(createdWeapon)->erraticity = 0;
        const uint32_t source = vehicle + 0x2810;
        const uint32_t weaponVariant = as<Launcher>(call.reg(a2) - 0x154)->weaponVariant[23];
        as<Weapon>(createdWeapon)->erraticInterval = 0xfu;
        as<Weapon>(createdWeapon)->variant = weaponVariant;
        as<Weapon>(createdWeapon)->dropped = 0;
        as<Weapon>(createdWeapon)->kindState = 0;
        as<Weapon>(createdWeapon)->erraticFrame = 0;
        as<Weapon>(createdWeapon)->hugGround = 0;
        as<Weapon>(createdWeapon)->ownAngles = 0;
        as<Weapon>(createdWeapon)->turnCapped = 0;
        as<Weapon>(createdWeapon)->maxHomingChange = 0;
        const uint32_t ownerId = as<Vehicle>(vehicle)->ownerId;
        as<Weapon>(createdWeapon)->createCleared28 = 0;
        as<Weapon>(createdWeapon)->ownerId = ownerId;
        as<Weapon>(createdWeapon)->maxHomingChangeInner = 0;
        const uint32_t warningShots = as<Vehicle>(vehicle)->warningShots;
        as<Weapon>(createdWeapon)->homingRadius = 0;
        as<Weapon>(createdWeapon)->warningShot = warningShots;
        call.leave(v0, warningShots);
        call.leave(v1, 0xf);
        if (call.callGuest(8, kMathfCopyVector, kPositioned, {argIn(a0, destination), argIn(a1, source)})) return;
    }
positioned:
    {
        const uint32_t model = as<Weapon>(createdWeapon)->model;
        const uint64_t source3 = startPoint.full();
        const uint32_t modelPlus16 = model + 0x10;
        if (call.callGuest(8, kMathfCopyVector, kModelPlaced, {argIn(a0, modelPlus16), argIn64(a1, source3)})) return;
    }
modelPlaced:
    if (call.callGuest(8, kMathfCopyVector, kStartKept, {argIn64(a1, startPoint.full()), argIn(a0, createdWeapon + 0x80)})) return;
startKept:
    launcherFireBackward = as<Vehicle>(vehicle)->launcherFireBackward;
    call.leave(v0, launcherFireBackward);
    if (wide(launcherFireBackward) == 0)
    {
        call.leave(a0, as<Weapon>(createdWeapon)->model);
    }
    else
    {
        {
            const uint32_t hierCsPool = as<Vehicle>(vehicle)->cs;
            const uint32_t model2 = as<Weapon>(createdWeapon)->model;
            // type: hierCsPool HierCsPool
            pitch = as<HierCsPool>(hierCsPool)->pitch;
            piRadians = 0x40490fdbu; // 3.14159f
            f[2] = piRadians;
            const uint32_t angle = model2 + 0x68;
            {
                const uint32_t pitch2 = pitch ^ 0x80000000;
                 // type: model2 HierCsPool
                as<HierCsPool>(model2)->pitch = pitch2;
                const uint32_t roll = as<HierCsPool>(hierCsPool)->roll;
                as<HierCsPool>(model2)->roll = roll;
                const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
                const uint32_t turnedYaw = bozo::fadd(ctx, yaw, piRadians);
                as<HierCsPool>(model2)->yaw = turnedYaw;
                f[0] = turnedYaw;
                f[1] = roll;
            }
            call.leave(v0, model2);
            call.leave(v1, hierCsPool);
            if (call.callGuest(8, kBoundFAngle, kTurnedRound, {argIn(a0, angle)})) return;
        }
    turnedRound:
        newModel = as<Weapon>(createdWeapon)->model;
        goto rotate;
    }
    {
        const uint32_t cs = as<Vehicle>(vehicle)->cs;
        const uint32_t destination2 = newModel + 0x60;
        const uint32_t source2 = cs + 0x60;
        if (call.callGuest(8, kMathfCopyVector, kAngles, {argIn(a0, destination2), argIn(a1, source2)})) return;
    }
angles:
    newModel = as<Weapon>(createdWeapon)->model;
rotate:
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrix, {argIn(a1, newModel + 0x60), argIn(a0, newModel + 0x20)})) return;
matrix:
    {
        const uint32_t model3 = as<Weapon>(createdWeapon)->model;
        const uint32_t vector = createdWeapon + 0x90;
        setX = zero;
        setY = zero;
        // type: model3 HierCsPool
        as<HierCsPool>(model3)->drawMe = enabled;
        setZ = zero;
        call.leave(v0, model3);
        if (call.callGuest(8, kMathfSetFVector, kCleared90, {argIn(a0, vector)})) return;
    }
cleared90:
    call.leave(a0, createdWeapon + 0xa0);
    setX = zero;
    setY = zero;
    setZ = zero;
    if (call.callGuest(8, kMathfSetFVector, kClearedA0)) return;
clearedA0:
    setX = zero;
    call.leave(a0, createdWeapon + 0xb0);
    setY = setX;
    setZ = setX;
    if (call.callGuest(8, kMathfSetFVector, kClearedB0)) return;
clearedB0:
    as<Weapon>(createdWeapon)->trailFx2 = noFx;
    as<Weapon>(createdWeapon)->trailFx = noFx;
    goto found;
nextSlot:
    moreSlots = static_cast<int64_t>(slotIndex.full()) < 100;
    {
        const bool c = moreSlots.full() != 0;
        call.leave(v0, 0x1c0);
        if (c)
        {
            if (call.checkpoint(32, kSlot)) return;
            goto slot;
        }
    }
found:
    call.leave(v0, 0x64);
    call.leave64(ra, as<WeaponsCreateWeaponFrame>(call.sp())->savedRa);
    if (slotIndex.full() == 0x64ull)
        goto done;
    if (call.callGuest(8, kInitWeapon, kInitialised, {argIn64(a0, newWeapon.full())})) return;
initialised:
    f[2] = 0;
    call.leave(v0, 0xffffffff);
    homingFactor = as<Weapon>(createdWeapon)->homingFactor;
    f[0] = homingFactor;
    bozo::fcompare(ctx, bozo::ps2f::eq(homingFactor, 0u));
    as<Weapon>(createdWeapon)->createHandle4c = 0xffffffffu;
    if (bozo::fcond(ctx))
    {
        as<Weapon>(createdWeapon)->homingMode = 0;
    }
    padDriveByte2 = as<Vehicle>(vehicle)->padDriveByte2;
    call.leave(v0, padDriveByte2);
    if (wide(padDriveByte2) != 0)
    {
        call.leave(a2, as<Weapon>(createdWeapon)->model);
    }
    else
    {
        speed = as<Vehicle>(vehicle)->speed;
        f[1] = speed;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, speed));
        if (!bozo::fcond(ctx))
        {
            call.leave(a2, as<Weapon>(createdWeapon)->model);
            goto sound;
        }
        dropped = as<Weapon>(createdWeapon)->dropped;
        call.leave(v0, dropped);
        if (wide(dropped) != 0)
        {
            call.leave(a2, as<Weapon>(createdWeapon)->model);
            goto sound;
        }
        {
            const uint32_t velocityY = as<Weapon>(createdWeapon)->velocityY;
            const uint32_t boostedVelocityY = bozo::fadd(ctx, velocityY, f[1]);
            as<Weapon>(createdWeapon)->velocityY = boostedVelocityY;
            f[0] = boostedVelocityY;
        }
        soundModel = as<Weapon>(createdWeapon)->model;
    }
sound:
    call.leave(a0, createdWeapon + 0x13c);
    call.move(a1, s1);
    call.move(a3, s4);
    call.leave(a2, soundModel + 0x10);
    call.move(t0, a0);
    if (call.callGuest(8, kActivateWeaponSound, kSounded)) return;
sounded:
    call.leave64(ra, as<WeaponsCreateWeaponFrame>(call.sp())->savedRa);
done:
    call.leave64(s6, as<WeaponsCreateWeaponFrame>(call.sp())->savedS6);
    call.leave64(s5, as<WeaponsCreateWeaponFrame>(call.sp())->savedS5);
    call.leave64(s4, as<WeaponsCreateWeaponFrame>(call.sp())->savedS4);
    slotIndex.setFull(as<WeaponsCreateWeaponFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponsCreateWeaponFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponsCreateWeaponFrame>(call.sp())->savedS1);
    newWeapon.setFull(as<WeaponsCreateWeaponFrame>(call.sp())->savedS0);
    f[20] = as<WeaponsCreateWeaponFrame>(call.sp())->savedF20;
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
    uint64_t flags488Byte4;
    uint32_t weaponAmmo6;
    uint32_t sweetToothArmed;
    uint32_t launcherWeapon7;
    uint32_t hasCamera;
    uint32_t weaponVariant3;
    uint32_t sweetToothArmed2;
    uint32_t launcher4;
    uint32_t selectionBelow9;
    uint32_t weaponAmmo5;
    uint32_t skillCountBelow14;
    uint32_t weaponAmmo2;
    uint32_t weaponAmmo3;
    uint32_t weaponAmmo4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRequestAnimation = 0x14c1e0, kStartAnimation = 0x14c1f8, kReverseAnimation = 0x14c958, kSetCameraPOV = 0x1515c8, kTriggerSweettoothFoldingInOuttaAmmoSound = 0x17beb8, kAnimationStartReverse = 0x1bdee0, kHierSetSwitch = 0x1d4ff8, kFolded = 0x1ba0d8, kOuttaAmmo = 0x1ba0f4, kClosed50 = 0x1ba100, kClosed68 = 0x1ba10c, kClosed74 = 0x1ba118, kViewSet = 0x1ba14c, kSkillRaised = 0x1ba254, kSkillLowered = 0x1ba264, kCounted = 0x1ba270, kRequested = 0x1ba2b0, kRaised = 0x1ba2cc, kNextKind = 0x1ba198
    };
    const RegVar launcherKind{call, a1}; // a1, role 10
    const RegVar kindAfter{call, v0}; // v0, role 14
    const RegVar countOffset{call, v1}; // v1, role 2
    const RegVar kindInRange{call, v1}; // v1, role 11
    const RegVar insideSecs{call, v1}; // v1, role 16
    const RegVar insideFrames{call, v1}; // v1, role 17
    const RegVar skillReticleSecs{call, a0}; // a0, role 10
    const RegVar skillReticleFrames{call, a0}; // a0, role 11
    const RegVar ownerVehicle{call, s0}; // s0, role 1
    const RegVar weaponKind{call, s1}; // s1, role 1
    const RegVar weaponCounts{call, s2}; // s2, role 1
    uint32_t weaponCountsAtSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t kind = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &animationSpeed = f[12]; // f12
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
    {
        const uint64_t vehicle = call.reg64(a1);
        const uint32_t launcherWeapon = as<Vehicle>(static_cast<uint32_t>(vehicle))->launcherWeapon;
        selectionBelow9 = static_cast<int64_t>(wide(launcherWeapon)) < 9;
        const uint64_t kind2 = call.reg64(a2);
        call.leave(v0, selectionBelow9);
        call.leave(v1, launcherWeapon);
        ownerVehicle.setFull(vehicle);
        vehicleSaved = ownerVehicle;
        weaponKind.setFull(kind2);
        kind = weaponKind;
        call.leave(s3, 0);
    }
    if (wide(selectionBelow9) == 0)
        goto raised;
    flags488Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte4));
    {
        const bool c = flags488Byte4 != 0;
        call.leave(v0, 5);
        if (c)
            goto skillMode;
    }
    countOffset = kind << 2;
    if (weaponKind.full() == 0)
        goto counted;
    {
        const uint32_t weaponCountsAt = vehicleSaved + 0x22c4;
        launcher4 = weaponCountsAt + countOffset;
        const uint32_t weaponAmmo = element<&Launcher::weaponAmmo>(launcher4);
        weaponAmmo5 = weaponAmmo - 0x1;
        element<&Launcher::weaponAmmo>(launcher4) = weaponAmmo5;
        call.leave(v0, weaponAmmo5);
        call.leave(v1, launcher4);
        weaponCounts = weaponCountsAt;
        weaponCountsAtSaved = weaponCounts;
    }
    if (static_cast<int64_t>(wide(weaponAmmo5)) < 0)
    {
        element<&Launcher::weaponAmmo>(launcher4) = 0;
    }
    weaponAmmo6 = element<&Launcher::weaponAmmo>(launcher4);
    call.leave(v0, weaponAmmo6);
    call.leave(a0, vehicleSaved + 0x2140);
    if (static_cast<int64_t>(wide(weaponAmmo6)) > 0)
        goto counted;
    {
        const uint32_t launcherWeapon2 = as<Vehicle>(vehicleSaved)->launcherWeapon;
        animationSpeed = 0x40000000u;
        const uint64_t car = ownerVehicle.full();
        call.leave(at, 0x40000000);
        call.leave64(a1, car);
        call.leave(a2, launcherWeapon2);
        call.leave(a3, 0);
        call.leave(s3, 1);
    }
    if (call.callGuest(8, kReverseAnimation, kFolded)) return;
folded:
    sweetToothArmed = as<Vehicle>(vehicleSaved)->sweetToothArmed;
    call.leave(v0, sweetToothArmed);
    launcherWeapon7 = as<Vehicle>(vehicleSaved)->launcherWeapon;
    call.leave(a1, launcherWeapon7);
    if (wide(sweetToothArmed) != 0)
    {
        call.leave(a0, vehicleSaved + 0x2820);
        if (wide(launcherWeapon7) != call.reg64(s3))
            goto selection;
        if (call.callGuest(8, kTriggerSweettoothFoldingInOuttaAmmoSound, kOuttaAmmo, {argIn64(a1, ownerVehicle.full())})) return;
    outtaAmmo:
        if (call.callGuest(8, kAnimationStartReverse, kClosed50, {argIn(a0, vehicleSaved + 0x2a50), argIn(a1, 0)})) return;
    closed50:
        if (call.callGuest(8, kAnimationStartReverse, kClosed68, {argIn(a0, vehicleSaved + 0x2a68), argIn(a1, 0)})) return;
    closed68:
        if (call.callGuest(8, kAnimationStartReverse, kClosed74, {argIn(a0, vehicleSaved + 0x2a74), argIn(a1, 0)})) return;
    closed74:
        hasCamera = as<Vehicle>(vehicleSaved)->hasCamera;
        call.leave(v0, hasCamera);
        as<Vehicle>(vehicleSaved)->sweetToothArmed = 0;
        as<Vehicle>(vehicleSaved)->sweetToothFolding = call.reg(s3);
        if (wide(hasCamera) != 0)
        {
            {
                const uint32_t game = sdata->game;
                const uint32_t viewIndex = as<Vehicle>(vehicleSaved)->viewIndex;
                const uint32_t camera2 = game + 0x14c0d0u;
                // type: camera2 Camera
                const uint32_t viewOffset = viewIndex << 2;
                const uint32_t cameraPovEntryAt = camera2 + viewOffset;
                const uint32_t pov = element<&Camera::pov>(cameraPovEntryAt);
                call.leave(v0, cameraPovEntryAt);
                call.leave(v1, viewOffset);
                if (call.callGuest(8, kSetCameraPOV, kViewSet, {argIn(a0, game), argIn(a1, viewIndex), argIn(a2, pov)})) return;
            }
        }
    viewSet:
        call.leave(a1, as<Vehicle>(vehicleSaved)->launcherWeapon);
    }
selection:
    kindAfter = kind + 1;
    if (weaponKind.full() != call.reg64(a1))
        goto counted;
    kindInRange = static_cast<int64_t>(kindAfter.full()) < 9;
    as<Vehicle>(vehicleSaved)->launcherWeapon = kindAfter;
    if (kindInRange.full() == 0)
    {
        as<Vehicle>(vehicleSaved)->launcherWeapon = 1u;
    }
    {
        const uint32_t launcherWeapon3 = as<Vehicle>(vehicleSaved)->launcherWeapon;
        const uint32_t selectionOffset = launcherWeapon3 << 2;
        const uint32_t launcher2 = weaponCountsAtSaved + selectionOffset;
        weaponAmmo2 = element<&Launcher::weaponAmmo>(launcher2);
        call.leave(v0, launcher2);
        call.leave(v1, weaponAmmo2);
        launcherKind = launcherWeapon3;
    }
    if (static_cast<int64_t>(wide(weaponAmmo2)) > 0)
        goto counted;
    call.move(a2, s2);
    if (launcherKind.full() == weaponKind.full())
        goto counted;
    call.leave(a3, 1);
    call.leave(v0, launcherKind + 1);
    while (true)
    {
nextKind:
        call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 9);
        as<Vehicle>(vehicleSaved)->launcherWeapon = call.reg(v0);
        if (call.reg64(v1) == 0)
        {
            as<Vehicle>(vehicleSaved)->launcherWeapon = call.reg(a3);
        }
        {
            const uint32_t launcherWeapon4 = as<Vehicle>(vehicleSaved)->launcherWeapon;
            const uint32_t selectionOffset2 = launcherWeapon4 << 2;
            const uint32_t launcher3 = call.reg(a2) + selectionOffset2;
            weaponAmmo3 = element<&Launcher::weaponAmmo>(launcher3);
            call.leave(v0, launcher3);
            call.leave(v1, weaponAmmo3);
            call.leave(a0, launcherWeapon4);
            call.leave(a1, launcherWeapon4);
        }
        if (static_cast<int64_t>(wide(weaponAmmo3)) > 0)
            goto counted;
        call.leave(v0, call.reg(a1) + 1);
        if (call.reg64(a0) == weaponKind.full())
            break;
        if (call.checkpoint(32, kNextKind)) return;
    }
     goto counted;
skillMode:
    if (call.reg64(v1) != call.reg64(v0))
        goto counted;
    if (weaponKind.full() != call.reg64(v1))
        goto counted;
    {
        const uint32_t weaponVariant = as<Vehicle>(vehicleSaved)->weaponVariant[5];
        const uint32_t weaponVariant2 = weaponVariant + 1;
        skillCountBelow14 = static_cast<int64_t>(wide(weaponVariant2)) < 14;
        as<Vehicle>(vehicleSaved)->weaponVariant[5] = weaponVariant2;
        call.leave(v0, weaponVariant2);
        call.leave(v1, skillCountBelow14);
    }
    if (wide(skillCountBelow14) == 0)
    {
        skillReticleSecs = sdata->SKILL_RETICLE_TIME;
        call.leave(a1, 0x3c);
        insideSecs = sdata->SKILL_INSIDE_RETICLE_TIME;
        call.leave(v0, 0xb);
        skillReticleFrames.setFull(bozo::mult(ctx->hi, ctx->lo, skillReticleSecs, 0x3cu));
        as<Vehicle>(vehicleSaved)->weaponVariant[5] = 0xbu;
        insideFrames.setFull(bozo::mult(ctx->hi, ctx->lo, insideSecs, 0x3cu));
        as<Vehicle>(vehicleSaved)->skillShotCharging = 0;
        as<Vehicle>(vehicleSaved)->skillTargetInReticle = 0;
        as<Vehicle>(vehicleSaved)->skillInsideTime = 0;
        as<Vehicle>(vehicleSaved)->skillReticleTimer = skillReticleFrames;
        as<Vehicle>(vehicleSaved)->skillInsideTimeMax = insideFrames;
    }
    weaponVariant3 = as<Vehicle>(vehicleSaved)->weaponVariant[5];
    call.leave(v1, weaponVariant3);
    {
        const bool c = wide(weaponVariant3) == 0xbull;
        call.leave(v0, 0xd);
        if (!c)
        {
            call.leave(a0, vehicleSaved + 0x29b4);
            if (wide(weaponVariant3) != 0xdull)
                goto lowerSkill;
        }
    }
    {
        const uint32_t launcherWeapon5 = as<Vehicle>(vehicleSaved)->launcherWeapon;
        const uint32_t launcherAt = vehicleSaved + 0x2140;
        animationSpeed = 0x3f800000u;
        const uint64_t car2 = ownerVehicle.full();
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kStartAnimation, kSkillRaised, {argIn(a0, launcherAt), argIn64(a1, car2), argIn(a2, launcherWeapon5)})) return;
    }
skillRaised:
     goto counted;
lowerSkill:
    if (call.callGuest(8, kAnimationStartReverse, kSkillLowered, {argIn(a1, 0)})) return;
skillLowered:
    if (call.callGuest(8, kHierSetSwitch, kCounted, {argIn(a0, as<Vehicle>(vehicleSaved)->weaponNode[7]), argIn(a1, 0)})) return;
counted:
    call.leave64(ra, as<WeaponsDecrementWeaponCountFrame>(call.sp())->savedRa);
    if (call.reg64(s3) == 0)
        goto restore;
    {
        const uint32_t launcherWeapon6 = as<Vehicle>(vehicleSaved)->launcherWeapon;
        const uint32_t selectionOffset3 = launcherWeapon6 << 2;
        const uint32_t launcher = vehicleSaved + selectionOffset3;
        weaponAmmo4 = as<Launcher>(launcher + 0x2128)->weaponAmmo[6];
        call.leave(v0, launcher);
        call.leave(v1, weaponAmmo4);
        call.leave(a2, launcherWeapon6);
    }
    if (static_cast<int64_t>(wide(weaponAmmo4)) <= 0)
    {
        call.leave64(s3, as<WeaponsDecrementWeaponCountFrame>(call.sp())->savedS3);
        goto restoreRest;
    }
    sweetToothArmed2 = as<Vehicle>(vehicleSaved)->sweetToothArmed;
    {
        const bool c = wide(sweetToothArmed2) == 0;
        call.leave(v0, 1);
        if (c)
            goto raise;
    }
    call.move(a1, a2);
    if (call.reg64(a2) == call.reg64(v0))
        goto restore;
    if (call.callGuest(8, kRequestAnimation, kRequested, {argIn(a0, vehicleSaved + 0x2140), argIn(a2, 0xf0)})) return;
requested:
    call.leave64(ra, as<WeaponsDecrementWeaponCountFrame>(call.sp())->savedRa);
    goto restore;
raise:
    {
        animationSpeed = 0x3f800000u;
        const uint64_t car3 = ownerVehicle.full();
        const uint32_t launcherAt2 = vehicleSaved + 0x2140;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kStartAnimation, kRaised, {argIn(a0, launcherAt2), argIn64(a1, car3)})) return;
    }
raised:
    call.leave64(ra, as<WeaponsDecrementWeaponCountFrame>(call.sp())->savedRa);
restore:
    call.leave64(s3, as<WeaponsDecrementWeaponCountFrame>(call.sp())->savedS3);
restoreRest:
    call.leave64(s2, as<WeaponsDecrementWeaponCountFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponsDecrementWeaponCountFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponsDecrementWeaponCountFrame>(call.sp())->savedS0);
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
    uint32_t velocityZ;
    uint32_t groundZ;
    uint32_t normalZ;
    uint32_t c0_707;
    uint32_t rOCK_DELTA_Z;
    uint32_t kindState;
    uint32_t model5;
    uint64_t hit;
    uint32_t dropped2;
    uint32_t salvoStamp;
    uint32_t dropped;
    uint32_t hitsBelowFour;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdPntSphereTest = 0x1c4e70, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kTestedRaised = 0x1b6c9c, kPointSet = 0x1b6cc8, kPointTurned = 0x1b6cd8, kPointPlaced = 0x1b6cec, kTestedPoint = 0x1b6d04, kFreePointSet = 0x1b6d2c, kFreePointTurned = 0x1b6d3c, kFreePointPlaced = 0x1b6d50, kTested = 0x1b6d68, kFiltered = 0x1b6d74, kGroundFx = 0x1b6db0, kGroundKilled = 0x1b6db8, kBounced = 0x1b6de0, kHitInfo = 0x1b6e30, kOffset = 0x1b6e5c, kDispatched = 0x1b6e78, kHitFx = 0x1b6e8c, kDone = 0x1b6e94
    };
    const RegVar hitObject{call, v0}; // v0, role 15
    const RegVar takeHitAt{call, v0}; // v0, role 22
    const RegVar thisWeapon{call, s0}; // s0, role 1
    const RegVar hitResultAt{call, s1}; // s1, role 2,3
    const RegVar sphereCentre{call, s2}; // s2, role 2,3
    uint32_t weaponSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &randomBounce = f[0]; // f0, role 17
    uint32_t &storedGroundZ = f[1]; // f1, role 2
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
    {
        const uint32_t game = sdata->game;
        const uint64_t weapon = call.reg64(a0);
        as<WeaponRockHDFrame>(call.sp())->savedF20 = f[20];
        dropped = as<Weapon>(static_cast<uint32_t>(weapon))->dropped;
        const uint32_t weaponsAt = game + 0x190c20u;
        call.leave(v0, game);
        call.leave64(v1, 0x190c20ull);
        call.leave(a0, dropped);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
        call.leave(s3, weaponsAt);
    }
    if (wide(dropped) == 0)
        goto free;
    kindState = as<Weapon>(weaponSaved)->kindState;
    call.leave(v1, kindState);
    call.leave(v0, 1);
    if (wide(kindState) == 1ull)
    {
        f[1] = as<Weapon>(weaponSaved)->groundZ;
    }
    else
    {
        velocityZ = as<Weapon>(weaponSaved)->velocityZ;
        f[0] = velocityZ;
        f[12] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(velocityZ, 0u));
        call.move(a0, sp);
        if (!bozo::fcond(ctx))
            goto aheadPoint;
        storedGroundZ = as<Weapon>(weaponSaved)->groundZ;
    }
    {
        const uint32_t hitResultPtr = call.sp() + offsetof(WeaponRockHDFrame, hitResult);
        const uint32_t prev = weaponSaved + 0x80;
        const uint32_t model = as<Weapon>(weaponSaved)->model;
        groundZ = bozo::fadd(ctx, storedGroundZ, 0x41200000u);
        f[1] = groundZ;
        f[20] = 0x40400000u;
        const uint32_t ownerId = as<Weapon>(weaponSaved)->ownerId;
        const uint32_t modelPlus16 = model + 0x10;
        {
            as<Weapon>(weaponSaved)->groundZ = groundZ;
            const uint32_t modelZ = std::bit_cast<uint32_t>(as<FVector>(model + 0x10)->z);
            const uint32_t raisedZ = bozo::fadd(ctx, modelZ, 0x40400000u);
            as<FVector>(model + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(raisedZ));
            f[0] = raisedZ;
        }
        call.leave(at, 0x40400000);
        call.leave(v0, model);
        call.leave(a0, modelPlus16);
        call.leave(a1, prev);
        call.leave(a2, hitResultPtr);
        call.leave(a3, ownerId);
        call.leave(s1, hitResultPtr);
        call.leave(s2, prev);
    }
    if (call.callGuest(8, kHdPntSphereTest, kTestedRaised)) return;
testedRaised:
    model5 = as<Weapon>(weaponSaved)->model;
    call.leave(v0, model5);
    {
         // type: v0 HierCsPool
        const uint32_t positionZ = as<HierCsPool>(model5)->positionZ;
        const uint32_t sunkZ = bozo::fsub(ctx, positionZ, f[20]);
        as<HierCsPool>(model5)->positionZ = sunkZ;
        f[0] = sunkZ;
    }
    goto tested;
aheadPoint:
    {
        f[13] = 0x40f00000u;
        f[14] = 0xc0000000u;
        const uint32_t centreAt = weaponSaved + 0x80;
        call.leave(at, 0xc0000000u);
        sphereCentre = centreAt;
    }
    if (call.callGuest(8, kMathfSetFVector, kPointSet)) return;
pointSet:
    if (call.callGuest(8, kTransformVector, kPointTurned, {argIn(a0, weaponSaved + 0xd0), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp))})) return;
pointTurned:
    {
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint64_t pointAt = call.reg64(sp);
        const uint64_t rhs = call.reg64(sp);
        const uint32_t model2Plus16 = model2 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kPointPlaced, {argIn64(a0, pointAt), argIn(a1, model2Plus16), argIn64(a2, rhs)})) return;
    }
pointPlaced:
    hitResultAt = call.sp() + offsetof(WeaponRockHDFrame, hitResult);
    if (call.callGuest(8, kHdPntSphereTest, kTestedPoint, {argIn(a3, as<Weapon>(weaponSaved)->ownerId), argIn64(a0, call.reg64(sp)), argIn64(a1, sphereCentre.full()), argIn64(a2, hitResultAt.full())})) return;
testedPoint:
    call.move(a1, s1);
    goto filter;
free:
    {
        f[12] = 0;
        const uint64_t vector = call.reg64(sp);
        f[13] = 0x40f00000u;
        f[14] = 0xc0000000u;
        const uint32_t centreAt2 = weaponSaved + 0x80;
        call.leave(at, 0xc0000000u);
        call.leave64(a0, vector);
        sphereCentre = centreAt2;
    }
    if (call.callGuest(8, kMathfSetFVector, kFreePointSet)) return;
freePointSet:
    if (call.callGuest(8, kTransformVector, kFreePointTurned, {argIn(a0, weaponSaved + 0xd0), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp))})) return;
freePointTurned:
    {
        const uint32_t model3 = as<Weapon>(weaponSaved)->model;
        const uint64_t freePointAt = call.reg64(sp);
        const uint64_t rhs2 = call.reg64(sp);
        const uint32_t model3Plus16 = model3 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kFreePointPlaced, {argIn64(a0, freePointAt), argIn(a1, model3Plus16), argIn64(a2, rhs2)})) return;
    }
freePointPlaced:
    hitResultAt = call.sp() + offsetof(WeaponRockHDFrame, hitResult);
    if (call.callGuest(8, kHdPntSphereTest, kTested, {argIn(a3, as<Weapon>(weaponSaved)->ownerId), argIn64(a0, call.reg64(sp)), argIn64(a1, sphereCentre.full()), argIn64(a2, hitResultAt.full())})) return;
tested:
    call.move(a1, s1);
filter:
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered, {argIn64(a0, thisWeapon.full())})) return;
filtered:
    hit = static_cast<uint64_t>(static_cast<int8_t>(as<WeaponRockHDFrame>(call.sp())->hit));
    {
        const bool c = hit == 0;
        hitObject = as<WeaponRockHDFrame>(call.sp())->hitHandle;
        if (c)
            goto done;
    }
    if (hitObject.full() != 0)
    {
        call.leave(v1, as<Weapon>(weaponSaved)->owner);
    }
    else
    {
        normalZ = as<WeaponRockHDFrame>(call.sp())->normalZ;
        f[1] = normalZ;
        c0_707 = 0x3f34fdf4u; // 0.707f
        f[0] = c0_707;
        bozo::fcompare(ctx, bozo::ps2f::le(normalZ, c0_707));
        call.move(a0, s3);
        if (bozo::fcond(ctx))
        {
            {
                f[12] = 0x3f800000u;
                const uint64_t weapon2 = thisWeapon.full();
                call.leave(at, 0x3f800000);
                if (call.callGuest(8, kCreateWeaponFx, kGroundFx, {argIn64(a1, weapon2)})) return;
            }
        groundFx:
            if (call.callGuest(8, kKillWeapon, kGroundKilled, {argIn64(a0, thisWeapon.full())})) return;
        groundKilled:
            call.leave64(ra, as<WeaponRockHDFrame>(call.sp())->savedRa);
            goto restore;
        }
        dropped2 = as<Weapon>(weaponSaved)->dropped;
        call.leave(v0, dropped2);
        call.leave64(ra, as<WeaponRockHDFrame>(call.sp())->savedRa);
        if (wide(dropped2) != 0)
            goto restore;
        f[12] = 0xbdcccccdu; // -0.1f
        call.leave(at, 0x3f000000); // 0.5f
        f[13] = 0x3f000000u;
         if (call.callGuest(8, kMathfRandf, kBounced)) return;
    bounced:
        rOCK_DELTA_Z = sdata->ROCK_DELTA_Z;
        call.leave(at, 0x43160000); // 150.0f
        {
            const uint32_t bounceVelZ = bozo::fadd(ctx, rOCK_DELTA_Z, randomBounce);
            as<Weapon>(weaponSaved)->mph = 0x43160000u;
            as<Weapon>(weaponSaved)->velocityZ = bounceVelZ;
            f[1] = bounceVelZ;
            f[2] = 0x43160000u;
        }
        goto done;
    }
    if (call.reg64(v1) != 0)
    {
        salvoStamp = as<Vehicle>(call.reg(v1))->salvoStamp;
        call.leave(v0, salvoStamp);
        if (wide(salvoStamp) == 0)
            goto dispatched;
        {
            const uint32_t salvoHits = as<Vehicle>(call.reg(v1))->salvoHits;
            const uint32_t salvoHits2 = salvoHits + 1;
            as<Vehicle>(call.reg(v1))->salvoHits = salvoHits2;
            hitsBelowFour = static_cast<int64_t>(wide(salvoHits2)) < 4;
            call.leave(v0, hitsBelowFour);
        }
        if (wide(hitsBelowFour) == 0)
            goto dispatched;
        if (call.callGuest(8, kInitTakeHitInfo, kHitInfo, {argIn(a0, sdata->game)})) return;
    hitInfo:
        {
            const uint32_t kind = as<Weapon>(weaponSaved)->kind;
            const uint32_t model4 = as<Weapon>(weaponSaved)->model;
            const uint64_t rhs3 = sphereCentre.full();
            fieldAt<&TheGame::hitInfoByWeapon>(takeHitAt + 0x8) = 1u;
            const uint32_t model4Plus16 = model4 + 0x10;
            fieldAt<&TheGame::hitInfoWeaponKind>(takeHitAt + 0x10) = kind;
            fieldAt<&TheGame::hitInfoFrom>(takeHitAt) = model4Plus16;
            const uint64_t travelAt = call.reg64(sp);
            call.leave(v1, model4Plus16);
            if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, travelAt), argIn(a1, model4Plus16), argIn64(a2, rhs3)})) return;
        }
    offset:
        {
            const uint32_t owner = as<Weapon>(weaponSaved)->owner;
            const uint64_t position = call.reg64(sp);
            const uint32_t interactives = sdata->interactives;
            const uint32_t ownerId2 = as<Vehicle>(owner)->ownerId;
            const uint32_t damage = as<Weapon>(weaponSaved)->damage;
            const uint32_t hitHandle = as<WeaponRockHDFrame>(call.sp())->hitHandle;
            call.leave(v0, owner);
            if (call.callGuest(8, kDispatchHit, kDispatched, {argIn(a0, interactives), argIn64(a1, position), argIn(a2, damage), argIn(a3, ownerId2), argIn(t0, hitHandle)})) return;
        }
    }
dispatched:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsSaved = call.reg64(s3);
        const uint64_t weapon3 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kCreateWeaponFx, kHitFx, {argIn64(a0, weaponsSaved), argIn64(a1, weapon3)})) return;
    }
hitFx:
    if (call.callGuest(8, kKillWeapon, kDone, {argIn64(a0, thisWeapon.full())})) return;
done:
    call.leave64(ra, as<WeaponRockHDFrame>(call.sp())->savedRa);
restore:
    call.leave64(s3, as<WeaponRockHDFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponRockHDFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponRockHDFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponRockHDFrame>(call.sp())->savedS0);
    f[20] = as<WeaponRockHDFrame>(call.sp())->savedF20;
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
    uint32_t mphToFrameSpeed;
    uint32_t mph;
    uint32_t fieldsZF;
    uint32_t velocityZ;
    uint32_t stepZ;
    uint32_t eXCEPTION_TABLE_4f6e14;
    uint32_t raisedZ;
    uint32_t defaultGroundHeight;
    uint32_t groundZ;
    uint32_t positionZ2;
    uint32_t rOCK_DELTA_Z;
    uint32_t stepZ2;
    uint32_t c0_707;
    uint32_t c0_02;
    uint32_t c0_001;
    uint32_t velocityY2;
    uint32_t c0_0488;
    uint32_t model4;
    uint32_t dropped;
    uint32_t kindState;
    uint32_t game;
    uint64_t weaponsOffset;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayRockSound = 0x17b8a8, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRandf = 0x1dc1d0, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldsLastFrame = 0x1f6a50, kSpeedEased = 0x1b3e88, kFieldsX = 0x1b3e90, kFieldsY = 0x1b3eb4, kFieldsZ = 0x1b3ed0, kTurned = 0x1b3ef8, kMoved = 0x1b3f0c, kGround = 0x1b3f2c, kBounced = 0x1b3fa4, kFx = 0x1b3ff0, kKilled = 0x1b3ff8, kSounded = 0x1b401c, kSlowed94 = 0x1b4088, kSlowed70 = 0x1b40a0, kSlowedA0 = 0x1b40b8
    };
    const RegVar lastFrameFields{call, v0}; // v0, role 3,4,5
    const RegVar isDropped{call, v0}; // v0, role 19
    const RegVar kindCode{call, v1}; // v1, role 14
    const RegVar thisWeapon{call, s0}; // s0, role 1
    uint32_t weaponSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &probeLift = f[20]; // f20, role 1
    uint32_t &slowEaseRate = f[20]; // f20, role 2
    uint32_t &easedSpeed = f[0]; // f0, role 2,25
    uint32_t &hatHeight = f[0]; // f0, role 12
    uint32_t &randomBounce = f[0]; // f0, role 17
    uint32_t &easedMph = f[0]; // f0, role 26
    uint32_t &easedSpinPitch = f[0]; // f0, role 27
    uint32_t &currentSpeed = f[12]; // f12, role 1
    uint32_t &mphSpeed = f[13]; // f13, role 1
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeMinStep = f[15]; // f15
    uint32_t &slowMinStep = f[21]; // f21
    uint32_t &zero = f[22]; // f22
    uint32_t &heightOverGround = f[23]; // f23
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
    {
        mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
        f[1] = mphToFrameSpeed;
        weaponsOffset = 0x190c20ull;
        const uint64_t weapon = call.reg64(a0);
        as<WeaponUpdateRockTransFrame>(call.sp())->savedF23 = f[23];
        as<WeaponUpdateRockTransFrame>(call.sp())->savedF22 = f[22];
        as<WeaponUpdateRockTransFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateRockTransFrame>(call.sp())->savedF20 = f[20];
        game = sdata->game;
        mph = as<Weapon>(static_cast<uint32_t>(weapon))->mph;
        f[0] = mph;
        currentSpeed = as<Weapon>(static_cast<uint32_t>(weapon))->velocityY;
        mphSpeed = bozo::fmul(ctx, mph, mphToFrameSpeed);
        call.leave64(v0, weaponsOffset);
        call.leave(v1, game);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(mphSpeed, currentSpeed));
    easeRate = 0x38d1b717u; // 0.0001f
    call.leave(s1, game + static_cast<uint32_t>(weaponsOffset));
    if (!bozo::fcond(ctx))
    {
        easeRate = as<Weapon>(weaponSaved)->transFactor;
    }
    easeMinStep = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    as<Weapon>(weaponSaved)->velocityY = easedSpeed;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    call.leave(at, 0x41200000); // 10.0f
    {
        const uint32_t fieldsXInt = lastFrameFields;
        const uint32_t fieldsXF = bozo::ps2f::fromInt(fieldsXInt);
        const uint32_t velocityX = as<Weapon>(weaponSaved)->velocityX;
        const uint32_t scaledStepX = bozo::fmul(ctx, velocityX, fieldsXF);
        as<WeaponUpdateRockTransFrame>(call.sp())->stepX = scaledStepX;
        f[0] = scaledStepX;
        f[1] = fieldsXF;
        probeLift = 0x41200000u;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    {
        const uint32_t fieldsYInt = lastFrameFields;
        const uint32_t fieldsYF = bozo::ps2f::fromInt(fieldsYInt);
        const uint32_t velocityY = as<Weapon>(weaponSaved)->velocityY;
        const uint32_t scaledStepY = bozo::fmul(ctx, velocityY, fieldsYF);
        as<WeaponUpdateRockTransFrame>(call.sp())->stepY = scaledStepY;
        f[0] = scaledStepY;
        f[1] = fieldsYF;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    f[1] = lastFrameFields;
    fieldsZF = bozo::ps2f::fromInt(f[1]);
    f[1] = fieldsZF;
    velocityZ = as<Weapon>(weaponSaved)->velocityZ;
    call.leave(a0, weaponSaved + 0xd0);
    call.move(a1, sp);
    call.move(a2, sp);
    stepZ = bozo::fmul(ctx, velocityZ, fieldsZF);
    f[0] = stepZ;
    as<WeaponUpdateRockTransFrame>(call.sp())->stepZ = stepZ;
    if (call.callGuest(8, kTransformVector, kTurned)) return;
turned:
    {
        const uint32_t model = as<Weapon>(weaponSaved)->model;
        const uint64_t rhs = call.reg64(sp);
        const uint32_t modelPlus16 = model + 0x10;
        if (call.callGuest(8, kMathfAddVector, kMoved, {argIn(a0, modelPlus16), argIn(a1, modelPlus16), argIn64(a2, rhs)})) return;
    }
moved:
    {
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint64_t normal = call.reg64(sp);
        eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(model2 + 0x18);
        const uint32_t point = model2 + 0x10;
        raisedZ = bozo::fadd(ctx, eXCEPTION_TABLE_4f6e14, probeLift);
        f[0] = raisedZ;
        as<FVector>(model2 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(raisedZ));
        call.leave(v0, model2);
        if (call.callGuest(8, kHdHatTest, kGround, {argIn(a0, point), argIn64(a1, normal), argIn(a2, 0)})) return;
    }
ground:
    model4 = as<Weapon>(weaponSaved)->model;
    call.leave(a0, model4);
    {
        const uint32_t groundHeight = hatHeight;
        const uint32_t c5000 = 0x459c4000u; // 5000.0f
         // type: a0 HierCsPool
        const uint32_t positionZ = as<HierCsPool>(model4)->positionZ;
        bozo::fcompare(ctx, bozo::ps2f::lt(c5000, groundHeight));
        const uint32_t loweredZ = bozo::fsub(ctx, positionZ, probeLift);
        as<HierCsPool>(model4)->positionZ = loweredZ;
        f[0] = c5000;
        f[1] = loweredZ;
        heightOverGround = groundHeight;
    }
    if (bozo::fcond(ctx))
    {
        const uint32_t game2 = sdata->game;
        const uint32_t gameHigh = game2 + 0x1b0000u;
        defaultGroundHeight = fieldAt<&TheGame::defaultGroundHeight>(gameHigh + 0x3d78);
        f[0] = defaultGroundHeight;
        heightOverGround = bozo::fsub(ctx, f[1], defaultGroundHeight);
        call.leave(v0, gameHigh);
        call.leave(v1, 0x1b0000);
    }
    call.leave(at, 0x41400000); // 12.0f
    f[2] = 0x41400000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(heightOverGround, 0x41400000u));
    if (!bozo::fcond(ctx))
    {
        f[0] = as<Weapon>(weaponSaved)->velocityY;
    }
    else
    {
        groundZ = bozo::fsub(ctx, f[1], heightOverGround);
        dropped = as<Weapon>(weaponSaved)->dropped;
        call.leave(v0, dropped);
        positionZ2 = bozo::fadd(ctx, groundZ, 0x41400000u);
        f[0] = positionZ2;
        // type: a0 HierCsPool
        as<HierCsPool>(model4)->positionZ = positionZ2;
        if (wide(dropped) == 0)
        {
            f[12] = 0xbdcccccdu; // -0.1f
            call.leave(at, 0x3f000000); // 0.5f
            f[13] = 0x3f000000u;
             if (call.callGuest(8, kMathfRandf, kBounced)) return;
        bounced:
            rOCK_DELTA_Z = sdata->ROCK_DELTA_Z;
            call.leave(at, 0x43160000); // 150.0f
            {
                const uint32_t bounceVelZ = bozo::fadd(ctx, rOCK_DELTA_Z, randomBounce);
                as<Weapon>(weaponSaved)->mph = 0x43160000u;
                as<Weapon>(weaponSaved)->velocityZ = bounceVelZ;
                f[1] = bounceVelZ;
                f[2] = 0x43160000u;
            }
        }
        else
        {
            as<Weapon>(weaponSaved)->velocityZ = 0;
        }
        stepZ2 = as<WeaponUpdateRockTransFrame>(call.sp())->stepZ;
        f[1] = stepZ2;
        c0_707 = 0x3f34fdf4u; // 0.707f
        f[0] = c0_707;
        bozo::fcompare(ctx, bozo::ps2f::le(stepZ2, c0_707));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<Weapon>(weaponSaved)->kind);
        }
        else
        {
            {
                f[12] = 0x3f800000u;
                const uint64_t weaponsSaved = call.reg64(s1);
                const uint64_t weapon2 = thisWeapon.full();
                call.leave(at, 0x3f800000);
                if (call.callGuest(8, kCreateWeaponFx, kFx, {argIn64(a0, weaponsSaved), argIn64(a1, weapon2)})) return;
            }
        fx:
            if (call.callGuest(8, kKillWeapon, kKilled, {argIn64(a0, thisWeapon.full())})) return;
        killed:
            kindCode = as<Weapon>(weaponSaved)->kind;
        }
        call.leave(v0, 0x1c);
        if (kindCode.full() != 0x1cull)
        {
            call.leave(v0, as<Weapon>(weaponSaved)->dropped);
            goto slowDown;
        }
        {
            const uint32_t owner = as<Weapon>(weaponSaved)->owner;
            const uint32_t model3 = as<Weapon>(weaponSaved)->model;
            const uint32_t ownerSoundAt = owner + 0x2820;
            const uint32_t where = model3 + 0x10;
            if (call.callGuest(8, kPlayRockSound, kSounded, {argIn(a0, ownerSoundAt), argIn(a1, where)})) return;
        }
    sounded:
        call.leave(v0, as<Weapon>(weaponSaved)->dropped);
        goto slowDown;
    }
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    if (!bozo::fcond(ctx))
    {
        f[0] = as<Weapon>(weaponSaved)->velocityZ;
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], heightOverGround));
        if (!bozo::fcond(ctx))
        {
            as<Weapon>(weaponSaved)->velocityZ = 0u;
            goto fallen;
        }
        f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(weaponSaved + 0x98);
    }
    {
        const uint32_t c0_03 = 0x3cf5c28fu; // 0.03f
        const uint32_t fallingVelZ = bozo::fsub(ctx, f[0], c0_03);
        as<Weapon>(weaponSaved)->velocityZ = fallingVelZ;
        f[0] = fallingVelZ;
        f[1] = c0_03;
    }
fallen:
    isDropped = as<Weapon>(weaponSaved)->dropped;
slowDown:
    call.leave64(ra, as<WeaponUpdateRockTransFrame>(call.sp())->savedRa);
    if (isDropped.full() != 0)
    {
        zero = 0;
        c0_02 = 0x3ca3d70au; // 0.02f
        slowEaseRate = c0_02;
        c0_001 = 0x3a83126fu; // 0.001f
        slowMinStep = c0_001;
        f[13] = 0u;
        f[12] = as<Weapon>(weaponSaved)->velocityY;
        easeRate = c0_02;
        easeMinStep = c0_001;
        if (call.callGuest(8, kSmoothEasyIn, kSlowed94)) return;
    slowed94:
        f[12] = as<Weapon>(weaponSaved)->mph;
        f[13] = zero;
        as<Weapon>(weaponSaved)->velocityY = easedSpeed;
        easeRate = slowEaseRate;
        easeMinStep = slowMinStep;
        if (call.callGuest(8, kSmoothEasyIn, kSlowed70)) return;
    slowed70:
        f[12] = as<Weapon>(weaponSaved)->spinPitch;
        easeRate = slowEaseRate;
        as<Weapon>(weaponSaved)->mph = easedMph;
        easeMinStep = slowMinStep;
        f[13] = zero;
        if (call.callGuest(8, kSmoothEasyIn, kSlowedA0)) return;
    slowedA0:
        kindState = as<Weapon>(weaponSaved)->kindState;
        call.leave(v0, kindState);
        as<Weapon>(weaponSaved)->spinPitch = easedSpinPitch;
        if (wide(kindState) == 0)
        {
            velocityY2 = as<Weapon>(weaponSaved)->velocityY;
            f[1] = velocityY2;
            c0_0488 = 0x3d47e282u; // 0.0488f
            f[0] = c0_0488;
            bozo::fcompare(ctx, bozo::ps2f::lt(velocityY2, c0_0488));
            call.leave64(ra, as<WeaponUpdateRockTransFrame>(call.sp())->savedRa);
            if (!bozo::fcond(ctx))
                goto restore;
            call.leave(at, 0x41400000); // 12.0f
            f[0] = 0x41400000u;
            bozo::fcompare(ctx, bozo::ps2f::le(heightOverGround, 0x41400000u));
            call.leave(v0, 1);
            if (!bozo::fcond(ctx))
                goto restore;
            as<Weapon>(weaponSaved)->spinPitch = zero;
            as<Weapon>(weaponSaved)->kindState = call.reg(v0);
            as<Weapon>(weaponSaved)->velocityY = zero;
            as<Weapon>(weaponSaved)->velocityZ = zero;
            as<Weapon>(weaponSaved)->mph = zero;
        }
        call.leave64(ra, as<WeaponUpdateRockTransFrame>(call.sp())->savedRa);
    }
restore:
    call.leave64(s1, as<WeaponUpdateRockTransFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponUpdateRockTransFrame>(call.sp())->savedS0);
    f[23] = as<WeaponUpdateRockTransFrame>(call.sp())->savedF23;
    f[22] = as<WeaponUpdateRockTransFrame>(call.sp())->savedF22;
    f[21] = as<WeaponUpdateRockTransFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateRockTransFrame>(call.sp())->savedF20;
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
    uint32_t groundZ;
    uint64_t hit;
    uint32_t vehicleIndex2;
    uint32_t game2;
    uint32_t owner;
    uint32_t kindState;
    uint32_t salvoStamp;
    uint64_t frozen;
    uint32_t variant;
    uint32_t salvoHits3;
    uint32_t playerIndex;
    uint32_t game3;
    uint32_t salvoHits4;
    uint64_t frozen2;
    uint32_t kind2;
    uint32_t state;
    uint32_t state2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kSoundPlaySkillCountOneShot = 0x16a040, kPlayUniversalYouDidGoodSound = 0x1867c0, kVehicleInitJump = 0x1abd80, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kTested = 0x1b56c8, kFiltered = 0x1b56d4, kIsVehicle = 0x1b56f8, kOnCar = 0x1b5734, kHitInfo = 0x1b5740, kOffset = 0x1b5768, kMessaged = 0x1b57c8, kMessagedOther = 0x1b57e4, kCountSounded = 0x1b57fc, kCheered = 0x1b5838, kDispatched15 = 0x1b5884, kDispatched5 = 0x1b58a0, kJumped = 0x1b58ac, kDispatched = 0x1b58d4, kFx = 0x1b58e8, kKill = 0x1b5910, kDone = 0x1b5918
    };
    const RegVar hitObject{call, v0}; // v0, role 4
    const RegVar isVehicleHit{call, v0}; // v0, role 5
    const RegVar takeHitAt{call, v0}; // v0, role 9
    const RegVar playerSoundsOff{call, v0}; // v0, role 20
    const RegVar carOffset{call, v1}; // v1, role 6
    const RegVar kindCode{call, v1}; // v1, role 17
    const RegVar ownerCar{call, a3}; // a3, role 15
    const RegVar hitRecord{call, s0}; // s0, role 1
    const RegVar hitVehicle{call, s0}; // s0, role 2,3
    const RegVar thisWeapon{call, s1}; // s1, role 1
    const RegVar weaponsBase{call, s2}; // s2, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &fxScale = f[12]; // f12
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
    {
        {
            {
                const uint32_t game = sdata->game;
                const uint32_t weaponsAt = game + 0x190c20u;
                const uint64_t weapon = call.reg64(a0);
                const uint32_t hitResultAt = call.sp() + offsetof(WeaponSkillHDFrame, hitResult);
                const uint32_t prev = static_cast<uint32_t>(weapon) + 0x80;
                const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
                const uint32_t ownerId = as<Weapon>(static_cast<uint32_t>(weapon))->ownerId;
                const uint32_t modelPlus16 = model + 0x10;
                const uint64_t weaponSaved = weapon;
                self = static_cast<uint32_t>(weaponSaved);
                vehicle = hitResultAt;
                const uint64_t weaponCopy = weaponSaved;
                call.leave64(v0, 0x190c20ull);
                call.leave(v1, game);
                call.leave(a0, modelPlus16);
                call.leave(a1, prev);
                call.leave(a2, hitResultAt);
                call.leave(a3, ownerId);
                hitRecord = hitResultAt;
                thisWeapon.setFull(weaponCopy);
                weaponsBase = weaponsAt;
                call.leave(s3, prev);
            }
        }
    }
    if (call.callGuest(8, kHdPntSphereTest, kTested)) return;
tested:
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered, {argIn64(a1, hitRecord.full()), argIn64(a0, thisWeapon.full())})) return;
filtered:
    hit = static_cast<uint64_t>(static_cast<int8_t>(as<WeaponSkillHDFrame>(call.sp())->hit));
    {
        const bool c = hit == 0;
        hitObject = as<WeaponSkillHDFrame>(call.sp())->hitHandle;
        if (c)
            goto done;
    }
    hitVehicle = 0;
    vehicle = hitVehicle;
    if (hitObject.full() == 0)
        goto noInteractive;
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle, {argIn(a0, sdata->game), argIn64(a1, hitObject.full()), argIn(a2, call.sp() + offsetof(WeaponSkillHDFrame, vehicleIndex))})) return;
isVehicle:
    vehicleIndex2 = as<WeaponSkillHDFrame>(call.sp())->vehicleIndex;
    call.leave(v1, vehicleIndex2);
    if (isVehicleHit.full() != 0)
    {
        call.leave(v0, 0x2d00);
        game2 = sdata->game;
        call.leave(a0, game2);
        call.leave(a1, 1);
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex2, 0x2d00u));
        {
            {
                const uint32_t vehicle2 = game2 + carOffset;
                state = as<Vehicle>(vehicle2)->state;
                const uint32_t carState = state;
                vehicle = vehicle2;
                call.leave(v0, carState);
                hitVehicle = vehicle2;
            }
        }
        if (wide(state) != 1ull)
            goto takeHit;
        {
            const uint32_t model2 = as<Weapon>(self)->model;
            const uint32_t cs = as<Vehicle>(vehicle)->cs;
            const uint32_t model2Plus16 = model2 + 0x10;
            const uint32_t csPlus16 = cs + 0x10;
            if (call.callGuest(8, kMathfCopyVector, kOnCar, {argIn(a0, model2Plus16), argIn(a1, csPlus16)})) return;
        }
    }
onCar:
    call.leave(a0, sdata->game);
takeHit:
    call.leave(s4, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    {
        const uint32_t kind = as<Weapon>(self)->kind;
        const uint64_t rhs = call.reg64(s3);
        const uint32_t model3 = as<Weapon>(self)->model;
        fieldAt<&TheGame::hitInfoWeaponKind>(takeHitAt + 0x10) = kind;
        const uint32_t model3Plus16 = model3 + 0x10;
        fieldAt<&TheGame::hitInfoByWeapon>(takeHitAt + 0x8) = call.reg(s4);
        fieldAt<&TheGame::hitInfoFrom>(takeHitAt) = model3Plus16;
        const uint64_t travelAt = call.reg64(sp);
        call.leave(v1, model3Plus16);
        if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, travelAt), argIn(a1, model3Plus16), argIn64(a2, rhs)})) return;
    }
offset:
    owner = as<Weapon>(self)->owner;
    call.leave(a3, owner);
    if (hitVehicle.full() != 0)
    {
        if (wide(owner) == 0)
        {
            call.leave(a3, 0);
            goto dispatchDamage;
        }
        kindState = as<Weapon>(self)->kindState;
        call.leave(v1, kindState);
        salvoStamp = as<Vehicle>(call.reg(a3))->salvoStamp;
        call.leave(v0, salvoStamp);
        if (wide(kindState) != wide(salvoStamp))
            goto dispatch;
        {
            const uint32_t salvoHits = as<Vehicle>(call.reg(a3))->salvoHits;
            state2 = as<Vehicle>(call.reg(a3))->state;
            const uint32_t salvoHits2 = salvoHits + 1;
            as<Vehicle>(call.reg(a3))->salvoHits = salvoHits2;
            call.leave(v0, salvoHits2);
            call.leave(v1, state2);
            call.leave(a1, salvoHits);
        }
        if (wide(state2) != call.reg64(s4))
            goto dispatch;
        // type: s0 Vehicle
        frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->frozen));
        {
            const bool c = frozen != 0;
            call.leave(v0, 2);
            if (c)
                goto dispatch;
        }
        variant = as<Weapon>(self)->variant;
        call.leave(v1, variant);
        call.leave(a3, as<Vehicle>(call.reg(a3))->viewIndex);
        if (wide(variant) == call.reg64(v0))
        {
            if (call.callGuest(8, kAddMessage, kMessaged, {argIn(a1, call.reg(a1) + 0x5e), argIn(a0, sdata->game), argIn(a2, 0), argIn(t0, 0)})) return;
        messaged:
            call.leave(v1, as<Weapon>(self)->kind);
        }
        else
        {
            if (call.callGuest(8, kAddMessage, kMessagedOther, {argIn(a1, call.reg(a1) + 0x3a), argIn(a0, sdata->game), argIn(a2, 0), argIn(t0, 0)})) return;
        messagedOther:
            kindCode = as<Weapon>(self)->kind;
        }
        call.leave(v0, 0xd);
        if (kindCode.full() != 0xdull)
        {
            call.leave(a3, as<Weapon>(self)->owner);
        }
        else
        {
            if (call.callGuest(8, kSoundPlaySkillCountOneShot, kCountSounded, {argIn(a0, as<Weapon>(self)->owner)})) return;
        countSounded:
            ownerCar = as<Weapon>(self)->owner;
        }
        call.leave(v1, 0xa);
        salvoHits3 = as<Vehicle>(ownerCar)->salvoHits;
        call.leave(v0, salvoHits3);
        call.leave(a1, 0xa00);
        if (wide(salvoHits3) == 0xaull)
        {
            playerIndex = as<Vehicle>(ownerCar)->playerIndex;
            call.leave(v0, playerIndex);
            call.leave(v1, 0x1a0000);
            game3 = sdata->game;
            call.leave(a0, game3);
            playerSoundsOff.setFull(bozo::mult(ctx->hi, ctx->lo, playerIndex, 0xa00u));
            {
                const uint64_t vehicle3 = ownerCar.full();
                const uint32_t slotSoundsOffset = playerSoundsOff + 0x1abe50u;
                const uint32_t slotSoundsAt = game3 + slotSoundsOffset;
                const uint32_t goodSoundAt = slotSoundsAt + 0x7e4;
                call.leave(v0, slotSoundsOffset);
                call.leave64(v1, 0x1abe50ull);
                if (call.callGuest(8, kPlayUniversalYouDidGoodSound, kCheered, {argIn(a0, goodSoundAt), argIn64(a1, vehicle3)})) return;
            }
        cheered:
            call.leave(a3, as<Weapon>(self)->owner);
        }
    }
dispatch:
    call.leave(v0, 0xa);
    if (call.reg64(a3) != 0)
    {
        salvoHits4 = as<Vehicle>(call.reg(a3))->salvoHits;
        call.leave(v1, salvoHits4);
        if (wide(salvoHits4) != 0xaull)
        {
            call.leave(a3, as<Vehicle>(call.reg(a3))->ownerId);
            goto dispatchDamage;
        }
        if (hitVehicle.full() == 0)
            goto dispatched;
        // type: s0 Vehicle
        frozen2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->frozen));
        {
            const bool c = frozen2 != 0;
            call.leave(v0, 0xd);
            if (c)
                goto kill;
        }
        kind2 = as<Weapon>(self)->kind;
        call.leave(v1, kind2);
        // type: a3 Vehicle
        call.leave(a3, as<Vehicle>(call.reg(a3))->ownerId);
        if (wide(kind2) == call.reg64(v0))
        {
            if (call.callGuest(8, kDispatchHit, kDispatched15, {argIn64(a1, call.reg64(sp)), argIn(a0, sdata->interactives), argIn(a2, 0xf), argIn(t0, as<WeaponSkillHDFrame>(call.sp())->hitHandle)})) return;
        dispatched15:
            call.move(a0, s0);
        }
        else
        {
            if (call.callGuest(8, kDispatchHit, kDispatched5, {argIn64(a1, call.reg64(sp)), argIn(a0, sdata->interactives), argIn(a2, 5), argIn(t0, as<WeaponSkillHDFrame>(call.sp())->hitHandle)})) return;
        dispatched5:
            call.move(a0, s0);
        }
        if (call.callGuest(8, kVehicleInitJump, kJumped, {argIn(a1, 4)})) return;
    jumped:
        {
            fxScale = 0x3fc00000u;
            const uint64_t weaponsSaved = weaponsBase.full();
            call.leave(at, 0x3fc00000);
            call.leave64(a0, weaponsSaved);
        }
        goto showFx;
    }
    call.leave(a3, 0);
dispatchDamage:
    if (call.callGuest(8, kDispatchHit, kDispatched, {argIn(a0, sdata->interactives), argIn64(a1, call.reg64(sp)), argIn(a2, as<Weapon>(self)->damage), argIn(t0, as<WeaponSkillHDFrame>(call.sp())->hitHandle)})) return;
dispatched:
    {
        fxScale = 0x3f800000u;
        const uint64_t weaponsSaved2 = weaponsBase.full();
        call.leave(at, 0x3f800000);
        call.leave64(a0, weaponsSaved2);
    }
showFx:
    if (call.callGuest(8, kCreateWeaponFx, kFx, {argIn64(a1, thisWeapon.full())})) return;
fx:
     goto kill;
noInteractive:
    {
        const uint32_t model4 = as<Weapon>(self)->model;
        const uint64_t weaponsSaved3 = weaponsBase.full();
        groundZ = as<Weapon>(self)->groundZ;
        f[0] = groundZ;
        const uint64_t weapon2 = thisWeapon.full();
        fxScale = 0x3f800000u;
        // type: model4 HierCsPool
        as<HierCsPool>(model4)->positionZ = groundZ;
        call.leave(at, 0x3f800000);
        call.leave(v0, model4);
        if (call.callGuest(8, kCreateWeaponFx, kKill, {argIn64(a0, weaponsSaved3), argIn64(a1, weapon2)})) return;
    }
kill:
    if (call.callGuest(8, kKillWeapon, kDone, {argIn64(a0, thisWeapon.full())})) return;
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
    uint32_t cs;
    uint32_t light;
    uint32_t model3;
    uint32_t kind;
    uint32_t kind2;
    uint32_t cs2;
    uint32_t aiVehicles;
    uint32_t aiVehicles2;
    uint32_t playerVehicles;
    uint32_t playerVehicles2;
    uint32_t nextIndex;
    uint32_t nextIndex2;
    uint32_t nextIndex3;
    uint32_t nextIndex4;
    uint32_t aiCarCount;
    uint32_t aiCarCount2;
    uint64_t cloaked;
    uint64_t cloaked2;
    uint64_t cloaked3;
    uint64_t cloaked4;
    uint32_t inUse;
    uint32_t playerCount;
    uint32_t playerCount2;
    uint32_t moreViews;
    uint32_t lifeBelowAge;
    uint32_t viewCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddRadarSignal = 0x1402a0, kUpdateGrimSpecialSound = 0x170c00, kUpdateAxleShockWaveSound = 0x170cb0, kUpdateProjectileSound = 0x170f78, kUpdateWeaponSound = 0x17d0b0, kUpdateRotation = 0x1b1470, kUpdateTranslation = 0x1b25b8, kWeaponHD = 0x1b45f0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kUpdateFlames = 0x1ba7a0, kPlightSetPosition = 0x1eb180, kProjectileSounded = 0x1b1234, kWeaponSounded = 0x1b1240, kRotated = 0x1b1248, kMoved = 0x1b1250, kHitTested = 0x1b1258, kLit = 0x1b1278, kFx = 0x1b12b4, kKilled = 0x1b12bc, kSignalled = 0x1b1320, kGrimSounded = 0x1b137c, kShockWaveSounded = 0x1b139c, kMarkAiCar = 0x1b1170, kMarkPlayer = 0x1b11c0, kRadar = 0x1b12f0, kWeapon = 0x1b1200, kClearAiCar = 0x1b13c8, kClearPlayer = 0x1b1410
    };
    const RegVar enabled{call, s7}; // s7, role 1
    const RegVar gameRecord{call, a1}; // a1, role 2,17
    const RegVar moreAiCars{call, v0}; // v0, role 4,43
    const RegVar morePlayers{call, v0}; // v0, role 8,47
    const RegVar weaponByteOff{call, v0}; // v0, role 10
    const RegVar weaponAge{call, v0}; // v0, role 20
    const RegVar targetCar{call, v0}; // v0, role 32
    const RegVar moreWeapons{call, v0}; // v0, role 38
    const RegVar radarOffset{call, a0}; // a0, role 15
    const RegVar weaponSound{call, s0}; // s0, role 1
    const RegVar radarIndex{call, s0}; // s0, role 2,3
    const RegVar currentWeapon{call, s1}; // s1, role 1
    const RegVar loopIndex{call, s2}; // s2
    uint32_t cameraHighOffset = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t index = loopIndex; // what s2 holds (a resume re-enters here)
    uint32_t weapon2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t game3Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s5); // what s5 holds (a resume re-enters here)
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
    {
        {
            const uint32_t game = sdata->game;
            const uint64_t thisWeapons = call.reg64(a0);
            const uint32_t gameHigh = game + 0x1b0000u;
            aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
            const uint32_t aiCarLimit = aiCarCount;
            const uint64_t selfSaved = thisWeapons;
            self = static_cast<uint32_t>(selfSaved);
            call.leave(v0, gameHigh);
            call.leave(a0, aiCarLimit);
            call.leave(a1, game);
            loopIndex = 0;
            index = loopIndex;
            call.leave64(s5, selfSaved);
        }
    }
    if (static_cast<int64_t>(wide(aiCarCount)) <= 0)
        goto players;
    call.leave(a3, 0x1b0000);
    call.leave(a2, 1);
    call.leave(v0, index << 2);
markAiCar:
    {
        const uint32_t gameHighBase = call.reg(a1) + call.reg(a3);
        // type: aiVehicleEntryAt TheGame 0x1b0000
        const uint32_t aiVehicleEntryAt = gameHighBase + call.reg(v0);
        aiVehicles = element<&TheGame::aiVehicles>(aiVehicleEntryAt + 0x28c0);
        cloaked = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(aiVehicles)->cloaked));
        nextIndex = index + 1;
        call.leave64(v0, cloaked);
        call.leave(v1, aiVehicles);
        loopIndex = nextIndex;
        index = loopIndex;
    }
    if (cloaked != 0)
    {
        const uint32_t hierCsPool = as<Vehicle>(aiVehicles)->cs;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->drawMe = call.reg(a2);
        const uint32_t game2 = sdata->game;
        gameRecord = game2;
    }
    moreAiCars = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(call.reg64(a0));
    {
        const bool c = moreAiCars.full() != 0;
        call.leave(v0, nextIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kMarkAiCar)) return;
            goto markAiCar;
        }
    }
players:
    {
        const uint32_t gameHigh2 = gameRecord + 0x1b0000u;
        playerCount = fieldAt<&TheGame::playerCount>(gameHigh2 + 0x3db8);
        call.leave(v0, gameHigh2);
        call.leave(a0, playerCount);
        loopIndex = 0;
        index = loopIndex;
    }
    if (static_cast<int64_t>(wide(playerCount)) > 0)
    {
        call.leave(a3, 0x1b0000);
        call.leave(a2, 1);
        while (true)
        {
    markPlayer:
            {
                const uint32_t playerIndexOffset = index << 2;
                const uint32_t gameHighBase2 = gameRecord + call.reg(a3);
                // type: playerVehicleEntryAt TheGame 0x1b0000
                const uint32_t playerVehicleEntryAt = gameHighBase2 + playerIndexOffset;
                playerVehicles = element<&TheGame::playerVehicles>(playerVehicleEntryAt + 0x28b0);
                cloaked2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(playerVehicles)->cloaked));
                nextIndex2 = index + 1;
                call.leave(v0, playerVehicles);
                call.leave64(v1, cloaked2);
                loopIndex = nextIndex2;
                index = loopIndex;
            }
            if (cloaked2 != 0)
            {
                cs = as<Vehicle>(playerVehicles)->cs;
                // type: v0 HierCsPool
                as<HierCsPool>(cs)->drawMe = call.reg(a2);
            }
            morePlayers = static_cast<int64_t>(wide(nextIndex2)) < static_cast<int64_t>(call.reg64(a0));
            call.leave(a1, sdata->game);
            if (morePlayers.full() == 0)
                break;
            if (call.checkpoint(32, kMarkPlayer)) return;
        }
    }
    loopIndex = 0;
    index = loopIndex;
    call.leave(s6, 0x150000);
    cameraHighOffset = call.reg(s6);
    enabled = 1;
    call.leave(v0, 0x1c0);
weapon:
    weaponByteOff.setFull(bozo::mult(ctx->hi, ctx->lo, index, call.reg(v0)));
    {
        const uint32_t weaponOffset = weaponByteOff + 0xa0;
        const uint32_t weapon2 = self + weaponOffset;
        inUse = as<Weapon>(weapon2)->inUse;
        const uint32_t weaponSoundAt = weapon2 + 0x13c;
        call.leave(v0, weaponOffset);
        call.leave(v1, inUse);
        weaponSound = weaponSoundAt;
        currentWeapon = weapon2;
        weapon2Saved = currentWeapon;
    }
    if (wide(inUse) == 0)
        goto unused;
    if (call.callGuest(8, kUpdateProjectileSound, kProjectileSounded, {argIn(a2, as<Weapon>(weapon2Saved)->kind), argIn(a3, as<Weapon>(weapon2Saved)->owner), argIn64(a0, weaponSound.full()), argIn(t0, as<Weapon>(weapon2Saved)->damage), argIn(a1, weapon2Saved + 0x80), argIn(t1, as<Weapon>(weapon2Saved)->dropped)})) return;
projectileSounded:
    if (call.callGuest(8, kUpdateWeaponSound, kWeaponSounded, {argIn(a1, as<Weapon>(weapon2Saved)->owner), argIn64(a0, weaponSound.full())})) return;
weaponSounded:
    if (call.callGuest(8, kUpdateRotation, kRotated, {argIn64(a0, currentWeapon.full())})) return;
rotated:
    if (call.callGuest(8, kUpdateTranslation, kMoved, {argIn64(a0, currentWeapon.full())})) return;
moved:
    if (call.callGuest(8, kWeaponHD, kHitTested, {argIn64(a0, currentWeapon.full())})) return;
hitTested:
    light = as<Weapon>(weapon2Saved)->light;
    call.leave(a0, light);
    if (wide(light) == 0)
    {
        call.leave(v0, as<Weapon>(weapon2Saved)->age);
    }
    else
    {
        model3 = as<Weapon>(weapon2Saved)->model;
        call.leave(v0, model3);
        f[14] = as<HierCsPool>(model3 + 0x4)->positionY;
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(model3)->positionX;
        f[13] = as<HierCsPool>(model3)->positionY;
        if (call.callGuest(8, kPlightSetPosition, kLit)) return;
    lit:
        weaponAge = as<Weapon>(weapon2Saved)->age;
    }
    {
        const uint32_t life = as<Weapon>(weapon2Saved)->life;
        const uint32_t age2 = weaponAge + 1;
        lifeBelowAge = static_cast<int64_t>(wide(life)) < static_cast<int64_t>(wide(age2));
        as<Weapon>(weapon2Saved)->age = age2;
        call.leave(v0, age2);
        call.leave(v1, lifeBelowAge);
    }
    if (wide(lifeBelowAge) == 0)
        goto killed;
    kind = as<Weapon>(weapon2Saved)->kind;
    call.leave(v1, kind);
    call.leave(v0, 9);
    if (wide(kind) != 0)
    {
        call.move(a0, s5);
        if (wide(kind) == 9ull)
            goto fx;
        {
            f[12] = 0x3f800000u;
            const uint64_t weapon3 = currentWeapon.full();
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kCreateWeaponFx, kFx, {argIn64(a1, weapon3)})) return;
        }
    }
fx:
    if (call.callGuest(8, kKillWeapon, kKilled, {argIn64(a0, currentWeapon.full())})) return;
killed:
    kind2 = as<Weapon>(weapon2Saved)->kind;
    call.leave(v1, kind2);
    call.leave(v0, 0x15);
    if (wide(kind2) != 0x15ull)
    {
        loopIndex = index + 1;
        index = loopIndex;
        goto grim;
    }
    {
        {
            const uint32_t game3 = sdata->game;
            const uint32_t model = as<Weapon>(weapon2Saved)->model;
            const uint32_t gameCameraHigh = game3 + cameraHighOffset;
            // type: gameCameraHigh TheGame 0x150000
            viewCount = element<&TheGame::camera>(gameCameraHigh - 0x3f30).viewCount;
            const uint32_t modelPlus16 = model + 0x10;
            const uint32_t viewLimit = viewCount;
            game3Saved = game3;
            call.leave(v0, model);
            call.leave(v1, viewLimit);
            call.leave(a0, gameCameraHigh);
            radarIndex = 0;
            call.leave(s3, game3);
            call.leave(s4, modelPlus16);
        }
    }
    if (static_cast<int64_t>(wide(viewCount)) > 0)
    {
        loopIndex = index + 1;
        index = loopIndex;
        call.leave(a0, 0xa00);
        while (true)
        {
    radar:
            call.leave(v0, 0x1a0000);
            radarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, radarIndex, call.reg(a0)));
            {
                f[12] = 0x3f800000u;
                const uint64_t pos = call.reg64(s4);
                const uint32_t nextRadarIndex = radarIndex + 1;
                const uint32_t hudOffset = radarOffset + 0x1abe50u;
                const uint32_t hud = game3Saved + hudOffset;
                call.leave(at, 0x3f800000);
                call.leave64(v0, 0x1abe50ull);
                call.leave(a0, hud);
                call.leave(a1, 0);
                call.leave64(a2, pos);
                call.leave(a3, 1);
                radarIndex = nextRadarIndex;
            }
            if (call.callGuest(8, kAddRadarSignal, kSignalled)) return;
        signalled:
            {
                const uint32_t gameCameraHigh2 = game3Saved + cameraHighOffset;
                // type: gameCameraHigh2 TheGame 0x150000
                const uint32_t viewCount2 = element<&TheGame::camera>(gameCameraHigh2 - 0x3f30).viewCount;
                moreViews = static_cast<int64_t>(radarIndex.full()) < static_cast<int64_t>(wide(viewCount2));
                call.leave(v0, moreViews);
                call.leave(v1, gameCameraHigh2);
                call.leave(a0, 0xa00);
            }
            if (wide(moreViews) == 0)
                break;
            if (call.checkpoint(32, kRadar)) return;
        }
        call.leave(v0, as<Weapon>(weapon2Saved)->targetVehicle);
    }
    else
    {
        loopIndex = index + 1;
        index = loopIndex;
        targetCar = as<Weapon>(weapon2Saved)->targetVehicle;
    }
    if (targetCar.full() == 0)
    {
        call.leave(v1, as<Weapon>(weapon2Saved)->kind);
        goto grim;
    }
    // type: v0 Vehicle
    as<Vehicle>(targetCar)->lockedOn = enabled;
    as<Vehicle>(targetCar)->targeted = enabled;
    goto kindSounds;
unused:
    loopIndex = index + 1;
    index = loopIndex;
kindSounds:
    call.leave(v1, as<Weapon>(weapon2Saved)->kind);
grim:
    {
        const bool c = call.reg64(v1) != 0x1aull;
        call.leave(v0, 0x1b);
        if (c)
            goto shockWave;
    }
    {
        const uint32_t model2 = as<Weapon>(weapon2Saved)->model;
        const uint32_t weaponSoundAt2 = weapon2Saved + 0x13c;
        const uint32_t where = model2 + 0x10;
        if (call.callGuest(8, kUpdateGrimSpecialSound, kGrimSounded, {argIn(a0, weaponSoundAt2), argIn(a1, where)})) return;
    }
grimSounded:
    call.leave(v0, static_cast<int64_t>(loopIndex.full()) < 100);
    goto nextWeapon;
shockWave:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(loopIndex.full()) < 100);
        if (c)
            goto nextWeapon;
    }
    {
        const uint32_t owner = as<Weapon>(weapon2Saved)->owner;
        const uint32_t where2 = owner + 0x1d0;
        const uint32_t ownerSoundAt = owner + 0x2820;
        if (call.callGuest(8, kUpdateAxleShockWaveSound, kShockWaveSounded, {argIn(a0, ownerSoundAt), argIn(a1, where2)})) return;
    }
shockWaveSounded:
    moreWeapons = static_cast<int64_t>(loopIndex.full()) < 100;
nextWeapon:
    {
        const bool c = moreWeapons.full() != 0;
        call.leave(v0, 0x1c0);
        if (c)
        {
            if (call.checkpoint(32, kWeapon)) return;
            goto weapon;
        }
    }
    {
        const uint32_t game4 = sdata->game;
        const uint32_t gameHigh3 = game4 + 0x1b0000u;
        aiCarCount2 = fieldAt<&TheGame::aiCarCount>(gameHigh3 + 0x3dc0);
        call.leave(v0, gameHigh3);
        call.leave(a0, aiCarCount2);
        call.leave(a1, game4);
        loopIndex = 0;
        index = loopIndex;
    }
    if (static_cast<int64_t>(wide(aiCarCount2)) <= 0)
        goto clearPlayers;
    call.leave(a2, 0x1b0000);
    call.leave(v0, index << 2);
clearAiCar:
    {
        const uint32_t gameHighBase3 = call.reg(a1) + call.reg(a2);
        // type: aiVehicleEntryAt2 TheGame 0x1b0000
        const uint32_t aiVehicleEntryAt2 = gameHighBase3 + call.reg(v0);
        aiVehicles2 = element<&TheGame::aiVehicles>(aiVehicleEntryAt2 + 0x28c0);
        cloaked3 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(aiVehicles2)->cloaked));
        nextIndex3 = index + 1;
        call.leave64(v0, cloaked3);
        call.leave(v1, aiVehicles2);
        loopIndex = nextIndex3;
        index = loopIndex;
    }
    if (cloaked3 != 0)
    {
        const uint32_t hierCsPool2 = as<Vehicle>(aiVehicles2)->cs;
        // type: hierCsPool2 HierCsPool
        as<HierCsPool>(hierCsPool2)->drawMe = 0;
        const uint32_t game5 = sdata->game;
        gameRecord = game5;
    }
    moreAiCars = static_cast<int64_t>(wide(nextIndex3)) < static_cast<int64_t>(call.reg64(a0));
    {
        const bool c = moreAiCars.full() != 0;
        call.leave(v0, nextIndex3 << 2);
        if (c)
        {
            if (call.checkpoint(32, kClearAiCar)) return;
            goto clearAiCar;
        }
    }
clearPlayers:
    {
        const uint32_t gameHigh4 = gameRecord + 0x1b0000u;
        playerCount2 = fieldAt<&TheGame::playerCount>(gameHigh4 + 0x3db8);
        call.leave(v0, gameHigh4);
        call.leave(a0, playerCount2);
        loopIndex = 0;
        index = loopIndex;
    }
    if (static_cast<int64_t>(wide(playerCount2)) > 0)
    {
        call.leave(a2, 0x1b0000);
        while (true)
        {
    clearPlayer:
            {
                const uint32_t playerIndexOffset2 = index << 2;
                const uint32_t gameHighBase4 = gameRecord + call.reg(a2);
                // type: playerVehicleEntryAt2 TheGame 0x1b0000
                const uint32_t playerVehicleEntryAt2 = gameHighBase4 + playerIndexOffset2;
                playerVehicles2 = element<&TheGame::playerVehicles>(playerVehicleEntryAt2 + 0x28b0);
                cloaked4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(playerVehicles2)->cloaked));
                nextIndex4 = index + 1;
                call.leave(v0, playerVehicles2);
                call.leave64(v1, cloaked4);
                loopIndex = nextIndex4;
                index = loopIndex;
            }
            if (cloaked4 != 0)
            {
                cs2 = as<Vehicle>(playerVehicles2)->cs;
                // type: v0 HierCsPool
                as<HierCsPool>(cs2)->drawMe = 0;
            }
            morePlayers = static_cast<int64_t>(wide(nextIndex4)) < static_cast<int64_t>(call.reg64(a0));
            call.leave(a1, sdata->game);
            if (morePlayers.full() == 0)
                break;
            if (call.checkpoint(32, kClearPlayer)) return;
        }
    }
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
    uint32_t mphToFrameSpeed;
    uint32_t fieldsZF;
    uint32_t velocityZ;
    uint32_t stepZ;
    uint32_t frontZ;
    uint32_t backZ;
    uint32_t leftZ;
    uint32_t rightZ;
    uint32_t roll;
    uint32_t frontBackHeight;
    uint32_t game;
    uint32_t game2;
    uint32_t game3;
    uint32_t game4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfPitchFromPointToPoint = 0x1dbe78, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldsLastFrame = 0x1f6a50, kSpeedEased = 0x1b4244, kFieldsX = 0x1b424c, kFieldsY = 0x1b4280, kFieldsZ = 0x1b429c, kTurned = 0x1b42c8, kMoved = 0x1b42dc, kFrontSet = 0x1b42f4, kFrontTurned = 0x1b430c, kFrontPlaced = 0x1b4324, kFrontGround = 0x1b4334, kBackSet = 0x1b4394, kBackTurned = 0x1b43a8, kBackPlaced = 0x1b43c0, kBackGround = 0x1b43d0, kLeftSet = 0x1b4420, kLeftTurned = 0x1b4434, kLeftPlaced = 0x1b444c, kLeftGround = 0x1b445c, kRightSet = 0x1b44ac, kRightTurned = 0x1b44c0, kRightPlaced = 0x1b44d8, kRightGround = 0x1b44e8, kPitched = 0x1b4530, kRolled = 0x1b4544, kMatrix = 0x1b455c, kHeightEased = 0x1b459c
    };
    const RegVar lastFrameFields{call, v0}; // v0, role 2,3,4
    const RegVar probeOffsetAt{call, s1}; // s1, role 1
    const RegVar rightProbePoint{call, s1}; // s1, role 2
    const RegVar leftProbePoint{call, s3}; // s3, role 1
    const RegVar thisWeapon{call, s0}; // s0
    uint32_t weapon = thisWeapon; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &rightGroundGap = f[20]; // f20, role 3
    uint32_t &easedSpeed = f[0]; // f0, role 2
    uint32_t &rightHeight = f[0]; // f0, role 32
    uint32_t &shadowPitch = f[0]; // f0, role 35
    uint32_t &rightPitch = f[0]; // f0, role 36
    uint32_t &easedHeight = f[0]; // f0, role 40
    uint32_t &leftHeight = f[21]; // f21
    uint32_t &backHeight = f[22]; // f22
    uint32_t &frontHeight = f[23]; // f23
    uint32_t &one = f[24]; // f24
    uint32_t &probeZ = f[25]; // f25
    uint32_t &zero = f[26]; // f26
    uint32_t &maxHatHeight = f[27]; // f27
    uint32_t &probeReach = f[28]; // f28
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
    mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
    f[1] = mphToFrameSpeed;
    call.move(s0, a0);
    {
        weapon = thisWeapon;
        as<WeaponUpdateShadowTransFrame>(call.sp())->savedF28 = f[28];
        as<WeaponUpdateShadowTransFrame>(call.sp())->savedF27 = f[27];
        as<WeaponUpdateShadowTransFrame>(call.sp())->savedF26 = f[26];
        as<WeaponUpdateShadowTransFrame>(call.sp())->savedF25 = f[25];
        as<WeaponUpdateShadowTransFrame>(call.sp())->savedF24 = f[24];
        as<WeaponUpdateShadowTransFrame>(call.sp())->savedF23 = f[23];
        as<WeaponUpdateShadowTransFrame>(call.sp())->savedF22 = f[22];
        as<WeaponUpdateShadowTransFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateShadowTransFrame>(call.sp())->savedF20 = f[20];
        const uint32_t mph = as<Weapon>(weapon)->mph;
        const uint32_t velocityY = as<Weapon>(weapon)->velocityY;
        const uint32_t targetSpeed = bozo::fmul(ctx, mph, mphToFrameSpeed);
        bozo::fcompare(ctx, bozo::ps2f::lt(targetSpeed, velocityY));
        const uint32_t c0_0001 = 0x38d1b717u; // 0.0001f
        f[0] = mph;
        f[12] = velocityY;
        f[13] = targetSpeed;
        f[14] = c0_0001;
    }
    if (!bozo::fcond(ctx))
    {
        f[14] = as<Weapon>(weapon)->transFactor;
    }
    f[15] = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    as<Weapon>(weapon)->velocityY = easedSpeed;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    {
        {
            const uint32_t fieldsXInt = lastFrameFields;
            const uint32_t fieldsXF = bozo::ps2f::fromInt(fieldsXInt);
            const uint32_t velocityX = as<Weapon>(weapon)->velocityX;
            const uint32_t scaledStepX = bozo::fmul(ctx, velocityX, fieldsXF);
            const uint32_t c5000 = 0x459c4000u; // 5000.0f
            as<WeaponUpdateShadowTransFrame>(call.sp())->stepX = scaledStepX;
            f[0] = scaledStepX;
            f[1] = fieldsXF;
            probeZ = 0x41700000u;
            zero = 0u;
            maxHatHeight = c5000;
            probeReach = 0x41200000u;
        }
        call.leave(at, 0x41700000);
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    {
        const uint32_t fieldsYInt = lastFrameFields;
        const uint32_t fieldsYF = bozo::ps2f::fromInt(fieldsYInt);
        const uint32_t velocityY2 = as<Weapon>(weapon)->velocityY;
        const uint32_t scaledStepY = bozo::fmul(ctx, velocityY2, fieldsYF);
        as<WeaponUpdateShadowTransFrame>(call.sp())->stepY = scaledStepY;
        f[0] = scaledStepY;
        f[1] = fieldsYF;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    {
        f[1] = lastFrameFields;
        fieldsZF = bozo::ps2f::fromInt(f[1]);
        f[1] = fieldsZF;
        velocityZ = as<Weapon>(weapon)->velocityZ;
        const uint32_t model = as<Weapon>(weapon)->model;
        const uint64_t vector2 = call.reg64(sp);
        const uint64_t out = call.reg64(sp);
        stepZ = bozo::fmul(ctx, velocityZ, fieldsZF);
        f[0] = stepZ;
        const uint32_t modelPlus32 = model + 0x20;
        as<WeaponUpdateShadowTransFrame>(call.sp())->stepZ = stepZ;
        if (call.callGuest(8, kTransformVector, kTurned, {argIn(a0, modelPlus32), argIn64(a1, vector2), argIn64(a2, out)})) return;
    }
turned:
    {
        const uint32_t model2 = as<Weapon>(weapon)->model;
        const uint64_t rhs = call.reg64(sp);
        const uint32_t model2Plus16 = model2 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kMoved, {argIn(a0, model2Plus16), argIn(a1, model2Plus16), argIn64(a2, rhs)})) return;
    }
moved:
    probeOffsetAt = call.sp() + offsetof(WeaponUpdateShadowTransFrame, probeOffset);
    f[12] = zero;
    call.move(a0, s1);
    f[13] = probeReach;
    f[14] = probeZ;
    if (call.callGuest(8, kMathfSetFVector, kFrontSet)) return;
frontSet:
    {
        const uint32_t model3 = as<Weapon>(weapon)->model;
        const uint32_t out2 = call.sp() + offsetof(WeaponUpdateShadowTransFrame, turnedProbe);
        const uint64_t vector3 = probeOffsetAt.full();
        const uint32_t model3Plus32 = model3 + 0x20;
        call.leave(a0, model3Plus32);
        call.leave64(a1, vector3);
        call.leave(a2, out2);
        call.leave(s2, out2);
    }
    if (call.callGuest(8, kTransformVector, kFrontTurned)) return;
frontTurned:
    {
        const uint32_t model4 = as<Weapon>(weapon)->model;
        const uint32_t frontProbeAt = call.sp() + offsetof(WeaponUpdateShadowTransFrame, frontProbe);
        const uint64_t rhs2 = call.reg64(s2);
        const uint32_t model4Plus16 = model4 + 0x10;
        call.leave(a0, frontProbeAt);
        call.leave(a1, model4Plus16);
        call.leave64(a2, rhs2);
        call.leave(s5, frontProbeAt);
    }
    if (call.callGuest(8, kMathfAddVector, kFrontPlaced)) return;
frontPlaced:
    if (call.callGuest(8, kHdHatTest, kFrontGround, {argIn64(a0, call.reg64(s5)), argIn(a1, 0), argIn(a2, 0)})) return;
frontGround:
    frontHeight = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(maxHatHeight, frontHeight));
    game = sdata->game;
    call.leave(v0, game);
    if (bozo::fcond(ctx))
    {
        const uint32_t hierCsPool = as<Weapon>(weapon)->model;
        const uint32_t gameHigh = game + 0x1b0000u;
        {
             // type: hierCsPool HierCsPool
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
            const uint32_t defaultGroundHeight = fieldAt<&TheGame::defaultGroundHeight>(gameHigh + 0x3d78);
            const uint32_t frontGap = bozo::fsub(ctx, positionZ, defaultGroundHeight);
            f[0] = defaultGroundHeight;
            f[1] = positionZ;
            frontHeight = frontGap;
        }
        call.leave(v0, gameHigh);
        call.leave(v1, 0x1b0000);
    }
    {
        frontZ = as<WeaponUpdateShadowTransFrame>(call.sp())->frontZ;
        const uint64_t vector = probeOffsetAt.full();
        {
            const uint32_t backProbeX = zero;
            const uint32_t frontGroundZ = bozo::fsub(ctx, frontZ, frontHeight);
            const uint32_t backProbeZ = probeZ;
            const uint32_t frontShadowZ = bozo::fadd(ctx, frontGroundZ, 0x3f800000u);
            as<WeaponUpdateShadowTransFrame>(call.sp())->frontZ = frontShadowZ;
            f[0] = frontShadowZ;
            f[12] = backProbeX;
            f[13] = 0xc1200000u;
            f[14] = backProbeZ;
            f[20] = 0xc1200000u;
            one = 0x3f800000u;
        }
        call.leave(at, 0xc1200000u);
        if (call.callGuest(8, kMathfSetFVector, kBackSet, {argIn64(a0, vector)})) return;
    }
backSet:
    {
        const uint32_t model5 = as<Weapon>(weapon)->model;
        const uint64_t vector4 = probeOffsetAt.full();
        const uint64_t out3 = call.reg64(s2);
        const uint32_t model5Plus32 = model5 + 0x20;
        if (call.callGuest(8, kTransformVector, kBackTurned, {argIn(a0, model5Plus32), argIn64(a1, vector4), argIn64(a2, out3)})) return;
    }
backTurned:
    {
        const uint32_t model6 = as<Weapon>(weapon)->model;
        const uint32_t backProbeAt = call.sp() + offsetof(WeaponUpdateShadowTransFrame, backProbe);
        const uint64_t rhs3 = call.reg64(s2);
        const uint32_t model6Plus16 = model6 + 0x10;
        call.leave(a0, backProbeAt);
        call.leave(a1, model6Plus16);
        call.leave64(a2, rhs3);
        call.leave(s4, backProbeAt);
    }
    if (call.callGuest(8, kMathfAddVector, kBackPlaced)) return;
backPlaced:
    if (call.callGuest(8, kHdHatTest, kBackGround, {argIn64(a0, call.reg64(s4)), argIn(a1, 0), argIn(a2, 0)})) return;
backGround:
    backHeight = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(maxHatHeight, backHeight));
    game2 = sdata->game;
    call.leave(v0, game2);
    if (bozo::fcond(ctx))
    {
        const uint32_t hierCsPool2 = as<Weapon>(weapon)->model;
        const uint32_t gameHigh2 = game2 + 0x1b0000u;
        {
             // type: hierCsPool2 HierCsPool
            const uint32_t positionZ2 = as<HierCsPool>(hierCsPool2)->positionZ;
            const uint32_t defaultGroundHeight2 = fieldAt<&TheGame::defaultGroundHeight>(gameHigh2 + 0x3d78);
            const uint32_t backGap = bozo::fsub(ctx, positionZ2, defaultGroundHeight2);
            f[0] = defaultGroundHeight2;
            f[1] = positionZ2;
            backHeight = backGap;
        }
        call.leave(v0, gameHigh2);
        call.leave(v1, 0x1b0000);
    }
    backZ = as<WeaponUpdateShadowTransFrame>(call.sp())->backZ;
    f[12] = f[20];
    call.move(a0, s1);
    {
        const uint32_t leftProbeY = zero;
        const uint32_t backGroundZ = bozo::fsub(ctx, backZ, backHeight);
        const uint32_t leftProbeZ = probeZ;
        const uint32_t backShadowZ = bozo::fadd(ctx, backGroundZ, one);
        as<WeaponUpdateShadowTransFrame>(call.sp())->backZ = backShadowZ;
        f[0] = backShadowZ;
        f[13] = leftProbeY;
        f[14] = leftProbeZ;
    }
    if (call.callGuest(8, kMathfSetFVector, kLeftSet)) return;
leftSet:
    {
        const uint32_t model7 = as<Weapon>(weapon)->model;
        const uint64_t vector5 = probeOffsetAt.full();
        const uint64_t out4 = call.reg64(s2);
        const uint32_t model7Plus32 = model7 + 0x20;
        if (call.callGuest(8, kTransformVector, kLeftTurned, {argIn(a0, model7Plus32), argIn64(a1, vector5), argIn64(a2, out4)})) return;
    }
leftTurned:
    {
        const uint32_t model8 = as<Weapon>(weapon)->model;
        const uint32_t leftProbeAt = call.sp() + offsetof(WeaponUpdateShadowTransFrame, leftProbe);
        const uint64_t rhs4 = call.reg64(s2);
        const uint32_t model8Plus16 = model8 + 0x10;
        call.leave(a0, leftProbeAt);
        call.leave(a1, model8Plus16);
        call.leave64(a2, rhs4);
        leftProbePoint = leftProbeAt;
    }
    if (call.callGuest(8, kMathfAddVector, kLeftPlaced)) return;
leftPlaced:
    if (call.callGuest(8, kHdHatTest, kLeftGround, {argIn64(a0, leftProbePoint.full()), argIn(a1, 0), argIn(a2, 0)})) return;
leftGround:
    leftHeight = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(maxHatHeight, leftHeight));
    game3 = sdata->game;
    call.leave(v0, game3);
    if (bozo::fcond(ctx))
    {
        const uint32_t hierCsPool3 = as<Weapon>(weapon)->model;
        const uint32_t gameHigh3 = game3 + 0x1b0000u;
        {
             // type: hierCsPool3 HierCsPool
            const uint32_t positionZ3 = as<HierCsPool>(hierCsPool3)->positionZ;
            const uint32_t defaultGroundHeight3 = fieldAt<&TheGame::defaultGroundHeight>(gameHigh3 + 0x3d78);
            const uint32_t leftGap = bozo::fsub(ctx, positionZ3, defaultGroundHeight3);
            f[0] = defaultGroundHeight3;
            f[1] = positionZ3;
            leftHeight = leftGap;
        }
        call.leave(v0, gameHigh3);
        call.leave(v1, 0x1b0000);
    }
    leftZ = as<WeaponUpdateShadowTransFrame>(call.sp())->leftZ;
    call.move(a0, s1);
    {
        const uint32_t rightProbeX = probeReach;
        const uint32_t rightProbeY = zero;
        const uint32_t leftGroundZ = bozo::fsub(ctx, leftZ, leftHeight);
        const uint32_t rightProbeZ = probeZ;
        const uint32_t leftShadowZ = bozo::fadd(ctx, leftGroundZ, one);
        as<WeaponUpdateShadowTransFrame>(call.sp())->leftZ = leftShadowZ;
        f[0] = leftShadowZ;
        f[12] = rightProbeX;
        f[13] = rightProbeY;
        f[14] = rightProbeZ;
    }
    if (call.callGuest(8, kMathfSetFVector, kRightSet)) return;
rightSet:
    {
        const uint32_t model9 = as<Weapon>(weapon)->model;
        const uint64_t vector6 = probeOffsetAt.full();
        const uint64_t out5 = call.reg64(s2);
        const uint32_t model9Plus32 = model9 + 0x20;
        if (call.callGuest(8, kTransformVector, kRightTurned, {argIn(a0, model9Plus32), argIn64(a1, vector6), argIn64(a2, out5)})) return;
    }
rightTurned:
    {
        const uint32_t model10 = as<Weapon>(weapon)->model;
        const uint32_t rightProbeAt = call.sp() + offsetof(WeaponUpdateShadowTransFrame, rightProbe);
        const uint64_t rhs5 = call.reg64(s2);
        const uint32_t model10Plus16 = model10 + 0x10;
        call.leave(a0, rightProbeAt);
        call.leave(a1, model10Plus16);
        call.leave64(a2, rhs5);
        rightProbePoint = rightProbeAt;
    }
    if (call.callGuest(8, kMathfAddVector, kRightPlaced)) return;
rightPlaced:
    if (call.callGuest(8, kHdHatTest, kRightGround, {argIn64(a0, rightProbePoint.full()), argIn(a1, 0), argIn(a2, 0)})) return;
rightGround:
    f[20] = rightHeight;
    bozo::fcompare(ctx, bozo::ps2f::lt(maxHatHeight, f[20]));
    game4 = sdata->game;
    call.leave(v0, game4);
    if (bozo::fcond(ctx))
    {
        const uint32_t hierCsPool4 = as<Weapon>(weapon)->model;
        const uint32_t gameHigh4 = game4 + 0x1b0000u;
        {
             // type: hierCsPool4 HierCsPool
            const uint32_t positionZ4 = as<HierCsPool>(hierCsPool4)->positionZ;
            const uint32_t defaultGroundHeight4 = fieldAt<&TheGame::defaultGroundHeight>(gameHigh4 + 0x3d78);
            const uint32_t rightGap = bozo::fsub(ctx, positionZ4, defaultGroundHeight4);
            f[0] = defaultGroundHeight4;
            f[1] = positionZ4;
            rightGroundGap = rightGap;
        }
        call.leave(v0, gameHigh4);
        call.leave(v1, 0x1b0000);
    }
    rightZ = as<WeaponUpdateShadowTransFrame>(call.sp())->rightZ;
    call.move(a0, s4);
    call.move(a1, s5);
    {
        const uint32_t rightGroundZ = bozo::fsub(ctx, rightZ, rightGroundGap);
        const uint32_t rightShadowZ = bozo::fadd(ctx, rightGroundZ, one);
        as<WeaponUpdateShadowTransFrame>(call.sp())->rightZ = rightShadowZ;
        f[0] = rightShadowZ;
    }
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kPitched)) return;
pitched:
    {
        const uint32_t model11 = as<Weapon>(weapon)->model;
        const uint64_t from = leftProbePoint.full();
        const uint64_t rightPoint = rightProbePoint.full();
        // type: model11 HierCsPool
        as<HierCsPool>(model11)->pitch = shadowPitch;
        call.leave(v0, model11);
        if (call.callGuest(8, kMathfPitchFromPointToPoint, kRolled, {argIn64(a0, from), argIn64(a1, rightPoint)})) return;
    }
rolled:
    {
        roll = rightPitch ^ 0x80000000;
        f[0] = roll;
        const uint32_t model12 = as<Weapon>(weapon)->model;
        const uint32_t rotationAt = model12 + offsetof(HierCsPool, rotation);
        const uint32_t matrixRow0At = model12 + offsetof(HierCsPool, matrixRow0);
        // type: model12 HierCsPool
        as<HierCsPool>(model12)->roll = roll;
        call.leave(v0, model12);
        if (call.callGuest(8, kMathfRotMatrixPH, kMatrix, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
    }
matrix:
    {
        frontBackHeight = bozo::fadd(ctx, frontHeight, backHeight);
        const uint32_t model13 = as<Weapon>(weapon)->model;
        {
             // type: model13 HierCsPool
            const uint32_t positionZ5 = as<HierCsPool>(model13)->positionZ;
            const uint32_t threeHeights = bozo::fadd(ctx, frontBackHeight, leftHeight);
            const uint32_t c0_2 = 0x3e4ccccdu; // 0.2f
            const uint32_t c0_001 = 0x3a83126fu; // 0.001f
            const uint32_t heightSum = bozo::fadd(ctx, threeHeights, rightGroundGap);
            const uint32_t avgHeight = bozo::fmul(ctx, heightSum, 0x3e800000u);
            const uint32_t groundZ = bozo::fsub(ctx, positionZ5, avgHeight);
            const uint32_t raisedGroundZ = bozo::fadd(ctx, groundZ, 0x41800000u);
            f[0] = avgHeight;
            f[1] = 0x3e800000u;
            f[2] = 0x41800000u;
            f[12] = positionZ5;
            f[13] = raisedGroundZ;
            f[14] = c0_2;
            f[15] = c0_001;
        }
        call.leave(at, 0x41800000);
        call.leave(v0, model13);
    }
    if (call.callGuest(8, kSmoothEasyIn, kHeightEased)) return;
heightEased:
    {
        const uint32_t model14 = as<Weapon>(weapon)->model;
        const uint64_t savedRa = as<WeaponUpdateShadowTransFrame>(call.sp())->savedRa;
        const uint64_t savedS5 = as<WeaponUpdateShadowTransFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<WeaponUpdateShadowTransFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<WeaponUpdateShadowTransFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<WeaponUpdateShadowTransFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<WeaponUpdateShadowTransFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<WeaponUpdateShadowTransFrame>(call.sp())->savedS0;
        f[28] = as<WeaponUpdateShadowTransFrame>(call.sp())->savedF28;
        f[27] = as<WeaponUpdateShadowTransFrame>(call.sp())->savedF27;
        f[26] = as<WeaponUpdateShadowTransFrame>(call.sp())->savedF26;
        f[25] = as<WeaponUpdateShadowTransFrame>(call.sp())->savedF25;
        f[24] = as<WeaponUpdateShadowTransFrame>(call.sp())->savedF24;
        f[23] = as<WeaponUpdateShadowTransFrame>(call.sp())->savedF23;
        f[22] = as<WeaponUpdateShadowTransFrame>(call.sp())->savedF22;
        f[21] = as<WeaponUpdateShadowTransFrame>(call.sp())->savedF21;
        f[20] = as<WeaponUpdateShadowTransFrame>(call.sp())->savedF20;
        // type: model14 HierCsPool
        as<HierCsPool>(model14)->positionZ = easedHeight;
        call.leave(v0, model14);
        thisWeapon.setFull(savedS0);
        weapon = thisWeapon;
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(ra, savedRa);
    }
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
    uint32_t groundZ;
    uint64_t hit;
    uint32_t kind4;
    uint32_t owner;
    uint32_t game3;
    uint32_t hugGround;
    uint32_t vehicle;
    uint32_t kindBelow29;
    uint32_t damage;
    uint32_t state;
    uint64_t trapFlagsMasked;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kPlaySUVMachineGunExplosion = 0x17e690, kVehicleInitJump = 0x1abd80, kSetCarOnFire = 0x1b0560, kMachineGunHD = 0x1b4930, kGasCanHD = 0x1b4b80, kRicoHD = 0x1b50f0, kSkillHD = 0x1b5678, kSatelliteHD = 0x1b5938, kFreezeHD = 0x1b5bc8, kDropMineHD = 0x1b5fb8, kChargerHD = 0x1b61a8, kSpikeHD = 0x1b6388, kHalHD = 0x1b65e0, kCopHD = 0x1b6840, kSpectreHD = 0x1b69d8, kRockHD = 0x1b6bf0, kWreckingBallHD = 0x1b6eb8, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMachineGunTested = 0x1b4650, kGasCanTested = 0x1b4660, kRicoTested = 0x1b4670, kSkillTested = 0x1b4680, kSatelliteTested = 0x1b4690, kFreezeTested = 0x1b46a0, kDropMineTested = 0x1b46b0, kChargerTested = 0x1b46c0, kSpikeTested = 0x1b46d0, kHalTested = 0x1b46e0, kCopTested = 0x1b46f0, kSpectreTested = 0x1b4700, kRockTested = 0x1b4710, kWreckingBallTested = 0x1b4728, kTested = 0x1b4750, kFiltered = 0x1b475c, kExploded = 0x1b479c, kHitInfo = 0x1b47b0, kOffset = 0x1b47d8, kDispatched = 0x1b47fc, kIsVehicle = 0x1b480c, kOnCar = 0x1b4844, kJumped = 0x1b4860, kOnFire = 0x1b4890, kFx = 0x1b48ec, kKill = 0x1b4904, kDone = 0x1b490c
    };
    const RegVar hitObject{call, v0}; // v0, role 24
    const RegVar takeHitAt{call, v0}; // v0, role 25
    const RegVar isVehicleHit{call, v0}; // v0, role 29
    const RegVar carIndex{call, v0}; // v0, role 30
    const RegVar carOffset{call, v0}; // v0, role 31
    const RegVar kindCode{call, a0}; // a0, role 30,32,34
    const RegVar hitRecord{call, s0}; // s0, role 1
    const RegVar hitVehicle{call, s0}; // s0, role 2
    const RegVar thisWeapon{call, s1}; // s1, role 1
    uint32_t weaponSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &fxScale = f[12]; // f12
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
    {
        const uint32_t game = sdata->game;
        const uint64_t weapon = call.reg64(a0);
        const uint32_t kind = as<Weapon>(static_cast<uint32_t>(weapon))->kind;
        kindBelow29 = wide(kind) < 0x1dull;
        const uint32_t weaponsAt = game + 0x190c20u;
        call.leave(v0, game);
        call.leave64(v1, 0x190c20ull);
        call.leave(a0, kindBelow29);
        call.leave(a1, kind);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
        call.leave(s3, weaponsAt);
    }
    if (wide(kindBelow29) == 0)
        goto sphereTest;
    {
        const uint32_t jumpTableOffset = call.reg(a1) << 2;
        const uint32_t weapon2 = jumpTableOffset + 0x4f1ab0u;
        damage = as<Weapon>(weapon2 - 0x8)->damage;
        call.leave(v0, 0x4f1ab0u);
        call.leave(v1, weapon2);
        call.leave(a0, damage);
    }
    {
        const uint32_t target = damage;
        switch (target) { case 0x1b4648: goto machineGun; case 0x1b4730: goto sphereTest; case 0x1b4658: goto gasCan; case 0x1b4668: goto rico; case 0x1b4678: goto skill; case 0x1b4688: goto satellite; case 0x1b4698: goto freeze; case 0x1b46a8: goto dropMine; case 0x1b46b8: goto charger; case 0x1b46c8: goto spike; case 0x1b46e8: goto cop; case 0x1b46f8: goto spectre; case 0x1b46d8: goto hal; case 0x1b4720: goto wreckingBall; case 0x1b4718: goto noHit; case 0x1b490c: goto done; case 0x1b4708: goto rock; default: break; }
        call.jumpGuest(target);
        return;
    }
machineGun:
    if (call.callGuest(8, kMachineGunHD, kMachineGunTested, {argIn64(a0, thisWeapon.full())})) return;
machineGunTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
gasCan:
    if (call.callGuest(8, kGasCanHD, kGasCanTested, {argIn64(a0, thisWeapon.full())})) return;
gasCanTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
rico:
    if (call.callGuest(8, kRicoHD, kRicoTested, {argIn64(a0, thisWeapon.full())})) return;
ricoTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
skill:
    if (call.callGuest(8, kSkillHD, kSkillTested, {argIn64(a0, thisWeapon.full())})) return;
skillTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
satellite:
    if (call.callGuest(8, kSatelliteHD, kSatelliteTested, {argIn64(a0, thisWeapon.full())})) return;
satelliteTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
freeze:
    if (call.callGuest(8, kFreezeHD, kFreezeTested, {argIn64(a0, thisWeapon.full())})) return;
freezeTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
dropMine:
    if (call.callGuest(8, kDropMineHD, kDropMineTested, {argIn64(a0, thisWeapon.full())})) return;
dropMineTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
charger:
    if (call.callGuest(8, kChargerHD, kChargerTested, {argIn64(a0, thisWeapon.full())})) return;
chargerTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
spike:
    if (call.callGuest(8, kSpikeHD, kSpikeTested, {argIn64(a0, thisWeapon.full())})) return;
spikeTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
hal:
    if (call.callGuest(8, kHalHD, kHalTested, {argIn64(a0, thisWeapon.full())})) return;
halTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
cop:
    if (call.callGuest(8, kCopHD, kCopTested, {argIn64(a0, thisWeapon.full())})) return;
copTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
spectre:
    if (call.callGuest(8, kSpectreHD, kSpectreTested, {argIn64(a0, thisWeapon.full())})) return;
spectreTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
rock:
    if (call.callGuest(8, kRockHD, kRockTested, {argIn64(a0, thisWeapon.full())})) return;
rockTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
noHit:
    as<WeaponWeaponHDFrame>(call.sp())->hit = 0;
    goto done;
wreckingBall:
    if (call.callGuest(8, kWreckingBallHD, kWreckingBallTested, {argIn64(a0, thisWeapon.full())})) return;
wreckingBallTested:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
    goto restore;
sphereTest:
    {
        const uint32_t model = as<Weapon>(weaponSaved)->model;
        const uint32_t hitResultAt = call.sp() + offsetof(WeaponWeaponHDFrame, hitResult);
        const uint32_t prev = weaponSaved + 0x80;
        const uint32_t ownerId = as<Weapon>(weaponSaved)->ownerId;
        const uint32_t modelPlus16 = model + 0x10;
        call.leave(a0, modelPlus16);
        call.leave(a1, prev);
        call.leave(a2, hitResultAt);
        call.leave(a3, ownerId);
        hitRecord = hitResultAt;
        call.leave(s2, prev);
    }
    if (call.callGuest(8, kHdPntSphereTest, kTested)) return;
tested:
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered, {argIn64(a1, hitRecord.full()), argIn64(a0, thisWeapon.full())})) return;
filtered:
    hit = static_cast<uint64_t>(static_cast<int8_t>(as<WeaponWeaponHDFrame>(call.sp())->hit));
    {
        const bool c = hit == 0;
        call.leave(v0, 0x13);
        if (c)
            goto done;
    }
    kind4 = as<Weapon>(weaponSaved)->kind;
    call.leave(v1, kind4);
    {
        const bool c = wide(kind4) != call.reg64(v0);
        call.leave(v0, as<WeaponWeaponHDFrame>(call.sp())->hitHandle);
        if (c)
            goto interactive;
    }
    {
        const uint32_t game2 = sdata->game;
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint64_t volumeKind = static_cast<uint64_t>(static_cast<int8_t>(as<WeaponWeaponHDFrame>(call.sp())->volumeKind));
        const uint32_t explosionSoundsAt = game2 + 0x1b37b0u;
        const uint32_t hitHandle = as<WeaponWeaponHDFrame>(call.sp())->hitHandle;
        const uint32_t where = model2 + 0x10;
        const uint32_t hitSurface = as<WeaponWeaponHDFrame>(call.sp())->hitSurface;
        call.leave64(v0, 0x1b37b0ull);
        if (call.callGuest(8, kPlaySUVMachineGunExplosion, kExploded, {argIn(a0, explosionSoundsAt), argIn(a1, where), argIn64(a2, volumeKind), argIn(a3, hitHandle), argIn(t0, hitSurface)})) return;
    }
exploded:
    hitObject = as<WeaponWeaponHDFrame>(call.sp())->hitHandle;
interactive:
    call.leave(a0, sdata->game);
    if (hitObject.full() == 0)
        goto noInteractive;
    call.leave(s4, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    {
        const uint32_t kind2 = as<Weapon>(weaponSaved)->kind;
        const uint64_t rhs = call.reg64(s2);
        const uint32_t model3 = as<Weapon>(weaponSaved)->model;
        fieldAt<&TheGame::hitInfoWeaponKind>(takeHitAt + 0x10) = kind2;
        const uint32_t model3Plus16 = model3 + 0x10;
        fieldAt<&TheGame::hitInfoByWeapon>(takeHitAt + 0x8) = call.reg(s4);
        fieldAt<&TheGame::hitInfoFrom>(takeHitAt) = model3Plus16;
        const uint64_t travelAt = call.reg64(sp);
        call.leave(v1, model3Plus16);
        if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, travelAt), argIn(a1, model3Plus16), argIn64(a2, rhs)})) return;
    }
offset:
    owner = as<Weapon>(weaponSaved)->owner;
    call.leave(v0, owner);
    call.leave(a3, 0);
    if (wide(owner) != 0)
    {
        call.leave(a3, as<Vehicle>(owner)->ownerId);
    }
    if (call.callGuest(8, kDispatchHit, kDispatched, {argIn(a0, sdata->interactives), argIn64(a1, call.reg64(sp)), argIn(a2, as<Weapon>(weaponSaved)->damage), argIn(t0, as<WeaponWeaponHDFrame>(call.sp())->hitHandle)})) return;
dispatched:
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(WeaponWeaponHDFrame, vehicleIndex)), argIn(a1, as<WeaponWeaponHDFrame>(call.sp())->hitHandle)})) return;
isVehicle:
    {
        const bool c = isVehicleHit.full() == 0;
        carIndex = as<WeaponWeaponHDFrame>(call.sp())->vehicleIndex;
        if (c)
            goto onFire;
    }
    call.leave(v1, 0x2d00);
    game3 = sdata->game;
    call.leave(a0, game3);
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, 0x2d00u));
    {
        vehicle = game3 + carOffset;
        state = as<Vehicle>(vehicle)->state;
        call.leave(v1, state);
        hitVehicle = vehicle;
    }
    if (wide(state) != call.reg64(s4))
    {
        call.leave(a0, as<Weapon>(weaponSaved)->kind);
    }
    else
    {
        {
            const uint32_t model4 = as<Weapon>(weaponSaved)->model;
            const uint32_t cs = as<Vehicle>(vehicle)->cs;
            const uint32_t model4Plus16 = model4 + 0x10;
            const uint32_t csPlus16 = cs + 0x10;
            if (call.callGuest(8, kMathfCopyVector, kOnCar, {argIn(a0, model4Plus16), argIn(a1, csPlus16)})) return;
        }
    onCar:
        kindCode = as<Weapon>(weaponSaved)->kind;
    }
    {
        const bool c = kindCode.full() != 0x1aull;
        call.leave(v0, 0x1f);
        if (c)
            goto fireKind;
    }
    if (call.callGuest(8, kVehicleInitJump, kJumped, {argIn64(a0, hitVehicle.full()), argIn(a1, 3)})) return;
jumped:
    kindCode = as<Weapon>(weaponSaved)->kind;
    call.leave(v0, 0x1f);
fireKind:
    {
        const bool c = kindCode.full() != call.reg64(v0);
        call.leave(v0, 6);
        if (c)
            goto fxSize;
    }
    {
        const uint64_t trapFlagsDword = as<Vehicle>(hitVehicle)->trapFlagsDword;
        const uint64_t trapFlagsMask = 0xffffull << 32;
        trapFlagsMasked = trapFlagsDword & trapFlagsMask;
        call.leave64(v1, trapFlagsMask);
    }
    {
        const bool c = trapFlagsMasked != 0;
        call.leave(v0, 6);
        if (c)
            goto fxSize;
    }
    if (call.callGuest(8, kSetCarOnFire, kOnFire, {argIn64(a0, hitVehicle.full())})) return;
onFire:
    kindCode = as<Weapon>(weaponSaved)->kind;
    call.leave(v0, 6);
fxSize:
    {
        const bool c = kindCode.full() == call.reg64(v0);
        call.move(a0, s3);
        if (c)
            goto bigFx;
    }
    call.leave(at, 0x3f800000); // 1.0f
    fxScale = 0x3f800000u;
     goto showFx;
noInteractive:
    hugGround = as<Weapon>(weaponSaved)->hugGround;
    call.leave(v0, hugGround);
    if (wide(hugGround) == 0)
    {
        call.leave(v1, as<Weapon>(weaponSaved)->kind);
    }
    else
    {
        const uint32_t hierCsPool = as<Weapon>(weaponSaved)->model;
        groundZ = as<Weapon>(weaponSaved)->groundZ;
        f[0] = groundZ;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->positionZ = groundZ;
        const uint32_t kind3 = as<Weapon>(weaponSaved)->kind;
        call.leave(v1, kind3);
    }
    call.leave(v0, 6);
    call.move(a0, s3);
    if (call.reg64(v1) != 6ull)
        goto smallFx;
bigFx:
    {
        fxScale = 0x40000000u;
        const uint64_t weaponsSaved = call.reg64(s3);
        call.leave(at, 0x40000000);
        call.leave64(a0, weaponsSaved);
    }
showFx:
    if (call.callGuest(8, kCreateWeaponFx, kFx, {argIn64(a1, thisWeapon.full())})) return;
fx:
     goto kill;
smallFx:
    {
        fxScale = 0x3f800000u;
        const uint64_t weapon3 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kCreateWeaponFx, kKill, {argIn64(a1, weapon3)})) return;
    }
kill:
    if (call.callGuest(8, kKillWeapon, kDone, {argIn64(a0, thisWeapon.full())})) return;
done:
    call.leave64(ra, as<WeaponWeaponHDFrame>(call.sp())->savedRa);
restore:
    call.leave64(s4, as<WeaponWeaponHDFrame>(call.sp())->savedS4);
    call.leave64(s3, as<WeaponWeaponHDFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponWeaponHDFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponWeaponHDFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponWeaponHDFrame>(call.sp())->savedS0);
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
    uint32_t velocityZ;
    uint32_t c0_05;
    uint32_t velocityZ2;
    uint32_t velocityZ3;
    uint32_t pitchNudgePiDeg;
    uint32_t headingNudgePiDeg;
    uint32_t yaw;
    uint32_t headingNudgeRad;
    uint32_t yaw2;
    uint32_t mph2;
    uint32_t fieldsZF;
    uint32_t velocityZ4;
    uint32_t stepZ;
    uint32_t fieldsZF2;
    uint32_t velocityZ5;
    uint32_t stepZ2;
    uint32_t c30;
    uint32_t c302;
    uint32_t c303;
    uint32_t c304;
    uint32_t model7;
    uint32_t life;
    uint32_t hierCsPool4;
    uint32_t hierCsPool5;
    uint32_t owner;
    uint32_t hierCsPool2;
    uint32_t kindState;
    uint32_t owner2;
    uint32_t owner3;
    uint32_t owner4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kTimerGetFieldsLastFrame = 0x1f6a50, kRiseTurned = 0x1b339c, kRisen = 0x1b33b0, kPitchEased = 0x1b33c8, kRiseMatrix = 0x1b33dc, kSpeedSet = 0x1b3414, kAimedFirst = 0x1b344c, kPitchNudge = 0x1b3464, kHeadingNudge = 0x1b349c, kNudgedMatrix = 0x1b34c0, kAimed1 = 0x1b3508, kMatrix1 = 0x1b3518, kSpeedPicked = 0x1b3550, kAimed2 = 0x1b35a0, kMatrix2 = 0x1b35b0, kSpeedEased = 0x1b35c8, kFieldsX = 0x1b35d0, kFieldsY = 0x1b35ec, kFieldsZ = 0x1b3608, kTurned = 0x1b3634, kMoved = 0x1b3648, kAimed3 = 0x1b3684, kMatrix3 = 0x1b3694, kSpeedEased3 = 0x1b36b0, kFieldsX3 = 0x1b36b8, kFieldsY3 = 0x1b36d4, kFieldsZ3 = 0x1b36f0, kTurned3 = 0x1b371c, kMoved3 = 0x1b3730
    };
    const RegVar gameBase{call, v0}; // v0, role 15,38
    const RegVar lastFrameFields{call, v0}; // v0, role 24,25,26,33,34,35
    const RegVar satModel{call, a0}; // a0, role 14,20,29
    const RegVar thisWeapon{call, s0}; // s0, role 1
    uint32_t weaponSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &piConstant = f[20]; // f20, role 2
    uint32_t &mphToSpeed = f[20]; // f20, role 3
    uint32_t &easedPitch = f[0]; // f0, role 4
    uint32_t &randomNudge = f[0]; // f0, role 11,13
    uint32_t &randomSpeed = f[0]; // f0, role 20
    uint32_t &easedSpeed = f[0]; // f0, role 24,37
    uint32_t &defaultGround = f[0]; // f0, role 46
    uint32_t &satZ = f[1]; // f1, role 44
    uint32_t &easeMinStep = f[15]; // f15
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
    {
        const uint64_t weapon = call.reg64(a0);
        as<WeaponUpdateSkillSatTransFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateSkillSatTransFrame>(call.sp())->savedF20 = f[20];
        kindState = as<Weapon>(static_cast<uint32_t>(weapon))->kindState;
        call.leave(v0, 1);
        call.leave(v1, kindState);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
    }
    if (wide(kindState) == 0)
    {
        velocityZ = as<Weapon>(weaponSaved)->velocityZ;
        call.leave(s1, weaponSaved + 0x90);
        c0_05 = 0x3d4ccccdu; // 0.05f
        f[1] = c0_05;
        call.leave(a0, weaponSaved + 0xd0);
        call.move(a1, s1);
        call.move(a2, sp);
        velocityZ2 = bozo::fsub(ctx, velocityZ, c0_05);
        f[0] = velocityZ2;
        as<Weapon>(weaponSaved)->velocityZ = velocityZ2;
        if (call.callGuest(8, kTransformVector, kRiseTurned)) return;
    riseTurned:
        {
            const uint32_t model = as<Weapon>(weaponSaved)->model;
            const uint64_t rhs = call.reg64(sp);
            const uint32_t modelPlus16 = model + 0x10;
            if (call.callGuest(8, kMathfAddVector, kRisen, {argIn(a0, modelPlus16), argIn(a1, modelPlus16), argIn64(a2, rhs)})) return;
        }
    risen:
        model7 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model7);
        f[13] = 0xbf490fdbu; // -0.785398f
        f[14] = 0x3d23d70au; // 0.04f
        easeMinStep = 0x38d1b717u; // 0.0001f
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(model7)->pitch;
        if (call.callGuest(8, kSmoothEasyInAngle, kPitchEased)) return;
    pitchEased:
        {
            const uint32_t hierCsPool = as<Weapon>(weaponSaved)->model;
            // type: hierCsPool HierCsPool
            as<HierCsPool>(hierCsPool)->pitch = easedPitch;
            const uint32_t rotationAt = hierCsPool + offsetof(HierCsPool, rotation);
            const uint32_t matrixRow0At = hierCsPool + offsetof(HierCsPool, matrixRow0);
            if (call.callGuest(8, kMathfRotMatrixPH, kRiseMatrix, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
        }
    riseMatrix:
        f[12] = 0;
        velocityZ3 = as<Weapon>(weaponSaved)->velocityZ;
        f[0] = velocityZ3;
        bozo::fcompare(ctx, bozo::ps2f::le(velocityZ3, 0u));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto moved3;
        {
            f[0] = 0x43af0000u;
            f[13] = as<Weapon>(weaponSaved)->velocityY;
            const uint64_t vector = call.reg64(s1);
            as<Weapon>(weaponSaved)->kindState = call.reg(v0);
            f[14] = f[12];
            as<Weapon>(weaponSaved)->mph = 0x43af0000u;
            call.leave(at, 0x43af0000);
            if (call.callGuest(8, kMathfSetFVector, kSpeedSet, {argIn64(a0, vector)})) return;
        }
    speedSet:
        {
            {
                c30 = 0x41f00000u;
                hierCsPool2 = as<Weapon>(weaponSaved)->model;
                owner = as<Weapon>(weaponSaved)->owner;
                 // type: hierCsPool2 HierCsPool
                const uint32_t positionZ = as<HierCsPool>(hierCsPool2)->positionZ;
                const uint32_t targetZ = std::bit_cast<uint32_t>(as<FVector>(owner + 0x2370)->z);
                const uint32_t heightAboveTarget = bozo::fsub(ctx, positionZ, targetZ);
                f[0] = heightAboveTarget;
                f[1] = targetZ;
                f[20] = c30;
            }
            call.leave(at, 0x41f00000);
            call.leave(a0, hierCsPool2);
            call.leave(a2, owner);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(c30, f[0]));
        call.leave(a1, hierCsPool2 + 0x10);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimedFirst, {argIn(a2, owner + 0x2370), argIn(a0, hierCsPool2 + 0x60)})) return;
        }
    aimedFirst:
        f[13] = f[20];
        call.leave(at, 0xc1f00000); // -30.0f
        f[12] = 0xc1f00000u;
        piConstant = 0x40490fdbu; // 3.14159f
         if (call.callGuest(8, kMathfRandf, kPitchNudge)) return;
    pitchNudge:
        {
            f[21] = 0x43340000u;
            pitchNudgePiDeg = bozo::fmul(ctx, randomNudge, piConstant);
            const uint32_t model2 = as<Weapon>(weaponSaved)->model;
            {
                 // type: model2 HierCsPool
                const uint32_t pitch = as<HierCsPool>(model2)->pitch;
                const uint32_t pitchNudgeRad = bozo::fdiv(ctx, pitchNudgePiDeg, 0x43340000u);
                const uint32_t nudgedPitch = bozo::fadd(ctx, pitch, pitchNudgeRad);
                as<HierCsPool>(model2)->pitch = nudgedPitch;
                f[0] = pitchNudgeRad;
                f[1] = nudgedPitch;
                f[12] = 0xc2200000u;
                f[13] = 0x42200000u;
            }
            call.leave(at, 0x42200000);
            call.leave(v0, model2);
        }
        if (call.callGuest(8, kMathfRandf, kHeadingNudge)) return;
    headingNudge:
        {
            headingNudgePiDeg = bozo::fmul(ctx, randomNudge, piConstant);
            const uint32_t hierCsPool3 = as<Weapon>(weaponSaved)->model;
            // type: hierCsPool3 HierCsPool
            yaw = as<HierCsPool>(hierCsPool3)->yaw;
            const uint32_t rotationAt2 = hierCsPool3 + offsetof(HierCsPool, rotation);
            headingNudgeRad = bozo::fdiv(ctx, headingNudgePiDeg, f[21]);
            f[0] = headingNudgeRad;
            const uint32_t matrixRow0At2 = hierCsPool3 + offsetof(HierCsPool, matrixRow0);
            yaw2 = bozo::fadd(ctx, yaw, headingNudgeRad);
            f[1] = yaw2;
            as<HierCsPool>(hierCsPool3)->yaw = yaw2;
            call.leave(v0, hierCsPool3);
            if (call.callGuest(8, kMathfRotMatrixPH, kNudgedMatrix, {argIn(a0, matrixRow0At2), argIn(a1, rotationAt2)})) return;
        }
    nudgedMatrix:
        gameBase = sdata->game;
        goto floor;
    }
    {
        const bool c = call.reg64(v1) != gameBase.full();
        call.leave(v0, 2);
        if (c)
            goto state2;
    }
    {
        {
            hierCsPool4 = as<Weapon>(weaponSaved)->model;
            owner2 = as<Weapon>(weaponSaved)->owner;
             // type: hierCsPool4 HierCsPool
            const uint32_t positionZ2 = as<HierCsPool>(hierCsPool4)->positionZ;
            const uint32_t targetZ2 = std::bit_cast<uint32_t>(as<FVector>(owner2 + 0x2370)->z);
            c302 = 0x41f00000u;
            const uint32_t heightAboveTarget2 = bozo::fsub(ctx, positionZ2, targetZ2);
            f[0] = heightAboveTarget2;
            f[1] = targetZ2;
            f[2] = c302;
        }
        call.leave(at, 0x41f00000);
        call.leave(a0, hierCsPool4);
        call.leave(a2, owner2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(c302, f[0]));
    call.leave(a2, owner2 + 0x2370);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed1, {argIn(a1, hierCsPool4 + 0x10), argIn(a0, hierCsPool4 + 0x60)})) return;
    aimed1:
        satModel = as<Weapon>(weaponSaved)->model;
    }
    if (call.callGuest(8, kMathfRotMatrixPH, kMatrix1, {argIn(a1, satModel + 0x60), argIn(a0, satModel + 0x20)})) return;
matrix1:
    {
        const uint32_t mph = as<Weapon>(weaponSaved)->mph;
        const uint32_t mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
        const uint32_t velocityY = as<Weapon>(weaponSaved)->velocityY;
        const uint32_t targetSpeed = bozo::fmul(ctx, mph, mphToFrameSpeed);
        f[0] = mph;
        f[12] = velocityY;
        f[13] = targetSpeed;
    }
    goto easeSpeed;
state2:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
        goto state3;
    }
    {
        f[12] = 0x44960000u;
        f[13] = 0x44bb8000u; // 1500.0f
        mphToSpeed = 0x3cc83fb7u; // 0.0244444f
        as<Weapon>(weaponSaved)->kindState = 3u;
        call.leave(at, 0x44960000);
        call.leave(v0, 3);
    }
    if (call.callGuest(8, kMathfRandf, kSpeedPicked)) return;
speedPicked:
    {
        {
            as<Weapon>(weaponSaved)->mph = randomSpeed;
            const uint32_t newVelocityY = bozo::fmul(ctx, randomSpeed, mphToSpeed);
            as<Weapon>(weaponSaved)->velocityX = 0;
            as<Weapon>(weaponSaved)->velocityZ = 0;
            owner3 = as<Weapon>(weaponSaved)->owner;
            as<Weapon>(weaponSaved)->velocityY = newVelocityY;
            hierCsPool5 = as<Weapon>(weaponSaved)->model;
            const uint32_t targetZ3 = std::bit_cast<uint32_t>(as<FVector>(owner3 + 0x2370)->z);
             // type: hierCsPool5 HierCsPool
            const uint32_t positionZ3 = as<HierCsPool>(hierCsPool5)->positionZ;
            c303 = 0x41f00000u;
            const uint32_t heightAboveTarget3 = bozo::fsub(ctx, positionZ3, targetZ3);
            f[0] = heightAboveTarget3;
            f[1] = c303;
            f[2] = targetZ3;
        }
        call.leave(at, 0x41f00000);
        call.leave(a0, hierCsPool5);
        call.leave(a2, owner3);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(c303, f[0]));
    call.leave(a2, owner3 + 0x2370);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed2, {argIn(a1, hierCsPool5 + 0x10), argIn(a0, hierCsPool5 + 0x60)})) return;
    aimed2:
        satModel = as<Weapon>(weaponSaved)->model;
    }
    if (call.callGuest(8, kMathfRotMatrixPH, kMatrix2, {argIn(a1, satModel + 0x60), argIn(a0, satModel + 0x20)})) return;
matrix2:
    mph2 = as<Weapon>(weaponSaved)->mph;
    f[12] = as<Weapon>(weaponSaved)->velocityY;
    f[13] = bozo::fmul(ctx, mph2, mphToSpeed);
easeSpeed:
    easeMinStep = 0x38d1b717u; // 0.0001f
    f[14] = as<Weapon>(weaponSaved)->transFactor;
    if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    as<Weapon>(weaponSaved)->velocityY = easedSpeed;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    {
        const uint32_t fieldsXInt = lastFrameFields;
        const uint32_t fieldsXF = bozo::ps2f::fromInt(fieldsXInt);
        const uint32_t velocityX = as<Weapon>(weaponSaved)->velocityX;
        const uint32_t scaledStepX = bozo::fmul(ctx, velocityX, fieldsXF);
        as<WeaponUpdateSkillSatTransFrame>(call.sp())->stepX = scaledStepX;
        f[0] = scaledStepX;
        f[1] = fieldsXF;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    {
        const uint32_t fieldsYInt = lastFrameFields;
        const uint32_t fieldsYF = bozo::ps2f::fromInt(fieldsYInt);
        const uint32_t velocityY2 = as<Weapon>(weaponSaved)->velocityY;
        const uint32_t scaledStepY = bozo::fmul(ctx, velocityY2, fieldsYF);
        as<WeaponUpdateSkillSatTransFrame>(call.sp())->stepY = scaledStepY;
        f[0] = scaledStepY;
        f[1] = fieldsYF;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    {
        f[1] = lastFrameFields;
        fieldsZF = bozo::ps2f::fromInt(f[1]);
        f[1] = fieldsZF;
        velocityZ4 = as<Weapon>(weaponSaved)->velocityZ;
        const uint32_t model3 = as<Weapon>(weaponSaved)->model;
        const uint64_t vector2 = call.reg64(sp);
        const uint64_t out = call.reg64(sp);
        stepZ = bozo::fmul(ctx, velocityZ4, fieldsZF);
        f[0] = stepZ;
        const uint32_t model3Plus32 = model3 + 0x20;
        as<WeaponUpdateSkillSatTransFrame>(call.sp())->stepZ = stepZ;
        if (call.callGuest(8, kTransformVector, kTurned, {argIn(a0, model3Plus32), argIn64(a1, vector2), argIn64(a2, out)})) return;
    }
turned:
    {
        const uint32_t model4 = as<Weapon>(weaponSaved)->model;
        const uint64_t rhs2 = call.reg64(sp);
        const uint32_t model4Plus16 = model4 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kMoved, {argIn(a0, model4Plus16), argIn(a1, model4Plus16), argIn64(a2, rhs2)})) return;
    }
moved:
    call.leave(v0, sdata->game);
    goto floor;
state3:
    {
        {
            owner4 = as<Weapon>(weaponSaved)->owner;
             // type: a0 HierCsPool
            const uint32_t positionZ4 = as<HierCsPool>(call.reg(a0))->positionZ;
            const uint32_t targetZ4 = std::bit_cast<uint32_t>(as<FVector>(owner4 + 0x2370)->z);
            c304 = 0x41f00000u;
            const uint32_t heightAboveTarget4 = bozo::fsub(ctx, positionZ4, targetZ4);
            f[0] = heightAboveTarget4;
            f[1] = targetZ4;
            f[2] = c304;
        }
        call.leave(at, 0x41f00000);
        call.leave(a2, owner4);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(c304, f[0]));
    call.leave(a2, owner4 + 0x2370);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAimed3, {argIn(a1, call.reg(a0) + 0x10), argIn(a0, call.reg(a0) + 0x60)})) return;
    aimed3:
        satModel = as<Weapon>(weaponSaved)->model;
    }
    if (call.callGuest(8, kMathfRotMatrixPH, kMatrix3, {argIn(a1, satModel + 0x60), argIn(a0, satModel + 0x20)})) return;
matrix3:
    {
        const uint32_t mph3 = as<Weapon>(weaponSaved)->mph;
        const uint32_t mphToFrameSpeed2 = 0x3cc83fb7u; // 0.0244444f
        const uint32_t velocityY3 = as<Weapon>(weaponSaved)->velocityY;
        const uint32_t targetSpeed2 = bozo::fmul(ctx, mph3, mphToFrameSpeed2);
        const uint32_t c0_0001 = 0x38d1b717u; // 0.0001f
        const uint32_t transFactor = as<Weapon>(weaponSaved)->transFactor;
        f[0] = mph3;
        f[12] = velocityY3;
        f[13] = targetSpeed2;
        f[14] = transFactor;
        easeMinStep = c0_0001;
    }
    if (call.callGuest(8, kSmoothEasyIn, kSpeedEased3)) return;
speedEased3:
    as<Weapon>(weaponSaved)->velocityY = easedSpeed;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX3)) return;
fieldsX3:
    {
        const uint32_t fieldsXInt2 = lastFrameFields;
        const uint32_t fieldsXF2 = bozo::ps2f::fromInt(fieldsXInt2);
        const uint32_t velocityX2 = as<Weapon>(weaponSaved)->velocityX;
        const uint32_t scaledStepX2 = bozo::fmul(ctx, velocityX2, fieldsXF2);
        as<WeaponUpdateSkillSatTransFrame>(call.sp())->stepX = scaledStepX2;
        f[0] = scaledStepX2;
        f[1] = fieldsXF2;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY3)) return;
fieldsY3:
    {
        const uint32_t fieldsYInt2 = lastFrameFields;
        const uint32_t fieldsYF2 = bozo::ps2f::fromInt(fieldsYInt2);
        const uint32_t velocityY4 = as<Weapon>(weaponSaved)->velocityY;
        const uint32_t scaledStepY2 = bozo::fmul(ctx, velocityY4, fieldsYF2);
        as<WeaponUpdateSkillSatTransFrame>(call.sp())->stepY = scaledStepY2;
        f[0] = scaledStepY2;
        f[1] = fieldsYF2;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ3)) return;
fieldsZ3:
    {
        f[1] = lastFrameFields;
        fieldsZF2 = bozo::ps2f::fromInt(f[1]);
        f[1] = fieldsZF2;
        velocityZ5 = as<Weapon>(weaponSaved)->velocityZ;
        const uint32_t model5 = as<Weapon>(weaponSaved)->model;
        const uint64_t vector3 = call.reg64(sp);
        const uint64_t out2 = call.reg64(sp);
        stepZ2 = bozo::fmul(ctx, velocityZ5, fieldsZF2);
        f[0] = stepZ2;
        const uint32_t model5Plus32 = model5 + 0x20;
        as<WeaponUpdateSkillSatTransFrame>(call.sp())->stepZ = stepZ2;
        if (call.callGuest(8, kTransformVector, kTurned3, {argIn(a0, model5Plus32), argIn64(a1, vector3), argIn64(a2, out2)})) return;
    }
turned3:
    {
        const uint32_t model6 = as<Weapon>(weaponSaved)->model;
        const uint64_t rhs3 = call.reg64(sp);
        const uint32_t model6Plus16 = model6 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kMoved3, {argIn(a0, model6Plus16), argIn(a1, model6Plus16), argIn64(a2, rhs3)})) return;
    }
moved3:
    gameBase = sdata->game;
floor:
    {
        const uint32_t hierCsPool6 = as<Weapon>(weaponSaved)->model;
        const uint32_t gameHigh = gameBase + 0x1b0000u;
        // type: hierCsPool6 HierCsPool
        satZ = as<HierCsPool>(hierCsPool6)->positionZ;
        defaultGround = fieldAt<&TheGame::defaultGroundHeight>(gameHigh + 0x3d78);
        call.leave(v0, gameHigh);
        call.leave(v1, 0x1b0000);
        call.leave(a0, hierCsPool6);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(satZ, defaultGround));
    call.leave64(ra, as<WeaponUpdateSkillSatTransFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
    {
        life = as<Weapon>(weaponSaved)->life;
        call.leave(v0, life);
        as<Weapon>(weaponSaved)->age = life;
    }
    call.leave64(s1, as<WeaponUpdateSkillSatTransFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponUpdateSkillSatTransFrame>(call.sp())->savedS0);
    f[21] = as<WeaponUpdateSkillSatTransFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateSkillSatTransFrame>(call.sp())->savedF20;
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
    uint32_t headingTurn;
    uint32_t erraticity;
    uint32_t headingTurn2;
    uint32_t halfPi;
    uint32_t heading2;
    uint32_t yaw2;
    uint32_t turn;
    uint32_t maxHomingChange;
    uint32_t heading3;
    uint32_t yaw3;
    uint32_t maxHomingChange2;
    uint32_t heading4;
    uint32_t yaw4;
    uint32_t homingRadius;
    uint32_t maxHomingChangeInner;
    uint32_t pitchTurn;
    uint32_t erraticity2;
    uint32_t halfPi2;
    uint32_t erraticity3;
    uint32_t spinRoll2;
    uint32_t spinHeading2;
    uint32_t pitch2;
    uint32_t ownAngles;
    uint32_t model6;
    uint32_t model7;
    uint32_t model8;
    uint32_t turnCapped;
    uint32_t ownAngles2;
    uint32_t model9;
    uint32_t model10;
    uint32_t ownAngles3;
    uint32_t model11;
    uint32_t model12;
    uint32_t model13;
    uint32_t ownAngles4;
    uint64_t weapon;
    uint32_t targetPoint;
    uint32_t ageBelowFive;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateErraticity = 0x1b2350, kBoundFAngle = 0x1bffc8, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfHeadingFromPointToPoint = 0x1dbe18, kMathfPitchFromPointToPoint = 0x1dbe78, kSmoothEasyInAngleTC = 0x1ee828, kDoubleSub = 0x217fb0, kDoubleCompare = 0x218540, kFloatToDouble = 0x219b38, kHeading = 0x1b1fb8, kHeadingBounded = 0x1b1fe4, kOwnHeadingEased = 0x1b2040, kModelHeadingEased = 0x1b2064, kTurnBounded = 0x1b208c, kTurnDouble = 0x1b2094, kTurnSign = 0x1b20a4, kTurnAbs = 0x1b20b4, kCapDouble = 0x1b20c0, kCapCompared = 0x1b20cc, kDistance = 0x1b214c, kPitch = 0x1b2178, kPitchBounded = 0x1b21a4, kOwnPitchEased = 0x1b2208, kModelPitchEased = 0x1b2224, kErratic = 0x1b2250, kSpun = 0x1b2264, kMatrix = 0x1b2274, kOwnMatrix = 0x1b2288, kPitchSpun = 0x1b2308, kRollSpun = 0x1b2314, kHeadingSpun = 0x1b2320, kDone = 0x1b2330
    };
    const RegVar hasOwnAngles{call, v0}; // v0, role 7,25
    const RegVar turnCompare{call, v0}; // v0, role 14
    const RegVar capAsDouble{call, v0}; // v0, role 16
    const RegVar capCompare{call, v0}; // v0, role 17
    const RegVar spinModelPtr{call, v0}; // v0, role 37
    const RegVar lockModel{call, a0}; // a0, role 20,27
    const RegVar thisWeapon{call, s0}; // s0, role 1
    const RegVar turnAmount{call, s1}; // s1, role 1
    const RegVar turnMagnitude{call, s1}; // s1, role 2
    uint32_t weaponSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &boundedPitchTurn = f[2]; // f2, role 15
    uint32_t &modelYaw = f[0]; // f0, role 3
    uint32_t &absTurn = f[0]; // f0, role 7
    uint32_t &easedHeading = f[0]; // f0, role 8
    uint32_t &easedYaw = f[0]; // f0, role 9
    uint32_t &targetDistance = f[0]; // f0, role 23
    uint32_t &modelPitch = f[0]; // f0, role 27
    uint32_t &absPitchTurn = f[0]; // f0, role 31
    uint32_t &easedPitch = f[0]; // f0, role 32
    uint32_t &easedModelPitch = f[0]; // f0, role 33
    uint32_t &headingDelta = f[1]; // f1, role 8
    uint32_t &ownHeading = f[20]; // f20, role 1,2
    uint32_t &targetPitch = f[20]; // f20, role 3
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeMinStep = f[15]; // f15
    uint32_t &targetHeading = f[21]; // f21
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
    {
        weapon = call.reg64(a0);
        as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedF20 = f[20];
        targetPoint = as<Weapon>(static_cast<uint32_t>(weapon))->targetPoint;
        call.leave(a1, targetPoint);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
    }
    if (wide(targetPoint) == 0)
    {
        f[3] = as<Weapon>(static_cast<uint32_t>(weapon))->spinPitch;
        goto noTarget;
    }
    {
        const uint32_t age = as<Weapon>(weaponSaved)->age;
        ageBelowFive = static_cast<int64_t>(wide(age)) < 5;
        call.leave(v0, ageBelowFive);
    }
    if (wide(ageBelowFive) != 0)
    {
        f[3] = as<Weapon>(weaponSaved)->spinPitch;
        goto noTarget;
    }
    {
        const uint32_t model = as<Weapon>(weaponSaved)->model;
        const uint32_t from = model + 0x10;
        if (call.callGuest(8, kMathfHeadingFromPointToPoint, kHeading, {argIn(a0, from)})) return;
    }
heading:
    ownAngles = as<Weapon>(weaponSaved)->ownAngles;
    call.leave(v0, ownAngles);
    targetHeading = f[0];
    if (wide(ownAngles) != 0)
    {
        f[0] = as<Weapon>(weaponSaved)->heading;
    }
    else
    {
        model6 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model6);
        // type: v0 HierCsPool
        modelYaw = as<HierCsPool>(model6)->yaw;
    }
    headingTurn = bozo::fsub(ctx, targetHeading, modelYaw);
    f[0] = headingTurn;
    as<WeaponUpdateLockOnFodderFrame>(call.sp())->headingTurn = headingTurn;
    if (call.callGuest(8, kBoundFAngle, kHeadingBounded, {argIn64(a0, call.reg64(sp))})) return;
headingBounded:
    erraticity = as<Weapon>(weaponSaved)->erraticity;
    f[1] = erraticity;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(erraticity, 0u));
    headingTurn2 = as<WeaponUpdateLockOnFodderFrame>(call.sp())->headingTurn;
    f[2] = headingTurn2;
    if (bozo::fcond(ctx))
    {
        halfPi = 0x3fc90fdbu; // 1.5708f
        f[1] = halfPi;
        absTurn = headingTurn2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, absTurn));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Weapon>(weaponSaved)->ownAngles);
            goto easeHeadingKind;
        }
        as<Weapon>(weaponSaved)->spinHeading = f[2];
        goto giveUp;
    }
    hasOwnAngles = as<Weapon>(weaponSaved)->ownAngles;
easeHeadingKind:
    f[13] = targetHeading;
    if (hasOwnAngles.full() != 0)
    {
        heading2 = as<Weapon>(weaponSaved)->heading;
        ownHeading = heading2;
        easeRate = as<Weapon>(weaponSaved)->homingFactor;
        easeMinStep = 0x38d1b717u; // 0.0001f
        f[12] = heading2;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnHeadingEased)) return;
    ownHeadingEased:
        f[1] = bozo::fsub(ctx, easedHeading, ownHeading);
        as<Weapon>(weaponSaved)->heading = easedHeading;
    }
    else
    {
        model7 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model7);
        easeRate = as<Weapon>(weaponSaved)->homingFactor;
        // type: v0 HierCsPool
        yaw2 = as<HierCsPool>(model7)->yaw;
        ownHeading = yaw2;
        easeMinStep = 0x38d1b717u; // 0.0001f
        f[12] = yaw2;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kModelHeadingEased)) return;
    modelHeadingEased:
        model8 = as<Weapon>(weaponSaved)->model;
        headingDelta = bozo::fsub(ctx, easedYaw, ownHeading);
        // type: v0 HierCsPool
        as<HierCsPool>(model8)->yaw = easedYaw;
    }
    as<WeaponUpdateLockOnFodderFrame>(call.sp())->turn = headingDelta;
    turnCapped = as<Weapon>(weaponSaved)->turnCapped;
    call.leave(v0, turnCapped);
    if (wide(turnCapped) == 0)
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
        goto pitchToTarget;
    }
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    call.leave(s2, 0);
    if (call.callGuest(8, kBoundFAngle, kTurnBounded)) return;
turnBounded:
    f[12] = as<WeaponUpdateLockOnFodderFrame>(call.sp())->turn;
    if (call.callGuest(8, kFloatToDouble, kTurnDouble)) return;
turnDouble:
    turnAmount.setFull(call.reg64(v0));
    if (call.callGuest(8, kDoubleCompare, kTurnSign, {argIn64(a1, call.reg64(s2)), argIn64(a0, turnAmount.full())})) return;
turnSign:
    call.move(a1, s1);
    if (static_cast<int64_t>(turnCompare.full()) < 0)
    {
        if (call.callGuest(8, kDoubleSub, kTurnAbs, {argIn64(a0, call.reg64(s2))})) return;
    turnAbs:
        turnMagnitude.setFull(call.reg64(v0));
    }
    f[12] = as<Weapon>(weaponSaved)->maxHomingChange;
    if (call.callGuest(8, kFloatToDouble, kCapDouble)) return;
capDouble:
    if (call.callGuest(8, kDoubleCompare, kCapCompared, {argIn64(a0, turnMagnitude.full()), argIn64(a1, capAsDouble.full())})) return;
capCompared:
    turn = as<WeaponUpdateLockOnFodderFrame>(call.sp())->turn;
    f[1] = turn;
    if (static_cast<int64_t>(capCompare.full()) > 0)
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, turn));
        ownAngles2 = as<Weapon>(weaponSaved)->ownAngles;
        call.leave(v0, ownAngles2);
        if (bozo::fcond(ctx))
        {
            maxHomingChange = as<Weapon>(weaponSaved)->maxHomingChange;
            f[0] = maxHomingChange;
            if (wide(ownAngles2) != 0)
            {
                call.leave(a0, as<Weapon>(weaponSaved)->model);
                heading3 = bozo::fadd(ctx, ownHeading, maxHomingChange);
                f[0] = heading3;
                as<Weapon>(weaponSaved)->heading = heading3;
                goto measure;
            }
            model9 = as<Weapon>(weaponSaved)->model;
            call.leave(a0, model9);
            yaw3 = bozo::fadd(ctx, ownHeading, f[0]);
            f[0] = yaw3;
            // type: a0 HierCsPool
            as<HierCsPool>(model9)->yaw = yaw3;
            goto measure;
        }
        maxHomingChange2 = as<Weapon>(weaponSaved)->maxHomingChange;
        f[0] = maxHomingChange2;
        if (call.reg64(v0) != 0)
        {
            call.leave(a0, as<Weapon>(weaponSaved)->model);
            heading4 = bozo::fsub(ctx, ownHeading, maxHomingChange2);
            f[0] = heading4;
            as<Weapon>(weaponSaved)->heading = heading4;
            goto measure;
        }
        model10 = as<Weapon>(weaponSaved)->model;
        call.leave(a0, model10);
        yaw4 = bozo::fsub(ctx, ownHeading, f[0]);
        f[0] = yaw4;
        // type: a0 HierCsPool
        as<HierCsPool>(model10)->yaw = yaw4;
    }
    else
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
measure:
    if (call.callGuest(8, kMathfManhatDist, kDistance, {argIn(a1, as<Weapon>(weaponSaved)->targetPoint), argIn(a0, call.reg(a0) + 0x10)})) return;
distance:
    homingRadius = as<Weapon>(weaponSaved)->homingRadius;
    f[1] = homingRadius;
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, homingRadius));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        maxHomingChangeInner = as<Weapon>(weaponSaved)->maxHomingChangeInner;
        f[0] = maxHomingChangeInner;
        as<Weapon>(weaponSaved)->maxHomingChange = maxHomingChangeInner;
        lockModel = as<Weapon>(weaponSaved)->model;
    }
pitchToTarget:
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kPitch, {argIn(a1, as<Weapon>(weaponSaved)->targetPoint), argIn(a0, lockModel + 0x10)})) return;
pitch:
    ownAngles3 = as<Weapon>(weaponSaved)->ownAngles;
    call.leave(v0, ownAngles3);
    targetPitch = f[0];
    if (wide(ownAngles3) != 0)
    {
        f[0] = as<Weapon>(weaponSaved)->pitch;
    }
    else
    {
        model11 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model11);
        // type: v0 HierCsPool
        modelPitch = as<HierCsPool>(model11)->pitch;
    }
    pitchTurn = bozo::fsub(ctx, targetPitch, modelPitch);
    f[0] = pitchTurn;
    as<WeaponUpdateLockOnFodderFrame>(call.sp())->pitchTurn = pitchTurn;
    if (call.callGuest(8, kBoundFAngle, kPitchBounded, {argIn64(a0, call.reg64(sp) | 0x8ull)})) return;
pitchBounded:
    erraticity2 = as<Weapon>(weaponSaved)->erraticity;
    f[1] = erraticity2;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(erraticity2, 0u));
    boundedPitchTurn = as<WeaponUpdateLockOnFodderFrame>(call.sp())->pitchTurn;
    if (!bozo::fcond(ctx))
        goto easePitch;
    halfPi2 = 0x3fc90fdbu; // 1.5708f
    f[1] = halfPi2;
    absPitchTurn = boundedPitchTurn & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi2, absPitchTurn));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Weapon>(weaponSaved)->ownAngles);
        goto easePitchKind;
    }
    as<Weapon>(weaponSaved)->spinPitch = boundedPitchTurn;
giveUp:
    as<Weapon>(weaponSaved)->targetPoint = 0;
    as<Weapon>(weaponSaved)->homingMode = 0;
    as<Weapon>(weaponSaved)->hugGround = 0;
    goto done;
easePitch:
    hasOwnAngles = as<Weapon>(weaponSaved)->ownAngles;
easePitchKind:
    f[13] = targetPitch;
    if (hasOwnAngles.full() != 0)
    {
        f[12] = as<Weapon>(weaponSaved)->pitch;
        easeMinStep = 0x38d1b717u; // 0.0001f
        easeRate = element<&GameConst::EXCEPTION_TABLE_4f6e14>(weaponSaved + 0x60);
        if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnPitchEased)) return;
    ownPitchEased:
        as<Weapon>(weaponSaved)->pitch = easedPitch;
    }
    else
    {
        model12 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model12);
        easeRate = as<Weapon>(weaponSaved)->homingFactor;
        easeMinStep = 0x38d1b717u; // 0.0001f
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(model12)->pitch;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kModelPitchEased)) return;
    modelPitchEased:
        model13 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model13);
        // type: v0 HierCsPool
        as<HierCsPool>(model13)->pitch = easedModelPitch;
    }
    erraticity3 = as<Weapon>(weaponSaved)->erraticity;
    f[1] = erraticity3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(erraticity3, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        if (call.callGuest(8, kUpdateErraticity, kErratic, {argIn64(a0, thisWeapon.full())})) return;
    erratic:
        lockModel = as<Weapon>(weaponSaved)->model;
    }
    call.leave(a2, weaponSaved + 0xa0);
    call.leave(a0, lockModel + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kSpun)) return;
spun:
    {
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint32_t angles3 = model2 + 0x60;
        const uint32_t angles = model2 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kMatrix, {argIn(a0, angles), argIn(a1, angles3)})) return;
    }
matrix:
    ownAngles4 = as<Weapon>(weaponSaved)->ownAngles;
    call.leave(v0, ownAngles4);
    call.leave(a1, weaponSaved + 0xc0);
    if (wide(ownAngles4) == 0)
        goto done;
    if (call.callGuest(8, kMathfRotMatrixPH, kOwnMatrix, {argIn(a0, weaponSaved + 0xd0)})) return;
ownMatrix:
    call.leave64(ra, as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedRa);
    goto restore;
noTarget:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        spinRoll2 = as<Weapon>(weaponSaved)->spinRoll;
        f[0] = spinRoll2;
        bozo::fcompare(ctx, bozo::ps2f::eq(spinRoll2, 0u));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Weapon>(weaponSaved)->model);
            goto spinModel;
        }
        spinHeading2 = as<Weapon>(weaponSaved)->spinHeading;
        f[0] = spinHeading2;
        bozo::fcompare(ctx, bozo::ps2f::eq(spinHeading2, f[1]));
        call.leave64(ra, as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedRa);
        if (bozo::fcond(ctx))
            goto restore;
        spinModelPtr = as<Weapon>(weaponSaved)->model;
    }
spinModel:
    // type: v0 HierCsPool
    pitch2 = as<HierCsPool>(spinModelPtr)->pitch;
    call.leave(a0, spinModelPtr + 0x60);
    {
        const uint32_t roll = as<HierCsPool>(spinModelPtr)->roll;
        const uint32_t spunPitch = bozo::fadd(ctx, pitch2, f[3]);
        const uint32_t yaw = as<HierCsPool>(spinModelPtr)->yaw;
        as<HierCsPool>(spinModelPtr)->pitch = spunPitch;
        const uint32_t spinRoll = as<Weapon>(weaponSaved)->spinRoll;
        const uint32_t spunRoll = bozo::fadd(ctx, roll, spinRoll);
        as<HierCsPool>(spinModelPtr)->roll = spunRoll;
        const uint32_t spinHeading = as<Weapon>(weaponSaved)->spinHeading;
        const uint32_t spunYaw = bozo::fadd(ctx, yaw, spinHeading);
        as<HierCsPool>(spinModelPtr)->yaw = spunYaw;
        f[0] = spinHeading;
        f[1] = spunPitch;
        f[2] = spunRoll;
        f[3] = spunYaw;
    }
    if (call.callGuest(8, kBoundFAngle, kPitchSpun)) return;
pitchSpun:
    {
        const uint32_t model3 = as<Weapon>(weaponSaved)->model;
        const uint32_t angle = model3 + 0x64;
        if (call.callGuest(8, kBoundFAngle, kRollSpun, {argIn(a0, angle)})) return;
    }
rollSpun:
    {
        const uint32_t model4 = as<Weapon>(weaponSaved)->model;
        const uint32_t angle2 = model4 + 0x68;
        if (call.callGuest(8, kBoundFAngle, kHeadingSpun, {argIn(a0, angle2)})) return;
    }
headingSpun:
    {
        const uint32_t model5 = as<Weapon>(weaponSaved)->model;
        const uint32_t angles4 = model5 + 0x60;
        const uint32_t angles2 = model5 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kDone, {argIn(a0, angles2), argIn(a1, angles4)})) return;
    }
done:
    call.leave64(ra, as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedRa);
restore:
    call.leave64(s2, as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedS0);
    f[21] = as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateLockOnFodderFrame>(call.sp())->savedF20;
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
    uint32_t centreZ;
    uint32_t centreZ2;
    uint32_t centreZ3;
    uint32_t centreZ4;
    uint32_t state2;
    uint32_t kind3;
    uint32_t kindState;
    uint64_t dead;
    uint32_t kind4;
    uint64_t dead2;
    uint32_t kind5;
    uint32_t aiCarCount;
    uint32_t owner;
    uint32_t ownerId;
    uint32_t ownerId2;
    uint32_t ownerId5;
    uint32_t ownerId6;
    uint32_t playerCount;
    uint32_t state;
    uint32_t ageBelow55;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kVehicleInitJump = 0x1abd80, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfManhatDist = 0x1dbb28, kParticleCreateFx = 0x1e6610, kAiDistance = 0x1b98f0, kAiHitInfo = 0x1b990c, kAiCentre = 0x1b9928, kAiOffset = 0x1b994c, kAiDispatched = 0x1b9968, kAiJumped = 0x1b9994, kAiFx = 0x1b99b0, kPlayerDistance = 0x1b9a2c, kPlayerHitInfo = 0x1b9a48, kPlayerCentre = 0x1b9a64, kPlayerOffset = 0x1b9a88, kPlayerDispatched = 0x1b9aa4, kPlayerJumped = 0x1b9ad0, kPlayerFx = 0x1b9aec, kDone = 0x1b9b34, kAiCar = 0x1b98a8, kPlayerCar = 0x1b99e0
    };
    const RegVar enabled{call, s7}; // s7, role 1,2
    const RegVar shadowIndex{call, v0}; // v0, role 3,12
    const RegVar satDamage{call, v0}; // v0, role 6,8,10
    const RegVar earlyBlast{call, v0}; // v0, role 7
    const RegVar takeHitAt{call, v0}; // v0, role 18,32
    const RegVar moreCars{call, v0}; // v0, role 27,41
    const RegVar fewHits{call, v0}; // v0, role 42
    const RegVar reticleAge{call, v1}; // v1, role 4
    const RegVar reticleState{call, v1}; // v1, role 5
    const RegVar weaponsArg{call, a0}; // a0, role 0
    const RegVar gameBase{call, a1}; // a1, role 1,11
    const RegVar doneCar{call, a1}; // a1, role 20
    const RegVar ownerCar{call, a2}; // a2, role 1
    const RegVar thisWeapon{call, s1}; // s1, role 1
    const RegVar carPosition{call, s2}; // s2, role 1,2
    const RegVar carCount{call, s5}; // s5, role 1,2
    const RegVar carsHit{call, s6}; // s6, role 1,2,3
    const RegVar targetCar{call, s0}; // s0
    const RegVar carIndex{call, s3}; // s3
    const RegVar blastCentre{call, s4}; // s4
    uint32_t car = targetCar; // what s0 holds (a resume re-enters here)
    uint32_t index = carIndex; // what s3 holds (a resume re-enters here)
    uint32_t centre = blastCentre; // what s4 holds (a resume re-enters here)
    uint32_t weaponSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &blastDistance = f[0]; // f0, role 1,9
    uint32_t &range = f[20]; // f20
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
    {
        as<WeaponsDetonateAtReticleFrame>(call.sp())->savedF20 = f[20];
        const uint64_t weapon = call.reg64(a1);
        owner = as<Weapon>(static_cast<uint32_t>(weapon))->owner;
        range = f[12];
        ownerCar = owner;
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
        carsHit = 0;
    }
    if (wide(owner) == 0)
        goto done;
    // type: a2 Vehicle
    state2 = as<Vehicle>(ownerCar)->state;
    call.leave(v1, state2);
    call.leave(v0, 1);
    call.leave64(ra, as<WeaponsDetonateAtReticleFrame>(call.sp())->savedRa);
    if (wide(state2) != 1ull)
        goto restore;
    kind3 = as<Weapon>(weaponSaved)->kind;
    call.leave(v1, kind3);
    {
        const bool c = wide(kind3) != 4ull;
        call.leave(v0, 0xc);
        if (!c)
        {
            shadowIndex = as<Weapon>(weaponSaved)->shadowSlot;
            call.leave64(v1, 0 | 0xafa8ull);
            goto shadowCentre;
        }
    }
    {
        const bool c = call.reg64(v1) != shadowIndex.full();
        call.leave(v0, 0x18);
        if (!c)
        {
            {
                const uint32_t age = as<Weapon>(weaponSaved)->age;
                ageBelow55 = static_cast<int64_t>(wide(age)) < 55;
                const uint32_t satelliteCentreAt = ownerCar + 0x2370;
                call.leave(v0, ageBelow55);
                reticleAge = age;
                blastCentre = satelliteCentreAt;
                centre = blastCentre;
            }
            if (wide(ageBelow55) != 0)
            {
                satDamage = sdata->SAT_GREEN_DAMAGE;
                as<Weapon>(weaponSaved)->damage = satDamage;
                goto aiCars;
            }
            earlyBlast = static_cast<int64_t>(reticleAge.full()) < 110;
            {
                const bool c = earlyBlast.full() == 0;
                satDamage = sdata->SAT_YELLOW_DAMAGE;
                if (!c)
                {
                    as<Weapon>(weaponSaved)->damage = satDamage;
                    goto aiCars;
                }
            }
            kindState = as<Weapon>(weaponSaved)->kindState;
            reticleState = kindState;
            {
                const bool c = wide(kindState) != 3ull;
                call.leave(v0, sdata->SAT_RED_NO_TAP_DAMAGE);
                if (!c)
                {
                    satDamage = sdata->SAT_RED_DAMAGE;
                    as<Weapon>(weaponSaved)->damage = satDamage;
                    goto aiCars;
                }
            }
            as<Weapon>(weaponSaved)->damage = satDamage;
            goto aiCars;
        }
    }
    if (reticleState.full() != satDamage.full())
    {
        call.leave(v0, as<Weapon>(weaponSaved)->model);
        goto modelCentre;
    }
    shadowIndex = as<Weapon>(weaponSaved)->shadowSlot;
    call.leave64(v1, 0 | 0xb010ull);
shadowCentre:
    {
        const uint32_t reticlesAt = weaponsArg + call.reg(v1);
        const uint32_t slotOffset = shadowIndex << 2;
        const uint32_t reticleEntryAt = reticlesAt + slotOffset;
        const uint32_t reticle = call.read<uint32_t>(reticleEntryAt);
        const uint32_t reticlePositionAt = reticle + 0x10;
        call.leave(v0, slotOffset);
        call.leave(v1, reticleEntryAt);
        call.leave(a0, reticle);
        blastCentre = reticlePositionAt;
        centre = blastCentre;
    }
    goto aiCars;
modelCentre:
    blastCentre = call.reg(v0) + 0x10;
    centre = blastCentre;
aiCars:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh = game + 0x1b0000u;
        aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
        call.leave(v0, gameHigh);
        gameBase = game;
        carIndex = 0;
        index = carIndex;
        carCount = aiCarCount;
    }
    if (static_cast<int64_t>(wide(aiCarCount)) <= 0)
        goto playerCars;
    enabled = 1;
aiCar:
    {
        const uint32_t aiIndexOffset = index << 2;
        as<Weapon>(weaponSaved)->createCleared28 = enabled;
        const uint32_t aiVehiclesAt = gameBase + 0x1b28c0u;
        // type: aiVehicleEntryAt TheGame 0x1b28c0
        const uint32_t aiVehicleEntryAt = aiVehiclesAt + aiIndexOffset;
        // type: a2 Vehicle
        ownerId = as<Vehicle>(ownerCar)->ownerId;
        const uint32_t aiVehicles = element<&TheGame::aiVehicles>(aiVehicleEntryAt);
        ownerId2 = as<Vehicle>(aiVehicles)->ownerId;
        call.leave(v0, aiVehicleEntryAt);
        call.leave(v1, ownerId2);
        call.leave(a0, ownerId);
        targetCar = aiVehicles;
        car = targetCar;
    }
    if (wide(ownerId2) == wide(ownerId))
    {
        carIndex = index + 1;
        index = carIndex;
        goto nextAiCarCounted;
    }
    dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->dead));
    call.leave64(v0, dead);
    if (dead != 0)
    {
        carIndex = index + 1;
        index = carIndex;
        goto nextAiCarCounted;
    }
    carPosition = car + 0x1d0;
    if (call.callGuest(8, kMathfManhatDist, kAiDistance, {argIn64(a0, blastCentre.full()), argIn64(a1, carPosition.full())})) return;
aiDistance:
    bozo::fcompare(ctx, bozo::ps2f::lt(blastDistance, range));
    call.leave(a1, sdata->game);
    if (bozo::fcond(ctx))
    {
        call.leave(a0, sdata->game);
        carsHit = carsHit + 1;
        if (call.callGuest(8, kInitTakeHitInfo, kAiHitInfo)) return;
    aiHitInfo:
        {
            const uint32_t kind = as<Weapon>(weaponSaved)->kind;
            const uint64_t destination = call.reg64(sp);
            // type: v0 TakeHitDat
            as<TakeHitDat>(takeHitAt)->point = centre;
            const uint64_t source = blastCentre.full();
            as<TakeHitDat>(takeHitAt)->weaponKind = kind;
            as<TakeHitDat>(takeHitAt)->special = enabled;
            call.leave(v1, kind);
            if (call.callGuest(8, kMathfCopyVector, kAiCentre, {argIn64(a0, destination), argIn64(a1, source)})) return;
        }
    aiCentre:
        {
            centreZ = as<WeaponsDetonateAtReticleFrame>(call.sp())->centreZ;
            const uint64_t lhs = carPosition.full();
            f[1] = 0x41a00000u;
            const uint64_t aiOffsetAt = call.reg64(sp);
            const uint64_t rhs = call.reg64(sp);
            centreZ2 = bozo::fsub(ctx, centreZ, 0x41a00000u);
            f[0] = centreZ2;
            as<WeaponsDetonateAtReticleFrame>(call.sp())->centreZ = centreZ2;
            call.leave(at, 0x41a00000);
            if (call.callGuest(8, kMathfSubVector, kAiOffset, {argIn64(a0, aiOffsetAt), argIn64(a1, lhs), argIn64(a2, rhs)})) return;
        }
    aiOffset:
        {
            const uint32_t owner2 = as<Weapon>(weaponSaved)->owner;
            const uint64_t position = call.reg64(sp);
            const uint32_t interactives = sdata->interactives;
            // type: owner2 Vehicle
            const uint32_t ownerId3 = as<Vehicle>(owner2)->ownerId;
            const uint32_t damage = as<Weapon>(weaponSaved)->damage;
            const uint32_t ownerId4 = as<Vehicle>(car)->ownerId;
            call.leave(v0, owner2);
            if (call.callGuest(8, kDispatchHit, kAiDispatched, {argIn(a0, interactives), argIn64(a1, position), argIn(a2, damage), argIn(a3, ownerId3), argIn(t0, ownerId4)})) return;
        }
    aiDispatched:
        kind4 = as<Weapon>(weaponSaved)->kind;
        call.leave(v1, kind4);
        {
            const bool c = wide(kind4) == 4ull;
            call.leave(v0, 0xc);
            if (!c)
            {
                const bool c = wide(kind4) == 0xcull;
                call.leave(v0, 0x18);
                if (!c)
                {
                    call.leave(a1, sdata->game);
                    if (wide(kind4) != 0x18ull)
                        goto nextAiCar;
                }
            }
        }
        if (call.callGuest(8, kVehicleInitJump, kAiJumped, {argIn64(a0, targetCar.full()), argIn(a1, 4)})) return;
    aiJumped:
        {
            const uint32_t cs = as<Vehicle>(car)->cs;
            f[12] = 0x3fcccccdu; // 1.6f
            f[13] = 0;
            const uint32_t csPlus16 = cs + 0x10;
            if (call.callGuest(8, kParticleCreateFx, kAiFx, {argIn(a0, csPlus16), argIn(a1, 0x17), argIn(a2, 0)})) return;
        }
    aiFx:
        gameBase = sdata->game;
    }
nextAiCar:
    carIndex = index + 1;
    index = carIndex;
nextAiCarCounted:
    moreCars = static_cast<int64_t>(carIndex.full()) < static_cast<int64_t>(carCount.full());
    if (moreCars.full() != 0)
    {
        call.leave(a2, as<Weapon>(weaponSaved)->owner);
        if (call.checkpoint(32, kAiCar)) return;
        goto aiCar;
    }
playerCars:
    {
        const uint32_t gameHigh2 = gameBase + 0x1b0000u;
        playerCount = fieldAt<&TheGame::playerCount>(gameHigh2 + 0x3db8);
        call.leave(v0, gameHigh2);
        carIndex = 0;
        index = carIndex;
        carCount = playerCount;
    }
    if (static_cast<int64_t>(wide(playerCount)) <= 0)
        goto message;
    enabled = 1;
playerCar:
    {
        const uint32_t playerIndexOffset = index << 2;
        as<Weapon>(weaponSaved)->createCleared28 = enabled;
        const uint32_t playerVehiclesAt = gameBase + 0x1b28b0u;
        // type: playerVehicleEntryAt TheGame 0x1b28b0
        const uint32_t owner3 = as<Weapon>(weaponSaved)->owner;
        const uint32_t playerVehicleEntryAt = playerVehiclesAt + playerIndexOffset;
        const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerVehicleEntryAt);
        // type: owner3 Vehicle
        ownerId5 = as<Vehicle>(owner3)->ownerId;
        ownerId6 = as<Vehicle>(playerVehicles)->ownerId;
        call.leave(v0, ownerId6);
        call.leave(v1, ownerId5);
        call.leave(a0, owner3);
        targetCar = playerVehicles;
        car = targetCar;
    }
    if (wide(ownerId6) == wide(ownerId5))
    {
        carIndex = index + 1;
        index = carIndex;
    }
    else
    {
        dead2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->dead));
        call.leave64(v0, dead2);
        if (dead2 != 0)
        {
            carIndex = index + 1;
            index = carIndex;
            goto nextPlayerCar;
        }
        carPosition = car + 0x1d0;
        if (call.callGuest(8, kMathfManhatDist, kPlayerDistance, {argIn64(a0, blastCentre.full()), argIn64(a1, carPosition.full())})) return;
    playerDistance:
        bozo::fcompare(ctx, bozo::ps2f::lt(blastDistance, range));
        if (!bozo::fcond(ctx))
        {
            carIndex = index + 1;
            index = carIndex;
            goto nextPlayerCar;
        }
        call.leave(a0, sdata->game);
        carsHit = carsHit + 1;
        if (call.callGuest(8, kInitTakeHitInfo, kPlayerHitInfo)) return;
    playerHitInfo:
        {
            const uint32_t kind2 = as<Weapon>(weaponSaved)->kind;
            const uint64_t destination2 = call.reg64(sp);
            // type: v0 TakeHitDat
            as<TakeHitDat>(takeHitAt)->point = centre;
            const uint64_t source2 = blastCentre.full();
            as<TakeHitDat>(takeHitAt)->weaponKind = kind2;
            as<TakeHitDat>(takeHitAt)->special = enabled;
            call.leave(v1, kind2);
            if (call.callGuest(8, kMathfCopyVector, kPlayerCentre, {argIn64(a0, destination2), argIn64(a1, source2)})) return;
        }
    playerCentre:
        {
            centreZ3 = as<WeaponsDetonateAtReticleFrame>(call.sp())->centreZ;
            const uint64_t lhs2 = carPosition.full();
            f[1] = 0x41a00000u;
            const uint64_t playerOffsetAt = call.reg64(sp);
            const uint64_t rhs2 = call.reg64(sp);
            centreZ4 = bozo::fsub(ctx, centreZ3, 0x41a00000u);
            f[0] = centreZ4;
            as<WeaponsDetonateAtReticleFrame>(call.sp())->centreZ = centreZ4;
            call.leave(at, 0x41a00000);
            if (call.callGuest(8, kMathfSubVector, kPlayerOffset, {argIn64(a0, playerOffsetAt), argIn64(a1, lhs2), argIn64(a2, rhs2)})) return;
        }
    playerOffset:
        {
            const uint32_t owner4 = as<Weapon>(weaponSaved)->owner;
            const uint64_t position2 = call.reg64(sp);
            const uint32_t interactives2 = sdata->interactives;
            // type: owner4 Vehicle
            const uint32_t ownerId7 = as<Vehicle>(owner4)->ownerId;
            const uint32_t damage2 = as<Weapon>(weaponSaved)->damage;
            const uint32_t ownerId8 = as<Vehicle>(car)->ownerId;
            call.leave(v0, owner4);
            if (call.callGuest(8, kDispatchHit, kPlayerDispatched, {argIn(a0, interactives2), argIn64(a1, position2), argIn(a2, damage2), argIn(a3, ownerId7), argIn(t0, ownerId8)})) return;
        }
    playerDispatched:
        kind5 = as<Weapon>(weaponSaved)->kind;
        call.leave(v1, kind5);
        {
            const bool c = wide(kind5) == 4ull;
            call.leave(v0, 0xc);
            if (!c)
            {
                const bool c = wide(kind5) == 0xcull;
                call.leave(v0, 0x18);
                if (!c)
                {
                    if (wide(kind5) != 0x18ull)
                    {
                        carIndex = index + 1;
                        index = carIndex;
                        goto nextPlayerCar;
                    }
                }
            }
        }
        if (call.callGuest(8, kVehicleInitJump, kPlayerJumped, {argIn64(a0, targetCar.full()), argIn(a1, 4)})) return;
    playerJumped:
        {
            const uint32_t cs2 = as<Vehicle>(car)->cs;
            f[12] = 0x3fcccccdu; // 1.6f
            f[13] = 0;
            const uint32_t cs2Plus16 = cs2 + 0x10;
            if (call.callGuest(8, kParticleCreateFx, kPlayerFx, {argIn(a0, cs2Plus16), argIn(a1, 0x17), argIn(a2, 0)})) return;
        }
    playerFx:
        carIndex = index + 1;
        index = carIndex;
    }
nextPlayerCar:
    moreCars = static_cast<int64_t>(carIndex.full()) < static_cast<int64_t>(carCount.full());
    call.leave(a1, sdata->game);
    if (moreCars.full() != 0)
    {
        if (call.checkpoint(32, kPlayerCar)) return;
        goto playerCar;
    }
message:
    fewHits = static_cast<int64_t>(carsHit.full()) < 2;
    call.leave64(ra, as<WeaponsDetonateAtReticleFrame>(call.sp())->savedRa);
    if (fewHits.full() != 0)
        goto restore;
    {
        const uint32_t vehicle = as<Weapon>(weaponSaved)->owner;
        // type: vehicle Vehicle
        state = as<Vehicle>(vehicle)->state;
        const uint64_t savedS7 = as<WeaponsDetonateAtReticleFrame>(call.sp())->savedS7;
        call.leave(v0, state);
        call.leave(v1, 1);
        doneCar = vehicle;
        call.leave64(s7, savedS7);
    }
    if (wide(state) != 1ull)
        goto restoreRest;
    if (call.callGuest(8, kAddMessage, kDone, {argIn(a3, as<Vehicle>(doneCar)->viewIndex), argIn(a2, 1), argIn(a0, sdata->game), argIn(a1, 0x38), argIn(t0, 0)})) return;
done:
    call.leave64(ra, as<WeaponsDetonateAtReticleFrame>(call.sp())->savedRa);
restore:
    call.leave64(s7, as<WeaponsDetonateAtReticleFrame>(call.sp())->savedS7);
restoreRest:
    call.leave64(s6, as<WeaponsDetonateAtReticleFrame>(call.sp())->savedS6);
    call.leave64(s5, as<WeaponsDetonateAtReticleFrame>(call.sp())->savedS5);
    blastCentre.setFull(as<WeaponsDetonateAtReticleFrame>(call.sp())->savedS4);
    carIndex.setFull(as<WeaponsDetonateAtReticleFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponsDetonateAtReticleFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponsDetonateAtReticleFrame>(call.sp())->savedS1);
    targetCar.setFull(as<WeaponsDetonateAtReticleFrame>(call.sp())->savedS0);
    f[20] = as<WeaponsDetonateAtReticleFrame>(call.sp())->savedF20;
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
    uint32_t mphToFrameSpeed;
    uint32_t mph;
    uint32_t fieldsXF;
    uint32_t velocityX;
    uint32_t stepX;
    uint32_t fieldsZF;
    uint32_t velocityZ;
    uint32_t stepZ;
    uint32_t eXCEPTION_TABLE_4f6e14;
    uint32_t raisedZ;
    uint32_t defaultGroundHeight;
    uint32_t c0_707;
    uint32_t heading;
    uint32_t model9;
    uint32_t kindState;
    uint32_t game;
    uint64_t weaponsOffset;
    uint32_t ageBelow30;
    uint32_t ricoClock2Below61;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kComputeReflection = 0x1b7200, kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfRotationFromVector = 0x1dbd98, kParticleCreateFx = 0x1e67d0, kParticleKillFx = 0x1e70b0, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldsLastFrame = 0x1f6a50, kMemset = 0x21d0b8, kSpeedEased = 0x1b2f40, kFieldsX = 0x1b2f48, kFieldsY = 0x1b2f6c, kFieldsZ = 0x1b2f88, kTurned = 0x1b2fb0, kMoved = 0x1b2fc4, kGround = 0x1b2fe4, kFallEased = 0x1b3088, kReflected = 0x1b30d8, kNewAngles = 0x1b30e8, kNewMatrix = 0x1b30fc, kBounceTurned = 0x1b3118, kBounced = 0x1b312c, kMatrixCleared1 = 0x1b3180, kTrailKilled1 = 0x1b31b0, kTrailKilled2 = 0x1b31b8, kTrailMade1 = 0x1b31e0, kTrailMade2 = 0x1b320c, kLevelled = 0x1b3228, kState = 0x1b3238, kClocked = 0x1b3250, kMatrixCleared2 = 0x1b329c, kTrailKilled3 = 0x1b32c4, kTrailKilled4 = 0x1b32d0, kTrailMade3 = 0x1b32f8, kTrailMade4 = 0x1b3324
    };
    const RegVar lastFrameFields{call, v0}; // v0, role 3,4,5,32
    const RegVar ricoAge{call, v0}; // v0, role 11
    const RegVar youngRico{call, v0}; // v0, role 12
    const RegVar trailFxNew{call, v0}; // v0, role 27,38
    const RegVar glowFx{call, v0}; // v0, role 28,39
    const RegVar weaponAngles{call, s0}; // s0, role 2
    const RegVar reflectionAt{call, s1}; // s1, role 1
    const RegVar thisWeapon{call, s2}; // s2, role 1
    const RegVar weaponMatrix{call, s3}; // s3, role 1
    uint32_t weaponSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &probeLift = f[20]; // f20, role 1
    uint32_t &easedSpeed = f[0]; // f0, role 2
    uint32_t &hatHeight = f[0]; // f0, role 12
    uint32_t &easedFall = f[0]; // f0, role 17
    uint32_t &easedPitch = f[0]; // f0, role 32
    uint32_t &currentSpeed = f[12]; // f12, role 1
    uint32_t &mphSpeed = f[13]; // f13, role 1
    uint32_t &heightAboveGround = f[21]; // f21, role 2
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeMinStep = f[15]; // f15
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
    {
        mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
        f[1] = mphToFrameSpeed;
        const uint64_t weapon = call.reg64(a0);
        weaponsOffset = 0x190c20ull;
        as<WeaponUpdateRicoTransFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateRicoTransFrame>(call.sp())->savedF20 = f[20];
        game = sdata->game;
        mph = as<Weapon>(static_cast<uint32_t>(weapon))->mph;
        f[0] = mph;
        currentSpeed = as<Weapon>(static_cast<uint32_t>(weapon))->velocityY;
        mphSpeed = bozo::fmul(ctx, mph, mphToFrameSpeed);
        call.leave64(v0, weaponsOffset);
        call.leave(v1, game);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(mphSpeed, currentSpeed));
    easeRate = 0x38d1b717u; // 0.0001f
    call.leave(s0, game + static_cast<uint32_t>(weaponsOffset));
    if (!bozo::fcond(ctx))
    {
        easeRate = as<Weapon>(weaponSaved)->transFactor;
    }
    easeMinStep = 0x38d1b717u; // 0.0001f
    weaponMatrix = weaponSaved + 0xd0;
    if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    as<Weapon>(weaponSaved)->velocityY = easedSpeed;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    f[1] = lastFrameFields;
    fieldsXF = bozo::ps2f::fromInt(f[1]);
    f[1] = fieldsXF;
    velocityX = as<Weapon>(weaponSaved)->velocityX;
    call.leave(at, 0x41200000); // 10.0f
    probeLift = 0x41200000u;
    stepX = bozo::fmul(ctx, velocityX, fieldsXF);
    f[0] = stepX;
    as<WeaponUpdateRicoTransFrame>(call.sp())->stepX = stepX;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    {
        const uint32_t fieldsYInt = lastFrameFields;
        const uint32_t fieldsYF = bozo::ps2f::fromInt(fieldsYInt);
        const uint32_t velocityY = as<Weapon>(weaponSaved)->velocityY;
        const uint32_t scaledStepY = bozo::fmul(ctx, velocityY, fieldsYF);
        as<WeaponUpdateRicoTransFrame>(call.sp())->stepY = scaledStepY;
        f[0] = scaledStepY;
        f[1] = fieldsYF;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    f[1] = lastFrameFields;
    fieldsZF = bozo::ps2f::fromInt(f[1]);
    f[1] = fieldsZF;
    velocityZ = as<Weapon>(weaponSaved)->velocityZ;
    call.move(a0, s3);
    call.move(a1, sp);
    call.move(a2, sp);
    stepZ = bozo::fmul(ctx, velocityZ, fieldsZF);
    f[0] = stepZ;
    as<WeaponUpdateRicoTransFrame>(call.sp())->stepZ = stepZ;
    if (call.callGuest(8, kTransformVector, kTurned)) return;
turned:
    {
        const uint32_t model = as<Weapon>(weaponSaved)->model;
        const uint64_t rhs = call.reg64(sp);
        const uint32_t modelPlus16 = model + 0x10;
        if (call.callGuest(8, kMathfAddVector, kMoved, {argIn(a0, modelPlus16), argIn(a1, modelPlus16), argIn64(a2, rhs)})) return;
    }
moved:
    {
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint64_t normal = call.reg64(sp);
        eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(model2 + 0x18);
        const uint32_t point = model2 + 0x10;
        raisedZ = bozo::fadd(ctx, eXCEPTION_TABLE_4f6e14, probeLift);
        f[0] = raisedZ;
        as<FVector>(model2 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(raisedZ));
        call.leave(v0, model2);
        if (call.callGuest(8, kHdHatTest, kGround, {argIn(a0, point), argIn64(a1, normal), argIn(a2, 0)})) return;
    }
ground:
    model9 = as<Weapon>(weaponSaved)->model;
    call.leave(a0, model9);
    {
        const uint32_t groundHeight = hatHeight;
        const uint32_t c5000 = 0x459c4000u; // 5000.0f
         // type: a0 HierCsPool
        const uint32_t positionZ = as<HierCsPool>(model9)->positionZ;
        bozo::fcompare(ctx, bozo::ps2f::lt(c5000, groundHeight));
        const uint32_t loweredZ = bozo::fsub(ctx, positionZ, probeLift);
        as<HierCsPool>(model9)->positionZ = loweredZ;
        f[0] = c5000;
        f[1] = loweredZ;
        f[21] = groundHeight;
    }
    if (bozo::fcond(ctx))
    {
        const uint32_t game2 = sdata->game;
        const uint32_t gameHigh = game2 + 0x1b0000u;
        defaultGroundHeight = fieldAt<&TheGame::defaultGroundHeight>(gameHigh + 0x3d78);
        f[0] = defaultGroundHeight;
        heightAboveGround = bozo::fsub(ctx, f[1], defaultGroundHeight);
        call.leave(v0, gameHigh);
        call.leave(v1, 0x1b0000);
    }
    call.leave(at, 0x41700000); // 15.0f
    f[2] = 0x41700000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(heightAboveGround, 0x41700000u));
    if (!bozo::fcond(ctx))
    {
        ricoAge = as<Weapon>(weaponSaved)->age;
    }
    else
    {
        call.leave(at, 0xc0a00000); // -5.0f
        f[0] = 0xc0a00000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0xc0a00000u, heightAboveGround));
        if (!bozo::fcond(ctx))
        {
            as<Weapon>(weaponSaved)->velocityZ = 0;
            goto steep;
        }
        {
            const uint32_t groundZ = bozo::fsub(ctx, f[1], heightAboveGround);
            const uint32_t shadowZ = bozo::fadd(ctx, groundZ, f[2]);
             // type: a0 HierCsPool
            as<HierCsPool>(call.reg(a0))->positionZ = shadowZ;
            as<Weapon>(weaponSaved)->velocityZ = 0;
            f[0] = shadowZ;
        }
        goto steep;
    }
    youngRico = static_cast<int64_t>(ricoAge.full()) < 9;
    f[1] = as<WeaponUpdateRicoTransFrame>(call.sp())->stepZ;
    if (youngRico.full() != 0)
        goto steepCheck;
    call.leave(at, 0xc0c00000); // -6.0f
    f[13] = 0xc0c00000u;
    easeRate = 0x3e4ccccdu; // 0.2f
    easeMinStep = 0x3a83126fu; // 0.001f
    f[12] = as<Weapon>(weaponSaved)->velocityZ;
    if (call.callGuest(8, kSmoothEasyIn, kFallEased)) return;
fallEased:
    as<Weapon>(weaponSaved)->velocityZ = easedFall;
steep:
    f[1] = as<WeaponUpdateRicoTransFrame>(call.sp())->stepZ;
steepCheck:
    c0_707 = 0x3f34fdf4u; // 0.707f
    f[0] = c0_707;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], c0_707));
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x41700000); // 15.0f
        f[0] = 0x41700000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(heightAboveGround, 0x41700000u));
        reflectionAt = call.sp() + offsetof(WeaponUpdateRicoTransFrame, reflection);
        if (!bozo::fcond(ctx))
            goto level;
        call.move(a0, s0);
        as<WeaponUpdateRicoTransFrame>(call.sp())->stepZ = 0;
        if (call.callGuest(8, kComputeReflection, kReflected, {argIn64(a1, thisWeapon.full()), argIn64(a2, call.reg64(sp)), argIn64(a3, reflectionAt.full())})) return;
    reflected:
        weaponAngles = weaponSaved + 0xc0;
        if (call.callGuest(8, kMathfRotationFromVector, kNewAngles, {argIn64(a1, reflectionAt.full()), argIn64(a0, weaponAngles.full())})) return;
    newAngles:
        as<Weapon>(weaponSaved)->pitch = 0;
        call.move(a1, s0);
        as<Weapon>(weaponSaved)->roll = 0;
        if (call.callGuest(8, kMathfRotMatrixPH, kNewMatrix, {argIn64(a0, weaponMatrix.full())})) return;
    newMatrix:
        {
            const uint32_t model3 = as<Weapon>(weaponSaved)->model;
            const uint64_t matrix = weaponMatrix.full();
            heading = as<Weapon>(weaponSaved)->heading;
            f[0] = heading;
            const uint32_t vector = weaponSaved + 0x90;
            const uint64_t out = call.reg64(sp);
            // type: model3 HierCsPool
            as<HierCsPool>(model3)->yaw = heading;
            call.leave(v0, model3);
            if (call.callGuest(8, kTransformVector, kBounceTurned, {argIn64(a0, matrix), argIn(a1, vector), argIn64(a2, out)})) return;
        }
    bounceTurned:
        {
            const uint32_t model4 = as<Weapon>(weaponSaved)->model;
            const uint64_t rhs2 = call.reg64(sp);
            const uint32_t model4Plus16 = model4 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kBounced, {argIn(a0, model4Plus16), argIn(a1, model4Plus16), argIn64(a2, rhs2)})) return;
        }
    bounced:
        {
            const uint32_t age = as<Weapon>(weaponSaved)->age;
            ageBelow30 = static_cast<int64_t>(wide(age)) < 30;
        }
        {
            const bool c = wide(ageBelow30) == 0;
            call.leave(v0, 0x1e);
            if (!c)
            {
                as<Weapon>(weaponSaved)->age = 0x1eu;
            }
        }
        kindState = as<Weapon>(weaponSaved)->kindState;
        call.leave(v1, kindState);
        call.leave(v0, 1);
        if (wide(kindState) != 0)
            goto stateOne;
        {
            const uint32_t destination = call.sp() + offsetof(WeaponUpdateRicoTransFrame, setup00);
            const uint64_t trailColourLo = fieldAt<&GameConst::trailColourLo>(0x4f0000u + 0x1aa0);
            const uint64_t trailColourHi = fieldAt<&GameConst::trailColourHi>(0x4f1aa0u + 0x8);
            as<WeaponUpdateRicoTransFrame>(call.sp())->trailColour = trailColourLo;
            as<WeaponUpdateRicoTransFrame>(call.sp())->trailColourHigh = trailColourHi;
            f[20] = 0x3f800000u;
            call.leave(at, 0x3f800000);
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f1aa0u);
            call.leave(a0, destination);
            call.leave(a1, 0);
            call.leave(a2, 0x40);
            call.leave(s0, destination);
        }
        if (call.callGuest(8, kMemset, kMatrixCleared1)) return;
    matrixCleared1:
        {
            f[21] = 0;
            f[0] = 0xbf800000u;
            as<Weapon>(weaponSaved)->ricoClock = 0;
            const uint32_t trailFx = as<Weapon>(weaponSaved)->trailFx;
            as<WeaponUpdateRicoTransFrame>(call.sp())->setup18 = 0xbf800000u;
            as<Weapon>(weaponSaved)->kindState = 1u;
            as<WeaponUpdateRicoTransFrame>(call.sp())->setup00 = f[20];
            as<WeaponUpdateRicoTransFrame>(call.sp())->setup24 = f[20];
            as<WeaponUpdateRicoTransFrame>(call.sp())->setup3c = f[20];
            call.leave(at, 0xbf800000u);
            call.leave(v0, 1);
            if (call.callGuest(8, kParticleKillFx, kTrailKilled1, {argIn(a0, trailFx)})) return;
        }
    trailKilled1:
        if (call.callGuest(8, kParticleKillFx, kTrailKilled2, {argIn(a0, as<Weapon>(weaponSaved)->trailFx2)})) return;
    trailKilled2:
        {
            const uint32_t model5 = as<Weapon>(weaponSaved)->model;
            f[12] = f[20];
            const uint32_t model5Plus32 = model5 + 0x20;
            const uint32_t model5Plus16 = model5 + 0x10;
            f[13] = f[21];
            if (call.callGuest(8, kParticleCreateFx, kTrailMade1, {argIn(a0, model5Plus16), argIn(a1, model5Plus32), argIn(a2, 0x33), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
        }
    trailMade1:
        {
            const uint32_t model6 = as<Weapon>(weaponSaved)->model;
            f[12] = f[20];
            as<Weapon>(weaponSaved)->trailFx = trailFxNew;
            const uint64_t orientation = call.reg64(s0);
            const uint32_t model6Plus32 = model6 + 0x20;
            f[13] = f[21];
            const uint32_t model6Plus16 = model6 + 0x10;
            const uint32_t offset = call.sp() + offsetof(WeaponUpdateRicoTransFrame, trailColour);
            if (call.callGuest(8, kParticleCreateFx, kTrailMade2, {argIn(a0, model6Plus16), argIn(a1, model6Plus32), argIn(a2, 0x33), argIn(a3, offset), argIn64(t0, orientation), argIn(t1, 0)})) return;
        }
    trailMade2:
        as<Weapon>(weaponSaved)->trailFx2 = glowFx;
        goto state;
    }
level:
    f[13] = 0;
    easeRate = 0x3cf5c28fu; // 0.03f
    easeMinStep = 0x3a83126fu; // 0.001f
    f[12] = as<Weapon>(weaponSaved)->pitch;
    if (call.callGuest(8, kSmoothEasyIn, kLevelled)) return;
levelled:
    as<Weapon>(weaponSaved)->pitch = easedPitch;
    if (call.callGuest(8, kMathfRotMatrixPH, kState, {argIn64(a0, weaponMatrix.full()), argIn(a1, weaponSaved + 0xc0)})) return;
state:
    call.leave(v1, as<Weapon>(weaponSaved)->kindState);
    call.leave(v0, 1);
stateOne:
    call.leave64(ra, as<WeaponUpdateRicoTransFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == call.reg64(v0))
    {
         if (call.callGuest(8, kTimerGetFieldsLastFrame, kClocked)) return;
    clocked:
        {
            const uint32_t ricoClock = as<Weapon>(weaponSaved)->ricoClock;
            const uint32_t ricoClock2 = ricoClock + lastFrameFields;
            ricoClock2Below61 = static_cast<int64_t>(wide(ricoClock2)) < 61;
            as<Weapon>(weaponSaved)->ricoClock = ricoClock2;
            call.leave(v0, ricoClock2Below61);
            call.leave(v1, ricoClock2);
        }
        if (wide(ricoClock2Below61) == 0)
        {
            {
                as<Weapon>(weaponSaved)->ricoClock = 0;
                const uint64_t trailColourLo2 = fieldAt<&GameConst::trailColourLo>(0x4f0000u + 0x1aa0);
                const uint64_t trailColourHi2 = fieldAt<&GameConst::trailColourHi>(0x4f1aa0u + 0x8);
                as<Weapon>(weaponSaved)->kindState = 2u;
                const uint32_t destination2 = call.sp() + offsetof(WeaponUpdateRicoTransFrame, setup00);
                as<WeaponUpdateRicoTransFrame>(call.sp())->trailColour = trailColourLo2;
                as<WeaponUpdateRicoTransFrame>(call.sp())->trailColourHigh = trailColourHi2;
                call.leave(v0, 2);
                call.leave(v1, 0x4f1aa0u);
                call.leave(a0, destination2);
                call.leave(a1, 0);
                call.leave(a2, 0x40);
                call.leave64(a3, trailColourHi2);
                call.leave(s0, destination2);
            }
            if (call.callGuest(8, kMemset, kMatrixCleared2)) return;
        matrixCleared2:
            {
                f[20] = 0x3f800000u;
                f[0] = 0xbf800000u;
                const uint32_t trailFx2 = as<Weapon>(weaponSaved)->trailFx;
                as<WeaponUpdateRicoTransFrame>(call.sp())->setup18 = 0xbf800000u;
                as<WeaponUpdateRicoTransFrame>(call.sp())->setup00 = 0x3f800000u;
                as<WeaponUpdateRicoTransFrame>(call.sp())->setup24 = 0x3f800000u;
                as<WeaponUpdateRicoTransFrame>(call.sp())->setup3c = 0x3f800000u;
                call.leave(at, 0xbf800000u);
                if (call.callGuest(8, kParticleKillFx, kTrailKilled3, {argIn(a0, trailFx2)})) return;
            }
        trailKilled3:
            f[21] = 0;
            if (call.callGuest(8, kParticleKillFx, kTrailKilled4, {argIn(a0, as<Weapon>(weaponSaved)->trailFx2)})) return;
        trailKilled4:
            {
                const uint32_t model7 = as<Weapon>(weaponSaved)->model;
                f[12] = f[20];
                const uint32_t model7Plus32 = model7 + 0x20;
                const uint32_t model7Plus16 = model7 + 0x10;
                f[13] = f[21];
                if (call.callGuest(8, kParticleCreateFx, kTrailMade3, {argIn(a0, model7Plus16), argIn(a1, model7Plus32), argIn(a2, 0xb), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
            }
        trailMade3:
            {
                const uint32_t model8 = as<Weapon>(weaponSaved)->model;
                f[12] = f[20];
                as<Weapon>(weaponSaved)->trailFx = trailFxNew;
                const uint64_t orientation2 = call.reg64(s0);
                const uint32_t model8Plus32 = model8 + 0x20;
                f[13] = f[21];
                const uint32_t model8Plus16 = model8 + 0x10;
                const uint32_t offset2 = call.sp() + offsetof(WeaponUpdateRicoTransFrame, trailColour);
                if (call.callGuest(8, kParticleCreateFx, kTrailMade4, {argIn(a0, model8Plus16), argIn(a1, model8Plus32), argIn(a2, 0xb), argIn(a3, offset2), argIn64(t0, orientation2), argIn(t1, 0)})) return;
            }
        trailMade4:
            as<Weapon>(weaponSaved)->trailFx2 = glowFx;
        }
        call.leave64(ra, as<WeaponUpdateRicoTransFrame>(call.sp())->savedRa);
    }
    call.leave64(s3, as<WeaponUpdateRicoTransFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponUpdateRicoTransFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponUpdateRicoTransFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponUpdateRicoTransFrame>(call.sp())->savedS0);
    f[21] = as<WeaponUpdateRicoTransFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateRicoTransFrame>(call.sp())->savedF20;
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
    uint32_t headingTurn2;
    uint32_t erraticity;
    uint32_t headingTurn3;
    uint32_t c0_698132;
    uint32_t heading2;
    uint32_t yaw3;
    uint32_t turn2;
    uint32_t maxHomingChange;
    uint32_t heading3;
    uint32_t yaw4;
    uint32_t maxHomingChange2;
    uint32_t heading4;
    uint32_t yaw5;
    uint32_t homingRadius;
    uint32_t maxHomingChangeInner;
    uint32_t pitchTurn2;
    uint32_t erraticity2;
    uint32_t c1_309;
    uint32_t erraticity3;
    uint32_t spinRoll2;
    uint32_t spinHeading2;
    uint32_t roll;
    uint32_t warningShot;
    uint32_t ownAngles;
    uint32_t model5;
    uint32_t model6;
    uint32_t model7;
    uint32_t turnCapped;
    uint32_t ownAngles2;
    uint32_t model8;
    uint32_t model9;
    uint32_t ownAngles3;
    uint32_t model10;
    uint32_t model11;
    uint32_t model12;
    uint32_t ownAngles4;
    uint64_t weapon;
    uint32_t targetVehicle;
    uint32_t ageBelowFive;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateErraticity = 0x1b2350, kBoundFAngle = 0x1bffc8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixPH = 0x1db180, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfHeadingFromPointToPoint = 0x1dbe18, kMathfPitchFromPointToPoint = 0x1dbe78, kSmoothEasyInAngleTC = 0x1ee828, kDoubleSub = 0x217fb0, kDoubleCompare = 0x218540, kFloatToDouble = 0x219b38, kOffsetTurned = 0x1b1700, kAimOffset = 0x1b1718, kAimCar = 0x1b1730, kHeading = 0x1b1740, kHeadingBounded = 0x1b176c, kOwnHeadingEased = 0x1b17c8, kModelHeadingEased = 0x1b17ec, kTurnBounded = 0x1b1814, kTurnDouble = 0x1b181c, kTurnSign = 0x1b182c, kTurnAbs = 0x1b183c, kCapDouble = 0x1b1848, kCapCompared = 0x1b1854, kDistance = 0x1b18d4, kPitch = 0x1b1900, kPitchBounded = 0x1b192c, kOwnPitchEased = 0x1b1990, kModelPitchEased = 0x1b19ac, kErratic = 0x1b19d8, kSpun = 0x1b19ec, kMatrix = 0x1b19fc, kOwnMatrix = 0x1b1a10, kPitchSpun = 0x1b1a90, kRollSpun = 0x1b1a9c, kHeadingSpun = 0x1b1aa8, kDone = 0x1b1ab8
    };
    const RegVar hasOwnAngles{call, v0}; // v0, role 11,29
    const RegVar turnCompare{call, v0}; // v0, role 18
    const RegVar capAsDouble{call, v0}; // v0, role 20
    const RegVar capCompare{call, v0}; // v0, role 21
    const RegVar spinModelPtr{call, v0}; // v0, role 41
    const RegVar targetCar{call, a0}; // a0, role 1
    const RegVar lockModel{call, a0}; // a0, role 5,7,27,34
    const RegVar thisWeapon{call, s0}; // s0, role 1
    const RegVar turnAmount{call, s1}; // s1, role 1
    const RegVar turnMagnitude{call, s1}; // s1, role 2
    const RegVar aimPointAt{call, s3}; // s3, role 2
    uint32_t weaponSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &boundedPitchTurn = f[2]; // f2, role 18
    uint32_t &absTurn = f[0]; // f0, role 8
    uint32_t &easedHeading = f[0]; // f0, role 9
    uint32_t &easedYaw = f[0]; // f0, role 10
    uint32_t &targetDistance = f[0]; // f0, role 24
    uint32_t &modelPitch = f[0]; // f0, role 28
    uint32_t &absPitchTurn = f[0]; // f0, role 32
    uint32_t &easedPitch = f[0]; // f0, role 33
    uint32_t &easedModelPitch = f[0]; // f0, role 34
    uint32_t &headingDelta = f[1]; // f1, role 11
    uint32_t &ownHeading = f[20]; // f20, role 1,2,3,4
    uint32_t &targetPitch = f[20]; // f20, role 5
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeMinStep = f[15]; // f15
    uint32_t &targetHeading = f[21]; // f21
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
    {
        weapon = call.reg64(a0);
        as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedF20 = f[20];
        targetVehicle = as<Weapon>(static_cast<uint32_t>(weapon))->targetVehicle;
        targetCar = targetVehicle;
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
    }
    if (wide(targetVehicle) == 0)
    {
        f[3] = as<Weapon>(static_cast<uint32_t>(weapon))->spinPitch;
        goto noTarget;
    }
    {
        const uint32_t age = as<Weapon>(weaponSaved)->age;
        ageBelowFive = static_cast<int64_t>(wide(age)) < 5;
        call.leave(v0, ageBelowFive);
    }
    if (wide(ageBelowFive) != 0)
    {
        f[3] = as<Weapon>(weaponSaved)->spinPitch;
        goto noTarget;
    }
    warningShot = as<Weapon>(weaponSaved)->warningShot;
    call.leave(v0, warningShot);
    call.leave(a1, weaponSaved + 0x120);
    if (wide(warningShot) != 0)
    {
        if (call.callGuest(8, kTransformVector, kOffsetTurned, {argIn(a0, targetCar + 0xd0), argIn64(a2, call.reg64(sp))})) return;
    offsetTurned:
        {
            const uint32_t targetVehicle2 = as<Weapon>(weaponSaved)->targetVehicle;
            const uint32_t aimPointPtr = call.sp() + offsetof(WeaponUpdateLockOnVehicleFrame, aimPoint);
            const uint64_t rhs = call.reg64(sp);
            const uint32_t lhs = targetVehicle2 + 0x1d0;
            call.leave(a0, aimPointPtr);
            call.leave(a1, lhs);
            call.leave64(a2, rhs);
            call.leave(s3, aimPointPtr);
        }
        if (call.callGuest(8, kMathfAddVector, kAimOffset)) return;
    aimOffset:
        lockModel = as<Weapon>(weaponSaved)->model;
    }
    else
    {
        aimPointAt = call.sp() + offsetof(WeaponUpdateLockOnVehicleFrame, aimPoint);
        if (call.callGuest(8, kMathfCopyVector, kAimCar, {argIn(a1, lockModel + 0x1d0), argIn64(a0, aimPointAt.full())})) return;
    aimCar:
        lockModel = as<Weapon>(weaponSaved)->model;
    }
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kHeading, {argIn64(a1, aimPointAt.full()), argIn(a0, lockModel + 0x10)})) return;
heading:
    ownAngles = as<Weapon>(weaponSaved)->ownAngles;
    call.leave(v0, ownAngles);
    targetHeading = f[0];
    if (wide(ownAngles) != 0)
    {
        ownHeading = as<Weapon>(weaponSaved)->heading;
    }
    else
    {
        model5 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model5);
        // type: v0 HierCsPool
        ownHeading = as<HierCsPool>(model5)->yaw;
    }
    headingTurn2 = bozo::fsub(ctx, targetHeading, ownHeading);
    f[0] = headingTurn2;
    as<WeaponUpdateLockOnVehicleFrame>(call.sp())->headingTurn = headingTurn2;
    if (call.callGuest(8, kBoundFAngle, kHeadingBounded, {argIn(a0, call.sp() + offsetof(WeaponUpdateLockOnVehicleFrame, headingTurn))})) return;
headingBounded:
    erraticity = as<Weapon>(weaponSaved)->erraticity;
    f[1] = erraticity;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(erraticity, 0u));
    headingTurn3 = as<WeaponUpdateLockOnVehicleFrame>(call.sp())->headingTurn;
    f[2] = headingTurn3;
    if (bozo::fcond(ctx))
    {
        c0_698132 = 0x3f32b8c3u; // 0.698132f
        f[1] = c0_698132;
        absTurn = headingTurn3 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_698132, absTurn));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Weapon>(weaponSaved)->ownAngles);
            goto easeHeadingKind;
        }
        as<Weapon>(weaponSaved)->spinHeading = f[2];
        goto giveUp;
    }
    hasOwnAngles = as<Weapon>(weaponSaved)->ownAngles;
easeHeadingKind:
    f[13] = targetHeading;
    if (hasOwnAngles.full() != 0)
    {
        heading2 = as<Weapon>(weaponSaved)->heading;
        ownHeading = heading2;
        easeRate = as<Weapon>(weaponSaved)->homingFactor;
        easeMinStep = 0x38d1b717u; // 0.0001f
        f[12] = heading2;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnHeadingEased)) return;
    ownHeadingEased:
        f[1] = bozo::fsub(ctx, easedHeading, ownHeading);
        as<Weapon>(weaponSaved)->heading = easedHeading;
    }
    else
    {
        model6 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model6);
        easeRate = as<Weapon>(weaponSaved)->homingFactor;
        // type: v0 HierCsPool
        yaw3 = as<HierCsPool>(model6)->yaw;
        ownHeading = yaw3;
        easeMinStep = 0x38d1b717u; // 0.0001f
        f[12] = yaw3;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kModelHeadingEased)) return;
    modelHeadingEased:
        model7 = as<Weapon>(weaponSaved)->model;
        headingDelta = bozo::fsub(ctx, easedYaw, ownHeading);
        // type: v0 HierCsPool
        as<HierCsPool>(model7)->yaw = easedYaw;
    }
    as<WeaponUpdateLockOnVehicleFrame>(call.sp())->turn = headingDelta;
    turnCapped = as<Weapon>(weaponSaved)->turnCapped;
    call.leave(v0, turnCapped);
    if (wide(turnCapped) == 0)
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
        goto pitchToAim;
    }
    call.leave(a0, call.sp() + offsetof(WeaponUpdateLockOnVehicleFrame, turn));
    call.leave(s2, 0);
    if (call.callGuest(8, kBoundFAngle, kTurnBounded)) return;
turnBounded:
    f[12] = as<WeaponUpdateLockOnVehicleFrame>(call.sp())->turn;
    if (call.callGuest(8, kFloatToDouble, kTurnDouble)) return;
turnDouble:
    turnAmount.setFull(call.reg64(v0));
    if (call.callGuest(8, kDoubleCompare, kTurnSign, {argIn64(a1, call.reg64(s2)), argIn64(a0, turnAmount.full())})) return;
turnSign:
    call.move(a1, s1);
    if (static_cast<int64_t>(turnCompare.full()) < 0)
    {
        if (call.callGuest(8, kDoubleSub, kTurnAbs, {argIn64(a0, call.reg64(s2))})) return;
    turnAbs:
        turnMagnitude.setFull(call.reg64(v0));
    }
    f[12] = as<Weapon>(weaponSaved)->maxHomingChange;
    if (call.callGuest(8, kFloatToDouble, kCapDouble)) return;
capDouble:
    if (call.callGuest(8, kDoubleCompare, kCapCompared, {argIn64(a0, turnMagnitude.full()), argIn64(a1, capAsDouble.full())})) return;
capCompared:
    turn2 = as<WeaponUpdateLockOnVehicleFrame>(call.sp())->turn;
    f[1] = turn2;
    if (static_cast<int64_t>(capCompare.full()) > 0)
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, turn2));
        ownAngles2 = as<Weapon>(weaponSaved)->ownAngles;
        call.leave(v0, ownAngles2);
        if (bozo::fcond(ctx))
        {
            maxHomingChange = as<Weapon>(weaponSaved)->maxHomingChange;
            f[0] = maxHomingChange;
            if (wide(ownAngles2) != 0)
            {
                call.leave(a0, as<Weapon>(weaponSaved)->model);
                heading3 = bozo::fadd(ctx, ownHeading, maxHomingChange);
                f[0] = heading3;
                as<Weapon>(weaponSaved)->heading = heading3;
                goto measure;
            }
            model8 = as<Weapon>(weaponSaved)->model;
            call.leave(a0, model8);
            yaw4 = bozo::fadd(ctx, ownHeading, f[0]);
            f[0] = yaw4;
            // type: a0 HierCsPool
            as<HierCsPool>(model8)->yaw = yaw4;
            goto measure;
        }
        maxHomingChange2 = as<Weapon>(weaponSaved)->maxHomingChange;
        f[0] = maxHomingChange2;
        if (call.reg64(v0) != 0)
        {
            call.leave(a0, as<Weapon>(weaponSaved)->model);
            heading4 = bozo::fsub(ctx, ownHeading, maxHomingChange2);
            f[0] = heading4;
            as<Weapon>(weaponSaved)->heading = heading4;
            goto measure;
        }
        model9 = as<Weapon>(weaponSaved)->model;
        call.leave(a0, model9);
        yaw5 = bozo::fsub(ctx, ownHeading, f[0]);
        f[0] = yaw5;
        // type: a0 HierCsPool
        as<HierCsPool>(model9)->yaw = yaw5;
    }
    else
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
measure:
    if (call.callGuest(8, kMathfManhatDist, kDistance, {argIn(a0, call.reg(a0) + 0x10), argIn64(a1, aimPointAt.full())})) return;
distance:
    homingRadius = as<Weapon>(weaponSaved)->homingRadius;
    f[1] = homingRadius;
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, homingRadius));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        maxHomingChangeInner = as<Weapon>(weaponSaved)->maxHomingChangeInner;
        f[0] = maxHomingChangeInner;
        as<Weapon>(weaponSaved)->maxHomingChange = maxHomingChangeInner;
        lockModel = as<Weapon>(weaponSaved)->model;
    }
pitchToAim:
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kPitch, {argIn64(a1, aimPointAt.full()), argIn(a0, lockModel + 0x10)})) return;
pitch:
    ownAngles3 = as<Weapon>(weaponSaved)->ownAngles;
    call.leave(v0, ownAngles3);
    targetPitch = f[0];
    if (wide(ownAngles3) != 0)
    {
        f[0] = as<Weapon>(weaponSaved)->pitch;
    }
    else
    {
        model10 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model10);
        // type: v0 HierCsPool
        modelPitch = as<HierCsPool>(model10)->pitch;
    }
    pitchTurn2 = bozo::fsub(ctx, targetPitch, modelPitch);
    f[0] = pitchTurn2;
    as<WeaponUpdateLockOnVehicleFrame>(call.sp())->pitchTurn = pitchTurn2;
    if (call.callGuest(8, kBoundFAngle, kPitchBounded, {argIn(a0, call.sp() + offsetof(WeaponUpdateLockOnVehicleFrame, pitchTurn))})) return;
pitchBounded:
    erraticity2 = as<Weapon>(weaponSaved)->erraticity;
    f[1] = erraticity2;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(erraticity2, 0u));
    boundedPitchTurn = as<WeaponUpdateLockOnVehicleFrame>(call.sp())->pitchTurn;
    if (!bozo::fcond(ctx))
        goto easePitch;
    c1_309 = 0x3fa78d37u; // 1.309f
    f[1] = c1_309;
    absPitchTurn = boundedPitchTurn & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1_309, absPitchTurn));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Weapon>(weaponSaved)->ownAngles);
        goto easePitchKind;
    }
    as<Weapon>(weaponSaved)->spinPitch = boundedPitchTurn;
giveUp:
    as<Weapon>(weaponSaved)->targetVehicle = 0;
    as<Weapon>(weaponSaved)->homingMode = 0;
    as<Weapon>(weaponSaved)->hugGround = 0;
    goto done;
easePitch:
    hasOwnAngles = as<Weapon>(weaponSaved)->ownAngles;
easePitchKind:
    f[13] = targetPitch;
    if (hasOwnAngles.full() != 0)
    {
        f[12] = as<Weapon>(weaponSaved)->pitch;
        easeMinStep = 0x38d1b717u; // 0.0001f
        easeRate = element<&GameConst::EXCEPTION_TABLE_4f6e14>(weaponSaved + 0x60);
        if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnPitchEased)) return;
    ownPitchEased:
        as<Weapon>(weaponSaved)->pitch = easedPitch;
    }
    else
    {
        model11 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model11);
        easeRate = as<Weapon>(weaponSaved)->homingFactor;
        easeMinStep = 0x38d1b717u; // 0.0001f
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(model11)->pitch;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kModelPitchEased)) return;
    modelPitchEased:
        model12 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model12);
        // type: v0 HierCsPool
        as<HierCsPool>(model12)->pitch = easedModelPitch;
    }
    erraticity3 = as<Weapon>(weaponSaved)->erraticity;
    f[1] = erraticity3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(erraticity3, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        if (call.callGuest(8, kUpdateErraticity, kErratic, {argIn64(a0, thisWeapon.full())})) return;
    erratic:
        lockModel = as<Weapon>(weaponSaved)->model;
    }
    call.leave(a2, weaponSaved + 0xa0);
    call.leave(a0, lockModel + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kSpun)) return;
spun:
    {
        const uint32_t model = as<Weapon>(weaponSaved)->model;
        const uint32_t angles3 = model + 0x60;
        const uint32_t angles = model + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kMatrix, {argIn(a0, angles), argIn(a1, angles3)})) return;
    }
matrix:
    ownAngles4 = as<Weapon>(weaponSaved)->ownAngles;
    call.leave(v0, ownAngles4);
    call.leave(a1, weaponSaved + 0xc0);
    if (wide(ownAngles4) == 0)
        goto done;
    if (call.callGuest(8, kMathfRotMatrixPH, kOwnMatrix, {argIn(a0, weaponSaved + 0xd0)})) return;
ownMatrix:
    call.leave64(ra, as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedRa);
    goto restore;
noTarget:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        spinRoll2 = as<Weapon>(weaponSaved)->spinRoll;
        f[0] = spinRoll2;
        bozo::fcompare(ctx, bozo::ps2f::eq(spinRoll2, 0u));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Weapon>(weaponSaved)->model);
            goto spinModel;
        }
        spinHeading2 = as<Weapon>(weaponSaved)->spinHeading;
        f[0] = spinHeading2;
        bozo::fcompare(ctx, bozo::ps2f::eq(spinHeading2, f[1]));
        call.leave64(ra, as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedRa);
        if (bozo::fcond(ctx))
            goto restore;
        spinModelPtr = as<Weapon>(weaponSaved)->model;
    }
spinModel:
    // type: v0 HierCsPool
    roll = as<HierCsPool>(spinModelPtr - 0x4)->roll;
    call.leave(a0, spinModelPtr + 0x60);
    {
        const uint32_t yaw = as<HierCsPool>(spinModelPtr - 0x4)->yaw;
        const uint32_t spunPitch = bozo::fadd(ctx, roll, f[3]);
        const uint32_t yaw2 = as<HierCsPool>(spinModelPtr)->yaw;
        as<HierCsPool>(spinModelPtr)->pitch = spunPitch;
        const uint32_t spinRoll = as<Weapon>(weaponSaved)->spinRoll;
        const uint32_t spunRoll = bozo::fadd(ctx, yaw, spinRoll);
        as<HierCsPool>(spinModelPtr)->roll = spunRoll;
        const uint32_t spinHeading = as<Weapon>(weaponSaved)->spinHeading;
        const uint32_t spunYaw = bozo::fadd(ctx, yaw2, spinHeading);
        as<HierCsPool>(spinModelPtr)->yaw = spunYaw;
        f[0] = spinHeading;
        f[1] = spunPitch;
        f[2] = spunRoll;
        f[3] = spunYaw;
    }
    if (call.callGuest(8, kBoundFAngle, kPitchSpun)) return;
pitchSpun:
    {
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint32_t angle = model2 + 0x64;
        if (call.callGuest(8, kBoundFAngle, kRollSpun, {argIn(a0, angle)})) return;
    }
rollSpun:
    {
        const uint32_t model3 = as<Weapon>(weaponSaved)->model;
        const uint32_t angle2 = model3 + 0x68;
        if (call.callGuest(8, kBoundFAngle, kHeadingSpun, {argIn(a0, angle2)})) return;
    }
headingSpun:
    {
        const uint32_t model4 = as<Weapon>(weaponSaved)->model;
        const uint32_t angles4 = model4 + 0x60;
        const uint32_t angles2 = model4 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kDone, {argIn(a0, angles2), argIn(a1, angles4)})) return;
    }
done:
    call.leave64(ra, as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedRa);
restore:
    call.leave64(s3, as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedS0);
    f[21] = as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateLockOnVehicleFrame>(call.sp())->savedF20;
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
    uint64_t hit;
    uint32_t owner;
    uint32_t game2;
    uint32_t owner2;
    uint32_t suspPitch2;
    uint32_t cornerX;
    uint32_t cornerFrontY;
    uint32_t cornerRearY;
    uint32_t groundStepTolerance;
    uint32_t shadowCs;
    uint32_t warningShot;
    uint32_t shadowCs2;
    uint32_t vehicle;
    uint32_t state;
    uint32_t suspPitch;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kCheckIgnoreHit = 0x1b6fe0, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kAnimationTransitionIntoAtPercent = 0x1bd8a0, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kHdPntSphereTest = 0x1c4e70, kHierSetSwitch = 0x1d4ff8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotationFromPointToPoint = 0x1dbd58, kParticleKillFx = 0x1e70b0, kTested = 0x1b5c1c, kFiltered = 0x1b5c28, kHitInfo = 0x1b5c44, kOffset = 0x1b5c70, kDispatched = 0x1b5c90, kDispatchedNoOwner = 0x1b5cac, kIsVehicle = 0x1b5cbc, kSecondHit = 0x1b5d04, kOnCar = 0x1b5d28, kMessaged = 0x1b5d5c, kReflected = 0x1b5d78, kBodySwitched = 0x1b5e00, kBodyHandle = 0x1b5e1c, kBodyFrozen = 0x1b5e28, kSecondSwitched = 0x1b5e3c, kSecondHandle = 0x1b5e54, kSecondFrozen = 0x1b5e60, kSwitched = 0x1b5e8c, kSwitchedOpen = 0x1b5eb4, kHandle = 0x1b5ed0, kFrozen = 0x1b5edc, kOtherSwitched = 0x1b5ef0, kOtherHandle = 0x1b5f08, kOtherFrozen = 0x1b5f14, kTransition = 0x1b5f4c, kEffectKilled1 = 0x1b5f58, kEffectKilled2 = 0x1b5f60, kFx = 0x1b5f80, kKilled = 0x1b5f90
    };
    const RegVar hitObject{call, v0}; // v0, role 4
    const RegVar takeHitAt{call, v0}; // v0, role 5
    const RegVar isVehicleHit{call, v0}; // v0, role 10
    const RegVar carIndex{call, v0}; // v0, role 11
    const RegVar carOffset{call, v0}; // v0, role 12
    const RegVar alreadyFrozen{call, v0}; // v0, role 18
    const RegVar newOwnerId{call, v0}; // v0, role 23
    const RegVar thirdSatellite{call, v0}; // v0, role 50
    const RegVar vehicleModelId{call, v1}; // v1, role 15,30
    const RegVar freezeModel{call, a0}; // a0, role 17
    const RegVar ownerCar{call, a2}; // a2, role 13
    const RegVar hitRecord{call, s0}; // s0, role 1
    const RegVar frozenVehicle{call, s0}; // s0, role 2
    const RegVar freezeAnim{call, s1}; // s1, role 2,3,4
    const RegVar thisWeapon{call, s2}; // s2, role 1
    uint32_t weaponSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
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
    {
        const uint32_t game = sdata->game;
        const uint64_t weapon = call.reg64(a0);
        const uint32_t prev = static_cast<uint32_t>(weapon) + 0x80;
        const uint32_t hitResultAt = call.sp() + offsetof(WeaponFreezeHDFrame, hitResult);
        const uint32_t weaponsAt = game + 0x190c20u;
        const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
        const uint32_t ownerId = as<Weapon>(static_cast<uint32_t>(weapon))->ownerId;
        const uint32_t modelPlus16 = model + 0x10;
        call.leave64(v0, 0x190c20ull);
        call.leave(v1, game);
        call.leave(a0, modelPlus16);
        call.leave(a1, prev);
        call.leave(a2, hitResultAt);
        call.leave(a3, ownerId);
        hitRecord = hitResultAt;
        call.leave(s1, prev);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
        call.leave(s4, weaponsAt);
    }
    if (call.callGuest(8, kHdPntSphereTest, kTested)) return;
tested:
    if (call.callGuest(8, kCheckIgnoreHit, kFiltered, {argIn64(a1, hitRecord.full()), argIn64(a0, thisWeapon.full())})) return;
filtered:
    hit = static_cast<uint64_t>(static_cast<int8_t>(as<WeaponFreezeHDFrame>(call.sp())->hit));
    {
        const bool c = hit == 0;
        hitObject = as<WeaponFreezeHDFrame>(call.sp())->hitHandle;
        if (c)
            goto killed;
    }
    call.leave(s5, 0);
    if (hitObject.full() == 0)
        goto showFx;
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo, {argIn(a0, sdata->game)})) return;
hitInfo:
    {
        const uint32_t kind = as<Weapon>(weaponSaved)->kind;
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint64_t rhs = call.reg64(s1);
        // type: v0 TakeHitDat
        as<TakeHitDat>(takeHitAt)->special = 1u;
        const uint32_t point = model2 + 0x10;
        as<TakeHitDat>(takeHitAt)->weaponKind = kind;
        as<TakeHitDat>(takeHitAt)->point = point;
        const uint64_t travelAt = call.reg64(sp);
        call.leave(v1, point);
        if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, travelAt), argIn(a1, point), argIn64(a2, rhs)})) return;
    }
offset:
    owner = as<Weapon>(weaponSaved)->owner;
    call.leave(v0, owner);
    call.leave(a0, sdata->interactives);
    if (wide(owner) != 0)
    {
        // type: v0 Vehicle
        if (call.callGuest(8, kDispatchHit, kDispatched, {argIn(a3, as<Vehicle>(owner)->ownerId), argIn64(a1, call.reg64(sp)), argIn(a2, as<Weapon>(weaponSaved)->damage), argIn(t0, as<WeaponFreezeHDFrame>(call.sp())->hitHandle)})) return;
    dispatched:
        call.leave(a0, sdata->game);
    }
    else
    {
        if (call.callGuest(8, kDispatchHit, kDispatchedNoOwner, {argIn64(a1, call.reg64(sp)), argIn(a2, as<Weapon>(weaponSaved)->damage), argIn(a3, 0), argIn(t0, as<WeaponFreezeHDFrame>(call.sp())->hitHandle)})) return;
    dispatchedNoOwner:
        call.leave(a0, sdata->game);
    }
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle, {argIn(a2, call.sp() + offsetof(WeaponFreezeHDFrame, vehicleIndex)), argIn(a1, as<WeaponFreezeHDFrame>(call.sp())->hitHandle)})) return;
isVehicle:
    {
        const bool c = isVehicleHit.full() == 0;
        carIndex = as<WeaponFreezeHDFrame>(call.sp())->vehicleIndex;
        if (c)
            goto showFx;
    }
    call.leave(v1, 0x2d00);
    game2 = sdata->game;
    call.leave(a0, game2);
    call.leave(a1, 3);
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, 0x2d00u));
    {
        const uint32_t vehicle2 = game2 + carOffset;
        suspPitch = as<Vehicle>(vehicle2 + 0x2c)->suspPitch;
        call.leave(v0, suspPitch);
        frozenVehicle = vehicle2;
        call.leave(s3, 1);
    }
    if (wide(suspPitch) == 3ull)
    {
        owner2 = as<Weapon>(weaponSaved)->owner;
        call.leave(v0, owner2);
        call.move(a1, sp);
        if (wide(owner2) == 0)
            goto showFx;
        // type: v0 Vehicle
        if (call.callGuest(8, kDispatchHit, kSecondHit, {argIn(a3, as<Vehicle>(call.reg(v0))->ownerId), argIn(a0, sdata->interactives), argIn(a2, 0xa), argIn(t0, as<WeaponFreezeHDFrame>(call.sp())->hitHandle)})) return;
    secondHit:
         goto showFx;
    }
    if (call.reg64(v0) != call.reg64(s3))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(frozenVehicle + 0x483))));
    }
    else
    {
        {
            const uint32_t model3 = as<Weapon>(weaponSaved)->model;
            const uint32_t carModel = as<Vehicle>(frozenVehicle + 0x2c)->camFullPovs[3].camLayout1PovOtherHeight;
            const uint32_t model3Plus16 = model3 + 0x10;
            const uint32_t source = carModel + 0x10;
            if (call.callGuest(8, kMathfCopyVector, kOnCar, {argIn(a0, model3Plus16), argIn(a1, source)})) return;
        }
    onCar:
        alreadyFrozen.setFull(static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(frozenVehicle + 0x483))));
    }
    if (alreadyFrozen.full() == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(frozenVehicle + 0x484))));
    }
    else
    {
        {
            vehicle = as<Weapon>(weaponSaved)->owner;
            // type: vehicle Vehicle
            state = as<Vehicle>(vehicle)->state;
            call.leave(v0, state);
            call.leave(a2, vehicle);
        }
        if (wide(state) != call.reg64(s3))
        {
            call.leave(a0, as<Weapon>(weaponSaved)->model);
        }
        else
        {
            if (call.callGuest(8, kAddMessage, kMessaged, {argIn(a3, as<Vehicle>(vehicle)->viewIndex), argIn(a1, 0xa7), argIn(a0, sdata->game), argIn(a2, 1), argIn(t0, 0)})) return;
        messaged:
            ownerCar = as<Weapon>(weaponSaved)->owner;
            freezeModel = as<Weapon>(weaponSaved)->model;
        }
        call.leave(a2, ownerCar + 0x1d0);
        call.leave(s5, 1);
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kReflected, {argIn(a1, freezeModel + 0x10), argIn(a0, freezeModel + 0x60)})) return;
    reflected:
        as<Weapon>(weaponSaved)->homingMode = 0;
        as<Weapon>(weaponSaved)->owner = frozenVehicle;
        newOwnerId = call.read<uint32_t>(frozenVehicle + 0x20b0);
        as<Weapon>(weaponSaved)->ownerId = newOwnerId;
        goto showFx;
    }
    if (newOwnerId.full() != 0)
        goto showFx;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(frozenVehicle + 0x475))));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto showFx;
    }
    vehicleModelId = call.read<uint32_t>(frozenVehicle + 0x20a8);
    {
        const bool c = vehicleModelId.full() != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto freezeOther;
    }
    suspPitch2 = as<Vehicle>(frozenVehicle + 0x2c)->suspPitch;
    call.leave(v1, suspPitch2);
    {
        const bool c = wide(suspPitch2) != 2ull;
        call.leave(v0, 1);
        if (c)
            goto freezeOther;
    }
    cornerX = as<Vehicle>(frozenVehicle + 0x2c)->cornerX;
    call.leave(v0, cornerX);
    if (static_cast<int64_t>(wide(cornerX)) > 0)
        goto showFx;
    cornerFrontY = as<Vehicle>(frozenVehicle + 0x2c)->cornerFrontY;
    call.leave(v0, cornerFrontY);
    if (static_cast<int64_t>(wide(cornerFrontY)) > 0)
        goto showFx;
    cornerRearY = as<Vehicle>(frozenVehicle + 0x2c)->cornerRearY;
    call.leave(v0, cornerRearY);
    if (static_cast<int64_t>(wide(cornerRearY)) > 0)
        goto showFx;
    groundStepTolerance = as<Vehicle>(frozenVehicle + 0x2c)->groundStepTolerance;
    call.leave(v0, groundStepTolerance);
    call.leave(a1, 1);
    if (static_cast<int64_t>(wide(groundStepTolerance)) > 0)
        goto showFx;
    call.write<uint8_t>(frozenVehicle + 0x483, call.reg(s3));
    call.write<uint8_t>(frozenVehicle + 0x486, call.reg(s3));
    as<Vehicle>(frozenVehicle + 0x2c)->driftSlipLimit = 0;
    if (call.callGuest(8, kHierSetSwitch, kBodySwitched, {argIn(a0, as<Vehicle>(frozenVehicle + 0x2c)->cs)})) return;
bodySwitched:
    {
        const uint32_t carKind = call.read<uint32_t>(frozenVehicle + 0x20a8);
        const uint32_t animHandle2 = call.sp() + offsetof(WeaponFreezeHDFrame, animHandle);
        const uint32_t sub = call.read<uint32_t>(frozenVehicle + 0x20a4);
        const uint32_t kind2 = carKind + 0xe;
        call.leave(a0, animHandle2);
        call.leave(a1, kind2);
        call.leave(a2, sub);
        call.leave(a3, 0);
        freezeAnim = animHandle2;
    }
    if (call.callGuest(8, kAnimationGetHandle, kBodyHandle)) return;
bodyHandle:
    if (call.callGuest(8, kAnimationStart, kBodyFrozen, {argIn64(a0, freezeAnim.full()), argIn(a1, 1)})) return;
bodyFrozen:
    shadowCs = as<Vehicle>(frozenVehicle + 0x2c)->shadowCs;
    call.leave(a0, shadowCs);
    if (wide(shadowCs) == 0)
    {
        call.leave(v0, as<Vehicle>(frozenVehicle + 0x2c)->satellites[2]);
    }
    else
    {
        if (call.callGuest(8, kHierSetSwitch, kSecondSwitched, {argIn(a1, 1)})) return;
    secondSwitched:
        {
            const uint32_t carKind2 = call.read<uint32_t>(frozenVehicle + 0x20a8);
            const uint64_t animHandle3 = freezeAnim.full();
            const uint32_t age = as<Weapon>(frozenVehicle + 0x20a0)->age;
            const uint32_t kind3 = carKind2 + 0xe;
            if (call.callGuest(8, kAnimationGetHandle, kSecondHandle, {argIn64(a0, animHandle3), argIn(a1, kind3), argIn(a2, age), argIn(a3, 1)})) return;
        }
    secondHandle:
        if (call.callGuest(8, kAnimationStart, kSecondFrozen, {argIn64(a0, freezeAnim.full()), argIn(a1, 1)})) return;
    secondFrozen:
        call.leave(v0, as<Vehicle>(frozenVehicle + 0x2c)->satellites[2]);
    }
    if (call.reg64(v0) == 0)
        goto showFx;
    as<Vehicle>(frozenVehicle + 0x2c)->weaponReticle = call.reg(s3);
    goto transition;
freezeOther:
    as<Vehicle>(frozenVehicle + 0x2c)->driftSlipLimit = 0;
    call.leave(a0, as<Vehicle>(frozenVehicle + 0x2c)->cs);
    call.leave(a1, 1);
    call.write<uint8_t>(frozenVehicle + 0x486, call.reg(v0));
    call.write<uint8_t>(frozenVehicle + 0x483, call.reg(v0));
    if (call.callGuest(8, kHierSetSwitch, kSwitched)) return;
switched:
    warningShot = as<Weapon>(frozenVehicle + 0x2074)->warningShot;
    call.leave(a1, warningShot);
    call.leave(v0, 0xc0);
    freezeAnim = call.sp() + offsetof(WeaponFreezeHDFrame, animHandle);
    if (wide(warningShot) == 0xc0ull)
    {
        call.leave(v0, call.read<uint32_t>(frozenVehicle + 0x243c));
        if (call.reg64(v0) == 0)
        {
            call.leave(a2, call.read<uint32_t>(frozenVehicle + 0x20a4));
            goto handleSet;
        }
        if (call.callGuest(8, kHierSetSwitch, kSwitchedOpen, {argIn(a0, as<Vehicle>(frozenVehicle + 0x2c)->cs), argIn(a1, 2)})) return;
    switchedOpen:
        call.leave(a1, call.read<uint32_t>(frozenVehicle + 0x20a8));
        freezeAnim = call.sp() + offsetof(WeaponFreezeHDFrame, animHandle);
    }
    call.leave(a2, call.read<uint32_t>(frozenVehicle + 0x20a4));
handleSet:
    if (call.callGuest(8, kAnimationGetHandle, kHandle, {argIn(a1, call.reg(a1) + 0xe), argIn64(a0, freezeAnim.full()), argIn(a3, 0)})) return;
handle:
    if (call.callGuest(8, kAnimationStart, kFrozen, {argIn64(a0, freezeAnim.full()), argIn(a1, 1)})) return;
frozen:
    shadowCs2 = as<Vehicle>(frozenVehicle + 0x2c)->shadowCs;
    call.leave(a0, shadowCs2);
    if (wide(shadowCs2) == 0)
    {
        call.leave(v0, as<Vehicle>(frozenVehicle + 0x2c)->satellites[2]);
    }
    else
    {
        if (call.callGuest(8, kHierSetSwitch, kOtherSwitched, {argIn(a1, 1)})) return;
    otherSwitched:
        {
            const uint32_t model4 = as<Weapon>(frozenVehicle + 0x1f78)->model;
            const uint64_t animHandle4 = freezeAnim.full();
            const uint32_t sub2 = call.read<uint32_t>(frozenVehicle + 0x20a4);
            const uint32_t kind4 = model4 + 0xe;
            if (call.callGuest(8, kAnimationGetHandle, kOtherHandle, {argIn64(a0, animHandle4), argIn(a1, kind4), argIn(a2, sub2), argIn(a3, 1)})) return;
        }
    otherHandle:
        if (call.callGuest(8, kAnimationStart, kOtherFrozen, {argIn64(a0, freezeAnim.full()), argIn(a1, 1)})) return;
    otherFrozen:
        thirdSatellite = as<Vehicle>(frozenVehicle + 0x2c)->satellites[2];
    }
    {
        const bool c = thirdSatellite.full() == 0;
        call.leave(v0, 0x100);
        if (c)
            goto showFx;
    }
    vehicleModelId = call.read<uint32_t>(frozenVehicle + 0x20a8);
    {
        const bool c = vehicleModelId.full() == call.reg64(v0);
        call.leave(v0, 1);
        if (!c)
        {
            as<Vehicle>(frozenVehicle + 0x2c)->weaponReticle = 1u;
        }
    }
    call.leave(v0, 0x120);
    if (vehicleModelId.full() != 0x120ull)
    {
        as<Vehicle>(frozenVehicle + 0x2c)->launcherToggleWait = 0;
        goto effects;
    }
    f[12] = 0x3f666666u; // 0.9f
    f[13] = 0x3dcccccdu; // 0.1f
    if (call.callGuest(8, kAnimationTransitionIntoAtPercent, kTransition, {argIn(a0, frozenVehicle + 0x2a50)})) return;
transition:
    as<Vehicle>(frozenVehicle + 0x2c)->launcherToggleWait = 0;
effects:
    if (call.callGuest(8, kParticleKillFx, kEffectKilled1, {argIn(a0, as<Vehicle>(frozenVehicle + 0x2c)->weaponNode[24])})) return;
effectKilled1:
    if (call.callGuest(8, kParticleKillFx, kEffectKilled2, {argIn(a0, as<Vehicle>(frozenVehicle + 0x2c)->weaponNode[25])})) return;
effectKilled2:
    call.leave(v0, 0xffffffff);
    as<Vehicle>(frozenVehicle + 0x2c)->weaponNode[25] = 0xffffffffu;
    as<Vehicle>(frozenVehicle + 0x2c)->weaponNode[24] = 0xffffffffu;
showFx:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsSaved = call.reg64(s4);
        const uint64_t weapon2 = thisWeapon.full();
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kCreateWeaponFx, kFx, {argIn64(a0, weaponsSaved), argIn64(a1, weapon2)})) return;
    }
fx:
    call.leave64(ra, as<WeaponFreezeHDFrame>(call.sp())->savedRa);
    if (call.reg64(s5) != 0)
        goto restore;
    if (call.callGuest(8, kKillWeapon, kKilled, {argIn64(a0, thisWeapon.full())})) return;
killed:
    call.leave64(ra, as<WeaponFreezeHDFrame>(call.sp())->savedRa);
restore:
    call.leave64(s5, as<WeaponFreezeHDFrame>(call.sp())->savedS5);
    call.leave64(s4, as<WeaponFreezeHDFrame>(call.sp())->savedS4);
    call.leave64(s3, as<WeaponFreezeHDFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponFreezeHDFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponFreezeHDFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponFreezeHDFrame>(call.sp())->savedS0);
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
    uint32_t headingTurn2;
    uint32_t erraticity;
    uint32_t headingTurn3;
    uint32_t quarterPi;
    uint32_t heading2;
    uint32_t yaw;
    uint32_t turn2;
    uint32_t maxHomingChange;
    uint32_t heading3;
    uint32_t yaw2;
    uint32_t maxHomingChange2;
    uint32_t heading4;
    uint32_t yaw3;
    uint32_t homingRadius;
    uint32_t maxHomingChangeInner;
    uint32_t pitchTurn2;
    uint32_t erraticity2;
    uint32_t halfPi;
    uint32_t erraticity3;
    uint32_t spinRoll;
    uint32_t spinHeading;
    uint32_t ownAngles;
    uint32_t model7;
    uint32_t model8;
    uint32_t model9;
    uint32_t turnCapped;
    uint32_t ownAngles2;
    uint32_t model10;
    uint32_t model11;
    uint32_t ownAngles3;
    uint32_t model12;
    uint32_t model13;
    uint32_t model14;
    uint32_t ownAngles4;
    uint32_t targetVehicle2;
    uint64_t weapon;
    uint32_t targetVehicle;
    uint32_t ageBelowFive;
    uint32_t warningShot;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateErraticity = 0x1b2350, kBoundFAngle = 0x1bffc8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixPH = 0x1db180, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfHeadingFromPointToPoint = 0x1dbe18, kMathfPitchFromPointToPoint = 0x1dbe78, kSmoothEasyInAngleTC = 0x1ee828, kDoubleSub = 0x217fb0, kDoubleCompare = 0x218540, kFloatToDouble = 0x219b38, kLeadDistance = 0x1b1b34, kOffsetTurned = 0x1b1bbc, kAimOffset = 0x1b1bd0, kHeading = 0x1b1bec, kHeadingBounded = 0x1b1c18, kOwnHeadingEased = 0x1b1c74, kModelHeadingEased = 0x1b1c98, kTurnBounded = 0x1b1cc0, kTurnDouble = 0x1b1cc8, kTurnSign = 0x1b1cd8, kTurnAbs = 0x1b1ce8, kCapDouble = 0x1b1cf4, kCapCompared = 0x1b1d00, kDistance = 0x1b1d80, kPitch = 0x1b1dac, kPitchBounded = 0x1b1dd8, kOwnPitchEased = 0x1b1e3c, kModelPitchEased = 0x1b1e58, kErratic = 0x1b1e84, kSpun = 0x1b1e98, kMatrix = 0x1b1ea8, kOwnMatrix = 0x1b1ebc, kModelSpun = 0x1b1f18, kPitchSpun = 0x1b1f24, kRollSpun = 0x1b1f30, kHeadingSpun = 0x1b1f3c, kDone = 0x1b1f4c
    };
    const RegVar hasOwnAngles{call, v0}; // v0, role 11,29
    const RegVar turnCompare{call, v0}; // v0, role 18
    const RegVar capAsDouble{call, v0}; // v0, role 20
    const RegVar capCompare{call, v0}; // v0, role 21
    const RegVar targetCar{call, v1}; // v1, role 1
    const RegVar lockModel{call, a0}; // a0, role 6,26,33,40
    const RegVar thisWeapon{call, s0}; // s0, role 1
    const RegVar turnAmount{call, s1}; // s1, role 1
    const RegVar turnMagnitude{call, s1}; // s1, role 2
    const RegVar aimPoint{call, s3}; // s3, role 1,2
    uint32_t weaponSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &boundedPitchTurn = f[2]; // f2, role 19
    uint32_t &aheadDistance = f[0]; // f0, role 3
    uint32_t &modelYaw = f[0]; // f0, role 9
    uint32_t &absTurn = f[0]; // f0, role 13
    uint32_t &easedHeading = f[0]; // f0, role 14
    uint32_t &easedYaw = f[0]; // f0, role 15
    uint32_t &targetDistance = f[0]; // f0, role 29
    uint32_t &modelPitch = f[0]; // f0, role 33
    uint32_t &absPitchTurn = f[0]; // f0, role 37
    uint32_t &easedPitch = f[0]; // f0, role 38
    uint32_t &easedModelPitch = f[0]; // f0, role 39
    uint32_t &headingDelta = f[1]; // f1, role 12
    uint32_t &ownHeading = f[20]; // f20, role 1,2
    uint32_t &targetPitch = f[20]; // f20, role 3
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeMinStep = f[15]; // f15
    uint32_t &targetHeading = f[21]; // f21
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
    {
        weapon = call.reg64(a0);
        as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedF20 = f[20];
        targetVehicle = as<Weapon>(static_cast<uint32_t>(weapon))->targetVehicle;
        targetCar = targetVehicle;
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
    }
    if (wide(targetVehicle) == 0)
    {
        f[0] = as<Weapon>(static_cast<uint32_t>(weapon))->spinPitch;
        goto noTarget;
    }
    {
        const uint32_t age = as<Weapon>(weaponSaved)->age;
        ageBelowFive = static_cast<int64_t>(wide(age)) < 5;
        call.leave(v0, ageBelowFive);
    }
    if (wide(ageBelowFive) != 0)
    {
        f[0] = as<Weapon>(weaponSaved)->spinPitch;
        goto noTarget;
    }
    {
        const uint32_t cs = as<Vehicle>(targetCar)->cs;
        const uint32_t model = as<Weapon>(weaponSaved)->model;
        const uint32_t csPlus16 = cs + 0x10;
        const uint32_t modelPlus16 = model + 0x10;
        if (call.callGuest(8, kMathfManhatDist, kLeadDistance, {argIn(a0, modelPlus16), argIn(a1, csPlus16)})) return;
    }
leadDistance:
    {
        {
            const uint32_t mph = as<Weapon>(weaponSaved)->mph;
            const uint32_t mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
            targetVehicle2 = as<Weapon>(weaponSaved)->targetVehicle;
            const uint32_t speedUnits = bozo::fmul(ctx, mph, mphToFrameSpeed);
            const uint32_t c0_33 = 0x3ea8f5c3u; // 0.33f
             // type: targetVehicle2 Vehicle
            const uint32_t orientationForwardWord = as<Vehicle>(targetVehicle2)->orientationForwardWord;
            const uint32_t speed = as<Vehicle>(targetVehicle2)->speed;
            const uint32_t timeAhead = bozo::fdiv(ctx, aheadDistance, speedUnits);
            const uint32_t positionWord = as<Vehicle>(targetVehicle2)->positionWord;
            const uint32_t forwardVelX = bozo::fmul(ctx, orientationForwardWord, speed);
            warningShot = as<Weapon>(weaponSaved)->warningShot;
            const uint32_t leadTime = bozo::fmul(ctx, timeAhead, c0_33);
            const uint32_t leadX = bozo::fmul(ctx, forwardVelX, leadTime);
            const uint32_t leadAimX = bozo::fadd(ctx, positionWord, leadX);
            as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->aimX = leadAimX;
            const uint32_t speed2 = as<Vehicle>(targetVehicle2)->speed;
            const uint32_t orientationForwardWord4 = as<Vehicle>(targetVehicle2)->orientationForwardWord4;
            const uint32_t positionWord4 = as<Vehicle>(targetVehicle2)->positionWord4;
            const uint32_t forwardVelY = bozo::fmul(ctx, orientationForwardWord4, speed2);
            const uint32_t leadY = bozo::fmul(ctx, forwardVelY, leadTime);
            const uint32_t leadAimY = bozo::fadd(ctx, positionWord4, leadY);
            as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->aimY = leadAimY;
            const uint32_t orientationForwardWord8 = as<Vehicle>(targetVehicle2)->orientationForwardWord8;
            const uint32_t speed3 = as<Vehicle>(targetVehicle2)->speed;
            const uint32_t positionWord8 = as<Vehicle>(targetVehicle2)->positionWord8;
            const uint32_t forwardVelZ = bozo::fmul(ctx, orientationForwardWord8, speed3);
            const uint32_t leadZ = bozo::fmul(ctx, forwardVelZ, leadTime);
            const uint32_t leadAimZ = bozo::fadd(ctx, positionWord8, leadZ);
            as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->aimZ = leadAimZ;
            f[0] = leadTime;
            f[1] = leadZ;
            f[2] = leadAimZ;
            f[3] = speed3;
            f[4] = speed;
            f[5] = c0_33;
        }
        call.leave(v0, warningShot);
        call.leave(a0, targetVehicle2);
    }
    if (wide(warningShot) != 0)
    {
        if (call.callGuest(8, kTransformVector, kOffsetTurned, {argIn(a0, targetVehicle2 + 0xd0), argIn(a1, weaponSaved + 0x120), argIn64(a2, call.reg64(sp))})) return;
    offsetTurned:
        aimPoint = call.sp() + offsetof(WeaponUpdateLockAheadOfVehicleFrame, aimX);
        if (call.callGuest(8, kMathfAddVector, kAimOffset, {argIn64(a2, call.reg64(sp)), argIn64(a0, aimPoint.full()), argIn64(a1, aimPoint.full())})) return;
    aimOffset:
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        aimPoint = call.sp() + offsetof(WeaponUpdateLockAheadOfVehicleFrame, aimX);
        lockModel = as<Weapon>(weaponSaved)->model;
    }
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kHeading, {argIn64(a1, aimPoint.full()), argIn(a0, lockModel + 0x10)})) return;
heading:
    ownAngles = as<Weapon>(weaponSaved)->ownAngles;
    call.leave(v0, ownAngles);
    targetHeading = f[0];
    if (wide(ownAngles) != 0)
    {
        f[0] = as<Weapon>(weaponSaved)->heading;
    }
    else
    {
        model7 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model7);
        // type: v0 HierCsPool
        modelYaw = as<HierCsPool>(model7)->yaw;
    }
    headingTurn2 = bozo::fsub(ctx, targetHeading, modelYaw);
    f[0] = headingTurn2;
    as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->headingTurn = headingTurn2;
    if (call.callGuest(8, kBoundFAngle, kHeadingBounded, {argIn(a0, call.sp() + offsetof(WeaponUpdateLockAheadOfVehicleFrame, headingTurn))})) return;
headingBounded:
    erraticity = as<Weapon>(weaponSaved)->erraticity;
    f[1] = erraticity;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(erraticity, 0u));
    headingTurn3 = as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->headingTurn;
    f[2] = headingTurn3;
    if (bozo::fcond(ctx))
    {
        quarterPi = 0x3f490fdbu; // 0.785398f
        f[1] = quarterPi;
        absTurn = headingTurn3 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(quarterPi, absTurn));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Weapon>(weaponSaved)->ownAngles);
            goto easeHeadingKind;
        }
        as<Weapon>(weaponSaved)->spinHeading = f[2];
        goto giveUp;
    }
    hasOwnAngles = as<Weapon>(weaponSaved)->ownAngles;
easeHeadingKind:
    f[13] = targetHeading;
    if (hasOwnAngles.full() != 0)
    {
        heading2 = as<Weapon>(weaponSaved)->heading;
        ownHeading = heading2;
        easeRate = as<Weapon>(weaponSaved)->homingFactor;
        easeMinStep = 0x38d1b717u; // 0.0001f
        f[12] = heading2;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnHeadingEased)) return;
    ownHeadingEased:
        f[1] = bozo::fsub(ctx, easedHeading, ownHeading);
        as<Weapon>(weaponSaved)->heading = easedHeading;
    }
    else
    {
        model8 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model8);
        easeRate = as<Weapon>(weaponSaved)->homingFactor;
        // type: v0 HierCsPool
        yaw = as<HierCsPool>(model8)->yaw;
        ownHeading = yaw;
        easeMinStep = 0x38d1b717u; // 0.0001f
        f[12] = yaw;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kModelHeadingEased)) return;
    modelHeadingEased:
        model9 = as<Weapon>(weaponSaved)->model;
        headingDelta = bozo::fsub(ctx, easedYaw, ownHeading);
        // type: v0 HierCsPool
        as<HierCsPool>(model9)->yaw = easedYaw;
    }
    as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->turn = headingDelta;
    turnCapped = as<Weapon>(weaponSaved)->turnCapped;
    call.leave(v0, turnCapped);
    if (wide(turnCapped) == 0)
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
        goto pitchToAim;
    }
    call.leave(a0, call.sp() + offsetof(WeaponUpdateLockAheadOfVehicleFrame, turn));
    call.leave(s2, 0);
    if (call.callGuest(8, kBoundFAngle, kTurnBounded)) return;
turnBounded:
    f[12] = as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->turn;
    if (call.callGuest(8, kFloatToDouble, kTurnDouble)) return;
turnDouble:
    turnAmount.setFull(call.reg64(v0));
    if (call.callGuest(8, kDoubleCompare, kTurnSign, {argIn64(a1, call.reg64(s2)), argIn64(a0, turnAmount.full())})) return;
turnSign:
    call.move(a1, s1);
    if (static_cast<int64_t>(turnCompare.full()) < 0)
    {
        if (call.callGuest(8, kDoubleSub, kTurnAbs, {argIn64(a0, call.reg64(s2))})) return;
    turnAbs:
        turnMagnitude.setFull(call.reg64(v0));
    }
    f[12] = as<Weapon>(weaponSaved)->maxHomingChange;
    if (call.callGuest(8, kFloatToDouble, kCapDouble)) return;
capDouble:
    if (call.callGuest(8, kDoubleCompare, kCapCompared, {argIn64(a0, turnMagnitude.full()), argIn64(a1, capAsDouble.full())})) return;
capCompared:
    turn2 = as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->turn;
    f[1] = turn2;
    if (static_cast<int64_t>(capCompare.full()) > 0)
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, turn2));
        ownAngles2 = as<Weapon>(weaponSaved)->ownAngles;
        call.leave(v0, ownAngles2);
        if (bozo::fcond(ctx))
        {
            maxHomingChange = as<Weapon>(weaponSaved)->maxHomingChange;
            f[0] = maxHomingChange;
            if (wide(ownAngles2) != 0)
            {
                call.leave(a0, as<Weapon>(weaponSaved)->model);
                heading3 = bozo::fadd(ctx, ownHeading, maxHomingChange);
                f[0] = heading3;
                as<Weapon>(weaponSaved)->heading = heading3;
                goto measure;
            }
            model10 = as<Weapon>(weaponSaved)->model;
            call.leave(a0, model10);
            yaw2 = bozo::fadd(ctx, ownHeading, f[0]);
            f[0] = yaw2;
            // type: a0 HierCsPool
            as<HierCsPool>(model10)->yaw = yaw2;
            goto measure;
        }
        maxHomingChange2 = as<Weapon>(weaponSaved)->maxHomingChange;
        f[0] = maxHomingChange2;
        if (call.reg64(v0) != 0)
        {
            call.leave(a0, as<Weapon>(weaponSaved)->model);
            heading4 = bozo::fsub(ctx, ownHeading, maxHomingChange2);
            f[0] = heading4;
            as<Weapon>(weaponSaved)->heading = heading4;
            goto measure;
        }
        model11 = as<Weapon>(weaponSaved)->model;
        call.leave(a0, model11);
        yaw3 = bozo::fsub(ctx, ownHeading, f[0]);
        f[0] = yaw3;
        // type: a0 HierCsPool
        as<HierCsPool>(model11)->yaw = yaw3;
    }
    else
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
measure:
    if (call.callGuest(8, kMathfManhatDist, kDistance, {argIn(a0, call.reg(a0) + 0x10), argIn64(a1, aimPoint.full())})) return;
distance:
    homingRadius = as<Weapon>(weaponSaved)->homingRadius;
    f[1] = homingRadius;
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, homingRadius));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        maxHomingChangeInner = as<Weapon>(weaponSaved)->maxHomingChangeInner;
        f[0] = maxHomingChangeInner;
        as<Weapon>(weaponSaved)->maxHomingChange = maxHomingChangeInner;
        lockModel = as<Weapon>(weaponSaved)->model;
    }
pitchToAim:
    if (call.callGuest(8, kMathfPitchFromPointToPoint, kPitch, {argIn64(a1, aimPoint.full()), argIn(a0, lockModel + 0x10)})) return;
pitch:
    ownAngles3 = as<Weapon>(weaponSaved)->ownAngles;
    call.leave(v0, ownAngles3);
    targetPitch = f[0];
    if (wide(ownAngles3) != 0)
    {
        f[0] = as<Weapon>(weaponSaved)->pitch;
    }
    else
    {
        model12 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model12);
        // type: v0 HierCsPool
        modelPitch = as<HierCsPool>(model12)->pitch;
    }
    pitchTurn2 = bozo::fsub(ctx, targetPitch, modelPitch);
    f[0] = pitchTurn2;
    as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->pitchTurn = pitchTurn2;
    if (call.callGuest(8, kBoundFAngle, kPitchBounded, {argIn(a0, call.sp() + offsetof(WeaponUpdateLockAheadOfVehicleFrame, pitchTurn))})) return;
pitchBounded:
    erraticity2 = as<Weapon>(weaponSaved)->erraticity;
    f[1] = erraticity2;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(erraticity2, 0u));
    boundedPitchTurn = as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->pitchTurn;
    if (!bozo::fcond(ctx))
        goto easePitch;
    halfPi = 0x3fc90fdbu; // 1.5708f
    f[1] = halfPi;
    absPitchTurn = boundedPitchTurn & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, absPitchTurn));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Weapon>(weaponSaved)->ownAngles);
        goto easePitchKind;
    }
    as<Weapon>(weaponSaved)->spinPitch = boundedPitchTurn;
giveUp:
    as<Weapon>(weaponSaved)->targetVehicle = 0;
    as<Weapon>(weaponSaved)->homingMode = 0;
    as<Weapon>(weaponSaved)->hugGround = 0;
    goto done;
easePitch:
    hasOwnAngles = as<Weapon>(weaponSaved)->ownAngles;
easePitchKind:
    f[13] = targetPitch;
    if (hasOwnAngles.full() != 0)
    {
        f[12] = as<Weapon>(weaponSaved)->pitch;
        easeMinStep = 0x38d1b717u; // 0.0001f
        easeRate = element<&GameConst::EXCEPTION_TABLE_4f6e14>(weaponSaved + 0x60);
        if (call.callGuest(8, kSmoothEasyInAngleTC, kOwnPitchEased)) return;
    ownPitchEased:
        as<Weapon>(weaponSaved)->pitch = easedPitch;
    }
    else
    {
        model13 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model13);
        easeRate = as<Weapon>(weaponSaved)->homingFactor;
        easeMinStep = 0x38d1b717u; // 0.0001f
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(model13)->pitch;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kModelPitchEased)) return;
    modelPitchEased:
        model14 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model14);
        // type: v0 HierCsPool
        as<HierCsPool>(model14)->pitch = easedModelPitch;
    }
    erraticity3 = as<Weapon>(weaponSaved)->erraticity;
    f[1] = erraticity3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(erraticity3, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        if (call.callGuest(8, kUpdateErraticity, kErratic, {argIn64(a0, thisWeapon.full())})) return;
    erratic:
        lockModel = as<Weapon>(weaponSaved)->model;
    }
    call.leave(a2, weaponSaved + 0xa0);
    call.leave(a0, lockModel + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kSpun)) return;
spun:
    {
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint32_t angles3 = model2 + 0x60;
        const uint32_t angles = model2 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kMatrix, {argIn(a0, angles), argIn(a1, angles3)})) return;
    }
matrix:
    ownAngles4 = as<Weapon>(weaponSaved)->ownAngles;
    call.leave(v0, ownAngles4);
    call.leave(a1, weaponSaved + 0xc0);
    if (wide(ownAngles4) == 0)
        goto done;
    if (call.callGuest(8, kMathfRotMatrixPH, kOwnMatrix, {argIn(a0, weaponSaved + 0xd0)})) return;
ownMatrix:
    call.leave64(ra, as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedRa);
    goto restore;
noTarget:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        spinRoll = as<Weapon>(weaponSaved)->spinRoll;
        f[0] = spinRoll;
        bozo::fcompare(ctx, bozo::ps2f::eq(spinRoll, 0u));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Weapon>(weaponSaved)->model);
            goto spinModel;
        }
        spinHeading = as<Weapon>(weaponSaved)->spinHeading;
        f[0] = spinHeading;
        bozo::fcompare(ctx, bozo::ps2f::eq(spinHeading, f[1]));
        call.leave64(ra, as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedRa);
        if (bozo::fcond(ctx))
            goto restore;
        lockModel = as<Weapon>(weaponSaved)->model;
    }
spinModel:
    call.leave(a2, weaponSaved + 0xa0);
    call.leave(a0, lockModel + 0x60);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kModelSpun)) return;
modelSpun:
    {
        const uint32_t model3 = as<Weapon>(weaponSaved)->model;
        const uint32_t angle = model3 + 0x60;
        if (call.callGuest(8, kBoundFAngle, kPitchSpun, {argIn(a0, angle)})) return;
    }
pitchSpun:
    {
        const uint32_t model4 = as<Weapon>(weaponSaved)->model;
        const uint32_t angle2 = model4 + 0x64;
        if (call.callGuest(8, kBoundFAngle, kRollSpun, {argIn(a0, angle2)})) return;
    }
rollSpun:
    {
        const uint32_t model5 = as<Weapon>(weaponSaved)->model;
        const uint32_t angle3 = model5 + 0x68;
        if (call.callGuest(8, kBoundFAngle, kHeadingSpun, {argIn(a0, angle3)})) return;
    }
headingSpun:
    {
        const uint32_t model6 = as<Weapon>(weaponSaved)->model;
        const uint32_t angles4 = model6 + 0x60;
        const uint32_t angles2 = model6 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kDone, {argIn(a0, angles2), argIn(a1, angles4)})) return;
    }
done:
    call.leave64(ra, as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedRa);
restore:
    call.leave64(s3, as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedS0);
    f[21] = as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateLockAheadOfVehicleFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1b1ae0, 0x1b1b34u, 0x1b1bbcu, 0x1b1bd0u, 0x1b1becu, 0x1b1c18u, 0x1b1c74u, 0x1b1c98u, 0x1b1cc0u, 0x1b1cc8u, 0x1b1cd8u, 0x1b1ce8u, 0x1b1cf4u, 0x1b1d00u, 0x1b1d80u, 0x1b1dacu, 0x1b1dd8u, 0x1b1e3cu, 0x1b1e58u, 0x1b1e84u, 0x1b1e98u, 0x1b1ea8u, 0x1b1ebcu, 0x1b1f18u, 0x1b1f24u, 0x1b1f30u, 0x1b1f3cu, 0x1b1f4cu);
TMB_WAITS(0x1b1ae0);
// void Weapon::UpdateTranslation(void): moves a weapon each frame, by its kind (+0x14). Unless the speed +0x94 is 0
// the centre +0x80 takes the model's (+0x130) position +0x10 first (mathfCopyVector). Kinds with their own mover: 4
// UpdateGasCanTrans, 7 UpdateRicoTrans, 0xc UpdateSkillSatTrans, 0x17 UpdateHalTrans, 0x11 UpdateSawBladeTrans, 0x12
// UpdateTaxiSpikeTrans, 0x1c UpdateRockTrans, 0x16 UpdatePlasmaBallTrans, 0x19 UpdateShadowTrans. Kind 0xf (the
// dropped mine): the model, raised by 10 for the test, settles on the ground (hdHatTest; above 5000 the game's floor
// +0x1b3d78): more than 10 above it eases down (smoothEasyIn 0.08, 0.001), else sits 10 over it. Kind 0x1b (Axle's
// shock wave, with a model): its ring (model +0) grows with the age +4 / life +0x10 from
// AXLE_SHOCK_WAVE_INIT_RADIUS/HEIGHT to the FINAL ones (ring +0x20/+0x24 radius, +0x28 height), follows the owner's
// (+0x110) model (+0x2018) position, and the owner's axleShockWaveAnimHandle (12 bytes per model +0x20a4) is set to
// the same share (animationSetToPercent). Any other kind flies: the speed +0x94 eases (smoothEasyIn, rate 0.0001
// while below, else +0x50) to +0x70 * 0.0244, and the speed vector +0x90 scaled per field (timerGetFieldsLastFrame)
// turned by the weapon's matrix +0xd0 (with +0x3c set) or the model's +0x20 (0x1da298) is added to the model's
// position. Kind 0x18 (the wrecking ball) then has +0x98 drop 0.01 and, with a shadow slot (+0x48 >= 0), its shadow
// (game + 0x19bbc8 table [slot]) shown (byte +0xc 1) 1 above the ground under the model when the ground is more than
// 10 below, else hidden. With +0x38 set and the frame time under 15 the model hugs the ground: with a target (+0x114
// or +0x118) and more than 5 above it, its height eases to 5 over it (0.2, 0.001); without one, within 300 and more
// than 5 above, it eases (0.01, 0.001) and the pitch (+0xc0 with +0x3c, else the model's +0x60) eases to 0. Then with
// +0x54 set and the ground within 5, +0x2c takes +0x30 and the pitch gets mathfRandf(5, 45) degrees. s0 the weapon,
// s1 game + 0x190c20, f20 the height over the ground, f21 10 (later 0.01), f22 0.001.
TMB_ROUTINE(0x1b25b8, "UpdateTranslation__6Weapon", calls, none)
{
    uint32_t aXLE_SHOCK_WAVE_FINAL_RADIUS;
    uint32_t aXLE_SHOCK_WAVE_INIT_HEIGHT;
    uint32_t ageF;
    uint32_t lifeF;
    uint64_t weapon;
    uint32_t carId;
    uint32_t game;
    uint32_t ownAngles;
    uint32_t ownAngles2;
    uint64_t weaponsOffset;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateGasCanTrans = 0x1b2c40, kUpdateRicoTrans = 0x1b2ee0, kUpdateSkillSatTrans = 0x1b3350, kUpdateHalTrans = 0x1b3778, kUpdateSawBladeTrans = 0x1b3c88, kUpdateTaxiSpikeTrans = 0x1b3d58, kUpdateRockTrans = 0x1b3e28, kUpdatePlasmaBallTrans = 0x1b4130, kUpdateShadowTrans = 0x1b41d0, kAnimationSetToPercent = 0x1be078, kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRandf = 0x1dc1d0, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldsLastFrame = 0x1f6a50, kTimerGetFrameTime = 0x1f6b38, kCentreCopied = 0x1b260c, kGasCanMoved = 0x1b2624, kRicoMoved = 0x1b2640, kSkillSatMoved = 0x1b2658, kDroppedGround = 0x1b2690, kDroppedEased = 0x1b26e8, kHalMoved = 0x1b2718, kSawBladeMoved = 0x1b2730, kTaxiSpikeMoved = 0x1b2748, kRockMoved = 0x1b2760, kPlasmaBallMoved = 0x1b2778, kShadowMoved = 0x1b2790, kShockWaveAnimated = 0x1b282c, kSpeedEased = 0x1b285c, kFieldsX = 0x1b2864, kFieldsY = 0x1b2880, kFieldsZ = 0x1b289c, kTurnedByWeapon = 0x1b28cc, kTurnedByModel = 0x1b28e8, kMoved = 0x1b28fc, kShadowGround = 0x1b2938, kFrameTime = 0x1b2a10, kHugGround = 0x1b2a3c, kHugHeightEased = 0x1b2b00, kHugPitchEased = 0x1b2b24, kHugModelPitchEased = 0x1b2b40, kTargetHeightEased = 0x1b2b64, kPitchKick = 0x1b2bc4, kModelPitchKick = 0x1b2bfc, kNotGasCan = 0x1b262c, kNotRico = 0x1b2648, kNotSkillSat = 0x1b2660, kDroppedHeightKnown = 0x1b26c4, kDroppedOnGround = 0x1b26f8, kNotDropped = 0x1b2708, kNotHal = 0x1b2720, kNotSawBlade = 0x1b2738, kNotTaxiSpike = 0x1b2750, kNotRock = 0x1b2768, kNotPlasmaBall = 0x1b2780, kNotShadow = 0x1b2798, kFlying = 0x1b2834, kRateChosen = 0x1b2850, kScaleZ = 0x1b28b0, kTurnByWeapon = 0x1b28bc, kTurnArgs = 0x1b28c0, kByModelMatrix = 0x1b28d4, kTurned = 0x1b28ec, kAddArgs = 0x1b28f4, kWeaponMoved = 0x1b2900, kShockWaveShadow = 0x1b2904, kDropZ = 0x1b2918, kShadowHeightKnown = 0x1b2968, kShadowHidden = 0x1b29e0, kShadowDone = 0x1b29fc, kHugTest = 0x1b2a00, kHugFloorReload = 0x1b2a50, kHugUnderFloor = 0x1b2a54, kHugHeightKnown = 0x1b2a6c, kHasTarget = 0x1b2a84, kNoTarget = 0x1b2aa8, kEaseModelPitch = 0x1b2b2c, kEaseToTarget = 0x1b2b4c, kHugDone = 0x1b2b6c, kKickTest = 0x1b2b70, kKickModelPitch = 0x1b2bec, kRestoreRa = 0x1b2c20, kRestoreS1 = 0x1b2c24, kRestoreS0 = 0x1b2c28
    };
    const RegVar scaleNode{call, v0}; // v0, role 28
    const RegVar lastFrameFields{call, v0}; // v0, role 33,34,35
    const RegVar hasOwnAngles{call, v0}; // v0, role 36
    const RegVar shadowIndex{call, v0}; // v0, role 42
    const RegVar gameBase{call, v0}; // v0, role 44
    const RegVar hugsGround{call, v0}; // v0, role 47
    const RegVar targetCar{call, v0}; // v0, role 52
    const RegVar targetSpot{call, v0}; // v0, role 53
    const RegVar weapModel{call, v0}; // v0, role 55,60,62
    const RegVar kindCode{call, v1}; // v1, role 3,5,7,9,14,16,18,20,22,24,40
    const RegVar animOffset{call, v1}; // v1, role 30
    const RegVar dropModel{call, a0}; // a0, role 7
    const RegVar shockAnimBase{call, a0}; // a0, role 18
    const RegVar moveModel{call, a0}; // a0, role 28
    const RegVar movePos{call, a0}; // a0, role 29
    const RegVar ringModel{call, a2}; // a2, role 13
    const RegVar weaponsBase{call, s1}; // s1, role 1
    const RegVar thisWeapon{call, s0}; // s0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pitchEaseRate = f[21]; // f21, role 2
    uint32_t &speedY = f[0]; // f0, role 1
    uint32_t &defaultGround = f[0]; // f0, role 10
    uint32_t &finalHeight = f[0]; // f0, role 20
    uint32_t &heightSpan = f[0]; // f0, role 21
    uint32_t &easedSpeed = f[0]; // f0, role 27
    uint32_t &modelX = f[0]; // f0, role 43
    uint32_t &frameDuration = f[0]; // f0, role 45
    uint32_t &easedHeight = f[0]; // f0, role 51
    uint32_t &easedPitch = f[0]; // f0, role 52
    uint32_t &easedTargetHeight = f[0]; // f0, role 54
    uint32_t &randomKick = f[0]; // f0, role 56,58
    uint32_t &radiusSpan = f[1]; // f1, role 16
    uint32_t &startRadius = f[3]; // f3, role 13
    uint32_t &waveProgress = f[12]; // f12, role 14
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeMinStep = f[15]; // f15
    uint32_t &heightOverGround = f[20]; // f20
    uint32_t &pitchMinStep = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kCentreCopied:
        goto centreCopied;
    case kGasCanMoved:
        goto gasCanMoved;
    case kNotGasCan:
        goto notGasCan;
    case kRicoMoved:
        goto ricoMoved;
    case kNotRico:
        goto notRico;
    case kSkillSatMoved:
        goto skillSatMoved;
    case kNotSkillSat:
        goto notSkillSat;
    case kDroppedGround:
        goto droppedGround;
    case kDroppedHeightKnown:
        goto droppedHeightKnown;
    case kDroppedEased:
        goto droppedEased;
    case kDroppedOnGround:
        goto droppedOnGround;
    case kNotDropped:
        goto notDropped;
    case kHalMoved:
        goto halMoved;
    case kNotHal:
        goto notHal;
    case kSawBladeMoved:
        goto sawBladeMoved;
    case kNotSawBlade:
        goto notSawBlade;
    case kTaxiSpikeMoved:
        goto taxiSpikeMoved;
    case kNotTaxiSpike:
        goto notTaxiSpike;
    case kRockMoved:
        goto rockMoved;
    case kNotRock:
        goto notRock;
    case kPlasmaBallMoved:
        goto plasmaBallMoved;
    case kNotPlasmaBall:
        goto notPlasmaBall;
    case kShadowMoved:
        goto shadowMoved;
    case kNotShadow:
        goto notShadow;
    case kShockWaveAnimated:
        goto shockWaveAnimated;
    case kFlying:
        goto flying;
    case kRateChosen:
        goto rateChosen;
    case kSpeedEased:
        goto speedEased;
    case kFieldsX:
        goto fieldsX;
    case kFieldsY:
        goto fieldsY;
    case kFieldsZ:
        goto fieldsZ;
    case kScaleZ:
        goto scaleZ;
    case kTurnByWeapon:
        goto turnByWeapon;
    case kTurnArgs:
        goto turnArgs;
    case kTurnedByWeapon:
        goto turnedByWeapon;
    case kByModelMatrix:
        goto byModelMatrix;
    case kTurnedByModel:
        goto turnedByModel;
    case kTurned:
        goto turned;
    case kAddArgs:
        goto addArgs;
    case kMoved:
        goto moved;
    case kWeaponMoved:
        goto weaponMoved;
    case kShockWaveShadow:
        goto shockWaveShadow;
    case kDropZ:
        goto dropZ;
    case kShadowGround:
        goto shadowGround;
    case kShadowHeightKnown:
        goto shadowHeightKnown;
    case kShadowHidden:
        goto shadowHidden;
    case kShadowDone:
        goto shadowDone;
    case kHugTest:
        goto hugTest;
    case kFrameTime:
        goto frameTime;
    case kHugGround:
        goto hugGround;
    case kHugFloorReload:
        goto hugFloorReload;
    case kHugUnderFloor:
        goto hugUnderFloor;
    case kHugHeightKnown:
        goto hugHeightKnown;
    case kHasTarget:
        goto hasTarget;
    case kNoTarget:
        goto noTarget;
    case kHugHeightEased:
        goto hugHeightEased;
    case kHugPitchEased:
        goto hugPitchEased;
    case kEaseModelPitch:
        goto easeModelPitch;
    case kHugModelPitchEased:
        goto hugModelPitchEased;
    case kEaseToTarget:
        goto easeToTarget;
    case kTargetHeightEased:
        goto targetHeightEased;
    case kHugDone:
        goto hugDone;
    case kKickTest:
        goto kickTest;
    case kPitchKick:
        goto pitchKick;
    case kKickModelPitch:
        goto kickModelPitch;
    case kModelPitchKick:
        goto modelPitchKick;
    case kRestoreRa:
        goto restoreRa;
    case kRestoreS1:
        goto restoreS1;
    case kRestoreS0:
        goto restoreS0;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    {
        f[1] = 0;
        weaponsOffset = 0x190c20ull;
        weapon = call.reg64(a0);
        as<WeaponUpdateTranslationFrame>(call.sp())->savedF22 = f[22];
        as<WeaponUpdateTranslationFrame>(call.sp())->savedF21 = f[21];
        as<WeaponUpdateTranslationFrame>(call.sp())->savedF20 = f[20];
        game = sdata->game;
        speedY = as<Weapon>(static_cast<uint32_t>(weapon))->velocityY;
        call.leave64(v0, weaponsOffset);
        call.leave(v1, game);
        thisWeapon.setFull(weapon);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(speedY, 0u));
    weaponsBase = game + static_cast<uint32_t>(weaponsOffset);
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
            const uint32_t destination = static_cast<uint32_t>(weapon) + 0x80;
            const uint32_t modelPlus16 = model + 0x10;
            if (call.callGuest(8, kMathfCopyVector, kCentreCopied, {argIn(a0, destination), argIn(a1, modelPlus16)})) return;
        }
    }
centreCopied:
    kindCode = as<Weapon>(thisWeapon)->kind;
    call.leave(v0, 4);
    call.move(a0, v1);
    if (kindCode.full() == 4ull)
    {
        if (call.callGuest(8, kUpdateGasCanTrans, kGasCanMoved, {argIn64(a0, thisWeapon.full())})) return;
    gasCanMoved:
        kindCode = as<Weapon>(thisWeapon)->kind;
        goto weaponMoved;
    }
notGasCan:
    call.leave(v0, 7);
    call.leave(a3, 0xc);
    if (kindCode.full() == 7ull)
    {
        if (call.callGuest(8, kUpdateRicoTrans, kRicoMoved, {argIn64(a0, thisWeapon.full())})) return;
    ricoMoved:
        kindCode = as<Weapon>(thisWeapon)->kind;
        goto weaponMoved;
    }
notRico:
    call.leave(v0, 0xf);
    if (kindCode.full() == call.reg64(a3))
    {
        if (call.callGuest(8, kUpdateSkillSatTrans, kSkillSatMoved, {argIn64(a0, thisWeapon.full())})) return;
    skillSatMoved:
        kindCode = as<Weapon>(thisWeapon)->kind;
        goto weaponMoved;
    }
notSkillSat:
    {
        const bool c = kindCode.full() != call.reg64(v0);
        call.leave(v0, 0x17);
        if (c)
            goto notDropped;
    }
    {
        const uint32_t model2 = as<Weapon>(thisWeapon)->model;
        const uint64_t normal = call.reg64(sp);
        f[21] = 0x41200000u;
        f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(model2 + 0x18);
        const uint32_t point = model2 + 0x10;
        f[0] = bozo::fadd(ctx, f[0], 0x41200000u);
        as<FVector>(model2 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        call.leave(at, 0x41200000);
        call.leave(v0, model2);
        if (call.callGuest(8, kHdHatTest, kDroppedGround, {argIn(a0, point), argIn64(a1, normal), argIn(a2, 0)})) return;
    }
droppedGround:
    dropModel = as<Weapon>(thisWeapon)->model;
    {
        const uint32_t groundHeight = f[0];
        const uint32_t c5000 = 0x459c4000u; // 5000.0f
         // type: a0 HierCsPool
        const uint32_t positionZ = as<HierCsPool>(dropModel)->positionZ;
        bozo::fcompare(ctx, bozo::ps2f::lt(c5000, groundHeight));
        const uint32_t loweredZ = bozo::fsub(ctx, positionZ, f[21]);
        as<HierCsPool>(dropModel)->positionZ = loweredZ;
        f[0] = c5000;
        f[1] = positionZ;
        f[12] = loweredZ;
        heightOverGround = groundHeight;
    }
    if (bozo::fcond(ctx))
    {
        const uint32_t game2 = sdata->game;
        const uint32_t gameHigh = game2 + 0x1b0000u;
        defaultGround = fieldAt<&TheGame::defaultGroundHeight>(gameHigh + 0x3d78);
        heightOverGround = bozo::fsub(ctx, f[12], defaultGround);
        call.leave(v0, gameHigh);
        call.leave(v1, 0x1b0000);
    }
droppedHeightKnown:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], heightOverGround));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[12], heightOverGround);
    }
    else
    {
        f[13] = bozo::fsub(ctx, f[12], heightOverGround);
        easeRate = 0x3da3d70au; // 0.08f
        easeMinStep = 0x3a83126fu; // 0.001f
        f[13] = bozo::fadd(ctx, f[13], f[21]);
        if (call.callGuest(8, kSmoothEasyIn, kDroppedEased)) return;
    droppedEased:
        {
            const uint32_t hierCsPool = as<Weapon>(thisWeapon)->model;
            const uint32_t kind = as<Weapon>(thisWeapon)->kind;
            // type: hierCsPool HierCsPool
            as<HierCsPool>(hierCsPool)->positionZ = f[0];
            call.leave(v0, hierCsPool);
            call.leave(v1, kind);
        }
        goto weaponMoved;
    }
droppedOnGround:
    kindCode = as<Weapon>(thisWeapon)->kind;
    f[0] = bozo::fadd(ctx, f[0], f[21]);
    // type: a0 HierCsPool
    as<HierCsPool>(call.reg(a0))->positionZ = f[0];
    goto weaponMoved;
notDropped:
    {
        const bool c = kindCode.full() != call.reg64(v0);
        call.leave(v0, 0x11);
        if (c)
            goto notHal;
    }
    if (call.callGuest(8, kUpdateHalTrans, kHalMoved, {argIn64(a0, thisWeapon.full())})) return;
halMoved:
    kindCode = as<Weapon>(thisWeapon)->kind;
    goto weaponMoved;
notHal:
    {
        const bool c = kindCode.full() != call.reg64(v0);
        call.leave(v0, 0x12);
        if (c)
            goto notSawBlade;
    }
    if (call.callGuest(8, kUpdateSawBladeTrans, kSawBladeMoved, {argIn64(a0, thisWeapon.full())})) return;
sawBladeMoved:
    kindCode = as<Weapon>(thisWeapon)->kind;
    goto weaponMoved;
notSawBlade:
    {
        const bool c = kindCode.full() != call.reg64(v0);
        call.leave(v0, 0x1c);
        if (c)
            goto notTaxiSpike;
    }
    if (call.callGuest(8, kUpdateTaxiSpikeTrans, kTaxiSpikeMoved, {argIn64(a0, thisWeapon.full())})) return;
taxiSpikeMoved:
    kindCode = as<Weapon>(thisWeapon)->kind;
    goto weaponMoved;
notTaxiSpike:
    {
        const bool c = kindCode.full() != call.reg64(v0);
        call.leave(v0, 0x16);
        if (c)
            goto notRock;
    }
    if (call.callGuest(8, kUpdateRockTrans, kRockMoved, {argIn64(a0, thisWeapon.full())})) return;
rockMoved:
    kindCode = as<Weapon>(thisWeapon)->kind;
    goto weaponMoved;
notRock:
    {
        const bool c = kindCode.full() != call.reg64(v0);
        call.leave(v0, 0x19);
        if (c)
            goto notPlasmaBall;
    }
    if (call.callGuest(8, kUpdatePlasmaBallTrans, kPlasmaBallMoved, {argIn64(a0, thisWeapon.full())})) return;
plasmaBallMoved:
    kindCode = as<Weapon>(thisWeapon)->kind;
    goto weaponMoved;
notPlasmaBall:
    {
        const bool c = kindCode.full() != call.reg64(v0);
        call.leave(v0, 0x1b);
        if (c)
            goto notShadow;
    }
    if (call.callGuest(8, kUpdateShadowTrans, kShadowMoved, {argIn64(a0, thisWeapon.full())})) return;
shadowMoved:
    call.leave(v1, as<Weapon>(thisWeapon)->kind);
    goto weaponMoved;
notShadow:
    if (call.reg64(a0) != call.reg64(v0))
    {
        f[1] = as<Weapon>(thisWeapon)->mph;
    }
    else
    {
        ringModel = as<Weapon>(thisWeapon)->model;
        call.leave(v0, 0x18);
        if (ringModel.full() == 0)
            goto shockWaveShadow;
        // type: a2 HierCsPool
        scaleNode = as<HierCsPool>(ringModel)->epNode;
        // type: v0 hierscale
        startRadius = sdata->AXLE_SHOCK_WAVE_INIT_RADIUS;
        if (scaleNode.full() == 0)
            goto weaponMoved;
        {
            {
                const uint32_t age = as<Weapon>(thisWeapon)->age;
                ageF = bozo::ps2f::fromInt(age);
                const uint32_t life = as<Weapon>(thisWeapon)->life;
                lifeF = bozo::ps2f::fromInt(life);
                aXLE_SHOCK_WAVE_INIT_HEIGHT = sdata->AXLE_SHOCK_WAVE_INIT_HEIGHT;
                aXLE_SHOCK_WAVE_FINAL_RADIUS = sdata->AXLE_SHOCK_WAVE_FINAL_RADIUS;
                f[4] = lifeF;
            }
            const uint32_t ringPositionAt = ringModel + 0x10;
            finalHeight = sdata->AXLE_SHOCK_WAVE_FINAL_HEIGHT;
            waveProgress = bozo::fdiv(ctx, ageF, lifeF);
            const uint32_t owner = as<Weapon>(thisWeapon)->owner;
            radiusSpan = bozo::fsub(ctx, aXLE_SHOCK_WAVE_FINAL_RADIUS, startRadius);
            heightSpan = bozo::fsub(ctx, finalHeight, aXLE_SHOCK_WAVE_INIT_HEIGHT);
            // type: owner Vehicle
            const uint32_t cs = as<Vehicle>(owner)->cs;
            const uint32_t csPlus16 = cs + 0x10;
            {
                const uint32_t radiusGrowth = bozo::fmul(ctx, waveProgress, radiusSpan);
                const uint32_t heightGrowth = bozo::fmul(ctx, waveProgress, heightSpan);
                const uint32_t waveRadius = bozo::fadd(ctx, startRadius, radiusGrowth);
                const uint32_t waveHeight = bozo::fadd(ctx, aXLE_SHOCK_WAVE_INIT_HEIGHT, heightGrowth);
                as<hierscale>(scaleNode)->scaleX = std::bit_cast<float>(static_cast<uint32_t>(waveRadius));
                as<hierscale>(scaleNode)->scaleZ = std::bit_cast<float>(static_cast<uint32_t>(waveHeight));
                as<hierscale>(scaleNode)->scaleY = std::bit_cast<float>(static_cast<uint32_t>(waveRadius));
                f[0] = heightGrowth;
                f[1] = radiusGrowth;
                f[2] = waveHeight;
                f[3] = waveRadius;
            }
            call.leave(a0, csPlus16);
            call.leave(a1, owner);
            call.leave(a2, ringPositionAt);
        }
        tmb::decomp::lifted::ld128(call, call.reg(a0), &ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(a2), &ctx->r[v0]);
        {
            carId = as<Vehicle>(call.reg(a1))->carId;
            call.leave(v1, carId);
            shockAnimBase = sym::axleShockWaveAnimHandle.address;
        }
        // axleShockWaveAnimHandle;
        animOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId, call.reg(a3)));
        if (call.callGuest(8, kAnimationSetToPercent, kShockWaveAnimated, {argIn(a0, animOffset + shockAnimBase)})) return;
    shockWaveAnimated:
        call.leave(v1, as<Weapon>(thisWeapon)->kind);
        goto weaponMoved;
    }
flying:
    {
        const uint32_t mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
        const uint32_t velocityY = as<Weapon>(thisWeapon)->velocityY;
        const uint32_t targetSpeed = bozo::fmul(ctx, f[1], mphToFrameSpeed);
        bozo::fcompare(ctx, bozo::ps2f::lt(targetSpeed, velocityY));
        const uint32_t c0_0001 = 0x38d1b717u; // 0.0001f
        f[0] = mphToFrameSpeed;
        f[12] = velocityY;
        f[13] = targetSpeed;
        easeRate = c0_0001;
    }
    if (!bozo::fcond(ctx))
    {
        easeRate = as<Weapon>(thisWeapon)->transFactor;
    }
rateChosen:
    easeMinStep = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
speedEased:
    as<Weapon>(thisWeapon)->velocityY = easedSpeed;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
fieldsX:
    {
        const uint32_t fieldsXInt = lastFrameFields;
        const uint32_t fieldsXF = bozo::ps2f::fromInt(fieldsXInt);
        const uint32_t velocityX = as<Weapon>(thisWeapon)->velocityX;
        const uint32_t scaledStepX = bozo::fmul(ctx, velocityX, fieldsXF);
        as<WeaponUpdateTranslationFrame>(call.sp())->stepX = scaledStepX;
        f[0] = scaledStepX;
        f[1] = fieldsXF;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
fieldsY:
    {
        const uint32_t fieldsYInt = lastFrameFields;
        const uint32_t fieldsYF = bozo::ps2f::fromInt(fieldsYInt);
        const uint32_t velocityY2 = as<Weapon>(thisWeapon)->velocityY;
        const uint32_t scaledStepY = bozo::fmul(ctx, velocityY2, fieldsYF);
        as<WeaponUpdateTranslationFrame>(call.sp())->stepY = scaledStepY;
        f[0] = scaledStepY;
        f[1] = fieldsYF;
    }
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
fieldsZ:
    f[1] = lastFrameFields;
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = as<Weapon>(thisWeapon)->velocityZ;
    hasOwnAngles = as<Weapon>(thisWeapon)->ownAngles;
scaleZ:
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    as<WeaponUpdateTranslationFrame>(call.sp())->stepZ = f[0];
    if (hasOwnAngles.full() != 0)
    {
    turnByWeapon:
        call.leave(a0, thisWeapon + 0xd0);
    turnArgs:
        if (call.callGuest(8, kTransformVector, kTurnedByWeapon, {argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp))})) return;
    turnedByWeapon:
        call.leave(a0, as<Weapon>(thisWeapon)->model);
    }
    else
    {
    byModelMatrix:
        {
            const uint32_t model3 = as<Weapon>(thisWeapon)->model;
            const uint64_t vector = call.reg64(sp);
            const uint64_t out = call.reg64(sp);
            const uint32_t model3Plus32 = model3 + 0x20;
            if (call.callGuest(8, kTransformVector, kTurnedByModel, {argIn(a0, model3Plus32), argIn64(a1, vector), argIn64(a2, out)})) return;
        }
    turnedByModel:
        moveModel = as<Weapon>(thisWeapon)->model;
    }
turned:
    call.move(a2, sp);
    movePos = moveModel + 0x10;
addArgs:
    if (call.callGuest(8, kMathfAddVector, kMoved, {argIn64(a1, movePos.full())})) return;
moved:
    kindCode = as<Weapon>(thisWeapon)->kind;
weaponMoved:
    call.leave(v0, 0x18);
shockWaveShadow:
    if (kindCode.full() != call.reg64(v0))
    {
        call.leave(v0, as<Weapon>(thisWeapon)->hugGround);
        goto hugTest;
    }
    f[0] = as<Weapon>(thisWeapon)->velocityZ;
    f[1] = 0x3c23d70au; // 0.01f
    shadowIndex = as<Weapon>(thisWeapon)->shadowSlot;
dropZ:
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<Weapon>(thisWeapon)->velocityZ = f[0];
    if (static_cast<int64_t>(shadowIndex.full()) >= 0)
    {
        {
            const uint32_t model4 = as<Weapon>(thisWeapon)->model;
            const uint32_t point2 = model4 + 0x10;
            if (call.callGuest(8, kHdHatTest, kShadowGround, {argIn(a0, point2), argIn(a1, 0), argIn(a2, 0)})) return;
        }
    shadowGround:
        f[1] = 0x459c4000u; // 5000.0f
        heightOverGround = f[0];
        bozo::fcompare(ctx, bozo::ps2f::lt(0x459c4000u, heightOverGround));
        gameBase = sdata->game;
        if (bozo::fcond(ctx))
        {
            const uint32_t hierCsPool2 = as<Weapon>(thisWeapon)->model;
            const uint32_t gameHigh2 = gameBase + 0x1b0000u;
            {
                 // type: hierCsPool2 HierCsPool
                const uint32_t positionZ2 = as<HierCsPool>(hierCsPool2)->positionZ;
                const uint32_t defaultGroundHeight = fieldAt<&TheGame::defaultGroundHeight>(gameHigh2 + 0x3d78);
                const uint32_t groundGap = bozo::fsub(ctx, positionZ2, defaultGroundHeight);
                f[0] = defaultGroundHeight;
                f[1] = positionZ2;
                heightOverGround = groundGap;
            }
            call.leave(v0, gameHigh2);
            call.leave(v1, 0x1b0000);
            call.leave(a0, hierCsPool2);
        }
    shadowHeightKnown:
        call.leave(at, 0x41200000); // 10.0f
        f[0] = 0x41200000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41200000u, heightOverGround));
        call.leave64(a0, 0 | 0xb010ull);
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t shadowSlot = as<Weapon>(thisWeapon)->shadowSlot;
                const uint32_t wreckingBallReticlesAt = weaponsBase + call.reg(a0);
                // type: reticleEntryAt Weapons 0xb010
                const uint32_t slotOffset = shadowSlot << 2;
                f[2] = 0x3f800000u;
                const uint32_t reticleEntryAt = wreckingBallReticlesAt + slotOffset;
                const uint32_t hierCsPool3 = element<&Weapons::wreckingBallReticles>(reticleEntryAt);
                // type: hierCsPool3 HierCsPool
                as<HierCsPool>(hierCsPool3)->drawMe = 1u;
                const uint32_t shadowSlot2 = as<Weapon>(thisWeapon)->shadowSlot;
                const uint32_t model5 = as<Weapon>(thisWeapon)->model;
                const uint32_t slotOffset2 = shadowSlot2 << 2;
                const uint32_t reticleEntryAt2 = wreckingBallReticlesAt + slotOffset2;
                // type: model5 HierCsPool
                modelX = as<HierCsPool>(model5)->positionX;
                const uint32_t hierCsPool4 = element<&Weapons::wreckingBallReticles>(reticleEntryAt2);
                {
                     // type: hierCsPool4 HierCsPool
                    as<HierCsPool>(hierCsPool4)->positionX = modelX;
                    const uint32_t positionY = as<HierCsPool>(model5)->positionY;
                    as<HierCsPool>(hierCsPool4)->positionY = positionY;
                    const uint32_t positionZ3 = as<HierCsPool>(model5)->positionZ;
                    const uint32_t groundZ = bozo::fsub(ctx, positionZ3, heightOverGround);
                    const uint32_t shadowZ = bozo::fadd(ctx, groundZ, 0x3f800000u);
                    as<HierCsPool>(hierCsPool4)->positionZ = shadowZ;
                    f[0] = shadowZ;
                    f[1] = positionY;
                }
                call.leave(at, 0x3f800000);
                call.leave(v0, hierCsPool4);
                call.leave(v1, model5);
                call.leave(a0, reticleEntryAt2);
                call.leave(a1, 1);
            }
            goto shadowDone;
        }
    shadowHidden:
        {
            const uint32_t shadowSlot3 = as<Weapon>(thisWeapon)->shadowSlot;
            const uint32_t wreckingBallReticlesAt2 = weaponsBase + 0xb010u;
            // type: reticleEntryAt3 Weapons 0xb010
            const uint32_t slotOffset3 = shadowSlot3 << 2;
            const uint32_t reticleEntryAt3 = wreckingBallReticlesAt2 + slotOffset3;
            const uint32_t hierCsPool5 = element<&Weapons::wreckingBallReticles>(reticleEntryAt3);
            // type: hierCsPool5 HierCsPool
            as<HierCsPool>(hierCsPool5)->drawMe = 0;
            call.leave(v1, reticleEntryAt3);
            call.leave(a0, hierCsPool5);
        }
    }
shadowDone:
    hugsGround = as<Weapon>(thisWeapon)->hugGround;
hugTest:
    call.leave64(ra, as<WeaponUpdateTranslationFrame>(call.sp())->savedRa);
    if (hugsGround.full() == 0)
        goto restoreS1;
     if (call.callGuest(8, kTimerGetFrameTime, kFrameTime)) return;
frameTime:
    call.leave(at, 0x41700000); // 15.0f
    f[1] = 0x41700000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(frameDuration, 0x41700000u));
    call.move(a1, sp);
    if (!bozo::fcond(ctx))
        goto restoreRa;
    {
        const uint32_t model6 = as<Weapon>(thisWeapon)->model;
        const uint32_t point3 = model6 + 0x10;
        if (call.callGuest(8, kHdHatTest, kHugGround, {argIn(a0, point3), argIn(a2, 0)})) return;
    }
hugGround:
    f[1] = 0x459c4000u; // 5000.0f
    heightOverGround = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(0x459c4000u, heightOverGround));
    call.leave(v0, sdata->game);
    if (!bozo::fcond(ctx))
        goto hugHeightKnown;
    goto hugUnderFloor;
hugFloorReload:
    call.leave(v0, sdata->game);
hugUnderFloor:
    {
        const uint32_t hierCsPool6 = as<Weapon>(thisWeapon)->model;
        const uint32_t gameHigh3 = call.reg(v0) + 0x1b0000u;
        {
             // type: hierCsPool6 HierCsPool
            const uint32_t positionZ4 = as<HierCsPool>(hierCsPool6)->positionZ;
            const uint32_t defaultGroundHeight2 = fieldAt<&TheGame::defaultGroundHeight>(gameHigh3 + 0x3d78);
            const uint32_t groundGap2 = bozo::fsub(ctx, positionZ4, defaultGroundHeight2);
            f[0] = defaultGroundHeight2;
            f[1] = positionZ4;
            heightOverGround = groundGap2;
        }
        call.leave(v1, 0x1b0000);
        call.leave(a0, hierCsPool6);
    }
hugHeightKnown:
    targetCar = as<Weapon>(thisWeapon)->targetVehicle;
    if (targetCar.full() == 0)
    {
        targetSpot = as<Weapon>(thisWeapon)->targetPoint;
        if (targetSpot.full() == 0)
            goto noTarget;
    }
hasTarget:
    call.leave(at, 0x40a00000); // 5.0f
    f[0] = 0x40a00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(heightOverGround, 0x40a00000u));
    if (!bozo::fcond(ctx))
    {
        f[1] = as<Weapon>(thisWeapon)->erraticity;
        goto kickTest;
    }
    call.leave(v0, as<Weapon>(thisWeapon)->model);
    goto easeToTarget;
noTarget:
    call.leave(at, 0x43960000); // 300.0f
    f[0] = 0x43960000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(heightOverGround, 0x43960000u));
    if (!bozo::fcond(ctx))
    {
        f[1] = as<Weapon>(thisWeapon)->erraticity;
        goto kickTest;
    }
    call.leave(at, 0x40a00000); // 5.0f
    f[0] = 0x40a00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x40a00000u, heightOverGround));
    weapModel = as<Weapon>(thisWeapon)->model;
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t c0_01 = 0x3c23d70au; // 0.01f
             // type: v0 HierCsPool
            const uint32_t positionZ5 = as<HierCsPool>(weapModel)->positionZ;
            const uint32_t c0_001 = 0x3a83126fu; // 0.001f
            const uint32_t groundZ2 = bozo::fsub(ctx, positionZ5, heightOverGround);
            const uint32_t groundZPlus5 = bozo::fadd(ctx, groundZ2, 0x40a00000u);
            f[12] = positionZ5;
            f[13] = groundZPlus5;
            easeRate = c0_01;
            easeMinStep = c0_001;
            pitchEaseRate = c0_01;
            pitchMinStep = c0_001;
        }
        if (call.callGuest(8, kSmoothEasyIn, kHugHeightEased)) return;
    hugHeightEased:
        {
            const uint32_t hierCsPool7 = as<Weapon>(thisWeapon)->model;
            ownAngles = as<Weapon>(thisWeapon)->ownAngles;
            // type: hierCsPool7 HierCsPool
            as<HierCsPool>(hierCsPool7)->positionZ = easedHeight;
            call.leave(v0, ownAngles);
            call.leave(v1, hierCsPool7);
        }
        if (wide(ownAngles) != 0)
        {
            f[12] = as<Weapon>(thisWeapon)->pitch;
            easeRate = pitchEaseRate;
            f[13] = 0;
            easeMinStep = pitchMinStep;
            if (call.callGuest(8, kSmoothEasyIn, kHugPitchEased)) return;
        hugPitchEased:
            as<Weapon>(thisWeapon)->pitch = easedPitch;
            goto hugDone;
        }
    easeModelPitch:
        // type: v1 HierCsPool
        f[12] = as<HierCsPool>(call.reg(v1))->pitch;
        easeRate = pitchEaseRate;
        f[13] = 0;
        easeMinStep = pitchMinStep;
        if (call.callGuest(8, kSmoothEasyIn, kHugModelPitchEased)) return;
    hugModelPitchEased:
        weapModel = as<Weapon>(thisWeapon)->model;
        // type: v0 HierCsPool
        as<HierCsPool>(weapModel)->pitch = f[0];
        goto hugDone;
    }
easeToTarget:
    {
        const uint32_t c0_2 = 0x3e4ccccdu; // 0.2f
         // type: v0 HierCsPool
        const uint32_t positionZ6 = as<HierCsPool>(weapModel)->positionZ;
        const uint32_t c0_0012 = 0x3a83126fu; // 0.001f
        const uint32_t groundZ3 = bozo::fsub(ctx, positionZ6, heightOverGround);
        const uint32_t raisedGroundZ = bozo::fadd(ctx, groundZ3, f[0]);
        f[12] = positionZ6;
        f[13] = raisedGroundZ;
        easeRate = c0_2;
        easeMinStep = c0_0012;
    }
    if (call.callGuest(8, kSmoothEasyIn, kTargetHeightEased)) return;
targetHeightEased:
    weapModel = as<Weapon>(thisWeapon)->model;
    // type: v0 HierCsPool
    as<HierCsPool>(weapModel)->positionZ = easedTargetHeight;
hugDone:
    f[1] = as<Weapon>(thisWeapon)->erraticity;
kickTest:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], 0u));
    call.leave64(ra, as<WeaponUpdateTranslationFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto restoreS1;
    call.leave(at, 0x40a00000); // 5.0f
    f[12] = 0x40a00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(heightOverGround, 0x40a00000u));
    call.leave64(s1, as<WeaponUpdateTranslationFrame>(call.sp())->savedS1);
    if (!bozo::fcond(ctx))
        goto restoreS0;
    {
        const uint32_t erraticInterval = as<Weapon>(thisWeapon)->erraticInterval;
        ownAngles2 = as<Weapon>(thisWeapon)->ownAngles;
        as<Weapon>(thisWeapon)->erraticFrame = erraticInterval;
        call.leave(v0, erraticInterval);
        call.leave(v1, ownAngles2);
    }
    if (wide(ownAngles2) != 0)
    {
        call.leave(at, 0x42340000); // 45.0f
        f[13] = 0x42340000u;
         if (call.callGuest(8, kMathfRandf, kPitchKick)) return;
    pitchKick:
        f[2] = 0x40490fdbu; // 3.14159f
        call.leave(at, 0x43340000); // 180.0f
        {
            const uint32_t kickPiDeg = bozo::fmul(ctx, randomKick, 0x40490fdbu);
            const uint32_t pitch = as<Weapon>(thisWeapon)->pitch;
            const uint32_t kickRad = bozo::fdiv(ctx, kickPiDeg, 0x43340000u);
            const uint32_t kickedPitch = bozo::fadd(ctx, pitch, kickRad);
            as<Weapon>(thisWeapon)->pitch = kickedPitch;
            f[0] = kickRad;
            f[1] = kickedPitch;
            f[3] = 0x43340000u;
        }
    }
    else
    {
    kickModelPitch:
        call.leave(at, 0x42340000); // 45.0f
        f[13] = 0x42340000u;
         if (call.callGuest(8, kMathfRandf, kModelPitchKick)) return;
    modelPitchKick:
        {
            f[1] = 0x40490fdbu; // 3.14159f
            f[2] = 0x43340000u;
            f[0] = bozo::fmul(ctx, randomKick, 0x40490fdbu);
            const uint32_t hierCsPool8 = as<Weapon>(thisWeapon)->model;
            {
                 // type: hierCsPool8 HierCsPool
                const uint32_t pitch2 = as<HierCsPool>(hierCsPool8)->pitch;
                const uint32_t kickRad2 = bozo::fdiv(ctx, f[0], 0x43340000u);
                const uint32_t kickedModelPitch = bozo::fadd(ctx, pitch2, kickRad2);
                as<HierCsPool>(hierCsPool8)->pitch = kickedModelPitch;
                f[0] = kickRad2;
                f[1] = kickedModelPitch;
            }
            call.leave(at, 0x43340000);
            call.leave(v0, hierCsPool8);
        }
    }
restoreRa:
    call.leave64(ra, as<WeaponUpdateTranslationFrame>(call.sp())->savedRa);
restoreS1:
    call.leave64(s1, as<WeaponUpdateTranslationFrame>(call.sp())->savedS1);
restoreS0:
    thisWeapon.setFull(as<WeaponUpdateTranslationFrame>(call.sp())->savedS0);
    f[22] = as<WeaponUpdateTranslationFrame>(call.sp())->savedF22;
    f[21] = as<WeaponUpdateTranslationFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateTranslationFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1b25b8, 0x1b260cu, 0x1b2624u, 0x1b262cu, 0x1b2640u, 0x1b2648u, 0x1b2658u, 0x1b2660u, 0x1b2690u, 0x1b26c4u, 0x1b26e8u, 0x1b26f8u, 0x1b2708u, 0x1b2718u, 0x1b2720u, 0x1b2730u, 0x1b2738u, 0x1b2748u, 0x1b2750u, 0x1b2760u, 0x1b2768u, 0x1b2778u, 0x1b2780u, 0x1b2790u, 0x1b2798u, 0x1b282cu, 0x1b2834u, 0x1b2850u, 0x1b285cu, 0x1b2864u, 0x1b2880u, 0x1b289cu, 0x1b28b0u, 0x1b28bcu, 0x1b28c0u, 0x1b28ccu, 0x1b28d4u, 0x1b28e8u, 0x1b28ecu, 0x1b28f4u, 0x1b28fcu, 0x1b2900u, 0x1b2904u, 0x1b2918u, 0x1b2938u, 0x1b2968u, 0x1b29e0u, 0x1b29fcu, 0x1b2a00u, 0x1b2a10u, 0x1b2a3cu, 0x1b2a50u, 0x1b2a54u, 0x1b2a6cu, 0x1b2a84u, 0x1b2aa8u, 0x1b2b00u, 0x1b2b24u, 0x1b2b2cu, 0x1b2b40u, 0x1b2b4cu, 0x1b2b64u, 0x1b2b6cu, 0x1b2b70u, 0x1b2bc4u, 0x1b2becu, 0x1b2bfcu, 0x1b2c20u, 0x1b2c24u, 0x1b2c28u);
TMB_WAITS(0x1b25b8);

// void Weapon::UpdateHalTrans(void): moves the HAL weapon (kind 0x17), by its state +0x20. 0 (flying): the speed
// +0x94 eases (smoothEasyIn, 0.0001 while below, else +0x50) to +0x70 * 0.0244, +0x98 drops 0.01 unless +0xc is set,
// and the speed vector +0x90 per field (timerGetFieldsLastFrame) turned by the matrix +0xd0 (0x1da298) moves the
// model (+0x130). 1 (holding a car, +0x114, if any): when the age +4 is 1, +0x144 = 1; under 91 frames, or with the
// car's byte +0x475 set, the hit is dispatched once: the car's bytes +0x484 / +0x48b saved (s1/s2; with +0x484 set
// and +0x48a clear, +0x48b = 1 and +0x484 = 0 for the hit), InitTakeHitInfo (+0 the model position, +8 1, +0x10 the
// kind), DispatchHit(interactives, the offset from the centre +0x80, damage +8, owner (+0x110) +0x20b0, car +0x20b0),
// CreateWeaponFx(game + 0x190c20, weapon, 1.0), KillWeapon, and the two bytes restored. Then the model rides on the
// car: when the car model's (+0x2018) roll +0x64 is past pi/2 the point is the car's +0x2460 turned by its matrix
// (+0x20); else the car's +0x2450 (for kind 0xc0 (+0x20a8) cars with +0x243c or +0x2440 set: while the animation
// +0x2a50 runs the age becomes 90 and +0x2450 is used, else the point (0, -5.718, 13.142)). The point plus the car's
// +0x1d0: the model position x/y ease to it (0.9, 0.001), z is set; the pitch +0x60 eases to the car's less pi/2 (pi
// added to the roll when rolled over), roll +0x64, heading +0x68 ease to the car's (0.08, 0.0001), the weapon's +0xa0
// to 0; the three angles bound (boundFAngle), the model matrix rebuilt (mathfRotMatrixRPHNoTrans) and +0xc = 0. 2:
// the model moves by +0x90 (mathfAddVector) and +0x98 drops 0.01. s0 the weapon, s3 game + 0x190c20, s1/s2 the car's
// saved bytes (s1 later the point sp+0x10), f20/f21 0.08 / 0.0001, f22/f23 0.001 / 0.9, f24 pi/2.
TMB_ROUTINE(0x1b3778, "UpdateHalTrans__6Weapon", calls, none)
{
    uint32_t velocityZ2;
    uint32_t fieldsZF;
    uint32_t velocityZ3;
    uint32_t pointZ3;
    uint32_t halfPi;
    uint32_t roll;
    uint32_t kindState;
    uint32_t homingMode;
    uint32_t targetVehicle9;
    uint32_t age;
    uint64_t flags488Byte32;
    uint64_t flags488Byte2;
    uint32_t targetVehicle10;
    uint32_t model12;
    uint32_t model13;
    uint32_t vehicleKind;
    uint32_t sweetToothArmed;
    uint32_t sweetToothFolding;
    uint32_t model14;
    uint32_t model15;
    uint32_t model16;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kAnimationIsRunning = 0x1be660, kBoundFAngle = 0x1bffc8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPHNoTrans = 0x1db4c0, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kTimerGetFieldsLastFrame = 0x1f6a50, kSpeedEased = 0x1b37ec, kFieldsX = 0x1b3814, kFieldsY = 0x1b3830, kFieldsZ = 0x1b384c, kSpeedTurned = 0x1b3874, kFlown = 0x1b3888, kHitInfo = 0x1b38f8, kHitOffset = 0x1b3924, kHitDispatched = 0x1b3944, kFxCreated = 0x1b3958, kKilled = 0x1b3960, kRolledPointTurned = 0x1b39a4, kRolledPointPlaced = 0x1b39c4, kRolledXEased = 0x1b39dc, kRolledYEased = 0x1b39f8, kRolledPitchEased = 0x1b3a28, kLauncherAnimation = 0x1b3a84, kOpenPointSet = 0x1b3ab4, kKindC0Point = 0x1b3ac8, kCarPoint = 0x1b3adc, kPointTurned = 0x1b3b00, kPointPlaced = 0x1b3b18, kXEased = 0x1b3b30, kYEased = 0x1b3b4c, kPitchEased = 0x1b3b80, kRollEased = 0x1b3ba8, kHeadingEased = 0x1b3bcc, kSpinEased = 0x1b3be8, kPitchBound = 0x1b3bf8, kRollBound = 0x1b3c04, kHeadingBound = 0x1b3c10, kMatrixBuilt = 0x1b3c20, kDropped = 0x1b3c44, kSaveF20 = 0x1b37b0, kFlying = 0x1b37c0, kRateChosen = 0x1b37e0, kFall = 0x1b3804, kFallDone = 0x1b380c, kNotFlying = 0x1b3890, kAgeChecked = 0x1b38b4, kHeldFlagTest = 0x1b38c4, kSaveCarBytes = 0x1b38d0, kDispatch = 0x1b38f0, kDispatchArgs = 0x1b3938, kFxArgs = 0x1b3950, kRide = 0x1b3978, kNotRolled = 0x1b3a54, kKindC0Open = 0x1b3a7c, kOpenPoint = 0x1b3a9c, kKindC0Running = 0x1b3abc, kCopyPoint = 0x1b3ac0, kCarPointArgs = 0x1b3ad0, kPointReady = 0x1b3ae0, kPointConstants = 0x1b3af0, kEaseRoll = 0x1b3ba0, kRollStored = 0x1b3bb0, kSpinEase = 0x1b3bd4, kNotHolding = 0x1b3c28, kRestoreRa = 0x1b3c54, kRestore = 0x1b3c58
    };
    const RegVar lastFrameFields{call, v0}; // v0, role 4,5,6
    const RegVar halAge{call, v0}; // v0, role 10
    const RegVar youngHal{call, v0}; // v0, role 11
    const RegVar targetDead{call, v0}; // v0, role 12
    const RegVar takeHitAt{call, v0}; // v0, role 15
    const RegVar launcherBusy{call, v0}; // v0, role 34
    const RegVar targetCar{call, v0}; // v0, role 41
    const RegVar gameBase{call, v1}; // v1, role 1
    const RegVar rideCs{call, a0}; // a0, role 15
    const RegVar targetCs{call, a0}; // a0, role 27
    const RegVar halModel{call, a0}; // a0, role 35
    const RegVar heldCar{call, a1}; // a1, role 8
    const RegVar selfWeapon{call, s0}; // s0, role 1
    const RegVar shieldWasUp{call, s1}; // s1, role 1,2
    const RegVar ridePointAt{call, s1}; // s1, role 3,4,5
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t flags488Byte3 = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedSpeed = f[0]; // f0, role 2
    uint32_t &absRoll = f[0]; // f0, role 18
    uint32_t &easedX = f[0]; // f0, role 21,32
    uint32_t &easedY = f[0]; // f0, role 22,33
    uint32_t &easedPitch = f[0]; // f0, role 24,35
    uint32_t &easedRoll = f[0]; // f0, role 36
    uint32_t &easedYaw = f[0]; // f0, role 37
    uint32_t &easedSpinPitch = f[0]; // f0, role 38
    uint32_t &easeMinStep = f[15]; // f15
    uint32_t &angleRate = f[20]; // f20
    uint32_t &angleMinStep = f[21]; // f21
    uint32_t &positionMinStep = f[22]; // f22
    uint32_t &positionRate = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kSaveF20:
        goto saveF20;
    case kFlying:
        goto flying;
    case kRateChosen:
        goto rateChosen;
    case kSpeedEased:
        goto speedEased;
    case kFall:
        goto fall;
    case kFallDone:
        goto fallDone;
    case kFieldsX:
        goto fieldsX;
    case kFieldsY:
        goto fieldsY;
    case kFieldsZ:
        goto fieldsZ;
    case kSpeedTurned:
        goto speedTurned;
    case kFlown:
        goto flown;
    case kNotFlying:
        goto notFlying;
    case kAgeChecked:
        goto ageChecked;
    case kHeldFlagTest:
        goto heldFlagTest;
    case kSaveCarBytes:
        goto saveCarBytes;
    case kDispatch:
        goto dispatch;
    case kHitInfo:
        goto hitInfo;
    case kHitOffset:
        goto hitOffset;
    case kDispatchArgs:
        goto dispatchArgs;
    case kHitDispatched:
        goto hitDispatched;
    case kFxArgs:
        goto fxArgs;
    case kFxCreated:
        goto fxCreated;
    case kKilled:
        goto killed;
    case kRide:
        goto ride;
    case kRolledPointTurned:
        goto rolledPointTurned;
    case kRolledPointPlaced:
        goto rolledPointPlaced;
    case kRolledXEased:
        goto rolledXEased;
    case kRolledYEased:
        goto rolledYEased;
    case kRolledPitchEased:
        goto rolledPitchEased;
    case kNotRolled:
        goto notRolled;
    case kKindC0Open:
        goto kindC0Open;
    case kLauncherAnimation:
        goto launcherAnimation;
    case kOpenPoint:
        goto openPoint;
    case kOpenPointSet:
        goto openPointSet;
    case kKindC0Running:
        goto kindC0Running;
    case kCopyPoint:
        goto copyPoint;
    case kKindC0Point:
        goto kindC0Point;
    case kCarPointArgs:
        goto carPointArgs;
    case kCarPoint:
        goto carPoint;
    case kPointReady:
        goto pointReady;
    case kPointConstants:
        goto pointConstants;
    case kPointTurned:
        goto pointTurned;
    case kPointPlaced:
        goto pointPlaced;
    case kXEased:
        goto xEased;
    case kYEased:
        goto yEased;
    case kPitchEased:
        goto pitchEased;
    case kEaseRoll:
        goto easeRoll;
    case kRollEased:
        goto rollEased;
    case kRollStored:
        goto rollStored;
    case kHeadingEased:
        goto headingEased;
    case kSpinEase:
        goto spinEase;
    case kSpinEased:
        goto spinEased;
    case kPitchBound:
        goto pitchBound;
    case kRollBound:
        goto rollBound;
    case kHeadingBound:
        goto headingBound;
    case kMatrixBuilt:
        goto matrixBuilt;
    case kNotHolding:
        goto notHolding;
    case kDropped:
        goto dropped;
    case kRestoreRa:
        goto restoreRa;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xa0, {{s3, 0x50}, {s0, 0x20}, {ra, 0x60}, {s2, 0x40}, {s1, 0x30}});
    {
        const uint32_t game = sdata->game;
        const uint64_t thisWeapon = call.reg64(a0);
        as<WeaponUpdateHalTransFrame>(call.sp())->savedF24 = f[24];
        as<WeaponUpdateHalTransFrame>(call.sp())->savedF23 = f[23];
        as<WeaponUpdateHalTransFrame>(call.sp())->savedF22 = f[22];
        as<WeaponUpdateHalTransFrame>(call.sp())->savedF21 = f[21];
        call.leave64(v0, 0x190c20ull);
        gameBase = game;
        selfWeapon.setFull(thisWeapon);
        self = selfWeapon;
    }
saveF20:
    as<WeaponUpdateHalTransFrame>(call.sp())->savedF20 = f[20];
    kindState = as<Weapon>(self)->kindState;
    call.leave(a2, kindState);
    call.leave(s3, gameBase + call.reg(v0));
    if (wide(kindState) == 0)
    {
    flying:
        {
            const uint32_t mph = as<Weapon>(self)->mph;
            const uint32_t mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
            const uint32_t velocityY = as<Weapon>(self)->velocityY;
            const uint32_t targetSpeed = bozo::fmul(ctx, mph, mphToFrameSpeed);
            bozo::fcompare(ctx, bozo::ps2f::lt(targetSpeed, velocityY));
            const uint32_t c0_0001 = 0x38d1b717u; // 0.0001f
            f[0] = mphToFrameSpeed;
            f[1] = mph;
            f[12] = velocityY;
            f[13] = targetSpeed;
            f[14] = c0_0001;
        }
        if (!bozo::fcond(ctx))
        {
            f[14] = as<Weapon>(self)->transFactor;
        }
    rateChosen:
        easeMinStep = 0x38d1b717u; // 0.0001f
         if (call.callGuest(8, kSmoothEasyIn, kSpeedEased)) return;
    speedEased:
        as<Weapon>(self)->velocityY = easedSpeed;
        homingMode = as<Weapon>(self)->homingMode;
        call.leave(v0, homingMode);
        if (wide(homingMode) == 0)
        {
            f[0] = as<Weapon>(self)->velocityZ;
            f[1] = 0x3c23d70au; // 0.01f
        fall:
            velocityZ2 = bozo::fsub(ctx, f[0], f[1]);
            f[0] = velocityZ2;
            as<Weapon>(self)->velocityZ = velocityZ2;
        }
    fallDone:
         if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsX)) return;
    fieldsX:
        {
            const uint32_t fieldsXInt = lastFrameFields;
            const uint32_t fieldsXF = bozo::ps2f::fromInt(fieldsXInt);
            const uint32_t velocityX = as<Weapon>(self)->velocityX;
            const uint32_t scaledStepX = bozo::fmul(ctx, velocityX, fieldsXF);
            as<WeaponUpdateHalTransFrame>(call.sp())->pointX = scaledStepX;
            f[0] = scaledStepX;
            f[1] = fieldsXF;
        }
        if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsY)) return;
    fieldsY:
        {
            const uint32_t fieldsYInt = lastFrameFields;
            const uint32_t fieldsYF = bozo::ps2f::fromInt(fieldsYInt);
            const uint32_t velocityY2 = as<Weapon>(self)->velocityY;
            const uint32_t scaledStepY = bozo::fmul(ctx, velocityY2, fieldsYF);
            as<WeaponUpdateHalTransFrame>(call.sp())->pointY = scaledStepY;
            f[0] = scaledStepY;
            f[1] = fieldsYF;
        }
        if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsZ)) return;
    fieldsZ:
        f[1] = lastFrameFields;
        fieldsZF = bozo::ps2f::fromInt(f[1]);
        f[1] = fieldsZF;
        velocityZ3 = as<Weapon>(self)->velocityZ;
        call.leave(a0, self + 0xd0);
        call.move(a1, sp);
        call.move(a2, sp);
        pointZ3 = bozo::fmul(ctx, velocityZ3, fieldsZF);
        f[0] = pointZ3;
        as<WeaponUpdateHalTransFrame>(call.sp())->pointZ = pointZ3;
        if (call.callGuest(8, kTransformVector, kSpeedTurned)) return;
    speedTurned:
        {
            const uint32_t model = as<Weapon>(self)->model;
            const uint64_t rhs = call.reg64(sp);
            const uint32_t modelPlus16 = model + 0x10;
            if (call.callGuest(8, kMathfAddVector, kFlown, {argIn(a0, modelPlus16), argIn(a1, modelPlus16), argIn64(a2, rhs)})) return;
        }
    flown:
        call.leave64(ra, as<WeaponUpdateHalTransFrame>(call.sp())->savedRa);
        goto restore;
    }
notFlying:
    {
        const bool c = call.reg64(a2) != 1ull;
        call.leave(v0, 2);
        if (c)
            goto notHolding;
    }
    targetVehicle9 = as<Weapon>(self)->targetVehicle;
    heldCar = targetVehicle9;
    call.leave64(ra, as<WeaponUpdateHalTransFrame>(call.sp())->savedRa);
    if (wide(targetVehicle9) == 0)
        goto restore;
    age = as<Weapon>(self)->age;
    halAge = age;
    if (wide(age) == call.reg64(a2))
    {
        as<Weapon>(self)->sndLaunchFlag = call.reg(a2);
    }
ageChecked:
    youngHal = static_cast<int64_t>(halAge.full()) < 91;
    if (youngHal.full() == 0)
    {
        // type: a1 Vehicle
        shieldWasUp.setFull(static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(heldCar)->shieldUp))));
    }
    else
    {
        targetDead.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(heldCar)->dead)));
    heldFlagTest:
        if (targetDead.full() == 0)
        {
            // type: a1 Vehicle
            call.leave(a0, as<Vehicle>(heldCar)->cs);
            goto ride;
        }
        shieldWasUp.setFull(static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(heldCar)->shieldUp))));
    }
saveCarBytes:
    // type: a1 Vehicle
    flags488Byte32 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(heldCar)->flags488Byte3));
    call.leave64(s2, flags488Byte32);
    flags488Byte3 = call.reg(s2);
    if (shieldWasUp.full() != 0)
    {
        flags488Byte2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(heldCar)->flags488Byte2));
        call.leave64(v0, flags488Byte2);
        if (flags488Byte2 != 0)
            goto dispatch;
        as<Vehicle>(heldCar)->flags488Byte3 = call.reg(a2);
        targetVehicle10 = as<Weapon>(self)->targetVehicle;
        call.leave(v0, targetVehicle10);
        // type: v0 Vehicle
        as<Vehicle>(targetVehicle10)->shieldUp = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
    }
dispatch:
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo, {argIn(a0, sdata->game)})) return;
hitInfo:
    {
        const uint32_t kind = as<Weapon>(self)->kind;
        const uint32_t model2 = as<Weapon>(self)->model;
        const uint32_t rhs2 = self + 0x80;
        // type: v0 TakeHitDat
        as<TakeHitDat>(takeHitAt)->special = 1u;
        const uint32_t point = model2 + 0x10;
        as<TakeHitDat>(takeHitAt)->weaponKind = kind;
        as<TakeHitDat>(takeHitAt)->point = point;
        const uint64_t hitOffsetPtr = call.reg64(sp);
        call.leave(v1, point);
        if (call.callGuest(8, kMathfSubVector, kHitOffset, {argIn64(a0, hitOffsetPtr), argIn(a1, point), argIn(a2, rhs2)})) return;
    }
hitOffset:
    {
        const uint32_t owner = as<Weapon>(self)->owner;
        const uint64_t hitOffsetAt = call.reg64(sp);
        const uint32_t targetVehicle = as<Weapon>(self)->targetVehicle;
        // type: owner Vehicle
        const uint32_t ownerId = as<Vehicle>(owner)->ownerId;
        // type: targetVehicle Vehicle
        const uint32_t ownerId2 = as<Vehicle>(targetVehicle)->ownerId;
        call.leave(v0, targetVehicle);
        call.leave(v1, owner);
        call.leave64(a1, hitOffsetAt);
        call.leave(a3, ownerId);
        call.leave(t0, ownerId2);
    }
dispatchArgs:
    if (call.callGuest(8, kDispatchHit, kHitDispatched, {argIn(a0, sdata->interactives), argIn(a2, as<Weapon>(self)->damage)})) return;
hitDispatched:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsAt = call.reg64(s3);
        call.leave(at, 0x3f800000);
        call.leave64(a0, weaponsAt);
    }
fxArgs:
    if (call.callGuest(8, kCreateWeaponFx, kFxCreated, {argIn64(a1, selfWeapon.full())})) return;
fxCreated:
    if (call.callGuest(8, kKillWeapon, kKilled, {argIn64(a0, selfWeapon.full())})) return;
killed:
    {
        const uint32_t vehicle = as<Weapon>(self)->targetVehicle;
        // type: vehicle Vehicle
        as<Vehicle>(vehicle)->flags488Byte3 = flags488Byte3;
        const uint32_t vehicle2 = as<Weapon>(self)->targetVehicle;
        // type: vehicle2 Vehicle
        as<Vehicle>(vehicle2)->shieldUp = std::bit_cast<int8_t>(static_cast<uint8_t>(shieldWasUp));
        const uint32_t vehicle3 = as<Weapon>(self)->targetVehicle;
        // type: vehicle3 Vehicle
        const uint32_t cs = as<Vehicle>(vehicle3)->cs;
        call.leave(v0, vehicle);
        call.leave(v1, vehicle2);
        rideCs = cs;
        call.leave(a1, vehicle3);
    }
ride:
    halfPi = 0x3fc90fdbu; // 1.5708f
    f[24] = halfPi;
    // type: a0 HierCsPool
    roll = as<HierCsPool>(rideCs)->roll;
    absRoll = roll & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, absRoll));
    call.leave(a0, rideCs + 0x20);
    if (bozo::fcond(ctx))
    {
        call.leave(a1, call.reg(a1) + 0x2460);
        positionRate = 0x3f666666u; // 0.9f
        if (call.callGuest(8, kTransformVector, kRolledPointTurned, {argIn64(a2, call.reg64(sp))})) return;
    rolledPointTurned:
        {
            positionMinStep = 0x3a83126fu; // 0.001f
            const uint32_t targetVehicle2 = as<Weapon>(self)->targetVehicle;
            const uint64_t rolledPointAt = call.reg64(sp);
            const uint64_t rhs3 = call.reg64(sp);
            angleRate = 0x3da3d70au; // 0.08f
            angleMinStep = 0x38d1b717u; // 0.0001f
            const uint32_t lhs = targetVehicle2 + 0x1d0;
            if (call.callGuest(8, kMathfAddVector, kRolledPointPlaced, {argIn64(a0, rolledPointAt), argIn(a1, lhs), argIn64(a2, rhs3)})) return;
        }
    rolledPointPlaced:
        model12 = as<Weapon>(self)->model;
        call.leave(v0, model12);
        f[14] = positionRate;
        f[13] = as<WeaponUpdateHalTransFrame>(call.sp())->pointX;
        easeMinStep = positionMinStep;
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(model12)->positionX;
        if (call.callGuest(8, kSmoothEasyIn, kRolledXEased)) return;
    rolledXEased:
        model13 = as<Weapon>(self)->model;
        call.leave(v0, model13);
        f[14] = positionRate;
        easeMinStep = positionMinStep;
        // type: v0 HierCsPool
        as<HierCsPool>(model13)->positionX = easedX;
        f[12] = as<HierCsPool>(model13)->positionY;
        f[13] = as<WeaponUpdateHalTransFrame>(call.sp())->pointY;
        if (call.callGuest(8, kSmoothEasyIn, kRolledYEased)) return;
    rolledYEased:
        {
            const uint32_t model3 = as<Weapon>(self)->model;
            f[14] = angleRate;
            const uint32_t targetVehicle3 = as<Weapon>(self)->targetVehicle;
            easeMinStep = angleMinStep;
            // type: model3 HierCsPool
            as<HierCsPool>(model3)->positionY = easedY;
            // type: targetVehicle3 Vehicle
            const uint32_t cs2 = as<Vehicle>(targetVehicle3)->cs;
            {
                const uint32_t pointZ = as<WeaponUpdateHalTransFrame>(call.sp())->pointZ;
                const uint32_t pitch = as<HierCsPool>(model3)->pitch;
                as<HierCsPool>(model3)->positionZ = pointZ;
                 // type: cs2 HierCsPool
                const uint32_t pitch2 = as<HierCsPool>(cs2)->pitch;
                const uint32_t targetPitch = bozo::fsub(ctx, pitch2, f[24]);
                f[0] = pointZ;
                f[12] = pitch;
                f[13] = targetPitch;
            }
            call.leave(v0, model3);
            call.leave(v1, targetVehicle3);
            if (call.callGuest(8, kSmoothEasyInAngle, kRolledPitchEased, {argIn(a0, cs2)})) return;
        }
    rolledPitchEased:
        {
            const uint32_t model4 = as<Weapon>(self)->model;
            f[14] = angleRate;
            const uint32_t targetVehicle4 = as<Weapon>(self)->targetVehicle;
            easeMinStep = angleMinStep;
            // type: model4 HierCsPool
            as<HierCsPool>(model4)->pitch = easedPitch;
            // type: targetVehicle4 Vehicle
            const uint32_t hierCsPool = as<Vehicle>(targetVehicle4)->cs;
            {
                const uint32_t piRadians = 0x40490fdbu; // 3.14159f
                 // type: hierCsPool HierCsPool
                const uint32_t roll4 = as<HierCsPool>(hierCsPool)->roll;
                const uint32_t roll5 = as<HierCsPool>(model4)->roll;
                const uint32_t flippedRoll = bozo::fadd(ctx, roll4, piRadians);
                f[0] = piRadians;
                f[12] = roll5;
                f[13] = flippedRoll;
            }
            call.leave(v0, hierCsPool);
            call.leave(v1, targetVehicle4);
            call.leave(a0, model4);
        }
        goto easeRoll;
    }
notRolled:
    // type: a1 Vehicle
    vehicleKind = as<Vehicle>(call.reg(a1))->vehicleKind;
    call.leave(v1, vehicleKind);
    call.leave(v0, 0xc0);
    ridePointAt = call.sp() + offsetof(WeaponUpdateHalTransFrame, ridePoint);
    if (wide(vehicleKind) != 0xc0ull)
        goto carPointArgs;
    sweetToothArmed = as<Vehicle>(call.reg(a1))->sweetToothArmed;
    call.leave(v0, sweetToothArmed);
    if (wide(sweetToothArmed) == 0)
    {
        sweetToothFolding = as<Vehicle>(call.reg(a1))->sweetToothFolding;
        call.leave(v0, sweetToothFolding);
        if (wide(sweetToothFolding) == 0)
        {
            call.leave(a1, call.reg(a1) + 0x2450);
            goto copyPoint;
        }
    }
kindC0Open:
    if (call.callGuest(8, kAnimationIsRunning, kLauncherAnimation, {argIn(a0, call.reg(a1) + 0x2a50)})) return;
launcherAnimation:
    {
        const bool c = launcherBusy.full() == 0;
        call.leave(v0, 0x5a);
        if (!c)
        {
            call.leave(a1, as<Weapon>(self)->targetVehicle);
            ridePointAt = call.sp() + offsetof(WeaponUpdateHalTransFrame, ridePoint);
            as<Weapon>(self)->age = 0x5au;
            goto kindC0Running;
        }
    }
openPoint:
    ridePointAt = call.sp() + offsetof(WeaponUpdateHalTransFrame, ridePoint);
    f[12] = 0;
    f[13] = 0xc0b6f9dbu; // -5.718f
    f[14] = 0x415245a2u; // 13.142f
    if (call.callGuest(8, kMathfSetFVector, kOpenPointSet, {argIn64(a0, ridePointAt.full())})) return;
openPointSet:
    call.leave(v0, as<Weapon>(self)->targetVehicle);
    goto pointReady;
kindC0Running:
    call.leave(a1, call.reg(a1) + 0x2450);
copyPoint:
    if (call.callGuest(8, kMathfCopyVector, kKindC0Point, {argIn64(a0, ridePointAt.full())})) return;
kindC0Point:
    call.leave(v0, as<Weapon>(self)->targetVehicle);
    goto pointReady;
carPointArgs:
    if (call.callGuest(8, kMathfCopyVector, kCarPoint, {argIn(a1, call.reg(a1) + 0x2450), argIn64(a0, ridePointAt.full())})) return;
carPoint:
    targetCar = as<Weapon>(self)->targetVehicle;
pointReady:
    call.move(a1, s1);
    call.move(a2, sp);
    positionRate = 0x3f666666u; // 0.9f
    // type: v0 Vehicle
    targetCs = as<Vehicle>(targetCar)->cs;
pointConstants:
    positionMinStep = 0x3a83126fu; // 0.001f
    angleRate = 0x3da3d70au; // 0.08f
    if (call.callGuest(8, kTransformVector, kPointTurned, {argIn(a0, targetCs + 0x20)})) return;
pointTurned:
    {
        angleMinStep = 0x38d1b717u; // 0.0001f
        const uint32_t targetVehicle5 = as<Weapon>(self)->targetVehicle;
        const uint64_t pointAt = call.reg64(sp);
        const uint64_t rhs4 = call.reg64(sp);
        const uint32_t lhs2 = targetVehicle5 + 0x1d0;
        if (call.callGuest(8, kMathfAddVector, kPointPlaced, {argIn64(a0, pointAt), argIn(a1, lhs2), argIn64(a2, rhs4)})) return;
    }
pointPlaced:
    model14 = as<Weapon>(self)->model;
    call.leave(v0, model14);
    f[14] = positionRate;
    f[13] = as<WeaponUpdateHalTransFrame>(call.sp())->pointX;
    easeMinStep = positionMinStep;
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(model14)->positionX;
    if (call.callGuest(8, kSmoothEasyIn, kXEased)) return;
xEased:
    model15 = as<Weapon>(self)->model;
    call.leave(v0, model15);
    f[14] = positionRate;
    easeMinStep = positionMinStep;
    // type: v0 HierCsPool
    as<HierCsPool>(model15)->positionX = easedX;
    f[12] = as<HierCsPool>(model15)->positionY;
    f[13] = as<WeaponUpdateHalTransFrame>(call.sp())->pointY;
    if (call.callGuest(8, kSmoothEasyIn, kYEased)) return;
yEased:
    {
        const uint32_t model5 = as<Weapon>(self)->model;
        f[14] = angleRate;
        const uint32_t targetVehicle6 = as<Weapon>(self)->targetVehicle;
        easeMinStep = angleMinStep;
        // type: model5 HierCsPool
        as<HierCsPool>(model5)->positionY = easedY;
        // type: targetVehicle6 Vehicle
        const uint32_t cs3 = as<Vehicle>(targetVehicle6)->cs;
        {
            const uint32_t pointZ2 = as<WeaponUpdateHalTransFrame>(call.sp())->pointZ;
            const uint32_t halfPi2 = 0x3fc90fdbu; // 1.5708f
            as<HierCsPool>(model5)->positionZ = pointZ2;
            const uint32_t pitch3 = as<HierCsPool>(model5)->pitch;
             // type: cs3 HierCsPool
            const uint32_t pitch4 = as<HierCsPool>(cs3)->pitch;
            const uint32_t targetPitch2 = bozo::fsub(ctx, pitch4, halfPi2);
            f[0] = pointZ2;
            f[1] = halfPi2;
            f[12] = pitch3;
            f[13] = targetPitch2;
        }
        call.leave(v0, model5);
        call.leave(v1, targetVehicle6);
        if (call.callGuest(8, kSmoothEasyInAngle, kPitchEased, {argIn(a0, cs3)})) return;
    }
pitchEased:
    {
        const uint32_t model6 = as<Weapon>(self)->model;
        f[14] = angleRate;
        const uint32_t targetVehicle7 = as<Weapon>(self)->targetVehicle;
        easeMinStep = angleMinStep;
        // type: model6 HierCsPool
        as<HierCsPool>(model6)->pitch = easedPitch;
        // type: targetVehicle7 Vehicle
        const uint32_t hierCsPool2 = as<Vehicle>(targetVehicle7)->cs;
        f[12] = as<HierCsPool>(model6)->roll;
        // type: hierCsPool2 HierCsPool
        f[13] = as<HierCsPool>(hierCsPool2)->roll;
        call.leave(v0, hierCsPool2);
        call.leave(v1, targetVehicle7);
        call.leave(a0, model6);
    }
easeRoll:
     if (call.callGuest(8, kSmoothEasyInAngle, kRollEased)) return;
rollEased:
    halModel = as<Weapon>(self)->model;
    f[14] = angleRate;
rollStored:
    {
        const uint32_t targetVehicle8 = as<Weapon>(self)->targetVehicle;
        easeMinStep = angleMinStep;
        // type: a0 HierCsPool
        as<HierCsPool>(halModel)->roll = easedRoll;
        // type: targetVehicle8 Vehicle
        const uint32_t hierCsPool3 = as<Vehicle>(targetVehicle8)->cs;
        f[12] = as<HierCsPool>(halModel)->yaw;
        // type: hierCsPool3 HierCsPool
        f[13] = as<HierCsPool>(hierCsPool3)->yaw;
        call.leave(v0, hierCsPool3);
        call.leave(v1, targetVehicle8);
    }
    if (call.callGuest(8, kSmoothEasyInAngle, kHeadingEased)) return;
headingEased:
    model16 = as<Weapon>(self)->model;
    call.leave(v0, model16);
    // type: v0 HierCsPool
    as<HierCsPool>(model16)->yaw = easedYaw;
spinEase:
    f[13] = 0;
    f[14] = 0x3da3d70au; // 0.08f
    easeMinStep = 0x38d1b717u; // 0.0001f
    f[12] = as<Weapon>(self)->spinPitch;
    if (call.callGuest(8, kSmoothEasyInAngle, kSpinEased)) return;
spinEased:
    {
        const uint32_t model7 = as<Weapon>(self)->model;
        as<Weapon>(self)->spinPitch = easedSpinPitch;
        const uint32_t angle = model7 + 0x60;
        if (call.callGuest(8, kBoundFAngle, kPitchBound, {argIn(a0, angle)})) return;
    }
pitchBound:
    {
        const uint32_t model8 = as<Weapon>(self)->model;
        const uint32_t angle2 = model8 + 0x64;
        if (call.callGuest(8, kBoundFAngle, kRollBound, {argIn(a0, angle2)})) return;
    }
rollBound:
    {
        const uint32_t model9 = as<Weapon>(self)->model;
        const uint32_t angle3 = model9 + 0x68;
        if (call.callGuest(8, kBoundFAngle, kHeadingBound, {argIn(a0, angle3)})) return;
    }
headingBound:
    {
        const uint32_t model10 = as<Weapon>(self)->model;
        const uint32_t angles2 = model10 + 0x60;
        const uint32_t angles = model10 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kMatrixBuilt, {argIn(a0, angles), argIn(a1, angles2)})) return;
    }
matrixBuilt:
    as<Weapon>(self)->homingMode = 0;
    goto restoreRa;
notHolding:
    call.leave64(ra, as<WeaponUpdateHalTransFrame>(call.sp())->savedRa);
    if (call.reg64(a2) != call.reg64(v0))
        goto restore;
    {
        const uint32_t model11 = as<Weapon>(self)->model;
        const uint32_t rhs5 = self + 0x90;
        const uint32_t model11Plus16 = model11 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kDropped, {argIn(a0, model11Plus16), argIn(a1, model11Plus16), argIn(a2, rhs5)})) return;
    }
dropped:
    {
        const uint32_t velocityZ = as<Weapon>(self)->velocityZ;
        const uint32_t c0_01 = 0x3c23d70au; // 0.01f
        const uint32_t newVelocityZ = bozo::fsub(ctx, velocityZ, c0_01);
        as<Weapon>(self)->velocityZ = newVelocityZ;
        f[0] = newVelocityZ;
        f[1] = c0_01;
    }
restoreRa:
    call.leave64(ra, as<WeaponUpdateHalTransFrame>(call.sp())->savedRa);
restore:
    call.leave64(s3, as<WeaponUpdateHalTransFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponUpdateHalTransFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponUpdateHalTransFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponUpdateHalTransFrame>(call.sp())->savedS0);
    f[24] = as<WeaponUpdateHalTransFrame>(call.sp())->savedF24;
    f[23] = as<WeaponUpdateHalTransFrame>(call.sp())->savedF23;
    f[22] = as<WeaponUpdateHalTransFrame>(call.sp())->savedF22;
    f[21] = as<WeaponUpdateHalTransFrame>(call.sp())->savedF21;
    f[20] = as<WeaponUpdateHalTransFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1b3778, 0x1b37b0u, 0x1b37c0u, 0x1b37e0u, 0x1b37ecu, 0x1b3804u, 0x1b380cu, 0x1b3814u, 0x1b3830u, 0x1b384cu, 0x1b3874u, 0x1b3888u, 0x1b3890u, 0x1b38b4u, 0x1b38c4u, 0x1b38d0u, 0x1b38f0u, 0x1b38f8u, 0x1b3924u, 0x1b3938u, 0x1b3944u, 0x1b3950u, 0x1b3958u, 0x1b3960u, 0x1b3978u, 0x1b39a4u, 0x1b39c4u, 0x1b39dcu, 0x1b39f8u, 0x1b3a28u, 0x1b3a54u, 0x1b3a7cu, 0x1b3a84u, 0x1b3a9cu, 0x1b3ab4u, 0x1b3abcu, 0x1b3ac0u, 0x1b3ac8u, 0x1b3ad0u, 0x1b3adcu, 0x1b3ae0u, 0x1b3af0u, 0x1b3b00u, 0x1b3b18u, 0x1b3b30u, 0x1b3b4cu, 0x1b3b80u, 0x1b3ba0u, 0x1b3ba8u, 0x1b3bb0u, 0x1b3bccu, 0x1b3bd4u, 0x1b3be8u, 0x1b3bf8u, 0x1b3c04u, 0x1b3c10u, 0x1b3c20u, 0x1b3c28u, 0x1b3c44u, 0x1b3c54u, 0x1b3c58u);
TMB_WAITS(0x1b3778);

// void Weapon::GasCanHD(void): the gas can's hit test. Unless released (+0x20 != 0) the model (+0x130) is lowered by
// 2 for the test and raised back after; with a target (+0x1c) +0x88 = the model's height + 10. Under 120 frames old
// (+4) hdPntSphereTest(model position +0x10, the centre +0x80, the result sp+0x10, radius +0x44), later radius 0;
// then CheckIgnoreHit. No hit (result byte +0x30): +0x20 = 0. A hit on an interactive (result +0x2c halfword): +0x1b0
// takes the model position (a quad copy). With a target and an interactive id (+0x2e) in 6000..6999: +0x20 = 1 and,
// unless the result point's x or y is 0, the model moves onto it (mathfCopyVector) raised by 2. Otherwise the hit is
// dispatched: InitTakeHitInfo (+0 the model position, +8 1, +0x10 the kind +0x14), DispatchHit(interactives, the
// offset from the centre (mathfSubVector; its +8 = |x| + 0.1 + |y|), 10, owner (+0x110) +0x20b0, the interactive); a
// vehicle (IsInteractiveAVehicle, index at sp+0x50, records 0x2d00 apart from game) catches fire (SetCarOnFire)
// unless its bytes +0x484/+0x485 are set; a live car (+0x483 0) hit without a target by a player's (+0x580 == 1) can
// gets addMessage(game, 0x32, 1, owner +0x20c0, 0) and PlayUniversalYouDidGoodSound (game + 0x1abe50 + slot +0x20b4 *
// 0xa00 + 0x7e4); without a target it jumps (VehicleInitJump(car, 4)). Then +0x20 = 1 and DetonateWeapon(game +
// 0x190c20, weapon, GAS_CAN_RANGE). A hit on the ground: +0x1b0 takes the result point. With a target and the
// normal's z (+0x28 / sp+0x28) over 0.1: +0x20 = 1, particleKillFx(+0x134), +0x134 = -1, and the model moves onto the
// point (raised by 2) unless its x or y is 0. Without a target: raised by 2 the same way, then a normal z under 0.707
// (a wall) sets +0x20 = 0 and +0x1a0 = the normal (mathfCopyVector), else +0x20 = 1; both detonate. s1 the weapon, s3
// game + 0x190c20, s2 the centre, s0 the result, s4 1.
TMB_ROUTINE(0x1b4b80, "GasCanHD__6Weapon", calls, none)
{
    uint64_t weapon;
    uint64_t trapFlagsMask;
    uint64_t trapFlagsMask2;
    uint32_t game2;
    uint32_t game3;
    uint32_t game4;
    uint32_t game5;
    uint32_t kindState;
    uint32_t playerIndex;
    uint32_t playerIndex2;
    uint32_t vehicle3;
    uint32_t vehicle4;
    uint32_t state;
    uint32_t state2;
    uint32_t idIn6000s;
    uint64_t trapFlagsMasked;
    uint64_t trapFlagsMasked2;
    uint64_t playerSoundsOffset;
    uint64_t playerSoundsOffset2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kPlayUniversalYouDidGoodSound = 0x1867c0, kVehicleInitJump = 0x1abd80, kSetCarOnFire = 0x1b0560, kCheckIgnoreHit = 0x1b6fe0, kDetonateWeapon = 0x1b9b68, kHdPntSphereTest = 0x1c4e70, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kParticleKillFx = 0x1e70b0, kTested = 0x1b4c24, kTestedOld = 0x1b4c44, kHitFiltered = 0x1b4c70, kTargetHitInfo = 0x1b4cbc, kTargetOffset = 0x1b4ce8, kTargetDispatched = 0x1b4d24, kTargetIsVehicle = 0x1b4d34, kTargetOnFire = 0x1b4d6c, kTargetMessage = 0x1b4dac, kTargetGoodSound = 0x1b4dd8, kTargetJump = 0x1b4df4, kHitInfo = 0x1b4e4c, kOffset = 0x1b4e78, kDispatched = 0x1b4eb4, kIsVehicle = 0x1b4ec4, kOnFire = 0x1b4efc, kMessage = 0x1b4f38, kGoodSound = 0x1b4f64, kJump = 0x1b4f8c, kFxKilled = 0x1b4fd4, kMovedOntoPoint = 0x1b501c, kWallNormal = 0x1b50a4, kDetonated = 0x1b50c4, kReleased = 0x1b4bd4, kTargetHeight = 0x1b4bd8, kTest = 0x1b4c00, kTestOld = 0x1b4c2c, kRaiseBack = 0x1b4c48, kFilter = 0x1b4c68, kTargetCarLive = 0x1b4d70, kTargetJumpArgs = 0x1b4ddc, kTargetJumpCar = 0x1b4de0, kTargetSpecialId = 0x1b4e04, kHitNoTarget = 0x1b4e40, kCarLive = 0x1b4f00, kJumpTest = 0x1b4f68, kDetonateSet = 0x1b4f90, kGroundHit = 0x1b4f9c, kMoveOntoPoint = 0x1b5014, kGroundNoTarget = 0x1b5038, kWallTest = 0x1b5084, kNotWall = 0x1b50ac, kDetonate = 0x1b50b8, kNoHit = 0x1b50cc, kRestoreRa = 0x1b50d0, kRestore = 0x1b50d4
    };
    const RegVar isDropped{call, v0}; // v0, role 2,30,53,60
    const RegVar canAge{call, v0}; // v0, role 4
    const RegVar youngCan{call, v0}; // v0, role 5
    const RegVar canState{call, v0}; // v0, role 9
    const RegVar didHit{call, v0}; // v0, role 12
    const RegVar hitObject{call, v0}; // v0, role 13
    const RegVar surfaceId{call, v0}; // v0, role 16
    const RegVar takeHitAt{call, v0}; // v0, role 18,41
    const RegVar isVehicleHit{call, v0}; // v0, role 23,46
    const RegVar targetFrozen{call, v0}; // v0, role 28,51
    const RegVar playerSoundsOff{call, v0}; // v0, role 34,57
    const RegVar droppedFlag{call, v1}; // v1, role 8
    const RegVar carIndex{call, v1}; // v1, role 14,28
    const RegVar vehicleOffset{call, v1}; // v1, role 15,29
    const RegVar hitCar{call, v1}; // v1, role 17,31
    const RegVar gameBase{call, v1}; // v1, role 21,35
    const RegVar canModel{call, a0}; // a0, role 3
    const RegVar carOffset{call, a0}; // a0, role 23,38
    const RegVar jumpCarIndex{call, a0}; // a0, role 37
    const RegVar droppedNow{call, a0}; // a0, role 43
    const RegVar testPoint{call, s0}; // s0, role 1,2
    const RegVar targetVehicle{call, s0}; // s0, role 3
    const RegVar weaponPosition{call, s2}; // s2, role 1
    const RegVar thisWeapon{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absOffsetX = f[0]; // f0, role 13,26
    uint32_t &absOffsetY = f[1]; // f1, role 12,23
    uint32_t &range = f[12]; // f12
    switch (call.from)
    {
    case 0:
        break;
    case kReleased:
        goto released;
    case kTargetHeight:
        goto targetHeight;
    case kTest:
        goto test;
    case kTested:
        goto tested;
    case kTestOld:
        goto testOld;
    case kTestedOld:
        goto testedOld;
    case kRaiseBack:
        goto raiseBack;
    case kFilter:
        goto filter;
    case kHitFiltered:
        goto hitFiltered;
    case kTargetHitInfo:
        goto targetHitInfo;
    case kTargetOffset:
        goto targetOffset;
    case kTargetDispatched:
        goto targetDispatched;
    case kTargetIsVehicle:
        goto targetIsVehicle;
    case kTargetOnFire:
        goto targetOnFire;
    case kTargetCarLive:
        goto targetCarLive;
    case kTargetMessage:
        goto targetMessage;
    case kTargetGoodSound:
        goto targetGoodSound;
    case kTargetJumpArgs:
        goto targetJumpArgs;
    case kTargetJumpCar:
        goto targetJumpCar;
    case kTargetJump:
        goto targetJump;
    case kTargetSpecialId:
        goto targetSpecialId;
    case kHitNoTarget:
        goto hitNoTarget;
    case kHitInfo:
        goto hitInfo;
    case kOffset:
        goto offset;
    case kDispatched:
        goto dispatched;
    case kIsVehicle:
        goto isVehicle;
    case kOnFire:
        goto onFire;
    case kCarLive:
        goto carLive;
    case kMessage:
        goto message;
    case kGoodSound:
        goto goodSound;
    case kJumpTest:
        goto jumpTest;
    case kJump:
        goto jump;
    case kDetonateSet:
        goto detonateSet;
    case kGroundHit:
        goto groundHit;
    case kFxKilled:
        goto fxKilled;
    case kMoveOntoPoint:
        goto moveOntoPoint;
    case kMovedOntoPoint:
        goto movedOntoPoint;
    case kGroundNoTarget:
        goto groundNoTarget;
    case kWallTest:
        goto wallTest;
    case kWallNormal:
        goto wallNormal;
    case kNotWall:
        goto notWall;
    case kDetonate:
        goto detonate;
    case kDetonated:
        goto detonated;
    case kNoHit:
        goto noHit;
    case kRestoreRa:
        goto restoreRa;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xc0, {{s3, 0x90}, {s1, 0x70}, {ra, 0xb0}, {s4, 0xa0}, {s2, 0x80}, {s0, 0x60}});
    {
        const uint32_t game = sdata->game;
        weapon = call.reg64(a0);
        kindState = as<Weapon>(static_cast<uint32_t>(weapon))->kindState;
        const uint32_t weaponsAt = game + 0x190c20u;
        call.leave(v0, game);
        call.leave64(v1, 0x190c20ull);
        call.leave(a0, kindState);
        thisWeapon.setFull(weapon);
        call.leave(s3, weaponsAt);
    }
    if (wide(kindState) == 0)
    {
        {
            const uint32_t model = as<Weapon>(static_cast<uint32_t>(weapon))->model;
            {
                 // type: model HierCsPool
                const uint32_t positionZ = as<HierCsPool>(model)->positionZ;
                const uint32_t loweredZ = bozo::fsub(ctx, positionZ, 0x40000000u);
                as<HierCsPool>(model)->positionZ = loweredZ;
                f[0] = loweredZ;
                f[1] = 0x40000000u;
            }
            call.leave(at, 0x40000000);
            call.leave(a0, model);
        }
    }
    else
    {
    released:
        canModel = as<Weapon>(thisWeapon)->model;
    }
targetHeight:
    isDropped = as<Weapon>(thisWeapon)->dropped;
    if (isDropped.full() == 0)
    {
        call.leave(v0, as<Weapon>(thisWeapon)->age);
    }
    else
    {
        {
            const uint32_t canZ = std::bit_cast<uint32_t>(as<FVector>(canModel + 0x10)->z);
            const uint32_t canGroundZ = bozo::fadd(ctx, canZ, 0x41200000u);
            as<Weapon>(thisWeapon)->groundZ = canGroundZ;
            f[0] = canGroundZ;
            f[1] = 0x41200000u;
        }
        const uint32_t age = as<Weapon>(thisWeapon)->age;
        call.leave(at, 0x41200000);
        canAge = age;
    }
test:
    youngCan = static_cast<int64_t>(canAge.full()) < 120;
    weaponPosition = thisWeapon + 0x80;
    if (youngCan.full() != 0)
    {
        testPoint = call.sp() + offsetof(WeaponGasCanHDFrame, pointX);
        if (call.callGuest(8, kHdPntSphereTest, kTested, {argIn(a3, as<Weapon>(thisWeapon)->ownerId), argIn(a0, canModel + 0x10), argIn64(a1, weaponPosition.full()), argIn64(a2, testPoint.full())})) return;
    tested:
        call.leave(v0, as<Weapon>(thisWeapon)->kindState);
    }
    else
    {
    testOld:
        testPoint = call.sp() + offsetof(WeaponGasCanHDFrame, pointX);
        if (call.callGuest(8, kHdPntSphereTest, kTestedOld, {argIn(a0, call.reg(a0) + 0x10), argIn64(a1, weaponPosition.full()), argIn64(a2, testPoint.full()), argIn(a3, 0)})) return;
    testedOld:
        canState = as<Weapon>(thisWeapon)->kindState;
    }
raiseBack:
    call.move(a0, s1);
    if (canState.full() == 0)
    {
        const uint32_t model2 = as<Weapon>(thisWeapon)->model;
        {
             // type: model2 HierCsPool
            const uint32_t positionZ2 = as<HierCsPool>(model2)->positionZ;
            const uint32_t raisedZ = bozo::fadd(ctx, positionZ2, 0x40000000u);
            as<HierCsPool>(model2)->positionZ = raisedZ;
            f[0] = raisedZ;
            f[1] = 0x40000000u;
        }
        call.leave(at, 0x40000000);
        call.leave(v0, model2);
    }
filter:
    if (call.callGuest(8, kCheckIgnoreHit, kHitFiltered, {argIn64(a1, testPoint.full())})) return;
hitFiltered:
    didHit.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<WeaponGasCanHDFrame>(call.sp())->hit)));
    {
        const bool c = didHit.full() == 0;
        hitObject = as<WeaponGasCanHDFrame>(call.sp())->hitHandle;
        if (c)
            goto noHit;
    }
    call.leave(a0, thisWeapon + 0x1b0);
    if (hitObject.full() == 0)
        goto groundHit;
    {
        const uint32_t model3 = as<Weapon>(thisWeapon)->model;
        const uint32_t model3Plus16 = model3 + 0x10;
        call.leave(v1, model3);
        call.leave(a1, model3Plus16);
    }
    tmb::decomp::lifted::ld128(call, call.reg(a1), &ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(a0), &ctx->r[v0]);
    droppedFlag = as<Weapon>(thisWeapon)->dropped;
    surfaceId = as<WeaponGasCanHDFrame>(call.sp())->hitSurface;
    if (droppedFlag.full() == 0)
        goto hitNoTarget;
    {
        const uint32_t idFrom6000 = surfaceId - 0x1770;
        idIn6000s = wide(idFrom6000) < 0x3e8ull;
        f[0] = as<WeaponGasCanHDFrame>(call.sp())->pointX;
        call.leave(v0, idIn6000s);
    }
    if (wide(idIn6000s) != 0)
        goto targetSpecialId;
    call.leave(a0, sdata->game);
    call.leave(s4, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kTargetHitInfo)) return;
targetHitInfo:
    {
        const uint64_t takeHitDat = takeHitAt.full();
        const uint32_t model4 = as<Weapon>(thisWeapon)->model;
        const uint32_t kind = as<Weapon>(thisWeapon)->kind;
        const uint64_t rhs = weaponPosition.full();
        const uint32_t point = model4 + 0x10;
        // type: takeHitDat TakeHitDat
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat))->special = call.reg(s4);
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat))->weaponKind = kind;
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat))->point = point;
        const uint64_t targetOffsetAt = call.reg64(sp);
        call.leave(v0, kind);
        call.leave(v1, point);
        if (call.callGuest(8, kMathfSubVector, kTargetOffset, {argIn64(a0, targetOffsetAt), argIn(a1, point), argIn64(a2, rhs)})) return;
    }
targetOffset:
    {
        f[0] = as<WeaponGasCanHDFrame>(call.sp())->offsetX;
        const uint64_t position = call.reg64(sp);
        f[1] = as<WeaponGasCanHDFrame>(call.sp())->offsetY;
        absOffsetX = f[0] & 0x7FFFFFFFu;
        f[2] = 0x3dcccccdu; // 0.1f
        absOffsetY = f[1] & 0x7FFFFFFFu;
        const uint32_t owner = as<Weapon>(thisWeapon)->owner;
        const uint32_t interactives = sdata->interactives;
        f[0] = bozo::fadd(ctx, absOffsetX, 0x3dcccccdu);
        // type: owner Vehicle
        const uint32_t ownerId = as<Vehicle>(owner)->ownerId;
        const uint32_t hitHandle = as<WeaponGasCanHDFrame>(call.sp())->hitHandle;
        f[0] = bozo::fadd(ctx, f[0], absOffsetY);
        as<WeaponGasCanHDFrame>(call.sp())->offsetZ = f[0];
        call.leave(v0, owner);
        if (call.callGuest(8, kDispatchHit, kTargetDispatched, {argIn(a0, interactives), argIn64(a1, position), argIn(a2, 0xa), argIn(a3, ownerId), argIn(t0, hitHandle)})) return;
    }
targetDispatched:
    if (call.callGuest(8, kIsInteractiveAVehicle, kTargetIsVehicle, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(WeaponGasCanHDFrame, vehicleIndex)), argIn(a1, as<WeaponGasCanHDFrame>(call.sp())->hitHandle)})) return;
targetIsVehicle:
    carIndex = as<WeaponGasCanHDFrame>(call.sp())->vehicleIndex;
    if (isVehicleHit.full() == 0)
        goto targetJump;
    {
        game2 = sdata->game;
        trapFlagsMask = 0xffffull << 32;
        call.leave(v0, 0x2d00);
        call.leave(a0, game2);
        call.leave64(a1, trapFlagsMask);
    }
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, 0x2d00u));
    {
        vehicle3 = game2 + vehicleOffset;
        const uint64_t trapFlagsDword = as<Vehicle>(vehicle3)->trapFlagsDword;
        trapFlagsMasked = trapFlagsDword & trapFlagsMask;
        call.leave64(v0, trapFlagsMasked);
        targetVehicle = vehicle3;
    }
    if (trapFlagsMasked != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle3)->frozen)));
    }
    else
    {
        if (call.callGuest(8, kSetCarOnFire, kTargetOnFire, {argIn64(a0, targetVehicle.full())})) return;
    targetOnFire:
        targetFrozen.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(targetVehicle)->frozen)));
    }
targetCarLive:
    call.leave(a0, as<WeaponGasCanHDFrame>(call.sp())->vehicleIndex);
    if (targetFrozen.full() == 0)
    {
        {
            const uint32_t vehicle = as<Weapon>(thisWeapon)->owner;
            // type: vehicle Vehicle
            state = as<Vehicle>(vehicle)->state;
            call.leave(v0, state);
            hitCar = vehicle;
        }
        if (wide(state) != call.reg64(s4))
            goto targetJumpArgs;
        isDropped = as<Weapon>(thisWeapon)->dropped;
        {
            const bool c = isDropped.full() != 0;
            call.leave(v0, 0x2d00);
            if (c)
                goto targetJumpCar;
        }
        if (call.callGuest(8, kAddMessage, kTargetMessage, {argIn(a3, as<Vehicle>(hitCar)->viewIndex), argIn(a1, 0x32), argIn(a0, sdata->game), argIn(a2, 1), argIn(t0, 0)})) return;
    targetMessage:
        {
            const uint32_t owner2 = as<Weapon>(thisWeapon)->owner;
            game3 = sdata->game;
            playerIndex = as<Vehicle>(owner2)->playerIndex;
            playerSoundsOffset = 0x1abe50ull;
            call.leave(v0, playerIndex);
            call.leave64(v1, playerSoundsOffset);
            call.leave(a0, game3);
            call.leave(a1, owner2);
            call.leave(a2, 0xa00);
        }
        playerSoundsOff.setFull(bozo::mult(ctx->hi, ctx->lo, playerIndex, 0xa00u));
        {
            const uint32_t soundsOffset = playerSoundsOff + static_cast<uint32_t>(playerSoundsOffset);
            const uint32_t playerSoundsAt = game3 + soundsOffset;
            const uint32_t goodSoundAt = playerSoundsAt + 0x7e4;
            call.leave(v0, soundsOffset);
            if (call.callGuest(8, kPlayUniversalYouDidGoodSound, kTargetGoodSound, {argIn(a0, goodSoundAt)})) return;
        }
    targetGoodSound:
        call.leave(a0, as<WeaponGasCanHDFrame>(call.sp())->vehicleIndex);
    }
targetJumpArgs:
    call.leave(v0, 0x2d00);
targetJumpCar:
    gameBase = sdata->game;
    call.leave(a1, 4);
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0)));
    call.leave(a0, gameBase + carOffset);
    if (call.callGuest(8, kVehicleInitJump, kTargetJump)) return;
targetJump:
    call.leave(v0, 1);
    range = sdata->GAS_CAN_RANGE;
    as<Weapon>(thisWeapon)->kindState = 1u;
    goto detonate;
targetSpecialId:
    call.leave(v0, 1);
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    as<Weapon>(thisWeapon)->kindState = 1u;
    if (bozo::fcond(ctx))
        goto restoreRa;
    f[0] = as<WeaponGasCanHDFrame>(call.sp())->pointY;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave64(ra, as<WeaponGasCanHDFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto restore;
    call.move(a0, a1);
    call.move(a1, s0);
    goto moveOntoPoint;
hitNoTarget:
    call.leave(a0, sdata->game);
    call.leave(s4, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    {
        const uint64_t takeHitDat2 = takeHitAt.full();
        const uint32_t model5 = as<Weapon>(thisWeapon)->model;
        const uint32_t kind2 = as<Weapon>(thisWeapon)->kind;
        const uint64_t rhs2 = weaponPosition.full();
        const uint32_t point2 = model5 + 0x10;
        // type: takeHitDat2 TakeHitDat
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->special = call.reg(s4);
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->weaponKind = kind2;
        as<TakeHitDat>(static_cast<uint32_t>(takeHitDat2))->point = point2;
        const uint64_t offsetAt = call.reg64(sp);
        call.leave(v0, kind2);
        call.leave(v1, point2);
        if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, offsetAt), argIn(a1, point2), argIn64(a2, rhs2)})) return;
    }
offset:
    {
        f[0] = as<WeaponGasCanHDFrame>(call.sp())->offsetX;
        const uint64_t position2 = call.reg64(sp);
        f[1] = as<WeaponGasCanHDFrame>(call.sp())->offsetY;
        absOffsetX = f[0] & 0x7FFFFFFFu;
        f[2] = 0x3dcccccdu; // 0.1f
        absOffsetY = f[1] & 0x7FFFFFFFu;
        const uint32_t owner3 = as<Weapon>(thisWeapon)->owner;
        const uint32_t interactives2 = sdata->interactives;
        f[0] = bozo::fadd(ctx, absOffsetX, 0x3dcccccdu);
        // type: owner3 Vehicle
        const uint32_t ownerId2 = as<Vehicle>(owner3)->ownerId;
        const uint32_t hitHandle2 = as<WeaponGasCanHDFrame>(call.sp())->hitHandle;
        f[0] = bozo::fadd(ctx, f[0], absOffsetY);
        as<WeaponGasCanHDFrame>(call.sp())->offsetZ = f[0];
        call.leave(v0, owner3);
        if (call.callGuest(8, kDispatchHit, kDispatched, {argIn(a0, interactives2), argIn64(a1, position2), argIn(a2, 0xa), argIn(a3, ownerId2), argIn(t0, hitHandle2)})) return;
    }
dispatched:
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(WeaponGasCanHDFrame, vehicleIndex)), argIn(a1, as<WeaponGasCanHDFrame>(call.sp())->hitHandle)})) return;
isVehicle:
    carIndex = as<WeaponGasCanHDFrame>(call.sp())->vehicleIndex;
    if (isVehicleHit.full() == 0)
        goto jump;
    {
        game4 = sdata->game;
        trapFlagsMask2 = 0xffffull << 32;
        call.leave(v0, 0x2d00);
        call.leave(a0, game4);
        call.leave64(a1, trapFlagsMask2);
    }
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, 0x2d00u));
    {
        vehicle4 = game4 + vehicleOffset;
        const uint64_t trapFlagsDword2 = as<Vehicle>(vehicle4)->trapFlagsDword;
        trapFlagsMasked2 = trapFlagsDword2 & trapFlagsMask2;
        call.leave64(v0, trapFlagsMasked2);
        call.leave(s0, vehicle4);
    }
    if (trapFlagsMasked2 != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle4)->frozen)));
    }
    else
    {
        if (call.callGuest(8, kSetCarOnFire, kOnFire, {argIn64(a0, call.reg64(s0))})) return;
    onFire:
        targetFrozen.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->frozen)));
    }
carLive:
    if (targetFrozen.full() != 0)
    {
        call.leave(v0, as<Weapon>(thisWeapon)->dropped);
    }
    else
    {
        {
            const uint32_t vehicle2 = as<Weapon>(thisWeapon)->owner;
            // type: vehicle2 Vehicle
            state2 = as<Vehicle>(vehicle2)->state;
            hitCar = vehicle2;
        }
        {
            const bool c = wide(state2) != call.reg64(s4);
            isDropped = as<Weapon>(thisWeapon)->dropped;
            if (c)
                goto jumpTest;
        }
        {
            const bool c = isDropped.full() != 0;
            call.leave(v0, 1);
            if (c)
                goto detonateSet;
        }
        if (call.callGuest(8, kAddMessage, kMessage, {argIn(a3, as<Vehicle>(hitCar)->viewIndex), argIn(a1, 0x32), argIn(a0, sdata->game), argIn(a2, 1), argIn(t0, 0)})) return;
    message:
        {
            const uint32_t owner4 = as<Weapon>(thisWeapon)->owner;
            game5 = sdata->game;
            playerIndex2 = as<Vehicle>(owner4)->playerIndex;
            playerSoundsOffset2 = 0x1abe50ull;
            call.leave(v0, playerIndex2);
            call.leave64(v1, playerSoundsOffset2);
            call.leave(a0, game5);
            call.leave(a1, owner4);
            call.leave(a2, 0xa00);
        }
        playerSoundsOff.setFull(bozo::mult(ctx->hi, ctx->lo, playerIndex2, 0xa00u));
        {
            const uint32_t soundsOffset2 = playerSoundsOff + static_cast<uint32_t>(playerSoundsOffset2);
            const uint32_t playerSoundsAt2 = game5 + soundsOffset2;
            const uint32_t goodSoundAt2 = playerSoundsAt2 + 0x7e4;
            call.leave(v0, soundsOffset2);
            if (call.callGuest(8, kPlayUniversalYouDidGoodSound, kGoodSound, {argIn(a0, goodSoundAt2)})) return;
        }
    goodSound:
        isDropped = as<Weapon>(thisWeapon)->dropped;
    }
jumpTest:
    {
        const bool c = isDropped.full() != 0;
        call.leave(v0, 1);
        if (c)
            goto detonateSet;
    }
    jumpCarIndex = as<WeaponGasCanHDFrame>(call.sp())->vehicleIndex;
    call.leave(v0, 0x2d00);
    gameBase = sdata->game;
    call.leave(a1, 4);
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, jumpCarIndex, 0x2d00u));
    call.leave(a0, gameBase + carOffset);
    if (call.callGuest(8, kVehicleInitJump, kJump)) return;
jump:
    call.leave(v0, 1);
detonateSet:
    range = sdata->GAS_CAN_RANGE;
    as<Weapon>(thisWeapon)->kindState = call.reg(v0);
    goto detonate;
groundHit:
    call.leave(v1, thisWeapon + 0x1b0);
    tmb::decomp::lifted::ld128(call, call.reg(s0), &ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &ctx->r[v0]);
    droppedNow = as<Weapon>(thisWeapon)->dropped;
    f[1] = as<WeaponGasCanHDFrame>(call.sp())->normalZ;
    if (droppedNow.full() == 0)
        goto groundNoTarget;
    f[0] = 0x3dcccccdu; // 0.1f
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3dcccccdu, f[1]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto restoreRa;
    call.leave(a0, as<Weapon>(thisWeapon)->trailFx);
    as<Weapon>(thisWeapon)->kindState = call.reg(v0);
    if (call.callGuest(8, kParticleKillFx, kFxKilled)) return;
fxKilled:
    f[0] = as<WeaponGasCanHDFrame>(call.sp())->pointX;
    call.leave(v0, 0xffffffff);
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    as<Weapon>(thisWeapon)->trailFx = 0xffffffffu;
    if (bozo::fcond(ctx))
        goto restoreRa;
    f[0] = as<WeaponGasCanHDFrame>(call.sp())->pointY;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave64(ra, as<WeaponGasCanHDFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto restore;
    {
        const uint32_t model6 = as<Weapon>(thisWeapon)->model;
        const uint64_t hitPoint = call.reg64(s0);
        const uint32_t model6Plus16 = model6 + 0x10;
        call.leave(a0, model6Plus16);
        call.leave64(a1, hitPoint);
    }
moveOntoPoint:
     if (call.callGuest(8, kMathfCopyVector, kMovedOntoPoint)) return;
movedOntoPoint:
    {
        f[0] = as<WeaponGasCanHDFrame>(call.sp())->pointZ;
        f[1] = 0x40000000u;
        const uint32_t hierCsPool = as<Weapon>(thisWeapon)->model;
        f[0] = bozo::fadd(ctx, f[0], 0x40000000u);
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->positionZ = f[0];
        call.leave(at, 0x40000000);
        call.leave(v0, hierCsPool);
    }
    goto restoreRa;
groundNoTarget:
    f[0] = as<WeaponGasCanHDFrame>(call.sp())->pointX;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    if (bozo::fcond(ctx))
    {
        f[1] = as<WeaponGasCanHDFrame>(call.sp())->normalZ;
    }
    else
    {
        f[0] = as<WeaponGasCanHDFrame>(call.sp())->pointY;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        f[1] = as<WeaponGasCanHDFrame>(call.sp())->normalZ;
        if (!bozo::fcond(ctx))
        {
            f[0] = as<WeaponGasCanHDFrame>(call.sp())->pointZ;
            const uint32_t hierCsPool2 = as<Weapon>(thisWeapon)->model;
            f[0] = bozo::fadd(ctx, f[0], 0x40000000u);
            // type: hierCsPool2 HierCsPool
            as<HierCsPool>(hierCsPool2)->positionZ = f[0];
            f[1] = as<WeaponGasCanHDFrame>(call.sp())->normalZ;
            call.leave(at, 0x40000000);
            call.leave(v0, hierCsPool2);
        }
    }
wallTest:
    f[0] = 0x3f34fdf4u; // 0.707f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x3f34fdf4u));
    call.leave(a0, thisWeapon + 0x1a0);
    if (bozo::fcond(ctx))
    {
        as<Weapon>(thisWeapon)->kindState = 0;
        if (call.callGuest(8, kMathfCopyVector, kWallNormal, {argIn(a1, call.sp() + offsetof(WeaponGasCanHDFrame, hitNormal))})) return;
    wallNormal:
        range = sdata->GAS_CAN_RANGE;
    }
    else
    {
    notWall:
        call.leave(v0, 1);
        as<Weapon>(thisWeapon)->kindState = 1u;
        range = sdata->GAS_CAN_RANGE;
    }
detonate:
    if (call.callGuest(8, kDetonateWeapon, kDetonated, {argIn64(a0, call.reg64(s3)), argIn64(a1, thisWeapon.full())})) return;
detonated:
    call.leave64(ra, as<WeaponGasCanHDFrame>(call.sp())->savedRa);
    goto restore;
noHit:
    as<Weapon>(thisWeapon)->kindState = 0;
restoreRa:
    call.leave64(ra, as<WeaponGasCanHDFrame>(call.sp())->savedRa);
restore:
    call.leave64(s4, as<WeaponGasCanHDFrame>(call.sp())->savedS4);
    call.leave64(s3, as<WeaponGasCanHDFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponGasCanHDFrame>(call.sp())->savedS2);
    thisWeapon.setFull(as<WeaponGasCanHDFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponGasCanHDFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1b4b80, 0x1b4bd4u, 0x1b4bd8u, 0x1b4c00u, 0x1b4c24u, 0x1b4c2cu, 0x1b4c44u, 0x1b4c48u, 0x1b4c68u, 0x1b4c70u, 0x1b4cbcu, 0x1b4ce8u, 0x1b4d24u, 0x1b4d34u, 0x1b4d6cu, 0x1b4d70u, 0x1b4dacu, 0x1b4dd8u, 0x1b4ddcu, 0x1b4de0u, 0x1b4df4u, 0x1b4e04u, 0x1b4e40u, 0x1b4e4cu, 0x1b4e78u, 0x1b4eb4u, 0x1b4ec4u, 0x1b4efcu, 0x1b4f00u, 0x1b4f38u, 0x1b4f64u, 0x1b4f68u, 0x1b4f8cu, 0x1b4f90u, 0x1b4f9cu, 0x1b4fd4u, 0x1b5014u, 0x1b501cu, 0x1b5038u, 0x1b5084u, 0x1b50a4u, 0x1b50acu, 0x1b50b8u, 0x1b50c4u, 0x1b50ccu, 0x1b50d0u, 0x1b50d4u);
TMB_WAITS(0x1b4b80);

// void Weapon::RicoHD(void): the ricochet bomb's hit test. The probe (0, 5, 0) turned by the matrix +0xd0 (0x1da298)
// from the model's (+0x130) position +0x10 is tested: hdPntSphereTest(probe, the centre +0x80, the result sp+0x20,
// radius +0x44, or 0 once 30 frames old (+4)), CheckIgnoreHit. A hit on the ground (no interactive, result +0x2c) or
// on one of the walls (interactive ids 0x1784, 0x1785, 0x17b5..0x17b8, 0x1799..0x179b, 0x17e6) bounces: the model
// takes the hit point; with the normal's z (result +0x18) at most 0.707 (z then cleared) ComputeReflection(game +
// 0x190c20, weapon, the normal, sp) gives the new direction, mathfRotationFromVector into +0xc0 (pitch and roll +0xc4
// cleared), the matrix rebuilt (mathfRotMatrixPH) and the model heading +0x68 = +0xc8; the speed +0x90 turned by it
// moves the model; the age is raised to 30. The first bounce (+0x20 0): +0x20 = 1, +0x24 = 0, the trail fx +0x134 /
// +0x138 killed (particleKillFx) and made again (particleCreateFx(model position, model matrix +0x20, 0x33, ...):
// +0x138 with the colour copied from 0x4f1aa0 and a 0x40-byte setup cleared by 0x21d0b8 (sp+0x70: +0, +0x24, +0x3c
// 1.0, +0x18 -1.0)); then UpdateRichochetBounce(+0x13c, model position). Any other interactive: InitTakeHitInfo (+0
// the model position, +8 1, +0x10 the kind +0x14), the offset (mathfSubVector into sp+0x10); after a bounce (+0x20 1)
// the damage +8 = RICOCHET_BOMB_BANKSHOT_DAMAGE and a player owner (+0x110, +0x580 == 1) not hitting itself (+0x20b0)
// that hit a vehicle gets addMessage(game, 0x35, 1, owner +0x20c0, 0); a player's car hit (IsInteractiveAVehicle,
// index sp+0xb0, 0x2d00 apart) takes the model onto it; DispatchHit(interactives, offset, +8, owner's +0x20b0 or 0,
// the interactive), CreateWeaponFx(game + 0x190c20, weapon, 1.0), KillWeapon. In every case a second probe is tested
// the same way; a hit on the ground, on an interactive flagged by result +0x34, or on the walls above (not
// 0x1799..0x179b) turns the weapon along the centre to model vector (mathfSubVector, mathfRotationFromVector,
// mathfRotMatrixPH, heading +0x68) and puts the model at the centre plus the turned speed. s1 the weapon, s2/s7 the
// probe sp+0x10, s3 the result, s4 the centre, s5 the matrix +0xd0, s6 game + 0x190c20, s0 +0xc0 / the setup / the
// vehicle index, f20 1.0, f21 0.
TMB_ROUTINE(0x1b50f0, "RicoHD__6Weapon", calls, none)
{
    uint32_t pointX2;
    uint32_t c0_707;
    uint32_t pointY;
    uint32_t pointZ;
    uint32_t normalZ;
    uint32_t heading;
    uint64_t testPass;
    uint32_t heading2;
    uint64_t hit;
    uint32_t hitSurface;
    uint32_t model11;
    uint32_t kindState;
    uint32_t kindState2;
    uint32_t state2;
    uint32_t ownerId2;
    uint32_t vehicleIndex2;
    uint32_t game3;
    uint64_t hit2;
    uint32_t hitSurface2;
    uint32_t owner;
    uint32_t state;
    uint32_t ageBelow30;
    uint32_t ageBelow30Again;
    uint32_t ageBelow30Third;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kUpdateRichochetBounce = 0x170b70, kCheckIgnoreHit = 0x1b6fe0, kComputeReflection = 0x1b7200, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kHdPntSphereTest = 0x1c4e70, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotMatrixPH = 0x1db180, kMathfRotationFromVector = 0x1dbd98, kMathfSetFVector = 0x1dc008, kParticleCreateFx = 0x1e67d0, kParticleKillFx = 0x1e70b0, kMemset = 0x21d0b8, kProbeSet = 0x1b5158, kProbeTurned = 0x1b5168, kProbePlaced = 0x1b517c, kTested = 0x1b51a4, kTestedOld = 0x1b51c4, kHitFiltered = 0x1b51d0, kReflected = 0x1b5284, kBounceRotation = 0x1b5290, kBounceMatrix = 0x1b52a4, kBounceSpeedTurned = 0x1b52c0, kBounceMoved = 0x1b52d4, kSetupCleared = 0x1b5328, kTrailKilled = 0x1b5358, kGlowKilled = 0x1b5360, kTrailCreated = 0x1b5388, kGlowCreated = 0x1b53b4, kBounceSound = 0x1b53c8, kHitInfo = 0x1b53d8, kHitOffset = 0x1b5400, kBankshotIsVehicle = 0x1b5440, kBankshotMessage = 0x1b5460, kIsVehicle = 0x1b5484, kOntoCar = 0x1b54c0, kDispatched = 0x1b54e4, kFxCreated = 0x1b54f8, kSecondProbe = 0x1b5500, kProbe2Set = 0x1b5518, kProbe2Turned = 0x1b5528, kProbe2Placed = 0x1b553c, kTested2 = 0x1b555c, kTested2Old = 0x1b5574, kHit2Filtered = 0x1b5580, kSteerVector = 0x1b55f4, kSteerRotation = 0x1b5600, kSteerMatrix = 0x1b5614, kSteerSpeedTurned = 0x1b5630, kSteered = 0x1b5644, kTestOld = 0x1b51ac, kFilter = 0x1b51c8, kBounce = 0x1b5238, kAgeRaised = 0x1b52e8, kBounceSoundArgs = 0x1b53bc, kHitInteractive = 0x1b53d0, kNoOwner = 0x1b5468, kNotBankshot = 0x1b546c, kNotVehicle = 0x1b5474, kVehicleTest = 0x1b5478, kOwnerId = 0x1b54c4, kDispatch = 0x1b54d0, kTest2Old = 0x1b5564, kFilter2 = 0x1b5578, kSteer = 0x1b55dc, kSteerFrom = 0x1b55e0, kRestore = 0x1b5648
    };
    const RegVar hitObject{call, v0}; // v0, role 9,60
    const RegVar trailFxNew{call, v0}; // v0, role 33
    const RegVar glowFx{call, v0}; // v0, role 34
    const RegVar takeHitAt{call, v0}; // v0, role 36
    const RegVar bankIsVehicle{call, v0}; // v0, role 41
    const RegVar isVehicleHit{call, v0}; // v0, role 44
    const RegVar ownerCar{call, v0}; // v0, role 49
    const RegVar surfaceId{call, v1}; // v1, role 8,40
    const RegVar firingCar{call, v1}; // v1, role 24
    const RegVar carOffset{call, v1}; // v1, role 29
    const RegVar hitVehicle{call, a0}; // a0, role 31
    const RegVar ricoModel{call, a1}; // a1, role 21
    const RegVar hitHandleId{call, a1}; // a1, role 26
    const RegVar steerModel{call, a2}; // a2, role 36
    const RegVar steerAngles{call, s0}; // s0, role 1,6
    const RegVar vehicleIndexAt{call, s0}; // s0, role 4,5
    const RegVar selfWeapon{call, s1}; // s1, role 1
    const RegVar probeVec{call, s2}; // s2, role 1
    const RegVar testPoint{call, s3}; // s3, role 1,2
    const RegVar sphereCentre{call, s4}; // s4, role 1
    const RegVar weaponMatrix{call, s5}; // s5, role 1
    const RegVar probePoint{call, s7}; // s7, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &one = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kProbeSet:
        goto probeSet;
    case kProbeTurned:
        goto probeTurned;
    case kProbePlaced:
        goto probePlaced;
    case kTested:
        goto tested;
    case kTestOld:
        goto testOld;
    case kTestedOld:
        goto testedOld;
    case kFilter:
        goto filter;
    case kHitFiltered:
        goto hitFiltered;
    case kBounce:
        goto bounce;
    case kReflected:
        goto reflected;
    case kBounceRotation:
        goto bounceRotation;
    case kBounceMatrix:
        goto bounceMatrix;
    case kBounceSpeedTurned:
        goto bounceSpeedTurned;
    case kBounceMoved:
        goto bounceMoved;
    case kAgeRaised:
        goto ageRaised;
    case kSetupCleared:
        goto setupCleared;
    case kTrailKilled:
        goto trailKilled;
    case kGlowKilled:
        goto glowKilled;
    case kTrailCreated:
        goto trailCreated;
    case kGlowCreated:
        goto glowCreated;
    case kBounceSoundArgs:
        goto bounceSoundArgs;
    case kBounceSound:
        goto bounceSound;
    case kHitInteractive:
        goto hitInteractive;
    case kHitInfo:
        goto hitInfo;
    case kHitOffset:
        goto hitOffset;
    case kBankshotIsVehicle:
        goto bankshotIsVehicle;
    case kBankshotMessage:
        goto bankshotMessage;
    case kNoOwner:
        goto noOwner;
    case kNotBankshot:
        goto notBankshot;
    case kNotVehicle:
        goto notVehicle;
    case kVehicleTest:
        goto vehicleTest;
    case kIsVehicle:
        goto isVehicle;
    case kOntoCar:
        goto ontoCar;
    case kOwnerId:
        goto ownerId;
    case kDispatch:
        goto dispatch;
    case kDispatched:
        goto dispatched;
    case kFxCreated:
        goto fxCreated;
    case kSecondProbe:
        goto secondProbe;
    case kProbe2Set:
        goto probe2Set;
    case kProbe2Turned:
        goto probe2Turned;
    case kProbe2Placed:
        goto probe2Placed;
    case kTested2:
        goto tested2;
    case kTest2Old:
        goto test2Old;
    case kTested2Old:
        goto tested2Old;
    case kFilter2:
        goto filter2;
    case kHit2Filtered:
        goto hit2Filtered;
    case kSteer:
        goto steer;
    case kSteerFrom:
        goto steerFrom;
    case kSteerVector:
        goto steerVector;
    case kSteerRotation:
        goto steerRotation;
    case kSteerMatrix:
        goto steerMatrix;
    case kSteerSpeedTurned:
        goto steerSpeedTurned;
    case kSteered:
        goto steered;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x160, {{s2, 0xe0}, {s1, 0xd0}, {s6, 0x120}, {s7, 0x130}, {s5, 0x110}, {ra, 0x140}, {s4, 0x100}, {s3, 0xf0}, {s0, 0xc0}});
    {
        f[12] = 0;
        const uint32_t vector = call.sp() + offsetof(WeaponRicoHDFrame, probe);
        const uint32_t game = sdata->game;
        const uint64_t thisWeapon = call.reg64(a0);
        f[13] = 0x40a00000u;
        const uint32_t weaponsAt = game + 0x190c20u;
        f[14] = 0u;
        const uint32_t matrixAt = static_cast<uint32_t>(thisWeapon) + 0xd0;
        as<WeaponRicoHDFrame>(call.sp())->savedF21 = f[21];
        as<WeaponRicoHDFrame>(call.sp())->savedF20 = f[20];
        call.leave(at, 0x40a00000);
        call.leave64(v0, 0x190c20ull);
        call.leave(v1, game);
        call.leave(a0, vector);
        selfWeapon.setFull(thisWeapon);
        self = selfWeapon;
        probeVec = vector;
        weaponMatrix = matrixAt;
        call.leave(s6, weaponsAt);
        probePoint = vector;
    }
    if (call.callGuest(8, kMathfSetFVector, kProbeSet)) return;
probeSet:
    if (call.callGuest(8, kTransformVector, kProbeTurned, {argIn64(a0, weaponMatrix.full()), argIn64(a1, probeVec.full()), argIn64(a2, probeVec.full())})) return;
probeTurned:
    {
        const uint32_t model = as<Weapon>(self)->model;
        const uint64_t probeAt = probeVec.full();
        const uint64_t rhs2 = probeVec.full();
        const uint32_t modelPlus16 = model + 0x10;
        if (call.callGuest(8, kMathfAddVector, kProbePlaced, {argIn64(a0, probeAt), argIn(a1, modelPlus16), argIn64(a2, rhs2)})) return;
    }
probePlaced:
    {
        const uint32_t age = as<Weapon>(self)->age;
        ageBelow30 = static_cast<int64_t>(wide(age)) < 30;
        const uint32_t centreAt = self + 0x80;
        call.leave(v0, ageBelow30);
        sphereCentre = centreAt;
    }
    if (wide(ageBelow30) != 0)
    {
        testPoint = call.sp() + offsetof(WeaponRicoHDFrame, pointX);
        if (call.callGuest(8, kHdPntSphereTest, kTested, {argIn(a3, as<Weapon>(self)->ownerId), argIn64(a0, probeVec.full()), argIn64(a1, sphereCentre.full()), argIn64(a2, testPoint.full())})) return;
    tested:
        call.move(a0, s1);
    }
    else
    {
    testOld:
        testPoint = call.sp() + offsetof(WeaponRicoHDFrame, pointX);
        if (call.callGuest(8, kHdPntSphereTest, kTestedOld, {argIn64(a0, probeVec.full()), argIn64(a1, sphereCentre.full()), argIn64(a2, testPoint.full()), argIn(a3, 0)})) return;
    testedOld:
        call.move(a0, s1);
    }
filter:
    if (call.callGuest(8, kCheckIgnoreHit, kHitFiltered, {argIn64(a1, testPoint.full())})) return;
hitFiltered:
    hit = static_cast<uint64_t>(static_cast<int8_t>(as<WeaponRicoHDFrame>(call.sp())->hit));
    {
        const bool c = hit == 0;
        hitObject = as<WeaponRicoHDFrame>(call.sp())->hitHandle;
        if (c)
            goto secondProbe;
    }
    hitSurface = as<WeaponRicoHDFrame>(call.sp())->hitSurface;
    surfaceId = hitSurface;
    if (hitObject.full() != 0)
    {
        {
            const bool c = wide(hitSurface) == 0x1785ull;
            call.leave(v0, 0x1784);
            if (c)
                goto bounce;
        }
        {
            const bool c = surfaceId.full() == call.reg64(v0);
            call.leave(v0, 0x17b5);
            if (c)
                goto bounce;
        }
        {
            const bool c = surfaceId.full() == call.reg64(v0);
            call.leave(v0, 0x17b6);
            if (c)
                goto bounce;
        }
        {
            const bool c = surfaceId.full() == call.reg64(v0);
            call.leave(v0, 0x17b7);
            if (c)
                goto bounce;
        }
        {
            const bool c = surfaceId.full() == call.reg64(v0);
            call.leave(v0, 0x17b8);
            if (c)
                goto bounce;
        }
        {
            const bool c = surfaceId.full() == call.reg64(v0);
            call.leave(v0, 0x1799);
            if (c)
                goto bounce;
        }
        {
            const bool c = surfaceId.full() == call.reg64(v0);
            call.leave(v0, 0x179a);
            if (c)
                goto bounce;
        }
        {
            const bool c = surfaceId.full() == call.reg64(v0);
            call.leave(v0, 0x179b);
            if (c)
                goto bounce;
        }
        {
            const bool c = surfaceId.full() == call.reg64(v0);
            call.leave(v0, 0x17e6);
            if (c)
                goto bounce;
        }
        call.leave(a0, sdata->game);
        if (surfaceId.full() != call.reg64(v0))
            goto hitInteractive;
    }
bounce:
    pointX2 = as<WeaponRicoHDFrame>(call.sp())->pointX;
    model11 = as<Weapon>(self)->model;
    call.leave(v0, model11);
    c0_707 = 0x3f34fdf4u; // 0.707f
    f[2] = c0_707;
    as<HierCsPool>(model11 - 0x4)->positionY = pointX2;
    pointY = as<WeaponRicoHDFrame>(call.sp())->pointY;
    as<HierCsPool>(model11 - 0x4)->positionZ = pointY;
    pointZ = as<WeaponRicoHDFrame>(call.sp())->pointZ;
    f[1] = pointZ;
    // type: v0 HierCsPool
    as<HierCsPool>(model11)->positionZ = pointZ;
    normalZ = as<WeaponRicoHDFrame>(call.sp())->normalZ;
    f[0] = normalZ;
    bozo::fcompare(ctx, bozo::ps2f::le(normalZ, c0_707));
    call.move(a0, s6);
    if (!bozo::fcond(ctx))
        goto secondProbe;
    as<WeaponRicoHDFrame>(call.sp())->normalZ = 0;
    call.move(a1, s1);
    call.leave(a2, call.sp() + offsetof(WeaponRicoHDFrame, hitNormal));
    call.move(a3, sp);
    steerAngles = self + 0xc0;
    if (call.callGuest(8, kComputeReflection, kReflected)) return;
reflected:
    if (call.callGuest(8, kMathfRotationFromVector, kBounceRotation, {argIn64(a0, steerAngles.full()), argIn64(a1, call.reg64(sp))})) return;
bounceRotation:
    as<Weapon>(self)->pitch = 0;
    call.move(a1, s0);
    as<Weapon>(self)->roll = 0;
    if (call.callGuest(8, kMathfRotMatrixPH, kBounceMatrix, {argIn64(a0, weaponMatrix.full())})) return;
bounceMatrix:
    {
        const uint32_t model2 = as<Weapon>(self)->model;
        const uint64_t matrix = weaponMatrix.full();
        heading = as<Weapon>(self)->heading;
        f[0] = heading;
        const uint32_t vector3 = self + 0x90;
        const uint64_t out2 = probeVec.full();
        // type: model2 HierCsPool
        as<HierCsPool>(model2)->yaw = heading;
        call.leave(v0, model2);
        if (call.callGuest(8, kTransformVector, kBounceSpeedTurned, {argIn64(a0, matrix), argIn(a1, vector3), argIn64(a2, out2)})) return;
    }
bounceSpeedTurned:
    {
        const uint32_t model3 = as<Weapon>(self)->model;
        const uint64_t rhs3 = probeVec.full();
        const uint32_t model3Plus16 = model3 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kBounceMoved, {argIn(a0, model3Plus16), argIn(a1, model3Plus16), argIn64(a2, rhs3)})) return;
    }
bounceMoved:
    {
        const uint32_t age2 = as<Weapon>(self)->age;
        ageBelow30Again = static_cast<int64_t>(wide(age2)) < 30;
    }
    {
        const bool c = wide(ageBelow30Again) == 0;
        call.leave(v0, 0x1e);
        if (!c)
        {
            as<Weapon>(self)->age = 0x1eu;
        }
    }
ageRaised:
    kindState = as<Weapon>(self)->kindState;
    call.leave(v0, kindState);
    if (wide(kindState) != 0)
    {
        call.leave(a1, as<Weapon>(self)->model);
    }
    else
    {
        {
            const uint32_t destination = call.sp() + offsetof(WeaponRicoHDFrame, setup00);
            const uint64_t trailColourLo = fieldAt<&GameConst::trailColourLo>(0x4f0000u + 0x1aa0);
            const uint64_t trailColourHi = fieldAt<&GameConst::trailColourHi>(0x4f1aa0u + 0x8);
            as<WeaponRicoHDFrame>(call.sp())->trailColour = trailColourLo;
            as<WeaponRicoHDFrame>(call.sp())->trailColourHigh = trailColourHi;
            one = 0x3f800000u;
            call.leave(at, 0x3f800000);
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f1aa0u);
            call.leave(a0, destination);
            call.leave(a1, 0);
            call.leave(a2, 0x40);
            call.leave(s0, destination);
        }
        if (call.callGuest(8, kMemset, kSetupCleared)) return;
    setupCleared:
        {
            zero = 0;
            f[0] = 0xbf800000u;
            as<Weapon>(self)->kindState = 1u;
            as<Weapon>(self)->ricoClock = 0;
            const uint32_t trailFx = as<Weapon>(self)->trailFx;
            as<WeaponRicoHDFrame>(call.sp())->setup18 = 0xbf800000u;
            as<WeaponRicoHDFrame>(call.sp())->setup00 = one;
            as<WeaponRicoHDFrame>(call.sp())->setup24 = one;
            as<WeaponRicoHDFrame>(call.sp())->setup3c = one;
            call.leave(at, 0xbf800000u);
            call.leave(v0, 1);
            if (call.callGuest(8, kParticleKillFx, kTrailKilled, {argIn(a0, trailFx)})) return;
        }
    trailKilled:
        if (call.callGuest(8, kParticleKillFx, kGlowKilled, {argIn(a0, as<Weapon>(self)->trailFx2)})) return;
    glowKilled:
        {
            const uint32_t model4 = as<Weapon>(self)->model;
            f[12] = one;
            const uint32_t model4Plus32 = model4 + 0x20;
            const uint32_t model4Plus16 = model4 + 0x10;
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kTrailCreated, {argIn(a0, model4Plus16), argIn(a1, model4Plus32), argIn(a2, 0x33), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
        }
    trailCreated:
        {
            const uint32_t model5 = as<Weapon>(self)->model;
            f[12] = one;
            as<Weapon>(self)->trailFx = trailFxNew;
            const uint64_t orientation = call.reg64(s0);
            const uint32_t model5Plus32 = model5 + 0x20;
            f[13] = zero;
            const uint32_t model5Plus16 = model5 + 0x10;
            const uint32_t offset = call.sp() + offsetof(WeaponRicoHDFrame, trailColour);
            if (call.callGuest(8, kParticleCreateFx, kGlowCreated, {argIn(a0, model5Plus16), argIn(a1, model5Plus32), argIn(a2, 0x33), argIn(a3, offset), argIn64(t0, orientation), argIn(t1, 0)})) return;
        }
    glowCreated:
        as<Weapon>(self)->trailFx2 = glowFx;
        ricoModel = as<Weapon>(self)->model;
    }
bounceSoundArgs:
    if (call.callGuest(8, kUpdateRichochetBounce, kBounceSound, {argIn(a0, self + 0x13c), argIn(a1, ricoModel + 0x10)})) return;
bounceSound:
     goto secondProbe;
hitInteractive:
    call.leave(s0, 1);
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    {
        const uint32_t kind = as<Weapon>(self)->kind;
        const uint64_t hitOffsetAt = probeVec.full();
        const uint32_t model6 = as<Weapon>(self)->model;
        const uint64_t rhs5 = sphereCentre.full();
        fieldAt<&TheGame::hitInfoWeaponKind>(takeHitAt + 0x10) = kind;
        const uint32_t model6Plus16 = model6 + 0x10;
        fieldAt<&TheGame::hitInfoByWeapon>(takeHitAt + 0x8) = call.reg(s0);
        fieldAt<&TheGame::hitInfoFrom>(takeHitAt) = model6Plus16;
        call.leave(v1, model6Plus16);
        if (call.callGuest(8, kMathfSubVector, kHitOffset, {argIn64(a0, hitOffsetAt), argIn(a1, model6Plus16), argIn64(a2, rhs5)})) return;
    }
hitOffset:
    kindState2 = as<Weapon>(self)->kindState;
    call.leave(a0, kindState2);
    call.leave(a1, as<WeaponRicoHDFrame>(call.sp())->hitHandle);
    if (wide(kindState2) == call.reg64(s0))
    {
        {
            const uint32_t rICOCHET_BOMB_BANKSHOT_DAMAGE = sdata->RICOCHET_BOMB_BANKSHOT_DAMAGE;
            owner = as<Weapon>(self)->owner;
            as<Weapon>(self)->damage = rICOCHET_BOMB_BANKSHOT_DAMAGE;
            call.leave(v0, rICOCHET_BOMB_BANKSHOT_DAMAGE);
            firingCar = owner;
        }
        if (wide(owner) != 0)
        {
            // type: v1 Vehicle
            state2 = as<Vehicle>(owner)->state;
            call.leave(v0, state2);
            hitHandleId = as<WeaponRicoHDFrame>(call.sp())->hitHandle;
            if (wide(state2) != wide(kindState2))
                goto notBankshot;
            ownerId2 = as<Vehicle>(firingCar)->ownerId;
            call.leave(v0, ownerId2);
            vehicleIndexAt = call.sp() + offsetof(WeaponRicoHDFrame, vehicleIndex);
            if (wide(ownerId2) == hitHandleId.full())
                goto notBankshot;
            if (call.callGuest(8, kIsInteractiveAVehicle, kBankshotIsVehicle, {argIn(a0, sdata->game), argIn64(a2, vehicleIndexAt.full())})) return;
        bankshotIsVehicle:
            call.leave(a1, 0x35);
            if (bankIsVehicle.full() == 0)
                goto notVehicle;
            {
                const uint32_t owner2 = as<Weapon>(self)->owner;
                const uint32_t game2 = sdata->game;
                // type: owner2 Vehicle
                const uint32_t viewIndex = as<Vehicle>(owner2)->viewIndex;
                call.leave(v0, owner2);
                if (call.callGuest(8, kAddMessage, kBankshotMessage, {argIn(a0, game2), argIn(a2, 1), argIn(a3, viewIndex), argIn(t0, 0)})) return;
            }
        bankshotMessage:
            call.leave(a1, as<WeaponRicoHDFrame>(call.sp())->hitHandle);
            goto vehicleTest;
        }
    noOwner:
        call.leave(a1, as<WeaponRicoHDFrame>(call.sp())->hitHandle);
    }
notBankshot:
    vehicleIndexAt = call.sp() + offsetof(WeaponRicoHDFrame, vehicleIndex);
    goto vehicleTest;
notVehicle:
    call.leave(a1, as<WeaponRicoHDFrame>(call.sp())->hitHandle);
vehicleTest:
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle, {argIn(a0, sdata->game), argIn64(a2, vehicleIndexAt.full())})) return;
isVehicle:
    vehicleIndex2 = as<WeaponRicoHDFrame>(call.sp())->vehicleIndex;
    call.leave(v1, vehicleIndex2);
    if (isVehicleHit.full() != 0)
    {
        call.leave(v0, 0x2d00);
        game3 = sdata->game;
        call.leave(a0, game3);
        call.leave(a1, 1);
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex2, 0x2d00u));
        {
            const uint32_t vehicle = game3 + carOffset;
            state = as<Vehicle>(vehicle)->state;
            call.leave(v0, state);
            hitVehicle = vehicle;
        }
        if (wide(state) != 1ull)
        {
            call.leave(v0, as<Weapon>(self)->owner);
            goto ownerId;
        }
        {
            const uint32_t cs = as<Vehicle>(hitVehicle)->cs;
            const uint32_t model7 = as<Weapon>(self)->model;
            const uint32_t csPlus16 = cs + 0x10;
            const uint32_t model7Plus16 = model7 + 0x10;
            if (call.callGuest(8, kMathfCopyVector, kOntoCar, {argIn(a0, model7Plus16), argIn(a1, csPlus16)})) return;
        }
    }
ontoCar:
    ownerCar = as<Weapon>(self)->owner;
ownerId:
    call.leave(a3, 0);
    if (ownerCar.full() != 0)
    {
        call.leave(a3, as<Vehicle>(ownerCar)->ownerId);
    }
dispatch:
    if (call.callGuest(8, kDispatchHit, kDispatched, {argIn(a0, sdata->interactives), argIn64(a1, probePoint.full()), argIn(a2, as<Weapon>(self)->damage), argIn(t0, as<WeaponRicoHDFrame>(call.sp())->hitHandle)})) return;
dispatched:
    {
        f[12] = 0x3f800000u;
        const uint64_t weaponsSaved = call.reg64(s6);
        const uint64_t weapon = selfWeapon.full();
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kCreateWeaponFx, kFxCreated, {argIn64(a0, weaponsSaved), argIn64(a1, weapon)})) return;
    }
fxCreated:
    if (call.callGuest(8, kKillWeapon, kSecondProbe, {argIn64(a0, selfWeapon.full())})) return;
secondProbe:
    {
        f[12] = 0;
        const uint64_t vector2 = probeVec.full();
        f[13] = 0x40a00000u;
        f[14] = 0u;
        call.leave(at, 0x40a00000);
        if (call.callGuest(8, kMathfSetFVector, kProbe2Set, {argIn64(a0, vector2)})) return;
    }
probe2Set:
    if (call.callGuest(8, kTransformVector, kProbe2Turned, {argIn64(a0, weaponMatrix.full()), argIn64(a1, probeVec.full()), argIn64(a2, probeVec.full())})) return;
probe2Turned:
    {
        const uint32_t model8 = as<Weapon>(self)->model;
        const uint64_t probe2At = probeVec.full();
        const uint64_t rhs4 = probeVec.full();
        const uint32_t model8Plus16 = model8 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kProbe2Placed, {argIn64(a0, probe2At), argIn(a1, model8Plus16), argIn64(a2, rhs4)})) return;
    }
probe2Placed:
    {
        const uint32_t age3 = as<Weapon>(self)->age;
        ageBelow30Third = static_cast<int64_t>(wide(age3)) < 30;
        const uint64_t centreSaved = sphereCentre.full();
        call.leave(v0, ageBelow30Third);
        call.leave64(a1, centreSaved);
    }
    if (wide(ageBelow30Third) != 0)
    {
        if (call.callGuest(8, kHdPntSphereTest, kTested2, {argIn(a3, as<Weapon>(self)->ownerId), argIn64(a0, probePoint.full()), argIn64(a2, testPoint.full())})) return;
    tested2:
        call.move(a1, s3);
    }
    else
    {
    test2Old:
        if (call.callGuest(8, kHdPntSphereTest, kTested2Old, {argIn64(a0, probePoint.full()), argIn64(a2, testPoint.full()), argIn(a3, 0)})) return;
    tested2Old:
        call.move(a1, s3);
    }
filter2:
    if (call.callGuest(8, kCheckIgnoreHit, kHit2Filtered, {argIn64(a0, selfWeapon.full())})) return;
hit2Filtered:
    hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<WeaponRicoHDFrame>(call.sp())->hit));
    {
        const bool c = hit2 == 0;
        hitObject = as<WeaponRicoHDFrame>(call.sp())->hitHandle;
        if (c)
            goto steered;
    }
    {
        const bool c = hitObject.full() == 0;
        testPass = static_cast<uint64_t>(static_cast<int8_t>(as<WeaponRicoHDFrame>(call.sp())->testPass));
        call.leave64(v0, testPass);
        if (!c)
        {
            if (testPass != 0)
            {
                call.leave(a2, as<Weapon>(self)->model);
                goto steerFrom;
            }
            hitSurface2 = as<WeaponRicoHDFrame>(call.sp())->hitSurface;
            surfaceId = hitSurface2;
            {
                const bool c = wide(hitSurface2) == 0x1785ull;
                call.leave(v0, 0x1784);
                if (c)
                    goto steer;
            }
            {
                const bool c = surfaceId.full() == call.reg64(v0);
                call.leave(v0, 0x17b5);
                if (c)
                    goto steer;
            }
            {
                const bool c = surfaceId.full() == call.reg64(v0);
                call.leave(v0, 0x17b6);
                if (c)
                    goto steer;
            }
            {
                const bool c = surfaceId.full() == call.reg64(v0);
                call.leave(v0, 0x17b7);
                if (c)
                    goto steer;
            }
            {
                const bool c = surfaceId.full() == call.reg64(v0);
                call.leave(v0, 0x17b8);
                if (c)
                    goto steer;
            }
            {
                const bool c = surfaceId.full() == call.reg64(v0);
                call.leave(v0, 0x17e6);
                if (!c)
                {
                    call.leave64(ra, as<WeaponRicoHDFrame>(call.sp())->savedRa);
                    if (surfaceId.full() != 0x17e6ull)
                        goto restore;
                }
            }
        }
    }
steer:
    steerModel = as<Weapon>(self)->model;
steerFrom:
    call.move(a0, s2);
    call.move(a1, s4);
    steerAngles = self + 0xc0;
    if (call.callGuest(8, kMathfSubVector, kSteerVector, {argIn(a2, steerModel + 0x10)})) return;
steerVector:
    if (call.callGuest(8, kMathfRotationFromVector, kSteerRotation, {argIn64(a0, steerAngles.full()), argIn64(a1, probeVec.full())})) return;
steerRotation:
    as<Weapon>(self)->pitch = 0;
    call.move(a1, s0);
    as<Weapon>(self)->roll = 0;
    if (call.callGuest(8, kMathfRotMatrixPH, kSteerMatrix, {argIn64(a0, weaponMatrix.full())})) return;
steerMatrix:
    {
        const uint32_t model9 = as<Weapon>(self)->model;
        const uint64_t matrix2 = weaponMatrix.full();
        heading2 = as<Weapon>(self)->heading;
        f[0] = heading2;
        const uint32_t vector4 = self + 0x90;
        const uint64_t out = probeVec.full();
        // type: model9 HierCsPool
        as<HierCsPool>(model9)->yaw = heading2;
        call.leave(v0, model9);
        if (call.callGuest(8, kTransformVector, kSteerSpeedTurned, {argIn64(a0, matrix2), argIn(a1, vector4), argIn64(a2, out)})) return;
    }
steerSpeedTurned:
    {
        const uint32_t model10 = as<Weapon>(self)->model;
        const uint64_t lhs = sphereCentre.full();
        const uint64_t rhs = probeVec.full();
        const uint32_t model10Plus16 = model10 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kSteered, {argIn(a0, model10Plus16), argIn64(a1, lhs), argIn64(a2, rhs)})) return;
    }
steered:
    call.leave64(ra, as<WeaponRicoHDFrame>(call.sp())->savedRa);
restore:
    call.leave64(s7, as<WeaponRicoHDFrame>(call.sp())->savedS7);
    call.leave64(s6, as<WeaponRicoHDFrame>(call.sp())->savedS6);
    call.leave64(s5, as<WeaponRicoHDFrame>(call.sp())->savedS5);
    call.leave64(s4, as<WeaponRicoHDFrame>(call.sp())->savedS4);
    call.leave64(s3, as<WeaponRicoHDFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponRicoHDFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponRicoHDFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponRicoHDFrame>(call.sp())->savedS0);
    f[21] = as<WeaponRicoHDFrame>(call.sp())->savedF21;
    f[20] = as<WeaponRicoHDFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x160);
    return;
}
TMB_RESUMES(0x1b50f0, 0x1b5158u, 0x1b5168u, 0x1b517cu, 0x1b51a4u, 0x1b51acu, 0x1b51c4u, 0x1b51c8u, 0x1b51d0u, 0x1b5238u, 0x1b5284u, 0x1b5290u, 0x1b52a4u, 0x1b52c0u, 0x1b52d4u, 0x1b52e8u, 0x1b5328u, 0x1b5358u, 0x1b5360u, 0x1b5388u, 0x1b53b4u, 0x1b53bcu, 0x1b53c8u, 0x1b53d0u, 0x1b53d8u, 0x1b5400u, 0x1b5440u, 0x1b5460u, 0x1b5468u, 0x1b546cu, 0x1b5474u, 0x1b5478u, 0x1b5484u, 0x1b54c0u, 0x1b54c4u, 0x1b54d0u, 0x1b54e4u, 0x1b54f8u, 0x1b5500u, 0x1b5518u, 0x1b5528u, 0x1b553cu, 0x1b555cu, 0x1b5564u, 0x1b5574u, 0x1b5578u, 0x1b5580u, 0x1b55dcu, 0x1b55e0u, 0x1b55f4u, 0x1b5600u, 0x1b5614u, 0x1b5630u, 0x1b5644u, 0x1b5648u);
TMB_WAITS(0x1b50f0);

// void Weapons::DetonateWeapon(Weapon *weapon, float range): the weapon's blast. The range (f20) doubles when the
// game's +0x1b3db0 is 0x14 and its +0x1ae650 is 1 or 4. Each interactive 1..count-1 (interactives +0x4000; the table
// at interactives, each entry's first word its position), skipping the owner's (+0x110, +0x20b0) own unless the kind
// (+0x14) is 0x19: a vehicle (IsInteractiveAVehicle, index at sp, 0x2d00 apart from game; s3 keeps the last one) is
// skipped when inactive (+0x580 0) or flagged +0x475. Within the range (mathfManhatDist from the model's (+0x130)
// position): InitTakeHitInfo (+0 the position, +8 1, +0x10 the kind) and the offset tmpVec_912 (0x4fe960) = the model
// position lowered by 20, less the interactive's position (mathfSubVector). With +0x28 set a car in state 3 is not
// hit, others DispatchHit(interactives, offset, damage +8, owner +0x20b0, i), and kind 0x1b makes the car jump
// (VehicleInitJump(car, 4)). Without +0x28 the hit is dispatched and a car jumps for kinds 0x19 (fp = 1), 4 and 0x1b
// (which also puts fx 0x10 and 0x12 at the car's model, particleCreateFx(..., 3.0, 0)). Then the weapon's fx: kind 4
// (gas can) CreateWeaponFx(Weapons, weapon, 8.0 when the damage is GAS_CAN_CHARGEUP_DAMAGE, else 4.0) and
// CreateFire(Weapons, +0x1b0, owner +0x20b0, +0x1a0 or 0 when +0x20 is set, 40 / 4 when the damage is over
// GAS_CAN_DAMAGE, else 20 / 2); kind 0x18 5.0; kind 0xc by the damage (under SAT_YELLOW_DAMAGE 2.0, under
// SAT_RED_DAMAGE 3.0, else 4.0); kind 0x19 7.0 when a car jumped, else 4.0. An owner whose selected weapon (+0x2140)
// is the kind gets +0x21d4 = 0. Every kind but 0x1b is then killed (KillWeapon). s5 the Weapons, s0 the weapon, s4
// the interactive, s1 its slot (then its position), s2 tmpVec_912, s3 the car, s6 0x1b, s7 0x19, fp the jump flag,
// f20 the range, f21 0, f22 3.0.
TMB_ROUTINE(0x1b9b68, "DetonateWeapon__7WeaponsP6Weaponf", calls, none)
{
    uint32_t loweredZ;
    uint32_t ownerId5;
    uint32_t kind2;
    uint32_t vehicleIndex;
    uint32_t game2;
    uint64_t dead;
    uint32_t createCleared28;
    uint32_t state2;
    uint32_t kind3;
    uint32_t damage4;
    uint32_t launcherWeapon;
    uint32_t game;
    uint32_t gameMode;
    uint32_t interactives3;
    uint32_t kindState;
    uint32_t kindState2;
    uint32_t level;
    uint32_t position2;
    uint32_t position3;
    uint32_t state;
    uint32_t hasInteractives;
    uint32_t moreInteractives;
    uint32_t aboveGasCanDamage;
    uint32_t belowYellowDamage;
    uint32_t belowRedDamage;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kVehicleInitJump = 0x1abd80, kKillWeapon = 0x1b9550, kCreateWeaponFx = 0x1ba510, kCreateFire = 0x1ba6c8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfManhatDist = 0x1dbb28, kParticleCreateFx = 0x1e6610, kIsVehicle = 0x1b9c6c, kDistance = 0x1b9cc4, kHitInfo = 0x1b9cdc, kOffsetFrom = 0x1b9d08, kOffset = 0x1b9d2c, kFlaggedCarHit = 0x1b9d68, kFlaggedJump = 0x1b9d80, kFlaggedHit = 0x1b9da4, kHit = 0x1b9dc4, kJump19 = 0x1b9de4, kJumpGasCan = 0x1b9e00, kJump1b = 0x1b9e18, kFx10 = 0x1b9e34, kFx12 = 0x1b9e50, kGasCanChargedFx = 0x1b9e98, kGasCanFx = 0x1b9eb0, kBigFire = 0x1b9ef0, kSmallFire = 0x1b9f24, kFxCreated = 0x1b9fdc, kKilled = 0x1ba010, kNextInteractive = 0x1b9c28, kDoubleRange = 0x1b9bf0, kInteractives = 0x1b9bf4, kLoopStart = 0x1b9bf8, kEntry = 0x1b9c4c, kEntryFrom = 0x1b9c50, kPosition = 0x1b9c9c, kFlaggedJumpTest = 0x1b9d6c, kFlaggedNotCar = 0x1b9d88, kNotFlagged = 0x1b9dac, kGasCanJumpTest = 0x1b9df0, kJump1bTest = 0x1b9e04, kNext = 0x1b9e54, kNextCount = 0x1b9e58, kWeaponFx = 0x1b9e6c, kGasCanSmallFx = 0x1b9ea0, kFireSize = 0x1b9eb4, kSmallFireArgs = 0x1b9ef8, kNot18 = 0x1b9f2c, kNotSat = 0x1b9f48, kSatRedTest = 0x1b9f74, kSatRed = 0x1b9f94, kNot19 = 0x1b9fa8, kNoJump = 0x1b9fc8, kCreateFx = 0x1b9fd4, kOwner = 0x1b9fe0, kOwnerFrom = 0x1b9fe4, kKillTest = 0x1ba000, kRestore = 0x1ba014
    };
    const RegVar ownerCar{call, v0}; // v0, role 4
    const RegVar entryAt{call, v0}; // v0, role 8
    const RegVar isVehicleHit{call, v0}; // v0, role 9
    const RegVar takeHitAt{call, v0}; // v0, role 17
    const RegVar kindNow{call, v0}; // v0, role 26
    const RegVar interactiveCount{call, v0}; // v0, role 38
    const RegVar chargeupDamage{call, v0}; // v0, role 42
    const RegVar carOffset{call, v1}; // v1, role 7
    const RegVar kindCode{call, v1}; // v1, role 21,23,27
    const RegVar weapDamage{call, v1}; // v1, role 32
    const RegVar launcherOwner{call, a0}; // a0, role 34
    const RegVar interactivesPtr{call, a1}; // a1, role 2,4,27
    const RegVar thisWeapon{call, s0}; // s0, role 1
    const RegVar interactiveOffset{call, s1}; // s1, role 1,2
    const RegVar blastPoint{call, s1}; // s1, role 3
    const RegVar tempVector{call, s2}; // s2, role 1
    const RegVar weaponsList{call, s5}; // s5, role 1
    const RegVar hitCar{call, s3}; // s3
    const RegVar interactiveIndex{call, s4}; // s4
    uint32_t fVector = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t car = hitCar; // what s3 holds (a resume re-enters here)
    uint32_t interactive = interactiveIndex; // what s4 holds (a resume re-enters here)
    uint32_t weapon = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &targetDistance = f[0]; // f0, role 2
    uint32_t &pointZ = f[0]; // f0, role 5
    uint32_t &range = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    uint32_t &fxScale = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kDoubleRange:
        goto doubleRange;
    case kInteractives:
        goto interactives;
    case kLoopStart:
        goto loopStart;
    case kNextInteractive:
        goto nextInteractive;
    case kEntry:
        goto entry;
    case kEntryFrom:
        goto entryFrom;
    case kIsVehicle:
        goto isVehicle;
    case kPosition:
        goto position;
    case kDistance:
        goto distance;
    case kHitInfo:
        goto hitInfo;
    case kOffsetFrom:
        goto offsetFrom;
    case kOffset:
        goto offset;
    case kFlaggedCarHit:
        goto flaggedCarHit;
    case kFlaggedJumpTest:
        goto flaggedJumpTest;
    case kFlaggedJump:
        goto flaggedJump;
    case kFlaggedNotCar:
        goto flaggedNotCar;
    case kFlaggedHit:
        goto flaggedHit;
    case kNotFlagged:
        goto notFlagged;
    case kHit:
        goto hit;
    case kJump19:
        goto jump19;
    case kGasCanJumpTest:
        goto gasCanJumpTest;
    case kJumpGasCan:
        goto jumpGasCan;
    case kJump1bTest:
        goto jump1bTest;
    case kJump1b:
        goto jump1b;
    case kFx10:
        goto fx10;
    case kFx12:
        goto fx12;
    case kNext:
        goto next;
    case kNextCount:
        goto nextCount;
    case kWeaponFx:
        goto weaponFx;
    case kGasCanChargedFx:
        goto gasCanChargedFx;
    case kGasCanSmallFx:
        goto gasCanSmallFx;
    case kGasCanFx:
        goto gasCanFx;
    case kFireSize:
        goto fireSize;
    case kBigFire:
        goto bigFire;
    case kSmallFireArgs:
        goto smallFireArgs;
    case kSmallFire:
        goto smallFire;
    case kNot18:
        goto not18;
    case kNotSat:
        goto notSat;
    case kSatRedTest:
        goto satRedTest;
    case kSatRed:
        goto satRed;
    case kNot19:
        goto not19;
    case kNoJump:
        goto noJump;
    case kCreateFx:
        goto createFx;
    case kFxCreated:
        goto fxCreated;
    case kOwner:
        goto owner;
    case kOwnerFrom:
        goto ownerFrom;
    case kKillTest:
        goto killTest;
    case kKilled:
        goto killed;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xd0, {{fp, 0x90}, {s5, 0x60}, {s3, 0x40}, {s0, 0x10}, {ra, 0xa0}, {s7, 0x80}, {s6, 0x70}, {s4, 0x50}, {s2, 0x30}, {s1, 0x20}});
    {
        game = sdata->game;
        const uint32_t gameHigh = game + 0x1b0000u;
        const uint64_t thisWeapons = call.reg64(a0);
        as<WeaponsDetonateWeaponFrame>(call.sp())->savedF20 = f[20];
        const uint64_t weapon4 = call.reg64(a1);
        range = f[12];
        as<WeaponsDetonateWeaponFrame>(call.sp())->savedF22 = f[22];
        as<WeaponsDetonateWeaponFrame>(call.sp())->savedF21 = f[21];
        level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        call.leave(v0, 0x14);
        call.leave(v1, level);
        call.leave(a2, game);
        thisWeapon.setFull(weapon4);
        weapon = thisWeapon;
        hitCar = 0;
        car = hitCar;
        weaponsList.setFull(thisWeapons);
        call.leave(fp, 0);
    }
    if (wide(level) == 0x14ull)
    {
        {
            const uint32_t gameModeBase = game + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            call.leave(v0, 4);
            call.leave(v1, 1);
            call.leave(a0, gameMode);
        }
        if (wide(gameMode) != 1ull)
        {
            call.leave(a1, sdata->interactives);
            if (wide(gameMode) != 4ull)
                goto loopStart;
        }
    doubleRange:
        range = bozo::fadd(ctx, range, range);
    }
interactives:
    interactivesPtr = sdata->interactives;
loopStart:
    {
        // type: a1 GameData 0x1f1a20
        const uint32_t shellInteractives = element<&GameData::shellInteractives>(interactivesPtr + 0x4000);
        hasInteractives = static_cast<int64_t>(1ull) < static_cast<int64_t>(wide(shellInteractives));
        call.leave(v0, hasInteractives);
        interactiveIndex = 1;
        interactive = interactiveIndex;
    }
    if (wide(hasInteractives) == 0)
    {
        call.leave(v1, as<Weapon>(weapon)->kind);
        goto weaponFx;
    }
    {
        fxScale = 0x40400000u;
        zero = 0;
        const uint32_t owner2 = as<Weapon>(weapon)->owner;
        call.leave(at, 0x40400000);
        ownerCar = owner2;
        call.leave(s6, 0x1b);
        call.leave(s7, 0x19);
    }
nextInteractive:
    interactiveOffset = interactive << 2;
    if (ownerCar.full() != 0)
    {
        // type: v0 Vehicle
        ownerId5 = as<Vehicle>(ownerCar)->ownerId;
        {
            const bool c = wide(ownerId5) != interactiveIndex.full();
            call.leave(v0, interactivesPtr + interactiveOffset);
            if (c)
                goto entryFrom;
        }
        kind2 = as<Weapon>(weapon)->kind;
        call.leave(v0, kind2);
        if (wide(kind2) != call.reg64(s7))
        {
            // type: a1 GameData 0x1f1a20
            call.leave(v0, element<&GameData::shellInteractives>(interactivesPtr + 0x4000));
            goto nextCount;
        }
        interactiveOffset = interactive << 2;
    }
entry:
    entryAt = interactivesPtr + interactiveOffset;
entryFrom:
    {
        const uint32_t dbInteractive = call.read<uint32_t>(entryAt);
        // type: dbInteractive DbInteractive
        position2 = std::bit_cast<uint32_t>(as<DbInteractive>(dbInteractive)->position);
        call.leave(v1, dbInteractive);
    }
    {
        const bool c = wide(position2) == 0;
        call.leave(a0, sdata->game);
        if (c)
            goto next;
    }
    if (call.callGuest(8, kIsInteractiveAVehicle, kIsVehicle, {argIn64(a1, interactiveIndex.full()), argIn64(a2, call.reg64(sp))})) return;
isVehicle:
    vehicleIndex = as<WeaponsDetonateWeaponFrame>(call.sp())->vehicleIndex;
    call.leave(v1, vehicleIndex);
    if (isVehicleHit.full() != 0)
    {
        call.leave(v0, 0x2d00);
        game2 = sdata->game;
        call.leave(a0, game2);
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex, 0x2d00u));
        {
            const uint32_t vehicle = game2 + carOffset;
            // type: vehicle Vehicle
            state = as<Vehicle>(vehicle)->state;
            const uint32_t interactives2 = sdata->interactives;
            call.leave(v0, state);
            interactivesPtr = interactives2;
            hitCar = vehicle;
            car = hitCar;
        }
        if (wide(state) == 0)
            goto next;
        dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->dead));
        call.leave64(v0, dead);
        if (dead != 0)
        {
            call.leave(v0, as<Interactives>(interactivesPtr)->count);
            goto nextCount;
        }
    }
position:
    {
        interactives3 = sdata->interactives;
        // type: interactives3 GameData 0x1f1a20
        const uint32_t interactiveEntryAt = interactives3 + interactiveOffset;
        const uint32_t dbInteractive2 = element<&GameData::shellInteractives>(interactiveEntryAt);
        // type: dbInteractive2 DbInteractive
        position3 = std::bit_cast<uint32_t>(as<DbInteractive>(dbInteractive2)->position);
        call.leave(v0, interactiveEntryAt);
        call.leave(v1, dbInteractive2);
        call.leave(a1, interactives3);
        blastPoint = position3;
    }
    if (wide(position3) == 0)
    {
        call.leave(v0, element<&GameData::shellInteractives>(interactives3 + 0x4000));
        goto nextCount;
    }
    {
        const uint32_t model = as<Weapon>(weapon)->model;
        const uint64_t target = blastPoint.full();
        const uint32_t modelPlus16 = model + 0x10;
        if (call.callGuest(8, kMathfManhatDist, kDistance, {argIn(a0, modelPlus16), argIn64(a1, target)})) return;
    }
distance:
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, range));
    call.leave(a1, sdata->interactives);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kInitTakeHitInfo, kHitInfo, {argIn(a0, sdata->game)})) return;
    hitInfo:
        {
            const uint32_t kind = as<Weapon>(weapon)->kind;
            // tmpVec_912;
            const uint32_t model2 = as<Weapon>(weapon)->model;
            // type: v0 TakeHitDat
            as<TakeHitDat>(takeHitAt)->weaponKind = kind;
            const uint32_t model2Plus16 = model2 + 0x10;
            as<TakeHitDat>(takeHitAt)->special = 1u;
            as<TakeHitDat>(takeHitAt)->point = blastPoint;
            call.leave(v1, 1);
            call.leave(a0, sym::tmpVec_912.address);
            call.leave(a1, model2Plus16);
            tempVector = sym::tmpVec_912.address;
            fVector = tempVector;
        }
        if (call.callGuest(8, kMathfCopyVector, kOffsetFrom)) return;
    offsetFrom:
        {
            pointZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
            const uint64_t lhs = blastPoint.full();
            f[1] = 0x41a00000u;
            const uint64_t offsetAt = tempVector.full();
            const uint64_t rhs = tempVector.full();
            loweredZ = bozo::fsub(ctx, pointZ, 0x41a00000u);
            f[0] = loweredZ;
            as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(loweredZ));
            call.leave(at, 0x41a00000);
            if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, offsetAt), argIn64(a1, lhs), argIn64(a2, rhs)})) return;
        }
    offset:
        createCleared28 = as<Weapon>(weapon)->createCleared28;
        call.leave(v0, createCleared28);
        if (wide(createCleared28) == 0)
        {
            call.leave(v0, as<Weapon>(weapon)->owner);
        }
        else
        {
            call.leave(v0, 3);
            if (hitCar.full() != 0)
            {
                state2 = as<Vehicle>(car)->state;
                call.leave(v1, state2);
                if (wide(state2) != 3ull)
                {
                    call.leave(v0, as<Weapon>(weapon)->kind);
                }
                else
                {
                    {
                        const uint32_t owner3 = as<Weapon>(weapon)->owner;
                        const uint64_t position4 = tempVector.full();
                        const uint32_t interactives4 = sdata->interactives;
                        const uint64_t index = interactiveIndex.full();
                        // type: owner3 Vehicle
                        const uint32_t ownerId = as<Vehicle>(owner3)->ownerId;
                        const uint32_t damage = as<Weapon>(weapon)->damage;
                        call.leave(v0, owner3);
                        if (call.callGuest(8, kDispatchHit, kFlaggedCarHit, {argIn(a0, interactives4), argIn64(a1, position4), argIn(a2, damage), argIn(a3, ownerId), argIn64(t0, index)})) return;
                    }
                flaggedCarHit:
                    kindNow = as<Weapon>(weapon)->kind;
                }
            flaggedJumpTest:
                call.leave(a1, sdata->interactives);
                if (kindNow.full() != call.reg64(s6))
                    goto next;
                if (call.callGuest(8, kVehicleInitJump, kFlaggedJump, {argIn64(a0, hitCar.full()), argIn(a1, 4)})) return;
            flaggedJump:
                call.leave(a1, sdata->interactives);
                goto next;
            }
        flaggedNotCar:
            {
                const uint32_t owner4 = as<Weapon>(weapon)->owner;
                const uint64_t position5 = tempVector.full();
                const uint32_t interactives5 = sdata->interactives;
                const uint64_t index2 = interactiveIndex.full();
                // type: owner4 Vehicle
                const uint32_t ownerId2 = as<Vehicle>(owner4)->ownerId;
                const uint32_t damage2 = as<Weapon>(weapon)->damage;
                call.leave(v0, owner4);
                if (call.callGuest(8, kDispatchHit, kFlaggedHit, {argIn(a0, interactives5), argIn64(a1, position5), argIn(a2, damage2), argIn(a3, ownerId2), argIn64(t0, index2)})) return;
            }
        flaggedHit:
            call.leave(a1, sdata->interactives);
            goto next;
        }
    notFlagged:
        call.move(a1, s2);
        call.leave(a0, sdata->interactives);
        call.move(t0, s4);
        // type: v0 Vehicle
        if (call.callGuest(8, kDispatchHit, kHit, {argIn(a3, as<Vehicle>(call.reg(v0))->ownerId), argIn(a2, as<Weapon>(weapon)->damage)})) return;
    hit:
        call.leave(a1, sdata->interactives);
        if (hitCar.full() != 0)
        {
            kind3 = as<Weapon>(weapon)->kind;
            call.leave(v1, kind3);
            call.leave(v0, 4);
            if (wide(kind3) == call.reg64(s7))
            {
                if (call.callGuest(8, kVehicleInitJump, kJump19, {argIn64(a0, hitCar.full()), argIn(a1, 4)})) return;
            jump19:
                kindCode = as<Weapon>(weapon)->kind;
                call.leave(fp, 1);
                call.leave(v0, 4);
            }
        gasCanJumpTest:
            call.move(a0, s3);
            if (kindCode.full() == call.reg64(v0))
            {
                if (call.callGuest(8, kVehicleInitJump, kJumpGasCan, {argIn(a1, 4)})) return;
            jumpGasCan:
                kindCode = as<Weapon>(weapon)->kind;
            }
        jump1bTest:
            call.leave(a1, sdata->interactives);
            if (kindCode.full() != call.reg64(s6))
                goto next;
            if (call.callGuest(8, kVehicleInitJump, kJump1b, {argIn64(a0, hitCar.full()), argIn(a1, 4)})) return;
        jump1b:
            {
                const uint32_t cs = as<Vehicle>(car)->cs;
                f[12] = fxScale;
                const uint32_t csPlus16 = cs + 0x10;
                f[13] = zero;
                if (call.callGuest(8, kParticleCreateFx, kFx10, {argIn(a0, csPlus16), argIn(a1, 0x10), argIn(a2, 0)})) return;
            }
        fx10:
            {
                const uint32_t cs2 = as<Vehicle>(car)->cs;
                f[12] = fxScale;
                const uint32_t cs2Plus16 = cs2 + 0x10;
                f[13] = zero;
                if (call.callGuest(8, kParticleCreateFx, kFx12, {argIn(a0, cs2Plus16), argIn(a1, 0x12), argIn(a2, 0)})) return;
            }
        fx12:
            interactivesPtr = sdata->interactives;
        }
    }
next:
    // type: a1 GameData 0x1f1a20
    interactiveCount = element<&GameData::shellInteractives>(interactivesPtr + 0x4000);
nextCount:
    {
        const uint32_t nextInteractiveIndex = interactive + 1;
        moreInteractives = static_cast<int64_t>(wide(nextInteractiveIndex)) < static_cast<int64_t>(interactiveCount.full());
        call.leave(v0, moreInteractives);
        interactiveIndex = nextInteractiveIndex;
        interactive = interactiveIndex;
    }
    if (wide(moreInteractives) != 0)
    {
        call.leave(v0, as<Weapon>(weapon)->owner);
        if (call.checkpoint(32, kNextInteractive)) return;
        goto nextInteractive;
    }
    kindCode = as<Weapon>(weapon)->kind;
weaponFx:
    {
        const bool c = kindCode.full() != 4ull;
        call.leave(v0, 0x18);
        if (c)
            goto not18;
    }
    damage4 = as<Weapon>(weapon)->damage;
    call.leave(v1, damage4);
    chargeupDamage = sdata->GAS_CAN_CHARGEUP_DAMAGE;
    call.move(a0, s5);
    if (wide(damage4) == chargeupDamage.full())
    {
        {
            f[12] = 0x41000000u;
            const uint64_t weapon2 = thisWeapon.full();
            call.leave(at, 0x41000000);
            if (call.callGuest(8, kCreateWeaponFx, kGasCanChargedFx, {argIn64(a1, weapon2)})) return;
        }
    gasCanChargedFx:
        call.leave(v1, as<Weapon>(weapon)->damage);
    }
    else
    {
    gasCanSmallFx:
        {
            f[12] = 0x40800000u;
            const uint64_t weapon3 = thisWeapon.full();
            call.leave(at, 0x40800000);
            if (call.callGuest(8, kCreateWeaponFx, kGasCanFx, {argIn64(a1, weapon3)})) return;
        }
    gasCanFx:
        weapDamage = as<Weapon>(weapon)->damage;
    }
fireSize:
    {
        const uint32_t gAS_CAN_DAMAGE = sdata->GAS_CAN_DAMAGE;
        aboveGasCanDamage = static_cast<int64_t>(wide(gAS_CAN_DAMAGE)) < static_cast<int64_t>(weapDamage.full());
        const uint32_t fireDirectionAt = weapon + 0x1a0;
        call.leave(v0, aboveGasCanDamage);
        call.leave(a3, fireDirectionAt);
    }
    if (wide(aboveGasCanDamage) != 0)
    {
        {
            const uint32_t owner5 = as<Weapon>(weapon)->owner;
            kindState = as<Weapon>(weapon)->kindState;
            const uint64_t weaponsSaved = weaponsList.full();
            // type: owner5 Vehicle
            const uint32_t ownerId3 = as<Vehicle>(owner5)->ownerId;
            const uint32_t firePositionAt = weapon + 0x1b0;
            f[12] = 0x42200000u;
            f[13] = 0x40800000u;
            call.leave(at, 0x40800000);
            call.leave(v0, owner5);
            call.leave(v1, kindState);
            call.leave64(a0, weaponsSaved);
            call.leave(a1, firePositionAt);
            call.leave(a2, ownerId3);
        }
        if (wide(kindState) != 0)
            call.leave64(a3, 0);
        if (call.callGuest(8, kCreateFire, kBigFire)) return;
    bigFire:
        call.leave(v1, as<Weapon>(weapon)->kind);
        goto owner;
    }
smallFireArgs:
    {
        const uint32_t owner6 = as<Weapon>(weapon)->owner;
        kindState2 = as<Weapon>(weapon)->kindState;
        const uint64_t weaponsSaved2 = weaponsList.full();
        // type: owner6 Vehicle
        const uint32_t ownerId4 = as<Vehicle>(owner6)->ownerId;
        const uint32_t firePositionAt2 = weapon + 0x1b0;
        f[12] = 0x41a00000u;
        f[13] = 0x40000000u;
        call.leave(at, 0x40000000);
        call.leave(v0, owner6);
        call.leave(v1, kindState2);
        call.leave64(a0, weaponsSaved2);
        call.leave(a1, firePositionAt2);
        call.leave(a2, ownerId4);
    }
    if (wide(kindState2) != 0)
        call.leave64(a3, 0);
    if (call.callGuest(8, kCreateFire, kSmallFire)) return;
smallFire:
    call.leave(v1, as<Weapon>(weapon)->kind);
    goto owner;
not18:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0xc);
        if (!c)
        {
            {
                f[12] = 0x40a00000u;
                const uint64_t weaponsSaved3 = weaponsList.full();
                const uint64_t weaponSaved = thisWeapon.full();
                call.leave(at, 0x40a00000);
                call.leave64(a0, weaponsSaved3);
                call.leave64(a1, weaponSaved);
            }
            goto createFx;
        }
    }
notSat:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x19);
        if (c)
            goto not19;
    }
    {
        const uint32_t damage3 = as<Weapon>(weapon)->damage;
        const uint32_t sAT_YELLOW_DAMAGE = sdata->SAT_YELLOW_DAMAGE;
        belowYellowDamage = static_cast<int64_t>(wide(damage3)) < static_cast<int64_t>(wide(sAT_YELLOW_DAMAGE));
        const uint64_t weaponsSaved4 = weaponsList.full();
        call.leave(v0, belowYellowDamage);
        call.leave(v1, damage3);
        call.leave64(a0, weaponsSaved4);
    }
    if (wide(belowYellowDamage) != 0)
    {
        {
            f[12] = 0x40000000u;
            const uint64_t weaponSaved2 = thisWeapon.full();
            call.leave(at, 0x40000000);
            call.leave64(a1, weaponSaved2);
        }
        goto createFx;
    }
satRedTest:
    {
        const uint32_t sAT_RED_DAMAGE = sdata->SAT_RED_DAMAGE;
        belowRedDamage = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(sAT_RED_DAMAGE));
        const uint64_t weaponSaved3 = thisWeapon.full();
        call.leave(v0, belowRedDamage);
        call.leave64(a1, weaponSaved3);
    }
    if (wide(belowRedDamage) != 0)
    {
        call.leave(at, 0x40400000); // 3.0f
        f[12] = 0x40400000u;
         goto createFx;
    }
satRed:
    {
        f[12] = 0x40800000u;
        const uint64_t weaponsSaved5 = weaponsList.full();
        call.leave(at, 0x40800000);
        call.leave64(a0, weaponsSaved5);
    }
     goto createFx;
not19:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a0, as<Weapon>(weapon)->owner);
        goto ownerFrom;
    }
    call.move(a0, s5);
    if (call.reg64(fp) != 0)
    {
        {
            f[12] = 0x40e00000u;
            const uint64_t weaponSaved4 = thisWeapon.full();
            call.leave(at, 0x40e00000);
            call.leave64(a1, weaponSaved4);
        }
    }
    else
    {
    noJump:
        {
            f[12] = 0x40800000u;
            const uint64_t weaponSaved5 = thisWeapon.full();
            call.leave(at, 0x40800000);
            call.leave64(a1, weaponSaved5);
        }
    }
createFx:
     if (call.callGuest(8, kCreateWeaponFx, kFxCreated)) return;
fxCreated:
    call.leave(v1, as<Weapon>(weapon)->kind);
owner:
    launcherOwner = as<Weapon>(weapon)->owner;
ownerFrom:
    call.leave(v0, 0x1b);
    if (launcherOwner.full() != 0)
    {
        // type: a0 Vehicle
        launcherWeapon = as<Vehicle>(launcherOwner)->launcherWeapon;
        {
            const bool c = wide(launcherWeapon) != call.reg64(v1);
            call.leave(v0, 0x1b);
            if (c)
                goto killTest;
        }
        as<Vehicle>(launcherOwner)->launcherFireTimer = 0;
        call.leave(v1, as<Weapon>(weapon)->kind);
    }
killTest:
    call.leave64(ra, as<WeaponsDetonateWeaponFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
    {
        if (call.callGuest(8, kKillWeapon, kKilled, {argIn64(a0, thisWeapon.full())})) return;
    killed:
        call.leave64(ra, as<WeaponsDetonateWeaponFrame>(call.sp())->savedRa);
    }
restore:
    call.leave64(fp, as<WeaponsDetonateWeaponFrame>(call.sp())->savedFp);
    call.leave64(s7, as<WeaponsDetonateWeaponFrame>(call.sp())->savedS7);
    call.leave64(s6, as<WeaponsDetonateWeaponFrame>(call.sp())->savedS6);
    call.leave64(s5, as<WeaponsDetonateWeaponFrame>(call.sp())->savedS5);
    interactiveIndex.setFull(as<WeaponsDetonateWeaponFrame>(call.sp())->savedS4);
    hitCar.setFull(as<WeaponsDetonateWeaponFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponsDetonateWeaponFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponsDetonateWeaponFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponsDetonateWeaponFrame>(call.sp())->savedS0);
    f[22] = as<WeaponsDetonateWeaponFrame>(call.sp())->savedF22;
    f[21] = as<WeaponsDetonateWeaponFrame>(call.sp())->savedF21;
    f[20] = as<WeaponsDetonateWeaponFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1b9b68, 0x1b9bf0u, 0x1b9bf4u, 0x1b9bf8u, 0x1b9c28u, 0x1b9c4cu, 0x1b9c50u, 0x1b9c6cu, 0x1b9c9cu, 0x1b9cc4u, 0x1b9cdcu, 0x1b9d08u, 0x1b9d2cu, 0x1b9d68u, 0x1b9d6cu, 0x1b9d80u, 0x1b9d88u, 0x1b9da4u, 0x1b9dacu, 0x1b9dc4u, 0x1b9de4u, 0x1b9df0u, 0x1b9e00u, 0x1b9e04u, 0x1b9e18u, 0x1b9e34u, 0x1b9e50u, 0x1b9e54u, 0x1b9e58u, 0x1b9e6cu, 0x1b9e98u, 0x1b9ea0u, 0x1b9eb0u, 0x1b9eb4u, 0x1b9ef0u, 0x1b9ef8u, 0x1b9f24u, 0x1b9f2cu, 0x1b9f48u, 0x1b9f74u, 0x1b9f94u, 0x1b9fa8u, 0x1b9fc8u, 0x1b9fd4u, 0x1b9fdcu, 0x1b9fe0u, 0x1b9fe4u, 0x1ba000u, 0x1ba010u, 0x1ba014u);
TMB_WAITS(0x1b9b68);

// void Weapon::InitWeapon(void): sets a new weapon up by its kind (+0x14 under 0x23, the jump table at 0x4f1bd0;
// kinds 1, 5, 8, 0xa, 0x10, 0x1d, 0x1e, 0x20 and 0x23 up do nothing). Most kinds take from their tuning globals the
// damage +8, the life +0x10 (DURATION * 60), +0x50 TRANS_FACTOR, +0x60 HOMING_FACTOR, +0x70 MPH (some also +0x64/
// +0x68/+0x6c MAX_HOMING_CHANGE_OR/_IR and HOMING_RADIUS with +0x40 1, +0xa4 a spin of 0.125), set the homing mode
// +0xc (1 or 2 at a car target +0x114, 3 at a point target +0x118; without either +0x38 is cleared) and the model's
// (+0x130) node from the Weapons record (s3 = game + 0x190c20, word +k: hierSetCsEpNode), and many make fx
// (particleCreateFx(model position, model matrix +0x20, id, ...) into +0x134/+0x138) and a light
// (plightCreateWeapLight into +0x194) for a player's (+0x580 == 1) car. Per kind:
// 0 machine gun: with an owner (+0x110) whose +0x2234 is clear and a car target within 600 (mathfManhatDist2D), the
// model's pitch +0x60 turns towards it (mathfPitchFromPointToPoint), at most 30 degrees down / 3 up, and its matrix
// is rebuilt; with ammo (+0x22c4 > 0) and +0x18 0 the doubled damage, MPH * 1.25 and one round spent (+0x22c4, in
// launcher mode byte +0x48c 0); with +0x2234 the damage doubles again and +0x60 HOMING_FACTOR, +0xc 2 or 3; without
// ammo the plain values and no target. The model starts at the owner's gun point +0x2510 / +0x2520 (alternating by
// +0x2230) turned by the model's matrix. Node +0x24 (with ammo and +0x18 0), 0 (+0x18 set) or +0. Without an owner:
// plain values, a car target gives +0xc 1 and +0x60 0.03. 9: the doubled machine gun as kind 0, node +0x24.
// 2 fire missile (half damage without an owner, +0x50 1.0), node +8, fx 2, light (200, 200, 200). 3 homing missile
// (damage 4 without an owner), node +0xc, fx 4, light (200, 150, 200). 6 power missile: node +0x18, fx 0xd and 0x1b,
// light (255, 150, 150). 4 gas can: GAS_CAN_DAMAGE; when the owner's +0x23b0 is set (a dropped can) +0x1c 1, +0x50
// 0.01, +0x70/+0x94 -0.244, +0x23b0 cleared, else the life 300 and GetGasCanReticle with +0x98 1.2; +0xa0 = (0.25,
// 0, 0), +0x3c 1, the angles +0xc0 = (pitch if over 0 by __fptodp/__dpcmp, else 0, 0, heading +0x68), the matrix
// +0xd0, the model's roll +0x64 30 degrees, the owner's +0x23ac/+0x23a8 = weapon / 1, node +0x10. 7 ricochet bomb:
// the life 180 in game mode 0x14 (+0x1b3db0), angles (+0x60 0, the model's pitch, heading), +0xa8 -20 degrees, node
// +0x1c and the two trail fx 0xb (one with the colour from 0x4f1aa0 and a setup cleared by 0x21d0b8). 0xb reticle
// (kind becomes 0xb): +0x20 the owner's +0x2504; at a car or a point target +0x2c 0, +0x38 1, +0x54 ERRATICITY, +0x30
// mathfRand(2, 15) and, with the owner's selection +0x2140 5, the pitch kicked up by mathfRandf(0, 7 within 200 else
// 15) + 10 degrees and the heading by mathfRandf(0, 25) degrees left or right (0x21d228 & 0xff under 128); age +4
// 4; node +0x2c; fx 0x25 (selection 5) or 0x11 (+0x38 0). 0xc satellite (kind 0xc): SAT_GREEN_DAMAGE, the drop +0x98
// = n * 0.1 + 7 and +0x90 = n * 0.5 - 0.5 by the owner's count +0x2384 (n), the model pitch pi/2, roll 0, the
// matrix, the owner's +0x2388[n] = weapon, node +0x30, fx 2. 0xd zoomie (kind 0xd; half damage unless a player's):
// spin +-0.125 by mathfRand, roll mathfRandf(-pi, pi) bound, +0x20 the owner's +0x2504 (no owner: +0x50 1, +0x60
// 0.2, MPH + 150); +0x18 1 makes it fast (+0x10 150, +0x8 2, +0x60 0.08, +0x70 + 100), +0x18 2 damage 3; node +0x34,
// fx 2 or 0x11. 0x11 saw blade (damage + the level +0x18): spin by mathfRand, age 4, node +0x44, fx 0x52 or 2.
// 0x12 spike: damage by the owner's +0x2280 (0 SPIKE, 1 SPIKE_RAM, else SPIKE_TURBO), age 5, node +0x48.
// 0x13 tracer (doubled unless the owner's model kind +0x20a8 is 0x60): no target, node +0x4c. 0x14 cop SUV missile:
// node +0x50, fx 0x4a. 0x15 spectre missile: +0x54 ERRATICITY at a target, the pitch up 1.25 / 3 degrees (within 200
// or not), a car target's +0x24b8/+0x24bc 1; node +0x54, fx 2. 0x16: no damage, speed or homing, life 120, node
// +0x58. 0x17 HAL: +0x3c 1, +0xc0 the model's angles, +0xa0 -5 degrees, +0xa4/+0xa8 0, the pitch up 7.5 / 10 /
// 12.5 degrees by the target distance (150, 400), the matrix, node (+0x8c by the owner's model +0x20a4). 0x18
// wrecking ball: +0x94 3.314, +0x98 0.7, GetWreckingBallReticle, node +0x80, the owner's +0x24b0 = weapon.
// 0x1a scythe: +0x94 2.444, angles from the model, the matrix, the roll pi/2 less the owner model's with +0x2144,
// node +0x68. 0x1b axle shock wave (only with an axleShockWaveScale node for the owner's model): half damage unless
// a player's, the life AXLE_SHOCK_WAVE_DURATION_IN_FRAMES, DetonateWeapon(Weapons, weapon, AXLE_SHOCK_WAVE_RANGE),
// that node, and animationStart of the owner's axleShockWaveAnimHandle. 0x1c rock: damage ROCK_DAMAGE for a
// player's, else 8; +0x20 the owner's +0x2504; the heading offsets table (10 floats copied from 0x4f1ba0 by ldl/ldr)
// by +0x18; with the owner's +0x2144 +0x1c 1, +0x94 1.222, +0x98 -0.1, MPH mathfRandf(-20, 20) + 60 (in double: __fptodp, __dpadd, __dptofp),
// else +0x94 0.856, +0x98 mathfRandf(-0.7, 0.9), MPH ROCK_MPH + mathfRandf(-30, 30); the angles, +0x3c 1, +0xa0 -30
// degrees, the matrix; node +0x70 / +0x74 / +0x78 by +0x18 (under 4, under 7). 0x19 shadow: node +0x64, the owner's
// +0x24d0 = weapon. 0x1f fire ball: for kind 0x1e0 cars (+0x20a8) in state 2 +0x60 0.03 (game +0x1ae650 4: damage
// 8), else +0x54 1, MPH 300, damage 10, +0x38 1, pitch + 15 degrees and heading + mathfRandf(-0.5, 0.5) (no target:
// + mathfRandf(-0.2, 0.2) more); node +0x7c, fx 0x4c (2.0). 0xe freeze missile (MPH - 100 when the owner's +0x2270
// is 1): node +0x38, fx 0x28 and 0x29. 0xf drop mine: +0x1c 1, +0x50 0.01, +0x70/+0x94 -0.244, +0x98 0; with the
// owner's +0x1ef8 the model's pitch and roll 0 (mathfRotMatrixRPH); node +0x40 (+0x18 set: damage doubled) or +0x3c.
// 0x21 rotor blade (+0x50 1 without an owner): node +0x84. 0x22 boss ricochet bomb (kind becomes 7; damage + 2 in
// game mode 4): as the ricochet bomb, node +0x88.
// s1 the weapon, s3 the Weapons record (game + 0x190c20), s0/s2 the angles +0xc0 or the fx setup, f20 1.0 / 0, f21 0.
TMB_ROUTINE(0x1b77d0, "InitWeapon__6Weapon", calls, none)
{
    uint32_t cminus0_523599;
    uint32_t pitch7;
    uint32_t c0_0523599;
    uint32_t pitch8;
    uint32_t mph2;
    uint32_t mACHINE_GUN_TRANS_FACTOR;
    uint32_t mACHINE_GUN_TRANS_FACTOR2;
    uint32_t mACHINE_GUN_MPH;
    uint32_t mACHINE_GUN_TRANS_FACTOR3;
    uint32_t mACHINE_GUN_HOMING_FACTOR;
    uint32_t mACHINE_GUN_MPH2;
    uint32_t homingFactor;
    uint32_t mACHINE_GUN_TRANS_FACTOR4;
    uint32_t mACHINE_GUN_HOMING_FACTOR2;
    uint32_t mACHINE_GUN_MPH3;
    uint32_t fIRE_MISSILE_TRANS_FACTOR;
    uint32_t fIRE_MISSILE_HOMING_FACTOR;
    uint32_t fIRE_MISSILE_MPH;
    uint32_t fIRE_MISSILE_MAX_HOMING_CHANGE_OR;
    uint32_t fIRE_MISSILE_MAX_HOMING_CHANGE_IR;
    uint32_t fIRE_MISSILE_HOMING_RADIUS;
    uint32_t hOMING_MISSILE_TRANS_FACTOR;
    uint32_t hOMING_MISSILE_HOMING_FACTOR;
    uint32_t hOMING_MISSILE_MPH;
    uint32_t pOWER_MISSILE_TRANS_FACTOR;
    uint32_t pOWER_MISSILE_MPH;
    uint32_t mph3;
    uint32_t transFactor;
    uint32_t gAS_CAN_TRANS_FACTOR;
    uint32_t gAS_CAN_MPH;
    uint32_t velocityZ;
    uint32_t roll2;
    uint32_t rICOCHET_BOMB_TRANS_FACTOR;
    uint32_t rICOCHET_BOMB_MPH;
    uint32_t spinHeading;
    uint32_t homingFactor2;
    uint32_t rETICLE_TRANS_FACTOR;
    uint32_t rETICLE_HOMING_FACTOR;
    uint32_t rETICLE_MPH;
    uint32_t rETICLE_ERRATICITY;
    uint32_t piRadians;
    uint32_t pitchOffsetDeg;
    uint32_t piRadians2;
    uint32_t headingPiDeg;
    uint32_t piRadians3;
    uint32_t headingPiDeg2;
    uint32_t piRadians4;
    uint32_t pitchOffsetDeg2;
    uint32_t piRadians5;
    uint32_t headingPiDeg3;
    uint32_t piRadians6;
    uint32_t headingPiDeg4;
    uint32_t pitchPiDeg3;
    uint32_t headingPiDeg5;
    uint32_t headingPiDeg6;
    uint32_t zOOMIE_TRANS_FACTOR;
    uint32_t zOOMIE_HOMING_FACTOR;
    uint32_t zOOMIE_MPH2;
    uint32_t zOOMIE_MAX_HOMING_CHANGE_OR;
    uint32_t zOOMIE_MAX_HOMING_CHANGE_IR;
    uint32_t zOOMIE_HOMING_RADIUS;
    uint32_t sAW_BLADE_TRANS_FACTOR;
    uint32_t sAW_BLADE_HOMING_FACTOR;
    uint32_t sAW_BLADE_MPH;
    uint32_t sAW_BLADE_MAX_HOMING_CHANGE_OR;
    uint32_t sAW_BLADE_MAX_HOMING_CHANGE_IR;
    uint32_t sAW_BLADE_HOMING_RADIUS;
    uint32_t sPIKE_TRANS_FACTOR;
    uint32_t sPIKE_HOMING_FACTOR;
    uint32_t sPIKE_MPH;
    uint32_t tRACER_TRANS_FACTOR;
    uint32_t tRACER_MPH;
    uint32_t cOPSUV_MISSILE_TRANS_FACTOR;
    uint32_t cOPSUV_MISSILE_HOMING_FACTOR;
    uint32_t cOPSUV_MISSILE_MPH;
    uint32_t sPECTRE_MISSILE_TRANS_FACTOR;
    uint32_t sPECTRE_MISSILE_HOMING_FACTOR;
    uint32_t sPECTRE_MISSILE_MPH;
    uint32_t sPECTRE_MISSILE_ERRATICITY;
    uint32_t pitch9;
    uint32_t sPECTRE_MISSILE_ERRATICITY2;
    uint32_t pitch10;
    uint32_t hAL_TRANS_FACTOR;
    uint32_t hAL_HOMING_FACTOR;
    uint32_t hAL_MPH;
    uint32_t hAL_MAX_HOMING_CHANGE_OR;
    uint32_t hAL_MAX_HOMING_CHANGE_IR;
    uint32_t hAL_HOMING_RADIUS;
    uint32_t spinPitch;
    uint32_t pitch11;
    uint32_t wRECKING_BALL_TRANS_FACTOR;
    uint32_t wRECKING_BALL_HOMING_FACTOR;
    uint32_t wRECKING_BALL_MPH;
    uint32_t velocityY;
    uint32_t velocityZ2;
    uint32_t sCYTHE_TRANS_FACTOR;
    uint32_t sCYTHE_MPH;
    uint32_t velocityY2;
    uint32_t halfPi2;
    uint32_t roll3;
    uint32_t roll4;
    uint32_t rOCK_TRANS_FACTOR;
    uint32_t velocityY3;
    uint32_t velocityZ3;
    uint32_t velocityY4;
    uint32_t rOCK_MPH;
    uint32_t mph4;
    uint32_t spinPitch2;
    uint32_t sHADOW_TRANS_FACTOR;
    uint32_t sHADOW_HOMING_FACTOR;
    uint32_t sHADOW_MPH;
    uint32_t sHADOW_MAX_HOMING_CHANGE_OR;
    uint32_t sHADOW_MAX_HOMING_CHANGE_IR;
    uint32_t sHADOW_HOMING_RADIUS;
    uint32_t fIRE_BALL_TRANS_FACTOR;
    uint32_t fIRE_BALL_MPH;
    uint32_t homingFactor3;
    uint32_t fREEZE_MISSILE_TRANS_FACTOR;
    uint32_t fREEZE_MISSILE_HOMING_FACTOR;
    uint32_t mph5;
    uint32_t transFactor2;
    uint32_t rOTOR_BLADE_TRANS_FACTOR;
    uint32_t rOTOR_BLADE_HOMING_FACTOR;
    uint32_t rOTOR_BLADE_MPH;
    uint32_t bOSS_RICOCHET_BOMB_TRANS_FACTOR;
    uint32_t bOSS_RICOCHET_BOMB_MPH;
    uint32_t spinHeading2;
    uint32_t homingFactor4;
    uint32_t c7;
    uint32_t cminus0_5;
    uint32_t pitch12;
    uint32_t sAT_HOMING_FACTOR;
    uint32_t sAT_MPH;
    uint32_t sAT_TRANS_FACTOR;
    uint32_t owner21;
    uint32_t megaGunsCheat2;
    uint32_t targetVehicle12;
    uint32_t model40;
    uint32_t variant6;
    uint32_t targetPoint2;
    uint32_t muzzleToggle;
    uint32_t owner22;
    uint32_t variant7;
    uint32_t weaponAmmo3;
    uint32_t owner23;
    uint32_t targetVehicle13;
    uint32_t owner24;
    uint32_t state;
    uint32_t owner25;
    uint32_t targetPoint3;
    uint32_t owner26;
    uint32_t state2;
    uint32_t targetPoint4;
    uint32_t launcherWeapon3;
    uint32_t model41;
    uint32_t model42;
    uint32_t model43;
    uint32_t state3;
    uint32_t salvoStamp4;
    uint32_t targetVehicle14;
    uint32_t targetPoint5;
    uint32_t variant8;
    uint32_t variant9;
    uint32_t targetVehicle15;
    uint32_t targetPoint6;
    uint32_t salvoStamp5;
    uint32_t variant10;
    uint32_t salvoStamp6;
    uint32_t targetVehicle16;
    uint32_t owner27;
    uint32_t vehicleKind2;
    uint32_t salvoStamp7;
    uint32_t targetPoint7;
    uint32_t model44;
    uint32_t targetPoint8;
    uint32_t model45;
    uint32_t targetVehicle17;
    uint32_t targetPoint9;
    uint32_t owner28;
    uint32_t state4;
    uint32_t state5;
    uint32_t targetPoint10;
    uint32_t state6;
    uint32_t targetVehicle18;
    uint32_t targetPoint11;
    uint32_t model46;
    uint32_t owner29;
    uint32_t weaponVariant2;
    uint32_t targetPoint12;
    uint32_t owner30;
    uint32_t variant11;
    uint32_t targetVehicle19;
    uint32_t targetPoint13;
    uint32_t bOSS_RICOCHET_BOMB_DAMAGE;
    uint32_t owner19;
    uint32_t vehicle;
    uint32_t vehicle4;
    uint32_t airborne;
    uint32_t axleShockWaveScale2;
    uint32_t carId4;
    uint64_t flags488Byte4;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t gasCanDrop;
    uint32_t initWeaponJumps;
    uint32_t launcherFireBackward;
    uint32_t launcherFireBackward2;
    uint32_t launcherWeapon;
    uint32_t launcherWeapon2;
    uint32_t level;
    uint32_t mACHINE_GUN_DURATION;
    uint32_t owner10;
    uint32_t owner20;
    uint32_t owner8;
    uint32_t owner9;
    uint32_t targetVehicle10;
    uint32_t targetVehicle11;
    uint32_t targetVehicle2;
    uint32_t targetVehicle3;
    uint32_t targetVehicle4;
    uint32_t targetVehicle5;
    uint32_t targetVehicle7;
    uint32_t targetVehicle8;
    uint32_t targetVehicle9;
    uint32_t randomBelowHalf2;
    uint32_t randomBelowHalf3;
    uint32_t variantBelow4;
    uint32_t randomBelowHalf;
    uint32_t kindBelow35;
    uint32_t variant5;
    uint32_t vehicleKind;
    uint32_t weaponVariant;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDetonateWeapon = 0x1b9b68, kGetGasCanReticle = 0x1ba948, kGetWreckingBallReticle = 0x1bab50, kAnimationStart = 0x1bde30, kBoundFAngle = 0x1bffc8, kHierSetCsEpNode = 0x1d4ed8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixPH = 0x1db180, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfManhatDist2D = 0x1dbbf0, kMathfPitchFromPointToPoint = 0x1dbe78, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e67d0, kPlightCreateWeapLight = 0x1eb990, kDoubleAdd = 0x217f58, kDoubleCompare = 0x218540, kDoubleToFloat = 0x2187e8, kFloatToDouble = 0x219b38, kMemset = 0x21d0b8, kRand = 0x21d228, kGunTargetDistance = 0x1b7868, kGunTargetPitch = 0x1b789c, kGunAimed = 0x1b7900, kGunPointA = 0x1b79f8, kGunPointB = 0x1b7a14, kGunPlaced = 0x1b7a34, kGunNodeLoaded = 0x1b7aa8, kGunNodeNone = 0x1b7ab8, kGunNodeEmpty = 0x1b7ac8, kDoubleGunNode = 0x1b7b14, kFireMissileNode = 0x1b7be4, kFireMissileFx = 0x1b7c10, kHomingNode = 0x1b7ccc, kHomingFx = 0x1b7cf8, kPowerNode = 0x1b7d70, kPowerFx = 0x1b7da8, kPowerFx2 = 0x1b7dd4, kLightMade = 0x1b7e00, kGasCanReticle = 0x1b7e68, kGasCanSpin = 0x1b7ea0, kGasCanPitchDouble = 0x1b7eb4, kGasCanPitchCompared = 0x1b7ec0, kGasCanAnglesPitched = 0x1b7edc, kGasCanAnglesFlat = 0x1b7ef8, kGasCanMatrix = 0x1b7f04, kGasCanNode = 0x1b7f2c, kRicoAngles = 0x1b7fac, kRicoMatrix = 0x1b7fc0, kReticleCarWobble = 0x1b8048, kReticleCarDistance = 0x1b8078, kReticleCarPitch = 0x1b80bc, kReticleCarSide = 0x1b80f0, kReticleCarLeft = 0x1b8114, kReticleCarRight = 0x1b814c, kReticlePointWobble = 0x1b819c, kReticlePointDistance = 0x1b81b0, kReticlePointPitch = 0x1b81f4, kReticlePointSide = 0x1b8228, kReticlePointLeft = 0x1b824c, kReticlePointRight = 0x1b8284, kReticleFreePitch = 0x1b82dc, kReticleFreeSide = 0x1b82f8, kReticleFreeLeft = 0x1b8310, kReticleFreeRight = 0x1b8330, kReticleNode = 0x1b835c, kSatAngles = 0x1b843c, kSatMatrix = 0x1b8448, kSatNode = 0x1b8468, kZoomieSpin = 0x1b84f4, kZoomieRoll = 0x1b8524, kZoomieRollBound = 0x1b8534, kZoomieFastRand = 0x1b85e0, kZoomieNode = 0x1b8634, kSawBladeSpin = 0x1b86c4, kSawBladeNode = 0x1b8744, kSpikeNode = 0x1b8824, kTracerNode = 0x1b8898, kCopSuvNode = 0x1b8908, kSpectreCarDistance = 0x1b8984, kSpectrePointDistance = 0x1b89f4, kSpectreNode = 0x1b8a38, kKind16Node = 0x1b8a70, kHalAngles = 0x1b8ae4, kHalCarDistance = 0x1b8b14, kHalPointDistance = 0x1b8b90, kHalMatrix = 0x1b8c10, kHalNode = 0x1b8c2c, kWreckingBallReticle = 0x1b8c80, kWreckingBallNode = 0x1b8c8c, kScytheAngles = 0x1b8cf4, kScytheMatrix = 0x1b8d00, kScytheNode = 0x1b8d34, kShockWaveDetonated = 0x1b8da4, kShockWaveNode = 0x1b8dc4, kShockWaveAnimated = 0x1b8de8, kRockThrowSpeed = 0x1b8ec4, kRockSpeedDouble = 0x1b8ecc, kRockSpeedAdded = 0x1b8edc, kRockSpeedFloat = 0x1b8ee4, kRockThrowAngles = 0x1b8f14, kRockDrop = 0x1b8f34, kRockSpeed = 0x1b8f4c, kRockAngles = 0x1b8f84, kRockMatrix = 0x1b8fa0, kRockNodeSmall = 0x1b8fbc, kRockNodeMedium = 0x1b8fd4, kRockNodeLarge = 0x1b8fe4, kShadowNode = 0x1b9070, kFireBallHeading = 0x1b9158, kFireBallFreeHeading = 0x1b919c, kFireBallNode = 0x1b91b8, kFxMade = 0x1b91e4, kFreezeNode = 0x1b9284, kFreezeFx = 0x1b92b0, kMineFlat = 0x1b9338, kMineNodeBig = 0x1b9350, kMineNode = 0x1b9368, kRotorNode = 0x1b93e0, kBossRicoAngles = 0x1b9468, kBossRicoMatrix = 0x1b947c, kRicoNode = 0x1b9488, kRicoSetupCleared = 0x1b94b4, kRicoTrail = 0x1b94f4, kSecondFxMade = 0x1b9520, kMachineGun = 0x1b7834, kGunPitchUp = 0x1b78d8, kGunPitchSet = 0x1b78f4, kGunAmmo = 0x1b7904, kGunAmmoTest = 0x1b7908, kGunHoming = 0x1b7970, kGunPointTarget = 0x1b799c, kGunEmpty = 0x1b79b0, kGunPoint = 0x1b79dc, kGunPointBArgs = 0x1b7a04, kGunPlace = 0x1b7a20, kGunNoOwner = 0x1b7a3c, kGunNode = 0x1b7a80, kGunNodeNoneArgs = 0x1b7ab0, kGunNodeEmptyArgs = 0x1b7ac0, kDoubleGun = 0x1b7ad0, kFireMissile = 0x1b7b1c, kFireMissileOwner = 0x1b7b3c, kFireMissileDamage = 0x1b7b40, kFireMissileMode = 0x1b7bb0, kFireMissilePoint = 0x1b7bc4, kFireMissileFree = 0x1b7bd4, kFireMissileNodeArgs = 0x1b7bd8, kHomingMissile = 0x1b7c44, kHomingDamage = 0x1b7c54, kHomingPoint = 0x1b7ca8, kHomingFree = 0x1b7cbc, kHomingNodeArgs = 0x1b7cc0, kPowerMissile = 0x1b7d30, kMakeLight = 0x1b7df8, kGasCan = 0x1b7e08, kGasCanThrown = 0x1b7e54, kGasCanSpinArgs = 0x1b7e84, kGasCanFlat = 0x1b7ee4, kGasCanMatrixArgs = 0x1b7efc, kRicochet = 0x1b7f34, kRicoLife = 0x1b7f5c, kRicoLifeSet = 0x1b7f64, kReticle = 0x1b7fc8, kReticleCarFar = 0x1b80a8, kReticleCarKick = 0x1b80b4, kReticleCarRightArgs = 0x1b8138, kReticleNoCar = 0x1b816c, kReticlePointFar = 0x1b81e0, kReticlePointKick = 0x1b81ec, kReticlePointRightArgs = 0x1b8270, kReticleFree = 0x1b82a4, kReticleFreeRightArgs = 0x1b8328, kHeadingAdd = 0x1b8340, kHeadingSet = 0x1b8344, kReticleNodeArgs = 0x1b834c, kReticleFx = 0x1b8380, kSatellite = 0x1b839c, kZoomie = 0x1b8488, kZoomieHalf = 0x1b84b0, kZoomieValues = 0x1b84c0, kZoomieSpinLeft = 0x1b850c, kZoomieRollArgs = 0x1b8514, kZoomieNoOwner = 0x1b856c, kZoomieMode = 0x1b8598, kZoomiePoint = 0x1b85ac, kZoomieFree = 0x1b85c0, kZoomieLevel = 0x1b85c4, kZoomieLevel2 = 0x1b8614, kZoomieNodeArgs = 0x1b862c, kZoomieFx = 0x1b8650, kSawBlade = 0x1b8660, kSawBladeSpinLeft = 0x1b86dc, kSawBladeMode = 0x1b86ec, kSawBladePoint = 0x1b8700, kSawBladeModeSet = 0x1b8710, kSawBladeFree = 0x1b871c, kSawBladeAge = 0x1b8720, kSawBladeNodeArgs = 0x1b8738, kSawBladeFx = 0x1b8760, kSpike = 0x1b8774, kSpikeRam = 0x1b878c, kSpikeDamage = 0x1b879c, kSpikeMode = 0x1b87f0, kSpikePoint = 0x1b8804, kSpikeFree = 0x1b8814, kSpikeNodeArgs = 0x1b8818, kTracer = 0x1b882c, kTracerDouble = 0x1b8850, kTracerValues = 0x1b8858, kTracerNodeArgs = 0x1b888c, kCopSuvMissile = 0x1b88a0, kCopSuvPoint = 0x1b88ec, kCopSuvMode = 0x1b88f8, kCopSuvNodeArgs = 0x1b88fc, kSpectreMissile = 0x1b891c, kSpectreCarFar = 0x1b89ac, kSpectreCarPitch = 0x1b89b4, kSpectrePoint = 0x1b89d0, kSpectrePointFar = 0x1b8a1c, kSpectrePointPitch = 0x1b8a24, kSpectreNodeArgs = 0x1b8a2c, kKind16 = 0x1b8a4c, kHal = 0x1b8a78, kHalCarMid = 0x1b8b40, kHalCarFar = 0x1b8b68, kHalPoint = 0x1b8b74, kHalPointMid = 0x1b8bbc, kHalPointFar = 0x1b8be4, kHalFree = 0x1b8bf0, kHalPitch = 0x1b8bfc, kWreckingBall = 0x1b8c34, kScythe = 0x1b8c98, kScytheNodeArgs = 0x1b8d2c, kAxleShockWave = 0x1b8d3c, kShockWaveHalf = 0x1b8d7c, kShockWaveLife = 0x1b8d8c, kRock = 0x1b8df0, kRockDamage = 0x1b8e64, kRockValues = 0x1b8e68, kRockRolled = 0x1b8f1c, kRockNotSmall = 0x1b8fc4, kRockLarge = 0x1b8fdc, kShadow = 0x1b8fec, kShadowPoint = 0x1b904c, kShadowNodeArgs = 0x1b905c, kFireBall = 0x1b9078, kFireBallMode = 0x1b90d4, kFireBallOther = 0x1b90fc, kFireBallValues = 0x1b9100, kFireBallPoint = 0x1b9178, kFireBallFree = 0x1b918c, kFireBallNodeArgs = 0x1b91ac, kFireBallNodeSet = 0x1b91b0, kFxModel = 0x1b91c8, kFxZero = 0x1b91d0, kFxPosition = 0x1b91d4, kFreezeMissile = 0x1b91ec, kFreezeNoOwner = 0x1b923c, kFreezeSpeed = 0x1b9240, kFreezePoint = 0x1b9260, kFreezeModeSet = 0x1b926c, kFreezeNodeArgs = 0x1b9270, kDropMine = 0x1b92d8, kMineNodeArgs = 0x1b9360, kRotorBlade = 0x1b9370, kRotorMode = 0x1b93b8, kRotorModeSet = 0x1b93d0, kRotorNodeArgs = 0x1b93d4, kBossRicochet = 0x1b93e8, kBossRicoDamage = 0x1b9410, kRicoNodeArgs = 0x1b9480, kSecondFx = 0x1b9518, kRestoreRa = 0x1b9524, kRestore = 0x1b9528
    };
    const RegVar gunAmmoLeft{call, v0}; // v0, role 11
    const RegVar emptyGunLife{call, v0}; // v0, role 20
    const RegVar missileDamage{call, v0}; // v0, role 38
    const RegVar fireSecs{call, v0}; // v0, role 39
    const RegVar fireLife{call, v0}; // v0, role 40
    const RegVar aimPoint{call, v0}; // v0, role 42,157
    const RegVar trailFxId{call, v0}; // v0, role 45,54,59,275,283,305
    const RegVar homingSecs{call, v0}; // v0, role 49
    const RegVar homingLife{call, v0}; // v0, role 50
    const RegVar powerSecs{call, v0}; // v0, role 56
    const RegVar powerLife{call, v0}; // v0, role 57
    const RegVar secondFxId{call, v0}; // v0, role 60,306
    const RegVar weapLight{call, v0}; // v0, role 61
    const RegVar gasCanSecs{call, v0}; // v0, role 62
    const RegVar gasCanLife{call, v0}; // v0, role 63
    const RegVar pitchDouble{call, v0}; // v0, role 68
    const RegVar pitchCompare{call, v0}; // v0, role 69
    const RegVar ricochetLife{call, v0}; // v0, role 77
    const RegVar wobbleInterval{call, v0}; // v0, role 84,98
    const RegVar randomWord{call, v0}; // v0, role 90,102,111
    const RegVar headingCs{call, v0}; // v0, role 116
    const RegVar zoomieDamage{call, v0}; // v0, role 127
    const RegVar zoomieSecs{call, v0}; // v0, role 128
    const RegVar zoomieLife{call, v0}; // v0, role 129
    const RegVar spinChance{call, v0}; // v0, role 130,144
    const RegVar randDamage{call, v0}; // v0, role 138
    const RegVar ramDamage{call, v0}; // v0, role 153
    const RegVar spikeSecs{call, v0}; // v0, role 154
    const RegVar spikeLife{call, v0}; // v0, role 155
    const RegVar tracerDamage{call, v0}; // v0, role 160
    const RegVar doubledDamage{call, v0}; // v0, role 161
    const RegVar tracerSecs{call, v0}; // v0, role 162
    const RegVar tracerLife{call, v0}; // v0, role 163
    const RegVar copSuvSecs{call, v0}; // v0, role 166
    const RegVar copSuvLife{call, v0}; // v0, role 167
    const RegVar spectreModel{call, v0}; // v0, role 176,180
    const RegVar ballSecs{call, v0}; // v0, role 194
    const RegVar ballLife{call, v0}; // v0, role 195
    const RegVar shockDamage{call, v0}; // v0, role 208
    const RegVar animHandleAt{call, v0}; // v0, role 213
    const RegVar rockHitDamage{call, v0}; // v0, role 237
    const RegVar speedDouble{call, v0}; // v0, role 241
    const RegVar speedSum{call, v0}; // v0, role 242
    const RegVar fireBallSecs{call, v0}; // v0, role 261
    const RegVar fireBallLife{call, v0}; // v0, role 262
    const RegVar freezeSecs{call, v0}; // v0, role 276
    const RegVar freezeLife{call, v0}; // v0, role 277
    const RegVar mineSecs{call, v0}; // v0, role 284
    const RegVar mineLife{call, v0}; // v0, role 285
    const RegVar bossDamage{call, v0}; // v0, role 297
    const RegVar gunLife{call, v1}; // v1, role 9
    const RegVar noOwnerLife{call, v1}; // v1, role 16
    const RegVar baseGunDamage{call, v1}; // v1, role 20
    const RegVar reticleSecs{call, v1}; // v1, role 55
    const RegVar reticleLife{call, v1}; // v1, role 56
    const RegVar satSecs{call, v1}; // v1, role 80
    const RegVar satLife{call, v1}; // v1, role 81
    const RegVar sawDamage{call, v1}; // v1, role 97
    const RegVar sawHomingMode{call, v1}; // v1, role 101
    const RegVar spectreSecs{call, v1}; // v1, role 114
    const RegVar spectreLife{call, v1}; // v1, role 115
    const RegVar halSecs{call, v1}; // v1, role 121
    const RegVar halLife{call, v1}; // v1, role 122
    const RegVar rockSecs{call, v1}; // v1, role 169
    const RegVar rockLife{call, v1}; // v1, role 170
    const RegVar shadowSecs{call, v1}; // v1, role 187
    const RegVar shadowLife{call, v1}; // v1, role 188
    const RegVar rotorSecs{call, v1}; // v1, role 210
    const RegVar rotorLife{call, v1}; // v1, role 211
    const RegVar bossRicoSecs{call, v1}; // v1, role 214
    const RegVar bossRicoLife{call, v1}; // v1, role 215
    const RegVar weaponArg{call, a0}; // a0, role 0
    const RegVar emptyGunDamage{call, a0}; // a0, role 10
    const RegVar ownerVehicle{call, a0}; // a0, role 24,29
    const RegVar modelCs{call, a0}; // a0, role 71
    const RegVar copSuvDamage{call, a0}; // a0, role 92
    const RegVar carOffset{call, a0}; // a0, role 121
    const RegVar fireBallDamage{call, a0}; // a0, role 160
    const RegVar freezeDamage{call, a0}; // a0, role 167
    const RegVar ownerCar{call, a1}; // a1, role 7,11
    const RegVar reticleDamage{call, a1}; // a1, role 41
    const RegVar satDamage{call, a1}; // a1, role 61
    const RegVar scytheSecs{call, a1}; // a1, role 96
    const RegVar scytheLife{call, a1}; // a1, role 97
    const RegVar gunSeconds{call, a2}; // a2, role 13
    const RegVar gunFields{call, a2}; // a2, role 14
    const RegVar powerDamage{call, a2}; // a2, role 21
    const RegVar sawSecs{call, a2}; // a2, role 66
    const RegVar sawLife{call, a2}; // a2, role 67
    const RegVar headingTableAt{call, a3}; // a3, role 81
    const RegVar weaponModel{call, s0}; // s0, role 1
    const RegVar angleVector{call, s0}; // s0, role 2,4,5,8
    const RegVar scalePage{call, s0}; // s0, role 6
    const RegVar fxSetupAt{call, s0}; // s0, role 9
    const RegVar thisWeapon{call, s1}; // s1, role 1
    const RegVar weaponAngles{call, s2}; // s2, role 1,2,3,4
    const RegVar weaponsBase{call, s3}; // s3, role 1
    uint32_t weapons = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t weaponSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &piConstant = f[22]; // f22, role 1
    uint32_t &gunDistance = f[0]; // f0, role 2
    uint32_t &gunMph = f[0]; // f0, role 8
    uint32_t &reticleDistance = f[0]; // f0, role 51,61
    uint32_t &randomValue = f[0]; // f0, role 52,55,57,62,65,67,69,72,74,86,167,174,175,188,189
    uint32_t &spectreDistance = f[0]; // f0, role 106,111
    uint32_t &halDistance = f[0]; // f0, role 120,125
    uint32_t &rockMph = f[0]; // f0, role 170
    uint32_t &halfTurnDegrees = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kMachineGun:
        goto machineGun;
    case kGunTargetDistance:
        goto gunTargetDistance;
    case kGunTargetPitch:
        goto gunTargetPitch;
    case kGunPitchUp:
        goto gunPitchUp;
    case kGunPitchSet:
        goto gunPitchSet;
    case kGunAimed:
        goto gunAimed;
    case kGunAmmo:
        goto gunAmmo;
    case kGunAmmoTest:
        goto gunAmmoTest;
    case kGunHoming:
        goto gunHoming;
    case kGunPointTarget:
        goto gunPointTarget;
    case kGunEmpty:
        goto gunEmpty;
    case kGunPoint:
        goto gunPoint;
    case kGunPointA:
        goto gunPointA;
    case kGunPointBArgs:
        goto gunPointBArgs;
    case kGunPointB:
        goto gunPointB;
    case kGunPlace:
        goto gunPlace;
    case kGunPlaced:
        goto gunPlaced;
    case kGunNoOwner:
        goto gunNoOwner;
    case kGunNode:
        goto gunNode;
    case kGunNodeLoaded:
        goto gunNodeLoaded;
    case kGunNodeNoneArgs:
        goto gunNodeNoneArgs;
    case kGunNodeNone:
        goto gunNodeNone;
    case kGunNodeEmptyArgs:
        goto gunNodeEmptyArgs;
    case kGunNodeEmpty:
        goto gunNodeEmpty;
    case kDoubleGun:
        goto doubleGun;
    case kDoubleGunNode:
        goto doubleGunNode;
    case kFireMissile:
        goto fireMissile;
    case kFireMissileOwner:
        goto fireMissileOwner;
    case kFireMissileDamage:
        goto fireMissileDamage;
    case kFireMissileMode:
        goto fireMissileMode;
    case kFireMissilePoint:
        goto fireMissilePoint;
    case kFireMissileFree:
        goto fireMissileFree;
    case kFireMissileNodeArgs:
        goto fireMissileNodeArgs;
    case kFireMissileNode:
        goto fireMissileNode;
    case kFireMissileFx:
        goto fireMissileFx;
    case kHomingMissile:
        goto homingMissile;
    case kHomingDamage:
        goto homingDamage;
    case kHomingPoint:
        goto homingPoint;
    case kHomingFree:
        goto homingFree;
    case kHomingNodeArgs:
        goto homingNodeArgs;
    case kHomingNode:
        goto homingNode;
    case kHomingFx:
        goto homingFx;
    case kPowerMissile:
        goto powerMissile;
    case kPowerNode:
        goto powerNode;
    case kPowerFx:
        goto powerFx;
    case kPowerFx2:
        goto powerFx2;
    case kMakeLight:
        goto makeLight;
    case kLightMade:
        goto lightMade;
    case kGasCan:
        goto gasCan;
    case kGasCanThrown:
        goto gasCanThrown;
    case kGasCanReticle:
        goto gasCanReticle;
    case kGasCanSpinArgs:
        goto gasCanSpinArgs;
    case kGasCanSpin:
        goto gasCanSpin;
    case kGasCanPitchDouble:
        goto gasCanPitchDouble;
    case kGasCanPitchCompared:
        goto gasCanPitchCompared;
    case kGasCanAnglesPitched:
        goto gasCanAnglesPitched;
    case kGasCanFlat:
        goto gasCanFlat;
    case kGasCanAnglesFlat:
        goto gasCanAnglesFlat;
    case kGasCanMatrixArgs:
        goto gasCanMatrixArgs;
    case kGasCanMatrix:
        goto gasCanMatrix;
    case kGasCanNode:
        goto gasCanNode;
    case kRicochet:
        goto ricochet;
    case kRicoLife:
        goto ricoLife;
    case kRicoLifeSet:
        goto ricoLifeSet;
    case kRicoAngles:
        goto ricoAngles;
    case kRicoMatrix:
        goto ricoMatrix;
    case kReticle:
        goto reticle;
    case kReticleCarWobble:
        goto reticleCarWobble;
    case kReticleCarDistance:
        goto reticleCarDistance;
    case kReticleCarFar:
        goto reticleCarFar;
    case kReticleCarKick:
        goto reticleCarKick;
    case kReticleCarPitch:
        goto reticleCarPitch;
    case kReticleCarSide:
        goto reticleCarSide;
    case kReticleCarLeft:
        goto reticleCarLeft;
    case kReticleCarRightArgs:
        goto reticleCarRightArgs;
    case kReticleCarRight:
        goto reticleCarRight;
    case kReticleNoCar:
        goto reticleNoCar;
    case kReticlePointWobble:
        goto reticlePointWobble;
    case kReticlePointDistance:
        goto reticlePointDistance;
    case kReticlePointFar:
        goto reticlePointFar;
    case kReticlePointKick:
        goto reticlePointKick;
    case kReticlePointPitch:
        goto reticlePointPitch;
    case kReticlePointSide:
        goto reticlePointSide;
    case kReticlePointLeft:
        goto reticlePointLeft;
    case kReticlePointRightArgs:
        goto reticlePointRightArgs;
    case kReticlePointRight:
        goto reticlePointRight;
    case kReticleFree:
        goto reticleFree;
    case kReticleFreePitch:
        goto reticleFreePitch;
    case kReticleFreeSide:
        goto reticleFreeSide;
    case kReticleFreeLeft:
        goto reticleFreeLeft;
    case kReticleFreeRightArgs:
        goto reticleFreeRightArgs;
    case kReticleFreeRight:
        goto reticleFreeRight;
    case kHeadingAdd:
        goto headingAdd;
    case kHeadingSet:
        goto headingSet;
    case kReticleNodeArgs:
        goto reticleNodeArgs;
    case kReticleNode:
        goto reticleNode;
    case kReticleFx:
        goto reticleFx;
    case kSatellite:
        goto satellite;
    case kSatAngles:
        goto satAngles;
    case kSatMatrix:
        goto satMatrix;
    case kSatNode:
        goto satNode;
    case kZoomie:
        goto zoomie;
    case kZoomieHalf:
        goto zoomieHalf;
    case kZoomieValues:
        goto zoomieValues;
    case kZoomieSpin:
        goto zoomieSpin;
    case kZoomieSpinLeft:
        goto zoomieSpinLeft;
    case kZoomieRollArgs:
        goto zoomieRollArgs;
    case kZoomieRoll:
        goto zoomieRoll;
    case kZoomieRollBound:
        goto zoomieRollBound;
    case kZoomieNoOwner:
        goto zoomieNoOwner;
    case kZoomieMode:
        goto zoomieMode;
    case kZoomiePoint:
        goto zoomiePoint;
    case kZoomieFree:
        goto zoomieFree;
    case kZoomieLevel:
        goto zoomieLevel;
    case kZoomieFastRand:
        goto zoomieFastRand;
    case kZoomieLevel2:
        goto zoomieLevel2;
    case kZoomieNodeArgs:
        goto zoomieNodeArgs;
    case kZoomieNode:
        goto zoomieNode;
    case kZoomieFx:
        goto zoomieFx;
    case kSawBlade:
        goto sawBlade;
    case kSawBladeSpin:
        goto sawBladeSpin;
    case kSawBladeSpinLeft:
        goto sawBladeSpinLeft;
    case kSawBladeMode:
        goto sawBladeMode;
    case kSawBladePoint:
        goto sawBladePoint;
    case kSawBladeModeSet:
        goto sawBladeModeSet;
    case kSawBladeFree:
        goto sawBladeFree;
    case kSawBladeAge:
        goto sawBladeAge;
    case kSawBladeNodeArgs:
        goto sawBladeNodeArgs;
    case kSawBladeNode:
        goto sawBladeNode;
    case kSawBladeFx:
        goto sawBladeFx;
    case kSpike:
        goto spike;
    case kSpikeRam:
        goto spikeRam;
    case kSpikeDamage:
        goto spikeDamage;
    case kSpikeMode:
        goto spikeMode;
    case kSpikePoint:
        goto spikePoint;
    case kSpikeFree:
        goto spikeFree;
    case kSpikeNodeArgs:
        goto spikeNodeArgs;
    case kSpikeNode:
        goto spikeNode;
    case kTracer:
        goto tracer;
    case kTracerDouble:
        goto tracerDouble;
    case kTracerValues:
        goto tracerValues;
    case kTracerNodeArgs:
        goto tracerNodeArgs;
    case kTracerNode:
        goto tracerNode;
    case kCopSuvMissile:
        goto copSuvMissile;
    case kCopSuvPoint:
        goto copSuvPoint;
    case kCopSuvMode:
        goto copSuvMode;
    case kCopSuvNodeArgs:
        goto copSuvNodeArgs;
    case kCopSuvNode:
        goto copSuvNode;
    case kSpectreMissile:
        goto spectreMissile;
    case kSpectreCarDistance:
        goto spectreCarDistance;
    case kSpectreCarFar:
        goto spectreCarFar;
    case kSpectreCarPitch:
        goto spectreCarPitch;
    case kSpectrePoint:
        goto spectrePoint;
    case kSpectrePointDistance:
        goto spectrePointDistance;
    case kSpectrePointFar:
        goto spectrePointFar;
    case kSpectrePointPitch:
        goto spectrePointPitch;
    case kSpectreNodeArgs:
        goto spectreNodeArgs;
    case kSpectreNode:
        goto spectreNode;
    case kKind16:
        goto kind16;
    case kKind16Node:
        goto kind16Node;
    case kHal:
        goto hal;
    case kHalAngles:
        goto halAngles;
    case kHalCarDistance:
        goto halCarDistance;
    case kHalCarMid:
        goto halCarMid;
    case kHalCarFar:
        goto halCarFar;
    case kHalPoint:
        goto halPoint;
    case kHalPointDistance:
        goto halPointDistance;
    case kHalPointMid:
        goto halPointMid;
    case kHalPointFar:
        goto halPointFar;
    case kHalFree:
        goto halFree;
    case kHalPitch:
        goto halPitch;
    case kHalMatrix:
        goto halMatrix;
    case kHalNode:
        goto halNode;
    case kWreckingBall:
        goto wreckingBall;
    case kWreckingBallReticle:
        goto wreckingBallReticle;
    case kWreckingBallNode:
        goto wreckingBallNode;
    case kScythe:
        goto scythe;
    case kScytheAngles:
        goto scytheAngles;
    case kScytheMatrix:
        goto scytheMatrix;
    case kScytheNodeArgs:
        goto scytheNodeArgs;
    case kScytheNode:
        goto scytheNode;
    case kAxleShockWave:
        goto axleShockWave;
    case kShockWaveHalf:
        goto shockWaveHalf;
    case kShockWaveLife:
        goto shockWaveLife;
    case kShockWaveDetonated:
        goto shockWaveDetonated;
    case kShockWaveNode:
        goto shockWaveNode;
    case kShockWaveAnimated:
        goto shockWaveAnimated;
    case kRock:
        goto rock;
    case kRockDamage:
        goto rockDamage;
    case kRockValues:
        goto rockValues;
    case kRockThrowSpeed:
        goto rockThrowSpeed;
    case kRockSpeedDouble:
        goto rockSpeedDouble;
    case kRockSpeedAdded:
        goto rockSpeedAdded;
    case kRockSpeedFloat:
        goto rockSpeedFloat;
    case kRockThrowAngles:
        goto rockThrowAngles;
    case kRockRolled:
        goto rockRolled;
    case kRockDrop:
        goto rockDrop;
    case kRockSpeed:
        goto rockSpeed;
    case kRockAngles:
        goto rockAngles;
    case kRockMatrix:
        goto rockMatrix;
    case kRockNodeSmall:
        goto rockNodeSmall;
    case kRockNotSmall:
        goto rockNotSmall;
    case kRockNodeMedium:
        goto rockNodeMedium;
    case kRockLarge:
        goto rockLarge;
    case kRockNodeLarge:
        goto rockNodeLarge;
    case kShadow:
        goto shadow;
    case kShadowPoint:
        goto shadowPoint;
    case kShadowNodeArgs:
        goto shadowNodeArgs;
    case kShadowNode:
        goto shadowNode;
    case kFireBall:
        goto fireBall;
    case kFireBallMode:
        goto fireBallMode;
    case kFireBallOther:
        goto fireBallOther;
    case kFireBallValues:
        goto fireBallValues;
    case kFireBallHeading:
        goto fireBallHeading;
    case kFireBallPoint:
        goto fireBallPoint;
    case kFireBallFree:
        goto fireBallFree;
    case kFireBallFreeHeading:
        goto fireBallFreeHeading;
    case kFireBallNodeArgs:
        goto fireBallNodeArgs;
    case kFireBallNodeSet:
        goto fireBallNodeSet;
    case kFireBallNode:
        goto fireBallNode;
    case kFxModel:
        goto fxModel;
    case kFxZero:
        goto fxZero;
    case kFxPosition:
        goto fxPosition;
    case kFxMade:
        goto fxMade;
    case kFreezeMissile:
        goto freezeMissile;
    case kFreezeNoOwner:
        goto freezeNoOwner;
    case kFreezeSpeed:
        goto freezeSpeed;
    case kFreezePoint:
        goto freezePoint;
    case kFreezeModeSet:
        goto freezeModeSet;
    case kFreezeNodeArgs:
        goto freezeNodeArgs;
    case kFreezeNode:
        goto freezeNode;
    case kFreezeFx:
        goto freezeFx;
    case kDropMine:
        goto dropMine;
    case kMineFlat:
        goto mineFlat;
    case kMineNodeBig:
        goto mineNodeBig;
    case kMineNodeArgs:
        goto mineNodeArgs;
    case kMineNode:
        goto mineNode;
    case kRotorBlade:
        goto rotorBlade;
    case kRotorMode:
        goto rotorMode;
    case kRotorModeSet:
        goto rotorModeSet;
    case kRotorNodeArgs:
        goto rotorNodeArgs;
    case kRotorNode:
        goto rotorNode;
    case kBossRicochet:
        goto bossRicochet;
    case kBossRicoDamage:
        goto bossRicoDamage;
    case kBossRicoAngles:
        goto bossRicoAngles;
    case kBossRicoMatrix:
        goto bossRicoMatrix;
    case kRicoNodeArgs:
        goto ricoNodeArgs;
    case kRicoNode:
        goto ricoNode;
    case kRicoSetupCleared:
        goto ricoSetupCleared;
    case kRicoTrail:
        goto ricoTrail;
    case kSecondFx:
        goto secondFx;
    case kSecondFxMade:
        goto secondFxMade;
    case kRestoreRa:
        goto restoreRa;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xd0, {{s3, 0x90}, {s1, 0x70}, {ra, 0xa0}, {s2, 0x80}, {s0, 0x60}});
    {
        const uint32_t game = sdata->game;
        const uint64_t weapon = weaponArg.full();
        as<WeaponInitWeaponFrame>(call.sp())->savedF23 = f[23];
        as<WeaponInitWeaponFrame>(call.sp())->savedF22 = f[22];
        as<WeaponInitWeaponFrame>(call.sp())->savedF21 = f[21];
        as<WeaponInitWeaponFrame>(call.sp())->savedF20 = f[20];
        const uint32_t kind = as<Weapon>(static_cast<uint32_t>(weapon))->kind;
        kindBelow35 = wide(kind) < 0x23ull;
        const uint32_t weaponsAt = game + 0x190c20u;
        call.leave64(v0, 0x190c20ull);
        call.leave(v1, kindBelow35);
        call.leave(a0, kind);
        call.leave(a2, game);
        thisWeapon.setFull(weapon);
        weaponSaved = thisWeapon;
        weaponsBase = weaponsAt;
        weapons = weaponsBase;
    }
    if (wide(kindBelow35) == 0)
        goto restoreRa;
    {
        const uint32_t kindOffset = call.reg(a0) << 2;
        const uint32_t jumpEntryAt = kindOffset + 0x4f1bd0u;
        initWeaponJumps = element<&GameConst::initWeaponJumps>(jumpEntryAt);
        call.leave(v0, 0x4f1bd0u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, initWeaponJumps);
    }
    {
        const uint32_t target = initWeaponJumps;
        switch (target) { case 0x1b7834: goto machineGun; case 0x1b9524: goto restoreRa; case 0x1b7b1c: goto fireMissile; case 0x1b7c44: goto homingMissile; case 0x1b7e08: goto gasCan; case 0x1b7d30: goto powerMissile; case 0x1b7f34: goto ricochet; case 0x1b7ad0: goto doubleGun; case 0x1b7fc8: goto reticle; case 0x1b839c: goto satellite; case 0x1b8488: goto zoomie; case 0x1b91ec: goto freezeMissile; case 0x1b92d8: goto dropMine; case 0x1b8660: goto sawBlade; case 0x1b8774: goto spike; case 0x1b882c: goto tracer; case 0x1b88a0: goto copSuvMissile; case 0x1b891c: goto spectreMissile; case 0x1b8a4c: goto kind16; case 0x1b8a78: goto hal; case 0x1b8c34: goto wreckingBall; case 0x1b8fec: goto shadow; case 0x1b8c98: goto scythe; case 0x1b8d3c: goto axleShockWave; case 0x1b8df0: goto rock; case 0x1b9078: goto fireBall; case 0x1b9370: goto rotorBlade; case 0x1b93e8: goto bossRicochet; default: break; }
        call.jumpGuest(target);
        return;
    }
machineGun:
    owner21 = as<Weapon>(weaponSaved)->owner;
    call.leave(a1, owner21);
    call.leave(v1, sdata->MACHINE_GUN_DURATION);
    if (wide(owner21) == 0)
        goto gunNoOwner;
    megaGunsCheat2 = as<Vehicle>(call.reg(a1))->megaGunsCheat;
    call.leave(v0, megaGunsCheat2);
    if (wide(megaGunsCheat2) != 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(a1))->weaponAmmo[0]);
        goto gunAmmoTest;
    }
    targetVehicle12 = as<Weapon>(weaponSaved)->targetVehicle;
    call.leave(a0, targetVehicle12);
    if (wide(targetVehicle12) == 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(a1))->weaponAmmo[0]);
        goto gunAmmoTest;
    }
    {
        const uint32_t model = as<Weapon>(weaponSaved)->model;
        const uint32_t from2 = call.reg(a0) + 0x1d0;
        const uint32_t modelPlus16 = model + 0x10;
        if (call.callGuest(8, kMathfManhatDist2D, kGunTargetDistance, {argIn(a0, from2), argIn(a1, modelPlus16)})) return;
    }
gunTargetDistance:
    call.leave(at, 0x44160000); // 600.0f
    f[1] = 0x44160000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(gunDistance, 0x44160000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(a1, as<Weapon>(weaponSaved)->owner);
        goto gunAmmo;
    }
    {
        const uint32_t targetVehicle = as<Weapon>(weaponSaved)->targetVehicle;
        const uint32_t model2 = as<Weapon>(weaponSaved)->model;
        const uint32_t cs = as<Vehicle>(targetVehicle)->cs;
        const uint32_t from = model2 + 0x10;
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(v0, targetVehicle);
        if (call.callGuest(8, kMathfPitchFromPointToPoint, kGunTargetPitch, {argIn(a0, from), argIn(a1, csPlus16)})) return;
    }
gunTargetPitch:
    model40 = as<Weapon>(weaponSaved)->model;
    call.leave(a0, model40);
    {
        pitch12 = f[0];
         // type: a0 HierCsPool
        const uint32_t pitch = as<HierCsPool>(model40)->pitch;
        bozo::fcompare(ctx, bozo::ps2f::lt(pitch12, pitch));
        const uint32_t pitchToTarget = bozo::fsub(ctx, pitch12, pitch);
        f[0] = pitchToTarget;
        f[1] = pitch;
        f[2] = pitch12;
    }
    if (bozo::fcond(ctx))
    {
        cminus0_523599 = 0xbf060a92u; // -0.523599f
        f[3] = cminus0_523599;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], cminus0_523599));
        if (!bozo::fcond(ctx))
        {
            as<HierCsPool>(model40)->pitch = pitch12;
            goto gunPitchSet;
        }
        pitch7 = bozo::fsub(ctx, f[1], f[3]);
        f[0] = pitch7;
        as<HierCsPool>(call.reg(a0))->pitch = pitch7;
    }
    else
    {
    gunPitchUp:
        c0_0523599 = 0x3d567750u; // 0.0523599f
        f[3] = c0_0523599;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_0523599, f[0]));
        if (!bozo::fcond(ctx))
        {
            // type: a0 HierCsPool
            as<HierCsPool>(call.reg(a0))->pitch = f[2];
            goto gunPitchSet;
        }
        pitch8 = bozo::fadd(ctx, f[1], f[3]);
        f[0] = pitch8;
        as<HierCsPool>(call.reg(a0))->pitch = pitch8;
    }
gunPitchSet:
    if (call.callGuest(8, kMathfRotMatrixPH, kGunAimed, {argIn(a1, call.reg(a0) + 0x60), argIn(a0, call.reg(a0) + 0x20)})) return;
gunAimed:
    ownerCar = as<Weapon>(weaponSaved)->owner;
gunAmmo:
    gunAmmoLeft = as<Vehicle>(ownerCar)->weaponAmmo[0];
gunAmmoTest:
    {
        const bool c = static_cast<int64_t>(gunAmmoLeft.full()) <= 0;
        call.leave(v0, sdata->MACHINE_GUN_DURATION);
        if (c)
            goto gunEmpty;
    }
    variant6 = as<Weapon>(weaponSaved)->variant;
    {
        const bool c = wide(variant6) != 0;
        call.leave(v0, sdata->MACHINE_GUN_DURATION);
        if (c)
            goto gunEmpty;
    }
    {
        mACHINE_GUN_DURATION = sdata->MACHINE_GUN_DURATION;
        gunMph = sdata->MACHINE_GUN_MPH;
        f[1] = 0x3fa00000u;
        call.leave(at, 0x3fa00000);
        call.leave(v1, mACHINE_GUN_DURATION);
        call.leave(a0, 0x3c);
    }
    gunLife.setFull(bozo::mult(ctx->hi, ctx->lo, mACHINE_GUN_DURATION, 0x3cu));
    {
        const uint32_t mACHINE_GUN_DAMAGE = sdata->MACHINE_GUN_DAMAGE;
        mph2 = bozo::fmul(ctx, gunMph, 0x3fa00000u);
        f[0] = mph2;
        mACHINE_GUN_TRANS_FACTOR = sdata->MACHINE_GUN_TRANS_FACTOR;
        f[2] = mACHINE_GUN_TRANS_FACTOR;
        const uint32_t damage4 = mACHINE_GUN_DAMAGE << 1;
        as<Weapon>(weaponSaved)->damage = damage4;
        as<Weapon>(weaponSaved)->life = gunLife;
        as<Weapon>(weaponSaved)->transFactor = mACHINE_GUN_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->mph = mph2;
        flags488Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(ownerCar)->flags488Byte4));
        call.leave64(v0, flags488Byte4);
    }
    if (flags488Byte4 != 0)
    {
        call.leave(v0, as<Vehicle>(ownerCar)->megaGunsCheat);
    }
    else
    {
        const uint32_t weaponAmmo = as<Vehicle>(ownerCar)->weaponAmmo[0];
        const uint32_t weaponAmmo2 = weaponAmmo - 0x1;
        as<Vehicle>(ownerCar)->weaponAmmo[0] = weaponAmmo2;
        const uint32_t megaGunsCheat = as<Vehicle>(ownerCar)->megaGunsCheat;
        call.leave(v0, megaGunsCheat);
    }
gunHoming:
    f[0] = sdata->MACHINE_GUN_HOMING_FACTOR;
    if (call.reg64(v0) == 0)
        goto gunPoint;
    {
        const uint32_t damage = as<Weapon>(weaponSaved)->damage;
        const uint32_t damage7 = damage << 1;
        targetVehicle2 = as<Weapon>(weaponSaved)->targetVehicle;
        as<Weapon>(weaponSaved)->damage = damage7;
        as<Weapon>(weaponSaved)->homingFactor = f[0];
        call.leave(v0, damage7);
        call.leave(v1, targetVehicle2);
    }
    if (wide(targetVehicle2) != 0)
    {
        call.leave(v0, 2);
        as<Weapon>(weaponSaved)->homingMode = 2u;
        goto gunPoint;
    }
gunPointTarget:
    targetPoint2 = as<Weapon>(weaponSaved)->targetPoint;
    {
        const bool c = wide(targetPoint2) == 0;
        call.leave(v0, 3);
        if (c)
            goto gunPoint;
    }
    as<Weapon>(weaponSaved)->homingMode = call.reg(v0);
    goto gunPoint;
gunEmpty:
    call.leave(v1, 0x3c);
    mACHINE_GUN_TRANS_FACTOR2 = sdata->MACHINE_GUN_TRANS_FACTOR;
    f[1] = mACHINE_GUN_TRANS_FACTOR2;
    emptyGunLife.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x3cu));
    mACHINE_GUN_MPH = sdata->MACHINE_GUN_MPH;
    f[0] = mACHINE_GUN_MPH;
    emptyGunDamage = sdata->MACHINE_GUN_DAMAGE;
    as<Weapon>(weaponSaved)->transFactor = mACHINE_GUN_TRANS_FACTOR2;
    as<Weapon>(weaponSaved)->damage = emptyGunDamage;
    as<Weapon>(weaponSaved)->life = emptyGunLife;
    as<Weapon>(weaponSaved)->mph = mACHINE_GUN_MPH;
    as<Weapon>(weaponSaved)->homingFactor = 0;
    as<Weapon>(weaponSaved)->targetVehicle = 0;
gunPoint:
    muzzleToggle = as<Vehicle>(ownerCar)->muzzleToggle;
    call.leave(v0, muzzleToggle);
    call.move(a2, sp);
    if (wide(muzzleToggle) != 0)
    {
        {
            const uint32_t model3 = as<Weapon>(weaponSaved)->model;
            const uint32_t vector8 = ownerCar + 0x2510;
            const uint32_t model3Plus32 = model3 + 0x20;
            if (call.callGuest(8, kTransformVector, kGunPointA, {argIn(a0, model3Plus32), argIn(a1, vector8)})) return;
        }
    gunPointA:
        owner22 = as<Weapon>(weaponSaved)->owner;
        call.leave(v0, owner22);
        as<Vehicle>(owner22)->muzzleToggle = 0;
    }
    else
    {
    gunPointBArgs:
        {
            const uint32_t model4 = as<Weapon>(weaponSaved)->model;
            const uint32_t vector9 = call.reg(a1) + 0x2520;
            const uint32_t model4Plus32 = model4 + 0x20;
            if (call.callGuest(8, kTransformVector, kGunPointB, {argIn(a0, model4Plus32), argIn(a1, vector9)})) return;
        }
    gunPointB:
        {
            const uint32_t owner = as<Weapon>(weaponSaved)->owner;
            as<Vehicle>(owner)->muzzleToggle = 1u;
            call.leave(v0, 1);
            call.leave(v1, owner);
        }
    }
gunPlace:
    {
        const uint32_t model5 = as<Weapon>(weaponSaved)->model;
        const uint64_t rhs = call.reg64(sp);
        const uint32_t model5Plus16 = model5 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kGunPlaced, {argIn(a0, model5Plus16), argIn(a1, model5Plus16), argIn64(a2, rhs)})) return;
    }
gunPlaced:
    ownerCar = as<Weapon>(weaponSaved)->owner;
    goto gunNode;
gunNoOwner:
    call.leave(v0, 0x3c);
    mACHINE_GUN_TRANS_FACTOR3 = sdata->MACHINE_GUN_TRANS_FACTOR;
    f[2] = mACHINE_GUN_TRANS_FACTOR3;
    noOwnerLife.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x3cu));
    {
        mACHINE_GUN_HOMING_FACTOR = sdata->MACHINE_GUN_HOMING_FACTOR;
        f[0] = mACHINE_GUN_HOMING_FACTOR;
        mACHINE_GUN_MPH2 = sdata->MACHINE_GUN_MPH;
        f[1] = mACHINE_GUN_MPH2;
        const uint32_t mACHINE_GUN_DAMAGE2 = sdata->MACHINE_GUN_DAMAGE;
        targetVehicle3 = as<Weapon>(weaponSaved)->targetVehicle;
        as<Weapon>(weaponSaved)->damage = mACHINE_GUN_DAMAGE2;
        as<Weapon>(weaponSaved)->life = noOwnerLife;
        as<Weapon>(weaponSaved)->transFactor = mACHINE_GUN_TRANS_FACTOR3;
        as<Weapon>(weaponSaved)->homingFactor = mACHINE_GUN_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = mACHINE_GUN_MPH2;
        call.leave(v0, targetVehicle3);
        call.leave(a0, mACHINE_GUN_DAMAGE2);
    }
    if (wide(targetVehicle3) != 0)
    {
        homingFactor = 0x3cf5c28fu; // 0.03f
        f[0] = homingFactor;
        call.leave(v0, 1);
        as<Weapon>(weaponSaved)->homingMode = 1u;
        as<Weapon>(weaponSaved)->homingFactor = homingFactor;
    }
gunNode:
    if (ownerCar.full() == 0)
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        variant7 = as<Weapon>(weaponSaved)->variant;
        call.leave(v0, variant7);
        call.leave(a0, as<Weapon>(weaponSaved)->model);
        if (wide(variant7) == 0)
        {
            weaponAmmo3 = as<Vehicle>(ownerCar)->weaponAmmo[0];
            call.leave(v0, weaponAmmo3);
            if (static_cast<int64_t>(wide(weaponAmmo3)) <= 0)
                goto gunNodeEmptyArgs;
            if (call.callGuest(8, kHierSetCsEpNode, kGunNodeLoaded, {argIn(a1, as<Weapons>(weapons)->machineGunAmmoNode)})) return;
        gunNodeLoaded:
            call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
            goto restore;
        }
    gunNodeNoneArgs:
        if (call.callGuest(8, kHierSetCsEpNode, kGunNodeNone, {argIn(a1, 0)})) return;
    gunNodeNone:
        call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
        goto restore;
    }
gunNodeEmptyArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kGunNodeEmpty, {argIn(a1, fieldAt<&TheGame::machineGunNode>(weapons))})) return;
gunNodeEmpty:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
doubleGun:
    gunSeconds = sdata->MACHINE_GUN_DURATION;
    call.leave(v0, 0x3c);
    baseGunDamage = sdata->MACHINE_GUN_DAMAGE;
    gunFields.setFull(bozo::mult(ctx->hi, ctx->lo, gunSeconds, 0x3cu));
    {
        mACHINE_GUN_TRANS_FACTOR4 = sdata->MACHINE_GUN_TRANS_FACTOR;
        f[1] = mACHINE_GUN_TRANS_FACTOR4;
        mACHINE_GUN_HOMING_FACTOR2 = sdata->MACHINE_GUN_HOMING_FACTOR;
        f[2] = mACHINE_GUN_HOMING_FACTOR2;
        const uint32_t damage8 = baseGunDamage << 1;
        mACHINE_GUN_MPH3 = sdata->MACHINE_GUN_MPH;
        f[0] = mACHINE_GUN_MPH3;
        const uint32_t model6 = as<Weapon>(weaponSaved)->model;
        const uint32_t machineGunAmmoNode = as<Weapons>(weapons)->machineGunAmmoNode;
        as<Weapon>(weaponSaved)->kind = 0;
        as<Weapon>(weaponSaved)->damage = damage8;
        as<Weapon>(weaponSaved)->life = gunFields;
        as<Weapon>(weaponSaved)->transFactor = mACHINE_GUN_TRANS_FACTOR4;
        as<Weapon>(weaponSaved)->homingFactor = mACHINE_GUN_HOMING_FACTOR2;
        as<Weapon>(weaponSaved)->mph = mACHINE_GUN_MPH3;
        call.leave(v1, damage8);
        if (call.callGuest(8, kHierSetCsEpNode, kDoubleGunNode, {argIn(a0, model6), argIn(a1, machineGunAmmoNode)})) return;
    }
doubleGunNode:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
fireMissile:
    owner23 = as<Weapon>(weaponSaved)->owner;
    call.leave(a1, owner23);
    call.move(a2, a1);
    if (wide(owner23) == 0)
    {
        {
            const uint32_t fIRE_MISSILE_DAMAGE = sdata->FIRE_MISSILE_DAMAGE;
            const uint32_t fireDamageSign = fIRE_MISSILE_DAMAGE >> 31;
            const uint32_t fireDamageRounded = fIRE_MISSILE_DAMAGE + fireDamageSign;
            const uint32_t halfFireDamage = static_cast<uint32_t>(static_cast<int32_t>(fireDamageRounded) >> 1);
            call.leave(v0, halfFireDamage);
            call.leave(v1, fireDamageSign);
        }
    }
    else
    {
    fireMissileOwner:
        missileDamage = sdata->FIRE_MISSILE_DAMAGE;
    }
fireMissileDamage:
    as<Weapon>(weaponSaved)->damage = missileDamage;
    fireSecs = sdata->FIRE_MISSILE_DURATION;
    call.leave(v1, 0x3c);
    fIRE_MISSILE_TRANS_FACTOR = sdata->FIRE_MISSILE_TRANS_FACTOR;
    f[6] = fIRE_MISSILE_TRANS_FACTOR;
    call.leave(a0, 1);
    fireLife.setFull(bozo::mult(ctx->hi, ctx->lo, fireSecs, 0x3cu));
    fIRE_MISSILE_HOMING_FACTOR = sdata->FIRE_MISSILE_HOMING_FACTOR;
    f[1] = fIRE_MISSILE_HOMING_FACTOR;
    fIRE_MISSILE_MPH = sdata->FIRE_MISSILE_MPH;
    f[2] = fIRE_MISSILE_MPH;
    fIRE_MISSILE_MAX_HOMING_CHANGE_OR = sdata->FIRE_MISSILE_MAX_HOMING_CHANGE_OR;
    f[4] = fIRE_MISSILE_MAX_HOMING_CHANGE_OR;
    fIRE_MISSILE_MAX_HOMING_CHANGE_IR = sdata->FIRE_MISSILE_MAX_HOMING_CHANGE_IR;
    f[5] = fIRE_MISSILE_MAX_HOMING_CHANGE_IR;
    fIRE_MISSILE_HOMING_RADIUS = sdata->FIRE_MISSILE_HOMING_RADIUS;
    f[3] = fIRE_MISSILE_HOMING_RADIUS;
    call.leave(at, 0x3e000000); // 0.125f
    f[0] = 0x3e000000u;
    as<Weapon>(weaponSaved)->life = fireLife;
    as<Weapon>(weaponSaved)->transFactor = fIRE_MISSILE_TRANS_FACTOR;
    as<Weapon>(weaponSaved)->homingFactor = fIRE_MISSILE_HOMING_FACTOR;
    as<Weapon>(weaponSaved)->mph = fIRE_MISSILE_MPH;
    as<Weapon>(weaponSaved)->spinRoll = 0x3e000000u;
    as<Weapon>(weaponSaved)->maxHomingChange = fIRE_MISSILE_MAX_HOMING_CHANGE_OR;
    as<Weapon>(weaponSaved)->maxHomingChangeInner = fIRE_MISSILE_MAX_HOMING_CHANGE_IR;
    as<Weapon>(weaponSaved)->homingRadius = fIRE_MISSILE_HOMING_RADIUS;
    as<Weapon>(weaponSaved)->hugGround = 1u;
    as<Weapon>(weaponSaved)->turnCapped = 1u;
    if (call.reg64(a2) == 0)
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[0] = 0x3f800000u;
        as<Weapon>(weaponSaved)->transFactor = 0x3f800000u;
    }
fireMissileMode:
    targetVehicle13 = as<Weapon>(weaponSaved)->targetVehicle;
    call.leave(v0, targetVehicle13);
    if (wide(targetVehicle13) == 0)
    {
        aimPoint = as<Weapon>(weaponSaved)->targetPoint;
    }
    else
    {
        as<Weapon>(weaponSaved)->homingMode = call.reg(a0);
        goto fireMissileNodeArgs;
    }
fireMissilePoint:
    {
        const bool c = aimPoint.full() == 0;
        call.leave(v0, 3);
        if (!c)
        {
            as<Weapon>(weaponSaved)->homingMode = 3u;
            goto fireMissileNodeArgs;
        }
    }
fireMissileFree:
    as<Weapon>(weaponSaved)->hugGround = 0;
fireMissileNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kFireMissileNode, {argIn(a1, fieldAt<&TheGame::fireMissileNode>(weapons + 0x8)), argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
fireMissileNode:
    {
        const uint32_t model7 = as<Weapon>(weaponSaved)->model;
        f[12] = 0x3f800000u;
        const uint32_t model7Plus32 = model7 + 0x20;
        f[13] = 0;
        const uint32_t model7Plus16 = model7 + 0x10;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kParticleCreateFx, kFireMissileFx, {argIn(a0, model7Plus16), argIn(a1, model7Plus32), argIn(a2, 2), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
    }
fireMissileFx:
    owner24 = as<Weapon>(weaponSaved)->owner;
    ownerVehicle = owner24;
    as<Weapon>(weaponSaved)->trailFx = trailFxId;
    if (wide(owner24) == 0)
        goto restoreRa;
    state = as<Vehicle>(ownerVehicle)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    if (wide(state) != 1ull)
        goto restore;
    {
        f[12] = 0x43480000u;
        const uint32_t cs2 = as<Vehicle>(ownerVehicle)->cs;
        f[13] = 0x43480000u;
        f[14] = 0x43480000u;
        call.leave(at, 0x43480000);
        call.leave(a0, cs2);
    }
    goto makeLight;
homingMissile:
    owner25 = as<Weapon>(weaponSaved)->owner;
    {
        const bool c = wide(owner25) != 0;
        call.leave(v0, sdata->HOMING_MISSILE_DAMAGE);
        if (!c)
        {
            call.leave(v0, 4);
        }
    }
homingDamage:
    as<Weapon>(weaponSaved)->damage = call.reg(v0);
    homingSecs = sdata->HOMING_MISSILE_DURATION;
    call.leave(v1, 0x3c);
    hOMING_MISSILE_TRANS_FACTOR = sdata->HOMING_MISSILE_TRANS_FACTOR;
    f[3] = hOMING_MISSILE_TRANS_FACTOR;
    call.leave(a0, 1);
    homingLife.setFull(bozo::mult(ctx->hi, ctx->lo, homingSecs, 0x3cu));
    {
        hOMING_MISSILE_HOMING_FACTOR = sdata->HOMING_MISSILE_HOMING_FACTOR;
        f[0] = hOMING_MISSILE_HOMING_FACTOR;
        hOMING_MISSILE_MPH = sdata->HOMING_MISSILE_MPH;
        f[1] = hOMING_MISSILE_MPH;
        f[2] = 0x3e000000u;
        targetVehicle4 = as<Weapon>(weaponSaved)->targetVehicle;
        as<Weapon>(weaponSaved)->life = homingLife;
        as<Weapon>(weaponSaved)->transFactor = hOMING_MISSILE_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->homingFactor = hOMING_MISSILE_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = hOMING_MISSILE_MPH;
        as<Weapon>(weaponSaved)->spinRoll = 0x3e000000u;
        as<Weapon>(weaponSaved)->hugGround = 1u;
        call.leave(at, 0x3e000000);
        call.leave(v1, targetVehicle4);
    }
    if (wide(targetVehicle4) != 0)
    {
        call.leave(v0, 2);
        as<Weapon>(weaponSaved)->homingMode = 2u;
    }
    else
    {
    homingPoint:
        targetPoint3 = as<Weapon>(weaponSaved)->targetPoint;
        {
            const bool c = wide(targetPoint3) == 0;
            call.leave(v0, 3);
            if (!c)
            {
                as<Weapon>(weaponSaved)->homingMode = 3u;
                goto homingNodeArgs;
            }
        }
    homingFree:
        as<Weapon>(weaponSaved)->hugGround = 0;
    }
homingNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kHomingNode, {argIn(a1, fieldAt<&TheGame::homingMissileNode>(weapons + 0xc)), argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
homingNode:
    {
        const uint32_t model8 = as<Weapon>(weaponSaved)->model;
        f[12] = 0x3f800000u;
        const uint32_t model8Plus32 = model8 + 0x20;
        f[13] = 0;
        const uint32_t model8Plus16 = model8 + 0x10;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kParticleCreateFx, kHomingFx, {argIn(a0, model8Plus16), argIn(a1, model8Plus32), argIn(a2, 4), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
    }
homingFx:
    owner26 = as<Weapon>(weaponSaved)->owner;
    ownerVehicle = owner26;
    as<Weapon>(weaponSaved)->trailFx = trailFxId;
    if (wide(owner26) == 0)
        goto restoreRa;
    state2 = as<Vehicle>(ownerVehicle)->state;
    call.leave(v1, state2);
    call.leave(v0, 1);
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    if (wide(state2) != 1ull)
        goto restore;
    {
        f[12] = 0x43480000u;
        const uint32_t cs3 = as<Vehicle>(ownerVehicle)->cs;
        f[13] = 0x43160000u;
        f[14] = 0x43480000u;
        call.leave(at, 0x43160000);
        call.leave(a0, cs3);
    }
    goto makeLight;
powerMissile:
    powerSecs = sdata->POWER_MISSILE_DURATION;
    call.leave(v1, 0x3c);
    powerDamage = sdata->POWER_MISSILE_DAMAGE;
    call.leave(a3, 1);
    powerLife.setFull(bozo::mult(ctx->hi, ctx->lo, powerSecs, 0x3cu));
    pOWER_MISSILE_TRANS_FACTOR = sdata->POWER_MISSILE_TRANS_FACTOR;
    f[0] = pOWER_MISSILE_TRANS_FACTOR;
    pOWER_MISSILE_MPH = sdata->POWER_MISSILE_MPH;
    f[1] = pOWER_MISSILE_MPH;
    call.leave(a1, fieldAt<&TheGame::powerMissileNode>(weapons + 0x18));
    as<Weapon>(weaponSaved)->homingFactor = 0;
    call.leave(a0, as<Weapon>(weaponSaved)->model);
    as<Weapon>(weaponSaved)->damage = powerDamage;
    as<Weapon>(weaponSaved)->life = powerLife;
    as<Weapon>(weaponSaved)->transFactor = pOWER_MISSILE_TRANS_FACTOR;
    as<Weapon>(weaponSaved)->mph = pOWER_MISSILE_MPH;
    as<Weapon>(weaponSaved)->hugGround = 1u;
    if (call.callGuest(8, kHierSetCsEpNode, kPowerNode)) return;
powerNode:
    {
        f[21] = 0x3f800000u;
        const uint32_t model9 = as<Weapon>(weaponSaved)->model;
        f[20] = 0;
        f[12] = 0x3f800000u;
        const uint32_t model9Plus32 = model9 + 0x20;
        const uint32_t model9Plus16 = model9 + 0x10;
        f[13] = 0u;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kParticleCreateFx, kPowerFx, {argIn(a0, model9Plus16), argIn(a1, model9Plus32), argIn(a2, 0xd), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
    }
powerFx:
    {
        const uint32_t model10 = as<Weapon>(weaponSaved)->model;
        f[12] = f[21];
        as<Weapon>(weaponSaved)->trailFx = trailFxId;
        f[13] = f[20];
        const uint32_t model10Plus32 = model10 + 0x20;
        const uint32_t model10Plus16 = model10 + 0x10;
        if (call.callGuest(8, kParticleCreateFx, kPowerFx2, {argIn(a0, model10Plus16), argIn(a1, model10Plus32), argIn(a2, 0x1b), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
    }
powerFx2:
    {
        const uint32_t owner2 = as<Weapon>(weaponSaved)->owner;
        f[13] = 0x43160000u;
        const uint32_t cs4 = as<Vehicle>(owner2)->cs;
        f[12] = 0x437f0000u;
        f[14] = 0x43160000u;
        as<Weapon>(weaponSaved)->trailFx2 = secondFxId;
        call.leave(at, 0x437f0000);
        call.leave(v1, owner2);
        call.leave(a0, cs4);
    }
makeLight:
     if (call.callGuest(8, kPlightCreateWeapLight, kLightMade)) return;
lightMade:
    as<Weapon>(weaponSaved)->light = weapLight;
    goto restoreRa;
gasCan:
    {
        const uint32_t gAS_CAN_DAMAGE = sdata->GAS_CAN_DAMAGE;
        vehicle = as<Weapon>(weaponSaved)->owner;
        as<Weapon>(weaponSaved)->damage = gAS_CAN_DAMAGE;
        // type: vehicle Vehicle
        gasCanDrop = as<Vehicle>(vehicle)->gasCanDrop;
        call.leave(v1, gAS_CAN_DAMAGE);
        call.leave(a1, vehicle);
    }
    {
        const bool c = wide(gasCanDrop) == 0;
        gasCanSecs = sdata->GAS_CAN_DURATION;
        if (!c)
        {
            call.leave(v1, 0x3c);
            mph3 = 0xbe7a4fa5u; // -0.244444f
            f[1] = mph3;
            call.leave(a0, 1);
            gasCanLife.setFull(bozo::mult(ctx->hi, ctx->lo, gasCanSecs, 0x3cu));
            transFactor = 0x3c23d70au; // 0.01f
            f[0] = transFactor;
            as<Weapon>(weaponSaved)->dropped = 1u;
            as<Weapon>(weaponSaved)->transFactor = transFactor;
            as<Weapon>(weaponSaved)->mph = mph3;
            as<Weapon>(weaponSaved)->life = gasCanLife;
            as<Vehicle>(vehicle)->gasCanDrop = 0;
            as<Weapon>(weaponSaved)->homingFactor = 0;
            as<Weapon>(weaponSaved)->velocityY = mph3;
            goto gasCanSpinArgs;
        }
    }
gasCanThrown:
    {
        const uint64_t weaponsSaved = weaponsBase.full();
        as<Weapon>(weaponSaved)->life = 0x12cu;
        const uint64_t weapon2 = thisWeapon.full();
        call.leave(v0, 0x12c);
        if (call.callGuest(8, kGetGasCanReticle, kGasCanReticle, {argIn64(a0, weaponsSaved), argIn64(a1, weapon2)})) return;
    }
gasCanReticle:
    gAS_CAN_TRANS_FACTOR = sdata->GAS_CAN_TRANS_FACTOR;
    f[0] = gAS_CAN_TRANS_FACTOR;
    gAS_CAN_MPH = sdata->GAS_CAN_MPH;
    f[2] = gAS_CAN_MPH;
    velocityZ = 0x3f99999au; // 1.2f
    f[1] = velocityZ;
    as<Weapon>(weaponSaved)->transFactor = gAS_CAN_TRANS_FACTOR;
    as<Weapon>(weaponSaved)->velocityZ = velocityZ;
    as<Weapon>(weaponSaved)->mph = gAS_CAN_MPH;
    as<Weapon>(weaponSaved)->homingFactor = 0;
gasCanSpinArgs:
    {
        f[20] = 0;
        const uint32_t vector = weaponSaved + 0xa0;
        f[12] = 0x3e800000u;
        f[13] = 0u;
        f[14] = 0u;
        call.leave(at, 0x3e800000);
        if (call.callGuest(8, kMathfSetFVector, kGasCanSpin, {argIn(a0, vector)})) return;
    }
gasCanSpin:
    {
        const uint32_t model11 = as<Weapon>(weaponSaved)->model;
        as<Weapon>(weaponSaved)->ownAngles = 1u;
        // type: model11 HierCsPool
        f[12] = as<HierCsPool>(model11)->pitch;
        call.leave(v0, 1);
        weaponModel = model11;
    }
    if (call.callGuest(8, kFloatToDouble, kGasCanPitchDouble)) return;
gasCanPitchDouble:
    if (call.callGuest(8, kDoubleCompare, kGasCanPitchCompared, {argIn64(a0, pitchDouble.full()), argIn(a1, 0)})) return;
gasCanPitchCompared:
    weaponAngles = weaponSaved + 0xc0;
    if (static_cast<int64_t>(pitchCompare.full()) > 0)
    {
        // type: s0 HierCsPool
        f[14] = as<HierCsPool>(weaponModel)->yaw;
        f[12] = as<HierCsPool>(weaponModel)->pitch;
        f[13] = f[20];
        if (call.callGuest(8, kMathfSetFVector, kGasCanAnglesPitched, {argIn64(a0, weaponAngles.full())})) return;
    gasCanAnglesPitched:
        call.move(a1, s2);
    }
    else
    {
    gasCanFlat:
        f[12] = f[20];
        // type: s0 HierCsPool
        f[14] = as<HierCsPool>(weaponModel)->yaw;
        f[13] = f[12];
        if (call.callGuest(8, kMathfSetFVector, kGasCanAnglesFlat, {argIn64(a0, weaponAngles.full())})) return;
    gasCanAnglesFlat:
        call.move(a1, s2);
    }
gasCanMatrixArgs:
    if (call.callGuest(8, kMathfRotMatrixPH, kGasCanMatrix, {argIn(a0, weaponSaved + 0xd0)})) return;
gasCanMatrix:
    {
        const uint32_t model12 = as<Weapon>(weaponSaved)->model;
        const uint32_t owner3 = as<Weapon>(weaponSaved)->owner;
        roll2 = 0x3f060a92u; // 0.523599f
        f[0] = roll2;
        const uint32_t gasCanNode2 = as<Weapons>(weapons)->gasCanNode;
        // type: owner3 Vehicle
        as<Vehicle>(owner3)->gasCan = weaponSaved;
        as<HierCsPool>(model12)->roll = roll2;
        as<Vehicle>(owner3)->gasCanOut = 1u;
        call.leave(v0, owner3);
        call.leave(v1, model12);
        if (call.callGuest(8, kHierSetCsEpNode, kGasCanNode, {argIn(a0, model12), argIn(a1, gasCanNode2), argIn(a2, 1)})) return;
    }
gasCanNode:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
ricochet:
    {
        const uint32_t rICOCHET_BOMB_DAMAGE = sdata->RICOCHET_BOMB_DAMAGE;
        const uint32_t gameHigh = call.reg(a2) + 0x1b0000u;
        as<Weapon>(weaponSaved)->damage = rICOCHET_BOMB_DAMAGE;
        level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        const uint32_t rICOCHET_BOMB_DURATION = sdata->RICOCHET_BOMB_DURATION;
        call.leave(v0, rICOCHET_BOMB_DURATION);
        call.leave(v1, level);
        call.leave(a0, 0x14);
        call.leave(a1, rICOCHET_BOMB_DAMAGE);
    }
    if (wide(level) == 0x14ull)
    {
        call.leave(v0, 0xb4);
    }
    else
    {
    ricoLife:
        call.leave(v1, 0x3c);
        ricochetLife.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x3cu));
    }
ricoLifeSet:
    {
        as<Weapon>(weaponSaved)->life = ricochetLife;
        rICOCHET_BOMB_TRANS_FACTOR = sdata->RICOCHET_BOMB_TRANS_FACTOR;
        f[2] = rICOCHET_BOMB_TRANS_FACTOR;
        const uint32_t vector3 = weaponSaved + 0xc0;
        rICOCHET_BOMB_MPH = sdata->RICOCHET_BOMB_MPH;
        f[1] = rICOCHET_BOMB_MPH;
        spinHeading = 0xbeb2b8c3u; // -0.349066f
        f[0] = spinHeading;
        as<Weapon>(weaponSaved)->homingFactor = 0;
        as<Weapon>(weaponSaved)->transFactor = rICOCHET_BOMB_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->mph = rICOCHET_BOMB_MPH;
        as<Weapon>(weaponSaved)->spinHeading = spinHeading;
        const uint32_t hierCsPool = as<Weapon>(weaponSaved)->model;
        homingFactor2 = as<Weapon>(weaponSaved)->homingFactor;
        f[21] = homingFactor2;
        // type: hierCsPool HierCsPool
        f[14] = as<HierCsPool>(hierCsPool)->yaw;
        f[12] = as<HierCsPool>(hierCsPool)->pitch;
        f[13] = homingFactor2;
        as<Weapon>(weaponSaved)->ownAngles = 1u;
        call.leave(v0, hierCsPool);
        call.leave(v1, 1);
        call.leave(a0, vector3);
        angleVector = vector3;
    }
    if (call.callGuest(8, kMathfSetFVector, kRicoAngles)) return;
ricoAngles:
    {
        f[20] = 0x3f800000u;
        const uint64_t angles4 = angleVector.full();
        const uint32_t angles = weaponSaved + 0xd0;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kMathfRotMatrixPH, kRicoMatrix, {argIn(a0, angles), argIn64(a1, angles4)})) return;
    }
ricoMatrix:
    call.leave(a1, fieldAt<&TheGame::ricochetNode>(weapons + 0x1c));
    goto ricoNodeArgs;
reticle:
    reticleSecs = sdata->RETICLE_DURATION;
    call.leave(a0, 0x3c);
    reticleDamage = sdata->RETICLE_DAMAGE;
    call.leave(v0, 0xb);
    reticleLife.setFull(bozo::mult(ctx->hi, ctx->lo, reticleSecs, 0x3cu));
    {
        as<Weapon>(weaponSaved)->kind = 0xbu;
        as<Weapon>(weaponSaved)->damage = reticleDamage;
        const uint32_t owner4 = as<Weapon>(weaponSaved)->owner;
        rETICLE_TRANS_FACTOR = sdata->RETICLE_TRANS_FACTOR;
        f[3] = rETICLE_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->life = reticleLife;
        rETICLE_HOMING_FACTOR = sdata->RETICLE_HOMING_FACTOR;
        f[1] = rETICLE_HOMING_FACTOR;
        rETICLE_MPH = sdata->RETICLE_MPH;
        f[2] = rETICLE_MPH;
        const uint32_t salvoStamp = as<Vehicle>(owner4)->salvoStamp;
        f[0] = 0x3e000000u;
        targetVehicle5 = as<Weapon>(weaponSaved)->targetVehicle;
        as<Weapon>(weaponSaved)->kindState = salvoStamp;
        as<Weapon>(weaponSaved)->transFactor = rETICLE_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->homingFactor = rETICLE_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = rETICLE_MPH;
        as<Weapon>(weaponSaved)->spinRoll = 0x3e000000u;
        call.leave(at, 0x3e000000);
        call.leave(v0, salvoStamp);
        call.leave(v1, targetVehicle5);
        call.leave(a0, owner4);
    }
    if (wide(targetVehicle5) == 0)
        goto reticleNoCar;
    {
        rETICLE_ERRATICITY = sdata->RETICLE_ERRATICITY;
        f[0] = rETICLE_ERRATICITY;
        as<Weapon>(weaponSaved)->erraticFrame = 0;
        as<Weapon>(weaponSaved)->hugGround = 1u;
        as<Weapon>(weaponSaved)->homingMode = 2u;
        as<Weapon>(weaponSaved)->erraticity = rETICLE_ERRATICITY;
        call.leave(v0, 1);
        call.leave(v1, 2);
        if (call.callGuest(8, kMathfRand, kReticleCarWobble, {argIn(a0, 2), argIn(a1, 0xf)})) return;
    }
reticleCarWobble:
    {
        as<Weapon>(weaponSaved)->erraticInterval = wobbleInterval;
        const uint32_t owner5 = as<Weapon>(weaponSaved)->owner;
        launcherWeapon = as<Vehicle>(owner5)->launcherWeapon;
        call.leave(v0, 4);
        call.leave(v1, launcherWeapon);
        call.leave(a0, 5);
    }
    if (wide(launcherWeapon) != 5ull)
        goto reticleNodeArgs;
    {
        const uint32_t targetVehicle6 = as<Weapon>(weaponSaved)->targetVehicle;
        const uint32_t model13 = as<Weapon>(weaponSaved)->model;
        const uint32_t cs5 = as<Vehicle>(targetVehicle6)->cs;
        const uint32_t model13Plus16 = model13 + 0x10;
        const uint32_t cs5Plus16 = cs5 + 0x10;
        call.leave(v0, targetVehicle6);
        if (call.callGuest(8, kMathfManhatDist, kReticleCarDistance, {argIn(a0, cs5Plus16), argIn(a1, model13Plus16)})) return;
    }
reticleCarDistance:
    call.leave(at, 0x43480000); // 200.0f
    f[1] = 0x43480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(reticleDistance, 0x43480000u));
    if (bozo::fcond(ctx))
    {
        f[12] = 0;
        call.leave(at, 0x40e00000); // 7.0f
        f[13] = 0x40e00000u;
         goto reticleCarKick;
    }
reticleCarFar:
    f[12] = 0;
    call.leave(at, 0x41700000); // 15.0f
    f[13] = 0x41700000u;
reticleCarKick:
     if (call.callGuest(8, kMathfRandf, kReticleCarPitch)) return;
reticleCarPitch:
    {
        piRadians = 0x40490fdbu; // 3.14159f
        f[2] = piRadians;
        pitchOffsetDeg = bozo::fadd(ctx, randomValue, 0x41200000u);
        f[3] = 0x43340000u;
        const uint32_t hierCsPool2 = as<Weapon>(weaponSaved)->model;
        {
            const uint32_t pitchPiDeg = bozo::fmul(ctx, pitchOffsetDeg, piRadians);
             // type: hierCsPool2 HierCsPool
            const uint32_t pitch2 = as<HierCsPool>(hierCsPool2)->pitch;
            const uint32_t pitchOffsetRad = bozo::fdiv(ctx, pitchPiDeg, 0x43340000u);
            const uint32_t raisedPitch = bozo::fadd(ctx, pitch2, pitchOffsetRad);
            as<HierCsPool>(hierCsPool2)->pitch = raisedPitch;
            f[0] = pitchOffsetRad;
            f[1] = raisedPitch;
        }
        call.leave(at, 0x43340000);
        call.leave(v0, hierCsPool2);
    }
    if (call.callGuest(8, kRand, kReticleCarSide)) return;
reticleCarSide:
    {
        const uint64_t randomByte = randomWord.full() & 0xffull;
        randomBelowHalf = static_cast<int64_t>(randomByte) < 128;
        call.leave(v0, randomBelowHalf);
    }
    if (wide(randomBelowHalf) != 0)
    {
        f[12] = 0;
        call.leave(at, 0x41c80000); // 25.0f
        f[13] = 0x41c80000u;
         if (call.callGuest(8, kMathfRandf, kReticleCarLeft)) return;
    reticleCarLeft:
        {
            piRadians2 = 0x40490fdbu; // 3.14159f
            f[2] = 0x43340000u;
            headingPiDeg = bozo::fmul(ctx, randomValue, piRadians2);
            const uint32_t hierCsPool3 = as<Weapon>(weaponSaved)->model;
            {
                 // type: hierCsPool3 HierCsPool
                const uint32_t yaw = as<HierCsPool>(hierCsPool3)->yaw;
                const uint32_t headingOffsetRad = bozo::fdiv(ctx, headingPiDeg, 0x43340000u);
                const uint32_t turnedYaw = bozo::fsub(ctx, yaw, headingOffsetRad);
                f[0] = headingOffsetRad;
                f[1] = turnedYaw;
            }
            call.leave(at, 0x43340000);
            call.leave(v0, hierCsPool3);
        }
        goto headingSet;
    }
reticleCarRightArgs:
    f[12] = 0;
    call.leave(at, 0x41c80000); // 25.0f
    f[13] = 0x41c80000u;
     if (call.callGuest(8, kMathfRandf, kReticleCarRight)) return;
reticleCarRight:
    {
        piRadians3 = 0x40490fdbu; // 3.14159f
        f[2] = 0x43340000u;
        headingPiDeg2 = bozo::fmul(ctx, randomValue, piRadians3);
        const uint32_t hierCsPool4 = as<Weapon>(weaponSaved)->model;
        // type: hierCsPool4 HierCsPool
        f[1] = as<HierCsPool>(hierCsPool4)->yaw;
        f[0] = bozo::fdiv(ctx, headingPiDeg2, 0x43340000u);
        call.leave(at, 0x43340000);
        call.leave(v0, hierCsPool4);
    }
    goto headingAdd;
reticleNoCar:
    targetPoint4 = as<Weapon>(weaponSaved)->targetPoint;
    call.leave(v0, targetPoint4);
    f[0] = sdata->RETICLE_ERRATICITY;
    if (wide(targetPoint4) == 0)
        goto reticleFree;
    {
        as<Weapon>(weaponSaved)->erraticFrame = 0;
        as<Weapon>(weaponSaved)->hugGround = 1u;
        as<Weapon>(weaponSaved)->homingMode = 3u;
        as<Weapon>(weaponSaved)->erraticity = f[0];
        call.leave(v0, 1);
        call.leave(v1, 3);
        if (call.callGuest(8, kMathfRand, kReticlePointWobble, {argIn(a0, 2), argIn(a1, 0xf)})) return;
    }
reticlePointWobble:
    {
        const uint32_t model14 = as<Weapon>(weaponSaved)->model;
        const uint32_t targetPoint = as<Weapon>(weaponSaved)->targetPoint;
        as<Weapon>(weaponSaved)->erraticInterval = wobbleInterval;
        const uint32_t model14Plus16 = model14 + 0x10;
        if (call.callGuest(8, kMathfManhatDist, kReticlePointDistance, {argIn(a0, targetPoint), argIn(a1, model14Plus16)})) return;
    }
reticlePointDistance:
    call.leave(at, 0x43480000); // 200.0f
    f[1] = 0x43480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(reticleDistance, 0x43480000u));
    if (bozo::fcond(ctx))
    {
        f[12] = 0;
        call.leave(at, 0x40e00000); // 7.0f
        f[13] = 0x40e00000u;
         goto reticlePointKick;
    }
reticlePointFar:
    f[12] = 0;
    call.leave(at, 0x41700000); // 15.0f
    f[13] = 0x41700000u;
reticlePointKick:
     if (call.callGuest(8, kMathfRandf, kReticlePointPitch)) return;
reticlePointPitch:
    {
        piRadians4 = 0x40490fdbu; // 3.14159f
        f[2] = piRadians4;
        pitchOffsetDeg2 = bozo::fadd(ctx, randomValue, 0x41200000u);
        f[3] = 0x43340000u;
        const uint32_t hierCsPool5 = as<Weapon>(weaponSaved)->model;
        {
            const uint32_t pitchPiDeg2 = bozo::fmul(ctx, pitchOffsetDeg2, piRadians4);
             // type: hierCsPool5 HierCsPool
            const uint32_t pitch3 = as<HierCsPool>(hierCsPool5)->pitch;
            const uint32_t pitchOffsetRad2 = bozo::fdiv(ctx, pitchPiDeg2, 0x43340000u);
            const uint32_t raisedPitch2 = bozo::fadd(ctx, pitch3, pitchOffsetRad2);
            as<HierCsPool>(hierCsPool5)->pitch = raisedPitch2;
            f[0] = pitchOffsetRad2;
            f[1] = raisedPitch2;
        }
        call.leave(at, 0x43340000);
        call.leave(v0, hierCsPool5);
    }
    if (call.callGuest(8, kRand, kReticlePointSide)) return;
reticlePointSide:
    {
        const uint64_t randomByte2 = randomWord.full() & 0xffull;
        randomBelowHalf2 = static_cast<int64_t>(randomByte2) < 128;
        call.leave(v0, randomBelowHalf2);
    }
    if (wide(randomBelowHalf2) != 0)
    {
        f[12] = 0;
        call.leave(at, 0x41c80000); // 25.0f
        f[13] = 0x41c80000u;
         if (call.callGuest(8, kMathfRandf, kReticlePointLeft)) return;
    reticlePointLeft:
        {
            piRadians5 = 0x40490fdbu; // 3.14159f
            f[2] = 0x43340000u;
            headingPiDeg3 = bozo::fmul(ctx, randomValue, piRadians5);
            const uint32_t hierCsPool6 = as<Weapon>(weaponSaved)->model;
            {
                 // type: hierCsPool6 HierCsPool
                const uint32_t yaw2 = as<HierCsPool>(hierCsPool6)->yaw;
                const uint32_t headingOffsetRad2 = bozo::fdiv(ctx, headingPiDeg3, 0x43340000u);
                const uint32_t turnedYaw2 = bozo::fsub(ctx, yaw2, headingOffsetRad2);
                f[0] = headingOffsetRad2;
                f[1] = turnedYaw2;
            }
            call.leave(at, 0x43340000);
            call.leave(v0, hierCsPool6);
        }
        goto headingSet;
    }
reticlePointRightArgs:
    f[12] = 0;
    call.leave(at, 0x41c80000); // 25.0f
    f[13] = 0x41c80000u;
     if (call.callGuest(8, kMathfRandf, kReticlePointRight)) return;
reticlePointRight:
    {
        piRadians6 = 0x40490fdbu; // 3.14159f
        f[2] = 0x43340000u;
        headingPiDeg4 = bozo::fmul(ctx, randomValue, piRadians6);
        const uint32_t hierCsPool7 = as<Weapon>(weaponSaved)->model;
        // type: hierCsPool7 HierCsPool
        f[1] = as<HierCsPool>(hierCsPool7)->yaw;
        f[0] = bozo::fdiv(ctx, headingPiDeg4, 0x43340000u);
        call.leave(at, 0x43340000);
        call.leave(v0, hierCsPool7);
    }
    goto headingAdd;
reticleFree:
    // type: a0 Vehicle
    launcherWeapon3 = as<Vehicle>(call.reg(a0))->launcherWeapon;
    call.leave(v1, launcherWeapon3);
    {
        const bool c = wide(launcherWeapon3) != 5ull;
        call.leave(v0, 4);
        if (c)
            goto reticleNodeArgs;
    }
    {
        f[20] = 0;
        f[21] = 0x40e00000u;
        f[12] = 0u;
        piConstant = 0x40490fdbu; // 3.14159f
        halfTurnDegrees = 0x43340000u;
        f[13] = 0x40e00000u;
        call.leave(at, 0x43340000);
    }
    if (call.callGuest(8, kMathfRandf, kReticleFreePitch)) return;
reticleFreePitch:
    pitchPiDeg3 = bozo::fmul(ctx, randomValue, piConstant);
    model41 = as<Weapon>(weaponSaved)->model;
    call.leave(v0, model41);
    {
         // type: v0 HierCsPool
        const uint32_t pitch4 = as<HierCsPool>(model41)->pitch;
        const uint32_t pitchOffsetRad3 = bozo::fdiv(ctx, pitchPiDeg3, halfTurnDegrees);
        const uint32_t raisedPitch3 = bozo::fadd(ctx, pitch4, pitchOffsetRad3);
        as<HierCsPool>(model41)->pitch = raisedPitch3;
        f[0] = pitchOffsetRad3;
        f[1] = raisedPitch3;
    }
    if (call.callGuest(8, kRand, kReticleFreeSide)) return;
reticleFreeSide:
    {
        const uint64_t randomByte3 = randomWord.full() & 0xffull;
        randomBelowHalf3 = static_cast<int64_t>(randomByte3) < 128;
        f[12] = f[20];
        call.leave(v0, randomBelowHalf3);
    }
    if (wide(randomBelowHalf3) != 0)
    {
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kReticleFreeLeft)) return;
    reticleFreeLeft:
        headingPiDeg5 = bozo::fmul(ctx, randomValue, piConstant);
        model42 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model42);
        {
             // type: v0 HierCsPool
            const uint32_t yaw3 = as<HierCsPool>(model42)->yaw;
            const uint32_t headingOffsetRad3 = bozo::fdiv(ctx, headingPiDeg5, halfTurnDegrees);
            const uint32_t turnedYaw3 = bozo::fsub(ctx, yaw3, headingOffsetRad3);
            f[0] = headingOffsetRad3;
            f[1] = turnedYaw3;
        }
        goto headingSet;
    }
reticleFreeRightArgs:
    f[13] = f[21];
    if (call.callGuest(8, kMathfRandf, kReticleFreeRight)) return;
reticleFreeRight:
    headingPiDeg6 = bozo::fmul(ctx, randomValue, piConstant);
    model43 = as<Weapon>(weaponSaved)->model;
    headingCs = model43;
    // type: v0 HierCsPool
    f[1] = as<HierCsPool>(model43)->yaw;
    f[0] = bozo::fdiv(ctx, headingPiDeg6, halfTurnDegrees);
headingAdd:
    f[1] = bozo::fadd(ctx, f[1], f[0]);
headingSet:
    // type: v0 HierCsPool
    as<HierCsPool>(headingCs)->yaw = f[1];
    call.leave(v0, 4);
reticleNodeArgs:
    call.leave(a1, fieldAt<&TheGame::reticleNode>(weapons + 0x2c));
    call.leave(a0, as<Weapon>(weaponSaved)->model);
    as<Weapon>(weaponSaved)->age = call.reg(v0);
    if (call.callGuest(8, kHierSetCsEpNode, kReticleNode)) return;
reticleNode:
    {
        const uint32_t owner6 = as<Weapon>(weaponSaved)->owner;
        launcherWeapon2 = as<Vehicle>(owner6)->launcherWeapon;
        call.leave(v0, launcherWeapon2);
        call.leave(v1, owner6);
    }
    {
        const bool c = wide(launcherWeapon2) != 5ull;
        modelCs = as<Weapon>(weaponSaved)->model;
        if (!c)
        {
            {
                f[12] = 0x3f800000u;
                call.leave(at, 0x3f800000);
                call.leave(a2, 0x25);
            }
            goto fxModel;
        }
    }
reticleFx:
    {
        as<Weapon>(weaponSaved)->hugGround = 0;
        f[12] = 0x3f800000u;
        const uint32_t modelMatrixAt = modelCs + 0x20;
        call.leave(at, 0x3f800000);
        call.leave(a1, modelMatrixAt);
        call.leave(a2, 0x11);
        call.leave(a3, 0);
    }
    goto fxZero;
satellite:
    satSecs = sdata->SAT_DURATION;
    call.leave(a0, 0x3c);
    satDamage = sdata->SAT_GREEN_DAMAGE;
    call.leave(v0, 0xc);
    satLife.setFull(bozo::mult(ctx->hi, ctx->lo, satSecs, 0x3cu));
    {
        as<Weapon>(weaponSaved)->kind = 0xcu;
        const uint32_t owner7 = as<Weapon>(weaponSaved)->owner;
        const uint64_t vector2 = call.reg64(sp);
        {
            as<Weapon>(weaponSaved)->damage = satDamage;
            const uint32_t c0_1 = 0x3dcccccdu; // 0.1f
            as<Weapon>(weaponSaved)->life = satLife;
             // type: owner7 Vehicle
            const uint32_t satelliteIndex2 = as<Vehicle>(owner7)->satelliteIndex;
            const uint32_t satIndexF = bozo::ps2f::fromInt(satelliteIndex2);
            cminus0_5 = 0xbf000000u;
            c7 = 0x40e00000u;
            sAT_TRANS_FACTOR = sdata->SAT_TRANS_FACTOR;
            const uint32_t satIndexTenth = bozo::fmul(ctx, satIndexF, c0_1);
            sAT_HOMING_FACTOR = sdata->SAT_HOMING_FACTOR;
            const uint32_t satIndexHalf = bozo::fmul(ctx, satIndexF, 0x3f000000u);
            sAT_MPH = sdata->SAT_MPH;
            f[0] = satIndexHalf;
            f[1] = satIndexTenth;
            f[2] = sAT_MPH;
            f[3] = c7;
            f[4] = sAT_TRANS_FACTOR;
            f[5] = sAT_HOMING_FACTOR;
            f[6] = 0x3f000000u;
            f[7] = cminus0_5;
        }
        const uint32_t model15 = as<Weapon>(weaponSaved)->model;
        {
            const uint32_t satVelocityZ = bozo::fadd(ctx, f[1], c7);
            as<Weapon>(weaponSaved)->transFactor = sAT_TRANS_FACTOR;
            const uint32_t satVelocityX = bozo::fadd(ctx, f[0], cminus0_5);
            as<Weapon>(weaponSaved)->homingFactor = sAT_HOMING_FACTOR;
            as<Weapon>(weaponSaved)->mph = sAT_MPH;
            as<Weapon>(weaponSaved)->velocityZ = satVelocityZ;
            as<Weapon>(weaponSaved)->velocityX = satVelocityX;
             // type: model15 HierCsPool
            as<HierCsPool>(model15)->roll = 0;
            const uint32_t halfPi = 0x3fc90fdbu; // 1.5708f
            const uint32_t roll = as<HierCsPool>(model15)->roll;
            const uint32_t yaw4 = as<HierCsPool>(model15)->yaw;
            as<HierCsPool>(model15)->pitch = halfPi;
            f[0] = halfPi;
            f[1] = satVelocityZ;
            f[12] = roll;
            f[13] = roll;
            f[14] = yaw4;
            f[20] = roll;
        }
        call.leave(at, 0x40e00000);
        call.leave(v0, model15);
        if (call.callGuest(8, kMathfSetFVector, kSatAngles, {argIn64(a0, vector2)})) return;
    }
satAngles:
    if (call.callGuest(8, kMathfRotMatrixPH, kSatMatrix, {argIn(a0, weaponSaved + 0xd0), argIn64(a1, call.reg64(sp))})) return;
satMatrix:
    {
        const uint32_t vehicle2 = as<Weapon>(weaponSaved)->owner;
        const uint32_t satelliteNode = as<Weapons>(weapons)->satelliteNode;
        // type: vehicle2 Vehicle
        const uint32_t satelliteIndex = as<Vehicle>(vehicle2)->satelliteIndex;
        const uint32_t model16 = as<Weapon>(weaponSaved)->model;
        const uint32_t satelliteOffset = satelliteIndex << 2;
        const uint32_t satelliteEntryBase = vehicle2 + satelliteOffset;
        element<&Vehicle::satellites>(satelliteEntryBase + 0x2388) = weaponSaved;
        call.leave(v0, satelliteOffset);
        call.leave(v1, satelliteEntryBase);
        if (call.callGuest(8, kHierSetCsEpNode, kSatNode, {argIn(a0, model16), argIn(a1, satelliteNode)})) return;
    }
satNode:
    {
        const uint32_t model17 = as<Weapon>(weaponSaved)->model;
        f[13] = f[20];
        f[12] = 0x3f800000u;
        const uint32_t model17Plus32 = model17 + 0x20;
        call.leave(at, 0x3f800000);
        call.leave(a0, model17);
        call.leave(a1, model17Plus32);
        call.leave(a2, 2);
        call.leave(a3, 0);
    }
    goto fxPosition;
zoomie:
    {
        owner8 = as<Weapon>(weaponSaved)->owner;
        as<Weapon>(weaponSaved)->kind = 0xdu;
        call.leave(v0, 0xd);
        call.leave(v1, owner8);
    }
    if (wide(owner8) != 0)
    {
        // type: v1 Vehicle
        state3 = as<Vehicle>(owner8)->state;
        call.leave(v1, state3);
        {
            const bool c = wide(state3) != 1ull;
            zoomieDamage = sdata->ZOOMIE_DAMAGE;
            if (!c)
            {
                as<Weapon>(weaponSaved)->damage = zoomieDamage;
                goto zoomieValues;
            }
        }
    zoomieHalf:
        {
            const uint32_t damageSign = zoomieDamage >> 31;
            const uint32_t damageRounded = zoomieDamage + damageSign;
            const uint32_t damage3 = static_cast<uint32_t>(static_cast<int32_t>(damageRounded) >> 1);
            as<Weapon>(weaponSaved)->damage = damage3;
        }
    }
zoomieValues:
    zoomieSecs = sdata->ZOOMIE_DURATION;
    call.leave(v1, 0x3c);
    zOOMIE_TRANS_FACTOR = sdata->ZOOMIE_TRANS_FACTOR;
    f[2] = zOOMIE_TRANS_FACTOR;
    call.leave(a0, 0);
    zoomieLife.setFull(bozo::mult(ctx->hi, ctx->lo, zoomieSecs, 0x3cu));
    zOOMIE_HOMING_FACTOR = sdata->ZOOMIE_HOMING_FACTOR;
    f[0] = zOOMIE_HOMING_FACTOR;
    zOOMIE_MPH2 = sdata->ZOOMIE_MPH;
    f[1] = zOOMIE_MPH2;
    call.leave(a1, 1);
    as<Weapon>(weaponSaved)->transFactor = zOOMIE_TRANS_FACTOR;
    as<Weapon>(weaponSaved)->homingFactor = zOOMIE_HOMING_FACTOR;
    as<Weapon>(weaponSaved)->life = zoomieLife;
    as<Weapon>(weaponSaved)->mph = zOOMIE_MPH2;
    if (call.callGuest(8, kMathfRand, kZoomieSpin)) return;
zoomieSpin:
    if (spinChance.full() != 0)
    {
        call.leave(at, 0x3e000000); // 0.125f
        f[0] = 0x3e000000u;
         goto zoomieRollArgs;
    }
zoomieSpinLeft:
    call.leave(at, 0xbe000000); // -0.125f
    f[0] = 0xbe000000u;
zoomieRollArgs:
    f[12] = 0xc0490fdbu; // -3.14159f
    f[13] = 0x40490fdbu; // 3.14159f
    as<Weapon>(weaponSaved)->spinRoll = f[0];
    if (call.callGuest(8, kMathfRandf, kZoomieRoll)) return;
zoomieRoll:
    {
        const uint32_t hierCsPool8 = as<Weapon>(weaponSaved)->model;
        // type: hierCsPool8 HierCsPool
        as<HierCsPool>(hierCsPool8)->roll = randomValue;
        const uint32_t angle = hierCsPool8 + 0x64;
        if (call.callGuest(8, kBoundFAngle, kZoomieRollBound, {argIn(a0, angle)})) return;
    }
zoomieRollBound:
    {
        zOOMIE_MAX_HOMING_CHANGE_OR = sdata->ZOOMIE_MAX_HOMING_CHANGE_OR;
        f[0] = zOOMIE_MAX_HOMING_CHANGE_OR;
        zOOMIE_MAX_HOMING_CHANGE_IR = sdata->ZOOMIE_MAX_HOMING_CHANGE_IR;
        f[1] = zOOMIE_MAX_HOMING_CHANGE_IR;
        zOOMIE_HOMING_RADIUS = sdata->ZOOMIE_HOMING_RADIUS;
        f[2] = zOOMIE_HOMING_RADIUS;
        owner9 = as<Weapon>(weaponSaved)->owner;
        as<Weapon>(weaponSaved)->turnCapped = 1u;
        as<Weapon>(weaponSaved)->maxHomingChange = zOOMIE_MAX_HOMING_CHANGE_OR;
        as<Weapon>(weaponSaved)->maxHomingChangeInner = zOOMIE_MAX_HOMING_CHANGE_IR;
        as<Weapon>(weaponSaved)->homingRadius = zOOMIE_HOMING_RADIUS;
        as<Weapon>(weaponSaved)->hugGround = 1u;
        call.leave(v0, 1);
        call.leave(v1, owner9);
    }
    if (wide(owner9) != 0)
    {
        // type: v1 Vehicle
        salvoStamp4 = as<Vehicle>(owner9)->salvoStamp;
        call.leave(v0, salvoStamp4);
        as<Weapon>(weaponSaved)->kindState = salvoStamp4;
    }
    else
    {
    zoomieNoOwner:
        {
            {
                const uint32_t zOOMIE_MPH = sdata->ZOOMIE_MPH;
                const uint32_t zoomieMph = bozo::fadd(ctx, zOOMIE_MPH, 0x43160000u);
                const uint32_t c0_2 = 0x3e4ccccdu; // 0.2f
                as<Weapon>(weaponSaved)->transFactor = 0x3f800000u;
                as<Weapon>(weaponSaved)->homingFactor = c0_2;
                as<Weapon>(weaponSaved)->mph = zoomieMph;
                as<Weapon>(weaponSaved)->hugGround = 0;
                f[0] = zoomieMph;
                f[1] = 0x43160000u;
                f[2] = c0_2;
                f[3] = 0x3f800000u;
            }
            call.leave(at, 0x3f800000);
        }
    }
zoomieMode:
    targetVehicle14 = as<Weapon>(weaponSaved)->targetVehicle;
    {
        const bool c = wide(targetVehicle14) == 0;
        call.leave(v0, 2);
        if (!c)
        {
            as<Weapon>(weaponSaved)->homingMode = 2u;
            goto zoomieLevel;
        }
    }
zoomiePoint:
    targetPoint5 = as<Weapon>(weaponSaved)->targetPoint;
    {
        const bool c = wide(targetPoint5) == 0;
        call.leave(v0, 3);
        if (!c)
        {
            as<Weapon>(weaponSaved)->homingMode = 3u;
            goto zoomieLevel;
        }
    }
zoomieFree:
    as<Weapon>(weaponSaved)->hugGround = 0;
zoomieLevel:
    variant8 = as<Weapon>(weaponSaved)->variant;
    call.leave(v1, variant8);
    call.leave(s0, 1);
    call.leave(v0, 2);
    if (wide(variant8) == 1ull)
    {
        if (call.callGuest(8, kMathfRand, kZoomieFastRand, {argIn(a0, 1), argIn(a1, 2)})) return;
    zoomieFastRand:
        {
            {
                const uint32_t mph = as<Weapon>(weaponSaved)->mph;
                const uint32_t c0_08 = 0x3da3d70au; // 0.08f
                const uint32_t boostedMph = bozo::fadd(ctx, mph, 0x42c80000u);
                as<Weapon>(weaponSaved)->life = 0x96u;
                as<Weapon>(weaponSaved)->damage = randDamage;
                as<Weapon>(weaponSaved)->homingFactor = c0_08;
                as<Weapon>(weaponSaved)->mph = boostedMph;
                as<Weapon>(weaponSaved)->hugGround = 0;
                f[0] = boostedMph;
                f[1] = 0x42c80000u;
                f[2] = c0_08;
            }
            const uint32_t variant = as<Weapon>(weaponSaved)->variant;
            call.leave(at, 0x42c80000);
            call.leave(v0, 2);
            call.leave(v1, variant);
        }
    }
zoomieLevel2:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a1, as<Weapons>(weapons)->zoomieNode);
    }
    else
    {
        as<Weapon>(weaponSaved)->hugGround = 0;
        as<Weapon>(weaponSaved)->damage = 3u;
        const uint32_t zoomieNode2 = as<Weapons>(weapons)->zoomieNode;
        call.leave(v0, 3);
        call.leave(a1, zoomieNode2);
    }
zoomieNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kZoomieNode, {argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
zoomieNode:
    variant9 = as<Weapon>(weaponSaved)->variant;
    call.leave(v0, variant9);
    call.leave(a0, as<Weapon>(weaponSaved)->model);
    if (wide(variant9) == call.reg64(s0))
    {
        {
            f[12] = 0x3f800000u;
            call.leave(at, 0x3f800000);
            call.leave(a2, 2);
        }
        goto fxModel;
    }
zoomieFx:
    {
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a2, 0x11);
    }
    goto fxModel;
sawBlade:
    sawSecs = sdata->SAW_BLADE_DURATION;
    call.leave(v0, 0x3c);
    sawDamage = sdata->SAW_BLADE_DAMAGE;
    call.leave(a3, 1);
    sawLife.setFull(bozo::mult(ctx->hi, ctx->lo, sawSecs, 0x3cu));
    {
        const uint32_t variant2 = as<Weapon>(weaponSaved)->variant;
        sAW_BLADE_TRANS_FACTOR = sdata->SAW_BLADE_TRANS_FACTOR;
        f[5] = sAW_BLADE_TRANS_FACTOR;
        sAW_BLADE_HOMING_FACTOR = sdata->SAW_BLADE_HOMING_FACTOR;
        f[4] = sAW_BLADE_HOMING_FACTOR;
        const uint32_t damage9 = sawDamage + variant2;
        sAW_BLADE_MPH = sdata->SAW_BLADE_MPH;
        f[0] = sAW_BLADE_MPH;
        sAW_BLADE_MAX_HOMING_CHANGE_OR = sdata->SAW_BLADE_MAX_HOMING_CHANGE_OR;
        f[1] = sAW_BLADE_MAX_HOMING_CHANGE_OR;
        sAW_BLADE_MAX_HOMING_CHANGE_IR = sdata->SAW_BLADE_MAX_HOMING_CHANGE_IR;
        f[2] = sAW_BLADE_MAX_HOMING_CHANGE_IR;
        sAW_BLADE_HOMING_RADIUS = sdata->SAW_BLADE_HOMING_RADIUS;
        f[3] = sAW_BLADE_HOMING_RADIUS;
        as<Weapon>(weaponSaved)->damage = damage9;
        as<Weapon>(weaponSaved)->life = sawLife;
        as<Weapon>(weaponSaved)->transFactor = sAW_BLADE_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->homingFactor = sAW_BLADE_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = sAW_BLADE_MPH;
        as<Weapon>(weaponSaved)->turnCapped = 1u;
        as<Weapon>(weaponSaved)->maxHomingChange = sAW_BLADE_MAX_HOMING_CHANGE_OR;
        as<Weapon>(weaponSaved)->maxHomingChangeInner = sAW_BLADE_MAX_HOMING_CHANGE_IR;
        as<Weapon>(weaponSaved)->homingRadius = sAW_BLADE_HOMING_RADIUS;
        call.leave(v1, damage9);
        if (call.callGuest(8, kMathfRand, kSawBladeSpin, {argIn(a0, 0), argIn(a1, 1)})) return;
    }
sawBladeSpin:
    if (spinChance.full() != 0)
    {
        call.leave(at, 0x3e000000); // 0.125f
        f[0] = 0x3e000000u;
        as<Weapon>(weaponSaved)->spinRoll = 0x3e000000u;
    }
    else
    {
    sawBladeSpinLeft:
        call.leave(at, 0xbe000000); // -0.125f
        f[0] = 0xbe000000u;
        as<Weapon>(weaponSaved)->spinRoll = 0xbe000000u;
    }
sawBladeMode:
    targetVehicle15 = as<Weapon>(weaponSaved)->targetVehicle;
    {
        const bool c = wide(targetVehicle15) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            call.leave(v1, 2);
            goto sawBladeModeSet;
        }
    }
sawBladePoint:
    targetPoint6 = as<Weapon>(weaponSaved)->targetPoint;
    {
        const bool c = wide(targetPoint6) == 0;
        call.leave(v0, 1);
        if (c)
            goto sawBladeFree;
    }
    sawHomingMode = 3;
sawBladeModeSet:
    as<Weapon>(weaponSaved)->hugGround = call.reg(v0);
    as<Weapon>(weaponSaved)->homingMode = sawHomingMode;
    goto sawBladeAge;
sawBladeFree:
    as<Weapon>(weaponSaved)->hugGround = 0;
sawBladeAge:
    {
        owner10 = as<Weapon>(weaponSaved)->owner;
        as<Weapon>(weaponSaved)->age = 4u;
        call.leave(v0, 4);
        call.leave(v1, owner10);
    }
    if (wide(owner10) != 0)
    {
        // type: v1 Vehicle
        salvoStamp5 = as<Vehicle>(owner10)->salvoStamp;
        call.leave(v0, salvoStamp5);
        as<Weapon>(weaponSaved)->kindState = salvoStamp5;
    }
sawBladeNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kSawBladeNode, {argIn(a1, as<Weapons>(weapons)->sawBladeNode), argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
sawBladeNode:
    variant10 = as<Weapon>(weaponSaved)->variant;
    call.leave(v0, variant10);
    call.leave(a2, 0x52);
    if (wide(variant10) != 0)
    {
        {
            f[12] = 0x3f800000u;
            const uint32_t model18 = as<Weapon>(weaponSaved)->model;
            call.leave(at, 0x3f800000);
            call.leave(a0, model18);
        }
        goto fxModel;
    }
sawBladeFx:
    {
        const uint32_t model19 = as<Weapon>(weaponSaved)->model;
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a0, model19);
        call.leave(a2, 2);
    }
    goto fxModel;
spike:
    {
        const uint32_t owner11 = as<Weapon>(weaponSaved)->owner;
        weaponVariant = as<Vehicle>(owner11)->weaponVariant[18];
        call.leave(v1, weaponVariant);
        call.leave(a1, owner11);
        call.leave(a2, owner11);
    }
    if (wide(weaponVariant) == 0)
    {
        call.leave(v0, sdata->SPIKE_DAMAGE);
    }
    else
    {
    spikeRam:
        {
            const bool c = call.reg64(v1) != 1ull;
            call.leave(v0, sdata->SPIKE_TURBO_DAMAGE);
            if (!c)
            {
                ramDamage = sdata->SPIKE_RAM_DAMAGE;
            }
        }
    }
spikeDamage:
    as<Weapon>(weaponSaved)->damage = ramDamage;
    spikeSecs = sdata->SPIKE_DURATION;
    call.leave(v1, 0x3c);
    sPIKE_TRANS_FACTOR = sdata->SPIKE_TRANS_FACTOR;
    f[3] = sPIKE_TRANS_FACTOR;
    call.leave(a0, 1);
    spikeLife.setFull(bozo::mult(ctx->hi, ctx->lo, spikeSecs, 0x3cu));
    {
        sPIKE_HOMING_FACTOR = sdata->SPIKE_HOMING_FACTOR;
        f[1] = sPIKE_HOMING_FACTOR;
        sPIKE_MPH = sdata->SPIKE_MPH;
        f[2] = sPIKE_MPH;
        f[0] = 0x3e000000u;
        as<Weapon>(weaponSaved)->transFactor = sPIKE_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->life = spikeLife;
        as<Weapon>(weaponSaved)->homingFactor = sPIKE_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = sPIKE_MPH;
        as<Weapon>(weaponSaved)->spinRoll = 0x3e000000u;
        as<Weapon>(weaponSaved)->age = 5u;
        as<Weapon>(weaponSaved)->hugGround = 1u;
        call.leave(at, 0x3e000000);
        call.leave(v1, 5);
    }
    if (call.reg64(a2) != 0)
    {
        salvoStamp6 = as<Vehicle>(call.reg(a1))->salvoStamp;
        as<Weapon>(weaponSaved)->kindState = salvoStamp6;
    }
spikeMode:
    targetVehicle16 = as<Weapon>(weaponSaved)->targetVehicle;
    call.leave(v0, targetVehicle16);
    if (wide(targetVehicle16) == 0)
    {
        aimPoint = as<Weapon>(weaponSaved)->targetPoint;
    }
    else
    {
        as<Weapon>(weaponSaved)->homingMode = call.reg(a0);
        goto spikeNodeArgs;
    }
spikePoint:
    {
        const bool c = aimPoint.full() == 0;
        call.leave(v0, 3);
        if (!c)
        {
            as<Weapon>(weaponSaved)->homingMode = 3u;
            goto spikeNodeArgs;
        }
    }
spikeFree:
    as<Weapon>(weaponSaved)->hugGround = 0;
spikeNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kSpikeNode, {argIn(a0, as<Weapon>(weaponSaved)->model), argIn(a1, fieldAt<&TheGame::spikeNode>(weapons + 0x48))})) return;
spikeNode:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
tracer:
    owner27 = as<Weapon>(weaponSaved)->owner;
    call.leave(a1, owner27);
    call.move(a0, a1);
    if (wide(owner27) != 0)
    {
        vehicleKind2 = as<Vehicle>(owner27)->vehicleKind;
        call.leave(v1, vehicleKind2);
        {
            const bool c = wide(vehicleKind2) != 0x60ull;
            tracerDamage = sdata->TRACER_DAMAGE;
            if (!c)
            {
                as<Weapon>(weaponSaved)->damage = tracerDamage;
                goto tracerValues;
            }
        }
    tracerDouble:
        doubledDamage = tracerDamage << 1;
        as<Weapon>(weaponSaved)->damage = doubledDamage;
    }
tracerValues:
    tracerSecs = sdata->TRACER_DURATION;
    call.leave(v1, 0x3c);
    tRACER_TRANS_FACTOR = sdata->TRACER_TRANS_FACTOR;
    f[1] = tRACER_TRANS_FACTOR;
    tracerLife.setFull(bozo::mult(ctx->hi, ctx->lo, tracerSecs, 0x3cu));
    tRACER_MPH = sdata->TRACER_MPH;
    f[0] = tRACER_MPH;
    as<Weapon>(weaponSaved)->transFactor = tRACER_TRANS_FACTOR;
    as<Weapon>(weaponSaved)->mph = tRACER_MPH;
    as<Weapon>(weaponSaved)->homingFactor = 0;
    as<Weapon>(weaponSaved)->life = tracerLife;
    as<Weapon>(weaponSaved)->targetVehicle = 0;
    if (call.reg64(a0) != 0)
    {
        salvoStamp7 = as<Vehicle>(call.reg(a1))->salvoStamp;
        call.leave(v0, salvoStamp7);
        as<Weapon>(weaponSaved)->kindState = salvoStamp7;
    }
tracerNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kTracerNode, {argIn(a0, as<Weapon>(weaponSaved)->model), argIn(a1, fieldAt<&TheGame::tracerNode>(weapons + 0x4c))})) return;
tracerNode:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
copSuvMissile:
    copSuvSecs = sdata->COPSUV_MISSILE_DURATION;
    call.leave(v1, 0x3c);
    copSuvDamage = sdata->COPSUV_MISSILE_DAMAGE;
    copSuvLife.setFull(bozo::mult(ctx->hi, ctx->lo, copSuvSecs, 0x3cu));
    {
        const uint32_t owner12 = as<Weapon>(weaponSaved)->owner;
        as<Weapon>(weaponSaved)->damage = copSuvDamage;
        cOPSUV_MISSILE_TRANS_FACTOR = sdata->COPSUV_MISSILE_TRANS_FACTOR;
        f[1] = cOPSUV_MISSILE_TRANS_FACTOR;
        cOPSUV_MISSILE_HOMING_FACTOR = sdata->COPSUV_MISSILE_HOMING_FACTOR;
        f[2] = cOPSUV_MISSILE_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->life = copSuvLife;
        cOPSUV_MISSILE_MPH = sdata->COPSUV_MISSILE_MPH;
        f[0] = cOPSUV_MISSILE_MPH;
        // type: owner12 Vehicle
        const uint32_t salvoStamp2 = as<Vehicle>(owner12)->salvoStamp;
        targetVehicle7 = as<Weapon>(weaponSaved)->targetVehicle;
        as<Weapon>(weaponSaved)->transFactor = cOPSUV_MISSILE_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->homingFactor = cOPSUV_MISSILE_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = cOPSUV_MISSILE_MPH;
        as<Weapon>(weaponSaved)->kindState = salvoStamp2;
        call.leave(v0, salvoStamp2);
        call.leave(v1, targetVehicle7);
        call.leave(a1, owner12);
    }
    if (wide(targetVehicle7) != 0)
    {
        call.leave(v0, 1);
    }
    else
    {
    copSuvPoint:
        targetPoint7 = as<Weapon>(weaponSaved)->targetPoint;
        {
            const bool c = wide(targetPoint7) == 0;
            call.leave(v0, 3);
            if (c)
                goto copSuvNodeArgs;
        }
    }
copSuvMode:
    as<Weapon>(weaponSaved)->homingMode = call.reg(v0);
copSuvNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kCopSuvNode, {argIn(a1, as<Weapons>(weapons)->copSuvMissileNode), argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
copSuvNode:
    {
        const uint32_t model20 = as<Weapon>(weaponSaved)->model;
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a0, model20);
        call.leave(a2, 0x4a);
    }
    goto fxModel;
spectreMissile:
    spectreSecs = sdata->SPECTRE_MISSILE_DURATION;
    call.leave(v0, 0x3c);
    sPECTRE_MISSILE_TRANS_FACTOR = sdata->SPECTRE_MISSILE_TRANS_FACTOR;
    f[3] = sPECTRE_MISSILE_TRANS_FACTOR;
    spectreLife.setFull(bozo::mult(ctx->hi, ctx->lo, spectreSecs, 0x3cu));
    {
        sPECTRE_MISSILE_HOMING_FACTOR = sdata->SPECTRE_MISSILE_HOMING_FACTOR;
        f[2] = sPECTRE_MISSILE_HOMING_FACTOR;
        sPECTRE_MISSILE_MPH = sdata->SPECTRE_MISSILE_MPH;
        f[0] = sPECTRE_MISSILE_MPH;
        const uint32_t sPECTRE_MISSILE_DAMAGE = sdata->SPECTRE_MISSILE_DAMAGE;
        f[1] = 0x3e000000u;
        targetVehicle8 = as<Weapon>(weaponSaved)->targetVehicle;
        as<Weapon>(weaponSaved)->damage = sPECTRE_MISSILE_DAMAGE;
        as<Weapon>(weaponSaved)->life = spectreLife;
        as<Weapon>(weaponSaved)->transFactor = sPECTRE_MISSILE_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->homingFactor = sPECTRE_MISSILE_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = sPECTRE_MISSILE_MPH;
        as<Weapon>(weaponSaved)->spinRoll = 0x3e000000u;
        call.leave(at, 0x3e000000);
        call.leave(v0, sPECTRE_MISSILE_DAMAGE);
        call.leave(a0, targetVehicle8);
    }
    if (wide(targetVehicle8) != 0)
    {
        // type: a0 Vehicle
        {
            const uint32_t cs6 = as<Vehicle>(targetVehicle8)->cs;
            sPECTRE_MISSILE_ERRATICITY = sdata->SPECTRE_MISSILE_ERRATICITY;
            f[0] = sPECTRE_MISSILE_ERRATICITY;
            const uint32_t model21 = as<Weapon>(weaponSaved)->model;
            const uint32_t cs6Plus16 = cs6 + 0x10;
            as<Weapon>(weaponSaved)->homingMode = 1u;
            as<Weapon>(weaponSaved)->erraticity = sPECTRE_MISSILE_ERRATICITY;
            const uint32_t model21Plus16 = model21 + 0x10;
            call.leave(v0, 1);
            if (call.callGuest(8, kMathfManhatDist, kSpectreCarDistance, {argIn(a0, cs6Plus16), argIn(a1, model21Plus16)})) return;
        }
    spectreCarDistance:
        call.leave(at, 0x43480000); // 200.0f
        f[1] = 0x43480000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(spectreDistance, 0x43480000u));
        model44 = as<Weapon>(weaponSaved)->model;
        spectreModel = model44;
        if (bozo::fcond(ctx))
        {
            f[1] = 0x3cb2b8c3u; // 0.0218166f
            // type: v0 HierCsPool
            f[0] = as<HierCsPool>(model44)->pitch;
        }
        else
        {
        spectreCarFar:
            f[1] = 0x3d567750u; // 0.0523599f
            // type: v0 HierCsPool
            f[0] = as<HierCsPool>(spectreModel)->pitch;
        }
    spectreCarPitch:
        {
            pitch9 = bozo::fadd(ctx, f[0], f[1]);
            f[0] = pitch9;
            // type: v0 HierCsPool
            as<HierCsPool>(spectreModel)->pitch = pitch9;
            const uint32_t vehicle3 = as<Weapon>(weaponSaved)->targetVehicle;
            // type: vehicle3 Vehicle
            as<Vehicle>(vehicle3)->lockedOn = 1u;
            as<Vehicle>(vehicle3)->targeted = 1u;
            call.leave(v0, 1);
            call.leave(v1, vehicle3);
        }
    }
    else
    {
    spectrePoint:
        targetPoint8 = as<Weapon>(weaponSaved)->targetPoint;
        call.leave(a0, targetPoint8);
        sPECTRE_MISSILE_ERRATICITY2 = sdata->SPECTRE_MISSILE_ERRATICITY;
        f[0] = sPECTRE_MISSILE_ERRATICITY2;
        if (wide(targetPoint8) != 0)
        {
            {
                const uint32_t model22 = as<Weapon>(weaponSaved)->model;
                as<Weapon>(weaponSaved)->homingMode = 3u;
                as<Weapon>(weaponSaved)->erraticity = sPECTRE_MISSILE_ERRATICITY2;
                const uint32_t model22Plus16 = model22 + 0x10;
                call.leave(v0, 3);
                if (call.callGuest(8, kMathfManhatDist, kSpectrePointDistance, {argIn(a1, model22Plus16)})) return;
            }
        spectrePointDistance:
            call.leave(at, 0x43480000); // 200.0f
            f[1] = 0x43480000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(spectreDistance, 0x43480000u));
            model45 = as<Weapon>(weaponSaved)->model;
            spectreModel = model45;
            if (bozo::fcond(ctx))
            {
                f[1] = 0x3cb2b8c3u; // 0.0218166f
                // type: v0 HierCsPool
                f[0] = as<HierCsPool>(model45)->pitch;
            }
            else
            {
            spectrePointFar:
                f[1] = 0x3d567750u; // 0.0523599f
                // type: v0 HierCsPool
                f[0] = as<HierCsPool>(spectreModel)->pitch;
            }
        spectrePointPitch:
            pitch10 = bozo::fadd(ctx, f[0], f[1]);
            f[0] = pitch10;
            // type: v0 HierCsPool
            as<HierCsPool>(spectreModel)->pitch = pitch10;
        }
    }
spectreNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kSpectreNode, {argIn(a1, as<Weapons>(weapons)->spectreNode), argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
spectreNode:
    {
        const uint32_t model23 = as<Weapon>(weaponSaved)->model;
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a0, model23);
        call.leave(a2, 2);
    }
    goto fxModel;
kind16:
    {
        const uint32_t model24 = as<Weapon>(weaponSaved)->model;
        const uint32_t kind16Node2 = as<Weapons>(weapons)->kind16Node;
        as<Weapon>(weaponSaved)->damage = 0;
        as<Weapon>(weaponSaved)->transFactor = 0;
        as<Weapon>(weaponSaved)->homingFactor = 0;
        as<Weapon>(weaponSaved)->mph = 0;
        as<Weapon>(weaponSaved)->life = 0x78u;
        call.leave(v0, 0x78);
        if (call.callGuest(8, kHierSetCsEpNode, kKind16Node, {argIn(a0, model24), argIn(a1, kind16Node2)})) return;
    }
kind16Node:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
hal:
    halSecs = sdata->HAL_DURATION;
    call.leave(v0, 0x3c);
    hAL_TRANS_FACTOR = sdata->HAL_TRANS_FACTOR;
    f[5] = hAL_TRANS_FACTOR;
    weaponAngles = weaponSaved + 0xc0;
    halLife.setFull(bozo::mult(ctx->hi, ctx->lo, halSecs, 0x3cu));
    {
        hAL_HOMING_FACTOR = sdata->HAL_HOMING_FACTOR;
        f[4] = hAL_HOMING_FACTOR;
        hAL_MPH = sdata->HAL_MPH;
        f[0] = hAL_MPH;
        hAL_MAX_HOMING_CHANGE_OR = sdata->HAL_MAX_HOMING_CHANGE_OR;
        f[1] = hAL_MAX_HOMING_CHANGE_OR;
        const uint64_t destination = weaponAngles.full();
        hAL_MAX_HOMING_CHANGE_IR = sdata->HAL_MAX_HOMING_CHANGE_IR;
        f[2] = hAL_MAX_HOMING_CHANGE_IR;
        hAL_HOMING_RADIUS = sdata->HAL_HOMING_RADIUS;
        f[3] = hAL_HOMING_RADIUS;
        const uint32_t hAL_DAMAGE = sdata->HAL_DAMAGE;
        const uint32_t model25 = as<Weapon>(weaponSaved)->model;
        as<Weapon>(weaponSaved)->damage = hAL_DAMAGE;
        as<Weapon>(weaponSaved)->life = halLife;
        const uint32_t source = model25 + 0x60;
        as<Weapon>(weaponSaved)->transFactor = hAL_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->homingFactor = hAL_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = hAL_MPH;
        as<Weapon>(weaponSaved)->turnCapped = 1u;
        as<Weapon>(weaponSaved)->maxHomingChange = hAL_MAX_HOMING_CHANGE_OR;
        as<Weapon>(weaponSaved)->maxHomingChangeInner = hAL_MAX_HOMING_CHANGE_IR;
        as<Weapon>(weaponSaved)->homingRadius = hAL_HOMING_RADIUS;
        as<Weapon>(weaponSaved)->ownAngles = 1u;
        call.leave(v0, hAL_DAMAGE);
        call.leave64(a0, destination);
        call.leave(a1, source);
        call.leave(a2, 1);
        angleVector.setFull(destination);
    }
    if (call.callGuest(8, kMathfCopyVector, kHalAngles)) return;
halAngles:
    spinPitch = 0xbdb2b8c3u; // -0.0872665f
    f[0] = spinPitch;
    targetVehicle17 = as<Weapon>(weaponSaved)->targetVehicle;
    call.leave(a1, targetVehicle17);
    as<Weapon>(weaponSaved)->spinRoll = 0;
    as<Weapon>(weaponSaved)->spinPitch = spinPitch;
    as<Weapon>(weaponSaved)->spinHeading = 0;
    if (wide(targetVehicle17) != 0)
    {
        {
            const uint32_t model26 = as<Weapon>(weaponSaved)->model;
            as<Weapon>(weaponSaved)->homingMode = 2u;
            const uint32_t targetPositionAt = targetVehicle17 + 0x1d0;
            const uint32_t model26Plus16 = model26 + 0x10;
            call.leave(v0, 2);
            if (call.callGuest(8, kMathfManhatDist2D, kHalCarDistance, {argIn(a0, model26Plus16), argIn(a1, targetPositionAt)})) return;
        }
    halCarDistance:
        call.leave(at, 0x43160000); // 150.0f
        f[1] = 0x43160000u;
        f[2] = halDistance;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], 0x43160000u));
        if (bozo::fcond(ctx))
        {
            f[1] = 0x3e060a92u; // 0.1309f
            f[0] = as<Weapon>(weaponSaved)->pitch;
            goto halPitch;
        }
    halCarMid:
        call.leave(at, 0x43c80000); // 400.0f
        f[0] = 0x43c80000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], 0x43c80000u));
        if (bozo::fcond(ctx))
        {
            f[1] = 0x3e32b8c3u; // 0.174533f
            f[0] = as<Weapon>(weaponSaved)->pitch;
            goto halPitch;
        }
    halCarFar:
        f[1] = 0x3e5f66f3u; // 0.218166f
        f[0] = as<Weapon>(weaponSaved)->pitch;
    }
    else
    {
    halPoint:
        targetPoint9 = as<Weapon>(weaponSaved)->targetPoint;
        call.leave(a1, targetPoint9);
        call.leave(v0, 3);
        if (wide(targetPoint9) != 0)
        {
            {
                const uint32_t model27 = as<Weapon>(weaponSaved)->model;
                as<Weapon>(weaponSaved)->homingMode = 3u;
                const uint32_t model27Plus16 = model27 + 0x10;
                if (call.callGuest(8, kMathfManhatDist2D, kHalPointDistance, {argIn(a0, model27Plus16)})) return;
            }
        halPointDistance:
            call.leave(at, 0x43160000); // 150.0f
            f[1] = 0x43160000u;
            f[2] = halDistance;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], 0x43160000u));
            if (bozo::fcond(ctx))
            {
                f[1] = 0x3e060a92u; // 0.1309f
                f[0] = as<Weapon>(weaponSaved)->pitch;
                goto halPitch;
            }
        halPointMid:
            call.leave(at, 0x43c80000); // 400.0f
            f[0] = 0x43c80000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], 0x43c80000u));
            if (bozo::fcond(ctx))
            {
                f[1] = 0x3e32b8c3u; // 0.174533f
                f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(weaponSaved + 0xc0);
                goto halPitch;
            }
        halPointFar:
            f[1] = 0x3e5f66f3u; // 0.218166f
            f[0] = as<Weapon>(weaponSaved)->pitch;
            goto halPitch;
        }
    halFree:
        f[0] = as<Weapon>(weaponSaved)->pitch;
        f[1] = 0x3e060a92u; // 0.1309f
        as<Weapon>(weaponSaved)->homingMode = 0;
    }
halPitch:
    pitch11 = bozo::fadd(ctx, f[0], f[1]);
    f[0] = pitch11;
    as<Weapon>(weaponSaved)->pitch = pitch11;
    if (call.callGuest(8, kMathfRotMatrixPH, kHalMatrix, {argIn64(a1, angleVector.full()), argIn(a0, weaponSaved + 0xd0)})) return;
halMatrix:
    {
        const uint32_t owner13 = as<Weapon>(weaponSaved)->owner;
        const uint32_t model28 = as<Weapon>(weaponSaved)->model;
        const uint32_t carId = as<Vehicle>(owner13)->carId;
        const uint32_t carIdOffset = carId << 2;
        const uint32_t halNodeEntryBase = weapons + carIdOffset;
        const uint32_t halNode0 = fieldAt<&TheGame::halNode0>(halNodeEntryBase + 0x8c);
        call.leave(v0, halNodeEntryBase);
        call.leave(v1, owner13);
        if (call.callGuest(8, kHierSetCsEpNode, kHalNode, {argIn(a0, model28), argIn(a1, halNode0)})) return;
    }
halNode:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
wreckingBall:
    ballSecs = sdata->WRECKING_BALL_DURATION;
    call.leave(v1, 0x3c);
    wRECKING_BALL_TRANS_FACTOR = sdata->WRECKING_BALL_TRANS_FACTOR;
    f[4] = wRECKING_BALL_TRANS_FACTOR;
    call.move(a0, s3);
    ballLife.setFull(bozo::mult(ctx->hi, ctx->lo, ballSecs, 0x3cu));
    {
        wRECKING_BALL_HOMING_FACTOR = sdata->WRECKING_BALL_HOMING_FACTOR;
        f[2] = wRECKING_BALL_HOMING_FACTOR;
        wRECKING_BALL_MPH = sdata->WRECKING_BALL_MPH;
        f[3] = wRECKING_BALL_MPH;
        const uint64_t weapon3 = thisWeapon.full();
        const uint32_t wRECKING_BALL_DAMAGE = sdata->WRECKING_BALL_DAMAGE;
        velocityY = 0x40541893u; // 3.314f
        f[0] = velocityY;
        velocityZ2 = 0x3f333333u; // 0.7f
        f[1] = velocityZ2;
        as<Weapon>(weaponSaved)->damage = wRECKING_BALL_DAMAGE;
        as<Weapon>(weaponSaved)->life = ballLife;
        as<Weapon>(weaponSaved)->transFactor = wRECKING_BALL_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->homingFactor = wRECKING_BALL_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = wRECKING_BALL_MPH;
        as<Weapon>(weaponSaved)->velocityY = velocityY;
        as<Weapon>(weaponSaved)->velocityZ = velocityZ2;
        call.leave(v1, wRECKING_BALL_DAMAGE);
        if (call.callGuest(8, kGetWreckingBallReticle, kWreckingBallReticle, {argIn64(a1, weapon3)})) return;
    }
wreckingBallReticle:
    if (call.callGuest(8, kHierSetCsEpNode, kWreckingBallNode, {argIn(a1, as<Weapons>(weapons)->wreckingBallNode), argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
wreckingBallNode:
    owner28 = as<Weapon>(weaponSaved)->owner;
    call.leave(v0, owner28);
    // type: v0 Vehicle
    as<Vehicle>(owner28)->wreckingBallOut = weaponSaved;
    goto restoreRa;
scythe:
    scytheSecs = sdata->SCYTHE_DURATION;
    call.leave(v0, 0x3c);
    sCYTHE_TRANS_FACTOR = sdata->SCYTHE_TRANS_FACTOR;
    f[1] = sCYTHE_TRANS_FACTOR;
    call.leave(a2, 1);
    sCYTHE_MPH = sdata->SCYTHE_MPH;
    f[2] = sCYTHE_MPH;
    scytheLife.setFull(bozo::mult(ctx->hi, ctx->lo, scytheSecs, 0x3cu));
    {
        velocityY2 = 0x401c71c7u; // 2.44444f
        f[0] = velocityY2;
        const uint32_t vector4 = weaponSaved + 0xc0;
        as<Weapon>(weaponSaved)->homingFactor = 0;
        as<Weapon>(weaponSaved)->transFactor = sCYTHE_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->velocityY = velocityY2;
        as<Weapon>(weaponSaved)->mph = sCYTHE_MPH;
        const uint32_t hierCsPool9 = as<Weapon>(weaponSaved)->model;
        const uint32_t sCYTHE_DAMAGE = sdata->SCYTHE_DAMAGE;
        // type: hierCsPool9 HierCsPool
        f[14] = as<HierCsPool>(hierCsPool9)->yaw;
        f[12] = as<HierCsPool>(hierCsPool9)->pitch;
        f[13] = as<Weapon>(weaponSaved)->homingFactor;
        as<Weapon>(weaponSaved)->damage = sCYTHE_DAMAGE;
        as<Weapon>(weaponSaved)->life = scytheLife;
        as<Weapon>(weaponSaved)->hugGround = 1u;
        as<Weapon>(weaponSaved)->ownAngles = 1u;
        call.leave(v0, hierCsPool9);
        call.leave(v1, sCYTHE_DAMAGE);
        call.leave(a0, vector4);
        angleVector = vector4;
    }
    if (call.callGuest(8, kMathfSetFVector, kScytheAngles)) return;
scytheAngles:
    if (call.callGuest(8, kMathfRotMatrixPH, kScytheMatrix, {argIn64(a1, angleVector.full()), argIn(a0, weaponSaved + 0xd0)})) return;
scytheMatrix:
    {
        vehicle4 = as<Weapon>(weaponSaved)->owner;
        // type: vehicle4 Vehicle
        launcherFireBackward = as<Vehicle>(vehicle4)->launcherFireBackward;
        call.leave(v0, launcherFireBackward);
        call.leave(v1, vehicle4);
    }
    if (wide(launcherFireBackward) == 0)
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        const uint32_t hierCsPool10 = as<Vehicle>(vehicle4)->cs;
        halfPi2 = 0x3fc90fdbu; // 1.5708f
        // type: hierCsPool10 HierCsPool
        roll3 = as<HierCsPool>(hierCsPool10)->roll;
        f[1] = roll3;
        const uint32_t hierCsPool11 = as<Weapon>(weaponSaved)->model;
        roll4 = bozo::fsub(ctx, halfPi2, roll3);
        f[0] = roll4;
        // type: hierCsPool11 HierCsPool
        as<HierCsPool>(hierCsPool11)->roll = roll4;
        const uint32_t model29 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, hierCsPool10);
        call.leave(v1, hierCsPool11);
        call.leave(a0, model29);
    }
scytheNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kScytheNode, {argIn(a1, as<Weapons>(weapons)->scytheNode)})) return;
scytheNode:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
axleShockWave:
    {
        const uint32_t owner14 = as<Weapon>(weaponSaved)->owner;
        // axleShockWaveScale;
        // type: owner14 Vehicle
        const uint32_t carId2 = as<Vehicle>(owner14)->carId;
        const uint32_t carIdOffset2 = carId2 << 2;
        const uint32_t scaleEntryAt = carIdOffset2 + sym::axleShockWaveScale.address;
        axleShockWaveScale2 = element<&GameData::axleShockWaveScale>(scaleEntryAt);
        const uint64_t savedRa = as<WeaponInitWeaponFrame>(call.sp())->savedRa;
        call.leave(v0, sym::axleShockWaveScale.address);
        call.leave(v1, scaleEntryAt);
        call.leave(a0, axleShockWaveScale2);
        call.leave(a1, owner14);
        scalePage = 0x480000;
        call.leave64(ra, savedRa);
    }
    if (wide(axleShockWaveScale2) == 0)
        goto restore;
    call.leave(v0, 1);
    if (call.reg64(a1) != 0)
    {
        state4 = as<Vehicle>(call.reg(a1))->state;
        call.leave(v1, state4);
        {
            const bool c = wide(state4) != 1ull;
            shockDamage = sdata->AXLE_SHOCK_WAVE_DAMAGE;
            if (!c)
            {
                as<Weapon>(weaponSaved)->damage = shockDamage;
                goto shockWaveLife;
            }
        }
    shockWaveHalf:
        {
            const uint32_t damageSign2 = shockDamage >> 31;
            const uint32_t damageRounded2 = shockDamage + damageSign2;
            const uint32_t damage5 = static_cast<uint32_t>(static_cast<int32_t>(damageRounded2) >> 1);
            as<Weapon>(weaponSaved)->damage = damage5;
            call.leave(v1, damageSign2);
        }
    }
shockWaveLife:
    {
        const uint32_t aXLE_SHOCK_WAVE_DURATION_IN_FRAMES = sdata->AXLE_SHOCK_WAVE_DURATION_IN_FRAMES;
        const uint64_t weaponsSaved2 = weaponsBase.full();
        f[12] = sdata->AXLE_SHOCK_WAVE_RANGE;
        const uint64_t weapon4 = thisWeapon.full();
        as<Weapon>(weaponSaved)->life = aXLE_SHOCK_WAVE_DURATION_IN_FRAMES;
        call.leave(v0, aXLE_SHOCK_WAVE_DURATION_IN_FRAMES);
        if (call.callGuest(8, kDetonateWeapon, kShockWaveDetonated, {argIn64(a0, weaponsSaved2), argIn64(a1, weapon4)})) return;
    }
shockWaveDetonated:
    {
        const uint32_t owner15 = as<Weapon>(weaponSaved)->owner;
        const uint32_t scaleTableAt = scalePage + 0x6f40;
        const uint32_t model30 = as<Weapon>(weaponSaved)->model;
        // type: owner15 Vehicle
        const uint32_t carId3 = as<Vehicle>(owner15)->carId;
        const uint32_t carIdOffset3 = carId3 << 2;
        const uint32_t scaleEntryAt2 = carIdOffset3 + scaleTableAt;
        const uint32_t axleShockWaveScale3 = element<&GameData::axleShockWaveScale>(scaleEntryAt2);
        call.leave(v0, scaleEntryAt2);
        call.leave(v1, owner15);
        if (call.callGuest(8, kHierSetCsEpNode, kShockWaveNode, {argIn(a0, model30), argIn(a1, axleShockWaveScale3)})) return;
    }
shockWaveNode:
    {
        const uint32_t owner16 = as<Weapon>(weaponSaved)->owner;
        // type: owner16 Vehicle
        carId4 = as<Vehicle>(owner16)->carId;
        animHandleAt = sym::axleShockWaveAnimHandle.address;
        call.leave(v1, owner16);
        call.leave(a0, carId4);
        call.leave(a1, 1);
        call.leave(a2, 0xc);
    }
    // axleShockWaveAnimHandle;
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId4, 0xcu));
    call.leave(a0, carOffset + animHandleAt);
    if (call.callGuest(8, kAnimationStart, kShockWaveAnimated)) return;
shockWaveAnimated:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
rock:
    {
        const uint32_t owner17 = as<Weapon>(weaponSaved)->owner;
        call.leave(a0, owner17);
        headingTableAt = 0x4f1ba0u;
    }
    {
        const uint64_t headingPair0Part = tmb::decomp::lifted::ldl(call, (headingTableAt + 7), call.reg64(v1));
        const uint64_t headingPair0 = tmb::decomp::lifted::ldr(call, call.reg(a3), headingPair0Part);
        const uint64_t headingPair1Part = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(a1));
        const uint64_t headingPair1 = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), headingPair1Part);
        const uint64_t headingPair2Part = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(a2));
        const uint64_t headingPair2 = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), headingPair2Part);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(WeaponInitWeaponFrame, rockCopy0End)), headingPair0);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(WeaponInitWeaponFrame, trailColour)), headingPair0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(WeaponInitWeaponFrame, rockCopy1End)), headingPair1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(WeaponInitWeaponFrame, trailColourHigh)), headingPair1);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(WeaponInitWeaponFrame, rockCopy2End)), headingPair2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(WeaponInitWeaponFrame, setup00)), headingPair2);
        const uint64_t headingPair3Part = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x1f), headingPair0);
        const uint64_t headingPair3 = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x18), headingPair3Part);
        const uint64_t headingPair4Part = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x27), headingPair1);
        const uint64_t headingPair4 = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x20), headingPair4Part);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(WeaponInitWeaponFrame, rockCopy3End)), headingPair3);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(WeaponInitWeaponFrame, rockCopy3)), headingPair3);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(WeaponInitWeaponFrame, rockCopy4End)), headingPair4);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(WeaponInitWeaponFrame, rockCopy4)), headingPair4);
        call.leave(v0, 1);
        call.leave64(v1, headingPair3);
        call.leave64(a1, headingPair4);
        call.leave64(a2, headingPair2);
    }
    if (call.reg64(a0) != 0)
    {
        state5 = as<Vehicle>(call.reg(a0))->state;
        call.leave(v1, state5);
        {
            const bool c = wide(state5) != 1ull;
            call.leave(v0, 8);
            if (!c)
            {
                rockHitDamage = sdata->ROCK_DAMAGE;
            }
        }
    rockDamage:
        as<Weapon>(weaponSaved)->damage = rockHitDamage;
    }
rockValues:
    rockSecs = sdata->ROCK_DURATION;
    call.leave(v0, 0x3c);
    rOCK_TRANS_FACTOR = sdata->ROCK_TRANS_FACTOR;
    f[0] = rOCK_TRANS_FACTOR;
    rockLife.setFull(bozo::mult(ctx->hi, ctx->lo, rockSecs, 0x3cu));
    {
        as<Weapon>(weaponSaved)->homingFactor = 0;
        as<Weapon>(weaponSaved)->transFactor = rOCK_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->life = rockLife;
        const uint32_t salvoStamp3 = as<Vehicle>(call.reg(a0))->salvoStamp;
        as<Weapon>(weaponSaved)->kindState = salvoStamp3;
        launcherFireBackward2 = as<Vehicle>(call.reg(a0))->launcherFireBackward;
        call.leave(v0, 1);
        call.leave(v1, launcherFireBackward2);
    }
    if (wide(launcherFireBackward2) != 0)
    {
        {
            velocityY3 = 0x3f9c71c7u; // 1.22222f
            f[1] = velocityY3;
            velocityZ3 = 0xbdcccccdu; // -0.1f
            f[0] = velocityZ3;
            const uint32_t anglesAt = weaponSaved + 0xc0;
            f[12] = 0xc1a00000u;
            f[13] = 0x41a00000u;
            as<Weapon>(weaponSaved)->dropped = 1u;
            as<Weapon>(weaponSaved)->velocityY = velocityY3;
            as<Weapon>(weaponSaved)->velocityZ = velocityZ3;
            call.leave(at, 0x41a00000);
            weaponAngles = anglesAt;
        }
        if (call.callGuest(8, kMathfRandf, kRockThrowSpeed)) return;
    rockThrowSpeed:
        f[12] = randomValue;
        if (call.callGuest(8, kFloatToDouble, kRockSpeedDouble)) return;
    rockSpeedDouble:
        {
            const uint64_t sixtyAsDouble = 0x809cull << 47;
            const uint64_t speedAsDouble = speedDouble.full();
            if (call.callGuest(8, kDoubleAdd, kRockSpeedAdded, {argIn64(a0, speedAsDouble), argIn64(a1, sixtyAsDouble)})) return;
        }
    rockSpeedAdded:
        if (call.callGuest(8, kDoubleToFloat, kRockSpeedFloat, {argIn64(a0, speedSum.full())})) return;
    rockSpeedFloat:
        {
            const uint32_t variant3 = as<Weapon>(weaponSaved)->variant;
            const uint64_t vector6 = weaponAngles.full();
            as<Weapon>(weaponSaved)->mph = rockMph;
            const uint32_t model31 = as<Weapon>(weaponSaved)->model;
            const uint32_t variantOffset = variant3 << 2;
            const uint32_t headingOffsetAt = call.sp() + variantOffset;
            {
                const uint32_t eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(headingOffsetAt + 0x10);
                 // type: model31 HierCsPool
                const uint32_t yaw5 = as<HierCsPool>(model31)->yaw;
                const uint32_t eXCEPTION_TABLE_4f6e142 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(model31 + 0x60);
                const uint32_t headingTarget = bozo::fsub(ctx, yaw5, eXCEPTION_TABLE_4f6e14);
                f[0] = eXCEPTION_TABLE_4f6e14;
                f[12] = eXCEPTION_TABLE_4f6e142;
                f[13] = 0u;
                f[14] = headingTarget;
            }
            call.leave(v0, variantOffset);
            call.leave(v1, headingOffsetAt);
            if (call.callGuest(8, kMathfSetFVector, kRockThrowAngles, {argIn64(a0, vector6), argIn(a1, model31)})) return;
        }
    rockThrowAngles:
         goto rockAngles;
    }
rockRolled:
    velocityY4 = 0x3f5b05b0u; // 0.855556f
    f[0] = velocityY4;
    weaponAngles = weaponSaved + 0xc0;
    f[12] = 0xbf333333u; // -0.7f
    f[13] = 0x3f666666u; // 0.9f
    as<Weapon>(weaponSaved)->velocityY = velocityY4;
    if (call.callGuest(8, kMathfRandf, kRockDrop)) return;
rockDrop:
    {
        f[12] = 0xc1f00000u;
        f[13] = 0x41f00000u;
        as<Weapon>(weaponSaved)->velocityZ = randomValue;
        call.leave(at, 0x41f00000);
    }
    if (call.callGuest(8, kMathfRandf, kRockSpeed)) return;
rockSpeed:
    {
        rOCK_MPH = sdata->ROCK_MPH;
        const uint64_t vector7 = weaponAngles.full();
        const uint32_t variant4 = as<Weapon>(weaponSaved)->variant;
        mph4 = bozo::fadd(ctx, rOCK_MPH, randomValue);
        f[1] = mph4;
        const uint32_t model32 = as<Weapon>(weaponSaved)->model;
        const uint32_t variantOffset2 = variant4 << 2;
        f[13] = 0;
        const uint32_t headingOffsetAt2 = call.sp() + variantOffset2;
        {
            as<Weapon>(weaponSaved)->mph = mph4;
            const uint32_t headingOffset = call.read<uint32_t>(headingOffsetAt2 + 0x10);
             // type: model32 HierCsPool
            const uint32_t yaw6 = as<HierCsPool>(model32)->yaw;
            const uint32_t pitch5 = as<HierCsPool>(model32)->pitch;
            const uint32_t headingTarget2 = bozo::fadd(ctx, yaw6, headingOffset);
            f[0] = headingOffset;
            f[12] = pitch5;
            f[14] = headingTarget2;
        }
        call.leave(v0, variantOffset2);
        call.leave(v1, headingOffsetAt2);
        if (call.callGuest(8, kMathfSetFVector, kRockAngles, {argIn64(a0, vector7), argIn(a1, model32)})) return;
    }
rockAngles:
    {
        spinPitch2 = 0xbf060a92u; // -0.523599f
        f[0] = spinPitch2;
        as<Weapon>(weaponSaved)->ownAngles = 1u;
        const uint64_t angles6 = weaponAngles.full();
        as<Weapon>(weaponSaved)->spinPitch = spinPitch2;
        const uint32_t angles2 = weaponSaved + 0xd0;
        call.leave(v0, 1);
        if (call.callGuest(8, kMathfRotMatrixPH, kRockMatrix, {argIn(a0, angles2), argIn64(a1, angles6)})) return;
    }
rockMatrix:
    {
        variant5 = as<Weapon>(weaponSaved)->variant;
        variantBelow4 = static_cast<int64_t>(wide(variant5)) < 4;
        call.leave(v1, variant5);
    }
    {
        const bool c = wide(variantBelow4) == 0;
        call.leave(v0, static_cast<int64_t>(wide(variant5)) < 7);
        if (c)
            goto rockNotSmall;
    }
    if (call.callGuest(8, kHierSetCsEpNode, kRockNodeSmall, {argIn(a0, as<Weapon>(weaponSaved)->model), argIn(a1, fieldAt<&TheGame::rockSmallNode>(weapons + 0x70))})) return;
rockNodeSmall:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
rockNotSmall:
    call.leave(a0, as<Weapon>(weaponSaved)->model);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kHierSetCsEpNode, kRockNodeMedium, {argIn(a1, fieldAt<&TheGame::rockMediumNode>(weapons + 0x74))})) return;
    rockNodeMedium:
        call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
        goto restore;
    }
rockLarge:
    if (call.callGuest(8, kHierSetCsEpNode, kRockNodeLarge, {argIn(a1, fieldAt<&TheGame::rockLargeNode>(weapons + 0x78))})) return;
rockNodeLarge:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
shadow:
    shadowSecs = sdata->SHADOW_DURATION;
    call.leave(v0, 0x3c);
    sHADOW_TRANS_FACTOR = sdata->SHADOW_TRANS_FACTOR;
    f[5] = sHADOW_TRANS_FACTOR;
    call.leave(a1, 1);
    shadowLife.setFull(bozo::mult(ctx->hi, ctx->lo, shadowSecs, 0x3cu));
    {
        sHADOW_HOMING_FACTOR = sdata->SHADOW_HOMING_FACTOR;
        f[3] = sHADOW_HOMING_FACTOR;
        sHADOW_MPH = sdata->SHADOW_MPH;
        f[4] = sHADOW_MPH;
        sHADOW_MAX_HOMING_CHANGE_OR = sdata->SHADOW_MAX_HOMING_CHANGE_OR;
        f[0] = sHADOW_MAX_HOMING_CHANGE_OR;
        sHADOW_MAX_HOMING_CHANGE_IR = sdata->SHADOW_MAX_HOMING_CHANGE_IR;
        f[1] = sHADOW_MAX_HOMING_CHANGE_IR;
        sHADOW_HOMING_RADIUS = sdata->SHADOW_HOMING_RADIUS;
        f[2] = sHADOW_HOMING_RADIUS;
        const uint32_t sHADOW_DAMAGE = sdata->SHADOW_DAMAGE;
        targetVehicle9 = as<Weapon>(weaponSaved)->targetVehicle;
        as<Weapon>(weaponSaved)->damage = sHADOW_DAMAGE;
        as<Weapon>(weaponSaved)->life = shadowLife;
        as<Weapon>(weaponSaved)->transFactor = sHADOW_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->homingFactor = sHADOW_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = sHADOW_MPH;
        as<Weapon>(weaponSaved)->maxHomingChange = sHADOW_MAX_HOMING_CHANGE_OR;
        as<Weapon>(weaponSaved)->maxHomingChangeInner = sHADOW_MAX_HOMING_CHANGE_IR;
        as<Weapon>(weaponSaved)->homingRadius = sHADOW_HOMING_RADIUS;
        as<Weapon>(weaponSaved)->turnCapped = 1u;
        call.leave(v0, sHADOW_DAMAGE);
        call.leave(a0, targetVehicle9);
    }
    if (wide(targetVehicle9) != 0)
    {
        as<Weapon>(weaponSaved)->homingMode = 1u;
    }
    else
    {
    shadowPoint:
        targetPoint10 = as<Weapon>(weaponSaved)->targetPoint;
        {
            const bool c = wide(targetPoint10) == 0;
            call.leave(v0, 3);
            if (!c)
            {
                as<Weapon>(weaponSaved)->homingMode = 3u;
            }
        }
    }
shadowNodeArgs:
    {
        const uint32_t owner18 = as<Weapon>(weaponSaved)->owner;
        const uint32_t model33 = as<Weapon>(weaponSaved)->model;
        const uint32_t shadowNode2 = as<Weapons>(weapons)->shadowNode;
        // type: owner18 Vehicle
        as<Vehicle>(owner18)->shadowWeapon = weaponSaved;
        call.leave(v0, owner18);
        if (call.callGuest(8, kHierSetCsEpNode, kShadowNode, {argIn(a0, model33), argIn(a1, shadowNode2)})) return;
    }
shadowNode:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
fireBall:
    fireBallSecs = sdata->FIRE_BALL_DURATION;
    call.leave(v1, 0x3c);
    fireBallDamage = sdata->FIRE_BALL_DAMAGE;
    call.leave(a1, 0x1e0);
    fireBallLife.setFull(bozo::mult(ctx->hi, ctx->lo, fireBallSecs, 0x3cu));
    {
        fIRE_BALL_TRANS_FACTOR = sdata->FIRE_BALL_TRANS_FACTOR;
        f[0] = fIRE_BALL_TRANS_FACTOR;
        owner19 = as<Weapon>(weaponSaved)->owner;
        as<Weapon>(weaponSaved)->damage = fireBallDamage;
        fIRE_BALL_MPH = sdata->FIRE_BALL_MPH;
        f[1] = fIRE_BALL_MPH;
        as<Weapon>(weaponSaved)->life = fireBallLife;
        as<Weapon>(weaponSaved)->transFactor = fIRE_BALL_TRANS_FACTOR;
        // type: owner19 Vehicle
        vehicleKind = as<Vehicle>(owner19)->vehicleKind;
        as<Weapon>(weaponSaved)->mph = fIRE_BALL_MPH;
        call.leave(v0, vehicleKind);
        call.leave(v1, owner19);
    }
    if (wide(vehicleKind) == 0x1e0ull)
    {
        state6 = as<Vehicle>(owner19)->state;
        call.leave(v1, state6);
        call.leave(v0, 2);
        f[2] = sdata->FIRE_BALL_HOMING_FACTOR;
        if (wide(state6) != 2ull)
            goto fireBallValues;
        homingFactor3 = 0x3cf5c28fu; // 0.03f
        f[0] = homingFactor3;
        targetVehicle18 = as<Weapon>(weaponSaved)->targetVehicle;
        call.leave(v0, targetVehicle18);
        as<Weapon>(weaponSaved)->homingFactor = homingFactor3;
        if (wide(targetVehicle18) != 0)
        {
            as<Weapon>(weaponSaved)->homingMode = call.reg(v1);
        }
    fireBallMode:
        {
            const uint32_t gameModeBase = call.reg(a2) + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            call.leave(v0, gameModeBase);
            call.leave(v1, gameMode);
            call.leave(a0, 4);
        }
        if (wide(gameMode) != 4ull)
        {
            call.leave(a1, as<Weapons>(weapons)->fireBallNode);
            goto fireBallNodeSet;
        }
        call.leave(v0, 8);
        as<Weapon>(weaponSaved)->damage = 8u;
        goto fireBallNodeArgs;
    }
fireBallOther:
    f[2] = sdata->FIRE_BALL_HOMING_FACTOR;
fireBallValues:
    {
        as<Weapon>(weaponSaved)->erraticity = 0x3f800000u;
        as<Weapon>(weaponSaved)->homingFactor = f[2];
        as<Weapon>(weaponSaved)->mph = 0x43960000u;
        const uint32_t hierCsPool12 = as<Weapon>(weaponSaved)->model;
        {
            const uint32_t rad15 = 0x3e860a92u; // 0.261799f
             // type: hierCsPool12 HierCsPool
            const uint32_t pitch6 = as<HierCsPool>(hierCsPool12)->pitch;
            as<Weapon>(weaponSaved)->hugGround = 1u;
            const uint32_t raisedPitch4 = bozo::fadd(ctx, pitch6, rad15);
            as<Weapon>(weaponSaved)->damage = 0xau;
            as<HierCsPool>(hierCsPool12)->pitch = raisedPitch4;
            f[0] = raisedPitch4;
            f[1] = rad15;
            f[12] = 0xbf000000u;
            f[13] = 0x3f000000u;
        }
        call.leave(at, 0x3f000000);
        call.leave(v0, hierCsPool12);
        call.leave(v1, 0xa);
        call.leave(s0, 1);
    }
    if (call.callGuest(8, kMathfRandf, kFireBallHeading)) return;
fireBallHeading:
    {
        const uint32_t hierCsPool13 = as<Weapon>(weaponSaved)->model;
        {
            targetVehicle10 = as<Weapon>(weaponSaved)->targetVehicle;
             // type: hierCsPool13 HierCsPool
            const uint32_t yaw7 = as<HierCsPool>(hierCsPool13)->yaw;
            const uint32_t randomYaw = bozo::fadd(ctx, yaw7, randomValue);
            as<HierCsPool>(hierCsPool13)->yaw = randomYaw;
            f[1] = randomYaw;
        }
        call.leave(v0, hierCsPool13);
        call.leave(v1, targetVehicle10);
    }
    if (wide(targetVehicle10) != 0)
    {
        as<Weapon>(weaponSaved)->homingMode = call.reg(s0);
    }
    else
    {
    fireBallPoint:
        targetPoint11 = as<Weapon>(weaponSaved)->targetPoint;
        {
            const bool c = wide(targetPoint11) == 0;
            call.leave(v0, 3);
            if (!c)
            {
                as<Weapon>(weaponSaved)->homingMode = 3u;
                goto fireBallNodeArgs;
            }
        }
    fireBallFree:
        f[12] = 0xbe4ccccdu; // -0.2f
        f[13] = 0x3e4ccccdu; // 0.2f
         if (call.callGuest(8, kMathfRandf, kFireBallFreeHeading)) return;
    fireBallFreeHeading:
        model46 = as<Weapon>(weaponSaved)->model;
        call.leave(v0, model46);
        {
             // type: v0 HierCsPool
            const uint32_t yaw8 = as<HierCsPool>(model46)->yaw;
            const uint32_t randomYaw2 = bozo::fadd(ctx, yaw8, randomValue);
            as<HierCsPool>(model46)->yaw = randomYaw2;
            f[1] = randomYaw2;
        }
    }
fireBallNodeArgs:
    call.leave(a1, as<Weapons>(weapons)->fireBallNode);
fireBallNodeSet:
    if (call.callGuest(8, kHierSetCsEpNode, kFireBallNode, {argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
fireBallNode:
    {
        const uint32_t model34 = as<Weapon>(weaponSaved)->model;
        f[12] = 0x40000000u;
        call.leave(at, 0x40000000);
        call.leave(a0, model34);
        call.leave(a2, 0x4c);
    }
fxModel:
    call.leave(a3, 0);
    call.leave(a1, call.reg(a0) + 0x20);
fxZero:
    f[13] = 0;
fxPosition:
    if (call.callGuest(8, kParticleCreateFx, kFxMade, {argIn(a0, call.reg(a0) + 0x10), argIn(t0, 0), argIn(t1, 0)})) return;
fxMade:
    as<Weapon>(weaponSaved)->trailFx = trailFxId;
    goto restoreRa;
freezeMissile:
    freezeSecs = sdata->FREEZE_MISSILE_DURATION;
    call.leave(v1, 0x3c);
    freezeDamage = sdata->FREEZE_MISSILE_DAMAGE;
    freezeLife.setFull(bozo::mult(ctx->hi, ctx->lo, freezeSecs, 0x3cu));
    fREEZE_MISSILE_TRANS_FACTOR = sdata->FREEZE_MISSILE_TRANS_FACTOR;
    f[0] = fREEZE_MISSILE_TRANS_FACTOR;
    fREEZE_MISSILE_HOMING_FACTOR = sdata->FREEZE_MISSILE_HOMING_FACTOR;
    f[1] = fREEZE_MISSILE_HOMING_FACTOR;
    owner29 = as<Weapon>(weaponSaved)->owner;
    call.leave(v1, owner29);
    as<Weapon>(weaponSaved)->damage = freezeDamage;
    as<Weapon>(weaponSaved)->life = freezeLife;
    as<Weapon>(weaponSaved)->transFactor = fREEZE_MISSILE_TRANS_FACTOR;
    as<Weapon>(weaponSaved)->homingFactor = fREEZE_MISSILE_HOMING_FACTOR;
    if (wide(owner29) != 0)
    {
        // type: v1 Vehicle
        weaponVariant2 = as<Vehicle>(owner29)->weaponVariant[14];
        call.leave(v1, weaponVariant2);
        call.leave(v0, 1);
        f[0] = sdata->FREEZE_MISSILE_MPH;
        if (wide(weaponVariant2) != 1ull)
            goto freezeSpeed;
        call.leave(at, 0x42c80000); // 100.0f
        f[1] = 0x42c80000u;
        f[0] = bozo::fsub(ctx, f[0], 0x42c80000u);
    }
    else
    {
    freezeNoOwner:
        f[0] = sdata->FREEZE_MISSILE_MPH;
    }
freezeSpeed:
    {
        as<Weapon>(weaponSaved)->mph = f[0];
        f[0] = 0x3e000000u;
        targetVehicle11 = as<Weapon>(weaponSaved)->targetVehicle;
        as<Weapon>(weaponSaved)->spinRoll = 0x3e000000u;
        call.leave(at, 0x3e000000);
        call.leave(v0, targetVehicle11);
    }
    if (wide(targetVehicle11) != 0)
    {
        call.leave(v0, 1);
    }
    else
    {
    freezePoint:
        targetPoint12 = as<Weapon>(weaponSaved)->targetPoint;
        {
            const bool c = wide(targetPoint12) == 0;
            call.leave(v0, 3);
            if (c)
                goto freezeNodeArgs;
        }
    }
freezeModeSet:
    as<Weapon>(weaponSaved)->homingMode = call.reg(v0);
freezeNodeArgs:
    {
        const uint32_t freezeMissileNode = as<Weapons>(weapons)->freezeMissileNode;
        f[20] = 0x3f800000u;
        const uint32_t model35 = as<Weapon>(weaponSaved)->model;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kHierSetCsEpNode, kFreezeNode, {argIn(a0, model35), argIn(a1, freezeMissileNode)})) return;
    }
freezeNode:
    {
        f[21] = 0;
        const uint32_t model36 = as<Weapon>(weaponSaved)->model;
        f[12] = f[20];
        const uint32_t model36Plus32 = model36 + 0x20;
        const uint32_t model36Plus16 = model36 + 0x10;
        f[13] = 0u;
        if (call.callGuest(8, kParticleCreateFx, kFreezeFx, {argIn(a0, model36Plus16), argIn(a1, model36Plus32), argIn(a2, 0x28), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
    }
freezeFx:
    {
        const uint32_t model37 = as<Weapon>(weaponSaved)->model;
        f[12] = f[20];
        as<Weapon>(weaponSaved)->trailFx = trailFxId;
        f[13] = f[21];
        const uint32_t model37Plus32 = model37 + 0x20;
        const uint32_t model37Plus16 = model37 + 0x10;
        call.leave(a0, model37Plus16);
        call.leave(a1, model37Plus32);
        call.leave(a2, 0x29);
        call.leave(a3, 0);
        call.leave(t0, 0);
    }
    goto secondFx;
dropMine:
    mineSecs = sdata->DROP_MINE_DURATION;
    call.leave(v1, 0x3c);
    owner30 = as<Weapon>(weaponSaved)->owner;
    call.leave(a1, owner30);
    call.leave(a2, 1);
    mineLife.setFull(bozo::mult(ctx->hi, ctx->lo, mineSecs, 0x3cu));
    {
        const uint32_t dROP_MINE_DAMAGE = sdata->DROP_MINE_DAMAGE;
        mph5 = 0xbe7a4fa5u; // -0.244444f
        f[1] = mph5;
        transFactor2 = 0x3c23d70au; // 0.01f
        f[0] = transFactor2;
        airborne = as<Vehicle>(owner30)->airborne;
        as<Weapon>(weaponSaved)->damage = dROP_MINE_DAMAGE;
        as<Weapon>(weaponSaved)->life = mineLife;
        as<Weapon>(weaponSaved)->dropped = 1u;
        as<Weapon>(weaponSaved)->transFactor = transFactor2;
        as<Weapon>(weaponSaved)->mph = mph5;
        as<Weapon>(weaponSaved)->homingFactor = 0;
        as<Weapon>(weaponSaved)->velocityY = mph5;
        as<Weapon>(weaponSaved)->velocityZ = 0;
        call.leave(v1, airborne);
        call.leave(a0, dROP_MINE_DAMAGE);
    }
    if (wide(airborne) != 0)
    {
        {
            const uint32_t hierCsPool14 = as<Weapon>(weaponSaved)->model;
            const uint32_t rotationAt = hierCsPool14 + offsetof(HierCsPool, rotation);
            // type: hierCsPool14 HierCsPool
            as<HierCsPool>(hierCsPool14)->pitch = 0;
            as<HierCsPool>(hierCsPool14)->roll = 0;
            const uint32_t matrixRow0At = hierCsPool14 + offsetof(HierCsPool, matrixRow0);
            if (call.callGuest(8, kMathfRotMatrixRPH, kMineFlat, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
        }
    }
mineFlat:
    variant11 = as<Weapon>(weaponSaved)->variant;
    call.leave(v0, variant11);
    if (wide(variant11) == 0)
    {
        call.leave(a0, as<Weapon>(weaponSaved)->model);
    }
    else
    {
        if (call.callGuest(8, kHierSetCsEpNode, kMineNodeBig, {argIn(a1, as<Weapons>(weapons)->mineDoubledNode), argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
    mineNodeBig:
        {
            const uint32_t damage2 = as<Weapon>(weaponSaved)->damage;
            const uint32_t damage6 = damage2 << 1;
            as<Weapon>(weaponSaved)->damage = damage6;
            call.leave(v0, damage6);
        }
        goto restoreRa;
    }
mineNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kMineNode, {argIn(a1, fieldAt<&TheGame::mineNode>(weapons + 0x3c))})) return;
mineNode:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
rotorBlade:
    rotorSecs = sdata->ROTOR_BLADE_DURATION;
    call.leave(v0, 0x3c);
    rOTOR_BLADE_TRANS_FACTOR = sdata->ROTOR_BLADE_TRANS_FACTOR;
    f[2] = rOTOR_BLADE_TRANS_FACTOR;
    rotorLife.setFull(bozo::mult(ctx->hi, ctx->lo, rotorSecs, 0x3cu));
    {
        rOTOR_BLADE_HOMING_FACTOR = sdata->ROTOR_BLADE_HOMING_FACTOR;
        f[0] = rOTOR_BLADE_HOMING_FACTOR;
        rOTOR_BLADE_MPH = sdata->ROTOR_BLADE_MPH;
        f[1] = rOTOR_BLADE_MPH;
        const uint32_t rOTOR_BLADE_DAMAGE = sdata->ROTOR_BLADE_DAMAGE;
        owner20 = as<Weapon>(weaponSaved)->owner;
        as<Weapon>(weaponSaved)->damage = rOTOR_BLADE_DAMAGE;
        as<Weapon>(weaponSaved)->life = rotorLife;
        as<Weapon>(weaponSaved)->transFactor = rOTOR_BLADE_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->homingFactor = rOTOR_BLADE_HOMING_FACTOR;
        as<Weapon>(weaponSaved)->mph = rOTOR_BLADE_MPH;
        call.leave(v0, owner20);
        call.leave(a0, rOTOR_BLADE_DAMAGE);
    }
    if (wide(owner20) == 0)
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[0] = 0x3f800000u;
        as<Weapon>(weaponSaved)->transFactor = 0x3f800000u;
    }
rotorMode:
    targetVehicle19 = as<Weapon>(weaponSaved)->targetVehicle;
    {
        const bool c = wide(targetVehicle19) != 0;
        call.leave(v0, 1);
        if (!c)
        {
            targetPoint13 = as<Weapon>(weaponSaved)->targetPoint;
            {
                const bool c = wide(targetPoint13) == 0;
                call.leave(v0, 3);
                if (c)
                    goto rotorNodeArgs;
            }
        }
    }
rotorModeSet:
    as<Weapon>(weaponSaved)->homingMode = call.reg(v0);
rotorNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kRotorNode, {argIn(a0, as<Weapon>(weaponSaved)->model), argIn(a1, as<Weapons>(weapons)->rotorBladeNode)})) return;
rotorNode:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
    goto restore;
bossRicochet:
    {
        as<Weapon>(weaponSaved)->kind = 7u;
        const uint32_t gameModeBase2 = call.reg(a2) + 0x1a8000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
        bOSS_RICOCHET_BOMB_DAMAGE = sdata->BOSS_RICOCHET_BOMB_DAMAGE;
        call.leave(v0, bOSS_RICOCHET_BOMB_DAMAGE);
        call.leave(v1, gameMode2);
        call.leave(a0, 4);
    }
    if (wide(gameMode2) == 4ull)
    {
        bossDamage = bOSS_RICOCHET_BOMB_DAMAGE + 2;
    }
bossRicoDamage:
    as<Weapon>(weaponSaved)->damage = bossDamage;
    bossRicoSecs = sdata->BOSS_RICOCHET_BOMB_DURATION;
    call.leave(v0, 0x3c);
    bOSS_RICOCHET_BOMB_TRANS_FACTOR = sdata->BOSS_RICOCHET_BOMB_TRANS_FACTOR;
    f[2] = bOSS_RICOCHET_BOMB_TRANS_FACTOR;
    angleVector = weaponSaved + 0xc0;
    bOSS_RICOCHET_BOMB_MPH = sdata->BOSS_RICOCHET_BOMB_MPH;
    f[1] = bOSS_RICOCHET_BOMB_MPH;
    bossRicoLife.setFull(bozo::mult(ctx->hi, ctx->lo, bossRicoSecs, 0x3cu));
    {
        spinHeading2 = 0xbeb2b8c3u; // -0.349066f
        f[0] = spinHeading2;
        as<Weapon>(weaponSaved)->homingFactor = 0;
        const uint64_t vector5 = angleVector.full();
        as<Weapon>(weaponSaved)->transFactor = bOSS_RICOCHET_BOMB_TRANS_FACTOR;
        as<Weapon>(weaponSaved)->mph = bOSS_RICOCHET_BOMB_MPH;
        as<Weapon>(weaponSaved)->spinHeading = spinHeading2;
        const uint32_t hierCsPool15 = as<Weapon>(weaponSaved)->model;
        homingFactor4 = as<Weapon>(weaponSaved)->homingFactor;
        f[21] = homingFactor4;
        // type: hierCsPool15 HierCsPool
        f[14] = as<HierCsPool>(hierCsPool15)->yaw;
        f[12] = as<HierCsPool>(hierCsPool15)->pitch;
        f[13] = homingFactor4;
        as<Weapon>(weaponSaved)->life = bossRicoLife;
        as<Weapon>(weaponSaved)->ownAngles = 1u;
        call.leave(v0, hierCsPool15);
        if (call.callGuest(8, kMathfSetFVector, kBossRicoAngles, {argIn64(a0, vector5), argIn(a1, 1)})) return;
    }
bossRicoAngles:
    {
        f[20] = 0x3f800000u;
        const uint64_t angles5 = angleVector.full();
        const uint32_t angles3 = weaponSaved + 0xd0;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kMathfRotMatrixPH, kBossRicoMatrix, {argIn(a0, angles3), argIn64(a1, angles5)})) return;
    }
bossRicoMatrix:
    call.leave(a1, as<Weapons>(weapons)->bossRicochetNode);
ricoNodeArgs:
    if (call.callGuest(8, kHierSetCsEpNode, kRicoNode, {argIn(a0, as<Weapon>(weaponSaved)->model)})) return;
ricoNode:
    {
        const uint32_t destination2 = call.sp() + offsetof(WeaponInitWeaponFrame, setup00);
        const uint64_t trailColourLo = fieldAt<&GameConst::trailColourLo>(0x4f0000u + 0x1aa0);
        const uint64_t trailColourHi = fieldAt<&GameConst::trailColourHi>(0x4f1aa0u + 0x8);
        as<WeaponInitWeaponFrame>(call.sp())->trailColour = trailColourLo;
        as<WeaponInitWeaponFrame>(call.sp())->trailColourHigh = trailColourHi;
        call.leave(v0, 0x4f0000);
        call.leave(v1, 0x4f1aa0u);
        call.leave(a0, destination2);
        call.leave(a1, 0);
        call.leave(a2, 0x40);
        fxSetupAt = destination2;
    }
    if (call.callGuest(8, kMemset, kRicoSetupCleared)) return;
ricoSetupCleared:
    {
        const uint32_t model38 = as<Weapon>(weaponSaved)->model;
        f[0] = 0xbf800000u;
        f[12] = f[20];
        const uint32_t model38Plus32 = model38 + 0x20;
        as<WeaponInitWeaponFrame>(call.sp())->setup00 = f[20];
        as<WeaponInitWeaponFrame>(call.sp())->setup18 = 0xbf800000u;
        const uint32_t model38Plus16 = model38 + 0x10;
        as<WeaponInitWeaponFrame>(call.sp())->setup24 = f[20];
        as<WeaponInitWeaponFrame>(call.sp())->setup3c = f[20];
        f[13] = f[21];
        call.leave(at, 0xbf800000u);
        if (call.callGuest(8, kParticleCreateFx, kRicoTrail, {argIn(a0, model38Plus16), argIn(a1, model38Plus32), argIn(a2, 0xb), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
    }
ricoTrail:
    {
        const uint32_t model39 = as<Weapon>(weaponSaved)->model;
        f[12] = f[20];
        as<Weapon>(weaponSaved)->trailFx = trailFxId;
        const uint64_t fxSetup = fxSetupAt.full();
        const uint32_t model39Plus32 = model39 + 0x20;
        f[13] = f[21];
        const uint32_t model39Plus16 = model39 + 0x10;
        const uint32_t trailColourAt = call.sp() + offsetof(WeaponInitWeaponFrame, trailColour);
        call.leave(a0, model39Plus16);
        call.leave(a1, model39Plus32);
        call.leave(a2, 0xb);
        call.leave(a3, trailColourAt);
        call.leave64(t0, fxSetup);
    }
secondFx:
    if (call.callGuest(8, kParticleCreateFx, kSecondFxMade, {argIn(t1, 0)})) return;
secondFxMade:
    as<Weapon>(weaponSaved)->trailFx2 = secondFxId;
restoreRa:
    call.leave64(ra, as<WeaponInitWeaponFrame>(call.sp())->savedRa);
restore:
    call.leave64(s3, as<WeaponInitWeaponFrame>(call.sp())->savedS3);
    call.leave64(s2, as<WeaponInitWeaponFrame>(call.sp())->savedS2);
    call.leave64(s1, as<WeaponInitWeaponFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WeaponInitWeaponFrame>(call.sp())->savedS0);
    f[23] = as<WeaponInitWeaponFrame>(call.sp())->savedF23;
    f[22] = as<WeaponInitWeaponFrame>(call.sp())->savedF22;
    f[21] = as<WeaponInitWeaponFrame>(call.sp())->savedF21;
    f[20] = as<WeaponInitWeaponFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1b77d0, 0x1b7834u, 0x1b7868u, 0x1b789cu, 0x1b78d8u, 0x1b78f4u, 0x1b7900u, 0x1b7904u, 0x1b7908u, 0x1b7970u, 0x1b799cu, 0x1b79b0u, 0x1b79dcu, 0x1b79f8u, 0x1b7a04u, 0x1b7a14u, 0x1b7a20u, 0x1b7a34u, 0x1b7a3cu, 0x1b7a80u, 0x1b7aa8u, 0x1b7ab0u, 0x1b7ab8u, 0x1b7ac0u, 0x1b7ac8u, 0x1b7ad0u, 0x1b7b14u, 0x1b7b1cu, 0x1b7b3cu, 0x1b7b40u, 0x1b7bb0u, 0x1b7bc4u, 0x1b7bd4u, 0x1b7bd8u, 0x1b7be4u, 0x1b7c10u, 0x1b7c44u, 0x1b7c54u, 0x1b7ca8u, 0x1b7cbcu, 0x1b7cc0u, 0x1b7cccu, 0x1b7cf8u, 0x1b7d30u, 0x1b7d70u, 0x1b7da8u, 0x1b7dd4u, 0x1b7df8u, 0x1b7e00u, 0x1b7e08u, 0x1b7e54u, 0x1b7e68u, 0x1b7e84u, 0x1b7ea0u, 0x1b7eb4u, 0x1b7ec0u, 0x1b7edcu, 0x1b7ee4u, 0x1b7ef8u, 0x1b7efcu, 0x1b7f04u, 0x1b7f2cu, 0x1b7f34u, 0x1b7f5cu, 0x1b7f64u, 0x1b7facu, 0x1b7fc0u, 0x1b7fc8u, 0x1b8048u, 0x1b8078u, 0x1b80a8u, 0x1b80b4u, 0x1b80bcu, 0x1b80f0u, 0x1b8114u, 0x1b8138u, 0x1b814cu, 0x1b816cu, 0x1b819cu, 0x1b81b0u, 0x1b81e0u, 0x1b81ecu, 0x1b81f4u, 0x1b8228u, 0x1b824cu, 0x1b8270u, 0x1b8284u, 0x1b82a4u, 0x1b82dcu, 0x1b82f8u, 0x1b8310u, 0x1b8328u, 0x1b8330u, 0x1b8340u, 0x1b8344u, 0x1b834cu, 0x1b835cu, 0x1b8380u, 0x1b839cu, 0x1b843cu, 0x1b8448u, 0x1b8468u, 0x1b8488u, 0x1b84b0u, 0x1b84c0u, 0x1b84f4u, 0x1b850cu, 0x1b8514u, 0x1b8524u, 0x1b8534u, 0x1b856cu, 0x1b8598u, 0x1b85acu, 0x1b85c0u, 0x1b85c4u, 0x1b85e0u, 0x1b8614u, 0x1b862cu, 0x1b8634u, 0x1b8650u, 0x1b8660u, 0x1b86c4u, 0x1b86dcu, 0x1b86ecu, 0x1b8700u, 0x1b8710u, 0x1b871cu, 0x1b8720u, 0x1b8738u, 0x1b8744u, 0x1b8760u, 0x1b8774u, 0x1b878cu, 0x1b879cu, 0x1b87f0u, 0x1b8804u, 0x1b8814u, 0x1b8818u, 0x1b8824u, 0x1b882cu, 0x1b8850u, 0x1b8858u, 0x1b888cu, 0x1b8898u, 0x1b88a0u, 0x1b88ecu, 0x1b88f8u, 0x1b88fcu, 0x1b8908u, 0x1b891cu, 0x1b8984u, 0x1b89acu, 0x1b89b4u, 0x1b89d0u, 0x1b89f4u, 0x1b8a1cu, 0x1b8a24u, 0x1b8a2cu, 0x1b8a38u, 0x1b8a4cu, 0x1b8a70u, 0x1b8a78u, 0x1b8ae4u, 0x1b8b14u, 0x1b8b40u, 0x1b8b68u, 0x1b8b74u, 0x1b8b90u, 0x1b8bbcu, 0x1b8be4u, 0x1b8bf0u, 0x1b8bfcu, 0x1b8c10u, 0x1b8c2cu, 0x1b8c34u, 0x1b8c80u, 0x1b8c8cu, 0x1b8c98u, 0x1b8cf4u, 0x1b8d00u, 0x1b8d2cu, 0x1b8d34u, 0x1b8d3cu, 0x1b8d7cu, 0x1b8d8cu, 0x1b8da4u, 0x1b8dc4u, 0x1b8de8u, 0x1b8df0u, 0x1b8e64u, 0x1b8e68u, 0x1b8ec4u, 0x1b8eccu, 0x1b8edcu, 0x1b8ee4u, 0x1b8f14u, 0x1b8f1cu, 0x1b8f34u, 0x1b8f4cu, 0x1b8f84u, 0x1b8fa0u, 0x1b8fbcu, 0x1b8fc4u, 0x1b8fd4u, 0x1b8fdcu, 0x1b8fe4u, 0x1b8fecu, 0x1b904cu, 0x1b905cu, 0x1b9070u, 0x1b9078u, 0x1b90d4u, 0x1b90fcu, 0x1b9100u, 0x1b9158u, 0x1b9178u, 0x1b918cu, 0x1b919cu, 0x1b91acu, 0x1b91b0u, 0x1b91b8u, 0x1b91c8u, 0x1b91d0u, 0x1b91d4u, 0x1b91e4u, 0x1b91ecu, 0x1b923cu, 0x1b9240u, 0x1b9260u, 0x1b926cu, 0x1b9270u, 0x1b9284u, 0x1b92b0u, 0x1b92d8u, 0x1b9338u, 0x1b9350u, 0x1b9360u, 0x1b9368u, 0x1b9370u, 0x1b93b8u, 0x1b93d0u, 0x1b93d4u, 0x1b93e0u, 0x1b93e8u, 0x1b9410u, 0x1b9468u, 0x1b947cu, 0x1b9480u, 0x1b9488u, 0x1b94b4u, 0x1b94f4u, 0x1b9518u, 0x1b9520u, 0x1b9524u, 0x1b9528u);
TMB_WAITS(0x1b77d0);
