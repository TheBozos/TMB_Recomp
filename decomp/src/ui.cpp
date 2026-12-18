// TMB decompilation: ui, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// offsetButtonLegend(float)
TMB_ROUTINE(0x18f6a8, "offsetButtonLegend__Ff", leaf, v0)
{
    const int32_t shell = call.read<int32_t>(sym::shell);
    const int32_t value = call.read<int32_t>(shell + 0x3660u);
    const int32_t value2 = call.read<int32_t>(shell + 0x3690u);
    call.write<float>(value + 0x10u, call.farg(0));
    const int32_t value3 = call.read<int32_t>(shell + 0x36c0u);
    call.write<float>(value2 + 0x10u, call.farg(0));
    const int32_t value4 = call.read<int32_t>(shell + 0x36f0u);
    call.write<float>(value3 + 0x10u, call.farg(0));
    const int32_t value5 = call.read<int32_t>(shell + 0x3720u);
    call.write<float>(value4 + 0x10u, call.farg(0));
    const int32_t value6 = call.read<int32_t>(shell + 0x3750u);
    call.write<float>(value5 + 0x10u, call.farg(0));
    call.write<float>(value6 + 0x10u, call.farg(0));
    call.ret(shell);

    // The registers the original leaves.
    call.leave(3, value6); // v1
    call.leave(4, value5); // a0
    call.leave(5, value3); // a1
    call.leave(6, value4); // a2
}

// uiFadeAmb(int, float)
TMB_ROUTINE(0x18ffe0, "uiFadeAmb__Fif", leaf, none)
{

}

// unBlankSliders(int)
TMB_ROUTINE(0x19deb0, "unBlankSliders__Fi", leaf, v0)
{
    const int32_t shell = call.read<int32_t>(sym::shell);
    const int32_t value = call.read<int32_t>(shell + 0x4650u);
    call.write<int32_t>(value + 0x10u, 0);
    if (call.arg64(0) != 0)
    {
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, shell); // v1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(shell + 0x4680u);
        call.write<int32_t>(value2 + 0x10u, 0);
        call.ret(value2);

        // The registers the original leaves.
        call.leave(3, shell); // v1
    }
}

// void setPov(float x, float y, float z): the first view's camera position (viewGetViewCs(0) + 0x10). f20..f22 z, x, y
// across the call.
TMB_ROUTINE(0x18f658, "setPov__Ffff", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, ra = 31
    };
    constexpr uint32_t kGetViewCs = 0x1fd238, kGot = 0x18f680;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{22, 0x20}, {21, 0x18}, {20, 0x10}};
    uint32_t *f = call.ctx->fu;
    if (call.from != kGot)
    {
        call.open64(0x30, {{ra, 0}});
        call.leave(a0, 0);
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        f[22] = f[13];
        f[21] = f[12];
        f[20] = f[14];
        if (call.callGuest(8, kGetViewCs, kGot))
            return;
    }
    const uint32_t cs = call.reg(v0);
    call.write<uint32_t>(cs + 0x18, f[20]);
    call.write<uint32_t>(cs + 0x10, f[21]);
    call.write<uint32_t>(cs + 0x14, f[22]);
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(0x30, {{ra, 0}});
}
TMB_RESUMES(0x18f658, 0x18f680u);

// void setAttractMode(void): the word at shell + 0x1a35c cleared.
TMB_ROUTINE(0x19a9d8, "setAttractMode__Fv", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3
    };
    const uint32_t base = call.read<uint32_t>(sym::shell) + 0x18000;
    call.write<uint32_t>(base + 0x235c, 0);

    call.leave(v0, 0x18000);
    call.leave(v1, base);
}
TMB_WAITS(0x19a9d8);

// void textTrans(int row, int column, float x, float y): the text entry at shell + 0x1f90 + row * 0x3c0 + column *
// 0x30 (a grid of 0x30-byte entries, 0x3c0 a row): its object (+0x20) gets x at +0x10, y at +0x18. The row's
// product through mult (HI/LO), the column's through mult1 (HI1/LO1).
TMB_ROUTINE(0x19c210, "textTrans__Fiiff", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kEntries = 0x1f90, kRow = 0x3c0, kColumn = 0x30;
    auto *ctx = call.ctx;
    const uint32_t row = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, call.arg(0), kRow));
    const uint32_t column = static_cast<uint32_t>(bozo::mult(ctx->hi1, ctx->lo1, call.arg(1), kColumn));
    const uint32_t entry = call.read<uint32_t>(sym::shell) + (row + kEntries) + column;
    const uint32_t text = call.read<uint32_t>(entry + 0x20);
    call.write<uint32_t>(text + 0x18, call.fargBits(1));
    call.write<uint32_t>(text + 0x10, call.fargBits(0));

    call.leave(v0, entry);
    call.leave(v1, text);
    call.leave(a0, row + kEntries);
    call.leave(a1, column);
}
TMB_WAITS(0x19c210);

// void setSliderPositions(void): the three option sliders' positions (+0x10 of the objects at shell + 0x4590,
// 0x45c0, 0x45f0) from uiSFXVolume, uiMusicVolume and uiAmbient, each times its scale (the floats at 0x4f95c8,
// 0x4f95cc, 0x4f95d0).
TMB_ROUTINE(0x19dde8, "setSliderPositions__Fv", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kSfxScale = 0x4f95c8, kMusicScale = 0x4f95cc, kAmbientScale = 0x4f95d0;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    f[1] = bozo::ps2f::fromInt(call.read<uint32_t>(sym::uiSFXVolume));
    f[5] = call.read<uint32_t>(kSfxScale);
    f[2] = bozo::ps2f::fromInt(call.read<uint32_t>(sym::uiMusicVolume));
    const uint32_t shell = call.read<uint32_t>(sym::shell);
    f[4] = call.read<uint32_t>(kMusicScale);
    f[0] = bozo::ps2f::fromInt(call.read<uint32_t>(sym::uiAmbient));
    f[1] = bozo::fmul(ctx, f[1], f[5]);
    f[3] = call.read<uint32_t>(kAmbientScale);
    f[2] = bozo::fmul(ctx, f[2], f[4]);
    const uint32_t sfx = call.read<uint32_t>(shell + 0x4590);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    const uint32_t music = call.read<uint32_t>(shell + 0x45c0);
    call.write<uint32_t>(sfx + 0x10, f[1]);
    const uint32_t ambient = call.read<uint32_t>(shell + 0x45f0);
    call.write<uint32_t>(music + 0x10, f[2]);
    call.write<uint32_t>(ambient + 0x10, f[0]);

    call.leave(v0, ambient);
    call.leave(v1, shell);
    call.leave(a0, sfx);
    call.leave(a1, music);
}

// int getCarSelNumFromID(int id): one more than the index of the last of the 15 words at shell + 0x1a2c8 equal to
// id (all 64 bits of a0 against the sign-extended word); 1 when none is. a1 the word, a2 the index, a3 the result,
// t0 id; the loop's head (0x19ddc0) has a checkpoint on its back edge.
TMB_ROUTINE(0x19dda0, "getCarSelNumFromID__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x19ddc0, kIds = 0x1a2c8, kCount = 15;
    if (call.from != kNext)
    {
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v1, shell);
        call.move(t0, a0);
        call.leave(a1, shell + kIds);
        call.leave(a3, 1);
        call.leave(a2, 0);
    }
    for (;;)
    {
        const int32_t id = call.read<int32_t>(call.reg(a1));
        call.leave(a0, call.reg(a2) + 1);
        call.move(a2, a0);
        call.leave(a1, call.reg(a1) + 4);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(id)) ^ call.reg64(t0));
        const bool more = static_cast<int32_t>(call.reg(a2)) < static_cast<int32_t>(kCount);
        call.leave(v1, more);
        if (call.reg64(v0) == 0)
            call.move(a3, a0);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.move(v0, a3);
}
TMB_RESUMES(0x19dda0, 0x19ddc0u);

// void uiFlashSwap(void): flashRateCtr counts up to flashRate; there it restarts at 0 and flashState toggles
// (0 <-> 1).
TMB_ROUTINE(0x19e298, "uiFlashSwap__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3
    };
    const int32_t counter = call.read<int32_t>(sym::flashRateCtr);
    call.leave(v1, static_cast<uint32_t>(counter));
    if (counter < call.read<int32_t>(sym::flashRate))
    {
        call.leave(v0, static_cast<uint32_t>(counter + 1));
        call.write<uint32_t>(sym::flashRateCtr, static_cast<uint32_t>(counter + 1));
        return;
    }
    const int32_t state = call.read<int32_t>(sym::flashState);
    call.leave(v0, static_cast<uint32_t>(state));
    call.write<uint32_t>(sym::flashRateCtr, 0);
    if (state != 0)
    {
        call.write<uint32_t>(sym::flashState, 0);
        return;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(sym::flashState, 1);
}

// void uiblackScreen(void): blackScreenCount counts the calls; for the first two the camera goes to the 30th
// point of pov_x / pov_y / pov_z (+0x74: setPov); from the twelfth on the count restarts at 0.
TMB_ROUTINE(0x194458, "uiblackScreen__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, ra = 31
    };
    constexpr uint32_t kSetPov = 0x18f658, kPovSet = 0x194490;
    constexpr uint32_t kPoint = 0x74;
    uint32_t *f = call.ctx->fu;
    if (call.from != kPovSet)
    {
        const int32_t count = call.read<int32_t>(sym::blackScreenCount) + 1;
        call.leave(v1, static_cast<uint32_t>(count));
        call.open64(0x10, {{ra, 0}});
        call.leave(v0, count < 3);
        call.write<uint32_t>(sym::blackScreenCount, static_cast<uint32_t>(count));
        if (count < 3)
        {
            call.leave(v0, 0x480000);
            call.leave(v1, 0x480000);
            call.leave(a0, 0x480000);
            f[12] = call.read<uint32_t>(sym::pov_x + kPoint);
            f[13] = call.read<uint32_t>(sym::pov_y + kPoint);
            f[14] = call.read<uint32_t>(sym::pov_z + kPoint);
            if (call.callGuest(8, kSetPov, kPovSet))
                return;
            call.leave(v1, call.read<uint32_t>(sym::blackScreenCount));
        }
    }
    else
    {
        call.leave(v1, call.read<uint32_t>(sym::blackScreenCount));
    }
    const int32_t count = static_cast<int32_t>(call.reg(v1));
    call.leave(v0, count < 12);
    if (count >= 12)
        call.write<uint32_t>(sym::blackScreenCount, 0);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x194458, 0x194490u);

// void uiButtonTimeDelta(void): the field count since the last call (timerGetFieldCount): prevButtonTime the old
// curButtontime, curButtontime the new count, deltaButtontime the difference; shortMovies 1 when it is under 60.0.
TMB_ROUTINE(0x199ad0, "uiButtonTimeDelta__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, ra = 31
    };
    constexpr uint32_t kFieldCount = 0x1f6a48, kCounted = 0x199ae4;
    constexpr uint32_t k60 = 0x42700000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kCounted)
    {
        call.leave(v0, call.read<uint32_t>(sym::curButtontime));
        call.open64(0x10, {{ra, 0}});
        call.write<uint32_t>(sym::prevButtonTime, call.reg(v0));
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
    }
    const uint32_t now = call.reg(v0);
    const uint32_t delta = now - call.read<uint32_t>(sym::prevButtonTime);
    call.leave(at, k60);
    f[1] = k60;
    call.leave(v1, delta);
    call.write<uint32_t>(sym::curButtontime, now);
    f[0] = bozo::ps2f::fromInt(delta);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.write<uint32_t>(sym::deltaButtontime, delta);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 1);
        call.write<uint32_t>(sym::shortMovies, 1);
    }
    else
    {
        call.write<uint32_t>(sym::shortMovies, 0);
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x199ad0, 0x199ae4u);

// void uiSetScreen(void): screen = nextScreen; unless it is 40, the screen's switch (the word at shell + screen *
// 0x50 + sub * 4, sub the word at shell + 0x19be4 + screen * 4) set on (hierSetSwitch(.., 1)). select = 0.
TMB_ROUTINE(0x199b30, "uiSetScreen__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    constexpr uint32_t kSetSwitch = 0x1d4ff8, kSwitched = 0x199b84;
    constexpr uint32_t kSubs = 0x19be4, kScreenSize = 0x50;
    auto *ctx = call.ctx;
    if (call.from != kSwitched)
    {
        const int32_t next = call.read<int32_t>(sym::nextScreen);
        call.leave(a1, static_cast<uint32_t>(next));
        call.open64(0x10, {{ra, 0}});
        call.leave(v0, 40);
        call.write<uint32_t>(sym::screen, static_cast<uint32_t>(next));
        if (next != 40)
        {
            const uint32_t shell = call.read<uint32_t>(sym::shell);
            const uint32_t slot = shell + kSubs + (static_cast<uint32_t>(next) << 2);
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(next), kScreenSize));
            const uint32_t sub = call.read<uint32_t>(slot);
            const uint32_t offset = (sub << 2) + call.reg(a0);
            call.leave(v0, slot);
            call.leave(a1, 1);
            call.leave(v1, offset);
            call.leave(a2, shell + offset);
            call.leave(a0, call.read<uint32_t>(shell + offset));
            if (call.callGuest(8, kSetSwitch, kSwitched))
                return;
        }
    }
    call.write<uint32_t>(sym::select, 0);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x199b30, 0x199b84u);

// void uiSetPov(int point, bool other): the camera to a point of pov_x / pov_y / pov_z (setPov, tail-jumped to):
// `other` itself when it is non-zero (all 64 bits tested), else `point`.
TMB_ROUTINE(0x19e2d8, "uiSetPov__Fib", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kSetPov = 0x18f658;
    uint32_t *f = call.ctx->fu;
    call.move(v0, a1);
    call.move(a2, a0);
    const uint32_t point = call.reg64(v0) != 0 ? call.reg(v0) : call.reg(a2);
    const uint32_t offset = point << 2;
    call.leave(v1, sym::pov_x + offset);
    call.leave(a0, sym::pov_z + offset);
    call.leave(a1, sym::pov_y);
    call.leave(v0, sym::pov_y + offset);
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[14] = call.read<uint32_t>(call.reg(a0));
    f[13] = call.read<uint32_t>(call.reg(v0));
    call.jumpGuest(kSetPov);
}

// void blankSliders(int keep): the switches at shell + 0x328 and 0x32c off (hierSetSwitch(.., 0)), the slider at
// shell + 0x4650 moved to -1000.0 (+0x10); when keep is 0 the switch at shell + 0x330 off too and the slider at
// shell + 0x4680 moved away. s0 keep; f20 -1000.0.
TMB_ROUTINE(0x19de38, "blankSliders__Fi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetSwitch = 0x1d4ff8, kFirst = 0x19de64, kSecond = 0x19de74, kThird = 0x19de90
    };
    constexpr uint32_t kFrame = 0x30, kF20 = 0x20, kAway = 0xc47a0000; // -1000.0
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.leave(a1, 0);
        call.write<uint32_t>(call.sp() + kF20, f[20]);
        call.move(s0, a0);
        call.leave(at, kAway);
        f[20] = kAway;
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x328));
        if (call.callGuest(8, kSetSwitch, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.leave(a1, 0);
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x32c));
        if (call.callGuest(8, kSetSwitch, kSecond))
            return;
        [[fallthrough]];
    case kSecond:
    {
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v1, shell);
        call.leave(v0, call.read<uint32_t>(shell + 0x4650));
        call.write<uint32_t>(call.reg(v0) + 0x10, f[20]);
        if (call.reg64(s0) != 0)
            break;
        call.leave(a0, call.read<uint32_t>(shell + 0x330));
        call.leave(a1, 0);
        if (call.callGuest(8, kSetSwitch, kThird))
            return;
        [[fallthrough]];
    }
    case kThird:
    {
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v0, shell);
        call.leave(v1, call.read<uint32_t>(shell + 0x4680));
        call.write<uint32_t>(call.reg(v1) + 0x10, f[20]);
        break;
    }
    default:
        return;
    }
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19de38, 0x19de64u, 0x19de74u, 0x19de90u);

// void initUIOptionsVars(void): the options screen's variables from the shell's settings (shell + 0x1a16c..)
// and the game's (game + 0x1ae654..): uiVibrator[4] (shell + 0x1a178, 0x1a17c, 0x1a180, 0x1a184), uiControls[4]
// (game + 0x1ae658, 0x1ae65c, 0x1ae660, 0x1ae664), uiAmbient (int)(shell + 0x1a174 * 24.0), uiDifficulty
// (game + 0x1ae654), uiMono (game + 0x1ae668), the SFX and music volumes (shell + 0x1a16c, 0x1a170, kept in the
// old ones too), uiBrightnessFactor (shell + 0x1a174); uiSaveSettings and uiLoadSettings cleared.
TMB_ROUTINE(0x1936e0, "initUIOptionsVars__Fv", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    constexpr uint32_t k24 = 0x41c00000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t shell = call.read<uint32_t>(sym::shell) + 0x18000;
    const uint32_t game = call.read<uint32_t>(sym::game) + 0x1a8000;
    const uint32_t vibrator0 = call.read<uint32_t>(shell + 0x2178);
    const uint32_t sfx = call.read<uint32_t>(shell + 0x216c);
    const uint32_t mono = call.read<uint32_t>(game + 0x6668);
    const uint32_t music = call.read<uint32_t>(shell + 0x2170);
    const uint32_t controls0 = call.read<uint32_t>(game + 0x6658);
    call.write<uint32_t>(sym::uiVibrator, vibrator0);
    call.write<uint32_t>(sym::uiControls, controls0);
    const uint32_t vibrator1 = call.read<uint32_t>(shell + 0x217c);
    const uint32_t controls1 = call.read<uint32_t>(game + 0x665c);
    call.write<uint32_t>(sym::uiVibrator + 4, vibrator1);
    call.write<uint32_t>(sym::uiControls + 4, controls1);
    const uint32_t vibrator2 = call.read<uint32_t>(shell + 0x2180);
    f[1] = call.read<uint32_t>(shell + 0x2174);
    call.leave(at, k24);
    f[0] = k24;
    const uint32_t controls2 = call.read<uint32_t>(game + 0x6660);
    call.write<uint32_t>(sym::uiVibrator + 8, vibrator2);
    f[0] = bozo::fmul(ctx, f[1], f[0]);
    call.write<uint32_t>(sym::uiControls + 8, controls2);
    const uint32_t vibrator3 = call.read<uint32_t>(shell + 0x2184);
    const uint32_t difficulty = call.read<uint32_t>(game + 0x6654);
    f[2] = bozo::ps2f::toInt(f[0]);
    call.write<uint32_t>(sym::uiAmbient, f[2]);
    const uint32_t controls3 = call.read<uint32_t>(game + 0x6664);
    call.write<uint32_t>(sym::uiVibrator + 12, vibrator3);
    call.write<uint32_t>(sym::uiControls + 12, controls3);
    call.write<uint32_t>(sym::uiDifficulty, difficulty);
    call.write<uint32_t>(sym::uiMono, mono);
    call.write<uint32_t>(sym::oldUiSFXVolume, sfx);
    call.write<uint32_t>(sym::oldUiMusicVolume, music);
    call.write<uint32_t>(sym::uiSFXVolume, sfx);
    call.write<uint32_t>(sym::uiMusicVolume, music);
    call.write<uint32_t>(sym::uiBrightnessFactor, f[1]);
    call.write<uint32_t>(sym::uiSaveSettings, 0);
    call.write<uint32_t>(sym::uiLoadSettings, 0);

    call.leave(v0, vibrator3);
    call.leave(v1, controls3);
    call.leave(a0, shell);
    call.leave(a1, game);
    call.leave(a2, sym::uiVibrator);
    call.leave(a3, sym::uiControls);
    call.leave(t0, difficulty);
    call.leave(t1, vibrator0);
    call.leave(t2, music);
    call.leave(t3, sfx);
    call.leave(t4, mono);
}
TMB_WAITS(0x1936e0);

// void uiSavePrefs(void): the options saved to the memory card: uiCheckPads cleared, uiGetInput, the button legend
// back at 0 (offsetButtonLegend(0)), acceptOptionsSettings, shell + 0x19fa4 = 1, then savePrefs(54) of the
// UiMemCard at shell + 0x19ec0. If shell + 0x19fe0 is set: transitioning = 1 and, when the save returned 0,
// nextScreen = 10; otherwise nextMovie = 0x73 and nextScreen = 0. s0 0x18000, s1 1.
TMB_ROUTINE(0x193850, "uiSavePrefs__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kGetInput = 0x199880, kLegend = 0x18f6a8, kAccept = 0x193300, kSavePrefs = 0x19e8a8,
        kInput = 0x193870, kLegendSet = 0x19387c, kAccepted = 0x193884, kSaved = 0x1938a4
    };
    constexpr uint32_t kCard = 0x19ec0;
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.write<uint32_t>(sym::uiCheckPads, 0);
        call.leave(s1, 1);
        call.leave(s0, 0x10000);
        if (call.callGuest(8, kGetInput, kInput))
            return;
        [[fallthrough]];
    case kInput:
        f[12] = 0;
        call.leave(s0, 0x18000);
        if (call.callGuest(8, kLegend, kLegendSet))
            return;
        [[fallthrough]];
    case kLegendSet:
        if (call.callGuest(8, kAccept, kAccepted))
            return;
        [[fallthrough]];
    case kAccepted:
    {
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v0, shell);
        call.leave(a1, 0x54);
        call.leave(v1, shell + call.reg(s0));
        call.leave(a0, shell + kCard);
        call.write<uint32_t>(call.reg(v1) + 0x1fa4, call.reg(s1));
        if (call.callGuest(8, kSavePrefs, kSaved))
            return;
        [[fallthrough]];
    }
    case kSaved:
    {
        const bool failed = call.reg64(v0) != 0;
        const uint32_t base = call.read<uint32_t>(sym::shell) + call.reg(s0);
        call.leave(v0, base);
        const int32_t flag = call.read<int32_t>(base + 0x1fe0);
        call.leave(v1, static_cast<uint32_t>(flag));
        if (!failed)
        {
            call.leave(v0, 10);
            if (flag != 0)
            {
                call.write<uint32_t>(sym::transitioning, call.reg(s1));
                call.write<uint32_t>(sym::nextScreen, 10);
            }
        }
        else
        {
            call.leave(v0, 0x73);
            if (flag != 0)
            {
                call.write<uint32_t>(sym::transitioning, call.reg(s1));
                call.write<uint32_t>(sym::nextMovie, 0x73);
                call.write<uint32_t>(sym::nextScreen, 0);
            }
        }
        break;
    }
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x193850, 0x193870u, 0x19387cu, 0x193884u, 0x1938a4u);
TMB_WAITS(0x193850);

// void delayButtonPress(void): the first button flag set (x, circle, triangle, square, left, right, up) moved to
// its save_ flag (cleared, save_ = 1); else down_btn is only cleared (its save flag is not set).
TMB_ROUTINE(0x18f6e0, "delayButtonPress__Fv", leaf, none)
{
    enum
    {
        v0 = 2
    };
    static constexpr uint32_t kButtons[][2] = {
        {sym::x_btn, sym::save_x_btn},       {sym::circle_btn, sym::save_circle_btn},
        {sym::triangle_btn, sym::save_triangle_btn}, {sym::square_btn, sym::save_square_btn},
        {sym::left_btn, sym::save_left_btn}, {sym::right_btn, sym::save_right_btn},
        {sym::up_btn, sym::save_up_btn},
    };
    for (const auto &button : kButtons)
    {
        const int32_t pressed = call.read<int32_t>(button[0]);
        call.leave(v0, static_cast<uint32_t>(pressed));
        if (pressed != 0)
        {
            call.leave(v0, 1);
            call.write<uint32_t>(button[0], 0);
            call.write<uint32_t>(button[1], 1);
            return;
        }
    }
    const int32_t down = call.read<int32_t>(sym::down_btn);
    call.leave(v0, static_cast<uint32_t>(down));
    if (down != 0)
        call.write<uint32_t>(sym::down_btn, 0);
}

// void retrieveButtonPress(void): the reverse: the first save_ flag set (x, circle, triangle, square, left, right,
// up, down) cleared and its button flag set. v0 is left 1 either way.
TMB_ROUTINE(0x18f7a0, "retrieveButtonPress__Fv", leaf, none)
{
    enum
    {
        v0 = 2
    };
    static constexpr uint32_t kButtons[][2] = {
        {sym::save_x_btn, sym::x_btn},       {sym::save_circle_btn, sym::circle_btn},
        {sym::save_triangle_btn, sym::triangle_btn}, {sym::save_square_btn, sym::square_btn},
        {sym::save_left_btn, sym::left_btn}, {sym::save_right_btn, sym::right_btn},
        {sym::save_up_btn, sym::up_btn},     {sym::save_down_btn, sym::down_btn},
    };
    call.leave(v0, 1);
    for (const auto &button : kButtons)
    {
        if (call.read<int32_t>(button[0]) != 0)
        {
            call.write<uint32_t>(button[0], 0);
            call.write<uint32_t>(button[1], 1);
            return;
        }
    }
}

// void uiLoadPrefs(void): the options loaded from the memory card: uiCheckPads cleared, uiGetInput, the button
// legend back at 0, shell + 0x19fa4 = 1, then loadPrefs(54) of the UiMemCard at shell + 0x19ec0. If shell +
// 0x19fe0 is set: when the load returned 0, transitioning = 1 and nextScreen = 10; otherwise
// setLoadedOptionsSettings, then transitioning = 1, nextMovie = 0x73, nextScreen = 0. s0 0x18000, s1 1.
TMB_ROUTINE(0x1937a0, "uiLoadPrefs__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kGetInput = 0x199880, kLegend = 0x18f6a8, kLoadPrefs = 0x19e9a8, kApply = 0x1934e0,
        kInput = 0x1937c0, kLegendSet = 0x1937cc, kLoaded = 0x1937ec, kApplied = 0x193828
    };
    constexpr uint32_t kCard = 0x19ec0;
    uint32_t *f = call.ctx->fu;
    const auto applied = [&]
    {
        call.leave(v0, 0x73);
        call.write<uint32_t>(sym::transitioning, call.reg(s1));
        call.write<uint32_t>(sym::nextMovie, 0x73);
        call.write<uint32_t>(sym::nextScreen, 0);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.write<uint32_t>(sym::uiCheckPads, 0);
        call.leave(s1, 1);
        call.leave(s0, 0x10000);
        if (call.callGuest(8, kGetInput, kInput))
            return;
        [[fallthrough]];
    case kInput:
        f[12] = 0;
        call.leave(s0, 0x18000);
        if (call.callGuest(8, kLegend, kLegendSet))
            return;
        [[fallthrough]];
    case kLegendSet:
    {
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v0, shell);
        call.leave(a1, 0x54);
        call.leave(v1, shell + call.reg(s0));
        call.leave(a0, shell + kCard);
        call.write<uint32_t>(call.reg(v1) + 0x1fa4, call.reg(s1));
        if (call.callGuest(8, kLoadPrefs, kLoaded))
            return;
        [[fallthrough]];
    }
    case kLoaded:
    {
        const bool failed = call.reg64(v0) != 0;
        const uint32_t base = call.read<uint32_t>(sym::shell) + call.reg(s0);
        call.leave(v0, base);
        const int32_t flag = call.read<int32_t>(base + 0x1fe0);
        call.leave(v1, static_cast<uint32_t>(flag));
        if (!failed)
        {
            call.leave(v0, 10);
            if (flag != 0)
            {
                call.write<uint32_t>(sym::transitioning, call.reg(s1));
                call.write<uint32_t>(sym::nextScreen, 10);
            }
            break;
        }
        if (flag == 0)
            break;
        if (call.callGuest(8, kApply, kApplied))
            return;
        applied();
        break;
    }
    case kApplied:
        applied();
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1937a0, 0x1937c0u, 0x1937ccu, 0x1937ecu, 0x193828u);
TMB_WAITS(0x1937a0);

// void textShake(int row, int *columns): mathfRand(1, 100); on 53 zWander = mathfRandf(-1.5, 1.5). Then
// mathfRandf(-0.1, 0.1) and mathfRandf(-0.5, 0.5) (the results unused), and textTrans(row, column, 0, 0) for each
// of the columns[0] columns listed after the count. s0 the next column, s1 columns, s2 the count done, s3 row.
TMB_ROUTINE(0x19c140, "textShake__FiPi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kRandf = 0x1dc1d0, kTrans = 0x19c210,
        kRolled = 0x19c16c, kWander = 0x19c190, kFirst = 0x19c1a4, kSecond = 0x19c1bc, kLine = 0x19c1c8,
        kMoved = 0x19c1e4
    };
    constexpr uint32_t kLow = 0x4f955c, kHigh = 0x4f9560; // -0.1, 0.1
    constexpr uint32_t kMinus15 = 0xbfc00000, kPlus15 = 0x3fc00000, kMinusHalf = 0xbf000000, kHalf = 0x3f000000;
    uint32_t *f = call.ctx->fu;
    // 0 entry, 1 after mathfRand, 2 after the wander, 3 the small offsets, 4 after them, 5 after the half ones,
    // 6 a column, 7 after its textTrans.
    int step = 0;
    switch (call.from)
    {
    case 0: step = 0; break;
    case kRolled: step = 1; break;
    case kWander: step = 2; break;
    case kFirst: step = 4; break;
    case kSecond: step = 5; break;
    case kLine: step = 6; break;
    case kMoved: step = 7; break;
    default: return;
    }
    if (step == 0)
    {
        call.open64(0x50, {{s3, 0x30}, {s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x40}});
        call.move(s3, a0);
        call.move(s1, a1);
        call.leave(a0, 1);
        call.leave(a1, 100);
        if (call.callGuest(8, kRand, kRolled))
            return;
        step = 1;
    }
    if (step == 1)
    {
        call.leave(v1, 0x35);
        call.leave(s2, 1);
        step = 3;
        if (call.reg64(v0) == 0x35)
        {
            call.leave(at, kPlus15);
            f[12] = kMinus15;
            f[13] = kPlus15;
            if (call.callGuest(8, kRandf, kWander))
                return;
            step = 2;
        }
    }
    if (step == 2)
    {
        call.write<uint32_t>(sym::zWander, f[0]);
        step = 3;
    }
    if (step == 3)
    {
        f[12] = call.read<uint32_t>(kLow);
        f[13] = call.read<uint32_t>(kHigh);
        if (call.callGuest(8, kRandf, kFirst))
            return;
        step = 4;
    }
    if (step == 4)
    {
        call.leave(at, kHalf);
        f[12] = kMinusHalf;
        f[13] = kHalf;
        if (call.callGuest(8, kRandf, kSecond))
            return;
        step = 5;
    }
    if (step == 5)
    {
        const int32_t count = call.read<int32_t>(call.reg(s1));
        call.leave(v0, static_cast<uint32_t>(count));
        call.leave(s0, call.reg(s1) + 4);
        step = count <= 0 ? 8 : 6;
    }
    while (step != 8)
    {
        if (step == 6)
        {
            f[12] = 0;
            call.move(a0, s3);
            call.leave(a1, call.read<uint32_t>(call.reg(s0)));
            call.leave(s2, call.reg(s2) + 1);
            f[13] = f[12];
            call.leave(s0, call.reg(s0) + 4);
            if (call.callGuest(8, kTrans, kMoved))
                return;
        }
        const int32_t count = call.read<int32_t>(call.reg(s1));
        const bool done = count < static_cast<int32_t>(call.reg(s2));
        call.leave(v0, done);
        if (done)
            break;
        if (call.checkpoint(32, kLine))
            return;
        step = 6;
    }
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19c140, 0x19c16cu, 0x19c190u, 0x19c1a4u, 0x19c1bcu, 0x19c1c8u, 0x19c1e4u);
TMB_WAITS(0x19c140);

// void playCharIntro(void): movieTimer counted up, the camera at the 30th pov point (setPov), startTimeOut = the
// field count (timerGetFieldCount). Not triggered yet (charIntroMovieTriggered 0): nextMovie = 0x88 when the
// character's word (shell + 0x1a220 + characterMovieNum * 4) is 2, the word at shell + 0x1a35c is 4 or
// characterNum is 14 and up, else 0x83; movieTimer = 0, the shell's music stopped (ShellSound at shell + 0x1a144),
// charIntroMovieTriggered and movieEnable set. Triggered (1), from movieTimer 11 on and no movie playing:
// screen = 0x5a and startNewStory, charIntroMovieTriggered, movieTimer, playLegalMovies cleared.
TMB_ROUTINE(0x1938f8, "playCharIntro__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kSetPov = 0x18f658, kFieldCount = 0x1f6a48, kStopMusic = 0x179668,
        kPovSet = 0x193928, kCounted = 0x193930, kStopped = 0x19399c
    };
    constexpr uint32_t kPoint = 0x74, kShellSound = 0x1a144;
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        const uint32_t timer = call.read<uint32_t>(sym::movieTimer) + 1;
        f[12] = call.read<uint32_t>(sym::pov_x + kPoint);
        call.leave(v1, 0x480000);
        call.leave(v0, 0x480000);
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, timer);
        f[13] = call.read<uint32_t>(sym::pov_y + kPoint);
        f[14] = call.read<uint32_t>(sym::pov_z + kPoint);
        call.write<uint32_t>(sym::movieTimer, timer);
        if (call.callGuest(8, kSetPov, kPovSet))
            return;
        [[fallthrough]];
    }
    case kPovSet:
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
    {
        const int32_t triggered = call.read<int32_t>(sym::charIntroMovieTriggered);
        call.leave(v1, static_cast<uint32_t>(triggered));
        call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
        if (triggered != 0)
        {
            call.leave(v0, 1);
            if (triggered != 1)
                return finish();
            const bool early = call.read<int32_t>(sym::movieTimer) < 11;
            const int32_t playing = call.read<int32_t>(sym::movieIsPlaying);
            call.leave(v0, static_cast<uint32_t>(playing));
            if (early)
                return finish();
            call.leave(v0, 0x5a);
            if (playing != 0)
                return finish();
            call.write<uint32_t>(sym::startNewStory, 0);
            call.write<uint32_t>(sym::screen, 0x5a);
            call.write<uint32_t>(sym::charIntroMovieTriggered, 0);
            call.write<uint32_t>(sym::movieTimer, 0);
            call.write<uint32_t>(sym::playLegalMovies, 0);
            return finish();
        }
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(a2, shell);
        const uint32_t movieNum = call.read<uint32_t>(sym::characterMovieNum);
        const uint32_t base = shell + 0x18000;
        call.leave(a1, base);
        call.leave(a0, 2);
        call.leave(v1, base + (movieNum << 2));
        uint32_t movie = 0x88;
        if (call.read<int32_t>(call.reg(v1) + 0x2220) != 2)
        {
            const int32_t mode = call.read<int32_t>(base + 0x235c);
            call.leave(v1, static_cast<uint32_t>(mode));
            if (mode != 4 && call.read<int32_t>(sym::characterNum) < 14)
                movie = 0x83;
        }
        call.leave(v0, movie);
        call.write<uint32_t>(sym::nextMovie, movie);
        call.write<uint32_t>(sym::movieTimer, 0);
        call.leave(a0, shell + kShellSound);
        if (call.callGuest(8, kStopMusic, kStopped))
            return;
        [[fallthrough]];
    }
    case kStopped:
        call.leave(v0, 1);
        call.write<uint32_t>(sym::charIntroMovieTriggered, 1);
        call.write<uint32_t>(sym::movieEnable, 1);
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x1938f8, 0x193928u, 0x193930u, 0x19399cu);
TMB_WAITS(0x1938f8);

// void uiChangeScreen(int unused, int screen): asks for a change to `screen`, counting the asks in changeScreenCnt.
//  - On the first ask, with nextMovie == -2: changeMovieBuffered = 1, movieIsPlaying = 0.
//  - With no movie triggered (movieTriggered == 0) and 4 asks or more: movieRequested = movieEnable =
//    movieTriggered = 1, and nothing else.
//  - With movieTriggered == 1, nothing buffered and movieIsPlaying == 1: changeMovieBuffered = 1, nothing else.
//  - Else, once changeMovieBuffered == 1 and no movie is playing: the change is made. For screens 3, 4, 0x1e and 0x1f
//    first hierSetSwitch(shell->[0xfc], currentCar); then nextScreen = screen, select = 1, and transitioning,
//    movieTriggered, changeMovieBuffered and changeScreenCnt cleared.
// Left: a1 = the count (a0 the last flag read), v1 = movieTriggered as read, v0 as the original's paths leave it.
TMB_ROUTINE(0x18ffe8, "uiChangeScreen__Fii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    // hierSetSwitch(_hierswitch *, int)
    constexpr uint32_t kHierSetSwitch = 0x1d4ff8, kSwitched = 0x1900c8;
    constexpr uint32_t kMinusTwo = 0xfffffffeu;
    if (call.from != kSwitched)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const uint32_t count = call.read<uint32_t>(sym::changeScreenCnt) + 1;
        call.move(s0, a1);
        call.leave(a1, count);
        call.write<uint32_t>(sym::changeScreenCnt, count);
        if (count == 1)
        {
            const uint32_t next = call.read<uint32_t>(sym::nextMovie);
            call.leave(v0, kMinusTwo);
            call.leave(v1, call.read<uint32_t>(sym::movieTriggered));
            if (next == kMinusTwo)
            {
                call.write<uint32_t>(sym::changeMovieBuffered, count);
                call.write<uint32_t>(sym::movieIsPlaying, 0);
                call.leave(v1, call.read<uint32_t>(sym::movieTriggered));
            }
        }
        else
            call.leave(v1, call.read<uint32_t>(sym::movieTriggered));

        const uint32_t triggered = call.reg(v1);
        call.leave(a0, triggered);
        if (triggered == 0 && static_cast<int32_t>(count) >= 4)
        {
            call.leave(v0, 1);
            call.leave(v1, 1);
            call.write<uint32_t>(sym::movieRequested, 1);
            call.write<uint32_t>(sym::movieEnable, 1);
            call.write<uint32_t>(sym::movieTriggered, 1);
            call.close64(0x20, {{s0, 0}, {ra, 0x10}});
            return;
        }
        call.leave(v0, 1);
        const uint32_t buffered = call.read<uint32_t>(sym::changeMovieBuffered);
        call.leave(a0, buffered);
        if (triggered == 1 && buffered == 0)
        {
            const uint32_t playing = call.read<uint32_t>(sym::movieIsPlaying);
            if (playing == 1)
            {
                call.write<uint32_t>(sym::changeMovieBuffered, triggered);
                call.close64(0x20, {{s0, 0}, {ra, 0x10}});
                return;
            }
        }
        if (buffered != 1)
        {
            call.close64(0x20, {{s0, 0}, {ra, 0x10}});
            return;
        }
        call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
        if (call.reg(v0) != 0)
        {
            call.close64(0x20, {{s0, 0}, {ra, 0x10}});
            return;
        }
        const uint32_t screen = call.reg(s0);
        call.leave(v0, 1);
        if (screen - 3 < 2 || screen == 0x1e || screen == 0x1f)
        {
            const uint32_t shell = call.read<uint32_t>(sym::shell);
            call.leave(v0, shell);
            call.leave(a1, call.read<uint32_t>(sym::currentCar));
            call.leave(a0, call.read<uint32_t>(shell + 0xfc));
            if (call.callGuest(8, kHierSetSwitch, kSwitched))
                return;
            call.leave(v0, 1);
        }
    }
    else
        call.leave(v0, 1);
    call.write<uint32_t>(sym::nextScreen, call.reg(s0));
    call.write<uint32_t>(sym::select, call.reg(v0));
    call.write<uint32_t>(sym::transitioning, 0);
    call.write<uint32_t>(sym::movieTriggered, 0);
    call.write<uint32_t>(sym::changeMovieBuffered, 0);
    call.write<uint32_t>(sym::changeScreenCnt, 0);
    call.close64(0x20, {{s0, 0}, {ra, 0x10}});
}
TMB_RESUMES(0x18ffe8, 0x1900c8u);

// void uiFlashButtonLegend(int button): flashes the button legend `button`, then a tail jump to
// hierSetSwitch(shell->[0x1e0 + button * 4], flashState).
//  - While flashTimer < flashDuration: flashTimer counts up, only when flashEnable == 1.
//  - Then: flashEnable = flashState = flashTimer = 0, flashRateCtr = flashRate; for a nextScreen other than 3, 4, 7,
//    0x1e and 0x1f, currentBarCnt's four words cleared and the switches at shell +0x144, +0x148, +0x14c, +0x150 set to
//    0xb, +0x10c to 0, +0x108 to 0x10, +0xfc to 0x12; then for a nextScreen other than 10, the switches at +0x328,
//    +0x32c, +0x330 set to 0 and +0x338, +0x33c to 1.
TMB_ROUTINE(0x19e118, "uiFlashButtonLegend__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    // hierSetSwitch(_hierswitch *, int)
    constexpr uint32_t kHierSetSwitch = 0x1d4ff8;
    struct Switch
    {
        uint32_t field, value, site; // shell->[field] set to value, the call returning at site
    };
    static constexpr Switch kBars[] = {{0x144, 0xb, 0x19e1b8}, {0x148, 0xb, 0x19e1c8}, {0x14c, 0xb, 0x19e1d8},
                                       {0x150, 0xb, 0x19e1e8}, {0x10c, 0, 0x19e1f8},   {0x108, 0x10, 0x19e208},
                                       {0xfc, 0x12, 0x19e218}};
    static constexpr Switch kLegend[] = {{0x328, 0, 0x19e234}, {0x32c, 0, 0x19e244}, {0x330, 0, 0x19e254},
                                         {0x338, 1, 0x19e264}, {0x33c, 1, 0x19e274}};
    // hierSetSwitch(shell->[field], value) at its call site; true: the thread left.
    auto setSwitch = [&](const Switch &s) {
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v0, shell);
        call.leave(a1, s.value);
        call.leave(a0, call.read<uint32_t>(shell + s.field));
        return call.callGuest(8, kHierSetSwitch, s.site);
    };

    size_t i = 0;
    for (i = 0; i < 7; i++)
        if (call.from == kBars[i].site)
        {
            i++;
            goto bars;
        }
    for (i = 0; i < 5; i++)
        if (call.from == kLegend[i].site)
        {
            i++;
            goto legend;
        }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint32_t timer = call.read<uint32_t>(sym::flashTimer);
        const uint32_t duration = call.read<uint32_t>(sym::flashDuration);
        call.leave(a1, timer);
        call.move(s0, a0);
        if (static_cast<int32_t>(timer) < static_cast<int32_t>(duration))
        {
            call.leave(v1, call.read<uint32_t>(sym::flashEnable));
            if (call.reg(v1) == 1)
                call.write<uint32_t>(sym::flashTimer, timer + 1);
            goto tail;
        }
        const uint32_t screen = call.read<uint32_t>(sym::nextScreen);
        call.leave(a0, screen);
        call.leave(v1, call.read<uint32_t>(sym::flashRate));
        call.write<uint32_t>(sym::flashEnable, 0);
        call.write<uint32_t>(sym::flashRateCtr, call.reg(v1));
        call.write<uint32_t>(sym::flashState, 0);
        call.write<uint32_t>(sym::flashTimer, 0);
        if (screen - 3 < 2 || screen == 0x1e || screen == 0x1f || screen == 7)
            goto legendCheck;
        call.write<uint32_t>(sym::currentBarCnt, 0);
        call.write<uint32_t>(sym::currentBarCnt + 0xc, 0);
        call.write<uint32_t>(sym::currentBarCnt + 4, 0);
        call.write<uint32_t>(sym::currentBarCnt + 8, 0);
        i = 0;
    }
bars:
    for (; i < 7; i++)
        if (setSwitch(kBars[i]))
            return;
    call.leave(a0, call.read<uint32_t>(sym::nextScreen));
legendCheck:
    if (call.reg(a0) == 10)
        goto tail;
    i = 0;
legend:
    for (; i < 5; i++)
        if (setSwitch(kLegend[i]))
            return;
tail:
    call.leave(v1, call.reg(s0) << 2);
    call.leave(a1, call.read<uint32_t>(sym::flashState));
    call.leave(v0, call.read<uint32_t>(sym::shell) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1e0));
    call.close64(0x20, {{s0, 0}, {ra, 0x10}});
    call.jumpGuest(kHierSetSwitch);
}
TMB_RESUMES(0x19e118, 0x19e1b8u, 0x19e1c8u, 0x19e1d8u, 0x19e1e8u, 0x19e1f8u, 0x19e208u, 0x19e218u, 0x19e234u, 0x19e244u, 0x19e254u, 0x19e264u, 0x19e274u);

namespace
{
    // uiPlayArenaMovie / uiPlayRoofMovie: the same code at two addresses (labels at the same offsets from `base`).
    // setPov from pov_x/y/z[29] (+0x74); movieTimer counted up; startTimeOut = timerGetFieldCount(); s3 the fields
    // since movieStartTime. Not triggered yet: the movie queued (nextMovie = `movie`, or 0x88 when shell + 0x1a35c is 4),
    // movieTimer = 0, triggered = 1, movieEnable = 1, gAllowInteruption = 0, movieStartTime = timerGetFieldCount().
    // Triggered (1), movieTimer past 10 and no movie playing: setPov from pov_x/y/z[90] (+0x168), screen = 90,
    // triggered and movieTimer cleared. Then gAllowInteruption = 1 once more than 300 fields have passed.
    void drai_uiPlayTriggeredMovie(const Call &call, uint32_t base, uint32_t triggered, uint32_t movie)
    {
        enum
        {
            at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
        };
        enum : uint32_t
        {
            kSetPov = 0x18f658, kFieldCount = 0x1f6a48
        };
        const uint32_t kPovSet = base + 0x40, kCounted = base + 0x50, kStarted = base + 0x58, kQueued = base + 0xa8,
                       kPovReset = base + 0xec;
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x50, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
            call.leave(v1, 0x480000);
            call.leave(s1, sym::pov_x);
            call.leave(v0, 0x480000);
            call.leave(s2, sym::pov_y);
            call.leave(s0, sym::pov_z);
            f[12] = call.read<uint32_t>(sym::pov_x + 0x74);
            f[13] = call.read<uint32_t>(sym::pov_y + 0x74);
            f[14] = call.read<uint32_t>(sym::pov_z + 0x74);
            if (call.callGuest(8, kSetPov, kPovSet))
                return;
            from = kPovSet;
        }
        if (from == kPovSet)
        {
            call.leave(v0, call.read<uint32_t>(sym::movieTimer) + 1);
            call.write<uint32_t>(sym::movieTimer, call.reg(v0));
            if (call.callGuest(8, kFieldCount, kCounted))
                return;
            from = kCounted;
        }
        if (from == kCounted)
        {
            call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
            if (call.callGuest(8, kFieldCount, kStarted))
                return;
            from = kStarted;
        }
        if (from == kStarted)
        {
            call.leave(v1, call.read<uint32_t>(sym::movieStartTime));
            const int32_t state = call.read<int32_t>(triggered);
            call.leave(a0, static_cast<uint32_t>(state));
            call.leave(s3, call.reg(v0) - call.reg(v1));
            if (state == 0)
            {
                const uint32_t shell = call.read<uint32_t>(sym::shell);
                call.leave(a1, 4);
                call.leave(a0, shell + 0x18000);
                const int32_t kind = call.read<int32_t>(shell + 0x18000 + 0x235c);
                call.leave(v1, static_cast<uint32_t>(kind));
                call.write<uint32_t>(sym::nextMovie, kind != 4 ? movie : 0x88);
                call.leave(v0, 1);
                call.write<uint32_t>(sym::movieTimer, 0);
                call.write<uint32_t>(triggered, 1);
                call.write<uint32_t>(sym::movieEnable, 1);
                call.write<uint32_t>(sym::gAllowInteruption, 0);
                if (call.callGuest(8, kFieldCount, kQueued))
                    return;
                from = kQueued;
            }
            else
            {
                const int32_t timer = call.read<int32_t>(sym::movieTimer);
                call.leave(v0, static_cast<uint32_t>(timer));
                if (state == 1)
                {
                    const int32_t playing = call.read<int32_t>(sym::movieIsPlaying);
                    call.leave(v0, static_cast<uint32_t>(playing));
                    if (timer >= 11)
                        call.leave(v0, 0x5a);
                    if (timer >= 11 && playing == 0)
                    {
                        f[12] = call.read<uint32_t>(call.reg(s1) + 0x168);
                        f[13] = call.read<uint32_t>(call.reg(s2) + 0x168);
                        f[14] = call.read<uint32_t>(call.reg(s0) + 0x168);
                        call.write<uint32_t>(sym::screen, 0x5a);
                        call.write<uint32_t>(triggered, 0);
                        call.write<uint32_t>(sym::movieTimer, 0);
                        if (call.callGuest(8, kSetPov, kPovReset))
                            return;
                    }
                }
                from = kPovReset;
            }
        }
        if (from == kQueued)
        {
            call.write<uint32_t>(sym::movieStartTime, call.reg(v0));
            from = kPovReset;
        }
        // 300 fields (300.0f) past the start: interruptible.
        f[1] = bozo::ps2f::fromInt(call.reg(s3));
        call.leave(at, 0x43960000);
        f[0] = 0x43960000;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
            call.write<uint32_t>(sym::gAllowInteruption, 1);
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    }
}

// void uiPlayArenaMovie(void): the arena movie (0x84, 0x88 in the mode at shell + 0x1a35c == 4), triggered through
// arenaMovieTriggered (drai_uiPlayTriggeredMovie).
TMB_ROUTINE(0x1939f0, "uiPlayArenaMovie__Fv", calls, none)
{
    drai_uiPlayTriggeredMovie(call, 0x1939f0, sym::arenaMovieTriggered, 0x84);
}
TMB_RESUMES(0x1939f0, 0x193a30u, 0x193a40u, 0x193a48u, 0x193a98u, 0x193adcu);

// void uiPlayRoofMovie(void): the same for the roof movie (0x86) through roofMovieTriggered.
TMB_ROUTINE(0x193d70, "uiPlayRoofMovie__Fv", calls, none)
{
    drai_uiPlayTriggeredMovie(call, 0x193d70, sym::roofMovieTriggered, 0x86);
}
TMB_RESUMES(0x193d70, 0x193db0u, 0x193dc0u, 0x193dc8u, 0x193e18u, 0x193e5cu);

// void uiLoadGame(void): the load-game screen. uiCheckPads = 4, uiGetInput, setPov from pov_x/y/z[screen]. With a
// movie playing nothing more. Else setPov from pov_x/y/z[9] (+0x24); finishedLoad_1074 set: LoadingBarBackground and
// it is cleared; else loadGame of the UiMemCard at shell + 0x19ec0: nonzero sets finishedLoad_1074 = 1; zero with
// shell + 0x19fe0 set queues movie 0x71 (nextMovie, movieEnable = 1, nextScreen = 0, transitioning = 1) and plays
// shell sound 3 (the ShellSound at shell + 0x1a144). s0-s2 pov_z, pov_y, pov_x.
TMB_ROUTINE(0x194b50, "uiLoadGame__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kGetInput = 0x199880, kSetPov = 0x18f658, kLoadingBar = 0x1944b0, kLoadGame = 0x19ecd0,
        kShellSound = 0x179720,
        kInput = 0x194b70, kPovSet = 0x194bac, kPovSet2 = 0x194bc8, kBarDrawn = 0x194bdc, kLoaded = 0x194bf4,
        kSounded = 0x194c48
    };
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(v0, 4);
        call.write<uint32_t>(sym::uiCheckPads, 4);
        if (call.callGuest(8, kGetInput, kInput))
            return;
        [[fallthrough]];
    case kInput:
    {
        const uint32_t offset = call.read<uint32_t>(sym::screen) << 2;
        call.leave(s2, sym::pov_x);
        call.leave(s1, sym::pov_y);
        call.leave(s0, sym::pov_z);
        call.leave(a0, sym::pov_z + offset);
        call.leave(v1, sym::pov_x + offset);
        call.leave(v0, sym::pov_y + offset);
        f[12] = call.read<uint32_t>(sym::pov_x + offset);
        f[13] = call.read<uint32_t>(sym::pov_y + offset);
        f[14] = call.read<uint32_t>(sym::pov_z + offset);
        if (call.callGuest(8, kSetPov, kPovSet))
            return;
        [[fallthrough]];
    }
    case kPovSet:
    {
        const int32_t playing = call.read<int32_t>(sym::movieIsPlaying);
        call.leave(v0, static_cast<uint32_t>(playing));
        if (playing != 0)
            break;
        f[12] = call.read<uint32_t>(call.reg(s2) + 0x24);
        f[13] = call.read<uint32_t>(call.reg(s1) + 0x24);
        f[14] = call.read<uint32_t>(call.reg(s0) + 0x24);
        if (call.callGuest(8, kSetPov, kPovSet2))
            return;
        [[fallthrough]];
    }
    case kPovSet2:
    {
        const int32_t finished = call.read<int32_t>(sym::finishedLoad_1074);
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v0, shell);
        if (finished != 0)
        {
            if (call.callGuest(8, kLoadingBar, kBarDrawn))
                return;
            call.write<uint32_t>(sym::finishedLoad_1074, 0);
            break;
        }
        call.leave(a0, shell + 0x19ec0);
        if (call.callGuest(8, kLoadGame, kLoaded))
            return;
        goto loaded;
    }
    case kBarDrawn:
        call.write<uint32_t>(sym::finishedLoad_1074, 0);
        break;
    case kLoaded:
    loaded:
    {
        const bool done = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (done)
        {
            call.write<uint32_t>(sym::finishedLoad_1074, 1);
            break;
        }
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(a1, shell);
        call.leave(v0, shell + 0x18000);
        const int32_t flag = call.read<int32_t>(shell + 0x18000 + 0x1fe0);
        call.leave(v1, static_cast<uint32_t>(flag));
        call.leave(a0, 0x10000);
        if (flag == 0)
            break;
        call.leave(v1, 1);
        call.leave(v0, 0x71);
        call.leave(a0, shell + 0x1a144);
        call.write<uint32_t>(sym::nextMovie, 0x71);
        call.write<uint32_t>(sym::movieEnable, 1);
        call.leave(a1, 3);
        call.write<uint32_t>(sym::nextScreen, 0);
        call.write<uint32_t>(sym::transitioning, 1);
        if (call.callGuest(8, kShellSound, kSounded))
            return;
        break;
    }
    case kSounded:
        break;
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x194b50, 0x194b70u, 0x194bacu, 0x194bc8u, 0x194bdcu, 0x194bf4u, 0x194c48u);
TMB_WAITS(0x194b50);

// void uiPlayCreditsMovieEtc(void): setPov from pov_x/y/z[29] (+0x74), movieTimer counted up, startTimeOut =
// timerGetFieldCount(). Not triggered yet (creditsMovieTriggered): movie 0xc9 queued (nextMovie, triggered = 1,
// movieEnable = 1) and shell + 0x1a308, shell + 0x1a364 cleared. Triggered (1), movieTimer past 10 and no movie
// playing: triggered and movieTimer cleared, initUINonPersistantGlobalVars, uiInitScreens(viewGetViewCs(0)),
// movieEnable = 1, screen = 0, nextMovie = 0, then on to setPov from pov_x/y/z[0].
TMB_ROUTINE(0x194338, "uiPlayCreditsMovieEtc__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSetPov = 0x18f658, kFieldCount = 0x1f6a48, kInitVars = 0x19c240, kViewCs = 0x1fd238, kInitScreens = 0x18f868,
        kPovSet = 0x194378, kCounted = 0x194388, kVarsSet = 0x1943f8, kGotCs = 0x194400, kScreensSet = 0x194408
    };
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.leave(s3, 0x480000);
        call.leave(s2, 0x480000);
        call.leave(s1, 0x480000);
        call.leave(v0, sym::pov_x);
        call.leave(v1, sym::pov_y);
        call.leave(a0, sym::pov_z);
        f[12] = call.read<uint32_t>(sym::pov_x + 0x74);
        f[13] = call.read<uint32_t>(sym::pov_y + 0x74);
        f[14] = call.read<uint32_t>(sym::pov_z + 0x74);
        if (call.callGuest(8, kSetPov, kPovSet))
            return;
        [[fallthrough]];
    case kPovSet:
        call.leave(v0, call.read<uint32_t>(sym::movieTimer) + 1);
        call.write<uint32_t>(sym::movieTimer, call.reg(v0));
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
    {
        const int32_t state = call.read<int32_t>(sym::creditsMovieTriggered);
        call.leave(s0, static_cast<uint32_t>(state));
        call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
        if (state == 0)
        {
            const uint32_t base = call.read<uint32_t>(sym::shell) + 0x18000;
            call.leave(a1, 1);
            call.leave(a0, 0xc9);
            call.leave(v0, 0x18000);
            call.write<uint32_t>(sym::nextMovie, 0xc9);
            call.leave(v1, base);
            call.write<uint32_t>(sym::creditsMovieTriggered, 1);
            call.write<uint32_t>(sym::movieEnable, 1);
            call.write<uint32_t>(base + 0x2308, 0);
            call.write<uint32_t>(base + 0x2364, 0);
            return finish();
        }
        call.leave(v0, 1);
        if (state != 1)
            return finish();
        const int32_t timer = call.read<int32_t>(sym::movieTimer);
        call.leave(v0, timer < 11);
        if (timer < 11)
            return finish();
        const int32_t playing = call.read<int32_t>(sym::movieIsPlaying);
        call.leave(v0, static_cast<uint32_t>(playing));
        if (playing != 0)
            return finish();
        call.write<uint32_t>(sym::creditsMovieTriggered, 0);
        call.write<uint32_t>(sym::movieTimer, 0);
        if (call.callGuest(8, kInitVars, kVarsSet))
            return;
        [[fallthrough]];
    }
    case kVarsSet:
        call.leave(a0, 0);
        if (call.callGuest(8, kViewCs, kGotCs))
            return;
        [[fallthrough]];
    case kGotCs:
        call.move(a0, v0);
        if (call.callGuest(8, kInitScreens, kScreensSet))
            return;
        [[fallthrough]];
    case kScreensSet:
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x6238);
        f[13] = call.read<uint32_t>(call.reg(s2) + 0x63f0);
        f[14] = call.read<uint32_t>(call.reg(s3) + 0x65a8);
        call.write<uint32_t>(sym::movieEnable, call.reg(s0));
        finish();
        call.write<uint32_t>(sym::screen, 0);
        call.write<uint32_t>(sym::nextMovie, 0);
        call.jumpGuest(kSetPov);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x194338, 0x194378u, 0x194388u, 0x1943f8u, 0x194400u, 0x194408u);
TMB_WAITS(0x194338);

// void uiFadeCSAlpha(int screen, int item, int mode, int check): steps the alpha (byte +0xb of the element's +0x20)
// of item `item` of the screen's layout (shell + 0x1f90 + row * 0x3c0 + item * 0x30; row 3 for screens 4, 0x1e and
// 0x1f) by 128 / fadeLength: mode 2 sets it to 0, 3 to 0x80, 0 fades down (to 0 once the step reaches it), 1 fades
// up (to 0x80 at the top). With check == 1, screenFading[screen] is cleared once mode 2 or 0 reaches 0 or mode 1
// reaches 0x80, else set to 1 (mode 3 included).
TMB_ROUTINE(0x199d58, "uiFadeCSAlpha__Fiiii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    enum : uint32_t
    {
        kDivide = 0x199da8, kClear = 0x199e8c
    };
    auto *ctx = call.ctx;
    const auto clearFading = [&]
    {
        call.leave(v0, sym::screenFading);
        call.leave(v1, (call.reg(t2) << 2) + sym::screenFading);
        call.write<uint32_t>(call.reg(v1), 0);
    };
    if (call.from == kClear)
        return clearFading();
    if (call.from != 0)
        return;
    call.move(t0, a1);
    call.move(t2, a0);
    call.move(t1, a2);
    call.leave(t3, 0x80);
    call.leave(t4, 0);
    const int64_t screen = static_cast<int64_t>(call.reg64(t2));
    if (screen == 4 || screen == 0x1e || screen == 0x1f)
        call.leave(a0, 3);
    const uint32_t length = call.read<uint32_t>(sym::fadeLength);
    call.leave(v0, length);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x3c0));
    call.leave(a2, 2);
    bozo::div(ctx->hi, ctx->lo, 0x80, length);
    call.leave(a0, 0x30);
    if (length == 0)
    {
        ctx->pc = kDivide;
        bozo_break(call.ram, ctx, call.rt, 0x7u);
    }
    const uint32_t shell = call.read<uint32_t>(sym::shell);
    call.leave(v1, call.reg(v1) + 0x1f90);
    call.leave(v0, shell + call.reg(v1));
    call.leave64(a1, ctx->lo);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(t0), 0x30));
    call.leave(v1, 0 - call.reg(a1));
    const int64_t mode = static_cast<int64_t>(call.reg64(t1));
    if (mode == 0)
        call.move(a1, v1);
    call.leave(t0, call.reg(v0) + call.reg(a0));
    const uint32_t item = call.reg(t0);
    bool stepped = true; // reaching L_199e68 (v0 = 1)
    if (mode == 2)
    {
        call.leave(v0, call.read<uint32_t>(item + 0x20));
        call.write<uint8_t>(call.reg(v0) + 0xb, 0);
    }
    else if (mode == 3)
    {
        call.leave(v0, 0x80);
        call.leave(v1, call.read<uint32_t>(item + 0x20));
        call.write<uint8_t>(call.reg(v1) + 0xb, 0x80);
    }
    else if (mode == 0)
    {
        call.leave(a0, call.read<uint32_t>(item + 0x20));
        call.leave(v1, 0 - call.reg(a1));
        call.leave(v0, call.read<uint8_t>(call.reg(a0) + 0xb) + call.reg(a1));
        call.write<uint8_t>(call.reg(a0) + 0xb, static_cast<uint8_t>(call.reg(v0)));
        call.leave(a0, call.read<uint32_t>(item + 0x20));
        call.leave(v0, call.read<uint8_t>(call.reg(a0) + 0xb));
        call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
        if (call.reg64(v1) == 0)
            call.write<uint8_t>(call.reg(a0) + 0xb, 0);
        else
        {
            call.leave(v0, 1);
            stepped = false;
        }
    }
    else if (mode == 1)
    {
        call.leave(v0, call.read<uint32_t>(item + 0x20));
        call.leave(v1, call.read<uint8_t>(call.reg(v0) + 0xb) + call.reg(a1));
        call.write<uint8_t>(call.reg(v0) + 0xb, static_cast<uint8_t>(call.reg(v1)));
        call.leave(a0, call.read<uint32_t>(item + 0x20));
        call.leave(v1, call.read<uint8_t>(call.reg(a0) + 0xb));
        call.leave(v0, 0x80 - call.reg(v1));
        const bool under = static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, 0x80 < static_cast<int64_t>(call.reg64(v1)));
        if (!under || call.reg64(v0) != 0)
            call.write<uint8_t>(call.reg(a0) + 0xb, 0x80);
        else
        {
            call.leave(v0, 1);
            stepped = false;
        }
    }
    else
    {
        call.leave(v0, 1);
        stepped = false;
    }
    if (stepped)
        call.leave(v0, 1);
    call.leave(v0, 2);
    if (static_cast<int64_t>(call.reg64(a3)) != 1)
        return;
    if (mode == 2)
    {
        call.leave(v0, call.read<uint32_t>(item + 0x20));
        call.leave(v1, call.read<uint8_t>(call.reg(v0) + 0xb));
        if (call.reg64(v1) == call.reg64(t4))
            return clearFading();
    }
    call.leave(v0, 1);
    if (mode == 0)
    {
        call.leave(v0, call.read<uint32_t>(item + 0x20));
        call.leave(v1, call.read<uint8_t>(call.reg(v0) + 0xb));
        call.leave(v0, 1);
        if (call.reg64(v1) == call.reg64(t4))
        {
            if (call.checkpoint(32, kClear))
                return;
            return clearFading();
        }
    }
    call.leave(v0, 0x480000);
    if (mode == 1)
    {
        call.leave(v0, call.read<uint32_t>(item + 0x20));
        call.leave(v1, call.read<uint8_t>(call.reg(v0) + 0xb));
        call.leave(v0, 0x480000);
        if (call.reg64(v1) == call.reg64(t3))
        {
            if (call.checkpoint(32, kClear))
                return;
            return clearFading();
        }
    }
    call.leave(v1, call.reg(t2) << 2);
    call.leave(v0, sym::screenFading);
    call.leave(a0, 1);
    call.leave(v1, call.reg(v1) + sym::screenFading);
    call.write<uint32_t>(call.reg(v1), 1);
}
TMB_RESUMES(0x199d58, 0x199e8cu);

namespace
{
    // The pads' button layouts (inputSetAlternateButtons(pad, uiControls[pad])) and vibration
    // (inputSetPlayerActuator(pad, uiVibrator[pad] != 0)), set for the four pads by the two options routines below.
    enum : uint32_t
    {
        drai_kAlternateButtons = 0x1d85d0, drai_kPlayerActuator = 0x1d82f8
    };
}

// void acceptOptionsSettings(void): the options screen's values made current. Into the game (game + 0x1a8000):
// +0x6668 uiMono, +0x6658/+0x665c/+0x6660/+0x6664 uiControls[0..3], +0x6654 uiDifficulty. Into the shell (shell +
// 0x18000): +0x216c uiSFXVolume, +0x2170 uiMusicVolume, +0x2178.. uiVibrator[0..3], +0x2174 uiBrightnessFactor,
// +0x2390 uiMono != 0. The _restore copies of each (uiControls_restore, uiVibrator_restore too). Then
// snd_SetMasterVolume(0, sfx) and (1, music), oldUiSFXVolume and oldUiMusicVolume, the four pads' button layouts and
// vibration (the last call a tail jump). s0 uiControls, s1 uiVibrator, s2-s4 0x480000, s5 mono != 0.
TMB_ROUTINE(0x193300, "acceptOptionsSettings__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14,
        t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kMasterVolume = 0x1bb758,
        kSfxSet = 0x193434, kMusicSet = 0x193440, kButtons0 = 0x19345c, kButtons1 = 0x193468, kButtons2 = 0x193474,
        kButtons3 = 0x193480, kVibrate0 = 0x193490, kVibrate1 = 0x1934a0, kVibrate2 = 0x1934b0
    };
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        const uint32_t game = call.read<uint32_t>(sym::game) + 0x1a8000;
        const uint32_t mono = call.read<uint32_t>(sym::uiMono);
        call.leave(t4, mono);
        call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
        const uint32_t shell = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(a2, game);
        call.leave(a3, shell);
        call.leave(s3, 0x480000);
        call.leave(s2, 0x480000);
        call.leave(s1, sym::uiVibrator);
        const uint32_t sfx = call.read<uint32_t>(sym::uiSFXVolume);
        call.leave(s0, sym::uiControls);
        const uint32_t music = call.read<uint32_t>(sym::uiMusicVolume);
        call.leave(s5, call.reg64(t4) != 0);
        call.write<uint32_t>(game + 0x6668, mono);
        call.leave(a1, sfx);
        call.write<uint32_t>(shell + 0x216c, sfx);
        call.leave(t7, 0x480000);
        call.write<uint32_t>(shell + 0x2170, music);
        call.leave(s4, 0x480000);
        const uint32_t controls = sym::uiControls, vibrator = sym::uiVibrator;
        const uint32_t c0 = call.read<uint32_t>(controls), v0Value = call.read<uint32_t>(vibrator);
        call.write<uint32_t>(game + 0x6658, c0);
        call.leave(a0, 0);
        call.write<uint32_t>(shell + 0x2178, v0Value);
        const uint32_t c1 = call.read<uint32_t>(controls + 4), v1Value = call.read<uint32_t>(vibrator + 4);
        call.write<uint32_t>(game + 0x665c, c1);
        call.write<uint32_t>(shell + 0x217c, v1Value);
        const uint32_t c2 = call.read<uint32_t>(controls + 8), v2Value = call.read<uint32_t>(vibrator + 8);
        call.write<uint32_t>(game + 0x6660, c2);
        call.write<uint32_t>(shell + 0x2180, v2Value);
        const uint32_t difficulty = call.read<uint32_t>(sym::uiDifficulty);
        const uint32_t v3Value = call.read<uint32_t>(vibrator + 12), c3 = call.read<uint32_t>(controls + 12);
        call.write<uint32_t>(shell + 0x2184, v3Value);
        call.write<uint32_t>(game + 0x6654, difficulty);
        f[0] = call.read<uint32_t>(sym::uiBrightnessFactor);
        const uint32_t ambient = call.read<uint32_t>(sym::uiAmbient);
        call.write<uint32_t>(game + 0x6664, c3);
        call.write<uint32_t>(sym::uiMusicVolume_restore, music);
        call.write<uint32_t>(sym::uiMono_restore, mono);
        call.write<uint32_t>(sym::uiSFXVolume_restore, sfx);
        call.write<uint32_t>(sym::uiDifficulty_restore, difficulty);
        call.write<uint32_t>(shell + 0x2174, f[0]);
        call.write<uint32_t>(sym::uiAmbient_restore, ambient);
        // The _restore copies, from the current values read again.
        call.leave(t0, call.read<uint32_t>(controls));
        call.leave(a2, call.read<uint32_t>(vibrator));
        call.leave(t5, call.read<uint32_t>(controls + 4));
        call.leave(t6, call.read<uint32_t>(controls + 8));
        call.leave(v1, call.read<uint32_t>(controls + 12));
        call.leave(t3, call.read<uint32_t>(vibrator + 4));
        call.leave(t4, call.read<uint32_t>(vibrator + 8));
        call.leave(v0, call.read<uint32_t>(vibrator + 12));
        call.leave(t2, sym::uiVibrator_restore);
        call.leave(t1, sym::uiControls_restore);
        call.write<uint32_t>(sym::uiVibrator_restore, call.reg(a2));
        call.write<uint32_t>(sym::uiControls_restore, call.reg(t0));
        call.write<uint32_t>(shell + 0x2390, call.reg(s5));
        call.write<uint32_t>(sym::uiControls_restore + 12, call.reg(v1));
        call.write<uint32_t>(sym::uiVibrator_restore + 12, call.reg(v0));
        call.write<uint32_t>(sym::uiControls_restore + 4, call.reg(t5));
        call.write<uint32_t>(sym::uiControls_restore + 8, call.reg(t6));
        call.write<uint32_t>(sym::uiVibrator_restore + 4, call.reg(t3));
        call.write<uint32_t>(sym::uiVibrator_restore + 8, call.reg(t4));
        if (call.callGuest(8, kMasterVolume, kSfxSet))
            return;
        [[fallthrough]];
    }
    case kSfxSet:
        call.leave(a1, call.read<uint32_t>(sym::uiMusicVolume));
        call.leave(a0, 1);
        if (call.callGuest(8, kMasterVolume, kMusicSet))
            return;
        [[fallthrough]];
    case kMusicSet:
        call.leave(v1, call.read<uint32_t>(sym::uiSFXVolume));
        call.leave(a0, 0);
        call.leave(v0, call.read<uint32_t>(sym::uiMusicVolume));
        call.leave(a1, call.read<uint32_t>(call.reg(s2) + 0x6b60));
        call.write<uint32_t>(sym::oldUiSFXVolume, call.reg(v1));
        call.write<uint32_t>(sym::oldUiMusicVolume, call.reg(v0));
        if (call.callGuest(8, drai_kAlternateButtons, kButtons0))
            return;
        [[fallthrough]];
    case kButtons0:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
        call.leave(a0, 1);
        if (call.callGuest(8, drai_kAlternateButtons, kButtons1))
            return;
        [[fallthrough]];
    case kButtons1:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 8));
        call.leave(a0, 2);
        if (call.callGuest(8, drai_kAlternateButtons, kButtons2))
            return;
        [[fallthrough]];
    case kButtons2:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 12));
        call.leave(a0, 3);
        if (call.callGuest(8, drai_kAlternateButtons, kButtons3))
            return;
        [[fallthrough]];
    case kButtons3:
        call.leave(a1, call.read<uint32_t>(call.reg(s3) + 0x6b70));
        call.leave(a0, 0);
        call.leave(a1, call.reg64(a1) != 0);
        if (call.callGuest(8, drai_kPlayerActuator, kVibrate0))
            return;
        [[fallthrough]];
    case kVibrate0:
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 4));
        call.leave(a0, 1);
        call.leave(a1, call.reg64(a1) != 0);
        if (call.callGuest(8, drai_kPlayerActuator, kVibrate1))
            return;
        [[fallthrough]];
    case kVibrate1:
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 8));
        call.leave(a0, 2);
        call.leave(a1, call.reg64(a1) != 0);
        if (call.callGuest(8, drai_kPlayerActuator, kVibrate2))
            return;
        [[fallthrough]];
    case kVibrate2:
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 12));
        call.leave(a0, 3);
        call.leave(a1, call.reg64(a1) != 0);
        call.close64(0x70, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(drai_kPlayerActuator);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x193300, 0x193434u, 0x193440u, 0x19345cu, 0x193468u, 0x193474u, 0x193480u, 0x193490u, 0x1934a0u, 0x1934b0u);
TMB_WAITS(0x193300);

// void setLoadedOptionsSettings(void): the reverse of acceptOptionsSettings, from the values loaded into the shell
// (shell + 0x18000) and the game (game + 0x1a8000): uiVibrator[0..3] from shell +0x2178.., uiControls[0..3] from game
// +0x6658.., uiMono +0x6668, uiSFXVolume +0x216c, uiMusicVolume +0x2170, uiDifficulty +0x6654, uiBrightnessFactor
// +0x2174, uiAmbient = (int)(brightness * 24); the _restore copies; shell +0x2390 = mono != 0. Then the master
// volumes, the four pads' layouts and vibration, oldUiSFXVolume/oldUiMusicVolume, uiSaveSettings and uiLoadSettings
// cleared.
TMB_ROUTINE(0x1934e0, "setLoadedOptionsSettings__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13,
        t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25,
        fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMasterVolume = 0x1bb758,
        kSfxSet = 0x193614, kMusicSet = 0x193620, kButtons0 = 0x19362c, kButtons1 = 0x193638, kButtons2 = 0x193644,
        kButtons3 = 0x193650, kVibrate0 = 0x193664, kVibrate1 = 0x193674, kVibrate2 = 0x193684, kVibrate3 = 0x193694
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xa0, {{s6, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x90},
                           {s7, 0x70}, {s4, 0x40}, {fp, 0x80}});
        const uint32_t shell = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(a3, shell);
        call.leave(s2, 0x480000);
        call.leave(s1, sym::uiVibrator);
        call.leave(s0, sym::uiControls);
        const uint32_t game = call.read<uint32_t>(sym::game) + 0x1a8000;
        call.leave(s5, 0x480000);
        call.leave(s3, 0x480000);
        call.leave(fp, call.read<uint32_t>(shell + 0x2178));
        call.leave(a2, game);
        call.leave(t2, call.read<uint32_t>(game + 0x6668));
        call.leave(v1, sym::uiControls_restore);
        call.leave(t1, call.read<uint32_t>(shell + 0x216c));
        call.leave(t0, sym::uiVibrator_restore);
        call.leave(t7, call.read<uint32_t>(shell + 0x2170));
        call.leave(s6, call.reg64(t2) != 0);
        call.leave(t9, call.read<uint32_t>(game + 0x6658));
        call.move(a1, t1);
        call.write<uint32_t>(sym::uiVibrator, call.reg(fp));
        call.leave(a0, 0);
        call.write<uint32_t>(sym::uiControls, call.reg(t9));
        call.leave(t8, call.read<uint32_t>(shell + 0x217c));
        call.leave(s7, call.read<uint32_t>(game + 0x665c));
        f[1] = call.read<uint32_t>(shell + 0x2174);
        call.leave(at, 0x41c00000); // 24.0f
        f[0] = 0x41c00000;
        call.write<uint32_t>(sym::uiVibrator + 4, call.reg(t8));
        call.write<uint32_t>(sym::uiControls + 4, call.reg(s7));
        f[0] = bozo::fmul(ctx, f[1], f[0]);
        call.leave(s4, call.read<uint32_t>(shell + 0x2180));
        call.leave(t6, call.read<uint32_t>(game + 0x6660));
        call.write<uint32_t>(sym::uiVibrator + 8, call.reg(s4));
        f[2] = bozo::ps2f::toInt(f[0]);
        call.leave(t3, f[2]);
        call.write<uint32_t>(sym::uiControls + 8, call.reg(t6));
        call.leave(v0, call.read<uint32_t>(game + 0x6654));
        call.leave(t5, call.read<uint32_t>(shell + 0x2184));
        call.leave(t4, call.read<uint32_t>(game + 0x6664));
        call.write<uint32_t>(sym::uiMusicVolume_restore, call.reg(t7));
        call.write<uint32_t>(sym::uiDifficulty_restore, call.reg(v0));
        call.write<uint32_t>(sym::uiDifficulty, call.reg(v0));
        call.write<uint32_t>(sym::uiMono, call.reg(t2));
        call.write<uint32_t>(sym::uiSFXVolume, call.reg(t1));
        call.write<uint32_t>(sym::uiMusicVolume, call.reg(t7));
        call.write<uint32_t>(sym::uiAmbient, call.reg(t3));
        call.write<uint32_t>(sym::uiVibrator + 12, call.reg(t5));
        call.write<uint32_t>(sym::uiControls + 12, call.reg(t4));
        call.write<uint32_t>(sym::uiMono_restore, call.reg(t2));
        call.write<uint32_t>(sym::uiSFXVolume_restore, call.reg(t1));
        call.write<uint32_t>(sym::uiBrightnessFactor, f[1]);
        call.write<uint32_t>(sym::uiAmbient_restore, call.reg(t3));
        call.write<uint32_t>(sym::uiVibrator_restore, call.reg(fp));
        call.write<uint32_t>(sym::uiControls_restore, call.reg(t9));
        call.write<uint32_t>(shell + 0x2390, call.reg(s6));
        call.write<uint32_t>(sym::uiControls_restore + 4, call.reg(s7));
        call.write<uint32_t>(sym::uiVibrator_restore + 8, call.reg(s4));
        call.write<uint32_t>(sym::uiControls_restore + 12, call.reg(t4));
        call.write<uint32_t>(sym::uiVibrator_restore + 12, call.reg(t5));
        call.write<uint32_t>(sym::uiControls_restore + 8, call.reg(t6));
        call.write<uint32_t>(sym::uiVibrator_restore + 4, call.reg(t8));
        if (call.callGuest(8, kMasterVolume, kSfxSet))
            return;
        [[fallthrough]];
    }
    case kSfxSet:
        call.leave(a1, call.read<uint32_t>(sym::uiMusicVolume));
        call.leave(a0, 1);
        if (call.callGuest(8, kMasterVolume, kMusicSet))
            return;
        [[fallthrough]];
    case kMusicSet:
        call.leave(a1, call.read<uint32_t>(call.reg(s2) + 0x6b60));
        call.leave(a0, 0);
        if (call.callGuest(8, drai_kAlternateButtons, kButtons0))
            return;
        [[fallthrough]];
    case kButtons0:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
        call.leave(a0, 1);
        if (call.callGuest(8, drai_kAlternateButtons, kButtons1))
            return;
        [[fallthrough]];
    case kButtons1:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 8));
        call.leave(a0, 2);
        if (call.callGuest(8, drai_kAlternateButtons, kButtons2))
            return;
        [[fallthrough]];
    case kButtons2:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 12));
        call.leave(a0, 3);
        if (call.callGuest(8, drai_kAlternateButtons, kButtons3))
            return;
        [[fallthrough]];
    case kButtons3:
        call.leave(v0, 0x480000);
        call.leave(a0, 0);
        call.leave(a1, call.read<uint32_t>(sym::uiVibrator));
        call.leave(a1, call.reg64(a1) != 0);
        if (call.callGuest(8, drai_kPlayerActuator, kVibrate0))
            return;
        [[fallthrough]];
    case kVibrate0:
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 4));
        call.leave(a0, 1);
        call.leave(a1, call.reg64(a1) != 0);
        if (call.callGuest(8, drai_kPlayerActuator, kVibrate1))
            return;
        [[fallthrough]];
    case kVibrate1:
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 8));
        call.leave(a0, 2);
        call.leave(a1, call.reg64(a1) != 0);
        if (call.callGuest(8, drai_kPlayerActuator, kVibrate2))
            return;
        [[fallthrough]];
    case kVibrate2:
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 12));
        call.leave(a0, 3);
        call.leave(a1, call.reg64(a1) != 0);
        if (call.callGuest(8, drai_kPlayerActuator, kVibrate3))
            return;
        [[fallthrough]];
    case kVibrate3:
        call.leave(v0, call.read<uint32_t>(sym::uiSFXVolume));
        call.leave(v1, call.read<uint32_t>(sym::uiMusicVolume));
        call.close64(0xa0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                            {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.write<uint32_t>(sym::oldUiSFXVolume, call.reg(v0));
        call.write<uint32_t>(sym::oldUiMusicVolume, call.reg(v1));
        call.write<uint32_t>(sym::uiSaveSettings, 0);
        call.write<uint32_t>(sym::uiLoadSettings, 0);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1934e0, 0x193614u, 0x193620u, 0x19362cu, 0x193638u, 0x193644u, 0x193650u, 0x193664u, 0x193674u, 0x193684u, 0x193694u);
TMB_WAITS(0x1934e0);

// void uiIncognito(void): the start-up screen before the title. With checkCard_1114 set: uiGetInput and the UiMemCard's
// (shell + 0x19ec0) initialStartup. If shell + 0x19fe0 is set: setLoadedOptionsSettings, memcardInitDone = 1, the card
// reset(true), okToPlayCopyright = 1, checkCard_1114 = 0, uiSetPov(0x1d, false); then while okToPlayCopyright:
// movieElapsedTime_1115 = fields since movieStartTime and copyrightTimer counted up (unless negative). At 12 with no
// movie playing the copyright movie is queued (nextMovie = -1, movieEnable = 1, copyrightTimer = -1,
// gAllowInteruption = 0, movieStartTime now). After it (copyrightTimer -1) incogTimer counts up; at 12 with no movie
// playing: screen = nextScreen = 0, transitioning = 1, movieStartTime now, gAllowInteruption, nextMovie and incogTimer
// cleared. gAllowInteruption = 1 past 600 fields with copyrightTimer at 13 or more, or past 300 with it at -1.
TMB_ROUTINE(0x199b98, "uiIncognito__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetInput = 0x199880, kInitialStartup = 0x19e808, kApplySettings = 0x1934e0, kReset = 0x19e388,
        kSetPov = 0x19e2d8, kFieldCount = 0x1f6a48,
        kInput = 0x199bb4, kStarted = 0x199bc8, kApplied = 0x199bec, kWasReset = 0x199c08, kPovSet = 0x199c1c,
        kTimed = 0x199c30, kQueued = 0x199c6c, kLeft = 0x199cc8
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto elapsedOver = [&](uint32_t limitBits)
    {
        f[1] = bozo::ps2f::fromInt(call.read<uint32_t>(sym::movieElapsedTime_1115));
        call.leave(at, limitBits);
        f[0] = limitBits;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(v0, 1);
        return bozo::fcond(ctx);
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        const int32_t check = call.read<int32_t>(sym::checkCard_1114);
        call.leave(v0, static_cast<uint32_t>(check));
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        if (check != 0)
        {
            if (call.callGuest(8, kGetInput, kInput))
                return;
            from = kInput;
        }
        else
            from = kStarted;
    }
    if (from == kInput)
    {
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.leave(a0, call.reg(v0) + 0x19ec0);
        if (call.callGuest(8, kInitialStartup, kStarted))
            return;
        from = kStarted;
    }
    if (from == kStarted)
    {
        const uint32_t base = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(v1, 0x18000);
        call.leave(v0, base);
        call.leave(a0, call.read<uint32_t>(base + 0x1fe0));
        if (call.reg64(a0) == 0)
            return finish();
        call.leave(s0, 1);
        if (call.callGuest(8, kApplySettings, kApplied))
            return;
        from = kApplied;
    }
    if (from == kApplied)
    {
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.write<uint32_t>(sym::memcardInitDone, call.reg(s0));
        call.leave(a0, call.reg(v0) + 0x19ec0);
        call.leave(a1, 1);
        if (call.callGuest(8, kReset, kWasReset))
            return;
        from = kWasReset;
    }
    if (from == kWasReset)
    {
        call.write<uint32_t>(sym::okToPlayCopyright, call.reg(s0));
        call.leave(a0, 0x1d);
        call.write<uint32_t>(sym::checkCard_1114, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, kSetPov, kPovSet))
            return;
        from = kPovSet;
    }
    if (from == kPovSet)
    {
        const int32_t ok = call.read<int32_t>(sym::okToPlayCopyright);
        call.leave(v0, static_cast<uint32_t>(ok));
        call.leave(a1, call.read<uint32_t>(sym::copyrightTimer));
        if (ok != 0)
        {
            if (call.callGuest(8, kFieldCount, kTimed))
                return;
            from = kTimed;
        }
    }
    if (from == kTimed)
    {
        call.leave(v1, call.read<uint32_t>(sym::movieStartTime));
        call.leave(a1, call.read<uint32_t>(sym::copyrightTimer));
        call.leave(v0, call.reg(v0) - call.reg(v1));
        call.write<uint32_t>(sym::movieElapsedTime_1115, call.reg(v0));
        if (static_cast<int32_t>(call.reg(a1)) >= 0)
        {
            call.leave(a1, call.reg(a1) + 1);
            call.write<uint32_t>(sym::copyrightTimer, call.reg(a1));
        }
    }
    if (from == kPovSet || from == kTimed)
    {
        // The copyright movie queued at 12.
        bool queue = static_cast<int32_t>(call.reg(a1)) >= 12;
        call.leave(v0, 0xffffffff);
        if (queue)
        {
            call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
            queue = call.reg64(v0) == 0;
            call.leave(v0, 0xffffffff);
        }
        if (queue)
        {
            if (call.callGuest(8, kFieldCount, kQueued))
                return;
            from = kQueued;
        }
    }
    if (from == kQueued)
    {
        call.leave(a1, 0xffffffff);
        call.leave(v1, 0xffffffff);
        call.leave(a0, 1);
        call.write<uint32_t>(sym::movieStartTime, call.reg(v0));
        call.write<uint32_t>(sym::nextMovie, 0xffffffff);
        call.write<uint32_t>(sym::movieEnable, 1);
        call.write<uint32_t>(sym::copyrightTimer, 0xffffffff);
        call.write<uint32_t>(sym::gAllowInteruption, 0);
        call.leave(v0, 0xffffffff);
    }
    if (from == kPovSet || from == kTimed || from == kQueued)
    {
        // After the movie the incognito timer counts up; at 12 the title follows.
        const bool after = static_cast<int64_t>(call.reg64(a1)) == -1;
        call.leave(v0, call.read<uint32_t>(sym::incogTimer));
        if (after)
        {
            call.write<uint32_t>(sym::incogTimer, call.reg(v0) + 1);
            call.leave(v0, call.read<uint32_t>(sym::incogTimer));
        }
        bool leave = static_cast<int32_t>(call.reg(v0)) >= 12;
        call.leave(v0, static_cast<int32_t>(call.reg(a1)) < 13);
        if (leave)
        {
            call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
            leave = call.reg64(v0) == 0;
            call.leave(v0, static_cast<int32_t>(call.reg(a1)) < 13);
        }
        if (leave)
        {
            call.write<uint32_t>(sym::screen, 0);
            call.write<uint32_t>(sym::nextScreen, 0);
            if (call.callGuest(8, kFieldCount, kLeft))
                return;
            from = kLeft;
        }
    }
    if (from == kLeft)
    {
        call.leave(v1, 1);
        call.write<uint32_t>(sym::movieStartTime, call.reg(v0));
        call.write<uint32_t>(sym::transitioning, 1);
        call.write<uint32_t>(sym::gAllowInteruption, 0);
        call.write<uint32_t>(sym::nextMovie, 0);
        call.write<uint32_t>(sym::incogTimer, 0);
        call.leave(a1, call.read<uint32_t>(sym::copyrightTimer));
        call.leave(v0, static_cast<int32_t>(call.reg(a1)) < 13);
    }
    if (from != kPovSet && from != kTimed && from != kQueued && from != kLeft)
        return;
    // Interruptible: past 600 fields with copyrightTimer at 13 or more, past 300 with it at -1.
    const bool early = call.reg64(v0) != 0;
    call.leave(v0, 0xffffffff);
    bool allow = false;
    bool tryShort = true;
    if (!early)
    {
        if (elapsedOver(0x44160000))
        {
            allow = true;
            tryShort = false;
        }
        else
            call.leave(v0, 0xffffffff);
    }
    if (tryShort && static_cast<int64_t>(call.reg64(a1)) == -1)
        allow = elapsedOver(0x43960000);
    if (allow)
        call.write<uint32_t>(sym::gAllowInteruption, call.reg(v0));
    finish();
}
TMB_RESUMES(0x199b98, 0x199bb4u, 0x199bc8u, 0x199becu, 0x199c08u, 0x199c1cu, 0x199c30u, 0x199c6cu, 0x199cc8u);
TMB_WAITS(0x199b98);

// void printGameDescription(int mode): the game mode's description in the font (colour 0x6c, 0x1a, 0x1c; sizes to
// fit 0x2c x 0x16 at 0.9), centred at sub-pixel (0x1400, 0x14a0). Modes 1-7 through the table at 0x4ec640: 1
// "CHOOSE A CAR AND ADVANCE..." (0x4ec468), 2 "CHOOSE A CAR AND ARENA..." (0x4ec4b0), 3 the endless mode's text
// (0x4ec500) then printHighScore(shell + 0x19e3c), 4 "TWO PLAYERS FIGHT AS A TEAM." (0x4ec5b8), 5 nothing, 6 "TWO TO
// FOUR PLAYERS..." (0x4ec560), 7 "TWO PLAYERS CHOOSE AN ARENA..." (0x4ec5d8). The last call a tail jump.
TMB_ROUTINE(0x19c940, "printGameDescription__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSetColor = 0x1c4258, kFitSizes = 0x1c45d0, kSetCursor = 0x1c47b8, kPrintCentered = 0x1c4568,
        kPrintHighScore = 0x19cb20,
        kColored = 0x19c96c, kSized = 0x19c98c, kPrinted3 = 0x19ca3c,
        kTable = 0x4ec640, kScale = 0x4f9564, // 0.9f (gp - 0x590c)
        // The table's targets (mode 1..7) and the cursor calls' return addresses.
        kMode1 = 0x19c9b4, kMode2 = 0x19c9e8, kMode3 = 0x19ca1c, kMode4 = 0x19ca9c, kMode5 = 0x19cb04,
        kMode6 = 0x19ca68, kMode7 = 0x19cad0
    };
    struct Text
    {
        uint32_t target, cursorSet, text;
    };
    static constexpr Text kTexts[] = {
        {kMode1, 0x19c9c4, 0x4ec468}, {kMode2, 0x19c9f8, 0x4ec4b0}, {kMode3, 0x19ca2c, 0x4ec500},
        {kMode6, 0x19ca78, 0x4ec560}, {kMode4, 0x19caac, 0x4ec5b8}, {kMode7, 0x19cae0, 0x4ec5d8},
    };
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x40, {{s0, 0}, {s2, 0x20}, {s1, 0x10}, {ra, 0x30}});
        call.leave(a1, 0x6c);
        call.leave(a2, 0x1a);
        call.move(s0, a0);
        call.leave(a0, 0);
        call.leave(a3, 0x1c);
        if (call.callGuest(8, kSetColor, kColored))
            return;
        from = kColored;
    }
    if (from == kColored)
    {
        call.leave(s1, 0x140);
        f[12] = call.read<uint32_t>(kScale);
        call.leave(a0, 0);
        call.leave(a1, 0x2c);
        call.leave(a2, 0x16);
        f[13] = f[12];
        call.leave(s2, 0x14a);
        if (call.callGuest(8, kFitSizes, kSized))
            return;
        from = kSized;
    }
    const Text *text = nullptr;
    if (from == kSized)
    {
        call.leave(v1, call.reg(s0) - 1);
        const bool inTable = call.reg64(v1) < 7;
        call.leave(v0, 0x4f0000);
        if (!inTable)
            return finish();
        call.leave(v1, (call.reg(v1) << 2) + kTable);
        call.leave(v0, kTable);
        const uint32_t target = call.read<uint32_t>(call.reg(v1));
        call.leave(a0, target);
        if (target == kMode5)
            return finish();
        for (const Text &t : kTexts)
            if (t.target == target)
                text = &t;
        if (!text)
        {
            call.jumpGuest(target);
            return;
        }
        call.leave(a1, call.reg(s1) << 4);
        call.leave(a2, call.reg(s2) << 4);
        call.leave(a0, 0);
        if (call.callGuest(8, kSetCursor, text->cursorSet))
            return;
        from = text->cursorSet;
    }
    for (const Text &t : kTexts)
        if (t.cursorSet == from)
            text = &t;
    if (text && text->target != kMode3)
    {
        call.leave(a1, text->text);
        call.leave(a0, 0);
        finish();
        call.jumpGuest(kPrintCentered);
        return;
    }
    if (text)
    {
        call.leave(a0, 0);
        call.leave(a1, text->text);
        if (call.callGuest(8, kPrintCentered, kPrinted3))
            return;
        from = kPrinted3;
    }
    if (from == kPrinted3)
    {
        const uint32_t base = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(v0, 0x18000);
        call.leave(v1, base);
        call.leave(a0, call.read<uint32_t>(base + 0x1e3c));
        finish();
        call.jumpGuest(kPrintHighScore);
    }
}
TMB_RESUMES(0x19c940, 0x19c96cu, 0x19c98cu, 0x19c9c4u, 0x19c9f8u, 0x19ca2cu, 0x19ca3cu, 0x19ca78u, 0x19caacu, 0x19cae0u);

// void uiPlayMidgameMovie(void): setPov from pov_x/y/z[screen], movieTimer counted up, startTimeOut = now; s6 the
// fields since movieStartTime. Not triggered (midGameMovieTriggered): movie 0x85 queued (0x88 in the mode at shell +
// 0x1a35c == 4), triggered = 1. Triggered (1) with the black movie not yet (midGameBlackMovieTriggered), movieTimer
// past 10 and no movie playing: movie 0x88 queued, the black one triggered. Either: movieTimer and gAllowInteruption
// cleared, movieStartTime = now. Both triggered (1), movieTimer past 10, no movie playing: shell + 0x19fd4 cleared,
// uiGetInput, the game saved (saveGame(84) of the UiMemCard at shell + 0x19ec0); a failed save with shell + 0x19f88
// at 1 ends there; else with shell + 0x1a188 set the card is reset(true) and shell + 0x19fe4, + 0x19f88 = 1 (and the
// routine ends), else setPov from pov_x/y/z[90], screen = 90, both triggers and movieTimer cleared. Then
// gAllowInteruption = 1 past 300 fields.
TMB_ROUTINE(0x193b28, "uiPlayMidgameMovie__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, ra = 31
    };
    enum : uint32_t
    {
        kSetPov = 0x18f658, kFieldCount = 0x1f6a48, kGetInput = 0x199880, kSaveGame = 0x19eb78, kReset = 0x19e388,
        kPovSet = 0x193b88, kCounted = 0x193b98, kNow = 0x193ba0, kQueued = 0x193c44, kInput = 0x193c90,
        kSaved = 0x193ca0, kWasReset = 0x193cd8, kPovReset = 0x193d1c
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&]
    {
        call.close64(0x80, {{ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10},
                            {s0, 0}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        const uint32_t offset = call.read<uint32_t>(sym::screen) << 2;
        call.open64(0x80, {{s5, 0x50}, {s3, 0x30}, {s4, 0x40}, {s6, 0x60}, {s1, 0x10}, {ra, 0x70}, {s2, 0x20},
                           {s0, 0}});
        call.leave(s5, 0x480000);
        call.leave(s3, 0x480000);
        call.leave(s4, 0x480000);
        call.leave(a0, sym::pov_z + offset);
        call.leave(v1, sym::pov_x + offset);
        call.leave(a1, sym::pov_y);
        call.leave(v0, sym::pov_y + offset);
        f[12] = call.read<uint32_t>(sym::pov_x + offset);
        f[13] = call.read<uint32_t>(sym::pov_y + offset);
        f[14] = call.read<uint32_t>(sym::pov_z + offset);
        if (call.callGuest(8, kSetPov, kPovSet))
            return;
        from = kPovSet;
    }
    if (from == kPovSet)
    {
        call.leave(v0, call.read<uint32_t>(sym::movieTimer) + 1);
        call.write<uint32_t>(sym::movieTimer, call.reg(v0));
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        from = kCounted;
    }
    if (from == kCounted)
    {
        call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
        if (call.callGuest(8, kFieldCount, kNow))
            return;
        from = kNow;
    }
    if (from == kNow)
    {
        call.leave(v1, call.read<uint32_t>(sym::movieStartTime));
        call.leave(s1, call.read<uint32_t>(sym::midGameMovieTriggered));
        call.leave(s6, call.reg(v0) - call.reg(v1));
        call.move(a1, s1);
        bool queue = false;
        if (call.reg64(s1) == 0)
        {
            const uint32_t base = call.read<uint32_t>(sym::shell) + 0x18000;
            call.leave(a1, 4);
            call.leave(a0, base);
            const int32_t kind = call.read<int32_t>(base + 0x235c);
            call.leave(v1, static_cast<uint32_t>(kind));
            call.write<uint32_t>(sym::nextMovie, kind != 4 ? 0x85 : 0x88);
            call.leave(v0, 1);
            call.leave(s1, 1);
            call.write<uint32_t>(sym::movieEnable, 1);
            call.write<uint32_t>(sym::midGameMovieTriggered, 1);
            queue = true;
        }
        else
        {
            call.leave(v1, call.read<uint32_t>(sym::midGameBlackMovieTriggered));
            call.move(a0, v1);
            call.leave(v0, 1);
            if (call.reg64(v1) == 0 && static_cast<int64_t>(call.reg64(s1)) == 1)
            {
                const int32_t timer = call.read<int32_t>(sym::movieTimer);
                call.leave(v0, 1);
                if (timer >= 11)
                {
                    const int32_t playing = call.read<int32_t>(sym::movieIsPlaying);
                    call.leave(v0, 1);
                    if (playing == 0)
                    {
                        call.leave(v0, 0x88);
                        call.leave(v1, 1);
                        call.write<uint32_t>(sym::nextMovie, 0x88);
                        call.write<uint32_t>(sym::movieEnable, call.reg(s1));
                        call.write<uint32_t>(sym::midGameBlackMovieTriggered, 1);
                        queue = true;
                    }
                }
            }
            if (!queue)
            {
                // Both triggered: the save once the black movie is over.
                from = kPovReset;
                if (static_cast<int64_t>(call.reg64(a0)) == 1)
                {
                    const bool both = call.reg64(a1) == call.reg64(v1);
                    const int32_t timer = call.read<int32_t>(sym::movieTimer);
                    call.leave(v0, static_cast<uint32_t>(timer));
                    if (both)
                    {
                        const int32_t playing = call.read<int32_t>(sym::movieIsPlaying);
                        call.leave(v0, static_cast<uint32_t>(playing));
                        if (timer >= 11)
                        {
                            const uint32_t shell = call.read<uint32_t>(sym::shell);
                            call.leave(v0, shell);
                            if (playing == 0)
                            {
                                call.leave(s0, 0x18000);
                                call.leave(s2, 0x19ec0);
                                call.leave(v0, shell + 0x18000);
                                call.write<uint32_t>(shell + 0x18000 + 0x1fd4, 0);
                                if (call.callGuest(8, kGetInput, kInput))
                                    return;
                                from = kInput;
                            }
                        }
                    }
                }
            }
        }
        if (queue)
        {
            call.write<uint32_t>(sym::movieTimer, 0);
            call.write<uint32_t>(sym::gAllowInteruption, 0);
            if (call.callGuest(8, kFieldCount, kQueued))
                return;
            from = kQueued;
        }
    }
    if (from == kQueued)
    {
        call.write<uint32_t>(sym::movieStartTime, call.reg(v0));
        from = kPovReset;
    }
    if (from == kInput)
    {
        call.leave(a0, call.read<uint32_t>(sym::shell) + call.reg(s2));
        call.leave(a1, 0x54);
        if (call.callGuest(8, kSaveGame, kSaved))
            return;
        from = kSaved;
    }
    if (from == kSaved)
    {
        const bool saved = call.reg64(v0) != 0;
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(a0, shell);
        const uint32_t base = shell + call.reg(s0);
        call.leave(v0, base);
        if (!saved)
        {
            call.leave(v1, call.read<uint32_t>(base + 0x1f88));
            if (call.reg64(v1) == call.reg64(s1))
                return finish();
        }
        call.leave(v1, call.read<uint32_t>(base + 0x2188));
        call.leave(a0, shell + call.reg(s2));
        if (call.reg64(v1) != 0)
        {
            call.leave(a1, 1);
            if (call.callGuest(8, kReset, kWasReset))
                return;
            from = kWasReset;
        }
        else
        {
            call.leave(v0, call.reg(s3) + 0x6238);
            call.leave(v1, call.reg(s4) + 0x63f0);
            call.leave(a0, call.reg(s5) + 0x65a8);
            f[12] = call.read<uint32_t>(call.reg(v0) + 0x168);
            call.leave(v0, 0x5a);
            f[13] = call.read<uint32_t>(call.reg(v1) + 0x168);
            f[14] = call.read<uint32_t>(call.reg(a0) + 0x168);
            call.write<uint32_t>(sym::screen, 0x5a);
            call.write<uint32_t>(sym::midGameMovieTriggered, 0);
            call.write<uint32_t>(sym::midGameBlackMovieTriggered, 0);
            call.write<uint32_t>(sym::movieTimer, 0);
            if (call.callGuest(8, kSetPov, kPovReset))
                return;
            from = kPovReset;
        }
    }
    if (from == kWasReset)
    {
        const uint32_t base = call.read<uint32_t>(sym::shell) + call.reg(s0);
        call.leave(v0, base);
        call.write<uint32_t>(base + 0x1fe4, call.reg(s1));
        call.write<uint32_t>(base + 0x1f88, call.reg(s1));
        return finish();
    }
    if (from != kPovReset)
        return;
    f[1] = bozo::ps2f::fromInt(call.reg(s6));
    call.leave(at, 0x43960000); // 300.0f
    f[0] = 0x43960000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        call.write<uint32_t>(sym::gAllowInteruption, 1);
    finish();
}
TMB_RESUMES(0x193b28, 0x193b88u, 0x193b98u, 0x193ba0u, 0x193c44u, 0x193c90u, 0x193ca0u, 0x193cd8u, 0x193d1cu);
TMB_WAITS(0x193b28);

// void uiGameModes_MP(void): the multiplayer modes menu. uiCheckPads cleared, printGameDescription(
// whichModeDescription), uiGetInput, the cursor switch (shell + 0xa4) off. Up or down: playUpOrDownSound, the three
// highlight switches (+0xa8, +0xac, +0xb0) off, the mode (shell + 0x19bec) stepped (up -1, down +1) and wrapped
// (past 4 to 2, below 2 to 4), whichModeDescription from it (2: 6, 3: 4, 4: 7), then on to hierSetSwitch(the mode's
// switch (shell + 0xa0 + mode * 4), 1). x: shell sound 2, flashEnable = buttonToFlash = 1; mode 3: shell + 0x1a360 =
// 2, + 0x1a35c = 4, nextMovie = nextScreen = 3, transitioning; mode 2: + 0x1a35c = 6, nextScreen = 0x16,
// transitioning; mode 4: + 0x1a360 = 2, + 0x1a35c = 7, nextScreen = 5, nextMovie = 0x45, transitioning,
// firstLSMovieHasPlayed and currentLevel cleared. Triangle: back (transitioning, flashEnable = 1, nextMovie =
// buttonToFlash = 2, nextScreen = 0) and on to shell sound 3.
TMB_ROUTINE(0x195408, "uiGameModes_MP__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kDescribe = 0x19c940, kGetInput = 0x199880, kSetSwitch = 0x1d4ff8, kUpDownSound = 0x179788,
        kShellSound = 0x179720,
        kDescribed = 0x19542c, kInput = 0x195434, kCursorOff = 0x19544c, kSounded = 0x195474, kOff1 = 0x195484,
        kOff2 = 0x195494, kOff3 = 0x1954a4, kSelected = 0x195578
    };
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto shellBase = [&] { return call.read<uint32_t>(sym::shell); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.leave(a0, call.read<uint32_t>(sym::whichModeDescription));
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 0xffffffff);
        call.leave(s0, 1);
        call.write<uint32_t>(sym::uiCheckPads, 0);
        if (call.callGuest(8, kDescribe, kDescribed))
            return;
        from = kDescribed;
    }
    if (from == kDescribed)
    {
        if (call.callGuest(8, kGetInput, kInput))
            return;
        from = kInput;
    }
    if (from == kInput)
    {
        const uint32_t shell = shellBase();
        call.leave(v1, shell);
        call.leave(a1, 0);
        call.leave(v0, call.read<uint32_t>(sym::up_btn));
        call.leave(a0, call.read<uint32_t>(shell + 0xa4));
        if (call.reg64(v0) == 0)
            call.move(s1, s0);
        if (call.callGuest(8, kSetSwitch, kCursorOff))
            return;
        from = kCursorOff;
    }
    if (from == kCursorOff)
    {
        call.leave(a1, call.read<uint32_t>(sym::up_btn));
        const bool up = call.reg64(a1) != 0;
        call.leave(v0, shellBase());
        bool moved = up;
        if (!moved)
        {
            moved = call.read<uint32_t>(sym::down_btn) != 0;
            call.leave(v0, shellBase());
        }
        if (moved)
        {
            call.leave(a0, call.reg(v0) + 0x1a144);
            if (call.callGuest(8, kUpDownSound, kSounded))
                return;
            from = kSounded;
        }
        else
        {
            // x selects, triangle backs out.
            const bool x = call.read<uint32_t>(sym::x_btn) != 0;
            call.leave(v0, shellBase());
            if (x)
            {
                call.leave(a0, call.reg(v0) + 0x1a144);
                call.leave(a1, 2);
                if (call.callGuest(8, kShellSound, kSelected))
                    return;
                from = kSelected;
            }
            else
            {
                call.leave(v0, call.read<uint32_t>(sym::triangle_btn));
                if (call.reg64(v0) == 0)
                    return finish();
                const uint32_t shell = shellBase();
                call.leave(v0, shell);
                call.write<uint32_t>(sym::transitioning, call.reg(s0));
                call.leave(v1, 2);
                call.write<uint32_t>(sym::flashEnable, call.reg(s0));
                call.leave(a0, shell + 0x1a144);
                call.leave(a1, 3);
                call.write<uint32_t>(sym::nextMovie, 2);
                call.write<uint32_t>(sym::buttonToFlash, 2);
                call.write<uint32_t>(sym::nextScreen, 0);
                finish();
                call.jumpGuest(kShellSound);
                return;
            }
        }
    }
    // The three highlight switches off.
    if (from == kSounded || from == kOff1 || from == kOff2)
    {
        static constexpr uint32_t kSwitches[][2] = {{kSounded, 0xa8}, {kOff1, 0xac}, {kOff2, 0xb0}};
        static constexpr uint32_t kNext[] = {kOff1, kOff2, kOff3};
        for (int i = 0; i < 3; i++)
        {
            if (from != kSwitches[i][0])
                continue;
            call.leave(v0, shellBase());
            call.leave(a1, 0);
            call.leave(a0, call.read<uint32_t>(call.reg(v0) + kSwitches[i][1]));
            if (call.callGuest(8, kSetSwitch, kNext[i]))
                return;
            from = kNext[i];
        }
    }
    if (from == kOff3)
    {
        const uint32_t shell = shellBase();
        call.leave(a2, shell);
        call.leave(v0, 0x18000);
        const uint32_t base = shell + 0x18000;
        call.leave(a0, base);
        call.leave(v1, call.read<uint32_t>(base + 0x1bec) + call.reg(s1));
        const int32_t mode = static_cast<int32_t>(call.reg(v1));
        call.leave(v0, mode < 2);
        call.leave(v1, 0x10000);
        if (mode >= 5)
        {
            call.write<uint32_t>(base + 0x1bec, 2);
            call.write<uint32_t>(sym::whichModeDescription, 6);
        }
        else if (mode < 2)
        {
            call.write<uint32_t>(base + 0x1bec, 4);
            call.write<uint32_t>(sym::whichModeDescription, 7);
        }
        else
        {
            call.write<uint32_t>(base + 0x1bec, static_cast<uint32_t>(mode));
            if (mode == 2)
                call.write<uint32_t>(sym::whichModeDescription, 6);
            else if (mode == 3)
                call.write<uint32_t>(sym::whichModeDescription, 4);
            else if (mode == 4)
                call.write<uint32_t>(sym::whichModeDescription, 7);
        }
        call.leave(v1, base);
        const uint32_t current = call.read<uint32_t>(base + 0x1bec);
        call.leave(a1, 1);
        call.leave(v0, shell + (current << 2));
        call.leave(a0, call.read<uint32_t>(shell + (current << 2) + 0xa0));
        finish();
        call.jumpGuest(kSetSwitch);
        return;
    }
    if (from != kSelected)
        return;
    const uint32_t base = shellBase() + 0x18000;
    call.leave(v1, base - 0x18000);
    call.write<uint32_t>(sym::flashEnable, call.reg(s0));
    call.leave(a1, base);
    call.write<uint32_t>(sym::buttonToFlash, call.reg(s0));
    call.leave(a0, call.read<uint32_t>(base + 0x1bec));
    call.leave(v0, 3);
    if (static_cast<int64_t>(call.reg64(a0)) == 3)
    {
        call.leave(v0, 2);
        call.leave(v1, 4);
        call.write<uint32_t>(base + 0x2360, 2);
        call.write<uint32_t>(base + 0x235c, 4);
        call.write<uint32_t>(sym::nextMovie, call.reg(a0));
        call.write<uint32_t>(sym::nextScreen, call.reg(a0));
        call.write<uint32_t>(sym::transitioning, call.reg(s0));
    }
    call.leave(v0, call.read<uint32_t>(base + 0x1bec));
    call.leave(a0, 2);
    if (static_cast<int64_t>(call.reg64(v0)) == 2)
    {
        call.leave(v0, 6);
        call.leave(v1, 0x16);
        call.write<uint32_t>(base + 0x235c, 6);
        call.write<uint32_t>(sym::nextScreen, 0x16);
        call.write<uint32_t>(sym::transitioning, call.reg(s0));
    }
    call.leave(v1, call.read<uint32_t>(base + 0x1bec));
    call.leave(v0, 4);
    if (static_cast<int64_t>(call.reg64(v1)) == 4)
    {
        call.write<uint32_t>(base + 0x2360, call.reg(a0));
        call.leave(v0, 7);
        call.leave(v1, 5);
        call.leave(a0, 0x45);
        call.write<uint32_t>(base + 0x235c, 7);
        call.write<uint32_t>(sym::nextScreen, 5);
        call.write<uint32_t>(sym::nextMovie, 0x45);
        call.write<uint32_t>(sym::transitioning, call.reg(s0));
        call.write<uint32_t>(sym::firstLSMovieHasPlayed, 0);
        call.write<uint32_t>(sym::currentLevel, 0);
    }
    finish();
}
TMB_RESUMES(0x195408, 0x19542cu, 0x195434u, 0x19544cu, 0x195474u, 0x195484u, 0x195494u, 0x1954a4u, 0x195578u);
TMB_WAITS(0x195408);
// void levelLoadCharBlurb(int level, int page, float x): the story level's character blurb on the loading screen.
// The level picks the blurb (the jump table at 0x4f0b60: levels 0, 2 -> 1; 1 -> 0; 3 -> 4; 4 -> 6; 5, 6 -> 2; 8, 12 ->
// 5; 14 -> 3; 20 -> 7); any other level prints "ui:levelLoadCharBlurb: !!!!  Invalid 'STORY' level %d" (0x4eca30) and
// returns. The blurb table (0x4eff60, 0xc00 bytes: 0x180 a blurb, 0x18 a page of six line pointers) copied to sp
// (doubleword copies, unaligned when the table is not 8-aligned). Colour (0x32, 0x28, 0x1c); character sizes (in
// sub-pixels) 0x12 << 4, 0x13 << 4, -4 << 4, 3 << 4; the page's six lines printed centred at x (int)x << 4, y 0x5a0 +
// 0x1e0 a line. s0 the blurb, then the line's pointer; s1 the lines left; s2 y; s3 x << 4; s4 0x1e0; s7 page.
TMB_ROUTINE(0x19ded0, "levelLoadCharBlurb__Fiif", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFontSetColor = 0x1c4258, kFontSpritePrintCentered = 0x1c4568, kFontSetCharSizesInSubPixels = 0x1c4700, kFontSetCursorAtSubPixel = 0x1c47b8, kPrintf = 0x21d1c8, kInvalidReported = 0x19df8c, kColoured = 0x19e07c, kSized = 0x19e0a0, kCursorSet = 0x19e0d0, kLinePrinted = 0x19e0e4, kCopyUnaligned = 0x19dfc0, kCopy = 0x19e034, kLine = 0x19e0c0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kInvalidReported:
        goto invalidReported;
    case kCopyUnaligned:
        goto copyUnaligned;
    case kCopy:
        goto copy;
    case kColoured:
        goto coloured;
    case kSized:
        goto sized;
    case kLine:
        goto line;
    case kCursorSet:
        goto cursorSet;
    case kLinePrinted:
        goto linePrinted;
    default:
        return;
    }
    call.open64(0xc90, {{s7, 0xc70}, {s0, 0xc00}, {ra, 0xc80}, {s6, 0xc60}, {s5, 0xc50}, {s4, 0xc40}, {s3, 0xc30}, {s2, 0xc20}});
    call.leave(t1, 0x12);
    call.leave(a2, 0x13);
    call.move(s7, a1);
    call.move(s0, a0);
    call.leave(a3, 0xfffffffc);
    call.leave(t0, 3);
    call.leave(v0, call.reg64(s0) < 0x15ull);
    f[0] = bozo::ps2f::toInt(f[12]);
    call.leave(a1, f[0]);
    call.write<uint64_t>(call.sp() + 0xc10, call.reg64(s1));
    if (call.reg64(v0) == 0)
        goto invalid;
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(s0) << 2);
    call.leave(v0, call.reg(v0) + 0xb60);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x19df44: goto blurb1; case 0x19df3c: goto blurb0; case 0x19df4c: goto blurb4; case 0x19df54: goto blurb6; case 0x19df5c: goto blurb2; case 0x19df7c: goto invalid; case 0x19df64: goto blurb5; case 0x19df6c: goto blurb3; case 0x19df74: goto blurb7; default: break; }
        call.jumpGuest(target);
        return;
    }
blurb0:
    call.leave(s0, 0);
    goto toCopy;
blurb1:
    call.leave(s0, 1);
    goto toCopy;
blurb4:
    call.leave(s0, 4);
    goto toCopy;
blurb6:
    call.leave(s0, 6);
    goto toCopy;
blurb2:
    call.leave(s0, 2);
    goto toCopy;
blurb5:
    call.leave(s0, 5);
    goto toCopy;
blurb3:
    call.leave(s0, 3);
    goto toCopy;
blurb7:
    call.leave(s0, 7);
    goto toCopy;
invalid:
    call.leave(a0, 0x4f0000);
    call.move(a1, s0);
    call.leave(a0, call.reg(a0) - 0x35d0);
    if (call.callGuest(8, kPrintf, kInvalidReported)) return;
invalidReported:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xc80));
    goto done;
toCopy:
    call.leave(v1, 0x4f0000);
    call.leave(v1, call.reg(v1) - 0xa0);
    call.leave64(v0, call.reg64(v1) & 0x7ull);
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto aligned;
    call.leave(s6, call.reg(t1) << 4);
    call.leave(s5, call.reg(a2) << 4);
    call.leave(s2, call.reg(a3) << 4);
    call.leave(s1, call.reg(t0) << 4);
    call.leave(s3, call.reg(a1) << 4);
    call.leave(v0, call.reg(v1) + 0xc00);
copyUnaligned:
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, call.reg(v1), call.reg64(a1)));
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), call.reg64(a2)));
    call.leave64(a3, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x17), call.reg64(a3)));
    call.leave64(a3, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x10), call.reg64(a3)));
    call.leave64(t0, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x1f), call.reg64(t0)));
    call.leave64(t0, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x18), call.reg64(t0)));
    tmb::decomp::lifted::sdl(call, (call.reg(a0) + 7), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, call.reg(a0), call.reg64(a1));
    tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0xf), call.reg64(a2));
    tmb::decomp::lifted::sdr(call, (call.reg(a0) + 8), call.reg64(a2));
    tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x17), call.reg64(a3));
    tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x10), call.reg64(a3));
    tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x1f), call.reg64(t0));
    tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x18), call.reg64(t0));
    call.leave(v1, call.reg(v1) + 0x20);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.reg64(v1) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyUnaligned)) return;
        goto copyUnaligned;
    }
    call.leave(a0, 0);
    goto print;
aligned:
    call.leave(s6, call.reg(t1) << 4);
    call.leave(s5, call.reg(a2) << 4);
    call.leave(s2, call.reg(a3) << 4);
    call.leave(s1, call.reg(t0) << 4);
    call.leave(s3, call.reg(a1) << 4);
    call.leave(v0, call.reg(v1) + 0xc00);
copy:
    call.leave64(a1, call.read<uint64_t>(call.reg(v1)));
    call.leave64(a2, call.read<uint64_t>(call.reg(v1) + 8));
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 0x10));
    call.leave64(t0, call.read<uint64_t>(call.reg(v1) + 0x18));
    call.write<uint64_t>(call.reg(a0), call.reg64(a1));
    call.write<uint64_t>(call.reg(a0) + 8, call.reg64(a2));
    call.write<uint64_t>(call.reg(a0) + 0x10, call.reg64(a3));
    call.write<uint64_t>(call.reg(a0) + 0x18, call.reg64(t0));
    call.leave(v1, call.reg(v1) + 0x20);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.reg64(v1) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopy)) return;
        goto copy;
    }
    call.leave(a0, 0);
print:
    call.leave(a1, 0x32);
    call.leave(a2, 0x28);
    call.leave(a3, 0x1c);
    if (call.callGuest(8, kFontSetColor, kColoured)) return;
coloured:
    call.leave(v0, 0x1e);
    call.move(a3, s2);
    call.move(t0, s1);
    call.leave(s4, call.reg(v0) << 4);
    call.move(a1, s6);
    call.move(a2, s5);
    call.leave(a0, 0);
    call.leave(s2, 0x5a0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kSized)) return;
sized:
    call.leave(s1, 5);
    call.leave(v1, 0x18);
    call.leave(v0, 0x180);
    call.leave64(v0, bozo::mult(ctx->hi1, ctx->lo1, call.reg(s0), call.reg(v0)));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s7), call.reg(v1)));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(s0, call.reg(v1) + call.sp());
    call.move(a2, s2);
line:
    call.leave(a0, 0);
    call.move(a1, s3);
    call.leave(s2, call.reg(s2) + call.reg(s4));
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kCursorSet)) return;
cursorSet:
    call.leave(s1, call.reg(s1) - 0x1);
    call.leave(a1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a0, 0);
    call.leave(s0, call.reg(s0) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kLinePrinted)) return;
linePrinted:
    call.move(a2, s2);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        if (call.checkpoint(32, kLine)) return;
        goto line;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xc80));
done:
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xc70));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0xc60));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xc50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xc40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xc30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0xc20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0xc10));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0xc00));
    call.leave(sp, call.sp() + 0xc90);
    return;
}
TMB_RESUMES(0x19ded0, 0x19df8cu, 0x19dfc0u, 0x19e034u, 0x19e07cu, 0x19e0a0u, 0x19e0c0u, 0x19e0d0u, 0x19e0e4u);

// void uiGameModes_1P(void): the one-player game modes screen. uiCheckPads cleared; the description of
// whichModeDescription printed (printGameDescription); the input read (uiGetInput). The up arrow's switch (shell +
// 0x54) shown (0) unless up is held. Up or down: the move sound (playUpOrDownSound(shell + 0x1a144)), the down/left/
// right switches (+0x58, +0x5c, +0x60) cleared, and the choice moved by -1 (up) or 1, wrapping in 2..4: the bound is
// checked on this screen's choice (shell + 0x19be4 + screen * 4) but the choice written is screen 1's (+0x1be8, this
// screen); whichModeDescription set (2 -> 1, 3 -> 4, 4 -> 3); then the choice's switch (shell + (choice + screen *
// 0x14) * 4) set to 1 (hierSetSwitch,
// jumped to). X: the select sound (playShellSFXSound(.., 2)), flashEnable and buttonToFlash set; choice 2: +0x235c =
// +0x2360 = 1; choice 3: +0x235c = 2, +0x2360 = 1 and the switch at shell + 0x234 set to 1; choice 4: +0x2360 = 1,
// +0x235c = 3, the switch at +0x234 set to 2 and the one at +0x248 to 0xb; nextMovie 3, transitioning 1, nextScreen
// 3. Triangle: transitioning, flashEnable set, nextMovie and buttonToFlash 2, nextScreen 0, the back sound
// (playShellSFXSound(.., 3), jumped to). s0 the move (-1 / 1), then 0x18000; s1 3; s2 1.
TMB_ROUTINE(0x195140, "uiGameModes_1P__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayShellSFXSound = 0x179720, kPlayUpOrDownSound = 0x179788, kUiGetInput = 0x199880, kPrintGameDescription = 0x19c940, kHierSetSwitch = 0x1d4ff8, kDescribed = 0x195168, kInputRead = 0x195170, kUpShown = 0x195188, kMoveSounded = 0x1951b0, kDownCleared = 0x1951c0, kLeftCleared = 0x1951d0, kRightCleared = 0x1951e0, kSelectSounded = 0x1952e8, kChoice3Switch = 0x19534c, kChoice4Switch = 0x195384, kChoice4Movie = 0x195394
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s0, 0}, {ra, 0x30}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kDescribed:
        goto described;
    case kInputRead:
        goto inputRead;
    case kUpShown:
        goto upShown;
    case kMoveSounded:
        goto moveSounded;
    case kDownCleared:
        goto downCleared;
    case kLeftCleared:
        goto leftCleared;
    case kRightCleared:
        goto rightCleared;
    case kSelectSounded:
        goto selectSounded;
    case kChoice3Switch:
        goto choice3Switch;
    case kChoice4Switch:
        goto choice4Switch;
    case kChoice4Movie:
        goto choice4Movie;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s0, 0}, {ra, 0x30}, {s1, 0x10}});
    call.leave(a0, call.read<uint32_t>(sym::whichModeDescription));
    call.leave(s2, 1);
    call.leave(s0, 0xffffffff);
    call.write<uint32_t>(sym::uiCheckPads, 0);
    if (call.callGuest(8, kPrintGameDescription, kDescribed)) return;
described:
     if (call.callGuest(8, kUiGetInput, kInputRead)) return;
inputRead:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(v0, call.read<uint32_t>(sym::up_btn));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x54));
    if (call.reg64(v0) == 0)
        call.leave64(s0, call.reg64(s2));
    if (call.callGuest(8, kHierSetSwitch, kUpShown)) return;
upShown:
    call.leave(a1, call.read<uint32_t>(sym::up_btn));
    call.leave(v0, call.read<uint32_t>(sym::shell));
    if (call.reg64(a1) != 0)
        goto move;
    call.leave(v0, call.read<uint32_t>(sym::down_btn));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto notMove;
    }
move:
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kPlayUpOrDownSound, kMoveSounded)) return;
moveSounded:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x58));
    if (call.callGuest(8, kHierSetSwitch, kDownCleared)) return;
downCleared:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5c));
    if (call.callGuest(8, kHierSetSwitch, kLeftCleared)) return;
leftCleared:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60));
    if (call.callGuest(8, kHierSetSwitch, kRightCleared)) return;
rightCleared:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(a2, a1);
    call.leave(a1, call.reg(a2) + call.reg(v0));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(a1) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x1be4));
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 5);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x1be8));
        goto inRange;
    }
    call.leave(v0, 2);
    call.write<uint32_t>(call.reg(a1) + 0x1be8, call.reg(v0));
    call.write<uint32_t>(sym::whichModeDescription, call.reg(s2));
    goto showChoice;
inRange:
    call.leave(a0, call.reg(v0) + call.reg(s0));
    call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.leave(v0, 4);
    if (call.reg64(v1) == 0)
        goto setChoice;
    call.leave(v1, 3);
    call.write<uint32_t>(call.reg(a1) + 0x1be8, call.reg(v0));
    goto setDescription;
setChoice:
    call.leave(v0, 2);
    call.write<uint32_t>(call.reg(a1) + 0x1be8, call.reg(a0));
    if (call.reg64(a0) != call.reg64(v0))
        goto notChoice2;
    call.write<uint32_t>(sym::whichModeDescription, call.reg(s2));
    goto showChoice;
notChoice2:
    call.leave(v1, 3);
    if (call.reg64(a0) != call.reg64(v1))
    {
        call.leave(v0, 4);
        goto notChoice3;
    }
    call.write<uint32_t>(sym::whichModeDescription, call.reg(v0));
    goto showChoice;
notChoice3:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(a0, call.read<uint32_t>(sym::screen));
        if (c)
            goto choiceSwitch;
    }
setDescription:
    call.write<uint32_t>(sym::whichModeDescription, call.reg(v1));
showChoice:
    call.leave(a0, call.read<uint32_t>(sym::screen));
choiceSwitch:
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x9be4ull);
    call.leave(a1, 0x50);
    call.leave(v0, call.reg(a0) << 2);
    call.leave(v1, call.reg(a2) + call.reg(v1));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(a1)));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(a1, 1);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    finish();
    call.jumpGuest(kHierSetSwitch);
    return;
notMove:
    call.leave(v0, call.read<uint32_t>(sym::x_btn));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto notX;
    }
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a1, 2);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(s0, 0x10000);
    if (call.callGuest(8, kPlayShellSFXSound, kSelectSounded)) return;
selectSounded:
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(t0, 2);
    call.leave(a0, call.read<uint32_t>(sym::screen));
    call.leave(a2, call.reg(a1) + call.reg(s0));
    call.write<uint32_t>(sym::flashEnable, call.reg(s2));
    call.leave(a3, call.reg(a2) + 0x1be4);
    call.leave(v0, call.reg(a0) << 2);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.write<uint32_t>(sym::buttonToFlash, call.reg(s2));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, call.reg(a0) << 2);
    if (call.reg64(v1) != call.reg64(t0))
        goto notChoice2Picked;
    call.write<uint32_t>(call.reg(a2) + 0x235c, call.reg(s2));
    call.write<uint32_t>(call.reg(a2) + 0x2360, call.reg(s2));
notChoice2Picked:
    call.leave(s1, 3);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, call.reg(a0) << 2);
    if (call.reg64(v1) != call.reg64(s1))
        goto checkChoice4;
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x234));
    call.leave(a1, 1);
    call.write<uint32_t>(call.reg(a2) + 0x235c, call.reg(t0));
    call.write<uint32_t>(call.reg(a2) + 0x2360, call.reg(s2));
    if (call.callGuest(8, kHierSetSwitch, kChoice3Switch)) return;
choice3Switch:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(a0, call.read<uint32_t>(sym::screen));
    call.leave(v0, call.reg(a0) << 2);
checkChoice4:
    call.leave(a2, call.reg(a1) + call.reg(s0));
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(a0, 4);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1be4));
    if (call.reg64(v1) != call.reg64(a0))
    {
        call.write<uint32_t>(sym::nextMovie, call.reg(s1));
        goto picked;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x234));
    call.leave(a1, 2);
    call.write<uint32_t>(call.reg(a2) + 0x2360, call.reg(s2));
    call.write<uint32_t>(call.reg(a2) + 0x235c, call.reg(s1));
    if (call.callGuest(8, kHierSetSwitch, kChoice4Switch)) return;
choice4Switch:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x248));
    if (call.callGuest(8, kHierSetSwitch, kChoice4Movie)) return;
choice4Movie:
    call.write<uint32_t>(sym::nextMovie, call.reg(s1));
picked:
    call.write<uint32_t>(sym::transitioning, call.reg(s2));
    call.write<uint32_t>(sym::nextScreen, call.reg(s1));
    goto done;
notX:
    call.leave(v0, call.read<uint32_t>(sym::triangle_btn));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) == 0)
        goto restore;
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.write<uint32_t>(sym::transitioning, call.reg(s2));
    call.leave(v1, 2);
    call.write<uint32_t>(sym::flashEnable, call.reg(s2));
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(a1, 3);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.write<uint32_t>(sym::nextMovie, call.reg(v1));
    call.write<uint32_t>(sym::buttonToFlash, call.reg(v1));
    call.write<uint32_t>(sym::nextScreen, 0);
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kPlayShellSFXSound);
    return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x195140, 0x195168u, 0x195170u, 0x195188u, 0x1951b0u, 0x1951c0u, 0x1951d0u, 0x1951e0u, 0x1952e8u, 0x19534cu, 0x195384u, 0x195394u);
TMB_WAITS(0x195140);

// void uiFilmClutter(_fvector *, _fvector *): the shell's film clutter, moved every third call. clutterDelayCnt
// counts up to clutterDelay; then both reset (0, 2), a random clutter frame shown (hierSetSwitch(shell + 4,
// mathfRand(0, 0x27))) and a random offset r = mathfRandf(-50, 50) taken. The two clutter nodes (shell + 0x2110: A,
// shell + 0x1fc0: B; their transforms at +0x20, x at +0x10, z at +0x18): when shell + 0x18000 + 0x235c is clear or
// LoadBarScreenCount is set, B at (r, r + 1000). Else by screen: 0: A at (0, 0), B at (r, r); 1: side 1000; 3, 4,
// 0x1e, 0x1f: side 2000; 5: side 3000; 0x5a: side 4000 (a side d: A at (d, 0), B at (r + d, r)); 0xb: back -3000;
// 0xa: back -1000; 9: back -2000 (a back d: A at (0, d), B at (r, r + d)); 2: (1000, -1000); 7: (2000, -1000); 0x16:
// (1000, -2000); 0x12: (1000, -5000) (A at (x, z), B at (r + x, r + z)); other screens leave them. s0 A, s1 B, s2 2;
// f4 r.
TMB_ROUTINE(0x19a710, "uiFilmClutter__FP8_fvectorT0", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHierSetSwitch = 0x1d4ff8, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kFramePicked = 0x19a760, kFrameShown = 0x19a770, kOffsetPicked = 0x19a788
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFramePicked:
        goto framePicked;
    case kFrameShown:
        goto frameShown;
    case kOffsetPicked:
        goto offsetPicked;
    default:
        return;
    }
    call.leave(v0, call.read<uint32_t>(sym::clutterDelayCnt));
    call.leave(sp, call.sp() - 0x40);
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(v1, call.read<uint32_t>(sym::clutterDelay));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(s1));
    call.write<uint64_t>(call.sp(), call.reg64(s0));
    call.leave(s1, call.reg(a0) + 0x1fc0);
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(ra));
    call.leave(s0, call.reg(a0) + 0x2110);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(s2));
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    call.write<uint32_t>(sym::clutterDelayCnt, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto done;
    call.leave(s2, 2);
    call.write<uint32_t>(sym::clutterDelayCnt, 0);
    call.write<uint32_t>(sym::clutterDelay, call.reg(s2));
    call.leave(a0, 0);
    call.leave(a1, 0x27);
    if (call.callGuest(8, kMathfRand, kFramePicked)) return;
framePicked:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.move(a1, v0);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 4));
    if (call.callGuest(8, kHierSetSwitch, kFrameShown)) return;
frameShown:
    call.leave(at, 0xc2480000); // -50.0f
    f[12] = call.reg(at);
    call.leave(at, 0x42480000); // 50.0f
    f[13] = call.reg(at);
     if (call.callGuest(8, kMathfRandf, kOffsetPicked)) return;
offsetPicked:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x235c));
    f[4] = f[0];
    if (call.reg64(a0) == 0)
        goto loading;
    call.leave(v0, call.read<uint32_t>(sym::LoadBarScreenCount));
    call.leave(v1, call.read<uint32_t>(sym::screen));
    if (call.reg64(v0) == 0)
        goto byScreen;
loading:
    f[0] = 0;
    call.leave(at, 0x447a0000); // 1000.0f
    f[1] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[4], f[0]);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
    f[1] = bozo::fadd(ctx, f[4], f[1]);
    call.write<uint32_t>(call.reg(v0) + 0x10, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[1]);
    goto done;
byScreen:
    call.move(a0, v1);
    if (call.reg64(v1) != 0)
        goto notScreen0;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.write<uint32_t>(call.reg(v0) + 0x10, 0);
    call.write<uint32_t>(call.reg(v0) + 0x18, 0);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x10);
    f[0] = bozo::fadd(ctx, f[4], f[0]);
    call.write<uint32_t>(call.reg(v1) + 0x18, f[0]);
    call.write<uint32_t>(call.reg(v1) + 0x10, f[0]);
    goto done;
notScreen0:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0xb);
        if (c)
            goto notScreen1;
    }
    call.leave(at, 0x447a0000); // 1000.0f
    f[1] = call.reg(at);
     goto side;
notScreen1:
    if (call.reg64(v1) != call.reg64(v0))
        goto notScreenB;
    f[1] = call.read<uint32_t>(0x4f9550); // -3000.0f
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    goto back;
notScreenB:
    call.leave(v0, 0x16);
    if (call.reg64(v1) != call.reg64(s2))
        goto notScreen2;
    call.leave(at, 0x447a0000); // 1000.0f
    f[2] = call.reg(at);
     goto corner2000;
notScreen2:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x12);
        if (c)
            goto notScreen16;
    }
    call.leave(at, 0x447a0000); // 1000.0f
    f[2] = call.reg(at);
    call.leave(at, 0xc4fa0000); // -2000.0f
    f[0] = call.reg(at);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20));
    goto corner;
notScreen16:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto notScreen12;
    }
    call.leave(at, 0x447a0000); // 1000.0f
    f[2] = call.reg(at);
    f[0] = call.read<uint32_t>(0x4f9554); // -5000.0f
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20));
    goto corner;
notScreen12:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto notScreen3;
    }
    call.leave(at, 0x44fa0000); // 2000.0f
    f[1] = call.reg(at);
     goto side;
notScreen3:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x1e);
        if (c)
            goto notScreen4;
    }
    call.leave(at, 0x44fa0000); // 2000.0f
    f[1] = call.reg(at);
     goto side;
notScreen4:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x1f);
        if (c)
            goto notScreen1e;
    }
    call.leave(at, 0x44fa0000); // 2000.0f
    f[1] = call.reg(at);
     goto side;
notScreen1e:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto notScreen1f;
    }
    call.leave(at, 0x44fa0000); // 2000.0f
    f[1] = call.reg(at);
     goto side;
notScreen1f:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto notScreen5;
    }
    f[1] = call.read<uint32_t>(0x4f9558); // 3000.0f
     goto side;
notScreen5:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0xa);
        if (c)
            goto notScreen7;
    }
    call.leave(at, 0x44fa0000); // 2000.0f
    f[2] = call.reg(at);
corner2000:
    call.leave(at, 0xc47a0000); // -1000.0f
    f[0] = call.reg(at);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20));
corner:
    f[3] = bozo::fadd(ctx, f[4], f[2]);
    f[1] = bozo::fadd(ctx, f[4], f[0]);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.write<uint32_t>(call.reg(v1) + 0x18, f[0]);
    call.write<uint32_t>(call.reg(v1) + 0x10, f[2]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[1]);
    call.write<uint32_t>(call.reg(v0) + 0x10, f[3]);
    goto done;
notScreen7:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 9);
        if (c)
            goto notScreenA;
    }
    call.leave(at, 0xc47a0000); // -1000.0f
    f[1] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    goto back;
notScreenA:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x5a);
        if (c)
            goto notScreen9;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.leave(at, 0xc4fa0000); // -2000.0f
    f[1] = call.reg(at);
back:
    call.write<uint32_t>(call.reg(v0) + 0x10, 0);
    f[2] = bozo::fadd(ctx, f[4], f[1]);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[1]);
    f[0] = bozo::fadd(ctx, f[4], f[0]);
    call.write<uint32_t>(call.reg(v1) + 0x18, f[2]);
    call.write<uint32_t>(call.reg(v1) + 0x10, f[0]);
    goto done;
notScreen9:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(at, 0x457a0000); // 4000.0f
    f[1] = call.reg(at);
side:
    f[0] = 0;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20));
    f[2] = bozo::fadd(ctx, f[4], f[1]);
    f[0] = bozo::fadd(ctx, f[4], f[0]);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.write<uint32_t>(call.reg(v1) + 0x18, 0);
    call.write<uint32_t>(call.reg(v1) + 0x10, f[1]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x10, f[2]);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x19a710, 0x19a760u, 0x19a770u, 0x19a788u);

// void printHighScore(int score): the score in five digits (the digit strings at 0x4ec660: "0".."9", index 10 " ").
// Ten-thousands (s3), thousands (s5), hundreds (s6), tens (s7) and units (sp + 0x30) split by division (the divide
// traps are the compiler's zero checks); under 10000 the leading zeros blanked (index 10). Colour (0x80, 0x2e, 0x1c);
// sizes fit to the screen (0x2c, 0x16, 0.9f, 0.9f). The first digit's x by the score's size: under 10 0x16a, 100
// 0x17b, 1000 0x18c, 10000 0x19d, else 0x1ae; the digits 0x11 apart at y 0x172 (sub-pixels: << 4), printed centred;
// above 0xfffe a sixth string (gp - 0x3dc0) after them. s0 score, then x offsets; s1 y, then x offsets; s2 y << 4;
// s4 x; fp 0x11.
TMB_ROUTINE(0x19cb20, "printHighScore__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, gp = 28, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFontSetColor = 0x1c4258, kFontSpritePrintCentered = 0x1c4568, kFontSetCharSizesToFitScreen = 0x1c45d0, kFontSetCursorAtSubPixel = 0x1c47b8, kColoured = 0x19cc7c, kSized = 0x19cc94, kBigTenThousandsAt = 0x19cd00, kBigTenThousands = 0x19cd1c, kBigThousandsAt = 0x19cd30, kBigThousands = 0x19cd44, kBigHundredsAt = 0x19cd58, kBigHundreds = 0x19cd6c, kBigTensAt = 0x19cd84, kBigTens = 0x19cd98, kBigUnitsAt = 0x19cdac, kBigUnits = 0x19cdc4, kBigSuffixAt = 0x19cddc, kBigSuffix = 0x19cde8, kTenThousandsAt = 0x19ce04, kTenThousands = 0x19ce1c, kThousandsAt = 0x19ce30, kThousands = 0x19ce44, kHundredsAt = 0x19ce58, kHundreds = 0x19ce6c, kTensAt = 0x19ce84, kTens = 0x19ce98, kUnitsAt = 0x19ceb0, kUnits = 0x19cec8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kColoured:
        goto coloured;
    case kSized:
        goto sized;
    case kBigTenThousandsAt:
        goto bigTenThousandsAt;
    case kBigTenThousands:
        goto bigTenThousands;
    case kBigThousandsAt:
        goto bigThousandsAt;
    case kBigThousands:
        goto bigThousands;
    case kBigHundredsAt:
        goto bigHundredsAt;
    case kBigHundreds:
        goto bigHundreds;
    case kBigTensAt:
        goto bigTensAt;
    case kBigTens:
        goto bigTens;
    case kBigUnitsAt:
        goto bigUnitsAt;
    case kBigUnits:
        goto bigUnits;
    case kBigSuffixAt:
        goto bigSuffixAt;
    case kBigSuffix:
        goto bigSuffix;
    case kTenThousandsAt:
        goto tenThousandsAt;
    case kTenThousands:
        goto tenThousands;
    case kThousandsAt:
        goto thousandsAt;
    case kThousands:
        goto thousands;
    case kHundredsAt:
        goto hundredsAt;
    case kHundreds:
        goto hundreds;
    case kTensAt:
        goto tensAt;
    case kTens:
        goto tens;
    case kUnitsAt:
        goto unitsAt;
    case kUnits:
        goto units;
    default:
        return;
    }
    call.open64(0xe0, {{s0, 0x40}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s1, 0x50}, {ra, 0xd0}, {s2, 0x60}});
    call.leave(v0, 0x2710);
    call.leave(a1, 0xa);
    call.move(s0, a0);
    bozo::div(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0));
    call.leave(a2, 0x3e8);
    call.leave(a3, 0x64);
    call.leave(fp, 0x11);
    call.leave(s4, 0x1ae);
    call.leave(s1, 0x172);
    call.leave64(a0, ctx->lo);
    bozo::div(ctx->hi, ctx->lo, call.reg(s0), call.reg(a1));
    call.move(s3, a0);
    call.leave64(v1, ctx->hi);
    call.leave64(t0, ctx->lo);
    call.write<uint32_t>(call.sp() + 0x30, call.reg(v1));
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x19cb8c;
        bozo_break(rdram, ctx, rt, 0x7);
        goto split;
    }
split:
    call.leave(v1, 0xa);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(v0)));
    call.leave(v0, call.reg(s0) - call.reg(v0));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(a2));
    call.leave64(v1, ctx->lo);
    call.move(s5, v1);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s5), call.reg(a2)));
    call.leave(v0, call.reg(v0) - call.reg(a0));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(a3));
    call.leave64(v1, ctx->lo);
    call.move(s6, v1);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s6), call.reg(a3)));
    call.leave(v0, call.reg(v0) - call.reg(a0));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(v0, ctx->lo);
    call.move(s7, v0);
    if (call.reg64(s3) != 0)
        goto print;
    bozo::div(ctx->hi, ctx->lo, call.reg(s0), call.reg(a2));
    bozo::div(ctx->hi1, ctx->lo1, call.reg(s0), call.reg(a3));
    call.leave(v0, 0x3e8);
    call.leave(v1, 0x64);
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x19cbe8;
        bozo_break(rdram, ctx, rt, 0x7);
        goto blankZeros;
    }
blankZeros:
    call.leave(s3, 0xa);
    call.leave(v0, 0xa);
    if (call.reg64(t0) == 0)
        call.leave64(s7, call.reg64(s3));
    call.leave64(a0, ctx->lo);
    call.leave64(a1, ctx->lo1);
    if (call.reg64(a0) == 0)
        call.leave64(s5, call.reg64(s3));
    if (call.reg64(a1) == 0)
        call.leave64(s6, call.reg64(s3));
print:
    call.leave(v1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, 0x80);
    call.leave(a2, 0x2e);
    call.leave(t2, call.reg(v1) - 0x39a0);
    call.leave64(v0, tmb::decomp::lifted::ldl(call, (call.reg(t2) + 7), call.reg64(v0)));
    call.leave64(v0, tmb::decomp::lifted::ldr(call, call.reg(t2), call.reg64(v0)));
    call.leave64(t0, tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0xf), call.reg64(t0)));
    call.leave64(t0, tmb::decomp::lifted::ldr(call, (call.reg(t2) + 8), call.reg64(t0)));
    call.leave64(t1, tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0x17), call.reg64(t1)));
    call.leave64(t1, tmb::decomp::lifted::ldr(call, (call.reg(t2) + 0x10), call.reg64(t1)));
    tmb::decomp::lifted::sdl(call, (call.sp() + 7), call.reg64(v0));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(v0));
    tmb::decomp::lifted::sdl(call, (call.sp() + 0xf), call.reg64(t0));
    tmb::decomp::lifted::sdr(call, (call.sp() + 8), call.reg64(t0));
    tmb::decomp::lifted::sdl(call, (call.sp() + 0x17), call.reg64(t1));
    tmb::decomp::lifted::sdr(call, (call.sp() + 0x10), call.reg64(t1));
    call.leave64(v0, tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0x1f), call.reg64(v0)));
    call.leave64(v0, tmb::decomp::lifted::ldr(call, (call.reg(t2) + 0x18), call.reg64(v0)));
    call.leave64(t0, tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0x27), call.reg64(t0)));
    call.leave64(t0, tmb::decomp::lifted::ldr(call, (call.reg(t2) + 0x20), call.reg64(t0)));
    call.leave(t1, call.read<uint32_t>(call.reg(t2) + 0x28));
    tmb::decomp::lifted::sdl(call, (call.sp() + 0x1f), call.reg64(v0));
    tmb::decomp::lifted::sdr(call, (call.sp() + 0x18), call.reg64(v0));
    tmb::decomp::lifted::sdl(call, (call.sp() + 0x27), call.reg64(t0));
    tmb::decomp::lifted::sdr(call, (call.sp() + 0x20), call.reg64(t0));
    call.write<uint32_t>(call.sp() + 0x28, call.reg(t1));
    call.leave(a3, 0x1c);
    if (call.callGuest(8, kFontSetColor, kColoured)) return;
coloured:
    f[12] = call.read<uint32_t>(0x4f9568); // 0.9f
    call.leave(a0, 0);
    call.leave(a1, 0x2c);
    call.leave(a2, 0x16);
    f[13] = f[12];
    if (call.callGuest(8, kFontSetCharSizesToFitScreen, kSized)) return;
sized:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s0) - 0xa);
        if (c)
            goto notUnder10;
    }
    call.leave(s4, 0x16a);
    goto digits;
notUnder10:
    call.leave(v0, call.reg64(v0) < 0x5aull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s0) - 0x64);
        if (c)
            goto notUnder100;
    }
    call.leave(s4, 0x17b);
    goto digits;
notUnder100:
    call.leave(v0, call.reg64(v0) < 0x384ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s0) - 0x3e8);
        if (c)
            goto notUnder1000;
    }
    call.leave(s4, 0x18c);
    goto digits;
notUnder1000:
    call.leave(v1, 0x2327);
    call.leave(v1, call.reg64(v1) < call.reg64(v0));
    call.leave(a0, 0x19d);
    if (call.reg64(v1) == 0)
        call.leave64(s4, call.reg64(a0));
digits:
    call.leave64(v0, 0 | 0xfffeull);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s0)));
    call.leave(s2, call.reg(s1) << 4);
    if (call.reg64(v0) == 0)
        goto fiveDigits;
    call.leave(a0, 0);
    call.leave(a1, call.reg(s4) << 4);
    call.move(a2, s2);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kBigTenThousandsAt)) return;
bigTenThousandsAt:
    call.leave(s0, call.reg(fp) << 1);
    call.leave(v0, call.reg(s3) << 2);
    call.leave(a0, 0);
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(s1, call.reg(fp) << 2);
    call.leave(a1, call.read<uint32_t>(call.reg(v1)));
    if (call.callGuest(8, kFontSpritePrintCentered, kBigTenThousands)) return;
bigTenThousands:
    call.leave(a1, call.reg(s4) + 0x11);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) << 4);
    call.move(a2, s2);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kBigThousandsAt)) return;
bigThousandsAt:
    call.leave(v1, call.reg(s5) << 2);
    call.leave(a0, 0);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kFontSpritePrintCentered, kBigThousands)) return;
bigThousands:
    call.leave(a1, call.reg(s4) + call.reg(s0));
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) << 4);
    call.move(a2, s2);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kBigHundredsAt)) return;
bigHundredsAt:
    call.leave(v1, call.reg(s6) << 2);
    call.leave(a0, 0);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kFontSpritePrintCentered, kBigHundreds)) return;
bigHundreds:
    call.leave(s0, call.reg(s0) + 0x11);
    call.leave(a0, 0);
    call.leave(s0, call.reg(s4) + call.reg(s0));
    call.move(a2, s2);
    call.leave(a1, call.reg(s0) << 4);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kBigTensAt)) return;
bigTensAt:
    call.leave(v1, call.reg(s7) << 2);
    call.leave(a0, 0);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kFontSpritePrintCentered, kBigTens)) return;
bigTens:
    call.leave(a1, call.reg(s4) + call.reg(s1));
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) << 4);
    call.move(a2, s2);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kBigUnitsAt)) return;
bigUnitsAt:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x30));
    call.leave(a0, 0);
    call.leave(v1, call.reg(v0) << 2);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kFontSpritePrintCentered, kBigUnits)) return;
bigUnits:
    call.leave(s1, call.reg(s1) + 0x11);
    call.move(a2, s2);
    call.leave(s1, call.reg(s4) + call.reg(s1));
    call.leave(a0, 0);
    call.leave(a1, call.reg(s1) << 4);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kBigSuffixAt)) return;
bigSuffixAt:
    call.leave(a1, call.reg(gp) - 0x3dc0);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSpritePrintCentered, kBigSuffix)) return;
bigSuffix:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
    goto done;
fiveDigits:
    call.leave(s1, call.reg(s1) << 4);
    call.leave(a0, 0);
    call.leave(a1, call.reg(s4) << 4);
    call.move(a2, s1);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kTenThousandsAt)) return;
tenThousandsAt:
    call.leave(s0, call.reg(fp) << 1);
    call.leave(v1, call.reg(s3) << 2);
    call.leave(a0, 0);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kFontSpritePrintCentered, kTenThousands)) return;
tenThousands:
    call.leave(a1, call.reg(s4) + 0x11);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) << 4);
    call.move(a2, s1);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kThousandsAt)) return;
thousandsAt:
    call.leave(v1, call.reg(s5) << 2);
    call.leave(a0, 0);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kFontSpritePrintCentered, kThousands)) return;
thousands:
    call.leave(a1, call.reg(s4) + call.reg(s0));
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) << 4);
    call.move(a2, s1);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kHundredsAt)) return;
hundredsAt:
    call.leave(v1, call.reg(s6) << 2);
    call.leave(a0, 0);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kFontSpritePrintCentered, kHundreds)) return;
hundreds:
    call.leave(s0, call.reg(s0) + 0x11);
    call.leave(a0, 0);
    call.leave(s0, call.reg(s4) + call.reg(s0));
    call.move(a2, s1);
    call.leave(a1, call.reg(s0) << 4);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kTensAt)) return;
tensAt:
    call.leave(v1, call.reg(s7) << 2);
    call.leave(a0, 0);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kFontSpritePrintCentered, kTens)) return;
tens:
    call.leave(a1, call.reg(fp) << 2);
    call.move(a2, s1);
    call.leave(a1, call.reg(s4) + call.reg(a1));
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) << 4);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kUnitsAt)) return;
unitsAt:
    call.leave(t0, call.read<uint32_t>(call.sp() + 0x30));
    call.leave(a0, 0);
    call.leave(v1, call.reg(t0) << 2);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kFontSpritePrintCentered, kUnits)) return;
units:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
done:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x40));
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x19cb20, 0x19cc7cu, 0x19cc94u, 0x19cd00u, 0x19cd1cu, 0x19cd30u, 0x19cd44u, 0x19cd58u, 0x19cd6cu, 0x19cd84u, 0x19cd98u, 0x19cdacu, 0x19cdc4u, 0x19cddcu, 0x19cde8u, 0x19ce04u, 0x19ce1cu, 0x19ce30u, 0x19ce44u, 0x19ce58u, 0x19ce6cu, 0x19ce84u, 0x19ce98u, 0x19ceb0u, 0x19cec8u);
