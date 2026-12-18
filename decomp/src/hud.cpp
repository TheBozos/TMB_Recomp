// TMB decompilation: hud, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// Hud::InitForReplay()
TMB_ROUTINE(0x13d8e8, "InitForReplay__3Hud", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x9ccu, 0);
    call.write<int32_t>(call.arg(0) + 0x9e4u, 10);
    call.write<int32_t>(call.arg(0) + 0x9d4u, 0);
    call.write<int32_t>(call.arg(0) + 0x9d8u, 10);
    call.write<int32_t>(call.arg(0) + 0x9dcu, 0);
    call.ret(0xau);
}

// Hud::ResetDBElements()
TMB_ROUTINE(0x140278, "ResetDBElements__3Hud", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x99cu);
    call.write<int8_t>(value + 0x8u, 1);
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x9a0u);
    call.write<int8_t>(value2 + 0x8u, 1);
    const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x9a4u);
    call.write<int8_t>(value3 + 0x8u, 1);
    const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x9a8u);
    call.write<int8_t>(value4 + 0x8u, 1);
    call.ret(value3);

    // The registers the original leaves.
    call.leave(3, value4); // v1
    call.leave(5, 1u); // a1
}

// __3Hud
TMB_ROUTINE(0x13aca0, "__3Hud", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x7fcu, 0);
    call.ret(call.arg(0));
}

// Hud::toggleWeaponDisplay()
TMB_ROUTINE(0x13cc70, "toggleWeaponDisplay__3Hud", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x7fcu);
    if (static_cast<int32_t>(value) != 0)
    {
        call.write<int32_t>(call.arg(0) + 0x7fcu, 0);
        call.ret(1u);
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x7fcu, 1);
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
    const auto store = [&](uint32_t red, uint32_t green, uint32_t blue) {
        call.write<uint8_t>(r, static_cast<uint8_t>(red));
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
            call.write<uint8_t>(r, c.r);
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
        call.write<uint8_t>(r, 0x31);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    const uint32_t hud = call.reg(a0), message = call.reg(a1), priority = call.reg(a2), arg = call.reg(a3);
    const bool counted = message - 0xa4u < 2;
    call.leave(t0, counted);
    call.leave(v0, call.read<uint32_t>(sym::printHitL2Count));
    if (counted)
    {
        const int32_t count = static_cast<int32_t>(call.reg(v0)) + 1;
        call.leave(v0, static_cast<uint32_t>(count));
        call.leave(v1, count < 5);
        call.write<uint32_t>(sym::printHitL2Count, static_cast<uint32_t>(count));
        if (count >= 5)
            return;
        call.write<uint32_t>(hud + 0x9ec, 0);
        call.write<uint32_t>(hud + 0x9e8, 0);
    }
    const int64_t shown = call.read<int32_t>(hud + 0x9d8);
    const bool queued = shown < static_cast<int64_t>(call.reg64(a2));
    call.leave(v0, queued);
    if (queued)
    {
        call.write<uint32_t>(hud + 0x9e0, arg);
        call.write<uint32_t>(hud + 0x9dc, message);
        call.write<uint32_t>(hud + 0x9e4, priority);
        return;
    }
    call.write<uint32_t>(hud + 0x9cc, message);
    call.leave(v0, counted ? 90 : 180);
    call.write<uint32_t>(hud + 0x9d4, call.reg(v0));
    call.write<uint32_t>(hud + 0x9d8, priority);
    if (call.reg64(a3) == 0)
    {
        call.write<uint32_t>(hud + 0x9d0, 0);
        return;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(hud + 0x9e8, 0);
    call.write<uint32_t>(hud + 0x9d0, 1);
    call.write<uint32_t>(hud + 0x9ec, 0);
}

// void Hud::updateEnergyAndTurbo(void): the energy and turbo bars. Each bar element (+0x85c energy, +0x860 turbo; its
// +4 a node whose vector at +0x20 is moved: x at +0 and +0x18) is placed at right - (width - fraction * width) (energy:
// right +0x8a4, width +0x8a8, fraction the vehicle's (+0x5e0) +0x410 over 100, when not negative; turbo: +0x8ac, +0x8b0,
// the vehicle's +0x2214 over +0x2218, when over 0). Each bar's switch (+0x86c, +0x870) is set to 0 (hierSetSwitch) in
// either case; the turbo's is jumped to when there is none. s0 this, f20 the fraction (saved at sp + 0x20).
TMB_ROUTINE(0x13c088, "updateEnergyAndTurbo__3Hud", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetSwitch = 0x1d4ff8, kEnergyShown = 0x13c0d8, kEnergyHidden = 0x13c110, kTurboShown = 0x13c14c
    };
    constexpr uint32_t kHundred = 0x42c80000, kF20 = 0x20;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + kF20);
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    // The bar element's x (and +0x18) from the fraction in f20.
    const auto place = [&](uint32_t element, uint32_t width, uint32_t right) {
        const uint32_t hud = call.reg(s0);
        f[0] = call.read<uint32_t>(hud + width);
        f[2] = call.read<uint32_t>(hud + right);
        f[1] = bozo::fmul(ctx, f[20], f[0]);
        const uint32_t vector = call.read<uint32_t>(call.read<uint32_t>(hud + element) + 4) + 0x20;
        call.leave(v0, vector);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        f[1] = bozo::fsub(ctx, f[2], f[0]);
        call.write<uint32_t>(vector + 0x18, f[1]);
        call.write<uint32_t>(vector, f[1]);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t hud = call.reg(s0);
        call.write<uint32_t>(call.sp() + kF20, f[20]);
        if (call.read<uint32_t>(hud + 0x85c) == 0)
            break;
        const uint32_t vehicle = call.read<uint32_t>(hud + 0x5e0);
        call.leave(v0, vehicle);
        f[0] = 0;
        f[1] = call.read<uint32_t>(vehicle + 0x410);
        bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
        call.leave(a1, 0);
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, call.read<uint32_t>(hud + 0x86c));
            call.leave(a1, 0);
            if (call.callGuest(8, kSetSwitch, kEnergyHidden))
                return;
            break;
        }
        call.leave(at, kHundred);
        f[0] = kHundred;
        call.leave(a0, call.read<uint32_t>(hud + 0x86c));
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
    const uint32_t hud = call.reg(s0);
    const uint32_t element = call.read<uint32_t>(hud + 0x860);
    call.leave(v0, element);
    if (element == 0)
        return finish();
    const uint32_t vehicle = call.read<uint32_t>(hud + 0x5e0);
    call.leave(v1, vehicle);
    const int32_t turbo = call.read<int32_t>(vehicle + 0x2214);
    call.leave(v0, static_cast<uint32_t>(turbo));
    call.leave(a1, 0);
    if (turbo <= 0)
    {
        call.leave(a0, call.read<uint32_t>(hud + 0x870));
        finish();
        call.jumpGuest(kSetSwitch);
        return;
    }
    f[1] = bozo::ps2f::fromInt(static_cast<uint32_t>(turbo));
    call.leave(a0, call.read<uint32_t>(hud + 0x870));
    f[0] = bozo::ps2f::fromInt(call.read<uint32_t>(vehicle + 0x2218));
    f[20] = bozo::fdiv(ctx, f[1], f[0]);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}});
        call.leave(v1, 250);
        call.leave(s2, 1);
        call.move(s1, a0);
        call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x5e0));
        call.write<uint32_t>(sym::mOverheatFlashDelay, 250);
        const uint32_t state = call.read<uint32_t>(call.reg(s0) + 0x2228);
        call.leave(v0, state);
        if (call.reg64(v0) == call.reg64(s2))
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x8d8));
            call.write<uint8_t>(call.reg(v0) + 8, 1);
            return finish();
        }
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2220));
        if (call.callGuest(8, kLitodp, kHeat))
            return;
        [[fallthrough]];
    }
    case kHeat:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2224));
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
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x8d8));
            call.write<uint8_t>(call.reg(v0) + 8, 0);
            return finish();
        }
        if (call.callGuest(8, kGetCurTics, kNow))
            return;
        [[fallthrough]];
    case kNow:
    {
        const uint32_t hud = call.reg(s1);
        call.leave(v1, call.read<uint32_t>(hud + 0x9ac));
        f[2] = bozo::ps2f::fromInt(call.read<uint32_t>(sym::mOverheatFlashDelay));
        call.leave(at, k576);
        f[1] = k576;
        call.leave(v0, call.reg(v0) - call.reg(v1));
        f[0] = bozo::ps2f::fromInt(call.reg(v0));
        f[0] = bozo::fdiv(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, call.read<uint32_t>(hud + 0x9b0));
            break;
        }
        if (call.callGuest(8, kGetCurTics, kAgain))
            return;
        [[fallthrough]];
    }
    case kAgain:
    {
        const uint32_t hud = call.reg(s1);
        const uint32_t phase = call.read<uint32_t>(hud + 0x9b0);
        call.write<uint32_t>(hud + 0x9ac, call.reg(v0));
        call.write<uint32_t>(hud + 0x9b0, phase != 1 ? 1u : 0u);
        call.leave(v1, call.read<uint32_t>(hud + 0x9b0));
        break;
    }
    default:
        return;
    }
    // The flash: 1 when +0x9b0 is 1, else 2.
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x8d8));
        call.leave(v0, 2);
        call.write<uint8_t>(call.reg(v1) + 8, 2);
    }
    else
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x8d8));
        call.write<uint8_t>(call.reg(v0) + 8, static_cast<uint8_t>(call.reg(v1)));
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
        call.leave(v1, 0x68);
        call.leave(v0, 0x2f);
        call.move(s0, a0);
        const uint32_t hud = call.reg(s0);
        call.write<uint32_t>(hud + 0x5e0, 0);
        call.write<uint32_t>(hud + 0xc, 0);
        call.write<uint32_t>(hud + 0x10, 0);
        call.write<uint32_t>(hud + 8, call.reg(a1));
        call.write<uint32_t>(hud + 0x14, 0x68);
        call.write<uint32_t>(hud + 0x18, 0x2f);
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
        const uint32_t hud = call.reg(s0);
        call.leave(v0, 0xff);
        call.write<uint32_t>(hud + 0x5a0, 0);
        call.write<uint32_t>(hud + 0x5c4, 0xff);
        call.write<uint32_t>(hud + 0x5a4, 0xff);
        call.write<uint32_t>(hud + 0x5a8, 0);
        call.write<uint32_t>(hud + 0x5ac, 0);
        call.write<uint32_t>(hud + 0x5b0, 0);
        call.write<uint32_t>(hud + 0x5b4, 0xff);
        call.write<uint32_t>(hud + 0x5b8, 0);
        call.write<uint32_t>(hud + 0x5bc, 0);
        call.write<uint32_t>(hud + 0x5c0, 0);
        call.write<uint32_t>(hud + 0x5cc, 0);
        call.write<uint32_t>(hud + 0x5d0, 0);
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
            call.write<uint32_t>(call.reg(a2), 0);
            call.write<uint32_t>(call.reg(a3), 0);
            call.write<uint8_t>(call.reg(t4) + j, 0);
            call.write<uint8_t>(call.reg(t3) + j, 0);
            call.leave(a0, call.reg(t2) + j);
            call.write<uint8_t>(call.reg(a0), 0);
            call.write<uint8_t>(call.reg(t1) + j, 0);
            call.leave(v1, call.reg(t0) + j);
            call.write<uint8_t>(call.reg(v1), 0);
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
        const uint32_t hud = call.reg(s0);
        call.leave(v1, 10);
        call.write<uint32_t>(hud + 0x9e4, 10);
        call.write<uint32_t>(hud + 0x5dc, 0);
        call.leave(v0, sym::hudRadarCS + 0xc);
        call.write<uint32_t>(hud + 0x1c, 0);
        call.leave(a1, 3);
        call.write<uint8_t>(hud + 0x59a, 0);
        call.write<uint8_t>(hud + 0x59b, 0);
        call.write<uint8_t>(hud + 0x598, 0);
        call.write<uint8_t>(hud + 0x599, 0);
        call.write<uint32_t>(hud + 0x9cc, 0);
        call.write<uint32_t>(hud + 0x9d4, 0);
        call.write<uint32_t>(hud + 0x9d8, 10);
        call.write<uint32_t>(hud + 0x9dc, 0);
        call.write<uint32_t>(hud + 0x5d4, 0);
        call.write<uint32_t>(hud + 0x5d8, 0);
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
