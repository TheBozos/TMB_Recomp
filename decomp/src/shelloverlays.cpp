// TMB decompilation: shelloverlays, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// shellSetPlayerThatPaused(int)
TMB_ROUTINE(0x168148, "shellSetPlayerThatPaused__Fi", leaf, none)
{
    call.write<int32_t>(sym::gPlayerThatPaused, static_cast<int32_t>(call.arg(0)));
}

// shellOverlaysGetOddEven()
TMB_ROUTINE(0x168150, "shellOverlaysGetOddEven__Fv", leaf, v0)
{
    const int32_t oddEven = call.read<int32_t>(sym::oddEven);
    const bool isLess = static_cast<uint64_t>(0ll) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(oddEven)));
    call.ret(static_cast<uint32_t>(isLess));
}

// ---- Drafted by hand (drafts/q) ----------------------------------------------------------------------------------

namespace
{
    // checkInputForExit and checkInputForBack: the same code at two addresses 0x1a0 apart, for another button and
    // another shell sound. int checkInputFor(int pad): pad -1 asks every player's pad (game + 0x1b3db8 players, the
    // vehicles at game + 0x1b28b0, each one's +0x2000 record holding its pad at +0x7b4), else the pad given. A pad
    // with the button pressed (inputGetInput) has its inputs cleared (inputClearInputs), the sound is played
    // (playRTShellSound) and the answer is 1; none pressed, 0. s0 the pad, s1 the player, s2 0x1b0000.
    void drq_checkInputFor(const Call &call, uint32_t base, uint32_t button, uint32_t sound)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
        };
        constexpr uint32_t kGetInput = 0x1d8770, kClearInputs = 0x1d7188, kShellSound = 0x179768;
        const uint32_t kNextPlayer = base + 0x40, kAnyAsked = base + 0x60, kOneAsked = base + 0x98,
                       kOneCleared = base + 0xa8, kOneSounded = base + 0xb0, kAnyCleared = base + 0xc0,
                       kAnySounded = base + 0xc8;
        const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
        // The pad in s0 pressed it: its inputs cleared (stage 0), the sound (stage 1), 1.
        const auto accept = [&](uint32_t cleared, uint32_t sounded, int stage) {
            if (stage == 0)
            {
                call.move(a0, s0);
                if (call.callGuest(8, kClearInputs, cleared))
                    return;
            }
            if (stage <= 1)
            {
                call.leave(a0, sound);
                if (call.callGuest(8, kShellSound, sounded))
                    return;
            }
            call.leave(v0, 1);
            finish();
        };
        uint32_t at = call.from;
        if (at == 0)
        {
            call.open64(0x40, {{s0, 0}, {ra, 0x30}, {s2, 0x20}, {s1, 0x10}});
            call.leave(v0, 0xffffffffu);
            call.move(s0, a0);
            if (call.reg64(s0) != call.reg64(v0))
            {
                call.leave(a0, button);
                call.move(a1, s0);
                if (call.callGuest(8, kGetInput, kOneAsked))
                    return;
                at = kOneAsked;
            }
            else
            {
                call.leave(a1, call.read<uint32_t>(sym::game));
                call.leave(v0, 0x1b0000);
                call.leave(v0, call.reg(a1) + call.reg(v0));
                call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db8));
                call.leave(s1, 0);
                if (static_cast<int32_t>(call.reg(v1)) <= 0)
                {
                    call.leave(v0, 0);
                    return finish();
                }
                call.leave(s2, 0x1b0000);
                call.leave(v0, call.reg(s1) << 2);
                at = kNextPlayer;
            }
        }
        if (at == kOneAsked)
        {
            const bool pressed = call.reg64(v0) != 0;
            call.leave(v0, 0);
            if (!pressed)
                return finish();
            return accept(kOneCleared, kOneSounded, 0);
        }
        if (at == kOneCleared)
            return accept(kOneCleared, kOneSounded, 1);
        if (at == kOneSounded)
            return accept(kOneCleared, kOneSounded, 2);
        if (at == kAnyCleared)
            return accept(kAnyCleared, kAnySounded, 1);
        if (at == kAnySounded)
            return accept(kAnyCleared, kAnySounded, 2);
        // Each player's pad in turn (v0 the player times 4, a1 game).
        for (;;)
        {
            if (at == kNextPlayer)
            {
                call.leave(a1, call.reg(a1) + call.reg(s2));
                call.leave(a1, call.reg(a1) + call.reg(v0));
                call.leave(a0, button);
                call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x28b0));
                call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2000));
                call.leave(s0, call.read<uint32_t>(call.reg(v1) + 0x7b4));
                call.move(a1, s0);
                if (call.callGuest(8, kGetInput, kAnyAsked))
                    return;
            }
            else if (at != kAnyAsked)
                return;
            const bool pressed = call.reg64(v0) != 0;
            call.leave(v0, call.read<uint32_t>(sym::game));
            if (pressed)
                return accept(kAnyCleared, kAnySounded, 0);
            call.leave(s1, call.reg(s1) + 1);
            call.move(a1, v0);
            call.leave(v1, call.reg(a1) + call.reg(s2));
            call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db8));
            const bool more = static_cast<int32_t>(call.reg(s1)) < static_cast<int32_t>(call.reg(v0));
            call.leave(v0, call.reg(s1) << 2);
            if (!more)
            {
                call.leave(v0, 0);
                return finish();
            }
            if (call.checkpoint(32, kNextPlayer))
                return;
            at = kNextPlayer;
        }
    }

    // setMenuFont's and setLevelMenuFont's end: the size (fontSetSize(0, size), already called), then the colour
    // (fontSetColor(0, r, g, b), a tail call with the frame of 0x10 closed).
    void drq_menuFontColour(const Call &call, uint32_t r, uint32_t g, uint32_t b)
    {
        enum
        {
            a0 = 4, a1 = 5, a2 = 6, a3 = 7, ra = 31
        };
        constexpr uint32_t kSetColor = 0x1c4258;
        call.close64(0x10, {{ra, 0}});
        call.leave(a0, 0);
        call.leave(a1, r);
        call.leave(a2, g);
        call.leave(a3, b);
        call.jumpGuest(kSetColor);
    }
}

// void setTitleFont(void): the font at size 0x16 (fontSetSize(0, 0x16)), grey 0x6e, 0x6e, 0x6e (fontSetColor, a tail
// call).
TMB_ROUTINE(0x167ac8, "setTitleFont__Fv", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, ra = 31
    };
    enum : uint32_t
    {
        kSetSize = 0x1c4330, kSized = 0x167adc
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, 0);
        call.leave(a1, 0x16);
        if (call.callGuest(8, kSetSize, kSized))
            return;
    }
    else if (call.from != kSized)
        return;
    drq_menuFontColour(call, 0x6e, 0x6e, 0x6e);
}
TMB_RESUMES(0x167ac8, 0x167adcu);
TMB_WAITS(0x167ac8);

// void setMenuFont(int item): the menu font for an item: the selected one (gCurrentMenuSelection) at size 0x12 in
// 0x78, 0x6e, 0; the others at size 0x10 in 0x46, 0x46, 0x46 (fontSetSize, then fontSetColor as a tail call).
TMB_ROUTINE(0x167810, "setMenuFont__Fi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    enum : uint32_t
    {
        kSetSize = 0x1c4330, kSelectedSized = 0x16782c, kOtherSized = 0x167854
    };
    uint32_t sized = call.from;
    if (sized == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(v0, call.read<uint32_t>(sym::gCurrentMenuSelection));
        const bool selected = call.reg64(v0) == call.reg64(a0);
        sized = selected ? kSelectedSized : kOtherSized;
        call.leave(a0, 0);
        call.leave(a1, selected ? 0x12 : 0x10);
        if (call.callGuest(8, kSetSize, sized))
            return;
    }
    if (sized == kSelectedSized)
        drq_menuFontColour(call, 0x78, 0x6e, 0);
    else if (sized == kOtherSized)
        drq_menuFontColour(call, 0x46, 0x46, 0x46);
}
TMB_RESUMES(0x167810, 0x16782cu, 0x167854u);
TMB_WAITS(0x167810);

// void setLevelMenuFont(int item): setMenuFont for the level menu: an item whose level (mapMenu2LevelNum[item])
// reads 1 in the shell's table at shell + 0x1a1cc is at size 0x10 in 0x28, 0x28, 0x28 (selected or not); else the
// selected one at size 0x12 in 0x78, 0x6e, 0, the others at size 0x10 in 0x46, 0x46, 0x46.
TMB_ROUTINE(0x167870, "setLevelMenuFont__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, ra = 31
    };
    enum : uint32_t
    {
        kSetSize = 0x1c4330, kSelectedDarkSized = 0x1678c4, kSelectedSized = 0x1678e8, kOtherDarkSized = 0x167948,
        kOtherSized = 0x16796c
    };
    uint32_t sized = call.from;
    if (sized == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(v0, call.read<uint32_t>(sym::gCurrentMenuSelection));
        const bool selected = call.reg64(v0) == call.reg64(a0);
        call.leave(v1, 0x440000);
        call.leave(a0, call.reg(a0) << 2);
        call.leave(v1, sym::mapMenu2LevelNum);
        call.leave(a1, call.read<uint32_t>(sym::shell));
        call.leave(a0, call.reg(a0) + call.reg(v1));
        call.leave(v0, 0x10000);
        call.leave(v1, call.read<uint32_t>(call.reg(a0)));
        call.leave(v0, 0x1a1cc);
        call.leave(a1, call.reg(a1) + call.reg(v0));
        call.leave(a0, 1);
        call.leave(v1, call.reg(v1) << 2);
        call.leave(a1, call.reg(a1) + call.reg(v1));
        call.leave(v0, call.read<uint32_t>(call.reg(a1)));
        const bool dark = call.reg64(v0) == call.reg64(a0);
        call.leave(a0, 0);
        if (selected)
            sized = dark ? kSelectedDarkSized : kSelectedSized;
        else
            sized = dark ? kOtherDarkSized : kOtherSized;
        call.leave(a1, sized == kSelectedSized ? 0x12 : 0x10);
        if (call.callGuest(8, kSetSize, sized))
            return;
    }
    if (sized == kSelectedDarkSized || sized == kOtherDarkSized)
        drq_menuFontColour(call, 0x28, 0x28, 0x28);
    else if (sized == kSelectedSized)
        drq_menuFontColour(call, 0x78, 0x6e, 0);
    else if (sized == kOtherSized)
        drq_menuFontColour(call, 0x46, 0x46, 0x46);
}
TMB_RESUMES(0x167870, 0x1678c4u, 0x1678e8u, 0x167948u, 0x16796cu);
TMB_WAITS(0x167870);

// void initMapMenu2LevelNum(void): fills mapMenu2LevelNum, the level menu's items' levels: with the shell's
// +0x1a360 at 2, the 19 levels 1, 0, 6, 5, 8, 10, 12, 16, 17, 3, 2, 4, 7, 9, 11, 14, 20, 15, 18; otherwise the 10
// levels 8, 10, 12, 20, 16, 7, 9, 11, 14, 15. The original keeps some in s0-s4 (saved and put back) and leaves the
// rest in the temporaries.
TMB_ROUTINE(0x167988, "initMapMenu2LevelNum__Fv", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14,
        t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, t8 = 24
    };
    constexpr uint32_t kFrame = 0x50;
    call.open64(kFrame, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    const uint32_t mode = call.read<uint32_t>(call.read<uint32_t>(sym::shell) + 0x18000 + 0x2360);
    call.leave(t8, mode);
    call.leave(a0, 0x440000);
    const uint32_t table = sym::mapMenu2LevelNum;
    call.leave(v0, table);
    if (mode == 2)
    {
        static constexpr uint32_t kLevels[19] = {1, 0, 6, 5, 8, 10, 12, 16, 17, 3, 2, 4, 7, 9, 11, 14, 20, 15, 18};
        for (uint32_t i = 0; i < 19; i++)
            call.write<uint32_t>(table + i * 4, kLevels[i]);
        call.leave(a1, 1);
        call.leave(a2, 6);
        call.leave(a3, 5);
        call.leave(t0, 8);
        call.leave(t1, 0xa);
        call.leave(t2, 0xc);
        call.leave(t3, 0x10);
        call.leave(t4, 0x11);
        call.leave(t5, 3);
        call.leave(t6, 4);
        call.leave(t7, 7);
        call.leave(v1, 0x12);
    }
    else
    {
        static constexpr uint32_t kLevels[10] = {8, 10, 12, 20, 16, 7, 9, 11, 14, 15};
        for (uint32_t i = 0; i < 10; i++)
            call.write<uint32_t>(table + i * 4, kLevels[i]);
        call.leave(a1, 8);
        call.leave(a2, 0xa);
        call.leave(a3, 0xc);
        call.leave(t0, 0x14);
        call.leave(t1, 0x10);
        call.leave(t2, 7);
        call.leave(t3, 9);
        call.leave(t4, 0xb);
        call.leave(t5, 0xe);
        call.leave(v1, 0xf);
    }
    call.close64(kFrame, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_WAITS(0x167988);

// int checkInputForExit(int pad): drq_checkInputFor with the button 0x4000 and the sound 0x2a.
TMB_ROUTINE(0x167580, "checkInputForExit__Fi", calls, none)
{
    drq_checkInputFor(call, 0x167580, 0x4000, 0x2a);
}
TMB_RESUMES(0x167580, 0x1675c0u, 0x1675e0u, 0x167618u, 0x167628u, 0x167630u, 0x167640u, 0x167648u);
TMB_WAITS(0x167580);

// int checkInputForBack(int pad): drq_checkInputFor with the button 0x1000 and the sound 0x2d.
TMB_ROUTINE(0x167720, "checkInputForBack__Fi", calls, none)
{
    drq_checkInputFor(call, 0x167720, 0x1000, 0x2d);
}
TMB_RESUMES(0x167720, 0x167760u, 0x167780u, 0x1677b8u, 0x1677c8u, 0x1677d0u, 0x1677e0u, 0x1677e8u);
TMB_WAITS(0x167720);

// int saveOnQuitOverlay(void): the memory card's input (updateMemoryCardInput), the shell's +0x19fe4 set; with
// +0x1a188 set the game is saved (UiMemCard::saveGame(shell + 0x19ec0, 0x54)) and, while that answers 0 and +0x19f88
// is 1, the answer is 0. Otherwise the shell's +0x1a364, +0x1a384 and +0x1a380 are cleared and the answer is 1.
// s0 0x18000, s1 1.
TMB_ROUTINE(0x1668c8, "saveOnQuitOverlay__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUpdateMemoryCardInput = 0x166428, kSaveGame = 0x19eb78, kUpdated = 0x1668e4, kSaved = 0x166910
    };
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    // Leaving the overlay: v1 0x10000 already.
    const auto quit = [&] {
        call.leave(v0, 1);
        call.leave(v1, 0x18000);
        call.leave(v1, call.reg(a2) + call.reg(v1));
        const uint32_t shell = call.reg(v1);
        call.write<uint32_t>(shell + 0x2364, 0);
        call.write<uint32_t>(shell + 0x2384, 0);
        call.write<uint32_t>(shell + 0x2380, 0);
        finish();
    };
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 1);
        call.leave(s0, 0x10000);
        if (call.callGuest(8, kUpdateMemoryCardInput, kUpdated))
            return;
    }
    if (call.from == 0 || call.from == kUpdated)
    {
        call.leave(s0, 0x18000);
        call.leave(a2, call.read<uint32_t>(sym::shell));
        call.leave(v0, call.reg(a2) + call.reg(s0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2188));
        call.write<uint32_t>(call.reg(v0) + 0x1fe4, call.reg(s1));
        if (call.reg64(v1) == 0)
        {
            call.leave(v1, 0x10000);
            return quit();
        }
        call.leave(a0, 0x19ec0);
        call.leave(a1, 0x54);
        call.leave(a0, call.reg(a2) + call.reg(a0));
        if (call.callGuest(8, kSaveGame, kSaved))
            return;
    }
    else if (call.from != kSaved)
        return;
    const bool saved = call.reg64(v0) != 0;
    call.leave(a2, call.read<uint32_t>(sym::shell));
    call.leave(v1, 0x10000);
    if (saved)
        return quit();
    call.leave(v0, call.reg(a2) + call.reg(s0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1f88));
    const bool stay = call.reg64(v1) == call.reg64(s1);
    call.leave(v1, 0x10000);
    if (!stay)
        return quit();
    call.leave(v0, 0);
    finish();
}
TMB_RESUMES(0x1668c8, 0x1668e4u, 0x166910u);
TMB_WAITS(0x1668c8);

// int updateMemoryCardInput(void): the memory card screen's input. The shell's +0x19f88 and +0x19fd4 set to 1,
// +0x19ff8, +0x19ffc, +0x1a004 and +0x1a000 cleared; the inputs updated (inputUpdate); then for each player
// (game + 0x1b3db8 of them) its pad (inputGetPlayerPad): button 0x40 sets +0x19ffc, else button 0x10 sets +0x19ff8;
// then 0x4000 sets +0x1a004 (with the shell sound 0x2a when +0x19fa8 is clear) and 0x1000 sets +0x1a000. Each
// button found has the pad's inputs cleared (inputClearInputs). s0 the pad, s1 0x18000, s2 the player, s3 1,
// s4 0x1b0000.
TMB_ROUTINE(0x166428, "updateMemoryCardInput__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kInputUpdate = 0x1d7208, kGetPlayerPad = 0x1d8658, kGetInput = 0x1d8770, kClearInputs = 0x1d7188,
        kShellSound = 0x179768,
        kUpdated = 0x166478, kNextPlayer = 0x1664a0, kPadGot = 0x1664a8, kAsked40 = 0x1664b8, kCleared40 = 0x1664d0,
        kAsked10 = 0x1664e4, kCleared10 = 0x1664fc, kAskedStart = 0x166508, kSounded = 0x166528,
        kStartCleared = 0x166530, kAskedSelect = 0x16653c, kSelectCleared = 0x166554
    };
    const auto finish = [&] {
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    // A button found: the flag at the shell's +0x18000 + flag set (v0 the shell already).
    const auto flag = [&](uint32_t offset) {
        call.move(a0, s0);
        call.leave(v0, call.reg(v0) + call.reg(s1));
        call.write<uint32_t>(call.reg(v0) + offset, call.reg(s3));
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        call.leave(v1, call.read<uint32_t>(sym::shell));
        call.open64(0x60, {{s2, 0x20}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
        call.leave(v0, 0x18000);
        call.leave(v1, call.reg(v1) + call.reg(v0));
        call.leave(a0, 1);
        call.leave(s2, 0);
        const uint32_t shell = call.reg(v1);
        call.write<uint32_t>(shell + 0x1f88, 1);
        call.write<uint32_t>(shell + 0x1fd4, 1);
        call.write<uint32_t>(shell + 0x1ff8, 0);
        call.write<uint32_t>(shell + 0x1ffc, 0);
        call.write<uint32_t>(shell + 0x2004, 0);
        call.write<uint32_t>(shell + 0x2000, 0);
        if (call.callGuest(8, kInputUpdate, kUpdated))
            return;
        at = kUpdated;
    }
    if (at == kUpdated)
    {
        call.leave(v0, call.read<uint32_t>(sym::game));
        call.leave(v1, 0x1b0000);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x3db8));
        call.leave(s1, 0x10000);
        if (static_cast<int32_t>(call.reg(a0)) <= 0)
            return finish();
        call.leave(s3, 1);
        call.leave(s1, 0x18000);
        call.leave(s4, 0x1b0000);
        at = kNextPlayer;
    }
    for (;;)
    {
        switch (at)
        {
        case kNextPlayer:
            call.move(a0, s2);
            if (call.callGuest(8, kGetPlayerPad, kPadGot))
                return;
            [[fallthrough]];
        case kPadGot:
            call.move(s0, v0);
            call.leave(a0, 0x40);
            call.move(a1, s0);
            if (call.callGuest(8, kGetInput, kAsked40))
                return;
            [[fallthrough]];
        case kAsked40:
        {
            const bool pressed = call.reg64(v0) != 0;
            call.leave(v0, call.read<uint32_t>(sym::shell));
            if (pressed)
            {
                flag(0x1ffc);
                if (call.callGuest(8, kClearInputs, kCleared40))
                    return;
                at = kCleared40;
                continue;
            }
            call.leave(a0, 0x10);
            call.move(a1, s0);
            if (call.callGuest(8, kGetInput, kAsked10))
                return;
        }
            [[fallthrough]];
        case kAsked10:
        {
            const bool pressed = call.reg64(v0) != 0;
            call.leave(v0, call.read<uint32_t>(sym::shell));
            if (pressed)
            {
                flag(0x1ff8);
                if (call.callGuest(8, kClearInputs, kCleared10))
                    return;
            }
        }
            [[fallthrough]];
        case kCleared10:
        case kCleared40:
            call.leave(a0, 0x4000);
            call.move(a1, s0);
            if (call.callGuest(8, kGetInput, kAskedStart))
                return;
            [[fallthrough]];
        case kAskedStart:
        {
            const bool pressed = call.reg64(v0) != 0;
            call.leave(v0, call.read<uint32_t>(sym::shell));
            if (!pressed)
            {
                at = kStartCleared;
                continue;
            }
            call.leave(v0, call.reg(v0) + call.reg(s1));
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1fa8));
            call.write<uint32_t>(call.reg(v0) + 0x2004, call.reg(s3));
            if (call.reg64(v1) == 0)
            {
                call.leave(a0, 0x2a);
                if (call.callGuest(8, kShellSound, kSounded))
                    return;
            }
        }
            [[fallthrough]];
        case kSounded:
            call.move(a0, s0);
            if (call.callGuest(8, kClearInputs, kStartCleared))
                return;
            [[fallthrough]];
        case kStartCleared:
            call.leave(a0, 0x1000);
            call.move(a1, s0);
            if (call.callGuest(8, kGetInput, kAskedSelect))
                return;
            [[fallthrough]];
        case kAskedSelect:
        {
            const bool pressed = call.reg64(v0) != 0;
            call.leave(v0, call.read<uint32_t>(sym::shell));
            if (pressed)
            {
                flag(0x2000);
                if (call.callGuest(8, kClearInputs, kSelectCleared))
                    return;
            }
        }
            [[fallthrough]];
        case kSelectCleared:
        {
            call.leave(v1, call.read<uint32_t>(sym::game));
            call.leave(s2, call.reg(s2) + 1);
            call.leave(v1, call.reg(v1) + call.reg(s4));
            call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db8));
            const bool more = static_cast<int32_t>(call.reg(s2)) < static_cast<int32_t>(call.reg(v0));
            call.leave(v0, more);
            if (!more)
                return finish();
            if (call.checkpoint(32, kNextPlayer))
                return;
            at = kNextPlayer;
            continue;
        }
        default:
            return;
        }
    }
}
TMB_RESUMES(0x166428, 0x166478u, 0x1664a0u, 0x1664a8u, 0x1664b8u, 0x1664d0u, 0x1664e4u, 0x1664fcu, 0x166508u, 0x166528u, 0x166530u, 0x16653cu, 0x166554u);
TMB_WAITS(0x166428);

// int wonLevelOverlay(void): the won-level screen. On level 0xe (the shell's +0x1a354) with +0x1a35c at 1: the
// entry of the 14 at shell + 0x1a2c8 matching +0x19da4 (the last one found, else the first) picks a flag at
// +0x1a258 + 4 * entry; at 1 it moves to +0x1a188 (and is cleared). Then the memory card's input
// (updateMemoryCardInput). Unless on that level: the game is saved (UiMemCard::saveGame(shell + 0x19ec0, 0x54));
// while that answers 0 with +0x19f88 at 1 the answer is 0; with +0x1a188 set the card is reset
// (UiMemCard::reset(shell + 0x19ec0, 1)), +0x19fe4 set, the answer 0. Otherwise the screen ends: +0x1a364 set (when
// +0x1a35c is 1 or 4, +0x1a384 cleared; else +0x1a384 set), +0x1a380 cleared, the card reset, the answer 1.
// s0 1 on that level (then 0x18000).
TMB_ROUTINE(0x167278, "wonLevelOverlay__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kUpdateMemoryCardInput = 0x166428, kSaveGame = 0x19eb78, kReset = 0x19e388,
        kNextEntry = 0x1672d0, kUpdated = 0x167328, kSaved = 0x167348, kResetAfterSave = 0x16739c,
        kResetAtEnd = 0x167404
    };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    // The screen ends (v0 0x10000 already).
    const auto end = [&] {
        call.leave(a1, 1);
        call.leave(v0, 0x18000);
        call.leave(v1, call.reg(a2) + call.reg(v0));
        const uint32_t shell = call.reg(v1);
        call.leave(a0, call.read<uint32_t>(shell + 0x235c));
        const uint32_t mode = call.reg(a0);
        call.leave(v0, 4);
        if (mode == 1 || mode == 4)
        {
            call.write<uint32_t>(shell + 0x2364, 1);
            call.write<uint32_t>(shell + 0x2384, 0);
        }
        else
            call.write<uint32_t>(shell + 0x2384, 1);
        call.leave(v0, call.reg(a2) + 0x18000);
        call.leave(a0, call.reg(a2) + 0x19ec0);
        call.write<uint32_t>(call.reg(v0) + 0x2380, 0);
        call.leave(a1, 1);
        if (call.callGuest(8, kReset, kResetAtEnd))
            return;
        call.leave(v0, 1);
        finish();
    };
    const uint32_t from = call.from;
    uint32_t at = from;
    if (from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a2, call.read<uint32_t>(sym::shell));
        call.leave(v0, 0x18000);
        call.leave(a1, call.reg(a2) + call.reg(v0));
        call.leave(a3, 0);
        call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x2354));
        call.move(t0, a2);
        call.leave(v0, 0xe);
        call.leave(s0, 0);
        if (call.reg64(v1) == call.reg64(v0))
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x235c));
            call.leave(s0, 1);
            const bool other = call.reg64(v0) != call.reg64(s0);
            call.leave(v0, 0x10000);
            if (!other)
            {
                call.leave(a1, call.read<uint32_t>(call.reg(a1) + 0x1da4));
                call.leave(v0, 0x1a2c8);
                call.leave(v1, 0);
                call.leave(a0, call.reg(a2) + call.reg(v0));
                at = kNextEntry;
            }
        }
    }
    if (at == kNextEntry)
    {
        // a0 the entry, v1 its index, a3 the index matched.
        for (;;)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a0)));
            call.leave(a0, call.reg(a0) + 4);
            call.leave64(v0, call.reg64(a1) ^ call.reg64(v0));
            if (call.reg64(v0) == 0)
                call.move(a3, v1);
            call.leave(v1, call.reg(v1) + 1);
            const bool more = static_cast<int32_t>(call.reg(v1)) < 14;
            call.leave(v0, more);
            if (!more)
                break;
            if (call.checkpoint(32, kNextEntry))
                return;
        }
        call.leave(v0, 0x18000);
        call.leave(a0, call.reg(a3) << 2);
        call.leave(a1, 1);
        call.leave(a2, call.reg(t0) + call.reg(v0));
        call.leave(v1, call.reg(a2) + 0x2258);
        call.leave(v1, call.reg(v1) + call.reg(a0));
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        if (call.reg64(v0) == call.reg64(a1))
        {
            call.write<uint32_t>(call.reg(a2) + 0x2188, call.reg(v0));
            call.write<uint32_t>(call.reg(v1), 0);
        }
    }
    if (from == 0 || from == kNextEntry)
    {
        if (call.callGuest(8, kUpdateMemoryCardInput, kUpdated))
            return;
        at = kUpdated;
    }
    if (at == kUpdated)
    {
        const bool level = call.reg64(s0) != 0;
        call.leave(a2, call.read<uint32_t>(sym::shell));
        if (level)
        {
            call.leave(v0, 0x10000);
            return end();
        }
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.leave(a1, 0x54);
        call.leave(a0, call.reg(v0) + 0x19ec0);
        if (call.callGuest(8, kSaveGame, kSaved))
            return;
        at = kSaved;
    }
    if (at == kSaved)
    {
        const bool saved = call.reg64(v0) != 0;
        call.leave(a2, call.read<uint32_t>(sym::shell));
        if (!saved)
        {
            call.leave(a0, 1);
            call.leave(v0, call.reg(a2) + 0x18000);
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1f88));
            const bool stay = call.reg64(v1) == call.reg64(a0);
            call.leave(v0, 0);
            if (stay)
                return finish();
        }
        const bool level = call.reg64(s0) != 0;
        call.leave(v0, 0x10000);
        if (level)
            return end();
        call.leave(s0, 0x18000);
        call.leave(v0, call.reg(a2) + call.reg(s0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2188));
        call.leave(a0, 0x10000);
        if (call.reg64(v1) == 0)
        {
            call.leave(v0, 0x10000);
            return end();
        }
        call.leave(a1, 1);
        call.leave(a0, call.reg(a2) + 0x19ec0);
        if (call.callGuest(8, kReset, kResetAfterSave))
            return;
        at = kResetAfterSave;
    }
    if (at == kResetAfterSave)
    {
        call.leave(v1, call.read<uint32_t>(sym::shell));
        call.leave(a0, 1);
        call.leave(v0, 0);
        call.leave(v1, call.reg(v1) + call.reg(s0));
        call.write<uint32_t>(call.reg(v1) + 0x1fe4, 1);
        return finish();
    }
    if (at == kResetAtEnd)
    {
        call.leave(v0, 1);
        finish();
    }
}
TMB_RESUMES(0x167278, 0x1672d0u, 0x167328u, 0x167348u, 0x16739cu, 0x167404u);
TMB_WAITS(0x167278);
