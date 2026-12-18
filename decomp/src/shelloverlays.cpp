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

// ---- Drafted by hand (drafts/af) ---------------------------------------------------------------------------------

namespace
{
    enum : uint32_t
    {
        draf_shelloverlaysGetMenuSelection = 0x167af8, // getCurrentMenuSelection(int count, int)
        draf_shelloverlaysSetMenuFont = 0x167810,      // setMenuFont(int item)
        draf_shelloverlaysSetTitleFont = 0x167ac8,     // setTitleFont(void)
        draf_shelloverlaysPrintXY = 0x1c44d8,          // fontSpritePrintCenteredXY(int, int x, int y, char *)
        draf_shelloverlaysCheckExit = 0x167580,        // checkInputForExit(int pad)
        draf_shelloverlaysPrintAt = 0x1c44a8,          // fontSpritePrintXY(int, int x, int y, char *)
        draf_shelloverlaysSprintf = 0x21d6f0,          // sprintf
        draf_shelloverlaysSavePlayerState = 0x134d58,  // TheGame::SavePlayerState(void)
        draf_shelloverlaysInitPlayers = 0x15eeb0,      // Shell::InitPlayers(void)
        draf_shelloverlaysInitForReplay = 0x12f828,    // TheGame::InitForReplay(void)
        draf_shelloverlaysInitPlayerLives = 0x160eb0,  // Shell::InitPlayerLives(void)
    };
    constexpr uint32_t draf_shelloverlaysShellPart = 0x18000;

    // The string table at `table` (`size` bytes of char pointers, 12 or 16) copied to sp, as the original's unaligned
    // doubleword copies leave it: `first` the first 8 bytes, `second` the next 8 (or the third word, for 12 bytes),
    // `base` the table, `high` its lui (0x4f0000).
    void draf_shelloverlaysTexts(const Call &call, uint32_t table, uint32_t size, int high, int base, int first,
                                 int second)
    {
        const uint32_t sp = call.sp();
        call.leave(high, 0x4f0000);
        call.leave(base, table);
        const uint64_t head = call.read<uint64_t>(table);
        call.leave64(first, head);
        if (size == 12)
        {
            call.leave(second, call.read<uint32_t>(table + 8));
            call.write<uint64_t>(sp, head);
            call.write<uint32_t>(sp + 8, call.reg(second));
            return;
        }
        const uint64_t next = call.read<uint64_t>(table + 8);
        call.leave64(second, next);
        call.write<uint64_t>(sp, head);
        call.write<uint64_t>(sp + 8, next);
    }
    // The usual registers: v0 the lui, t0 the table, v1 the first 8 bytes.
    void draf_shelloverlaysTexts(const Call &call, uint32_t table, uint32_t size, int second)
    {
        draf_shelloverlaysTexts(call, table, size, 2, 8, 3, second);
    }

    // The text at sp + `slot` printed at x, y: centred (fontSpritePrintCenteredXY(0, 0x140, y, text)) unless another
    // print routine (fontSpritePrintXY) is given.
    bool draf_shelloverlaysPrint(const Call &call, uint32_t slot, uint32_t y, uint32_t site, uint32_t x = 0x140,
                                 uint32_t print = draf_shelloverlaysPrintXY)
    {
        call.leave(7, call.read<uint32_t>(call.sp() + slot));
        call.leave(4, 0);
        call.leave(5, x);
        call.leave(6, y);
        return call.callGuest(8, print, site);
    }
}

// int CheckForSurety(int *answer): the quit question (" ARE YOU SURE YOU WANT TO QUIT? " over " YES, QUIT " and
// " NO, RETURN TO GAME ", the table at 0x4e8860 copied to sp): the selection of 2 (getCurrentMenuSelection(2, -1)),
// the two items in their menu fonts, the title; on a confirm (checkInputForExit(-1)) *answer is cleared for the
// selection 0 (returning 1) or 1 (returning 0). Else 0. s0 the selection, s1 answer.
TMB_ROUTINE(0x1667f0, "CheckForSurety__FPi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSelected = 0x166830, kYesFont = 0x16683c, kYesPrinted = 0x166850, kNoFont = 0x166858, kNoPrinted = 0x16686c,
        kTitleFont = 0x166874, kTitlePrinted = 0x166888, kChecked = 0x166890
    };
    constexpr uint32_t kTexts = 0x4e8860;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.leave(a1, 0xffffffffu);
        call.move(s1, a0);
        draf_shelloverlaysTexts(call, kTexts, 12, a2);
        call.leave(a0, 2);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
        [[fallthrough]];
    case kSelected:
        call.move(s0, v0);
        call.leave(a0, 0);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kYesFont))
            return;
        [[fallthrough]];
    case kYesFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kYesPrinted))
            return;
        [[fallthrough]];
    case kYesPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kNoFont))
            return;
        [[fallthrough]];
    case kNoFont:
        if (draf_shelloverlaysPrint(call, 4, 0x76, kNoPrinted))
            return;
        [[fallthrough]];
    case kNoPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kTitleFont))
            return;
        [[fallthrough]];
    case kTitleFont:
        if (draf_shelloverlaysPrint(call, 8, 0x50, kTitlePrinted))
            return;
        [[fallthrough]];
    case kTitlePrinted:
        call.leave(a0, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (confirmed)
        {
            call.leave(v0, 1);
            if (call.reg64(s0) == 0)
                call.write<uint32_t>(call.reg(s1), 0);
            else
            {
                if (call.reg64(s0) == call.reg64(v0))
                    call.write<uint32_t>(call.reg(s1), 0);
                call.leave(v0, 0);
            }
        }
        break;
    }
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1667f0, 0x166830u, 0x16683cu, 0x166850u, 0x166858u, 0x16686cu, 0x166874u, 0x166888u, 0x166890u);

TMB_WAITS(0x1667f0);

// bool wonStoryOverlay(void): the story's end ("YOU HAVE DOMINATED ALL CREATION!", "SAVE BONUSES AND STORY?" over
// "YES" and "NO", the table at 0x4e87a0 copied to sp): the selection of 2 (getCurrentMenuSelection(2, -1)), the two
// items in their menu fonts, the two title lines; on a confirm (checkInputForExit(-1)) the shell's +0x18000 + 0x2380
// and + 0x2384 cleared and 1 returned, else 0. a0 the shell (+0x18000).
TMB_ROUTINE(0x1660d8, "wonStoryOverlay__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kSelected = 0x166114, kYesFont = 0x16611c, kYesPrinted = 0x166130, kNoFont = 0x166138, kNoPrinted = 0x16614c,
        kTitleFont = 0x166154, kTitlePrinted = 0x166168, kSecondFont = 0x166170, kSecondPrinted = 0x166184,
        kChecked = 0x16618c
    };
    constexpr uint32_t kTexts = 0x4e87a0;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.leave(a0, 2);
        draf_shelloverlaysTexts(call, kTexts, 16, a2);
        call.leave(a1, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
        [[fallthrough]];
    case kSelected:
        call.leave(a0, 0);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kYesFont))
            return;
        [[fallthrough]];
    case kYesFont:
        if (draf_shelloverlaysPrint(call, 0, 0x76, kYesPrinted))
            return;
        [[fallthrough]];
    case kYesPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kNoFont))
            return;
        [[fallthrough]];
    case kNoFont:
        if (draf_shelloverlaysPrint(call, 4, 0x81, kNoPrinted))
            return;
        [[fallthrough]];
    case kNoPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kTitleFont))
            return;
        [[fallthrough]];
    case kTitleFont:
        if (draf_shelloverlaysPrint(call, 8, 0x55, kTitlePrinted))
            return;
        [[fallthrough]];
    case kTitlePrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kSecondFont))
            return;
        [[fallthrough]];
    case kSecondFont:
        if (draf_shelloverlaysPrint(call, 0xc, 0x65, kSecondPrinted))
            return;
        [[fallthrough]];
    case kSecondPrinted:
        call.leave(a0, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (!confirmed)
        {
            call.leave(v0, 0);
            break;
        }
        call.leave(v1, draf_shelloverlaysShellPart);
        call.leave(v0, 1);
        call.leave(a0, call.reg(a0) + draf_shelloverlaysShellPart);
        call.write<uint32_t>(call.reg(a0) + 0x2380, 0);
        call.write<uint32_t>(call.reg(a0) + 0x2384, 0);
        break;
    }
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x1660d8, 0x166114u, 0x16611cu, 0x166130u, 0x166138u, 0x16614cu, 0x166154u, 0x166168u, 0x166170u,
            0x166184u, 0x16618cu);

TMB_WAITS(0x1660d8);

// bool wonEnduranceOverlay(void): the endurance win ("YOU HAVE MASSACRED ALL %d OPPONENTS!!" sprintf'd with the
// shell's +0x18000 + 0x1e34 plus one into the buffer at sp + 0xc; "REPLAY" and "QUIT" under the title of the table at
// 0x4e8998 copied to sp): the selection of 2 (getCurrentMenuSelection(2, -1)), the two items in their menu fonts, the
// title; on a confirm (checkInputForExit(-1)): REPLAY (0) clears the shell's +0x1e38 and +0x1e34, saves the players'
// state (TheGame::SavePlayerState), restarts them (Shell::InitPlayers, TheGame::InitForReplay,
// Shell::InitPlayerLives) and sets +0x2380; QUIT (1) clears +0x2380; both clear +0x2384 and return 1 (any other
// selection returns 1 untouched). No confirm: 0. s0 0x18000, s1 the selection.
TMB_ROUTINE(0x167130, "wonEnduranceOverlay__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSelected = 0x167174, kFormatted = 0x167198, kReplayFont = 0x1671a0, kReplayPrinted = 0x1671b4,
        kQuitFont = 0x1671bc, kQuitPrinted = 0x1671d0, kTitleFont = 0x1671d8, kTitlePrinted = 0x1671ec,
        kChecked = 0x1671f4, kSaved = 0x16721c, kPlayers = 0x167224, kReplay = 0x16722c, kLives = 0x167234
    };
    constexpr uint32_t kTexts = 0x4e8998, kFormat = 0x4e89a8; // "YOU HAVE MASSACRED ALL %d OPPONENTS!!"
    const auto shellPart = [&] { return call.read<uint32_t>(sym::shell) + call.reg(s0); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.leave(a0, 2);
        call.leave(a1, 0xffffffffu);
        call.leave(s0, draf_shelloverlaysShellPart);
        draf_shelloverlaysTexts(call, kTexts, 12, a2);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
        [[fallthrough]];
    case kSelected:
        call.move(s1, v0);
        call.leave(a1, kFormat);
        call.leave(a0, call.read<uint32_t>(call.sp() + 0xc));
        call.leave(v0, shellPart());
        call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x1e34) + 1);
        if (call.callGuest(8, draf_shelloverlaysSprintf, kFormatted))
            return;
        [[fallthrough]];
    case kFormatted:
        call.leave(a0, 0);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont))
            return;
        [[fallthrough]];
    case kQuitFont:
        if (draf_shelloverlaysPrint(call, 4, 0x76, kQuitPrinted))
            return;
        [[fallthrough]];
    case kQuitPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kTitleFont))
            return;
        [[fallthrough]];
    case kTitleFont:
        if (draf_shelloverlaysPrint(call, 8, 0x5a, kTitlePrinted))
            return;
        [[fallthrough]];
    case kTitlePrinted:
        call.leave(a0, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        if (call.reg64(s1) != 0)
        {
            call.leave(v0, 1);
            if (call.reg64(s1) != call.reg64(v0))
                goto done;
            call.leave(v0, shellPart());
            call.write<uint32_t>(call.reg(v0) + 0x2380, 0);
            goto cleared;
        }
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(v0, shellPart());
        call.write<uint32_t>(call.reg(v0) + 0x1e38, 0);
        call.write<uint32_t>(call.reg(v0) + 0x1e34, 0);
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSaved))
            return;
        [[fallthrough]];
    case kSaved:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
            return;
        [[fallthrough]];
    case kPlayers:
        call.leave(a0, call.read<uint32_t>(sym::game));
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        call.leave(v1, 1);
        call.leave(v0, shellPart());
        call.write<uint32_t>(call.reg(v0) + 0x2380, 1);
        goto cleared;
    default:
        return;
    }
cleared:
    call.write<uint32_t>(call.reg(v0) + 0x2384, 0);
    call.leave(v0, 1);
done:
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x167130, 0x167174u, 0x167198u, 0x1671a0u, 0x1671b4u, 0x1671bcu, 0x1671d0u, 0x1671d8u, 0x1671ecu,
            0x1671f4u, 0x16721cu, 0x167224u, 0x16722cu, 0x167234u);

TMB_WAITS(0x167130);

// bool wonChallengeLevelOverlay(void): the challenge level's win ("YOU WIN!" over "REPEAT" and "QUIT", the table at
// 0x4e89e0 copied to sp, printed at fixed places: fontSpritePrintXY): the selection of 2 (getCurrentMenuSelection(2,
// -1)), the two items in their menu fonts, the title; on a confirm (checkInputForExit(-1)): REPEAT (0) in the game
// mode 3 (game + 0x1b3db0) restarts the players (Shell::InitPlayers) and sets the shell's +0x18000 + 0x2384, clearing
// +0x2380; in another mode the players' state is saved and they restart (TheGame::SavePlayerState,
// Shell::InitPlayers, TheGame::InitForReplay, Shell::InitPlayerLives), +0x2380 set and +0x2384 cleared; QUIT (1)
// clears both. A confirm returns 1, else 0. s0 the selection.
TMB_ROUTINE(0x167418, "wonChallengeLevelOverlay__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSelected = 0x167450, kRepeatFont = 0x16745c, kRepeatPrinted = 0x167470, kQuitFont = 0x167478,
        kQuitPrinted = 0x16748c, kTitleFont = 0x167494, kTitlePrinted = 0x1674a8, kChecked = 0x1674b0,
        kModePlayers = 0x1674e4, kSaved = 0x167510, kPlayers = 0x167518, kReplay = 0x167520, kLives = 0x167528
    };
    constexpr uint32_t kTexts = 0x4e89e0;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(a0, 2);
        draf_shelloverlaysTexts(call, kTexts, 12, a2);
        call.leave(a1, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
        [[fallthrough]];
    case kSelected:
        call.move(s0, v0);
        call.leave(a0, 0);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kRepeatFont))
            return;
        [[fallthrough]];
    case kRepeatFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kRepeatPrinted, 0x117, draf_shelloverlaysPrintAt))
            return;
        [[fallthrough]];
    case kRepeatPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont))
            return;
        [[fallthrough]];
    case kQuitFont:
        if (draf_shelloverlaysPrint(call, 4, 0x76, kQuitPrinted, 0x126, draf_shelloverlaysPrintAt))
            return;
        [[fallthrough]];
    case kQuitPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kTitleFont))
            return;
        [[fallthrough]];
    case kTitleFont:
        if (draf_shelloverlaysPrint(call, 8, 0x5a, kTitlePrinted, 0x107, draf_shelloverlaysPrintAt))
            return;
        [[fallthrough]];
    case kTitlePrinted:
        call.leave(a0, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!confirmed)
            goto done;
        call.leave(v0, 1);
        if (call.reg64(s0) != 0)
        {
            if (call.reg64(s0) != call.reg64(v0))
                goto done;
            call.leave(v1, call.read<uint32_t>(sym::shell));
            call.leave(v0, draf_shelloverlaysShellPart);
            call.leave(v1, call.reg(v1) + draf_shelloverlaysShellPart);
            call.write<uint32_t>(call.reg(v1) + 0x2380, 0);
            call.write<uint32_t>(call.reg(v1) + 0x2384, 0);
            call.leave(v0, 1);
            goto done;
        }
        call.leave(a1, call.read<uint32_t>(sym::game));
        call.leave(a0, 3);
        call.leave(v0, call.reg(a1) + 0x1b0000);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
        if (call.reg64(v1) != call.reg64(a0))
        {
            call.move(a0, a1);
            if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSaved))
                return;
            goto saved;
        }
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kModePlayers))
            return;
    }
        [[fallthrough]];
    case kModePlayers:
        call.leave(v1, call.read<uint32_t>(sym::shell));
        call.leave(v0, draf_shelloverlaysShellPart);
        call.leave(a0, 1);
        call.leave(v1, call.reg(v1) + draf_shelloverlaysShellPart);
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(v1) + 0x2384, 1);
        call.write<uint32_t>(call.reg(v1) + 0x2380, 0);
        goto done;
    case kSaved:
    saved:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
            return;
        [[fallthrough]];
    case kPlayers:
        call.leave(a0, call.read<uint32_t>(sym::game));
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.leave(v1, draf_shelloverlaysShellPart);
        call.leave(a0, 1);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.write<uint32_t>(call.reg(v0) + 0x2380, 1);
        call.write<uint32_t>(call.reg(v0) + 0x2384, 0);
        call.leave(v0, 1);
        goto done;
    default:
        return;
    }
done:
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x167418, 0x167450u, 0x16745cu, 0x167470u, 0x167478u, 0x16748cu, 0x167494u, 0x1674a8u, 0x1674b0u,
            0x1674e4u, 0x167510u, 0x167518u, 0x167520u, 0x167528u);

TMB_WAITS(0x167418);

// bool allDeadMultPlayBattleLevel(void): the tied battle ("TIE BATTLE" over "REPLAY" and "QUIT", the table at
// 0x4e8258 copied to sp): the selection of 2 (getCurrentMenuSelection(2, -1)), the two items in their menu fonts, the
// title; on a confirm (checkInputForExit(-1)): REPLAY (0) restarts the players (Shell::InitPlayers), in the game mode
// 3 (game + 0x1b3db0) setting the shell's +0x18000 + 0x2384 and clearing +0x2380, in another mode also restarting the
// game (TheGame::InitForReplay, Shell::InitPlayerLives) and setting +0x2380, clearing +0x2384; QUIT (1) clears both.
// A confirm returns 1, else 0. s0 the selection.
TMB_ROUTINE(0x163f18, "allDeadMultPlayBattleLevel__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSelected = 0x163f50, kReplayFont = 0x163f5c, kReplayPrinted = 0x163f70, kQuitFont = 0x163f78,
        kQuitPrinted = 0x163f8c, kTitleFont = 0x163f94, kTitlePrinted = 0x163fa8, kChecked = 0x163fb0,
        kModePlayers = 0x163fe4, kPlayers = 0x164010, kReplay = 0x164018, kLives = 0x164020
    };
    constexpr uint32_t kTexts = 0x4e8258;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(a0, 2);
        draf_shelloverlaysTexts(call, kTexts, 12, a2);
        call.leave(a1, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
        [[fallthrough]];
    case kSelected:
        call.move(s0, v0);
        call.leave(a0, 0);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont))
            return;
        [[fallthrough]];
    case kQuitFont:
        if (draf_shelloverlaysPrint(call, 4, 0x76, kQuitPrinted))
            return;
        [[fallthrough]];
    case kQuitPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kTitleFont))
            return;
        [[fallthrough]];
    case kTitleFont:
        if (draf_shelloverlaysPrint(call, 8, 0x5a, kTitlePrinted))
            return;
        [[fallthrough]];
    case kTitlePrinted:
        call.leave(a0, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!confirmed)
            goto done;
        call.leave(v0, 1);
        if (call.reg64(s0) != 0)
        {
            if (call.reg64(s0) != call.reg64(v0))
                goto done;
            call.leave(v1, call.read<uint32_t>(sym::shell));
            call.leave(v0, draf_shelloverlaysShellPart);
            call.leave(v1, call.reg(v1) + draf_shelloverlaysShellPart);
            call.write<uint32_t>(call.reg(v1) + 0x2380, 0);
            call.write<uint32_t>(call.reg(v1) + 0x2384, 0);
            call.leave(v0, 1);
            goto done;
        }
        call.leave(v0, call.read<uint32_t>(sym::game));
        call.leave(a0, 0x1b0000);
        call.leave(a1, 3);
        call.leave(v0, call.reg(v0) + call.reg(a0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.reg64(v1) != call.reg64(a1))
        {
            if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
                return;
            goto players;
        }
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kModePlayers))
            return;
    }
        [[fallthrough]];
    case kModePlayers:
        call.leave(v1, call.read<uint32_t>(sym::shell));
        call.leave(v0, draf_shelloverlaysShellPart);
        call.leave(a0, 1);
        call.leave(v1, call.reg(v1) + draf_shelloverlaysShellPart);
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(v1) + 0x2384, 1);
        call.write<uint32_t>(call.reg(v1) + 0x2380, 0);
        goto done;
    case kPlayers:
    players:
        call.leave(a0, call.read<uint32_t>(sym::game));
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.leave(v1, draf_shelloverlaysShellPart);
        call.leave(a0, 1);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.write<uint32_t>(call.reg(v0) + 0x2380, 1);
        call.write<uint32_t>(call.reg(v0) + 0x2384, 0);
        call.leave(v0, 1);
        goto done;
    default:
        return;
    }
done:
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x163f18, 0x163f50u, 0x163f5cu, 0x163f70u, 0x163f78u, 0x163f8cu, 0x163f94u, 0x163fa8u, 0x163fb0u,
            0x163fe4u, 0x164010u, 0x164018u, 0x164020u);

TMB_WAITS(0x163f18);

// bool chooseNextLevel(void): the next level's choice: the two levels the current one leads to
// (Shell::m_nextLevelMap, two words per level, the level at the shell's +0x18000 + 0x2354) named by their screen names
// (Shell::m_levelScreenName, 32 bytes each) under "CHOOSE A LEVEL!" (the table at 0x4e8750 copied to sp; its first two
// entries unused here). The selection of 2 (getCurrentMenuSelection(2, -1)); on a confirm (checkInputForExit(-1)) the
// selected one (0 or 1) becomes the level (+0x2354) and 1 is returned; else 0. s0 the level, then the second entry's
// address, s1 m_nextLevelMap, s2 m_levelScreenName, s3 0x18000, s4 the first entry's address, s5 the selection.
TMB_ROUTINE(0x165f88, "chooseNextLevel__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        ra = 31
    };
    enum : uint32_t
    {
        kSelected = 0x165fe8, kFirstFont = 0x165ff4, kFirstPrinted = 0x166028, kSecondFont = 0x166030,
        kSecondPrinted = 0x166058, kTitleFont = 0x166060, kTitlePrinted = 0x166074, kChecked = 0x16607c
    };
    constexpr uint32_t kTexts = 0x4e8750;
    // The level an entry names, its screen name (a3).
    const auto name = [&](uint32_t entry) {
        call.leave(a3, (call.read<uint32_t>(entry) << 5) + call.reg(s2));
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s3, 0x40}, {s5, 0x60}, {s4, 0x50}, {s2, 0x30}, {s1, 0x20}, {ra, 0x70}, {s0, 0x10}});
        call.leave(s3, draf_shelloverlaysShellPart);
        call.leave(v0, call.read<uint32_t>(sym::shell) + call.reg(s3));
        draf_shelloverlaysTexts(call, kTexts, 12, v1, a3, a0, a1);
        call.leave(a0, 2);
        call.leave(a1, 0xffffffffu);
        call.leave(s0, call.read<uint32_t>(call.reg(v0) + 0x2354));
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
    }
        [[fallthrough]];
    case kSelected:
        call.move(s5, v0);
        call.leave(a0, 0);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kFirstFont))
            return;
        [[fallthrough]];
    case kFirstFont:
        call.leave(s1, sym::Shell_m_nextLevelMap);
        call.leave(v0, call.reg(s0) << 3);
        call.leave(s2, sym::Shell_m_levelScreenName);
        call.leave(s4, call.reg(v0) + call.reg(s1));
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0x6b);
        name(call.reg(s4));
        if (call.callGuest(8, draf_shelloverlaysPrintXY, kFirstPrinted))
            return;
        [[fallthrough]];
    case kFirstPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kSecondFont))
            return;
        [[fallthrough]];
    case kSecondFont:
        call.leave(s0, ((call.reg(s0) << 3) | 4) + call.reg(s1));
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0x76);
        name(call.reg(s0));
        if (call.callGuest(8, draf_shelloverlaysPrintXY, kSecondPrinted))
            return;
        [[fallthrough]];
    case kSecondPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kTitleFont))
            return;
        [[fallthrough]];
    case kTitleFont:
        if (draf_shelloverlaysPrint(call, 8, 0x5a, kTitlePrinted))
            return;
        [[fallthrough]];
    case kTitlePrinted:
        call.leave(a0, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, 0);
            break;
        }
        if (call.reg64(s5) != 0)
        {
            call.leave(v0, 1);
            if (call.reg64(s5) != call.reg64(v0))
                break;
            call.leave(v0, call.read<uint32_t>(sym::shell));
            call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        }
        else
        {
            call.leave(v0, call.read<uint32_t>(sym::shell));
            call.leave(v1, call.read<uint32_t>(call.reg(s4)));
        }
        call.leave(v0, call.reg(v0) + call.reg(s3));
        call.write<uint32_t>(call.reg(v0) + 0x2354, call.reg(v1));
        call.leave(v0, 1);
        break;
    default:
        return;
    }
    call.close64(0x80, {{ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x165f88, 0x165fe8u, 0x165ff4u, 0x166028u, 0x166030u, 0x166058u, 0x166060u, 0x166074u, 0x16607cu);

TMB_WAITS(0x165f88);

// bool lostLevelOverlay(void): out of lives ("NO LIVES LEFT!" over "REPLAY" and "QUIT", the table at 0x4e8800 copied to
// sp, printed at fixed places: fontSpritePrintXY). When the shell's +0x18000 + 0x2188 is set, the memory card is
// offered first: +0x1fe4 set, the card's input (updateMemoryCardInput), the save screen (UiMemCard::saveGame on the
// shell's +0x19ec0, 0x54); unless it returns non-zero or +0x1f88 is not 1 that ends it with 0; else the card's +0x1ec
// set. Then the selection of 2 (getCurrentMenuSelection(2, -1)), the items and the title; on a confirm
// (checkInputForExit(-1)): REPLAY (0) by the game type (+0x235c): types 1 and 4 in the game mode (game + 0x1b3db0)
// 0x14 or 3, and type 2 in mode 3, restart the players only (Shell::InitPlayers; +0x2384 set, +0x2380 cleared); the
// other modes of those types save the players' state and restart the game (TheGame::SavePlayerState,
// Shell::InitPlayers, TheGame::InitForReplay, Shell::InitPlayerLives) and set +0x2380, clearing +0x2384, as any other
// type does without the restart; QUIT (1) clears +0x2364, +0x2384 and +0x2380. A confirm returns 1, else 0.
// s0 0x18000, then the selection, then 0x18000 again; s1 1; a2 the shell.
TMB_ROUTINE(0x166590, "lostLevelOverlay__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUpdateMemoryCardInput = 0x166428, kSaveGame = 0x19eb78, kCardInput = 0x1665e4, kSaved = 0x1665fc,
        kSelected = 0x16663c, kReplayFont = 0x166648, kReplayPrinted = 0x16665c, kQuitFont = 0x166664,
        kQuitPrinted = 0x166678, kTitleFont = 0x166680, kTitlePrinted = 0x166694, kChecked = 0x16669c,
        kModePlayers = 0x166758, kSavedState = 0x166778, kPlayers = 0x166780, kReplay = 0x166788, kLives = 0x166790
    };
    constexpr uint32_t kTexts = 0x4e8800, kMemCard = 0x19ec0; // shell + 0x19ec0: the UiMemCard
    // The game mode (game + 0x1b3db0); a0 the game.
    const auto mode = [&] {
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(v0, call.reg(a0) + 0x1b0000);
        return call.read<uint32_t>(call.reg(v0) + 0x3db0);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0x10}, {ra, 0x30}, {s1, 0x20}});
        call.leave(s0, draf_shelloverlaysShellPart);
        call.leave(v1, call.read<uint32_t>(sym::shell));
        draf_shelloverlaysTexts(call, kTexts, 12, v0, a3, a0, a1);
        call.leave(v1, call.reg(v1) + call.reg(s0));
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2188));
        call.leave(s1, 1);
        if (call.reg64(v0) == 0)
            goto menu;
        call.write<uint32_t>(call.reg(v1) + 0x1fe4, call.reg(s1));
        if (call.callGuest(8, kUpdateMemoryCardInput, kCardInput))
            return;
        [[fallthrough]];
    case kCardInput:
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.leave(a0, call.reg(v0) + kMemCard);
        call.leave(a1, 0x54);
        if (call.callGuest(8, kSaveGame, kSaved))
            return;
        [[fallthrough]];
    case kSaved:
    {
        const bool saved = call.reg64(v0) != 0;
        call.leave(a2, call.read<uint32_t>(sym::shell));
        if (!saved)
        {
            call.leave(v0, call.reg(a2) + call.reg(s0));
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1f88));
            const bool again = call.reg64(v1) != call.reg64(s1);
            call.leave(v0, 0x10000);
            if (!again)
            {
                call.leave(v0, 0);
                goto done;
            }
        }
        call.leave(v1, 1);
        call.leave(v0, call.reg(a2) + kMemCard);
        call.write<uint32_t>(call.reg(v0) + 0x1ec, 1);
    }
    menu:
        call.leave(a0, 2);
        call.leave(a1, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
        [[fallthrough]];
    case kSelected:
        call.move(s0, v0);
        call.leave(a0, 0);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted, 0x118, draf_shelloverlaysPrintAt))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont))
            return;
        [[fallthrough]];
    case kQuitFont:
        if (draf_shelloverlaysPrint(call, 4, 0x76, kQuitPrinted, 0x126, draf_shelloverlaysPrintAt))
            return;
        [[fallthrough]];
    case kQuitPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kTitleFont))
            return;
        [[fallthrough]];
    case kTitleFont:
        if (draf_shelloverlaysPrint(call, 8, 0x5a, kTitlePrinted, 0xdc, draf_shelloverlaysPrintAt))
            return;
        [[fallthrough]];
    case kTitlePrinted:
        call.leave(a0, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!confirmed)
            goto done;
        call.leave(v0, 1);
        if (call.reg64(s0) != 0)
        {
            if (call.reg64(s0) != call.reg64(v0))
                goto done;
            call.leave(v1, call.read<uint32_t>(sym::shell) + draf_shelloverlaysShellPart);
            call.leave(v0, draf_shelloverlaysShellPart);
            call.write<uint32_t>(call.reg(v1) + 0x2364, 0);
            call.write<uint32_t>(call.reg(v1) + 0x2384, 0);
            call.write<uint32_t>(call.reg(v1) + 0x2380, 0);
            call.leave(v0, 1);
            goto done;
        }
        call.leave(a2, call.read<uint32_t>(sym::shell));
        call.leave(s0, draf_shelloverlaysShellPart);
        call.leave(s1, 1);
        call.leave(v0, call.reg(a2) + call.reg(s0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x235c));
        const uint32_t type = call.reg(v1);
        if (type == 1 || type == 4)
        {
            call.leave(v0, type == 1 ? 4 : 2);
            const uint32_t m = mode();
            call.leave(v1, 0x14);
            call.leave(a1, m);
            call.leave(v0, 3);
            if (m == 0x14 || m == 3)
                goto playersOnly;
            goto restart;
        }
        call.leave(v0, 4);
        call.leave(v0, 2);
        if (type == 2)
        {
            call.leave(a1, call.read<uint32_t>(sym::game));
            call.leave(v0, call.reg(a1) + 0x1b0000);
            call.leave(a0, 3);
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
            const bool other = call.reg64(v1) != call.reg64(a0);
            call.move(a0, a1);
            if (other)
                goto restart;
            goto playersOnly;
        }
        call.leave(v0, 0x10000);
        goto lives;
    }
    playersOnly:
        call.move(a0, a2);
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kModePlayers))
            return;
        [[fallthrough]];
    case kModePlayers:
        call.leave(v1, call.read<uint32_t>(sym::shell));
        call.leave(v0, 1);
        call.leave(v1, call.reg(v1) + call.reg(s0));
        call.write<uint32_t>(call.reg(v1) + 0x2384, call.reg(s1));
        call.write<uint32_t>(call.reg(v1) + 0x2380, 0);
        goto done;
    restart:
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSavedState))
            return;
        [[fallthrough]];
    case kSavedState:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
            return;
        [[fallthrough]];
    case kPlayers:
        call.leave(a0, call.read<uint32_t>(sym::game));
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        call.leave(a2, call.read<uint32_t>(sym::shell));
        call.leave(v0, 0x10000);
    lives:
        call.leave(v1, 1);
        call.leave(v0, call.reg(a2) + draf_shelloverlaysShellPart);
        call.write<uint32_t>(call.reg(v0) + 0x2380, 1);
        call.write<uint32_t>(call.reg(v0) + 0x2384, 0);
        call.leave(v0, 1);
        goto done;
    default:
        return;
    }
done:
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x166590, 0x1665e4u, 0x1665fcu, 0x16663cu, 0x166648u, 0x16665cu, 0x166664u, 0x166678u, 0x166680u,
            0x166694u, 0x16669cu, 0x166758u, 0x166778u, 0x166780u, 0x166788u, 0x166790u);

TMB_WAITS(0x166590);

// bool wonLastManStandingLevelOverlay(void): the last man standing's end ("REPLAY" and "QUIT" under the title of the
// table at 0x4e87c0 copied to sp, its buffer sprintf'd: "PLAYER %d WINS!" with the winner (the shell's +0x18000 +
// 0x23a4) plus one, or "   TIE GAME    " for none (negative; then player 0 asked)). The winner's pad
// (inputGetPlayerPad) runs the selection of 2 (getCurrentMenuSelection(2, pad)), the items, the title and the confirm
// (checkInputForExit(pad)). REPLAY (0): +0x1e40 and +0x1e44 cleared, +0x1da8 and +0x1da4 set from +0x1db4, each active
// vehicle (+0x580 == 1; the game's vehicles 0x2d00 bytes apart, game + 0x1b3db4 of them) cleaned up
// (Vehicle::vehicleCleanUp), the game cleaned up (TheGame::CleanUpForLastMan) and the players' state saved
// (TheGame::SavePlayerState); in the game mode 3 (game + 0x1b3db0) the players restarted (Shell::InitPlayers) with
// +0x2384 set and +0x2380 cleared, else the game restarted (Shell::InitPlayers, TheGame::InitForReplay,
// Shell::InitPlayerLives) with +0x2380 set and +0x2384 cleared. QUIT (1) clears both. A confirm returns 1, else 0.
// s0 the winner, then the vehicle's offset; s1 the vehicle; s2 the selection, then 0x1b0000; s3 1.
TMB_ROUTINE(0x1661c0, "wonLastManStandingLevelOverlay__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetPlayerPad = 0x1d8658, kVehicleCleanUp = 0x1a8018, kCleanUpForLastMan = 0x135838,
        kTie = 0x166228, kFormatted = 0x166240, kPad = 0x166248, kSelected = 0x166254, kReplayFont = 0x166260,
        kReplayPrinted = 0x166274, kQuitFont = 0x16627c, kQuitPrinted = 0x166290, kTitleFont = 0x166298,
        kTitlePrinted = 0x1662ac, kExitPad = 0x1662b4, kChecked = 0x1662bc, kVehicle = 0x166318,
        kCleaned = 0x166330, kGameCleaned = 0x166354, kModeSaved = 0x166378, kModePlayers = 0x166380,
        kSaved = 0x1663ac, kPlayers = 0x1663b4, kReplay = 0x1663bc, kLives = 0x1663c4
    };
    constexpr uint32_t kTexts = 0x4e87c0, kTieText = 0x4e87d0 /* "   TIE GAME    " */,
                       kWinsText = 0x4e87e0 /* "PLAYER %d WINS!" */, kVehicleSize = 0x2d00;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        call.leave(v0, draf_shelloverlaysShellPart);
        call.leave(v1, call.read<uint32_t>(sym::shell));
        draf_shelloverlaysTexts(call, kTexts, 12, a0, 8, a1, a2);
        call.leave(v1, call.reg(v1) + call.reg(v0));
        call.leave(s0, call.read<uint32_t>(call.reg(v1) + 0x23a4));
        call.leave(a1, 0x4f0000);
        call.leave(a0, call.read<uint32_t>(call.sp() + 8));
        if (static_cast<int64_t>(call.reg64(s0)) < 0)
        {
            call.leave(a1, kTieText);
            call.leave(s0, 0);
            if (call.callGuest(8, draf_shelloverlaysSprintf, kTie))
                return;
            goto formatted;
        }
        call.leave(a1, kWinsText);
        call.leave(a2, call.reg(s0) + 1);
        if (call.callGuest(8, draf_shelloverlaysSprintf, kFormatted))
            return;
        [[fallthrough]];
    case kTie:
    case kFormatted:
    formatted:
        call.move(a0, s0);
        if (call.callGuest(8, kGetPlayerPad, kPad))
            return;
        [[fallthrough]];
    case kPad:
        call.move(a1, v0);
        call.leave(a0, 2);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
        [[fallthrough]];
    case kSelected:
        call.move(s2, v0);
        call.leave(a0, 0);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont))
            return;
        [[fallthrough]];
    case kQuitFont:
        if (draf_shelloverlaysPrint(call, 4, 0x76, kQuitPrinted))
            return;
        [[fallthrough]];
    case kQuitPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kTitleFont))
            return;
        [[fallthrough]];
    case kTitleFont:
        if (draf_shelloverlaysPrint(call, 8, 0x5a, kTitlePrinted))
            return;
        [[fallthrough]];
    case kTitlePrinted:
        call.move(a0, s0);
        if (call.callGuest(8, kGetPlayerPad, kExitPad))
            return;
        [[fallthrough]];
    case kExitPad:
        call.move(a0, v0);
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!confirmed)
            goto done;
        call.leave(v0, 1);
        if (call.reg64(s2) != 0)
        {
            if (call.reg64(s2) != call.reg64(v0))
                goto done;
            call.leave(v1, call.read<uint32_t>(sym::shell) + draf_shelloverlaysShellPart);
            call.leave(v0, draf_shelloverlaysShellPart);
            call.write<uint32_t>(call.reg(v1) + 0x2380, 0);
            call.write<uint32_t>(call.reg(v1) + 0x2384, 0);
            call.leave(v0, 1);
            goto done;
        }
        call.leave(v0, draf_shelloverlaysShellPart);
        call.leave(a2, call.read<uint32_t>(sym::game));
        call.leave(v1, call.read<uint32_t>(sym::shell) + draf_shelloverlaysShellPart);
        call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x1db4));
        call.leave(a0, call.reg(a2) + 0x1b0000);
        call.write<uint32_t>(call.reg(v1) + 0x1e40, 0);
        call.write<uint32_t>(call.reg(v1) + 0x1da8, call.reg(a1));
        call.write<uint32_t>(call.reg(v1) + 0x1e44, 0);
        call.write<uint32_t>(call.reg(v1) + 0x1da4, call.reg(a1));
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x3db4));
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
        call.leave(s1, 0);
        if (call.reg64(v0) == 0)
            goto cleanUp;
        call.leave(s3, 1);
        call.leave(s2, 0x1b0000);
        call.leave(s0, 0);
        goto vehicle;
    }
    case kVehicle:
        goto vehicle;
    case kCleaned:
        goto cleaned;
    case kGameCleaned:
        goto gameCleaned;
    case kModeSaved:
        goto modeSaved;
    case kModePlayers:
        goto modePlayers;
    case kSaved:
        goto saved;
    case kPlayers:
        goto players;
    case kReplay:
        goto replay;
    case kLives:
        goto lives;
    default:
        return;
    }
vehicle:
    {
        // Each vehicle: an active one (+0x580 == 1) cleaned up.
        call.leave(a0, call.reg(a2) + call.reg(s0));
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x580));
        call.leave(v1, call.reg(a2) + call.reg(s2));
        if (call.reg64(v0) == call.reg64(s3))
        {
            if (call.callGuest(8, kVehicleCleanUp, kCleaned))
                return;
        cleaned:
            call.leave(a2, call.read<uint32_t>(sym::game));
            call.leave(v1, call.reg(a2) + call.reg(s2));
        }
        call.leave(s1, call.reg(s1) + 1);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db4));
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
        call.leave(s0, call.reg(s0) + kVehicleSize);
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kVehicle))
                return;
            goto vehicle;
        }
    }
cleanUp:
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kCleanUpForLastMan, kGameCleaned))
        return;
gameCleaned:
    {
        call.leave(a1, call.read<uint32_t>(sym::game));
        call.leave(v0, call.reg(a1) + 0x1b0000);
        call.leave(a0, 3);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
        const bool other = call.reg64(v1) != call.reg64(a0);
        call.move(a0, a1);
        if (other)
        {
            if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSaved))
                return;
            goto saved;
        }
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kModeSaved))
            return;
    }
modeSaved:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    if (call.callGuest(8, draf_shelloverlaysInitPlayers, kModePlayers))
        return;
modePlayers:
    call.leave(v1, call.read<uint32_t>(sym::shell));
    call.leave(v0, draf_shelloverlaysShellPart);
    call.leave(a0, 1);
    call.leave(v1, call.reg(v1) + draf_shelloverlaysShellPart);
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(v1) + 0x2384, 1);
    call.write<uint32_t>(call.reg(v1) + 0x2380, 0);
    goto done;
saved:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
        return;
players:
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
        return;
replay:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
        return;
lives:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(v1, draf_shelloverlaysShellPart);
    call.leave(a0, 1);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0) + 0x2380, 1);
    call.write<uint32_t>(call.reg(v0) + 0x2384, 0);
    call.leave(v0, 1);
done:
    call.close64(0x60, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1661c0, 0x166228u, 0x166240u, 0x166248u, 0x166254u, 0x166260u, 0x166274u, 0x16627cu, 0x166290u,
            0x166298u, 0x1662acu, 0x1662b4u, 0x1662bcu, 0x166318u, 0x166330u, 0x166354u, 0x166378u, 0x166380u,
            0x1663acu, 0x1663b4u, 0x1663bcu, 0x1663c4u);

TMB_WAITS(0x1661c0);

// bool lostEnduranceOverlay(void): the endurance run's end ("KILLED 1 OPPONENT!" or "KILLED %d OPPONENTS!" with the
// kills (the shell's +0x18000 + 0x1e38) sprintf'd into the title's buffer; "REPLAY" and "QUIT", the table at 0x4e8930
// copied to sp). When the memory card screen is on (+0x2188) or the kills beat the best (+0x1e3c), the card's input
// (updateMemoryCardInput) and its endurance save (UiMemCard::saveEndurance on the shell's +0x19ec0, the kills): a 0
// with +0x1f88 at 1 ends it with 0; else the best raised to the kills. Then with the card screen on, the card is reset
// (UiMemCard::reset(true)), +0x1fe4 set and 0 returned. Else the selection of 2 (getCurrentMenuSelection(2, -1)), the
// items and the title; on a confirm (checkInputForExit(-1)): REPLAY (0) resets the card (reset(true)) noting whether
// +0x1f88 was non-zero in the card's +0x1ec, clears the kills and +0x1e34, cleans up the game
// (TheGame::CleanUpForEndurance), saves the players' state and restarts the game (TheGame::SavePlayerState,
// Shell::InitPlayers, TheGame::InitForReplay, Shell::InitPlayerLives), +0x2380 set and +0x2384 cleared; QUIT (1)
// clears both. A confirm returns 1, else 0. s0 0x18000 (0x19ec0 after REPLAY), s1 the selection, s2 0x18000; a2 the
// shell.
TMB_ROUTINE(0x166ea8, "lostEnduranceOverlay__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kUpdateMemoryCardInput = 0x166428, kSaveEndurance = 0x19ea48, kReset = 0x19e388,
        kCleanUpForEndurance = 0x135748, kCardInput = 0x166f14, kSaved = 0x166f30, kCardReset = 0x166f9c,
        kSelected = 0x166fbc, kOneFormatted = 0x166fe8, kFormatted = 0x166ffc, kReplayFont = 0x167004,
        kReplayPrinted = 0x167018, kQuitFont = 0x167020, kQuitPrinted = 0x167034, kTitleFont = 0x16703c,
        kTitlePrinted = 0x167050, kChecked = 0x167058, kReplayReset = 0x167094, kCleaned = 0x1670b4,
        kStateSaved = 0x1670bc, kPlayers = 0x1670c4, kReplay = 0x1670cc, kLives = 0x1670d4
    };
    constexpr uint32_t kTexts = 0x4e8930, kOneText = 0x4e8940 /* "KILLED 1 OPPONENT!" */,
                       kManyText = 0x4e8958 /* "KILLED %d OPPONENTS!" */, kMemCard = 0x19ec0;
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s0, 0x10}, {ra, 0x40}, {s2, 0x30}, {s1, 0x20}});
        call.leave(s0, draf_shelloverlaysShellPart);
        call.leave(a2, call.read<uint32_t>(sym::shell));
        draf_shelloverlaysTexts(call, kTexts, 12, v0, a3, v1, a0);
        call.leave(a0, call.reg(a2) + call.reg(s0));
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x2188));
        if (call.reg64(v0) == 0)
        {
            call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x1e38));
            call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1e3c));
            call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)) ? 1 : 0);
            if (call.reg64(v0) == 0)
                goto screen;
        }
        if (call.callGuest(8, kUpdateMemoryCardInput, kCardInput))
            return;
        [[fallthrough]];
    case kCardInput:
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.leave(v1, call.reg(v0) + call.reg(s0));
        call.leave(a0, call.reg(v0) + kMemCard);
        call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x1e38));
        if (call.callGuest(8, kSaveEndurance, kSaved))
            return;
        [[fallthrough]];
    case kSaved:
    {
        const bool saved = call.reg64(v0) != 0;
        call.leave(a2, call.read<uint32_t>(sym::shell));
        if (!saved)
        {
            call.leave(v0, 1);
            call.leave(v1, call.reg(a2) + call.reg(s0));
            call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x1f88));
            if (call.reg64(a0) == call.reg64(v0))
            {
                call.leave(v0, 0);
                goto done;
            }
        }
        // The best (+0x1e3c) raised to the kills.
        call.leave(v1, call.reg(a2) + draf_shelloverlaysShellPart);
        call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x1e38));
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x1e3c));
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a0)) ? 1 : 0);
        if (call.reg64(v0) != 0)
            call.write<uint32_t>(call.reg(v1) + 0x1e3c, call.reg(a0));
    }
    screen:
        call.leave(s0, draf_shelloverlaysShellPart);
        call.leave(v0, call.reg(a2) + call.reg(s0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2188));
        call.leave(a0, 0x10000);
        if (call.reg64(v1) != 0)
        {
            call.leave(a1, 1);
            call.leave(a0, call.reg(a2) + kMemCard);
            if (call.callGuest(8, kReset, kCardReset))
                return;
            goto cardReset;
        }
        call.leave(a0, 2);
        call.leave(a1, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
        [[fallthrough]];
    case kSelected:
        call.move(s1, v0);
        call.leave(v1, 1);
        call.leave(v0, call.read<uint32_t>(sym::shell) + call.reg(s0));
        call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x1e38));
        call.leave(a1, 0x4f0000);
        call.leave(a0, call.read<uint32_t>(call.sp() + 8));
        if (call.reg64(a2) == call.reg64(v1))
        {
            call.leave(a1, kOneText);
            if (call.callGuest(8, draf_shelloverlaysSprintf, kOneFormatted))
                return;
            goto formatted;
        }
        call.leave(a1, kManyText);
        if (call.callGuest(8, draf_shelloverlaysSprintf, kFormatted))
            return;
        [[fallthrough]];
    case kOneFormatted:
    case kFormatted:
    formatted:
        call.leave(a0, 0);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        call.leave(a0, 1);
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont))
            return;
        [[fallthrough]];
    case kQuitFont:
        if (draf_shelloverlaysPrint(call, 4, 0x76, kQuitPrinted))
            return;
        [[fallthrough]];
    case kQuitPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetTitleFont, kTitleFont))
            return;
        [[fallthrough]];
    case kTitleFont:
        if (draf_shelloverlaysPrint(call, 8, 0x5a, kTitlePrinted))
            return;
        [[fallthrough]];
    case kTitlePrinted:
        call.leave(a0, 0xffffffffu);
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        call.leave(v0, 1);
        if (call.reg64(s1) != 0)
        {
            if (call.reg64(s1) != call.reg64(v0))
                goto done;
            call.leave(v1, call.read<uint32_t>(sym::shell) + draf_shelloverlaysShellPart);
            call.leave(v0, draf_shelloverlaysShellPart);
            call.write<uint32_t>(call.reg(v1) + 0x2380, 0);
            call.write<uint32_t>(call.reg(v1) + 0x2384, 0);
            call.leave(v0, 1);
            goto done;
        }
        call.leave(a0, call.read<uint32_t>(sym::shell));
        call.leave(s2, draf_shelloverlaysShellPart);
        call.leave(s0, kMemCard);
        call.leave(v0, call.reg(a0) + call.reg(s2));
        call.leave(s1, call.read<uint32_t>(call.reg(v0) + 0x1f88));
        call.leave(a0, call.reg(a0) + call.reg(s0));
        call.leave(a1, 1);
        call.leave(s1, 0 < call.reg64(s1) ? 1 : 0);
        if (call.callGuest(8, kReset, kReplayReset))
            return;
        [[fallthrough]];
    case kReplayReset:
    {
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(v1, shell + call.reg(s2));
        call.leave(v0, shell + call.reg(s0));
        call.write<uint32_t>(call.reg(v1) + 0x1e38, 0);
        call.write<uint32_t>(call.reg(v0) + 0x1ec, call.reg(s1));
        call.write<uint32_t>(call.reg(v1) + 0x1e34, 0);
        if (call.callGuest(8, kCleanUpForEndurance, kCleaned))
            return;
    }
        [[fallthrough]];
    case kCleaned:
        call.leave(a0, call.read<uint32_t>(sym::game));
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kStateSaved))
            return;
        [[fallthrough]];
    case kStateSaved:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
            return;
        [[fallthrough]];
    case kPlayers:
        call.leave(a0, call.read<uint32_t>(sym::game));
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        call.leave(v1, 1);
        call.leave(v0, call.read<uint32_t>(sym::shell) + call.reg(s2));
        call.write<uint32_t>(call.reg(v0) + 0x2380, 1);
        call.write<uint32_t>(call.reg(v0) + 0x2384, 0);
        call.leave(v0, 1);
        goto done;
    case kCardReset:
    cardReset:
        call.leave(v1, 1);
        call.leave(v0, call.read<uint32_t>(sym::shell) + call.reg(s0));
        call.write<uint32_t>(call.reg(v0) + 0x1fe4, 1);
        call.leave(v0, 0);
        goto done;
    default:
        return;
    }
done:
    call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x166ea8, 0x166f14u, 0x166f30u, 0x166f9cu, 0x166fbcu, 0x166fe8u, 0x166ffcu, 0x167004u, 0x167018u,
            0x167020u, 0x167034u, 0x16703cu, 0x167050u, 0x167058u, 0x167094u, 0x1670b4u, 0x1670bcu, 0x1670c4u,
            0x1670ccu, 0x1670d4u);

TMB_WAITS(0x166ea8);
