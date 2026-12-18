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
// void uiInitScreens(_cs *cs): puts the shell's screens in their starting state. shellHi below is shell + 0x18000;
// a switch slot is the hier node pointer at shell + (screen * 0x14 + entry) * 4 (what uiGameModes_1P calls the
// choice's switch). In order:
// - the transforms (node +0x20) of the nodes at shell + 0x171a0, 0x17140, 0x17200, 0x17170, 0x17230 get z (+0x18)
//   3000.0, 0, 0, 0, 0.
// - the camera positions per screen, pov_x/pov_y/pov_z[screen] (float arrays): screens 0..11, 18, 22, 29, 80, 81, 90,
//   91. x: 0, 9, 10, 11 321; 1, 2, 6, 18, 22, 80, 81 1321; 3, 4, 7 2321; 5 3321; 90, 91 4321; 8 -1680; 29 0. y: -509
//   everywhere but 8 (-510) and 29 (0). z: 0, 1, 3, 4, 5, 90 -224; 2, 7, 10, 91 -1224; 6, 9, 22 -2224; 11, 80 -3224;
//   81 -4224; 18 -5224; 8 -190; 29 1000. (The floats come from 0x4f94c4.. and lui immediates.)
// - cs +0x60, +0x64, +0x68 cleared.
// - every screen 0..100: the switch slots 1..count, count = shellHi[+0x1a50 + screen * 4], switched off
//   (hierSetSwitch(slot, 0)); the screen's first slot is read before the count test (a0 = shell, unused when empty).
// - carInfo = CItoCS = 0; the screens' choices shellHi[+0x1be4/+0x1be8/+0x1bec/+0x1bf0] (screens 0..3) = 2, 2, 2, 3.
// - hierSetSwitch on: shell[+0x8] 1, [+0x1c] 1, [+0x54] 0, screen 1's choice (shell[+0x50 + choice * 4]) 1, [+0xa4] 0,
//   screen 2's choice (+0xa0) 1, screen 10's slot for screen 1's choice (+0x320 + shellHi[+0x1be8] * 4) 0, [+0x324]
//   0, [+0x32c] 1, [+0x330] 1, [+0x334]/[+0x338]/[+0x33c] 0, [+0x6e4] 1, [+0x6e8] 0, [+0x6ec..+0x6fc] 3, screen 3's
//   choice (+0xf0) currentCar, [+0x10c] 0, [+0x108] 0x10, [+0x100] 0, [+0x240] 0, [+0x19c] 0; the posters
//   [+0x964]/[+0x968]/[+0x96c] = shellHi[+0x2220/+0x2258/+0x2290 + currentPoster * 4]; currentPoster 10..12: [+0x964]
//   2; currentPoster 9..12: [+0x968] 2; [+0x144..+0x150] 0xb; [+0x194] 0, [+0x1a0] 0; [+0x198] 7 when shellHi[+0x2360]
//   >= 3, else 0; [+0x234] 1, [+0x248] 0xb, [+0x250..+0x274] 0, [+0x1e4..+0x1f4] 0, [+0x1f8] 2.
// - offsetButtonLegend(0.0f); uiFadeText(n, 2) for n = 0, 1, 2, 10, 9, 3, 5, 22, then 7 (jumped to).
// s0 0x18000 (shellHi's offset); s2 screen * 4; s3 0x18000; s4 the screen; s5 0x50; s0 in the loop the entry; s1
// screen + 1.
TMB_ROUTINE(0x18f868, "uiInitScreens__FP3_cs", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kOffsetButtonLegend = 0x18f6a8, kUiFadeText = 0x199ef0, kHierSetSwitch = 0x1d4ff8, kSwitchedOff = 0x18fab8, kSwitch08Set = 0x18fb28, kSwitch1cSet = 0x18fb38, kSwitch54Set = 0x18fb48, kScreen1ChoiceSet = 0x18fb68, kSwitchA4Set = 0x18fb78, kScreen2ChoiceSet = 0x18fb98, kScreen10ChoiceSet = 0x18fbb8, kSwitch324Set = 0x18fbc8, kSwitch32cSet = 0x18fbd8, kSwitch330Set = 0x18fbe8, kSwitch334Set = 0x18fbf8, kSwitch338Set = 0x18fc08, kSwitch33cSet = 0x18fc18, kSwitch6e4Set = 0x18fc28, kSwitch6e8Set = 0x18fc38, kSwitch6ecSet = 0x18fc48, kSwitch6f0Set = 0x18fc58, kSwitch6f4Set = 0x18fc68, kSwitch6f8Set = 0x18fc78, kSwitch6fcSet = 0x18fc88, kScreen3CarSet = 0x18fca8, kSwitch10cSet = 0x18fcb8, kSwitch108Set = 0x18fcc8, kSwitch100Set = 0x18fcd8, kSwitch240Set = 0x18fce8, kSwitch19cSet = 0x18fcf8, kPoster964Set = 0x18fd18, kPoster968Set = 0x18fd38, kPoster96cSet = 0x18fd58, kPoster964Forced = 0x18fd78, kPoster968Forced = 0x18fd98, kSwitch144Set = 0x18fda8, kSwitch148Set = 0x18fdb8, kSwitch14cSet = 0x18fdc8, kSwitch150Set = 0x18fdd8, kSwitch194Set = 0x18fde8, kSwitch1a0Set = 0x18fdf8, kSwitch198Set7 = 0x18fe18, kSwitch198Cleared = 0x18fe28, kSwitch234Set = 0x18fe38, kSwitch248Set = 0x18fe48, kSwitch250Set = 0x18fe58, kSwitch254Set = 0x18fe68, kSwitch258Set = 0x18fe78, kSwitch25cSet = 0x18fe88, kSwitch260Set = 0x18fe98, kSwitch264Set = 0x18fea8, kSwitch268Set = 0x18feb8, kSwitch26cSet = 0x18fec8, kSwitch270Set = 0x18fed8, kSwitch274Set = 0x18fee8, kSwitch1e4Set = 0x18fef8, kSwitch1e8Set = 0x18ff08, kSwitch1ecSet = 0x18ff18, kSwitch1f0Set = 0x18ff28, kSwitch1f4Set = 0x18ff38, kSwitch1f8Set = 0x18ff48, kLegendOffset = 0x18ff54, kFaded0 = 0x18ff60, kFaded1 = 0x18ff6c, kFaded2 = 0x18ff78, kFaded10 = 0x18ff84, kFaded9 = 0x18ff90, kFaded3 = 0x18ff9c, kFaded5 = 0x18ffa8, kFaded22 = 0x18ffb4, kSlotOff = 0x18fa98, kScreen = 0x18fa78
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {ra, 0x60}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kScreen:
        goto screen;
    case kSlotOff:
        goto slotOff;
    case kSwitchedOff:
        goto switchedOff;
    case kSwitch08Set:
        goto switch08Set;
    case kSwitch1cSet:
        goto switch1cSet;
    case kSwitch54Set:
        goto switch54Set;
    case kScreen1ChoiceSet:
        goto screen1ChoiceSet;
    case kSwitchA4Set:
        goto switchA4Set;
    case kScreen2ChoiceSet:
        goto screen2ChoiceSet;
    case kScreen10ChoiceSet:
        goto screen10ChoiceSet;
    case kSwitch324Set:
        goto switch324Set;
    case kSwitch32cSet:
        goto switch32cSet;
    case kSwitch330Set:
        goto switch330Set;
    case kSwitch334Set:
        goto switch334Set;
    case kSwitch338Set:
        goto switch338Set;
    case kSwitch33cSet:
        goto switch33cSet;
    case kSwitch6e4Set:
        goto switch6e4Set;
    case kSwitch6e8Set:
        goto switch6e8Set;
    case kSwitch6ecSet:
        goto switch6ecSet;
    case kSwitch6f0Set:
        goto switch6f0Set;
    case kSwitch6f4Set:
        goto switch6f4Set;
    case kSwitch6f8Set:
        goto switch6f8Set;
    case kSwitch6fcSet:
        goto switch6fcSet;
    case kScreen3CarSet:
        goto screen3CarSet;
    case kSwitch10cSet:
        goto switch10cSet;
    case kSwitch108Set:
        goto switch108Set;
    case kSwitch100Set:
        goto switch100Set;
    case kSwitch240Set:
        goto switch240Set;
    case kSwitch19cSet:
        goto switch19cSet;
    case kPoster964Set:
        goto poster964Set;
    case kPoster968Set:
        goto poster968Set;
    case kPoster96cSet:
        goto poster96cSet;
    case kPoster964Forced:
        goto poster964Forced;
    case kPoster968Forced:
        goto poster968Forced;
    case kSwitch144Set:
        goto switch144Set;
    case kSwitch148Set:
        goto switch148Set;
    case kSwitch14cSet:
        goto switch14cSet;
    case kSwitch150Set:
        goto switch150Set;
    case kSwitch194Set:
        goto switch194Set;
    case kSwitch1a0Set:
        goto switch1a0Set;
    case kSwitch198Set7:
        goto switch198Set7;
    case kSwitch198Cleared:
        goto switch198Cleared;
    case kSwitch234Set:
        goto switch234Set;
    case kSwitch248Set:
        goto switch248Set;
    case kSwitch250Set:
        goto switch250Set;
    case kSwitch254Set:
        goto switch254Set;
    case kSwitch258Set:
        goto switch258Set;
    case kSwitch25cSet:
        goto switch25cSet;
    case kSwitch260Set:
        goto switch260Set;
    case kSwitch264Set:
        goto switch264Set;
    case kSwitch268Set:
        goto switch268Set;
    case kSwitch26cSet:
        goto switch26cSet;
    case kSwitch270Set:
        goto switch270Set;
    case kSwitch274Set:
        goto switch274Set;
    case kSwitch1e4Set:
        goto switch1e4Set;
    case kSwitch1e8Set:
        goto switch1e8Set;
    case kSwitch1ecSet:
        goto switch1ecSet;
    case kSwitch1f0Set:
        goto switch1f0Set;
    case kSwitch1f4Set:
        goto switch1f4Set;
    case kSwitch1f8Set:
        goto switch1f8Set;
    case kLegendOffset:
        goto legendOffset;
    case kFaded0:
        goto faded0;
    case kFaded1:
        goto faded1;
    case kFaded2:
        goto faded2;
    case kFaded10:
        goto faded10;
    case kFaded9:
        goto faded9;
    case kFaded3:
        goto faded3;
    case kFaded5:
        goto faded5;
    case kFaded22:
        goto faded22;
    default:
        return;
    }
    call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {ra, 0x60}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.leave(t2, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x71a0ull);
    call.leave(v1, 0x10000);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    call.leave64(v1, call.reg64(v1) | 0x7140ull);
    call.leave(v1, call.reg(t2) + call.reg(v1));
    call.leave(a1, 0x10000);
    f[0] = call.read<uint32_t>(0x4f94c4); // 3000.0f
    call.leave64(a1, call.reg64(a1) | 0x7200ull);
    call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x20));
    call.leave(a1, call.reg(t2) + call.reg(a1));
    call.leave(a3, call.read<uint32_t>(call.reg(v1) + 0x20));
    call.leave(v0, 0x10000);
    call.write<uint32_t>(call.reg(a2) + 0x18, f[0]);
    call.leave64(v0, call.reg64(v0) | 0x7170ull);
    call.leave(v1, 0x10000);
    call.leave(a2, call.read<uint32_t>(call.reg(a1) + 0x20));
    call.leave(v0, call.reg(t2) + call.reg(v0));
    call.leave64(v1, call.reg64(v1) | 0x7230ull);
    call.write<uint32_t>(call.reg(a3) + 0x18, 0);
    call.leave(v1, call.reg(t2) + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x20));
    call.leave(t0, 0x480000);
    call.write<uint32_t>(call.reg(a2) + 0x18, 0);
    call.leave(a3, 0x480000);
    call.leave(t1, call.read<uint32_t>(call.reg(v1) + 0x20));
    call.leave(a2, 0x480000);
    call.write<uint32_t>(call.reg(a1) + 0x18, 0);
    call.leave(v1, call.reg(t0) + 0x6238); // pov_x
    f[0] = call.read<uint32_t>(0x4f94c8); // -509.0f
    call.leave(a1, call.reg(a3) + 0x63f0); // pov_y
    call.leave(at, 0xc3600000); // -224.0f
    f[4] = call.reg(at);
    call.leave(v0, call.reg(a2) + 0x65a8); // pov_z
    f[8] = call.read<uint32_t>(0x4f94cc); // 321.0f
    call.leave(s3, 0x10000);
    call.write<uint32_t>(call.reg(t1) + 0x18, 0);
    call.leave(s4, 0);
    f[3] = call.read<uint32_t>(0x4f94d0); // 1321.0f
    call.leave64(s3, call.reg64(s3) | 0x8000ull);
    f[2] = call.read<uint32_t>(0x4f94d4); // 2321.0f
    call.leave(s5, 0x50);
    f[1] = call.read<uint32_t>(0x4f94d8); // 3321.0f
    call.write<uint32_t>(call.reg(t0) + 0x6238, f[8]); // pov_x[0]
    call.write<uint32_t>(call.reg(a3) + 0x63f0, f[0]); // pov_y[0]
    call.write<uint32_t>(call.reg(a2) + 0x65a8, f[4]); // pov_z[0]
    call.write<uint32_t>(call.reg(v1) + 0x14, f[1]);
    call.write<uint32_t>(call.reg(v1) + 0x1c, f[2]);
    call.write<uint32_t>(call.reg(v1) + 4, f[3]);
    call.write<uint32_t>(call.reg(a1) + 4, f[0]);
    call.write<uint32_t>(call.reg(v0) + 4, f[4]);
    call.write<uint32_t>(call.reg(v1) + 8, f[3]);
    call.leave(at, 0xc4990000); // -1224.0f
    f[11] = call.reg(at);
    call.write<uint32_t>(call.reg(a1) + 8, f[0]);
    call.write<uint32_t>(call.reg(v0) + 8, f[11]);
    call.write<uint32_t>(call.reg(v1) + 0xc, f[2]);
    call.write<uint32_t>(call.reg(a1) + 0xc, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0xc, f[4]);
    call.write<uint32_t>(call.reg(v1) + 0x10, f[2]);
    call.write<uint32_t>(call.reg(a1) + 0x10, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x10, f[4]);
    call.write<uint32_t>(call.reg(a1) + 0x14, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x14, f[4]);
    call.write<uint32_t>(call.reg(v1) + 0x18, f[3]);
    call.leave(at, 0xc50b0000); // -2224.0f
    f[9] = call.reg(at);
    call.write<uint32_t>(call.reg(a1) + 0x18, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[9]);
    f[13] = call.read<uint32_t>(0x4f94dc); // 4321.0f
    call.write<uint32_t>(call.reg(a1) + 0x1c, f[0]);
    call.write<uint32_t>(call.reg(v1) + 0x16c, f[13]);
    call.leave(at, 0xc4d20000); // -1680.0f
    f[1] = call.reg(at);
    call.write<uint32_t>(call.reg(a1) + 0x16c, f[0]);
    call.leave(at, 0xc3ff0000); // -510.0f
    f[2] = call.reg(at);
    call.write<uint32_t>(call.reg(v1) + 0x20, f[1]);
    call.leave(at, 0xc33e0000); // -190.0f
    f[5] = call.reg(at);
    call.write<uint32_t>(call.reg(a1) + 0x20, f[2]);
    call.write<uint32_t>(call.reg(v0) + 0x20, f[5]);
    f[12] = call.read<uint32_t>(0x4f94e0); // -3224.0f
    f[6] = call.read<uint32_t>(0x4f94e4); // -5224.0f
    call.leave(at, 0x447a0000); // 1000.0f
    f[7] = call.reg(at);
    call.write<uint32_t>(call.reg(v1) + 0x2c, f[8]);
    call.write<uint32_t>(call.reg(v0) + 0x58, f[9]);
    call.write<uint32_t>(call.reg(v0) + 0x48, f[6]);
    call.write<uint32_t>(call.reg(v0) + 0x74, f[7]);
    call.write<uint32_t>(call.reg(v0) + 0x168, f[4]);
    call.write<uint32_t>(call.reg(v0) + 0x140, f[12]);
    call.leave(at, 0xc5840000); // -4224.0f
    f[10] = call.reg(at);
    call.write<uint32_t>(call.reg(v1) + 0x144, f[3]);
    call.write<uint32_t>(call.reg(v0) + 0x144, f[10]);
    call.write<uint32_t>(call.reg(v0) + 0x1c, f[11]);
    call.write<uint32_t>(call.reg(v1) + 0x24, f[8]);
    call.write<uint32_t>(call.reg(a1) + 0x24, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x24, f[9]);
    call.write<uint32_t>(call.reg(v1) + 0x28, f[8]);
    call.write<uint32_t>(call.reg(a1) + 0x28, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x28, f[11]);
    call.write<uint32_t>(call.reg(a1) + 0x2c, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x2c, f[12]);
    call.write<uint32_t>(call.reg(v1) + 0x58, f[3]);
    call.write<uint32_t>(call.reg(a1) + 0x58, f[0]);
    call.write<uint32_t>(call.reg(v1) + 0x48, f[3]);
    call.write<uint32_t>(call.reg(a1) + 0x48, f[0]);
    call.write<uint32_t>(call.reg(v1) + 0x74, 0);
    call.write<uint32_t>(call.reg(a1) + 0x74, 0);
    call.write<uint32_t>(call.reg(v1) + 0x168, f[13]);
    call.write<uint32_t>(call.reg(a1) + 0x168, f[0]);
    call.write<uint32_t>(call.reg(v1) + 0x140, f[3]);
    call.write<uint32_t>(call.reg(a1) + 0x140, f[0]);
    call.write<uint32_t>(call.reg(a1) + 0x144, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x16c, f[11]);
    call.write<uint32_t>(call.reg(a0) + 0x68, 0);
    call.write<uint32_t>(call.reg(a0) + 0x60, 0);
    call.write<uint32_t>(call.reg(a0) + 0x64, 0);
    call.leave(s2, call.reg(s4) << 2);
screen:
    call.leave(v0, call.reg(t2) + call.reg(s3));
    call.leave(v0, call.reg(v0) + call.reg(s2));
    call.leave(s0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1a50));
    call.move(a0, t2);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto emptyScreen;
    call.leave(s1, call.reg(s4) + 1);
slotOff:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(s5)));
    call.leave(v0, call.reg(s0) << 2);
    call.leave(a1, 0);
    call.leave(s0, call.reg(s0) + 1);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kHierSetSwitch, kSwitchedOff)) return;
switchedOff:
    call.leave(t2, call.read<uint32_t>(sym::shell));
    call.leave(v1, call.reg(t2) + call.reg(s3));
    call.leave(v1, call.reg(v1) + call.reg(s2));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x1a50));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s0)));
    call.move(a0, t2);
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kSlotOff)) return;
        goto slotOff;
    }
    call.move(s4, s1);
    goto nextScreen;
emptyScreen:
    call.leave(s1, call.reg(s4) + 1);
    call.move(s4, s1);
nextScreen:
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < 101);
    call.leave(s2, call.reg(s4) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kScreen)) return;
        goto screen;
    }
    call.leave(s0, 0x10000);
    call.write<uint32_t>(sym::carInfo, 0);
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
    call.write<uint32_t>(sym::CItoCS, 0);
    call.leave(v1, call.reg(t2) + call.reg(s0));
    call.leave(a2, 2);
    call.leave(v0, 3);
    call.leave(a0, call.read<uint32_t>(call.reg(t2) + 8));
    call.write<uint32_t>(call.reg(v1) + 0x1bf0, call.reg(v0));
    call.leave(a1, 1);
    call.write<uint32_t>(call.reg(v1) + 0x1bec, call.reg(a2));
    call.write<uint32_t>(call.reg(v1) + 0x1be4, call.reg(a2));
    call.write<uint32_t>(call.reg(v1) + 0x1be8, call.reg(a2));
    if (call.callGuest(8, kHierSetSwitch, kSwitch08Set)) return;
switch08Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1c));
    if (call.callGuest(8, kHierSetSwitch, kSwitch1cSet)) return;
switch1cSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x54));
    if (call.callGuest(8, kHierSetSwitch, kSwitch54Set)) return;
switch54Set:
    call.leave(a2, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(v1, call.reg(a2) + call.reg(s0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x1be8));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 0x50));
    if (call.callGuest(8, kHierSetSwitch, kScreen1ChoiceSet)) return;
screen1ChoiceSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xa4));
    if (call.callGuest(8, kHierSetSwitch, kSwitchA4Set)) return;
switchA4Set:
    call.leave(a2, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(v1, call.reg(a2) + call.reg(s0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x1bec));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 0xa0));
    if (call.callGuest(8, kHierSetSwitch, kScreen2ChoiceSet)) return;
screen2ChoiceSet:
    call.leave(a2, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(v1, call.reg(a2) + call.reg(s0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x1be8));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 0x320));
    if (call.callGuest(8, kHierSetSwitch, kScreen10ChoiceSet)) return;
screen10ChoiceSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x324));
    if (call.callGuest(8, kHierSetSwitch, kSwitch324Set)) return;
switch324Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x32c));
    if (call.callGuest(8, kHierSetSwitch, kSwitch32cSet)) return;
switch32cSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x330));
    if (call.callGuest(8, kHierSetSwitch, kSwitch330Set)) return;
switch330Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x334));
    if (call.callGuest(8, kHierSetSwitch, kSwitch334Set)) return;
switch334Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x338));
    if (call.callGuest(8, kHierSetSwitch, kSwitch338Set)) return;
switch338Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x33c));
    if (call.callGuest(8, kHierSetSwitch, kSwitch33cSet)) return;
switch33cSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6e4));
    if (call.callGuest(8, kHierSetSwitch, kSwitch6e4Set)) return;
switch6e4Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6e8));
    if (call.callGuest(8, kHierSetSwitch, kSwitch6e8Set)) return;
switch6e8Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 3);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6ec));
    if (call.callGuest(8, kHierSetSwitch, kSwitch6ecSet)) return;
switch6ecSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 3);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f0));
    if (call.callGuest(8, kHierSetSwitch, kSwitch6f0Set)) return;
switch6f0Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 3);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f4));
    if (call.callGuest(8, kHierSetSwitch, kSwitch6f4Set)) return;
switch6f4Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 3);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f8));
    if (call.callGuest(8, kHierSetSwitch, kSwitch6f8Set)) return;
switch6f8Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 3);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6fc));
    if (call.callGuest(8, kHierSetSwitch, kSwitch6fcSet)) return;
switch6fcSet:
    call.leave(a2, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(sym::currentCar));
    call.leave(v1, call.reg(a2) + call.reg(s0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x1bf0));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 0xf0));
    if (call.callGuest(8, kHierSetSwitch, kScreen3CarSet)) return;
screen3CarSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x10c));
    if (call.callGuest(8, kHierSetSwitch, kSwitch10cSet)) return;
switch10cSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x108));
    if (call.callGuest(8, kHierSetSwitch, kSwitch108Set)) return;
switch108Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x100));
    if (call.callGuest(8, kHierSetSwitch, kSwitch100Set)) return;
switch100Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x240));
    if (call.callGuest(8, kHierSetSwitch, kSwitch240Set)) return;
switch240Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x19c));
    if (call.callGuest(8, kHierSetSwitch, kSwitch19cSet)) return;
switch19cSet:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(v0, call.read<uint32_t>(sym::currentPoster));
    call.leave(v1, call.reg(a1) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x964));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x2220));
    if (call.callGuest(8, kHierSetSwitch, kPoster964Set)) return;
poster964Set:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(v0, call.read<uint32_t>(sym::currentPoster));
    call.leave(v1, call.reg(a1) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x968));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x2258));
    if (call.callGuest(8, kHierSetSwitch, kPoster968Set)) return;
poster968Set:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(v0, call.read<uint32_t>(sym::currentPoster));
    call.leave(v1, call.reg(a1) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x96c));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x2290));
    if (call.callGuest(8, kHierSetSwitch, kPoster96cSet)) return;
poster96cSet:
    call.leave(v1, call.read<uint32_t>(sym::currentPoster));
    call.leave(v0, call.reg(v1) - 0xa);
    call.leave(v0, call.reg64(v0) < 0x3ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto checkPoster968;
    }
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x964));
    if (call.callGuest(8, kHierSetSwitch, kPoster964Forced)) return;
poster964Forced:
    call.leave(v1, call.read<uint32_t>(sym::currentPoster));
checkPoster968:
    call.leave(v0, call.reg(v1) - 0x9);
    call.leave(v0, call.reg64(v0) < 0x4ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto poster968Forced;
    }
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x968));
    if (call.callGuest(8, kHierSetSwitch, kPoster968Forced)) return;
poster968Forced:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x144));
    if (call.callGuest(8, kHierSetSwitch, kSwitch144Set)) return;
switch144Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x148));
    if (call.callGuest(8, kHierSetSwitch, kSwitch148Set)) return;
switch148Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x14c));
    if (call.callGuest(8, kHierSetSwitch, kSwitch14cSet)) return;
switch14cSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x150));
    if (call.callGuest(8, kHierSetSwitch, kSwitch150Set)) return;
switch150Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x194));
    if (call.callGuest(8, kHierSetSwitch, kSwitch194Set)) return;
switch194Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1a0));
    if (call.callGuest(8, kHierSetSwitch, kSwitch1a0Set)) return;
switch1a0Set:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(v1, call.reg(a0) + call.reg(s0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x198));
    if (call.reg64(v0) != 0)
        goto clear198;
    call.leave(a1, 7);
    if (call.callGuest(8, kHierSetSwitch, kSwitch198Set7)) return;
switch198Set7:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto set234;
clear198:
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kSwitch198Cleared)) return;
switch198Cleared:
    call.leave(v0, call.read<uint32_t>(sym::shell));
set234:
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x234));
    if (call.callGuest(8, kHierSetSwitch, kSwitch234Set)) return;
switch234Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x248));
    if (call.callGuest(8, kHierSetSwitch, kSwitch248Set)) return;
switch248Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x250));
    if (call.callGuest(8, kHierSetSwitch, kSwitch250Set)) return;
switch250Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x254));
    if (call.callGuest(8, kHierSetSwitch, kSwitch254Set)) return;
switch254Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x258));
    if (call.callGuest(8, kHierSetSwitch, kSwitch258Set)) return;
switch258Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x25c));
    if (call.callGuest(8, kHierSetSwitch, kSwitch25cSet)) return;
switch25cSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x260));
    if (call.callGuest(8, kHierSetSwitch, kSwitch260Set)) return;
switch260Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x264));
    if (call.callGuest(8, kHierSetSwitch, kSwitch264Set)) return;
switch264Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x268));
    if (call.callGuest(8, kHierSetSwitch, kSwitch268Set)) return;
switch268Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x26c));
    if (call.callGuest(8, kHierSetSwitch, kSwitch26cSet)) return;
switch26cSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x270));
    if (call.callGuest(8, kHierSetSwitch, kSwitch270Set)) return;
switch270Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x274));
    if (call.callGuest(8, kHierSetSwitch, kSwitch274Set)) return;
switch274Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1e4));
    if (call.callGuest(8, kHierSetSwitch, kSwitch1e4Set)) return;
switch1e4Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1e8));
    if (call.callGuest(8, kHierSetSwitch, kSwitch1e8Set)) return;
switch1e8Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1ec));
    if (call.callGuest(8, kHierSetSwitch, kSwitch1ecSet)) return;
switch1ecSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f0));
    if (call.callGuest(8, kHierSetSwitch, kSwitch1f0Set)) return;
switch1f0Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f4));
    if (call.callGuest(8, kHierSetSwitch, kSwitch1f4Set)) return;
switch1f4Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f8));
    if (call.callGuest(8, kHierSetSwitch, kSwitch1f8Set)) return;
switch1f8Set:
    f[12] = 0;
     if (call.callGuest(8, kOffsetButtonLegend, kLegendOffset)) return;
legendOffset:
    call.leave(a0, 0);
    call.leave(a1, 2);
    if (call.callGuest(8, kUiFadeText, kFaded0)) return;
faded0:
    call.leave(a0, 1);
    call.leave(a1, 2);
    if (call.callGuest(8, kUiFadeText, kFaded1)) return;
faded1:
    call.leave(a0, 2);
    call.leave(a1, 2);
    if (call.callGuest(8, kUiFadeText, kFaded2)) return;
faded2:
    call.leave(a0, 0xa);
    call.leave(a1, 2);
    if (call.callGuest(8, kUiFadeText, kFaded10)) return;
faded10:
    call.leave(a0, 9);
    call.leave(a1, 2);
    if (call.callGuest(8, kUiFadeText, kFaded9)) return;
faded9:
    call.leave(a0, 3);
    call.leave(a1, 2);
    if (call.callGuest(8, kUiFadeText, kFaded3)) return;
faded3:
    call.leave(a0, 5);
    call.leave(a1, 2);
    if (call.callGuest(8, kUiFadeText, kFaded5)) return;
faded5:
    call.leave(a0, 0x16);
    call.leave(a1, 2);
    if (call.callGuest(8, kUiFadeText, kFaded22)) return;
faded22:
    call.leave(a0, 7);
    call.leave(a1, 2);
    finish();
    call.jumpGuest(kUiFadeText);
    return;
}
TMB_RESUMES(0x18f868, 0x18fa78u, 0x18fa98u, 0x18fab8u, 0x18fb28u, 0x18fb38u, 0x18fb48u, 0x18fb68u, 0x18fb78u, 0x18fb98u, 0x18fbb8u, 0x18fbc8u, 0x18fbd8u, 0x18fbe8u, 0x18fbf8u, 0x18fc08u, 0x18fc18u, 0x18fc28u, 0x18fc38u, 0x18fc48u, 0x18fc58u, 0x18fc68u, 0x18fc78u, 0x18fc88u, 0x18fca8u, 0x18fcb8u, 0x18fcc8u, 0x18fcd8u, 0x18fce8u, 0x18fcf8u, 0x18fd18u, 0x18fd38u, 0x18fd58u, 0x18fd78u, 0x18fd98u, 0x18fda8u, 0x18fdb8u, 0x18fdc8u, 0x18fdd8u, 0x18fde8u, 0x18fdf8u, 0x18fe18u, 0x18fe28u, 0x18fe38u, 0x18fe48u, 0x18fe58u, 0x18fe68u, 0x18fe78u, 0x18fe88u, 0x18fe98u, 0x18fea8u, 0x18feb8u, 0x18fec8u, 0x18fed8u, 0x18fee8u, 0x18fef8u, 0x18ff08u, 0x18ff18u, 0x18ff28u, 0x18ff38u, 0x18ff48u, 0x18ff54u, 0x18ff60u, 0x18ff6cu, 0x18ff78u, 0x18ff84u, 0x18ff90u, 0x18ff9cu, 0x18ffa8u, 0x18ffb4u);

// void displayWarning(int message): prints a warning or hint message, centred, with fontSpritePrintCentered (font
// 0). fontSetSize(0, 0x1a), fontSetColor(0, 0x50, 0xe, 6) first. The text pointers for messages 1 and 2 are copied to
// the stack: sp+0..+0xb from 0x4ec6c0 ("MUST SELECT A CAR", "OR", "USE RANDOM SELECT"), sp+0x10..+0x17 from 0x4fb0c0
// ("EACH TEAM MUST HAVE", "AT LEAST ONE PLAYER!"), with unaligned doubleword copies (ldl/ldr, sdl/sdr).
// message >= 23 (unsigned) prints "!!! UI:displayWarning:  invalid message num !!!" (printf); otherwise the jump table
// at 0x4ec9d0 (no checkpoint before it, as in the original): 0 prints nothing. Each message sets the character size
// fontSetCharSizesInSubPixels(0, (int)(12 * k * 16), (int)(13 * k * 16), (int)(-3.0 * 16), (int)(3.0 * 16)), k from
// a float constant (0x4f956c..), then for each line fontSetCursorAtSubPixel(0, x, y) and the line:
//  1 (k 1.2): x 0xa00, y 0x350 / 0x470 / 0x590: "MUST SELECT A CAR", "OR", "USE RANDOM SELECT".
//  2 (k 1.2): x 0x8c0, y 0x15c0 / 0x16e0: "EACH TEAM MUST HAVE", "AT LEAST ONE PLAYER!".
//  3, 4 (k 1.6): (0x1400, 0xf0) "2ND CONTROLLER REQUIRED" / "NO CONTROLLER IN CONTROLLER PORT 1".
//  5: width 12 * 1.3 * 16, height 13 * 1.1 * 16, -3.0 * 16, 3.0 * 12; (0x1400, 0x16c0) "MULTITAP (FOR PLAYSTATION*2)
//     IN CONTROLLER PORT 1", (0x1400, 0x17c0) "REQUIRED FOR 3 or 4 PLAYERS".
//  6..9 (k 1.6): (0x1400, 0x440) "PLAYER n CONTROLLER UNPLUGGED", n = message - 5.
//  10 (k 1.6): (0x1400, 0xf0) "PRESS ANY BUTTON TO CONTINUE".
//  11..20 (k 1.6), the unlock hints: (0x1400, 0x1220) then (0x1400, 0x13a0): 11 "FIND UNLOCK IN" "_SUBURBS_ LEVEL";
//     12 "UNLOCK WITH 10 ENDURANCE KILLS" "IN _SNOWY ROADS_ LEVEL"; 13..18 "FIND UNLOCK IN" and "_WARHAWK_",
//     "_HIGHWAY LOOP_", "_SNOWY ROADS_", "_SKYSCRAPERS_", "_DOWNTOWN_", "_JUNKYARD_ LEVEL"; 19 "UNLOCK WITH 15 ENDURANCE
//     KILLS" "IN _JUNKYARD_ LEVEL"; 20 "UNLOCK WITH 10 ENDURANCE KILLS" "IN _DRIVE-IN MOVIE_ LEVEL".
//  21, 22 (k 1.6): (0x1310, 0x14a0) "YOUR TURN PLAYER 1" / "YOUR TURN PLAYER 2".
// f20 3.0, f21 -3.0 (saved at sp+0x70/+0x78); s0 12, s1 13 (the base character size); s2 message; s3 0x122.
TMB_ROUTINE(0x19cef8, "displayWarning__Fi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFontSetColor = 0x1c4258, kFontSetSize = 0x1c4330, kFontSpritePrintCentered = 0x1c4568, kFontSetCharSizesInSubPixels = 0x1c4700, kFontSetCursorAtSubPixel = 0x1c47b8, kPrintf = 0x21d1c8, kSizeSet = 0x19cf6c, kColourSet = 0x19cf88, kCarSized = 0x19d018, kCarLine1At = 0x19d028, kCarLine1Printed = 0x19d034, kCarLine2At = 0x19d044, kCarLine2Printed = 0x19d050, kCarLine3At = 0x19d068, kTeamSized = 0x19d0d4, kTeamLine1At = 0x19d0e4, kTeamLine1Printed = 0x19d0f0, kTeamLine2At = 0x19d100, kLastLinePrinted = 0x19d10c, kPad2Sized = 0x19d178, kPad2Line1At = 0x19d188, kPad2Line1Printed = 0x19d198, kNoPadSized = 0x19d204, kNoPadLine1At = 0x19d214, kNoPadLine1Printed = 0x19d224, kMultitapSized = 0x19d29c, kMultitapLine1At = 0x19d2ac, kMultitapLine1Printed = 0x19d2bc, kMultitapLine2At = 0x19d2cc, kMultitapLine2Printed = 0x19d2dc, kP1UnpluggedSized = 0x19d348, kP1UnpluggedLine1At = 0x19d358, kP1UnpluggedLine1Printed = 0x19d368, kP2UnpluggedSized = 0x19d3d4, kP2UnpluggedLine1At = 0x19d3e4, kP2UnpluggedLine1Printed = 0x19d3f4, kP3UnpluggedSized = 0x19d460, kP3UnpluggedLine1At = 0x19d470, kP3UnpluggedLine1Printed = 0x19d480, kP4UnpluggedSized = 0x19d4ec, kP4UnpluggedLine1At = 0x19d4fc, kP4UnpluggedLine1Printed = 0x19d50c, kPressAnySized = 0x19d578, kPressAnyLine1At = 0x19d588, kPressAnyLine1Printed = 0x19d598, kSuburbsSized = 0x19d604, kSuburbsLine1At = 0x19d614, kSuburbsLine1Printed = 0x19d624, kSuburbsLine2At = 0x19d634, kSuburbsLine2Printed = 0x19d644, kSnowyKillsSized = 0x19d6b0, kSnowyKillsLine1At = 0x19d6c0, kSnowyKillsLine1Printed = 0x19d6d0, kSnowyKillsLine2At = 0x19d6e0, kSnowyKillsLine2Printed = 0x19d6f0, kWarhawkSized = 0x19d75c, kWarhawkLine1At = 0x19d76c, kWarhawkLine1Printed = 0x19d77c, kWarhawkLine2At = 0x19d78c, kWarhawkLine2Printed = 0x19d79c, kHighwayLoopSized = 0x19d808, kHighwayLoopLine1At = 0x19d818, kHighwayLoopLine1Printed = 0x19d828, kHighwayLoopLine2At = 0x19d838, kHighwayLoopLine2Printed = 0x19d848, kSnowyRoadsSized = 0x19d8b4, kSnowyRoadsLine1At = 0x19d8c4, kSnowyRoadsLine1Printed = 0x19d8d4, kSnowyRoadsLine2At = 0x19d8e4, kSnowyRoadsLine2Printed = 0x19d8f4, kSkyscrapersSized = 0x19d960, kSkyscrapersLine1At = 0x19d970, kSkyscrapersLine1Printed = 0x19d980, kSkyscrapersLine2At = 0x19d990, kSkyscrapersLine2Printed = 0x19d9a0, kDowntownSized = 0x19da0c, kDowntownLine1At = 0x19da1c, kDowntownLine1Printed = 0x19da2c, kDowntownLine2At = 0x19da3c, kDowntownLine2Printed = 0x19da4c, kJunkyardSized = 0x19dab8, kJunkyardLine1At = 0x19dac8, kJunkyardLine1Printed = 0x19dad8, kJunkyardLine2At = 0x19dae8, kJunkyardLine2Printed = 0x19daf8, kJunkyardKillsSized = 0x19db64, kJunkyardKillsLine1At = 0x19db74, kJunkyardKillsLine1Printed = 0x19db84, kJunkyardKillsLine2At = 0x19db94, kJunkyardKillsLine2Printed = 0x19dba4, kDriveInKillsSized = 0x19dc10, kDriveInKillsLine1At = 0x19dc20, kDriveInKillsLine1Printed = 0x19dc30, kDriveInKillsLine2At = 0x19dc40, kDriveInKillsLine2Printed = 0x19dc50, kP1TurnSized = 0x19dcbc, kP1TurnLine1At = 0x19dccc, kP1TurnLine1Printed = 0x19dcdc, kP2TurnSized = 0x19dd48, kP2TurnLine1At = 0x19dd58, kP2TurnLine1Printed = 0x19dd68, kNothingOrInvalid = 0x19dd7c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSizeSet:
        goto sizeSet;
    case kColourSet:
        goto colourSet;
    case kCarSized:
        goto carSized;
    case kCarLine1At:
        goto carLine1At;
    case kCarLine1Printed:
        goto carLine1Printed;
    case kCarLine2At:
        goto carLine2At;
    case kCarLine2Printed:
        goto carLine2Printed;
    case kCarLine3At:
        goto carLine3At;
    case kTeamSized:
        goto teamSized;
    case kTeamLine1At:
        goto teamLine1At;
    case kTeamLine1Printed:
        goto teamLine1Printed;
    case kTeamLine2At:
        goto teamLine2At;
    case kLastLinePrinted:
        goto lastLinePrinted;
    case kPad2Sized:
        goto pad2Sized;
    case kPad2Line1At:
        goto pad2Line1At;
    case kPad2Line1Printed:
        goto pad2Line1Printed;
    case kNoPadSized:
        goto noPadSized;
    case kNoPadLine1At:
        goto noPadLine1At;
    case kNoPadLine1Printed:
        goto noPadLine1Printed;
    case kMultitapSized:
        goto multitapSized;
    case kMultitapLine1At:
        goto multitapLine1At;
    case kMultitapLine1Printed:
        goto multitapLine1Printed;
    case kMultitapLine2At:
        goto multitapLine2At;
    case kMultitapLine2Printed:
        goto multitapLine2Printed;
    case kP1UnpluggedSized:
        goto p1UnpluggedSized;
    case kP1UnpluggedLine1At:
        goto p1UnpluggedLine1At;
    case kP1UnpluggedLine1Printed:
        goto p1UnpluggedLine1Printed;
    case kP2UnpluggedSized:
        goto p2UnpluggedSized;
    case kP2UnpluggedLine1At:
        goto p2UnpluggedLine1At;
    case kP2UnpluggedLine1Printed:
        goto p2UnpluggedLine1Printed;
    case kP3UnpluggedSized:
        goto p3UnpluggedSized;
    case kP3UnpluggedLine1At:
        goto p3UnpluggedLine1At;
    case kP3UnpluggedLine1Printed:
        goto p3UnpluggedLine1Printed;
    case kP4UnpluggedSized:
        goto p4UnpluggedSized;
    case kP4UnpluggedLine1At:
        goto p4UnpluggedLine1At;
    case kP4UnpluggedLine1Printed:
        goto p4UnpluggedLine1Printed;
    case kPressAnySized:
        goto pressAnySized;
    case kPressAnyLine1At:
        goto pressAnyLine1At;
    case kPressAnyLine1Printed:
        goto pressAnyLine1Printed;
    case kSuburbsSized:
        goto suburbsSized;
    case kSuburbsLine1At:
        goto suburbsLine1At;
    case kSuburbsLine1Printed:
        goto suburbsLine1Printed;
    case kSuburbsLine2At:
        goto suburbsLine2At;
    case kSuburbsLine2Printed:
        goto suburbsLine2Printed;
    case kSnowyKillsSized:
        goto snowyKillsSized;
    case kSnowyKillsLine1At:
        goto snowyKillsLine1At;
    case kSnowyKillsLine1Printed:
        goto snowyKillsLine1Printed;
    case kSnowyKillsLine2At:
        goto snowyKillsLine2At;
    case kSnowyKillsLine2Printed:
        goto snowyKillsLine2Printed;
    case kWarhawkSized:
        goto warhawkSized;
    case kWarhawkLine1At:
        goto warhawkLine1At;
    case kWarhawkLine1Printed:
        goto warhawkLine1Printed;
    case kWarhawkLine2At:
        goto warhawkLine2At;
    case kWarhawkLine2Printed:
        goto warhawkLine2Printed;
    case kHighwayLoopSized:
        goto highwayLoopSized;
    case kHighwayLoopLine1At:
        goto highwayLoopLine1At;
    case kHighwayLoopLine1Printed:
        goto highwayLoopLine1Printed;
    case kHighwayLoopLine2At:
        goto highwayLoopLine2At;
    case kHighwayLoopLine2Printed:
        goto highwayLoopLine2Printed;
    case kSnowyRoadsSized:
        goto snowyRoadsSized;
    case kSnowyRoadsLine1At:
        goto snowyRoadsLine1At;
    case kSnowyRoadsLine1Printed:
        goto snowyRoadsLine1Printed;
    case kSnowyRoadsLine2At:
        goto snowyRoadsLine2At;
    case kSnowyRoadsLine2Printed:
        goto snowyRoadsLine2Printed;
    case kSkyscrapersSized:
        goto skyscrapersSized;
    case kSkyscrapersLine1At:
        goto skyscrapersLine1At;
    case kSkyscrapersLine1Printed:
        goto skyscrapersLine1Printed;
    case kSkyscrapersLine2At:
        goto skyscrapersLine2At;
    case kSkyscrapersLine2Printed:
        goto skyscrapersLine2Printed;
    case kDowntownSized:
        goto downtownSized;
    case kDowntownLine1At:
        goto downtownLine1At;
    case kDowntownLine1Printed:
        goto downtownLine1Printed;
    case kDowntownLine2At:
        goto downtownLine2At;
    case kDowntownLine2Printed:
        goto downtownLine2Printed;
    case kJunkyardSized:
        goto junkyardSized;
    case kJunkyardLine1At:
        goto junkyardLine1At;
    case kJunkyardLine1Printed:
        goto junkyardLine1Printed;
    case kJunkyardLine2At:
        goto junkyardLine2At;
    case kJunkyardLine2Printed:
        goto junkyardLine2Printed;
    case kJunkyardKillsSized:
        goto junkyardKillsSized;
    case kJunkyardKillsLine1At:
        goto junkyardKillsLine1At;
    case kJunkyardKillsLine1Printed:
        goto junkyardKillsLine1Printed;
    case kJunkyardKillsLine2At:
        goto junkyardKillsLine2At;
    case kJunkyardKillsLine2Printed:
        goto junkyardKillsLine2Printed;
    case kDriveInKillsSized:
        goto driveInKillsSized;
    case kDriveInKillsLine1At:
        goto driveInKillsLine1At;
    case kDriveInKillsLine1Printed:
        goto driveInKillsLine1Printed;
    case kDriveInKillsLine2At:
        goto driveInKillsLine2At;
    case kDriveInKillsLine2Printed:
        goto driveInKillsLine2Printed;
    case kP1TurnSized:
        goto p1TurnSized;
    case kP1TurnLine1At:
        goto p1TurnLine1At;
    case kP1TurnLine1Printed:
        goto p1TurnLine1Printed;
    case kP2TurnSized:
        goto p2TurnSized;
    case kP2TurnLine1At:
        goto p2TurnLine1At;
    case kP2TurnLine1Printed:
        goto p2TurnLine1Printed;
    case kNothingOrInvalid:
        goto nothingOrInvalid;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x40}, {s3, 0x50}, {s1, 0x30}, {s0, 0x20}, {ra, 0x60}});
    call.leave(v0, 0x4f0000);
    call.leave(v1, 0x500000);
    call.move(s2, a0);
    call.leave(s3, 0x122);
    call.leave(s1, 0xd);
    call.write<uint32_t>(call.sp() + 0x78, f[21]);
    call.leave(s0, 0xc);
    call.write<uint32_t>(call.sp() + 0x70, f[20]);
    call.leave(a3, call.reg(v0) - 0x3940);
    call.leave64(a0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(a0)));
    call.leave64(a0, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(a0)));
    call.leave(a1, call.read<uint32_t>(call.reg(a3) + 8));
    tmb::decomp::lifted::sdl(call, (call.sp() + 7), call.reg64(a0));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(a0));
    call.write<uint32_t>(call.sp() + 8, call.reg(a1));
    call.leave(a0, 0);
    call.leave(a3, call.reg(v1) - 0x4f40);
    call.leave64(t0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(t0)));
    call.leave64(t0, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(t0)));
    tmb::decomp::lifted::sdl(call, (call.sp() + 0x17), call.reg64(t0));
    tmb::decomp::lifted::sdr(call, (call.sp() + 0x10), call.reg64(t0));
    call.leave(a1, 0x1a);
    if (call.callGuest(8, kFontSetSize, kSizeSet)) return;
sizeSet:
    call.leave(at, 0xc0400000); // -3.0f
    f[21] = call.reg(at);
    call.leave(a0, 0);
    call.leave(a1, 0x50);
    call.leave(a2, 0xe);
    call.leave(a3, 6);
    if (call.callGuest(8, kFontSetColor, kColourSet)) return;
colourSet:
    call.leave(at, 0x40400000); // 3.0f
    f[20] = call.reg(at);
    call.leave(v0, call.reg64(s2) < 0x17ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto invalid;
    }
    call.leave(v1, call.reg(s2) << 2);
    call.leave(v0, call.reg(v0) - 0x3630);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x19dd7c: goto nothingOrInvalid; case 0x19cfb4: goto msgCar; case 0x19d070: goto msgTeam; case 0x19d114: goto msgPad2; case 0x19d1a0: goto msgNoPad; case 0x19d22c: goto msgMultitap; case 0x19d2e4: goto msgP1Unplugged; case 0x19d370: goto msgP2Unplugged; case 0x19d3fc: goto msgP3Unplugged; case 0x19d488: goto msgP4Unplugged; case 0x19d514: goto msgPressAny; case 0x19d5a0: goto msgSuburbs; case 0x19d64c: goto msgSnowyKills; case 0x19d6f8: goto msgWarhawk; case 0x19d7a4: goto msgHighwayLoop; case 0x19d850: goto msgSnowyRoads; case 0x19d8fc: goto msgSkyscrapers; case 0x19d9a8: goto msgDowntown; case 0x19da54: goto msgJunkyard; case 0x19db00: goto msgJunkyardKills; case 0x19dbac: goto msgDriveInKills; case 0x19dc58: goto msgP1Turn; case 0x19dce4: goto msgP2Turn; default: break; }
        call.jumpGuest(target);
        return;
    }
msgCar:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f956c); // 1.2f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kCarSized)) return;
carSized:
    call.leave(a0, 0);
    call.leave(a1, 0xa00);
    call.leave(a2, 0x350);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kCarLine1At)) return;
carLine1At:
    call.leave(a1, call.read<uint32_t>(call.sp()));
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSpritePrintCentered, kCarLine1Printed)) return;
carLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0xa00);
    call.leave(a2, 0x470);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kCarLine2At)) return;
carLine2At:
    call.leave(a1, call.read<uint32_t>(call.sp() + 4));
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSpritePrintCentered, kCarLine2Printed)) return;
carLine2Printed:
    call.leave(a2, 0x12);
    call.leave(a0, 0);
    call.leave(a2, call.reg(a2) << 5);
    call.leave(a1, 0xa00);
    call.leave(a2, call.reg(a2) + 0x350);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kCarLine3At)) return;
carLine3At:
    call.leave(a1, call.read<uint32_t>(call.sp() + 8));
    goto printLastLine;
msgTeam:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f9570); // 1.2f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kTeamSized)) return;
teamSized:
    call.leave(a0, 0);
    call.leave(a1, 0x8c0);
    call.leave(a2, 0x15c0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kTeamLine1At)) return;
teamLine1At:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x10));
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSpritePrintCentered, kTeamLine1Printed)) return;
teamLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x8c0);
    call.leave(a2, 0x16e0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kTeamLine2At)) return;
teamLine2At:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x14));
printLastLine:
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSpritePrintCentered, kLastLinePrinted)) return;
lastLinePrinted:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgPad2:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f9574); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kPad2Sized)) return;
pad2Sized:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0xf0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kPad2Line1At)) return;
pad2Line1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3900);
    if (call.callGuest(8, kFontSpritePrintCentered, kPad2Line1Printed)) return;
pad2Line1Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgNoPad:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f9578); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kNoPadSized)) return;
noPadSized:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0xf0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kNoPadLine1At)) return;
noPadLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x38e8);
    if (call.callGuest(8, kFontSpritePrintCentered, kNoPadLine1Printed)) return;
noPadLine1Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgMultitap:
    f[3] = call.reg(s0);
    f[3] = bozo::ps2f::fromInt(f[3]);
    f[4] = call.read<uint32_t>(0x4f957c); // 1.3f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[5] = call.read<uint32_t>(0x4f9580); // 1.1f
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[3] = bozo::fmul(ctx, f[3], f[4]);
    call.leave(at, 0x41400000); // 12.0f
    f[2] = call.reg(at);
    f[1] = bozo::fmul(ctx, f[1], f[5]);
    f[4] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::fmul(ctx, f[3], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[2] = bozo::fmul(ctx, f[20], f[2]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(a3, f[0]);
    f[0] = bozo::ps2f::toInt(f[3]);
    call.leave(a1, f[0]);
    f[0] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[0]);
    f[0] = bozo::ps2f::toInt(f[2]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kMultitapSized)) return;
multitapSized:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x16c0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kMultitapLine1At)) return;
multitapLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x38c0);
    if (call.callGuest(8, kFontSpritePrintCentered, kMultitapLine1Printed)) return;
multitapLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x17c0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kMultitapLine2At)) return;
multitapLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3888);
    if (call.callGuest(8, kFontSpritePrintCentered, kMultitapLine2Printed)) return;
multitapLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgP1Unplugged:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f9584); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kP1UnpluggedSized)) return;
p1UnpluggedSized:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x440);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kP1UnpluggedLine1At)) return;
p1UnpluggedLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3868);
    if (call.callGuest(8, kFontSpritePrintCentered, kP1UnpluggedLine1Printed)) return;
p1UnpluggedLine1Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgP2Unplugged:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f9588); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kP2UnpluggedSized)) return;
p2UnpluggedSized:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x440);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kP2UnpluggedLine1At)) return;
p2UnpluggedLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3848);
    if (call.callGuest(8, kFontSpritePrintCentered, kP2UnpluggedLine1Printed)) return;
p2UnpluggedLine1Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgP3Unplugged:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f958c); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kP3UnpluggedSized)) return;
p3UnpluggedSized:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x440);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kP3UnpluggedLine1At)) return;
p3UnpluggedLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3828);
    if (call.callGuest(8, kFontSpritePrintCentered, kP3UnpluggedLine1Printed)) return;
p3UnpluggedLine1Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgP4Unplugged:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f9590); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kP4UnpluggedSized)) return;
p4UnpluggedSized:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x440);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kP4UnpluggedLine1At)) return;
p4UnpluggedLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3808);
    if (call.callGuest(8, kFontSpritePrintCentered, kP4UnpluggedLine1Printed)) return;
p4UnpluggedLine1Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgPressAny:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f9594); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kPressAnySized)) return;
pressAnySized:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0xf0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kPressAnyLine1At)) return;
pressAnyLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37e8);
    if (call.callGuest(8, kFontSpritePrintCentered, kPressAnyLine1Printed)) return;
pressAnyLine1Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgSuburbs:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f9598); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kSuburbsSized)) return;
suburbsSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSuburbsLine1At)) return;
suburbsLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37c8);
    if (call.callGuest(8, kFontSpritePrintCentered, kSuburbsLine1Printed)) return;
suburbsLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSuburbsLine2At)) return;
suburbsLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37b8);
    if (call.callGuest(8, kFontSpritePrintCentered, kSuburbsLine2Printed)) return;
suburbsLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgSnowyKills:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f959c); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kSnowyKillsSized)) return;
snowyKillsSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSnowyKillsLine1At)) return;
snowyKillsLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37a8);
    if (call.callGuest(8, kFontSpritePrintCentered, kSnowyKillsLine1Printed)) return;
snowyKillsLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSnowyKillsLine2At)) return;
snowyKillsLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3788);
    if (call.callGuest(8, kFontSpritePrintCentered, kSnowyKillsLine2Printed)) return;
snowyKillsLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgWarhawk:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95a0); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kWarhawkSized)) return;
warhawkSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kWarhawkLine1At)) return;
warhawkLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37c8);
    if (call.callGuest(8, kFontSpritePrintCentered, kWarhawkLine1Printed)) return;
warhawkLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kWarhawkLine2At)) return;
warhawkLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3770);
    if (call.callGuest(8, kFontSpritePrintCentered, kWarhawkLine2Printed)) return;
warhawkLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgHighwayLoop:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95a4); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kHighwayLoopSized)) return;
highwayLoopSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kHighwayLoopLine1At)) return;
highwayLoopLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37c8);
    if (call.callGuest(8, kFontSpritePrintCentered, kHighwayLoopLine1Printed)) return;
highwayLoopLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kHighwayLoopLine2At)) return;
highwayLoopLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3760);
    if (call.callGuest(8, kFontSpritePrintCentered, kHighwayLoopLine2Printed)) return;
highwayLoopLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgSnowyRoads:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95a8); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kSnowyRoadsSized)) return;
snowyRoadsSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSnowyRoadsLine1At)) return;
snowyRoadsLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37c8);
    if (call.callGuest(8, kFontSpritePrintCentered, kSnowyRoadsLine1Printed)) return;
snowyRoadsLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSnowyRoadsLine2At)) return;
snowyRoadsLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3748);
    if (call.callGuest(8, kFontSpritePrintCentered, kSnowyRoadsLine2Printed)) return;
snowyRoadsLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgSkyscrapers:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95ac); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kSkyscrapersSized)) return;
skyscrapersSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSkyscrapersLine1At)) return;
skyscrapersLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37c8);
    if (call.callGuest(8, kFontSpritePrintCentered, kSkyscrapersLine1Printed)) return;
skyscrapersLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSkyscrapersLine2At)) return;
skyscrapersLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3730);
    if (call.callGuest(8, kFontSpritePrintCentered, kSkyscrapersLine2Printed)) return;
skyscrapersLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgDowntown:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95b0); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kDowntownSized)) return;
downtownSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kDowntownLine1At)) return;
downtownLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37c8);
    if (call.callGuest(8, kFontSpritePrintCentered, kDowntownLine1Printed)) return;
downtownLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kDowntownLine2At)) return;
downtownLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3718);
    if (call.callGuest(8, kFontSpritePrintCentered, kDowntownLine2Printed)) return;
downtownLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgJunkyard:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95b4); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kJunkyardSized)) return;
junkyardSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kJunkyardLine1At)) return;
junkyardLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37c8);
    if (call.callGuest(8, kFontSpritePrintCentered, kJunkyardLine1Printed)) return;
junkyardLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kJunkyardLine2At)) return;
junkyardLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3700);
    if (call.callGuest(8, kFontSpritePrintCentered, kJunkyardLine2Printed)) return;
junkyardLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgJunkyardKills:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95b8); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kJunkyardKillsSized)) return;
junkyardKillsSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kJunkyardKillsLine1At)) return;
junkyardKillsLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x36e8);
    if (call.callGuest(8, kFontSpritePrintCentered, kJunkyardKillsLine1Printed)) return;
junkyardKillsLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kJunkyardKillsLine2At)) return;
junkyardKillsLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x36c8);
    if (call.callGuest(8, kFontSpritePrintCentered, kJunkyardKillsLine2Printed)) return;
junkyardKillsLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgDriveInKills:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95bc); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kDriveInKillsSized)) return;
driveInKillsSized:
    call.leave(a2, call.reg(s3) << 4);
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kDriveInKillsLine1At)) return;
driveInKillsLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x37a8);
    if (call.callGuest(8, kFontSpritePrintCentered, kDriveInKillsLine1Printed)) return;
driveInKillsLine1Printed:
    call.leave(a0, 0);
    call.leave(a1, 0x1400);
    call.leave(a2, 0x13a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kDriveInKillsLine2At)) return;
driveInKillsLine2At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x36b0);
    if (call.callGuest(8, kFontSpritePrintCentered, kDriveInKillsLine2Printed)) return;
driveInKillsLine2Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgP1Turn:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95c0); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kP1TurnSized)) return;
p1TurnSized:
    call.leave(a0, 0);
    call.leave(a1, 0x1310);
    call.leave(a2, 0x14a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kP1TurnLine1At)) return;
p1TurnLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3690);
    if (call.callGuest(8, kFontSpritePrintCentered, kP1TurnLine1Printed)) return;
p1TurnLine1Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
msgP2Turn:
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[3] = call.read<uint32_t>(0x4f95c4); // 1.6f
    f[1] = call.reg(s1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41800000); // 16.0f
    f[0] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[21], f[0]);
    f[3] = bozo::ps2f::toInt(f[2]);
    call.leave(a1, f[3]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(a2, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a3, f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(t0, f[0]);
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetCharSizesInSubPixels, kP2TurnSized)) return;
p2TurnSized:
    call.leave(a0, 0);
    call.leave(a1, 0x1310);
    call.leave(a2, 0x14a0);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kP2TurnLine1At)) return;
p2TurnLine1At:
    call.leave(a1, 0x4f0000);
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x3678);
    if (call.callGuest(8, kFontSpritePrintCentered, kP2TurnLine1Printed)) return;
p2TurnLine1Printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    goto restore;
invalid:
    call.leave(a0, 0x4f0000);
    call.leave(a0, call.reg(a0) - 0x3660);
    if (call.callGuest(8, kPrintf, kNothingOrInvalid)) return;
nothingOrInvalid:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    f[21] = call.read<uint32_t>(call.sp() + 0x78);
    f[20] = call.read<uint32_t>(call.sp() + 0x70);
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x19cef8, 0x19cf6cu, 0x19cf88u, 0x19d018u, 0x19d028u, 0x19d034u, 0x19d044u, 0x19d050u, 0x19d068u, 0x19d0d4u, 0x19d0e4u, 0x19d0f0u, 0x19d100u, 0x19d10cu, 0x19d178u, 0x19d188u, 0x19d198u, 0x19d204u, 0x19d214u, 0x19d224u, 0x19d29cu, 0x19d2acu, 0x19d2bcu, 0x19d2ccu, 0x19d2dcu, 0x19d348u, 0x19d358u, 0x19d368u, 0x19d3d4u, 0x19d3e4u, 0x19d3f4u, 0x19d460u, 0x19d470u, 0x19d480u, 0x19d4ecu, 0x19d4fcu, 0x19d50cu, 0x19d578u, 0x19d588u, 0x19d598u, 0x19d604u, 0x19d614u, 0x19d624u, 0x19d634u, 0x19d644u, 0x19d6b0u, 0x19d6c0u, 0x19d6d0u, 0x19d6e0u, 0x19d6f0u, 0x19d75cu, 0x19d76cu, 0x19d77cu, 0x19d78cu, 0x19d79cu, 0x19d808u, 0x19d818u, 0x19d828u, 0x19d838u, 0x19d848u, 0x19d8b4u, 0x19d8c4u, 0x19d8d4u, 0x19d8e4u, 0x19d8f4u, 0x19d960u, 0x19d970u, 0x19d980u, 0x19d990u, 0x19d9a0u, 0x19da0cu, 0x19da1cu, 0x19da2cu, 0x19da3cu, 0x19da4cu, 0x19dab8u, 0x19dac8u, 0x19dad8u, 0x19dae8u, 0x19daf8u, 0x19db64u, 0x19db74u, 0x19db84u, 0x19db94u, 0x19dba4u, 0x19dc10u, 0x19dc20u, 0x19dc30u, 0x19dc40u, 0x19dc50u, 0x19dcbcu, 0x19dcccu, 0x19dcdcu, 0x19dd48u, 0x19dd58u, 0x19dd68u, 0x19dd7cu);
// void uiPlayEndMovie(void): the end-of-game movie sequence, run once a frame. shellHi below is shell + 0x18000.
// setPov(pov_x[29], pov_y[29], pov_z[29]); ++movieTimer; elapsed (s3) = timerGetFieldCount() - movieStartTime.
// Only shellHi[+0x235c] 1 and 4 do anything:
// - 1: the first call triggers movie 0x87 (nextMovie = 0x87, movieEnable = 1, endingMovieTriggered = 1, movieTimer = 0,
//   overrideEndingLock = 1); "start" is then gAllowInteruption = 0, movieStartTime = timerGetFieldCount().
//   Once endingMovieTriggered == 1, movieTimer >= 61 and no movie plays, the black movie 0x88 is triggered
//   (endingBlackMovieTriggered = 1, movieEnable = 1, movieTimer = 0, then start). Once both are 1, movieTimer >= 11, no
//   movie plays and minionUnlockMovieTriggered is 0: minionUnlockMovieTriggered = -1; s2 = the sum of the 14 words at
//   shell + 0x1a290; s1 = the last index i < 14 with shell[+0x1a2c8 + i * 4] == shellHi[+0x1da4]. If s2 == 1 and
//   shellHi[+0x2290 + s1 * 4] == 1: the minion movie 0xca (shellHi[+0x2188] = 1, minionUnlockMovieTriggered = 1,
//   shellHi[+0x21c4] = 0, movieEnable = 1, movieTimer = 0). Then if that word is 1: shellHi[+0x2188] = 1 and the word
//   cleared. With minionUnlockMovieTriggered == 1 and not dismissed (minionUnlockMovieDismissed 0), movieTimer >= 61
//   and no movie: inputGetAnyInput(0) sets minionUnlockMovieDismissed, else displayWarning(10). When dismissed (1), or
//   minionUnlockMovieTriggered is -1: finish: shellHi[+0x1fd4] = 0, uiGetInput(), shellHi[+0x1fe4] = 1,
//   UiMemCard::saveGame(shell + 0x19ec0, 0x54); a zero result with shellHi[+0x1f88] == 1 returns at once (no
//   interruption check); else UiMemCard::reset(card, 1), screen = 0x6d, and endingMovieTriggered,
//   minionUnlockMovieTriggered, minionUnlockMovieDismissed, movieTimer cleared.
// - 4: the same first movie, numbered 0xcb, and the same black movie; then once both are 1, movieTimer >= 11 and no
//   movie plays: the same finish (save, reset), endingMovieTriggered, endingBlackMovieTriggered and movieTimer
//   cleared, reset(card, 1) a second time, screen = 0x6d.
// Last (every path but that early return): gAllowInteruption = 1 when 600.0f < (float)elapsed. a3 shell; f1 elapsed.
TMB_ROUTINE(0x193ea8, "uiPlayEndMovie__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetPov = 0x18f658, kUiGetInput = 0x199880, kDisplayWarning = 0x19cef8, kReset = 0x19e388, kSaveGame = 0x19eb78, kInputGetAnyInput = 0x1d8710, kTimerGetFieldCount = 0x1f6a48, kPovSet = 0x193ee4, kTimed = 0x193ef4, kStartTimed = 0x193f4c, kInputPolled = 0x194104, kWarned = 0x194128, kInputRead = 0x194160, kSaved = 0x194178, kCardReset = 0x1941a4, kMode4InputRead = 0x194274, kMode4Saved = 0x19428c, kMode4CardReset = 0x1942b8, kMode4CardResetAgain = 0x1942d4, kStart = 0x193f44, kSumUnlocks = 0x194000, kFindCharacter = 0x194040, kTrigger = 0x193f2c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kPovSet:
        goto povSet;
    case kTimed:
        goto timed;
    case kTrigger:
        goto trigger;
    case kStart:
        goto start;
    case kStartTimed:
        goto startTimed;
    case kSumUnlocks:
        goto sumUnlocks;
    case kFindCharacter:
        goto findCharacter;
    case kInputPolled:
        goto inputPolled;
    case kWarned:
        goto warned;
    case kInputRead:
        goto inputRead;
    case kSaved:
        goto saved;
    case kCardReset:
        goto cardReset;
    case kMode4InputRead:
        goto mode4InputRead;
    case kMode4Saved:
        goto mode4Saved;
    case kMode4CardReset:
        goto mode4CardReset;
    case kMode4CardResetAgain:
        goto mode4CardResetAgain;
    default:
        return;
    }
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(sp, call.sp() - 0x50);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x62ac); // pov_x[29]
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6464); // pov_y[29]
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x661c); // pov_z[29]
    // pov_z+0x74;
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(s3));
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(s2));
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(s1));
    call.leave(s2, 0);
    call.write<uint64_t>(call.sp() + 0x40, call.reg64(ra));
    call.leave(s1, 0);
    call.write<uint64_t>(call.sp(), call.reg64(s0));
    if (call.callGuest(8, kSetPov, kPovSet)) return;
povSet:
    call.leave(v0, call.read<uint32_t>(sym::movieTimer));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(sym::movieTimer, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kTimed)) return;
timed:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, call.read<uint32_t>(sym::movieStartTime));
    call.move(a3, a1);
    call.leave(a2, 1);
    call.leave(v1, call.reg(a3) + call.reg(v1));
    call.leave(v1, call.read<uint32_t>(call.reg(v1) + 0x235c));
    call.leave(s3, call.reg(v0) - call.reg(a0));
    if (call.reg64(v1) != call.reg64(a2))
        goto mode4;
    call.leave(s0, call.read<uint32_t>(sym::endingMovieTriggered));
    call.move(a1, s0);
    if (call.reg64(s0) != 0)
        goto endingStarted;
    call.leave(v0, 0x87);
trigger:
    call.leave(s0, 1);
    call.write<uint32_t>(sym::nextMovie, call.reg(v0));
    call.write<uint32_t>(sym::movieEnable, call.reg(a2));
    call.write<uint32_t>(sym::endingMovieTriggered, call.reg(s0));
    call.write<uint32_t>(sym::movieTimer, 0);
    call.write<uint32_t>(sym::overrideEndingLock, call.reg(a2));
start:
    call.write<uint32_t>(sym::gAllowInteruption, 0);
    if (call.callGuest(8, kTimerGetFieldCount, kStartTimed)) return;
startTimed:
    call.write<uint32_t>(sym::movieStartTime, call.reg(v0));
    goto elapsed;
endingStarted:
    call.leave(v1, call.read<uint32_t>(sym::endingBlackMovieTriggered));
    call.move(a0, v1);
    if (call.reg64(v1) != 0)
        goto blackStarted;
    call.leave(v0, 1);
    if (call.reg64(s0) != call.reg64(a2))
        goto checkMinion;
    call.leave(v0, call.read<uint32_t>(sym::movieTimer));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 61);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto checkMinion;
    }
    call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto checkMinion;
    }
    call.leave(v0, 0x88);
    call.leave(v1, 1);
    call.write<uint32_t>(sym::nextMovie, call.reg(v0));
    call.write<uint32_t>(sym::movieEnable, call.reg(s0));
    call.write<uint32_t>(sym::endingBlackMovieTriggered, call.reg(v1));
    call.write<uint32_t>(sym::movieTimer, 0);
    if (call.checkpoint(32, kStart)) return;
    goto start;
blackStarted:
    call.leave(v0, 1);
checkMinion:
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(sym::minionUnlockMovieTriggered));
        goto minionNotTriggered;
    }
    {
        const bool c = call.reg64(a1) != call.reg64(v1);
        call.leave(v1, call.read<uint32_t>(sym::minionUnlockMovieTriggered));
        if (c)
            goto minionNotTriggered;
    }
    call.leave(v0, call.read<uint32_t>(sym::movieTimer));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 11);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto checkDismiss;
    }
    call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto checkDismiss;
    }
    call.leave(v1, call.read<uint32_t>(sym::minionUnlockMovieTriggered));
    call.leave(a0, 0xd);
    if (call.reg64(v1) != 0)
        goto checkDismiss;
    call.leave(v1, 0xffffffff);
    call.leave(v0, 0x10000);
    f[1] = call.reg(s3);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.write<uint32_t>(sym::minionUnlockMovieTriggered, call.reg(v1));
    call.leave64(v0, call.reg64(v0) | 0xa290ull);
    call.leave(v1, call.reg(a3) + call.reg(v0));
sumUnlocks:
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(a0, call.reg(a0) - 0x1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(s2, call.reg(s2) + call.reg(v0));
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kSumUnlocks)) return;
        goto sumUnlocks;
    }
    call.leave(v0, 0x10000);
    call.leave(v1, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave64(v1, call.reg64(v1) | 0xa2c8ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, call.reg(a3) + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x1da4));
    call.leave(a0, 0);
findCharacter:
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v1, call.reg(v1) + 4);
    call.leave64(v0, call.reg64(a1) ^ call.reg64(v0));
    if (call.reg64(v0) == 0)
        call.leave64(s1, call.reg64(a0));
    call.leave(a0, call.reg(a0) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 14);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kFindCharacter)) return;
        goto findCharacter;
    }
    call.leave(a2, 1);
    call.leave(a1, call.reg(s1) << 2);
    if (call.reg64(s2) != call.reg64(a2))
        goto clearMinionWord;
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, call.reg(a3) + call.reg(v0));
    call.leave(v1, call.reg(a0) + call.reg(a1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2290));
    {
        const bool c = call.reg64(v0) != call.reg64(a2);
        call.leave(v0, 0xca);
        if (c)
            goto checkInterruption;
    }
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(a0) + 0x2188, call.reg(a2));
    call.write<uint32_t>(sym::nextMovie, call.reg(v0));
    call.write<uint32_t>(sym::minionUnlockMovieTriggered, call.reg(v1));
    call.write<uint32_t>(call.reg(a0) + 0x21c4, 0);
    call.write<uint32_t>(sym::movieEnable, call.reg(a2));
    call.write<uint32_t>(sym::movieTimer, 0);
clearMinionWord:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, call.reg(v0) + 0x2290);
    call.leave(v1, call.reg(v1) + call.reg(a1));
    call.leave(a1, call.read<uint32_t>(call.reg(v1)));
    if (call.reg64(a1) != call.reg64(a2))
        goto checkInterruption;
    call.write<uint32_t>(call.reg(v0) + 0x2188, call.reg(a1));
    call.write<uint32_t>(call.reg(v1), 0);
    goto checkInterruption;
minionNotTriggered:
    call.leave(v0, 1);
checkDismiss:
    call.leave(a0, call.read<uint32_t>(sym::minionUnlockMovieDismissed));
    if (call.reg64(v1) != call.reg64(v0))
        goto notMinionShown;
    call.leave(s2, 1);
    if (call.reg64(a0) != 0)
        goto checkFinish;
    call.leave(v0, call.read<uint32_t>(sym::movieTimer));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 61);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
        if (c)
            goto checkFinish;
    }
    if (call.reg64(v0) != 0)
        goto checkFinish;
    call.leave(a0, 0);
    if (call.callGuest(8, kInputGetAnyInput, kInputPolled)) return;
inputPolled:
    call.leave(a0, 1);
    if (call.reg64(v0) == 0)
        goto warn;
    f[1] = call.reg(s3);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.write<uint32_t>(sym::minionUnlockMovieDismissed, call.reg(a0));
    goto checkInterruption;
warn:
    call.leave(a0, 0xa);
    if (call.callGuest(8, kDisplayWarning, kWarned)) return;
warned:
     goto elapsed;
notMinionShown:
    call.leave(s2, 1);
checkFinish:
    call.leave(v0, 0xffffffff);
    if (call.reg64(a0) == call.reg64(s2))
        goto finish;
    if (call.reg64(v1) != call.reg64(v0))
        goto elapsed;
finish:
    call.leave(s0, 0x10000);
    call.leave(s1, 0x10000);
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
    call.leave64(s1, call.reg64(s1) | 0x9ec0ull);
    call.leave(v0, call.reg(a3) + call.reg(s0));
    call.write<uint32_t>(call.reg(v0) + 0x1fd4, 0);
    if (call.callGuest(8, kUiGetInput, kInputRead)) return;
inputRead:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x54);
    call.leave(v0, call.reg(a0) + call.reg(s0));
    call.leave(a0, call.reg(a0) + call.reg(s1));
    call.write<uint32_t>(call.reg(v0) + 0x1fe4, call.reg(s2));
    if (call.callGuest(8, kSaveGame, kSaved)) return;
saved:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    if (call.reg64(v0) != 0)
        goto saveFailed;
    call.leave(v0, call.reg(a1) + call.reg(s0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1f88));
    call.leave(a0, call.reg(a1) + call.reg(s1));
    if (call.reg64(v1) == call.reg64(s2))
        goto restore;
     goto resetCard;
saveFailed:
    call.leave(a0, call.reg(a1) + call.reg(s1));
resetCard:
    call.leave(a1, 1);
    if (call.callGuest(8, kReset, kCardReset)) return;
cardReset:
    call.leave(v0, 0x6d);
    f[1] = call.reg(s3);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.write<uint32_t>(sym::screen, call.reg(v0));
    call.write<uint32_t>(sym::endingMovieTriggered, 0);
    call.write<uint32_t>(sym::minionUnlockMovieTriggered, 0);
    call.write<uint32_t>(sym::minionUnlockMovieDismissed, 0);
    call.write<uint32_t>(sym::movieTimer, 0);
    goto checkInterruption;
mode4:
    call.leave(v0, 4);
    call.leave(s0, call.read<uint32_t>(sym::endingMovieTriggered));
    if (call.reg64(v1) != call.reg64(v0))
        goto elapsed;
    call.move(a1, s0);
    if (call.reg64(s0) != 0)
        goto mode4EndingStarted;
    call.leave(v0, 0xcb);
    if (call.checkpoint(32, kTrigger)) return;
    goto trigger;
mode4EndingStarted:
    call.leave(v1, call.read<uint32_t>(sym::endingBlackMovieTriggered));
    call.move(a0, v1);
    if (call.reg64(v1) != 0)
        goto mode4BlackStarted;
    call.leave(v0, 1);
    if (call.reg64(s0) != call.reg64(a2))
        goto mode4CheckFinish;
    call.leave(v0, call.read<uint32_t>(sym::movieTimer));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 61);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto mode4CheckFinish;
    }
    call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto mode4CheckFinish;
    }
    call.leave(v0, 0x88);
    call.leave(v1, 1);
    call.write<uint32_t>(sym::nextMovie, call.reg(v0));
    call.write<uint32_t>(sym::movieEnable, call.reg(s0));
    call.write<uint32_t>(sym::endingBlackMovieTriggered, call.reg(v1));
    call.write<uint32_t>(sym::movieTimer, 0);
    if (call.checkpoint(32, kStart)) return;
    goto start;
mode4BlackStarted:
    call.leave(v0, 1);
mode4CheckFinish:
    if (call.reg64(a0) != call.reg64(v0))
        goto elapsed;
    call.leave(v0, call.read<uint32_t>(sym::movieTimer));
    if (call.reg64(a1) != call.reg64(v1))
        goto elapsed;
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 11);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
        if (c)
            goto elapsed;
    }
    call.leave(s1, 0x10000);
    if (call.reg64(v0) != 0)
        goto elapsed;
    call.leave(s2, 0x10000);
    call.leave64(s1, call.reg64(s1) | 0x8000ull);
    call.leave64(s2, call.reg64(s2) | 0x9ec0ull);
    call.leave(v0, call.reg(a3) + call.reg(s1));
    call.write<uint32_t>(call.reg(v0) + 0x1fd4, 0);
    if (call.callGuest(8, kUiGetInput, kMode4InputRead)) return;
mode4InputRead:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x54);
    call.leave(v0, call.reg(a0) + call.reg(s1));
    call.leave(a0, call.reg(a0) + call.reg(s2));
    call.write<uint32_t>(call.reg(v0) + 0x1fe4, call.reg(s0));
    if (call.callGuest(8, kSaveGame, kMode4Saved)) return;
mode4Saved:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    if (call.reg64(v0) != 0)
        goto mode4SaveFailed;
    call.leave(v0, call.reg(a1) + call.reg(s1));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1f88));
    call.leave(a0, call.reg(a1) + call.reg(s2));
    if (call.reg64(v1) == call.reg64(s0))
        goto restore;
     goto mode4ResetCard;
mode4SaveFailed:
    call.leave(a0, call.reg(a1) + call.reg(s2));
mode4ResetCard:
    call.leave(a1, 1);
    if (call.callGuest(8, kReset, kMode4CardReset)) return;
mode4CardReset:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.write<uint32_t>(sym::endingMovieTriggered, 0);
    call.leave(a0, call.reg(a0) + call.reg(s2));
    call.write<uint32_t>(sym::endingBlackMovieTriggered, 0);
    call.write<uint32_t>(sym::movieTimer, 0);
    if (call.callGuest(8, kReset, kMode4CardResetAgain)) return;
mode4CardResetAgain:
    call.leave(v0, 0x6d);
    f[1] = call.reg(s3);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.write<uint32_t>(sym::screen, call.reg(v0));
    goto checkInterruption;
elapsed:
    f[1] = call.reg(s3);
    f[1] = bozo::ps2f::fromInt(f[1]);
checkInterruption:
    call.leave(at, 0x44160000); // 600.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto restore;
    call.write<uint32_t>(sym::gAllowInteruption, call.reg(v0));
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x193ea8, 0x193ee4u, 0x193ef4u, 0x193f2cu, 0x193f44u, 0x193f4cu, 0x194000u, 0x194040u, 0x194104u, 0x194128u, 0x194160u, 0x194178u, 0x1941a4u, 0x194274u, 0x19428cu, 0x1942b8u, 0x1942d4u);
TMB_WAITS(0x193ea8);

// void LoadingBarBackground(void): the loading screen's bar and background, run once a frame. shellHi below is shell +
// 0x18000; A is the node at shell + 0x2110, B at shell + 0x17230, C at shell + 0x17170 (each node's transform at +0x20,
// x at +0x10, z at +0x18). ++LoadBarScreenCount; hierSetSwitch(shell[+0x1c38], shellHi[+0x235c] ? 1 : 2).
// - count < 4: the switches of the screen left behind (oldScreen < 0x20, the jump table at 0x4eb540) put back:
//   0: shell[+0x8, +0xc, +0x10, +0x14, +0x24] = 2; 0xa: +0x324 = 3, +0x328..+0x330 = 0, +0x334..+0x33c = 1; 0xb:
//   +0x964..+0x96c = 2, +0x970 = 1; 9: +0x1c = 1; 1: +0x54 = 1; 2: +0xa4 = 1; 0x16: +0x6e4 = 0, +0x6e8 = 6, +0x6ec = 0,
//   +0x6f0..+0x6fc = 0x10; 0x12: +0x5a4 = 2, +0x5a8..+0x5b4 = 0, +0x5b8..+0x5c4 = 2; 7: +0x234 = 0, +0x248 = 0xb,
//   +0x23c = 0x12, +0x240 = 7, then as 3; 3, 4, 0x1e, 0x1f: +0xf4 = 4, +0x108 = 0x10, +0xfc = 0x12, +0x100 = 7; both
//   then +0x10c = 0, +0x144..+0x150 = 0xb; 5: +0x194 = 2, +0x198 = 0x15, +0x19c = 7; others nothing. Then the six
//   switches shell[+0x1e4..+0x1f8] = 2, B and C moved to A's x and z, and at count 3 the sound
//   playShellSFXSound(shell + 0x1a144, 0xd) (jumped to).
// - count 4..29, the slide: while B.z < A.z + 200.0f, B.z += 10.0f (capped at A.z + 200) and C.z -= 20.0f (not below
//   A.z - 400.0f). Once B.z reached it, the vector shell[+0x1fe0] instead gets z 1000.0f, x 0. Then the six switches
//   +0x1e4..+0x1f8 = 2 (the last hierSetSwitch jumped to).
// - count >= 30, when B.z == A.z + 200.0f: LoadBarScreenCount = 0, the vector shell[+0x1fe0] z 1000.0f, x 0,
//   fogBackgroundColorIsSlaved = 1, fontSetCharWidth(0, 0xc0), exitUi = 1, playLegalMovies = 0.
// s0 A, s1 B, s2 C.
TMB_ROUTINE(0x1944b0, "LoadingBarBackground__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayShellSFXSound = 0x179720, kFontSetCharWidth = 0x1c4380, kHierSetSwitch = 0x1d4ff8, kLoadBarSet2 = 0x194510, kLoadBarSet1 = 0x194524, kOld0Switch1 = 0x19456c, kOld0Switch2 = 0x19457c, kOld0Switch3 = 0x19458c, kOld0Switch4 = 0x19459c, kOld0Switch5 = 0x1945ac, kOld10Switch1 = 0x1945c4, kOld10Switch2 = 0x1945d4, kOld10Switch3 = 0x1945e4, kOld10Switch4 = 0x1945f4, kOld10Switch5 = 0x194604, kOld10Switch6 = 0x194614, kOld10Switch7 = 0x194624, kOld11Switch1 = 0x19463c, kOld11Switch2 = 0x19464c, kOld11Switch3 = 0x19465c, kOld11Switch4 = 0x19466c, kOld9Switch = 0x194684, kOld1Switch = 0x19469c, kOld2Switch = 0x1946b4, kOld22Switch1 = 0x1946cc, kOld22Switch2 = 0x1946dc, kOld22Switch3 = 0x1946ec, kOld22Switch4 = 0x1946fc, kOld22Switch5 = 0x19470c, kOld22Switch6 = 0x19471c, kOld22Switch7 = 0x19472c, kOld18Switch1 = 0x194744, kOld18Switch2 = 0x194754, kOld18Switch3 = 0x194764, kOld18Switch4 = 0x194774, kOld18Switch5 = 0x194784, kOld18Switch6 = 0x194794, kOld18Switch7 = 0x1947a4, kOld18Switch8 = 0x1947b4, kOld18Switch9 = 0x1947c4, kOld7Switch1 = 0x1947dc, kOld7Switch2 = 0x1947ec, kOld7Switch3 = 0x1947fc, kOld3Switch1 = 0x19481c, kOld3Switch2 = 0x19482c, kOld3Switch3 = 0x19483c, kOldMenuSwitch1 = 0x194850, kOldMenuSwitch2 = 0x194860, kOldMenuSwitch3 = 0x194870, kOldMenuSwitch4 = 0x194880, kOldMenuSwitch5 = 0x194890, kOldMenuSwitch6 = 0x1948a0, kOld5Switch1 = 0x1948b8, kOld5Switch2 = 0x1948c8, kOldScreenCleared = 0x1948d8, kBarSwitch1 = 0x1948e8, kBarSwitch2 = 0x1948f8, kBarSwitch3 = 0x194908, kBarSwitch4 = 0x194918, kBarSwitch5 = 0x194928, kBarSwitch6 = 0x194938, kSlideSwitch1 = 0x194a68, kSlideSwitch2 = 0x194a78, kSlideSwitch3 = 0x194a88, kSlideSwitch4 = 0x194a98, kSlideSwitch5 = 0x194aa8, kCharWidthSet = 0x194b2c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLoadBarSet2:
        goto loadBarSet2;
    case kLoadBarSet1:
        goto loadBarSet1;
    case kOld0Switch1:
        goto old0Switch1;
    case kOld0Switch2:
        goto old0Switch2;
    case kOld0Switch3:
        goto old0Switch3;
    case kOld0Switch4:
        goto old0Switch4;
    case kOld0Switch5:
        goto old0Switch5;
    case kOld10Switch1:
        goto old10Switch1;
    case kOld10Switch2:
        goto old10Switch2;
    case kOld10Switch3:
        goto old10Switch3;
    case kOld10Switch4:
        goto old10Switch4;
    case kOld10Switch5:
        goto old10Switch5;
    case kOld10Switch6:
        goto old10Switch6;
    case kOld10Switch7:
        goto old10Switch7;
    case kOld11Switch1:
        goto old11Switch1;
    case kOld11Switch2:
        goto old11Switch2;
    case kOld11Switch3:
        goto old11Switch3;
    case kOld11Switch4:
        goto old11Switch4;
    case kOld9Switch:
        goto old9Switch;
    case kOld1Switch:
        goto old1Switch;
    case kOld2Switch:
        goto old2Switch;
    case kOld22Switch1:
        goto old22Switch1;
    case kOld22Switch2:
        goto old22Switch2;
    case kOld22Switch3:
        goto old22Switch3;
    case kOld22Switch4:
        goto old22Switch4;
    case kOld22Switch5:
        goto old22Switch5;
    case kOld22Switch6:
        goto old22Switch6;
    case kOld22Switch7:
        goto old22Switch7;
    case kOld18Switch1:
        goto old18Switch1;
    case kOld18Switch2:
        goto old18Switch2;
    case kOld18Switch3:
        goto old18Switch3;
    case kOld18Switch4:
        goto old18Switch4;
    case kOld18Switch5:
        goto old18Switch5;
    case kOld18Switch6:
        goto old18Switch6;
    case kOld18Switch7:
        goto old18Switch7;
    case kOld18Switch8:
        goto old18Switch8;
    case kOld18Switch9:
        goto old18Switch9;
    case kOld7Switch1:
        goto old7Switch1;
    case kOld7Switch2:
        goto old7Switch2;
    case kOld7Switch3:
        goto old7Switch3;
    case kOld3Switch1:
        goto old3Switch1;
    case kOld3Switch2:
        goto old3Switch2;
    case kOld3Switch3:
        goto old3Switch3;
    case kOldMenuSwitch1:
        goto oldMenuSwitch1;
    case kOldMenuSwitch2:
        goto oldMenuSwitch2;
    case kOldMenuSwitch3:
        goto oldMenuSwitch3;
    case kOldMenuSwitch4:
        goto oldMenuSwitch4;
    case kOldMenuSwitch5:
        goto oldMenuSwitch5;
    case kOldMenuSwitch6:
        goto oldMenuSwitch6;
    case kOld5Switch1:
        goto old5Switch1;
    case kOld5Switch2:
        goto old5Switch2;
    case kOldScreenCleared:
        goto oldScreenCleared;
    case kBarSwitch1:
        goto barSwitch1;
    case kBarSwitch2:
        goto barSwitch2;
    case kBarSwitch3:
        goto barSwitch3;
    case kBarSwitch4:
        goto barSwitch4;
    case kBarSwitch5:
        goto barSwitch5;
    case kBarSwitch6:
        goto barSwitch6;
    case kSlideSwitch1:
        goto slideSwitch1;
    case kSlideSwitch2:
        goto slideSwitch2;
    case kSlideSwitch3:
        goto slideSwitch3;
    case kSlideSwitch4:
        goto slideSwitch4;
    case kSlideSwitch5:
        goto slideSwitch5;
    case kCharWidthSet:
        goto charWidthSet;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.leave(a3, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(sym::LoadBarScreenCount));
    call.leave(v1, 0x10000);
    call.leave(a0, 0x10000);
    call.leave(a1, call.reg(a1) + 1);
    call.leave64(v1, call.reg64(v1) | 0x7230ull);
    call.leave64(a0, call.reg64(a0) | 0x7170ull);
    call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x235c));
    call.leave(s0, call.reg(a3) + 0x2110);
    call.leave(s1, call.reg(a3) + call.reg(v1));
    call.leave(s2, call.reg(a3) + call.reg(a0));
    call.write<uint32_t>(sym::LoadBarScreenCount, call.reg(a1));
    if (call.reg64(a2) != 0)
        goto modeSet;
    call.leave(a0, call.read<uint32_t>(call.reg(a3) + 0x1c38));
    call.leave(a1, 2);
    if (call.callGuest(8, kHierSetSwitch, kLoadBarSet2)) return;
loadBarSet2:
    call.leave(v1, call.read<uint32_t>(sym::LoadBarScreenCount));
    goto byCount;
modeSet:
    call.leave(a0, call.read<uint32_t>(call.reg(a3) + 0x1c38));
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kLoadBarSet1)) return;
loadBarSet1:
    call.leave(v1, call.read<uint32_t>(sym::LoadBarScreenCount));
byCount:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 4);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v1) - 0x4);
        if (c)
            goto slide;
    }
    call.leave(v1, call.read<uint32_t>(sym::oldScreen));
    call.leave(v0, call.reg64(v1) < 0x20ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto oldScreenCleared;
    }
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) - 0x4ac0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x19455c: goto old0; case 0x19468c: goto old1; case 0x1946a4: goto old2; case 0x19480c: goto old3; case 0x1948a8: goto old5; case 0x1948d8: goto oldScreenCleared; case 0x1947cc: goto old7; case 0x194674: goto old9; case 0x1945b4: goto old10; case 0x19462c: goto old11; case 0x194734: goto old18; case 0x1946bc: goto old22; default: break; }
        call.jumpGuest(target);
        return;
    }
old0:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 8));
    if (call.callGuest(8, kHierSetSwitch, kOld0Switch1)) return;
old0Switch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xc));
    if (call.callGuest(8, kHierSetSwitch, kOld0Switch2)) return;
old0Switch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x10));
    if (call.callGuest(8, kHierSetSwitch, kOld0Switch3)) return;
old0Switch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x14));
    if (call.callGuest(8, kHierSetSwitch, kOld0Switch4)) return;
old0Switch4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x24));
    if (call.callGuest(8, kHierSetSwitch, kOld0Switch5)) return;
old0Switch5:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto barSwitches;
old10:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 3);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x324));
    if (call.callGuest(8, kHierSetSwitch, kOld10Switch1)) return;
old10Switch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x328));
    if (call.callGuest(8, kHierSetSwitch, kOld10Switch2)) return;
old10Switch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x32c));
    if (call.callGuest(8, kHierSetSwitch, kOld10Switch3)) return;
old10Switch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x330));
    if (call.callGuest(8, kHierSetSwitch, kOld10Switch4)) return;
old10Switch4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x334));
    if (call.callGuest(8, kHierSetSwitch, kOld10Switch5)) return;
old10Switch5:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x338));
    if (call.callGuest(8, kHierSetSwitch, kOld10Switch6)) return;
old10Switch6:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x33c));
    if (call.callGuest(8, kHierSetSwitch, kOld10Switch7)) return;
old10Switch7:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto barSwitches;
old11:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x964));
    if (call.callGuest(8, kHierSetSwitch, kOld11Switch1)) return;
old11Switch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x968));
    if (call.callGuest(8, kHierSetSwitch, kOld11Switch2)) return;
old11Switch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x96c));
    if (call.callGuest(8, kHierSetSwitch, kOld11Switch3)) return;
old11Switch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x970));
    if (call.callGuest(8, kHierSetSwitch, kOld11Switch4)) return;
old11Switch4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto barSwitches;
old9:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1c));
    if (call.callGuest(8, kHierSetSwitch, kOld9Switch)) return;
old9Switch:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto barSwitches;
old1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x54));
    if (call.callGuest(8, kHierSetSwitch, kOld1Switch)) return;
old1Switch:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto barSwitches;
old2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xa4));
    if (call.callGuest(8, kHierSetSwitch, kOld2Switch)) return;
old2Switch:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto barSwitches;
old22:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6e4));
    if (call.callGuest(8, kHierSetSwitch, kOld22Switch1)) return;
old22Switch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 6);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6e8));
    if (call.callGuest(8, kHierSetSwitch, kOld22Switch2)) return;
old22Switch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6ec));
    if (call.callGuest(8, kHierSetSwitch, kOld22Switch3)) return;
old22Switch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f0));
    if (call.callGuest(8, kHierSetSwitch, kOld22Switch4)) return;
old22Switch4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f4));
    if (call.callGuest(8, kHierSetSwitch, kOld22Switch5)) return;
old22Switch5:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f8));
    if (call.callGuest(8, kHierSetSwitch, kOld22Switch6)) return;
old22Switch6:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6fc));
    if (call.callGuest(8, kHierSetSwitch, kOld22Switch7)) return;
old22Switch7:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto barSwitches;
old18:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5a4));
    if (call.callGuest(8, kHierSetSwitch, kOld18Switch1)) return;
old18Switch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5a8));
    if (call.callGuest(8, kHierSetSwitch, kOld18Switch2)) return;
old18Switch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5ac));
    if (call.callGuest(8, kHierSetSwitch, kOld18Switch3)) return;
old18Switch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5b0));
    if (call.callGuest(8, kHierSetSwitch, kOld18Switch4)) return;
old18Switch4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5b4));
    if (call.callGuest(8, kHierSetSwitch, kOld18Switch5)) return;
old18Switch5:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5b8));
    if (call.callGuest(8, kHierSetSwitch, kOld18Switch6)) return;
old18Switch6:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5bc));
    if (call.callGuest(8, kHierSetSwitch, kOld18Switch7)) return;
old18Switch7:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5c0));
    if (call.callGuest(8, kHierSetSwitch, kOld18Switch8)) return;
old18Switch8:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5c4));
    if (call.callGuest(8, kHierSetSwitch, kOld18Switch9)) return;
old18Switch9:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto barSwitches;
old7:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x234));
    if (call.callGuest(8, kHierSetSwitch, kOld7Switch1)) return;
old7Switch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x248));
    if (call.callGuest(8, kHierSetSwitch, kOld7Switch2)) return;
old7Switch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x12);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x23c));
    if (call.callGuest(8, kHierSetSwitch, kOld7Switch3)) return;
old7Switch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 7);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x240));
    goto oldMenu;
old3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 4);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xf4));
    if (call.callGuest(8, kHierSetSwitch, kOld3Switch1)) return;
old3Switch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x108));
    if (call.callGuest(8, kHierSetSwitch, kOld3Switch2)) return;
old3Switch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x12);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xfc));
    if (call.callGuest(8, kHierSetSwitch, kOld3Switch3)) return;
old3Switch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 7);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x100));
oldMenu:
     if (call.callGuest(8, kHierSetSwitch, kOldMenuSwitch1)) return;
oldMenuSwitch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x10c));
    if (call.callGuest(8, kHierSetSwitch, kOldMenuSwitch2)) return;
oldMenuSwitch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x144));
    if (call.callGuest(8, kHierSetSwitch, kOldMenuSwitch3)) return;
oldMenuSwitch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x148));
    if (call.callGuest(8, kHierSetSwitch, kOldMenuSwitch4)) return;
oldMenuSwitch4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x14c));
    if (call.callGuest(8, kHierSetSwitch, kOldMenuSwitch5)) return;
oldMenuSwitch5:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xb);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x150));
    if (call.callGuest(8, kHierSetSwitch, kOldMenuSwitch6)) return;
oldMenuSwitch6:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto barSwitches;
old5:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x194));
    if (call.callGuest(8, kHierSetSwitch, kOld5Switch1)) return;
old5Switch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x15);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x198));
    if (call.callGuest(8, kHierSetSwitch, kOld5Switch2)) return;
old5Switch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 7);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x19c));
    if (call.callGuest(8, kHierSetSwitch, kOldScreenCleared)) return;
oldScreenCleared:
    call.leave(v0, call.read<uint32_t>(sym::shell));
barSwitches:
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1e4));
    if (call.callGuest(8, kHierSetSwitch, kBarSwitch1)) return;
barSwitch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1e8));
    if (call.callGuest(8, kHierSetSwitch, kBarSwitch2)) return;
barSwitch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1ec));
    if (call.callGuest(8, kHierSetSwitch, kBarSwitch3)) return;
barSwitch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f0));
    if (call.callGuest(8, kHierSetSwitch, kBarSwitch4)) return;
barSwitch4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f4));
    if (call.callGuest(8, kHierSetSwitch, kBarSwitch5)) return;
barSwitch5:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f8));
    if (call.callGuest(8, kHierSetSwitch, kBarSwitch6)) return;
barSwitch6:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.leave(a2, 3);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.write<uint32_t>(call.reg(v1) + 0x10, f[0]);
    call.leave(a1, call.read<uint32_t>(sym::LoadBarScreenCount));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    call.write<uint32_t>(call.reg(v1) + 0x18, f[0]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x10);
    call.write<uint32_t>(call.reg(a0) + 0x10, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    call.write<uint32_t>(call.reg(a0) + 0x18, f[0]);
    if (call.reg64(a1) != call.reg64(a2))
        goto done;
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a1, 0xd);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    finish();
    call.jumpGuest(kPlayShellSFXSound);
    return;
slide:
    call.leave(v0, call.reg64(v0) < 0x1aull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 30);
        if (c)
            goto finished;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.leave(at, 0x43480000); // 200.0f
    f[2] = call.reg(at);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x18);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, call.read<uint32_t>(sym::shell));
        goto slid;
    }
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x18);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(v0) + 0x18, f[1]);
        goto slideC;
    }
slideC:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.leave(at, 0x41a00000); // 20.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x18);
    call.leave(at, 0x43c80000); // 400.0f
    f[2] = call.reg(at);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x18);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
        goto cSet;
    }
    call.leave(v1, call.read<uint32_t>(sym::shell));
    goto slideSwitches;
slid:
    call.leave(at, 0x447a0000); // 1000.0f
    f[0] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x1fe0));
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x10, 0);
    goto slideSwitches;
cSet:
    call.leave(v1, call.read<uint32_t>(sym::shell));
slideSwitches:
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x1e4));
    call.leave(a1, 2);
    if (call.callGuest(8, kHierSetSwitch, kSlideSwitch1)) return;
slideSwitch1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1e8));
    if (call.callGuest(8, kHierSetSwitch, kSlideSwitch2)) return;
slideSwitch2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1ec));
    if (call.callGuest(8, kHierSetSwitch, kSlideSwitch3)) return;
slideSwitch3:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f0));
    if (call.callGuest(8, kHierSetSwitch, kSlideSwitch4)) return;
slideSwitch4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f4));
    if (call.callGuest(8, kHierSetSwitch, kSlideSwitch5)) return;
slideSwitch5:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f8));
    finish();
    call.jumpGuest(kHierSetSwitch);
    return;
finished:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.leave(at, 0x43480000); // 200.0f
    f[2] = call.reg(at);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    call.leave(v1, call.read<uint32_t>(sym::shell));
    if (!bozo::fcond(ctx))
        goto restore;
    call.leave(s0, 1);
    call.leave(at, 0x447a0000); // 1000.0f
    f[0] = call.reg(at);
    call.leave(a0, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x1fe0));
    call.leave(a1, 0xc0);
    call.write<uint32_t>(sym::LoadBarScreenCount, 0);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x10, 0);
    call.write<uint32_t>(sym::fogBackgroundColorIsSlaved, call.reg(s0));
    if (call.callGuest(8, kFontSetCharWidth, kCharWidthSet)) return;
charWidthSet:
    call.write<uint32_t>(sym::exitUi, call.reg(s0));
    call.write<uint32_t>(sym::playLegalMovies, 0);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1944b0, 0x194510u, 0x194524u, 0x19456cu, 0x19457cu, 0x19458cu, 0x19459cu, 0x1945acu, 0x1945c4u, 0x1945d4u, 0x1945e4u, 0x1945f4u, 0x194604u, 0x194614u, 0x194624u, 0x19463cu, 0x19464cu, 0x19465cu, 0x19466cu, 0x194684u, 0x19469cu, 0x1946b4u, 0x1946ccu, 0x1946dcu, 0x1946ecu, 0x1946fcu, 0x19470cu, 0x19471cu, 0x19472cu, 0x194744u, 0x194754u, 0x194764u, 0x194774u, 0x194784u, 0x194794u, 0x1947a4u, 0x1947b4u, 0x1947c4u, 0x1947dcu, 0x1947ecu, 0x1947fcu, 0x19481cu, 0x19482cu, 0x19483cu, 0x194850u, 0x194860u, 0x194870u, 0x194880u, 0x194890u, 0x1948a0u, 0x1948b8u, 0x1948c8u, 0x1948d8u, 0x1948e8u, 0x1948f8u, 0x194908u, 0x194918u, 0x194928u, 0x194938u, 0x194a68u, 0x194a78u, 0x194a88u, 0x194a98u, 0x194aa8u, 0x194b2cu);
TMB_WAITS(0x1944b0);

// void uiTitle_Main(void): the title screen's main menu, run once a frame. shellHi below is shell + 0x18000; the
// choice is shellHi[+0x1be4 + screen * 4] and the screen's switches are shell[+screen * 0x50 + choice * 4 + 8..].
// ambFadeRate = 1.5f, gPlaySFXSample = 0, amb_level = 1; screenFading[0] == 1: uiFadeText(0, 1);
// offsetButtonLegend(0.0f); uiCheckPads = 0; uiGetInput(). No controller on pad 0
// (inputIsCtlAvailable(inputGetPlayerPad(0), 1) == 0): displayWarning(4) while (timerGetFieldCount() & 0x7f) < 96.
// Else, with choice 3 and no controller on pad 1, displayWarning(3) the same way.
// Down or up (the move s1 = 1, up wins with -1): playUpOrDownSound(shell + 0x1a144); the switches at +8, +0xc, +0x10,
// +0x14, +0x24 of this screen cleared; the choice moves over 2, 3, 4, 5, 9 (c = choice + move: c >= 10 -> 2, c < 2 ->
// 9, 6 going down -> 9, 8 going up -> 5, else c); unless the new choice is 1, its switch is set to 1 (hierSetSwitch
// jumped to).
// Else X: flashEnable = buttonToFlash = 1, then by choice (each ends with playShellSFXSound(shell + 0x1a144, 2),
// jumped to unless noted):
// - 2: shellHi[+0x2360] = 1, nextScreen = nextMovie = 1, screen 1's choice (shellHi[+0x1be8]) = 2, screen 1's
//   switch for choice 2 (shell[+0x50 + 2 * 4]) = 1, shell[+0x5c] = shell[+0x60] = 0, transitioning = 1,
//   whichModeDescription = 1.
// - 3: with a controller on pad 1: shellHi[+0x2360] = 2, nextScreen = 2, nextMovie = 1, screen 2's choice
//   (shellHi[+0x1bec]) = 2, shellHi[+0x235c] = 4, shell[+0xa0 + choice * 4] = 1, shell[+0xac] = shell[+0xb0] = 0,
//   transitioning = 1, whichModeDescription = 6. Without: only the sound 0xb.
// - 5: nextMovie = 0x74, nextScreen = 0xb, transitioning = 1; the poster's switches shell[+0x964], [+0x968],
//   [+0x96c] set to shellHi[+0x2220 / +0x2258 / +0x2290 + currentPoster * 4]; then currentPoster 10..12 sets
//   shell[+0x964] = 2 and 9..12 shell[+0x968] = 2.
// - 9: transitioning = 1, nextScreen = 9, nextMovie = 0x70.
// - 4: the sound (called), transitioning = 1, nextScreen = 0xa, nextMovie = 0x72, setSliderPositions(),
//   blankSliders(0); uiMono, uiSFXVolume, uiMusicVolume, uiAmbient, uiDifficulty and uiControls (4 words) copied to
//   their _restore copies; uiVibrator's words 1 and 2 are stored back onto themselves (as the code does);
//   options_main_line = displayResetValues = 0.
// s0 0x50, then shellHi's 0x18000; s2 1; t0 / a3 shell.
TMB_ROUTINE(0x1900f8, "uiTitle_Main__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayShellSFXSound = 0x179720, kPlayUpOrDownSound = 0x179788, kOffsetButtonLegend = 0x18f6a8, kUiGetInput = 0x199880, kUiFadeText = 0x199ef0, kDisplayWarning = 0x19cef8, kSetSliderPositions = 0x19dde8, kBlankSliders = 0x19de38, kHierSetSwitch = 0x1d4ff8, kInputIsCtlAvailable = 0x1d8418, kInputGetPlayerPad = 0x1d8658, kTimerGetFieldCount = 0x1f6a48, kFaded = 0x19013c, kLegendPlaced = 0x190148, kInputRead = 0x190150, kPad0 = 0x190158, kPad0Checked = 0x190164, kPad0Timed = 0x190174, kPad0Warned = 0x19018c, kPad1 = 0x1901c4, kPad1Checked = 0x1901d0, kPad1Timed = 0x1901e0, kPad1Warned = 0x1901f8, kMoveSounded = 0x190234, kSwitchCleared1 = 0x190250, kSwitchCleared2 = 0x19026c, kSwitchCleared3 = 0x190288, kSwitchCleared4 = 0x1902a4, kSwitchCleared5 = 0x1902c0, kChoice2Switch = 0x190438, kChoice2Cleared1 = 0x190448, kChoice2Cleared2 = 0x190458, kChoice3Pad1 = 0x19049c, kChoice3Pad1Checked = 0x1904a8, kChoice3Switch = 0x1904f4, kChoice3Cleared1 = 0x190504, kChoice3Cleared2 = 0x190514, kPosterSwitch1 = 0x1905a8, kPosterSwitch2 = 0x1905c8, kPosterSwitch3 = 0x1905e8, kPoster10Set = 0x190608, kPoster9Set = 0x190628, kChoice4Sounded = 0x1906b0, kSlidersPlaced = 0x1906c8, kSlidersBlanked = 0x1906d0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFaded:
        goto faded;
    case kLegendPlaced:
        goto legendPlaced;
    case kInputRead:
        goto inputRead;
    case kPad0:
        goto pad0;
    case kPad0Checked:
        goto pad0Checked;
    case kPad0Timed:
        goto pad0Timed;
    case kPad0Warned:
        goto pad0Warned;
    case kPad1:
        goto pad1;
    case kPad1Checked:
        goto pad1Checked;
    case kPad1Timed:
        goto pad1Timed;
    case kPad1Warned:
        goto pad1Warned;
    case kMoveSounded:
        goto moveSounded;
    case kSwitchCleared1:
        goto switchCleared1;
    case kSwitchCleared2:
        goto switchCleared2;
    case kSwitchCleared3:
        goto switchCleared3;
    case kSwitchCleared4:
        goto switchCleared4;
    case kSwitchCleared5:
        goto switchCleared5;
    case kChoice2Switch:
        goto choice2Switch;
    case kChoice2Cleared1:
        goto choice2Cleared1;
    case kChoice2Cleared2:
        goto choice2Cleared2;
    case kChoice3Pad1:
        goto choice3Pad1;
    case kChoice3Pad1Checked:
        goto choice3Pad1Checked;
    case kChoice3Switch:
        goto choice3Switch;
    case kChoice3Cleared1:
        goto choice3Cleared1;
    case kChoice3Cleared2:
        goto choice3Cleared2;
    case kPosterSwitch1:
        goto posterSwitch1;
    case kPosterSwitch2:
        goto posterSwitch2;
    case kPosterSwitch3:
        goto posterSwitch3;
    case kPoster10Set:
        goto poster10Set;
    case kPoster9Set:
        goto poster9Set;
    case kChoice4Sounded:
        goto choice4Sounded;
    case kSlidersPlaced:
        goto slidersPlaced;
    case kSlidersBlanked:
        goto slidersBlanked;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    call.leave(at, 0x3fc00000); // 1.5f
    f[0] = call.reg(at);
    call.leave(v0, 0x480000);
    call.leave(s1, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6760));
    // screenFading;
    call.write<uint32_t>(sym::ambFadeRate, f[0]);
    call.write<uint32_t>(sym::gPlaySFXSample, 0);
    call.write<uint32_t>(sym::amb_level, call.reg(s1));
    if (call.reg64(v1) != call.reg64(s1))
        goto faded;
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kUiFadeText, kFaded)) return;
faded:
    f[12] = 0;
     if (call.callGuest(8, kOffsetButtonLegend, kLegendPlaced)) return;
legendPlaced:
    call.write<uint32_t>(sym::uiCheckPads, 0);
    if (call.callGuest(8, kUiGetInput, kInputRead)) return;
inputRead:
    call.leave(a0, 0);
    if (call.callGuest(8, kInputGetPlayerPad, kPad0)) return;
pad0:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kPad0Checked)) return;
pad0Checked:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    if (call.reg64(v0) != 0)
        goto pad0Ok;
     if (call.callGuest(8, kTimerGetFieldCount, kPad0Timed)) return;
pad0Timed:
    call.leave64(v0, call.reg64(v0) & 0x7full);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 96);
    call.leave(v1, call.read<uint32_t>(sym::down_btn));
    if (call.reg64(v0) == 0)
        goto readMove;
    call.leave(a0, 4);
    if (call.callGuest(8, kDisplayWarning, kPad0Warned)) return;
pad0Warned:
    call.leave(v1, call.read<uint32_t>(sym::down_btn));
    goto readMove;
pad0Ok:
    call.leave(v0, 0x10000);
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave64(v0, call.reg64(v0) | 0x9be4ull);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a1, 3);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(v1, call.read<uint32_t>(sym::down_btn));
    if (call.reg64(v0) != call.reg64(a1))
        goto readMove;
    call.leave(a0, 1);
    if (call.callGuest(8, kInputGetPlayerPad, kPad1)) return;
pad1:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kPad1Checked)) return;
pad1Checked:
    call.leave(v1, call.read<uint32_t>(sym::down_btn));
    if (call.reg64(v0) != 0)
        goto readMove;
     if (call.callGuest(8, kTimerGetFieldCount, kPad1Timed)) return;
pad1Timed:
    call.leave64(v0, call.reg64(v0) & 0x7full);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 96);
    call.leave(v1, call.read<uint32_t>(sym::down_btn));
    if (call.reg64(v0) == 0)
        goto readMove;
    call.leave(a0, 3);
    if (call.callGuest(8, kDisplayWarning, kPad1Warned)) return;
pad1Warned:
    call.leave(v1, call.read<uint32_t>(sym::down_btn));
readMove:
    call.leave(s2, 1);
    call.leave(a1, call.read<uint32_t>(sym::up_btn));
    call.leave(v0, 0xffffffff);
    if (call.reg64(v1) != 0)
        call.leave64(s1, call.reg64(s2));
    if (call.reg64(a1) != 0)
        call.leave64(s1, call.reg64(v0));
    if (call.reg64(v1) != 0)
        goto move;
    call.leave(v0, call.read<uint32_t>(sym::x_btn));
    if (call.reg64(a1) == 0)
        goto notMove;
move:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(s0, 0x50);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kPlayUpOrDownSound, kMoveSounded)) return;
moveSounded:
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave(a1, 0);
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s0)));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 8));
    if (call.callGuest(8, kHierSetSwitch, kSwitchCleared1)) return;
switchCleared1:
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave(a1, 0);
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s0)));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xc));
    if (call.callGuest(8, kHierSetSwitch, kSwitchCleared2)) return;
switchCleared2:
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave(a1, 0);
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s0)));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x10));
    if (call.callGuest(8, kHierSetSwitch, kSwitchCleared3)) return;
switchCleared3:
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave(a1, 0);
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s0)));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x14));
    if (call.callGuest(8, kHierSetSwitch, kSwitchCleared4)) return;
switchCleared4:
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave(a1, 0);
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s0)));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x24));
    if (call.callGuest(8, kHierSetSwitch, kSwitchCleared5)) return;
switchCleared5:
    call.leave(t0, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave(a2, call.read<uint32_t>(sym::screen));
    call.leave64(v0, call.reg64(v0) | 0x9be4ull);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.reg(a2) << 2);
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    call.leave(a0, call.reg(a0) + call.reg(s1));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 10);
    call.move(a3, t0);
    if (call.reg64(v0) != 0)
        goto notPastEnd;
    call.leave(v0, 2);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    goto showChoice;
notPastEnd:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 9);
        if (c)
            goto storeChoice;
    }
    call.leave(v0, 6);
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v1, 0x10000);
        goto notSixDown;
    }
    if (call.reg64(s1) != call.reg64(s2))
    {
        call.leave(v1, 0x10000);
        goto notSixDown;
    }
    call.leave(v0, 9);
storeChoice:
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    goto showChoice;
notSixDown:
    call.leave(a0, call.reg(a2) << 2);
    call.leave64(v1, call.reg64(v1) | 0x9be4ull);
    call.leave(a1, 8);
    call.leave(v1, call.reg(a3) + call.reg(v1));
    call.leave(v1, call.reg(v1) + call.reg(a0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.reg(v0) + call.reg(s1));
    {
        const bool c = call.reg64(v0) != call.reg64(a1);
        call.leave(v0, 0x10000);
        if (c)
            goto stepChoice;
    }
    call.leave(v0, 0xffffffff);
    {
        const bool c = call.reg64(s1) != call.reg64(v0);
        call.leave(v0, 0x10000);
        if (c)
            goto stepChoice;
    }
    call.leave(v0, 5);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    goto showChoice;
stepChoice:
    call.leave64(v0, call.reg64(v0) | 0x9be4ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg(v1) + call.reg(s1));
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
showChoice:
    call.leave(a1, call.read<uint32_t>(sym::screen));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x9be4ull);
    call.leave(a0, 1);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, call.reg(a1) << 2);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v0)));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) == call.reg64(a0))
        goto restore;
    call.leave(v1, 0x50);
    call.leave(v0, call.reg(v0) << 2);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v1)));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(a1, 1);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHierSetSwitch);
    return;
notMove:
    call.leave(a3, call.read<uint32_t>(sym::shell));
    if (call.reg64(v0) == 0)
        goto noX;
    call.leave(s0, 0x10000);
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
    call.leave(a2, call.reg(a3) + call.reg(s0));
    call.write<uint32_t>(sym::flashEnable, call.reg(s2));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(a2) + 0x1be4);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(sym::buttonToFlash, call.reg(s2));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(s1, 2);
    if (call.reg64(v1) != call.reg64(s1))
    {
        call.leave(v0, 3);
        goto notChoice2;
    }
    call.write<uint32_t>(call.reg(a2) + 0x2360, call.reg(s2));
    call.leave(a1, 1);
    call.write<uint32_t>(sym::nextScreen, call.reg(s2));
    call.write<uint32_t>(sym::nextMovie, call.reg(s2));
    call.write<uint32_t>(call.reg(a2) + 0x1be8, call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x50));
    if (call.callGuest(8, kHierSetSwitch, kChoice2Switch)) return;
choice2Switch:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5c));
    if (call.callGuest(8, kHierSetSwitch, kChoice2Cleared1)) return;
choice2Cleared1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x60));
    if (call.callGuest(8, kHierSetSwitch, kChoice2Cleared2)) return;
choice2Cleared2:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.write<uint32_t>(sym::transitioning, call.reg(s2));
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.write<uint32_t>(sym::whichModeDescription, call.reg(s2));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(a1, 2);
    finish();
    call.jumpGuest(kPlayShellSFXSound);
    return;
notChoice2:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto notChoice3;
    }
    call.leave(a0, 1);
    if (call.callGuest(8, kInputGetPlayerPad, kChoice3Pad1)) return;
choice3Pad1:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kChoice3Pad1Checked)) return;
choice3Pad1Checked:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(sym::shell));
        goto noPad1;
    }
    call.leave(a2, call.read<uint32_t>(sym::shell));
    call.leave(a3, 4);
    call.leave(a0, call.read<uint32_t>(sym::screen));
    call.leave(a1, 1);
    call.leave(v1, call.reg(a2) + call.reg(s0));
    call.write<uint32_t>(call.reg(v1) + 0x2360, call.reg(s1));
    call.leave(a0, call.reg(a0) << 2);
    call.write<uint32_t>(sym::nextScreen, call.reg(s1));
    call.leave(a0, call.reg(v1) + call.reg(a0));
    call.write<uint32_t>(sym::nextMovie, call.reg(s2));
    call.write<uint32_t>(call.reg(v1) + 0x1bec, call.reg(s1));
    call.write<uint32_t>(call.reg(v1) + 0x235c, call.reg(a3));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1be4));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 0xa0));
    if (call.callGuest(8, kHierSetSwitch, kChoice3Switch)) return;
choice3Switch:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xac));
    if (call.callGuest(8, kHierSetSwitch, kChoice3Cleared1)) return;
choice3Cleared1:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xb0));
    if (call.callGuest(8, kHierSetSwitch, kChoice3Cleared2)) return;
choice3Cleared2:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.write<uint32_t>(sym::transitioning, call.reg(s2));
    call.leave(v0, 6);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    call.leave(a1, 2);
    call.write<uint32_t>(sym::whichModeDescription, call.reg(v0));
    finish();
    call.jumpGuest(kPlayShellSFXSound);
    return;
noPad1:
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a1, 0xb);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    finish();
    call.jumpGuest(kPlayShellSFXSound);
    return;
notChoice3:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 9);
        if (c)
            goto notChoice5;
    }
    call.leave(v0, call.read<uint32_t>(sym::currentPoster));
    call.leave(a1, 0x74);
    call.write<uint32_t>(sym::nextMovie, call.reg(a1));
    call.leave(v1, 0xb);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.read<uint32_t>(call.reg(a3) + 0x964));
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.write<uint32_t>(sym::nextScreen, call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x2220));
    call.write<uint32_t>(sym::transitioning, call.reg(s2));
    if (call.callGuest(8, kHierSetSwitch, kPosterSwitch1)) return;
posterSwitch1:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(v0, call.read<uint32_t>(sym::currentPoster));
    call.leave(v1, call.reg(a1) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x968));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x2258));
    if (call.callGuest(8, kHierSetSwitch, kPosterSwitch2)) return;
posterSwitch2:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(v0, call.read<uint32_t>(sym::currentPoster));
    call.leave(v1, call.reg(a1) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x96c));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x2290));
    if (call.callGuest(8, kHierSetSwitch, kPosterSwitch3)) return;
posterSwitch3:
    call.leave(v1, call.read<uint32_t>(sym::currentPoster));
    call.leave(v0, call.reg(v1) - 0xa);
    call.leave(v0, call.reg64(v0) < 0x3ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto checkPoster9;
    }
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x964));
    if (call.callGuest(8, kHierSetSwitch, kPoster10Set)) return;
poster10Set:
    call.leave(v1, call.read<uint32_t>(sym::currentPoster));
checkPoster9:
    call.leave(v0, call.reg(v1) - 0x9);
    call.leave(v0, call.reg64(v0) < 0x4ull);
    call.leave(a1, 2);
    if (call.reg64(v0) == 0)
        goto poster9Set;
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x968));
    if (call.callGuest(8, kHierSetSwitch, kPoster9Set)) return;
poster9Set:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a1, 2);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    finish();
    call.jumpGuest(kPlayShellSFXSound);
    return;
notChoice5:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto notChoice9;
    }
    call.write<uint32_t>(sym::transitioning, call.reg(s2));
    call.leave(a0, 0x10000);
    call.leave(v0, 0x70);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a0, call.reg(a3) + call.reg(a0));
    call.leave(a1, 2);
    call.write<uint32_t>(sym::nextScreen, call.reg(v1));
    call.write<uint32_t>(sym::nextMovie, call.reg(v0));
    finish();
    call.jumpGuest(kPlayShellSFXSound);
    return;
notChoice9:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(a0, 0x10000);
    call.leave(a1, 2);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a0, call.reg(a3) + call.reg(a0));
    if (call.callGuest(8, kPlayShellSFXSound, kChoice4Sounded)) return;
choice4Sounded:
    call.leave(v0, 0xa);
    call.leave(v1, 0x72);
    call.write<uint32_t>(sym::transitioning, call.reg(s2));
    call.write<uint32_t>(sym::nextScreen, call.reg(v0));
    call.write<uint32_t>(sym::nextMovie, call.reg(v1));
    if (call.callGuest(8, kSetSliderPositions, kSlidersPlaced)) return;
slidersPlaced:
    call.leave(a0, 0);
    if (call.callGuest(8, kBlankSliders, kSlidersBlanked)) return;
slidersBlanked:
    call.leave(a1, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, call.reg(a1) + 0x6b70);
    // uiVibrator;
    call.leave(t7, call.read<uint32_t>(sym::uiMono));
    call.leave(s0, call.read<uint32_t>(sym::uiSFXVolume));
    call.leave(v0, call.reg(v1) + 0x6b60);
    // uiControls;
    call.leave(s1, call.read<uint32_t>(sym::uiMusicVolume));
    call.leave(a3, 0x480000);
    call.leave(s2, call.read<uint32_t>(sym::uiAmbient));
    call.leave(t1, call.read<uint32_t>(call.reg(a0) + 4));
    call.leave(t2, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave(t3, call.read<uint32_t>(call.reg(v1) + 0x6b60));
    // uiControls;
    call.leave(t0, call.read<uint32_t>(call.reg(v0) + 0xc));
    call.leave(v1, call.reg(a3) + 0x6b80);
    // uiControls_restore;
    call.leave(t5, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(t6, call.read<uint32_t>(call.reg(v0) + 8));
    call.write<uint32_t>(sym::uiMono_restore, call.reg(t7));
    call.write<uint32_t>(sym::uiSFXVolume_restore, call.reg(s0));
    call.write<uint32_t>(sym::uiMusicVolume_restore, call.reg(s1));
    call.write<uint32_t>(sym::uiAmbient_restore, call.reg(s2));
    call.leave(t4, call.read<uint32_t>(sym::uiDifficulty));
    call.write<uint32_t>(call.reg(a3) + 0x6b80, call.reg(t3));
    // uiControls_restore;
    call.write<uint32_t>(call.reg(a0) + 4, call.reg(t1));
    call.write<uint32_t>(call.reg(a0) + 8, call.reg(t2));
    call.write<uint32_t>(call.reg(v1) + 0xc, call.reg(t0));
    call.write<uint32_t>(sym::uiDifficulty_restore, call.reg(t4));
    call.write<uint32_t>(call.reg(v1) + 4, call.reg(t5));
    call.write<uint32_t>(call.reg(v1) + 8, call.reg(t6));
    call.write<uint32_t>(sym::options_main_line, 0);
    call.write<uint32_t>(sym::displayResetValues, 0);
noX:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1900f8, 0x19013cu, 0x190148u, 0x190150u, 0x190158u, 0x190164u, 0x190174u, 0x19018cu, 0x1901c4u, 0x1901d0u, 0x1901e0u, 0x1901f8u, 0x190234u, 0x190250u, 0x19026cu, 0x190288u, 0x1902a4u, 0x1902c0u, 0x190438u, 0x190448u, 0x190458u, 0x19049cu, 0x1904a8u, 0x1904f4u, 0x190504u, 0x190514u, 0x1905a8u, 0x1905c8u, 0x1905e8u, 0x190608u, 0x190628u, 0x1906b0u, 0x1906c8u, 0x1906d0u);
TMB_WAITS(0x1900f8);
// void uiLoadLevel(void): the level loading screen, one frame. shellHi is shell + 0x18000 (its +0x2354 the level, s2;
// +0x235c the game mode; +0x1da4 player 1's car ID). The memory card UI (shell + 0x19ec0) reset (UiMemCard::reset(..,
// 1)); startTimeOut = timerGetFieldCount(); characterNum = car ID / 32 (signed) - 1; characterMovieNum =
// getCarSelNumFromID(car ID) - 1; levelLoadCounter counted up; the character switch (shell + 0x1c30) set to
// characterNum; uiCheckPads cleared, the input read (uiGetInput) and setPov(pov_x[90], pov_y[90], pov_z[90]).
// Nodes (transform at +0x20; x at +0x10, z at +0x18): A shell + 0x171d0, B shell + 0x171a0, C shell + 0x17200,
// D shell + 0x17140, E shell + 0x1fe0 (a pointer). Mode 1: A's z = 0; mode 4: A's z = 1000. fontSetCutOut(0x10).
// The level's movie, once (triggeredLevelLoadMovie clear): triggeredLevelLoadMovie = movieEnable = 1 and, by the jump
// table at 0x4eb5c0 (levels 0..20), nextMovie / milepostSwitch: 0 -> 0x79/1, 1 -> 0x78/0, 2 -> 0x7a/1, 3 -> 0x7e/4,
// 4 -> 0x7f/6, 5 -> 0x7b/2, 6 -> 0x7c/2, 8 -> 0x80/5, 12 -> 0x81/5, 14 -> 0x7d/3, 20 -> 0x82/7; other levels clear
// movieEnable, triggeredLevelLoadMovie and milepostSwitch. The milepost switch (shell + 0x1c2c) set to
// milepostSwitch; B's z = 0. After 90 frames A and B slide left: while A's x > -706 + 20 both move by -3.92222 and
// HDMP_easePercent = -3.92222 / (-706 - A's x); then both ease in (smoothEasyIn(x, -706, HDMP_easePercent, 0.01)).
// Mode 1 after 150 frames: the character blurb slides in: while blurbX > 342 it moves by -5.33333, the blurb is drawn
// (levelLoadCharBlurb(level, characterNum, blurbX)) and blurb_easePercent = 5.33333 / (blurbX - 320); then blurbX =
// smoothEasyIn(blurbX, 320, blurb_easePercent, 0.001) and the blurb drawn. Frames 381..449: C's z up by 10 while
// below 200, D's z down by 20 while above -400, E at x 0, z 1000; on frame 381 the sound 0xd
// (playShellSFXSound(shell + 0x1a144, 0xd), jumped to). After 450 frames, once A's x <= -706: exitUi = 1,
// fontSetCharWidth(0, 0xc0), fontClearCutOut(), B at x 0, z 3000. f20 -3.92222 (0.01 after the ease-in), f21 -706,
// f22 5.33333 (saved at sp + 0x60..0x70); s0 A (shellHi at first), s1 B, s3 C, s4 D.
TMB_ROUTINE(0x194c60, "uiLoadLevel__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayShellSFXSound = 0x179720, kSetPov = 0x18f658, kUiGetInput = 0x199880, kGetCarSelNumFromID = 0x19dda0, kLevelLoadCharBlurb = 0x19ded0, kReset = 0x19e388, kFontClearCutOut = 0x1c4280, kFontSetCutOut = 0x1c42c8, kFontSetCharWidth = 0x1c4380, kHierSetSwitch = 0x1d4ff8, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldCount = 0x1f6a48, kMemCardReset = 0x194cb0, kTimed = 0x194cbc, kCarSelNumGot = 0x194cf4, kCharacterShown = 0x194d18, kInputRead = 0x194d20, kPovSet = 0x194d3c, kCutOutSet = 0x194db4, kMilepostShown = 0x194e9c, kAEased = 0x194f10, kBEased = 0x194f30, kBlurbSlid = 0x194f9c, kBlurbEased = 0x194fd0, kBlurbDrawn = 0x194fe4, kWidthSet = 0x1950fc, kCutOutCleared = 0x195104
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kMemCardReset:
        goto memCardReset;
    case kTimed:
        goto timed;
    case kCarSelNumGot:
        goto carSelNumGot;
    case kCharacterShown:
        goto characterShown;
    case kInputRead:
        goto inputRead;
    case kPovSet:
        goto povSet;
    case kCutOutSet:
        goto cutOutSet;
    case kMilepostShown:
        goto milepostShown;
    case kAEased:
        goto aEased;
    case kBEased:
        goto bEased;
    case kBlurbSlid:
        goto blurbSlid;
    case kBlurbEased:
        goto blurbEased;
    case kBlurbDrawn:
        goto blurbDrawn;
    case kWidthSet:
        goto widthSet;
    case kCutOutCleared:
        goto cutOutCleared;
    default:
        return;
    }
    call.open64(0x80, {{s0, 0}, {s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}});
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave(s0, 0x10000);
    call.write<uint32_t>(call.sp() + 0x70, f[22]);
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
    call.write<uint32_t>(call.sp() + 0x68, f[21]);
    call.leave(v0, call.reg(v1) + call.reg(s0));
    call.write<uint32_t>(call.sp() + 0x60, f[20]);
    call.leave64(a0, call.reg64(a0) | 0x9ec0ull);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    call.leave(a1, 1);
    call.leave(s2, call.read<uint32_t>(call.reg(v0) + 0x2354));
    if (call.callGuest(8, kReset, kMemCardReset)) return;
memCardReset:
    f[21] = call.read<uint32_t>(0x4f9530); // -706.0f
     if (call.callGuest(8, kTimerGetFieldCount, kTimed)) return;
timed:
    f[20] = call.read<uint32_t>(0x4f9534); // -3.92222f
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0xffffffff);
    call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
    call.leave(v1, call.reg(v1) + call.reg(s0));
    f[22] = call.read<uint32_t>(0x4f9538); // 5.33333f
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x1da4));
    call.leave(a1, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(v0, call.reg(a0) + 0x1f);
    if (call.reg64(a1) != 0)
        call.leave64(v0, call.reg64(a0));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5));
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(sym::characterNum, call.reg(v0));
    if (call.callGuest(8, kGetCarSelNumFromID, kCarSelNumGot)) return;
carSelNumGot:
    call.leave(v1, call.read<uint32_t>(sym::levelLoadCounter));
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(a2, call.read<uint32_t>(sym::shell));
    call.leave(a3, call.reg(v1) + 1);
    call.leave(a1, call.read<uint32_t>(sym::characterNum));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 0x1c30));
    call.write<uint32_t>(sym::characterMovieNum, call.reg(v0));
    call.write<uint32_t>(sym::levelLoadCounter, call.reg(a3));
    if (call.callGuest(8, kHierSetSwitch, kCharacterShown)) return;
characterShown:
    call.write<uint32_t>(sym::uiCheckPads, 0);
    if (call.callGuest(8, kUiGetInput, kInputRead)) return;
inputRead:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x63a0); // pov_x[90]
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6558); // pov_y[90]
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x6710); // pov_z[90]
    if (call.callGuest(8, kSetPov, kPovSet)) return;
povSet:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x71a0ull);
    call.leave(v1, 0x10000);
    call.leave(s0, call.reg(a0) + call.reg(s0));
    call.leave(s1, call.reg(a0) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x235c));
    call.leave64(v1, call.reg64(v1) | 0x71d0ull);
    call.leave(v0, 1);
    call.leave(s0, call.reg(a0) + call.reg(v1));
    if (call.reg64(a1) != call.reg64(v0))
        goto modeNot1;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.write<uint32_t>(call.reg(v0) + 0x18, 0);
    goto modeDone;
modeNot1:
    call.leave(v0, 4);
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x10000);
        if (c)
            goto cutOut;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.leave(at, 0x447a0000); // 1000.0f
    f[0] = call.reg(at);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
modeDone:
    call.leave(v0, 0x10000);
cutOut:
    call.leave(v1, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x7140ull);
    call.leave64(v1, call.reg64(v1) | 0x7200ull);
    call.leave(s3, call.reg(a0) + call.reg(v1));
    call.leave(s4, call.reg(a0) + call.reg(v0));
    call.leave(a0, 0x10);
    if (call.callGuest(8, kFontSetCutOut, kCutOutSet)) return;
cutOutSet:
    call.leave(v0, call.read<uint32_t>(sym::triggeredLevelLoadMovie));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto showMilepost;
    }
    call.leave(v0, 1);
    call.leave(v1, call.reg64(s2) < 0x15ull);
    call.write<uint32_t>(sym::triggeredLevelLoadMovie, call.reg(v0));
    call.write<uint32_t>(sym::movieEnable, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto noMovie;
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(s2) << 2);
    call.leave(v0, call.reg(v0) - 0x4a40);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x194e00: goto level0; case 0x194df0: goto level1; case 0x194e0c: goto level2; case 0x194e3c: goto level3; case 0x194e60: goto level4; case 0x194e18: goto level5; case 0x194e24: goto level6; case 0x194e80: goto noMovie; case 0x194e48: goto level8; case 0x194e54: goto level12; case 0x194e30: goto level14; case 0x194e6c: goto level20; default: break; }
        call.jumpGuest(target);
        return;
    }
level1:
    call.leave(v0, 0x78);
    call.write<uint32_t>(sym::milepostSwitch, 0);
    call.write<uint32_t>(sym::nextMovie, call.reg(v0));
    goto movieChosen;
level0:
    call.leave(v0, 0x79);
    call.leave(v1, 1);
    goto setMovie;
level2:
    call.leave(v0, 0x7a);
    call.leave(v1, 1);
    goto setMovie;
level5:
    call.leave(v0, 0x7b);
    call.leave(v1, 2);
    goto setMovie;
level6:
    call.leave(v0, 0x7c);
    call.leave(v1, 2);
    goto setMovie;
level14:
    call.leave(v0, 0x7d);
    call.leave(v1, 3);
    goto setMovie;
level3:
    call.leave(v0, 0x7e);
    call.leave(v1, 4);
    goto setMovie;
level8:
    call.leave(v0, 0x80);
    call.leave(v1, 5);
    goto setMovie;
level12:
    call.leave(v0, 0x81);
    call.leave(v1, 5);
    goto setMovie;
level4:
    call.leave(v0, 0x7f);
    call.leave(v1, 6);
    goto setMovie;
level20:
    call.leave(v0, 0x82);
    call.leave(v1, 7);
setMovie:
    call.write<uint32_t>(sym::nextMovie, call.reg(v0));
    call.write<uint32_t>(sym::milepostSwitch, call.reg(v1));
    goto movieChosen;
noMovie:
    call.write<uint32_t>(sym::movieEnable, 0);
    call.write<uint32_t>(sym::triggeredLevelLoadMovie, 0);
    call.write<uint32_t>(sym::milepostSwitch, 0);
movieChosen:
    call.leave(v0, call.read<uint32_t>(sym::shell));
showMilepost:
    call.leave(a1, call.read<uint32_t>(sym::milepostSwitch));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1c2c));
    if (call.callGuest(8, kHierSetSwitch, kMilepostShown)) return;
milepostShown:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.leave(v0, 0x5a);
    call.leave(a3, call.read<uint32_t>(sym::levelLoadCounter));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a3)));
    call.write<uint32_t>(call.reg(v1) + 0x18, 0);
    if (call.reg64(v0) == 0)
        goto blurb;
    call.leave(at, 0x41a00000); // 20.0f
    f[0] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    f[0] = bozo::fadd(ctx, f[21], f[0]);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x10);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    f[14] = call.read<uint32_t>(sym::HDMP_easePercent);
    if (!bozo::fcond(ctx))
        goto easeIn;
    f[0] = bozo::fadd(ctx, f[12], f[20]);
    call.write<uint32_t>(call.reg(v0) + 0x10, f[0]);
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x10);
    f[1] = bozo::fadd(ctx, f[1], f[20]);
    call.write<uint32_t>(call.reg(v1) + 0x10, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x10);
    f[0] = bozo::fsub(ctx, f[21], f[0]);
    f[0] = bozo::fdiv(ctx, f[20], f[0]);
    call.write<uint32_t>(sym::HDMP_easePercent, f[0]);
    goto blurb;
easeIn:
    f[20] = call.read<uint32_t>(0x4f953c); // 0.01f
    f[13] = call.read<uint32_t>(0x4f9540); // -706.0f
    f[15] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kAEased)) return;
aEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    f[15] = f[20];
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.write<uint32_t>(call.reg(v0) + 0x10, f[0]);
    f[13] = call.read<uint32_t>(0x4f9544); // -706.0f
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x10);
    f[14] = call.read<uint32_t>(sym::HDMP_easePercent);
    if (call.callGuest(8, kSmoothEasyIn, kBEased)) return;
bEased:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.leave(a3, call.read<uint32_t>(sym::levelLoadCounter));
    call.write<uint32_t>(call.reg(v0) + 0x10, f[0]);
blurb:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 1);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x235c));
    call.leave(v0, 0x17c);
    if (call.reg64(v1) != call.reg64(a1))
        goto slide;
    call.leave(v0, 0x96);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a3)));
    f[12] = call.read<uint32_t>(sym::blurbX);
    if (call.reg64(v0) == 0)
        goto blurbDone;
    call.leave(at, 0x43ab0000); // 342.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    call.leave(a1, call.read<uint32_t>(sym::characterNum));
    if (!bozo::fcond(ctx))
        goto blurbEase;
    f[0] = bozo::fsub(ctx, f[12], f[22]);
    call.move(a0, s2);
    f[12] = f[0];
    call.write<uint32_t>(sym::blurbX, f[0]);
    if (call.callGuest(8, kLevelLoadCharBlurb, kBlurbSlid)) return;
blurbSlid:
    f[0] = call.read<uint32_t>(sym::blurbX);
    call.leave(at, 0x43a00000); // 320.0f
    f[1] = call.reg(at);
    call.leave(a3, call.read<uint32_t>(sym::levelLoadCounter));
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    f[0] = bozo::fdiv(ctx, f[22], f[0]);
    call.write<uint32_t>(sym::blurb_easePercent, f[0]);
    goto blurbDone;
blurbEase:
    call.leave(at, 0x43a00000); // 320.0f
    f[13] = call.reg(at);
    f[15] = call.read<uint32_t>(0x4f9548); // 0.001f
    f[14] = call.read<uint32_t>(sym::blurb_easePercent);
    if (call.callGuest(8, kSmoothEasyIn, kBlurbEased)) return;
blurbEased:
    call.leave(a1, call.read<uint32_t>(sym::characterNum));
    call.move(a0, s2);
    f[12] = f[0];
    call.write<uint32_t>(sym::blurbX, f[0]);
    if (call.callGuest(8, kLevelLoadCharBlurb, kBlurbDrawn)) return;
blurbDrawn:
    call.leave(a3, call.read<uint32_t>(sym::levelLoadCounter));
blurbDone:
    call.leave(v0, 0x17c);
slide:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a3)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 450);
        if (c)
            goto notSliding;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1c2);
        if (c)
            goto checkExit;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20));
    call.leave(at, 0x43480000); // 200.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s0, call.read<uint32_t>(call.reg(s4) + 0x20));
        goto slideD;
    }
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    call.leave(s0, call.read<uint32_t>(call.reg(s4) + 0x20));
slideD:
    call.leave(at, 0xc3c80000); // -400.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(a2, call.read<uint32_t>(sym::shell));
    if (!bozo::fcond(ctx))
        goto slid;
    call.leave(at, 0x41a00000); // 20.0f
    f[0] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x18, f[0]);
    call.leave(a2, call.read<uint32_t>(sym::shell));
slid:
    call.leave(v1, 0x17d);
    call.leave(at, 0x447a0000); // 1000.0f
    f[0] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x1fe0));
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x10, 0);
    if (call.reg64(a3) != call.reg64(v1))
        goto restoreRa;
    call.leave(a0, 0x10000);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a1, 0xd);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(a0, call.reg(a2) + call.reg(a0));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x70);
    f[21] = call.read<uint32_t>(call.sp() + 0x68);
    f[20] = call.read<uint32_t>(call.sp() + 0x60);
    call.leave(sp, call.sp() + 0x80);
    call.jumpGuest(kPlayShellSFXSound);
    return;
notSliding:
    call.leave(v0, 0x1c2);
checkExit:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a3)));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    if (call.reg64(v0) == 0)
        goto restore;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x10);
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[21]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto restore;
    call.leave(a0, 0);
    call.write<uint32_t>(sym::exitUi, call.reg(v0));
    call.leave(a1, 0xc0);
    if (call.callGuest(8, kFontSetCharWidth, kWidthSet)) return;
widthSet:
     if (call.callGuest(8, kFontClearCutOut, kCutOutCleared)) return;
cutOutCleared:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
    f[0] = call.read<uint32_t>(0x4f954c); // 3000.0f
    call.write<uint32_t>(call.reg(v0) + 0x10, 0);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
restoreRa:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
restore:
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x70);
    f[21] = call.read<uint32_t>(call.sp() + 0x68);
    f[20] = call.read<uint32_t>(call.sp() + 0x60);
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x194c60, 0x194cb0u, 0x194cbcu, 0x194cf4u, 0x194d18u, 0x194d20u, 0x194d3cu, 0x194db4u, 0x194e9cu, 0x194f10u, 0x194f30u, 0x194f9cu, 0x194fd0u, 0x194fe4u, 0x1950fcu, 0x195104u);
TMB_WAITS(0x194c60);

// void uiMP_DeathMatch_Options(void): the multiplayer deathmatch options screen. uiCheckPads cleared, the input read
// (uiGetInput); without a multitap (inputIsMtapConnected) warning 5 shown (displayWarning(5)). The up arrow's switch
// (shell + 0x6e4) set to 1; the focus switch (shell + 0x6e8) to whichDeathMatchmodeFocus; each option's switch shows
// its value, + 8 when focused: focus 0 twoP_BestOf_Number (+0x6ec), 2 killsToCompleteNum_3P (+0x6f0), 3
// livesPerTeamNum_3P (+0x6f4), 4 killsToCompleteNum_4P (+0x6f8), 5 livesPerTeamNum_4P (+0x6fc); focus 1 has no
// value. Up / down: the move sound (playUpOrDownSound(shell + 0x1a144)), the focus moved by -1 / +1 and wrapped to
// the last option: 5 when pads 2 and 3 both have controllers (inputIsCtlAvailable(inputGetPlayerPad(n), 1)), 3 when
// only pad 2 has one, else 1; the focus switch set (hierSetSwitch, jumped to). Left / right (step -1 / 1; the
// best-of steps by 2): unless focus 1, the side sound (playLeftOrRightSound(shell + 0x1a144, right_btn)); the
// focused value stepped and wrapped (best-of: 3..7, above 7 -> 3, below 3 -> 7; the others 1..7, above 7 -> 1,
// below 1 -> 7) and its switch set to value + 8 (jumped to). X: the select sound (playShellSFXSound(.., 2)),
// flashEnable = buttonToFlash = 1, and by focus (shellHi = shell + 0x18000): 0: +0x2360 = 2, +0x2398 = best-of;
// 1: +0x2360 = 2, +0x2398 = 0; 2: +0x2310 = kills (3P), +0x2360 = 3, +0x230c = 0; 3: +0x2314 = lives (3P) - 1,
// +0x2360 = 3, +0x230c = 1; 4: +0x2310 = kills (4P), +0x2360 = 4, +0x230c = 0; 5: +0x2314 = lives (4P) - 1,
// +0x2360 = 4, +0x230c = 1; then nextMovie = nextScreen = 3, transitioning = 1. Triangle: nextScreen 2,
// transitioning and flashEnable 1, buttonToFlash 2, the back sound (playShellSFXSound(.., 3), jumped to). s0 the
// step (up: -1), then pad 2's controller; s1 the last option; s2 1.
TMB_ROUTINE(0x195678, "uiMP_DeathMatch_Options__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayShellSFXSound = 0x179720, kPlayUpOrDownSound = 0x179788, kPlayLeftOrRightSound = 0x1797c0, kUiGetInput = 0x199880, kDisplayWarning = 0x19cef8, kHierSetSwitch = 0x1d4ff8, kInputIsCtlAvailable = 0x1d8418, kInputGetPlayerPad = 0x1d8658, kInputIsMtapConnected = 0x1d86b8, kInputRead = 0x195698, kMtapChecked = 0x1956a0, kWarned = 0x1956b0, kUpArrowShown = 0x1956cc, kFocusShown = 0x1956dc, kBestOfFocusedShown = 0x1956f8, kBestOfShown = 0x19570c, kKills3PFocusedShown = 0x19572c, kKills3PShown = 0x195740, kLives3PFocusedShown = 0x195760, kLives3PShown = 0x195774, kKills4PFocusedShown = 0x195794, kKills4PShown = 0x1957a8, kLives4PFocusedShown = 0x1957c8, kLives4PShown = 0x1957dc, kUpSounded = 0x195800, kUpPad2Got = 0x195814, kUpPad2Checked = 0x195820, kUpPad3Got = 0x195834, kUpPad3Checked = 0x195840, kUpPad2GotAgain = 0x195850, kUpPad2CheckedAgain = 0x19585c, kUpPad3GotAgain = 0x195870, kUpPad3CheckedAgain = 0x19587c, kDownSounded = 0x1958d8, kDownPad2Got = 0x1958ec, kDownPad2Checked = 0x1958f8, kDownPad3Got = 0x19590c, kDownPad3Checked = 0x195918, kDownPad2GotAgain = 0x195928, kDownPad2CheckedAgain = 0x195934, kDownPad3GotAgain = 0x195948, kDownPad3CheckedAgain = 0x195954, kSideSounded = 0x1959d0, kSelectSounded = 0x195bb0
    };
    switch (call.from)
    {
    case 0:
        break;
    case kInputRead:
        goto inputRead;
    case kMtapChecked:
        goto mtapChecked;
    case kWarned:
        goto warned;
    case kUpArrowShown:
        goto upArrowShown;
    case kFocusShown:
        goto focusShown;
    case kBestOfFocusedShown:
        goto bestOfFocusedShown;
    case kBestOfShown:
        goto bestOfShown;
    case kKills3PFocusedShown:
        goto kills3PFocusedShown;
    case kKills3PShown:
        goto kills3PShown;
    case kLives3PFocusedShown:
        goto lives3PFocusedShown;
    case kLives3PShown:
        goto lives3PShown;
    case kKills4PFocusedShown:
        goto kills4PFocusedShown;
    case kKills4PShown:
        goto kills4PShown;
    case kLives4PFocusedShown:
        goto lives4PFocusedShown;
    case kLives4PShown:
        goto lives4PShown;
    case kUpSounded:
        goto upSounded;
    case kUpPad2Got:
        goto upPad2Got;
    case kUpPad2Checked:
        goto upPad2Checked;
    case kUpPad3Got:
        goto upPad3Got;
    case kUpPad3Checked:
        goto upPad3Checked;
    case kUpPad2GotAgain:
        goto upPad2GotAgain;
    case kUpPad2CheckedAgain:
        goto upPad2CheckedAgain;
    case kUpPad3GotAgain:
        goto upPad3GotAgain;
    case kUpPad3CheckedAgain:
        goto upPad3CheckedAgain;
    case kDownSounded:
        goto downSounded;
    case kDownPad2Got:
        goto downPad2Got;
    case kDownPad2Checked:
        goto downPad2Checked;
    case kDownPad3Got:
        goto downPad3Got;
    case kDownPad3Checked:
        goto downPad3Checked;
    case kDownPad2GotAgain:
        goto downPad2GotAgain;
    case kDownPad2CheckedAgain:
        goto downPad2CheckedAgain;
    case kDownPad3GotAgain:
        goto downPad3GotAgain;
    case kDownPad3CheckedAgain:
        goto downPad3CheckedAgain;
    case kSideSounded:
        goto sideSounded;
    case kSelectSounded:
        goto selectSounded;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {ra, 0x30}, {s2, 0x20}});
    call.write<uint32_t>(sym::uiCheckPads, 0);
    call.leave(s0, 1);
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(s1));
    if (call.callGuest(8, kUiGetInput, kInputRead)) return;
inputRead:
     if (call.callGuest(8, kInputIsMtapConnected, kMtapChecked)) return;
mtapChecked:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    if (call.reg64(v0) != 0)
        goto showOptions;
    call.leave(a0, 5);
    if (call.callGuest(8, kDisplayWarning, kWarned)) return;
warned:
    call.leave(v1, call.read<uint32_t>(sym::shell));
showOptions:
    call.leave(a2, 0xffffffff);
    call.leave(v0, call.read<uint32_t>(sym::up_btn));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x6e4));
    if (call.reg64(v0) != 0)
        call.leave64(s0, call.reg64(a2));
    if (call.callGuest(8, kHierSetSwitch, kUpArrowShown)) return;
upArrowShown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6e8));
    if (call.callGuest(8, kHierSetSwitch, kFocusShown)) return;
focusShown:
    call.leave(v0, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto bestOfPlain;
    }
    call.leave(a1, call.read<uint32_t>(sym::twoP_BestOf_Number));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6ec));
    call.leave(a1, call.reg(a1) + 8);
    if (call.callGuest(8, kHierSetSwitch, kBestOfFocusedShown)) return;
bestOfFocusedShown:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    goto kills3P;
bestOfPlain:
    call.leave(a1, call.read<uint32_t>(sym::twoP_BestOf_Number));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6ec));
    if (call.callGuest(8, kHierSetSwitch, kBestOfShown)) return;
bestOfShown:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
kills3P:
    call.leave(v0, 2);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto kills3PPlain;
    }
    call.leave(a1, call.read<uint32_t>(sym::killsToCompleteNum_3P));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f0));
    call.leave(a1, call.reg(a1) + 8);
    if (call.callGuest(8, kHierSetSwitch, kKills3PFocusedShown)) return;
kills3PFocusedShown:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    goto lives3P;
kills3PPlain:
    call.leave(a1, call.read<uint32_t>(sym::killsToCompleteNum_3P));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f0));
    if (call.callGuest(8, kHierSetSwitch, kKills3PShown)) return;
kills3PShown:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
lives3P:
    call.leave(v0, 3);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto lives3PPlain;
    }
    call.leave(a1, call.read<uint32_t>(sym::livesPerTeamNum_3P));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f4));
    call.leave(a1, call.reg(a1) + 8);
    if (call.callGuest(8, kHierSetSwitch, kLives3PFocusedShown)) return;
lives3PFocusedShown:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    goto kills4P;
lives3PPlain:
    call.leave(a1, call.read<uint32_t>(sym::livesPerTeamNum_3P));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f4));
    if (call.callGuest(8, kHierSetSwitch, kLives3PShown)) return;
lives3PShown:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
kills4P:
    call.leave(v0, 4);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto kills4PPlain;
    }
    call.leave(a1, call.read<uint32_t>(sym::killsToCompleteNum_4P));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f8));
    call.leave(a1, call.reg(a1) + 8);
    if (call.callGuest(8, kHierSetSwitch, kKills4PFocusedShown)) return;
kills4PFocusedShown:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    goto lives4P;
kills4PPlain:
    call.leave(a1, call.read<uint32_t>(sym::killsToCompleteNum_4P));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f8));
    if (call.callGuest(8, kHierSetSwitch, kKills4PShown)) return;
kills4PShown:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
lives4P:
    call.leave(v0, 5);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto lives4PPlain;
    }
    call.leave(a1, call.read<uint32_t>(sym::livesPerTeamNum_4P));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6fc));
    call.leave(a1, call.reg(a1) + 8);
    if (call.callGuest(8, kHierSetSwitch, kLives4PFocusedShown)) return;
lives4PFocusedShown:
    call.leave(a1, call.read<uint32_t>(sym::up_btn));
    goto input;
lives4PPlain:
    call.leave(a1, call.read<uint32_t>(sym::livesPerTeamNum_4P));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6fc));
    if (call.callGuest(8, kHierSetSwitch, kLives4PShown)) return;
lives4PShown:
    call.leave(a1, call.read<uint32_t>(sym::up_btn));
input:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    if (call.reg64(a1) == 0)
        goto notUp;
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(s1, 5);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(s2, 1);
    if (call.callGuest(8, kPlayUpOrDownSound, kUpSounded)) return;
upSounded:
    call.leave(v0, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    call.leave(a0, 2);
    call.leave(v1, call.reg(v0) + call.reg(s0));
    call.write<uint32_t>(sym::whichDeathMatchmodeFocus, call.reg(v1));
    if (call.callGuest(8, kInputGetPlayerPad, kUpPad2Got)) return;
upPad2Got:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kUpPad2Checked)) return;
upPad2Checked:
    call.move(s0, v0);
    if (call.reg64(s0) != call.reg64(s2))
        goto upFewerPads;
    call.leave(a0, 3);
    if (call.callGuest(8, kInputGetPlayerPad, kUpPad3Got)) return;
upPad3Got:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kUpPad3Checked)) return;
upPad3Checked:
    {
        const bool c = call.reg64(v0) == call.reg64(s0);
        call.leave(v0, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
        if (c)
            goto upWrap;
    }
upFewerPads:
    call.leave(a0, 2);
    if (call.callGuest(8, kInputGetPlayerPad, kUpPad2GotAgain)) return;
upPad2GotAgain:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kUpPad2CheckedAgain)) return;
upPad2CheckedAgain:
    call.leave(s1, 1);
    if (call.reg64(v0) != call.reg64(s2))
        goto upLastKnown;
    call.leave(a0, 3);
    call.leave(s1, 3);
    if (call.callGuest(8, kInputGetPlayerPad, kUpPad3GotAgain)) return;
upPad3GotAgain:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kUpPad3CheckedAgain)) return;
upPad3CheckedAgain:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
        if (c)
            goto upWrap;
    }
    call.leave(s1, 1);
upLastKnown:
    call.leave(v0, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
upWrap:
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.write<uint32_t>(sym::whichDeathMatchmodeFocus, call.reg(s1));
        goto upShow;
    }
upShow:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6e8));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHierSetSwitch);
    return;
notUp:
    call.leave(a1, call.read<uint32_t>(sym::down_btn));
    call.leave(a0, 0x10000);
    if (call.reg64(a1) == 0)
        goto notDown;
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(s1, 5);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(s2, 1);
    if (call.callGuest(8, kPlayUpOrDownSound, kDownSounded)) return;
downSounded:
    call.leave(v0, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    call.leave(a0, 2);
    call.leave(v1, call.reg(v0) + call.reg(s0));
    call.write<uint32_t>(sym::whichDeathMatchmodeFocus, call.reg(v1));
    if (call.callGuest(8, kInputGetPlayerPad, kDownPad2Got)) return;
downPad2Got:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kDownPad2Checked)) return;
downPad2Checked:
    call.move(s0, v0);
    if (call.reg64(s0) != call.reg64(s2))
        goto downFewerPads;
    call.leave(a0, 3);
    if (call.callGuest(8, kInputGetPlayerPad, kDownPad3Got)) return;
downPad3Got:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kDownPad3Checked)) return;
downPad3Checked:
    {
        const bool c = call.reg64(v0) == call.reg64(s0);
        call.leave(v0, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
        if (c)
            goto downWrap;
    }
downFewerPads:
    call.leave(a0, 2);
    if (call.callGuest(8, kInputGetPlayerPad, kDownPad2GotAgain)) return;
downPad2GotAgain:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kDownPad2CheckedAgain)) return;
downPad2CheckedAgain:
    call.leave(s1, 1);
    if (call.reg64(v0) != call.reg64(s2))
        goto downLastKnown;
    call.leave(a0, 3);
    call.leave(s1, 3);
    if (call.callGuest(8, kInputGetPlayerPad, kDownPad3GotAgain)) return;
downPad3GotAgain:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kDownPad3CheckedAgain)) return;
downPad3CheckedAgain:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
        if (c)
            goto downWrap;
    }
    call.leave(s1, 1);
downLastKnown:
    call.leave(v0, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
downWrap:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::whichDeathMatchmodeFocus, 0);
        goto downShow;
    }
downShow:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6e8));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHierSetSwitch);
    return;
notDown:
    call.leave(v0, call.read<uint32_t>(sym::left_btn));
    call.leave(s0, 0xffffffff);
    if (call.reg64(v0) != 0)
        goto side;
    call.leave(v0, call.read<uint32_t>(sym::right_btn));
    call.leave(s0, 1);
    if (call.reg64(v0) == 0)
        goto notSide;
side:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (c)
            goto stepValue;
    }
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a1, call.read<uint32_t>(sym::right_btn));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kPlayLeftOrRightSound, kSideSounded)) return;
sideSounded:
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
stepValue:
    call.leave(v0, 2);
    if (call.reg64(v1) != 0)
        goto notBestOf;
    call.leave(a0, call.read<uint32_t>(sym::right_btn));
    call.leave(a1, call.read<uint32_t>(sym::left_btn));
    call.leave(v1, 0xfffffffe);
    if (call.reg64(a0) != 0)
        call.leave64(s0, call.reg64(v0));
    call.leave(a0, call.read<uint32_t>(sym::twoP_BestOf_Number));
    if (call.reg64(a1) != 0)
        call.leave64(s0, call.reg64(v1));
    call.leave(a1, call.reg(a0) + call.reg(s0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 8);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 3);
        goto bestOfLow;
    }
    call.leave(a0, 3);
    goto setBestOf;
bestOfLow:
    call.leave(a0, 7);
    if (call.reg64(v0) != 0)
        goto setBestOf;
    call.move(a0, a1);
setBestOf:
    call.write<uint32_t>(sym::twoP_BestOf_Number, call.reg(a0));
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.reg(a0) + 8);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6ec));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHierSetSwitch);
    return;
notBestOf:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto notKills3P;
    }
    call.leave(a1, call.read<uint32_t>(sym::killsToCompleteNum_3P));
    call.leave(a1, call.reg(a1) + call.reg(s0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 8);
    if (call.reg64(v0) != 0)
        goto kills3PLow;
    call.leave(a1, 1);
    goto setKills3P;
kills3PLow:
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
    {
        call.leave(a1, 7);
        goto setKills3P;
    }
setKills3P:
    call.write<uint32_t>(sym::killsToCompleteNum_3P, call.reg(a1));
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.reg(a1) + 8);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHierSetSwitch);
    return;
notKills3P:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto notLives3P;
    }
    call.leave(a1, call.read<uint32_t>(sym::livesPerTeamNum_3P));
    call.leave(a1, call.reg(a1) + call.reg(s0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 8);
    if (call.reg64(v0) != 0)
        goto lives3PLow;
    call.leave(a1, 1);
    goto setLives3P;
lives3PLow:
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
    {
        call.leave(a1, 7);
        goto setLives3P;
    }
setLives3P:
    call.write<uint32_t>(sym::livesPerTeamNum_3P, call.reg(a1));
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.reg(a1) + 8);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f4));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHierSetSwitch);
    return;
notLives3P:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto notKills4P;
    }
    call.leave(a1, call.read<uint32_t>(sym::killsToCompleteNum_4P));
    call.leave(a1, call.reg(a1) + call.reg(s0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 8);
    if (call.reg64(v0) != 0)
        goto kills4PLow;
    call.leave(a1, 1);
    goto setKills4P;
kills4PLow:
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
    {
        call.leave(a1, 7);
        goto setKills4P;
    }
setKills4P:
    call.write<uint32_t>(sym::killsToCompleteNum_4P, call.reg(a1));
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.reg(a1) + 8);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6f8));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHierSetSwitch);
    return;
notKills4P:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(a1, call.read<uint32_t>(sym::livesPerTeamNum_4P));
    call.leave(a1, call.reg(a1) + call.reg(s0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 8);
    if (call.reg64(v0) != 0)
        goto lives4PLow;
    call.leave(a1, 1);
    goto setLives4P;
lives4PLow:
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
    {
        call.leave(a1, 7);
        goto setLives4P;
    }
setLives4P:
    call.write<uint32_t>(sym::livesPerTeamNum_4P, call.reg(a1));
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.reg(a1) + 8);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6fc));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHierSetSwitch);
    return;
notSide:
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
    if (call.callGuest(8, kPlayShellSFXSound, kSelectSounded)) return;
selectSounded:
    call.leave(a2, 1);
    call.leave(v1, call.read<uint32_t>(sym::whichDeathMatchmodeFocus));
    call.write<uint32_t>(sym::flashEnable, call.reg(a2));
    call.write<uint32_t>(sym::buttonToFlash, call.reg(a2));
    if (call.reg64(v1) != 0)
        goto xNotBestOf;
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(sym::twoP_BestOf_Number));
    call.write<uint32_t>(call.reg(v1) + 0x2360, call.reg(a0));
    call.leave(v0, 3);
    call.write<uint32_t>(call.reg(v1) + 0x2398, call.reg(a1));
    call.write<uint32_t>(sym::nextMovie, call.reg(v0));
    call.write<uint32_t>(sym::transitioning, call.reg(a2));
    call.write<uint32_t>(sym::nextScreen, call.reg(v0));
    goto restoreRa;
xNotBestOf:
    call.leave(v0, 2);
    if (call.reg64(v1) != call.reg64(a2))
        goto xNotFocus1;
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a1, 3);
    call.write<uint32_t>(call.reg(v1) + 0x2360, call.reg(a0));
    call.write<uint32_t>(call.reg(v1) + 0x2398, 0);
    goto xNext;
xNotFocus1:
    call.leave(a1, 3);
    if (call.reg64(v1) != call.reg64(v0))
        goto xNotKills3P;
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave(a1, call.read<uint32_t>(sym::killsToCompleteNum_3P));
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, 3);
    call.write<uint32_t>(call.reg(v1) + 0x2310, call.reg(a1));
    call.write<uint32_t>(call.reg(v1) + 0x2360, call.reg(a0));
    call.write<uint32_t>(call.reg(v1) + 0x230c, 0);
    call.write<uint32_t>(sym::nextMovie, call.reg(a0));
    call.write<uint32_t>(sym::transitioning, call.reg(a2));
    call.write<uint32_t>(sym::nextScreen, call.reg(a0));
    goto restoreRa;
xNotKills3P:
    call.leave(a3, 4);
    if (call.reg64(v1) != call.reg64(a1))
        goto xNotLives3P;
    call.leave(v0, call.read<uint32_t>(sym::livesPerTeamNum_3P));
    call.leave(v1, 0x10000);
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.write<uint32_t>(call.reg(a0) + 0x2314, call.reg(v0));
    call.write<uint32_t>(call.reg(a0) + 0x2360, call.reg(a1));
    goto xLives;
xNotLives3P:
    call.leave(v0, 5);
    if (call.reg64(v1) != call.reg64(a3))
        goto xNotKills4P;
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(v1, 0x10000);
    call.leave(a0, call.read<uint32_t>(sym::killsToCompleteNum_4P));
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0) + 0x2310, call.reg(a0));
    call.write<uint32_t>(call.reg(v0) + 0x2360, call.reg(a3));
    call.write<uint32_t>(call.reg(v0) + 0x230c, 0);
    goto xNext;
xNotKills4P:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(v0, call.read<uint32_t>(sym::livesPerTeamNum_4P));
    call.leave(v1, 0x10000);
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.write<uint32_t>(call.reg(a0) + 0x2314, call.reg(v0));
    call.write<uint32_t>(call.reg(a0) + 0x2360, call.reg(a3));
xLives:
    call.write<uint32_t>(call.reg(a0) + 0x230c, call.reg(a2));
xNext:
    call.write<uint32_t>(sym::nextMovie, call.reg(a1));
    call.write<uint32_t>(sym::transitioning, call.reg(a2));
    call.write<uint32_t>(sym::nextScreen, call.reg(a1));
    goto restoreRa;
notX:
    call.leave(v0, call.read<uint32_t>(sym::triangle_btn));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) == 0)
        goto restore;
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(v0, 1);
    call.leave(v1, 2);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(a1, 3);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.write<uint32_t>(sym::nextScreen, call.reg(v1));
    call.write<uint32_t>(sym::transitioning, call.reg(v0));
    call.write<uint32_t>(sym::flashEnable, call.reg(v0));
    call.write<uint32_t>(sym::buttonToFlash, call.reg(v1));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kPlayShellSFXSound);
    return;
restoreRa:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restore:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x195678, 0x195698u, 0x1956a0u, 0x1956b0u, 0x1956ccu, 0x1956dcu, 0x1956f8u, 0x19570cu, 0x19572cu, 0x195740u, 0x195760u, 0x195774u, 0x195794u, 0x1957a8u, 0x1957c8u, 0x1957dcu, 0x195800u, 0x195814u, 0x195820u, 0x195834u, 0x195840u, 0x195850u, 0x19585cu, 0x195870u, 0x19587cu, 0x1958d8u, 0x1958ecu, 0x1958f8u, 0x19590cu, 0x195918u, 0x195928u, 0x195934u, 0x195948u, 0x195954u, 0x1959d0u, 0x195bb0u);
TMB_WAITS(0x195678);

// void ui4P_DM_Choose_Teams(void): the team choice screen of the 3/4-player deathmatch (shellHi = shell + 0x18000;
// +0x2360 the player count, 3 or 4). A pending warning (warningMsgNum > 0) shown (displayWarning(warningMsgNum))
// while delayElapsedTime = timerGetFieldCount() - delayStartTime is below 240 frames, else cleared. Each player's
// car (getCarSelNumFromID of shellHi + 0x1da4, 0x1da8, 0x1dac and, with 4 players, 0x1db0; else 0) shown on the
// switches shell + 0x5a8..0x5b4; with 3 players teamName3 = 2; the 4-player switch (shell + 0x5a4) set to 1 with 4
// players, else 0. Then per player n (0..2, and 3 with 4 players): uiCheckPads = n, the input read (uiGetInput); if
// no warning was shown yet this frame (s5) and pad n has no controller (inputIsCtlAvailable(inputGetPlayerPad(n),
// 1)), for 96 of every 128 frames warning 6 + n is shown (displayWarning; s5 set first, except for player 3).
// Left / right flips teamName<n> between 0 and 1 and plays the side sound (playLeftOrRightSound(shell + 0x1a144,
// right_btn)); else X sets s6 and triangle s2. The team switches (shell + 0x5b8..0x5c4) set to teamName0..3;
// uiCheckPads = 5 with 3 players, else 6. X (s6): flashEnable = buttonToFlash = 1; the teams are accepted unless all
// players are in one team (the sum of the teamNames is 0 or the player count): with 3 players +0x2320..0x2328 =
// teamName0..2 and LoadingBarBackground() called; with 4 players +0x2320..0x232c = teamName0..3 and
// LoadingBarBackground jumped to; otherwise warningMsgNum = 2 and delayStartTime = timerGetFieldCount(). Triangle
// (s2), when X is not pressed: buttonToFlash 2, nextScreen 5, nextMovie 0x45, transitioning and flashEnable 1,
// firstLSMovieHasPlayed 0, the back sound (playShellSFXSound(shell + 0x1a144, 3), jumped to). s0 shellHi, then
// player 4's car; s1, s3, s4 players 3, 2, 1's cars; s2 back; s5 a warning shown; s6 accept.
TMB_ROUTINE(0x195d58, "ui4P_DM_Choose_Teams__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayShellSFXSound = 0x179720, kPlayLeftOrRightSound = 0x1797c0, kLoadingBarBackground = 0x1944b0, kUiGetInput = 0x199880, kDisplayWarning = 0x19cef8, kGetCarSelNumFromID = 0x19dda0, kHierSetSwitch = 0x1d4ff8, kInputIsCtlAvailable = 0x1d8418, kInputGetPlayerPad = 0x1d8658, kTimerGetFieldCount = 0x1f6a48, kWarningTimed = 0x195d98, kWarningShown = 0x195dcc, kCar1Got = 0x195df0, kCar2Got = 0x195e04, kCar3Got = 0x195e18, kCar4Got = 0x195e3c, kFourPlayersShown = 0x195e7c, kThreePlayersShown = 0x195e8c, kCar1Shown = 0x195e9c, kCar2Shown = 0x195eac, kCar3Shown = 0x195ebc, kCar4Shown = 0x195ecc, kPad0Read = 0x195ed4, kPad0Got = 0x195edc, kPad0Checked = 0x195ee8, kPad0Timed = 0x195ef8, kPad0Warned = 0x195f10, kTeam0Sounded = 0x195f50, kPad1Read = 0x195f7c, kPad1Got = 0x195f8c, kPad1Checked = 0x195f98, kPad1Timed = 0x195fa8, kPad1Warned = 0x195fc0, kTeam1Sounded = 0x196000, kPad2Read = 0x196030, kPad2Got = 0x196040, kPad2Checked = 0x19604c, kPad2Timed = 0x19605c, kPad2Warned = 0x196074, kTeam2Sounded = 0x1960b4, kPad3Read = 0x196104, kPad3Got = 0x196114, kPad3Checked = 0x196120, kPad3Timed = 0x196130, kPad3Warned = 0x196148, kTeam3Sounded = 0x196188, kTeam0Shown = 0x1961c0, kTeam1Shown = 0x1961d0, kTeam2Shown = 0x1961e0, kTeam3Shown = 0x1961f0, kThreeTeamsAccepted = 0x196280, kThreeTeamsRefused = 0x196290, kFourTeamsRefused = 0x196318
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kWarningTimed:
        goto warningTimed;
    case kWarningShown:
        goto warningShown;
    case kCar1Got:
        goto car1Got;
    case kCar2Got:
        goto car2Got;
    case kCar3Got:
        goto car3Got;
    case kCar4Got:
        goto car4Got;
    case kFourPlayersShown:
        goto fourPlayersShown;
    case kThreePlayersShown:
        goto threePlayersShown;
    case kCar1Shown:
        goto car1Shown;
    case kCar2Shown:
        goto car2Shown;
    case kCar3Shown:
        goto car3Shown;
    case kCar4Shown:
        goto car4Shown;
    case kPad0Read:
        goto pad0Read;
    case kPad0Got:
        goto pad0Got;
    case kPad0Checked:
        goto pad0Checked;
    case kPad0Timed:
        goto pad0Timed;
    case kPad0Warned:
        goto pad0Warned;
    case kTeam0Sounded:
        goto team0Sounded;
    case kPad1Read:
        goto pad1Read;
    case kPad1Got:
        goto pad1Got;
    case kPad1Checked:
        goto pad1Checked;
    case kPad1Timed:
        goto pad1Timed;
    case kPad1Warned:
        goto pad1Warned;
    case kTeam1Sounded:
        goto team1Sounded;
    case kPad2Read:
        goto pad2Read;
    case kPad2Got:
        goto pad2Got;
    case kPad2Checked:
        goto pad2Checked;
    case kPad2Timed:
        goto pad2Timed;
    case kPad2Warned:
        goto pad2Warned;
    case kTeam2Sounded:
        goto team2Sounded;
    case kPad3Read:
        goto pad3Read;
    case kPad3Got:
        goto pad3Got;
    case kPad3Checked:
        goto pad3Checked;
    case kPad3Timed:
        goto pad3Timed;
    case kPad3Warned:
        goto pad3Warned;
    case kTeam3Sounded:
        goto team3Sounded;
    case kTeam0Shown:
        goto team0Shown;
    case kTeam1Shown:
        goto team1Shown;
    case kTeam2Shown:
        goto team2Shown;
    case kTeam3Shown:
        goto team3Shown;
    case kThreeTeamsAccepted:
        goto threeTeamsAccepted;
    case kThreeTeamsRefused:
        goto threeTeamsRefused;
    case kFourTeamsRefused:
        goto fourTeamsRefused;
    default:
        return;
    }
    call.open64(0x80, {{s6, 0x60}, {s5, 0x50}, {s2, 0x20}, {ra, 0x70}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}});
    call.leave(v0, call.read<uint32_t>(sym::warningMsgNum));
    call.leave(s6, 0);
    call.leave(s5, 0);
    call.leave(s2, 0);
    call.write<uint64_t>(call.sp(), call.reg64(s0));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto noWarning;
     if (call.callGuest(8, kTimerGetFieldCount, kWarningTimed)) return;
warningTimed:
    call.leave(v1, call.read<uint32_t>(sym::delayStartTime));
    call.leave(at, 0x43700000); // 240.0f
    f[1] = call.reg(at);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.write<uint32_t>(sym::delayElapsedTime, call.reg(v0));
    if (!bozo::fcond(ctx))
        goto warningOver;
    call.leave(a0, call.read<uint32_t>(sym::warningMsgNum));
    if (call.callGuest(8, kDisplayWarning, kWarningShown)) return;
warningShown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto cars;
warningOver:
    call.write<uint32_t>(sym::warningMsgNum, 0);
noWarning:
    call.leave(v0, call.read<uint32_t>(sym::shell));
cars:
    call.leave(s0, 0x10000);
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1da4));
    if (call.callGuest(8, kGetCarSelNumFromID, kCar1Got)) return;
car1Got:
    call.move(s4, v0);
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1da8));
    if (call.callGuest(8, kGetCarSelNumFromID, kCar2Got)) return;
car2Got:
    call.move(s3, v0);
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1dac));
    if (call.callGuest(8, kGetCarSelNumFromID, kCar3Got)) return;
car3Got:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.move(s1, v0);
    call.leave(v0, 4);
    call.leave(a0, call.reg(a1) + call.reg(s0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2360));
    call.leave(s0, 0);
    if (call.reg64(v1) != call.reg64(v0))
        goto threePlayers;
    call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x1db0));
    if (call.callGuest(8, kGetCarSelNumFromID, kCar4Got)) return;
car4Got:
    call.move(s0, v0);
    call.leave(a1, call.read<uint32_t>(sym::shell));
threePlayers:
    call.leave(v0, 0x10000);
    call.leave(v1, 3);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2360));
    call.leave(v0, 4);
    if (call.reg64(a0) != call.reg64(v1))
        goto fourPlayerSwitch;
    call.leave(v0, 2);
    call.write<uint32_t>(sym::teamName3, call.reg(v0));
    call.leave(v0, 4);
fourPlayerSwitch:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x5a4));
        if (c)
            goto notFourPlayers;
    }
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kFourPlayersShown)) return;
fourPlayersShown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto showCars;
notFourPlayers:
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kThreePlayersShown)) return;
threePlayersShown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
showCars:
    call.move(a1, s4);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5a8));
    if (call.callGuest(8, kHierSetSwitch, kCar1Shown)) return;
car1Shown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.move(a1, s3);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5ac));
    if (call.callGuest(8, kHierSetSwitch, kCar2Shown)) return;
car2Shown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.move(a1, s1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5b0));
    if (call.callGuest(8, kHierSetSwitch, kCar3Shown)) return;
car3Shown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.move(a1, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5b4));
    if (call.callGuest(8, kHierSetSwitch, kCar4Shown)) return;
car4Shown:
    call.write<uint32_t>(sym::uiCheckPads, 0);
    if (call.callGuest(8, kUiGetInput, kPad0Read)) return;
pad0Read:
    call.leave(a0, 0);
    if (call.callGuest(8, kInputGetPlayerPad, kPad0Got)) return;
pad0Got:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kPad0Checked)) return;
pad0Checked:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::left_btn));
        if (c)
            goto pad0Input;
    }
    call.leave(s5, 1);
    if (call.callGuest(8, kTimerGetFieldCount, kPad0Timed)) return;
pad0Timed:
    call.leave64(v0, call.reg64(v0) & 0x7full);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 96);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::left_btn));
        if (c)
            goto pad0Input;
    }
    call.leave(a0, 6);
    if (call.callGuest(8, kDisplayWarning, kPad0Warned)) return;
pad0Warned:
    call.leave(v0, call.read<uint32_t>(sym::left_btn));
pad0Input:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::teamName0));
        if (c)
            goto flipTeam0;
    }
    call.leave(v0, call.read<uint32_t>(sym::right_btn));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::teamName0));
        if (c)
            goto pad0Buttons;
    }
flipTeam0:
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::teamName0, 0);
        goto team0Flipped;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(sym::teamName0, call.reg(v0));
team0Flipped:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a1, call.read<uint32_t>(sym::right_btn));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kPlayLeftOrRightSound, kTeam0Sounded)) return;
team0Sounded:
    call.leave(v0, 1);
    goto pad1;
pad0Buttons:
    call.leave(v0, call.read<uint32_t>(sym::x_btn));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::triangle_btn));
        if (c)
            goto pad0NotX;
    }
    call.leave(s6, 1);
    goto pad0Done;
pad0NotX:
    call.leave(s2, 0 < call.reg64(v0));
pad0Done:
    call.leave(v0, 1);
pad1:
    call.write<uint32_t>(sym::uiCheckPads, call.reg(v0));
    if (call.callGuest(8, kUiGetInput, kPad1Read)) return;
pad1Read:
    call.leave(v0, call.read<uint32_t>(sym::left_btn));
    if (call.reg64(s5) != 0)
        goto pad1Input;
    call.leave(a0, 1);
    if (call.callGuest(8, kInputGetPlayerPad, kPad1Got)) return;
pad1Got:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kPad1Checked)) return;
pad1Checked:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::left_btn));
        if (c)
            goto pad1Input;
    }
    call.leave(s5, 1);
    if (call.callGuest(8, kTimerGetFieldCount, kPad1Timed)) return;
pad1Timed:
    call.leave64(v0, call.reg64(v0) & 0x7full);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 96);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::left_btn));
        if (c)
            goto pad1Input;
    }
    call.leave(a0, 7);
    if (call.callGuest(8, kDisplayWarning, kPad1Warned)) return;
pad1Warned:
    call.leave(v0, call.read<uint32_t>(sym::left_btn));
pad1Input:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::teamName1));
        if (c)
            goto flipTeam1;
    }
    call.leave(v0, call.read<uint32_t>(sym::right_btn));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::teamName1));
        if (c)
            goto pad1Buttons;
    }
flipTeam1:
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::teamName1, 0);
        goto team1Flipped;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(sym::teamName1, call.reg(v0));
team1Flipped:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a1, call.read<uint32_t>(sym::right_btn));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kPlayLeftOrRightSound, kTeam1Sounded)) return;
team1Sounded:
    call.leave(v0, 2);
    goto pad2;
pad1Buttons:
    call.leave(v0, call.read<uint32_t>(sym::x_btn));
    call.leave(v1, call.read<uint32_t>(sym::triangle_btn));
    if (call.reg64(v0) == 0)
        goto pad1NotX;
    call.leave(s6, 1);
    goto pad1Done;
pad1NotX:
    call.leave(v0, 1);
    if (call.reg64(v1) != 0)
        call.leave64(s2, call.reg64(v0));
pad1Done:
    call.leave(v0, 2);
pad2:
    call.write<uint32_t>(sym::uiCheckPads, call.reg(v0));
    if (call.callGuest(8, kUiGetInput, kPad2Read)) return;
pad2Read:
    call.leave(v0, call.read<uint32_t>(sym::left_btn));
    if (call.reg64(s5) != 0)
        goto pad2Input;
    call.leave(a0, 2);
    if (call.callGuest(8, kInputGetPlayerPad, kPad2Got)) return;
pad2Got:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kPad2Checked)) return;
pad2Checked:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::left_btn));
        if (c)
            goto pad2Input;
    }
    call.leave(s5, 1);
    if (call.callGuest(8, kTimerGetFieldCount, kPad2Timed)) return;
pad2Timed:
    call.leave64(v0, call.reg64(v0) & 0x7full);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 96);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::left_btn));
        if (c)
            goto pad2Input;
    }
    call.leave(a0, 8);
    if (call.callGuest(8, kDisplayWarning, kPad2Warned)) return;
pad2Warned:
    call.leave(v0, call.read<uint32_t>(sym::left_btn));
pad2Input:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::teamName2));
        if (c)
            goto flipTeam2;
    }
    call.leave(v0, call.read<uint32_t>(sym::right_btn));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::teamName2));
        if (c)
            goto pad2Buttons;
    }
flipTeam2:
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::teamName2, 0);
        goto team2Flipped;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(sym::teamName2, call.reg(v0));
team2Flipped:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a1, call.read<uint32_t>(sym::right_btn));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kPlayLeftOrRightSound, kTeam2Sounded)) return;
team2Sounded:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    goto pad3;
pad2Buttons:
    call.leave(v0, call.read<uint32_t>(sym::x_btn));
    call.leave(v1, call.read<uint32_t>(sym::triangle_btn));
    if (call.reg64(v0) == 0)
        goto pad2NotX;
    call.leave(s6, 1);
    goto pad2Done;
pad2NotX:
    call.leave(v0, 1);
    if (call.reg64(v1) != 0)
        call.leave64(s2, call.reg64(v0));
pad2Done:
    call.leave(a1, call.read<uint32_t>(sym::shell));
pad3:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 4);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2360));
    if (call.reg64(v1) != call.reg64(a0))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x5b8));
        goto showTeams;
    }
    call.leave(v0, 3);
    call.write<uint32_t>(sym::uiCheckPads, call.reg(v0));
    if (call.callGuest(8, kUiGetInput, kPad3Read)) return;
pad3Read:
    call.leave(v0, call.read<uint32_t>(sym::left_btn));
    if (call.reg64(s5) != 0)
        goto pad3Input;
    call.leave(a0, 3);
    if (call.callGuest(8, kInputGetPlayerPad, kPad3Got)) return;
pad3Got:
    call.move(a0, v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kPad3Checked)) return;
pad3Checked:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::left_btn));
        if (c)
            goto pad3Input;
    }
     if (call.callGuest(8, kTimerGetFieldCount, kPad3Timed)) return;
pad3Timed:
    call.leave64(v0, call.reg64(v0) & 0x7full);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 96);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::left_btn));
        if (c)
            goto pad3Input;
    }
    call.leave(a0, 9);
    if (call.callGuest(8, kDisplayWarning, kPad3Warned)) return;
pad3Warned:
    call.leave(v0, call.read<uint32_t>(sym::left_btn));
pad3Input:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::teamName3));
        if (c)
            goto flipTeam3;
    }
    call.leave(v0, call.read<uint32_t>(sym::right_btn));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::teamName3));
        if (c)
            goto pad3Buttons;
    }
flipTeam3:
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::teamName3, 0);
        goto team3Flipped;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(sym::teamName3, call.reg(v0));
team3Flipped:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a1, call.read<uint32_t>(sym::right_btn));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kPlayLeftOrRightSound, kTeam3Sounded)) return;
team3Sounded:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    goto pad3Done;
pad3Buttons:
    call.leave(v0, call.read<uint32_t>(sym::x_btn));
    call.leave(v1, call.read<uint32_t>(sym::triangle_btn));
    if (call.reg64(v0) == 0)
        goto pad3NotX;
    call.leave(s6, 1);
    call.leave(a1, call.read<uint32_t>(sym::shell));
    goto pad3Done;
pad3NotX:
    call.leave(v0, 1);
    call.leave(a1, call.read<uint32_t>(sym::shell));
    if (call.reg64(v1) != 0)
        call.leave64(s2, call.reg64(v0));
pad3Done:
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x5b8));
showTeams:
    call.leave(a1, call.read<uint32_t>(sym::teamName0));
    if (call.callGuest(8, kHierSetSwitch, kTeam0Shown)) return;
team0Shown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(sym::teamName1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5bc));
    if (call.callGuest(8, kHierSetSwitch, kTeam1Shown)) return;
team1Shown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(sym::teamName2));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5c0));
    if (call.callGuest(8, kHierSetSwitch, kTeam2Shown)) return;
team2Shown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(sym::teamName3));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x5c4));
    if (call.callGuest(8, kHierSetSwitch, kTeam3Shown)) return;
team3Shown:
    call.leave(t0, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 3);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2360));
    call.move(a1, t0);
    if (call.reg64(v1) != call.reg64(a0))
        goto notThreePlayers;
    call.leave(v0, 5);
    goto padsCounted;
notThreePlayers:
    call.leave(v0, 6);
padsCounted:
    call.write<uint32_t>(sym::uiCheckPads, call.reg(v0));
    if (call.reg64(s6) == 0)
        goto notAccept;
    call.leave(v0, 0x10000);
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.write<uint32_t>(sym::buttonToFlash, call.reg(v1));
    call.leave(a0, call.reg(t0) + call.reg(v0));
    call.write<uint32_t>(sym::flashEnable, call.reg(v1));
    call.leave(a3, call.read<uint32_t>(call.reg(a0) + 0x2360));
    call.leave(v0, 3);
    {
        const bool c = call.reg64(a3) != call.reg64(v0);
        call.leave(v0, 0x10000);
        if (c)
            goto fourTeams;
    }
    call.leave(a1, call.read<uint32_t>(sym::teamName0));
    call.leave(a2, call.read<uint32_t>(sym::teamName1));
    call.leave(v1, call.read<uint32_t>(sym::teamName2));
    call.leave(v0, call.reg(a1) + call.reg(a2));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 2);
        goto refuseThree;
    }
    {
        const bool c = call.reg64(v0) == call.reg64(a3);
        call.leave(v0, 2);
        if (c)
            goto refuseThree;
    }
    call.write<uint32_t>(call.reg(a0) + 0x2328, call.reg(v1));
    call.write<uint32_t>(call.reg(a0) + 0x2320, call.reg(a1));
    call.write<uint32_t>(call.reg(a0) + 0x2324, call.reg(a2));
    if (call.callGuest(8, kLoadingBarBackground, kThreeTeamsAccepted)) return;
threeTeamsAccepted:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    goto checkFour;
refuseThree:
    call.write<uint32_t>(sym::warningMsgNum, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kThreeTeamsRefused)) return;
threeTeamsRefused:
    call.write<uint32_t>(sym::delayStartTime, call.reg(v0));
    call.leave(a1, call.read<uint32_t>(sym::shell));
checkFour:
    call.leave(v0, 0x10000);
fourTeams:
    call.leave(v1, 4);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, call.reg(a1) + call.reg(v0));
    call.leave(a3, call.read<uint32_t>(call.reg(a0) + 0x2360));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    if (call.reg64(a3) != call.reg64(v1))
        goto restore;
    call.leave(t0, call.read<uint32_t>(sym::teamName0));
    call.leave(a1, call.read<uint32_t>(sym::teamName3));
    call.leave(t1, call.read<uint32_t>(sym::teamName2));
    call.leave(a2, call.read<uint32_t>(sym::teamName1));
    call.leave(v1, call.reg(t0) + call.reg(a1));
    call.leave(v0, call.reg(t1) + call.reg(a2));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v0, 2);
    if (call.reg64(v1) == 0)
        goto refuseFour;
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    if (call.reg64(v1) == call.reg64(a3))
        goto refuseFour;
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.write<uint32_t>(call.reg(a0) + 0x232c, call.reg(a1));
    call.write<uint32_t>(call.reg(a0) + 0x2320, call.reg(t0));
    call.write<uint32_t>(call.reg(a0) + 0x2324, call.reg(a2));
    call.write<uint32_t>(call.reg(a0) + 0x2328, call.reg(t1));
    call.leave(sp, call.sp() + 0x80);
    call.jumpGuest(kLoadingBarBackground);
    return;
refuseFour:
    call.write<uint32_t>(sym::warningMsgNum, call.reg(v0));
    if (call.callGuest(8, kTimerGetFieldCount, kFourTeamsRefused)) return;
fourTeamsRefused:
    call.write<uint32_t>(sym::delayStartTime, call.reg(v0));
    goto restoreRa;
notAccept:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    if (call.reg64(s2) == 0)
        goto restore;
    call.leave(a0, 0x10000);
    call.leave(a3, 1);
    call.leave(v0, 2);
    call.leave(v1, 5);
    call.leave(a2, 0x45);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a0, call.reg(t0) + call.reg(a0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave(a1, 3);
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.write<uint32_t>(sym::buttonToFlash, call.reg(v0));
    call.write<uint32_t>(sym::nextScreen, call.reg(v1));
    call.write<uint32_t>(sym::nextMovie, call.reg(a2));
    call.write<uint32_t>(sym::transitioning, call.reg(a3));
    call.write<uint32_t>(sym::flashEnable, call.reg(a3));
    call.write<uint32_t>(sym::firstLSMovieHasPlayed, 0);
    call.leave(sp, call.sp() + 0x80);
    call.jumpGuest(kPlayShellSFXSound);
    return;
restoreRa:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
restore:
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x195d58, 0x195d98u, 0x195dccu, 0x195df0u, 0x195e04u, 0x195e18u, 0x195e3cu, 0x195e7cu, 0x195e8cu, 0x195e9cu, 0x195eacu, 0x195ebcu, 0x195eccu, 0x195ed4u, 0x195edcu, 0x195ee8u, 0x195ef8u, 0x195f10u, 0x195f50u, 0x195f7cu, 0x195f8cu, 0x195f98u, 0x195fa8u, 0x195fc0u, 0x196000u, 0x196030u, 0x196040u, 0x19604cu, 0x19605cu, 0x196074u, 0x1960b4u, 0x196104u, 0x196114u, 0x196120u, 0x196130u, 0x196148u, 0x196188u, 0x1961c0u, 0x1961d0u, 0x1961e0u, 0x1961f0u, 0x196280u, 0x196290u, 0x196318u);
TMB_WAITS(0x195d58);
// void uicarStatsUpdate(void): the car-select screen's stat bars and car switches, run once no button has been
// pressed for more than 30 fields (30.0f < (float)(timerGetFieldCount() - curButtontime); else it returns at once).
// A playing movie (movieIsPlaying) also returns. Else hierSetSwitch(shell[+0x10c], 1), and the stats node (shell +
// 0x2c20, transform at +0x20, z at +0x18) placed by screen: 3, 4, 0x1e, 0x1f z 0; 7 z -1000.0f; others left.
// Then by carInfo, unless flashEnable is set (other carInfo values do nothing); the flag is shell[+0x1a18c +
// currentCar * 4] == 1:
//   carInfo 0: hierSetSwitch(shell[+0x1f4], flag ? 2 : 0), hierSetSwitch(shell[+0x1f8], 2), hierSetSwitch(
//   shell[+0x108], 0x10);
//   carInfo 1: hierSetSwitch(shell[+0x1f4], 2), hierSetSwitch(shell[+0x1f8], 0), hierSetSwitch(shell[+0x108],
//   flag ? 0x10 : currentCar).
// The four bars: currentBarCnt[i] steps by one toward controlVal / speedVal / armorVal / specialVal[currentCar]
// (i 0..3), then hierSetSwitch(shell[+0x144 + i * 4], currentBarCnt[i]), and the bar nodes (shell + 0x2ec0, 0x2ef0,
// 0x2f20, 0x2f50; z at +0x20 -> +0x18) placed by screen as the stats node. t0 / a2 the shell; t2 / t1 0x480000
// (currentBarCnt = t2 + 0x6998); t4, t3, v1, t5 the car's controlVal, speedVal, armorVal, specialVal; a3 the bar;
// s0 1, t7 2, t6 3; then s3, s2, s1, s0 the four bar nodes.
TMB_ROUTINE(0x1972d0, "uicarStatsUpdate__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHierSetSwitch = 0x1d4ff8, kTimerGetFieldCount = 0x1f6a48, kFieldsCounted = 0x1972ec, kStatsShown = 0x197330, kCar0FlagSwitch1F4 = 0x1973d0, kCar0FlagSwitch1F8 = 0x1973e0, kCar0Switch1F4 = 0x1973f0, kCar0Switch1F8 = 0x197400, kCar1FlagSwitch1F4 = 0x19744c, kCar1FlagSwitch1F8 = 0x19745c, kCar1Switch1F4 = 0x197470, kCar1Switch1F8 = 0x197480, kCarSwitchSet = 0x197490, kBar0Shown = 0x1975dc, kBar1Shown = 0x1975f0, kBar2Shown = 0x197604, kBar3Shown = 0x197618, kBar = 0x1974e8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFieldsCounted:
        goto fieldsCounted;
    case kStatsShown:
        goto statsShown;
    case kCar0FlagSwitch1F4:
        goto car0FlagSwitch1F4;
    case kCar0FlagSwitch1F8:
        goto car0FlagSwitch1F8;
    case kCar0Switch1F4:
        goto car0Switch1F4;
    case kCar0Switch1F8:
        goto car0Switch1F8;
    case kCar1FlagSwitch1F4:
        goto car1FlagSwitch1F4;
    case kCar1FlagSwitch1F8:
        goto car1FlagSwitch1F8;
    case kCar1Switch1F4:
        goto car1Switch1F4;
    case kCar1Switch1F8:
        goto car1Switch1F8;
    case kCarSwitchSet:
        goto carSwitchSet;
    case kBar:
        goto bar;
    case kBar0Shown:
        goto bar0Shown;
    case kBar1Shown:
        goto bar1Shown;
    case kBar2Shown:
        goto bar2Shown;
    case kBar3Shown:
        goto bar3Shown;
    default:
        return;
    }
    call.open64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}});
    call.write<uint64_t>(call.sp(), call.reg64(s0));
    if (call.callGuest(8, kTimerGetFieldCount, kFieldsCounted)) return;
fieldsCounted:
    call.leave(v1, call.read<uint32_t>(sym::curButtontime));
    call.leave(at, 0x41f00000); // 30.0f
    f[1] = call.reg(at);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
    if (!bozo::fcond(ctx))
        goto done;
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x10c));
    if (call.callGuest(8, kHierSetSwitch, kStatsShown)) return;
statsShown:
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave(t0, call.read<uint32_t>(sym::shell));
    call.leave(v0, call.reg(v1) - 0x3);
    call.move(a2, t0);
    call.leave(v0, call.reg64(v0) < 0x2ull);
    call.leave(a0, call.reg(t0) + 0x2c20);
    if (call.reg64(v0) != 0)
        goto statsDepth0;
    call.leave(v0, 0x1e);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1f);
        if (c)
            goto statsDepth0;
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto statsNotFront;
    }
statsDepth0:
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x20));
    call.write<uint32_t>(call.reg(v0) + 0x18, 0);
    goto statsPlaced;
statsNotFront:
    call.leave(a1, call.read<uint32_t>(sym::carInfo));
    if (call.reg64(v1) != call.reg64(v0))
        goto checkCarInfo;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x20));
    call.leave(at, 0xc47a0000); // -1000.0f
    f[0] = call.reg(at);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
statsPlaced:
    call.leave(a1, call.read<uint32_t>(sym::carInfo));
checkCarInfo:
    call.leave(v0, 1);
    if (call.reg64(a1) != 0)
        goto carInfoNot0;
    call.leave(v0, call.read<uint32_t>(sym::flashEnable));
    call.leave(v1, call.read<uint32_t>(sym::currentCar));
    if (call.reg64(v0) != 0)
        goto bars;
    call.leave(a0, call.read<uint32_t>(sym::currentCar));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0xa18cull);
    call.leave(a1, 1);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(a0, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a0, call.read<uint32_t>(call.reg(t0) + 0x1f4));
    if (call.reg64(v1) != call.reg64(a1))
        goto car0NotFlagged;
    call.leave(a1, 2);
    if (call.callGuest(8, kHierSetSwitch, kCar0FlagSwitch1F4)) return;
car0FlagSwitch1F4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f8));
    if (call.callGuest(8, kHierSetSwitch, kCar0FlagSwitch1F8)) return;
car0FlagSwitch1F8:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    goto car0Switch;
car0NotFlagged:
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kCar0Switch1F4)) return;
car0Switch1F4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f8));
    if (call.callGuest(8, kHierSetSwitch, kCar0Switch1F8)) return;
car0Switch1F8:
    call.leave(v0, call.read<uint32_t>(sym::shell));
car0Switch:
    call.leave(a1, 0x10);
    goto setCarSwitch;
carInfoNot0:
    call.leave(v1, call.read<uint32_t>(sym::currentCar));
    if (call.reg64(a1) != call.reg64(v0))
        goto bars;
    call.leave(v0, call.read<uint32_t>(sym::flashEnable));
    call.leave(a0, 0x4f0000);
    if (call.reg64(v0) != 0)
        goto barTables;
    call.leave(v0, call.read<uint32_t>(sym::currentCar));
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0xa18cull);
    call.leave(v1, call.reg(a2) + call.reg(v1));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const bool c = call.reg64(a0) != call.reg64(a1);
        call.leave(a0, call.read<uint32_t>(call.reg(t0) + 0x1f4));
        if (c)
            goto car1NotFlagged;
    }
    call.leave(a1, 2);
    if (call.callGuest(8, kHierSetSwitch, kCar1FlagSwitch1F4)) return;
car1FlagSwitch1F4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f8));
    if (call.callGuest(8, kHierSetSwitch, kCar1FlagSwitch1F8)) return;
car1FlagSwitch1F8:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0x10);
    goto setCarSwitch;
car1NotFlagged:
    call.leave(a1, 2);
    if (call.callGuest(8, kHierSetSwitch, kCar1Switch1F4)) return;
car1Switch1F4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1f8));
    if (call.callGuest(8, kHierSetSwitch, kCar1Switch1F8)) return;
car1Switch1F8:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(sym::currentCar));
setCarSwitch:
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x108));
    if (call.callGuest(8, kHierSetSwitch, kCarSwitchSet)) return;
carSwitchSet:
    call.leave(t0, call.read<uint32_t>(sym::shell));
    call.leave(v1, call.read<uint32_t>(sym::currentCar));
bars:
    call.leave(a0, 0x4f0000);
barTables:
    call.leave(a1, 0x4f0000);
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(a2, 0x4f0000);
    call.leave(a0, call.reg(a0) + 0xbd0); // controlVal
    call.leave(a1, call.reg(a1) + 0xc10); // speedVal
    call.leave(v0, call.reg(v0) + 0xc90); // specialVal
    call.leave(a2, call.reg(a2) + 0xc50); // armorVal
    call.leave(t5, call.reg(v1) + call.reg(v0));
    call.leave(t4, call.reg(v1) + call.reg(a0));
    call.leave(t3, call.reg(v1) + call.reg(a1));
    call.leave(t2, 0x480000);
    call.leave(v1, call.reg(v1) + call.reg(a2));
    call.leave(a3, 0);
    call.move(t1, t2);
    call.leave(s0, 1);
    call.leave(t7, 2);
    call.leave(t6, 3);
bar:
    call.leave(a0, call.read<uint32_t>(call.reg(t1) + 0x6998));
    if (call.reg64(a3) != 0)
        goto notBar0;
    call.leave(a1, call.read<uint32_t>(call.reg(t4)));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a1)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a0) + 1);
        if (c)
            goto bar0Down;
    }
    call.write<uint32_t>(call.reg(t2) + 0x6998, call.reg(v0));
    goto nextBar;
bar0Down:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a0) - 0x1);
        if (c)
            goto nextBar;
    }
    call.write<uint32_t>(call.reg(t2) + 0x6998, call.reg(v0));
    goto nextBar;
notBar0:
    call.leave(a2, call.reg(t1) + 0x6998);
    if (call.reg64(a3) != call.reg64(s0))
        goto notBar1;
    call.leave(a1, call.read<uint32_t>(call.reg(t3)));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 4));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a1)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a0) + 1);
        if (c)
            goto bar1Down;
    }
    call.write<uint32_t>(call.reg(a2) + 4, call.reg(v0));
    goto nextBar;
bar1Down:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a0) - 0x1);
        if (c)
            goto nextBar;
    }
    call.write<uint32_t>(call.reg(a2) + 4, call.reg(v0));
    goto nextBar;
notBar1:
    if (call.reg64(a3) != call.reg64(t7))
        goto notBar2;
    call.leave(a1, call.read<uint32_t>(call.reg(v1)));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 8));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a1)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a0) + 1);
        if (c)
            goto bar2Down;
    }
    call.write<uint32_t>(call.reg(a2) + 8, call.reg(v0));
    goto nextBar;
bar2Down:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a0) - 0x1);
        if (c)
            goto nextBar;
    }
    call.write<uint32_t>(call.reg(a2) + 8, call.reg(v0));
    goto nextBar;
notBar2:
    if (call.reg64(a3) != call.reg64(t6))
    {
        call.leave(a3, call.reg(a3) + 1);
        goto barTest;
    }
    call.leave(a2, call.reg(t1) + 0x6998);
    call.leave(a1, call.read<uint32_t>(call.reg(t5)));
    call.leave(a0, call.read<uint32_t>(call.reg(a2) + 0xc));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a1)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a0) + 1);
        if (c)
            goto storeBar3;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a0) - 0x1);
        if (c)
            goto nextBar;
    }
storeBar3:
    call.write<uint32_t>(call.reg(a2) + 0xc, call.reg(v0));
nextBar:
    call.leave(a3, call.reg(a3) + 1);
barTest:
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 4);
    call.leave(a1, call.read<uint32_t>(call.reg(t2) + 0x6998));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kBar)) return;
        goto bar;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(t0) + 0x144));
    call.leave(s0, call.reg(t2) + 0x6998);
    call.leave(s3, call.reg(t0) + 0x2ec0);
    if (call.callGuest(8, kHierSetSwitch, kBar0Shown)) return;
bar0Shown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x148));
    call.leave(s2, call.reg(v0) + 0x2ef0);
    if (call.callGuest(8, kHierSetSwitch, kBar1Shown)) return;
bar1Shown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x14c));
    call.leave(s1, call.reg(v0) + 0x2f20);
    if (call.callGuest(8, kHierSetSwitch, kBar2Shown)) return;
bar2Shown:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0xc));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x150));
    call.leave(s0, call.reg(v0) + 0x2f50);
    if (call.callGuest(8, kHierSetSwitch, kBar3Shown)) return;
bar3Shown:
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave(v0, call.reg(v1) - 0x3);
    call.leave(v0, call.reg64(v0) < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20));
        goto barsSetDepth0;
    }
    call.leave(v0, 0x1e);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1f);
        if (c)
            goto barsDepth0;
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto barsNotFront;
    }
barsDepth0:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20));
barsSetDepth0:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.write<uint32_t>(call.reg(v0) + 0x18, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.write<uint32_t>(call.reg(v1) + 0x18, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.write<uint32_t>(call.reg(a0) + 0x18, 0);
    call.write<uint32_t>(call.reg(v0) + 0x18, 0);
    goto done;
barsNotFront:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(at, 0xc47a0000); // -1000.0f
    f[0] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20));
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.write<uint32_t>(call.reg(v1) + 0x18, f[0]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20));
    call.write<uint32_t>(call.reg(a0) + 0x18, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x18, f[0]);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1972d0, 0x1972ecu, 0x197330u, 0x1973d0u, 0x1973e0u, 0x1973f0u, 0x197400u, 0x19744cu, 0x19745cu, 0x197470u, 0x197480u, 0x197490u, 0x1974e8u, 0x1975dcu, 0x1975f0u, 0x197604u, 0x197618u);
TMB_WAITS(0x1972d0);

// void uiFadeText(int screen, int mode): fades the text items of a screen: uiFadeCSAlpha(screen, item, mode,
// check) for each of the screen's items (the jump table at 0x4eb6b0, screens 0..0x1f; others and table holes do
// nothing), check 0 except the last call, check 1; most screens also fade item 7 of screen 0 (check 0) before their
// last item. The last call is jumped to (tail call), except for screens 10 and 11, which set movieEnable = 1 after it.
//   0: items 2..7 of screen 0, then (0, 9, check 1).        1: items 2, 3; (0, 7); (1, 4, check 1).
//   2: items 2, 3; (0, 7); (2, 4, check 1).                  3, 4, 30, 31: items 1..7; (0, 7); item 9, check 1.
//   5: items 1..3; (0, 7); (5, 4, check 1).                  7: items 1..16; (0, 7); (7, 0x11, check 1).
//   9: (0, 7), then (0, 7, check 1).                         22: items 1..6; (0, 7); (22, 7, check 1).
//   10: items 1..6 with check 1; (0, 7); (10, 7, check 1); movieEnable = 1.   11: (0, 7); movieEnable = 1.
// The calls are named k<screen><item> after the screen the table picks; "Shared7" is the call for screen 0's item 7.
// s0 mode.
TMB_ROUTINE(0x199ef0, "uiFadeText__Fii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUiFadeCSAlpha = 0x199d58, kScreen0Item2 = 0x199f38, kScreen0Item3 = 0x199f4c, kScreen0Item4 = 0x199f60, kScreen0Item5 = 0x199f74, kScreen0Item6 = 0x199f88, kScreen0Item7 = 0x199f9c, kScreen1Item2 = 0x199fd0, kScreen1Item3 = 0x199fe4, kScreen1Shared7 = 0x199ff8, kScreen2Item2 = 0x19a02c, kScreen2Item3 = 0x19a040, kScreen2Shared7 = 0x19a054, kScreen22Item1 = 0x19a088, kScreen22Item2 = 0x19a09c, kScreen22Item3 = 0x19a0b0, kScreen22Item4 = 0x19a0c4, kScreen22Item5 = 0x19a0d8, kScreen22Item6 = 0x19a0ec, kScreen22Shared7 = 0x19a100, kScreen10Item1 = 0x19a134, kScreen10Item2 = 0x19a148, kScreen10Item3 = 0x19a15c, kScreen10Item4 = 0x19a170, kScreen10Item5 = 0x19a184, kScreen10Item6 = 0x19a198, kScreen10Shared7 = 0x19a1ac, kLastFaded = 0x19a1d8, kScreen9Shared7 = 0x19a1f8, kScreen3Item1 = 0x19a22c, kScreen3Item2 = 0x19a240, kScreen3Item3 = 0x19a254, kScreen3Item4 = 0x19a268, kScreen3Item5 = 0x19a27c, kScreen3Item6 = 0x19a290, kScreen3Item7 = 0x19a2a4, kScreen3Shared7 = 0x19a2b8, kScreen4Item1 = 0x19a2ec, kScreen4Item2 = 0x19a300, kScreen4Item3 = 0x19a314, kScreen4Item4 = 0x19a328, kScreen4Item5 = 0x19a33c, kScreen4Item6 = 0x19a350, kScreen4Item7 = 0x19a364, kScreen4Shared7 = 0x19a378, kScreen30Item1 = 0x19a3ac, kScreen30Item2 = 0x19a3c0, kScreen30Item3 = 0x19a3d4, kScreen30Item4 = 0x19a3e8, kScreen30Item5 = 0x19a3fc, kScreen30Item6 = 0x19a410, kScreen30Item7 = 0x19a424, kScreen30Shared7 = 0x19a438, kScreen31Item1 = 0x19a46c, kScreen31Item2 = 0x19a480, kScreen31Item3 = 0x19a494, kScreen31Item4 = 0x19a4a8, kScreen31Item5 = 0x19a4bc, kScreen31Item6 = 0x19a4d0, kScreen31Item7 = 0x19a4e4, kScreen31Shared7 = 0x19a4f8, kScreen5Item1 = 0x19a52c, kScreen5Item2 = 0x19a540, kScreen5Item3 = 0x19a554, kScreen5Shared7 = 0x19a568, kScreen7Item1 = 0x19a59c, kScreen7Item2 = 0x19a5b0, kScreen7Item3 = 0x19a5c4, kScreen7Item4 = 0x19a5d8, kScreen7Item5 = 0x19a5ec, kScreen7Item6 = 0x19a600, kScreen7Item7 = 0x19a614, kScreen7Item8 = 0x19a628, kScreen7Item9 = 0x19a63c, kScreen7Item10 = 0x19a650, kScreen7Item11 = 0x19a664, kScreen7Item12 = 0x19a678, kScreen7Item13 = 0x19a68c, kScreen7Item14 = 0x19a6a0, kScreen7Item15 = 0x19a6b4, kScreen7Item16 = 0x19a6c8, kScreen7Shared7 = 0x19a6dc
    };
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kScreen0Item2:
        goto screen0Item2;
    case kScreen0Item3:
        goto screen0Item3;
    case kScreen0Item4:
        goto screen0Item4;
    case kScreen0Item5:
        goto screen0Item5;
    case kScreen0Item6:
        goto screen0Item6;
    case kScreen0Item7:
        goto screen0Item7;
    case kScreen1Item2:
        goto screen1Item2;
    case kScreen1Item3:
        goto screen1Item3;
    case kScreen1Shared7:
        goto screen1Shared7;
    case kScreen2Item2:
        goto screen2Item2;
    case kScreen2Item3:
        goto screen2Item3;
    case kScreen2Shared7:
        goto screen2Shared7;
    case kScreen22Item1:
        goto screen22Item1;
    case kScreen22Item2:
        goto screen22Item2;
    case kScreen22Item3:
        goto screen22Item3;
    case kScreen22Item4:
        goto screen22Item4;
    case kScreen22Item5:
        goto screen22Item5;
    case kScreen22Item6:
        goto screen22Item6;
    case kScreen22Shared7:
        goto screen22Shared7;
    case kScreen10Item1:
        goto screen10Item1;
    case kScreen10Item2:
        goto screen10Item2;
    case kScreen10Item3:
        goto screen10Item3;
    case kScreen10Item4:
        goto screen10Item4;
    case kScreen10Item5:
        goto screen10Item5;
    case kScreen10Item6:
        goto screen10Item6;
    case kScreen10Shared7:
        goto screen10Shared7;
    case kLastFaded:
        goto lastFaded;
    case kScreen9Shared7:
        goto screen9Shared7;
    case kScreen3Item1:
        goto screen3Item1;
    case kScreen3Item2:
        goto screen3Item2;
    case kScreen3Item3:
        goto screen3Item3;
    case kScreen3Item4:
        goto screen3Item4;
    case kScreen3Item5:
        goto screen3Item5;
    case kScreen3Item6:
        goto screen3Item6;
    case kScreen3Item7:
        goto screen3Item7;
    case kScreen3Shared7:
        goto screen3Shared7;
    case kScreen4Item1:
        goto screen4Item1;
    case kScreen4Item2:
        goto screen4Item2;
    case kScreen4Item3:
        goto screen4Item3;
    case kScreen4Item4:
        goto screen4Item4;
    case kScreen4Item5:
        goto screen4Item5;
    case kScreen4Item6:
        goto screen4Item6;
    case kScreen4Item7:
        goto screen4Item7;
    case kScreen4Shared7:
        goto screen4Shared7;
    case kScreen30Item1:
        goto screen30Item1;
    case kScreen30Item2:
        goto screen30Item2;
    case kScreen30Item3:
        goto screen30Item3;
    case kScreen30Item4:
        goto screen30Item4;
    case kScreen30Item5:
        goto screen30Item5;
    case kScreen30Item6:
        goto screen30Item6;
    case kScreen30Item7:
        goto screen30Item7;
    case kScreen30Shared7:
        goto screen30Shared7;
    case kScreen31Item1:
        goto screen31Item1;
    case kScreen31Item2:
        goto screen31Item2;
    case kScreen31Item3:
        goto screen31Item3;
    case kScreen31Item4:
        goto screen31Item4;
    case kScreen31Item5:
        goto screen31Item5;
    case kScreen31Item6:
        goto screen31Item6;
    case kScreen31Item7:
        goto screen31Item7;
    case kScreen31Shared7:
        goto screen31Shared7;
    case kScreen5Item1:
        goto screen5Item1;
    case kScreen5Item2:
        goto screen5Item2;
    case kScreen5Item3:
        goto screen5Item3;
    case kScreen5Shared7:
        goto screen5Shared7;
    case kScreen7Item1:
        goto screen7Item1;
    case kScreen7Item2:
        goto screen7Item2;
    case kScreen7Item3:
        goto screen7Item3;
    case kScreen7Item4:
        goto screen7Item4;
    case kScreen7Item5:
        goto screen7Item5;
    case kScreen7Item6:
        goto screen7Item6;
    case kScreen7Item7:
        goto screen7Item7;
    case kScreen7Item8:
        goto screen7Item8;
    case kScreen7Item9:
        goto screen7Item9;
    case kScreen7Item10:
        goto screen7Item10;
    case kScreen7Item11:
        goto screen7Item11;
    case kScreen7Item12:
        goto screen7Item12;
    case kScreen7Item13:
        goto screen7Item13;
    case kScreen7Item14:
        goto screen7Item14;
    case kScreen7Item15:
        goto screen7Item15;
    case kScreen7Item16:
        goto screen7Item16;
    case kScreen7Shared7:
        goto screen7Shared7;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.leave(v0, call.reg64(a0) < 0x20ull);
    call.move(s0, a1);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) - 0x4950);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x199f24: goto screen0; case 0x199fbc: goto screen1; case 0x19a018: goto screen2; case 0x19a218: goto screen3; case 0x19a2d8: goto screen4; case 0x19a518: goto screen5; case 0x19a6fc: goto done; case 0x19a588: goto screen7; case 0x19a1e4: goto screen9; case 0x19a120: goto screen10; case 0x19a1c0: goto screen11; case 0x19a074: goto screen22; case 0x19a398: goto screen30; case 0x19a458: goto screen31; default: break; }
        call.jumpGuest(target);
        return;
    }
screen0:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen0Item2)) return;
screen0Item2:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen0Item3)) return;
screen0Item3:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 4);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen0Item4)) return;
screen0Item4:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 5);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen0Item5)) return;
screen0Item5:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 6);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen0Item6)) return;
screen0Item6:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen0Item7)) return;
screen0Item7:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 9);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen1:
    call.move(a2, s0);
    call.leave(a0, 1);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen1Item2)) return;
screen1Item2:
    call.move(a2, s0);
    call.leave(a0, 1);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen1Item3)) return;
screen1Item3:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen1Shared7)) return;
screen1Shared7:
    call.move(a2, s0);
    call.leave(a0, 1);
    call.leave(a1, 4);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen2:
    call.move(a2, s0);
    call.leave(a0, 2);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen2Item2)) return;
screen2Item2:
    call.move(a2, s0);
    call.leave(a0, 2);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen2Item3)) return;
screen2Item3:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen2Shared7)) return;
screen2Shared7:
    call.move(a2, s0);
    call.leave(a0, 2);
    call.leave(a1, 4);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen22:
    call.move(a2, s0);
    call.leave(a0, 0x16);
    call.leave(a1, 1);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen22Item1)) return;
screen22Item1:
    call.move(a2, s0);
    call.leave(a0, 0x16);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen22Item2)) return;
screen22Item2:
    call.move(a2, s0);
    call.leave(a0, 0x16);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen22Item3)) return;
screen22Item3:
    call.move(a2, s0);
    call.leave(a0, 0x16);
    call.leave(a1, 4);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen22Item4)) return;
screen22Item4:
    call.move(a2, s0);
    call.leave(a0, 0x16);
    call.leave(a1, 5);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen22Item5)) return;
screen22Item5:
    call.move(a2, s0);
    call.leave(a0, 0x16);
    call.leave(a1, 6);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen22Item6)) return;
screen22Item6:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen22Shared7)) return;
screen22Shared7:
    call.move(a2, s0);
    call.leave(a0, 0x16);
    call.leave(a1, 7);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen10:
    call.leave(a0, 0xa);
    call.leave(a1, 1);
    call.move(a2, s0);
    call.leave(a3, 1);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen10Item1)) return;
screen10Item1:
    call.leave(a0, 0xa);
    call.leave(a1, 2);
    call.move(a2, s0);
    call.leave(a3, 1);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen10Item2)) return;
screen10Item2:
    call.leave(a0, 0xa);
    call.leave(a1, 3);
    call.move(a2, s0);
    call.leave(a3, 1);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen10Item3)) return;
screen10Item3:
    call.leave(a0, 0xa);
    call.leave(a1, 4);
    call.move(a2, s0);
    call.leave(a3, 1);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen10Item4)) return;
screen10Item4:
    call.leave(a0, 0xa);
    call.leave(a1, 5);
    call.move(a2, s0);
    call.leave(a3, 1);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen10Item5)) return;
screen10Item5:
    call.leave(a0, 0xa);
    call.leave(a1, 6);
    call.move(a2, s0);
    call.leave(a3, 1);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen10Item6)) return;
screen10Item6:
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.move(a2, s0);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen10Shared7)) return;
screen10Shared7:
    call.move(a2, s0);
    call.leave(a0, 0xa);
    call.leave(a1, 7);
    call.leave(a3, 1);
    goto fadeLastThenMovies;
screen11:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
fadeLastThenMovies:
     if (call.callGuest(8, kUiFadeCSAlpha, kLastFaded)) return;
lastFaded:
    call.leave(v0, 1);
    call.write<uint32_t>(sym::movieEnable, call.reg(v0));
    goto done;
screen9:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen9Shared7)) return;
screen9Shared7:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen3:
    call.move(a2, s0);
    call.leave(a0, 3);
    call.leave(a1, 1);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen3Item1)) return;
screen3Item1:
    call.move(a2, s0);
    call.leave(a0, 3);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen3Item2)) return;
screen3Item2:
    call.move(a2, s0);
    call.leave(a0, 3);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen3Item3)) return;
screen3Item3:
    call.move(a2, s0);
    call.leave(a0, 3);
    call.leave(a1, 4);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen3Item4)) return;
screen3Item4:
    call.move(a2, s0);
    call.leave(a0, 3);
    call.leave(a1, 5);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen3Item5)) return;
screen3Item5:
    call.move(a2, s0);
    call.leave(a0, 3);
    call.leave(a1, 6);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen3Item6)) return;
screen3Item6:
    call.move(a2, s0);
    call.leave(a0, 3);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen3Item7)) return;
screen3Item7:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen3Shared7)) return;
screen3Shared7:
    call.move(a2, s0);
    call.leave(a0, 3);
    call.leave(a1, 9);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen4:
    call.move(a2, s0);
    call.leave(a0, 4);
    call.leave(a1, 1);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen4Item1)) return;
screen4Item1:
    call.move(a2, s0);
    call.leave(a0, 4);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen4Item2)) return;
screen4Item2:
    call.move(a2, s0);
    call.leave(a0, 4);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen4Item3)) return;
screen4Item3:
    call.move(a2, s0);
    call.leave(a0, 4);
    call.leave(a1, 4);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen4Item4)) return;
screen4Item4:
    call.move(a2, s0);
    call.leave(a0, 4);
    call.leave(a1, 5);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen4Item5)) return;
screen4Item5:
    call.move(a2, s0);
    call.leave(a0, 4);
    call.leave(a1, 6);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen4Item6)) return;
screen4Item6:
    call.move(a2, s0);
    call.leave(a0, 4);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen4Item7)) return;
screen4Item7:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen4Shared7)) return;
screen4Shared7:
    call.move(a2, s0);
    call.leave(a0, 4);
    call.leave(a1, 9);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen30:
    call.move(a2, s0);
    call.leave(a0, 0x1e);
    call.leave(a1, 1);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen30Item1)) return;
screen30Item1:
    call.move(a2, s0);
    call.leave(a0, 0x1e);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen30Item2)) return;
screen30Item2:
    call.move(a2, s0);
    call.leave(a0, 0x1e);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen30Item3)) return;
screen30Item3:
    call.move(a2, s0);
    call.leave(a0, 0x1e);
    call.leave(a1, 4);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen30Item4)) return;
screen30Item4:
    call.move(a2, s0);
    call.leave(a0, 0x1e);
    call.leave(a1, 5);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen30Item5)) return;
screen30Item5:
    call.move(a2, s0);
    call.leave(a0, 0x1e);
    call.leave(a1, 6);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen30Item6)) return;
screen30Item6:
    call.move(a2, s0);
    call.leave(a0, 0x1e);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen30Item7)) return;
screen30Item7:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen30Shared7)) return;
screen30Shared7:
    call.move(a2, s0);
    call.leave(a0, 0x1e);
    call.leave(a1, 9);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen31:
    call.move(a2, s0);
    call.leave(a0, 0x1f);
    call.leave(a1, 1);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen31Item1)) return;
screen31Item1:
    call.move(a2, s0);
    call.leave(a0, 0x1f);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen31Item2)) return;
screen31Item2:
    call.move(a2, s0);
    call.leave(a0, 0x1f);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen31Item3)) return;
screen31Item3:
    call.move(a2, s0);
    call.leave(a0, 0x1f);
    call.leave(a1, 4);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen31Item4)) return;
screen31Item4:
    call.move(a2, s0);
    call.leave(a0, 0x1f);
    call.leave(a1, 5);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen31Item5)) return;
screen31Item5:
    call.move(a2, s0);
    call.leave(a0, 0x1f);
    call.leave(a1, 6);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen31Item6)) return;
screen31Item6:
    call.move(a2, s0);
    call.leave(a0, 0x1f);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen31Item7)) return;
screen31Item7:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen31Shared7)) return;
screen31Shared7:
    call.move(a2, s0);
    call.leave(a0, 0x1f);
    call.leave(a1, 9);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen5:
    call.move(a2, s0);
    call.leave(a0, 5);
    call.leave(a1, 1);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen5Item1)) return;
screen5Item1:
    call.move(a2, s0);
    call.leave(a0, 5);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen5Item2)) return;
screen5Item2:
    call.move(a2, s0);
    call.leave(a0, 5);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen5Item3)) return;
screen5Item3:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen5Shared7)) return;
screen5Shared7:
    call.move(a2, s0);
    call.leave(a0, 5);
    call.leave(a1, 4);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
screen7:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 1);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item1)) return;
screen7Item1:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item2)) return;
screen7Item2:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 3);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item3)) return;
screen7Item3:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 4);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item4)) return;
screen7Item4:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 5);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item5)) return;
screen7Item5:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 6);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item6)) return;
screen7Item6:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item7)) return;
screen7Item7:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 8);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item8)) return;
screen7Item8:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 9);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item9)) return;
screen7Item9:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 0xa);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item10)) return;
screen7Item10:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 0xb);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item11)) return;
screen7Item11:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 0xc);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item12)) return;
screen7Item12:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 0xd);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item13)) return;
screen7Item13:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 0xe);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item14)) return;
screen7Item14:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 0xf);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item15)) return;
screen7Item15:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 0x10);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Item16)) return;
screen7Item16:
    call.move(a2, s0);
    call.leave(a0, 0);
    call.leave(a1, 7);
    call.leave(a3, 0);
    if (call.callGuest(8, kUiFadeCSAlpha, kScreen7Shared7)) return;
screen7Shared7:
    call.move(a2, s0);
    call.leave(a0, 7);
    call.leave(a1, 0x11);
    call.leave(a3, 1);
    finish();
    call.jumpGuest(kUiFadeCSAlpha);
    return;
done:
    return finish();
}
TMB_RESUMES(0x199ef0, 0x199f38u, 0x199f4cu, 0x199f60u, 0x199f74u, 0x199f88u, 0x199f9cu, 0x199fd0u, 0x199fe4u, 0x199ff8u, 0x19a02cu, 0x19a040u, 0x19a054u, 0x19a088u, 0x19a09cu, 0x19a0b0u, 0x19a0c4u, 0x19a0d8u, 0x19a0ecu, 0x19a100u, 0x19a134u, 0x19a148u, 0x19a15cu, 0x19a170u, 0x19a184u, 0x19a198u, 0x19a1acu, 0x19a1d8u, 0x19a1f8u, 0x19a22cu, 0x19a240u, 0x19a254u, 0x19a268u, 0x19a27cu, 0x19a290u, 0x19a2a4u, 0x19a2b8u, 0x19a2ecu, 0x19a300u, 0x19a314u, 0x19a328u, 0x19a33cu, 0x19a350u, 0x19a364u, 0x19a378u, 0x19a3acu, 0x19a3c0u, 0x19a3d4u, 0x19a3e8u, 0x19a3fcu, 0x19a410u, 0x19a424u, 0x19a438u, 0x19a46cu, 0x19a480u, 0x19a494u, 0x19a4a8u, 0x19a4bcu, 0x19a4d0u, 0x19a4e4u, 0x19a4f8u, 0x19a52cu, 0x19a540u, 0x19a554u, 0x19a568u, 0x19a59cu, 0x19a5b0u, 0x19a5c4u, 0x19a5d8u, 0x19a5ecu, 0x19a600u, 0x19a614u, 0x19a628u, 0x19a63cu, 0x19a650u, 0x19a664u, 0x19a678u, 0x19a68cu, 0x19a6a0u, 0x19a6b4u, 0x19a6c8u, 0x19a6dcu);

// void initUINonPersistantGlobalVars(void): resets the shell UI's globals. shellHi below is shell + 0x18000.
// Lighting: fog_r 0x30, fog_g 0, fog_b 0x40, amb_r/g/b 32.0f, amb_level 0, ambFadeRate 1.5f, nearfog 0, vertex_r/g/
// b/a 0. Screens: nextScreen -1, oldScreen 8, tweakWhichScreen 0, tweakWhichItem 2, tweak_x/z 0, pageDelay 2,
// fadeLength 0xf, save_X_btnPress 1; timers, counters and triggers cleared. Arrays (each cleared from the top down,
// one checkpoint a word): screenFading words 108..0 zeroed, chosenCars (18 words) and chosenAI (10) zeroed,
// playerCar (4) set to -1; currentBarCnt[0..3] and currentCar 0. Movies: bytesPerMovieFrame 0x61a8,
// deltaButtontime = curButtontime = 1, clutterFrame -1, clutterDelay 2, storyTriggered -1, the movie flags cleared.
// currentLevel = shellHi[+0x2360] < 3 ? 0 : 7. The level tables OneP_Challenge_Levels, OneP_Endurance_Levels,
// TwoP_Levels, FourP_Levels (22 words each) set to fixed 1/0 patterns; attract_Levels words 0..8 to 0, 1, 2, 3, 4,
// 5, 6, 8, 0xc. blurbX 960.0f, blurb_easePercent = HDMP_easePercent = 1.0f. Two-player settings from shellHi:
// twoP_BestOf_or_Continuous = (+0x2398 == 0), twoP_BestOf_Number = +0x2398 (3 unless it is 3, 5 or 7);
// which4PDM_mode +0x230c, killsToCompleteNum_4P/_3P +0x2310, livesPerTeamNum_4P/_3P +0x2314 + 1, teamName0..3
// +0x2320..+0x232c. whichDeathMatchmodeFocus by shellHi[+0x2360]: 2 twoP_BestOf_or_Continuous, 3 which4PDM_mode + 2,
// 4 which4PDM_mode + 4, else not written; options_subScreen 0. The options state cleared, initUIOptionsVars(), then
// the *_restore copies of uiMono, uiSFXVolume, uiMusicVolume, uiAmbient, uiDifficulty, uiControls (4 words to
// uiControls_restore; uiVibrator words 1, 2 are read and written back unchanged), uiWhichPad -1, flashDuration 4,
// flashRate = flashRateCtr = 2, the buttons and flash state cleared, fontSetCharWidth(0, 0xc0), whichPlayerIsPicking,
// cruiseWithoutAI, l2_button, r2_button cleared, and UiMemCard::reset(shell + 0x19ec0, 1) jumped to. No frame
// helper: sp moved by hand (0x90 bytes, s0..s7 and ra saved). t1 the loop count, v0 the word's address.
TMB_ROUTINE(0x19c240, "initUINonPersistantGlobalVars__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitUIOptionsVars = 0x1936e0, kUiMemCardReset = 0x19e388, kFontSetCharWidth = 0x1c4380, kOptionsInitialised = 0x19c7f0, kWidthSet = 0x19c8f0, kClearFading = 0x19c368, kClearChosenCars = 0x19c458, kClearChosenAI = 0x19c488, kClearPlayerCar = 0x19c4c0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kClearFading:
        goto clearFading;
    case kClearChosenCars:
        goto clearChosenCars;
    case kClearChosenAI:
        goto clearChosenAI;
    case kClearPlayerCar:
        goto clearPlayerCar;
    case kOptionsInitialised:
        goto optionsInitialised;
    case kWidthSet:
        goto widthSet;
    default:
        return;
    }
    call.leave(at, 0x42000000); // 32.0f
    f[0] = call.reg(at);
    call.leave(sp, call.sp() - 0x90);
    call.leave(at, 0x3fc00000); // 1.5f
    f[1] = call.reg(at);
    call.leave(a2, 2);
    call.leave(v0, 0x30);
    call.leave(v1, 0x40);
    call.leave(a0, 0xffffffff);
    call.leave(a1, 8);
    call.write<uint32_t>(sym::fog_r, call.reg(v0));
    call.leave(t0, 0xf);
    call.write<uint64_t>(call.sp() + 0x70, call.reg64(s7));
    call.leave(a3, 1);
    call.write<uint64_t>(call.sp() + 0x60, call.reg64(s6));
    call.leave(v0, 0x480000);
    call.write<uint64_t>(call.sp() + 0x40, call.reg64(s4));
    call.leave(v0, call.reg(v0) + 0x6760); // screenFading
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(s3));
    call.leave(v0, call.reg(v0) + 0x1b0);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(s2));
    call.leave(t2, 0x480000);
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(s1));
    call.leave(t3, 0x480000);
    call.write<uint64_t>(call.sp(), call.reg64(s0));
    call.leave(t4, 0x480000);
    call.write<uint32_t>(sym::amb_b, f[0]);
    call.leave(s2, 0x480000);
    call.write<uint32_t>(sym::fog_b, call.reg(v1));
    call.leave(s1, 0x480000);
    call.write<uint32_t>(sym::ambFadeRate, f[1]);
    call.leave(s3, 0x480000);
    call.write<uint32_t>(sym::nextScreen, call.reg(a0));
    call.leave(s7, 0x480000);
    call.write<uint32_t>(sym::oldScreen, call.reg(a1));
    call.leave(s4, 0x480000);
    call.write<uint32_t>(sym::amb_level, 0);
    call.leave(s6, 0x480000);
    call.write<uint32_t>(sym::amb_r, f[0]);
    call.leave(t1, 0x6c);
    call.write<uint32_t>(sym::amb_g, f[0]);
    call.write<uint32_t>(sym::fog_g, 0);
    call.write<uint32_t>(sym::nearfog, 0);
    call.write<uint32_t>(sym::tweakWhichScreen, 0);
    call.write<uint32_t>(sym::tweakWhichItem, call.reg(a2));
    call.write<uint32_t>(sym::vertex_r, 0);
    call.write<uint32_t>(sym::vertex_g, 0);
    call.write<uint32_t>(sym::vertex_b, 0);
    call.write<uint32_t>(sym::vertex_a, 0);
    call.write<uint32_t>(sym::tweak_x, 0);
    call.write<uint32_t>(sym::tweak_z, 0);
    call.write<uint32_t>(sym::copyrightTimer, 0);
    call.write<uint32_t>(sym::incogTimer, 0);
    call.write<uint32_t>(sym::startNewStory, 0);
    call.write<uint32_t>(sym::startNewCharacter, 0);
    call.write<uint32_t>(sym::displayRandomChoices, 0);
    call.write<uint64_t>(call.sp() + 0x80, call.reg64(ra));
    call.write<uint64_t>(call.sp() + 0x50, call.reg64(s5));
    call.write<uint32_t>(sym::displayWhichAIName, 0);
    call.write<uint32_t>(sym::warningMsgNum, 0);
    call.write<uint32_t>(sym::blackScreenCount, 0);
    call.write<uint32_t>(sym::LoadBarScreenCount, 0);
    call.write<uint32_t>(sym::transitioning, 0);
    call.write<uint32_t>(sym::changeScreenCnt, 0);
    call.write<uint32_t>(sym::fadein_time, 0);
    call.write<uint32_t>(sym::okayToFadeUp, 0);
    call.write<uint32_t>(sym::movieTriggered, 0);
    call.write<uint32_t>(sym::pageDelay, call.reg(a2));
    call.leave(s0, call.read<uint32_t>(sym::shell));
    call.write<uint32_t>(sym::fadeLength, call.reg(t0));
    call.write<uint32_t>(sym::save_X_btnPress, call.reg(a3));
    call.write<uint32_t>(sym::pageDelayCnt, 0);
    call.write<uint32_t>(sym::fadeDelayCnt, 0);
    call.write<uint32_t>(sym::changeMovieBuffered, 0);
clearFading:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(t1, call.reg(t1) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(t1)) >= 0)
    {
        if (call.checkpoint(32, kClearFading)) return;
        goto clearFading;
    }
    call.leave(v1, 1);
    call.leave(v0, 0x61a8);
    call.write<uint32_t>(sym::bytesPerMovieFrame, call.reg(v0));
    call.leave(a0, 0xffffffff);
    call.write<uint32_t>(sym::deltaButtontime, call.reg(v1));
    call.leave(a1, 2);
    call.write<uint32_t>(sym::bytesInMovie, 0);
    call.leave(v0, 0x480000);
    call.write<uint32_t>(sym::approxMovieFrames, 0);
    call.leave(v0, call.reg(v0) + 0x6918); // chosenCars
    call.write<uint32_t>(sym::movieEnable, 0);
    call.leave(v0, call.reg(v0) + 0x44);
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    call.leave(t1, 0x11);
    call.write<uint32_t>(sym::delayMovieCnt, 0);
    call.write<uint32_t>(sym::CItoCS, 0);
    call.write<uint32_t>(sym::carInfo, 0);
    call.write<uint32_t>(sym::charIntroMovieTriggered, 0);
    call.write<uint32_t>(sym::arenaMovieTriggered, 0);
    call.write<uint32_t>(sym::midGameMovieTriggered, 0);
    call.write<uint32_t>(sym::midGameBlackMovieTriggered, 0);
    call.write<uint32_t>(sym::roofMovieTriggered, 0);
    call.write<uint32_t>(sym::roofBossMovieTriggered, 0);
    call.write<uint32_t>(sym::endingMovieTriggered, 0);
    call.write<uint32_t>(sym::endingBlackMovieTriggered, 0);
    call.write<uint32_t>(sym::minionUnlockMovieTriggered, 0);
    call.write<uint32_t>(sym::minionUnlockMovieDismissed, 0);
    call.write<uint32_t>(sym::overrideEndingLock, 0);
    call.write<uint32_t>(sym::creditsMovieTriggered, 0);
    call.write<uint32_t>(sym::movieTimer, 0);
    call.write<uint32_t>(sym::xBtnInterruptedMovie, 0);
    call.write<uint32_t>(sym::DPadLeftInterruptedMovie, 0);
    call.write<uint32_t>(sym::DPadRightInterruptedMovie, 0);
    call.write<uint32_t>(sym::keyPressDuringMovie, 0);
    call.write<uint32_t>(sym::triggeredLevelLoadMovie, 0);
    call.write<uint32_t>(sym::prevButtonTime, 0);
    call.write<uint32_t>(sym::curButtontime, call.reg(v1));
    call.write<uint32_t>(sym::shortMovies, 0);
    call.write<uint32_t>(sym::currentPoster, 0);
    call.write<uint32_t>(sym::introTriggered, 0);
    call.write<uint32_t>(sym::middleTriggered, 0);
    call.write<uint32_t>(sym::endingTriggered, 0);
    call.write<uint32_t>(sym::clutterFrame, call.reg(a0));
    call.write<uint32_t>(sym::clutterDelay, call.reg(a1));
    call.write<uint32_t>(sym::storyTriggered, call.reg(a0));
    call.write<uint32_t>(sym::storyElapsed, 0);
    call.write<uint32_t>(sym::firstLSMovieHasPlayed, 0);
    call.write<uint32_t>(sym::movieStartTime, 0);
    call.write<uint32_t>(sym::forceBlink, 0);
    call.write<uint32_t>(sym::clutterDelayCnt, 0);
    call.write<uint32_t>(sym::jitterCnt, 0);
    call.write<uint32_t>(sym::jitterLength, 0);
    call.write<uint32_t>(sym::zWander, 0);
clearChosenCars:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(t1, call.reg(t1) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(t1)) >= 0)
    {
        if (call.checkpoint(32, kClearChosenCars)) return;
        goto clearChosenCars;
    }
    call.leave(v0, 0x480000);
    call.leave(t1, 9);
    call.leave(v0, call.reg(v0) + 0x6960); // chosenAI
    call.leave(v0, call.reg(v0) + 0x24);
clearChosenAI:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(t1, call.reg(t1) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(t1)) >= 0)
    {
        if (call.checkpoint(32, kClearChosenAI)) return;
        goto clearChosenAI;
    }
    call.leave(v0, 0x480000);
    call.write<uint32_t>(sym::AItoChoose, 0);
    call.leave(v0, call.reg(v0) + 0x6988); // playerCar
    call.write<uint32_t>(sym::AI_dpadDirection, 0);
    call.leave(v0, call.reg(v0) + 0xc);
    call.leave(v1, 0xffffffff);
    call.leave(t1, 3);
clearPlayerCar:
    call.write<uint32_t>(call.reg(v0), call.reg(v1));
    call.leave(t1, call.reg(t1) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(t1)) >= 0)
    {
        if (call.checkpoint(32, kClearPlayerCar)) return;
        goto clearPlayerCar;
    }
    call.leave(v0, call.reg(t2) + 0x6998);
    call.write<uint32_t>(call.reg(t2) + 0x6998, 0);
    call.leave(v1, 0x10000);
    call.write<uint32_t>(call.reg(v0) + 0xc, 0);
    call.write<uint32_t>(call.reg(v0) + 4, 0);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.write<uint32_t>(call.reg(v0) + 8, 0);
    call.leave(v1, call.reg(s0) + call.reg(v1));
    call.write<uint32_t>(sym::currentCar, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::currentLevel, 0);
        goto levelChosen;
    }
    call.leave(v0, 7);
    call.write<uint32_t>(sym::currentLevel, call.reg(v0));
levelChosen:
    call.leave(t7, 1);
    call.leave(v0, call.reg(t3) + 0x69a8);
    call.write<uint32_t>(call.reg(t3) + 0x69a8, call.reg(t7));
    call.leave(v1, call.reg(t4) + 0x6a00);
    call.write<uint32_t>(call.reg(v0) + 0x50, 0);
    call.leave(a0, call.reg(s2) + 0x6a58);
    call.write<uint32_t>(call.reg(t4) + 0x6a00, 0);
    call.leave(a1, call.reg(s1) + 0x6ab0);
    call.write<uint32_t>(sym::levelLoadCounter, 0);
    call.leave(a2, call.reg(s3) + 0x6b08);
    call.leave(at, 0x44700000); // 960.0f
    f[0] = call.reg(at);
    call.leave(t0, 0xc);
    call.write<uint32_t>(call.reg(v0) + 4, call.reg(t7));
    call.leave(a3, 0x10000);
    call.write<uint32_t>(call.reg(v0) + 8, call.reg(t7));
    call.leave(t6, 2);
    call.write<uint32_t>(call.reg(v0) + 0xc, call.reg(t7));
    call.leave(t5, 3);
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(t7));
    call.leave(t4, 4);
    call.write<uint32_t>(call.reg(v0) + 0x14, call.reg(t7));
    call.leave(t3, 5);
    call.write<uint32_t>(call.reg(v0) + 0x18, call.reg(t7));
    call.leave(t2, 6);
    call.write<uint32_t>(call.reg(v0) + 0x1c, 0);
    call.leave(t1, 8);
    call.write<uint32_t>(call.reg(v0) + 0x20, call.reg(t7));
    call.leave64(a3, call.reg64(a3) | 0x8000ull);
    call.write<uint32_t>(call.reg(v0) + 0x24, 0);
    call.leave(a3, call.reg(s0) + call.reg(a3));
    call.write<uint32_t>(call.reg(v0) + 0x28, 0);
    call.write<uint32_t>(call.reg(v0) + 0x2c, 0);
    call.write<uint32_t>(call.reg(v0) + 0x30, call.reg(t7));
    call.write<uint32_t>(call.reg(v0) + 0x34, 0);
    call.write<uint32_t>(call.reg(v0) + 0x38, call.reg(t7));
    call.write<uint32_t>(call.reg(v0) + 0x40, 0);
    call.write<uint32_t>(call.reg(v0) + 0x44, 0);
    call.write<uint32_t>(call.reg(v0) + 0x48, 0);
    call.write<uint32_t>(call.reg(v0) + 0x4c, 0);
    call.write<uint32_t>(sym::blurbX, f[0]);
    call.write<uint32_t>(sym::goLoadLevel, 0);
    call.write<uint32_t>(call.reg(v1) + 4, call.reg(t7));
    call.write<uint32_t>(call.reg(v1) + 8, call.reg(t7));
    call.write<uint32_t>(call.reg(v1) + 0xc, 0);
    call.write<uint32_t>(call.reg(v1) + 0x10, call.reg(t7));
    call.write<uint32_t>(call.reg(v1) + 0x14, call.reg(t7));
    call.write<uint32_t>(call.reg(v1) + 0x18, 0);
    call.write<uint32_t>(call.reg(v1) + 0x1c, 0);
    call.write<uint32_t>(call.reg(v1) + 0x20, call.reg(t7));
    call.write<uint32_t>(call.reg(v1) + 0x24, 0);
    call.write<uint32_t>(call.reg(v1) + 0x28, 0);
    call.write<uint32_t>(call.reg(v1) + 0x50, 0);
    call.write<uint32_t>(call.reg(s2) + 0x6a58, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x50, call.reg(t7));
    call.write<uint32_t>(call.reg(s1) + 0x6ab0, 0);
    call.write<uint32_t>(call.reg(v1) + 0x2c, 0);
    call.write<uint32_t>(call.reg(v1) + 0x30, call.reg(t7));
    call.write<uint32_t>(call.reg(v1) + 0x34, 0);
    call.write<uint32_t>(call.reg(v1) + 0x38, call.reg(t7));
    call.write<uint32_t>(call.reg(v1) + 0x40, 0);
    call.write<uint32_t>(call.reg(v1) + 0x44, 0);
    call.write<uint32_t>(call.reg(v1) + 0x48, 0);
    call.write<uint32_t>(call.reg(v1) + 0x4c, 0);
    call.write<uint32_t>(call.reg(a0) + 4, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 8, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0xc, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x10, 0);
    call.write<uint32_t>(call.reg(a0) + 0x14, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x18, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x1c, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x20, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x24, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x28, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x2c, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x30, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x34, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x38, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x3c, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x40, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x44, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x48, call.reg(t7));
    call.write<uint32_t>(call.reg(a0) + 0x4c, 0);
    call.write<uint32_t>(call.reg(a1) + 4, 0);
    call.write<uint32_t>(call.reg(a1) + 8, 0);
    call.write<uint32_t>(call.reg(a1) + 0xc, 0);
    call.write<uint32_t>(call.reg(a2) + 0x20, call.reg(t0));
    call.write<uint32_t>(call.reg(a1) + 0x50, call.reg(t7));
    call.write<uint32_t>(call.reg(s3) + 0x6b08, 0);
    call.write<uint32_t>(call.reg(a2) + 8, call.reg(t6));
    call.write<uint32_t>(call.reg(a2) + 0xc, call.reg(t5));
    call.write<uint32_t>(call.reg(a2) + 0x10, call.reg(t4));
    call.write<uint32_t>(call.reg(a2) + 0x14, call.reg(t3));
    call.write<uint32_t>(call.reg(a2) + 0x18, call.reg(t2));
    call.write<uint32_t>(call.reg(a2) + 0x1c, call.reg(t1));
    call.write<uint32_t>(call.reg(a1) + 0x10, 0);
    call.write<uint32_t>(call.reg(a1) + 0x14, 0);
    call.write<uint32_t>(call.reg(a1) + 0x18, 0);
    call.write<uint32_t>(call.reg(a1) + 0x1c, call.reg(t7));
    call.write<uint32_t>(call.reg(a1) + 0x20, call.reg(t7));
    call.write<uint32_t>(call.reg(a1) + 0x24, call.reg(t7));
    call.write<uint32_t>(call.reg(a1) + 0x28, call.reg(t7));
    call.write<uint32_t>(call.reg(a1) + 0x2c, call.reg(t7));
    call.write<uint32_t>(call.reg(a1) + 0x30, call.reg(t7));
    call.write<uint32_t>(call.reg(a1) + 0x34, 0);
    call.write<uint32_t>(call.reg(a1) + 0x38, call.reg(t7));
    call.write<uint32_t>(call.reg(a1) + 0x3c, call.reg(t7));
    call.write<uint32_t>(call.reg(a1) + 0x40, call.reg(t7));
    call.write<uint32_t>(call.reg(a1) + 0x44, 0);
    call.write<uint32_t>(call.reg(a1) + 0x48, 0);
    call.write<uint32_t>(call.reg(a1) + 0x4c, 0);
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.write<uint32_t>(call.reg(a2) + 4, call.reg(t7));
    call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x2398));
    call.write<uint32_t>(sym::blurb_easePercent, f[0]);
    call.write<uint32_t>(sym::HDMP_easePercent, f[0]);
    call.write<uint32_t>(sym::milepostSwitch, 0);
    call.write<uint32_t>(sym::battleHowManyPlayers, 0);
    if (call.reg64(v0) != 0)
        goto bestOfSet;
    call.write<uint32_t>(sym::twoP_BestOf_or_Continuous, call.reg(t7));
    goto bestOfNumber;
bestOfSet:
    call.write<uint32_t>(sym::twoP_BestOf_or_Continuous, 0);
bestOfNumber:
    call.leave(v0, 0x10000);
    call.leave(a0, 3);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2398));
    call.write<uint32_t>(sym::twoP_BestOf_Number, call.reg(v1));
    if (call.reg64(v1) == call.reg64(a0))
        goto deathMatchSettings;
    call.leave(v0, 5);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto deathMatchSettings;
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.write<uint32_t>(sym::twoP_BestOf_Number, call.reg(a0));
        goto deathMatchSettings;
    }
deathMatchSettings:
    call.leave(v0, 0x10000);
    call.leave(t1, 2);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2314));
    call.leave(t3, call.read<uint32_t>(call.reg(v0) + 0x230c));
    call.leave(t0, call.read<uint32_t>(call.reg(v0) + 0x2310));
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a3, call.read<uint32_t>(call.reg(v0) + 0x2320));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2324));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x2328));
    call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x232c));
    call.leave(t2, call.read<uint32_t>(call.reg(v0) + 0x2360));
    call.write<uint32_t>(sym::killsToCompleteNum_4P, call.reg(t0));
    call.write<uint32_t>(sym::livesPerTeamNum_4P, call.reg(v1));
    call.write<uint32_t>(sym::teamName0, call.reg(a3));
    call.write<uint32_t>(sym::teamName1, call.reg(a0));
    call.write<uint32_t>(sym::teamName2, call.reg(a1));
    call.write<uint32_t>(sym::teamName3, call.reg(a2));
    call.write<uint32_t>(sym::which4PDM_mode, call.reg(t3));
    call.write<uint32_t>(sym::killsToCompleteNum_3P, call.reg(t0));
    call.write<uint32_t>(sym::livesPerTeamNum_3P, call.reg(v1));
    if (call.reg64(t2) != call.reg64(t1))
        goto notMode2;
    call.leave(v0, call.read<uint32_t>(sym::twoP_BestOf_or_Continuous));
    goto setFocus;
notMode2:
    call.leave(v0, 3);
    {
        const bool c = call.reg64(t2) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto notMode3;
    }
    call.leave(v0, call.reg(t3) + 2);
    goto setFocus;
notMode3:
    if (call.reg64(t2) != call.reg64(v0))
    {
        call.write<uint32_t>(sym::options_subScreen, 0);
        goto clearOptions;
    }
    call.leave(v0, call.reg(t3) + 4);
setFocus:
    call.write<uint32_t>(sym::whichDeathMatchmodeFocus, call.reg(v0));
    call.write<uint32_t>(sym::options_subScreen, 0);
clearOptions:
    call.write<uint32_t>(sym::options_main_line, 0);
    call.write<uint32_t>(sym::whichControlConfigLine, 0);
    call.write<uint32_t>(sym::still_processing_triangle, 0);
    call.write<uint32_t>(sym::still_processing_x, 0);
    call.write<uint32_t>(sym::still_processing_x_main_options, 0);
    call.write<uint32_t>(sym::still_processing_x_controls, 0);
    call.write<uint32_t>(sym::still_processing_x_brightness, 0);
    call.write<uint32_t>(sym::still_processing_x_movies, 0);
    call.write<uint32_t>(sym::still_processing_tri_movies, 0);
    call.write<uint32_t>(sym::uiSaveSettings, 0);
    call.write<uint32_t>(sym::uiLoadSettings, 0);
    if (call.callGuest(8, kInitUIOptionsVars, kOptionsInitialised)) return;
optionsInitialised:
    call.leave(v1, call.reg(s6) + 0x6b70);
    call.leave(t1, call.read<uint32_t>(sym::uiMono));
    call.leave(t2, call.read<uint32_t>(sym::uiSFXVolume));
    call.leave(v0, call.reg(s4) + 0x6b60);
    call.leave(t3, call.read<uint32_t>(sym::uiMusicVolume));
    call.leave(a2, call.reg(s7) + 0x6b80);
    call.leave(t4, call.read<uint32_t>(sym::uiAmbient));
    call.leave(s3, 0xffffffff);
    call.leave(s2, call.read<uint32_t>(call.reg(v1) + 4));
    call.leave(s5, 2);
    call.leave(s1, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(a0, 0);
    call.leave(t5, call.read<uint32_t>(call.reg(s4) + 0x6b60));
    call.leave(a1, 0xc0);
    call.leave(s0, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(s4, 4);
    call.leave(t7, call.read<uint32_t>(call.reg(v0) + 0xc));
    call.leave(t6, call.read<uint32_t>(call.reg(v0) + 8));
    call.write<uint32_t>(sym::uiMono_restore, call.reg(t1));
    call.write<uint32_t>(sym::uiSFXVolume_restore, call.reg(t2));
    call.write<uint32_t>(sym::uiMusicVolume_restore, call.reg(t3));
    call.write<uint32_t>(sym::uiAmbient_restore, call.reg(t4));
    call.leave(t0, call.read<uint32_t>(sym::uiDifficulty));
    call.write<uint32_t>(call.reg(v1) + 4, call.reg(s2));
    call.write<uint32_t>(call.reg(v1) + 8, call.reg(s1));
    call.write<uint32_t>(call.reg(s7) + 0x6b80, call.reg(t5));
    call.write<uint32_t>(call.reg(a2) + 4, call.reg(s0));
    call.write<uint32_t>(sym::uiWhichPad, call.reg(s3));
    call.write<uint32_t>(call.reg(a2) + 0xc, call.reg(t7));
    call.write<uint32_t>(sym::uiDifficulty_restore, call.reg(t0));
    call.write<uint32_t>(call.reg(a2) + 8, call.reg(t6));
    call.write<uint32_t>(sym::displayResetValues, 0);
    call.write<uint32_t>(sym::uiCheckPads, 0);
    call.write<uint32_t>(sym::left_btn, 0);
    call.write<uint32_t>(sym::right_btn, 0);
    call.write<uint32_t>(sym::up_btn, 0);
    call.write<uint32_t>(sym::down_btn, 0);
    call.write<uint32_t>(sym::square_btn, 0);
    call.write<uint32_t>(sym::flashDuration, call.reg(s4));
    call.write<uint32_t>(sym::flashRateCtr, call.reg(s5));
    call.write<uint32_t>(sym::triangle_btn, 0);
    call.write<uint32_t>(sym::circle_btn, 0);
    call.write<uint32_t>(sym::flashRate, call.reg(s5));
    call.write<uint32_t>(sym::x_btn, 0);
    call.write<uint32_t>(sym::gotInput, 0);
    call.write<uint32_t>(sym::save_x_btn, 0);
    call.write<uint32_t>(sym::save_circle_btn, 0);
    call.write<uint32_t>(sym::save_triangle_btn, 0);
    call.write<uint32_t>(sym::save_square_btn, 0);
    call.write<uint32_t>(sym::save_left_btn, 0);
    call.write<uint32_t>(sym::save_right_btn, 0);
    call.write<uint32_t>(sym::save_up_btn, 0);
    call.write<uint32_t>(sym::save_down_btn, 0);
    call.write<uint32_t>(sym::flashState, 0);
    call.write<uint32_t>(sym::flashEnable, 0);
    call.write<uint32_t>(sym::buttonToFlash, 0);
    call.write<uint32_t>(sym::flashTimer, 0);
    call.write<uint32_t>(sym::leftArrowFlashEnable, 0);
    call.write<uint32_t>(sym::rightArrowFlashEnable, 0);
    call.write<uint32_t>(sym::arrowFlashState, 0);
    call.write<uint32_t>(sym::lastManStanding_whoseChoice, 0);
    call.write<uint32_t>(sym::select, 0);
    call.write<uint32_t>(sym::exitUi, 0);
    if (call.callGuest(8, kFontSetCharWidth, kWidthSet)) return;
widthSet:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0x9ec0ull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x70));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave(a1, 1);
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.write<uint32_t>(sym::whichPlayerIsPicking, 0);
    call.write<uint32_t>(sym::cruiseWithoutAI, 0);
    call.write<uint32_t>(sym::l2_button, 0);
    call.write<uint32_t>(sym::r2_button, 0);
    call.leave(sp, call.sp() + 0x90);
    call.jumpGuest(kUiMemCardReset);
    return;
}
TMB_RESUMES(0x19c240, 0x19c368u, 0x19c458u, 0x19c488u, 0x19c4c0u, 0x19c7f0u, 0x19c8f0u);
TMB_WAITS(0x19c240);
// void playMovie(void): starts the movie nextMovie names (playMpegMovieWithDB(path, a1, a2)) and records its size.
// Nothing happens unless movieEnable and movieIsCompletelyFinished are set and keyPressDuringMovie is clear. A delayed
// movie (delayMovieFlag == 1) only counts: ++delayMovieCnt, and at 6 both are cleared. Any other non-zero
// delayMovieFlag, or okToPlayCopyright != 1, skips straight to the frame count below.
// The movie names are 8-byte strings in tables at 0x4eb730..0x4ebef8, copied to the stack first (doubleword copies;
// the ldl/ldr variant is taken when a table is not 8-aligned, which none of them is): sp+0 "x01a".., sp+0x70 "x01b"..,
// sp+0xe0 "x01c".. (12 each), sp+0x150 the arenas "BRArena".., sp+0x1d0 the roofs "BRRoof"..; sp+0x5f0 / sp+0x5f4 keep
// sp+0x70 / sp+0xe0. The path is built at sp+0x250 by formatMovieFilename(sp+0x250, "mov" (0x4faff0), name, "pss"
// (0x4faff8)). shellHi below is shell + 0x18000.
// - nextMovie 5..20, a cutscene: tables of 16 at sp+0x270 "cs*", sp+0x300 "cs*" / "cs*d", sp+0x390 "ci*", sp+0x420
//   "cs*_ci", sp+0x4b0 "ci*_cs"; entry nextMovie - 4. "Short" means shellHi[+0x2360] < 2 and shortMovies != 1. If
//   shellHi[+0x218c + (nextMovie - 5) * 4] == 1: "cs" (screen 7) else "cs/d". Else carInfo 1: short ? "cs_ci" : "ci";
//   carInfo 0: CItoCS cleared if it was 1, then short ? "ci_cs" : "cs"; other carInfo values format nothing. Then
//   played with (0, short); bytesInMovie = the result.
// - nextMovie 70..90, a loading screen: tables of 20 at sp+0x270 "ls*", sp+0x320 "lk*", sp+0x3d0 "lsnb*", sp+0x540
//   "lknb*"; entry nextMovie - 70. A blink is mathfRand(1, 10) == 7 or forceBlink == 1 (t6/t7 kept across the call in
//   128-bit spills at sp+0x600/0x610). shellHi[+0x21cc + entry * 4] == 1: blink ? "lk" : "lknb"; else blink ? "ls" :
//   "lsnb"; a blink clears forceBlink. Played with (0, 0); bytesInMovie = the result.
// - nextMovie 120..130: the table "ll0".."ll7" (8 entries) at sp+0x270, entry nextMovie - 120, played with (0, 0).
// - else nextMovie -1..203 through the jump table at 0x4ec130 (other values and table holes: nothing played):
//   -1 "mov/incog.pss" (1, 0) and 200 "mov/copyrt.pss" (0, 0), both clearing gAllowInteruption; 0 the intro:
//   "mov/intropib.pss" (1, 0) clearing booting when booting == 1, else "mov/title.pss" (0, 0), then startedIntroMovie
//   = 1; 1 ttl_gm, 2 gm_ttl, 3 gm_cs1, 4 cs1_gm, 118 title, 119 gm, 69 lseye, 112..117 ttl_eye, eye_ttl, ttl_tv, tv_ttl,
//   ttl_mov, mov_ttl, 136 none: (0, 0); 21..35 "mov/g<n - 21>.pss" (25 plays g0) (0, 1); 201 credits (1, 1); 202 minion
//   and 203 victory (1, 0). 131..135, the character's movie: 132..135 first set characterNum = shellHi[+0x1da4] / 32 -
//   1 and characterMovieNum = getCarSelNumFromID(shellHi[+0x1da4]) - 1. characterNum >= 14 plays "mov/none.pss"
//   (0, 0). Else setPov(pov_x[29], pov_y[29], pov_z[29]) and the name characterMovieNum of: 131 "x..a" (only when
//   shell[+0x1a220 + characterMovieNum * 4] is 0), 132 the arenas, 133 "x..b", 134 the roofs, 135 "x..c". The arenas
//   and roofs play with (1, 0); the others compare the path with "MOV/NONE.PSS" (strcmp): different (1, 1), same (0, 0).
// Last (also on the skips above): approxMovieFrames = bytesInMovie / bytesPerMovieFrame (a zero divisor traps, break
// 7); then if okToPlayCopyright, nextMovie != -2, movieEnable and !delayMovieFlag: movieEnable = 0, nextMovie = -2.
// s1 / s0 the path buffer; s3 the first variable table; fp, s7 the arenas, roofs; s2 1 (the loading screens).
TMB_ROUTINE(0x19a9f0, "playMovie__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFormatMovieFilename = 0x162c28, kSetPov = 0x18f658, kGetCarSelNumFromID = 0x19dda0, kMathfRand = 0x1dc248, kPlayMpegMovieWithDB = 0x1deda0, kStrcmp = 0x21db8c, kCutsceneNamed = 0x19b464, kCutscenePlayed = 0x19b4b0, kBlinkRolled = 0x19b810, kLoadNoBlinkNamed = 0x19b874, kLoadBlinkNamed = 0x19b8a8, kLoadPlainNamed = 0x19b8d0, kLoadPlayed = 0x19b8e0, kLlNamed = 0x19ba08, kPlayed = 0x19ba1c, kNoInterruptPlayed = 0x19ba70, kIntroPlayed = 0x19bab0, kTitlePlayed = 0x19bacc, kPovSetA = 0x19bd48, kNamedA = 0x19bd70, kComparedA = 0x19bd80, kCarSelArena = 0x19bdd0, kPovSetArena = 0x19be10, kNamedArena = 0x19be38, kCarSelB = 0x19be78, kPovSetB = 0x19beb8, kNamedB = 0x19bee4, kComparedB = 0x19bef4, kCarSelRoof = 0x19bf44, kPovSetRoof = 0x19bf84, kNamedRoof = 0x19bfac, kCarSelC = 0x19bfec, kPovSetC = 0x19c02c, kNamedC = 0x19c058, kComparedC = 0x19c068, kCopyXaUnaligned = 0x19aabc, kCopyXa = 0x19ab48, kCopyXbUnaligned = 0x19abb0, kCopyXb = 0x19ac10, kCopyXcUnaligned = 0x19ac78, kCopyXc = 0x19acd8, kCopyArenasUnaligned = 0x19ad40, kCopyArenas = 0x19ada0, kCopyRoofsUnaligned = 0x19ae18, kCopyRoofs = 0x19ae78, kCopyCsUnaligned = 0x19af2c, kCopyCs = 0x19afb4, kCopyCsdUnaligned = 0x19b00c, kCopyCsd = 0x19b06c, kCopyCiUnaligned = 0x19b0c4, kCopyCi = 0x19b124, kCopyCsCiUnaligned = 0x19b17c, kCopyCsCi = 0x19b1dc, kCopyCiCsUnaligned = 0x19b234, kCopyCiCs = 0x19b294, kCopyLsUnaligned = 0x19b504, kCopyLs = 0x19b588, kCopyLkUnaligned = 0x19b5e0, kCopyLk = 0x19b640, kCopyLsnbUnaligned = 0x19b698, kCopyLsnb = 0x19b6f8, kCopyLknbUnaligned = 0x19b750, kCopyLknb = 0x19b7b0, kCopyLlUnaligned = 0x19b91c, kCopyLl = 0x19b988, kPlayPlain = 0x19ba10, kPlayNoInterrupt = 0x19ba68, kPlay = 0x19ba14
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kCopyXaUnaligned:
        goto copyXaUnaligned;
    case kCopyXa:
        goto copyXa;
    case kCopyXbUnaligned:
        goto copyXbUnaligned;
    case kCopyXb:
        goto copyXb;
    case kCopyXcUnaligned:
        goto copyXcUnaligned;
    case kCopyXc:
        goto copyXc;
    case kCopyArenasUnaligned:
        goto copyArenasUnaligned;
    case kCopyArenas:
        goto copyArenas;
    case kCopyRoofsUnaligned:
        goto copyRoofsUnaligned;
    case kCopyRoofs:
        goto copyRoofs;
    case kCopyCsUnaligned:
        goto copyCsUnaligned;
    case kCopyCs:
        goto copyCs;
    case kCopyCsdUnaligned:
        goto copyCsdUnaligned;
    case kCopyCsd:
        goto copyCsd;
    case kCopyCiUnaligned:
        goto copyCiUnaligned;
    case kCopyCi:
        goto copyCi;
    case kCopyCsCiUnaligned:
        goto copyCsCiUnaligned;
    case kCopyCsCi:
        goto copyCsCi;
    case kCopyCiCsUnaligned:
        goto copyCiCsUnaligned;
    case kCopyCiCs:
        goto copyCiCs;
    case kCutsceneNamed:
        goto cutsceneNamed;
    case kCutscenePlayed:
        goto cutscenePlayed;
    case kCopyLsUnaligned:
        goto copyLsUnaligned;
    case kCopyLs:
        goto copyLs;
    case kCopyLkUnaligned:
        goto copyLkUnaligned;
    case kCopyLk:
        goto copyLk;
    case kCopyLsnbUnaligned:
        goto copyLsnbUnaligned;
    case kCopyLsnb:
        goto copyLsnb;
    case kCopyLknbUnaligned:
        goto copyLknbUnaligned;
    case kCopyLknb:
        goto copyLknb;
    case kBlinkRolled:
        goto blinkRolled;
    case kLoadNoBlinkNamed:
        goto loadNoBlinkNamed;
    case kLoadBlinkNamed:
        goto loadBlinkNamed;
    case kLoadPlainNamed:
        goto loadPlainNamed;
    case kLoadPlayed:
        goto loadPlayed;
    case kCopyLlUnaligned:
        goto copyLlUnaligned;
    case kCopyLl:
        goto copyLl;
    case kLlNamed:
        goto llNamed;
    case kPlayPlain:
        goto playPlain;
    case kPlay:
        goto play;
    case kPlayed:
        goto played;
    case kPlayNoInterrupt:
        goto playNoInterrupt;
    case kNoInterruptPlayed:
        goto noInterruptPlayed;
    case kIntroPlayed:
        goto introPlayed;
    case kTitlePlayed:
        goto titlePlayed;
    case kPovSetA:
        goto povSetA;
    case kNamedA:
        goto namedA;
    case kComparedA:
        goto comparedA;
    case kCarSelArena:
        goto carSelArena;
    case kPovSetArena:
        goto povSetArena;
    case kNamedArena:
        goto namedArena;
    case kCarSelB:
        goto carSelB;
    case kPovSetB:
        goto povSetB;
    case kNamedB:
        goto namedB;
    case kComparedB:
        goto comparedB;
    case kCarSelRoof:
        goto carSelRoof;
    case kPovSetRoof:
        goto povSetRoof;
    case kNamedRoof:
        goto namedRoof;
    case kCarSelC:
        goto carSelC;
    case kPovSetC:
        goto povSetC;
    case kNamedC:
        goto namedC;
    case kComparedC:
        goto comparedC;
    default:
        return;
    }
    call.open64(0x6c0, {{ra, 0x6b0}, {fp, 0x6a0}, {s7, 0x690}, {s6, 0x680}, {s5, 0x670}, {s4, 0x660}, {s3, 0x650}, {s2, 0x640}, {s1, 0x630}});
    call.leave(v0, call.read<uint32_t>(sym::movieEnable));
    call.leave(a0, 6);
    call.write<uint64_t>(call.sp() + 0x620, call.reg64(s0));
    if (call.reg64(v0) == 0)
        goto restoreRa;
    call.leave(v0, call.read<uint32_t>(sym::movieIsCompletelyFinished));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::keyPressDuringMovie));
        if (c)
            goto restoreRa;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x6b0));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, call.read<uint32_t>(sym::delayMovieFlag));
    call.leave(v1, 1);
    if (call.reg64(v0) != call.reg64(v1))
        goto notDelayed;
    call.leave(v0, call.read<uint32_t>(sym::delayMovieCnt));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(sym::delayMovieCnt, call.reg(v0));
    if (call.reg64(v0) != call.reg64(a0))
        goto restore;
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    call.write<uint32_t>(sym::delayMovieCnt, 0);
    goto restore;
notDelayed:
    call.leave(a0, call.read<uint32_t>(sym::okToPlayCopyright));
    if (call.reg64(v0) != 0)
        goto countFramesV0;
    call.leave(v0, call.read<uint32_t>(sym::bytesPerMovieFrame));
    if (call.reg64(a0) != call.reg64(v1))
        goto countFramesV1;
    call.leave(v1, 0x4f0000);
    call.leave(v1, call.reg(v1) - 0x48d0);
    call.leave64(v0, call.reg64(v1) & 0x7ull);
    call.move(t0, sp);
    if (call.reg64(v0) == 0)
        goto xaAligned;
    call.leave(a2, call.sp() + 0x70);
    call.leave(a3, call.sp() + 0xe0);
    call.write<uint32_t>(call.sp() + 0x5f0, call.reg(a2));
    call.leave(a1, call.reg(v1) + 0x60);
    call.leave(a0, call.read<uint32_t>(sym::nextMovie));
    call.leave(v0, 0x4f0000);
    call.write<uint32_t>(call.sp() + 0x5f4, call.reg(a3));
    call.leave(a2, 0x4f0000);
    call.leave(t1, 0x4f0000);
    call.leave(fp, call.sp() + 0x150);
    call.leave(t2, 0x4f0000);
    call.leave(s7, call.sp() + 0x1d0);
copyXaUnaligned:
    call.leave64(t3, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(t3)));
    call.leave64(t3, tmb::decomp::lifted::ldr(call, call.reg(v1), call.reg64(t3)));
    call.leave64(t4, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(t4)));
    call.leave64(t4, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), call.reg64(t4)));
    call.leave64(t5, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x17), call.reg64(t5)));
    call.leave64(t5, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x10), call.reg64(t5)));
    call.leave64(t6, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x1f), call.reg64(t6)));
    call.leave64(t6, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x18), call.reg64(t6)));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 7), call.reg64(t3));
    tmb::decomp::lifted::sdr(call, call.reg(t0), call.reg64(t3));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0xf), call.reg64(t4));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 8), call.reg64(t4));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0x17), call.reg64(t5));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 0x10), call.reg64(t5));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0x1f), call.reg64(t6));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 0x18), call.reg64(t6));
    call.leave(v1, call.reg(v1) + 0x20);
    call.leave(t0, call.reg(t0) + 0x20);
    if (call.reg64(v1) != call.reg64(a1))
    {
        if (call.checkpoint(32, kCopyXaUnaligned)) return;
        goto copyXaUnaligned;
    }
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x5f0));
    goto copyXbStart;
xaAligned:
    call.leave(t7, call.sp() + 0x70);
    call.leave(s0, call.sp() + 0xe0);
    call.leave(a0, call.read<uint32_t>(sym::nextMovie));
    call.leave(a1, call.reg(v1) + 0x60);
    call.write<uint32_t>(call.sp() + 0x5f0, call.reg(t7));
    call.leave(v0, 0x4f0000);
    call.write<uint32_t>(call.sp() + 0x5f4, call.reg(s0));
    call.leave(a2, 0x4f0000);
    call.leave(t1, 0x4f0000);
    call.leave(fp, call.sp() + 0x150);
    call.leave(t2, 0x4f0000);
    call.leave(s7, call.sp() + 0x1d0);
copyXa:
    call.leave64(s2, call.read<uint64_t>(call.reg(v1)));
    call.leave64(s4, call.read<uint64_t>(call.reg(v1) + 8));
    call.leave64(s5, call.read<uint64_t>(call.reg(v1) + 0x10));
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 0x18));
    call.write<uint64_t>(call.reg(t0), call.reg64(s2));
    call.write<uint64_t>(call.reg(t0) + 8, call.reg64(s4));
    call.write<uint64_t>(call.reg(t0) + 0x10, call.reg64(s5));
    call.write<uint64_t>(call.reg(t0) + 0x18, call.reg64(a3));
    call.leave(v1, call.reg(v1) + 0x20);
    call.leave(t0, call.reg(t0) + 0x20);
    if (call.reg64(v1) != call.reg64(a1))
    {
        if (call.checkpoint(32, kCopyXa)) return;
        goto copyXa;
    }
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x5f0));
copyXbStart:
    call.leave(a3, call.reg(v0) - 0x4860);
    call.leave64(t3, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(t3)));
    call.leave64(t3, tmb::decomp::lifted::ldr(call, call.reg(v1), call.reg64(t3)));
    call.leave64(t4, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(t4)));
    call.leave64(t4, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), call.reg64(t4)));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 7), call.reg64(t3));
    tmb::decomp::lifted::sdr(call, call.reg(t0), call.reg64(t3));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0xf), call.reg64(t4));
    call.leave64(v0, call.reg64(a3) & 0x7ull);
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 8), call.reg64(t4));
    if (call.reg64(v0) == 0)
        goto xbAligned;
    call.leave(v0, call.reg(a3) + 0x60);
copyXbUnaligned:
    call.leave64(t7, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(t7)));
    call.leave64(t7, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(t7)));
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(s0)));
    call.leave64(s2, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(s2)));
    call.leave64(s2, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), call.reg64(s2)));
    call.leave64(s4, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x1f), call.reg64(s4)));
    call.leave64(s4, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x18), call.reg64(s4)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(t7));
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(t7));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0xf), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 8), call.reg64(s0));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x17), call.reg64(s2));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x10), call.reg64(s2));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x1f), call.reg64(s4));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x18), call.reg64(s4));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyXbUnaligned)) return;
        goto copyXbUnaligned;
    }
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x5f4));
    goto copyXcStart;
xbAligned:
    call.leave(v0, call.reg(a3) + 0x60);
copyXb:
    call.leave64(s5, call.read<uint64_t>(call.reg(a3)));
    call.leave64(v1, call.read<uint64_t>(call.reg(a3) + 8));
    call.leave64(t0, call.read<uint64_t>(call.reg(a3) + 0x10));
    call.leave64(t3, call.read<uint64_t>(call.reg(a3) + 0x18));
    call.write<uint64_t>(call.reg(a1), call.reg64(s5));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(t0));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(t3));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyXb)) return;
        goto copyXb;
    }
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x5f4));
copyXcStart:
    call.leave(t0, call.reg(a2) - 0x47f0);
    call.leave64(t4, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(t4)));
    call.leave64(t4, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(t4)));
    call.leave64(t5, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(t5)));
    call.leave64(t5, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(t5)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(t4));
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(t4));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0xf), call.reg64(t5));
    call.leave64(v0, call.reg64(t0) & 0x7ull);
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 8), call.reg64(t5));
    if (call.reg64(v0) == 0)
        goto xcAligned;
    call.leave(v0, call.reg(t0) + 0x60);
copyXcUnaligned:
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(s0)));
    call.leave64(s2, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(s2)));
    call.leave64(s2, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(s2)));
    call.leave64(s4, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(s4)));
    call.leave64(s4, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), call.reg64(s4)));
    call.leave64(s5, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x1f), call.reg64(s5)));
    call.leave64(s5, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x18), call.reg64(s5)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(s0));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(s2));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(s2));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), call.reg64(s4));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), call.reg64(s4));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x1f), call.reg64(s5));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x18), call.reg64(s5));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyXcUnaligned)) return;
        goto copyXcUnaligned;
    }
    call.leave(t1, call.reg(t1) - 0x4780);
    goto copyArenasStart;
xcAligned:
    call.leave(v0, call.reg(t0) + 0x60);
copyXc:
    call.leave64(a1, call.read<uint64_t>(call.reg(t0)));
    call.leave64(a2, call.read<uint64_t>(call.reg(t0) + 8));
    call.leave64(a3, call.read<uint64_t>(call.reg(t0) + 0x10));
    call.leave64(t3, call.read<uint64_t>(call.reg(t0) + 0x18));
    call.write<uint64_t>(call.reg(v1), call.reg64(a1));
    call.write<uint64_t>(call.reg(v1) + 8, call.reg64(a2));
    call.write<uint64_t>(call.reg(v1) + 0x10, call.reg64(a3));
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(t3));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyXc)) return;
        goto copyXc;
    }
    call.leave(t1, call.reg(t1) - 0x4780);
copyArenasStart:
    call.leave64(t4, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(t4)));
    call.leave64(t4, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(t4)));
    call.leave64(t5, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(t5)));
    call.leave64(t5, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(t5)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(t4));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(t4));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(t5));
    call.move(a1, fp);
    call.leave64(v0, call.reg64(t1) & 0x7ull);
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(t5));
    if (call.reg64(v0) == 0)
        goto arenasAligned;
    call.leave(v0, call.reg(t1) + 0x60);
copyArenasUnaligned:
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(t1) + 7), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, call.reg(t1), call.reg64(s0)));
    call.leave64(s2, tmb::decomp::lifted::ldl(call, (call.reg(t1) + 0xf), call.reg64(s2)));
    call.leave64(s2, tmb::decomp::lifted::ldr(call, (call.reg(t1) + 8), call.reg64(s2)));
    call.leave64(s4, tmb::decomp::lifted::ldl(call, (call.reg(t1) + 0x17), call.reg64(s4)));
    call.leave64(s4, tmb::decomp::lifted::ldr(call, (call.reg(t1) + 0x10), call.reg64(s4)));
    call.leave64(s5, tmb::decomp::lifted::ldl(call, (call.reg(t1) + 0x1f), call.reg64(s5)));
    call.leave64(s5, tmb::decomp::lifted::ldr(call, (call.reg(t1) + 0x18), call.reg64(s5)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(s0));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0xf), call.reg64(s2));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 8), call.reg64(s2));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x17), call.reg64(s4));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x10), call.reg64(s4));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x1f), call.reg64(s5));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x18), call.reg64(s5));
    call.leave(t1, call.reg(t1) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(t1) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyArenasUnaligned)) return;
        goto copyArenasUnaligned;
    }
    call.leave(a3, call.reg(t2) - 0x4708);
    goto copyRoofsStart;
arenasAligned:
    call.leave(v0, call.reg(t1) + 0x60);
copyArenas:
    call.leave64(v1, call.read<uint64_t>(call.reg(t1)));
    call.leave64(a2, call.read<uint64_t>(call.reg(t1) + 8));
    call.leave64(a3, call.read<uint64_t>(call.reg(t1) + 0x10));
    call.leave64(t0, call.read<uint64_t>(call.reg(t1) + 0x18));
    call.write<uint64_t>(call.reg(a1), call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(a2));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(a3));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(t0));
    call.leave(t1, call.reg(t1) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(t1) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyArenas)) return;
        goto copyArenas;
    }
    call.leave(a3, call.reg(t2) - 0x4708);
copyRoofsStart:
    call.move(v1, s7);
    call.leave64(t2, tmb::decomp::lifted::ldl(call, (call.reg(t1) + 7), call.reg64(t2)));
    call.leave64(t2, tmb::decomp::lifted::ldr(call, call.reg(t1), call.reg64(t2)));
    call.leave64(t3, tmb::decomp::lifted::ldl(call, (call.reg(t1) + 0xf), call.reg64(t3)));
    call.leave64(t3, tmb::decomp::lifted::ldr(call, (call.reg(t1) + 8), call.reg64(t3)));
    call.leave64(t4, tmb::decomp::lifted::ldl(call, (call.reg(t1) + 0x17), call.reg64(t4)));
    call.leave64(t4, tmb::decomp::lifted::ldr(call, (call.reg(t1) + 0x10), call.reg64(t4)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(t2));
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(t2));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0xf), call.reg64(t3));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 8), call.reg64(t3));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x17), call.reg64(t4));
    call.leave64(v0, call.reg64(a3) & 0x7ull);
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x10), call.reg64(t4));
    if (call.reg64(v0) == 0)
        goto roofsAligned;
    call.leave(v0, call.reg(a3) + 0x60);
copyRoofsUnaligned:
    call.leave64(t6, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(t6)));
    call.leave64(t6, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(t6)));
    call.leave64(t7, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(t7)));
    call.leave64(t7, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(t7)));
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), call.reg64(s0)));
    call.leave64(s2, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x1f), call.reg64(s2)));
    call.leave64(s2, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x18), call.reg64(s2)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(t6));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(t6));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(t7));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(t7));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), call.reg64(s0));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x1f), call.reg64(s2));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x18), call.reg64(s2));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyRoofsUnaligned)) return;
        goto copyRoofsUnaligned;
    }
    call.leave(v0, call.reg(a0) - 0x5);
    goto checkCutscene;
roofsAligned:
    call.leave(v0, call.reg(a3) + 0x60);
copyRoofs:
    call.leave64(s4, call.read<uint64_t>(call.reg(a3)));
    call.leave64(s5, call.read<uint64_t>(call.reg(a3) + 8));
    call.leave64(a1, call.read<uint64_t>(call.reg(a3) + 0x10));
    call.leave64(a2, call.read<uint64_t>(call.reg(a3) + 0x18));
    call.write<uint64_t>(call.reg(v1), call.reg64(s4));
    call.write<uint64_t>(call.reg(v1) + 8, call.reg64(s5));
    call.write<uint64_t>(call.reg(v1) + 0x10, call.reg64(a1));
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(a2));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyRoofs)) return;
        goto copyRoofs;
    }
    call.leave(v0, call.reg(a0) - 0x5);
checkCutscene:
    call.leave64(t0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(t0)));
    call.leave64(t0, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(t0)));
    call.leave64(t1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(t1)));
    call.leave64(t1, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(t1)));
    call.leave64(t2, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(t2)));
    call.leave64(t2, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), call.reg64(t2)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(t0));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(t0));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(t1));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(t1));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), call.reg64(t2));
    call.leave(v0, call.reg64(v0) < 0x10ull);
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), call.reg64(t2));
    if (call.reg64(v0) == 0)
        goto checkLoadScreen;
    call.leave(v0, 0x4f0000);
    call.leave(s3, call.sp() + 0x270);
    call.leave(a1, call.reg(v0) - 0x4690);
    call.leave64(v0, call.reg64(a1) & 0x7ull);
    call.move(t0, s3);
    if (call.reg64(v0) == 0)
        goto csAligned;
    call.leave(t1, call.read<uint32_t>(sym::shell));
    call.leave(v1, call.reg(a1) + 0x80);
    call.leave(v0, 0x4f0000);
    call.leave(t5, call.sp() + 0x300);
    call.leave(a2, 0x4f0000);
    call.leave(t4, call.sp() + 0x390);
    call.leave(t6, 0x4f0000);
    call.leave(t3, call.sp() + 0x420);
    call.leave(t7, 0x4f0000);
    call.leave(t2, call.sp() + 0x4b0);
    call.leave(s1, call.sp() + 0x250);
copyCsUnaligned:
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 7), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, call.reg(a1), call.reg64(s0)));
    call.leave64(s2, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 0xf), call.reg64(s2)));
    call.leave64(s2, tmb::decomp::lifted::ldr(call, (call.reg(a1) + 8), call.reg64(s2)));
    call.leave64(s4, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 0x17), call.reg64(s4)));
    call.leave64(s4, tmb::decomp::lifted::ldr(call, (call.reg(a1) + 0x10), call.reg64(s4)));
    call.leave64(s5, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 0x1f), call.reg64(s5)));
    call.leave64(s5, tmb::decomp::lifted::ldr(call, (call.reg(a1) + 0x18), call.reg64(s5)));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 7), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, call.reg(t0), call.reg64(s0));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0xf), call.reg64(s2));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 8), call.reg64(s2));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0x17), call.reg64(s4));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 0x10), call.reg64(s4));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0x1f), call.reg64(s5));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 0x18), call.reg64(s5));
    call.leave(a1, call.reg(a1) + 0x20);
    call.leave(t0, call.reg(t0) + 0x20);
    if (call.reg64(a1) != call.reg64(v1))
    {
        if (call.checkpoint(32, kCopyCsUnaligned)) return;
        goto copyCsUnaligned;
    }
    call.leave(a3, call.reg(v0) - 0x4608);
    goto copyCsdStart;
csAligned:
    call.leave(t1, call.read<uint32_t>(sym::shell));
    call.leave(v1, call.reg(a1) + 0x80);
    call.leave(v0, 0x4f0000);
    call.leave(t5, call.sp() + 0x300);
    call.leave(a2, 0x4f0000);
    call.leave(t4, call.sp() + 0x390);
    call.leave(t6, 0x4f0000);
    call.leave(t3, call.sp() + 0x420);
    call.leave(t7, 0x4f0000);
    call.leave(t2, call.sp() + 0x4b0);
    call.leave(s1, call.sp() + 0x250);
copyCs:
    call.leave64(a3, call.read<uint64_t>(call.reg(a1)));
    call.leave64(s0, call.read<uint64_t>(call.reg(a1) + 8));
    call.leave64(s2, call.read<uint64_t>(call.reg(a1) + 0x10));
    call.leave64(s4, call.read<uint64_t>(call.reg(a1) + 0x18));
    call.write<uint64_t>(call.reg(t0), call.reg64(a3));
    call.write<uint64_t>(call.reg(t0) + 8, call.reg64(s0));
    call.write<uint64_t>(call.reg(t0) + 0x10, call.reg64(s2));
    call.write<uint64_t>(call.reg(t0) + 0x18, call.reg64(s4));
    call.leave(a1, call.reg(a1) + 0x20);
    call.leave(t0, call.reg(t0) + 0x20);
    if (call.reg64(a1) != call.reg64(v1))
    {
        if (call.checkpoint(32, kCopyCs)) return;
        goto copyCs;
    }
    call.leave(a3, call.reg(v0) - 0x4608);
copyCsdStart:
    call.leave64(s5, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 7), call.reg64(s5)));
    call.leave64(s5, tmb::decomp::lifted::ldr(call, call.reg(a1), call.reg64(s5)));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 7), call.reg64(s5));
    call.move(v1, t5);
    call.leave64(v0, call.reg64(a3) & 0x7ull);
    tmb::decomp::lifted::sdr(call, call.reg(t0), call.reg64(s5));
    if (call.reg64(v0) == 0)
        goto csdAligned;
    call.leave(v0, call.reg(a3) + 0x80);
copyCsdUnaligned:
    call.leave64(s5, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(s5)));
    call.leave64(s5, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(s5)));
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(a1)));
    call.leave64(t0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(t0)));
    call.leave64(t0, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), call.reg64(t0)));
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x1f), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x18), call.reg64(s0)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(s5));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(s5));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(a1));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), call.reg64(t0));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), call.reg64(t0));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x1f), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x18), call.reg64(s0));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyCsdUnaligned)) return;
        goto copyCsdUnaligned;
    }
    call.leave(t0, call.reg(a2) - 0x4580);
    goto copyCiStart;
csdAligned:
    call.leave(v0, call.reg(a3) + 0x80);
copyCsd:
    call.leave64(s2, call.read<uint64_t>(call.reg(a3)));
    call.leave64(s4, call.read<uint64_t>(call.reg(a3) + 8));
    call.leave64(s5, call.read<uint64_t>(call.reg(a3) + 0x10));
    call.leave64(a1, call.read<uint64_t>(call.reg(a3) + 0x18));
    call.write<uint64_t>(call.reg(v1), call.reg64(s2));
    call.write<uint64_t>(call.reg(v1) + 8, call.reg64(s4));
    call.write<uint64_t>(call.reg(v1) + 0x10, call.reg64(s5));
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(a1));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyCsd)) return;
        goto copyCsd;
    }
    call.leave(t0, call.reg(a2) - 0x4580);
copyCiStart:
    call.move(a1, t4);
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(a2)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(a2));
    call.leave64(v0, call.reg64(t0) & 0x7ull);
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(a2));
    if (call.reg64(v0) == 0)
        goto ciAligned;
    call.leave(v0, call.reg(t0) + 0x80);
copyCiUnaligned:
    call.leave64(s5, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(s5)));
    call.leave64(s5, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(s5)));
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(v1)));
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), call.reg64(a2)));
    call.leave64(a3, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x1f), call.reg64(a3)));
    call.leave64(a3, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x18), call.reg64(a3)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(s5));
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(s5));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0xf), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 8), call.reg64(v1));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x17), call.reg64(a2));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x10), call.reg64(a2));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x1f), call.reg64(a3));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x18), call.reg64(a3));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyCiUnaligned)) return;
        goto copyCiUnaligned;
    }
    call.leave(a3, call.reg(t6) - 0x44f8);
    goto copyCsCiStart;
ciAligned:
    call.leave(v0, call.reg(t0) + 0x80);
copyCi:
    call.leave64(s0, call.read<uint64_t>(call.reg(t0)));
    call.leave64(s2, call.read<uint64_t>(call.reg(t0) + 8));
    call.leave64(s4, call.read<uint64_t>(call.reg(t0) + 0x10));
    call.leave64(s5, call.read<uint64_t>(call.reg(t0) + 0x18));
    call.write<uint64_t>(call.reg(a1), call.reg64(s0));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(s2));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(s4));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(s5));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyCi)) return;
        goto copyCi;
    }
    call.leave(a3, call.reg(t6) - 0x44f8);
copyCsCiStart:
    call.move(v1, t3);
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(a2)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(a2));
    call.leave64(v0, call.reg64(a3) & 0x7ull);
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(a2));
    if (call.reg64(v0) == 0)
        goto csCiAligned;
    call.leave(v0, call.reg(a3) + 0x80);
copyCsCiUnaligned:
    call.leave64(s4, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(s4)));
    call.leave64(s4, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(s4)));
    call.leave64(s5, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(s5)));
    call.leave64(s5, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(s5)));
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), call.reg64(a1)));
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x1f), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x18), call.reg64(a2)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(s4));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(s4));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(s5));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(s5));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), call.reg64(a1));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x1f), call.reg64(a2));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x18), call.reg64(a2));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyCsCiUnaligned)) return;
        goto copyCsCiUnaligned;
    }
    call.leave(t0, call.reg(t7) - 0x4470);
    goto copyCiCsStart;
csCiAligned:
    call.leave(v0, call.reg(a3) + 0x80);
copyCsCi:
    call.leave64(t0, call.read<uint64_t>(call.reg(a3)));
    call.leave64(t6, call.read<uint64_t>(call.reg(a3) + 8));
    call.leave64(s0, call.read<uint64_t>(call.reg(a3) + 0x10));
    call.leave64(s2, call.read<uint64_t>(call.reg(a3) + 0x18));
    call.write<uint64_t>(call.reg(v1), call.reg64(t0));
    call.write<uint64_t>(call.reg(v1) + 8, call.reg64(t6));
    call.write<uint64_t>(call.reg(v1) + 0x10, call.reg64(s0));
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(s2));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyCsCi)) return;
        goto copyCsCi;
    }
    call.leave(t0, call.reg(t7) - 0x4470);
copyCiCsStart:
    call.leave64(s4, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(s4)));
    call.leave64(s4, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(s4)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(s4));
    call.move(a1, t2);
    call.leave64(v0, call.reg64(t0) & 0x7ull);
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(s4));
    if (call.reg64(v0) == 0)
        goto ciCsAligned;
    call.leave(v0, call.reg(t0) + 0x80);
copyCiCsUnaligned:
    call.leave64(t7, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(t7)));
    call.leave64(t7, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(t7)));
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(s0)));
    call.leave64(s2, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(s2)));
    call.leave64(s2, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), call.reg64(s2)));
    call.leave64(s4, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x1f), call.reg64(s4)));
    call.leave64(s4, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x18), call.reg64(s4)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(t7));
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(t7));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0xf), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 8), call.reg64(s0));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x17), call.reg64(s2));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x10), call.reg64(s2));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x1f), call.reg64(s4));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x18), call.reg64(s4));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyCiCsUnaligned)) return;
        goto copyCiCsUnaligned;
    }
    call.leave(v0, 0x10000);
    goto pickCutscene;
ciCsAligned:
    call.leave(v0, call.reg(t0) + 0x80);
copyCiCs:
    call.leave64(s5, call.read<uint64_t>(call.reg(t0)));
    call.leave64(v1, call.read<uint64_t>(call.reg(t0) + 8));
    call.leave64(a2, call.read<uint64_t>(call.reg(t0) + 0x10));
    call.leave64(a3, call.read<uint64_t>(call.reg(t0) + 0x18));
    call.write<uint64_t>(call.reg(a1), call.reg64(s5));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(a2));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(a3));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyCiCs)) return;
        goto copyCiCs;
    }
    call.leave(v0, 0x10000);
pickCutscene:
    call.leave64(t6, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(t6)));
    call.leave64(t6, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(t6)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(t6));
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(a0) - 0x5);
    call.leave(a3, call.reg(t1) + call.reg(v0));
    call.leave(v1, call.reg(v1) << 2);
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(t6));
    call.leave(v1, call.reg(a3) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x218c));
    call.leave(v1, 1);
    call.leave(a2, call.reg(a0) - 0x4);
    if (call.reg64(v0) != call.reg64(v1))
        goto notFlagged;
    call.leave(v1, call.read<uint32_t>(sym::screen));
    call.leave(v0, 7);
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(v1) != call.reg64(v0))
        goto cutsceneCsd;
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(a2, call.reg(s3) + call.reg(a2));
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    goto nameCutscene;
cutsceneCsd:
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(a2, call.reg(t5) + call.reg(a2));
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    goto nameCutscene;
notFlagged:
    call.leave(v0, call.read<uint32_t>(sym::carInfo));
    if (call.reg64(v0) != call.reg64(v1))
        goto notCarInfo1;
    call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::shortMovies));
        if (c)
            goto cutsceneCi;
    }
    if (call.reg64(v0) != call.reg64(v1))
    {
        call.leave(a2, call.reg(a2) << 3);
        goto cutsceneCsCi;
    }
cutsceneCi:
    call.leave(a2, call.reg(a2) << 3);
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(a2, call.reg(t4) + call.reg(a2));
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    goto nameCutscene;
cutsceneCsCi:
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(a2, call.reg(t3) + call.reg(a2));
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    goto nameCutscene;
notCarInfo1:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x10000);
        if (c)
            goto playCutscene;
    }
    call.leave(v0, call.read<uint32_t>(sym::CItoCS));
    {
        const bool c = call.reg64(v0) != call.reg64(v1);
        call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x2360));
        if (c)
            goto notCiToCs;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    call.write<uint32_t>(sym::CItoCS, 0);
    if (call.reg64(v0) == 0)
        goto cutsceneCs1;
    call.leave(v0, call.read<uint32_t>(sym::shortMovies));
    if (call.reg64(v0) != call.reg64(v1))
    {
        call.leave(a2, call.reg(a2) << 3);
        goto cutsceneCiCs1;
    }
cutsceneCs1:
    call.leave(a2, call.reg(a2) << 3);
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(a2, call.reg(s3) + call.reg(a2));
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    goto nameCutscene;
cutsceneCiCs1:
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(a2, call.reg(t2) + call.reg(a2));
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    goto nameCutscene;
notCiToCs:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::shortMovies));
        if (c)
            goto cutsceneCs2;
    }
    if (call.reg64(v0) != call.reg64(v1))
    {
        call.leave(a2, call.reg(a2) << 3);
        goto cutsceneCiCs2;
    }
cutsceneCs2:
    call.leave(a2, call.reg(a2) << 3);
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(a2, call.reg(s3) + call.reg(a2));
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    goto nameCutscene;
cutsceneCiCs2:
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(a2, call.reg(t2) + call.reg(a2));
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
nameCutscene:
     if (call.callGuest(8, kFormatMovieFilename, kCutsceneNamed)) return;
cutsceneNamed:
    call.leave(t1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
playCutscene:
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2360));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 2);
    {
        const bool c = call.reg64(v1) == 0;
        call.leave(v1, call.read<uint32_t>(sym::shortMovies));
        if (c)
            goto cutsceneLong;
    }
    call.leave(v0, 1);
    call.move(a0, s1);
    if (call.reg64(v1) != call.reg64(v0))
        goto cutsceneShort;
cutsceneLong:
    call.move(a0, s1);
    call.leave(a1, 0);
    call.leave(a2, 0);
    goto cutscenePlay;
cutsceneShort:
    call.leave(a1, 0);
    call.leave(a2, 1);
cutscenePlay:
     if (call.callGuest(8, kPlayMpegMovieWithDB, kCutscenePlayed)) return;
cutscenePlayed:
    call.write<uint32_t>(sym::bytesInMovie, call.reg(v0));
    call.leave(a0, call.read<uint32_t>(sym::nextMovie));
checkLoadScreen:
    call.leave(v0, call.reg(a0) - 0x46);
    call.leave(v0, call.reg64(v0) < 0x15ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto checkLl;
    }
    call.leave(s3, call.sp() + 0x270);
    call.leave(a1, call.reg(v0) - 0x43e8);
    call.leave64(v0, call.reg64(a1) & 0x7ull);
    call.move(t0, s3);
    if (call.reg64(v0) == 0)
        goto lsAligned;
    call.leave(v1, call.reg(a1) + 0xa0);
    call.leave(s1, call.sp() + 0x250);
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(v0, 0x4f0000);
    call.leave(s6, call.sp() + 0x320);
    call.leave(a2, 0x4f0000);
    call.leave(s5, call.sp() + 0x3d0);
    call.leave(t1, 0x4f0000);
    call.leave(s4, call.sp() + 0x540);
copyLsUnaligned:
    call.leave64(a3, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 7), call.reg64(a3)));
    call.leave64(a3, tmb::decomp::lifted::ldr(call, call.reg(a1), call.reg64(a3)));
    call.leave64(t2, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 0xf), call.reg64(t2)));
    call.leave64(t2, tmb::decomp::lifted::ldr(call, (call.reg(a1) + 8), call.reg64(t2)));
    call.leave64(t3, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 0x17), call.reg64(t3)));
    call.leave64(t3, tmb::decomp::lifted::ldr(call, (call.reg(a1) + 0x10), call.reg64(t3)));
    call.leave64(t4, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 0x1f), call.reg64(t4)));
    call.leave64(t4, tmb::decomp::lifted::ldr(call, (call.reg(a1) + 0x18), call.reg64(t4)));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 7), call.reg64(a3));
    tmb::decomp::lifted::sdr(call, call.reg(t0), call.reg64(a3));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0xf), call.reg64(t2));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 8), call.reg64(t2));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0x17), call.reg64(t3));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 0x10), call.reg64(t3));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0x1f), call.reg64(t4));
    tmb::decomp::lifted::sdr(call, (call.reg(t0) + 0x18), call.reg64(t4));
    call.leave(a1, call.reg(a1) + 0x20);
    call.leave(t0, call.reg(t0) + 0x20);
    if (call.reg64(a1) != call.reg64(v1))
    {
        if (call.checkpoint(32, kCopyLsUnaligned)) return;
        goto copyLsUnaligned;
    }
    call.leave(a3, call.reg(v0) - 0x4340);
    goto copyLkStart;
lsAligned:
    call.leave(v1, call.reg(a1) + 0xa0);
    call.leave(s1, call.sp() + 0x250);
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
    call.leave(v0, 0x4f0000);
    call.leave(s6, call.sp() + 0x320);
    call.leave(a2, 0x4f0000);
    call.leave(s5, call.sp() + 0x3d0);
    call.leave(t1, 0x4f0000);
    call.leave(s4, call.sp() + 0x540);
copyLs:
    call.leave64(t5, call.read<uint64_t>(call.reg(a1)));
    call.leave64(s0, call.read<uint64_t>(call.reg(a1) + 8));
    call.leave64(s2, call.read<uint64_t>(call.reg(a1) + 0x10));
    call.leave64(a3, call.read<uint64_t>(call.reg(a1) + 0x18));
    call.write<uint64_t>(call.reg(t0), call.reg64(t5));
    call.write<uint64_t>(call.reg(t0) + 8, call.reg64(s0));
    call.write<uint64_t>(call.reg(t0) + 0x10, call.reg64(s2));
    call.write<uint64_t>(call.reg(t0) + 0x18, call.reg64(a3));
    call.leave(a1, call.reg(a1) + 0x20);
    call.leave(t0, call.reg(t0) + 0x20);
    if (call.reg64(a1) != call.reg64(v1))
    {
        if (call.checkpoint(32, kCopyLs)) return;
        goto copyLs;
    }
    call.leave(a3, call.reg(v0) - 0x4340);
copyLkStart:
    call.leave64(t2, tmb::decomp::lifted::ldl(call, (call.reg(a1) + 7), call.reg64(t2)));
    call.leave64(t2, tmb::decomp::lifted::ldr(call, call.reg(a1), call.reg64(t2)));
    tmb::decomp::lifted::sdl(call, (call.reg(t0) + 7), call.reg64(t2));
    call.move(v1, s6);
    call.leave64(v0, call.reg64(a3) & 0x7ull);
    tmb::decomp::lifted::sdr(call, call.reg(t0), call.reg64(t2));
    if (call.reg64(v0) == 0)
        goto lkAligned;
    call.leave(v0, call.reg(a3) + 0xa0);
copyLkUnaligned:
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(s0)));
    call.leave64(s2, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(s2)));
    call.leave64(s2, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(s2)));
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), call.reg64(a1)));
    call.leave64(t0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x1f), call.reg64(t0)));
    call.leave64(t0, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x18), call.reg64(t0)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(s0));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(s2));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(s2));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), call.reg64(a1));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x1f), call.reg64(t0));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x18), call.reg64(t0));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyLkUnaligned)) return;
        goto copyLkUnaligned;
    }
    call.leave(t0, call.reg(a2) - 0x4298);
    goto copyLsnbStart;
lkAligned:
    call.leave(v0, call.reg(a3) + 0xa0);
copyLk:
    call.leave64(t2, call.read<uint64_t>(call.reg(a3)));
    call.leave64(t3, call.read<uint64_t>(call.reg(a3) + 8));
    call.leave64(t4, call.read<uint64_t>(call.reg(a3) + 0x10));
    call.leave64(t5, call.read<uint64_t>(call.reg(a3) + 0x18));
    call.write<uint64_t>(call.reg(v1), call.reg64(t2));
    call.write<uint64_t>(call.reg(v1) + 8, call.reg64(t3));
    call.write<uint64_t>(call.reg(v1) + 0x10, call.reg64(t4));
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(t5));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyLk)) return;
        goto copyLk;
    }
    call.leave(t0, call.reg(a2) - 0x4298);
copyLsnbStart:
    call.move(a1, s5);
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(s0)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(s0));
    call.leave64(v0, call.reg64(t0) & 0x7ull);
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(s0));
    if (call.reg64(v0) == 0)
        goto lsnbAligned;
    call.leave(v0, call.reg(t0) + 0xa0);
copyLsnbUnaligned:
    call.leave64(t3, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(t3)));
    call.leave64(t3, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(t3)));
    call.leave64(t4, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(t4)));
    call.leave64(t4, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(t4)));
    call.leave64(t5, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(t5)));
    call.leave64(t5, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), call.reg64(t5)));
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x1f), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x18), call.reg64(s0)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(t3));
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(t3));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0xf), call.reg64(t4));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 8), call.reg64(t4));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x17), call.reg64(t5));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x10), call.reg64(t5));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x1f), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x18), call.reg64(s0));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyLsnbUnaligned)) return;
        goto copyLsnbUnaligned;
    }
    call.leave(a3, call.reg(t1) - 0x41f0);
    goto copyLknbStart;
lsnbAligned:
    call.leave(v0, call.reg(t0) + 0xa0);
copyLsnb:
    call.leave64(s2, call.read<uint64_t>(call.reg(t0)));
    call.leave64(v1, call.read<uint64_t>(call.reg(t0) + 8));
    call.leave64(a2, call.read<uint64_t>(call.reg(t0) + 0x10));
    call.leave64(a3, call.read<uint64_t>(call.reg(t0) + 0x18));
    call.write<uint64_t>(call.reg(a1), call.reg64(s2));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(a2));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(a3));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyLsnb)) return;
        goto copyLsnb;
    }
    call.leave(a3, call.reg(t1) - 0x41f0);
copyLknbStart:
    call.move(v1, s4);
    call.leave64(t1, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(t1)));
    call.leave64(t1, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(t1)));
    tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), call.reg64(t1));
    call.leave64(v0, call.reg64(a3) & 0x7ull);
    tmb::decomp::lifted::sdr(call, call.reg(a1), call.reg64(t1));
    if (call.reg64(v0) == 0)
        goto lknbAligned;
    call.leave(v0, call.reg(a3) + 0xa0);
copyLknbUnaligned:
    call.leave64(t5, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(t5)));
    call.leave64(t5, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(t5)));
    call.leave64(s0, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(s0)));
    call.leave64(s0, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(s0)));
    call.leave64(s2, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(s2)));
    call.leave64(s2, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), call.reg64(s2)));
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x1f), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x18), call.reg64(a1)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(t5));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(t5));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(s0));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(s0));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), call.reg64(s2));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), call.reg64(s2));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x1f), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x18), call.reg64(a1));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyLknbUnaligned)) return;
        goto copyLknbUnaligned;
    }
     goto rollBlink;
lknbAligned:
    call.leave(v0, call.reg(a3) + 0xa0);
copyLknb:
    call.leave64(a2, call.read<uint64_t>(call.reg(a3)));
    call.leave64(t0, call.read<uint64_t>(call.reg(a3) + 8));
    call.leave64(t1, call.read<uint64_t>(call.reg(a3) + 0x10));
    call.leave64(t2, call.read<uint64_t>(call.reg(a3) + 0x18));
    call.write<uint64_t>(call.reg(v1), call.reg64(a2));
    call.write<uint64_t>(call.reg(v1) + 8, call.reg64(t0));
    call.write<uint64_t>(call.reg(v1) + 0x10, call.reg64(t1));
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(t2));
    call.leave(a3, call.reg(a3) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(a3) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyLknb)) return;
        goto copyLknb;
    }
rollBlink:
    call.leave64(t3, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(t3)));
    call.leave64(t3, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(t3)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(t3));
    call.leave(s0, call.reg(a0) - 0x46);
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(t3));
    call.leave(a0, 1);
    call.leave(a1, 0xa);
    tmb::decomp::lifted::st128(call, (call.sp() + 0x600), &call.ctx->r[t6]);
    tmb::decomp::lifted::st128(call, (call.sp() + 0x610), &call.ctx->r[t7]);
    call.leave(s2, 1);
    if (call.callGuest(8, kMathfRand, kBlinkRolled)) return;
blinkRolled:
    call.move(a1, v0);
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave(a0, call.reg(s0) << 2);
    call.leave64(v0, call.reg64(v0) | 0xa1ccull);
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x600), &call.ctx->r[t6]);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v1, call.reg(v1) + call.reg(a0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x610), &call.ctx->r[t7]);
    if (call.reg64(v0) != call.reg64(s2))
        goto notFlaggedLoad;
    call.leave(v0, 7);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::forceBlink));
        if (c)
            goto flaggedBlink;
    }
    if (call.reg64(v0) != call.reg64(s2))
    {
        call.leave(a2, call.reg(s0) << 3);
        goto flaggedNoBlink;
    }
flaggedBlink:
    call.leave(a2, call.reg(s0) << 3);
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a2, call.reg(s6) + call.reg(a2));
    goto nameBlink;
flaggedNoBlink:
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a2, call.reg(s4) + call.reg(a2));
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    if (call.callGuest(8, kFormatMovieFilename, kLoadNoBlinkNamed)) return;
loadNoBlinkNamed:
    call.move(a0, s1);
    goto playLoad;
notFlaggedLoad:
    call.leave(v0, 7);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::forceBlink));
        if (c)
            goto plainBlink;
    }
    call.leave(a2, call.reg(s0) << 3);
    if (call.reg64(v0) != call.reg64(s2))
        goto plainNoBlink;
plainBlink:
    call.leave(a2, call.reg(s0) << 3);
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a2, call.reg(s3) + call.reg(a2));
nameBlink:
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    if (call.callGuest(8, kFormatMovieFilename, kLoadBlinkNamed)) return;
loadBlinkNamed:
    call.leave(v0, call.read<uint32_t>(sym::forceBlink));
    if (call.reg64(v0) == call.reg64(s2))
    {
        call.write<uint32_t>(sym::forceBlink, 0);
        goto loadPlainNamed;
    }
    call.move(a0, s1);
    goto playLoad;
plainNoBlink:
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a2, call.reg(s5) + call.reg(a2));
    call.leave(a3, call.reg(t7) - 0x5008);
    call.move(a0, s1);
    if (call.callGuest(8, kFormatMovieFilename, kLoadPlainNamed)) return;
loadPlainNamed:
    call.move(a0, s1);
playLoad:
    call.leave(a1, 0);
    call.leave(a2, 0);
    if (call.callGuest(8, kPlayMpegMovieWithDB, kLoadPlayed)) return;
loadPlayed:
    call.write<uint32_t>(sym::bytesInMovie, call.reg(v0));
    call.leave(a0, call.read<uint32_t>(sym::nextMovie));
checkLl:
    call.leave(v0, call.reg(a0) - 0x78);
    call.leave(v0, call.reg64(v0) < 0xbull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto byTable;
    }
    call.leave(s3, call.sp() + 0x270);
    call.leave(t0, call.reg(v0) - 0x4148);
    call.leave64(v0, call.reg64(t0) & 0x7ull);
    call.move(v1, s3);
    if (call.reg64(v0) == 0)
        goto llAligned;
    call.leave(v0, call.reg(t0) + 0x40);
    call.leave(s1, call.sp() + 0x250);
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
copyLlUnaligned:
    call.leave64(s4, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(s4)));
    call.leave64(s4, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(s4)));
    call.leave64(s5, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(s5)));
    call.leave64(s5, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(s5)));
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), call.reg64(a1)));
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x1f), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x18), call.reg64(a2)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(s4));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(s4));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(s5));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(s5));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), call.reg64(a1));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x1f), call.reg64(a2));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x18), call.reg64(a2));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyLlUnaligned)) return;
        goto copyLlUnaligned;
    }
    call.leave(a2, call.reg(a0) - 0x78);
    goto nameLl;
llAligned:
    call.leave(v0, call.reg(t0) + 0x40);
    call.leave(s1, call.sp() + 0x250);
    call.leave(t6, 0x500000);
    call.leave(t7, 0x500000);
copyLl:
    call.leave64(a3, call.read<uint64_t>(call.reg(t0)));
    call.leave64(t1, call.read<uint64_t>(call.reg(t0) + 8));
    call.leave64(t2, call.read<uint64_t>(call.reg(t0) + 0x10));
    call.leave64(t3, call.read<uint64_t>(call.reg(t0) + 0x18));
    call.write<uint64_t>(call.reg(v1), call.reg64(a3));
    call.write<uint64_t>(call.reg(v1) + 8, call.reg64(t1));
    call.write<uint64_t>(call.reg(v1) + 0x10, call.reg64(t2));
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(t3));
    call.leave(t0, call.reg(t0) + 0x20);
    call.leave(v1, call.reg(v1) + 0x20);
    if (call.reg64(t0) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyLl)) return;
        goto copyLl;
    }
    call.leave(a2, call.reg(a0) - 0x78);
nameLl:
    call.leave(a1, call.reg(t6) - 0x5010);
    call.leave(a3, call.reg(t7) - 0x5008);
    call.leave(a2, call.reg(a2) << 3);
    call.leave64(t4, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(t4)));
    call.leave64(t4, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(t4)));
    call.leave64(t5, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(t5)));
    call.leave64(t5, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(t5)));
    call.leave64(t6, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(t6)));
    call.leave64(t6, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), call.reg64(t6)));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), call.reg64(t4));
    tmb::decomp::lifted::sdr(call, call.reg(v1), call.reg64(t4));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), call.reg64(t5));
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), call.reg64(t5));
    tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), call.reg64(t6));
    call.leave(a2, call.reg(s3) + call.reg(a2));
    call.move(a0, s1);
    tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), call.reg64(t6));
    if (call.callGuest(8, kFormatMovieFilename, kLlNamed)) return;
llNamed:
    call.move(a0, s1);
    call.leave(a1, 0);
playPlain:
    call.leave(a2, 0);
play:
     if (call.callGuest(8, kPlayMpegMovieWithDB, kPlayed)) return;
played:
    call.write<uint32_t>(sym::bytesInMovie, call.reg(v0));
    goto countFrames;
byTable:
    call.leave(v1, call.reg(a0) + 1);
    call.leave(v0, call.reg64(v1) < 0xcdull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto countFrames;
    }
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) - 0x3ed0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x19ba5c: goto movieIncog; case 0x19ba8c: goto movieIntro; case 0x19baf0: goto movieTtlGm; case 0x19bb10: goto movieGmTtl; case 0x19bb20: goto movieGmCs1; case 0x19bb30: goto movieCs1Gm; case 0x19c0bc: goto countFrames; case 0x19bb40: goto movieG0; case 0x19bb54: goto movieG1; case 0x19bb68: goto movieG2; case 0x19bb7c: goto movieG3; case 0x19bb90: goto movieG4; case 0x19bba4: goto movieG5; case 0x19bbb8: goto movieG6; case 0x19bbcc: goto movieG7; case 0x19bbe0: goto movieG8; case 0x19bbf4: goto movieG9; case 0x19bc08: goto movieG10; case 0x19bc1c: goto movieG11; case 0x19bc30: goto movieG12; case 0x19bc44: goto movieG13; case 0x19bc58: goto movieG14; case 0x19bc6c: goto movieLsEye; case 0x19bc7c: goto movieTtlEye; case 0x19bc8c: goto movieEyeTtl; case 0x19bc9c: goto movieTtlTv; case 0x19bcac: goto movieTvTtl; case 0x19bcbc: goto movieTtlMov; case 0x19bccc: goto movieMovTtl; case 0x19bae0: goto movieTitle; case 0x19bb00: goto movieGm; case 0x19bcdc: goto characterA; case 0x19bd9c: goto characterArena; case 0x19be44: goto characterB; case 0x19bf10: goto characterRoof; case 0x19bfb8: goto characterC; case 0x19ba4c: goto movieNone; case 0x19ba7c: goto movieCopyright; case 0x19c0a8: goto movieCredits; case 0x19c088: goto movieMinion; case 0x19c098: goto movieVictory; default: break; }
        call.jumpGuest(target);
        return;
    }
movieNone:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4dc8);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieIncog:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 1);
    call.leave(a0, call.reg(a0) - 0x40f0);
playNoInterrupt:
    call.leave(a2, 0);
    if (call.callGuest(8, kPlayMpegMovieWithDB, kNoInterruptPlayed)) return;
noInterruptPlayed:
    call.write<uint32_t>(sym::bytesInMovie, call.reg(v0));
    call.write<uint32_t>(sym::gAllowInteruption, 0);
    goto countFrames;
movieCopyright:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x40e0);
    if (call.checkpoint(32, kPlayNoInterrupt)) return;
    goto playNoInterrupt;
movieIntro:
    call.leave(v1, call.read<uint32_t>(sym::booting));
    call.leave(v0, 1);
    call.leave(a0, 0x4f0000);
    if (call.reg64(v1) != call.reg64(v0))
        goto introTitle;
    call.leave(a0, 0x4f0000);
    call.leave(a1, 1);
    call.leave(a0, call.reg(a0) - 0x40d0);
    call.leave(a2, 0);
    if (call.callGuest(8, kPlayMpegMovieWithDB, kIntroPlayed)) return;
introPlayed:
    call.write<uint32_t>(sym::bytesInMovie, call.reg(v0));
    call.write<uint32_t>(sym::booting, 0);
    goto introStarted;
introTitle:
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x40b8);
    call.leave(a2, 0);
    if (call.callGuest(8, kPlayMpegMovieWithDB, kTitlePlayed)) return;
titlePlayed:
    call.write<uint32_t>(sym::bytesInMovie, call.reg(v0));
introStarted:
    call.leave(v0, 1);
    call.leave(a0, call.read<uint32_t>(sym::okToPlayCopyright));
    call.write<uint32_t>(sym::startedIntroMovie, call.reg(v0));
    goto countFramesV0;
movieTitle:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x40b8);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieTtlGm:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x40a8);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieGm:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4098);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieGmTtl:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4088);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieGmCs1:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4078);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieCs1Gm:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4068);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieG0:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4058);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG1:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4048);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG2:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4038);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG3:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4028);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG4:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4058);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG5:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4018);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG6:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4008);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG7:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3ff8);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG8:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3fe8);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG9:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3fd8);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG10:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3fc8);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG11:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3fb8);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG12:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3fa8);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG13:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3f98);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieG14:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3f88);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieLsEye:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3f78);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieTtlEye:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3f68);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieEyeTtl:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3f58);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieTtlTv:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3f48);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieTvTtl:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3f38);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieTtlMov:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3f28);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieMovTtl:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x3f18);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
characterA:
    call.leave(v0, call.read<uint32_t>(sym::characterNum));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 14);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, call.read<uint32_t>(sym::shell));
        goto characterAValid;
    }
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4dc8);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
characterAValid:
    call.leave(v0, 0x10000);
    call.leave(v1, call.read<uint32_t>(sym::characterMovieNum));
    call.leave64(v0, call.reg64(v0) | 0xa220ull);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(a0)));
    if (call.reg64(a0) == call.reg64(a1))
    {
        call.leave(a0, call.read<uint32_t>(sym::okToPlayCopyright));
        goto countFramesV0;
    }
    if (call.reg64(a0) != 0)
    {
        call.leave(a0, call.read<uint32_t>(sym::okToPlayCopyright));
        goto countFramesV0;
    }
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x62ac); // pov_x[29]
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6464); // pov_y[29]
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x661c); // pov_z[29]
    if (call.callGuest(8, kSetPov, kPovSetA)) return;
povSetA:
    call.leave(a2, call.read<uint32_t>(sym::characterMovieNum));
    call.leave(s0, call.sp() + 0x250);
    call.leave(a1, 0x500000);
    call.leave(a3, 0x500000);
    call.leave(a2, call.reg(a2) << 3);
    call.leave(a1, call.reg(a1) - 0x5010);
    call.leave(a2, call.sp() + call.reg(a2));
    call.leave(a3, call.reg(a3) - 0x5008);
    call.move(a0, s0);
    if (call.callGuest(8, kFormatMovieFilename, kNamedA)) return;
namedA:
    call.leave(a1, 0x4f0000);
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x4dd8);
    if (call.callGuest(8, kStrcmp, kComparedA)) return;
comparedA:
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
        goto namedAPlay;
    call.leave(a1, 0);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
namedAPlay:
    call.leave(a1, 1);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
characterArena:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 0xffffffff);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x1da4));
    call.leave(a1, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(v0, call.reg(a0) + 0x1f);
    if (call.reg64(a1) != 0)
        call.leave64(v0, call.reg64(a0));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5));
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(sym::characterNum, call.reg(v0));
    if (call.callGuest(8, kGetCarSelNumFromID, kCarSelArena)) return;
carSelArena:
    call.leave(v1, call.read<uint32_t>(sym::characterNum));
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 14);
    call.write<uint32_t>(sym::characterMovieNum, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto characterArenaValid;
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4dc8);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
characterArenaValid:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x62ac); // pov_x[29]
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6464); // pov_y[29]
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x661c); // pov_z[29]
    if (call.callGuest(8, kSetPov, kPovSetArena)) return;
povSetArena:
    call.leave(a2, call.read<uint32_t>(sym::characterMovieNum));
    call.leave(s0, call.sp() + 0x250);
    call.leave(a1, 0x500000);
    call.leave(a3, 0x500000);
    call.leave(a2, call.reg(a2) << 3);
    call.leave(a1, call.reg(a1) - 0x5010);
    call.leave(a2, call.reg(fp) + call.reg(a2));
    call.leave(a3, call.reg(a3) - 0x5008);
    call.move(a0, s0);
    if (call.callGuest(8, kFormatMovieFilename, kNamedArena)) return;
namedArena:
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
    goto characterB;
    call.leave(a1, 1);
characterB:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 0xffffffff);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x1da4));
    call.leave(a1, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(v0, call.reg(a0) + 0x1f);
    if (call.reg64(a1) != 0)
        call.leave64(v0, call.reg64(a0));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5));
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(sym::characterNum, call.reg(v0));
    if (call.callGuest(8, kGetCarSelNumFromID, kCarSelB)) return;
carSelB:
    call.leave(v1, call.read<uint32_t>(sym::characterNum));
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 14);
    call.write<uint32_t>(sym::characterMovieNum, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto characterBValid;
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4dc8);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
characterBValid:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x62ac); // pov_x[29]
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6464); // pov_y[29]
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x661c); // pov_z[29]
    if (call.callGuest(8, kSetPov, kPovSetB)) return;
povSetB:
    call.leave(a2, call.read<uint32_t>(sym::characterMovieNum));
    call.leave(s0, call.sp() + 0x250);
    call.leave(s2, call.read<uint32_t>(call.sp() + 0x5f0));
    call.leave(a1, 0x500000);
    call.leave(a2, call.reg(a2) << 3);
    call.leave(a3, 0x500000);
    call.leave(a1, call.reg(a1) - 0x5010);
    call.leave(a2, call.reg(s2) + call.reg(a2));
    call.leave(a3, call.reg(a3) - 0x5008);
    call.move(a0, s0);
    if (call.callGuest(8, kFormatMovieFilename, kNamedB)) return;
namedB:
    call.leave(a1, 0x4f0000);
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x4dd8);
    if (call.callGuest(8, kStrcmp, kComparedB)) return;
comparedB:
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
        goto namedBPlay;
    call.leave(a1, 0);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
namedBPlay:
    call.leave(a1, 1);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
characterRoof:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 0xffffffff);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x1da4));
    call.leave(a1, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(v0, call.reg(a0) + 0x1f);
    if (call.reg64(a1) != 0)
        call.leave64(v0, call.reg64(a0));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5));
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(sym::characterNum, call.reg(v0));
    if (call.callGuest(8, kGetCarSelNumFromID, kCarSelRoof)) return;
carSelRoof:
    call.leave(v1, call.read<uint32_t>(sym::characterNum));
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 14);
    call.write<uint32_t>(sym::characterMovieNum, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto characterRoofValid;
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4dc8);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
characterRoofValid:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x62ac); // pov_x[29]
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6464); // pov_y[29]
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x661c); // pov_z[29]
    if (call.callGuest(8, kSetPov, kPovSetRoof)) return;
povSetRoof:
    call.leave(a2, call.read<uint32_t>(sym::characterMovieNum));
    call.leave(s0, call.sp() + 0x250);
    call.leave(a1, 0x500000);
    call.leave(a3, 0x500000);
    call.leave(a2, call.reg(a2) << 3);
    call.leave(a1, call.reg(a1) - 0x5010);
    call.leave(a2, call.reg(s7) + call.reg(a2));
    call.leave(a3, call.reg(a3) - 0x5008);
    call.move(a0, s0);
    if (call.callGuest(8, kFormatMovieFilename, kNamedRoof)) return;
namedRoof:
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
characterC:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 0xffffffff);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x1da4));
    call.leave(a1, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(v0, call.reg(a0) + 0x1f);
    if (call.reg64(a1) != 0)
        call.leave64(v0, call.reg64(a0));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5));
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(sym::characterNum, call.reg(v0));
    if (call.callGuest(8, kGetCarSelNumFromID, kCarSelC)) return;
carSelC:
    call.leave(v1, call.read<uint32_t>(sym::characterNum));
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 14);
    call.write<uint32_t>(sym::characterMovieNum, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto characterCValid;
    call.leave(a0, 0x4f0000);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) - 0x4dc8);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
characterCValid:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x62ac); // pov_x[29]
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6464); // pov_y[29]
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x661c); // pov_z[29]
    if (call.callGuest(8, kSetPov, kPovSetC)) return;
povSetC:
    call.leave(a2, call.read<uint32_t>(sym::characterMovieNum));
    call.leave(s0, call.sp() + 0x250);
    call.leave(s4, call.read<uint32_t>(call.sp() + 0x5f4));
    call.leave(a1, 0x500000);
    call.leave(a2, call.reg(a2) << 3);
    call.leave(a3, 0x500000);
    call.leave(a1, call.reg(a1) - 0x5010);
    call.leave(a2, call.reg(s4) + call.reg(a2));
    call.leave(a3, call.reg(a3) - 0x5008);
    call.move(a0, s0);
    if (call.callGuest(8, kFormatMovieFilename, kNamedC)) return;
namedC:
    call.leave(a1, 0x4f0000);
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x4dd8);
    if (call.callGuest(8, kStrcmp, kComparedC)) return;
comparedC:
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
        goto namedCPlay;
    call.leave(a1, 0);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
namedCPlay:
    call.leave(a1, 1);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
movieMinion:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 1);
    call.leave(a0, call.reg(a0) - 0x3f08);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieVictory:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 1);
    call.leave(a0, call.reg(a0) - 0x3ef8);
    if (call.checkpoint(32, kPlayPlain)) return;
    goto playPlain;
movieCredits:
    call.leave(a0, 0x4f0000);
    call.leave(a1, 1);
    call.leave(a0, call.reg(a0) - 0x3ee8);
    call.leave(a2, 1);
    if (call.checkpoint(32, kPlay)) return;
    goto play;
countFrames:
    call.leave(a0, call.read<uint32_t>(sym::okToPlayCopyright));
countFramesV0:
    call.leave(v0, call.read<uint32_t>(sym::bytesPerMovieFrame));
countFramesV1:
    call.leave(v1, call.read<uint32_t>(sym::bytesInMovie));
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x19c0cc;
        bozo_break(rdram, ctx, rt, 0x7);
        goto divide;
    }
divide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
    call.leave64(v1, ctx->lo);
    call.write<uint32_t>(sym::approxMovieFrames, call.reg(v1));
    if (call.reg64(a0) == 0)
        goto restoreRa;
    call.leave(v1, call.read<uint32_t>(sym::nextMovie));
    call.leave(v0, 0xfffffffe);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::movieEnable));
        if (c)
            goto restoreRa;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::delayMovieFlag));
        if (c)
            goto restoreRa;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x6b0));
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(a0, 0xfffffffe);
    call.write<uint32_t>(sym::movieEnable, 0);
    call.write<uint32_t>(sym::nextMovie, call.reg(a0));
restoreRa:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x6b0));
restore:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x6a0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x690));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x680));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x670));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x660));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x650));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x640));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x630));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x620));
    call.leave(sp, call.sp() + 0x6c0);
    return;
}
TMB_RESUMES(0x19a9f0, 0x19aabcu, 0x19ab48u, 0x19abb0u, 0x19ac10u, 0x19ac78u, 0x19acd8u, 0x19ad40u, 0x19ada0u, 0x19ae18u, 0x19ae78u, 0x19af2cu, 0x19afb4u, 0x19b00cu, 0x19b06cu, 0x19b0c4u, 0x19b124u, 0x19b17cu, 0x19b1dcu, 0x19b234u, 0x19b294u, 0x19b464u, 0x19b4b0u, 0x19b504u, 0x19b588u, 0x19b5e0u, 0x19b640u, 0x19b698u, 0x19b6f8u, 0x19b750u, 0x19b7b0u, 0x19b810u, 0x19b874u, 0x19b8a8u, 0x19b8d0u, 0x19b8e0u, 0x19b91cu, 0x19b988u, 0x19ba08u, 0x19ba10u, 0x19ba14u, 0x19ba1cu, 0x19ba68u, 0x19ba70u, 0x19bab0u, 0x19baccu, 0x19bd48u, 0x19bd70u, 0x19bd80u, 0x19bdd0u, 0x19be10u, 0x19be38u, 0x19be78u, 0x19beb8u, 0x19bee4u, 0x19bef4u, 0x19bf44u, 0x19bf84u, 0x19bfacu, 0x19bfecu, 0x19c02cu, 0x19c058u, 0x19c068u);
TMB_WAITS(0x19a9f0);
// void uiGetInput(void): reads the shell's buttons. uiWhichPad = -1, gotInput and the eight button flags = 0. The
// pads looked at: uiCheckPads 0..3 just that pad; 4..6 pads 0 .. uiCheckPads - 3; else pad -1 only. For each
// (uiWhichPad), with pad = inputGetPlayerPad(uiWhichPad), the first of these inputGetInput(mask, pad) answering
// sets its flag and gotInput: 0x40 down_btn, 0x10 up_btn, 0x4000 x_btn, 0x80 left_btn, 0x20 right_btn, 0x8000
// square_btn, 0x1000 triangle_btn, 0x2000 circle_btn. With none: when cruiseWithoutAI is set, 0x400 or 0x800
// clears it (and l2_button, r2_button); else 0x100 sets l2_button, 0x200 r2_button, and both set cruiseWithoutAI.
// On input: the save_* flags = 0 and startTimeOut = timerGetFieldCount(), done.
// s0 pad, s1 1, s2 the last pad.
TMB_ROUTINE(0x199880, "uiGetInput__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputGetPlayerPad = 0x1d8658, kDownMask = 0x40, kUpMask = 0x10, kXMask = 0x4000, kLeftMask = 0x80, kRightMask = 0x20, kSquareMask = 0x8000, kTriangleMask = 0x1000, kCircleMask = 0x2000, kCruiseOff1Mask = 0x400, kCruiseOff2Mask = 0x800, kL2Mask = 0x100, kR2Mask = 0x200, kInputGetInput = 0x1d8770, kTimerGetFieldCount = 0x1f6a48, kTimed = 0x199900, kGotPad = 0x199938, kDownChecked = 0x199948, kUpChecked = 0x199964, kXChecked = 0x199980, kLeftChecked = 0x19999c, kRightChecked = 0x1999b8, kSquareChecked = 0x1999d4, kTriangleChecked = 0x1999f0, kCircleChecked = 0x199a0c, kCruiseOff1Checked = 0x199a30, kCruiseOff2Checked = 0x199a44, kL2Checked = 0x199a68, kR2Checked = 0x199a7c, kGotInput = 0x1998dc, kPad = 0x199930, kSeveralPads = 0x199908, kFirstPad = 0x199920, kStorePad = 0x199924, kUp = 0x19995c, kX = 0x199978, kLeft = 0x199994, kRight = 0x1999b0, kSquare = 0x1999cc, kTriangle = 0x1999e8, kCircle = 0x199a04, kCruise = 0x199a20, kClearShoulders = 0x199a50, kL2 = 0x199a5c, kR2 = 0x199a70, kBothShoulders = 0x199a84, kCheckGot = 0x199a98, kNextPad = 0x199a9c, kDone = 0x199ab4
    };
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kGotInput:
        goto gotInput;
    case kTimed:
        goto timed;
    case kSeveralPads:
        goto severalPads;
    case kFirstPad:
        goto firstPad;
    case kStorePad:
        goto storePad;
    case kPad:
        goto pad;
    case kGotPad:
        goto gotPad;
    case kDownChecked:
        goto downChecked;
    case kUp:
        goto up;
    case kUpChecked:
        goto upChecked;
    case kX:
        goto x;
    case kXChecked:
        goto xChecked;
    case kLeft:
        goto left;
    case kLeftChecked:
        goto leftChecked;
    case kRight:
        goto right;
    case kRightChecked:
        goto rightChecked;
    case kSquare:
        goto square;
    case kSquareChecked:
        goto squareChecked;
    case kTriangle:
        goto triangle;
    case kTriangleChecked:
        goto triangleChecked;
    case kCircle:
        goto circle;
    case kCircleChecked:
        goto circleChecked;
    case kCruise:
        goto cruise;
    case kCruiseOff1Checked:
        goto cruiseOff1Checked;
    case kCruiseOff2Checked:
        goto cruiseOff2Checked;
    case kClearShoulders:
        goto clearShoulders;
    case kL2:
        goto l2;
    case kL2Checked:
        goto l2Checked;
    case kR2:
        goto r2;
    case kR2Checked:
        goto r2Checked;
    case kBothShoulders:
        goto bothShoulders;
    case kCheckGot:
        goto checkGot;
    case kNextPad:
        goto nextPad;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
    call.leave(v1, call.read<uint32_t>(sym::uiCheckPads));
    call.leave(a0, 0xffffffff);
    call.leave(s2, 0xffffffff);
    call.leave(v0, call.reg64(v1) < 0x4ull);
    call.write<uint32_t>(sym::uiWhichPad, call.reg(s2));
    call.write<uint32_t>(sym::gotInput, 0);
    call.write<uint32_t>(sym::down_btn, 0);
    call.write<uint32_t>(sym::up_btn, 0);
    call.write<uint32_t>(sym::left_btn, 0);
    call.write<uint32_t>(sym::right_btn, 0);
    call.write<uint32_t>(sym::square_btn, 0);
    call.write<uint32_t>(sym::triangle_btn, 0);
    call.write<uint32_t>(sym::circle_btn, 0);
    call.write<uint32_t>(sym::x_btn, 0);
    if (call.reg64(v0) == 0)
        goto severalPads;
    call.move(s2, v1);
    call.move(a0, s2);
    goto firstPad;
gotInput:
    call.write<uint32_t>(sym::save_x_btn, 0);
    call.write<uint32_t>(sym::save_circle_btn, 0);
    call.write<uint32_t>(sym::save_triangle_btn, 0);
    call.write<uint32_t>(sym::save_square_btn, 0);
    call.write<uint32_t>(sym::save_left_btn, 0);
    call.write<uint32_t>(sym::save_right_btn, 0);
    call.write<uint32_t>(sym::save_up_btn, 0);
    call.write<uint32_t>(sym::save_down_btn, 0);
    if (call.callGuest(8, kTimerGetFieldCount, kTimed)) return;
timed:
    call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
    goto done;
severalPads:
    call.leave(v0, call.reg(v1) - 0x4);
    call.leave(v0, call.reg64(v0) < 0x3ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(a0)));
        if (c)
            goto storePad;
    }
    call.leave(s2, call.reg(v1) - 0x3);
    call.leave(a0, 0);
firstPad:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(a0)));
storePad:
    call.write<uint32_t>(sym::uiWhichPad, call.reg(a0));
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(s1, 1);
pad:
    call.leave(a0, call.read<uint32_t>(sym::uiWhichPad));
    if (call.callGuest(8, kInputGetPlayerPad, kGotPad)) return;
gotPad:
    call.move(s0, v0);
    call.leave(a0, kDownMask);
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kDownChecked)) return;
downChecked:
    call.leave(a0, kUpMask);
    if (call.reg64(v0) == 0)
        goto up;
    call.write<uint32_t>(sym::down_btn, call.reg(s1));
    call.write<uint32_t>(sym::gotInput, call.reg(s1));
    goto checkGot;
up:
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kUpChecked)) return;
upChecked:
    call.leave(a0, kXMask);
    if (call.reg64(v0) == 0)
        goto x;
    call.write<uint32_t>(sym::up_btn, call.reg(s1));
    call.write<uint32_t>(sym::gotInput, call.reg(s1));
    goto checkGot;
x:
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kXChecked)) return;
xChecked:
    call.leave(a0, kLeftMask);
    if (call.reg64(v0) == 0)
        goto left;
    call.write<uint32_t>(sym::x_btn, call.reg(s1));
    call.write<uint32_t>(sym::gotInput, call.reg(s1));
    goto checkGot;
left:
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kLeftChecked)) return;
leftChecked:
    call.leave(a0, kRightMask);
    if (call.reg64(v0) == 0)
        goto right;
    call.write<uint32_t>(sym::left_btn, call.reg(s1));
    call.write<uint32_t>(sym::gotInput, call.reg(s1));
    goto checkGot;
right:
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kRightChecked)) return;
rightChecked:
    call.leave(a0, kSquareMask);
    if (call.reg64(v0) == 0)
        goto square;
    call.write<uint32_t>(sym::right_btn, call.reg(s1));
    call.write<uint32_t>(sym::gotInput, call.reg(s1));
    goto checkGot;
square:
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kSquareChecked)) return;
squareChecked:
    call.leave(a0, kTriangleMask);
    if (call.reg64(v0) == 0)
        goto triangle;
    call.write<uint32_t>(sym::square_btn, call.reg(s1));
    call.write<uint32_t>(sym::gotInput, call.reg(s1));
    goto checkGot;
triangle:
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kTriangleChecked)) return;
triangleChecked:
    call.leave(a0, kCircleMask);
    if (call.reg64(v0) == 0)
        goto circle;
    call.write<uint32_t>(sym::triangle_btn, call.reg(s1));
    call.write<uint32_t>(sym::gotInput, call.reg(s1));
    goto checkGot;
circle:
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kCircleChecked)) return;
circleChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::cruiseWithoutAI));
        if (c)
            goto cruise;
    }
    call.write<uint32_t>(sym::circle_btn, call.reg(s1));
    call.write<uint32_t>(sym::gotInput, call.reg(s1));
    goto checkGot;
cruise:
    call.leave(a0, kCruiseOff1Mask);
    if (call.reg64(v0) == 0)
        goto l2;
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kCruiseOff1Checked)) return;
cruiseOff1Checked:
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::cruiseWithoutAI, 0);
        goto clearShoulders;
    }
    call.move(a1, s0);
    call.leave(a0, kCruiseOff2Mask);
    if (call.callGuest(8, kInputGetInput, kCruiseOff2Checked)) return;
cruiseOff2Checked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::gotInput));
        if (c)
            goto nextPad;
    }
    call.write<uint32_t>(sym::cruiseWithoutAI, 0);
clearShoulders:
    call.write<uint32_t>(sym::l2_button, 0);
    call.write<uint32_t>(sym::r2_button, 0);
    goto checkGot;
l2:
    call.leave(a0, kL2Mask);
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kL2Checked)) return;
l2Checked:
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::l2_button, call.reg(s1));
        goto r2;
    }
r2:
    call.move(a1, s0);
    call.leave(a0, kR2Mask);
    if (call.callGuest(8, kInputGetInput, kR2Checked)) return;
r2Checked:
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::r2_button, call.reg(s1));
        goto bothShoulders;
    }
bothShoulders:
    call.leave(v0, call.read<uint32_t>(sym::l2_button));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::r2_button));
        if (c)
            goto checkGot;
    }
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::cruiseWithoutAI, call.reg(s1));
        goto checkGot;
    }
checkGot:
    call.leave(v0, call.read<uint32_t>(sym::gotInput));
nextPad:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::uiWhichPad));
        if (c)
        {
            if (call.checkpoint(32, kGotInput)) return;
            goto gotInput;
        }
    }
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v0)));
    call.write<uint32_t>(sym::uiWhichPad, call.reg(v0));
    if (call.reg64(v1) == 0)
    {
        if (call.checkpoint(32, kPad)) return;
        goto pad;
    }
done:
    return finish();
}
TMB_RESUMES(0x199880, 0x1998dcu, 0x199900u, 0x199908u, 0x199920u, 0x199924u, 0x199930u, 0x199938u, 0x199948u, 0x19995cu, 0x199964u, 0x199978u, 0x199980u, 0x199994u, 0x19999cu, 0x1999b0u, 0x1999b8u, 0x1999ccu, 0x1999d4u, 0x1999e8u, 0x1999f0u, 0x199a04u, 0x199a0cu, 0x199a20u, 0x199a30u, 0x199a44u, 0x199a50u, 0x199a5cu, 0x199a68u, 0x199a70u, 0x199a7cu, 0x199a84u, 0x199a98u, 0x199a9cu, 0x199ab4u);
TMB_PORT_ORIGINAL(0x199880);
// void uiMain(void): the front end's main loop, run until exitUi. Set-up: initUINonPersistantGlobalVars(); cs =
// viewGetViewCs(0); viewSetBgColor(0, 0, 0, 0); fogSetFogParms(0, 0, 0, 4095, 6000, 254, 6000); uiInitScreens(cs);
// fontSetCharWidth(0, 0xc0). The first screen: with shell +0x18000 +0x2364 == 1 (back from a game) the chosen game
// mode is kept (+0x235c = playerChosenGameMode) and screen = 0x6c when +0x2308 == 1, else by the arena (+0x2354):
// 0xe -> 0x6a, 3 -> 0x64, 0x14 -> 0x6b, others 0x5a; with playLegalMovies: screen 8, nextMovie 0xc8, movieEnable = 1,
// movieStartTime = timerGetFieldCount() and the point of view at pov_x/y/z +0x74; else screen 0, nextMovie 0 and the
// pov at pov_x/y/z[0], movieEnable = 1. mathfUnitMatrix(cs + 0x20); gUiReturn = 0; the field parity (s3: 2 or 3 from
// sceGsSyncV(0) == 0, the flag at sp +8); viewSetAmbient(amb_r, amb_g, amb_b), amb_level = 1, ambFadeRate = 1.5;
// db = viewGetDb(0), FlushCache(0), sceGsSyncPath(0, 0), ieGsPutDrawEnv(db, 0, 1), sceGsSyncPath(0, 0); the GS packet
// dmaScanMsk_999 (0x4fe450: three quadwords cleared by por, word 0 = 0x70000002 a DMA END tag, the GIF tag
// 0x1000000000008001 / 0xe (A+D, one pair) and the pair: SCANMSK (0x22) = the parity byte); screenFading = 1; startTimeOut
// = timerGetFieldCount(), startedIntroMovie = 0. Each frame (loop, checkpointed): the flashing button legend
// (uiFlashSwap, uiFlashButtonLegend(buttonToFlash)) while flashEnable; uiFadeAmb(amb_level, ambFadeRate);
// inputUpdate(); soundUpdate(); UpdateShellSound(shell + 0x1a144); UpdateShellSFXSoundSample(.., gPlaySFXSample); the
// master volumes when uiSFXVolume / uiMusicVolume changed (sndSetMasterVolume(0|1, v)); uiSetScreen() when select ==
// 1; uiFilmClutter(shell + 0x1fd0, shell + 0x2120). A requested movie can be cut short: on screens 3, 4, 0x1e, 0x1f,
// 7 and 5 by X (0x4000; remembered in save_X_btnPress / xBtnInterruptedMovie), D-pad left / right (0x80 / 0x20
// on pad 0; DPadLeft/RightInterruptedMovie), elsewhere any key (inputGetAnyInput); each through
// uiButtonTimeDelta; a key press clears approxMovieFrames. Then one of: uiblackScreen() (blackScreenCount),
// loadingBarBackground() (LoadBarScreenCount), the screen change (transitioning == 1, unless flashEnable: setPov at
// pov +0x74, uiChangeScreen(oldScreen, nextScreen)), playCharIntro() (startNewStory == 1), or the screen's handler
// through the jump table at 0x4eae90 indexed by screen (< 0x6e; unknown targets go back to the guest): uiIncognito,
// uiTitleMain (only once the intro movie started and no movie plays or is requested; then startShellMusic;
// playLegalMovies = 0), uiGameModes1P/MP, uiMPDeathMatchOptions, ui4PDMChooseTeams, uiCarSel (four screens), uiLvlSel,
// uiAiSel (carInfo = 0, shortMovies = 1; save_X_btnPress set), uiMovies, uiOptions, uiLoadPrefs, uiSavePrefs,
// uiLoadGame, uiLoadLevel, uiPlayArenaMovie, uiPlayMidgameMovie, uiPlayRoofMovie, uiPlayEndMovie,
// uiPlayCreditsMovieEtc; most then setPov at pov_x/y/z[screen] and oldScreen = the screen they stand for; most clear
// delayMovieFlag first. Unless exitUi: the packet's SCANMSK byte = the parity, db = viewGetDb(0), FlushCache(0), sceGsSyncPath,
// GIF DMA of the packet (channel 2, each store behind its native-instruction hook, device path: D2_QWC = 0, D2_TADR =
// the packet & 0x7fffffff, D_STAT = 4, D2_CHCR = 0x145), sceGsSyncPath; playMovie(); updateMpegMovieDecoding(!key
// press during movie | 0) while a requested movie plays, keyPressDuringMovie = 0; FlushCache, sceGsSyncPath;
// viewGetCenter(sp, sp + 4) and the half-pixel offsets of both draw environments (db + 0x90 / +0x200 by frame
// parity s2 & 1, db + 0x110 / +0x280); timer1Handler(sp + 8); s2 counts frames once memcardInitDone; setPMODE from
// the fifth (setPMODE(0) before, setPMODE(1) after the draw env); before memcardInitDone ieGsPutDispEnv(db), and on
// frame 1 sceGsResetGraph(0, 1, 2, 0); ieGsPutDrawEnv(db, 0, 1); viewUpdate(0); hier(0); fontDmaFontData(); each
// followed by sceGsSyncPath; the parity flips (s3 2 <-> 3); a key on either pad restarts the time-out; on screen 0
// after 9000 fields without input the attract mode starts (attractModeLevel cycles 0..8, shell +0x2354 =
// attract_Levels[level], setAttractMode(), startTimeOut = now - 0x21fc, loadingBarBackground()), or with a movie
// playing the time-out restarts. On exit: fontSetCharWidth(0, 0xc0), playerChosenGameMode = shell +0x235c,
// cleanUpShellSound(shell + 0x1a144). s1 = cs then db, s2 the frame count, s3 the field parity, s4 the packet's page
// (0x500000), s0 = 1 / 0x1a144 / the packet / a flag by turns. Frame 0x70.
TMB_ROUTINE(0x18e948, "uiMain__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, frames = 18, parity = 19, packetPage = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCleanUpShellSound = 0x1795d8, kStartShellMusic = 0x1795e0, kUpdateShellSFXSoundSample = 0x1797f8, kUpdateShellSound = 0x179fa0, kSoundUpdate = 0x1869b8, kSetPov = 0x18f658, kUiInitScreens = 0x18f868, kUiFadeAmb = 0x18ffe0, kUiChangeScreen = 0x18ffe8, kUiTitleMain = 0x1900f8, kUiMovies = 0x190760, kUiOptions = 0x1911f0, kUiLoadPrefs = 0x1937a0, kUiSavePrefs = 0x193850, kPlayCharIntro = 0x1938f8, kUiPlayArenaMovie = 0x1939f0, kUiPlayMidgameMovie = 0x193b28, kUiPlayRoofMovie = 0x193d70, kUiPlayEndMovie = 0x193ea8, kUiPlayCreditsMovieEtc = 0x194338, kUiblackScreen = 0x194458, kLoadingBarBackground = 0x1944b0, kUiLoadGame = 0x194b50, kUiLoadLevel = 0x194c60, kUiGameModes1P = 0x195140, kUiGameModesMP = 0x195408, kUiMPDeathMatchOptions = 0x195678, kUi4PDMChooseTeams = 0x195d58, kUiCarSel = 0x1963b0, kUiLvlSel = 0x1976b0, kUiAiSel = 0x1986a8, kUiButtonTimeDelta = 0x199ad0, kUiSetScreen = 0x199b30, kUiIncognito = 0x199b98, kUiFilmClutter = 0x19a710, kSetAttractMode = 0x19a9d8, kPlayMovie = 0x19a9f0, kInitUINonPersistantGlobalVars = 0x19c240, kUiFlashButtonLegend = 0x19e118, kUiFlashSwap = 0x19e298, kSndSetMasterVolume = 0x1bb758, kSetPMODE = 0x1c1770, kFogSetFogParms = 0x1c3bf0, kFontDmaFontData = 0x1c3fb8, kFontSetCharWidth = 0x1c4380, kHier = 0x1d2ea0, kIeGsPutDispEnv = 0x1d6708, kIeGsPutDrawEnv = 0x1d67a8, kInputUpdate = 0x1d7208, kInputAnyKey = 0x1d8380, kInputGetAnyInput = 0x1d8710, kInputGetInput = 0x1d8770, kMathfUnitMatrix = 0x1db098, kUpdateMpegMovieDecoding = 0x1dee30, kTimer1Handler = 0x1f6888, kTimerGetFieldCount = 0x1f6a48, kViewUpdate = 0x1fccb8, kViewGetViewCs = 0x1fd238, kViewSetBgColor = 0x1fd950, kViewGetDb = 0x1fdb68, kViewGetCenter = 0x1fddb0, kViewSetAmbient = 0x1fdef8, kSceGsResetGraph = 0x2033b0, kSceGsSyncV = 0x203b80, kSceGsSyncPath = 0x203c18, kSceGsSetHalfOffset = 0x204ac8, kSceGsSetHalfOffset2 = 0x204d30, kFlushCache = 0x223820, kAfterInitUINonPersistantGlobalVars = 0x18e96c, kAfterViewGetViewCs = 0x18e974, kAfterViewSetBgColor = 0x18e98c, kAfterFogSetFogParms = 0x18e9b0, kAfterUiInitScreens = 0x18e9b8, kAfterFontSetCharWidth1 = 0x18e9c4, kAfterTimerGetFieldCount1 = 0x18ea68, kAfterSetPov1 = 0x18ea88, kAfterSetPov2 = 0x18eab0, kAfterMathfUnitMatrix = 0x18eac0, kAfterSceGsSyncV = 0x18ead8, kAfterViewSetAmbient = 0x18eafc, kAfterViewGetDb1 = 0x18eb14, kAfterFlushCache1 = 0x18eb20, kAfterSceGsSyncPath1 = 0x18eb2c, kAfterIeGsPutDrawEnv1 = 0x18eb3c, kAfterSceGsSyncPath2 = 0x18eb48, kAfterTimerGetFieldCount2 = 0x18eb98, kAfterUiFlashSwap = 0x18ebc0, kAfterUiFlashButtonLegend = 0x18ebc8, kAfterUiFadeAmb = 0x18ebdc, kAfterInputUpdate = 0x18ebe4, kAfterSoundUpdate = 0x18ebec, kAfterUpdateShellSound = 0x18ebf8, kAfterUpdateShellSFXSoundSample = 0x18ec08, kAfterSndSetMasterVolume1 = 0x18ec24, kAfterSndSetMasterVolume2 = 0x18ec40, kAfterUiSetScreen = 0x18ec58, kAfterUiFilmClutter = 0x18ec68, kAfterInputGetInput1 = 0x18ecb4, kAfterUiButtonTimeDelta1 = 0x18ecd4, kAfterInputGetInput2 = 0x18ece8, kAfterUiButtonTimeDelta2 = 0x18ecfc, kAfterInputGetInput3 = 0x18ed10, kAfterUiButtonTimeDelta3 = 0x18ed24, kAfterInputGetAnyInput = 0x18ed34, kAfterUiblackScreen = 0x18ed60, kAfterLoadingBarBackground1 = 0x18ed78, kAfterSetPov3 = 0x18edb4, kAfterUiChangeScreen = 0x18edc0, kAfterPlayCharIntro = 0x18edd8, kAfterUiIncognito = 0x18ee0c, kAfterUiTitleMain = 0x18ee40, kAfterSetPov4 = 0x18ee7c, kAfterStartShellMusic = 0x18ee94, kAfterUiGameModes1P = 0x18eea4, kAfterSetPov5 = 0x18eee0, kAfterUiGameModesMP = 0x18eef0, kAfterSetPov6 = 0x18ef2c, kAfterUiMPDeathMatchOptions = 0x18ef3c, kAfterSetPov7 = 0x18ef78, kAfterUi4PDMChooseTeams = 0x18ef88, kAfterSetPov8 = 0x18efc4, kAfterUiCarSel1 = 0x18efd4, kAfterSetPov9 = 0x18eff0, kAfterUiCarSel2 = 0x18f000, kAfterSetPov10 = 0x18f01c, kAfterUiCarSel3 = 0x18f02c, kAfterSetPov11 = 0x18f048, kAfterUiCarSel4 = 0x18f058, kAfterSetPov12 = 0x18f074, kAfterUiLvlSel = 0x18f084, kAfterUiAiSel = 0x18f09c, kAfterSetPov13 = 0x18f0d8, kAfterUiMovies = 0x18f0f8, kAfterSetPov14 = 0x18f144, kAfterUiOptions = 0x18f154, kAfterSetPov15 = 0x18f190, kAfterUiLoadPrefs = 0x18f1a0, kAfterUiSavePrefs = 0x18f1b0, kAfterUiLoadGame = 0x18f1c0, kAfterUiLoadLevel = 0x18f1d0, kAfterSetPov16 = 0x18f20c, kAfterUiPlayArenaMovie = 0x18f21c, kAfterSetPov17 = 0x18f258, kAfterUiPlayMidgameMovie = 0x18f268, kAfterUiPlayRoofMovie = 0x18f278, kAfterSetPov18 = 0x18f2b4, kAfterUiPlayEndMovie = 0x18f2c4, kAfterSetPov19 = 0x18f2e0, kAfterUiPlayCreditsMovieEtc = 0x18f2f0, kAfterSetPov20 = 0x18f30c, kAfterViewGetDb2 = 0x18f328, kAfterFlushCache2 = 0x18f338, kAfterSceGsSyncPath3 = 0x18f344, kAfterSceGsSyncPath4 = 0x18f394, kAfterPlayMovie = 0x18f39c, kAfterUpdateMpegMovieDecoding1 = 0x18f3bc, kAfterUpdateMpegMovieDecoding2 = 0x18f3cc, kAfterFlushCache3 = 0x18f3dc, kAfterSceGsSyncPath5 = 0x18f3e8, kAfterViewGetCenter = 0x18f3f8, kAfterSceGsSetHalfOffset = 0x18f424, kAfterSceGsSetHalfOffset2 = 0x18f450, kAfterTimer1Handler = 0x18f458, kAfterSetPMODE1 = 0x18f478, kAfterIeGsPutDispEnv = 0x18f494, kAfterSceGsResetGraph = 0x18f4b4, kAfterIeGsPutDrawEnv2 = 0x18f4c4, kAfterSceGsSyncPath6 = 0x18f4d0, kAfterSetPMODE2 = 0x18f4e0, kAfterViewUpdate = 0x18f4e8, kAfterHier = 0x18f4f0, kAfterSceGsSyncPath7 = 0x18f4fc, kAfterFontDmaFontData = 0x18f504, kAfterSceGsSyncPath8 = 0x18f510, kAfterInputAnyKey1 = 0x18f52c, kAfterInputAnyKey2 = 0x18f53c, kAfterTimerGetFieldCount3 = 0x18f54c, kAfterTimerGetFieldCount4 = 0x18f564, kAfterTimerGetFieldCount5 = 0x18f58c, kAfterSetAttractMode = 0x18f5dc, kAfterTimerGetFieldCount6 = 0x18f5e4, kAfterLoadingBarBackground2 = 0x18f5f0, kAfterFontSetCharWidth2 = 0x18f608, kAfterCleanUpShellSound = 0x18f630, kFrameLoop = 0x18ebb0, kReturnArena = 0x18e9fc, kArena3 = 0x18ea18, kArena14 = 0x18ea2c, kArenaOther = 0x18ea40, kFreshStart = 0x18ea48, kNoLegalMovies = 0x18ea90, kUnitMatrix = 0x18eab4, kHaveMatrixArg = 0x18eab8, kFadeAmbient = 0x18ebcc, kFilmClutter = 0x18ec5c, kAskX = 0x18eca8, kReadX = 0x18ecac, kAskLeft = 0x18ecdc, kAskRight = 0x18ed04, kAskAnyKey = 0x18ed2c, kKeyChecked = 0x18ed40, kPickScreen = 0x18ed4c, kLoadBar = 0x18ed68, kTransition = 0x18ed80, kCharIntro = 0x18edc8, kScreenHandler = 0x18ede0, kIncognito = 0x18ee04, kTitle = 0x18ee14, kGameModes1P = 0x18ee9c, kGameModesMP = 0x18eee8, kDeathMatchOptions = 0x18ef34, kChooseTeams = 0x18ef80, kCarSel3 = 0x18efcc, kCarSel4 = 0x18eff8, kCarSel1e = 0x18f024, kCarSel1f = 0x18f050, kLvlSel = 0x18f07c, kAiSel = 0x18f08c, kMovies = 0x18f0f0, kOptions = 0x18f14c, kLoadPrefs = 0x18f198, kSavePrefs = 0x18f1a8, kLoadGame = 0x18f1b8, kLoadLevel = 0x18f1c8, kArenaMovie = 0x18f214, kMidgameMovie = 0x18f260, kRoofMovie = 0x18f270, kEndMovie = 0x18f2bc, kCreditsMovie = 0x18f2e8, kSetOldScreen = 0x18f310, kCheckExit = 0x18f314, kDraw = 0x18f318, kDecodeRequested = 0x18f3c4, kHalfOffsets = 0x18f3d0, kDispEnv = 0x18f47c, kResetCheck = 0x18f498, kResetGraph = 0x18f4a4, kDrawEnv = 0x18f4b8, kRestartTimeOut = 0x18f544, kTimeOut = 0x18f554, kAttract = 0x18f594, kAttractNext = 0x18f5ac, kAttractStart = 0x18f5b0, kLoopEnd = 0x18f5f4, kExit = 0x18f5fc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterInitUINonPersistantGlobalVars:
        goto afterInitUINonPersistantGlobalVars;
    case kAfterViewGetViewCs:
        goto afterViewGetViewCs;
    case kAfterViewSetBgColor:
        goto afterViewSetBgColor;
    case kAfterFogSetFogParms:
        goto afterFogSetFogParms;
    case kAfterUiInitScreens:
        goto afterUiInitScreens;
    case kAfterFontSetCharWidth1:
        goto afterFontSetCharWidth1;
    case kReturnArena:
        goto returnArena;
    case kArena3:
        goto arena3;
    case kArena14:
        goto arena14;
    case kArenaOther:
        goto arenaOther;
    case kFreshStart:
        goto freshStart;
    case kAfterTimerGetFieldCount1:
        goto afterTimerGetFieldCount1;
    case kAfterSetPov1:
        goto afterSetPov1;
    case kNoLegalMovies:
        goto noLegalMovies;
    case kAfterSetPov2:
        goto afterSetPov2;
    case kUnitMatrix:
        goto unitMatrix;
    case kHaveMatrixArg:
        goto haveMatrixArg;
    case kAfterMathfUnitMatrix:
        goto afterMathfUnitMatrix;
    case kAfterSceGsSyncV:
        goto afterSceGsSyncV;
    case kAfterViewSetAmbient:
        goto afterViewSetAmbient;
    case kAfterViewGetDb1:
        goto afterViewGetDb1;
    case kAfterFlushCache1:
        goto afterFlushCache1;
    case kAfterSceGsSyncPath1:
        goto afterSceGsSyncPath1;
    case kAfterIeGsPutDrawEnv1:
        goto afterIeGsPutDrawEnv1;
    case kAfterSceGsSyncPath2:
        goto afterSceGsSyncPath2;
    case kAfterTimerGetFieldCount2:
        goto afterTimerGetFieldCount2;
    case kFrameLoop:
        goto frameLoop;
    case kAfterUiFlashSwap:
        goto afterUiFlashSwap;
    case kAfterUiFlashButtonLegend:
        goto afterUiFlashButtonLegend;
    case kFadeAmbient:
        goto fadeAmbient;
    case kAfterUiFadeAmb:
        goto afterUiFadeAmb;
    case kAfterInputUpdate:
        goto afterInputUpdate;
    case kAfterSoundUpdate:
        goto afterSoundUpdate;
    case kAfterUpdateShellSound:
        goto afterUpdateShellSound;
    case kAfterUpdateShellSFXSoundSample:
        goto afterUpdateShellSFXSoundSample;
    case kAfterSndSetMasterVolume1:
        goto afterSndSetMasterVolume1;
    case kAfterSndSetMasterVolume2:
        goto afterSndSetMasterVolume2;
    case kAfterUiSetScreen:
        goto afterUiSetScreen;
    case kFilmClutter:
        goto filmClutter;
    case kAfterUiFilmClutter:
        goto afterUiFilmClutter;
    case kAskX:
        goto askX;
    case kReadX:
        goto readX;
    case kAfterInputGetInput1:
        goto afterInputGetInput1;
    case kAfterUiButtonTimeDelta1:
        goto afterUiButtonTimeDelta1;
    case kAskLeft:
        goto askLeft;
    case kAfterInputGetInput2:
        goto afterInputGetInput2;
    case kAfterUiButtonTimeDelta2:
        goto afterUiButtonTimeDelta2;
    case kAskRight:
        goto askRight;
    case kAfterInputGetInput3:
        goto afterInputGetInput3;
    case kAfterUiButtonTimeDelta3:
        goto afterUiButtonTimeDelta3;
    case kAskAnyKey:
        goto askAnyKey;
    case kAfterInputGetAnyInput:
        goto afterInputGetAnyInput;
    case kKeyChecked:
        goto keyChecked;
    case kPickScreen:
        goto pickScreen;
    case kAfterUiblackScreen:
        goto afterUiblackScreen;
    case kLoadBar:
        goto loadBar;
    case kAfterLoadingBarBackground1:
        goto afterLoadingBarBackground1;
    case kTransition:
        goto transition;
    case kAfterSetPov3:
        goto afterSetPov3;
    case kAfterUiChangeScreen:
        goto afterUiChangeScreen;
    case kCharIntro:
        goto charIntro;
    case kAfterPlayCharIntro:
        goto afterPlayCharIntro;
    case kScreenHandler:
        goto screenHandler;
    case kIncognito:
        goto incognito;
    case kAfterUiIncognito:
        goto afterUiIncognito;
    case kTitle:
        goto title;
    case kAfterUiTitleMain:
        goto afterUiTitleMain;
    case kAfterSetPov4:
        goto afterSetPov4;
    case kAfterStartShellMusic:
        goto afterStartShellMusic;
    case kGameModes1P:
        goto gameModes1P;
    case kAfterUiGameModes1P:
        goto afterUiGameModes1P;
    case kAfterSetPov5:
        goto afterSetPov5;
    case kGameModesMP:
        goto gameModesMP;
    case kAfterUiGameModesMP:
        goto afterUiGameModesMP;
    case kAfterSetPov6:
        goto afterSetPov6;
    case kDeathMatchOptions:
        goto deathMatchOptions;
    case kAfterUiMPDeathMatchOptions:
        goto afterUiMPDeathMatchOptions;
    case kAfterSetPov7:
        goto afterSetPov7;
    case kChooseTeams:
        goto chooseTeams;
    case kAfterUi4PDMChooseTeams:
        goto afterUi4PDMChooseTeams;
    case kAfterSetPov8:
        goto afterSetPov8;
    case kCarSel3:
        goto carSel3;
    case kAfterUiCarSel1:
        goto afterUiCarSel1;
    case kAfterSetPov9:
        goto afterSetPov9;
    case kCarSel4:
        goto carSel4;
    case kAfterUiCarSel2:
        goto afterUiCarSel2;
    case kAfterSetPov10:
        goto afterSetPov10;
    case kCarSel1e:
        goto carSel1e;
    case kAfterUiCarSel3:
        goto afterUiCarSel3;
    case kAfterSetPov11:
        goto afterSetPov11;
    case kCarSel1f:
        goto carSel1f;
    case kAfterUiCarSel4:
        goto afterUiCarSel4;
    case kAfterSetPov12:
        goto afterSetPov12;
    case kLvlSel:
        goto lvlSel;
    case kAfterUiLvlSel:
        goto afterUiLvlSel;
    case kAiSel:
        goto aiSel;
    case kAfterUiAiSel:
        goto afterUiAiSel;
    case kAfterSetPov13:
        goto afterSetPov13;
    case kMovies:
        goto movies;
    case kAfterUiMovies:
        goto afterUiMovies;
    case kAfterSetPov14:
        goto afterSetPov14;
    case kOptions:
        goto options;
    case kAfterUiOptions:
        goto afterUiOptions;
    case kAfterSetPov15:
        goto afterSetPov15;
    case kLoadPrefs:
        goto loadPrefs;
    case kAfterUiLoadPrefs:
        goto afterUiLoadPrefs;
    case kSavePrefs:
        goto savePrefs;
    case kAfterUiSavePrefs:
        goto afterUiSavePrefs;
    case kLoadGame:
        goto loadGame;
    case kAfterUiLoadGame:
        goto afterUiLoadGame;
    case kLoadLevel:
        goto loadLevel;
    case kAfterUiLoadLevel:
        goto afterUiLoadLevel;
    case kAfterSetPov16:
        goto afterSetPov16;
    case kArenaMovie:
        goto arenaMovie;
    case kAfterUiPlayArenaMovie:
        goto afterUiPlayArenaMovie;
    case kAfterSetPov17:
        goto afterSetPov17;
    case kMidgameMovie:
        goto midgameMovie;
    case kAfterUiPlayMidgameMovie:
        goto afterUiPlayMidgameMovie;
    case kRoofMovie:
        goto roofMovie;
    case kAfterUiPlayRoofMovie:
        goto afterUiPlayRoofMovie;
    case kAfterSetPov18:
        goto afterSetPov18;
    case kEndMovie:
        goto endMovie;
    case kAfterUiPlayEndMovie:
        goto afterUiPlayEndMovie;
    case kAfterSetPov19:
        goto afterSetPov19;
    case kCreditsMovie:
        goto creditsMovie;
    case kAfterUiPlayCreditsMovieEtc:
        goto afterUiPlayCreditsMovieEtc;
    case kAfterSetPov20:
        goto afterSetPov20;
    case kSetOldScreen:
        goto setOldScreen;
    case kCheckExit:
        goto checkExit;
    case kDraw:
        goto draw;
    case kAfterViewGetDb2:
        goto afterViewGetDb2;
    case kAfterFlushCache2:
        goto afterFlushCache2;
    case kAfterSceGsSyncPath3:
        goto afterSceGsSyncPath3;
    case kAfterSceGsSyncPath4:
        goto afterSceGsSyncPath4;
    case kAfterPlayMovie:
        goto afterPlayMovie;
    case kAfterUpdateMpegMovieDecoding1:
        goto afterUpdateMpegMovieDecoding1;
    case kDecodeRequested:
        goto decodeRequested;
    case kAfterUpdateMpegMovieDecoding2:
        goto afterUpdateMpegMovieDecoding2;
    case kHalfOffsets:
        goto halfOffsets;
    case kAfterFlushCache3:
        goto afterFlushCache3;
    case kAfterSceGsSyncPath5:
        goto afterSceGsSyncPath5;
    case kAfterViewGetCenter:
        goto afterViewGetCenter;
    case kAfterSceGsSetHalfOffset:
        goto afterSceGsSetHalfOffset;
    case kAfterSceGsSetHalfOffset2:
        goto afterSceGsSetHalfOffset2;
    case kAfterTimer1Handler:
        goto afterTimer1Handler;
    case kAfterSetPMODE1:
        goto afterSetPMODE1;
    case kDispEnv:
        goto dispEnv;
    case kAfterIeGsPutDispEnv:
        goto afterIeGsPutDispEnv;
    case kResetCheck:
        goto resetCheck;
    case kResetGraph:
        goto resetGraph;
    case kAfterSceGsResetGraph:
        goto afterSceGsResetGraph;
    case kDrawEnv:
        goto drawEnv;
    case kAfterIeGsPutDrawEnv2:
        goto afterIeGsPutDrawEnv2;
    case kAfterSceGsSyncPath6:
        goto afterSceGsSyncPath6;
    case kAfterSetPMODE2:
        goto afterSetPMODE2;
    case kAfterViewUpdate:
        goto afterViewUpdate;
    case kAfterHier:
        goto afterHier;
    case kAfterSceGsSyncPath7:
        goto afterSceGsSyncPath7;
    case kAfterFontDmaFontData:
        goto afterFontDmaFontData;
    case kAfterSceGsSyncPath8:
        goto afterSceGsSyncPath8;
    case kAfterInputAnyKey1:
        goto afterInputAnyKey1;
    case kAfterInputAnyKey2:
        goto afterInputAnyKey2;
    case kRestartTimeOut:
        goto restartTimeOut;
    case kAfterTimerGetFieldCount3:
        goto afterTimerGetFieldCount3;
    case kTimeOut:
        goto timeOut;
    case kAfterTimerGetFieldCount4:
        goto afterTimerGetFieldCount4;
    case kAfterTimerGetFieldCount5:
        goto afterTimerGetFieldCount5;
    case kAttract:
        goto attract;
    case kAttractNext:
        goto attractNext;
    case kAttractStart:
        goto attractStart;
    case kAfterSetAttractMode:
        goto afterSetAttractMode;
    case kAfterTimerGetFieldCount6:
        goto afterTimerGetFieldCount6;
    case kAfterLoadingBarBackground2:
        goto afterLoadingBarBackground2;
    case kLoopEnd:
        goto loopEnd;
    case kExit:
        goto exit;
    case kAfterFontSetCharWidth2:
        goto afterFontSetCharWidth2;
    case kAfterCleanUpShellSound:
        goto afterCleanUpShellSound;
    default:
        return;
    }
    call.open64(0x70, {{s1, 0x20}, {s0, 0x10}, {ra, 0x60}, {packetPage, 0x50}, {parity, 0x40}});
    call.leave(s0, 1);
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(frames));
    if (call.callGuest(8, kInitUINonPersistantGlobalVars, kAfterInitUINonPersistantGlobalVars)) return;
afterInitUINonPersistantGlobalVars:
    call.leave(a0, 0);
    if (call.callGuest(8, kViewGetViewCs, kAfterViewGetViewCs)) return;
afterViewGetViewCs:
    call.move(s1, v0);
    call.leave(a0, 0);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kViewSetBgColor, kAfterViewSetBgColor)) return;
afterViewSetBgColor:
    f[13] = call.read<uint32_t>(0x4f94bc); // 6000.0f
    call.leave(a0, 0);
    f[12] = call.read<uint32_t>(0x4f94c0); // 4095.0f
    call.leave(a1, 0);
    call.leave(at, 0x437e0000); // 254.0f
    f[14] = call.reg(at);
    f[15] = f[13];
    call.leave(a2, 0);
    if (call.callGuest(8, kFogSetFogParms, kAfterFogSetFogParms)) return;
afterFogSetFogParms:
    call.move(a0, s1);
    if (call.callGuest(8, kUiInitScreens, kAfterUiInitScreens)) return;
afterUiInitScreens:
    call.leave(a0, 0);
    call.leave(a1, 0xc0);
    if (call.callGuest(8, kFontSetCharWidth, kAfterFontSetCharWidth1)) return;
afterFontSetCharWidth1:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2364));
    call.leave(v0, call.read<uint32_t>(sym::playLegalMovies));
    if (call.reg64(v1) != call.reg64(s0))
        goto freshStart;
    call.leave(v0, call.read<uint32_t>(sym::playerChosenGameMode));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2308));
    call.write<uint32_t>(call.reg(a0) + 0x235c, call.reg(v0));
    if (call.reg64(v1) != call.reg64(s0))
        goto returnArena;
    call.leave(v0, 0x6c);
    call.write<uint32_t>(sym::screen, call.reg(v0));
    goto unitMatrix;
returnArena:
    call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x2354));
    call.leave(v0, 0xe);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto arena3;
    }
    call.leave(v0, 0x6a);
    call.write<uint32_t>(sym::screen, call.reg(v0));
    goto unitMatrix;
arena3:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x14);
        if (c)
            goto arena14;
    }
    call.leave(v0, 0x64);
    call.write<uint32_t>(sym::screen, call.reg(v0));
    goto unitMatrix;
arena14:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x5a);
        if (c)
            goto arenaOther;
    }
    call.leave(v0, 0x6b);
    call.write<uint32_t>(sym::screen, call.reg(v0));
    goto unitMatrix;
arenaOther:
    call.write<uint32_t>(sym::screen, call.reg(v0));
    goto unitMatrix;
freshStart:
    {
        const bool c = call.reg64(v0) != call.reg64(s0);
        call.leave(v0, 0x480000);
        if (c)
            goto noLegalMovies;
    }
    call.leave(v0, 8);
    call.leave(v1, 0xc8);
    call.write<uint32_t>(sym::screen, call.reg(v0));
    call.write<uint32_t>(sym::nextMovie, call.reg(v1));
    call.write<uint32_t>(sym::movieEnable, call.reg(s0));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount1)) return;
afterTimerGetFieldCount1:
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(a1, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x62ac); // pov_x+0x74
    f[13] = call.read<uint32_t>(call.reg(a0) + 0x6464); // pov_y+0x74
    f[14] = call.read<uint32_t>(call.reg(a1) + 0x661c); // pov_z+0x74
    call.write<uint32_t>(sym::movieStartTime, call.reg(v0));
    if (call.callGuest(8, kSetPov, kAfterSetPov1)) return;
afterSetPov1:
    call.leave(a0, call.reg(s1) + 0x20);
    goto haveMatrixArg;
noLegalMovies:
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x6238);
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x63f0); // pov_y
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x65a8); // pov_z
    call.write<uint32_t>(sym::screen, 0);
    call.write<uint32_t>(sym::nextMovie, 0);
    if (call.callGuest(8, kSetPov, kAfterSetPov2)) return;
afterSetPov2:
    call.write<uint32_t>(sym::movieEnable, call.reg(s0));
unitMatrix:
    call.leave(a0, call.reg(s1) + 0x20);
haveMatrixArg:
    call.leave(parity, 2);
    if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix)) return;
afterMathfUnitMatrix:
    call.leave(s0, 1);
    call.leave(v0, 0x500000);
    call.leave(a0, 0);
    call.write<uint32_t>(call.reg(v0) - 0x1b80, 0); // gUiReturn
    call.leave(packetPage, 0x500000);
    if (call.callGuest(8, kSceGsSyncV, kAfterSceGsSyncV)) return;
afterSceGsSyncV:
    call.leave(frames, 0);
    call.leave(v0, call.reg64(v0) < 0x1ull);
    call.leave(v1, 3);
    f[12] = call.read<uint32_t>(sym::amb_r);
    if (call.reg64(v0) == 0)
        call.leave64(parity, call.reg64(v1));
    f[13] = call.read<uint32_t>(sym::amb_g);
    f[14] = call.read<uint32_t>(sym::amb_b);
    call.write<uint32_t>(call.sp() + 8, call.reg(v0));
    if (call.callGuest(8, kViewSetAmbient, kAfterViewSetAmbient)) return;
afterViewSetAmbient:
    call.leave(at, 0x3fc00000); // 1.5f
    f[0] = call.reg(at);
    call.leave(a0, 0);
    call.write<uint32_t>(sym::amb_level, call.reg(s0));
    call.write<uint32_t>(sym::ambFadeRate, f[0]);
    if (call.callGuest(8, kViewGetDb, kAfterViewGetDb1)) return;
afterViewGetDb1:
    call.move(s1, v0);
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kAfterFlushCache1)) return;
afterFlushCache1:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath1)) return;
afterSceGsSyncPath1:
    call.move(a0, s1);
    call.leave(a1, 0);
    call.leave(a2, 1);
    if (call.callGuest(8, kIeGsPutDrawEnv, kAfterIeGsPutDrawEnv1)) return;
afterIeGsPutDrawEnv1:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath2)) return;
afterSceGsSyncPath2:
    call.leave(v1, call.reg(packetPage) - 0x1bb0);
    call.leaveCopy(v0, 0);
    tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x10), &call.ctx->r[v0]);
    call.leave(a0, 0x70000000);
    tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x20), &call.ctx->r[v0]);
    call.leave64(a0, call.reg64(a0) | 0x2ull);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave(a1, 0xe);
    call.leave(v0, 0x480000);
    call.write<uint32_t>(call.reg(packetPage) - 0x1bb0, call.reg(a0));
    call.write<uint32_t>(call.reg(v0) + 0x6760, call.reg(s0)); // screenFading
    call.leave(a2, 0x10000000);
    call.leave(a3, 0x8001);
    call.leave(t0, 0x22);
    call.write<uint64_t>(call.reg(v1) + 0x18, call.reg64(a1));
    call.write<uint32_t>(call.reg(v1) + 0x14, call.reg(a2));
    call.write<uint32_t>(call.reg(v1) + 0x10, call.reg(a3));
    call.write<uint64_t>(call.reg(v1) + 0x28, call.reg64(t0));
    call.write<uint8_t>(call.reg(v1) + 0x20, call.reg(parity));
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount2)) return;
afterTimerGetFieldCount2:
    call.leave(v1, call.read<uint32_t>(sym::exitUi));
    call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
    call.write<uint32_t>(sym::startedIntroMovie, 0);
    if (call.reg64(v1) != 0)
        goto exit;
    call.leave(v0, call.read<uint32_t>(sym::flashEnable));
frameLoop:
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(sym::amb_level));
        goto fadeAmbient;
    }
    if (call.callGuest(8, kUiFlashSwap, kAfterUiFlashSwap))
        return;
afterUiFlashSwap:
    call.leave(a0, call.read<uint32_t>(sym::buttonToFlash));
    if (call.callGuest(8, kUiFlashButtonLegend, kAfterUiFlashButtonLegend)) return;
afterUiFlashButtonLegend:
    call.leave(a0, call.read<uint32_t>(sym::amb_level));
fadeAmbient:
    call.leave(s0, 0x10000);
    f[12] = call.read<uint32_t>(sym::ambFadeRate);
    call.leave64(s0, call.reg64(s0) | 0xa144ull);
    if (call.callGuest(8, kUiFadeAmb, kAfterUiFadeAmb)) return;
afterUiFadeAmb:
    if (call.callGuest(8, kInputUpdate, kAfterInputUpdate))
        return;
afterInputUpdate:
    if (call.callGuest(8, kSoundUpdate, kAfterSoundUpdate))
        return;
afterSoundUpdate:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kUpdateShellSound, kAfterUpdateShellSound)) return;
afterUpdateShellSound:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(a1, call.read<uint32_t>(sym::gPlaySFXSample));
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kUpdateShellSFXSoundSample, kAfterUpdateShellSFXSoundSample)) return;
afterUpdateShellSFXSoundSample:
    call.leave(v1, call.read<uint32_t>(sym::uiSFXVolume));
    call.leave(v0, call.read<uint32_t>(sym::oldUiSFXVolume));
    call.move(a1, v1);
    if (call.reg64(v0) == call.reg64(v1))
        goto afterSndSetMasterVolume1;
    call.write<uint32_t>(sym::oldUiSFXVolume, call.reg(v1));
    call.leave(a0, 0);
    if (call.callGuest(8, kSndSetMasterVolume, kAfterSndSetMasterVolume1)) return;
afterSndSetMasterVolume1:
    call.leave(v0, call.read<uint32_t>(sym::oldUiMusicVolume));
    call.leave(v1, call.read<uint32_t>(sym::uiMusicVolume));
    call.move(a1, v1);
    if (call.reg64(v0) == call.reg64(v1))
        goto afterSndSetMasterVolume2;
    call.write<uint32_t>(sym::oldUiMusicVolume, call.reg(v1));
    call.leave(a0, 1);
    if (call.callGuest(8, kSndSetMasterVolume, kAfterSndSetMasterVolume2)) return;
afterSndSetMasterVolume2:
    call.leave(v1, call.read<uint32_t>(sym::select));
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(sym::shell));
        goto filmClutter;
    }
    if (call.callGuest(8, kUiSetScreen, kAfterUiSetScreen))
        return;
afterUiSetScreen:
    call.leave(a0, call.read<uint32_t>(sym::shell));
filmClutter:
    call.leave(a1, call.reg(a0) + 0x2120);
    call.leave(a0, call.reg(a0) + 0x1fd0);
    if (call.callGuest(8, kUiFilmClutter, kAfterUiFilmClutter)) return;
afterUiFilmClutter:
    call.leave(v0, call.read<uint32_t>(sym::movieRequested));
    call.leave(v1, call.read<uint32_t>(sym::screen));
    if (call.reg64(v0) == 0)
        goto pickScreen;
    call.leave(v0, call.reg(v1) - 0x3);
    call.leave(v0, call.reg64(v0) < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, 0x4000);
        goto readX;
    }
    call.leave(v0, 0x1e);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1f);
        if (c)
            goto askX;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto askX;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto askX;
    }
    if (call.reg64(v1) != call.reg64(v0))
        goto askAnyKey;
askX:
    call.leave(a0, 0x4000);
readX:
    call.leave(a1, 0);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput1)) return;
afterInputGetInput1:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::save_X_btnPress));
        if (c)
            goto askLeft;
    }
    call.leave(v1, call.read<uint32_t>(sym::keyPressDuringMovie));
    if (call.reg64(v0) != 0)
        goto keyChecked;
    call.leave(v0, 1);
    call.write<uint32_t>(sym::keyPressDuringMovie, call.reg(v0));
    call.write<uint32_t>(sym::xBtnInterruptedMovie, call.reg(v0));
    if (call.callGuest(8, kUiButtonTimeDelta, kAfterUiButtonTimeDelta1)) return;
afterUiButtonTimeDelta1:
    call.leave(v1, call.read<uint32_t>(sym::keyPressDuringMovie));
    goto keyChecked;
askLeft:
    call.leave(a0, 0x80);
    call.leave(a1, 0);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput2)) return;
afterInputGetInput2:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto askRight;
    }
    call.write<uint32_t>(sym::keyPressDuringMovie, call.reg(v0));
    call.write<uint32_t>(sym::DPadLeftInterruptedMovie, call.reg(v0));
    if (call.callGuest(8, kUiButtonTimeDelta, kAfterUiButtonTimeDelta2)) return;
afterUiButtonTimeDelta2:
    call.leave(v1, call.read<uint32_t>(sym::keyPressDuringMovie));
    goto keyChecked;
askRight:
    call.leave(a0, 0x20);
    call.leave(a1, 0);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput3)) return;
afterInputGetInput3:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto askAnyKey;
    }
    call.write<uint32_t>(sym::keyPressDuringMovie, call.reg(v0));
    call.write<uint32_t>(sym::DPadRightInterruptedMovie, call.reg(v0));
    if (call.callGuest(8, kUiButtonTimeDelta, kAfterUiButtonTimeDelta3)) return;
afterUiButtonTimeDelta3:
    call.leave(v1, call.read<uint32_t>(sym::keyPressDuringMovie));
    goto keyChecked;
askAnyKey:
    call.leave(a0, 0);
    if (call.callGuest(8, kInputGetAnyInput, kAfterInputGetAnyInput)) return;
afterInputGetAnyInput:
    call.leave(v0, 0 < call.reg64(v0));
    call.write<uint32_t>(sym::keyPressDuringMovie, call.reg(v0));
    call.leave(v1, call.read<uint32_t>(sym::keyPressDuringMovie));
keyChecked:
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint32_t>(sym::approxMovieFrames, 0);
        goto pickScreen;
    }
pickScreen:
    call.leave(v0, call.read<uint32_t>(sym::blackScreenCount));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::LoadBarScreenCount));
        if (c)
            goto loadBar;
    }
    if (call.callGuest(8, kUiblackScreen, kAfterUiblackScreen))
        return;
afterUiblackScreen:
    call.leave(v0, call.read<uint32_t>(sym::exitUi));
    goto draw;
loadBar:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::transitioning));
        if (c)
            goto transition;
    }
    if (call.callGuest(8, kLoadingBarBackground, kAfterLoadingBarBackground1))
        return;
afterLoadingBarBackground1:
    call.leave(v0, call.read<uint32_t>(sym::exitUi));
    goto draw;
transition:
    call.leave(v1, 1);
    {
        const bool c = call.reg64(v0) != call.reg64(v1);
        call.leave(v0, call.read<uint32_t>(sym::startNewStory));
        if (c)
            goto charIntro;
    }
    call.leave(v0, call.read<uint32_t>(sym::flashEnable));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::exitUi));
        if (c)
            goto draw;
    }
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x62ac); // pov_x+0x74
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6464); // pov_y+0x74
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x661c);
    if (call.callGuest(8, kSetPov, kAfterSetPov3)) return;
afterSetPov3:
    call.leave(a0, call.read<uint32_t>(sym::oldScreen));
    call.leave(a1, call.read<uint32_t>(sym::nextScreen));
    if (call.callGuest(8, kUiChangeScreen, kAfterUiChangeScreen)) return;
afterUiChangeScreen:
    call.leave(v0, call.read<uint32_t>(sym::exitUi));
    goto draw;
charIntro:
    {
        const bool c = call.reg64(v0) != call.reg64(v1);
        call.leave(v1, call.read<uint32_t>(sym::screen));
        if (c)
            goto screenHandler;
    }
    if (call.callGuest(8, kPlayCharIntro, kAfterPlayCharIntro))
        return;
afterPlayCharIntro:
    call.leave(v0, call.read<uint32_t>(sym::exitUi));
    goto draw;
screenHandler:
    call.leave(v0, call.reg64(v1) < 0x6eull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto checkExit;
    }
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) - 0x5170);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x18ee14: goto title; case 0x18ee9c: goto gameModes1P; case 0x18eee8: goto gameModesMP; case 0x18efcc: goto carSel3; case 0x18eff8: goto carSel4; case 0x18f07c: goto lvlSel; case 0x18f314: goto checkExit; case 0x18f08c: goto aiSel; case 0x18ee04: goto incognito; case 0x18f1b8: goto loadGame; case 0x18f14c: goto options; case 0x18f0f0: goto movies; case 0x18ef80: goto chooseTeams; case 0x18f198: goto loadPrefs; case 0x18f1a8: goto savePrefs; case 0x18ef34: goto deathMatchOptions; case 0x18f024: goto carSel1e; case 0x18f050: goto carSel1f; case 0x18f1c8: goto loadLevel; case 0x18f260: goto midgameMovie; case 0x18f214: goto arenaMovie; case 0x18f270: goto roofMovie; case 0x18f2bc: goto endMovie; case 0x18f2e8: goto creditsMovie; default: break; }
        call.jumpGuest(target);
        return;
    }
incognito:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiIncognito, kAfterUiIncognito)) return;
afterUiIncognito:
    call.leave(v0, 8);
    goto setOldScreen;
title:
    call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::playLegalMovies, 0);
        goto checkExit;
    }
    call.leave(v0, call.read<uint32_t>(sym::movieRequested));
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(sym::playLegalMovies, 0);
        goto checkExit;
    }
    call.leave(v0, call.read<uint32_t>(sym::startedIntroMovie));
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(sym::playLegalMovies, 0);
        goto checkExit;
    }
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiTitleMain, kAfterUiTitleMain)) return;
afterUiTitleMain:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov4)) return;
afterSetPov4:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.write<uint32_t>(sym::oldScreen, 0);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kStartShellMusic, kAfterStartShellMusic)) return;
afterStartShellMusic:
    call.write<uint32_t>(sym::playLegalMovies, 0);
    goto checkExit;
gameModes1P:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiGameModes1P, kAfterUiGameModes1P)) return;
afterUiGameModes1P:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov5)) return;
afterSetPov5:
    call.leave(v0, 1);
    goto setOldScreen;
gameModesMP:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiGameModesMP, kAfterUiGameModesMP)) return;
afterUiGameModesMP:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov6)) return;
afterSetPov6:
    call.leave(v0, 2);
    goto setOldScreen;
deathMatchOptions:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiMPDeathMatchOptions, kAfterUiMPDeathMatchOptions)) return;
afterUiMPDeathMatchOptions:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov7)) return;
afterSetPov7:
    call.leave(v0, 0x16);
    goto setOldScreen;
chooseTeams:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUi4PDMChooseTeams, kAfterUi4PDMChooseTeams)) return;
afterUi4PDMChooseTeams:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov8)) return;
afterSetPov8:
    call.leave(v0, 0x12);
    goto setOldScreen;
carSel3:
    if (call.callGuest(8, kUiCarSel, kAfterUiCarSel1))
        return;
afterUiCarSel1:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x6244); // pov_x+0xc
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x63fc); // pov_y+0xc
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x65b4);
    if (call.callGuest(8, kSetPov, kAfterSetPov9)) return;
afterSetPov9:
    call.leave(v0, 3);
    goto setOldScreen;
carSel4:
    if (call.callGuest(8, kUiCarSel, kAfterUiCarSel2))
        return;
afterUiCarSel2:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x6244); // pov_x+0xc
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x63fc); // pov_y+0xc
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x65b4);
    if (call.callGuest(8, kSetPov, kAfterSetPov10)) return;
afterSetPov10:
    call.leave(v0, 4);
    goto setOldScreen;
carSel1e:
    if (call.callGuest(8, kUiCarSel, kAfterUiCarSel3))
        return;
afterUiCarSel3:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x6244); // pov_x+0xc
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x63fc); // pov_y+0xc
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x65b4);
    if (call.callGuest(8, kSetPov, kAfterSetPov11)) return;
afterSetPov11:
    call.leave(v0, 0x1e);
    goto setOldScreen;
carSel1f:
    if (call.callGuest(8, kUiCarSel, kAfterUiCarSel4))
        return;
afterUiCarSel4:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x6244); // pov_x+0xc
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x63fc); // pov_y+0xc
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x65b4);
    if (call.callGuest(8, kSetPov, kAfterSetPov12)) return;
afterSetPov12:
    call.leave(v0, 0x1f);
    goto setOldScreen;
lvlSel:
    if (call.callGuest(8, kUiLvlSel, kAfterUiLvlSel))
        return;
afterUiLvlSel:
    call.leave(v0, 5);
    goto setOldScreen;
aiSel:
    call.leave(s0, 1);
    call.write<uint32_t>(sym::carInfo, 0);
    call.write<uint32_t>(sym::shortMovies, call.reg(s0));
    if (call.callGuest(8, kUiAiSel, kAfterUiAiSel)) return;
afterUiAiSel:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov13)) return;
afterSetPov13:
    call.leave(v0, 7);
    call.leave(v1, call.read<uint32_t>(sym::save_X_btnPress));
    call.write<uint32_t>(sym::oldScreen, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto checkExit;
    call.write<uint32_t>(sym::save_X_btnPress, call.reg(s0));
    goto checkExit;
movies:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiMovies, kAfterUiMovies)) return;
afterUiMovies:
    call.leave(v1, call.read<uint32_t>(sym::storyTriggered));
    call.leave(v0, 0xffffffff);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, 0xb);
        goto setOldScreen;
    }
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(a1, 0x480000);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov14)) return;
afterSetPov14:
    call.leave(v0, 0xb);
    goto setOldScreen;
options:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiOptions, kAfterUiOptions)) return;
afterUiOptions:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov15)) return;
afterSetPov15:
    call.leave(v0, 0xa);
    goto setOldScreen;
loadPrefs:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiLoadPrefs, kAfterUiLoadPrefs)) return;
afterUiLoadPrefs:
    call.leave(v0, 0x14);
    goto setOldScreen;
savePrefs:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiSavePrefs, kAfterUiSavePrefs)) return;
afterUiSavePrefs:
    call.leave(v0, 0x14);
    goto setOldScreen;
loadGame:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiLoadGame, kAfterUiLoadGame)) return;
afterUiLoadGame:
    call.leave(v0, 9);
    goto setOldScreen;
loadLevel:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiLoadLevel, kAfterUiLoadLevel)) return;
afterUiLoadLevel:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov16)) return;
afterSetPov16:
    call.leave(v0, 0x5a);
    goto setOldScreen;
arenaMovie:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiPlayArenaMovie, kAfterUiPlayArenaMovie)) return;
afterUiPlayArenaMovie:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov17)) return;
afterSetPov17:
    call.leave(v0, 0x6a);
    goto setOldScreen;
midgameMovie:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiPlayMidgameMovie, kAfterUiPlayMidgameMovie)) return;
afterUiPlayMidgameMovie:
    call.leave(v0, 0x64);
    goto setOldScreen;
roofMovie:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiPlayRoofMovie, kAfterUiPlayRoofMovie)) return;
afterUiPlayRoofMovie:
    call.leave(v0, call.read<uint32_t>(sym::screen));
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    call.leave(v1, call.reg(v1) + 0x6238); // pov_x
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + 0x65a8); // pov_z
    call.leave(a1, 0x480000);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x63f0); // pov_y
    call.leave(v0, call.reg(v0) + call.reg(a1));
    f[12] = call.read<uint32_t>(call.reg(v1));
    f[13] = call.read<uint32_t>(call.reg(v0));
    f[14] = call.read<uint32_t>(call.reg(a0));
    if (call.callGuest(8, kSetPov, kAfterSetPov18)) return;
afterSetPov18:
    call.leave(v0, 0x6b);
    goto setOldScreen;
endMovie:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiPlayEndMovie, kAfterUiPlayEndMovie)) return;
afterUiPlayEndMovie:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x62ac); // pov_x+0x74
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6464); // pov_y+0x74
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x661c);
    if (call.callGuest(8, kSetPov, kAfterSetPov19)) return;
afterSetPov19:
    call.leave(v0, 0x6c);
    goto setOldScreen;
creditsMovie:
    call.write<uint32_t>(sym::delayMovieFlag, 0);
    if (call.callGuest(8, kUiPlayCreditsMovieEtc, kAfterUiPlayCreditsMovieEtc)) return;
afterUiPlayCreditsMovieEtc:
    call.leave(v0, 0x480000);
    call.leave(v1, 0x480000);
    call.leave(a0, 0x480000);
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x62ac); // pov_x+0x74
    f[13] = call.read<uint32_t>(call.reg(v1) + 0x6464); // pov_y+0x74
    f[14] = call.read<uint32_t>(call.reg(a0) + 0x661c);
    if (call.callGuest(8, kSetPov, kAfterSetPov20)) return;
afterSetPov20:
    call.leave(v0, 0x6d);
setOldScreen:
    call.write<uint32_t>(sym::oldScreen, call.reg(v0));
checkExit:
    call.leave(v0, call.read<uint32_t>(sym::exitUi));
draw:
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
        goto exit;
    call.leave(s0, call.reg(packetPage) - 0x1bb0);
    if (call.callGuest(8, kViewGetDb, kAfterViewGetDb2)) return;
afterViewGetDb2:
    call.write<uint8_t>(call.reg(s0) + 0x20, call.reg(parity));
    call.move(s1, v0);
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kAfterFlushCache2)) return;
afterFlushCache2:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath3)) return;
afterSceGsSyncPath3:
    call.leave(v0, 0x7fff0000);
    call.leave(a0, 0x10000000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) | 0xa020ull);
    call.leave64(s0, call.reg64(s0) & call.reg64(v0));
    call.leave(v1, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x18f35c))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), 0); // D2_QWC
    call.leave64(v1, call.reg64(v1) | 0xa030ull);
    call.leave(v0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x18f368))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(s0)); // D2_TADR
    call.leave64(v0, call.reg64(v0) | 0xe010ull);
    call.leave(a0, 4);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x18f374))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(a0)); // D_STAT
    call.leave(v1, 0x10000000);
    call.leave64(v1, call.reg64(v1) | 0xa000ull);
    call.leave(v0, 0x145);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x18f384))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(v0)); // D2_CHCR
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath4)) return;
afterSceGsSyncPath4:
    if (call.callGuest(8, kPlayMovie, kAfterPlayMovie))
        return;
afterPlayMovie:
    call.leave(v0, call.read<uint32_t>(sym::movieRequested));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
        if (c)
            goto halfOffsets;
    }
    if (call.reg64(v0) == 0)
        goto decodeRequested;
    call.leave(a0, call.read<uint32_t>(sym::keyPressDuringMovie));
    call.leave64(a0, call.reg64(a0) ^ 0x1ull);
    if (call.callGuest(8, kUpdateMpegMovieDecoding, kAfterUpdateMpegMovieDecoding1)) return;
afterUpdateMpegMovieDecoding1:
    call.write<uint32_t>(sym::keyPressDuringMovie, 0);
    goto halfOffsets;
decodeRequested:
    call.leave(a0, 1);
    if (call.callGuest(8, kUpdateMpegMovieDecoding, kAfterUpdateMpegMovieDecoding2)) return;
afterUpdateMpegMovieDecoding2:
    call.write<uint32_t>(sym::keyPressDuringMovie, 0);
halfOffsets:
    call.leave(a0, 0);
    call.leave64(s0, call.reg64(frames) & 0x1ull);
    if (call.callGuest(8, kFlushCache, kAfterFlushCache3)) return;
afterFlushCache3:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath5)) return;
afterSceGsSyncPath5:
    call.leave(a0, 0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetCenter, kAfterViewGetCenter)) return;
afterViewGetCenter:
    call.leave(a2, call.read<uint16_t>((call.sp() + 4)));
    call.leave(v0, call.reg(s1) + 0x90);
    call.leave(a3, call.read<uint32_t>(call.sp() + 8));
    call.leave(a0, call.reg(s1) + 0x200);
    call.leave(a2, call.reg(a2) << 16);
    call.leave64(a1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.sp()))));
    call.leave(a3, call.reg(a3) << 16);
    if (call.reg64(s0) == 0)
        call.leave64(a0, call.reg64(v0));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 16));
    call.leave(a3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a3)) >> 16));
    if (call.callGuest(8, kSceGsSetHalfOffset, kAfterSceGsSetHalfOffset)) return;
afterSceGsSetHalfOffset:
    call.leave(a2, call.read<uint16_t>((call.sp() + 4)));
    call.leave(v0, call.reg(s1) + 0x110);
    call.leave(a3, call.read<uint32_t>(call.sp() + 8));
    call.leave(a0, call.reg(s1) + 0x280);
    call.leave(a2, call.reg(a2) << 16);
    call.leave64(a1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.sp()))));
    call.leave(a3, call.reg(a3) << 16);
    if (call.reg64(s0) == 0)
        call.leave64(a0, call.reg64(v0));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 16));
    call.leave(a3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a3)) >> 16));
    if (call.callGuest(8, kSceGsSetHalfOffset2, kAfterSceGsSetHalfOffset2)) return;
afterSceGsSetHalfOffset2:
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    if (call.callGuest(8, kTimer1Handler, kAfterTimer1Handler)) return;
afterTimer1Handler:
    call.leave(v1, call.read<uint32_t>(sym::memcardInitDone));
    call.leave(v0, call.reg(frames) + 1);
    if (call.reg64(v1) != 0)
        call.leave64(frames, call.reg64(v0));
    call.leave(s0, call.reg64(frames) < 0x5ull);
    if (call.reg64(s0) != 0)
        goto dispEnv;
    call.leave(a0, 1);
    if (call.callGuest(8, kSetPMODE, kAfterSetPMODE1)) return;
afterSetPMODE1:
    call.leave(v1, call.read<uint32_t>(sym::memcardInitDone));
dispEnv:
    call.leave(v0, 1);
    if (call.reg64(v1) != 0)
        goto resetCheck;
    call.move(a0, s1);
    call.leave(a1, 0);
    call.leave(a2, 0);
    if (call.callGuest(8, kIeGsPutDispEnv, kAfterIeGsPutDispEnv)) return;
afterIeGsPutDispEnv:
    call.leave(v0, 1);
resetCheck:
    call.move(a0, s1);
    if (call.reg64(frames) != call.reg64(v0))
        goto drawEnv;
    call.leave(a0, 0);
resetGraph:
    call.leave(a1, 1);
    call.leave(a2, 2);
    call.leave(a3, 0);
    if (call.callGuest(8, kSceGsResetGraph, kAfterSceGsResetGraph)) return;
afterSceGsResetGraph:
    call.move(a0, s1);
drawEnv:
    call.leave(a1, 0);
    call.leave(a2, 1);
    if (call.callGuest(8, kIeGsPutDrawEnv, kAfterIeGsPutDrawEnv2)) return;
afterIeGsPutDrawEnv2:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath6)) return;
afterSceGsSyncPath6:
    if (call.reg64(s0) != 0)
        goto afterSetPMODE2;
    call.leave(a0, 1);
    if (call.callGuest(8, kSetPMODE, kAfterSetPMODE2)) return;
afterSetPMODE2:
    call.leave(a0, 0);
    if (call.callGuest(8, kViewUpdate, kAfterViewUpdate)) return;
afterViewUpdate:
    call.leave(a0, 0);
    if (call.callGuest(8, kHier, kAfterHier)) return;
afterHier:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath7)) return;
afterSceGsSyncPath7:
    if (call.callGuest(8, kFontDmaFontData, kAfterFontDmaFontData))
        return;
afterFontDmaFontData:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath8)) return;
afterSceGsSyncPath8:
    call.leave64(a1, call.reg64(parity) ^ 0x2ull);
    call.leave(v0, 3);
    call.leave(v1, 2);
    call.move(parity, v0);
    call.leave(a0, 0);
    if (call.reg64(a1) != 0)
        call.leave64(parity, call.reg64(v1));
    if (call.callGuest(8, kInputAnyKey, kAfterInputAnyKey1))
        return;
afterInputAnyKey1:
    if (call.reg64(v0) != 0)
        goto restartTimeOut;
    call.leave(a0, 1);
    if (call.callGuest(8, kInputAnyKey, kAfterInputAnyKey2)) return;
afterInputAnyKey2:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::screen));
        if (c)
            goto timeOut;
    }
restartTimeOut:
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount3))
        return;
afterTimerGetFieldCount3:
    call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
    call.leave(v0, call.read<uint32_t>(sym::screen));
timeOut:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::exitUi));
        if (c)
            goto loopEnd;
    }
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount4))
        return;
afterTimerGetFieldCount4:
    call.leave(v1, call.read<uint32_t>(sym::startTimeOut));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 9001);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::exitUi));
        if (c)
            goto loopEnd;
    }
    call.leave(v0, call.read<uint32_t>(sym::movieIsPlaying));
    call.leave(a0, call.read<uint32_t>(sym::attractModeLevel));
    if (call.reg64(v0) == 0)
        goto attract;
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount5))
        return;
afterTimerGetFieldCount5:
    call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
    goto afterLoadingBarBackground2;
attract:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 8);
    call.leave(a0, call.reg(a0) + 1);
    if (call.reg64(v0) != 0)
        goto attractNext;
    call.leave(a0, 0);
    call.write<uint32_t>(sym::attractModeLevel, 0);
    goto attractStart;
attractNext:
    call.write<uint32_t>(sym::attractModeLevel, call.reg(a0));
attractStart:
    call.leave(v1, 0x480000);
    call.leave(a0, call.reg(a0) << 2);
    call.leave(v1, call.reg(v1) + 0x6b08); // attract_Levels
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.leave(v0, 0x10000);
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.write<uint32_t>(call.reg(a1) + 0x2354, call.reg(v1));
    if (call.callGuest(8, kSetAttractMode, kAfterSetAttractMode)) return;
afterSetAttractMode:
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount6))
        return;
afterTimerGetFieldCount6:
    call.leave(v0, call.reg(v0) - 0x21fc);
    call.write<uint32_t>(sym::startTimeOut, call.reg(v0));
    if (call.callGuest(8, kLoadingBarBackground, kAfterLoadingBarBackground2)) return;
afterLoadingBarBackground2:
    call.leave(v0, call.read<uint32_t>(sym::exitUi));
loopEnd:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::flashEnable));
        if (c) { if (call.checkpoint(32, kFrameLoop)) { return; } goto frameLoop; }
    }
exit:
    call.leave(a0, 0);
    call.leave(a1, 0xc0);
    if (call.callGuest(8, kFontSetCharWidth, kAfterFontSetCharWidth2)) return;
afterFontSetCharWidth2:
    call.leave(a1, call.read<uint32_t>(sym::shell));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 0x10000);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x235c));
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.write<uint32_t>(sym::playerChosenGameMode, call.reg(v1));
    if (call.callGuest(8, kCleanUpShellSound, kAfterCleanUpShellSound)) return;
afterCleanUpShellSound:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    call.leave(v0, 1);
    call.close64(0x70, {{packetPage, 0x50}, {parity, 0x40}, {frames, 0x30}, {s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x18e948, 0x18e96cu, 0x18e974u, 0x18e98cu, 0x18e9b0u, 0x18e9b8u, 0x18e9c4u, 0x18e9fcu, 0x18ea18u, 0x18ea2cu, 0x18ea40u, 0x18ea48u, 0x18ea68u, 0x18ea88u, 0x18ea90u, 0x18eab0u, 0x18eab4u, 0x18eab8u, 0x18eac0u, 0x18ead8u, 0x18eafcu, 0x18eb14u, 0x18eb20u, 0x18eb2cu, 0x18eb3cu, 0x18eb48u, 0x18eb98u, 0x18ebb0u, 0x18ebc0u, 0x18ebc8u, 0x18ebccu, 0x18ebdcu, 0x18ebe4u, 0x18ebecu, 0x18ebf8u, 0x18ec08u, 0x18ec24u, 0x18ec40u, 0x18ec58u, 0x18ec5cu, 0x18ec68u, 0x18eca8u, 0x18ecacu, 0x18ecb4u, 0x18ecd4u, 0x18ecdcu, 0x18ece8u, 0x18ecfcu, 0x18ed04u, 0x18ed10u, 0x18ed24u, 0x18ed2cu, 0x18ed34u, 0x18ed40u, 0x18ed4cu, 0x18ed60u, 0x18ed68u, 0x18ed78u, 0x18ed80u, 0x18edb4u, 0x18edc0u, 0x18edc8u, 0x18edd8u, 0x18ede0u, 0x18ee04u, 0x18ee0cu, 0x18ee14u, 0x18ee40u, 0x18ee7cu, 0x18ee94u, 0x18ee9cu, 0x18eea4u, 0x18eee0u, 0x18eee8u, 0x18eef0u, 0x18ef2cu, 0x18ef34u, 0x18ef3cu, 0x18ef78u, 0x18ef80u, 0x18ef88u, 0x18efc4u, 0x18efccu, 0x18efd4u, 0x18eff0u, 0x18eff8u, 0x18f000u, 0x18f01cu, 0x18f024u, 0x18f02cu, 0x18f048u, 0x18f050u, 0x18f058u, 0x18f074u, 0x18f07cu, 0x18f084u, 0x18f08cu, 0x18f09cu, 0x18f0d8u, 0x18f0f0u, 0x18f0f8u, 0x18f144u, 0x18f14cu, 0x18f154u, 0x18f190u, 0x18f198u, 0x18f1a0u, 0x18f1a8u, 0x18f1b0u, 0x18f1b8u, 0x18f1c0u, 0x18f1c8u, 0x18f1d0u, 0x18f20cu, 0x18f214u, 0x18f21cu, 0x18f258u, 0x18f260u, 0x18f268u, 0x18f270u, 0x18f278u, 0x18f2b4u, 0x18f2bcu, 0x18f2c4u, 0x18f2e0u, 0x18f2e8u, 0x18f2f0u, 0x18f30cu, 0x18f310u, 0x18f314u, 0x18f318u, 0x18f328u, 0x18f338u, 0x18f344u, 0x18f394u, 0x18f39cu, 0x18f3bcu, 0x18f3c4u, 0x18f3ccu, 0x18f3d0u, 0x18f3dcu, 0x18f3e8u, 0x18f3f8u, 0x18f424u, 0x18f450u, 0x18f458u, 0x18f478u, 0x18f47cu, 0x18f494u, 0x18f498u, 0x18f4a4u, 0x18f4b4u, 0x18f4b8u, 0x18f4c4u, 0x18f4d0u, 0x18f4e0u, 0x18f4e8u, 0x18f4f0u, 0x18f4fcu, 0x18f504u, 0x18f510u, 0x18f52cu, 0x18f53cu, 0x18f544u, 0x18f54cu, 0x18f554u, 0x18f564u, 0x18f58cu, 0x18f594u, 0x18f5acu, 0x18f5b0u, 0x18f5dcu, 0x18f5e4u, 0x18f5f0u, 0x18f5f4u, 0x18f5fcu, 0x18f608u, 0x18f630u);
TMB_WAITS(0x18e948);
