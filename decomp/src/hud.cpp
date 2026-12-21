// TMB decompilation: hud, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameBss.h"
#include "records/GameConst.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::HierCsPool;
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

// Hud::InitForReplay()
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

// Hud::ResetDBElements()
TMB_ROUTINE(0x140278, "ResetDBElements__3Hud", leaf, v0)
{
    const uint32_t hud = call.arg(0);
    const int32_t value = as<Hud>(hud)->radarArrowAhead;
    as<hierswitch>(value)->selected = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
    const int32_t value2 = as<Hud>(hud)->radarArrowBehind;
    as<hierswitch>(value2)->selected = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
    const int32_t value3 = as<Hud>(hud)->radarArrowRight;
    as<hierswitch>(value3)->selected = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
    const int32_t value4 = as<Hud>(hud)->radarArrowLeft;
    as<hierswitch>(value4)->selected = std::bit_cast<uint8_t>(static_cast<int8_t>(1));
    call.ret(value3);

    // The registers the original leaves.
    call.leave(3, value4); // v1
    call.leave(5, 1u); // a1
}

// __3Hud
TMB_ROUTINE(0x13aca0, "__3Hud", leaf, v0)
{
    const uint32_t hud = call.arg(0);
    as<Hud>(hud)->weaponListMode = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(call.arg(0));
}

// Hud::toggleWeaponDisplay()
TMB_ROUTINE(0x13cc70, "toggleWeaponDisplay__3Hud", leaf, v0)
{
    const uint32_t hud = call.arg(0);
    // type: a0 Hud
    const int32_t value = std::bit_cast<int32_t>(as<Hud>(hud)->weaponListMode);
    if (static_cast<int32_t>(value) != 0)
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

// void Hud::GetIdColor(int id, unsigned char *r, unsigned char *g, unsigned char *b): a player id's colour (ids
// 0x20 to 0x220, a step of 0x20; 0x13e2 grey; anything else white). Registers as the original leaves them: v0 the red,
// a0 the green, v1 the blue (ids 0x1c0, 0x1e0 and 0x220: v1 the green, the blue 0). Most colours pass a checkpoint
// between the red and the rest (the original's shared tail).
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
    call.leave64(a1, call.reg64(a1) & 1);
    if (call.reg64(a1) != 0)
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
    const uint32_t hud = call.reg(a0), message = call.reg(a1), priority = call.reg(a2), arg = call.reg(a3);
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
    const bool queued = shown < static_cast<int64_t>(call.reg64(a2));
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
    if (call.reg64(a3) == 0)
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
// +4 a node whose vector at +0x20 is moved: x at +0 and +0x18) is placed at right - (width - fraction * width) (energy:
// right +0x8a4, width +0x8a8, fraction the vehicle's (+0x5e0) +0x410 over 100, when not negative; turbo: +0x8ac, +0x8b0,
// the vehicle's +0x2214 over +0x2218, when over 0). Each bar's switch (+0x86c, +0x870) is set to 0 (hierSetSwitch) in
// either case; the turbo's is jumped to when there is none. s0 this, f20 the fraction (saved at sp + 0x20).
TMB_ROUTINE(0x13c088, "updateEnergyAndTurbo__3Hud", calls, none)
{
    uint32_t product;
    uint32_t turbo2;
    uint32_t asFloat;
    uint32_t asFloat2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetSwitch = 0x1d4ff8, kEnergyShown = 0x13c0d8, kEnergyHidden = 0x13c110, kTurboShown = 0x13c14c
    };
    constexpr uint32_t kHundred = 0x42c80000, kF20 = 0x20;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + kF20);
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    // The bar element's x (and +0x18) from the fraction in f20.
    const auto place = [&](uint32_t element, uint32_t width, uint32_t right) {
        const uint32_t hud = self;
        f[0] = call.read<uint32_t>(hud + width);
        f[2] = call.read<uint32_t>(hud + right);
        product = bozo::fmul(ctx, f[20], f[0]);
        const uint32_t vector = call.read<uint32_t>(call.read<uint32_t>(hud + element) + 4) + 0x20;
        call.leave(v0, vector);
        {
            const uint32_t difference = bozo::fsub(ctx, f[0], product);
            const uint32_t difference2 = bozo::fsub(ctx, f[2], difference);
            as<Vu1ObjData>(vector - 0x20)->barX1 = std::bit_cast<float>(static_cast<uint32_t>(difference2));
            as<Vu1ObjData>(vector - 0x20)->barX0 = std::bit_cast<float>(static_cast<uint32_t>(difference2));
            f[0] = difference;
            f[1] = difference2;
        }
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        self = call.reg(s0);
        const uint32_t hud = self;
        call.write<uint32_t>(call.sp() + kF20, f[20]);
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
            call.leave(a0, as<Hud>(hud)->turboBarSwitch);
            call.leave(a1, 0);
            if (call.callGuest(8, kSetSwitch, kEnergyHidden))
                return;
            break;
        }
        call.leave(at, kHundred);
        f[0] = kHundred;
        call.leave(a0, as<Hud>(hud)->turboBarSwitch);
        f[20] = bozo::fdiv(ctx, f[1], f[0]);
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
    asFloat = bozo::ps2f::fromInt(static_cast<uint32_t>(turbo));
    f[1] = asFloat;
    call.leave(a0, as<Hud>(hud)->energyBarSwitch);
    asFloat2 = bozo::ps2f::fromInt(as<Vehicle>(vehicle)->energyMax);
    f[0] = asFloat2;
    f[20] = bozo::fdiv(ctx, asFloat, asFloat2);
    if (call.callGuest(8, kSetSwitch, kTurboShown))
        return;
    place(0x860, 0x8b0, 0x8ac);
    finish();
}
TMB_RESUMES(0x13c088, 0x13c0d8u, 0x13c110u, 0x13c14cu);

// void Hud::updateMachineGunOverheat(void): mOverheatFlashDelay = 250; the overheat element's (+0x8d8) byte at +8:
// 1 while the vehicle's (+0x5e0) +0x2228 is 1; 0 while its heat (+0x2220) is not over 0.75 times its limit (+0x2224;
// as doubles: litodp, dpmul, dpcmp); otherwise flashing between 1 and 2: each time the time since +0x9ac
// (timerGetCurTics, over 576) passes mOverheatFlashDelay, +0x9ac is the time again and +0x9b0 flips between 0 and 1,
// the byte 1 when +0x9b0 is 1, else 2. s0 the vehicle (then the heat as a double), s1 this, s2 1.
TMB_ROUTINE(0x13c4d0, "updateMachineGunOverheat__3Hud", calls, none)
{
    uint32_t asFloat;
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
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
                const uint32_t v0Value2 = state;
                const uint64_t s1Value = hud2;
                self = static_cast<uint32_t>(s1Value);
                call.leave(v0, v0Value2);
                call.leave(v1, 250);
                call.leave(s0, vehicle);
                call.leave64(s1, s1Value);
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
        call.leave(a0, as<Vehicle>(call.reg(s0))->machineGunHeat);
        if (call.callGuest(8, kLitodp, kHeat))
            return;
        [[fallthrough]];
    }
    case kHeat:
        call.leave(a0, as<Vehicle>(call.reg(s0))->machineGunHeatMax);
        call.move(s0, v0);
        if (call.callGuest(8, kLitodp, kLimit))
            return;
        [[fallthrough]];
    case kLimit:
        call.leave64(a1, kThreeQuarters);
        call.move(a0, v0);
        if (call.callGuest(8, kDpmul, kScaled))
            return;
        [[fallthrough]];
    case kScaled:
        call.move(a0, s0);
        call.move(a1, v0);
        if (call.callGuest(8, kDpcmp, kCompared))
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
            f[2] = bozo::ps2f::fromInt(sdata->mOverheatFlashDelay);
            const uint32_t atValue = k576;
            f[1] = k576;
            const uint32_t v0Value = curTics - overheatFlashTics;
            asFloat = bozo::ps2f::fromInt(v0Value);
            f[0] = bozo::fdiv(ctx, asFloat, f[1]);
            call.leave(at, atValue);
            call.leave(v0, v0Value);
            call.leave(v1, overheatFlashTics);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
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
        as<Hud>(hud)->overheatFlashTics = call.reg(v0);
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
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    // A run of four words cleared from the last down (a1 the count left, v0 the word).
    const auto clearDown = [&](uint32_t label) {
        for (;;)
        {
            const uint32_t word = call.reg(v0);
            call.write<uint32_t>(word, 0);
            const int32_t left = static_cast<int32_t>(call.reg(a1)) - 1;
            call.leave(a1, static_cast<uint32_t>(left));
            call.leave(v0, word - 4);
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
            const uint64_t a0Value2 = call.reg64(a0);
            self = static_cast<uint32_t>(a0Value2);
            call.leave(v0, 0x2f);
            call.leave(v1, 0x68);
            call.leave64(s0, a0Value2);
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
        call.move(a0, v0);
        call.leave(a1, call.sp());
        call.leave(a2, call.sp() | 4);
        if (call.callGuest(8, kGetCenter, kCentred))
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
        call.leave(t4, hud + 0x340);
        call.leave(t3, hud + 0x3a4);
        call.leave(t2, hud + 0x408);
        call.leave(t1, hud + 0x46c);
        call.leave(t0, hud + 0x4d0);
        call.leave(a1, 0);
        call.leave(a3, hud + 0x1b0);
        call.leave(a2, hud + 0x20);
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
                element<&Hud::blipX>(call.reg(a2)) = 0;
                element<&Hud::blipY>(call.reg(a3)) = 0;
                call.write<uint8_t>(call.reg(t4) + j, 0);
                call.write<uint8_t>(call.reg(t3) + j, 0);
                const uint32_t a0Value = call.reg(t2) + j;
                call.write<uint8_t>(a0Value, 0);
                call.write<uint8_t>(call.reg(t1) + j, 0);
                const uint32_t v1Value = call.reg(t0) + j;
                call.write<uint8_t>(v1Value, 0);
                call.leave(v1, v1Value);
                call.leave(a0, a0Value);
            }
            const int32_t next = static_cast<int32_t>(j) + 1;
            call.leave(a1, static_cast<uint32_t>(next));
            call.leave(a3, call.reg(a3) + 4);
            call.leave(v0, next < kSlots);
            call.leave(a2, call.reg(a2) + 4);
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
    uint64_t v1Value3;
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
    call.move(s0, a1);
    if (call.callGuest(8, kViewGetScreenDisplay, kAfterViewGetScreenDisplay))
        return;
afterViewGetScreenDisplay:
    call.move(s1, v0);
    if (static_cast<int64_t>(call.reg64(s0)) >= 0)
    {
        call.leave(v0, 0x2d00);
        game3 = sdata->game;
        call.leave(v1, game3);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0x2d00u));
        {
            const uint32_t vehicle = game3 + call.reg(v0);
            const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
            const uint32_t s2Value = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
            call.leave(v1, vehicle);
            call.leave(a0, vehicleKind);
            call.leave(s2, s2Value);
        }
    }
    else
    {
        call.leave(s2, 0);
    }
    {
        const uint32_t shell = sdata->shell;
        const uint32_t v0Value2 = shell + 0x18000u;
        level = fieldAt<&ShellInfo::level>(v0Value2 + 0x2354);
        call.leave(v0, 0x10000);
        call.leave(v1, level);
        call.leave(a0, 0xe);
        call.leave(a1, shell);
    }
    if (wide(level) == 0xeull)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t v0Value3 = game + 0x1a8000u;
            // type: v0Value3 TheGame 0x1a8000
            gameMode = fieldAt<&TheGame::gameMode>(v0Value3 + 0x6650);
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
        const uint64_t v0Value4 = call.reg64(v0) | 0x8000ull;
        const uint32_t v0Value5 = call.reg(a1) + static_cast<uint32_t>(v0Value4);
        level2 = fieldAt<&ShellInfo::level>(v0Value5 + 0x2354);
        call.leave(v0, 0x240000);
        call.leave(v1, level2);
        call.leave(a0, 0x14);
    }
    if (wide(level2) != 0x14ull)
        goto L_140194;
    {
        const uint32_t game2 = sdata->game;
        const uint32_t v0Value7 = game2 + 0x1a8000u;
        // type: v0Value7 TheGame 0x1a8000
        gameMode2 = fieldAt<&TheGame::gameMode>(v0Value7 + 0x6650);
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
        const uint32_t v0Value9 = call.reg(a1) + 0x1a8000u;
        // type: v0Value9 TheGame 0x1a8000
        const uint32_t phase = fieldAt<&FinalBoss::phase>(v0Value9 + 0x3430);
        v1Value3 = wide(phase) ^ 0x3ull;
        call.leave(v0, v0Value9);
        call.leave64(v1, v1Value3);
        call.leave(a0, 0x10);
    }
    if (v1Value3 == 0)
        call.leave64(s2, 0x10ull);
L_140190:
    call.leave(v0, 0x240000);
L_140194:
    {
        const uint32_t v0Value10 = call.reg(v0) - 0x3ad0;
        const uint32_t s0Value = call.reg(s2) + v0Value10;
        // type: s0Value GameData 0x7830
        const uint32_t hudCarWidths = element<&GameData::hudCarWidths>(s0Value);
        call.leave(v0, v0Value10);
        call.leave(a0, 1);
        call.leave(a1, hudCarWidths);
        call.leave(a2, 7);
        call.leave(a3, 1);
        call.leave(t0, 6);
        call.leave(s0, s0Value);
    }
    if (call.callGuest(8, kFontSetCharSizesInPixels, kAfterFontSetCharSizesInPixels))
        return;
afterFontSetCharSizesInPixels:
    if (call.callGuest(8, kViewIsRearLargeActive, kAfterViewIsRearLargeActive))
        return;
afterViewIsRearLargeActive:
    if (call.reg64(v0) != 0)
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
    call.leave(a0, 1);
    call.leave(a1, call.reg(a1) - 0x1);
    call.leave(a2, 6);
    call.leave(a3, 1);
    call.leave(t0, 6);
    if (call.callGuest(8, kFontSetCharSizesInPixels, kAfterFontSetCharSizesInPixels2))
        return;
afterFontSetCharSizesInPixels2:
    call.leave(a0, 1);
    goto L_140230;
L_140228:
    call.leave(s0, 0xc);
L_14022c:
    call.leave(a0, 1);
L_140230:
    call.leave(a1, 0x46);
    call.leave(a2, 0x50);
    call.leave(a3, 0);
    if (call.callGuest(8, kFontSetColor, kAfterFontSetColor))
        return;
afterFontSetColor:
    {
        const uint32_t v1Value4 = call.reg(s2) << 2;
        const uint64_t s1Value = call.reg64(s1);
        const uint32_t v1Value5 = v1Value4 + sym::hudCarNames.address;
        const uint64_t s0Value2 = call.reg64(s0);
        const uint32_t hudCarNames = element<&GameData::hudCarNames>(v1Value5);
        call.leave(v0, sym::hudCarNames.address);
        call.leave(v1, v1Value5);
        call.leave(a0, 1);
        call.leave64(a1, s1Value);
        call.leave64(a2, s0Value2);
        call.leave(a3, hudCarNames);
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0x0}});
    call.jumpOriginal(kFontSpritePrintCenteredXY);
    return;
}
TMB_RESUMES(0x140098, 0x1400b4u, 0x1401b4u, 0x1401bcu, 0x140220u, 0x140240u);
TMB_WAITS(0x140098);

// void Hud::InitAfterDbLoad(void): the HUD's set-up once the level's database is in: initHudSound, three
// collision sets made and hooked into the hierarchy (csCreate, hierCsAddToCsList, hierSetCsEpNode), an animation
// paused on its first frame (animationGetHandle, animationPause, animationSetToFrame), and the HUD's positions and
// flags (+0x14, +0x18, +0x5d4..+0x5e0, +0x810..+0x848, +0x8bc..+0x8d0, +0x9bc, +0x9c0) from the shell's settings; a
// loop with a checkpoint. s2 this.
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
    uint32_t v0Value;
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
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
            v0Value = shell + 0x18000u;
            const uint64_t a0Value = call.reg64(a0);
            numPlayers = fieldAt<&ShellInfo::numPlayers>(v0Value + 0x2360);
            const uint64_t s2Value = a0Value;
            self = static_cast<uint32_t>(s2Value);
            call.leave(v0, v0Value);
            call.leave(v1, numPlayers);
            call.leave(a0, 1);
            call.leave64(s2, s2Value);
        }
    }
    if (wide(numPlayers) != 1ull)
    {
        gameMode = fieldAt<&ShellInfo::gameMode>(v0Value + 0x235c);
        {
            const bool taken = wide(gameMode) != 0;
            call.leave(v0, 2);
            if (taken)
                goto L_13d6c8;
        }
    }
    f[5] = call.read<uint32_t>(0x4f8188); // -1.895f
    call.leave(v1, 0x68);
    f[4] = call.read<uint32_t>(0x4f818c); // 3.36f
    f[0] = call.read<uint32_t>(0x4f8190); // 1.1099f
    f[1] = call.read<uint32_t>(0x4f8194); // 1.499724f
    f[2] = call.read<uint32_t>(0x4f8198); // 3.500538f
    f[3] = call.read<uint32_t>(0x4f819c); // -0.889606f
    call.leave(v0, 0x2f);
    goto L_13d760;
L_13d6c8:
    {
        const bool taken = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, 0x38);
        if (!taken)
        {
            {
                radarOffsetX = call.read<uint32_t>(0x4f81a0); // -2.32f
                f[11] = radarOffsetX;
                radarOffsetY = call.read<uint32_t>(0x4f81a4); // 4.16998f
                f[10] = radarOffsetY;
                radarOffsetZ = call.read<uint32_t>(0x4f81a8); // 0.62f
                f[0] = radarOffsetZ;
                f[1] = 0x3fe00000u;
                weaponOffsetY = call.read<uint32_t>(0x4f81ac); // 3.969981f
                f[2] = weaponOffsetY;
                weaponOffsetZ = call.read<uint32_t>(0x4f81b0); // -0.31f
                f[3] = weaponOffsetZ;
                radarOffsetSplitX = call.read<uint32_t>(0x4f81b4); // -1.245f
                f[4] = radarOffsetSplitX;
                radarOffsetSplitY = call.read<uint32_t>(0x4f81b8); // 3.579999f
                f[5] = radarOffsetSplitY;
                radarOffsetSplitZ = call.read<uint32_t>(0x4f81bc); // 1.46f
                f[6] = radarOffsetSplitZ;
                weaponOffsetSplitX = call.read<uint32_t>(0x4f81c0); // 0.76f
                f[7] = weaponOffsetSplitX;
                f[8] = 0x40600000u;
                weaponOffsetSplitZ = call.read<uint32_t>(0x4f81c4); // -1.1799f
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
    f[5] = call.read<uint32_t>(0x4f81c8); // -1.62f
    f[4] = call.read<uint32_t>(0x4f81cc); // 6.369872f
    call.leave(v0, 0x1c);
    f[0] = call.read<uint32_t>(0x4f81d0); // 1.05f
    f[1] = call.read<uint32_t>(0x4f81d4); // 1.03f
    f[2] = call.read<uint32_t>(0x4f81d8); // 5.989817f
    f[3] = call.read<uint32_t>(0x4f81dc); // -0.54f
L_13d760:
    as<Hud>(self)->radarOffsetX = f[5];
    as<Hud>(self)->radarOffsetY = f[4];
    as<Hud>(self)->radarOffsetZ = f[0];
    as<Hud>(self)->weaponOffsetX = f[1];
    as<Hud>(self)->weaponOffsetY = f[2];
    as<Hud>(self)->weaponOffsetZ = f[3];
L_13d778:
    {
        as<Hud>(self)->radarWidth = call.reg(v1);
        as<Hud>(self)->radarHeight = call.reg(v0);
        game = sdata->game;
        const uint32_t playerIndex = as<Hud>(self)->playerIndex;
        const uint32_t v0Value3 = game + 0x1b3dd4u;
        const uint32_t v1Value2 = playerIndex << 2;
        as<Hud>(self)->livesDialTarget = 0;
        const uint32_t v0Value4 = v0Value3 + v1Value2;
        as<Hud>(self)->livesDialAngle = 0;
        // type: v0Value4 TheGame 0x1b3dd4
        viewVehicle = element<&TheGame::viewVehicle>(v0Value4);
        const uint32_t a3Value = self + 0x7e4;
        as<Hud>(self)->lastLives = 0;
        call.leave(v0, v0Value4);
        call.leave(v1, viewVehicle);
        call.leave(a0, 0x2d00);
        call.leave(a1, game);
        call.leave(a2, 0xd);
        call.leave(a3, a3Value);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
    {
        as<Hud>(self)->lastEnemiesLeft = 0;
        as<Hud>(self)->enemiesDialTarget = 0;
        as<Hud>(self)->enemiesDialAngle = 0;
        as<Hud>(self)->enemiesTensDialTarget = 0;
        const uint32_t vehicle = call.reg(v0) + game;
        as<Hud>(self)->enemiesTensDialAngle = 0;
        as<Hud>(self)->vehicle = vehicle;
        const uint32_t v0Value5 = self + 0x7dc;
        call.leave(v0, v0Value5);
        call.leave(v1, vehicle);
    }
loop1:
    as<RadarBlink>(call.reg(v0))->state = 0;
    call.leave(a2, call.reg(a2) - 0x1);
    call.leave(v0, call.reg(v0) - 0x8);
    if (static_cast<int64_t>(call.reg64(a2)) >= 0)
    {
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
    call.move(a0, a3);
    call.leave(s0, 0x190000);
    if (call.callGuest(8, kInitHudSound, kAfterInitHudSound))
        return;
afterInitHudSound:
    call.leave64(s0, call.reg64(s0) | 0xc20ull);
    if (call.callGuest(8, kCsCreate, kAfterCsCreate))
        return;
afterCsCreate:
    call.leave64(s1, 0x8000ull);
    as<Hud>(self)->specialAimCs = call.reg(v0);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->drawMe = 0;
    call.leave(a0, as<Hud>(self)->specialAimCs);
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList))
        return;
afterHierCsAddToCsList:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t playerIndex2 = as<Hud>(self)->playerIndex;
        const uint32_t v0Value6 = game2 + call.reg(s0);
        const uint32_t specialAimCs = as<Hud>(self)->specialAimCs;
        const uint32_t v0Value7 = v0Value6 + call.reg(s1);
        const uint32_t v1Value4 = playerIndex2 << 2;
        const uint32_t v0Value8 = v0Value7 + v1Value4;
        // type: v0Value8 TheGame 0x198c20
        const uint32_t specialAimNode = element<&TheGame::specialAimNode>(v0Value8 + 0x2fc8);
        call.leave(v0, v0Value8);
        call.leave(v1, v1Value4);
        call.leave(a0, specialAimCs);
        call.leave(a1, specialAimNode);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode))
        return;
afterHierSetCsEpNode:
    if (call.callGuest(8, kCsCreate, kAfterCsCreate2))
        return;
afterCsCreate2:
    as<Hud>(self)->specialMarkerCs = call.reg(v0);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->drawMe = 0;
    call.leave(a0, as<Hud>(self)->specialMarkerCs);
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList2))
        return;
afterHierCsAddToCsList2:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t specialMarkerCs = as<Hud>(self)->specialMarkerCs;
        const uint32_t v0Value9 = game3 + call.reg(s0);
        const uint32_t v0Value10 = v0Value9 + call.reg(s1);
        const uint32_t specialMarkerNode = fieldAt<&TheGame::specialMarkerNode>(v0Value10 + 0x2fd8);
        call.leave(v0, v0Value10);
        call.leave(a0, specialMarkerCs);
        call.leave(a1, specialMarkerNode);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode2))
        return;
afterHierSetCsEpNode2:
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.move(a0, sp);
    call.leave(a1, 0xfdd);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle))
        return;
afterAnimationGetHandle:
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause))
        return;
afterAnimationPause:
    f[12] = 0;
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame))
        return;
afterAnimationSetToFrame:
    if (call.callGuest(8, kCsCreate, kAfterCsCreate3))
        return;
afterCsCreate3:
    as<Hud>(self)->spectreLockOnCs = call.reg(v0);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->drawMe = 0;
    call.leave(a0, as<Hud>(self)->spectreLockOnCs);
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList3))
        return;
afterHierCsAddToCsList3:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t spectreLockOnCs = as<Hud>(self)->spectreLockOnCs;
        const uint32_t v0Value11 = game4 + call.reg(s0);
        const uint32_t v0Value12 = v0Value11 + call.reg(s1);
        const uint32_t spectreLockOnNode = fieldAt<&TheGame::spectreLockOnNode>(v0Value12 + 0x3030);
        call.leave(v0, v0Value12);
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

// void Hud::updateHealthBar(void): from the player vehicle's +0x3f0 / +0x3f4 (floats), the bar's hierarchy
// switches set (hierSetSwitch), a blink from timerGetFieldCount and playLowHealthBeepSound; the HUD's fields
// (+0x5e0, +0x858..+0x8d4) read and the switches' words written as the original. s0 this.
TMB_ROUTINE(0x13c1a8, "updateHealthBar__3Hud", calls, none)
{
    uint32_t health3;
    uint32_t c0_01;
    uint32_t product;
    uint32_t difference;
    uint32_t c0_7;
    uint32_t c0_72;
    uint32_t c0_11;
    uint32_t c0_73;
    uint32_t health4;
    uint32_t c0_012;
    uint32_t product2;
    uint32_t difference2;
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
    uint32_t v0Value2;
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
    uint32_t hudSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
        call.leave64(s0, hud);
        hudSaved = call.reg(s0);
    }
    if (wide(healthBar) == 0)
    {
        call.leave(v0, as<Hud>(static_cast<uint32_t>(hud))->enemyHealthBar);
        goto L_13c318;
    }
    vehicle = as<Hud>(hudSaved)->vehicle;
    call.leave(v0, vehicle);
    f[21] = 0;
    health3 = as<Vehicle>(vehicle)->health;
    f[0] = health3;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, health3));
    call.leave(a0, as<Hud>(hudSaved)->healthBarSwitch);
    if (bozo::fcond(ctx))
    {
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch))
            return;
    afterHierSetSwitch:
        vehicle2 = as<Hud>(hudSaved)->vehicle;
        call.leave(v0, vehicle2);
        {
            const uint32_t maxHealth = as<Vehicle>(vehicle2)->maxHealth;
            const uint32_t health = as<Vehicle>(vehicle2)->health;
            const uint32_t quotient = bozo::fdiv(ctx, health, maxHealth);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[21], quotient));
            f[0] = health;
            f[1] = maxHealth;
            f[20] = quotient;
        }
        if (!bozo::fcond(ctx))
        {
            f[0] = as<Hud>(hudSaved)->healthBarLength;
        }
        else
        {
            c0_01 = call.read<uint32_t>(0x4f8144); // 0.01f
            f[20] = bozo::fadd(ctx, f[20], c0_01);
            f[0] = as<Hud>(hudSaved)->healthBarLength;
        }
        {
            f[1] = as<Hud>(hudSaved)->healthBarPos;
            product = bozo::fmul(ctx, f[20], f[0]);
            f[3] = product;
            const uint32_t healthBar2 = as<Hud>(hudSaved)->healthBar;
            f[2] = 0x3f000000u;
            vuData = as<hierobject>(healthBar2)->vuData;
            f[0] = bozo::fsub(ctx, f[0], product);
            call.leave(at, 0x3f000000);
            call.leave(v0, vuData);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3f000000u, f[20]));
        call.leave(v0, vuData + 0x20);
        difference = bozo::fsub(ctx, f[1], f[0]);
        f[1] = difference;
        as<Vu1ObjData>(call.reg(v0) - 0x20)->healthBarX1 = std::bit_cast<float>(static_cast<uint32_t>(difference));
        as<Vu1ObjData>(call.reg(v0) - 0x20)->healthBarX0 = std::bit_cast<float>(static_cast<uint32_t>(difference));
        if (bozo::fcond(ctx))
        {
            healthBar3 = as<Hud>(hudSaved)->healthBar;
            call.leave(v0, healthBar3);
            c0_7 = call.read<uint32_t>(0x4f8148); // 0.7f
            f[0] = c0_7;
            as<hierobject>(healthBar3)->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[21]));
            as<hierobject>(healthBar3)->colorG = std::bit_cast<float>(static_cast<uint32_t>(c0_7));
            as<hierobject>(healthBar3)->colorR = std::bit_cast<float>(static_cast<uint32_t>(f[21]));
            goto afterHierSetSwitch3;
        }
        call.leave(at, 0x3e800000); // 0.25f
        f[0] = 0x3e800000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3e800000u, f[20]));
        healthBar4 = as<Hud>(hudSaved)->healthBar;
        call.leave(v0, healthBar4);
        if (bozo::fcond(ctx))
        {
            c0_72 = call.read<uint32_t>(0x4f814c); // 0.7f
            f[0] = c0_72;
            as<hierobject>(healthBar4)->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[21]));
            as<hierobject>(healthBar4)->colorG = std::bit_cast<float>(static_cast<uint32_t>(c0_72));
            as<hierobject>(healthBar4)->colorR = std::bit_cast<float>(static_cast<uint32_t>(c0_72));
            goto afterHierSetSwitch3;
        }
        c0_11 = call.read<uint32_t>(0x4f8150); // 0.11f
        f[0] = c0_11;
        c0_73 = call.read<uint32_t>(0x4f8154); // 0.7f
        f[1] = c0_73;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], c0_11));
        as<hierobject>(call.reg(v0))->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[21]));
        as<hierobject>(call.reg(v0))->colorR = std::bit_cast<float>(static_cast<uint32_t>(c0_73));
        as<hierobject>(call.reg(v0))->colorG = std::bit_cast<float>(static_cast<uint32_t>(f[21]));
        if (!bozo::fcond(ctx))
            goto afterHierSetSwitch3;
        if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount))
            return;
    afterTimerGetFieldCount:
        {
            const uint64_t v0Value = call.reg64(v0) & 0x3full;
            v0Value2 = static_cast<int64_t>(v0Value) < 32;
            call.leave(v0, v0Value2);
        }
        if (wide(v0Value2) != 0)
        {
            call.leave(a0, as<Hud>(hudSaved)->healthBarSwitch);
            call.leave(a1, 1);
            if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch2))
                return;
        afterHierSetSwitch2:
            call.leave(v0, as<Hud>(hudSaved)->enemyHealthBar);
            goto L_13c318;
        }
        if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount2))
            return;
    afterTimerGetFieldCount2:
        call.leave64(v0, call.reg64(v0) & 0x3full);
        call.leave(v1, 0x20);
        if (call.reg64(v0) != 0x20ull)
        {
            call.leave(v0, as<Hud>(hudSaved)->enemyHealthBar);
            goto L_13c318;
        }
        call.leave(a1, as<Hud>(hudSaved)->vehicle);
        call.leave(a0, hudSaved + 0x7e4);
        if (call.callGuest(8, kPlayLowHealthBeepSound, kAfterPlayLowHealthBeepSound))
            return;
    afterPlayLowHealthBeepSound:
        call.leave(v0, as<Hud>(hudSaved)->enemyHealthBar);
        goto L_13c318;
    }
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch3))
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
    call.leave(a2, game);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(a1, game + call.reg(v0));
    if (call.reg64(a1) == 0)
    {
        call.leave(a0, as<Hud>(hudSaved)->enemyHealthBarSwitch);
        goto L_13c478;
    }
    health4 = as<Vehicle>(call.reg(a1))->health;
    f[3] = health4;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, health4));
    call.leave(v0, 0x1b0000);
    if (!bozo::fcond(ctx))
        goto L_13c474;
    {
        const uint32_t v0Value3 = call.reg(a2) + call.reg(v0);
        level = fieldAt<&TheGame::level>(v0Value3 + 0x3db0);
        call.leave(v0, v0Value3);
        call.leave(v1, level);
        call.leave(a0, 0x14);
    }
    if (wide(level) != 0x14ull)
    {
        f[0] = as<Vehicle>(call.reg(a1))->maxHealth;
    }
    else
    {
        {
            const uint32_t a0Value2 = call.reg(a2) + 0x1a8000u;
            // type: a0Value2 TheGame 0x1a8000
            cs = fieldAt<&FinalBoss::cs>(a0Value2 + 0x3500);
            call.leave(v0, 0x200);
            call.leave(v1, cs);
            call.leave(a0, a0Value2);
        }
        if (wide(cs) != 0)
        {
            vehicleKind = as<Vehicle>(call.reg(a1))->vehicleKind;
            call.leave(v1, vehicleKind);
            if (wide(vehicleKind) != 0x200ull)
            {
                f[0] = as<Vehicle>(call.reg(a1))->maxHealth;
                goto L_13c3b0;
            }
            {
                const uint32_t initialHealth = fieldAt<&FinalBoss::initialHealth>(call.reg(a0) + 0x3438);
                const uint32_t asFloat = bozo::ps2f::fromInt(initialHealth);
                const uint32_t health2 = fieldAt<&FinalBoss::health>(call.reg(a0) + 0x343c);
                const uint32_t asFloat2 = bozo::ps2f::fromInt(health2);
                const uint32_t quotient2 = bozo::fdiv(ctx, asFloat2, asFloat);
                f[0] = asFloat2;
                f[1] = asFloat;
                f[20] = quotient2;
            }
            goto L_13c3b4;
        }
        f[0] = as<Vehicle>(call.reg(a1))->maxHealth;
    }
L_13c3b0:
    f[20] = bozo::fdiv(ctx, f[3], f[0]);
L_13c3b4:
    call.leave(a0, as<Hud>(hudSaved)->enemyHealthBarSwitch);
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch4))
        return;
afterHierSetSwitch4:
    f[4] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[20]));
    if (!bozo::fcond(ctx))
    {
        f[0] = as<Hud>(hudSaved)->enemyHealthBarLength;
    }
    else
    {
        c0_012 = call.read<uint32_t>(0x4f8158); // 0.01f
        f[20] = bozo::fadd(ctx, f[20], c0_012);
        f[0] = as<Hud>(hudSaved)->enemyHealthBarLength;
    }
    {
        f[1] = as<Hud>(hudSaved)->enemyHealthBarPos;
        product2 = bozo::fmul(ctx, f[20], f[0]);
        f[3] = product2;
        const uint32_t enemyHealthBar = as<Hud>(hudSaved)->enemyHealthBar;
        f[2] = 0x3f000000u;
        vuData2 = as<hierobject>(enemyHealthBar)->vuData;
        f[0] = bozo::fsub(ctx, f[0], product2);
        call.leave(at, 0x3f000000);
        call.leave(v0, vuData2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f000000u, f[20]));
    call.leave(v0, vuData2 + 0x20);
    difference2 = bozo::fsub(ctx, f[1], f[0]);
    f[1] = difference2;
    as<Vu1ObjData>(call.reg(v0) - 0x20)->barX1 = std::bit_cast<float>(static_cast<uint32_t>(difference2));
    as<Vu1ObjData>(call.reg(v0) - 0x20)->barX0 = std::bit_cast<float>(static_cast<uint32_t>(difference2));
    if (bozo::fcond(ctx))
    {
        enemyHealthBar2 = as<Hud>(hudSaved)->enemyHealthBar;
        call.leave(v0, enemyHealthBar2);
        c0_74 = call.read<uint32_t>(0x4f815c); // 0.7f
        f[0] = c0_74;
        as<hierobject>(enemyHealthBar2)->colorB = std::bit_cast<float>(static_cast<uint32_t>(0u));
        as<hierobject>(enemyHealthBar2)->colorG = std::bit_cast<float>(static_cast<uint32_t>(c0_74));
        as<hierobject>(enemyHealthBar2)->colorR = std::bit_cast<float>(static_cast<uint32_t>(0u));
        goto L_13c4b4;
    }
    call.leave(at, 0x3e800000); // 0.25f
    f[0] = 0x3e800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3e800000u, f[20]));
    enemyHealthBar3 = as<Hud>(hudSaved)->enemyHealthBar;
    call.leave(v0, enemyHealthBar3);
    if (bozo::fcond(ctx))
    {
        c0_75 = call.read<uint32_t>(0x4f8160); // 0.7f
        f[0] = c0_75;
        // type: v0 hierobject
        as<hierobject>(enemyHealthBar3)->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[4]));
        as<hierobject>(enemyHealthBar3)->colorG = std::bit_cast<float>(static_cast<uint32_t>(c0_75));
        as<hierobject>(enemyHealthBar3)->colorR = std::bit_cast<float>(static_cast<uint32_t>(c0_75));
        goto L_13c4b4;
    }
    c0_76 = call.read<uint32_t>(0x4f8164); // 0.7f
    f[0] = c0_76;
    // type: v0 hierobject
    as<hierobject>(call.reg(v0))->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[4]));
    as<hierobject>(call.reg(v0))->colorR = std::bit_cast<float>(static_cast<uint32_t>(c0_76));
    as<hierobject>(call.reg(v0))->colorG = std::bit_cast<float>(static_cast<uint32_t>(f[4]));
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
    uint32_t v0Value10;
    uint32_t v0Value12;
    uint32_t v0Value3;
    uint32_t v1Value;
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
            const uint64_t s0Value = hud;
            self = static_cast<uint32_t>(s0Value);
            call.leave(v0, messageTime2);
            call.leave64(s0, s0Value);
        }
    }
    if (static_cast<int64_t>(wide(messageTime2)) <= 0)
    {
        queuedMessage = as<Hud>(self)->queuedMessage;
        call.leave(a0, queuedMessage);
        as<Hud>(self)->messageTime = 0;
        if (static_cast<int64_t>(wide(queuedMessage)) <= 0)
            goto L_142984;
        {
            const uint32_t queuedMessageArg = as<Hud>(self)->queuedMessageArg;
            const uint32_t v0Value2 = call.reg(a0) - 0xa4;
            v0Value3 = wide(v0Value2) < 0x2ull;
            as<Hud>(self)->message = call.reg(a0);
            as<Hud>(self)->messageArg = queuedMessageArg;
            call.leave(v0, v0Value3);
            call.leave(v1, queuedMessageArg);
        }
        if (wide(v0Value3) != 0)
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
            v1Value = static_cast<int64_t>(wide(messageBlinkCounter2)) < 16;
            as<Hud>(self)->messageBlinkCounter = messageBlinkCounter2;
            call.leave(v0, messageBlinkCounter2);
            call.leave(v1, v1Value);
        }
        if (wide(v1Value) == 0)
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
        call.leave(v0, as<Hud>(self)->messageTime);
    }
    call.leave64(ra, as<HudUpdateMessageFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto L_142bf8;
    if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView))
        return;
afterViewGetCurView:
    call.move(a0, v0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetWH, kAfterViewGetWH))
        return;
afterViewGetWH:
    if (call.callGuest(8, kViewGetScreenDisplay, kAfterViewGetScreenDisplay))
        return;
afterViewGetScreenDisplay:
    call.leave(v1, 1);
    call.leave(a0, 1);
    if (call.reg64(v0) == 1ull)
    {
        call.leave(a1, 0x50);
        call.leave(a2, 0x44);
        call.leave(a3, 0x2c);
        if (call.callGuest(8, kFontSetColor, kAfterFontSetColor))
            return;
    afterFontSetColor:
        {
            const uint32_t viewWidth = as<HudUpdateMessageFrame>(call.sp())->viewWidth;
            const uint32_t message = as<Hud>(self)->message;
            const uint32_t a2Value = viewWidth >> 31;
            const uint32_t v0Value6 = message << 2;
            const uint32_t a1Value = viewWidth + a2Value;
            const uint32_t v0Value7 = v0Value6 + sym::messageBuf.address;
            const uint32_t a1Value2 = static_cast<uint32_t>(static_cast<int32_t>(a1Value) >> 1);
            const uint32_t messageBuf = element<&GameData::messageBuf>(v0Value7);
            const uint32_t a1Value3 = a1Value2 + 0x2e;
            call.leave(v0, v0Value7);
            call.leave(v1, sym::messageBuf.address);
            call.leave(a0, 1);
            call.leave(a1, a1Value3);
            call.leave(a2, 0x16);
            call.leave(a3, messageBuf);
        }
    }
    else
    {
        if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews))
            return;
    afterViewGetNumViews:
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
        call.leave(a0, 1);
        if (call.reg64(v0) != 0)
        {
            if (call.callGuest(8, kViewIsRearSmallActive, kAfterViewIsRearSmallActive))
                return;
        afterViewIsRearSmallActive:
            call.leave(a0, 1);
            if (call.reg64(v0) == 0)
                goto L_142abc;
        }
        call.leave(a1, 0x50);
        call.leave(a2, 0x44);
        call.leave(a3, 0x2c);
        if (call.callGuest(8, kFontSetColor, kAfterFontSetColor2))
            return;
    afterFontSetColor2:
        {
            const uint32_t message2 = as<Hud>(self)->message;
            const uint32_t viewWidth2 = as<HudUpdateMessageFrame>(call.sp())->viewWidth;
            const uint32_t a2Value2 = message2 << 2;
            const uint32_t a2Value3 = a2Value2 + sym::messageBuf.address;
            const uint32_t v0Value8 = viewWidth2 >> 31;
            const uint32_t a1Value4 = viewWidth2 + v0Value8;
            const uint32_t messageBuf2 = element<&GameData::messageBuf>(a2Value3);
            const uint32_t a1Value5 = static_cast<uint32_t>(static_cast<int32_t>(a1Value4) >> 1);
            call.leave(v0, v0Value8);
            call.leave(v1, sym::messageBuf.address);
            call.leave(a0, 1);
            call.leave(a1, a1Value5);
            call.leave(a2, 7);
            call.leave(a3, messageBuf2);
        }
    }
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kAfterFontSpritePrintCenteredXY))
        return;
afterFontSpritePrintCenteredXY:
    call.leave(a0, 1);
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor))
        return;
afterFontSetDefaultColor:
    call.leave64(ra, as<HudUpdateMessageFrame>(call.sp())->savedRa);
    goto L_142bf8;
L_142abc:
    {
        message3 = as<Hud>(self)->message;
        const uint32_t v0Value9 = message3 - 0xcc;
        v0Value10 = wide(v0Value9) < 0x11ull;
        call.leave(v0, v0Value10);
        call.leave(v1, message3);
        call.leave(a0, 0);
    }
    if (wide(v0Value10) == 0)
    {
        {
            const uint32_t v0Value11 = message3 - 0xb5;
            v0Value12 = wide(v0Value11) < 0x7ull;
        }
        {
            const bool taken = wide(v0Value12) != 0;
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
            const bool taken = call.reg64(v1) == call.reg64(v0);
            call.leave(v0, 0xde);
            if (taken)
                goto L_142b08;
        }
        {
            const bool taken = call.reg64(v1) == call.reg64(v0);
            call.leave(v0, 0xe8);
            if (taken)
                goto L_142b08;
        }
        call.leave(a1, 0x50);
        if (call.reg64(v1) != call.reg64(v0))
            goto L_142bac;
        call.leave(a0, 0);
    }
L_142b08:
    call.leave(a1, 0x19);
    if (call.callGuest(8, kFontSetSize, kAfterFontSetSize))
        return;
afterFontSetSize:
    call.leave(a0, 0);
    call.leave(a1, 2);
    if (call.callGuest(8, kFontSetSpacing, kAfterFontSetSpacing))
        return;
afterFontSetSpacing:
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value13 = game + 0x1b0000u;
        // type: v0Value13 TheGame 0x1b0000
        level = fieldAt<&TheGame::level>(v0Value13 + 0x3db0);
        call.leave(v0, v0Value13);
        call.leave(v1, level);
        call.leave(a0, 0);
        call.leave(a1, 0x14);
    }
    if (wide(level) == 0x14ull)
    {
        call.leave(a1, 0xff);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, kFontSetColor, kAfterFontSetColor3))
            return;
    afterFontSetColor3:
        call.leave(a2, as<Hud>(self)->message);
    }
    else
    {
        call.leave(a1, 0x50);
        call.leave(a2, 0x44);
        call.leave(a3, 0x2c);
        if (call.callGuest(8, kFontSetColor, kAfterFontSetColor4))
            return;
    afterFontSetColor4:
        call.leave(a2, as<Hud>(self)->message);
    }
    {
        const uint32_t viewWidth3 = as<HudUpdateMessageFrame>(call.sp())->viewWidth;
        const uint32_t a2Value4 = call.reg(a2) << 2;
        const uint32_t a2Value5 = a2Value4 + sym::messageBuf.address;
        const uint32_t v0Value14 = viewWidth3 >> 31;
        const uint32_t a1Value6 = viewWidth3 + v0Value14;
        const uint32_t messageBuf3 = element<&GameData::messageBuf>(a2Value5);
        const uint32_t a1Value7 = static_cast<uint32_t>(static_cast<int32_t>(a1Value6) >> 1);
        call.leave(v0, v0Value14);
        call.leave(v1, sym::messageBuf.address);
        call.leave(a0, 0);
        call.leave(a1, a1Value7);
        call.leave(a2, 7);
        call.leave(a3, messageBuf3);
    }
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kAfterFontSpritePrintCenteredXY2))
        return;
afterFontSpritePrintCenteredXY2:
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor2))
        return;
afterFontSetDefaultColor2:
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetDefaultSize, kAfterFontSetDefaultSize))
        return;
afterFontSetDefaultSize:
    call.leave64(ra, as<HudUpdateMessageFrame>(call.sp())->savedRa);
    goto L_142bf8;
L_142bac:
    call.leave(a2, 0x44);
    call.leave(a3, 0x2c);
    if (call.callGuest(8, kFontSetColor, kAfterFontSetColor5))
        return;
afterFontSetColor5:
    {
        const uint32_t message4 = as<Hud>(self)->message;
        const uint32_t viewWidth4 = as<HudUpdateMessageFrame>(call.sp())->viewWidth;
        const uint32_t a2Value6 = message4 << 2;
        const uint32_t a2Value7 = a2Value6 + sym::messageBuf.address;
        const uint32_t v0Value15 = viewWidth4 >> 31;
        const uint32_t a1Value8 = viewWidth4 + v0Value15;
        const uint32_t messageBuf4 = element<&GameData::messageBuf>(a2Value7);
        const uint32_t a1Value9 = static_cast<uint32_t>(static_cast<int32_t>(a1Value8) >> 1);
        call.leave(v0, v0Value15);
        call.leave(v1, sym::messageBuf.address);
        call.leave(a0, 0);
        call.leave(a1, a1Value9);
        call.leave(a2, 7);
        call.leave(a3, messageBuf4);
    }
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kAfterFontSpritePrintCenteredXY3))
        return;
afterFontSpritePrintCenteredXY3:
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor3))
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
    uint32_t product10;
    uint32_t sum2;
    uint32_t radarX3;
    uint32_t c0_785;
    uint32_t product11;
    uint32_t blipY;
    uint32_t asInt2;
    uint32_t asInt3;
    uint32_t asInt4;
    uint32_t c50;
    uint32_t f0Value2;
    uint32_t radarY;
    uint32_t blipCount14;
    uint32_t a1Value2;
    uint32_t a3Value2;
    uint32_t blipCount5;
    uint32_t active;
    uint64_t blipBlinkOn2;
    uint32_t blipCount4;
    uint64_t blipShown;
    uint32_t v0Value14;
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
    uint32_t hudSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t a2Value = call.reg64(a2);
        as<HudAddRadarSignalFrame>(call.sp())->savedF23 = f[23];
        const uint64_t hud = call.reg64(a0);
        {
            as<HudAddRadarSignalFrame>(call.sp())->savedF22 = f[22];
            as<HudAddRadarSignalFrame>(call.sp())->savedF21 = f[21];
            as<HudAddRadarSignalFrame>(call.sp())->savedF20 = f[20];
            active = as<Hud>(static_cast<uint32_t>(hud))->active;
            const uint32_t radarWidth = as<Hud>(static_cast<uint32_t>(hud))->radarWidth;
            const uint32_t asFloat = bozo::ps2f::fromInt(radarWidth);
            const uint32_t radarHeight = as<Hud>(static_cast<uint32_t>(hud))->radarHeight;
            const uint32_t asFloat2 = bozo::ps2f::fromInt(radarHeight);
            const uint32_t f23Value = f[12];
            f[21] = asFloat;
            f[22] = asFloat2;
            f[23] = f23Value;
        }
        call.leave(v0, active);
        call.leave64(s1, hud);
        hudSaved = call.reg(s1);
        call.leave64(s2, a2Value);
        fvector = call.reg(s2);
        call.leave64(s4, a3Value);
        call.leave64(s5, a1Value);
    }
    if (wide(active) == 0)
        goto printed;
    {
        const uint32_t vehicle = as<Hud>(hudSaved)->vehicle;
        vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        f[4] = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        call.leave(v0, vehicleKind);
        call.leave(v1, vehicle);
    }
    if (call.reg64(s5) != wide(vehicleKind))
        // type: v1 Vehicle
        goto otherVehicle;
    positionWord = as<Vehicle>(call.reg(v1))->positionWord;
    f[0] = positionWord;
    bozo::fcompare(ctx, bozo::ps2f::eq(positionWord, f[4]));
    f[3] = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
    if (!bozo::fcond(ctx))
        goto relativeFromY;
    positionWord42 = as<Vehicle>(call.reg(v1))->positionWord4;
    f[0] = positionWord42;
    bozo::fcompare(ctx, bozo::ps2f::eq(positionWord42, f[3]));
    call.leave64(ra, as<HudAddRadarSignalFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto done;
    f[1] = as<Vehicle>(call.reg(v1))->positionWord;
    goto relative;
otherVehicle:
    f[3] = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
relativeFromY:
    // type: v1 Vehicle
    f[1] = as<Vehicle>(call.reg(v1))->positionWord;
relative:
    call.leave(a0, call.reg(v1) + 0xd0);
    f[2] = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
    call.move(a1, sp);
    offsetX = bozo::fsub(ctx, f[4], f[1]);
    call.leave(a2, call.sp() + offsetof(HudAddRadarSignalFrame, radarX));
    call.leave(s3, hudSaved + 0x534);
    {
        as<HudAddRadarSignalFrame>(call.sp())->offsetX = offsetX;
        const uint32_t positionWord4 = as<Vehicle>(call.reg(v1))->positionWord4;
        const uint32_t difference = bozo::fsub(ctx, f[3], positionWord4);
        as<HudAddRadarSignalFrame>(call.sp())->offsetY = difference;
        const uint32_t positionWord8 = as<Vehicle>(call.reg(v1))->positionWord8;
        const uint32_t difference2 = bozo::fsub(ctx, f[2], positionWord8);
        as<HudAddRadarSignalFrame>(call.sp())->offsetZ = difference2;
        f[0] = difference;
        f[1] = positionWord8;
        f[2] = difference2;
    }
    if (call.callGuest(8, kTransform, kTransformed)) return;
transformed:
    {
        {
            const uint32_t radarX2 = as<HudAddRadarSignalFrame>(call.sp())->radarX;
            radarY = as<HudAddRadarSignalFrame>(call.sp())->radarY;
            const uint32_t product = bozo::fmul(ctx, radarX2, radarX2);
            f[1] = product;
        }
        const uint32_t blipCount = as<Hud>(hudSaved)->blipCount;
        product10 = bozo::fmul(ctx, radarY, radarY);
        f[0] = product10;
        const uint32_t v0Value = call.reg(s3) + blipCount;
        element<&Hud::blipShown>(v0Value) = 1u;
        sum2 = bozo::fadd(ctx, f[1], product10);
        f[12] = sum2;
        const uint32_t blipCount2 = as<Hud>(hudSaved)->blipCount;
        f[20] = bozo::fsqrt(ctx, sum2);
        const uint32_t v0Value2 = blipCount2 << 2;
        hud9 = hudSaved + v0Value2;
        call.leave(v0, hud9);
        call.leave(v1, 1);
        call.leave(a2, blipCount2);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[20]));
    as<Hud>(hud9)->blipType[0] = call.reg(s4);
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kSqrtDone)) return;
    sqrtDone:
        call.leave(a2, as<Hud>(hudSaved)->blipCount);
        f[20] = f[0];
    }
    call.leave(at, 0x447a0000); // 1000.0f
    f[4] = 0x447a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], 0x447a0000u));
    radarX3 = as<HudAddRadarSignalFrame>(call.sp())->radarX;
    f[3] = radarX3;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t half = 0x3f000000u;
            const uint32_t product2 = bozo::fmul(ctx, f[21], half);
            const uint32_t radarY2 = as<HudAddRadarSignalFrame>(call.sp())->radarY;
            const uint32_t product3 = bozo::fmul(ctx, f[22], half);
            const uint32_t quotient = bozo::fdiv(ctx, 0x447a0000u, product2);
            const uint32_t quotient2 = bozo::fdiv(ctx, 0x447a0000u, product3);
            const uint32_t quotient3 = bozo::fdiv(ctx, radarX3, quotient);
            const uint32_t quotient4 = bozo::fdiv(ctx, radarY2, quotient2);
            as<HudAddRadarSignalFrame>(call.sp())->radarX = quotient3;
            as<HudAddRadarSignalFrame>(call.sp())->radarY = quotient4;
            f[0] = quotient2;
            f[1] = quotient;
            f[2] = quotient4;
            f[3] = quotient3;
        }
        goto placed;
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], f[20]));
    call.leave(v0, 2);
    if (!bozo::fcond(ctx))
        goto checkRim;
    f[12] = as<HudAddRadarSignalFrame>(call.sp())->radarX;
    if (call.reg64(s4) != 0)
        goto checkRim;
    call.leave(v0, call.reg(s3) + call.reg(a2));
    f[13] = as<HudAddRadarSignalFrame>(call.sp())->radarY;
    element<&Hud::blipShown>(call.reg(v0)) = 0;
    if (call.callGuest(8, kAtan2f, kEdgeAngle)) return;
edgeAngle:
    f[1] = 0;
    f[21] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], 0u));
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t dblAngleBound314 = fieldAt<&GameConst::dblAngleBound314>(0x4e0000u + 0x6eb8);
            f[12] = f[21];
            call.leave(at, 0x4e0000);
            call.leave64(s0, dblAngleBound314);
        }
        if (call.callGuest(8, kFptodp, kWrapToDouble)) return;
    wrapToDouble:
        call.move(a0, v0);
        call.move(a1, s0);
        if (call.callGuest(8, kDpadd, kWrapAdded)) return;
    wrapAdded:
        call.move(a0, v0);
        call.move(a1, s0);
        if (call.callGuest(8, kDpadd, kWrapAddedTwice)) return;
    wrapAddedTwice:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kWrapped)) return;
    wrapped:
        f[21] = f[0];
    }
    c0_785 = call.read<uint32_t>(0x4f81e0); // 0.785f
    f[0] = c0_785;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_785, f[21]));
    if (bozo::fcond(ctx))
    {
        f[12] = f[21];
        if (call.callGuest(8, kFptodp, kAngleToDouble1)) return;
    angleToDouble1:
        {
            const uint64_t dblAngleBound2355 = fieldAt<&GameConst::dblAngleBound2355>(0x4e0000u + 0x6ec0);
            const uint64_t v0Value4 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value4);
            call.leave64(a1, dblAngleBound2355);
        }
        if (call.callGuest(8, kDpcmp, kComparedUpTo2355)) return;
    comparedUpTo2355:
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        {
            call.leave(v0, std::bit_cast<uint32_t>(as<Hud>(hudSaved)->radarArrowRight));
            goto showArrow;
        }
    }
    f[12] = f[21];
    if (call.callGuest(8, kFptodp, kAngleToDouble2)) return;
angleToDouble2:
    {
        const uint64_t dblAngleBound2355b = fieldAt<&GameConst::dblAngleBound2355b>(0x4e0000u + 0x6ec8);
        const uint64_t v0Value5 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value5);
        call.leave64(a1, dblAngleBound2355b);
    }
    if (call.callGuest(8, kDpcmp, kComparedOver2355)) return;
comparedOver2355:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        f[12] = f[21];
        if (call.callGuest(8, kFptodp, kAngleToDouble3)) return;
    angleToDouble3:
        {
            const uint64_t dblAngleBound3925 = fieldAt<&GameConst::dblAngleBound3925>(0x4e0000u + 0x6ed0);
            const uint64_t v0Value6 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value6);
            call.leave64(a1, dblAngleBound3925);
        }
        if (call.callGuest(8, kDpcmp, kComparedUpTo3925)) return;
    comparedUpTo3925:
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        {
            call.leave(v0, std::bit_cast<uint32_t>(as<Hud>(hudSaved)->radarArrowBehind));
            goto showArrow;
        }
    }
    f[12] = f[21];
    if (call.callGuest(8, kFptodp, kAngleToDouble4)) return;
angleToDouble4:
    {
        const uint64_t dblAngleBound3925b = fieldAt<&GameConst::dblAngleBound3925b>(0x4e0000u + 0x6ed8);
        const uint64_t v0Value7 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value7);
        call.leave64(a1, dblAngleBound3925b);
    }
    if (call.callGuest(8, kDpcmp, kComparedOver3925)) return;
comparedOver3925:
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
    {
        call.leave(v0, std::bit_cast<uint32_t>(as<Hud>(hudSaved)->radarArrowAhead));
    }
    else
    {
        f[12] = f[21];
        if (call.callGuest(8, kFptodp, kAngleToDouble5)) return;
    angleToDouble5:
        {
            const uint64_t dblAngleBound5495 = fieldAt<&GameConst::dblAngleBound5495>(0x4e0000u + 0x6ee0);
            const uint64_t v0Value8 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value8);
            call.leave64(a1, dblAngleBound5495);
        }
        if (call.callGuest(8, kDpcmp, kComparedUpTo5495)) return;
    comparedUpTo5495:
        if (static_cast<int64_t>(call.reg64(v0)) > 0)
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
    if (call.reg64(s4) == call.reg64(v0))
    {
        {
            f[0] = 0x447a0000u;
            hud10 = call.reg(s3) + call.reg(a2);
            call.leave(at, 0x447a0000);
            call.leave(v0, 1);
            call.leave(v1, hud10);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(0x447a0000u, f[20]));
        as<Hud>(hud10 - 0x53b)->blipShown[7] = 1u;
        if (bozo::fcond(ctx))
        {
            f[12] = as<HudAddRadarSignalFrame>(call.sp())->radarX;
            f[13] = as<HudAddRadarSignalFrame>(call.sp())->radarY;
            if (call.callGuest(8, kAtan2f, kRimAngle)) return;
        rimAngle:
            {
                const uint32_t c1_5708 = call.read<uint32_t>(0x4f81e4); // 1.5708f
                const uint32_t sum = bozo::fadd(ctx, f[0], c1_5708);
                f[1] = c1_5708;
                f[12] = sum;
                f[21] = sum;
            }
            if (call.callGuest(8, kSinf, kRimSin)) return;
        rimSin:
            f[20] = bozo::fmul(ctx, f[0], f[22]);
            f[12] = f[21];
            if (call.callGuest(8, kCosf, kRimCos)) return;
        rimCos:
            {
                product11 = bozo::fmul(ctx, f[0], f[22]);
                f[1] = 0x3f000000u;
                const uint32_t blipCount3 = as<Hud>(hudSaved)->blipCount;
                {
                    const uint32_t product4 = bozo::fmul(ctx, f[20], 0x3f000000u);
                    const uint32_t f0Value = product11 ^ 0x80000000;
                    as<HudAddRadarSignalFrame>(call.sp())->radarY = product4;
                    as<HudAddRadarSignalFrame>(call.sp())->radarX = f0Value;
                    f[0] = f0Value;
                    f[20] = product4;
                }
                call.leave(at, 0x3f000000);
                call.leave(a2, blipCount3);
            }
        }
        else
        {
            call.leave(a2, as<Hud>(hudSaved)->blipCount);
        }
        f[1] = as<HudAddRadarSignalFrame>(call.sp())->radarX;
    }
    {
        const uint32_t v0Value9 = call.reg(a2) << 2;
        const uint32_t vehicle2 = as<Hud>(hudSaved)->vehicle;
        const uint32_t hud3 = hudSaved + v0Value9;
        {
            const uint32_t c15 = 0x41700000u;
             // type: vehicle2 Vehicle
            const uint32_t positionWord82 = as<Vehicle>(vehicle2)->positionWord8;
            const uint32_t f3Value = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            const uint32_t product5 = bozo::fmul(ctx, f[1], c15);
            const uint32_t radarY3 = as<HudAddRadarSignalFrame>(call.sp())->radarY;
            const uint32_t difference3 = bozo::fsub(ctx, positionWord82, f3Value);
            c50 = 0x42480000u;
            const uint32_t asInt = bozo::ps2f::toInt(product5);
            as<Hud>(hud3)->blipX[0] = asInt;
            const uint32_t product6 = bozo::fmul(ctx, radarY3, c15);
            f0Value2 = difference3 & 0x7FFFFFFFu;
            blipCount4 = as<Hud>(hudSaved)->blipCount;
            f[1] = product5;
            f[2] = product6;
            f[3] = asInt;
            f[4] = c50;
            f[5] = c15;
        }
        call.leave(at, 0x42480000);
        call.leave(v0, blipCount4);
        call.leave(v1, vehicle2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f0Value2, c50));
    {
        const uint32_t v0Value11 = blipCount4 << 2;
        const uint32_t hud4 = hudSaved + v0Value11;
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
        a3Value2 = hudSaved + 0x4d0;
        const uint32_t v1Value2 = a3Value2 + call.reg(v1);
        const uint32_t blipBlinkCounter = element<&Hud::blipBlinkCounter>(v1Value2);
        const uint32_t blipBlinkCounter3 = blipBlinkCounter + 1;
        element<&Hud::blipBlinkCounter>(v1Value2) = blipBlinkCounter3;
        blipCount5 = as<Hud>(hudSaved)->blipCount;
        const uint32_t v1Value3 = a3Value2 + blipCount5;
        const uint64_t blipBlinkCounter2 = static_cast<uint64_t>(static_cast<int8_t>(element<&Hud::blipBlinkCounter>(v1Value3)));
        v0Value14 = static_cast<int64_t>(blipBlinkCounter2) < 16;
        a1Value2 = hudSaved + 0x46c;
        call.leave(v0, v0Value14);
        call.leave(v1, v1Value3);
        call.leave(a1, a1Value2);
        call.leave(a2, blipCount5);
        call.leave(a3, a3Value2);
    }
    if (wide(v0Value14) == 0)
    {
        const uint32_t hud5 = a1Value2 + blipCount5;
        const uint32_t blipBlinkOn = as<Hud>(hud5 - 0x46d)->blipBlinkOn[1];
        const uint64_t blipBlinkOn3 = wide(blipBlinkOn) ^ 0x1ull;
        as<Hud>(hud5 - 0x46d)->blipBlinkOn[1] = static_cast<uint32_t>(blipBlinkOn3);
        const uint32_t blipCount6 = as<Hud>(hudSaved)->blipCount;
        const uint32_t hud2 = a3Value2 + blipCount6;
        as<Hud>(hud2 - 0x4d1)->blipBlinkCounter[1] = 0;
        const uint32_t blipCount7 = as<Hud>(hudSaved)->blipCount;
        call.leave(a0, hud2);
        call.leave(a2, blipCount7);
    }
    {
        const uint32_t v0Value16 = a1Value2 + call.reg(a2);
        blipBlinkOn2 = static_cast<uint64_t>(static_cast<int8_t>(element<&Hud::blipBlinkOn>(v0Value16)));
        call.leave(v0, v0Value16);
    }
    {
        const bool c = blipBlinkOn2 == 0;
        call.leave(v1, call.reg(s3) + call.reg(a2));
        if (c)
            goto hide;
    }
colour:
    call.move(a1, s5);
    call.move(a0, s1);
    if (call.callGuest(8, kGetBlipColor, kColoured)) return;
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
    call.leave(a2, blipCount14);
    if (call.reg64(s4) == call.reg64(v0))
    {
        {
            const uint32_t hud8 = call.reg(s3) + blipCount14;
            blipShown = static_cast<uint64_t>(static_cast<int8_t>(as<Hud>(hud8 - 0x53b)->blipShown[7]));
            const uint32_t v0Value20 = blipCount14 + 1;
            call.leave(v0, v0Value20);
            call.leave64(v1, blipShown);
        }
        if (blipShown == 0)
            goto storeCount;
        call.leave(at, 0x3f800000); // 1.0f
        f[0] = 0x3f800000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[23], 0x3f800000u));
        call.leave(a0, hudSaved + 0x340);
        if (!bozo::fcond(ctx))
            goto storeCount;
        {
            const uint32_t a1Value3 = hudSaved + 0x3a4;
            const uint32_t a0Value3 = call.reg(a0) + call.reg(a2);
            const uint32_t blipRed = element<&Hud::blipRed>(a0Value3);
            const uint32_t a2Value2 = hudSaved + 0x408;
            {
                const uint32_t f0Value3 = blipRed;
                const uint32_t asFloat3 = bozo::ps2f::fromInt(f0Value3);
                const uint32_t product7 = bozo::fmul(ctx, asFloat3, f[23]);
                asInt2 = bozo::ps2f::toInt(product7);
            }
            const uint32_t blipRed2 = asInt2;
            element<&Hud::blipRed>(a0Value3) = blipRed2;
            const uint32_t blipCount11 = as<Hud>(hudSaved)->blipCount;
            const uint32_t a1Value4 = a1Value3 + blipCount11;
            const uint32_t blipGreen = element<&Hud::blipGreen>(a1Value4);
            {
                const uint32_t f0Value4 = blipGreen;
                const uint32_t asFloat4 = bozo::ps2f::fromInt(f0Value4);
                const uint32_t product8 = bozo::fmul(ctx, asFloat4, f[23]);
                asInt3 = bozo::ps2f::toInt(product8);
            }
            const uint32_t blipGreen2 = asInt3;
            element<&Hud::blipGreen>(a1Value4) = blipGreen2;
            const uint32_t blipCount12 = as<Hud>(hudSaved)->blipCount;
            const uint32_t a2Value3 = a2Value2 + blipCount12;
            const uint32_t blipBlue = element<&Hud::blipBlue>(a2Value3);
            {
                const uint32_t f0Value5 = blipBlue;
                const uint32_t asFloat5 = bozo::ps2f::fromInt(f0Value5);
                const uint32_t product9 = bozo::fmul(ctx, asFloat5, f[23]);
                asInt4 = bozo::ps2f::toInt(product9);
                f[0] = product9;
                f[1] = asInt4;
            }
            const uint32_t blipBlue2 = asInt4;
            element<&Hud::blipBlue>(a2Value3) = blipBlue2;
            const uint32_t blipCount13 = as<Hud>(hudSaved)->blipCount;
            call.leave(a0, a0Value3);
            call.leave(a1, a1Value4);
            call.leave(a2, blipCount13);
        }
    }
    call.leave(v0, call.reg(a2) + 1);
storeCount:
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 100);
    as<Hud>(hudSaved)->blipCount = call.reg(v0);
    if (call.reg64(v1) == 0)
    {
        {
            as<Hud>(hudSaved)->blipCount = 0x63u;
            call.leave(v0, 0x63);
            call.leave(a0, 0x4e6e88u);
        }
        if (call.callGuest(8, kPrint, kPrinted)) return;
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
// + 1 and count % 10 + 1, both 0 when the vehicle's byte +0x48c is set).
// Mode 1 (+0x7fc == 1), a list: each of the 8 rows (0xc apart from +0x8e4 the name, +0x8e8 the ones digit, +0x8ec
// the tens digit; weapon row + 1) with a count is shown (the tens hidden when 0), its name and digits (frame object at
// the element's +0x10, digits' at element + digit * 4 + 0xc) coloured rgbNonselected / alphaNonselected (rgba words
// +0x40..+0x4c); rows without hidden. The selected weapon's row is then coloured red/green/blue/alphaSelected. The
// elements +0x914, +0x944, +0x950 are hidden; with the vehicle's +0x22d8 above 0 the special row (4 for +0x224c 11, 8
// for 12, else 9) is shown, selected colours when the selected weapon is 5.
// Other modes, icons: the ten icons +0x95c.. and the digits +0x984 / +0x988 hidden; the selected one (with a count)
// gets its digits (tens +0x984, ones +0x988) and its icon frame 2: weapon 4 blinks while the vehicle's +0x23a8 is set
// (+0x10 counts to 16 and toggles +0xc; icon +0x968), weapon 5 shows +0x96c / +0x97c / +0x980 by the vehicle's
// +0x224c (11, 12, else), others +0x95c[weapon - 1]. The next weapon with a count (forward from the selected, 1..9
// wrapping) and the previous one (backward, 8..1 wrapping) get frames 3 and 1.
// t3 this, t4 the selected weapon, a3 a count, a2 / t2 the ones / tens digit + 1, t5 this + 0x95c; in the list t6,
// t0, t7 (s2, s4, s1) the digit and name columns, t8 the row size 0xc. The divisions by 10 keep the compiler's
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
    uint32_t t1Value;
    uint32_t v0Value14;
    uint32_t v0Value20;
    uint32_t v0Value8;
    uint32_t v0Value9;
    uint32_t v1Value;
    uint32_t v1Value7;
    uint32_t v1Value8;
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
        call.leave64(t3, hud);
        call.leave(t4, launcherWeapon);
    }
    if (wide(weaponListMode) != 1ull)
    {
        call.leave(v0, as<Hud>(static_cast<uint32_t>(hud))->vehicle);
        goto icons;
    }
    call.leave(s2, call.reg(t3) + 0x8e8);
    call.leave(s4, call.reg(t3) + 0x8ec);
    call.leave(s1, call.reg(t3) + 0x8e4);
    call.move(t6, s2);
    call.move(t0, s4);
    call.move(t7, s1);
    call.leave(a0, 0);
    call.leave(s3, call.reg(t4) << 2);
    call.leave(s5, 0x63);
    call.leave(t1, 0xa);
    call.leave(s0, 0);
    call.leave(t8, 0xc);
    call.leave(t9, 1);
    call.leave(a1, as<Hud>(call.reg(t3))->vehicle);
row:
    {
        const uint32_t t5Value = call.reg(a0) + 1;
        const uint32_t v0Value = t5Value << 2;
        const uint32_t v0Value2 = call.reg(a1) + v0Value;
        const uint32_t weaponAmmo = element<&Vehicle::weaponAmmo>(v0Value2 + 0x22c4);
        v1Value = static_cast<int64_t>(wide(weaponAmmo)) < 100;
        call.leave(v0, v0Value2);
        call.leave(v1, v1Value);
        call.leave(a3, weaponAmmo);
        call.leave(t5, t5Value);
    }
    if (wide(v1Value) == 0)
        call.leave64(a3, call.reg64(s5));
    if (static_cast<int64_t>(call.reg64(a3)) <= 0)
    {
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(t8)));
    }
    else
    {
        // type: a1 Vehicle
        flags488Byte43 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(a1))->flags488Byte4));
        call.leave64(v0, flags488Byte43);
        call.leave(a2, 0);
        if (flags488Byte43 == 0)
        {
            bozo::div(ctx->hi, ctx->lo, call.reg(a3), call.reg(t1));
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
            call.leave(a2, static_cast<uint32_t>(hi) + 1);
            call.leave(t2, static_cast<uint32_t>(lo) + 1);
        }
        else
        {
            call.leave(t2, 0);
        }
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(t8)));
        {
            const uint32_t weaponRow8 = call.reg(t6) + call.reg(a1);
            // type: weaponRow8 WeaponRow 4
            const uint32_t hierswitch2 = as<WeaponRow>(weaponRow8)->name;
            // type: hierswitch2 hierswitch
            as<hierswitch>(hierswitch2)->selected = call.reg(a2);
            call.leave(v0, weaponRow8);
            call.leave(v1, hierswitch2);
        }
        if (call.reg64(t2) != call.reg64(t9))
        {
            {
                const uint32_t weaponRow9 = call.reg(t0) + call.reg(a1);
                // type: weaponRow9 WeaponRow 8
                const uint32_t hierswitch3 = as<WeaponRow>(weaponRow9)->name;
                // type: hierswitch3 hierswitch
                as<hierswitch>(hierswitch3)->selected = call.reg(t2);
                call.leave(v0, weaponRow9);
                call.leave(v1, hierswitch3);
            }
        }
        else
        {
            const uint32_t weaponRow10 = call.reg(t0) + call.reg(a1);
            // type: weaponRow10 WeaponRow 8
            const uint32_t hierswitch4 = as<WeaponRow>(weaponRow10)->name;
            // type: hierswitch4 hierswitch
            as<hierswitch>(hierswitch4)->selected = 0;
            call.leave(v0, weaponRow10);
            call.leave(v1, hierswitch4);
        }
        call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(t8)));
        {
            const uint32_t a2Value = call.reg(a2) << 2;
            const uint32_t weaponRow = call.reg(t7) + call.reg(a3);
            const uint32_t weaponRow4 = call.reg(t6) + call.reg(a3);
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
            const uint32_t v1Value2 = name2 + a2Value;
            as<hierobject>(hierobject2)->colorG = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            as<hierobject>(hierobject2)->colorB = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            const uint32_t hierobject3 = element<&hierswitch::children>(v1Value2 + 0xc);
            // type: hierobject3 hierobject
            as<hierobject>(hierobject3)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(alphaNonselected));
            as<hierobject>(hierobject3)->colorR = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            as<hierobject>(hierobject3)->colorG = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            as<hierobject>(hierobject3)->colorB = std::bit_cast<float>(static_cast<uint32_t>(rgbNonselected));
            call.leave(v0, name);
            call.leave(v1, v1Value2);
            call.leave(a0, hierobject3);
            call.leave(a1, weaponRow4);
            call.leave(a2, a2Value);
        }
        if (call.reg64(t2) == 0)
            goto nextRow;
        {
            const uint32_t weaponRow11 = call.reg(t0) + call.reg(a3);
            const uint32_t a0Value3 = call.reg(t2) << 2;
            // type: weaponRow11 WeaponRow 8
            const uint32_t name3 = as<WeaponRow>(weaponRow11)->name;
            const uint32_t v1Value3 = name3 + a0Value3;
            const uint32_t hierobject4 = element<&hierswitch::children>(v1Value3 + 0xc);
            // type: hierobject4 hierobject
            as<hierobject>(hierobject4)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
            as<hierobject>(hierobject4)->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            as<hierobject>(hierobject4)->colorR = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            as<hierobject>(hierobject4)->colorG = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave(v0, weaponRow11);
            call.leave(v1, v1Value3);
            call.leave(a0, hierobject4);
        }
        goto nextRow;
    }
    {
        const uint32_t weaponRow12 = call.reg(t6) + call.reg(a0);
        const uint32_t weaponRow5 = call.reg(t0) + call.reg(a0);
        // type: weaponRow5 WeaponRow 8
        // type: weaponRow12 WeaponRow 4
        const uint32_t hierswitch6 = as<WeaponRow>(weaponRow12)->name;
        const uint32_t weaponRow2 = call.reg(t7) + call.reg(a0);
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
        const uint64_t t5Value2 = call.reg64(t5);
        v0Value8 = static_cast<int64_t>(t5Value2) < 8;
        call.leave(v0, v0Value8);
        call.leave64(a0, t5Value2);
    }
    if (wide(v0Value8) != 0)
    {
        call.leave(a1, as<Hud>(call.reg(t3))->vehicle);
        if (call.checkpoint(32, kRow)) return;
        goto row;
    }
    {
        const uint32_t vehicle2 = as<Hud>(call.reg(t3))->vehicle;
        const uint32_t v1Value4 = vehicle2 + call.reg(s3);
        // type: vehicle2 Vehicle
        flags488Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle2)->flags488Byte4));
        const uint32_t weaponAmmo2 = element<&Vehicle::weaponAmmo>(v1Value4 + 0x22c4);
        v0Value9 = static_cast<int64_t>(wide(weaponAmmo2)) < 100;
        call.leave(v0, v0Value9);
        call.leave(v1, v1Value4);
        call.leave64(a0, flags488Byte4);
        call.leave(a1, 0x63);
        call.leave(a3, weaponAmmo2);
    }
    if (wide(v0Value9) == 0)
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
        call.leave(t2, static_cast<uint32_t>(lo2) + 1);
    }
    else
    {
        call.leave(a2, 0);
        call.leave(t2, 0);
    }
    if (call.reg64(t4) == 0)
    {
        call.leave(v0, as<Hud>(call.reg(t3))->weaponRows[4].name);
        goto hideExtrasRead;
    }
    call.leave(v1, call.reg(t4) - 0x1);
    if (call.reg64(a3) != 0)
    {
        call.leave(v0, 0xc);
        call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xcu));
        {
            redSelected = sdata->redSelected;
            f[2] = redSelected;
            greenSelected = sdata->greenSelected;
            f[3] = greenSelected;
            const uint32_t a2Value2 = call.reg(a2) << 2;
            blueSelected = sdata->blueSelected;
            f[1] = blueSelected;
            alphaSelected = sdata->alphaSelected;
            f[0] = alphaSelected;
            const uint32_t weaponRow13 = call.reg(s1) + call.reg(a3);
            const uint32_t weaponRow3 = call.reg(s2) + call.reg(a3);
            // type: weaponRow3 WeaponRow 4
            // type: weaponRow13 WeaponRow 0
            const uint32_t hierswitch9 = as<WeaponRow>(weaponRow13)->name;
            const uint32_t name4 = as<WeaponRow>(weaponRow3)->name;
            // type: hierswitch9 hierswitch
            const uint32_t hierobject5 = as<hierswitch>(hierswitch9)->children[1];
            const uint32_t launcher = name4 + a2Value2;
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
            call.leave(a2, a2Value2);
        }
        if (call.reg64(t2) == 0)
            goto hideExtras;
        {
            const uint32_t weaponRow6 = call.reg(s4) + call.reg(a3);
            const uint32_t a0Value6 = call.reg(t2) << 2;
            // type: weaponRow6 WeaponRow 8
            const uint32_t name5 = as<WeaponRow>(weaponRow6)->name;
            const uint32_t hud2 = name5 + a0Value6;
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
    call.leave(v0, as<Hud>(call.reg(t3))->weaponRows[4].name);
hideExtrasRead:
    // type: v0 hierswitch
    {
        as<hierswitch>(call.reg(v0))->selected = 0;
        const uint32_t hierswitch10 = as<Hud>(call.reg(t3))->weaponRows[8].name;
        // type: hierswitch10 hierswitch
        as<hierswitch>(hierswitch10)->selected = 0;
        const uint32_t hierswitch11 = as<Hud>(call.reg(t3))->weaponRows[9].name;
        // type: hierswitch11 hierswitch
        as<hierswitch>(hierswitch11)->selected = 0;
        const uint32_t vehicle3 = as<Hud>(call.reg(t3))->vehicle;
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
    if (call.reg64(t4) == 5ull)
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
        const uint32_t weaponRow7 = call.reg(v1) + call.reg(s1);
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
    call.leave(v1, call.reg(t4) << 2);
    if (0xaull == 0)
    {
        ctx->pc = 0x13c93c;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    {
        const uint32_t launcher2 = call.reg(v0) + call.reg(v1);
        const uint32_t weaponAmmo4 = as<Launcher>(launcher2 + 0x213c)->weaponAmmo[1];
        const uint32_t t5Value3 = call.reg(t3) + 0x95c;
        v0Value14 = static_cast<int64_t>(wide(weaponAmmo4)) < 100;
        const uint32_t t6Value = call.reg(t4) - 0x1;
        call.leave(v0, v0Value14);
        call.leave(v1, 0xa);
        call.leave(a1, 0x63);
        call.leave(a3, weaponAmmo4);
        call.leave(t5, t5Value3);
        call.leave(t6, t6Value);
    }
    if (wide(v0Value14) == 0)
        call.leave64(a3, 0x63ull);
    call.move(t0, t5);
    bozo::div(ctx->hi, ctx->lo, call.reg(a3), 0xau);
    call.leave(a1, call.reg(t4) + 1);
    call.leave(t1, 9);
    lo3 = ctx->lo;
    call.leave64(a0, lo3);
    hi3 = ctx->hi;
    call.leave64(v0, hi3);
    call.leave(a2, static_cast<uint32_t>(hi3) + 1);
    call.leave(t2, static_cast<uint32_t>(lo3) + 1);
    while (true)
    {
hideIcon:
        {
            const uint32_t weaponIcon = element<&Hud::weaponIcon>(call.reg(t0));
            t1Value = call.reg(t1) - 0x1;
            const uint32_t t0Value = call.reg(t0) + 4;
            as<hierswitch>(weaponIcon)->selected = 0;
            call.leave(v0, weaponIcon);
            call.leave(t0, t0Value);
            call.leave(t1, t1Value);
        }
        if (static_cast<int64_t>(wide(t1Value)) < 0)
            break;
        if (call.checkpoint(32, kHideIcon)) return;
    }
    {
        const uint32_t weaponIconTens = as<Hud>(call.reg(t3))->weaponIconTens;
        as<hierswitch>(weaponIconTens)->selected = 0;
        const uint32_t weaponIconOnes = as<Hud>(call.reg(t3))->weaponIconOnes;
        as<hierswitch>(weaponIconOnes)->selected = 0;
        call.leave(v0, weaponIconTens);
        call.leave(v1, weaponIconOnes);
    }
    if (call.reg64(t4) == 0)
        goto findNext;
    call.move(a0, a1);
    if (call.reg64(a3) == 0)
        goto wrapNext;
    {
        const uint32_t vehicle4 = as<Hud>(call.reg(t3))->vehicle;
        flags488Byte42 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle4)->flags488Byte4));
        call.leave(v0, 4);
        call.leave64(v1, flags488Byte42);
    }
    if (flags488Byte42 == 0)
    {
        const uint32_t weaponIconTens2 = as<Hud>(call.reg(t3))->weaponIconTens;
        as<hierswitch>(weaponIconTens2)->selected = call.reg(t2);
        const uint32_t weaponIconOnes2 = as<Hud>(call.reg(t3))->weaponIconOnes;
        as<hierswitch>(weaponIconOnes2)->selected = call.reg(a2);
        call.leave(v0, 4);
        call.leave(v1, weaponIconOnes2);
    }
    {
        const bool c = call.reg64(t4) != call.reg64(v0);
        call.leave(v0, 5);
        if (!c)
        {
            {
                const uint32_t vehicle5 = as<Hud>(call.reg(t3))->vehicle;
                gasCanOut = as<Vehicle>(vehicle5)->gasCanOut;
                call.leave(v0, vehicle5);
                call.leave(v1, gasCanOut);
            }
            if (wide(gasCanOut) == 0)
            {
                call.leave(v1, as<Hud>(call.reg(t3))->weaponIcon[3]);
            }
            else
            {
                {
                    const uint32_t weapon4BlinkCounter = as<Hud>(call.reg(t3))->weapon4BlinkCounter;
                    const uint32_t weapon4BlinkCounter2 = weapon4BlinkCounter + 1;
                    v1Value7 = static_cast<int64_t>(wide(weapon4BlinkCounter2)) < 16;
                    as<Hud>(call.reg(t3))->weapon4BlinkCounter = weapon4BlinkCounter2;
                    call.leave(v0, weapon4BlinkCounter2);
                    call.leave(v1, v1Value7);
                }
                if (wide(v1Value7) == 0)
                {
                    const uint32_t weapon4BlinkOn = as<Hud>(call.reg(t3))->weapon4BlinkOn;
                    as<Hud>(call.reg(t3))->weapon4BlinkCounter = 0;
                    const uint64_t weapon4BlinkOn2 = wide(weapon4BlinkOn) ^ 0x1ull;
                    as<Hud>(call.reg(t3))->weapon4BlinkOn = static_cast<uint32_t>(weapon4BlinkOn2);
                }
                weapon4BlinkOn3 = as<Hud>(call.reg(t3))->weapon4BlinkOn;
                call.leave(v0, weapon4BlinkOn3);
                if (wide(weapon4BlinkOn3) == 0)
                {
                    call.leave(v0, as<Hud>(call.reg(t3))->weaponIcon[3]);
                }
                else
                {
                    call.leave(v1, as<Hud>(call.reg(t3))->weaponIcon[3]);
                    goto showIcon2;
                }
                // type: v0 hierswitch
                as<hierswitch>(call.reg(v0))->selected = 0;
                goto findNext;
            }
            // type: v1 hierswitch
            call.leave(v0, 2);
            as<Hud>(call.reg(t3))->weapon4BlinkCounter = 0;
            as<Hud>(call.reg(t3))->weapon4BlinkOn = 0;
            as<hierswitch>(call.reg(v1))->selected = 2u;
            goto findNext;
        }
    }
    {
        const bool c = call.reg64(t4) != call.reg64(v0);
        call.leave(v0, call.reg(t6) << 2);
        if (c)
            goto showPlainIcon;
    }
    {
        const uint32_t vehicle6 = as<Hud>(call.reg(t3))->vehicle;
        weaponVariant = as<Vehicle>(vehicle6)->weaponVariant[5];
        call.leave(v0, 0xc);
        call.leave(v1, 0xb);
        call.leave(a0, weaponVariant);
    }
    if (wide(weaponVariant) == 0xbull)
    {
        call.leave(v1, as<Hud>(call.reg(t3))->weaponIcon[4]);
    }
    else
    {
        if (wide(weaponVariant) != 0xcull)
        {
            call.leave(v1, as<Hud>(call.reg(t3))->weaponIcon[9]);
            goto showIcon2;
        }
        call.leave(v1, as<Hud>(call.reg(t3) + 0x20)->weaponIcon[0]);
    }
showIcon2:
    call.leave(v0, 2);
    // type: v1 hierswitch
    as<hierswitch>(call.reg(v1))->selected = 2u;
    goto findNext;
showPlainIcon:
    {
        const uint32_t v0Value17 = call.reg(t5) + call.reg(v0);
        const uint32_t weaponIcon2 = element<&Hud::weaponIcon>(v0Value17);
        as<hierswitch>(weaponIcon2)->selected = 2u;
    }
findNext:
    call.move(a0, a1);
wrapNext:
    call.leave(v1, 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 9);
    if (call.reg64(v0) == 0)
        call.leave64(a0, 1ull);
    call.leave(v0, call.reg(a0) << 2);
    if (call.reg64(t4) == call.reg64(a0))
        goto nextIsSelected;
    {
        const uint32_t vehicle7 = as<Hud>(call.reg(t3))->vehicle;
        const uint32_t a1Value3 = vehicle7 + 0x22c4;
        const uint32_t launcher3 = a1Value3 + call.reg(v0);
        weaponAmmo5 = as<Launcher>(launcher3 - 0x18c)->weaponAmmo[2];
        call.leave(v0, launcher3);
        call.leave(v1, weaponAmmo5);
        call.leave(a1, a1Value3);
        call.leave(a2, vehicle7);
    }
    if (static_cast<int64_t>(wide(weaponAmmo5)) > 0)
    {
        call.move(a1, a0);
        goto findPrevious;
    }
    call.leave(a3, 1);
    call.leave(a0, call.reg(a0) + 1);
seekNext:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 9);
    if (call.reg64(v0) == 0)
        call.leave64(a0, call.reg64(a3));
    call.leave(v0, call.reg(a0) << 2);
    if (call.reg64(t4) == call.reg64(a0))
        goto haveNext;
    {
        const uint32_t launcher4 = call.reg(a1) + call.reg(v0);
        weaponAmmo6 = as<Launcher>(launcher4 - 0x188)->weaponAmmo[1];
        call.leave(v0, launcher4);
        call.leave(v1, weaponAmmo6);
    }
    if (static_cast<int64_t>(wide(weaponAmmo6)) <= 0)
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kSeekNext)) return;
        goto seekNext;
    }
    call.move(a1, a0);
    goto findPrevious;
nextIsSelected:
    call.leave(a2, as<Hud>(call.reg(t3))->vehicle);
haveNext:
    call.move(a1, a0);
findPrevious:
    {
        const uint64_t t6Value2 = call.reg64(t6);
        v0Value20 = 0 < static_cast<int64_t>(t6Value2);
        call.leave(v0, v0Value20);
        call.leave(v1, 8);
        call.leave64(a0, t6Value2);
    }
    if (wide(v0Value20) == 0)
        call.leave64(a0, 8ull);
    call.leave(v0, call.reg(a0) << 2);
    if (call.reg64(t4) == call.reg64(a0))
        goto previousIsSelected;
    {
        const uint32_t launcher5 = call.reg(a2) + call.reg(v0);
        weaponAmmo7 = as<Launcher>(launcher5 + 0x213c)->weaponAmmo[1];
        const uint32_t a3Value = call.reg(a1) << 2;
        call.leave(v0, launcher5);
        call.leave(v1, weaponAmmo7);
        call.leave(a3, a3Value);
    }
    if (static_cast<int64_t>(wide(weaponAmmo7)) > 0)
        goto showPrevious;
    call.leave(a0, call.reg(a0) - 0x1);
seekPrevious:
    call.leave(v1, 8);
    call.leave(v0, 0 < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(v0) == 0)
        call.leave64(a0, 8ull);
    call.leave(v0, call.reg(a0) << 2);
    if (call.reg64(t4) == call.reg64(a0))
        goto showPrevious;
    {
        const uint32_t launcher6 = call.reg(a2) + call.reg(v0);
        weaponAmmo8 = as<Launcher>(launcher6 + 0x2134)->weaponAmmo[3];
        call.leave(v0, launcher6);
        call.leave(v1, weaponAmmo8);
    }
    if (static_cast<int64_t>(wide(weaponAmmo8)) <= 0)
    {
        call.leave(a0, call.reg(a0) - 0x1);
        if (call.checkpoint(32, kSeekPrevious)) return;
        goto seekPrevious;
    }
     goto showPrevious;
previousIsSelected:
    call.leave(a3, call.reg(a1) << 2);
showPrevious:
    call.leave(v0, call.reg(a2) + call.reg(a3));
    if (call.reg64(t4) == 0)
        goto nextCountCap;
    if (call.reg64(a0) == call.reg64(t4))
    {
        call.leave(a0, 0x63);
        goto readNextCount;
    }
    call.leave(v0, 5);
    if (call.reg64(a0) == call.reg64(a1))
        goto nextCount;
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, call.reg(a0) - 0x1);
        if (!c)
        {
            // type: a2 Vehicle
            weaponVariant3 = as<Vehicle>(call.reg(a2))->weaponVariant[5];
            call.leave(v1, weaponVariant3);
            {
                const bool c = wide(weaponVariant3) != 0xbull;
                call.leave(v0, 0xc);
                if (!c)
                {
                    {
                        const uint32_t hierswitch14 = as<Hud>(call.reg(t3))->weaponIcon[4];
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
                call.leave(v1, as<Hud>(call.reg(t3))->weaponIcon[9]);
            }
            else
            {
                {
                    const uint32_t hierswitch15 = as<Hud>(call.reg(t3))->weaponIcon[8];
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
        const uint32_t v0Value23 = call.reg(v0) << 2;
        const uint32_t v0Value24 = call.reg(t5) + v0Value23;
        const uint32_t weaponIcon3 = element<&Hud::weaponIcon>(v0Value24);
        as<hierswitch>(weaponIcon3)->selected = 1u;
    }
previousShown:
    call.leave(a2, as<Hud>(call.reg(t3))->vehicle);
nextCount:
    call.leave(v0, call.reg(a2) + call.reg(a3));
nextCountCap:
    call.leave(a0, 0x63);
readNextCount:
    {
        const uint32_t weaponAmmo9 = as<Launcher>(call.reg(v0) + 0x213c)->weaponAmmo[1];
        v1Value8 = static_cast<int64_t>(wide(weaponAmmo9)) < 100;
        call.leave(v1, v1Value8);
        call.leave(a3, weaponAmmo9);
    }
    if (wide(v1Value8) == 0)
        call.leave64(a3, call.reg64(a0));
    if (call.reg64(t4) == 0)
        goto done;
    call.leave64(s5, as<HudUpdateWeaponDisplayFrame>(call.sp())->savedS5);
    if (call.reg64(a1) == call.reg64(t4))
        goto doneSkip;
    call.leave(v0, 5);
    if (call.reg64(a3) == 0)
        goto doneSkip;
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, call.reg(a1) - 0x1);
        if (c)
            goto showNextPlain;
    }
    // type: a2 Vehicle
    weaponVariant4 = as<Vehicle>(call.reg(a2))->weaponVariant[5];
    call.leave(v1, weaponVariant4);
    {
        const bool c = wide(weaponVariant4) != 0xbull;
        call.leave(v0, 0xc);
        if (!c)
        {
            call.leave(v1, as<Hud>(call.reg(t3))->weaponIcon[4]);
            goto showNext5;
        }
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, as<Hud>(call.reg(t3))->weaponIcon[9]);
    }
    else
    {
        call.leave(v1, as<Hud>(call.reg(t3))->weaponIcon[8]);
    }
showNext5:
    call.leave(v0, 3);
    // type: v1 hierswitch
    as<hierswitch>(call.reg(v1))->selected = 3u;
    goto done;
showNextPlain:
    {
        const uint32_t v0Value25 = call.reg(v0) << 2;
        const uint32_t v0Value26 = call.reg(t5) + v0Value25;
        const uint32_t weaponIcon4 = element<&Hud::weaponIcon>(v0Value26);
        as<hierswitch>(weaponIcon4)->selected = 3u;
        call.leave(v0, v0Value26);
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

// void Hud::BuildReticleStuff(QwData *qw): the lock-on reticle and the special weapon's countdown. view =
// viewGetCurView(); its centre (cx, cy at sp+0x30, cy - 10) and size (sp+0x38). getLockOn(&vehicle->+0x2140,
// vehicle, &target, &sp+0x44, range) with the player's vehicle at +0x5e0 and range 11 with 3 or more players (the
// game's +0x1b3db8), 13 with 2 on screen display 2 (viewGetScreenDisplay), else 17.5; the vehicle's +0x235c = 0.
// With a target, the point a tenth of the way from the camera (the game's +0x150370[+8 of this], its +0x10) to the
// target's model (+0x2018, +0x10) is projected (mathfTransform3dTo2d); inside cx +- 0x9e, cy +- 0x40 the vehicle gets
// +0x235c = 1 and +0x2434 = target, and the reticle animation (this +8's handle + 0xfce, animationGetHandle into
// sp+0x10) runs: with +0x2354 set +0x2360 counts up and it starts at speed 1 (looping once +0x2360 is 1), else it is
// set to frame 0; past +0x2364 the count is held there and the second handle (a3 1) started. Outside the box, or with
// no target, a set +0x2354 makes +0x2360 count down by 2 (not under 0) and the animation run backwards at speed 2,
// the second handle paused; outside +0x2434 = target, with none a kept +0x2434 is cleared with its +0x24b8.
// Then with weapon 5 selected (+0x2140), +0x224c 11, +0x22d8 above 0 and +0x2350 0: fontSetColor(0, 0xba, 0xb4, 2),
// the beep (playOutOfReticleCountdownBeep(this + 0x7e4)) when the timer +0x2358 is 299 or a non-zero multiple of 60
// other than 300, and the seconds (timer / 60, "%2d" at 0x4fab30, formatted by kFormatNumber into sp+0x20) printed
// by kPrintAt(0, x, y, text): with 3 or more players at (0xcf, 0x16), else by the screen display 0 (0x1a2, 0x35),
// 2 (0x17f, 0xe), 1 (0xf0, 0x3f); then fontSetDefaultColor(0).
// s2 this, s3 the view, s0 the player count / the animation handle at sp+0x10 / the text, s1 1, target at sp+0x40.
// The divisions by 60 keep the compiler's divide-by-zero traps.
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
    uint32_t asInt;
    uint32_t screenY;
    uint32_t asInt2;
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
    uint32_t v0Value10;
    uint32_t skillInsideTime6;
    uint32_t skillInsideTime7;
    uint32_t v0Value6;
    uint32_t v0Value8;
    uint32_t v1Value;
    uint32_t v1Value7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetLockOn = 0x14ba40, kPlayOutOfReticleCountdownBeep = 0x171a88, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationSetToFrame = 0x1bdf90, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kFontSetColor = 0x1c4258, kFontSetDefaultColor = 0x1c4320, kPrintAt = 0x1c44a8, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfTransform3dTo2d = 0x1dc3a8, kViewGetCurView = 0x1fd230, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kViewGetScreenDisplay = 0x1fe510, kFormatNumber = 0x21d6f0, kHaveView = 0x141fe0, kHaveCenter = 0x141ffc, kHaveSize = 0x142018, kTwoPlayerDisplay = 0x142058, kLockedNear = 0x14207c, kLockedFar = 0x1420a0, kToTarget = 0x1420e4, kAimPoint = 0x142134, kProjected = 0x142144, kGrowHandle = 0x1421dc, kGrowSpeed = 0x1421ec, kGrowLooping = 0x142204, kGrowStarted = 0x142214, kRestHandle = 0x142234, kRestFrame = 0x142240, kHoldHandle = 0x142270, kHoldStarted = 0x14227c, kShrinkHandle = 0x1422c4, kShrinkSpeed = 0x1422d4, kShrinkStarted = 0x1422e0, kShrinkHoldHandle = 0x1422f8, kShrinkHoldPaused = 0x142300, kLostHandle = 0x14234c, kLostSpeed = 0x14235c, kLostStarted = 0x142368, kLostHoldHandle = 0x142380, kLostHoldPaused = 0x142388, kHaveDisplay = 0x1423e4, kColourSet = 0x1423fc, kBeeped = 0x142440, kFormatted1 = 0x142488, kPrinted1 = 0x14249c, kFormatted2 = 0x1424dc, kPrinted2 = 0x1424f0, kFormatted3 = 0x142530, kPrinted3 = 0x142544, kFormatted4 = 0x142580, kPrinted = 0x142594, kColourReset = 0x14259c
    };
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
    call.move(s3, v0);
    as<HudBuildReticleStuffFrame>(call.sp())->target = 0;
    as<HudBuildReticleStuffFrame>(call.sp())->lockOnOut = 0;
    call.move(a0, s3);
    call.leave(a1, call.sp() + offsetof(HudBuildReticleStuffFrame, centerX));
    call.leave(a2, call.sp() + offsetof(HudBuildReticleStuffFrame, centerY));
    if (call.callGuest(8, kViewGetCenter, kHaveCenter)) return;
haveCenter:
    {
        const uint32_t centerY2 = as<HudBuildReticleStuffFrame>(call.sp())->centerY;
        const uint64_t view = call.reg64(s3);
        const uint32_t width = call.sp() + offsetof(HudBuildReticleStuffFrame, viewWidth);
        const uint32_t height = call.sp() + offsetof(HudBuildReticleStuffFrame, viewHeight);
        const uint32_t centerY3 = centerY2 - 0xa;
        as<HudBuildReticleStuffFrame>(call.sp())->centerY = centerY3;
        call.leave(v0, centerY3);
        call.leave64(a0, view);
        call.leave(a1, width);
        call.leave(a2, height);
    }
    if (call.callGuest(8, kViewGetWH, kHaveSize)) return;
haveSize:
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value2 = game + 0x1b0000u;
        // type: v0Value2 TheGame 0x1b0000
        playerCount = fieldAt<&TheGame::playerCount>(v0Value2 + 0x3db8);
        v1Value = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, 2);
        call.leave(v1, v1Value);
        call.leave(s0, playerCount);
    }
    if (wide(v1Value) == 0)
    {
        {
            const uint32_t vehicle = as<Hud>(call.reg(s2))->vehicle;
            f[12] = 0x41300000u;
            const uint32_t a2Value2 = call.sp() + offsetof(HudBuildReticleStuffFrame, target);
            call.leave(at, 0x41300000);
            call.leave(a0, vehicle);
            call.leave(a2, a2Value2);
        }
    }
    else
    {
        if (wide(playerCount) != 2ull)
        {
            call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
            goto lockOnFar;
        }
         if (call.callGuest(8, kViewGetScreenDisplay, kTwoPlayerDisplay)) return;
    twoPlayerDisplay:
        call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
        if (call.reg64(v0) != call.reg64(s0))
            goto lockOnFar;
        {
            const uint32_t a2Value3 = call.sp() + offsetof(HudBuildReticleStuffFrame, target);
            f[12] = 0x41500000u;
            call.leave(at, 0x41500000);
            call.leave(a2, a2Value3);
        }
    }
    call.leave(a3, call.sp() + offsetof(HudBuildReticleStuffFrame, lockOnOut));
    call.move(a1, a0);
    call.leave(a0, call.reg(a0) + 0x2140);
    if (call.callGuest(8, kGetLockOn, kLockedNear)) return;
lockedNear:
    call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
    goto haveLockOn;
lockOnFar:
    {
        const uint32_t target4 = call.sp() + offsetof(HudBuildReticleStuffFrame, target);
        f[12] = 0x418c0000u;
        const uint32_t point = call.sp() + offsetof(HudBuildReticleStuffFrame, lockOnOut);
        const uint64_t car = call.reg64(a0);
        const uint32_t a0Value2 = call.reg(a0) + 0x2140;
        call.leave(at, 0x418c0000);
        call.leave(a0, a0Value2);
        call.leave64(a1, car);
        call.leave(a2, target4);
        call.leave(a3, point);
    }
    if (call.callGuest(8, kGetLockOn, kLockedFar)) return;
lockedFar:
    call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
haveLockOn:
    target3 = as<HudBuildReticleStuffFrame>(call.sp())->target;
    call.leave(a1, target3);
    // type: a0 Vehicle
    as<Vehicle>(call.reg(a0))->skillTargetInReticle = 0;
    if (wide(target3) == 0)
        goto noTarget;
    {
        const uint32_t game2 = sdata->game;
        const uint32_t playerIndex = as<Hud>(call.reg(s2))->playerIndex;
        const uint32_t s0Value = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
        const uint32_t v1Value2 = game2 + 0x150000u;
        // type: a1 Vehicle
        const uint32_t cs = as<Vehicle>(call.reg(a1))->cs;
        const uint32_t v0Value3 = playerIndex << 2;
        const uint32_t v1Value3 = v1Value2 + v0Value3;
        const uint32_t a1Value2 = cs + 0x10;
        const uint32_t cs2 = element<&Camera::cs>(v1Value3 + 0x370);
        const uint32_t a2Value5 = cs2 + 0x10;
        call.leave(v0, v0Value3);
        call.leave(v1, v1Value3);
        call.leave(a0, s0Value);
        call.leave(a1, a1Value2);
        call.leave(a2, a2Value5);
        call.leave(s0, s0Value);
        call.leave(s1, 0x150000);
    }
    if (call.callGuest(8, kMathfSubVector, kToTarget)) return;
toTarget:
    {
        const uint32_t playerIndex2 = as<Hud>(call.reg(s2))->playerIndex;
        const uint64_t s0Value2 = call.reg64(s0);
        const uint32_t game3 = sdata->game;
        const uint64_t s0Value3 = call.reg64(s0);
        c0_1 = call.read<uint32_t>(0x4f8204); // 0.1f
        f[0] = c0_1;
        const uint32_t v0Value4 = playerIndex2 << 2;
        aimX2 = as<HudBuildReticleStuffFrame>(call.sp())->aimX;
        const uint32_t v1Value4 = game3 + call.reg(s1);
        aimY = as<HudBuildReticleStuffFrame>(call.sp())->aimY;
        const uint32_t v1Value5 = v1Value4 + v0Value4;
        aimZ = as<HudBuildReticleStuffFrame>(call.sp())->aimZ;
        aimX3 = bozo::fmul(ctx, aimX2, c0_1);
        f[3] = aimX3;
        aimY2 = bozo::fmul(ctx, aimY, c0_1);
        f[2] = aimY2;
        const uint32_t cs3 = element<&Camera::cs>(v1Value5 + 0x370);
        aimZ2 = bozo::fmul(ctx, aimZ, c0_1);
        f[1] = aimZ2;
        as<HudBuildReticleStuffFrame>(call.sp())->aimX = aimX3;
        const uint32_t a1Value3 = cs3 + 0x10;
        as<HudBuildReticleStuffFrame>(call.sp())->aimY = aimY2;
        as<HudBuildReticleStuffFrame>(call.sp())->aimZ = aimZ2;
        call.leave(v0, v0Value4);
        call.leave(v1, v1Value5);
        call.leave64(a0, s0Value2);
        call.leave(a1, a1Value3);
        call.leave64(a2, s0Value3);
    }
    if (call.callGuest(8, kMathfAddVector, kAimPoint)) return;
aimPoint:
    call.move(a0, s3);
    call.move(a1, s0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfTransform3dTo2d, kProjected)) return;
projected:
    {
        screenX = as<HudBuildReticleStuffFrame>(call.sp())->screenX;
        centerX2 = as<HudBuildReticleStuffFrame>(call.sp())->centerX;
        asInt = bozo::ps2f::toInt(screenX);
        f[2] = asInt;
        const uint32_t v1Value6 = asInt;
        screenY = as<HudBuildReticleStuffFrame>(call.sp())->screenY;
        f[1] = screenY;
        const uint32_t v0Value5 = centerX2 - 0x9e;
        asInt2 = bozo::ps2f::toInt(screenY);
        f[0] = asInt2;
        const uint32_t a1Value4 = asInt2;
        v0Value6 = static_cast<int64_t>(wide(v0Value5)) < static_cast<int64_t>(wide(v1Value6));
        call.leave(v1, v1Value6);
        call.leave(a0, centerX2);
        call.leave(a1, a1Value4);
    }
    {
        const bool c = wide(v0Value6) == 0;
        call.leave(v0, centerX2 + 0x9e);
        if (c)
            goto outsideBox;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(v1, as<HudBuildReticleStuffFrame>(call.sp())->centerY);
    if (call.reg64(v0) == 0)
        goto outsideBox;
    {
        const uint32_t v0Value7 = call.reg(v1) - 0x40;
        v0Value8 = static_cast<int64_t>(wide(v0Value7)) < static_cast<int64_t>(call.reg64(a1));
    }
    {
        const bool c = wide(v0Value8) == 0;
        call.leave(v0, call.reg(v1) + 0x40);
        if (c)
            goto outsideBox;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s1, 1);
    if (call.reg64(v0) == 0)
        goto outsideBox;
    {
        const uint32_t vehicle2 = as<Hud>(call.reg(s2))->vehicle;
        const uint32_t target2 = as<HudBuildReticleStuffFrame>(call.sp())->target;
        // type: vehicle2 Vehicle
        as<Vehicle>(vehicle2)->skillTargetInReticle = call.reg(s1);
        as<Vehicle>(vehicle2)->specialTarget = target2;
        vehicle3 = as<Hud>(call.reg(s2))->vehicle;
        // type: vehicle3 Vehicle
        skillShotCharging = as<Vehicle>(vehicle3)->skillShotCharging;
        const uint32_t s0Value4 = call.sp() + offsetof(HudBuildReticleStuffFrame, reticleAnim);
        call.leave(v0, skillShotCharging);
        call.leave(v1, vehicle3);
        call.leave(s0, s0Value4);
    }
    if (wide(skillShotCharging) != 0)
    {
        {
            const uint32_t skillInsideTime = as<Vehicle>(vehicle3)->skillInsideTime;
            const uint64_t s0Value5 = call.reg64(s0);
            const uint32_t skillInsideTime8 = skillInsideTime + 1;
            as<Vehicle>(vehicle3)->skillInsideTime = skillInsideTime8;
            const uint32_t playerIndex3 = as<Hud>(call.reg(s2))->playerIndex;
            const uint32_t kind3 = playerIndex3 + 0xfce;
            call.leave(v0, skillInsideTime8);
            call.leave64(a0, s0Value5);
            call.leave(a1, kind3);
            call.leave(a2, 0);
            call.leave(a3, 0);
        }
        if (call.callGuest(8, kAnimationGetHandle, kGrowHandle)) return;
    growHandle:
        {
            f[12] = 0x3f800000u;
            const uint64_t handle3 = call.reg64(s0);
            call.leave(at, 0x3f800000);
            call.leave64(a0, handle3);
        }
        if (call.callGuest(8, kAnimationSetSpeed, kGrowSpeed)) return;
    growSpeed:
        {
            const uint32_t vehicle4 = as<Hud>(call.reg(s2))->vehicle;
            // type: vehicle4 Vehicle
            skillInsideTime2 = as<Vehicle>(vehicle4)->skillInsideTime;
            const uint64_t s0Value7 = call.reg64(s0);
            call.leave(v0, vehicle4);
            call.leave(v1, skillInsideTime2);
            call.leave64(a0, s0Value7);
        }
        if (wide(skillInsideTime2) == call.reg64(s1))
        {
            call.leave(a1, 1);
            if (call.callGuest(8, kAnimationStart, kGrowLooping)) return;
        growLooping:
            call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
            goto checkHold;
        }
        call.leave(a1, 0);
        if (call.callGuest(8, kAnimationStart, kGrowStarted)) return;
    growStarted:
        call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
    }
    else
    {
        {
            const uint32_t playerIndex4 = as<Hud>(call.reg(s2))->playerIndex;
            const uint64_t s0Value8 = call.reg64(s0);
            const uint32_t kind4 = playerIndex4 + 0xfce;
            call.leave64(a0, s0Value8);
            call.leave(a1, kind4);
            call.leave(a2, 0);
            call.leave(a3, 0);
        }
        if (call.callGuest(8, kAnimationGetHandle, kRestHandle)) return;
    restHandle:
        f[12] = 0;
        call.move(a0, s0);
        if (call.callGuest(8, kAnimationSetToFrame, kRestFrame)) return;
    restFrame:
        call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
    }
checkHold:
    // type: a0 Vehicle
    {
        const uint32_t skillInsideTimeMax = as<Vehicle>(call.reg(a0))->skillInsideTimeMax;
        const uint32_t skillInsideTime3 = as<Vehicle>(call.reg(a0))->skillInsideTime;
        v0Value10 = static_cast<int64_t>(wide(skillInsideTimeMax)) < static_cast<int64_t>(wide(skillInsideTime3));
        call.leave(v0, v0Value10);
        call.leave(v1, skillInsideTimeMax);
        call.leave(a2, 0);
    }
    if (wide(v0Value10) == 0)
        goto readWeapon;
    {
        as<Vehicle>(call.reg(a0))->skillInsideTime = call.reg(v1);
        const uint64_t s0Value9 = call.reg64(s0);
        const uint32_t playerIndex5 = as<Hud>(call.reg(s2))->playerIndex;
        const uint32_t kind5 = playerIndex5 + 0xfce;
        call.leave64(a0, s0Value9);
        call.leave(a1, kind5);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kAnimationGetHandle, kHoldHandle)) return;
holdHandle:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kHoldStarted)) return;
holdStarted:
    call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
    goto readWeapon;
outsideBox:
    {
        const uint32_t vehicle5 = as<Hud>(call.reg(s2))->vehicle;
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
        const uint32_t playerIndex6 = as<Hud>(call.reg(s2))->playerIndex;
        const uint32_t s0Value10 = call.sp() + offsetof(HudBuildReticleStuffFrame, reticleAnim);
        const uint32_t kind6 = playerIndex6 + 0xfce;
        call.leave(a0, s0Value10);
        call.leave(a1, kind6);
        call.leave(a2, 0);
        call.leave(a3, 0);
        call.leave(s0, s0Value10);
    }
    if (call.callGuest(8, kAnimationGetHandle, kShrinkHandle)) return;
shrinkHandle:
    {
        f[12] = 0x40000000u;
        const uint64_t handle = call.reg64(s0);
        call.leave(at, 0x40000000);
        call.leave64(a0, handle);
    }
    if (call.callGuest(8, kAnimationSetSpeed, kShrinkSpeed)) return;
shrinkSpeed:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kShrinkStarted)) return;
shrinkStarted:
    {
        const uint32_t playerIndex7 = as<Hud>(call.reg(s2))->playerIndex;
        const uint64_t s0Value12 = call.reg64(s0);
        const uint32_t kind7 = playerIndex7 + 0xfce;
        call.leave64(a0, s0Value12);
        call.leave(a1, kind7);
        call.leave(a2, 0);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kAnimationGetHandle, kShrinkHoldHandle)) return;
shrinkHoldHandle:
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationPause, kShrinkHoldPaused)) return;
shrinkHoldPaused:
    call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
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
            const uint32_t playerIndex8 = as<Hud>(call.reg(s2))->playerIndex;
            const uint32_t s0Value13 = call.sp() + offsetof(HudBuildReticleStuffFrame, reticleAnim);
            const uint32_t kind = playerIndex8 + 0xfce;
            call.leave(a0, s0Value13);
            call.leave(a1, kind);
            call.leave(a2, 0);
            call.leave(a3, 0);
            call.leave(s0, s0Value13);
        }
        if (call.callGuest(8, kAnimationGetHandle, kLostHandle)) return;
    lostHandle:
        {
            f[12] = 0x40000000u;
            const uint64_t handle2 = call.reg64(s0);
            call.leave(at, 0x40000000);
            call.leave64(a0, handle2);
        }
        if (call.callGuest(8, kAnimationSetSpeed, kLostSpeed)) return;
    lostSpeed:
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kAnimationStartReverse, kLostStarted)) return;
    lostStarted:
        {
            const uint32_t playerIndex9 = as<Hud>(call.reg(s2))->playerIndex;
            const uint64_t s0Value15 = call.reg64(s0);
            const uint32_t kind2 = playerIndex9 + 0xfce;
            call.leave64(a0, s0Value15);
            call.leave(a1, kind2);
            call.leave(a2, 0);
            call.leave(a3, 1);
        }
        if (call.callGuest(8, kAnimationGetHandle, kLostHoldHandle)) return;
    lostHoldHandle:
        call.move(a0, s0);
        if (call.callGuest(8, kAnimationPause, kLostHoldPaused)) return;
    lostHoldPaused:
        {
            const uint32_t vehicle6 = as<Hud>(call.reg(s2))->vehicle;
            // type: vehicle6 Vehicle
            const uint32_t specialTarget = as<Vehicle>(vehicle6)->specialTarget;
            call.leave(v0, specialTarget);
            call.leave(a0, vehicle6);
        }
    // type: v0 Vehicle
    }
// type: a0 Vehicle
// type: v0 Vehicle
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, as<Vehicle>(call.reg(a0))->launcherWeapon);
        goto checkWeapon;
    }
    as<Vehicle>(call.reg(a0))->specialTarget = 0;
    as<Vehicle>(call.reg(v0))->lockedOn = 0;
reticleDone:
    call.leave(a0, as<Hud>(call.reg(s2))->vehicle);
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
        call.leave64(s2, as<HudBuildReticleStuffFrame>(call.sp())->savedS2);
        goto doneNoTimer;
    }
    launcherDisabled = as<Vehicle>(call.reg(a0))->launcherDisabled;
    call.leave(v0, launcherDisabled);
    if (wide(launcherDisabled) != 0)
    {
        call.leave64(s2, as<HudBuildReticleStuffFrame>(call.sp())->savedS2);
        goto doneNoTimer;
    }
     if (call.callGuest(8, kViewGetScreenDisplay, kHaveDisplay)) return;
haveDisplay:
    call.move(s0, v0);
    call.leave(a0, 0);
    call.leave(a1, 0xba);
    call.leave(a2, 0xb4);
    call.leave(a3, 2);
    if (call.callGuest(8, kFontSetColor, kColourSet)) return;
colourSet:
    {
        const uint32_t vehicle11 = call.read<uint32_t>(call.reg(s2) + 0x5e0);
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
        call.leave(a0, call.reg(s2) + 0x7e4);
        if (call.callGuest(8, kPlayOutOfReticleCountdownBeep, kBeeped)) return;
    }
beeped:
    call.leave(v0, sdata->game);
printTimer:
    {
        const uint32_t v0Value13 = call.reg(v0) + 0x1b0000u;
        // type: v0Value13 TheGame 0x1b0000
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(v0Value13 + 0x3db8);
        v1Value7 = static_cast<int64_t>(wide(playerCount2)) < 3;
        call.leave(v0, 0x3c);
        call.leave(v1, v1Value7);
        call.leave(a0, 0x1b0000);
    }
    if (wide(v1Value7) == 0)
    {
        {
            const uint32_t vehicle7 = call.read<uint32_t>(call.reg(s2) + 0x5e0);
            // type: vehicle7 Vehicle
            const uint32_t s0Value16 = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
            skillReticleTimer2 = as<Vehicle>(vehicle7)->skillReticleTimer;
            call.leave(v1, vehicle7);
            call.leave(a1, 0x500000);
            call.leave(a2, skillReticleTimer2);
            call.leave(s0, s0Value16);
        }
        if (0x3cull == 0)
        {
            ctx->pc = 0x142470;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(a1, 0x500000u - 0x54d0);
        bozo::div(ctx->hi, ctx->lo, skillReticleTimer2, 0x3cu);
        call.leave64(a2, ctx->lo);
        call.move(a0, s0);
        if (call.callGuest(8, kFormatNumber, kFormatted1)) return;
    formatted1:
        call.move(a3, s0);
        call.leave(a0, 0);
        call.leave(a1, 0xcf);
        call.leave(a2, 0x16);
        if (call.callGuest(8, kPrintAt, kPrinted1)) return;
    printed1:
         goto printed;
    }
    call.leave(v0, 2);
    if (call.reg64(s0) == 0)
    {
        {
            const uint32_t vehicle8 = call.read<uint32_t>(call.reg(s2) + 0x5e0);
            // type: vehicle8 Vehicle
            const uint32_t s0Value17 = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
            skillReticleTimer3 = as<Vehicle>(vehicle8)->skillReticleTimer;
            call.leave(v0, 0x3c);
            call.leave(v1, vehicle8);
            call.leave(a1, 0x500000);
            call.leave(a2, skillReticleTimer3);
            call.leave(s0, s0Value17);
        }
        if (0x3cull == 0)
        {
            ctx->pc = 0x1424c4;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(a1, 0x500000u - 0x54d0);
        bozo::div(ctx->hi, ctx->lo, skillReticleTimer3, 0x3cu);
        call.leave64(a2, ctx->lo);
        call.move(a0, s0);
        if (call.callGuest(8, kFormatNumber, kFormatted2)) return;
    formatted2:
        call.move(a3, s0);
        call.leave(a0, 0);
        call.leave(a1, 0x1a2);
        call.leave(a2, 0x35);
        if (call.callGuest(8, kPrintAt, kPrinted2)) return;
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
        const uint32_t vehicle9 = call.read<uint32_t>(call.reg(s2) + 0x5e0);
        // type: vehicle9 Vehicle
        const uint32_t s0Value18 = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
        skillReticleTimer4 = as<Vehicle>(vehicle9)->skillReticleTimer;
        call.leave(v0, 0x3c);
        call.leave(v1, vehicle9);
        call.leave(a1, 0x500000);
        call.leave(a2, skillReticleTimer4);
        call.leave(s0, s0Value18);
    }
    if (0x3cull == 0)
    {
        ctx->pc = 0x142518;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    call.leave(a1, 0x500000u - 0x54d0);
    bozo::div(ctx->hi, ctx->lo, skillReticleTimer4, 0x3cu);
    call.leave64(a2, ctx->lo);
    call.move(a0, s0);
    if (call.callGuest(8, kFormatNumber, kFormatted3)) return;
formatted3:
    call.move(a3, s0);
    call.leave(a0, 0);
    call.leave(a1, 0x17f);
    call.leave(a2, 0xe);
    if (call.callGuest(8, kPrintAt, kPrinted3)) return;
printed3:
     goto printed;
notDisplay2:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x3c);
        if (c)
            goto printed;
    }
    {
        const uint32_t vehicle10 = call.read<uint32_t>(call.reg(s2) + 0x5e0);
        const uint32_t s0Value19 = call.sp() + offsetof(HudBuildReticleStuffFrame, aimX);
        // type: vehicle10 Vehicle
        skillReticleTimer5 = as<Vehicle>(vehicle10)->skillReticleTimer;
        call.leave(v1, vehicle10);
        call.leave(a1, 0x500000);
        call.leave(a2, skillReticleTimer5);
        call.leave(s0, s0Value19);
    }
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x142568;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    call.leave(a1, 0x500000u - 0x54d0);
    bozo::div(ctx->hi, ctx->lo, skillReticleTimer5, call.reg(v0));
    call.leave64(a2, ctx->lo);
    call.move(a0, s0);
    if (call.callGuest(8, kFormatNumber, kFormatted4)) return;
formatted4:
    call.move(a3, s0);
    call.leave(a0, 0);
    call.leave(a1, 0xf0);
    call.leave(a2, 0x3f);
    if (call.callGuest(8, kPrintAt, kPrinted)) return;
printed:
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetDefaultColor, kColourReset)) return;
colourReset:
    call.leave64(ra, as<HudBuildReticleStuffFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<HudBuildReticleStuffFrame>(call.sp())->savedS3);
doneNot11:
    call.leave64(s2, as<HudBuildReticleStuffFrame>(call.sp())->savedS2);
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
    uint32_t a0Value2;
    uint32_t a1Value;
    uint32_t a1Value3;
    uint32_t a1Value4;
    uint32_t a1Value6;
    uint32_t playerIndex;
    uint32_t playerIndex2;
    uint32_t playerIndex3;
    uint32_t playerIndex4;
    uint32_t v0Value23;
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
    uint32_t v0Value29;
    uint32_t v0Value33;
    uint32_t v0Value4;
    uint32_t v0Value40;
    uint32_t v0Value46;
    uint32_t v1Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRotMatrixRPHNoTrans = 0x1db4c0, kDpadd = 0x217f58, kDpmul = 0x218018, kLitodp = 0x218590, kDptofp = 0x2187e8, kFptodp = 0x219b38, kNUpDouble = 0x13b91c, kNUpScaled = 0x13b92c, kNUpAngle = 0x13b934, kNDialJumped = 0x13b958, kNDownDouble = 0x13b9d0, kNDownScaled = 0x13b9e0, kNDownAngle = 0x13b9e8, kNStepDouble = 0x13ba0c, kNStepAdded = 0x13ba1c, kNStepAngle = 0x13ba24, kNDialStepped = 0x13ba44, kTensFixed = 0x13bb50, kTensUpDouble = 0x13bb80, kTensUpScaled = 0x13bb90, kTensUpAngle = 0x13bb98, kTensJumped = 0x13bbbc, kTensDownDouble = 0x13bbdc, kTensDownScaled = 0x13bbec, kTensDownAngle = 0x13bbf4, kTensStepDouble = 0x13bc18, kTensStepAdded = 0x13bc28, kTensStepAngle = 0x13bc30, kEightsFromTensDouble = 0x13bc78, kEightsFromTensScaled = 0x13bc88, kEightsFromTensAdded = 0x13bc98, kEightsFromTensAngle = 0x13bca0, kEightsUpDouble = 0x13bcc8, kEightsUpScaled = 0x13bcd8, kEightsUpAngle = 0x13bce0, kEightsJumped = 0x13bd0c, kEightsDownDouble = 0x13bd28, kEightsDownScaled = 0x13bd38, kEightsDownAngle = 0x13bd40, kEightsStepDouble = 0x13bd64, kEightsStepAdded = 0x13bd74, kEightsStepAngle = 0x13bd7c, kEightsStepped = 0x13bd9c, kEightsSecondDouble = 0x13bdbc, kEightsSecondAdded = 0x13bdcc, kEightsSecondAngle = 0x13bdd4, kFoursFromEightsDouble = 0x13be24, kFoursFromEightsScaled = 0x13be34, kFoursFromEightsAdded = 0x13be44, kFoursUpDouble = 0x13be60, kFoursUpScaled = 0x13be70, kFoursUpAngle = 0x13be78, kFoursJumped = 0x13be9c, kFoursDownDouble = 0x13beb8, kFoursDownScaled = 0x13bec8, kFoursDownAngle = 0x13bed0, kFoursStepDouble = 0x13bef4, kFoursStepAdded = 0x13bf04, kFoursStepAngle = 0x13bf0c, kDialStepped = 0x13bf2c, kOnesFromFoursDouble = 0x13bf6c, kOnesFromFoursScaled = 0x13bf7c, kOnesFromFoursAdded = 0x13bf8c, kOnesUpDouble = 0x13bfa4, kOnesUpScaled = 0x13bfb4, kOnesUpAngle = 0x13bfbc, kOnesJumped = 0x13bfe0, kOnesDownDouble = 0x13bff8, kOnesDownScaled = 0x13c008, kOnesDownAngle = 0x13c010, kOnesStepDouble = 0x13c034, kOnesStepAdded = 0x13c044, kOnesStepAngle = 0x13c04c, kOnesStepped = 0x13c06c, kCountEntries = 0x13bad8
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
            a0Value2 = shell + 0x18000u;
            const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
            gameMode = fieldAt<&ShellInfo::gameMode>(a0Value2 + 0x235c);
            playerIndex = as<Vehicle>(vehicle)->playerIndex;
            const uint64_t s0Value = hud;
            self = static_cast<uint32_t>(s0Value);
            call.leave(v0, 4);
            call.leave(v1, gameMode);
            call.leave(a0, a0Value2);
            call.leave(a1, playerIndex);
            call.leave(a2, vehicle);
            call.leave(t0, shell);
            call.leave64(s0, s0Value);
            call.leave(s2, 0);
        }
    }
    if (wide(gameMode) == 4ull)
    {
        // type: a0 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(a0Value2 + 0x2378));
    }
    else
    {
        const uint32_t v0Value2 = playerIndex << 2;
        const uint32_t v0Value3 = a0Value2 + v0Value2;
        const uint32_t playerLives = element<&ShellInfo::playerLives>(v0Value3 + 0x2370);
        call.leave(v0, playerLives);
    }
    {
        const uint32_t lastLives = as<Hud>(self)->lastLives;
        v0Value4 = static_cast<int64_t>(wide(lastLives)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(t1, lastLives);
    }
    {
        const bool c = wide(v0Value4) == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto checkNDown;
    }
    {
        const uint64_t v0Value5 = call.reg64(v0) | 0x8000ull;
        a1Value = call.reg(t0) + static_cast<uint32_t>(v0Value5);
        gameMode2 = fieldAt<&ShellInfo::gameMode>(a1Value + 0x235c);
        playerIndex2 = as<Vehicle>(call.reg(a2))->playerIndex;
        call.leave64(v0, v0Value5);
        call.leave(v1, gameMode2);
        call.leave(a0, 4);
        call.leave(a1, a1Value);
        call.leave(a2, playerIndex2);
    }
    if (wide(gameMode2) == 4ull)
    {
        // type: a1 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(a1Value + 0x2378));
    }
    else
    {
        const uint32_t v0Value6 = playerIndex2 << 2;
        const uint32_t v0Value7 = a1Value + v0Value6;
        const uint32_t playerLives2 = element<&ShellInfo::playerLives>(v0Value7 + 0x2370);
        call.leave(v0, playerLives2);
    }
    {
        const uint32_t a0Value3 = 2u - call.reg(v0);
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kLitodp, kNUpDouble)) return;
nUpDouble:
    {
        const uint64_t dblDialStepA = fieldAt<&GameConst::dblDialStepA>(0x4e0000u + 0x6d90);
        const uint64_t v0Value8 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value8);
        call.leave64(a1, dblDialStepA);
    }
    if (call.callGuest(8, kDpmul, kNUpScaled)) return;
nUpScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kNUpAngle)) return;
nUpAngle:
    {
        const uint32_t livesDial = as<Hud>(self)->livesDial;
        const uint64_t a1Value2 = call.reg64(sp);
        as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
        as<Hud>(self)->livesDialAngle = f[0];
        const uint32_t angles7 = livesDial + 0x10;
        as<Hud>(self)->livesDialTarget = f[0];
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        call.leave(a0, angles7);
        call.leave64(a1, a1Value2);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kNDialJumped)) return;
nDialJumped:
    f[12] = as<Hud>(self)->livesDialAngle;
    goto stepN;
checkNDown:
    {
        const uint64_t v0Value9 = call.reg64(v0) | 0x8000ull;
        a1Value3 = call.reg(t0) + static_cast<uint32_t>(v0Value9);
        gameMode3 = fieldAt<&ShellInfo::gameMode>(a1Value3 + 0x235c);
        playerIndex3 = as<Vehicle>(call.reg(a2))->playerIndex;
        call.leave64(v0, v0Value9);
        call.leave(v1, gameMode3);
        call.leave(a0, 4);
        call.leave(a1, a1Value3);
        call.leave(a3, playerIndex3);
    }
    if (wide(gameMode3) == 4ull)
    {
        // type: a1 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(a1Value3 + 0x2378));
    }
    else
    {
        const uint32_t v0Value10 = playerIndex3 << 2;
        const uint32_t v0Value11 = a1Value3 + v0Value10;
        const uint32_t playerLives3 = element<&ShellInfo::playerLives>(v0Value11 + 0x2370);
        call.leave(v0, playerLives3);
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(t1)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto readNCurrent;
    }
    {
        const uint64_t v0Value12 = call.reg64(v0) | 0x8000ull;
        a1Value4 = call.reg(t0) + static_cast<uint32_t>(v0Value12);
        gameMode4 = fieldAt<&ShellInfo::gameMode>(a1Value4 + 0x235c);
        playerIndex4 = as<Vehicle>(call.reg(a2))->playerIndex;
        call.leave64(v0, v0Value12);
        call.leave(v1, gameMode4);
        call.leave(a0, 4);
        call.leave(a1, a1Value4);
        call.leave(a2, playerIndex4);
    }
    if (wide(gameMode4) == 4ull)
    {
        // type: a1 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(a1Value4 + 0x2378));
    }
    else
    {
        const uint32_t v0Value13 = playerIndex4 << 2;
        const uint32_t v0Value14 = a1Value4 + v0Value13;
        const uint32_t playerLives4 = element<&ShellInfo::playerLives>(v0Value14 + 0x2370);
        call.leave(v0, playerLives4);
    }
    {
        const uint32_t a0Value5 = 2u - call.reg(v0);
        call.leave(a0, a0Value5);
    }
    if (call.callGuest(8, kLitodp, kNDownDouble)) return;
nDownDouble:
    {
        const uint64_t dblDialStepB = fieldAt<&GameConst::dblDialStepB>(0x4e0000u + 0x6d98);
        const uint64_t v0Value15 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value15);
        call.leave64(a1, dblDialStepB);
    }
    if (call.callGuest(8, kDpmul, kNDownScaled)) return;
nDownScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kNDownAngle)) return;
nDownAngle:
    as<Hud>(self)->livesDialTarget = f[0];
readNCurrent:
    f[12] = as<Hud>(self)->livesDialAngle;
stepN:
    livesDialTarget = as<Hud>(self)->livesDialTarget;
    f[0] = livesDialTarget;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], livesDialTarget));
    call.leave(a2, sdata->shell);
    if (bozo::fcond(ctx))
    {
         if (call.callGuest(8, kFptodp, kNStepDouble)) return;
    nStepDouble:
        {
            const uint64_t dblCounter001 = fieldAt<&GameConst::dblCounter001>(0x4e0000u + 0x6da0);
            const uint64_t v0Value16 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value16);
            call.leave64(a1, dblCounter001);
        }
        if (call.callGuest(8, kDpadd, kNStepAdded)) return;
    nStepAdded:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kNStepAngle)) return;
    nStepAngle:
        {
            const uint32_t livesDial2 = as<Hud>(self)->livesDial;
            const uint64_t a1Value5 = call.reg64(sp);
            as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
            as<Hud>(self)->livesDialAngle = f[0];
            const uint32_t angles8 = livesDial2 + 0x10;
            as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
            as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
            call.leave(a0, angles8);
            call.leave64(a1, a1Value5);
        }
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kNDialStepped)) return;
    nDialStepped:
        call.leave(a2, sdata->shell);
    }
    {
        const uint32_t vehicle2 = as<Hud>(self)->vehicle;
        a1Value6 = call.reg(a2) + 0x18000u;
        gameMode5 = fieldAt<&ShellInfo::gameMode>(a1Value6 + 0x235c);
        const uint32_t playerIndex5 = as<Vehicle>(vehicle2)->playerIndex;
        call.leave(v0, gameMode5);
        call.leave(v1, playerIndex5);
        call.leave(a0, 4);
        call.leave(a1, a1Value6);
    }
    if (wide(gameMode5) == 4ull)
    {
        // type: a1 ShellInfo 0x18000
        call.leave(v1, element<&ShellInfo::playerLives>(a1Value6 + 0x2378));
    }
    else
    {
        const uint32_t v0Value18 = call.reg(v1) << 2;
        const uint32_t v0Value19 = a1Value6 + v0Value18;
        const uint32_t playerLives5 = element<&ShellInfo::playerLives>(v0Value19 + 0x2370);
        call.leave(v1, playerLives5);
    }
    {
        as<Hud>(self)->lastLives = call.reg(v1);
        const uint32_t v0Value21 = call.reg(a2) + 0x18000u;
        gameMode6 = fieldAt<&ShellInfo::gameMode>(v0Value21 + 0x235c);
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
        v0Value23 = call.reg(a2) + 0x18000u;
        // type: v0Value23 ShellInfo 0x18000
        numPlayers = fieldAt<&ShellInfo::numPlayers>(v0Value23 + 0x2360);
        call.leave(v0, v0Value23);
        call.leave(v1, numPlayers);
        call.leave(a1, v0Value23);
    }
    if (static_cast<int64_t>(wide(numPlayers)) > 0)
    {
        {
            // type: a1 ShellInfo 0x18000
            const uint32_t gameMode7 = fieldAt<&ShellInfo::gameMode>(v0Value23 + 0x235c);
            const uint32_t a0Value7 = call.reg(a2) + 0x1a370u;
            call.leave64(v0, 0x1a370ull);
            call.leave(a0, a0Value7);
            call.leave(a3, gameMode7);
            call.leave(t0, 4);
        }
        // type: a0 ShellInfo 0x1a370
        while (true)
        {
    countEntries:
            if (call.reg64(a3) != call.reg64(t0))
            {
                call.leave(v0, element<&ShellInfo::playerLives>(call.reg(a0)));
            }
            else
            {
                // type: a1 ShellInfo 0x18000
                call.leave(v0, element<&ShellInfo::playerLives>(call.reg(a1) + 0x2378));
            }
            {
                const uint32_t v0Value25 = 0 < static_cast<int64_t>(call.reg64(v0));
                const uint32_t a0Value8 = call.reg(a0) + 4;
                v1Value = call.reg(v1) - 0x1;
                const uint32_t s2Value = v0Value25 + call.reg(s2);
                call.leave(v0, v0Value25);
                call.leave(v1, v1Value);
                call.leave(a0, a0Value8);
                call.leave(s2, s2Value);
            }
            if (wide(v1Value) == 0)
                break;
            if (call.checkpoint(32, kCountEntries)) return;
        }
    }
    call.leave(s2, call.reg(s2) - 0x1);
    goto byRange;
fromGame:
    {
        const uint32_t v0Value26 = call.reg(v0) + 0x1b0000u;
        const uint32_t aliveAiCount = fieldAt<&TheGame::aliveAiCount>(v0Value26 + 0x3dd0);
        call.leave(s2, aliveAiCount);
    }
byRange:
    {
        const uint32_t v0Value28 = call.reg(a2) + 0x18000u;
        gameMode8 = fieldAt<&ShellInfo::gameMode>(v0Value28 + 0x235c);
        call.leave(v0, v0Value28);
        call.leave(v1, gameMode8);
        call.leave(s1, 1);
    }
    if (wide(gameMode8) == 0)
        call.leave64(s2, 1ull);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 10);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 8);
        if (c)
            goto notTens;
    }
    {
        const uint32_t enemiesDialTens = as<Hud>(self)->enemiesDialTens;
        const uint64_t a1Value7 = call.reg64(sp);
        rotX = call.read<uint32_t>(0x4f8130); // -1.25664f
        f[0] = rotX;
        const uint32_t angles9 = enemiesDialTens + 0x10;
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotX = rotX;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        call.leave(a0, angles9);
        call.leave64(a1, a1Value7);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kTensFixed)) return;
tensFixed:
    {
        const uint32_t hierswitch2 = as<Hud>(self)->enemiesCounterA;
        // type: hierswitch2 hierswitch
        as<hierswitch>(hierswitch2)->selected = call.reg(s1);
        const uint32_t hierswitch3 = as<Hud>(self)->enemiesCounter4to7;
        // type: hierswitch3 hierswitch
        as<hierswitch>(hierswitch3)->selected = 0;
        const uint32_t hierswitch4 = as<Hud>(self)->enemiesCounter8to9;
        // type: hierswitch4 hierswitch
        as<hierswitch>(hierswitch4)->selected = 0;
        const uint32_t lastEnemiesLeft = as<Hud>(self)->lastEnemiesLeft;
        v0Value29 = static_cast<int64_t>(wide(lastEnemiesLeft)) < static_cast<int64_t>(call.reg64(s2));
        call.leave(v0, v0Value29);
        call.leave(v1, lastEnemiesLeft);
        call.leave(a0, 0xa);
    }
    if (wide(v0Value29) != 0)
    {
        call.leave(a0, 0xau - call.reg(s2));
        if (call.callGuest(8, kLitodp, kTensUpDouble)) return;
    tensUpDouble:
        {
            const uint64_t a1Value8 = call.read<uint64_t>(0x4e0000u + 0x6da8);
            const uint64_t v0Value30 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value30);
            call.leave64(a1, a1Value8);
        }
        if (call.callGuest(8, kDpmul, kTensUpScaled)) return;
    tensUpScaled:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kTensUpAngle)) return;
    tensUpAngle:
        {
            const uint32_t enemiesDialOnes = as<Hud>(self)->enemiesDialOnes;
            const uint64_t a1Value9 = call.reg64(sp);
            as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
            as<Hud>(self)->enemiesDialAngle = f[0];
            const uint32_t angles = enemiesDialOnes + 0x10;
            as<Hud>(self)->enemiesDialTarget = f[0];
            as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
            as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
            call.leave(a0, angles);
            call.leave64(a1, a1Value9);
        }
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kTensJumped)) return;
    tensJumped:
        f[12] = as<Hud>(self)->enemiesDialAngle;
    }
    else
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v1)));
        if (call.reg64(v0) == 0)
        {
            f[12] = as<Hud>(self)->enemiesDialAngle;
            goto stepTens;
        }
        {
            const uint32_t a0Value11 = 0xau - call.reg(s2);
            call.leave(a0, a0Value11);
        }
        if (call.callGuest(8, kLitodp, kTensDownDouble)) return;
    tensDownDouble:
        {
            const uint64_t a1Value10 = call.read<uint64_t>(0x4e0000u + 0x6db0);
            const uint64_t v0Value31 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value31);
            call.leave64(a1, a1Value10);
        }
        if (call.callGuest(8, kDpmul, kTensDownScaled)) return;
    tensDownScaled:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kTensDownAngle)) return;
    tensDownAngle:
        as<Hud>(self)->enemiesDialTarget = f[0];
        f[12] = as<Hud>(self)->enemiesDialAngle;
    }
stepTens:
    enemiesDialTarget = as<Hud>(self)->enemiesDialTarget;
    f[0] = enemiesDialTarget;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], enemiesDialTarget));
    if (!bozo::fcond(ctx))
    {
        as<Hud>(self)->lastEnemiesLeft = call.reg(s2);
        goto done;
    }
     if (call.callGuest(8, kFptodp, kTensStepDouble)) return;
tensStepDouble:
    {
        const uint64_t a1Value11 = call.read<uint64_t>(0x4e0000u + 0x6db8);
        const uint64_t v0Value32 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value32);
        call.leave64(a1, a1Value11);
    }
    if (call.callGuest(8, kDpadd, kTensStepAdded)) return;
tensStepAdded:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kTensStepAngle)) return;
tensStepAngle:
    call.leave(a0, as<Hud>(self)->enemiesDialOnes);
    goto turnDial;
notTens:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 4);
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
        as<hierswitch>(hierswitch7)->selected = call.reg(s1);
        lastEnemiesLeft2 = as<Hud>(self)->lastEnemiesLeft;
        v0Value33 = static_cast<int64_t>(wide(lastEnemiesLeft2)) < 10;
        call.leave(v1, hierswitch6);
        call.leave(a0, lastEnemiesLeft2);
    }
    {
        const bool c = wide(v0Value33) != 0;
        call.leave(v0, static_cast<int64_t>(wide(lastEnemiesLeft2)) < static_cast<int64_t>(call.reg64(s2)));
        if (c)
            goto eightsNotFromTens;
    }
    enemiesDialAngle = call.read<uint32_t>(0x4f8134); // -2.51327f
    f[0] = enemiesDialAngle;
    call.leave(a0, call.reg(a0) - call.reg(s2));
    as<Hud>(self)->enemiesDialAngle = enemiesDialAngle;
    if (call.callGuest(8, kLitodp, kEightsFromTensDouble)) return;
eightsFromTensDouble:
    {
        const uint64_t a1Value12 = call.read<uint64_t>(0x4e0000u + 0x6dc0);
        const uint64_t v0Value34 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value34);
        call.leave64(a1, a1Value12);
    }
    if (call.callGuest(8, kDpmul, kEightsFromTensScaled)) return;
eightsFromTensScaled:
    {
        const uint64_t a1Value13 = call.read<uint64_t>(0x4e0000u + 0x6dc8);
        const uint64_t v0Value35 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value35);
        call.leave64(a1, a1Value13);
    }
    if (call.callGuest(8, kDpadd, kEightsFromTensAdded)) return;
eightsFromTensAdded:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kEightsFromTensAngle)) return;
eightsFromTensAngle:
    enemiesTensDialAngle = call.read<uint32_t>(0x4f8138); // -1.25664f
    f[1] = enemiesTensDialAngle;
    as<Hud>(self)->enemiesDialTarget = f[0];
    as<Hud>(self)->enemiesTensDialAngle = enemiesTensDialAngle;
    as<Hud>(self)->enemiesTensDialTarget = 0;
    goto readEightsCurrent;
eightsNotFromTens:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(a0)));
        if (c)
            goto checkEightsDown;
    }
    {
        const uint32_t a0Value12 = 8u - call.reg(s2);
        call.leave(a0, a0Value12);
    }
    if (call.callGuest(8, kLitodp, kEightsUpDouble)) return;
eightsUpDouble:
    {
        const uint64_t a1Value14 = call.read<uint64_t>(0x4e0000u + 0x6dd0);
        const uint64_t v0Value36 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value36);
        call.leave64(a1, a1Value14);
    }
    if (call.callGuest(8, kDpmul, kEightsUpScaled)) return;
eightsUpScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kEightsUpAngle)) return;
eightsUpAngle:
    {
        const uint32_t enemiesDial8to9 = as<Hud>(self)->enemiesDial8to9;
        const uint64_t a1Value15 = call.reg64(sp);
        as<Hud>(self)->enemiesTensDialAngle = 0;
        as<Hud>(self)->enemiesTensDialTarget = 0;
        const uint32_t angles2 = enemiesDial8to9 + 0x10;
        as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
        as<Hud>(self)->enemiesDialAngle = f[0];
        as<Hud>(self)->enemiesDialTarget = f[0];
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        call.leave(a0, angles2);
        call.leave64(a1, a1Value15);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kEightsJumped)) return;
eightsJumped:
    f[12] = as<Hud>(self)->enemiesDialAngle;
    goto stepEights;
checkEightsDown:
    if (call.reg64(v0) == 0)
    {
        f[12] = as<Hud>(self)->enemiesDialAngle;
        goto stepEights;
    }
    {
        const uint32_t a0Value14 = 8u - call.reg(s2);
        call.leave(a0, a0Value14);
    }
    if (call.callGuest(8, kLitodp, kEightsDownDouble)) return;
eightsDownDouble:
    {
        const uint64_t a1Value16 = call.read<uint64_t>(0x4e0000u + 0x6dd8);
        const uint64_t v0Value37 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value37);
        call.leave64(a1, a1Value16);
    }
    if (call.callGuest(8, kDpmul, kEightsDownScaled)) return;
eightsDownScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kEightsDownAngle)) return;
eightsDownAngle:
    as<Hud>(self)->enemiesDialTarget = f[0];
readEightsCurrent:
    f[12] = as<Hud>(self)->enemiesDialAngle;
stepEights:
    enemiesDialTarget2 = as<Hud>(self)->enemiesDialTarget;
    f[0] = enemiesDialTarget2;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], enemiesDialTarget2));
    if (!bozo::fcond(ctx))
    {
        f[12] = as<Hud>(self)->enemiesTensDialAngle;
    }
    else
    {
         if (call.callGuest(8, kFptodp, kEightsStepDouble)) return;
    eightsStepDouble:
        {
            const uint64_t a1Value17 = call.read<uint64_t>(0x4e0000u + 0x6de0);
            const uint64_t v0Value38 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value38);
            call.leave64(a1, a1Value17);
        }
        if (call.callGuest(8, kDpadd, kEightsStepAdded)) return;
    eightsStepAdded:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kEightsStepAngle)) return;
    eightsStepAngle:
        {
            const uint32_t enemiesDial8to92 = as<Hud>(self)->enemiesDial8to9;
            const uint64_t a1Value18 = call.reg64(sp);
            as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
            as<Hud>(self)->enemiesDialAngle = f[0];
            const uint32_t angles3 = enemiesDial8to92 + 0x10;
            as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
            as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
            call.leave(a0, angles3);
            call.leave64(a1, a1Value18);
        }
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kEightsStepped)) return;
    eightsStepped:
        f[12] = as<Hud>(self)->enemiesTensDialAngle;
    }
    enemiesTensDialTarget = as<Hud>(self)->enemiesTensDialTarget;
    f[0] = enemiesTensDialTarget;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], enemiesTensDialTarget));
    if (!bozo::fcond(ctx))
    {
        as<Hud>(self)->lastEnemiesLeft = call.reg(s2);
        goto done;
    }
     if (call.callGuest(8, kFptodp, kEightsSecondDouble)) return;
eightsSecondDouble:
    {
        const uint64_t a1Value19 = call.read<uint64_t>(0x4e0000u + 0x6de8);
        const uint64_t v0Value39 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value39);
        call.leave64(a1, a1Value19);
    }
    if (call.callGuest(8, kDpadd, kEightsSecondAdded)) return;
eightsSecondAdded:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kEightsSecondAngle)) return;
eightsSecondAngle:
    call.leave(a0, as<Hud>(self)->enemiesDialTens);
    call.move(a1, sp);
    as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
    as<Hud>(self)->enemiesTensDialAngle = f[0];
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
        as<hierswitch>(enemiesCounter4to7)->selected = call.reg(s1);
        const uint32_t enemiesCounter8to9 = as<Hud>(self)->enemiesCounter8to9;
        as<hierswitch>(enemiesCounter8to9)->selected = 0;
        lastEnemiesLeft3 = as<Hud>(self)->lastEnemiesLeft;
        v0Value40 = static_cast<int64_t>(wide(lastEnemiesLeft3)) < 8;
        call.leave(v1, enemiesCounter4to7);
        call.leave(a0, lastEnemiesLeft3);
    }
    {
        const bool c = wide(v0Value40) != 0;
        call.leave(v0, static_cast<int64_t>(wide(lastEnemiesLeft3)) < static_cast<int64_t>(call.reg64(s2)));
        if (c)
            goto foursNotFromEights;
    }
    enemiesDialAngle2 = call.read<uint32_t>(0x4f813c); // -5.02655f
    f[0] = enemiesDialAngle2;
    call.leave(a0, call.reg(a0) - call.reg(s2));
    as<Hud>(self)->enemiesDialAngle = enemiesDialAngle2;
    if (call.callGuest(8, kLitodp, kFoursFromEightsDouble)) return;
foursFromEightsDouble:
    {
        const uint64_t a1Value20 = call.read<uint64_t>(0x4e0000u + 0x6df0);
        const uint64_t v0Value41 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value41);
        call.leave64(a1, a1Value20);
    }
    if (call.callGuest(8, kDpmul, kFoursFromEightsScaled)) return;
foursFromEightsScaled:
    {
        const uint64_t a1Value21 = call.read<uint64_t>(0x4e0000u + 0x6df8);
        const uint64_t v0Value42 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value42);
        call.leave64(a1, a1Value21);
    }
    if (call.callGuest(8, kDpadd, kFoursFromEightsAdded)) return;
foursFromEightsAdded:
     goto foursDownScaled;
foursNotFromEights:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(a0)));
        if (c)
            goto checkFoursDown;
    }
    {
        const uint32_t a0Value16 = 4u - call.reg(s2);
        call.leave(a0, a0Value16);
    }
    if (call.callGuest(8, kLitodp, kFoursUpDouble)) return;
foursUpDouble:
    {
        const uint64_t dblDialStepC = fieldAt<&GameConst::dblDialStepC>(0x4e0000u + 0x6e00);
        const uint64_t v0Value43 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value43);
        call.leave64(a1, dblDialStepC);
    }
    if (call.callGuest(8, kDpmul, kFoursUpScaled)) return;
foursUpScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kFoursUpAngle)) return;
foursUpAngle:
    {
        const uint32_t enemiesDial4to7 = as<Hud>(self)->enemiesDial4to7;
        const uint64_t a1Value22 = call.reg64(sp);
        as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
        as<Hud>(self)->enemiesDialAngle = f[0];
        const uint32_t angles4 = enemiesDial4to7 + 0x10;
        as<Hud>(self)->enemiesDialTarget = f[0];
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        call.leave(a0, angles4);
        call.leave64(a1, a1Value22);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kFoursJumped)) return;
foursJumped:
    f[12] = as<Hud>(self)->enemiesDialAngle;
    goto stepFours;
checkFoursDown:
    if (call.reg64(v0) == 0)
    {
        f[12] = as<Hud>(self)->enemiesDialAngle;
        goto stepFours;
    }
    {
        const uint32_t a0Value18 = 4u - call.reg(s2);
        call.leave(a0, a0Value18);
    }
    if (call.callGuest(8, kLitodp, kFoursDownDouble)) return;
foursDownDouble:
    {
        const uint64_t a1Value23 = call.read<uint64_t>(0x4e0000u + 0x6e08);
        const uint64_t v0Value44 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value44);
        call.leave64(a1, a1Value23);
    }
    if (call.callGuest(8, kDpmul, kFoursDownScaled)) return;
foursDownScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kFoursDownAngle)) return;
foursDownAngle:
    as<Hud>(self)->enemiesDialTarget = f[0];
    f[12] = as<Hud>(self)->enemiesDialAngle;
stepFours:
    enemiesDialTarget3 = as<Hud>(self)->enemiesDialTarget;
    f[0] = enemiesDialTarget3;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], enemiesDialTarget3));
    if (!bozo::fcond(ctx))
    {
        as<Hud>(self)->lastEnemiesLeft = call.reg(s2);
        goto done;
    }
     if (call.callGuest(8, kFptodp, kFoursStepDouble)) return;
foursStepDouble:
    {
        const uint64_t a1Value24 = call.read<uint64_t>(0x4e0000u + 0x6e10);
        const uint64_t v0Value45 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value45);
        call.leave64(a1, a1Value24);
    }
    if (call.callGuest(8, kDpadd, kFoursStepAdded)) return;
foursStepAdded:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kFoursStepAngle)) return;
foursStepAngle:
    call.leave(a0, as<Hud>(self)->enemiesDial4to7);
turnDial:
    call.move(a1, sp);
    as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
    as<Hud>(self)->enemiesDialAngle = f[0];
turnDialAt:
    call.leave(a0, call.reg(a0) + 0x10);
    as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
    as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kDialStepped)) return;
dialStepped:
    as<Hud>(self)->lastEnemiesLeft = call.reg(s2);
    goto done;
ones:
    // type: v0 hierswitch
    {
        as<hierswitch>(call.reg(v0))->selected = call.reg(s1);
        const uint32_t hierswitch8 = as<Hud>(self)->enemiesCounter4to7;
        // type: hierswitch8 hierswitch
        as<hierswitch>(hierswitch8)->selected = 0;
        const uint32_t hierswitch9 = as<Hud>(self)->enemiesCounter8to9;
        // type: hierswitch9 hierswitch
        as<hierswitch>(hierswitch9)->selected = 0;
        lastEnemiesLeft4 = as<Hud>(self)->lastEnemiesLeft;
        v0Value46 = static_cast<int64_t>(wide(lastEnemiesLeft4)) < 4;
        call.leave(v1, lastEnemiesLeft4);
    }
    {
        const bool c = wide(v0Value46) != 0;
        call.leave(v0, static_cast<int64_t>(wide(lastEnemiesLeft4)) < static_cast<int64_t>(call.reg64(s2)));
        if (c)
            goto onesNotFromFours;
    }
    {
        enemiesDialAngle3 = call.read<uint32_t>(0x4f8140); // -5.02655f
        f[0] = enemiesDialAngle3;
        const uint32_t a0Value19 = 4u - call.reg(s2);
        as<Hud>(self)->enemiesDialAngle = enemiesDialAngle3;
        call.leave(a0, a0Value19);
    }
    if (call.callGuest(8, kLitodp, kOnesFromFoursDouble)) return;
onesFromFoursDouble:
    {
        const uint64_t a1Value25 = call.read<uint64_t>(0x4e0000u + 0x6e18);
        const uint64_t v0Value47 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value47);
        call.leave64(a1, a1Value25);
    }
    if (call.callGuest(8, kDpmul, kOnesFromFoursScaled)) return;
onesFromFoursScaled:
    {
        const uint64_t a1Value26 = call.read<uint64_t>(0x4e0000u + 0x6e20);
        const uint64_t v0Value48 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value48);
        call.leave64(a1, a1Value26);
    }
    if (call.callGuest(8, kDpadd, kOnesFromFoursAdded)) return;
onesFromFoursAdded:
     goto onesDownScaled;
onesNotFromFours:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v1)));
        if (c)
            goto checkOnesDown;
    }
    call.leave(a0, 0 - call.reg(s2));
    if (call.callGuest(8, kLitodp, kOnesUpDouble)) return;
onesUpDouble:
    {
        const uint64_t a1Value27 = call.read<uint64_t>(0x4e0000u + 0x6e28);
        const uint64_t v0Value49 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value49);
        call.leave64(a1, a1Value27);
    }
    if (call.callGuest(8, kDpmul, kOnesUpScaled)) return;
onesUpScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kOnesUpAngle)) return;
onesUpAngle:
    {
        const uint32_t enemiesDialOnes2 = as<Hud>(self)->enemiesDialOnes;
        const uint64_t a1Value28 = call.reg64(sp);
        as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
        as<Hud>(self)->enemiesDialAngle = f[0];
        const uint32_t angles5 = enemiesDialOnes2 + 0x10;
        as<Hud>(self)->enemiesDialTarget = f[0];
        as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
        as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
        call.leave(a0, angles5);
        call.leave64(a1, a1Value28);
    }
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kOnesJumped)) return;
onesJumped:
    f[12] = as<Hud>(self)->enemiesDialAngle;
    goto stepOnes;
checkOnesDown:
    if (call.reg64(v0) == 0)
    {
        f[12] = as<Hud>(self)->enemiesDialAngle;
        goto stepOnes;
    }
    call.leave(a0, 0 - call.reg(s2));
    if (call.callGuest(8, kLitodp, kOnesDownDouble)) return;
onesDownDouble:
    {
        const uint64_t a1Value29 = call.read<uint64_t>(0x4e0000u + 0x6e30);
        const uint64_t v0Value50 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value50);
        call.leave64(a1, a1Value29);
    }
    if (call.callGuest(8, kDpmul, kOnesDownScaled)) return;
onesDownScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kOnesDownAngle)) return;
onesDownAngle:
    as<Hud>(self)->enemiesDialTarget = f[0];
    f[12] = as<Hud>(self)->enemiesDialAngle;
stepOnes:
    enemiesDialTarget4 = as<Hud>(self)->enemiesDialTarget;
    f[0] = enemiesDialTarget4;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], enemiesDialTarget4));
    if (!bozo::fcond(ctx))
    {
        as<Hud>(self)->lastEnemiesLeft = call.reg(s2);
    }
    else
    {
         if (call.callGuest(8, kFptodp, kOnesStepDouble)) return;
    onesStepDouble:
        {
            const uint64_t a1Value30 = call.read<uint64_t>(0x4e0000u + 0x6e38);
            const uint64_t v0Value51 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value51);
            call.leave64(a1, a1Value30);
        }
        if (call.callGuest(8, kDpadd, kOnesStepAdded)) return;
    onesStepAdded:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kOnesStepAngle)) return;
    onesStepAngle:
        {
            const uint32_t enemiesDialOnes3 = as<Hud>(self)->enemiesDialOnes;
            const uint64_t a1Value31 = call.reg64(sp);
            as<HudUpdateCountersFrame>(call.sp())->rotX = f[0];
            as<Hud>(self)->enemiesDialAngle = f[0];
            const uint32_t angles6 = enemiesDialOnes3 + 0x10;
            as<HudUpdateCountersFrame>(call.sp())->rotY = 0;
            as<HudUpdateCountersFrame>(call.sp())->rotZ = 0;
            call.leave(a0, angles6);
            call.leave64(a1, a1Value31);
        }
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kOnesStepped)) return;
    onesStepped:
        as<Hud>(self)->lastEnemiesLeft = call.reg(s2);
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
    uint32_t a2Value2;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t parseHudElementsJumps;
    uint32_t v0Value3;
    uint64_t v0Value64;
    uint64_t v0Value68;
    uint64_t v0Value72;
    uint64_t v0Value76;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kHierSetCsEpNode = 0x1d4ed8, kRadarCsMade = 0x13ad3c, kRadarCsSet = 0x13ad60, kWeaponCsMade = 0x13ada8, kWeaponCsSet = 0x13adcc, kWeaponFourPlayerCsMade = 0x13ae00, kWeaponFourPlayerCsSet = 0x13ae24
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint32_t v0Value2 = shell + 0x18000u;
        const uint64_t a2Value = call.reg64(a2);
        const uint32_t v1Value = call.reg(a0) - 0x1f41;
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(v0Value2 + 0x2360);
        const uint32_t s0Value = call.reg(a1) - 0x2;
        v0Value3 = wide(v1Value) < 0xd8ull;
        a2Value2 = static_cast<int64_t>(wide(numPlayers)) < 3;
        call.leave(v0, v0Value3);
        call.leave(v1, v1Value);
        call.leave(a2, a2Value2);
        call.leave(a3, numPlayers);
        call.leave(t0, shell);
        call.leave(s0, s0Value);
        call.leave64(s1, a2Value);
    }
    if (wide(a2Value2) != 0)
        call.leave64(s0, call.reg64(a1));
    if (wide(v0Value3) == 0)
        goto done;
    {
        const uint32_t v1Value2 = call.reg(v1) << 2;
        const uint32_t v1Value3 = v1Value2 + 0x4e6a30u;
        parseHudElementsJumps = element<&GameConst::parseHudElementsJumps>(v1Value3);
        call.leave(v0, 0x4e6a30u);
        call.leave(v1, v1Value3);
        call.leave(a0, parseHudElementsJumps);
    }
    {
        const uint32_t target = parseHudElementsJumps;
        switch (target) { case 0x13ad0c: goto radar; case 0x13ad78: goto weapon; case 0x13ade4: goto weaponFourPlayer; case 0x13b86c: goto done; case 0x13ae3c: goto element1f4a; case 0x13ae84: goto element1f4b; case 0x13aea8: goto element1f51; case 0x13ae60: goto element1f52; case 0x13aecc: goto element1f53; case 0x13aef0: goto element1f56; case 0x13af14: goto element1f57; case 0x13af5c: goto element1f58; case 0x13af38: goto element1f59; case 0x13af80: goto element1f5a; case 0x13afc8: goto element1f5b; case 0x13afa4: goto element1f5c; case 0x13afec: goto element1fa4; case 0x13b010: goto element1fa5; case 0x13b034: goto element1fa6; case 0x13b058: goto element1fa7; case 0x13b07c: goto element1fa8; case 0x13b0a0: goto element1fa9; case 0x13b0c4: goto element1faa; case 0x13b0e8: goto element1fab; case 0x13b10c: goto element1fac; case 0x13b130: goto element1fad; case 0x13b22c: goto element1fae; case 0x13b1e4: goto element1faf; case 0x13b208: goto element1fb0; case 0x13b154: goto element1fb1; case 0x13b178: goto element1fb2; case 0x13b19c: goto element1fb3; case 0x13b298: goto element1fb4; case 0x13b2bc: goto element1fb5; case 0x13b2e0: goto element1fb6; case 0x13b304: goto element1fb7; case 0x13b328: goto element1fb8; case 0x13b34c: goto element1fb9; case 0x13b1c0: goto element1fba; case 0x13b370: goto element1fbb; case 0x13b394: goto element1fbc; case 0x13b250: goto element1fbd; case 0x13b274: goto element1fbe; case 0x13b490: goto element1fbf; case 0x13b4b4: goto element1fc0; case 0x13b4d8: goto element1fc1; case 0x13b544: goto element1fc2; case 0x13b4fc: goto element1fc3; case 0x13b568: goto element1fc4; case 0x13b58c: goto element1fc5; case 0x13b520: goto element1fc6; case 0x13b5b0: goto element1fc7; case 0x13b5d4: goto element1fc8; case 0x13b3b8: goto element1fc9; case 0x13b3dc: goto element1fca; case 0x13b400: goto element1fcb; case 0x13b424: goto element1fcc; case 0x13b46c: goto element1fcd; case 0x13b448: goto element1fce; case 0x13b61c: goto healthBar; case 0x13b7d8: goto enemyHealthBar; case 0x13b744: goto energyBar; case 0x13b6b0: goto turboBar; case 0x13b5f8: goto element2018; default: break; }
        call.jumpGuest(target);
        return;
    }
radar:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x10000);
        if (!c)
        {
            {
                const uint32_t v0Value5 = call.reg(t0) + 0x18000u;
                gameMode = fieldAt<&ShellInfo::gameMode>(v0Value5 + 0x235c);
                const uint64_t savedRa = as<ParseHudElementsFrame>(call.sp())->savedRa;
                call.leave(v0, v0Value5);
                call.leave(v1, gameMode);
                call.leave64(ra, savedRa);
            }
            if (wide(gameMode) != 0)
                goto doneKeepRa;
            if (call.reg64(s0) != 0)
            {
                call.leave64(s1, as<ParseHudElementsFrame>(call.sp())->savedS1);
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
        const uint32_t s0Value2 = call.reg(s0) + sym::hudRadarCS.address;
        const uint64_t s1Value = call.reg64(s1);
        element<&GameData::hudRadarCS>(s0Value2) = call.reg(v0);
        // type: v0 HierCsPool
        as<HierCsPool>(call.reg(v0))->drawMe = 1u;
        const uint32_t hudRadarCS2 = element<&GameData::hudRadarCS>(s0Value2);
        call.leave(v1, sym::hudRadarCS.address);
        call.leave(a0, hudRadarCS2);
        call.leave64(a1, s1Value);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kRadarCsSet)) return;
radarCsSet:
    call.leave(a0, element<&GameData::hudRadarCS>(call.reg(s0)));
    finish();
    call.jumpGuest(kHierCsAddToCsList);
    return;
weapon:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x10000);
        if (!c)
        {
            {
                const uint32_t v0Value7 = call.reg(t0) + 0x18000u;
                gameMode2 = fieldAt<&ShellInfo::gameMode>(v0Value7 + 0x235c);
                const uint64_t savedRa2 = as<ParseHudElementsFrame>(call.sp())->savedRa;
                call.leave(v0, v0Value7);
                call.leave(v1, gameMode2);
                call.leave64(ra, savedRa2);
            }
            if (wide(gameMode2) != 0)
                goto doneKeepRa;
            if (call.reg64(s0) != 0)
            {
                call.leave64(s1, as<ParseHudElementsFrame>(call.sp())->savedS1);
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
        const uint32_t s0Value3 = call.reg(s0) + sym::hudWeaponCS.address;
        const uint64_t s1Value2 = call.reg64(s1);
        element<&GameData::hudWeaponCS>(s0Value3) = call.reg(v0);
        // type: v0 HierCsPool
        as<HierCsPool>(call.reg(v0))->drawMe = 1u;
        const uint32_t hudWeaponCS2 = element<&GameData::hudWeaponCS>(s0Value3);
        call.leave(v1, sym::hudWeaponCS.address);
        call.leave(a0, hudWeaponCS2);
        call.leave64(a1, s1Value2);
        call.leave(s0, s0Value3);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kWeaponCsSet)) return;
weaponCsSet:
    call.leave(a0, element<&GameData::hudWeaponCS>(call.reg(s0)));
    finish();
    call.jumpGuest(kHierCsAddToCsList);
    return;
weaponFourPlayer:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3)));
    call.leave64(ra, as<ParseHudElementsFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto doneKeepRa;
    if (call.reg64(a2) != 0)
    {
        call.leave64(s1, as<ParseHudElementsFrame>(call.sp())->savedS1);
        call.leave64(s0, as<ParseHudElementsFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    call.leave(s0, call.reg(s0) << 2);
    if (call.callGuest(8, kCsCreate, kWeaponFourPlayerCsMade)) return;
weaponFourPlayerCsMade:
    {
        // hudWeaponCS;
        const uint32_t s0Value4 = call.reg(s0) + sym::hudWeaponCS.address;
        const uint64_t s1Value3 = call.reg64(s1);
        element<&GameData::hudWeaponCS>(s0Value4) = call.reg(v0);
        // type: v0 HierCsPool
        as<HierCsPool>(call.reg(v0))->drawMe = 1u;
        const uint32_t hudWeaponCS3 = element<&GameData::hudWeaponCS>(s0Value4);
        call.leave(v1, sym::hudWeaponCS.address);
        call.leave(a0, hudWeaponCS3);
        call.leave64(a1, s1Value3);
        call.leave(s0, s0Value4);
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
        const uint32_t v1Value4 = game + call.reg(a0);
        const uint32_t hud37 = v1Value4 + 0x1a8000u;
        // type: hud37 Hud -0x3e50
        as<Hud>(hud37 + 0x3e50)->element1f4a = call.reg(s1);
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
        const uint32_t v1Value6 = game2 + call.reg(a0);
        const uint32_t hud48 = v1Value6 + 0x1a8000u;
        as<Hud>(hud48 + 0x3e50)->overheatElement = call.reg(s1);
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
        const uint32_t v1Value8 = game3 + call.reg(a0);
        const uint32_t hud59 = v1Value8 + 0x1a8000u;
        // type: hud59 Hud -0x3e50
        as<Hud>(hud59 + 0x3e50)->element1f4b = call.reg(s1);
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
        const uint32_t v1Value10 = game4 + call.reg(a0);
        const uint32_t hud10 = v1Value10 + 0x1a8000u;
        as<Hud>(hud10 + 0x3e50)->element1f51 = call.reg(s1);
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
        const uint32_t v1Value12 = game5 + call.reg(a0);
        const uint32_t hud18 = v1Value12 + 0x1a8000u;
        as<Hud>(hud18 + 0x3e50)->livesDial = call.reg(s1);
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
        const uint32_t v1Value14 = game6 + call.reg(a0);
        const uint32_t hud19 = v1Value14 + 0x1a8000u;
        as<Hud>(hud19 + 0x3e50)->enemiesDialTens = call.reg(s1);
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
        const uint32_t v1Value16 = game7 + call.reg(a0);
        const uint32_t hud20 = v1Value16 + 0x1a8000u;
        as<Hud>(hud20 + 0x3e50)->enemiesDialOnes = call.reg(s1);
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
        const uint32_t v1Value18 = game8 + call.reg(a0);
        const uint32_t hud21 = v1Value18 + 0x1a8000u;
        as<Hud>(hud21 + 0x3e50)->enemiesCounterA = call.reg(s1);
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
        const uint32_t v1Value20 = game9 + call.reg(a0);
        const uint32_t hud22 = v1Value20 + 0x1a8000u;
        as<Hud>(hud22 + 0x3e50)->enemiesDial4to7 = call.reg(s1);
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
        const uint32_t v1Value22 = game10 + call.reg(a0);
        const uint32_t hud23 = v1Value22 + 0x1a8000u;
        as<Hud>(hud23 + 0x3e50)->enemiesCounter4to7 = call.reg(s1);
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
        const uint32_t v1Value24 = game11 + call.reg(a0);
        const uint32_t hud24 = v1Value24 + 0x1a8000u;
        as<Hud>(hud24 + 0x3e50)->enemiesDial8to9 = call.reg(s1);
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
        const uint32_t v1Value26 = game12 + call.reg(a0);
        const uint32_t hud25 = v1Value26 + 0x1a8000u;
        as<Hud>(hud25 + 0x3e50)->enemiesCounter8to9 = call.reg(s1);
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
        const uint32_t v1Value28 = game13 + call.reg(a0);
        const uint32_t hud26 = v1Value28 + 0x1a8000u;
        as<Hud>(hud26 + 0x3e50)->weaponDisplay = call.reg(s1);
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
        const uint32_t v1Value30 = game14 + call.reg(a0);
        const uint32_t hud27 = v1Value30 + 0x1a8000u;
        as<Hud>(hud27 + 0x3e50)->weaponRows[0].name = call.reg(s1);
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
        const uint32_t v1Value32 = game15 + call.reg(a0);
        const uint32_t hud28 = v1Value32 + 0x1a8000u;
        as<Hud>(hud28 + 0x3e50)->weaponRows[0].ones = call.reg(s1);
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
        const uint32_t v1Value34 = game16 + call.reg(a0);
        const uint32_t hud29 = v1Value34 + 0x1a8000u;
        as<Hud>(hud29 + 0x3e50)->weaponRows[0].tens = call.reg(s1);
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
        const uint32_t v1Value36 = game17 + call.reg(a0);
        const uint32_t hud30 = v1Value36 + 0x1a8000u;
        as<Hud>(hud30 + 0x3e50)->weaponRows[1].name = call.reg(s1);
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
        const uint32_t v1Value38 = game18 + call.reg(a0);
        const uint32_t hud31 = v1Value38 + 0x1a8000u;
        as<Hud>(hud31 + 0x3e50)->weaponRows[1].ones = call.reg(s1);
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
        const uint32_t v1Value40 = game19 + call.reg(a0);
        const uint32_t hud32 = v1Value40 + 0x1a8000u;
        as<Hud>(hud32 + 0x3e50)->weaponRows[1].tens = call.reg(s1);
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
        const uint32_t v1Value42 = game20 + call.reg(a0);
        const uint32_t hud33 = v1Value42 + 0x1a8000u;
        as<Hud>(hud33 + 0x3e50)->weaponRows[2].name = call.reg(s1);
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
        const uint32_t v1Value44 = game21 + call.reg(a0);
        const uint32_t hud34 = v1Value44 + 0x1a8000u;
        as<Hud>(hud34 + 0x3e50)->weaponRows[2].ones = call.reg(s1);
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
        const uint32_t v1Value46 = game22 + call.reg(a0);
        const uint32_t hud35 = v1Value46 + 0x1a8000u;
        as<Hud>(hud35 + 0x3e50)->weaponRows[2].tens = call.reg(s1);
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
        const uint32_t v1Value48 = game23 + call.reg(a0);
        const uint32_t hud36 = v1Value48 + 0x1a8000u;
        as<Hud>(hud36 + 0x3e50)->weaponRows[3].name = call.reg(s1);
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
        const uint32_t v1Value50 = game24 + call.reg(a0);
        const uint32_t hud38 = v1Value50 + 0x1a8000u;
        as<Hud>(hud38 + 0x3e50)->weaponRows[3].ones = call.reg(s1);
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
        const uint32_t v1Value52 = game25 + call.reg(a0);
        const uint32_t hud39 = v1Value52 + 0x1a8000u;
        as<Hud>(hud39 + 0x3e50)->weaponRows[3].tens = call.reg(s1);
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
        const uint32_t v1Value54 = game26 + call.reg(a0);
        const uint32_t hud40 = v1Value54 + 0x1a8000u;
        as<Hud>(hud40 + 0x3e50)->weaponRows[4].name = call.reg(s1);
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
        const uint32_t v1Value56 = game27 + call.reg(a0);
        const uint32_t hud41 = v1Value56 + 0x1a8000u;
        as<Hud>(hud41 + 0x3e50)->weaponRows[4].ones = call.reg(s1);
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
        const uint32_t v1Value58 = game28 + call.reg(a0);
        const uint32_t hud42 = v1Value58 + 0x1a8000u;
        as<Hud>(hud42 + 0x3e50)->weaponRows[4].tens = call.reg(s1);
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
        const uint32_t v1Value60 = game29 + call.reg(a0);
        const uint32_t hud43 = v1Value60 + 0x1a8000u;
        as<Hud>(hud43 + 0x3e50)->weaponRows[5].name = call.reg(s1);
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
        const uint32_t v1Value62 = game30 + call.reg(a0);
        const uint32_t hud44 = v1Value62 + 0x1a8000u;
        as<Hud>(hud44 + 0x3e50)->weaponRows[5].ones = call.reg(s1);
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
        const uint32_t v1Value64 = game31 + call.reg(a0);
        const uint32_t hud45 = v1Value64 + 0x1a8000u;
        as<Hud>(hud45 + 0x3e50)->weaponRows[5].tens = call.reg(s1);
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
        const uint32_t v1Value66 = game32 + call.reg(a0);
        const uint32_t hud46 = v1Value66 + 0x1a8000u;
        as<Hud>(hud46 + 0x3e50)->weaponRows[6].name = call.reg(s1);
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
        const uint32_t v1Value68 = game33 + call.reg(a0);
        const uint32_t hud47 = v1Value68 + 0x1a8000u;
        as<Hud>(hud47 + 0x3e50)->weaponRows[6].ones = call.reg(s1);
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
        const uint32_t v1Value70 = game34 + call.reg(a0);
        const uint32_t hud49 = v1Value70 + 0x1a8000u;
        as<Hud>(hud49 + 0x3e50)->weaponRows[6].tens = call.reg(s1);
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
        const uint32_t v1Value72 = game35 + call.reg(a0);
        const uint32_t hud50 = v1Value72 + 0x1a8000u;
        as<Hud>(hud50 + 0x3e50)->weaponRows[7].name = call.reg(s1);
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
        const uint32_t v1Value74 = game36 + call.reg(a0);
        const uint32_t hud51 = v1Value74 + 0x1a8000u;
        as<Hud>(hud51 + 0x3e50)->weaponRows[7].ones = call.reg(s1);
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
        const uint32_t v1Value76 = game37 + call.reg(a0);
        const uint32_t hud52 = v1Value76 + 0x1a8000u;
        as<Hud>(hud52 + 0x3e50)->weaponRows[7].tens = call.reg(s1);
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
        const uint32_t v1Value78 = game38 + call.reg(a0);
        const uint32_t hud53 = v1Value78 + 0x1a8000u;
        as<Hud>(hud53 + 0x3e50)->weaponRows[8].name = call.reg(s1);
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
        const uint32_t v1Value80 = game39 + call.reg(a0);
        const uint32_t hud54 = v1Value80 + 0x1a8000u;
        as<Hud>(hud54 + 0x3e50)->weaponRows[9].name = call.reg(s1);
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
        const uint32_t v1Value82 = game40 + call.reg(a0);
        const uint32_t hud55 = v1Value82 + 0x1a8000u;
        as<Hud>(hud55 + 0x3e50)->weaponIconOnes = call.reg(s1);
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
        const uint32_t v1Value84 = game41 + call.reg(a0);
        const uint32_t hud56 = v1Value84 + 0x1a8000u;
        as<Hud>(hud56 + 0x3e50)->weaponIconTens = call.reg(s1);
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
        const uint32_t v1Value86 = game42 + call.reg(a0);
        const uint32_t hud57 = v1Value86 + 0x1a8000u;
        as<Hud>(hud57 + 0x3e50)->radarArrowAhead = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(s1)));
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
        const uint32_t v1Value88 = game43 + call.reg(a0);
        const uint32_t hud58 = v1Value88 + 0x1a8000u;
        as<Hud>(hud58 + 0x3e50)->radarArrowBehind = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(s1)));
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
        const uint32_t v1Value90 = game44 + call.reg(a0);
        const uint32_t hud60 = v1Value90 + 0x1a8000u;
        as<Hud>(hud60 + 0x3e50)->radarArrowRight = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(s1)));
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
        const uint32_t v1Value92 = game45 + call.reg(a0);
        const uint32_t hud61 = v1Value92 + 0x1a8000u;
        as<Hud>(hud61 + 0x3e50)->radarArrowLeft = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(s1)));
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
        const uint32_t v1Value94 = game46 + call.reg(a0);
        const uint32_t hud62 = v1Value94 + 0x1a8000u;
        as<Hud>(hud62 + 0x3e50)->weaponIcon[0] = call.reg(s1);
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
        const uint32_t v1Value96 = game47 + call.reg(a0);
        const uint32_t hud63 = v1Value96 + 0x1a8000u;
        as<Hud>(hud63 + 0x3e50)->weaponIcon[1] = call.reg(s1);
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
        const uint32_t v1Value98 = game48 + call.reg(a0);
        const uint32_t hud64 = v1Value98 + 0x1a8000u;
        as<Hud>(hud64 + 0x3e50)->weaponIcon[2] = call.reg(s1);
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
        const uint32_t v1Value100 = game49 + call.reg(a0);
        const uint32_t hud5 = v1Value100 + 0x1a8000u;
        as<Hud>(hud5 + 0x3e50)->weaponIcon[3] = call.reg(s1);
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
        const uint32_t v1Value102 = game50 + call.reg(a0);
        const uint32_t hud6 = v1Value102 + 0x1a8000u;
        as<Hud>(hud6 + 0x3e50)->weaponIcon[4] = call.reg(s1);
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
        const uint32_t v1Value104 = game51 + call.reg(a0);
        const uint32_t hud7 = v1Value104 + 0x1a8000u;
        as<Hud>(hud7 + 0x3e50)->weaponIcon[5] = call.reg(s1);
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
        const uint32_t v1Value106 = game52 + call.reg(a0);
        const uint32_t hud8 = v1Value106 + 0x1a8000u;
        as<Hud>(hud8 + 0x3e50)->weaponIcon[6] = call.reg(s1);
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
        const uint32_t v1Value108 = game53 + call.reg(a0);
        const uint32_t hud9 = v1Value108 + 0x1a8000u;
        as<Hud>(hud9 + 0x3e50)->weaponIcon[7] = call.reg(s1);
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
        const uint32_t v1Value110 = game54 + call.reg(a0);
        const uint32_t hud11 = v1Value110 + 0x1a8000u;
        as<Hud>(hud11 + 0x3e50)->weaponIcon[8] = call.reg(s1);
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
        const uint32_t v1Value112 = game55 + call.reg(a0);
        const uint32_t hud12 = v1Value112 + 0x1a8000u;
        as<Hud>(hud12 + 0x3e50)->weaponIcon[9] = call.reg(s1);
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
        const uint32_t v1Value114 = game56 + call.reg(a0);
        const uint32_t hud13 = v1Value114 + 0x1a8000u;
        // type: hud13 Hud -0x3e50
        as<Hud>(hud13 + 0x3e50)->element2018 = call.reg(s1);
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, hud13);
    }
    goto done;
healthBar:
    {
        const uint32_t word = as<hierhead>(call.reg(s1))->word;
        v0Value64 = wide(word) & 0x3full;
        call.leave64(v0, v0Value64);
        call.leave(v1, 6);
        call.leave(a0, 0xa00);
    }
    if (v0Value64 == 6ull)
    {
        game57 = sdata->game;
        call.leave(v1, game57);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t v1Value116 = game57 + call.reg(a0);
            const uint32_t hud14 = v1Value116 + 0x1a8000u;
            as<Hud>(hud14 + 0x3e50)->healthBarSwitch = call.reg(s1);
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
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t vuData = as<hierobject>(call.reg(s1))->vuData;
            const uint32_t vu1ObjData = vuData + 0x20;
            const uint32_t v0Value66 = game58 + call.reg(a1);
            const uint32_t hud = v0Value66 + 0x1a8000u;
            {
                as<Hud>(hud + 0x3e50)->healthBar = call.reg(s1);
                const uint32_t f0Value = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData - 0x20)->healthBarX0);
                as<Hud>(hud + 0x3e50)->healthBarPos = f0Value;
                const uint32_t f1Value = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData - 0x20)->healthBarLeftX);
                const uint32_t difference = bozo::fsub(ctx, f0Value, f1Value);
                as<Hud>(hud + 0x3e50)->healthBarLength = difference;
                f[0] = difference;
                f[1] = f1Value;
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
        const uint32_t word2 = as<hierhead>(call.reg(s1))->word;
        v0Value68 = wide(word2) & 0x3full;
        call.leave64(v0, v0Value68);
        call.leave(v1, 6);
        call.leave(a0, 0xa00);
    }
    if (v0Value68 == 6ull)
    {
        game59 = sdata->game;
        call.leave(v1, game59);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t v1Value119 = game59 + call.reg(a0);
            const uint32_t hud15 = v1Value119 + 0x1a8000u;
            as<Hud>(hud15 + 0x3e50)->turboBarSwitch = call.reg(s1);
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
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t vuData2 = as<hierobject>(call.reg(s1))->vuData;
            const uint32_t vu1ObjData2 = vuData2 + 0x20;
            const uint32_t v0Value70 = game60 + call.reg(a1);
            const uint32_t hud2 = v0Value70 + 0x1a8000u;
            {
                as<Hud>(hud2 + 0x3e50)->turboBar = call.reg(s1);
                const uint32_t f0Value2 = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData2 - 0x20)->barX0);
                as<Hud>(hud2 + 0x3e50)->turboBarRight = f0Value2;
                const uint32_t f1Value2 = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData2 - 0x20)->barLeftX);
                const uint32_t difference2 = bozo::fsub(ctx, f0Value2, f1Value2);
                as<Hud>(hud2 + 0x3e50)->turboBarWidth = difference2;
                f[0] = difference2;
                f[1] = f1Value2;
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
        const uint32_t word3 = as<hierhead>(call.reg(s1))->word;
        v0Value72 = wide(word3) & 0x3full;
        call.leave64(v0, v0Value72);
        call.leave(v1, 6);
        call.leave(a0, 0xa00);
    }
    if (v0Value72 == 6ull)
    {
        game61 = sdata->game;
        call.leave(v1, game61);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t v1Value122 = game61 + call.reg(a0);
            const uint32_t hud16 = v1Value122 + 0x1a8000u;
            as<Hud>(hud16 + 0x3e50)->energyBarSwitch = call.reg(s1);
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
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t vuData3 = as<hierobject>(call.reg(s1))->vuData;
            const uint32_t vu1ObjData3 = vuData3 + 0x20;
            const uint32_t v0Value74 = game62 + call.reg(a1);
            const uint32_t hud3 = v0Value74 + 0x1a8000u;
            {
                as<Hud>(hud3 + 0x3e50)->energyBar = call.reg(s1);
                const uint32_t f0Value3 = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData3 - 0x20)->barX0);
                as<Hud>(hud3 + 0x3e50)->energyBarRight = f0Value3;
                const uint32_t f1Value3 = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData3 - 0x20)->barLeftX);
                const uint32_t difference3 = bozo::fsub(ctx, f0Value3, f1Value3);
                as<Hud>(hud3 + 0x3e50)->energyBarWidth = difference3;
                f[0] = difference3;
                f[1] = f1Value3;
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
        const uint32_t word4 = as<hierhead>(call.reg(s1))->word;
        v0Value76 = wide(word4) & 0x3full;
        call.leave64(v0, v0Value76);
        call.leave(v1, 6);
        call.leave(a0, 0xa00);
    }
    if (v0Value76 == 6ull)
    {
        game63 = sdata->game;
        call.leave(v1, game63);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
        {
            const uint32_t v1Value125 = game63 + call.reg(a0);
            const uint32_t hud17 = v1Value125 + 0x1a8000u;
            as<Hud>(hud17 + 0x3e50)->enemyHealthBarSwitch = call.reg(s1);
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
            call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xa00u));
            {
                const uint32_t vuData4 = as<hierobject>(call.reg(s1))->vuData;
                const uint32_t vu1ObjData4 = vuData4 + 0x20;
                const uint32_t v0Value78 = game64 + call.reg(a1);
                const uint32_t hud4 = v0Value78 + 0x1a8000u;
                {
                    as<Hud>(hud4 + 0x3e50)->enemyHealthBar = call.reg(s1);
                    const uint32_t f0Value4 = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData4 - 0x20)->barX0);
                    as<Hud>(hud4 + 0x3e50)->enemyHealthBarPos = f0Value4;
                    const uint32_t f1Value4 = std::bit_cast<uint32_t>(as<Vu1ObjData>(vu1ObjData4 - 0x20)->barLeftX);
                    const uint32_t difference4 = bozo::fsub(ctx, f0Value4, f1Value4);
                    as<Hud>(hud4 + 0x3e50)->enemyHealthBarLength = difference4;
                    f[0] = difference4;
                    f[1] = f1Value4;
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
    call.leave64(s1, as<ParseHudElementsFrame>(call.sp())->savedS1);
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
    uint32_t t0Value2;
    uint32_t v0Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kTagRegs = 0x551, kRed = 0x89, kGreen = 0x44, kAlpha = 0x20, kSpriteZ = 0xffff28, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kGotView = 0x141930, kGotCenter = 0x141940, kGotViewAgain = 0x141948, kGotSize = 0x141958, kDivide = 0x141904
    };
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
        const uint64_t t1Value = call.reg64(t1);
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t t0Value = call.reg64(t0);
        t0Value2 = static_cast<uint32_t>(t0Value) - 0x4;
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t hud = call.reg64(a0);
        const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
        energy = as<Vehicle>(vehicle)->energy;
        energyMax = as<Vehicle>(vehicle)->energyMax;
        call.leave(v0, vehicle);
        call.leave(v1, energyMax);
        call.leave(a0, energy);
        call.leave(t0, t0Value2);
        call.leave(t2, 0);
        call.leave64(s0, hud);
        call.leave64(s2, a1Value);
        call.leave64(s3, t0Value);
        call.leave64(s4, a2Value);
        call.leave64(s5, a3Value);
        call.leave64(s6, t1Value);
    }
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, t0Value2, energy));
    if (wide(energyMax) == 0ull)
    {
        ctx->pc = 0x141900;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divide:
    call.leave(a0, static_cast<int64_t>(call.reg64(t2)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(v0, as<Hud>(call.reg(s0))->qwCount);
    bozo::div(ctx->hi, ctx->lo, call.reg(s1), call.reg(v1));
    call.leave(v0, call.reg(v0) + 1);
    as<Hud>(call.reg(s0))->qwCount = call.reg(v0);
    call.leave64(s1, ctx->lo);
    {
        const uint32_t s1Value = call.reg(s1) + 1;
        v0Value = static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(wide(s1Value));
        call.leave(v0, v0Value);
        call.leave(s1, s1Value);
    }
    if (wide(v0Value) != 0)
        call.leave64(s1, call.reg64(t0));
    if (call.reg64(a0) == 0)
        call.leave64(s1, 0);
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    call.move(a0, v0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
    call.leave(s3, call.reg(s3) - call.reg(s1));
    if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    call.move(a0, v0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t qwCount = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t v1Value2 = 0x30034000ull << 32;
        const uint64_t dword0 = v1Value2 | 0x8001ull;
        const uint32_t t1Value2 = kTagRegs;
        const uint32_t qwCount15 = kRed;
        const uint32_t v0Value2 = qwCount << 4;
        const uint32_t word1 = kGreen;
        const uint32_t qwData6 = v0Value2 + call.reg(s2);
        const uint32_t word3 = kAlpha;
        as<QwData>(qwData6)->dword0 = dword0;
        const uint32_t s4Value = call.reg(s4) + call.reg(s3);
        const uint32_t qwCount2 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t width = as<HudBuild4PEnergyBarFrame>(call.sp())->width;
        const uint32_t v1Value4 = qwCount2 << 4;
        const uint32_t centerX = as<HudBuild4PEnergyBarFrame>(call.sp())->centerX;
        const uint32_t height = as<HudBuild4PEnergyBarFrame>(call.sp())->height;
        const uint32_t qwData10 = v1Value4 + call.reg(s2);
        const uint32_t qwCount12 = qwCount2 + 1;
        as<QwData>(qwData10)->dword1 = wide(t1Value2);
        const uint32_t v0Value4 = qwCount12 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount12;
        const uint32_t hud2 = v0Value4 + call.reg(s2);
        const uint32_t a1Value2 = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        as<Hud>(hud2 - 0x4)->qwCount = qwCount15;
        const uint32_t a2Value2 = centerX - a1Value2;
        const uint32_t a2Value3 = a2Value2 - 0x2;
        const uint32_t a3Value2 = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        const uint32_t qwCount3 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t a2Value4 = a2Value3 + s4Value;
        const uint32_t centerY = as<HudBuild4PEnergyBarFrame>(call.sp())->centerY;
        const uint32_t t1Value3 = a2Value4 << 4;
        const uint32_t v0Value6 = qwCount3 << 4;
        const uint32_t a2Value5 = a2Value4 + call.reg(s1);
        const uint32_t qwData7 = v0Value6 + call.reg(s2);
        const uint32_t a1Value3 = centerY + a3Value2;
        as<QwData>(qwData7)->word1 = word1;
        const uint32_t a1Value4 = a1Value3 + 1;
        const uint32_t a1Value5 = a1Value4 - call.reg(s5);
        const uint32_t a2Value6 = a2Value5 << 4;
        const uint32_t qwCount4 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t a3Value3 = a1Value5 << 4;
        const uint32_t a1Value6 = a1Value5 - 0x2;
        const uint32_t v0Value8 = qwCount4 << 4;
        const uint32_t a1Value7 = a1Value6 + call.reg(s6);
        const uint32_t qwData8 = v0Value8 + call.reg(s2);
        const uint32_t a1Value8 = a1Value7 << 4;
        as<QwData>(qwData8)->word2 = 0;
        const uint32_t qwCount5 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value10 = qwCount5 << 4;
        const uint32_t qwData = v0Value10 + call.reg(s2);
        const uint32_t qwCount13 = qwCount5 + 1;
        as<QwData>(qwData)->word3 = word3;
        const uint32_t v1Value6 = qwCount13 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount13;
        const uint32_t v1Value7 = v1Value6 + call.reg(s2);
        call.leave(v0, qwData);
        call.leave(v1, v1Value7);
        call.leave(a0, qwCount13);
        call.leave(a1, a1Value8);
        call.leave(a2, a2Value6);
        call.leave(a3, a3Value3);
        call.leave64(t0, 0xffff28ull);
        call.leave(t1, t1Value3);
        call.leave(t2, qwCount15);
        call.leave(t3, word1);
        call.leave(t4, word3);
        call.leave(s4, s4Value);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount6 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value12 = qwCount6 << 4;
        const uint32_t qwData2 = v0Value12 + call.reg(s2);
        as<QwData>(qwData2)->word0 = call.reg(t1);
        const uint32_t qwCount7 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value8 = qwCount7 << 4;
        const uint32_t qwData11 = v1Value8 + call.reg(s2);
        as<QwData>(qwData11)->word1 = call.reg(a3);
        const uint32_t qwCount8 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value14 = qwCount8 << 4;
        const uint32_t qwData3 = v0Value14 + call.reg(s2);
        const uint32_t qwCount14 = qwCount8 + 1;
        as<QwData>(qwData3)->word2 = call.reg(t0);
        const uint32_t v1Value10 = qwCount14 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount14;
        const uint32_t v1Value11 = v1Value10 + call.reg(s2);
        call.leave(v0, qwData3);
        call.leave(v1, v1Value11);
        call.leave(a0, qwCount14);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount9 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value16 = qwCount9 << 4;
        const uint32_t qwData4 = v0Value16 + call.reg(s2);
        as<QwData>(qwData4)->word0 = call.reg(a2);
        const uint32_t qwCount10 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value12 = qwCount10 << 4;
        const uint32_t qwData9 = v1Value12 + call.reg(s2);
        as<QwData>(qwData9)->word1 = call.reg(a1);
        const uint32_t qwCount11 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value18 = qwCount11 << 4;
        const uint32_t qwData5 = v0Value18 + call.reg(s2);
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
    uint32_t asInt;
    uint32_t v0Value;
    uint32_t v1Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kTagRegs = 0x551, kRed = 0x14, kGreen = 0x58, kBlue = 0x80, kAlpha = 0x20, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kGotView = 0x1413dc, kGotCenter = 0x1413ec, kGotViewAgain = 0x1413f4, kGotSize = 0x141404, kEmpty = 0x1413cc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t t1Value = call.reg64(t1);
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t t0Value = call.reg64(t0);
        v1Value = static_cast<uint32_t>(t0Value) - 0x4;
        f[0] = bozo::ps2f::fromInt(v1Value);
        const uint64_t hud = call.reg64(a0);
        f[3] = 0x3f800000u;
        const uint64_t a1Value = call.reg64(a1);
        const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
        f[2] = as<Vehicle>(vehicle)->turbo;
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        call.leave(at, 0x3f800000);
        call.leave(v0, vehicle);
        call.leave(v1, v1Value);
        call.leave64(s0, hud);
        call.leave64(s1, a1Value);
        call.leave64(s3, t0Value);
        call.leave64(s4, a2Value);
        call.leave64(s5, a3Value);
        call.leave64(s6, t1Value);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[2], 0u));
    {
        {
            const uint32_t quotient = bozo::fdiv(ctx, f[0], 0x42c80000u);
            const uint32_t sum = bozo::fadd(ctx, quotient, 0x3f800000u);
            asInt = bozo::ps2f::toInt(sum);
            f[0] = sum;
            f[1] = asInt;
        }
        const uint32_t s2Value = asInt;
        v0Value = static_cast<int64_t>(wide(v1Value)) < static_cast<int64_t>(wide(s2Value));
        call.leave(v0, v0Value);
        call.leave(s2, s2Value);
    }
    if (wide(v0Value) != 0)
        call.leave64(s2, wide(v1Value));
    if (bozo::fcond(ctx))
    {
        call.leave(s2, 0);
    }
empty:
    {
        const uint32_t qwCount = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t qwCount16 = qwCount + 1;
        as<Hud>(call.reg(s0))->qwCount = qwCount16;
        call.leave(v0, qwCount16);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    call.move(a0, v0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    call.move(a0, v0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t qwCount2 = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t v1Value3 = 0x30034000ull << 32;
        const uint64_t dword0 = v1Value3 | 0x8001ull;
        const uint32_t t1Value2 = kTagRegs;
        const uint32_t word0 = kRed;
        const uint32_t v0Value3 = qwCount2 << 4;
        const uint32_t word1 = kGreen;
        const uint32_t qwData6 = v0Value3 + call.reg(s1);
        const uint32_t word2 = kBlue;
        as<QwData>(qwData6)->dword0 = dword0;
        const uint32_t word3 = kAlpha;
        const uint32_t t0Value2 = call.reg(s3) - call.reg(s2);
        const uint64_t savedRa = as<HudBuild4PTurboBarFrame>(call.sp())->savedRa;
        const uint32_t qwCount3 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t t0Value3 = call.reg(s4) + t0Value2;
        const uint32_t width = as<HudBuild4PTurboBarFrame>(call.sp())->width;
        const uint32_t v1Value5 = qwCount3 << 4;
        const uint32_t centerX = as<HudBuild4PTurboBarFrame>(call.sp())->centerX;
        const uint32_t height = as<HudBuild4PTurboBarFrame>(call.sp())->height;
        const uint32_t qwData11 = v1Value5 + call.reg(s1);
        const uint32_t qwCount13 = qwCount3 + 1;
        as<QwData>(qwData11)->dword1 = wide(t1Value2);
        const uint32_t v0Value5 = qwCount13 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount13;
        const uint32_t qwData7 = v0Value5 + call.reg(s1);
        const uint32_t a1Value2 = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        as<QwData>(qwData7)->word0 = word0;
        const uint32_t a2Value2 = centerX - a1Value2;
        const uint32_t a2Value3 = a2Value2 - 0x2;
        const uint32_t a3Value2 = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        const uint32_t qwCount4 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t a2Value4 = a2Value3 + t0Value3;
        const uint32_t centerY = as<HudBuild4PTurboBarFrame>(call.sp())->centerY;
        const uint32_t t1Value3 = a2Value4 << 4;
        const uint32_t v0Value7 = qwCount4 << 4;
        const uint32_t a2Value5 = a2Value4 + call.reg(s2);
        const uint32_t qwData8 = v0Value7 + call.reg(s1);
        const uint32_t a1Value3 = centerY + a3Value2;
        as<QwData>(qwData8)->word1 = word1;
        const uint32_t a1Value4 = a1Value3 + 1;
        const uint32_t a1Value5 = a1Value4 - call.reg(s5);
        const uint32_t qwCount5 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t t0Value4 = a1Value5 << 4;
        const uint32_t a2Value6 = a2Value5 << 4;
        const uint32_t v0Value9 = qwCount5 << 4;
        const uint32_t a1Value6 = a1Value5 - 0x2;
        const uint32_t qwData = v0Value9 + call.reg(s1);
        const uint32_t a1Value7 = a1Value6 + call.reg(s6);
        as<QwData>(qwData)->word2 = word2;
        const uint32_t a1Value8 = a1Value7 << 4;
        const uint64_t savedS6 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS6;
        const uint32_t qwCount6 = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t savedS5 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS5;
        const uint32_t v0Value11 = qwCount6 << 4;
        const uint64_t savedS4 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS4;
        const uint32_t qwData2 = v0Value11 + call.reg(s1);
        const uint32_t qwCount14 = qwCount6 + 1;
        as<QwData>(qwData2)->word3 = word3;
        const uint32_t v1Value7 = qwCount14 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount14;
        const uint32_t v1Value8 = v1Value7 + call.reg(s1);
        call.leave(v0, qwData2);
        call.leave(v1, v1Value8);
        call.leave(a0, qwCount14);
        call.leave(a1, a1Value8);
        call.leave(a2, a2Value6);
        call.leave64(a3, 0xffff28ull);
        call.leave(t0, t0Value4);
        call.leave(t1, t1Value3);
        call.leave(t2, word0);
        call.leave(t3, word1);
        call.leave(t4, word2);
        call.leave(t5, word3);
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
        const uint32_t qwCount7 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value13 = qwCount7 << 4;
        const uint32_t qwData3 = v0Value13 + call.reg(s1);
        as<QwData>(qwData3)->word0 = call.reg(t1);
        const uint32_t qwCount8 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value9 = qwCount8 << 4;
        const uint32_t qwData9 = v1Value9 + call.reg(s1);
        as<QwData>(qwData9)->word1 = call.reg(t0);
        const uint32_t qwCount9 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value15 = qwCount9 << 4;
        const uint32_t qwData4 = v0Value15 + call.reg(s1);
        const uint32_t qwCount15 = qwCount9 + 1;
        as<QwData>(qwData4)->word2 = call.reg(a3);
        const uint32_t v1Value11 = qwCount15 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount15;
        const uint32_t v1Value12 = v1Value11 + call.reg(s1);
        call.leave(v0, qwData4);
        call.leave(v1, v1Value12);
        call.leave(a0, qwCount15);
        call.leave64(s2, savedS2);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value17 = qwCount10 << 4;
        const uint32_t qwData5 = v0Value17 + call.reg(s1);
        as<QwData>(qwData5)->word0 = call.reg(a2);
        const uint32_t qwCount11 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value13 = qwCount11 << 4;
        const uint32_t qwData10 = v1Value13 + call.reg(s1);
        as<QwData>(qwData10)->word1 = call.reg(a1);
        const uint32_t qwCount12 = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t savedS0 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS0;
        const uint32_t v0Value19 = qwCount12 << 4;
        const uint32_t hud2 = v0Value19 + call.reg(s1);
        const uint64_t savedS1 = as<HudBuild4PTurboBarFrame>(call.sp())->savedS1;
        as<Hud>(hud2 - 0x5c0)->healthBarBlue = call.reg(a3);
        call.leave(v0, hud2);
        call.leave(v1, qwData10);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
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
    uint32_t asInt;
    uint32_t qwCount19;
    uint32_t healthBarBlack;
    uint32_t t1Value;
    uint32_t v0Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kTagRegs = 0x551, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kCompareDoubles = 0x218540, kFloatToDouble = 0x219b38, kQuarterConverted = 0x141638, kQuarterCompared = 0x141648, kHalfConverted = 0x141664, kHalfCompared = 0x141674, kGotView = 0x1416b0, kGotCenter = 0x1416c0, kGotViewAgain = 0x1416c8, kGotSize = 0x1416d8, kFraction = 0x14162c, kAboveQuarter = 0x14165c, kAboveHalf = 0x14168c, kStoreColor = 0x141694, kColored = 0x141750, kAlpha = 0x14178c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        t1Value = call.reg(t1) - 0x4;
        f[0] = bozo::ps2f::fromInt(t1Value);
        const uint64_t t0Value = call.reg64(t0);
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t a1Value = call.reg64(a1);
        as<HudBuild4PHealthBarFrame>(call.sp())->savedF20 = f[20];
        const uint64_t hud = call.reg64(a0);
        const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
        f[20] = 0;
        f[2] = as<Vehicle>(vehicle)->health;
        f[3] = as<Vehicle>(vehicle)->maxHealth;
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        call.leave(at, 0x3f800000);
        call.leave(v0, vehicle);
        call.leave(t1, t1Value);
        call.leave64(s0, hud);
        call.leave64(s1, a1Value);
        call.leave64(s3, a3Value);
        call.leave64(s4, a2Value);
        call.leave64(s5, t0Value);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[2], 0u));
    {
        {
            const uint32_t quotient = bozo::fdiv(ctx, f[0], f[3]);
            const uint32_t sum = bozo::fadd(ctx, quotient, 0x3f800000u);
            asInt = bozo::ps2f::toInt(sum);
            f[0] = sum;
            f[1] = asInt;
        }
        const uint32_t s2Value = asInt;
        v0Value = static_cast<int64_t>(wide(t1Value)) < static_cast<int64_t>(wide(s2Value));
        call.leave(v0, v0Value);
        call.leave(s2, s2Value);
    }
    if (wide(v0Value) != 0)
        call.leave64(s2, wide(t1Value));
    if (bozo::fcond(ctx))
    {
        call.leave(s2, 0);
    }
fraction:
    f[20] = bozo::fdiv(ctx, f[2], f[3]);
    f[12] = f[20];
    if (call.callGuest(8, kFloatToDouble, kQuarterConverted)) return;
quarterConverted:
    {
        const uint64_t a1Value2 = 0xff40ull << 46; // 0.25 as a double
        const uint64_t v0Value2 = call.reg64(v0);
        call.leave64(a0, v0Value2);
        call.leave64(a1, a1Value2);
    }
    if (call.callGuest(8, kCompareDoubles, kQuarterCompared)) return;
quarterCompared:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) >= 0;
        call.leave(v0, 0xcc);
        if (!c)
        {
            call.leave(v1, 0x67);
            call.leave(a0, 0x62);
            goto storeColor;
        }
    }
aboveQuarter:
    f[12] = f[20];
    if (call.callGuest(8, kFloatToDouble, kHalfConverted)) return;
halfConverted:
    {
        const uint64_t a1Value3 = 0xff80ull << 46; // 0.5 as a double
        const uint64_t v0Value3 = call.reg64(v0);
        call.leave64(a0, v0Value3);
        call.leave64(a1, a1Value3);
    }
    if (call.callGuest(8, kCompareDoubles, kHalfCompared)) return;
halfCompared:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) >= 0;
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
        as<Hud>(call.reg(s0))->healthBarRed = call.reg(v0);
        as<Hud>(call.reg(s0))->healthBarGreen = call.reg(v1);
        as<Hud>(call.reg(s0))->healthBarBlue = call.reg(a0);
        const uint32_t qwCount = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t qwCount18 = qwCount + 1;
        as<Hud>(call.reg(s0))->qwCount = qwCount18;
        call.leave(v0, qwCount18);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    call.move(a0, v0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    call.move(a0, v0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t qwCount2 = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t v1Value2 = 0x30234000ull << 32;
        const uint64_t dword0 = v1Value2 | 0x8001ull;
        const uint32_t a0Value2 = kTagRegs;
        const uint32_t v0Value5 = qwCount2 << 4;
        const uint32_t qwData9 = v0Value5 + call.reg(s1);
        as<QwData>(qwData9)->dword0 = dword0;
        const uint32_t qwCount3 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value7 = qwCount3 << 4;
        const uint32_t qwData10 = v0Value7 + call.reg(s1);
        qwCount19 = qwCount3 + 1;
        as<QwData>(qwData10)->dword1 = wide(a0Value2);
        as<Hud>(call.reg(s0))->qwCount = qwCount19;
        healthBarBlack = as<Hud>(call.reg(s0))->healthBarBlack;
        call.leave(v0, healthBarBlack);
        call.leave(v1, qwCount19);
        call.leave(a0, a0Value2);
        call.leave(a1, 0x3f);
    }
    if (wide(healthBarBlack) != 0)
    {
        {
            const uint32_t v1Value5 = qwCount19 << 4;
            const uint32_t qwData14 = v1Value5 + call.reg(s1);
            as<QwData>(qwData14)->word0 = 0;
            const uint32_t qwCount4 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value9 = qwCount4 << 4;
            const uint32_t qwData = v0Value9 + call.reg(s1);
            as<QwData>(qwData)->word1 = 0;
            const uint32_t qwCount5 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v1Value7 = qwCount5 << 4;
            const uint32_t qwData15 = v1Value7 + call.reg(s1);
            as<QwData>(qwData15)->word2 = 0;
            call.leave(v0, qwData);
            call.leave(v1, qwData15);
        }
    }
    else
    {
    colored:
        {
            const uint32_t healthBarRed = as<Hud>(call.reg(s0))->healthBarRed;
            const uint32_t v1Value9 = call.reg(v1) << 4;
            const uint32_t qwData11 = v1Value9 + call.reg(s1);
            as<QwData>(qwData11)->word0 = healthBarRed;
            const uint32_t qwCount6 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t healthBarGreen = as<Hud>(call.reg(s0))->healthBarGreen;
            const uint32_t v0Value11 = qwCount6 << 4;
            const uint32_t qwData2 = v0Value11 + call.reg(s1);
            as<QwData>(qwData2)->word1 = healthBarGreen;
            const uint32_t qwCount7 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t healthBarBlue = as<Hud>(call.reg(s0))->healthBarBlue;
            const uint32_t v1Value11 = qwCount7 << 4;
            const uint32_t qwData12 = v1Value11 + call.reg(s1);
            as<QwData>(qwData12)->word2 = healthBarBlue;
            call.leave(v1, qwData12);
            call.leave(a1, 0x40);
        }
    }
alpha:
    {
        const uint32_t qwCount8 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value13 = qwCount8 << 4;
        const uint32_t qwData3 = v0Value13 + call.reg(s1);
        const uint32_t qwCount16 = qwCount8 + 1;
        as<QwData>(qwData3)->word3 = call.reg(a1);
        as<Hud>(call.reg(s0))->qwCount = qwCount16;
        const uint32_t qwCount9 = as<Hud>(call.reg(s0))->qwCount;
        call.leave(v0, qwCount9);
        call.leave(a0, qwCount16);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t width = as<HudBuild4PHealthBarFrame>(call.sp())->width;
        const uint32_t t0Value2 = call.reg(s3) + call.reg(s2);
        const uint32_t v0Value15 = call.reg(v0) << 4;
        const uint32_t centerX = as<HudBuild4PHealthBarFrame>(call.sp())->centerX;
        const uint32_t v0Value16 = v0Value15 + call.reg(s1);
        const uint32_t v1Value13 = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        call.leave(v0, v0Value16);
        call.leave(v1, v1Value13);
        call.leave(a2, centerX);
        call.leave(t0, t0Value2);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[a0]);
    {
        const uint32_t a2Value2 = call.reg(a2) - call.reg(v1);
        const uint32_t a2Value3 = a2Value2 + call.reg(s4);
        const uint32_t qwCount10 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t word0 = a2Value3 << 4;
        const uint32_t height = as<HudBuild4PHealthBarFrame>(call.sp())->height;
        const uint32_t v0Value17 = qwCount10 << 4;
        const uint32_t centerY = as<HudBuild4PHealthBarFrame>(call.sp())->centerY;
        const uint32_t qwData4 = v0Value17 + call.reg(s1);
        const uint32_t v1Value14 = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        as<QwData>(qwData4)->word0 = word0;
        const uint32_t a1Value4 = centerY + v1Value14;
        const uint32_t a1Value5 = a1Value4 - call.reg(t0);
        const uint32_t a2Value4 = a2Value3 + call.reg(s5);
        const uint32_t qwCount11 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t word1 = a1Value5 << 4;
        const uint32_t a2Value5 = a2Value4 << 4;
        const uint32_t a1Value6 = a1Value5 + call.reg(s2);
        const uint32_t v0Value19 = qwCount11 << 4;
        const uint32_t a1Value7 = a1Value6 << 4;
        const uint32_t qwData5 = v0Value19 + call.reg(s1);
        const uint64_t savedRa = as<HudBuild4PHealthBarFrame>(call.sp())->savedRa;
        as<QwData>(qwData5)->word1 = word1;
        const uint64_t savedS5 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS5;
        const uint32_t qwCount12 = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t savedS4 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS4;
        const uint32_t v0Value21 = qwCount12 << 4;
        const uint64_t savedS3 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS3;
        const uint32_t qwData6 = v0Value21 + call.reg(s1);
        const uint32_t qwCount17 = qwCount12 + 1;
        as<QwData>(qwData6)->word2 = 0xffff28u;
        const uint32_t v1Value16 = qwCount17 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount17;
        const uint32_t v1Value17 = v1Value16 + call.reg(s1);
        call.leave(v0, qwData6);
        call.leave(v1, v1Value17);
        call.leave(a0, qwCount17);
        call.leave(a1, a1Value7);
        call.leave(a2, a2Value5);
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
        const uint32_t qwCount13 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value23 = qwCount13 << 4;
        const uint32_t qwData7 = v0Value23 + call.reg(s1);
        as<QwData>(qwData7)->word0 = call.reg(a2);
        const uint32_t qwCount14 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value18 = qwCount14 << 4;
        const uint32_t qwData13 = v1Value18 + call.reg(s1);
        as<QwData>(qwData13)->word1 = call.reg(a1);
        const uint32_t qwCount15 = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t savedS0 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS0;
        const uint32_t v0Value25 = qwCount15 << 4;
        const uint32_t qwData8 = v0Value25 + call.reg(s1);
        const uint64_t savedS1 = as<HudBuild4PHealthBarFrame>(call.sp())->savedS1;
        as<QwData>(qwData8)->word2 = call.reg(a3);
        call.leave(v0, qwData8);
        call.leave(v1, qwData13);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
    }
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1415a0, 0x14162cu, 0x141638u, 0x141648u, 0x14165cu, 0x141664u, 0x141674u, 0x14168cu, 0x141694u, 0x1416b0u, 0x1416c0u, 0x1416c8u, 0x1416d8u, 0x141750u, 0x14178cu);
TMB_PORT_ORIGINAL(0x1415a0);

// void Hud::BuildSeparator(QwData *qw): the black bar between split-screen views, drawn once (with a screen display
// from viewGetScreenDisplay() other than 0, and only while viewGetCurView() is 0). Quadwords to qw[++count] (count
// at +4): a GIF tag (PACKED, PRE with PRIM 6 sprite, EOP, NLOOP 1, registers 0x551: RGBAQ, XYZ2, XYZ2), RGBAQ (0, 0,
// 0, 0x80) and two corners in 12.4 fixed point, z 0xffff28, from the view's centre (cx sp+0, cy sp+4) and size (w
// sp+8, h sp+0xc). Display 2: from (cx - w / 2, cy + h / 2 - 2) (y cy - h / 2 with viewIsRearLargeActive()) to (cx
// + w / 2, y1); display 1: from (cx + w / 2 - 2, cy - h / 2) to (cx + w / 2, y1); others from (0, 0) to (cx + w /
// 2, y1). y1 = cy + h / 2, or cy - h / 2 + 2 with viewIsRearLargeActive().
// s0 this, s1 qw, s3 the display, s5 2, s4/s2 the first corner (s4 then the second x).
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
    call.leave(s4, 0);
    call.leave(s2, 0);
    if (call.callGuest(8, kViewGetScreenDisplay, kGotDisplay)) return;
gotDisplay:
    call.move(s3, v0);
    call.leave64(ra, as<HudBuildSeparatorFrame>(call.sp())->savedRa);
    if (call.reg64(s3) == 0)
        goto done;
     if (call.callGuest(8, kViewGetCurView, kGotFirstView)) return;
gotFirstView:
    call.leave64(ra, as<HudBuildSeparatorFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto done;
    {
        const uint32_t qwCount = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t a0Value2 = 0x30034000ull << 32;
        const uint64_t dword0 = a0Value2 | 0x8001ull;
        const uint32_t a1Value = kTagRegs;
        const uint32_t qwCount15 = qwCount + 1;
        const uint32_t v0Value = qwCount15 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount15;
        const uint32_t qwData3 = v0Value + call.reg(s1);
        as<QwData>(qwData3)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value3 = qwCount2 << 4;
        const uint32_t qwData6 = v0Value3 + call.reg(s1);
        const uint32_t qwCount16 = qwCount2 + 1;
        as<QwData>(qwData6)->dword1 = wide(a1Value);
        as<Hud>(call.reg(s0))->qwCount = qwCount16;
        call.leave(v0, qwData6);
        call.leave(v1, qwCount16);
        call.leave64(a0, dword0);
        call.leave(a1, a1Value);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    call.move(a0, v0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    call.move(a0, v0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t qwCount3 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t word3 = kAlpha;
        const uint32_t v1Value3 = qwCount3 << 4;
        const uint32_t qwData11 = v1Value3 + call.reg(s1);
        as<QwData>(qwData11)->word0 = 0;
        const uint32_t qwCount4 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value5 = qwCount4 << 4;
        const uint32_t qwData7 = v0Value5 + call.reg(s1);
        as<QwData>(qwData7)->word1 = 0;
        const uint32_t qwCount5 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value5 = qwCount5 << 4;
        const uint32_t qwData12 = v1Value5 + call.reg(s1);
        as<QwData>(qwData12)->word2 = 0;
        const uint32_t qwCount6 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value7 = qwCount6 << 4;
        const uint32_t qwData8 = v0Value7 + call.reg(s1);
        const uint32_t qwCount13 = qwCount6 + 1;
        as<QwData>(qwData8)->word3 = word3;
        as<Hud>(call.reg(s0))->qwCount = qwCount13;
        call.leave(v0, qwData8);
        call.leave(v1, qwData12);
        call.leave(a0, qwCount13);
        call.leave(a1, word3);
    }
    if (call.reg64(s3) != call.reg64(s5))
        goto notDisplay2;
    {
        const uint32_t width = as<HudBuildSeparatorFrame>(call.sp())->width;
        const uint32_t centerX = as<HudBuildSeparatorFrame>(call.sp())->centerX;
        const uint32_t v0Value9 = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        const uint32_t s4Value = centerX - v0Value9;
        call.leave(v0, v0Value9);
        call.leave(v1, centerX);
        call.leave(s4, s4Value);
    }
    if (call.callGuest(8, kViewIsRearLargeActive, kRearChecked)) return;
rearChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, as<HudBuildSeparatorFrame>(call.sp())->height);
        if (c)
            goto bottomEdge;
    }
    {
        const uint32_t centerY = as<HudBuildSeparatorFrame>(call.sp())->centerY;
        const uint32_t v0Value10 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t width2 = as<HudBuildSeparatorFrame>(call.sp())->width;
        const uint32_t s2Value = centerY - v0Value10;
        call.leave(v0, v0Value10);
        call.leave(v1, centerY);
        call.leave(t0, width2);
        call.leave(s2, s2Value);
    }
    goto otherDisplay;
    goto bottomEdge;
rearTop:
bottomEdge:
    {
        const uint32_t centerY2 = as<HudBuildSeparatorFrame>(call.sp())->centerY;
        const uint32_t v0Value11 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t width3 = as<HudBuildSeparatorFrame>(call.sp())->width;
        const uint32_t v1Value7 = centerY2 + v0Value11;
        const uint32_t centerX2 = as<HudBuildSeparatorFrame>(call.sp())->centerX;
        const uint32_t s2Value2 = v1Value7 - 0x2;
        call.leave(v0, v0Value11);
        call.leave(v1, v1Value7);
        call.leave(a3, centerX2);
        call.leave(t0, width3);
        call.leave(s2, s2Value2);
    }
    goto firstCorner;
notDisplay2:
    call.leave(v0, 1);
    call.leave(t0, as<HudBuildSeparatorFrame>(call.sp())->width);
    if (call.reg64(s3) == 1ull)
    {
        {
            const uint32_t centerX3 = as<HudBuildSeparatorFrame>(call.sp())->centerX;
            const uint32_t height = as<HudBuildSeparatorFrame>(call.sp())->height;
            const uint32_t v1Value8 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(t0)) >> 1);
            const uint32_t centerY3 = as<HudBuildSeparatorFrame>(call.sp())->centerY;
            const uint32_t v1Value9 = centerX3 + v1Value8;
            const uint32_t v0Value12 = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
            const uint32_t s4Value2 = v1Value9 - 0x2;
            const uint32_t s2Value3 = centerY3 - v0Value12;
            call.leave(v0, v0Value12);
            call.leave(v1, v1Value9);
            call.leave(a0, centerY3);
            call.leave(a3, centerX3);
            call.leave(s2, s2Value3);
            call.leave(s4, s4Value2);
        }
        goto firstCorner;
    }
otherDisplay:
    call.leave(a3, as<HudBuildSeparatorFrame>(call.sp())->centerX);
firstCorner:
    call.leave(v0, as<Hud>(call.reg(s0))->qwCount);
    call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t0)) >> 1));
    call.ctx->r[t0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t a0Value5 = call.reg(s4) << 4;
        const uint32_t v0Value13 = call.reg(v0) << 4;
        const uint32_t s4Value3 = call.reg(a3) + call.reg(v1);
        const uint32_t v0Value14 = v0Value13 + call.reg(s1);
        const uint32_t a2Value = call.reg(s2) << 4;
        call.leave(v0, v0Value14);
        call.leave(a0, a0Value5);
        call.leave(a2, a2Value);
        call.leave(s4, s4Value3);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[t0]);
    {
        const uint32_t qwCount7 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value15 = qwCount7 << 4;
        const uint32_t qwData = v0Value15 + call.reg(s1);
        as<QwData>(qwData)->word0 = call.reg(a0);
        const uint32_t qwCount8 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value10 = qwCount8 << 4;
        const uint32_t qwData9 = v1Value10 + call.reg(s1);
        as<QwData>(qwData9)->word1 = call.reg(a2);
        const uint32_t qwCount9 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value17 = qwCount9 << 4;
        const uint32_t qwData2 = v0Value17 + call.reg(s1);
        const uint32_t qwCount14 = qwCount9 + 1;
        as<QwData>(qwData2)->word2 = 0xffff28u;
        as<Hud>(call.reg(s0))->qwCount = qwCount14;
        call.leave(v0, qwData2);
        call.leave(v1, qwData9);
        call.leave(a0, qwCount14);
        call.leave64(a1, 0xffff28ull);
    }
    if (call.callGuest(8, kViewIsRearLargeActive, kRearCheckedAgain)) return;
rearCheckedAgain:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, as<HudBuildSeparatorFrame>(call.sp())->height);
        if (!c)
        {
            {
                const uint32_t centerY4 = as<HudBuildSeparatorFrame>(call.sp())->centerY;
                const uint32_t v0Value19 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
                const uint32_t v1Value12 = centerY4 - v0Value19;
                const uint32_t s2Value4 = v1Value12 + 2;
                call.leave(v0, v0Value19);
                call.leave(v1, v1Value12);
                call.leave(s2, s2Value4);
            }
            goto secondCorner;
        }
    }
bottom:
    {
        const uint32_t centerY5 = as<HudBuildSeparatorFrame>(call.sp())->centerY;
        const uint32_t v0Value20 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t s2Value5 = centerY5 + v0Value20;
        call.leave(v0, v0Value20);
        call.leave(s2, s2Value5);
    }
secondCorner:
    call.leave(v1, as<Hud>(call.reg(s0))->qwCount);
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t a1Value4 = call.reg(s4) << 4;
        const uint32_t a2Value2 = call.reg(s2) << 4;
        const uint32_t v1Value13 = call.reg(v1) << 4;
        const uint32_t v1Value14 = v1Value13 + call.reg(s1);
        call.leave(v1, v1Value14);
        call.leave64(a0, 0xffff28ull);
        call.leave(a1, a1Value4);
        call.leave(a2, a2Value2);
    }
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value21 = qwCount10 << 4;
        const uint32_t qwData4 = v0Value21 + call.reg(s1);
        as<QwData>(qwData4)->word0 = call.reg(a1);
        const uint32_t qwCount11 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value15 = qwCount11 << 4;
        const uint32_t qwData10 = v1Value15 + call.reg(s1);
        as<QwData>(qwData10)->word1 = call.reg(a2);
        const uint32_t qwCount12 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value23 = qwCount12 << 4;
        const uint32_t qwData5 = v0Value23 + call.reg(s1);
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

// void Hud::BuildLaserStuff(QwData *qw): the targeting laser of the player's vehicle (+0x5e0), drawn while it has
// a target (+0x2438). Two offsets are copied to the stack: a (sp+0x70) from 0x4e6ef0 (0.006, -7.05, 4.08) and b
// (sp+0x80) from 0x4e6f00 (0.016, 9.204, 1.649). The start point p (sp+0x90) = the vehicle's +0x1d0 + the model's
// (+0x2018) matrix (+0x20) applied to a (mathfMulTransVec, into sp+0x10); the angles (sp+0x20) = the vehicle's
// +0x23d0..+0x23d8 + the model's +0x60..+0x68, each boundFAngle'd, made a matrix (mathfRotMatrixRPH, sp+0x30)
// that applied to b is added to p. p and the target's +0x10 point are projected (mathfTransform3dTo2d(view, ..,
// sp)) and a line drawn between them: qw[++count] (count at +4) a GIF tag (PACKED, PRE with PRIM 0x41 line +
// alpha blend, EOP, NLOOP 1, registers 0x551: RGBAQ, XYZ2, XYZ2), RGBAQ (0xff, 0x28, 0x28, 0x1a), the two points
// in 12.4 fixed point at z 0xffff28.
// s4 this, s5 qw, s6 the view, s2 sp+0x10, s1 p then its screen y, s0 the matrix then p's screen x, s3 the angles.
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t v0Value = call.reg64(v0);
        const uint64_t laserOffsetBXY = fieldAt<&GameConst::laserOffsetBXY>(0x4e0000u + 0x6ef0);
        const uint64_t laserOffsetBZW = fieldAt<&GameConst::laserOffsetBZW>(0x4e6ef0u + 0x8);
        const uint64_t laserOffsetBXY2 = fieldAt<&GameConst::laserOffsetBXY>(0x4e0000u + 0x6f00);
        const uint64_t laserOffsetBZW2 = fieldAt<&GameConst::laserOffsetBZW>(0x4e6f00u + 0x8);
        vehicle = as<Hud>(call.reg(s4))->vehicle;
        as<HudBuildLaserStuffFrame>(call.sp())->offsetAXY = laserOffsetBXY;
        as<HudBuildLaserStuffFrame>(call.sp())->offsetAZW = laserOffsetBZW;
        as<HudBuildLaserStuffFrame>(call.sp())->offsetBXY = laserOffsetBXY2;
        as<HudBuildLaserStuffFrame>(call.sp())->offsetBZW = laserOffsetBZW2;
        specialAimCs = as<Vehicle>(vehicle)->specialAimCs;
        const uint32_t s2Value = call.sp() + offsetof(HudBuildLaserStuffFrame, turnedOffset);
        call.leave(v0, specialAimCs);
        call.leave64(v1, laserOffsetBZW2);
        call.leave(a0, 0x4e0000);
        call.leave(a1, 0x4e6f00u);
        call.leave64(a2, laserOffsetBXY);
        call.leave64(a3, laserOffsetBZW);
        call.leave(t0, vehicle);
        call.leave(s2, s2Value);
        call.leave64(s6, v0Value);
    }
    if (wide(specialAimCs) != 0)
    {
        {
            const uint32_t cs = as<Vehicle>(vehicle)->cs;
            const uint32_t a1Value = call.sp() + offsetof(HudBuildLaserStuffFrame, offsetAXY);
            const uint64_t s2Value2 = call.reg64(s2);
            const uint32_t a0Value = cs + 0x20;
            call.leave(a0, a0Value);
            call.leave(a1, a1Value);
            call.leave64(a2, s2Value2);
        }
        if (call.callGuest(8, kMathfMulTransVec, kOffsetTurned)) return;
    offsetTurned:
        {
            const uint32_t vehicle2 = as<Hud>(call.reg(s4))->vehicle;
            const uint32_t s1Value = call.sp() + offsetof(HudBuildLaserStuffFrame, laserStart);
            const uint64_t s2Value3 = call.reg64(s2);
            const uint32_t a1Value2 = vehicle2 + 0x1d0;
            call.leave(a0, s1Value);
            call.leave(a1, a1Value2);
            call.leave64(a2, s2Value3);
            call.leave(s1, s1Value);
        }
        if (call.callGuest(8, kMathfAddVector, kStartSet)) return;
    startSet:
        {
            const uint32_t vehicle3 = as<Hud>(call.reg(s4))->vehicle;
            const uint32_t angle = call.sp() + offsetof(HudBuildLaserStuffFrame, angleX);
            const uint32_t cs2 = as<Vehicle>(vehicle3)->cs;
            {
                const uint32_t turretAngleX = as<Vehicle>(vehicle3)->turretAngleX;
                const uint32_t yaw = as<HierCsPool>(cs2 - 0x8)->yaw;
                const uint32_t sum = bozo::fadd(ctx, turretAngleX, yaw);
                as<HudBuildLaserStuffFrame>(call.sp())->angleX = sum;
                 // type: cs2 HierCsPool
                const uint32_t roll = as<HierCsPool>(cs2)->roll;
                const uint32_t turretAngleY = as<Vehicle>(vehicle3)->turretAngleY;
                const uint32_t sum2 = bozo::fadd(ctx, turretAngleY, roll);
                as<HudBuildLaserStuffFrame>(call.sp())->angleY = sum2;
                const uint32_t turretAngleZ = as<Vehicle>(vehicle3)->turretAngleZ;
                const uint32_t yaw2 = as<HierCsPool>(cs2)->yaw;
                const uint32_t sum3 = bozo::fadd(ctx, turretAngleZ, yaw2);
                as<HudBuildLaserStuffFrame>(call.sp())->angleZ = sum3;
                f[0] = sum3;
                f[1] = yaw2;
            }
            call.leave(v0, vehicle3);
            call.leave(v1, cs2);
            call.leave(a0, angle);
            call.leave(s3, angle);
        }
        if (call.callGuest(8, kBoundFAngle, kRollBound)) return;
    rollBound:
        call.leave(a0, call.sp() + offsetof(HudBuildLaserStuffFrame, angleY));
        if (call.callGuest(8, kBoundFAngle, kPitchBound)) return;
    pitchBound:
        call.leave(a0, call.sp() + offsetof(HudBuildLaserStuffFrame, angleZ));
        if (call.callGuest(8, kBoundFAngle, kHeadingBound)) return;
    headingBound:
        call.leave(s0, call.sp() + offsetof(HudBuildLaserStuffFrame, laserMatrix));
        call.move(a1, s3);
        call.move(a0, s0);
        if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixMade)) return;
    matrixMade:
        call.move(a0, s0);
        call.leave(a1, call.sp() + offsetof(HudBuildLaserStuffFrame, offsetBXY));
        call.move(a2, s2);
        if (call.callGuest(8, kMathfMulTransVec, kMuzzleTurned)) return;
    muzzleTurned:
        call.move(a0, s1);
        call.move(a1, s1);
        call.move(a2, s2);
        if (call.callGuest(8, kMathfAddVector, kMuzzleAdded)) return;
    muzzleAdded:
        call.move(a1, s1);
        call.move(a0, s6);
        call.move(a2, sp);
        if (call.callGuest(8, kMathfTransform3dTo2d, kStartProjected)) return;
    startProjected:
        {
            const uint32_t vehicle4 = as<Hud>(call.reg(s4))->vehicle;
            const uint64_t view = call.reg64(s6);
            f[1] = as<HudBuildLaserStuffFrame>(call.sp())->screenX;
            const uint64_t out = call.reg64(sp);
            const uint32_t specialAimCs2 = as<Vehicle>(vehicle4)->specialAimCs;
            f[0] = as<HudBuildLaserStuffFrame>(call.sp())->screenY;
            f[2] = bozo::ps2f::toInt(f[1]);
            const uint32_t s0Value = f[2];
            f[1] = bozo::ps2f::toInt(f[0]);
            const uint32_t s1Value2 = f[1];
            const uint32_t point = specialAimCs2 + 0x10;
            call.leave(v0, vehicle4);
            call.leave64(a0, view);
            call.leave(a1, point);
            call.leave64(a2, out);
            call.leave(s0, s0Value);
            call.leave(s1, s1Value2);
        }
        if (call.callGuest(8, kMathfTransform3dTo2d, kTargetProjected)) return;
    targetProjected:
        {
            const uint32_t qwCount = as<Hud>(call.reg(s4))->qwCount;
            const uint64_t a0Value3 = 0x3020c000ull << 32;
            const uint64_t dword0 = a0Value3 | 0x8001ull;
            const uint32_t a1Value4 = kTagRegs;
            const uint32_t word0 = kRed;
            const uint32_t qwCount15 = qwCount + 1;
            const uint32_t word1 = kGreenBlue;
            const uint32_t v0Value2 = qwCount15 << 4;
            as<Hud>(call.reg(s4))->qwCount = qwCount15;
            const uint32_t qwData4 = v0Value2 + call.reg(s5);
            const uint32_t word3 = kAlpha;
            as<QwData>(qwData4)->dword0 = dword0;
            const uint32_t s0Value2 = call.reg(s0) << 4;
            const uint32_t s1Value3 = call.reg(s1) << 4;
            const uint32_t qwCount2 = as<Hud>(call.reg(s4))->qwCount;
            f[1] = as<HudBuildLaserStuffFrame>(call.sp())->screenX;
            const uint32_t v1Value2 = qwCount2 << 4;
            f[0] = as<HudBuildLaserStuffFrame>(call.sp())->screenY;
            const uint32_t qwCount12 = qwCount2 + 1;
            const uint32_t qwData8 = v1Value2 + call.reg(s5);
            as<QwData>(qwData8)->dword1 = wide(a1Value4);
            const uint32_t v0Value4 = qwCount12 << 4;
            as<Hud>(call.reg(s4))->qwCount = qwCount12;
            const uint32_t qwData5 = v0Value4 + call.reg(s5);
            as<QwData>(qwData5)->word0 = word0;
            f[2] = bozo::ps2f::toInt(f[1]);
            const uint32_t a1Value5 = f[2];
            const uint32_t qwCount3 = as<Hud>(call.reg(s4))->qwCount;
            f[1] = bozo::ps2f::toInt(f[0]);
            const uint32_t a2Value3 = f[1];
            const uint32_t v1Value4 = qwCount3 << 4;
            const uint32_t a1Value6 = a1Value5 << 4;
            const uint32_t qwData9 = v1Value4 + call.reg(s5);
            const uint32_t a2Value4 = a2Value3 << 4;
            as<QwData>(qwData9)->word1 = word1;
            const uint32_t qwCount4 = as<Hud>(call.reg(s4))->qwCount;
            const uint32_t v0Value6 = qwCount4 << 4;
            const uint32_t qwData6 = v0Value6 + call.reg(s5);
            as<QwData>(qwData6)->word2 = word1;
            const uint32_t qwCount5 = as<Hud>(call.reg(s4))->qwCount;
            const uint32_t v0Value8 = qwCount5 << 4;
            const uint32_t qwCount13 = qwCount5 + 1;
            const uint32_t qwData7 = v0Value8 + call.reg(s5);
            as<QwData>(qwData7)->word3 = word3;
            const uint32_t v1Value6 = qwCount13 << 4;
            as<Hud>(call.reg(s4))->qwCount = qwCount13;
            const uint32_t v1Value7 = v1Value6 + call.reg(s5);
            call.leave(v0, qwData7);
            call.leave(v1, v1Value7);
            call.leave(a0, qwCount13);
            call.leave(a1, a1Value6);
            call.leave(a2, a2Value4);
            call.leave64(a3, 0xffff28ull);
            call.leave(t0, word1);
            call.leave(t1, word3);
            call.leave(s0, s0Value2);
            call.leave(s1, s1Value3);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount6 = as<Hud>(call.reg(s4))->qwCount;
            const uint32_t v0Value10 = qwCount6 << 4;
            const uint32_t qwData = v0Value10 + call.reg(s5);
            as<QwData>(qwData)->word0 = call.reg(s0);
            const uint32_t qwCount7 = as<Hud>(call.reg(s4))->qwCount;
            const uint32_t v1Value8 = qwCount7 << 4;
            const uint32_t qwData10 = v1Value8 + call.reg(s5);
            as<QwData>(qwData10)->word1 = call.reg(s1);
            const uint32_t qwCount8 = as<Hud>(call.reg(s4))->qwCount;
            const uint32_t v0Value12 = qwCount8 << 4;
            const uint32_t qwData2 = v0Value12 + call.reg(s5);
            const uint32_t qwCount14 = qwCount8 + 1;
            as<QwData>(qwData2)->word2 = call.reg(a3);
            const uint32_t v1Value10 = qwCount14 << 4;
            as<Hud>(call.reg(s4))->qwCount = qwCount14;
            const uint32_t v1Value11 = v1Value10 + call.reg(s5);
            call.leave(v0, qwData2);
            call.leave(v1, v1Value11);
            call.leave(a0, qwCount14);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount9 = as<Hud>(call.reg(s4))->qwCount;
            const uint32_t v0Value14 = qwCount9 << 4;
            const uint32_t hud = v0Value14 + call.reg(s5);
            as<Hud>(hud - 0x4)->qwCount = call.reg(a1);
            const uint32_t qwCount10 = as<Hud>(call.reg(s4))->qwCount;
            const uint32_t v1Value12 = qwCount10 << 4;
            const uint32_t hud2 = v1Value12 + call.reg(s5);
            as<Hud>(hud2)->qwCount = call.reg(a2);
            const uint32_t qwCount11 = as<Hud>(call.reg(s4))->qwCount;
            const uint32_t v0Value16 = qwCount11 << 4;
            const uint32_t qwData3 = v0Value16 + call.reg(s5);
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
    call.move(s2, a2);
    call.move(s1, a1);
    call.move(s0, a0);
    as<HudBuild4pSeparaterFrame>(call.sp())->savedS3 = call.reg64(s3);
    if (call.reg64(s2) == 3ull)
        goto done;
    {
        const uint32_t qwCount = as<Hud>(call.reg(s0))->qwCount;
        qwCount27 = qwCount + 1;
        call.leave(v0, 2);
        call.leave(v1, 1);
        call.leave(a1, qwCount27);
        call.leave(s3, 2);
    }
    if (call.reg64(s2) != 0)
        call.leave64(v0, 1ull);
    {
        const uint32_t a0Value = qwCount27 << 4;
        const uint64_t a2Value = 0xc00dull << 46;
        const uint64_t v0Value = call.reg64(v0) | 0x8000ull;
        as<Hud>(call.reg(s0))->qwCount = qwCount27;
        const uint64_t dword0 = v0Value | a2Value;
        const uint32_t qwData = a0Value + call.reg(s1);
        as<QwData>(qwData)->dword0 = dword0;
        const uint32_t a3Value = kTagRegs;
        const uint64_t view = call.reg64(s2);
        const uint64_t a1Value2 = call.reg64(sp);
        const uint32_t qwCount2 = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t a2Value2 = call.reg64(sp) | 0x4ull;
        const uint32_t v0Value3 = qwCount2 << 4;
        const uint32_t qwData15 = v0Value3 + call.reg(s1);
        const uint32_t qwCount28 = qwCount2 + 1;
        as<QwData>(qwData15)->dword1 = wide(a3Value);
        as<Hud>(call.reg(s0))->qwCount = qwCount28;
        call.leave(v0, qwData15);
        call.leave(v1, qwCount28);
        call.leave64(a0, view);
        call.leave64(a1, a1Value2);
        call.leave64(a2, a2Value2);
        call.leave(a3, a3Value);
    }
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
    call.move(a0, s2);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t width = as<HudBuild4pSeparaterFrame>(call.sp())->width;
        const uint32_t height = as<HudBuild4pSeparaterFrame>(call.sp())->height;
        const uint32_t centerX = as<HudBuild4pSeparaterFrame>(call.sp())->centerX;
        const uint32_t v1Value2 = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        const uint32_t centerY = as<HudBuild4pSeparaterFrame>(call.sp())->centerY;
        const uint32_t v0Value5 = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        const uint32_t t4Value = centerX - v1Value2;
        const uint32_t t5Value = centerY - v0Value5;
        call.leave(v0, v0Value5);
        call.leave(v1, v1Value2);
        call.leave(a0, centerY);
        call.leave(a1, centerX);
        call.leave(t3, width);
        call.leave(t4, t4Value);
        call.leave(t5, t5Value);
        call.leave(t6, height);
    }
    if (call.reg64(s2) != 0)
    {
        call.leave(v0, call.reg64(s2) < 0x2ull);
        if (call.reg64(s2) != call.reg64(s3))
            goto bottomEdge;
    }
rightEdge:
    {
        const uint32_t qwCount3 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t word3 = kAlpha;
        const uint32_t a1Value3 = call.reg(t4) + call.reg(t3);
        const uint32_t t2Value = call.reg(t5) << 4;
        const uint32_t v0Value6 = qwCount3 << 4;
        const uint32_t a1Value4 = a1Value3 - 0x1;
        const uint32_t qwData16 = v0Value6 + call.reg(s1);
        const uint32_t a1Value5 = a1Value4 << 4;
        as<QwData>(qwData16)->word0 = 0;
        const uint32_t a2Value3 = call.reg(t4) + call.reg(t3);
        const uint32_t qwCount4 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t a2Value4 = a2Value3 + 1;
        const uint32_t a2Value5 = a2Value4 << 4;
        const uint32_t a3Value2 = call.reg(t5) + call.reg(t6);
        const uint32_t v1Value3 = qwCount4 << 4;
        const uint32_t a3Value3 = a3Value2 << 4;
        const uint32_t qwData21 = v1Value3 + call.reg(s1);
        as<QwData>(qwData21)->word1 = 0;
        const uint32_t qwCount5 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value8 = qwCount5 << 4;
        const uint32_t qwData17 = v0Value8 + call.reg(s1);
        as<QwData>(qwData17)->word2 = 0;
        const uint32_t qwCount6 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value10 = qwCount6 << 4;
        const uint32_t qwCount23 = qwCount6 + 1;
        const uint32_t qwData2 = v0Value10 + call.reg(s1);
        as<QwData>(qwData2)->word3 = word3;
        const uint32_t v1Value5 = qwCount23 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount23;
        const uint32_t v1Value6 = v1Value5 + call.reg(s1);
        call.leave(v0, qwData2);
        call.leave(v1, v1Value6);
        call.leave(a0, qwCount23);
        call.leave(a1, a1Value5);
        call.leave(a2, a2Value5);
        call.leave(a3, a3Value3);
        call.leave64(t0, 0xffff28ull);
        call.leave(t1, word3);
        call.leave(t2, t2Value);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount7 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value12 = qwCount7 << 4;
        const uint32_t qwData3 = v0Value12 + call.reg(s1);
        as<QwData>(qwData3)->word0 = call.reg(a1);
        const uint32_t qwCount8 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value7 = qwCount8 << 4;
        const uint32_t qwData22 = v1Value7 + call.reg(s1);
        as<QwData>(qwData22)->word1 = call.reg(t2);
        const uint32_t qwCount9 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value14 = qwCount9 << 4;
        const uint32_t qwData4 = v0Value14 + call.reg(s1);
        const uint32_t qwCount24 = qwCount9 + 1;
        as<QwData>(qwData4)->word2 = call.reg(t0);
        const uint32_t v1Value9 = qwCount24 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount24;
        const uint32_t v1Value10 = v1Value9 + call.reg(s1);
        call.leave(v0, qwData4);
        call.leave(v1, v1Value10);
        call.leave(a0, qwCount24);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value16 = qwCount10 << 4;
        const uint32_t qwData5 = v0Value16 + call.reg(s1);
        as<QwData>(qwData5)->word0 = call.reg(a2);
        const uint32_t qwCount11 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value11 = qwCount11 << 4;
        const uint32_t qwData18 = v1Value11 + call.reg(s1);
        as<QwData>(qwData18)->word1 = call.reg(a3);
        const uint32_t qwCount12 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value18 = qwCount12 << 4;
        const uint32_t qwData6 = v0Value18 + call.reg(s1);
        qwCount29 = qwCount12 + 1;
        as<QwData>(qwData6)->word2 = call.reg(t0);
        as<Hud>(call.reg(s0))->qwCount = qwCount29;
        call.leave(v0, qwData6);
        call.leave(v1, qwCount29);
    }
    if (call.reg64(s2) == call.reg64(s3))
    {
        call.leave(v0, qwCount29 - 0x1);
        as<Hud>(call.reg(s0))->qwCount = call.reg(v0);
    }
checkBottom:
    call.leave(v0, call.reg64(s2) < 0x2ull);
bottomEdge:
    call.leave(t1, kAlpha);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t qwCount13 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t a2Value6 = call.reg(t4) + call.reg(t3);
            const uint32_t a3Value4 = call.reg(t5) + call.reg(t6);
            const uint32_t v0Value20 = qwCount13 << 4;
            const uint32_t a2Value7 = a2Value6 << 4;
            const uint32_t qwData7 = v0Value20 + call.reg(s1);
            const uint32_t a3Value5 = a3Value4 << 4;
            as<QwData>(qwData7)->word0 = 0;
            const uint32_t t2Value2 = call.reg(t4) << 4;
            const uint32_t qwCount14 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t height2 = as<HudBuild4pSeparaterFrame>(call.sp())->height;
            const uint32_t v0Value22 = qwCount14 << 4;
            const uint32_t qwData8 = v0Value22 + call.reg(s1);
            const uint32_t a1Value6 = call.reg(t5) + height2;
            as<QwData>(qwData8)->word1 = 0;
            const uint32_t a1Value7 = a1Value6 - 0x1;
            const uint32_t a1Value8 = a1Value7 << 4;
            const uint32_t qwCount15 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value24 = qwCount15 << 4;
            const uint32_t qwData9 = v0Value24 + call.reg(s1);
            as<QwData>(qwData9)->word2 = 0;
            const uint32_t qwCount16 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value26 = qwCount16 << 4;
            const uint32_t qwCount25 = qwCount16 + 1;
            const uint32_t qwData10 = v0Value26 + call.reg(s1);
            as<QwData>(qwData10)->word3 = call.reg(t1);
            const uint32_t v1Value14 = qwCount25 << 4;
            as<Hud>(call.reg(s0))->qwCount = qwCount25;
            const uint32_t v1Value15 = v1Value14 + call.reg(s1);
            call.leave(v0, qwData10);
            call.leave(v1, v1Value15);
            call.leave(a0, qwCount25);
            call.leave(a1, a1Value8);
            call.leave(a2, a2Value7);
            call.leave(a3, a3Value5);
            call.leave64(t0, 0xffff28ull);
            call.leave(t2, t2Value2);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount17 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value28 = qwCount17 << 4;
            const uint32_t qwData11 = v0Value28 + call.reg(s1);
            as<QwData>(qwData11)->word0 = call.reg(a2);
            const uint32_t qwCount18 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v1Value16 = qwCount18 << 4;
            const uint32_t qwData19 = v1Value16 + call.reg(s1);
            as<QwData>(qwData19)->word1 = call.reg(a3);
            const uint32_t qwCount19 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value30 = qwCount19 << 4;
            const uint32_t qwData12 = v0Value30 + call.reg(s1);
            const uint32_t qwCount26 = qwCount19 + 1;
            as<QwData>(qwData12)->word2 = call.reg(t0);
            const uint32_t v1Value18 = qwCount26 << 4;
            as<Hud>(call.reg(s0))->qwCount = qwCount26;
            const uint32_t v1Value19 = v1Value18 + call.reg(s1);
            call.leave(v0, qwData12);
            call.leave(v1, v1Value19);
            call.leave(a0, qwCount26);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount20 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value32 = qwCount20 << 4;
            const uint32_t qwData13 = v0Value32 + call.reg(s1);
            as<QwData>(qwData13)->word0 = call.reg(t2);
            const uint32_t qwCount21 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v1Value20 = qwCount21 << 4;
            const uint32_t qwData20 = v1Value20 + call.reg(s1);
            as<QwData>(qwData20)->word1 = call.reg(a1);
            const uint32_t qwCount22 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value34 = qwCount22 << 4;
            const uint32_t qwData14 = v0Value34 + call.reg(s1);
            as<QwData>(qwData14)->word2 = call.reg(t0);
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
    uint32_t word3;
    uint32_t qwCount18;
    uint32_t a0Value2;
    uint32_t a3Value;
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        a3Value = kBarLength;
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t hud = call.reg64(a0);
        const uint32_t vehicle = as<Hud>(static_cast<uint32_t>(hud))->vehicle;
        // type: vehicle Vehicle
        chargerCharge = as<Vehicle>(vehicle)->chargerCharge;
        chargerChargeMax = as<Vehicle>(vehicle)->chargerChargeMax;
        call.leave(v0, chargerChargeMax);
        call.leave(v1, 0x64);
        call.leave(a0, chargerCharge);
        call.leave(a2, vehicle);
        call.leave(a3, a3Value);
        call.leave64(s0, hud);
        call.leave64(s1, a1Value);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, chargerCharge, 0x64u));
    call.leave64(a0, bozo::mult(ctx->hi1, ctx->lo1, chargerCharge, a3Value));
    if (wide(chargerChargeMax) == 0)
    {
        ctx->pc = 0x140ae4;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
    bozo::div(ctx->hi1, ctx->lo1, call.reg(a0), call.reg(v0));
    call.leave64(a1, ctx->lo);
    call.leave64(s2, ctx->lo1);
    call.leave(v1, static_cast<int64_t>(call.reg64(a1)) < 50);
    call.leave(v0, 0xff);
    if (call.reg64(v1) != 0)
    {
        as<Hud>(call.reg(s0))->chargeUpRed = 0;
        as<Hud>(call.reg(s0))->chargeUpGreen = 0xffu;
        as<Hud>(call.reg(s0))->chargeUpFlashing = 0;
        as<Hud>(call.reg(s0))->chargeUpFlashCounter = 0;
        goto draw;
    }
above50:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 75);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 85);
        if (c)
            goto above75;
    }
    {
        f[12] = as<Hud>(call.reg(s0))->chargeUpRed;
        f[12] = bozo::ps2f::fromInt(f[12]);
        f[13] = 0x437f0000u;
        f[14] = call.read<uint32_t>(0x4f81e8); // 0.01f
        f[15] = 0x3f800000u;
        call.leave(at, 0x3f800000);
    }
     if (call.callGuest(8, kSmoothEasyIn, kRedEased)) return;
redEased:
    call.leave(v0, 0xff);
    as<Hud>(call.reg(s0))->chargeUpFlashing = 0;
    as<Hud>(call.reg(s0))->chargeUpGreen = 0xffu;
    f[1] = bozo::ps2f::toInt(f[0]);
    as<Hud>(call.reg(s0))->chargeUpRed = f[1];
    as<Hud>(call.reg(s0))->chargeUpFlashCounter = 0;
    goto draw;
above75:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xff);
        if (c)
            goto above85;
    }
    f[12] = as<Hud>(call.reg(s0))->chargeUpGreen;
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4f81ec); // 0.01f
    call.leave(at, 0x3f800000); // 1.0f
    f[15] = 0x3f800000u;
    as<Hud>(call.reg(s0))->chargeUpRed = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kGreenEased)) return;
greenEased:
    as<Hud>(call.reg(s0))->chargeUpFlashing = 0;
    f[1] = bozo::ps2f::toInt(f[0]);
    as<Hud>(call.reg(s0))->chargeUpGreen = f[1];
    as<Hud>(call.reg(s0))->chargeUpFlashCounter = 0;
    goto draw;
above85:
    f[12] = as<Hud>(call.reg(s0))->chargeUpGreen;
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4f81f0); // 0.01f
    call.leave(at, 0x3f800000); // 1.0f
    f[15] = 0x3f800000u;
    as<Hud>(call.reg(s0))->chargeUpRed = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kGreenEasedFlashing)) return;
greenEasedFlashing:
    {
        const uint32_t chargeUpFlashCounter = as<Hud>(call.reg(s0))->chargeUpFlashCounter;
        a0Value2 = kFlashPeriod;
        f[1] = bozo::ps2f::toInt(f[0]);
        as<Hud>(call.reg(s0))->chargeUpGreen = f[1];
        chargeUpFlashCounter2 = chargeUpFlashCounter + 1;
        call.leave(v0, chargeUpFlashCounter2);
        call.leave(a0, a0Value2);
    }
    bozo::div(ctx->hi, ctx->lo, chargeUpFlashCounter2, a0Value2);
    as<Hud>(call.reg(s0))->chargeUpFlashCounter = chargeUpFlashCounter2;
    if (wide(a0Value2) == 0)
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
        as<Hud>(call.reg(s0))->chargeUpFlashing = 1u;
    }
    else
    {
    noFlash:
        as<Hud>(call.reg(s0))->chargeUpFlashing = 0;
    }
draw:
     if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    call.move(a0, v0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    call.move(a0, v0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t qwCount = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t a0Value4 = 0x30234000ull << 32;
        const uint64_t dword0 = a0Value4 | 0x8001ull;
        const uint32_t a1Value2 = kTagRegs;
        const uint32_t qwCount17 = qwCount + 1;
        const uint32_t v0Value2 = qwCount17 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount17;
        const uint32_t qwData9 = v0Value2 + call.reg(s1);
        as<QwData>(qwData9)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value4 = qwCount2 << 4;
        const uint32_t qwData10 = v0Value4 + call.reg(s1);
        qwCount18 = qwCount2 + 1;
        as<QwData>(qwData10)->dword1 = wide(a1Value2);
        as<Hud>(call.reg(s0))->qwCount = qwCount18;
        chargeUpFlashing = as<Hud>(call.reg(s0))->chargeUpFlashing;
        word3 = kAlpha;
        call.leave(v0, chargeUpFlashing);
        call.leave(v1, qwCount18);
        call.leave64(a0, dword0);
        call.leave(a1, word3);
    }
    if (wide(chargeUpFlashing) != 0)
    {
        {
            const uint32_t v1Value3 = qwCount18 << 4;
            const uint32_t qwData14 = v1Value3 + call.reg(s1);
            as<QwData>(qwData14)->word0 = 0;
            const uint32_t qwCount3 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value6 = qwCount3 << 4;
            const uint32_t qwData11 = v0Value6 + call.reg(s1);
            as<QwData>(qwData11)->word1 = 0;
            const uint32_t qwCount4 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v1Value5 = qwCount4 << 4;
            const uint32_t qwData15 = v1Value5 + call.reg(s1);
            as<QwData>(qwData15)->word2 = 0;
            const uint32_t qwCount5 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value8 = qwCount5 << 4;
            const uint32_t qwData12 = v0Value8 + call.reg(s1);
            const uint32_t qwCount15 = qwCount5 + 1;
            as<QwData>(qwData12)->word3 = word3;
            as<Hud>(call.reg(s0))->qwCount = qwCount15;
            call.leave(v0, qwData12);
            call.leave(v1, qwData15);
            call.leave(a0, qwCount15);
        }
    }
    else
    {
    color:
        {
            const uint32_t chargeUpRed = as<Hud>(call.reg(s0))->chargeUpRed;
            const uint32_t v0Value10 = call.reg(v1) << 4;
            const uint32_t qwData = v0Value10 + call.reg(s1);
            as<QwData>(qwData)->word0 = chargeUpRed;
            const uint32_t qwCount6 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t chargeUpGreen = as<Hud>(call.reg(s0))->chargeUpGreen;
            const uint32_t v1Value7 = qwCount6 << 4;
            const uint32_t qwData16 = v1Value7 + call.reg(s1);
            as<QwData>(qwData16)->word1 = chargeUpGreen;
            const uint32_t qwCount7 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value12 = qwCount7 << 4;
            const uint32_t qwData2 = v0Value12 + call.reg(s1);
            as<QwData>(qwData2)->word2 = 0;
            const uint32_t qwCount8 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value14 = qwCount8 << 4;
            const uint32_t qwData3 = v0Value14 + call.reg(s1);
            const uint32_t qwCount19 = qwCount8 + 1;
            as<QwData>(qwData3)->word3 = call.reg(a1);
            as<Hud>(call.reg(s0))->qwCount = qwCount19;
            call.leave(v1, qwCount19);
            call.leave(a0, chargeUpGreen);
        }
    }
corners:
    call.leave(v0, as<Hud>(call.reg(s0))->qwCount);
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t centerX = as<HudBuildChargeUpBarFrame>(call.sp())->centerX;
        const uint32_t v0Value16 = call.reg(v0) << 4;
        const uint32_t height = as<HudBuildChargeUpBarFrame>(call.sp())->height;
        const uint32_t v0Value17 = v0Value16 + call.reg(s1);
        const uint32_t a2Value = centerX - 0x36;
        call.leave(v0, v0Value17);
        call.leave(v1, height);
        call.leave(a2, a2Value);
        call.leave(a3, 0xff0000);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[a0]);
    {
        const uint32_t v1Value10 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 1);
        const uint32_t word0 = call.reg(a2) << 4;
        const uint64_t word2 = call.reg64(a3) | 0xff28ull;
        const uint32_t qwCount9 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t a2Value2 = call.reg(a2) + call.reg(s2);
        const uint32_t centerY = as<HudBuildChargeUpBarFrame>(call.sp())->centerY;
        const uint32_t a2Value3 = a2Value2 << 4;
        const uint32_t v0Value18 = qwCount9 << 4;
        const uint32_t qwData4 = v0Value18 + call.reg(s1);
        const uint32_t a1Value4 = centerY + v1Value10;
        as<QwData>(qwData4)->word0 = word0;
        const uint32_t v1Value11 = a1Value4 - 0xe;
        const uint32_t word1 = v1Value11 << 4;
        const uint32_t a1Value5 = a1Value4 - 0xa;
        const uint32_t qwCount10 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t a1Value6 = a1Value5 << 4;
        const uint32_t v0Value20 = qwCount10 << 4;
        const uint32_t qwData5 = v0Value20 + call.reg(s1);
        as<QwData>(qwData5)->word1 = word1;
        const uint32_t qwCount11 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value22 = qwCount11 << 4;
        const uint32_t qwData6 = v0Value22 + call.reg(s1);
        const uint32_t qwCount16 = qwCount11 + 1;
        as<QwData>(qwData6)->word2 = static_cast<uint32_t>(word2);
        const uint32_t v1Value13 = qwCount16 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount16;
        const uint32_t v1Value14 = v1Value13 + call.reg(s1);
        call.leave(v0, qwData6);
        call.leave(v1, v1Value14);
        call.leave(a0, qwCount16);
        call.leave(a1, a1Value6);
        call.leave(a2, a2Value3);
        call.leave64(a3, word2);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount12 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value24 = qwCount12 << 4;
        const uint32_t qwData7 = v0Value24 + call.reg(s1);
        as<QwData>(qwData7)->word0 = call.reg(a2);
        const uint32_t qwCount13 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value15 = qwCount13 << 4;
        const uint32_t qwData13 = v1Value15 + call.reg(s1);
        as<QwData>(qwData13)->word1 = call.reg(a1);
        const uint32_t qwCount14 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value26 = qwCount14 << 4;
        const uint32_t qwData8 = v0Value26 + call.reg(s1);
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
        const uint64_t v1Value2 = 0x30034000ull << 32;
        const uint64_t dword0 = v1Value2 | 0x8004ull;
        const uint32_t a3Value = kTagRegs;
        const uint64_t view = call.reg64(a2);
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t hud = call.reg64(a0);
        const uint64_t a1Value2 = call.reg64(sp);
        const uint32_t qwCount = as<Hud>(static_cast<uint32_t>(hud))->qwCount;
        const uint64_t a2Value2 = call.reg64(sp) | 0x4ull;
        const uint32_t v0Value = qwCount << 4;
        const uint32_t qwData5 = v0Value + static_cast<uint32_t>(a1Value);
        as<QwData>(qwData5)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(static_cast<uint32_t>(hud))->qwCount;
        const uint32_t v0Value3 = qwCount2 << 4;
        const uint32_t qwData16 = v0Value3 + static_cast<uint32_t>(a1Value);
        const uint32_t qwCount51 = qwCount2 + 1;
        as<QwData>(qwData16)->dword1 = wide(a3Value);
        as<Hud>(static_cast<uint32_t>(hud))->qwCount = qwCount51;
        call.leave(v0, qwData16);
        call.leave(v1, qwCount51);
        call.leave64(a0, view);
        call.leave64(a1, a1Value2);
        call.leave64(a2, a2Value2);
        call.leave(a3, a3Value);
        call.leave64(s0, hud);
        call.leave64(s1, a1Value);
        call.leave64(s2, view);
    }
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
    call.move(a0, s2);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t qwCount3 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t word3 = kAlpha;
        const uint32_t width = as<HudBuildRearViewEdgeFrame>(call.sp())->width;
        const uint32_t v0Value5 = qwCount3 << 4;
        const uint32_t centerX = as<HudBuildRearViewEdgeFrame>(call.sp())->centerX;
        const uint32_t qwData26 = v0Value5 + call.reg(s1);
        const uint32_t v1Value5 = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        as<QwData>(qwData26)->word0 = 0;
        const uint32_t width2 = width + 1;
        const uint32_t a2Value3 = centerX - v1Value5;
        const uint32_t qwCount4 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t a2Value4 = a2Value3 - 0x3;
        const uint32_t height = as<HudBuildRearViewEdgeFrame>(call.sp())->height;
        const uint32_t a3Value2 = a2Value4 + width2;
        const uint32_t v0Value7 = qwCount4 << 4;
        const uint32_t centerY = as<HudBuildRearViewEdgeFrame>(call.sp())->centerY;
        const uint32_t qwData27 = v0Value7 + call.reg(s1);
        const uint32_t v1Value6 = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        as<QwData>(qwData27)->word1 = 0;
        const uint32_t a1Value3 = centerY - v1Value6;
        const uint32_t t7Value = a2Value4 << 4;
        const uint32_t t6Value = a1Value3 << 4;
        const uint32_t qwCount5 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t t2Value = a3Value2 << 4;
        as<HudBuildRearViewEdgeFrame>(call.sp())->width = width2;
        const uint32_t t4Value = a1Value3 + 1;
        const uint32_t v0Value9 = qwCount5 << 4;
        const uint32_t t4Value2 = t4Value << 4;
        const uint32_t qwData = v0Value9 + call.reg(s1);
        const uint32_t a3Value3 = a3Value2 + 1;
        as<QwData>(qwData)->word2 = 0;
        const uint32_t a3Value4 = a3Value3 << 4;
        const uint32_t a1Value4 = a1Value3 + height;
        const uint32_t t5Value = a2Value4 + 3;
        const uint32_t qwCount6 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t t1Value = a1Value4 << 4;
        const uint32_t a1Value5 = a1Value4 - 0x1;
        const uint32_t t5Value2 = t5Value << 4;
        const uint32_t v1Value7 = qwCount6 << 4;
        const uint32_t a1Value6 = a1Value5 << 4;
        const uint32_t qwData42 = v1Value7 + call.reg(s1);
        const uint32_t qwCount44 = qwCount6 + 1;
        as<QwData>(qwData42)->word3 = word3;
        const uint32_t v0Value11 = qwCount44 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount44;
        const uint32_t v0Value12 = v0Value11 + call.reg(s1);
        call.leave(v0, v0Value12);
        call.leave(v1, qwData42);
        call.leave(a0, qwCount44);
        call.leave(a1, a1Value6);
        call.leave(a2, a2Value4);
        call.leave(a3, a3Value4);
        call.leave64(t0, 0xffff28ull);
        call.leave(t1, t1Value);
        call.leave(t2, t2Value);
        call.leave(t3, word3);
        call.leave(t4, t4Value2);
        call.leave(t5, t5Value2);
        call.leave(t6, t6Value);
        call.leave(t7, t7Value);
    }
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a2, call.reg(a2) + 4);
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[v1]);
    {
        const uint32_t a2Value5 = call.reg(a2) << 4;
        const uint32_t qwCount7 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value9 = qwCount7 << 4;
        const uint32_t qwData28 = v1Value9 + call.reg(s1);
        as<QwData>(qwData28)->word0 = call.reg(t7);
        const uint32_t qwCount8 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value13 = qwCount8 << 4;
        const uint32_t qwData2 = v0Value13 + call.reg(s1);
        as<QwData>(qwData2)->word1 = call.reg(t6);
        const uint32_t qwCount9 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value15 = qwCount9 << 4;
        const uint32_t qwData3 = v0Value15 + call.reg(s1);
        const uint32_t qwCount45 = qwCount9 + 1;
        as<QwData>(qwData3)->word2 = call.reg(t0);
        const uint32_t v1Value11 = qwCount45 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount45;
        const uint32_t v1Value12 = v1Value11 + call.reg(s1);
        call.leave(v0, qwData3);
        call.leave(v1, v1Value12);
        call.leave(a0, qwCount45);
        call.leave(a2, a2Value5);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value17 = qwCount10 << 4;
        const uint32_t qwData4 = v0Value17 + call.reg(s1);
        as<QwData>(qwData4)->word0 = call.reg(t2);
        const uint32_t qwCount11 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value13 = qwCount11 << 4;
        const uint32_t qwData29 = v1Value13 + call.reg(s1);
        as<QwData>(qwData29)->word1 = call.reg(t4);
        const uint32_t qwCount12 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value19 = qwCount12 << 4;
        const uint32_t qwData6 = v0Value19 + call.reg(s1);
        const uint32_t qwCount46 = qwCount12 + 1;
        as<QwData>(qwData6)->word2 = call.reg(t0);
        const uint32_t v1Value15 = qwCount46 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount46;
        const uint32_t qwData30 = v1Value15 + call.reg(s1);
        as<QwData>(qwData30)->word0 = 0;
        const uint32_t qwCount13 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value21 = qwCount13 << 4;
        const uint32_t qwData7 = v0Value21 + call.reg(s1);
        as<QwData>(qwData7)->word1 = 0;
        const uint32_t qwCount14 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value17 = qwCount14 << 4;
        const uint32_t qwData31 = v1Value17 + call.reg(s1);
        as<QwData>(qwData31)->word2 = 0;
        const uint32_t qwCount15 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value23 = qwCount15 << 4;
        const uint32_t qwData8 = v0Value23 + call.reg(s1);
        const uint32_t qwCount47 = qwCount15 + 1;
        as<QwData>(qwData8)->word3 = call.reg(t3);
        const uint32_t v1Value19 = qwCount47 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount47;
        const uint32_t v1Value20 = v1Value19 + call.reg(s1);
        call.leave(v0, qwData8);
        call.leave(v1, v1Value20);
        call.leave(a0, qwCount47);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount16 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value25 = qwCount16 << 4;
        const uint32_t qwData9 = v0Value25 + call.reg(s1);
        as<QwData>(qwData9)->word0 = call.reg(t2);
        const uint32_t qwCount17 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value21 = qwCount17 << 4;
        const uint32_t qwData32 = v1Value21 + call.reg(s1);
        as<QwData>(qwData32)->word1 = call.reg(t6);
        const uint32_t qwCount18 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value27 = qwCount18 << 4;
        const uint32_t qwData10 = v0Value27 + call.reg(s1);
        const uint32_t qwCount48 = qwCount18 + 1;
        as<QwData>(qwData10)->word2 = call.reg(t0);
        const uint32_t v1Value23 = qwCount48 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount48;
        const uint32_t v1Value24 = v1Value23 + call.reg(s1);
        call.leave(v0, qwData10);
        call.leave(v1, v1Value24);
        call.leave(a0, qwCount48);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount19 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value29 = qwCount19 << 4;
        const uint32_t qwData11 = v0Value29 + call.reg(s1);
        as<QwData>(qwData11)->word0 = call.reg(a3);
        const uint32_t qwCount20 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value25 = qwCount20 << 4;
        const uint32_t qwData33 = v1Value25 + call.reg(s1);
        as<QwData>(qwData33)->word1 = call.reg(t1);
        const uint32_t qwCount21 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value31 = qwCount21 << 4;
        const uint32_t qwData12 = v0Value31 + call.reg(s1);
        const uint32_t qwCount49 = qwCount21 + 1;
        as<QwData>(qwData12)->word2 = call.reg(t0);
        const uint32_t v1Value27 = qwCount49 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount49;
        const uint32_t qwData34 = v1Value27 + call.reg(s1);
        as<QwData>(qwData34)->word0 = 0;
        const uint32_t qwCount22 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value33 = qwCount22 << 4;
        const uint32_t qwData13 = v0Value33 + call.reg(s1);
        as<QwData>(qwData13)->word1 = 0;
        const uint32_t qwCount23 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value29 = qwCount23 << 4;
        const uint32_t qwData35 = v1Value29 + call.reg(s1);
        as<QwData>(qwData35)->word2 = 0;
        const uint32_t qwCount24 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value35 = qwCount24 << 4;
        const uint32_t qwData14 = v0Value35 + call.reg(s1);
        const uint32_t qwCount50 = qwCount24 + 1;
        as<QwData>(qwData14)->word3 = call.reg(t3);
        const uint32_t v1Value31 = qwCount50 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount50;
        const uint32_t v1Value32 = v1Value31 + call.reg(s1);
        call.leave(v0, qwData14);
        call.leave(v1, v1Value32);
        call.leave(a0, qwCount50);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount25 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value37 = qwCount25 << 4;
        const uint32_t qwData15 = v0Value37 + call.reg(s1);
        as<QwData>(qwData15)->word0 = call.reg(t2);
        const uint32_t qwCount26 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value33 = qwCount26 << 4;
        const uint32_t qwData36 = v1Value33 + call.reg(s1);
        as<QwData>(qwData36)->word1 = call.reg(t1);
        const uint32_t qwCount27 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value39 = qwCount27 << 4;
        const uint32_t qwData17 = v0Value39 + call.reg(s1);
        const uint32_t qwCount40 = qwCount27 + 1;
        as<QwData>(qwData17)->word2 = call.reg(t0);
        const uint32_t v1Value35 = qwCount40 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount40;
        const uint32_t v1Value36 = v1Value35 + call.reg(s1);
        call.leave(v0, qwData17);
        call.leave(v1, v1Value36);
        call.leave(a0, qwCount40);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount28 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value41 = qwCount28 << 4;
        const uint32_t qwData18 = v0Value41 + call.reg(s1);
        as<QwData>(qwData18)->word0 = call.reg(t7);
        const uint32_t qwCount29 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value37 = qwCount29 << 4;
        const uint32_t qwData37 = v1Value37 + call.reg(s1);
        as<QwData>(qwData37)->word1 = call.reg(a1);
        const uint32_t qwCount30 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value43 = qwCount30 << 4;
        const uint32_t qwData19 = v0Value43 + call.reg(s1);
        const uint32_t qwCount41 = qwCount30 + 1;
        as<QwData>(qwData19)->word2 = call.reg(t0);
        const uint32_t v1Value39 = qwCount41 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount41;
        const uint32_t qwData38 = v1Value39 + call.reg(s1);
        as<QwData>(qwData38)->word0 = 0;
        const uint32_t qwCount31 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value45 = qwCount31 << 4;
        const uint32_t qwData20 = v0Value45 + call.reg(s1);
        as<QwData>(qwData20)->word1 = 0;
        const uint32_t qwCount32 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value41 = qwCount32 << 4;
        const uint32_t qwData39 = v1Value41 + call.reg(s1);
        as<QwData>(qwData39)->word2 = 0;
        const uint32_t qwCount33 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value47 = qwCount33 << 4;
        const uint32_t qwData21 = v0Value47 + call.reg(s1);
        const uint32_t qwCount42 = qwCount33 + 1;
        as<QwData>(qwData21)->word3 = call.reg(t3);
        const uint32_t v1Value43 = qwCount42 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount42;
        const uint32_t v1Value44 = v1Value43 + call.reg(s1);
        call.leave(v0, qwData21);
        call.leave(v1, v1Value44);
        call.leave(a0, qwCount42);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount34 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value49 = qwCount34 << 4;
        const uint32_t qwData22 = v0Value49 + call.reg(s1);
        as<QwData>(qwData22)->word0 = call.reg(t5);
        const uint32_t qwCount35 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value45 = qwCount35 << 4;
        const uint32_t qwData40 = v1Value45 + call.reg(s1);
        as<QwData>(qwData40)->word1 = call.reg(a1);
        const uint32_t qwCount36 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value51 = qwCount36 << 4;
        const uint32_t qwData23 = v0Value51 + call.reg(s1);
        const uint32_t qwCount43 = qwCount36 + 1;
        as<QwData>(qwData23)->word2 = call.reg(t0);
        const uint32_t v1Value47 = qwCount43 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount43;
        const uint32_t v1Value48 = v1Value47 + call.reg(s1);
        call.leave(v0, qwData23);
        call.leave(v1, v1Value48);
        call.leave(a0, qwCount43);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount37 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value53 = qwCount37 << 4;
        const uint32_t qwData24 = v0Value53 + call.reg(s1);
        as<QwData>(qwData24)->word0 = call.reg(a2);
        const uint32_t qwCount38 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value49 = qwCount38 << 4;
        const uint32_t qwData41 = v1Value49 + call.reg(s1);
        as<QwData>(qwData41)->word1 = call.reg(t4);
        const uint32_t qwCount39 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value55 = qwCount39 << 4;
        const uint32_t qwData25 = v0Value55 + call.reg(s1);
        as<QwData>(qwData25)->word2 = call.reg(t0);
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
    uint32_t asInt;
    uint32_t game;
    uint32_t cs;
    uint32_t healthBarBlack;
    uint32_t level;
    uint32_t v0Value2;
    uint32_t v0Value5;
    uint32_t v0Value6;
    uint32_t qwCount30;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kTagRegs = 0x551, kAlpha = 0x40, kSpecialMode = 0x14, kSpecialKind = 0x200, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kCompareDoubles = 0x218540, kFloatToDouble = 0x219b38, kQuarterConverted = 0x141c2c, kQuarterCompared = 0x141c3c, kHalfConverted = 0x141c58, kHalfCompared = 0x141c68, kGotView = 0x141cd0, kGotCenter = 0x141ce0, kGotViewAgain = 0x141ce8, kGotSize = 0x141cf8, kDivide = 0x141b9c, kHealth = 0x141bcc, kHealthLength = 0x141bd0, kHealthFraction = 0x141c20, kColor = 0x141c24, kAboveQuarter = 0x141c50, kAboveHalf = 0x141c80, kDraw = 0x141c88, kBarColor = 0x141e68, kBarCorners = 0x141e88
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint32_t v0Value = game + 0x1b0000u;
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t t0Value = call.reg64(t0);
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t a0Value = call.reg64(a0);
        as<HudBuildHealthBarFrame>(call.sp())->savedF20 = f[20];
        level = fieldAt<&TheGame::level>(v0Value + 0x3db0);
        v0Value2 = kSpecialMode;
        const uint64_t t1Value = call.reg64(t1);
        call.leave(v0, v0Value2);
        call.leave(v1, level);
        call.leave(t3, game);
        call.leave64(s2, a0Value);
        call.leave64(s3, a1Value);
        call.leave64(s5, t0Value);
        call.leave64(s6, a2Value);
        call.leave64(s7, a3Value);
        call.leave64(fp, t1Value);
    }
    if (wide(level) == wide(v0Value2))
    {
        {
            const uint32_t a2Value2 = game + 0x1a8000u;
            // type: a2Value2 TheGame 0x1a8000
            cs = fieldAt<&FinalBoss::cs>(a2Value2 + 0x3500);
            const uint32_t v0Value4 = kSpecialKind;
            call.leave(v0, v0Value4);
            call.leave(v1, cs);
            call.leave(a2, a2Value2);
        }
        if (wide(cs) == 0)
            goto health;
        call.leave(v1, as<Vehicle>(call.reg(t2))->vehicleKind);
        {
            const bool c = call.reg64(v1) != call.reg64(v0);
            call.leave(v1, call.reg(s5) - 0x4);
            if (c)
                goto healthLength;
        }
        call.leave(a0, fieldAt<&FinalBoss::health>(call.reg(a2) + 0x343c));
        call.leave(a1, call.reg(s5) - 0x4);
        call.leave(v0, fieldAt<&FinalBoss::initialHealth>(call.reg(a2) + 0x3438));
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(a0)));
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
        call.leave(a0, static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(a0)));
        bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
        f[20] = bozo::fdiv(ctx, f[1], f[0]);
        call.leave64(v1, ctx->lo);
        {
            const uint32_t s4Value = call.reg(v1) + 1;
            v0Value5 = static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(wide(s4Value));
            call.leave(v0, v0Value5);
            call.leave(s4, s4Value);
        }
        if (wide(v0Value5) != 0)
            call.leave64(s4, call.reg64(a1));
        if (call.reg64(a0) == 0)
            call.leave64(s4, 0);
        goto color;
    }
health:
    call.leave(v1, call.reg(s5) - 0x4);
healthLength:
    f[12] = as<Vehicle>(call.reg(t2))->health;
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[3] = as<Vehicle>(call.reg(t2))->maxHealth;
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = 0x3f800000u;
    f[0] = bozo::fmul(ctx, f[0], f[12]);
    bozo::fcompare(ctx, bozo::ps2f::le(f[12], 0u));
    {
        {
            const uint32_t quotient = bozo::fdiv(ctx, f[0], f[3]);
            const uint32_t sum = bozo::fadd(ctx, quotient, 0x3f800000u);
            asInt = bozo::ps2f::toInt(sum);
            f[0] = sum;
            f[1] = asInt;
        }
        const uint32_t s4Value2 = asInt;
        v0Value6 = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(s4Value2));
        call.leave(v0, v0Value6);
        call.leave(s4, s4Value2);
    }
    if (wide(v0Value6) != 0)
        call.leave64(s4, call.reg64(v1));
    if (bozo::fcond(ctx))
    {
        call.leave(s4, 0);
    }
healthFraction:
    f[20] = bozo::fdiv(ctx, f[12], f[3]);
color:
    f[12] = f[20];
    if (call.callGuest(8, kFloatToDouble, kQuarterConverted)) return;
quarterConverted:
    {
        const uint64_t a1Value2 = 0xff40ull << 46; // 0.25 as a double
        const uint64_t v0Value7 = call.reg64(v0);
        call.leave64(a0, v0Value7);
        call.leave64(a1, a1Value2);
    }
    if (call.callGuest(8, kCompareDoubles, kQuarterCompared)) return;
quarterCompared:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) >= 0;
        call.leave(v0, 0xff);
        if (!c)
        {
            as<Hud>(call.reg(s2))->healthBarGreen = 0;
            as<Hud>(call.reg(s2))->healthBarRed = 0xffu;
            goto draw;
        }
    }
aboveQuarter:
    f[12] = f[20];
    if (call.callGuest(8, kFloatToDouble, kHalfConverted)) return;
halfConverted:
    {
        const uint64_t a1Value3 = 0xff80ull << 46; // 0.5 as a double
        const uint64_t v0Value8 = call.reg64(v0);
        call.leave64(a0, v0Value8);
        call.leave64(a1, a1Value3);
    }
    if (call.callGuest(8, kCompareDoubles, kHalfCompared)) return;
halfCompared:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) >= 0;
        call.leave(v0, 0xff);
        if (!c)
        {
            call.leave(v0, 0x80);
            as<Hud>(call.reg(s2))->healthBarGreen = 0x80u;
            as<Hud>(call.reg(s2))->healthBarRed = 0x80u;
            goto draw;
        }
    }
aboveHalf:
    as<Hud>(call.reg(s2))->healthBarRed = 0;
    as<Hud>(call.reg(s2))->healthBarGreen = call.reg(v0);
draw:
    {
        const uint32_t qwCount = as<Hud>(call.reg(s2))->qwCount;
        const uint64_t s0Value2 = 0x30234000ull << 32;
        const uint64_t dword0 = s0Value2 | 0x8001ull;
        const uint32_t s1Value = kTagRegs;
        const uint32_t qwCount29 = qwCount + 1;
        const uint32_t v0Value9 = qwCount29 << 4;
        as<Hud>(call.reg(s2))->qwCount = qwCount29;
        const uint32_t qwData2 = v0Value9 + call.reg(s3);
        as<QwData>(qwData2)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value11 = qwCount2 << 4;
        const uint32_t qwData3 = v0Value11 + call.reg(s3);
        const uint32_t qwCount31 = qwCount2 + 1;
        as<QwData>(qwData3)->dword1 = wide(s1Value);
        as<Hud>(call.reg(s2))->qwCount = qwCount31;
        call.leave(v0, qwData3);
        call.leave(v1, qwCount31);
        call.leave64(s0, dword0);
        call.leave(s1, s1Value);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    call.move(a0, v0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    call.move(a0, v0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t qwCount3 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t word3 = kAlpha;
        const uint32_t width = as<HudBuildHealthBarFrame>(call.sp())->width;
        const uint32_t v1Value3 = qwCount3 << 4;
        const uint32_t centerX = as<HudBuildHealthBarFrame>(call.sp())->centerX;
        const uint32_t height = as<HudBuildHealthBarFrame>(call.sp())->height;
        const uint32_t qwData25 = v1Value3 + call.reg(s3);
        const uint32_t centerY = as<HudBuildHealthBarFrame>(call.sp())->centerY;
        const uint32_t v0Value13 = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        as<QwData>(qwData25)->word0 = 0;
        const uint32_t v0Value14 = centerX - v0Value13;
        const uint32_t a1Value4 = v0Value14 + call.reg(s6);
        const uint32_t qwCount4 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value15 = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
        const uint32_t v0Value16 = centerY + v0Value15;
        const uint32_t t1Value2 = a1Value4 << 4;
        const uint32_t v1Value5 = qwCount4 << 4;
        const uint32_t a0Value2 = v0Value16 - call.reg(s7);
        const uint32_t qwData26 = v1Value5 + call.reg(s3);
        const uint32_t t0Value2 = a0Value2 << 4;
        as<QwData>(qwData26)->word1 = 0;
        const uint32_t a2Value3 = a0Value2 + call.reg(fp);
        const uint32_t a1Value5 = a1Value4 + call.reg(s5);
        const uint32_t a2Value4 = a2Value3 << 4;
        const uint32_t qwCount5 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t a1Value6 = a1Value5 << 4;
        const uint32_t v0Value17 = qwCount5 << 4;
        const uint32_t qwData4 = v0Value17 + call.reg(s3);
        as<QwData>(qwData4)->word2 = 0;
        const uint32_t qwCount6 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value19 = qwCount6 << 4;
        const uint32_t qwCount25 = qwCount6 + 1;
        const uint32_t qwData5 = v0Value19 + call.reg(s3);
        as<QwData>(qwData5)->word3 = word3;
        const uint32_t v1Value7 = qwCount25 << 4;
        as<Hud>(call.reg(s2))->qwCount = qwCount25;
        const uint32_t v1Value8 = v1Value7 + call.reg(s3);
        call.leave(v0, qwData5);
        call.leave(v1, v1Value8);
        call.leave(a0, qwCount25);
        call.leave(a1, a1Value6);
        call.leave(a2, a2Value4);
        call.leave64(a3, 0xffff28ull);
        call.leave(t0, t0Value2);
        call.leave(t1, t1Value2);
        call.leave(t2, word3);
        call.leave(t3, width);
        call.leave(t4, centerX);
        call.leave(t5, height);
        call.leave(t6, centerY);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount7 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value21 = qwCount7 << 4;
        const uint32_t qwData6 = v0Value21 + call.reg(s3);
        as<QwData>(qwData6)->word0 = call.reg(t1);
        const uint32_t qwCount8 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v1Value9 = qwCount8 << 4;
        const uint32_t qwData19 = v1Value9 + call.reg(s3);
        as<QwData>(qwData19)->word1 = call.reg(t0);
        const uint32_t qwCount9 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value23 = qwCount9 << 4;
        const uint32_t qwData7 = v0Value23 + call.reg(s3);
        const uint32_t qwCount26 = qwCount9 + 1;
        as<QwData>(qwData7)->word2 = call.reg(a3);
        const uint32_t v1Value11 = qwCount26 << 4;
        as<Hud>(call.reg(s2))->qwCount = qwCount26;
        const uint32_t v1Value12 = v1Value11 + call.reg(s3);
        call.leave(v0, qwData7);
        call.leave(v1, v1Value12);
        call.leave(a0, qwCount26);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount10 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value25 = qwCount10 << 4;
        const uint32_t qwData8 = v0Value25 + call.reg(s3);
        as<QwData>(qwData8)->word0 = call.reg(a1);
        const uint32_t qwCount11 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v1Value13 = qwCount11 << 4;
        const uint32_t qwData20 = v1Value13 + call.reg(s3);
        as<QwData>(qwData20)->word1 = call.reg(a2);
        const uint32_t qwCount12 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value27 = qwCount12 << 4;
        const uint32_t qwData9 = v0Value27 + call.reg(s3);
        const uint32_t qwCount27 = qwCount12 + 1;
        as<QwData>(qwData9)->word2 = call.reg(a3);
        const uint32_t v1Value15 = qwCount27 << 4;
        as<Hud>(call.reg(s2))->qwCount = qwCount27;
        const uint32_t qwData21 = v1Value15 + call.reg(s3);
        as<QwData>(qwData21)->dword0 = call.reg64(s0);
        const uint32_t qwCount13 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value29 = qwCount13 << 4;
        const uint32_t qwData10 = v0Value29 + call.reg(s3);
        qwCount30 = qwCount13 + 1;
        as<QwData>(qwData10)->dword1 = call.reg64(s1);
        as<Hud>(call.reg(s2))->qwCount = qwCount30;
        healthBarBlack = as<Hud>(call.reg(s2))->healthBarBlack;
        call.leave(v1, qwCount30);
        call.leave(a0, qwCount27);
    }
    {
        const bool c = wide(healthBarBlack) == 0;
        call.leave(v0, qwCount30 << 4);
        if (!c)
        {
            {
                const uint32_t qwData11 = call.reg(v0) + call.reg(s3);
                as<QwData>(qwData11)->word0 = 0;
                const uint32_t qwCount14 = as<Hud>(call.reg(s2))->qwCount;
                const uint32_t v1Value18 = qwCount14 << 4;
                const uint32_t qwData22 = v1Value18 + call.reg(s3);
                as<QwData>(qwData22)->word1 = 0;
                call.leave(v0, qwData11);
                call.leave(v1, qwData22);
            }
            goto barCorners;
        }
    }
barColor:
    {
        const uint32_t healthBarRed = as<Hud>(call.reg(s2))->healthBarRed;
        const uint32_t qwData12 = call.reg(v0) + call.reg(s3);
        as<QwData>(qwData12)->word0 = healthBarRed;
        const uint32_t qwCount15 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t healthBarGreen = as<Hud>(call.reg(s2))->healthBarGreen;
        const uint32_t v1Value20 = qwCount15 << 4;
        const uint32_t qwData23 = v1Value20 + call.reg(s3);
        as<QwData>(qwData23)->word1 = healthBarGreen;
        call.leave(a0, healthBarGreen);
    }
barCorners:
    {
        const uint32_t qwCount16 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value33 = qwCount16 << 4;
        const uint32_t qwData13 = v0Value33 + call.reg(s3);
        as<QwData>(qwData13)->word2 = 0;
        const uint32_t qwCount17 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v0Value35 = qwCount17 << 4;
        const uint32_t qwData14 = v0Value35 + call.reg(s3);
        const uint32_t qwCount32 = qwCount17 + 1;
        as<QwData>(qwData14)->word3 = call.reg(t2);
        as<Hud>(call.reg(s2))->qwCount = qwCount32;
        const uint32_t qwCount18 = as<Hud>(call.reg(s2))->qwCount;
        call.leave(v0, qwCount18);
        call.leave(v1, qwCount32);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t v1Value23 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(t3)) >> 1);
        const uint32_t a1Value7 = call.reg(s5) - call.reg(s4);
        const uint32_t v0Value37 = call.reg(v0) << 4;
        const uint32_t v1Value24 = call.reg(t4) - v1Value23;
        const uint32_t v0Value38 = v0Value37 + call.reg(s3);
        const uint32_t a1Value8 = call.reg(s6) + a1Value7;
        call.leave(v0, v0Value38);
        call.leave(v1, v1Value24);
        call.leave(a1, a1Value8);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[a0]);
    {
        const uint32_t v1Value25 = call.reg(v1) - 0x2;
        const uint32_t a1Value9 = v1Value25 + call.reg(a1);
        const uint32_t v0Value39 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(t5)) >> 1);
        const uint32_t qwCount19 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t word0 = a1Value9 << 4;
        const uint32_t v0Value40 = call.reg(t6) + v0Value39;
        const uint32_t a2Value5 = a1Value9 + call.reg(s4);
        const uint32_t a0Value6 = qwCount19 << 4;
        const uint32_t v0Value41 = v0Value40 + 1;
        const uint32_t qwData = a0Value6 + call.reg(s3);
        as<QwData>(qwData)->word0 = word0;
        const uint32_t a0Value8 = v0Value41 - call.reg(s7);
        const uint32_t a2Value6 = a2Value5 << 4;
        const uint32_t qwCount20 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t word1 = a0Value8 << 4;
        const uint32_t a1Value10 = a0Value8 - 0x2;
        const uint64_t savedRa = as<HudBuildHealthBarFrame>(call.sp())->savedRa;
        const uint32_t v0Value42 = qwCount20 << 4;
        const uint32_t a1Value11 = a1Value10 + call.reg(fp);
        const uint32_t qwData15 = v0Value42 + call.reg(s3);
        const uint32_t a1Value12 = a1Value11 << 4;
        as<QwData>(qwData15)->word1 = word1;
        const uint64_t savedFp = as<HudBuildHealthBarFrame>(call.sp())->savedFp;
        const uint32_t qwCount21 = as<Hud>(call.reg(s2))->qwCount;
        const uint64_t savedS7 = as<HudBuildHealthBarFrame>(call.sp())->savedS7;
        const uint32_t v0Value44 = qwCount21 << 4;
        const uint64_t savedS6 = as<HudBuildHealthBarFrame>(call.sp())->savedS6;
        const uint32_t qwData16 = v0Value44 + call.reg(s3);
        const uint32_t qwCount28 = qwCount21 + 1;
        as<QwData>(qwData16)->word2 = 0xffff28u;
        const uint32_t v1Value28 = qwCount28 << 4;
        as<Hud>(call.reg(s2))->qwCount = qwCount28;
        const uint32_t v1Value29 = v1Value28 + call.reg(s3);
        call.leave(v0, qwData16);
        call.leave(v1, v1Value29);
        call.leave(a0, qwCount28);
        call.leave(a1, a1Value12);
        call.leave(a2, a2Value6);
        call.leave64(a3, 0xffff28ull);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave64(s5, as<HudBuildHealthBarFrame>(call.sp())->savedS5);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint64_t savedS4 = as<HudBuildHealthBarFrame>(call.sp())->savedS4;
        const uint32_t qwCount22 = as<Hud>(call.reg(s2))->qwCount;
        const uint64_t savedS1 = as<HudBuildHealthBarFrame>(call.sp())->savedS1;
        const uint32_t v0Value46 = qwCount22 << 4;
        const uint64_t savedS0 = as<HudBuildHealthBarFrame>(call.sp())->savedS0;
        const uint32_t qwData17 = v0Value46 + call.reg(s3);
        f[20] = as<HudBuildHealthBarFrame>(call.sp())->savedF20;
        as<QwData>(qwData17)->word0 = call.reg(a2);
        const uint32_t qwCount23 = as<Hud>(call.reg(s2))->qwCount;
        const uint32_t v1Value30 = qwCount23 << 4;
        const uint32_t qwData24 = v1Value30 + call.reg(s3);
        as<QwData>(qwData24)->word1 = call.reg(a1);
        const uint32_t qwCount24 = as<Hud>(call.reg(s2))->qwCount;
        const uint64_t savedS2 = as<HudBuildHealthBarFrame>(call.sp())->savedS2;
        const uint32_t v0Value48 = qwCount24 << 4;
        const uint32_t qwData18 = v0Value48 + call.reg(s3);
        const uint64_t savedS3 = as<HudBuildHealthBarFrame>(call.sp())->savedS3;
        as<QwData>(qwData18)->word2 = call.reg(a3);
        call.leave(v0, qwData18);
        call.leave(v1, qwData24);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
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
    uint32_t word32;
    uint32_t qwCount32;
    uint32_t a0Value;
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(s4, 0);
    call.leave(s3, 0);
    as<HudBuildOverheatBarFrame>(call.sp())->savedF22 = f[22];
    as<HudBuildOverheatBarFrame>(call.sp())->savedF21 = f[21];
    as<HudBuildOverheatBarFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kViewGetScreenDisplay, kGotDisplay)) return;
gotDisplay:
    {
        const uint32_t vehicle = as<Hud>(call.reg(s0))->vehicle;
        const uint64_t v0Value = call.reg64(v0);
        // type: vehicle Vehicle
        machineGunHeat = as<Vehicle>(vehicle)->machineGunHeat;
        machineGunHeatMax = as<Vehicle>(vehicle)->machineGunHeatMax;
        call.leave(v0, machineGunHeatMax);
        call.leave(v1, machineGunHeat);
        call.leave(a0, vehicle);
        call.leave(a1, 0x64);
        call.leave64(s2, v0Value);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, machineGunHeat, 0x64u));
    if (wide(machineGunHeatMax) == 0)
    {
        ctx->pc = 0x140e50;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
    call.leave64(v1, ctx->lo);
    call.leave(a0, static_cast<int64_t>(call.reg64(v1)) < 50);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 75);
    if (call.reg64(a0) != 0)
    {
        f[12] = as<Hud>(call.reg(s0))->overheatRed;
        f[12] = bozo::ps2f::fromInt(f[12]);
        f[14] = call.read<uint32_t>(0x4f81f4); // 0.01f
        f[13] = 0;
        call.leave(at, 0x3f800000); // 1.0f
        f[15] = 0x3f800000u;
         if (call.callGuest(8, kSmoothEasyIn, kCoolEased)) return;
    coolEased:
        call.leave(v0, 0xff);
        as<Hud>(call.reg(s0))->overheatFlashing = 0;
        as<Hud>(call.reg(s0))->overheatGreen = 0xffu;
        f[1] = bozo::ps2f::toInt(f[0]);
        as<Hud>(call.reg(s0))->overheatRed = f[1];
        as<Hud>(call.reg(s0))->overheatFlashCounter = 0;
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
            const uint32_t c255 = 0x437f0000u;
            const uint32_t overheatRed3 = as<Hud>(call.reg(s0))->overheatRed;
            const uint32_t asFloat = bozo::ps2f::fromInt(overheatRed3);
            const uint32_t c0_01 = call.read<uint32_t>(0x4f81f8); // 0.01f
            const uint32_t one = 0x3f800000u;
            f[12] = asFloat;
            f[13] = c255;
            f[14] = c0_01;
            f[15] = one;
            f[20] = c255;
            f[21] = c0_01;
            f[22] = one;
        }
        call.leave(at, 0x3f800000);
    }
    if (call.callGuest(8, kSmoothEasyIn, kWarmRedEased)) return;
warmRedEased:
    f[12] = as<Hud>(call.reg(s0))->overheatGreen;
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[13] = f[20];
    f[14] = f[21];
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
            const uint32_t c0_012 = call.read<uint32_t>(0x4f81fc); // 0.01f
            const uint32_t overheatRed4 = as<Hud>(call.reg(s0))->overheatRed;
            const uint32_t asFloat2 = bozo::ps2f::fromInt(overheatRed4);
            const uint32_t one2 = 0x3f800000u;
            const uint32_t c2552 = 0x437f0000u;
            f[12] = asFloat2;
            f[13] = c2552;
            f[14] = c0_012;
            f[15] = one2;
            f[20] = c0_012;
            f[21] = one2;
        }
        call.leave(at, 0x437f0000);
    }
    if (call.callGuest(8, kSmoothEasyIn, kHotRedEased)) return;
hotRedEased:
    f[12] = as<Hud>(call.reg(s0))->overheatGreen;
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[14] = f[20];
    f[13] = 0;
easeGreen:
    call.leave(at, 0x3f800000); // 1.0f
    f[15] = 0x3f800000u;
    f[1] = bozo::ps2f::toInt(f[0]);
    as<Hud>(call.reg(s0))->overheatRed = f[1];
     if (call.callGuest(8, kSmoothEasyIn, kGreenEased)) return;
greenEased:
    as<Hud>(call.reg(s0))->overheatFlashing = 0;
    f[1] = bozo::ps2f::toInt(f[0]);
    as<Hud>(call.reg(s0))->overheatGreen = f[1];
    as<Hud>(call.reg(s0))->overheatFlashCounter = 0;
    goto draw;
above85:
    f[12] = as<Hud>(call.reg(s0))->overheatGreen;
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4f8200); // 0.01f
    call.leave(at, 0x3f800000); // 1.0f
    f[15] = 0x3f800000u;
    as<Hud>(call.reg(s0))->overheatRed = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kOverheatEased)) return;
overheatEased:
    {
        const uint32_t overheatFlashCounter = as<Hud>(call.reg(s0))->overheatFlashCounter;
        a0Value = kFlashPeriod;
        f[1] = bozo::ps2f::toInt(f[0]);
        as<Hud>(call.reg(s0))->overheatGreen = f[1];
        overheatFlashCounter2 = overheatFlashCounter + 1;
        call.leave(v0, overheatFlashCounter2);
        call.leave(a0, a0Value);
    }
    bozo::div(ctx->hi, ctx->lo, overheatFlashCounter2, a0Value);
    as<Hud>(call.reg(s0))->overheatFlashCounter = overheatFlashCounter2;
    if (wide(a0Value) == 0)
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
        as<Hud>(call.reg(s0))->overheatFlashing = 1u;
    }
    else
    {
    noFlash:
        as<Hud>(call.reg(s0))->overheatFlashing = 0;
    }
draw:
    {
        const uint32_t qwCount = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t a0Value3 = 0x30234000ull << 32;
        const uint64_t dword0 = a0Value3 | 0x8001ull;
        const uint32_t a1Value = kTagRegs;
        const uint32_t qwCount31 = qwCount + 1;
        const uint32_t v0Value3 = qwCount31 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount31;
        const uint32_t qwData13 = v0Value3 + call.reg(s1);
        as<QwData>(qwData13)->dword0 = dword0;
        const uint32_t qwCount2 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value5 = qwCount2 << 4;
        const uint32_t qwData17 = v0Value5 + call.reg(s1);
        const uint32_t qwCount33 = qwCount2 + 1;
        as<QwData>(qwData17)->dword1 = wide(a1Value);
        as<Hud>(call.reg(s0))->qwCount = qwCount33;
        call.leave(v0, qwData17);
        call.leave(v1, qwCount33);
        call.leave64(a0, dword0);
        call.leave(a1, a1Value);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    call.move(a0, v0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    call.move(a0, v0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t qwCount3 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t word3 = kAlpha;
        const uint32_t v1Value3 = qwCount3 << 4;
        const uint32_t qwData27 = v1Value3 + call.reg(s1);
        as<QwData>(qwData27)->word0 = 0;
        const uint32_t qwCount4 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value7 = qwCount4 << 4;
        const uint32_t qwData18 = v0Value7 + call.reg(s1);
        as<QwData>(qwData18)->word1 = 0;
        const uint32_t qwCount5 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value5 = qwCount5 << 4;
        const uint32_t qwData28 = v1Value5 + call.reg(s1);
        as<QwData>(qwData28)->word2 = 0;
        const uint32_t qwCount6 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value9 = qwCount6 << 4;
        const uint32_t qwData = v0Value9 + call.reg(s1);
        const uint32_t qwCount27 = qwCount6 + 1;
        as<QwData>(qwData)->word3 = word3;
        as<Hud>(call.reg(s0))->qwCount = qwCount27;
        call.leave(v0, qwData);
        call.leave(v1, qwData28);
        call.leave(a0, qwCount27);
        call.leave(a1, word3);
    }
    if (call.reg64(s2) != 0)
    {
        {
            const bool c = call.reg64(s2) != 2ull;
            call.leave(v0, 1);
            if (!c)
            {
                {
                    const uint32_t width = as<HudBuildOverheatBarFrame>(call.sp())->width;
                    const uint32_t centerX = as<HudBuildOverheatBarFrame>(call.sp())->centerX;
                    const uint32_t v0Value11 = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
                    const uint32_t centerY = as<HudBuildOverheatBarFrame>(call.sp())->centerY;
                    const uint32_t v1Value7 = centerX + v0Value11;
                    const uint32_t s4Value = v1Value7 - 0x1e;
                    const uint32_t s3Value = centerY - 0xa;
                    call.leave(v0, v0Value11);
                    call.leave(v1, v1Value7);
                    call.leave(a0, centerY);
                    call.leave(s3, s3Value);
                    call.leave(s4, s4Value);
                }
                goto placed;
            }
        }
    notDisplay2:
        if (call.reg64(s2) != call.reg64(v0))
        {
            call.leave(v0, as<Hud>(call.reg(s0))->qwCount);
            goto frame;
        }
    }
low:
    {
        const uint32_t width2 = as<HudBuildOverheatBarFrame>(call.sp())->width;
        const uint32_t centerX2 = as<HudBuildOverheatBarFrame>(call.sp())->centerX;
        const uint32_t v0Value12 = static_cast<uint32_t>(static_cast<int32_t>(width2) >> 1);
        const uint32_t centerY2 = as<HudBuildOverheatBarFrame>(call.sp())->centerY;
        const uint32_t v1Value8 = centerX2 + v0Value12;
        const uint32_t s4Value2 = v1Value8 - 0x1e;
        const uint32_t s3Value2 = centerY2 + 0x28;
        call.leave(v1, v1Value8);
        call.leave(a0, centerY2);
        call.leave(s3, s3Value2);
        call.leave(s4, s4Value2);
    }
placed:
    call.leave(v0, as<Hud>(call.reg(s0))->qwCount);
frame:
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t a0Value6 = call.reg(s4) << 4;
        const uint32_t t0Value = call.reg(s3) << 4;
        const uint32_t v0Value13 = call.reg(v0) << 4;
        const uint32_t v0Value14 = v0Value13 + call.reg(s1);
        call.leave(v0, v0Value14);
        call.leave(a0, a0Value6);
        call.leave64(a3, 0xffff28ull);
        call.leave(t0, t0Value);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[v1]);
    {
        const uint32_t a1Value3 = call.reg(s4) + 0x14;
        const uint32_t a1Value4 = a1Value3 << 4;
        const uint32_t a2Value = call.reg(s3) + 7;
        const uint32_t qwCount7 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t a2Value2 = a2Value << 4;
        const uint64_t t1Value2 = 0x30234000ull << 32;
        const uint64_t t1Value3 = t1Value2 | 0x8001ull;
        const uint32_t t2Value = kTagRegs;
        const uint32_t v1Value9 = qwCount7 << 4;
        const uint32_t qwData19 = v1Value9 + call.reg(s1);
        as<QwData>(qwData19)->word0 = call.reg(a0);
        const uint32_t qwCount8 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value15 = qwCount8 << 4;
        const uint32_t qwData2 = v0Value15 + call.reg(s1);
        as<QwData>(qwData2)->word1 = call.reg(t0);
        const uint32_t qwCount9 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value17 = qwCount9 << 4;
        const uint32_t qwCount28 = qwCount9 + 1;
        const uint32_t qwData3 = v0Value17 + call.reg(s1);
        as<QwData>(qwData3)->word2 = call.reg(a3);
        const uint32_t v1Value11 = qwCount28 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount28;
        const uint32_t v1Value12 = v1Value11 + call.reg(s1);
        call.leave(v0, qwData3);
        call.leave(v1, v1Value12);
        call.leave(a0, qwCount28);
        call.leave(a1, a1Value4);
        call.leave(a2, a2Value2);
        call.leave64(t1, t1Value3);
        call.leave(t2, t2Value);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount10 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value19 = qwCount10 << 4;
        const uint32_t qwData4 = v0Value19 + call.reg(s1);
        as<QwData>(qwData4)->word0 = call.reg(a1);
        const uint32_t qwCount11 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value13 = qwCount11 << 4;
        const uint32_t qwData20 = v1Value13 + call.reg(s1);
        as<QwData>(qwData20)->word1 = call.reg(a2);
        const uint32_t qwCount12 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value21 = qwCount12 << 4;
        const uint32_t qwData5 = v0Value21 + call.reg(s1);
        const uint32_t qwCount29 = qwCount12 + 1;
        as<QwData>(qwData5)->word2 = call.reg(a3);
        const uint32_t v1Value15 = qwCount29 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount29;
        const uint32_t qwData21 = v1Value15 + call.reg(s1);
        as<QwData>(qwData21)->dword0 = call.reg64(t1);
        const uint32_t qwCount13 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value23 = qwCount13 << 4;
        const uint32_t qwData6 = v0Value23 + call.reg(s1);
        qwCount32 = qwCount13 + 1;
        as<QwData>(qwData6)->dword1 = call.reg64(t2);
        as<Hud>(call.reg(s0))->qwCount = qwCount32;
        overheatFlashing = as<Hud>(call.reg(s0))->overheatFlashing;
        word32 = kAlpha;
        call.leave(v0, overheatFlashing);
        call.leave(v1, qwCount32);
        call.leave(a0, qwCount29);
        call.leave(a1, word32);
    }
    if (wide(overheatFlashing) != 0)
    {
        {
            const uint32_t v1Value18 = qwCount32 << 4;
            const uint32_t qwData22 = v1Value18 + call.reg(s1);
            as<QwData>(qwData22)->word0 = 0;
            const uint32_t qwCount14 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value25 = qwCount14 << 4;
            const uint32_t qwData7 = v0Value25 + call.reg(s1);
            as<QwData>(qwData7)->word1 = 0;
            const uint32_t qwCount15 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v1Value20 = qwCount15 << 4;
            const uint32_t qwData23 = v1Value20 + call.reg(s1);
            as<QwData>(qwData23)->word2 = 0;
            const uint32_t qwCount16 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value27 = qwCount16 << 4;
            const uint32_t qwData8 = v0Value27 + call.reg(s1);
            const uint32_t qwCount30 = qwCount16 + 1;
            as<QwData>(qwData8)->word3 = word32;
            as<Hud>(call.reg(s0))->qwCount = qwCount30;
            call.leave(v0, qwData8);
            call.leave(v1, qwData23);
            call.leave(a0, qwCount30);
        }
    }
    else
    {
    color:
        {
            const uint32_t overheatRed = as<Hud>(call.reg(s0))->overheatRed;
            const uint32_t v0Value29 = call.reg(v1) << 4;
            const uint32_t qwData9 = v0Value29 + call.reg(s1);
            as<QwData>(qwData9)->word0 = overheatRed;
            const uint32_t qwCount17 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t overheatGreen = as<Hud>(call.reg(s0))->overheatGreen;
            const uint32_t v1Value22 = qwCount17 << 4;
            const uint32_t qwData24 = v1Value22 + call.reg(s1);
            as<QwData>(qwData24)->word1 = overheatGreen;
            const uint32_t qwCount18 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value31 = qwCount18 << 4;
            const uint32_t qwData10 = v0Value31 + call.reg(s1);
            as<QwData>(qwData10)->word2 = 0;
            const uint32_t qwCount19 = as<Hud>(call.reg(s0))->qwCount;
            const uint32_t v0Value33 = qwCount19 << 4;
            const uint32_t qwData11 = v0Value33 + call.reg(s1);
            const uint32_t qwCount34 = qwCount19 + 1;
            as<QwData>(qwData11)->word3 = call.reg(a1);
            as<Hud>(call.reg(s0))->qwCount = qwCount34;
            call.leave(v1, qwCount34);
            call.leave(a0, overheatGreen);
        }
    }
light:
    call.leave(v0, as<Hud>(call.reg(s0))->qwCount);
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t a0Value10 = call.reg(s4) + 2;
        const uint32_t a1Value6 = call.reg(s3) + 1;
        const uint32_t v0Value35 = call.reg(v0) << 4;
        const uint32_t a0Value11 = a0Value10 << 4;
        const uint32_t v0Value36 = v0Value35 + call.reg(s1);
        const uint32_t a1Value7 = a1Value6 << 4;
        call.leave(v0, v0Value36);
        call.leave(a0, a0Value11);
        call.leave(a1, a1Value7);
    }
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[v1]);
    {
        const uint32_t a2Value3 = call.reg(s4) + 0x12;
        const uint32_t qwCount20 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t a2Value4 = a2Value3 << 4;
        const uint32_t a3Value2 = call.reg(s3) + 6;
        const uint64_t savedRa = as<HudBuildOverheatBarFrame>(call.sp())->savedRa;
        const uint32_t v1Value25 = qwCount20 << 4;
        const uint32_t a3Value3 = a3Value2 << 4;
        const uint32_t qwData25 = v1Value25 + call.reg(s1);
        const uint64_t savedS4 = as<HudBuildOverheatBarFrame>(call.sp())->savedS4;
        as<QwData>(qwData25)->word0 = call.reg(a0);
        const uint64_t savedS3 = as<HudBuildOverheatBarFrame>(call.sp())->savedS3;
        const uint32_t qwCount21 = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t savedS2 = as<HudBuildOverheatBarFrame>(call.sp())->savedS2;
        const uint32_t v0Value37 = qwCount21 << 4;
        f[22] = as<HudBuildOverheatBarFrame>(call.sp())->savedF22;
        const uint32_t qwData12 = v0Value37 + call.reg(s1);
        f[21] = as<HudBuildOverheatBarFrame>(call.sp())->savedF21;
        as<QwData>(qwData12)->word1 = call.reg(a1);
        f[20] = as<HudBuildOverheatBarFrame>(call.sp())->savedF20;
        const uint32_t qwCount22 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value39 = qwCount22 << 4;
        const uint32_t qwData14 = v0Value39 + call.reg(s1);
        const uint32_t qwCount26 = qwCount22 + 1;
        as<QwData>(qwData14)->word2 = 0xffff28u;
        const uint32_t v1Value27 = qwCount26 << 4;
        as<Hud>(call.reg(s0))->qwCount = qwCount26;
        const uint32_t v1Value28 = v1Value27 + call.reg(s1);
        call.leave(v0, qwData14);
        call.leave(v1, v1Value28);
        call.leave(a0, qwCount26);
        call.leave(a2, a2Value4);
        call.leave(a3, a3Value3);
        call.leave64(t0, 0xffff28ull);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(ra, savedRa);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount23 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v0Value41 = qwCount23 << 4;
        const uint32_t qwData15 = v0Value41 + call.reg(s1);
        as<QwData>(qwData15)->word0 = call.reg(a2);
        const uint32_t qwCount24 = as<Hud>(call.reg(s0))->qwCount;
        const uint32_t v1Value29 = qwCount24 << 4;
        const uint32_t qwData26 = v1Value29 + call.reg(s1);
        as<QwData>(qwData26)->word1 = call.reg(a3);
        const uint32_t qwCount25 = as<Hud>(call.reg(s0))->qwCount;
        const uint64_t savedS0 = as<HudBuildOverheatBarFrame>(call.sp())->savedS0;
        const uint32_t v0Value43 = qwCount25 << 4;
        const uint32_t qwData16 = v0Value43 + call.reg(s1);
        const uint64_t savedS1 = as<HudBuildOverheatBarFrame>(call.sp())->savedS1;
        as<QwData>(qwData16)->word2 = call.reg(t0);
        call.leave(v0, qwData16);
        call.leave(v1, qwData26);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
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
    uint32_t asInt;
    uint32_t asInt2;
    uint32_t radarOffsetY;
    uint32_t radarOffsetZ;
    uint32_t a0Value;
    uint32_t a0Value2;
    uint32_t a2Value;
    uint64_t a3Value;
    uint32_t game;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t t0Value;
    uint32_t v0Value15;
    uint32_t v0Value5;
    uint64_t v1Value;
    uint32_t v1Value10;
    uint32_t v1Value2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, self = 19, s4 = 20, players = 21, s6 = 22, radarCs = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kUpdateCounters = 0x13b880, kUpdateEnergyAndTurbo = 0x13c088, kUpdateHealthBar = 0x13c1a8, kUpdateMachineGunOverheat = 0x13c4d0, kUpdateWeaponDisplay = 0x13c5f0, kActivateSpectreLockedOnWarning = 0x171b38, kTerminateSpectreLockedOnWarning = 0x171c08, kMathfAddVector = 0x1daef0, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPH = 0x1db180, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfSetFVector = 0x1dc008, kMathfTransform3dTo2d = 0x1dc3a8, kViewGetMat = 0x1fd190, kViewGetTrans = 0x1fd1b0, kViewGetCurView = 0x1fd230, kViewIsRearView = 0x1fdb90, kViewIsRearLargeActive = 0x1fdc40, kViewGetScreenDisplay = 0x1fe510, kAfterViewGetScreenDisplay = 0x13ccf0, kAfterViewGetCurView = 0x13ccf8, kAfterViewIsRearView = 0x13cd28, kAfterViewGetMat = 0x13cdb4, kAfterViewGetTrans = 0x13cdc0, kAfterRadarRearLarge = 0x13ce20, kAfterRadarScreen = 0x13ceec, kAfterWeaponRearLarge = 0x13cfec, kAfterUpdateHealthBar = 0x13d148, kAfterUpdateCounters = 0x13d150, kAfterUpdateEnergyAndTurbo = 0x13d158, kWeaponDisplay = 0x13d160, kAfterUpdateWeaponDisplay = 0x13d168, kAfterAimAngles = 0x13d1e4, kAfterAimMatrix = 0x13d1f4, kAfterAimOffset = 0x13d210, kAfterAimPlace = 0x13d25c, kMarker = 0x13d284, kAfterMarkerOffset = 0x13d2c8, kAfterMarkerLow = 0x13d2e8, kAfterMarkerPlace = 0x13d33c, kAfterMarkerMatrix = 0x13d364, kAfterSpectreAngles = 0x13d3dc, kAfterSpectreMatrix = 0x13d3ec, kAfterSpectreOffset = 0x13d408, kAfterSpectrePlace = 0x13d454, kAfterSpectreCamera = 0x13d47c, kAfterSpectreOn = 0x13d494, kRestoreRa = 0x13d4a4, kHideRearObjects = 0x13cd58, kHidePlayer = 0x13d078, kPlace = 0x13cda8, kRadarOffset = 0x13ce18, kRadarDefault = 0x13ce60, kRadarOffsetSet = 0x13ce68, kPlaceRadar = 0x13ce74, kRoundXDown = 0x13cf28, kRoundY = 0x13cf44, kRoundYDown = 0x13cf6c, kStoreY = 0x13cf7c, kWeaponOffset = 0x13cfe4, kWeaponDefault = 0x13d028, kWeaponOffsetSet = 0x13d030, kPlaceWeapon = 0x13d03c, kNoPlayers = 0x13d104, kShow = 0x13d110, kBars = 0x13d138, kMarkerHeight = 0x13d2a0, kMarkerOffset = 0x13d2c0, kMarkerLow = 0x13d2d0, kPlaceMarker = 0x13d2ec, kSpectre = 0x13d374, kSpectreLocked = 0x13d378, kSpectreWarning = 0x13d3ac, kNoSpectre = 0x13d49c, kRestore = 0x13d4a8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        v1Value = 0x1a0000ull | 0x8000ull;
        call.leave(v0, game);
        call.leave64(v1, v1Value);
    }
    call.move(self, a0);
    {
        const uint32_t v0Value = game + static_cast<uint32_t>(v1Value);
        gameMode = fieldAt<&TheGame::gameMode>(v0Value + 0x6650);
        const uint32_t shell = sdata->shell;
        call.leave(v0, v0Value);
        call.leave(v1, shell);
        call.leave(a0, gameMode);
    }
    if (wide(gameMode) == 0)
        goto restoreRa;
    {
        v1Value2 = call.reg(v1) + 0x18000u;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, v1Value2);
    }
    call.leave(players, fieldAt<&ShellInfo::numPlayers>(v1Value2 + 0x2360));
    if (call.callGuest(8, kViewGetScreenDisplay, kAfterViewGetScreenDisplay)) return;
afterViewGetScreenDisplay:
    as<HudUpdateHUDPositionFrame>(call.sp())->screenDisplay = call.reg(v0);
    if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView)) return;
afterViewGetCurView:
    {
        const uint64_t v0Value3 = call.reg64(v0);
        const uint32_t v0Value4 = static_cast<uint32_t>(v0Value3) << 2;
        const uint32_t v1Value3 = v0Value4 + sym::hudWeaponCS.address;
        v0Value5 = v0Value4 + sym::hudRadarCS.address;
        const uint32_t hudWeaponCS2 = element<&GameData::hudWeaponCS>(v1Value3);
        call.leave(v0, v0Value5);
        call.leave(v1, v1Value3);
        call.leave(a0, sym::hudRadarCS.address);
        call.leave(a1, 0x240000);
        call.leave64(s1, v0Value3);
        call.leave(s4, hudWeaponCS2);
    }
    call.leave(radarCs, element<&GameData::hudRadarCS>(v0Value5));
    call.move(a0, s1);
    if (call.callGuest(8, kViewIsRearView, kAfterViewIsRearView)) return;
afterViewIsRearView:
    call.leave(v1, 0x240000);
    if (call.reg64(v0) != 0)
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
                a2Value = call.reg(a2) - 0x1;
                const uint32_t v0Value7 = game2 + call.reg(a1);
                const uint32_t hud6 = v0Value7 + call.reg(a0);
                const uint32_t specialAimCs = as<Hud>(hud6 + 0x3e50)->specialAimCs;
                as<HierCsPool>(specialAimCs)->drawMe = 0;
                const uint32_t game3 = sdata->game;
                const uint32_t v0Value9 = game3 + call.reg(a1);
                const uint32_t hud = v0Value9 + call.reg(a0);
                const uint32_t specialMarkerCs = as<Hud>(hud + 0x3e50)->specialMarkerCs;
                as<HierCsPool>(specialMarkerCs)->drawMe = 0;
                const uint32_t game4 = sdata->game;
                const uint32_t v0Value11 = game4 + call.reg(a1);
                const uint32_t hud2 = v0Value11 + call.reg(a0);
                const uint32_t a1Value = call.reg(a1) + 0xa00;
                const uint32_t spectreLockOnCs = as<Hud>(hud2 + 0x3e50)->spectreLockOnCs;
                as<HierCsPool>(spectreLockOnCs)->drawMe = 0;
                call.leave(v0, hud2);
                call.leave(v1, spectreLockOnCs);
                call.leave(a1, a1Value);
                call.leave(a2, a2Value);
            }
            if (wide(a2Value) == 0)
                break;
            if (call.checkpoint(32, kHideRearObjects)) return;
        }
        call.leave64(ra, as<HudUpdateHUDPositionFrame>(call.sp())->savedRa);
        goto restore;
    }
place:
    call.move(a0, s1);
    call.leave(s2, call.reg(radarCs) + 0x20);
    if (call.callGuest(8, kViewGetMat, kAfterViewGetMat)) return;
afterViewGetMat:
    call.move(fp, v0);
    call.move(a0, s1);
    if (call.callGuest(8, kViewGetTrans, kAfterViewGetTrans)) return;
afterViewGetTrans:
    call.move(s6, v0);
    tmb::decomp::lifted::ld128(call, call.reg(fp), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.reg(fp) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, call.reg(s2), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(s2) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.reg(fp) + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.reg(fp) + 0x30), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (call.reg(s2) + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(s2) + 0x30), &call.ctx->r[v1]);
    call.leave(s0, call.reg(radarCs) + 0x10);
    tmb::decomp::lifted::ld128(call, call.reg(s6), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(s0), &call.ctx->r[v0]);
    call.leave(v1, 2);
    {
        const bool c = call.reg64(players) != 2ull;
        call.leave(v1, as<HudUpdateHUDPositionFrame>(call.sp())->screenDisplay);
        if (!c)
        {
            call.leave(v0, 1);
            if (call.reg64(v1) != 1ull)
                goto radarOffset;
            f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(self) + 0x830);
            f[1] = call.read<uint32_t>(call.reg(self) + 0x834);
            f[2] = call.read<uint32_t>(call.reg(self) + 0x838);
            goto radarOffsetSet;
        }
    }
radarOffset:
    if (call.callGuest(8, kViewIsRearLargeActive, kAfterRadarRearLarge)) return;
afterRadarRearLarge:
    if (call.reg64(v0) == 0)
    {
        f[0] = as<Hud>(call.reg(self))->radarOffsetX;
    }
    else
    {
        {
            const uint32_t radarOffsetX = as<Hud>(call.reg(self))->radarOffsetX;
            const uint32_t c0_15 = call.read<uint32_t>(0x4f8168); // 0.15f
            radarOffsetY = as<Hud>(call.reg(self))->radarOffsetY;
            const uint32_t difference = bozo::fsub(ctx, radarOffsetX, c0_15);
            radarOffsetZ = as<Hud>(call.reg(self))->radarOffsetZ;
            f[1] = difference;
        }
        call.leave(at, 0x3e800000); // 0.25f
        {
            const uint32_t c0_25 = 0x3e800000u;
            const uint32_t c0_4 = call.read<uint32_t>(0x4f816c); // 0.4f
            const uint32_t sum = bozo::fadd(ctx, radarOffsetY, c0_25);
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = f[1];
            const uint32_t difference2 = bozo::fsub(ctx, radarOffsetZ, c0_4);
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = sum;
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = difference2;
            f[0] = difference2;
            f[2] = sum;
            f[3] = c0_4;
            f[4] = c0_25;
        }
        goto placeRadar;
    }
radarDefault:
    f[1] = as<Hud>(call.reg(self))->radarOffsetY;
    f[2] = as<Hud>(call.reg(self))->radarOffsetZ;
radarOffsetSet:
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = f[0];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = f[1];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = f[2];
placeRadar:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce74))
        tmb::decomp::lifted::ld128(call, call.reg(s2), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce78))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce7c))
        tmb::decomp::lifted::ld128(call, (call.reg(s2) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce80))
        tmb::decomp::lifted::ld128(call, (call.reg(s2) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce84))
        tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce88))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce8c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce90))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce94))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ce98))
        tmb::decomp::lifted::st128(call, call.reg(s0), &vf[16]);
    f[0] = call.read<uint32_t>(0x4f8170); // 0.509f
    f[1] = call.read<uint32_t>(0x4f8174); // 0.008f
    f[2] = call.read<uint32_t>(0x4f8178); // -0.383f
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = f[0];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = f[1];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = f[2];
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ceb4))
        tmb::decomp::lifted::ld128(call, call.reg(s2), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13ceb8))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13cebc))
        tmb::decomp::lifted::ld128(call, (call.reg(s2) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13cec0))
        tmb::decomp::lifted::ld128(call, (call.reg(s2) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13cec4))
        tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[18]);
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
    call.move(a0, s1);
    call.move(a1, sp);
    call.leave(a2, call.sp() + offsetof(HudUpdateHUDPositionFrame, screenX));
    if (call.callGuest(8, kMathfTransform3dTo2d, kAfterRadarScreen)) return;
afterRadarScreen:
    f[1] = as<HudUpdateHUDPositionFrame>(call.sp())->screenX;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    if (bozo::fcond(ctx))
    {
        {
            {
                const uint32_t half = 0x3f000000u;
                const uint32_t sum2 = bozo::fadd(ctx, f[1], half);
                asInt = bozo::ps2f::toInt(sum2);
                f[0] = sum2;
            }
            const uint32_t v0Value13 = asInt;
            f[1] = as<HudUpdateHUDPositionFrame>(call.sp())->screenY;
            call.leave(at, 0x3f000000);
            call.leave(v0, v0Value13);
        }
    }
    else
    {
    roundXDown:
        {
            {
                const uint32_t half2 = 0x3f000000u;
                const uint32_t difference3 = bozo::fsub(ctx, f[1], half2);
                asInt2 = bozo::ps2f::toInt(difference3);
                f[0] = difference3;
            }
            const uint32_t v0Value14 = asInt2;
            f[1] = as<HudUpdateHUDPositionFrame>(call.sp())->screenY;
            call.leave(at, 0x3f000000);
            call.leave(v0, v0Value14);
        }
    }
roundY:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    as<Hud>(call.reg(self))->radarScreenX = call.reg(v0);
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
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(v0, f[1]);
    as<Hud>(call.reg(self))->radarScreenY = call.reg(v0);
    call.leave(s1, call.reg(s4) + 0x20);
    tmb::decomp::lifted::ld128(call, call.reg(fp), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.reg(fp) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, call.reg(s1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(s1) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.reg(fp) + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.reg(fp) + 0x30), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (call.reg(s1) + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(s1) + 0x30), &call.ctx->r[v1]);
    call.leave(s0, call.reg(s4) + 0x10);
    tmb::decomp::lifted::ld128(call, call.reg(s6), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(s0), &call.ctx->r[v0]);
    call.leave(v1, 2);
    {
        const bool c = call.reg64(players) != 2ull;
        call.leave(v1, as<HudUpdateHUDPositionFrame>(call.sp())->screenDisplay);
        if (!c)
        {
            call.leave(v0, 1);
            if (call.reg64(v1) != 1ull)
                goto weaponOffset;
            f[0] = call.read<uint32_t>(call.reg(self) + 0x840);
            f[1] = call.read<uint32_t>(call.reg(self) + 0x844);
            f[2] = call.read<uint32_t>(call.reg(self) + 0x848);
            goto weaponOffsetSet;
        }
    }
weaponOffset:
    if (call.callGuest(8, kViewIsRearLargeActive, kAfterWeaponRearLarge)) return;
afterWeaponRearLarge:
    if (call.reg64(v0) == 0)
    {
        f[0] = as<Hud>(call.reg(self))->weaponOffsetX;
    }
    else
    {
        {
            const uint32_t weaponOffsetX = as<Hud>(call.reg(self))->weaponOffsetX;
            const uint32_t c0_3 = call.read<uint32_t>(0x4f817c); // 0.3f
            const uint32_t weaponOffsetY = as<Hud>(call.reg(self))->weaponOffsetY;
            const uint32_t sum3 = bozo::fadd(ctx, weaponOffsetX, c0_3);
            const uint32_t weaponOffsetZ = as<Hud>(call.reg(self))->weaponOffsetZ;
            const uint32_t c0_6 = call.read<uint32_t>(0x4f8180); // 0.6f
            const uint32_t c0_45 = call.read<uint32_t>(0x4f8184); // 0.45f
            const uint32_t sum4 = bozo::fadd(ctx, weaponOffsetY, c0_6);
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = sum3;
            const uint32_t sum5 = bozo::fadd(ctx, weaponOffsetZ, c0_45);
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = sum4;
            as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = sum5;
            f[0] = sum5;
            f[1] = sum3;
            f[2] = sum4;
            f[3] = c0_45;
            f[4] = c0_6;
        }
        goto placeWeapon;
    }
weaponDefault:
    f[1] = as<Hud>(call.reg(self))->weaponOffsetY;
    f[2] = as<Hud>(call.reg(self))->weaponOffsetZ;
weaponOffsetSet:
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetX = f[0];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetY = f[1];
    as<HudUpdateHUDPositionFrame>(call.sp())->offsetZ = f[2];
placeWeapon:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d03c))
        tmb::decomp::lifted::ld128(call, call.reg(s1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d040))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d044))
        tmb::decomp::lifted::ld128(call, (call.reg(s1) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d048))
        tmb::decomp::lifted::ld128(call, (call.reg(s1) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d04c))
        tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d050))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d054))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d058))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d05c))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d060))
        tmb::decomp::lifted::st128(call, call.reg(s0), &vf[16]);
    call.leave(t0, 0);
    if (static_cast<int64_t>(call.reg64(players)) > 0)
    {
        call.leave(s6, static_cast<int64_t>(call.reg64(players)) < 3);
        call.leave(fp, call.reg(self) + 0x7e4);
        while (true)
        {
    hidePlayer:
            {
                a0Value = call.reg(t0) << 2;
                v0Value15 = a0Value + sym::hudRadarCS.address;
                call.leave(v0, v0Value15);
                call.leave(v1, sym::hudWeaponCS.address);
                call.leave(a0, a0Value);
                call.leave(a1, 0x240000);
                call.leave(a2, 0xa00);
            }
            call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(t0), 0xa00u));
            {
                const uint32_t hudRadarCS2 = element<&GameData::hudRadarCS>(v0Value15);
                a0Value2 = a0Value + call.reg(v1);
                t0Value = call.reg(t0) + 1;
                // type: hudRadarCS2 HierCsPool
                as<HierCsPool>(hudRadarCS2)->drawMe = 0;
                a3Value = 0x1a0000ull | 0x8000ull;
                call.leave(a0, a0Value2);
                call.leave(a1, hudRadarCS2);
                call.leave64(a3, a3Value);
                call.leave(t0, t0Value);
            }
            call.leave(a1, static_cast<int64_t>(wide(t0Value)) < static_cast<int64_t>(call.reg64(players)));
            {
                const uint32_t hierCsPool2 = element<&GameData::hudWeaponCS>(a0Value2);
                // type: hierCsPool2 HierCsPool
                as<HierCsPool>(hierCsPool2)->drawMe = 0;
                const uint32_t game5 = sdata->game;
                const uint32_t v0Value16 = game5 + call.reg(a2);
                const uint32_t hud3 = v0Value16 + static_cast<uint32_t>(a3Value);
                const uint32_t specialAimCs2 = as<Hud>(hud3 + 0x3e50)->specialAimCs;
                as<HierCsPool>(specialAimCs2)->drawMe = 0;
                const uint32_t game6 = sdata->game;
                const uint32_t v0Value18 = game6 + call.reg(a2);
                const uint32_t hud4 = v0Value18 + static_cast<uint32_t>(a3Value);
                const uint32_t specialMarkerCs2 = as<Hud>(hud4 + 0x3e50)->specialMarkerCs;
                as<HierCsPool>(specialMarkerCs2)->drawMe = 0;
                const uint32_t game7 = sdata->game;
                const uint32_t v0Value20 = game7 + call.reg(a2);
                const uint32_t hud5 = v0Value20 + static_cast<uint32_t>(a3Value);
                const uint32_t spectreLockOnCs2 = as<Hud>(hud5 + 0x3e50)->spectreLockOnCs;
                as<HierCsPool>(spectreLockOnCs2)->drawMe = 0;
                call.leave(v0, hud5);
                call.leave(v1, spectreLockOnCs2);
            }
            if (call.reg64(a1) == 0)
                break;
            if (call.checkpoint(32, kHidePlayer)) return;
        }
        call.leave(v0, as<Hud>(call.reg(self))->active);
    }
    else
    {
    noPlayers:
        call.leave(s6, static_cast<int64_t>(call.reg64(players)) < 3);
        call.leave(fp, call.reg(self) + 0x7e4);
        call.leave(v0, call.read<uint32_t>(call.reg(self)));
    }
show:
    call.leave(a0, 1);
    if (call.reg64(v0) != 0)
    {
        call.write<uint8_t>(call.reg(radarCs) + 0xc, 1u);
        // type: s4 HierCsPool
        as<HierCsPool>(call.reg(s4))->drawMe = 1u;
        call.leave(v0, as<Hud>(call.reg(self))->vehicle);
        call.leave(v1, as<Vehicle>(call.reg(v0))->skillTargetInReticle);
        if (call.reg64(v1) == 0)
            goto bars;
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x5d4));
        // type: v0 HierCsPool
        as<HierCsPool>(call.reg(v0))->drawMe = call.reg(a0);
    }
bars:
    if (call.reg64(s6) != 0)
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
    call.leave(a2, as<Hud>(call.reg(self))->vehicle);
    call.leave(v1, 5);
    call.leave(v0, as<Vehicle>(call.reg(a2))->launcherWeapon);
    if (call.reg64(v0) != 5ull)
    {
        call.leave(v0, as<Vehicle>(call.reg(a2))->lockedOn);
        goto spectreLocked;
    }
    call.leave(v0, as<Vehicle>(call.reg(a2))->weaponAmmo[5]);
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, 0xb);
        if (c)
            goto spectre;
    }
    call.leave(v1, as<Vehicle>(call.reg(a2))->weaponVariant[5]);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, as<Vehicle>(call.reg(a2))->lockedOn);
        goto spectreLocked;
    }
    call.leave(v0, as<Vehicle>(call.reg(a2))->launcherDisabled);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(a2))->lockedOn);
        goto spectreLocked;
    }
    call.leave(v0, as<Vehicle>(call.reg(a2))->skillTargetInReticle);
    call.leave(s4, call.sp() + offsetof(HudUpdateHUDPositionFrame, aimOffset));
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, as<Vehicle>(call.reg(a2))->specialTarget);
        call.leave(v0, sdata->game);
        if (call.reg64(a2) == 0)
            goto marker;
        call.leave(s2, 0x150000);
        call.leave(v1, call.read<uint32_t>(call.reg(self) + 8));
        {
            const uint32_t angles = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimAngles);
            const uint32_t v0Value22 = call.reg(v0) + 0x150000u;
            const uint32_t a2Value2 = call.reg(a2) + 0x1d0;
            const uint32_t v1Value4 = call.reg(v1) << 2;
            const uint32_t v0Value23 = v0Value22 + v1Value4;
            const uint32_t cs = element<&Camera::cs>(v0Value23 + 0x370);
            const uint32_t from = cs + 0x10;
            call.leave(v0, v0Value23);
            call.leave(v1, v1Value4);
            call.leave(a0, angles);
            call.leave(a1, from);
            call.leave(a2, a2Value2);
            call.leave(s0, angles);
        }
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterAimAngles)) return;
    afterAimAngles:
        call.leave(s1, call.sp() + offsetof(HudUpdateHUDPositionFrame, aimMatrix));
        call.move(a1, s0);
        call.move(a0, s1);
        if (call.callGuest(8, kMathfRotMatrixPH, kAfterAimMatrix)) return;
    afterAimMatrix:
        {
            f[12] = 0;
            const uint32_t s4Value = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimOffset);
            f[13] = 0x41200000u;
            f[14] = 0u;
            call.leave(at, 0x41200000);
            call.leave(a0, s4Value);
            call.leave(s4, s4Value);
        }
        if (call.callGuest(8, kMathfSetFVector, kAfterAimOffset)) return;
    afterAimOffset:
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d210))
            tmb::decomp::lifted::ld128(call, call.reg(s1), &vf[11]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d214))
            tmb::decomp::lifted::ld128(call, call.reg(s4), &vf[15]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d218))
            tmb::decomp::lifted::ld128(call, (call.reg(s1) + 0x10), &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d21c))
            tmb::decomp::lifted::ld128(call, (call.reg(s1) + 0x20), &vf[13]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d220))
            bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d224))
            bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d228))
            bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d22c))
            tmb::decomp::lifted::st128(call, call.reg(s4), &vf[16]);
        call.leave(v1, sdata->game);
        call.move(a2, s4);
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 8));
        call.leave(v1, call.reg(v1) + call.reg(s2));
        call.leave(a0, call.read<uint32_t>(call.reg(self) + 0x5d4));
        {
            const uint32_t v0Value24 = call.reg(v0) << 2;
            const uint32_t v1Value5 = call.reg(v1) + v0Value24;
            const uint32_t a0Value3 = call.reg(a0) + 0x10;
            const uint32_t cs2 = element<&Camera::cs>(v1Value5 + 0x370);
            const uint32_t a1Value3 = cs2 + 0x10;
            call.leave(v0, v0Value24);
            call.leave(v1, v1Value5);
            call.leave(a0, a0Value3);
            call.leave(a1, a1Value3);
        }
        if (call.callGuest(8, kMathfAddVector, kAfterAimPlace)) return;
    afterAimPlace:
        call.leave(v1, sdata->game);
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 8));
        call.leave(v1, call.reg(v1) + call.reg(s2));
        call.leave(a0, call.read<uint32_t>(call.reg(self) + 0x5d4));
        {
            const uint32_t v0Value25 = call.reg(v0) << 2;
            const uint32_t v1Value6 = call.reg(v1) + v0Value25;
            const uint32_t a0Value4 = call.reg(a0) + 0x20;
            const uint32_t cs3 = element<&Camera::cs>(v1Value6 + 0x370);
            const uint32_t a1Value4 = cs3 + 0x20;
            call.leave(v0, v0Value25);
            call.leave(v1, v1Value6);
            call.leave(a0, a0Value4);
            call.leave(a1, a1Value4);
        }
        if (call.callGuest(8, kMathfCopyMatrix, kMarker)) return;
    }
marker:
    call.leave(v0, 2);
    if (call.reg64(s6) == 0)
    {
        {
            f[12] = 0;
            f[13] = 0x41a00000u;
            const uint64_t s4Value2 = call.reg64(s4);
            call.leave(at, 0x41a00000);
            call.leave64(a0, s4Value2);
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
            f[12] = 0;
            const uint64_t s4Value3 = call.reg64(s4);
            f[13] = 0x41600000u;
            call.leave(at, 0x41600000);
            call.leave64(a0, s4Value3);
        }
    }
markerOffset:
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kAfterMarkerOffset)) return;
afterMarkerOffset:
    call.leave(v1, sdata->game);
    goto placeMarker;
markerLow:
    {
        f[12] = 0;
        const uint64_t s4Value4 = call.reg64(s4);
        f[13] = 0x41200000u;
        f[14] = 0u;
        call.leave(at, 0x41200000);
        call.leave64(a0, s4Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMarkerLow)) return;
afterMarkerLow:
    call.leave(v1, sdata->game);
placeMarker:
    call.leave(s0, 0x150000);
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 8));
    {
        const uint32_t v1Value7 = call.reg(v1) + 0x150000u;
        const uint32_t v0Value26 = call.reg(v0) << 2;
        const uint32_t v1Value8 = v1Value7 + v0Value26;
        // type: v1Value8 TheGame 0x150000
        const uint32_t a1Value5 = element<&TheGame::camera>(v1Value8 - 0x3f30).cs[0];
        const uint32_t v0Value27 = a1Value5 + 0x20;
        call.leave(v0, v0Value27);
        call.leave(v1, v1Value8);
        call.leave(a1, a1Value5);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d308))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d30c))
        tmb::decomp::lifted::ld128(call, call.reg(s4), &vf[15]);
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
        tmb::decomp::lifted::st128(call, call.reg(s4), &vf[16]);
    call.leave(a0, call.read<uint32_t>(call.reg(self) + 0x5d8));
    call.leave(a1, call.reg(a1) + 0x10);
    call.move(a2, s4);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMarkerPlace)) return;
afterMarkerPlace:
    call.leave(v1, sdata->game);
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 8));
    call.leave(v1, call.reg(v1) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(self) + 0x5d8));
    {
        const uint32_t v0Value28 = call.reg(v0) << 2;
        const uint32_t v1Value9 = call.reg(v1) + v0Value28;
        const uint32_t a0Value5 = call.reg(a0) + 0x20;
        const uint32_t cs4 = element<&Camera::cs>(v1Value9 + 0x370);
        const uint32_t a1Value6 = cs4 + 0x20;
        call.leave(v0, v0Value28);
        call.leave(v1, v1Value9);
        call.leave(a0, a0Value5);
        call.leave(a1, a1Value6);
    }
    if (call.callGuest(8, kMathfCopyMatrix, kAfterMarkerMatrix)) return;
afterMarkerMatrix:
    call.leave(v1, call.read<uint32_t>(call.reg(self) + 0x5d8));
    call.leave(v0, 1);
    // type: v1 HierCsPool
    as<HierCsPool>(call.reg(v1))->drawMe = 1u;
    call.leave(a2, call.read<uint32_t>(call.reg(self) + 0x5e0));
spectre:
    // type: a2 Vehicle
    call.leave(v0, as<Vehicle>(call.reg(a2))->lockedOn);
spectreLocked:
    call.leave(a1, sdata->game);
    if (call.reg64(v0) == 0)
        goto noSpectre;
    {
        const uint32_t v0Value30 = call.reg(a1) + 0x1a8000u;
        // type: v0Value30 TheGame 0x1a8000
        gameMode2 = fieldAt<&TheGame::gameMode>(v0Value30 + 0x6650);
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
        v1Value10 = call.reg(a1) + 0x150000u;
        const uint32_t s0Value2 = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimAngles);
        call.leave(v1, v1Value10);
        call.leave(s0, s0Value2);
        call.leave(s2, 0x150000);
    }
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 8));
    {
        const uint64_t angles2 = call.reg64(s0);
        const uint32_t a2Value3 = call.reg(a2) + 0x1d0;
        const uint32_t v0Value31 = call.reg(v0) << 2;
        const uint32_t v1Value11 = v1Value10 + v0Value31;
        const uint32_t cs5 = element<&Camera::cs>(v1Value11 + 0x370);
        const uint32_t from2 = cs5 + 0x10;
        call.leave(v0, v0Value31);
        call.leave(v1, v1Value11);
        call.leave64(a0, angles2);
        call.leave(a1, from2);
        call.leave(a2, a2Value3);
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterSpectreAngles)) return;
afterSpectreAngles:
    call.leave(s1, call.sp() + offsetof(HudUpdateHUDPositionFrame, aimMatrix));
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfRotMatrixPH, kAfterSpectreMatrix)) return;
afterSpectreMatrix:
    {
        f[12] = 0;
        const uint32_t s0Value4 = call.sp() + offsetof(HudUpdateHUDPositionFrame, aimOffset);
        f[13] = 0x40f00000u;
        f[14] = 0u;
        call.leave(at, 0x40f00000);
        call.leave(a0, s0Value4);
        call.leave(s0, s0Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterSpectreOffset)) return;
afterSpectreOffset:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d408))
        tmb::decomp::lifted::ld128(call, call.reg(s1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d40c))
        tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d410))
        tmb::decomp::lifted::ld128(call, (call.reg(s1) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d414))
        tmb::decomp::lifted::ld128(call, (call.reg(s1) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d418))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d41c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d420))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13d424))
        tmb::decomp::lifted::st128(call, call.reg(s0), &vf[16]);
    call.leave(v1, sdata->game);
    call.move(a2, s0);
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 8));
    call.leave(v1, call.reg(v1) + call.reg(s2));
    call.leave(a0, call.read<uint32_t>(call.reg(self) + 0x5dc));
    {
        const uint32_t v0Value32 = call.reg(v0) << 2;
        const uint32_t v1Value12 = call.reg(v1) + v0Value32;
        const uint32_t a0Value6 = call.reg(a0) + 0x10;
        const uint32_t cs6 = element<&Camera::cs>(v1Value12 + 0x370);
        const uint32_t a1Value8 = cs6 + 0x10;
        call.leave(v0, v0Value32);
        call.leave(v1, v1Value12);
        call.leave(a0, a0Value6);
        call.leave(a1, a1Value8);
    }
    if (call.callGuest(8, kMathfAddVector, kAfterSpectrePlace)) return;
afterSpectrePlace:
    call.leave(v1, sdata->game);
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 8));
    call.leave(v1, call.reg(v1) + call.reg(s2));
    call.leave(a0, call.read<uint32_t>(call.reg(self) + 0x5dc));
    {
        const uint32_t v0Value33 = call.reg(v0) << 2;
        const uint32_t v1Value13 = call.reg(v1) + v0Value33;
        const uint32_t a0Value7 = call.reg(a0) + 0x20;
        const uint32_t cs7 = element<&Camera::cs>(v1Value13 + 0x370);
        const uint32_t a1Value9 = cs7 + 0x20;
        call.leave(v0, v0Value33);
        call.leave(v1, v1Value13);
        call.leave(a0, a0Value7);
        call.leave(a1, a1Value9);
    }
    if (call.callGuest(8, kMathfCopyMatrix, kAfterSpectreCamera)) return;
afterSpectreCamera:
    call.leave(v1, call.read<uint32_t>(call.reg(self) + 0x5dc));
    {
        const uint64_t fpValue = call.reg64(fp);
        // type: v1 HierCsPool
        as<HierCsPool>(call.reg(v1))->drawMe = 1u;
        call.leave(v0, 1);
        call.leave64(a0, fpValue);
    }
    call.leave(a1, call.read<uint32_t>(call.reg(self) + 0x5e0));
    if (call.callGuest(8, kActivateSpectreLockedOnWarning, kAfterSpectreOn)) return;
afterSpectreOn:
    call.leave64(ra, as<HudUpdateHUDPositionFrame>(call.sp())->savedRa);
    goto restore;
noSpectre:
    call.move(a0, fp);
    if (call.callGuest(8, kTerminateSpectreLockedOnWarning, kRestoreRa)) return;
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
    uint32_t v0Value;
    uint32_t v0Value5;
    uint32_t v1Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, self = 18, s3 = 19, view = 20, bufPage = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBuildSeparator = 0x13e140, kBuildRearViewEdge = 0x13e3e0, kBuild4pSeparater = 0x13e838, kBuildRadarStuff = 0x13eb40, kBuild4PTurboBar = 0x141338, kBuild4PHealthBar = 0x1415a0, kBuild4PEnergyBar = 0x1418a8, kBuildReticleStuff = 0x141fc0, kBuildLaserStuff = 0x1425b8, kUpdateMessage = 0x142918, kUpdateHudSound = 0x171990, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kFontDimColor = 0x1c41e8, kFontSetColor = 0x1c4258, kFontSetSize = 0x1c4330, kFontSetDefaultSize = 0x1c4398, kFontSetSpacing = 0x1c4400, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kTimerGetFieldCount = 0x1f6a48, kViewIsRearView = 0x1fdb90, kViewIsRearViewSmall = 0x1fdc00, kViewIsRearLargeActive = 0x1fdc40, kViewGetScreenDisplay = 0x1fe510, kSceGsSyncPath = 0x203c18, kPrintf = 0x21d1c8, kSprintf = 0x21d6f0, kFlushCache = 0x223820, kHaveFields = 0x13d98c, kDemoSized = 0x13d9a8, kDemoSpaced = 0x13d9b4, kDemoColoured = 0x13d9c8, kDemoPrinted = 0x13d9e0, kDemoDone = 0x13d9e8, kSmallRearKnown = 0x13d9f8, kStarted = 0x13da24, kSmallRearKnown2 = 0x13da68, kRearEdgeBuilt = 0x13da84, kRearKnown = 0x13da94, kRadar4p = 0x13dacc, kTurbo4p = 0x13dae8, kEnergy4p = 0x13db04, kHealth4p = 0x13db20, kSeparator4p = 0x13db30, kKillsColoured = 0x13db50, kKillsDimmed = 0x13db58, kKillsFormatted = 0x13db74, kKillsPrinted = 0x13db88, kKillsDone = 0x13db90, kPositionSized = 0x13dbbc, kPositionGreen = 0x13dbe8, kPositionGreyed = 0x13dc00, kPositionFormatted = 0x13dc2c, kPositionPrinted = 0x13dc40, kScoreSized = 0x13dc50, kScoreColoured = 0x13dc64, kScoreFormatted = 0x13dc80, kScorePrinted = 0x13dc94, kReticleBuilt4p = 0x13dcdc, kReticleHandle1 = 0x13dd08, kReticleReset1 = 0x13dd14, kReticleHandle2 = 0x13dd2c, kReticleReset2 = 0x13dd38, kLaserBuilt4p = 0x13dd60, kRadarBuilt = 0x13dd7c, kHaveDisplay = 0x13dd94, kKillsColoured2 = 0x13ddac, kKillsDimmed2 = 0x13ddb4, kKillsSized2 = 0x13ddbc, kRearLargeKnown = 0x13ddc4, kKillsFormattedRear = 0x13dde4, kKillsPrintedRear = 0x13ddf8, kKillsFormatted0 = 0x13de24, kKillsPrinted0 = 0x13de38, kKillsFormatted2 = 0x13de64, kKillsPrinted2 = 0x13de78, kKillsFormatted1 = 0x13dea4, kKillsPrinted1 = 0x13deb8, kKillsFormatted3 = 0x13dee4, kKillsSized3 = 0x13def0, kKillsPrinted3 = 0x13df04, kKillsDone3 = 0x13df0c, kReticleBuilt = 0x13df54, kReticleHandle3 = 0x13df7c, kReticleReset3 = 0x13df88, kReticleHandle4 = 0x13dfa0, kReticleReset4 = 0x13dfac, kLaserBuilt = 0x13dfd0, kSeparatorBuilt = 0x13dfdc, kOverflowReported = 0x13dff8, kSynced = 0x13e018, kFlushed = 0x13e020, kSmallRearKnown3 = 0x13e06c, kMessageUpdated = 0x13e08c, kKillsFormattedMode3 = 0x13e0d4, kKillsColouredMode3 = 0x13e0e8, kMessagesDone = 0x13e0fc, kRearKnown2 = 0x13e104, kSoundUpdated = 0x13e118, kRadarCleared = 0x13d96c, kDemo = 0x13d984, kPlaying = 0x13d9f0, kStart = 0x13da0c, kFullView = 0x13da8c, kPositionGrey = 0x13dbf0, kPositionFormat = 0x13dc04, kScore = 0x13dc48, kReticle4p = 0x13dc98, kNoReticle4p = 0x13dce4, kResetReticle4p = 0x13dce8, kLaser4p = 0x13dd3c, kFewPlayers = 0x13dd68, kDisplay0 = 0x13de00, kDisplay2 = 0x13de40, kDisplay1 = 0x13de80, kDisplay3 = 0x13dec0, kReticle = 0x13df10, kReticleCheck = 0x13df14, kResetReticle = 0x13df5c, kLaser = 0x13dfb0, kSeparator = 0x13dfd4, kEndTag = 0x13dffc, kEndTagReady = 0x13e000, kSent = 0x13e064, kEpilogue = 0x13e11c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        v0Value = game + 0x1a8000u;
        call.leave(v0, v0Value);
        call.leave64(v1, 0x1a8000ull);
    }
    call.move(self, a0);
    as<HudUpdateFrame>(call.sp())->savedF20 = f[20];
    gameMode2 = fieldAt<&TheGame::gameMode>(v0Value + 0x6650);
    call.leave(v1, gameMode2);
    call.move(view, a1);
    if (wide(gameMode2) == 0)
    {
        call.leave(v0, 0x240000);
        call.leave(a0, call.reg(view) << 2);
        call.leave(v0, 0x240000u - 0x3ab8); // hudRadarCS
        call.write<uint32_t>(call.reg(self), 0);
        {
            const uint32_t v0Value2 = call.reg(a0) + call.reg(v0);
            hudRadarCS2 = element<&GameData::hudRadarCS>(v0Value2);
            call.leave(v0, hudRadarCS2);
        }
        if (wide(hudRadarCS2) != 0)
        {
            // type: v0 HierCsPool
            as<HierCsPool>(hudRadarCS2)->drawMe = 0;
        }
    radarCleared:
        {
            const uint32_t v0Value3 = call.reg(a0) + sym::hudWeaponCS.address;
            hudWeaponCS2 = element<&GameData::hudWeaponCS>(v0Value3);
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
            const uint64_t v0Value4 = call.reg64(v0) & 0x7full;
            v0Value5 = static_cast<int64_t>(v0Value4) < 64;
            const uint64_t savedRa = as<HudUpdateFrame>(call.sp())->savedRa;
            call.leave(v0, v0Value5);
            call.leave64(ra, savedRa);
        }
        if (wide(v0Value5) == 0)
            goto epilogue;
        call.leave(a0, 0);
        call.leave(a1, 0x1e);
        if (call.callGuest(8, kFontSetSize, kDemoSized)) return;
    demoSized:
        call.leave(a0, 0);
        call.leave(a1, 4);
        if (call.callGuest(8, kFontSetSpacing, kDemoSpaced)) return;
    demoSpaced:
        call.leave(a0, 0);
        call.leave(a1, 0x8c);
        call.leave(a2, 0x64);
        call.leave(a3, 2);
        if (call.callGuest(8, kFontSetColor, kDemoColoured)) return;
    demoColoured:
        {
            call.leave(a0, 0);
            call.leave(a1, 0x140);
            call.leave(a2, 0xf);
            call.leave(a3, 0x4fab10u);
        }
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kDemoPrinted)) return;
    demoPrinted:
        call.leave(a0, 0);
        if (call.callGuest(8, kFontSetDefaultSize, kDemoDone)) return;
    demoDone:
        call.leave64(ra, as<HudUpdateFrame>(call.sp())->savedRa);
        goto epilogue;
    }
playing:
    call.move(a0, view);
    if (call.callGuest(8, kViewIsRearViewSmall, kSmallRearKnown)) return;
smallRearKnown:
    call.leave(a3, 0x500000);
    if (call.reg64(v0) == 0)
    {
        active = as<Hud>(call.reg(self))->active;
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
    call.leave(bufPage, 0x500000);
    if (call.callGuest(8, kFontSpritePrintXY, kStarted)) return;
started:
    call.leave(s0, call.reg(bufPage) - 0x39d0);
    {
        const uint64_t v0Value6 = 0x10000000ull << 32;
        const uint64_t packetBuf = v0Value6 | 0x8002ull;
        element<&GameBss::packetBuf>(call.reg(s0) + 0x10) = packetBuf;
        call.leave64(v0, packetBuf);
        call.leave(v1, 0xe);
        call.leave(a1, 0x44);
        call.leave(a2, 0x42);
        call.leave(a3, 0x30000);
        call.leave(t0, 0x47);
    }
    call.move(a0, view);
    element<&GameBss::packetBuf>(call.reg(s0) + 0x18) = 0xeull;
    element<&GameBss::packetBuf>(call.reg(s0) + 0x20) = 0x44ull;
    element<&GameBss::packetBuf>(call.reg(s0) + 0x28) = 0x42ull;
    call.write<uint64_t>(call.reg(s0) + 0x30, 0x30000ull);
    call.write<uint64_t>(call.reg(s0) + 0x38, 0x47ull);
    if (call.callGuest(8, kViewIsRearViewSmall, kSmallRearKnown2)) return;
smallRearKnown2:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 4);
        if (c)
            goto fullView;
    }
    call.move(a1, s0);
    call.write<uint32_t>(call.reg(self) + 4, call.reg(v0));
    call.move(a0, self);
    call.move(a2, view);
    if (call.callGuest(8, kBuildRearViewEdge, kRearEdgeBuilt)) return;
rearEdgeBuilt:
    call.leave(a1, call.read<uint32_t>(call.reg(self) + 4));
    goto endTag;
fullView:
    call.move(a0, view);
    if (call.callGuest(8, kViewIsRearView, kRearKnown)) return;
rearKnown:
    call.leave64(ra, as<HudUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto epilogue;
    {
        const uint32_t game2 = sdata->game;
        const uint32_t v0Value8 = game2 + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(v0Value8 + 0x3db8);
        v1Value2 = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, 4);
        call.leave(v1, v1Value2);
        call.leave(a0, 0x1b0000);
    }
    if (wide(v1Value2) != 0)
        goto fewPlayers;
    call.move(a0, self);
    as<Hud>(call.reg(self))->qwCount = call.reg(v0);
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
    vehicle = as<Hud>(call.reg(self))->vehicle;
    call.leave(v0, vehicle);
    weaponAmmo6 = as<Vehicle>(vehicle)->weaponAmmo[0];
    call.leave(v1, weaponAmmo6);
    call.leave(a0, 1);
    if (static_cast<int64_t>(wide(weaponAmmo6)) > 0)
    {
        call.leave(a1, 0xba);
        call.leave(a2, 0xb4);
        call.leave(a3, 2);
        if (call.callGuest(8, kFontSetColor, kKillsColoured)) return;
    killsColoured:
        call.leave(a0, 1);
        if (call.callGuest(8, kFontDimColor, kKillsDimmed)) return;
    killsDimmed:
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x5e0));
        {
            const uint32_t s0Value = call.sp() + offsetof(HudUpdateFrame, killsText);
            // type: v0 Vehicle
            const uint32_t weaponAmmo = as<Vehicle>(call.reg(v0))->weaponAmmo[0];
            call.leave(a0, s0Value);
            call.leave(a1, 0x4fab20u);
            call.leave(a2, weaponAmmo);
            call.leave(s0, s0Value);
        }
        if (call.callGuest(8, kSprintf, kKillsFormatted)) return;
    killsFormatted:
        call.move(a3, s0);
        call.leave(a0, 1);
        call.leave(a1, 0xfa);
        call.leave(a2, 0x3e);
        if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted)) return;
    killsPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, kFontSetDefaultSize, kKillsDone)) return;
    }
killsDone:
    {
        const uint32_t shell = sdata->shell;
        const uint32_t v0Value9 = shell + 0x18000u;
        fourPlayerDmMode = fieldAt<&ShellInfo::fourPlayerDmMode>(v0Value9 + 0x230c);
        call.leave(v0, v0Value9);
        call.leave(v1, fourPlayerDmMode);
        call.leave(a0, 1);
        call.leave64(s1, 0x18000ull);
    }
    if (wide(fourPlayerDmMode) == 1ull)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x5e0));
        // type: v0 Vehicle
        call.leave(s0, as<Vehicle>(call.reg(v0))->playerIndex);
        if (call.callGuest(8, kFontSetDefaultSize, kPositionSized)) return;
    positionSized:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t s3Value = call.reg(s0) << 2;
            const uint32_t v0Value10 = shell2 + call.reg(s1);
            const uint32_t v0Value11 = v0Value10 + s3Value;
            // type: v0Value11 ShellInfo 0x18000
            playerTeam = element<&ShellInfo::playerTeam>(v0Value11 + 0x2320);
            call.leave(v0, v0Value11);
            call.leave(v1, playerTeam);
            call.leave(a0, 1);
            call.leave(s3, s3Value);
        }
        if (wide(playerTeam) == 0)
        {
            call.leave(a1, 0x1a);
            call.leave(a2, 0x8e);
            call.leave(a3, 0x28);
            if (call.callGuest(8, kFontSetColor, kPositionGreen)) return;
        positionGreen:
            call.leave(v1, sdata->shell);
        }
        else
        {
        positionGrey:
            call.leave(a1, 0x96);
            call.leave(a2, 0x96);
            call.leave(a3, 0x96);
            if (call.callGuest(8, kFontSetColor, kPositionGreyed)) return;
        positionGreyed:
            call.leave(v1, sdata->shell);
        }
    positionFormat:
        {
            const uint32_t s0Value2 = call.sp() + offsetof(HudUpdateFrame, livesText);
            const uint32_t v1Value3 = call.reg(v1) + 0x1a370u;
            const uint32_t v1Value4 = v1Value3 + call.reg(s3);
            // type: v1Value4 ShellInfo 0x1a370
            const uint32_t playerLives = element<&ShellInfo::playerLives>(v1Value4);
            call.leave64(v0, 0x1a370ull);
            call.leave(v1, v1Value4);
            call.leave(a0, s0Value2);
            call.leave(a1, 0x4fab28u);
            call.leave(a2, playerLives);
            call.leave(s0, s0Value2);
        }
        if (call.callGuest(8, kSprintf, kPositionFormatted)) return;
    positionFormatted:
        call.move(a3, s0);
        call.leave(a0, 0);
        call.leave(a1, 0x122);
        call.leave(a2, 7);
        if (call.callGuest(8, kFontSpritePrintXY, kPositionPrinted)) return;
    positionPrinted:
        call.leave(a1, call.read<uint32_t>(call.reg(self) + 0x5e0));
    }
    else
    {
    score:
        call.leave(a0, 1);
        if (call.callGuest(8, kFontSetDefaultSize, kScoreSized)) return;
    scoreSized:
        call.leave(a0, 1);
        call.leave(a1, 0xba);
        call.leave(a2, 0xb4);
        call.leave(a3, 2);
        if (call.callGuest(8, kFontSetColor, kScoreColoured)) return;
    scoreColoured:
        vehicle2 = as<Hud>(call.reg(self))->vehicle;
        call.leave(v0, vehicle2);
        {
            const uint32_t s0Value3 = call.sp() + offsetof(HudUpdateFrame, killsText);
            const uint32_t kills = as<Vehicle>(vehicle2)->kills;
            call.leave(a0, s0Value3);
            call.leave(a1, 0x4fab28u);
            call.leave(a2, kills);
            call.leave(s0, s0Value3);
        }
        if (call.callGuest(8, kSprintf, kScoreFormatted)) return;
    scoreFormatted:
        call.move(a3, s0);
        call.leave(a0, 0);
        call.leave(a1, 0x122);
        call.leave(a2, 7);
        if (call.callGuest(8, kFontSpritePrintXY, kScorePrinted)) return;
    scorePrinted:
        call.leave(a1, as<Hud>(call.reg(self))->vehicle);
    }
reticle4p:
    call.leave(v1, 5);
    launcherWeapon = as<Vehicle>(call.reg(a1))->launcherWeapon;
    call.leave(v0, launcherWeapon);
    call.move(a2, a1);
    if (wide(launcherWeapon) == 5ull)
    {
        weaponVariant = as<Vehicle>(call.reg(a1))->weaponVariant[5];
        call.leave(v1, weaponVariant);
        call.leave(v0, 0xb);
        if (wide(weaponVariant) != 0xbull)
        {
            as<Vehicle>(call.reg(a2))->skillInsideTime = 0;
            goto resetReticle4p;
        }
        weaponAmmo7 = as<Vehicle>(call.reg(a1))->weaponAmmo[5];
        call.leave(v0, weaponAmmo7);
        if (static_cast<int64_t>(wide(weaponAmmo7)) <= 0)
        {
            as<Vehicle>(call.reg(a2))->skillInsideTime = 0;
            goto resetReticle4p;
        }
        launcherDisabled = as<Vehicle>(call.reg(a1))->launcherDisabled;
        call.leave(v0, launcherDisabled);
        if (wide(launcherDisabled) != 0)
        {
            as<Vehicle>(call.reg(a2))->skillInsideTime = 0;
            goto resetReticle4p;
        }
        call.move(a0, self);
        call.leave(a1, call.reg(bufPage) - 0x39d0);
        if (call.callGuest(8, kBuildReticleStuff, kReticleBuilt4p)) return;
    reticleBuilt4p:
        call.leave(v1, call.read<uint32_t>(call.reg(self) + 0x5e0));
        goto laser4p;
    }
noReticle4p:
    as<Vehicle>(call.reg(a2))->skillInsideTime = 0;
resetReticle4p:
    call.move(a0, sp);
    as<Vehicle>(call.reg(a2))->skillTargetInReticle = 0;
    call.leave(a3, 0);
    f[20] = 0;
    call.leave(a2, 0);
    playerIndex = as<Hud>(call.reg(self))->playerIndex;
    call.leave(a1, playerIndex + 0xfce);
    if (call.callGuest(8, kAnimationGetHandle, kReticleHandle1)) return;
reticleHandle1:
    call.move(a0, sp);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetToFrame, kReticleReset1)) return;
reticleReset1:
    playerIndex2 = as<Hud>(call.reg(self))->playerIndex;
    call.move(a0, sp);
    call.leave(a2, 0);
    call.leave(a3, 1);
    call.leave(a1, playerIndex2 + 0xfce);
    if (call.callGuest(8, kAnimationGetHandle, kReticleHandle2)) return;
reticleHandle2:
    f[12] = f[20];
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationSetToFrame, kReticleReset2)) return;
reticleReset2:
    call.leave(v1, as<Hud>(call.reg(self))->vehicle);
laser4p:
    copLaserOnTarget = as<Vehicle>(call.reg(v1))->copLaserOnTarget;
    call.leave(v0, copLaserOnTarget);
    if (wide(copLaserOnTarget) == 0)
    {
        call.leave(a1, as<Hud>(call.reg(self))->qwCount);
        goto endTag;
    }
    dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(v1))->dead));
    call.leave64(v0, dead);
    if (dead != 0)
    {
        call.leave(a1, call.read<uint32_t>(call.reg(self) + 4));
        goto endTag;
    }
    call.move(a0, self);
    call.leave(a1, call.reg(bufPage) - 0x39d0);
    if (call.callGuest(8, kBuildLaserStuff, kLaserBuilt4p)) return;
laserBuilt4p:
    call.leave(a1, as<Hud>(call.reg(self))->qwCount);
    goto endTag;
fewPlayers:
    call.move(a1, s0);
    as<Hud>(call.reg(self))->qwCount = call.reg(v0);
    call.move(a0, self);
    call.move(a2, view);
    if (call.callGuest(8, kBuildRadarStuff, kRadarBuilt)) return;
radarBuilt:
    vehicle3 = as<Hud>(call.reg(self))->vehicle;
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
    call.leave(a0, 1);
    call.leave(a1, 0xba);
    call.leave(a2, 0xb4);
    call.leave(a3, 2);
    if (call.callGuest(8, kFontSetColor, kKillsColoured2)) return;
killsColoured2:
    call.leave(a0, 1);
    if (call.callGuest(8, kFontDimColor, kKillsDimmed2)) return;
killsDimmed2:
    call.leave(a0, 1);
    if (call.callGuest(8, kFontSetDefaultSize, kKillsSized2)) return;
killsSized2:
    if (call.callGuest(8, kViewIsRearLargeActive, kRearLargeKnown))
        return;
rearLargeKnown:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x5e0));
        call.leave(s0, call.sp() + offsetof(HudUpdateFrame, killsText));
        call.move(a0, s0);
        // type: v0 Vehicle
        call.leave(a2, as<Vehicle>(call.reg(v0))->weaponAmmo[0]);
        call.leave(a1, 0x500000u - 0x54e0);
        if (call.callGuest(8, kSprintf, kKillsFormattedRear)) return;
    killsFormattedRear:
        call.move(a3, s0);
        call.leave(a0, 1);
        call.leave(a1, 0x221);
        call.leave(a2, 0x41);
        if (call.callGuest(8, kFontSpritePrintXY, kKillsPrintedRear)) return;
    killsPrintedRear:
        call.leave(a1, as<Launcher>(call.reg(self) + 0x26c)->copLaserOnTarget);
        goto reticle;
    }
display0:
    call.leave(v0, 2);
    if (call.reg64(s0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x5e0));
        {
            const uint32_t s0Value4 = call.sp() + offsetof(HudUpdateFrame, killsText);
            // type: v0 Vehicle
            const uint32_t weaponAmmo2 = as<Vehicle>(call.reg(v0))->weaponAmmo[0];
            call.leave(a0, s0Value4);
            call.leave(a1, 0x4fab20u);
            call.leave(a2, weaponAmmo2);
            call.leave(s0, s0Value4);
        }
        if (call.callGuest(8, kSprintf, kKillsFormatted0)) return;
    killsFormatted0:
        call.move(a3, s0);
        call.leave(a0, 1);
        call.leave(a1, 0x219);
        call.leave(a2, 0x96);
        if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted0)) return;
    killsPrinted0:
        call.leave(a1, call.read<uint32_t>(call.reg(self) + 0x5e0));
        goto reticle;
    }
display2:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto display1;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x5e0));
    {
        const uint32_t s0Value5 = call.sp() + offsetof(HudUpdateFrame, killsText);
        // type: v0 Vehicle
        const uint32_t weaponAmmo3 = as<Vehicle>(call.reg(v0))->weaponAmmo[0];
        call.leave(a0, s0Value5);
        call.leave(a1, 0x4fab20u);
        call.leave(a2, weaponAmmo3);
        call.leave(s0, s0Value5);
    }
    if (call.callGuest(8, kSprintf, kKillsFormatted2)) return;
killsFormatted2:
    call.move(a3, s0);
    call.leave(a0, 1);
    call.leave(a1, 0x221);
    call.leave(a2, 0x2f);
    if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted2)) return;
killsPrinted2:
    call.leave(a1, as<Hud>(call.reg(self) + 0x5dc)->qwCount);
    goto reticle;
display1:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto display3;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x5e0));
    {
        const uint32_t s0Value6 = call.sp() + offsetof(HudUpdateFrame, killsText);
        // type: v0 Vehicle
        const uint32_t weaponAmmo4 = as<Vehicle>(call.reg(v0))->weaponAmmo[0];
        call.leave(a0, s0Value6);
        call.leave(a1, 0x4fab20u);
        call.leave(a2, weaponAmmo4);
        call.leave(s0, s0Value6);
    }
    if (call.callGuest(8, kSprintf, kKillsFormatted1)) return;
killsFormatted1:
    call.move(a3, s0);
    call.leave(a0, 1);
    call.leave(a1, 0xe6);
    call.leave(a2, 0xa2);
    if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted1)) return;
killsPrinted1:
    call.leave(a1, call.read<uint32_t>(call.reg(self) + 0x5e0));
    goto reticle;
display3:
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave(a1, call.read<uint32_t>(call.reg(self) + 0x5e0));
    }
    else
    {
        call.leave(v0, call.read<uint32_t>(call.reg(self) + 0x5e0));
        {
            const uint32_t s0Value7 = call.sp() + offsetof(HudUpdateFrame, killsText);
            // type: v0 Vehicle
            const uint32_t weaponAmmo5 = as<Vehicle>(call.reg(v0))->weaponAmmo[0];
            call.leave(a0, s0Value7);
            call.leave(a1, 0x4fab20u);
            call.leave(a2, weaponAmmo5);
            call.leave(s0, s0Value7);
        }
        if (call.callGuest(8, kSprintf, kKillsFormatted3)) return;
    killsFormatted3:
        call.leave(a0, 1);
        call.leave(a1, 6);
        if (call.callGuest(8, kFontSetSize, kKillsSized3)) return;
    killsSized3:
        call.move(a3, s0);
        call.leave(a0, 1);
        call.leave(a1, 0x13b);
        call.leave(a2, 0xb4);
        if (call.callGuest(8, kFontSpritePrintXY, kKillsPrinted3)) return;
    killsPrinted3:
        call.leave(a0, 1);
        if (call.callGuest(8, kFontSetDefaultSize, kKillsDone3)) return;
    killsDone3:
        call.leave(a1, call.read<uint32_t>(call.reg(self) + 0x5e0));
    // type: a1 Vehicle
    }
reticle:
// type: a1 Vehicle
    call.leave(v1, as<Vehicle>(call.reg(a1))->launcherWeapon);
reticleCheck:
    call.leave(v0, 5);
    if (call.reg64(v1) != 5ull)
    {
        as<Vehicle>(call.reg(a1))->skillInsideTime = 0;
    }
    else
    {
        weaponVariant2 = as<Vehicle>(call.reg(a1))->weaponVariant[5];
        call.leave(v1, weaponVariant2);
        call.leave(v0, 0xb);
        if (wide(weaponVariant2) != 0xbull)
        {
            as<Vehicle>(call.reg(a1))->skillInsideTime = 0;
            goto resetReticle;
        }
        weaponAmmo9 = as<Vehicle>(call.reg(a1))->weaponAmmo[5];
        call.leave(v0, weaponAmmo9);
        if (static_cast<int64_t>(wide(weaponAmmo9)) <= 0)
        {
            as<Vehicle>(call.reg(a1))->skillInsideTime = 0;
            goto resetReticle;
        }
        launcherDisabled2 = as<Vehicle>(call.reg(a1))->launcherDisabled;
        call.leave(v0, launcherDisabled2);
        if (wide(launcherDisabled2) != 0)
        {
            as<Vehicle>(call.reg(a1))->skillInsideTime = 0;
            goto resetReticle;
        }
        call.move(a0, self);
        call.leave(a1, call.reg(bufPage) - 0x39d0);
        if (call.callGuest(8, kBuildReticleStuff, kReticleBuilt)) return;
    reticleBuilt:
        call.leave(v1, call.read<uint32_t>(call.reg(self) + 0x5e0));
        goto laser;
    }
resetReticle:
    call.move(a0, sp);
    as<Vehicle>(call.reg(a1))->skillTargetInReticle = 0;
    call.leave(a2, 0);
    f[20] = 0;
    call.leave(a3, 0);
    playerIndex3 = as<Hud>(call.reg(self))->playerIndex;
    call.leave(a1, playerIndex3 + 0xfce);
    if (call.callGuest(8, kAnimationGetHandle, kReticleHandle3)) return;
reticleHandle3:
    call.move(a0, sp);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetToFrame, kReticleReset3)) return;
reticleReset3:
    playerIndex4 = as<Hud>(call.reg(self))->playerIndex;
    call.move(a0, sp);
    call.leave(a2, 0);
    call.leave(a3, 1);
    call.leave(a1, playerIndex4 + 0xfce);
    if (call.callGuest(8, kAnimationGetHandle, kReticleHandle4)) return;
reticleHandle4:
    f[12] = f[20];
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationSetToFrame, kReticleReset4)) return;
reticleReset4:
    call.leave(v1, as<Hud>(call.reg(self))->vehicle);
laser:
    copLaserOnTarget2 = as<Vehicle>(call.reg(v1))->copLaserOnTarget;
    call.leave(v0, copLaserOnTarget2);
    call.move(a0, self);
    if (wide(copLaserOnTarget2) != 0)
    {
        dead2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(v1))->dead));
        call.leave64(v0, dead2);
        if (dead2 != 0)
            goto separator;
        call.leave(a1, call.reg(bufPage) - 0x39d0);
        if (call.callGuest(8, kBuildLaserStuff, kLaserBuilt)) return;
    laserBuilt:
        call.move(a0, self);
    }
separator:
    call.leave(a1, call.reg(bufPage) - 0x39d0);
    if (call.callGuest(8, kBuildSeparator, kSeparatorBuilt)) return;
separatorBuilt:
    qwCount = as<Hud>(call.reg(self))->qwCount;
    call.leave(a1, qwCount);
    call.leave(v0, static_cast<int64_t>(wide(qwCount)) < 400);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x70000000);
        if (c)
            goto endTagReady;
    }
    {
        call.leave(a0, 0x4e6e40u);
    }
    if (call.callGuest(8, kPrintf, kOverflowReported)) return;
overflowReported:
    call.leave(a1, call.read<uint32_t>(call.reg(self) + 4));
endTag:
    call.leave(v0, 0x70000000);
endTagReady:
    call.leave(a0, 0);
    call.leave64(v0, call.reg64(a1) | call.reg64(v0));
    call.leave(s0, call.reg(bufPage) - 0x39d0);
    call.leave(a1, 0);
    call.write<uint32_t>(call.reg(bufPage) - 0x39d0, call.reg(v0));
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    qwCount2 = as<Hud>(call.reg(self))->qwCount;
    call.leave(v0, static_cast<int64_t>(wide(qwCount2)) < 2);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x10000000);
        if (!c)
        {
            {
                call.leave64(v0, 0x1000a020ull);
                call.leave64(v1, 0x1000a030ull);
            }
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13e03c))
                tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), 0); // D2_QWC
            call.leave(a0, 0x10000000);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13e044))
                tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(s0)); // D2_TADR
            call.leave64(a0, call.reg64(a0) | 0xe010ull);
            call.leave(v1, 4);
            call.leave(v0, 0x10000000);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13e054))
                tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v1)); // D_STAT
            call.leave64(v0, call.reg64(v0) | 0xa000ull);
            call.leave(v1, 0x145);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x13e060))
                tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D2_CHCR
        }
    }
sent:
    call.move(a0, view);
    if (call.callGuest(8, kViewIsRearViewSmall, kSmallRearKnown3)) return;
smallRearKnown3:
    call.move(a0, self);
    if (call.reg64(v0) == 0)
    {
        as<Hud>(call.reg(self))->blipCount = 0;
        as<Hud>(call.reg(self))->frameClear2 = 0;
        as<Hud>(call.reg(self))->frameClear3 = 0;
        as<Hud>(call.reg(self))->frameClear0 = 0;
        as<Hud>(call.reg(self))->frameClear1 = 0;
        if (call.callGuest(8, kUpdateMessage, kMessageUpdated)) return;
    messageUpdated:
        {
            const uint32_t game3 = sdata->game;
            const uint32_t a0Value = game3 + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(a0Value + 0x6650);
            call.leave64(v0, 0x1a8000ull);
            call.leave(a0, a0Value);
            call.leave(a1, 3);
        }
        {
            const bool c = wide(gameMode) != 3ull;
            call.leave(v1, sdata->shell);
            if (c)
                goto messagesDone;
        }
        {
            const uint32_t v1Value6 = call.reg(v1) + 0x18000u;
            // type: v1Value6 ShellInfo 0x18000
            enduranceKills = fieldAt<&ShellInfo::enduranceKills>(v1Value6 + 0x1e38);
            const uint32_t s0Value8 = call.sp() + offsetof(HudUpdateFrame, enduranceText);
            call.leave64(v0, 0x18000ull);
            call.leave(v1, v1Value6);
            call.leave(a2, enduranceKills);
            call.leave(s0, s0Value8);
        }
        if (static_cast<int64_t>(wide(enduranceKills)) <= 0)
            goto messagesDone;
        {
            const uint64_t s0Value9 = call.reg64(s0);
            call.leave64(a0, s0Value9);
            call.leave(a1, 0x4e6e60u);
        }
        if (call.callGuest(8, kSprintf, kKillsFormattedMode3)) return;
    killsFormattedMode3:
        call.leave(a0, 0);
        call.leave(a1, 0xba);
        call.leave(a2, 0xbe);
        call.leave(a3, 2);
        if (call.callGuest(8, kFontSetColor, kKillsColouredMode3)) return;
    killsColouredMode3:
        call.move(a3, s0);
        call.leave(a0, 0);
        call.leave(a1, 0x226);
        call.leave(a2, 0xa);
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kMessagesDone)) return;
    }
messagesDone:
    call.move(a0, view);
    if (call.callGuest(8, kViewIsRearView, kRearKnown2)) return;
rearKnown2:
    call.leave64(ra, as<HudUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, as<Hud>(call.reg(self))->vehicle);
        call.leave(a0, call.reg(self) + 0x7e4);
        if (call.callGuest(8, kUpdateHudSound, kSoundUpdated)) return;
    soundUpdated:
        call.leave64(ra, as<HudUpdateFrame>(call.sp())->savedRa);
    }
epilogue:
    call.leave64(bufPage, as<HudUpdateFrame>(call.sp())->savedBufpage);
    call.leave64(view, as<HudUpdateFrame>(call.sp())->savedView);
    call.leave64(s3, as<HudUpdateFrame>(call.sp())->savedS3);
    call.leave64(self, as<HudUpdateFrame>(call.sp())->savedSelf);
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
    uint32_t asFloat;
    uint32_t asFloat4;
    uint32_t vehicle;
    uint32_t a0Value35;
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
    uint32_t t1Value4;
    uint32_t v0Value130;
    uint32_t v0Value133;
    uint32_t v0Value135;
    uint32_t qwData28;
    uint32_t qwData46;
    uint32_t v0Value89;
    uint32_t v0Value91;
    uint32_t v0Value94;
    uint32_t v1Value66;
    uint32_t v1Value67;
    uint32_t v1Value68;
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint32_t v1Value = game + 0x1b0000u;
        const uint64_t hud = call.reg64(a0);
        const uint64_t view = call.reg64(a2);
        const uint64_t a1Value = call.reg64(a1);
        const uint32_t a1Value2 = call.sp() + offsetof(HudBuildRadarStuffFrame, centerX);
        const uint32_t a2Value2 = call.sp() + offsetof(HudBuildRadarStuffFrame, centerY);
        as<HudBuildRadarStuffFrame>(call.sp())->savedF20 = f[20];
        const uint32_t vehicleCount = fieldAt<&TheGame::vehicleCount>(v1Value + 0x3db4);
        as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount = vehicleCount;
        as<Hud>(static_cast<uint32_t>(hud))->closestEnemy = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, vehicleCount);
        call.leave64(a0, view);
        call.leave(a1, a1Value2);
        call.leave(a2, a2Value2);
        call.leave64(s0, view);
        call.leave64(s1, hud);
        call.leave64(s2, a1Value);
        call.leave(s3, 0);
    }
    if (call.callGuest(8, kViewGetCenter, kAfterViewGetCenter)) return;
afterViewGetCenter:
    {
        const uint64_t view2 = call.reg64(s0);
        as<HudBuildRadarStuffFrame>(call.sp())->closestDist = 0x7fffu;
        const uint32_t width2 = call.sp() + offsetof(HudBuildRadarStuffFrame, width);
        const uint32_t height3 = call.sp() + offsetof(HudBuildRadarStuffFrame, height);
        call.leave(v0, 0x7fff);
        call.leave64(a0, view2);
        call.leave(a1, width2);
        call.leave(a2, height3);
    }
    if (call.callGuest(8, kViewGetWH, kAfterViewGetWH)) return;
afterViewGetWH:
    {
        const uint32_t radarScreenX = as<Hud>(call.reg(s1))->radarScreenX;
        as<HudBuildRadarStuffFrame>(call.sp())->radarScreenX = radarScreenX;
        const uint32_t radarScreenY = as<Hud>(call.reg(s1))->radarScreenY;
        as<HudBuildRadarStuffFrame>(call.sp())->radarScreenY = radarScreenY;
        blipCount = as<Hud>(call.reg(s1))->blipCount;
        const uint32_t a1Value4 = call.reg(s1) + 0x534;
        call.leave(v1, radarScreenX);
        call.leave(a0, blipCount);
        call.leave(a1, a1Value4);
    }
    if (static_cast<int64_t>(wide(blipCount)) <= 0)
        goto noMarkers;
    {
        const uint32_t blinkStates5 = call.reg(s1) + 0x774;
        as<HudBuildRadarStuffFrame>(call.sp())->blipShown = call.reg(a1);
        as<HudBuildRadarStuffFrame>(call.sp())->blinkStates = blinkStates5;
        const uint32_t blipShown = as<HudBuildRadarStuffFrame>(call.sp())->blipShown;
        call.leave(v1, blipShown);
    }
marker:
    {
        const uint32_t v0Value2 = call.reg(v1) + call.reg(s3);
        blipShown2 = static_cast<uint64_t>(static_cast<int8_t>(element<&Hud::blipShown>(v0Value2)));
        const uint32_t t4Value = call.reg(s3) << 2;
        call.leave(v0, v0Value2);
        call.leave64(v1, blipShown2);
        call.leave(t4, t4Value);
    }
    if (blipShown2 == 0)
        goto markerNone;
    {
        const uint32_t hud5 = call.reg(s1) + call.reg(t4);
        blipType = as<Hud>(hud5)->blipType[0];
        call.leave(v0, 1);
        call.leave(v1, blipType);
    }
    if (wide(blipType) == 0)
    {
        {
            const uint32_t qwCount = as<Hud>(call.reg(s1))->qwCount;
            const uint64_t v1Value3 = 0x30234000ull << 32;
            const uint64_t dword02 = v1Value3 | 0x8001ull;
            const uint32_t a1Value5 = kGifRegsRgbaXyz;
            const uint32_t t5Value = call.reg(s1) + call.reg(t4);
            const uint32_t v0Value4 = qwCount << 4;
            const uint32_t a2Value4 = call.reg(s1) + call.reg(s3);
            const uint32_t qwData32 = v0Value4 + call.reg(s2);
            as<QwData>(qwData32)->dword0 = dword02;
            const uint32_t radarScreenY2 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenY;
            const uint32_t qwCount2 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t t6Value = radarScreenY2 << 4;
            const uint32_t radarScreenX2 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenX;
            const uint32_t v0Value6 = qwCount2 << 4;
            const uint32_t qwData43 = v0Value6 + call.reg(s2);
            const uint32_t qwCount93 = qwCount2 + 1;
            as<QwData>(qwData43)->dword1 = wide(a1Value5);
            const uint32_t t4Value2 = radarScreenX2 << 4;
            as<Hud>(call.reg(s1))->qwCount = qwCount93;
            const uint32_t a0Value2 = qwCount93 << 4;
            const uint32_t a0Value3 = a0Value2 + call.reg(s2);
            call.leave(v0, qwData43);
            call.leave(v1, qwCount93);
            call.leave(a0, a0Value3);
            call.leave(a1, a1Value5);
            call.leave(a2, a2Value4);
            call.leave(a3, 0xff0000);
            call.leave(t0, a2Value4);
            call.leave(t1, a2Value4);
            call.leave(t2, 0xff);
            call.leave(t3, t5Value);
            call.leave(t4, t4Value2);
            call.leave(t5, t5Value);
            call.leave(t6, t6Value);
        }
        call.ctx->r[a1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        {
            const uint32_t blipRed = as<Hud>(call.reg(a2))->blipRed[0];
            const uint64_t a3Value = call.reg64(a3) | 0xff28ull;
            const uint32_t fpValue = call.reg(s3) + 1;
            as<QwData>(call.reg(a0))->word0 = blipRed;
            const uint32_t qwCount3 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t blipGreen = as<Hud>(call.reg(t0))->blipGreen[0];
            const uint32_t v0Value8 = qwCount3 << 4;
            const uint32_t qwData53 = v0Value8 + call.reg(s2);
            as<QwData>(qwData53)->word1 = blipGreen;
            const uint32_t qwCount4 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t blipBlue = as<Hud>(call.reg(t1))->blipBlue[0];
            const uint32_t v1Value6 = qwCount4 << 4;
            const uint32_t qwData68 = v1Value6 + call.reg(s2);
            as<QwData>(qwData68)->word2 = blipBlue;
            const uint32_t qwCount5 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value10 = qwCount5 << 4;
            const uint32_t qwData4 = v0Value10 + call.reg(s2);
            const uint32_t qwCount83 = qwCount5 + 1;
            as<QwData>(qwData4)->word3 = call.reg(t2);
            const uint32_t v1Value8 = qwCount83 << 4;
            as<Hud>(call.reg(s1))->qwCount = qwCount83;
            const uint32_t v1Value9 = v1Value8 + call.reg(s2);
            const uint32_t blipX = as<Hud>(call.reg(t3))->blipX[0];
            const uint32_t blipY2 = as<Hud>(call.reg(t5))->blipY[0];
            call.leave(v0, blipX);
            call.leave(v1, v1Value9);
            call.leave(a0, blipY2);
            call.leave64(a3, a3Value);
            call.leave(fp, fpValue);
        }
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a1]);
        {
            const uint32_t s5Value = call.reg(t4) + call.reg(v0);
            const uint32_t word0 = s5Value - 0xf;
            const uint32_t s4Value = call.reg(t6) - call.reg(a0);
            const uint32_t qwCount6 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t word1 = s4Value + 0xf;
            const uint32_t t0Value = s5Value + 0xf;
            const uint32_t t1Value = s4Value - 0xf;
            const uint32_t v1Value10 = qwCount6 << 4;
            const uint32_t qwData54 = v1Value10 + call.reg(s2);
            as<QwData>(qwData54)->word0 = word0;
            const uint32_t qwCount7 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value12 = qwCount7 << 4;
            const uint32_t qwData15 = v0Value12 + call.reg(s2);
            as<QwData>(qwData15)->word1 = word1;
            const uint32_t qwCount8 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value14 = qwCount8 << 4;
            const uint32_t qwCount84 = qwCount8 + 1;
            const uint32_t qwData16 = v0Value14 + call.reg(s2);
            as<QwData>(qwData16)->word2 = call.reg(a3);
            const uint32_t v1Value12 = qwCount84 << 4;
            as<Hud>(call.reg(s1))->qwCount = qwCount84;
            const uint32_t v1Value13 = v1Value12 + call.reg(s2);
            call.leave(v0, qwData16);
            call.leave(v1, v1Value13);
            call.leave(a0, qwCount84);
            call.leave(a1, word0);
            call.leave(a2, word1);
            call.leave(t0, t0Value);
            call.leave(t1, t1Value);
            call.leave(s4, s4Value);
            call.leave(s5, s5Value);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount9 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value16 = qwCount9 << 4;
            const uint32_t qwData17 = v0Value16 + call.reg(s2);
            as<QwData>(qwData17)->word0 = call.reg(t0);
            const uint32_t qwCount10 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v1Value14 = qwCount10 << 4;
            const uint32_t qwData55 = v1Value14 + call.reg(s2);
            as<QwData>(qwData55)->word1 = call.reg(t1);
            const uint32_t qwCount11 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value18 = qwCount11 << 4;
            const uint32_t qwData18 = v0Value18 + call.reg(s2);
            const uint32_t qwCount85 = qwCount11 + 1;
            as<QwData>(qwData18)->word2 = call.reg(a3);
            as<Hud>(call.reg(s1))->qwCount = qwCount85;
            const uint32_t blipCount2 = as<Hud>(call.reg(s1))->blipCount;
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
        const uint32_t qwCount12 = as<Hud>(call.reg(s1))->qwCount;
        const uint64_t v1Value17 = 0x3000c000ull << 32;
        const uint64_t dword0 = v1Value17 | 0x8001ull;
        const uint32_t a1Value7 = kGifRegsRgbaXyz;
        const uint32_t v0Value20 = qwCount12 << 4;
        const uint32_t t2Value = call.reg(s1) + call.reg(t4);
        const uint32_t qwData19 = v0Value20 + call.reg(s2);
        as<QwData>(qwData19)->dword0 = dword0;
        const uint32_t radarScreenX3 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenX;
        const uint32_t radarScreenY3 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenY;
        const uint32_t t1Value2 = radarScreenX3 << 4;
        const uint32_t fpValue2 = call.reg(s3) + 1;
        const uint32_t t3Value = radarScreenY3 << 4;
        const uint32_t qwCount13 = as<Hud>(call.reg(s1))->qwCount;
        const uint64_t s0Value3 = 0x3000c000ull << 32;
        const uint64_t s0Value4 = s0Value3 | 0x8001ull;
        const uint32_t t6Value2 = kGifRegsRgbaXyz;
        const uint32_t v1Value19 = qwCount13 << 4;
        const uint32_t qwCount86 = qwCount13 + 1;
        const uint32_t qwData56 = v1Value19 + call.reg(s2);
        as<QwData>(qwData56)->dword1 = wide(a1Value7);
        const uint32_t v0Value22 = qwCount86 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount86;
        const uint32_t qwData20 = v0Value22 + call.reg(s2);
        as<QwData>(qwData20)->word0 = 0xffu;
        const uint32_t qwCount14 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v1Value21 = qwCount14 << 4;
        const uint32_t qwData57 = v1Value21 + call.reg(s2);
        as<QwData>(qwData57)->word1 = 0;
        const uint32_t qwCount15 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value24 = qwCount15 << 4;
        const uint32_t qwData21 = v0Value24 + call.reg(s2);
        as<QwData>(qwData21)->word2 = 0;
        const uint32_t qwCount16 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value26 = qwCount16 << 4;
        const uint32_t qwData22 = v0Value26 + call.reg(s2);
        const uint32_t qwCount90 = qwCount16 + 1;
        as<QwData>(qwData22)->word3 = 0xffu;
        const uint32_t a0Value8 = qwCount90 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount90;
        const uint32_t a0Value9 = a0Value8 + call.reg(s2);
        call.leave(v0, qwData22);
        call.leave(v1, qwCount90);
        call.leave(a0, a0Value9);
        call.leave(a1, a1Value7);
        call.leave64(a2, 0xffff28ull);
        call.leave(a3, 0xff);
        call.leave(t0, t2Value);
        call.leave(t1, t1Value2);
        call.leave(t2, t2Value);
        call.leave(t3, t3Value);
        call.leave(t4, 0xff);
        call.leave64(t5, 0xffff28ull);
        call.leave(t6, t6Value2);
        call.leave(t7, 0);
        call.leave64(s0, s0Value4);
        call.leave(fp, fpValue2);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(v1, element<&Hud::blipX>(call.reg(t0) + 0x20));
    call.leave(a1, element<&Hud::blipY>(call.reg(t2) + 0x1b0));
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    {
        const uint32_t s5Value2 = call.reg(t1) + call.reg(v1);
        const uint32_t word02 = s5Value2 - 0x50;
        const uint32_t word12 = call.reg(t3) - call.reg(a1);
        const uint32_t qwCount17 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t a1Value8 = s5Value2 + 0x60;
        const uint32_t t0Value2 = s5Value2 + 8;
        const uint32_t t3Value2 = word12 - 0x30;
        const uint32_t v0Value28 = qwCount17 << 4;
        const uint32_t t2Value2 = word12 + 0x30;
        const uint32_t qwData23 = v0Value28 + call.reg(s2);
        const uint32_t t1Value3 = s5Value2 - 0x8;
        as<QwData>(qwData23)->word0 = word02;
        const uint32_t qwCount18 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value30 = qwCount18 << 4;
        const uint32_t qwData24 = v0Value30 + call.reg(s2);
        as<QwData>(qwData24)->word1 = word12;
        const uint32_t qwCount19 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value32 = qwCount19 << 4;
        const uint32_t qwData25 = v0Value32 + call.reg(s2);
        const uint32_t qwCount68 = qwCount19 + 1;
        as<QwData>(qwData25)->word2 = call.reg(a2);
        const uint32_t v1Value25 = qwCount68 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount68;
        const uint32_t v1Value26 = v1Value25 + call.reg(s2);
        call.leave(v0, qwData25);
        call.leave(v1, v1Value26);
        call.leave(a0, qwCount68);
        call.leave(a1, a1Value8);
        call.leave(t0, t0Value2);
        call.leave(t1, t1Value3);
        call.leave(t2, t2Value2);
        call.leave(t3, t3Value2);
        call.leave(s4, word12);
        call.leave(s5, s5Value2);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount20 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value34 = qwCount20 << 4;
        const uint32_t qwData26 = v0Value34 + call.reg(s2);
        as<QwData>(qwData26)->word0 = call.reg(a1);
        const uint32_t qwCount21 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v1Value27 = qwCount21 << 4;
        const uint32_t qwData58 = v1Value27 + call.reg(s2);
        as<QwData>(qwData58)->word1 = call.reg(s4);
        const uint32_t qwCount22 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value36 = qwCount22 << 4;
        const uint32_t qwData27 = v0Value36 + call.reg(s2);
        const uint32_t qwCount69 = qwCount22 + 1;
        as<QwData>(qwData27)->word2 = call.reg(a2);
        as<Hud>(call.reg(s1))->qwCount = qwCount69;
        call.leave(v1, qwData58);
        call.leave(a0, qwCount69);
    }
    while (true)
    {
markerCrossHalf:
        call.leave(v0, as<Hud>(call.reg(s1))->qwCount);
        call.move(a1, t0);
        if (call.reg64(t7) == 0)
            call.leave64(a1, call.reg64(t1));
        {
            const uint64_t t0Value3 = call.reg64(t0);
            const uint32_t v0Value38 = call.reg(v0) << 4;
            t1Value4 = call.reg(s5) - 0x8;
            qwData28 = v0Value38 + call.reg(s2);
            call.leave(v0, qwData28);
            call.leave64(a2, t0Value3);
            call.leave(t1, t1Value4);
        }
        if (call.reg64(t7) == 0)
            call.leave64(a2, wide(t1Value4));
        {
            as<QwData>(qwData28)->dword0 = call.reg64(s0);
            const uint32_t t7Value = call.reg(t7) + 1;
            const uint32_t a3Value2 = static_cast<int64_t>(wide(t7Value)) < 2;
            const uint32_t qwCount23 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value40 = qwCount23 << 4;
            const uint32_t qwCount70 = qwCount23 + 1;
            const uint32_t v0Value41 = v0Value40 + call.reg(s2);
            element<&GameBss::packetBuf>(v0Value41 + 0x8) = call.reg64(t6);
            const uint32_t v1Value29 = qwCount70 << 4;
            as<Hud>(call.reg(s1))->qwCount = qwCount70;
            const uint32_t qwData59 = v1Value29 + call.reg(s2);
            as<QwData>(qwData59)->word0 = call.reg(t4);
            const uint32_t qwCount24 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value42 = qwCount24 << 4;
            const uint32_t qwData29 = v0Value42 + call.reg(s2);
            as<QwData>(qwData29)->word1 = 0;
            const uint32_t qwCount25 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v1Value31 = qwCount25 << 4;
            const uint32_t qwData60 = v1Value31 + call.reg(s2);
            as<QwData>(qwData60)->word2 = 0;
            const uint32_t qwCount26 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value44 = qwCount26 << 4;
            const uint32_t qwCount71 = qwCount26 + 1;
            const uint32_t qwData30 = v0Value44 + call.reg(s2);
            as<QwData>(qwData30)->word3 = call.reg(t4);
            const uint32_t v1Value33 = qwCount71 << 4;
            as<Hud>(call.reg(s1))->qwCount = qwCount71;
            const uint32_t v1Value34 = v1Value33 + call.reg(s2);
            call.leave(v0, qwData30);
            call.leave(v1, v1Value34);
            call.leave(a0, qwCount71);
            call.leave(a3, a3Value2);
            call.leave(t7, t7Value);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount27 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value46 = qwCount27 << 4;
            const uint32_t qwData31 = v0Value46 + call.reg(s2);
            as<QwData>(qwData31)->word0 = call.reg(a1);
            const uint32_t qwCount28 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v1Value35 = qwCount28 << 4;
            const uint32_t qwData61 = v1Value35 + call.reg(s2);
            as<QwData>(qwData61)->word1 = call.reg(t2);
            const uint32_t qwCount29 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value48 = qwCount29 << 4;
            const uint32_t hud6 = v0Value48 + call.reg(s2);
            const uint32_t qwCount72 = qwCount29 + 1;
            as<Hud>(hud6 + 0x4)->qwCount = call.reg(t5);
            const uint32_t v1Value37 = qwCount72 << 4;
            as<Hud>(call.reg(s1))->qwCount = qwCount72;
            const uint32_t v1Value38 = v1Value37 + call.reg(s2);
            call.leave(v0, hud6);
            call.leave(v1, v1Value38);
            call.leave(a0, qwCount72);
        }
        call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
        {
            const uint32_t qwCount30 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value50 = qwCount30 << 4;
            const uint32_t qwData33 = v0Value50 + call.reg(s2);
            as<QwData>(qwData33)->word0 = call.reg(a2);
            const uint32_t qwCount31 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v1Value39 = qwCount31 << 4;
            const uint32_t qwData62 = v1Value39 + call.reg(s2);
            as<QwData>(qwData62)->word1 = call.reg(t3);
            const uint32_t qwCount32 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value52 = qwCount32 << 4;
            const uint32_t qwData34 = v0Value52 + call.reg(s2);
            const uint32_t qwCount73 = qwCount32 + 1;
            as<QwData>(qwData34)->word2 = call.reg(t5);
            as<Hud>(call.reg(s1))->qwCount = qwCount73;
            call.leave(v0, qwData34);
            call.leave(v1, qwData62);
            call.leave(a0, qwCount73);
        }
        if (call.reg64(a3) == 0)
            break;
        if (call.checkpoint(32, kMarkerCrossHalf)) return;
    }
    call.leave(a0, as<Hud>(call.reg(s1))->blipCount);
    goto nextMarker;
markerDiamond:
    call.leave(fp, call.reg(s3) + 1);
    if (call.reg64(v1) != call.reg64(v0))
        goto nextMarker;
    {
        const uint32_t qwCount33 = as<Hud>(call.reg(s1))->qwCount;
        const uint64_t v1Value42 = 0x3000c000ull << 32;
        const uint64_t dword03 = v1Value42 | 0x8001ull;
        const uint32_t t0Value4 = kGifRegsRgbaXyz;
        const uint32_t a1Value9 = call.reg(s1) + 0x340;
        const uint32_t v0Value54 = qwCount33 << 4;
        const uint32_t hud2 = a1Value9 + call.reg(s3);
        const uint32_t qwData35 = v0Value54 + call.reg(s2);
        as<QwData>(qwData35)->dword0 = dword03;
        const uint32_t t3Value3 = call.reg(s1) + call.reg(t4);
        const uint32_t a2Value7 = call.reg(s1) + 0x3a4;
        const uint32_t a3Value3 = call.reg(s1) + 0x408;
        const uint32_t qwCount34 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t hud3 = a2Value7 + call.reg(s3);
        const uint32_t hud4 = a3Value3 + call.reg(s3);
        const uint32_t v0Value56 = qwCount34 << 4;
        const uint32_t qwData36 = v0Value56 + call.reg(s2);
        const uint32_t qwCount91 = qwCount34 + 1;
        as<QwData>(qwData36)->dword1 = wide(t0Value4);
        const uint32_t a0Value16 = qwCount91 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount91;
        const uint32_t qwData = a0Value16 + call.reg(s2);
        const uint32_t radarScreenY4 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenY;
        const uint32_t blipRed2 = as<Hud>(hud2 - 0x347)->blipRed[7];
        const uint32_t radarScreenX4 = as<HudBuildRadarStuffFrame>(call.sp())->radarScreenX;
        const uint32_t t4Value3 = radarScreenY4 << 4;
        as<QwData>(qwData)->word0 = blipRed2;
        const uint32_t t2Value3 = radarScreenX4 << 4;
        const uint32_t qwCount35 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t blipGreen2 = as<Hud>(hud3 - 0x3ab)->blipGreen[7];
        const uint32_t v0Value58 = qwCount35 << 4;
        const uint32_t qwData37 = v0Value58 + call.reg(s2);
        const uint64_t t9Value2 = 0x3000c000ull << 32;
        const uint64_t t9Value3 = t9Value2 | 0x8001ull;
        as<QwData>(qwData37)->word1 = blipGreen2;
        const uint32_t t8Value = kGifRegsRgbaXyz;
        const uint32_t qwCount36 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t blipBlue2 = as<Hud>(hud4 - 0x40f)->blipBlue[7];
        const uint32_t v0Value60 = qwCount36 << 4;
        const uint32_t qwData38 = v0Value60 + call.reg(s2);
        as<QwData>(qwData38)->word2 = blipBlue2;
        const uint32_t qwCount37 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value62 = qwCount37 << 4;
        const uint32_t qwData39 = v0Value62 + call.reg(s2);
        const uint32_t qwCount92 = qwCount37 + 1;
        as<QwData>(qwData39)->word3 = 0xffu;
        const uint32_t a0Value18 = qwCount92 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount92;
        const uint32_t a0Value19 = a0Value18 + call.reg(s2);
        call.leave(v0, qwData39);
        call.leave(v1, qwCount92);
        call.leave(a0, a0Value19);
        call.leave(a1, radarScreenX4);
        call.leave(a2, hud3);
        call.leave(a3, hud4);
        call.leave64(t0, 0xffff28ull);
        call.leave(t1, t3Value3);
        call.leave(t2, t2Value3);
        call.leave(t3, t3Value3);
        call.leave(t4, t4Value3);
        call.leave(t5, 0xff);
        call.leave(t6, hud4);
        call.leave64(t7, 0xffff28ull);
        call.leave(s0, 0);
        call.leave(s3, 0xff);
        call.leave(s6, hud3);
        call.leave(s7, hud2);
        call.leave(t8, t8Value);
        call.leave64(t9, t9Value3);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(v1, as<Hud>(call.reg(t1) - 0x1c)->blipX[7]);
    call.leave(a1, as<Hud>(call.reg(t3) - 0x1c)->blipY[7]);
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    {
        const uint32_t s5Value3 = call.reg(t2) + call.reg(v1);
        const uint32_t word03 = s5Value3 - 0x48;
        const uint32_t word13 = call.reg(t4) - call.reg(a1);
        const uint32_t qwCount38 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t a1Value11 = s5Value3 + 0x48;
        const uint32_t t2Value4 = s5Value3 + 8;
        const uint32_t t4Value4 = word13 - 0x24;
        const uint32_t v0Value64 = qwCount38 << 4;
        const uint32_t t3Value4 = word13 + 0x24;
        const uint32_t qwData40 = v0Value64 + call.reg(s2);
        const uint32_t t1Value5 = s5Value3 - 0x8;
        as<QwData>(qwData40)->word0 = word03;
        const uint32_t qwCount39 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value66 = qwCount39 << 4;
        const uint32_t qwData41 = v0Value66 + call.reg(s2);
        as<QwData>(qwData41)->word1 = word13;
        const uint32_t qwCount40 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value68 = qwCount40 << 4;
        const uint32_t qwData42 = v0Value68 + call.reg(s2);
        const uint32_t qwCount74 = qwCount40 + 1;
        as<QwData>(qwData42)->word2 = call.reg(t0);
        const uint32_t v1Value47 = qwCount74 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount74;
        const uint32_t v1Value48 = v1Value47 + call.reg(s2);
        call.leave(v0, qwData42);
        call.leave(v1, v1Value48);
        call.leave(a0, qwCount74);
        call.leave(a1, a1Value11);
        call.leave(t1, t1Value5);
        call.leave(t2, t2Value4);
        call.leave(t3, t3Value4);
        call.leave(t4, t4Value4);
        call.leave(s4, word13);
        call.leave(s5, s5Value3);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount41 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value70 = qwCount41 << 4;
        const uint32_t qwData44 = v0Value70 + call.reg(s2);
        as<QwData>(qwData44)->word0 = call.reg(a1);
        const uint32_t qwCount42 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v1Value49 = qwCount42 << 4;
        const uint32_t qwData63 = v1Value49 + call.reg(s2);
        as<QwData>(qwData63)->word1 = call.reg(s4);
        const uint32_t qwCount43 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value72 = qwCount43 << 4;
        const uint32_t qwData45 = v0Value72 + call.reg(s2);
        const uint32_t qwCount75 = qwCount43 + 1;
        as<QwData>(qwData45)->word2 = call.reg(t0);
        as<Hud>(call.reg(s1))->qwCount = qwCount75;
        call.leave(v1, qwData63);
        call.leave(a0, qwCount75);
    }
    while (true)
    {
markerDiamondHalf:
        call.leave(v0, as<Hud>(call.reg(s1))->qwCount);
        call.move(a1, t2);
        if (call.reg64(s0) == 0)
            call.leave64(a1, call.reg64(t1));
        {
            const uint32_t a2Value9 = call.reg(s5) - 0x8;
            const uint32_t v0Value74 = call.reg(v0) << 4;
            qwData46 = v0Value74 + call.reg(s2);
            call.leave(v0, qwData46);
            call.leave(a2, a2Value9);
            call.leave(t1, a2Value9);
        }
        if (call.reg64(s0) != 0)
            call.leave64(a2, call.reg64(t2));
        {
            as<QwData>(qwData46)->dword0 = call.reg64(t9);
            const uint32_t s0Value5 = call.reg(s0) + 1;
            const uint32_t a3Value5 = static_cast<int64_t>(wide(s0Value5)) < 2;
            const uint32_t qwCount44 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v1Value51 = qwCount44 << 4;
            const uint32_t qwData64 = v1Value51 + call.reg(s2);
            const uint32_t qwCount89 = qwCount44 + 1;
            as<QwData>(qwData64)->dword1 = call.reg64(t8);
            const uint32_t a0Value22 = qwCount89 << 4;
            as<Hud>(call.reg(s1))->qwCount = qwCount89;
            const uint32_t qwData2 = a0Value22 + call.reg(s2);
            const uint32_t blipRed3 = as<Hud>(call.reg(s7) - 0x347)->blipRed[7];
            as<QwData>(qwData2)->word0 = blipRed3;
            const uint32_t qwCount45 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t blipGreen3 = as<Hud>(call.reg(s6) - 0x3ab)->blipGreen[7];
            const uint32_t v0Value77 = qwCount45 << 4;
            const uint32_t qwData47 = v0Value77 + call.reg(s2);
            as<QwData>(qwData47)->word1 = blipGreen3;
            const uint32_t qwCount46 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t blipBlue3 = as<Hud>(call.reg(t6) - 0x40f)->blipBlue[7];
            const uint32_t v1Value53 = qwCount46 << 4;
            const uint32_t qwData65 = v1Value53 + call.reg(s2);
            as<QwData>(qwData65)->word2 = blipBlue3;
            const uint32_t qwCount47 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value79 = qwCount47 << 4;
            const uint32_t qwCount76 = qwCount47 + 1;
            const uint32_t qwData48 = v0Value79 + call.reg(s2);
            as<QwData>(qwData48)->word3 = call.reg(s3);
            const uint32_t v1Value55 = qwCount76 << 4;
            as<Hud>(call.reg(s1))->qwCount = qwCount76;
            const uint32_t v1Value56 = v1Value55 + call.reg(s2);
            call.leave(v0, qwData48);
            call.leave(v1, v1Value56);
            call.leave(a0, qwCount76);
            call.leave(a3, a3Value5);
            call.leave(s0, s0Value5);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        {
            const uint32_t qwCount48 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value81 = qwCount48 << 4;
            const uint32_t qwData49 = v0Value81 + call.reg(s2);
            as<QwData>(qwData49)->word0 = call.reg(a1);
            const uint32_t qwCount49 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v1Value57 = qwCount49 << 4;
            const uint32_t qwData66 = v1Value57 + call.reg(s2);
            as<QwData>(qwData66)->word1 = call.reg(t3);
            const uint32_t qwCount50 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value83 = qwCount50 << 4;
            const uint32_t qwData50 = v0Value83 + call.reg(s2);
            const uint32_t qwCount77 = qwCount50 + 1;
            as<QwData>(qwData50)->word2 = call.reg(t7);
            const uint32_t v1Value59 = qwCount77 << 4;
            as<Hud>(call.reg(s1))->qwCount = qwCount77;
            const uint32_t v1Value60 = v1Value59 + call.reg(s2);
            call.leave(v0, qwData50);
            call.leave(v1, v1Value60);
            call.leave(a0, qwCount77);
        }
        call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
        {
            const uint32_t qwCount51 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value85 = qwCount51 << 4;
            const uint32_t qwData51 = v0Value85 + call.reg(s2);
            as<QwData>(qwData51)->word0 = call.reg(a2);
            const uint32_t qwCount52 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v1Value61 = qwCount52 << 4;
            const uint32_t qwData67 = v1Value61 + call.reg(s2);
            as<QwData>(qwData67)->word1 = call.reg(t4);
            const uint32_t qwCount53 = as<Hud>(call.reg(s1))->qwCount;
            const uint32_t v0Value87 = qwCount53 << 4;
            const uint32_t qwData52 = v0Value87 + call.reg(s2);
            const uint32_t qwCount78 = qwCount53 + 1;
            as<QwData>(qwData52)->word2 = call.reg(t7);
            as<Hud>(call.reg(s1))->qwCount = qwCount78;
            call.leave(v0, qwData52);
            call.leave(v1, qwData67);
            call.leave(a0, qwCount78);
        }
        if (call.reg64(a3) == 0)
            break;
        if (call.checkpoint(32, kMarkerDiamondHalf)) return;
    }
    call.leave(a0, as<Hud>(call.reg(s1))->blipCount);
    goto nextMarker;
markerNone:
    call.leave(fp, call.reg(s3) + 1);
nextMarker:
    {
        const uint64_t fpValue3 = call.reg64(fp);
        v0Value89 = static_cast<int64_t>(fpValue3) < static_cast<int64_t>(call.reg64(a0));
        const uint32_t blipShown3 = as<HudBuildRadarStuffFrame>(call.sp())->blipShown;
        call.leave(v0, v0Value89);
        call.leave(v1, blipShown3);
        call.leave64(s3, fpValue3);
    }
    if (wide(v0Value89) != 0)
    {
        if (call.checkpoint(32, kMarker)) return;
        goto marker;
    }
    call.leave(v0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    goto blips;
noMarkers:
    {
        const uint32_t blinkStates4 = call.reg(s1) + 0x774;
        as<HudBuildRadarStuffFrame>(call.sp())->blinkStates = blinkStates4;
        const uint32_t vehicleCount2 = as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount;
        call.leave(v0, vehicleCount2);
        call.leave(a1, blinkStates4);
    }
blips:
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto blinks;
    {
        f[20] = 0x3f000000u;
        as<HudBuildRadarStuffFrame>(call.sp())->zValue = 0xff0000u;
        as<HudBuildRadarStuffFrame>(call.sp())->zValue = 0xffff28u;
        const uint32_t v1Value64 = kCarSize;
        call.leave(at, 0x3f000000);
        call.leave(v1, v1Value64);
    }
blip:
    call.leave(v0, as<Hud>(call.reg(s1))->vehicle);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(v1)));
    {
        const uint32_t game2 = sdata->game;
        ownerId = as<Vehicle>(call.reg(v0))->ownerId;
        const uint32_t vehicle4 = game2 + call.reg(v1);
        ownerId2 = as<Vehicle>(vehicle4)->ownerId;
        call.leave(v0, ownerId2);
        call.leave(a0, ownerId);
        call.leave(a1, game2);
        call.leave(s0, vehicle4);
    }
    if (wide(ownerId2) == wide(ownerId))
    {
        call.leave(fp, call.reg(s3) + 1);
        goto nextBlip;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->cloaked)));
    if (call.reg64(v0) != 0)
    {
        call.leave(fp, call.reg(s3) + 1);
        goto nextBlip;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->dead)));
    if (call.reg64(v0) != 0)
    {
        call.leave(fp, call.reg(s3) + 1);
        goto nextBlip;
    }
    {
        const uint32_t state = as<Vehicle>(call.reg(s0))->state;
        const uint32_t v0Value90 = state - 0x1;
        v0Value91 = wide(v0Value90) < 0x2ull;
    }
    {
        const bool c = wide(v0Value91) != 0;
        call.leave(v0, 1);
        if (!c)
        {
            call.leave(v0, as<Vehicle>(call.reg(s0))->vehicleKind);
            call.leave(a0, 0x200);
            if (call.reg64(v0) != 0x200ull)
            {
                call.leave(fp, call.reg(s3) + 1);
                goto nextBlip;
            }
            {
                const uint32_t v0Value93 = call.reg(a1) + 0x1a8000u;
                // type: v0Value93 TheGame 0x1a8000
                phase = fieldAt<&FinalBoss::phase>(v0Value93 + 0x3430);
                call.leave(v0, v0Value93);
                call.leave(v1, phase);
                call.leave(a0, 3);
            }
            if (wide(phase) != 3ull)
            {
                call.leave(fp, call.reg(s3) + 1);
                goto nextBlip;
            }
            call.leave(v0, 1);
        }
    }
blipColour:
    call.move(a0, s1);
    as<Hud>(call.reg(s1))->carBlipShown = call.reg(v0);
    call.leave(a2, call.reg(s1) + 0x59d);
    call.leave(a3, call.reg(s1) + 0x59e);
    call.leave(t0, call.reg(s1) + 0x59f);
    call.leave(a1, as<Vehicle>(call.reg(s0))->vehicleKind);
    if (call.callGuest(8, kGetIdColor, kAfterGetIdColor1)) return;
afterGetIdColor1:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t v1Value65 = game3 + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(v1Value65 + 0x3db8);
        v0Value94 = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, v0Value94);
        call.leave(v1, v1Value65);
        call.leave(a0, 0x1b0000);
    }
    if (wide(v0Value94) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->dead)));
    }
    else
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t a1Value13 = shell + 0x18000u;
            // type: a1Value13 ShellInfo 0x18000
            fourPlayerDmMode = fieldAt<&ShellInfo::fourPlayerDmMode>(a1Value13 + 0x230c);
            call.leave64(v0, 0x18000ull);
            call.leave(v1, fourPlayerDmMode);
            call.leave(a0, 1);
            call.leave(a1, a1Value13);
        }
        if (wide(fourPlayerDmMode) != 1ull)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->dead)));
            goto blipHiddenTest;
        }
        {
            const uint32_t v0Value96 = call.reg(s3) << 2;
            const uint32_t v0Value97 = call.reg(a1) + v0Value96;
            playerTeam = element<&ShellInfo::playerTeam>(v0Value97 + 0x2320);
            call.leave(v0, v0Value97);
            call.leave(v1, playerTeam);
            call.leave(a1, 0xff);
        }
        if (wide(playerTeam) == 0)
        {
            {
                as<Hud>(call.reg(s1))->carBlipRed = 0x1au;
                as<Hud>(call.reg(s1))->carBlipGreen = 0x8eu;
                as<Hud>(call.reg(s1))->carBlipBlue = 0x28u;
                call.leave(v0, 0x1a);
                call.leave(v1, 0x8e);
                call.leave(a0, 0x28);
            }
        }
        else
        {
        blipWhite:
            as<Hud>(call.reg(s1))->carBlipRed = call.reg(a1);
            as<Hud>(call.reg(s1))->carBlipGreen = call.reg(a1);
            as<Hud>(call.reg(s1))->carBlipBlue = call.reg(a1);
        }
    blipHidden:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->dead)));
    }
blipHiddenTest:
    call.leave(s4, 0x190000);
    if (call.reg64(v0) != 0)
    {
        as<Hud>(call.reg(s1))->carBlipGreen = 0;
        as<Hud>(call.reg(s1))->carBlipRed = 0;
        as<Hud>(call.reg(s1))->carBlipBlue = 0;
    }
blipPickups:
    call.leave(fp, call.reg(s3) + 1);
    call.leave(s7, call.sp() + offsetof(HudBuildRadarStuffFrame, pointX));
    call.leave64(s4, call.reg64(s4) | 0x8000ull);
    call.leave(s6, 0xff);
    call.leave(s3, 0);
    call.leave(s5, 3);
blipPickup:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t v0Value98 = game4 + call.reg(s4);
        const uint32_t v0Value99 = v0Value98 + call.reg(s3);
        const uint32_t a1Value14 = call.read<uint32_t>(v0Value99 + 0x3bc8);
        v1Value66 = call.read<uint8_t>((a1Value14 + 0xc));
        const uint32_t a1Value15 = a1Value14 + 0x10;
        call.leave(v0, v0Value99);
        call.leave(v1, v1Value66);
        call.leave(a0, game4);
        call.leave(a1, a1Value15);
    }
    if (wide(v1Value66) != 0)
    {
        call.leave(a0, call.reg(s0) + 0x1d0);
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist1)) return;
    afterMathfManhatDist1:
        f[1] = sdata->GAS_CAN_RANGE;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(a0, sdata->game);
        if (bozo::fcond(ctx))
        {
            as<Hud>(call.reg(s1))->carBlipRed = call.reg(s6);
            as<Hud>(call.reg(s1))->carBlipGreen = 0;
            as<Hud>(call.reg(s1))->carBlipBlue = 0;
            call.leave(a0, sdata->game);
        }
    }
blipSatellite:
    {
        const uint32_t v0Value100 = call.reg(a0) + call.reg(s4);
        const uint32_t v0Value101 = v0Value100 + call.reg(s3);
        const uint32_t a1Value16 = call.read<uint32_t>(v0Value101 + 0x3c0c);
        v1Value67 = call.read<uint8_t>((a1Value16 + 0xc));
        const uint32_t a1Value17 = a1Value16 + 0x10;
        call.leave(v0, v0Value101);
        call.leave(v1, v1Value67);
        call.leave(a1, a1Value17);
    }
    if (wide(v1Value67) != 0)
    {
        call.leave(a0, call.reg(s0) + 0x1d0);
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist2)) return;
    afterMathfManhatDist2:
        f[1] = sdata->SAT_RANGE;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(a0, sdata->game);
        if (bozo::fcond(ctx))
        {
            as<Hud>(call.reg(s1))->carBlipRed = call.reg(s6);
            as<Hud>(call.reg(s1))->carBlipGreen = 0;
            as<Hud>(call.reg(s1))->carBlipBlue = 0;
            call.leave(a0, sdata->game);
        }
    }
blipWreckingBall:
    {
        const uint32_t v0Value102 = call.reg(a0) + call.reg(s4);
        const uint32_t v0Value103 = v0Value102 + call.reg(s3);
        const uint32_t v0Value104 = call.read<uint32_t>(v0Value103 + 0x3c30);
        v1Value68 = call.read<uint8_t>((v0Value104 + 0xc));
        const uint32_t a1Value18 = v0Value104 + 0x10;
        call.leave(v0, v0Value104);
        call.leave(v1, v1Value68);
        call.leave(a1, a1Value18);
    }
    if (wide(v1Value68) != 0)
    {
        call.leave(a0, call.reg(s0) + 0x1d0);
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist3)) return;
    afterMathfManhatDist3:
        f[1] = sdata->WRECKING_BALL_RANGE;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
        {
            call.leave(s5, call.reg(s5) - 0x1);
            goto blipPickupCount;
        }
        as<Hud>(call.reg(s1))->carBlipRed = call.reg(s6);
        as<Hud>(call.reg(s1))->carBlipGreen = 0;
        as<Hud>(call.reg(s1))->carBlipBlue = 0;
    }
blipNextPickup:
    call.leave(s5, call.reg(s5) - 0x1);
blipPickupCount:
    call.leave(s3, call.reg(s3) + 4);
    if (static_cast<int64_t>(call.reg64(s5)) >= 0)
    {
        if (call.checkpoint(32, kBlipPickup)) return;
        goto blipPickup;
    }
    {
        vehicle = as<Hud>(call.reg(s1))->vehicle;
        vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        call.leave(v0, vehicleKind);
        call.leave(v1, 0x120);
        call.leave(a0, vehicle);
    }
    if (wide(vehicleKind) != 0x120ull)
    {
        call.leave(v0, as<Vehicle>(call.reg(s0))->targeted);
    }
    else
    {
        call.leave(v0, as<Vehicle>(vehicle)->shadowWeapon);
        call.leave(a0, call.reg(s0) + 0x1d0);
        if (call.reg64(v0) != 0)
        {
            // type: v0 Weapon
            {
                const uint32_t model = as<Weapon>(call.reg(v0))->model;
                const uint32_t a1Value19 = model + 0x10;
                call.leave(a1, a1Value19);
            }
            if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist4)) return;
        afterMathfManhatDist4:
            f[1] = sdata->SHADOW_RANGE;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(v0, 0xff);
            if (bozo::fcond(ctx))
            {
                as<Hud>(call.reg(s1))->carBlipGreen = 0;
                as<Hud>(call.reg(s1))->carBlipRed = 0xffu;
                as<Hud>(call.reg(s1))->carBlipBlue = 0;
            }
        }
    blipFlagged:
        call.leave(v0, as<Vehicle>(call.reg(s0))->targeted);
    }
blipFlaggedTest:
    call.leave(v1, 0xff);
    if (call.reg64(v0) != 0)
    {
        as<Hud>(call.reg(s1))->carBlipGreen = 0;
        as<Hud>(call.reg(s1))->carBlipRed = 0xffu;
        as<Hud>(call.reg(s1))->carBlipBlue = 0;
        as<Vehicle>(call.reg(s0))->targeted = 0;
    }
blipPosition:
    call.leave(v0, as<Vehicle>(call.reg(s0))->vehicleKind);
    {
        const bool c = call.reg64(v0) != 0x200ull;
        call.move(a0, s7);
        if (c)
            goto blipOwnPosition;
    }
    {
        const uint32_t game5 = sdata->game;
        const uint32_t v0Value105 = game5 + 0x1a8000u;
        // type: v0Value105 TheGame 0x1a8000
        const uint32_t cs = fieldAt<&FinalBoss::cs>(v0Value105 + 0x3500);
        const uint32_t a1Value20 = cs + 0x10;
        call.leave(v0, v0Value105);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a1, a1Value20);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1)) return;
afterMathfCopyVector1:
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    goto blipRaise;
blipOwnPosition:
    call.leave(a1, call.reg(s0) + 0x1d0);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2)) return;
afterMathfCopyVector2:
    call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
blipRaise:
    call.leave(v0, 0xc0);
    call.leave(a1, 0x200);
    if (call.reg64(v1) == 0xc0ull)
    {
        call.leave(v0, as<Vehicle>(call.reg(s0))->sweetToothArmed);
        f[0] = as<HudBuildRadarStuffFrame>(call.sp())->pointZ;
        if (call.reg64(v0) == 0)
            goto blipLower;
        call.leave(at, 0x41a00000); // 20.0f
        f[1] = 0x41a00000u;
        f[0] = bozo::fadd(ctx, f[0], 0x41a00000u);
        goto blipProject;
    }
blipLower:
    f[0] = as<HudBuildRadarStuffFrame>(call.sp())->pointZ;
    if (call.reg64(v1) == call.reg64(a1))
    {
        call.leave(at, 0x42960000); // 75.0f
        f[1] = 0x42960000u;
        f[0] = bozo::fsub(ctx, f[0], 0x42960000u);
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
    call.move(a0, v0);
    call.move(a1, s7);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfTransform3dTo2d, kAfterMathfTransform3dTo2d1)) return;
afterMathfTransform3dTo2d1:
    f[4] = as<HudBuildRadarStuffFrame>(call.sp())->screenX;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[4]));
    f[7] = f[4];
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[4], f[20]);
    }
    else
    {
    blipRoundXDown:
        f[0] = bozo::fsub(ctx, f[4], f[20]);
    }
blipY:
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s5, f[1]);
    f[3] = as<HudBuildRadarStuffFrame>(call.sp())->screenY;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[3]));
    f[6] = f[3];
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[3], f[20]);
    }
    else
    {
    blipRoundYDown:
        f[0] = bozo::fsub(ctx, f[3], f[20]);
    }
blipDepth:
    {
        f[1] = bozo::ps2f::toInt(f[0]);
        const uint32_t s4Value4 = f[1];
        f[1] = as<HudBuildRadarStuffFrame>(call.sp())->screenZ;
        f[0] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(s4, s4Value4);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], 0x3f800000u));
    if (bozo::fcond(ctx))
    {
        as<Hud>(call.reg(s1))->carBlipShown = 0;
    }
blipClip:
    f[1] = as<HudBuildRadarStuffFrame>(call.sp())->width;
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t half = 0x3f000000u;
        const uint32_t centerX3 = as<HudBuildRadarStuffFrame>(call.sp())->centerX;
        asFloat = bozo::ps2f::fromInt(centerX3);
        const uint32_t product = bozo::fmul(ctx, f[1], half);
        const uint32_t difference = bozo::fsub(ctx, asFloat, product);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[7], difference));
        f[0] = difference;
        f[1] = product;
        f[2] = asFloat;
        f[5] = half;
    }
    if (bozo::fcond(ctx))
    {
        as<Hud>(call.reg(s1))->carBlipShown = 0;
    }
    else
    {
        f[0] = bozo::fadd(ctx, asFloat, f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[4]));
        if (bozo::fcond(ctx))
        {
            as<Hud>(call.reg(s1))->carBlipShown = 0;
            goto blipOffscreen;
        }
        {
            const uint32_t height4 = as<HudBuildRadarStuffFrame>(call.sp())->height;
            const uint32_t asFloat2 = bozo::ps2f::fromInt(height4);
            const uint32_t centerY3 = as<HudBuildRadarStuffFrame>(call.sp())->centerY;
            const uint32_t asFloat3 = bozo::ps2f::fromInt(centerY3);
            const uint32_t product2 = bozo::fmul(ctx, asFloat2, f[5]);
            const uint32_t difference2 = bozo::fsub(ctx, asFloat3, product2);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[6], difference2));
            f[0] = difference2;
            f[1] = product2;
            f[2] = asFloat3;
        }
        if (bozo::fcond(ctx))
        {
            as<Hud>(call.reg(s1))->carBlipShown = 0;
            goto blipOffscreen;
        }
        f[0] = bozo::fadd(ctx, f[2], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
        if (!bozo::fcond(ctx))
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(call.reg(s0))->caughtInTrapByte))));
            goto blipOffscreenTest;
        }
        as<Hud>(call.reg(s1))->carBlipShown = 0;
    }
blipOffscreen:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(call.reg(s0))->caughtInTrapByte))));
blipOffscreenTest:
    if (call.reg64(v0) != 0)
    {
        as<Hud>(call.reg(s1))->carBlipShown = 0;
    }
blipVisible:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Hud>(call.reg(s1))->carBlipShown)));
    call.leave(v1, 0x200);
    if (call.reg64(v0) == 0)
        goto nextBlip;
    {
        const uint32_t vehicle2 = as<Hud>(call.reg(s1))->vehicle;
        {
            const uint32_t f1Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0) + 0x1d0)->x);
            const uint32_t positionWord = as<Vehicle>(vehicle2)->positionWord;
            vehicleKind2 = as<Vehicle>(call.reg(s0))->vehicleKind;
            const uint32_t difference3 = bozo::fsub(ctx, positionWord, f1Value);
            as<HudBuildRadarStuffFrame>(call.sp())->pointX = difference3;
            const uint32_t f0Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0) + 0x1d0)->y);
            const uint32_t positionWord4 = as<Vehicle>(vehicle2)->positionWord4;
            const uint32_t difference4 = bozo::fsub(ctx, positionWord4, f0Value);
            as<HudBuildRadarStuffFrame>(call.sp())->pointY = difference4;
            const uint32_t positionWord8 = as<Vehicle>(vehicle2)->positionWord8;
            const uint32_t f1Value2 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0) + 0x1d0)->z);
            const uint32_t difference5 = bozo::fsub(ctx, positionWord8, f1Value2);
            as<HudBuildRadarStuffFrame>(call.sp())->pointZ = difference5;
            f[0] = difference5;
            f[1] = f1Value2;
        }
        call.leave(v0, vehicleKind2);
        call.leave(a0, vehicle2);
    }
    if (wide(vehicleKind2) == call.reg64(v1))
    {
        f[12] = 0;
        call.leave(a0, sdata->shell);
    }
    else
    {
    blipDistance:
        call.leave(a0, call.reg(a0) + 0xd0);
        call.move(a1, s7);
        call.leave(a2, call.sp() + offsetof(HudBuildRadarStuffFrame, distX));
        if (call.callGuest(8, kMathfMulVec, kAfterMathfMulVec1)) return;
    afterMathfMulVec1:
        {
            const uint32_t distX2 = as<HudBuildRadarStuffFrame>(call.sp())->distX;
            const uint32_t distY = as<HudBuildRadarStuffFrame>(call.sp())->distY;
            const uint32_t product3 = bozo::fmul(ctx, distX2, distX2);
            const uint32_t product4 = bozo::fmul(ctx, distY, distY);
            const uint32_t sum = bozo::fadd(ctx, product3, product4);
            const uint32_t root = bozo::fsqrt(ctx, sum);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = root;
            f[1] = product3;
            f[12] = sum;
        }
        if (bozo::fcond(ctx))
        {
            f[12] = f[0];
        }
        else
        {
             if (call.callGuest(8, kSqrtf, kAfterSqrtf1)) return;
        afterSqrtf1:
            f[12] = f[0];
        }
    blipDistanceDone:
        call.leave(a0, sdata->shell);
    }
blipAlpha:
    {
        const uint32_t a0Value27 = call.reg(a0) + 0x18000u;
        numPlayers = fieldAt<&ShellInfo::numPlayers>(a0Value27 + 0x2360);
        call.leave64(v0, 0x18000ull);
        call.leave(v1, numPlayers);
        call.leave(a0, a0Value27);
        call.leave(a1, 1);
        call.leave(t5, 0x80);
    }
    if (wide(numPlayers) == 1ull)
    {
        call.leave(at, 0x44160000); // 600.0f
        f[0] = 0x44160000u;
        bozo::fcompare(ctx, bozo::ps2f::le(f[12], 0x44160000u));
        if (bozo::fcond(ctx))
        {
            call.leave(v0, as<Hud>(call.reg(s1))->qwCount);
            goto blipDraw;
        }
        call.leave(at, 0x44fa0000); // 2000.0f
        f[0] = 0x44fa0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x44fa0000u, f[12]));
        call.leave(t5, 0x1e);
        if (bozo::fcond(ctx))
            goto blipAlphaDone;
         if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
    afterFptodp:
        {
            const uint64_t dblRadar2000 = fieldAt<&GameConst::dblRadar2000>(0x4e0000u + 0x6e70);
            const uint64_t v0Value107 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, dblRadar2000);
            call.leave64(a1, v0Value107);
        }
        if (call.callGuest(8, kDpsub, kAfterDpsub)) return;
    afterDpsub:
        {
            const uint64_t dblRadar1400 = fieldAt<&GameConst::dblRadar1400>(0x4e0000u + 0x6e78);
            const uint64_t v0Value108 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value108);
            call.leave64(a1, dblRadar1400);
        }
        if (call.callGuest(8, kDpdiv, kAfterDpdiv)) return;
    afterDpdiv:
        {
            const uint64_t dblRadar198 = fieldAt<&GameConst::dblRadar198>(0x4e0000u + 0x6e80);
            const uint64_t v0Value109 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value109);
            call.leave64(a1, dblRadar198);
        }
        if (call.callGuest(8, kDpmul, kAfterDpmul)) return;
    afterDpmul:
        call.move(a0, v0);
        if (call.callGuest(8, kDptoli, kAfterDptoli)) return;
    afterDptoli:
        call.leave(t5, call.reg(v0) + 0x1e);
    }
blipAlphaDone:
    call.leave(v0, as<Hud>(call.reg(s1))->qwCount);
blipDraw:
    {
        const uint64_t v1Value71 = 0x4021c000ull << 32;
        const uint64_t dword04 = v1Value71 | 0x8001ull;
        const uint32_t a3Value6 = kGifRegsFan;
        const uint32_t a2Value10 = call.reg(s5) - 0xc;
        const uint32_t v0Value110 = call.reg(v0) << 4;
        const uint32_t a2Value11 = a2Value10 << 4;
        const uint32_t qwData5 = v0Value110 + call.reg(s2);
        const uint32_t t0Value6 = call.reg(s4) - 0x6;
        as<QwData>(qwData5)->dword0 = dword04;
        const uint32_t t0Value7 = t0Value6 << 4;
        const uint32_t t2Value5 = call.reg(s5) << 4;
        const uint32_t t3Value5 = call.reg(s4) << 4;
        const uint32_t qwCount54 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t t1Value6 = call.reg(s5) + 0xc;
        const uint32_t t1Value7 = t1Value6 << 4;
        const uint32_t v0Value112 = qwCount54 << 4;
        const uint32_t qwData6 = v0Value112 + call.reg(s2);
        const uint32_t qwCount87 = qwCount54 + 1;
        as<QwData>(qwData6)->dword1 = wide(a3Value6);
        const uint32_t a0Value28 = qwCount87 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount87;
        const uint32_t qwData3 = a0Value28 + call.reg(s2);
        const uint32_t carBlipRed = as<Hud>(call.reg(s1))->carBlipRed;
        as<QwData>(qwData3)->word0 = carBlipRed;
        const uint32_t qwCount55 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t carBlipGreen = as<Hud>(call.reg(s1))->carBlipGreen;
        const uint32_t v0Value114 = qwCount55 << 4;
        const uint32_t qwData7 = v0Value114 + call.reg(s2);
        as<QwData>(qwData7)->word1 = carBlipGreen;
        const uint32_t qwCount56 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t carBlipBlue = as<Hud>(call.reg(s1))->carBlipBlue;
        const uint32_t v1Value73 = qwCount56 << 4;
        const uint32_t qwData69 = v1Value73 + call.reg(s2);
        as<QwData>(qwData69)->word2 = carBlipBlue;
        const uint32_t qwCount57 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value116 = qwCount57 << 4;
        const uint32_t qwData8 = v0Value116 + call.reg(s2);
        const uint32_t qwCount79 = qwCount57 + 1;
        as<QwData>(qwData8)->word3 = call.reg(t5);
        const uint32_t v1Value75 = qwCount79 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount79;
        const uint32_t v1Value76 = v1Value75 + call.reg(s2);
        call.leave(v0, qwData8);
        call.leave(v1, v1Value76);
        call.leave(a0, qwCount79);
        call.leave(a1, qwCount87);
        call.leave(a2, a2Value11);
        call.leave(a3, a3Value6);
        call.leave(t0, t0Value7);
        call.leave(t1, t1Value7);
        call.leave(t2, t2Value5);
        call.leave(t3, t3Value5);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount58 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value118 = qwCount58 << 4;
        const uint32_t qwData9 = v0Value118 + call.reg(s2);
        as<QwData>(qwData9)->word0 = call.reg(a2);
        const uint32_t qwCount59 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v1Value77 = qwCount59 << 4;
        const uint32_t qwData70 = v1Value77 + call.reg(s2);
        as<QwData>(qwData70)->word1 = call.reg(t0);
        const uint32_t qwCount60 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t zValue = as<HudBuildRadarStuffFrame>(call.sp())->zValue;
        const uint32_t v0Value120 = qwCount60 << 4;
        const uint32_t qwCount80 = qwCount60 + 1;
        const uint32_t qwData10 = v0Value120 + call.reg(s2);
        as<QwData>(qwData10)->word2 = zValue;
        const uint32_t v1Value79 = qwCount80 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount80;
        const uint32_t v1Value80 = v1Value79 + call.reg(s2);
        call.leave(v0, qwData10);
        call.leave(v1, v1Value80);
        call.leave(a0, qwCount80);
        call.leave(a1, zValue);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint32_t qwCount61 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value122 = qwCount61 << 4;
        const uint32_t qwData11 = v0Value122 + call.reg(s2);
        as<QwData>(qwData11)->word0 = call.reg(t2);
        const uint32_t qwCount62 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v1Value81 = qwCount62 << 4;
        const uint32_t qwData71 = v1Value81 + call.reg(s2);
        as<QwData>(qwData71)->word1 = call.reg(t3);
        const uint32_t qwCount63 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value124 = qwCount63 << 4;
        const uint32_t qwData12 = v0Value124 + call.reg(s2);
        const uint32_t qwCount81 = qwCount63 + 1;
        as<QwData>(qwData12)->word2 = call.reg(a1);
        const uint32_t v1Value83 = qwCount81 << 4;
        as<Hud>(call.reg(s1))->qwCount = qwCount81;
        const uint32_t v1Value84 = v1Value83 + call.reg(s2);
        call.leave(v0, qwData12);
        call.leave(v1, v1Value84);
        call.leave(a0, qwCount81);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    {
        const uint32_t qwCount64 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value126 = qwCount64 << 4;
        const uint32_t qwData13 = v0Value126 + call.reg(s2);
        as<QwData>(qwData13)->word0 = call.reg(t1);
        const uint32_t qwCount65 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v1Value85 = qwCount65 << 4;
        const uint32_t qwData72 = v1Value85 + call.reg(s2);
        as<QwData>(qwData72)->word1 = call.reg(t0);
        const uint32_t qwCount66 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t v0Value128 = qwCount66 << 4;
        const uint32_t qwData14 = v0Value128 + call.reg(s2);
        const uint32_t qwCount82 = qwCount66 + 1;
        as<QwData>(qwData14)->word2 = call.reg(a1);
        as<Hud>(call.reg(s1))->qwCount = qwCount82;
        call.leave(a0, qwCount82);
    }
nextBlip:
    {
        const uint32_t vehicleCount3 = as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount;
        const uint64_t fpValue4 = call.reg64(fp);
        v0Value130 = static_cast<int64_t>(fpValue4) < static_cast<int64_t>(wide(vehicleCount3));
        const uint32_t v1Value87 = kCarSize;
        call.leave(v0, v0Value130);
        call.leave(v1, v1Value87);
        call.leave(a1, vehicleCount3);
        call.leave64(s3, fpValue4);
    }
    if (wide(v0Value130) != 0)
    {
        if (call.checkpoint(32, kBlip)) return;
        goto blip;
    }
blinks:
    {
        const uint32_t qwCount67 = as<Hud>(call.reg(s1))->qwCount;
        const uint32_t blinkStates = as<HudBuildRadarStuffFrame>(call.sp())->blinkStates;
        const uint32_t s2Value = call.reg(s1) + 0x778;
        const uint32_t qwCount88 = qwCount67 - 0x1;
        as<Hud>(call.reg(s1))->qwCount = qwCount88;
        call.leave(s0, blinkStates);
        call.leave(s2, s2Value);
        call.leave(s3, 0xd);
        call.leave(s4, 1);
    }
    while (true)
    {
blink:
        call.leave(v0, as<Hud>(call.reg(s0) - 0x7a0)->radarBlinks[5].startField);
        if (call.reg64(v0) != call.reg64(s4))
        {
            call.leave(s2, call.reg(s2) + 8);
        }
        else
        {
             if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount)) return;
        afterTimerGetFieldCount:
            // type: s2 RadarBlink 4
            {
                const uint32_t state2 = as<RadarBlink>(call.reg(s2))->state;
                const uint32_t v0Value132 = call.reg(v0) - state2;
                v0Value133 = static_cast<int64_t>(wide(v0Value132)) < 121;
                call.leave(v0, v0Value133);
                call.leave(v1, state2);
            }
            if (wide(v0Value133) == 0)
            {
                as<Hud>(call.reg(s0) - 0x7a0)->radarBlinks[5].startField = 0;
            }
        blinkNext:
            call.leave(s2, call.reg(s2) + 8);
        }
    blinkCount:
        call.leave(s3, call.reg(s3) - 0x1);
        call.leave(s0, call.reg(s0) + 8);
        if (static_cast<int64_t>(call.reg64(s3)) < 0)
            break;
        if (call.checkpoint(32, kBlink)) return;
    }
    call.leave(v0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto closest;
    {
        const uint32_t pointVector = call.sp() + offsetof(HudBuildRadarStuffFrame, pointX);
        f[20] = 0x3f000000u;
        as<HudBuildRadarStuffFrame>(call.sp())->pointVector = pointVector;
        const uint32_t v1Value89 = kCarSize;
        call.leave(at, 0x3f000000);
        call.leave(v1, v1Value89);
        call.leave64(s2, 0x1a8000ull);
        call.leave64(s6, 0x18000ull);
        call.leave(fp, 1);
    }
bar:
    call.leave(v0, as<Hud>(call.reg(s1))->vehicle);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(v1)));
    {
        const uint32_t game6 = sdata->game;
        ownerId3 = as<Vehicle>(call.reg(v0))->ownerId;
        const uint32_t vehicle5 = game6 + call.reg(v1);
        ownerId4 = as<Vehicle>(vehicle5)->ownerId;
        call.leave(v0, ownerId4);
        call.leave(a1, game6);
        call.leave(s0, vehicle5);
    }
    {
        const bool c = wide(ownerId4) == wide(ownerId3);
        call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
        if (c)
            goto nextBar;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->cloaked)));
    if (call.reg64(v0) != 0)
        goto nextBar;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->dead)));
    if (call.reg64(v0) != 0)
    {
        call.leave(s3, call.reg(s3) + 1);
        goto nextBarCount;
    }
    {
        const uint32_t state3 = as<Vehicle>(call.reg(s0))->state;
        const uint32_t v0Value134 = state3 - 0x1;
        v0Value135 = wide(v0Value134) < 0x2ull;
    }
    {
        const bool c = wide(v0Value135) != 0;
        call.leave(v0, 1);
        if (!c)
        {
            call.leave(v0, as<Vehicle>(call.reg(s0))->vehicleKind);
            {
                const bool c = call.reg64(v0) != 0x200ull;
                call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
                if (c)
                    goto nextBar;
            }
            {
                const uint32_t v0Value136 = call.reg(a1) + call.reg(s2);
                // type: v0Value136 TheGame 0x1a8000
                phase2 = fieldAt<&FinalBoss::phase>(v0Value136 + 0x3430);
                call.leave(v0, v0Value136);
                call.leave(v1, phase2);
                call.leave(a1, 3);
            }
            if (wide(phase2) != 3ull)
            {
                call.leave(s3, call.reg(s3) + 1);
                goto nextBarCount;
            }
            call.leave(v0, 1);
        }
    }
barColour:
    call.move(a0, s1);
    as<Hud>(call.reg(s1))->carBlipShown = call.reg(v0);
    call.leave(a2, call.reg(s1) + 0x59d);
    call.leave(a3, call.reg(s1) + 0x59e);
    call.leave(t0, call.reg(s1) + 0x59f);
    call.leave(a1, as<Vehicle>(call.reg(s0))->vehicleKind);
    if (call.callGuest(8, kGetIdColor, kAfterGetIdColor2)) return;
afterGetIdColor2:
    call.leave(v0, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(v1, 0x200);
    call.leave(s7, as<HudBuildRadarStuffFrame>(call.sp())->pointVector);
    if (call.reg64(v0) == 0x200ull)
    {
        {
            const uint32_t game7 = sdata->game;
            const uint32_t v0Value137 = game7 + call.reg(s2);
            // type: v0Value137 TheGame 0x1a8000
            const uint32_t cs2 = fieldAt<&FinalBoss::cs>(v0Value137 + 0x3500);
            const uint64_t s7Value = call.reg64(s7);
            const uint32_t a1Value22 = cs2 + 0x10;
            call.leave(v0, v0Value137);
            call.leave64(a0, s7Value);
            call.leave(a1, a1Value22);
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3)) return;
    afterMathfCopyVector3:
        call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    }
    else
    {
    barOwnPosition:
        call.leave(a1, call.reg(s0) + 0x1d0);
        call.move(a0, s7);
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector4)) return;
    afterMathfCopyVector4:
        call.leave(v1, as<Vehicle>(call.reg(s0))->vehicleKind);
    }
barRaise:
    call.leave(v0, 0xc0);
    call.leave(a0, 0x200);
    if (call.reg64(v1) == 0xc0ull)
    {
        call.leave(v0, as<Vehicle>(call.reg(s0))->sweetToothArmed);
        f[0] = as<HudBuildRadarStuffFrame>(call.sp())->pointZ;
        if (call.reg64(v0) == 0)
            goto barLower;
        call.leave(at, 0x41a00000); // 20.0f
        f[1] = 0x41a00000u;
        f[0] = bozo::fadd(ctx, f[0], 0x41a00000u);
        goto barProject;
    }
barLower:
    f[0] = as<HudBuildRadarStuffFrame>(call.sp())->pointZ;
    if (call.reg64(v1) == call.reg64(a0))
    {
        call.leave(at, 0x42960000); // 75.0f
        f[1] = 0x42960000u;
        f[0] = bozo::fsub(ctx, f[0], 0x42960000u);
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
    call.move(a0, v0);
    call.move(a1, s7);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfTransform3dTo2d, kAfterMathfTransform3dTo2d2)) return;
afterMathfTransform3dTo2d2:
    f[4] = as<HudBuildRadarStuffFrame>(call.sp())->screenX;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[4]));
    f[7] = f[4];
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[4], f[20]);
        f[1] = bozo::ps2f::toInt(f[0]);
        call.leave(s5, f[1]);
        f[3] = as<HudBuildRadarStuffFrame>(call.sp())->screenY;
    }
    else
    {
    barRoundXDown:
        f[0] = bozo::fsub(ctx, f[4], f[20]);
        f[1] = bozo::ps2f::toInt(f[0]);
        call.leave(s5, f[1]);
        f[3] = as<HudBuildRadarStuffFrame>(call.sp())->screenY;
    }
barY:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[3]));
    f[6] = f[3];
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[3], f[20]);
    }
    else
    {
    barRoundYDown:
        f[0] = bozo::fsub(ctx, f[3], f[20]);
    }
barDepth:
    {
        f[1] = bozo::ps2f::toInt(f[0]);
        const uint32_t s4Value5 = f[1];
        f[1] = as<HudBuildRadarStuffFrame>(call.sp())->screenZ;
        f[0] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(s4, s4Value5);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], 0x3f800000u));
    if (bozo::fcond(ctx))
    {
        as<Hud>(call.reg(s1))->carBlipShown = 0;
    }
barClip:
    f[1] = as<HudBuildRadarStuffFrame>(call.sp())->width;
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t half2 = 0x3f000000u;
        const uint32_t centerX4 = as<HudBuildRadarStuffFrame>(call.sp())->centerX;
        asFloat4 = bozo::ps2f::fromInt(centerX4);
        const uint32_t product5 = bozo::fmul(ctx, f[1], half2);
        const uint32_t difference6 = bozo::fsub(ctx, asFloat4, product5);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[7], difference6));
        f[0] = difference6;
        f[1] = product5;
        f[2] = asFloat4;
        f[5] = half2;
    }
    if (bozo::fcond(ctx))
    {
        as<Hud>(call.reg(s1))->carBlipShown = 0;
    }
    else
    {
        f[0] = bozo::fadd(ctx, asFloat4, f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[4]));
        if (bozo::fcond(ctx))
        {
            as<Hud>(call.reg(s1))->carBlipShown = 0;
            goto barOffscreen;
        }
        {
            const uint32_t height5 = as<HudBuildRadarStuffFrame>(call.sp())->height;
            const uint32_t asFloat5 = bozo::ps2f::fromInt(height5);
            const uint32_t centerY4 = as<HudBuildRadarStuffFrame>(call.sp())->centerY;
            const uint32_t asFloat6 = bozo::ps2f::fromInt(centerY4);
            const uint32_t product6 = bozo::fmul(ctx, asFloat5, f[5]);
            const uint32_t difference7 = bozo::fsub(ctx, asFloat6, product6);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[6], difference7));
            f[0] = difference7;
            f[1] = product6;
            f[2] = asFloat6;
        }
        if (bozo::fcond(ctx))
        {
            as<Hud>(call.reg(s1))->carBlipShown = 0;
            goto barOffscreen;
        }
        f[0] = bozo::fadd(ctx, f[2], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
        if (!bozo::fcond(ctx))
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Hud>(call.reg(s1))->carBlipShown)));
            goto barOffscreenTest;
        }
        as<Hud>(call.reg(s1))->carBlipShown = 0;
    }
barOffscreen:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Hud>(call.reg(s1))->carBlipShown)));
barOffscreenTest:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x200);
        if (c)
            goto barHidden;
    }
    {
        const uint32_t vehicle3 = as<Hud>(call.reg(s1))->vehicle;
        {
            const uint32_t positionWord2 = as<Vehicle>(call.reg(s0))->positionWord;
            const uint32_t positionWord3 = as<Vehicle>(vehicle3)->positionWord;
            vehicleKind3 = as<Vehicle>(call.reg(s0))->vehicleKind;
            const uint32_t difference8 = bozo::fsub(ctx, positionWord3, positionWord2);
            as<HudBuildRadarStuffFrame>(call.sp())->pointX = difference8;
            const uint32_t positionWord42 = as<Vehicle>(call.reg(s0))->positionWord4;
            const uint32_t positionWord43 = as<Vehicle>(vehicle3)->positionWord4;
            const uint32_t difference9 = bozo::fsub(ctx, positionWord43, positionWord42);
            as<HudBuildRadarStuffFrame>(call.sp())->pointY = difference9;
            const uint32_t positionWord82 = as<Vehicle>(vehicle3)->positionWord8;
            const uint32_t positionWord83 = as<Vehicle>(call.reg(s0))->positionWord8;
            const uint32_t difference10 = bozo::fsub(ctx, positionWord82, positionWord83);
            as<HudBuildRadarStuffFrame>(call.sp())->pointZ = difference10;
            f[0] = difference10;
            f[1] = positionWord83;
        }
        call.leave(a1, vehicle3);
        call.leave(a2, vehicleKind3);
    }
    if (wide(vehicleKind3) == call.reg64(v0))
    {
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t v0Value138 = shell2 + call.reg(s6);
            // type: v0Value138 ShellInfo 0x18000
            level = fieldAt<&ShellInfo::level>(v0Value138 + 0x2354);
            call.leave(v0, 0x1e0);
            call.leave(v1, level);
            call.leave(a0, 0x14);
        }
        if (wide(level) != 0x14ull)
            goto barMode;
        {
            game8 = sdata->game;
            const uint32_t v0Value139 = game8 + call.reg(s2);
            // type: v0Value139 TheGame 0x1a8000
            gameMode = fieldAt<&TheGame::gameMode>(v0Value139 + 0x6650);
            call.leave(v0, gameMode);
            call.leave(v1, game8);
            call.leave(a0, 4);
        }
        if (wide(gameMode) == 4ull)
        {
            call.leave(v0, game8 + call.reg(s2));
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
            call.leave(v0, call.reg(v1) + call.reg(s2));
        }
    barTeam:
        // type: v0 TheGame 0x1a8000
        call.leave(v1, fieldAt<&FinalBoss::phase>(call.reg(v0) + 0x3430));
        call.leave(v0, 3);
        if (call.reg64(v1) == 3ull)
            goto barNoDistance;
    }
barNoTeam:
    call.leave(v0, 0x1e0);
barMode:
    call.leave(a0, call.reg(a1) + 0xd0);
    if (call.reg64(a2) != call.reg64(v0))
        goto barDistance;
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t v0Value140 = shell3 + call.reg(s6);
        // type: v0Value140 ShellInfo 0x18000
        level2 = fieldAt<&ShellInfo::level>(v0Value140 + 0x2354);
        call.leave(v0, v0Value140);
        call.leave(v1, level2);
        call.leave(a0, 0xe);
    }
    if (wide(level2) != 0xeull)
    {
        call.leave(a0, call.reg(a1) + 0xd0);
        goto barDistance;
    }
    {
        const uint32_t game9 = sdata->game;
        const uint32_t v0Value141 = game9 + call.reg(s2);
        // type: v0Value141 TheGame 0x1a8000
        gameMode2 = fieldAt<&TheGame::gameMode>(v0Value141 + 0x6650);
        call.leave(v0, gameMode2);
        call.leave(v1, 4);
    }
    if (wide(gameMode2) != 4ull)
    {
        call.leave(a0, call.reg(a1) + 0xd0);
        if (wide(gameMode2) != call.reg64(fp))
            goto barDistance;
    }
barNoDistance:
    f[12] = 0;
    call.leave(v0, as<Vehicle>(call.reg(s0))->state);
    goto barClosest;
barDistance:
    call.leave(a2, call.sp() + offsetof(HudBuildRadarStuffFrame, distX));
    call.move(a1, s7);
    if (call.callGuest(8, kMathfMulVec, kAfterMathfMulVec2)) return;
afterMathfMulVec2:
    {
        const uint32_t distX3 = as<HudBuildRadarStuffFrame>(call.sp())->distX;
        const uint32_t distY2 = as<HudBuildRadarStuffFrame>(call.sp())->distY;
        const uint32_t product7 = bozo::fmul(ctx, distX3, distX3);
        const uint32_t product8 = bozo::fmul(ctx, distY2, distY2);
        const uint32_t sum2 = bozo::fadd(ctx, product7, product8);
        const uint32_t root2 = bozo::fsqrt(ctx, sum2);
        bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
        f[0] = root2;
        f[1] = product7;
        f[12] = sum2;
    }
    if (bozo::fcond(ctx))
    {
        f[12] = f[0];
    }
    else
    {
         if (call.callGuest(8, kSqrtf, kAfterSqrtf2)) return;
    afterSqrtf2:
        f[12] = f[0];
    }
barDistanceDone:
    call.leave(v0, as<Vehicle>(call.reg(s0))->state);
barClosest:
    call.leave(a0, 2);
    {
        const bool c = call.reg64(v0) != 2ull;
        call.leave(v0, as<Vehicle>(call.reg(s0))->playerIndex);
        if (!c)
        {
            {
                const uint32_t blinkStates2 = as<HudBuildRadarStuffFrame>(call.sp())->blinkStates;
                const uint32_t v0Value142 = call.reg(v0) + 4;
                const uint32_t v0Value143 = v0Value142 << 3;
                const uint32_t v0Value144 = blinkStates2 + v0Value143;
                call.leave(v0, v0Value144);
                call.leave(a1, blinkStates2);
            }
            goto barRange;
        }
    }
barNotClosest:
    {
        const uint32_t blinkStates3 = as<HudBuildRadarStuffFrame>(call.sp())->blinkStates;
        const uint32_t v0Value145 = call.reg(v0) << 3;
        const uint32_t v0Value146 = blinkStates3 + v0Value145;
        call.leave(v0, v0Value146);
        call.leave(v1, blinkStates3);
    }
barRange:
    {
        const uint32_t closestDist = as<HudBuildRadarStuffFrame>(call.sp())->closestDist;
        const uint32_t asFloat7 = bozo::ps2f::fromInt(closestDist);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[12], asFloat7));
        f[0] = asFloat7;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    if (bozo::fcond(ctx))
    {
        f[1] = bozo::ps2f::toInt(f[12]);
        as<HudBuildRadarStuffFrame>(call.sp())->closestDist = f[1];
        call.leave(at, 0x43fa0000); // 500.0f
        f[0] = 0x43fa0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[12], 0x43fa0000u));
        call.leave(v0, as<HudBuildRadarStuffFrame>(call.sp())->closestDist);
        as<Hud>(call.reg(s1))->closestEnemyDist = call.reg(v0);
        if (!bozo::fcond(ctx))
            goto barShown;
        as<Hud>(call.reg(s1))->closestEnemy = call.reg(s3);
    }
barShown:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(call.reg(s0))->caughtInTrapByte))));
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    if (call.reg64(v0) != 0)
        goto nextBar;
    call.leave(at, 0x43fa0000); // 500.0f
    f[0] = 0x43fa0000u;
    bozo::fcompare(ctx, bozo::ps2f::le(f[12], 0x43fa0000u));
    if (bozo::fcond(ctx))
    {
        call.leave(v1, as<HudBuildRadarStuffFrame>(call.sp())->width);
    }
    else
    {
        if (call.reg64(v1) != call.reg64(fp))
        {
            call.leave(s3, call.reg(s3) + 1);
            goto nextBarCount;
        }
        call.leave(v1, as<HudBuildRadarStuffFrame>(call.sp())->width);
    }
barBuild:
    {
        const uint32_t a0Value34 = call.reg(s4) - 0xc;
        const uint32_t height2 = as<HudBuildRadarStuffFrame>(call.sp())->height;
        const uint64_t vehicle6 = call.reg64(s0);
        const uint32_t centerX2 = as<HudBuildRadarStuffFrame>(call.sp())->centerX;
        const uint32_t v1Value90 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 1);
        const uint32_t centerY2 = as<HudBuildRadarStuffFrame>(call.sp())->centerY;
        const uint32_t v0Value147 = static_cast<uint32_t>(static_cast<int32_t>(height2) >> 1);
        const uint32_t a2Value12 = centerX2 - v1Value90;
        const uint32_t a3Value7 = centerY2 + v0Value147;
        const uint32_t a2Value13 = a2Value12 + 0x15;
        const uint32_t a3Value8 = a3Value7 - a0Value34;
        const uint32_t a2Value14 = call.reg(s5) - a2Value13;
        const uint64_t s1Value = call.reg64(s1);
        call.leave(v0, v0Value147);
        call.leave(v1, 0x500000);
        call.leave64(a0, s1Value);
        call.leave(a1, sym::packetBuf_4fc630.address);
        call.leave(a2, a2Value14);
        call.leave(a3, a3Value8);
        call.leave(t0, 0x2a);
        call.leave(t1, 5);
        call.leave64(t2, vehicle6);
    }
    if (call.callGuest(8, kBuildHealthBar, kAfterBuildHealthBar)) return;
afterBuildHealthBar:
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    goto nextBar;
barHidden:
    call.leave(a1, as<Vehicle>(call.reg(s0))->vehicleKind);
    call.leave(a0, 0x200);
    call.leave(v0, 0x1e0);
    if (call.reg64(a1) == 0x200ull)
    {
        {
            const uint32_t shell4 = sdata->shell;
            const uint32_t v0Value148 = shell4 + call.reg(s6);
            // type: v0Value148 ShellInfo 0x18000
            level3 = fieldAt<&ShellInfo::level>(v0Value148 + 0x2354);
            call.leave(v0, 0x1e0);
            call.leave(v1, level3);
            call.leave(a0, 0x14);
        }
        if (wide(level3) != 0x14ull)
            goto barHiddenMode;
        {
            game10 = sdata->game;
            const uint32_t v0Value149 = game10 + call.reg(s2);
            // type: v0Value149 TheGame 0x1a8000
            gameMode3 = fieldAt<&TheGame::gameMode>(v0Value149 + 0x6650);
            call.leave(v0, gameMode3);
            call.leave(v1, game10);
            call.leave(a0, 4);
        }
        if (wide(gameMode3) == 4ull)
        {
            call.leave(v0, game10 + call.reg(s2));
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
            call.leave(v0, call.reg(v1) + call.reg(s2));
        }
    barHiddenTeamTest:
        // type: v0 TheGame 0x1a8000
        call.leave(v1, fieldAt<&FinalBoss::phase>(call.reg(v0) + 0x3430));
        {
            const bool c = call.reg64(v1) == 3ull;
            call.leave(v0, 0x1e0);
            if (c)
                goto barHiddenSkip;
        }
    }
barHiddenMode:
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    if (call.reg64(a1) != call.reg64(v0))
        goto nextBar;
    {
        const uint32_t shell5 = sdata->shell;
        const uint32_t v0Value150 = shell5 + call.reg(s6);
        // type: v0Value150 ShellInfo 0x18000
        level4 = fieldAt<&ShellInfo::level>(v0Value150 + 0x2354);
        call.leave(v0, v0Value150);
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
        const uint32_t v0Value151 = game11 + call.reg(s2);
        // type: v0Value151 TheGame 0x1a8000
        gameMode4 = fieldAt<&TheGame::gameMode>(v0Value151 + 0x6650);
        call.leave(v0, gameMode4);
        call.leave(v1, 4);
    }
    if (wide(gameMode4) == 4ull)
    {
        as<Hud>(call.reg(s1))->closestEnemy = call.reg(s3);
        goto barHiddenNext;
    }
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
    if (call.reg64(v0) != call.reg64(fp))
        goto nextBar;
barHiddenSkip:
    as<Hud>(call.reg(s1))->closestEnemy = call.reg(s3);
barHiddenNext:
    call.leave(a0, as<HudBuildRadarStuffFrame>(call.sp())->vehicleCount);
nextBar:
    call.leave(s3, call.reg(s3) + 1);
nextBarCount:
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(v1, kCarSize);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kBar)) return;
        goto bar;
    }
closest:
    {
        const uint32_t shell6 = sdata->shell;
        const uint32_t v0Value152 = shell6 + 0x18000u;
        const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(v0Value152 + 0x2360);
        a0Value35 = static_cast<int64_t>(wide(numPlayers2)) < 3;
        call.leave(v0, v0Value152);
        call.leave64(v1, 0x18000ull);
    }
    {
        const bool c = wide(a0Value35) == 0;
        call.move(a0, s1);
        if (!c)
        {
            call.leave(a1, as<Hud>(call.reg(a0))->closestEnemy);
            if (call.callGuest(8, kUpdateClosestEnemyInfo, kAfterUpdateClosestEnemyInfo)) return;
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
    call.leave64(s1, as<HudBuildRadarStuffFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HudBuildRadarStuffFrame>(call.sp())->savedS0);
    f[20] = as<HudBuildRadarStuffFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x13eb40, 0x13ebacu, 0x13ebc4u, 0x13ebf0u, 0x13ed88u, 0x13ef18u, 0x13f03cu, 0x13f1f8u, 0x13f328u, 0x13f32cu, 0x13f344u, 0x13f350u, 0x13f378u, 0x13f3f4u, 0x13f410u, 0x13f47cu, 0x13f488u, 0x13f48cu, 0x13f4a0u, 0x13f4b8u, 0x13f4dcu, 0x13f500u, 0x13f520u, 0x13f544u, 0x13f564u, 0x13f584u, 0x13f588u, 0x13f5bcu, 0x13f5dcu, 0x13f5e0u, 0x13f5f8u, 0x13f624u, 0x13f62cu, 0x13f634u, 0x13f638u, 0x13f660u, 0x13f678u, 0x13f688u, 0x13f690u, 0x13f6a0u, 0x13f6c4u, 0x13f6c8u, 0x13f6f4u, 0x13f6f8u, 0x13f720u, 0x13f7a4u, 0x13f7a8u, 0x13f7b0u, 0x13f804u, 0x13f814u, 0x13f844u, 0x13f848u, 0x13f84cu, 0x13f8a8u, 0x13f8b8u, 0x13f8c8u, 0x13f8d8u, 0x13f8e0u, 0x13f8e4u, 0x13f8e8u, 0x13fa6cu, 0x13fa80u, 0x13faa0u, 0x13fab4u, 0x13fac8u, 0x13faccu, 0x13fb10u, 0x13fb84u, 0x13fba0u, 0x13fbc8u, 0x13fbd0u, 0x13fbdcu, 0x13fbe0u, 0x13fc08u, 0x13fc20u, 0x13fc30u, 0x13fc38u, 0x13fc48u, 0x13fc78u, 0x13fc88u, 0x13fca8u, 0x13fcacu, 0x13fcd4u, 0x13fd58u, 0x13fd5cu, 0x13fde4u, 0x13fde8u, 0x13fdf8u, 0x13fdfcu, 0x13fe3cu, 0x13fe48u, 0x13fe54u, 0x13fe84u, 0x13fe88u, 0x13fe8cu, 0x13feacu, 0x13feb8u, 0x13fef8u, 0x13ff2cu, 0x13ff74u, 0x13ff7cu, 0x13ffccu, 0x13ffd0u, 0x13ffe0u, 0x140000u, 0x140020u, 0x140024u, 0x140028u, 0x14002cu, 0x140038u, 0x140060u);
TMB_PORT_ORIGINAL(0x13eb40);
TMB_WAITS(0x13eb40);
