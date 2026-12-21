// TMB decompilation: shelloverlays, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/NextLevelPair.h"
#include "records/GameConst.h"
#include "frames/shelloverlays.h"
#include "records/Combo.h"
#include "records/ShellInfo.h"
#include "records/Hud.h"
#include "records/GameData.h"
#include "records/TheGame.h"
#include "records/ShellOverlay.h"
#include "records/Vehicle.h"
#include "records/UiMemCard.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::NextLevelPair;
using tmb::decomp::records::GameConst;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Combo;
using tmb::decomp::records::ShellInfo;
using tmb::decomp::records::Hud;
using tmb::decomp::records::GameData;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::ShellOverlay;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::UiMemCard;

// shellSetPlayerThatPaused(int)
TMB_ROUTINE(0x168148, "shellSetPlayerThatPaused__Fi", leaf, none)
{
    sdata->gPlayerThatPaused = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
}

// shellOverlaysGetOddEven()
TMB_ROUTINE(0x168150, "shellOverlaysGetOddEven__Fv", leaf, v0)
{
    const int32_t oddEven = std::bit_cast<int32_t>(sdata->oddEven);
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
                call.leave(a1, sdata->game);
                call.leave(v0, 0x1b0000);
                call.leave(v0, call.reg(a1) + call.reg(v0));
                // type: v0 TheGame 0x1b0000
                call.leave(v1, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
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
                // type: a1 TheGame 0x1b0000
                call.leave(v0, element<&TheGame::playerVehicles>(call.reg(a1) + 0x28b0));
                // type: v0 Vehicle
                call.leave(v1, as<Vehicle>(call.reg(v0))->controller);
                call.leave(s0, as<Combo>(call.reg(v1))->padPort);
                call.move(a1, s0);
                if (call.callGuest(8, kGetInput, kAnyAsked))
                    return;
            }
            else if (at != kAnyAsked)
                return;
            const bool pressed = call.reg64(v0) != 0;
            call.leave(v0, sdata->game);
            if (pressed)
                return accept(kAnyCleared, kAnySounded, 0);
            call.leave(s1, call.reg(s1) + 1);
            call.move(a1, v0);
            call.leave(v1, call.reg(a1) + call.reg(s2));
            // type: v1 TheGame 0x1b0000
            call.leave(v0, fieldAt<&TheGame::playerCount>(call.reg(v1) + 0x3db8));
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
        {
            const uint32_t gCurrentMenuSelection = sdata->gCurrentMenuSelection;
            const bool selected = wide(gCurrentMenuSelection) == call.reg64(a0);
            sized = selected ? kSelectedSized : kOtherSized;
            const uint32_t a1Value = selected ? 0x12 : 0x10;
            call.leave(v0, gCurrentMenuSelection);
            call.leave(a0, 0);
            call.leave(a1, a1Value);
        }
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
    uint32_t gCurrentMenuSelection;
    uint32_t levelLocked;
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
        gCurrentMenuSelection = sdata->gCurrentMenuSelection;
        const bool selected = wide(gCurrentMenuSelection) == call.reg64(a0);
        {
            const uint32_t a0Value = call.reg(a0) << 2;
            const uint32_t v1Value = sym::mapMenu2LevelNum;
            const uint32_t shell = sdata->shell;
            const uint32_t a0Value2 = a0Value + v1Value;
            // type: a0Value2 GameData 0x2117e8
            const uint32_t mapMenu2LevelNum = element<&GameData::mapMenu2LevelNum>(a0Value2);
            const uint32_t a1Value = shell + 0x1a1ccu;
            const uint32_t v1Value2 = mapMenu2LevelNum << 2;
            const uint32_t a1Value2 = a1Value + v1Value2;
            // type: a1Value2 ShellInfo 0x1a1cc
            levelLocked = element<&ShellInfo::levelLocked>(a1Value2);
            call.leave(v0, levelLocked);
            call.leave(v1, v1Value2);
            call.leave(a1, a1Value2);
        }
        const bool dark = wide(levelLocked) == 1ull;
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
    const uint32_t mode = call.read<uint32_t>(sdata->shell + 0x18000 + 0x2360);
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
    uint32_t result;
    uint32_t unlockPending;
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
        {
            const uint32_t v1Value = call.reg(a2) + 0x18000u;
            const uint32_t shell = v1Value;
            // type: shell ShellInfo 0x18000
            fieldAt<&ShellInfo::backFromGame>(shell + 0x2364) = 0;
            fieldAt<&ShellInfo::stayInGame>(shell + 0x2384) = 0;
            fieldAt<&ShellInfo::gameRunning>(shell + 0x2380) = 0;
            call.leave(v0, 1);
            call.leave(v1, v1Value);
        }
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
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t v0Value = shell2 + 0x18000u;
            // type: v0Value ShellInfo 0x18000
            unlockPending = fieldAt<&ShellInfo::unlockPending>(v0Value + 0x2188);
            // type: v0Value ShellInfo 0x18000
            element<&ShellInfo::memCardUi>(v0Value + 0x1ec0).unlockPrompt = call.reg(s1);
            call.leave(v0, v0Value);
            call.leave(v1, unlockPending);
            call.leave(a2, shell2);
            call.leave(s0, 0x18000);
        }
        if (wide(unlockPending) == 0)
        {
            call.leave(v1, 0x10000);
            return quit();
        }
        {
            const uint32_t a0Value = call.reg(a2) + 0x19ec0u;
            call.leave(a0, a0Value);
            call.leave(a1, 0x54);
        }
        if (call.callGuest(8, kSaveGame, kSaved))
            return;
    }
    else if (call.from != kSaved)
        return;
    const bool saved = call.reg64(v0) != 0;
    call.leave(a2, sdata->shell);
    call.leave(v1, 0x10000);
    if (saved)
        return quit();
    {
        const uint32_t v0Value2 = call.reg(a2) + call.reg(s0);
        // type: v0Value2 ShellInfo 0x18000
        result = element<&ShellInfo::memCardUi>(v0Value2 + 0x1ec0).result;
        call.leave(v0, v0Value2);
    }
    const bool stay = wide(result) == call.reg64(s1);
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
    uint64_t input;
    uint64_t inputResult;
    uint64_t inputResult2;
    uint64_t inputResult3;
    uint32_t delay;
    uint32_t playerCount;
    uint32_t playerCount2;
    uint32_t s2Value;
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
    uint32_t player = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] {
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    // A button found: the flag at the shell's +0x18000 + flag set (v0 the shell already).
    const auto flag = [&](uint32_t offset) {
        {
            const uint64_t s0Value = call.reg64(s0);
            const uint32_t v0Value = call.reg(v0) + call.reg(s1);
            call.write<uint32_t>(v0Value + offset, call.reg(s3));
            call.leave(v0, v0Value);
            call.leave64(a0, s0Value);
        }
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        call.leave(v1, sdata->shell);
        call.open64(0x60, {{s2, 0x20}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
        {
            const uint32_t v1Value = call.reg(v1) + 0x18000u;
            const uint32_t shell = v1Value;
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).result = 1;
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).interruptState = 1;
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).heldUp = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).heldDown = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).selectPressed = 0;
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).backPressed = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            call.leave(v0, 0x18000);
            call.leave(v1, v1Value);
            call.leave(a0, 1);
            call.leave(s2, 0);
            player = call.reg(s2);
        }
        if (call.callGuest(8, kInputUpdate, kUpdated))
            return;
        at = kUpdated;
    }
    if (at == kUpdated)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t v0Value2 = game + 0x1b0000u;
            // type: v0Value2 TheGame 0x1b0000
            playerCount = fieldAt<&TheGame::playerCount>(v0Value2 + 0x3db8);
            call.leave(v0, v0Value2);
            call.leave(v1, 0x1b0000);
            call.leave(a0, playerCount);
            call.leave(s1, 0x10000);
        }
        if (static_cast<int32_t>(playerCount) <= 0)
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
            input = call.reg64(v0);
        {
            const bool pressed = input != 0;
            call.leave(v0, sdata->shell);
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
            inputResult = call.reg64(v0);
        {
            const bool pressed = inputResult != 0;
            call.leave(v0, sdata->shell);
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
            inputResult2 = call.reg64(v0);
        {
            const bool pressed = inputResult2 != 0;
            call.leave(v0, sdata->shell);
            if (!pressed)
            {
                at = kStartCleared;
                continue;
            }
            {
                const uint32_t v0Value3 = call.reg(v0) + call.reg(s1);
                // type: v0Value3 ShellInfo 0x18000
                delay = element<&ShellInfo::memCardUi>(v0Value3 + 0x1ec0).delay;
                // type: v0Value3 ShellInfo 0x18000
                element<&ShellInfo::memCardUi>(v0Value3 + 0x1ec0).selectPressed = call.reg(s3);
                call.leave(v0, v0Value3);
                call.leave(v1, delay);
            }
            if (wide(delay) == 0)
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
            inputResult3 = call.reg64(v0);
        {
            const bool pressed = inputResult3 != 0;
            call.leave(v0, sdata->shell);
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
            {
                const uint32_t game2 = sdata->game;
                s2Value = player + 1;
                const uint32_t v1Value2 = game2 + call.reg(s4);
                // type: v1Value2 TheGame 0x1b0000
                playerCount2 = fieldAt<&TheGame::playerCount>(v1Value2 + 0x3db8);
                call.leave(v1, v1Value2);
                call.leave(s2, s2Value);
                player = call.reg(s2);
            }
            const bool more = static_cast<int32_t>(s2Value) < static_cast<int32_t>(playerCount2);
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
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t shell5;
    uint32_t a1Value;
    uint32_t a2Value;
    uint32_t level2;
    uint32_t result;
    uint32_t shell2;
    uint32_t storyMovie2State;
    uint32_t unlockPending;
    uint64_t v0Value2;
    uint32_t v1Value3;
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
        {
            const uint32_t v1Value = call.reg(a2) + 0x18000u;
            call.leave(v1, v1Value);
            call.leave(a1, 1);
        }
        const uint32_t shell = call.reg(v1);
        // type: shell ShellInfo 0x18000
        gameMode = fieldAt<&ShellInfo::gameMode>(shell + 0x235c);
        call.leave(a0, gameMode);
        const uint32_t mode = gameMode;
        call.leave(v0, 4);
        if (mode == 1 || mode == 4)
        {
            fieldAt<&ShellInfo::backFromGame>(shell + 0x2364) = 1;
            fieldAt<&ShellInfo::stayInGame>(shell + 0x2384) = 0;
        }
        else
            fieldAt<&ShellInfo::stayInGame>(shell + 0x2384) = 1;
        {
            const uint32_t v0Value = call.reg(a2) + 0x18000;
            const uint32_t a0Value = call.reg(a2) + 0x19ec0;
            call.write<uint32_t>(v0Value + 0x2380, 0);
            call.leave(v0, v0Value);
            call.leave(a0, a0Value);
            call.leave(a1, 1);
        }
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
        {
            shell2 = sdata->shell;
            a1Value = shell2 + 0x18000u;
            // type: a1Value ShellInfo 0x18000
            level2 = fieldAt<&ShellInfo::level>(a1Value + 0x2354);
            call.leave(v0, 0xe);
            call.leave(v1, level2);
            call.leave(a1, a1Value);
            call.leave(a2, shell2);
            call.leave(a3, 0);
            call.leave(t0, shell2);
            call.leave(s0, 0);
        }
        if (wide(level2) == 0xeull)
        {
            // type: a1 ShellInfo 0x18000
            gameMode2 = fieldAt<&ShellInfo::gameMode>(a1Value + 0x235c);
            call.leave(s0, 1);
            const bool other = wide(gameMode2) != 1ull;
            call.leave(v0, 0x10000);
            if (!other)
            {
                // type: a1 ShellInfo 0x18000
                {
                    const uint32_t playerCar = element<&ShellInfo::playerCar>(a1Value + 0x1da4);
                    const uint32_t a0Value2 = shell2 + 0x1a2c8u;
                    at = kNextEntry;
                    call.leave(v0, 0x1a2c8);
                    call.leave(v1, 0);
                    call.leave(a0, a0Value2);
                    call.leave(a1, playerCar);
                }
            }
        }
    }
    if (at == kNextEntry)
    {
        // a0 the entry, v1 its index, a3 the index matched.
        for (;;)
        {
            // type: a0 ShellInfo 0x1a2c8
            {
                const uint32_t carSelectId = element<&ShellInfo::carSelectId>(call.reg(a0));
                const uint32_t a0Value3 = call.reg(a0) + 4;
                v0Value2 = call.reg64(a1) ^ wide(carSelectId);
                call.leave64(v0, v0Value2);
                call.leave(a0, a0Value3);
            }
            if (v0Value2 == 0)
                call.move(a3, v1);
            call.leave(v1, call.reg(v1) + 1);
            const bool more = static_cast<int32_t>(call.reg(v1)) < 14;
            call.leave(v0, more);
            if (!more)
                break;
            if (call.checkpoint(32, kNextEntry))
                return;
        }
        {
            const uint32_t a0Value4 = call.reg(a3) << 2;
            a2Value = call.reg(t0) + 0x18000u;
            const uint32_t v1Value2 = a2Value + 0x2258;
            v1Value3 = v1Value2 + a0Value4;
            // type: v1Value3 ShellInfo 0x1a258
            storyMovie2State = element<&ShellInfo::storyMovie2State>(v1Value3);
            call.leave(v0, storyMovie2State);
            call.leave(v1, v1Value3);
            call.leave(a0, a0Value4);
            call.leave(a1, 1);
            call.leave(a2, a2Value);
        }
        if (wide(storyMovie2State) == 1ull)
        {
            // type: a2 ShellInfo 0x18000
            fieldAt<&ShellInfo::unlockPending>(a2Value + 0x2188) = storyMovie2State;
            // type: v1 ShellInfo 0x1a258
            element<&ShellInfo::storyMovie2State>(v1Value3) = 0;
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
        call.leave(a2, sdata->shell);
        if (level)
        {
            call.leave(v0, 0x10000);
            return end();
        }
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t a0Value5 = shell3 + 0x19ec0;
            call.leave(v0, shell3);
            call.leave(a0, a0Value5);
            call.leave(a1, 0x54);
        }
        if (call.callGuest(8, kSaveGame, kSaved))
            return;
        at = kSaved;
    }
    if (at == kSaved)
    {
        const bool saved = call.reg64(v0) != 0;
        shell5 = sdata->shell;
        call.leave(a2, shell5);
        if (!saved)
        {
            {
                const uint32_t uiMemCard = shell5 + 0x18000;
                result = as<UiMemCard>(uiMemCard + 0x1ec0)->result;
                call.leave(v1, result);
                call.leave(a0, 1);
            }
            const bool stay = wide(result) == 1ull;
            call.leave(v0, 0);
            if (stay)
                return finish();
        }
        const bool level = call.reg64(s0) != 0;
        call.leave(v0, 0x10000);
        if (level)
            return end();
        {
            const uint32_t v0Value4 = call.reg(a2) + 0x18000u;
            // type: v0Value4 ShellInfo 0x18000
            unlockPending = fieldAt<&ShellInfo::unlockPending>(v0Value4 + 0x2188);
            call.leave(v0, v0Value4);
            call.leave(v1, unlockPending);
            call.leave(a0, 0x10000);
            call.leave(s0, 0x18000);
        }
        if (wide(unlockPending) == 0)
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
        {
            const uint32_t shell4 = sdata->shell;
            const uint32_t v1Value4 = shell4 + call.reg(s0);
            // type: v1Value4 ShellInfo 0x18000
            element<&ShellInfo::memCardUi>(v1Value4 + 0x1ec0).unlockPrompt = 1;
            call.leave(v0, 0);
            call.leave(v1, v1Value4);
            call.leave(a0, 1);
        }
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
            as<Draf_shelloverlaysTextsFrame>(sp)->textsHead = head;
            as<Draf_shelloverlaysTextsFrame>(sp)->textsThird = call.reg(second);
            return;
        }
        const uint64_t next = call.read<uint64_t>(table + 8);
        call.leave64(second, next);
        as<Draf_shelloverlaysTextsFrame>(sp)->textsHead = head;
        as<Draf_shelloverlaysTextsFrame>(sp)->textsNext = next;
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
                as<IntCell>(call.reg(s1))->value = 0;
            else
            {
                if (call.reg64(s0) == 1ull)
                    as<IntCell>(call.reg(s1))->value = 0;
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
        call.leave(a0, sdata->shell);
        if (!confirmed)
        {
            call.leave(v0, 0);
            break;
        }
        {
            const uint32_t v1Value = draf_shelloverlaysShellPart;
            const uint32_t a0Value = call.reg(a0) + draf_shelloverlaysShellPart;
            // type: a0Value ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(a0Value + 0x2380) = 0;
            // type: a0Value ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(a0Value + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, v1Value);
            call.leave(a0, a0Value);
        }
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
    const auto shellPart = [&] { return sdata->shell + call.reg(s0); };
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
        call.leave(a0, as<WonEnduranceOverlayFrame>(call.sp())->titleText);
        call.leave(v0, shellPart());
        // type: v0 ShellInfo 0x18000
        call.leave(a2, fieldAt<&ShellInfo::enduranceAiIndex>(call.reg(v0) + 0x1e34) + 1);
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
            if (call.reg64(s1) != 1ull)
                goto done;
            call.leave(v0, shellPart());
            // type: v0 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
            goto cleared;
        }
        call.leave(a0, sdata->game);
        call.leave(v0, shellPart());
        // type: v0 ShellInfo 0x18000
        fieldAt<&ShellInfo::enduranceKills>(call.reg(v0) + 0x1e38) = 0;
        // type: v0 ShellInfo 0x18000
        fieldAt<&ShellInfo::enduranceAiIndex>(call.reg(v0) + 0x1e34) = 0;
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSaved))
            return;
        [[fallthrough]];
    case kSaved:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
            return;
        [[fallthrough]];
    case kPlayers:
        call.leave(a0, sdata->game);
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        call.leave(v1, 1);
        call.leave(v0, shellPart());
        // type: v0 ShellInfo 0x18000
        fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 1;
        goto cleared;
    default:
        return;
    }
cleared:
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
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
    uint32_t level;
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
            if (call.reg64(s0) != 1ull)
                goto done;
            {
                const uint32_t shell = sdata->shell;
                const uint32_t v0Value = draf_shelloverlaysShellPart;
                const uint32_t v1Value = shell + draf_shelloverlaysShellPart;
                // type: v1Value ShellInfo 0x18000
                fieldAt<&ShellInfo::gameRunning>(v1Value + 0x2380) = 0;
                // type: v1Value ShellInfo 0x18000
                fieldAt<&ShellInfo::stayInGame>(v1Value + 0x2384) = 0;
                call.leave(v0, 1);
                call.leave(v1, v1Value);
            }
            goto done;
        }
        {
            const uint32_t game = sdata->game;
            const uint32_t v0Value2 = game + 0x1b0000;
            level = fieldAt<&TheGame::level>(v0Value2 + 0x3db0);
            call.leave(v0, v0Value2);
            call.leave(v1, level);
            call.leave(a0, 3);
            call.leave(a1, game);
        }
        if (wide(level) != 3ull)
        {
            call.move(a0, a1);
            if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSaved))
                return;
            goto saved;
        }
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kModePlayers))
            return;
    }
        [[fallthrough]];
    case kModePlayers:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t v0Value3 = draf_shelloverlaysShellPart;
            const uint32_t v1Value2 = shell2 + draf_shelloverlaysShellPart;
            // type: v1Value2 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v1Value2 + 0x2384) = 1;
            // type: v1Value2 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v1Value2 + 0x2380) = 0;
            call.leave(v0, 1);
            call.leave(v1, v1Value2);
            call.leave(a0, 1);
        }
        goto done;
    case kSaved:
    saved:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
            return;
        [[fallthrough]];
    case kPlayers:
        call.leave(a0, sdata->game);
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t v1Value3 = draf_shelloverlaysShellPart;
            const uint32_t v0Value4 = shell3 + v1Value3;
            // type: v0Value4 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v0Value4 + 0x2380) = 1;
            // type: v0Value4 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v0Value4 + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, v1Value3);
            call.leave(a0, 1);
        }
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
    uint32_t level;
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
            if (call.reg64(s0) != 1ull)
                goto done;
            {
                const uint32_t shell = sdata->shell;
                const uint32_t v0Value = draf_shelloverlaysShellPart;
                const uint32_t v1Value = shell + draf_shelloverlaysShellPart;
                // type: v1Value ShellInfo 0x18000
                fieldAt<&ShellInfo::gameRunning>(v1Value + 0x2380) = 0;
                // type: v1Value ShellInfo 0x18000
                fieldAt<&ShellInfo::stayInGame>(v1Value + 0x2384) = 0;
                call.leave(v0, 1);
                call.leave(v1, v1Value);
            }
            goto done;
        }
        {
            const uint32_t game = sdata->game;
            const uint32_t v0Value2 = game + 0x1b0000u;
            // type: v0Value2 TheGame 0x1b0000
            level = fieldAt<&TheGame::level>(v0Value2 + 0x3db0);
            const uint32_t shell2 = sdata->shell;
            call.leave(v0, v0Value2);
            call.leave(v1, level);
            call.leave(a0, shell2);
            call.leave(a1, 3);
        }
        if (wide(level) != 3ull)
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
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t v0Value3 = draf_shelloverlaysShellPart;
            const uint32_t v1Value2 = shell3 + draf_shelloverlaysShellPart;
            // type: v1Value2 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v1Value2 + 0x2384) = 1;
            // type: v1Value2 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v1Value2 + 0x2380) = 0;
            call.leave(v0, 1);
            call.leave(v1, v1Value2);
            call.leave(a0, 1);
        }
        goto done;
    case kPlayers:
    players:
        call.leave(a0, sdata->game);
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        {
            const uint32_t shell4 = sdata->shell;
            const uint32_t v1Value3 = draf_shelloverlaysShellPart;
            const uint32_t v0Value4 = shell4 + v1Value3;
            // type: v0Value4 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v0Value4 + 0x2380) = 1;
            // type: v0Value4 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v0Value4 + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, v1Value3);
            call.leave(a0, 1);
        }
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
        // type: entry IntCell
        call.leave(a3, (as<IntCell>(entry)->value << 5) + call.reg(s2));
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s3, 0x40}, {s5, 0x60}, {s4, 0x50}, {s2, 0x30}, {s1, 0x20}, {ra, 0x70}, {s0, 0x10}});
        {
            const uint32_t s3Value = draf_shelloverlaysShellPart;
            const uint32_t v0Value = sdata->shell + s3Value;
            call.leave(v0, v0Value);
            call.leave(s3, s3Value);
        }
        draf_shelloverlaysTexts(call, kTexts, 12, v1, a3, a0, a1);
        call.leave(a0, 2);
        call.leave(a1, 0xffffffffu);
        // type: v0 ShellInfo 0x18000
        call.leave(s0, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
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
        {
            const uint32_t s1Value = sym::Shell_m_nextLevelMap;
            const uint32_t v0Value2 = call.reg(s0) << 3;
            const uint32_t s2Value = sym::Shell_m_levelScreenName;
            const uint32_t nextLevelPair = v0Value2 + s1Value;
            // type: nextLevelPair NextLevelPair
            call.leave(v0, v0Value2);
            call.leave(a0, 0);
            call.leave(a1, 0x140);
            call.leave(a2, 0x6b);
            call.leave(s1, s1Value);
            call.leave(s2, s2Value);
            call.leave(s4, nextLevelPair);
        }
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
        // type: s0 NextLevelPair 0x4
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
            if (call.reg64(s5) != 1ull)
                break;
            call.leave(v0, sdata->shell);
            call.leave(v1, as<NextLevelPair>(call.reg(s0) - 0x4)->secondNext);
        }
        else
        {
            call.leave(v0, sdata->shell);
            // type: s4 NextLevelPair
            call.leave(v1, as<NextLevelPair>(call.reg(s4))->firstNext);
        }
        {
            const uint32_t v0Value3 = call.reg(v0) + call.reg(s3);
            // type: v0Value3 ShellInfo 0x18000
            fieldAt<&ShellInfo::level>(v0Value3 + 0x2354) = call.reg(v1);
            call.leave(v0, 1);
        }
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
    uint32_t shell;
    uint64_t saveGame;
    uint32_t gameMode;
    uint32_t level;
    uint32_t result;
    uint32_t unlockPending;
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
        {
            const uint32_t game2 = sdata->game;
            const uint32_t v0Value = game2 + 0x1b0000;
            call.leave(v0, v0Value);
            call.leave(a0, game2);
        }
        return fieldAt<&TheGame::level>(call.reg(v0) + 0x3db0);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0x10}, {ra, 0x30}, {s1, 0x20}});
        call.leave(s0, draf_shelloverlaysShellPart);
        call.leave(v1, sdata->shell);
        draf_shelloverlaysTexts(call, kTexts, 12, v0, a3, a0, a1);
        {
            const uint32_t v1Value = call.reg(v1) + call.reg(s0);
            // type: v1Value ShellInfo 0x18000
            unlockPending = fieldAt<&ShellInfo::unlockPending>(v1Value + 0x2188);
            call.leave(v0, unlockPending);
            call.leave(v1, v1Value);
            call.leave(s1, 1);
        }
        if (wide(unlockPending) == 0)
            goto menu;
        // type: v1 ShellInfo 0x18000
        element<&ShellInfo::memCardUi>(call.reg(v1) + 0x1ec0).unlockPrompt = call.reg(s1);
        if (call.callGuest(8, kUpdateMemoryCardInput, kCardInput))
            return;
        [[fallthrough]];
    case kCardInput:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t a0Value = shell2 + kMemCard;
            call.leave(v0, shell2);
            call.leave(a0, a0Value);
            call.leave(a1, 0x54);
        }
        if (call.callGuest(8, kSaveGame, kSaved))
            return;
        [[fallthrough]];
    case kSaved:
        saveGame = call.reg64(v0);
    {
        const bool saved = saveGame != 0;
        shell = sdata->shell;
        call.leave(a2, shell);
        if (!saved)
        {
            {
                const uint32_t v0Value2 = shell + call.reg(s0);
                // type: v0Value2 ShellInfo 0x18000
                result = element<&ShellInfo::memCardUi>(v0Value2 + 0x1ec0).result;
                call.leave(v1, result);
            }
            const bool again = wide(result) != call.reg64(s1);
            call.leave(v0, 0x10000);
            if (!again)
            {
                call.leave(v0, 0);
                goto done;
            }
        }
        {
            const uint32_t v0Value3 = call.reg(a2) + kMemCard;
            // type: v0Value3 ShellInfo 0x19ec0
            element<&ShellInfo::memCardUi>(v0Value3).vsyncCallbackInstalled = 1;
            call.leave(v0, v0Value3);
            call.leave(v1, 1);
        }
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
            if (call.reg64(s0) != 1ull)
                goto done;
            {
                const uint32_t v1Value2 = sdata->shell + draf_shelloverlaysShellPart;
                const uint32_t v0Value4 = draf_shelloverlaysShellPart;
                // type: v1Value2 ShellInfo 0x18000
                fieldAt<&ShellInfo::backFromGame>(v1Value2 + 0x2364) = 0;
                // type: v1Value2 ShellInfo 0x18000
                fieldAt<&ShellInfo::stayInGame>(v1Value2 + 0x2384) = 0;
                // type: v1Value2 ShellInfo 0x18000
                fieldAt<&ShellInfo::gameRunning>(v1Value2 + 0x2380) = 0;
                call.leave(v0, 1);
                call.leave(v1, v1Value2);
            }
            goto done;
        }
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t s0Value = draf_shelloverlaysShellPart;
            const uint32_t v0Value5 = shell3 + s0Value;
            // type: v0Value5 ShellInfo 0x18000
            gameMode = fieldAt<&ShellInfo::gameMode>(v0Value5 + 0x235c);
            call.leave(v0, v0Value5);
            call.leave(v1, gameMode);
            call.leave(a2, shell3);
            call.leave(s0, s0Value);
            call.leave(s1, 1);
        }
        const uint32_t type = gameMode;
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
        {
            call.leave(v0, 2);
        }
        if (type == 2)
        {
            {
                const uint32_t game3 = sdata->game;
                const uint32_t v0Value6 = game3 + 0x1b0000;
                level = fieldAt<&TheGame::level>(v0Value6 + 0x3db0);
                call.leave(v0, v0Value6);
                call.leave(v1, level);
                call.leave(a1, game3);
            }
            const bool other = wide(level) != 3ull;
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
        {
            const uint32_t shell4 = sdata->shell;
            const uint32_t v1Value3 = shell4 + call.reg(s0);
            // type: v1Value3 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v1Value3 + 0x2384) = call.reg(s1);
            // type: v1Value3 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v1Value3 + 0x2380) = 0;
            call.leave(v0, 1);
            call.leave(v1, v1Value3);
        }
        goto done;
    restart:
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSavedState))
            return;
        [[fallthrough]];
    case kSavedState:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
            return;
        [[fallthrough]];
    case kPlayers:
        call.leave(a0, sdata->game);
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        call.leave(a2, sdata->shell);
    lives:
        {
            const uint32_t v0Value7 = call.reg(a2) + draf_shelloverlaysShellPart;
            // type: v0Value7 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v0Value7 + 0x2380) = 1;
            // type: v0Value7 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v0Value7 + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, 1);
        }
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
    uint32_t level;
    uint32_t roundWinner;
    uint32_t state;
    uint32_t v0Value3;
    uint32_t v0Value4;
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
        call.leave(v1, sdata->shell);
        draf_shelloverlaysTexts(call, kTexts, 12, a0, 8, a1, a2);
        {
            const uint32_t v1Value = call.reg(v1) + call.reg(v0);
            // type: v1Value ShellInfo 0x18000
            roundWinner = fieldAt<&ShellInfo::roundWinner>(v1Value + 0x23a4);
            const uint32_t titleText = as<WonLastManStandingLevelOverlayFrame>(call.sp())->titleText;
            call.leave(v1, v1Value);
            call.leave(a0, titleText);
            call.leave(a1, 0x4f0000);
            call.leave(s0, roundWinner);
        }
        if (static_cast<int64_t>(wide(roundWinner)) < 0)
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
            if (call.reg64(s2) != 1ull)
                goto done;
            {
                const uint32_t v1Value2 = sdata->shell + draf_shelloverlaysShellPart;
                const uint32_t v0Value = draf_shelloverlaysShellPart;
                // type: v1Value2 ShellInfo 0x18000
                fieldAt<&ShellInfo::gameRunning>(v1Value2 + 0x2380) = 0;
                // type: v1Value2 ShellInfo 0x18000
                fieldAt<&ShellInfo::stayInGame>(v1Value2 + 0x2384) = 0;
                call.leave(v0, 1);
                call.leave(v1, v1Value2);
            }
            goto done;
        }
        {
            const uint32_t v0Value2 = draf_shelloverlaysShellPart;
            const uint32_t game = sdata->game;
            const uint32_t v1Value3 = sdata->shell + draf_shelloverlaysShellPart;
            // type: v1Value3 ShellInfo 0x18000
            const uint32_t aiCar = element<&ShellInfo::aiCar>(v1Value3 + 0x1db4);
            const uint32_t a0Value = game + 0x1b0000;
            // type: v1Value3 ShellInfo 0x18000
            element<&ShellInfo::lastManRounds>(v1Value3 + 0x1e40) = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            // type: v1Value3 ShellInfo 0x18000
            element<&ShellInfo::playerCar>(v1Value3 + 0x1da8) = aiCar;
            // type: v1Value3 ShellInfo 0x18000
            element<&ShellInfo::lastManRounds>(v1Value3 + 0x1e44) = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            // type: v1Value3 ShellInfo 0x18000
            element<&ShellInfo::playerCar>(v1Value3 + 0x1da4) = aiCar;
            const uint32_t vehicleCount = fieldAt<&TheGame::vehicleCount>(a0Value + 0x3db4);
            v0Value3 = static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(wide(vehicleCount)) ? 1 : 0;
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value3);
            call.leave(a0, a0Value);
            call.leave(a1, aiCar);
            call.leave(a2, game);
            call.leave(s1, 0);
        }
        if (wide(v0Value3) == 0)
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
        {
            const uint32_t vehicle2 = call.reg(a2) + call.reg(s0);
            state = as<Vehicle>(vehicle2)->state;
            const uint32_t v1Value4 = call.reg(a2) + call.reg(s2);
            call.leave(v0, state);
            call.leave(v1, v1Value4);
            call.leave(a0, vehicle2);
        }
        if (wide(state) == call.reg64(s3))
        {
            if (call.callGuest(8, kVehicleCleanUp, kCleaned))
                return;
        cleaned:
            {
                const uint32_t game2 = sdata->game;
                const uint32_t v1Value5 = game2 + call.reg(s2);
                call.leave(v1, v1Value5);
                call.leave(a2, game2);
            }
        }
        {
            const uint32_t s1Value = call.reg(s1) + 1;
            // type: v1 TheGame 0x1b0000
            const uint32_t vehicleCount2 = fieldAt<&TheGame::vehicleCount>(call.reg(v1) + 0x3db4);
            v0Value4 = static_cast<int64_t>(wide(s1Value)) < static_cast<int64_t>(wide(vehicleCount2)) ? 1 : 0;
            const uint32_t s0Value = call.reg(s0) + kVehicleSize;
            call.leave(v0, v0Value4);
            call.leave(s0, s0Value);
            call.leave(s1, s1Value);
        }
        if (wide(v0Value4) != 0)
        {
            if (call.checkpoint(32, kVehicle))
                return;
            goto vehicle;
        }
    }
cleanUp:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kCleanUpForLastMan, kGameCleaned))
        return;
gameCleaned:
    {
        {
            const uint32_t game3 = sdata->game;
            const uint32_t v0Value5 = game3 + 0x1b0000;
            level = fieldAt<&TheGame::level>(v0Value5 + 0x3db0);
            call.leave(v0, v0Value5);
            call.leave(v1, level);
            call.leave(a1, game3);
        }
        const bool other = wide(level) != 3ull;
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
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, draf_shelloverlaysInitPlayers, kModePlayers))
        return;
modePlayers:
    {
        const uint32_t shell = sdata->shell;
        const uint32_t v0Value6 = draf_shelloverlaysShellPart;
        const uint32_t v1Value6 = shell + draf_shelloverlaysShellPart;
        // type: v1Value6 ShellInfo 0x18000
        fieldAt<&ShellInfo::stayInGame>(v1Value6 + 0x2384) = 1;
        // type: v1Value6 ShellInfo 0x18000
        fieldAt<&ShellInfo::gameRunning>(v1Value6 + 0x2380) = 0;
        call.leave(v0, 1);
        call.leave(v1, v1Value6);
        call.leave(a0, 1);
    }
    goto done;
saved:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
        return;
players:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
        return;
replay:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
        return;
lives:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t v1Value7 = draf_shelloverlaysShellPart;
        const uint32_t v0Value7 = shell2 + v1Value7;
        // type: v0Value7 ShellInfo 0x18000
        fieldAt<&ShellInfo::gameRunning>(v0Value7 + 0x2380) = 1;
        // type: v0Value7 ShellInfo 0x18000
        fieldAt<&ShellInfo::stayInGame>(v0Value7 + 0x2384) = 0;
        call.leave(v0, 1);
        call.leave(v1, v1Value7);
        call.leave(a0, 1);
    }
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
    uint32_t shell4;
    uint64_t saveEndurance;
    uint32_t a0Value;
    uint32_t enduranceKills3;
    uint32_t result;
    uint32_t unlockPending;
    uint32_t unlockPending2;
    uint32_t v0Value;
    uint32_t v0Value2;
    uint32_t v1Value3;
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
        call.leave(a2, sdata->shell);
        draf_shelloverlaysTexts(call, kTexts, 12, v0, a3, v1, a0);
        {
            a0Value = call.reg(a2) + call.reg(s0);
            // type: a0Value ShellInfo 0x18000
            unlockPending = fieldAt<&ShellInfo::unlockPending>(a0Value + 0x2188);
            call.leave(v0, unlockPending);
            call.leave(a0, a0Value);
        }
        if (wide(unlockPending) == 0)
        {
            // type: a0 ShellInfo 0x18000
            {
                const uint32_t enduranceKills = fieldAt<&ShellInfo::enduranceKills>(a0Value + 0x1e38);
                // type: a0 ShellInfo 0x18000
                const uint32_t enduranceBest = fieldAt<&ShellInfo::enduranceBest>(a0Value + 0x1e3c);
                v0Value = static_cast<int64_t>(wide(enduranceBest)) < static_cast<int64_t>(wide(enduranceKills)) ? 1 : 0;
                call.leave(v0, v0Value);
                call.leave(v1, enduranceKills);
            }
            if (wide(v0Value) == 0)
                goto screen;
        }
        if (call.callGuest(8, kUpdateMemoryCardInput, kCardInput))
            return;
        [[fallthrough]];
    case kCardInput:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t v1Value = shell2 + call.reg(s0);
            const uint32_t a0Value2 = shell2 + kMemCard;
            // type: v1Value ShellInfo 0x18000
            const uint32_t enduranceKills2 = fieldAt<&ShellInfo::enduranceKills>(v1Value + 0x1e38);
            call.leave(v0, shell2);
            call.leave(v1, v1Value);
            call.leave(a0, a0Value2);
            call.leave(a1, enduranceKills2);
        }
        if (call.callGuest(8, kSaveEndurance, kSaved))
            return;
        [[fallthrough]];
    case kSaved:
        saveEndurance = call.reg64(v0);
    {
        const bool saved = saveEndurance != 0;
        shell4 = sdata->shell;
        call.leave(a2, shell4);
        if (!saved)
        {
            {
                const uint32_t v1Value2 = shell4 + call.reg(s0);
                // type: v1Value2 ShellInfo 0x18000
                result = element<&ShellInfo::memCardUi>(v1Value2 + 0x1ec0).result;
                call.leave(v0, 1);
                call.leave(v1, v1Value2);
                call.leave(a0, result);
            }
            if (wide(result) == 1ull)
            {
                call.leave(v0, 0);
                goto done;
            }
        }
        // The best (+0x1e3c) raised to the kills.
        {
            v1Value3 = call.reg(a2) + draf_shelloverlaysShellPart;
            // type: v1Value3 ShellInfo 0x18000
            enduranceKills3 = fieldAt<&ShellInfo::enduranceKills>(v1Value3 + 0x1e38);
            // type: v1Value3 ShellInfo 0x18000
            const uint32_t enduranceBest2 = fieldAt<&ShellInfo::enduranceBest>(v1Value3 + 0x1e3c);
            v0Value2 = static_cast<int64_t>(wide(enduranceBest2)) < static_cast<int64_t>(wide(enduranceKills3)) ? 1 : 0;
            call.leave(v0, v0Value2);
            call.leave(v1, v1Value3);
            call.leave(a0, enduranceKills3);
        }
        if (wide(v0Value2) != 0)
            // type: v1 ShellInfo 0x18000
            fieldAt<&ShellInfo::enduranceBest>(v1Value3 + 0x1e3c) = enduranceKills3;
    }
    screen:
        {
            const uint32_t s0Value = draf_shelloverlaysShellPart;
            const uint32_t v0Value3 = call.reg(a2) + s0Value;
            // type: v0Value3 ShellInfo 0x18000
            unlockPending2 = fieldAt<&ShellInfo::unlockPending>(v0Value3 + 0x2188);
            call.leave(v0, v0Value3);
            call.leave(v1, unlockPending2);
            call.leave(a0, 0x10000);
            call.leave(s0, s0Value);
        }
        if (wide(unlockPending2) != 0)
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
        {
            const uint64_t v0Value4 = call.reg64(v0);
            const uint32_t v0Value5 = sdata->shell + call.reg(s0);
            // type: v0Value5 ShellInfo 0x18000
            const uint32_t enduranceKills4 = fieldAt<&ShellInfo::enduranceKills>(v0Value5 + 0x1e38);
            const uint32_t titleText = as<LostEnduranceOverlayFrame>(call.sp())->titleText;
            call.leave(v0, v0Value5);
            call.leave(v1, 1);
            call.leave(a0, titleText);
            call.leave(a1, 0x4f0000);
            call.leave(a2, enduranceKills4);
            call.leave64(s1, v0Value4);
        }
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
            if (call.reg64(s1) != 1ull)
                goto done;
            {
                const uint32_t v1Value4 = sdata->shell + draf_shelloverlaysShellPart;
                const uint32_t v0Value6 = draf_shelloverlaysShellPart;
                // type: v1Value4 ShellInfo 0x18000
                fieldAt<&ShellInfo::gameRunning>(v1Value4 + 0x2380) = 0;
                // type: v1Value4 ShellInfo 0x18000
                fieldAt<&ShellInfo::stayInGame>(v1Value4 + 0x2384) = 0;
                call.leave(v0, 1);
                call.leave(v1, v1Value4);
            }
            goto done;
        }
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t s2Value = draf_shelloverlaysShellPart;
            const uint32_t s0Value2 = kMemCard;
            const uint32_t v0Value7 = shell3 + s2Value;
            // type: v0Value7 ShellInfo 0x18000
            const uint32_t result2 = element<&ShellInfo::memCardUi>(v0Value7 + 0x1ec0).result;
            const uint32_t a0Value3 = shell3 + s0Value2;
            const uint32_t s1Value = 0 < wide(result2) ? 1 : 0;
            call.leave(v0, v0Value7);
            call.leave(a0, a0Value3);
            call.leave(a1, 1);
            call.leave(s0, s0Value2);
            call.leave(s1, s1Value);
            call.leave(s2, s2Value);
        }
        if (call.callGuest(8, kReset, kReplayReset))
            return;
        [[fallthrough]];
    case kReplayReset:
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t game = sdata->game;
            const uint32_t v1Value5 = shell + call.reg(s2);
            const uint32_t v0Value8 = shell + call.reg(s0);
            // type: v1Value5 ShellInfo 0x18000
            fieldAt<&ShellInfo::enduranceKills>(v1Value5 + 0x1e38) = 0;
            // type: v0Value8 ShellInfo 0x19ec0
            element<&ShellInfo::memCardUi>(v0Value8).vsyncCallbackInstalled = call.reg(s1);
            // type: v1Value5 ShellInfo 0x18000
            fieldAt<&ShellInfo::enduranceAiIndex>(v1Value5 + 0x1e34) = 0;
            call.leave(v0, v0Value8);
            call.leave(v1, v1Value5);
            call.leave(a0, game);
        }
        if (call.callGuest(8, kCleanUpForEndurance, kCleaned))
            return;
    }
        [[fallthrough]];
    case kCleaned:
        call.leave(a0, sdata->game);
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kStateSaved))
            return;
        [[fallthrough]];
    case kStateSaved:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers))
            return;
        [[fallthrough]];
    case kPlayers:
        call.leave(a0, sdata->game);
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay))
            return;
        [[fallthrough]];
    case kReplay:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives))
            return;
        [[fallthrough]];
    case kLives:
        {
            const uint32_t v0Value9 = sdata->shell + call.reg(s2);
            // type: v0Value9 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v0Value9 + 0x2380) = 1;
            // type: v0Value9 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v0Value9 + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, 1);
        }
        goto done;
    case kCardReset:
    cardReset:
        {
            const uint32_t v0Value10 = sdata->shell + call.reg(s0);
            // type: v0Value10 ShellInfo 0x19ec0
            call.write<uint32_t>(v0Value10 + 0x1fe4, 1);
            call.leave(v0, 0);
            call.leave(v1, 1);
        }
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
// void rank34Players(int *order, float *scores): the 3/4-player ranking. For each player (shell + 0x18000 + 0x2360;
// the vehicle game + 0x1b3dd4 + i * 4, 0x2d00 each) its kills (the byte +0x2108) kept at sp + i * 4 and the totals of
// kills, deaths (+0x2109) and damage (the halfword +0x210a) summed; the picked flags at sp + 0x10 cleared (memset 16).
// Each player's score (sp + 0x20 + i * 4) = (damage / total damage + kills / total kills + (1 - deaths / total deaths)
// * 10.0f) / 3.0f, a term 0 when its total is 0. Then, for each rank, the unpicked player with the most kills, ties to
// the higher score, goes to *order++ and its score to *scores++ (flagged picked). s0 the players, s1 the flags, s2
// scores, s3 order; t1 the index, t2/t3/t4 the totals of deaths, kills and damage (then the best), f1 the best score.
TMB_ROUTINE(0x164ba8, "rank34Players__FPiPf", calls, none)
{
    uint32_t v0Value13;
    uint32_t a0Value4;
    uint32_t a1Value2;
    uint32_t a3Value;
    uint32_t v0Value10;
    uint32_t v0Value15;
    uint32_t v1Value10;
    uint32_t v1Value11;
    uint32_t viewVehicle;
    uint32_t viewVehicle2;
    uint32_t viewVehicle3;
    uint32_t viewVehicle4;
    uint32_t viewVehicle5;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kCleared = 0x164bf0, kTotals = 0x164c08, kScore = 0x164c78, kCandidate = 0x164df0, kRank = 0x164dd8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x80, {{s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {ra, 0x70}, {s0, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kTotals:
        goto totals;
    case kScore:
        goto score;
    case kRank:
        goto rank;
    case kCandidate:
        goto candidate;
    default:
        return;
    }
    call.open64(0x80, {{s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {ra, 0x70}, {s0, 0x30}});
    {
        const uint32_t shell = sdata->shell;
        const uint64_t v0Value = 0x10000ull | 0x8000ull;
        const uint32_t v1Value = shell + static_cast<uint32_t>(v0Value);
        const uint32_t s1Value = call.sp() + 0x10;
        const uint64_t a0Value = call.reg64(a0);
        const uint64_t a1Value = call.reg64(a1);
        // type: v1Value ShellInfo 0x18000
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(v1Value + 0x2360);
        call.leave64(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave(a0, s1Value);
        call.leave(a1, 0);
        call.leave(a2, 0x10);
        call.leave(s0, numPlayers);
        call.leave(s1, s1Value);
        call.leave64(s2, a1Value);
        call.leave64(s3, a0Value);
    }
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    call.leave(t4, 0);
    call.leave(t3, 0);
    call.leave(t2, 0);
    call.leave(t1, 0);
    if (static_cast<int64_t>(call.reg64(s0)) > 0)
    {
        call.leave(t0, sdata->game);
        while (true)
        {
    totals:
            {
                const uint32_t v0Value2 = call.reg(t1) << 2;
                const uint64_t a0Value2 = 0x1b0000ull | 0x3dd4ull;
                a1Value2 = call.sp() + v0Value2;
                const uint32_t a0Value3 = call.reg(t0) + static_cast<uint32_t>(a0Value2);
                a0Value4 = a0Value3 + v0Value2;
                const uint32_t t1Value = call.reg(t1) + 1;
                // type: a0Value4 TheGame 0x1b3dd4
                viewVehicle = element<&TheGame::viewVehicle>(a0Value4);
                a3Value = static_cast<int64_t>(wide(t1Value)) < static_cast<int64_t>(call.reg64(s0));
                call.leave(v0, viewVehicle);
                call.leave(a0, a0Value4);
                call.leave(a1, a1Value2);
                call.leave(a2, 0x2d00);
                call.leave(a3, a3Value);
                call.leave(t1, t1Value);
            }
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
            {
                const uint32_t vehicle = call.reg(v1) + call.reg(t0);
                // type: vehicle Vehicle 0x0
                const uint32_t kills = as<Vehicle>(vehicle)->kills;
                call.write<uint32_t>(a1Value2, kills);
                // type: a0 TheGame 0x1b3dd4
                viewVehicle2 = element<&TheGame::viewVehicle>(a0Value4);
                call.leave(v0, viewVehicle2);
                call.leave(v1, kills);
            }
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewVehicle2, 0x2d00u));
            {
                const uint32_t vehicle2 = call.reg(v1) + call.reg(t0);
                // type: vehicle2 Vehicle 0x0
                const uint32_t deaths = as<Vehicle>(vehicle2)->deaths;
                // type: vehicle2 Vehicle 0x0
                const uint32_t damageDealt = as<Vehicle>(vehicle2)->damageDealt;
                // type: vehicle2 Vehicle 0x0
                const uint32_t kills2 = as<Vehicle>(vehicle2)->kills;
                const uint32_t t2Value = call.reg(t2) + deaths;
                const uint32_t t4Value = call.reg(t4) + damageDealt;
                const uint32_t t3Value = call.reg(t3) + kills2;
                call.leave(v0, vehicle2);
                call.leave(v1, deaths);
                call.leave(a0, damageDealt);
                call.leave(a1, kills2);
                call.leave(t2, t2Value);
                call.leave(t3, t3Value);
                call.leave(t4, t4Value);
            }
            if (wide(a3Value) == 0)
                break;
            if (call.checkpoint(32, kTotals)) return;
        }
    }
    call.leave(t1, 0);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto toRank;
    call.leave(a3, call.sp() + 0x20);
score:
    call.leave(a1, sdata->game);
    if (call.reg64(t4) == 0)
    {
        f[5] = 0;
        call.leave(a2, call.reg(t1) << 2);
    }
    else
    {
        {
            const uint64_t v1Value2 = 0x1b0000ull | 0x3dd4ull;
            const uint32_t a2Value = call.reg(t1) << 2;
            const uint32_t v1Value3 = call.reg(a1) + static_cast<uint32_t>(v1Value2);
            const uint32_t v1Value4 = v1Value3 + a2Value;
            f[1] = call.reg(t4);
            f[1] = bozo::ps2f::fromInt(f[1]);
            // type: v1Value4 TheGame 0x1b3dd4
            viewVehicle3 = element<&TheGame::viewVehicle>(v1Value4);
            call.leave(v0, viewVehicle3);
            call.leave(v1, v1Value4);
            call.leave(a0, 0x2d00);
            call.leave(a2, a2Value);
        }
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewVehicle3, 0x2d00u));
        {
            const uint32_t vehicle3 = call.reg(v1) + call.reg(a1);
            // type: vehicle3 Vehicle 0x0
            const uint32_t damageDealt2 = as<Vehicle>(vehicle3)->damageDealt;
            f[0] = damageDealt2;
            f[0] = bozo::ps2f::fromInt(f[0]);
            f[5] = bozo::fdiv(ctx, f[0], f[1]);
            call.leave(v0, vehicle3);
            call.leave(v1, damageDealt2);
        }
    }
    call.leave(a1, sdata->game);
    if (call.reg64(t3) == 0)
    {
        f[4] = 0;
         goto deathShare;
    }
    {
        const uint64_t v1Value5 = 0x1b0000ull | 0x3dd4ull;
        const uint32_t v1Value6 = call.reg(a1) + static_cast<uint32_t>(v1Value5);
        f[1] = call.reg(t3);
        f[1] = bozo::ps2f::fromInt(f[1]);
        const uint32_t v1Value7 = v1Value6 + call.reg(a2);
        // type: v1Value7 TheGame 0x1b3dd4
        viewVehicle4 = element<&TheGame::viewVehicle>(v1Value7);
        call.leave(v0, viewVehicle4);
        call.leave(v1, v1Value7);
        call.leave(a0, 0x2d00);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewVehicle4, 0x2d00u));
    {
        const uint32_t vehicle4 = call.reg(v1) + call.reg(a1);
        // type: vehicle4 Vehicle 0x0
        const uint32_t kills3 = as<Vehicle>(vehicle4)->kills;
        f[0] = kills3;
        f[0] = bozo::ps2f::fromInt(f[0]);
        f[4] = bozo::fdiv(ctx, f[0], f[1]);
        call.leave(v0, vehicle4);
        call.leave(v1, kills3);
    }
deathShare:
    call.leave(a0, sdata->game);
    if (call.reg64(t2) == 0)
    {
        f[2] = 0;
        f[0] = bozo::fadd(ctx, f[5], f[4]);
    }
    else
    {
        {
            const uint64_t v0Value7 = 0x1b0000ull | 0x3dd4ull;
            const uint32_t v0Value8 = call.reg(a0) + static_cast<uint32_t>(v0Value7);
            f[3] = call.reg(t2);
            f[3] = bozo::ps2f::fromInt(f[3]);
            const uint32_t v0Value9 = v0Value8 + call.reg(a2);
            f[1] = 0x3f800000u;
            // type: v0Value9 TheGame 0x1b3dd4
            viewVehicle5 = element<&TheGame::viewVehicle>(v0Value9);
            f[2] = 0x41200000u;
            call.leave(at, 0x41200000);
            call.leave(v0, v0Value9);
            call.leave(v1, viewVehicle5);
            call.leave(a1, 0x2d00);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle5, 0x2d00u));
        {
            const uint32_t vehicle5 = call.reg(v0) + call.reg(a0);
            // type: vehicle5 Vehicle 0x0
            const uint32_t deaths2 = as<Vehicle>(vehicle5)->deaths;
            f[0] = deaths2;
            f[0] = bozo::ps2f::fromInt(f[0]);
            f[0] = bozo::fdiv(ctx, f[0], f[3]);
            f[1] = bozo::fsub(ctx, f[1], f[0]);
            f[2] = bozo::fmul(ctx, f[1], f[2]);
            f[0] = bozo::fadd(ctx, f[5], f[4]);
        }
    }
    {
        f[1] = 0x40400000u;
        const uint32_t v1Value9 = call.reg(a3) + call.reg(a2);
        const uint32_t t1Value2 = call.reg(t1) + 1;
        v0Value10 = static_cast<int64_t>(wide(t1Value2)) < static_cast<int64_t>(call.reg64(s0));
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        f[0] = bozo::fdiv(ctx, f[0], f[1]);
        call.write<uint32_t>(v1Value9, f[0]);
        call.leave(at, 0x40400000);
        call.leave(v0, v0Value10);
        call.leave(v1, v1Value9);
        call.leave(t1, t1Value2);
    }
    if (wide(v0Value10) != 0)
    {
        if (call.checkpoint(32, kScore)) return;
        goto score;
    }
toRank:
    call.leave(t1, 0);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto done;
    call.move(t5, s1);
    call.move(a1, s2);
    call.move(a0, s3);
    call.leave(t4, call.sp() + 0x20);
    call.leave(t6, 1);
    call.leave(t3, 0);
rank:
    f[1] = 0;
    call.leave(t2, 0xffffffff);
    call.leave(t0, 0);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto noCandidates;
    call.leave(a3, call.reg(t1) + 1);
    call.leave(a2, call.reg(t0) << 2);
candidate:
    {
        const uint32_t v0Value11 = call.reg(t5) + call.reg(a2);
        v1Value10 = call.read<uint32_t>(v0Value11);
        call.leave(v0, v0Value11);
        call.leave(v1, v1Value10);
    }
    if (wide(v1Value10) != 0)
    {
        call.leave(t0, call.reg(t0) + 1);
    }
    else
    {
        {
            const uint32_t v0Value12 = call.sp() + call.reg(a2);
            v0Value13 = call.read<uint32_t>(v0Value12);
            v1Value11 = static_cast<int64_t>(call.reg64(t3)) < static_cast<int64_t>(wide(v0Value13));
            call.leave(v0, v0Value13);
            call.leave(v1, v1Value11);
        }
        if (wide(v1Value11) != 0)
        {
            call.move(t3, v0);
        }
        else
        {
            if (wide(v0Value13) != call.reg64(t3))
            {
                call.leave(t0, call.reg(t0) + 1);
                goto nextCandidate;
            }
            call.leave(v0, call.reg(t4) + call.reg(a2));
            f[0] = call.read<uint32_t>(call.reg(v0));
            bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
            if (!bozo::fcond(ctx))
            {
                call.leave(t0, call.reg(t0) + 1);
                goto nextCandidate;
            }
            f[1] = f[0];
        }
        call.move(t2, t0);
        call.leave(t0, call.reg(t0) + 1);
    }
nextCandidate:
    call.leave(v0, static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(call.reg64(s0)));
    call.leave(a2, call.reg(t0) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCandidate)) return;
        goto candidate;
    }
     goto place;
noCandidates:
    call.leave(a3, call.reg(t1) + 1);
place:
    call.leave(v0, call.reg(t2) << 2);
    if (static_cast<int64_t>(call.reg64(t2)) >= 0)
    {
        call.write<uint32_t>(call.reg(a0), call.reg(t2));
        const uint32_t v1Value12 = call.reg(t4) + call.reg(v0);
        const uint32_t a0Value5 = call.reg(a0) + 4;
        f[0] = call.read<uint32_t>(v1Value12);
        const uint32_t v0Value14 = call.reg(t5) + call.reg(v0);
        call.write<uint32_t>(v0Value14, call.reg(t6));
        call.write<uint32_t>(call.reg(a1), f[0]);
        const uint32_t a1Value3 = call.reg(a1) + 4;
        call.leave(v1, v1Value12);
        call.leave(a0, a0Value5);
        call.leave(a1, a1Value3);
    }
    {
        const uint64_t a3Value2 = call.reg64(a3);
        v0Value15 = static_cast<int64_t>(a3Value2) < static_cast<int64_t>(call.reg64(s0));
        call.leave(v0, v0Value15);
        call.leave64(t1, a3Value2);
        call.leave(t3, 0);
    }
    if (wide(v0Value15) != 0)
    {
        if (call.checkpoint(32, kRank)) return;
        goto rank;
    }
done:
    return finish();
}
TMB_RESUMES(0x164ba8, 0x164bf0u, 0x164c08u, 0x164c78u, 0x164dd8u, 0x164df0u);

// int getCurrentLevelMenuSelection(int count, int pad): the level menu's cursor (gCurrentMenuSelection) moved by input
// and returned. pad -1: every player's pad is read (the game's players +0x1b3db8, each the vehicle list game +
// 0x1b28b0's +0x2000 + 0x7b4): input 0x40 moves one down, input 0x10 one up (wrapping at count), each step skipping the
// entries whose level (mapMenu2LevelNum[selection]) is flagged at shell + 0x1a1cc + level * 4 (value 1), with a shell
// sound (playRTShellSound 0x2c down, 0x2b up). Otherwise only that pad is read the same way. Last, while the entry
// under the cursor is flagged, it moves on (selection + 1) mod count. The divides trap on count 0. s0 pad then the next
// player, s1 count, s2 the player, s3 0x440000; t0 the selection, t1 / a3 mapMenu2LevelNum.
TMB_ROUTINE(0x167cb0, "getCurrentLevelMenuSelection__Fii", calls, none)
{
    uint32_t shell3;
    uint64_t hi;
    uint64_t hi2;
    uint64_t hi3;
    uint64_t hi4;
    uint32_t shell4;
    uint64_t hi5;
    uint64_t hi6;
    uint32_t shell5;
    uint64_t hi7;
    uint64_t hi8;
    uint64_t hi9;
    uint32_t a0Value11;
    uint32_t a0Value13;
    uint32_t a0Value2;
    uint32_t a0Value5;
    uint32_t a0Value8;
    uint32_t a2Value;
    uint32_t a3Value;
    uint32_t levelLocked;
    uint32_t levelLocked10;
    uint32_t levelLocked2;
    uint32_t levelLocked3;
    uint32_t levelLocked4;
    uint32_t levelLocked5;
    uint32_t levelLocked6;
    uint32_t levelLocked7;
    uint32_t levelLocked8;
    uint32_t levelLocked9;
    uint32_t playerCount;
    uint32_t v0Value13;
    uint64_t v1Value12;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayRTShellSound = 0x179768, kInputGetInput = 0x1d8770, kPlayerDown = 0x167d20, kPlayerDownSound = 0x167dd0, kPlayerUp = 0x167de4, kPlayerUpSound = 0x167ec8, kPadDown = 0x167f0c, kPadDownSound = 0x167fb8, kPadUp = 0x167fcc, kPadUpSound = 0x16809c, kSkipDown = 0x167d80, kSkipUp = 0x167e58, kPlayer = 0x167cf8, kPadSkipDown = 0x167f78, kPadSkipUp = 0x168048, kSkipFlagged = 0x1680e8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kPlayer:
        goto player;
    case kPlayerDown:
        goto playerDown;
    case kSkipDown:
        goto skipDown;
    case kPlayerDownSound:
        goto playerDownSound;
    case kPlayerUp:
        goto playerUp;
    case kSkipUp:
        goto skipUp;
    case kPlayerUpSound:
        goto playerUpSound;
    case kPadDown:
        goto padDown;
    case kPadSkipDown:
        goto padSkipDown;
    case kPadDownSound:
        goto padDownSound;
    case kPadUp:
        goto padUp;
    case kPadSkipUp:
        goto padSkipUp;
    case kPadUpSound:
        goto padUpSound;
    case kSkipFlagged:
        goto skipFlagged;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}});
    call.leave(v0, 0xffffffff);
    call.move(s1, a0);
    call.move(s0, a1);
    as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedS2 = call.reg64(s2);
    if (call.reg64(s0) != 0xffffffffffffffffull)
        goto onePad;
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value = game + 0x1b0000u;
        // type: v0Value TheGame 0x1b0000
        playerCount = fieldAt<&TheGame::playerCount>(v0Value + 0x3db8);
        call.leave(v0, v0Value);
        call.leave(v1, playerCount);
        call.leave(a2, game);
        call.leave(s2, 0);
    }
    if (static_cast<int64_t>(wide(playerCount)) <= 0)
        goto noInput;
    call.leave(s3, 0x440000);
    call.leave(v0, 0x1b0000);
player:
    {
        const uint32_t a1Value = call.reg(s2) << 2;
        const uint64_t v0Value2 = call.reg64(v0) | 0x28b0ull;
        const uint32_t v0Value3 = call.reg(a2) + static_cast<uint32_t>(v0Value2);
        const uint32_t v0Value4 = v0Value3 + a1Value;
        // type: v0Value4 TheGame 0x1b28b0
        const uint32_t vehicle = element<&TheGame::playerVehicles>(v0Value4);
        // type: vehicle Vehicle
        const uint32_t controller = as<Vehicle>(vehicle)->controller;
        const uint32_t padPort = as<Combo>(controller)->padPort;
        call.leave(v0, v0Value4);
        call.leave(v1, vehicle);
        call.leave(a0, 0x40);
        call.leave(a1, padPort);
        call.leave(s0, padPort);
    }
    if (call.callGuest(8, kInputGetInput, kPlayerDown)) return;
playerDown:
    call.leave(t0, sdata->gCurrentMenuSelection);
    if (call.reg64(v0) == 0)
        goto playerNotDown;
    call.leave(t1, call.reg(s3) + 0x64e8);
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167d30;
        bozo_break(rdram, ctx, rt, 0x7);
        goto downStep;
    }
downStep:
    call.leave(a0, 0x10000);
    call.leave(v0, call.reg(t0) + 1);
    shell3 = sdata->shell;
    call.leave(a3, shell3);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    {
        const uint64_t a0Value = 0x10000ull | 0xa1ccull;
        a0Value2 = shell3 + static_cast<uint32_t>(a0Value);
        call.leave(a0, a0Value2);
        call.leave(a2, 1);
    }
    hi = ctx->hi;
    call.leave64(a1, hi);
    {
        const uint64_t gCurrentMenuSelection2 = hi;
        const uint32_t v1Value = static_cast<uint32_t>(gCurrentMenuSelection2) << 2;
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection2);
        const uint32_t v1Value2 = v1Value + call.reg(t1);
        // type: v1Value2 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum2 = element<&GameData::mapMenu2LevelNum>(v1Value2);
        const uint32_t v0Value5 = mapMenu2LevelNum2 << 2;
        const uint32_t a0Value3 = a0Value2 + v0Value5;
        // type: a0Value3 ShellInfo 0x1a1cc
        levelLocked = element<&ShellInfo::levelLocked>(a0Value3);
        const uint32_t s0Value = call.reg(s2) + 1;
        call.leave(v0, v0Value5);
        call.leave(v1, levelLocked);
        call.leave(a0, a0Value3);
        call.leave64(t0, gCurrentMenuSelection2);
        call.leave(s0, s0Value);
    }
    if (wide(levelLocked) != 1ull)
        goto downSound;
    call.leave(v0, call.reg(t0) + 1);
skipDown:
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167d84;
        bozo_break(rdram, ctx, rt, 0x7);
        goto skipDownStep;
    }
skipDownStep:
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    {
        const uint64_t a0Value4 = 0x10000ull | 0xa1ccull;
        a0Value5 = call.reg(a3) + static_cast<uint32_t>(a0Value4);
        call.leave(a0, a0Value5);
        call.leave(a2, 1);
    }
    hi2 = ctx->hi;
    call.leave64(a1, hi2);
    {
        const uint64_t gCurrentMenuSelection3 = hi2;
        const uint32_t v1Value3 = static_cast<uint32_t>(gCurrentMenuSelection3) << 2;
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection3);
        const uint32_t v1Value4 = v1Value3 + call.reg(t1);
        // type: v1Value4 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum3 = element<&GameData::mapMenu2LevelNum>(v1Value4);
        const uint32_t v0Value6 = mapMenu2LevelNum3 << 2;
        const uint32_t a0Value6 = a0Value5 + v0Value6;
        // type: a0Value6 ShellInfo 0x1a1cc
        levelLocked2 = element<&ShellInfo::levelLocked>(a0Value6);
        const uint32_t v0Value7 = static_cast<uint32_t>(gCurrentMenuSelection3) + 1;
        call.leave(v0, v0Value7);
        call.leave(v1, levelLocked2);
        call.leave(a0, a0Value6);
        call.leave64(t0, gCurrentMenuSelection3);
    }
    if (wide(levelLocked2) == 1ull)
    {
        if (call.checkpoint(32, kSkipDown)) return;
        goto skipDown;
    }
downSound:
    call.leave(a0, 0x2c);
    if (call.callGuest(8, kPlayRTShellSound, kPlayerDownSound)) return;
playerDownSound:
    call.leave(v0, sdata->game);
    goto nextPlayer;
playerNotDown:
    call.move(a1, s0);
    call.leave(a0, 0x10);
    if (call.callGuest(8, kInputGetInput, kPlayerUp)) return;
playerUp:
    call.leave(t0, sdata->gCurrentMenuSelection);
    if (call.reg64(v0) == 0)
        goto playerNoInput;
    call.leave(v0, call.reg(t0) - 0x1);
    if (call.reg64(t0) == 0)
    {
        const uint64_t gCurrentMenuSelection7 = call.reg64(s1);
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection7);
        const uint32_t v0Value8 = static_cast<uint32_t>(gCurrentMenuSelection7) - 0x1;
        call.leave(v0, v0Value8);
        call.leave64(t0, gCurrentMenuSelection7);
    }
    call.leave(a3, call.reg(s3) + 0x64e8);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.leave(v0, 0 - call.reg(v0));
        goto upMod;
    }
upMod:
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167e10;
        bozo_break(rdram, ctx, rt, 0x7);
        goto upDivide;
    }
upDivide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    {
        const uint32_t shell = sdata->shell;
        const uint64_t a0Value7 = 0x10000ull | 0xa1ccull;
        a0Value8 = shell + static_cast<uint32_t>(a0Value7);
        call.leave(a0, a0Value8);
        call.leave(a2, 1);
        call.leave(t1, shell);
    }
    hi3 = ctx->hi;
    call.leave64(a1, hi3);
    {
        const uint64_t gCurrentMenuSelection4 = hi3;
        const uint32_t v1Value5 = static_cast<uint32_t>(gCurrentMenuSelection4) << 2;
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection4);
        const uint32_t v1Value6 = v1Value5 + call.reg(a3);
        // type: v1Value6 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum4 = element<&GameData::mapMenu2LevelNum>(v1Value6);
        const uint32_t v0Value9 = mapMenu2LevelNum4 << 2;
        const uint32_t a0Value9 = a0Value8 + v0Value9;
        // type: a0Value9 ShellInfo 0x1a1cc
        levelLocked3 = element<&ShellInfo::levelLocked>(a0Value9);
        const uint32_t s0Value2 = call.reg(s2) + 1;
        call.leave(v0, v0Value9);
        call.leave(v1, levelLocked3);
        call.leave(a0, a0Value9);
        call.leave64(t0, gCurrentMenuSelection4);
        call.leave(s0, s0Value2);
    }
    if (wide(levelLocked3) != 1ull)
        goto upSound;
skipUp:
    call.leave(v0, call.reg(t0) - 0x1);
    if (call.reg64(t0) == 0)
    {
        const uint64_t gCurrentMenuSelection8 = call.reg64(s1);
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection8);
        const uint32_t v0Value10 = static_cast<uint32_t>(gCurrentMenuSelection8) - 0x1;
        call.leave(v0, v0Value10);
        call.leave64(t0, gCurrentMenuSelection8);
    }
    call.leave(a3, call.reg(s3) + 0x64e8);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.leave(v0, 0 - call.reg(v0));
        goto skipUpMod;
    }
skipUpMod:
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167e7c;
        bozo_break(rdram, ctx, rt, 0x7);
        goto skipUpDivide;
    }
skipUpDivide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    {
        const uint64_t a0Value10 = 0x10000ull | 0xa1ccull;
        a0Value11 = call.reg(t1) + static_cast<uint32_t>(a0Value10);
        call.leave(a0, a0Value11);
        call.leave(a2, 1);
    }
    hi4 = ctx->hi;
    call.leave64(a1, hi4);
    {
        const uint64_t gCurrentMenuSelection5 = hi4;
        const uint32_t v1Value7 = static_cast<uint32_t>(gCurrentMenuSelection5) << 2;
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection5);
        const uint32_t v1Value8 = v1Value7 + call.reg(a3);
        // type: v1Value8 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum5 = element<&GameData::mapMenu2LevelNum>(v1Value8);
        const uint32_t v0Value11 = mapMenu2LevelNum5 << 2;
        const uint32_t a0Value12 = a0Value11 + v0Value11;
        // type: a0Value12 ShellInfo 0x1a1cc
        levelLocked4 = element<&ShellInfo::levelLocked>(a0Value12);
        call.leave(v0, v0Value11);
        call.leave(v1, levelLocked4);
        call.leave(a0, a0Value12);
        call.leave64(t0, gCurrentMenuSelection5);
    }
    if (wide(levelLocked4) == 1ull)
    {
        if (call.checkpoint(32, kSkipUp)) return;
        goto skipUp;
    }
upSound:
    call.leave(a0, 0x2b);
    if (call.callGuest(8, kPlayRTShellSound, kPlayerUpSound)) return;
playerUpSound:
    call.leave(v0, sdata->game);
    goto nextPlayer;
playerNoInput:
    call.leave(s0, call.reg(s2) + 1);
    call.leave(v0, sdata->game);
nextPlayer:
    {
        const uint64_t s0Value3 = call.reg64(s0);
        const uint64_t v0Value12 = call.reg64(v0);
        const uint32_t v1Value9 = static_cast<uint32_t>(v0Value12) + 0x1b0000u;
        // type: v1Value9 TheGame 0x1b0000
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(v1Value9 + 0x3db8);
        v0Value13 = static_cast<int64_t>(s0Value3) < static_cast<int64_t>(wide(playerCount2));
        call.leave(v1, v1Value9);
        call.leave64(a2, v0Value12);
        call.leave64(s2, s0Value3);
    }
    {
        const bool c = wide(v0Value13) != 0;
        call.leave(v0, 0x1b0000);
        if (c)
        {
            if (call.checkpoint(32, kPlayer)) return;
            goto player;
        }
    }
    call.leave(t0, sdata->gCurrentMenuSelection);
    goto checkFlagged;
onePad:
    call.leave(a0, 0x40);
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kPadDown)) return;
padDown:
    call.leave(t0, sdata->gCurrentMenuSelection);
    if (call.reg64(v0) == 0)
        goto padNotDown;
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167f18;
        bozo_break(rdram, ctx, rt, 0x7);
        goto padDownStep;
    }
padDownStep:
    call.leave(s3, 0x440000);
    shell4 = sdata->shell;
    call.leave(a0, shell4);
    call.leave(v1, call.reg(t0) + 1);
    call.leave(v0, 0x10000);
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(s1));
    {
        const uint64_t v0Value14 = 0x10000ull | 0xa1ccull;
        a3Value = 0x440000u + 0x64e8;
        // mapMenu2LevelNum;
        a0Value13 = shell4 + static_cast<uint32_t>(v0Value14);
        call.leave64(v0, v0Value14);
        call.leave(a0, a0Value13);
        call.leave(a2, 1);
        call.leave(a3, a3Value);
    }
    hi5 = ctx->hi;
    call.leave64(a1, hi5);
    {
        const uint64_t gCurrentMenuSelection6 = hi5;
        const uint32_t v1Value10 = static_cast<uint32_t>(gCurrentMenuSelection6) << 2;
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection6);
        const uint32_t v1Value11 = v1Value10 + a3Value;
        // type: v1Value11 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum6 = element<&GameData::mapMenu2LevelNum>(v1Value11);
        const uint32_t v0Value15 = mapMenu2LevelNum6 << 2;
        const uint32_t v0Value16 = a0Value13 + v0Value15;
        // type: v0Value16 ShellInfo 0x1a1cc
        levelLocked5 = element<&ShellInfo::levelLocked>(v0Value16);
        call.leave(v0, v0Value16);
        call.leave(v1, levelLocked5);
        call.leave64(t0, gCurrentMenuSelection6);
    }
    {
        const bool c = wide(levelLocked5) != 1ull;
        call.leave(a2, 0);
        if (c)
            goto toPadDownSound;
    }
    call.leave(a1, 1);
    call.leave(v0, call.reg(t0) + 1);
padSkipDown:
    if (call.reg64(s1) == call.reg64(a2))
    {
        ctx->pc = 0x167f7c;
        bozo_break(rdram, ctx, rt, 0x7);
        goto padSkipDownStep;
    }
padSkipDownStep:
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    hi6 = ctx->hi;
    {
        v1Value12 = hi6;
        const uint32_t v0Value17 = static_cast<uint32_t>(v1Value12) << 2;
        const uint32_t v0Value18 = v0Value17 + call.reg(a3);
        // type: v0Value18 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum7 = element<&GameData::mapMenu2LevelNum>(v0Value18);
        const uint32_t v1Value13 = mapMenu2LevelNum7 << 2;
        const uint32_t v1Value14 = call.reg(a0) + v1Value13;
        // type: v1Value14 ShellInfo 0x1a1cc
        levelLocked6 = element<&ShellInfo::levelLocked>(v1Value14);
        call.leave(v1, v1Value14);
        call.leave64(t0, v1Value12);
    }
    {
        const bool c = wide(levelLocked6) == call.reg64(a1);
        call.leave(v0, static_cast<uint32_t>(v1Value12) + 1);
        if (c)
        {
            if (call.checkpoint(32, kPadSkipDown)) return;
            goto padSkipDown;
        }
    }
    sdata->gCurrentMenuSelection = call.reg(t0);
toPadDownSound:
    call.leave(a0, 0x2c);
    if (call.callGuest(8, kPlayRTShellSound, kPadDownSound)) return;
padDownSound:
    call.leave(t0, sdata->gCurrentMenuSelection);
    goto checkFlagged;
padNotDown:
    call.move(a1, s0);
    call.leave(a0, 0x10);
    if (call.callGuest(8, kInputGetInput, kPadUp)) return;
padUp:
    call.leave(t0, sdata->gCurrentMenuSelection);
    if (call.reg64(v0) == 0)
        goto noInput;
    call.leave(v0, call.reg(t0) - 0x1);
    if (call.reg64(t0) == 0)
    {
        const uint64_t gCurrentMenuSelection9 = call.reg64(s1);
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection9);
        const uint32_t v0Value19 = static_cast<uint32_t>(gCurrentMenuSelection9) - 0x1;
        call.leave(v0, v0Value19);
        call.leave64(t0, gCurrentMenuSelection9);
    }
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167fec;
        bozo_break(rdram, ctx, rt, 0x7);
        goto padUpMod;
    }
padUpMod:
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.leave(v0, 0 - call.reg(v0));
        goto padUpDivide;
    }
padUpDivide:
    shell5 = sdata->shell;
    call.leave(v1, shell5);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    {
        // mapMenu2LevelNum;
        const uint64_t v0Value20 = 0x10000ull | 0xa1ccull;
        a2Value = shell5 + static_cast<uint32_t>(v0Value20);
        call.leave64(v0, v0Value20);
        call.leave(a1, 1);
        call.leave(a2, a2Value);
        call.leave(a3, sym::mapMenu2LevelNum.address);
        call.leave(s3, 0x440000);
    }
    hi7 = ctx->hi;
    {
        const uint64_t gCurrentMenuSelection = hi7;
        const uint32_t v1Value15 = static_cast<uint32_t>(gCurrentMenuSelection) << 2;
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection);
        const uint32_t v1Value16 = v1Value15 + call.reg(a3);
        // type: v1Value16 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum8 = element<&GameData::mapMenu2LevelNum>(v1Value16);
        const uint32_t v0Value21 = mapMenu2LevelNum8 << 2;
        const uint32_t v0Value22 = a2Value + v0Value21;
        // type: v0Value22 ShellInfo 0x1a1cc
        levelLocked7 = element<&ShellInfo::levelLocked>(v0Value22);
        const uint64_t a2Value2 = wide(a2Value);
        call.leave(v0, v0Value22);
        call.leave(v1, levelLocked7);
        call.leave64(a0, a2Value2);
        call.leave64(t0, gCurrentMenuSelection);
    }
    if (wide(levelLocked7) != 1ull)
        goto toPadUpSound;
    call.leave(a2, 0);
padSkipUp:
    if (call.reg64(t0) == 0)
    {
        call.move(t0, s1);
        goto padSkipUpStep;
    }
padSkipUpStep:
    call.leave(v0, call.reg(t0) - 0x1);
    if (call.reg64(s1) == call.reg64(a2))
    {
        ctx->pc = 0x168058;
        bozo_break(rdram, ctx, rt, 0x7);
        goto padSkipUpMod;
    }
padSkipUpMod:
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.leave(v0, 0 - call.reg(v0));
        goto padSkipUpDivide;
    }
padSkipUpDivide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    hi8 = ctx->hi;
    {
        const uint64_t v1Value17 = hi8;
        const uint32_t v0Value23 = static_cast<uint32_t>(v1Value17) << 2;
        const uint32_t v0Value24 = v0Value23 + call.reg(a3);
        // type: v0Value24 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum9 = element<&GameData::mapMenu2LevelNum>(v0Value24);
        const uint32_t v1Value18 = mapMenu2LevelNum9 << 2;
        const uint32_t v1Value19 = call.reg(a0) + v1Value18;
        // type: v1Value19 ShellInfo 0x1a1cc
        levelLocked8 = element<&ShellInfo::levelLocked>(v1Value19);
        call.leave(v0, levelLocked8);
        call.leave(v1, v1Value19);
        call.leave64(t0, v1Value17);
    }
    if (wide(levelLocked8) == call.reg64(a1))
    {
        if (call.checkpoint(32, kPadSkipUp)) return;
        goto padSkipUp;
    }
    sdata->gCurrentMenuSelection = call.reg(t0);
toPadUpSound:
    call.leave(a0, 0x2b);
    if (call.callGuest(8, kPlayRTShellSound, kPadUpSound)) return;
padUpSound:
    call.leave(t0, sdata->gCurrentMenuSelection);
    goto checkFlagged;
noInput:
    call.leave(s3, 0x440000);
    call.leave(t0, sdata->gCurrentMenuSelection);
checkFlagged:
    {
        const uint32_t a3Value2 = call.reg(s3) + 0x64e8;
        const uint32_t shell2 = sdata->shell;
        const uint32_t a0Value15 = call.reg(t0) << 2;
        const uint64_t v1Value20 = 0x10000ull | 0xa1ccull;
        const uint32_t a0Value16 = a0Value15 + a3Value2;
        const uint32_t a1Value7 = shell2 + static_cast<uint32_t>(v1Value20);
        // type: a0Value16 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum10 = element<&GameData::mapMenu2LevelNum>(a0Value16);
        const uint32_t v0Value25 = mapMenu2LevelNum10 << 2;
        const uint32_t v0Value26 = a1Value7 + v0Value25;
        // type: v0Value26 ShellInfo 0x1a1cc
        levelLocked9 = element<&ShellInfo::levelLocked>(v0Value26);
        const uint64_t t0Value = call.reg64(t0);
        call.leave(v0, v0Value26);
        call.leave(v1, levelLocked9);
        call.leave(a0, 1);
        call.leave(a1, a1Value7);
        call.leave64(a2, t0Value);
        call.leave(a3, a3Value2);
    }
    if (wide(levelLocked9) != 1ull)
        goto done;
    call.leave(t1, 0);
skipFlagged:
    call.leave(v1, call.reg(a2) + 1);
    if (call.reg64(s1) == call.reg64(t1))
    {
        ctx->pc = 0x1680f0;
        bozo_break(rdram, ctx, rt, 0x7);
        goto skipFlaggedStep;
    }
skipFlaggedStep:
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(s1));
    hi9 = ctx->hi;
    {
        const uint64_t v0Value27 = hi9;
        const uint32_t v1Value21 = static_cast<uint32_t>(v0Value27) << 2;
        const uint32_t v1Value22 = v1Value21 + call.reg(a3);
        // type: v1Value22 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum11 = element<&GameData::mapMenu2LevelNum>(v1Value22);
        const uint32_t v0Value28 = mapMenu2LevelNum11 << 2;
        const uint32_t v0Value29 = call.reg(a1) + v0Value28;
        // type: v0Value29 ShellInfo 0x1a1cc
        levelLocked10 = element<&ShellInfo::levelLocked>(v0Value29);
        call.leave(v0, v0Value29);
        call.leave(v1, levelLocked10);
        call.leave64(a2, v0Value27);
        call.leave64(t0, v0Value27);
    }
    if (wide(levelLocked10) == call.reg64(a0))
    {
        if (call.checkpoint(32, kSkipFlagged)) return;
        goto skipFlagged;
    }
    sdata->gCurrentMenuSelection = call.reg(t0);
done:
    call.leave64(ra, as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedRa);
    call.move(v0, t0);
    call.leave64(s3, as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedS3);
    call.leave64(s2, as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedS2);
    call.leave64(s1, as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedS1);
    call.leave64(s0, as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x167cb0, 0x167cf8u, 0x167d20u, 0x167d80u, 0x167dd0u, 0x167de4u, 0x167e58u, 0x167ec8u, 0x167f0cu, 0x167f78u, 0x167fb8u, 0x167fccu, 0x168048u, 0x16809cu, 0x1680e8u);
TMB_WAITS(0x167cb0);

// int finishedBestOfBattleLevel(_shellOverlay *overlay): the end of a best-of series. The three menu strings'
// pointers (0x4e8220) copied to sp + 0x30; the menu's selection (getCurrentMenuSelection(2, -1)). The winner (the
// first player's vehicle, game + 0x1b3dd4, unless its wins shell + 0x18000 + 0x2330 are below the second's +0x2334:
// then +0x1b3dd8) named "%s WINS SERIES!!!" (0x4e8230, its carNames entry by +0x20a8 >> 5) centred at (0x140, 0x14),
// size 0x1e, colour 0x6e grey; the headings "PLAYER", "WINS", "LOSSES" (title font) at x 0x8c, 0x154, 0x1a0, y 0x28;
// then for each player (+0x2360) its car name, wins (+0x2330 + i * 4) and losses (+0x2340 + i * 4) ("%d") at y 0x37 +
// i * 15. The three items (menu font 0 and 1, title font) centred at y 0x7f, 0x8a, 0x6e. On exit input
// (checkInputForExit(-1)): selection 0 sets *overlay = 7, clears gCurrentMenuSelection, resets the stats
// (resetMultiPlayerGameStats) and returns 0; selection 1 clears +0x2380 and +0x2384 and returns 1; else 0 (1 for other
// selections). sp + 0x40 overlay, fp the selection, s0 the row's y, s1 0x18000, s2 i * 4, s3 "%d", s4 the vehicle, s5
// the player, s6 0x500000, s7 0x440000.
TMB_ROUTINE(0x163bc0, "finishedBestOfBattleLevel__FP13_shellOverlay", calls, none)
{
    uint32_t a3Value;
    uint32_t numPlayers;
    uint32_t s0Value2;
    uint32_t v1Value;
    uint32_t v1Value4;
    uint32_t viewVehicle3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kResetMultiPlayerGameStats = 0x160fe0, kCheckInputForExit = 0x167580, kSetMenuFont = 0x167810, kSetTitleFont = 0x167ac8, kGetCurrentMenuSelection = 0x167af8, kFontSetColor = 0x1c4258, kFontSetSize = 0x1c4330, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kSprintf = 0x21d6f0, kSelected = 0x163c1c, kSized = 0x163c7c, kGrey = 0x163c94, kWinnerText = 0x163cc0, kWinnerShown = 0x163cd4, kHeadingFont = 0x163cdc, kPlayerHeading = 0x163cf4, kWinsHeading = 0x163d0c, kLossesHeading = 0x163d24, kRowColour = 0x163d38, kCarShown = 0x163dc0, kWinsText = 0x163ddc, kWinsShown = 0x163df0, kLossesText = 0x163e0c, kLossesShown = 0x163e20, kFirstItemFont = 0x163e40, kFirstItem = 0x163e54, kSecondItemFont = 0x163e5c, kSecondItem = 0x163e70, kThirdItemFont = 0x163e78, kThirdItem = 0x163e8c, kExitChecked = 0x163e94, kReset = 0x163ebc, kRow = 0x163d58
    };
    uint32_t player = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xf0, {{fp, 0xd0}, {ra, 0xe0}, {s7, 0xc0}, {s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSelected:
        goto selected;
    case kSized:
        goto sized;
    case kGrey:
        goto grey;
    case kWinnerText:
        goto winnerText;
    case kWinnerShown:
        goto winnerShown;
    case kHeadingFont:
        goto headingFont;
    case kPlayerHeading:
        goto playerHeading;
    case kWinsHeading:
        goto winsHeading;
    case kLossesHeading:
        goto lossesHeading;
    case kRowColour:
        goto rowColour;
    case kRow:
        goto row;
    case kCarShown:
        goto carShown;
    case kWinsText:
        goto winsText;
    case kWinsShown:
        goto winsShown;
    case kLossesText:
        goto lossesText;
    case kLossesShown:
        goto lossesShown;
    case kFirstItemFont:
        goto firstItemFont;
    case kFirstItem:
        goto firstItem;
    case kSecondItemFont:
        goto secondItemFont;
    case kSecondItem:
        goto secondItem;
    case kThirdItemFont:
        goto thirdItemFont;
    case kThirdItem:
        goto thirdItem;
    case kExitChecked:
        goto exitChecked;
    case kReset:
        goto reset;
    default:
        return;
    }
    call.open64(0xf0, {{fp, 0xd0}, {ra, 0xe0}, {s7, 0xc0}, {s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
    {
        as<FinishedBestOfBattleLevelFrame>(call.sp())->overlay = call.reg(a0);
        call.leave(v0, 0x4f0000);
        call.leave(a1, 0xffffffffu);
        call.leave(t0, 0x4e8220u);
    }
    {
        const uint64_t v1Value6 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(v1));
        const uint64_t v1Value7 = tmb::decomp::lifted::ldr(call, call.reg(t0), v1Value6);
        const uint32_t titleText = call.read<uint32_t>(call.reg(t0) + 8);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FinishedBestOfBattleLevelFrame, item1TextLastByte)), v1Value7);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FinishedBestOfBattleLevelFrame, item0Text)), v1Value7);
        as<FinishedBestOfBattleLevelFrame>(call.sp())->titleText = titleText;
        call.leave64(v1, v1Value7);
        call.leave(a0, 2);
        call.leave(a2, titleText);
    }
    if (call.callGuest(8, kGetCurrentMenuSelection, kSelected)) return;
selected:
    {
        const uint64_t v0Value = call.reg64(v0);
        const uint32_t shell = sdata->shell;
        const uint64_t v0Value2 = 0x10000ull | 0x8000ull;
        const uint32_t a0Value = shell + static_cast<uint32_t>(v0Value2);
        // type: a0Value ShellInfo 0x18000
        const uint32_t playerScore = element<&ShellInfo::playerScore>(a0Value + 0x2334);
        // type: a0Value ShellInfo 0x18000
        const uint32_t playerScore2 = element<&ShellInfo::playerScore>(a0Value + 0x2330);
        v1Value = static_cast<int64_t>(wide(playerScore)) < static_cast<int64_t>(wide(playerScore2));
        call.leave(v0, 0x1b0000);
        call.leave(v1, v1Value);
        call.leave(a0, a0Value);
        call.leave64(fp, v0Value);
    }
    if (wide(v1Value) != 0)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t v0Value3 = game + 0x1b0000u;
            // type: v0Value3 TheGame 0x1b0000
            const uint32_t viewVehicle = element<&TheGame::viewVehicle>(v0Value3 + 0x3dd4);
            call.leave(v0, v0Value3);
            call.leave(v1, viewVehicle);
            call.leave(a0, 0x2d00);
            call.leave(a1, game);
        }
    }
    else
    {
        const uint32_t game2 = sdata->game;
        const uint32_t v0Value4 = game2 + call.reg(v0);
        // type: v0Value4 TheGame 0x1b0000
        const uint32_t viewVehicle2 = element<&TheGame::viewVehicle>(v0Value4 + 0x3dd8);
        call.leave(v0, v0Value4);
        call.leave(v1, viewVehicle2);
        call.leave(a0, 0x2d00);
        call.leave(a1, game2);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a0)));
    call.leave(s4, call.reg(v0) + call.reg(a1));
    call.leave(a0, 0);
    call.leave(a1, 0x1e);
    if (call.callGuest(8, kFontSetSize, kSized)) return;
sized:
    call.leave(s7, 0x440000);
    call.leave(a0, 0);
    call.leave(a1, 0x6e);
    call.leave(a2, 0x6e);
    call.leave(a3, 0x6e);
    if (call.callGuest(8, kFontSetColor, kGrey)) return;
grey:
    {
        // type: s4 Vehicle 0x0
        const uint32_t vehicleKind = as<Vehicle>(call.reg(s4))->vehicleKind;
        const uint32_t v1Value2 = call.reg(s7) + 0x64a0;
        const uint64_t a0Value2 = call.reg64(sp);
        const uint32_t v0Value5 = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
        const uint32_t v0Value6 = v0Value5 << 2;
        const uint32_t v0Value7 = v0Value6 + v1Value2;
        const uint32_t carNames = element<&GameData::carNames>(v0Value7);
        call.leave(v0, v0Value7);
        call.leave(v1, v1Value2);
        call.leave64(a0, a0Value2);
        call.leave(a1, 0x4e8230u);
        call.leave(a2, carNames);
        call.leave(s5, 0);
        player = call.reg(s5);
    }
    if (call.callGuest(8, kSprintf, kWinnerText)) return;
winnerText:
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x14);
    call.move(a3, sp);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kWinnerShown)) return;
winnerShown:
     if (call.callGuest(8, kSetTitleFont, kHeadingFont)) return;
headingFont:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x8c);
        call.leave(a2, 0x28);
        call.leave(a3, 0x4fad80u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kPlayerHeading)) return;
playerHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x154);
        call.leave(a2, 0x28);
        call.leave(a3, 0x4fad88u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kWinsHeading)) return;
winsHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x1a0);
        call.leave(a2, 0x28);
        call.leave(a3, 0x4fad90u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kLossesHeading)) return;
lossesHeading:
    call.leave(a0, 0);
    call.leave(a1, 0x3c);
    call.leave(a2, 0x5a);
    call.leave(a3, 0x3c);
    if (call.callGuest(8, kFontSetColor, kRowColour)) return;
rowColour:
    {
        const uint32_t shell2 = sdata->shell;
        const uint64_t v0Value8 = 0x10000ull | 0x8000ull;
        const uint32_t v1Value3 = shell2 + static_cast<uint32_t>(v0Value8);
        // type: v1Value3 ShellInfo 0x18000
        numPlayers = fieldAt<&ShellInfo::numPlayers>(v1Value3 + 0x2360);
        const uint32_t game3 = sdata->game;
        call.leave64(v0, v0Value8);
        call.leave(v1, v1Value3);
        call.leave(a0, numPlayers);
        call.leave(a2, game3);
    }
    if (static_cast<int64_t>(wide(numPlayers)) > 0)
    {
        call.leave(s6, 0x500000);
        while (true)
        {
    row:
            {
                const uint64_t v0Value9 = 0x1b0000ull | 0x3dd4ull;
                const uint32_t s2Value = player << 2;
                const uint32_t v0Value10 = call.reg(a2) + static_cast<uint32_t>(v0Value9);
                const uint32_t v0Value11 = v0Value10 + s2Value;
                const uint32_t s0Value = player << 4;
                // type: v0Value11 TheGame 0x1b3dd4
                viewVehicle3 = element<&TheGame::viewVehicle>(v0Value11);
                a3Value = call.reg(s7) + 0x64a0;
                s0Value2 = s0Value - player;
                call.leave(v0, v0Value11);
                call.leave(v1, viewVehicle3);
                call.leave(a0, 0);
                call.leave(a1, 0x2d00);
                call.leave(a3, a3Value);
                call.leave(s0, s0Value2);
                call.leave(s2, s2Value);
            }
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle3, 0x2d00u));
            {
                const uint32_t s0Value3 = s0Value2 + 0x37;
                const uint64_t s1Value = 0x10000ull | 0x8000ull;
                const uint32_t s3Value = call.reg(s6) - 0x5268;
                const uint32_t s5Value = player + 1;
                const uint32_t vehicle = call.reg(v0) + call.reg(a2);
                // type: vehicle Vehicle 0x0
                const uint32_t vehicleKind2 = as<Vehicle>(vehicle)->vehicleKind;
                const uint32_t v0Value12 = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind2) >> 5);
                const uint32_t v0Value13 = v0Value12 << 2;
                const uint32_t v0Value14 = v0Value13 + a3Value;
                const uint32_t carNames2 = element<&GameData::carNames>(v0Value14);
                call.leave(v0, v0Value14);
                call.leave(a1, 0x8c);
                call.leave(a2, s0Value3);
                call.leave(a3, carNames2);
                call.leave(s0, s0Value3);
                call.leave64(s1, s1Value);
                call.leave(s3, s3Value);
                call.leave(s4, vehicle);
                call.leave(s5, s5Value);
                player = call.reg(s5);
            }
            if (call.callGuest(8, kFontSpritePrintXY, kCarShown)) return;
        carShown:
            {
                const uint32_t shell3 = sdata->shell;
                const uint64_t a0Value3 = call.reg64(sp);
                const uint64_t s3Value2 = call.reg64(s3);
                const uint32_t v0Value15 = shell3 + call.reg(s1);
                const uint32_t v0Value16 = v0Value15 + call.reg(s2);
                // type: v0Value16 ShellInfo 0x18000
                const uint32_t playerScore3 = element<&ShellInfo::playerScore>(v0Value16 + 0x2330);
                call.leave(v0, v0Value16);
                call.leave64(a0, a0Value3);
                call.leave64(a1, s3Value2);
                call.leave(a2, playerScore3);
            }
            if (call.callGuest(8, kSprintf, kWinsText)) return;
        winsText:
            call.leave(a0, 0);
            call.leave(a1, 0x168);
            call.move(a2, s0);
            call.move(a3, sp);
            if (call.callGuest(8, kFontSpritePrintXY, kWinsShown)) return;
        winsShown:
            {
                const uint32_t shell4 = sdata->shell;
                const uint64_t s3Value3 = call.reg64(s3);
                const uint64_t a0Value4 = call.reg64(sp);
                const uint32_t v0Value17 = shell4 + call.reg(s1);
                const uint32_t v0Value18 = v0Value17 + call.reg(s2);
                // type: v0Value18 ShellInfo 0x18000
                const uint32_t playerDeaths = element<&ShellInfo::playerDeaths>(v0Value18 + 0x2340);
                call.leave(v0, v0Value18);
                call.leave64(a0, a0Value4);
                call.leave64(a1, s3Value3);
                call.leave(a2, playerDeaths);
            }
            if (call.callGuest(8, kSprintf, kLossesText)) return;
        lossesText:
            call.move(a2, s0);
            call.leave(a0, 0);
            call.leave(a1, 0x1c8);
            call.move(a3, sp);
            if (call.callGuest(8, kFontSpritePrintXY, kLossesShown)) return;
        lossesShown:
            {
                const uint32_t shell5 = sdata->shell;
                const uint32_t v0Value19 = shell5 + call.reg(s1);
                // type: v0Value19 ShellInfo 0x18000
                const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(v0Value19 + 0x2360);
                v1Value4 = static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(wide(numPlayers2));
                const uint32_t game4 = sdata->game;
                call.leave(v0, v0Value19);
                call.leave(v1, v1Value4);
                call.leave(a2, game4);
            }
            if (wide(v1Value4) == 0)
                break;
            if (call.checkpoint(32, kRow)) return;
        }
    }
    call.leave(a0, 0);
    if (call.callGuest(8, kSetMenuFont, kFirstItemFont)) return;
firstItemFont:
    call.leave(a3, as<FinishedBestOfBattleLevelFrame>(call.sp())->item0Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x7f);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstItem)) return;
firstItem:
    call.leave(a0, 1);
    if (call.callGuest(8, kSetMenuFont, kSecondItemFont)) return;
secondItemFont:
    call.leave(a3, as<FinishedBestOfBattleLevelFrame>(call.sp())->item1Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x8a);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondItem)) return;
secondItem:
     if (call.callGuest(8, kSetTitleFont, kThirdItemFont)) return;
thirdItemFont:
    call.leave(a3, as<FinishedBestOfBattleLevelFrame>(call.sp())->titleText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x6e);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kThirdItem)) return;
thirdItem:
    call.leave(a0, 0xffffffff);
    if (call.callGuest(8, kCheckInputForExit, kExitChecked)) return;
exitChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 1);
    if (call.reg64(fp) == 0)
    {
        {
            const uint32_t shellOverlay = as<FinishedBestOfBattleLevelFrame>(call.sp())->overlay;
            // type: shellOverlay ShellOverlay
            const uint32_t shell6 = sdata->shell;
            as<ShellOverlay>(shellOverlay)->overlay = 7u;
            sdata->gCurrentMenuSelection = 0;
            call.leave(v0, 7);
            call.leave(v1, shellOverlay);
            call.leave(a0, shell6);
        }
        if (call.callGuest(8, kResetMultiPlayerGameStats, kReset)) return;
    reset:
        call.leave(v0, 0);
    }
    else
    {
        if (call.reg64(fp) != call.reg64(v0))
        {
            call.leave(v0, 1);
            goto done;
        }
        {
            const uint32_t shell7 = sdata->shell;
            const uint64_t v0Value20 = 0x10000ull | 0x8000ull;
            const uint32_t v1Value5 = shell7 + static_cast<uint32_t>(v0Value20);
            // type: v1Value5 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v1Value5 + 0x2380) = 0;
            // type: v1Value5 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v1Value5 + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, v1Value5);
        }
    }
done:
    return finish();
}
TMB_RESUMES(0x163bc0, 0x163c1cu, 0x163c7cu, 0x163c94u, 0x163cc0u, 0x163cd4u, 0x163cdcu, 0x163cf4u, 0x163d0cu, 0x163d24u, 0x163d38u, 0x163d58u, 0x163dc0u, 0x163ddcu, 0x163df0u, 0x163e0cu, 0x163e20u, 0x163e40u, 0x163e54u, 0x163e5cu, 0x163e70u, 0x163e78u, 0x163e8cu, 0x163e94u, 0x163ebcu);
TMB_WAITS(0x163bc0);

// int display34PlayResults(_shellOverlay *overlay): the 3/4-player results table. The four menu strings' pointers
// (0x4e8318) copied to sp + 0x20; headings "PLAYER", "RANK", "KILLS", "HIT PTS", "DEATHS" at x 0x14, 0xe0, 0x12c,
// 0x18e, 0x20a, y 0x1e (colour 0x3c, 0x78, 0x3c); the players ranked (rank34Players into sp and sp + 0x10). Each row
// (colour 0x64, 0x64, 0x1e; y 0x2d + rank * 15): "%d-%s" (0x4fade0: the player number and its car name from carNames
// by +0x20a8 >> 5), the rank, kills (the byte +0x2108), hit points (the halfword +0x210a, centred) and deaths (the byte
// +0x2109) ("%d"). The menu (getCurrentMenuSelection(3, -1)) with its four strings (menu fonts 0..2 at y 0x7f, 0x8a,
// 0x95, the title font at 0x6e). On exit input (checkInputForExit(-1)): selection 0 restarts (initPlayers,
// initPlayerLives, +0x2380 = 1, +0x2384 = 0, each player's kills, deaths and hit points cleared) and returns 1;
// selection 1 sets *overlay = 0xb, clears gCurrentMenuSelection and returns 0; selection 2 clears +0x2380 and +0x2384
// and returns 1; other selections 1; no exit 0. sp + 0x60 overlay; s0 the row's y then the selection, s1 "%d", s2 the
// next rank, s3 the vehicle, s4 the text at sp + 0x30, s5 the rank, s6 the players, s7 0x500000, fp 0x440000.
TMB_ROUTINE(0x1647b8, "display34PlayResults__FP13_shellOverlay", calls, none)
{
    uint32_t a1Value;
    uint32_t a2Value3;
    uint32_t game;
    uint32_t game2;
    uint32_t t1Value;
    uint32_t viewVehicle;
    uint32_t viewVehicle2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitPlayers = 0x15eeb0, kInitPlayerLives = 0x160eb0, kRank34Players = 0x164ba8, kCheckInputForExit = 0x167580, kSetMenuFont = 0x167810, kSetTitleFont = 0x167ac8, kGetCurrentMenuSelection = 0x167af8, kFontSetColor = 0x1c4258, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kSprintf = 0x21d6f0, kHeadingColour = 0x164828, kPlayerHeading = 0x164840, kRankHeading = 0x164858, kKillsHeading = 0x164870, kHitPointsHeading = 0x164888, kDeathsHeading = 0x1648a0, kRanked = 0x1648ac, kRowColour = 0x1648d4, kNameText = 0x164954, kNameShown = 0x164978, kRankText = 0x164988, kRankShown = 0x16499c, kKillsText = 0x1649ac, kKillsShown = 0x1649c0, kHitPointsText = 0x1649d0, kHitPointsShown = 0x1649e4, kDeathsText = 0x1649f4, kDeathsShown = 0x164a08, kSelected = 0x164a20, kFirstItemFont = 0x164a2c, kFirstItem = 0x164a40, kSecondItemFont = 0x164a48, kSecondItem = 0x164a5c, kThirdItemFont = 0x164a64, kThirdItem = 0x164a78, kTitleFont = 0x164a80, kTitle = 0x164a94, kExitChecked = 0x164a9c, kPlayersInitialised = 0x164ab4, kLivesInitialised = 0x164abc, kRow = 0x1648f0, kClearStats = 0x164af0
    };
    uint32_t rank = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x110, {{s6, 0xd0}, {s5, 0xc0}, {ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kHeadingColour:
        goto headingColour;
    case kPlayerHeading:
        goto playerHeading;
    case kRankHeading:
        goto rankHeading;
    case kKillsHeading:
        goto killsHeading;
    case kHitPointsHeading:
        goto hitPointsHeading;
    case kDeathsHeading:
        goto deathsHeading;
    case kRanked:
        goto ranked;
    case kRowColour:
        goto rowColour;
    case kRow:
        goto row;
    case kNameText:
        goto nameText;
    case kNameShown:
        goto nameShown;
    case kRankText:
        goto rankText;
    case kRankShown:
        goto rankShown;
    case kKillsText:
        goto killsText;
    case kKillsShown:
        goto killsShown;
    case kHitPointsText:
        goto hitPointsText;
    case kHitPointsShown:
        goto hitPointsShown;
    case kDeathsText:
        goto deathsText;
    case kDeathsShown:
        goto deathsShown;
    case kSelected:
        goto selected;
    case kFirstItemFont:
        goto firstItemFont;
    case kFirstItem:
        goto firstItem;
    case kSecondItemFont:
        goto secondItemFont;
    case kSecondItem:
        goto secondItem;
    case kThirdItemFont:
        goto thirdItemFont;
    case kThirdItem:
        goto thirdItem;
    case kTitleFont:
        goto titleFont;
    case kTitle:
        goto title;
    case kExitChecked:
        goto exitChecked;
    case kPlayersInitialised:
        goto playersInitialised;
    case kLivesInitialised:
        goto livesInitialised;
    case kClearStats:
        goto clearStats;
    default:
        return;
    }
    call.open64(0x110, {{s6, 0xd0}, {s5, 0xc0}, {ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    {
        as<Display34PlayResultsFrame>(call.sp())->overlay = call.reg(a0);
        call.leave(v0, 0x4f0000);
        call.leave(a0, 0);
        call.leave(a1, 0x3c);
        call.leave(a2, 0x78);
        call.leave(a3, 0x3c);
        call.leave(t2, 0x4e8318u);
    }
    {
        const uint64_t v1Value5 = tmb::decomp::lifted::ldl(call, (call.reg(t2) + 7), call.reg64(v1));
        const uint64_t v1Value6 = tmb::decomp::lifted::ldr(call, call.reg(t2), v1Value5);
        const uint64_t t0Value = tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0xf), call.reg64(t0));
        const uint64_t t0Value2 = tmb::decomp::lifted::ldr(call, (call.reg(t2) + 8), t0Value);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(Display34PlayResultsFrame, item1TextLastByte)), v1Value6);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(Display34PlayResultsFrame, item0Text)), v1Value6);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(Display34PlayResultsFrame, titleTextLastByte)), t0Value2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(Display34PlayResultsFrame, item2Text)), t0Value2);
        call.leave64(v1, v1Value6);
        call.leave64(t0, t0Value2);
        call.leave(s5, 0);
        rank = call.reg(s5);
    }
    if (call.callGuest(8, kFontSetColor, kHeadingColour)) return;
headingColour:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x14);
        call.leave(a2, 0x1e);
        call.leave(a3, 0x4fad80u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kPlayerHeading)) return;
playerHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0xe0);
        call.leave(a2, 0x1e);
        call.leave(a3, 0x4fadb0u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kRankHeading)) return;
rankHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x12c);
        call.leave(a2, 0x1e);
        call.leave(a3, 0x4fadb8u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kKillsHeading)) return;
killsHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x18e);
        call.leave(a2, 0x1e);
        call.leave(a3, 0x4fadc0u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kHitPointsHeading)) return;
hitPointsHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x20a);
        call.leave(a2, 0x1e);
        call.leave(a3, 0x4fadc8u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kDeathsHeading)) return;
deathsHeading:
    call.move(a0, sp);
    call.leave(a1, call.sp() + offsetof(Display34PlayResultsFrame, rankScores));
    if (call.callGuest(8, kRank34Players, kRanked)) return;
ranked:
    {
        const uint32_t shell = sdata->shell;
        const uint64_t v0Value = 0x10000ull | 0x8000ull;
        const uint32_t v1Value = shell + static_cast<uint32_t>(v0Value);
        // type: v1Value ShellInfo 0x18000
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(v1Value + 0x2360);
        call.leave64(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave(a0, 0);
        call.leave(a1, 0x64);
        call.leave(a2, 0x64);
        call.leave(a3, 0x1e);
        call.leave(s6, numPlayers);
    }
    if (call.callGuest(8, kFontSetColor, kRowColour)) return;
rowColour:
    if (static_cast<int64_t>(call.reg64(s6)) <= 0)
    {
        call.leave(a0, 3);
    }
    else
    {
        call.leave(s4, call.sp() + offsetof(Display34PlayResultsFrame, rowText));
        call.leave(fp, 0x440000);
        call.leave(s7, 0x500000);
        call.leave(v1, rank << 2);
        while (true)
        {
    row:
            {
                game = sdata->game;
                const uint32_t a0Value = call.sp() + call.reg(v1);
                const uint32_t a2Value = call.read<uint32_t>(a0Value);
                const uint64_t v0Value2 = 0x1b0000ull | 0x3dd4ull;
                const uint32_t v0Value3 = game + static_cast<uint32_t>(v0Value2);
                const uint32_t v1Value2 = a2Value << 2;
                t1Value = call.reg(fp) + 0x64a0;
                const uint32_t v0Value4 = v0Value3 + v1Value2;
                const uint32_t a2Value2 = a2Value + 1;
                // type: v0Value4 TheGame 0x1b3dd4
                viewVehicle = element<&TheGame::viewVehicle>(v0Value4);
                const uint64_t s4Value = call.reg64(s4);
                const uint32_t s1Value = call.reg(s7) - 0x5268;
                const uint32_t s2Value = rank + 1;
                call.leave(v0, 0x500000);
                call.leave(v1, viewVehicle);
                call.leave64(a0, s4Value);
                call.leave(a1, 0x4fade0u);
                call.leave(a2, a2Value2);
                call.leave(a3, 0x2d00);
                call.leave(t0, game);
                call.leave(t1, t1Value);
                call.leave(s1, s1Value);
                call.leave(s2, s2Value);
            }
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
            {
                const uint32_t vehicle = call.reg(v0) + game;
                // type: vehicle Vehicle 0x0
                const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
                const uint32_t v0Value5 = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
                const uint32_t v0Value6 = v0Value5 << 2;
                const uint32_t v0Value7 = v0Value6 + t1Value;
                const uint32_t carNames = element<&GameData::carNames>(v0Value7);
                call.leave(v0, v0Value7);
                call.leave(a3, carNames);
                call.leave(s3, vehicle);
            }
            if (call.callGuest(8, kSprintf, kNameText)) return;
        nameText:
            {
                const uint32_t s0Value = rank << 4;
                const uint32_t s0Value2 = s0Value - rank;
                const uint32_t s0Value3 = s0Value2 + 0x2d;
                const uint64_t s4Value2 = call.reg64(s4);
                const uint64_t s2Value2 = call.reg64(s2);
                call.leave(a0, 0);
                call.leave(a1, 0x14);
                call.leave(a2, s0Value3);
                call.leave64(a3, s4Value2);
                call.leave(s0, s0Value3);
                call.leave64(s5, s2Value2);
                rank = call.reg(s5);
            }
            if (call.callGuest(8, kFontSpritePrintXY, kNameShown)) return;
        nameShown:
            call.move(a0, s4);
            call.move(a1, s1);
            call.move(a2, s2);
            if (call.callGuest(8, kSprintf, kRankText)) return;
        rankText:
            call.leave(a0, 0);
            call.leave(a1, 0xf4);
            call.move(a2, s0);
            call.move(a3, s4);
            if (call.callGuest(8, kFontSpritePrintXY, kRankShown)) return;
        rankShown:
            // type: s3 Vehicle 0x0
            call.leave(a2, as<Vehicle>(call.reg(s3))->kills);
            call.move(a0, s4);
            call.move(a1, s1);
            if (call.callGuest(8, kSprintf, kKillsText)) return;
        killsText:
            call.leave(a0, 0);
            call.leave(a1, 0x144);
            call.move(a2, s0);
            call.move(a3, s4);
            if (call.callGuest(8, kFontSpritePrintXY, kKillsShown)) return;
        killsShown:
            // type: s3 Vehicle 0x0
            call.leave(a2, as<Vehicle>(call.reg(s3))->damageDealt);
            call.move(a0, s4);
            call.move(a1, s1);
            if (call.callGuest(8, kSprintf, kHitPointsText)) return;
        hitPointsText:
            call.leave(a0, 0);
            call.leave(a1, 0x1bc);
            call.move(a2, s0);
            call.move(a3, s4);
            if (call.callGuest(8, kFontSpritePrintCenteredXY, kHitPointsShown)) return;
        hitPointsShown:
            // type: s3 Vehicle 0x0
            call.leave(a2, as<Vehicle>(call.reg(s3))->deaths);
            call.move(a1, s1);
            call.move(a0, s4);
            if (call.callGuest(8, kSprintf, kDeathsText)) return;
        deathsText:
            call.move(a2, s0);
            call.leave(a0, 0);
            call.leave(a1, 0x228);
            call.move(a3, s4);
            if (call.callGuest(8, kFontSpritePrintXY, kDeathsShown)) return;
        deathsShown:
            call.leave(v0, static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(call.reg64(s6)));
            call.leave(v1, rank << 2);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kRow)) return;
        }
        call.leave(a0, 3);
    }
    call.leave(a1, 0xffffffff);
    if (call.callGuest(8, kGetCurrentMenuSelection, kSelected)) return;
selected:
    call.move(s0, v0);
    call.leave(a0, 0);
    if (call.callGuest(8, kSetMenuFont, kFirstItemFont)) return;
firstItemFont:
    call.leave(a3, as<Display34PlayResultsFrame>(call.sp())->item0Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x7f);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstItem)) return;
firstItem:
    call.leave(a0, 1);
    if (call.callGuest(8, kSetMenuFont, kSecondItemFont)) return;
secondItemFont:
    call.leave(a3, as<Display34PlayResultsFrame>(call.sp())->item1Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x8a);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondItem)) return;
secondItem:
    call.leave(a0, 2);
    if (call.callGuest(8, kSetMenuFont, kThirdItemFont)) return;
thirdItemFont:
    call.leave(a3, as<Display34PlayResultsFrame>(call.sp())->item2Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x95);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kThirdItem)) return;
thirdItem:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    call.leave(a3, as<Display34PlayResultsFrame>(call.sp())->titleText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x6e);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitle)) return;
title:
    call.leave(a0, 0xffffffff);
    if (call.callGuest(8, kCheckInputForExit, kExitChecked)) return;
exitChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 1);
    if (call.reg64(s0) == 0)
    {
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, kInitPlayers, kPlayersInitialised)) return;
    playersInitialised:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, kInitPlayerLives, kLivesInitialised)) return;
    livesInitialised:
        {
            const uint32_t shell2 = sdata->shell;
            const uint64_t v0Value8 = 0x10000ull | 0x8000ull;
            const uint32_t v1Value3 = shell2 + static_cast<uint32_t>(v0Value8);
            a1Value = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s6));
            // type: v1Value3 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v1Value3 + 0x2380) = 1u;
            // type: v1Value3 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v1Value3 + 0x2384) = 0;
            call.leave64(v0, v0Value8);
            call.leave(v1, v1Value3);
            call.leave(a0, 1);
            call.leave(a1, a1Value);
            call.leave(a3, 0);
        }
        if (wide(a1Value) == 0)
            goto restarted;
        call.leave(t1, 0x1b0000);
        call.leave(t0, 0x2d00);
        while (true)
        {
    clearStats:
            {
                game2 = sdata->game;
                const uint32_t a0Value2 = call.reg(a3) << 2;
                const uint32_t a3Value = call.reg(a3) + 1;
                const uint32_t v0Value9 = game2 + call.reg(t1);
                a2Value3 = static_cast<int64_t>(wide(a3Value)) < static_cast<int64_t>(call.reg64(s6));
                const uint32_t v0Value10 = v0Value9 + a0Value2;
                // type: v0Value10 TheGame 0x1b0000
                viewVehicle2 = element<&TheGame::viewVehicle>(v0Value10 + 0x3dd4);
                call.leave(v0, v0Value10);
                call.leave(v1, viewVehicle2);
                call.leave(a0, a0Value2);
                call.leave(a1, game2);
                call.leave(a2, a2Value3);
                call.leave(a3, a3Value);
            }
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle2, call.reg(t0)));
            call.leave(s3, call.reg(v0) + game2);
            // type: s3 Vehicle 0x0
            as<Vehicle>(call.reg(s3))->deaths = 0;
            // type: s3 Vehicle 0x0
            as<Vehicle>(call.reg(s3))->kills = 0;
            // type: s3 Vehicle 0x0
            as<Vehicle>(call.reg(s3))->damageDealt = 0;
            if (wide(a2Value3) == 0)
                break;
            if (call.checkpoint(32, kClearStats)) return;
        }
        call.leave(v0, 1);
        goto done;
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 2);
        if (!c)
        {
            {
                const uint32_t shellOverlay = as<Display34PlayResultsFrame>(call.sp())->overlay;
                // type: shellOverlay ShellOverlay
                sdata->gCurrentMenuSelection = 0;
                as<ShellOverlay>(shellOverlay)->overlay = 0xbu;
                call.leave(v0, 0xb);
                call.leave(v1, shellOverlay);
            }
            goto quit;
        }
    }
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave(v0, 1);
        goto done;
    }
    {
        const uint32_t shell3 = sdata->shell;
        const uint64_t v0Value11 = 0x10000ull | 0x8000ull;
        const uint32_t v1Value4 = shell3 + static_cast<uint32_t>(v0Value11);
        // type: v1Value4 ShellInfo 0x18000
        fieldAt<&ShellInfo::gameRunning>(v1Value4 + 0x2380) = 0;
        // type: v1Value4 ShellInfo 0x18000
        fieldAt<&ShellInfo::stayInGame>(v1Value4 + 0x2384) = 0;
        call.leave(v1, v1Value4);
    }
restarted:
    call.leave(v0, 1);
    goto done;
quit:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1647b8, 0x164828u, 0x164840u, 0x164858u, 0x164870u, 0x164888u, 0x1648a0u, 0x1648acu, 0x1648d4u, 0x1648f0u, 0x164954u, 0x164978u, 0x164988u, 0x16499cu, 0x1649acu, 0x1649c0u, 0x1649d0u, 0x1649e4u, 0x1649f4u, 0x164a08u, 0x164a20u, 0x164a2cu, 0x164a40u, 0x164a48u, 0x164a5cu, 0x164a64u, 0x164a78u, 0x164a80u, 0x164a94u, 0x164a9cu, 0x164ab4u, 0x164abcu, 0x164af0u);
TMB_WAITS(0x1647b8);

// int twoPBattleEnd(_shellOverlay *overlay): the two-player battle's end screen. The four menu strings' pointers
// (0x4e8348) copied to sp + 0x30; colour 0x6e grey. Without a match type (shell + 0x18000 + 0x2398 = 0) "CONTINUOUS
// PLAY" (0x4e8358) centred at (0x140, 0x14); else, once a round was played (wins +0x2330 plus losses +0x2340 above 0),
// "FINISHED BATTLE %d of %d" (0x4e8368) with that count and the match type there. The headings "PLAYER", "WINS", "LOSSES" at x 0x8c, 0x154, 0x1a0, y
// 0x28 (colour 0x3c, 0x5a, 0x3c), then each player's car name, wins and losses at y 0x37 + i * 15. The menu
// (getCurrentMenuSelection(3, the winner's pad: inputGetPlayerPad(+0x23a4))) with its three strings (menu fonts 0..2
// at y 0x7a, 0x85, 0x90) and the title "PLAYER %d SELECT NEXT GAME" (0x4e8388, the winner + 1, printed into the
// fourth string's buffer) at y 0x69. On the winner's
// exit input: selection 0 replays: in game state 3 (game + 0x1b3db0) initPlayers and +0x2384 = 1, +0x2380 = 0;
// otherwise initPlayers, TheGame::initForReplay, initPlayerLives, +0x2380 = 1, +0x2384 = 0; returns 1. Selection 1
// sets *overlay = 8, clears gCurrentMenuSelection and returns 0; selection 2 clears +0x2380 and +0x2384, returns 1;
// others 1; no exit 0. fp overlay, s0 0x18000, s1 the row's y then the selection, s2 i * 4, s3 "%d", s4 the player,
// s5 0x500000, s6 0x440000, s7 0x4f0000.
TMB_ROUTINE(0x164eb8, "twoPBattleEnd__FP13_shellOverlay", calls, none)
{
    uint32_t a2Value;
    uint32_t a3Value;
    uint32_t level;
    uint32_t numPlayers;
    uint32_t s1Value2;
    uint32_t twoPlayerBestOf;
    uint32_t v0Value15;
    uint32_t v0Value2;
    uint32_t viewVehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitForReplay = 0x12f828, kInitPlayers = 0x15eeb0, kInitPlayerLives = 0x160eb0, kCheckInputForExit = 0x167580, kSetMenuFont = 0x167810, kSetTitleFont = 0x167ac8, kGetCurrentMenuSelection = 0x167af8, kFontSetColor = 0x1c4258, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kInputGetPlayerPad = 0x1d8658, kSprintf = 0x21d6f0, kGrey = 0x164f24, kNoMatchTitle = 0x164f58, kRoundText = 0x164f7c, kTitled = 0x164f90, kPlayerHeading = 0x164fac, kWinsHeading = 0x164fc4, kLossesHeading = 0x164fdc, kRowColour = 0x164ff0, kCarShown = 0x165080, kWinsText = 0x16509c, kWinsShown = 0x1650b0, kLossesText = 0x1650cc, kLossesShown = 0x1650e0, kWinnerPad = 0x165118, kSelected = 0x165124, kFirstItemFont = 0x165130, kFirstItem = 0x165144, kSecondItemFont = 0x16514c, kSecondItem = 0x165160, kThirdItemFont = 0x165168, kThirdItem = 0x16517c, kTitleFont = 0x165184, kWinnerText = 0x1651a0, kWinnerShown = 0x1651b4, kExitPad = 0x1651c4, kExitChecked = 0x1651cc, kStateThreeReplay = 0x165200, kPlayersInitialised = 0x165224, kReplayInitialised = 0x16522c, kLivesInitialised = 0x165234, kRow = 0x165018
    };
    uint32_t player = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t shellOverlay = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xe0, {{fp, 0xc0}, {ra, 0xd0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kGrey:
        goto grey;
    case kNoMatchTitle:
        goto noMatchTitle;
    case kRoundText:
        goto roundText;
    case kTitled:
        goto titled;
    case kPlayerHeading:
        goto playerHeading;
    case kWinsHeading:
        goto winsHeading;
    case kLossesHeading:
        goto lossesHeading;
    case kRowColour:
        goto rowColour;
    case kRow:
        goto row;
    case kCarShown:
        goto carShown;
    case kWinsText:
        goto winsText;
    case kWinsShown:
        goto winsShown;
    case kLossesText:
        goto lossesText;
    case kLossesShown:
        goto lossesShown;
    case kWinnerPad:
        goto winnerPad;
    case kSelected:
        goto selected;
    case kFirstItemFont:
        goto firstItemFont;
    case kFirstItem:
        goto firstItem;
    case kSecondItemFont:
        goto secondItemFont;
    case kSecondItem:
        goto secondItem;
    case kThirdItemFont:
        goto thirdItemFont;
    case kThirdItem:
        goto thirdItem;
    case kTitleFont:
        goto titleFont;
    case kWinnerText:
        goto winnerText;
    case kWinnerShown:
        goto winnerShown;
    case kExitPad:
        goto exitPad;
    case kExitChecked:
        goto exitChecked;
    case kStateThreeReplay:
        goto stateThreeReplay;
    case kPlayersInitialised:
        goto playersInitialised;
    case kReplayInitialised:
        goto replayInitialised;
    case kLivesInitialised:
        goto livesInitialised;
    default:
        return;
    }
    call.open64(0xe0, {{fp, 0xc0}, {ra, 0xd0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t fpValue = a0Value;
            shellOverlay = static_cast<uint32_t>(fpValue);
            call.leave(v0, 0x4f0000);
            call.leave(a0, 0);
            call.leave(a1, 0x6e);
            call.leave(a2, 0x6e);
            call.leave(t2, 0x4e8348u);
            call.leave64(fp, fpValue);
        }
    }
    {
        const uint64_t v1Value3 = tmb::decomp::lifted::ldl(call, (call.reg(t2) + 7), call.reg64(v1));
        const uint64_t v1Value4 = tmb::decomp::lifted::ldr(call, call.reg(t2), v1Value3);
        const uint64_t t0Value = tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0xf), call.reg64(t0));
        const uint64_t t0Value2 = tmb::decomp::lifted::ldr(call, (call.reg(t2) + 8), t0Value);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(TwoPBattleEndFrame, item1TextLastByte)), v1Value4);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(TwoPBattleEndFrame, item0Text)), v1Value4);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(TwoPBattleEndFrame, titleTextLastByte)), t0Value2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(TwoPBattleEndFrame, item2Text)), t0Value2);
        call.leave64(v1, v1Value4);
        call.leave(a3, 0x6e);
        call.leave64(t0, t0Value2);
    }
    if (call.callGuest(8, kFontSetColor, kGrey)) return;
grey:
    {
        const uint32_t shell = sdata->shell;
        const uint64_t v0Value = 0x10000ull | 0x8000ull;
        v0Value2 = shell + static_cast<uint32_t>(v0Value);
        // type: v0Value2 ShellInfo 0x18000
        twoPlayerBestOf = fieldAt<&ShellInfo::twoPlayerBestOf>(v0Value2 + 0x2398);
        call.leave(v0, v0Value2);
        call.leave(v1, shell);
        call.leave(a3, twoPlayerBestOf);
    }
    if (wide(twoPlayerBestOf) != 0)
    {
        // type: v0 ShellInfo 0x18000
        call.leave(v1, element<&ShellInfo::playerDeaths>(v0Value2 + 0x2340));
    }
    else
    {
        {
            call.leave(a0, 0);
            call.leave(a1, 0x140);
            call.leave(a2, 0x14);
            call.leave(a3, 0x4e8358u);
        }
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kNoMatchTitle)) return;
    noMatchTitle:
        call.leave(a3, 0x500000);
        goto headings;
    }
// type: v0 ShellInfo 0x18000
    {
        const uint32_t playerScore = element<&ShellInfo::playerScore>(call.reg(v0) + 0x2330);
        a2Value = playerScore + call.reg(v1);
        call.leave(v0, playerScore);
        call.leave(a1, 0x4f0000);
        call.leave(a2, a2Value);
    }
    if (static_cast<int64_t>(wide(a2Value)) > 0)
    {
        call.move(a0, sp);
        call.leave(a1, 0x4f0000u - 0x7c98);
        if (call.callGuest(8, kSprintf, kRoundText)) return;
    roundText:
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0x14);
        call.move(a3, sp);
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitled)) return;
    }
titled:
    call.leave(a3, 0x500000);
headings:
    call.leave(a0, 0);
    call.leave(a3, call.reg(a3) - 0x5280);
    call.leave(a1, 0x8c);
    call.leave(a2, 0x28);
    call.leave(s4, 0);
    player = call.reg(s4);
    if (call.callGuest(8, kFontSpritePrintXY, kPlayerHeading)) return;
playerHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x154);
        call.leave(a2, 0x28);
        call.leave(a3, 0x4fad88u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kWinsHeading)) return;
winsHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x1a0);
        call.leave(a2, 0x28);
        call.leave(a3, 0x4fad90u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kLossesHeading)) return;
lossesHeading:
    call.leave(a0, 0);
    call.leave(a1, 0x3c);
    call.leave(a2, 0x5a);
    call.leave(a3, 0x3c);
    if (call.callGuest(8, kFontSetColor, kRowColour)) return;
rowColour:
    {
        const uint32_t shell2 = sdata->shell;
        const uint64_t v0Value3 = 0x10000ull | 0x8000ull;
        const uint32_t v0Value4 = shell2 + static_cast<uint32_t>(v0Value3);
        // type: v0Value4 ShellInfo 0x18000
        numPlayers = fieldAt<&ShellInfo::numPlayers>(v0Value4 + 0x2360);
        call.leave(v0, v0Value4);
        call.leave(v1, numPlayers);
        call.leave(a0, shell2);
        call.leave(s6, 0x440000);
    }
    if (static_cast<int64_t>(wide(numPlayers)) <= 0)
        goto noPlayers;
    call.leave(s5, 0x500000);
    call.leave(s7, 0x4f0000);
    call.leave(a2, sdata->game);
row:
    {
        const uint64_t v0Value5 = 0x1b0000ull | 0x3dd4ull;
        const uint32_t s2Value = player << 2;
        const uint32_t v0Value6 = call.reg(a2) + static_cast<uint32_t>(v0Value5);
        const uint32_t v0Value7 = v0Value6 + s2Value;
        const uint32_t s1Value = player << 4;
        // type: v0Value7 TheGame 0x1b3dd4
        viewVehicle = element<&TheGame::viewVehicle>(v0Value7);
        a3Value = call.reg(s6) + 0x64a0;
        s1Value2 = s1Value - player;
        call.leave(v0, v0Value7);
        call.leave(v1, viewVehicle);
        call.leave(a0, 0);
        call.leave(a1, 0x2d00);
        call.leave(a3, a3Value);
        call.leave(s1, s1Value2);
        call.leave(s2, s2Value);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
    {
        const uint32_t s1Value3 = s1Value2 + 0x37;
        const uint64_t s0Value = 0x10000ull | 0x8000ull;
        const uint32_t s3Value = call.reg(s5) - 0x5268;
        const uint32_t s4Value = player + 1;
        const uint32_t vehicle = call.reg(v0) + call.reg(a2);
        // type: vehicle Vehicle 0x0
        const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        const uint32_t v0Value8 = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
        const uint32_t v0Value9 = v0Value8 << 2;
        const uint32_t v0Value10 = v0Value9 + a3Value;
        const uint32_t carNames = element<&GameData::carNames>(v0Value10);
        call.leave(v0, v0Value10);
        call.leave(v1, vehicle);
        call.leave(a1, 0x8c);
        call.leave(a2, s1Value3);
        call.leave(a3, carNames);
        call.leave64(s0, s0Value);
        call.leave(s1, s1Value3);
        call.leave(s3, s3Value);
        call.leave(s4, s4Value);
        player = call.reg(s4);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kCarShown)) return;
carShown:
    {
        const uint32_t shell3 = sdata->shell;
        const uint64_t a0Value2 = call.reg64(sp);
        const uint64_t s3Value2 = call.reg64(s3);
        const uint32_t v0Value11 = shell3 + call.reg(s0);
        const uint32_t v0Value12 = v0Value11 + call.reg(s2);
        // type: v0Value12 ShellInfo 0x18000
        const uint32_t playerScore2 = element<&ShellInfo::playerScore>(v0Value12 + 0x2330);
        call.leave(v0, v0Value12);
        call.leave64(a0, a0Value2);
        call.leave64(a1, s3Value2);
        call.leave(a2, playerScore2);
    }
    if (call.callGuest(8, kSprintf, kWinsText)) return;
winsText:
    call.leave(a0, 0);
    call.leave(a1, 0x168);
    call.move(a2, s1);
    call.move(a3, sp);
    if (call.callGuest(8, kFontSpritePrintXY, kWinsShown)) return;
winsShown:
    {
        const uint32_t shell4 = sdata->shell;
        const uint64_t s3Value3 = call.reg64(s3);
        const uint64_t a0Value3 = call.reg64(sp);
        const uint32_t v0Value13 = shell4 + call.reg(s0);
        const uint32_t v0Value14 = v0Value13 + call.reg(s2);
        // type: v0Value14 ShellInfo 0x18000
        const uint32_t playerDeaths = element<&ShellInfo::playerDeaths>(v0Value14 + 0x2340);
        call.leave(v0, v0Value14);
        call.leave64(a0, a0Value3);
        call.leave64(a1, s3Value3);
        call.leave(a2, playerDeaths);
    }
    if (call.callGuest(8, kSprintf, kLossesText)) return;
lossesText:
    call.move(a2, s1);
    call.leave(a0, 0);
    call.leave(a1, 0x1c8);
    call.move(a3, sp);
    if (call.callGuest(8, kFontSpritePrintXY, kLossesShown)) return;
lossesShown:
    {
        const uint32_t shell5 = sdata->shell;
        const uint32_t s0Value2 = shell5 + call.reg(s0);
        // type: s0Value2 ShellInfo 0x18000
        const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(s0Value2 + 0x2360);
        v0Value15 = static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(wide(numPlayers2));
        call.leave(v0, v0Value15);
        call.leave(a0, shell5);
        call.leave(s0, s0Value2);
    }
    if (wide(v0Value15) != 0)
    {
        call.leave(a2, sdata->game);
        if (call.checkpoint(32, kRow)) return;
        goto row;
    }
    call.leave(s0, 0x10000);
    goto menu;
noPlayers:
    call.leave(s7, 0x4f0000);
    call.leave(s0, 0x10000);
menu:
    {
        const uint64_t s0Value3 = call.reg64(s0) | 0x8000ull;
        const uint32_t v0Value16 = call.reg(a0) + static_cast<uint32_t>(s0Value3);
        // type: v0Value16 ShellInfo 0x18000
        const uint32_t roundWinner = fieldAt<&ShellInfo::roundWinner>(v0Value16 + 0x23a4);
        call.leave(v0, v0Value16);
        call.leave(a0, roundWinner);
        call.leave64(s0, s0Value3);
    }
    if (call.callGuest(8, kInputGetPlayerPad, kWinnerPad)) return;
winnerPad:
    call.move(a1, v0);
    call.leave(a0, 3);
    if (call.callGuest(8, kGetCurrentMenuSelection, kSelected)) return;
selected:
    call.move(s1, v0);
    call.leave(a0, 0);
    if (call.callGuest(8, kSetMenuFont, kFirstItemFont)) return;
firstItemFont:
    call.leave(a3, as<TwoPBattleEndFrame>(call.sp())->item0Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x7a);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstItem)) return;
firstItem:
    call.leave(a0, 1);
    if (call.callGuest(8, kSetMenuFont, kSecondItemFont)) return;
secondItemFont:
    call.leave(a3, as<TwoPBattleEndFrame>(call.sp())->item1Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x85);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondItem)) return;
secondItem:
    call.leave(a0, 2);
    if (call.callGuest(8, kSetMenuFont, kThirdItemFont)) return;
thirdItemFont:
    call.leave(a3, as<TwoPBattleEndFrame>(call.sp())->item2Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x90);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kThirdItem)) return;
thirdItem:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    {
        const uint32_t shell6 = sdata->shell;
        const uint32_t a1Value = call.reg(s7) - 0x7c78;
        const uint32_t titleText = as<TwoPBattleEndFrame>(call.sp())->titleText;
        const uint32_t v0Value17 = shell6 + call.reg(s0);
        // type: v0Value17 ShellInfo 0x18000
        const uint32_t roundWinner2 = fieldAt<&ShellInfo::roundWinner>(v0Value17 + 0x23a4);
        const uint32_t a2Value2 = roundWinner2 + 1;
        call.leave(v0, v0Value17);
        call.leave(a0, titleText);
        call.leave(a1, a1Value);
        call.leave(a2, a2Value2);
    }
    if (call.callGuest(8, kSprintf, kWinnerText)) return;
winnerText:
    call.leave(a3, as<TwoPBattleEndFrame>(call.sp())->titleText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x69);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kWinnerShown)) return;
winnerShown:
    {
        const uint32_t shell7 = sdata->shell;
        const uint32_t v0Value18 = shell7 + call.reg(s0);
        // type: v0Value18 ShellInfo 0x18000
        const uint32_t roundWinner3 = fieldAt<&ShellInfo::roundWinner>(v0Value18 + 0x23a4);
        call.leave(v0, v0Value18);
        call.leave(a0, roundWinner3);
    }
    if (call.callGuest(8, kInputGetPlayerPad, kExitPad)) return;
exitPad:
    call.move(a0, v0);
    if (call.callGuest(8, kCheckInputForExit, kExitChecked)) return;
exitChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 1);
    if (call.reg64(s1) == 0)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t v0Value19 = game + 0x1b0000u;
            // type: v0Value19 TheGame 0x1b0000
            level = fieldAt<&TheGame::level>(v0Value19 + 0x3db0);
            call.leave(v0, v0Value19);
            call.leave(v1, level);
            call.leave(a0, 0x1b0000);
            call.leave(a1, 3);
        }
        if (wide(level) == 3ull)
        {
            call.leave(a0, sdata->shell);
            if (call.callGuest(8, kInitPlayers, kStateThreeReplay)) return;
        stateThreeReplay:
            {
                const uint32_t shell8 = sdata->shell;
                const uint32_t v1Value2 = shell8 + call.reg(s0);
                // type: v1Value2 ShellInfo 0x18000
                fieldAt<&ShellInfo::stayInGame>(v1Value2 + 0x2384) = 1u;
                // type: v1Value2 ShellInfo 0x18000
                fieldAt<&ShellInfo::gameRunning>(v1Value2 + 0x2380) = 0;
                call.leave(v0, 1);
                call.leave(v1, v1Value2);
                call.leave(a0, 1);
            }
            goto done;
        }
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, kInitPlayers, kPlayersInitialised)) return;
    playersInitialised:
        call.leave(a0, sdata->game);
        if (call.callGuest(8, kInitForReplay, kReplayInitialised)) return;
    replayInitialised:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, kInitPlayerLives, kLivesInitialised)) return;
    livesInitialised:
        {
            const uint32_t shell9 = sdata->shell;
            const uint32_t v0Value20 = shell9 + call.reg(s0);
            // type: v0Value20 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v0Value20 + 0x2380) = 1u;
            call.leave(v0, v0Value20);
            call.leave(v1, 1);
        }
    }
    else
    {
        {
            const bool c = call.reg64(s1) != call.reg64(v0);
            call.leave(v0, 2);
            if (!c)
            {
                call.leave(v0, 8);
                sdata->gCurrentMenuSelection = 0;
                as<ShellOverlay>(shellOverlay)->overlay = 8u;
                goto quit;
            }
        }
        if (call.reg64(s1) != call.reg64(v0))
        {
            call.leave(v0, 1);
            goto done;
        }
        {
            const uint32_t shell10 = sdata->shell;
            const uint32_t v0Value21 = shell10 + call.reg(s0);
            // type: v0Value21 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v0Value21 + 0x2380) = 0;
            call.leave(v0, v0Value21);
        }
    }
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    call.leave(v0, 1);
    goto done;
quit:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x164eb8, 0x164f24u, 0x164f58u, 0x164f7cu, 0x164f90u, 0x164facu, 0x164fc4u, 0x164fdcu, 0x164ff0u, 0x165018u, 0x165080u, 0x16509cu, 0x1650b0u, 0x1650ccu, 0x1650e0u, 0x165118u, 0x165124u, 0x165130u, 0x165144u, 0x16514cu, 0x165160u, 0x165168u, 0x16517cu, 0x165184u, 0x1651a0u, 0x1651b4u, 0x1651c4u, 0x1651ccu, 0x165200u, 0x165224u, 0x16522cu, 0x165234u);
TMB_WAITS(0x164eb8);

// int selectNext34PlayLevel(_shellOverlay *overlay): the 3/4-player next-level menu. The eleven item strings'
// pointers (0x4e86d8) copied to sp; items 5..9 replaced by their "-LOCKED" texts ("(ELEVATORS-LOCKED)",
// "(POWER PLANT-LOCKED)", "(SEWERS-LOCKED)", "(MINION_S STADIUM-LOCKED)", "(PRISON SHIP-LOCKED)" at 0x4e8560..) when
// their level (mapMenu2LevelNum[5..9]) is flagged at shell + 0x1a1cc + level * 4. The selection
// (getCurrentLevelMenuSelection(10, -1)); the ten items (setLevelMenuFont(i)) centred at x 0x140, y 0x44 + i * 10; the
// help line (size 0x10: the button glyph at 0x4fae00 in green 0x28, 0x78, 0x28 at (0x64, 0xce), "- Back" (0x4fae08) in
// grey at (0x78, 0xce)); the title (the eleventh string) at y 0x32. Back input (checkInputForBack(-1)): *overlay = 0xa
// with teams (shell + 0x18000 + 0x230c), else 9; gCurrentMenuSelection cleared; returns 0. Exit input: the mode
// (+0x2354) by the selection (the jump table at 0x4e8710: 0..10 -> 8, 0xa, 0xc, 0x14, 0x10, 7, 9, 0xb, 0xe, 0xf, 0xd;
// 8 beyond), then initPlayers, TheGame::initForReplay, initPlayerLives, +0x2384 = 1, +0x2380 = 0, returns 1. Else 0.
// s0 0x18000, s1 the selection, s2 overlay.
TMB_ROUTINE(0x165ae8, "selectNext34PlayLevel__FP13_shellOverlay", calls, none)
{
    uint32_t shell15;
    uint32_t fourPlayerDmMode;
    uint32_t levelLocked;
    uint32_t levelLocked2;
    uint32_t levelLocked3;
    uint32_t levelLocked4;
    uint32_t levelLocked5;
    uint32_t selectNext34PlayLevelJumps;
    uint32_t titleText;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitForReplay = 0x12f828, kInitPlayers = 0x15eeb0, kInitPlayerLives = 0x160eb0, kCheckInputForExit = 0x167580, kCheckInputForBack = 0x167720, kSetLevelMenuFont = 0x167870, kSetTitleFont = 0x167ac8, kGetCurrentLevelMenuSelection = 0x167cb0, kFontSetColor = 0x1c4258, kFontSetSize = 0x1c4330, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kSelected = 0x165c3c, kItem1Font = 0x165c48, kItem1 = 0x165c5c, kItem2Font = 0x165c64, kItem2 = 0x165c78, kItem3Font = 0x165c80, kItem3 = 0x165c94, kItem4Font = 0x165c9c, kItem4 = 0x165cb0, kItem5Font = 0x165cb8, kItem5 = 0x165ccc, kItem6Font = 0x165cd4, kItem6 = 0x165ce8, kItem7Font = 0x165cf0, kItem7 = 0x165d04, kItem8Font = 0x165d0c, kItem8 = 0x165d20, kItem9Font = 0x165d28, kItem9 = 0x165d3c, kItem10Font = 0x165d44, kItem10 = 0x165d58, kHelpSize = 0x165d64, kHelpGreen = 0x165d78, kButtonShown = 0x165d90, kHelpGrey = 0x165da4, kBackShown = 0x165dbc, kTitleFont = 0x165dc4, kTitle = 0x165dd8, kBackChecked = 0x165de0, kExitChecked = 0x165e10, kPlayersInitialised = 0x165f34, kReplayInitialised = 0x165f3c, kLivesInitialised = 0x165f44
    };
    uint32_t selection = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t shellOverlay = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x70, {{s0, 0x30}, {s2, 0x50}, {ra, 0x60}, {s1, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSelected:
        goto selected;
    case kItem1Font:
        goto item1Font;
    case kItem1:
        goto item1;
    case kItem2Font:
        goto item2Font;
    case kItem2:
        goto item2;
    case kItem3Font:
        goto item3Font;
    case kItem3:
        goto item3;
    case kItem4Font:
        goto item4Font;
    case kItem4:
        goto item4;
    case kItem5Font:
        goto item5Font;
    case kItem5:
        goto item5;
    case kItem6Font:
        goto item6Font;
    case kItem6:
        goto item6;
    case kItem7Font:
        goto item7Font;
    case kItem7:
        goto item7;
    case kItem8Font:
        goto item8Font;
    case kItem8:
        goto item8;
    case kItem9Font:
        goto item9Font;
    case kItem9:
        goto item9;
    case kItem10Font:
        goto item10Font;
    case kItem10:
        goto item10;
    case kHelpSize:
        goto helpSize;
    case kHelpGreen:
        goto helpGreen;
    case kButtonShown:
        goto buttonShown;
    case kHelpGrey:
        goto helpGrey;
    case kBackShown:
        goto backShown;
    case kTitleFont:
        goto titleFont;
    case kTitle:
        goto title;
    case kBackChecked:
        goto backChecked;
    case kExitChecked:
        goto exitChecked;
    case kPlayersInitialised:
        goto playersInitialised;
    case kReplayInitialised:
        goto replayInitialised;
    case kLivesInitialised:
        goto livesInitialised;
    default:
        return;
    }
    call.open64(0x70, {{s0, 0x30}, {s2, 0x50}, {ra, 0x60}, {s1, 0x40}});
    {
        // mapMenu2LevelNum;
        {
            const uint64_t s0Value = 0x10000ull | 0x8000ull;
            const uint32_t shell = sdata->shell;
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t mapMenu2LevelNum2 = element<&GameData::mapMenu2LevelNum>(sym::mapMenu2LevelNum.address + 0x14);
            const uint32_t v1Value = shell + static_cast<uint32_t>(s0Value);
            const uint32_t a2Value = v1Value + 0x21cc;
            const uint32_t v0Value = mapMenu2LevelNum2 << 2;
            const uint64_t s0Value2 = s0Value;
            const uint64_t s2Value = a0Value;
            shellOverlay = static_cast<uint32_t>(s2Value);
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave(a0, 1);
            call.leave(a1, 0x4f0000);
            call.leave(a2, a2Value);
            call.leave(a3, sym::mapMenu2LevelNum.address);
            call.leave(t2, 0x4e86d8u);
            call.leave64(s0, s0Value2);
            call.leave64(s2, s2Value);
        }
    }
    {
        const uint64_t v1Value16 = tmb::decomp::lifted::ldl(call, (call.reg(t2) + 7), call.reg64(v1));
        const uint64_t v1Value17 = tmb::decomp::lifted::ldr(call, call.reg(t2), v1Value16);
        const uint64_t t0Value = tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0xf), call.reg64(t0));
        const uint64_t t0Value2 = tmb::decomp::lifted::ldr(call, (call.reg(t2) + 8), t0Value);
        const uint64_t t1Value = tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0x17), call.reg64(t1));
        const uint64_t t1Value2 = tmb::decomp::lifted::ldr(call, (call.reg(t2) + 0x10), t1Value);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item1TextLastByte)), v1Value17);
        tmb::decomp::lifted::sdr(call, call.sp(), v1Value17);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item3TextLastByte)), t0Value2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item2Text)), t0Value2);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item5TextLastByte)), t1Value2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item4Text)), t1Value2);
        const uint64_t v1Value18 = tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0x1f), v1Value17);
        const uint64_t v1Value19 = tmb::decomp::lifted::ldr(call, (call.reg(t2) + 0x18), v1Value18);
        const uint64_t t0Value3 = tmb::decomp::lifted::ldl(call, (call.reg(t2) + 0x27), t0Value2);
        const uint64_t t0Value4 = tmb::decomp::lifted::ldr(call, (call.reg(t2) + 0x20), t0Value3);
        titleText = call.read<uint32_t>(call.reg(t2) + 0x28);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item7TextLastByte)), v1Value19);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item6Text)), v1Value19);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item9TextLastByte)), t0Value4);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item8Text)), t0Value4);
        call.leave64(t0, t0Value4);
        call.leave(t1, titleText);
    }
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->titleText = titleText;
        const uint32_t v0Value2 = call.reg(a2) + call.reg(v0);
        // type: v0Value2 ShellInfo 0x1a1cc
        levelLocked = element<&ShellInfo::levelLocked>(v0Value2);
        call.leave(v0, v0Value2);
        call.leave(v1, levelLocked);
    }
    if (wide(levelLocked) != call.reg64(a0))
    {
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(a3) + 0x18));
    }
    else
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->item5Text = 0x4e8560u;
        const uint32_t mapMenu2LevelNum3 = element<&GameData::mapMenu2LevelNum>(call.reg(a3) + 0x18);
        call.leave(v0, mapMenu2LevelNum3);
    }
    {
        const uint32_t v0Value3 = call.reg(v0) << 2;
        const uint32_t v0Value4 = call.reg(a2) + v0Value3;
        // type: v0Value4 ShellInfo 0x1a1cc
        levelLocked2 = element<&ShellInfo::levelLocked>(v0Value4);
        call.leave(v0, v0Value4);
        call.leave(v1, levelLocked2);
    }
    if (wide(levelLocked2) != call.reg64(a0))
    {
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(a3) + 0x1c));
    }
    else
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->item6Text = 0x4e8578u;
        const uint32_t mapMenu2LevelNum4 = element<&GameData::mapMenu2LevelNum>(call.reg(a3) + 0x1c);
        call.leave(v0, mapMenu2LevelNum4);
    }
    {
        const uint32_t v0Value5 = call.reg(v0) << 2;
        const uint32_t v0Value6 = call.reg(a2) + v0Value5;
        // type: v0Value6 ShellInfo 0x1a1cc
        levelLocked3 = element<&ShellInfo::levelLocked>(v0Value6);
        call.leave(v0, v0Value6);
        call.leave(v1, levelLocked3);
    }
    if (wide(levelLocked3) != call.reg64(a0))
    {
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(a3) + 0x20));
    }
    else
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->item7Text = 0x4e8590u;
        const uint32_t mapMenu2LevelNum5 = element<&GameData::mapMenu2LevelNum>(call.reg(a3) + 0x20);
        call.leave(v0, mapMenu2LevelNum5);
    }
    {
        const uint32_t v0Value7 = call.reg(v0) << 2;
        const uint32_t v0Value8 = call.reg(a2) + v0Value7;
        // type: v0Value8 ShellInfo 0x1a1cc
        levelLocked4 = element<&ShellInfo::levelLocked>(v0Value8);
        call.leave(v0, v0Value8);
        call.leave(v1, levelLocked4);
    }
    if (wide(levelLocked4) != call.reg64(a0))
    {
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(a3) + 0x24));
    }
    else
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->item8Text = 0x4e85a0u;
        const uint32_t mapMenu2LevelNum6 = element<&GameData::mapMenu2LevelNum>(call.reg(a3) + 0x24);
        call.leave(v0, mapMenu2LevelNum6);
    }
    {
        const uint32_t v0Value9 = call.reg(v0) << 2;
        const uint32_t v0Value10 = call.reg(a2) + v0Value9;
        // type: v0Value10 ShellInfo 0x1a1cc
        levelLocked5 = element<&ShellInfo::levelLocked>(v0Value10);
        call.leave(v0, v0Value10);
        call.leave(v1, levelLocked5);
    }
    {
        const bool c = wide(levelLocked5) != call.reg64(a0);
        call.leave(a0, 0xa);
        if (!c)
        {
            as<SelectNext34PlayLevelFrame>(call.sp())->item9Text = 0x4e85d8u;
            call.leave(v0, 0x4e85d8u);
        }
    }
    call.leave(a1, 0xffffffff);
    if (call.callGuest(8, kGetCurrentLevelMenuSelection, kSelected)) return;
selected:
    call.move(s1, v0);
    selection = call.reg(s1);
    call.leave(a0, 0);
    if (call.callGuest(8, kSetLevelMenuFont, kItem1Font)) return;
item1Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item0Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x44);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem1)) return;
item1:
    call.leave(a0, 1);
    if (call.callGuest(8, kSetLevelMenuFont, kItem2Font)) return;
item2Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item1Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x4e);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem2)) return;
item2:
    call.leave(a0, 2);
    if (call.callGuest(8, kSetLevelMenuFont, kItem3Font)) return;
item3Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item2Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x58);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem3)) return;
item3:
    call.leave(a0, 3);
    if (call.callGuest(8, kSetLevelMenuFont, kItem4Font)) return;
item4Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item3Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x62);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem4)) return;
item4:
    call.leave(a0, 4);
    if (call.callGuest(8, kSetLevelMenuFont, kItem5Font)) return;
item5Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item4Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x6c);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem5)) return;
item5:
    call.leave(a0, 5);
    if (call.callGuest(8, kSetLevelMenuFont, kItem6Font)) return;
item6Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item5Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x76);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem6)) return;
item6:
    call.leave(a0, 6);
    if (call.callGuest(8, kSetLevelMenuFont, kItem7Font)) return;
item7Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item6Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x80);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem7)) return;
item7:
    call.leave(a0, 7);
    if (call.callGuest(8, kSetLevelMenuFont, kItem8Font)) return;
item8Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item7Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x8a);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem8)) return;
item8:
    call.leave(a0, 8);
    if (call.callGuest(8, kSetLevelMenuFont, kItem9Font)) return;
item9Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item8Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x94);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem9)) return;
item9:
    call.leave(a0, 9);
    if (call.callGuest(8, kSetLevelMenuFont, kItem10Font)) return;
item10Font:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item9Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x9e);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem10)) return;
item10:
    call.leave(a0, 0);
    call.leave(a1, 0x10);
    if (call.callGuest(8, kFontSetSize, kHelpSize)) return;
helpSize:
    call.leave(a0, 0);
    call.leave(a1, 0x28);
    call.leave(a2, 0x78);
    call.leave(a3, 0x28);
    if (call.callGuest(8, kFontSetColor, kHelpGreen)) return;
helpGreen:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x64);
        call.leave(a2, 0xce);
        call.leave(a3, 0x4fae00u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kButtonShown)) return;
buttonShown:
    call.leave(a0, 0);
    call.leave(a1, 0x3c);
    call.leave(a2, 0x3c);
    call.leave(a3, 0x3c);
    if (call.callGuest(8, kFontSetColor, kHelpGrey)) return;
helpGrey:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x78);
        call.leave(a2, 0xce);
        call.leave(a3, 0x4fae08u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kBackShown)) return;
backShown:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    call.leave(a3, as<SelectNext34PlayLevelFrame>(call.sp())->titleText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x32);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitle)) return;
title:
    call.leave(a0, 0xffffffff);
    if (call.callGuest(8, kCheckInputForBack, kBackChecked)) return;
backChecked:
    {
        const bool c = call.reg64(v0) == 0;
        shell15 = sdata->shell;
        call.leave(v0, shell15);
        if (!c)
        {
            {
                const uint32_t v0Value11 = shell15 + call.reg(s0);
                // type: v0Value11 ShellInfo 0x18000
                fourPlayerDmMode = fieldAt<&ShellInfo::fourPlayerDmMode>(v0Value11 + 0x230c);
                call.leave(v0, 0xa);
                call.leave(v1, fourPlayerDmMode);
            }
            if (wide(fourPlayerDmMode) == 0)
            {
                call.leave(v0, 9);
            }
            as<ShellOverlay>(shellOverlay)->overlay = call.reg(v0);
            sdata->gCurrentMenuSelection = 0;
            goto stay;
        }
    }
    call.leave(a0, 0xffffffff);
    if (call.callGuest(8, kCheckInputForExit, kExitChecked)) return;
exitChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg64(s1) < 0xbull);
        if (c)
            goto stay;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto defaultMode;
    }
    {
        const uint32_t v1Value2 = selection << 2;
        const uint32_t v0Value12 = call.reg(v0) - 0x78f0;
        const uint32_t v1Value3 = v1Value2 + v0Value12;
        selectNext34PlayLevelJumps = element<&GameConst::selectNext34PlayLevelJumps>(v1Value3);
        call.leave(v0, v0Value12);
        call.leave(v1, v1Value3);
        call.leave(a0, selectNext34PlayLevelJumps);
    }
    {
        const uint32_t target = selectNext34PlayLevelJumps;
        switch (target) { case 0x165e38: goto mode8; case 0x165e4c: goto modeA; case 0x165e60: goto modeC; case 0x165e74: goto mode14; case 0x165e88: goto mode10; case 0x165e9c: goto mode7; case 0x165eb0: goto mode9; case 0x165ec4: goto modeB; case 0x165ed8: goto modeE; case 0x165eec: goto modeF; case 0x165f00: goto modeD; default: break; }
        call.jumpGuest(target);
        return;
    }
mode8:
    {
        const uint32_t shell2 = sdata->shell;
        const uint64_t v1Value4 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell2);
        call.leave64(v1, v1Value4);
        call.leave(a0, 8);
    }
    goto setMode;
modeA:
    {
        const uint32_t shell3 = sdata->shell;
        const uint64_t v1Value5 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell3);
        call.leave64(v1, v1Value5);
        call.leave(a0, 0xa);
    }
    goto setMode;
modeC:
    {
        const uint32_t shell4 = sdata->shell;
        const uint64_t v1Value6 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell4);
        call.leave64(v1, v1Value6);
        call.leave(a0, 0xc);
    }
    goto setMode;
mode14:
    {
        const uint32_t shell5 = sdata->shell;
        const uint64_t v1Value7 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell5);
        call.leave64(v1, v1Value7);
        call.leave(a0, 0x14);
    }
    goto setMode;
mode10:
    {
        const uint32_t shell6 = sdata->shell;
        const uint64_t v1Value8 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell6);
        call.leave64(v1, v1Value8);
        call.leave(a0, 0x10);
    }
    goto setMode;
mode7:
    {
        const uint32_t shell7 = sdata->shell;
        const uint64_t v1Value9 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell7);
        call.leave64(v1, v1Value9);
        call.leave(a0, 7);
    }
    goto setMode;
mode9:
    {
        const uint32_t shell8 = sdata->shell;
        const uint64_t v1Value10 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell8);
        call.leave64(v1, v1Value10);
        call.leave(a0, 9);
    }
    goto setMode;
modeB:
    {
        const uint32_t shell9 = sdata->shell;
        const uint64_t v1Value11 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell9);
        call.leave64(v1, v1Value11);
        call.leave(a0, 0xb);
    }
    goto setMode;
modeE:
    {
        const uint32_t shell10 = sdata->shell;
        const uint64_t v1Value12 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell10);
        call.leave64(v1, v1Value12);
        call.leave(a0, 0xe);
    }
    goto setMode;
modeF:
    {
        const uint32_t shell11 = sdata->shell;
        const uint64_t v1Value13 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell11);
        call.leave64(v1, v1Value13);
        call.leave(a0, 0xf);
    }
    goto setMode;
modeD:
    {
        const uint32_t shell12 = sdata->shell;
        const uint64_t v1Value14 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell12);
        call.leave64(v1, v1Value14);
        call.leave(a0, 0xd);
    }
setMode:
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354) = call.reg(a0);
    goto replay;
defaultMode:
    {
        const uint32_t shell13 = sdata->shell;
        const uint32_t v0Value13 = shell13 + call.reg(s0);
        // type: v0Value13 ShellInfo 0x18000
        fieldAt<&ShellInfo::level>(v0Value13 + 0x2354) = 8u;
        call.leave(v0, v0Value13);
        call.leave(v1, 8);
    }
replay:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kInitPlayers, kPlayersInitialised)) return;
playersInitialised:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitForReplay, kReplayInitialised)) return;
replayInitialised:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kInitPlayerLives, kLivesInitialised)) return;
livesInitialised:
    {
        const uint32_t shell14 = sdata->shell;
        const uint64_t v0Value14 = 0x10000ull | 0x8000ull;
        const uint32_t v1Value15 = shell14 + static_cast<uint32_t>(v0Value14);
        // type: v1Value15 ShellInfo 0x18000
        fieldAt<&ShellInfo::stayInGame>(v1Value15 + 0x2384) = 1u;
        // type: v1Value15 ShellInfo 0x18000
        fieldAt<&ShellInfo::gameRunning>(v1Value15 + 0x2380) = 0;
        call.leave(v0, 1);
        call.leave(v1, v1Value15);
        call.leave(a0, 1);
    }
    goto done;
stay:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x165ae8, 0x165c3cu, 0x165c48u, 0x165c5cu, 0x165c64u, 0x165c78u, 0x165c80u, 0x165c94u, 0x165c9cu, 0x165cb0u, 0x165cb8u, 0x165cccu, 0x165cd4u, 0x165ce8u, 0x165cf0u, 0x165d04u, 0x165d0cu, 0x165d20u, 0x165d28u, 0x165d3cu, 0x165d44u, 0x165d58u, 0x165d64u, 0x165d78u, 0x165d90u, 0x165da4u, 0x165dbcu, 0x165dc4u, 0x165dd8u, 0x165de0u, 0x165e10u, 0x165f34u, 0x165f3cu, 0x165f44u);
TMB_WAITS(0x165ae8);

// int display34TeamResults(_shellOverlay *overlay): the 3/4-player team results. sp (the two teams' ranks), sp + 0x50
// (kills), sp + 0x60 (deaths), sp + 0x70 (hit points) cleared (memset 8 each); the four menu strings' pointers
// (0x4e8298) copied to sp + 0x40. Each player's kills (+0x2108), deaths (+0x2109) and hit points (+0x210a) added to its
// team's (shell + 0x1a320 + i * 4); kills and deaths capped at the team's limit + 1 (+0x2314). Size 0x1e: equal deaths
// is a tie, the team with more hit points ranked first ("TIE GAME!!!" at 0x4e82a8, flagged at sp + 0x84); else the
// losing team (+0x2350) decides: 0 "WHITE TEAM WINS!!!", else "GREEN TEAM WINS!!!" (green 0x1a, 0x8e, 0x28). Size
// 0x16: the headings "TEAM", "RANK", "KILLS", "HIT PTS", "DEATHS" at x 0x14, 0xdc, 0x128, 0x18a, 0x208, y 0x28; the
// rows at y 0x37 and 0x46: the team's name ("White Team" / "Green Team"), its rank ("1", or "2" for the second row
// unless a tie), kills ("%d"), hit points (centred) and deaths. The menu (getCurrentMenuSelection(3, -1)) items at y
// 0x7d, 0x89, 0x95 and the title at 0x6c. On exit input: selection 0 restarts (initPlayers, initPlayerLives, +0x2380 =
// 1, +0x2384 = 0, each player's kills, deaths and hit points cleared) and returns 1; selection 1 sets *overlay = 0xb,
// clears gCurrentMenuSelection, returns 0; selection 2 clears +0x2380 and +0x2384, returns 1; others 1; no exit 0. sp +
// 0x80 overlay; s0 1, "%d" then the selection, s1 the text at sp + 0x10, s2..s4 the kills, deaths and hit points,
// s5 the players, s6/s7/fp 0x500000.
TMB_ROUTINE(0x164078, "display34TeamResults__FP13_shellOverlay", calls, none)
{
    uint32_t whiteDeaths2;
    uint32_t greenDeaths;
    uint32_t a1Value2;
    uint32_t a2Value8;
    uint32_t game;
    uint32_t livesPerTeam;
    uint32_t livesPerTeam2;
    uint32_t losingTeam;
    uint32_t losingTeam2;
    uint32_t losingTeam3;
    uint32_t playerTeam;
    uint32_t t0Value;
    uint32_t v0Value11;
    uint32_t v0Value13;
    uint32_t v0Value14;
    uint32_t viewVehicle;
    uint32_t viewVehicle2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitPlayers = 0x15eeb0, kInitPlayerLives = 0x160eb0, kCheckInputForExit = 0x167580, kSetMenuFont = 0x167810, kSetTitleFont = 0x167ac8, kGetCurrentMenuSelection = 0x167af8, kFontSetColor = 0x1c4258, kFontSetSize = 0x1c4330, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kMemset = 0x21d0b8, kSprintf = 0x21d6f0, kRanksCleared = 0x1640b8, kKillsCleared = 0x16410c, kDeathsCleared = 0x164120, kHitPointsCleared = 0x164134, kTitleSize = 0x16425c, kTieColour = 0x1642a4, kTieGrey = 0x1642c0, kTieShown = 0x1642d8, kWhiteColour = 0x16430c, kWhiteWins = 0x164324, kGreenColour = 0x164340, kGreenWins = 0x164358, kTableSize = 0x16436c, kHeadingColour = 0x164380, kTeamHeading = 0x164394, kRankHeading = 0x1643a8, kKillsHeading = 0x1643bc, kHitPointsHeading = 0x1643d4, kDeathsHeading = 0x1643ec, kRowColour = 0x164400, kFirstWhite = 0x164434, kFirstGreen = 0x164450, kFirstRank = 0x164468, kFirstKillsText = 0x16448c, kFirstKills = 0x1644a0, kFirstHitPointsText = 0x1644bc, kFirstHitPoints = 0x1644d0, kFirstDeathsText = 0x1644ec, kFirstDeaths = 0x164500, kSecondGreen = 0x164534, kSecondWhite = 0x164550, kSecondTied = 0x164574, kSecondRank = 0x164590, kSecondKillsText = 0x1645b4, kSecondKills = 0x1645c8, kSecondHitPointsText = 0x1645e4, kSecondHitPoints = 0x1645f8, kSecondDeathsText = 0x164614, kSecondDeaths = 0x164628, kSelected = 0x164634, kFirstItemFont = 0x164640, kFirstItem = 0x164654, kSecondItemFont = 0x16465c, kSecondItem = 0x164670, kThirdItemFont = 0x164678, kThirdItem = 0x16468c, kTitleFont = 0x164694, kTitle = 0x1646a8, kExitChecked = 0x1646b0, kPlayersInitialised = 0x1646c8, kLivesInitialised = 0x1646d0, kPlayer = 0x164158, kCap = 0x164210, kClearStats = 0x164700
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kRanksCleared:
        goto ranksCleared;
    case kKillsCleared:
        goto killsCleared;
    case kDeathsCleared:
        goto deathsCleared;
    case kHitPointsCleared:
        goto hitPointsCleared;
    case kPlayer:
        goto player;
    case kCap:
        goto cap;
    case kTitleSize:
        goto titleSize;
    case kTieColour:
        goto tieColour;
    case kTieGrey:
        goto tieGrey;
    case kTieShown:
        goto tieShown;
    case kWhiteColour:
        goto whiteColour;
    case kWhiteWins:
        goto whiteWins;
    case kGreenColour:
        goto greenColour;
    case kGreenWins:
        goto greenWins;
    case kTableSize:
        goto tableSize;
    case kHeadingColour:
        goto headingColour;
    case kTeamHeading:
        goto teamHeading;
    case kRankHeading:
        goto rankHeading;
    case kKillsHeading:
        goto killsHeading;
    case kHitPointsHeading:
        goto hitPointsHeading;
    case kDeathsHeading:
        goto deathsHeading;
    case kRowColour:
        goto rowColour;
    case kFirstWhite:
        goto firstWhite;
    case kFirstGreen:
        goto firstGreen;
    case kFirstRank:
        goto firstRank;
    case kFirstKillsText:
        goto firstKillsText;
    case kFirstKills:
        goto firstKills;
    case kFirstHitPointsText:
        goto firstHitPointsText;
    case kFirstHitPoints:
        goto firstHitPoints;
    case kFirstDeathsText:
        goto firstDeathsText;
    case kFirstDeaths:
        goto firstDeaths;
    case kSecondGreen:
        goto secondGreen;
    case kSecondWhite:
        goto secondWhite;
    case kSecondTied:
        goto secondTied;
    case kSecondRank:
        goto secondRank;
    case kSecondKillsText:
        goto secondKillsText;
    case kSecondKills:
        goto secondKills;
    case kSecondHitPointsText:
        goto secondHitPointsText;
    case kSecondHitPoints:
        goto secondHitPoints;
    case kSecondDeathsText:
        goto secondDeathsText;
    case kSecondDeaths:
        goto secondDeaths;
    case kSelected:
        goto selected;
    case kFirstItemFont:
        goto firstItemFont;
    case kFirstItem:
        goto firstItem;
    case kSecondItemFont:
        goto secondItemFont;
    case kSecondItem:
        goto secondItem;
    case kThirdItemFont:
        goto thirdItemFont;
    case kThirdItem:
        goto thirdItem;
    case kTitleFont:
        goto titleFont;
    case kTitle:
        goto title;
    case kExitChecked:
        goto exitChecked;
    case kPlayersInitialised:
        goto playersInitialised;
    case kLivesInitialised:
        goto livesInitialised;
    case kClearStats:
        goto clearStats;
    default:
        return;
    }
    call.open64(0x130, {{s5, 0xe0}, {s4, 0xd0}, {s3, 0xc0}, {s2, 0xb0}, {ra, 0x120}, {fp, 0x110}, {s7, 0x100}, {s6, 0xf0}, {s1, 0xa0}});
    call.leave(a1, 0);
    as<Display34TeamResultsFrame>(call.sp())->overlay = call.reg(a0);
    call.leave(a2, 8);
    call.move(a0, sp);
    as<Display34TeamResultsFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.callGuest(8, kMemset, kRanksCleared)) return;
ranksCleared:
    {
        as<Display34TeamResultsFrame>(call.sp())->tie = 0;
        const uint32_t shell = sdata->shell;
        call.leave(v0, shell);
        call.leave(v1, 0x10000);
        call.leave(t0, 0x4e8298u);
    }
    {
        const uint64_t a1Value3 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a1));
        const uint64_t a1Value4 = tmb::decomp::lifted::ldr(call, call.reg(t0), a1Value3);
        const uint64_t a2Value9 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2));
        const uint64_t a2Value10 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), a2Value9);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(Display34TeamResultsFrame, item1TextLastByte)), a1Value4);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(Display34TeamResultsFrame, item0Text)), a1Value4);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(Display34TeamResultsFrame, titleTextLastByte)), a2Value10);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(Display34TeamResultsFrame, item2Text)), a2Value10);
    }
    {
        const uint64_t v1Value = call.reg64(v1) | 0x8000ull;
        const uint32_t s2Value = call.sp() + offsetof(Display34TeamResultsFrame, teamKills);
        const uint32_t v0Value = call.reg(v0) + static_cast<uint32_t>(v1Value);
        // type: v0Value ShellInfo 0x18000
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(v0Value + 0x2360);
        call.leave(v0, v0Value);
        call.leave64(v1, v1Value);
        call.leave(a0, s2Value);
        call.leave(a1, 0);
        call.leave(a2, 8);
        call.leave(s2, s2Value);
        call.leave(s5, numPlayers);
    }
    if (call.callGuest(8, kMemset, kKillsCleared)) return;
killsCleared:
    call.leave(s3, call.sp() + offsetof(Display34TeamResultsFrame, whiteDeaths));
    call.leave(a1, 0);
    call.move(a0, s3);
    call.leave(a2, 8);
    if (call.callGuest(8, kMemset, kDeathsCleared)) return;
deathsCleared:
    call.leave(s4, call.sp() + offsetof(Display34TeamResultsFrame, whiteHitPoints));
    call.leave(a1, 0);
    call.move(a0, s4);
    call.leave(a2, 8);
    if (call.callGuest(8, kMemset, kHitPointsCleared)) return;
hitPointsCleared:
    call.leave(t2, 0);
    if (static_cast<int64_t>(call.reg64(s5)) > 0)
    {
        call.leave(t4, sdata->shell);
        call.leave(s6, 0x500000);
        call.leave(t3, sdata->game);
        call.leave(s7, 0x500000);
        call.leave(fp, 0x500000);
        call.leave(s1, call.sp() + offsetof(Display34TeamResultsFrame, rowText));
        while (true)
        {
    player:
            {
                const uint64_t v0Value2 = 0x1b0000ull | 0x3dd4ull;
                const uint32_t a0Value = call.reg(t2) << 2;
                const uint32_t v0Value3 = call.reg(t3) + static_cast<uint32_t>(v0Value2);
                const uint64_t v1Value2 = 0x10000ull | 0xa320ull;
                const uint32_t v0Value4 = v0Value3 + a0Value;
                const uint32_t v1Value3 = call.reg(t4) + static_cast<uint32_t>(v1Value2);
                // type: v0Value4 TheGame 0x1b3dd4
                viewVehicle = element<&TheGame::viewVehicle>(v0Value4);
                const uint32_t v1Value4 = v1Value3 + a0Value;
                // type: v1Value4 ShellInfo 0x1a320
                playerTeam = element<&ShellInfo::playerTeam>(v1Value4);
                call.leave(v0, 0x2d00);
                call.leave(v1, v1Value4);
                call.leave(a0, playerTeam);
                call.leave(a1, viewVehicle);
            }
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
            {
                const uint32_t t2Value = call.reg(t2) + 1;
                const uint32_t a0Value2 = playerTeam << 2;
                t0Value = static_cast<int64_t>(wide(t2Value)) < static_cast<int64_t>(call.reg64(s5));
                const uint32_t a1Value = call.reg(s2) + a0Value2;
                const uint32_t a2Value = call.reg(s3) + a0Value2;
                const uint32_t v0Value5 = call.read<uint32_t>(a1Value);
                const uint32_t a0Value3 = call.reg(s4) + a0Value2;
                const uint32_t vehicle = call.reg(v1) + call.reg(t3);
                // type: vehicle Vehicle 0x0
                const uint32_t kills = as<Vehicle>(vehicle)->kills;
                // type: vehicle Vehicle 0x0
                const uint32_t damageDealt = as<Vehicle>(vehicle)->damageDealt;
                const uint32_t v0Value6 = v0Value5 + kills;
                call.write<uint32_t>(a1Value, v0Value6);
                // type: vehicle Vehicle 0x0
                const uint32_t deaths = as<Vehicle>(vehicle)->deaths;
                const uint32_t v0Value7 = call.read<uint32_t>(a2Value);
                const uint32_t v0Value8 = v0Value7 + deaths;
                call.write<uint32_t>(a2Value, v0Value8);
                const uint32_t v1Value5 = call.read<uint32_t>(a0Value3);
                const uint32_t v1Value6 = v1Value5 + damageDealt;
                call.write<uint32_t>(a0Value3, v1Value6);
                call.leave(v0, v0Value8);
                call.leave(v1, v1Value6);
                call.leave(a0, a0Value3);
                call.leave(a1, a1Value);
                call.leave(a2, a2Value);
                call.leave(a3, damageDealt);
                call.leave(t0, t0Value);
                call.leave(t1, vehicle);
                call.leave(t2, t2Value);
            }
            if (wide(t0Value) == 0)
                break;
            if (call.checkpoint(32, kPlayer)) return;
        }
        call.leave(v0, 0x10000);
    }
    else
    {
        call.leave(t4, sdata->shell);
        call.leave(s6, 0x500000);
        call.leave(s7, 0x500000);
        call.leave(fp, 0x500000);
        call.leave(s1, call.sp() + offsetof(Display34TeamResultsFrame, rowText));
        call.leave(v0, 0x10000);
    }
    {
        const uint64_t s3Value = call.reg64(s3);
        const uint64_t v0Value9 = call.reg64(v0) | 0x8000ull;
        const uint64_t s2Value2 = call.reg64(s2);
        const uint32_t v1Value7 = call.reg(t4) + static_cast<uint32_t>(v0Value9);
        call.leave(v1, v1Value7);
        call.leave64(a1, s2Value2);
        call.leave64(a2, s3Value);
        call.leave(a3, 1);
    }
    while (true)
    {
cap:
        {
            const uint32_t v0Value10 = call.read<uint32_t>(call.reg(a1));
            // type: v1 ShellInfo 0x18000
            livesPerTeam = fieldAt<&ShellInfo::livesPerTeam>(call.reg(v1) + 0x2314);
            v0Value11 = static_cast<int64_t>(wide(livesPerTeam)) < static_cast<int64_t>(wide(v0Value10));
            call.leave(a0, livesPerTeam);
        }
        {
            const bool c = wide(v0Value11) == 0;
            call.leave(v0, livesPerTeam + 1);
            if (!c)
            {
                call.write<uint32_t>(call.reg(a1), call.reg(v0));
            }
        }
        {
            const uint32_t v0Value12 = call.read<uint32_t>(call.reg(a2));
            // type: v1 ShellInfo 0x18000
            livesPerTeam2 = fieldAt<&ShellInfo::livesPerTeam>(call.reg(v1) + 0x2314);
            v0Value13 = static_cast<int64_t>(wide(livesPerTeam2)) < static_cast<int64_t>(wide(v0Value12));
            call.leave(a0, livesPerTeam2);
        }
        {
            const bool c = wide(v0Value13) == 0;
            call.leave(v0, livesPerTeam2 + 1);
            if (!c)
            {
                call.write<uint32_t>(call.reg(a2), call.reg(v0));
            }
        }
        call.leave(a2, call.reg(a2) + 4);
        call.leave(a3, call.reg(a3) - 0x1);
        call.leave(a1, call.reg(a1) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kCap)) return;
    }
    call.leave(a0, 0);
    call.leave(a1, 0x1e);
    if (call.callGuest(8, kFontSetSize, kTitleSize)) return;
titleSize:
    whiteDeaths2 = as<Display34TeamResultsFrame>(call.sp())->whiteDeaths;
    call.leave(v1, whiteDeaths2);
    greenDeaths = as<Display34TeamResultsFrame>(call.sp())->greenDeaths;
    call.leave(v0, greenDeaths);
    call.leave(s0, 1);
    if (wide(whiteDeaths2) != wide(greenDeaths))
        goto notTie;
    {
        const uint32_t whiteHitPoints2 = as<Display34TeamResultsFrame>(call.sp())->whiteHitPoints;
        const uint32_t greenHitPoints = as<Display34TeamResultsFrame>(call.sp())->greenHitPoints;
        v0Value14 = static_cast<int64_t>(wide(greenHitPoints)) < static_cast<int64_t>(wide(whiteHitPoints2));
        call.leave(v0, v0Value14);
        call.leave(v1, whiteHitPoints2);
    }
    if (wide(v0Value14) == 0)
    {
        as<Display34TeamResultsFrame>(call.sp())->whiteRank = call.reg(s0);
    }
    else
    {
        as<Display34TeamResultsFrame>(call.sp())->greenRank = call.reg(s0);
        as<Display34TeamResultsFrame>(call.sp())->whiteRank = 0;
        goto tie;
    }
    as<Display34TeamResultsFrame>(call.sp())->greenRank = 0;
tie:
    call.leave(a0, 0);
    call.leave(a1, 0x64);
    call.leave(a2, 0x64);
    call.leave(a3, 0x1e);
    if (call.callGuest(8, kFontSetColor, kTieColour)) return;
tieColour:
    {
        as<Display34TeamResultsFrame>(call.sp())->tie = 1u;
        call.leave(a0, 0);
        call.leave(a1, 0x78);
        call.leave(a2, 0x78);
        call.leave(a3, 0x78);
    }
    if (call.callGuest(8, kFontSetColor, kTieGrey)) return;
tieGrey:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0x14);
        call.leave(a3, 0x4e82a8u);
    }
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTieShown)) return;
tieShown:
    call.leave(a0, 0);
    goto toTableSize;
notTie:
    {
        const uint32_t shell2 = sdata->shell;
        const uint64_t v1Value8 = 0x10000ull | 0x8000ull;
        const uint32_t v0Value15 = shell2 + static_cast<uint32_t>(v1Value8);
        // type: v0Value15 ShellInfo 0x18000
        losingTeam = fieldAt<&ShellInfo::losingTeam>(v0Value15 + 0x2350);
        call.leave(v0, v0Value15);
        call.leave64(v1, v1Value8);
    }
    {
        const bool c = wide(losingTeam) != 0;
        call.leave(a0, 0);
        if (c)
            goto toGreenWins;
    }
    call.leave(a1, 0x78);
    call.leave(a2, 0x78);
    call.leave(a3, 0x78);
    if (call.callGuest(8, kFontSetColor, kWhiteColour)) return;
whiteColour:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0x14);
        call.leave(a3, 0x4e82b8u);
    }
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kWhiteWins)) return;
whiteWins:
    as<Display34TeamResultsFrame>(call.sp())->whiteRank = call.reg(s0);
    as<Display34TeamResultsFrame>(call.sp())->greenRank = 0;
    goto table;
toGreenWins:
    call.leave(a1, 0x1a);
    call.leave(a2, 0x8e);
    call.leave(a3, 0x28);
    if (call.callGuest(8, kFontSetColor, kGreenColour)) return;
greenColour:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0x14);
        call.leave(a3, 0x4e82d0u);
    }
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kGreenWins)) return;
greenWins:
    as<Display34TeamResultsFrame>(call.sp())->greenRank = call.reg(s0);
    as<Display34TeamResultsFrame>(call.sp())->whiteRank = 0;
table:
    call.leave(a0, 0);
toTableSize:
    call.leave(a1, 0x16);
    if (call.callGuest(8, kFontSetSize, kTableSize)) return;
tableSize:
    call.leave(a0, 0);
    call.leave(a1, 0x3c);
    call.leave(a2, 0x78);
    call.leave(a3, 0x3c);
    if (call.callGuest(8, kFontSetColor, kHeadingColour)) return;
headingColour:
    call.leave(a3, call.reg(s6) - 0x5258);
    call.leave(a0, 0);
    call.leave(a1, 0x14);
    call.leave(a2, 0x28);
    if (call.callGuest(8, kFontSpritePrintXY, kTeamHeading)) return;
teamHeading:
    call.leave(a3, call.reg(s7) - 0x5250);
    call.leave(a0, 0);
    call.leave(a1, 0xdc);
    call.leave(a2, 0x28);
    if (call.callGuest(8, kFontSpritePrintXY, kRankHeading)) return;
rankHeading:
    call.leave(a3, call.reg(fp) - 0x5248);
    call.leave(a0, 0);
    call.leave(a1, 0x128);
    call.leave(a2, 0x28);
    if (call.callGuest(8, kFontSpritePrintXY, kKillsHeading)) return;
killsHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x18a);
        call.leave(a2, 0x28);
        call.leave(a3, 0x4fadc0u);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kHitPointsHeading)) return;
hitPointsHeading:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x208);
        call.leave(a2, 0x28);
        call.leave(a3, 0x4fadc8u);
        call.leave(t0, 0x500000);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kDeathsHeading)) return;
deathsHeading:
    call.leave(a0, 0);
    call.leave(a1, 0x64);
    call.leave(a2, 0x64);
    call.leave(a3, 0x1e);
    if (call.callGuest(8, kFontSetColor, kRowColour)) return;
rowColour:
    {
        const uint32_t shell3 = sdata->shell;
        const uint64_t v1Value9 = 0x10000ull | 0x8000ull;
        const uint32_t v0Value16 = shell3 + static_cast<uint32_t>(v1Value9);
        // type: v0Value16 ShellInfo 0x18000
        losingTeam2 = fieldAt<&ShellInfo::losingTeam>(v0Value16 + 0x2350);
        call.leave(v0, v0Value16);
        call.leave64(v1, v1Value9);
        call.leave(a0, losingTeam2);
        call.leave(a3, 0x4f0000);
    }
    if (wide(losingTeam2) == 0)
    {
        {
            call.leave(a0, 0);
            call.leave(a1, 0x14);
            call.leave(a2, 0x37);
            call.leave(a3, 0x4e82e8u);
        }
        if (call.callGuest(8, kFontSpritePrintXY, kFirstWhite)) return;
    firstWhite:
        call.leave(v0, 0x500000);
    }
    else
    {
        call.leave(a0, 0);
        call.leave(a3, call.reg(a3) - 0x7d08);
        call.leave(a1, 0x14);
        call.leave(a2, 0x37);
        if (call.callGuest(8, kFontSpritePrintXY, kFirstGreen)) return;
    firstGreen:
        call.leave(v0, 0x500000);
    }
    call.leave(a0, 0);
    call.leave(a1, 0xf0);
    call.leave(a2, 0x37);
    call.leave(a3, call.reg(v0) - 0x5230);
    if (call.callGuest(8, kFontSpritePrintXY, kFirstRank)) return;
firstRank:
    {
        const uint32_t whiteRank = as<Display34TeamResultsFrame>(call.sp())->whiteRank;
        const uint64_t s1Value = call.reg64(s1);
        const uint32_t v0Value17 = whiteRank << 2;
        const uint32_t v0Value18 = call.reg(s2) + v0Value17;
        const uint32_t a2Value2 = call.read<uint32_t>(v0Value18);
        call.leave(v0, v0Value18);
        call.leave(v1, 0x500000);
        call.leave64(a0, s1Value);
        call.leave(a1, 0x4fad98u);
        call.leave(a2, a2Value2);
        call.leave(s0, 0x4fad98u);
    }
    if (call.callGuest(8, kSprintf, kFirstKillsText)) return;
firstKillsText:
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x37);
    call.move(a3, s1);
    if (call.callGuest(8, kFontSpritePrintXY, kFirstKills)) return;
firstKills:
    {
        const uint32_t whiteRank2 = as<Display34TeamResultsFrame>(call.sp())->whiteRank;
        const uint64_t s1Value2 = call.reg64(s1);
        const uint64_t s0Value = call.reg64(s0);
        const uint32_t v0Value19 = whiteRank2 << 2;
        const uint32_t v0Value20 = call.reg(s4) + v0Value19;
        const uint32_t a2Value3 = call.read<uint32_t>(v0Value20);
        call.leave(v0, v0Value20);
        call.leave64(a0, s1Value2);
        call.leave64(a1, s0Value);
        call.leave(a2, a2Value3);
    }
    if (call.callGuest(8, kSprintf, kFirstHitPointsText)) return;
firstHitPointsText:
    call.leave(a0, 0);
    call.leave(a1, 0x1bc);
    call.leave(a2, 0x37);
    call.move(a3, s1);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstHitPoints)) return;
firstHitPoints:
    {
        const uint32_t whiteRank3 = as<Display34TeamResultsFrame>(call.sp())->whiteRank;
        const uint64_t s0Value2 = call.reg64(s0);
        const uint64_t s1Value3 = call.reg64(s1);
        const uint32_t v0Value21 = whiteRank3 << 2;
        const uint32_t v0Value22 = call.reg(s3) + v0Value21;
        const uint32_t a2Value4 = call.read<uint32_t>(v0Value22);
        call.leave(v0, v0Value22);
        call.leave64(a0, s1Value3);
        call.leave64(a1, s0Value2);
        call.leave(a2, a2Value4);
    }
    if (call.callGuest(8, kSprintf, kFirstDeathsText)) return;
firstDeathsText:
    call.leave(a0, 0);
    call.leave(a1, 0x226);
    call.leave(a2, 0x37);
    call.move(a3, s1);
    if (call.callGuest(8, kFontSpritePrintXY, kFirstDeaths)) return;
firstDeaths:
    {
        const uint32_t shell4 = sdata->shell;
        const uint64_t v0Value23 = 0x10000ull | 0x8000ull;
        const uint32_t v1Value10 = shell4 + static_cast<uint32_t>(v0Value23);
        // type: v1Value10 ShellInfo 0x18000
        losingTeam3 = fieldAt<&ShellInfo::losingTeam>(v1Value10 + 0x2350);
        call.leave64(v0, v0Value23);
        call.leave(v1, v1Value10);
        call.leave(a0, losingTeam3);
        call.leave(a3, 0x4f0000);
    }
    if (wide(losingTeam3) == 0)
    {
        {
            call.leave(a0, 0);
            call.leave(a1, 0x14);
            call.leave(a2, 0x46);
            call.leave(a3, 0x4e82f8u);
        }
        if (call.callGuest(8, kFontSpritePrintXY, kSecondGreen)) return;
    secondGreen:
        call.leave(a1, as<Display34TeamResultsFrame>(call.sp())->tie);
    }
    else
    {
        call.leave(a0, 0);
        call.leave(a3, call.reg(a3) - 0x7d18);
        call.leave(a1, 0x14);
        call.leave(a2, 0x46);
        if (call.callGuest(8, kFontSpritePrintXY, kSecondWhite)) return;
    secondWhite:
        call.leave(a1, as<Display34TeamResultsFrame>(call.sp())->tie);
    }
    if (call.reg64(a1) == 0)
    {
        call.leave(a3, 0x500000);
    }
    else
    {
        {
            call.leave(a0, 0);
            call.leave(a1, 0xf0);
            call.leave(a2, 0x46);
            call.leave(a3, 0x4fadd0u);
        }
        if (call.callGuest(8, kFontSpritePrintXY, kSecondTied)) return;
    secondTied:
        call.leave(v0, as<Display34TeamResultsFrame>(call.sp())->greenRank);
        goto secondStats;
    }
    call.leave(a0, 0);
    call.leave(a3, call.reg(a3) - 0x5228);
    call.leave(a1, 0xf0);
    call.leave(a2, 0x46);
    if (call.callGuest(8, kFontSpritePrintXY, kSecondRank)) return;
secondRank:
    call.leave(v0, as<Display34TeamResultsFrame>(call.sp())->greenRank);
secondStats:
    {
        const uint64_t s1Value4 = call.reg64(s1);
        const uint32_t v0Value24 = call.reg(v0) << 2;
        const uint32_t v0Value25 = call.reg(s2) + v0Value24;
        const uint32_t a2Value5 = call.read<uint32_t>(v0Value25);
        call.leave(v0, v0Value25);
        call.leave64(a0, s1Value4);
        call.leave(a1, 0x4fad98u);
        call.leave(a2, a2Value5);
        call.leave(a3, 0x500000);
        call.leave(s0, 0x4fad98u);
    }
    if (call.callGuest(8, kSprintf, kSecondKillsText)) return;
secondKillsText:
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x46);
    call.move(a3, s1);
    if (call.callGuest(8, kFontSpritePrintXY, kSecondKills)) return;
secondKills:
    {
        const uint32_t greenRank = as<Display34TeamResultsFrame>(call.sp())->greenRank;
        const uint64_t s0Value3 = call.reg64(s0);
        const uint64_t s1Value5 = call.reg64(s1);
        const uint32_t v0Value26 = greenRank << 2;
        const uint32_t v0Value27 = call.reg(s4) + v0Value26;
        const uint32_t a2Value6 = call.read<uint32_t>(v0Value27);
        call.leave(v0, v0Value27);
        call.leave64(a0, s1Value5);
        call.leave64(a1, s0Value3);
        call.leave(a2, a2Value6);
    }
    if (call.callGuest(8, kSprintf, kSecondHitPointsText)) return;
secondHitPointsText:
    call.leave(a0, 0);
    call.leave(a1, 0x1bc);
    call.leave(a2, 0x46);
    call.move(a3, s1);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondHitPoints)) return;
secondHitPoints:
    {
        const uint32_t greenRank2 = as<Display34TeamResultsFrame>(call.sp())->greenRank;
        const uint64_t s0Value4 = call.reg64(s0);
        const uint64_t s1Value6 = call.reg64(s1);
        const uint32_t v0Value28 = greenRank2 << 2;
        const uint32_t v0Value29 = call.reg(s3) + v0Value28;
        const uint32_t a2Value7 = call.read<uint32_t>(v0Value29);
        call.leave(v0, v0Value29);
        call.leave64(a0, s1Value6);
        call.leave64(a1, s0Value4);
        call.leave(a2, a2Value7);
    }
    if (call.callGuest(8, kSprintf, kSecondDeathsText)) return;
secondDeathsText:
    call.move(a3, s1);
    call.leave(a0, 0);
    call.leave(a1, 0x226);
    call.leave(a2, 0x46);
    if (call.callGuest(8, kFontSpritePrintXY, kSecondDeaths)) return;
secondDeaths:
    call.leave(a0, 3);
    call.leave(a1, 0xffffffff);
    if (call.callGuest(8, kGetCurrentMenuSelection, kSelected)) return;
selected:
    call.move(s0, v0);
    call.leave(a0, 0);
    if (call.callGuest(8, kSetMenuFont, kFirstItemFont)) return;
firstItemFont:
    call.leave(a3, as<Display34TeamResultsFrame>(call.sp())->item0Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x7d);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstItem)) return;
firstItem:
    call.leave(a0, 1);
    if (call.callGuest(8, kSetMenuFont, kSecondItemFont)) return;
secondItemFont:
    call.leave(a3, as<Display34TeamResultsFrame>(call.sp())->item1Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x89);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondItem)) return;
secondItem:
    call.leave(a0, 2);
    if (call.callGuest(8, kSetMenuFont, kThirdItemFont)) return;
thirdItemFont:
    call.leave(a3, as<Display34TeamResultsFrame>(call.sp())->item2Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x95);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kThirdItem)) return;
thirdItem:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    call.leave(a3, as<Display34TeamResultsFrame>(call.sp())->titleText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x6c);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitle)) return;
title:
    call.leave(a0, 0xffffffff);
    if (call.callGuest(8, kCheckInputForExit, kExitChecked)) return;
exitChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 1);
    if (call.reg64(s0) == 0)
    {
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, kInitPlayers, kPlayersInitialised)) return;
    playersInitialised:
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, kInitPlayerLives, kLivesInitialised)) return;
    livesInitialised:
        {
            const uint32_t shell5 = sdata->shell;
            const uint64_t v0Value30 = 0x10000ull | 0x8000ull;
            const uint32_t v1Value11 = shell5 + static_cast<uint32_t>(v0Value30);
            a1Value2 = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s5));
            // type: v1Value11 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(v1Value11 + 0x2380) = 1u;
            // type: v1Value11 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(v1Value11 + 0x2384) = 0;
            call.leave64(v0, v0Value30);
            call.leave(v1, v1Value11);
            call.leave(a0, 1);
            call.leave(a1, a1Value2);
            call.leave(a3, 0);
        }
        if (wide(a1Value2) == 0)
            goto restarted;
        call.leave(t2, 0x1b0000);
        call.leave(t0, 0x2d00);
        while (true)
        {
    clearStats:
            {
                game = sdata->game;
                const uint32_t a0Value4 = call.reg(a3) << 2;
                const uint32_t a3Value = call.reg(a3) + 1;
                const uint32_t v0Value31 = game + call.reg(t2);
                a2Value8 = static_cast<int64_t>(wide(a3Value)) < static_cast<int64_t>(call.reg64(s5));
                const uint32_t v0Value32 = v0Value31 + a0Value4;
                // type: v0Value32 TheGame 0x1b0000
                viewVehicle2 = element<&TheGame::viewVehicle>(v0Value32 + 0x3dd4);
                call.leave(v0, v0Value32);
                call.leave(v1, viewVehicle2);
                call.leave(a0, a0Value4);
                call.leave(a1, game);
                call.leave(a2, a2Value8);
                call.leave(a3, a3Value);
            }
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle2, call.reg(t0)));
            call.leave(t1, call.reg(v0) + game);
            // type: t1 Vehicle 0x0
            as<Vehicle>(call.reg(t1))->deaths = 0;
            // type: t1 Vehicle 0x0
            as<Vehicle>(call.reg(t1))->kills = 0;
            // type: t1 Vehicle 0x0
            as<Vehicle>(call.reg(t1))->damageDealt = 0;
            if (wide(a2Value8) == 0)
                break;
            if (call.checkpoint(32, kClearStats)) return;
        }
        call.leave(v0, 1);
        goto done;
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 2);
        if (!c)
        {
            {
                const uint32_t shellOverlay = as<Display34TeamResultsFrame>(call.sp())->overlay;
                // type: shellOverlay ShellOverlay
                sdata->gCurrentMenuSelection = 0;
                as<ShellOverlay>(shellOverlay)->overlay = 0xbu;
                call.leave(v0, 0xb);
                call.leave(v1, shellOverlay);
            }
            goto quit;
        }
    }
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave(v0, 1);
        goto done;
    }
    {
        const uint32_t shell6 = sdata->shell;
        const uint64_t v0Value33 = 0x10000ull | 0x8000ull;
        const uint32_t v1Value12 = shell6 + static_cast<uint32_t>(v0Value33);
        // type: v1Value12 ShellInfo 0x18000
        fieldAt<&ShellInfo::gameRunning>(v1Value12 + 0x2380) = 0;
        // type: v1Value12 ShellInfo 0x18000
        fieldAt<&ShellInfo::stayInGame>(v1Value12 + 0x2384) = 0;
        call.leave(v1, v1Value12);
    }
restarted:
    call.leave(v0, 1);
    goto done;
quit:
    call.leave(v0, 0);
done:
    call.leave64(ra, as<Display34TeamResultsFrame>(call.sp())->savedRa);
    call.leave64(fp, as<Display34TeamResultsFrame>(call.sp())->savedFp);
    call.leave64(s7, as<Display34TeamResultsFrame>(call.sp())->savedS7);
    call.leave64(s6, as<Display34TeamResultsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<Display34TeamResultsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<Display34TeamResultsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<Display34TeamResultsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<Display34TeamResultsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<Display34TeamResultsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<Display34TeamResultsFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x164078, 0x1640b8u, 0x16410cu, 0x164120u, 0x164134u, 0x164158u, 0x164210u, 0x16425cu, 0x1642a4u, 0x1642c0u, 0x1642d8u, 0x16430cu, 0x164324u, 0x164340u, 0x164358u, 0x16436cu, 0x164380u, 0x164394u, 0x1643a8u, 0x1643bcu, 0x1643d4u, 0x1643ecu, 0x164400u, 0x164434u, 0x164450u, 0x164468u, 0x16448cu, 0x1644a0u, 0x1644bcu, 0x1644d0u, 0x1644ecu, 0x164500u, 0x164534u, 0x164550u, 0x164574u, 0x164590u, 0x1645b4u, 0x1645c8u, 0x1645e4u, 0x1645f8u, 0x164614u, 0x164628u, 0x164634u, 0x164640u, 0x164654u, 0x16465cu, 0x164670u, 0x164678u, 0x16468cu, 0x164694u, 0x1646a8u, 0x1646b0u, 0x1646c8u, 0x1646d0u, 0x164700u);
TMB_WAITS(0x164078);

// int selectNextMultPlayBattleLevel(_shellOverlay *overlay): the two-player next-level menu. The twenty strings'
// pointers (0x4e84c8; doubleword copies, unaligned ones when the source is not 8-aligned) copied to sp; items
// 9..18 replaced by their "-LOCKED" texts ("(PRISON PASSAGE-LOCKED)", "(FREEWAY-LOCKED)", "(SKYSCRAPERS-LOCKED)",
// "(ELEVATORS-LOCKED)", ..., "(MINI SUBURBS-LOCKED)" at 0x4e8518..) when their level (mapMenu2LevelNum[9..18]) is
// flagged at shell + 0x1a1cc + level * 4. The title, the twentieth string's buffer, "PLAYER %d SELECT LEVEL" (0x4e8608,
// the winner +0x23a4 + 1). The selection (getCurrentLevelMenuSelection(0x13, the winner's pad)); the nineteen items
// (setLevelMenuFont(i)) centred at x 0x140, y 0x1d + i * 9; the help line (size 0x10, the button
// glyph in green at (0x64, 0xce), "- Back" in grey at (0x78, 0xce)); the title at y 0xa. The winner's back input:
// *overlay = 7, gCurrentMenuSelection cleared, returns 0. Its exit input: the mode (shell + 0x18000 + 0x2354) by the
// selection (the jump table at 0x4e8620: 0..18 -> 1, 0, 6, 5, 8, 0xa, 0xc, 0x10, 0x11, 3, 2, 0xd, 7, 9, 0xb, 0xe, 0x14,
// 0xf, 0x12; 1 beyond), then initPlayers, initPlayerLives, +0x2384 = 1, +0x2380 = 0, returns 1. Else 0. fp overlay, s0
// 0x18000, s1 9, s2 1, s3 the selection, s4 0x12, s5 0x48, s6 0x24, s7 0x90.
TMB_ROUTINE(0x1652b8, "selectNextMultPlayBattleLevel__FP13_shellOverlay", calls, none)
{
    uint64_t s0Value;
    uint32_t a2Value;
    uint32_t a2Value3;
    uint32_t levelLocked;
    uint32_t levelLocked10;
    uint32_t levelLocked2;
    uint32_t levelLocked3;
    uint32_t levelLocked4;
    uint32_t levelLocked5;
    uint32_t levelLocked6;
    uint32_t levelLocked7;
    uint32_t levelLocked8;
    uint32_t levelLocked9;
    uint32_t selectNextMultPlayBattleLevelJumps;
    uint64_t v0Value;
    uint32_t v1Value25;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitPlayers = 0x15eeb0, kInitPlayerLives = 0x160eb0, kCheckInputForExit = 0x167580, kCheckInputForBack = 0x167720, kSetLevelMenuFont = 0x167870, kSetTitleFont = 0x167ac8, kGetCurrentLevelMenuSelection = 0x167cb0, kFontSetColor = 0x1c4258, kFontSetSize = 0x1c4330, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kInputGetPlayerPad = 0x1d8658, kSprintf = 0x21d6f0, kTitled = 0x16558c, kWinnerPad = 0x16559c, kSelected = 0x1655a8, kItem1Font = 0x1655b4, kItem1 = 0x1655c8, kItem2Font = 0x1655d0, kItem2 = 0x1655e4, kItem3Font = 0x1655ec, kItem3 = 0x165600, kItem4Font = 0x165608, kItem4 = 0x16561c, kItem5Font = 0x165624, kItem5 = 0x165638, kItem6Font = 0x165640, kItem6 = 0x16565c, kItem7Font = 0x165664, kItem7 = 0x165678, kItem8Font = 0x165680, kItem8 = 0x165694, kItem9Font = 0x16569c, kItem9 = 0x1656b0, kItem10Font = 0x1656b8, kItem10 = 0x1656d4, kItem11Font = 0x1656dc, kItem11 = 0x1656f8, kItem12Font = 0x165700, kItem12 = 0x16571c, kItem13Font = 0x165724, kItem13 = 0x165740, kItem14Font = 0x165748, kItem14 = 0x165764, kItem15Font = 0x16576c, kItem15 = 0x165780, kItem16Font = 0x165788, kItem16 = 0x16579c, kItem17Font = 0x1657a4, kItem17 = 0x1657b8, kItem18Font = 0x1657c0, kItem18 = 0x1657dc, kItem19Font = 0x1657e4, kItem19 = 0x165800, kHelpSize = 0x16580c, kHelpGreen = 0x165820, kButtonShown = 0x165838, kHelpGrey = 0x16584c, kBackShown = 0x165864, kTitleFont = 0x16586c, kTitle = 0x165880, kBackPad = 0x165890, kBackChecked = 0x165898, kExitPad = 0x1658bc, kExitChecked = 0x1658c4, kPlayersInitialised = 0x165a88, kLivesInitialised = 0x165a90, kCopyUnaligned = 0x165320, kCopy = 0x16539c
    };
    uint32_t selection = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t shellOverlay = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCopyUnaligned:
        goto copyUnaligned;
    case kCopy:
        goto copy;
    case kTitled:
        goto titled;
    case kWinnerPad:
        goto winnerPad;
    case kSelected:
        goto selected;
    case kItem1Font:
        goto item1Font;
    case kItem1:
        goto item1;
    case kItem2Font:
        goto item2Font;
    case kItem2:
        goto item2;
    case kItem3Font:
        goto item3Font;
    case kItem3:
        goto item3;
    case kItem4Font:
        goto item4Font;
    case kItem4:
        goto item4;
    case kItem5Font:
        goto item5Font;
    case kItem5:
        goto item5;
    case kItem6Font:
        goto item6Font;
    case kItem6:
        goto item6;
    case kItem7Font:
        goto item7Font;
    case kItem7:
        goto item7;
    case kItem8Font:
        goto item8Font;
    case kItem8:
        goto item8;
    case kItem9Font:
        goto item9Font;
    case kItem9:
        goto item9;
    case kItem10Font:
        goto item10Font;
    case kItem10:
        goto item10;
    case kItem11Font:
        goto item11Font;
    case kItem11:
        goto item11;
    case kItem12Font:
        goto item12Font;
    case kItem12:
        goto item12;
    case kItem13Font:
        goto item13Font;
    case kItem13:
        goto item13;
    case kItem14Font:
        goto item14Font;
    case kItem14:
        goto item14;
    case kItem15Font:
        goto item15Font;
    case kItem15:
        goto item15;
    case kItem16Font:
        goto item16Font;
    case kItem16:
        goto item16;
    case kItem17Font:
        goto item17Font;
    case kItem17:
        goto item17;
    case kItem18Font:
        goto item18Font;
    case kItem18:
        goto item18;
    case kItem19Font:
        goto item19Font;
    case kItem19:
        goto item19;
    case kHelpSize:
        goto helpSize;
    case kHelpGreen:
        goto helpGreen;
    case kButtonShown:
        goto buttonShown;
    case kHelpGrey:
        goto helpGrey;
    case kBackShown:
        goto backShown;
    case kTitleFont:
        goto titleFont;
    case kTitle:
        goto title;
    case kBackPad:
        goto backPad;
    case kBackChecked:
        goto backChecked;
    case kExitPad:
        goto exitPad;
    case kExitChecked:
        goto exitChecked;
    case kPlayersInitialised:
        goto playersInitialised;
    case kLivesInitialised:
        goto livesInitialised;
    default:
        return;
    }
    call.open64(0xf0, {{fp, 0xd0}, {s1, 0x60}, {ra, 0xe0}, {s7, 0xc0}, {s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}});
    {
        const uint64_t a0Value = call.reg64(a0);
        const uint64_t a0Value2 = call.reg64(sp);
        v0Value = 0x4e84c8ull & 0x7ull;
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS0 = call.reg64(s0);
        call.leave64(v0, v0Value);
        call.leave64(a0, a0Value2);
        call.leave(a2, 0x4e84c8u);
        call.leave(s1, 9);
        call.leave64(fp, a0Value);
        shellOverlay = call.reg(fp);
    }
    if (v0Value != 0)
    {
        call.leave(t1, sdata->shell);
        call.leave(v0, 0x4e84c8u + 0x40);
        call.leave(v1, 0x440000);
        call.leave(a1, 0x4f0000);
        call.leave(s4, 0x12);
        call.leave(s6, 0x24);
        call.leave(s5, 0x48);
        call.leave(s7, 0x90);
        while (true)
        {
    copyUnaligned:
            {
                const uint64_t a3Value3 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(a3));
                const uint64_t a3Value4 = tmb::decomp::lifted::ldr(call, call.reg(a2), a3Value3);
                const uint64_t t0Value2 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(t0));
                const uint64_t t0Value3 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), t0Value2);
                const uint64_t t2Value2 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0x17), call.reg64(t2));
                const uint64_t t2Value3 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 0x10), t2Value2);
                const uint64_t t3Value = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0x1f), call.reg64(t3));
                const uint64_t t3Value2 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 0x18), t3Value);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 7), a3Value4);
                tmb::decomp::lifted::sdr(call, call.reg(a0), a3Value4);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0xf), t0Value3);
                tmb::decomp::lifted::sdr(call, (call.reg(a0) + 8), t0Value3);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x17), t2Value3);
                tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x10), t2Value3);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x1f), t3Value2);
                tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x18), t3Value2);
                a2Value3 = call.reg(a2) + 0x20;
                const uint32_t a0Value4 = call.reg(a0) + 0x20;
                call.leave(a0, a0Value4);
                call.leave(a2, a2Value3);
                call.leave64(a3, a3Value4);
                call.leave64(t0, t0Value3);
                call.leave64(t2, t2Value3);
                call.leave64(t3, t3Value2);
            }
            if (wide(a2Value3) == call.reg64(v0))
                break;
            if (call.checkpoint(32, kCopyUnaligned)) return;
        }
        call.leave(t0, call.reg(v1) + 0x64e8);
    }
    else
    {
        call.leave(t1, sdata->shell);
        call.leave(v0, call.reg(a2) + 0x40);
        call.leave(v1, 0x440000);
        call.leave(a1, 0x4f0000);
        call.leave(s4, 0x12);
        call.leave(s6, 0x24);
        call.leave(s5, 0x48);
        call.leave(s7, 0x90);
        while (true)
        {
    copy:
            {
                const uint64_t t4Value = call.read<uint64_t>(call.reg(a2)); // block copy
                const uint64_t a3Value = call.read<uint64_t>(call.reg(a2) + 8); // block copy
                const uint64_t t0Value = call.read<uint64_t>(call.reg(a2) + 0x10); // block copy
                const uint64_t t2Value = call.read<uint64_t>(call.reg(a2) + 0x18); // block copy
                call.write<uint64_t>(call.reg(a0), t4Value); // block copy
                call.write<uint64_t>(call.reg(a0) + 8, a3Value); // block copy
                call.write<uint64_t>(call.reg(a0) + 0x10, t0Value); // block copy
                call.write<uint64_t>(call.reg(a0) + 0x18, t2Value); // block copy
                a2Value = call.reg(a2) + 0x20;
                const uint32_t a0Value3 = call.reg(a0) + 0x20;
                call.leave(a0, a0Value3);
                call.leave(a2, a2Value);
                call.leave64(a3, a3Value);
                call.leave64(t0, t0Value);
                call.leave64(t2, t2Value);
                call.leave64(t4, t4Value);
            }
            if (wide(a2Value) == call.reg64(v0))
                break;
            if (call.checkpoint(32, kCopy)) return;
        }
        call.leave(t0, call.reg(v1) + 0x64e8);
    }
    {
        const uint64_t v0Value2 = 0x10000ull | 0xa1ccull;
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x24);
        const uint32_t a3Value2 = call.reg(t1) + static_cast<uint32_t>(v0Value2);
        call.leave(v1, mapMenu2LevelNum);
        call.leave(a3, a3Value2);
    }
    {
        const uint64_t t3Value3 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(t3));
        const uint64_t t3Value4 = tmb::decomp::lifted::ldr(call, call.reg(a2), t3Value3);
        const uint64_t t4Value2 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(t4));
        const uint64_t t4Value3 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), t4Value2);
        tmb::decomp::lifted::sdl(call, (call.reg(a0) + 7), t3Value4);
        tmb::decomp::lifted::sdr(call, call.reg(a0), t3Value4);
        tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0xf), t4Value3);
        v1Value25 = call.reg(v1) << 2;
        tmb::decomp::lifted::sdr(call, (call.reg(a0) + 8), t4Value3);
        call.leave64(t3, t3Value4);
        call.leave64(t4, t4Value3);
    }
    {
        const uint32_t v1Value = call.reg(a3) + v1Value25;
        // type: v1Value ShellInfo 0x1a1cc
        levelLocked = element<&ShellInfo::levelLocked>(v1Value);
        call.leave(v0, levelLocked);
        call.leave(v1, v1Value);
        call.leave(a0, 1);
    }
    if (wide(levelLocked) != 1ull)
    {
        // type: t0 GameData 0x2117e8
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x28));
    }
    else
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item9Text = 0x4e8518u;
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum2 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x28);
        call.leave(v0, mapMenu2LevelNum2);
    }
    {
        const uint32_t v0Value3 = call.reg(v0) << 2;
        const uint32_t v0Value4 = call.reg(a3) + v0Value3;
        // type: v0Value4 ShellInfo 0x1a1cc
        levelLocked2 = element<&ShellInfo::levelLocked>(v0Value4);
        call.leave(v0, v0Value4);
        call.leave(v1, levelLocked2);
    }
    if (wide(levelLocked2) != 1ull)
    {
        // type: t0 GameData 0x2117e8
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x2c));
    }
    else
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item10Text = 0x4e8530u;
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum3 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x2c);
        call.leave(v0, mapMenu2LevelNum3);
    }
    {
        const uint32_t v0Value5 = call.reg(v0) << 2;
        const uint32_t v0Value6 = call.reg(a3) + v0Value5;
        // type: v0Value6 ShellInfo 0x1a1cc
        levelLocked3 = element<&ShellInfo::levelLocked>(v0Value6);
        call.leave(v0, v0Value6);
        call.leave(v1, levelLocked3);
    }
    if (wide(levelLocked3) != 1ull)
    {
        // type: t0 GameData 0x2117e8
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x30));
    }
    else
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item11Text = 0x4e8548u;
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum4 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x30);
        call.leave(v0, mapMenu2LevelNum4);
    }
    {
        const uint32_t v0Value7 = call.reg(v0) << 2;
        const uint32_t v0Value8 = call.reg(a3) + v0Value7;
        // type: v0Value8 ShellInfo 0x1a1cc
        levelLocked4 = element<&ShellInfo::levelLocked>(v0Value8);
        call.leave(v0, v0Value8);
        call.leave(v1, levelLocked4);
    }
    if (wide(levelLocked4) != 1ull)
    {
        // type: t0 GameData 0x2117e8
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x34));
    }
    else
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item12Text = 0x4e8560u;
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum5 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x34);
        call.leave(v0, mapMenu2LevelNum5);
    }
    {
        const uint32_t v0Value9 = call.reg(v0) << 2;
        const uint32_t v0Value10 = call.reg(a3) + v0Value9;
        // type: v0Value10 ShellInfo 0x1a1cc
        levelLocked5 = element<&ShellInfo::levelLocked>(v0Value10);
        s0Value = 0x10000ull | 0x8000ull;
        call.leave(v0, v0Value10);
        call.leave(v1, levelLocked5);
        call.leave64(s0, s0Value);
        call.leave(s2, 1);
    }
    if (wide(levelLocked5) == 1ull)
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item13Text = 0x4e8578u;
    }
    // type: t0 GameData 0x2117e8
    {
        const uint32_t mapMenu2LevelNum6 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x38);
        const uint32_t v0Value11 = mapMenu2LevelNum6 << 2;
        const uint32_t v0Value12 = call.reg(a3) + v0Value11;
        // type: v0Value12 ShellInfo 0x1a1cc
        levelLocked6 = element<&ShellInfo::levelLocked>(v0Value12);
        call.leave(v0, v0Value12);
        call.leave(v1, levelLocked6);
    }
    if (wide(levelLocked6) != 1ull)
    {
        // type: t0 GameData 0x2117e8
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x3c));
    }
    else
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item14Text = 0x4e8590u;
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum7 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x3c);
        call.leave(v0, mapMenu2LevelNum7);
    }
    {
        const uint32_t v0Value13 = call.reg(v0) << 2;
        const uint32_t v0Value14 = call.reg(a3) + v0Value13;
        // type: v0Value14 ShellInfo 0x1a1cc
        levelLocked7 = element<&ShellInfo::levelLocked>(v0Value14);
        call.leave(v0, v0Value14);
        call.leave(v1, levelLocked7);
    }
    if (wide(levelLocked7) != 1ull)
    {
        // type: t0 GameData 0x2117e8
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x40));
    }
    else
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item15Text = 0x4e85a0u;
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum8 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x40);
        call.leave(v0, mapMenu2LevelNum8);
    }
    {
        const uint32_t v0Value15 = call.reg(v0) << 2;
        const uint32_t v0Value16 = call.reg(a3) + v0Value15;
        // type: v0Value16 ShellInfo 0x1a1cc
        levelLocked8 = element<&ShellInfo::levelLocked>(v0Value16);
        call.leave(v0, v0Value16);
        call.leave(v1, levelLocked8);
    }
    if (wide(levelLocked8) != 1ull)
    {
        // type: t0 GameData 0x2117e8
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x44));
    }
    else
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item16Text = 0x4e85c0u;
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum9 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x44);
        call.leave(v0, mapMenu2LevelNum9);
    }
    {
        const uint32_t v0Value17 = call.reg(v0) << 2;
        const uint32_t v0Value18 = call.reg(a3) + v0Value17;
        // type: v0Value18 ShellInfo 0x1a1cc
        levelLocked9 = element<&ShellInfo::levelLocked>(v0Value18);
        call.leave(v0, v0Value18);
        call.leave(v1, levelLocked9);
    }
    if (wide(levelLocked9) != 1ull)
    {
        // type: t0 GameData 0x2117e8
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x48));
    }
    else
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item17Text = 0x4e85d8u;
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum10 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x48);
        call.leave(v0, mapMenu2LevelNum10);
    }
    {
        const uint32_t v0Value19 = call.reg(v0) << 2;
        const uint32_t v0Value20 = call.reg(a3) + v0Value19;
        // type: v0Value20 ShellInfo 0x1a1cc
        levelLocked10 = element<&ShellInfo::levelLocked>(v0Value20);
        const uint32_t v0Value21 = call.reg(t1) + static_cast<uint32_t>(s0Value);
        call.leave(v0, v0Value21);
        call.leave(v1, levelLocked10);
    }
    if (wide(levelLocked10) == 1ull)
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item18Text = 0x4e85f0u;
        const uint32_t v0Value22 = call.reg(t1) + static_cast<uint32_t>(s0Value);
        call.leave(v0, v0Value22);
    }
    {
        const uint32_t titleText = as<SelectNextMultPlayBattleLevelFrame>(call.sp())->titleText;
        // type: v0 ShellInfo 0x18000
        const uint32_t roundWinner = fieldAt<&ShellInfo::roundWinner>(call.reg(v0) + 0x23a4);
        const uint32_t a1Value = call.reg(a1) - 0x79f8;
        const uint32_t a2Value2 = roundWinner + 1;
        call.leave(a0, titleText);
        call.leave(a1, a1Value);
        call.leave(a2, a2Value2);
    }
    if (call.callGuest(8, kSprintf, kTitled)) return;
titled:
    {
        const uint32_t shell = sdata->shell;
        const uint32_t v1Value2 = shell + call.reg(s0);
        // type: v1Value2 ShellInfo 0x18000
        const uint32_t roundWinner2 = fieldAt<&ShellInfo::roundWinner>(v1Value2 + 0x23a4);
        call.leave(v1, v1Value2);
        call.leave(a0, roundWinner2);
    }
    if (call.callGuest(8, kInputGetPlayerPad, kWinnerPad)) return;
winnerPad:
    call.move(a1, v0);
    call.leave(a0, 0x13);
    if (call.callGuest(8, kGetCurrentLevelMenuSelection, kSelected)) return;
selected:
    call.move(s3, v0);
    selection = call.reg(s3);
    call.leave(a0, 0);
    if (call.callGuest(8, kSetLevelMenuFont, kItem1Font)) return;
item1Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item0Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x1d);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem1)) return;
item1:
    call.leave(a0, 1);
    if (call.callGuest(8, kSetLevelMenuFont, kItem2Font)) return;
item2Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item1Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(s4) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem2)) return;
item2:
    call.leave(a0, 2);
    if (call.callGuest(8, kSetLevelMenuFont, kItem3Font)) return;
item3Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item2Text);
    call.leave(a2, call.reg(s4) + 0x1d);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem3)) return;
item3:
    call.leave(a0, 3);
    if (call.callGuest(8, kSetLevelMenuFont, kItem4Font)) return;
item4Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item3Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(s6) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem4)) return;
item4:
    call.leave(a0, 4);
    if (call.callGuest(8, kSetLevelMenuFont, kItem5Font)) return;
item5Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item4Text);
    call.leave(a2, call.reg(s6) + 0x1d);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem5)) return;
item5:
    call.leave(a0, 5);
    if (call.callGuest(8, kSetLevelMenuFont, kItem6Font)) return;
item6Font:
    call.leave(a2, 6);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item5Text);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 6u));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(a2) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem6)) return;
item6:
    call.leave(a0, 6);
    if (call.callGuest(8, kSetLevelMenuFont, kItem7Font)) return;
item7Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item6Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(s5) + 0xb);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem7)) return;
item7:
    call.leave(a0, 7);
    if (call.callGuest(8, kSetLevelMenuFont, kItem8Font)) return;
item8Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item7Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave64(a2, call.reg64(s5) | 0x14ull);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem8)) return;
item8:
    call.leave(a0, 8);
    if (call.callGuest(8, kSetLevelMenuFont, kItem9Font)) return;
item9Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item8Text);
    call.leave(a2, call.reg(s5) + 0x1d);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem9)) return;
item9:
    call.leave(a0, 9);
    if (call.callGuest(8, kSetLevelMenuFont, kItem10Font)) return;
item10Font:
    call.leave(a2, 0xa);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item9Text);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0xau));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(a2) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem10)) return;
item10:
    call.leave(a0, 0xa);
    if (call.callGuest(8, kSetLevelMenuFont, kItem11Font)) return;
item11Font:
    call.leave(a2, 0xb);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item10Text);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0xbu));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(a2) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem11)) return;
item11:
    call.leave(a0, 0xb);
    if (call.callGuest(8, kSetLevelMenuFont, kItem12Font)) return;
item12Font:
    call.leave(a2, 0xc);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item11Text);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0xcu));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(a2) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem12)) return;
item12:
    call.leave(a0, 0xc);
    if (call.callGuest(8, kSetLevelMenuFont, kItem13Font)) return;
item13Font:
    call.leave(a2, 0xd);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item12Text);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0xdu));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(a2) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem13)) return;
item13:
    call.leave(a0, 0xd);
    if (call.callGuest(8, kSetLevelMenuFont, kItem14Font)) return;
item14Font:
    call.leave(a2, 0xe);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item13Text);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0xeu));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(a2) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem14)) return;
item14:
    call.leave(a0, 0xe);
    if (call.callGuest(8, kSetLevelMenuFont, kItem15Font)) return;
item15Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item14Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave64(a2, call.reg64(s7) | 0xbull);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem15)) return;
item15:
    call.leave(a0, 0xf);
    if (call.callGuest(8, kSetLevelMenuFont, kItem16Font)) return;
item16Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item15Text);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(s7) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem16)) return;
item16:
    call.leave(a0, 0x10);
    if (call.callGuest(8, kSetLevelMenuFont, kItem17Font)) return;
item17Font:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item16Text);
    call.leave(a2, call.reg(s7) + 0x1d);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem17)) return;
item17:
    call.leave(a0, 0x11);
    if (call.callGuest(8, kSetLevelMenuFont, kItem18Font)) return;
item18Font:
    call.leave(a2, 0x12);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item17Text);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0x12u));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(a2) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem18)) return;
item18:
    call.leave(a0, 0x12);
    if (call.callGuest(8, kSetLevelMenuFont, kItem19Font)) return;
item19Font:
    call.leave(a2, 0x13);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item18Text);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0x13u));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, call.reg(a2) + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem19)) return;
item19:
    call.leave(a0, 0);
    call.leave(a1, 0x10);
    if (call.callGuest(8, kFontSetSize, kHelpSize)) return;
helpSize:
    call.leave(a0, 0);
    call.leave(a1, 0x28);
    call.leave(a2, 0x78);
    call.leave(a3, 0x28);
    if (call.callGuest(8, kFontSetColor, kHelpGreen)) return;
helpGreen:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x64);
        call.leave(a2, 0xce);
        call.leave(a3, 0x4fae00u);
        call.leave(t3, 0x500000);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kButtonShown)) return;
buttonShown:
    call.leave(a0, 0);
    call.leave(a1, 0x3c);
    call.leave(a2, 0x3c);
    call.leave(a3, 0x3c);
    if (call.callGuest(8, kFontSetColor, kHelpGrey)) return;
helpGrey:
    {
        call.leave(a0, 0);
        call.leave(a1, 0x78);
        call.leave(a2, 0xce);
        call.leave(a3, 0x4fae08u);
        call.leave(t4, 0x500000);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kBackShown)) return;
backShown:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->titleText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0xa);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitle)) return;
title:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t v0Value23 = shell2 + call.reg(s0);
        // type: v0Value23 ShellInfo 0x18000
        const uint32_t roundWinner3 = fieldAt<&ShellInfo::roundWinner>(v0Value23 + 0x23a4);
        call.leave(v0, v0Value23);
        call.leave(a0, roundWinner3);
    }
    if (call.callGuest(8, kInputGetPlayerPad, kBackPad)) return;
backPad:
    call.move(a0, v0);
    if (call.callGuest(8, kCheckInputForBack, kBackChecked)) return;
backChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 7);
        if (!c)
        {
            sdata->gCurrentMenuSelection = 0;
            as<ShellOverlay>(shellOverlay)->overlay = 7u;
            goto stay;
        }
    }
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t v0Value24 = shell3 + call.reg(s0);
        // type: v0Value24 ShellInfo 0x18000
        const uint32_t roundWinner4 = fieldAt<&ShellInfo::roundWinner>(v0Value24 + 0x23a4);
        call.leave(v0, v0Value24);
        call.leave(a0, roundWinner4);
    }
    if (call.callGuest(8, kInputGetPlayerPad, kExitPad)) return;
exitPad:
    call.move(a0, v0);
    if (call.callGuest(8, kCheckInputForExit, kExitChecked)) return;
exitChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg64(s3) < 0x13ull);
        if (c)
            goto stay;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto defaultMode;
    }
    {
        const uint32_t v1Value3 = selection << 2;
        const uint32_t v0Value25 = call.reg(v0) - 0x79e0;
        const uint32_t v1Value4 = v1Value3 + v0Value25;
        selectNextMultPlayBattleLevelJumps = element<&GameConst::selectNextMultPlayBattleLevelJumps>(v1Value4);
        call.leave(v0, v0Value25);
        call.leave(v1, v1Value4);
        call.leave(a0, selectNextMultPlayBattleLevelJumps);
    }
    {
        const uint32_t target = selectNextMultPlayBattleLevelJumps;
        switch (target) { case 0x1658ec: goto mode1; case 0x165900: goto mode0; case 0x165918: goto mode6; case 0x16592c: goto mode5; case 0x165940: goto mode8; case 0x165954: goto modeA; case 0x165968: goto modeC; case 0x16597c: goto mode10; case 0x165990: goto mode11; case 0x1659a4: goto mode3; case 0x1659b8: goto mode2; case 0x1659cc: goto modeD; case 0x1659e0: goto mode7; case 0x1659f4: goto mode9; case 0x165a08: goto modeB; case 0x165a1c: goto modeE; case 0x165a30: goto mode14; case 0x165a44: goto modeF; case 0x165a58: goto mode12; default: break; }
        call.jumpGuest(target);
        return;
    }
mode1:
    {
        const uint32_t shell4 = sdata->shell;
        const uint64_t v1Value5 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell4);
        call.leave64(v1, v1Value5);
        call.leave(a0, 1);
    }
    goto setMode;
mode0:
    {
        const uint32_t shell5 = sdata->shell;
        const uint64_t v0Value26 = 0x10000ull | 0x8000ull;
        const uint32_t v1Value6 = shell5 + static_cast<uint32_t>(v0Value26);
        // type: v1Value6 ShellInfo 0x18000
        fieldAt<&ShellInfo::level>(v1Value6 + 0x2354) = 0;
        call.leave64(v0, v0Value26);
        call.leave(v1, v1Value6);
    }
    goto replay;
mode6:
    {
        const uint32_t shell6 = sdata->shell;
        const uint64_t v1Value7 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell6);
        call.leave64(v1, v1Value7);
        call.leave(a0, 6);
    }
    goto setMode;
mode5:
    {
        const uint32_t shell7 = sdata->shell;
        const uint64_t v1Value8 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell7);
        call.leave64(v1, v1Value8);
        call.leave(a0, 5);
    }
    goto setMode;
mode8:
    {
        const uint32_t shell8 = sdata->shell;
        const uint64_t v1Value9 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell8);
        call.leave64(v1, v1Value9);
        call.leave(a0, 8);
    }
    goto setMode;
modeA:
    {
        const uint32_t shell9 = sdata->shell;
        const uint64_t v1Value10 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell9);
        call.leave64(v1, v1Value10);
        call.leave(a0, 0xa);
    }
    goto setMode;
modeC:
    {
        const uint32_t shell10 = sdata->shell;
        const uint64_t v1Value11 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell10);
        call.leave64(v1, v1Value11);
        call.leave(a0, 0xc);
    }
    goto setMode;
mode10:
    {
        const uint32_t shell11 = sdata->shell;
        const uint64_t v1Value12 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell11);
        call.leave64(v1, v1Value12);
        call.leave(a0, 0x10);
    }
    goto setMode;
mode11:
    {
        const uint32_t shell12 = sdata->shell;
        const uint64_t v1Value13 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell12);
        call.leave64(v1, v1Value13);
        call.leave(a0, 0x11);
    }
    goto setMode;
mode3:
    {
        const uint32_t shell13 = sdata->shell;
        const uint64_t v1Value14 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell13);
        call.leave64(v1, v1Value14);
        call.leave(a0, 3);
    }
    goto setMode;
mode2:
    {
        const uint32_t shell14 = sdata->shell;
        const uint64_t v1Value15 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell14);
        call.leave64(v1, v1Value15);
        call.leave(a0, 2);
    }
    goto setMode;
modeD:
    {
        const uint32_t shell15 = sdata->shell;
        const uint64_t v1Value16 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell15);
        call.leave64(v1, v1Value16);
        call.leave(a0, 0xd);
    }
    goto setMode;
mode7:
    {
        const uint32_t shell16 = sdata->shell;
        const uint64_t v1Value17 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell16);
        call.leave64(v1, v1Value17);
        call.leave(a0, 7);
    }
    goto setMode;
mode9:
    {
        const uint32_t shell17 = sdata->shell;
        const uint64_t v1Value18 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell17);
        call.leave64(v1, v1Value18);
        call.leave(a0, 9);
    }
    goto setMode;
modeB:
    {
        const uint32_t shell18 = sdata->shell;
        const uint64_t v1Value19 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell18);
        call.leave64(v1, v1Value19);
        call.leave(a0, 0xb);
    }
    goto setMode;
modeE:
    {
        const uint32_t shell19 = sdata->shell;
        const uint64_t v1Value20 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell19);
        call.leave64(v1, v1Value20);
        call.leave(a0, 0xe);
    }
    goto setMode;
mode14:
    {
        const uint32_t shell20 = sdata->shell;
        const uint64_t v1Value21 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell20);
        call.leave64(v1, v1Value21);
        call.leave(a0, 0x14);
    }
    goto setMode;
modeF:
    {
        const uint32_t shell21 = sdata->shell;
        const uint64_t v1Value22 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell21);
        call.leave64(v1, v1Value22);
        call.leave(a0, 0xf);
    }
    goto setMode;
mode12:
    {
        const uint32_t shell22 = sdata->shell;
        const uint64_t v1Value23 = 0x10000ull | 0x8000ull;
        call.leave(v0, shell22);
        call.leave64(v1, v1Value23);
        call.leave(a0, 0x12);
    }
setMode:
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354) = call.reg(a0);
    goto replay;
defaultMode:
    {
        const uint32_t shell23 = sdata->shell;
        const uint32_t v0Value27 = shell23 + call.reg(s0);
        // type: v0Value27 ShellInfo 0x18000
        fieldAt<&ShellInfo::level>(v0Value27 + 0x2354) = call.reg(s2);
        call.leave(v0, v0Value27);
    }
replay:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kInitPlayers, kPlayersInitialised)) return;
playersInitialised:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kInitPlayerLives, kLivesInitialised)) return;
livesInitialised:
    {
        const uint32_t shell24 = sdata->shell;
        const uint64_t v0Value28 = 0x10000ull | 0x8000ull;
        const uint32_t v1Value24 = shell24 + static_cast<uint32_t>(v0Value28);
        // type: v1Value24 ShellInfo 0x18000
        fieldAt<&ShellInfo::stayInGame>(v1Value24 + 0x2384) = 1u;
        // type: v1Value24 ShellInfo 0x18000
        fieldAt<&ShellInfo::gameRunning>(v1Value24 + 0x2380) = 0;
        call.leave(v0, 1);
        call.leave(v1, v1Value24);
        call.leave(a0, 1);
    }
    goto done;
stay:
    call.leave(v0, 0);
done:
    call.leave64(ra, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedRa);
    call.leave64(fp, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedFp);
    call.leave64(s7, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS7);
    call.leave64(s6, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS6);
    call.leave64(s5, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS5);
    call.leave64(s4, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS4);
    call.leave64(s3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS3);
    call.leave64(s2, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS2);
    call.leave64(s1, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS1);
    call.leave64(s0, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x1652b8, 0x165320u, 0x16539cu, 0x16558cu, 0x16559cu, 0x1655a8u, 0x1655b4u, 0x1655c8u, 0x1655d0u, 0x1655e4u, 0x1655ecu, 0x165600u, 0x165608u, 0x16561cu, 0x165624u, 0x165638u, 0x165640u, 0x16565cu, 0x165664u, 0x165678u, 0x165680u, 0x165694u, 0x16569cu, 0x1656b0u, 0x1656b8u, 0x1656d4u, 0x1656dcu, 0x1656f8u, 0x165700u, 0x16571cu, 0x165724u, 0x165740u, 0x165748u, 0x165764u, 0x16576cu, 0x165780u, 0x165788u, 0x16579cu, 0x1657a4u, 0x1657b8u, 0x1657c0u, 0x1657dcu, 0x1657e4u, 0x165800u, 0x16580cu, 0x165820u, 0x165838u, 0x16584cu, 0x165864u, 0x16586cu, 0x165880u, 0x165890u, 0x165898u, 0x1658bcu, 0x1658c4u, 0x165a88u, 0x165a90u);
TMB_WAITS(0x1652b8);
// int checkInputForPauseExit(int pad): the pause overlay's exit check for pad: inputGetInput(0x4000, pad) set:
// inputClearInputs(pad), playRTShellSound(0x2a) and 2. Else inputGetInput(8, pad) set: when pauseSelect[
// gPlayerThatPaused] is 0 it becomes 1, inputClearInputs(pad) and 1; when already set, 0. Neither: pauseSelect[
// gPlayerThatPaused] = 0 and 0. s0 pad.
TMB_ROUTINE(0x167670, "checkInputForPauseExit__Fi", calls, none)
{
    uint32_t pauseSelect2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayRTShellSound = 0x179768, kFirstButton = 0x4000, kSecondButton = 8, kExitSound = 0x2a, kInputClearInputs = 0x1d7188, kInputGetInput = 0x1d8770, kFirstChecked = 0x16768c, kFirstCleared = 0x16769c, kSoundPlayed = 0x1676a4, kSecondChecked = 0x1676b4, kSecondCleared = 0x1676e8, kCheckSecond = 0x1676ac, kNeither = 0x1676f0, kDone = 0x16770c
    };
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstChecked:
        goto firstChecked;
    case kFirstCleared:
        goto firstCleared;
    case kSoundPlayed:
        goto soundPlayed;
    case kCheckSecond:
        goto checkSecond;
    case kSecondChecked:
        goto secondChecked;
    case kSecondCleared:
        goto secondCleared;
    case kNeither:
        goto neither;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    call.leave(a0, kFirstButton);
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kFirstChecked)) return;
firstChecked:
    call.leave(a0, kSecondButton);
    if (call.reg64(v0) != 0)
    {
        call.move(a0, s0);
        if (call.callGuest(8, kInputClearInputs, kFirstCleared)) return;
    firstCleared:
        call.leave(a0, kExitSound);
        if (call.callGuest(8, kPlayRTShellSound, kSoundPlayed)) return;
    soundPlayed:
        call.leave(v0, 2);
        goto done;
    }
checkSecond:
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kSecondChecked)) return;
secondChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->gPlayerThatPaused);
        if (c)
            goto neither;
    }
    {
        const uint32_t v0Value = call.reg(v0) << 2;
        const uint32_t v1Value = v0Value + sym::pauseSelect.address;
        // type: v1Value GameData 0x20e00
        pauseSelect2 = element<&GameData::pauseSelect>(v1Value);
        call.leave(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave(a0, pauseSelect2);
    }
    if (wide(pauseSelect2) != 0)
    {
        call.leave(v0, 0);
        goto done;
    }
    {
        const uint64_t s0Value = call.reg64(s0);
        // type: v1 GameData 0x20e00
        element<&GameData::pauseSelect>(call.reg(v1)) = 1u;
        call.leave(v0, 1);
        call.leave64(a0, s0Value);
    }
    if (call.callGuest(8, kInputClearInputs, kSecondCleared)) return;
secondCleared:
    call.leave(v0, 1);
    goto done;
neither:
    {
        const uint32_t gPlayerThatPaused = sdata->gPlayerThatPaused;
        const uint32_t v1Value2 = gPlayerThatPaused << 2;
        const uint32_t v1Value3 = v1Value2 + sym::pauseSelect.address;
        // type: v1Value3 GameData 0x20e00
        element<&GameData::pauseSelect>(v1Value3) = 0;
        call.leave(v0, 0);
        call.leave(v1, v1Value3);
    }
done:
    return finish();
}
TMB_RESUMES(0x167670, 0x16768cu, 0x16769cu, 0x1676a4u, 0x1676acu, 0x1676b4u, 0x1676e8u, 0x1676f0u, 0x16770cu);
TMB_PORT_ORIGINAL(0x167670);
TMB_WAITS(0x167670);

// int getCurrentMenuSelection(int count, int pad): moves gCurrentMenuSelection through count entries with pad's
// input and returns it. Input 0x40: selection = (selection + 1) % count, playRTShellSound(0x2c); else input 0x10:
// a selection of 0 becomes count, then selection = (selection - 1) % count, playRTShellSound(0x2b) (each
// remainder's divide trap kept). Pad -1 means every player: for each of the game's players (+0x1b3db8) the pad is
// the player's (game + 0x1b28b0 + 4 * n) record's +0x2000's +0x7b4, checked in turn.
// s1 count, s0 pad, s2 the player, s3 0x1b0000.
TMB_ROUTINE(0x167af8, "getCurrentMenuSelection__Fii", calls, none)
{
    uint64_t hi;
    uint64_t hi2;
    uint64_t hi3;
    uint64_t hi4;
    uint32_t playerCount;
    uint32_t s2Value;
    uint32_t v0Value4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayRTShellSound = 0x179768, kNextButton = 0x40, kPrevButton = 0x10, kNextSound = 0x2c, kPrevSound = 0x2b, kInputGetInput = 0x1d8770, kPlayerNextChecked = 0x167b60, kPlayerNextPlayed = 0x167b88, kPlayerPrevChecked = 0x167b9c, kNextPlayer = 0x167bdc, kNextChecked = 0x167c10, kNextPlayed = 0x167c38, kPrevChecked = 0x167c4c, kSelection = 0x167c8c, kPlayer = 0x167b40, kPlayerNext = 0x167b70, kPlayerPrev = 0x167b90, kPlayerPrevDivide = 0x167bb8, kPlayerPrevSign = 0x167bc0, kPlayerPrevStore = 0x167bc8, kPlayerDone = 0x167be0, kOnePad = 0x167c04, kNext = 0x167c20, kPrev = 0x167c40, kPrevDivide = 0x167c68, kPrevSign = 0x167c70, kPrevStore = 0x167c78, kDone = 0x167c90
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kPlayer:
        goto player;
    case kPlayerNextChecked:
        goto playerNextChecked;
    case kPlayerNext:
        goto playerNext;
    case kPlayerNextPlayed:
        goto playerNextPlayed;
    case kPlayerPrev:
        goto playerPrev;
    case kPlayerPrevChecked:
        goto playerPrevChecked;
    case kPlayerPrevDivide:
        goto playerPrevDivide;
    case kPlayerPrevSign:
        goto playerPrevSign;
    case kPlayerPrevStore:
        goto playerPrevStore;
    case kNextPlayer:
        goto nextPlayer;
    case kPlayerDone:
        goto playerDone;
    case kOnePad:
        goto onePad;
    case kNextChecked:
        goto nextChecked;
    case kNext:
        goto next;
    case kNextPlayed:
        goto nextPlayed;
    case kPrev:
        goto prev;
    case kPrevChecked:
        goto prevChecked;
    case kPrevDivide:
        goto prevDivide;
    case kPrevSign:
        goto prevSign;
    case kPrevStore:
        goto prevStore;
    case kSelection:
        goto selection;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}});
    call.leave(v0, 0xffffffff);
    call.move(s1, a0);
    call.move(s0, a1);
    as<GetCurrentMenuSelectionFrame>(call.sp())->savedS2 = call.reg64(s2);
    if (call.reg64(s0) != 0xffffffffffffffffull)
        goto onePad;
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value = game + 0x1b0000u;
        // type: v0Value TheGame 0x1b0000
        playerCount = fieldAt<&TheGame::playerCount>(v0Value + 0x3db8);
        call.leave(v0, v0Value);
        call.leave(v1, playerCount);
        call.leave(a1, game);
        call.leave(s2, 0);
    }
    if (static_cast<int64_t>(wide(playerCount)) <= 0)
        goto selection;
    call.leave(s3, 0x1b0000);
    call.leave(v0, call.reg(s2) << 2);
player:
    {
        const uint32_t a1Value = call.reg(a1) + call.reg(s3);
        const uint32_t a1Value2 = a1Value + call.reg(v0);
        const uint32_t a0Value = kNextButton;
        // type: a1Value2 TheGame 0x1b0000
        const uint32_t vehicle = element<&TheGame::playerVehicles>(a1Value2 + 0x28b0);
        // type: vehicle Vehicle
        const uint32_t controller = as<Vehicle>(vehicle)->controller;
        const uint32_t padPort = as<Combo>(controller)->padPort;
        call.leave(v0, vehicle);
        call.leave(v1, controller);
        call.leave(a0, a0Value);
        call.leave(a1, padPort);
        call.leave(s0, padPort);
    }
    if (call.callGuest(8, kInputGetInput, kPlayerNextChecked)) return;
playerNextChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->gCurrentMenuSelection);
        if (c)
            goto playerPrev;
    }
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167b6c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto playerNext;
    }
playerNext:
    call.leave(a0, kNextSound);
    call.leave(v0, call.reg(v0) + 1);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    hi = ctx->hi;
    call.leave64(v1, hi);
    sdata->gCurrentMenuSelection = static_cast<uint32_t>(hi);
    if (call.callGuest(8, kPlayRTShellSound, kPlayerNextPlayed)) return;
playerNextPlayed:
    call.leave(v0, sdata->game);
    goto playerDone;
playerPrev:
    call.move(a1, s0);
    call.leave(a0, kPrevButton);
    if (call.callGuest(8, kInputGetInput, kPlayerPrevChecked)) return;
playerPrevChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->gCurrentMenuSelection);
        if (c)
            goto nextPlayer;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (!c)
        {
            const uint64_t gCurrentMenuSelection = call.reg64(s1);
            sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection);
            const uint32_t v0Value2 = static_cast<uint32_t>(gCurrentMenuSelection) - 0x1;
            call.leave(v0, v0Value2);
        }
    }
playerPrevDivide:
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167bbc;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto playerPrevSign;
    }
playerPrevSign:
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.leave(v0, 0 - call.reg(v0));
        goto playerPrevStore;
    }
playerPrevStore:
    call.leave(a0, kPrevSound);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    hi2 = ctx->hi;
    call.leave64(v1, hi2);
    sdata->gCurrentMenuSelection = static_cast<uint32_t>(hi2);
    if (call.callGuest(8, kPlayRTShellSound, kNextPlayer)) return;
nextPlayer:
    call.leave(v0, sdata->game);
playerDone:
    {
        s2Value = call.reg(s2) + 1;
        const uint64_t v0Value3 = call.reg64(v0);
        const uint32_t v1Value = static_cast<uint32_t>(v0Value3) + call.reg(s3);
        // type: v1Value TheGame 0x1b0000
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(v1Value + 0x3db8);
        v0Value4 = static_cast<int64_t>(wide(s2Value)) < static_cast<int64_t>(wide(playerCount2));
        call.leave(v1, v1Value);
        call.leave64(a1, v0Value3);
        call.leave(s2, s2Value);
    }
    {
        const bool c = wide(v0Value4) != 0;
        call.leave(v0, s2Value << 2);
        if (c)
        {
            if (call.checkpoint(32, kPlayer)) return;
            goto player;
        }
    }
    call.leave(v0, sdata->gCurrentMenuSelection);
    goto done;
onePad:
    call.leave(a0, kNextButton);
    call.move(a1, s0);
    if (call.callGuest(8, kInputGetInput, kNextChecked)) return;
nextChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->gCurrentMenuSelection);
        if (c)
            goto prev;
    }
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167c1c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto next;
    }
next:
    call.leave(a0, kNextSound);
    call.leave(v0, call.reg(v0) + 1);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    hi3 = ctx->hi;
    call.leave64(v1, hi3);
    sdata->gCurrentMenuSelection = static_cast<uint32_t>(hi3);
    if (call.callGuest(8, kPlayRTShellSound, kNextPlayed)) return;
nextPlayed:
    call.leave(v0, sdata->gCurrentMenuSelection);
    goto done;
prev:
    call.move(a1, s0);
    call.leave(a0, kPrevButton);
    if (call.callGuest(8, kInputGetInput, kPrevChecked)) return;
prevChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->gCurrentMenuSelection);
        if (c)
            goto selection;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (!c)
        {
            const uint64_t gCurrentMenuSelection2 = call.reg64(s1);
            sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection2);
            const uint32_t v0Value5 = static_cast<uint32_t>(gCurrentMenuSelection2) - 0x1;
            call.leave(v0, v0Value5);
        }
    }
prevDivide:
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x167c6c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto prevSign;
    }
prevSign:
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.leave(v0, 0 - call.reg(v0));
        goto prevStore;
    }
prevStore:
    call.leave(a0, kPrevSound);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1));
    hi4 = ctx->hi;
    call.leave64(v1, hi4);
    sdata->gCurrentMenuSelection = static_cast<uint32_t>(hi4);
    if (call.callGuest(8, kPlayRTShellSound, kSelection)) return;
selection:
    call.leave(v0, sdata->gCurrentMenuSelection);
done:
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    return;
}
TMB_RESUMES(0x167af8, 0x167b40u, 0x167b60u, 0x167b70u, 0x167b88u, 0x167b90u, 0x167b9cu, 0x167bb8u, 0x167bc0u, 0x167bc8u, 0x167bdcu, 0x167be0u, 0x167c04u, 0x167c10u, 0x167c20u, 0x167c38u, 0x167c40u, 0x167c4cu, 0x167c68u, 0x167c70u, 0x167c78u, 0x167c8cu, 0x167c90u);
TMB_PORT_ORIGINAL(0x167af8);
TMB_WAITS(0x167af8);

// int pauseLevelOverlay(void): the in-race pause menu, one frame; returns 1 when it closes. While
// CheckingForSurety_962 is set: ReallyQuit_961 = checkForSurety(&CheckingForSurety_962), a yes setting
// savingForQuit_963; returns 0. The items are the 6 strings at 0x4e88b8 (RESUME, QUIT, "SET VIBRATION xxx ", ADJUST
// REAR VIEW, TWEAK, "PLAYER xxxx PAUSED") copied to sp, and "ON " / "OFF " (0x4fae48/0x4fae50) to sp+0x20/0x30. With
// savingForQuit_963: after a yes saveOnQuitOverlay() decides (done: both flags 0 and 1; else 0); after a no
// savingForQuit_963 = 0 and CheckingForSurety_962 = 1. Then, pad = inputGetPlayerPad(gPlayerThatPaused): the title
// buffer gets "PLAYER %d PAUSED" (player + 1), the vibration one "SET VIBRATION %s" with ON/OFF by
// inputUsingActuator(pad); sel = getCurrentMenuSelection(4 items, or 3 in game mode (+0x1b3db8) 2 and up, pad); the
// items drawn centred at x 0x140 (setMenuFont(i)): y 0x61, 0x6c, 0x77, and rear view at 0x82 in mode 1 only; the
// title (setTitleFont) at 0x50. In a match (+0x1ae650 6) of mode 2 the score table: PLAYER/WINS/LOSSES at (0x8c /
// 0x154 / 0x1a0, 0x14) in grey 0x5a, then per player i < 2 in (0x3c, 0x5a, 0x3c) at y 0x23 + 12 i: carNames[vehicle
// (+0x3dd4 + 4 i of the game's +0x1b0000, 0x2d00 each) kind (+0x20a8) >> 5] at 0x8c, the shell's wins (+0x1a330 + 4
// i) at 0x168 and losses (+0x1a340 + 4 i) at 0x1c8 ("%d"). Without the pad (inputIsCtlAvailable(pad, 1)) "CONTROLLER
// UNPLUGGED" blinks in (0x50, 0xe, 0) at (0x140, 0xa0). Then by checkInputForPauseExit(pad): 0 stays (0); RESUME or
// a cancel closes (shell +0x1a380 = 1, +0x1a384 = 0, sndContinueAllSoundsInGroup(-1), 1); QUIT sets
// savingForQuit_963 and returns 0; vibration toggles (sndContinueAllSoundsInGroup(-1), inputSetPlayerActuator(player,
// !inputUsingActuator(pad)), 1); in mode 1 item 3 sets rearViewToggle and item 4 doTweaks (with the close), in other
// modes item 3 doTweaks; returns 1.
// s7 pad, s6 sel, s0 the item count then the result, s3 the player, s2 the row y, s4 0x18000, fp carNames, s5 "%d",
// s1 sp+0x40 the number text.
TMB_ROUTINE(0x166960, "pauseLevelOverlay__Fv", calls, none)
{
    uint32_t checkingForSurety_962;
    uint32_t reallyQuit_961;
    uint32_t game4;
    uint32_t gameMode;
    uint32_t playerCount2;
    uint32_t playerCount3;
    uint32_t playerCount4;
    uint32_t savingForQuit_963;
    uint32_t v0Value17;
    uint32_t v1Value;
    uint32_t viewVehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMenuStrings = 0x4e88b8, kOnText = 0x4fae48, kOffText = 0x4fae50, kTitleFormat = 0x4e88d0, kVibrationFormat = 0x4e88e8, kUnpluggedText = 0x4e8900, kPlayerText = 0x4fad80, kWinsText = 0x4fad88, kLossesText = 0x4fad90, kNumberFormat = 0x4fad98, kCheckForSurety = 0x1667f0, kSaveOnQuitOverlay = 0x1668c8, kCheckInputForPauseExit = 0x167670, kSetMenuFont = 0x167810, kSetTitleFont = 0x167ac8, kGetCurrentMenuSelection = 0x167af8, kSndContinueAllSoundsInGroup = 0x1bba38, kFontSetColor = 0x1c4258, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kInputUsingActuator = 0x1d82c8, kInputSetPlayerActuator = 0x1d82f8, kInputIsCtlAvailable = 0x1d8418, kInputGetPlayerPad = 0x1d8658, kSprintf = 0x21d6f0, kSureAnswered = 0x1669a0, kSaved = 0x166a44, kGotPad = 0x166a68, kTitleMade = 0x166aa0, kGotVibration = 0x166aa8, kVibrationOn = 0x166ac0, kVibrationOff = 0x166ad8, kGotSelection = 0x166ae4, kResumeFont = 0x166af4, kResumeDrawn = 0x166b08, kQuitFont = 0x166b10, kQuitDrawn = 0x166b24, kVibrationFont = 0x166b2c, kVibrationDrawn = 0x166b40, kRearViewFont = 0x166b60, kItemsDrawn = 0x166b74, kTitleFont = 0x166b7c, kTitleDrawn = 0x166b90, kHeaderColor = 0x166bd8, kPlayerHeader = 0x166bf8, kWinsHeader = 0x166c18, kLossesHeader = 0x166c30, kRowColor = 0x166c44, kCarDrawn = 0x166ca4, kWinsMade = 0x166cc0, kWinsDrawn = 0x166cd4, kLossesMade = 0x166cf0, kNextRow = 0x166d04, kGotPadState = 0x166d1c, kUnpluggedColor = 0x166d44, kCheckExit = 0x166d5c, kGotExit = 0x166d64, kVibrationSounds = 0x166dc8, kGotVibrationAgain = 0x166dd0, kVibrationOffSet = 0x166de0, kVibrationOnSet = 0x166df0, kClosed = 0x166e68, kRow = 0x166c58, kMenu = 0x1669b4, kNotQuitting = 0x166a58, kDraw = 0x166a60, kOff = 0x166ac8, kSelect = 0x166adc, kPadCheck = 0x166d14, kClose = 0x166d7c, kNotResume = 0x166da0, kNotQuit = 0x166db4, kActuatorOn = 0x166de8, kOtherItem = 0x166df8, kOtherMode = 0x166e30, kTweaks = 0x166e3c, kContinueSounds = 0x166e5c, kContinueAll = 0x166e60, kStay = 0x166e70, kDone = 0x166e74
    };
    uint32_t player = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kSureAnswered:
        goto sureAnswered;
    case kMenu:
        goto menu;
    case kSaved:
        goto saved;
    case kNotQuitting:
        goto notQuitting;
    case kDraw:
        goto draw;
    case kGotPad:
        goto gotPad;
    case kTitleMade:
        goto titleMade;
    case kGotVibration:
        goto gotVibration;
    case kVibrationOn:
        goto vibrationOn;
    case kOff:
        goto off;
    case kVibrationOff:
        goto vibrationOff;
    case kSelect:
        goto select;
    case kGotSelection:
        goto gotSelection;
    case kResumeFont:
        goto resumeFont;
    case kResumeDrawn:
        goto resumeDrawn;
    case kQuitFont:
        goto quitFont;
    case kQuitDrawn:
        goto quitDrawn;
    case kVibrationFont:
        goto vibrationFont;
    case kVibrationDrawn:
        goto vibrationDrawn;
    case kRearViewFont:
        goto rearViewFont;
    case kItemsDrawn:
        goto itemsDrawn;
    case kTitleFont:
        goto titleFont;
    case kTitleDrawn:
        goto titleDrawn;
    case kHeaderColor:
        goto headerColor;
    case kPlayerHeader:
        goto playerHeader;
    case kWinsHeader:
        goto winsHeader;
    case kLossesHeader:
        goto lossesHeader;
    case kRowColor:
        goto rowColor;
    case kRow:
        goto row;
    case kCarDrawn:
        goto carDrawn;
    case kWinsMade:
        goto winsMade;
    case kWinsDrawn:
        goto winsDrawn;
    case kLossesMade:
        goto lossesMade;
    case kNextRow:
        goto nextRow;
    case kPadCheck:
        goto padCheck;
    case kGotPadState:
        goto gotPadState;
    case kUnpluggedColor:
        goto unpluggedColor;
    case kCheckExit:
        goto checkExit;
    case kGotExit:
        goto gotExit;
    case kClose:
        goto close;
    case kNotResume:
        goto notResume;
    case kNotQuit:
        goto notQuit;
    case kVibrationSounds:
        goto vibrationSounds;
    case kGotVibrationAgain:
        goto gotVibrationAgain;
    case kVibrationOffSet:
        goto vibrationOffSet;
    case kActuatorOn:
        goto actuatorOn;
    case kVibrationOnSet:
        goto vibrationOnSet;
    case kOtherItem:
        goto otherItem;
    case kOtherMode:
        goto otherMode;
    case kTweaks:
        goto tweaks;
    case kContinueSounds:
        goto continueSounds;
    case kContinueAll:
        goto continueAll;
    case kClosed:
        goto closed;
    case kStay:
        goto stay;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x110, {{ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}});
    checkingForSurety_962 = sdata->CheckingForSurety_962;
    call.leave(v0, checkingForSurety_962);
    as<PauseLevelOverlayFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (wide(checkingForSurety_962) != 0)
    {
        call.leave(a0, sym::CheckingForSurety_962);
         if (call.callGuest(8, kCheckForSurety, kSureAnswered)) return;
    sureAnswered:
        sdata->ReallyQuit_961 = call.reg(v0);
        if (call.reg64(v0) == 0)
            goto stay;
        call.leave(v0, 1);
        sdata->savingForQuit_963 = 1u;
        goto stay;
    }
menu:
    {
        call.leave(a0, 0x500000);
        call.leave(a3, 0x4e88b8u);
    }
    {
        const uint64_t v1Value5 = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(v1));
        const uint64_t v1Value6 = tmb::decomp::lifted::ldr(call, call.reg(a3), v1Value5);
        const uint64_t a1Value = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(a1));
        const uint64_t a1Value2 = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), a1Value);
        const uint64_t a2Value2 = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(a2));
        const uint64_t a2Value3 = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), a2Value2);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, quitTextLastByte)), v1Value6);
        tmb::decomp::lifted::sdr(call, call.sp(), v1Value6);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, rearViewTextLastByte)), a1Value2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(PauseLevelOverlayFrame, vibrationText)), a1Value2);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, titleTextLastByte)), a2Value3);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(PauseLevelOverlayFrame, tweakText)), a2Value3);
        const uint32_t a3Value = call.reg(a0) - 0x51b8; // kOnText
        const uint64_t t0Value = tmb::decomp::lifted::lwl(call, (a3Value + 3), call.reg64(t0));
        const uint64_t t0Value2 = tmb::decomp::lifted::lwr(call, a3Value, t0Value);
        tmb::decomp::lifted::swl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, onTextLastByte)), t0Value2);
        tmb::decomp::lifted::swr(call, (call.sp() + offsetof(PauseLevelOverlayFrame, onText)), t0Value2);
        savingForQuit_963 = sdata->savingForQuit_963;
        const uint64_t t0Value3 = tmb::decomp::lifted::lwl(call, (0x4fae50u + 3), t0Value2);
        const uint64_t t0Value4 = tmb::decomp::lifted::lwr(call, 0x4fae50u, t0Value3);
        const uint64_t offTextEnd = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(0x4fae50u + 4)));
        tmb::decomp::lifted::swl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, offTextLastByte)), t0Value4);
        tmb::decomp::lifted::swr(call, (call.sp() + offsetof(PauseLevelOverlayFrame, offText)), t0Value4);
        as<PauseLevelOverlayFrame>(call.sp())->offTextEnd = static_cast<uint32_t>(offTextEnd);
        call.leave(v0, savingForQuit_963);
        call.leave(v1, 0x500000);
        call.leave64(a0, offTextEnd);
        call.leave64(a1, a1Value2);
        call.leave(a2, 0x4fae50u);
        call.leave(a3, a3Value);
        call.leave64(t0, t0Value4);
        call.leave(s0, 4);
    }
    if (wide(savingForQuit_963) == 0)
        goto draw;
    reallyQuit_961 = sdata->ReallyQuit_961;
    {
        const bool c = wide(reallyQuit_961) == 0;
        call.leave(v0, 1);
        if (c)
            goto notQuitting;
    }
     if (call.callGuest(8, kSaveOnQuitOverlay, kSaved)) return;
saved:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto stay;
    }
    sdata->savingForQuit_963 = 0;
    sdata->ReallyQuit_961 = 0;
    goto done;
notQuitting:
    sdata->savingForQuit_963 = 0;
    sdata->CheckingForSurety_962 = call.reg(v0);
draw:
    call.leave(a0, sdata->gPlayerThatPaused);
    if (call.callGuest(8, kInputGetPlayerPad, kGotPad)) return;
gotPad:
    {
        const uint64_t v0Value = call.reg64(v0);
        const uint32_t game = sdata->game;
        const uint32_t gPlayerThatPaused = sdata->gPlayerThatPaused;
        const uint32_t v0Value2 = game + 0x1b0000u;
        const uint32_t titleText = as<PauseLevelOverlayFrame>(call.sp())->titleText;
        // type: v0Value2 TheGame 0x1b0000
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(v0Value2 + 0x3db8);
        const uint32_t a2Value = gPlayerThatPaused + 1;
        v1Value = static_cast<int64_t>(wide(playerCount)) < 2;
        call.leave(v0, v0Value2);
        call.leave(v1, v1Value);
        call.leave(a0, titleText);
        call.leave(a1, 0x4e88d0u);
        call.leave(a2, a2Value);
        call.leave(a3, 3);
        call.leave64(s7, v0Value);
    }
    if (wide(v1Value) == 0)
        call.leave64(s0, 3ull);
    if (call.callGuest(8, kSprintf, kTitleMade)) return;
titleMade:
    call.move(a0, s7);
    if (call.callGuest(8, kInputUsingActuator, kGotVibration)) return;
gotVibration:
    call.leave(a1, 0x4f0000);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<PauseLevelOverlayFrame>(call.sp())->vibrationText);
        call.leave(a1, 0x4f0000u - 0x7718); // kVibrationFormat
        call.leave(a2, call.sp() + offsetof(PauseLevelOverlayFrame, offText));
        if (call.callGuest(8, kSprintf, kVibrationOn)) return;
    vibrationOn:
        call.move(a0, s0);
    }
    else
    {
    off:
        call.leave(a0, as<PauseLevelOverlayFrame>(call.sp())->vibrationText);
        call.leave(a1, call.reg(a1) - 0x7718); // kVibrationFormat
        call.leave(a2, call.sp() + offsetof(PauseLevelOverlayFrame, onText));
        if (call.callGuest(8, kSprintf, kVibrationOff)) return;
    vibrationOff:
        call.move(a0, s0);
    }
select:
    call.move(a1, s7);
    if (call.callGuest(8, kGetCurrentMenuSelection, kGotSelection)) return;
gotSelection:
    call.leave(s0, 0x1b0000);
    call.move(s6, v0);
    call.leave(a0, 0);
    if (call.callGuest(8, kSetMenuFont, kResumeFont)) return;
resumeFont:
    call.leave(a3, as<PauseLevelOverlayFrame>(call.sp())->resumeText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x61);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kResumeDrawn)) return;
resumeDrawn:
    call.leave(a0, 1);
    if (call.callGuest(8, kSetMenuFont, kQuitFont)) return;
quitFont:
    call.leave(a3, as<PauseLevelOverlayFrame>(call.sp())->quitText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x6c);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kQuitDrawn)) return;
quitDrawn:
    call.leave(a0, 2);
    if (call.callGuest(8, kSetMenuFont, kVibrationFont)) return;
vibrationFont:
    call.leave(a3, as<PauseLevelOverlayFrame>(call.sp())->vibrationText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x77);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kVibrationDrawn)) return;
vibrationDrawn:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t v0Value3 = game2 + call.reg(s0);
        // type: v0Value3 TheGame 0x1b0000
        playerCount2 = fieldAt<&TheGame::playerCount>(v0Value3 + 0x3db8);
        call.leave(v0, v0Value3);
        call.leave(v1, playerCount2);
        call.leave(a0, 1);
    }
    if (wide(playerCount2) == 1ull)
    {
        call.leave(a0, 3);
        if (call.callGuest(8, kSetMenuFont, kRearViewFont)) return;
    rearViewFont:
        call.leave(a3, as<PauseLevelOverlayFrame>(call.sp())->rearViewText);
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0x82);
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kItemsDrawn)) return;
    }
itemsDrawn:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    call.leave(a3, as<PauseLevelOverlayFrame>(call.sp())->titleText);
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, 0x50);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitleDrawn)) return;
titleDrawn:
    {
        const uint32_t game3 = sdata->game;
        const uint64_t v0Value4 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value5 = game3 + static_cast<uint32_t>(v0Value4);
        // type: v0Value5 TheGame 0x1a8000
        gameMode = fieldAt<&TheGame::gameMode>(v0Value5 + 0x6650);
        call.leave(v0, v0Value5);
        call.leave(v1, gameMode);
        call.leave(a1, game3);
    }
    {
        const bool c = wide(gameMode) != 6ull;
        call.move(a0, s7);
        if (c)
            goto padCheck;
    }
    {
        const uint32_t v0Value6 = call.reg(a1) + call.reg(s0);
        // type: v0Value6 TheGame 0x1b0000
        playerCount3 = fieldAt<&TheGame::playerCount>(v0Value6 + 0x3db8);
        call.leave(v0, v0Value6);
        call.leave(v1, playerCount3);
    }
    {
        const bool c = wide(playerCount3) != 2ull;
        call.move(a0, s7);
        if (c)
            goto padCheck;
    }
    call.leave(a0, 0);
    call.leave(a1, 0x5a);
    call.leave(a2, 0x5a);
    call.leave(a3, 0x5a);
    if (call.callGuest(8, kFontSetColor, kHeaderColor)) return;
headerColor:
    call.leave(s4, 0x10000);
    call.leave(a0, 0);
    call.leave(a3, kPlayerText);
    call.leave(a1, 0x8c);
    call.leave(a2, 0x14);
    call.leave(s3, 0);
    player = call.reg(s3);
    if (call.callGuest(8, kFontSpritePrintXY, kPlayerHeader)) return;
playerHeader:
    call.leave64(s4, call.reg64(s4) | 0x8000ull);
    call.leave(a0, 0);
    call.leave(a3, kWinsText);
    call.leave(a1, 0x154);
    call.leave(a2, 0x14);
    call.leave(s2, 0x23);
    if (call.callGuest(8, kFontSpritePrintXY, kWinsHeader)) return;
winsHeader:
    call.leave(a0, 0);
    call.leave(a3, kLossesText);
    call.leave(a1, 0x1a0);
    call.leave(a2, 0x14);
    if (call.callGuest(8, kFontSpritePrintXY, kLossesHeader)) return;
lossesHeader:
    call.leave(a0, 0);
    call.leave(a1, 0x3c);
    call.leave(a2, 0x5a);
    call.leave(a3, 0x3c);
    if (call.callGuest(8, kFontSetColor, kRowColor)) return;
rowColor:
    {
        const uint32_t s1Value = call.sp() + offsetof(PauseLevelOverlayFrame, numberText);
        call.leave(s1, s1Value);
        call.leave(s5, 0x4fad98u);
        call.leave(fp, sym::carNames.address);
    }
    while (true)
    {
row:
        {
            game4 = sdata->game;
            const uint32_t s0Value = player << 2;
            const uint64_t s2Value = call.reg64(s2);
            const uint32_t v0Value7 = game4 + 0x1b0000u;
            const uint32_t v0Value8 = v0Value7 + s0Value;
            // type: v0Value8 TheGame 0x1b0000
            viewVehicle = element<&TheGame::viewVehicle>(v0Value8 + 0x3dd4);
            const uint32_t s3Value = player + 1;
            call.leave(v0, 0x2d00);
            call.leave(v1, viewVehicle);
            call.leave(a0, 0);
            call.leave(a1, 0x8c);
            call.leave64(a2, s2Value);
            call.leave(a3, game4);
            call.leave(t0, 0x1b0000);
            call.leave(s0, s0Value);
            call.leave(s3, s3Value);
            player = call.reg(s3);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
        {
            const uint32_t vehicle = call.reg(v0) + game4;
            // type: vehicle Vehicle 0x0
            const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
            const uint32_t v0Value9 = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
            const uint32_t v0Value10 = v0Value9 << 2;
            const uint32_t v0Value11 = v0Value10 + call.reg(fp);
            const uint32_t carNames2 = element<&GameData::carNames>(v0Value11);
            call.leave(v0, v0Value11);
            call.leave(v1, vehicle);
            call.leave(a3, carNames2);
        }
        if (call.callGuest(8, kFontSpritePrintXY, kCarDrawn)) return;
    carDrawn:
        {
            const uint32_t shell = sdata->shell;
            const uint64_t s1Value2 = call.reg64(s1);
            const uint64_t s5Value = call.reg64(s5);
            const uint32_t v0Value12 = shell + call.reg(s4);
            const uint32_t v0Value13 = v0Value12 + call.reg(s0);
            // type: v0Value13 ShellInfo 0x18000
            const uint32_t playerScore = element<&ShellInfo::playerScore>(v0Value13 + 0x2330);
            call.leave(v0, v0Value13);
            call.leave64(a0, s1Value2);
            call.leave64(a1, s5Value);
            call.leave(a2, playerScore);
        }
        if (call.callGuest(8, kSprintf, kWinsMade)) return;
    winsMade:
        call.move(a2, s2);
        call.leave(a0, 0);
        call.leave(a1, 0x168);
        call.move(a3, s1);
        if (call.callGuest(8, kFontSpritePrintXY, kWinsDrawn)) return;
    winsDrawn:
        {
            const uint32_t shell2 = sdata->shell;
            const uint64_t s1Value3 = call.reg64(s1);
            const uint64_t s5Value2 = call.reg64(s5);
            const uint32_t v0Value14 = shell2 + call.reg(s4);
            const uint32_t v0Value15 = v0Value14 + call.reg(s0);
            // type: v0Value15 ShellInfo 0x18000
            const uint32_t playerDeaths = element<&ShellInfo::playerDeaths>(v0Value15 + 0x2340);
            call.leave(v0, v0Value15);
            call.leave64(a0, s1Value3);
            call.leave64(a1, s5Value2);
            call.leave(a2, playerDeaths);
        }
        if (call.callGuest(8, kSprintf, kLossesMade)) return;
    lossesMade:
        call.move(a2, s2);
        call.leave(a0, 0);
        call.leave(a1, 0x1c8);
        call.move(a3, s1);
        if (call.callGuest(8, kFontSpritePrintXY, kNextRow)) return;
    nextRow:
        call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 2);
        call.leave(s2, call.reg(s2) + 0xc);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kRow)) return;
    }
    call.move(a0, s7);
padCheck:
    call.leave(a1, 1);
    if (call.callGuest(8, kInputIsCtlAvailable, kGotPadState)) return;
gotPadState:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->frame);
        if (c)
            goto checkExit;
    }
    {
        const uint64_t v0Value16 = call.reg64(v0) & 0x7full;
        v0Value17 = v0Value16 < 0x60ull;
        call.leave(v0, v0Value17);
        call.leave(a0, 0);
    }
    if (wide(v0Value17) != 0)
    {
        call.leave(a1, 0x50);
        call.leave(a2, 0xe);
        call.leave(a3, 0);
        if (call.callGuest(8, kFontSetColor, kUnpluggedColor)) return;
    unpluggedColor:
        call.leave(a0, 0);
        call.leave(a3, kUnpluggedText);
        call.leave(a1, 0x140);
        call.leave(a2, 0xa0);
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kCheckExit)) return;
    }
checkExit:
    call.move(a0, s7);
    if (call.callGuest(8, kCheckInputForPauseExit, kGotExit)) return;
gotExit:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 0);
        goto done;
    }
    call.leave(s0, 1);
    if (call.reg64(s6) != 0)
    {
        if (call.reg64(v0) != 1ull)
            goto notResume;
    }
close:
    {
        const uint32_t shell3 = sdata->shell;
        const uint64_t v0Value18 = 0x10000ull | 0x8000ull;
        const uint32_t v1Value3 = shell3 + static_cast<uint32_t>(v0Value18);
        const uint64_t a0Value = 0xffffffffffff0000ull | 0xffffull;
        // type: v1Value3 ShellInfo 0x18000
        fieldAt<&ShellInfo::gameRunning>(v1Value3 + 0x2380) = call.reg(s0);
        // type: v1Value3 ShellInfo 0x18000
        fieldAt<&ShellInfo::stayInGame>(v1Value3 + 0x2384) = 0;
        call.leave64(v0, v0Value18);
        call.leave(v1, v1Value3);
        call.leave64(a0, a0Value);
    }
    goto continueAll;
notResume:
    call.leave(v0, 2);
    if (call.reg64(s6) == call.reg64(s0))
    {
        sdata->savingForQuit_963 = call.reg(s0);
        call.leave(s0, 0);
        goto closed;
    }
notQuit:
    {
        const bool c = call.reg64(s6) != call.reg64(v0);
        call.leave(v0, sdata->game);
        if (c)
            goto otherItem;
    }
    {
        const uint64_t a0Value2 = 0xffffffffffff0000ull | 0xffffull;
        call.leave64(a0, a0Value2);
    }
    if (call.callGuest(8, kSndContinueAllSoundsInGroup, kVibrationSounds)) return;
vibrationSounds:
    call.move(a0, s7);
    if (call.callGuest(8, kInputUsingActuator, kGotVibrationAgain)) return;
gotVibrationAgain:
    call.leave(a0, sdata->gPlayerThatPaused);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, 0);
        if (call.callGuest(8, kInputSetPlayerActuator, kVibrationOffSet)) return;
    vibrationOffSet:
        call.move(v0, s0);
        goto done;
    }
actuatorOn:
    call.leave(a1, 1);
    if (call.callGuest(8, kInputSetPlayerActuator, kVibrationOnSet)) return;
vibrationOnSet:
    call.move(v0, s0);
    goto done;
otherItem:
    {
        const uint32_t v0Value19 = call.reg(v0) + 0x1b0000u;
        // type: v0Value19 TheGame 0x1b0000
        playerCount4 = fieldAt<&TheGame::playerCount>(v0Value19 + 0x3db8);
        call.leave(v0, 3);
        call.leave(v1, 0x1b0000);
        call.leave(a0, playerCount4);
    }
    if (wide(playerCount4) == call.reg64(s0))
    {
        {
            const bool c = call.reg64(s6) == 4ull;
            call.leave(v0, sdata->shell);
            if (c)
                goto tweaks;
        }
        {
            const bool c = call.reg64(s6) != 3ull;
            call.move(v0, s0);
            if (c)
                goto done;
        }
        call.leave(a0, 0xffff0000);
        sdata->rearViewToggle = call.reg(s0);
        goto continueSounds;
    }
otherMode:
    if (call.reg64(s6) != call.reg64(v0))
    {
        call.move(v0, s0);
        goto done;
    }
    call.leave(v0, sdata->shell);
tweaks:
    {
        const uint64_t v1Value4 = 0x10000ull | 0x8000ull;
        const uint32_t v0Value20 = call.reg(v0) + static_cast<uint32_t>(v1Value4);
        sdata->doTweaks = 1u;
        // type: v0Value20 ShellInfo 0x18000
        fieldAt<&ShellInfo::gameRunning>(v0Value20 + 0x2380) = 1u;
        // type: v0Value20 ShellInfo 0x18000
        fieldAt<&ShellInfo::stayInGame>(v0Value20 + 0x2384) = 0;
        call.leave(v0, v0Value20);
        call.leave64(v1, v1Value4);
        call.leave(a0, 0xffff0000u);
        call.leave(a1, 1);
    }
continueSounds:
    call.leave64(a0, call.reg64(a0) | 0xffffull);
continueAll:
     if (call.callGuest(8, kSndContinueAllSoundsInGroup, kClosed)) return;
closed:
    call.move(v0, s0);
    goto done;
stay:
    call.leave(v0, 0);
done:
    call.close64(0x110, {{ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    return;
}
TMB_RESUMES(0x166960, 0x1669a0u, 0x1669b4u, 0x166a44u, 0x166a58u, 0x166a60u, 0x166a68u, 0x166aa0u, 0x166aa8u, 0x166ac0u, 0x166ac8u, 0x166ad8u, 0x166adcu, 0x166ae4u, 0x166af4u, 0x166b08u, 0x166b10u, 0x166b24u, 0x166b2cu, 0x166b40u, 0x166b60u, 0x166b74u, 0x166b7cu, 0x166b90u, 0x166bd8u, 0x166bf8u, 0x166c18u, 0x166c30u, 0x166c44u, 0x166c58u, 0x166ca4u, 0x166cc0u, 0x166cd4u, 0x166cf0u, 0x166d04u, 0x166d14u, 0x166d1cu, 0x166d44u, 0x166d5cu, 0x166d64u, 0x166d7cu, 0x166da0u, 0x166db4u, 0x166dc8u, 0x166dd0u, 0x166de0u, 0x166de8u, 0x166df0u, 0x166df8u, 0x166e30u, 0x166e3cu, 0x166e5cu, 0x166e60u, 0x166e68u, 0x166e70u, 0x166e74u);
TMB_PORT_ORIGINAL(0x166960);
TMB_WAITS(0x166960);
// void displayDialog(_shellOverlay overlay): runs an in-game overlay (pause menu, won / lost screens, results, the
// next-level choosers) over the frozen game until its handler answers. initMapMenu2LevelNum(); n = shell's player
// count (shell + 0x18000 + 0x2360, s6); frame = gCurrentMenuSelection = rearViewToggle = 0; oddEven = (sceGsSyncV(0)
// == 0). The view to draw in (s3): with one player and no large rear view view 0; else the pausing player
// (gPlayerThatPaused) for overlay 0, shell + 0x18000 + 0x23a4 (when > -1, else 0) for overlays 8 and 14, else 0. Its
// viewInfo entry (16 bytes, copied to sp+0x20 by unaligned ldl/ldr pairs, its +8 to sp+0x48) is re-made full screen
// (viewCreate(0, view, ...)); each player's camera word (game + 0x14c0d0 + 4 i) saved at sp+0x10 and
// viewIsRearLargeActive() at sp+0x44. viewGetNumViews() saved (sp+0x4c), viewSetNumViews(1); each player's HUD
// word (game + 0x1abe50 + 0xa00 i) saved at sp+0 and cleared, HudUpdateHUDPosition(game, i). Overlay 0 pauses the
// sounds (sndPauseAllSoundsInGroup(-1)); others except 15 stop them (sndStopAllSounds()).
// Each frame: inputUpdate(); db = viewGetDb(view); FlushCache(0); sceGsSyncPath(0, 0); ieGsSwapDBuffDc(db, frame & 1,
// 0, 1); sceGsSyncPath(0, 0); ieGsSetHalfOffsetDc(view, db, frame, oddEven when ieGsHalfTexelOffsetOnOff() else 0,
// 1); viewUpdate(view); hier(view); then the overlay's handler by the jump table at 0x4e81b0 (overlay < 17; s4 =
// its answer > 0): 0 / 16 pauseLevelOverlay, 1 lostLevelOverlay, 2 wonLevelOverlay, 3 wonStoryOverlay, 4
// wonChallengeLevelOverlay, 5 finishedBestOfBattleLevel(&overlay), 6 allDeadMultPlayBattleLevel, 7
// twoPBattleEnd(&overlay), 8 selectNextMultPlayBattleLevel(&overlay), 9 display34PlayResults(&overlay), 10
// display34TeamResults(&overlay), 11 selectNext34PlayLevel(&overlay), 12 lostEnduranceOverlay, 13
// wonEnduranceOverlay, 14 wonLastManStandingLevelOverlay, 15 chooseNextLevel. particleUpdateRainViewport(view,
// the view's vehicle's +0x2018 (game + 0x1b3dd4 word for the view, records of 0x2d00)), particleDraw(view),
// sceGsSyncPath(0, 0), fontDmaFontData(); then a translucent sprite over the view's centre (packetBuf_912, as
// finishShellLoop: colour (0, 0, 0xa, 0x21), 0x280 x 0xe0) goes out on the GIF DMA channel (D2_QWC 0, D2_TADR, D_STAT
// 4, D2_CHCR 0x145, each through its native-instruction hook first); frame += 1; oddEven = (sceGsSyncV(0) == 0), and
// on a field change with frame odd frame += 1 more. Until s4. Then each player with a saved HUD word gets its HUD
// word set back to 1, fontSetDefaultColor(0), fontSetDefaultSize(0); unless one player with a large rear view, the
// view entry is put back (viewCreate) and each player's camera reset (setCameraPOV(game + 0x14c0d0, i, saved));
// viewSetNumViews(saved count); with rearViewToggle viewToggleRearViewConfig().
// s0 0x18000 then per part, s3 the view, fp view * 4, s5/s7/s2/s1 sp+0x38/0x34/0x3c/0x40 (centre, size).
TMB_ROUTINE(0x163500, "displayDialog__F13_shellOverlay", calls, none)
{
    uint32_t a0Value;
    uint32_t a3Value;
    uint32_t displayDialogJumps;
    uint32_t frame4;
    uint32_t game2;
    uint32_t s0Value6;
    uint32_t s5Value;
    uint32_t oddEven;
    uint64_t v0Value19;
    uint32_t v0Value22;
    uint32_t v0Value7;
    uint32_t v1Value;
    uint32_t viewVehicle;
    enum : uint32_t
    {
        kShellPage = 0x18000,
        kOverlayCount = 0x11,
        kOverlayTable = 0x4e81b0,
        kPauseOverlay = 0,
        kNextBattleOverlay = 8,
        kLastManOverlay = 0xe,
        kChooseOverlay = 0xf,
        kSpriteRegs = 0x551,
        kHudStride = 0xa00,
        kVehicleStride = 0x2d00,
        kChainStart = 0x145,
    };
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kD2Chcr = 0x1000a000, kD2Qwc = 0x1000a020, kD2Tadr = 0x1000a030, kDStat = 0x1000e010, kSetCameraPOV = 0x113180, kHudUpdateHUDPosition = 0x15bd20, kFinishedBestOfBattleLevel = 0x163bc0, kAllDeadMultPlayBattleLevel = 0x163f18, kDisplay34TeamResults = 0x164078, kDisplay34PlayResults = 0x1647b8, kTwoPBattleEnd = 0x164eb8, kSelectNextMultPlayBattleLevel = 0x1652b8, kSelectNext34PlayLevel = 0x165ae8, kChooseNextLevel = 0x165f88, kWonStoryOverlay = 0x1660d8, kWonLastManStandingLevelOverlay = 0x1661c0, kLostLevelOverlay = 0x166590, kPauseLevelOverlay = 0x166960, kLostEnduranceOverlay = 0x166ea8, kWonEnduranceOverlay = 0x167130, kWonLevelOverlay = 0x167278, kWonChallengeLevelOverlay = 0x167418, kInitMapMenu2LevelNum = 0x167988, kSndStopAllSounds = 0x1bb9f0, kSndPauseAllSoundsInGroup = 0x1bba08, kFontDmaFontData = 0x1c3fb8, kFontSetDefaultColor = 0x1c4320, kFontSetDefaultSize = 0x1c4398, kHier = 0x1d2ea0, kIeGsSwapDBuffDc = 0x1d67f0, kIeGsSetHalfOffsetDc = 0x1d6848, kIeGsHalfTexelOffsetOnOff = 0x1d6a70, kInputUpdate = 0x1d7208, kParticleUpdateRainViewport = 0x1e87a0, kParticleDraw = 0x1e9540, kViewCreate = 0x1fca00, kViewUpdate = 0x1fccb8, kViewGetCurView = 0x1fd230, kViewGetDb = 0x1fdb68, kViewGetNumViews = 0x1fdb80, kViewSetNumViews = 0x1fdb88, kViewIsRearLargeActive = 0x1fdc40, kViewToggleRearViewConfig = 0x1fdc58, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kSceGsSyncV = 0x203b80, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kAfterInitMapMenu2LevelNum = 0x163540, kAfterSceGsSyncV1 = 0x163568, kAfterViewIsRearLargeActive1 = 0x163588, kAfterViewCreate1 = 0x163614, kAfterViewIsRearLargeActive2 = 0x16365c, kAfterViewGetNumViews = 0x163668, kAfterViewSetNumViews1 = 0x163674, kAfterHudUpdateHUDPosition = 0x1636c8, kAfterSndPauseAllSoundsInGroup = 0x1636ec, kAfterSndStopAllSounds = 0x163704, kAfterInputUpdate = 0x163720, kAfterViewGetDb = 0x163728, kAfterFlushCache1 = 0x163734, kAfterSceGsSyncPath1 = 0x163740, kAfterIeGsSwapDBuffDc = 0x163758, kAfterSceGsSyncPath2 = 0x163764, kAfterIeGsHalfTexelOffsetOnOff = 0x16376c, kAfterIeGsSetHalfOffsetDc1 = 0x163788, kAfterIeGsSetHalfOffsetDc2 = 0x1637a4, kAfterViewUpdate = 0x1637ac, kAfterHier = 0x1637b4, kAfterPauseLevelOverlay1 = 0x1637e4, kAfterPauseLevelOverlay2 = 0x1637f4, kAfterLostLevelOverlay = 0x163804, kAfterWonLevelOverlay = 0x163814, kAfterWonChallengeLevelOverlay = 0x163824, kAfterFinishedBestOfBattleLevel = 0x163834, kAfterTwoPBattleEnd = 0x163844, kAfterAllDeadMultPlayBattleLevel = 0x163854, kAfterSelectNextMultPlayBattleLevel = 0x163864, kAfterWonStoryOverlay = 0x163874, kAfterDisplay34PlayResults = 0x163884, kAfterDisplay34TeamResults = 0x163894, kAfterSelectNext34PlayLevel = 0x1638a4, kAfterLostEnduranceOverlay = 0x1638b4, kAfterWonEnduranceOverlay = 0x1638c4, kAfterWonLastManStandingLevelOverlay = 0x1638d4, kAfterChooseNextLevel = 0x1638e4, kAfterParticleUpdateRainViewport = 0x163924, kAfterParticleDraw = 0x16392c, kAfterSceGsSyncPath3 = 0x163938, kAfterFontDmaFontData = 0x163940, kAfterViewGetCurView1 = 0x163960, kAfterViewGetCenter = 0x163970, kAfterViewGetCurView2 = 0x163978, kAfterViewGetWH = 0x163988, kAfterSceGsSyncPath4 = 0x163a10, kAfterFlushCache2 = 0x163a18, kAfterSceGsSyncV2 = 0x163a64, kAfterFontSetDefaultColor = 0x163ad4, kAfterFontSetDefaultSize = 0x163adc, kAfterViewCreate2 = 0x163b30, kAfterSetCameraPOV = 0x163b60, kAfterViewSetNumViews2 = 0x163b78, kAfterViewToggleRearViewConfig = 0x163b8c, kSaveCamera = 0x163628, kSaveHud = 0x163690, kFrame = 0x163718, kRestoreHud = 0x163ab0, kCameraBack = 0x163b40, kRearCheck = 0x163570, kWhichView = 0x163590, kShellPlayer = 0x1635a4, kShellView = 0x1635b4, kFullScreen = 0x1635cc, kRearLarge = 0x163654, kOneView = 0x163660, kSounds = 0x1636d8, kStopSounds = 0x1636f4, kFrames = 0x163708, kNoHalfOffset = 0x163790, kPause = 0x1637dc, kPause2 = 0x1637ec, kLost = 0x1637fc, kWon = 0x16380c, kWonChallenge = 0x16381c, kBestOfBattle = 0x16382c, kTwoPBattle = 0x16383c, kAllDead = 0x16384c, kNextBattle = 0x16385c, kWonStory = 0x16386c, kPlayResults = 0x16387c, kTeamResults = 0x16388c, kNext34Play = 0x16389c, kLostEndurance = 0x1638ac, kWonEndurance = 0x1638bc, kWonLastMan = 0x1638cc, kChooseNext = 0x1638dc, kDrawRest = 0x1638e8, kFrameDone = 0x163a88, kNextHud = 0x163abc, kFontBack = 0x163acc, kViewBack = 0x163af0, kViewsBack = 0x163b70, kDone = 0x163b90
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterInitMapMenu2LevelNum:
        goto afterInitMapMenu2LevelNum;
    case kAfterSceGsSyncV1:
        goto afterSceGsSyncV1;
    case kRearCheck:
        goto rearCheck;
    case kAfterViewIsRearLargeActive1:
        goto afterViewIsRearLargeActive1;
    case kWhichView:
        goto whichView;
    case kShellPlayer:
        goto shellPlayer;
    case kShellView:
        goto shellView;
    case kFullScreen:
        goto fullScreen;
    case kAfterViewCreate1:
        goto afterViewCreate1;
    case kSaveCamera:
        goto saveCamera;
    case kRearLarge:
        goto rearLarge;
    case kAfterViewIsRearLargeActive2:
        goto afterViewIsRearLargeActive2;
    case kOneView:
        goto oneView;
    case kAfterViewGetNumViews:
        goto afterViewGetNumViews;
    case kAfterViewSetNumViews1:
        goto afterViewSetNumViews1;
    case kSaveHud:
        goto saveHud;
    case kAfterHudUpdateHUDPosition:
        goto afterHudUpdateHUDPosition;
    case kSounds:
        goto sounds;
    case kAfterSndPauseAllSoundsInGroup:
        goto afterSndPauseAllSoundsInGroup;
    case kStopSounds:
        goto stopSounds;
    case kAfterSndStopAllSounds:
        goto afterSndStopAllSounds;
    case kFrames:
        goto frames;
    case kFrame:
        goto frame;
    case kAfterInputUpdate:
        goto afterInputUpdate;
    case kAfterViewGetDb:
        goto afterViewGetDb;
    case kAfterFlushCache1:
        goto afterFlushCache1;
    case kAfterSceGsSyncPath1:
        goto afterSceGsSyncPath1;
    case kAfterIeGsSwapDBuffDc:
        goto afterIeGsSwapDBuffDc;
    case kAfterSceGsSyncPath2:
        goto afterSceGsSyncPath2;
    case kAfterIeGsHalfTexelOffsetOnOff:
        goto afterIeGsHalfTexelOffsetOnOff;
    case kAfterIeGsSetHalfOffsetDc1:
        goto afterIeGsSetHalfOffsetDc1;
    case kNoHalfOffset:
        goto noHalfOffset;
    case kAfterIeGsSetHalfOffsetDc2:
        goto afterIeGsSetHalfOffsetDc2;
    case kAfterViewUpdate:
        goto afterViewUpdate;
    case kAfterHier:
        goto afterHier;
    case kPause:
        goto pause;
    case kAfterPauseLevelOverlay1:
        goto afterPauseLevelOverlay1;
    case kPause2:
        goto pause2;
    case kAfterPauseLevelOverlay2:
        goto afterPauseLevelOverlay2;
    case kLost:
        goto lost;
    case kAfterLostLevelOverlay:
        goto afterLostLevelOverlay;
    case kWon:
        goto won;
    case kAfterWonLevelOverlay:
        goto afterWonLevelOverlay;
    case kWonChallenge:
        goto wonChallenge;
    case kAfterWonChallengeLevelOverlay:
        goto afterWonChallengeLevelOverlay;
    case kBestOfBattle:
        goto bestOfBattle;
    case kAfterFinishedBestOfBattleLevel:
        goto afterFinishedBestOfBattleLevel;
    case kTwoPBattle:
        goto twoPBattle;
    case kAfterTwoPBattleEnd:
        goto afterTwoPBattleEnd;
    case kAllDead:
        goto allDead;
    case kAfterAllDeadMultPlayBattleLevel:
        goto afterAllDeadMultPlayBattleLevel;
    case kNextBattle:
        goto nextBattle;
    case kAfterSelectNextMultPlayBattleLevel:
        goto afterSelectNextMultPlayBattleLevel;
    case kWonStory:
        goto wonStory;
    case kAfterWonStoryOverlay:
        goto afterWonStoryOverlay;
    case kPlayResults:
        goto playResults;
    case kAfterDisplay34PlayResults:
        goto afterDisplay34PlayResults;
    case kTeamResults:
        goto teamResults;
    case kAfterDisplay34TeamResults:
        goto afterDisplay34TeamResults;
    case kNext34Play:
        goto next34Play;
    case kAfterSelectNext34PlayLevel:
        goto afterSelectNext34PlayLevel;
    case kLostEndurance:
        goto lostEndurance;
    case kAfterLostEnduranceOverlay:
        goto afterLostEnduranceOverlay;
    case kWonEndurance:
        goto wonEndurance;
    case kAfterWonEnduranceOverlay:
        goto afterWonEnduranceOverlay;
    case kWonLastMan:
        goto wonLastMan;
    case kAfterWonLastManStandingLevelOverlay:
        goto afterWonLastManStandingLevelOverlay;
    case kChooseNext:
        goto chooseNext;
    case kAfterChooseNextLevel:
        goto afterChooseNextLevel;
    case kDrawRest:
        goto drawRest;
    case kAfterParticleUpdateRainViewport:
        goto afterParticleUpdateRainViewport;
    case kAfterParticleDraw:
        goto afterParticleDraw;
    case kAfterSceGsSyncPath3:
        goto afterSceGsSyncPath3;
    case kAfterFontDmaFontData:
        goto afterFontDmaFontData;
    case kAfterViewGetCurView1:
        goto afterViewGetCurView1;
    case kAfterViewGetCenter:
        goto afterViewGetCenter;
    case kAfterViewGetCurView2:
        goto afterViewGetCurView2;
    case kAfterViewGetWH:
        goto afterViewGetWH;
    case kAfterSceGsSyncPath4:
        goto afterSceGsSyncPath4;
    case kAfterFlushCache2:
        goto afterFlushCache2;
    case kAfterSceGsSyncV2:
        goto afterSceGsSyncV2;
    case kFrameDone:
        goto frameDone;
    case kRestoreHud:
        goto restoreHud;
    case kNextHud:
        goto nextHud;
    case kFontBack:
        goto fontBack;
    case kAfterFontSetDefaultColor:
        goto afterFontSetDefaultColor;
    case kAfterFontSetDefaultSize:
        goto afterFontSetDefaultSize;
    case kViewBack:
        goto viewBack;
    case kAfterViewCreate2:
        goto afterViewCreate2;
    case kCameraBack:
        goto cameraBack;
    case kAfterSetCameraPOV:
        goto afterSetCameraPOV;
    case kViewsBack:
        goto viewsBack;
    case kAfterViewSetNumViews2:
        goto afterViewSetNumViews2;
    case kAfterViewToggleRearViewConfig:
        goto afterViewToggleRearViewConfig;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x100, {{s6, 0xc0}, {s4, 0xa0}, {s0, 0x60}, {ra, 0xf0}, {fp, 0xe0}, {s7, 0xd0}, {s5, 0xb0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}});
    {
        const uint64_t s0Value = 0x10000ull | 0x8000ull; // kShellPage
        as<DisplayDialogFrame>(call.sp())->overlay = call.reg(a0);
        call.leave64(s0, s0Value);
        call.leave(s4, 0);
    }
    if (call.callGuest(8, kInitMapMenu2LevelNum, kAfterInitMapMenu2LevelNum)) return;
afterInitMapMenu2LevelNum:
    {
        const uint32_t shell = sdata->shell;
        as<DisplayDialogFrame>(call.sp())->rearLargeActive = 0;
        as<DisplayDialogFrame>(call.sp())->savedViewWord = 0;
        const uint32_t v0Value = shell + call.reg(s0);
        // type: v0Value ShellInfo 0x18000
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(v0Value + 0x2360);
        sdata->frame = 0;
        const uint32_t onePlayer = static_cast<int64_t>(wide(numPlayers)) < 2;
        as<DisplayDialogFrame>(call.sp())->onePlayer = onePlayer;
        call.leave(v0, onePlayer);
        call.leave(a0, 0);
        call.leave(s6, numPlayers);
    }
    if (call.callGuest(8, kSceGsSyncV, kAfterSceGsSyncV1)) return;
afterSceGsSyncV1:
    call.leave(v0, call.reg64(v0) < 0x1ull);
    call.leave(v1, as<DisplayDialogFrame>(call.sp())->onePlayer);
rearCheck:
    sdata->gCurrentMenuSelection = 0;
    sdata->oddEven = call.reg(v0);
    sdata->rearViewToggle = 0;
    if (call.reg64(v1) != 0)
    {
         if (call.callGuest(8, kViewIsRearLargeActive, kAfterViewIsRearLargeActive1)) return;
    afterViewIsRearLargeActive1:
        call.leave(s3, 0);
        if (call.reg64(v0) == 0)
            goto oneView;
    }
whichView:
    call.leave(v1, as<DisplayDialogFrame>(call.sp())->overlay);
    call.leave(v0, kNextBattleOverlay);
    if (call.reg64(v1) == 0)
    {
        call.leave(s3, sdata->gPlayerThatPaused);
    }
    else
    {
    shellPlayer:
        {
            const bool c = call.reg64(v1) == call.reg64(v0);
            call.leave(v0, kLastManOverlay);
            if (!c)
            {
                if (call.reg64(v1) != call.reg64(v0))
                {
                    call.leave(s3, 0);
                    goto fullScreen;
                }
            }
        }
    shellView:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t v0Value3 = shell2 + call.reg(s0);
            // type: v0Value3 ShellInfo 0x18000
            const uint32_t roundWinner = fieldAt<&ShellInfo::roundWinner>(v0Value3 + 0x23a4);
            v1Value = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(roundWinner));
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value);
            call.leave(s3, roundWinner);
        }
        if (wide(v1Value) == 0)
            call.leave64(s3, 0);
    }
fullScreen:
    {
        const uint32_t v1Value2 = call.reg(s3) << 4;
        const uint32_t a1Value = sym::viewInfo.address + v1Value2;
        const uint32_t viewInfo2 = element<&GameData::viewInfo>(a1Value + 0x8);
        const uint32_t v1Value3 = v1Value2 + sym::viewInfo.address;
        as<DisplayDialogFrame>(call.sp())->savedViewWord = viewInfo2;
        call.leave(v0, sym::viewInfo.address);
        call.leave(v1, v1Value3);
        call.leave(a0, 0);
    }
    {
        const uint64_t a2Value7 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(a2));
        const uint64_t a2Value8 = tmb::decomp::lifted::ldr(call, call.reg(v1), a2Value7);
        const uint64_t a3Value4 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(a3));
        const uint64_t a3Value5 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), a3Value4);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryByte7)), a2Value8);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntry)), a2Value8);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryByte15)), a3Value5);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryHigh)), a3Value5);
        const uint64_t s3Value3 = call.reg64(s3);
        call.leave64(a1, s3Value3);
        call.leave64(a2, a2Value8);
        call.leave64(a3, a3Value5);
    }
    if (call.callGuest(8, kViewCreate, kAfterViewCreate1)) return;
afterViewCreate1:
    call.leave(a2, 0);
    if (static_cast<int64_t>(call.reg64(s6)) > 0)
    {
        call.leave(a3, sdata->game);
        call.leave(s1, call.sp() + offsetof(DisplayDialogFrame, savedCameras));
        while (true)
        {
    saveCamera:
            {
                const uint32_t v1Value4 = call.reg(a2) << 2;
                const uint64_t v0Value4 = 0x140000ull | 0xc0d0ull;
                const uint32_t a1Value2 = call.reg(s1) + v1Value4;
                const uint32_t v0Value5 = call.reg(a3) + static_cast<uint32_t>(v0Value4);
                const uint32_t a2Value = call.reg(a2) + 1;
                const uint32_t v0Value6 = v0Value5 + v1Value4;
                a0Value = static_cast<int64_t>(wide(a2Value)) < static_cast<int64_t>(call.reg64(s6));
                // type: v0Value6 TheGame 0x14c0d0
                const uint32_t v1Value5 = element<&TheGame::camera>(v0Value6).pov[0];
                call.write<uint32_t>(a1Value2, v1Value5);
                call.leave(v0, v0Value6);
                call.leave(v1, v1Value5);
                call.leave(a0, a0Value);
                call.leave(a1, a1Value2);
                call.leave(a2, a2Value);
            }
            if (wide(a0Value) == 0)
                break;
            if (call.checkpoint(32, kSaveCamera)) return;
        }
    }
rearLarge:
     if (call.callGuest(8, kViewIsRearLargeActive, kAfterViewIsRearLargeActive2)) return;
afterViewIsRearLargeActive2:
    as<DisplayDialogFrame>(call.sp())->rearLargeActive = call.reg(v0);
oneView:
    call.leave(s0, 0);
    if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews)) return;
afterViewGetNumViews:
    as<DisplayDialogFrame>(call.sp())->savedNumViews = call.reg(v0);
    call.leave(a0, 1);
    if (call.callGuest(8, kViewSetNumViews, kAfterViewSetNumViews1)) return;
afterViewSetNumViews1:
    call.leave(v1, as<DisplayDialogFrame>(call.sp())->overlay);
    if (static_cast<int64_t>(call.reg64(s6)) > 0)
    {
        {
            s5Value = kHudStride;
            const uint64_t s2Value = 0x1a0000ull | 0xbe50ull;
            const uint64_t s1Value = call.reg64(sp);
            call.leave64(s1, s1Value);
            call.leave64(s2, s2Value);
            call.leave(s5, s5Value);
        }
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), s5Value));
        while (true)
        {
    saveHud:
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s5)));
            {
                const uint32_t game = sdata->game;
                const uint64_t s0Value2 = call.reg64(s0);
                const uint32_t s0Value3 = call.reg(s0) + 1;
                const uint32_t a2Value2 = call.reg(a0) + game;
                const uint32_t v1Value6 = call.reg(v1) + game;
                const uint32_t hud2 = v1Value6 + call.reg(s2);
                // type: hud2 Hud 0x0
                const uint32_t active = as<Hud>(hud2)->active;
                const uint32_t hud = a2Value2 + call.reg(s2);
                call.write<uint32_t>(call.reg(s1), active);
                // type: hud Hud 0x0
                as<Hud>(hud)->active = 0;
                const uint32_t s1Value2 = call.reg(s1) + 4;
                call.leave(v0, active);
                call.leave(v1, hud2);
                call.leave(a0, game);
                call.leave64(a1, s0Value2);
                call.leave(a2, hud);
                call.leave(s0, s0Value3);
                call.leave(s1, s1Value2);
            }
            if (call.callGuest(8, kHudUpdateHUDPosition, kAfterHudUpdateHUDPosition)) return;
        afterHudUpdateHUDPosition:
            call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s6)));
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s5)));
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kSaveHud)) return;
        }
        call.leave(v1, as<DisplayDialogFrame>(call.sp())->overlay);
    }
sounds:
    call.leave(v0, kChooseOverlay);
    if (call.reg64(v1) == 0)
    {
        {
            const uint64_t a0Value2 = 0xffffffffffff0000ull | 0xffffull;
            call.leave64(a0, a0Value2);
        }
        if (call.callGuest(8, kSndPauseAllSoundsInGroup, kAfterSndPauseAllSoundsInGroup)) return;
    afterSndPauseAllSoundsInGroup:
        call.leave(fp, call.reg(s3) << 2);
    }
    else
    {
    stopSounds:
        call.leave(fp, call.reg(s3) << 2);
        if (call.reg64(v1) != call.reg64(v0))
        {
             if (call.callGuest(8, kSndStopAllSounds, kAfterSndStopAllSounds)) return;
        afterSndStopAllSounds:
        }
    }
frames:
    call.leave(s7, call.sp() + offsetof(DisplayDialogFrame, centerX));
    call.leave(s5, call.sp() + offsetof(DisplayDialogFrame, centerY));
    call.leave(s2, call.sp() + offsetof(DisplayDialogFrame, width));
    call.leave(s1, call.sp() + offsetof(DisplayDialogFrame, height));
frame:
     if (call.callGuest(8, kInputUpdate, kAfterInputUpdate)) return;
afterInputUpdate:
    call.move(a0, s3);
    if (call.callGuest(8, kViewGetDb, kAfterViewGetDb)) return;
afterViewGetDb:
    call.move(s0, v0);
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kAfterFlushCache1)) return;
afterFlushCache1:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath1)) return;
afterSceGsSyncPath1:
    {
        const uint32_t frame2 = sdata->frame;
        const uint64_t s0Value4 = call.reg64(s0);
        const uint64_t a1Value3 = wide(frame2) & 0x1ull;
        call.leave64(a0, s0Value4);
        call.leave64(a1, a1Value3);
        call.leave(a2, 0);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kIeGsSwapDBuffDc, kAfterIeGsSwapDBuffDc)) return;
afterIeGsSwapDBuffDc:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath2)) return;
afterSceGsSyncPath2:
     if (call.callGuest(8, kIeGsHalfTexelOffsetOnOff, kAfterIeGsHalfTexelOffsetOnOff)) return;
afterIeGsHalfTexelOffsetOnOff:
    call.leave(a2, sdata->frame);
    if (call.reg64(v0) != 0)
    {
        call.move(a1, s0);
        call.leave(a3, sdata->oddEven);
        call.move(a0, s3);
        call.leave(t0, 1);
        if (call.callGuest(8, kIeGsSetHalfOffsetDc, kAfterIeGsSetHalfOffsetDc1)) return;
    afterIeGsSetHalfOffsetDc1:
         goto afterIeGsSetHalfOffsetDc2;
    }
noHalfOffset:
    call.move(a1, s0);
    call.move(a0, s3);
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kIeGsSetHalfOffsetDc, kAfterIeGsSetHalfOffsetDc2)) return;
afterIeGsSetHalfOffsetDc2:
    call.move(a0, s3);
    if (call.callGuest(8, kViewUpdate, kAfterViewUpdate)) return;
afterViewUpdate:
    call.move(a0, s3);
    if (call.callGuest(8, kHier, kAfterHier)) return;
afterHier:
    {
        const uint32_t overlay2 = as<DisplayDialogFrame>(call.sp())->overlay;
        v0Value7 = wide(overlay2) < kOverlayCount;
        call.leave(v1, overlay2);
    }
    {
        const bool c = wide(v0Value7) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto drawRest;
    }
    {
        const uint32_t v1Value8 = call.reg(v1) << 2;
        const uint32_t v0Value8 = call.reg(v0) - 0x7e50; // kOverlayTable
        const uint32_t v1Value9 = v1Value8 + v0Value8;
        displayDialogJumps = element<&GameConst::displayDialogJumps>(v1Value9);
        call.leave(v0, v0Value8);
        call.leave(v1, v1Value9);
        call.leave(a0, displayDialogJumps);
    }
    {
        const uint32_t target = displayDialogJumps;
        switch (target) { case 0x1637dc: goto pause; case 0x1637fc: goto lost; case 0x16380c: goto won; case 0x16386c: goto wonStory; case 0x16381c: goto wonChallenge; case 0x16382c: goto bestOfBattle; case 0x16384c: goto allDead; case 0x16383c: goto twoPBattle; case 0x16385c: goto nextBattle; case 0x16387c: goto playResults; case 0x16388c: goto teamResults; case 0x16389c: goto next34Play; case 0x1638ac: goto lostEndurance; case 0x1638bc: goto wonEndurance; case 0x1638cc: goto wonLastMan; case 0x1638dc: goto chooseNext; case 0x1637ec: goto pause2; default: break; }
        call.jumpGuest(target);
        return;
    }
pause:
     if (call.callGuest(8, kPauseLevelOverlay, kAfterPauseLevelOverlay1)) return;
afterPauseLevelOverlay1:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
pause2:
     if (call.callGuest(8, kPauseLevelOverlay, kAfterPauseLevelOverlay2)) return;
afterPauseLevelOverlay2:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
lost:
     if (call.callGuest(8, kLostLevelOverlay, kAfterLostLevelOverlay)) return;
afterLostLevelOverlay:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
won:
     if (call.callGuest(8, kWonLevelOverlay, kAfterWonLevelOverlay)) return;
afterWonLevelOverlay:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
wonChallenge:
     if (call.callGuest(8, kWonChallengeLevelOverlay, kAfterWonChallengeLevelOverlay)) return;
afterWonChallengeLevelOverlay:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
bestOfBattle:
    call.leave(a0, call.sp() + offsetof(DisplayDialogFrame, overlay));
    if (call.callGuest(8, kFinishedBestOfBattleLevel, kAfterFinishedBestOfBattleLevel)) return;
afterFinishedBestOfBattleLevel:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
twoPBattle:
    call.leave(a0, call.sp() + offsetof(DisplayDialogFrame, overlay));
    if (call.callGuest(8, kTwoPBattleEnd, kAfterTwoPBattleEnd)) return;
afterTwoPBattleEnd:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
allDead:
     if (call.callGuest(8, kAllDeadMultPlayBattleLevel, kAfterAllDeadMultPlayBattleLevel)) return;
afterAllDeadMultPlayBattleLevel:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
nextBattle:
    call.leave(a0, call.sp() + offsetof(DisplayDialogFrame, overlay));
    if (call.callGuest(8, kSelectNextMultPlayBattleLevel, kAfterSelectNextMultPlayBattleLevel)) return;
afterSelectNextMultPlayBattleLevel:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
wonStory:
     if (call.callGuest(8, kWonStoryOverlay, kAfterWonStoryOverlay)) return;
afterWonStoryOverlay:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
playResults:
    call.leave(a0, call.sp() + offsetof(DisplayDialogFrame, overlay));
    if (call.callGuest(8, kDisplay34PlayResults, kAfterDisplay34PlayResults)) return;
afterDisplay34PlayResults:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
teamResults:
    call.leave(a0, call.sp() + offsetof(DisplayDialogFrame, overlay));
    if (call.callGuest(8, kDisplay34TeamResults, kAfterDisplay34TeamResults)) return;
afterDisplay34TeamResults:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
next34Play:
    call.leave(a0, call.sp() + offsetof(DisplayDialogFrame, overlay));
    if (call.callGuest(8, kSelectNext34PlayLevel, kAfterSelectNext34PlayLevel)) return;
afterSelectNext34PlayLevel:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
lostEndurance:
     if (call.callGuest(8, kLostEnduranceOverlay, kAfterLostEnduranceOverlay)) return;
afterLostEnduranceOverlay:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
wonEndurance:
     if (call.callGuest(8, kWonEnduranceOverlay, kAfterWonEnduranceOverlay)) return;
afterWonEnduranceOverlay:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
wonLastMan:
     if (call.callGuest(8, kWonLastManStandingLevelOverlay, kAfterWonLastManStandingLevelOverlay)) return;
afterWonLastManStandingLevelOverlay:
    call.leave(s4, 0 < call.reg64(v0));
    goto drawRest;
chooseNext:
     if (call.callGuest(8, kChooseNextLevel, kAfterChooseNextLevel)) return;
afterChooseNextLevel:
    call.leave(s4, 0 < call.reg64(v0));
drawRest:
    {
        game2 = sdata->game;
        const uint64_t v0Value9 = 0x1b0000ull | 0x3dd4ull;
        a3Value = kVehicleStride;
        const uint32_t v0Value10 = game2 + static_cast<uint32_t>(v0Value9);
        const uint32_t v0Value11 = v0Value10 + call.reg(fp);
        // type: v0Value11 TheGame 0x1b3dd4
        viewVehicle = element<&TheGame::viewVehicle>(v0Value11);
        const uint64_t s3Value = call.reg64(s3);
        call.leave(v0, v0Value11);
        call.leave(v1, viewVehicle);
        call.leave64(a0, s3Value);
        call.leave(a1, game2);
        call.leave(a2, 0);
        call.leave(a3, a3Value);
        call.leave(t0, 0x500000);
        call.leave(s0, sym::packetBuf_912.address);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle, a3Value));
    {
        const uint32_t vehicle = call.reg(v0) + game2;
        // type: vehicle Vehicle 0x0
        const uint32_t cs = as<Vehicle>(vehicle)->cs;
        call.leave(v1, vehicle);
        call.leave(a1, cs);
    }
    if (call.callGuest(8, kParticleUpdateRainViewport, kAfterParticleUpdateRainViewport)) return;
afterParticleUpdateRainViewport:
    call.move(a0, s3);
    if (call.callGuest(8, kParticleDraw, kAfterParticleDraw)) return;
afterParticleDraw:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath3)) return;
afterSceGsSyncPath3:
     if (call.callGuest(8, kFontDmaFontData, kAfterFontDmaFontData)) return;
afterFontDmaFontData:
    {
        const uint64_t v0Value12 = 0x30230000ull | 0x4000ull;
        const uint64_t v0Value13 = v0Value12 << 32;
        const uint64_t v0Value14 = v0Value13 | 0x8001ull;
        const uint32_t v1Value11 = kSpriteRegs;
        call.write<uint64_t>(call.reg(s0) + 0x10, v0Value14);
        call.write<uint64_t>(call.reg(s0) + 0x18, wide(v1Value11));
        call.leave64(v0, v0Value14);
        call.leave(v1, v1Value11);
    }
    if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView1)) return;
afterViewGetCurView1:
    call.move(a0, v0);
    call.move(a1, s7);
    call.move(a2, s5);
    if (call.callGuest(8, kViewGetCenter, kAfterViewGetCenter)) return;
afterViewGetCenter:
     if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView2)) return;
afterViewGetCurView2:
    call.move(a0, v0);
    call.move(a1, s2);
    call.move(a2, s1);
    if (call.callGuest(8, kViewGetWH, kAfterViewGetWH)) return;
afterViewGetWH:
    call.leave(v0, as<DisplayDialogFrame>(call.sp())->width);
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a3, as<DisplayDialogFrame>(call.sp())->centerX);
    call.leave(t2, 0x70000000);
    tmb::decomp::lifted::st128(call, (call.reg(s0) + 0x30), &call.ctx->r[v1]);
    {
        const uint32_t v0Value15 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t a3Value2 = call.reg(a3) - v0Value15;
        const uint64_t t2Value = call.reg64(t2) | 0x4ull;
        const uint32_t centerY2 = as<DisplayDialogFrame>(call.sp())->centerY;
        const uint32_t t0Value = a3Value2 + 0x280;
        call.leave(v0, v0Value15);
        call.leave(a2, centerY2);
        call.leave(a3, a3Value2);
        call.leave(t0, t0Value);
        call.leave64(t2, t2Value);
    }
    tmb::decomp::lifted::st128(call, (call.reg(s0) + 0x40), &call.ctx->r[v1]);
    {
        const uint32_t t0Value2 = call.reg(t0) << 4;
        const uint32_t t1Value = call.reg(a2) + 0x70;
        const uint32_t a3Value3 = call.reg(a3) << 4;
        const uint32_t a2Value4 = call.reg(a2) - 0x70;
        const uint32_t t1Value2 = t1Value << 4;
        const uint32_t a2Value5 = a2Value4 << 4;
        call.write<uint32_t>(call.reg(s0) + 0x34, a2Value5);
        call.write<uint32_t>(call.reg(s0) + 0x28, 0xau);
        call.write<uint32_t>(call.reg(s0) + 0x2c, 0x21u);
        call.write<uint32_t>(call.reg(s0) + 0x30, a3Value3);
        call.write<uint32_t>(call.reg(s0) + 0x40, t0Value2);
        call.write<uint32_t>(call.reg(s0) + 0x44, t1Value2);
        call.write<uint32_t>(0x500000u - 0x1e80, call.reg(t2)); // packetBuf_912
        call.write<uint32_t>(call.reg(s0) + 0x20, 0);
        call.write<uint32_t>(call.reg(s0) + 0x24, 0);
        call.write<uint32_t>(call.reg(s0) + 0x38, 0);
        call.write<uint32_t>(call.reg(s0) + 0x48, 0);
        call.leave(v0, 0xa);
        call.leave(v1, 0x21);
        call.leave(a0, 0);
        call.leave(a1, 0);
        call.leave(a2, 0x500000);
        call.leave(a3, a3Value3);
        call.leave(t0, t0Value2);
        call.leave(t1, t1Value2);
    }
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath4)) return;
afterSceGsSyncPath4:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kAfterFlushCache2)) return;
afterFlushCache2:
    {
        const uint64_t v0Value16 = 0x10000000ull | 0xa020ull; // kD2Qwc
        const uint64_t v1Value12 = 0x10000000ull | 0xa030ull; // kD2Tadr
        call.leave64(v0, v0Value16);
        call.leave64(v1, v1Value12);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x163a28))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, 0);
    call.leave(a0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x163a30))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Tadr, call.reg(s0));
    call.leave64(a0, call.reg64(a0) | 0xe010ull); // kDStat
    call.leave(v0, 4);
    call.leave(v1, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x163a40))
        tmb::decomp::lifted::st<uint32_t>(call, kDStat, call.reg(v0));
    call.leave64(v1, call.reg64(v1) | 0xa000ull); // kD2Chcr
    call.leave(a1, kChainStart);
    call.leave(a0, 0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x163a50))
    {
        ctx->pc = 0x163a50;
        tmb::decomp::lifted::st<uint32_t>(call, kD2Chcr, call.reg(a1));
    }
    {
        const uint32_t frame3 = sdata->frame;
        const uint32_t frame5 = frame3 + 1;
        sdata->frame = frame5;
        call.leave(v0, frame5);
    }
    if (call.callGuest(8, kSceGsSyncV, kAfterSceGsSyncV2)) return;
afterSceGsSyncV2:
    {
        oddEven = call.reg64(v0) < 0x1ull;
        sdata->oddEven = oddEven;
        call.leave(v0, oddEven);
        call.leave(v1, 1);
    }
    if (wide(oddEven) != 1ull)
    {
        {
            frame4 = sdata->frame;
            v0Value19 = wide(frame4) & 0x1ull;
            call.leave(v1, frame4);
        }
        {
            const bool c = v0Value19 == 0;
            call.leave(v0, frame4 + 1);
            if (c)
                goto frameDone;
        }
        sdata->frame = call.reg(v0);
    }
frameDone:
    if (call.reg64(s4) == 0)
    {
        if (call.checkpoint(32, kFrame)) return;
        goto frame;
    }
    call.leave(v1, sdata->game);
    if (static_cast<int64_t>(call.reg64(s6)) <= 0)
        goto fontBack;
    {
        const uint64_t v0Value20 = 0x1a0000ull | 0xbe50ull;
        const uint32_t v1Value13 = call.reg(v1) + static_cast<uint32_t>(v0Value20);
        const uint64_t a0Value3 = call.reg64(sp);
        const uint64_t s6Value = call.reg64(s6);
        call.leave(v1, v1Value13);
        call.leave64(a0, a0Value3);
        call.leave(a1, 1);
        call.leave64(s0, s6Value);
    }
restoreHud:
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    if (call.reg64(v0) != 0)
    {
        // type: v1 TheGame 0x1abe50
        element<&TheGame::huds>(call.reg(v1)).active = call.reg(a1);
        goto nextHud;
    }
nextHud:
    call.leave(v1, call.reg(v1) + kHudStride);
    call.leave(s0, call.reg(s0) - 0x1);
    call.leave(a0, call.reg(a0) + 4);
    if (call.reg64(s0) != 0)
    {
        if (call.checkpoint(32, kRestoreHud)) return;
        goto restoreHud;
    }
fontBack:
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor)) return;
afterFontSetDefaultColor:
    call.leave(a0, 0);
    if (call.callGuest(8, kFontSetDefaultSize, kAfterFontSetDefaultSize)) return;
afterFontSetDefaultSize:
    call.leave(a3, as<DisplayDialogFrame>(call.sp())->onePlayer);
    call.leave(t0, as<DisplayDialogFrame>(call.sp())->rearLargeActive);
    if (call.reg64(a3) != 0)
    {
        if (call.reg64(t0) == 0)
            goto viewsBack;
    }
viewBack:
    {
        const uint32_t v1Value14 = call.reg(s3) << 4;
        const uint32_t savedViewWord = as<DisplayDialogFrame>(call.sp())->savedViewWord;
        const uint32_t v1Value15 = v1Value14 + sym::viewInfo.address;
        const uint64_t s3Value2 = call.reg64(s3);
        call.leave(v0, sym::viewInfo.address);
        call.leave(v1, v1Value15);
        call.leave(a0, savedViewWord);
        call.leave64(a1, s3Value2);
    }
    {
        const uint64_t v0Value23 = tmb::decomp::lifted::ldl(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryByte7)), call.reg64(v0));
        const uint64_t v0Value24 = tmb::decomp::lifted::ldr(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntry)), v0Value23);
        const uint64_t a2Value9 = tmb::decomp::lifted::ldl(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryByte15)), call.reg64(a2));
        const uint64_t a2Value10 = tmb::decomp::lifted::ldr(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryHigh)), a2Value9);
        tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), v0Value24);
        tmb::decomp::lifted::sdr(call, call.reg(v1), v0Value24);
        tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), a2Value10);
        tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), a2Value10);
        call.leave64(v0, v0Value24);
        call.leave64(a2, a2Value10);
        call.leave(s0, 0);
    }
    if (call.callGuest(8, kViewCreate, kAfterViewCreate2)) return;
afterViewCreate2:
    call.leave(s1, call.sp() + offsetof(DisplayDialogFrame, savedCameras));
    if (static_cast<int64_t>(call.reg64(s6)) <= 0)
        goto viewsBack;
    call.leave(v0, call.reg(s0) << 2);
cameraBack:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t v0Value21 = call.reg(s1) + call.reg(v0);
        const uint64_t a0Value4 = 0x140000ull | 0xc0d0ull;
        const uint32_t a2Value6 = call.read<uint32_t>(v0Value21);
        const uint64_t s0Value5 = call.reg64(s0);
        const uint32_t a0Value5 = game3 + static_cast<uint32_t>(a0Value4);
        call.leave(v0, v0Value21);
        call.leave(v1, game3);
        call.leave(a0, a0Value5);
        call.leave64(a1, s0Value5);
        call.leave(a2, a2Value6);
    }
    if (call.callGuest(8, kSetCameraPOV, kAfterSetCameraPOV)) return;
afterSetCameraPOV:
    {
        s0Value6 = call.reg(s0) + 1;
        v0Value22 = static_cast<int64_t>(wide(s0Value6)) < static_cast<int64_t>(call.reg64(s6));
        call.leave(s0, s0Value6);
    }
    {
        const bool c = wide(v0Value22) != 0;
        call.leave(v0, s0Value6 << 2);
        if (c)
        {
            if (call.checkpoint(32, kCameraBack)) return;
            goto cameraBack;
        }
    }
viewsBack:
    call.leave(a0, as<DisplayDialogFrame>(call.sp())->savedNumViews);
    if (call.callGuest(8, kViewSetNumViews, kAfterViewSetNumViews2)) return;
afterViewSetNumViews2:
    call.leave(v0, sdata->rearViewToggle);
    call.leave64(ra, as<DisplayDialogFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
    {
         if (call.callGuest(8, kViewToggleRearViewConfig, kAfterViewToggleRearViewConfig)) return;
    afterViewToggleRearViewConfig:
        call.leave64(ra, as<DisplayDialogFrame>(call.sp())->savedRa);
    }
done:
    call.close64(0x100, {{fp, 0xe0}, {s7, 0xd0}, {s6, 0xc0}, {s5, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    return;
}
TMB_RESUMES(0x163500, 0x163540u, 0x163568u, 0x163570u, 0x163588u, 0x163590u, 0x1635a4u, 0x1635b4u, 0x1635ccu, 0x163614u, 0x163628u, 0x163654u, 0x16365cu, 0x163660u, 0x163668u, 0x163674u, 0x163690u, 0x1636c8u, 0x1636d8u, 0x1636ecu, 0x1636f4u, 0x163704u, 0x163708u, 0x163718u, 0x163720u, 0x163728u, 0x163734u, 0x163740u, 0x163758u, 0x163764u, 0x16376cu, 0x163788u, 0x163790u, 0x1637a4u, 0x1637acu, 0x1637b4u, 0x1637dcu, 0x1637e4u, 0x1637ecu, 0x1637f4u, 0x1637fcu, 0x163804u, 0x16380cu, 0x163814u, 0x16381cu, 0x163824u, 0x16382cu, 0x163834u, 0x16383cu, 0x163844u, 0x16384cu, 0x163854u, 0x16385cu, 0x163864u, 0x16386cu, 0x163874u, 0x16387cu, 0x163884u, 0x16388cu, 0x163894u, 0x16389cu, 0x1638a4u, 0x1638acu, 0x1638b4u, 0x1638bcu, 0x1638c4u, 0x1638ccu, 0x1638d4u, 0x1638dcu, 0x1638e4u, 0x1638e8u, 0x163924u, 0x16392cu, 0x163938u, 0x163940u, 0x163960u, 0x163970u, 0x163978u, 0x163988u, 0x163a10u, 0x163a18u, 0x163a64u, 0x163a88u, 0x163ab0u, 0x163abcu, 0x163accu, 0x163ad4u, 0x163adcu, 0x163af0u, 0x163b30u, 0x163b40u, 0x163b60u, 0x163b70u, 0x163b78u, 0x163b8cu, 0x163b90u);
TMB_PORT_ORIGINAL(0x163500);
TMB_WAITS(0x163500);
