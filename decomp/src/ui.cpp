// TMB decompilation: ui, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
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
