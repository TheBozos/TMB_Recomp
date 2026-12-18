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
// void Hud::updateClosestEnemyInfo(int view): the view's display (viewGetScreenDisplay), the character size
// (fontSetCharSizesInPixels, two sizes by viewIsRearLargeActive), the colour (fontSetColor 1, 0x46, 0x50, 0), then a
// tail jump to fontSpritePrintCenteredXY with the string at 0x23c4e8 + 4 * the entry (s2) as a3.
TMB_ROUTINE(0x140098, "updateClosestEnemyInfo__3Hudi", calls, none)
{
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
    if (static_cast<int64_t>(call.reg64(s0)) < 0)
        goto L_1400d8;
    call.leave(v0, 0x2d00);
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x20a8));
    call.leave(s2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a0)) >> 5));
    goto L_1400dc;
L_1400d8:
    call.leave(s2, 0);
L_1400dc:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 0xe);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2354));
    call.leave(v0, 0x10000);
    if (call.reg64(v1) != call.reg64(a0))
        goto L_14012c;
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 4);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6650));
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(a0))
        goto L_140124;
    {
        const bool taken = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x10000);
        if (taken)
            goto L_14012c;
    }
L_140124:
    call.leave(s2, 0xf);
    goto L_140190;
L_14012c:
    call.leave(a0, 0x14);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2354));
    call.leave(v0, 0x240000);
    if (call.reg64(v1) != call.reg64(a0))
        goto L_140194;
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, 4);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
    call.leave(v0, 1);
    if (call.reg64(a0) == call.reg64(v1))
        goto L_140174;
    {
        const bool taken = call.reg64(a0) == call.reg64(v0);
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
L_140174:
    call.leave(v0, 0x1a0000);
    call.leave(a0, 0x10);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3430));
    call.leave64(v1, call.reg64(v1) ^ 0x3ull);
    if (call.reg64(v1) == 0)
        call.leave64(s2, call.reg64(a0));
L_140190:
    call.leave(v0, 0x240000);
L_140194:
    call.leave(a0, 1);
    call.leave(v0, call.reg(v0) - 0x3ad0);
    call.leave(a2, 7);
    call.leave(s0, call.reg(s2) + call.reg(v0));
    call.leave(a3, 1);
    call.leave(a1, call.read<uint8_t>(call.reg(s0)));
    call.leave(t0, 6);
    if (call.callGuest(8, kFontSetCharSizesInPixels, kAfterFontSetCharSizesInPixels))
        return;
afterFontSetCharSizesInPixels:
    if (call.callGuest(8, kViewIsRearLargeActive, kAfterViewIsRearLargeActive))
        return;
afterViewIsRearLargeActive:
    if (call.reg64(v0) == 0)
        goto L_1401d0;
    call.leave(s1, 0x61);
    call.leave(s0, 3);
    goto L_14022c;
L_1401d0:
    call.leave(v0, 2);
    if (call.reg64(s1) != 0)
        goto L_1401e0;
    call.leave(s1, 0x6c);
    goto L_140228;
L_1401e0:
    {
        const bool taken = call.reg64(s1) != call.reg64(v0);
        call.leave(v0, 1);
        if (taken)
            goto L_1401f4;
    }
    call.leave(a1, call.read<uint8_t>(call.reg(s0)));
    call.leave(s1, 0x57);
    goto L_140204;
L_1401f4:
    {
        const bool taken = call.reg64(s1) != call.reg64(v0);
        call.leave(s1, 0x64);
        if (taken)
            goto L_140228;
    }
    call.leave(a1, call.read<uint8_t>(call.reg(s0)));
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
    call.leave(v0, 0x240000);
    call.leave(v1, call.reg(s2) << 2);
    call.leave(v0, call.reg(v0) - 0x3b18);
    call.move(a1, s1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.move(a2, s0);
    call.leave(a3, call.read<uint32_t>(call.reg(v1)));
    call.leave(a0, 1);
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
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.move(s2, a0);
    call.leave(a0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2360));
    if (call.reg64(v1) == call.reg64(a0))
        goto L_13d6a4;
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x235c));
    {
        const bool taken = call.reg64(v0) != 0;
        call.leave(v0, 2);
        if (taken)
            goto L_13d6c8;
    }
L_13d6a4:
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
        if (taken)
            goto L_13d744;
    }
    f[11] = call.read<uint32_t>(0x4f81a0); // -2.32f
    call.leave(v1, 0x5a);
    f[10] = call.read<uint32_t>(0x4f81a4); // 4.16998f
    call.leave(v0, 0x26);
    f[0] = call.read<uint32_t>(0x4f81a8); // 0.62f
    call.leave(at, 0x3fe00000); // 1.75f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f81ac); // 3.969981f
    f[3] = call.read<uint32_t>(0x4f81b0); // -0.31f
    f[4] = call.read<uint32_t>(0x4f81b4); // -1.245f
    f[5] = call.read<uint32_t>(0x4f81b8); // 3.579999f
    f[6] = call.read<uint32_t>(0x4f81bc); // 1.46f
    f[7] = call.read<uint32_t>(0x4f81c0); // 0.76f
    call.leave(at, 0x40600000); // 3.5f
    f[8] = call.reg(at);
    f[9] = call.read<uint32_t>(0x4f81c4); // -1.1799f
    call.write<uint32_t>(call.reg(s2) + 0x810, f[11]);
    call.write<uint32_t>(call.reg(s2) + 0x814, f[10]);
    call.write<uint32_t>(call.reg(s2) + 0x818, f[0]);
    call.write<uint32_t>(call.reg(s2) + 0x820, f[1]);
    call.write<uint32_t>(call.reg(s2) + 0x824, f[2]);
    call.write<uint32_t>(call.reg(s2) + 0x828, f[3]);
    call.write<uint32_t>(call.reg(s2) + 0x830, f[4]);
    call.write<uint32_t>(call.reg(s2) + 0x834, f[5]);
    call.write<uint32_t>(call.reg(s2) + 0x838, f[6]);
    call.write<uint32_t>(call.reg(s2) + 0x840, f[7]);
    call.write<uint32_t>(call.reg(s2) + 0x844, f[8]);
    call.write<uint32_t>(call.reg(s2) + 0x848, f[9]);
    goto L_13d778;
L_13d744:
    f[5] = call.read<uint32_t>(0x4f81c8); // -1.62f
    f[4] = call.read<uint32_t>(0x4f81cc); // 6.369872f
    call.leave(v0, 0x1c);
    f[0] = call.read<uint32_t>(0x4f81d0); // 1.05f
    f[1] = call.read<uint32_t>(0x4f81d4); // 1.03f
    f[2] = call.read<uint32_t>(0x4f81d8); // 5.989817f
    f[3] = call.read<uint32_t>(0x4f81dc); // -0.54f
L_13d760:
    call.write<uint32_t>(call.reg(s2) + 0x810, f[5]);
    call.write<uint32_t>(call.reg(s2) + 0x814, f[4]);
    call.write<uint32_t>(call.reg(s2) + 0x818, f[0]);
    call.write<uint32_t>(call.reg(s2) + 0x820, f[1]);
    call.write<uint32_t>(call.reg(s2) + 0x824, f[2]);
    call.write<uint32_t>(call.reg(s2) + 0x828, f[3]);
L_13d778:
    call.write<uint32_t>(call.reg(s2) + 0x14, call.reg(v1));
    call.write<uint32_t>(call.reg(s2) + 0x18, call.reg(v0));
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x8));
    call.leave64(v0, call.reg64(v0) | 0x3dd4ull);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, 0x2d00);
    call.leave(v1, call.reg(v1) << 2);
    call.write<uint32_t>(call.reg(s2) + 0x8bc, 0);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(s2) + 0x8c0, 0);
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a3, call.reg(s2) + 0x7e4);
    call.write<uint32_t>(call.reg(s2) + 0x9bc, 0);
    call.leave(a2, 0xd);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a0)));
    call.write<uint32_t>(call.reg(s2) + 0x9c0, 0);
    call.write<uint32_t>(call.reg(s2) + 0x8c4, 0);
    call.write<uint32_t>(call.reg(s2) + 0x8c8, 0);
    call.write<uint32_t>(call.reg(s2) + 0x8cc, 0);
    call.leave(v1, call.reg(v0) + call.reg(a1));
    call.write<uint32_t>(call.reg(s2) + 0x8d0, 0);
    call.write<uint32_t>(call.reg(s2) + 0x5e0, call.reg(v1));
    call.leave(v0, call.reg(s2) + 0x7dc);
loop1:
    call.write<uint32_t>(call.reg(v0), 0);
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
    call.write<uint32_t>(call.reg(s2) + 0x5d4, call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0xc, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x5d4));
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList))
        return;
afterHierCsAddToCsList:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x8));
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x5d4));
    call.leave(v0, call.reg(v0) + call.reg(s1));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x2fc8));
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode))
        return;
afterHierSetCsEpNode:
    if (call.callGuest(8, kCsCreate, kAfterCsCreate2))
        return;
afterCsCreate2:
    call.write<uint32_t>(call.reg(s2) + 0x5d8, call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0xc, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x5d8));
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList2))
        return;
afterHierCsAddToCsList2:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x5d8));
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(v0, call.reg(v0) + call.reg(s1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x2fd8));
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
    call.write<uint32_t>(call.reg(s2) + 0x5dc, call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0xc, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x5dc));
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList3))
        return;
afterHierCsAddToCsList3:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x5dc));
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(v0, call.reg(v0) + call.reg(s1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x3030));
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
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x28, f[21]);
    call.write<uint32_t>(call.sp() + 0x20, f[20]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x858));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x864));
        goto L_13c318;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x5e0));
    f[21] = 0;
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3f4);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x868));
    if (!bozo::fcond(ctx))
        goto L_13c30c;
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch))
        return;
afterHierSetSwitch:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x5e0));
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x3f0);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3f4);
    f[20] = bozo::fdiv(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[20]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x8a0);
        goto L_13c21c;
    }
    f[0] = call.read<uint32_t>(0x4f8144); // 0.01f
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x8a0);
L_13c21c:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x89c);
    f[3] = bozo::fmul(ctx, f[20], f[0]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x858));
    call.leave(at, 0x3f000000); // 0.5f
    f[2] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x4));
    f[0] = bozo::fsub(ctx, f[0], f[3]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[20]));
    call.leave(v0, call.reg(v0) + 0x20);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x20, f[1]);
    call.write<uint32_t>(call.reg(v0) + 0x8, f[1]);
    if (!bozo::fcond(ctx))
        goto L_13c268;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x858));
    f[0] = call.read<uint32_t>(0x4f8148); // 0.7f
    call.write<uint32_t>(call.reg(v0) + 0x48, f[21]);
    call.write<uint32_t>(call.reg(v0) + 0x44, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x40, f[21]);
    goto afterHierSetSwitch3;
L_13c268:
    call.leave(at, 0x3e800000); // 0.25f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x858));
    if (!bozo::fcond(ctx))
        goto L_13c298;
    f[0] = call.read<uint32_t>(0x4f814c); // 0.7f
    call.write<uint32_t>(call.reg(v0) + 0x48, f[21]);
    call.write<uint32_t>(call.reg(v0) + 0x44, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x40, f[0]);
    goto afterHierSetSwitch3;
L_13c298:
    f[0] = call.read<uint32_t>(0x4f8150); // 0.11f
    f[1] = call.read<uint32_t>(0x4f8154); // 0.7f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.write<uint32_t>(call.reg(v0) + 0x48, f[21]);
    call.write<uint32_t>(call.reg(v0) + 0x40, f[1]);
    call.write<uint32_t>(call.reg(v0) + 0x44, f[21]);
    if (!bozo::fcond(ctx))
        goto afterHierSetSwitch3;
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount))
        return;
afterTimerGetFieldCount:
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 32);
    if (call.reg64(v0) == 0)
        goto L_13c2e0;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x868));
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch2))
        return;
afterHierSetSwitch2:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x864));
    goto L_13c318;
L_13c2e0:
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount2))
        return;
afterTimerGetFieldCount2:
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave(v1, 0x20);
    if (call.reg64(v0) != call.reg64(v1))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x864));
        goto L_13c318;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x5e0));
    call.leave(a0, call.reg(s0) + 0x7e4);
    if (call.callGuest(8, kPlayLowHealthBeepSound, kAfterPlayLowHealthBeepSound))
        return;
afterPlayLowHealthBeepSound:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x864));
    goto L_13c318;
L_13c30c:
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch3))
        return;
afterHierSetSwitch3:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x864));
L_13c318:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v0) == 0)
        goto L_13c4b8;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x8d4));
    call.leave(v0, 0x2d00);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto L_13c494;
    call.leave(a2, call.read<uint32_t>(sym::game));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(a1, call.reg(a2) + call.reg(v0));
    if (call.reg64(a1) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x874));
        goto L_13c478;
    }
    f[3] = call.read<uint32_t>(call.reg(a1) + 0x3f4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    call.leave(v0, 0x1b0000);
    if (!bozo::fcond(ctx))
        goto L_13c474;
    call.leave(a0, 0x14);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
    if (call.reg64(v1) != call.reg64(a0))
    {
        f[0] = call.read<uint32_t>(call.reg(a1) + 0x3f0);
        goto L_13c3b0;
    }
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, call.reg(a2) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x3500));
    call.leave(v0, 0x200);
    if (call.reg64(v1) == 0)
        goto L_13c3ac;
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x20a8));
    if (call.reg64(v1) != call.reg64(v0))
    {
        f[0] = call.read<uint32_t>(call.reg(a1) + 0x3f0);
        goto L_13c3b0;
    }
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x3438);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x343c);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[20] = bozo::fdiv(ctx, f[0], f[1]);
    goto L_13c3b4;
L_13c3ac:
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x3f0);
L_13c3b0:
    f[20] = bozo::fdiv(ctx, f[3], f[0]);
L_13c3b4:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x874));
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch4))
        return;
afterHierSetSwitch4:
    f[4] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[20]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x8b8);
        goto L_13c3e4;
    }
    f[0] = call.read<uint32_t>(0x4f8158); // 0.01f
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x8b8);
L_13c3e4:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x8b4);
    f[3] = bozo::fmul(ctx, f[20], f[0]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x864));
    call.leave(at, 0x3f000000); // 0.5f
    f[2] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x4));
    f[0] = bozo::fsub(ctx, f[0], f[3]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[20]));
    call.leave(v0, call.reg(v0) + 0x20);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[1]);
    call.write<uint32_t>(call.reg(v0), f[1]);
    if (!bozo::fcond(ctx))
        goto L_13c430;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x864));
    f[0] = call.read<uint32_t>(0x4f815c); // 0.7f
    call.write<uint32_t>(call.reg(v0) + 0x48, f[4]);
    call.write<uint32_t>(call.reg(v0) + 0x44, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x40, f[4]);
    goto L_13c4b4;
L_13c430:
    call.leave(at, 0x3e800000); // 0.25f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x864));
    if (!bozo::fcond(ctx))
        goto L_13c460;
    f[0] = call.read<uint32_t>(0x4f8160); // 0.7f
    call.write<uint32_t>(call.reg(v0) + 0x48, f[4]);
    call.write<uint32_t>(call.reg(v0) + 0x44, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x40, f[0]);
    goto L_13c4b4;
L_13c460:
    f[0] = call.read<uint32_t>(0x4f8164); // 0.7f
    call.write<uint32_t>(call.reg(v0) + 0x48, f[4]);
    call.write<uint32_t>(call.reg(v0) + 0x40, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x44, f[4]);
    goto L_13c4b4;
L_13c474:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x874));
L_13c478:
    call.leave(a1, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[21] = call.read<uint32_t>(call.sp() + 0x28);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.close64(0x30, {});
    call.jumpGuest(kHierSetSwitch);
    return;
L_13c494:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x874));
    call.leave(a1, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[21] = call.read<uint32_t>(call.sp() + 0x28);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.close64(0x30, {});
    call.jumpGuest(kHierSetSwitch);
    return;
L_13c4b4:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
L_13c4b8:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[21] = call.read<uint32_t>(call.sp() + 0x28);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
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
    call.move(s0, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x9d4));
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(call.reg(s0) + 0x9d4, call.reg(v0));
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto L_142984;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x9dc));
    call.write<uint32_t>(call.reg(s0) + 0x9d4, 0);
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
        goto L_142984;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x9e0));
    call.leave(v0, call.reg(a0) - 0xa4);
    call.leave(v0, call.reg64(v0) < 0x2ull);
    call.write<uint32_t>(call.reg(s0) + 0x9cc, call.reg(a0));
    call.write<uint32_t>(call.reg(s0) + 0x9d0, call.reg(v1));
    if (call.reg64(v0) == 0)
        goto L_142964;
    call.leave(v0, 0x5a);
    goto L_142968;
L_142964:
    call.leave(v0, 0xb4);
L_142968:
    call.write<uint32_t>(call.reg(s0) + 0x9d4, call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x9e4));
    call.leave(v0, 0xa);
    call.write<uint32_t>(call.reg(s0) + 0x9e4, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x9d8, call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x9dc, 0);
    call.write<uint32_t>(call.reg(s0) + 0x9e0, 0);
L_142984:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x9d0));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x9d4));
        goto L_1429c4;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x9ec));
    call.leave(v0, call.reg(v0) + 0x1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 16);
    call.write<uint32_t>(call.reg(s0) + 0x9ec, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto L_1429b4;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x9e8));
    call.write<uint32_t>(call.reg(s0) + 0x9ec, 0);
    call.leave64(v0, call.reg64(v0) ^ 0x1ull);
    call.write<uint32_t>(call.reg(s0) + 0x9e8, call.reg(v0));
L_1429b4:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x9e8));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v0) != 0)
        goto L_142bf8;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x9d4));
L_1429c4:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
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
    if (call.reg64(v0) != call.reg64(v1))
        goto L_142a40;
    call.leave(a1, 0x50);
    call.leave(a2, 0x44);
    call.leave(a3, 0x2c);
    if (call.callGuest(8, kFontSetColor, kAfterFontSetColor))
        return;
afterFontSetColor:
    call.leave(a1, call.read<uint32_t>(call.sp()));
    call.leave(v1, 0x240000);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x9cc));
    call.leave(v1, call.reg(v1) - 0x3ec0);
    call.leave(a2, call.reg(a1) >> 31);
    call.leave(a0, 1);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a1, call.reg(a1) + call.reg(a2));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 1));
    call.leave(a3, call.read<uint32_t>(call.reg(v0)));
    call.leave(a2, 0x16);
    call.leave(a1, call.reg(a1) + 0x2e);
    goto L_142aa4;
L_142a40:
    if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews))
        return;
afterViewGetNumViews:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    call.leave(a0, 1);
    if (call.reg64(v0) == 0)
        goto L_142a64;
    if (call.callGuest(8, kViewIsRearSmallActive, kAfterViewIsRearSmallActive))
        return;
afterViewIsRearSmallActive:
    call.leave(a0, 1);
    if (call.reg64(v0) == 0)
        goto L_142abc;
L_142a64:
    call.leave(a1, 0x50);
    call.leave(a2, 0x44);
    call.leave(a3, 0x2c);
    if (call.callGuest(8, kFontSetColor, kAfterFontSetColor2))
        return;
afterFontSetColor2:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x9cc));
    call.leave(v1, 0x240000);
    call.leave(a1, call.read<uint32_t>(call.sp()));
    call.leave(v1, call.reg(v1) - 0x3ec0);
    call.leave(a2, call.reg(a2) << 2);
    call.leave(a0, 1);
    call.leave(a2, call.reg(a2) + call.reg(v1));
    call.leave(v0, call.reg(a1) >> 31);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(a3, call.read<uint32_t>(call.reg(a2)));
    call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 1));
    call.leave(a2, 7);
L_142aa4:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kAfterFontSpritePrintCenteredXY))
        return;
afterFontSpritePrintCenteredXY:
    call.leave(a0, 1);
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor))
        return;
afterFontSetDefaultColor:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    goto L_142bf8;
L_142abc:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x9cc));
    call.leave(v0, call.reg(v1) - 0xcc);
    call.leave(v0, call.reg64(v0) < 0x11ull);
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
        goto L_142b08;
    call.leave(v0, call.reg(v1) - 0xb5);
    call.leave(v0, call.reg64(v0) < 0x7ull);
    {
        const bool taken = call.reg64(v0) != 0;
        call.leave(v0, call.reg(v1) - 0xe2);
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
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(a0, 0x1b0000);
    call.leave(a1, 0x14);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
    call.leave(a0, 0);
    if (call.reg64(v1) != call.reg64(a1))
        goto L_142b50;
    call.leave(a1, 0xff);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kFontSetColor, kAfterFontSetColor3))
        return;
afterFontSetColor3:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x9cc));
    goto L_142b64;
L_142b50:
    call.leave(a1, 0x50);
    call.leave(a2, 0x44);
    call.leave(a3, 0x2c);
    if (call.callGuest(8, kFontSetColor, kAfterFontSetColor4))
        return;
afterFontSetColor4:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x9cc));
L_142b64:
    call.leave(v1, 0x240000);
    call.leave(a1, call.read<uint32_t>(call.sp()));
    call.leave(v1, call.reg(v1) - 0x3ec0);
    call.leave(a2, call.reg(a2) << 2);
    call.leave(a0, 0);
    call.leave(a2, call.reg(a2) + call.reg(v1));
    call.leave(v0, call.reg(a1) >> 31);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(a3, call.read<uint32_t>(call.reg(a2)));
    call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 1));
    call.leave(a2, 7);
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
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    goto L_142bf8;
L_142bac:
    call.leave(a2, 0x44);
    call.leave(a3, 0x2c);
    if (call.callGuest(8, kFontSetColor, kAfterFontSetColor5))
        return;
afterFontSetColor5:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x9cc));
    call.leave(v1, 0x240000);
    call.leave(a1, call.read<uint32_t>(call.sp()));
    call.leave(v1, call.reg(v1) - 0x3ec0);
    call.leave(a2, call.reg(a2) << 2);
    call.leave(a0, 0);
    call.leave(a2, call.reg(a2) + call.reg(v1));
    call.leave(v0, call.reg(a1) >> 31);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(a3, call.read<uint32_t>(call.reg(a2)));
    call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 1));
    call.leave(a2, 7);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kAfterFontSpritePrintCenteredXY3))
        return;
afterFontSpritePrintCenteredXY3:
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor3))
        return;
afterFontSetDefaultColor3:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
L_142bf8:
    call.close64(0x30, {{s0, 0x10}});
    return;
}
TMB_RESUMES(0x142918, 0x1429d4u, 0x1429e4u, 0x1429ecu, 0x142a08u, 0x142a48u, 0x142a5cu, 0x142a74u, 0x142aacu, 0x142ab4u, 0x142b10u, 0x142b1cu, 0x142b48u, 0x142b60u, 0x142b94u, 0x142b9cu, 0x142ba4u, 0x142bb8u, 0x142becu, 0x142bf4u);
TMB_WAITS(0x142918);

