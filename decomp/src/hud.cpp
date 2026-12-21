// TMB decompilation: hud, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameBss.h"
#include "records/GameConst.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Launcher.h"
using tmb::decomp::records::Launcher;
#include "records/Vu1ObjData.h"
#include "records/hierhead.h"
#include "records/hierobject.h"
#include "records/hierswitch.h"
using tmb::decomp::records::Vu1ObjData;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierobject;
using tmb::decomp::records::hierswitch;
#include "records/ShellInfo.h"
using tmb::decomp::records::ShellInfo;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Hud.h"
using tmb::decomp::records::Hud;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/UByteCell.h"
#include "records/QwData.h"
#include "frames/hud.h"
#include "records/GameData.h"
#include "records/Camera.h"
#include "records/WeaponRow.h"
#include "records/Weapon.h"
#include "records/RadarBlink.h"
#include "records/FVector.h"
#include "records/FinalBoss.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::UByteCell;
using tmb::decomp::fieldAt;
using tmb::decomp::records::QwData;
using namespace tmb::decomp::frames;
using tmb::decomp::records::GameData;
using tmb::decomp::element;
using tmb::decomp::records::Camera;
using tmb::decomp::records::WeaponRow;
using tmb::decomp::records::Weapon;
using tmb::decomp::records::RadarBlink;
using tmb::decomp::records::FVector;
using tmb::decomp::records::FinalBoss;

// int Hud::InitForReplay(void)
TMB_ROUTINE(0x13d8e8, "InitForReplay__3Hud", leaf, v0)
{
    const uint32_t hud = call.arg(0);
    as<Hud>(hud)->message = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Hud>(hud)->queuedMessagePriority = std::bit_cast<uint32_t>(static_cast<int32_t>(10));
    as<Hud>(hud)->messageTime = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Hud>(hud)->messagePriority = std::bit_cast<uint32_t>(static_cast<int32_t>(10));
    as<Hud>(hud)->queuedMessage = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(0xau);
}

// int Hud::ResetDBElements(void)
TMB_ROUTINE(0x140278, "ResetDBElements__3Hud", leaf, v0)
{
    const uint32_t hud = call.arg(0);
    const int32_t arrowAhead = as<Hud>(hud)->radarArrowAhead;
    as<hierswitch>(arrowAhead)->selected = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
    const int32_t arrowBehind = as<Hud>(hud)->radarArrowBehind;
    as<hierswitch>(arrowBehind)->selected = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
    const int32_t arrowRight = as<Hud>(hud)->radarArrowRight;
    as<hierswitch>(arrowRight)->selected = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
    const int32_t arrowLeft = as<Hud>(hud)->radarArrowLeft;
    as<hierswitch>(arrowLeft)->selected = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
    call.ret(arrowRight);

    // The registers the original leaves.
    call.leave(3, arrowLeft); // v1
    call.leave(5, 1u); // a1
}

// Hud *Hud::Hud(void)
// __3Hud
TMB_ROUTINE(0x13aca0, "__3Hud", leaf, v0)
{
    const uint32_t hud = call.arg(0);
    as<Hud>(hud)->weaponListMode = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(call.arg(0));
}

// int Hud::toggleWeaponDisplay(void)
TMB_ROUTINE(0x13cc70, "toggleWeaponDisplay__3Hud", leaf, v0)
{
    const uint32_t hud = call.arg(0);
    // type: a0 Hud
    const int32_t listMode = std::bit_cast<int32_t>(as<Hud>(hud)->weaponListMode);
    if (static_cast<int32_t>(listMode) != 0)
    {
        as<Hud>(hud)->weaponListMode = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        call.ret(1u);
    }
    else
    {
        // type: a0 Hud
        as<Hud>(call.arg(0))->weaponListMode = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
        call.ret(1u);
    }
}

// void Hud::GetIdColor(int playerId, unsigned char *red, unsigned char *green, unsigned char *blue): a player id's
// colour (ids 0x20 to 0x220, a step of 0x20; 0x13e2 grey; anything else white). Registers as the original leaves
// them: v0 the red, a0 the green, v1 the blue (ids 0x1c0, 0x1e0 and 0x220: v1 the green, the blue 0). Most colours
// pass a checkpoint between the red and the rest (the original's shared tail).
TMB_ROUTINE(0x140828, "GetIdColor__3HudiPUcT2T2", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kGreenBlue = 0x140960, kNoBlue = 0x140a78
    };
    struct Colour
    {
        uint32_t id;
        uint8_t r, g, b;
    };
    static constexpr Colour kColours[] = {
        {0x40, 0xdd, 0xbf, 0x28},  {0x60, 0x34, 0x42, 0xff},  {0x80, 0x5f, 0xaa, 0xba},  {0xa0, 0x84, 0x47, 0x1b},
        {0xc0, 0xd0, 0x8f, 0xcd},  {0xe0, 0xcc, 0xb9, 0xe1},  {0x100, 0x7a, 0x64, 0x3d}, {0x120, 0x75, 0x3d, 0xb4},
        {0x140, 0xa4, 0x1f, 0x26}, {0x160, 0x4e, 0x44, 0x99}, {0x180, 0x7f, 0xa1, 0x5c}, {0x1a0, 0x4b, 0xe9, 0x47},
        {0x200, 0xa4, 0x1f, 0x26},
    };
    const uint32_t r = call.arg(2), g = call.arg(3), b = call.arg(4);
    // type: r UByteCell
    // type: g UByteCell
    // type: b UByteCell
    const auto store = [&](uint32_t red, uint32_t green, uint32_t blue) {
        as<UByteCell>(r)->value = static_cast<uint8_t>(red);
        call.write<uint8_t>(g, static_cast<uint8_t>(green));
        call.write<uint8_t>(b, static_cast<uint8_t>(blue));
    };
    const auto greenBlue = [&] {
        call.write<uint8_t>(g, static_cast<uint8_t>(call.reg(a0)));
        call.write<uint8_t>(b, static_cast<uint8_t>(call.reg(v1)));
    };
    const auto noBlue = [&] { store(call.reg(v0), call.reg(v1), 0); };
    switch (call.from)
    {
    case kGreenBlue: return greenBlue();
    case kNoBlue: return noBlue();
    default: break;
    }

    const int64_t id = static_cast<int64_t>(call.reg64(5));
    for (const Colour &c : kColours)
        if (id == c.id)
        {
            call.leave(v0, c.r);
            call.leave(a0, c.g);
            as<UByteCell>(r)->value = c.r;
            call.leave(v1, c.b);
            if (!call.checkpoint(32, kGreenBlue))
                greenBlue();
            return;
        }
    switch (id)
    {
    case 0x20:
        call.leave(v0, 0x31);
        call.leave(a0, 0x5b);
        as<UByteCell>(r)->value = 0x31;
        call.leave(v1, 1);
        return greenBlue();
    case 0x1c0:
        call.leave(v0, 0x86);
        call.leave(v1, 0x5c);
        return noBlue();
    case 0x1e0:
    case 0x220:
        call.leave(v0, 0xff);
        call.leave(v1, 0x60);
        if (!call.checkpoint(32, kNoBlue))
            noBlue();
        return;
    case 0x13e2:
        call.leave(v0, 0x64);
        return store(0x64, 0x64, 0x64);
    default:
        call.leave(v0, 0xff);
        return store(0xff, 0xff, 0xff);
    }
}
TMB_RESUMES(0x140828, 0x140960u, 0x140a78u);

// void Hud::GetBlipColor(int id, int slot): a player id's colour into the slot's red, green and blue bytes
// (this + 0x340, + 0x3a4, + 0x408, one per slot), by GetIdColor (jumped to).
TMB_ROUTINE(0x140808, "GetBlipColor__3Hudii", calls, none)
{
    enum
    {
        a0 = 4, a2 = 6, a3 = 7, t0 = 8
    };
    const uint32_t hud = call.reg(a0), slot = call.reg(a2);
    call.leave(t0, hud + slot + 0x408);
    call.leave(a2, hud + slot + 0x340);
    call.leave(a3, hud + slot + 0x3a4);
    call.jumpGuest(0x140828); // GetIdColor
}
// ---- Drafts for decomp/src/hud.cpp (append; needs "bozo/recomp.h" for bozo::fdiv/fmul/fsub/fcompare, NOTES.txt) ----

// Hud::~Hud(int flags): nothing of its own; with bit 0 of flags the object is freed (__builtin_delete, jumped to).
// a1 is left masked.
TMB_ROUTINE(0x142cb8, "_$_3Hud", calls, none)
{
    enum
    {
        a1 = 5
    };
    constexpr uint32_t kDelete = 0x21ac58; // __builtin_delete
    const RegVar deleteFlags{call, a1}; // a1, role 0
    const RegVar freeBit{call, a1}; // a1, role 1
    freeBit.setFull(deleteFlags.full() & 1);
    if (freeBit.full() != 0)
        call.jumpGuest(kDelete);
}
TMB_WAITS(0x142cb8);

// void Hud::AddMessage(int message, int priority, int arg): messages 0xa4 and 0xa5 count in printHitL2Count and are
// dropped from the fifth on (each one let through clears +0x9e8 and +0x9ec). A message whose priority is over the
// shown one's (+0x9d8) is queued (+0x9dc message, +0x9e0 arg, +0x9e4 priority); otherwise it is shown: +0x9cc message,
// +0x9d4 its time (90 for 0xa4/0xa5, else 180), +0x9d8 priority, +0x9d0 whether arg is set (and then +0x9e8, +0x9ec 0).
// Registers as the original leaves them: t0 whether it is counted, v1 the count's test, v0 the last value set.
TMB_ROUTINE(0x142890, "AddMessage__3Hudiii", leaf, none)
{
    uint32_t printHitL2Count;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    const RegVar newPriority{call, a2}; // a2, role 0
    const RegVar newArg{call, a3}; // a3, role 0
    const uint32_t hud = call.reg(a0), message = call.reg(a1), priority = newPriority, arg = newArg;
    // type: hud Hud
    const bool counted = message - 0xa4u < 2;
    call.leave(t0, counted);
    printHitL2Count = sdata->printHitL2Count;
    call.leave(v0, printHitL2Count);
    if (counted)
    {
        const int32_t count = static_cast<int32_t>(printHitL2Count) + 1;
        call.leave(v0, static_cast<uint32_t>(count));
        call.leave(v1, count < 5);
        sdata->printHitL2Count = static_cast<uint32_t>(count);
        if (count >= 5)
            return;
        as<Hud>(hud)->messageBlinkCounter = 0;
        as<Hud>(hud)->messageBlinkOn = 0;
    }
    const int64_t shown = std::bit_cast<int32_t>(as<Hud>(hud)->messagePriority);
    const bool queued = shown < static_cast<int64_t>(newPriority.full());
    call.leave(v0, queued);
    if (queued)
    {
        as<Hud>(hud)->queuedMessageArg = arg;
        as<Hud>(hud)->queuedMessage = message;
        as<Hud>(hud)->queuedMessagePriority = priority;
        return;
    }
    as<Hud>(hud)->message = message;
    call.leave(v0, counted ? 90 : 180);
    as<Hud>(hud)->messageTime = call.reg(v0);
    as<Hud>(hud)->messagePriority = priority;
    if (newArg.full() == 0)
    {
        as<Hud>(hud)->messageArg = 0;
        return;
    }
    call.leave(v0, 1);
    as<Hud>(hud)->messageBlinkOn = 0;
    as<Hud>(hud)->messageArg = 1;
    as<Hud>(hud)->messageBlinkCounter = 0;
}

// void Hud::updateEnergyAndTurbo(void): the energy and turbo bars. Each bar element (+0x85c energy, +0x860 turbo; its
// +4 a node whose vector at +0x20 is moved: x at +0 and +0x18) is placed at right - (width - fraction * width)
// (energy: right +0x8a4, width +0x8a8, fraction the vehicle's (+0x5e0) +0x410 over 100, when not negative; turbo:
// +0x8ac, +0x8b0, the vehicle's +0x2214 over +0x2218, when over 0). Each bar's switch (+0x86c, +0x870) is set to 0
// (hierSetSwitch) in either case; the turbo's is jumped to when there is none. s0 this, f20 the fraction (saved at sp
// + 0x20).
TMB_ROUTINE(0x13c088, "updateEnergyAndTurbo__3Hud", calls, none)
{
    uint32_t filledWidth;
    uint32_t turbo2;
    uint32_t turboF;
    uint32_t energyMaxF;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetSwitch = 0x1d4ff8, kEnergyShown = 0x13c0d8, kEnergyHidden = 0x13c110, kTurboShown = 0x13c14c
    };
    constexpr uint32_t kHundred = 0x42c80000, kF20 = 0x20;
    const RegVar thisHud{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &barWidth = f[0]; // f0, role 1
    uint32_t &barRight = f[2]; // f2, role 1
    uint32_t &barFraction = f[20]; // f20
    const auto finish = [&] {
        barFraction = call.read<uint32_t>(call.sp() + kF20);
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    // The bar element's x (and +0x18) from the fraction in f20.
    const auto place = [&](uint32_t element, uint32_t width, uint32_t right) {
        const uint32_t hud = self;
        barWidth = call.read<uint32_t>(hud + width);
        barRight = call.read<uint32_t>(hud + right);
        filledWidth = bozo::fmul(ctx, barFraction, barWidth);
        const uint32_t vector = call.read<uint32_t>(call.read<uint32_t>(hud + element) + 4) + 0x20;
        call.leave(v0, vector);
        {
            const uint32_t emptyWidth = bozo::fsub(ctx, barWidth, filledWidth);
            const uint32_t barLeftX = bozo::fsub(ctx, barRight, emptyWidth);
            as<Vu1ObjData>(vector - 0x20)->barX1 = std::bit_cast<float>(static_cast<uint32_t>(barLeftX));
            as<Vu1ObjData>(vector - 0x20)->barX0 = std::bit_cast<float>(static_cast<uint32_t>(barLeftX));
            f[0] = emptyWidth;
            f[1] = barLeftX;
        }
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        thisHud.setFull(call.reg64(a0));
        self = thisHud;
        const uint32_t hud = self;
        call.write<uint32_t>(call.sp() + kF20, barFraction);
        if (as<Hud>(hud)->turboBar == 0)
            break;
        const uint32_t vehicle = as<Hud>(hud)->vehicle;
        call.leave(v0, vehicle);
        f[0] = 0;
        turbo2 = as<Vehicle>(vehicle)->turbo;
        f[1] = turbo2;
        bozo::fcompare(ctx, bozo::ps2f::le(0u, turbo2));
        call.leave(a1, 0);
        if (!bozo::fcond(ctx))
        {
            if (call.callGuest(8, kSetSwitch, kEnergyHidden, {argIn(a0, as<Hud>(hud)->turboBarSwitch), argIn(a1, 0)}))
                return;
            break;
        }
        call.leave(at, kHundred);
        f[0] = kHundred;
        call.leave(a0, as<Hud>(hud)->turboBarSwitch);
        barFraction = bozo::fdiv(ctx, f[1], f[0]);
        if (call.callGuest(8, kSetSwitch, kEnergyShown))
            return;
        [[fallthrough]];
    }
    case kEnergyShown:
        place(0x85c, 0x8a8, 0x8a4);
        break;
    case kEnergyHidden:
        break;
    case kTurboShown:
        place(0x860, 0x8b0, 0x8ac);
        return finish();
    default:
        return;
    }

    // The turbo bar.
    const uint32_t hud = self;
    const uint32_t element = as<Hud>(hud)->energyBar;
    call.leave(v0, element);
    if (element == 0)
        return finish();
    const uint32_t vehicle = as<Hud>(hud)->vehicle;
    call.leave(v1, vehicle);
    const int32_t turbo = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->energy);
    call.leave(v0, static_cast<uint32_t>(turbo));
    call.leave(a1, 0);
    if (turbo <= 0)
    {
        call.leave(a0, as<Hud>(hud)->energyBarSwitch);
        finish();
        call.jumpGuest(kSetSwitch);
        return;
    }
    turboF = bozo::ps2f::fromInt(static_cast<uint32_t>(turbo));
    f[1] = turboF;
    call.leave(a0, as<Hud>(hud)->energyBarSwitch);
    energyMaxF = bozo::ps2f::fromInt(as<Vehicle>(vehicle)->energyMax);
    f[0] = energyMaxF;
    barFraction = bozo::fdiv(ctx, turboF, energyMaxF);
    if (call.callGuest(8, kSetSwitch, kTurboShown))
        return;
    place(0x860, 0x8b0, 0x8ac);
    finish();
}
TMB_RESUMES(0x13c088, 0x13c0d8u, 0x13c110u, 0x13c14cu);

// void Hud::updateMachineGunOverheat(void): mOverheatFlashDelay = 250; the overheat element's (+0x8d8) byte at +8: 1
// while the vehicle's (+0x5e0) +0x2228 is 1; 0 while its heat (+0x2220) is not over 0.75 times its limit (+0x2224; as
// doubles: litodp, dpmul, dpcmp); otherwise flashing between 1 and 2: each time the time since +0x9ac
// (timerGetCurTics, over 576) passes mOverheatFlashDelay, +0x9ac is the time again and +0x9b0 flips between 0 and 1,
// the byte 1 when +0x9b0 is 1, else 2. s0 the vehicle (then the heat as a double), s1 this, s2 1.
TMB_ROUTINE(0x13c4d0, "updateMachineGunOverheat__3Hud", calls, none)
{
    uint32_t ticsSinceF;
    uint32_t overheatElement;
    uint32_t overheatElement2;
    uint32_t overheatElement3;
    uint64_t dpcmp;
    uint32_t curTics;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kLitodp = 0x218590, kDpmul = 0x218018, kDpcmp = 0x218540, kGetCurTics = 0x1f6a28,
        kHeat = 0x13c518, kLimit = 0x13c524, kScaled = 0x13c534, kCompared = 0x13c540, kNow = 0x13c550,
        kAgain = 0x13c590
    };
    constexpr uint64_t kThreeQuarters = 0x3fe8000000000000ull; // 0.75 as a double (0xffa0 << 46)
    constexpr uint32_t k576 = 0x44100000;
    const RegVar ticsNow{call, v0}; // v0, role 10
    const RegVar gunVehicle{call, s0}; // s0, role 1
    const RegVar heatValue{call, s0}; // s0, role 2
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &elapsed = f[0]; // f0, role 6
    uint32_t &flashDelay = f[2]; // f2, role 6
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}});
        {
            {
                const uint64_t hud2 = call.reg64(a0);
                const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud2))->vehicle;
                sdata->mOverheatFlashDelay = 250;
                state = as<Vehicle>(vehicle)->machineGunOverheated;
                const uint32_t overheatedFlag = state;
                const uint64_t hudArg = hud2;
                self = static_cast<uint32_t>(hudArg);
                call.leave(v0, overheatedFlag);
                call.leave(v1, 250);
                gunVehicle = vehicle;
                call.leave64(s1, hudArg);
                call.leave(s2, 1);
            }
        }
        if (wide(state) == 1ull)
        {
            overheatElement = as<Hud>(self)->overheatElement;
            call.leave(v0, overheatElement);
            as<hierswitch>(overheatElement)->selected = 1;
            return finish();
        }
        if (call.callGuest(8, kLitodp, kHeat, {argIn(a0, as<Vehicle>(gunVehicle)->machineGunHeat)}))
            return;
        [[fallthrough]];
    }
    case kHeat:
        call.leave(a0, as<Vehicle>(gunVehicle)->machineGunHeatMax);
        heatValue.setFull(call.reg64(v0));
        if (call.callGuest(8, kLitodp, kLimit))
            return;
        [[fallthrough]];
    case kLimit:
        if (call.callGuest(8, kDpmul, kScaled, {argIn64(a1, kThreeQuarters), argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kScaled:
        if (call.callGuest(8, kDpcmp, kCompared, {argIn64(a0, heatValue.full()), argIn64(a1, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kCompared:
        dpcmp = call.reg64(v0);
        if (static_cast<int64_t>(dpcmp) <= 0)
        {
            overheatElement2 = as<Hud>(self)->overheatElement;
            call.leave(v0, overheatElement2);
            as<hierswitch>(overheatElement2)->selected = 0;
            return finish();
        }
        if (call.callGuest(8, kGetCurTics, kNow))
            return;
        [[fallthrough]];
    case kNow:
        curTics = call.reg(v0);
    {
        const uint32_t hud = self;
        {
            const uint32_t overheatFlashTics = as<Hud>(hud)->overheatFlashTics;
            flashDelay = bozo::ps2f::fromInt(sdata->mOverheatFlashDelay);
            const uint32_t ticsDivisor = k576;
            f[1] = k576;
            const uint32_t ticsSince = curTics - overheatFlashTics;
            ticsSinceF = bozo::ps2f::fromInt(ticsSince);
            elapsed = bozo::fdiv(ctx, ticsSinceF, f[1]);
            call.leave(at, ticsDivisor);
            call.leave(v0, ticsSince);
            call.leave(v1, overheatFlashTics);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(flashDelay, elapsed));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<Hud>(hud)->overheatFlashPhase);
            break;
        }
        if (call.callGuest(8, kGetCurTics, kAgain))
            return;
        [[fallthrough]];
    }
    case kAgain:
    {
        const uint32_t hud = self;
        const uint32_t phase = as<Hud>(hud)->overheatFlashPhase;
        as<Hud>(hud)->overheatFlashTics = ticsNow;
        as<Hud>(hud)->overheatFlashPhase = phase != 1 ? 1u : 0u;
        call.leave(v1, as<Hud>(hud)->overheatFlashPhase);
        break;
    }
    default:
        return;
    }
    // The flash: 1 when +0x9b0 is 1, else 2.
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        // type: s1 Hud
        {
            const uint32_t hierswitch2 = as<Hud>(self)->overheatElement;
            // type: hierswitch2 hierswitch
            as<hierswitch>(hierswitch2)->selected = 2;
            call.leave(v0, 2);
            call.leave(v1, hierswitch2);
        }
    }
    else
    {
        // type: s1 Hud
        overheatElement3 = as<Hud>(self)->overheatElement;
        call.leave(v0, overheatElement3);
        // type: v0 hierswitch
        as<hierswitch>(overheatElement3)->selected = static_cast<uint8_t>(call.reg(v1));
    }
    finish();
}
TMB_RESUMES(0x13c4d0, 0x13c518u, 0x13c524u, 0x13c534u, 0x13c540u, 0x13c550u, 0x13c590u);

// void Hud::InitBeforeDbLoad(int player): the HUD's state before the level's database: no vehicle (+0x5e0), +0xc and
// +0x10 0, +8 player, +0x14 0x68, +0x18 0x2f; the view's centre (viewGetCenter of viewGetCurView, into sp and sp + 4);
// the flags +0x5a0..+0x5d0 (0xff at +0x5a4, +0x5b4, +0x5c4); 100 slots cleared (words at +0x20 and +0x1b0, bytes at
// +0x340, +0x3a4, +0x408, +0x46c, +0x4d0); no message (+0x9cc, +0x9d4, +0x9dc 0, +0x9d8 and +0x9e4 10); hudRadarCS and
// hudWeaponCS cleared (from their last word down). s0 this; t4..t0 the byte runs, a1 the slot, a2/a3 the words.
TMB_ROUTINE(0x13d4d8, "InitBeforeDbLoad__3Hudi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetCurView = 0x1fd230, kGetCenter = 0x1fddb0,
        kView = 0x13d50c, kCentred = 0x13d51c, kSlot = 0x13d570, kRadar = 0x13d600, kWeapon = 0x13d630
    };
    constexpr int32_t kSlots = 100;
    const RegVar blipXAt{call, a2}; // a2, role 3
    const RegVar blipYAt{call, a3}; // a3, role 3
    const RegVar blinkCounterRow{call, t0}; // t0, role 3
    const RegVar blinkOnRow{call, t1}; // t1, role 3
    const RegVar blipBlueRow{call, t2}; // t2, role 3
    const RegVar blipGreenRow{call, t3}; // t3, role 3
    const RegVar blipRedRow{call, t4}; // t4, role 3
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    // A run of four words cleared from the last down (a1 the count left, v0 the word).
    const auto clearDown = [&](uint32_t label) {
        for (;;)
        {
            const uint32_t clearAt = call.reg(v0);
            call.write<uint32_t>(clearAt, 0);
            const int32_t left = static_cast<int32_t>(call.reg(a1)) - 1;
            call.leave(a1, static_cast<uint32_t>(left));
            call.leave(v0, clearAt - 4);
            if (left < 0)
                return false;
            if (call.checkpoint(32, label))
                return true;
        }
    };
    int step = 0; // 0 the slots, 1 the radar's words, 2 the weapon's
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            const uint64_t hudArg = call.reg64(a0);
            self = static_cast<uint32_t>(hudArg);
            call.leave(v0, 0x2f);
            call.leave(v1, 0x68);
            call.leave64(s0, hudArg);
        }
        const uint32_t hud = self;
        as<Hud>(hud)->vehicle = 0;
        as<Hud>(hud)->weapon4BlinkOn = 0;
        as<Hud>(hud)->weapon4BlinkCounter = 0;
        as<Hud>(hud)->playerIndex = call.reg(a1);
        as<Hud>(hud)->radarWidth = 0x68;
        as<Hud>(hud)->radarHeight = 0x2f;
        if (call.callGuest(8, kGetCurView, kView))
            return;
        [[fallthrough]];
    }
    case kView:
        if (call.callGuest(8, kGetCenter, kCentred, {argIn64(a0, call.reg64(v0)), argIn(a1, call.sp()), argIn(a2, call.sp() | 4)}))
            return;
        [[fallthrough]];
    case kCentred:
    {
        const uint32_t hud = self;
        call.leave(v0, 0xff);
        as<Hud>(hud)->chargeUpRed = 0;
        as<Hud>(hud)->healthBarGreen = 0xff;
        as<Hud>(hud)->chargeUpGreen = 0xff;
        as<Hud>(hud)->chargeUpFlashing = 0;
        as<Hud>(hud)->chargeUpFlashCounter = 0;
        as<Hud>(hud)->overheatRed = 0;
        as<Hud>(hud)->overheatGreen = 0xff;
        as<Hud>(hud)->overheatFlashing = 0;
        as<Hud>(hud)->overheatFlashCounter = 0;
        as<Hud>(hud)->healthBarRed = 0;
        as<Hud>(hud)->healthBarBlack = 0;
        as<Hud>(hud)->barFlagsEnd = 0;
        blipRedRow = hud + 0x340;
        blipGreenRow = hud + 0x3a4;
        blipBlueRow = hud + 0x408;
        blinkOnRow = hud + 0x46c;
        blinkCounterRow = hud + 0x4d0;
        call.leave(a1, 0);
        blipYAt = hud + 0x1b0;
        blipXAt = hud + 0x20;
        break;
    }
    case kSlot:
        break;
    case kRadar:
        step = 1;
        break;
    case kWeapon:
        step = 2;
        break;
    default:
        return;
    }
    if (step == 0)
    {
        for (;;)
        {
            const uint32_t j = call.reg(a1);
            {
                // type: t4 Hud 0x340
                // type: t3 Hud 0x3a4
                // type: t2 Hud 0x408
                // type: t1 Hud 0x46c
                // type: t0 Hud 0x4d0
                element<&Hud::blipX>(blipXAt) = 0;
                element<&Hud::blipY>(blipYAt) = 0;
                call.write<uint8_t>(blipRedRow + j, 0);
                call.write<uint8_t>(blipGreenRow + j, 0);
                const uint32_t run3ByteAt = blipBlueRow + j;
                call.write<uint8_t>(run3ByteAt, 0);
                call.write<uint8_t>(blinkOnRow + j, 0);
                const uint32_t run5ByteAt = blinkCounterRow + j;
                call.write<uint8_t>(run5ByteAt, 0);
                call.leave(v1, run5ByteAt);
                call.leave(a0, run3ByteAt);
            }
            const int32_t next = static_cast<int32_t>(j) + 1;
            call.leave(a1, static_cast<uint32_t>(next));
            call.leave(a3, blipYAt + 4);
            call.leave(v0, next < kSlots);
            call.leave(a2, blipXAt + 4);
            if (next >= kSlots)
                break;
            if (call.checkpoint(32, kSlot))
                return;
        }
        const uint32_t hud = self;
        call.leave(v1, 10);
        as<Hud>(hud)->queuedMessagePriority = 10;
        as<Hud>(hud)->spectreLockOnCs = 0;
        call.leave(v0, sym::hudRadarCS + 0xc);
        as<Hud>(hud)->blipCount = 0;
        call.leave(a1, 3);
        as<Hud>(hud)->frameClear2 = 0;
        as<Hud>(hud)->frameClear3 = 0;
        as<Hud>(hud)->frameClear0 = 0;
        as<Hud>(hud)->frameClear1 = 0;
        as<Hud>(hud)->message = 0;
        as<Hud>(hud)->messageTime = 0;
        as<Hud>(hud)->messagePriority = 10;
        as<Hud>(hud)->queuedMessage = 0;
        as<Hud>(hud)->specialAimCs = 0;
        as<Hud>(hud)->specialMarkerCs = 0;
        step = 1;
    }
    if (step == 1)
    {
        if (clearDown(kRadar))
            return;
        call.leave(a1, 3);
        call.leave(v0, sym::hudWeaponCS + 0xc);
    }
    if (clearDown(kWeapon))
        return;
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x13d4d8, 0x13d50cu, 0x13d51cu, 0x13d570u, 0x13d600u, 0x13d630u);
// void Hud::updateClosestEnemyInfo(int view): the view's display (viewGetScreenDisplay), the character size
// (fontSetCharSizesInPixels, two sizes by viewIsRearLargeActive), the colour (fontSetColor 1, 0x46, 0x50, 0), then a
// tail jump to fontSpritePrintCenteredXY with the string at 0x23c4e8 + 4 * the entry (s2) as a3.
TMB_ROUTINE(0x140098, "updateClosestEnemyInfo__3Hudi", calls, none)
{
    uint32_t game3;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t level;
    uint32_t level2;
    uint64_t phaseNot3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kFontSetColor = 0x1c4258, kFontSpritePrintCenteredXY = 0x1c44d8,
        kFontSetCharSizesInPixels = 0x1c46c0, kViewIsRearLargeActive = 0x1fdc40, kViewGetScreenDisplay = 0x1fe510,
        kAfterViewGetScreenDisplay = 0x1400b4, kAfterFontSetCharSizesInPixels = 0x1401b4,
        kAfterViewIsRearLargeActive = 0x1401bc, kAfterFontSetCharSizesInPixels2 = 0x140220,
        kAfterFontSetColor = 0x140240
    };
    const RegVar playerIndex{call, s0}; // s0, role 1
    const RegVar vehicleOffset{call, v0}; // v0, role 3
    const RegVar rearLarge{call, v0}; // v0, role 15
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case kAfterViewGetScreenDisplay:
        goto afterViewGetScreenDisplay;
    case kAfterFontSetCharSizesInPixels:
        goto afterFontSetCharSizesInPixels;
    case kAfterViewIsRearLargeActive:
        goto afterViewIsRearLargeActive;
    case kAfterFontSetCharSizesInPixels2:
        goto afterFontSetCharSizesInPixels2;
    case kAfterFontSetColor:
        goto afterFontSetColor;
    default:
        break;
    }
    call.open64(0x40, {{s0, 0x0}, {s1, 0x10}, {ra, 0x30}, {s2, 0x20}});
    playerIndex.setFull(call.reg64(a1));
    if (call.callGuest(8, kViewGetScreenDisplay, kAfterViewGetScreenDisplay))
        return;
afterViewGetScreenDisplay:
    call.move(s1, v0);
    if (static_cast<int64_t>(playerIndex.full()) >= 0)
    {
        call.leave(v0, 0x2d00);
        game3 = sdata->game;
        call.leave(v1, game3);
        vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, playerIndex, 0x2d00u));
        {
            const uint32_t vehicle = game3 + vehicleOffset;
            const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
            const uint32_t carEntry = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
            call.leave(v1, vehicle);
            call.leave(a0, vehicleKind);
            call.leave(s2, carEntry);
        }
    }
    else
    {
        call.leave(s2, 0);
    }
    {
        const uint32_t shell = sdata->shell;
        const uint32_t shellUpper = shell + 0x18000u;
        level = fieldAt<&ShellInfo::level>(shellUpper + 0x2354);
        call.leave(v0, 0x10000);
        call.leave(v1, level);
        call.leave(a0, 0xe);
        call.leave(a1, shell);
    }
    if (wide(level) == 0xeull)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t gameUpper = game + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameUpper + 0x6650);
            call.leave(v0, 1);
            call.leave(v1, gameMode);
            call.leave(a0, 4);
        }
        if (wide(gameMode) != 4ull)
        {
            const bool taken = wide(gameMode) != 1ull;
            call.leave(v0, 0x10000);
            if (taken)
                goto L_14012c;
        }
        call.leave(s2, 0xf);
        goto L_140190;
    }
L_14012c:
    {
        const uint64_t shellOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t shellUpper2 = call.reg(a1) + static_cast<uint32_t>(shellOffset);
        level2 = fieldAt<&ShellInfo::level>(shellUpper2 + 0x2354);
        call.leave(v0, 0x240000);
        call.leave(v1, level2);
        call.leave(a0, 0x14);
    }
    if (wide(level2) != 0x14ull)
        goto L_140194;
    {
        const uint32_t game2 = sdata->game;
        const uint32_t gameUpper2 = game2 + 0x1a8000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameUpper2 + 0x6650);
        call.leave(v0, 1);
        call.leave(v1, 4);
        call.leave(a0, gameMode2);
        call.leave(a1, game2);
    }
    if (wide(gameMode2) != 4ull)
    {
        {
            const bool taken = wide(gameMode2) == 1ull;
            call.leave(v0, 2);
            if (taken)
                goto L_140174;
        }
        {
            const bool taken = call.reg64(a0) != call.reg64(v0);
            call.leave(v0, 0x240000);
            if (taken)
                goto L_140194;
        }
    }
L_140174:
    {
        const uint32_t gameUpper3 = call.reg(a1) + 0x1a8000u;
        const uint32_t phase = fieldAt<&FinalBoss::phase>(gameUpper3 + 0x3430);
        phaseNot3 = wide(phase) ^ 0x3ull;
        call.leave(v0, gameUpper3);
        call.leave64(v1, phaseNot3);
        call.leave(a0, 0x10);
    }
    if (phaseNot3 == 0)
        call.leave64(s2, 0x10ull);
L_140190:
    call.leave(v0, 0x240000);
L_140194:
    {
        const uint32_t carWidthsBase = call.reg(v0) - 0x3ad0;
        const uint32_t carWidthAt = call.reg(s2) + carWidthsBase;
        // type: carWidthAt GameData 0x7830
        const uint32_t hudCarWidths = element<&GameData::hudCarWidths>(carWidthAt);
        call.leave(v0, carWidthsBase);
        call.leave(a0, 1);
        call.leave(a1, hudCarWidths);
        call.leave(a2, 7);
        call.leave(a3, 1);
        call.leave(t0, 6);
        call.leave(s0, carWidthAt);
    }
    if (call.callGuest(8, kFontSetCharSizesInPixels, kAfterFontSetCharSizesInPixels))
        return;
afterFontSetCharSizesInPixels:
    if (call.callGuest(8, kViewIsRearLargeActive, kAfterViewIsRearLargeActive))
        return;
afterViewIsRearLargeActive:
    if (rearLarge.full() != 0)
    {
        call.leave(s1, 0x61);
        call.leave(s0, 3);
        goto L_14022c;
    }
    call.leave(v0, 2);
    if (call.reg64(s1) == 0)
    {
        call.leave(s1, 0x6c);
        goto L_140228;
    }
    {
        const bool taken = call.reg64(s1) != call.reg64(v0);
        call.leave(v0, 1);
        if (!taken)
        {
            // type: s0 GameData 0x7830
            call.leave(a1, element<&GameData::hudCarWidths>(call.reg(s0)));
            call.leave(s1, 0x57);
            goto L_140204;
        }
    }
    {
        const bool taken = call.reg64(s1) != call.reg64(v0);
        call.leave(s1, 0x64);
        if (taken)
            goto L_140228;
    }
    // type: s0 GameData 0x7830
    call.leave(a1, element<&GameData::hudCarWidths>(call.reg(s0)));
    call.leave(s1, 0x54);
L_140204:
    call.leave(s0, 9);
    if (call.callGuest(8, kFontSetCharSizesInPixels, kAfterFontSetCharSizesInPixels2, {argIn(a0, 1), argIn(a1, call.reg(a1) - 0x1), argIn(a2, 6), argIn(a3, 1), argIn(t0, 6)}))
        return;
afterFontSetCharSizesInPixels2:
    call.leave(a0, 1);
    goto L_140230;
L_140228:
    call.leave(s0, 0xc);
L_14022c:
    call.leave(a0, 1);
L_140230:
    if (call.callGuest(8, kFontSetColor, kAfterFontSetColor, {argIn(a1, 0x46), argIn(a2, 0x50), argIn(a3, 0)}))
        return;
afterFontSetColor:
    {
        const uint32_t nameOffset = call.reg(s2) << 2;
        const uint64_t printX = call.reg64(s1);
        const uint32_t carNameAt = nameOffset + sym::hudCarNames.address;
        const uint64_t printY = call.reg64(s0);
        const uint32_t hudCarNames = element<&GameData::hudCarNames>(carNameAt);
        call.leave(v0, sym::hudCarNames.address);
        call.leave(v1, carNameAt);
        call.leave(a0, 1);
        call.leave64(a1, printX);
        call.leave64(a2, printY);
        call.leave(a3, hudCarNames);
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0x0}});
    call.jumpOriginal(kFontSpritePrintCenteredXY);
    return;
}
TMB_RESUMES(0x140098, 0x1400b4u, 0x1401b4u, 0x1401bcu, 0x140220u, 0x140240u);
TMB_WAITS(0x140098);

// void Hud::InitAfterDbLoad(void): the HUD's set-up once the level's database is in: initHudSound, three collision
// sets made and hooked into the hierarchy (csCreate, hierCsAddToCsList, hierSetCsEpNode), an animation paused on its
// first frame (animationGetHandle, animationPause, animationSetToFrame), and the HUD's positions and flags (+0x14,
// +0x18, +0x5d4..+0x5e0, +0x810..+0x848, +0x8bc..+0x8d0, +0x9bc, +0x9c0) from the shell's settings; a loop with a
// checkpoint. s2 this.
TMB_ROUTINE(0x13d660, "InitAfterDbLoad__3Hud", calls, none)
{
    uint32_t radarOffsetX;
    uint32_t radarOffsetY;
    uint32_t radarOffsetZ;
    uint32_t weaponOffsetY;
    uint32_t weaponOffsetZ;
    uint32_t radarOffsetSplitX;
    uint32_t radarOffsetSplitY;
    uint32_t radarOffsetSplitZ;
    uint32_t weaponOffsetSplitX;
    uint32_t weaponOffsetSplitZ;
    uint32_t gameMode;
    uint32_t shellUpper;
    uint32_t game;
    uint32_t numPlayers;
    uint32_t viewVehicle;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitHudSound = 0x171960, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90,
        kAnimationPause = 0x1be190, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kHierSetCsEpNode = 0x1d4ed8,
        kLoop1 = 0x13d7e0, kAfterInitHudSound = 0x13d808, kAfterCsCreate = 0x13d810,
        kAfterHierCsAddToCsList = 0x13d824, kAfterHierSetCsEpNode = 0x13d848, kAfterCsCreate2 = 0x13d850,
        kAfterHierCsAddToCsList2 = 0x13d860, kAfterHierSetCsEpNode2 = 0x13d878, kAfterAnimationGetHandle = 0x13d88c,
        kAfterAnimationPause = 0x13d894, kAfterAnimationSetToFrame = 0x13d8a0, kAfterCsCreate3 = 0x13d8a8,
        kAfterHierCsAddToCsList3 = 0x13d8b8, kAfterHierSetCsEpNode3 = 0x13d8d0
    };
    const RegVar viewVehicleOffset{call, v0}; // v0, role 7
    const RegVar aimCs{call, v0}; // v0, role 11
    const RegVar markerCs{call, v0}; // v0, role 15
    const RegVar lockOnCs{call, v0}; // v0, role 22
    const RegVar blinksLeft{call, a2}; // a2, role 2
    const RegVar nodeTableBase{call, s0}; // s0
    uint32_t nodeTableOffset = nodeTableBase; // what s0 holds (a resume re-enters here)
    uint32_t nodeOffsetLow = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &radarZ = f[0]; // f0
    uint32_t &weaponX = f[1]; // f1
    uint32_t &weaponY = f[2]; // f2
    uint32_t &weaponZ = f[3]; // f3
    switch (call.from)
    {
    case kLoop1:
        goto loop1;
    case kAfterInitHudSound:
        goto afterInitHudSound;
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterHierSetCsEpNode:
        goto afterHierSetCsEpNode;
    case kAfterCsCreate2:
        goto afterCsCreate2;
    case kAfterHierCsAddToCsList2:
        goto afterHierCsAddToCsList2;
    case kAfterHierSetCsEpNode2:
        goto afterHierSetCsEpNode2;
    case kAfterAnimationGetHandle:
        goto afterAnimationGetHandle;
    case kAfterAnimationPause:
        goto afterAnimationPause;
    case kAfterAnimationSetToFrame:
        goto afterAnimationSetToFrame;
    case kAfterCsCreate3:
        goto afterCsCreate3;
    case kAfterHierCsAddToCsList3:
        goto afterHierCsAddToCsList3;
    case kAfterHierSetCsEpNode3:
        goto afterHierSetCsEpNode3;
    default:
        break;
    }
    call.open64(0x50, {{s2, 0x30}, {ra, 0x40}, {s1, 0x20}, {s0, 0x10}});
    {
        {
            const uint32_t shell = sdata->shell;
            shellUpper = shell + 0x18000u;
            const uint64_t hudArg = call.reg64(a0);
            numPlayers = fieldAt<&ShellInfo::numPlayers>(shellUpper + 0x2360);
            const uint64_t hudCopy = hudArg;
            self = static_cast<uint32_t>(hudCopy);
            call.leave(v0, shellUpper);
            call.leave(v1, numPlayers);
            call.leave(a0, 1);
            call.leave64(s2, hudCopy);
        }
    }
    if (wide(numPlayers) != 1ull)
    {
        gameMode = fieldAt<&ShellInfo::gameMode>(shellUpper + 0x235c);
        {
            const bool taken = wide(gameMode) != 0;
            call.leave(v0, 2);
            if (taken)
                goto L_13d6c8;
        }
    }
    f[5] = 0xbff28f5cu; // -1.895f
    call.leave(v1, 0x68);
    f[4] = 0x40570a3du; // 3.36f
    radarZ = 0x3f8e1134u; // 1.1099f
    weaponX = 0x3fbff6f5u; // 1.499724f
    weaponY = 0x406008d1u; // 3.500538f
    weaponZ = 0xbf63bd38u; // -0.889606f
    call.leave(v0, 0x2f);
    goto L_13d760;
L_13d6c8:
    {
        const bool taken = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, 0x38);
        if (!taken)
        {
            {
                radarOffsetX = 0xc0147ae1u; // -2.32f
                f[11] = radarOffsetX;
                radarOffsetY = 0x4085707au; // 4.16998f
                f[10] = radarOffsetY;
                radarOffsetZ = 0x3f1eb852u; // 0.62f
                radarZ = radarOffsetZ;
                weaponX = 0x3fe00000u;
                weaponOffsetY = 0x407e142bu; // 3.969981f
                weaponY = weaponOffsetY;
                weaponOffsetZ = 0xbe9eb852u; // -0.31f
                weaponZ = weaponOffsetZ;
                radarOffsetSplitX = 0xbf9f5c29u; // -1.245f
                f[4] = radarOffsetSplitX;
                radarOffsetSplitY = 0x40651eb4u; // 3.579999f
                f[5] = radarOffsetSplitY;
                radarOffsetSplitZ = 0x3fbae148u; // 1.46f
                f[6] = radarOffsetSplitZ;
                weaponOffsetSplitX = 0x3f428f5cu; // 0.76f
                f[7] = weaponOffsetSplitX;
                f[8] = 0x40600000u;
                weaponOffsetSplitZ = 0xbf9706f7u; // -1.1799f
                f[9] = weaponOffsetSplitZ;
                as<Hud>(self)->radarOffsetX = radarOffsetX;
                as<Hud>(self)->radarOffsetY = radarOffsetY;
                as<Hud>(self)->radarOffsetZ = radarOffsetZ;
                as<Hud>(self)->weaponOffsetX = 0x3fe00000u;
                as<Hud>(self)->weaponOffsetY = weaponOffsetY;
                as<Hud>(self)->weaponOffsetZ = weaponOffsetZ;
                as<Hud>(self)->radarOffsetSplitX = radarOffsetSplitX;
                as<Hud>(self)->radarOffsetSplitY = radarOffsetSplitY;
                as<Hud>(self)->radarOffsetSplitZ = radarOffsetSplitZ;
                as<Hud>(self)->weaponOffsetSplitX = weaponOffsetSplitX;
                as<Hud>(self)->weaponOffsetSplitY = 0x40600000u;
                as<Hud>(self)->weaponOffsetSplitZ = weaponOffsetSplitZ;
                call.leave(at, 0x40600000);
                call.leave(v0, 0x26);
                call.leave(v1, 0x5a);
            }
            goto L_13d778;
        }
    }
    f[5] = 0xbfcf5c29u; // -1.62f
    f[4] = 0x40cbd5feu; // 6.369872f
    call.leave(v0, 0x1c);
    radarZ = 0x3f866666u; // 1.05f
    weaponX = 0x3f83d70au; // 1.03f
    weaponY = 0x40bfac95u; // 5.989817f
    weaponZ = 0xbf0a3d71u; // -0.54f
L_13d760:
    as<Hud>(self)->radarOffsetX = f[5];
    as<Hud>(self)->radarOffsetY = f[4];
    as<Hud>(self)->radarOffsetZ = radarZ;
    as<Hud>(self)->weaponOffsetX = weaponX;
    as<Hud>(self)->weaponOffsetY = weaponY;
    as<Hud>(self)->weaponOffsetZ = weaponZ;
L_13d778:
    {
        as<Hud>(self)->radarWidth = call.reg(v1);
        as<Hud>(self)->radarHeight = call.reg(v0);
        game = sdata->game;
        const uint32_t playerIndex = as<Hud>(self)->playerIndex;
        const uint32_t viewVehicleBase = game + 0x1b3dd4u;
        const uint32_t playerOffset = playerIndex << 2;
        as<Hud>(self)->livesDialTarget = 0;
        const uint32_t viewVehicleAt = viewVehicleBase + playerOffset;
        as<Hud>(self)->livesDialAngle = 0;
        // type: viewVehicleAt TheGame 0x1b3dd4
        viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt);
        const uint32_t hudSound = self + 0x7e4;
        as<Hud>(self)->lastLives = 0;
        call.leave(v0, viewVehicleAt);
        call.leave(v1, viewVehicle);
        call.leave(a0, 0x2d00);
        call.leave(a1, game);
        call.leave(a2, 0xd);
        call.leave(a3, hudSound);
    }
    viewVehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
    {
        as<Hud>(self)->lastEnemiesLeft = 0;
        as<Hud>(self)->enemiesDialTarget = 0;
        as<Hud>(self)->enemiesDialAngle = 0;
        as<Hud>(self)->enemiesTensDialTarget = 0;
        const uint32_t vehicle = viewVehicleOffset + game;
        as<Hud>(self)->enemiesTensDialAngle = 0;
        as<Hud>(self)->vehicle = vehicle;
        const uint32_t lastBlinkAt = self + 0x7dc;
        call.leave(v0, lastBlinkAt);
        call.leave(v1, vehicle);
    }
loop1:
    as<RadarBlink>(call.reg(v0))->state = 0;
    blinksLeft = call.reg(a2) - 0x1;
    call.leave(v0, call.reg(v0) - 0x8);
    if (static_cast<int64_t>(blinksLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
    call.move(a0, a3);
    nodeTableBase = 0x190000;
    nodeTableOffset = nodeTableBase;
    if (call.callGuest(8, kInitHudSound, kAfterInitHudSound))
        return;
afterInitHudSound:
    nodeTableBase.setFull(nodeTableBase.full() | 0xc20ull);
    nodeTableOffset = nodeTableBase;
    if (call.callGuest(8, kCsCreate, kAfterCsCreate))
        return;
afterCsCreate:
    call.leave64(s1, 0x8000ull);
    nodeOffsetLow = call.reg(s1);
    as<Hud>(self)->specialAimCs = aimCs;
    // type: v0 HierCsPool
    as<HierCsPool>(aimCs)->drawMe = 0;
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList, {argIn(a0, as<Hud>(self)->specialAimCs)}))
        return;
afterHierCsAddToCsList:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t playerIndex2 = as<Hud>(self)->playerIndex;
        const uint32_t aimNodeBase = game2 + nodeTableOffset;
        const uint32_t specialAimCs = as<Hud>(self)->specialAimCs;
        const uint32_t aimNodeBase2 = aimNodeBase + nodeOffsetLow;
        const uint32_t playerOffset2 = playerIndex2 << 2;
        const uint32_t aimNodeAt = aimNodeBase2 + playerOffset2;
        // type: aimNodeAt TheGame 0x198c20
        const uint32_t specialAimNode = element<&TheGame::specialAimNode>(aimNodeAt + 0x2fc8);
        call.leave(v0, aimNodeAt);
        call.leave(v1, playerOffset2);
        call.leave(a0, specialAimCs);
        call.leave(a1, specialAimNode);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode))
        return;
afterHierSetCsEpNode:
    if (call.callGuest(8, kCsCreate, kAfterCsCreate2))
        return;
afterCsCreate2:
    as<Hud>(self)->specialMarkerCs = markerCs;
    // type: v0 HierCsPool
    as<HierCsPool>(markerCs)->drawMe = 0;
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList2, {argIn(a0, as<Hud>(self)->specialMarkerCs)}))
        return;
afterHierCsAddToCsList2:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t specialMarkerCs = as<Hud>(self)->specialMarkerCs;
        const uint32_t markerNodeBase = game3 + nodeTableOffset;
        const uint32_t markerNodeAt = markerNodeBase + nodeOffsetLow;
        const uint32_t specialMarkerNode = fieldAt<&TheGame::specialMarkerNode>(markerNodeAt + 0x2fd8);
        call.leave(v0, markerNodeAt);
        call.leave(a0, specialMarkerCs);
        call.leave(a1, specialMarkerNode);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode2))
        return;
afterHierSetCsEpNode2:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle, {argIn(a2, 0), argIn(a3, 0), argIn64(a0, call.reg64(sp)), argIn(a1, 0xfdd)}))
        return;
afterAnimationGetHandle:
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause, {argIn64(a0, call.reg64(sp))}))
        return;
afterAnimationPause:
    f[12] = 0;
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame, {argIn64(a0, call.reg64(sp))}))
        return;
afterAnimationSetToFrame:
    if (call.callGuest(8, kCsCreate, kAfterCsCreate3))
        return;
afterCsCreate3:
    as<Hud>(self)->spectreLockOnCs = lockOnCs;
    // type: v0 HierCsPool
    as<HierCsPool>(lockOnCs)->drawMe = 0;
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList3, {argIn(a0, as<Hud>(self)->spectreLockOnCs)}))
        return;
afterHierCsAddToCsList3:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t spectreLockOnCs = as<Hud>(self)->spectreLockOnCs;
        const uint32_t lockOnNodeBase = game4 + nodeTableOffset;
        const uint32_t lockOnNodeAt = lockOnNodeBase + nodeOffsetLow;
        const uint32_t spectreLockOnNode = fieldAt<&TheGame::spectreLockOnNode>(lockOnNodeAt + 0x3030);
        call.leave(v0, lockOnNodeAt);
        call.leave(a0, spectreLockOnCs);
        call.leave(a1, spectreLockOnNode);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode3))
        return;
afterHierSetCsEpNode3:
    call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x13d660, 0x13d7e0u, 0x13d808u, 0x13d810u, 0x13d824u, 0x13d848u, 0x13d850u, 0x13d860u, 0x13d878u, 0x13d88cu, 0x13d894u, 0x13d8a0u, 0x13d8a8u, 0x13d8b8u, 0x13d8d0u);
TMB_WAITS(0x13d660);

// void Hud::updateHealthBar(void): from the player vehicle's +0x3f0 / +0x3f4 (floats), the bar's hierarchy switches
// set (hierSetSwitch), a blink from timerGetFieldCount and playLowHealthBeepSound; the HUD's fields (+0x5e0,
// +0x858..+0x8d4) read and the switches' words written as the original. s0 this.
TMB_ROUTINE(0x13c1a8, "updateHealthBar__3Hud", calls, none)
{
    uint32_t health3;
    uint32_t c0_01;
    uint32_t filledLength;
    uint32_t healthBarX;
    uint32_t c0_7;
    uint32_t c0_72;
    uint32_t c0_11;
    uint32_t c0_73;
    uint32_t health4;
    uint32_t c0_012;
    uint32_t enemyFilledLength;
    uint32_t enemyBarX;
    uint32_t c0_74;
    uint32_t c0_75;
    uint32_t c0_76;
    uint32_t vehicle;
    uint32_t vehicle2;
    uint32_t healthBar3;
    uint32_t healthBar4;
    uint32_t closestEnemy;
    uint32_t game;
    uint32_t vehicleKind;
    uint32_t enemyHealthBar2;
    uint32_t enemyHealthBar3;
    uint64_t hud;
    uint32_t cs;
    uint32_t healthBar;
    uint32_t level;
    uint32_t inFirstHalf;
    uint32_t vuData;
    uint32_t vuData2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kPlayLowHealthBeepSound = 0x171ae0, kHierSetSwitch = 0x1d4ff8, kTimerGetFieldCount = 0x1f6a48,
        kAfterHierSetSwitch = 0x13c1f0, kAfterTimerGetFieldCount = 0x13c2bc, kAfterHierSetSwitch2 = 0x13c2d8,
        kAfterTimerGetFieldCount2 = 0x13c2e8, kAfterPlayLowHealthBeepSound = 0x13c304,
        kAfterHierSetSwitch3 = 0x13c314, kAfterHierSetSwitch4 = 0x13c3c0
    };
    const RegVar finalBoss{call, a0}; // a0, role 10
    const RegVar gameBase{call, a2}; // a2, role 7
    const RegVar fieldCount{call, v0}; // v0, role 10,14
    const RegVar flashPhase{call, v0}; // v0, role 15
    const RegVar enemyOffset{call, v0}; // v0, role 22
    const RegVar enemyVehicle{call, a1}; // a1, role 7
    const RegVar thisHud{call, s0}; // s0, role 1
    uint32_t hudSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &barLength = f[0]; // f0, role 5,23
    uint32_t &emptyLength = f[0]; // f0, role 6,24
    uint32_t &barPos = f[1]; // f1, role 3,13
    uint32_t &colourZero = f[4]; // f4
    uint32_t &healthFraction = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    switch (call.from)
    {
    case kAfterHierSetSwitch:
        goto afterHierSetSwitch;
    case kAfterTimerGetFieldCount:
        goto afterTimerGetFieldCount;
    case kAfterHierSetSwitch2:
        goto afterHierSetSwitch2;
    case kAfterTimerGetFieldCount2:
        goto afterTimerGetFieldCount2;
    case kAfterPlayLowHealthBeepSound:
        goto afterPlayLowHealthBeepSound;
    case kAfterHierSetSwitch3:
        goto afterHierSetSwitch3;
    case kAfterHierSetSwitch4:
        goto afterHierSetSwitch4;
    default:
        break;
    }
    call.open64(0x30, {{s0, 0x0}, {ra, 0x10}});
    {
        hud = call.reg64(a0);
        as<HudUpdateHealthBarFrame>(call.sp())->savedF21 = f[21];
        as<HudUpdateHealthBarFrame>(call.sp())->savedF20 = f[20];
        healthBar = as<Hud>(static_cast<uint32_t>(hud))->healthBar;
        call.leave(v0, healthBar);
        thisHud.setFull(hud);
        hudSaved = thisHud;
    }
    if (wide(healthBar) == 0)
    {
        call.leave(v0, as<Hud>(static_cast<uint32_t>(hud))->enemyHealthBar);
        goto L_13c318;
    }
    vehicle = as<Hud>(hudSaved)->vehicle;
    call.leave(v0, vehicle);
    zero = 0;
    health3 = as<Vehicle>(vehicle)->health;
    f[0] = health3;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, health3));
    call.leave(a0, as<Hud>(hudSaved)->healthBarSwitch);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch, {argIn(a1, 0)}))
            return;
    afterHierSetSwitch:
        vehicle2 = as<Hud>(hudSaved)->vehicle;
        call.leave(v0, vehicle2);
        {
            const uint32_t maxHealth = as<Vehicle>(vehicle2)->maxHealth;
            const uint32_t health = as<Vehicle>(vehicle2)->health;
            const uint32_t playerHealthFraction = bozo::fdiv(ctx, health, maxHealth);
            bozo::fcompare(ctx, bozo::ps2f::lt(zero, playerHealthFraction));
            f[0] = health;
            f[1] = maxHealth;
            healthFraction = playerHealthFraction;
        }
        if (!bozo::fcond(ctx))
        {
            f[0] = as<Hud>(hudSaved)->healthBarLength;
        }
        else
        {
            c0_01 = 0x3c23d70au; // 0.01f
            healthFraction = bozo::fadd(ctx, healthFraction, c0_01);
            barLength = as<Hud>(hudSaved)->healthBarLength;
        }
        {
            barPos = as<Hud>(hudSaved)->healthBarPos;
            filledLength = bozo::fmul(ctx, healthFraction, barLength);
            f[3] = filledLength;
            const uint32_t healthBar2 = as<Hud>(hudSaved)->healthBar;
            f[2] = 0x3f000000u;
            vuData = as<hierobject>(healthBar2)->vuData;
            emptyLength = bozo::fsub(ctx, barLength, filledLength);
            call.leave(at, 0x3f000000);
            call.leave(v0, vuData);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3f000000u, healthFraction));
        call.leave(v0, vuData + 0x20);
        healthBarX = bozo::fsub(ctx, barPos, emptyLength);
        f[1] = healthBarX;
        as<Vu1ObjData>(call.reg(v0) - 0x20)->healthBarX1 = std::bit_cast<float>(static_cast<uint32_t>(healthBarX));
        as<Vu1ObjData>(call.reg(v0) - 0x20)->healthBarX0 = std::bit_cast<float>(static_cast<uint32_t>(healthBarX));
        if (bozo::fcond(ctx))
        {
            healthBar3 = as<Hud>(hudSaved)->healthBar;
            call.leave(v0, healthBar3);
            c0_7 = 0x3f333333u; // 0.7f
            f[0] = c0_7;
            as<hierobject>(healthBar3)->colorB = std::bit_cast<float>(static_cast<uint32_t>(zero));
            as<hierobject>(healthBar3)->colorG = std::bit_cast<float>(static_cast<uint32_t>(c0_7));
            as<hierobject>(healthBar3)->colorR = std::bit_cast<float>(static_cast<uint32_t>(zero));
            goto afterHierSetSwitch3;
        }
        call.leave(at, 0x3e800000); // 0.25f
        f[0] = 0x3e800000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3e800000u, healthFraction));
        healthBar4 = as<Hud>(hudSaved)->healthBar;
        call.leave(v0, healthBar4);
        if (bozo::fcond(ctx))
        {
            c0_72 = 0x3f333333u; // 0.7f
            f[0] = c0_72;
            as<hierobject>(healthBar4)->colorB = std::bit_cast<float>(static_cast<uint32_t>(zero));
            as<hierobject>(healthBar4)->colorG = std::bit_cast<float>(static_cast<uint32_t>(c0_72));
            as<hierobject>(healthBar4)->colorR = std::bit_cast<float>(static_cast<uint32_t>(c0_72));
            goto afterHierSetSwitch3;
        }
        c0_11 = 0x3de147aeu; // 0.11f
        f[0] = c0_11;
        c0_73 = 0x3f333333u; // 0.7f
        f[1] = c0_73;
        bozo::fcompare(ctx, bozo::ps2f::lt(healthFraction, c0_11));
        as<hierobject>(call.reg(v0))->colorB = std::bit_cast<float>(static_cast<uint32_t>(zero));
        as<hierobject>(call.reg(v0))->colorR = std::bit_cast<float>(static_cast<uint32_t>(c0_73));
        as<hierobject>(call.reg(v0))->colorG = std::bit_cast<float>(static_cast<uint32_t>(zero));
        if (!bozo::fcond(ctx))
            goto afterHierSetSwitch3;
        if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount))
            return;
    afterTimerGetFieldCount:
        {
            const uint64_t fieldPhase = fieldCount.full() & 0x3full;
            inFirstHalf = static_cast<int64_t>(fieldPhase) < 32;
            call.leave(v0, inFirstHalf);
        }
        if (wide(inFirstHalf) != 0)
        {
            if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch2, {argIn(a0, as<Hud>(hudSaved)->healthBarSwitch), argIn(a1, 1)}))
                return;
        afterHierSetSwitch2:
            call.leave(v0, as<Hud>(hudSaved)->enemyHealthBar);
            goto L_13c318;
        }
        if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount2))
            return;
    afterTimerGetFieldCount2:
        flashPhase.setFull(fieldCount.full() & 0x3full);
        call.leave(v1, 0x20);
        if (flashPhase.full() != 0x20ull)
        {
            call.leave(v0, as<Hud>(hudSaved)->enemyHealthBar);
            goto L_13c318;
        }
        if (call.callGuest(8, kPlayLowHealthBeepSound, kAfterPlayLowHealthBeepSound, {argIn(a1, as<Hud>(hudSaved)->vehicle), argIn(a0, hudSaved + 0x7e4)}))
            return;
    afterPlayLowHealthBeepSound:
        call.leave(v0, as<Hud>(hudSaved)->enemyHealthBar);
        goto L_13c318;
    }
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch3, {argIn(a1, 1)}))
        return;
afterHierSetSwitch3:
    call.leave(v0, as<Hud>(hudSaved)->enemyHealthBar);
L_13c318:
    call.leave64(ra, as<HudUpdateHealthBarFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto L_13c4b8;
    closestEnemy = as<Hud>(hudSaved)->closestEnemy;
    call.leave(v1, closestEnemy);
    call.leave(v0, 0x2d00);
    if (static_cast<int64_t>(wide(closestEnemy)) < 0)
        goto L_13c494;
    game = sdata->game;
    gameBase = game;
    enemyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    enemyVehicle = game + enemyOffset;
    if (enemyVehicle.full() == 0)
    {
        call.leave(a0, as<Hud>(hudSaved)->enemyHealthBarSwitch);
        goto L_13c478;
    }
    health4 = as<Vehicle>(enemyVehicle)->health;
    f[3] = health4;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, health4));
    call.leave(v0, 0x1b0000);
    if (!bozo::fcond(ctx))
        goto L_13c474;
    {
        const uint32_t gameUpper = gameBase + call.reg(v0);
        level = fieldAt<&TheGame::level>(gameUpper + 0x3db0);
        call.leave(v0, gameUpper);
        call.leave(v1, level);
        call.leave(a0, 0x14);
    }
    if (wide(level) != 0x14ull)
    {
        f[0] = as<Vehicle>(enemyVehicle)->maxHealth;
    }
    else
    {
        {
            const uint32_t bossBase = gameBase + 0x1a8000u;
            cs = fieldAt<&FinalBoss::cs>(bossBase + 0x3500);
            call.leave(v0, 0x200);
            call.leave(v1, cs);
            finalBoss = bossBase;
        }
        if (wide(cs) != 0)
        {
            vehicleKind = as<Vehicle>(enemyVehicle)->vehicleKind;
            call.leave(v1, vehicleKind);
            if (wide(vehicleKind) != 0x200ull)
            {
                f[0] = as<Vehicle>(enemyVehicle)->maxHealth;
                goto L_13c3b0;
            }
            {
                const uint32_t initialHealth = fieldAt<&FinalBoss::initialHealth>(finalBoss + 0x3438);
                const uint32_t initialHealthFloat = bozo::ps2f::fromInt(initialHealth);
                const uint32_t health2 = fieldAt<&FinalBoss::health>(finalBoss + 0x343c);
                const uint32_t bossHealthFloat = bozo::ps2f::fromInt(health2);
                const uint32_t bossHealthFraction = bozo::fdiv(ctx, bossHealthFloat, initialHealthFloat);
                f[0] = bossHealthFloat;
                f[1] = initialHealthFloat;
                healthFraction = bossHealthFraction;
            }
            goto L_13c3b4;
        }
        f[0] = as<Vehicle>(enemyVehicle)->maxHealth;
    }
L_13c3b0:
    healthFraction = bozo::fdiv(ctx, f[3], f[0]);
L_13c3b4:
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch4, {argIn(a0, as<Hud>(hudSaved)->enemyHealthBarSwitch), argIn(a1, 0)}))
        return;
afterHierSetSwitch4:
    colourZero = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, healthFraction));
    if (!bozo::fcond(ctx))
    {
        f[0] = as<Hud>(hudSaved)->enemyHealthBarLength;
    }
    else
    {
        c0_012 = 0x3c23d70au; // 0.01f
        healthFraction = bozo::fadd(ctx, healthFraction, c0_012);
        barLength = as<Hud>(hudSaved)->enemyHealthBarLength;
    }
    {
        barPos = as<Hud>(hudSaved)->enemyHealthBarPos;
        enemyFilledLength = bozo::fmul(ctx, healthFraction, barLength);
        f[3] = enemyFilledLength;
        const uint32_t enemyHealthBar = as<Hud>(hudSaved)->enemyHealthBar;
        f[2] = 0x3f000000u;
        vuData2 = as<hierobject>(enemyHealthBar)->vuData;
        emptyLength = bozo::fsub(ctx, barLength, enemyFilledLength);
        call.leave(at, 0x3f000000);
        call.leave(v0, vuData2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f000000u, healthFraction));
    call.leave(v0, vuData2 + 0x20);
    enemyBarX = bozo::fsub(ctx, barPos, emptyLength);
    f[1] = enemyBarX;
    as<Vu1ObjData>(call.reg(v0) - 0x20)->barX1 = std::bit_cast<float>(static_cast<uint32_t>(enemyBarX));
    as<Vu1ObjData>(call.reg(v0) - 0x20)->barX0 = std::bit_cast<float>(static_cast<uint32_t>(enemyBarX));
    if (bozo::fcond(ctx))
    {
        enemyHealthBar2 = as<Hud>(hudSaved)->enemyHealthBar;
        call.leave(v0, enemyHealthBar2);
        c0_74 = 0x3f333333u; // 0.7f
        f[0] = c0_74;
        as<hierobject>(enemyHealthBar2)->colorB = std::bit_cast<float>(static_cast<uint32_t>(0u));
        as<hierobject>(enemyHealthBar2)->colorG = std::bit_cast<float>(static_cast<uint32_t>(c0_74));
        as<hierobject>(enemyHealthBar2)->colorR = std::bit_cast<float>(static_cast<uint32_t>(0u));
        goto L_13c4b4;
    }
    call.leave(at, 0x3e800000); // 0.25f
    f[0] = 0x3e800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3e800000u, healthFraction));
    enemyHealthBar3 = as<Hud>(hudSaved)->enemyHealthBar;
    call.leave(v0, enemyHealthBar3);
    if (bozo::fcond(ctx))
    {
        c0_75 = 0x3f333333u; // 0.7f
        f[0] = c0_75;
        // type: v0 hierobject
        as<hierobject>(enemyHealthBar3)->colorB = std::bit_cast<float>(static_cast<uint32_t>(colourZero));
        as<hierobject>(enemyHealthBar3)->colorG = std::bit_cast<float>(static_cast<uint32_t>(c0_75));
        as<hierobject>(enemyHealthBar3)->colorR = std::bit_cast<float>(static_cast<uint32_t>(c0_75));
        goto L_13c4b4;
    }
    c0_76 = 0x3f333333u; // 0.7f
    f[0] = c0_76;
    // type: v0 hierobject
    as<hierobject>(call.reg(v0))->colorB = std::bit_cast<float>(static_cast<uint32_t>(colourZero));
    as<hierobject>(call.reg(v0))->colorR = std::bit_cast<float>(static_cast<uint32_t>(c0_76));
    as<hierobject>(call.reg(v0))->colorG = std::bit_cast<float>(static_cast<uint32_t>(colourZero));
    goto L_13c4b4;
L_13c474:
    call.leave(a0, as<Hud>(hudSaved)->enemyHealthBarSwitch);
L_13c478:
    call.leave(a1, 1);
    call.leave64(ra, as<HudUpdateHealthBarFrame>(call.sp())->savedRa);
    call.leave64(s0, as<HudUpdateHealthBarFrame>(call.sp())->savedS0);
    f[21] = as<HudUpdateHealthBarFrame>(call.sp())->savedF21;
    f[20] = as<HudUpdateHealthBarFrame>(call.sp())->savedF20;
    call.close64(0x30, {});
    call.jumpGuest(kHierSetSwitch);
    return;
L_13c494:
    call.leave(a0, as<Hud>(hudSaved)->enemyHealthBarSwitch);
    call.leave(a1, 1);
    call.leave64(ra, as<HudUpdateHealthBarFrame>(call.sp())->savedRa);
    call.leave64(s0, as<HudUpdateHealthBarFrame>(call.sp())->savedS0);
    f[21] = as<HudUpdateHealthBarFrame>(call.sp())->savedF21;
    f[20] = as<HudUpdateHealthBarFrame>(call.sp())->savedF20;
    call.close64(0x30, {});
    call.jumpGuest(kHierSetSwitch);
    return;
L_13c4b4:
    call.leave64(ra, as<HudUpdateHealthBarFrame>(call.sp())->savedRa);
L_13c4b8:
    call.leave64(s0, as<HudUpdateHealthBarFrame>(call.sp())->savedS0);
    f[21] = as<HudUpdateHealthBarFrame>(call.sp())->savedF21;
    f[20] = as<HudUpdateHealthBarFrame>(call.sp())->savedF20;
    call.close64(0x30, {});
    return;
}
TMB_RESUMES(0x13c1a8, 0x13c1f0u, 0x13c2bcu, 0x13c2d8u, 0x13c2e8u, 0x13c304u, 0x13c314u, 0x13c3c0u);
TMB_WAITS(0x13c1a8);

// void Hud::UpdateMessage(void): the HUD message's fields (+0x9cc..+0x9ec) updated, and the message printed
// centred in the view (viewGetCurView, viewGetWH, viewGetScreenDisplay, viewGetNumViews,
// viewIsRearSmallActive; fontSetColor, fontSetSize, fontSetSpacing, fontSpritePrintCenteredXY, back to the defaults
// after). s0 this.
TMB_ROUTINE(0x142918, "UpdateMessage__3Hud", calls, none)
{
    uint32_t queuedMessage;
    uint32_t messageArg;
    uint32_t messageBlinkOn3;
    uint32_t message3;
    uint32_t level;
    uint32_t messageTime2;
    uint32_t inCcRange;
    uint32_t inB5Range;
    uint32_t isShortQueued;
    uint32_t blinkBelow16;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFontSetColor = 0x1c4258, kFontSetDefaultColor = 0x1c4320, kFontSetSize = 0x1c4330,
        kFontSetDefaultSize = 0x1c4398, kFontSetSpacing = 0x1c4400, kFontSpritePrintCenteredXY = 0x1c44d8,
        kViewGetCurView = 0x1fd230, kViewGetNumViews = 0x1fdb80, kViewIsRearSmallActive = 0x1fdc48,
        kViewGetWH = 0x1fddd8, kViewGetScreenDisplay = 0x1fe510, kAfterViewGetCurView = 0x1429d4,
        kAfterViewGetWH = 0x1429e4, kAfterViewGetScreenDisplay = 0x1429ec, kAfterFontSetColor = 0x142a08,
        kAfterViewGetNumViews = 0x142a48, kAfterViewIsRearSmallActive = 0x142a5c, kAfterFontSetColor2 = 0x142a74,
        kAfterFontSpritePrintCenteredXY = 0x142aac, kAfterFontSetDefaultColor = 0x142ab4,
        kAfterFontSetSize = 0x142b10, kAfterFontSetSpacing = 0x142b1c, kAfterFontSetColor3 = 0x142b48,
        kAfterFontSetColor4 = 0x142b60, kAfterFontSpritePrintCenteredXY2 = 0x142b94,
        kAfterFontSetDefaultColor2 = 0x142b9c, kAfterFontSetDefaultSize = 0x142ba4, kAfterFontSetColor5 = 0x142bb8,
        kAfterFontSpritePrintCenteredXY3 = 0x142bec, kAfterFontSetDefaultColor3 = 0x142bf4
    };
    const RegVar nextMessage{call, a0}; // a0, role 1
    const RegVar messageTimeLeft{call, v0}; // v0, role 9
    const RegVar displayMode{call, v0}; // v0, role 12
    const RegVar viewCount{call, v0}; // v0, role 15
    const RegVar rearSmall{call, v0}; // v0, role 17
    const RegVar messageId{call, v1}; // v1, role 16
    const RegVar currentMessage{call, a2}; // a2, role 17
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case kAfterViewGetCurView:
        goto afterViewGetCurView;
    case kAfterViewGetWH:
        goto afterViewGetWH;
    case kAfterViewGetScreenDisplay:
        goto afterViewGetScreenDisplay;
    case kAfterFontSetColor:
        goto afterFontSetColor;
    case kAfterViewGetNumViews:
        goto afterViewGetNumViews;
    case kAfterViewIsRearSmallActive:
        goto afterViewIsRearSmallActive;
    case kAfterFontSetColor2:
        goto afterFontSetColor2;
    case kAfterFontSpritePrintCenteredXY:
        goto afterFontSpritePrintCenteredXY;
    case kAfterFontSetDefaultColor:
        goto afterFontSetDefaultColor;
    case kAfterFontSetSize:
        goto afterFontSetSize;
    case kAfterFontSetSpacing:
        goto afterFontSetSpacing;
    case kAfterFontSetColor3:
        goto afterFontSetColor3;
    case kAfterFontSetColor4:
        goto afterFontSetColor4;
    case kAfterFontSpritePrintCenteredXY2:
        goto afterFontSpritePrintCenteredXY2;
    case kAfterFontSetDefaultColor2:
        goto afterFontSetDefaultColor2;
    case kAfterFontSetDefaultSize:
        goto afterFontSetDefaultSize;
    case kAfterFontSetColor5:
        goto afterFontSetColor5;
    case kAfterFontSpritePrintCenteredXY3:
        goto afterFontSpritePrintCenteredXY3;
    case kAfterFontSetDefaultColor3:
        goto afterFontSetDefaultColor3;
    default:
        break;
    }
    call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
    {
        {
            const uint64_t hud = call.reg64(a0);
            const uint32_t messageTime = as<Hud>(static_cast<uint32_t>(hud))->messageTime;
            messageTime2 = messageTime - 0x1;
            as<Hud>(static_cast<uint32_t>(hud))->messageTime = messageTime2;
            const uint64_t hudArg = hud;
            self = static_cast<uint32_t>(hudArg);
            call.leave(v0, messageTime2);
            call.leave64(s0, hudArg);
        }
    }
    if (static_cast<int64_t>(wide(messageTime2)) <= 0)
    {
        queuedMessage = as<Hud>(self)->queuedMessage;
        nextMessage = queuedMessage;
        as<Hud>(self)->messageTime = 0;
        if (static_cast<int64_t>(wide(queuedMessage)) <= 0)
            goto L_142984;
        {
            const uint32_t queuedMessageArg = as<Hud>(self)->queuedMessageArg;
            const uint32_t queuedFromA4 = nextMessage - 0xa4;
            isShortQueued = wide(queuedFromA4) < 0x2ull;
            as<Hud>(self)->message = nextMessage;
            as<Hud>(self)->messageArg = queuedMessageArg;
            call.leave(v0, isShortQueued);
            call.leave(v1, queuedMessageArg);
        }
        if (wide(isShortQueued) != 0)
        {
            call.leave(v0, 0x5a);
        }
        else
        {
            call.leave(v0, 0xb4);
        }
        {
            as<Hud>(self)->messageTime = call.reg(v0);
            const uint32_t queuedMessagePriority = as<Hud>(self)->queuedMessagePriority;
            as<Hud>(self)->queuedMessagePriority = 0xau;
            as<Hud>(self)->messagePriority = queuedMessagePriority;
            as<Hud>(self)->queuedMessage = 0;
            as<Hud>(self)->queuedMessageArg = 0;
            call.leave(v1, queuedMessagePriority);
        }
    }
L_142984:
    messageArg = as<Hud>(self)->messageArg;
    call.leave(v0, messageArg);
    if (wide(messageArg) == 0)
    {
        call.leave(v0, as<Hud>(self)->messageTime);
    }
    else
    {
        {
            const uint32_t messageBlinkCounter = as<Hud>(self)->messageBlinkCounter;
            const uint32_t messageBlinkCounter2 = messageBlinkCounter + 0x1;
            blinkBelow16 = static_cast<int64_t>(wide(messageBlinkCounter2)) < 16;
            as<Hud>(self)->messageBlinkCounter = messageBlinkCounter2;
            call.leave(v0, messageBlinkCounter2);
            call.leave(v1, blinkBelow16);
        }
        if (wide(blinkBelow16) == 0)
        {
            const uint32_t messageBlinkOn = as<Hud>(self)->messageBlinkOn;
            as<Hud>(self)->messageBlinkCounter = 0;
            const uint64_t messageBlinkOn2 = wide(messageBlinkOn) ^ 0x1ull;
            as<Hud>(self)->messageBlinkOn = static_cast<uint32_t>(messageBlinkOn2);
        }
        messageBlinkOn3 = as<Hud>(self)->messageBlinkOn;
        call.leave(v0, messageBlinkOn3);
        call.leave64(ra, as<HudUpdateMessageFrame>(call.sp())->savedRa);
        if (wide(messageBlinkOn3) != 0)
            goto L_142bf8;
        messageTimeLeft = as<Hud>(self)->messageTime;
    }
    call.leave64(ra, as<HudUpdateMessageFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(messageTimeLeft.full()) <= 0)
        goto L_142bf8;
    if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView))
        return;
afterViewGetCurView:
    if (call.callGuest(8, kViewGetWH, kAfterViewGetWH, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)}))
        return;
afterViewGetWH:
    if (call.callGuest(8, kViewGetScreenDisplay, kAfterViewGetScreenDisplay))
        return;
afterViewGetScreenDisplay:
    call.leave(v1, 1);
    call.leave(a0, 1);
    if (displayMode.full() == 1ull)
    {
        if (call.callGuest(8, kFontSetColor, kAfterFontSetColor, {argIn(a1, 0x50), argIn(a2, 0x44), argIn(a3, 0x2c)}))
            return;
    afterFontSetColor:
        {
            const uint32_t viewWidth = as<HudUpdateMessageFrame>(call.sp())->viewWidth;
            const uint32_t message = as<Hud>(self)->message;
            const uint32_t widthSign = viewWidth >> 31;
            const uint32_t messageSlot = message << 2;
            const uint32_t widthRounded = viewWidth + widthSign;
            const uint32_t messageAt = messageSlot + sym::messageBuf.address;
            const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(widthRounded) >> 1);
            const uint32_t messageBuf = element<&GameData::messageBuf>(messageAt);
            const uint32_t textX = halfWidth + 0x2e;
            call.leave(v0, messageAt);
            call.leave(v1, sym::messageBuf.address);
            call.leave(a0, 1);
            call.leave(a1, textX);
            call.leave(a2, 0x16);
            call.leave(a3, messageBuf);
        }
    }
    else
    {
        if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews))
            return;
    afterViewGetNumViews:
        call.leave(v0, static_cast<int64_t>(viewCount.full()) < 3);
        call.leave(a0, 1);
        if (call.reg64(v0) != 0)
        {
            if (call.callGuest(8, kViewIsRearSmallActive, kAfterViewIsRearSmallActive))
                return;
        afterViewIsRearSmallActive:
            call.leave(a0, 1);
            if (rearSmall.full() == 0)
                goto L_142abc;
        }
        if (call.callGuest(8, kFontSetColor, kAfterFontSetColor2, {argIn(a1, 0x50), argIn(a2, 0x44), argIn(a3, 0x2c)}))
            return;
    afterFontSetColor2:
        {
            const uint32_t message2 = as<Hud>(self)->message;
            const uint32_t viewWidth2 = as<HudUpdateMessageFrame>(call.sp())->viewWidth;
            const uint32_t messageSlot2 = message2 << 2;
            const uint32_t messageAt2 = messageSlot2 + sym::messageBuf.address;
            const uint32_t widthSign2 = viewWidth2 >> 31;
            const uint32_t widthRounded2 = viewWidth2 + widthSign2;
            const uint32_t messageBuf2 = element<&GameData::messageBuf>(messageAt2);
            const uint32_t halfWidth2 = static_cast<uint32_t>(static_cast<int32_t>(widthRounded2) >> 1);
            call.leave(v0, widthSign2);
            call.leave(v1, sym::messageBuf.address);
            call.leave(a0, 1);
            call.leave(a1, halfWidth2);
            call.leave(a2, 7);
            call.leave(a3, messageBuf2);
        }
    }
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kAfterFontSpritePrintCenteredXY))
        return;
afterFontSpritePrintCenteredXY:
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor, {argIn(a0, 1)}))
        return;
afterFontSetDefaultColor:
    call.leave64(ra, as<HudUpdateMessageFrame>(call.sp())->savedRa);
    goto L_142bf8;
L_142abc:
    {
        message3 = as<Hud>(self)->message;
        const uint32_t messageFromCc = message3 - 0xcc;
        inCcRange = wide(messageFromCc) < 0x11ull;
        call.leave(v0, inCcRange);
        messageId = message3;
        call.leave(a0, 0);
    }
    if (wide(inCcRange) == 0)
    {
        {
            const uint32_t messageFromB5 = message3 - 0xb5;
            inB5Range = wide(messageFromB5) < 0x7ull;
        }
        {
            const bool taken = wide(inB5Range) != 0;
            call.leave(v0, message3 - 0xe2);
            if (taken)
                goto L_142b08;
        }
        call.leave(v0, call.reg64(v0) < 0x3ull);
        {
            const bool taken = call.reg64(v0) != 0;
            call.leave(v0, 0x2d);
            if (taken)
                goto L_142b08;
        }
        {
            const bool taken = messageId.full() == call.reg64(v0);
            call.leave(v0, 0xde);
            if (taken)
                goto L_142b08;
        }
        {
            const bool taken = messageId.full() == call.reg64(v0);
            call.leave(v0, 0xe8);
            if (taken)
                goto L_142b08;
        }
        call.leave(a1, 0x50);
        if (messageId.full() != call.reg64(v0))
            goto L_142bac;
        call.leave(a0, 0);
    }
L_142b08:
    if (call.callGuest(8, kFontSetSize, kAfterFontSetSize, {argIn(a1, 0x19)}))
        return;
afterFontSetSize:
    if (call.callGuest(8, kFontSetSpacing, kAfterFontSetSpacing, {argIn(a0, 0), argIn(a1, 2)}))
        return;
afterFontSetSpacing:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameUpper = game + 0x1b0000u;
        level = fieldAt<&TheGame::level>(gameUpper + 0x3db0);
        call.leave(v0, gameUpper);
        call.leave(v1, level);
        call.leave(a0, 0);
        call.leave(a1, 0x14);
    }
    if (wide(level) == 0x14ull)
    {
        if (call.callGuest(8, kFontSetColor, kAfterFontSetColor3, {argIn(a1, 0xff), argIn(a2, 0), argIn(a3, 0)}))
            return;
    afterFontSetColor3:
        call.leave(a2, as<Hud>(self)->message);
    }
    else
    {
        if (call.callGuest(8, kFontSetColor, kAfterFontSetColor4, {argIn(a1, 0x50), argIn(a2, 0x44), argIn(a3, 0x2c)}))
            return;
    afterFontSetColor4:
        currentMessage = as<Hud>(self)->message;
    }
    {
        const uint32_t viewWidth3 = as<HudUpdateMessageFrame>(call.sp())->viewWidth;
        const uint32_t messageSlot3 = currentMessage << 2;
        const uint32_t messageAt3 = messageSlot3 + sym::messageBuf.address;
        const uint32_t widthSign3 = viewWidth3 >> 31;
        const uint32_t widthRounded3 = viewWidth3 + widthSign3;
        const uint32_t messageBuf3 = element<&GameData::messageBuf>(messageAt3);
        const uint32_t halfWidth3 = static_cast<uint32_t>(static_cast<int32_t>(widthRounded3) >> 1);
        call.leave(v0, widthSign3);
        call.leave(v1, sym::messageBuf.address);
        call.leave(a0, 0);
        call.leave(a1, halfWidth3);
        call.leave(a2, 7);
        call.leave(a3, messageBuf3);
    }
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kAfterFontSpritePrintCenteredXY2))
        return;
afterFontSpritePrintCenteredXY2:
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor2, {argIn(a0, 0)}))
        return;
afterFontSetDefaultColor2:
    if (call.callGuest(8, kFontSetDefaultSize, kAfterFontSetDefaultSize, {argIn(a0, 0)}))
        return;
afterFontSetDefaultSize:
    call.leave64(ra, as<HudUpdateMessageFrame>(call.sp())->savedRa);
    goto L_142bf8;
L_142bac:
    if (call.callGuest(8, kFontSetColor, kAfterFontSetColor5, {argIn(a2, 0x44), argIn(a3, 0x2c)}))
        return;
afterFontSetColor5:
    {
        const uint32_t message4 = as<Hud>(self)->message;
        const uint32_t viewWidth4 = as<HudUpdateMessageFrame>(call.sp())->viewWidth;
        const uint32_t messageSlot4 = message4 << 2;
        const uint32_t messageAt4 = messageSlot4 + sym::messageBuf.address;
        const uint32_t widthSign4 = viewWidth4 >> 31;
        const uint32_t widthRounded4 = viewWidth4 + widthSign4;
        const uint32_t messageBuf4 = element<&GameData::messageBuf>(messageAt4);
        const uint32_t halfWidth4 = static_cast<uint32_t>(static_cast<int32_t>(widthRounded4) >> 1);
        call.leave(v0, widthSign4);
        call.leave(v1, sym::messageBuf.address);
        call.leave(a0, 0);
        call.leave(a1, halfWidth4);
        call.leave(a2, 7);
        call.leave(a3, messageBuf4);
    }
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kAfterFontSpritePrintCenteredXY3))
        return;
afterFontSpritePrintCenteredXY3:
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor3, {argIn(a0, 0)}))
        return;
afterFontSetDefaultColor3:
    call.leave64(ra, as<HudUpdateMessageFrame>(call.sp())->savedRa);
L_142bf8:
    call.close64(0x30, {{s0, 0x10}});
    return;
}
TMB_RESUMES(0x142918, 0x1429d4u, 0x1429e4u, 0x1429ecu, 0x142a08u, 0x142a48u, 0x142a5cu, 0x142a74u, 0x142aacu, 0x142ab4u, 0x142b10u, 0x142b1cu, 0x142b48u, 0x142b60u, 0x142b94u, 0x142b9cu, 0x142ba4u, 0x142bb8u, 0x142becu, 0x142bf4u);
TMB_WAITS(0x142918);

// void Hud::AddRadarSignal(int id, _fvector *pos, _bliptype type, float fade): adds blip number n (+0x1c) to the
// radar, nothing when +0x0 is 0. With id the player's own (the vehicle at +0x5e0, its +0x20a8) and pos its own x, y
// (+0x1d0, +0x1d4) nothing is added. pos - the vehicle's position (+0x1d0..+0x1d8) is turned by the vehicle's matrix
// (+0xd0) into (x, y) at sp+0x10 (kTransform); the blip is marked shown (byte +0x534[n] = 1), its type kept
// (+0x5e4[n]) and dist = sqrt(x*x + y*y). Under 1000 (x, y) are scaled to the radar's size (+0x14, +0x18: x / (1000 /
// (w / 2)), y the same with h). At 1000 or more a type-0 blip is hidden and the edge arrow for its direction
// (atan2f(x, y), wrapped to 0..2*3.14; up to 0.785 or above 5.495 +0x99c, to 2.355 +0x9a4, to 3.925 +0x9a0, else
// +0x9a8) shown (its byte +8 = 0); a type-2 blip is put on the edge (angle + pi/2: y = sin * h / 2, x = -cos * h).
// +0x20[n] = int(x * 15), +0x1b0[n] = int(y * 15). A blip 50 or more above or below the vehicle (z, +0x1d8) blinks:
// its counter +0x4d0[n] counts to 16, then +0x46c[n] toggles and the counter restarts; while +0x46c[n] is 0 it is
// hidden (+0x534[n] and its colour bytes +0x340[n], +0x3a4[n], +0x408[n] all 0). A shown blip gets getBlipColor(this,
// id); a shown type-2 one has its colour bytes scaled by fade when fade < 1. n then counts up, held at 99 with the
// message "Too many radar blips trying to be added." (kPrint) once it reaches 100.
// s1 this, s5 id, s2 pos, s4 type, s3 this + 0x534, f20 dist, f21 / f22 the radar's width / height (later the angle
// and h), f23 fade. The angle's bounds are doubles at 0x4e6eb8.. (3.14, 2.355, 3.925, 5.495), compared through the
// soft-float helpers (fptodp, dpadd, dpcmp, dptofp).
TMB_ROUTINE(0x1402a0, "AddRadarSignal__3HudiP8_fvector9_bliptypef", calls, none)
{
    uint32_t positionWord;
    uint32_t positionWord42;
    uint32_t offsetX;
    uint32_t radarYSquared;
    uint32_t distSquared;
    uint32_t radarX3;
    uint32_t c0_785;
    uint32_t cosTimesHeight;
    uint32_t blipY;
    uint32_t fadedRedInt;
    uint32_t fadedGreenInt;
    uint32_t fadedBlueInt;
    uint32_t c50;
    uint32_t absHeightDiff;
    uint32_t radarY;
    uint32_t blipCount14;
    uint32_t blinkOns;
    uint32_t blinkCounters;
    uint32_t blipCount5;
    uint32_t active;
    uint64_t blipBlinkOn2;
    uint32_t blipCount4;
    uint64_t blipShown;
    uint32_t counterBelow16;
    uint32_t hud9;
    uint32_t hud10;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetBlipColor = 0x140808, kTransform = 0x1da1e8, kCosf = 0x2138b0, kSinf = 0x213aa0, kAtan2f = 0x213ca0, kSqrtf = 0x2142d0, kDpadd = 0x217f58, kDpcmp = 0x218540, kDptofp = 0x2187e8, kFptodp = 0x219b38, kPrint = 0x21d1c8, kTransformed = 0x14037c, kSqrtDone = 0x1403c8, kEdgeAngle = 0x140448, kWrapToDouble = 0x140474, kWrapAdded = 0x140480, kWrapAddedTwice = 0x14048c, kWrapped = 0x140494, kAngleToDouble1 = 0x1404b4, kComparedUpTo2355 = 0x1404c4, kAngleToDouble2 = 0x1404dc, kComparedOver2355 = 0x1404ec, kAngleToDouble3 = 0x1404fc, kComparedUpTo3925 = 0x14050c, kAngleToDouble4 = 0x140524, kComparedOver3925 = 0x140534, kAngleToDouble5 = 0x140544, kComparedUpTo5495 = 0x140554, kRimAngle = 0x1405a0, kRimSin = 0x1405b0, kRimCos = 0x1405bc, kColoured = 0x1406b8, kPrinted = 0x1407d0
    };
    const RegVar blipShownAt{call, v0}; // v0, role 7
    const RegVar angleCompare{call, v0}; // v0, role 14,17,19,22,25
    const RegVar roomForBlip{call, v1}; // v1, role 31
    const RegVar blipRedTable{call, a0}; // a0, role 24
    const RegVar blipIndex{call, a2}; // a2, role 5,26,29,31,32
    const RegVar angleWrap{call, s0}; // s0, role 1
    const RegVar thisHud{call, s1}; // s1, role 1
    const RegVar blipPos{call, s2}; // s2, role 1
    const RegVar shownFlagsAt{call, s3}; // s3, role 1
    const RegVar signalType{call, s4}; // s4, role 1
    const RegVar blipCode{call, s5}; // s5, role 1
    uint32_t shownFlags = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t type2Saved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t hudSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &rimBearing = f[0]; // f0, role 25
    uint32_t &rimSine = f[0]; // f0, role 26
    uint32_t &rimCosine = f[0]; // f0, role 27
    uint32_t &ownX = f[1]; // f1, role 2
    uint32_t &radarXPos = f[1]; // f1, role 30
    uint32_t &posZ = f[2]; // f2, role 1
    uint32_t &posY = f[3]; // f3, role 1,2
    uint32_t &posX = f[4]; // f4, role 1
    uint32_t &blipDistance = f[20]; // f20, role 1,2
    uint32_t &radarW = f[21]; // f21, role 1
    uint32_t &blipAngle = f[21]; // f21, role 2,3
    uint32_t &radarH = f[22]; // f22
    uint32_t &fade = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kTransformed:
        goto transformed;
    case kSqrtDone:
        goto sqrtDone;
    case kEdgeAngle:
        goto edgeAngle;
    case kWrapToDouble:
        goto wrapToDouble;
    case kWrapAdded:
        goto wrapAdded;
    case kWrapAddedTwice:
        goto wrapAddedTwice;
    case kWrapped:
        goto wrapped;
    case kAngleToDouble1:
        goto angleToDouble1;
    case kComparedUpTo2355:
        goto comparedUpTo2355;
    case kAngleToDouble2:
        goto angleToDouble2;
    case kComparedOver2355:
        goto comparedOver2355;
    case kAngleToDouble3:
        goto angleToDouble3;
    case kComparedUpTo3925:
        goto comparedUpTo3925;
    case kAngleToDouble4:
        goto angleToDouble4;
    case kComparedOver3925:
        goto comparedOver3925;
    case kAngleToDouble5:
        goto angleToDouble5;
    case kComparedUpTo5495:
        goto comparedUpTo5495;
    case kRimAngle:
        goto rimAngle;
    case kRimSin:
        goto rimSin;
    case kRimCos:
        goto rimCos;
    case kColoured:
        goto coloured;
    case kPrinted:
        goto printed;
    default:
        return;
    }
    call.open64(0xb0, {{s5, 0x70}, {s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {ra, 0x80}, {s3, 0x50}, {s0, 0x20}});
    {
        const uint64_t blipId = call.reg64(a1);
        const uint64_t type2 = call.reg64(a3);
        const uint64_t pos = call.reg64(a2);
        as<HudAddRadarSignalFrame>(call.sp())->savedF23 = f[23];
        const uint64_t hud = call.reg64(a0);
        {
            as<HudAddRadarSignalFrame>(call.sp())->savedF22 = f[22];
            as<HudAddRadarSignalFrame>(call.sp())->savedF21 = f[21];
            as<HudAddRadarSignalFrame>(call.sp())->savedF20 = f[20];
            active = as<Hud>(static_cast<uint32_t>(hud))->active;
            const uint32_t radarWidth = as<Hud>(static_cast<uint32_t>(hud))->radarWidth;
            const uint32_t radarWidthFloat = bozo::ps2f::fromInt(radarWidth);
            const uint32_t radarHeight = as<Hud>(static_cast<uint32_t>(hud))->radarHeight;
            const uint32_t radarHeightFloat = bozo::ps2f::fromInt(radarHeight);
            const uint32_t fadeArg = f[12];
            radarW = radarWidthFloat;
            radarH = radarHeightFloat;
            fade = fadeArg;
        }
        call.leave(v0, active);
        thisHud.setFull(hud);
        hudSaved = thisHud;
        blipPos.setFull(pos);
        fvector = blipPos;
        signalType.setFull(type2);
        type2Saved = signalType;
        blipCode.setFull(blipId);
    }
    if (wide(active) == 0)
        goto printed;
    {
        const uint32_t vehicle = as<Hud>(hudSaved)->vehicle;
        vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        posX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        call.leave(v0, vehicleKind);
        call.leave(v1, vehicle);
    }
    if (blipCode.full() != wide(vehicleKind))
        // type: v1 Vehicle
        goto otherVehicle;
    positionWord = as<Vehicle>(call.reg(v1))->positionWord;
    f[0] = positionWord;
    bozo::fcompare(ctx, bozo::ps2f::eq(positionWord, posX));
    posY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
    if (!bozo::fcond(ctx))
        goto relativeFromY;
    positionWord42 = as<Vehicle>(call.reg(v1))->positionWord4;
    f[0] = positionWord42;
    bozo::fcompare(ctx, bozo::ps2f::eq(positionWord42, posY));
    call.leave64(ra, as<HudAddRadarSignalFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto done;
    f[1] = as<Vehicle>(call.reg(v1))->positionWord;
    goto relative;
otherVehicle:
    posY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
relativeFromY:
    // type: v1 Vehicle
    ownX = as<Vehicle>(call.reg(v1))->positionWord;
relative:
    call.leave(a0, call.reg(v1) + 0xd0);
    posZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
    call.move(a1, sp);
    offsetX = bozo::fsub(ctx, posX, ownX);
    call.leave(a2, call.sp() + offsetof(HudAddRadarSignalFrame, radarX));
    shownFlagsAt = hudSaved + 0x534;
    shownFlags = shownFlagsAt;
    {
        as<HudAddRadarSignalFrame>(call.sp())->offsetX = offsetX;
        const uint32_t positionWord4 = as<Vehicle>(call.reg(v1))->positionWord4;
        const uint32_t relativeY = bozo::fsub(ctx, posY, positionWord4);
        as<HudAddRadarSignalFrame>(call.sp())->offsetY = relativeY;
        const uint32_t positionWord8 = as<Vehicle>(call.reg(v1))->positionWord8;
        const uint32_t relativeZ = bozo::fsub(ctx, posZ, positionWord8);
        as<HudAddRadarSignalFrame>(call.sp())->offsetZ = relativeZ;
        f[0] = relativeY;
        f[1] = positionWord8;
        f[2] = relativeZ;
    }
    if (call.callGuest(8, kTransform, kTransformed)) return;
transformed:
    {
        {
            const uint32_t radarX2 = as<HudAddRadarSignalFrame>(call.sp())->radarX;
            radarY = as<HudAddRadarSignalFrame>(call.sp())->radarY;
            const uint32_t radarXSquared = bozo::fmul(ctx, radarX2, radarX2);
            f[1] = radarXSquared;
        }
        const uint32_t blipCount = as<Hud>(hudSaved)->blipCount;
        radarYSquared = bozo::fmul(ctx, radarY, radarY);
        f[0] = radarYSquared;
        const uint32_t shownAt = shownFlags + blipCount;
        element<&Hud::blipShown>(shownAt) = 1u;
        distSquared = bozo::fadd(ctx, f[1], radarYSquared);
        f[12] = distSquared;
        const uint32_t blipCount2 = as<Hud>(hudSaved)->blipCount;
        blipDistance = bozo::fsqrt(ctx, distSquared);
        const uint32_t slotOffset = blipCount2 << 2;
        hud9 = hudSaved + slotOffset;
        call.leave(v0, hud9);
        call.leave(v1, 1);
        call.leave(a2, blipCount2);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(blipDistance, blipDistance));
    as<Hud>(hud9)->blipType[0] = type2Saved;
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kSqrtDone)) return;
    sqrtDone:
        blipIndex = as<Hud>(hudSaved)->blipCount;
        blipDistance = f[0];
    }
    call.leave(at, 0x447a0000); // 1000.0f
    f[4] = 0x447a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(blipDistance, 0x447a0000u));
    radarX3 = as<HudAddRadarSignalFrame>(call.sp())->radarX;
    f[3] = radarX3;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t halfRadarW = bozo::fmul(ctx, radarW, 0x3f000000u);
            const uint32_t radarY2 = as<HudAddRadarSignalFrame>(call.sp())->radarY;
            const uint32_t halfRadarH = bozo::fmul(ctx, radarH, 0x3f000000u);
            const uint32_t rangePerPixelX = bozo::fdiv(ctx, 0x447a0000u, halfRadarW);
            const uint32_t rangePerPixelY = bozo::fdiv(ctx, 0x447a0000u, halfRadarH);
            const uint32_t scaledX = bozo::fdiv(ctx, radarX3, rangePerPixelX);
            const uint32_t scaledY = bozo::fdiv(ctx, radarY2, rangePerPixelY);
            as<HudAddRadarSignalFrame>(call.sp())->radarX = scaledX;
            as<HudAddRadarSignalFrame>(call.sp())->radarY = scaledY;
            f[0] = rangePerPixelY;
            f[1] = rangePerPixelX;
            f[2] = scaledY;
            f[3] = scaledX;
        }
        goto placed;
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], blipDistance));
    call.leave(v0, 2);
    if (!bozo::fcond(ctx))
        goto checkRim;
    f[12] = as<HudAddRadarSignalFrame>(call.sp())->radarX;
    if (signalType.full() != 0)
        goto checkRim;
    blipShownAt = shownFlags + blipIndex;
    f[13] = as<HudAddRadarSignalFrame>(call.sp())->radarY;
    element<&Hud::blipShown>(blipShownAt) = 0;
    if (call.callGuest(8, kAtan2f, kEdgeAngle)) return;
edgeAngle:
    f[1] = 0;
    blipAngle = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(blipAngle, 0u));
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t dblAngleBound314 = fieldAt<&GameConst::dblAngleBound314>(0x4e0000u + 0x6eb8);
            f[12] = blipAngle;
            call.leave(at, 0x4e0000);
            angleWrap.setFull(dblAngleBound314);
        }
        if (call.callGuest(8, kFptodp, kWrapToDouble)) return;
    wrapToDouble:
        if (call.callGuest(8, kDpadd, kWrapAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, angleWrap.full())})) return;
    wrapAdded:
        if (call.callGuest(8, kDpadd, kWrapAddedTwice, {argIn64(a0, call.reg64(v0)), argIn64(a1, angleWrap.full())})) return;
    wrapAddedTwice:
        if (call.callGuest(8, kDptofp, kWrapped, {argIn64(a0, call.reg64(v0))})) return;
    wrapped:
        blipAngle = f[0];
    }
    c0_785 = 0x3f48f5c3u; // 0.785f
    f[0] = c0_785;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_785, blipAngle));
    if (bozo::fcond(ctx))
    {
        f[12] = blipAngle;
        if (call.callGuest(8, kFptodp, kAngleToDouble1)) return;
    angleToDouble1:
        {
            const uint64_t dblAngleBound2355 = fieldAt<&GameConst::dblAngleBound2355>(0x4e0000u + 0x6ec0);
            const uint64_t lhs = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpcmp, kComparedUpTo2355, {argIn64(a0, lhs), argIn64(a1, dblAngleBound2355)})) return;
        }
    comparedUpTo2355:
        if (static_cast<int64_t>(angleCompare.full()) <= 0)
        {
            call.leave(v0, std::bit_cast<uint32_t>(as<Hud>(hudSaved)->radarArrowRight));
            goto showArrow;
        }
    }
    f[12] = blipAngle;
    if (call.callGuest(8, kFptodp, kAngleToDouble2)) return;
angleToDouble2:
    {
        const uint64_t dblAngleBound2355b = fieldAt<&GameConst::dblAngleBound2355b>(0x4e0000u + 0x6ec8);
        const uint64_t lhs2 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpcmp, kComparedOver2355, {argIn64(a0, lhs2), argIn64(a1, dblAngleBound2355b)})) return;
    }
comparedOver2355:
    if (static_cast<int64_t>(angleCompare.full()) > 0)
    {
        f[12] = blipAngle;
        if (call.callGuest(8, kFptodp, kAngleToDouble3)) return;
    angleToDouble3:
        {
            const uint64_t dblAngleBound3925 = fieldAt<&GameConst::dblAngleBound3925>(0x4e0000u + 0x6ed0);
            const uint64_t lhs3 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpcmp, kComparedUpTo3925, {argIn64(a0, lhs3), argIn64(a1, dblAngleBound3925)})) return;
        }
    comparedUpTo3925:
        if (static_cast<int64_t>(angleCompare.full()) <= 0)
        {
            call.leave(v0, std::bit_cast<uint32_t>(as<Hud>(hudSaved)->radarArrowBehind));
            goto showArrow;
        }
    }
    f[12] = blipAngle;
    if (call.callGuest(8, kFptodp, kAngleToDouble4)) return;
angleToDouble4:
    {
        const uint64_t dblAngleBound3925b = fieldAt<&GameConst::dblAngleBound3925b>(0x4e0000u + 0x6ed8);
        const uint64_t lhs4 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpcmp, kComparedOver3925, {argIn64(a0, lhs4), argIn64(a1, dblAngleBound3925b)})) return;
    }
comparedOver3925:
    if (static_cast<int64_t>(angleCompare.full()) <= 0)
    {
        call.leave(v0, std::bit_cast<uint32_t>(as<Hud>(hudSaved)->radarArrowAhead));
    }
    else
    {
        f[12] = blipAngle;
        if (call.callGuest(8, kFptodp, kAngleToDouble5)) return;
    angleToDouble5:
        {
            const uint64_t dblAngleBound5495 = fieldAt<&GameConst::dblAngleBound5495>(0x4e0000u + 0x6ee0);
            const uint64_t lhs5 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpcmp, kComparedUpTo5495, {argIn64(a0, lhs5), argIn64(a1, dblAngleBound5495)})) return;
        }
    comparedUpTo5495:
        if (static_cast<int64_t>(angleCompare.full()) > 0)
        {
            call.leave(v0, std::bit_cast<uint32_t>(as<Hud>(hudSaved)->radarArrowAhead));
            goto showArrow;
        }
        call.leave(v0, std::bit_cast<uint32_t>(as<Hud>(hudSaved)->radarArrowLeft));
    }
showArrow:
    as<hierswitch>(call.reg(v0))->selected = 0;
    call.leave(a2, as<Hud>(hudSaved)->blipCount);
placed:
    call.leave(v0, 2);
checkRim:
    f[1] = as<HudAddRadarSignalFrame>(call.sp())->radarX;
    if (signalType.full() == call.reg64(v0))
    {
        {
            f[0] = 0x447a0000u;
            hud10 = shownFlags + call.reg(a2);
            call.leave(at, 0x447a0000);
            call.leave(v0, 1);
            call.leave(v1, hud10);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(0x447a0000u, blipDistance));
        element<&Hud::blipShown>(hud10) = 1u;
        if (bozo::fcond(ctx))
        {
            f[12] = as<HudAddRadarSignalFrame>(call.sp())->radarX;
            f[13] = as<HudAddRadarSignalFrame>(call.sp())->radarY;
            if (call.callGuest(8, kAtan2f, kRimAngle)) return;
        rimAngle:
            {
                const uint32_t halfPi = 0x3fc90fdbu; // 1.5708f
                const uint32_t bearingPlusQuarter = bozo::fadd(ctx, rimBearing, halfPi);
                f[1] = halfPi;
                f[12] = bearingPlusQuarter;
                f[21] = bearingPlusQuarter;
            }
            if (call.callGuest(8, kSinf, kRimSin)) return;
        rimSin:
            f[20] = bozo::fmul(ctx, rimSine, radarH);
            f[12] = f[21];
            if (call.callGuest(8, kCosf, kRimCos)) return;
        rimCos:
            {
                cosTimesHeight = bozo::fmul(ctx, rimCosine, radarH);
                f[1] = 0x3f000000u;
                const uint32_t blipCount3 = as<Hud>(hudSaved)->blipCount;
                {
                    const uint32_t rimY = bozo::fmul(ctx, f[20], 0x3f000000u);
                    const uint32_t radarX4 = cosTimesHeight ^ 0x80000000;
                    as<HudAddRadarSignalFrame>(call.sp())->radarY = rimY;
                    as<HudAddRadarSignalFrame>(call.sp())->radarX = radarX4;
                    f[0] = radarX4;
                    f[20] = rimY;
                }
                call.leave(at, 0x3f000000);
                call.leave(a2, blipCount3);
            }
        }
        else
        {
            blipIndex = as<Hud>(hudSaved)->blipCount;
        }
        radarXPos = as<HudAddRadarSignalFrame>(call.sp())->radarX;
    }
    {
        const uint32_t slotOffset2 = blipIndex << 2;
        const uint32_t vehicle2 = as<Hud>(hudSaved)->vehicle;
        const uint32_t hud3 = hudSaved + slotOffset2;
        {
             // type: vehicle2 Vehicle
            const uint32_t positionWord82 = as<Vehicle>(vehicle2)->positionWord8;
            const uint32_t signalZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            const uint32_t blipXScaled = bozo::fmul(ctx, radarXPos, 0x41700000u);
            const uint32_t radarY3 = as<HudAddRadarSignalFrame>(call.sp())->radarY;
            const uint32_t heightDiff = bozo::fsub(ctx, positionWord82, signalZ);
            c50 = 0x42480000u;
            const uint32_t blipXInt = bozo::ps2f::toInt(blipXScaled);
            as<Hud>(hud3)->blipX[0] = blipXInt;
            const uint32_t blipYScaled = bozo::fmul(ctx, radarY3, 0x41700000u);
            absHeightDiff = heightDiff & 0x7FFFFFFFu;
            blipCount4 = as<Hud>(hudSaved)->blipCount;
            f[1] = blipXScaled;
            f[2] = blipYScaled;
            f[3] = blipXInt;
            f[4] = c50;
            f[5] = 0x41700000u;
        }
        call.leave(at, 0x42480000);
        call.leave(v0, blipCount4);
        call.leave(v1, vehicle2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(absHeightDiff, c50));
    {
        const uint32_t slotOffset3 = blipCount4 << 2;
        const uint32_t hud4 = hudSaved + slotOffset3;
        blipY = bozo::ps2f::toInt(f[2]);
        f[0] = blipY;
        as<Hud>(hud4)->blipY[0] = blipY;
        call.leave(v0, hud4);
    }
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Hud>(hudSaved)->blipCount);
    }
    else
    {
        call.leave(a2, as<Hud>(hudSaved)->blipCount);
        goto colour;
    }
    {
        blinkCounters = hudSaved + 0x4d0;
        const uint32_t blinkCounterAt = blinkCounters + call.reg(v1);
        const uint32_t blipBlinkCounter = element<&Hud::blipBlinkCounter>(blinkCounterAt);
        const uint32_t blipBlinkCounter3 = blipBlinkCounter + 1;
        element<&Hud::blipBlinkCounter>(blinkCounterAt) = blipBlinkCounter3;
        blipCount5 = as<Hud>(hudSaved)->blipCount;
        const uint32_t blinkCounterAt2 = blinkCounters + blipCount5;
        const uint64_t blipBlinkCounter2 = static_cast<uint64_t>(static_cast<int8_t>(element<&Hud::blipBlinkCounter>(blinkCounterAt2)));
        counterBelow16 = static_cast<int64_t>(blipBlinkCounter2) < 16;
        blinkOns = hudSaved + 0x46c;
        call.leave(v0, counterBelow16);
        call.leave(v1, blinkCounterAt2);
        call.leave(a1, blinkOns);
        call.leave(a2, blipCount5);
        call.leave(a3, blinkCounters);
    }
    if (wide(counterBelow16) == 0)
    {
        const uint32_t hud5 = blinkOns + blipCount5;
        const uint32_t blipBlinkOn = element<&Hud::blipBlinkOn>(hud5);
        const uint64_t blipBlinkOn3 = wide(blipBlinkOn) ^ 0x1ull;
        element<&Hud::blipBlinkOn>(hud5) = static_cast<uint32_t>(blipBlinkOn3);
        const uint32_t blipCount6 = as<Hud>(hudSaved)->blipCount;
        const uint32_t hud2 = blinkCounters + blipCount6;
        element<&Hud::blipBlinkCounter>(hud2) = 0;
        const uint32_t blipCount7 = as<Hud>(hudSaved)->blipCount;
        call.leave(a0, hud2);
        blipIndex = blipCount7;
    }
    {
        const uint32_t blinkOnAt = blinkOns + blipIndex;
        blipBlinkOn2 = static_cast<uint64_t>(static_cast<int8_t>(element<&Hud::blipBlinkOn>(blinkOnAt)));
        call.leave(v0, blinkOnAt);
    }
    {
        const bool c = blipBlinkOn2 == 0;
        call.leave(v1, shownFlags + blipIndex);
        if (c)
            goto hide;
    }
colour:
    if (call.callGuest(8, kGetBlipColor, kColoured, {argIn64(a1, blipCode.full()), argIn64(a0, thisHud.full())})) return;
coloured:
    call.leave(v0, 2);
    goto checkFade;
hide:
    {
        element<&Hud::blipShown>(call.reg(v1)) = 0;
        const uint32_t blipCount8 = as<Hud>(hudSaved)->blipCount;
        const uint32_t hud6 = hudSaved + blipCount8;
        as<Hud>(hud6)->blipRed[0] = 0;
        const uint32_t blipCount9 = as<Hud>(hudSaved)->blipCount;
        const uint32_t hud11 = hudSaved + blipCount9;
        as<Hud>(hud11)->blipGreen[0] = 0;
        const uint32_t blipCount10 = as<Hud>(hudSaved)->blipCount;
        const uint32_t hud7 = hudSaved + blipCount10;
        as<Hud>(hud7)->blipBlue[0] = 0;
        call.leave(v0, 2);
        call.leave(v1, hud11);
    }
checkFade:
    blipCount14 = as<Hud>(hudSaved)->blipCount;
    blipIndex = blipCount14;
    if (signalType.full() == call.reg64(v0))
    {
        {
            const uint32_t hud8 = shownFlags + blipCount14;
            blipShown = static_cast<uint64_t>(static_cast<int8_t>(element<&Hud::blipShown>(hud8)));
            const uint32_t nextCount = blipCount14 + 1;
            call.leave(v0, nextCount);
            call.leave64(v1, blipShown);
        }
        if (blipShown == 0)
            goto storeCount;
        call.leave(at, 0x3f800000); // 1.0f
        f[0] = 0x3f800000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(fade, 0x3f800000u));
        blipRedTable = hudSaved + 0x340;
        if (!bozo::fcond(ctx))
            goto storeCount;
        {
            const uint32_t blipGreens = hudSaved + 0x3a4;
            const uint32_t blipRedAt = blipRedTable + blipIndex;
            const uint32_t blipRed = element<&Hud::blipRed>(blipRedAt);
            const uint32_t blipBlues = hudSaved + 0x408;
            {
                const uint32_t redInt = blipRed;
                const uint32_t redFloat = bozo::ps2f::fromInt(redInt);
                const uint32_t fadedRed = bozo::fmul(ctx, redFloat, fade);
                fadedRedInt = bozo::ps2f::toInt(fadedRed);
            }
            const uint32_t blipRed2 = fadedRedInt;
            element<&Hud::blipRed>(blipRedAt) = blipRed2;
            const uint32_t blipCount11 = as<Hud>(hudSaved)->blipCount;
            const uint32_t blipGreenAt = blipGreens + blipCount11;
            const uint32_t blipGreen = element<&Hud::blipGreen>(blipGreenAt);
            {
                const uint32_t greenInt = blipGreen;
                const uint32_t greenFloat = bozo::ps2f::fromInt(greenInt);
                const uint32_t fadedGreen = bozo::fmul(ctx, greenFloat, fade);
                fadedGreenInt = bozo::ps2f::toInt(fadedGreen);
            }
            const uint32_t blipGreen2 = fadedGreenInt;
            element<&Hud::blipGreen>(blipGreenAt) = blipGreen2;
            const uint32_t blipCount12 = as<Hud>(hudSaved)->blipCount;
            const uint32_t blipBlueAt = blipBlues + blipCount12;
            const uint32_t blipBlue = element<&Hud::blipBlue>(blipBlueAt);
            {
                const uint32_t blueInt = blipBlue;
                const uint32_t blueFloat = bozo::ps2f::fromInt(blueInt);
                const uint32_t fadedBlue = bozo::fmul(ctx, blueFloat, fade);
                fadedBlueInt = bozo::ps2f::toInt(fadedBlue);
                f[0] = fadedBlue;
                f[1] = fadedBlueInt;
            }
            const uint32_t blipBlue2 = fadedBlueInt;
            element<&Hud::blipBlue>(blipBlueAt) = blipBlue2;
            const uint32_t blipCount13 = as<Hud>(hudSaved)->blipCount;
            call.leave(a0, blipRedAt);
            call.leave(a1, blipGreenAt);
            blipIndex = blipCount13;
        }
    }
    call.leave(v0, blipIndex + 1);
storeCount:
    roomForBlip = static_cast<int64_t>(call.reg64(v0)) < 100;
    as<Hud>(hudSaved)->blipCount = call.reg(v0);
    if (roomForBlip.full() == 0)
    {
        {
            as<Hud>(hudSaved)->blipCount = 0x63u;
            call.leave(v0, 0x63);
            if (call.callGuest(8, kPrint, kPrinted, {argIn(a0, 0x4e6e88u)})) return;
        }
    }
printed:
    call.leave64(ra, as<HudAddRadarSignalFrame>(call.sp())->savedRa);
done:
    call.leave64(s5, as<HudAddRadarSignalFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HudAddRadarSignalFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HudAddRadarSignalFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HudAddRadarSignalFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HudAddRadarSignalFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HudAddRadarSignalFrame>(call.sp())->savedS0);
    f[23] = as<HudAddRadarSignalFrame>(call.sp())->savedF23;
    f[22] = as<HudAddRadarSignalFrame>(call.sp())->savedF22;
    f[21] = as<HudAddRadarSignalFrame>(call.sp())->savedF21;
    f[20] = as<HudAddRadarSignalFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1402a0, 0x14037cu, 0x1403c8u, 0x140448u, 0x140474u, 0x140480u, 0x14048cu, 0x140494u, 0x1404b4u, 0x1404c4u, 0x1404dcu, 0x1404ecu, 0x1404fcu, 0x14050cu, 0x140524u, 0x140534u, 0x140544u, 0x140554u, 0x1405a0u, 0x1405b0u, 0x1405bcu, 0x1406b8u, 0x1407d0u);

// void Hud::updateWeaponDisplay(void): shows the player's weapons. The element at +0x8e0 gets the list mode byte
// +0x7fc as its frame (byte +8; every element below is shown or hidden by that byte). The vehicle (+0x5e0) has its
// selected weapon at +0x2140 and the counts at +0x22c4 (one word each, shown capped at 99; the digits are count / 10
// + 1 and count % 10 + 1, both 0 when the vehicle's byte +0x48c is set). Mode 1 (+0x7fc == 1), a list: each of the 8
// rows (0xc apart from +0x8e4 the name, +0x8e8 the ones digit, +0x8ec the tens digit; weapon row + 1) with a count is
// shown (the tens hidden when 0), its name and digits (frame object at the element's +0x10, digits' at element +
// digit * 4 + 0xc) coloured rgbNonselected / alphaNonselected (rgba words +0x40..+0x4c); rows without hidden. The
// selected weapon's row is then coloured red/green/blue/alphaSelected. The elements +0x914, +0x944, +0x950 are
// hidden; with the vehicle's +0x22d8 above 0 the special row (4 for +0x224c 11, 8 for 12, else 9) is shown, selected
// colours when the selected weapon is 5. Other modes, icons: the ten icons +0x95c.. and the digits +0x984 / +0x988
// hidden; the selected one (with a count) gets its digits (tens +0x984, ones +0x988) and its icon frame 2: weapon 4
// blinks while the vehicle's +0x23a8 is set (+0x10 counts to 16 and toggles +0xc; icon +0x968), weapon 5 shows +0x96c
// / +0x97c / +0x980 by the vehicle's +0x224c (11, 12, else), others +0x95c[weapon - 1]. The next weapon with a count
// (forward from the selected, 1..9 wrapping) and the previous one (backward, 8..1 wrapping) get frames 3 and 1. t3
// this, t4 the selected weapon, a3 a count, a2 / t2 the ones / tens digit + 1, t5 this + 0x95c; in the list t6, t0,
// t7 (s2, s4, s1) the digit and name columns, t8 the row size 0xc. The divisions by 10 keep the compiler's
// divide-by-zero traps (bozo_break 7).
TMB_ROUTINE(0x13c5f0, "updateWeaponDisplay__3Hud", calls, none)
{
    uint32_t rgbNonselected;
    uint32_t alphaNonselected;
    uint32_t redSelected;
    uint32_t greenSelected;
    uint32_t blueSelected;
    uint32_t alphaSelected;
    uint64_t flags488Byte43;
    uint64_t lo;
    uint64_t hi;
    uint64_t lo2;
    uint64_t hi2;
    uint32_t weaponVariant2;
    uint64_t lo3;
    uint64_t hi3;
    uint32_t weapon4BlinkOn3;
    uint32_t weaponVariant3;
    uint32_t weaponVariant4;
    uint64_t hud;
    uint64_t flags488Byte4;
    uint64_t flags488Byte42;
    uint32_t gasCanOut;
    uint32_t iconsLeft;
    uint32_t iconAmmoBelow100;
    uint32_t previousPositive;
    uint32_t moreRows;
    uint32_t selectedBelow100;
    uint32_t ammoBelow100;
    uint32_t blinkBelow16;
    uint32_t nextBelow100;
    uint32_t weaponAmmo3;
    uint32_t weaponAmmo5;
    uint32_t weaponAmmo6;
    uint32_t weaponAmmo7;
    uint32_t weaponAmmo8;
    uint32_t weaponListMode;
    uint32_t weaponVariant;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, t8 = 24, t9 = 25, sp = 29
    };
    enum : uint32_t
    {
        kRow = 0x13c670, kHideIcon = 0x13c980, kSeekNext = 0x13cad0, kSeekPrevious = 0x13cb30
    };
    const RegVar rowIndex{call, a0}; // a0, role 2
    const RegVar nextCandidate{call, a0}; // a0, role 20,22
    const RegVar prevCandidate{call, a0}; // a0, role 25,27
    const RegVar listVehicle{call, a1}; // a1, role 2
    const RegVar rowOffset{call, a1}; // a1, role 3
    const RegVar nextWeapon{call, a1}; // a1, role 16
    const RegVar onesDigit{call, a2}; // a2, role 2
    const RegVar iconVehicle{call, a2}; // a2, role 9,10
    const RegVar tensRowBase{call, t0}; // t0, role 1
    const RegVar iconCursor{call, t0}; // t0, role 2
    const RegVar iconTable{call, t5}; // t5, role 2
    const RegVar onesRowBase{call, t6}; // t6, role 1
    const RegVar weaponBefore{call, t6}; // t6, role 2
    const RegVar nameRowBase{call, t7}; // t7, role 1
    const RegVar ammoCount{call, a3}; // a3, role 2
    const RegVar nameColumnAt{call, s1}; // s1, role 1
    const RegVar onesColumnAt{call, s2}; // s2, role 1
    const RegVar weaponSlotOffset{call, s3}; // s3, role 1
    const RegVar tensColumnAt{call, s4}; // s4, role 1
    const RegVar tensDigit{call, t2}; // t2
    const RegVar self{call, t3}; // t3
    const RegVar currentWeapon{call, t4}; // t4
    const RegVar rowStride{call, t8}; // t8
    uint32_t nameColumn = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t onesColumn = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t selectedWeaponOffset = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t tensColumn = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kRow:
        goto row;
    case kHideIcon:
        goto hideIcon;
    case kSeekNext:
        goto seekNext;
    case kSeekPrevious:
        goto seekPrevious;
    default:
        return;
    }
    call.open64(0x60, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    {
        hud = call.reg64(a0);
        const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
        const uint32_t weaponDisplay = as<Hud>(static_cast<uint32_t>(hud))->weaponDisplay;
        const uint32_t weaponListModeByte = as<Hud>(static_cast<uint32_t>(hud))->weaponListModeByte;
        const uint32_t launcherWeapon = as<Vehicle>(vehicle)->launcherWeapon;
        as<hierswitch>(weaponDisplay)->selected = weaponListModeByte;
        weaponListMode = as<Hud>(static_cast<uint32_t>(hud))->weaponListMode;
        call.leave(v0, weaponListModeByte);
        call.leave(v1, weaponListMode);
        call.leave(a0, weaponDisplay);
        call.leave(a1, 1);
        self.setFull(hud);
        currentWeapon = launcherWeapon;
    }
    if (wide(weaponListMode) != 1ull)
    {
        call.leave(v0, as<Hud>(static_cast<uint32_t>(hud))->vehicle);
        goto icons;
    }
    onesColumnAt = self + 0x8e8;
    onesColumn = onesColumnAt;
    tensColumnAt = self + 0x8ec;
    tensColumn = tensColumnAt;
    nameColumnAt = self + 0x8e4;
    nameColumn = nameColumnAt;
    onesRowBase.setFull(call.reg64(s2));
    tensRowBase.setFull(call.reg64(s4));
    nameRowBase.setFull(call.reg64(s1));
    rowIndex = 0;
    weaponSlotOffset = currentWeapon << 2;
    selectedWeaponOffset = weaponSlotOffset;
    call.leave(s5, 0x63);
    call.leave(t1, 0xa);
    call.leave(s0, 0);
    rowStride = 0xc;
    call.leave(t9, 1);
    listVehicle = as<Hud>(self)->vehicle;
row:
    {
        const uint32_t weaponIndex = rowIndex + 1;
        const uint32_t ammoOffset = weaponIndex << 2;
        const uint32_t ammoBase = listVehicle + ammoOffset;
        const uint32_t weaponAmmo = element<&Vehicle::weaponAmmo>(ammoBase + 0x22c4);
        ammoBelow100 = static_cast<int64_t>(wide(weaponAmmo)) < 100;
        call.leave(v0, ammoBase);
        call.leave(v1, ammoBelow100);
        call.leave(a3, weaponAmmo);
        call.leave(t5, weaponIndex);
    }
    if (wide(ammoBelow100) == 0)
        ammoCount.setFull(call.reg64(s5));
    if (static_cast<int64_t>(ammoCount.full()) <= 0)
    {
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, rowIndex, rowStride));
    }
    else
    {
        // type: a1 Vehicle
        flags488Byte43 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(listVehicle)->flags488Byte4));
        call.leave64(v0, flags488Byte43);
        call.leave(a2, 0);
        if (flags488Byte43 == 0)
        {
            bozo::div(ctx->hi, ctx->lo, ammoCount, call.reg(t1));
            if (call.reg64(t1) == call.reg64(s0))
            {
                ctx->pc = 0x13c6a4;
                bozo_break(rdram, ctx, rt, 0x7);
            }
            if (call.reg64(t1) == call.reg64(s0))
            {
                ctx->pc = 0x13c6ac;
                bozo_break(rdram, ctx, rt, 0x7);
            }
            lo = ctx->lo;
            call.leave64(v1, lo);
            hi = ctx->hi;
            call.leave64(v0, hi);
            onesDigit = static_cast<uint32_t>(hi) + 1;
            tensDigit = static_cast<uint32_t>(lo) + 1;
        }
        else
        {
            tensDigit = 0;
        }
        rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), rowStride));
        {
            const uint32_t weaponRow8 = onesRowBase + rowOffset;
            // type: weaponRow8 WeaponRow 4
            const uint32_t hierswitch2 = as<WeaponRow>(weaponRow8)->name;
            // type: hierswitch2 hierswitch
            as<hierswitch>(hierswitch2)->selected = onesDigit;
            call.leave(v0, weaponRow8);
            call.leave(v1, hierswitch2);
        }
        if (tensDigit.full() != call.reg64(t9))
        {
            {
                const uint32_t weaponRow9 = tensRowBase + rowOffset;
                // type: weaponRow9 WeaponRow 8
                const uint32_t hierswitch3 = as<WeaponRow>(weaponRow9)->name;
                // type: hierswitch3 hierswitch
                as<hierswitch>(hierswitch3)->selected = tensDigit;
                call.leave(v0, weaponRow9);
                call.leave(v1, hierswitch3);
            }
        }
        else
        {
            const uint32_t weaponRow10 = tensRowBase + rowOffset;
            // type: weaponRow10 WeaponRow 8
            const uint32_t hierswitch4 = as<WeaponRow>(weaponRow10)->name;
            // type: hierswitch4 hierswitch
            as<hierswitch>(hierswitch4)->selected = 0;
            call.leave(v0, weaponRow10);
            call.leave(v1, hierswitch4);
        }
        call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), rowStride));
        {
            const uint32_t onesOffset = onesDigit << 2;
            const uint32_t weaponRow = nameRowBase + call.reg(a3);
            const uint32_t weaponRow4 = onesRowBase + call.reg(a3);
            // type: weaponRow4 WeaponRow 4
            // type: weaponRow WeaponRow 0
            const uint32_t hierswitch5 = as<WeaponRow>(weaponRow)->name;
            // type: hierswitch5 hierswitch
            as<hierswitch>(hierswitch5)->selected = call.reg(t9);
            const uint32_t name = as<WeaponRow>(weaponRow)->name;
            rgbNonselected = sdata->rgbNonselected;
            f[0] = rgbNonselected;
            alphaNonselected = sdata->alphaNonselected;
            f[1] = alphaNonselected;
            // type: name hierswitch
            const uint32_t hierobject2 = as<hierswitch>(name)->children[1];
            const uint32_t name2 = as<WeaponRow>(weaponRow4)->name;
            // type: hierobject2 hierobject
            as<hierobject>(hierobject2)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(alphaNonselected));
            as<hierobject>(hierobject2)->colorR = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            const uint32_t onesChildAt = name2 + onesOffset;
            as<hierobject>(hierobject2)->colorG = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            as<hierobject>(hierobject2)->colorB = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            const uint32_t hierobject3 = element<&hierswitch::children>(onesChildAt + 0xc);
            // type: hierobject3 hierobject
            as<hierobject>(hierobject3)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(alphaNonselected));
            as<hierobject>(hierobject3)->colorR = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            as<hierobject>(hierobject3)->colorG = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            as<hierobject>(hierobject3)->colorB = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            call.leave(v0, name);
            call.leave(v1, onesChildAt);
            call.leave(a0, hierobject3);
            call.leave(a1, weaponRow4);
            call.leave(a2, onesOffset);
        }
        if (tensDigit.full() == 0)
            goto nextRow;
        {
            const uint32_t weaponRow11 = tensRowBase + call.reg(a3);
            const uint32_t tensOffset = tensDigit << 2;
            // type: weaponRow11 WeaponRow 8
            const uint32_t name3 = as<WeaponRow>(weaponRow11)->name;
            const uint32_t tensChildAt = name3 + tensOffset;
            const uint32_t hierobject4 = element<&hierswitch::children>(tensChildAt + 0xc);
            // type: hierobject4 hierobject
            as<hierobject>(hierobject4)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
            as<hierobject>(hierobject4)->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            as<hierobject>(hierobject4)->colorR = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            as<hierobject>(hierobject4)->colorG = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave(v0, weaponRow11);
            call.leave(v1, tensChildAt);
            call.leave(a0, hierobject4);
        }
        goto nextRow;
    }
    {
        const uint32_t weaponRow12 = onesRowBase + call.reg(a0);
        const uint32_t weaponRow5 = tensRowBase + call.reg(a0);
        // type: weaponRow5 WeaponRow 8
        // type: weaponRow12 WeaponRow 4
        const uint32_t hierswitch6 = as<WeaponRow>(weaponRow12)->name;
        const uint32_t weaponRow2 = nameRowBase + call.reg(a0);
        // type: hierswitch6 hierswitch
        // type: weaponRow2 WeaponRow 0
        as<hierswitch>(hierswitch6)->selected = 0;
        const uint32_t hierswitch7 = as<WeaponRow>(weaponRow5)->name;
        // type: hierswitch7 hierswitch
        as<hierswitch>(hierswitch7)->selected = 0;
        const uint32_t hierswitch8 = as<WeaponRow>(weaponRow2)->name;
        // type: hierswitch8 hierswitch
        as<hierswitch>(hierswitch8)->selected = 0;
        call.leave(v1, hierswitch8);
        call.leave(a1, weaponRow5);
    }
nextRow:
    {
        const uint64_t nextIndex = call.reg64(t5);
        moreRows = static_cast<int64_t>(nextIndex) < 8;
        call.leave(v0, moreRows);
        call.leave64(a0, nextIndex);
    }
    if (wide(moreRows) != 0)
    {
        call.leave(a1, as<Hud>(self)->vehicle);
        if (call.checkpoint(32, kRow)) return;
        goto row;
    }
    {
        const uint32_t vehicle2 = as<Hud>(self)->vehicle;
        const uint32_t selectedAmmoBase = vehicle2 + selectedWeaponOffset;
        // type: vehicle2 Vehicle
        flags488Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle2)->flags488Byte4));
        const uint32_t weaponAmmo2 = element<&Vehicle::weaponAmmo>(selectedAmmoBase + 0x22c4);
        selectedBelow100 = static_cast<int64_t>(wide(weaponAmmo2)) < 100;
        call.leave(v0, selectedBelow100);
        call.leave(v1, selectedAmmoBase);
        call.leave64(a0, flags488Byte4);
        call.leave(a1, 0x63);
        call.leave(a3, weaponAmmo2);
    }
    if (wide(selectedBelow100) == 0)
        call.leave64(a3, 0x63ull);
    if (flags488Byte4 == 0)
    {
        call.leave(v0, 0xa);
        call.leave(v1, 0xa);
        bozo::div(ctx->hi, ctx->lo, call.reg(a3), 0xau);
        if (0xaull == 0)
        {
            ctx->pc = 0x13c7dc;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        lo2 = ctx->lo;
        call.leave64(a1, lo2);
        hi2 = ctx->hi;
        call.leave64(a0, hi2);
        call.leave(a2, static_cast<uint32_t>(hi2) + 1);
        tensDigit = static_cast<uint32_t>(lo2) + 1;
    }
    else
    {
        call.leave(a2, 0);
        tensDigit = 0;
    }
    if (currentWeapon.full() == 0)
    {
        call.leave(v0, as<Hud>(self)->weaponRows[4].name);
        goto hideExtrasRead;
    }
    call.leave(v1, currentWeapon - 0x1);
    if (call.reg64(a3) != 0)
    {
        call.leave(v0, 0xc);
        call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xcu));
        {
            redSelected = sdata->redSelected;
            f[2] = redSelected;
            greenSelected = sdata->greenSelected;
            f[3] = greenSelected;
            const uint32_t onesOffset2 = call.reg(a2) << 2;
            blueSelected = sdata->blueSelected;
            f[1] = blueSelected;
            alphaSelected = sdata->alphaSelected;
            f[0] = alphaSelected;
            const uint32_t weaponRow13 = nameColumn + call.reg(a3);
            const uint32_t weaponRow3 = onesColumn + call.reg(a3);
            // type: weaponRow3 WeaponRow 4
            // type: weaponRow13 WeaponRow 0
            const uint32_t hierswitch9 = as<WeaponRow>(weaponRow13)->name;
            const uint32_t name4 = as<WeaponRow>(weaponRow3)->name;
            // type: hierswitch9 hierswitch
            const uint32_t hierobject5 = as<hierswitch>(hierswitch9)->children[1];
            const uint32_t launcher = name4 + onesOffset2;
            // type: hierobject5 hierobject
            as<hierobject>(hierobject5)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(alphaSelected));
            as<hierobject>(hierobject5)->colorR = std::bit_cast<float>(static_cast<uint32_t>(redSelected));
            as<hierobject>(hierobject5)->colorG = std::bit_cast<float>(static_cast<uint32_t>(greenSelected));
            as<hierobject>(hierobject5)->colorB = std::bit_cast<float>(static_cast<uint32_t>(blueSelected));
            const uint32_t hierobject6 = as<Launcher>(launcher - 0x17c)->weaponAmmo[1];
            // type: hierobject6 hierobject
            as<hierobject>(hierobject6)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(alphaSelected));
            as<hierobject>(hierobject6)->colorR = std::bit_cast<float>(static_cast<uint32_t>(redSelected));
            as<hierobject>(hierobject6)->colorG = std::bit_cast<float>(static_cast<uint32_t>(greenSelected));
            as<hierobject>(hierobject6)->colorB = std::bit_cast<float>(static_cast<uint32_t>(blueSelected));
            call.leave(v0, launcher);
            call.leave(v1, weaponRow13);
            call.leave(a0, hierobject6);
            call.leave(a1, hierswitch9);
            call.leave(a2, onesOffset2);
        }
        if (tensDigit.full() == 0)
            goto hideExtras;
        {
            const uint32_t weaponRow6 = tensColumn + call.reg(a3);
            const uint32_t tensOffset2 = tensDigit << 2;
            // type: weaponRow6 WeaponRow 8
            const uint32_t name5 = as<WeaponRow>(weaponRow6)->name;
            const uint32_t hud2 = name5 + tensOffset2;
            const uint32_t hierobject7 = as<Hud>(hud2 - 0x978)->weaponIconTens;
            // type: hierobject7 hierobject
            as<hierobject>(hierobject7)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            as<hierobject>(hierobject7)->colorR = std::bit_cast<float>(static_cast<uint32_t>(f[2]));
            as<hierobject>(hierobject7)->colorG = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
            as<hierobject>(hierobject7)->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
            call.leave(a0, hierobject7);
        }
    }
hideExtras:
    call.leave(v0, as<Hud>(self)->weaponRows[4].name);
hideExtrasRead:
    // type: v0 hierswitch
    {
        as<hierswitch>(call.reg(v0))->selected = 0;
        const uint32_t hierswitch10 = as<Hud>(self)->weaponRows[8].name;
        // type: hierswitch10 hierswitch
        as<hierswitch>(hierswitch10)->selected = 0;
        const uint32_t hierswitch11 = as<Hud>(self)->weaponRows[9].name;
        // type: hierswitch11 hierswitch
        as<hierswitch>(hierswitch11)->selected = 0;
        const uint32_t vehicle3 = as<Hud>(self)->vehicle;
        // type: vehicle3 Vehicle
        weaponAmmo3 = as<Vehicle>(vehicle3)->weaponAmmo[5];
        call.leave(v1, vehicle3);
    }
    {
        const bool c = static_cast<int64_t>(wide(weaponAmmo3)) <= 0;
        call.leave(v0, 0xb);
        if (c)
            goto done;
    }
    weaponVariant2 = as<Vehicle>(call.reg(v1))->weaponVariant[5];
    call.leave(v1, weaponVariant2);
    call.leave(a0, 4);
    if (wide(weaponVariant2) != call.reg64(v0))
    {
        call.leave64(v1, wide(weaponVariant2) ^ 0xcull);
        call.leave(a0, 9);
        call.leave(v0, 8);
        if (call.reg64(v1) == 0)
            call.leave64(a0, 8ull);
    }
    call.leave(v0, 5);
    f[0] = sdata->rgbNonselected;
    if (currentWeapon.full() == 5ull)
    {
        f[3] = sdata->redSelected;
        f[0] = sdata->greenSelected;
        f[2] = sdata->blueSelected;
        f[1] = sdata->alphaSelected;
    }
    else
    {
        f[1] = sdata->alphaNonselected;
        f[3] = f[0];
        f[2] = f[0];
    }
    call.leave(v0, 0xc);
    call.leave(a1, 1);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0xcu));
    {
        const uint32_t weaponRow7 = call.reg(v1) + nameColumn;
        // type: weaponRow7 WeaponRow 0
        const uint32_t hierswitch12 = as<WeaponRow>(weaponRow7)->name;
        // type: hierswitch12 hierswitch
        as<hierswitch>(hierswitch12)->selected = 1u;
        const uint32_t hierswitch13 = as<WeaponRow>(weaponRow7)->name;
        // type: hierswitch13 hierswitch
        const uint32_t hierobject8 = as<hierswitch>(hierswitch13)->children[1];
        // type: hierobject8 hierobject
        as<hierobject>(hierobject8)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        as<hierobject>(hierobject8)->colorR = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
        as<hierobject>(hierobject8)->colorG = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        as<hierobject>(hierobject8)->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[2]));
        call.leave(v0, weaponRow7);
        call.leave(v1, hierswitch12);
        call.leave(a0, hierobject8);
    }
    goto done;
icons:
    call.leave(a0, 0xa);
    call.leave(v1, currentWeapon << 2);
    if (0xaull == 0)
    {
        ctx->pc = 0x13c93c;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    {
        const uint32_t launcher2 = call.reg(v0) + call.reg(v1);
        const uint32_t weaponAmmo4 = as<Launcher>(launcher2 + 0x213c)->weaponAmmo[1];
        const uint32_t iconsAt = self + 0x95c;
        iconAmmoBelow100 = static_cast<int64_t>(wide(weaponAmmo4)) < 100;
        const uint32_t previousWeapon = currentWeapon - 0x1;
        call.leave(v0, iconAmmoBelow100);
        call.leave(v1, 0xa);
        call.leave(a1, 0x63);
        call.leave(a3, weaponAmmo4);
        iconTable = iconsAt;
        weaponBefore = previousWeapon;
    }
    if (wide(iconAmmoBelow100) == 0)
        call.leave64(a3, 0x63ull);
    iconCursor.setFull(iconTable.full());
    bozo::div(ctx->hi, ctx->lo, call.reg(a3), 0xau);
    call.leave(a1, currentWeapon + 1);
    call.leave(t1, 9);
    lo3 = ctx->lo;
    call.leave64(a0, lo3);
    hi3 = ctx->hi;
    call.leave64(v0, hi3);
    call.leave(a2, static_cast<uint32_t>(hi3) + 1);
    tensDigit = static_cast<uint32_t>(lo3) + 1;
    while (true)
    {
hideIcon:
        {
            const uint32_t weaponIcon = element<&Hud::weaponIcon>(iconCursor);
            iconsLeft = call.reg(t1) - 0x1;
            const uint32_t nextIconAt = iconCursor + 4;
            as<hierswitch>(weaponIcon)->selected = 0;
            call.leave(v0, weaponIcon);
            call.leave(t0, nextIconAt);
            call.leave(t1, iconsLeft);
        }
        if (static_cast<int64_t>(wide(iconsLeft)) < 0)
            break;
        if (call.checkpoint(32, kHideIcon)) return;
    }
    {
        const uint32_t weaponIconTens = as<Hud>(self)->weaponIconTens;
        as<hierswitch>(weaponIconTens)->selected = 0;
        const uint32_t weaponIconOnes = as<Hud>(self)->weaponIconOnes;
        as<hierswitch>(weaponIconOnes)->selected = 0;
        call.leave(v0, weaponIconTens);
        call.leave(v1, weaponIconOnes);
    }
    if (currentWeapon.full() == 0)
        goto findNext;
    call.move(a0, a1);
    if (call.reg64(a3) == 0)
        goto wrapNext;
    {
        const uint32_t vehicle4 = as<Hud>(self)->vehicle;
        flags488Byte42 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle4)->flags488Byte4));
        call.leave(v0, 4);
        call.leave64(v1, flags488Byte42);
    }
    if (flags488Byte42 == 0)
    {
        const uint32_t weaponIconTens2 = as<Hud>(self)->weaponIconTens;
        as<hierswitch>(weaponIconTens2)->selected = tensDigit;
        const uint32_t weaponIconOnes2 = as<Hud>(self)->weaponIconOnes;
        as<hierswitch>(weaponIconOnes2)->selected = call.reg(a2);
        call.leave(v0, 4);
        call.leave(v1, weaponIconOnes2);
    }
    {
        const bool c = currentWeapon.full() != call.reg64(v0);
        call.leave(v0, 5);
        if (!c)
        {
            {
                const uint32_t vehicle5 = as<Hud>(self)->vehicle;
                gasCanOut = as<Vehicle>(vehicle5)->gasCanOut;
                call.leave(v0, vehicle5);
                call.leave(v1, gasCanOut);
            }
            if (wide(gasCanOut) == 0)
            {
                call.leave(v1, as<Hud>(self)->weaponIcon[3]);
            }
            else
            {
                {
                    const uint32_t weapon4BlinkCounter = as<Hud>(self)->weapon4BlinkCounter;
                    const uint32_t weapon4BlinkCounter2 = weapon4BlinkCounter + 1;
                    blinkBelow16 = static_cast<int64_t>(wide(weapon4BlinkCounter2)) < 16;
                    as<Hud>(self)->weapon4BlinkCounter = weapon4BlinkCounter2;
                    call.leave(v0, weapon4BlinkCounter2);
                    call.leave(v1, blinkBelow16);
                }
                if (wide(blinkBelow16) == 0)
                {
                    const uint32_t weapon4BlinkOn = as<Hud>(self)->weapon4BlinkOn;
                    as<Hud>(self)->weapon4BlinkCounter = 0;
                    const uint64_t weapon4BlinkOn2 = wide(weapon4BlinkOn) ^ 0x1ull;
                    as<Hud>(self)->weapon4BlinkOn = static_cast<uint32_t>(weapon4BlinkOn2);
                }
                weapon4BlinkOn3 = as<Hud>(self)->weapon4BlinkOn;
                call.leave(v0, weapon4BlinkOn3);
                if (wide(weapon4BlinkOn3) == 0)
                {
                    call.leave(v0, as<Hud>(self)->weaponIcon[3]);
                }
                else
                {
                    call.leave(v1, as<Hud>(self)->weaponIcon[3]);
                    goto showIcon2;
                }
                // type: v0 hierswitch
                as<hierswitch>(call.reg(v0))->selected = 0;
                goto findNext;
            }
            // type: v1 hierswitch
            call.leave(v0, 2);
            as<Hud>(self)->weapon4BlinkCounter = 0;
            as<Hud>(self)->weapon4BlinkOn = 0;
            as<hierswitch>(call.reg(v1))->selected = 2u;
            goto findNext;
        }
    }
    {
        const bool c = currentWeapon.full() != call.reg64(v0);
        call.leave(v0, weaponBefore << 2);
        if (c)
            goto showPlainIcon;
    }
    {
        const uint32_t vehicle6 = as<Hud>(self)->vehicle;
        weaponVariant = as<Vehicle>(vehicle6)->weaponVariant[5];
        call.leave(v0, 0xc);
        call.leave(v1, 0xb);
        call.leave(a0, weaponVariant);
    }
    if (wide(weaponVariant) == 0xbull)
    {
        call.leave(v1, as<Hud>(self)->weaponIcon[4]);
    }
    else
    {
        if (wide(weaponVariant) != 0xcull)
        {
            call.leave(v1, as<Hud>(self)->weaponIcon[9]);
            goto showIcon2;
        }
        call.leave(v1, as<Hud>(self + 0x20)->weaponIcon[0]);
    }
showIcon2:
    call.leave(v0, 2);
    // type: v1 hierswitch
    as<hierswitch>(call.reg(v1))->selected = 2u;
    goto findNext;
showPlainIcon:
    {
        const uint32_t plainIconAt = iconTable + call.reg(v0);
        const uint32_t weaponIcon2 = element<&Hud::weaponIcon>(plainIconAt);
        as<hierswitch>(weaponIcon2)->selected = 2u;
    }
findNext:
    call.move(a0, a1);
wrapNext:
    call.leave(v1, 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 9);
    if (call.reg64(v0) == 0)
        nextCandidate.setFull(1ull);
    call.leave(v0, nextCandidate << 2);
    if (currentWeapon.full() == nextCandidate.full())
        goto nextIsSelected;
    {
        const uint32_t vehicle7 = as<Hud>(self)->vehicle;
        const uint32_t ammoCounts = vehicle7 + 0x22c4;
        const uint32_t launcher3 = ammoCounts + call.reg(v0);
        weaponAmmo5 = element<&Launcher::weaponAmmo>(launcher3);
        call.leave(v0, launcher3);
        call.leave(v1, weaponAmmo5);
        call.leave(a1, ammoCounts);
        call.leave(a2, vehicle7);
    }
    if (static_cast<int64_t>(wide(weaponAmmo5)) > 0)
    {
        call.move(a1, a0);
        goto findPrevious;
    }
    call.leave(a3, 1);
    call.leave(a0, nextCandidate + 1);
seekNext:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 9);
    if (call.reg64(v0) == 0)
        nextCandidate.setFull(call.reg64(a3));
    call.leave(v0, nextCandidate << 2);
    if (currentWeapon.full() == nextCandidate.full())
        goto haveNext;
    {
        const uint32_t launcher4 = call.reg(a1) + call.reg(v0);
        weaponAmmo6 = element<&Launcher::weaponAmmo>(launcher4);
        call.leave(v0, launcher4);
        call.leave(v1, weaponAmmo6);
    }
    if (static_cast<int64_t>(wide(weaponAmmo6)) <= 0)
    {
        call.leave(a0, nextCandidate + 1);
        if (call.checkpoint(32, kSeekNext)) return;
        goto seekNext;
    }
    call.move(a1, a0);
    goto findPrevious;
nextIsSelected:
    iconVehicle = as<Hud>(self)->vehicle;
haveNext:
    nextWeapon.setFull(call.reg64(a0));
findPrevious:
    {
        const uint64_t previousIndex = weaponBefore.full();
        previousPositive = 0 < static_cast<int64_t>(previousIndex);
        call.leave(v0, previousPositive);
        call.leave(v1, 8);
        call.leave64(a0, previousIndex);
    }
    if (wide(previousPositive) == 0)
        prevCandidate.setFull(8ull);
    call.leave(v0, prevCandidate << 2);
    if (currentWeapon.full() == prevCandidate.full())
        goto previousIsSelected;
    {
        const uint32_t launcher5 = iconVehicle + call.reg(v0);
        weaponAmmo7 = as<Launcher>(launcher5 + 0x213c)->weaponAmmo[1];
        const uint32_t nextOffset = nextWeapon << 2;
        call.leave(v0, launcher5);
        call.leave(v1, weaponAmmo7);
        call.leave(a3, nextOffset);
    }
    if (static_cast<int64_t>(wide(weaponAmmo7)) > 0)
        goto showPrevious;
    call.leave(a0, prevCandidate - 0x1);
seekPrevious:
    call.leave(v1, 8);
    call.leave(v0, 0 < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(v0) == 0)
        prevCandidate.setFull(8ull);
    call.leave(v0, prevCandidate << 2);
    if (currentWeapon.full() == prevCandidate.full())
        goto showPrevious;
    {
        const uint32_t launcher6 = iconVehicle + call.reg(v0);
        weaponAmmo8 = as<Launcher>(launcher6 + 0x2134)->weaponAmmo[3];
        call.leave(v0, launcher6);
        call.leave(v1, weaponAmmo8);
    }
    if (static_cast<int64_t>(wide(weaponAmmo8)) <= 0)
    {
        call.leave(a0, prevCandidate - 0x1);
        if (call.checkpoint(32, kSeekPrevious)) return;
        goto seekPrevious;
    }
     goto showPrevious;
previousIsSelected:
    call.leave(a3, nextWeapon << 2);
showPrevious:
    call.leave(v0, iconVehicle + call.reg(a3));
    if (currentWeapon.full() == 0)
        goto nextCountCap;
    if (call.reg64(a0) == currentWeapon.full())
    {
        call.leave(a0, 0x63);
        goto readNextCount;
    }
    call.leave(v0, 5);
    if (call.reg64(a0) == nextWeapon.full())
        goto nextCount;
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, call.reg(a0) - 0x1);
        if (!c)
        {
            // type: a2 Vehicle
            weaponVariant3 = as<Vehicle>(iconVehicle)->weaponVariant[5];
            call.leave(v1, weaponVariant3);
            {
                const bool c = wide(weaponVariant3) != 0xbull;
                call.leave(v0, 0xc);
                if (!c)
                {
                    {
                        const uint32_t hierswitch14 = as<Hud>(self)->weaponIcon[4];
                        // type: hierswitch14 hierswitch
                        as<hierswitch>(hierswitch14)->selected = 1u;
                        call.leave(v0, 1);
                        call.leave(v1, hierswitch14);
                    }
                    goto previousShown;
                }
            }
            if (call.reg64(v1) != call.reg64(v0))
            {
                call.leave(v1, as<Hud>(self)->weaponIcon[9]);
            }
            else
            {
                {
                    const uint32_t hierswitch15 = as<Hud>(self)->weaponIcon[8];
                    // type: hierswitch15 hierswitch
                    as<hierswitch>(hierswitch15)->selected = 1u;
                    call.leave(v0, 1);
                    call.leave(v1, hierswitch15);
                }
                goto previousShown;
            }
            call.leave(v0, 1);
            // type: v1 hierswitch
            as<hierswitch>(call.reg(v1))->selected = 1u;
            goto previousShown;
        }
    }
    {
        const uint32_t iconOffset = call.reg(v0) << 2;
        const uint32_t previousIconAt = iconTable + iconOffset;
        const uint32_t weaponIcon3 = element<&Hud::weaponIcon>(previousIconAt);
        as<hierswitch>(weaponIcon3)->selected = 1u;
    }
previousShown:
    iconVehicle = as<Hud>(self)->vehicle;
nextCount:
    call.leave(v0, iconVehicle + call.reg(a3));
nextCountCap:
    call.leave(a0, 0x63);
readNextCount:
    {
        const uint32_t weaponAmmo9 = as<Launcher>(call.reg(v0) + 0x213c)->weaponAmmo[1];
        nextBelow100 = static_cast<int64_t>(wide(weaponAmmo9)) < 100;
        call.leave(v1, nextBelow100);
        call.leave(a3, weaponAmmo9);
    }
    if (wide(nextBelow100) == 0)
        call.leave64(a3, call.reg64(a0));
    if (currentWeapon.full() == 0)
        goto done;
    call.leave64(s5, as<HudUpdateWeaponDisplayFrame>(call.sp())->savedS5);
    if (nextWeapon.full() == currentWeapon.full())
        goto doneSkip;
    call.leave(v0, 5);
    if (call.reg64(a3) == 0)
        goto doneSkip;
    {
        const bool c = nextWeapon.full() != call.reg64(v0);
        call.leave(v0, nextWeapon - 0x1);
        if (c)
            goto showNextPlain;
    }
    // type: a2 Vehicle
    weaponVariant4 = as<Vehicle>(iconVehicle)->weaponVariant[5];
    call.leave(v1, weaponVariant4);
    {
        const bool c = wide(weaponVariant4) != 0xbull;
        call.leave(v0, 0xc);
        if (!c)
        {
            call.leave(v1, as<Hud>(self)->weaponIcon[4]);
            goto showNext5;
        }
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, as<Hud>(self)->weaponIcon[9]);
    }
    else
    {
        call.leave(v1, as<Hud>(self)->weaponIcon[8]);
    }
showNext5:
    call.leave(v0, 3);
    // type: v1 hierswitch
    as<hierswitch>(call.reg(v1))->selected = 3u;
    goto done;
showNextPlain:
    {
        const uint32_t iconOffset2 = call.reg(v0) << 2;
        const uint32_t nextIconAt2 = iconTable + iconOffset2;
        const uint32_t weaponIcon4 = element<&Hud::weaponIcon>(nextIconAt2);
        as<hierswitch>(weaponIcon4)->selected = 3u;
        call.leave(v0, nextIconAt2);
        call.leave(v1, weaponIcon4);
        call.leave(a0, 3);
    }
done:
    call.leave64(s5, as<HudUpdateWeaponDisplayFrame>(call.sp())->savedS5);
doneSkip:
    call.leave64(s4, as<HudUpdateWeaponDisplayFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HudUpdateWeaponDisplayFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HudUpdateWeaponDisplayFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HudUpdateWeaponDisplayFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HudUpdateWeaponDisplayFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x13c5f0, 0x13c670u, 0x13c980u, 0x13cad0u, 0x13cb30u);

// void Hud::BuildReticleStuff(QwData *packet): the lock-on reticle and the special weapon's countdown. view =
// viewGetCurView(); its centre (cx, cy at sp+0x30, cy - 10) and size (sp+0x38). getLockOn(&vehicle->+0x2140, vehicle,
// &target, &sp+0x44, range) with the player's vehicle at +0x5e0 and range 11 with 3 or more players (the game's
// +0x1b3db8), 13 with 2 on screen display 2 (viewGetScreenDisplay), else 17.5; the vehicle's +0x235c = 0. With a
// target, the point a tenth of the way from the camera (the game's +0x150370[+8 of this], its +0x10) to the target's
// model (+0x2018, +0x10) is projected (mathfTransform3dTo2d); inside cx +- 0x9e, cy +- 0x40 the vehicle gets +0x235c
// = 1 and +0x2434 = target, and the reticle animation (this +8's handle + 0xfce, animationGetHandle into sp+0x10)
// runs: with +0x2354 set +0x2360 counts up and it starts at speed 1 (looping once +0x2360 is 1), else it is set to
// frame 0; past +0x2364 the count is held there and the second handle (a3 1) started. Outside the box, or with no
// target, a set +0x2354 makes +0x2360 count down by 2 (not under 0) and the animation run backwards at speed 2, the
// second handle paused; outside +0x2434 = target, with none a kept +0x2434 is cleared with its +0x24b8. Then with
// weapon 5 selected (+0x2140), +0x224c 11, +0x22d8 above 0 and +0x2350 0: fontSetColor(0, 0xba, 0xb4, 2), the beep
// (playOutOfReticleCountdownBeep(this + 0x7e4)) when the timer +0x2358 is 299 or a non-zero multiple of 60 other than
// 300, and the seconds (timer / 60, "%2d" at 0x4fab30, formatted by kFormatNumber into sp+0x20) printed by
// kPrintAt(0, x, y, text): with 3 or more players at (0xcf, 0x16), else by the screen display 0 (0x1a2, 0x35), 2
// (0x17f, 0xe), 1 (0xf0, 0x3f); then fontSetDefaultColor(0). s2 this, s3 the view, s0 the player count / the
// animation handle at sp+0x10 / the text, s1 1, target at sp+0x40. The divisions by 60 keep the compiler's
// divide-by-zero traps.
TMB_ROUTINE(0x141fc0, "BuildReticleStuff__3HudP6QwData", calls, none)
{
    uint32_t c0_1;
    uint32_t aimX2;
    uint32_t aimY;
    uint32_t aimZ;
    uint32_t aimX3;
    uint32_t aimY2;
    uint32_t aimZ2;
    uint32_t screenX;
    uint32_t screenXAsInt;
    uint32_t screenY;
    uint32_t screenYAsInt;
    uint32_t skillReticleTimer2;
    uint32_t skillReticleTimer3;
    uint32_t skillReticleTimer4;
    uint32_t skillReticleTimer5;
    uint32_t target3;
    uint32_t skillShotCharging3;
    uint32_t weaponVariant;
    uint32_t weaponAmmo;
    uint32_t launcherDisabled;
    uint64_t hi;
    uint32_t playerCount;
    uint32_t vehicle3;
    uint32_t centerX2;
    uint32_t skillInsideTime2;
    uint32_t skillReticleTimer;
    uint32_t skillShotCharging;
    uint32_t skillShotCharging2;
    uint32_t pastMax;
    uint32_t skillInsideTime6;
    uint32_t skillInsideTime7;
    uint32_t rightOfLeft;
    uint32_t belowTop;
    uint32_t fewerThan3;
    uint32_t fewerThan3b;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetLockOn = 0x14ba40, kPlayOutOfReticleCountdownBeep = 0x171a88, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationSetToFrame = 0x1bdf90, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kFontSetColor = 0x1c4258, kFontSetDefaultColor = 0x1c4320, kPrintAt = 0x1c44a8, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfTransform3dTo2d = 0x1dc3a8, kViewGetCurView = 0x1fd230, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kViewGetScreenDisplay = 0x1fe510, kFormatNumber = 0x21d6f0, kHaveView = 0x141fe0, kHaveCenter = 0x141ffc, kHaveSize = 0x142018, kTwoPlayerDisplay = 0x142058, kLockedNear = 0x14207c, kLockedFar = 0x1420a0, kToTarget = 0x1420e4, kAimPoint = 0x142134, kProjected = 0x142144, kGrowHandle = 0x1421dc, kGrowSpeed = 0x1421ec, kGrowLooping = 0x142204, kGrowStarted = 0x142214, kRestHandle = 0x142234, kRestFrame = 0x142240, kHoldHandle = 0x142270, kHoldStarted = 0x14227c, kShrinkHandle = 0x1422c4, kShrinkSpeed = 0x1422d4, kShrinkStarted = 0x1422e0, kShrinkHoldHandle = 0x1422f8, kShrinkHoldPaused = 0x142300, kLostHandle = 0x14234c, kLostSpeed = 0x14235c, kLostStarted = 0x142368, kLostHoldHandle = 0x142380, kLostHoldPaused = 0x142388, kHaveDisplay = 0x1423e4, kColourSet = 0x1423fc, kBeeped = 0x142440, kFormatted1 = 0x142488, kPrinted1 = 0x14249c, kFormatted2 = 0x1424dc, kPrinted2 = 0x1424f0, kFormatted3 = 0x142530, kPrinted3 = 0x142544, kFormatted4 = 0x142580, kPrinted = 0x142594, kColourReset = 0x14259c
    };
    const RegVar targetScreenY{call, a1}; // a1, role 12
    const RegVar displayMode{call, v0}; // v0, role 6
    const RegVar boxRight{call, v0}; // v0, role 14
    const RegVar boxBottom{call, v0}; // v0, role 16
    const RegVar lockTarget{call, v0}; // v0, role 46
    const RegVar ticksPerSecond{call, v0}; // v0, role 70
    const RegVar reticleCenterY{call, v1}; // v1, role 14
    const RegVar ownVehicle{call, a0}; // a0, role 7
    const RegVar viewPlayers{call, s0}; // s0, role 1
    const RegVar targetDelta{call, s0}; // s0, role 2
    const RegVar reticleAnimSlot{call, s0}; // s0, role 3,4,5
    const RegVar cameraPage{call, s1}; // s1, role 1
    const RegVar reticleView{call, s3}; // s3, role 1
    const RegVar self{call, s2}; // s2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kHaveView:
        goto haveView;
    case kHaveCenter:
        goto haveCenter;
    case kHaveSize:
        goto haveSize;
    case kTwoPlayerDisplay:
        goto twoPlayerDisplay;
    case kLockedNear:
        goto lockedNear;
    case kLockedFar:
        goto lockedFar;
    case kToTarget:
        goto toTarget;
    case kAimPoint:
        goto aimPoint;
    case kProjected:
        goto projected;
    case kGrowHandle:
        goto growHandle;
    case kGrowSpeed:
        goto growSpeed;
    case kGrowLooping:
        goto growLooping;
    case kGrowStarted:
        goto growStarted;
    case kRestHandle:
        goto restHandle;
    case kRestFrame:
        goto restFrame;
    case kHoldHandle:
        goto holdHandle;
    case kHoldStarted:
        goto holdStarted;
    case kShrinkHandle:
        goto shrinkHandle;
    case kShrinkSpeed:
        goto shrinkSpeed;
    case kShrinkStarted:
        goto shrinkStarted;
    case kShrinkHoldHandle:
        goto shrinkHoldHandle;
    case kShrinkHoldPaused:
        goto shrinkHoldPaused;
    case kLostHandle:
        goto lostHandle;
    case kLostSpeed:
        goto lostSpeed;
    case kLostStarted:
        goto lostStarted;
    case kLostHoldHandle:
        goto lostHoldHandle;
    case kLostHoldPaused:
        goto lostHoldPaused;
    case kHaveDisplay:
        goto haveDisplay;
    case kColourSet:
        goto colourSet;
    case kBeeped:
        goto beeped;
    case kFormatted1:
        goto formatted1;
    case kPrinted1:
        goto printed1;
    case kFormatted2:
        goto formatted2;
    case kPrinted2:
        goto printed2;
    case kFormatted3:
        goto formatted3;
    case kPrinted3:
        goto printed3;
    case kFormatted4:
        goto formatted4;
    case kPrinted:
        goto printed;
    case kColourReset:
        goto colourReset;
    default:
        return;
    }
    call.open64(0xa0, {{s2, 0x70}, {s3, 0x80}, {s0, 0x50}, {ra, 0x90}});
    call.move(s2, a0);
    as<HudBuildReticleStuffFrame>(call.sp())->savedS1 = call.reg64(s1);
    if (call.callGuest(8, kViewGetCurView, kHaveView)) return;
haveView:
    reticleView.setFull(call.reg64(v0));
    as<HudBuildReticleStuffFrame>(call.sp())->target = 0;
    as<HudBuildReticleStuffFrame>(call.sp())->lockOnOut = 0;
    if (call.callGuest(8, kViewGetCenter, kHaveCenter, {argIn64(a0, reticleView.full()), argIn(a1, call.sp() + offsetof(HudBuildReticleStuffFrame, centerX)), argIn(a2, call.sp() + offsetof(HudBuildReticleStuffFrame, centerY))})) return;
haveCenter:
    {
        const uint32_t centerY2 = as<HudBuildReticleStuffFrame>(call.sp())->centerY;
        const uint64_t view = reticleView.full();
        const uint32_t width = call.sp() + offsetof(HudBuildReticleStuffFrame, viewWidth);
        const uint32_t height = call.sp() + offsetof(HudBuildReticleStuffFrame, viewHeight);
        const uint32_t centerY3 = centerY2 - 0xa;
        as<HudBuildReticleStuffFrame>(call.sp())->centerY = centerY3;
        call.leave(v0, centerY3);
        if (call.callGuest(8, kViewGetWH, kHaveSize, {argIn64(a0, view), argIn(a1, width), argIn(a2, height)})) return;
    }
haveSize:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameUpper = game + 0x1b0000u;
        playerCount = fieldAt<&TheGame::playerCount>(gameUpper + 0x3db8);
        fewerThan3 = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, 2);
        call.leave(v1, fewerThan3);
        viewPlayers = playerCount;
    }
    if (wide(fewerThan3) == 0)
    {
        {
            const uint32_t vehicle = as<Hud>(self)->vehicle;
            f[12] = 0x41300000u;
            const uint32_t targetOut = call.sp() + offsetof(HudBuildReticleStuffFrame, target);
            call.leave(at, 0x41300000);
            call.leave(a0, vehicle);
            call.leave(a2, targetOut);
        }
    }
    else
    {
        if (wide(playerCount) != 2ull)
        {
            call.leave(a0, as<Hud>(self)->vehicle);
            goto lockOnFar;
        }
         if (call.callGuest(8, kViewGetScreenDisplay, kTwoPlayerDisplay)) return;
    twoPlayerDisplay:
        ownVehicle = as<Hud>(self)->vehicle;
        if (displayMode.full() != viewPlayers.full())
            goto lockOnFar;
        {
            const uint32_t targetOut2 = call.sp() + offsetof(HudBuildReticleStuffFrame, target);
            f[12] = 0x41500000u;
            call.leave(at, 0x41500000);
            call.leave(a2, targetOut2);
        }
    }
    if (call.callGuest(8, kGetLockOn, kLockedNear, {argIn(a3, call.sp() + offsetof(HudBuildReticleStuffFrame, lockOnOut)), argIn64(a1, ownVehicle.full()), argIn(a0, ownVehicle + 0x2140)})) return;
lockedNear:
    call.leave(a0, as<Hud>(self)->vehicle);
    goto haveLockOn;
lockOnFar:
    {
        const uint32_t target4 = call.sp() + offsetof(HudBuildReticleStuffFrame, target);
        f[12] = 0x418c0000u;
        const uint32_t point = call.sp() + offsetof(HudBuildReticleStuffFrame, lockOnOut);
        const uint64_t car = call.reg64(a0);
        const uint32_t weaponSlotAt = call.reg(a0) + 0x2140;
        call.leave(at, 0x418c0000);
        if (call.callGuest(8, kGetLockOn, kLockedFar, {argIn(a0, weaponSlotAt), argIn64(a1, car), argIn(a2, target4), argIn(a3, point)})) return;
    }
lockedFar:
    call.leave(a0, as<Hud>(self)->vehicle);
haveLockOn:
    target3 = as<HudBuildReticleStuffFrame>(call.sp())->target;
    call.leave(a1, target3);
    // type: a0 Vehicle
    as<Vehicle>(call.reg(a0))->skillTargetInReticle = 0;
    if (wide(target3) == 0)
        goto noTarget;
    {
        const uint32_t game2 = sdata->game;
        const uint32_t playerIndex = as<Hud>(self)->playerIndex;
        const uint32_t aimAt = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
        const uint32_t cameraBase = game2 + 0x150000u;
        // type: a1 Vehicle
        const uint32_t cs = as<Vehicle>(call.reg(a1))->cs;
        const uint32_t playerOffset = playerIndex << 2;
        const uint32_t cameraAt = cameraBase + playerOffset;
        const uint32_t csPlus16 = cs + 0x10;
        const uint32_t cs2 = element<&Camera::cs>(cameraAt + 0x370);
        const uint32_t cs2Plus16 = cs2 + 0x10;
        call.leave(v0, playerOffset);
        call.leave(v1, cameraAt);
        call.leave(a0, aimAt);
        call.leave(a1, csPlus16);
        call.leave(a2, cs2Plus16);
        targetDelta = aimAt;
        cameraPage = 0x150000;
    }
    if (call.callGuest(8, kMathfSubVector, kToTarget)) return;
toTarget:
    {
        const uint32_t playerIndex2 = as<Hud>(self)->playerIndex;
        const uint64_t aimPointArg = targetDelta.full();
        const uint32_t game3 = sdata->game;
        const uint64_t rhs = targetDelta.full();
        c0_1 = 0x3dcccccdu; // 0.1f
        f[0] = c0_1;
        const uint32_t playerOffset2 = playerIndex2 << 2;
        aimX2 = as<HudBuildReticleStuffFrame>(call.sp())->aimX;
        const uint32_t cameraBase2 = game3 + cameraPage;
        aimY = as<HudBuildReticleStuffFrame>(call.sp())->aimY;
        const uint32_t cameraAt2 = cameraBase2 + playerOffset2;
        aimZ = as<HudBuildReticleStuffFrame>(call.sp())->aimZ;
        aimX3 = bozo::fmul(ctx, aimX2, c0_1);
        f[3] = aimX3;
        aimY2 = bozo::fmul(ctx, aimY, c0_1);
        f[2] = aimY2;
        const uint32_t cs3 = element<&Camera::cs>(cameraAt2 + 0x370);
        aimZ2 = bozo::fmul(ctx, aimZ, c0_1);
        f[1] = aimZ2;
        as<HudBuildReticleStuffFrame>(call.sp())->aimX = aimX3;
        const uint32_t cs3Plus16 = cs3 + 0x10;
        as<HudBuildReticleStuffFrame>(call.sp())->aimY = aimY2;
        as<HudBuildReticleStuffFrame>(call.sp())->aimZ = aimZ2;
        call.leave(v0, playerOffset2);
        call.leave(v1, cameraAt2);
        if (call.callGuest(8, kMathfAddVector, kAimPoint, {argIn64(a0, aimPointArg), argIn(a1, cs3Plus16), argIn64(a2, rhs)})) return;
    }
aimPoint:
    if (call.callGuest(8, kMathfTransform3dTo2d, kProjected, {argIn64(a0, reticleView.full()), argIn64(a1, targetDelta.full()), argIn64(a2, call.reg64(sp))})) return;
projected:
    {
        screenX = as<HudBuildReticleStuffFrame>(call.sp())->screenX;
        centerX2 = as<HudBuildReticleStuffFrame>(call.sp())->centerX;
        screenXAsInt = bozo::ps2f::toInt(screenX);
        f[2] = screenXAsInt;
        const uint32_t screenXInt = screenXAsInt;
        screenY = as<HudBuildReticleStuffFrame>(call.sp())->screenY;
        f[1] = screenY;
        const uint32_t boxLeft = centerX2 - 0x9e;
        screenYAsInt = bozo::ps2f::toInt(screenY);
        f[0] = screenYAsInt;
        const uint32_t screenYInt = screenYAsInt;
        rightOfLeft = static_cast<int64_t>(wide(boxLeft)) < static_cast<int64_t>(wide(screenXInt));
        call.leave(v1, screenXInt);
        call.leave(a0, centerX2);
        targetScreenY = screenYInt;
    }
    {
        const bool c = wide(rightOfLeft) == 0;
        boxRight = centerX2 + 0x9e;
        if (c)
            goto outsideBox;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(boxRight.full()));
    reticleCenterY = as<HudBuildReticleStuffFrame>(call.sp())->centerY;
    if (call.reg64(v0) == 0)
        goto outsideBox;
    {
        const uint32_t boxTop = reticleCenterY - 0x40;
        belowTop = static_cast<int64_t>(wide(boxTop)) < static_cast<int64_t>(targetScreenY.full());
    }
    {
        const bool c = wide(belowTop) == 0;
        boxBottom = reticleCenterY + 0x40;
        if (c)
            goto outsideBox;
    }
    call.leave(v0, static_cast<int64_t>(targetScreenY.full()) < static_cast<int64_t>(boxBottom.full()));
    call.leave(s1, 1);
    if (call.reg64(v0) == 0)
        goto outsideBox;
    {
        const uint32_t vehicle2 = as<Hud>(self)->vehicle;
        const uint32_t target2 = as<HudBuildReticleStuffFrame>(call.sp())->target;
        // type: vehicle2 Vehicle
        as<Vehicle>(vehicle2)->skillTargetInReticle = call.reg(s1);
        as<Vehicle>(vehicle2)->specialTarget = target2;
        vehicle3 = as<Hud>(self)->vehicle;
        // type: vehicle3 Vehicle
        skillShotCharging = as<Vehicle>(vehicle3)->skillShotCharging;
        const uint32_t reticleAnimAt = call.sp() + offsetof(HudBuildReticleStuffFrame, reticleAnim);
        call.leave(v0, skillShotCharging);
        call.leave(v1, vehicle3);
        reticleAnimSlot = reticleAnimAt;
    }
    if (wide(skillShotCharging) != 0)
    {
        {
            const uint32_t skillInsideTime = as<Vehicle>(vehicle3)->skillInsideTime;
            const uint64_t animHandle5 = reticleAnimSlot.full();
            const uint32_t skillInsideTime8 = skillInsideTime + 1;
            as<Vehicle>(vehicle3)->skillInsideTime = skillInsideTime8;
            const uint32_t playerIndex3 = as<Hud>(self)->playerIndex;
            const uint32_t kind3 = playerIndex3 + 0xfce;
            call.leave(v0, skillInsideTime8);
            if (call.callGuest(8, kAnimationGetHandle, kGrowHandle, {argIn64(a0, animHandle5), argIn(a1, kind3), argIn(a2, 0), argIn(a3, 0)})) return;
        }
    growHandle:
        {
            f[12] = 0x3f800000u;
            const uint64_t handle3 = reticleAnimSlot.full();
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kAnimationSetSpeed, kGrowSpeed, {argIn64(a0, handle3)})) return;
        }
    growSpeed:
        {
            const uint32_t vehicle4 = as<Hud>(self)->vehicle;
            // type: vehicle4 Vehicle
            skillInsideTime2 = as<Vehicle>(vehicle4)->skillInsideTime;
            const uint64_t reticleAnimSaved = reticleAnimSlot.full();
            call.leave(v0, vehicle4);
            call.leave(v1, skillInsideTime2);
            call.leave64(a0, reticleAnimSaved);
        }
        if (wide(skillInsideTime2) == call.reg64(s1))
        {
            if (call.callGuest(8, kAnimationStart, kGrowLooping, {argIn(a1, 1)})) return;
        growLooping:
            call.leave(a0, as<Hud>(self)->vehicle);
            goto checkHold;
        }
        if (call.callGuest(8, kAnimationStart, kGrowStarted, {argIn(a1, 0)})) return;
    growStarted:
        call.leave(a0, as<Hud>(self)->vehicle);
    }
    else
    {
        {
            const uint32_t playerIndex4 = as<Hud>(self)->playerIndex;
            const uint64_t animHandle6 = reticleAnimSlot.full();
            const uint32_t kind4 = playerIndex4 + 0xfce;
            if (call.callGuest(8, kAnimationGetHandle, kRestHandle, {argIn64(a0, animHandle6), argIn(a1, kind4), argIn(a2, 0), argIn(a3, 0)})) return;
        }
    restHandle:
        f[12] = 0;
        if (call.callGuest(8, kAnimationSetToFrame, kRestFrame, {argIn64(a0, reticleAnimSlot.full())})) return;
    restFrame:
        call.leave(a0, as<Hud>(self)->vehicle);
    }
checkHold:
    // type: a0 Vehicle
    {
        const uint32_t skillInsideTimeMax = as<Vehicle>(call.reg(a0))->skillInsideTimeMax;
        const uint32_t skillInsideTime3 = as<Vehicle>(call.reg(a0))->skillInsideTime;
        pastMax = static_cast<int64_t>(wide(skillInsideTimeMax)) < static_cast<int64_t>(wide(skillInsideTime3));
        call.leave(v0, pastMax);
        call.leave(v1, skillInsideTimeMax);
        call.leave(a2, 0);
    }
    if (wide(pastMax) == 0)
        goto readWeapon;
    {
        as<Vehicle>(call.reg(a0))->skillInsideTime = call.reg(v1);
        const uint64_t animHandle7 = reticleAnimSlot.full();
        const uint32_t playerIndex5 = as<Hud>(self)->playerIndex;
        const uint32_t kind5 = playerIndex5 + 0xfce;
        if (call.callGuest(8, kAnimationGetHandle, kHoldHandle, {argIn64(a0, animHandle7), argIn(a1, kind5), argIn(a3, 1)})) return;
    }
holdHandle:
    if (call.callGuest(8, kAnimationStart, kHoldStarted, {argIn64(a0, reticleAnimSlot.full()), argIn(a1, 0)})) return;
holdStarted:
    call.leave(a0, as<Hud>(self)->vehicle);
    goto readWeapon;
outsideBox:
    {
        const uint32_t vehicle5 = as<Hud>(self)->vehicle;
        // type: vehicle5 Vehicle
        skillShotCharging2 = as<Vehicle>(vehicle5)->skillShotCharging;
        call.leave(a0, vehicle5);
    }
    {
        const bool c = wide(skillShotCharging2) == 0;
        call.leave(v0, as<HudBuildReticleStuffFrame>(call.sp())->target);
        if (c)
            goto keepTarget;
    }
    {
        const uint32_t skillInsideTime4 = as<Vehicle>(call.reg(a0))->skillInsideTime;
        skillInsideTime6 = skillInsideTime4 - 0x2;
        as<Vehicle>(call.reg(a0))->skillInsideTime = skillInsideTime6;
        call.leave(v0, skillInsideTime6);
    }
    if (static_cast<int64_t>(wide(skillInsideTime6)) < 0)
    {
        as<Vehicle>(call.reg(a0))->skillInsideTime = 0;
    }
    {
        const uint32_t playerIndex6 = as<Hud>(self)->playerIndex;
        const uint32_t animHandle = call.sp() + offsetof(HudBuildReticleStuffFrame, reticleAnim);
        const uint32_t kind6 = playerIndex6 + 0xfce;
        call.leave(a0, animHandle);
        call.leave(a1, kind6);
        call.leave(a2, 0);
        call.leave(a3, 0);
        reticleAnimSlot = animHandle;
    }
    if (call.callGuest(8, kAnimationGetHandle, kShrinkHandle)) return;
shrinkHandle:
    {
        f[12] = 0x40000000u;
        const uint64_t handle = reticleAnimSlot.full();
        call.leave(at, 0x40000000);
        if (call.callGuest(8, kAnimationSetSpeed, kShrinkSpeed, {argIn64(a0, handle)})) return;
    }
shrinkSpeed:
    if (call.callGuest(8, kAnimationStartReverse, kShrinkStarted, {argIn64(a0, reticleAnimSlot.full()), argIn(a1, 0)})) return;
shrinkStarted:
    {
        const uint32_t playerIndex7 = as<Hud>(self)->playerIndex;
        const uint64_t animHandle2 = reticleAnimSlot.full();
        const uint32_t kind7 = playerIndex7 + 0xfce;
        if (call.callGuest(8, kAnimationGetHandle, kShrinkHoldHandle, {argIn64(a0, animHandle2), argIn(a1, kind7), argIn(a2, 0), argIn(a3, 1)})) return;
    }
shrinkHoldHandle:
    if (call.callGuest(8, kAnimationPause, kShrinkHoldPaused, {argIn64(a0, reticleAnimSlot.full())})) return;
shrinkHoldPaused:
    call.leave(a0, as<Hud>(self)->vehicle);
    // type: a0 Vehicle
    call.leave(v0, as<HudBuildReticleStuffFrame>(call.sp())->target);
keepTarget:
// type: a0 Vehicle
    as<Vehicle>(call.reg(a0))->specialTarget = call.reg(v0);
    goto reticleDone;
noTarget:
// type: a0 Vehicle
    skillShotCharging3 = as<Vehicle>(call.reg(a0))->skillShotCharging;
    call.leave(v0, skillShotCharging3);
    if (wide(skillShotCharging3) == 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(a0))->specialTarget);
    }
    else
    {
        {
            const uint32_t skillInsideTime5 = as<Vehicle>(call.reg(a0))->skillInsideTime;
            skillInsideTime7 = skillInsideTime5 - 0x2;
            as<Vehicle>(call.reg(a0))->skillInsideTime = skillInsideTime7;
            call.leave(v0, skillInsideTime7);
        }
        if (static_cast<int64_t>(wide(skillInsideTime7)) < 0)
        {
            as<Vehicle>(call.reg(a0))->skillInsideTime = 0;
        }
        {
            const uint32_t playerIndex8 = as<Hud>(self)->playerIndex;
            const uint32_t animHandle3 = call.sp() + offsetof(HudBuildReticleStuffFrame, reticleAnim);
            const uint32_t kind = playerIndex8 + 0xfce;
            call.leave(a0, animHandle3);
            call.leave(a1, kind);
            call.leave(a2, 0);
            call.leave(a3, 0);
            reticleAnimSlot = animHandle3;
        }
        if (call.callGuest(8, kAnimationGetHandle, kLostHandle)) return;
    lostHandle:
        {
            f[12] = 0x40000000u;
            const uint64_t handle2 = reticleAnimSlot.full();
            call.leave(at, 0x40000000);
            if (call.callGuest(8, kAnimationSetSpeed, kLostSpeed, {argIn64(a0, handle2)})) return;
        }
    lostSpeed:
        if (call.callGuest(8, kAnimationStartReverse, kLostStarted, {argIn64(a0, reticleAnimSlot.full()), argIn(a1, 0)})) return;
    lostStarted:
        {
            const uint32_t playerIndex9 = as<Hud>(self)->playerIndex;
            const uint64_t animHandle4 = reticleAnimSlot.full();
            const uint32_t kind2 = playerIndex9 + 0xfce;
            if (call.callGuest(8, kAnimationGetHandle, kLostHoldHandle, {argIn64(a0, animHandle4), argIn(a1, kind2), argIn(a2, 0), argIn(a3, 1)})) return;
        }
    lostHoldHandle:
        if (call.callGuest(8, kAnimationPause, kLostHoldPaused, {argIn64(a0, reticleAnimSlot.full())})) return;
    lostHoldPaused:
        {
            const uint32_t vehicle6 = as<Hud>(self)->vehicle;
            // type: vehicle6 Vehicle
            const uint32_t specialTarget = as<Vehicle>(vehicle6)->specialTarget;
            lockTarget = specialTarget;
            call.leave(a0, vehicle6);
        }
    // type: v0 Vehicle
    }
// type: a0 Vehicle
// type: v0 Vehicle
    if (lockTarget.full() == 0)
    {
        call.leave(v1, as<Vehicle>(call.reg(a0))->launcherWeapon);
        goto checkWeapon;
    }
    as<Vehicle>(call.reg(a0))->specialTarget = 0;
    as<Vehicle>(lockTarget)->lockedOn = 0;
reticleDone:
    call.leave(a0, as<Hud>(self)->vehicle);
// type: a0 Vehicle
readWeapon:
    // type: a0 Vehicle
    call.leave(v1, as<Vehicle>(call.reg(a0))->launcherWeapon);
checkWeapon:
// type: a0 Vehicle
    call.leave(v0, 5);
    call.leave64(ra, as<HudBuildReticleStuffFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != 5ull)
        goto done;
    weaponVariant = as<Vehicle>(call.reg(a0))->weaponVariant[5];
    call.leave(v1, weaponVariant);
    call.leave(v0, 0xb);
    call.leave64(s3, as<HudBuildReticleStuffFrame>(call.sp())->savedS3);
    if (wide(weaponVariant) != 0xbull)
        goto doneNot11;
    weaponAmmo = as<Vehicle>(call.reg(a0))->weaponAmmo[5];
    call.leave(v0, weaponAmmo);
    if (static_cast<int64_t>(wide(weaponAmmo)) <= 0)
    {
        self.setFull(as<HudBuildReticleStuffFrame>(call.sp())->savedS2);
        goto doneNoTimer;
    }
    launcherDisabled = as<Vehicle>(call.reg(a0))->launcherDisabled;
    call.leave(v0, launcherDisabled);
    if (wide(launcherDisabled) != 0)
    {
        self.setFull(as<HudBuildReticleStuffFrame>(call.sp())->savedS2);
        goto doneNoTimer;
    }
     if (call.callGuest(8, kViewGetScreenDisplay, kHaveDisplay)) return;
haveDisplay:
    call.move(s0, v0);
    if (call.callGuest(8, kFontSetColor, kColourSet, {argIn(a0, 0), argIn(a1, 0xba), argIn(a2, 0xb4), argIn(a3, 2)})) return;
colourSet:
    {
        const uint32_t vehicle11 = call.read<uint32_t>(self + 0x5e0);
        skillReticleTimer = as<Vehicle>(vehicle11)->skillReticleTimer;
        call.leave(v1, skillReticleTimer);
        call.leave(a1, vehicle11);
    }
    {
        const bool c = wide(skillReticleTimer) == 0x12cull;
        call.leave(v0, sdata->game);
        if (c)
            goto printTimer;
    }
    call.leave(v0, 0x12b);
    if (call.reg64(v1) != 0)
    {
        {
            const bool c = call.reg64(v1) == 0x12bull;
            call.leave(v0, 0x3c);
            if (!c)
            {
                bozo::div(ctx->hi, ctx->lo, call.reg(v1), 0x3cu);
                if (0x3cull == 0)
                {
                    ctx->pc = 0x142428;
                    bozo_break(rdram, ctx, rt, 0x7);
                }
                hi = ctx->hi;
                call.leave64(v1, hi);
                call.leave(v0, sdata->game);
                if (hi != 0)
                    goto printTimer;
            }
        }
        if (call.callGuest(8, kPlayOutOfReticleCountdownBeep, kBeeped, {argIn(a0, self + 0x7e4)})) return;
    }
beeped:
    call.leave(v0, sdata->game);
printTimer:
    {
        const uint32_t gameUpper2 = call.reg(v0) + 0x1b0000u;
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(gameUpper2 + 0x3db8);
        fewerThan3b = static_cast<int64_t>(wide(playerCount2)) < 3;
        call.leave(v0, 0x3c);
        call.leave(v1, fewerThan3b);
        call.leave(a0, 0x1b0000);
    }
    if (wide(fewerThan3b) == 0)
    {
        {
            const uint32_t vehicle7 = call.read<uint32_t>(self + 0x5e0);
            // type: vehicle7 Vehicle
            const uint32_t textBuf = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
            skillReticleTimer2 = as<Vehicle>(vehicle7)->skillReticleTimer;
            call.leave(v1, vehicle7);
            call.leave(a1, 0x500000);
            call.leave(a2, skillReticleTimer2);
            call.leave(s0, textBuf);
        }
        if (0x3cull == 0)
        {
            ctx->pc = 0x142470;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(a1, 0x500000u - 0x54d0);
        bozo::div(ctx->hi, ctx->lo, skillReticleTimer2, 0x3cu);
        if (call.callGuest(8, kFormatNumber, kFormatted1, {argIn64(a2, ctx->lo), argIn64(a0, call.reg64(s0))})) return;
    formatted1:
        if (call.callGuest(8, kPrintAt, kPrinted1, {argIn64(a3, call.reg64(s0)), argIn(a0, 0), argIn(a1, 0xcf), argIn(a2, 0x16)})) return;
    printed1:
         goto printed;
    }
    call.leave(v0, 2);
    if (call.reg64(s0) == 0)
    {
        {
            const uint32_t vehicle8 = call.read<uint32_t>(self + 0x5e0);
            // type: vehicle8 Vehicle
            const uint32_t textBuf2 = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
            skillReticleTimer3 = as<Vehicle>(vehicle8)->skillReticleTimer;
            call.leave(v0, 0x3c);
            call.leave(v1, vehicle8);
            call.leave(a1, 0x500000);
            call.leave(a2, skillReticleTimer3);
            call.leave(s0, textBuf2);
        }
        if (0x3cull == 0)
        {
            ctx->pc = 0x1424c4;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(a1, 0x500000u - 0x54d0);
        bozo::div(ctx->hi, ctx->lo, skillReticleTimer3, 0x3cu);
        if (call.callGuest(8, kFormatNumber, kFormatted2, {argIn64(a2, ctx->lo), argIn64(a0, call.reg64(s0))})) return;
    formatted2:
        if (call.callGuest(8, kPrintAt, kPrinted2, {argIn64(a3, call.reg64(s0)), argIn(a0, 0), argIn(a1, 0x1a2), argIn(a2, 0x35)})) return;
    printed2:
         goto printed;
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto notDisplay2;
    }
    {
        const uint32_t vehicle9 = call.read<uint32_t>(self + 0x5e0);
        // type: vehicle9 Vehicle
        const uint32_t textBuf3 = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
        skillReticleTimer4 = as<Vehicle>(vehicle9)->skillReticleTimer;
        call.leave(v0, 0x3c);
        call.leave(v1, vehicle9);
        call.leave(a1, 0x500000);
        call.leave(a2, skillReticleTimer4);
        call.leave(s0, textBuf3);
    }
    if (0x3cull == 0)
    {
        ctx->pc = 0x142518;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    call.leave(a1, 0x500000u - 0x54d0);
    bozo::div(ctx->hi, ctx->lo, skillReticleTimer4, 0x3cu);
    if (call.callGuest(8, kFormatNumber, kFormatted3, {argIn64(a2, ctx->lo), argIn64(a0, call.reg64(s0))})) return;
formatted3:
    if (call.callGuest(8, kPrintAt, kPrinted3, {argIn64(a3, call.reg64(s0)), argIn(a0, 0), argIn(a1, 0x17f), argIn(a2, 0xe)})) return;
printed3:
     goto printed;
notDisplay2:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        ticksPerSecond = 0x3c;
        if (c)
            goto printed;
    }
    {
        const uint32_t vehicle10 = call.read<uint32_t>(self + 0x5e0);
        const uint32_t textBuf4 = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
        // type: vehicle10 Vehicle
        skillReticleTimer5 = as<Vehicle>(vehicle10)->skillReticleTimer;
        call.leave(v1, vehicle10);
        call.leave(a1, 0x500000);
        call.leave(a2, skillReticleTimer5);
        call.leave(s0, textBuf4);
    }
    if (ticksPerSecond.full() == 0)
    {
        ctx->pc = 0x142568;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    call.leave(a1, 0x500000u - 0x54d0);
    bozo::div(ctx->hi, ctx->lo, skillReticleTimer5, ticksPerSecond);
    if (call.callGuest(8, kFormatNumber, kFormatted4, {argIn64(a2, ctx->lo), argIn64(a0, call.reg64(s0))})) return;
formatted4:
    if (call.callGuest(8, kPrintAt, kPrinted, {argIn64(a3, call.reg64(s0)), argIn(a0, 0), argIn(a1, 0xf0), argIn(a2, 0x3f)})) return;
printed:
    if (call.callGuest(8, kFontSetDefaultColor, kColourReset, {argIn(a0, 0)})) return;
colourReset:
    call.leave64(ra, as<HudBuildReticleStuffFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<HudBuildReticleStuffFrame>(call.sp())->savedS3);
doneNot11:
    self.setFull(as<HudBuildReticleStuffFrame>(call.sp())->savedS2);
doneNoTimer:
    call.leave64(s1, as<HudBuildReticleStuffFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HudBuildReticleStuffFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x141fc0, 0x141fe0u, 0x141ffcu, 0x142018u, 0x142058u, 0x14207cu, 0x1420a0u, 0x1420e4u, 0x142134u, 0x142144u, 0x1421dcu, 0x1421ecu, 0x142204u, 0x142214u, 0x142234u, 0x142240u, 0x142270u, 0x14227cu, 0x1422c4u, 0x1422d4u, 0x1422e0u, 0x1422f8u, 0x142300u, 0x14234cu, 0x14235cu, 0x142368u, 0x142380u, 0x142388u, 0x1423e4u, 0x1423fcu, 0x142440u, 0x142488u, 0x14249cu, 0x1424dcu, 0x1424f0u, 0x142530u, 0x142544u, 0x142580u, 0x142594u, 0x14259cu);
TMB_WAITS(0x141fc0);

// void Hud::updateCounters(void): turns the HUD's number dials (each a hierarchy whose +0x10 matrix is set by
// mathfRotMatrixRPHNoTrans(dial + 0x10, &(angle, 0, 0)), angles in steps of 1.25663706 = 2pi/5, doubles at 0x4e6d90..
// computed through the soft-float helpers litodp, dpmul, dpadd, dptofp, fptodp).
// First the player's count n (the shell's +0x18000 block: +0x2378 when its +0x235c is 4, else +0x2370[the vehicle
// (+0x5e0)'s +0x20b4]) against the last one shown (+0x9bc): going up, the target angle +0x8bc and the current +0x8c0
// both jump to (2 - n) * 1.2566 and the dial +0x87c is set; going down only the target moves; a current angle under
// the target then steps up by 0.01 and turns the dial. +0x9bc = n.
// Then the second count m: in shell modes 5, 6 and 7 the number of the +0x2360 entries of +0x2370 (or +0x2378 in
// mode 4) above 0, less 1; else the game's +0x1b3dd0. Nothing more in mode 0. m against the last one (+0x9c0) turns
// the dials by range, showing one of the three elements +0x890, +0x894, +0x898 (byte +8): 10 and up (+0x890, dial
// +0x880 fixed at -1.25664, dial +0x884 at (10 - m) * 1.2566), 8..9 (+0x898, dial +0x88c at (8 - m) * 1.2566; coming
// from 10 or more its angles start at -2.51327 and (last - m) * 1.2566 - 2.51327, and +0x880's second angle +0x8d0
// steps from -1.25664 up to +0x8cc = 0), 4..7 (+0x894, dial +0x888, (4 - m); from 8 or more from -5.02655), under 4
// (+0x890, dial +0x884, -m; from 4 or more from -5.02655). Target +0x8c4, current +0x8c8 as above (a jump going up,
// a 0.01 step a frame toward the target). +0x9c0 = m.
// s0 this, s2 m, s1 1, t0 / a2 the shell, t1 the last n; the angle passed at sp+0.
TMB_ROUTINE(0x13b880, "updateCounters__3Hud", calls, none)
{
    uint32_t livesDialTarget;
    uint32_t rotX;
    uint32_t enemiesDialTarget;
    uint32_t enemiesDialAngle;
    uint32_t enemiesTensDialAngle;
    uint32_t enemiesDialTarget2;
    uint32_t enemiesTensDialTarget;
    uint32_t enemiesDialAngle2;
    uint32_t enemiesDialTarget3;
    uint32_t enemiesDialAngle3;
    uint32_t enemiesDialTarget4;
    uint32_t shellUpper;
    uint32_t shellUpper2;
    uint32_t shellUpper3;
    uint32_t shellUpper4;
    uint32_t shellUpper5;
    uint32_t playerIndex;
    uint32_t playerIndex2;
    uint32_t playerIndex3;
    uint32_t playerIndex4;
    uint32_t shellUpper7;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t gameMode4;
    uint32_t gameMode5;
    uint32_t gameMode6;
    uint32_t gameMode8;
    uint32_t lastEnemiesLeft2;
    uint32_t lastEnemiesLeft3;
    uint32_t lastEnemiesLeft4;
    uint32_t numPlayers;
    uint32_t enemiesRose;
    uint32_t lastBelow10;
    uint32_t livesRose;
    uint32_t lastBelow8;
    uint32_t lastBelow4;
    uint32_t entriesLeft;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRotMatrixRPHNoTrans = 0x1db4c0, kDpadd = 0x217f58, kDpmul = 0x218018, kLitodp = 0x218590, kDptofp = 0x2187e8, kFptodp = 0x219b38, kNUpDouble = 0x13b91c, kNUpScaled = 0x13b92c, kNUpAngle = 0x13b934, kNDialJumped = 0x13b958, kNDownDouble = 0x13b9d0, kNDownScaled = 0x13b9e0, kNDownAngle = 0x13b9e8, kNStepDouble = 0x13ba0c, kNStepAdded = 0x13ba1c, kNStepAngle = 0x13ba24, kNDialStepped = 0x13ba44, kTensFixed = 0x13bb50, kTensUpDouble = 0x13bb80, kTensUpScaled = 0x13bb90, kTensUpAngle = 0x13bb98, kTensJumped = 0x13bbbc, kTensDownDouble = 0x13bbdc, kTensDownScaled = 0x13bbec, kTensDownAngle = 0x13bbf4, kTensStepDouble = 0x13bc18, kTensStepAdded = 0x13bc28, kTensStepAngle = 0x13bc30, kEightsFromTensDouble = 0x13bc78, kEightsFromTensScaled = 0x13bc88, kEightsFromTensAdded = 0x13bc98, kEightsFromTensAngle = 0x13bca0, kEightsUpDouble = 0x13bcc8, kEightsUpScaled = 0x13bcd8, kEightsUpAngle = 0x13bce0, kEightsJumped = 0x13bd0c, kEightsDownDouble = 0x13bd28, kEightsDownScaled = 0x13bd38, kEightsDownAngle = 0x13bd40, kEightsStepDouble = 0x13bd64, kEightsStepAdded = 0x13bd74, kEightsStepAngle = 0x13bd7c, kEightsStepped = 0x13bd9c, kEightsSecondDouble = 0x13bdbc, kEightsSecondAdded = 0x13bdcc, kEightsSecondAngle = 0x13bdd4, kFoursFromEightsDouble = 0x13be24, kFoursFromEightsScaled = 0x13be34, kFoursFromEightsAdded = 0x13be44, kFoursUpDouble = 0x13be60, kFoursUpScaled = 0x13be70, kFoursUpAngle = 0x13be78, kFoursJumped = 0x13be9c, kFoursDownDouble = 0x13beb8, kFoursDownScaled = 0x13bec8, kFoursDownAngle = 0x13bed0, kFoursStepDouble = 0x13bef4, kFoursStepAdded = 0x13bf04, kFoursStepAngle = 0x13bf0c, kDialStepped = 0x13bf2c, kOnesFromFoursDouble = 0x13bf6c, kOnesFromFoursScaled = 0x13bf7c, kOnesFromFoursAdded = 0x13bf8c, kOnesUpDouble = 0x13bfa4, kOnesUpScaled = 0x13bfb4, kOnesUpAngle = 0x13bfbc, kOnesJumped = 0x13bfe0, kOnesDownDouble = 0x13bff8, kOnesDownScaled = 0x13c008, kOnesDownAngle = 0x13c010, kOnesStepDouble = 0x13c034, kOnesStepAdded = 0x13c044, kOnesStepAngle = 0x13c04c, kOnesStepped = 0x13c06c, kCountEntries = 0x13bad8
    };
    const RegVar livesCursor{call, a0}; // a0, role 18
    const RegVar livesNow{call, v0}; // v0, role 3,7,14,19,34
    const RegVar singleDigit{call, v0}; // v0, role 37
    const RegVar ownVehicle{call, a2}; // a2, role 1
    const RegVar shellBase{call, t0}; // t0, role 1
    const RegVar onSelection{call, s1}; // s1
    const RegVar enemiesLeft{call, s2}; // s2
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &newDialAngle = f[0]; // f0, role 3,7,11,17,21,30,33,37,41,46,53,57,61,69,73,77
    uint32_t &dialAngle = f[12]; // f12
    const auto finish = [&] { call.close64(0x50, {{s2, 0x30}, {s0, 0x10}, {ra, 0x40}, {s1, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNUpDouble:
        goto nUpDouble;
    case kNUpScaled:
        goto nUpScaled;
    case kNUpAngle:
        goto nUpAngle;
    case kNDialJumped:
        goto nDialJumped;
    case kNDownDouble:
        goto nDownDouble;
    case kNDownScaled:
        goto nDownScaled;
    case kNDownAngle:
        goto nDownAngle;
    case kNStepDouble:
        goto nStepDouble;
    case kNStepAdded:
        goto nStepAdded;
    case kNStepAngle:
        goto nStepAngle;
    case kNDialStepped:
        goto nDialStepped;
    case kCountEntries:
        goto countEntries;
    case kTensFixed:
        goto tensFixed;
    case kTensUpDouble:
        goto tensUpDouble;
    case kTensUpScaled:
        goto tensUpScaled;
    case kTensUpAngle:
        goto tensUpAngle;
    case kTensJumped:
        goto tensJumped;
    case kTensDownDouble:
        goto tensDownDouble;
    case kTensDownScaled:
        goto tensDownScaled;
    case kTensDownAngle:
        goto tensDownAngle;
    case kTensStepDouble:
        goto tensStepDouble;
    case kTensStepAdded:
        goto tensStepAdded;
    case kTensStepAngle:
        goto tensStepAngle;
    case kEightsFromTensDouble:
        goto eightsFromTensDouble;
    case kEightsFromTensScaled:
        goto eightsFromTensScaled;
    case kEightsFromTensAdded:
        goto eightsFromTensAdded;
    case kEightsFromTensAngle:
        goto eightsFromTensAngle;
    case kEightsUpDouble:
        goto eightsUpDouble;
    case kEightsUpScaled:
        goto eightsUpScaled;
    case kEightsUpAngle:
        goto eightsUpAngle;
    case kEightsJumped:
        goto eightsJumped;
    case kEightsDownDouble:
        goto eightsDownDouble;
    case kEightsDownScaled:
        goto eightsDownScaled;
    case kEightsDownAngle:
        goto eightsDownAngle;
    case kEightsStepDouble:
        goto eightsStepDouble;
    case kEightsStepAdded:
        goto eightsStepAdded;
    case kEightsStepAngle:
        goto eightsStepAngle;
    case kEightsStepped:
        goto eightsStepped;
    case kEightsSecondDouble:
        goto eightsSecondDouble;
    case kEightsSecondAdded:
        goto eightsSecondAdded;
    case kEightsSecondAngle:
        goto eightsSecondAngle;
    case kFoursFromEightsDouble:
        goto foursFromEightsDouble;
    case kFoursFromEightsScaled:
        goto foursFromEightsScaled;
    case kFoursFromEightsAdded:
        goto foursFromEightsAdded;
    case kFoursUpDouble:
        goto foursUpDouble;
    case kFoursUpScaled:
        goto foursUpScaled;
    case kFoursUpAngle:
        goto foursUpAngle;
    case kFoursJumped:
        goto foursJumped;
    case kFoursDownDouble:
        goto foursDownDouble;
    case kFoursDownScaled:
        goto foursDownScaled;
    case kFoursDownAngle:
        goto foursDownAngle;
    case kFoursStepDouble:
        goto foursStepDouble;
    case kFoursStepAdded:
        goto foursStepAdded;
    case kFoursStepAngle:
        goto foursStepAngle;
    case kDialStepped:
        goto dialStepped;
    case kOnesFromFoursDouble:
        goto onesFromFoursDouble;
    case kOnesFromFoursScaled:
        goto onesFromFoursScaled;
    case kOnesFromFoursAdded:
        goto onesFromFoursAdded;
    case kOnesUpDouble:
        goto onesUpDouble;
    case kOnesUpScaled:
        goto onesUpScaled;
    case kOnesUpAngle:
        goto onesUpAngle;
    case kOnesJumped:
        goto onesJumped;
    case kOnesDownDouble:
        goto onesDownDouble;
    case kOnesDownScaled:
        goto onesDownScaled;
    case kOnesDownAngle:
        goto onesDownAngle;
    case kOnesStepDouble:
        goto onesStepDouble;
    case kOnesStepAdded:
        goto onesStepAdded;
    case kOnesStepAngle:
        goto onesStepAngle;
    case kOnesStepped:
        goto onesStepped;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x30}, {s0, 0x10}, {ra, 0x40}, {s1, 0x20}});
    {
        {
            const uint32_t shell = sdata->shell;
            const uint64_t hud = call.reg64(a0);
            shellUpper = shell + 0x18000u;
            const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
            gameMode = fieldAt<&ShellInfo::gameMode>(shellUpper + 0x235c);
            playerIndex = as<Vehicle>(vehicle)->playerIndex;
            const uint64_t hudArg = hud;
            self = static_cast<uint32_t>(hudArg);
            call.leave(v0, 4);
            call.leave(v1, gameMode);
            call.leave(a0, shellUpper);
            call.leave(a1, playerIndex);
            ownVehicle = vehicle;
            shellBase = shell;
            call.leave64(s0, hudArg);
            enemiesLeft = 0;
        }
    }
    if (wide(gameMode) == 4ull)
    {
        // type: a0 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(shellUpper + 0x2378));
    }
    else
    {
        const uint32_t playerOffset = playerIndex << 2;
        const uint32_t livesBase = shellUpper + playerOffset;
        const uint32_t playerLives = element<&ShellInfo::playerLives>(livesBase + 0x2370);
        livesNow = playerLives;
    }
    {
        const uint32_t lastLives = as<Hud>(self)->lastLives;
        livesRose = static_cast<int64_t>(wide(lastLives)) < static_cast<int64_t>(livesNow.full());
        call.leave(t1, lastLives);
    }
    {
        const bool c = wide(livesRose) == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto checkNDown;
    }
    {
        const uint64_t shellOffset = call.reg64(v0) | 0x8000ull;
        shellUpper2 = shellBase + static_cast<uint32_t>(shellOffset);
        gameMode2 = fieldAt<&ShellInfo::gameMode>(shellUpper2 + 0x235c);
        playerIndex2 = as<Vehicle>(ownVehicle)->playerIndex;
        call.leave64(v0, shellOffset);
        call.leave(v1, gameMode2);
        call.leave(a0, 4);
        call.leave(a1, shellUpper2);
        call.leave(a2, playerIndex2);
    }
    if (wide(gameMode2) == 4ull)
    {
        // type: a1 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(shellUpper2 + 0x2378));
    }
    else
    {
        const uint32_t playerOffset2 = playerIndex2 << 2;
        const uint32_t livesBase2 = shellUpper2 + playerOffset2;
        const uint32_t playerLives2 = element<&ShellInfo::playerLives>(livesBase2 + 0x2370);
        livesNow = playerLives2;
    }
    {
        const uint32_t integer7 = 2u - livesNow;
        if (call.callGuest(8, kLitodp, kNUpDouble, {argIn(a0, integer7)})) return;
    }
nUpDouble:
    {
        const uint64_t dblDialStepA = fieldAt<&GameConst::dblDialStepA>(0x4e0000u + 0x6d90);
        const uint64_t lhs22 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kNUpScaled, {argIn64(a0, lhs22), argIn64(a1, dblDialStepA)})) return;
    }
nUpScaled:
    if (call.callGuest(8, kDptofp, kNUpAngle, {argIn64(a0, call.reg64(v0))})) return;
nUpAngle:
    {
        const uint32_t livesDial = as<Hud>(self)->livesDial;
        const uint64_t angles12 = call.reg64(sp);
        as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
        as<Hud>(self)->livesDialAngle = newDialAngle;
        const uint32_t angles7 = livesDial + 0x10;
        as<Hud>(self)->livesDialTarget = newDialAngle;
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kNDialJumped, {argIn(a0, angles7), argIn64(a1, angles12)})) return;
    }
nDialJumped:
    dialAngle = as<Hud>(self)->livesDialAngle;
    goto stepN;
checkNDown:
    {
        const uint64_t shellOffset2 = call.reg64(v0) | 0x8000ull;
        shellUpper3 = call.reg(t0) + static_cast<uint32_t>(shellOffset2);
        gameMode3 = fieldAt<&ShellInfo::gameMode>(shellUpper3 + 0x235c);
        playerIndex3 = as<Vehicle>(call.reg(a2))->playerIndex;
        call.leave64(v0, shellOffset2);
        call.leave(v1, gameMode3);
        call.leave(a0, 4);
        call.leave(a1, shellUpper3);
        call.leave(a3, playerIndex3);
    }
    if (wide(gameMode3) == 4ull)
    {
        // type: a1 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(shellUpper3 + 0x2378));
    }
    else
    {
        const uint32_t playerOffset3 = playerIndex3 << 2;
        const uint32_t livesBase3 = shellUpper3 + playerOffset3;
        const uint32_t playerLives3 = element<&ShellInfo::playerLives>(livesBase3 + 0x2370);
        livesNow = playerLives3;
    }
    call.leave(v0, static_cast<int64_t>(livesNow.full()) < static_cast<int64_t>(call.reg64(t1)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto readNCurrent;
    }
    {
        const uint64_t shellOffset3 = call.reg64(v0) | 0x8000ull;
        shellUpper4 = call.reg(t0) + static_cast<uint32_t>(shellOffset3);
        gameMode4 = fieldAt<&ShellInfo::gameMode>(shellUpper4 + 0x235c);
        playerIndex4 = as<Vehicle>(call.reg(a2))->playerIndex;
        call.leave64(v0, shellOffset3);
        call.leave(v1, gameMode4);
        call.leave(a0, 4);
        call.leave(a1, shellUpper4);
        call.leave(a2, playerIndex4);
    }
    if (wide(gameMode4) == 4ull)
    {
        // type: a1 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(shellUpper4 + 0x2378));
    }
    else
    {
        const uint32_t playerOffset4 = playerIndex4 << 2;
        const uint32_t livesBase4 = shellUpper4 + playerOffset4;
        const uint32_t playerLives4 = element<&ShellInfo::playerLives>(livesBase4 + 0x2370);
        livesNow = playerLives4;
    }
    {
        const uint32_t integer8 = 2u - livesNow;
        if (call.callGuest(8, kLitodp, kNDownDouble, {argIn(a0, integer8)})) return;
    }
nDownDouble:
    {
        const uint64_t dblDialStepB = fieldAt<&GameConst::dblDialStepB>(0x4e0000u + 0x6d98);
        const uint64_t lhs = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kNDownScaled, {argIn64(a0, lhs), argIn64(a1, dblDialStepB)})) return;
    }
nDownScaled:
    if (call.callGuest(8, kDptofp, kNDownAngle, {argIn64(a0, call.reg64(v0))})) return;
nDownAngle:
    as<Hud>(self)->livesDialTarget = newDialAngle;
readNCurrent:
    dialAngle = as<Hud>(self)->livesDialAngle;
stepN:
    livesDialTarget = as<Hud>(self)->livesDialTarget;
    f[0] = livesDialTarget;
    bozo::fcompare(ctx, bozo::ps2f::lt(dialAngle, livesDialTarget));
    call.leave(a2, sdata->shell);
    if (bozo::fcond(ctx))
    {
         if (call.callGuest(8, kFptodp, kNStepDouble)) return;
    nStepDouble:
        {
            const uint64_t dblCounter001 = fieldAt<&GameConst::dblCounter001>(0x4e0000u + 0x6da0);
            const uint64_t lhs2 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpadd, kNStepAdded, {argIn64(a0, lhs2), argIn64(a1, dblCounter001)})) return;
        }
    nStepAdded:
        if (call.callGuest(8, kDptofp, kNStepAngle, {argIn64(a0, call.reg64(v0))})) return;
    nStepAngle:
        {
            const uint32_t livesDial2 = as<Hud>(self)->livesDial;
            const uint64_t angles16 = call.reg64(sp);
            as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
            as<Hud>(self)->livesDialAngle = newDialAngle;
            const uint32_t angles8 = livesDial2 + 0x10;
            as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
            as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
            if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kNDialStepped, {argIn(a0, angles8), argIn64(a1, angles16)})) return;
        }
    nDialStepped:
        call.leave(a2, sdata->shell);
    }
    {
        const uint32_t vehicle2 = as<Hud>(self)->vehicle;
        shellUpper5 = call.reg(a2) + 0x18000u;
        gameMode5 = fieldAt<&ShellInfo::gameMode>(shellUpper5 + 0x235c);
        const uint32_t playerIndex5 = as<Vehicle>(vehicle2)->playerIndex;
        call.leave(v0, gameMode5);
        call.leave(v1, playerIndex5);
        call.leave(a0, 4);
        call.leave(a1, shellUpper5);
    }
    if (wide(gameMode5) == 4ull)
    {
        // type: a1 ShellInfo 0x18000
        call.leave(v1, element<&ShellInfo::playerLives>(shellUpper5 + 0x2378));
    }
    else
    {
        const uint32_t playerOffset5 = call.reg(v1) << 2;
        const uint32_t livesBase5 = shellUpper5 + playerOffset5;
        const uint32_t playerLives5 = element<&ShellInfo::playerLives>(livesBase5 + 0x2370);
        call.leave(v1, playerLives5);
    }
    {
        as<Hud>(self)->lastLives = call.reg(v1);
        const uint32_t shellUpper6 = call.reg(a2) + 0x18000u;
        gameMode6 = fieldAt<&ShellInfo::gameMode>(shellUpper6 + 0x235c);
        call.leave(v0, 7);
        call.leave(v1, 6);
        call.leave(a0, gameMode6);
    }
    if (wide(gameMode6) != 6ull)
    {
        {
            const bool c = wide(gameMode6) == 7ull;
            call.leave(v0, 5);
            if (c)
                goto byEntries;
        }
        {
            const bool c = call.reg64(a0) != call.reg64(v0);
            call.leave(v0, sdata->game);
            if (c)
                goto fromGame;
        }
    }
byEntries:
    {
        shellUpper7 = call.reg(a2) + 0x18000u;
        numPlayers = fieldAt<&ShellInfo::numPlayers>(shellUpper7 + 0x2360);
        call.leave(v0, shellUpper7);
        call.leave(v1, numPlayers);
        call.leave(a1, shellUpper7);
    }
    if (static_cast<int64_t>(wide(numPlayers)) > 0)
    {
        {
            // type: a1 ShellInfo 0x18000
            const uint32_t gameMode7 = fieldAt<&ShellInfo::gameMode>(shellUpper7 + 0x235c);
            const uint32_t livesArray = call.reg(a2) + 0x1a370u;
            call.leave64(v0, 0x1a370ull);
            livesCursor = livesArray;
            call.leave(a3, gameMode7);
            call.leave(t0, 4);
        }
        // type: a0 ShellInfo 0x1a370
        while (true)
        {
    countEntries:
            if (call.reg64(a3) != call.reg64(t0))
            {
                call.leave(v0, element<&ShellInfo::playerLives>(livesCursor));
            }
            else
            {
                // type: a1 ShellInfo 0x18000
                livesNow = element<&ShellInfo::playerLives>(call.reg(a1) + 0x2378);
            }
            {
                const uint32_t hasLives = 0 < static_cast<int64_t>(livesNow.full());
                const uint32_t nextLivesAt = livesCursor + 4;
                entriesLeft = call.reg(v1) - 0x1;
                const uint32_t aliveCount = hasLives + enemiesLeft;
                call.leave(v0, hasLives);
                call.leave(v1, entriesLeft);
                call.leave(a0, nextLivesAt);
                enemiesLeft = aliveCount;
            }
            if (wide(entriesLeft) == 0)
                break;
            if (call.checkpoint(32, kCountEntries)) return;
        }
    }
    enemiesLeft = enemiesLeft - 0x1;
    goto byRange;
fromGame:
    {
        const uint32_t gameUpper = call.reg(v0) + 0x1b0000u;
        const uint32_t aliveAiCount = fieldAt<&TheGame::aliveAiCount>(gameUpper + 0x3dd0);
        enemiesLeft = aliveAiCount;
    }
byRange:
    {
        const uint32_t shellUpper8 = call.reg(a2) + 0x18000u;
        gameMode8 = fieldAt<&ShellInfo::gameMode>(shellUpper8 + 0x235c);
        call.leave(v0, shellUpper8);
        call.leave(v1, gameMode8);
        onSelection = 1;
    }
    if (wide(gameMode8) == 0)
        enemiesLeft.setFull(1ull);
    singleDigit = static_cast<int64_t>(enemiesLeft.full()) < 10;
    {
        const bool c = singleDigit.full() != 0;
        call.leave(v0, static_cast<int64_t>(enemiesLeft.full()) < 8);
        if (c)
            goto notTens;
    }
    {
        const uint32_t enemiesDialTens = as<Hud>(self)->enemiesDialTens;
        const uint64_t angles17 = call.reg64(sp);
        rotX = 0xbfa0d97cu; // -1.25664f
        f[0] = rotX;
        const uint32_t angles9 = enemiesDialTens + 0x10;
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotX = rotX;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kTensFixed, {argIn(a0, angles9), argIn64(a1, angles17)})) return;
    }
tensFixed:
    {
        const uint32_t hierswitch2 = as<Hud>(self)->enemiesCounterA;
        // type: hierswitch2 hierswitch
        as<hierswitch>(hierswitch2)->selected = onSelection;
        const uint32_t hierswitch3 = as<Hud>(self)->enemiesCounter4to7;
        // type: hierswitch3 hierswitch
        as<hierswitch>(hierswitch3)->selected = 0;
        const uint32_t hierswitch4 = as<Hud>(self)->enemiesCounter8to9;
        // type: hierswitch4 hierswitch
        as<hierswitch>(hierswitch4)->selected = 0;
        const uint32_t lastEnemiesLeft = as<Hud>(self)->lastEnemiesLeft;
        enemiesRose = static_cast<int64_t>(wide(lastEnemiesLeft)) < static_cast<int64_t>(enemiesLeft.full());
        call.leave(v0, enemiesRose);
        call.leave(v1, lastEnemiesLeft);
        call.leave(a0, 0xa);
    }
    if (wide(enemiesRose) != 0)
    {
        if (call.callGuest(8, kLitodp, kTensUpDouble, {argIn(a0, 0xau - enemiesLeft)})) return;
    tensUpDouble:
        {
            const uint64_t rhs18 = call.read<uint64_t>(0x4e0000u + 0x6da8);
            const uint64_t lhs3 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpmul, kTensUpScaled, {argIn64(a0, lhs3), argIn64(a1, rhs18)})) return;
        }
    tensUpScaled:
        if (call.callGuest(8, kDptofp, kTensUpAngle, {argIn64(a0, call.reg64(v0))})) return;
    tensUpAngle:
        {
            const uint32_t enemiesDialOnes = as<Hud>(self)->enemiesDialOnes;
            const uint64_t angles18 = call.reg64(sp);
            as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
            as<Hud>(self)->enemiesDialAngle = newDialAngle;
            const uint32_t angles = enemiesDialOnes + 0x10;
            as<Hud>(self)->enemiesDialTarget = newDialAngle;
            as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
            as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
            if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kTensJumped, {argIn(a0, angles), argIn64(a1, angles18)})) return;
        }
    tensJumped:
        dialAngle = as<Hud>(self)->enemiesDialAngle;
    }
    else
    {
        call.leave(v0, static_cast<int64_t>(enemiesLeft.full()) < static_cast<int64_t>(call.reg64(v1)));
        if (call.reg64(v0) == 0)
        {
            dialAngle = as<Hud>(self)->enemiesDialAngle;
            goto stepTens;
        }
        {
            const uint32_t integer = 0xau - enemiesLeft;
            if (call.callGuest(8, kLitodp, kTensDownDouble, {argIn(a0, integer)})) return;
        }
    tensDownDouble:
        {
            const uint64_t rhs = call.read<uint64_t>(0x4e0000u + 0x6db0);
            const uint64_t lhs4 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpmul, kTensDownScaled, {argIn64(a0, lhs4), argIn64(a1, rhs)})) return;
        }
    tensDownScaled:
        if (call.callGuest(8, kDptofp, kTensDownAngle, {argIn64(a0, call.reg64(v0))})) return;
    tensDownAngle:
        as<Hud>(self)->enemiesDialTarget = newDialAngle;
        dialAngle = as<Hud>(self)->enemiesDialAngle;
    }
stepTens:
    enemiesDialTarget = as<Hud>(self)->enemiesDialTarget;
    f[0] = enemiesDialTarget;
    bozo::fcompare(ctx, bozo::ps2f::lt(dialAngle, enemiesDialTarget));
    if (!bozo::fcond(ctx))
    {
        as<Hud>(self)->lastEnemiesLeft = enemiesLeft;
        goto done;
    }
     if (call.callGuest(8, kFptodp, kTensStepDouble)) return;
tensStepDouble:
    {
        const uint64_t rhs2 = call.read<uint64_t>(0x4e0000u + 0x6db8);
        const uint64_t lhs5 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpadd, kTensStepAdded, {argIn64(a0, lhs5), argIn64(a1, rhs2)})) return;
    }
tensStepAdded:
    if (call.callGuest(8, kDptofp, kTensStepAngle, {argIn64(a0, call.reg64(v0))})) return;
tensStepAngle:
    call.leave(a0, as<Hud>(self)->enemiesDialOnes);
    goto turnDial;
notTens:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(enemiesLeft.full()) < 4);
        if (c)
            goto notEights;
    }
    {
        const uint32_t hierswitch5 = as<Hud>(self)->enemiesCounterA;
        // type: hierswitch5 hierswitch
        as<hierswitch>(hierswitch5)->selected = 0;
        const uint32_t hierswitch6 = as<Hud>(self)->enemiesCounter4to7;
        // type: hierswitch6 hierswitch
        as<hierswitch>(hierswitch6)->selected = 0;
        const uint32_t hierswitch7 = as<Hud>(self)->enemiesCounter8to9;
        // type: hierswitch7 hierswitch
        as<hierswitch>(hierswitch7)->selected = onSelection;
        lastEnemiesLeft2 = as<Hud>(self)->lastEnemiesLeft;
        lastBelow10 = static_cast<int64_t>(wide(lastEnemiesLeft2)) < 10;
        call.leave(v1, hierswitch6);
        call.leave(a0, lastEnemiesLeft2);
    }
    {
        const bool c = wide(lastBelow10) != 0;
        call.leave(v0, static_cast<int64_t>(wide(lastEnemiesLeft2)) < static_cast<int64_t>(enemiesLeft.full()));
        if (c)
            goto eightsNotFromTens;
    }
    enemiesDialAngle = 0xc020d97cu; // -2.51327f
    f[0] = enemiesDialAngle;
    call.leave(a0, call.reg(a0) - enemiesLeft);
    as<Hud>(self)->enemiesDialAngle = enemiesDialAngle;
    if (call.callGuest(8, kLitodp, kEightsFromTensDouble)) return;
eightsFromTensDouble:
    {
        const uint64_t rhs3 = call.read<uint64_t>(0x4e0000u + 0x6dc0);
        const uint64_t lhs6 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kEightsFromTensScaled, {argIn64(a0, lhs6), argIn64(a1, rhs3)})) return;
    }
eightsFromTensScaled:
    {
        const uint64_t rhs4 = call.read<uint64_t>(0x4e0000u + 0x6dc8);
        const uint64_t lhs7 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpadd, kEightsFromTensAdded, {argIn64(a0, lhs7), argIn64(a1, rhs4)})) return;
    }
eightsFromTensAdded:
    if (call.callGuest(8, kDptofp, kEightsFromTensAngle, {argIn64(a0, call.reg64(v0))})) return;
eightsFromTensAngle:
    enemiesTensDialAngle = 0xbfa0d97cu; // -1.25664f
    f[1] = enemiesTensDialAngle;
    as<Hud>(self)->enemiesDialTarget = newDialAngle;
    as<Hud>(self)->enemiesTensDialAngle = enemiesTensDialAngle;
    as<Hud>(self)->enemiesTensDialTarget = 0;
    goto readEightsCurrent;
eightsNotFromTens:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(enemiesLeft.full()) < static_cast<int64_t>(call.reg64(a0)));
        if (c)
            goto checkEightsDown;
    }
    {
        const uint32_t integer2 = 8u - enemiesLeft;
        if (call.callGuest(8, kLitodp, kEightsUpDouble, {argIn(a0, integer2)})) return;
    }
eightsUpDouble:
    {
        const uint64_t rhs5 = call.read<uint64_t>(0x4e0000u + 0x6dd0);
        const uint64_t lhs8 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kEightsUpScaled, {argIn64(a0, lhs8), argIn64(a1, rhs5)})) return;
    }
eightsUpScaled:
    if (call.callGuest(8, kDptofp, kEightsUpAngle, {argIn64(a0, call.reg64(v0))})) return;
eightsUpAngle:
    {
        const uint32_t enemiesDial8to9 = as<Hud>(self)->enemiesDial8to9;
        const uint64_t angles10 = call.reg64(sp);
        as<Hud>(self)->enemiesTensDialAngle = 0;
        as<Hud>(self)->enemiesTensDialTarget = 0;
        const uint32_t angles2 = enemiesDial8to9 + 0x10;
        as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
        as<Hud>(self)->enemiesDialAngle = newDialAngle;
        as<Hud>(self)->enemiesDialTarget = newDialAngle;
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kEightsJumped, {argIn(a0, angles2), argIn64(a1, angles10)})) return;
    }
eightsJumped:
    dialAngle = as<Hud>(self)->enemiesDialAngle;
    goto stepEights;
checkEightsDown:
    if (call.reg64(v0) == 0)
    {
        dialAngle = as<Hud>(self)->enemiesDialAngle;
        goto stepEights;
    }
    {
        const uint32_t integer3 = 8u - enemiesLeft;
        if (call.callGuest(8, kLitodp, kEightsDownDouble, {argIn(a0, integer3)})) return;
    }
eightsDownDouble:
    {
        const uint64_t rhs6 = call.read<uint64_t>(0x4e0000u + 0x6dd8);
        const uint64_t lhs9 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kEightsDownScaled, {argIn64(a0, lhs9), argIn64(a1, rhs6)})) return;
    }
eightsDownScaled:
    if (call.callGuest(8, kDptofp, kEightsDownAngle, {argIn64(a0, call.reg64(v0))})) return;
eightsDownAngle:
    as<Hud>(self)->enemiesDialTarget = newDialAngle;
readEightsCurrent:
    dialAngle = as<Hud>(self)->enemiesDialAngle;
stepEights:
    enemiesDialTarget2 = as<Hud>(self)->enemiesDialTarget;
    f[0] = enemiesDialTarget2;
    bozo::fcompare(ctx, bozo::ps2f::lt(dialAngle, enemiesDialTarget2));
    if (!bozo::fcond(ctx))
    {
        dialAngle = as<Hud>(self)->enemiesTensDialAngle;
    }
    else
    {
         if (call.callGuest(8, kFptodp, kEightsStepDouble)) return;
    eightsStepDouble:
        {
            const uint64_t rhs7 = call.read<uint64_t>(0x4e0000u + 0x6de0);
            const uint64_t lhs10 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpadd, kEightsStepAdded, {argIn64(a0, lhs10), argIn64(a1, rhs7)})) return;
        }
    eightsStepAdded:
        if (call.callGuest(8, kDptofp, kEightsStepAngle, {argIn64(a0, call.reg64(v0))})) return;
    eightsStepAngle:
        {
            const uint32_t enemiesDial8to92 = as<Hud>(self)->enemiesDial8to9;
            const uint64_t angles11 = call.reg64(sp);
            as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
            as<Hud>(self)->enemiesDialAngle = newDialAngle;
            const uint32_t angles3 = enemiesDial8to92 + 0x10;
            as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
            as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
            if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kEightsStepped, {argIn(a0, angles3), argIn64(a1, angles11)})) return;
        }
    eightsStepped:
        dialAngle = as<Hud>(self)->enemiesTensDialAngle;
    }
    enemiesTensDialTarget = as<Hud>(self)->enemiesTensDialTarget;
    f[0] = enemiesTensDialTarget;
    bozo::fcompare(ctx, bozo::ps2f::lt(dialAngle, enemiesTensDialTarget));
    if (!bozo::fcond(ctx))
    {
        as<Hud>(self)->lastEnemiesLeft = enemiesLeft;
        goto done;
    }
     if (call.callGuest(8, kFptodp, kEightsSecondDouble)) return;
eightsSecondDouble:
    {
        const uint64_t rhs8 = call.read<uint64_t>(0x4e0000u + 0x6de8);
        const uint64_t lhs11 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpadd, kEightsSecondAdded, {argIn64(a0, lhs11), argIn64(a1, rhs8)})) return;
    }
eightsSecondAdded:
    if (call.callGuest(8, kDptofp, kEightsSecondAngle, {argIn64(a0, call.reg64(v0))})) return;
eightsSecondAngle:
    call.leave(a0, as<Hud>(self)->enemiesDialTens);
    call.move(a1, sp);
    as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
    as<Hud>(self)->enemiesTensDialAngle = newDialAngle;
    goto turnDialAt;
notEights:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, as<Hud>(self)->enemiesCounterA);
        if (c)
            goto ones;
    }
    {
        as<hierswitch>(call.reg(v0))->selected = 0;
        const uint32_t enemiesCounter4to7 = as<Hud>(self)->enemiesCounter4to7;
        as<hierswitch>(enemiesCounter4to7)->selected = onSelection;
        const uint32_t enemiesCounter8to9 = as<Hud>(self)->enemiesCounter8to9;
        as<hierswitch>(enemiesCounter8to9)->selected = 0;
        lastEnemiesLeft3 = as<Hud>(self)->lastEnemiesLeft;
        lastBelow8 = static_cast<int64_t>(wide(lastEnemiesLeft3)) < 8;
        call.leave(v1, enemiesCounter4to7);
        call.leave(a0, lastEnemiesLeft3);
    }
    {
        const bool c = wide(lastBelow8) != 0;
        call.leave(v0, static_cast<int64_t>(wide(lastEnemiesLeft3)) < static_cast<int64_t>(enemiesLeft.full()));
        if (c)
            goto foursNotFromEights;
    }
    enemiesDialAngle2 = 0xc0a0d97cu; // -5.02655f
    f[0] = enemiesDialAngle2;
    call.leave(a0, call.reg(a0) - enemiesLeft);
    as<Hud>(self)->enemiesDialAngle = enemiesDialAngle2;
    if (call.callGuest(8, kLitodp, kFoursFromEightsDouble)) return;
foursFromEightsDouble:
    {
        const uint64_t rhs9 = call.read<uint64_t>(0x4e0000u + 0x6df0);
        const uint64_t lhs12 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kFoursFromEightsScaled, {argIn64(a0, lhs12), argIn64(a1, rhs9)})) return;
    }
foursFromEightsScaled:
    {
        const uint64_t rhs10 = call.read<uint64_t>(0x4e0000u + 0x6df8);
        const uint64_t lhs13 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpadd, kFoursFromEightsAdded, {argIn64(a0, lhs13), argIn64(a1, rhs10)})) return;
    }
foursFromEightsAdded:
     goto foursDownScaled;
foursNotFromEights:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(enemiesLeft.full()) < static_cast<int64_t>(call.reg64(a0)));
        if (c)
            goto checkFoursDown;
    }
    {
        const uint32_t integer4 = 4u - enemiesLeft;
        if (call.callGuest(8, kLitodp, kFoursUpDouble, {argIn(a0, integer4)})) return;
    }
foursUpDouble:
    {
        const uint64_t dblDialStepC = fieldAt<&GameConst::dblDialStepC>(0x4e0000u + 0x6e00);
        const uint64_t lhs14 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kFoursUpScaled, {argIn64(a0, lhs14), argIn64(a1, dblDialStepC)})) return;
    }
foursUpScaled:
    if (call.callGuest(8, kDptofp, kFoursUpAngle, {argIn64(a0, call.reg64(v0))})) return;
foursUpAngle:
    {
        const uint32_t enemiesDial4to7 = as<Hud>(self)->enemiesDial4to7;
        const uint64_t angles13 = call.reg64(sp);
        as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
        as<Hud>(self)->enemiesDialAngle = newDialAngle;
        const uint32_t angles4 = enemiesDial4to7 + 0x10;
        as<Hud>(self)->enemiesDialTarget = newDialAngle;
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kFoursJumped, {argIn(a0, angles4), argIn64(a1, angles13)})) return;
    }
foursJumped:
    dialAngle = as<Hud>(self)->enemiesDialAngle;
    goto stepFours;
checkFoursDown:
    if (call.reg64(v0) == 0)
    {
        dialAngle = as<Hud>(self)->enemiesDialAngle;
        goto stepFours;
    }
    {
        const uint32_t integer5 = 4u - enemiesLeft;
        if (call.callGuest(8, kLitodp, kFoursDownDouble, {argIn(a0, integer5)})) return;
    }
foursDownDouble:
    {
        const uint64_t rhs11 = call.read<uint64_t>(0x4e0000u + 0x6e08);
        const uint64_t lhs15 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kFoursDownScaled, {argIn64(a0, lhs15), argIn64(a1, rhs11)})) return;
    }
foursDownScaled:
    if (call.callGuest(8, kDptofp, kFoursDownAngle, {argIn64(a0, call.reg64(v0))})) return;
foursDownAngle:
    as<Hud>(self)->enemiesDialTarget = newDialAngle;
    dialAngle = as<Hud>(self)->enemiesDialAngle;
stepFours:
    enemiesDialTarget3 = as<Hud>(self)->enemiesDialTarget;
    f[0] = enemiesDialTarget3;
    bozo::fcompare(ctx, bozo::ps2f::lt(dialAngle, enemiesDialTarget3));
    if (!bozo::fcond(ctx))
    {
        as<Hud>(self)->lastEnemiesLeft = enemiesLeft;
        goto done;
    }
     if (call.callGuest(8, kFptodp, kFoursStepDouble)) return;
foursStepDouble:
    {
        const uint64_t rhs12 = call.read<uint64_t>(0x4e0000u + 0x6e10);
        const uint64_t lhs16 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpadd, kFoursStepAdded, {argIn64(a0, lhs16), argIn64(a1, rhs12)})) return;
    }
foursStepAdded:
    if (call.callGuest(8, kDptofp, kFoursStepAngle, {argIn64(a0, call.reg64(v0))})) return;
foursStepAngle:
    call.leave(a0, as<Hud>(self)->enemiesDial4to7);
turnDial:
    call.move(a1, sp);
    as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
    as<Hud>(self)->enemiesDialAngle = newDialAngle;
turnDialAt:
    call.leave(a0, call.reg(a0) + 0x10);
    as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
    as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kDialStepped)) return;
dialStepped:
    as<Hud>(self)->lastEnemiesLeft = enemiesLeft;
    goto done;
ones:
    // type: v0 hierswitch
    {
        as<hierswitch>(call.reg(v0))->selected = onSelection;
        const uint32_t hierswitch8 = as<Hud>(self)->enemiesCounter4to7;
        // type: hierswitch8 hierswitch
        as<hierswitch>(hierswitch8)->selected = 0;
        const uint32_t hierswitch9 = as<Hud>(self)->enemiesCounter8to9;
        // type: hierswitch9 hierswitch
        as<hierswitch>(hierswitch9)->selected = 0;
        lastEnemiesLeft4 = as<Hud>(self)->lastEnemiesLeft;
        lastBelow4 = static_cast<int64_t>(wide(lastEnemiesLeft4)) < 4;
        call.leave(v1, lastEnemiesLeft4);
    }
    {
        const bool c = wide(lastBelow4) != 0;
        call.leave(v0, static_cast<int64_t>(wide(lastEnemiesLeft4)) < static_cast<int64_t>(enemiesLeft.full()));
        if (c)
            goto onesNotFromFours;
    }
    {
        enemiesDialAngle3 = 0xc0a0d97cu; // -5.02655f
        f[0] = enemiesDialAngle3;
        const uint32_t integer6 = 4u - enemiesLeft;
        as<Hud>(self)->enemiesDialAngle = enemiesDialAngle3;
        if (call.callGuest(8, kLitodp, kOnesFromFoursDouble, {argIn(a0, integer6)})) return;
    }
onesFromFoursDouble:
    {
        const uint64_t rhs13 = call.read<uint64_t>(0x4e0000u + 0x6e18);
        const uint64_t lhs17 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kOnesFromFoursScaled, {argIn64(a0, lhs17), argIn64(a1, rhs13)})) return;
    }
onesFromFoursScaled:
    {
        const uint64_t rhs14 = call.read<uint64_t>(0x4e0000u + 0x6e20);
        const uint64_t lhs18 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpadd, kOnesFromFoursAdded, {argIn64(a0, lhs18), argIn64(a1, rhs14)})) return;
    }
onesFromFoursAdded:
     goto onesDownScaled;
onesNotFromFours:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(enemiesLeft.full()) < static_cast<int64_t>(call.reg64(v1)));
        if (c)
            goto checkOnesDown;
    }
    if (call.callGuest(8, kLitodp, kOnesUpDouble, {argIn(a0, 0 - enemiesLeft)})) return;
onesUpDouble:
    {
        const uint64_t rhs15 = call.read<uint64_t>(0x4e0000u + 0x6e28);
        const uint64_t lhs19 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kOnesUpScaled, {argIn64(a0, lhs19), argIn64(a1, rhs15)})) return;
    }
onesUpScaled:
    if (call.callGuest(8, kDptofp, kOnesUpAngle, {argIn64(a0, call.reg64(v0))})) return;
onesUpAngle:
    {
        const uint32_t enemiesDialOnes2 = as<Hud>(self)->enemiesDialOnes;
        const uint64_t angles14 = call.reg64(sp);
        as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
        as<Hud>(self)->enemiesDialAngle = newDialAngle;
        const uint32_t angles5 = enemiesDialOnes2 + 0x10;
        as<Hud>(self)->enemiesDialTarget = newDialAngle;
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kOnesJumped, {argIn(a0, angles5), argIn64(a1, angles14)})) return;
    }
onesJumped:
    dialAngle = as<Hud>(self)->enemiesDialAngle;
    goto stepOnes;
checkOnesDown:
    if (call.reg64(v0) == 0)
    {
        dialAngle = as<Hud>(self)->enemiesDialAngle;
        goto stepOnes;
    }
    if (call.callGuest(8, kLitodp, kOnesDownDouble, {argIn(a0, 0 - enemiesLeft)})) return;
onesDownDouble:
    {
        const uint64_t rhs16 = call.read<uint64_t>(0x4e0000u + 0x6e30);
        const uint64_t lhs20 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kOnesDownScaled, {argIn64(a0, lhs20), argIn64(a1, rhs16)})) return;
    }
onesDownScaled:
    if (call.callGuest(8, kDptofp, kOnesDownAngle, {argIn64(a0, call.reg64(v0))})) return;
onesDownAngle:
    as<Hud>(self)->enemiesDialTarget = newDialAngle;
    dialAngle = as<Hud>(self)->enemiesDialAngle;
stepOnes:
    enemiesDialTarget4 = as<Hud>(self)->enemiesDialTarget;
    f[0] = enemiesDialTarget4;
    bozo::fcompare(ctx, bozo::ps2f::lt(dialAngle, enemiesDialTarget4));
    if (!bozo::fcond(ctx))
    {
        as<Hud>(self)->lastEnemiesLeft = enemiesLeft;
    }
    else
    {
         if (call.callGuest(8, kFptodp, kOnesStepDouble)) return;
    onesStepDouble:
        {
            const uint64_t rhs17 = call.read<uint64_t>(0x4e0000u + 0x6e38);
            const uint64_t lhs21 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpadd, kOnesStepAdded, {argIn64(a0, lhs21), argIn64(a1, rhs17)})) return;
        }
    onesStepAdded:
        if (call.callGuest(8, kDptofp, kOnesStepAngle, {argIn64(a0, call.reg64(v0))})) return;
    onesStepAngle:
        {
            const uint32_t enemiesDialOnes3 = as<Hud>(self)->enemiesDialOnes;
            const uint64_t angles15 = call.reg64(sp);
            as<HudUpdateCountersFrame>(call.sp())->rotX = newDialAngle;
            as<Hud>(self)->enemiesDialAngle = newDialAngle;
            const uint32_t angles6 = enemiesDialOnes3 + 0x10;
            as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
            as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
            if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kOnesStepped, {argIn(a0, angles6), argIn64(a1, angles15)})) return;
        }
    onesStepped:
        as<Hud>(self)->lastEnemiesLeft = enemiesLeft;
    }
done:
    return finish();
}
TMB_RESUMES(0x13b880, 0x13b91cu, 0x13b92cu, 0x13b934u, 0x13b958u, 0x13b9d0u, 0x13b9e0u, 0x13b9e8u, 0x13ba0cu, 0x13ba1cu, 0x13ba24u, 0x13ba44u, 0x13bad8u, 0x13bb50u, 0x13bb80u, 0x13bb90u, 0x13bb98u, 0x13bbbcu, 0x13bbdcu, 0x13bbecu, 0x13bbf4u, 0x13bc18u, 0x13bc28u, 0x13bc30u, 0x13bc78u, 0x13bc88u, 0x13bc98u, 0x13bca0u, 0x13bcc8u, 0x13bcd8u, 0x13bce0u, 0x13bd0cu, 0x13bd28u, 0x13bd38u, 0x13bd40u, 0x13bd64u, 0x13bd74u, 0x13bd7cu, 0x13bd9cu, 0x13bdbcu, 0x13bdccu, 0x13bdd4u, 0x13be24u, 0x13be34u, 0x13be44u, 0x13be60u, 0x13be70u, 0x13be78u, 0x13be9cu, 0x13beb8u, 0x13bec8u, 0x13bed0u, 0x13bef4u, 0x13bf04u, 0x13bf0cu, 0x13bf2cu, 0x13bf6cu, 0x13bf7cu, 0x13bf8cu, 0x13bfa4u, 0x13bfb4u, 0x13bfbcu, 0x13bfe0u, 0x13bff8u, 0x13c008u, 0x13c010u, 0x13c034u, 0x13c044u, 0x13c04cu, 0x13c06cu);

// void ParseHudElements(int id, int player, _hierhead *hier): files a HUD hierarchy by its id (0x1f41..0x2018; the
// jump table at 0x4e6a30 as the lifted code resolved it, other ids do nothing). The player index is player, or
// player - 2 with 3 or more players (the shell's +0x18000 block, +0x2360). 0x1f41 (radar) and 0x1f42 (weapon), for a
// player below the count, or player 0 when the shell's +0x235c is 0, and 0x1f43 (weapon, 3 or more players only)
// get a cs: csCreate(), kept in hudRadarCS[player] / hudWeaponCS[player], its byte +0xc = 1,
// hierSetCsEpNode(cs, hier), then the tail jump hierCsAddToCsList(cs). The other ids store hier in the player's HUD
// record (the game + player * 0xa00 + 0x1a8000) at the offset below (id:offset, hexadecimal):
// 1f4a:46a0, 1f4b:46a4, 1f51:472c, 1f52:4728, 1f53:46cc, 1f56:46d0, 1f57:46d4, 1f58:46d8, 1f59:46e0, 1f5a:46e4,
// 1f5b:46e8, 1f5c:46dc, 1fa4:4730, 1fa5:4734, 1fa6:4738, 1fa7:473c, 1fa8:4740, 1fa9:4744, 1faa:4748, 1fab:474c,
// 1fac:4750, 1fad:4754, 1fae:4770, 1faf:4768, 1fb0:476c, 1fb1:4758, 1fb2:475c, 1fb3:4760, 1fb4:477c, 1fb5:4780,
// 1fb6:4784, 1fb7:4788, 1fb8:478c, 1fb9:4790, 1fba:4764, 1fbb:4794, 1fbc:47a0, 1fbd:4774, 1fbe:4778, 1fbf:47ac,
// 1fc0:47b0, 1fc1:47b4, 1fc2:47c0, 1fc3:47b8, 1fc4:47c4, 1fc5:47c8, 1fc6:47bc, 1fc7:47cc, 1fc8:47d0, 1fc9:47d8,
// 1fca:47d4, 1fcb:47ec, 1fcc:47f0, 1fcd:47f8, 1fce:47f4, 2018:46c8
// The four bars 0x1fd6 (health), 0x1ff6 (turbo), 0x1fe6 (energy), 0x1fd7 (enemy health) check the hierarchy's kind
// (+0 & 0x3f): 6 stores it at +0x46b8 / +0x46bc / +0x46c0 / +0x46c4; 0 at +0x46a8 / +0x46ac / +0x46b0 / +0x46b4 with
// two floats from its node (hier +4, + 0x20): for health +8 and +8 - +0x14 (+0x46ec, +0x46f0), for the others +0 and
// +0 - +0xc (+0x46f4.., +0x46fc.., +0x4704..); any other kind ends in the tail jump to the print routine 0x21d1c8
// with "HUD HEALTH BAR WRONG !!!!!! " (0x4e69a0; TURBO 0x4e69c0, ENERGY 0x4e69e0, ENEMY HEALTH 0x4e6a00).
// s0 the player, s1 hier, t0 the shell, a3 the player count, a2 count < 3.
TMB_ROUTINE(0x13acb0, "ParseHudElements__FiiP9_hierhead", calls, none)
{
    uint32_t game;
    uint32_t game2;
    uint32_t game3;
    uint32_t game4;
    uint32_t game5;
    uint32_t game6;
    uint32_t game7;
    uint32_t game8;
    uint32_t game9;
    uint32_t game10;
    uint32_t game11;
    uint32_t game12;
    uint32_t game13;
    uint32_t game14;
    uint32_t game15;
    uint32_t game16;
    uint32_t game17;
    uint32_t game18;
    uint32_t game19;
    uint32_t game20;
    uint32_t game21;
    uint32_t game22;
    uint32_t game23;
    uint32_t game24;
    uint32_t game25;
    uint32_t game26;
    uint32_t game27;
    uint32_t game28;
    uint32_t game29;
    uint32_t game30;
    uint32_t game31;
    uint32_t game32;
    uint32_t game33;
    uint32_t game34;
    uint32_t game35;
    uint32_t game36;
    uint32_t game37;
    uint32_t game38;
    uint32_t game39;
    uint32_t game40;
    uint32_t game41;
    uint32_t game42;
    uint32_t game43;
    uint32_t game44;
    uint32_t game45;
    uint32_t game46;
    uint32_t game47;
    uint32_t game48;
    uint32_t game49;
    uint32_t game50;
    uint32_t game51;
    uint32_t game52;
    uint32_t game53;
    uint32_t game54;
    uint32_t game55;
    uint32_t game56;
    uint32_t game57;
    uint32_t game58;
    uint32_t game59;
    uint32_t game60;
    uint32_t game61;
    uint32_t game62;
    uint32_t game63;
    uint32_t game64;
    uint32_t fewerThan3;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t parseHudElementsJumps;
    uint32_t idInTable;
    uint64_t hierKind;
    uint64_t hierKind2;
    uint64_t hierKind3;
    uint64_t hierKind4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kHierSetCsEpNode = 0x1d4ed8, kRadarCsMade = 0x13ad3c, kRadarCsSet = 0x13ad60, kWeaponCsMade = 0x13ada8, kWeaponCsSet = 0x13adcc, kWeaponFourPlayerCsMade = 0x13ae00, kWeaponFourPlayerCsSet = 0x13ae24
    };
    const RegVar playerInRange{call, v0}; // v0, role 4,10,16
    const RegVar radarCs{call, v0}; // v0, role 7
    const RegVar weaponCs{call, v0}; // v0, role 13
    const RegVar weaponCs4p{call, v0}; // v0, role 17
    const RegVar elementId{call, a0}; // a0, role 0
    const RegVar playerNumber{call, a1}; // a1, role 0
    const RegVar barPlayerOffset{call, a1}; // a1, role 15,17,19,21
    const RegVar hierHead{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &barLength = f[0]; // f0
    uint32_t &barLeftEdge = f[1]; // f1
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kRadarCsMade:
        goto radarCsMade;
    case kRadarCsSet:
        goto radarCsSet;
    case kWeaponCsMade:
        goto weaponCsMade;
    case kWeaponCsSet:
        goto weaponCsSet;
    case kWeaponFourPlayerCsMade:
        goto weaponFourPlayerCsMade;
    case kWeaponFourPlayerCsSet:
        goto weaponFourPlayerCsSet;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint32_t shell = sdata->shell;
        const uint32_t shellUpper = shell + 0x18000u;
        const uint64_t hier = call.reg64(a2);
        const uint32_t idIndex = elementId - 0x1f41;
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(shellUpper + 0x2360);
        const uint32_t playerLess2 = playerNumber - 0x2;
        idInTable = wide(idIndex) < 0xd8ull;
        fewerThan3 = static_cast<int64_t>(wide(numPlayers)) < 3;
        call.leave(v0, idInTable);
        call.leave(v1, idIndex);
        call.leave(a2, fewerThan3);
        call.leave(a3, numPlayers);
        call.leave(t0, shell);
        call.leave(s0, playerLess2);
        hierHead.setFull(hier);
    }
    if (wide(fewerThan3) != 0)
        call.leave64(s0, playerNumber.full());
    if (wide(idInTable) == 0)
        goto done;
    {
        const uint32_t jumpOffset = call.reg(v1) << 2;
        const uint32_t jumpAt = jumpOffset + 0x4e6a30u;
        parseHudElementsJumps = element<&GameConst::parseHudElementsJumps>(jumpAt);
        call.leave(v0, 0x4e6a30u);
        call.leave(v1, jumpAt);
        call.leave(a0, parseHudElementsJumps);
    }
    {
        const uint32_t target = parseHudElementsJumps;
        switch (target) { case 0x13ad0c: goto radar; case 0x13ad78: goto weapon; case 0x13ade4: goto weaponFourPlayer; case 0x13b86c: goto done; case 0x13ae3c: goto element1f4a; case 0x13ae84: goto element1f4b; case 0x13aea8: goto element1f51; case 0x13ae60: goto element1f52; case 0x13aecc: goto element1f53; case 0x13aef0: goto element1f56; case 0x13af14: goto element1f57; case 0x13af5c: goto element1f58; case 0x13af38: goto element1f59; case 0x13af80: goto element1f5a; case 0x13afc8: goto element1f5b; case 0x13afa4: goto element1f5c; case 0x13afec: goto element1fa4; case 0x13b010: goto element1fa5; case 0x13b034: goto element1fa6; case 0x13b058: goto element1fa7; case 0x13b07c: goto element1fa8; case 0x13b0a0: goto element1fa9; case 0x13b0c4: goto element1faa; case 0x13b0e8: goto element1fab; case 0x13b10c: goto element1fac; case 0x13b130: goto element1fad; case 0x13b22c: goto element1fae; case 0x13b1e4: goto element1faf; case 0x13b208: goto element1fb0; case 0x13b154: goto element1fb1; case 0x13b178: goto element1fb2; case 0x13b19c: goto element1fb3; case 0x13b298: goto element1fb4; case 0x13b2bc: goto element1fb5; case 0x13b2e0: goto element1fb6; case 0x13b304: goto element1fb7; case 0x13b328: goto element1fb8; case 0x13b34c: goto element1fb9; case 0x13b1c0: goto element1fba; case 0x13b370: goto element1fbb; case 0x13b394: goto element1fbc; case 0x13b250: goto element1fbd; case 0x13b274: goto element1fbe; case 0x13b490: goto element1fbf; case 0x13b4b4: goto element1fc0; case 0x13b4d8: goto element1fc1; case 0x13b544: goto element1fc2; case 0x13b4fc: goto element1fc3; case 0x13b568: goto element1fc4; case 0x13b58c: goto element1fc5; case 0x13b520: goto element1fc6; case 0x13b5b0: goto element1fc7; case 0x13b5d4: goto element1fc8; case 0x13b3b8: goto element1fc9; case 0x13b3dc: goto element1fca; case 0x13b400: goto element1fcb; case 0x13b424: goto element1fcc; case 0x13b46c: goto element1fcd; case 0x13b448: goto element1fce; case 0x13b61c: goto healthBar; case 0x13b7d8: goto enemyHealthBar; case 0x13b744: goto energyBar; case 0x13b6b0: goto turboBar; case 0x13b5f8: goto element2018; default: break; }
        call.jumpGuest(target);
        return;
    }
radar:
    playerInRange = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3));
    {
        const bool c = playerInRange.full() != 0;
        call.leave(v0, 0x10000);
        if (!c)
        {
            {
                const uint32_t shellUpper2 = call.reg(t0) + 0x18000u;
                gameMode = fieldAt<&ShellInfo::gameMode>(shellUpper2 + 0x235c);
                const uint64_t savedRa = as<ParseHudElementsFrame>(call.sp())->savedRa;
                call.leave(v0, shellUpper2);
                call.leave(v1, gameMode);
                call.leave64(ra, savedRa);
            }
            if (wide(gameMode) != 0)
                goto doneKeepRa;
            if (call.reg64(s0) != 0)
            {
                hierHead.setFull(as<ParseHudElementsFrame>(call.sp())->savedS1);
                call.leave64(s0, as<ParseHudElementsFrame>(call.sp())->savedS0);
                call.leave(sp, call.sp() + 0x30);
                return;
            }
        }
    }
    call.leave(s0, call.reg(s0) << 2);
    if (call.callGuest(8, kCsCreate, kRadarCsMade)) return;
radarCsMade:
    {
        // hudRadarCS;
        const uint32_t radarCsAt = call.reg(s0) + sym::hudRadarCS.address;
        const uint64_t node = hierHead.full();
        element<&GameData::hudRadarCS>(radarCsAt) = radarCs;
        // type: v0 HierCsPool
        as<HierCsPool>(radarCs)->drawMe = 1u;
        const uint32_t hudRadarCS2 = element<&GameData::hudRadarCS>(radarCsAt);
        call.leave(v1, sym::hudRadarCS.address);
        call.leave(a0, hudRadarCS2);
        call.leave64(a1, node);
        call.leave(s0, radarCsAt);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kRadarCsSet)) return;
radarCsSet:
    call.leave(a0, element<&GameData::hudRadarCS>(call.reg(s0)));
    finish();
    call.jumpGuest(kHierCsAddToCsList);
    return;
weapon:
    playerInRange = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3));
    {
        const bool c = playerInRange.full() != 0;
        call.leave(v0, 0x10000);
        if (!c)
        {
            {
                const uint32_t shellUpper3 = call.reg(t0) + 0x18000u;
                gameMode2 = fieldAt<&ShellInfo::gameMode>(shellUpper3 + 0x235c);
                const uint64_t savedRa2 = as<ParseHudElementsFrame>(call.sp())->savedRa;
                call.leave(v0, shellUpper3);
                call.leave(v1, gameMode2);
                call.leave64(ra, savedRa2);
            }
            if (wide(gameMode2) != 0)
                goto doneKeepRa;
            if (call.reg64(s0) != 0)
            {
                hierHead.setFull(as<ParseHudElementsFrame>(call.sp())->savedS1);
                call.leave64(s0, as<ParseHudElementsFrame>(call.sp())->savedS0);
                call.leave(sp, call.sp() + 0x30);
                return;
            }
        }
    }
    call.leave(s0, call.reg(s0) << 2);
    if (call.callGuest(8, kCsCreate, kWeaponCsMade)) return;
weaponCsMade:
    {
        // hudWeaponCS;
        const uint32_t weaponCsAt = call.reg(s0) + sym::hudWeaponCS.address;
        const uint64_t node2 = hierHead.full();
        element<&GameData::hudWeaponCS>(weaponCsAt) = weaponCs;
        // type: v0 HierCsPool
        as<HierCsPool>(weaponCs)->drawMe = 1u;
        const uint32_t hudWeaponCS2 = element<&GameData::hudWeaponCS>(weaponCsAt);
        call.leave(v1, sym::hudWeaponCS.address);
        call.leave(a0, hudWeaponCS2);
        call.leave64(a1, node2);
        call.leave(s0, weaponCsAt);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kWeaponCsSet)) return;
weaponCsSet:
    call.leave(a0, element<&GameData::hudWeaponCS>(call.reg(s0)));
    finish();
    call.jumpGuest(kHierCsAddToCsList);
    return;
weaponFourPlayer:
    playerInRange = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3));
    call.leave64(ra, as<ParseHudElementsFrame>(call.sp())->savedRa);
    if (playerInRange.full() == 0)
        goto doneKeepRa;
    if (call.reg64(a2) != 0)
    {
        hierHead.setFull(as<ParseHudElementsFrame>(call.sp())->savedS1);
        call.leave64(s0, as<ParseHudElementsFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    call.leave(s0, call.reg(s0) << 2);
    if (call.callGuest(8, kCsCreate, kWeaponFourPlayerCsMade)) return;
weaponFourPlayerCsMade:
    {
        // hudWeaponCS;
        const uint32_t weaponCsAt2 = call.reg(s0) + sym::hudWeaponCS.address;
        const uint64_t node3 = hierHead.full();
        element<&GameData::hudWeaponCS>(weaponCsAt2) = weaponCs4p;
        // type: v0 HierCsPool
        as<HierCsPool>(weaponCs4p)->drawMe = 1u;
        const uint32_t hudWeaponCS3 = element<&GameData::hudWeaponCS>(weaponCsAt2);
        call.leave(v1, sym::hudWeaponCS.address);
        call.leave(a0, hudWeaponCS3);
        call.leave64(a1, node3);
        call.leave(s0, weaponCsAt2);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kWeaponFourPlayerCsSet)) return;
weaponFourPlayerCsSet:
    call.leave(a0, element<&GameData::hudWeaponCS>(call.reg(s0)));
    finish();
    call.jumpGuest(kHierCsAddToCsList);
    return;
element1f4a:
    call.leave(a0, 0xa00);
    game = sdata->game;
    call.leave(v1, game);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase = game + call.reg(a0);
        const uint32_t hud37 = playerHudBase + 0x1a8000u;
        // type: hud37 Hud -0x3e50
        as<Hud>(hud37 + 0x3e50)->element1f4a = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud37);
    }
    goto done;
element1f52:
    call.leave(a0, 0xa00);
    game2 = sdata->game;
    call.leave(v1, game2);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase2 = game2 + call.reg(a0);
        const uint32_t hud48 = playerHudBase2 + 0x1a8000u;
        as<Hud>(hud48 + 0x3e50)->overheatElement = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud48);
    }
    goto done;
element1f4b:
    call.leave(a0, 0xa00);
    game3 = sdata->game;
    call.leave(v1, game3);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase3 = game3 + call.reg(a0);
        const uint32_t hud59 = playerHudBase3 + 0x1a8000u;
        // type: hud59 Hud -0x3e50
        as<Hud>(hud59 + 0x3e50)->element1f4b = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud59);
    }
    goto done;
element1f51:
    call.leave(a0, 0xa00);
    game4 = sdata->game;
    call.leave(v1, game4);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase4 = game4 + call.reg(a0);
        const uint32_t hud10 = playerHudBase4 + 0x1a8000u;
        as<Hud>(hud10 + 0x3e50)->element1f51 = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud10);
    }
    goto done;
element1f53:
    call.leave(a0, 0xa00);
    game5 = sdata->game;
    call.leave(v1, game5);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase5 = game5 + call.reg(a0);
        const uint32_t hud18 = playerHudBase5 + 0x1a8000u;
        as<Hud>(hud18 + 0x3e50)->livesDial = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud18);
    }
    goto done;
element1f56:
    call.leave(a0, 0xa00);
    game6 = sdata->game;
    call.leave(v1, game6);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase6 = game6 + call.reg(a0);
        const uint32_t hud19 = playerHudBase6 + 0x1a8000u;
        as<Hud>(hud19 + 0x3e50)->enemiesDialTens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud19);
    }
    goto done;
element1f57:
    call.leave(a0, 0xa00);
    game7 = sdata->game;
    call.leave(v1, game7);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase7 = game7 + call.reg(a0);
        const uint32_t hud20 = playerHudBase7 + 0x1a8000u;
        as<Hud>(hud20 + 0x3e50)->enemiesDialOnes = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud20);
    }
    goto done;
element1f59:
    call.leave(a0, 0xa00);
    game8 = sdata->game;
    call.leave(v1, game8);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase8 = game8 + call.reg(a0);
        const uint32_t hud21 = playerHudBase8 + 0x1a8000u;
        as<Hud>(hud21 + 0x3e50)->enemiesCounterA = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud21);
    }
    goto done;
element1f58:
    call.leave(a0, 0xa00);
    game9 = sdata->game;
    call.leave(v1, game9);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase9 = game9 + call.reg(a0);
        const uint32_t hud22 = playerHudBase9 + 0x1a8000u;
        as<Hud>(hud22 + 0x3e50)->enemiesDial4to7 = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud22);
    }
    goto done;
element1f5a:
    call.leave(a0, 0xa00);
    game10 = sdata->game;
    call.leave(v1, game10);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase10 = game10 + call.reg(a0);
        const uint32_t hud23 = playerHudBase10 + 0x1a8000u;
        as<Hud>(hud23 + 0x3e50)->enemiesCounter4to7 = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud23);
    }
    goto done;
element1f5c:
    call.leave(a0, 0xa00);
    game11 = sdata->game;
    call.leave(v1, game11);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase11 = game11 + call.reg(a0);
        const uint32_t hud24 = playerHudBase11 + 0x1a8000u;
        as<Hud>(hud24 + 0x3e50)->enemiesDial8to9 = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud24);
    }
    goto done;
element1f5b:
    call.leave(a0, 0xa00);
    game12 = sdata->game;
    call.leave(v1, game12);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase12 = game12 + call.reg(a0);
        const uint32_t hud25 = playerHudBase12 + 0x1a8000u;
        as<Hud>(hud25 + 0x3e50)->enemiesCounter8to9 = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud25);
    }
    goto done;
element1fa4:
    call.leave(a0, 0xa00);
    game13 = sdata->game;
    call.leave(v1, game13);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase13 = game13 + call.reg(a0);
        const uint32_t hud26 = playerHudBase13 + 0x1a8000u;
        as<Hud>(hud26 + 0x3e50)->weaponDisplay = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud26);
    }
    goto done;
element1fa5:
    call.leave(a0, 0xa00);
    game14 = sdata->game;
    call.leave(v1, game14);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase14 = game14 + call.reg(a0);
        const uint32_t hud27 = playerHudBase14 + 0x1a8000u;
        as<Hud>(hud27 + 0x3e50)->weaponRows[0].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud27);
    }
    goto done;
element1fa6:
    call.leave(a0, 0xa00);
    game15 = sdata->game;
    call.leave(v1, game15);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase15 = game15 + call.reg(a0);
        const uint32_t hud28 = playerHudBase15 + 0x1a8000u;
        as<Hud>(hud28 + 0x3e50)->weaponRows[0].ones = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud28);
    }
    goto done;
element1fa7:
    call.leave(a0, 0xa00);
    game16 = sdata->game;
    call.leave(v1, game16);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase16 = game16 + call.reg(a0);
        const uint32_t hud29 = playerHudBase16 + 0x1a8000u;
        as<Hud>(hud29 + 0x3e50)->weaponRows[0].tens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud29);
    }
    goto done;
element1fa8:
    call.leave(a0, 0xa00);
    game17 = sdata->game;
    call.leave(v1, game17);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase17 = game17 + call.reg(a0);
        const uint32_t hud30 = playerHudBase17 + 0x1a8000u;
        as<Hud>(hud30 + 0x3e50)->weaponRows[1].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud30);
    }
    goto done;
element1fa9:
    call.leave(a0, 0xa00);
    game18 = sdata->game;
    call.leave(v1, game18);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase18 = game18 + call.reg(a0);
        const uint32_t hud31 = playerHudBase18 + 0x1a8000u;
        as<Hud>(hud31 + 0x3e50)->weaponRows[1].ones = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud31);
    }
    goto done;
element1faa:
    call.leave(a0, 0xa00);
    game19 = sdata->game;
    call.leave(v1, game19);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase19 = game19 + call.reg(a0);
        const uint32_t hud32 = playerHudBase19 + 0x1a8000u;
        as<Hud>(hud32 + 0x3e50)->weaponRows[1].tens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud32);
    }
    goto done;
element1fab:
    call.leave(a0, 0xa00);
    game20 = sdata->game;
    call.leave(v1, game20);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase20 = game20 + call.reg(a0);
        const uint32_t hud33 = playerHudBase20 + 0x1a8000u;
        as<Hud>(hud33 + 0x3e50)->weaponRows[2].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud33);
    }
    goto done;
element1fac:
    call.leave(a0, 0xa00);
    game21 = sdata->game;
    call.leave(v1, game21);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase21 = game21 + call.reg(a0);
        const uint32_t hud34 = playerHudBase21 + 0x1a8000u;
        as<Hud>(hud34 + 0x3e50)->weaponRows[2].ones = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud34);
    }
    goto done;
element1fad:
    call.leave(a0, 0xa00);
    game22 = sdata->game;
    call.leave(v1, game22);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase22 = game22 + call.reg(a0);
        const uint32_t hud35 = playerHudBase22 + 0x1a8000u;
        as<Hud>(hud35 + 0x3e50)->weaponRows[2].tens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud35);
    }
    goto done;
element1fb1:
    call.leave(a0, 0xa00);
    game23 = sdata->game;
    call.leave(v1, game23);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase23 = game23 + call.reg(a0);
        const uint32_t hud36 = playerHudBase23 + 0x1a8000u;
        as<Hud>(hud36 + 0x3e50)->weaponRows[3].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud36);
    }
    goto done;
element1fb2:
    call.leave(a0, 0xa00);
    game24 = sdata->game;
    call.leave(v1, game24);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase24 = game24 + call.reg(a0);
        const uint32_t hud38 = playerHudBase24 + 0x1a8000u;
        as<Hud>(hud38 + 0x3e50)->weaponRows[3].ones = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud38);
    }
    goto done;
element1fb3:
    call.leave(a0, 0xa00);
    game25 = sdata->game;
    call.leave(v1, game25);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase25 = game25 + call.reg(a0);
        const uint32_t hud39 = playerHudBase25 + 0x1a8000u;
        as<Hud>(hud39 + 0x3e50)->weaponRows[3].tens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud39);
    }
    goto done;
element1fba:
    call.leave(a0, 0xa00);
    game26 = sdata->game;
    call.leave(v1, game26);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase26 = game26 + call.reg(a0);
        const uint32_t hud40 = playerHudBase26 + 0x1a8000u;
        as<Hud>(hud40 + 0x3e50)->weaponRows[4].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud40);
    }
    goto done;
element1faf:
    call.leave(a0, 0xa00);
    game27 = sdata->game;
    call.leave(v1, game27);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase27 = game27 + call.reg(a0);
        const uint32_t hud41 = playerHudBase27 + 0x1a8000u;
        as<Hud>(hud41 + 0x3e50)->weaponRows[4].ones = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud41);
    }
    goto done;
element1fb0:
    call.leave(a0, 0xa00);
    game28 = sdata->game;
    call.leave(v1, game28);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase28 = game28 + call.reg(a0);
        const uint32_t hud42 = playerHudBase28 + 0x1a8000u;
        as<Hud>(hud42 + 0x3e50)->weaponRows[4].tens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud42);
    }
    goto done;
element1fae:
    call.leave(a0, 0xa00);
    game29 = sdata->game;
    call.leave(v1, game29);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase29 = game29 + call.reg(a0);
        const uint32_t hud43 = playerHudBase29 + 0x1a8000u;
        as<Hud>(hud43 + 0x3e50)->weaponRows[5].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud43);
    }
    goto done;
element1fbd:
    call.leave(a0, 0xa00);
    game30 = sdata->game;
    call.leave(v1, game30);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase30 = game30 + call.reg(a0);
        const uint32_t hud44 = playerHudBase30 + 0x1a8000u;
        as<Hud>(hud44 + 0x3e50)->weaponRows[5].ones = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud44);
    }
    goto done;
element1fbe:
    call.leave(a0, 0xa00);
    game31 = sdata->game;
    call.leave(v1, game31);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase31 = game31 + call.reg(a0);
        const uint32_t hud45 = playerHudBase31 + 0x1a8000u;
        as<Hud>(hud45 + 0x3e50)->weaponRows[5].tens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud45);
    }
    goto done;
element1fb4:
    call.leave(a0, 0xa00);
    game32 = sdata->game;
    call.leave(v1, game32);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase32 = game32 + call.reg(a0);
        const uint32_t hud46 = playerHudBase32 + 0x1a8000u;
        as<Hud>(hud46 + 0x3e50)->weaponRows[6].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud46);
    }
    goto done;
element1fb5:
    call.leave(a0, 0xa00);
    game33 = sdata->game;
    call.leave(v1, game33);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase33 = game33 + call.reg(a0);
        const uint32_t hud47 = playerHudBase33 + 0x1a8000u;
        as<Hud>(hud47 + 0x3e50)->weaponRows[6].ones = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud47);
    }
    goto done;
element1fb6:
    call.leave(a0, 0xa00);
    game34 = sdata->game;
    call.leave(v1, game34);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase34 = game34 + call.reg(a0);
        const uint32_t hud49 = playerHudBase34 + 0x1a8000u;
        as<Hud>(hud49 + 0x3e50)->weaponRows[6].tens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud49);
    }
    goto done;
element1fb7:
    call.leave(a0, 0xa00);
    game35 = sdata->game;
    call.leave(v1, game35);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase35 = game35 + call.reg(a0);
        const uint32_t hud50 = playerHudBase35 + 0x1a8000u;
        as<Hud>(hud50 + 0x3e50)->weaponRows[7].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud50);
    }
    goto done;
element1fb8:
    call.leave(a0, 0xa00);
    game36 = sdata->game;
    call.leave(v1, game36);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase36 = game36 + call.reg(a0);
        const uint32_t hud51 = playerHudBase36 + 0x1a8000u;
        as<Hud>(hud51 + 0x3e50)->weaponRows[7].ones = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud51);
    }
    goto done;
element1fb9:
    call.leave(a0, 0xa00);
    game37 = sdata->game;
    call.leave(v1, game37);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase37 = game37 + call.reg(a0);
        const uint32_t hud52 = playerHudBase37 + 0x1a8000u;
        as<Hud>(hud52 + 0x3e50)->weaponRows[7].tens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud52);
    }
    goto done;
element1fbb:
    call.leave(a0, 0xa00);
    game38 = sdata->game;
    call.leave(v1, game38);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase38 = game38 + call.reg(a0);
        const uint32_t hud53 = playerHudBase38 + 0x1a8000u;
        as<Hud>(hud53 + 0x3e50)->weaponRows[8].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud53);
    }
    goto done;
element1fbc:
    call.leave(a0, 0xa00);
    game39 = sdata->game;
    call.leave(v1, game39);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase39 = game39 + call.reg(a0);
        const uint32_t hud54 = playerHudBase39 + 0x1a8000u;
        as<Hud>(hud54 + 0x3e50)->weaponRows[9].name = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud54);
    }
    goto done;
element1fc9:
    call.leave(a0, 0xa00);
    game40 = sdata->game;
    call.leave(v1, game40);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase40 = game40 + call.reg(a0);
        const uint32_t hud55 = playerHudBase40 + 0x1a8000u;
        as<Hud>(hud55 + 0x3e50)->weaponIconOnes = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud55);
    }
    goto done;
element1fca:
    call.leave(a0, 0xa00);
    game41 = sdata->game;
    call.leave(v1, game41);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase41 = game41 + call.reg(a0);
        const uint32_t hud56 = playerHudBase41 + 0x1a8000u;
        as<Hud>(hud56 + 0x3e50)->weaponIconTens = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud56);
    }
    goto done;
element1fcb:
    call.leave(a0, 0xa00);
    game42 = sdata->game;
    call.leave(v1, game42);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase42 = game42 + call.reg(a0);
        const uint32_t hud57 = playerHudBase42 + 0x1a8000u;
        as<Hud>(hud57 + 0x3e50)->radarArrowAhead = std::bit_cast<int32_t>(static_cast<uint32_t>(hierHead));
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud57);
    }
    goto done;
element1fcc:
    call.leave(a0, 0xa00);
    game43 = sdata->game;
    call.leave(v1, game43);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase43 = game43 + call.reg(a0);
        const uint32_t hud58 = playerHudBase43 + 0x1a8000u;
        as<Hud>(hud58 + 0x3e50)->radarArrowBehind = std::bit_cast<int32_t>(static_cast<uint32_t>(hierHead));
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud58);
    }
    goto done;
element1fce:
    call.leave(a0, 0xa00);
    game44 = sdata->game;
    call.leave(v1, game44);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase44 = game44 + call.reg(a0);
        const uint32_t hud60 = playerHudBase44 + 0x1a8000u;
        as<Hud>(hud60 + 0x3e50)->radarArrowRight = std::bit_cast<int32_t>(static_cast<uint32_t>(hierHead));
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud60);
    }
    goto done;
element1fcd:
    call.leave(a0, 0xa00);
    game45 = sdata->game;
    call.leave(v1, game45);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase45 = game45 + call.reg(a0);
        const uint32_t hud61 = playerHudBase45 + 0x1a8000u;
        as<Hud>(hud61 + 0x3e50)->radarArrowLeft = std::bit_cast<int32_t>(static_cast<uint32_t>(hierHead));
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud61);
    }
    goto done;
element1fbf:
    call.leave(a0, 0xa00);
    game46 = sdata->game;
    call.leave(v1, game46);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase46 = game46 + call.reg(a0);
        const uint32_t hud62 = playerHudBase46 + 0x1a8000u;
        as<Hud>(hud62 + 0x3e50)->weaponIcon[0] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud62);
    }
    goto done;
element1fc0:
    call.leave(a0, 0xa00);
    game47 = sdata->game;
    call.leave(v1, game47);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase47 = game47 + call.reg(a0);
        const uint32_t hud63 = playerHudBase47 + 0x1a8000u;
        as<Hud>(hud63 + 0x3e50)->weaponIcon[1] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud63);
    }
    goto done;
element1fc1:
    call.leave(a0, 0xa00);
    game48 = sdata->game;
    call.leave(v1, game48);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase48 = game48 + call.reg(a0);
        const uint32_t hud64 = playerHudBase48 + 0x1a8000u;
        as<Hud>(hud64 + 0x3e50)->weaponIcon[2] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud64);
    }
    goto done;
element1fc3:
    call.leave(a0, 0xa00);
    game49 = sdata->game;
    call.leave(v1, game49);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase49 = game49 + call.reg(a0);
        const uint32_t hud5 = playerHudBase49 + 0x1a8000u;
        as<Hud>(hud5 + 0x3e50)->weaponIcon[3] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud5);
    }
    goto done;
element1fc6:
    call.leave(a0, 0xa00);
    game50 = sdata->game;
    call.leave(v1, game50);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase50 = game50 + call.reg(a0);
        const uint32_t hud6 = playerHudBase50 + 0x1a8000u;
        as<Hud>(hud6 + 0x3e50)->weaponIcon[4] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud6);
    }
    goto done;
element1fc2:
    call.leave(a0, 0xa00);
    game51 = sdata->game;
    call.leave(v1, game51);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase51 = game51 + call.reg(a0);
        const uint32_t hud7 = playerHudBase51 + 0x1a8000u;
        as<Hud>(hud7 + 0x3e50)->weaponIcon[5] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud7);
    }
    goto done;
element1fc4:
    call.leave(a0, 0xa00);
    game52 = sdata->game;
    call.leave(v1, game52);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase52 = game52 + call.reg(a0);
        const uint32_t hud8 = playerHudBase52 + 0x1a8000u;
        as<Hud>(hud8 + 0x3e50)->weaponIcon[6] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud8);
    }
    goto done;
element1fc5:
    call.leave(a0, 0xa00);
    game53 = sdata->game;
    call.leave(v1, game53);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase53 = game53 + call.reg(a0);
        const uint32_t hud9 = playerHudBase53 + 0x1a8000u;
        as<Hud>(hud9 + 0x3e50)->weaponIcon[7] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud9);
    }
    goto done;
element1fc7:
    call.leave(a0, 0xa00);
    game54 = sdata->game;
    call.leave(v1, game54);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase54 = game54 + call.reg(a0);
        const uint32_t hud11 = playerHudBase54 + 0x1a8000u;
        as<Hud>(hud11 + 0x3e50)->weaponIcon[8] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud11);
    }
    goto done;
element1fc8:
    call.leave(a0, 0xa00);
    game55 = sdata->game;
    call.leave(v1, game55);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase55 = game55 + call.reg(a0);
        const uint32_t hud12 = playerHudBase55 + 0x1a8000u;
        as<Hud>(hud12 + 0x3e50)->weaponIcon[9] = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud12);
    }
    goto done;
element2018:
    call.leave(a0, 0xa00);
    game56 = sdata->game;
    call.leave(v1, game56);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
    {
        const uint32_t playerHudBase56 = game56 + call.reg(a0);
        const uint32_t hud13 = playerHudBase56 + 0x1a8000u;
        // type: hud13 Hud -0x3e50
        as<Hud>(hud13 + 0x3e50)->element2018 = hierHead;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud13);
    }
    goto done;
healthBar:
    {
        const uint32_t healthHeader = as<hierhead>(hierHead)->word;
        hierKind = wide(healthHeader) & 0x3full;
        call.leave64(v0, hierKind);
        call.leave(v1, 6);
        call.leave(a0, 0xa00);
    }
    if (hierKind == 6ull)
    {
        game57 = sdata->game;
        call.leave(v1, game57);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t playerHudBase57 = game57 + call.reg(a0);
            const uint32_t hud14 = playerHudBase57 + 0x1a8000u;
            as<Hud>(hud14 + 0x3e50)->healthBarSwitch = hierHead;
            call.leave64(v0, 0x1a8000ull);
            call.leave(v1, hud14);
        }
        goto done;
    }
    call.leave(a0, 0x4e0000);
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 0xa00);
        game58 = sdata->game;
        call.leave(v0, game58);
        barPlayerOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t vuData = as<hierobject>(hierHead)->vuData;
            const uint32_t vu1ObjData = vuData + 0x20;
            const uint32_t barHudBase = game58 + barPlayerOffset;
            const uint32_t hud = barHudBase + 0x1a8000u;
            {
                as<Hud>(hud + 0x3e50)->healthBar = hierHead;
                const uint32_t healthBarPos = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData - 0x20)->healthBarX0);
                as<Hud>(hud + 0x3e50)->healthBarPos = healthBarPos;
                const uint32_t healthBarLeft = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData - 0x20)->healthBarLeftX);
                const uint32_t healthLength = bozo::fsub(ctx, healthBarPos, healthBarLeft);
                as<Hud>(hud + 0x3e50)->healthBarLength = healthLength;
                barLength = healthLength;
                barLeftEdge = healthBarLeft;
            }
            call.leave(v0, hud);
            call.leave64(v1, 0x1a8000ull);
            call.leave(a0, vu1ObjData);
        }
        goto done;
    }
    call.leave(a0, call.reg(a0) + 0x69a0);
    finish();
    call.tailGuest(0x21d1c8);
    return;
turboBar:
    {
        const uint32_t turboHeader = as<hierhead>(hierHead)->word;
        hierKind2 = wide(turboHeader) & 0x3full;
        call.leave64(v0, hierKind2);
        call.leave(v1, 6);
        call.leave(a0, 0xa00);
    }
    if (hierKind2 == 6ull)
    {
        game59 = sdata->game;
        call.leave(v1, game59);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t playerHudBase58 = game59 + call.reg(a0);
            const uint32_t hud15 = playerHudBase58 + 0x1a8000u;
            as<Hud>(hud15 + 0x3e50)->turboBarSwitch = hierHead;
            call.leave64(v0, 0x1a8000ull);
            call.leave(v1, hud15);
        }
        goto done;
    }
    call.leave(a0, 0x4e0000);
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 0xa00);
        game60 = sdata->game;
        call.leave(v0, game60);
        barPlayerOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t vuData2 = as<hierobject>(hierHead)->vuData;
            const uint32_t vu1ObjData2 = vuData2 + 0x20;
            const uint32_t barHudBase2 = game60 + barPlayerOffset;
            const uint32_t hud2 = barHudBase2 + 0x1a8000u;
            {
                as<Hud>(hud2 + 0x3e50)->turboBar = hierHead;
                const uint32_t turboBarRight = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData2 - 0x20)->barX0);
                as<Hud>(hud2 + 0x3e50)->turboBarRight = turboBarRight;
                const uint32_t turboBarLeft = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData2 - 0x20)->barLeftX);
                const uint32_t turboWidth = bozo::fsub(ctx, turboBarRight, turboBarLeft);
                as<Hud>(hud2 + 0x3e50)->turboBarWidth = turboWidth;
                barLength = turboWidth;
                barLeftEdge = turboBarLeft;
            }
            call.leave(v0, hud2);
            call.leave64(v1, 0x1a8000ull);
            call.leave(a0, vu1ObjData2);
        }
        goto done;
    }
    call.leave(a0, call.reg(a0) + 0x69c0);
    finish();
    call.tailGuest(0x21d1c8);
    return;
energyBar:
    {
        const uint32_t energyHeader = as<hierhead>(hierHead)->word;
        hierKind3 = wide(energyHeader) & 0x3full;
        call.leave64(v0, hierKind3);
        call.leave(v1, 6);
        call.leave(a0, 0xa00);
    }
    if (hierKind3 == 6ull)
    {
        game61 = sdata->game;
        call.leave(v1, game61);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t playerHudBase59 = game61 + call.reg(a0);
            const uint32_t hud16 = playerHudBase59 + 0x1a8000u;
            as<Hud>(hud16 + 0x3e50)->energyBarSwitch = hierHead;
            call.leave64(v0, 0x1a8000ull);
            call.leave(v1, hud16);
        }
        goto done;
    }
    call.leave(a0, 0x4e0000);
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 0xa00);
        game62 = sdata->game;
        call.leave(v0, game62);
        barPlayerOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t vuData3 = as<hierobject>(hierHead)->vuData;
            const uint32_t vu1ObjData3 = vuData3 + 0x20;
            const uint32_t barHudBase3 = game62 + barPlayerOffset;
            const uint32_t hud3 = barHudBase3 + 0x1a8000u;
            {
                as<Hud>(hud3 + 0x3e50)->energyBar = hierHead;
                const uint32_t energyBarRight = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData3 - 0x20)->barX0);
                as<Hud>(hud3 + 0x3e50)->energyBarRight = energyBarRight;
                const uint32_t energyBarLeft = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData3 - 0x20)->barLeftX);
                const uint32_t energyWidth = bozo::fsub(ctx, energyBarRight, energyBarLeft);
                as<Hud>(hud3 + 0x3e50)->energyBarWidth = energyWidth;
                barLength = energyWidth;
                barLeftEdge = energyBarLeft;
            }
            call.leave(v0, hud3);
            call.leave64(v1, 0x1a8000ull);
            call.leave(a0, vu1ObjData3);
        }
        goto done;
    }
    call.leave(a0, call.reg(a0) + 0x69e0);
    finish();
    call.tailGuest(0x21d1c8);
    return;
enemyHealthBar:
    {
        const uint32_t enemyHeader = as<hierhead>(hierHead)->word;
        hierKind4 = wide(enemyHeader) & 0x3full;
        call.leave64(v0, hierKind4);
        call.leave(v1, 6);
        call.leave(a0, 0xa00);
    }
    if (hierKind4 == 6ull)
    {
        game63 = sdata->game;
        call.leave(v1, game63);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t playerHudBase60 = game63 + call.reg(a0);
            const uint32_t hud17 = playerHudBase60 + 0x1a8000u;
            as<Hud>(hud17 + 0x3e50)->enemyHealthBarSwitch = hierHead;
            call.leave64(v0, 0x1a8000ull);
            call.leave(v1, hud17);
        }
    }
    else
    {
        call.leave(a0, 0x4e0000);
        if (call.reg64(v0) == 0)
        {
            call.leave(a1, 0xa00);
            game64 = sdata->game;
            call.leave(v0, game64);
            barPlayerOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
            {
                const uint32_t vuData4 = as<hierobject>(hierHead)->vuData;
                const uint32_t vu1ObjData4 = vuData4 + 0x20;
                const uint32_t barHudBase4 = game64 + barPlayerOffset;
                const uint32_t hud4 = barHudBase4 + 0x1a8000u;
                {
                    as<Hud>(hud4 + 0x3e50)->enemyHealthBar = hierHead;
                    const uint32_t enemyHealthBarPos = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData4 - 0x20)->barX0);
                    as<Hud>(hud4 + 0x3e50)->enemyHealthBarPos = enemyHealthBarPos;
                    const uint32_t enemyBarLeft = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData4 - 0x20)->barLeftX);
                    const uint32_t enemyHealthLength = bozo::fsub(ctx, enemyHealthBarPos, enemyBarLeft);
                    as<Hud>(hud4 + 0x3e50)->enemyHealthBarLength = enemyHealthLength;
                    barLength = enemyHealthLength;
                    barLeftEdge = enemyBarLeft;
                }
                call.leave(v0, hud4);
                call.leave64(v1, 0x1a8000ull);
                call.leave(a0, vu1ObjData4);
            }
            goto done;
        }
        call.leave(a0, call.reg(a0) + 0x6a00);
        finish();
        call.tailGuest(0x21d1c8);
        return;
    }
done:
    call.leave64(ra, as<ParseHudElementsFrame>(call.sp())->savedRa);
doneKeepRa:
    hierHead.setFull(as<ParseHudElementsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParseHudElementsFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x13acb0, 0x13ad3cu, 0x13ad60u, 0x13ada8u, 0x13adccu, 0x13ae00u, 0x13ae24u);
// void Hud::build4PEnergyBar(QwData *qw, int x, int y, int width, int height): the energy bar of a 4-player HUD as
// one flat sprite. Its length len = (width - 4) * energy / max + 1 (the vehicle at +0x5e0: energy +0x2214, max
// +0x2218; the divide's trap kept), at most width - 4, and 0 with no energy. The screen's centre (cx sp+0, cy
// sp+4) and size (w sp+8, h sp+0xc) from viewGetCenter/viewGetWH(viewGetCurView()). Quadwords go to qw[++count]
// (count at +4): a GIF tag (PACKED, PRE with PRIM 6 sprite, EOP, NLOOP 1, 3 registers 0x551: RGBAQ, XYZ2, XYZ2),
// RGBAQ (0x89, 0x44, 0, 0x20), then the corners in 12.4 fixed point at z 0xffff28: x0 = cx - w / 2 - 2 + x +
// width - len, y0 = cy + h / 2 + 1 - y, and (x0 + len, y0 - 2 + height).
// s0 this, s1 len, s2 qw, s3 width - len, s4 x, s5 y, s6 height.
TMB_ROUTINE(0x1418a8, "build4PEnergyBar__3HudP6QwDataiiii", calls, none)
{
    uint32_t energy;
    uint32_t energyMax;
    uint32_t width2Minus4;
    uint32_t overMax;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kTagRegs = 0x551, kRed = 0x89, kGreen = 0x44, kAlpha = 0x20, kSpriteZ = 0xffff28, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kGotView = 0x141930, kGotCenter = 0x141940, kGotViewAgain = 0x141948, kGotSize = 0x141958, kDivide = 0x141904
    };
    const RegVar maxFill{call, t0}; // t0, role 1
    const RegVar packetQwCount{call, v0}; // v0, role 2
    const RegVar energyPositive{call, a0}; // a0, role 2
    const RegVar barWidth{call, s3}; // s3, role 1
    const RegVar emptyWidth{call, s3}; // s3, role 2
    const RegVar self{call, s0}; // s0
    const RegVar barFill{call, s1}; // s1
    const RegVar packet{call, s2}; // s2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x90, {{s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kDivide:
        goto divide;
    case kGotView:
        goto gotView;
    case kGotCenter:
        goto gotCenter;
    case kGotViewAgain:
        goto gotViewAgain;
    case kGotSize:
        goto gotSize;
    default:
        return;
    }
    call.open64(0x90, {{s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x80}});
    {
        const uint64_t height2 = call.reg64(t1);
        const uint64_t yArg = call.reg64(a3);
        const uint64_t xArg = call.reg64(a2);
        const uint64_t width2 = call.reg64(t0);
        width2Minus4 = static_cast<uint32_t>(width2) - 0x4;
        const uint64_t qwArg = call.reg64(a1);
        const uint64_t hud = call.reg64(a0);
        const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
        energy = as<Vehicle>(vehicle)->energy;
        energyMax = as<Vehicle>(vehicle)->energyMax;
        call.leave(v0, vehicle);
        call.leave(v1, energyMax);
        call.leave(a0, energy);
        maxFill = width2Minus4;
        call.leave(t2, 0);
        self.setFull(hud);
        packet.setFull(qwArg);
        barWidth.setFull(width2);
        call.leave64(s4, xArg);
        call.leave64(s5, yArg);
        call.leave64(s6, height2);
    }
    barFill.setFull(bozo::mult(ctx->hi, ctx->lo, width2Minus4, energy));
    if (wide(energyMax) == 0ull)
    {
        ctx->pc = 0x141900;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divide:
    energyPositive = static_cast<int64_t>(call.reg64(t2)) < static_cast<int64_t>(call.reg64(a0));
    packetQwCount = as<Hud>(self)->qwCount;
    bozo::div(ctx->hi, ctx->lo, barFill, call.reg(v1));
    call.leave(v0, packetQwCount + 1);
    as<Hud>(self)->qwCount = call.reg(v0);
    barFill.setFull(ctx->lo);
    {
        const uint32_t barLength = barFill + 1;
        overMax = static_cast<int64_t>(maxFill.full()) < static_cast<int64_t>(wide(barLength));
        call.leave(v0, overMax);
        barFill = barLength;
    }
    if (wide(overMax) != 0)
        barFill.setFull(maxFill.full());
    if (energyPositive.full() == 0)
        barFill.setFull(0);
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
gotCenter:
    emptyWidth = barWidth - barFill;
    if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t qwCount = as<Hud>(self)->qwCount;
        const uint64_t tagHigh = 0x30034000ull << 32;
        const uint64_t dword0 = tagHigh | 0x8001ull;
        const uint32_t tagRegs = kTagRegs;
        const uint32_t qwCount15 = kRed;
        const uint32_t qwOffset = qwCount << 4;
        const uint32_t rgbaGreen = kGreen;
        const uint32_t qwData6 = qwOffset + packet;
        const uint32_t rgbaAlpha = kAlpha;
        as<QwData>(qwData6)->dword0 = dword0;
        const uint32_t barLeftOffset = call.reg(s4) + emptyWidth;
        const uint32_t qwCount2 = as<Hud>(self)->qwCount;
        const uint32_t width = as<HudBuild4PEnergyBarFrame>(call.sp())->width;
        const uint32_t qwOffset2 = qwCount2 << 4;
        const uint32_t centerX = as<HudBuild4PEnergyBarFrame>(call.sp())->centerX;
        const uint32_t height = as<HudBuild4PEnergyBarFrame>(call.sp())->height;
        const uint32_t qwData10 = qwOffset2 + packet;
        const uint32_t qwCount12 = qwCount2 + 1;
        as<QwData>(qwData10)->dword1 = wide(tagRegs);
        const uint32_t qwOffset3 = qwCount12 << 4;
        as<Hud>(self)->qwCount = qwCount12;
        const uint32_t hud2 = qwOffset3 + packet;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        as<Hud>(hud2 - 0x4)->qwCount = qwCount15;
        const uint32_t leftEdge = centerX - halfWidth;
        const uint32_t leftEdgeLess2 = leftEdge - 0x2;
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        const uint32_t qwCount3 = as<Hud>(self)->qwCount;
        const uint32_t cornerX0 = leftEdgeLess2 + barLeftOffset;
        const uint32_t centerY = as<HudBuild4PEnergyBarFrame>(call.sp())->centerY;
        const uint32_t fixedX0 = cornerX0 << 4;
        const uint32_t qwOffset4 = qwCount3 << 4;
        const uint32_t cornerX1 = cornerX0 + barFill;
        const uint32_t qwData7 = qwOffset4 + packet;
        const uint32_t bottomEdge = centerY + halfHeight;
        as<QwData>(qwData7)->word1 = rgbaGreen;
        const uint32_t bottomPlus1 = bottomEdge + 1;
        const uint32_t cornerY0 = bottomPlus1 - call.reg(s5);
        const uint32_t fixedX1 = cornerX1 << 4;
        const uint32_t qwCount4 = as<Hud>(self)->qwCount;
        const uint32_t fixedY0 = cornerY0 << 4;
        const uint32_t cornerY0Less2 = cornerY0 - 0x2;
        const uint32_t qwOffset5 = qwCount4 << 4;
        const uint32_t cornerY1 = cornerY0Less2 + call.reg(s6);
        const uint32_t qwData8 = qwOffset5 + packet;
        const uint32_t fixedY1 = cornerY1 << 4;
        as<QwData>(qwData8)->word2 = 0;
        const uint32_t qwCount5 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset6 = qwCount5 << 4;
        const uint32_t qwData = qwOffset6 + packet;
        const uint32_t qwCount13 = qwCount5 + 1;
        as<QwData>(qwData)->word3 = rgbaAlpha;
        const uint32_t qwOffset7 = qwCount13 << 4;
        as<Hud>(self)->qwCount = qwCount13;
        const uint32_t nextQwAt = qwOffset7 + packet;
        call.leave(v0, qwData);
        call.leave(v1, nextQwAt);
        call.leave(a0, qwCount13);
        call.leave(a1, fixedY1);
        call.leave(a2, fixedX1);
        call.leave(a3, fixedY0);
        call.leave64(t0, 0xffff28ull);
        call.leave(t1, fixedX0);
        call.leave(t2, qwCount15);
        call.leave(t3, rgbaGreen);
        call.leave(t4, rgbaAlpha);
        call.leave(s4, barLeftOffset);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount6 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset8 = qwCount6 << 4;
        const uint32_t qwData2 = qwOffset8 + packet;
        as<QwData>(qwData2)->word0 = call.reg(t1);
        const uint32_t qwCount7 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset9 = qwCount7 << 4;
        const uint32_t qwData11 = qwOffset9 + packet;
        as<QwData>(qwData11)->word1 = call.reg(a3);
        const uint32_t qwCount8 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset10 = qwCount8 << 4;
        const uint32_t qwData3 = qwOffset10 + packet;
        const uint32_t qwCount14 = qwCount8 + 1;
        as<QwData>(qwData3)->word2 = call.reg(t0);
        const uint32_t qwOffset11 = qwCount14 << 4;
        as<Hud>(self)->qwCount = qwCount14;
        const uint32_t nextQwAt2 = qwOffset11 + packet;
        call.leave(v0, qwData3);
        call.leave(v1, nextQwAt2);
        call.leave(a0, qwCount14);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount9 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset12 = qwCount9 << 4;
        const uint32_t qwData4 = qwOffset12 + packet;
        as<QwData>(qwData4)->word0 = call.reg(a2);
        const uint32_t qwCount10 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset13 = qwCount10 << 4;
        const uint32_t qwData9 = qwOffset13 + packet;
        as<QwData>(qwData9)->word1 = call.reg(a1);
        const uint32_t qwCount11 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset14 = qwCount11 << 4;
        const uint32_t qwData5 = qwOffset14 + packet;
        as<QwData>(qwData5)->word2 = call.reg(t0);
        call.leave(v0, qwData5);
        call.leave(v1, qwData9);
    }
    return finish();
}
TMB_RESUMES(0x1418a8, 0x141904u, 0x141930u, 0x141940u, 0x141948u, 0x141958u);
TMB_PORT_ORIGINAL(0x1418a8);

// void Hud::build4PTurboBar(QwData *qw, int x, int y, int width, int height): the turbo bar of a 4-player HUD,
// drawn as build4PEnergyBar draws its bar: length len = (int)((width - 4) * turbo / 100.0 + 1.0) (the vehicle at
// +0x5e0, turbo its +0x410 float), at most width - 4, 0 with turbo <= 0; one sprite (the same GIF tag) with RGBAQ
// (0x14, 0x58, 0x80, 0x20), corners (x0 = cx - w / 2 - 2 + x + width - len, y0 = cy + h / 2 + 1 - y) and (x0 +
// len, y0 - 2 + height) in 12.4 fixed point, z 0xffff28; qw[++count] (count at +4).
// s0 this, s1 qw, s2 len, s3 width, s4 x, s5 y, s6 height; f4 100.0, f3 1.0.
TMB_ROUTINE(0x141338, "build4PTurboBar__3HudP6QwDataiiii", calls, none)
{
    uint32_t lengthInt;
    uint32_t overMax;
    uint32_t width2Minus4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kTagRegs = 0x551, kRed = 0x14, kGreen = 0x58, kBlue = 0x80, kAlpha = 0x20, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kGotView = 0x1413dc, kGotCenter = 0x1413ec, kGotViewAgain = 0x1413f4, kGotSize = 0x141404, kEmpty = 0x1413cc
    };
    const RegVar fillLength{call, s2}; // s2, role 1,2,3
    const RegVar self{call, s0}; // s0
    const RegVar packet{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &barSpan = f[0]; // f0, role 1
    uint32_t &filledSpan = f[0]; // f0, role 2
    uint32_t &turboLevel = f[2]; // f2
    switch (call.from)
    {
    case 0:
        break;
    case kEmpty:
        goto empty;
    case kGotView:
        goto gotView;
    case kGotCenter:
        goto gotCenter;
    case kGotViewAgain:
        goto gotViewAgain;
    case kGotSize:
        goto gotSize;
    default:
        return;
    }
    call.open64(0x90, {{s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x80}});
    {
        f[4] = 0x42c80000u;
        const uint64_t height2 = call.reg64(t1);
        const uint64_t yArg = call.reg64(a3);
        const uint64_t xArg = call.reg64(a2);
        const uint64_t width2 = call.reg64(t0);
        width2Minus4 = static_cast<uint32_t>(width2) - 0x4;
        barSpan = bozo::ps2f::fromInt(width2Minus4);
        const uint64_t hud = call.reg64(a0);
        f[3] = 0x3f800000u;
        const uint64_t qwArg = call.reg64(a1);
        const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
        turboLevel = as<Vehicle>(vehicle)->turbo;
        filledSpan = bozo::fmul(ctx, barSpan, turboLevel);
        call.leave(at, 0x3f800000);
        call.leave(v0, vehicle);
        call.leave(v1, width2Minus4);
        self.setFull(hud);
        packet.setFull(qwArg);
        call.leave64(s3, width2);
        call.leave64(s4, xArg);
        call.leave64(s5, yArg);
        call.leave64(s6, height2);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(turboLevel, 0u));
    {
        {
            const uint32_t scaledLength = bozo::fdiv(ctx, filledSpan, 0x42c80000u);
            const uint32_t lengthPlusOne = bozo::fadd(ctx, scaledLength, 0x3f800000u);
            lengthInt = bozo::ps2f::toInt(lengthPlusOne);
            f[0] = lengthPlusOne;
            f[1] = lengthInt;
        }
        const uint32_t barLength = lengthInt;
        overMax = static_cast<int64_t>(wide(width2Minus4)) < static_cast<int64_t>(wide(barLength));
        call.leave(v0, overMax);
        fillLength = barLength;
    }
    if (wide(overMax) != 0)
        fillLength.setFull(wide(width2Minus4));
    if (bozo::fcond(ctx))
    {
        fillLength = 0;
    }
empty:
    {
        const uint32_t qwCount = as<Hud>(self)->qwCount;
        const uint32_t qwCount16 = qwCount + 1;
        as<Hud>(self)->qwCount = qwCount16;
        call.leave(v0, qwCount16);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t qwCount2 = as<Hud>(self)->qwCount;
        const uint64_t tagHigh = 0x30034000ull << 32;
        const uint64_t dword0 = tagHigh | 0x8001ull;
        const uint32_t tagRegs = kTagRegs;
        const uint32_t rgbaRed = kRed;
        const uint32_t qwOffset = qwCount2 << 4;
        const uint32_t rgbaGreen = kGreen;
        const uint32_t qwData6 = qwOffset + packet;
        const uint32_t rgbaBlue = kBlue;
        as<QwData>(qwData6)->dword0 = dword0;
        const uint32_t rgbaAlpha = kAlpha;
        const uint32_t widthLessLength = call.reg(s3) - fillLength;
        const uint64_t savedRa = as<HudBuild4PTurboBarFrame>(call.sp())->savedRa;
        const uint32_t qwCount3 = as<Hud>(self)->qwCount;
        const uint32_t barLeftOffset = call.reg(s4) + widthLessLength;
        const uint32_t width = as<HudBuild4PTurboBarFrame>(call.sp())->width;
        const uint32_t qwOffset2 = qwCount3 << 4;
        const uint32_t centerX = as<HudBuild4PTurboBarFrame>(call.sp())->centerX;
        const uint32_t height = as<HudBuild4PTurboBarFrame>(call.sp())->height;
        const uint32_t qwData11 = qwOffset2 + packet;
        const uint32_t qwCount13 = qwCount3 + 1;
        as<QwData>(qwData11)->dword1 = wide(tagRegs);
        const uint32_t qwOffset3 = qwCount13 << 4;
        as<Hud>(self)->qwCount = qwCount13;
        const uint32_t qwData7 = qwOffset3 + packet;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        as<QwData>(qwData7)->word0 = rgbaRed;
        const uint32_t leftEdge = centerX - halfWidth;
        const uint32_t leftEdgeLess2 = leftEdge - 0x2;
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        const uint32_t qwCount4 = as<Hud>(self)->qwCount;
        const uint32_t cornerX0 = leftEdgeLess2 + barLeftOffset;
        const uint32_t centerY = as<HudBuild4PTurboBarFrame>(call.sp())->centerY;
        const uint32_t fixedX0 = cornerX0 << 4;
        const uint32_t qwOffset4 = qwCount4 << 4;
        const uint32_t cornerX1 = cornerX0 + fillLength;
        const uint32_t qwData8 = qwOffset4 + packet;
        const uint32_t bottomEdge = centerY + halfHeight;
        as<QwData>(qwData8)->word1 = rgbaGreen;
        const uint32_t bottomPlus1 = bottomEdge + 1;
        const uint32_t cornerY0 = bottomPlus1 - call.reg(s5);
        const uint32_t qwCount5 = as<Hud>(self)->qwCount;
        const uint32_t fixedY0 = cornerY0 << 4;
        const uint32_t fixedX1 = cornerX1 << 4;
        const uint32_t qwOffset5 = qwCount5 << 4;
        const uint32_t cornerY0Less2 = cornerY0 - 0x2;
        const uint32_t qwData = qwOffset5 + packet;
        const uint32_t cornerY1 = cornerY0Less2 + call.reg(s6);
        as<QwData>(qwData)->word2 = rgbaBlue;
        const uint32_t fixedY1 = cornerY1 << 4;
        const uint64_t savedS6 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS6;
        const uint32_t qwCount6 = as<Hud>(self)->qwCount;
        const uint64_t savedS5 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS5;
        const uint32_t qwOffset6 = qwCount6 << 4;
        const uint64_t savedS4 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS4;
        const uint32_t qwData2 = qwOffset6 + packet;
        const uint32_t qwCount14 = qwCount6 + 1;
        as<QwData>(qwData2)->word3 = rgbaAlpha;
        const uint32_t qwOffset7 = qwCount14 << 4;
        as<Hud>(self)->qwCount = qwCount14;
        const uint32_t nextQwAt = qwOffset7 + packet;
        call.leave(v0, qwData2);
        call.leave(v1, nextQwAt);
        call.leave(a0, qwCount14);
        call.leave(a1, fixedY1);
        call.leave(a2, fixedX1);
        call.leave64(a3, 0xffff28ull);
        call.leave(t0, fixedY0);
        call.leave(t1, fixedX0);
        call.leave(t2, rgbaRed);
        call.leave(t3, rgbaGreen);
        call.leave(t4, rgbaBlue);
        call.leave(t5, rgbaAlpha);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(ra, savedRa);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave64(s3, as<HudBuild4PTurboBarFrame>(call.sp())->savedS3);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint64_t savedS2 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS2;
        const uint32_t qwCount7 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset8 = qwCount7 << 4;
        const uint32_t qwData3 = qwOffset8 + packet;
        as<QwData>(qwData3)->word0 = call.reg(t1);
        const uint32_t qwCount8 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset9 = qwCount8 << 4;
        const uint32_t qwData9 = qwOffset9 + packet;
        as<QwData>(qwData9)->word1 = call.reg(t0);
        const uint32_t qwCount9 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset10 = qwCount9 << 4;
        const uint32_t qwData4 = qwOffset10 + packet;
        const uint32_t qwCount15 = qwCount9 + 1;
        as<QwData>(qwData4)->word2 = call.reg(a3);
        const uint32_t qwOffset11 = qwCount15 << 4;
        as<Hud>(self)->qwCount = qwCount15;
        const uint32_t nextQwAt2 = qwOffset11 + packet;
        call.leave(v0, qwData4);
        call.leave(v1, nextQwAt2);
        call.leave(a0, qwCount15);
        call.leave64(s2, savedS2);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset12 = qwCount10 << 4;
        const uint32_t qwData5 = qwOffset12 + packet;
        as<QwData>(qwData5)->word0 = call.reg(a2);
        const uint32_t qwCount11 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset13 = qwCount11 << 4;
        const uint32_t qwData10 = qwOffset13 + packet;
        as<QwData>(qwData10)->word1 = call.reg(a1);
        const uint32_t qwCount12 = as<Hud>(self)->qwCount;
        const uint64_t savedS0 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS0;
        const uint32_t qwOffset14 = qwCount12 << 4;
        const uint32_t hud2 = qwOffset14 + packet;
        const uint64_t savedS1 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS1;
        as<Hud>(hud2 - 0x5c0)->healthBarBlue = call.reg(a3);
        call.leave(v0, hud2);
        call.leave(v1, qwData10);
        self.setFull(savedS0);
        packet.setFull(savedS1);
    }
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x141338, 0x1413ccu, 0x1413dcu, 0x1413ecu, 0x1413f4u, 0x141404u);
TMB_PORT_ORIGINAL(0x141338);

// void Hud::build4PHealthBar(QwData *qw, int x, int y, int width, int height): the health bar of a 4-player HUD,
// a vertical sprite growing upwards. len = (int)((height - 4) * health / max + 1.0) (the vehicle at +0x5e0:
// health +0x3f4, max +0x3f0, floats), at most height - 4, 0 with no health. Its colour by the fraction health / max
// (f20, compared as a double by __fptodp/__dpcmp): under 0.25 (0xcc, 0x67, 0x62), under 0.5 (0xc1, 0xb7, 0x3c),
// else (0x4a, 0xbe, 0x47), kept at +0x5c0/+0x5c4/+0x5c8. Quadwords to qw[++count] (count at +4): a GIF tag
// (PACKED, PRE with PRIM 0x46 sprite + alpha blend, EOP, NLOOP 1, registers 0x551: RGBAQ, XYZ2, XYZ2); RGBAQ = the
// colour and alpha 0x40, or with +0x5cc set black with alpha 0x3f; corners in 12.4 fixed point at z 0xffff28:
// (cx - w / 2 + x, cy + h / 2 - y - len) and (that x + width, cy + h / 2 - y) (screen centre and size from
// viewGetCenter/viewGetWH(viewGetCurView()), sp+0..0xc).
// s0 this, s1 qw, s2 len, s3 y, s4 x, s5 width; f20 the fraction (saved at sp+0x80).
TMB_ROUTINE(0x1415a0, "build4PHealthBar__3HudP6QwDataiiii", calls, none)
{
    uint32_t lengthInt;
    uint32_t qwCount19;
    uint32_t healthBarBlack;
    uint32_t heightLess4;
    uint32_t overMax;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kTagRegs = 0x551, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kCompareDoubles = 0x218540, kFloatToDouble = 0x219b38, kQuarterConverted = 0x141638, kQuarterCompared = 0x141648, kHalfConverted = 0x141664, kHalfCompared = 0x141674, kGotView = 0x1416b0, kGotCenter = 0x1416c0, kGotViewAgain = 0x1416c8, kGotSize = 0x1416d8, kFraction = 0x14162c, kAboveQuarter = 0x14165c, kAboveHalf = 0x14168c, kStoreColor = 0x141694, kColored = 0x141750, kAlpha = 0x14178c
    };
    const RegVar quarterCompare{call, v0}; // v0, role 4
    const RegVar halfCompare{call, v0}; // v0, role 7
    const RegVar barHeight{call, t1}; // t1, role 0
    const RegVar fillLength{call, s2}; // s2, role 1,2,3
    const RegVar self{call, s0}; // s0
    const RegVar packet{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &barSpan = f[0]; // f0, role 1
    uint32_t &filledSpan = f[0]; // f0, role 2
    uint32_t &curHealth = f[2]; // f2
    uint32_t &healthMax = f[3]; // f3
    uint32_t &healthFraction = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kFraction:
        goto fraction;
    case kQuarterConverted:
        goto quarterConverted;
    case kQuarterCompared:
        goto quarterCompared;
    case kAboveQuarter:
        goto aboveQuarter;
    case kHalfConverted:
        goto halfConverted;
    case kHalfCompared:
        goto halfCompared;
    case kAboveHalf:
        goto aboveHalf;
    case kStoreColor:
        goto storeColor;
    case kGotView:
        goto gotView;
    case kGotCenter:
        goto gotCenter;
    case kGotViewAgain:
        goto gotViewAgain;
    case kGotSize:
        goto gotSize;
    case kColored:
        goto colored;
    case kAlpha:
        goto alpha;
    default:
        return;
    }
    call.open64(0x90, {{s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x70}});
    {
        heightLess4 = barHeight - 0x4;
        barSpan = bozo::ps2f::fromInt(heightLess4);
        const uint64_t width2 = call.reg64(t0);
        const uint64_t xArg = call.reg64(a2);
        const uint64_t yArg = call.reg64(a3);
        const uint64_t qwArg = call.reg64(a1);
        as<HudBuild4PHealthBarFrame>(call.sp())->savedF20 = f[20];
        const uint64_t hud = call.reg64(a0);
        const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
        healthFraction = 0;
        curHealth = as<Vehicle>(vehicle)->health;
        healthMax = as<Vehicle>(vehicle)->maxHealth;
        filledSpan = bozo::fmul(ctx, barSpan, curHealth);
        call.leave(at, 0x3f800000);
        call.leave(v0, vehicle);
        call.leave(t1, heightLess4);
        self.setFull(hud);
        packet.setFull(qwArg);
        call.leave64(s3, yArg);
        call.leave64(s4, xArg);
        call.leave64(s5, width2);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(curHealth, 0u));
    {
        {
            const uint32_t scaledLength = bozo::fdiv(ctx, filledSpan, healthMax);
            const uint32_t lengthPlusOne = bozo::fadd(ctx, scaledLength, 0x3f800000u);
            lengthInt = bozo::ps2f::toInt(lengthPlusOne);
            f[0] = lengthPlusOne;
            f[1] = lengthInt;
        }
        const uint32_t barLength = lengthInt;
        overMax = static_cast<int64_t>(wide(heightLess4)) < static_cast<int64_t>(wide(barLength));
        call.leave(v0, overMax);
        fillLength = barLength;
    }
    if (wide(overMax) != 0)
        fillLength.setFull(wide(heightLess4));
    if (bozo::fcond(ctx))
    {
        fillLength = 0;
    }
fraction:
    healthFraction = bozo::fdiv(ctx, curHealth, healthMax);
    f[12] = healthFraction;
    if (call.callGuest(8, kFloatToDouble, kQuarterConverted)) return;
quarterConverted:
    {
        const uint64_t quarterDouble = 0xff40ull << 46; // 0.25 as a double
        const uint64_t fractionDouble = call.reg64(v0);
        if (call.callGuest(8, kCompareDoubles, kQuarterCompared, {argIn64(a0, fractionDouble), argIn64(a1, quarterDouble)})) return;
    }
quarterCompared:
    {
        const bool c = static_cast<int64_t>(quarterCompare.full()) >= 0;
        call.leave(v0, 0xcc);
        if (!c)
        {
            call.leave(v1, 0x67);
            call.leave(a0, 0x62);
            goto storeColor;
        }
    }
aboveQuarter:
    f[12] = healthFraction;
    if (call.callGuest(8, kFloatToDouble, kHalfConverted)) return;
halfConverted:
    {
        const uint64_t halfDouble = 0xff80ull << 46; // 0.5 as a double
        const uint64_t fractionDouble2 = call.reg64(v0);
        if (call.callGuest(8, kCompareDoubles, kHalfCompared, {argIn64(a0, fractionDouble2), argIn64(a1, halfDouble)})) return;
    }
halfCompared:
    {
        const bool c = static_cast<int64_t>(halfCompare.full()) >= 0;
        call.leave(v0, 0x4a);
        if (!c)
        {
            call.leave(v0, 0xc1);
            call.leave(v1, 0xb7);
            call.leave(a0, 0x3c);
            goto storeColor;
        }
    }
aboveHalf:
    call.leave(v1, 0xbe);
    call.leave(a0, 0x47);
storeColor:
    {
        as<Hud>(self)->healthBarRed = call.reg(v0);
        as<Hud>(self)->healthBarGreen = call.reg(v1);
        as<Hud>(self)->healthBarBlue = call.reg(a0);
        const uint32_t qwCount = as<Hud>(self)->qwCount;
        const uint32_t qwCount18 = qwCount + 1;
        as<Hud>(self)->qwCount = qwCount18;
        call.leave(v0, qwCount18);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t qwCount2 = as<Hud>(self)->qwCount;
        const uint64_t tagHigh = 0x30234000ull << 32;
        const uint64_t dword0 = tagHigh | 0x8001ull;
        const uint32_t tagRegs = kTagRegs;
        const uint32_t qwOffset = qwCount2 << 4;
        const uint32_t qwData9 = qwOffset + packet;
        as<QwData>(qwData9)->dword0 = dword0;
        const uint32_t qwCount3 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset2 = qwCount3 << 4;
        const uint32_t qwData10 = qwOffset2 + packet;
        qwCount19 = qwCount3 + 1;
        as<QwData>(qwData10)->dword1 = wide(tagRegs);
        as<Hud>(self)->qwCount = qwCount19;
        healthBarBlack = as<Hud>(self)->healthBarBlack;
        call.leave(v0, healthBarBlack);
        call.leave(v1, qwCount19);
        call.leave(a0, tagRegs);
        call.leave(a1, 0x3f);
    }
    if (wide(healthBarBlack) != 0)
    {
        {
            const uint32_t qwOffset3 = qwCount19 << 4;
            const uint32_t qwData14 = qwOffset3 + packet;
            as<QwData>(qwData14)->word0 = 0;
            const uint32_t qwCount4 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset4 = qwCount4 << 4;
            const uint32_t qwData = qwOffset4 + packet;
            as<QwData>(qwData)->word1 = 0;
            const uint32_t qwCount5 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset5 = qwCount5 << 4;
            const uint32_t qwData15 = qwOffset5 + packet;
            as<QwData>(qwData15)->word2 = 0;
            call.leave(v0, qwData);
            call.leave(v1, qwData15);
        }
    }
    else
    {
    colored:
        {
            const uint32_t healthBarRed = as<Hud>(self)->healthBarRed;
            const uint32_t qwOffset6 = call.reg(v1) << 4;
            const uint32_t qwData11 = qwOffset6 + packet;
            as<QwData>(qwData11)->word0 = healthBarRed;
            const uint32_t qwCount6 = as<Hud>(self)->qwCount;
            const uint32_t healthBarGreen = as<Hud>(self)->healthBarGreen;
            const uint32_t qwOffset7 = qwCount6 << 4;
            const uint32_t qwData2 = qwOffset7 + packet;
            as<QwData>(qwData2)->word1 = healthBarGreen;
            const uint32_t qwCount7 = as<Hud>(self)->qwCount;
            const uint32_t healthBarBlue = as<Hud>(self)->healthBarBlue;
            const uint32_t qwOffset8 = qwCount7 << 4;
            const uint32_t qwData12 = qwOffset8 + packet;
            as<QwData>(qwData12)->word2 = healthBarBlue;
            call.leave(v1, qwData12);
            call.leave(a1, 0x40);
        }
    }
alpha:
    {
        const uint32_t qwCount8 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset9 = qwCount8 << 4;
        const uint32_t qwData3 = qwOffset9 + packet;
        const uint32_t qwCount16 = qwCount8 + 1;
        as<QwData>(qwData3)->word3 = call.reg(a1);
        as<Hud>(self)->qwCount = qwCount16;
        const uint32_t qwCount9 = as<Hud>(self)->qwCount;
        call.leave(v0, qwCount9);
        call.leave(a0, qwCount16);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t width = as<HudBuild4PHealthBarFrame>(call.sp())->width;
        const uint32_t yPlusLength = call.reg(s3) + fillLength;
        const uint32_t qwOffset10 = call.reg(v0) << 4;
        const uint32_t centerX = as<HudBuild4PHealthBarFrame>(call.sp())->centerX;
        const uint32_t nextQwAt = qwOffset10 + packet;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        call.leave(v0, nextQwAt);
        call.leave(v1, halfWidth);
        call.leave(a2, centerX);
        call.leave(t0, yPlusLength);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[a0]);
    {
        const uint32_t leftEdge = call.reg(a2) - call.reg(v1);
        const uint32_t cornerX0 = leftEdge + call.reg(s4);
        const uint32_t qwCount10 = as<Hud>(self)->qwCount;
        const uint32_t fixedX0 = cornerX0 << 4;
        const uint32_t height = as<HudBuild4PHealthBarFrame>(call.sp())->height;
        const uint32_t qwOffset11 = qwCount10 << 4;
        const uint32_t centerY = as<HudBuild4PHealthBarFrame>(call.sp())->centerY;
        const uint32_t qwData4 = qwOffset11 + packet;
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        as<QwData>(qwData4)->word0 = fixedX0;
        const uint32_t bottomEdge = centerY + halfHeight;
        const uint32_t cornerY0 = bottomEdge - call.reg(t0);
        const uint32_t cornerX1 = cornerX0 + call.reg(s5);
        const uint32_t qwCount11 = as<Hud>(self)->qwCount;
        const uint32_t fixedY0 = cornerY0 << 4;
        const uint32_t fixedX1 = cornerX1 << 4;
        const uint32_t cornerY1 = cornerY0 + fillLength;
        const uint32_t qwOffset12 = qwCount11 << 4;
        const uint32_t fixedY1 = cornerY1 << 4;
        const uint32_t qwData5 = qwOffset12 + packet;
        const uint64_t savedRa = as<HudBuild4PHealthBarFrame>(call.sp())->savedRa;
        as<QwData>(qwData5)->word1 = fixedY0;
        const uint64_t savedS5 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS5;
        const uint32_t qwCount12 = as<Hud>(self)->qwCount;
        const uint64_t savedS4 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS4;
        const uint32_t qwOffset13 = qwCount12 << 4;
        const uint64_t savedS3 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS3;
        const uint32_t qwData6 = qwOffset13 + packet;
        const uint32_t qwCount17 = qwCount12 + 1;
        as<QwData>(qwData6)->word2 = 0xffff28u;
        const uint32_t qwOffset14 = qwCount17 << 4;
        as<Hud>(self)->qwCount = qwCount17;
        const uint32_t nextQwAt2 = qwOffset14 + packet;
        call.leave(v0, qwData6);
        call.leave(v1, nextQwAt2);
        call.leave(a0, qwCount17);
        call.leave(a1, fixedY1);
        call.leave(a2, fixedX1);
        call.leave64(a3, 0xffff28ull);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(ra, savedRa);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave64(s2, as<HudBuild4PHealthBarFrame>(call.sp())->savedS2);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        f[20] = as<HudBuild4PHealthBarFrame>(call.sp())->savedF20;
        const uint32_t qwCount13 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset15 = qwCount13 << 4;
        const uint32_t qwData7 = qwOffset15 + packet;
        as<QwData>(qwData7)->word0 = call.reg(a2);
        const uint32_t qwCount14 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset16 = qwCount14 << 4;
        const uint32_t qwData13 = qwOffset16 + packet;
        as<QwData>(qwData13)->word1 = call.reg(a1);
        const uint32_t qwCount15 = as<Hud>(self)->qwCount;
        const uint64_t savedS0 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS0;
        const uint32_t qwOffset17 = qwCount15 << 4;
        const uint32_t qwData8 = qwOffset17 + packet;
        const uint64_t savedS1 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS1;
        as<QwData>(qwData8)->word2 = call.reg(a3);
        call.leave(v0, qwData8);
        call.leave(v1, qwData13);
        self.setFull(savedS0);
        packet.setFull(savedS1);
    }
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1415a0, 0x14162cu, 0x141638u, 0x141648u, 0x14165cu, 0x141664u, 0x141674u, 0x14168cu, 0x141694u, 0x1416b0u, 0x1416c0u, 0x1416c8u, 0x1416d8u, 0x141750u, 0x14178cu);
TMB_PORT_ORIGINAL(0x1415a0);

// void Hud::BuildSeparator(QwData *packet): the black bar between split-screen views, drawn once (with a screen
// display from viewGetScreenDisplay() other than 0, and only while viewGetCurView() is 0). Quadwords to qw[++count]
// (count at +4): a GIF tag (PACKED, PRE with PRIM 6 sprite, EOP, NLOOP 1, registers 0x551: RGBAQ, XYZ2, XYZ2), RGBAQ
// (0, 0, 0, 0x80) and two corners in 12.4 fixed point, z 0xffff28, from the view's centre (cx sp+0, cy sp+4) and size
// (w sp+8, h sp+0xc). Display 2: from (cx - w / 2, cy + h / 2 - 2) (y cy - h / 2 with viewIsRearLargeActive()) to (cx
// + w / 2, y1); display 1: from (cx + w / 2 - 2, cy - h / 2) to (cx + w / 2, y1); others from (0, 0) to (cx + w / 2,
// y1). y1 = cy + h / 2, or cy - h / 2 + 2 with viewIsRearLargeActive(). s0 this, s1 qw, s3 the display, s5 2, s4/s2
// the first corner (s4 then the second x).
TMB_ROUTINE(0x13e140, "BuildSeparator__3HudP6QwData", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kTagRegs = 0x551, kAlpha = 0x80, kViewIsRearLargeActive = 0x1fdc40, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kViewGetScreenDisplay = 0x1fe510, kGotDisplay = 0x13e178, kGotFirstView = 0x13e18c, kGotView = 0x13e1dc, kGotCenter = 0x13e1ec, kGotViewAgain = 0x13e1f4, kGotSize = 0x13e204, kRearChecked = 0x13e268, kRearCheckedAgain = 0x13e33c, kRearTop = 0x13e280, kBottomEdge = 0x13e284, kNotDisplay2 = 0x13e2a0, kOtherDisplay = 0x13e2d0, kFirstCorner = 0x13e2d4, kBottom = 0x13e358, kSecondCorner = 0x13e364, kDone = 0x13e3bc
    };
    const RegVar separatorWidth{call, t0}; // t0, role 10
    const RegVar curView{call, v0}; // v0, role 2
    const RegVar rearLarge{call, v0}; // v0, role 10,20
    const RegVar packetQwCount{call, v0}; // v0, role 16
    const RegVar sepHeight{call, v0}; // v0, role 21
    const RegVar halfSepWidth{call, v1}; // v1, role 14
    const RegVar qwCountAgain{call, v1}; // v1, role 19
    const RegVar firstCornerY{call, s2}; // s2, role 1,2,3,4
    const RegVar secondCornerY{call, s2}; // s2, role 5,6
    const RegVar displayIndex{call, s3}; // s3, role 1
    const RegVar firstCornerX{call, s4}; // s4, role 1,2,3
    const RegVar secondCornerX{call, s4}; // s4, role 4
    const RegVar self{call, s0}; // s0
    const RegVar packet{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kGotDisplay:
        goto gotDisplay;
    case kGotFirstView:
        goto gotFirstView;
    case kGotView:
        goto gotView;
    case kGotCenter:
        goto gotCenter;
    case kGotViewAgain:
        goto gotViewAgain;
    case kGotSize:
        goto gotSize;
    case kRearChecked:
        goto rearChecked;
    case kRearTop:
        goto rearTop;
    case kBottomEdge:
        goto bottomEdge;
    case kNotDisplay2:
        goto notDisplay2;
    case kOtherDisplay:
        goto otherDisplay;
    case kFirstCorner:
        goto firstCorner;
    case kRearCheckedAgain:
        goto rearCheckedAgain;
    case kBottom:
        goto bottom;
    case kSecondCorner:
        goto secondCorner;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x80, {{s1, 0x20}, {s0, 0x10}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {ra, 0x70}});
    call.move(s1, a1);
    call.move(s0, a0);
    call.leave(s5, 2);
    firstCornerX = 0;
    firstCornerY = 0;
    if (call.callGuest(8, kViewGetScreenDisplay, kGotDisplay)) return;
gotDisplay:
    displayIndex.setFull(call.reg64(v0));
    call.leave64(ra, as<HudBuildSeparatorFrame>(call.sp())->savedRa);
    if (displayIndex.full() == 0)
        goto done;
     if (call.callGuest(8, kViewGetCurView, kGotFirstView)) return;
gotFirstView:
    call.leave64(ra, as<HudBuildSeparatorFrame>(call.sp())->savedRa);
    if (curView.full() != 0)
        goto done;
    {
        const uint32_t qwCount = as<Hud>(self)->qwCount;
        const uint64_t tagHigh = 0x30034000ull << 32;
        const uint64_t dword0 = tagHigh | 0x8001ull;
        const uint32_t tagRegs = kTagRegs;
        const uint32_t qwCount15 = qwCount + 1;
        const uint32_t qwOffset15 = qwCount15 << 4;
        as<Hud>(self)->qwCount = qwCount15;
        const uint32_t qwData3 = qwOffset15 + packet;
        as<QwData>(qwData3)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset2 = qwCount2 << 4;
        const uint32_t qwData6 = qwOffset2 + packet;
        const uint32_t qwCount16 = qwCount2 + 1;
        as<QwData>(qwData6)->dword1 = wide(tagRegs);
        as<Hud>(self)->qwCount = qwCount16;
        call.leave(v0, qwData6);
        call.leave(v1, qwCount16);
        if (call.callGuest(8, kViewGetCurView, kGotView, {argIn64(a0, dword0), argIn(a1, tagRegs)})) return;
    }
gotView:
    if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t qwCount3 = as<Hud>(self)->qwCount;
        const uint32_t rgbaAlpha = kAlpha;
        const uint32_t qwOffset3 = qwCount3 << 4;
        const uint32_t qwData11 = qwOffset3 + packet;
        as<QwData>(qwData11)->word0 = 0;
        const uint32_t qwCount4 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset4 = qwCount4 << 4;
        const uint32_t qwData7 = qwOffset4 + packet;
        as<QwData>(qwData7)->word1 = 0;
        const uint32_t qwCount5 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset5 = qwCount5 << 4;
        const uint32_t qwData12 = qwOffset5 + packet;
        as<QwData>(qwData12)->word2 = 0;
        const uint32_t qwCount6 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset6 = qwCount6 << 4;
        const uint32_t qwData8 = qwOffset6 + packet;
        const uint32_t qwCount13 = qwCount6 + 1;
        as<QwData>(qwData8)->word3 = rgbaAlpha;
        as<Hud>(self)->qwCount = qwCount13;
        call.leave(v0, qwData8);
        call.leave(v1, qwData12);
        call.leave(a0, qwCount13);
        call.leave(a1, rgbaAlpha);
    }
    if (displayIndex.full() != call.reg64(s5))
        goto notDisplay2;
    {
        const uint32_t width = as<HudBuildSeparatorFrame>(call.sp())->width;
        const uint32_t centerX = as<HudBuildSeparatorFrame>(call.sp())->centerX;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        const uint32_t leftX = centerX - halfWidth;
        call.leave(v0, halfWidth);
        call.leave(v1, centerX);
        firstCornerX = leftX;
    }
    if (call.callGuest(8, kViewIsRearLargeActive, kRearChecked)) return;
rearChecked:
    {
        const bool c = rearLarge.full() == 0;
        call.leave(v0, as<HudBuildSeparatorFrame>(call.sp())->height);
        if (c)
            goto bottomEdge;
    }
    {
        const uint32_t centerY = as<HudBuildSeparatorFrame>(call.sp())->centerY;
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t width2 = as<HudBuildSeparatorFrame>(call.sp())->width;
        const uint32_t topY = centerY - halfHeight;
        call.leave(v0, halfHeight);
        call.leave(v1, centerY);
        call.leave(t0, width2);
        firstCornerY = topY;
    }
    goto otherDisplay;
    goto bottomEdge;
rearTop:
bottomEdge:
    {
        const uint32_t centerY2 = as<HudBuildSeparatorFrame>(call.sp())->centerY;
        const uint32_t halfHeight2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t width3 = as<HudBuildSeparatorFrame>(call.sp())->width;
        const uint32_t bottomY = centerY2 + halfHeight2;
        const uint32_t centerX2 = as<HudBuildSeparatorFrame>(call.sp())->centerX;
        const uint32_t bandTopY = bottomY - 0x2;
        call.leave(v0, halfHeight2);
        call.leave(v1, bottomY);
        call.leave(a3, centerX2);
        call.leave(t0, width3);
        firstCornerY = bandTopY;
    }
    goto firstCorner;
notDisplay2:
    call.leave(v0, 1);
    separatorWidth = as<HudBuildSeparatorFrame>(call.sp())->width;
    if (displayIndex.full() == 1ull)
    {
        {
            const uint32_t centerX3 = as<HudBuildSeparatorFrame>(call.sp())->centerX;
            const uint32_t height = as<HudBuildSeparatorFrame>(call.sp())->height;
            const uint32_t halfWidth2 = static_cast<uint32_t>(static_cast<int32_t>(separatorWidth) >> 1);
            const uint32_t centerY3 = as<HudBuildSeparatorFrame>(call.sp())->centerY;
            const uint32_t rightX = centerX3 + halfWidth2;
            const uint32_t halfHeight3 = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
            const uint32_t bandLeftX = rightX - 0x2;
            const uint32_t topY2 = centerY3 - halfHeight3;
            call.leave(v0, halfHeight3);
            call.leave(v1, rightX);
            call.leave(a0, centerY3);
            call.leave(a3, centerX3);
            firstCornerY = topY2;
            firstCornerX = bandLeftX;
        }
        goto firstCorner;
    }
otherDisplay:
    call.leave(a3, as<HudBuildSeparatorFrame>(call.sp())->centerX);
firstCorner:
    packetQwCount = as<Hud>(self)->qwCount;
    halfSepWidth = static_cast<uint32_t>(static_cast<int32_t>(separatorWidth) >> 1);
    call.ctx->r[t0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t firstXFixed = firstCornerX << 4;
        const uint32_t cornerQwOffset = packetQwCount << 4;
        const uint32_t rightX2 = call.reg(a3) + halfSepWidth;
        const uint32_t cornerQwSlot = cornerQwOffset + packet;
        const uint32_t firstYFixed = firstCornerY << 4;
        call.leave(v0, cornerQwSlot);
        call.leave(a0, firstXFixed);
        call.leave(a2, firstYFixed);
        secondCornerX = rightX2;
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[t0]);
    {
        const uint32_t qwCount7 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset7 = qwCount7 << 4;
        const uint32_t qwData = qwOffset7 + packet;
        as<QwData>(qwData)->word0 = call.reg(a0);
        const uint32_t qwCount8 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset8 = qwCount8 << 4;
        const uint32_t qwData9 = qwOffset8 + packet;
        as<QwData>(qwData9)->word1 = call.reg(a2);
        const uint32_t qwCount9 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset9 = qwCount9 << 4;
        const uint32_t qwData2 = qwOffset9 + packet;
        const uint32_t qwCount14 = qwCount9 + 1;
        as<QwData>(qwData2)->word2 = 0xffff28u;
        as<Hud>(self)->qwCount = qwCount14;
        call.leave(v0, qwData2);
        call.leave(v1, qwData9);
        if (call.callGuest(8, kViewIsRearLargeActive, kRearCheckedAgain, {argIn(a0, qwCount14), argIn64(a1, 0xffff28ull)})) return;
    }
rearCheckedAgain:
    {
        const bool c = rearLarge.full() == 0;
        sepHeight = as<HudBuildSeparatorFrame>(call.sp())->height;
        if (!c)
        {
            {
                const uint32_t centerY4 = as<HudBuildSeparatorFrame>(call.sp())->centerY;
                const uint32_t halfHeight4 = static_cast<uint32_t>(static_cast<int32_t>(sepHeight) >> 1);
                const uint32_t topY3 = centerY4 - halfHeight4;
                const uint32_t bandBottomY = topY3 + 2;
                call.leave(v0, halfHeight4);
                call.leave(v1, topY3);
                secondCornerY = bandBottomY;
            }
            goto secondCorner;
        }
    }
bottom:
    {
        const uint32_t centerY5 = as<HudBuildSeparatorFrame>(call.sp())->centerY;
        const uint32_t halfHeight5 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t bottomY2 = centerY5 + halfHeight5;
        call.leave(v0, halfHeight5);
        secondCornerY = bottomY2;
    }
secondCorner:
    qwCountAgain = as<Hud>(self)->qwCount;
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t secondXFixed = secondCornerX << 4;
        const uint32_t secondYFixed = secondCornerY << 4;
        const uint32_t cornerQwOffset2 = qwCountAgain << 4;
        const uint32_t cornerQwSlot2 = cornerQwOffset2 + packet;
        call.leave(v1, cornerQwSlot2);
        call.leave64(a0, 0xffff28ull);
        call.leave(a1, secondXFixed);
        call.leave(a2, secondYFixed);
    }
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset10 = qwCount10 << 4;
        const uint32_t qwData4 = qwOffset10 + packet;
        as<QwData>(qwData4)->word0 = call.reg(a1);
        const uint32_t qwCount11 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset11 = qwCount11 << 4;
        const uint32_t qwData10 = qwOffset11 + packet;
        as<QwData>(qwData10)->word1 = call.reg(a2);
        const uint32_t qwCount12 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset12 = qwCount12 << 4;
        const uint32_t qwData5 = qwOffset12 + packet;
        as<QwData>(qwData5)->word2 = call.reg(a0);
        const uint64_t savedRa = as<HudBuildSeparatorFrame>(call.sp())->savedRa;
        call.leave(v0, qwData5);
        call.leave(v1, qwData10);
        call.leave64(ra, savedRa);
    }
done:
    call.close64(0x80, {{s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x13e140, 0x13e178u, 0x13e18cu, 0x13e1dcu, 0x13e1ecu, 0x13e1f4u, 0x13e204u, 0x13e268u, 0x13e280u, 0x13e284u, 0x13e2a0u, 0x13e2d0u, 0x13e2d4u, 0x13e33cu, 0x13e358u, 0x13e364u, 0x13e3bcu);
TMB_PORT_ORIGINAL(0x13e140);
TMB_WAITS(0x13e140);

// void Hud::BuildLaserStuff(QwData *packet): the targeting laser of the player's vehicle (+0x5e0), drawn while it has
// a target (+0x2438). Two offsets are copied to the stack: a (sp+0x70) from 0x4e6ef0 (0.006, -7.05, 4.08) and b
// (sp+0x80) from 0x4e6f00 (0.016, 9.204, 1.649). The start point p (sp+0x90) = the vehicle's +0x1d0 + the model's
// (+0x2018) matrix (+0x20) applied to a (mathfMulTransVec, into sp+0x10); the angles (sp+0x20) = the vehicle's
// +0x23d0..+0x23d8 + the model's +0x60..+0x68, each boundFAngle'd, made a matrix (mathfRotMatrixRPH, sp+0x30) that
// applied to b is added to p. p and the target's +0x10 point are projected (mathfTransform3dTo2d(view, .., sp)) and a
// line drawn between them: qw[++count] (count at +4) a GIF tag (PACKED, PRE with PRIM 0x41 line + alpha blend, EOP,
// NLOOP 1, registers 0x551: RGBAQ, XYZ2, XYZ2), RGBAQ (0xff, 0x28, 0x28, 0x1a), the two points in 12.4 fixed point at
// z 0xffff28. s4 this, s5 qw, s6 the view, s2 sp+0x10, s1 p then its screen y, s0 the matrix then p's screen x, s3
// the angles.
TMB_ROUTINE(0x1425b8, "BuildLaserStuff__3HudP6QwData", calls, none)
{
    uint32_t vehicle;
    uint32_t specialAimCs;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kOffsetA = 0x4e6ef0, kOffsetB = 0x4e6f00, kTagRegs = 0x551, kRed = 0xff, kGreenBlue = 0x28, kAlpha = 0x1a, kMathfMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixRPH = 0x1db230, kMathfTransform3dTo2d = 0x1dc3a8, kViewGetCurView = 0x1fd230, kGotView = 0x1425e8, kOffsetTurned = 0x142640, kStartSet = 0x142658, kRollBound = 0x14269c, kPitchBound = 0x1426a4, kHeadingBound = 0x1426ac, kMatrixMade = 0x1426bc, kMuzzleTurned = 0x1426cc, kMuzzleAdded = 0x1426dc, kStartProjected = 0x1426ec, kTargetProjected = 0x14271c, kDone = 0x142868
    };
    const RegVar laserMatrixAt{call, s0}; // s0, role 1
    const RegVar startPixelX{call, s0}; // s0, role 2
    const RegVar startFixedX{call, s0}; // s0, role 3
    const RegVar muzzlePoint{call, s1}; // s1, role 1
    const RegVar startPixelY{call, s1}; // s1, role 2
    const RegVar startFixedY{call, s1}; // s1, role 3
    const RegVar muzzleOffsetAt{call, s2}; // s2, role 1
    const RegVar laserView{call, s6}; // s6, role 1
    const RegVar self{call, s4}; // s4
    const RegVar packet{call, s5}; // s5
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pointScreenY = f[0]; // f0, role 12,14
    uint32_t &pointScreenX = f[1]; // f1, role 12,15
    uint32_t &screenXInt = f[2]; // f2
    switch (call.from)
    {
    case 0:
        break;
    case kGotView:
        goto gotView;
    case kOffsetTurned:
        goto offsetTurned;
    case kStartSet:
        goto startSet;
    case kRollBound:
        goto rollBound;
    case kPitchBound:
        goto pitchBound;
    case kHeadingBound:
        goto headingBound;
    case kMatrixMade:
        goto matrixMade;
    case kMuzzleTurned:
        goto muzzleTurned;
    case kMuzzleAdded:
        goto muzzleAdded;
    case kStartProjected:
        goto startProjected;
    case kTargetProjected:
        goto targetProjected;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x120, {{s5, 0xf0}, {s4, 0xe0}, {s6, 0x100}, {ra, 0x110}, {s3, 0xd0}, {s2, 0xc0}, {s1, 0xb0}});
    call.move(s5, a1);
    call.move(s4, a0);
    as<HudBuildLaserStuffFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    {
        const uint64_t curView = call.reg64(v0);
        const uint64_t laserOffsetBXY = fieldAt<&GameConst::laserOffsetBXY>(0x4e0000u + 0x6ef0);
        const uint64_t laserOffsetBZW = fieldAt<&GameConst::laserOffsetBZW>(0x4e6ef0u + 0x8);
        const uint64_t laserOffsetBXY2 = fieldAt<&GameConst::laserOffsetBXY>(0x4e0000u + 0x6f00);
        const uint64_t laserOffsetBZW2 = fieldAt<&GameConst::laserOffsetBZW>(0x4e6f00u + 0x8);
        vehicle = as<Hud>(self)->vehicle;
        as<HudBuildLaserStuffFrame>(call.sp())->offsetAXY = laserOffsetBXY;
        as<HudBuildLaserStuffFrame>(call.sp())->offsetAZW = laserOffsetBZW;
        as<HudBuildLaserStuffFrame>(call.sp())->offsetBXY = laserOffsetBXY2;
        as<HudBuildLaserStuffFrame>(call.sp())->offsetBZW = laserOffsetBZW2;
        specialAimCs = as<Vehicle>(vehicle)->specialAimCs;
        const uint32_t turnedOffsetAt = call.sp() + offsetof(HudBuildLaserStuffFrame, turnedOffset);
        call.leave(v0, specialAimCs);
        call.leave64(v1, laserOffsetBZW2);
        call.leave(a0, 0x4e0000);
        call.leave(a1, 0x4e6f00u);
        call.leave64(a2, laserOffsetBXY);
        call.leave64(a3, laserOffsetBZW);
        call.leave(t0, vehicle);
        muzzleOffsetAt = turnedOffsetAt;
        laserView.setFull(curView);
    }
    if (wide(specialAimCs) != 0)
    {
        {
            const uint32_t cs = as<Vehicle>(vehicle)->cs;
            const uint32_t vector = call.sp() + offsetof(HudBuildLaserStuffFrame, offsetAXY);
            const uint64_t out2 = muzzleOffsetAt.full();
            const uint32_t csPlus32 = cs + 0x20;
            if (call.callGuest(8, kMathfMulTransVec, kOffsetTurned, {argIn(a0, csPlus32), argIn(a1, vector), argIn64(a2, out2)})) return;
        }
    offsetTurned:
        {
            const uint32_t vehicle2 = as<Hud>(self)->vehicle;
            const uint32_t laserStartAt = call.sp() + offsetof(HudBuildLaserStuffFrame, laserStart);
            const uint64_t rhs = muzzleOffsetAt.full();
            const uint32_t lhs = vehicle2 + 0x1d0;
            call.leave(a0, laserStartAt);
            call.leave(a1, lhs);
            call.leave64(a2, rhs);
            muzzlePoint = laserStartAt;
        }
        if (call.callGuest(8, kMathfAddVector, kStartSet)) return;
    startSet:
        {
            const uint32_t vehicle3 = as<Hud>(self)->vehicle;
            const uint32_t angle = call.sp() + offsetof(HudBuildLaserStuffFrame, angleX);
            const uint32_t cs2 = as<Vehicle>(vehicle3)->cs;
            {
                const uint32_t turretAngleX = as<Vehicle>(vehicle3)->turretAngleX;
                const uint32_t yaw = as<HierCsPool>(cs2 - 0x8)->yaw;
                const uint32_t totalAngleX = bozo::fadd(ctx, turretAngleX, yaw);
                as<HudBuildLaserStuffFrame>(call.sp())->angleX = totalAngleX;
                 // type: cs2 HierCsPool
                const uint32_t roll = as<HierCsPool>(cs2)->roll;
                const uint32_t turretAngleY = as<Vehicle>(vehicle3)->turretAngleY;
                const uint32_t totalAngleY = bozo::fadd(ctx, turretAngleY, roll);
                as<HudBuildLaserStuffFrame>(call.sp())->angleY = totalAngleY;
                const uint32_t turretAngleZ = as<Vehicle>(vehicle3)->turretAngleZ;
                const uint32_t yaw2 = as<HierCsPool>(cs2)->yaw;
                const uint32_t totalAngleZ = bozo::fadd(ctx, turretAngleZ, yaw2);
                as<HudBuildLaserStuffFrame>(call.sp())->angleZ = totalAngleZ;
                f[0] = totalAngleZ;
                f[1] = yaw2;
            }
            call.leave(v0, vehicle3);
            call.leave(v1, cs2);
            call.leave(a0, angle);
            call.leave(s3, angle);
        }
        if (call.callGuest(8, kBoundFAngle, kRollBound)) return;
    rollBound:
        if (call.callGuest(8, kBoundFAngle, kPitchBound, {argIn(a0, call.sp() + offsetof(HudBuildLaserStuffFrame, angleY))})) return;
    pitchBound:
        if (call.callGuest(8, kBoundFAngle, kHeadingBound, {argIn(a0, call.sp() + offsetof(HudBuildLaserStuffFrame, angleZ))})) return;
    headingBound:
        laserMatrixAt = call.sp() + offsetof(HudBuildLaserStuffFrame, laserMatrix);
        if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixMade, {argIn64(a1, call.reg64(s3)), argIn64(a0, laserMatrixAt.full())})) return;
    matrixMade:
        if (call.callGuest(8, kMathfMulTransVec, kMuzzleTurned, {argIn64(a0, laserMatrixAt.full()), argIn(a1, call.sp() + offsetof(HudBuildLaserStuffFrame, offsetBXY)), argIn64(a2, muzzleOffsetAt.full())})) return;
    muzzleTurned:
        if (call.callGuest(8, kMathfAddVector, kMuzzleAdded, {argIn64(a0, muzzlePoint.full()), argIn64(a1, muzzlePoint.full()), argIn64(a2, muzzleOffsetAt.full())})) return;
    muzzleAdded:
        if (call.callGuest(8, kMathfTransform3dTo2d, kStartProjected, {argIn64(a1, muzzlePoint.full()), argIn64(a0, laserView.full()), argIn64(a2, call.reg64(sp))})) return;
    startProjected:
        {
            const uint32_t vehicle4 = as<Hud>(self)->vehicle;
            const uint64_t view = laserView.full();
            pointScreenX = as<HudBuildLaserStuffFrame>(call.sp())->screenX;
            const uint64_t out = call.reg64(sp);
            const uint32_t specialAimCs2 = as<Vehicle>(vehicle4)->specialAimCs;
            pointScreenY = as<HudBuildLaserStuffFrame>(call.sp())->screenY;
            screenXInt = bozo::ps2f::toInt(pointScreenX);
            const uint32_t startScreenX = screenXInt;
            f[1] = bozo::ps2f::toInt(pointScreenY);
            const uint32_t startScreenY = f[1];
            const uint32_t point = specialAimCs2 + 0x10;
            call.leave(v0, vehicle4);
            call.leave64(a0, view);
            call.leave(a1, point);
            call.leave64(a2, out);
            startPixelX = startScreenX;
            startPixelY = startScreenY;
        }
        if (call.callGuest(8, kMathfTransform3dTo2d, kTargetProjected)) return;
    targetProjected:
        {
            const uint32_t qwCount = as<Hud>(self)->qwCount;
            const uint64_t tagHigh = 0x3020c000ull << 32;
            const uint64_t dword0 = tagHigh | 0x8001ull;
            const uint32_t tagRegs = kTagRegs;
            const uint32_t rgbaRed = kRed;
            const uint32_t qwCount15 = qwCount + 1;
            const uint32_t rgbaGreenBlue = kGreenBlue;
            const uint32_t qwOffset15 = qwCount15 << 4;
            as<Hud>(self)->qwCount = qwCount15;
            const uint32_t qwData4 = qwOffset15 + packet;
            const uint32_t rgbaAlpha = kAlpha;
            as<QwData>(qwData4)->dword0 = dword0;
            const uint32_t startXFixed = startPixelX << 4;
            const uint32_t startYFixed = startPixelY << 4;
            const uint32_t qwCount2 = as<Hud>(self)->qwCount;
            pointScreenX = as<HudBuildLaserStuffFrame>(call.sp())->screenX;
            const uint32_t qwOffset2 = qwCount2 << 4;
            pointScreenY = as<HudBuildLaserStuffFrame>(call.sp())->screenY;
            const uint32_t qwCount12 = qwCount2 + 1;
            const uint32_t qwData8 = qwOffset2 + packet;
            as<QwData>(qwData8)->dword1 = wide(tagRegs);
            const uint32_t qwOffset12 = qwCount12 << 4;
            as<Hud>(self)->qwCount = qwCount12;
            const uint32_t qwData5 = qwOffset12 + packet;
            as<QwData>(qwData5)->word0 = rgbaRed;
            screenXInt = bozo::ps2f::toInt(pointScreenX);
            const uint32_t targetScreenX = screenXInt;
            const uint32_t qwCount3 = as<Hud>(self)->qwCount;
            f[1] = bozo::ps2f::toInt(pointScreenY);
            const uint32_t targetScreenY = f[1];
            const uint32_t qwOffset3 = qwCount3 << 4;
            const uint32_t targetXFixed = targetScreenX << 4;
            const uint32_t qwData9 = qwOffset3 + packet;
            const uint32_t targetYFixed = targetScreenY << 4;
            as<QwData>(qwData9)->word1 = rgbaGreenBlue;
            const uint32_t qwCount4 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset4 = qwCount4 << 4;
            const uint32_t qwData6 = qwOffset4 + packet;
            as<QwData>(qwData6)->word2 = rgbaGreenBlue;
            const uint32_t qwCount5 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset5 = qwCount5 << 4;
            const uint32_t qwCount13 = qwCount5 + 1;
            const uint32_t qwData7 = qwOffset5 + packet;
            as<QwData>(qwData7)->word3 = rgbaAlpha;
            const uint32_t qwOffset13 = qwCount13 << 4;
            as<Hud>(self)->qwCount = qwCount13;
            const uint32_t qwSlot13 = qwOffset13 + packet;
            call.leave(v0, qwData7);
            call.leave(v1, qwSlot13);
            call.leave(a0, qwCount13);
            call.leave(a1, targetXFixed);
            call.leave(a2, targetYFixed);
            call.leave64(a3, 0xffff28ull);
            call.leave(t0, rgbaGreenBlue);
            call.leave(t1, rgbaAlpha);
            startFixedX = startXFixed;
            startFixedY = startYFixed;
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount6 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset6 = qwCount6 << 4;
            const uint32_t qwData = qwOffset6 + packet;
            as<QwData>(qwData)->word0 = startFixedX;
            const uint32_t qwCount7 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset7 = qwCount7 << 4;
            const uint32_t qwData10 = qwOffset7 + packet;
            as<QwData>(qwData10)->word1 = startFixedY;
            const uint32_t qwCount8 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset8 = qwCount8 << 4;
            const uint32_t qwData2 = qwOffset8 + packet;
            const uint32_t qwCount14 = qwCount8 + 1;
            as<QwData>(qwData2)->word2 = call.reg(a3);
            const uint32_t qwOffset14 = qwCount14 << 4;
            as<Hud>(self)->qwCount = qwCount14;
            const uint32_t qwSlot14 = qwOffset14 + packet;
            call.leave(v0, qwData2);
            call.leave(v1, qwSlot14);
            call.leave(a0, qwCount14);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount9 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset9 = qwCount9 << 4;
            const uint32_t hud = qwOffset9 + packet;
            as<Hud>(hud - 0x4)->qwCount = call.reg(a1);
            const uint32_t qwCount10 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset10 = qwCount10 << 4;
            const uint32_t hud2 = qwOffset10 + packet;
            as<Hud>(hud2)->qwCount = call.reg(a2);
            const uint32_t qwCount11 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset11 = qwCount11 << 4;
            const uint32_t qwData3 = qwOffset11 + packet;
            as<QwData>(qwData3)->word2 = call.reg(a3);
            call.leave(v0, qwData3);
            call.leave(v1, hud2);
        }
    }
done:
    call.close64(0x120, {{ra, 0x110}, {s6, 0x100}, {s5, 0xf0}, {s4, 0xe0}, {s3, 0xd0}, {s2, 0xc0}, {s1, 0xb0}, {s0, 0xa0}});
    return;
}
TMB_RESUMES(0x1425b8, 0x1425e8u, 0x142640u, 0x142658u, 0x14269cu, 0x1426a4u, 0x1426acu, 0x1426bcu, 0x1426ccu, 0x1426dcu, 0x1426ecu, 0x14271cu, 0x142868u);
TMB_PORT_ORIGINAL(0x1425b8);

// void Hud::Build4pSeparater(QwData *qw, int view): the black edges of a 4-player view (none for view 3). A GIF
// tag at qw[++count] (count at +4): PACKED, PRE with PRIM 6 sprite, EOP, 3 registers 0x551 (RGBAQ, XYZ2, XYZ2),
// NLOOP 2 for view 0, else 1. From the view's centre and size (viewGetCenter/viewGetWH(view), sp+0..0xc): left =
// cx - w / 2, top = cy - h / 2. Views 0 and 2 get a right edge: RGBAQ (0, 0, 0, 0x80), corners (left + w - 1, top)
// and (left + w + 1, top + h); for view 2 count is then stepped back by one. Views 0 and 1 get a bottom edge:
// RGBAQ (0, 0, 0, 0x80), corners (left + w, top + h) and (left, top + h - 1). Corners in 12.4 fixed point, z
// 0xffff28. s0 this, s1 qw, s2 view, s3 2; t4 left, t5 top, t3 w, t6 h.
TMB_ROUTINE(0x13e838, "Build4pSeparater__3HudP6QwDatai", calls, none)
{
    uint32_t qwCount29;
    uint32_t qwCount27;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCenter = 0x1fddb0, kTagRegs = 0x551, kAlpha = 0x80, kViewGetWH = 0x1fddd8, kGotCenter = 0x13e8c8, kGotSize = 0x13e8d8, kRightEdge = 0x13e904, kCheckBottom = 0x13ea18, kBottomEdge = 0x13ea1c, kDone = 0x13eb20
    };
    const RegVar viewNumber{call, s2}; // s2, role 1
    const RegVar self{call, s0}; // s0
    const RegVar packet{call, s1}; // s1
    const RegVar xyzDepth{call, t0}; // t0
    const RegVar sepWidth{call, t3}; // t3
    const RegVar sepLeft{call, t4}; // t4
    const RegVar sepTop{call, t5}; // t5
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kGotCenter:
        goto gotCenter;
    case kGotSize:
        goto gotSize;
    case kRightEdge:
        goto rightEdge;
    case kCheckBottom:
        goto checkBottom;
    case kBottomEdge:
        goto bottomEdge;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x50}});
    call.leave(v0, 3);
    viewNumber.setFull(call.reg64(a2));
    call.move(s1, a1);
    call.move(s0, a0);
    as<HudBuild4pSeparaterFrame>(call.sp())->savedS3 = call.reg64(s3);
    if (viewNumber.full() == 3ull)
        goto done;
    {
        const uint32_t qwCount = as<Hud>(self)->qwCount;
        qwCount27 = qwCount + 1;
        call.leave(v0, 2);
        call.leave(v1, 1);
        call.leave(a1, qwCount27);
        call.leave(s3, 2);
    }
    if (viewNumber.full() != 0)
        call.leave64(v0, 1ull);
    {
        const uint32_t qwOffset27 = qwCount27 << 4;
        const uint64_t tagHigh = 0xc00dull << 46;
        const uint64_t tagLow = call.reg64(v0) | 0x8000ull;
        as<Hud>(self)->qwCount = qwCount27;
        const uint64_t dword0 = tagLow | tagHigh;
        const uint32_t qwData = qwOffset27 + packet;
        as<QwData>(qwData)->dword0 = dword0;
        const uint32_t tagRegs = kTagRegs;
        const uint64_t view = viewNumber.full();
        const uint64_t centerXAt = call.reg64(sp);
        const uint32_t qwCount2 = as<Hud>(self)->qwCount;
        const uint64_t centerYAt = call.reg64(sp) | 0x4ull;
        const uint32_t qwOffset2 = qwCount2 << 4;
        const uint32_t qwData15 = qwOffset2 + packet;
        const uint32_t qwCount28 = qwCount2 + 1;
        as<QwData>(qwData15)->dword1 = wide(tagRegs);
        as<Hud>(self)->qwCount = qwCount28;
        call.leave(v0, qwData15);
        call.leave(v1, qwCount28);
        if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, view), argIn64(a1, centerXAt), argIn64(a2, centerYAt), argIn(a3, tagRegs)})) return;
    }
gotCenter:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, viewNumber.full()), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t width = as<HudBuild4pSeparaterFrame>(call.sp())->width;
        const uint32_t height = as<HudBuild4pSeparaterFrame>(call.sp())->height;
        const uint32_t centerX = as<HudBuild4pSeparaterFrame>(call.sp())->centerX;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        const uint32_t centerY = as<HudBuild4pSeparaterFrame>(call.sp())->centerY;
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        const uint32_t left = centerX - halfWidth;
        const uint32_t top = centerY - halfHeight;
        call.leave(v0, halfHeight);
        call.leave(v1, halfWidth);
        call.leave(a0, centerY);
        call.leave(a1, centerX);
        sepWidth = width;
        sepLeft = left;
        sepTop = top;
        call.leave(t6, height);
    }
    if (viewNumber.full() != 0)
    {
        call.leave(v0, viewNumber.full() < 0x2ull);
        if (viewNumber.full() != call.reg64(s3))
            goto bottomEdge;
    }
rightEdge:
    {
        const uint32_t qwCount3 = as<Hud>(self)->qwCount;
        const uint32_t rgbaAlpha = kAlpha;
        const uint32_t rightX = sepLeft + sepWidth;
        const uint32_t topFixed = sepTop << 4;
        const uint32_t qwOffset3 = qwCount3 << 4;
        const uint32_t rightEdgeX = rightX - 0x1;
        const uint32_t qwData16 = qwOffset3 + packet;
        const uint32_t rightEdgeXFixed = rightEdgeX << 4;
        as<QwData>(qwData16)->word0 = 0;
        const uint32_t rightX2 = sepLeft + sepWidth;
        const uint32_t qwCount4 = as<Hud>(self)->qwCount;
        const uint32_t rightEdgeX2 = rightX2 + 1;
        const uint32_t rightEdgeX2Fixed = rightEdgeX2 << 4;
        const uint32_t bottomY = sepTop + call.reg(t6);
        const uint32_t qwOffset4 = qwCount4 << 4;
        const uint32_t bottomFixed = bottomY << 4;
        const uint32_t qwData21 = qwOffset4 + packet;
        as<QwData>(qwData21)->word1 = 0;
        const uint32_t qwCount5 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset5 = qwCount5 << 4;
        const uint32_t qwData17 = qwOffset5 + packet;
        as<QwData>(qwData17)->word2 = 0;
        const uint32_t qwCount6 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset6 = qwCount6 << 4;
        const uint32_t qwCount23 = qwCount6 + 1;
        const uint32_t qwData2 = qwOffset6 + packet;
        as<QwData>(qwData2)->word3 = rgbaAlpha;
        const uint32_t qwOffset23 = qwCount23 << 4;
        as<Hud>(self)->qwCount = qwCount23;
        const uint32_t qwSlot23 = qwOffset23 + packet;
        call.leave(v0, qwData2);
        call.leave(v1, qwSlot23);
        call.leave(a0, qwCount23);
        call.leave(a1, rightEdgeXFixed);
        call.leave(a2, rightEdgeX2Fixed);
        call.leave(a3, bottomFixed);
        xyzDepth.setFull(0xffff28ull);
        call.leave(t1, rgbaAlpha);
        call.leave(t2, topFixed);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount7 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset7 = qwCount7 << 4;
        const uint32_t qwData3 = qwOffset7 + packet;
        as<QwData>(qwData3)->word0 = call.reg(a1);
        const uint32_t qwCount8 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset8 = qwCount8 << 4;
        const uint32_t qwData22 = qwOffset8 + packet;
        as<QwData>(qwData22)->word1 = call.reg(t2);
        const uint32_t qwCount9 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset9 = qwCount9 << 4;
        const uint32_t qwData4 = qwOffset9 + packet;
        const uint32_t qwCount24 = qwCount9 + 1;
        as<QwData>(qwData4)->word2 = xyzDepth;
        const uint32_t qwOffset24 = qwCount24 << 4;
        as<Hud>(self)->qwCount = qwCount24;
        const uint32_t qwSlot24 = qwOffset24 + packet;
        call.leave(v0, qwData4);
        call.leave(v1, qwSlot24);
        call.leave(a0, qwCount24);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset10 = qwCount10 << 4;
        const uint32_t qwData5 = qwOffset10 + packet;
        as<QwData>(qwData5)->word0 = call.reg(a2);
        const uint32_t qwCount11 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset11 = qwCount11 << 4;
        const uint32_t qwData18 = qwOffset11 + packet;
        as<QwData>(qwData18)->word1 = call.reg(a3);
        const uint32_t qwCount12 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset12 = qwCount12 << 4;
        const uint32_t qwData6 = qwOffset12 + packet;
        qwCount29 = qwCount12 + 1;
        as<QwData>(qwData6)->word2 = xyzDepth;
        as<Hud>(self)->qwCount = qwCount29;
        call.leave(v0, qwData6);
        call.leave(v1, qwCount29);
    }
    if (viewNumber.full() == call.reg64(s3))
    {
        call.leave(v0, qwCount29 - 0x1);
        as<Hud>(self)->qwCount = call.reg(v0);
    }
checkBottom:
    call.leave(v0, viewNumber.full() < 0x2ull);
bottomEdge:
    call.leave(t1, kAlpha);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t qwCount13 = as<Hud>(self)->qwCount;
            const uint32_t rightX3 = sepLeft + sepWidth;
            const uint32_t bottomY2 = sepTop + call.reg(t6);
            const uint32_t qwOffset13 = qwCount13 << 4;
            const uint32_t rightFixed = rightX3 << 4;
            const uint32_t qwData7 = qwOffset13 + packet;
            const uint32_t bottomFixed2 = bottomY2 << 4;
            as<QwData>(qwData7)->word0 = 0;
            const uint32_t leftFixed = sepLeft << 4;
            const uint32_t qwCount14 = as<Hud>(self)->qwCount;
            const uint32_t height2 = as<HudBuild4pSeparaterFrame>(call.sp())->height;
            const uint32_t qwOffset14 = qwCount14 << 4;
            const uint32_t qwData8 = qwOffset14 + packet;
            const uint32_t bottomY3 = sepTop + height2;
            as<QwData>(qwData8)->word1 = 0;
            const uint32_t bottomEdgeY = bottomY3 - 0x1;
            const uint32_t bottomEdgeYFixed = bottomEdgeY << 4;
            const uint32_t qwCount15 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset15 = qwCount15 << 4;
            const uint32_t qwData9 = qwOffset15 + packet;
            as<QwData>(qwData9)->word2 = 0;
            const uint32_t qwCount16 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset16 = qwCount16 << 4;
            const uint32_t qwCount25 = qwCount16 + 1;
            const uint32_t qwData10 = qwOffset16 + packet;
            as<QwData>(qwData10)->word3 = call.reg(t1);
            const uint32_t qwOffset25 = qwCount25 << 4;
            as<Hud>(self)->qwCount = qwCount25;
            const uint32_t qwSlot25 = qwOffset25 + packet;
            call.leave(v0, qwData10);
            call.leave(v1, qwSlot25);
            call.leave(a0, qwCount25);
            call.leave(a1, bottomEdgeYFixed);
            call.leave(a2, rightFixed);
            call.leave(a3, bottomFixed2);
            xyzDepth.setFull(0xffff28ull);
            call.leave(t2, leftFixed);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount17 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset17 = qwCount17 << 4;
            const uint32_t qwData11 = qwOffset17 + packet;
            as<QwData>(qwData11)->word0 = call.reg(a2);
            const uint32_t qwCount18 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset18 = qwCount18 << 4;
            const uint32_t qwData19 = qwOffset18 + packet;
            as<QwData>(qwData19)->word1 = call.reg(a3);
            const uint32_t qwCount19 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset19 = qwCount19 << 4;
            const uint32_t qwData12 = qwOffset19 + packet;
            const uint32_t qwCount26 = qwCount19 + 1;
            as<QwData>(qwData12)->word2 = xyzDepth;
            const uint32_t qwOffset26 = qwCount26 << 4;
            as<Hud>(self)->qwCount = qwCount26;
            const uint32_t qwSlot26 = qwOffset26 + packet;
            call.leave(v0, qwData12);
            call.leave(v1, qwSlot26);
            call.leave(a0, qwCount26);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount20 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset20 = qwCount20 << 4;
            const uint32_t qwData13 = qwOffset20 + packet;
            as<QwData>(qwData13)->word0 = call.reg(t2);
            const uint32_t qwCount21 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset21 = qwCount21 << 4;
            const uint32_t qwData20 = qwOffset21 + packet;
            as<QwData>(qwData20)->word1 = call.reg(a1);
            const uint32_t qwCount22 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset22 = qwCount22 << 4;
            const uint32_t qwData14 = qwOffset22 + packet;
            as<QwData>(qwData14)->word2 = xyzDepth;
            call.leave(v0, qwData14);
            call.leave(v1, qwData20);
        }
    }
done:
    call.close64(0x60, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x13e838, 0x13e8c8u, 0x13e8d8u, 0x13e904u, 0x13ea18u, 0x13ea1cu, 0x13eb20u);
TMB_PORT_ORIGINAL(0x13e838);

// void Hud::BuildChargeUpBar(QwData *qw): the charge-up bar of the player's vehicle (+0x5e0): charge +0x220c, max
// +0x2210; percent = charge * 100 / max, len = charge * 0x6c / max (the two divides on LO and LO1, the trap on a
// zero max kept). Its colour (r +0x5a0, g +0x5a4) and flashing (+0x5a8, counter +0x5ac): under 50% green (0, 0xff),
// no flash, counter 0; under 75% r eases up (smoothEasyIn(r, 255.0, 0.01, 1.0), g 0xff); under 85% r 0xff and g
// eases down (smoothEasyIn(g, 0.0, 0.01, 1.0)); above, the same easing and the counter goes up by one, flashing
// while its remainder by 30 is under 15 (trap kept). Then qw[++count] (count at +4): a GIF tag (PACKED, PRE with
// PRIM 0x46 sprite + alpha blend, EOP, NLOOP 1, registers 0x551: RGBAQ, XYZ2, XYZ2), RGBAQ (r, g, 0, 0x30) or
// black while flashing, corners (cx - 0x36, cy + h / 2 - 0xe) and (cx - 0x36 + len, cy + h / 2 - 0xa) in 12.4
// fixed point, z 0xffff28 (centre and size from viewGetCenter/viewGetWH(viewGetCurView()), sp+0..0xc).
// s0 this, s1 qw, s2 len.
TMB_ROUTINE(0x140aa8, "BuildChargeUpBar__3HudP6QwData", calls, none)
{
    uint32_t rgbaAlpha;
    uint32_t qwCount18;
    uint32_t flashPeriod;
    uint32_t barLength;
    uint32_t chargeUpFlashing;
    uint32_t chargerCharge;
    uint32_t chargerChargeMax;
    uint32_t chargeUpFlashCounter2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kTagRegs = 0x551, kAlpha = 0x30, kBarLength = 0x6c, kFlashPeriod = 0x1e, kViewGetCurView = 0x1fd230, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kRedEased = 0x140b48, kGreenEased = 0x140b8c, kGreenEasedFlashing = 0x140bc0, kGotView = 0x140c08, kGotCenter = 0x140c18, kGotViewAgain = 0x140c20, kGotSize = 0x140c30, kDivide = 0x140ae8, kAbove50 = 0x140b18, kAbove75 = 0x140b64, kAbove85 = 0x140ba0, kRemainder = 0x140be4, kNoFlash = 0x140bfc, kDraw = 0x140c00, kColor = 0x140cc8, kCorners = 0x140d14
    };
    const RegVar chargePercent{call, a1}; // a1, role 1
    const RegVar barLeftX{call, a2}; // a2, role 10
    const RegVar chargeBelow75{call, v0}; // v0, role 3
    const RegVar packetQwCount{call, v0}; // v0, role 18
    const RegVar chargeBelow50{call, v1}; // v1, role 3
    const RegVar self{call, s0}; // s0
    const RegVar qwList{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedValue = f[0]; // f0
    uint32_t &easedColour = f[1]; // f1
    uint32_t &easeCurrent = f[12]; // f12
    uint32_t &easeTarget = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeFactor = f[15]; // f15
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kDivide:
        goto divide;
    case kAbove50:
        goto above50;
    case kRedEased:
        goto redEased;
    case kAbove75:
        goto above75;
    case kGreenEased:
        goto greenEased;
    case kAbove85:
        goto above85;
    case kGreenEasedFlashing:
        goto greenEasedFlashing;
    case kRemainder:
        goto remainder;
    case kNoFlash:
        goto noFlash;
    case kDraw:
        goto draw;
    case kGotView:
        goto gotView;
    case kGotCenter:
        goto gotCenter;
    case kGotViewAgain:
        goto gotViewAgain;
    case kGotSize:
        goto gotSize;
    case kColor:
        goto color;
    case kCorners:
        goto corners;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
    {
        barLength = kBarLength;
        const uint64_t packet = call.reg64(a1);
        const uint64_t hud = call.reg64(a0);
        const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
        // type: vehicle Vehicle
        chargerCharge = as<Vehicle>(vehicle)->chargerCharge;
        chargerChargeMax = as<Vehicle>(vehicle)->chargerChargeMax;
        call.leave(v0, chargerChargeMax);
        call.leave(v1, 0x64);
        call.leave(a0, chargerCharge);
        call.leave(a2, vehicle);
        call.leave(a3, barLength);
        self.setFull(hud);
        qwList.setFull(packet);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, chargerCharge, 0x64u));
    call.leave64(a0, bozo::mult(ctx->hi1, ctx->lo1, chargerCharge, barLength));
    if (wide(chargerChargeMax) == 0)
    {
        ctx->pc = 0x140ae4;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
    bozo::div(ctx->hi1, ctx->lo1, call.reg(a0), call.reg(v0));
    chargePercent.setFull(ctx->lo);
    call.leave64(s2, ctx->lo1);
    chargeBelow50 = static_cast<int64_t>(chargePercent.full()) < 50;
    call.leave(v0, 0xff);
    if (chargeBelow50.full() != 0)
    {
        as<Hud>(self)->chargeUpRed = 0;
        as<Hud>(self)->chargeUpGreen = 0xffu;
        as<Hud>(self)->chargeUpFlashing = 0;
        as<Hud>(self)->chargeUpFlashCounter = 0;
        goto draw;
    }
above50:
    chargeBelow75 = static_cast<int64_t>(chargePercent.full()) < 75;
    {
        const bool c = chargeBelow75.full() == 0;
        call.leave(v0, static_cast<int64_t>(chargePercent.full()) < 85);
        if (c)
            goto above75;
    }
    {
        easeCurrent = as<Hud>(self)->chargeUpRed;
        easeCurrent = bozo::ps2f::fromInt(easeCurrent);
        easeTarget = 0x437f0000u;
        easeRate = 0x3c23d70au; // 0.01f
        easeFactor = 0x3f800000u;
        call.leave(at, 0x3f800000);
    }
     if (call.callGuest(8, kSmoothEasyIn, kRedEased)) return;
redEased:
    call.leave(v0, 0xff);
    as<Hud>(self)->chargeUpFlashing = 0;
    as<Hud>(self)->chargeUpGreen = 0xffu;
    easedColour = bozo::ps2f::toInt(easedValue);
    as<Hud>(self)->chargeUpRed = easedColour;
    as<Hud>(self)->chargeUpFlashCounter = 0;
    goto draw;
above75:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xff);
        if (c)
            goto above85;
    }
    easeCurrent = as<Hud>(self)->chargeUpGreen;
    easeCurrent = bozo::ps2f::fromInt(easeCurrent);
    easeTarget = 0;
    easeRate = 0x3c23d70au; // 0.01f
    call.leave(at, 0x3f800000); // 1.0f
    easeFactor = 0x3f800000u;
    as<Hud>(self)->chargeUpRed = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kGreenEased)) return;
greenEased:
    as<Hud>(self)->chargeUpFlashing = 0;
    easedColour = bozo::ps2f::toInt(easedValue);
    as<Hud>(self)->chargeUpGreen = easedColour;
    as<Hud>(self)->chargeUpFlashCounter = 0;
    goto draw;
above85:
    easeCurrent = as<Hud>(self)->chargeUpGreen;
    easeCurrent = bozo::ps2f::fromInt(easeCurrent);
    easeTarget = 0;
    easeRate = 0x3c23d70au; // 0.01f
    call.leave(at, 0x3f800000); // 1.0f
    easeFactor = 0x3f800000u;
    as<Hud>(self)->chargeUpRed = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kGreenEasedFlashing)) return;
greenEasedFlashing:
    {
        const uint32_t chargeUpFlashCounter = as<Hud>(self)->chargeUpFlashCounter;
        flashPeriod = kFlashPeriod;
        easedColour = bozo::ps2f::toInt(easedValue);
        as<Hud>(self)->chargeUpGreen = easedColour;
        chargeUpFlashCounter2 = chargeUpFlashCounter + 1;
        call.leave(v0, chargeUpFlashCounter2);
        call.leave(a0, flashPeriod);
    }
    bozo::div(ctx->hi, ctx->lo, chargeUpFlashCounter2, flashPeriod);
    as<Hud>(self)->chargeUpFlashCounter = chargeUpFlashCounter2;
    if (wide(flashPeriod) == 0)
    {
        ctx->pc = 0x140be0;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
remainder:
    call.leave64(v1, ctx->hi);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 15);
    call.leave(v0, 1);
    if (call.reg64(v1) != 0)
    {
        as<Hud>(self)->chargeUpFlashing = 1u;
    }
    else
    {
    noFlash:
        as<Hud>(self)->chargeUpFlashing = 0;
    }
draw:
     if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t qwCount = as<Hud>(self)->qwCount;
        const uint64_t tagHigh = 0x30234000ull << 32;
        const uint64_t dword0 = tagHigh | 0x8001ull;
        const uint32_t tagRegs = kTagRegs;
        const uint32_t qwCount17 = qwCount + 1;
        const uint32_t qwOffset17 = qwCount17 << 4;
        as<Hud>(self)->qwCount = qwCount17;
        const uint32_t qwData9 = qwOffset17 + qwList;
        as<QwData>(qwData9)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset2 = qwCount2 << 4;
        const uint32_t qwData10 = qwOffset2 + qwList;
        qwCount18 = qwCount2 + 1;
        as<QwData>(qwData10)->dword1 = wide(tagRegs);
        as<Hud>(self)->qwCount = qwCount18;
        chargeUpFlashing = as<Hud>(self)->chargeUpFlashing;
        rgbaAlpha = kAlpha;
        call.leave(v0, chargeUpFlashing);
        call.leave(v1, qwCount18);
        call.leave64(a0, dword0);
        call.leave(a1, rgbaAlpha);
    }
    if (wide(chargeUpFlashing) != 0)
    {
        {
            const uint32_t qwOffset18 = qwCount18 << 4;
            const uint32_t qwData14 = qwOffset18 + qwList;
            as<QwData>(qwData14)->word0 = 0;
            const uint32_t qwCount3 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset3 = qwCount3 << 4;
            const uint32_t qwData11 = qwOffset3 + qwList;
            as<QwData>(qwData11)->word1 = 0;
            const uint32_t qwCount4 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset4 = qwCount4 << 4;
            const uint32_t qwData15 = qwOffset4 + qwList;
            as<QwData>(qwData15)->word2 = 0;
            const uint32_t qwCount5 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset5 = qwCount5 << 4;
            const uint32_t qwData12 = qwOffset5 + qwList;
            const uint32_t qwCount15 = qwCount5 + 1;
            as<QwData>(qwData12)->word3 = rgbaAlpha;
            as<Hud>(self)->qwCount = qwCount15;
            call.leave(v0, qwData12);
            call.leave(v1, qwData15);
            call.leave(a0, qwCount15);
        }
    }
    else
    {
    color:
        {
            const uint32_t chargeUpRed = as<Hud>(self)->chargeUpRed;
            const uint32_t colorQwOffset = call.reg(v1) << 4;
            const uint32_t qwData = colorQwOffset + qwList;
            as<QwData>(qwData)->word0 = chargeUpRed;
            const uint32_t qwCount6 = as<Hud>(self)->qwCount;
            const uint32_t chargeUpGreen = as<Hud>(self)->chargeUpGreen;
            const uint32_t qwOffset6 = qwCount6 << 4;
            const uint32_t qwData16 = qwOffset6 + qwList;
            as<QwData>(qwData16)->word1 = chargeUpGreen;
            const uint32_t qwCount7 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset7 = qwCount7 << 4;
            const uint32_t qwData2 = qwOffset7 + qwList;
            as<QwData>(qwData2)->word2 = 0;
            const uint32_t qwCount8 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset8 = qwCount8 << 4;
            const uint32_t qwData3 = qwOffset8 + qwList;
            const uint32_t qwCount19 = qwCount8 + 1;
            as<QwData>(qwData3)->word3 = call.reg(a1);
            as<Hud>(self)->qwCount = qwCount19;
            call.leave(v1, qwCount19);
            call.leave(a0, chargeUpGreen);
        }
    }
corners:
    packetQwCount = as<Hud>(self)->qwCount;
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t centerX = as<HudBuildChargeUpBarFrame>(call.sp())->centerX;
        const uint32_t cornerQwOffset = packetQwCount << 4;
        const uint32_t height = as<HudBuildChargeUpBarFrame>(call.sp())->height;
        const uint32_t cornerQwSlot = cornerQwOffset + qwList;
        const uint32_t centerXMinus54 = centerX - 0x36;
        call.leave(v0, cornerQwSlot);
        call.leave(v1, height);
        call.leave(a2, centerXMinus54);
        call.leave(a3, 0xff0000);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[a0]);
    {
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 1);
        const uint32_t barLeftFixed = barLeftX << 4;
        const uint64_t fixedZ = call.reg64(a3) | 0xff28ull;
        const uint32_t qwCount9 = as<Hud>(self)->qwCount;
        const uint32_t barRight = barLeftX + call.reg(s2);
        const uint32_t centerY = as<HudBuildChargeUpBarFrame>(call.sp())->centerY;
        const uint32_t barRightFixed = barRight << 4;
        const uint32_t qwOffset9 = qwCount9 << 4;
        const uint32_t qwData4 = qwOffset9 + qwList;
        const uint32_t bottomY = centerY + halfHeight;
        as<QwData>(qwData4)->word0 = barLeftFixed;
        const uint32_t barTop = bottomY - 0xe;
        const uint32_t barTopFixed = barTop << 4;
        const uint32_t barBottom = bottomY - 0xa;
        const uint32_t qwCount10 = as<Hud>(self)->qwCount;
        const uint32_t barBottomFixed = barBottom << 4;
        const uint32_t qwOffset10 = qwCount10 << 4;
        const uint32_t qwData5 = qwOffset10 + qwList;
        as<QwData>(qwData5)->word1 = barTopFixed;
        const uint32_t qwCount11 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset11 = qwCount11 << 4;
        const uint32_t qwData6 = qwOffset11 + qwList;
        const uint32_t qwCount16 = qwCount11 + 1;
        as<QwData>(qwData6)->word2 = static_cast<uint32_t>(fixedZ);
        const uint32_t qwOffset16 = qwCount16 << 4;
        as<Hud>(self)->qwCount = qwCount16;
        const uint32_t qwSlot16 = qwOffset16 + qwList;
        call.leave(v0, qwData6);
        call.leave(v1, qwSlot16);
        call.leave(a0, qwCount16);
        call.leave(a1, barBottomFixed);
        call.leave(a2, barRightFixed);
        call.leave64(a3, fixedZ);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount12 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset12 = qwCount12 << 4;
        const uint32_t qwData7 = qwOffset12 + qwList;
        as<QwData>(qwData7)->word0 = call.reg(a2);
        const uint32_t qwCount13 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset13 = qwCount13 << 4;
        const uint32_t qwData13 = qwOffset13 + qwList;
        as<QwData>(qwData13)->word1 = call.reg(a1);
        const uint32_t qwCount14 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset14 = qwCount14 << 4;
        const uint32_t qwData8 = qwOffset14 + qwList;
        as<QwData>(qwData8)->word2 = call.reg(a3);
        call.leave(v0, qwData8);
        call.leave(v1, qwData13);
    }
    return finish();
}
TMB_RESUMES(0x140aa8, 0x140ae8u, 0x140b18u, 0x140b48u, 0x140b64u, 0x140b8cu, 0x140ba0u, 0x140bc0u, 0x140be4u, 0x140bfcu, 0x140c00u, 0x140c08u, 0x140c18u, 0x140c20u, 0x140c30u, 0x140cc8u, 0x140d14u);
TMB_PORT_ORIGINAL(0x140aa8);

// void Hud::BuildRearViewEdge(QwData *qw, int view): a black frame around the rear view (view's centre and size
// from viewGetCenter/viewGetWH(view), sp+0..0xc; sp+8 is left as w + 1). Quadwords to qw[++count] (count at +4): a
// GIF tag (PACKED, PRE with PRIM 6 sprite, EOP, NLOOP 4, registers 0x551: RGBAQ, XYZ2, XYZ2), then four sprites,
// each RGBAQ (0, 0, 0, 0x80) and two corners in 12.4 fixed point at z 0xffff28. With left = cx - w / 2 - 3, top =
// cy - h / 2, right = left + w + 1, bottom = top + h: top (left, top)-(right, top + 1); right (right, top)-(right +
// 1, bottom); bottom (right, bottom)-(left, bottom - 1); left (left + 3, bottom - 1)-(left + 4, top + 1).
// s0 this, s1 qw, s2 view; t7/t6 left/top, t2/a3 right/right + 1, t1/a1 bottom/bottom - 1, t4 top + 1.
TMB_ROUTINE(0x13e3e0, "BuildRearViewEdge__3HudP6QwDatai", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCenter = 0x1fddb0, kTagRegs = 0x551, kAlpha = 0x80, kViewGetWH = 0x1fddd8, kGotCenter = 0x13e44c, kGotSize = 0x13e45c
    };
    const RegVar self{call, s0}; // s0
    const RegVar qwList{call, s1}; // s1
    const RegVar xyzDepth{call, t0}; // t0
    const RegVar edgeRightFixed{call, t2}; // t2
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kGotCenter:
        goto gotCenter;
    case kGotSize:
        goto gotSize;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
    {
        const uint64_t tagHigh = 0x30034000ull << 32;
        const uint64_t dword0 = tagHigh | 0x8004ull;
        const uint32_t tagRegs = kTagRegs;
        const uint64_t view = call.reg64(a2);
        const uint64_t packet = call.reg64(a1);
        const uint64_t hud = call.reg64(a0);
        const uint64_t centerXAt = call.reg64(sp);
        const uint32_t qwCount = as<Hud>(static_cast<uint32_t>(hud))->qwCount;
        const uint64_t centerYAt = call.reg64(sp) | 0x4ull;
        const uint32_t qwOffset = qwCount << 4;
        const uint32_t qwData5 = qwOffset + static_cast<uint32_t>(packet);
        as<QwData>(qwData5)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(static_cast<uint32_t>(hud))->qwCount;
        const uint32_t qwOffset2 = qwCount2 << 4;
        const uint32_t qwData16 = qwOffset2 + static_cast<uint32_t>(packet);
        const uint32_t qwCount51 = qwCount2 + 1;
        as<QwData>(qwData16)->dword1 = wide(tagRegs);
        as<Hud>(static_cast<uint32_t>(hud))->qwCount = qwCount51;
        call.leave(v0, qwData16);
        call.leave(v1, qwCount51);
        call.leave64(a0, view);
        call.leave64(a1, centerXAt);
        call.leave64(a2, centerYAt);
        call.leave(a3, tagRegs);
        self.setFull(hud);
        qwList.setFull(packet);
        call.leave64(s2, view);
    }
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, call.reg64(s2)), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t qwCount3 = as<Hud>(self)->qwCount;
        const uint32_t rgbaAlpha = kAlpha;
        const uint32_t width = as<HudBuildRearViewEdgeFrame>(call.sp())->width;
        const uint32_t qwOffset3 = qwCount3 << 4;
        const uint32_t centerX = as<HudBuildRearViewEdgeFrame>(call.sp())->centerX;
        const uint32_t qwData26 = qwOffset3 + qwList;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        as<QwData>(qwData26)->word0 = 0;
        const uint32_t width2 = width + 1;
        const uint32_t centeredLeft = centerX - halfWidth;
        const uint32_t qwCount4 = as<Hud>(self)->qwCount;
        const uint32_t left = centeredLeft - 0x3;
        const uint32_t height = as<HudBuildRearViewEdgeFrame>(call.sp())->height;
        const uint32_t right = left + width2;
        const uint32_t qwOffset4 = qwCount4 << 4;
        const uint32_t centerY = as<HudBuildRearViewEdgeFrame>(call.sp())->centerY;
        const uint32_t qwData27 = qwOffset4 + qwList;
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        as<QwData>(qwData27)->word1 = 0;
        const uint32_t top = centerY - halfHeight;
        const uint32_t leftFixed = left << 4;
        const uint32_t topFixed = top << 4;
        const uint32_t qwCount5 = as<Hud>(self)->qwCount;
        const uint32_t rightFixed = right << 4;
        as<HudBuildRearViewEdgeFrame>(call.sp())->width = width2;
        const uint32_t topPlus1 = top + 1;
        const uint32_t qwOffset5 = qwCount5 << 4;
        const uint32_t topPlus1Fixed = topPlus1 << 4;
        const uint32_t qwData = qwOffset5 + qwList;
        const uint32_t rightPlus1 = right + 1;
        as<QwData>(qwData)->word2 = 0;
        const uint32_t rightPlus1Fixed = rightPlus1 << 4;
        const uint32_t bottom = top + height;
        const uint32_t leftPlus3 = left + 3;
        const uint32_t qwCount6 = as<Hud>(self)->qwCount;
        const uint32_t bottomFixed = bottom << 4;
        const uint32_t bottomMinus1 = bottom - 0x1;
        const uint32_t leftPlus3Fixed = leftPlus3 << 4;
        const uint32_t qwOffset6 = qwCount6 << 4;
        const uint32_t bottomMinus1Fixed = bottomMinus1 << 4;
        const uint32_t qwData42 = qwOffset6 + qwList;
        const uint32_t qwCount44 = qwCount6 + 1;
        as<QwData>(qwData42)->word3 = rgbaAlpha;
        const uint32_t qwOffset44 = qwCount44 << 4;
        as<Hud>(self)->qwCount = qwCount44;
        const uint32_t qwSlot44 = qwOffset44 + qwList;
        call.leave(v0, qwSlot44);
        call.leave(v1, qwData42);
        call.leave(a0, qwCount44);
        call.leave(a1, bottomMinus1Fixed);
        call.leave(a2, left);
        call.leave(a3, rightPlus1Fixed);
        xyzDepth.setFull(0xffff28ull);
        call.leave(t1, bottomFixed);
        edgeRightFixed = rightFixed;
        call.leave(t3, rgbaAlpha);
        call.leave(t4, topPlus1Fixed);
        call.leave(t5, leftPlus3Fixed);
        call.leave(t6, topFixed);
        call.leave(t7, leftFixed);
    }
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a2, call.reg(a2) + 4);
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[v1]);
    {
        const uint32_t leftPlus4Fixed = call.reg(a2) << 4;
        const uint32_t qwCount7 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset7 = qwCount7 << 4;
        const uint32_t qwData28 = qwOffset7 + qwList;
        as<QwData>(qwData28)->word0 = call.reg(t7);
        const uint32_t qwCount8 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset8 = qwCount8 << 4;
        const uint32_t qwData2 = qwOffset8 + qwList;
        as<QwData>(qwData2)->word1 = call.reg(t6);
        const uint32_t qwCount9 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset9 = qwCount9 << 4;
        const uint32_t qwData3 = qwOffset9 + qwList;
        const uint32_t qwCount45 = qwCount9 + 1;
        as<QwData>(qwData3)->word2 = xyzDepth;
        const uint32_t qwOffset45 = qwCount45 << 4;
        as<Hud>(self)->qwCount = qwCount45;
        const uint32_t qwSlot45 = qwOffset45 + qwList;
        call.leave(v0, qwData3);
        call.leave(v1, qwSlot45);
        call.leave(a0, qwCount45);
        call.leave(a2, leftPlus4Fixed);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset10 = qwCount10 << 4;
        const uint32_t qwData4 = qwOffset10 + qwList;
        as<QwData>(qwData4)->word0 = edgeRightFixed;
        const uint32_t qwCount11 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset11 = qwCount11 << 4;
        const uint32_t qwData29 = qwOffset11 + qwList;
        as<QwData>(qwData29)->word1 = call.reg(t4);
        const uint32_t qwCount12 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset12 = qwCount12 << 4;
        const uint32_t qwData6 = qwOffset12 + qwList;
        const uint32_t qwCount46 = qwCount12 + 1;
        as<QwData>(qwData6)->word2 = xyzDepth;
        const uint32_t qwOffset46 = qwCount46 << 4;
        as<Hud>(self)->qwCount = qwCount46;
        const uint32_t qwData30 = qwOffset46 + qwList;
        as<QwData>(qwData30)->word0 = 0;
        const uint32_t qwCount13 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset13 = qwCount13 << 4;
        const uint32_t qwData7 = qwOffset13 + qwList;
        as<QwData>(qwData7)->word1 = 0;
        const uint32_t qwCount14 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset14 = qwCount14 << 4;
        const uint32_t qwData31 = qwOffset14 + qwList;
        as<QwData>(qwData31)->word2 = 0;
        const uint32_t qwCount15 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset15 = qwCount15 << 4;
        const uint32_t qwData8 = qwOffset15 + qwList;
        const uint32_t qwCount47 = qwCount15 + 1;
        as<QwData>(qwData8)->word3 = call.reg(t3);
        const uint32_t qwOffset47 = qwCount47 << 4;
        as<Hud>(self)->qwCount = qwCount47;
        const uint32_t qwSlot47 = qwOffset47 + qwList;
        call.leave(v0, qwData8);
        call.leave(v1, qwSlot47);
        call.leave(a0, qwCount47);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount16 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset16 = qwCount16 << 4;
        const uint32_t qwData9 = qwOffset16 + qwList;
        as<QwData>(qwData9)->word0 = edgeRightFixed;
        const uint32_t qwCount17 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset17 = qwCount17 << 4;
        const uint32_t qwData32 = qwOffset17 + qwList;
        as<QwData>(qwData32)->word1 = call.reg(t6);
        const uint32_t qwCount18 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset18 = qwCount18 << 4;
        const uint32_t qwData10 = qwOffset18 + qwList;
        const uint32_t qwCount48 = qwCount18 + 1;
        as<QwData>(qwData10)->word2 = xyzDepth;
        const uint32_t qwOffset48 = qwCount48 << 4;
        as<Hud>(self)->qwCount = qwCount48;
        const uint32_t qwSlot48 = qwOffset48 + qwList;
        call.leave(v0, qwData10);
        call.leave(v1, qwSlot48);
        call.leave(a0, qwCount48);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount19 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset19 = qwCount19 << 4;
        const uint32_t qwData11 = qwOffset19 + qwList;
        as<QwData>(qwData11)->word0 = call.reg(a3);
        const uint32_t qwCount20 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset20 = qwCount20 << 4;
        const uint32_t qwData33 = qwOffset20 + qwList;
        as<QwData>(qwData33)->word1 = call.reg(t1);
        const uint32_t qwCount21 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset21 = qwCount21 << 4;
        const uint32_t qwData12 = qwOffset21 + qwList;
        const uint32_t qwCount49 = qwCount21 + 1;
        as<QwData>(qwData12)->word2 = xyzDepth;
        const uint32_t qwOffset49 = qwCount49 << 4;
        as<Hud>(self)->qwCount = qwCount49;
        const uint32_t qwData34 = qwOffset49 + qwList;
        as<QwData>(qwData34)->word0 = 0;
        const uint32_t qwCount22 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset22 = qwCount22 << 4;
        const uint32_t qwData13 = qwOffset22 + qwList;
        as<QwData>(qwData13)->word1 = 0;
        const uint32_t qwCount23 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset23 = qwCount23 << 4;
        const uint32_t qwData35 = qwOffset23 + qwList;
        as<QwData>(qwData35)->word2 = 0;
        const uint32_t qwCount24 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset24 = qwCount24 << 4;
        const uint32_t qwData14 = qwOffset24 + qwList;
        const uint32_t qwCount50 = qwCount24 + 1;
        as<QwData>(qwData14)->word3 = call.reg(t3);
        const uint32_t qwOffset50 = qwCount50 << 4;
        as<Hud>(self)->qwCount = qwCount50;
        const uint32_t qwSlot50 = qwOffset50 + qwList;
        call.leave(v0, qwData14);
        call.leave(v1, qwSlot50);
        call.leave(a0, qwCount50);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount25 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset25 = qwCount25 << 4;
        const uint32_t qwData15 = qwOffset25 + qwList;
        as<QwData>(qwData15)->word0 = edgeRightFixed;
        const uint32_t qwCount26 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset26 = qwCount26 << 4;
        const uint32_t qwData36 = qwOffset26 + qwList;
        as<QwData>(qwData36)->word1 = call.reg(t1);
        const uint32_t qwCount27 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset27 = qwCount27 << 4;
        const uint32_t qwData17 = qwOffset27 + qwList;
        const uint32_t qwCount40 = qwCount27 + 1;
        as<QwData>(qwData17)->word2 = xyzDepth;
        const uint32_t qwOffset40 = qwCount40 << 4;
        as<Hud>(self)->qwCount = qwCount40;
        const uint32_t qwSlot40 = qwOffset40 + qwList;
        call.leave(v0, qwData17);
        call.leave(v1, qwSlot40);
        call.leave(a0, qwCount40);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount28 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset28 = qwCount28 << 4;
        const uint32_t qwData18 = qwOffset28 + qwList;
        as<QwData>(qwData18)->word0 = call.reg(t7);
        const uint32_t qwCount29 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset29 = qwCount29 << 4;
        const uint32_t qwData37 = qwOffset29 + qwList;
        as<QwData>(qwData37)->word1 = call.reg(a1);
        const uint32_t qwCount30 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset30 = qwCount30 << 4;
        const uint32_t qwData19 = qwOffset30 + qwList;
        const uint32_t qwCount41 = qwCount30 + 1;
        as<QwData>(qwData19)->word2 = xyzDepth;
        const uint32_t qwOffset41 = qwCount41 << 4;
        as<Hud>(self)->qwCount = qwCount41;
        const uint32_t qwData38 = qwOffset41 + qwList;
        as<QwData>(qwData38)->word0 = 0;
        const uint32_t qwCount31 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset31 = qwCount31 << 4;
        const uint32_t qwData20 = qwOffset31 + qwList;
        as<QwData>(qwData20)->word1 = 0;
        const uint32_t qwCount32 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset32 = qwCount32 << 4;
        const uint32_t qwData39 = qwOffset32 + qwList;
        as<QwData>(qwData39)->word2 = 0;
        const uint32_t qwCount33 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset33 = qwCount33 << 4;
        const uint32_t qwData21 = qwOffset33 + qwList;
        const uint32_t qwCount42 = qwCount33 + 1;
        as<QwData>(qwData21)->word3 = call.reg(t3);
        const uint32_t qwOffset42 = qwCount42 << 4;
        as<Hud>(self)->qwCount = qwCount42;
        const uint32_t qwSlot42 = qwOffset42 + qwList;
        call.leave(v0, qwData21);
        call.leave(v1, qwSlot42);
        call.leave(a0, qwCount42);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount34 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset34 = qwCount34 << 4;
        const uint32_t qwData22 = qwOffset34 + qwList;
        as<QwData>(qwData22)->word0 = call.reg(t5);
        const uint32_t qwCount35 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset35 = qwCount35 << 4;
        const uint32_t qwData40 = qwOffset35 + qwList;
        as<QwData>(qwData40)->word1 = call.reg(a1);
        const uint32_t qwCount36 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset36 = qwCount36 << 4;
        const uint32_t qwData23 = qwOffset36 + qwList;
        const uint32_t qwCount43 = qwCount36 + 1;
        as<QwData>(qwData23)->word2 = xyzDepth;
        const uint32_t qwOffset43 = qwCount43 << 4;
        as<Hud>(self)->qwCount = qwCount43;
        const uint32_t qwSlot43 = qwOffset43 + qwList;
        call.leave(v0, qwData23);
        call.leave(v1, qwSlot43);
        call.leave(a0, qwCount43);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount37 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset37 = qwCount37 << 4;
        const uint32_t qwData24 = qwOffset37 + qwList;
        as<QwData>(qwData24)->word0 = call.reg(a2);
        const uint32_t qwCount38 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset38 = qwCount38 << 4;
        const uint32_t qwData41 = qwOffset38 + qwList;
        as<QwData>(qwData41)->word1 = call.reg(t4);
        const uint32_t qwCount39 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset39 = qwCount39 << 4;
        const uint32_t qwData25 = qwOffset39 + qwList;
        as<QwData>(qwData25)->word2 = xyzDepth;
        call.leave(v0, qwData25);
        call.leave(v1, qwData41);
    }
    return finish();
}
TMB_RESUMES(0x13e3e0, 0x13e44cu, 0x13e45cu);
TMB_PORT_ORIGINAL(0x13e3e0);

// void Hud::BuildHealthBar(QwData *qw, int x, int y, int width, int height, Vehicle *vehicle): the health bar. In
// game mode 20 (the game's +0x1b3db0) with the game's +0x1a8000 block's +0x3500 set and a vehicle of kind 0x200
// (+0x20a8) the bar shows that block's +0x343c out of +0x3438 (ints): len = (width - 4) * value / max + 1 (trap on
// a zero max kept), fraction = value / max as floats; else the vehicle's health (+0x3f4) out of +0x3f0: len =
// (int)((width - 4) * health / max + 1.0), fraction = health / max. len is at most width - 4 and 0 when the value
// is not above 0. Colour by the fraction (as a double, __fptodp/__dpcmp): under 0.25 (0xff, 0), under 0.5 (0x80,
// 0x80), else (0, 0xff) into +0x5c0/+0x5c4. Then qw[++count] (count at +4), twice a GIF tag (PACKED, PRE with
// PRIM 0x46 sprite + alpha blend, EOP, NLOOP 1, registers 0x551) and a sprite: the back, RGBAQ (0, 0, 0, 0x40) from
// (cx - w / 2 + x, cy + h / 2 - y) to (+ width, + height); the bar, RGBAQ (r, g, 0, 0x40) (black with +0x5cc set)
// from (x0 = cx - w / 2 - 2 + x + width - len, y0 = cy + h / 2 + 1 - y) to (x0 + len, y0 - 2 + height). 12.4 fixed
// point, z 0xffff28; centre and size from viewGetCenter/viewGetWH(viewGetCurView()), sp+0..0xc.
// s2 this, s3 qw, s6 x, s7 y, s5 width, fp height, s4 len, s0/s1 the tag; f20 the fraction (saved at sp+0xb0).
TMB_ROUTINE(0x141af0, "BuildHealthBar__3HudP6QwDataiiiiP7Vehicle", calls, none)
{
    uint32_t lengthInt;
    uint32_t game;
    uint32_t cs;
    uint32_t healthBarBlack;
    uint32_t level;
    uint32_t specialMode;
    uint32_t overMaxLen;
    uint32_t overMaxLen2;
    uint32_t qwCount30;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kTagRegs = 0x551, kAlpha = 0x40, kSpecialMode = 0x14, kSpecialKind = 0x200, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kCompareDoubles = 0x218540, kFloatToDouble = 0x219b38, kQuarterConverted = 0x141c2c, kQuarterCompared = 0x141c3c, kHalfConverted = 0x141c58, kHalfCompared = 0x141c68, kGotView = 0x141cd0, kGotCenter = 0x141ce0, kGotViewAgain = 0x141ce8, kGotSize = 0x141cf8, kDivide = 0x141b9c, kHealth = 0x141bcc, kHealthLength = 0x141bd0, kHealthFraction = 0x141c20, kColor = 0x141c24, kAboveQuarter = 0x141c50, kAboveHalf = 0x141c80, kDraw = 0x141c88, kBarColor = 0x141e68, kBarCorners = 0x141e88
    };
    const RegVar maxFill{call, a1}; // a1, role 1
    const RegVar quarterCompare{call, v0}; // v0, role 7
    const RegVar halfCompare{call, v0}; // v0, role 10
    const RegVar qwOffset{call, v0}; // v0, role 22
    const RegVar packetQwCount{call, v0}; // v0, role 24
    const RegVar targetKind{call, v1}; // v1, role 3
    const RegVar scaledHealth{call, v1}; // v1, role 6
    const RegVar hasHealth{call, a0}; // a0, role 2
    const RegVar bossBase{call, a2}; // a2, role 1
    const RegVar healthVehicle{call, t2}; // t2, role 0
    const RegVar fillLength{call, s4}; // s4, role 1,2,3,4,5,6
    const RegVar barOffsetX{call, s6}; // s6, role 1
    const RegVar barOffsetY{call, s7}; // s7, role 1
    const RegVar barHeight{call, fp}; // fp, role 1
    const RegVar xyzDepth{call, a3}; // a3
    const RegVar self{call, s2}; // s2
    const RegVar qwList{call, s3}; // s3
    const RegVar barWidth{call, s5}; // s5
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &currentHealth = f[12]; // f12, role 1
    uint32_t &healthMax = f[3]; // f3
    uint32_t &fraction = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kDivide:
        goto divide;
    case kHealth:
        goto health;
    case kHealthLength:
        goto healthLength;
    case kHealthFraction:
        goto healthFraction;
    case kColor:
        goto color;
    case kQuarterConverted:
        goto quarterConverted;
    case kQuarterCompared:
        goto quarterCompared;
    case kAboveQuarter:
        goto aboveQuarter;
    case kHalfConverted:
        goto halfConverted;
    case kHalfCompared:
        goto halfCompared;
    case kAboveHalf:
        goto aboveHalf;
    case kDraw:
        goto draw;
    case kGotView:
        goto gotView;
    case kGotCenter:
        goto gotCenter;
    case kGotViewAgain:
        goto gotViewAgain;
    case kGotSize:
        goto gotSize;
    case kBarColor:
        goto barColor;
    case kBarCorners:
        goto barCorners;
    default:
        return;
    }
    call.open64(0xc0, {{fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s3, 0x40}, {s2, 0x30}, {ra, 0xa0}, {s4, 0x50}, {s1, 0x20}, {s0, 0x10}});
    {
        game = sdata->game;
        const uint32_t gameHigh = game + 0x1b0000u;
        const uint64_t barY = xyzDepth.full();
        const uint64_t barX = call.reg64(a2);
        const uint64_t width2 = call.reg64(t0);
        const uint64_t packet = call.reg64(a1);
        const uint64_t thisHud = call.reg64(a0);
        as<HudBuildHealthBarFrame>(call.sp())->savedF20 = f[20];
        level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        specialMode = kSpecialMode;
        const uint64_t height2 = call.reg64(t1);
        call.leave(v0, specialMode);
        call.leave(v1, level);
        call.leave(t3, game);
        self.setFull(thisHud);
        qwList.setFull(packet);
        barWidth.setFull(width2);
        barOffsetX.setFull(barX);
        barOffsetY.setFull(barY);
        barHeight.setFull(height2);
    }
    if (wide(level) == wide(specialMode))
    {
        {
            const uint32_t finalBossBase = game + 0x1a8000u;
            cs = fieldAt<&FinalBoss::cs>(finalBossBase + 0x3500);
            const uint32_t specialKind = kSpecialKind;
            call.leave(v0, specialKind);
            call.leave(v1, cs);
            bossBase = finalBossBase;
        }
        if (wide(cs) == 0)
            goto health;
        targetKind = as<Vehicle>(healthVehicle)->vehicleKind;
        {
            const bool c = targetKind.full() != call.reg64(v0);
            call.leave(v1, barWidth - 0x4);
            if (c)
                goto healthLength;
        }
        call.leave(a0, fieldAt<&FinalBoss::health>(bossBase + 0x343c));
        maxFill = barWidth - 0x4;
        call.leave(v0, fieldAt<&FinalBoss::initialHealth>(bossBase + 0x3438));
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, maxFill, call.reg(a0)));
        call.leave(a2, 0);
        f[1] = call.reg(a0);
        f[1] = bozo::ps2f::fromInt(f[1]);
        if (call.reg64(v0) == 0ull)
        {
            ctx->pc = 0x141b98;
            bozo_break(call.ram, call.ctx, call.rt, 0x7);
        }
    divide:
        f[0] = call.reg(v0);
        f[0] = bozo::ps2f::fromInt(f[0]);
        hasHealth = static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(a0));
        bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
        fraction = bozo::fdiv(ctx, f[1], f[0]);
        scaledHealth.setFull(ctx->lo);
        {
            const uint32_t barLen = scaledHealth + 1;
            overMaxLen = static_cast<int64_t>(maxFill.full()) < static_cast<int64_t>(wide(barLen));
            call.leave(v0, overMaxLen);
            fillLength = barLen;
        }
        if (wide(overMaxLen) != 0)
            fillLength.setFull(maxFill.full());
        if (hasHealth.full() == 0)
            fillLength.setFull(0);
        goto color;
    }
health:
    call.leave(v1, barWidth - 0x4);
healthLength:
    currentHealth = as<Vehicle>(healthVehicle)->health;
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    healthMax = as<Vehicle>(healthVehicle)->maxHealth;
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = 0x3f800000u;
    f[0] = bozo::fmul(ctx, f[0], currentHealth);
    bozo::fcompare(ctx, bozo::ps2f::le(currentHealth, 0u));
    {
        {
            const uint32_t scaledLength = bozo::fdiv(ctx, f[0], healthMax);
            const uint32_t lengthPlusOne = bozo::fadd(ctx, scaledLength, 0x3f800000u);
            lengthInt = bozo::ps2f::toInt(lengthPlusOne);
            f[0] = lengthPlusOne;
            f[1] = lengthInt;
        }
        const uint32_t barLen2 = lengthInt;
        overMaxLen2 = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(barLen2));
        call.leave(v0, overMaxLen2);
        fillLength = barLen2;
    }
    if (wide(overMaxLen2) != 0)
        fillLength.setFull(call.reg64(v1));
    if (bozo::fcond(ctx))
    {
        fillLength = 0;
    }
healthFraction:
    fraction = bozo::fdiv(ctx, currentHealth, healthMax);
color:
    f[12] = fraction;
    if (call.callGuest(8, kFloatToDouble, kQuarterConverted)) return;
quarterConverted:
    {
        const uint64_t quarterDouble = 0xff40ull << 46; // 0.25 as a double
        const uint64_t fractionDouble = call.reg64(v0);
        if (call.callGuest(8, kCompareDoubles, kQuarterCompared, {argIn64(a0, fractionDouble), argIn64(a1, quarterDouble)})) return;
    }
quarterCompared:
    {
        const bool c = static_cast<int64_t>(quarterCompare.full()) >= 0;
        call.leave(v0, 0xff);
        if (!c)
        {
            as<Hud>(self)->healthBarGreen = 0;
            as<Hud>(self)->healthBarRed = 0xffu;
            goto draw;
        }
    }
aboveQuarter:
    f[12] = fraction;
    if (call.callGuest(8, kFloatToDouble, kHalfConverted)) return;
halfConverted:
    {
        const uint64_t halfDouble = 0xff80ull << 46; // 0.5 as a double
        const uint64_t fractionDouble2 = call.reg64(v0);
        if (call.callGuest(8, kCompareDoubles, kHalfCompared, {argIn64(a0, fractionDouble2), argIn64(a1, halfDouble)})) return;
    }
halfCompared:
    {
        const bool c = static_cast<int64_t>(halfCompare.full()) >= 0;
        call.leave(v0, 0xff);
        if (!c)
        {
            call.leave(v0, 0x80);
            as<Hud>(self)->healthBarGreen = 0x80u;
            as<Hud>(self)->healthBarRed = 0x80u;
            goto draw;
        }
    }
aboveHalf:
    as<Hud>(self)->healthBarRed = 0;
    as<Hud>(self)->healthBarGreen = call.reg(v0);
draw:
    {
        const uint32_t qwCount = as<Hud>(self)->qwCount;
        const uint64_t tagHigh = 0x30234000ull << 32;
        const uint64_t dword0 = tagHigh | 0x8001ull;
        const uint32_t tagRegs = kTagRegs;
        const uint32_t qwCount29 = qwCount + 1;
        const uint32_t qwOffset29 = qwCount29 << 4;
        as<Hud>(self)->qwCount = qwCount29;
        const uint32_t qwData2 = qwOffset29 + qwList;
        as<QwData>(qwData2)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset2 = qwCount2 << 4;
        const uint32_t qwData3 = qwOffset2 + qwList;
        const uint32_t qwCount31 = qwCount2 + 1;
        as<QwData>(qwData3)->dword1 = wide(tagRegs);
        as<Hud>(self)->qwCount = qwCount31;
        call.leave(v0, qwData3);
        call.leave(v1, qwCount31);
        call.leave64(s0, dword0);
        call.leave(s1, tagRegs);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t qwCount3 = as<Hud>(self)->qwCount;
        const uint32_t rgbaAlpha = kAlpha;
        const uint32_t width = as<HudBuildHealthBarFrame>(call.sp())->width;
        const uint32_t qwOffset3 = qwCount3 << 4;
        const uint32_t centerX = as<HudBuildHealthBarFrame>(call.sp())->centerX;
        const uint32_t height = as<HudBuildHealthBarFrame>(call.sp())->height;
        const uint32_t qwData25 = qwOffset3 + qwList;
        const uint32_t centerY = as<HudBuildHealthBarFrame>(call.sp())->centerY;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        as<QwData>(qwData25)->word0 = 0;
        const uint32_t viewLeft = centerX - halfWidth;
        const uint32_t backLeft = viewLeft + barOffsetX;
        const uint32_t qwCount4 = as<Hud>(self)->qwCount;
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        const uint32_t viewBottom = centerY + halfHeight;
        const uint32_t backLeftFixed = backLeft << 4;
        const uint32_t qwOffset4 = qwCount4 << 4;
        const uint32_t backTop = viewBottom - barOffsetY;
        const uint32_t qwData26 = qwOffset4 + qwList;
        const uint32_t backTopFixed = backTop << 4;
        as<QwData>(qwData26)->word1 = 0;
        const uint32_t backBottom = backTop + barHeight;
        const uint32_t backRight = backLeft + barWidth;
        const uint32_t backBottomFixed = backBottom << 4;
        const uint32_t qwCount5 = as<Hud>(self)->qwCount;
        const uint32_t backRightFixed = backRight << 4;
        const uint32_t qwOffset5 = qwCount5 << 4;
        const uint32_t qwData4 = qwOffset5 + qwList;
        as<QwData>(qwData4)->word2 = 0;
        const uint32_t qwCount6 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset6 = qwCount6 << 4;
        const uint32_t qwCount25 = qwCount6 + 1;
        const uint32_t qwData5 = qwOffset6 + qwList;
        as<QwData>(qwData5)->word3 = rgbaAlpha;
        const uint32_t qwOffset25 = qwCount25 << 4;
        as<Hud>(self)->qwCount = qwCount25;
        const uint32_t qwSlot25 = qwOffset25 + qwList;
        call.leave(v0, qwData5);
        call.leave(v1, qwSlot25);
        call.leave(a0, qwCount25);
        call.leave(a1, backRightFixed);
        call.leave(a2, backBottomFixed);
        xyzDepth.setFull(0xffff28ull);
        call.leave(t0, backTopFixed);
        call.leave(t1, backLeftFixed);
        call.leave(t2, rgbaAlpha);
        call.leave(t3, width);
        call.leave(t4, centerX);
        call.leave(t5, height);
        call.leave(t6, centerY);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount7 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset7 = qwCount7 << 4;
        const uint32_t qwData6 = qwOffset7 + qwList;
        as<QwData>(qwData6)->word0 = call.reg(t1);
        const uint32_t qwCount8 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset8 = qwCount8 << 4;
        const uint32_t qwData19 = qwOffset8 + qwList;
        as<QwData>(qwData19)->word1 = call.reg(t0);
        const uint32_t qwCount9 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset9 = qwCount9 << 4;
        const uint32_t qwData7 = qwOffset9 + qwList;
        const uint32_t qwCount26 = qwCount9 + 1;
        as<QwData>(qwData7)->word2 = xyzDepth;
        const uint32_t qwOffset26 = qwCount26 << 4;
        as<Hud>(self)->qwCount = qwCount26;
        const uint32_t qwSlot26 = qwOffset26 + qwList;
        call.leave(v0, qwData7);
        call.leave(v1, qwSlot26);
        call.leave(a0, qwCount26);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount10 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset10 = qwCount10 << 4;
        const uint32_t qwData8 = qwOffset10 + qwList;
        as<QwData>(qwData8)->word0 = call.reg(a1);
        const uint32_t qwCount11 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset11 = qwCount11 << 4;
        const uint32_t qwData20 = qwOffset11 + qwList;
        as<QwData>(qwData20)->word1 = call.reg(a2);
        const uint32_t qwCount12 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset12 = qwCount12 << 4;
        const uint32_t qwData9 = qwOffset12 + qwList;
        const uint32_t qwCount27 = qwCount12 + 1;
        as<QwData>(qwData9)->word2 = xyzDepth;
        const uint32_t qwOffset27 = qwCount27 << 4;
        as<Hud>(self)->qwCount = qwCount27;
        const uint32_t qwData21 = qwOffset27 + qwList;
        as<QwData>(qwData21)->dword0 = call.reg64(s0);
        const uint32_t qwCount13 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset13 = qwCount13 << 4;
        const uint32_t qwData10 = qwOffset13 + qwList;
        qwCount30 = qwCount13 + 1;
        as<QwData>(qwData10)->dword1 = call.reg64(s1);
        as<Hud>(self)->qwCount = qwCount30;
        healthBarBlack = as<Hud>(self)->healthBarBlack;
        call.leave(v1, qwCount30);
        call.leave(a0, qwCount27);
    }
    {
        const bool c = wide(healthBarBlack) == 0;
        qwOffset = qwCount30 << 4;
        if (!c)
        {
            {
                const uint32_t qwData11 = qwOffset + qwList;
                as<QwData>(qwData11)->word0 = 0;
                const uint32_t qwCount14 = as<Hud>(self)->qwCount;
                const uint32_t qwOffset14 = qwCount14 << 4;
                const uint32_t qwData22 = qwOffset14 + qwList;
                as<QwData>(qwData22)->word1 = 0;
                call.leave(v0, qwData11);
                call.leave(v1, qwData22);
            }
            goto barCorners;
        }
    }
barColor:
    {
        const uint32_t healthBarRed = as<Hud>(self)->healthBarRed;
        const uint32_t qwData12 = call.reg(v0) + qwList;
        as<QwData>(qwData12)->word0 = healthBarRed;
        const uint32_t qwCount15 = as<Hud>(self)->qwCount;
        const uint32_t healthBarGreen = as<Hud>(self)->healthBarGreen;
        const uint32_t qwOffset15 = qwCount15 << 4;
        const uint32_t qwData23 = qwOffset15 + qwList;
        as<QwData>(qwData23)->word1 = healthBarGreen;
        call.leave(a0, healthBarGreen);
    }
barCorners:
    {
        const uint32_t qwCount16 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset16 = qwCount16 << 4;
        const uint32_t qwData13 = qwOffset16 + qwList;
        as<QwData>(qwData13)->word2 = 0;
        const uint32_t qwCount17 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset17 = qwCount17 << 4;
        const uint32_t qwData14 = qwOffset17 + qwList;
        const uint32_t qwCount32 = qwCount17 + 1;
        as<QwData>(qwData14)->word3 = call.reg(t2);
        as<Hud>(self)->qwCount = qwCount32;
        const uint32_t qwCount18 = as<Hud>(self)->qwCount;
        packetQwCount = qwCount18;
        call.leave(v1, qwCount32);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t halfWidth2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(t3)) >> 1);
        const uint32_t emptyWidth = barWidth - fillLength;
        const uint32_t barQwOffset = packetQwCount << 4;
        const uint32_t viewLeft2 = call.reg(t4) - halfWidth2;
        const uint32_t barQwSlot = barQwOffset + qwList;
        const uint32_t barShift = barOffsetX + emptyWidth;
        call.leave(v0, barQwSlot);
        call.leave(v1, viewLeft2);
        call.leave(a1, barShift);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[a0]);
    {
        const uint32_t viewLeftMinus2 = call.reg(v1) - 0x2;
        const uint32_t barLeft = viewLeftMinus2 + call.reg(a1);
        const uint32_t halfHeight2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(t5)) >> 1);
        const uint32_t qwCount19 = as<Hud>(self)->qwCount;
        const uint32_t barLeftFixed = barLeft << 4;
        const uint32_t viewBottom2 = call.reg(t6) + halfHeight2;
        const uint32_t barRight = barLeft + fillLength;
        const uint32_t qwOffset19 = qwCount19 << 4;
        const uint32_t viewBottomPlus1 = viewBottom2 + 1;
        const uint32_t qwData = qwOffset19 + qwList;
        as<QwData>(qwData)->word0 = barLeftFixed;
        const uint32_t barTop = viewBottomPlus1 - barOffsetY;
        const uint32_t barRightFixed = barRight << 4;
        const uint32_t qwCount20 = as<Hud>(self)->qwCount;
        const uint32_t barTopFixed = barTop << 4;
        const uint32_t barTopMinus2 = barTop - 0x2;
        const uint64_t savedRa = as<HudBuildHealthBarFrame>(call.sp())->savedRa;
        const uint32_t qwOffset20 = qwCount20 << 4;
        const uint32_t barBottom = barTopMinus2 + barHeight;
        const uint32_t qwData15 = qwOffset20 + qwList;
        const uint32_t barBottomFixed = barBottom << 4;
        as<QwData>(qwData15)->word1 = barTopFixed;
        const uint64_t savedFp = as<HudBuildHealthBarFrame>(call.sp())->savedFp;
        const uint32_t qwCount21 = as<Hud>(self)->qwCount;
        const uint64_t savedS7 = as<HudBuildHealthBarFrame>(call.sp())->savedS7;
        const uint32_t qwOffset21 = qwCount21 << 4;
        const uint64_t savedS6 = as<HudBuildHealthBarFrame>(call.sp())->savedS6;
        const uint32_t qwData16 = qwOffset21 + qwList;
        const uint32_t qwCount28 = qwCount21 + 1;
        as<QwData>(qwData16)->word2 = 0xffff28u;
        const uint32_t qwOffset28 = qwCount28 << 4;
        as<Hud>(self)->qwCount = qwCount28;
        const uint32_t qwSlot28 = qwOffset28 + qwList;
        call.leave(v0, qwData16);
        call.leave(v1, qwSlot28);
        call.leave(a0, qwCount28);
        call.leave(a1, barBottomFixed);
        call.leave(a2, barRightFixed);
        xyzDepth.setFull(0xffff28ull);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    barWidth.setFull(as<HudBuildHealthBarFrame>(call.sp())->savedS5);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint64_t savedS4 = as<HudBuildHealthBarFrame>(call.sp())->savedS4;
        const uint32_t qwCount22 = as<Hud>(self)->qwCount;
        const uint64_t savedS1 = as<HudBuildHealthBarFrame>(call.sp())->savedS1;
        const uint32_t qwOffset22 = qwCount22 << 4;
        const uint64_t savedS0 = as<HudBuildHealthBarFrame>(call.sp())->savedS0;
        const uint32_t qwData17 = qwOffset22 + qwList;
        f[20] = as<HudBuildHealthBarFrame>(call.sp())->savedF20;
        as<QwData>(qwData17)->word0 = call.reg(a2);
        const uint32_t qwCount23 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset23 = qwCount23 << 4;
        const uint32_t qwData24 = qwOffset23 + qwList;
        as<QwData>(qwData24)->word1 = call.reg(a1);
        const uint32_t qwCount24 = as<Hud>(self)->qwCount;
        const uint64_t savedS2 = as<HudBuildHealthBarFrame>(call.sp())->savedS2;
        const uint32_t qwOffset24 = qwCount24 << 4;
        const uint32_t qwData18 = qwOffset24 + qwList;
        const uint64_t savedS3 = as<HudBuildHealthBarFrame>(call.sp())->savedS3;
        as<QwData>(qwData18)->word2 = xyzDepth;
        call.leave(v0, qwData18);
        call.leave(v1, qwData24);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        self.setFull(savedS2);
        qwList.setFull(savedS3);
        call.leave64(s4, savedS4);
    }
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x141af0, 0x141b9cu, 0x141bccu, 0x141bd0u, 0x141c20u, 0x141c24u, 0x141c2cu, 0x141c3cu, 0x141c50u, 0x141c58u, 0x141c68u, 0x141c80u, 0x141c88u, 0x141cd0u, 0x141ce0u, 0x141ce8u, 0x141cf8u, 0x141e68u, 0x141e88u);
TMB_PORT_ORIGINAL(0x141af0);

// void Hud::BuildOverheatBar(QwData *qw): the machine gun's heat light. heat% = the vehicle's (+0x5e0) +0x2220 *
// 100 / +0x2224 (trap on a zero kept). Its colour (r +0x5b0, g +0x5b4, each eased by smoothEasyIn(c, target,
// 0.01, 1.0)) and flashing (+0x5b8, counter +0x5bc): under 50% r eases to 0, g 0xff; under 75% r and g ease to
// 255; under 85% r eases to 255 and g to 0; above, r 0xff, g eases to 0 and the counter goes up, flashing while its
// remainder by 30 is under 15 (trap kept); below 85% no flash and the counter 0. Its place (X, Y) by the screen
// display (viewGetScreenDisplay()): 0 and 1 (cx + w / 2 - 30, cy + 40), 2 (cx + w / 2 - 30, cy - 10), others (0,
// 0) (centre and size from viewGetCenter/viewGetWH(viewGetCurView()), sp+0..0xc). qw[++count] (count at +4):
// twice a GIF tag (PACKED, PRE with PRIM 0x46 sprite + alpha blend, EOP, NLOOP 1, registers 0x551) and a sprite:
// RGBAQ (0, 0, 0, 0x30) from (X, Y) to (X + 0x14, Y + 7); RGBAQ (r, g, 0, 0x30) (black while flashing) from (X +
// 2, Y + 1) to (X + 0x12, Y + 6); 12.4 fixed point, z 0xffff28.
// s0 this, s1 qw, s2 the display, s4/s3 X/Y; f20..f22 the easing's arguments (saved at sp+0x70/0x78/0x80).
TMB_ROUTINE(0x140df8, "BuildOverheatBar__3HudP6QwData", calls, none)
{
    uint32_t alphaWord;
    uint32_t qwCount32;
    uint32_t flashPeriod;
    uint32_t machineGunHeat;
    uint32_t machineGunHeatMax;
    uint32_t overheatFlashing;
    uint32_t overheatFlashCounter2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kTagRegs = 0x551, kAlpha = 0x30, kFlashPeriod = 0x1e, kViewGetCurView = 0x1fd230, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kViewGetScreenDisplay = 0x1fe510, kGotDisplay = 0x140e34, kCoolEased = 0x140e88, kWarmRedEased = 0x140ed8, kHotRedEased = 0x140f1c, kGreenEased = 0x140f44, kOverheatEased = 0x140f78, kGotView = 0x141000, kGotCenter = 0x141010, kGotViewAgain = 0x141018, kGotSize = 0x141028, kDivide = 0x140e54, kAbove50 = 0x140ea4, kAbove75 = 0x140eec, kEaseGreen = 0x140f2c, kAbove85 = 0x140f58, kRemainder = 0x140f9c, kNoFlash = 0x140fb4, kDraw = 0x140fb8, kNotDisplay2 = 0x1410a4, kLow = 0x1410ac, kPlaced = 0x1410c8, kFrame = 0x1410cc, kColor = 0x141208, kLight = 0x141254
    };
    const RegVar packetQwCount{call, v0}; // v0, role 30
    const RegVar heatPercent{call, v1}; // v1, role 4
    const RegVar belowHalf{call, a0}; // a0, role 3
    const RegVar displayMode{call, s2}; // s2, role 1
    const RegVar self{call, s0}; // s0
    const RegVar packet{call, s1}; // s1
    const RegVar barTop{call, s3}; // s3
    const RegVar barLeft{call, s4}; // s4
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedValue = f[0]; // f0
    uint32_t &easedColour = f[1]; // f1
    uint32_t &easeCurrent = f[12]; // f12
    uint32_t &easeTarget = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeFactor = f[15]; // f15
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kGotDisplay:
        goto gotDisplay;
    case kDivide:
        goto divide;
    case kCoolEased:
        goto coolEased;
    case kAbove50:
        goto above50;
    case kWarmRedEased:
        goto warmRedEased;
    case kAbove75:
        goto above75;
    case kHotRedEased:
        goto hotRedEased;
    case kEaseGreen:
        goto easeGreen;
    case kGreenEased:
        goto greenEased;
    case kAbove85:
        goto above85;
    case kOverheatEased:
        goto overheatEased;
    case kRemainder:
        goto remainder;
    case kNoFlash:
        goto noFlash;
    case kDraw:
        goto draw;
    case kGotView:
        goto gotView;
    case kGotCenter:
        goto gotCenter;
    case kGotViewAgain:
        goto gotViewAgain;
    case kGotSize:
        goto gotSize;
    case kNotDisplay2:
        goto notDisplay2;
    case kLow:
        goto low;
    case kPlaced:
        goto placed;
    case kFrame:
        goto frame;
    case kColor:
        goto color;
    case kLight:
        goto light;
    default:
        return;
    }
    call.open64(0x90, {{s1, 0x20}, {s0, 0x10}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {ra, 0x60}});
    call.move(s1, a1);
    call.move(s0, a0);
    barLeft = 0;
    barTop = 0;
    as<HudBuildOverheatBarFrame>(call.sp())->savedF22 = f[22];
    as<HudBuildOverheatBarFrame>(call.sp())->savedF21 = f[21];
    as<HudBuildOverheatBarFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kViewGetScreenDisplay, kGotDisplay)) return;
gotDisplay:
    {
        const uint32_t vehicle = as<Hud>(self)->vehicle;
        const uint64_t screenDisplay = call.reg64(v0);
        // type: vehicle Vehicle
        machineGunHeat = as<Vehicle>(vehicle)->machineGunHeat;
        machineGunHeatMax = as<Vehicle>(vehicle)->machineGunHeatMax;
        call.leave(v0, machineGunHeatMax);
        call.leave(v1, machineGunHeat);
        call.leave(a0, vehicle);
        call.leave(a1, 0x64);
        displayMode.setFull(screenDisplay);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, machineGunHeat, 0x64u));
    if (wide(machineGunHeatMax) == 0)
    {
        ctx->pc = 0x140e50;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
    heatPercent.setFull(ctx->lo);
    belowHalf = static_cast<int64_t>(heatPercent.full()) < 50;
    call.leave(v0, static_cast<int64_t>(heatPercent.full()) < 75);
    if (belowHalf.full() != 0)
    {
        easeCurrent = as<Hud>(self)->overheatRed;
        easeCurrent = bozo::ps2f::fromInt(easeCurrent);
        easeRate = 0x3c23d70au; // 0.01f
        easeTarget = 0;
        call.leave(at, 0x3f800000); // 1.0f
        easeFactor = 0x3f800000u;
         if (call.callGuest(8, kSmoothEasyIn, kCoolEased)) return;
    coolEased:
        call.leave(v0, 0xff);
        as<Hud>(self)->overheatFlashing = 0;
        as<Hud>(self)->overheatGreen = 0xffu;
        easedColour = bozo::ps2f::toInt(easedValue);
        as<Hud>(self)->overheatRed = easedColour;
        as<Hud>(self)->overheatFlashCounter = 0;
        goto draw;
    }
above50:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 85);
        if (c)
            goto above75;
    }
    {
        {
            const uint32_t overheatRed3 = as<Hud>(self)->overheatRed;
            const uint32_t overheatRedFloat = bozo::ps2f::fromInt(overheatRed3);
            const uint32_t c0_01 = 0x3c23d70au; // 0.01f
            easeCurrent = overheatRedFloat;
            easeTarget = 0x437f0000u;
            easeRate = c0_01;
            easeFactor = 0x3f800000u;
            f[20] = 0x437f0000u;
            f[21] = c0_01;
            f[22] = 0x3f800000u;
        }
        call.leave(at, 0x3f800000);
    }
    if (call.callGuest(8, kSmoothEasyIn, kWarmRedEased)) return;
warmRedEased:
    easeCurrent = as<Hud>(self)->overheatGreen;
    easeCurrent = bozo::ps2f::fromInt(easeCurrent);
    easeTarget = f[20];
    easeRate = f[21];
    goto easeGreen;
above75:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xff);
        if (c)
            goto above85;
    }
    {
        {
            const uint32_t c0_012 = 0x3c23d70au; // 0.01f
            const uint32_t overheatRed4 = as<Hud>(self)->overheatRed;
            const uint32_t overheatRedFloat2 = bozo::ps2f::fromInt(overheatRed4);
            easeCurrent = overheatRedFloat2;
            easeTarget = 0x437f0000u;
            easeRate = c0_012;
            easeFactor = 0x3f800000u;
            f[20] = c0_012;
            f[21] = 0x3f800000u;
        }
        call.leave(at, 0x437f0000);
    }
    if (call.callGuest(8, kSmoothEasyIn, kHotRedEased)) return;
hotRedEased:
    easeCurrent = as<Hud>(self)->overheatGreen;
    easeCurrent = bozo::ps2f::fromInt(easeCurrent);
    easeRate = f[20];
    easeTarget = 0;
easeGreen:
    call.leave(at, 0x3f800000); // 1.0f
    easeFactor = 0x3f800000u;
    easedColour = bozo::ps2f::toInt(easedValue);
    as<Hud>(self)->overheatRed = easedColour;
     if (call.callGuest(8, kSmoothEasyIn, kGreenEased)) return;
greenEased:
    as<Hud>(self)->overheatFlashing = 0;
    easedColour = bozo::ps2f::toInt(easedValue);
    as<Hud>(self)->overheatGreen = easedColour;
    as<Hud>(self)->overheatFlashCounter = 0;
    goto draw;
above85:
    easeCurrent = as<Hud>(self)->overheatGreen;
    easeCurrent = bozo::ps2f::fromInt(easeCurrent);
    easeTarget = 0;
    easeRate = 0x3c23d70au; // 0.01f
    call.leave(at, 0x3f800000); // 1.0f
    easeFactor = 0x3f800000u;
    as<Hud>(self)->overheatRed = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kOverheatEased)) return;
overheatEased:
    {
        const uint32_t overheatFlashCounter = as<Hud>(self)->overheatFlashCounter;
        flashPeriod = kFlashPeriod;
        easedColour = bozo::ps2f::toInt(easedValue);
        as<Hud>(self)->overheatGreen = easedColour;
        overheatFlashCounter2 = overheatFlashCounter + 1;
        call.leave(v0, overheatFlashCounter2);
        call.leave(a0, flashPeriod);
    }
    bozo::div(ctx->hi, ctx->lo, overheatFlashCounter2, flashPeriod);
    as<Hud>(self)->overheatFlashCounter = overheatFlashCounter2;
    if (wide(flashPeriod) == 0)
    {
        ctx->pc = 0x140f98;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
remainder:
    call.leave64(v1, ctx->hi);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 15);
    call.leave(v0, 1);
    if (call.reg64(v1) != 0)
    {
        as<Hud>(self)->overheatFlashing = 1u;
    }
    else
    {
    noFlash:
        as<Hud>(self)->overheatFlashing = 0;
    }
draw:
    {
        const uint32_t qwCount = as<Hud>(self)->qwCount;
        const uint64_t tagHigh = 0x30234000ull << 32;
        const uint64_t dword0 = tagHigh | 0x8001ull;
        const uint32_t tagRegs = kTagRegs;
        const uint32_t qwCount31 = qwCount + 1;
        const uint32_t qwOffset31 = qwCount31 << 4;
        as<Hud>(self)->qwCount = qwCount31;
        const uint32_t qwData13 = qwOffset31 + packet;
        as<QwData>(qwData13)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset2 = qwCount2 << 4;
        const uint32_t qwData17 = qwOffset2 + packet;
        const uint32_t qwCount33 = qwCount2 + 1;
        as<QwData>(qwData17)->dword1 = wide(tagRegs);
        as<Hud>(self)->qwCount = qwCount33;
        call.leave(v0, qwData17);
        call.leave(v1, qwCount33);
        if (call.callGuest(8, kViewGetCurView, kGotView, {argIn64(a0, dword0), argIn(a1, tagRegs)})) return;
    }
gotView:
    if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t qwCount3 = as<Hud>(self)->qwCount;
        const uint32_t rgbaAlpha = kAlpha;
        const uint32_t qwOffset3 = qwCount3 << 4;
        const uint32_t qwData27 = qwOffset3 + packet;
        as<QwData>(qwData27)->word0 = 0;
        const uint32_t qwCount4 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset4 = qwCount4 << 4;
        const uint32_t qwData18 = qwOffset4 + packet;
        as<QwData>(qwData18)->word1 = 0;
        const uint32_t qwCount5 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset5 = qwCount5 << 4;
        const uint32_t qwData28 = qwOffset5 + packet;
        as<QwData>(qwData28)->word2 = 0;
        const uint32_t qwCount6 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset6 = qwCount6 << 4;
        const uint32_t qwData = qwOffset6 + packet;
        const uint32_t qwCount27 = qwCount6 + 1;
        as<QwData>(qwData)->word3 = rgbaAlpha;
        as<Hud>(self)->qwCount = qwCount27;
        call.leave(v0, qwData);
        call.leave(v1, qwData28);
        call.leave(a0, qwCount27);
        call.leave(a1, rgbaAlpha);
    }
    if (displayMode.full() != 0)
    {
        {
            const bool c = displayMode.full() != 2ull;
            call.leave(v0, 1);
            if (!c)
            {
                {
                    const uint32_t width = as<HudBuildOverheatBarFrame>(call.sp())->width;
                    const uint32_t centerX = as<HudBuildOverheatBarFrame>(call.sp())->centerX;
                    const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
                    const uint32_t centerY = as<HudBuildOverheatBarFrame>(call.sp())->centerY;
                    const uint32_t viewRight = centerX + halfWidth;
                    const uint32_t barX = viewRight - 0x1e;
                    const uint32_t centerYMinus10 = centerY - 0xa;
                    call.leave(v0, halfWidth);
                    call.leave(v1, viewRight);
                    call.leave(a0, centerY);
                    barTop = centerYMinus10;
                    barLeft = barX;
                }
                goto placed;
            }
        }
    notDisplay2:
        if (displayMode.full() != call.reg64(v0))
        {
            call.leave(v0, as<Hud>(self)->qwCount);
            goto frame;
        }
    }
low:
    {
        const uint32_t width2 = as<HudBuildOverheatBarFrame>(call.sp())->width;
        const uint32_t centerX2 = as<HudBuildOverheatBarFrame>(call.sp())->centerX;
        const uint32_t halfWidth2 = static_cast<uint32_t>(static_cast<int32_t>(width2) >> 1);
        const uint32_t centerY2 = as<HudBuildOverheatBarFrame>(call.sp())->centerY;
        const uint32_t viewRight2 = centerX2 + halfWidth2;
        const uint32_t barX2 = viewRight2 - 0x1e;
        const uint32_t centerY2Plus40 = centerY2 + 0x28;
        call.leave(v1, viewRight2);
        call.leave(a0, centerY2);
        barTop = centerY2Plus40;
        barLeft = barX2;
    }
placed:
    call.leave(v0, as<Hud>(self)->qwCount);
frame:
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t outerLeftFixed = barLeft << 4;
        const uint32_t outerTopFixed = barTop << 4;
        const uint32_t outerQwOffset = call.reg(v0) << 4;
        const uint32_t outerQwSlot = outerQwOffset + packet;
        call.leave(v0, outerQwSlot);
        call.leave(a0, outerLeftFixed);
        call.leave64(a3, 0xffff28ull);
        call.leave(t0, outerTopFixed);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[v1]);
    {
        const uint32_t outerRight = barLeft + 0x14;
        const uint32_t outerRightFixed = outerRight << 4;
        const uint32_t outerBottom = barTop + 7;
        const uint32_t qwCount7 = as<Hud>(self)->qwCount;
        const uint32_t outerBottomFixed = outerBottom << 4;
        const uint64_t tagHigh2 = 0x30234000ull << 32;
        const uint64_t tagDword = tagHigh2 | 0x8001ull;
        const uint32_t tagRegs2 = kTagRegs;
        const uint32_t qwOffset7 = qwCount7 << 4;
        const uint32_t qwData19 = qwOffset7 + packet;
        as<QwData>(qwData19)->word0 = call.reg(a0);
        const uint32_t qwCount8 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset8 = qwCount8 << 4;
        const uint32_t qwData2 = qwOffset8 + packet;
        as<QwData>(qwData2)->word1 = call.reg(t0);
        const uint32_t qwCount9 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset9 = qwCount9 << 4;
        const uint32_t qwCount28 = qwCount9 + 1;
        const uint32_t qwData3 = qwOffset9 + packet;
        as<QwData>(qwData3)->word2 = call.reg(a3);
        const uint32_t qwOffset28 = qwCount28 << 4;
        as<Hud>(self)->qwCount = qwCount28;
        const uint32_t qwSlot28 = qwOffset28 + packet;
        call.leave(v0, qwData3);
        call.leave(v1, qwSlot28);
        call.leave(a0, qwCount28);
        call.leave(a1, outerRightFixed);
        call.leave(a2, outerBottomFixed);
        call.leave64(t1, tagDword);
        call.leave(t2, tagRegs2);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset10 = qwCount10 << 4;
        const uint32_t qwData4 = qwOffset10 + packet;
        as<QwData>(qwData4)->word0 = call.reg(a1);
        const uint32_t qwCount11 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset11 = qwCount11 << 4;
        const uint32_t qwData20 = qwOffset11 + packet;
        as<QwData>(qwData20)->word1 = call.reg(a2);
        const uint32_t qwCount12 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset12 = qwCount12 << 4;
        const uint32_t qwData5 = qwOffset12 + packet;
        const uint32_t qwCount29 = qwCount12 + 1;
        as<QwData>(qwData5)->word2 = call.reg(a3);
        const uint32_t qwOffset29 = qwCount29 << 4;
        as<Hud>(self)->qwCount = qwCount29;
        const uint32_t qwData21 = qwOffset29 + packet;
        as<QwData>(qwData21)->dword0 = call.reg64(t1);
        const uint32_t qwCount13 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset13 = qwCount13 << 4;
        const uint32_t qwData6 = qwOffset13 + packet;
        qwCount32 = qwCount13 + 1;
        as<QwData>(qwData6)->dword1 = call.reg64(t2);
        as<Hud>(self)->qwCount = qwCount32;
        overheatFlashing = as<Hud>(self)->overheatFlashing;
        alphaWord = kAlpha;
        call.leave(v0, overheatFlashing);
        call.leave(v1, qwCount32);
        call.leave(a0, qwCount29);
        call.leave(a1, alphaWord);
    }
    if (wide(overheatFlashing) != 0)
    {
        {
            const uint32_t qwOffset32 = qwCount32 << 4;
            const uint32_t qwData22 = qwOffset32 + packet;
            as<QwData>(qwData22)->word0 = 0;
            const uint32_t qwCount14 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset14 = qwCount14 << 4;
            const uint32_t qwData7 = qwOffset14 + packet;
            as<QwData>(qwData7)->word1 = 0;
            const uint32_t qwCount15 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset15 = qwCount15 << 4;
            const uint32_t qwData23 = qwOffset15 + packet;
            as<QwData>(qwData23)->word2 = 0;
            const uint32_t qwCount16 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset16 = qwCount16 << 4;
            const uint32_t qwData8 = qwOffset16 + packet;
            const uint32_t qwCount30 = qwCount16 + 1;
            as<QwData>(qwData8)->word3 = alphaWord;
            as<Hud>(self)->qwCount = qwCount30;
            call.leave(v0, qwData8);
            call.leave(v1, qwData23);
            call.leave(a0, qwCount30);
        }
    }
    else
    {
    color:
        {
            const uint32_t overheatRed = as<Hud>(self)->overheatRed;
            const uint32_t colorQwOffset = call.reg(v1) << 4;
            const uint32_t qwData9 = colorQwOffset + packet;
            as<QwData>(qwData9)->word0 = overheatRed;
            const uint32_t qwCount17 = as<Hud>(self)->qwCount;
            const uint32_t overheatGreen = as<Hud>(self)->overheatGreen;
            const uint32_t qwOffset17 = qwCount17 << 4;
            const uint32_t qwData24 = qwOffset17 + packet;
            as<QwData>(qwData24)->word1 = overheatGreen;
            const uint32_t qwCount18 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset18 = qwCount18 << 4;
            const uint32_t qwData10 = qwOffset18 + packet;
            as<QwData>(qwData10)->word2 = 0;
            const uint32_t qwCount19 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset19 = qwCount19 << 4;
            const uint32_t qwData11 = qwOffset19 + packet;
            const uint32_t qwCount34 = qwCount19 + 1;
            as<QwData>(qwData11)->word3 = call.reg(a1);
            as<Hud>(self)->qwCount = qwCount34;
            call.leave(v1, qwCount34);
            call.leave(a0, overheatGreen);
        }
    }
light:
    packetQwCount = as<Hud>(self)->qwCount;
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t innerLeft = barLeft + 2;
        const uint32_t innerTop = barTop + 1;
        const uint32_t innerQwOffset = packetQwCount << 4;
        const uint32_t innerLeftFixed = innerLeft << 4;
        const uint32_t innerQwSlot = innerQwOffset + packet;
        const uint32_t innerTopFixed = innerTop << 4;
        call.leave(v0, innerQwSlot);
        call.leave(a0, innerLeftFixed);
        call.leave(a1, innerTopFixed);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[v1]);
    {
        const uint32_t innerRight = barLeft + 0x12;
        const uint32_t qwCount20 = as<Hud>(self)->qwCount;
        const uint32_t innerRightFixed = innerRight << 4;
        const uint32_t innerBottom = barTop + 6;
        const uint64_t savedRa = as<HudBuildOverheatBarFrame>(call.sp())->savedRa;
        const uint32_t qwOffset20 = qwCount20 << 4;
        const uint32_t innerBottomFixed = innerBottom << 4;
        const uint32_t qwData25 = qwOffset20 + packet;
        const uint64_t savedS4 = as<HudBuildOverheatBarFrame>(call.sp())->savedS4;
        as<QwData>(qwData25)->word0 = call.reg(a0);
        const uint64_t savedS3 = as<HudBuildOverheatBarFrame>(call.sp())->savedS3;
        const uint32_t qwCount21 = as<Hud>(self)->qwCount;
        const uint64_t savedS2 = as<HudBuildOverheatBarFrame>(call.sp())->savedS2;
        const uint32_t qwOffset21 = qwCount21 << 4;
        f[22] = as<HudBuildOverheatBarFrame>(call.sp())->savedF22;
        const uint32_t qwData12 = qwOffset21 + packet;
        f[21] = as<HudBuildOverheatBarFrame>(call.sp())->savedF21;
        as<QwData>(qwData12)->word1 = call.reg(a1);
        f[20] = as<HudBuildOverheatBarFrame>(call.sp())->savedF20;
        const uint32_t qwCount22 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset22 = qwCount22 << 4;
        const uint32_t qwData14 = qwOffset22 + packet;
        const uint32_t qwCount26 = qwCount22 + 1;
        as<QwData>(qwData14)->word2 = 0xffff28u;
        const uint32_t qwOffset26 = qwCount26 << 4;
        as<Hud>(self)->qwCount = qwCount26;
        const uint32_t qwSlot26 = qwOffset26 + packet;
        call.leave(v0, qwData14);
        call.leave(v1, qwSlot26);
        call.leave(a0, qwCount26);
        call.leave(a2, innerRightFixed);
        call.leave(a3, innerBottomFixed);
        call.leave64(t0, 0xffff28ull);
        call.leave64(s2, savedS2);
        barTop.setFull(savedS3);
        barLeft.setFull(savedS4);
        call.leave64(ra, savedRa);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount23 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset23 = qwCount23 << 4;
        const uint32_t qwData15 = qwOffset23 + packet;
        as<QwData>(qwData15)->word0 = call.reg(a2);
        const uint32_t qwCount24 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset24 = qwCount24 << 4;
        const uint32_t qwData26 = qwOffset24 + packet;
        as<QwData>(qwData26)->word1 = call.reg(a3);
        const uint32_t qwCount25 = as<Hud>(self)->qwCount;
        const uint64_t savedS0 = as<HudBuildOverheatBarFrame>(call.sp())->savedS0;
        const uint32_t qwOffset25 = qwCount25 << 4;
        const uint32_t qwData16 = qwOffset25 + packet;
        const uint64_t savedS1 = as<HudBuildOverheatBarFrame>(call.sp())->savedS1;
        as<QwData>(qwData16)->word2 = call.reg(t0);
        call.leave(v0, qwData16);
        call.leave(v1, qwData26);
        self.setFull(savedS0);
        packet.setFull(savedS1);
    }
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x140df8, 0x140e34u, 0x140e54u, 0x140e88u, 0x140ea4u, 0x140ed8u, 0x140eecu, 0x140f1cu, 0x140f2cu, 0x140f44u, 0x140f58u, 0x140f78u, 0x140f9cu, 0x140fb4u, 0x140fb8u, 0x141000u, 0x141010u, 0x141018u, 0x141028u, 0x1410a4u, 0x1410acu, 0x1410c8u, 0x1410ccu, 0x141208u, 0x141254u);
TMB_PORT_ORIGINAL(0x140df8);
// void Hud::updateHUDPosition(void): places the HUD's 3D pieces (radar and weapon collision spaces, the special
// weapon's and the spectre lock-on markers) in front of the current view's camera. Nothing while game +0x1a8000
// +0x6650 (the game mode) is 0. players = shell +0x18000 +0x2360; display = viewGetScreenDisplay() (kept at sp
// +0x80); view = viewGetCurView(); radar = hudRadarCS[view], weapon = hudWeaponCS[view].
// - Rear view: hudWeaponCS[0] and hudRadarCS[0] hidden (byte +0xc = 0), and for each player i the three objects at
//   game +0x1a8000 + 0xa00i + 0x4424 / 0x4428 / 0x442c; then return.
// - Else both spaces get the view's matrix (viewGetMat, 4 quads to +0x20) and translation (viewGetTrans, to +0x10),
//   then their translation = M * offset + T (VU0, through the native-instruction hook). Radar offset: this +0x830
//   with 2 players on display 1; with the rear-large view +0x810 + (-0.15, 0.25, -0.4); else +0x810. Weapon offset:
//   +0x840 with 2 players on display 1; rear-large +0x820 + (0.3, 0.6, 0.45); else +0x820. The radar's point
//   (0.509, 0.008, -0.383) is placed the same way and projected (mathfTransform3dTo2d(view, &p, sp +0x10)): this
//   +0x800 / +0x804 = its screen x / y rounded half away from zero.
// - Every player's radar and weapon spaces and three game objects are hidden, then this view's two shown when this
//   +0 is set (and the object +0x5d4 when the vehicle's (+0x5e0) +0x235c is set).
// - Under 3 players: updateHealthBar, updateCounters, updateEnergyAndTurbo, updateMachineGunOverheat; then
//   updateWeaponDisplay.
// - Special weapon 11 aimed (vehicle +0x2140 == 5, +0x22d8 > 0, +0x224c == 11, +0x2350 clear): with +0x235c and a
//   target (+0x2434), the camera (game +0x150000 + 0x370 + 4 * this +8) gets mathfRotationFromPointToPoint(sp +0x20,
//   camera +0x10, target +0x1d0) and mathfRotMatrixPH(sp +0x40, sp +0x20); the object +0x5d4 is put at camera +
//   (0, 10, 0) with the camera's matrix (mathfAddVector, mathfCopyMatrix). Then the object +0x5d8 at camera + (0, h,
//   0), h 20 from 3 players on, 14 for 2 players on display 2, else 10, with the camera's matrix, and shown.
// - Spectre lock-on (vehicle +0x24b8) in game modes 1, 2, 4: cleared, the same aiming from the camera to the
//   vehicle's +0x1d0, the object +0x5dc at camera + (0, 7.5, 0) with the camera's matrix, shown, and
//   activateSpectreLockedOnWarning(this +0x7e4, vehicle). Otherwise terminateSpectreLockedOnWarning(this +0x7e4).
// Registers: self (self) = this, players (players), radarCs (radarCs); s1 the view, later sp +0x40; s4 the weapon space, later
// sp +0x30; fp the view matrix, later this +0x7e4; s6 the view translation, later "under 3 players"; s2 and s0
// spaces' parts (+0x20 / +0x10), then 0x150000 / sp +0x20 / sp +0x30. Scratch: sp the offset / point, sp +0x10 the
// screen point.
TMB_ROUTINE(0x13cc90, "updateHUDPosition__3Hud", calls, none)
{
    uint32_t screenXUpInt;
    uint32_t screenXDownInt;
    uint32_t radarOffsetY;
    uint32_t radarOffsetZ;
    uint32_t playerSlotOffset;
    uint32_t weaponCsAt2;
    uint32_t playersLeft;
    uint64_t gameUpperOffset2;
    uint32_t game;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t nextPlayer;
    uint32_t radarCsAt2;
    uint32_t radarCsAt;
    uint64_t gameUpperOffset;
    uint32_t cameraBase3;
    uint32_t shellHigh;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, self = 19, s4 = 20, players = 21, s6 = 22, radarCs = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kUpdateCounters = 0x13b880, kUpdateEnergyAndTurbo = 0x13c088, kUpdateHealthBar = 0x13c1a8, kUpdateMachineGunOverheat = 0x13c4d0, kUpdateWeaponDisplay = 0x13c5f0, kActivateSpectreLockedOnWarning = 0x171b38, kTerminateSpectreLockedOnWarning = 0x171c08, kMathfAddVector = 0x1daef0, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPH = 0x1db180, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfSetFVector = 0x1dc008, kMathfTransform3dTo2d = 0x1dc3a8, kViewGetMat = 0x1fd190, kViewGetTrans = 0x1fd1b0, kViewGetCurView = 0x1fd230, kViewIsRearView = 0x1fdb90, kViewIsRearLargeActive = 0x1fdc40, kViewGetScreenDisplay = 0x1fe510, kAfterViewGetScreenDisplay = 0x13ccf0, kAfterViewGetCurView = 0x13ccf8, kAfterViewIsRearView = 0x13cd28, kAfterViewGetMat = 0x13cdb4, kAfterViewGetTrans = 0x13cdc0, kAfterRadarRearLarge = 0x13ce20, kAfterRadarScreen = 0x13ceec, kAfterWeaponRearLarge = 0x13cfec, kAfterUpdateHealthBar = 0x13d148, kAfterUpdateCounters = 0x13d150, kAfterUpdateEnergyAndTurbo = 0x13d158, kWeaponDisplay = 0x13d160, kAfterUpdateWeaponDisplay = 0x13d168, kAfterAimAngles = 0x13d1e4, kAfterAimMatrix = 0x13d1f4, kAfterAimOffset = 0x13d210, kAfterAimPlace = 0x13d25c, kMarker = 0x13d284, kAfterMarkerOffset = 0x13d2c8, kAfterMarkerLow = 0x13d2e8, kAfterMarkerPlace = 0x13d33c, kAfterMarkerMatrix = 0x13d364, kAfterSpectreAngles = 0x13d3dc, kAfterSpectreMatrix = 0x13d3ec, kAfterSpectreOffset = 0x13d408, kAfterSpectrePlace = 0x13d454, kAfterSpectreCamera = 0x13d47c, kAfterSpectreOn = 0x13d494, kRestoreRa = 0x13d4a4, kHideRearObjects = 0x13cd58, kHidePlayer = 0x13d078, kPlace = 0x13cda8, kRadarOffset = 0x13ce18, kRadarDefault = 0x13ce60, kRadarOffsetSet = 0x13ce68, kPlaceRadar = 0x13ce74, kRoundXDown = 0x13cf28, kRoundY = 0x13cf44, kRoundYDown = 0x13cf6c, kStoreY = 0x13cf7c, kWeaponOffset = 0x13cfe4, kWeaponDefault = 0x13d028, kWeaponOffsetSet = 0x13d030, kPlaceWeapon = 0x13d03c, kNoPlayers = 0x13d104, kShow = 0x13d110, kBars = 0x13d138, kMarkerHeight = 0x13d2a0, kMarkerOffset = 0x13d2c0, kMarkerLow = 0x13d2d0, kPlaceMarker = 0x13d2ec, kSpectre = 0x13d374, kSpectreLocked = 0x13d378, kSpectreWarning = 0x13d3ac, kNoSpectre = 0x13d49c, kRestore = 0x13d4a8
    };
    const RegVar displayMode{call, v0}; // v0, role 4
    const RegVar rearView{call, v0}; // v0, role 7
    const RegVar radarRearLarge{call, v0}; // v0, role 23
    const RegVar weaponRearLarge{call, v0}; // v0, role 51
    const RegVar ownVehicle{call, v0}; // v0, role 62
    const RegVar specialAim{call, v0}; // v0, role 63
    const RegVar launcher{call, v0}; // v0, role 69
    const RegVar launcherAmmo{call, v0}; // v0, role 71
    const RegVar launcherOff{call, v0}; // v0, role 74
    const RegVar targetInReticle{call, v0}; // v0, role 76
    const RegVar viewPlayer{call, v0}; // v0, role 87,90,97,105,112,122,125
    const RegVar screenMode{call, v1}; // v1, role 24,50
    const RegVar weaponCsTable{call, v1}; // v1, role 58
    const RegVar inReticle{call, v1}; // v1, role 60
    const RegVar launcherVariant{call, v1}; // v1, role 67
    const RegVar playerNumber{call, v1}; // v1, role 68
    const RegVar gameBase{call, v1}; // v1, role 78,82,97,113,117
    const RegVar cameraTable{call, v1}; // v1, role 79,83,98,114,118
    const RegVar specialMarker{call, v1}; // v1, role 101
    const RegVar spectreMarker{call, v1}; // v1, role 121
    const RegVar aimCs{call, a0}; // a0, role 75,77
    const RegVar markerCs{call, a0}; // a0, role 88,91
    const RegVar lockOnCs{call, a0}; // a0, role 103,105
    const RegVar morePlayers{call, a1}; // a1, role 53
    const RegVar playerHudOffset{call, a2}; // a2, role 50
    const RegVar hudVehicle{call, a2}; // a2, role 56
    const RegVar targetVehicle{call, a2}; // a2, role 57
    const RegVar radarPosition{call, s0}; // s0, role 1
    const RegVar weaponPosition{call, s0}; // s0, role 2
    const RegVar aimAngleSlot{call, s0}; // s0, role 3,5
    const RegVar cameraPage{call, s0}; // s0, role 4
    const RegVar spectreOffset{call, s0}; // s0, role 6
    const RegVar hudView{call, s1}; // s1, role 1
    const RegVar weaponMatrix{call, s1}; // s1, role 2
    const RegVar aimMatrixAt{call, s1}; // s1, role 3,4
    const RegVar radarMatrix{call, s2}; // s2, role 1
    const RegVar cameraHigh{call, s2}; // s2, role 2,3
    const RegVar weaponCs{call, s4}; // s4, role 1
    const RegVar aimOffsetAt{call, s4}; // s4, role 2,3
    const RegVar viewTrans{call, s6}; // s6, role 1
    const RegVar underThreePlayers{call, s6}; // s6, role 2,3
    const RegVar viewMatrix{call, fp}; // fp, role 1
    const RegVar lockOnWarningAt{call, fp}; // fp, role 2,3
    const RegVar radarHierCs{call, radarCs}; // radarCs
    const RegVar thisHud{call, self}; // self
    const RegVar playerIndex{call, t0}; // t0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pointScreenX = f[1]; // f1, role 34
    uint32_t &roundedY = f[1]; // f1, role 37
    uint32_t &pieceOffsetZ = f[2]; // f2, role 19,47
    uint32_t &vecX = f[12]; // f12
    uint32_t &vecY = f[13]; // f13
    uint32_t &vecZ = f[14]; // f14
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViewGetScreenDisplay:
        goto afterViewGetScreenDisplay;
    case kAfterViewGetCurView:
        goto afterViewGetCurView;
    case kAfterViewIsRearView:
        goto afterViewIsRearView;
    case kHideRearObjects:
        goto hideRearObjects;
    case kPlace:
        goto place;
    case kAfterViewGetMat:
        goto afterViewGetMat;
    case kAfterViewGetTrans:
        goto afterViewGetTrans;
    case kRadarOffset:
        goto radarOffset;
    case kAfterRadarRearLarge:
        goto afterRadarRearLarge;
    case kRadarDefault:
        goto radarDefault;
    case kRadarOffsetSet:
        goto radarOffsetSet;
    case kPlaceRadar:
        goto placeRadar;
    case kAfterRadarScreen:
        goto afterRadarScreen;
    case kRoundXDown:
        goto roundXDown;
    case kRoundY:
        goto roundY;
    case kRoundYDown:
        goto roundYDown;
    case kStoreY:
        goto storeY;
    case kWeaponOffset:
        goto weaponOffset;
    case kAfterWeaponRearLarge:
        goto afterWeaponRearLarge;
    case kWeaponDefault:
        goto weaponDefault;
    case kWeaponOffsetSet:
        goto weaponOffsetSet;
    case kPlaceWeapon:
        goto placeWeapon;
    case kHidePlayer:
        goto hidePlayer;
    case kNoPlayers:
        goto noPlayers;
    case kShow:
        goto show;
    case kBars:
        goto bars;
    case kAfterUpdateHealthBar:
        goto afterUpdateHealthBar;
    case kAfterUpdateCounters:
        goto afterUpdateCounters;
    case kAfterUpdateEnergyAndTurbo:
        goto afterUpdateEnergyAndTurbo;
    case kWeaponDisplay:
        goto weaponDisplay;
    case kAfterUpdateWeaponDisplay:
        goto afterUpdateWeaponDisplay;
    case kAfterAimAngles:
        goto afterAimAngles;
    case kAfterAimMatrix:
        goto afterAimMatrix;
    case kAfterAimOffset:
        goto afterAimOffset;
    case kAfterAimPlace:
        goto afterAimPlace;
    case kMarker:
        goto marker;
    case kMarkerHeight:
        goto markerHeight;
    case kMarkerOffset:
        goto markerOffset;
    case kAfterMarkerOffset:
        goto afterMarkerOffset;
    case kMarkerLow:
        goto markerLow;
    case kAfterMarkerLow:
        goto afterMarkerLow;
    case kPlaceMarker:
        goto placeMarker;
    case kAfterMarkerPlace:
        goto afterMarkerPlace;
    case kAfterMarkerMatrix:
        goto afterMarkerMatrix;
    case kSpectre:
        goto spectre;
    case kSpectreLocked:
        goto spectreLocked;
    case kSpectreWarning:
        goto spectreWarning;
    case kAfterSpectreAngles:
        goto afterSpectreAngles;
    case kAfterSpectreMatrix:
        goto afterSpectreMatrix;
    case kAfterSpectreOffset:
        goto afterSpectreOffset;
    case kAfterSpectrePlace:
        goto afterSpectrePlace;
    case kAfterSpectreCamera:
        goto afterSpectreCamera;
    case kAfterSpectreOn:
        goto afterSpectreOn;
    case kNoSpectre:
        goto noSpectre;
    case kRestoreRa:
        goto restoreRa;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x130, {{self, 0xc0}, {ra, 0x120}, {fp, 0x110}, {radarCs, 0x100}, {s6, 0xf0}, {players, 0xe0}, {s4, 0xd0}, {s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}});
    {
        game = sdata->game;
        gameUpperOffset = 0x1a8000ull;
        call.leave(v0, game);
        call.leave64(v1, gameUpperOffset);
    }
    call.move(self, a0);
    {
        const uint32_t gameUpper = game + static_cast<uint32_t>(gameUpperOffset);
        gameMode = fieldAt<&TheGame::gameMode>(gameUpper + 0x6650);
        const uint32_t shell = sdata->shell;
        call.leave(v0, gameUpper);
        call.leave(v1, shell);
        call.leave(a0, gameMode);
    }
    if (wide(gameMode) == 0)
        goto restoreRa;
    {
        shellHigh = call.reg(v1) + 0x18000u;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, shellHigh);
    }
    call.leave(players, fieldAt<&ShellInfo::numPlayers>(shellHigh + 0x2360));
    if (call.callGuest(8, kViewGetScreenDisplay, kAfterViewGetScreenDisplay)) return;
afterViewGetScreenDisplay:
    as<HudUpdateHUDPositionFrame>(call.sp())->screenDisplay = displayMode;
    if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView)) return;
afterViewGetCurView:
    {
        const uint64_t curView = call.reg64(v0);
        const uint32_t viewSlotOffset = static_cast<uint32_t>(curView) << 2;
        const uint32_t weaponCsAt = viewSlotOffset + sym::hudWeaponCS.address;
        radarCsAt = viewSlotOffset + sym::hudRadarCS.address;
        const uint32_t hudWeaponCS2 = element<&GameData::hudWeaponCS>(weaponCsAt);
        call.leave(v0, radarCsAt);
        call.leave(v1, weaponCsAt);
        call.leave(a0, sym::hudRadarCS.address);
        call.leave(a1, 0x240000);
        hudView.setFull(curView);
        weaponCs = hudWeaponCS2;
    }
    radarHierCs = element<&GameData::hudRadarCS>(radarCsAt);
    if (call.callGuest(8, kViewIsRearView, kAfterViewIsRearView, {argIn64(a0, hudView.full())})) return;
afterViewIsRearView:
    call.leave(v1, 0x240000);
    if (rearView.full() != 0)
    {
        {
            const uint32_t hierCsPool3 = call.read<uint32_t>(0x240000u - 0x3aa8);
            as<HierCsPool>(hierCsPool3)->drawMe = 0;
            const uint32_t hierCsPool = call.read<uint32_t>(0x240000u - 0x3ab8); // hudRadarCS
            // type: hierCsPool HierCsPool
            as<HierCsPool>(hierCsPool)->drawMe = 0;
            call.leave(v0, hierCsPool3);
            call.leave(v1, hierCsPool);
            call.leave(a1, 0x240000);
        }
        if (static_cast<int64_t>(call.reg64(players)) <= 0)
            goto restoreRa;
        call.leave(a0, 0x1a0000);
        call.move(a2, players);
        call.leave64(a0, 0x1a0000ull | 0x8000ull);
        call.leave(a1, 0);
        while (true)
        {
    hideRearObjects:
            {
                const uint32_t game2 = sdata->game;
                playersLeft = call.reg(a2) - 0x1;
                const uint32_t playerHudBase = game2 + call.reg(a1);
                const uint32_t hud6 = playerHudBase + call.reg(a0);
                const uint32_t specialAimCs = as<Hud>(hud6 + 0x3e50)->specialAimCs;
                as<HierCsPool>(specialAimCs)->drawMe = 0;
                const uint32_t game3 = sdata->game;
                const uint32_t playerHudBase2 = game3 + call.reg(a1);
                const uint32_t hud = playerHudBase2 + call.reg(a0);
                const uint32_t specialMarkerCs = as<Hud>(hud + 0x3e50)->specialMarkerCs;
                as<HierCsPool>(specialMarkerCs)->drawMe = 0;
                const uint32_t game4 = sdata->game;
                const uint32_t playerHudBase3 = game4 + call.reg(a1);
                const uint32_t hud2 = playerHudBase3 + call.reg(a0);
                const uint32_t nextHudOffset = call.reg(a1) + 0xa00;
                const uint32_t spectreLockOnCs = as<Hud>(hud2 + 0x3e50)->spectreLockOnCs;
                as<HierCsPool>(spectreLockOnCs)->drawMe = 0;
                call.leave(v0, hud2);
                call.leave(v1, spectreLockOnCs);
                call.leave(a1, nextHudOffset);
                call.leave(a2, playersLeft);
            }
            if (wide(playersLeft) == 0)
                break;
            if (call.checkpoint(32, kHideRearObjects)) return;
        }
        call.leave64(ra, as<HudUpdateHUDPositionFrame>(call.sp())->savedRa);
        goto restore;
    }
place:
    call.move(a0, s1);
    radarMatrix = radarHierCs + 0x20;
    if (call.callGuest(8, kViewGetMat, kAfterViewGetMat)) return;
afterViewGetMat:
    viewMatrix.setFull(call.reg64(v0));
    if (call.callGuest(8, kViewGetTrans, kAfterViewGetTrans, {argIn64(a0, hudView.full())})) return;
afterViewGetTrans:
    viewTrans.setFull(call.reg64(v0));
    tmb::decomp::lifted::ld128(call, viewMatrix, &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (viewMatrix + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, radarMatrix, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (radarMatrix + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (viewMatrix + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (viewMatrix + 0x30), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (radarMatrix + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (radarMatrix + 0x30), &call.ctx->r[v1]);
    radarPosition = radarHierCs + 0x10;
    tmb::decomp::lifted::ld128(call, viewTrans, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, radarPosition, &call.ctx->r[v0]);
    call.leave(v1, 2);
    {
        const bool c = call.reg64(players) != 2ull;
        screenMode = as<HudUpdateHUDPositionFrame>(call.sp())->screenDisplay;
        if (!c)
        {
            call.leave(v0, 1);
            if (screenMode.full() != 1ull)
                goto radarOffset;
            f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(thisHud + 0x830);
            f[1] = call.read<uint32_t>(thisHud + 0x834);
            f[2] = call.read<uint32_t>(thisHud + 0x838);
            goto radarOffsetSet;
        }
    }
radarOffset:
    if (call.callGuest(8, kViewIsRearLargeActive, kAfterRadarRearLarge)) return;
afterRadarRearLarge:
    if (radarRearLarge.full() == 0)
    {
        f[0] = as<Hud>(thisHud)->radarOffsetX;
    }
    else
    {
        {
            const uint32_t radarOffsetX = as<Hud>(thisHud)->radarOffsetX;
            const uint32_t c0_15 = 0x3e19999au; // 0.15f
            radarOffsetY = as<Hud>(thisHud)->radarOffsetY;
            const uint32_t radarRearX = bozo::fsub(ctx, radarOffsetX, c0_15);
            radarOffsetZ = as<Hud>(thisHud)->radarOffsetZ;
            f[1] = radarRearX;
        }
        call.leave(at, 0x3e800000); // 0.25f
        {
            const uint32_t c0_4 = 0x3ecccccdu; // 0.4f
            const uint32_t radarRearY = bozo::fadd(ctx, radarOffsetY, 0x3e800000u);
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = f[1];
            const uint32_t radarRearZ = bozo::fsub(ctx, radarOffsetZ, c0_4);
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = radarRearY;
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = radarRearZ;
            f[0] = radarRearZ;
            f[2] = radarRearY;
            f[3] = c0_4;
            f[4] = 0x3e800000u;
        }
        goto placeRadar;
    }
radarDefault:
    f[1] = as<Hud>(thisHud)->radarOffsetY;
    pieceOffsetZ = as<Hud>(thisHud)->radarOffsetZ;
radarOffsetSet:
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = f[0];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = f[1];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = pieceOffsetZ;
placeRadar:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce74))
        tmb::decomp::lifted::ld128(call, radarMatrix, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce78))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce7c))
        tmb::decomp::lifted::ld128(call, (radarMatrix + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce80))
        tmb::decomp::lifted::ld128(call, (radarMatrix + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce84))
        tmb::decomp::lifted::ld128(call, radarPosition, &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce88))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce8c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce90))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce94))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce98))
        tmb::decomp::lifted::st128(call, radarPosition, &vf[16]);
    f[0] = 0x3f024dd3u; // 0.509f
    f[1] = 0x3c03126fu; // 0.008f
    f[2] = 0xbec41893u; // -0.383f
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = 0x3f024dd3u;
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = 0x3c03126fu;
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = 0xbec41893u;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ceb4))
        tmb::decomp::lifted::ld128(call, radarMatrix, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ceb8))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13cebc))
        tmb::decomp::lifted::ld128(call, (radarMatrix + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13cec0))
        tmb::decomp::lifted::ld128(call, (radarMatrix + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13cec4))
        tmb::decomp::lifted::ld128(call, radarPosition, &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13cec8))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13cecc))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ced0))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ced4))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ced8))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[16]);
    if (call.callGuest(8, kMathfTransform3dTo2d, kAfterRadarScreen, {argIn64(a0, hudView.full()), argIn64(a1, call.reg64(sp)), argIn(a2, call.sp() + offsetof(HudUpdateHUDPositionFrame, screenX))})) return;
afterRadarScreen:
    pointScreenX = as<HudUpdateHUDPositionFrame>(call.sp())->screenX;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, pointScreenX));
    if (bozo::fcond(ctx))
    {
        {
            {
                const uint32_t screenXPlusHalf = bozo::fadd(ctx, pointScreenX, 0x3f000000u);
                screenXUpInt = bozo::ps2f::toInt(screenXPlusHalf);
                f[0] = screenXPlusHalf;
            }
            const uint32_t screenXRounded = screenXUpInt;
            f[1] = as<HudUpdateHUDPositionFrame>(call.sp())->screenY;
            call.leave(at, 0x3f000000);
            call.leave(v0, screenXRounded);
        }
    }
    else
    {
    roundXDown:
        {
            {
                const uint32_t screenXMinusHalf = bozo::fsub(ctx, f[1], 0x3f000000u);
                screenXDownInt = bozo::ps2f::toInt(screenXMinusHalf);
                f[0] = screenXMinusHalf;
            }
            const uint32_t screenXRounded2 = screenXDownInt;
            f[1] = as<HudUpdateHUDPositionFrame>(call.sp())->screenY;
            call.leave(at, 0x3f000000);
            call.leave(v0, screenXRounded2);
        }
    }
roundY:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    as<Hud>(thisHud)->radarScreenX = call.reg(v0);
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f000000); // 0.5f
        f[0] = bozo::fadd(ctx, f[1], 0x3f000000u);
    }
    else
    {
    roundYDown:
        call.leave(at, 0x3f000000); // 0.5f
        f[0] = bozo::fsub(ctx, f[1], 0x3f000000u);
    }
storeY:
    roundedY = bozo::ps2f::toInt(f[0]);
    call.leave(v0, roundedY);
    as<Hud>(thisHud)->radarScreenY = call.reg(v0);
    weaponMatrix = weaponCs + 0x20;
    tmb::decomp::lifted::ld128(call, viewMatrix, &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (viewMatrix + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, weaponMatrix, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (weaponMatrix + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (viewMatrix + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (viewMatrix + 0x30), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (weaponMatrix + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (weaponMatrix + 0x30), &call.ctx->r[v1]);
    weaponPosition = weaponCs + 0x10;
    tmb::decomp::lifted::ld128(call, viewTrans, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, weaponPosition, &call.ctx->r[v0]);
    call.leave(v1, 2);
    {
        const bool c = call.reg64(players) != 2ull;
        screenMode = as<HudUpdateHUDPositionFrame>(call.sp())->screenDisplay;
        if (!c)
        {
            call.leave(v0, 1);
            if (screenMode.full() != 1ull)
                goto weaponOffset;
            f[0] = call.read<uint32_t>(thisHud + 0x840);
            f[1] = call.read<uint32_t>(thisHud + 0x844);
            f[2] = call.read<uint32_t>(thisHud + 0x848);
            goto weaponOffsetSet;
        }
    }
weaponOffset:
    if (call.callGuest(8, kViewIsRearLargeActive, kAfterWeaponRearLarge)) return;
afterWeaponRearLarge:
    if (weaponRearLarge.full() == 0)
    {
        f[0] = as<Hud>(thisHud)->weaponOffsetX;
    }
    else
    {
        {
            const uint32_t weaponOffsetX = as<Hud>(thisHud)->weaponOffsetX;
            const uint32_t c0_3 = 0x3e99999au; // 0.3f
            const uint32_t weaponOffsetY = as<Hud>(thisHud)->weaponOffsetY;
            const uint32_t weaponRearX = bozo::fadd(ctx, weaponOffsetX, c0_3);
            const uint32_t weaponOffsetZ = as<Hud>(thisHud)->weaponOffsetZ;
            const uint32_t c0_6 = 0x3f19999au; // 0.6f
            const uint32_t c0_45 = 0x3ee66666u; // 0.45f
            const uint32_t weaponRearY = bozo::fadd(ctx, weaponOffsetY, c0_6);
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = weaponRearX;
            const uint32_t weaponRearZ = bozo::fadd(ctx, weaponOffsetZ, c0_45);
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = weaponRearY;
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = weaponRearZ;
            f[0] = weaponRearZ;
            f[1] = weaponRearX;
            f[2] = weaponRearY;
            f[3] = c0_45;
            f[4] = c0_6;
        }
        goto placeWeapon;
    }
weaponDefault:
    f[1] = as<Hud>(thisHud)->weaponOffsetY;
    pieceOffsetZ = as<Hud>(thisHud)->weaponOffsetZ;
weaponOffsetSet:
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = f[0];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = f[1];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = pieceOffsetZ;
placeWeapon:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d03c))
        tmb::decomp::lifted::ld128(call, weaponMatrix, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d040))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d044))
        tmb::decomp::lifted::ld128(call, (weaponMatrix + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d048))
        tmb::decomp::lifted::ld128(call, (weaponMatrix + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d04c))
        tmb::decomp::lifted::ld128(call, weaponPosition, &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d050))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d054))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d058))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d05c))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d060))
        tmb::decomp::lifted::st128(call, weaponPosition, &vf[16]);
    playerIndex = 0;
    if (static_cast<int64_t>(call.reg64(players)) > 0)
    {
        underThreePlayers = static_cast<int64_t>(call.reg64(players)) < 3;
        lockOnWarningAt = thisHud + 0x7e4;
        while (true)
        {
    hidePlayer:
            {
                playerSlotOffset = playerIndex << 2;
                radarCsAt2 = playerSlotOffset + sym::hudRadarCS.address;
                call.leave(v0, radarCsAt2);
                weaponCsTable = sym::hudWeaponCS.address;
                call.leave(a0, playerSlotOffset);
                call.leave(a1, 0x240000);
                call.leave(a2, 0xa00);
            }
            playerHudOffset.setFull(bozo::mult(ctx->hi, ctx->lo, playerIndex, 0xa00u));
            {
                const uint32_t hudRadarCS2 = element<&GameData::hudRadarCS>(radarCsAt2);
                weaponCsAt2 = playerSlotOffset + weaponCsTable;
                nextPlayer = playerIndex + 1;
                // type: hudRadarCS2 HierCsPool
                as<HierCsPool>(hudRadarCS2)->drawMe = 0;
                gameUpperOffset2 = 0x1a8000ull;
                call.leave(a0, weaponCsAt2);
                call.leave(a1, hudRadarCS2);
                call.leave64(a3, gameUpperOffset2);
                playerIndex = nextPlayer;
            }
            morePlayers = static_cast<int64_t>(wide(nextPlayer)) < static_cast<int64_t>(call.reg64(players));
            {
                const uint32_t hierCsPool2 = element<&GameData::hudWeaponCS>(weaponCsAt2);
                // type: hierCsPool2 HierCsPool
                as<HierCsPool>(hierCsPool2)->drawMe = 0;
                const uint32_t game5 = sdata->game;
                const uint32_t playerHudBase4 = game5 + playerHudOffset;
                const uint32_t hud3 = playerHudBase4 + static_cast<uint32_t>(gameUpperOffset2);
                const uint32_t specialAimCs2 = as<Hud>(hud3 + 0x3e50)->specialAimCs;
                as<HierCsPool>(specialAimCs2)->drawMe = 0;
                const uint32_t game6 = sdata->game;
                const uint32_t playerHudBase5 = game6 + playerHudOffset;
                const uint32_t hud4 = playerHudBase5 + static_cast<uint32_t>(gameUpperOffset2);
                const uint32_t specialMarkerCs2 = as<Hud>(hud4 + 0x3e50)->specialMarkerCs;
                as<HierCsPool>(specialMarkerCs2)->drawMe = 0;
                const uint32_t game7 = sdata->game;
                const uint32_t playerHudBase6 = game7 + playerHudOffset;
                const uint32_t hud5 = playerHudBase6 + static_cast<uint32_t>(gameUpperOffset2);
                const uint32_t spectreLockOnCs2 = as<Hud>(hud5 + 0x3e50)->spectreLockOnCs;
                as<HierCsPool>(spectreLockOnCs2)->drawMe = 0;
                call.leave(v0, hud5);
                call.leave(v1, spectreLockOnCs2);
            }
            if (morePlayers.full() == 0)
                break;
            if (call.checkpoint(32, kHidePlayer)) return;
        }
        call.leave(v0, as<Hud>(thisHud)->active);
    }
    else
    {
    noPlayers:
        underThreePlayers = static_cast<int64_t>(call.reg64(players)) < 3;
        lockOnWarningAt = thisHud + 0x7e4;
        call.leave(v0, call.read<uint32_t>(thisHud));
    }
show:
    call.leave(a0, 1);
    if (call.reg64(v0) != 0)
    {
        call.write<uint8_t>(radarHierCs + 0xc, 1u);
        // type: s4 HierCsPool
        as<HierCsPool>(weaponCs)->drawMe = 1u;
        ownVehicle = as<Hud>(thisHud)->vehicle;
        inReticle = as<Vehicle>(ownVehicle)->skillTargetInReticle;
        if (inReticle.full() == 0)
            goto bars;
        specialAim = call.read<uint32_t>(thisHud + 0x5d4);
        // type: v0 HierCsPool
        as<HierCsPool>(specialAim)->drawMe = call.reg(a0);
    }
bars:
    if (underThreePlayers.full() != 0)
    {
        call.move(a0, self);
        if (call.callGuest(8, kUpdateHealthBar, kAfterUpdateHealthBar)) return;
    afterUpdateHealthBar:
        call.move(a0, self);
        if (call.callGuest(8, kUpdateCounters, kAfterUpdateCounters)) return;
    afterUpdateCounters:
        call.move(a0, self);
        if (call.callGuest(8, kUpdateEnergyAndTurbo, kAfterUpdateEnergyAndTurbo)) return;
    afterUpdateEnergyAndTurbo:
        call.move(a0, self);
        if (call.callGuest(8, kUpdateMachineGunOverheat, kWeaponDisplay)) return;
    }
weaponDisplay:
    call.move(a0, self);
    if (call.callGuest(8, kUpdateWeaponDisplay, kAfterUpdateWeaponDisplay)) return;
afterUpdateWeaponDisplay:
    hudVehicle = as<Hud>(thisHud)->vehicle;
    call.leave(v1, 5);
    launcher = as<Vehicle>(hudVehicle)->launcherWeapon;
    if (launcher.full() != 5ull)
    {
        call.leave(v0, as<Vehicle>(hudVehicle)->lockedOn);
        goto spectreLocked;
    }
    launcherAmmo = as<Vehicle>(hudVehicle)->weaponAmmo[5];
    {
        const bool c = static_cast<int64_t>(launcherAmmo.full()) <= 0;
        call.leave(v0, 0xb);
        if (c)
            goto spectre;
    }
    launcherVariant = as<Vehicle>(hudVehicle)->weaponVariant[5];
    if (launcherVariant.full() != call.reg64(v0))
    {
        call.leave(v0, as<Vehicle>(hudVehicle)->lockedOn);
        goto spectreLocked;
    }
    launcherOff = as<Vehicle>(hudVehicle)->launcherDisabled;
    if (launcherOff.full() != 0)
    {
        call.leave(v0, as<Vehicle>(hudVehicle)->lockedOn);
        goto spectreLocked;
    }
    targetInReticle = as<Vehicle>(hudVehicle)->skillTargetInReticle;
    aimOffsetAt = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimOffset);
    if (targetInReticle.full() != 0)
    {
        targetVehicle = as<Vehicle>(hudVehicle)->specialTarget;
        call.leave(v0, sdata->game);
        if (targetVehicle.full() == 0)
            goto marker;
        cameraHigh = 0x150000;
        playerNumber = call.read<uint32_t>(thisHud + 8);
        {
            const uint32_t angles = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimAngles);
            const uint32_t cameraBase = call.reg(v0) + 0x150000u;
            const uint32_t targetPos = targetVehicle + 0x1d0;
            const uint32_t cameraOffset = playerNumber << 2;
            const uint32_t cameraAt = cameraBase + cameraOffset;
            const uint32_t cs = element<&Camera::cs>(cameraAt + 0x370);
            const uint32_t from = cs + 0x10;
            call.leave(v0, cameraAt);
            call.leave(v1, cameraOffset);
            call.leave(a0, angles);
            call.leave(a1, from);
            call.leave(a2, targetPos);
            aimAngleSlot = angles;
        }
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterAimAngles)) return;
    afterAimAngles:
        aimMatrixAt = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimMatrix);
        if (call.callGuest(8, kMathfRotMatrixPH, kAfterAimMatrix, {argIn64(a1, aimAngleSlot.full()), argIn64(a0, aimMatrixAt.full())})) return;
    afterAimMatrix:
        {
            vecX = 0;
            const uint32_t vector2 = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimOffset);
            vecY = 0x41200000u;
            vecZ = 0u;
            call.leave(at, 0x41200000);
            call.leave(a0, vector2);
            aimOffsetAt = vector2;
        }
        if (call.callGuest(8, kMathfSetFVector, kAfterAimOffset)) return;
    afterAimOffset:
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d210))
            tmb::decomp::lifted::ld128(call, aimMatrixAt, &vf[11]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d214))
            tmb::decomp::lifted::ld128(call, aimOffsetAt, &vf[15]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d218))
            tmb::decomp::lifted::ld128(call, (aimMatrixAt + 0x10), &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d21c))
            tmb::decomp::lifted::ld128(call, (aimMatrixAt + 0x20), &vf[13]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d220))
            bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d224))
            bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d228))
            bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d22c))
            tmb::decomp::lifted::st128(call, aimOffsetAt, &vf[16]);
        gameBase = sdata->game;
        call.move(a2, s4);
        viewPlayer = call.read<uint32_t>(thisHud + 8);
        cameraTable = gameBase + cameraHigh;
        aimCs = call.read<uint32_t>(thisHud + 0x5d4);
        {
            const uint32_t cameraOffset2 = viewPlayer << 2;
            const uint32_t cameraAt2 = cameraTable + cameraOffset2;
            const uint32_t aimTransAt = aimCs + 0x10;
            const uint32_t cs2 = element<&Camera::cs>(cameraAt2 + 0x370);
            const uint32_t cs2Plus16 = cs2 + 0x10;
            call.leave(v0, cameraOffset2);
            call.leave(v1, cameraAt2);
            if (call.callGuest(8, kMathfAddVector, kAfterAimPlace, {argIn(a0, aimTransAt), argIn(a1, cs2Plus16)})) return;
        }
    afterAimPlace:
        gameBase = sdata->game;
        viewPlayer = call.read<uint32_t>(thisHud + 8);
        cameraTable = gameBase + cameraHigh;
        aimCs = call.read<uint32_t>(thisHud + 0x5d4);
        {
            const uint32_t cameraOffset3 = viewPlayer << 2;
            const uint32_t cameraAt3 = cameraTable + cameraOffset3;
            const uint32_t destination = aimCs + 0x20;
            const uint32_t cs3 = element<&Camera::cs>(cameraAt3 + 0x370);
            const uint32_t cs3Plus32 = cs3 + 0x20;
            call.leave(v0, cameraOffset3);
            call.leave(v1, cameraAt3);
            if (call.callGuest(8, kMathfCopyMatrix, kMarker, {argIn(a0, destination), argIn(a1, cs3Plus32)})) return;
        }
    }
marker:
    call.leave(v0, 2);
    if (underThreePlayers.full() == 0)
    {
        {
            vecX = 0;
            vecY = 0x41a00000u;
            const uint64_t markerVector = aimOffsetAt.full();
            call.leave(at, 0x41a00000);
            call.leave64(a0, markerVector);
        }
    }
    else
    {
    markerHeight:
        {
            const bool c = call.reg64(players) != call.reg64(v0);
            call.leave(v0, as<HudUpdateHUDPositionFrame>(call.sp())->screenDisplay);
            if (c)
                goto markerLow;
        }
        if (call.reg64(v0) != call.reg64(players))
            goto markerLow;
        {
            vecX = 0;
            const uint64_t markerVector2 = aimOffsetAt.full();
            vecY = 0x41600000u;
            call.leave(at, 0x41600000);
            call.leave64(a0, markerVector2);
        }
    }
markerOffset:
    vecZ = vecX;
    if (call.callGuest(8, kMathfSetFVector, kAfterMarkerOffset)) return;
afterMarkerOffset:
    call.leave(v1, sdata->game);
    goto placeMarker;
markerLow:
    {
        vecX = 0;
        const uint64_t vector3 = aimOffsetAt.full();
        vecY = 0x41200000u;
        vecZ = 0u;
        call.leave(at, 0x41200000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMarkerLow, {argIn64(a0, vector3)})) return;
    }
afterMarkerLow:
    call.leave(v1, sdata->game);
placeMarker:
    cameraPage = 0x150000;
    viewPlayer = call.read<uint32_t>(thisHud + 8);
    {
        const uint32_t cameraBase2 = call.reg(v1) + 0x150000u;
        const uint32_t cameraOffset4 = viewPlayer << 2;
        const uint32_t cameraAt4 = cameraBase2 + cameraOffset4;
        // type: cameraAt4 TheGame 0x150000
        const uint32_t cameraCs = element<&TheGame::camera>(cameraAt4 - 0x3f30).cs[0];
        const uint32_t cameraMatrix = cameraCs + 0x20;
        call.leave(v0, cameraMatrix);
        call.leave(v1, cameraAt4);
        call.leave(a1, cameraCs);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d308))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d30c))
        tmb::decomp::lifted::ld128(call, aimOffsetAt, &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d310))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d314))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d318))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d31c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d320))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d324))
        tmb::decomp::lifted::st128(call, aimOffsetAt, &vf[16]);
    markerCs = call.read<uint32_t>(thisHud + 0x5d8);
    call.leave(a1, call.reg(a1) + 0x10);
    call.move(a2, s4);
    call.leave(a0, markerCs + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMarkerPlace)) return;
afterMarkerPlace:
    gameBase = sdata->game;
    viewPlayer = call.read<uint32_t>(thisHud + 8);
    cameraTable = gameBase + cameraPage;
    markerCs = call.read<uint32_t>(thisHud + 0x5d8);
    {
        const uint32_t cameraOffset5 = viewPlayer << 2;
        const uint32_t cameraAt5 = cameraTable + cameraOffset5;
        const uint32_t destination2 = markerCs + 0x20;
        const uint32_t cs4 = element<&Camera::cs>(cameraAt5 + 0x370);
        const uint32_t cs4Plus32 = cs4 + 0x20;
        call.leave(v0, cameraOffset5);
        call.leave(v1, cameraAt5);
        if (call.callGuest(8, kMathfCopyMatrix, kAfterMarkerMatrix, {argIn(a0, destination2), argIn(a1, cs4Plus32)})) return;
    }
afterMarkerMatrix:
    specialMarker = call.read<uint32_t>(thisHud + 0x5d8);
    call.leave(v0, 1);
    // type: v1 HierCsPool
    as<HierCsPool>(specialMarker)->drawMe = 1u;
    call.leave(a2, call.read<uint32_t>(thisHud + 0x5e0));
spectre:
    // type: a2 Vehicle
    call.leave(v0, as<Vehicle>(call.reg(a2))->lockedOn);
spectreLocked:
    call.leave(a1, sdata->game);
    if (call.reg64(v0) == 0)
        goto noSpectre;
    {
        const uint32_t gameUpper2 = call.reg(a1) + 0x1a8000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameUpper2 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, 1);
        call.leave(a0, gameMode2);
    }
    if (wide(gameMode2) != 1ull)
    {
        {
            const bool c = wide(gameMode2) == 4ull;
            call.leave(v0, 2);
            if (c)
                goto spectreWarning;
        }
        if (call.reg64(a0) != call.reg64(v0))
            goto noSpectre;
    }
spectreWarning:
    {
        call.write<uint32_t>(call.reg(a2) + 0x24b8, 0);
        cameraBase3 = call.reg(a1) + 0x150000u;
        const uint32_t aimAnglesAt = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimAngles);
        call.leave(v1, cameraBase3);
        aimAngleSlot = aimAnglesAt;
        cameraHigh = 0x150000;
    }
    viewPlayer = call.read<uint32_t>(thisHud + 8);
    {
        const uint64_t angles2 = aimAngleSlot.full();
        const uint32_t vehiclePos = call.reg(a2) + 0x1d0;
        const uint32_t cameraOffset6 = viewPlayer << 2;
        const uint32_t cameraAt6 = cameraBase3 + cameraOffset6;
        const uint32_t cs5 = element<&Camera::cs>(cameraAt6 + 0x370);
        const uint32_t from2 = cs5 + 0x10;
        call.leave(v0, cameraOffset6);
        call.leave(v1, cameraAt6);
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterSpectreAngles, {argIn64(a0, angles2), argIn(a1, from2), argIn(a2, vehiclePos)})) return;
    }
afterSpectreAngles:
    aimMatrixAt = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimMatrix);
    if (call.callGuest(8, kMathfRotMatrixPH, kAfterSpectreMatrix, {argIn64(a1, aimAngleSlot.full()), argIn64(a0, aimMatrixAt.full())})) return;
afterSpectreMatrix:
    {
        vecX = 0;
        const uint32_t vector = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimOffset);
        vecY = 0x40f00000u;
        vecZ = 0u;
        call.leave(at, 0x40f00000);
        call.leave(a0, vector);
        spectreOffset = vector;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterSpectreOffset)) return;
afterSpectreOffset:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d408))
        tmb::decomp::lifted::ld128(call, aimMatrixAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d40c))
        tmb::decomp::lifted::ld128(call, spectreOffset, &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d410))
        tmb::decomp::lifted::ld128(call, (aimMatrixAt + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d414))
        tmb::decomp::lifted::ld128(call, (aimMatrixAt + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d418))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d41c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d420))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d424))
        tmb::decomp::lifted::st128(call, spectreOffset, &vf[16]);
    gameBase = sdata->game;
    call.move(a2, s0);
    viewPlayer = call.read<uint32_t>(thisHud + 8);
    cameraTable = gameBase + cameraHigh;
    lockOnCs = call.read<uint32_t>(thisHud + 0x5dc);
    {
        const uint32_t cameraOffset7 = viewPlayer << 2;
        const uint32_t cameraAt7 = cameraTable + cameraOffset7;
        const uint32_t lockOnTransAt = lockOnCs + 0x10;
        const uint32_t cs6 = element<&Camera::cs>(cameraAt7 + 0x370);
        const uint32_t cs6Plus16 = cs6 + 0x10;
        call.leave(v0, cameraOffset7);
        call.leave(v1, cameraAt7);
        if (call.callGuest(8, kMathfAddVector, kAfterSpectrePlace, {argIn(a0, lockOnTransAt), argIn(a1, cs6Plus16)})) return;
    }
afterSpectrePlace:
    gameBase = sdata->game;
    viewPlayer = call.read<uint32_t>(thisHud + 8);
    cameraTable = gameBase + cameraHigh;
    lockOnCs = call.read<uint32_t>(thisHud + 0x5dc);
    {
        const uint32_t cameraOffset8 = viewPlayer << 2;
        const uint32_t cameraAt8 = cameraTable + cameraOffset8;
        const uint32_t destination3 = lockOnCs + 0x20;
        const uint32_t cs7 = element<&Camera::cs>(cameraAt8 + 0x370);
        const uint32_t cs7Plus32 = cs7 + 0x20;
        call.leave(v0, cameraOffset8);
        call.leave(v1, cameraAt8);
        if (call.callGuest(8, kMathfCopyMatrix, kAfterSpectreCamera, {argIn(a0, destination3), argIn(a1, cs7Plus32)})) return;
    }
afterSpectreCamera:
    spectreMarker = call.read<uint32_t>(thisHud + 0x5dc);
    {
        const uint64_t lockOnWarning = lockOnWarningAt.full();
        // type: v1 HierCsPool
        as<HierCsPool>(spectreMarker)->drawMe = 1u;
        call.leave(v0, 1);
        call.leave64(a0, lockOnWarning);
    }
    if (call.callGuest(8, kActivateSpectreLockedOnWarning, kAfterSpectreOn, {argIn(a1, call.read<uint32_t>(thisHud + 0x5e0))})) return;
afterSpectreOn:
    call.leave64(ra, as<HudUpdateHUDPositionFrame>(call.sp())->savedRa);
    goto restore;
noSpectre:
    if (call.callGuest(8, kTerminateSpectreLockedOnWarning, kRestoreRa, {argIn64(a0, lockOnWarningAt.full())})) return;
restoreRa:
    call.leave64(ra, as<HudUpdateHUDPositionFrame>(call.sp())->savedRa);
restore:
    call.close64(0x130, {{fp, 0x110}, {radarCs, 0x100}, {s6, 0xf0}, {players, 0xe0}, {s4, 0xd0}, {self, 0xc0}, {s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}});
    return;
}
TMB_RESUMES(0x13cc90, 0x13ccf0u, 0x13ccf8u, 0x13cd28u, 0x13cd58u, 0x13cda8u, 0x13cdb4u, 0x13cdc0u, 0x13ce18u, 0x13ce20u, 0x13ce60u, 0x13ce68u, 0x13ce74u, 0x13ceecu, 0x13cf28u, 0x13cf44u, 0x13cf6cu, 0x13cf7cu, 0x13cfe4u, 0x13cfecu, 0x13d028u, 0x13d030u, 0x13d03cu, 0x13d078u, 0x13d104u, 0x13d110u, 0x13d138u, 0x13d148u, 0x13d150u, 0x13d158u, 0x13d160u, 0x13d168u, 0x13d1e4u, 0x13d1f4u, 0x13d210u, 0x13d25cu, 0x13d284u, 0x13d2a0u, 0x13d2c0u, 0x13d2c8u, 0x13d2d0u, 0x13d2e8u, 0x13d2ecu, 0x13d33cu, 0x13d364u, 0x13d374u, 0x13d378u, 0x13d3acu, 0x13d3dcu, 0x13d3ecu, 0x13d408u, 0x13d454u, 0x13d47cu, 0x13d494u, 0x13d49cu, 0x13d4a4u, 0x13d4a8u);
TMB_WAITS(0x13cc90);
// void Hud::Update(int view): builds the view's HUD into the packet buffer packetBuf_4fc630 (0x4fc630) and sends it.
// this (s2): +4 the packet's quadword count, +8 the animation set, +0x1c, +0x598..+0x59b message state, +0x5e0 the
// player, +0x7e4 the HUD sound state. With the game's mode word (game + 0x1a8000 + 0x6650) 0 (attract/demo): +0 = 0,
// the radar and weapon CS flags (hudRadarCS/hudWeaponCS[view] +0xc) cleared, and in the first half of each 128-field
// period "DEMO" is printed centred (font 0, size 0x1e, spacing 4, colour 0x8c/0x64/2, at 320, 15). Otherwise, unless a
// small rear view (or with +0 clear: done): "x" at (0x145, 1000) (font 0), the buffer's GIF tag (0x1000000000008002 /
// 0xe: A+D, 2 pairs: ALPHA_1 (0x42) = 0x44, TEST_1 (0x47) = 0x30000) and +4 = 4; small rear view:
// BuildRearViewEdge. A full view: with fewer than 3 players (game + 0x1b0000 + 0x3db8) BuildRadarStuff, then (4-player
// layout otherwise) the turbo, energy and health bars at their positions and Build4pSeparater, the kill count
// ("%3d", player +0x22c4) at (0xfa, 0x3e), the race position or score ("%d" from shell + 0x18000 + 0xa370 [player
// +0x20b4], or player +0x2108) in green or grey at (0x122, 7); one or two-player screens print the kill count at a
// screen-display dependent position (viewGetScreenDisplay 0..3, viewIsRearLargeActive). Either way: the reticle
// (player +0x2140 == 5, +0x224c == 11, +0x22d8 > 0, +0x2350 == 0: BuildReticleStuff; else +0x2360 = 0, +0x235c = 0
// and both reticle animations (handle +0xfce, channels 0/1) set to frame 0.0), the laser (player +0x24b4 and not
// +0x475: BuildLaserStuff), BuildSeparator; 400 quadwords or more: printf("Hud overflow, Quad Words = %d\n"). Then
// the buffer's first word = 0x70000000 | count (a DMA END tag), sceGsSyncPath(0, 0), FlushCache(0), and with 2 or more
// quadwords a GIF DMA (channel 2), each store behind its native-instruction hook (device path): D2_QWC = 0, D2_TADR =
// the buffer, D_STAT = 4, D2_CHCR = 0x145. Unless a small rear view: +0x1c and the message bytes cleared,
// UpdateMessage(), and in mode 3 with shell + 0x18000 + 0x1e38 > 0 "KILLS:%d" centred at (0x226, 0xa). Unless a rear
// view: UpdateHudSound(this + 0x7e4, player). s4 = view, s5 the buffer's page (0x500000), s0 the buffer or a string
// buffer on the stack (sp +0x10/+0x20/+0x40), s1 = 0x18000, s3 = position slot * 4. Frame 0xe0, f20 at sp +0xd0.
TMB_ROUTINE(0x13d908, "Update__3Hudi", calls, none)
{
    uint32_t gameMode2;
    uint32_t active;
    uint32_t vehicle;
    uint32_t weaponAmmo6;
    uint32_t vehicle2;
    uint32_t launcherWeapon;
    uint32_t weaponVariant;
    uint32_t weaponAmmo7;
    uint32_t launcherDisabled;
    uint32_t playerIndex;
    uint32_t playerIndex2;
    uint32_t copLaserOnTarget;
    uint64_t dead;
    uint32_t vehicle3;
    uint32_t weaponAmmo8;
    uint32_t weaponVariant2;
    uint32_t weaponAmmo9;
    uint32_t launcherDisabled2;
    uint32_t playerIndex3;
    uint32_t playerIndex4;
    uint32_t copLaserOnTarget2;
    uint64_t dead2;
    uint32_t qwCount;
    uint32_t qwCount2;
    uint32_t enduranceKills;
    uint32_t fourPlayerDmMode;
    uint32_t gameMode;
    uint32_t hudRadarCS2;
    uint32_t hudWeaponCS2;
    uint32_t playerTeam;
    uint32_t gameUpper;
    uint32_t firstHalf;
    uint32_t underThreePlayers;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, self = 18, s3 = 19, view = 20, bufPage = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBuildSeparator = 0x13e140, kBuildRearViewEdge = 0x13e3e0, kBuild4pSeparater = 0x13e838, kBuildRadarStuff = 0x13eb40, kBuild4PTurboBar = 0x141338, kBuild4PHealthBar = 0x1415a0, kBuild4PEnergyBar = 0x1418a8, kBuildReticleStuff = 0x141fc0, kBuildLaserStuff = 0x1425b8, kUpdateMessage = 0x142918, kUpdateHudSound = 0x171990, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kFontDimColor = 0x1c41e8, kFontSetColor = 0x1c4258, kFontSetSize = 0x1c4330, kFontSetDefaultSize = 0x1c4398, kFontSetSpacing = 0x1c4400, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kTimerGetFieldCount = 0x1f6a48, kViewIsRearView = 0x1fdb90, kViewIsRearViewSmall = 0x1fdc00, kViewIsRearLargeActive = 0x1fdc40, kViewGetScreenDisplay = 0x1fe510, kSceGsSyncPath = 0x203c18, kPrintf = 0x21d1c8, kSprintf = 0x21d6f0, kFlushCache = 0x223820, kHaveFields = 0x13d98c, kDemoSized = 0x13d9a8, kDemoSpaced = 0x13d9b4, kDemoColoured = 0x13d9c8, kDemoPrinted = 0x13d9e0, kDemoDone = 0x13d9e8, kSmallRearKnown = 0x13d9f8, kStarted = 0x13da24, kSmallRearKnown2 = 0x13da68, kRearEdgeBuilt = 0x13da84, kRearKnown = 0x13da94, kRadar4p = 0x13dacc, kTurbo4p = 0x13dae8, kEnergy4p = 0x13db04, kHealth4p = 0x13db20, kSeparator4p = 0x13db30, kKillsColoured = 0x13db50, kKillsDimmed = 0x13db58, kKillsFormatted = 0x13db74, kKillsPrinted = 0x13db88, kKillsDone = 0x13db90, kPositionSized = 0x13dbbc, kPositionGreen = 0x13dbe8, kPositionGreyed = 0x13dc00, kPositionFormatted = 0x13dc2c, kPositionPrinted = 0x13dc40, kScoreSized = 0x13dc50, kScoreColoured = 0x13dc64, kScoreFormatted = 0x13dc80, kScorePrinted = 0x13dc94, kReticleBuilt4p = 0x13dcdc, kReticleHandle1 = 0x13dd08, kReticleReset1 = 0x13dd14, kReticleHandle2 = 0x13dd2c, kReticleReset2 = 0x13dd38, kLaserBuilt4p = 0x13dd60, kRadarBuilt = 0x13dd7c, kHaveDisplay = 0x13dd94, kKillsColoured2 = 0x13ddac, kKillsDimmed2 = 0x13ddb4, kKillsSized2 = 0x13ddbc, kRearLargeKnown = 0x13ddc4, kKillsFormattedRear = 0x13dde4, kKillsPrintedRear = 0x13ddf8, kKillsFormatted0 = 0x13de24, kKillsPrinted0 = 0x13de38, kKillsFormatted2 = 0x13de64, kKillsPrinted2 = 0x13de78, kKillsFormatted1 = 0x13dea4, kKillsPrinted1 = 0x13deb8, kKillsFormatted3 = 0x13dee4, kKillsSized3 = 0x13def0, kKillsPrinted3 = 0x13df04, kKillsDone3 = 0x13df0c, kReticleBuilt = 0x13df54, kReticleHandle3 = 0x13df7c, kReticleReset3 = 0x13df88, kReticleHandle4 = 0x13dfa0, kReticleReset4 = 0x13dfac, kLaserBuilt = 0x13dfd0, kSeparatorBuilt = 0x13dfdc, kOverflowReported = 0x13dff8, kSynced = 0x13e018, kFlushed = 0x13e020, kSmallRearKnown3 = 0x13e06c, kMessageUpdated = 0x13e08c, kKillsFormattedMode3 = 0x13e0d4, kKillsColouredMode3 = 0x13e0e8, kMessagesDone = 0x13e0fc, kRearKnown2 = 0x13e104, kSoundUpdated = 0x13e118, kRadarCleared = 0x13d96c, kDemo = 0x13d984, kPlaying = 0x13d9f0, kStart = 0x13da0c, kFullView = 0x13da8c, kPositionGrey = 0x13dbf0, kPositionFormat = 0x13dc04, kScore = 0x13dc48, kReticle4p = 0x13dc98, kNoReticle4p = 0x13dce4, kResetReticle4p = 0x13dce8, kLaser4p = 0x13dd3c, kFewPlayers = 0x13dd68, kDisplay0 = 0x13de00, kDisplay2 = 0x13de40, kDisplay1 = 0x13de80, kDisplay3 = 0x13dec0, kReticle = 0x13df10, kReticleCheck = 0x13df14, kResetReticle = 0x13df5c, kLaser = 0x13dfb0, kSeparator = 0x13dfd4, kEndTag = 0x13dffc, kEndTagReady = 0x13e000, kSent = 0x13e064, kEpilogue = 0x13e11c
    };
    const RegVar laserVehicle{call, v1}; // v1, role 49,78
    const RegVar viewOffset{call, a0}; // a0, role 1
    const RegVar reticleVehicle{call, a1}; // a1, role 44,86
    const RegVar skillVehicle{call, a2}; // a2, role 42
    const RegVar radarCsTable{call, v0}; // v0, role 3
    const RegVar fieldCount{call, v0}; // v0, role 6
    const RegVar smallRear{call, v0}; // v0, role 13,17,116
    const RegVar rearView{call, v0}; // v0, role 20,123
    const RegVar playerVehicle{call, v0}; // v0, role 30,35,67,71,75,79,82
    const RegVar rearLarge{call, v0}; // v0, role 66
    const RegVar underQwLimit{call, v0}; // v0, role 100
    const RegVar d2Qwc{call, v0}; // v0, role 109
    const RegVar d2Chcr{call, v0}; // v0, role 114
    const RegVar packetBufAt{call, s0}; // s0, role 1,12
    const RegVar textBuffer{call, s0}; // s0, role 2,4,11,13
    const RegVar viewerPlayer{call, s0}; // s0, role 3
    const RegVar packetBufPage{call, bufPage}; // bufPage
    const RegVar thisHud{call, self}; // self
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &frameIndex = f[12]; // f12
    uint32_t &firstFrame = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kRadarCleared:
        goto radarCleared;
    case kDemo:
        goto demo;
    case kHaveFields:
        goto haveFields;
    case kDemoSized:
        goto demoSized;
    case kDemoSpaced:
        goto demoSpaced;
    case kDemoColoured:
        goto demoColoured;
    case kDemoPrinted:
        goto demoPrinted;
    case kDemoDone:
        goto demoDone;
    case kPlaying:
        goto playing;
    case kSmallRearKnown:
        goto smallRearKnown;
    case kStart:
        goto start;
    case kStarted:
        goto started;
    case kSmallRearKnown2:
        goto smallRearKnown2;
    case kRearEdgeBuilt:
        goto rearEdgeBuilt;
    case kFullView:
        goto fullView;
    case kRearKnown:
        goto rearKnown;
    case kRadar4p:
        goto radar4p;
    case kTurbo4p:
        goto turbo4p;
    case kEnergy4p:
        goto energy4p;
    case kHealth4p:
        goto health4p;
    case kSeparator4p:
        goto separator4p;
    case kKillsColoured:
        goto killsColoured;
    case kKillsDimmed:
        goto killsDimmed;
    case kKillsFormatted:
        goto killsFormatted;
    case kKillsPrinted:
        goto killsPrinted;
    case kKillsDone:
        goto killsDone;
    case kPositionSized:
        goto positionSized;
    case kPositionGreen:
        goto positionGreen;
    case kPositionGrey:
        goto positionGrey;
    case kPositionGreyed:
        goto positionGreyed;
    case kPositionFormat:
        goto positionFormat;
    case kPositionFormatted:
        goto positionFormatted;
    case kPositionPrinted:
        goto positionPrinted;
    case kScore:
        goto score;
    case kScoreSized:
        goto scoreSized;
    case kScoreColoured:
        goto scoreColoured;
    case kScoreFormatted:
        goto scoreFormatted;
    case kScorePrinted:
        goto scorePrinted;
    case kReticle4p:
        goto reticle4p;
    case kReticleBuilt4p:
        goto reticleBuilt4p;
    case kNoReticle4p:
        goto noReticle4p;
    case kResetReticle4p:
        goto resetReticle4p;
    case kReticleHandle1:
        goto reticleHandle1;
    case kReticleReset1:
        goto reticleReset1;
    case kReticleHandle2:
        goto reticleHandle2;
    case kReticleReset2:
        goto reticleReset2;
    case kLaser4p:
        goto laser4p;
    case kLaserBuilt4p:
        goto laserBuilt4p;
    case kFewPlayers:
        goto fewPlayers;
    case kRadarBuilt:
        goto radarBuilt;
    case kHaveDisplay:
        goto haveDisplay;
    case kKillsColoured2:
        goto killsColoured2;
    case kKillsDimmed2:
        goto killsDimmed2;
    case kKillsSized2:
        goto killsSized2;
    case kRearLargeKnown:
        goto rearLargeKnown;
    case kKillsFormattedRear:
        goto killsFormattedRear;
    case kKillsPrintedRear:
        goto killsPrintedRear;
    case kDisplay0:
        goto display0;
    case kKillsFormatted0:
        goto killsFormatted0;
    case kKillsPrinted0:
        goto killsPrinted0;
    case kDisplay2:
        goto display2;
    case kKillsFormatted2:
        goto killsFormatted2;
    case kKillsPrinted2:
        goto killsPrinted2;
    case kDisplay1:
        goto display1;
    case kKillsFormatted1:
        goto killsFormatted1;
    case kKillsPrinted1:
        goto killsPrinted1;
    case kDisplay3:
        goto display3;
    case kKillsFormatted3:
        goto killsFormatted3;
    case kKillsSized3:
        goto killsSized3;
    case kKillsPrinted3:
        goto killsPrinted3;
    case kKillsDone3:
        goto killsDone3;
    case kReticle:
        goto reticle;
    case kReticleCheck:
        goto reticleCheck;
    case kReticleBuilt:
        goto reticleBuilt;
    case kResetReticle:
        goto resetReticle;
    case kReticleHandle3:
        goto reticleHandle3;
    case kReticleReset3:
        goto reticleReset3;
    case kReticleHandle4:
        goto reticleHandle4;
    case kReticleReset4:
        goto reticleReset4;
    case kLaser:
        goto laser;
    case kLaserBuilt:
        goto laserBuilt;
    case kSeparator:
        goto separator;
    case kSeparatorBuilt:
        goto separatorBuilt;
    case kOverflowReported:
        goto overflowReported;
    case kEndTag:
        goto endTag;
    case kEndTagReady:
        goto endTagReady;
    case kSynced:
        goto synced;
    case kFlushed:
        goto flushed;
    case kSent:
        goto sent;
    case kSmallRearKnown3:
        goto smallRearKnown3;
    case kMessageUpdated:
        goto messageUpdated;
    case kKillsFormattedMode3:
        goto killsFormattedMode3;
    case kKillsColouredMode3:
        goto killsColouredMode3;
    case kMessagesDone:
        goto messagesDone;
    case kRearKnown2:
        goto rearKnown2;
    case kSoundUpdated:
        goto soundUpdated;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.open64(0xe0, {{view, 0xa0}, {self, 0x80}, {ra, 0xc0}, {bufPage, 0xb0}, {s3, 0x90}, {s1, 0x70}, {s0, 0x60}});
    {
        const uint32_t game = sdata->game;
        gameUpper = game + 0x1a8000u;
        call.leave(v0, gameUpper);
        call.leave64(v1, 0x1a8000ull);
    }
    call.move(self, a0);
    as<HudUpdateFrame>(call.sp())->savedF20 = f[20];
    gameMode2 = fieldAt<&TheGame::gameMode>(gameUpper + 0x6650);
    call.leave(v1, gameMode2);
    call.move(view, a1);
    if (wide(gameMode2) == 0)
    {
        call.leave(v0, 0x240000);
        viewOffset = call.reg(view) << 2;
        radarCsTable = 0x240000u - 0x3ab8; // hudRadarCS
        call.write<uint32_t>(thisHud, 0);
        {
            const uint32_t radarCsAt = viewOffset + radarCsTable;
            hudRadarCS2 = element<&GameData::hudRadarCS>(radarCsAt);
            call.leave(v0, hudRadarCS2);
        }
        if (wide(hudRadarCS2) != 0)
        {
            // type: v0 HierCsPool
            as<HierCsPool>(hudRadarCS2)->drawMe = 0;
        }
    radarCleared:
        {
            const uint32_t weaponCsAt = viewOffset + sym::hudWeaponCS.address;
            hudWeaponCS2 = element<&GameData::hudWeaponCS>(weaponCsAt);
            call.leave(v0, hudWeaponCS2);
        }
        if (wide(hudWeaponCS2) != 0)
        {
            // type: v0 HierCsPool
            as<HierCsPool>(hudWeaponCS2)->drawMe = 0;
        }
    demo:
        if (call.callGuest(8, kTimerGetFieldCount, kHaveFields))
            return;
    haveFields:
        {
            const uint64_t fieldPhase = fieldCount.full() & 0x7full;
            firstHalf = static_cast<int64_t>(fieldPhase) < 64;
            const uint64_t savedRa = as<HudUpdateFrame>(call.sp())->savedRa;
            call.leave(v0, firstHalf);
            call.leave64(ra, savedRa);
        }
        if (wide(firstHalf) == 0)
            goto epilogue;
        if (call.callGuest(8, kFontSetSize, kDemoSized, {argIn(a0, 0), argIn(a1, 0x1e)})) return;
    demoSized:
        if (call.callGuest(8, kFontSetSpacing, kDemoSpaced, {argIn(a0, 0), argIn(a1, 4)})) return;
    demoSpaced:
        if (call.callGuest(8, kFontSetColor, kDemoColoured, {argIn(a0, 0), argIn(a1, 0x8c), argIn(a2, 0x64), argIn(a3, 2)})) return;
    demoColoured:
        {
            if (call.callGuest(8, kFontSpritePrintCenteredXY, kDemoPrinted, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0xf), argIn(a3, 0x4fab10u)})) return;
        }
    demoPrinted:
        if (call.callGuest(8, kFontSetDefaultSize, kDemoDone, {argIn(a0, 0)})) return;
    demoDone:
        call.leave64(ra, as<HudUpdateFrame>(call.sp())->savedRa);
        goto epilogue;
    }
playing:
    call.move(a0, view);
    if (call.callGuest(8, kViewIsRearViewSmall, kSmallRearKnown)) return;
smallRearKnown:
    call.leave(a3, 0x500000);
    if (smallRear.full() == 0)
    {
        active = as<Hud>(thisHud)->active;
        call.leave(v0, active);
        call.leave64(ra, as<HudUpdateFrame>(call.sp())->savedRa);
        if (wide(active) == 0)
            goto epilogue;
    }
start:
    call.leave(a0, 0);
    call.leave(a3, call.reg(a3) - 0x54e8);
    call.leave(a1, 0x145);
    call.leave(a2, 0x3e8);
    packetBufPage = 0x500000;
    if (call.callGuest(8, kFontSpritePrintXY, kStarted)) return;
started:
    packetBufAt = packetBufPage - 0x39d0;
    {
        const uint64_t tagHigh = 0x10000000ull << 32;
        const uint64_t packetBuf = tagHigh | 0x8002ull;
        element<&GameBss::packetBuf>(packetBufAt + 0x10) = packetBuf;
        call.leave64(v0, packetBuf);
        call.leave(v1, 0xe);
        call.leave(a1, 0x44);
        call.leave(a2, 0x42);
        call.leave(a3, 0x30000);
        call.leave(t0, 0x47);
    }
    call.move(a0, view);
    element<&GameBss::packetBuf>(packetBufAt + 0x18) = 0xeull;
    element<&GameBss::packetBuf>(packetBufAt + 0x20) = 0x44ull;
    element<&GameBss::packetBuf>(packetBufAt + 0x28) = 0x42ull;
    call.write<uint64_t>(packetBufAt + 0x30, 0x30000ull);
    call.write<uint64_t>(packetBufAt + 0x38, 0x47ull);
    if (call.callGuest(8, kViewIsRearViewSmall, kSmallRearKnown2)) return;
smallRearKnown2:
    {
        const bool c = smallRear.full() == 0;
        call.leave(v0, 4);
        if (c)
            goto fullView;
    }
    call.move(a1, s0);
    call.write<uint32_t>(thisHud + 4, call.reg(v0));
    call.move(a0, self);
    call.move(a2, view);
    if (call.callGuest(8, kBuildRearViewEdge, kRearEdgeBuilt)) return;
rearEdgeBuilt:
    call.leave(a1, call.read<uint32_t>(thisHud + 4));
    goto endTag;
fullView:
    call.move(a0, view);
    if (call.callGuest(8, kViewIsRearView, kRearKnown)) return;
rearKnown:
    call.leave64(ra, as<HudUpdateFrame>(call.sp())->savedRa);
    if (rearView.full() != 0)
        goto epilogue;
    {
        const uint32_t game2 = sdata->game;
        const uint32_t gameHigh = game2 + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        underThreePlayers = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, 4);
        call.leave(v1, underThreePlayers);
        call.leave(a0, 0x1b0000);
    }
    if (wide(underThreePlayers) != 0)
        goto fewPlayers;
    call.move(a0, self);
    as<Hud>(thisHud)->qwCount = call.reg(v0);
    call.move(a1, s0);
    call.move(a2, view);
    if (call.callGuest(8, kBuildRadarStuff, kRadar4p)) return;
radar4p:
    call.move(a0, self);
    call.move(a1, s0);
    call.leave(a2, 0x102);
    call.leave(a3, 0xa);
    call.leave(t0, 0x2e);
    call.leave(t1, 4);
    if (call.callGuest(8, kBuild4PTurboBar, kTurbo4p)) return;
turbo4p:
    call.move(a0, self);
    call.move(a1, s0);
    call.leave(a2, 0x102);
    call.leave(a3, 0xd);
    call.leave(t0, 0x2e);
    call.leave(t1, 4);
    if (call.callGuest(8, kBuild4PEnergyBar, kEnergy4p)) return;
energy4p:
    call.move(a0, self);
    call.move(a1, s0);
    call.leave(a2, 0x128);
    call.leave(a3, 0xf);
    call.leave(t0, 0xa);
    call.leave(t1, 0x1c);
    if (call.callGuest(8, kBuild4PHealthBar, kHealth4p)) return;
health4p:
    call.move(a1, s0);
    call.move(a0, self);
    call.move(a2, view);
    if (call.callGuest(8, kBuild4pSeparater, kSeparator4p)) return;
separator4p:
    vehicle = as<Hud>(thisHud)->vehicle;
    call.leave(v0, vehicle);
    weaponAmmo6 = as<Vehicle>(vehicle)->weaponAmmo[0];
    call.leave(v1, weaponAmmo6);
    call.leave(a0, 1);
    if (static_cast<int64_t>(wide(weaponAmmo6)) > 0)
    {
        if (call.callGuest(8, kFontSetColor, kKillsColoured, {argIn(a1, 0xba), argIn(a2, 0xb4), argIn(a3, 2)})) return;
    killsColoured:
        if (call.callGuest(8, kFontDimColor, kKillsDimmed, {argIn(a0, 1)})) return;
    killsDimmed:
        playerVehicle = call.read<uint32_t>(thisHud + 0x5e0);
        {
            const uint32_t buffer = call.sp() + offsetof(HudUpdateFrame, killsText);
            // type: v0 Vehicle
            const uint32_t weaponAmmo = as<Vehicle>(playerVehicle)->weaponAmmo[0];
            call.leave(a0, buffer);
            call.leave(a1, 0x4fab20u);
            call.leave(a2, weaponAmmo);
            textBuffer = buffer;
        }
        if (call.callGuest(8, kSprintf, kKillsFormatted)) return;
    killsFormatted:
        if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted, {argIn64(a3, textBuffer.full()), argIn(a0, 1), argIn(a1, 0xfa), argIn(a2, 0x3e)})) return;
    killsPrinted:
        if (call.callGuest(8, kFontSetDefaultSize, kKillsDone, {argIn(a0, 1)})) return;
    }
killsDone:
    {
        const uint32_t shell = sdata->shell;
        const uint32_t shellHigh = shell + 0x18000u;
        fourPlayerDmMode = fieldAt<&ShellInfo::fourPlayerDmMode>(shellHigh + 0x230c);
        call.leave(v0, shellHigh);
        call.leave(v1, fourPlayerDmMode);
        call.leave(a0, 1);
        call.leave64(s1, 0x18000ull);
    }
    if (wide(fourPlayerDmMode) == 1ull)
    {
        playerVehicle = call.read<uint32_t>(thisHud + 0x5e0);
        // type: v0 Vehicle
        viewerPlayer = as<Vehicle>(playerVehicle)->playerIndex;
        if (call.callGuest(8, kFontSetDefaultSize, kPositionSized)) return;
    positionSized:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t positionSlot = viewerPlayer << 2;
            const uint32_t shellHigh2 = shell2 + call.reg(s1);
            const uint32_t playerSlotAt = shellHigh2 + positionSlot;
            // type: playerSlotAt ShellInfo 0x18000
            playerTeam = element<&ShellInfo::playerTeam>(playerSlotAt + 0x2320);
            call.leave(v0, playerSlotAt);
            call.leave(v1, playerTeam);
            call.leave(a0, 1);
            call.leave(s3, positionSlot);
        }
        if (wide(playerTeam) == 0)
        {
            if (call.callGuest(8, kFontSetColor, kPositionGreen, {argIn(a1, 0x1a), argIn(a2, 0x8e), argIn(a3, 0x28)})) return;
        positionGreen:
            call.leave(v1, sdata->shell);
        }
        else
        {
        positionGrey:
            if (call.callGuest(8, kFontSetColor, kPositionGreyed, {argIn(a1, 0x96), argIn(a2, 0x96), argIn(a3, 0x96)})) return;
        positionGreyed:
            call.leave(v1, sdata->shell);
        }
    positionFormat:
        {
            const uint32_t buffer2 = call.sp() + offsetof(HudUpdateFrame, livesText);
            const uint32_t livesBase = call.reg(v1) + 0x1a370u;
            const uint32_t livesAt = livesBase + call.reg(s3);
            // type: livesAt ShellInfo 0x1a370
            const uint32_t playerLives = element<&ShellInfo::playerLives>(livesAt);
            call.leave64(v0, 0x1a370ull);
            call.leave(v1, livesAt);
            call.leave(a0, buffer2);
            call.leave(a1, 0x4fab28u);
            call.leave(a2, playerLives);
            textBuffer = buffer2;
        }
        if (call.callGuest(8, kSprintf, kPositionFormatted)) return;
    positionFormatted:
        if (call.callGuest(8, kFontSpritePrintXY, kPositionPrinted, {argIn64(a3, textBuffer.full()), argIn(a0, 0), argIn(a1, 0x122), argIn(a2, 7)})) return;
    positionPrinted:
        call.leave(a1, call.read<uint32_t>(thisHud + 0x5e0));
    }
    else
    {
    score:
        if (call.callGuest(8, kFontSetDefaultSize, kScoreSized, {argIn(a0, 1)})) return;
    scoreSized:
        if (call.callGuest(8, kFontSetColor, kScoreColoured, {argIn(a0, 1), argIn(a1, 0xba), argIn(a2, 0xb4), argIn(a3, 2)})) return;
    scoreColoured:
        vehicle2 = as<Hud>(thisHud)->vehicle;
        call.leave(v0, vehicle2);
        {
            const uint32_t buffer3 = call.sp() + offsetof(HudUpdateFrame, killsText);
            const uint32_t kills = as<Vehicle>(vehicle2)->kills;
            call.leave(a0, buffer3);
            call.leave(a1, 0x4fab28u);
            call.leave(a2, kills);
            call.leave(s0, buffer3);
        }
        if (call.callGuest(8, kSprintf, kScoreFormatted)) return;
    scoreFormatted:
        if (call.callGuest(8, kFontSpritePrintXY, kScorePrinted, {argIn64(a3, call.reg64(s0)), argIn(a0, 0), argIn(a1, 0x122), argIn(a2, 7)})) return;
    scorePrinted:
        reticleVehicle = as<Hud>(thisHud)->vehicle;
    }
reticle4p:
    call.leave(v1, 5);
    launcherWeapon = as<Vehicle>(reticleVehicle)->launcherWeapon;
    call.leave(v0, launcherWeapon);
    skillVehicle.setFull(call.reg64(a1));
    if (wide(launcherWeapon) == 5ull)
    {
        weaponVariant = as<Vehicle>(reticleVehicle)->weaponVariant[5];
        call.leave(v1, weaponVariant);
        call.leave(v0, 0xb);
        if (wide(weaponVariant) != 0xbull)
        {
            as<Vehicle>(skillVehicle)->skillInsideTime = 0;
            goto resetReticle4p;
        }
        weaponAmmo7 = as<Vehicle>(reticleVehicle)->weaponAmmo[5];
        call.leave(v0, weaponAmmo7);
        if (static_cast<int64_t>(wide(weaponAmmo7)) <= 0)
        {
            as<Vehicle>(skillVehicle)->skillInsideTime = 0;
            goto resetReticle4p;
        }
        launcherDisabled = as<Vehicle>(reticleVehicle)->launcherDisabled;
        call.leave(v0, launcherDisabled);
        if (wide(launcherDisabled) != 0)
        {
            as<Vehicle>(skillVehicle)->skillInsideTime = 0;
            goto resetReticle4p;
        }
        call.move(a0, self);
        call.leave(a1, packetBufPage - 0x39d0);
        if (call.callGuest(8, kBuildReticleStuff, kReticleBuilt4p)) return;
    reticleBuilt4p:
        call.leave(v1, call.read<uint32_t>(thisHud + 0x5e0));
        goto laser4p;
    }
noReticle4p:
    as<Vehicle>(call.reg(a2))->skillInsideTime = 0;
resetReticle4p:
    call.move(a0, sp);
    as<Vehicle>(call.reg(a2))->skillTargetInReticle = 0;
    call.leave(a3, 0);
    firstFrame = 0;
    call.leave(a2, 0);
    playerIndex = as<Hud>(thisHud)->playerIndex;
    if (call.callGuest(8, kAnimationGetHandle, kReticleHandle1, {argIn(a1, playerIndex + 0xfce)})) return;
reticleHandle1:
    call.move(a0, sp);
    frameIndex = firstFrame;
    if (call.callGuest(8, kAnimationSetToFrame, kReticleReset1)) return;
reticleReset1:
    playerIndex2 = as<Hud>(thisHud)->playerIndex;
    if (call.callGuest(8, kAnimationGetHandle, kReticleHandle2, {argIn64(a0, call.reg64(sp)), argIn(a2, 0), argIn(a3, 1), argIn(a1, playerIndex2 + 0xfce)})) return;
reticleHandle2:
    frameIndex = firstFrame;
    if (call.callGuest(8, kAnimationSetToFrame, kReticleReset2, {argIn64(a0, call.reg64(sp))})) return;
reticleReset2:
    laserVehicle = as<Hud>(thisHud)->vehicle;
laser4p:
    copLaserOnTarget = as<Vehicle>(laserVehicle)->copLaserOnTarget;
    call.leave(v0, copLaserOnTarget);
    if (wide(copLaserOnTarget) == 0)
    {
        call.leave(a1, as<Hud>(thisHud)->qwCount);
        goto endTag;
    }
    dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(laserVehicle)->dead));
    call.leave64(v0, dead);
    if (dead != 0)
    {
        call.leave(a1, call.read<uint32_t>(thisHud + 4));
        goto endTag;
    }
    call.move(a0, self);
    call.leave(a1, packetBufPage - 0x39d0);
    if (call.callGuest(8, kBuildLaserStuff, kLaserBuilt4p)) return;
laserBuilt4p:
    call.leave(a1, as<Hud>(thisHud)->qwCount);
    goto endTag;
fewPlayers:
    call.move(a1, s0);
    as<Hud>(thisHud)->qwCount = call.reg(v0);
    call.move(a0, self);
    call.move(a2, view);
    if (call.callGuest(8, kBuildRadarStuff, kRadarBuilt)) return;
radarBuilt:
    vehicle3 = as<Hud>(thisHud)->vehicle;
    call.leave(a1, vehicle3);
    weaponAmmo8 = as<Vehicle>(vehicle3)->weaponAmmo[0];
    call.leave(v0, weaponAmmo8);
    if (static_cast<int64_t>(wide(weaponAmmo8)) <= 0)
    {
        call.leave(v1, as<Vehicle>(vehicle3)->launcherWeapon);
        goto reticleCheck;
    }
    if (call.callGuest(8, kViewGetScreenDisplay, kHaveDisplay))
        return;
haveDisplay:
    call.move(s0, v0);
    if (call.callGuest(8, kFontSetColor, kKillsColoured2, {argIn(a0, 1), argIn(a1, 0xba), argIn(a2, 0xb4), argIn(a3, 2)})) return;
killsColoured2:
    if (call.callGuest(8, kFontDimColor, kKillsDimmed2, {argIn(a0, 1)})) return;
killsDimmed2:
    if (call.callGuest(8, kFontSetDefaultSize, kKillsSized2, {argIn(a0, 1)})) return;
killsSized2:
    if (call.callGuest(8, kViewIsRearLargeActive, kRearLargeKnown))
        return;
rearLargeKnown:
    call.leave(a1, 0x500000);
    if (rearLarge.full() != 0)
    {
        playerVehicle = call.read<uint32_t>(thisHud + 0x5e0);
        call.leave(s0, call.sp() + offsetof(HudUpdateFrame, killsText));
        call.move(a0, s0);
        // type: v0 Vehicle
        if (call.callGuest(8, kSprintf, kKillsFormattedRear, {argIn(a2, as<Vehicle>(playerVehicle)->weaponAmmo[0]), argIn(a1, 0x500000u - 0x54e0)})) return;
    killsFormattedRear:
        if (call.callGuest(8, kFontSpritePrintXY, kKillsPrintedRear, {argIn64(a3, call.reg64(s0)), argIn(a0, 1), argIn(a1, 0x221), argIn(a2, 0x41)})) return;
    killsPrintedRear:
        call.leave(a1, as<Launcher>(thisHud + 0x26c)->copLaserOnTarget);
        goto reticle;
    }
display0:
    call.leave(v0, 2);
    if (call.reg64(s0) == 0)
    {
        playerVehicle = call.read<uint32_t>(thisHud + 0x5e0);
        {
            const uint32_t buffer4 = call.sp() + offsetof(HudUpdateFrame, killsText);
            // type: v0 Vehicle
            const uint32_t weaponAmmo2 = as<Vehicle>(playerVehicle)->weaponAmmo[0];
            call.leave(a0, buffer4);
            call.leave(a1, 0x4fab20u);
            call.leave(a2, weaponAmmo2);
            call.leave(s0, buffer4);
        }
        if (call.callGuest(8, kSprintf, kKillsFormatted0)) return;
    killsFormatted0:
        if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted0, {argIn64(a3, call.reg64(s0)), argIn(a0, 1), argIn(a1, 0x219), argIn(a2, 0x96)})) return;
    killsPrinted0:
        call.leave(a1, call.read<uint32_t>(thisHud + 0x5e0));
        goto reticle;
    }
display2:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto display1;
    }
    playerVehicle = call.read<uint32_t>(thisHud + 0x5e0);
    {
        const uint32_t buffer5 = call.sp() + offsetof(HudUpdateFrame, killsText);
        // type: v0 Vehicle
        const uint32_t weaponAmmo3 = as<Vehicle>(playerVehicle)->weaponAmmo[0];
        call.leave(a0, buffer5);
        call.leave(a1, 0x4fab20u);
        call.leave(a2, weaponAmmo3);
        call.leave(s0, buffer5);
    }
    if (call.callGuest(8, kSprintf, kKillsFormatted2)) return;
killsFormatted2:
    if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted2, {argIn64(a3, call.reg64(s0)), argIn(a0, 1), argIn(a1, 0x221), argIn(a2, 0x2f)})) return;
killsPrinted2:
    call.leave(a1, as<Hud>(thisHud + 0x5dc)->qwCount);
    goto reticle;
display1:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto display3;
    }
    playerVehicle = call.read<uint32_t>(thisHud + 0x5e0);
    {
        const uint32_t buffer6 = call.sp() + offsetof(HudUpdateFrame, killsText);
        // type: v0 Vehicle
        const uint32_t weaponAmmo4 = as<Vehicle>(playerVehicle)->weaponAmmo[0];
        call.leave(a0, buffer6);
        call.leave(a1, 0x4fab20u);
        call.leave(a2, weaponAmmo4);
        call.leave(s0, buffer6);
    }
    if (call.callGuest(8, kSprintf, kKillsFormatted1)) return;
killsFormatted1:
    if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted1, {argIn64(a3, call.reg64(s0)), argIn(a0, 1), argIn(a1, 0xe6), argIn(a2, 0xa2)})) return;
killsPrinted1:
    call.leave(a1, call.read<uint32_t>(thisHud + 0x5e0));
    goto reticle;
display3:
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave(a1, call.read<uint32_t>(thisHud + 0x5e0));
    }
    else
    {
        playerVehicle = call.read<uint32_t>(thisHud + 0x5e0);
        {
            const uint32_t buffer7 = call.sp() + offsetof(HudUpdateFrame, killsText);
            // type: v0 Vehicle
            const uint32_t weaponAmmo5 = as<Vehicle>(playerVehicle)->weaponAmmo[0];
            call.leave(a0, buffer7);
            call.leave(a1, 0x4fab20u);
            call.leave(a2, weaponAmmo5);
            textBuffer = buffer7;
        }
        if (call.callGuest(8, kSprintf, kKillsFormatted3)) return;
    killsFormatted3:
        if (call.callGuest(8, kFontSetSize, kKillsSized3, {argIn(a0, 1), argIn(a1, 6)})) return;
    killsSized3:
        if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted3, {argIn64(a3, textBuffer.full()), argIn(a0, 1), argIn(a1, 0x13b), argIn(a2, 0xb4)})) return;
    killsPrinted3:
        if (call.callGuest(8, kFontSetDefaultSize, kKillsDone3, {argIn(a0, 1)})) return;
    killsDone3:
        reticleVehicle = call.read<uint32_t>(thisHud + 0x5e0);
    // type: a1 Vehicle
    }
reticle:
// type: a1 Vehicle
    call.leave(v1, as<Vehicle>(reticleVehicle)->launcherWeapon);
reticleCheck:
    call.leave(v0, 5);
    if (call.reg64(v1) != 5ull)
    {
        as<Vehicle>(reticleVehicle)->skillInsideTime = 0;
    }
    else
    {
        weaponVariant2 = as<Vehicle>(reticleVehicle)->weaponVariant[5];
        call.leave(v1, weaponVariant2);
        call.leave(v0, 0xb);
        if (wide(weaponVariant2) != 0xbull)
        {
            as<Vehicle>(reticleVehicle)->skillInsideTime = 0;
            goto resetReticle;
        }
        weaponAmmo9 = as<Vehicle>(reticleVehicle)->weaponAmmo[5];
        call.leave(v0, weaponAmmo9);
        if (static_cast<int64_t>(wide(weaponAmmo9)) <= 0)
        {
            as<Vehicle>(reticleVehicle)->skillInsideTime = 0;
            goto resetReticle;
        }
        launcherDisabled2 = as<Vehicle>(reticleVehicle)->launcherDisabled;
        call.leave(v0, launcherDisabled2);
        if (wide(launcherDisabled2) != 0)
        {
            as<Vehicle>(reticleVehicle)->skillInsideTime = 0;
            goto resetReticle;
        }
        call.move(a0, self);
        call.leave(a1, packetBufPage - 0x39d0);
        if (call.callGuest(8, kBuildReticleStuff, kReticleBuilt)) return;
    reticleBuilt:
        call.leave(v1, call.read<uint32_t>(thisHud + 0x5e0));
        goto laser;
    }
resetReticle:
    call.move(a0, sp);
    as<Vehicle>(call.reg(a1))->skillTargetInReticle = 0;
    call.leave(a2, 0);
    firstFrame = 0;
    call.leave(a3, 0);
    playerIndex3 = as<Hud>(thisHud)->playerIndex;
    if (call.callGuest(8, kAnimationGetHandle, kReticleHandle3, {argIn(a1, playerIndex3 + 0xfce)})) return;
reticleHandle3:
    call.move(a0, sp);
    frameIndex = firstFrame;
    if (call.callGuest(8, kAnimationSetToFrame, kReticleReset3)) return;
reticleReset3:
    playerIndex4 = as<Hud>(thisHud)->playerIndex;
    if (call.callGuest(8, kAnimationGetHandle, kReticleHandle4, {argIn64(a0, call.reg64(sp)), argIn(a2, 0), argIn(a3, 1), argIn(a1, playerIndex4 + 0xfce)})) return;
reticleHandle4:
    frameIndex = firstFrame;
    if (call.callGuest(8, kAnimationSetToFrame, kReticleReset4, {argIn64(a0, call.reg64(sp))})) return;
reticleReset4:
    laserVehicle = as<Hud>(thisHud)->vehicle;
laser:
    copLaserOnTarget2 = as<Vehicle>(laserVehicle)->copLaserOnTarget;
    call.leave(v0, copLaserOnTarget2);
    call.move(a0, self);
    if (wide(copLaserOnTarget2) != 0)
    {
        dead2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(laserVehicle)->dead));
        call.leave64(v0, dead2);
        if (dead2 != 0)
            goto separator;
        if (call.callGuest(8, kBuildLaserStuff, kLaserBuilt, {argIn(a1, packetBufPage - 0x39d0)})) return;
    laserBuilt:
        call.move(a0, self);
    }
separator:
    if (call.callGuest(8, kBuildSeparator, kSeparatorBuilt, {argIn(a1, packetBufPage - 0x39d0)})) return;
separatorBuilt:
    qwCount = as<Hud>(thisHud)->qwCount;
    call.leave(a1, qwCount);
    underQwLimit = static_cast<int64_t>(wide(qwCount)) < 400;
    {
        const bool c = underQwLimit.full() != 0;
        call.leave(v0, 0x70000000);
        if (c)
            goto endTagReady;
    }
    {
        if (call.callGuest(8, kPrintf, kOverflowReported, {argIn(a0, 0x4e6e40u)})) return;
    }
overflowReported:
    call.leave(a1, call.read<uint32_t>(thisHud + 4));
endTag:
    call.leave(v0, 0x70000000);
endTagReady:
    call.leave(a0, 0);
    call.leave64(v0, call.reg64(a1) | call.reg64(v0));
    packetBufAt = packetBufPage - 0x39d0;
    call.leave(a1, 0);
    call.write<uint32_t>(packetBufPage - 0x39d0, call.reg(v0));
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    if (call.callGuest(8, kFlushCache, kFlushed, {argIn(a0, 0)})) return;
flushed:
    qwCount2 = as<Hud>(thisHud)->qwCount;
    call.leave(v0, static_cast<int64_t>(wide(qwCount2)) < 2);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x10000000);
        if (!c)
        {
            {
                d2Qwc.setFull(0x1000a020ull);
                call.leave64(v1, 0x1000a030ull);
            }
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13e03c))
                tmb::decomp::lifted::st<uint32_t>(call, d2Qwc, 0); // D2_QWC
            call.leave(a0, 0x10000000);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13e044))
                tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), packetBufAt); // D2_TADR
            call.leave64(a0, call.reg64(a0) | 0xe010ull);
            call.leave(v1, 4);
            call.leave(v0, 0x10000000);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13e054))
                tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v1)); // D_STAT
            d2Chcr.setFull(call.reg64(v0) | 0xa000ull);
            call.leave(v1, 0x145);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13e060))
                tmb::decomp::lifted::st<uint32_t>(call, d2Chcr, call.reg(v1)); // D2_CHCR
        }
    }
sent:
    call.move(a0, view);
    if (call.callGuest(8, kViewIsRearViewSmall, kSmallRearKnown3)) return;
smallRearKnown3:
    call.move(a0, self);
    if (smallRear.full() == 0)
    {
        as<Hud>(thisHud)->blipCount = 0;
        as<Hud>(thisHud)->frameClear2 = 0;
        as<Hud>(thisHud)->frameClear3 = 0;
        as<Hud>(thisHud)->frameClear0 = 0;
        as<Hud>(thisHud)->frameClear1 = 0;
        if (call.callGuest(8, kUpdateMessage, kMessageUpdated)) return;
    messageUpdated:
        {
            const uint32_t game3 = sdata->game;
            const uint32_t gameUpper2 = game3 + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameUpper2 + 0x6650);
            call.leave64(v0, 0x1a8000ull);
            call.leave(a0, gameUpper2);
            call.leave(a1, 3);
        }
        {
            const bool c = wide(gameMode) != 3ull;
            call.leave(v1, sdata->shell);
            if (c)
                goto messagesDone;
        }
        {
            const uint32_t shellHigh3 = call.reg(v1) + 0x18000u;
            enduranceKills = fieldAt<&ShellInfo::enduranceKills>(shellHigh3 + 0x1e38);
            const uint32_t enduranceTextAt = call.sp() + offsetof(HudUpdateFrame, enduranceText);
            call.leave64(v0, 0x18000ull);
            call.leave(v1, shellHigh3);
            call.leave(a2, enduranceKills);
            textBuffer = enduranceTextAt;
        }
        if (static_cast<int64_t>(wide(enduranceKills)) <= 0)
            goto messagesDone;
        {
            const uint64_t buffer8 = textBuffer.full();
            if (call.callGuest(8, kSprintf, kKillsFormattedMode3, {argIn64(a0, buffer8), argIn(a1, 0x4e6e60u)})) return;
        }
    killsFormattedMode3:
        if (call.callGuest(8, kFontSetColor, kKillsColouredMode3, {argIn(a0, 0), argIn(a1, 0xba), argIn(a2, 0xbe), argIn(a3, 2)})) return;
    killsColouredMode3:
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kMessagesDone, {argIn64(a3, textBuffer.full()), argIn(a0, 0), argIn(a1, 0x226), argIn(a2, 0xa)})) return;
    }
messagesDone:
    call.move(a0, view);
    if (call.callGuest(8, kViewIsRearView, kRearKnown2)) return;
rearKnown2:
    call.leave64(ra, as<HudUpdateFrame>(call.sp())->savedRa);
    if (rearView.full() == 0)
    {
        if (call.callGuest(8, kUpdateHudSound, kSoundUpdated, {argIn(a1, as<Hud>(thisHud)->vehicle), argIn(a0, thisHud + 0x7e4)})) return;
    soundUpdated:
        call.leave64(ra, as<HudUpdateFrame>(call.sp())->savedRa);
    }
epilogue:
    packetBufPage.setFull(as<HudUpdateFrame>(call.sp())->savedBufpage);
    call.leave64(view, as<HudUpdateFrame>(call.sp())->savedView);
    call.leave64(s3, as<HudUpdateFrame>(call.sp())->savedS3);
    thisHud.setFull(as<HudUpdateFrame>(call.sp())->savedSelf);
    call.leave64(s1, as<HudUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HudUpdateFrame>(call.sp())->savedS0);
    f[20] = as<HudUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x13d908, 0x13d96cu, 0x13d984u, 0x13d98cu, 0x13d9a8u, 0x13d9b4u, 0x13d9c8u, 0x13d9e0u, 0x13d9e8u, 0x13d9f0u, 0x13d9f8u, 0x13da0cu, 0x13da24u, 0x13da68u, 0x13da84u, 0x13da8cu, 0x13da94u, 0x13daccu, 0x13dae8u, 0x13db04u, 0x13db20u, 0x13db30u, 0x13db50u, 0x13db58u, 0x13db74u, 0x13db88u, 0x13db90u, 0x13dbbcu, 0x13dbe8u, 0x13dbf0u, 0x13dc00u, 0x13dc04u, 0x13dc2cu, 0x13dc40u, 0x13dc48u, 0x13dc50u, 0x13dc64u, 0x13dc80u, 0x13dc94u, 0x13dc98u, 0x13dcdcu, 0x13dce4u, 0x13dce8u, 0x13dd08u, 0x13dd14u, 0x13dd2cu, 0x13dd38u, 0x13dd3cu, 0x13dd60u, 0x13dd68u, 0x13dd7cu, 0x13dd94u, 0x13ddacu, 0x13ddb4u, 0x13ddbcu, 0x13ddc4u, 0x13dde4u, 0x13ddf8u, 0x13de00u, 0x13de24u, 0x13de38u, 0x13de40u, 0x13de64u, 0x13de78u, 0x13de80u, 0x13dea4u, 0x13deb8u, 0x13dec0u, 0x13dee4u, 0x13def0u, 0x13df04u, 0x13df0cu, 0x13df10u, 0x13df14u, 0x13df54u, 0x13df5cu, 0x13df7cu, 0x13df88u, 0x13dfa0u, 0x13dfacu, 0x13dfb0u, 0x13dfd0u, 0x13dfd4u, 0x13dfdcu, 0x13dff8u, 0x13dffcu, 0x13e000u, 0x13e018u, 0x13e020u, 0x13e064u, 0x13e06cu, 0x13e08cu, 0x13e0d4u, 0x13e0e8u, 0x13e0fcu, 0x13e104u, 0x13e118u, 0x13e11cu);
TMB_WAITS(0x13d908);
// void Hud::BuildRadarStuff(QwData *qw, int view): builds the radar into the HUD's GIF qword list (qw, indexed by
// this+4, the qword count; each primitive is a GIFTAG with the register list 0x551 / 0x5551, RGBAQ then XYZ2 pairs
// at z 0xff28 << 16 | 0xff28). The view's centre (sp+0x30/0x34) and size (sp+0x38/0x3c) are read first; this+0x8d4
// (the closest enemy) is reset to -1, the car count (game + 0x1b3db4) kept at sp+0x48 and the closest distance at
// sp+0x4c (0x7fff).
// Markers: for each of the this+0x1c radar markers (kind byte at this+0x534, 1 a square, 2 a cross of two
// quads drawn twice, 3 a diamond from the marker's colour bytes at +0x340 / +0x3a4 / +0x408), drawn at the
// marker's map position (this+0x20 / this+0x1b0) offset from the radar origin (this+0x800 / this+0x804).
// Blips: for each other car (game + i * 0x2d00, not the viewer's, alive and not hidden: +0x487, +0x475; a player
// (+0x580 1 or 2) or a cpu car (+0x20a8 0x200) in mode 3), the blip colour comes from getIdColor; in team modes
// (game + 0x1b3db8 >= 3, shell + 0x1a30c == 1) teammates (shell + 0x1a320 + i * 4 == 0) are 0x1a8e28, others
// white; a car near a gas can, satellite or wrecking ball (mathfManhatDist under GAS_CAN_RANGE / SAT_RANGE /
// WRECKING_BALL_RANGE) is red, one in the shadow's range (vehicle 0x120's shadow +0x24d0) too, and a flagged one
// (+0x24bc, cleared) too. The car's position (helicopter 0x200: game + 0x1a3500's, kind 0xc0 raised by 20 when
// +0x243c, else +10 / -75) goes through viewGetCurView / mathfTransform3dTo2d; off-screen ones (z <= 1 or out of
// the view) are not drawn (this+0x59c = 0). The alpha fades with the distance (shell + 0x1a360 == 1: full under
// 600, 0x1e over 2000, else from the doubles at 0x4e6e70.. via __fptodp / __dpsub / __dpdiv / __dpmul / __dptoli).
// Blinks: the 14 blink slots (this+0x774 state, this+0x778 start) end 120 fields after their start
// (timerGetFieldCount); this+4 drops one qword first.
// Health bars: a second pass over the cars builds their health bars (BuildHealthBar(this, packetBuf_4fc630, ...))
// for the ones in range (under 500), remembering the closest in this+0x8d4 / this+0x9f0.
// Finally, in modes under 3 (shell + 0x1a360), UpdateClosestEnemyInfo(this, this+0x8d4).
TMB_ROUTINE(0x13eb40, "BuildRadarStuff__3HudP6QwDatai", calls, none)
{
    uint32_t centerXFloat;
    uint32_t centerXFloat2;
    uint32_t vehicle;
    uint32_t underThreePlayers2;
    uint32_t blipCount;
    uint64_t blipShown2;
    uint32_t blipType;
    uint32_t fourPlayerDmMode;
    uint32_t game10;
    uint32_t game8;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t gameMode4;
    uint32_t level;
    uint32_t level2;
    uint32_t level3;
    uint32_t level4;
    uint32_t numPlayers;
    uint32_t ownerId;
    uint32_t ownerId2;
    uint32_t ownerId3;
    uint32_t ownerId4;
    uint32_t phase;
    uint32_t phase2;
    uint32_t playerTeam;
    uint32_t crossLeft;
    uint32_t moreBlips;
    uint32_t blinkActive;
    uint32_t state3Minus1Below2;
    uint32_t qwData28;
    uint32_t qwData46;
    uint32_t moreMarkers;
    uint32_t stateMinus1Below2;
    uint32_t underThreePlayers;
    uint32_t gasCanShown;
    uint32_t satelliteShown;
    uint32_t wreckingBallShown;
    uint32_t vehicleKind;
    uint32_t vehicleKind2;
    uint32_t vehicleKind3;
    enum : uint32_t
    {
        kCarSize = 0x2d00,
        kGifRegsRgbaXyz = 0x551,
        kGifRegsFan = 0x5551,
        kCpuCar = 0x200,
        kBlinkFields = 121,
    };
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kUpdateClosestEnemyInfo = 0x140098, kGetIdColor = 0x140828, kBuildHealthBar = 0x141af0, kMathfMulVec = 0x1da1e8, kMathfCopyVector = 0x1daf88, kMathfManhatDist = 0x1dbb28, kMathfTransform3dTo2d = 0x1dc3a8, kTimerGetFieldCount = 0x1f6a48, kViewGetCurView = 0x1fd230, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kSqrtf = 0x2142d0, kDpsub = 0x217fb0, kDpmul = 0x218018, kDpdiv = 0x2182c0, kDptoli = 0x218648, kFptodp = 0x219b38, kAfterViewGetCenter = 0x13ebac, kAfterViewGetWH = 0x13ebc4, kAfterGetIdColor1 = 0x13f410, kAfterMathfManhatDist1 = 0x13f4dc, kAfterMathfManhatDist2 = 0x13f520, kAfterMathfManhatDist3 = 0x13f564, kAfterMathfManhatDist4 = 0x13f5bc, kAfterMathfCopyVector1 = 0x13f624, kAfterMathfCopyVector2 = 0x13f634, kAfterViewGetCurView1 = 0x13f690, kAfterMathfTransform3dTo2d1 = 0x13f6a0, kAfterMathfMulVec1 = 0x13f814, kAfterSqrtf1 = 0x13f844, kAfterFptodp = 0x13f8a8, kAfterDpsub = 0x13f8b8, kAfterDpdiv = 0x13f8c8, kAfterDpmul = 0x13f8d8, kAfterDptoli = 0x13f8e0, kAfterTimerGetFieldCount = 0x13fab4, kAfterGetIdColor2 = 0x13fba0, kAfterMathfCopyVector3 = 0x13fbc8, kAfterMathfCopyVector4 = 0x13fbdc, kAfterViewGetCurView2 = 0x13fc38, kAfterMathfTransform3dTo2d2 = 0x13fc48, kAfterMathfMulVec2 = 0x13fe54, kAfterSqrtf2 = 0x13fe84, kAfterBuildHealthBar = 0x13ff74, kAfterUpdateClosestEnemyInfo = 0x140060, kMarkerCrossHalf = 0x13ef18, kMarkerDiamondHalf = 0x13f1f8, kMarker = 0x13ebf0, kBlipPickup = 0x13f4b8, kBlip = 0x13f378, kBlink = 0x13faa0, kBar = 0x13fb10, kMarkerCross = 0x13ed88, kMarkerDiamond = 0x13f03c, kMarkerNone = 0x13f328, kNextMarker = 0x13f32c, kNoMarkers = 0x13f344, kBlips = 0x13f350, kBlipColour = 0x13f3f4, kBlipWhite = 0x13f47c, kBlipHidden = 0x13f488, kBlipHiddenTest = 0x13f48c, kBlipPickups = 0x13f4a0, kBlipSatellite = 0x13f500, kBlipWreckingBall = 0x13f544, kBlipNextPickup = 0x13f584, kBlipPickupCount = 0x13f588, kBlipFlagged = 0x13f5dc, kBlipFlaggedTest = 0x13f5e0, kBlipPosition = 0x13f5f8, kBlipOwnPosition = 0x13f62c, kBlipRaise = 0x13f638, kBlipLower = 0x13f660, kBlipLift = 0x13f678, kBlipProject = 0x13f688, kBlipRoundXDown = 0x13f6c4, kBlipY = 0x13f6c8, kBlipRoundYDown = 0x13f6f4, kBlipDepth = 0x13f6f8, kBlipClip = 0x13f720, kBlipOffscreen = 0x13f7a4, kBlipOffscreenTest = 0x13f7a8, kBlipVisible = 0x13f7b0, kBlipDistance = 0x13f804, kBlipDistanceDone = 0x13f848, kBlipAlpha = 0x13f84c, kBlipAlphaDone = 0x13f8e4, kBlipDraw = 0x13f8e8, kNextBlip = 0x13fa6c, kBlinks = 0x13fa80, kBlinkNext = 0x13fac8, kBlinkCount = 0x13facc, kBarColour = 0x13fb84, kBarOwnPosition = 0x13fbd0, kBarRaise = 0x13fbe0, kBarLower = 0x13fc08, kBarLift = 0x13fc20, kBarProject = 0x13fc30, kBarRoundXDown = 0x13fc78, kBarY = 0x13fc88, kBarRoundYDown = 0x13fca8, kBarDepth = 0x13fcac, kBarClip = 0x13fcd4, kBarOffscreen = 0x13fd58, kBarOffscreenTest = 0x13fd5c, kBarTeamTest = 0x13fde4, kBarTeam = 0x13fde8, kBarNoTeam = 0x13fdf8, kBarMode = 0x13fdfc, kBarNoDistance = 0x13fe3c, kBarDistance = 0x13fe48, kBarDistanceDone = 0x13fe88, kBarClosest = 0x13fe8c, kBarNotClosest = 0x13feac, kBarRange = 0x13feb8, kBarShown = 0x13fef8, kBarBuild = 0x13ff2c, kBarHidden = 0x13ff7c, kBarHiddenTeam = 0x13ffcc, kBarHiddenTeamTest = 0x13ffd0, kBarHiddenMode = 0x13ffe0, kBarHiddenGame = 0x140000, kBarHiddenSkip = 0x140020, kBarHiddenNext = 0x140024, kNextBar = 0x140028, kNextBarCount = 0x14002c, kClosest = 0x140038
    };
    const RegVar ownVehicle{call, a1}; // a1, role 66
    const RegVar barKind{call, a1}; // a1, role 71
    const RegVar markerOffset{call, t4}; // t4, role 3
    const RegVar crossHalf{call, t7}; // t7, role 7
    const RegVar packetQwCount{call, v0}; // v0, role 18,29
    const RegVar viewerVehicle{call, v0}; // v0, role 39,100
    const RegVar isCloaked{call, v0}; // v0, role 41,102
    const RegVar isDead{call, v0}; // v0, role 42,103
    const RegVar targetKind{call, v0}; // v0, role 44,67,105,109
    const RegVar weaponShadow{call, v0}; // v0, role 63
    const RegVar toothArmed{call, v0}; // v0, role 72,114
    const RegVar curView{call, v0}; // v0, role 73,115
    const RegVar blipAlreadyShown{call, v0}; // v0, role 77
    const RegVar blinkPhaseStart{call, v0}; // v0, role 96
    const RegVar fieldCount{call, v0}; // v0, role 97
    const RegVar barVehicleCount{call, v0}; // v0, role 99
    const RegVar barPlayerIndex{call, v0}; // v0, role 133
    const RegVar nearestDist{call, v0}; // v0, role 136
    const RegVar caughtInTrap{call, v0}; // v0, role 137
    const RegVar moreBars{call, v0}; // v0, role 149
    const RegVar vehicleOffset{call, v1}; // v1, role 38,80
    const RegVar bossPhase{call, v1}; // v1, role 92,105
    const RegVar markerQw{call, a0}; // a0, role 5
    const RegVar blipRedAt{call, a2}; // a2, role 4
    const RegVar blipGreenAt{call, t0}; // t0, role 3
    const RegVar blipXSlot{call, t0}; // t0, role 7
    const RegVar blipBlueAt{call, t1}; // t1, role 3
    const RegVar markerXAt{call, t1}; // t1, role 14
    const RegVar blipYSlot{call, t2}; // t2, role 6
    const RegVar blipXAt{call, t3}; // t3, role 3
    const RegVar markerYAt{call, t3}; // t3, role 12
    const RegVar blipYAt{call, t5}; // t5, role 3
    const RegVar radarView{call, s0}; // s0, role 1
    const RegVar giftagDword{call, s0}; // s0, role 2
    const RegVar diamondHalf{call, s0}; // s0, role 3,4
    const RegVar blipVehicle{call, s0}; // s0, role 5
    const RegVar blinkCursor{call, s0}; // s0, role 6,7
    const RegVar barVehicle{call, s0}; // s0, role 8
    const RegVar radarPacket{call, s2}; // s2, role 1
    const RegVar blinkStart{call, s2}; // s2, role 2,3,4
    const RegVar gameUpperOffset{call, s2}; // s2, role 5
    const RegVar markerIndex{call, s3}; // s3, role 1,3
    const RegVar blipIndex{call, s3}; // s3, role 4,7
    const RegVar pickupSlot{call, s3}; // s3, role 5,6
    const RegVar blinksLeft{call, s3}; // s3, role 8,9
    const RegVar barIndex{call, s3}; // s3, role 10,11,12,13,14
    const RegVar crossY{call, s4}; // s4, role 2
    const RegVar diamondY{call, s4}; // s4, role 3
    const RegVar pickupOffset{call, s4}; // s4, role 5
    const RegVar blipPixelY{call, s4}; // s4, role 6
    const RegVar barPixelY{call, s4}; // s4, role 8
    const RegVar crossCentreX{call, s5}; // s5, role 2
    const RegVar diamondCentreX{call, s5}; // s5, role 3
    const RegVar pickupKindsLeft{call, s5}; // s5, role 4,5,6
    const RegVar blipPixelX{call, s5}; // s5, role 7
    const RegVar barPixelX{call, s5}; // s5, role 8,9
    const RegVar greenBase{call, s6}; // s6, role 1
    const RegVar shellUpperOffset{call, s6}; // s6, role 3
    const RegVar redBase{call, s7}; // s7, role 1
    const RegVar radarPoint{call, s7}; // s7, role 2,3
    const RegVar nextMarkerNumber{call, fp}; // fp, role 1,2,3,4
    const RegVar nextBlipNumber{call, fp}; // fp, role 5,6,7,8,9,10
    const RegVar self{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pickupDistance = f[0]; // f0, role 14,15,16,17
    uint32_t &pointHeight = f[0]; // f0, role 20,22,56,58
    uint32_t &blipRange = f[1]; // f1, role 15,17,19,21
    uint32_t &pointScreenZ = f[1]; // f1, role 31,60
    uint32_t &viewWidth = f[1]; // f1, role 33,62
    uint32_t &projY = f[3]; // f3
    uint32_t &projX = f[4]; // f4
    uint32_t &halfFactor = f[5]; // f5
    uint32_t &carDistance = f[12]; // f12
    uint32_t &roundHalf = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViewGetCenter:
        goto afterViewGetCenter;
    case kAfterViewGetWH:
        goto afterViewGetWH;
    case kMarker:
        goto marker;
    case kMarkerCross:
        goto markerCross;
    case kMarkerCrossHalf:
        goto markerCrossHalf;
    case kMarkerDiamond:
        goto markerDiamond;
    case kMarkerDiamondHalf:
        goto markerDiamondHalf;
    case kMarkerNone:
        goto markerNone;
    case kNextMarker:
        goto nextMarker;
    case kNoMarkers:
        goto noMarkers;
    case kBlips:
        goto blips;
    case kBlip:
        goto blip;
    case kBlipColour:
        goto blipColour;
    case kAfterGetIdColor1:
        goto afterGetIdColor1;
    case kBlipWhite:
        goto blipWhite;
    case kBlipHidden:
        goto blipHidden;
    case kBlipHiddenTest:
        goto blipHiddenTest;
    case kBlipPickups:
        goto blipPickups;
    case kBlipPickup:
        goto blipPickup;
    case kAfterMathfManhatDist1:
        goto afterMathfManhatDist1;
    case kBlipSatellite:
        goto blipSatellite;
    case kAfterMathfManhatDist2:
        goto afterMathfManhatDist2;
    case kBlipWreckingBall:
        goto blipWreckingBall;
    case kAfterMathfManhatDist3:
        goto afterMathfManhatDist3;
    case kBlipNextPickup:
        goto blipNextPickup;
    case kBlipPickupCount:
        goto blipPickupCount;
    case kAfterMathfManhatDist4:
        goto afterMathfManhatDist4;
    case kBlipFlagged:
        goto blipFlagged;
    case kBlipFlaggedTest:
        goto blipFlaggedTest;
    case kBlipPosition:
        goto blipPosition;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kBlipOwnPosition:
        goto blipOwnPosition;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kBlipRaise:
        goto blipRaise;
    case kBlipLower:
        goto blipLower;
    case kBlipLift:
        goto blipLift;
    case kBlipProject:
        goto blipProject;
    case kAfterViewGetCurView1:
        goto afterViewGetCurView1;
    case kAfterMathfTransform3dTo2d1:
        goto afterMathfTransform3dTo2d1;
    case kBlipRoundXDown:
        goto blipRoundXDown;
    case kBlipY:
        goto blipY;
    case kBlipRoundYDown:
        goto blipRoundYDown;
    case kBlipDepth:
        goto blipDepth;
    case kBlipClip:
        goto blipClip;
    case kBlipOffscreen:
        goto blipOffscreen;
    case kBlipOffscreenTest:
        goto blipOffscreenTest;
    case kBlipVisible:
        goto blipVisible;
    case kBlipDistance:
        goto blipDistance;
    case kAfterMathfMulVec1:
        goto afterMathfMulVec1;
    case kAfterSqrtf1:
        goto afterSqrtf1;
    case kBlipDistanceDone:
        goto blipDistanceDone;
    case kBlipAlpha:
        goto blipAlpha;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterDpsub:
        goto afterDpsub;
    case kAfterDpdiv:
        goto afterDpdiv;
    case kAfterDpmul:
        goto afterDpmul;
    case kAfterDptoli:
        goto afterDptoli;
    case kBlipAlphaDone:
        goto blipAlphaDone;
    case kBlipDraw:
        goto blipDraw;
    case kNextBlip:
        goto nextBlip;
    case kBlinks:
        goto blinks;
    case kBlink:
        goto blink;
    case kAfterTimerGetFieldCount:
        goto afterTimerGetFieldCount;
    case kBlinkNext:
        goto blinkNext;
    case kBlinkCount:
        goto blinkCount;
    case kBar:
        goto bar;
    case kBarColour:
        goto barColour;
    case kAfterGetIdColor2:
        goto afterGetIdColor2;
    case kAfterMathfCopyVector3:
        goto afterMathfCopyVector3;
    case kBarOwnPosition:
        goto barOwnPosition;
    case kAfterMathfCopyVector4:
        goto afterMathfCopyVector4;
    case kBarRaise:
        goto barRaise;
    case kBarLower:
        goto barLower;
    case kBarLift:
        goto barLift;
    case kBarProject:
        goto barProject;
    case kAfterViewGetCurView2:
        goto afterViewGetCurView2;
    case kAfterMathfTransform3dTo2d2:
        goto afterMathfTransform3dTo2d2;
    case kBarRoundXDown:
        goto barRoundXDown;
    case kBarY:
        goto barY;
    case kBarRoundYDown:
        goto barRoundYDown;
    case kBarDepth:
        goto barDepth;
    case kBarClip:
        goto barClip;
    case kBarOffscreen:
        goto barOffscreen;
    case kBarOffscreenTest:
        goto barOffscreenTest;
    case kBarTeamTest:
        goto barTeamTest;
    case kBarTeam:
        goto barTeam;
    case kBarNoTeam:
        goto barNoTeam;
    case kBarMode:
        goto barMode;
    case kBarNoDistance:
        goto barNoDistance;
    case kBarDistance:
        goto barDistance;
    case kAfterMathfMulVec2:
        goto afterMathfMulVec2;
    case kAfterSqrtf2:
        goto afterSqrtf2;
    case kBarDistanceDone:
        goto barDistanceDone;
    case kBarClosest:
        goto barClosest;
    case kBarNotClosest:
        goto barNotClosest;
    case kBarRange:
        goto barRange;
    case kBarShown:
        goto barShown;
    case kBarBuild:
        goto barBuild;
    case kAfterBuildHealthBar:
        goto afterBuildHealthBar;
    case kBarHidden:
        goto barHidden;
    case kBarHiddenTeam:
        goto barHiddenTeam;
    case kBarHiddenTeamTest:
        goto barHiddenTeamTest;
    case kBarHiddenMode:
        goto barHiddenMode;
    case kBarHiddenGame:
        goto barHiddenGame;
    case kBarHiddenSkip:
        goto barHiddenSkip;
    case kBarHiddenNext:
        goto barHiddenNext;
    case kNextBar:
        goto nextBar;
    case kNextBarCount:
        goto nextBarCount;
    case kClosest:
        goto closest;
    case kAfterUpdateClosestEnemyInfo:
        goto afterUpdateClosestEnemyInfo;
    default:
        return;
    }
    call.open64(0x110, {{s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xf0}, {fp, 0xe0}, {s7, 0xd0}, {s6, 0xc0}, {s5, 0xb0}, {s4, 0xa0}});
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh = game + 0x1b0000u;
        const uint64_t hud = call.reg64(a0);
        const uint64_t view = call.reg64(a2);
        const uint64_t packet = call.reg64(a1);
        const uint32_t centerXAt = call.sp() + offsetof(HudBuildRadarStuffFrame, centerX);
        const uint32_t centerYAt = call.sp() + offsetof(HudBuildRadarStuffFrame, centerY);
        as<HudBuildRadarStuffFrame>(call.sp())->savedF20 = f[20];
        const uint32_t vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
        as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount = vehicleCount;
        as<Hud>(static_cast<uint32_t>(hud))->closestEnemy = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, vehicleCount);
        call.leave64(a0, view);
        call.leave(a1, centerXAt);
        call.leave(a2, centerYAt);
        radarView.setFull(view);
        self.setFull(hud);
        radarPacket.setFull(packet);
        markerIndex = 0;
    }
    if (call.callGuest(8, kViewGetCenter, kAfterViewGetCenter)) return;
afterViewGetCenter:
    {
        const uint64_t view2 = radarView.full();
        as<HudBuildRadarStuffFrame>(call.sp())->closestDist = 0x7fffu;
        const uint32_t width2 = call.sp() + offsetof(HudBuildRadarStuffFrame, width);
        const uint32_t height3 = call.sp() + offsetof(HudBuildRadarStuffFrame, height);
        call.leave(v0, 0x7fff);
        if (call.callGuest(8, kViewGetWH, kAfterViewGetWH, {argIn64(a0, view2), argIn(a1, width2), argIn(a2, height3)})) return;
    }
afterViewGetWH:
    {
        const uint32_t radarScreenX = as<Hud>(self)->radarScreenX;
        as<HudBuildRadarStuffFrame>(call.sp())->radarScreenX = radarScreenX;
        const uint32_t radarScreenY = as<Hud>(self)->radarScreenY;
        as<HudBuildRadarStuffFrame>(call.sp())->radarScreenY = radarScreenY;
        blipCount = as<Hud>(self)->blipCount;
        const uint32_t blipShownAt = self + 0x534;
        call.leave(v1, radarScreenX);
        call.leave(a0, blipCount);
        call.leave(a1, blipShownAt);
    }
    if (static_cast<int64_t>(wide(blipCount)) <= 0)
        goto noMarkers;
    {
        const uint32_t blinkStates5 = self + 0x774;
        as<HudBuildRadarStuffFrame>(call.sp())->blipShown = call.reg(a1);
        as<HudBuildRadarStuffFrame>(call.sp())->blinkStates = blinkStates5;
        const uint32_t blipShown = as<HudBuildRadarStuffFrame>(call.sp())->blipShown;
        call.leave(v1, blipShown);
    }
marker:
    {
        const uint32_t markerShownAt = call.reg(v1) + markerIndex;
        blipShown2 = static_cast<uint64_t>(static_cast<int8_t>(element<&Hud::blipShown>(markerShownAt)));
        const uint32_t markerWordOffset = markerIndex << 2;
        call.leave(v0, markerShownAt);
        call.leave64(v1, blipShown2);
        markerOffset = markerWordOffset;
    }
    if (blipShown2 == 0)
        goto markerNone;
    {
        const uint32_t hud5 = self + markerOffset;
        blipType = as<Hud>(hud5)->blipType[0];
        call.leave(v0, 1);
        call.leave(v1, blipType);
    }
    if (wide(blipType) == 0)
    {
        {
            const uint32_t qwCount = as<Hud>(self)->qwCount;
            const uint64_t tagHigh = 0x30234000ull << 32;
            const uint64_t dword02 = tagHigh | 0x8001ull;
            const uint32_t tagRegs = kGifRegsRgbaXyz;
            const uint32_t markerWordAt = self + markerOffset;
            const uint32_t qwOffset = qwCount << 4;
            const uint32_t markerByteAt = self + markerIndex;
            const uint32_t qwData32 = qwOffset + radarPacket;
            as<QwData>(qwData32)->dword0 = dword02;
            const uint32_t radarScreenY2 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenY;
            const uint32_t qwCount2 = as<Hud>(self)->qwCount;
            const uint32_t originYFixed = radarScreenY2 << 4;
            const uint32_t radarScreenX2 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenX;
            const uint32_t qwOffset2 = qwCount2 << 4;
            const uint32_t qwData43 = qwOffset2 + radarPacket;
            const uint32_t qwCount93 = qwCount2 + 1;
            as<QwData>(qwData43)->dword1 = wide(tagRegs);
            const uint32_t originXFixed = radarScreenX2 << 4;
            as<Hud>(self)->qwCount = qwCount93;
            const uint32_t qwOffset93 = qwCount93 << 4;
            const uint32_t qwSlot93 = qwOffset93 + radarPacket;
            call.leave(v0, qwData43);
            call.leave(v1, qwCount93);
            markerQw = qwSlot93;
            call.leave(a1, tagRegs);
            blipRedAt = markerByteAt;
            call.leave(a3, 0xff0000);
            blipGreenAt = markerByteAt;
            blipBlueAt = markerByteAt;
            call.leave(t2, 0xff);
            blipXAt = markerWordAt;
            call.leave(t4, originXFixed);
            blipYAt = markerWordAt;
            call.leave(t6, originYFixed);
        }
        call.ctx->r[a1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        {
            const uint32_t blipRed = as<Hud>(blipRedAt)->blipRed[0];
            const uint64_t zFixed = call.reg64(a3) | 0xff28ull;
            const uint32_t nextMarkerSlot = markerIndex + 1;
            as<QwData>(markerQw)->word0 = blipRed;
            const uint32_t qwCount3 = as<Hud>(self)->qwCount;
            const uint32_t blipGreen = as<Hud>(blipGreenAt)->blipGreen[0];
            const uint32_t qwOffset3 = qwCount3 << 4;
            const uint32_t qwData53 = qwOffset3 + radarPacket;
            as<QwData>(qwData53)->word1 = blipGreen;
            const uint32_t qwCount4 = as<Hud>(self)->qwCount;
            const uint32_t blipBlue = as<Hud>(blipBlueAt)->blipBlue[0];
            const uint32_t qwOffset4 = qwCount4 << 4;
            const uint32_t qwData68 = qwOffset4 + radarPacket;
            as<QwData>(qwData68)->word2 = blipBlue;
            const uint32_t qwCount5 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset5 = qwCount5 << 4;
            const uint32_t qwData4 = qwOffset5 + radarPacket;
            const uint32_t qwCount83 = qwCount5 + 1;
            as<QwData>(qwData4)->word3 = call.reg(t2);
            const uint32_t qwOffset83 = qwCount83 << 4;
            as<Hud>(self)->qwCount = qwCount83;
            const uint32_t qwSlot83 = qwOffset83 + radarPacket;
            const uint32_t blipX = as<Hud>(blipXAt)->blipX[0];
            const uint32_t blipY2 = as<Hud>(blipYAt)->blipY[0];
            call.leave(v0, blipX);
            call.leave(v1, qwSlot83);
            call.leave(a0, blipY2);
            call.leave64(a3, zFixed);
            nextMarkerNumber = nextMarkerSlot;
        }
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a1]);
        {
            const uint32_t squareX = call.reg(t4) + call.reg(v0);
            const uint32_t squareLeftX = squareX - 0xf;
            const uint32_t squareY = call.reg(t6) - call.reg(a0);
            const uint32_t qwCount6 = as<Hud>(self)->qwCount;
            const uint32_t squareBottomY = squareY + 0xf;
            const uint32_t squareRight = squareX + 0xf;
            const uint32_t squareTop = squareY - 0xf;
            const uint32_t qwOffset6 = qwCount6 << 4;
            const uint32_t qwData54 = qwOffset6 + radarPacket;
            as<QwData>(qwData54)->word0 = squareLeftX;
            const uint32_t qwCount7 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset7 = qwCount7 << 4;
            const uint32_t qwData15 = qwOffset7 + radarPacket;
            as<QwData>(qwData15)->word1 = squareBottomY;
            const uint32_t qwCount8 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset8 = qwCount8 << 4;
            const uint32_t qwCount84 = qwCount8 + 1;
            const uint32_t qwData16 = qwOffset8 + radarPacket;
            as<QwData>(qwData16)->word2 = call.reg(a3);
            const uint32_t qwOffset84 = qwCount84 << 4;
            as<Hud>(self)->qwCount = qwCount84;
            const uint32_t qwSlot84 = qwOffset84 + radarPacket;
            call.leave(v0, qwData16);
            call.leave(v1, qwSlot84);
            call.leave(a0, qwCount84);
            call.leave(a1, squareLeftX);
            call.leave(a2, squareBottomY);
            call.leave(t0, squareRight);
            call.leave(t1, squareTop);
            call.leave(s4, squareY);
            call.leave(s5, squareX);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount9 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset9 = qwCount9 << 4;
            const uint32_t qwData17 = qwOffset9 + radarPacket;
            as<QwData>(qwData17)->word0 = call.reg(t0);
            const uint32_t qwCount10 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset10 = qwCount10 << 4;
            const uint32_t qwData55 = qwOffset10 + radarPacket;
            as<QwData>(qwData55)->word1 = call.reg(t1);
            const uint32_t qwCount11 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset11 = qwCount11 << 4;
            const uint32_t qwData18 = qwOffset11 + radarPacket;
            const uint32_t qwCount85 = qwCount11 + 1;
            as<QwData>(qwData18)->word2 = call.reg(a3);
            as<Hud>(self)->qwCount = qwCount85;
            const uint32_t blipCount2 = as<Hud>(self)->blipCount;
            call.leave(v0, qwData18);
            call.leave(v1, qwData55);
            call.leave(a0, blipCount2);
        }
        goto nextMarker;
    }
markerCross:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto markerDiamond;
    }
    {
        const uint32_t qwCount12 = as<Hud>(self)->qwCount;
        const uint64_t tagHigh2 = 0x3000c000ull << 32;
        const uint64_t dword0 = tagHigh2 | 0x8001ull;
        const uint32_t tagRegs2 = kGifRegsRgbaXyz;
        const uint32_t qwOffset12 = qwCount12 << 4;
        const uint32_t markerWordAt2 = self + call.reg(t4);
        const uint32_t qwData19 = qwOffset12 + radarPacket;
        as<QwData>(qwData19)->dword0 = dword0;
        const uint32_t radarScreenX3 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenX;
        const uint32_t radarScreenY3 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenY;
        const uint32_t originXFixed2 = radarScreenX3 << 4;
        const uint32_t nextMarkerSlot2 = markerIndex + 1;
        const uint32_t originYFixed2 = radarScreenY3 << 4;
        const uint32_t qwCount13 = as<Hud>(self)->qwCount;
        const uint64_t tagHigh3 = 0x3000c000ull << 32;
        const uint64_t tagDword = tagHigh3 | 0x8001ull;
        const uint32_t tagRegs3 = kGifRegsRgbaXyz;
        const uint32_t qwOffset13 = qwCount13 << 4;
        const uint32_t qwCount86 = qwCount13 + 1;
        const uint32_t qwData56 = qwOffset13 + radarPacket;
        as<QwData>(qwData56)->dword1 = wide(tagRegs2);
        const uint32_t qwOffset86 = qwCount86 << 4;
        as<Hud>(self)->qwCount = qwCount86;
        const uint32_t qwData20 = qwOffset86 + radarPacket;
        as<QwData>(qwData20)->word0 = 0xffu;
        const uint32_t qwCount14 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset14 = qwCount14 << 4;
        const uint32_t qwData57 = qwOffset14 + radarPacket;
        as<QwData>(qwData57)->word1 = 0;
        const uint32_t qwCount15 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset15 = qwCount15 << 4;
        const uint32_t qwData21 = qwOffset15 + radarPacket;
        as<QwData>(qwData21)->word2 = 0;
        const uint32_t qwCount16 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset16 = qwCount16 << 4;
        const uint32_t qwData22 = qwOffset16 + radarPacket;
        const uint32_t qwCount90 = qwCount16 + 1;
        as<QwData>(qwData22)->word3 = 0xffu;
        const uint32_t qwOffset90 = qwCount90 << 4;
        as<Hud>(self)->qwCount = qwCount90;
        const uint32_t qwSlot90 = qwOffset90 + radarPacket;
        call.leave(v0, qwData22);
        call.leave(v1, qwCount90);
        call.leave(a0, qwSlot90);
        call.leave(a1, tagRegs2);
        call.leave64(a2, 0xffff28ull);
        call.leave(a3, 0xff);
        blipXSlot = markerWordAt2;
        call.leave(t1, originXFixed2);
        blipYSlot = markerWordAt2;
        call.leave(t3, originYFixed2);
        call.leave(t4, 0xff);
        call.leave64(t5, 0xffff28ull);
        call.leave(t6, tagRegs3);
        call.leave(t7, 0);
        giftagDword.setFull(tagDword);
        nextMarkerNumber = nextMarkerSlot2;
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(v1, element<&Hud::blipX>(blipXSlot + 0x20));
    call.leave(a1, element<&Hud::blipY>(blipYSlot + 0x1b0));
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    {
        const uint32_t crossX = call.reg(t1) + call.reg(v1);
        const uint32_t crossLeftX = crossX - 0x50;
        const uint32_t crossCentreY = call.reg(t3) - call.reg(a1);
        const uint32_t qwCount17 = as<Hud>(self)->qwCount;
        const uint32_t crossXPlus96 = crossX + 0x60;
        const uint32_t crossXPlus8 = crossX + 8;
        const uint32_t word12Minus48 = crossCentreY - 0x30;
        const uint32_t qwOffset17 = qwCount17 << 4;
        const uint32_t word12Plus48 = crossCentreY + 0x30;
        const uint32_t qwData23 = qwOffset17 + radarPacket;
        const uint32_t crossXMinus8 = crossX - 0x8;
        as<QwData>(qwData23)->word0 = crossLeftX;
        const uint32_t qwCount18 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset18 = qwCount18 << 4;
        const uint32_t qwData24 = qwOffset18 + radarPacket;
        as<QwData>(qwData24)->word1 = crossCentreY;
        const uint32_t qwCount19 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset19 = qwCount19 << 4;
        const uint32_t qwData25 = qwOffset19 + radarPacket;
        const uint32_t qwCount68 = qwCount19 + 1;
        as<QwData>(qwData25)->word2 = call.reg(a2);
        const uint32_t qwOffset68 = qwCount68 << 4;
        as<Hud>(self)->qwCount = qwCount68;
        const uint32_t qwSlot68 = qwOffset68 + radarPacket;
        call.leave(v0, qwData25);
        call.leave(v1, qwSlot68);
        call.leave(a0, qwCount68);
        call.leave(a1, crossXPlus96);
        call.leave(t0, crossXPlus8);
        call.leave(t1, crossXMinus8);
        call.leave(t2, word12Plus48);
        call.leave(t3, word12Minus48);
        crossY = crossCentreY;
        crossCentreX = crossX;
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount20 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset20 = qwCount20 << 4;
        const uint32_t qwData26 = qwOffset20 + radarPacket;
        as<QwData>(qwData26)->word0 = call.reg(a1);
        const uint32_t qwCount21 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset21 = qwCount21 << 4;
        const uint32_t qwData58 = qwOffset21 + radarPacket;
        as<QwData>(qwData58)->word1 = crossY;
        const uint32_t qwCount22 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset22 = qwCount22 << 4;
        const uint32_t qwData27 = qwOffset22 + radarPacket;
        const uint32_t qwCount69 = qwCount22 + 1;
        as<QwData>(qwData27)->word2 = call.reg(a2);
        as<Hud>(self)->qwCount = qwCount69;
        call.leave(v1, qwData58);
        call.leave(a0, qwCount69);
    }
    while (true)
    {
markerCrossHalf:
        packetQwCount = as<Hud>(self)->qwCount;
        call.move(a1, t0);
        if (crossHalf.full() == 0)
            call.leave64(a1, call.reg64(t1));
        {
            const uint64_t crossXPlus8Saved = call.reg64(t0);
            const uint32_t halfQwOffset = packetQwCount << 4;
            crossLeft = crossCentreX - 0x8;
            qwData28 = halfQwOffset + radarPacket;
            call.leave(v0, qwData28);
            call.leave64(a2, crossXPlus8Saved);
            call.leave(t1, crossLeft);
        }
        if (crossHalf.full() == 0)
            call.leave64(a2, wide(crossLeft));
        {
            as<QwData>(qwData28)->dword0 = giftagDword.full();
            const uint32_t nextHalf = crossHalf + 1;
            const uint32_t moreHalves = static_cast<int64_t>(wide(nextHalf)) < 2;
            const uint32_t qwCount23 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset23 = qwCount23 << 4;
            const uint32_t qwCount70 = qwCount23 + 1;
            const uint32_t qwSlot23 = qwOffset23 + radarPacket;
            element<&GameBss::packetBuf>(qwSlot23 + 0x8) = call.reg64(t6);
            const uint32_t qwOffset70 = qwCount70 << 4;
            as<Hud>(self)->qwCount = qwCount70;
            const uint32_t qwData59 = qwOffset70 + radarPacket;
            as<QwData>(qwData59)->word0 = call.reg(t4);
            const uint32_t qwCount24 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset24 = qwCount24 << 4;
            const uint32_t qwData29 = qwOffset24 + radarPacket;
            as<QwData>(qwData29)->word1 = 0;
            const uint32_t qwCount25 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset25 = qwCount25 << 4;
            const uint32_t qwData60 = qwOffset25 + radarPacket;
            as<QwData>(qwData60)->word2 = 0;
            const uint32_t qwCount26 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset26 = qwCount26 << 4;
            const uint32_t qwCount71 = qwCount26 + 1;
            const uint32_t qwData30 = qwOffset26 + radarPacket;
            as<QwData>(qwData30)->word3 = call.reg(t4);
            const uint32_t qwOffset71 = qwCount71 << 4;
            as<Hud>(self)->qwCount = qwCount71;
            const uint32_t qwSlot71 = qwOffset71 + radarPacket;
            call.leave(v0, qwData30);
            call.leave(v1, qwSlot71);
            call.leave(a0, qwCount71);
            call.leave(a3, moreHalves);
            call.leave(t7, nextHalf);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount27 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset27 = qwCount27 << 4;
            const uint32_t qwData31 = qwOffset27 + radarPacket;
            as<QwData>(qwData31)->word0 = call.reg(a1);
            const uint32_t qwCount28 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset28 = qwCount28 << 4;
            const uint32_t qwData61 = qwOffset28 + radarPacket;
            as<QwData>(qwData61)->word1 = call.reg(t2);
            const uint32_t qwCount29 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset29 = qwCount29 << 4;
            const uint32_t hud6 = qwOffset29 + radarPacket;
            const uint32_t qwCount72 = qwCount29 + 1;
            as<Hud>(hud6 + 0x4)->qwCount = call.reg(t5);
            const uint32_t qwOffset72 = qwCount72 << 4;
            as<Hud>(self)->qwCount = qwCount72;
            const uint32_t qwSlot72 = qwOffset72 + radarPacket;
            call.leave(v0, hud6);
            call.leave(v1, qwSlot72);
            call.leave(a0, qwCount72);
        }
        call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
        {
            const uint32_t qwCount30 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset30 = qwCount30 << 4;
            const uint32_t qwData33 = qwOffset30 + radarPacket;
            as<QwData>(qwData33)->word0 = call.reg(a2);
            const uint32_t qwCount31 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset31 = qwCount31 << 4;
            const uint32_t qwData62 = qwOffset31 + radarPacket;
            as<QwData>(qwData62)->word1 = call.reg(t3);
            const uint32_t qwCount32 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset32 = qwCount32 << 4;
            const uint32_t qwData34 = qwOffset32 + radarPacket;
            const uint32_t qwCount73 = qwCount32 + 1;
            as<QwData>(qwData34)->word2 = call.reg(t5);
            as<Hud>(self)->qwCount = qwCount73;
            call.leave(v0, qwData34);
            call.leave(v1, qwData62);
            call.leave(a0, qwCount73);
        }
        if (call.reg64(a3) == 0)
            break;
        if (call.checkpoint(32, kMarkerCrossHalf)) return;
    }
    call.leave(a0, as<Hud>(self)->blipCount);
    goto nextMarker;
markerDiamond:
    nextMarkerNumber = markerIndex + 1;
    if (call.reg64(v1) != call.reg64(v0))
        goto nextMarker;
    {
        const uint32_t qwCount33 = as<Hud>(self)->qwCount;
        const uint64_t tagHigh4 = 0x3000c000ull << 32;
        const uint64_t dword03 = tagHigh4 | 0x8001ull;
        const uint32_t tagRegs4 = kGifRegsRgbaXyz;
        const uint32_t markerRedBase = self + 0x340;
        const uint32_t qwOffset33 = qwCount33 << 4;
        const uint32_t hud2 = markerRedBase + markerIndex;
        const uint32_t qwData35 = qwOffset33 + radarPacket;
        as<QwData>(qwData35)->dword0 = dword03;
        const uint32_t markerWordAt3 = self + call.reg(t4);
        const uint32_t markerGreenBase = self + 0x3a4;
        const uint32_t markerBlueBase = self + 0x408;
        const uint32_t qwCount34 = as<Hud>(self)->qwCount;
        const uint32_t hud3 = markerGreenBase + markerIndex;
        const uint32_t hud4 = markerBlueBase + markerIndex;
        const uint32_t qwOffset34 = qwCount34 << 4;
        const uint32_t qwData36 = qwOffset34 + radarPacket;
        const uint32_t qwCount91 = qwCount34 + 1;
        as<QwData>(qwData36)->dword1 = wide(tagRegs4);
        const uint32_t qwOffset91 = qwCount91 << 4;
        as<Hud>(self)->qwCount = qwCount91;
        const uint32_t qwData = qwOffset91 + radarPacket;
        const uint32_t radarScreenY4 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenY;
        const uint32_t blipRed2 = element<&Hud::blipRed>(hud2);
        const uint32_t radarScreenX4 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenX;
        const uint32_t originYFixed3 = radarScreenY4 << 4;
        as<QwData>(qwData)->word0 = blipRed2;
        const uint32_t originXFixed3 = radarScreenX4 << 4;
        const uint32_t qwCount35 = as<Hud>(self)->qwCount;
        const uint32_t blipGreen2 = element<&Hud::blipGreen>(hud3);
        const uint32_t qwOffset35 = qwCount35 << 4;
        const uint32_t qwData37 = qwOffset35 + radarPacket;
        const uint64_t tagHigh5 = 0x3000c000ull << 32;
        const uint64_t tagDword2 = tagHigh5 | 0x8001ull;
        as<QwData>(qwData37)->word1 = blipGreen2;
        const uint32_t tagRegs5 = kGifRegsRgbaXyz;
        const uint32_t qwCount36 = as<Hud>(self)->qwCount;
        const uint32_t blipBlue2 = element<&Hud::blipBlue>(hud4);
        const uint32_t qwOffset36 = qwCount36 << 4;
        const uint32_t qwData38 = qwOffset36 + radarPacket;
        as<QwData>(qwData38)->word2 = blipBlue2;
        const uint32_t qwCount37 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset37 = qwCount37 << 4;
        const uint32_t qwData39 = qwOffset37 + radarPacket;
        const uint32_t qwCount92 = qwCount37 + 1;
        as<QwData>(qwData39)->word3 = 0xffu;
        const uint32_t qwOffset92 = qwCount92 << 4;
        as<Hud>(self)->qwCount = qwCount92;
        const uint32_t qwSlot92 = qwOffset92 + radarPacket;
        call.leave(v0, qwData39);
        call.leave(v1, qwCount92);
        call.leave(a0, qwSlot92);
        call.leave(a1, radarScreenX4);
        call.leave(a2, hud3);
        call.leave(a3, hud4);
        call.leave64(t0, 0xffff28ull);
        markerXAt = markerWordAt3;
        call.leave(t2, originXFixed3);
        markerYAt = markerWordAt3;
        call.leave(t4, originYFixed3);
        call.leave(t5, 0xff);
        call.leave(t6, hud4);
        call.leave64(t7, 0xffff28ull);
        diamondHalf = 0;
        call.leave(s3, 0xff);
        greenBase = hud3;
        redBase = hud2;
        call.leave(t8, tagRegs5);
        call.leave64(t9, tagDword2);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(v1, as<Hud>(markerXAt - 0x1c)->blipX[7]);
    call.leave(a1, as<Hud>(markerYAt - 0x1c)->blipY[7]);
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    {
        const uint32_t diamondX = call.reg(t2) + call.reg(v1);
        const uint32_t diamondLeftX = diamondX - 0x48;
        const uint32_t diamondCentreY = call.reg(t4) - call.reg(a1);
        const uint32_t qwCount38 = as<Hud>(self)->qwCount;
        const uint32_t diamondXPlus72 = diamondX + 0x48;
        const uint32_t diamondXPlus8 = diamondX + 8;
        const uint32_t word13Minus36 = diamondCentreY - 0x24;
        const uint32_t qwOffset38 = qwCount38 << 4;
        const uint32_t word13Plus36 = diamondCentreY + 0x24;
        const uint32_t qwData40 = qwOffset38 + radarPacket;
        const uint32_t diamondXMinus8 = diamondX - 0x8;
        as<QwData>(qwData40)->word0 = diamondLeftX;
        const uint32_t qwCount39 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset39 = qwCount39 << 4;
        const uint32_t qwData41 = qwOffset39 + radarPacket;
        as<QwData>(qwData41)->word1 = diamondCentreY;
        const uint32_t qwCount40 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset40 = qwCount40 << 4;
        const uint32_t qwData42 = qwOffset40 + radarPacket;
        const uint32_t qwCount74 = qwCount40 + 1;
        as<QwData>(qwData42)->word2 = call.reg(t0);
        const uint32_t qwOffset74 = qwCount74 << 4;
        as<Hud>(self)->qwCount = qwCount74;
        const uint32_t qwSlot74 = qwOffset74 + radarPacket;
        call.leave(v0, qwData42);
        call.leave(v1, qwSlot74);
        call.leave(a0, qwCount74);
        call.leave(a1, diamondXPlus72);
        call.leave(t1, diamondXMinus8);
        call.leave(t2, diamondXPlus8);
        call.leave(t3, word13Plus36);
        call.leave(t4, word13Minus36);
        diamondY = diamondCentreY;
        diamondCentreX = diamondX;
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount41 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset41 = qwCount41 << 4;
        const uint32_t qwData44 = qwOffset41 + radarPacket;
        as<QwData>(qwData44)->word0 = call.reg(a1);
        const uint32_t qwCount42 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset42 = qwCount42 << 4;
        const uint32_t qwData63 = qwOffset42 + radarPacket;
        as<QwData>(qwData63)->word1 = diamondY;
        const uint32_t qwCount43 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset43 = qwCount43 << 4;
        const uint32_t qwData45 = qwOffset43 + radarPacket;
        const uint32_t qwCount75 = qwCount43 + 1;
        as<QwData>(qwData45)->word2 = call.reg(t0);
        as<Hud>(self)->qwCount = qwCount75;
        call.leave(v1, qwData63);
        call.leave(a0, qwCount75);
    }
    while (true)
    {
markerDiamondHalf:
        packetQwCount = as<Hud>(self)->qwCount;
        call.move(a1, t2);
        if (diamondHalf.full() == 0)
            call.leave64(a1, call.reg64(t1));
        {
            const uint32_t diamondLeft = diamondCentreX - 0x8;
            const uint32_t halfQwOffset2 = packetQwCount << 4;
            qwData46 = halfQwOffset2 + radarPacket;
            call.leave(v0, qwData46);
            call.leave(a2, diamondLeft);
            call.leave(t1, diamondLeft);
        }
        if (diamondHalf.full() != 0)
            call.leave64(a2, call.reg64(t2));
        {
            as<QwData>(qwData46)->dword0 = call.reg64(t9);
            const uint32_t nextHalf2 = diamondHalf + 1;
            const uint32_t moreHalves2 = static_cast<int64_t>(wide(nextHalf2)) < 2;
            const uint32_t qwCount44 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset44 = qwCount44 << 4;
            const uint32_t qwData64 = qwOffset44 + radarPacket;
            const uint32_t qwCount89 = qwCount44 + 1;
            as<QwData>(qwData64)->dword1 = call.reg64(t8);
            const uint32_t qwOffset89 = qwCount89 << 4;
            as<Hud>(self)->qwCount = qwCount89;
            const uint32_t qwData2 = qwOffset89 + radarPacket;
            const uint32_t blipRed3 = element<&Hud::blipRed>(redBase);
            as<QwData>(qwData2)->word0 = blipRed3;
            const uint32_t qwCount45 = as<Hud>(self)->qwCount;
            const uint32_t blipGreen3 = element<&Hud::blipGreen>(greenBase);
            const uint32_t qwOffset45 = qwCount45 << 4;
            const uint32_t qwData47 = qwOffset45 + radarPacket;
            as<QwData>(qwData47)->word1 = blipGreen3;
            const uint32_t qwCount46 = as<Hud>(self)->qwCount;
            const uint32_t blipBlue3 = as<Hud>(call.reg(t6) - 0x40f)->blipBlue[7];
            const uint32_t qwOffset46 = qwCount46 << 4;
            const uint32_t qwData65 = qwOffset46 + radarPacket;
            as<QwData>(qwData65)->word2 = blipBlue3;
            const uint32_t qwCount47 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset47 = qwCount47 << 4;
            const uint32_t qwCount76 = qwCount47 + 1;
            const uint32_t qwData48 = qwOffset47 + radarPacket;
            as<QwData>(qwData48)->word3 = call.reg(s3);
            const uint32_t qwOffset76 = qwCount76 << 4;
            as<Hud>(self)->qwCount = qwCount76;
            const uint32_t qwSlot76 = qwOffset76 + radarPacket;
            call.leave(v0, qwData48);
            call.leave(v1, qwSlot76);
            call.leave(a0, qwCount76);
            call.leave(a3, moreHalves2);
            diamondHalf = nextHalf2;
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount48 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset48 = qwCount48 << 4;
            const uint32_t qwData49 = qwOffset48 + radarPacket;
            as<QwData>(qwData49)->word0 = call.reg(a1);
            const uint32_t qwCount49 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset49 = qwCount49 << 4;
            const uint32_t qwData66 = qwOffset49 + radarPacket;
            as<QwData>(qwData66)->word1 = call.reg(t3);
            const uint32_t qwCount50 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset50 = qwCount50 << 4;
            const uint32_t qwData50 = qwOffset50 + radarPacket;
            const uint32_t qwCount77 = qwCount50 + 1;
            as<QwData>(qwData50)->word2 = call.reg(t7);
            const uint32_t qwOffset77 = qwCount77 << 4;
            as<Hud>(self)->qwCount = qwCount77;
            const uint32_t qwSlot77 = qwOffset77 + radarPacket;
            call.leave(v0, qwData50);
            call.leave(v1, qwSlot77);
            call.leave(a0, qwCount77);
        }
        call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
        {
            const uint32_t qwCount51 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset51 = qwCount51 << 4;
            const uint32_t qwData51 = qwOffset51 + radarPacket;
            as<QwData>(qwData51)->word0 = call.reg(a2);
            const uint32_t qwCount52 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset52 = qwCount52 << 4;
            const uint32_t qwData67 = qwOffset52 + radarPacket;
            as<QwData>(qwData67)->word1 = call.reg(t4);
            const uint32_t qwCount53 = as<Hud>(self)->qwCount;
            const uint32_t qwOffset53 = qwCount53 << 4;
            const uint32_t qwData52 = qwOffset53 + radarPacket;
            const uint32_t qwCount78 = qwCount53 + 1;
            as<QwData>(qwData52)->word2 = call.reg(t7);
            as<Hud>(self)->qwCount = qwCount78;
            call.leave(v0, qwData52);
            call.leave(v1, qwData67);
            call.leave(a0, qwCount78);
        }
        if (call.reg64(a3) == 0)
            break;
        if (call.checkpoint(32, kMarkerDiamondHalf)) return;
    }
    call.leave(a0, as<Hud>(self)->blipCount);
    goto nextMarker;
markerNone:
    nextMarkerNumber = call.reg(s3) + 1;
nextMarker:
    {
        const uint64_t nextMarkerIndex = nextMarkerNumber.full();
        moreMarkers = static_cast<int64_t>(nextMarkerIndex) < static_cast<int64_t>(call.reg64(a0));
        const uint32_t blipShown3 = as<HudBuildRadarStuffFrame>(call.sp())->blipShown;
        call.leave(v0, moreMarkers);
        call.leave(v1, blipShown3);
        markerIndex.setFull(nextMarkerIndex);
    }
    if (wide(moreMarkers) != 0)
    {
        if (call.checkpoint(32, kMarker)) return;
        goto marker;
    }
    call.leave(v0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    goto blips;
noMarkers:
    {
        const uint32_t blinkStates4 = self + 0x774;
        as<HudBuildRadarStuffFrame>(call.sp())->blinkStates = blinkStates4;
        const uint32_t vehicleCount2 = as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount;
        call.leave(v0, vehicleCount2);
        call.leave(a1, blinkStates4);
    }
blips:
    blipIndex = 0;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto blinks;
    {
        roundHalf = 0x3f000000u;
        as<HudBuildRadarStuffFrame>(call.sp())->zValue = 0xff0000u;
        as<HudBuildRadarStuffFrame>(call.sp())->zValue = 0xffff28u;
        const uint32_t carSize = kCarSize;
        call.leave(at, 0x3f000000);
        call.leave(v1, carSize);
    }
blip:
    viewerVehicle = as<Hud>(self)->vehicle;
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, blipIndex, call.reg(v1)));
    {
        const uint32_t game2 = sdata->game;
        ownerId = as<Vehicle>(viewerVehicle)->ownerId;
        const uint32_t vehicle4 = game2 + vehicleOffset;
        ownerId2 = as<Vehicle>(vehicle4)->ownerId;
        call.leave(v0, ownerId2);
        call.leave(a0, ownerId);
        call.leave(a1, game2);
        blipVehicle = vehicle4;
    }
    if (wide(ownerId2) == wide(ownerId))
    {
        nextBlipNumber = blipIndex + 1;
        goto nextBlip;
    }
    isCloaked.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(blipVehicle)->cloaked)));
    if (isCloaked.full() != 0)
    {
        nextBlipNumber = blipIndex + 1;
        goto nextBlip;
    }
    isDead.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(blipVehicle)->dead)));
    if (isDead.full() != 0)
    {
        nextBlipNumber = blipIndex + 1;
        goto nextBlip;
    }
    {
        const uint32_t state = as<Vehicle>(blipVehicle)->state;
        const uint32_t stateMinus1 = state - 0x1;
        stateMinus1Below2 = wide(stateMinus1) < 0x2ull;
    }
    {
        const bool c = wide(stateMinus1Below2) != 0;
        call.leave(v0, 1);
        if (!c)
        {
            targetKind = as<Vehicle>(blipVehicle)->vehicleKind;
            call.leave(a0, 0x200);
            if (targetKind.full() != 0x200ull)
            {
                nextBlipNumber = blipIndex + 1;
                goto nextBlip;
            }
            {
                const uint32_t finalBossBase = call.reg(a1) + 0x1a8000u;
                phase = fieldAt<&FinalBoss::phase>(finalBossBase + 0x3430);
                call.leave(v0, finalBossBase);
                call.leave(v1, phase);
                call.leave(a0, 3);
            }
            if (wide(phase) != 3ull)
            {
                nextBlipNumber = blipIndex + 1;
                goto nextBlip;
            }
            call.leave(v0, 1);
        }
    }
blipColour:
    call.move(a0, s1);
    as<Hud>(self)->carBlipShown = call.reg(v0);
    if (call.callGuest(8, kGetIdColor, kAfterGetIdColor1, {argIn(a2, self + 0x59d), argIn(a3, self + 0x59e), argIn(t0, self + 0x59f), argIn(a1, as<Vehicle>(blipVehicle)->vehicleKind)})) return;
afterGetIdColor1:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t gameHigh2 = game3 + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHigh2 + 0x3db8);
        underThreePlayers = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, underThreePlayers);
        call.leave(v1, gameHigh2);
        call.leave(a0, 0x1b0000);
    }
    if (wide(underThreePlayers) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(blipVehicle)->dead)));
    }
    else
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t shellHigh = shell + 0x18000u;
            fourPlayerDmMode = fieldAt<&ShellInfo::fourPlayerDmMode>(shellHigh + 0x230c);
            call.leave64(v0, 0x18000ull);
            call.leave(v1, fourPlayerDmMode);
            call.leave(a0, 1);
            call.leave(a1, shellHigh);
        }
        if (wide(fourPlayerDmMode) != 1ull)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(blipVehicle)->dead)));
            goto blipHiddenTest;
        }
        {
            const uint32_t carSlotOffset = blipIndex << 2;
            const uint32_t carTeamAt = call.reg(a1) + carSlotOffset;
            playerTeam = element<&ShellInfo::playerTeam>(carTeamAt + 0x2320);
            call.leave(v0, carTeamAt);
            call.leave(v1, playerTeam);
            call.leave(a1, 0xff);
        }
        if (wide(playerTeam) == 0)
        {
            {
                as<Hud>(self)->carBlipRed = 0x1au;
                as<Hud>(self)->carBlipGreen = 0x8eu;
                as<Hud>(self)->carBlipBlue = 0x28u;
                call.leave(v0, 0x1a);
                call.leave(v1, 0x8e);
                call.leave(a0, 0x28);
            }
        }
        else
        {
        blipWhite:
            as<Hud>(self)->carBlipRed = call.reg(a1);
            as<Hud>(self)->carBlipGreen = call.reg(a1);
            as<Hud>(self)->carBlipBlue = call.reg(a1);
        }
    blipHidden:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(blipVehicle)->dead)));
    }
blipHiddenTest:
    call.leave(s4, 0x190000);
    if (call.reg64(v0) != 0)
    {
        as<Hud>(self)->carBlipGreen = 0;
        as<Hud>(self)->carBlipRed = 0;
        as<Hud>(self)->carBlipBlue = 0;
    }
blipPickups:
    nextBlipNumber = blipIndex + 1;
    radarPoint = call.sp() + offsetof(HudBuildRadarStuffFrame, pointX);
    pickupOffset.setFull(call.reg64(s4) | 0x8000ull);
    call.leave(s6, 0xff);
    pickupSlot = 0;
    pickupKindsLeft = 3;
blipPickup:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t pickupBase = game4 + pickupOffset;
        const uint32_t gasCanSlotAt = pickupBase + pickupSlot;
        const uint32_t gasCanCs = call.read<uint32_t>(gasCanSlotAt + 0x3bc8);
        gasCanShown = call.read<uint8_t>((gasCanCs + 0xc));
        const uint32_t gasCanPos = gasCanCs + 0x10;
        call.leave(v0, gasCanSlotAt);
        call.leave(v1, gasCanShown);
        call.leave(a0, game4);
        call.leave(a1, gasCanPos);
    }
    if (wide(gasCanShown) != 0)
    {
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist1, {argIn(a0, blipVehicle + 0x1d0)})) return;
    afterMathfManhatDist1:
        blipRange = sdata->GAS_CAN_RANGE;
        bozo::fcompare(ctx, bozo::ps2f::lt(pickupDistance, blipRange));
        call.leave(a0, sdata->game);
        if (bozo::fcond(ctx))
        {
            as<Hud>(self)->carBlipRed = call.reg(s6);
            as<Hud>(self)->carBlipGreen = 0;
            as<Hud>(self)->carBlipBlue = 0;
            call.leave(a0, sdata->game);
        }
    }
blipSatellite:
    {
        const uint32_t pickupBase2 = call.reg(a0) + pickupOffset;
        const uint32_t satelliteSlotAt = pickupBase2 + pickupSlot;
        const uint32_t satelliteCs = call.read<uint32_t>(satelliteSlotAt + 0x3c0c);
        satelliteShown = call.read<uint8_t>((satelliteCs + 0xc));
        const uint32_t satellitePos = satelliteCs + 0x10;
        call.leave(v0, satelliteSlotAt);
        call.leave(v1, satelliteShown);
        call.leave(a1, satellitePos);
    }
    if (wide(satelliteShown) != 0)
    {
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist2, {argIn(a0, blipVehicle + 0x1d0)})) return;
    afterMathfManhatDist2:
        blipRange = sdata->SAT_RANGE;
        bozo::fcompare(ctx, bozo::ps2f::lt(pickupDistance, blipRange));
        call.leave(a0, sdata->game);
        if (bozo::fcond(ctx))
        {
            as<Hud>(self)->carBlipRed = call.reg(s6);
            as<Hud>(self)->carBlipGreen = 0;
            as<Hud>(self)->carBlipBlue = 0;
            call.leave(a0, sdata->game);
        }
    }
blipWreckingBall:
    {
        const uint32_t pickupBase3 = call.reg(a0) + pickupOffset;
        const uint32_t wreckingBallSlotAt = pickupBase3 + pickupSlot;
        const uint32_t wreckingBallCs = call.read<uint32_t>(wreckingBallSlotAt + 0x3c30);
        wreckingBallShown = call.read<uint8_t>((wreckingBallCs + 0xc));
        const uint32_t wreckingBallPos = wreckingBallCs + 0x10;
        call.leave(v0, wreckingBallCs);
        call.leave(v1, wreckingBallShown);
        call.leave(a1, wreckingBallPos);
    }
    if (wide(wreckingBallShown) != 0)
    {
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist3, {argIn(a0, blipVehicle + 0x1d0)})) return;
    afterMathfManhatDist3:
        blipRange = sdata->WRECKING_BALL_RANGE;
        bozo::fcompare(ctx, bozo::ps2f::lt(pickupDistance, blipRange));
        if (!bozo::fcond(ctx))
        {
            pickupKindsLeft = pickupKindsLeft - 0x1;
            goto blipPickupCount;
        }
        as<Hud>(self)->carBlipRed = call.reg(s6);
        as<Hud>(self)->carBlipGreen = 0;
        as<Hud>(self)->carBlipBlue = 0;
    }
blipNextPickup:
    pickupKindsLeft = pickupKindsLeft - 0x1;
blipPickupCount:
    pickupSlot = pickupSlot + 4;
    if (static_cast<int64_t>(pickupKindsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kBlipPickup)) return;
        goto blipPickup;
    }
    {
        vehicle = as<Hud>(self)->vehicle;
        vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        call.leave(v0, vehicleKind);
        call.leave(v1, 0x120);
        call.leave(a0, vehicle);
    }
    if (wide(vehicleKind) != 0x120ull)
    {
        call.leave(v0, as<Vehicle>(blipVehicle)->targeted);
    }
    else
    {
        weaponShadow = as<Vehicle>(vehicle)->shadowWeapon;
        call.leave(a0, blipVehicle + 0x1d0);
        if (weaponShadow.full() != 0)
        {
            // type: v0 Weapon
            {
                const uint32_t model = as<Weapon>(weaponShadow)->model;
                const uint32_t modelPlus16 = model + 0x10;
                if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist4, {argIn(a1, modelPlus16)})) return;
            }
        afterMathfManhatDist4:
            blipRange = sdata->SHADOW_RANGE;
            bozo::fcompare(ctx, bozo::ps2f::lt(pickupDistance, blipRange));
            call.leave(v0, 0xff);
            if (bozo::fcond(ctx))
            {
                as<Hud>(self)->carBlipGreen = 0;
                as<Hud>(self)->carBlipRed = 0xffu;
                as<Hud>(self)->carBlipBlue = 0;
            }
        }
    blipFlagged:
        call.leave(v0, as<Vehicle>(blipVehicle)->targeted);
    }
blipFlaggedTest:
    call.leave(v1, 0xff);
    if (call.reg64(v0) != 0)
    {
        as<Hud>(self)->carBlipGreen = 0;
        as<Hud>(self)->carBlipRed = 0xffu;
        as<Hud>(self)->carBlipBlue = 0;
        as<Vehicle>(blipVehicle)->targeted = 0;
    }
blipPosition:
    targetKind = as<Vehicle>(blipVehicle)->vehicleKind;
    {
        const bool c = targetKind.full() != 0x200ull;
        call.move(a0, s7);
        if (c)
            goto blipOwnPosition;
    }
    {
        const uint32_t game5 = sdata->game;
        const uint32_t finalBossBase2 = game5 + 0x1a8000u;
        const uint32_t cs = fieldAt<&FinalBoss::cs>(finalBossBase2 + 0x3500);
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(v0, finalBossBase2);
        call.leave64(v1, 0x1a8000ull);
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1, {argIn(a1, csPlus16)})) return;
    }
afterMathfCopyVector1:
    call.leave(v1, as<Vehicle>(blipVehicle)->vehicleKind);
    goto blipRaise;
blipOwnPosition:
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn(a1, blipVehicle + 0x1d0)})) return;
afterMathfCopyVector2:
    call.leave(v1, as<Vehicle>(blipVehicle)->vehicleKind);
blipRaise:
    call.leave(v0, 0xc0);
    call.leave(a1, 0x200);
    if (call.reg64(v1) == 0xc0ull)
    {
        toothArmed = as<Vehicle>(blipVehicle)->sweetToothArmed;
        pointHeight = as<HudBuildRadarStuffFrame>(call.sp())->pointZ;
        if (toothArmed.full() == 0)
            goto blipLower;
        call.leave(at, 0x41a00000); // 20.0f
        f[1] = 0x41a00000u;
        f[0] = bozo::fadd(ctx, pointHeight, 0x41a00000u);
        goto blipProject;
    }
blipLower:
    pointHeight = as<HudBuildRadarStuffFrame>(call.sp())->pointZ;
    if (call.reg64(v1) == call.reg64(a1))
    {
        call.leave(at, 0x42960000); // 75.0f
        f[1] = 0x42960000u;
        f[0] = bozo::fsub(ctx, pointHeight, 0x42960000u);
    }
    else
    {
    blipLift:
        call.leave(at, 0x41200000); // 10.0f
        f[1] = 0x41200000u;
        f[0] = bozo::fadd(ctx, f[0], 0x41200000u);
    }
blipProject:
    as<HudBuildRadarStuffFrame>(call.sp())->pointZ = f[0];
    if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView1)) return;
afterViewGetCurView1:
    if (call.callGuest(8, kMathfTransform3dTo2d, kAfterMathfTransform3dTo2d1, {argIn64(a0, curView.full()), argIn64(a1, radarPoint.full()), argIn64(a2, call.reg64(sp))})) return;
afterMathfTransform3dTo2d1:
    projX = as<HudBuildRadarStuffFrame>(call.sp())->screenX;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, projX));
    f[7] = projX;
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, projX, roundHalf);
    }
    else
    {
    blipRoundXDown:
        f[0] = bozo::fsub(ctx, projX, roundHalf);
    }
blipY:
    f[1] = bozo::ps2f::toInt(f[0]);
    blipPixelX = f[1];
    projY = as<HudBuildRadarStuffFrame>(call.sp())->screenY;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, projY));
    f[6] = projY;
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, projY, roundHalf);
    }
    else
    {
    blipRoundYDown:
        f[0] = bozo::fsub(ctx, projY, roundHalf);
    }
blipDepth:
    {
        f[1] = bozo::ps2f::toInt(f[0]);
        const uint32_t blipScreenY = f[1];
        pointScreenZ = as<HudBuildRadarStuffFrame>(call.sp())->screenZ;
        f[0] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        blipPixelY = blipScreenY;
    }
    bozo::fcompare(ctx, bozo::ps2f::le(pointScreenZ, 0x3f800000u));
    if (bozo::fcond(ctx))
    {
        as<Hud>(self)->carBlipShown = 0;
    }
blipClip:
    f[1] = as<HudBuildRadarStuffFrame>(call.sp())->width;
    viewWidth = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t centerX3 = as<HudBuildRadarStuffFrame>(call.sp())->centerX;
        centerXFloat = bozo::ps2f::fromInt(centerX3);
        const uint32_t halfViewWidth = bozo::fmul(ctx, viewWidth, 0x3f000000u);
        const uint32_t viewLeftEdge = bozo::fsub(ctx, centerXFloat, halfViewWidth);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[7], viewLeftEdge));
        f[0] = viewLeftEdge;
        f[1] = halfViewWidth;
        f[2] = centerXFloat;
        halfFactor = 0x3f000000u;
    }
    if (bozo::fcond(ctx))
    {
        as<Hud>(self)->carBlipShown = 0;
    }
    else
    {
        f[0] = bozo::fadd(ctx, centerXFloat, f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], projX));
        if (bozo::fcond(ctx))
        {
            as<Hud>(self)->carBlipShown = 0;
            goto blipOffscreen;
        }
        {
            const uint32_t height4 = as<HudBuildRadarStuffFrame>(call.sp())->height;
            const uint32_t heightFloat = bozo::ps2f::fromInt(height4);
            const uint32_t centerY3 = as<HudBuildRadarStuffFrame>(call.sp())->centerY;
            const uint32_t centerYFloat = bozo::ps2f::fromInt(centerY3);
            const uint32_t halfViewHeight = bozo::fmul(ctx, heightFloat, halfFactor);
            const uint32_t viewTopEdge = bozo::fsub(ctx, centerYFloat, halfViewHeight);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[6], viewTopEdge));
            f[0] = viewTopEdge;
            f[1] = halfViewHeight;
            f[2] = centerYFloat;
        }
        if (bozo::fcond(ctx))
        {
            as<Hud>(self)->carBlipShown = 0;
            goto blipOffscreen;
        }
        f[0] = bozo::fadd(ctx, f[2], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], projY));
        if (!bozo::fcond(ctx))
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(blipVehicle)->caughtInTrapByte))));
            goto blipOffscreenTest;
        }
        as<Hud>(self)->carBlipShown = 0;
    }
blipOffscreen:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(blipVehicle)->caughtInTrapByte))));
blipOffscreenTest:
    if (call.reg64(v0) != 0)
    {
        as<Hud>(self)->carBlipShown = 0;
    }
blipVisible:
    blipAlreadyShown.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Hud>(self)->carBlipShown)));
    call.leave(v1, 0x200);
    if (blipAlreadyShown.full() == 0)
        goto nextBlip;
    {
        const uint32_t vehicle2 = as<Hud>(self)->vehicle;
        {
            const uint32_t blipPosX = std::bit_cast<uint32_t>(as<FVector>(blipVehicle + 0x1d0)->x);
            const uint32_t positionWord = as<Vehicle>(vehicle2)->positionWord;
            vehicleKind2 = as<Vehicle>(blipVehicle)->vehicleKind;
            const uint32_t blipDeltaX = bozo::fsub(ctx, positionWord, blipPosX);
            as<HudBuildRadarStuffFrame>(call.sp())->pointX = blipDeltaX;
            const uint32_t blipPosY = std::bit_cast<uint32_t>(as<FVector>(blipVehicle + 0x1d0)->y);
            const uint32_t positionWord4 = as<Vehicle>(vehicle2)->positionWord4;
            const uint32_t blipDeltaY = bozo::fsub(ctx, positionWord4, blipPosY);
            as<HudBuildRadarStuffFrame>(call.sp())->pointY = blipDeltaY;
            const uint32_t positionWord8 = as<Vehicle>(vehicle2)->positionWord8;
            const uint32_t blipPosZ = std::bit_cast<uint32_t>(as<FVector>(blipVehicle + 0x1d0)->z);
            const uint32_t blipDeltaZ = bozo::fsub(ctx, positionWord8, blipPosZ);
            as<HudBuildRadarStuffFrame>(call.sp())->pointZ = blipDeltaZ;
            f[0] = blipDeltaZ;
            f[1] = blipPosZ;
        }
        call.leave(v0, vehicleKind2);
        call.leave(a0, vehicle2);
    }
    if (wide(vehicleKind2) == call.reg64(v1))
    {
        carDistance = 0;
        call.leave(a0, sdata->shell);
    }
    else
    {
    blipDistance:
        if (call.callGuest(8, kMathfMulVec, kAfterMathfMulVec1, {argIn(a0, call.reg(a0) + 0xd0), argIn64(a1, radarPoint.full()), argIn(a2, call.sp() + offsetof(HudBuildRadarStuffFrame, distX))})) return;
    afterMathfMulVec1:
        {
            const uint32_t distX2 = as<HudBuildRadarStuffFrame>(call.sp())->distX;
            const uint32_t distY = as<HudBuildRadarStuffFrame>(call.sp())->distY;
            const uint32_t distXSquared = bozo::fmul(ctx, distX2, distX2);
            const uint32_t distYSquared = bozo::fmul(ctx, distY, distY);
            const uint32_t distSquared = bozo::fadd(ctx, distXSquared, distYSquared);
            const uint32_t root = bozo::fsqrt(ctx, distSquared);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = root;
            f[1] = distXSquared;
            carDistance = distSquared;
        }
        if (bozo::fcond(ctx))
        {
            carDistance = f[0];
        }
        else
        {
             if (call.callGuest(8, kSqrtf, kAfterSqrtf1)) return;
        afterSqrtf1:
            carDistance = f[0];
        }
    blipDistanceDone:
        call.leave(a0, sdata->shell);
    }
blipAlpha:
    {
        const uint32_t shellHigh2 = call.reg(a0) + 0x18000u;
        numPlayers = fieldAt<&ShellInfo::numPlayers>(shellHigh2 + 0x2360);
        call.leave64(v0, 0x18000ull);
        call.leave(v1, numPlayers);
        call.leave(a0, shellHigh2);
        call.leave(a1, 1);
        call.leave(t5, 0x80);
    }
    if (wide(numPlayers) == 1ull)
    {
        call.leave(at, 0x44160000); // 600.0f
        f[0] = 0x44160000u;
        bozo::fcompare(ctx, bozo::ps2f::le(carDistance, 0x44160000u));
        if (bozo::fcond(ctx))
        {
            call.leave(v0, as<Hud>(self)->qwCount);
            goto blipDraw;
        }
        call.leave(at, 0x44fa0000); // 2000.0f
        f[0] = 0x44fa0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x44fa0000u, carDistance));
        call.leave(t5, 0x1e);
        if (bozo::fcond(ctx))
            goto blipAlphaDone;
         if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
    afterFptodp:
        {
            const uint64_t dblRadar2000 = fieldAt<&GameConst::dblRadar2000>(0x4e0000u + 0x6e70);
            const uint64_t rhs = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpsub, kAfterDpsub, {argIn64(a0, dblRadar2000), argIn64(a1, rhs)})) return;
        }
    afterDpsub:
        {
            const uint64_t dblRadar1400 = fieldAt<&GameConst::dblRadar1400>(0x4e0000u + 0x6e78);
            const uint64_t lhs = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpdiv, kAfterDpdiv, {argIn64(a0, lhs), argIn64(a1, dblRadar1400)})) return;
        }
    afterDpdiv:
        {
            const uint64_t dblRadar198 = fieldAt<&GameConst::dblRadar198>(0x4e0000u + 0x6e80);
            const uint64_t lhs2 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            if (call.callGuest(8, kDpmul, kAfterDpmul, {argIn64(a0, lhs2), argIn64(a1, dblRadar198)})) return;
        }
    afterDpmul:
        if (call.callGuest(8, kDptoli, kAfterDptoli, {argIn64(a0, call.reg64(v0))})) return;
    afterDptoli:
        call.leave(t5, call.reg(v0) + 0x1e);
    }
blipAlphaDone:
    call.leave(v0, as<Hud>(self)->qwCount);
blipDraw:
    {
        const uint64_t tagHigh6 = 0x4021c000ull << 32;
        const uint64_t dword04 = tagHigh6 | 0x8001ull;
        const uint32_t fanRegs = kGifRegsFan;
        const uint32_t blipLeft = blipPixelX - 0xc;
        const uint32_t blipQwOffset = call.reg(v0) << 4;
        const uint32_t blipLeftFixed = blipLeft << 4;
        const uint32_t qwData5 = blipQwOffset + radarPacket;
        const uint32_t blipTop = blipPixelY - 0x6;
        as<QwData>(qwData5)->dword0 = dword04;
        const uint32_t blipTopFixed = blipTop << 4;
        const uint32_t blipXFixed = blipPixelX << 4;
        const uint32_t blipYFixed = blipPixelY << 4;
        const uint32_t qwCount54 = as<Hud>(self)->qwCount;
        const uint32_t blipRight = blipPixelX + 0xc;
        const uint32_t blipRightFixed = blipRight << 4;
        const uint32_t qwOffset54 = qwCount54 << 4;
        const uint32_t qwData6 = qwOffset54 + radarPacket;
        const uint32_t qwCount87 = qwCount54 + 1;
        as<QwData>(qwData6)->dword1 = wide(fanRegs);
        const uint32_t qwOffset87 = qwCount87 << 4;
        as<Hud>(self)->qwCount = qwCount87;
        const uint32_t qwData3 = qwOffset87 + radarPacket;
        const uint32_t carBlipRed = as<Hud>(self)->carBlipRed;
        as<QwData>(qwData3)->word0 = carBlipRed;
        const uint32_t qwCount55 = as<Hud>(self)->qwCount;
        const uint32_t carBlipGreen = as<Hud>(self)->carBlipGreen;
        const uint32_t qwOffset55 = qwCount55 << 4;
        const uint32_t qwData7 = qwOffset55 + radarPacket;
        as<QwData>(qwData7)->word1 = carBlipGreen;
        const uint32_t qwCount56 = as<Hud>(self)->qwCount;
        const uint32_t carBlipBlue = as<Hud>(self)->carBlipBlue;
        const uint32_t qwOffset56 = qwCount56 << 4;
        const uint32_t qwData69 = qwOffset56 + radarPacket;
        as<QwData>(qwData69)->word2 = carBlipBlue;
        const uint32_t qwCount57 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset57 = qwCount57 << 4;
        const uint32_t qwData8 = qwOffset57 + radarPacket;
        const uint32_t qwCount79 = qwCount57 + 1;
        as<QwData>(qwData8)->word3 = call.reg(t5);
        const uint32_t qwOffset79 = qwCount79 << 4;
        as<Hud>(self)->qwCount = qwCount79;
        const uint32_t qwSlot79 = qwOffset79 + radarPacket;
        call.leave(v0, qwData8);
        call.leave(v1, qwSlot79);
        call.leave(a0, qwCount79);
        call.leave(a1, qwCount87);
        call.leave(a2, blipLeftFixed);
        call.leave(a3, fanRegs);
        call.leave(t0, blipTopFixed);
        call.leave(t1, blipRightFixed);
        call.leave(t2, blipXFixed);
        call.leave(t3, blipYFixed);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount58 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset58 = qwCount58 << 4;
        const uint32_t qwData9 = qwOffset58 + radarPacket;
        as<QwData>(qwData9)->word0 = call.reg(a2);
        const uint32_t qwCount59 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset59 = qwCount59 << 4;
        const uint32_t qwData70 = qwOffset59 + radarPacket;
        as<QwData>(qwData70)->word1 = call.reg(t0);
        const uint32_t qwCount60 = as<Hud>(self)->qwCount;
        const uint32_t zValue = as<HudBuildRadarStuffFrame>(call.sp())->zValue;
        const uint32_t qwOffset60 = qwCount60 << 4;
        const uint32_t qwCount80 = qwCount60 + 1;
        const uint32_t qwData10 = qwOffset60 + radarPacket;
        as<QwData>(qwData10)->word2 = zValue;
        const uint32_t qwOffset80 = qwCount80 << 4;
        as<Hud>(self)->qwCount = qwCount80;
        const uint32_t qwSlot80 = qwOffset80 + radarPacket;
        call.leave(v0, qwData10);
        call.leave(v1, qwSlot80);
        call.leave(a0, qwCount80);
        call.leave(a1, zValue);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount61 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset61 = qwCount61 << 4;
        const uint32_t qwData11 = qwOffset61 + radarPacket;
        as<QwData>(qwData11)->word0 = call.reg(t2);
        const uint32_t qwCount62 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset62 = qwCount62 << 4;
        const uint32_t qwData71 = qwOffset62 + radarPacket;
        as<QwData>(qwData71)->word1 = call.reg(t3);
        const uint32_t qwCount63 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset63 = qwCount63 << 4;
        const uint32_t qwData12 = qwOffset63 + radarPacket;
        const uint32_t qwCount81 = qwCount63 + 1;
        as<QwData>(qwData12)->word2 = call.reg(a1);
        const uint32_t qwOffset81 = qwCount81 << 4;
        as<Hud>(self)->qwCount = qwCount81;
        const uint32_t qwSlot81 = qwOffset81 + radarPacket;
        call.leave(v0, qwData12);
        call.leave(v1, qwSlot81);
        call.leave(a0, qwCount81);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount64 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset64 = qwCount64 << 4;
        const uint32_t qwData13 = qwOffset64 + radarPacket;
        as<QwData>(qwData13)->word0 = call.reg(t1);
        const uint32_t qwCount65 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset65 = qwCount65 << 4;
        const uint32_t qwData72 = qwOffset65 + radarPacket;
        as<QwData>(qwData72)->word1 = call.reg(t0);
        const uint32_t qwCount66 = as<Hud>(self)->qwCount;
        const uint32_t qwOffset66 = qwCount66 << 4;
        const uint32_t qwData14 = qwOffset66 + radarPacket;
        const uint32_t qwCount82 = qwCount66 + 1;
        as<QwData>(qwData14)->word2 = call.reg(a1);
        as<Hud>(self)->qwCount = qwCount82;
        call.leave(a0, qwCount82);
    }
nextBlip:
    {
        const uint32_t vehicleCount3 = as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount;
        const uint64_t nextBlipIndex = nextBlipNumber.full();
        moreBlips = static_cast<int64_t>(nextBlipIndex) < static_cast<int64_t>(wide(vehicleCount3));
        const uint32_t carSize2 = kCarSize;
        call.leave(v0, moreBlips);
        call.leave(v1, carSize2);
        call.leave(a1, vehicleCount3);
        blipIndex.setFull(nextBlipIndex);
    }
    if (wide(moreBlips) != 0)
    {
        if (call.checkpoint(32, kBlip)) return;
        goto blip;
    }
blinks:
    {
        const uint32_t qwCount67 = as<Hud>(self)->qwCount;
        const uint32_t blinkStates = as<HudBuildRadarStuffFrame>(call.sp())->blinkStates;
        const uint32_t blinkStartAt = self + 0x778;
        const uint32_t qwCount88 = qwCount67 - 0x1;
        as<Hud>(self)->qwCount = qwCount88;
        blinkCursor = blinkStates;
        blinkStart = blinkStartAt;
        blinksLeft = 0xd;
        call.leave(s4, 1);
    }
    while (true)
    {
blink:
        blinkPhaseStart = as<Hud>(blinkCursor - 0x7a0)->radarBlinks[5].startField;
        if (blinkPhaseStart.full() != call.reg64(s4))
        {
            blinkStart = blinkStart + 8;
        }
        else
        {
             if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount)) return;
        afterTimerGetFieldCount:
            // type: s2 RadarBlink 4
            {
                const uint32_t state2 = as<RadarBlink>(blinkStart)->state;
                const uint32_t blinkAge = fieldCount - state2;
                blinkActive = static_cast<int64_t>(wide(blinkAge)) < 121;
                call.leave(v0, blinkActive);
                call.leave(v1, state2);
            }
            if (wide(blinkActive) == 0)
            {
                as<Hud>(blinkCursor - 0x7a0)->radarBlinks[5].startField = 0;
            }
        blinkNext:
            blinkStart = blinkStart + 8;
        }
    blinkCount:
        blinksLeft = blinksLeft - 0x1;
        blinkCursor = blinkCursor + 8;
        if (static_cast<int64_t>(blinksLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kBlink)) return;
    }
    barVehicleCount = as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount;
    barIndex = 0;
    if (static_cast<int64_t>(barVehicleCount.full()) <= 0)
        goto closest;
    {
        const uint32_t pointVector = call.sp() + offsetof(HudBuildRadarStuffFrame, pointX);
        roundHalf = 0x3f000000u;
        as<HudBuildRadarStuffFrame>(call.sp())->pointVector = pointVector;
        const uint32_t carSize3 = kCarSize;
        call.leave(at, 0x3f000000);
        call.leave(v1, carSize3);
        gameUpperOffset.setFull(0x1a8000ull);
        shellUpperOffset.setFull(0x18000ull);
        call.leave(fp, 1);
    }
bar:
    viewerVehicle = as<Hud>(self)->vehicle;
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, barIndex, call.reg(v1)));
    {
        const uint32_t game6 = sdata->game;
        ownerId3 = as<Vehicle>(viewerVehicle)->ownerId;
        const uint32_t vehicle5 = game6 + vehicleOffset;
        ownerId4 = as<Vehicle>(vehicle5)->ownerId;
        call.leave(v0, ownerId4);
        call.leave(a1, game6);
        barVehicle = vehicle5;
    }
    {
        const bool c = wide(ownerId4) == wide(ownerId3);
        call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
        if (c)
            goto nextBar;
    }
    isCloaked.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(barVehicle)->cloaked)));
    if (isCloaked.full() != 0)
        goto nextBar;
    isDead.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(barVehicle)->dead)));
    if (isDead.full() != 0)
    {
        barIndex = barIndex + 1;
        goto nextBarCount;
    }
    {
        const uint32_t state3 = as<Vehicle>(barVehicle)->state;
        const uint32_t state3Minus1 = state3 - 0x1;
        state3Minus1Below2 = wide(state3Minus1) < 0x2ull;
    }
    {
        const bool c = wide(state3Minus1Below2) != 0;
        call.leave(v0, 1);
        if (!c)
        {
            targetKind = as<Vehicle>(barVehicle)->vehicleKind;
            {
                const bool c = targetKind.full() != 0x200ull;
                call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
                if (c)
                    goto nextBar;
            }
            {
                const uint32_t finalBossBase3 = call.reg(a1) + gameUpperOffset;
                phase2 = fieldAt<&FinalBoss::phase>(finalBossBase3 + 0x3430);
                call.leave(v0, finalBossBase3);
                call.leave(v1, phase2);
                call.leave(a1, 3);
            }
            if (wide(phase2) != 3ull)
            {
                barIndex = barIndex + 1;
                goto nextBarCount;
            }
            call.leave(v0, 1);
        }
    }
barColour:
    call.move(a0, s1);
    as<Hud>(self)->carBlipShown = call.reg(v0);
    if (call.callGuest(8, kGetIdColor, kAfterGetIdColor2, {argIn(a2, self + 0x59d), argIn(a3, self + 0x59e), argIn(t0, self + 0x59f), argIn(a1, as<Vehicle>(barVehicle)->vehicleKind)})) return;
afterGetIdColor2:
    targetKind = as<Vehicle>(barVehicle)->vehicleKind;
    call.leave(v1, 0x200);
    radarPoint = as<HudBuildRadarStuffFrame>(call.sp())->pointVector;
    if (targetKind.full() == 0x200ull)
    {
        {
            const uint32_t game7 = sdata->game;
            const uint32_t finalBossBase4 = game7 + gameUpperOffset;
            const uint32_t cs2 = fieldAt<&FinalBoss::cs>(finalBossBase4 + 0x3500);
            const uint64_t destination = radarPoint.full();
            const uint32_t cs2Plus16 = cs2 + 0x10;
            call.leave(v0, finalBossBase4);
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3, {argIn64(a0, destination), argIn(a1, cs2Plus16)})) return;
        }
    afterMathfCopyVector3:
        call.leave(v1, as<Vehicle>(barVehicle)->vehicleKind);
    }
    else
    {
    barOwnPosition:
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector4, {argIn(a1, barVehicle + 0x1d0), argIn64(a0, radarPoint.full())})) return;
    afterMathfCopyVector4:
        call.leave(v1, as<Vehicle>(barVehicle)->vehicleKind);
    }
barRaise:
    call.leave(v0, 0xc0);
    call.leave(a0, 0x200);
    if (call.reg64(v1) == 0xc0ull)
    {
        toothArmed = as<Vehicle>(barVehicle)->sweetToothArmed;
        pointHeight = as<HudBuildRadarStuffFrame>(call.sp())->pointZ;
        if (toothArmed.full() == 0)
            goto barLower;
        call.leave(at, 0x41a00000); // 20.0f
        f[1] = 0x41a00000u;
        f[0] = bozo::fadd(ctx, pointHeight, 0x41a00000u);
        goto barProject;
    }
barLower:
    pointHeight = as<HudBuildRadarStuffFrame>(call.sp())->pointZ;
    if (call.reg64(v1) == call.reg64(a0))
    {
        call.leave(at, 0x42960000); // 75.0f
        f[1] = 0x42960000u;
        f[0] = bozo::fsub(ctx, pointHeight, 0x42960000u);
    }
    else
    {
    barLift:
        call.leave(at, 0x41200000); // 10.0f
        f[1] = 0x41200000u;
        f[0] = bozo::fadd(ctx, f[0], 0x41200000u);
    }
barProject:
    as<HudBuildRadarStuffFrame>(call.sp())->pointZ = f[0];
    if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView2)) return;
afterViewGetCurView2:
    if (call.callGuest(8, kMathfTransform3dTo2d, kAfterMathfTransform3dTo2d2, {argIn64(a0, curView.full()), argIn64(a1, radarPoint.full()), argIn64(a2, call.reg64(sp))})) return;
afterMathfTransform3dTo2d2:
    projX = as<HudBuildRadarStuffFrame>(call.sp())->screenX;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, projX));
    f[7] = projX;
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, projX, roundHalf);
        f[1] = bozo::ps2f::toInt(f[0]);
        barPixelX = f[1];
        projY = as<HudBuildRadarStuffFrame>(call.sp())->screenY;
    }
    else
    {
    barRoundXDown:
        f[0] = bozo::fsub(ctx, projX, roundHalf);
        f[1] = bozo::ps2f::toInt(f[0]);
        barPixelX = f[1];
        projY = as<HudBuildRadarStuffFrame>(call.sp())->screenY;
    }
barY:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, projY));
    f[6] = projY;
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, projY, roundHalf);
    }
    else
    {
    barRoundYDown:
        f[0] = bozo::fsub(ctx, projY, roundHalf);
    }
barDepth:
    {
        f[1] = bozo::ps2f::toInt(f[0]);
        const uint32_t barScreenY = f[1];
        pointScreenZ = as<HudBuildRadarStuffFrame>(call.sp())->screenZ;
        f[0] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        barPixelY = barScreenY;
    }
    bozo::fcompare(ctx, bozo::ps2f::le(pointScreenZ, 0x3f800000u));
    if (bozo::fcond(ctx))
    {
        as<Hud>(self)->carBlipShown = 0;
    }
barClip:
    f[1] = as<HudBuildRadarStuffFrame>(call.sp())->width;
    viewWidth = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t centerX4 = as<HudBuildRadarStuffFrame>(call.sp())->centerX;
        centerXFloat2 = bozo::ps2f::fromInt(centerX4);
        const uint32_t halfViewWidth2 = bozo::fmul(ctx, viewWidth, 0x3f000000u);
        const uint32_t viewLeftEdge2 = bozo::fsub(ctx, centerXFloat2, halfViewWidth2);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[7], viewLeftEdge2));
        f[0] = viewLeftEdge2;
        f[1] = halfViewWidth2;
        f[2] = centerXFloat2;
        halfFactor = 0x3f000000u;
    }
    if (bozo::fcond(ctx))
    {
        as<Hud>(self)->carBlipShown = 0;
    }
    else
    {
        f[0] = bozo::fadd(ctx, centerXFloat2, f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], projX));
        if (bozo::fcond(ctx))
        {
            as<Hud>(self)->carBlipShown = 0;
            goto barOffscreen;
        }
        {
            const uint32_t height5 = as<HudBuildRadarStuffFrame>(call.sp())->height;
            const uint32_t heightFloat2 = bozo::ps2f::fromInt(height5);
            const uint32_t centerY4 = as<HudBuildRadarStuffFrame>(call.sp())->centerY;
            const uint32_t centerYFloat2 = bozo::ps2f::fromInt(centerY4);
            const uint32_t halfViewHeight2 = bozo::fmul(ctx, heightFloat2, halfFactor);
            const uint32_t viewTopEdge2 = bozo::fsub(ctx, centerYFloat2, halfViewHeight2);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[6], viewTopEdge2));
            f[0] = viewTopEdge2;
            f[1] = halfViewHeight2;
            f[2] = centerYFloat2;
        }
        if (bozo::fcond(ctx))
        {
            as<Hud>(self)->carBlipShown = 0;
            goto barOffscreen;
        }
        f[0] = bozo::fadd(ctx, f[2], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], projY));
        if (!bozo::fcond(ctx))
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Hud>(self)->carBlipShown)));
            goto barOffscreenTest;
        }
        as<Hud>(self)->carBlipShown = 0;
    }
barOffscreen:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Hud>(self)->carBlipShown)));
barOffscreenTest:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x200);
        if (c)
            goto barHidden;
    }
    {
        const uint32_t vehicle3 = as<Hud>(self)->vehicle;
        {
            const uint32_t positionWord2 = as<Vehicle>(barVehicle)->positionWord;
            const uint32_t positionWord3 = as<Vehicle>(vehicle3)->positionWord;
            vehicleKind3 = as<Vehicle>(barVehicle)->vehicleKind;
            const uint32_t barDeltaX = bozo::fsub(ctx, positionWord3, positionWord2);
            as<HudBuildRadarStuffFrame>(call.sp())->pointX = barDeltaX;
            const uint32_t positionWord42 = as<Vehicle>(barVehicle)->positionWord4;
            const uint32_t positionWord43 = as<Vehicle>(vehicle3)->positionWord4;
            const uint32_t barDeltaY = bozo::fsub(ctx, positionWord43, positionWord42);
            as<HudBuildRadarStuffFrame>(call.sp())->pointY = barDeltaY;
            const uint32_t positionWord82 = as<Vehicle>(vehicle3)->positionWord8;
            const uint32_t positionWord83 = as<Vehicle>(barVehicle)->positionWord8;
            const uint32_t barDeltaZ = bozo::fsub(ctx, positionWord82, positionWord83);
            as<HudBuildRadarStuffFrame>(call.sp())->pointZ = barDeltaZ;
            f[0] = barDeltaZ;
            f[1] = positionWord83;
        }
        ownVehicle = vehicle3;
        call.leave(a2, vehicleKind3);
    }
    if (wide(vehicleKind3) == call.reg64(v0))
    {
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t shellHigh3 = shell2 + shellUpperOffset;
            level = fieldAt<&ShellInfo::level>(shellHigh3 + 0x2354);
            call.leave(v0, 0x1e0);
            call.leave(v1, level);
            call.leave(a0, 0x14);
        }
        if (wide(level) != 0x14ull)
            goto barMode;
        {
            game8 = sdata->game;
            const uint32_t gameUpper = game8 + gameUpperOffset;
            gameMode = fieldAt<&TheGame::gameMode>(gameUpper + 0x6650);
            call.leave(v0, gameMode);
            call.leave(v1, game8);
            call.leave(a0, 4);
        }
        if (wide(gameMode) == 4ull)
        {
            call.leave(v0, game8 + gameUpperOffset);
        }
        else
        {
            call.leave(a0, 2);
            if (call.reg64(v0) != call.reg64(fp))
            {
                const bool c = call.reg64(v0) != 2ull;
                call.leave(v0, 0x1e0);
                if (c)
                    goto barMode;
            }
        barTeamTest:
            call.leave(v0, call.reg(v1) + gameUpperOffset);
        }
    barTeam:
        // type: v0 TheGame 0x1a8000
        bossPhase = fieldAt<&FinalBoss::phase>(call.reg(v0) + 0x3430);
        call.leave(v0, 3);
        if (bossPhase.full() == 3ull)
            goto barNoDistance;
    }
barNoTeam:
    call.leave(v0, 0x1e0);
barMode:
    call.leave(a0, ownVehicle + 0xd0);
    if (call.reg64(a2) != call.reg64(v0))
        goto barDistance;
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t shellHigh4 = shell3 + shellUpperOffset;
        level2 = fieldAt<&ShellInfo::level>(shellHigh4 + 0x2354);
        call.leave(v0, shellHigh4);
        call.leave(v1, level2);
        call.leave(a0, 0xe);
    }
    if (wide(level2) != 0xeull)
    {
        call.leave(a0, ownVehicle + 0xd0);
        goto barDistance;
    }
    {
        const uint32_t game9 = sdata->game;
        const uint32_t gameUpper2 = game9 + gameUpperOffset;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameUpper2 + 0x6650);
        call.leave(v0, gameMode2);
        call.leave(v1, 4);
    }
    if (wide(gameMode2) != 4ull)
    {
        call.leave(a0, ownVehicle + 0xd0);
        if (wide(gameMode2) != call.reg64(fp))
            goto barDistance;
    }
barNoDistance:
    carDistance = 0;
    call.leave(v0, as<Vehicle>(barVehicle)->state);
    goto barClosest;
barDistance:
    if (call.callGuest(8, kMathfMulVec, kAfterMathfMulVec2, {argIn(a2, call.sp() + offsetof(HudBuildRadarStuffFrame, distX)), argIn64(a1, radarPoint.full())})) return;
afterMathfMulVec2:
    {
        const uint32_t distX3 = as<HudBuildRadarStuffFrame>(call.sp())->distX;
        const uint32_t distY2 = as<HudBuildRadarStuffFrame>(call.sp())->distY;
        const uint32_t distXSquared2 = bozo::fmul(ctx, distX3, distX3);
        const uint32_t distYSquared2 = bozo::fmul(ctx, distY2, distY2);
        const uint32_t distSquared2 = bozo::fadd(ctx, distXSquared2, distYSquared2);
        const uint32_t root2 = bozo::fsqrt(ctx, distSquared2);
        bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
        f[0] = root2;
        f[1] = distXSquared2;
        carDistance = distSquared2;
    }
    if (bozo::fcond(ctx))
    {
        carDistance = f[0];
    }
    else
    {
         if (call.callGuest(8, kSqrtf, kAfterSqrtf2)) return;
    afterSqrtf2:
        carDistance = f[0];
    }
barDistanceDone:
    call.leave(v0, as<Vehicle>(barVehicle)->state);
barClosest:
    call.leave(a0, 2);
    {
        const bool c = call.reg64(v0) != 2ull;
        barPlayerIndex = as<Vehicle>(barVehicle)->playerIndex;
        if (!c)
        {
            {
                const uint32_t blinkStates2 = as<HudBuildRadarStuffFrame>(call.sp())->blinkStates;
                const uint32_t blinkIndex = barPlayerIndex + 4;
                const uint32_t blinkOffset = blinkIndex << 3;
                const uint32_t blinkAt = blinkStates2 + blinkOffset;
                call.leave(v0, blinkAt);
                call.leave(a1, blinkStates2);
            }
            goto barRange;
        }
    }
barNotClosest:
    {
        const uint32_t blinkStates3 = as<HudBuildRadarStuffFrame>(call.sp())->blinkStates;
        const uint32_t blinkOffset2 = call.reg(v0) << 3;
        const uint32_t blinkAt2 = blinkStates3 + blinkOffset2;
        call.leave(v0, blinkAt2);
        call.leave(v1, blinkStates3);
    }
barRange:
    {
        const uint32_t closestDist = as<HudBuildRadarStuffFrame>(call.sp())->closestDist;
        const uint32_t closestDistFloat = bozo::ps2f::fromInt(closestDist);
        bozo::fcompare(ctx, bozo::ps2f::lt(carDistance, closestDistFloat));
        f[0] = closestDistFloat;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    if (bozo::fcond(ctx))
    {
        f[1] = bozo::ps2f::toInt(carDistance);
        as<HudBuildRadarStuffFrame>(call.sp())->closestDist = f[1];
        call.leave(at, 0x43fa0000); // 500.0f
        f[0] = 0x43fa0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(carDistance, 0x43fa0000u));
        nearestDist = as<HudBuildRadarStuffFrame>(call.sp())->closestDist;
        as<Hud>(self)->closestEnemyDist = nearestDist;
        if (!bozo::fcond(ctx))
            goto barShown;
        as<Hud>(self)->closestEnemy = barIndex;
    }
barShown:
    caughtInTrap.setFull(static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(barVehicle)->caughtInTrapByte))));
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    if (caughtInTrap.full() != 0)
        goto nextBar;
    call.leave(at, 0x43fa0000); // 500.0f
    f[0] = 0x43fa0000u;
    bozo::fcompare(ctx, bozo::ps2f::le(carDistance, 0x43fa0000u));
    if (bozo::fcond(ctx))
    {
        call.leave(v1, as<HudBuildRadarStuffFrame>(call.sp())->width);
    }
    else
    {
        if (call.reg64(v1) != call.reg64(fp))
        {
            barIndex = barIndex + 1;
            goto nextBarCount;
        }
        call.leave(v1, as<HudBuildRadarStuffFrame>(call.sp())->width);
    }
barBuild:
    {
        const uint32_t barScreenTop = barPixelY - 0xc;
        const uint32_t height2 = as<HudBuildRadarStuffFrame>(call.sp())->height;
        const uint64_t vehicle6 = barVehicle.full();
        const uint32_t centerX2 = as<HudBuildRadarStuffFrame>(call.sp())->centerX;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 1);
        const uint32_t centerY2 = as<HudBuildRadarStuffFrame>(call.sp())->centerY;
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(height2) >> 1);
        const uint32_t viewLeft = centerX2 - halfWidth;
        const uint32_t viewBottom = centerY2 + halfHeight;
        const uint32_t viewLeftPlus21 = viewLeft + 0x15;
        const uint32_t healthBarY = viewBottom - barScreenTop;
        const uint32_t healthBarX = barPixelX - viewLeftPlus21;
        const uint64_t thisHud = self.full();
        call.leave(v0, halfHeight);
        call.leave(v1, 0x500000);
        if (call.callGuest(8, kBuildHealthBar, kAfterBuildHealthBar, {argIn64(a0, thisHud), argIn(a1, sym::packetBuf_4fc630.address), argIn(a2, healthBarX), argIn(a3, healthBarY), argIn(t0, 0x2a), argIn(t1, 5), argIn64(t2, vehicle6)})) return;
    }
afterBuildHealthBar:
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    goto nextBar;
barHidden:
    barKind = as<Vehicle>(barVehicle)->vehicleKind;
    call.leave(a0, 0x200);
    call.leave(v0, 0x1e0);
    if (barKind.full() == 0x200ull)
    {
        {
            const uint32_t shell4 = sdata->shell;
            const uint32_t shellHigh5 = shell4 + shellUpperOffset;
            level3 = fieldAt<&ShellInfo::level>(shellHigh5 + 0x2354);
            call.leave(v0, 0x1e0);
            call.leave(v1, level3);
            call.leave(a0, 0x14);
        }
        if (wide(level3) != 0x14ull)
            goto barHiddenMode;
        {
            game10 = sdata->game;
            const uint32_t gameUpper3 = game10 + gameUpperOffset;
            gameMode3 = fieldAt<&TheGame::gameMode>(gameUpper3 + 0x6650);
            call.leave(v0, gameMode3);
            call.leave(v1, game10);
            call.leave(a0, 4);
        }
        if (wide(gameMode3) == 4ull)
        {
            call.leave(v0, game10 + gameUpperOffset);
        }
        else
        {
            call.leave(a0, 2);
            if (call.reg64(v0) != call.reg64(fp))
            {
                const bool c = call.reg64(v0) != 2ull;
                call.leave(v0, 0x1e0);
                if (c)
                    goto barHiddenMode;
            }
        barHiddenTeam:
            call.leave(v0, call.reg(v1) + gameUpperOffset);
        }
    barHiddenTeamTest:
        // type: v0 TheGame 0x1a8000
        bossPhase = fieldAt<&FinalBoss::phase>(call.reg(v0) + 0x3430);
        {
            const bool c = bossPhase.full() == 3ull;
            call.leave(v0, 0x1e0);
            if (c)
                goto barHiddenSkip;
        }
    }
barHiddenMode:
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    if (barKind.full() != call.reg64(v0))
        goto nextBar;
    {
        const uint32_t shell5 = sdata->shell;
        const uint32_t shellHigh6 = shell5 + shellUpperOffset;
        level4 = fieldAt<&ShellInfo::level>(shellHigh6 + 0x2354);
        call.leave(v0, shellHigh6);
        call.leave(v1, level4);
        call.leave(a0, 0xe);
    }
    if (wide(level4) != 0xeull)
    {
        call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
        goto nextBar;
    }
barHiddenGame:
    {
        const uint32_t game11 = sdata->game;
        const uint32_t gameUpper4 = game11 + gameUpperOffset;
        gameMode4 = fieldAt<&TheGame::gameMode>(gameUpper4 + 0x6650);
        call.leave(v0, gameMode4);
        call.leave(v1, 4);
    }
    if (wide(gameMode4) == 4ull)
    {
        as<Hud>(self)->closestEnemy = barIndex;
        goto barHiddenNext;
    }
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    if (call.reg64(v0) != call.reg64(fp))
        goto nextBar;
barHiddenSkip:
    as<Hud>(self)->closestEnemy = barIndex;
barHiddenNext:
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
nextBar:
    barIndex = barIndex + 1;
nextBarCount:
    moreBars = static_cast<int64_t>(barIndex.full()) < static_cast<int64_t>(call.reg64(a0));
    call.leave(v1, kCarSize);
    if (moreBars.full() != 0)
    {
        if (call.checkpoint(32, kBar)) return;
        goto bar;
    }
closest:
    {
        const uint32_t shell6 = sdata->shell;
        const uint32_t shellHigh7 = shell6 + 0x18000u;
        const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(shellHigh7 + 0x2360);
        underThreePlayers2 = static_cast<int64_t>(wide(numPlayers2)) < 3;
        call.leave(v0, shellHigh7);
        call.leave64(v1, 0x18000ull);
    }
    {
        const bool c = wide(underThreePlayers2) == 0;
        call.move(a0, s1);
        if (!c)
        {
            if (call.callGuest(8, kUpdateClosestEnemyInfo, kAfterUpdateClosestEnemyInfo, {argIn(a1, as<Hud>(call.reg(a0))->closestEnemy)})) return;
        }
    }
afterUpdateClosestEnemyInfo:
    call.leave64(ra, as<HudBuildRadarStuffFrame>(call.sp())->savedRa);
    call.leave64(fp, as<HudBuildRadarStuffFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HudBuildRadarStuffFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HudBuildRadarStuffFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HudBuildRadarStuffFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HudBuildRadarStuffFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HudBuildRadarStuffFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HudBuildRadarStuffFrame>(call.sp())->savedS2);
    self.setFull(as<HudBuildRadarStuffFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HudBuildRadarStuffFrame>(call.sp())->savedS0);
    f[20] = as<HudBuildRadarStuffFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x13eb40, 0x13ebacu, 0x13ebc4u, 0x13ebf0u, 0x13ed88u, 0x13ef18u, 0x13f03cu, 0x13f1f8u, 0x13f328u, 0x13f32cu, 0x13f344u, 0x13f350u, 0x13f378u, 0x13f3f4u, 0x13f410u, 0x13f47cu, 0x13f488u, 0x13f48cu, 0x13f4a0u, 0x13f4b8u, 0x13f4dcu, 0x13f500u, 0x13f520u, 0x13f544u, 0x13f564u, 0x13f584u, 0x13f588u, 0x13f5bcu, 0x13f5dcu, 0x13f5e0u, 0x13f5f8u, 0x13f624u, 0x13f62cu, 0x13f634u, 0x13f638u, 0x13f660u, 0x13f678u, 0x13f688u, 0x13f690u, 0x13f6a0u, 0x13f6c4u, 0x13f6c8u, 0x13f6f4u, 0x13f6f8u, 0x13f720u, 0x13f7a4u, 0x13f7a8u, 0x13f7b0u, 0x13f804u, 0x13f814u, 0x13f844u, 0x13f848u, 0x13f84cu, 0x13f8a8u, 0x13f8b8u, 0x13f8c8u, 0x13f8d8u, 0x13f8e0u, 0x13f8e4u, 0x13f8e8u, 0x13fa6cu, 0x13fa80u, 0x13faa0u, 0x13fab4u, 0x13fac8u, 0x13faccu, 0x13fb10u, 0x13fb84u, 0x13fba0u, 0x13fbc8u, 0x13fbd0u, 0x13fbdcu, 0x13fbe0u, 0x13fc08u, 0x13fc20u, 0x13fc30u, 0x13fc38u, 0x13fc48u, 0x13fc78u, 0x13fc88u, 0x13fca8u, 0x13fcacu, 0x13fcd4u, 0x13fd58u, 0x13fd5cu, 0x13fde4u, 0x13fde8u, 0x13fdf8u, 0x13fdfcu, 0x13fe3cu, 0x13fe48u, 0x13fe54u, 0x13fe84u, 0x13fe88u, 0x13fe8cu, 0x13feacu, 0x13feb8u, 0x13fef8u, 0x13ff2cu, 0x13ff74u, 0x13ff7cu, 0x13ffccu, 0x13ffd0u, 0x13ffe0u, 0x140000u, 0x140020u, 0x140024u, 0x140028u, 0x14002cu, 0x140038u, 0x140060u);
TMB_PORT_ORIGINAL(0x13eb40);
TMB_WAITS(0x13eb40);
