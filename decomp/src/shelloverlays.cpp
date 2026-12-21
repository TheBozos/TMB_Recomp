// TMB decompilation: shelloverlays, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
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

// void shellSetPlayerThatPaused(int player)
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
                if (call.callGuest(8, kClearInputs, cleared, {argIn64(a0, call.reg64(s0))}))
                    return;
            }
            if (stage <= 1)
            {
                if (call.callGuest(8, kShellSound, sounded, {argIn(a0, sound)}))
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
                if (call.callGuest(8, kGetInput, kOneAsked, {argIn(a0, button), argIn64(a1, call.reg64(s0))}))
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
                if (call.callGuest(8, kGetInput, kAnyAsked, {argIn64(a1, call.reg64(s0))}))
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
        call.jumpGuest(kSetColor, {argIn(a0, 0), argIn(a1, r), argIn(a2, g), argIn(a3, b)});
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
        if (call.callGuest(8, kSetSize, kSized, {argIn(a0, 0), argIn(a1, 0x16)}))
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
    const RegVar menuItem{call, a0}; // a0, role 0
    if (sized == 0)
    {
        call.open64(0x10, {{ra, 0}});
        {
            const uint32_t gCurrentMenuSelection = sdata->gCurrentMenuSelection;
            const bool selected = wide(gCurrentMenuSelection) == menuItem.full();
            sized = selected ? kSelectedSized : kOtherSized;
            const uint32_t size = selected ? 0x12 : 0x10;
            call.leave(v0, gCurrentMenuSelection);
            call.leave(a0, 0);
            call.leave(a1, size);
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
    const RegVar menuItem{call, a0}; // a0, role 0
    if (sized == 0)
    {
        call.open64(0x10, {{ra, 0}});
        gCurrentMenuSelection = sdata->gCurrentMenuSelection;
        const bool selected = wide(gCurrentMenuSelection) == menuItem.full();
        {
            const uint32_t itemOffset = menuItem << 2;
            const uint32_t levelTable = sym::mapMenu2LevelNum;
            const uint32_t shell = sdata->shell;
            const uint32_t levelNumAt = itemOffset + levelTable;
            // type: levelNumAt GameData 0x2117e8
            const uint32_t mapMenu2LevelNum = element<&GameData::mapMenu2LevelNum>(levelNumAt);
            const uint32_t levelLockedTable = shell + 0x1a1ccu;
            const uint32_t levelOffset = mapMenu2LevelNum << 2;
            const uint32_t levelLockedAt = levelLockedTable + levelOffset;
            // type: levelLockedAt ShellInfo 0x1a1cc
            levelLocked = element<&ShellInfo::levelLocked>(levelLockedAt);
            call.leave(v0, levelLocked);
            call.leave(v1, levelOffset);
            call.leave(a1, levelLockedAt);
        }
        const bool dark = wide(levelLocked) == 1ull;
        call.leave(a0, 0);
        if (selected)
            sized = dark ? kSelectedDarkSized : kSelectedSized;
        else
            sized = dark ? kOtherDarkSized : kOtherSized;
        if (call.callGuest(8, kSetSize, sized, {argIn(a1, sized == kSelectedSized ? 0x12 : 0x10)}))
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

// void initMapMenu2LevelNum(void): fills mapMenu2LevelNum, the level menu's items' levels: with the shell's +0x1a360
// at 2, the 19 levels 1, 0, 6, 5, 8, 10, 12, 16, 17, 3, 2, 4, 7, 9, 11, 14, 20, 15, 18; otherwise the 10 levels 8,
// 10, 12, 20, 16, 7, 9, 11, 14, 15. The original keeps some in s0-s4 (saved and put back) and leaves the rest in the
// temporaries.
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
// is 1, the answer is 0. Otherwise the shell's +0x1a364, +0x1a384 and +0x1a380 are cleared and the answer is 1. s0
// 0x18000, s1 1.
TMB_ROUTINE(0x1668c8, "saveOnQuitOverlay__Fv", calls, none)
{
    uint32_t saveAnswer;
    uint32_t unlockPending;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUpdateMemoryCardInput = 0x166428, kSaveGame = 0x19eb78, kUpdated = 0x1668e4, kSaved = 0x166910
    };
    const RegVar shellRecord{call, a2}; // a2
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    // Leaving the overlay: v1 0x10000 already.
    const auto quit = [&] {
        {
            const uint32_t quitShellHigh = shellRecord + 0x18000u;
            const uint32_t shell = quitShellHigh;
            // type: shell ShellInfo 0x18000
            fieldAt<&ShellInfo::backFromGame>(shell + 0x2364) = 0;
            fieldAt<&ShellInfo::stayInGame>(shell + 0x2384) = 0;
            fieldAt<&ShellInfo::gameRunning>(shell + 0x2380) = 0;
            call.leave(v0, 1);
            call.leave(v1, quitShellHigh);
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
            const uint32_t shellHigh = shell2 + 0x18000u;
            // type: shellHigh ShellInfo 0x18000
            unlockPending = fieldAt<&ShellInfo::unlockPending>(shellHigh + 0x2188);
            element<&ShellInfo::memCardUi>(shellHigh + 0x1ec0).unlockPrompt = call.reg(s1);
            call.leave(v0, shellHigh);
            call.leave(v1, unlockPending);
            shellRecord = shell2;
            call.leave(s0, 0x18000);
        }
        if (wide(unlockPending) == 0)
        {
            call.leave(v1, 0x10000);
            return quit();
        }
        {
            const uint32_t uiMemCard = shellRecord + 0x19ec0u;
            call.leave(a0, uiMemCard);
            call.leave(a1, 0x54);
        }
        if (call.callGuest(8, kSaveGame, kSaved))
            return;
    }
    else if (call.from != kSaved)
        return;
    const bool saved = call.reg64(v0) != 0;
    shellRecord = sdata->shell;
    call.leave(v1, 0x10000);
    if (saved)
        return quit();
    {
        const uint32_t resultShellHigh = shellRecord + call.reg(s0);
        // type: resultShellHigh ShellInfo 0x18000
        saveAnswer = element<&ShellInfo::memCardUi>(resultShellHigh + 0x1ec0).result;
        call.leave(v0, resultShellHigh);
    }
    const bool stay = wide(saveAnswer) == call.reg64(s1);
    call.leave(v1, 0x10000);
    if (!stay)
        return quit();
    call.leave(v0, 0);
    finish();
}
TMB_RESUMES(0x1668c8, 0x1668e4u, 0x166910u);
TMB_WAITS(0x1668c8);

// int updateMemoryCardInput(void): the memory card screen's input. The shell's +0x19f88 and +0x19fd4 set to 1,
// +0x19ff8, +0x19ffc, +0x1a004 and +0x1a000 cleared; the inputs updated (inputUpdate); then for each player (game +
// 0x1b3db8 of them) its pad (inputGetPlayerPad): button 0x40 sets +0x19ffc, else button 0x10 sets +0x19ff8; then
// 0x4000 sets +0x1a004 (with the shell sound 0x2a when +0x19fa8 is clear) and 0x1000 sets +0x1a000. Each button found
// has the pad's inputs cleared (inputClearInputs). s0 the pad, s1 0x18000, s2 the player, s3 1, s4 0x1b0000.
TMB_ROUTINE(0x166428, "updateMemoryCardInput__Fv", calls, none)
{
    uint64_t input;
    uint64_t inputResult;
    uint64_t inputResult2;
    uint64_t inputResult3;
    uint32_t delay;
    uint32_t playerCount;
    uint32_t playerCount2;
    uint32_t nextPlayer;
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
    const RegVar startShell{call, v0}; // v0, role 13
    const RegVar shellBase{call, v1}; // v1, role 1
    const RegVar cardPad{call, s0}; // s0, role 1
    const RegVar gameHiOffset{call, s4}; // s4, role 1
    const RegVar shellOffset{call, s1}; // s1
    const RegVar playerNumber{call, s2}; // s2
    uint32_t shellHighPart = shellOffset; // what s1 holds (a resume re-enters here)
    uint32_t flagValue = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t gameHighPart = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t player = playerNumber; // what s2 holds (a resume re-enters here)
    const auto finish = [&] {
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    // A button found: the flag at the shell's +0x18000 + flag set (v0 the shell already).
    const auto flag = [&](uint32_t offset) {
        {
            const uint64_t flagPad = call.reg64(s0);
            const uint32_t flagShellHigh = call.reg(v0) + shellHighPart;
            call.write<uint32_t>(flagShellHigh + offset, flagValue);
            call.leave(v0, flagShellHigh);
            call.leave64(a0, flagPad);
        }
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        shellBase = sdata->shell;
        call.open64(0x60, {{s2, 0x20}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
        {
            const uint32_t shellHigh = shellBase + 0x18000u;
            const uint32_t shell = shellHigh;
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).result = 1;
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).interruptState = 1;
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).heldUp = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).heldDown = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).selectPressed = 0;
            element<&ShellInfo::memCardUi>(shell + 0x1ec0).backPressed = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            call.leave(v0, 0x18000);
            call.leave(v1, shellHigh);
            call.leave(a0, 1);
            playerNumber = 0;
            player = playerNumber;
        }
        if (call.callGuest(8, kInputUpdate, kUpdated))
            return;
        at = kUpdated;
    }
    if (at == kUpdated)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t gameHigh = game + 0x1b0000u;
            playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
            call.leave(v0, gameHigh);
            call.leave(v1, 0x1b0000);
            call.leave(a0, playerCount);
            shellOffset = 0x10000;
            shellHighPart = shellOffset;
        }
        if (static_cast<int32_t>(playerCount) <= 0)
            return finish();
        call.leave(s3, 1);
        flagValue = call.reg(s3);
        shellOffset = 0x18000;
        shellHighPart = shellOffset;
        gameHiOffset = 0x1b0000;
        gameHighPart = gameHiOffset;
        at = kNextPlayer;
    }
    for (;;)
    {
        switch (at)
        {
        case kNextPlayer:
            if (call.callGuest(8, kGetPlayerPad, kPadGot, {argIn64(a0, playerNumber.full())}))
                return;
            [[fallthrough]];
        case kPadGot:
            cardPad.setFull(call.reg64(v0));
            if (call.callGuest(8, kGetInput, kAsked40, {argIn(a0, 0x40), argIn64(a1, cardPad.full())}))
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
            if (call.callGuest(8, kGetInput, kAsked10, {argIn(a0, 0x10), argIn64(a1, cardPad.full())}))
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
            if (call.callGuest(8, kGetInput, kAskedStart, {argIn(a0, 0x4000), argIn64(a1, cardPad.full())}))
                return;
            [[fallthrough]];
        case kAskedStart:
            inputResult2 = call.reg64(v0);
        {
            const bool pressed = inputResult2 != 0;
            startShell = sdata->shell;
            if (!pressed)
            {
                at = kStartCleared;
                continue;
            }
            {
                const uint32_t startShellHigh = startShell + shellHighPart;
                // type: startShellHigh ShellInfo 0x18000
                delay = element<&ShellInfo::memCardUi>(startShellHigh + 0x1ec0).delay;
                element<&ShellInfo::memCardUi>(startShellHigh + 0x1ec0).selectPressed = flagValue;
                call.leave(v0, startShellHigh);
                call.leave(v1, delay);
            }
            if (wide(delay) == 0)
            {
                if (call.callGuest(8, kShellSound, kSounded, {argIn(a0, 0x2a)}))
                    return;
            }
        }
            [[fallthrough]];
        case kSounded:
            if (call.callGuest(8, kClearInputs, kStartCleared, {argIn64(a0, cardPad.full())}))
                return;
            [[fallthrough]];
        case kStartCleared:
            if (call.callGuest(8, kGetInput, kAskedSelect, {argIn(a0, 0x1000), argIn64(a1, cardPad.full())}))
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
                nextPlayer = player + 1;
                const uint32_t nextGameHigh = game2 + gameHighPart;
                playerCount2 = fieldAt<&TheGame::playerCount>(nextGameHigh + 0x3db8);
                call.leave(v1, nextGameHigh);
                playerNumber = nextPlayer;
                player = playerNumber;
            }
            const bool more = static_cast<int32_t>(nextPlayer) < static_cast<int32_t>(playerCount2);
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

// int wonLevelOverlay(void): the won-level screen. On level 0xe (the shell's +0x1a354) with +0x1a35c at 1: the entry
// of the 14 at shell + 0x1a2c8 matching +0x19da4 (the last one found, else the first) picks a flag at +0x1a258 + 4 *
// entry; at 1 it moves to +0x1a188 (and is cleared). Then the memory card's input (updateMemoryCardInput). Unless on
// that level: the game is saved (UiMemCard::saveGame(shell + 0x19ec0, 0x54)); while that answers 0 with +0x19f88 at 1
// the answer is 0; with +0x1a188 set the card is reset (UiMemCard::reset(shell + 0x19ec0, 1)), +0x19fe4 set, the
// answer 0. Otherwise the screen ends: +0x1a364 set (when +0x1a35c is 1 or 4, +0x1a384 cleared; else +0x1a384 set),
// +0x1a380 cleared, the card reset, the answer 1. s0 1 on that level (then 0x18000).
TMB_ROUTINE(0x167278, "wonLevelOverlay__Fv", calls, none)
{
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t shell5;
    uint32_t shellHigh;
    uint32_t storyShellHigh;
    uint32_t level2;
    uint32_t saveAnswer;
    uint32_t shell2;
    uint32_t storyMovie2State;
    uint32_t unlockPending;
    uint64_t carMismatch;
    uint32_t storyStateAt;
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
    const RegVar carSlot{call, v1}; // v1, role 4,5
    const RegVar carSelectCursor{call, a0}; // a0, role 4
    const RegVar shellBase{call, a2}; // a2, role 7
    const RegVar matchIndex{call, a3}; // a3, role 3
    const RegVar onLevel14{call, s0}; // s0, role 2
    const RegVar shellPartOffset{call, s0}; // s0, role 3
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    // The screen ends (v0 0x10000 already).
    const auto end = [&] {
        {
            const uint32_t endShellHigh = call.reg(a2) + 0x18000u;
            call.leave(v1, endShellHigh);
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
            const uint32_t runningShellHigh = call.reg(a2) + 0x18000;
            const uint32_t memCardUiAt = call.reg(a2) + 0x19ec0;
            call.write<uint32_t>(runningShellHigh + 0x2380, 0);
            call.leave(v0, runningShellHigh);
            call.leave(a0, memCardUiAt);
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
            shellHigh = shell2 + 0x18000u;
            level2 = fieldAt<&ShellInfo::level>(shellHigh + 0x2354);
            call.leave(v0, 0xe);
            call.leave(v1, level2);
            call.leave(a1, shellHigh);
            call.leave(a2, shell2);
            call.leave(a3, 0);
            call.leave(t0, shell2);
            call.leave(s0, 0);
        }
        if (wide(level2) == 0xeull)
        {
            // type: a1 ShellInfo 0x18000
            gameMode2 = fieldAt<&ShellInfo::gameMode>(shellHigh + 0x235c);
            onLevel14 = 1;
            const bool other = wide(gameMode2) != 1ull;
            call.leave(v0, 0x10000);
            if (!other)
            {
                // type: a1 ShellInfo 0x18000
                {
                    const uint32_t playerCar = element<&ShellInfo::playerCar>(shellHigh + 0x1da4);
                    const uint32_t carSelectIds = shell2 + 0x1a2c8u;
                    at = kNextEntry;
                    call.leave(v0, 0x1a2c8);
                    carSlot = 0;
                    carSelectCursor = carSelectIds;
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
                const uint32_t carSelectId = element<&ShellInfo::carSelectId>(carSelectCursor);
                const uint32_t nextCarSelectAt = carSelectCursor + 4;
                carMismatch = call.reg64(a1) ^ wide(carSelectId);
                call.leave64(v0, carMismatch);
                call.leave(a0, nextCarSelectAt);
            }
            if (carMismatch == 0)
                matchIndex.setFull(call.reg64(v1));
            carSlot = carSlot + 1;
            const bool more = static_cast<int32_t>(carSlot) < 14;
            call.leave(v0, more);
            if (!more)
                break;
            if (call.checkpoint(32, kNextEntry))
                return;
        }
        {
            const uint32_t matchOffset = matchIndex << 2;
            storyShellHigh = call.reg(t0) + 0x18000u;
            const uint32_t storyStates = storyShellHigh + 0x2258;
            storyStateAt = storyStates + matchOffset;
            storyMovie2State = element<&ShellInfo::storyMovie2State>(storyStateAt);
            call.leave(v0, storyMovie2State);
            call.leave(v1, storyStateAt);
            call.leave(a0, matchOffset);
            call.leave(a1, 1);
            call.leave(a2, storyShellHigh);
        }
        if (wide(storyMovie2State) == 1ull)
        {
            // type: a2 ShellInfo 0x18000
            fieldAt<&ShellInfo::unlockPending>(storyShellHigh + 0x2188) = storyMovie2State;
            // type: v1 ShellInfo 0x1a258
            element<&ShellInfo::storyMovie2State>(storyStateAt) = 0;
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
        const bool level = onLevel14.full() != 0;
        call.leave(a2, sdata->shell);
        if (level)
        {
            call.leave(v0, 0x10000);
            return end();
        }
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t uiMemCard2 = shell3 + 0x19ec0;
            call.leave(v0, shell3);
            call.leave(a0, uiMemCard2);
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
        shellBase = shell5;
        if (!saved)
        {
            {
                const uint32_t uiMemCard = shell5 + 0x18000;
                saveAnswer = as<UiMemCard>(uiMemCard + 0x1ec0)->result;
                call.leave(v1, saveAnswer);
                call.leave(a0, 1);
            }
            const bool stay = wide(saveAnswer) == 1ull;
            call.leave(v0, 0);
            if (stay)
                return finish();
        }
        const bool level = onLevel14.full() != 0;
        call.leave(v0, 0x10000);
        if (level)
            return end();
        {
            const uint32_t unlockShellHigh = shellBase + 0x18000u;
            unlockPending = fieldAt<&ShellInfo::unlockPending>(unlockShellHigh + 0x2188);
            call.leave(v0, unlockShellHigh);
            call.leave(v1, unlockPending);
            call.leave(a0, 0x10000);
            shellPartOffset = 0x18000;
        }
        if (wide(unlockPending) == 0)
        {
            call.leave(v0, 0x10000);
            return end();
        }
        if (call.callGuest(8, kReset, kResetAfterSave, {argIn(a1, 1), argIn(a0, shellBase + 0x19ec0)}))
            return;
        at = kResetAfterSave;
    }
    if (at == kResetAfterSave)
    {
        {
            const uint32_t shell4 = sdata->shell;
            const uint32_t promptShellHigh = shell4 + shellPartOffset;
            // type: promptShellHigh ShellInfo 0x18000
            element<&ShellInfo::memCardUi>(promptShellHigh + 0x1ec0).unlockPrompt = 1;
            call.leave(v0, 0);
            call.leave(v1, promptShellHigh);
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
    const RegVar menuChoice{call, s0}; // s0, role 1
    const RegVar answerCell{call, s1}; // s1, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.leave(a1, 0xffffffffu);
        answerCell.setFull(call.reg64(a0));
        draf_shelloverlaysTexts(call, kTexts, 12, a2);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected, {argIn(a0, 2)}))
            return;
        [[fallthrough]];
    case kSelected:
        menuChoice.setFull(call.reg64(v0));
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kYesFont, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kYesFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kYesPrinted))
            return;
        [[fallthrough]];
    case kYesPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kNoFont, {argIn(a0, 1)}))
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
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked, {argIn(a0, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (confirmed)
        {
            call.leave(v0, 1);
            if (menuChoice.full() == 0)
                as<IntCell>(answerCell)->value = 0;
            else
            {
                if (menuChoice.full() == 1ull)
                    as<IntCell>(answerCell)->value = 0;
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
    const RegVar shellBase{call, a0}; // a0, role 13
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        call.leave(a0, 2);
        draf_shelloverlaysTexts(call, kTexts, 16, a2);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected, {argIn(a1, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kSelected:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kYesFont, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kYesFont:
        if (draf_shelloverlaysPrint(call, 0, 0x76, kYesPrinted))
            return;
        [[fallthrough]];
    case kYesPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kNoFont, {argIn(a0, 1)}))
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
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked, {argIn(a0, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        shellBase = sdata->shell;
        if (!confirmed)
        {
            call.leave(v0, 0);
            break;
        }
        {
            const uint32_t shellPart = draf_shelloverlaysShellPart;
            const uint32_t shellHigh = shellBase + draf_shelloverlaysShellPart;
            fieldAt<&ShellInfo::gameRunning>(shellHigh + 0x2380) = 0;
            fieldAt<&ShellInfo::stayInGame>(shellHigh + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, shellPart);
            call.leave(a0, shellHigh);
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
    const RegVar infoPart{call, v0}; // v0, role 3,14,15
    const RegVar wantsExit{call, v0}; // v0, role 11
    const RegVar menuChoice{call, s1}; // s1, role 1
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
        menuChoice.setFull(call.reg64(v0));
        call.leave(a1, kFormat);
        call.leave(a0, as<WonEnduranceOverlayFrame>(call.sp())->titleText);
        infoPart = shellPart();
        // type: v0 ShellInfo 0x18000
        if (call.callGuest(8, draf_shelloverlaysSprintf, kFormatted, {argIn(a2, fieldAt<&ShellInfo::enduranceAiIndex>(infoPart + 0x1e34) + 1)}))
            return;
        [[fallthrough]];
    case kFormatted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont, {argIn(a0, 1)}))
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
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked, {argIn(a0, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kChecked:
        if (wantsExit.full() == 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        if (menuChoice.full() != 0)
        {
            call.leave(v0, 1);
            if (menuChoice.full() != 1ull)
                goto done;
            infoPart = shellPart();
            // type: v0 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(infoPart + 0x2380) = 0;
            goto cleared;
        }
        call.leave(a0, sdata->game);
        infoPart = shellPart();
        // type: v0 ShellInfo 0x18000
        fieldAt<&ShellInfo::enduranceKills>(infoPart + 0x1e38) = 0;
        // type: v0 ShellInfo 0x18000
        fieldAt<&ShellInfo::enduranceAiIndex>(infoPart + 0x1e34) = 0;
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSaved))
            return;
        [[fallthrough]];
    case kSaved:
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers, {argIn(a0, sdata->shell)}))
            return;
        [[fallthrough]];
    case kPlayers:
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay, {argIn(a0, sdata->game)}))
            return;
        [[fallthrough]];
    case kReplay:
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives, {argIn(a0, sdata->shell)}))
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
    const RegVar menuChoice{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(a0, 2);
        draf_shelloverlaysTexts(call, kTexts, 12, a2);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected, {argIn(a1, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kSelected:
        menuChoice.setFull(call.reg64(v0));
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kRepeatFont, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kRepeatFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kRepeatPrinted, 0x117, draf_shelloverlaysPrintAt))
            return;
        [[fallthrough]];
    case kRepeatPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont, {argIn(a0, 1)}))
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
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked, {argIn(a0, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!confirmed)
            goto done;
        call.leave(v0, 1);
        if (menuChoice.full() != 0)
        {
            if (menuChoice.full() != 1ull)
                goto done;
            {
                const uint32_t shell = sdata->shell;
                const uint32_t quitShellPart = draf_shelloverlaysShellPart;
                const uint32_t quitShellHigh = shell + draf_shelloverlaysShellPart;
                fieldAt<&ShellInfo::gameRunning>(quitShellHigh + 0x2380) = 0;
                fieldAt<&ShellInfo::stayInGame>(quitShellHigh + 0x2384) = 0;
                call.leave(v0, 1);
                call.leave(v1, quitShellHigh);
            }
            goto done;
        }
        {
            const uint32_t game = sdata->game;
            const uint32_t gameHigh = game + 0x1b0000;
            level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
            call.leave(v0, gameHigh);
            call.leave(v1, level);
            call.leave(a0, 3);
            call.leave(a1, game);
        }
        if (wide(level) != 3ull)
        {
            if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSaved, {argIn64(a0, call.reg64(a1))}))
                return;
            goto saved;
        }
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kModePlayers, {argIn(a0, sdata->shell)}))
            return;
    }
        [[fallthrough]];
    case kModePlayers:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t modeShellPart = draf_shelloverlaysShellPart;
            const uint32_t modeShellHigh = shell2 + draf_shelloverlaysShellPart;
            fieldAt<&ShellInfo::stayInGame>(modeShellHigh + 0x2384) = 1;
            fieldAt<&ShellInfo::gameRunning>(modeShellHigh + 0x2380) = 0;
            call.leave(v0, 1);
            call.leave(v1, modeShellHigh);
            call.leave(a0, 1);
        }
        goto done;
    case kSaved:
    saved:
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers, {argIn(a0, sdata->shell)}))
            return;
        [[fallthrough]];
    case kPlayers:
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay, {argIn(a0, sdata->game)}))
            return;
        [[fallthrough]];
    case kReplay:
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives, {argIn(a0, sdata->shell)}))
            return;
        [[fallthrough]];
    case kLives:
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t replayShellPart = draf_shelloverlaysShellPart;
            const uint32_t replayShellHigh = shell3 + replayShellPart;
            fieldAt<&ShellInfo::gameRunning>(replayShellHigh + 0x2380) = 1;
            fieldAt<&ShellInfo::stayInGame>(replayShellHigh + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, replayShellPart);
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
    const RegVar menuChoice{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(a0, 2);
        draf_shelloverlaysTexts(call, kTexts, 12, a2);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected, {argIn(a1, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kSelected:
        menuChoice.setFull(call.reg64(v0));
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont, {argIn(a0, 1)}))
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
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked, {argIn(a0, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!confirmed)
            goto done;
        call.leave(v0, 1);
        if (menuChoice.full() != 0)
        {
            if (menuChoice.full() != 1ull)
                goto done;
            {
                const uint32_t shell = sdata->shell;
                const uint32_t quitShellPart = draf_shelloverlaysShellPart;
                const uint32_t quitShellHigh = shell + draf_shelloverlaysShellPart;
                fieldAt<&ShellInfo::gameRunning>(quitShellHigh + 0x2380) = 0;
                fieldAt<&ShellInfo::stayInGame>(quitShellHigh + 0x2384) = 0;
                call.leave(v0, 1);
                call.leave(v1, quitShellHigh);
            }
            goto done;
        }
        {
            const uint32_t game = sdata->game;
            const uint32_t gameHigh = game + 0x1b0000u;
            level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
            const uint32_t shell2 = sdata->shell;
            call.leave(v0, gameHigh);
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
            const uint32_t modeShellPart = draf_shelloverlaysShellPart;
            const uint32_t modeShellHigh = shell3 + draf_shelloverlaysShellPart;
            fieldAt<&ShellInfo::stayInGame>(modeShellHigh + 0x2384) = 1;
            fieldAt<&ShellInfo::gameRunning>(modeShellHigh + 0x2380) = 0;
            call.leave(v0, 1);
            call.leave(v1, modeShellHigh);
            call.leave(a0, 1);
        }
        goto done;
    case kPlayers:
    players:
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay, {argIn(a0, sdata->game)}))
            return;
        [[fallthrough]];
    case kReplay:
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives, {argIn(a0, sdata->shell)}))
            return;
        [[fallthrough]];
    case kLives:
        {
            const uint32_t shell4 = sdata->shell;
            const uint32_t replayShellPart = draf_shelloverlaysShellPart;
            const uint32_t replayShellHigh = shell4 + replayShellPart;
            fieldAt<&ShellInfo::gameRunning>(replayShellHigh + 0x2380) = 1;
            fieldAt<&ShellInfo::stayInGame>(replayShellHigh + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, replayShellPart);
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
// (Shell::m_nextLevelMap, two words per level, the level at the shell's +0x18000 + 0x2354) named by their screen
// names (Shell::m_levelScreenName, 32 bytes each) under "CHOOSE A LEVEL!" (the table at 0x4e8750 copied to sp; its
// first two entries unused here). The selection of 2 (getCurrentMenuSelection(2, -1)); on a confirm
// (checkInputForExit(-1)) the selected one (0 or 1) becomes the level (+0x2354) and 1 is returned; else 0. s0 the
// level, then the second entry's address, s1 m_nextLevelMap, s2 m_levelScreenName, s3 0x18000, s4 the first entry's
// address, s5 the selection.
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
    const RegVar wantsExit{call, v0}; // v0, role 11
    const RegVar shellBase{call, v0}; // v0, role 15
    const RegVar currentLevel{call, s0}; // s0, role 1
    const RegVar secondNextAt{call, s0}; // s0, role 2
    const RegVar levelPairAt{call, s4}; // s4, role 1
    const RegVar menuChoice{call, s5}; // s5, role 1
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
            const uint32_t shellPart = draf_shelloverlaysShellPart;
            const uint32_t shellHigh = sdata->shell + shellPart;
            call.leave(v0, shellHigh);
            call.leave(s3, shellPart);
        }
        draf_shelloverlaysTexts(call, kTexts, 12, v1, a3, a0, a1);
        call.leave(a0, 2);
        call.leave(a1, 0xffffffffu);
        // type: v0 ShellInfo 0x18000
        currentLevel = fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354);
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected))
            return;
    }
        [[fallthrough]];
    case kSelected:
        menuChoice.setFull(call.reg64(v0));
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kFirstFont, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kFirstFont:
        {
            const uint32_t nextLevelMap = sym::Shell_m_nextLevelMap;
            const uint32_t levelPairOffset = currentLevel << 3;
            const uint32_t levelScreenNames = sym::Shell_m_levelScreenName;
            const uint32_t nextLevelPair = levelPairOffset + nextLevelMap;
            // type: nextLevelPair NextLevelPair
            call.leave(v0, levelPairOffset);
            call.leave(a0, 0);
            call.leave(a1, 0x140);
            call.leave(a2, 0x6b);
            call.leave(s1, nextLevelMap);
            call.leave(s2, levelScreenNames);
            levelPairAt = nextLevelPair;
        }
        name(levelPairAt);
        if (call.callGuest(8, draf_shelloverlaysPrintXY, kFirstPrinted))
            return;
        [[fallthrough]];
    case kFirstPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kSecondFont, {argIn(a0, 1)}))
            return;
        [[fallthrough]];
    case kSecondFont:
        secondNextAt = ((currentLevel << 3) | 4) + call.reg(s1);
        // type: s0 NextLevelPair 0x4
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0x76);
        name(secondNextAt);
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
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked, {argIn(a0, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kChecked:
        if (wantsExit.full() == 0)
        {
            call.leave(v0, 0);
            break;
        }
        if (menuChoice.full() != 0)
        {
            call.leave(v0, 1);
            if (menuChoice.full() != 1ull)
                break;
            call.leave(v0, sdata->shell);
            call.leave(v1, as<NextLevelPair>(secondNextAt - 0x4)->secondNext);
        }
        else
        {
            shellBase = sdata->shell;
            // type: s4 NextLevelPair
            call.leave(v1, as<NextLevelPair>(levelPairAt)->firstNext);
        }
        {
            const uint32_t levelShellHigh = shellBase + call.reg(s3);
            fieldAt<&ShellInfo::level>(levelShellHigh + 0x2354) = call.reg(v1);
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

// bool lostLevelOverlay(void): out of lives ("NO LIVES LEFT!" over "REPLAY" and "QUIT", the table at 0x4e8800 copied
// to sp, printed at fixed places: fontSpritePrintXY). When the shell's +0x18000 + 0x2188 is set, the memory card is
// offered first: +0x1fe4 set, the card's input (updateMemoryCardInput), the save screen (UiMemCard::saveGame on the
// shell's +0x19ec0, 0x54); unless it returns non-zero or +0x1f88 is not 1 that ends it with 0; else the card's +0x1ec
// set. Then the selection of 2 (getCurrentMenuSelection(2, -1)), the items and the title; on a confirm
// (checkInputForExit(-1)): REPLAY (0) by the game type (+0x235c): types 1 and 4 in the game mode (game + 0x1b3db0)
// 0x14 or 3, and type 2 in mode 3, restart the players only (Shell::InitPlayers; +0x2384 set, +0x2380 cleared); the
// other modes of those types save the players' state and restart the game (TheGame::SavePlayerState,
// Shell::InitPlayers, TheGame::InitForReplay, Shell::InitPlayerLives) and set +0x2380, clearing +0x2384, as any other
// type does without the restart; QUIT (1) clears +0x2364, +0x2384 and +0x2380. A confirm returns 1, else 0. s0
// 0x18000, then the selection, then 0x18000 again; s1 1; a2 the shell.
TMB_ROUTINE(0x166590, "lostLevelOverlay__Fv", calls, none)
{
    uint32_t shell;
    uint64_t saveGame;
    uint32_t gameMode;
    uint32_t level;
    uint32_t saveAnswer;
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
    const RegVar shellBase{call, a2}; // a2, role 4
    const RegVar shellPartOffset{call, s0}; // s0, role 1,3
    const RegVar menuChoice{call, s0}; // s0, role 2
    // The game mode (game + 0x1b3db0); a0 the game.
    const auto mode = [&] {
        {
            const uint32_t game2 = sdata->game;
            const uint32_t modeGameHigh = game2 + 0x1b0000;
            call.leave(v0, modeGameHigh);
            call.leave(a0, game2);
        }
        return fieldAt<&TheGame::level>(call.reg(v0) + 0x3db0);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0x10}, {ra, 0x30}, {s1, 0x20}});
        shellPartOffset = draf_shelloverlaysShellPart;
        call.leave(v1, sdata->shell);
        draf_shelloverlaysTexts(call, kTexts, 12, v0, a3, a0, a1);
        {
            const uint32_t shellHigh = call.reg(v1) + shellPartOffset;
            unlockPending = fieldAt<&ShellInfo::unlockPending>(shellHigh + 0x2188);
            call.leave(v0, unlockPending);
            call.leave(v1, shellHigh);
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
            const uint32_t shell2PlusKMemCard = shell2 + kMemCard;
            call.leave(v0, shell2);
            call.leave(a0, shell2PlusKMemCard);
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
        shellBase = shell;
        if (!saved)
        {
            {
                const uint32_t resultShellHigh = shell + shellPartOffset;
                // type: resultShellHigh ShellInfo 0x18000
                saveAnswer = element<&ShellInfo::memCardUi>(resultShellHigh + 0x1ec0).result;
                call.leave(v1, saveAnswer);
            }
            const bool again = wide(saveAnswer) != call.reg64(s1);
            call.leave(v0, 0x10000);
            if (!again)
            {
                call.leave(v0, 0);
                goto done;
            }
        }
        {
            const uint32_t memCardUiAt = shellBase + kMemCard;
            // type: memCardUiAt ShellInfo 0x19ec0
            element<&ShellInfo::memCardUi>(memCardUiAt).vsyncCallbackInstalled = 1;
            call.leave(v0, memCardUiAt);
            call.leave(v1, 1);
        }
    }
    menu:
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected, {argIn(a0, 2), argIn(a1, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kSelected:
        menuChoice.setFull(call.reg64(v0));
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted, 0x118, draf_shelloverlaysPrintAt))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont, {argIn(a0, 1)}))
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
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked, {argIn(a0, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!confirmed)
            goto done;
        call.leave(v0, 1);
        if (menuChoice.full() != 0)
        {
            if (menuChoice.full() != 1ull)
                goto done;
            {
                const uint32_t quitShellHigh = sdata->shell + draf_shelloverlaysShellPart;
                const uint32_t quitShellPart = draf_shelloverlaysShellPart;
                fieldAt<&ShellInfo::backFromGame>(quitShellHigh + 0x2364) = 0;
                fieldAt<&ShellInfo::stayInGame>(quitShellHigh + 0x2384) = 0;
                fieldAt<&ShellInfo::gameRunning>(quitShellHigh + 0x2380) = 0;
                call.leave(v0, 1);
                call.leave(v1, quitShellHigh);
            }
            goto done;
        }
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t shellPart = draf_shelloverlaysShellPart;
            const uint32_t typeShellHigh = shell3 + shellPart;
            gameMode = fieldAt<&ShellInfo::gameMode>(typeShellHigh + 0x235c);
            call.leave(v0, typeShellHigh);
            call.leave(v1, gameMode);
            call.leave(a2, shell3);
            shellPartOffset = shellPart;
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
                const uint32_t gameHigh = game3 + 0x1b0000;
                level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
                call.leave(v0, gameHigh);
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
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kModePlayers, {argIn64(a0, call.reg64(a2))}))
            return;
        [[fallthrough]];
    case kModePlayers:
        {
            const uint32_t shell4 = sdata->shell;
            const uint32_t modeShellHigh = shell4 + shellPartOffset;
            fieldAt<&ShellInfo::stayInGame>(modeShellHigh + 0x2384) = call.reg(s1);
            fieldAt<&ShellInfo::gameRunning>(modeShellHigh + 0x2380) = 0;
            call.leave(v0, 1);
            call.leave(v1, modeShellHigh);
        }
        goto done;
    restart:
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kSavedState))
            return;
        [[fallthrough]];
    case kSavedState:
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers, {argIn(a0, sdata->shell)}))
            return;
        [[fallthrough]];
    case kPlayers:
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay, {argIn(a0, sdata->game)}))
            return;
        [[fallthrough]];
    case kReplay:
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives, {argIn(a0, sdata->shell)}))
            return;
        [[fallthrough]];
    case kLives:
        call.leave(a2, sdata->shell);
    lives:
        {
            const uint32_t livesShellHigh = call.reg(a2) + draf_shelloverlaysShellPart;
            fieldAt<&ShellInfo::gameRunning>(livesShellHigh + 0x2380) = 1;
            fieldAt<&ShellInfo::stayInGame>(livesShellHigh + 0x2384) = 0;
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
// (checkInputForExit(pad)). REPLAY (0): +0x1e40 and +0x1e44 cleared, +0x1da8 and +0x1da4 set from +0x1db4, each
// active vehicle (+0x580 == 1; the game's vehicles 0x2d00 bytes apart, game + 0x1b3db4 of them) cleaned up
// (Vehicle::vehicleCleanUp), the game cleaned up (TheGame::CleanUpForLastMan) and the players' state saved
// (TheGame::SavePlayerState); in the game mode 3 (game + 0x1b3db0) the players restarted (Shell::InitPlayers) with
// +0x2384 set and +0x2380 cleared, else the game restarted (Shell::InitPlayers, TheGame::InitForReplay,
// Shell::InitPlayerLives) with +0x2380 set and +0x2384 cleared. QUIT (1) clears both. A confirm returns 1, else 0. s0
// the winner, then the vehicle's offset; s1 the vehicle; s2 the selection, then 0x1b0000; s3 1.
TMB_ROUTINE(0x1661c0, "wonLastManStandingLevelOverlay__Fv", calls, none)
{
    uint32_t level;
    uint32_t roundWinner;
    uint32_t state;
    uint32_t hasVehicles;
    uint32_t moreVehicles;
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
    const RegVar theGame{call, a2}; // a2, role 14
    const RegVar winnerPlayer{call, s0}; // s0, role 2
    const RegVar vehicleOffset{call, s0}; // s0, role 3
    const RegVar menuChoice{call, s2}; // s2, role 1
    const RegVar gameHighOffset{call, s2}; // s2, role 2
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        call.leave(v0, draf_shelloverlaysShellPart);
        call.leave(v1, sdata->shell);
        draf_shelloverlaysTexts(call, kTexts, 12, a0, 8, a1, a2);
        {
            const uint32_t shellHigh = call.reg(v1) + call.reg(v0);
            roundWinner = fieldAt<&ShellInfo::roundWinner>(shellHigh + 0x23a4);
            const uint32_t titleText = as<WonLastManStandingLevelOverlayFrame>(call.sp())->titleText;
            call.leave(v1, shellHigh);
            call.leave(a0, titleText);
            call.leave(a1, 0x4f0000);
            call.leave(s0, roundWinner);
        }
        if (static_cast<int64_t>(wide(roundWinner)) < 0)
        {
            call.leave(a1, kTieText);
            winnerPlayer = 0;
            if (call.callGuest(8, draf_shelloverlaysSprintf, kTie))
                return;
            goto formatted;
        }
        if (call.callGuest(8, draf_shelloverlaysSprintf, kFormatted, {argIn(a1, kWinsText), argIn(a2, winnerPlayer + 1)}))
            return;
        [[fallthrough]];
    case kTie:
    case kFormatted:
    formatted:
        if (call.callGuest(8, kGetPlayerPad, kPad, {argIn64(a0, winnerPlayer.full())}))
            return;
        [[fallthrough]];
    case kPad:
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected, {argIn64(a1, call.reg64(v0)), argIn(a0, 2)}))
            return;
        [[fallthrough]];
    case kSelected:
        menuChoice.setFull(call.reg64(v0));
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont, {argIn(a0, 1)}))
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
        if (call.callGuest(8, kGetPlayerPad, kExitPad, {argIn64(a0, winnerPlayer.full())}))
            return;
        [[fallthrough]];
    case kExitPad:
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked, {argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool confirmed = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!confirmed)
            goto done;
        call.leave(v0, 1);
        if (menuChoice.full() != 0)
        {
            if (menuChoice.full() != 1ull)
                goto done;
            {
                const uint32_t quitShellHigh = sdata->shell + draf_shelloverlaysShellPart;
                const uint32_t quitShellPart = draf_shelloverlaysShellPart;
                fieldAt<&ShellInfo::gameRunning>(quitShellHigh + 0x2380) = 0;
                fieldAt<&ShellInfo::stayInGame>(quitShellHigh + 0x2384) = 0;
                call.leave(v0, 1);
                call.leave(v1, quitShellHigh);
            }
            goto done;
        }
        {
            const uint32_t replayShellPart = draf_shelloverlaysShellPart;
            const uint32_t game = sdata->game;
            const uint32_t replayShellHigh = sdata->shell + draf_shelloverlaysShellPart;
            // type: replayShellHigh ShellInfo 0x18000
            const uint32_t aiCar = element<&ShellInfo::aiCar>(replayShellHigh + 0x1db4);
            const uint32_t gameHigh = game + 0x1b0000;
            element<&ShellInfo::lastManRounds>(replayShellHigh + 0x1e40) = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            element<&ShellInfo::playerCar>(replayShellHigh + 0x1da8) = aiCar;
            element<&ShellInfo::lastManRounds>(replayShellHigh + 0x1e44) = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            element<&ShellInfo::playerCar>(replayShellHigh + 0x1da4) = aiCar;
            const uint32_t vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
            hasVehicles = static_cast<int64_t>(menuChoice.full()) < static_cast<int64_t>(wide(vehicleCount)) ? 1 : 0;
            call.leave(v0, hasVehicles);
            call.leave(v1, replayShellHigh);
            call.leave(a0, gameHigh);
            call.leave(a1, aiCar);
            theGame = game;
            call.leave(s1, 0);
        }
        if (wide(hasVehicles) == 0)
            goto cleanUp;
        call.leave(s3, 1);
        gameHighOffset = 0x1b0000;
        vehicleOffset = 0;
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
            const uint32_t vehicle2 = theGame + vehicleOffset;
            state = as<Vehicle>(vehicle2)->state;
            const uint32_t vehicleGameHigh = theGame + gameHighOffset;
            call.leave(v0, state);
            call.leave(v1, vehicleGameHigh);
            call.leave(a0, vehicle2);
        }
        if (wide(state) == call.reg64(s3))
        {
            if (call.callGuest(8, kVehicleCleanUp, kCleaned))
                return;
        cleaned:
            {
                const uint32_t game2 = sdata->game;
                const uint32_t cleanedGameHigh = game2 + gameHighOffset;
                call.leave(v1, cleanedGameHigh);
                call.leave(a2, game2);
            }
        }
        {
            const uint32_t nextVehicleIndex = call.reg(s1) + 1;
            // type: v1 TheGame 0x1b0000
            const uint32_t vehicleCount2 = fieldAt<&TheGame::vehicleCount>(call.reg(v1) + 0x3db4);
            moreVehicles = static_cast<int64_t>(wide(nextVehicleIndex)) < static_cast<int64_t>(wide(vehicleCount2)) ? 1 : 0;
            const uint32_t nextVehicleOffset = vehicleOffset + kVehicleSize;
            call.leave(v0, moreVehicles);
            call.leave(s0, nextVehicleOffset);
            call.leave(s1, nextVehicleIndex);
        }
        if (wide(moreVehicles) != 0)
        {
            if (call.checkpoint(32, kVehicle))
                return;
            goto vehicle;
        }
    }
cleanUp:
    if (call.callGuest(8, kCleanUpForLastMan, kGameCleaned, {argIn(a0, sdata->game)}))
        return;
gameCleaned:
    {
        {
            const uint32_t game3 = sdata->game;
            const uint32_t modeGameHigh = game3 + 0x1b0000;
            level = fieldAt<&TheGame::level>(modeGameHigh + 0x3db0);
            call.leave(v0, modeGameHigh);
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
    if (call.callGuest(8, draf_shelloverlaysInitPlayers, kModePlayers, {argIn(a0, sdata->shell)}))
        return;
modePlayers:
    {
        const uint32_t shell = sdata->shell;
        const uint32_t modeShellPart = draf_shelloverlaysShellPart;
        const uint32_t modeShellHigh = shell + draf_shelloverlaysShellPart;
        fieldAt<&ShellInfo::stayInGame>(modeShellHigh + 0x2384) = 1;
        fieldAt<&ShellInfo::gameRunning>(modeShellHigh + 0x2380) = 0;
        call.leave(v0, 1);
        call.leave(v1, modeShellHigh);
        call.leave(a0, 1);
    }
    goto done;
saved:
    if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers, {argIn(a0, sdata->shell)}))
        return;
players:
    if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay, {argIn(a0, sdata->game)}))
        return;
replay:
    if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives, {argIn(a0, sdata->shell)}))
        return;
lives:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t livesShellPart = draf_shelloverlaysShellPart;
        const uint32_t livesShellHigh = shell2 + livesShellPart;
        fieldAt<&ShellInfo::gameRunning>(livesShellHigh + 0x2380) = 1;
        fieldAt<&ShellInfo::stayInGame>(livesShellHigh + 0x2384) = 0;
        call.leave(v0, 1);
        call.leave(v1, livesShellPart);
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
// with +0x1f88 at 1 ends it with 0; else the best raised to the kills. Then with the card screen on, the card is
// reset (UiMemCard::reset(true)), +0x1fe4 set and 0 returned. Else the selection of 2 (getCurrentMenuSelection(2,
// -1)), the items and the title; on a confirm (checkInputForExit(-1)): REPLAY (0) resets the card (reset(true))
// noting whether +0x1f88 was non-zero in the card's +0x1ec, clears the kills and +0x1e34, cleans up the game
// (TheGame::CleanUpForEndurance), saves the players' state and restarts the game (TheGame::SavePlayerState,
// Shell::InitPlayers, TheGame::InitForReplay, Shell::InitPlayerLives), +0x2380 set and +0x2384 cleared; QUIT (1)
// clears both. A confirm returns 1, else 0. s0 0x18000 (0x19ec0 after REPLAY), s1 the selection, s2 0x18000; a2 the
// shell.
TMB_ROUTINE(0x166ea8, "lostEnduranceOverlay__Fv", calls, none)
{
    uint32_t shell4;
    uint64_t saveEndurance;
    uint32_t shellHigh;
    uint32_t enduranceKills3;
    uint32_t saveAnswer;
    uint32_t unlockPending;
    uint32_t unlockPending2;
    uint32_t killsBeatBest;
    uint32_t raiseBest;
    uint32_t bestShellHigh;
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
    const RegVar theShell{call, a2}; // a2, role 5
    const RegVar wantsExit{call, v0}; // v0, role 22
    const RegVar shellPartOffset{call, s0}; // s0, role 1,2
    const RegVar menuChoice{call, s1}; // s1, role 1
    const RegVar cardHadResult{call, s1}; // s1, role 2
    const RegVar replayPartOffset{call, s2}; // s2, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s0, 0x10}, {ra, 0x40}, {s2, 0x30}, {s1, 0x20}});
        shellPartOffset = draf_shelloverlaysShellPart;
        call.leave(a2, sdata->shell);
        draf_shelloverlaysTexts(call, kTexts, 12, v0, a3, v1, a0);
        {
            shellHigh = call.reg(a2) + shellPartOffset;
            unlockPending = fieldAt<&ShellInfo::unlockPending>(shellHigh + 0x2188);
            call.leave(v0, unlockPending);
            call.leave(a0, shellHigh);
        }
        if (wide(unlockPending) == 0)
        {
            // type: a0 ShellInfo 0x18000
            {
                const uint32_t enduranceKills = fieldAt<&ShellInfo::enduranceKills>(shellHigh + 0x1e38);
                // type: a0 ShellInfo 0x18000
                const uint32_t enduranceBest = fieldAt<&ShellInfo::enduranceBest>(shellHigh + 0x1e3c);
                killsBeatBest = static_cast<int64_t>(wide(enduranceBest)) < static_cast<int64_t>(wide(enduranceKills)) ? 1 : 0;
                call.leave(v0, killsBeatBest);
                call.leave(v1, enduranceKills);
            }
            if (wide(killsBeatBest) == 0)
                goto screen;
        }
        if (call.callGuest(8, kUpdateMemoryCardInput, kCardInput))
            return;
        [[fallthrough]];
    case kCardInput:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t saveShellHigh = shell2 + shellPartOffset;
            const uint32_t shell2PlusKMemCard = shell2 + kMemCard;
            const uint32_t enduranceKills2 = fieldAt<&ShellInfo::enduranceKills>(saveShellHigh + 0x1e38);
            call.leave(v0, shell2);
            call.leave(v1, saveShellHigh);
            call.leave(a0, shell2PlusKMemCard);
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
        theShell = shell4;
        if (!saved)
        {
            {
                const uint32_t resultShellHigh = shell4 + shellPartOffset;
                // type: resultShellHigh ShellInfo 0x18000
                saveAnswer = element<&ShellInfo::memCardUi>(resultShellHigh + 0x1ec0).result;
                call.leave(v0, 1);
                call.leave(v1, resultShellHigh);
                call.leave(a0, saveAnswer);
            }
            if (wide(saveAnswer) == 1ull)
            {
                call.leave(v0, 0);
                goto done;
            }
        }
        // The best (+0x1e3c) raised to the kills.
        {
            bestShellHigh = theShell + draf_shelloverlaysShellPart;
            enduranceKills3 = fieldAt<&ShellInfo::enduranceKills>(bestShellHigh + 0x1e38);
            const uint32_t enduranceBest2 = fieldAt<&ShellInfo::enduranceBest>(bestShellHigh + 0x1e3c);
            raiseBest = static_cast<int64_t>(wide(enduranceBest2)) < static_cast<int64_t>(wide(enduranceKills3)) ? 1 : 0;
            call.leave(v0, raiseBest);
            call.leave(v1, bestShellHigh);
            call.leave(a0, enduranceKills3);
        }
        if (wide(raiseBest) != 0)
            // type: v1 ShellInfo 0x18000
            fieldAt<&ShellInfo::enduranceBest>(bestShellHigh + 0x1e3c) = enduranceKills3;
    }
    screen:
        {
            const uint32_t shellPart = draf_shelloverlaysShellPart;
            const uint32_t screenShellHigh = theShell + shellPart;
            unlockPending2 = fieldAt<&ShellInfo::unlockPending>(screenShellHigh + 0x2188);
            call.leave(v0, screenShellHigh);
            call.leave(v1, unlockPending2);
            call.leave(a0, 0x10000);
            shellPartOffset = shellPart;
        }
        if (wide(unlockPending2) != 0)
        {
            if (call.callGuest(8, kReset, kCardReset, {argIn(a1, 1), argIn(a0, theShell + kMemCard)}))
                return;
            goto cardReset;
        }
        if (call.callGuest(8, draf_shelloverlaysGetMenuSelection, kSelected, {argIn(a0, 2), argIn(a1, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kSelected:
        {
            const uint64_t selection = call.reg64(v0);
            const uint32_t killsShellHigh = sdata->shell + shellPartOffset;
            const uint32_t enduranceKills4 = fieldAt<&ShellInfo::enduranceKills>(killsShellHigh + 0x1e38);
            const uint32_t titleText = as<LostEnduranceOverlayFrame>(call.sp())->titleText;
            call.leave(v0, killsShellHigh);
            call.leave(v1, 1);
            call.leave(a0, titleText);
            call.leave(a1, 0x4f0000);
            call.leave(a2, enduranceKills4);
            menuChoice.setFull(selection);
        }
        if (call.reg64(a2) == call.reg64(v1))
        {
            if (call.callGuest(8, draf_shelloverlaysSprintf, kOneFormatted, {argIn(a1, kOneText)}))
                return;
            goto formatted;
        }
        if (call.callGuest(8, draf_shelloverlaysSprintf, kFormatted, {argIn(a1, kManyText)}))
            return;
        [[fallthrough]];
    case kOneFormatted:
    case kFormatted:
    formatted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kReplayFont, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kReplayFont:
        if (draf_shelloverlaysPrint(call, 0, 0x6b, kReplayPrinted))
            return;
        [[fallthrough]];
    case kReplayPrinted:
        if (call.callGuest(8, draf_shelloverlaysSetMenuFont, kQuitFont, {argIn(a0, 1)}))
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
        if (call.callGuest(8, draf_shelloverlaysCheckExit, kChecked, {argIn(a0, 0xffffffffu)}))
            return;
        [[fallthrough]];
    case kChecked:
        if (wantsExit.full() == 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        call.leave(v0, 1);
        if (menuChoice.full() != 0)
        {
            if (menuChoice.full() != 1ull)
                goto done;
            {
                const uint32_t quitShellHigh = sdata->shell + draf_shelloverlaysShellPart;
                const uint32_t quitShellPart = draf_shelloverlaysShellPart;
                fieldAt<&ShellInfo::gameRunning>(quitShellHigh + 0x2380) = 0;
                fieldAt<&ShellInfo::stayInGame>(quitShellHigh + 0x2384) = 0;
                call.leave(v0, 1);
                call.leave(v1, quitShellHigh);
            }
            goto done;
        }
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t replayShellPart = draf_shelloverlaysShellPart;
            const uint32_t memCardOffset = kMemCard;
            const uint32_t replayShellHigh = shell3 + replayShellPart;
            // type: replayShellHigh ShellInfo 0x18000
            const uint32_t replayAnswer = element<&ShellInfo::memCardUi>(replayShellHigh + 0x1ec0).result;
            const uint32_t memCardAt = shell3 + memCardOffset;
            const uint32_t hadResult = 0 < wide(replayAnswer) ? 1 : 0;
            call.leave(v0, replayShellHigh);
            call.leave(a0, memCardAt);
            call.leave(a1, 1);
            call.leave(s0, memCardOffset);
            cardHadResult = hadResult;
            replayPartOffset = replayShellPart;
        }
        if (call.callGuest(8, kReset, kReplayReset))
            return;
        [[fallthrough]];
    case kReplayReset:
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t game = sdata->game;
            const uint32_t killsResetShellHigh = shell + replayPartOffset;
            const uint32_t memCardUiAt = shell + call.reg(s0);
            // type: memCardUiAt ShellInfo 0x18000
            fieldAt<&ShellInfo::enduranceKills>(killsResetShellHigh + 0x1e38) = 0;
            element<&ShellInfo::memCardUi>(memCardUiAt).vsyncCallbackInstalled = cardHadResult;
            fieldAt<&ShellInfo::enduranceAiIndex>(killsResetShellHigh + 0x1e34) = 0;
            call.leave(v0, memCardUiAt);
            call.leave(v1, killsResetShellHigh);
            call.leave(a0, game);
        }
        if (call.callGuest(8, kCleanUpForEndurance, kCleaned))
            return;
    }
        [[fallthrough]];
    case kCleaned:
        if (call.callGuest(8, draf_shelloverlaysSavePlayerState, kStateSaved, {argIn(a0, sdata->game)}))
            return;
        [[fallthrough]];
    case kStateSaved:
        if (call.callGuest(8, draf_shelloverlaysInitPlayers, kPlayers, {argIn(a0, sdata->shell)}))
            return;
        [[fallthrough]];
    case kPlayers:
        if (call.callGuest(8, draf_shelloverlaysInitForReplay, kReplay, {argIn(a0, sdata->game)}))
            return;
        [[fallthrough]];
    case kReplay:
        if (call.callGuest(8, draf_shelloverlaysInitPlayerLives, kLives, {argIn(a0, sdata->shell)}))
            return;
        [[fallthrough]];
    case kLives:
        {
            const uint32_t livesShellHigh = sdata->shell + replayPartOffset;
            fieldAt<&ShellInfo::gameRunning>(livesShellHigh + 0x2380) = 1;
            fieldAt<&ShellInfo::stayInGame>(livesShellHigh + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, 1);
        }
        goto done;
    case kCardReset:
    cardReset:
        {
            const uint32_t cardResetAt = sdata->shell + call.reg(s0);
            call.write<uint32_t>(cardResetAt + 0x1fe4, 1);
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
    uint32_t candidateKills;
    uint32_t viewVehicleAt;
    uint32_t killsSlot;
    uint32_t morePlayers;
    uint32_t moreScores;
    uint32_t moreRanks;
    uint32_t isPicked;
    uint32_t moreKills;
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
    const RegVar scoreSlotOffset{call, a2}; // a2, role 5
    const RegVar candidateOffset{call, a2}; // a2, role 6
    const RegVar playerIndex{call, t1}; // t1, role 2,4
    const RegVar rankIndex{call, t1}; // t1, role 6
    const RegVar deathsTotal{call, t2}; // t2, role 3
    const RegVar bestPlayer{call, t2}; // t2, role 5
    const RegVar killsTotal{call, t3}; // t3, role 3
    const RegVar damageTotal{call, t4}; // t4, role 3
    const RegVar scoreTable{call, t4}; // t4, role 4
    const RegVar pickedFlags{call, t5}; // t5, role 2
    const RegVar carOffset{call, v0}; // v0, role 11
    const RegVar moreCandidates{call, v0}; // v0, role 16
    const RegVar bestOffset{call, v0}; // v0, role 17
    const RegVar viewCarOffset{call, v1}; // v1, role 3,5,8,11
    const RegVar deathsGame{call, a0}; // a0, role 7
    const RegVar gameBase{call, a1}; // a1, role 5,6
    const RegVar candidateIndex{call, t0}; // t0, role 4,5,6
    const RegVar playerTotal{call, s0}; // s0, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &playerScore = f[0]; // f0, role 7
    uint32_t &bestScore = f[0]; // f0, role 8
    uint32_t &damageSum = f[1]; // f1, role 3
    uint32_t &killSum = f[1]; // f1, role 5
    uint32_t &deathTotal = f[3]; // f3
    uint32_t &killTerm = f[4]; // f4
    uint32_t &damageTerm = f[5]; // f5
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
        const uint32_t shellHigh = shell + 0x18000u;
        const uint32_t destination = call.sp() + 0x10;
        const uint64_t order = call.reg64(a0);
        const uint64_t scores = call.reg64(a1);
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(shellHigh + 0x2360);
        call.leave64(v0, 0x18000ull);
        call.leave(v1, shellHigh);
        call.leave(a0, destination);
        call.leave(a1, 0);
        call.leave(a2, 0x10);
        playerTotal = numPlayers;
        call.leave(s1, destination);
        call.leave64(s2, scores);
        call.leave64(s3, order);
    }
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    call.leave(t4, 0);
    call.leave(t3, 0);
    call.leave(t2, 0);
    playerIndex = 0;
    if (static_cast<int64_t>(playerTotal.full()) > 0)
    {
        call.leave(t0, sdata->game);
        while (true)
        {
    totals:
            {
                const uint32_t playerOffset = playerIndex << 2;
                killsSlot = call.sp() + playerOffset;
                const uint32_t viewVehicles = call.reg(t0) + 0x1b3dd4u;
                viewVehicleAt = viewVehicles + playerOffset;
                const uint32_t nextPlayer = playerIndex + 1;
                viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt);
                morePlayers = static_cast<int64_t>(wide(nextPlayer)) < static_cast<int64_t>(playerTotal.full());
                call.leave(v0, viewVehicle);
                call.leave(a0, viewVehicleAt);
                call.leave(a1, killsSlot);
                call.leave(a2, 0x2d00);
                call.leave(a3, morePlayers);
                call.leave(t1, nextPlayer);
            }
            viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
            {
                const uint32_t vehicle = viewCarOffset + call.reg(t0);
                // type: vehicle Vehicle 0x0
                const uint32_t kills = as<Vehicle>(vehicle)->kills;
                call.write<uint32_t>(killsSlot, kills);
                // type: a0 TheGame 0x1b3dd4
                viewVehicle2 = element<&TheGame::viewVehicle>(viewVehicleAt);
                call.leave(v0, viewVehicle2);
                call.leave(v1, kills);
            }
            viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle2, 0x2d00u));
            {
                const uint32_t vehicle2 = viewCarOffset + call.reg(t0);
                // type: vehicle2 Vehicle 0x0
                const uint32_t deaths = as<Vehicle>(vehicle2)->deaths;
                // type: vehicle2 Vehicle 0x0
                const uint32_t damageDealt = as<Vehicle>(vehicle2)->damageDealt;
                // type: vehicle2 Vehicle 0x0
                const uint32_t kills2 = as<Vehicle>(vehicle2)->kills;
                const uint32_t totalDeaths = call.reg(t2) + deaths;
                const uint32_t totalDamage = call.reg(t4) + damageDealt;
                const uint32_t totalKills = call.reg(t3) + kills2;
                call.leave(v0, vehicle2);
                call.leave(v1, deaths);
                call.leave(a0, damageDealt);
                call.leave(a1, kills2);
                deathsTotal = totalDeaths;
                killsTotal = totalKills;
                damageTotal = totalDamage;
            }
            if (wide(morePlayers) == 0)
                break;
            if (call.checkpoint(32, kTotals)) return;
        }
    }
    playerIndex = 0;
    if (static_cast<int64_t>(playerTotal.full()) <= 0)
        goto toRank;
    call.leave(a3, call.sp() + 0x20);
score:
    gameBase = sdata->game;
    if (damageTotal.full() == 0)
    {
        damageTerm = 0;
        call.leave(a2, playerIndex << 2);
    }
    else
    {
        {
            const uint32_t scoreOffset = playerIndex << 2;
            const uint32_t damageViewVehicles = gameBase + 0x1b3dd4u;
            const uint32_t damageViewVehicleAt = damageViewVehicles + scoreOffset;
            f[1] = damageTotal;
            damageSum = bozo::ps2f::fromInt(f[1]);
            // type: damageViewVehicleAt TheGame 0x1b3dd4
            viewVehicle3 = element<&TheGame::viewVehicle>(damageViewVehicleAt);
            call.leave(v0, viewVehicle3);
            call.leave(v1, damageViewVehicleAt);
            call.leave(a0, 0x2d00);
            scoreSlotOffset = scoreOffset;
        }
        viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle3, 0x2d00u));
        {
            const uint32_t vehicle3 = viewCarOffset + gameBase;
            // type: vehicle3 Vehicle 0x0
            const uint32_t damageDealt2 = as<Vehicle>(vehicle3)->damageDealt;
            {
                const uint32_t damageInt = damageDealt2;
                const uint32_t damageFloat = bozo::ps2f::fromInt(damageInt);
                const uint32_t damageShare = bozo::fdiv(ctx, damageFloat, damageSum);
                f[0] = damageFloat;
                damageTerm = damageShare;
            }
            call.leave(v0, vehicle3);
            call.leave(v1, damageDealt2);
        }
    }
    gameBase = sdata->game;
    if (killsTotal.full() == 0)
    {
        killTerm = 0;
         goto deathShare;
    }
    {
        const uint32_t killsViewVehicles = gameBase + 0x1b3dd4u;
        f[1] = killsTotal;
        killSum = bozo::ps2f::fromInt(f[1]);
        const uint32_t killsViewVehicleAt = killsViewVehicles + scoreSlotOffset;
        // type: killsViewVehicleAt TheGame 0x1b3dd4
        viewVehicle4 = element<&TheGame::viewVehicle>(killsViewVehicleAt);
        call.leave(v0, viewVehicle4);
        call.leave(v1, killsViewVehicleAt);
        call.leave(a0, 0x2d00);
    }
    viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle4, 0x2d00u));
    {
        const uint32_t vehicle4 = viewCarOffset + gameBase;
        // type: vehicle4 Vehicle 0x0
        const uint32_t kills3 = as<Vehicle>(vehicle4)->kills;
        {
            const uint32_t killsInt = kills3;
            const uint32_t killsFloat = bozo::ps2f::fromInt(killsInt);
            const uint32_t killShare = bozo::fdiv(ctx, killsFloat, killSum);
            f[0] = killsFloat;
            killTerm = killShare;
        }
        call.leave(v0, vehicle4);
        call.leave(v1, kills3);
    }
deathShare:
    deathsGame = sdata->game;
    if (deathsTotal.full() == 0)
    {
        f[2] = 0;
        f[0] = bozo::fadd(ctx, damageTerm, killTerm);
    }
    else
    {
        {
            const uint32_t deathsViewVehicles = deathsGame + 0x1b3dd4u;
            deathTotal = deathsTotal;
            deathTotal = bozo::ps2f::fromInt(deathTotal);
            const uint32_t deathsViewVehicleAt = deathsViewVehicles + scoreSlotOffset;
            // type: deathsViewVehicleAt TheGame 0x1b3dd4
            viewVehicle5 = element<&TheGame::viewVehicle>(deathsViewVehicleAt);
            call.leave(at, 0x41200000);
            call.leave(v0, deathsViewVehicleAt);
            call.leave(v1, viewVehicle5);
            call.leave(a1, 0x2d00);
        }
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle5, 0x2d00u));
        {
            const uint32_t vehicle5 = carOffset + deathsGame;
            // type: vehicle5 Vehicle 0x0
            const uint32_t deaths2 = as<Vehicle>(vehicle5)->deaths;
            {
                const uint32_t deathsInt = deaths2;
                const uint32_t deathsFloat = bozo::ps2f::fromInt(deathsInt);
                const uint32_t deathFraction = bozo::fdiv(ctx, deathsFloat, deathTotal);
                const uint32_t survivalShare = bozo::fsub(ctx, 0x3f800000u, deathFraction);
                const uint32_t survivalTerm = bozo::fmul(ctx, survivalShare, 0x41200000u);
                const uint32_t damageKillSum = bozo::fadd(ctx, damageTerm, killTerm);
                f[0] = damageKillSum;
                f[1] = survivalShare;
                f[2] = survivalTerm;
            }
        }
    }
    {
        f[1] = 0x40400000u;
        const uint32_t scoreAt = call.reg(a3) + scoreSlotOffset;
        const uint32_t nextScoreIndex = playerIndex + 1;
        {
            moreScores = static_cast<int64_t>(wide(nextScoreIndex)) < static_cast<int64_t>(playerTotal.full());
            const uint32_t scoreSum = bozo::fadd(ctx, f[0], f[2]);
            const uint32_t finalScore = bozo::fdiv(ctx, scoreSum, 0x40400000u);
            call.write<uint32_t>(scoreAt, finalScore);
            f[0] = finalScore;
        }
        call.leave(at, 0x40400000);
        call.leave(v0, moreScores);
        call.leave(v1, scoreAt);
        call.leave(t1, nextScoreIndex);
    }
    if (wide(moreScores) != 0)
    {
        if (call.checkpoint(32, kScore)) return;
        goto score;
    }
toRank:
    rankIndex = 0;
    if (static_cast<int64_t>(playerTotal.full()) <= 0)
        goto done;
    pickedFlags.setFull(call.reg64(s1));
    call.move(a1, s2);
    call.move(a0, s3);
    scoreTable = call.sp() + 0x20;
    call.leave(t6, 1);
    call.leave(t3, 0);
rank:
    f[1] = 0;
    call.leave(t2, 0xffffffff);
    call.leave(t0, 0);
    if (static_cast<int64_t>(playerTotal.full()) <= 0)
        goto noCandidates;
    call.leave(a3, rankIndex + 1);
    candidateOffset = call.reg(t0) << 2;
candidate:
    {
        const uint32_t pickedAt = pickedFlags + candidateOffset;
        isPicked = call.read<uint32_t>(pickedAt);
        call.leave(v0, pickedAt);
        call.leave(v1, isPicked);
    }
    if (wide(isPicked) != 0)
    {
        candidateIndex = call.reg(t0) + 1;
    }
    else
    {
        {
            const uint32_t candidateKillsAt = call.sp() + candidateOffset;
            candidateKills = call.read<uint32_t>(candidateKillsAt);
            moreKills = static_cast<int64_t>(call.reg64(t3)) < static_cast<int64_t>(wide(candidateKills));
            call.leave(v0, candidateKills);
            call.leave(v1, moreKills);
        }
        if (wide(moreKills) != 0)
        {
            call.move(t3, v0);
        }
        else
        {
            if (wide(candidateKills) != call.reg64(t3))
            {
                candidateIndex = candidateIndex + 1;
                goto nextCandidate;
            }
            call.leave(v0, scoreTable + candidateOffset);
            playerScore = call.read<uint32_t>(call.reg(v0));
            bozo::fcompare(ctx, bozo::ps2f::le(f[1], playerScore));
            if (!bozo::fcond(ctx))
            {
                candidateIndex = candidateIndex + 1;
                goto nextCandidate;
            }
            f[1] = playerScore;
        }
        bestPlayer.setFull(call.reg64(t0));
        call.leave(t0, candidateIndex + 1);
    }
nextCandidate:
    moreCandidates = static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(playerTotal.full());
    call.leave(a2, call.reg(t0) << 2);
    if (moreCandidates.full() != 0)
    {
        if (call.checkpoint(32, kCandidate)) return;
        goto candidate;
    }
     goto place;
noCandidates:
    call.leave(a3, rankIndex + 1);
place:
    bestOffset = bestPlayer << 2;
    if (static_cast<int64_t>(bestPlayer.full()) >= 0)
    {
        call.write<uint32_t>(call.reg(a0), bestPlayer);
        const uint32_t bestScoreAt = scoreTable + bestOffset;
        const uint32_t nextOrder = call.reg(a0) + 4;
        bestScore = call.read<uint32_t>(bestScoreAt);
        const uint32_t bestPickedAt = pickedFlags + bestOffset;
        call.write<uint32_t>(bestPickedAt, call.reg(t6));
        call.write<uint32_t>(call.reg(a1), bestScore);
        const uint32_t nextScores = call.reg(a1) + 4;
        call.leave(v1, bestScoreAt);
        call.leave(a0, nextOrder);
        call.leave(a1, nextScores);
    }
    {
        const uint64_t nextRank = call.reg64(a3);
        moreRanks = static_cast<int64_t>(nextRank) < static_cast<int64_t>(playerTotal.full());
        call.leave(v0, moreRanks);
        call.leave64(t1, nextRank);
        call.leave(t3, 0);
    }
    if (wide(moreRanks) != 0)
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
    uint32_t gCurrentMenuSelection10;
    uint32_t gCurrentMenuSelection11;
    uint64_t gCurrentMenuSelection2;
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
    uint32_t skipUpLockedTable;
    uint32_t padDownLockedTable;
    uint32_t downLockedTable;
    uint32_t skipDownLockedTable;
    uint32_t upLockedTable;
    uint32_t padUpLockedTable;
    uint32_t levelNumTable;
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
    uint32_t morePlayers;
    uint64_t padSkipDownSelection;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayRTShellSound = 0x179768, kInputGetInput = 0x1d8770, kPlayerDown = 0x167d20, kPlayerDownSound = 0x167dd0, kPlayerUp = 0x167de4, kPlayerUpSound = 0x167ec8, kPadDown = 0x167f0c, kPadDownSound = 0x167fb8, kPadUp = 0x167fcc, kPadUpSound = 0x16809c, kSkipDown = 0x167d80, kSkipUp = 0x167e58, kPlayer = 0x167cf8, kPadSkipDown = 0x167f78, kPadSkipUp = 0x168048, kSkipFlagged = 0x1680e8
    };
    const RegVar upLevelNums{call, a3}; // a3, role 12
    const RegVar downLevelNums{call, t1}; // t1, role 2
    const RegVar pressed{call, v0}; // v0, role 5,12,25,32
    const RegVar nextSelection{call, v0}; // v0, role 6
    const RegVar prevSelection{call, v0}; // v0, role 14,18,34,38
    const RegVar nextChoice{call, v1}; // v1, role 13,23
    const RegVar menuPad{call, s0}; // s0, role 1
    const RegVar menuEntries{call, s1}; // s1, role 1
    const RegVar playerNumber{call, s2}; // s2
    const RegVar levelNumBase{call, s3}; // s3
    const RegVar menuSelection{call, t0}; // t0
    uint32_t entryCount = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t playerIndex = playerNumber; // what s2 holds (a resume re-enters here)
    uint32_t levelNumPage = levelNumBase; // what s3 holds (a resume re-enters here)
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
    menuEntries.setFull(call.reg64(a0));
    entryCount = menuEntries;
    menuPad.setFull(call.reg64(a1));
    as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedS2 = playerNumber.full();
    if (menuPad.full() != 0xffffffffffffffffull)
        goto onePad;
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh = game + 0x1b0000u;
        playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        call.leave(v0, gameHigh);
        call.leave(v1, playerCount);
        call.leave(a2, game);
        playerNumber = 0;
        playerIndex = playerNumber;
    }
    if (static_cast<int64_t>(wide(playerCount)) <= 0)
        goto noInput;
    levelNumBase = 0x440000;
    levelNumPage = levelNumBase;
    call.leave(v0, 0x1b0000);
player:
    {
        const uint32_t playerOffset = playerIndex << 2;
        const uint64_t playerVehiclesHigh = call.reg64(v0) | 0x28b0ull;
        const uint32_t playerVehicleList = call.reg(a2) + static_cast<uint32_t>(playerVehiclesHigh);
        const uint32_t playerVehicleAt = playerVehicleList + playerOffset;
        // type: playerVehicleAt TheGame 0x1b28b0
        const uint32_t vehicle = element<&TheGame::playerVehicles>(playerVehicleAt);
        // type: vehicle Vehicle
        const uint32_t controller = as<Vehicle>(vehicle)->controller;
        const uint32_t padPort = as<Combo>(controller)->padPort;
        call.leave(v0, playerVehicleAt);
        call.leave(v1, vehicle);
        call.leave(a0, 0x40);
        call.leave(a1, padPort);
        call.leave(s0, padPort);
    }
    if (call.callGuest(8, kInputGetInput, kPlayerDown)) return;
playerDown:
    menuSelection = sdata->gCurrentMenuSelection;
    if (pressed.full() != 0)
    {
        downLevelNums = levelNumPage + 0x64e8;
        if (menuEntries.full() == 0)
        {
            ctx->pc = 0x167d30;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(a0, 0x10000);
        nextSelection = menuSelection + 1;
        shell3 = sdata->shell;
        call.leave(a3, shell3);
        bozo::div(ctx->hi, ctx->lo, nextSelection, entryCount);
        {
            downLockedTable = shell3 + 0x1a1ccu;
            call.leave(a0, downLockedTable);
            call.leave(a2, 1);
        }
        hi = ctx->hi;
        call.leave64(a1, hi);
        {
            gCurrentMenuSelection2 = hi;
            const uint32_t downSelectionOffset = static_cast<uint32_t>(gCurrentMenuSelection2) << 2;
            sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection2);
            const uint32_t downLevelNumAt = downSelectionOffset + downLevelNums;
            // type: downLevelNumAt GameData 0x2117e8
            const uint32_t mapMenu2LevelNum2 = element<&GameData::mapMenu2LevelNum>(downLevelNumAt);
            const uint32_t downLevelOffset = mapMenu2LevelNum2 << 2;
            const uint32_t downLockedAt = downLockedTable + downLevelOffset;
            // type: downLockedAt ShellInfo 0x1a1cc
            levelLocked = element<&ShellInfo::levelLocked>(downLockedAt);
            const uint32_t nextPlayerDown = playerIndex + 1;
            call.leave(v0, downLevelOffset);
            call.leave(v1, levelLocked);
            call.leave(a0, downLockedAt);
            menuSelection.setFull(gCurrentMenuSelection2);
            call.leave(s0, nextPlayerDown);
        }
        if (wide(levelLocked) == 1ull)
        {
            call.leave(v0, static_cast<uint32_t>(gCurrentMenuSelection2) + 1);
            while (true)
            {
        skipDown:
                if (menuEntries.full() == 0)
                {
                    ctx->pc = 0x167d84;
                    bozo_break(rdram, ctx, rt, 0x7);
                }
                bozo::div(ctx->hi, ctx->lo, call.reg(v0), entryCount);
                {
                    skipDownLockedTable = call.reg(a3) + 0x1a1ccu;
                    call.leave(a0, skipDownLockedTable);
                    call.leave(a2, 1);
                }
                hi2 = ctx->hi;
                call.leave64(a1, hi2);
                {
                    const uint64_t gCurrentMenuSelection3 = hi2;
                    const uint32_t skipDownSelectionOffset = static_cast<uint32_t>(gCurrentMenuSelection3) << 2;
                    sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection3);
                    const uint32_t skipDownLevelNumAt = skipDownSelectionOffset + downLevelNums;
                    // type: skipDownLevelNumAt GameData 0x2117e8
                    const uint32_t mapMenu2LevelNum3 = element<&GameData::mapMenu2LevelNum>(skipDownLevelNumAt);
                    const uint32_t skipDownLevelOffset = mapMenu2LevelNum3 << 2;
                    const uint32_t skipDownLockedAt = skipDownLockedTable + skipDownLevelOffset;
                    // type: skipDownLockedAt ShellInfo 0x1a1cc
                    levelLocked2 = element<&ShellInfo::levelLocked>(skipDownLockedAt);
                    const uint32_t skipDownNextSelection = static_cast<uint32_t>(gCurrentMenuSelection3) + 1;
                    call.leave(v0, skipDownNextSelection);
                    call.leave(v1, levelLocked2);
                    call.leave(a0, skipDownLockedAt);
                    menuSelection.setFull(gCurrentMenuSelection3);
                }
                if (wide(levelLocked2) != 1ull)
                    break;
                if (call.checkpoint(32, kSkipDown)) return;
            }
        }
        if (call.callGuest(8, kPlayRTShellSound, kPlayerDownSound, {argIn(a0, 0x2c)})) return;
    playerDownSound:
        call.leave(v0, sdata->game);
    }
    else
    {
        if (call.callGuest(8, kInputGetInput, kPlayerUp, {argIn64(a1, call.reg64(s0)), argIn(a0, 0x10)})) return;
    playerUp:
        gCurrentMenuSelection10 = sdata->gCurrentMenuSelection;
        menuSelection = gCurrentMenuSelection10;
        if (pressed.full() != 0)
        {
            call.leave(v0, gCurrentMenuSelection10 - 0x1);
            if (wide(gCurrentMenuSelection10) == 0)
            {
                const uint64_t gCurrentMenuSelection7 = menuEntries.full();
                sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection7);
                const uint32_t gCurrentMenuSelection7Minus1 = static_cast<uint32_t>(gCurrentMenuSelection7) - 0x1;
                prevSelection = gCurrentMenuSelection7Minus1;
                menuSelection.setFull(gCurrentMenuSelection7);
            }
            call.leave(a3, levelNumPage + 0x64e8);
            if (static_cast<int64_t>(prevSelection.full()) < 0)
            {
                call.leave(v0, 0 - prevSelection);
            }
            if (menuEntries.full() == 0)
            {
                ctx->pc = 0x167e10;
                bozo_break(rdram, ctx, rt, 0x7);
            }
            bozo::div(ctx->hi, ctx->lo, call.reg(v0), entryCount);
            {
                const uint32_t shell = sdata->shell;
                upLockedTable = shell + 0x1a1ccu;
                call.leave(a0, upLockedTable);
                call.leave(a2, 1);
                call.leave(t1, shell);
            }
            hi3 = ctx->hi;
            call.leave64(a1, hi3);
            {
                const uint64_t gCurrentMenuSelection4 = hi3;
                const uint32_t upSelectionOffset = static_cast<uint32_t>(gCurrentMenuSelection4) << 2;
                sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection4);
                const uint32_t upLevelNumAt = upSelectionOffset + call.reg(a3);
                // type: upLevelNumAt GameData 0x2117e8
                const uint32_t mapMenu2LevelNum4 = element<&GameData::mapMenu2LevelNum>(upLevelNumAt);
                const uint32_t upLevelOffset = mapMenu2LevelNum4 << 2;
                const uint32_t upLockedAt = upLockedTable + upLevelOffset;
                // type: upLockedAt ShellInfo 0x1a1cc
                levelLocked3 = element<&ShellInfo::levelLocked>(upLockedAt);
                const uint32_t nextPlayerUp = playerIndex + 1;
                call.leave(v0, upLevelOffset);
                call.leave(v1, levelLocked3);
                call.leave(a0, upLockedAt);
                menuSelection.setFull(gCurrentMenuSelection4);
                call.leave(s0, nextPlayerUp);
            }
            if (wide(levelLocked3) == 1ull)
            {
                while (true)
                {
            skipUp:
                    call.leave(v0, menuSelection - 0x1);
                    if (menuSelection.full() == 0)
                    {
                        const uint64_t gCurrentMenuSelection8 = menuEntries.full();
                        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection8);
                        const uint32_t gCurrentMenuSelection8Minus1 = static_cast<uint32_t>(gCurrentMenuSelection8) - 0x1;
                        prevSelection = gCurrentMenuSelection8Minus1;
                        menuSelection.setFull(gCurrentMenuSelection8);
                    }
                    call.leave(a3, levelNumPage + 0x64e8);
                    if (static_cast<int64_t>(prevSelection.full()) < 0)
                    {
                        call.leave(v0, 0 - prevSelection);
                    }
                    if (menuEntries.full() == 0)
                    {
                        ctx->pc = 0x167e7c;
                        bozo_break(rdram, ctx, rt, 0x7);
                    }
                    bozo::div(ctx->hi, ctx->lo, call.reg(v0), entryCount);
                    {
                        skipUpLockedTable = call.reg(t1) + 0x1a1ccu;
                        call.leave(a0, skipUpLockedTable);
                        call.leave(a2, 1);
                    }
                    hi4 = ctx->hi;
                    call.leave64(a1, hi4);
                    {
                        const uint64_t gCurrentMenuSelection5 = hi4;
                        const uint32_t skipUpSelectionOffset = static_cast<uint32_t>(gCurrentMenuSelection5) << 2;
                        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection5);
                        const uint32_t skipUpLevelNumAt = skipUpSelectionOffset + call.reg(a3);
                        // type: skipUpLevelNumAt GameData 0x2117e8
                        const uint32_t mapMenu2LevelNum5 = element<&GameData::mapMenu2LevelNum>(skipUpLevelNumAt);
                        const uint32_t skipUpLevelOffset = mapMenu2LevelNum5 << 2;
                        const uint32_t skipUpLockedAt = skipUpLockedTable + skipUpLevelOffset;
                        // type: skipUpLockedAt ShellInfo 0x1a1cc
                        levelLocked4 = element<&ShellInfo::levelLocked>(skipUpLockedAt);
                        call.leave(v0, skipUpLevelOffset);
                        call.leave(v1, levelLocked4);
                        call.leave(a0, skipUpLockedAt);
                        menuSelection.setFull(gCurrentMenuSelection5);
                    }
                    if (wide(levelLocked4) != 1ull)
                        break;
                    if (call.checkpoint(32, kSkipUp)) return;
                }
            }
            if (call.callGuest(8, kPlayRTShellSound, kPlayerUpSound, {argIn(a0, 0x2b)})) return;
        playerUpSound:
            call.leave(v0, sdata->game);
            goto nextPlayer;
        }
        call.leave(s0, playerIndex + 1);
        call.leave(v0, sdata->game);
    }
nextPlayer:
    {
        const uint64_t nextPlayerIndex = call.reg64(s0);
        const uint64_t nextGame = call.reg64(v0);
        const uint32_t nextGameHigh = static_cast<uint32_t>(nextGame) + 0x1b0000u;
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(nextGameHigh + 0x3db8);
        morePlayers = static_cast<int64_t>(nextPlayerIndex) < static_cast<int64_t>(wide(playerCount2));
        call.leave(v1, nextGameHigh);
        call.leave64(a2, nextGame);
        playerNumber.setFull(nextPlayerIndex);
        playerIndex = playerNumber;
    }
    {
        const bool c = wide(morePlayers) != 0;
        call.leave(v0, 0x1b0000);
        if (c)
        {
            if (call.checkpoint(32, kPlayer)) return;
            goto player;
        }
    }
    menuSelection = sdata->gCurrentMenuSelection;
    goto checkFlagged;
onePad:
    if (call.callGuest(8, kInputGetInput, kPadDown, {argIn(a0, 0x40), argIn64(a1, call.reg64(s0))})) return;
padDown:
    menuSelection = sdata->gCurrentMenuSelection;
    if (pressed.full() == 0)
        goto padNotDown;
    if (menuEntries.full() == 0)
    {
        ctx->pc = 0x167f18;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    levelNumBase = 0x440000;
    levelNumPage = levelNumBase;
    shell4 = sdata->shell;
    call.leave(a0, shell4);
    nextChoice = menuSelection + 1;
    call.leave(v0, 0x10000);
    bozo::div(ctx->hi, ctx->lo, nextChoice, entryCount);
    {
        levelNumTable = sym::mapMenu2LevelNum;
        // mapMenu2LevelNum;
        padDownLockedTable = shell4 + 0x1a1ccu;
        call.leave64(v0, 0x1a1ccull);
        call.leave(a0, padDownLockedTable);
        call.leave(a2, 1);
        call.leave(a3, levelNumTable);
    }
    hi5 = ctx->hi;
    call.leave64(a1, hi5);
    {
        const uint64_t gCurrentMenuSelection6 = hi5;
        const uint32_t padDownSelectionOffset = static_cast<uint32_t>(gCurrentMenuSelection6) << 2;
        sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection6);
        const uint32_t padDownLevelNumAt = padDownSelectionOffset + levelNumTable;
        // type: padDownLevelNumAt GameData 0x2117e8
        const uint32_t mapMenu2LevelNum6 = element<&GameData::mapMenu2LevelNum>(padDownLevelNumAt);
        const uint32_t padDownLevelOffset = mapMenu2LevelNum6 << 2;
        const uint32_t padDownLockedAt = padDownLockedTable + padDownLevelOffset;
        // type: padDownLockedAt ShellInfo 0x1a1cc
        levelLocked5 = element<&ShellInfo::levelLocked>(padDownLockedAt);
        call.leave(v0, padDownLockedAt);
        call.leave(v1, levelLocked5);
        menuSelection.setFull(gCurrentMenuSelection6);
    }
    {
        const bool c = wide(levelLocked5) != 1ull;
        call.leave(a2, 0);
        if (c)
            goto toPadDownSound;
    }
    call.leave(a1, 1);
    call.leave(v0, menuSelection + 1);
padSkipDown:
    if (menuEntries.full() == call.reg64(a2))
    {
        ctx->pc = 0x167f7c;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), entryCount);
    hi6 = ctx->hi;
    {
        padSkipDownSelection = hi6;
        const uint32_t padSkipDownSelectionOffset = static_cast<uint32_t>(padSkipDownSelection) << 2;
        const uint32_t padSkipDownLevelNumAt = padSkipDownSelectionOffset + call.reg(a3);
        // type: padSkipDownLevelNumAt GameData 0x2117e8
        const uint32_t mapMenu2LevelNum7 = element<&GameData::mapMenu2LevelNum>(padSkipDownLevelNumAt);
        const uint32_t padSkipDownLevelOffset = mapMenu2LevelNum7 << 2;
        const uint32_t padSkipDownLockedAt = call.reg(a0) + padSkipDownLevelOffset;
        // type: padSkipDownLockedAt ShellInfo 0x1a1cc
        levelLocked6 = element<&ShellInfo::levelLocked>(padSkipDownLockedAt);
        call.leave(v1, padSkipDownLockedAt);
        menuSelection.setFull(padSkipDownSelection);
    }
    {
        const bool c = wide(levelLocked6) == call.reg64(a1);
        call.leave(v0, static_cast<uint32_t>(padSkipDownSelection) + 1);
        if (c)
        {
            if (call.checkpoint(32, kPadSkipDown)) return;
            goto padSkipDown;
        }
    }
    sdata->gCurrentMenuSelection = menuSelection;
toPadDownSound:
    if (call.callGuest(8, kPlayRTShellSound, kPadDownSound, {argIn(a0, 0x2c)})) return;
padDownSound:
    menuSelection = sdata->gCurrentMenuSelection;
    goto checkFlagged;
padNotDown:
    if (call.callGuest(8, kInputGetInput, kPadUp, {argIn64(a1, call.reg64(s0)), argIn(a0, 0x10)})) return;
padUp:
    gCurrentMenuSelection11 = sdata->gCurrentMenuSelection;
    menuSelection = gCurrentMenuSelection11;
    if (pressed.full() != 0)
    {
        call.leave(v0, gCurrentMenuSelection11 - 0x1);
        if (wide(gCurrentMenuSelection11) == 0)
        {
            const uint64_t gCurrentMenuSelection9 = menuEntries.full();
            sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection9);
            const uint32_t gCurrentMenuSelection9Minus1 = static_cast<uint32_t>(gCurrentMenuSelection9) - 0x1;
            prevSelection = gCurrentMenuSelection9Minus1;
            menuSelection.setFull(gCurrentMenuSelection9);
        }
        if (menuEntries.full() == 0)
        {
            ctx->pc = 0x167fec;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        if (static_cast<int64_t>(prevSelection.full()) < 0)
        {
            call.leave(v0, 0 - prevSelection);
        }
        shell5 = sdata->shell;
        call.leave(v1, shell5);
        bozo::div(ctx->hi, ctx->lo, call.reg(v0), entryCount);
        {
            // mapMenu2LevelNum;
            padUpLockedTable = shell5 + 0x1a1ccu;
            call.leave64(v0, 0x1a1ccull);
            call.leave(a1, 1);
            call.leave(a2, padUpLockedTable);
            upLevelNums = sym::mapMenu2LevelNum.address;
            levelNumBase = 0x440000;
            levelNumPage = levelNumBase;
        }
        hi7 = ctx->hi;
        {
            const uint64_t gCurrentMenuSelection = hi7;
            const uint32_t padUpSelectionOffset = static_cast<uint32_t>(gCurrentMenuSelection) << 2;
            sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection);
            const uint32_t padUpLevelNumAt = padUpSelectionOffset + upLevelNums;
            // type: padUpLevelNumAt GameData 0x2117e8
            const uint32_t mapMenu2LevelNum8 = element<&GameData::mapMenu2LevelNum>(padUpLevelNumAt);
            const uint32_t padUpLevelOffset = mapMenu2LevelNum8 << 2;
            const uint32_t padUpLockedAt = padUpLockedTable + padUpLevelOffset;
            // type: padUpLockedAt ShellInfo 0x1a1cc
            levelLocked7 = element<&ShellInfo::levelLocked>(padUpLockedAt);
            const uint64_t padUpLockedTableWide = wide(padUpLockedTable);
            call.leave(v0, padUpLockedAt);
            call.leave(v1, levelLocked7);
            call.leave64(a0, padUpLockedTableWide);
            menuSelection.setFull(gCurrentMenuSelection);
        }
        if (wide(levelLocked7) == 1ull)
        {
            call.leave(a2, 0);
            while (true)
            {
        padSkipUp:
                if (menuSelection.full() == 0)
                {
                    call.move(t0, s1);
                }
                prevSelection = menuSelection - 0x1;
                if (menuEntries.full() == call.reg64(a2))
                {
                    ctx->pc = 0x168058;
                    bozo_break(rdram, ctx, rt, 0x7);
                }
                if (static_cast<int64_t>(prevSelection.full()) < 0)
                {
                    call.leave(v0, 0 - prevSelection);
                }
                bozo::div(ctx->hi, ctx->lo, call.reg(v0), entryCount);
                hi8 = ctx->hi;
                {
                    const uint64_t padSkipUpSelection = hi8;
                    const uint32_t padSkipUpSelectionOffset = static_cast<uint32_t>(padSkipUpSelection) << 2;
                    const uint32_t padSkipUpLevelNumAt = padSkipUpSelectionOffset + upLevelNums;
                    // type: padSkipUpLevelNumAt GameData 0x2117e8
                    const uint32_t mapMenu2LevelNum9 = element<&GameData::mapMenu2LevelNum>(padSkipUpLevelNumAt);
                    const uint32_t padSkipUpLevelOffset = mapMenu2LevelNum9 << 2;
                    const uint32_t padSkipUpLockedAt = call.reg(a0) + padSkipUpLevelOffset;
                    // type: padSkipUpLockedAt ShellInfo 0x1a1cc
                    levelLocked8 = element<&ShellInfo::levelLocked>(padSkipUpLockedAt);
                    call.leave(v0, levelLocked8);
                    call.leave(v1, padSkipUpLockedAt);
                    menuSelection.setFull(padSkipUpSelection);
                }
                if (wide(levelLocked8) != call.reg64(a1))
                    break;
                if (call.checkpoint(32, kPadSkipUp)) return;
            }
            sdata->gCurrentMenuSelection = menuSelection;
        }
        if (call.callGuest(8, kPlayRTShellSound, kPadUpSound, {argIn(a0, 0x2b)})) return;
    padUpSound:
        menuSelection = sdata->gCurrentMenuSelection;
        goto checkFlagged;
    }
noInput:
    levelNumBase = 0x440000;
    levelNumPage = levelNumBase;
    menuSelection = sdata->gCurrentMenuSelection;
checkFlagged:
    {
        const uint32_t flaggedLevelNumTable = levelNumPage + 0x64e8;
        const uint32_t shell2 = sdata->shell;
        const uint32_t flaggedSelectionOffset = menuSelection << 2;
        const uint32_t flaggedLevelNumAt = flaggedSelectionOffset + flaggedLevelNumTable;
        const uint32_t flaggedLockedTable = shell2 + 0x1a1ccu;
        // type: flaggedLevelNumAt GameData 0x2117e8
        const uint32_t mapMenu2LevelNum10 = element<&GameData::mapMenu2LevelNum>(flaggedLevelNumAt);
        const uint32_t flaggedLevelOffset = mapMenu2LevelNum10 << 2;
        const uint32_t flaggedLockedAt = flaggedLockedTable + flaggedLevelOffset;
        // type: flaggedLockedAt ShellInfo 0x1a1cc
        levelLocked9 = element<&ShellInfo::levelLocked>(flaggedLockedAt);
        const uint64_t flaggedSelection = menuSelection.full();
        call.leave(v0, flaggedLockedAt);
        call.leave(v1, levelLocked9);
        call.leave(a0, 1);
        call.leave(a1, flaggedLockedTable);
        call.leave64(a2, flaggedSelection);
        call.leave(a3, flaggedLevelNumTable);
    }
    if (wide(levelLocked9) == 1ull)
    {
        call.leave(t1, 0);
        while (true)
        {
    skipFlagged:
            nextChoice = call.reg(a2) + 1;
            if (menuEntries.full() == call.reg64(t1))
            {
                ctx->pc = 0x1680f0;
                bozo_break(rdram, ctx, rt, 0x7);
            }
            bozo::div(ctx->hi, ctx->lo, nextChoice, entryCount);
            hi9 = ctx->hi;
            {
                const uint64_t skipFlaggedSelection = hi9;
                const uint32_t skipFlaggedSelectionOffset = static_cast<uint32_t>(skipFlaggedSelection) << 2;
                const uint32_t skipFlaggedLevelNumAt = skipFlaggedSelectionOffset + call.reg(a3);
                // type: skipFlaggedLevelNumAt GameData 0x2117e8
                const uint32_t mapMenu2LevelNum11 = element<&GameData::mapMenu2LevelNum>(skipFlaggedLevelNumAt);
                const uint32_t skipFlaggedLevelOffset = mapMenu2LevelNum11 << 2;
                const uint32_t skipFlaggedLockedAt = call.reg(a1) + skipFlaggedLevelOffset;
                // type: skipFlaggedLockedAt ShellInfo 0x1a1cc
                levelLocked10 = element<&ShellInfo::levelLocked>(skipFlaggedLockedAt);
                call.leave(v0, skipFlaggedLockedAt);
                call.leave(v1, levelLocked10);
                call.leave64(a2, skipFlaggedSelection);
                menuSelection.setFull(skipFlaggedSelection);
            }
            if (wide(levelLocked10) != call.reg64(a0))
                break;
            if (call.checkpoint(32, kSkipFlagged)) return;
        }
        sdata->gCurrentMenuSelection = menuSelection;
    }
    call.leave64(ra, as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedRa);
    call.move(v0, t0);
    levelNumBase.setFull(as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedS3);
    playerNumber.setFull(as<GetCurrentLevelMenuSelectionFrame>(call.sp())->savedS2);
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
    uint32_t rowCarNameTable;
    uint32_t numPlayers;
    uint32_t rowStep;
    uint32_t firstAhead;
    uint32_t morePlayers;
    uint32_t viewVehicle3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kResetMultiPlayerGameStats = 0x160fe0, kCheckInputForExit = 0x167580, kSetMenuFont = 0x167810, kSetTitleFont = 0x167ac8, kGetCurrentMenuSelection = 0x167af8, kFontSetColor = 0x1c4258, kFontSetSize = 0x1c4330, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kSprintf = 0x21d6f0, kSelected = 0x163c1c, kSized = 0x163c7c, kGrey = 0x163c94, kWinnerText = 0x163cc0, kWinnerShown = 0x163cd4, kHeadingFont = 0x163cdc, kPlayerHeading = 0x163cf4, kWinsHeading = 0x163d0c, kLossesHeading = 0x163d24, kRowColour = 0x163d38, kCarShown = 0x163dc0, kWinsText = 0x163ddc, kWinsShown = 0x163df0, kLossesText = 0x163e0c, kLossesShown = 0x163e20, kFirstItemFont = 0x163e40, kFirstItem = 0x163e54, kSecondItemFont = 0x163e5c, kSecondItem = 0x163e70, kThirdItemFont = 0x163e78, kThirdItem = 0x163e8c, kExitChecked = 0x163e94, kReset = 0x163ebc, kRow = 0x163d58
    };
    const RegVar theGame{call, a2}; // a2, role 16
    const RegVar shownCarOffset{call, v0}; // v0, role 10
    const RegVar viewCarOffset{call, v0}; // v0, role 23
    const RegVar wantsExit{call, v0}; // v0, role 39
    const RegVar vehicleStride{call, a0}; // a0, role 8
    const RegVar gameBase{call, a1}; // a1, role 8
    const RegVar rowTop{call, s0}; // s0, role 2
    const RegVar shellPartOffset{call, s1}; // s1, role 1
    const RegVar rowPlayerOffset{call, s2}; // s2, role 1
    const RegVar numberFormatAt{call, s3}; // s3, role 1
    const RegVar textPage{call, s6}; // s6, role 1
    const RegVar carNamesBase{call, s7}; // s7, role 1
    const RegVar menuChoice{call, fp}; // fp, role 1
    const RegVar shownVehicle{call, s4}; // s4
    const RegVar rowPlayer{call, s5}; // s5
    const RegVar menuTextTable{call, t0}; // t0
    uint32_t shellHighPart = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t namedVehicle = shownVehicle; // what s4 holds (a resume re-enters here)
    uint32_t formatPage = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t carNamesPage = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t playerOffsetSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t player = rowPlayer; // what s5 holds (a resume re-enters here)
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
        menuTextTable = 0x4e8220u;
    }
    {
        const uint64_t textsPartial = tmb::decomp::lifted::ldl(call, (menuTextTable + 7), call.reg64(v1));
        const uint64_t textsHead = tmb::decomp::lifted::ldr(call, menuTextTable, textsPartial);
        const uint32_t titleText = call.read<uint32_t>(menuTextTable + 8);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FinishedBestOfBattleLevelFrame, item1TextLastByte)), textsHead);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FinishedBestOfBattleLevelFrame, item0Text)), textsHead);
        as<FinishedBestOfBattleLevelFrame>(call.sp())->titleText = titleText;
        call.leave64(v1, textsHead);
        if (call.callGuest(8, kGetCurrentMenuSelection, kSelected, {argIn(a0, 2), argIn(a2, titleText)})) return;
    }
selected:
    {
        const uint64_t menuSelection = call.reg64(v0);
        const uint32_t shell = sdata->shell;
        const uint32_t shellHigh = shell + 0x18000u;
        // type: shellHigh ShellInfo 0x18000
        const uint32_t playerScore = element<&ShellInfo::playerScore>(shellHigh + 0x2334);
        const uint32_t playerScore2 = element<&ShellInfo::playerScore>(shellHigh + 0x2330);
        firstAhead = static_cast<int64_t>(wide(playerScore)) < static_cast<int64_t>(wide(playerScore2));
        call.leave(v0, 0x1b0000);
        call.leave(v1, firstAhead);
        call.leave(a0, shellHigh);
        menuChoice.setFull(menuSelection);
    }
    if (wide(firstAhead) != 0)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t firstGameHigh = game + 0x1b0000u;
            // type: firstGameHigh TheGame 0x1b0000
            const uint32_t viewVehicle = element<&TheGame::viewVehicle>(firstGameHigh + 0x3dd4);
            call.leave(v0, firstGameHigh);
            call.leave(v1, viewVehicle);
            call.leave(a0, 0x2d00);
            call.leave(a1, game);
        }
    }
    else
    {
        const uint32_t game2 = sdata->game;
        const uint32_t secondGameHigh = game2 + call.reg(v0);
        // type: secondGameHigh TheGame 0x1b0000
        const uint32_t viewVehicle2 = element<&TheGame::viewVehicle>(secondGameHigh + 0x3dd8);
        call.leave(v0, secondGameHigh);
        call.leave(v1, viewVehicle2);
        vehicleStride = 0x2d00;
        gameBase = game2;
    }
    shownCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v1), vehicleStride));
    shownVehicle = shownCarOffset + gameBase;
    namedVehicle = shownVehicle;
    if (call.callGuest(8, kFontSetSize, kSized, {argIn(a0, 0), argIn(a1, 0x1e)})) return;
sized:
    carNamesBase = 0x440000;
    carNamesPage = carNamesBase;
    if (call.callGuest(8, kFontSetColor, kGrey, {argIn(a0, 0), argIn(a1, 0x6e), argIn(a2, 0x6e), argIn(a3, 0x6e)})) return;
grey:
    {
        // type: s4 Vehicle 0x0
        const uint32_t vehicleKind = as<Vehicle>(namedVehicle)->vehicleKind;
        const uint32_t carNameTable = carNamesPage + 0x64a0;
        const uint64_t buffer = call.reg64(sp);
        const uint32_t carIndex = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
        const uint32_t carNameOffset = carIndex << 2;
        const uint32_t carNameAt = carNameOffset + carNameTable;
        const uint32_t carNames = element<&GameData::carNames>(carNameAt);
        call.leave(v0, carNameAt);
        call.leave(v1, carNameTable);
        call.leave64(a0, buffer);
        call.leave(a1, 0x4e8230u);
        call.leave(a2, carNames);
        rowPlayer = 0;
        player = rowPlayer;
    }
    if (call.callGuest(8, kSprintf, kWinnerText)) return;
winnerText:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kWinnerShown, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x14), argIn64(a3, call.reg64(sp))})) return;
winnerShown:
     if (call.callGuest(8, kSetTitleFont, kHeadingFont)) return;
headingFont:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kPlayerHeading, {argIn(a0, 0), argIn(a1, 0x8c), argIn(a2, 0x28), argIn(a3, 0x4fad80u)})) return;
    }
playerHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kWinsHeading, {argIn(a0, 0), argIn(a1, 0x154), argIn(a2, 0x28), argIn(a3, 0x4fad88u)})) return;
    }
winsHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kLossesHeading, {argIn(a0, 0), argIn(a1, 0x1a0), argIn(a2, 0x28), argIn(a3, 0x4fad90u)})) return;
    }
lossesHeading:
    if (call.callGuest(8, kFontSetColor, kRowColour, {argIn(a0, 0), argIn(a1, 0x3c), argIn(a2, 0x5a), argIn(a3, 0x3c)})) return;
rowColour:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t rowsShellHigh = shell2 + 0x18000u;
        numPlayers = fieldAt<&ShellInfo::numPlayers>(rowsShellHigh + 0x2360);
        const uint32_t game3 = sdata->game;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, rowsShellHigh);
        call.leave(a0, numPlayers);
        theGame = game3;
    }
    if (static_cast<int64_t>(wide(numPlayers)) > 0)
    {
        textPage = 0x500000;
        formatPage = textPage;
        while (true)
        {
    row:
            {
                const uint32_t playerOffset = player << 2;
                const uint32_t viewVehicles = theGame + 0x1b3dd4u;
                const uint32_t viewVehicleAt = viewVehicles + playerOffset;
                const uint32_t playerTimes16 = player << 4;
                // type: viewVehicleAt TheGame 0x1b3dd4
                viewVehicle3 = element<&TheGame::viewVehicle>(viewVehicleAt);
                rowCarNameTable = carNamesPage + 0x64a0;
                rowStep = playerTimes16 - player;
                call.leave(v0, viewVehicleAt);
                call.leave(v1, viewVehicle3);
                call.leave(a0, 0);
                call.leave(a1, 0x2d00);
                call.leave(a3, rowCarNameTable);
                call.leave(s0, rowStep);
                rowPlayerOffset = playerOffset;
                playerOffsetSaved = rowPlayerOffset;
            }
            viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle3, 0x2d00u));
            {
                const uint32_t rowY = rowStep + 0x37;
                const uint32_t numberFormat = formatPage - 0x5268;
                const uint32_t nextPlayer = player + 1;
                const uint32_t vehicle = viewCarOffset + theGame;
                // type: vehicle Vehicle 0x0
                const uint32_t vehicleKind2 = as<Vehicle>(vehicle)->vehicleKind;
                const uint32_t rowCarIndex = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind2) >> 5);
                const uint32_t rowCarNameOffset = rowCarIndex << 2;
                const uint32_t rowCarNameAt = rowCarNameOffset + rowCarNameTable;
                const uint32_t carNames2 = element<&GameData::carNames>(rowCarNameAt);
                call.leave(v0, rowCarNameAt);
                call.leave(a1, 0x8c);
                call.leave(a2, rowY);
                call.leave(a3, carNames2);
                rowTop = rowY;
                shellPartOffset.setFull(0x18000ull);
                shellHighPart = shellPartOffset;
                numberFormatAt = numberFormat;
                shownVehicle = vehicle;
                namedVehicle = shownVehicle;
                rowPlayer = nextPlayer;
                player = rowPlayer;
            }
            if (call.callGuest(8, kFontSpritePrintXY, kCarShown)) return;
        carShown:
            {
                const uint32_t shell3 = sdata->shell;
                const uint64_t buffer2 = call.reg64(sp);
                const uint64_t format = numberFormatAt.full();
                const uint32_t winsShellHigh = shell3 + shellHighPart;
                const uint32_t winsAt = winsShellHigh + playerOffsetSaved;
                // type: winsAt ShellInfo 0x18000
                const uint32_t playerScore3 = element<&ShellInfo::playerScore>(winsAt + 0x2330);
                call.leave(v0, winsAt);
                if (call.callGuest(8, kSprintf, kWinsText, {argIn64(a0, buffer2), argIn64(a1, format), argIn(a2, playerScore3)})) return;
            }
        winsText:
            if (call.callGuest(8, kFontSpritePrintXY, kWinsShown, {argIn(a0, 0), argIn(a1, 0x168), argIn64(a2, rowTop.full()), argIn64(a3, call.reg64(sp))})) return;
        winsShown:
            {
                const uint32_t shell4 = sdata->shell;
                const uint64_t format2 = numberFormatAt.full();
                const uint64_t buffer3 = call.reg64(sp);
                const uint32_t lossesShellHigh = shell4 + shellHighPart;
                const uint32_t lossesAt = lossesShellHigh + playerOffsetSaved;
                // type: lossesAt ShellInfo 0x18000
                const uint32_t playerDeaths = element<&ShellInfo::playerDeaths>(lossesAt + 0x2340);
                call.leave(v0, lossesAt);
                if (call.callGuest(8, kSprintf, kLossesText, {argIn64(a0, buffer3), argIn64(a1, format2), argIn(a2, playerDeaths)})) return;
            }
        lossesText:
            if (call.callGuest(8, kFontSpritePrintXY, kLossesShown, {argIn64(a2, rowTop.full()), argIn(a0, 0), argIn(a1, 0x1c8), argIn64(a3, call.reg64(sp))})) return;
        lossesShown:
            {
                const uint32_t shell5 = sdata->shell;
                const uint32_t countShellHigh = shell5 + shellHighPart;
                const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(countShellHigh + 0x2360);
                morePlayers = static_cast<int64_t>(rowPlayer.full()) < static_cast<int64_t>(wide(numPlayers2));
                const uint32_t game4 = sdata->game;
                call.leave(v0, countShellHigh);
                call.leave(v1, morePlayers);
                call.leave(a2, game4);
            }
            if (wide(morePlayers) == 0)
                break;
            if (call.checkpoint(32, kRow)) return;
        }
    }
    if (call.callGuest(8, kSetMenuFont, kFirstItemFont, {argIn(a0, 0)})) return;
firstItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstItem, {argIn(a3, as<FinishedBestOfBattleLevelFrame>(call.sp())->item0Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x7f)})) return;
firstItem:
    if (call.callGuest(8, kSetMenuFont, kSecondItemFont, {argIn(a0, 1)})) return;
secondItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondItem, {argIn(a3, as<FinishedBestOfBattleLevelFrame>(call.sp())->item1Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x8a)})) return;
secondItem:
     if (call.callGuest(8, kSetTitleFont, kThirdItemFont)) return;
thirdItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kThirdItem, {argIn(a3, as<FinishedBestOfBattleLevelFrame>(call.sp())->titleText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x6e)})) return;
thirdItem:
    if (call.callGuest(8, kCheckInputForExit, kExitChecked, {argIn(a0, 0xffffffff)})) return;
exitChecked:
    {
        const bool c = wantsExit.full() == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 1);
    if (menuChoice.full() == 0)
    {
        {
            const uint32_t shellOverlay = as<FinishedBestOfBattleLevelFrame>(call.sp())->overlay;
            // type: shellOverlay ShellOverlay
            const uint32_t shell6 = sdata->shell;
            as<ShellOverlay>(shellOverlay)->overlay = 7u;
            sdata->gCurrentMenuSelection = 0;
            call.leave(v0, 7);
            call.leave(v1, shellOverlay);
            if (call.callGuest(8, kResetMultiPlayerGameStats, kReset, {argIn(a0, shell6)})) return;
        }
    reset:
        call.leave(v0, 0);
    }
    else
    {
        if (menuChoice.full() != call.reg64(v0))
        {
            call.leave(v0, 1);
            goto done;
        }
        {
            const uint32_t shell7 = sdata->shell;
            const uint32_t quitShellHigh = shell7 + 0x18000u;
            fieldAt<&ShellInfo::gameRunning>(quitShellHigh + 0x2380) = 0;
            fieldAt<&ShellInfo::stayInGame>(quitShellHigh + 0x2384) = 0;
            call.leave(v0, 1);
            call.leave(v1, quitShellHigh);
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
    uint32_t hasPlayers;
    uint32_t moreToClear;
    uint32_t game;
    uint32_t game2;
    uint32_t carNameTable;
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
    const RegVar clearIndex{call, a3}; // a3, role 44
    const RegVar viewCarOffset{call, v0}; // v0, role 20
    const RegVar moreRanks{call, v0}; // v0, role 32
    const RegVar wantsExit{call, v0}; // v0, role 42
    const RegVar rowCarOffset{call, v0}; // v0, role 49
    const RegVar rowTop{call, s0}; // s0, role 1
    const RegVar menuChoice{call, s0}; // s0, role 2
    const RegVar numberFormatAt{call, s1}; // s1, role 1
    const RegVar rankValue{call, s2}; // s2, role 1
    const RegVar rowTextAt{call, s4}; // s4, role 1
    const RegVar playerTotal{call, s6}; // s6, role 1
    const RegVar textPage{call, s7}; // s7, role 1
    const RegVar carNamesBase{call, fp}; // fp, role 1
    const RegVar rowVehicle{call, s3}; // s3
    const RegVar rankIndex{call, s5}; // s5
    const RegVar menuTextTable{call, t2}; // t2
    uint32_t playerVehicle = rowVehicle; // what s3 holds (a resume re-enters here)
    uint32_t formatPage = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t carNamesPage = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t rank = rankIndex; // what s5 holds (a resume re-enters here)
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
        menuTextTable = 0x4e8318u;
    }
    {
        const uint64_t textsPartial = tmb::decomp::lifted::ldl(call, (menuTextTable + 7), call.reg64(v1));
        const uint64_t textsHead = tmb::decomp::lifted::ldr(call, menuTextTable, textsPartial);
        const uint64_t textsTailPartial = tmb::decomp::lifted::ldl(call, (menuTextTable + 0xf), call.reg64(t0));
        const uint64_t textsTail = tmb::decomp::lifted::ldr(call, (menuTextTable + 8), textsTailPartial);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(Display34PlayResultsFrame, item1TextLastByte)), textsHead);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(Display34PlayResultsFrame, item0Text)), textsHead);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(Display34PlayResultsFrame, titleTextLastByte)), textsTail);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(Display34PlayResultsFrame, item2Text)), textsTail);
        call.leave64(v1, textsHead);
        call.leave64(t0, textsTail);
        rankIndex = 0;
        rank = rankIndex;
    }
    if (call.callGuest(8, kFontSetColor, kHeadingColour)) return;
headingColour:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kPlayerHeading, {argIn(a0, 0), argIn(a1, 0x14), argIn(a2, 0x1e), argIn(a3, 0x4fad80u)})) return;
    }
playerHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kRankHeading, {argIn(a0, 0), argIn(a1, 0xe0), argIn(a2, 0x1e), argIn(a3, 0x4fadb0u)})) return;
    }
rankHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kKillsHeading, {argIn(a0, 0), argIn(a1, 0x12c), argIn(a2, 0x1e), argIn(a3, 0x4fadb8u)})) return;
    }
killsHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kHitPointsHeading, {argIn(a0, 0), argIn(a1, 0x18e), argIn(a2, 0x1e), argIn(a3, 0x4fadc0u)})) return;
    }
hitPointsHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kDeathsHeading, {argIn(a0, 0), argIn(a1, 0x20a), argIn(a2, 0x1e), argIn(a3, 0x4fadc8u)})) return;
    }
deathsHeading:
    if (call.callGuest(8, kRank34Players, kRanked, {argIn64(a0, call.reg64(sp)), argIn(a1, call.sp() + offsetof(Display34PlayResultsFrame, rankScores))})) return;
ranked:
    {
        const uint32_t shell = sdata->shell;
        const uint32_t shellHigh = shell + 0x18000u;
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(shellHigh + 0x2360);
        call.leave64(v0, 0x18000ull);
        call.leave(v1, shellHigh);
        call.leave(a0, 0);
        call.leave(a1, 0x64);
        call.leave(a2, 0x64);
        call.leave(a3, 0x1e);
        playerTotal = numPlayers;
    }
    if (call.callGuest(8, kFontSetColor, kRowColour)) return;
rowColour:
    if (static_cast<int64_t>(playerTotal.full()) <= 0)
    {
        call.leave(a0, 3);
    }
    else
    {
        rowTextAt = call.sp() + offsetof(Display34PlayResultsFrame, rowText);
        carNamesBase = 0x440000;
        carNamesPage = carNamesBase;
        textPage = 0x500000;
        formatPage = textPage;
        call.leave(v1, rank << 2);
        while (true)
        {
    row:
            {
                game = sdata->game;
                const uint32_t rankedPlayerAt = call.sp() + call.reg(v1);
                const uint32_t rankedPlayer = call.read<uint32_t>(rankedPlayerAt);
                const uint32_t viewVehicles = game + 0x1b3dd4u;
                const uint32_t rankedPlayerOffset = rankedPlayer << 2;
                carNameTable = carNamesPage + 0x64a0;
                const uint32_t viewVehicleAt = viewVehicles + rankedPlayerOffset;
                const uint32_t playerNumber = rankedPlayer + 1;
                // type: viewVehicleAt TheGame 0x1b3dd4
                viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt);
                const uint64_t buffer = rowTextAt.full();
                const uint32_t numberFormat = formatPage - 0x5268;
                const uint32_t nextRank = rank + 1;
                call.leave(v0, 0x500000);
                call.leave(v1, viewVehicle);
                call.leave64(a0, buffer);
                call.leave(a1, 0x4fade0u);
                call.leave(a2, playerNumber);
                call.leave(a3, 0x2d00);
                call.leave(t0, game);
                call.leave(t1, carNameTable);
                numberFormatAt = numberFormat;
                rankValue = nextRank;
            }
            viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
            {
                const uint32_t vehicle = viewCarOffset + game;
                // type: vehicle Vehicle 0x0
                const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
                const uint32_t carIndex = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
                const uint32_t carNameOffset = carIndex << 2;
                const uint32_t carNameAt = carNameOffset + carNameTable;
                const uint32_t carNames = element<&GameData::carNames>(carNameAt);
                call.leave(v0, carNameAt);
                call.leave(a3, carNames);
                rowVehicle = vehicle;
                playerVehicle = rowVehicle;
            }
            if (call.callGuest(8, kSprintf, kNameText)) return;
        nameText:
            {
                const uint32_t rankTimes16 = rank << 4;
                const uint32_t rankStep = rankTimes16 - rank;
                const uint32_t rowY = rankStep + 0x2d;
                const uint64_t text = rowTextAt.full();
                const uint64_t nextRankSaved = rankValue.full();
                call.leave(a0, 0);
                call.leave(a1, 0x14);
                call.leave(a2, rowY);
                call.leave64(a3, text);
                rowTop = rowY;
                rankIndex.setFull(nextRankSaved);
                rank = rankIndex;
            }
            if (call.callGuest(8, kFontSpritePrintXY, kNameShown)) return;
        nameShown:
            if (call.callGuest(8, kSprintf, kRankText, {argIn64(a0, rowTextAt.full()), argIn64(a1, numberFormatAt.full()), argIn64(a2, rankValue.full())})) return;
        rankText:
            if (call.callGuest(8, kFontSpritePrintXY, kRankShown, {argIn(a0, 0), argIn(a1, 0xf4), argIn64(a2, rowTop.full()), argIn64(a3, rowTextAt.full())})) return;
        rankShown:
            // type: s3 Vehicle 0x0
            if (call.callGuest(8, kSprintf, kKillsText, {argIn(a2, as<Vehicle>(playerVehicle)->kills), argIn64(a0, rowTextAt.full()), argIn64(a1, numberFormatAt.full())})) return;
        killsText:
            if (call.callGuest(8, kFontSpritePrintXY, kKillsShown, {argIn(a0, 0), argIn(a1, 0x144), argIn64(a2, rowTop.full()), argIn64(a3, rowTextAt.full())})) return;
        killsShown:
            // type: s3 Vehicle 0x0
            if (call.callGuest(8, kSprintf, kHitPointsText, {argIn(a2, as<Vehicle>(playerVehicle)->damageDealt), argIn64(a0, rowTextAt.full()), argIn64(a1, numberFormatAt.full())})) return;
        hitPointsText:
            if (call.callGuest(8, kFontSpritePrintCenteredXY, kHitPointsShown, {argIn(a0, 0), argIn(a1, 0x1bc), argIn64(a2, rowTop.full()), argIn64(a3, rowTextAt.full())})) return;
        hitPointsShown:
            // type: s3 Vehicle 0x0
            if (call.callGuest(8, kSprintf, kDeathsText, {argIn(a2, as<Vehicle>(playerVehicle)->deaths), argIn64(a1, numberFormatAt.full()), argIn64(a0, rowTextAt.full())})) return;
        deathsText:
            if (call.callGuest(8, kFontSpritePrintXY, kDeathsShown, {argIn64(a2, rowTop.full()), argIn(a0, 0), argIn(a1, 0x228), argIn64(a3, rowTextAt.full())})) return;
        deathsShown:
            moreRanks = static_cast<int64_t>(rankIndex.full()) < static_cast<int64_t>(playerTotal.full());
            call.leave(v1, rank << 2);
            if (moreRanks.full() == 0)
                break;
            if (call.checkpoint(32, kRow)) return;
        }
        call.leave(a0, 3);
    }
    if (call.callGuest(8, kGetCurrentMenuSelection, kSelected, {argIn(a1, 0xffffffff)})) return;
selected:
    menuChoice.setFull(call.reg64(v0));
    if (call.callGuest(8, kSetMenuFont, kFirstItemFont, {argIn(a0, 0)})) return;
firstItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstItem, {argIn(a3, as<Display34PlayResultsFrame>(call.sp())->item0Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x7f)})) return;
firstItem:
    if (call.callGuest(8, kSetMenuFont, kSecondItemFont, {argIn(a0, 1)})) return;
secondItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondItem, {argIn(a3, as<Display34PlayResultsFrame>(call.sp())->item1Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x8a)})) return;
secondItem:
    if (call.callGuest(8, kSetMenuFont, kThirdItemFont, {argIn(a0, 2)})) return;
thirdItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kThirdItem, {argIn(a3, as<Display34PlayResultsFrame>(call.sp())->item2Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x95)})) return;
thirdItem:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitle, {argIn(a3, as<Display34PlayResultsFrame>(call.sp())->titleText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x6e)})) return;
title:
    if (call.callGuest(8, kCheckInputForExit, kExitChecked, {argIn(a0, 0xffffffff)})) return;
exitChecked:
    {
        const bool c = wantsExit.full() == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 1);
    if (menuChoice.full() == 0)
    {
        if (call.callGuest(8, kInitPlayers, kPlayersInitialised, {argIn(a0, sdata->shell)})) return;
    playersInitialised:
        if (call.callGuest(8, kInitPlayerLives, kLivesInitialised, {argIn(a0, sdata->shell)})) return;
    livesInitialised:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t restartShellHigh = shell2 + 0x18000u;
            hasPlayers = static_cast<int64_t>(menuChoice.full()) < static_cast<int64_t>(playerTotal.full());
            fieldAt<&ShellInfo::gameRunning>(restartShellHigh + 0x2380) = 1u;
            fieldAt<&ShellInfo::stayInGame>(restartShellHigh + 0x2384) = 0;
            call.leave64(v0, 0x18000ull);
            call.leave(v1, restartShellHigh);
            call.leave(a0, 1);
            call.leave(a1, hasPlayers);
            clearIndex = 0;
        }
        if (wide(hasPlayers) == 0)
            goto restarted;
        call.leave(t1, 0x1b0000);
        call.leave(t0, 0x2d00);
        while (true)
        {
    clearStats:
            {
                game2 = sdata->game;
                const uint32_t clearOffset = clearIndex << 2;
                const uint32_t nextClearIndex = clearIndex + 1;
                const uint32_t clearGameHigh = game2 + call.reg(t1);
                moreToClear = static_cast<int64_t>(wide(nextClearIndex)) < static_cast<int64_t>(playerTotal.full());
                const uint32_t clearViewVehicleAt = clearGameHigh + clearOffset;
                // type: clearViewVehicleAt TheGame 0x1b0000
                viewVehicle2 = element<&TheGame::viewVehicle>(clearViewVehicleAt + 0x3dd4);
                call.leave(v0, clearViewVehicleAt);
                call.leave(v1, viewVehicle2);
                call.leave(a0, clearOffset);
                call.leave(a1, game2);
                call.leave(a2, moreToClear);
                call.leave(a3, nextClearIndex);
            }
            rowCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle2, call.reg(t0)));
            rowVehicle = rowCarOffset + game2;
            playerVehicle = rowVehicle;
            // type: s3 Vehicle 0x0
            as<Vehicle>(playerVehicle)->deaths = 0;
            // type: s3 Vehicle 0x0
            as<Vehicle>(playerVehicle)->kills = 0;
            // type: s3 Vehicle 0x0
            as<Vehicle>(playerVehicle)->damageDealt = 0;
            if (wide(moreToClear) == 0)
                break;
            if (call.checkpoint(32, kClearStats)) return;
        }
        call.leave(v0, 1);
        goto done;
    }
    {
        const bool c = menuChoice.full() != call.reg64(v0);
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
    if (menuChoice.full() != call.reg64(v0))
    {
        call.leave(v0, 1);
        goto done;
    }
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t quitShellHigh = shell3 + 0x18000u;
        fieldAt<&ShellInfo::gameRunning>(quitShellHigh + 0x2380) = 0;
        fieldAt<&ShellInfo::stayInGame>(quitShellHigh + 0x2384) = 0;
        call.leave(v1, quitShellHigh);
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
    uint32_t roundsPlayed;
    uint32_t carNameTable;
    uint32_t level;
    uint32_t numPlayers;
    uint32_t rowStep;
    uint32_t twoPlayerBestOf;
    uint32_t morePlayers;
    uint32_t shellHigh;
    uint32_t viewVehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitForReplay = 0x12f828, kInitPlayers = 0x15eeb0, kInitPlayerLives = 0x160eb0, kCheckInputForExit = 0x167580, kSetMenuFont = 0x167810, kSetTitleFont = 0x167ac8, kGetCurrentMenuSelection = 0x167af8, kFontSetColor = 0x1c4258, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kInputGetPlayerPad = 0x1d8658, kSprintf = 0x21d6f0, kGrey = 0x164f24, kNoMatchTitle = 0x164f58, kRoundText = 0x164f7c, kTitled = 0x164f90, kPlayerHeading = 0x164fac, kWinsHeading = 0x164fc4, kLossesHeading = 0x164fdc, kRowColour = 0x164ff0, kCarShown = 0x165080, kWinsText = 0x16509c, kWinsShown = 0x1650b0, kLossesText = 0x1650cc, kLossesShown = 0x1650e0, kWinnerPad = 0x165118, kSelected = 0x165124, kFirstItemFont = 0x165130, kFirstItem = 0x165144, kSecondItemFont = 0x16514c, kSecondItem = 0x165160, kThirdItemFont = 0x165168, kThirdItem = 0x16517c, kTitleFont = 0x165184, kWinnerText = 0x1651a0, kWinnerShown = 0x1651b4, kExitPad = 0x1651c4, kExitChecked = 0x1651cc, kStateThreeReplay = 0x165200, kPlayersInitialised = 0x165224, kReplayInitialised = 0x16522c, kLivesInitialised = 0x165234, kRow = 0x165018
    };
    const RegVar theGame{call, a2}; // a2, role 20
    const RegVar viewCarOffset{call, v0}; // v0, role 22
    const RegVar wantsExit{call, v0}; // v0, role 47
    const RegVar shellPartOffset{call, s0}; // s0, role 1,5
    const RegVar shellPartHigh{call, s0}; // s0, role 4
    const RegVar rowTop{call, s1}; // s1, role 2
    const RegVar menuChoice{call, s1}; // s1, role 3
    const RegVar rowPlayerOffset{call, s2}; // s2, role 1
    const RegVar numberFormatAt{call, s3}; // s3, role 1
    const RegVar textPage{call, s5}; // s5, role 1
    const RegVar carNamesBase{call, s6}; // s6, role 1
    const RegVar rowPlayer{call, s4}; // s4
    const RegVar titleFormatBase{call, s7}; // s7
    const RegVar menuTextTable{call, t2}; // t2
    uint32_t formatPage = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t carNamesPage = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t titleFormatPage = titleFormatBase; // what s7 holds (a resume re-enters here)
    uint32_t playerOffsetSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t player = rowPlayer; // what s4 holds (a resume re-enters here)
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
            const uint64_t overlay = call.reg64(a0);
            const uint64_t overlayAddress = overlay;
            shellOverlay = static_cast<uint32_t>(overlayAddress);
            call.leave(v0, 0x4f0000);
            call.leave(a0, 0);
            call.leave(a1, 0x6e);
            call.leave(a2, 0x6e);
            menuTextTable = 0x4e8348u;
            call.leave64(fp, overlayAddress);
        }
    }
    {
        const uint64_t textsPartial = tmb::decomp::lifted::ldl(call, (menuTextTable + 7), call.reg64(v1));
        const uint64_t textsHead = tmb::decomp::lifted::ldr(call, menuTextTable, textsPartial);
        const uint64_t textsTailPartial = tmb::decomp::lifted::ldl(call, (menuTextTable + 0xf), call.reg64(t0));
        const uint64_t textsTail = tmb::decomp::lifted::ldr(call, (menuTextTable + 8), textsTailPartial);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(TwoPBattleEndFrame, item1TextLastByte)), textsHead);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(TwoPBattleEndFrame, item0Text)), textsHead);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(TwoPBattleEndFrame, titleTextLastByte)), textsTail);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(TwoPBattleEndFrame, item2Text)), textsTail);
        call.leave64(v1, textsHead);
        if (call.callGuest(8, kFontSetColor, kGrey, {argIn(a3, 0x6e), argIn64(t0, textsTail)})) return;
    }
grey:
    {
        const uint32_t shell = sdata->shell;
        shellHigh = shell + 0x18000u;
        twoPlayerBestOf = fieldAt<&ShellInfo::twoPlayerBestOf>(shellHigh + 0x2398);
        call.leave(v0, shellHigh);
        call.leave(v1, shell);
        call.leave(a3, twoPlayerBestOf);
    }
    if (wide(twoPlayerBestOf) != 0)
    {
        // type: v0 ShellInfo 0x18000
        call.leave(v1, element<&ShellInfo::playerDeaths>(shellHigh + 0x2340));
    }
    else
    {
        {
            if (call.callGuest(8, kFontSpritePrintCenteredXY, kNoMatchTitle, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x14), argIn(a3, 0x4e8358u)})) return;
        }
    noMatchTitle:
        call.leave(a3, 0x500000);
        goto headings;
    }
// type: v0 ShellInfo 0x18000
    {
        const uint32_t playerScore = element<&ShellInfo::playerScore>(call.reg(v0) + 0x2330);
        roundsPlayed = playerScore + call.reg(v1);
        call.leave(v0, playerScore);
        call.leave(a1, 0x4f0000);
        call.leave(a2, roundsPlayed);
    }
    if (static_cast<int64_t>(wide(roundsPlayed)) > 0)
    {
        if (call.callGuest(8, kSprintf, kRoundText, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x4f0000u - 0x7c98)})) return;
    roundText:
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitled, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x14), argIn64(a3, call.reg64(sp))})) return;
    }
titled:
    call.leave(a3, 0x500000);
headings:
    call.leave(a0, 0);
    call.leave(a3, call.reg(a3) - 0x5280);
    call.leave(a1, 0x8c);
    call.leave(a2, 0x28);
    rowPlayer = 0;
    player = rowPlayer;
    if (call.callGuest(8, kFontSpritePrintXY, kPlayerHeading)) return;
playerHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kWinsHeading, {argIn(a0, 0), argIn(a1, 0x154), argIn(a2, 0x28), argIn(a3, 0x4fad88u)})) return;
    }
winsHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kLossesHeading, {argIn(a0, 0), argIn(a1, 0x1a0), argIn(a2, 0x28), argIn(a3, 0x4fad90u)})) return;
    }
lossesHeading:
    if (call.callGuest(8, kFontSetColor, kRowColour, {argIn(a0, 0), argIn(a1, 0x3c), argIn(a2, 0x5a), argIn(a3, 0x3c)})) return;
rowColour:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t rowsShellHigh = shell2 + 0x18000u;
        numPlayers = fieldAt<&ShellInfo::numPlayers>(rowsShellHigh + 0x2360);
        call.leave(v0, rowsShellHigh);
        call.leave(v1, numPlayers);
        call.leave(a0, shell2);
        carNamesBase = 0x440000;
        carNamesPage = carNamesBase;
    }
    if (static_cast<int64_t>(wide(numPlayers)) <= 0)
        goto noPlayers;
    textPage = 0x500000;
    formatPage = textPage;
    titleFormatBase = 0x4f0000;
    titleFormatPage = titleFormatBase;
    theGame = sdata->game;
row:
    {
        const uint32_t playerOffset = player << 2;
        const uint32_t viewVehicles = theGame + 0x1b3dd4u;
        const uint32_t viewVehicleAt = viewVehicles + playerOffset;
        const uint32_t playerTimes16 = player << 4;
        // type: viewVehicleAt TheGame 0x1b3dd4
        viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt);
        carNameTable = carNamesPage + 0x64a0;
        rowStep = playerTimes16 - player;
        call.leave(v0, viewVehicleAt);
        call.leave(v1, viewVehicle);
        call.leave(a0, 0);
        call.leave(a1, 0x2d00);
        call.leave(a3, carNameTable);
        call.leave(s1, rowStep);
        rowPlayerOffset = playerOffset;
        playerOffsetSaved = rowPlayerOffset;
    }
    viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
    {
        const uint32_t rowY = rowStep + 0x37;
        const uint32_t numberFormat = formatPage - 0x5268;
        const uint32_t nextPlayer = player + 1;
        const uint32_t vehicle = viewCarOffset + theGame;
        // type: vehicle Vehicle 0x0
        const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        const uint32_t carIndex = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
        const uint32_t carNameOffset = carIndex << 2;
        const uint32_t carNameAt = carNameOffset + carNameTable;
        const uint32_t carNames = element<&GameData::carNames>(carNameAt);
        call.leave(v0, carNameAt);
        call.leave(v1, vehicle);
        call.leave(a1, 0x8c);
        call.leave(a2, rowY);
        call.leave(a3, carNames);
        shellPartOffset.setFull(0x18000ull);
        rowTop = rowY;
        numberFormatAt = numberFormat;
        rowPlayer = nextPlayer;
        player = rowPlayer;
    }
    if (call.callGuest(8, kFontSpritePrintXY, kCarShown)) return;
carShown:
    {
        const uint32_t shell3 = sdata->shell;
        const uint64_t buffer = call.reg64(sp);
        const uint64_t format2 = numberFormatAt.full();
        const uint32_t winsShellHigh = shell3 + shellPartOffset;
        const uint32_t winsAt = winsShellHigh + playerOffsetSaved;
        // type: winsAt ShellInfo 0x18000
        const uint32_t playerScore2 = element<&ShellInfo::playerScore>(winsAt + 0x2330);
        call.leave(v0, winsAt);
        if (call.callGuest(8, kSprintf, kWinsText, {argIn64(a0, buffer), argIn64(a1, format2), argIn(a2, playerScore2)})) return;
    }
winsText:
    if (call.callGuest(8, kFontSpritePrintXY, kWinsShown, {argIn(a0, 0), argIn(a1, 0x168), argIn64(a2, rowTop.full()), argIn64(a3, call.reg64(sp))})) return;
winsShown:
    {
        const uint32_t shell4 = sdata->shell;
        const uint64_t format3 = numberFormatAt.full();
        const uint64_t buffer2 = call.reg64(sp);
        const uint32_t lossesShellHigh = shell4 + shellPartOffset;
        const uint32_t lossesAt = lossesShellHigh + playerOffsetSaved;
        // type: lossesAt ShellInfo 0x18000
        const uint32_t playerDeaths = element<&ShellInfo::playerDeaths>(lossesAt + 0x2340);
        call.leave(v0, lossesAt);
        if (call.callGuest(8, kSprintf, kLossesText, {argIn64(a0, buffer2), argIn64(a1, format3), argIn(a2, playerDeaths)})) return;
    }
lossesText:
    if (call.callGuest(8, kFontSpritePrintXY, kLossesShown, {argIn64(a2, rowTop.full()), argIn(a0, 0), argIn(a1, 0x1c8), argIn64(a3, call.reg64(sp))})) return;
lossesShown:
    {
        const uint32_t shell5 = sdata->shell;
        const uint32_t countShellHigh = shell5 + shellPartOffset;
        const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(countShellHigh + 0x2360);
        morePlayers = static_cast<int64_t>(rowPlayer.full()) < static_cast<int64_t>(wide(numPlayers2));
        call.leave(v0, morePlayers);
        call.leave(a0, shell5);
        call.leave(s0, countShellHigh);
    }
    if (wide(morePlayers) != 0)
    {
        call.leave(a2, sdata->game);
        if (call.checkpoint(32, kRow)) return;
        goto row;
    }
    call.leave(s0, 0x10000);
    goto menu;
noPlayers:
    titleFormatBase = 0x4f0000;
    titleFormatPage = titleFormatBase;
    shellPartHigh = 0x10000;
menu:
    {
        const uint64_t shellPart = shellPartHigh.full() | 0x8000ull;
        const uint32_t winnerShellHigh = call.reg(a0) + static_cast<uint32_t>(shellPart);
        const uint32_t roundWinner = fieldAt<&ShellInfo::roundWinner>(winnerShellHigh + 0x23a4);
        call.leave(v0, winnerShellHigh);
        call.leave(a0, roundWinner);
        shellPartOffset.setFull(shellPart);
    }
    if (call.callGuest(8, kInputGetPlayerPad, kWinnerPad)) return;
winnerPad:
    if (call.callGuest(8, kGetCurrentMenuSelection, kSelected, {argIn64(a1, call.reg64(v0)), argIn(a0, 3)})) return;
selected:
    menuChoice.setFull(call.reg64(v0));
    if (call.callGuest(8, kSetMenuFont, kFirstItemFont, {argIn(a0, 0)})) return;
firstItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstItem, {argIn(a3, as<TwoPBattleEndFrame>(call.sp())->item0Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x7a)})) return;
firstItem:
    if (call.callGuest(8, kSetMenuFont, kSecondItemFont, {argIn(a0, 1)})) return;
secondItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondItem, {argIn(a3, as<TwoPBattleEndFrame>(call.sp())->item1Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x85)})) return;
secondItem:
    if (call.callGuest(8, kSetMenuFont, kThirdItemFont, {argIn(a0, 2)})) return;
thirdItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kThirdItem, {argIn(a3, as<TwoPBattleEndFrame>(call.sp())->item2Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x90)})) return;
thirdItem:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    {
        const uint32_t shell6 = sdata->shell;
        const uint32_t format = titleFormatPage - 0x7c78;
        const uint32_t titleText = as<TwoPBattleEndFrame>(call.sp())->titleText;
        const uint32_t titleShellHigh = shell6 + shellPartOffset;
        const uint32_t roundWinner2 = fieldAt<&ShellInfo::roundWinner>(titleShellHigh + 0x23a4);
        const uint32_t winnerNumber = roundWinner2 + 1;
        call.leave(v0, titleShellHigh);
        if (call.callGuest(8, kSprintf, kWinnerText, {argIn(a0, titleText), argIn(a1, format), argIn(a2, winnerNumber)})) return;
    }
winnerText:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kWinnerShown, {argIn(a3, as<TwoPBattleEndFrame>(call.sp())->titleText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x69)})) return;
winnerShown:
    {
        const uint32_t shell7 = sdata->shell;
        const uint32_t exitShellHigh = shell7 + shellPartOffset;
        const uint32_t roundWinner3 = fieldAt<&ShellInfo::roundWinner>(exitShellHigh + 0x23a4);
        call.leave(v0, exitShellHigh);
        if (call.callGuest(8, kInputGetPlayerPad, kExitPad, {argIn(a0, roundWinner3)})) return;
    }
exitPad:
    if (call.callGuest(8, kCheckInputForExit, kExitChecked, {argIn64(a0, call.reg64(v0))})) return;
exitChecked:
    {
        const bool c = wantsExit.full() == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 1);
    if (menuChoice.full() == 0)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t gameHigh = game + 0x1b0000u;
            level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
            call.leave(v0, gameHigh);
            call.leave(v1, level);
            call.leave(a0, 0x1b0000);
            call.leave(a1, 3);
        }
        if (wide(level) == 3ull)
        {
            if (call.callGuest(8, kInitPlayers, kStateThreeReplay, {argIn(a0, sdata->shell)})) return;
        stateThreeReplay:
            {
                const uint32_t shell8 = sdata->shell;
                const uint32_t stateShellHigh = shell8 + shellPartOffset;
                fieldAt<&ShellInfo::stayInGame>(stateShellHigh + 0x2384) = 1u;
                fieldAt<&ShellInfo::gameRunning>(stateShellHigh + 0x2380) = 0;
                call.leave(v0, 1);
                call.leave(v1, stateShellHigh);
                call.leave(a0, 1);
            }
            goto done;
        }
        if (call.callGuest(8, kInitPlayers, kPlayersInitialised, {argIn(a0, sdata->shell)})) return;
    playersInitialised:
        if (call.callGuest(8, kInitForReplay, kReplayInitialised, {argIn(a0, sdata->game)})) return;
    replayInitialised:
        if (call.callGuest(8, kInitPlayerLives, kLivesInitialised, {argIn(a0, sdata->shell)})) return;
    livesInitialised:
        {
            const uint32_t shell9 = sdata->shell;
            const uint32_t livesShellHigh = shell9 + shellPartOffset;
            fieldAt<&ShellInfo::gameRunning>(livesShellHigh + 0x2380) = 1u;
            call.leave(v0, livesShellHigh);
            call.leave(v1, 1);
        }
    }
    else
    {
        {
            const bool c = menuChoice.full() != call.reg64(v0);
            call.leave(v0, 2);
            if (!c)
            {
                call.leave(v0, 8);
                sdata->gCurrentMenuSelection = 0;
                as<ShellOverlay>(shellOverlay)->overlay = 8u;
                goto quit;
            }
        }
        if (menuChoice.full() != call.reg64(v0))
        {
            call.leave(v0, 1);
            goto done;
        }
        {
            const uint32_t shell10 = sdata->shell;
            const uint32_t quitShellHigh = shell10 + shellPartOffset;
            fieldAt<&ShellInfo::gameRunning>(quitShellHigh + 0x2380) = 0;
            call.leave(v0, quitShellHigh);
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
    const RegVar levelLocks{call, a2}; // a2, role 21
    const RegVar levelNumTable{call, a3}; // a3, role 21
    const RegVar menuLevelNum{call, v0}; // v0, role 24,27,30,33
    const RegVar wantsBack{call, v0}; // v0, role 64
    const RegVar wantsExit{call, v0}; // v0, role 68
    const RegVar choiceInRange{call, v0}; // v0, role 69
    const RegVar levelInfoAt{call, v0}; // v0, role 84
    const RegVar shellPartOffset{call, s0}; // s0, role 1
    const RegVar menuChoice{call, s1}; // s1, role 1
    const RegVar itemTextTable{call, t2}; // t2
    uint32_t shellHighPart = call.reg(s0); // what s0 holds (a resume re-enters here)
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
            const uint32_t shell = sdata->shell;
            const uint64_t overlay = call.reg64(a0);
            const uint32_t mapMenu2LevelNum2 = element<&GameData::mapMenu2LevelNum>(sym::mapMenu2LevelNum.address + 0x14);
            const uint32_t shellHigh = shell + 0x18000u;
            const uint32_t levelLockedTable = shellHigh + 0x21cc;
            const uint32_t item5LevelOffset = mapMenu2LevelNum2 << 2;
            const uint64_t overlayAddress = overlay;
            shellOverlay = static_cast<uint32_t>(overlayAddress);
            call.leave(v0, item5LevelOffset);
            call.leave(v1, shellHigh);
            call.leave(a0, 1);
            call.leave(a1, 0x4f0000);
            call.leave(a2, levelLockedTable);
            call.leave(a3, sym::mapMenu2LevelNum.address);
            itemTextTable = 0x4e86d8u;
            shellPartOffset.setFull(0x18000ull);
            shellHighPart = shellPartOffset;
            call.leave64(s2, overlayAddress);
        }
    }
    {
        const uint64_t texts01Partial = tmb::decomp::lifted::ldl(call, (itemTextTable + 7), call.reg64(v1));
        const uint64_t texts01 = tmb::decomp::lifted::ldr(call, itemTextTable, texts01Partial);
        const uint64_t texts23Partial = tmb::decomp::lifted::ldl(call, (itemTextTable + 0xf), call.reg64(t0));
        const uint64_t texts23 = tmb::decomp::lifted::ldr(call, (itemTextTable + 8), texts23Partial);
        const uint64_t texts45Partial = tmb::decomp::lifted::ldl(call, (itemTextTable + 0x17), call.reg64(t1));
        const uint64_t texts45 = tmb::decomp::lifted::ldr(call, (itemTextTable + 0x10), texts45Partial);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item1TextLastByte)), texts01);
        tmb::decomp::lifted::sdr(call, call.sp(), texts01);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item3TextLastByte)), texts23);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item2Text)), texts23);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item5TextLastByte)), texts45);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item4Text)), texts45);
        const uint64_t texts67Partial = tmb::decomp::lifted::ldl(call, (itemTextTable + 0x1f), texts01);
        const uint64_t texts67 = tmb::decomp::lifted::ldr(call, (itemTextTable + 0x18), texts67Partial);
        const uint64_t texts89Partial = tmb::decomp::lifted::ldl(call, (itemTextTable + 0x27), texts23);
        const uint64_t texts89 = tmb::decomp::lifted::ldr(call, (itemTextTable + 0x20), texts89Partial);
        titleText = call.read<uint32_t>(itemTextTable + 0x28);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item7TextLastByte)), texts67);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item6Text)), texts67);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item9TextLastByte)), texts89);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SelectNext34PlayLevelFrame, item8Text)), texts89);
        call.leave64(t0, texts89);
        call.leave(t1, titleText);
    }
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->titleText = titleText;
        const uint32_t item5LockedAt = levelLocks + call.reg(v0);
        // type: item5LockedAt ShellInfo 0x1a1cc
        levelLocked = element<&ShellInfo::levelLocked>(item5LockedAt);
        call.leave(v0, item5LockedAt);
        call.leave(v1, levelLocked);
    }
    if (wide(levelLocked) != call.reg64(a0))
    {
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(levelNumTable + 0x18));
    }
    else
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->item5Text = 0x4e8560u;
        const uint32_t mapMenu2LevelNum3 = element<&GameData::mapMenu2LevelNum>(levelNumTable + 0x18);
        menuLevelNum = mapMenu2LevelNum3;
    }
    {
        const uint32_t item6LevelOffset = menuLevelNum << 2;
        const uint32_t item6LockedAt = levelLocks + item6LevelOffset;
        // type: item6LockedAt ShellInfo 0x1a1cc
        levelLocked2 = element<&ShellInfo::levelLocked>(item6LockedAt);
        call.leave(v0, item6LockedAt);
        call.leave(v1, levelLocked2);
    }
    if (wide(levelLocked2) != call.reg64(a0))
    {
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(levelNumTable + 0x1c));
    }
    else
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->item6Text = 0x4e8578u;
        const uint32_t mapMenu2LevelNum4 = element<&GameData::mapMenu2LevelNum>(levelNumTable + 0x1c);
        menuLevelNum = mapMenu2LevelNum4;
    }
    {
        const uint32_t item7LevelOffset = menuLevelNum << 2;
        const uint32_t item7LockedAt = levelLocks + item7LevelOffset;
        // type: item7LockedAt ShellInfo 0x1a1cc
        levelLocked3 = element<&ShellInfo::levelLocked>(item7LockedAt);
        call.leave(v0, item7LockedAt);
        call.leave(v1, levelLocked3);
    }
    if (wide(levelLocked3) != call.reg64(a0))
    {
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(levelNumTable + 0x20));
    }
    else
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->item7Text = 0x4e8590u;
        const uint32_t mapMenu2LevelNum5 = element<&GameData::mapMenu2LevelNum>(levelNumTable + 0x20);
        menuLevelNum = mapMenu2LevelNum5;
    }
    {
        const uint32_t item8LevelOffset = menuLevelNum << 2;
        const uint32_t item8LockedAt = levelLocks + item8LevelOffset;
        // type: item8LockedAt ShellInfo 0x1a1cc
        levelLocked4 = element<&ShellInfo::levelLocked>(item8LockedAt);
        call.leave(v0, item8LockedAt);
        call.leave(v1, levelLocked4);
    }
    if (wide(levelLocked4) != call.reg64(a0))
    {
        call.leave(v0, element<&GameData::mapMenu2LevelNum>(levelNumTable + 0x24));
    }
    else
    {
        as<SelectNext34PlayLevelFrame>(call.sp())->item8Text = 0x4e85a0u;
        const uint32_t mapMenu2LevelNum6 = element<&GameData::mapMenu2LevelNum>(levelNumTable + 0x24);
        menuLevelNum = mapMenu2LevelNum6;
    }
    {
        const uint32_t item9LevelOffset = menuLevelNum << 2;
        const uint32_t item9LockedAt = levelLocks + item9LevelOffset;
        // type: item9LockedAt ShellInfo 0x1a1cc
        levelLocked5 = element<&ShellInfo::levelLocked>(item9LockedAt);
        call.leave(v0, item9LockedAt);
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
    if (call.callGuest(8, kGetCurrentLevelMenuSelection, kSelected, {argIn(a1, 0xffffffff)})) return;
selected:
    menuChoice.setFull(call.reg64(v0));
    selection = menuChoice;
    if (call.callGuest(8, kSetLevelMenuFont, kItem1Font, {argIn(a0, 0)})) return;
item1Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem1, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item0Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x44)})) return;
item1:
    if (call.callGuest(8, kSetLevelMenuFont, kItem2Font, {argIn(a0, 1)})) return;
item2Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem2, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item1Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x4e)})) return;
item2:
    if (call.callGuest(8, kSetLevelMenuFont, kItem3Font, {argIn(a0, 2)})) return;
item3Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem3, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item2Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x58)})) return;
item3:
    if (call.callGuest(8, kSetLevelMenuFont, kItem4Font, {argIn(a0, 3)})) return;
item4Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem4, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item3Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x62)})) return;
item4:
    if (call.callGuest(8, kSetLevelMenuFont, kItem5Font, {argIn(a0, 4)})) return;
item5Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem5, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item4Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x6c)})) return;
item5:
    if (call.callGuest(8, kSetLevelMenuFont, kItem6Font, {argIn(a0, 5)})) return;
item6Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem6, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item5Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x76)})) return;
item6:
    if (call.callGuest(8, kSetLevelMenuFont, kItem7Font, {argIn(a0, 6)})) return;
item7Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem7, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item6Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x80)})) return;
item7:
    if (call.callGuest(8, kSetLevelMenuFont, kItem8Font, {argIn(a0, 7)})) return;
item8Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem8, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item7Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x8a)})) return;
item8:
    if (call.callGuest(8, kSetLevelMenuFont, kItem9Font, {argIn(a0, 8)})) return;
item9Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem9, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item8Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x94)})) return;
item9:
    if (call.callGuest(8, kSetLevelMenuFont, kItem10Font, {argIn(a0, 9)})) return;
item10Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem10, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->item9Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x9e)})) return;
item10:
    if (call.callGuest(8, kFontSetSize, kHelpSize, {argIn(a0, 0), argIn(a1, 0x10)})) return;
helpSize:
    if (call.callGuest(8, kFontSetColor, kHelpGreen, {argIn(a0, 0), argIn(a1, 0x28), argIn(a2, 0x78), argIn(a3, 0x28)})) return;
helpGreen:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kButtonShown, {argIn(a0, 0), argIn(a1, 0x64), argIn(a2, 0xce), argIn(a3, 0x4fae00u)})) return;
    }
buttonShown:
    if (call.callGuest(8, kFontSetColor, kHelpGrey, {argIn(a0, 0), argIn(a1, 0x3c), argIn(a2, 0x3c), argIn(a3, 0x3c)})) return;
helpGrey:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kBackShown, {argIn(a0, 0), argIn(a1, 0x78), argIn(a2, 0xce), argIn(a3, 0x4fae08u)})) return;
    }
backShown:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitle, {argIn(a3, as<SelectNext34PlayLevelFrame>(call.sp())->titleText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x32)})) return;
title:
    if (call.callGuest(8, kCheckInputForBack, kBackChecked, {argIn(a0, 0xffffffff)})) return;
backChecked:
    {
        const bool c = wantsBack.full() == 0;
        shell15 = sdata->shell;
        call.leave(v0, shell15);
        if (!c)
        {
            {
                const uint32_t backShellHigh = shell15 + shellHighPart;
                fourPlayerDmMode = fieldAt<&ShellInfo::fourPlayerDmMode>(backShellHigh + 0x230c);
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
    if (call.callGuest(8, kCheckInputForExit, kExitChecked, {argIn(a0, 0xffffffff)})) return;
exitChecked:
    {
        const bool c = wantsExit.full() == 0;
        choiceInRange = menuChoice.full() < 0xbull;
        if (c)
            goto stay;
    }
    {
        const bool c = choiceInRange.full() == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto defaultMode;
    }
    {
        const uint32_t selectionOffset = selection << 2;
        const uint32_t jumpTable = call.reg(v0) - 0x78f0;
        const uint32_t jumpAt = selectionOffset + jumpTable;
        selectNext34PlayLevelJumps = element<&GameConst::selectNext34PlayLevelJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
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
        call.leave(v0, shell2);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 8);
    }
    goto setMode;
modeA:
    {
        const uint32_t shell3 = sdata->shell;
        call.leave(v0, shell3);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xa);
    }
    goto setMode;
modeC:
    {
        const uint32_t shell4 = sdata->shell;
        call.leave(v0, shell4);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xc);
    }
    goto setMode;
mode14:
    {
        const uint32_t shell5 = sdata->shell;
        call.leave(v0, shell5);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0x14);
    }
    goto setMode;
mode10:
    {
        const uint32_t shell6 = sdata->shell;
        call.leave(v0, shell6);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0x10);
    }
    goto setMode;
mode7:
    {
        const uint32_t shell7 = sdata->shell;
        call.leave(v0, shell7);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 7);
    }
    goto setMode;
mode9:
    {
        const uint32_t shell8 = sdata->shell;
        call.leave(v0, shell8);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 9);
    }
    goto setMode;
modeB:
    {
        const uint32_t shell9 = sdata->shell;
        call.leave(v0, shell9);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xb);
    }
    goto setMode;
modeE:
    {
        const uint32_t shell10 = sdata->shell;
        call.leave(v0, shell10);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xe);
    }
    goto setMode;
modeF:
    {
        const uint32_t shell11 = sdata->shell;
        call.leave(v0, shell11);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xf);
    }
    goto setMode;
modeD:
    {
        const uint32_t shell12 = sdata->shell;
        call.leave(v0, shell12);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xd);
    }
setMode:
    levelInfoAt = call.reg(v0) + call.reg(v1);
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(levelInfoAt + 0x2354) = call.reg(a0);
    goto replay;
defaultMode:
    {
        const uint32_t shell13 = sdata->shell;
        const uint32_t defaultShellHigh = shell13 + shellHighPart;
        fieldAt<&ShellInfo::level>(defaultShellHigh + 0x2354) = 8u;
        call.leave(v0, defaultShellHigh);
        call.leave(v1, 8);
    }
replay:
    if (call.callGuest(8, kInitPlayers, kPlayersInitialised, {argIn(a0, sdata->shell)})) return;
playersInitialised:
    if (call.callGuest(8, kInitForReplay, kReplayInitialised, {argIn(a0, sdata->game)})) return;
replayInitialised:
    if (call.callGuest(8, kInitPlayerLives, kLivesInitialised, {argIn(a0, sdata->shell)})) return;
livesInitialised:
    {
        const uint32_t shell14 = sdata->shell;
        const uint32_t replayShellHigh = shell14 + 0x18000u;
        fieldAt<&ShellInfo::stayInGame>(replayShellHigh + 0x2384) = 1u;
        fieldAt<&ShellInfo::gameRunning>(replayShellHigh + 0x2380) = 0;
        call.leave(v0, 1);
        call.leave(v1, replayShellHigh);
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
    uint32_t hasPlayers;
    uint32_t moreToClear;
    uint32_t game;
    uint32_t livesPerTeam;
    uint32_t livesPerTeam2;
    uint32_t losingTeam;
    uint32_t losingTeam2;
    uint32_t losingTeam3;
    uint32_t playerTeam;
    uint32_t morePlayers;
    uint32_t killsOverCap;
    uint32_t deathsOverCap;
    uint32_t whiteAhead;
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
    const RegVar teamDeathsCursor{call, a2}; // a2, role 16
    const RegVar playerSlot{call, t2}; // t2, role 13
    const RegVar theGame{call, t3}; // t3, role 13
    const RegVar wantsExit{call, v0}; // v0, role 80
    const RegVar rowCarOffset{call, v0}; // v0, role 87
    const RegVar viewCarOffset{call, v1}; // v1, role 16
    const RegVar isTie{call, a1}; // a1, role 48
    const RegVar teamsLeft{call, a3}; // a3, role 15
    const RegVar shellBase{call, t4}; // t4, role 14
    const RegVar numberFormat{call, s0}; // s0, role 2,3
    const RegVar menuChoice{call, s0}; // s0, role 4
    const RegVar rowTextAt{call, s1}; // s1, role 2
    const RegVar killsTotalsAt{call, s2}; // s2, role 1
    const RegVar deathsTotalsAt{call, s3}; // s3, role 1
    const RegVar hitPointsTotalsAt{call, s4}; // s4, role 1
    const RegVar playerTotal{call, s5}; // s5, role 1
    const RegVar killsTextBase{call, fp}; // fp
    const RegVar teamTextBase{call, s6}; // s6
    const RegVar rankTextBase{call, s7}; // s7
    const RegVar vehicleRecord{call, t1}; // t1
    uint32_t teamDeaths = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t teamHitPoints = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t teamHeadingPage = teamTextBase; // what s6 holds (a resume re-enters here)
    uint32_t rankHeadingPage = rankTextBase; // what s7 holds (a resume re-enters here)
    uint32_t killsHeadingPage = killsTextBase; // what fp holds (a resume re-enters here)
    uint32_t destinationSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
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
        const uint64_t textsHeadPartial = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a1));
        const uint64_t textsHead = tmb::decomp::lifted::ldr(call, call.reg(t0), textsHeadPartial);
        const uint64_t textsTailPartial = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2));
        const uint64_t textsTail = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), textsTailPartial);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(Display34TeamResultsFrame, item1TextLastByte)), textsHead);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(Display34TeamResultsFrame, item0Text)), textsHead);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(Display34TeamResultsFrame, titleTextLastByte)), textsTail);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(Display34TeamResultsFrame, item2Text)), textsTail);
    }
    {
        const uint64_t shellPart = call.reg64(v1) | 0x8000ull;
        const uint32_t destination = call.sp() + offsetof(Display34TeamResultsFrame, teamKills);
        const uint32_t shellHigh = call.reg(v0) + static_cast<uint32_t>(shellPart);
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(shellHigh + 0x2360);
        call.leave(v0, shellHigh);
        call.leave64(v1, shellPart);
        call.leave(a0, destination);
        call.leave(a1, 0);
        call.leave(a2, 8);
        killsTotalsAt = destination;
        destinationSaved = killsTotalsAt;
        playerTotal = numPlayers;
    }
    if (call.callGuest(8, kMemset, kKillsCleared)) return;
killsCleared:
    deathsTotalsAt = call.sp() + offsetof(Display34TeamResultsFrame, whiteDeaths);
    teamDeaths = deathsTotalsAt;
    if (call.callGuest(8, kMemset, kDeathsCleared, {argIn(a1, 0), argIn64(a0, deathsTotalsAt.full()), argIn(a2, 8)})) return;
deathsCleared:
    hitPointsTotalsAt = call.sp() + offsetof(Display34TeamResultsFrame, whiteHitPoints);
    teamHitPoints = hitPointsTotalsAt;
    if (call.callGuest(8, kMemset, kHitPointsCleared, {argIn(a1, 0), argIn64(a0, hitPointsTotalsAt.full()), argIn(a2, 8)})) return;
hitPointsCleared:
    playerSlot = 0;
    if (static_cast<int64_t>(playerTotal.full()) > 0)
    {
        call.leave(t4, sdata->shell);
        teamTextBase = 0x500000;
        teamHeadingPage = teamTextBase;
        theGame = sdata->game;
        rankTextBase = 0x500000;
        rankHeadingPage = rankTextBase;
        killsTextBase = 0x500000;
        killsHeadingPage = killsTextBase;
        call.leave(s1, call.sp() + offsetof(Display34TeamResultsFrame, rowText));
        while (true)
        {
    player:
            {
                const uint32_t playerOffset = playerSlot << 2;
                const uint32_t viewVehicles = theGame + 0x1b3dd4u;
                const uint32_t viewVehicleAt = viewVehicles + playerOffset;
                const uint32_t playerTeams = call.reg(t4) + 0x1a320u;
                // type: viewVehicleAt TheGame 0x1b3dd4
                viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt);
                const uint32_t playerTeamAt = playerTeams + playerOffset;
                // type: playerTeamAt ShellInfo 0x1a320
                playerTeam = element<&ShellInfo::playerTeam>(playerTeamAt);
                call.leave(v0, 0x2d00);
                call.leave(v1, playerTeamAt);
                call.leave(a0, playerTeam);
                call.leave(a1, viewVehicle);
            }
            viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
            {
                const uint32_t nextPlayer = playerSlot + 1;
                const uint32_t teamOffset = playerTeam << 2;
                morePlayers = static_cast<int64_t>(wide(nextPlayer)) < static_cast<int64_t>(playerTotal.full());
                const uint32_t teamKillsAt = destinationSaved + teamOffset;
                const uint32_t teamDeathsAt = teamDeaths + teamOffset;
                const uint32_t oldTeamKills = call.read<uint32_t>(teamKillsAt);
                const uint32_t teamHitPointsAt = teamHitPoints + teamOffset;
                const uint32_t vehicle = viewCarOffset + theGame;
                // type: vehicle Vehicle 0x0
                const uint32_t kills = as<Vehicle>(vehicle)->kills;
                // type: vehicle Vehicle 0x0
                const uint32_t damageDealt = as<Vehicle>(vehicle)->damageDealt;
                const uint32_t newTeamKills = oldTeamKills + kills;
                call.write<uint32_t>(teamKillsAt, newTeamKills);
                // type: vehicle Vehicle 0x0
                const uint32_t deaths = as<Vehicle>(vehicle)->deaths;
                const uint32_t oldTeamDeaths = call.read<uint32_t>(teamDeathsAt);
                const uint32_t newTeamDeaths = oldTeamDeaths + deaths;
                call.write<uint32_t>(teamDeathsAt, newTeamDeaths);
                const uint32_t oldTeamHitPoints = call.read<uint32_t>(teamHitPointsAt);
                const uint32_t newTeamHitPoints = oldTeamHitPoints + damageDealt;
                call.write<uint32_t>(teamHitPointsAt, newTeamHitPoints);
                call.leave(v0, newTeamDeaths);
                call.leave(v1, newTeamHitPoints);
                call.leave(a0, teamHitPointsAt);
                call.leave(a1, teamKillsAt);
                call.leave(a2, teamDeathsAt);
                call.leave(a3, damageDealt);
                call.leave(t0, morePlayers);
                vehicleRecord = vehicle;
                call.leave(t2, nextPlayer);
            }
            if (wide(morePlayers) == 0)
                break;
            if (call.checkpoint(32, kPlayer)) return;
        }
        call.leave(v0, 0x10000);
    }
    else
    {
        shellBase = sdata->shell;
        teamTextBase = 0x500000;
        teamHeadingPage = teamTextBase;
        rankTextBase = 0x500000;
        rankHeadingPage = rankTextBase;
        killsTextBase = 0x500000;
        killsHeadingPage = killsTextBase;
        rowTextAt = call.sp() + offsetof(Display34TeamResultsFrame, rowText);
        call.leave(v0, 0x10000);
    }
    {
        const uint64_t deathsTotals = deathsTotalsAt.full();
        const uint64_t capShellPart = call.reg64(v0) | 0x8000ull;
        const uint64_t killsTotals = killsTotalsAt.full();
        const uint32_t capShellHigh = shellBase + static_cast<uint32_t>(capShellPart);
        call.leave(v1, capShellHigh);
        call.leave64(a1, killsTotals);
        teamDeathsCursor.setFull(deathsTotals);
        call.leave(a3, 1);
    }
    while (true)
    {
cap:
        {
            const uint32_t teamKillsTotal = call.read<uint32_t>(call.reg(a1));
            // type: v1 ShellInfo 0x18000
            livesPerTeam = fieldAt<&ShellInfo::livesPerTeam>(call.reg(v1) + 0x2314);
            killsOverCap = static_cast<int64_t>(wide(livesPerTeam)) < static_cast<int64_t>(wide(teamKillsTotal));
            call.leave(a0, livesPerTeam);
        }
        {
            const bool c = wide(killsOverCap) == 0;
            call.leave(v0, livesPerTeam + 1);
            if (!c)
            {
                call.write<uint32_t>(call.reg(a1), call.reg(v0));
            }
        }
        {
            const uint32_t teamDeathsTotal = call.read<uint32_t>(teamDeathsCursor);
            // type: v1 ShellInfo 0x18000
            livesPerTeam2 = fieldAt<&ShellInfo::livesPerTeam>(call.reg(v1) + 0x2314);
            deathsOverCap = static_cast<int64_t>(wide(livesPerTeam2)) < static_cast<int64_t>(wide(teamDeathsTotal));
            call.leave(a0, livesPerTeam2);
        }
        {
            const bool c = wide(deathsOverCap) == 0;
            call.leave(v0, livesPerTeam2 + 1);
            if (!c)
            {
                call.write<uint32_t>(teamDeathsCursor, call.reg(v0));
            }
        }
        call.leave(a2, teamDeathsCursor + 4);
        teamsLeft = call.reg(a3) - 0x1;
        call.leave(a1, call.reg(a1) + 4);
        if (static_cast<int64_t>(teamsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kCap)) return;
    }
    if (call.callGuest(8, kFontSetSize, kTitleSize, {argIn(a0, 0), argIn(a1, 0x1e)})) return;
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
        whiteAhead = static_cast<int64_t>(wide(greenHitPoints)) < static_cast<int64_t>(wide(whiteHitPoints2));
        call.leave(v0, whiteAhead);
        call.leave(v1, whiteHitPoints2);
    }
    if (wide(whiteAhead) == 0)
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
    if (call.callGuest(8, kFontSetColor, kTieColour, {argIn(a0, 0), argIn(a1, 0x64), argIn(a2, 0x64), argIn(a3, 0x1e)})) return;
tieColour:
    {
        as<Display34TeamResultsFrame>(call.sp())->tie = 1u;
        if (call.callGuest(8, kFontSetColor, kTieGrey, {argIn(a0, 0), argIn(a1, 0x78), argIn(a2, 0x78), argIn(a3, 0x78)})) return;
    }
tieGrey:
    {
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kTieShown, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x14), argIn(a3, 0x4e82a8u)})) return;
    }
tieShown:
    call.leave(a0, 0);
    goto toTableSize;
notTie:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t resultShellHigh = shell2 + 0x18000u;
        losingTeam = fieldAt<&ShellInfo::losingTeam>(resultShellHigh + 0x2350);
        call.leave(v0, resultShellHigh);
        call.leave64(v1, 0x18000ull);
    }
    {
        const bool c = wide(losingTeam) != 0;
        call.leave(a0, 0);
        if (c)
            goto toGreenWins;
    }
    if (call.callGuest(8, kFontSetColor, kWhiteColour, {argIn(a1, 0x78), argIn(a2, 0x78), argIn(a3, 0x78)})) return;
whiteColour:
    {
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kWhiteWins, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x14), argIn(a3, 0x4e82b8u)})) return;
    }
whiteWins:
    as<Display34TeamResultsFrame>(call.sp())->whiteRank = call.reg(s0);
    as<Display34TeamResultsFrame>(call.sp())->greenRank = 0;
    goto table;
toGreenWins:
    if (call.callGuest(8, kFontSetColor, kGreenColour, {argIn(a1, 0x1a), argIn(a2, 0x8e), argIn(a3, 0x28)})) return;
greenColour:
    {
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kGreenWins, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x14), argIn(a3, 0x4e82d0u)})) return;
    }
greenWins:
    as<Display34TeamResultsFrame>(call.sp())->greenRank = call.reg(s0);
    as<Display34TeamResultsFrame>(call.sp())->whiteRank = 0;
table:
    call.leave(a0, 0);
toTableSize:
    if (call.callGuest(8, kFontSetSize, kTableSize, {argIn(a1, 0x16)})) return;
tableSize:
    if (call.callGuest(8, kFontSetColor, kHeadingColour, {argIn(a0, 0), argIn(a1, 0x3c), argIn(a2, 0x78), argIn(a3, 0x3c)})) return;
headingColour:
    if (call.callGuest(8, kFontSpritePrintXY, kTeamHeading, {argIn(a3, teamHeadingPage - 0x5258), argIn(a0, 0), argIn(a1, 0x14), argIn(a2, 0x28)})) return;
teamHeading:
    if (call.callGuest(8, kFontSpritePrintXY, kRankHeading, {argIn(a3, rankHeadingPage - 0x5250), argIn(a0, 0), argIn(a1, 0xdc), argIn(a2, 0x28)})) return;
rankHeading:
    if (call.callGuest(8, kFontSpritePrintXY, kKillsHeading, {argIn(a3, killsHeadingPage - 0x5248), argIn(a0, 0), argIn(a1, 0x128), argIn(a2, 0x28)})) return;
killsHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kHitPointsHeading, {argIn(a0, 0), argIn(a1, 0x18a), argIn(a2, 0x28), argIn(a3, 0x4fadc0u)})) return;
    }
hitPointsHeading:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kDeathsHeading, {argIn(a0, 0), argIn(a1, 0x208), argIn(a2, 0x28), argIn(a3, 0x4fadc8u), argIn(t0, 0x500000)})) return;
    }
deathsHeading:
    if (call.callGuest(8, kFontSetColor, kRowColour, {argIn(a0, 0), argIn(a1, 0x64), argIn(a2, 0x64), argIn(a3, 0x1e)})) return;
rowColour:
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t rowShellHigh = shell3 + 0x18000u;
        losingTeam2 = fieldAt<&ShellInfo::losingTeam>(rowShellHigh + 0x2350);
        call.leave(v0, rowShellHigh);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, losingTeam2);
        call.leave(a3, 0x4f0000);
    }
    if (wide(losingTeam2) == 0)
    {
        {
            if (call.callGuest(8, kFontSpritePrintXY, kFirstWhite, {argIn(a0, 0), argIn(a1, 0x14), argIn(a2, 0x37), argIn(a3, 0x4e82e8u)})) return;
        }
    firstWhite:
        call.leave(v0, 0x500000);
    }
    else
    {
        if (call.callGuest(8, kFontSpritePrintXY, kFirstGreen, {argIn(a0, 0), argIn(a3, call.reg(a3) - 0x7d08), argIn(a1, 0x14), argIn(a2, 0x37)})) return;
    firstGreen:
        call.leave(v0, 0x500000);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kFirstRank, {argIn(a0, 0), argIn(a1, 0xf0), argIn(a2, 0x37), argIn(a3, call.reg(v0) - 0x5230)})) return;
firstRank:
    {
        const uint32_t whiteRank = as<Display34TeamResultsFrame>(call.sp())->whiteRank;
        const uint64_t buffer = rowTextAt.full();
        const uint32_t firstRowKillsOffset = whiteRank << 2;
        const uint32_t firstRowKillsAt = destinationSaved + firstRowKillsOffset;
        const uint32_t firstRowKills = call.read<uint32_t>(firstRowKillsAt);
        call.leave(v0, firstRowKillsAt);
        call.leave(v1, 0x500000);
        call.leave64(a0, buffer);
        call.leave(a1, 0x4fad98u);
        call.leave(a2, firstRowKills);
        numberFormat = 0x4fad98u;
    }
    if (call.callGuest(8, kSprintf, kFirstKillsText)) return;
firstKillsText:
    if (call.callGuest(8, kFontSpritePrintXY, kFirstKills, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x37), argIn64(a3, rowTextAt.full())})) return;
firstKills:
    {
        const uint32_t whiteRank2 = as<Display34TeamResultsFrame>(call.sp())->whiteRank;
        const uint64_t buffer2 = rowTextAt.full();
        const uint64_t format = numberFormat.full();
        const uint32_t firstRowHitPointsOffset = whiteRank2 << 2;
        const uint32_t firstRowHitPointsAt = teamHitPoints + firstRowHitPointsOffset;
        const uint32_t firstRowHitPoints = call.read<uint32_t>(firstRowHitPointsAt);
        call.leave(v0, firstRowHitPointsAt);
        if (call.callGuest(8, kSprintf, kFirstHitPointsText, {argIn64(a0, buffer2), argIn64(a1, format), argIn(a2, firstRowHitPoints)})) return;
    }
firstHitPointsText:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstHitPoints, {argIn(a0, 0), argIn(a1, 0x1bc), argIn(a2, 0x37), argIn64(a3, rowTextAt.full())})) return;
firstHitPoints:
    {
        const uint32_t whiteRank3 = as<Display34TeamResultsFrame>(call.sp())->whiteRank;
        const uint64_t format2 = numberFormat.full();
        const uint64_t buffer3 = rowTextAt.full();
        const uint32_t firstRowDeathsOffset = whiteRank3 << 2;
        const uint32_t firstRowDeathsAt = teamDeaths + firstRowDeathsOffset;
        const uint32_t firstRowDeaths = call.read<uint32_t>(firstRowDeathsAt);
        call.leave(v0, firstRowDeathsAt);
        if (call.callGuest(8, kSprintf, kFirstDeathsText, {argIn64(a0, buffer3), argIn64(a1, format2), argIn(a2, firstRowDeaths)})) return;
    }
firstDeathsText:
    if (call.callGuest(8, kFontSpritePrintXY, kFirstDeaths, {argIn(a0, 0), argIn(a1, 0x226), argIn(a2, 0x37), argIn64(a3, rowTextAt.full())})) return;
firstDeaths:
    {
        const uint32_t shell4 = sdata->shell;
        const uint32_t secondRowShellHigh = shell4 + 0x18000u;
        losingTeam3 = fieldAt<&ShellInfo::losingTeam>(secondRowShellHigh + 0x2350);
        call.leave64(v0, 0x18000ull);
        call.leave(v1, secondRowShellHigh);
        call.leave(a0, losingTeam3);
        call.leave(a3, 0x4f0000);
    }
    if (wide(losingTeam3) == 0)
    {
        {
            if (call.callGuest(8, kFontSpritePrintXY, kSecondGreen, {argIn(a0, 0), argIn(a1, 0x14), argIn(a2, 0x46), argIn(a3, 0x4e82f8u)})) return;
        }
    secondGreen:
        call.leave(a1, as<Display34TeamResultsFrame>(call.sp())->tie);
    }
    else
    {
        if (call.callGuest(8, kFontSpritePrintXY, kSecondWhite, {argIn(a0, 0), argIn(a3, call.reg(a3) - 0x7d18), argIn(a1, 0x14), argIn(a2, 0x46)})) return;
    secondWhite:
        isTie = as<Display34TeamResultsFrame>(call.sp())->tie;
    }
    if (isTie.full() == 0)
    {
        call.leave(a3, 0x500000);
    }
    else
    {
        {
            if (call.callGuest(8, kFontSpritePrintXY, kSecondTied, {argIn(a0, 0), argIn(a1, 0xf0), argIn(a2, 0x46), argIn(a3, 0x4fadd0u)})) return;
        }
    secondTied:
        call.leave(v0, as<Display34TeamResultsFrame>(call.sp())->greenRank);
        goto secondStats;
    }
    if (call.callGuest(8, kFontSpritePrintXY, kSecondRank, {argIn(a0, 0), argIn(a3, call.reg(a3) - 0x5228), argIn(a1, 0xf0), argIn(a2, 0x46)})) return;
secondRank:
    call.leave(v0, as<Display34TeamResultsFrame>(call.sp())->greenRank);
secondStats:
    {
        const uint64_t buffer4 = rowTextAt.full();
        const uint32_t secondRowKillsOffset = call.reg(v0) << 2;
        const uint32_t secondRowKillsAt = destinationSaved + secondRowKillsOffset;
        const uint32_t secondRowKills = call.read<uint32_t>(secondRowKillsAt);
        call.leave(v0, secondRowKillsAt);
        call.leave64(a0, buffer4);
        call.leave(a1, 0x4fad98u);
        call.leave(a2, secondRowKills);
        call.leave(a3, 0x500000);
        numberFormat = 0x4fad98u;
    }
    if (call.callGuest(8, kSprintf, kSecondKillsText)) return;
secondKillsText:
    if (call.callGuest(8, kFontSpritePrintXY, kSecondKills, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x46), argIn64(a3, rowTextAt.full())})) return;
secondKills:
    {
        const uint32_t greenRank = as<Display34TeamResultsFrame>(call.sp())->greenRank;
        const uint64_t format3 = numberFormat.full();
        const uint64_t buffer5 = rowTextAt.full();
        const uint32_t secondRowHitPointsOffset = greenRank << 2;
        const uint32_t secondRowHitPointsAt = teamHitPoints + secondRowHitPointsOffset;
        const uint32_t secondRowHitPoints = call.read<uint32_t>(secondRowHitPointsAt);
        call.leave(v0, secondRowHitPointsAt);
        if (call.callGuest(8, kSprintf, kSecondHitPointsText, {argIn64(a0, buffer5), argIn64(a1, format3), argIn(a2, secondRowHitPoints)})) return;
    }
secondHitPointsText:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondHitPoints, {argIn(a0, 0), argIn(a1, 0x1bc), argIn(a2, 0x46), argIn64(a3, rowTextAt.full())})) return;
secondHitPoints:
    {
        const uint32_t greenRank2 = as<Display34TeamResultsFrame>(call.sp())->greenRank;
        const uint64_t format4 = numberFormat.full();
        const uint64_t buffer6 = rowTextAt.full();
        const uint32_t secondRowDeathsOffset = greenRank2 << 2;
        const uint32_t secondRowDeathsAt = teamDeaths + secondRowDeathsOffset;
        const uint32_t secondRowDeaths = call.read<uint32_t>(secondRowDeathsAt);
        call.leave(v0, secondRowDeathsAt);
        if (call.callGuest(8, kSprintf, kSecondDeathsText, {argIn64(a0, buffer6), argIn64(a1, format4), argIn(a2, secondRowDeaths)})) return;
    }
secondDeathsText:
    if (call.callGuest(8, kFontSpritePrintXY, kSecondDeaths, {argIn64(a3, rowTextAt.full()), argIn(a0, 0), argIn(a1, 0x226), argIn(a2, 0x46)})) return;
secondDeaths:
    if (call.callGuest(8, kGetCurrentMenuSelection, kSelected, {argIn(a0, 3), argIn(a1, 0xffffffff)})) return;
selected:
    menuChoice.setFull(call.reg64(v0));
    if (call.callGuest(8, kSetMenuFont, kFirstItemFont, {argIn(a0, 0)})) return;
firstItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kFirstItem, {argIn(a3, as<Display34TeamResultsFrame>(call.sp())->item0Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x7d)})) return;
firstItem:
    if (call.callGuest(8, kSetMenuFont, kSecondItemFont, {argIn(a0, 1)})) return;
secondItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kSecondItem, {argIn(a3, as<Display34TeamResultsFrame>(call.sp())->item1Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x89)})) return;
secondItem:
    if (call.callGuest(8, kSetMenuFont, kThirdItemFont, {argIn(a0, 2)})) return;
thirdItemFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kThirdItem, {argIn(a3, as<Display34TeamResultsFrame>(call.sp())->item2Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x95)})) return;
thirdItem:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitle, {argIn(a3, as<Display34TeamResultsFrame>(call.sp())->titleText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x6c)})) return;
title:
    if (call.callGuest(8, kCheckInputForExit, kExitChecked, {argIn(a0, 0xffffffff)})) return;
exitChecked:
    {
        const bool c = wantsExit.full() == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 1);
    if (menuChoice.full() == 0)
    {
        if (call.callGuest(8, kInitPlayers, kPlayersInitialised, {argIn(a0, sdata->shell)})) return;
    playersInitialised:
        if (call.callGuest(8, kInitPlayerLives, kLivesInitialised, {argIn(a0, sdata->shell)})) return;
    livesInitialised:
        {
            const uint32_t shell5 = sdata->shell;
            const uint32_t restartShellHigh = shell5 + 0x18000u;
            hasPlayers = static_cast<int64_t>(menuChoice.full()) < static_cast<int64_t>(playerTotal.full());
            fieldAt<&ShellInfo::gameRunning>(restartShellHigh + 0x2380) = 1u;
            fieldAt<&ShellInfo::stayInGame>(restartShellHigh + 0x2384) = 0;
            call.leave64(v0, 0x18000ull);
            call.leave(v1, restartShellHigh);
            call.leave(a0, 1);
            call.leave(a1, hasPlayers);
            call.leave(a3, 0);
        }
        if (wide(hasPlayers) == 0)
            goto restarted;
        call.leave(t2, 0x1b0000);
        call.leave(t0, 0x2d00);
        while (true)
        {
    clearStats:
            {
                game = sdata->game;
                const uint32_t clearOffset = call.reg(a3) << 2;
                const uint32_t nextClearIndex = call.reg(a3) + 1;
                const uint32_t clearGameHigh = game + call.reg(t2);
                moreToClear = static_cast<int64_t>(wide(nextClearIndex)) < static_cast<int64_t>(playerTotal.full());
                const uint32_t clearViewVehicleAt = clearGameHigh + clearOffset;
                // type: clearViewVehicleAt TheGame 0x1b0000
                viewVehicle2 = element<&TheGame::viewVehicle>(clearViewVehicleAt + 0x3dd4);
                call.leave(v0, clearViewVehicleAt);
                call.leave(v1, viewVehicle2);
                call.leave(a0, clearOffset);
                call.leave(a1, game);
                call.leave(a2, moreToClear);
                call.leave(a3, nextClearIndex);
            }
            rowCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle2, call.reg(t0)));
            vehicleRecord = rowCarOffset + game;
            // type: t1 Vehicle 0x0
            as<Vehicle>(vehicleRecord)->deaths = 0;
            // type: t1 Vehicle 0x0
            as<Vehicle>(vehicleRecord)->kills = 0;
            // type: t1 Vehicle 0x0
            as<Vehicle>(vehicleRecord)->damageDealt = 0;
            if (wide(moreToClear) == 0)
                break;
            if (call.checkpoint(32, kClearStats)) return;
        }
        call.leave(v0, 1);
        goto done;
    }
    {
        const bool c = menuChoice.full() != call.reg64(v0);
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
    if (menuChoice.full() != call.reg64(v0))
    {
        call.leave(v0, 1);
        goto done;
    }
    {
        const uint32_t shell6 = sdata->shell;
        const uint32_t quitShellHigh = shell6 + 0x18000u;
        fieldAt<&ShellInfo::gameRunning>(quitShellHigh + 0x2380) = 0;
        fieldAt<&ShellInfo::stayInGame>(quitShellHigh + 0x2384) = 0;
        call.leave(v1, quitShellHigh);
    }
restarted:
    call.leave(v0, 1);
    goto done;
quit:
    call.leave(v0, 0);
done:
    call.leave64(ra, as<Display34TeamResultsFrame>(call.sp())->savedRa);
    killsTextBase.setFull(as<Display34TeamResultsFrame>(call.sp())->savedFp);
    rankTextBase.setFull(as<Display34TeamResultsFrame>(call.sp())->savedS7);
    teamTextBase.setFull(as<Display34TeamResultsFrame>(call.sp())->savedS6);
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
    uint64_t shellPart;
    uint32_t alignedSourceNext;
    uint32_t unalignedSourceNext;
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
    uint64_t sourceMisalign;
    uint32_t item9LevelOffset;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitPlayers = 0x15eeb0, kInitPlayerLives = 0x160eb0, kCheckInputForExit = 0x167580, kCheckInputForBack = 0x167720, kSetLevelMenuFont = 0x167870, kSetTitleFont = 0x167ac8, kGetCurrentLevelMenuSelection = 0x167cb0, kFontSetColor = 0x1c4258, kFontSetSize = 0x1c4330, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kInputGetPlayerPad = 0x1d8658, kSprintf = 0x21d6f0, kTitled = 0x16558c, kWinnerPad = 0x16559c, kSelected = 0x1655a8, kItem1Font = 0x1655b4, kItem1 = 0x1655c8, kItem2Font = 0x1655d0, kItem2 = 0x1655e4, kItem3Font = 0x1655ec, kItem3 = 0x165600, kItem4Font = 0x165608, kItem4 = 0x16561c, kItem5Font = 0x165624, kItem5 = 0x165638, kItem6Font = 0x165640, kItem6 = 0x16565c, kItem7Font = 0x165664, kItem7 = 0x165678, kItem8Font = 0x165680, kItem8 = 0x165694, kItem9Font = 0x16569c, kItem9 = 0x1656b0, kItem10Font = 0x1656b8, kItem10 = 0x1656d4, kItem11Font = 0x1656dc, kItem11 = 0x1656f8, kItem12Font = 0x165700, kItem12 = 0x16571c, kItem13Font = 0x165724, kItem13 = 0x165740, kItem14Font = 0x165748, kItem14 = 0x165764, kItem15Font = 0x16576c, kItem15 = 0x165780, kItem16Font = 0x165788, kItem16 = 0x16579c, kItem17Font = 0x1657a4, kItem17 = 0x1657b8, kItem18Font = 0x1657c0, kItem18 = 0x1657dc, kItem19Font = 0x1657e4, kItem19 = 0x165800, kHelpSize = 0x16580c, kHelpGreen = 0x165820, kButtonShown = 0x165838, kHelpGrey = 0x16584c, kBackShown = 0x165864, kTitleFont = 0x16586c, kTitle = 0x165880, kBackPad = 0x165890, kBackChecked = 0x165898, kExitPad = 0x1658bc, kExitChecked = 0x1658c4, kPlayersInitialised = 0x165a88, kLivesInitialised = 0x165a90, kCopyUnaligned = 0x165320, kCopy = 0x16539c
    };
    const RegVar levelLocks{call, a3}; // a3, role 27
    const RegVar menuLevelNum{call, v0}; // v0, role 30,33,36,39,43,46,49,52
    const RegVar wantsBack{call, v0}; // v0, role 105
    const RegVar wantsExit{call, v0}; // v0, role 109
    const RegVar choiceInRange{call, v0}; // v0, role 110
    const RegVar levelInfoAt{call, v0}; // v0, role 133
    const RegVar rowOffset{call, a2}; // a2, role 43,54,59,64,69,74,85,90
    const RegVar levelTableAt{call, t0}; // t0, role 20
    const RegVar shellPartOffset{call, s0}; // s0, role 1
    const RegVar menuChoice{call, s3}; // s3, role 1
    const RegVar overlayAt{call, fp}; // fp, role 1
    const RegVar shellRecord{call, t1}; // t1
    uint32_t rowSpacing = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fallbackMode = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t twoRowsY = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t eightRowsY = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t fourRowsY = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t sixteenRowsY = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t shellPartSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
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
        const uint64_t overlay = call.reg64(a0);
        const uint64_t copyDestination = call.reg64(sp);
        sourceMisalign = 0x4e84c8ull & 0x7ull;
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->savedS0 = call.reg64(s0);
        call.leave64(v0, sourceMisalign);
        call.leave64(a0, copyDestination);
        call.leave(a2, 0x4e84c8u);
        call.leave(s1, 9);
        rowSpacing = call.reg(s1);
        overlayAt.setFull(overlay);
        shellOverlay = overlayAt;
    }
    if (sourceMisalign != 0)
    {
        shellRecord = sdata->shell;
        call.leave(v0, 0x4e84c8u + 0x40);
        call.leave(v1, 0x440000);
        call.leave(a1, 0x4f0000);
        call.leave(s4, 0x12);
        twoRowsY = call.reg(s4);
        call.leave(s6, 0x24);
        fourRowsY = call.reg(s6);
        call.leave(s5, 0x48);
        eightRowsY = call.reg(s5);
        call.leave(s7, 0x90);
        sixteenRowsY = call.reg(s7);
        while (true)
        {
    copyUnaligned:
            {
                const uint64_t unalignedWord0Partial = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(a3));
                const uint64_t unalignedWord0 = tmb::decomp::lifted::ldr(call, call.reg(a2), unalignedWord0Partial);
                const uint64_t unalignedWord1Partial = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(t0));
                const uint64_t unalignedWord1 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), unalignedWord1Partial);
                const uint64_t unalignedWord2Partial = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0x17), call.reg64(t2));
                const uint64_t unalignedWord2 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 0x10), unalignedWord2Partial);
                const uint64_t unalignedWord3Partial = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0x1f), call.reg64(t3));
                const uint64_t unalignedWord3 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 0x18), unalignedWord3Partial);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 7), unalignedWord0);
                tmb::decomp::lifted::sdr(call, call.reg(a0), unalignedWord0);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0xf), unalignedWord1);
                tmb::decomp::lifted::sdr(call, (call.reg(a0) + 8), unalignedWord1);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x17), unalignedWord2);
                tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x10), unalignedWord2);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x1f), unalignedWord3);
                tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x18), unalignedWord3);
                unalignedSourceNext = call.reg(a2) + 0x20;
                const uint32_t unalignedDestNext = call.reg(a0) + 0x20;
                call.leave(a0, unalignedDestNext);
                call.leave(a2, unalignedSourceNext);
                call.leave64(a3, unalignedWord0);
                call.leave64(t0, unalignedWord1);
                call.leave64(t2, unalignedWord2);
                call.leave64(t3, unalignedWord3);
            }
            if (wide(unalignedSourceNext) == call.reg64(v0))
                break;
            if (call.checkpoint(32, kCopyUnaligned)) return;
        }
        call.leave(t0, call.reg(v1) + 0x64e8);
    }
    else
    {
        shellRecord = sdata->shell;
        call.leave(v0, call.reg(a2) + 0x40);
        call.leave(v1, 0x440000);
        call.leave(a1, 0x4f0000);
        call.leave(s4, 0x12);
        twoRowsY = call.reg(s4);
        call.leave(s6, 0x24);
        fourRowsY = call.reg(s6);
        call.leave(s5, 0x48);
        eightRowsY = call.reg(s5);
        call.leave(s7, 0x90);
        sixteenRowsY = call.reg(s7);
        while (true)
        {
    copy:
            {
                const uint64_t alignedWord0 = call.read<uint64_t>(call.reg(a2)); // block copy
                const uint64_t alignedWord1 = call.read<uint64_t>(call.reg(a2) + 8); // block copy
                const uint64_t alignedWord2 = call.read<uint64_t>(call.reg(a2) + 0x10); // block copy
                const uint64_t alignedWord3 = call.read<uint64_t>(call.reg(a2) + 0x18); // block copy
                call.write<uint64_t>(call.reg(a0), alignedWord0); // block copy
                call.write<uint64_t>(call.reg(a0) + 8, alignedWord1); // block copy
                call.write<uint64_t>(call.reg(a0) + 0x10, alignedWord2); // block copy
                call.write<uint64_t>(call.reg(a0) + 0x18, alignedWord3); // block copy
                alignedSourceNext = call.reg(a2) + 0x20;
                const uint32_t alignedDestNext = call.reg(a0) + 0x20;
                call.leave(a0, alignedDestNext);
                call.leave(a2, alignedSourceNext);
                call.leave64(a3, alignedWord1);
                call.leave64(t0, alignedWord2);
                call.leave64(t2, alignedWord3);
                call.leave64(t4, alignedWord0);
            }
            if (wide(alignedSourceNext) == call.reg64(v0))
                break;
            if (call.checkpoint(32, kCopy)) return;
        }
        levelTableAt = call.reg(v1) + 0x64e8;
    }
    {
        // type: t0 GameData 0x2117e8
        const uint32_t mapMenu2LevelNum = element<&GameData::mapMenu2LevelNum>(levelTableAt + 0x24);
        const uint32_t levelLockedTable = shellRecord + 0x1a1ccu;
        call.leave(v1, mapMenu2LevelNum);
        call.leave(a3, levelLockedTable);
    }
    {
        const uint64_t tailWord0Partial = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(t3));
        const uint64_t tailWord0 = tmb::decomp::lifted::ldr(call, call.reg(a2), tailWord0Partial);
        const uint64_t tailWord1Partial = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(t4));
        const uint64_t tailWord1 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), tailWord1Partial);
        tmb::decomp::lifted::sdl(call, (call.reg(a0) + 7), tailWord0);
        tmb::decomp::lifted::sdr(call, call.reg(a0), tailWord0);
        tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0xf), tailWord1);
        item9LevelOffset = call.reg(v1) << 2;
        tmb::decomp::lifted::sdr(call, (call.reg(a0) + 8), tailWord1);
        call.leave64(t3, tailWord0);
        call.leave64(t4, tailWord1);
    }
    {
        const uint32_t item9LockedAt = levelLocks + item9LevelOffset;
        // type: item9LockedAt ShellInfo 0x1a1cc
        levelLocked = element<&ShellInfo::levelLocked>(item9LockedAt);
        call.leave(v0, levelLocked);
        call.leave(v1, item9LockedAt);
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
        menuLevelNum = mapMenu2LevelNum2;
    }
    {
        const uint32_t item10LevelOffset = menuLevelNum << 2;
        const uint32_t item10LockedAt = levelLocks + item10LevelOffset;
        // type: item10LockedAt ShellInfo 0x1a1cc
        levelLocked2 = element<&ShellInfo::levelLocked>(item10LockedAt);
        call.leave(v0, item10LockedAt);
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
        menuLevelNum = mapMenu2LevelNum3;
    }
    {
        const uint32_t item11LevelOffset = menuLevelNum << 2;
        const uint32_t item11LockedAt = levelLocks + item11LevelOffset;
        // type: item11LockedAt ShellInfo 0x1a1cc
        levelLocked3 = element<&ShellInfo::levelLocked>(item11LockedAt);
        call.leave(v0, item11LockedAt);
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
        menuLevelNum = mapMenu2LevelNum4;
    }
    {
        const uint32_t item12LevelOffset = menuLevelNum << 2;
        const uint32_t item12LockedAt = levelLocks + item12LevelOffset;
        // type: item12LockedAt ShellInfo 0x1a1cc
        levelLocked4 = element<&ShellInfo::levelLocked>(item12LockedAt);
        call.leave(v0, item12LockedAt);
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
        menuLevelNum = mapMenu2LevelNum5;
    }
    {
        const uint32_t item13LevelOffset = menuLevelNum << 2;
        const uint32_t item13LockedAt = levelLocks + item13LevelOffset;
        // type: item13LockedAt ShellInfo 0x1a1cc
        levelLocked5 = element<&ShellInfo::levelLocked>(item13LockedAt);
        shellPart = 0x18000ull;
        call.leave(v0, item13LockedAt);
        call.leave(v1, levelLocked5);
        shellPartOffset.setFull(shellPart);
        shellPartSaved = shellPartOffset;
        call.leave(s2, 1);
        fallbackMode = call.reg(s2);
    }
    if (wide(levelLocked5) == 1ull)
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item13Text = 0x4e8578u;
    }
    // type: t0 GameData 0x2117e8
    {
        const uint32_t mapMenu2LevelNum6 = element<&GameData::mapMenu2LevelNum>(call.reg(t0) + 0x38);
        const uint32_t item14LevelOffset = mapMenu2LevelNum6 << 2;
        const uint32_t item14LockedAt = levelLocks + item14LevelOffset;
        // type: item14LockedAt ShellInfo 0x1a1cc
        levelLocked6 = element<&ShellInfo::levelLocked>(item14LockedAt);
        call.leave(v0, item14LockedAt);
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
        menuLevelNum = mapMenu2LevelNum7;
    }
    {
        const uint32_t item15LevelOffset = menuLevelNum << 2;
        const uint32_t item15LockedAt = levelLocks + item15LevelOffset;
        // type: item15LockedAt ShellInfo 0x1a1cc
        levelLocked7 = element<&ShellInfo::levelLocked>(item15LockedAt);
        call.leave(v0, item15LockedAt);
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
        menuLevelNum = mapMenu2LevelNum8;
    }
    {
        const uint32_t item16LevelOffset = menuLevelNum << 2;
        const uint32_t item16LockedAt = levelLocks + item16LevelOffset;
        // type: item16LockedAt ShellInfo 0x1a1cc
        levelLocked8 = element<&ShellInfo::levelLocked>(item16LockedAt);
        call.leave(v0, item16LockedAt);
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
        menuLevelNum = mapMenu2LevelNum9;
    }
    {
        const uint32_t item17LevelOffset = menuLevelNum << 2;
        const uint32_t item17LockedAt = levelLocks + item17LevelOffset;
        // type: item17LockedAt ShellInfo 0x1a1cc
        levelLocked9 = element<&ShellInfo::levelLocked>(item17LockedAt);
        call.leave(v0, item17LockedAt);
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
        menuLevelNum = mapMenu2LevelNum10;
    }
    {
        const uint32_t item18LevelOffset = menuLevelNum << 2;
        const uint32_t item18LockedAt = levelLocks + item18LevelOffset;
        // type: item18LockedAt ShellInfo 0x1a1cc
        levelLocked10 = element<&ShellInfo::levelLocked>(item18LockedAt);
        const uint32_t winnerShellHigh = shellRecord + static_cast<uint32_t>(shellPart);
        call.leave(v0, winnerShellHigh);
        call.leave(v1, levelLocked10);
    }
    if (wide(levelLocked10) == 1ull)
    {
        as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item18Text = 0x4e85f0u;
        const uint32_t lockedWinnerShellHigh = shellRecord + static_cast<uint32_t>(shellPart);
        call.leave(v0, lockedWinnerShellHigh);
    }
    {
        const uint32_t titleText = as<SelectNextMultPlayBattleLevelFrame>(call.sp())->titleText;
        // type: v0 ShellInfo 0x18000
        const uint32_t roundWinner = fieldAt<&ShellInfo::roundWinner>(call.reg(v0) + 0x23a4);
        const uint32_t format = call.reg(a1) - 0x79f8;
        const uint32_t winnerNumber = roundWinner + 1;
        if (call.callGuest(8, kSprintf, kTitled, {argIn(a0, titleText), argIn(a1, format), argIn(a2, winnerNumber)})) return;
    }
titled:
    {
        const uint32_t shell = sdata->shell;
        const uint32_t padShellHigh = shell + shellPartSaved;
        const uint32_t roundWinner2 = fieldAt<&ShellInfo::roundWinner>(padShellHigh + 0x23a4);
        call.leave(v1, padShellHigh);
        if (call.callGuest(8, kInputGetPlayerPad, kWinnerPad, {argIn(a0, roundWinner2)})) return;
    }
winnerPad:
    if (call.callGuest(8, kGetCurrentLevelMenuSelection, kSelected, {argIn64(a1, call.reg64(v0)), argIn(a0, 0x13)})) return;
selected:
    menuChoice.setFull(call.reg64(v0));
    selection = menuChoice;
    if (call.callGuest(8, kSetLevelMenuFont, kItem1Font, {argIn(a0, 0)})) return;
item1Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem1, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item0Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x1d)})) return;
item1:
    if (call.callGuest(8, kSetLevelMenuFont, kItem2Font, {argIn(a0, 1)})) return;
item2Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem2, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item1Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, twoRowsY + 0x14)})) return;
item2:
    if (call.callGuest(8, kSetLevelMenuFont, kItem3Font, {argIn(a0, 2)})) return;
item3Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem3, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item2Text), argIn(a2, twoRowsY + 0x1d), argIn(a0, 0), argIn(a1, 0x140)})) return;
item3:
    if (call.callGuest(8, kSetLevelMenuFont, kItem4Font, {argIn(a0, 3)})) return;
item4Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem4, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item3Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, fourRowsY + 0x14)})) return;
item4:
    if (call.callGuest(8, kSetLevelMenuFont, kItem5Font, {argIn(a0, 4)})) return;
item5Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem5, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item4Text), argIn(a2, fourRowsY + 0x1d), argIn(a0, 0), argIn(a1, 0x140)})) return;
item5:
    if (call.callGuest(8, kSetLevelMenuFont, kItem6Font, {argIn(a0, 5)})) return;
item6Font:
    call.leave(a2, 6);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item5Text);
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, rowSpacing, 6u));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, rowOffset + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem6)) return;
item6:
    if (call.callGuest(8, kSetLevelMenuFont, kItem7Font, {argIn(a0, 6)})) return;
item7Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem7, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item6Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, eightRowsY + 0xb)})) return;
item7:
    if (call.callGuest(8, kSetLevelMenuFont, kItem8Font, {argIn(a0, 7)})) return;
item8Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem8, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item7Text), argIn(a0, 0), argIn(a1, 0x140), argIn64(a2, call.reg64(s5) | 0x14ull)})) return;
item8:
    if (call.callGuest(8, kSetLevelMenuFont, kItem9Font, {argIn(a0, 8)})) return;
item9Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem9, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item8Text), argIn(a2, eightRowsY + 0x1d), argIn(a0, 0), argIn(a1, 0x140)})) return;
item9:
    if (call.callGuest(8, kSetLevelMenuFont, kItem10Font, {argIn(a0, 9)})) return;
item10Font:
    call.leave(a2, 0xa);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item9Text);
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, rowSpacing, 0xau));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, rowOffset + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem10)) return;
item10:
    if (call.callGuest(8, kSetLevelMenuFont, kItem11Font, {argIn(a0, 0xa)})) return;
item11Font:
    call.leave(a2, 0xb);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item10Text);
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, rowSpacing, 0xbu));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, rowOffset + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem11)) return;
item11:
    if (call.callGuest(8, kSetLevelMenuFont, kItem12Font, {argIn(a0, 0xb)})) return;
item12Font:
    call.leave(a2, 0xc);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item11Text);
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, rowSpacing, 0xcu));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, rowOffset + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem12)) return;
item12:
    if (call.callGuest(8, kSetLevelMenuFont, kItem13Font, {argIn(a0, 0xc)})) return;
item13Font:
    call.leave(a2, 0xd);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item12Text);
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, rowSpacing, 0xdu));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, rowOffset + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem13)) return;
item13:
    if (call.callGuest(8, kSetLevelMenuFont, kItem14Font, {argIn(a0, 0xd)})) return;
item14Font:
    call.leave(a2, 0xe);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item13Text);
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, rowSpacing, 0xeu));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, rowOffset + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem14)) return;
item14:
    if (call.callGuest(8, kSetLevelMenuFont, kItem15Font, {argIn(a0, 0xe)})) return;
item15Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem15, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item14Text), argIn(a0, 0), argIn(a1, 0x140), argIn64(a2, call.reg64(s7) | 0xbull)})) return;
item15:
    if (call.callGuest(8, kSetLevelMenuFont, kItem16Font, {argIn(a0, 0xf)})) return;
item16Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem16, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item15Text), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, sixteenRowsY + 0x14)})) return;
item16:
    if (call.callGuest(8, kSetLevelMenuFont, kItem17Font, {argIn(a0, 0x10)})) return;
item17Font:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem17, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item16Text), argIn(a2, sixteenRowsY + 0x1d), argIn(a0, 0), argIn(a1, 0x140)})) return;
item17:
    if (call.callGuest(8, kSetLevelMenuFont, kItem18Font, {argIn(a0, 0x11)})) return;
item18Font:
    call.leave(a2, 0x12);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item17Text);
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, rowSpacing, 0x12u));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, rowOffset + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem18)) return;
item18:
    if (call.callGuest(8, kSetLevelMenuFont, kItem19Font, {argIn(a0, 0x12)})) return;
item19Font:
    call.leave(a2, 0x13);
    call.leave(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->item18Text);
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, rowSpacing, 0x13u));
    call.leave(a0, 0);
    call.leave(a1, 0x140);
    call.leave(a2, rowOffset + 0x14);
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kItem19)) return;
item19:
    if (call.callGuest(8, kFontSetSize, kHelpSize, {argIn(a0, 0), argIn(a1, 0x10)})) return;
helpSize:
    if (call.callGuest(8, kFontSetColor, kHelpGreen, {argIn(a0, 0), argIn(a1, 0x28), argIn(a2, 0x78), argIn(a3, 0x28)})) return;
helpGreen:
    {
        if (call.callGuest(8, kFontSpritePrintXY, kButtonShown, {argIn(a0, 0), argIn(a1, 0x64), argIn(a2, 0xce), argIn(a3, 0x4fae00u), argIn(t3, 0x500000)})) return;
    }
buttonShown:
    if (call.callGuest(8, kFontSetColor, kHelpGrey, {argIn(a0, 0), argIn(a1, 0x3c), argIn(a2, 0x3c), argIn(a3, 0x3c)})) return;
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
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitle, {argIn(a3, as<SelectNextMultPlayBattleLevelFrame>(call.sp())->titleText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0xa)})) return;
title:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t backShellHigh = shell2 + shellPartSaved;
        const uint32_t roundWinner3 = fieldAt<&ShellInfo::roundWinner>(backShellHigh + 0x23a4);
        call.leave(v0, backShellHigh);
        if (call.callGuest(8, kInputGetPlayerPad, kBackPad, {argIn(a0, roundWinner3)})) return;
    }
backPad:
    if (call.callGuest(8, kCheckInputForBack, kBackChecked, {argIn64(a0, call.reg64(v0))})) return;
backChecked:
    {
        const bool c = wantsBack.full() == 0;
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
        const uint32_t exitShellHigh = shell3 + shellPartSaved;
        const uint32_t roundWinner4 = fieldAt<&ShellInfo::roundWinner>(exitShellHigh + 0x23a4);
        call.leave(v0, exitShellHigh);
        if (call.callGuest(8, kInputGetPlayerPad, kExitPad, {argIn(a0, roundWinner4)})) return;
    }
exitPad:
    if (call.callGuest(8, kCheckInputForExit, kExitChecked, {argIn64(a0, call.reg64(v0))})) return;
exitChecked:
    {
        const bool c = wantsExit.full() == 0;
        choiceInRange = menuChoice.full() < 0x13ull;
        if (c)
            goto stay;
    }
    {
        const bool c = choiceInRange.full() == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto defaultMode;
    }
    {
        const uint32_t selectionOffset = selection << 2;
        const uint32_t jumpTable = call.reg(v0) - 0x79e0;
        const uint32_t jumpAt = selectionOffset + jumpTable;
        selectNextMultPlayBattleLevelJumps = element<&GameConst::selectNextMultPlayBattleLevelJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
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
        call.leave(v0, shell4);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 1);
    }
    goto setMode;
mode0:
    {
        const uint32_t shell5 = sdata->shell;
        const uint32_t mode0ShellHigh = shell5 + 0x18000u;
        fieldAt<&ShellInfo::level>(mode0ShellHigh + 0x2354) = 0;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, mode0ShellHigh);
    }
    goto replay;
mode6:
    {
        const uint32_t shell6 = sdata->shell;
        call.leave(v0, shell6);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 6);
    }
    goto setMode;
mode5:
    {
        const uint32_t shell7 = sdata->shell;
        call.leave(v0, shell7);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 5);
    }
    goto setMode;
mode8:
    {
        const uint32_t shell8 = sdata->shell;
        call.leave(v0, shell8);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 8);
    }
    goto setMode;
modeA:
    {
        const uint32_t shell9 = sdata->shell;
        call.leave(v0, shell9);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xa);
    }
    goto setMode;
modeC:
    {
        const uint32_t shell10 = sdata->shell;
        call.leave(v0, shell10);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xc);
    }
    goto setMode;
mode10:
    {
        const uint32_t shell11 = sdata->shell;
        call.leave(v0, shell11);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0x10);
    }
    goto setMode;
mode11:
    {
        const uint32_t shell12 = sdata->shell;
        call.leave(v0, shell12);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0x11);
    }
    goto setMode;
mode3:
    {
        const uint32_t shell13 = sdata->shell;
        call.leave(v0, shell13);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 3);
    }
    goto setMode;
mode2:
    {
        const uint32_t shell14 = sdata->shell;
        call.leave(v0, shell14);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 2);
    }
    goto setMode;
modeD:
    {
        const uint32_t shell15 = sdata->shell;
        call.leave(v0, shell15);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xd);
    }
    goto setMode;
mode7:
    {
        const uint32_t shell16 = sdata->shell;
        call.leave(v0, shell16);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 7);
    }
    goto setMode;
mode9:
    {
        const uint32_t shell17 = sdata->shell;
        call.leave(v0, shell17);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 9);
    }
    goto setMode;
modeB:
    {
        const uint32_t shell18 = sdata->shell;
        call.leave(v0, shell18);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xb);
    }
    goto setMode;
modeE:
    {
        const uint32_t shell19 = sdata->shell;
        call.leave(v0, shell19);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xe);
    }
    goto setMode;
mode14:
    {
        const uint32_t shell20 = sdata->shell;
        call.leave(v0, shell20);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0x14);
    }
    goto setMode;
modeF:
    {
        const uint32_t shell21 = sdata->shell;
        call.leave(v0, shell21);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0xf);
    }
    goto setMode;
mode12:
    {
        const uint32_t shell22 = sdata->shell;
        call.leave(v0, shell22);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, 0x12);
    }
setMode:
    levelInfoAt = call.reg(v0) + call.reg(v1);
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(levelInfoAt + 0x2354) = call.reg(a0);
    goto replay;
defaultMode:
    {
        const uint32_t shell23 = sdata->shell;
        const uint32_t defaultShellHigh = shell23 + shellPartSaved;
        fieldAt<&ShellInfo::level>(defaultShellHigh + 0x2354) = fallbackMode;
        call.leave(v0, defaultShellHigh);
    }
replay:
    if (call.callGuest(8, kInitPlayers, kPlayersInitialised, {argIn(a0, sdata->shell)})) return;
playersInitialised:
    if (call.callGuest(8, kInitPlayerLives, kLivesInitialised, {argIn(a0, sdata->shell)})) return;
livesInitialised:
    {
        const uint32_t shell24 = sdata->shell;
        const uint32_t replayShellHigh = shell24 + 0x18000u;
        fieldAt<&ShellInfo::stayInGame>(replayShellHigh + 0x2384) = 1u;
        fieldAt<&ShellInfo::gameRunning>(replayShellHigh + 0x2380) = 0;
        call.leave(v0, 1);
        call.leave(v1, replayShellHigh);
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
    const RegVar pressed{call, v0}; // v0, role 1,5
    const RegVar pausedPlayer{call, v0}; // v0, role 6
    const RegVar exitPad{call, s0}; // s0, role 1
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
    exitPad.setFull(call.reg64(a0));
    if (call.callGuest(8, kInputGetInput, kFirstChecked, {argIn(a0, kFirstButton), argIn64(a1, exitPad.full())})) return;
firstChecked:
    call.leave(a0, kSecondButton);
    if (pressed.full() != 0)
    {
        if (call.callGuest(8, kInputClearInputs, kFirstCleared, {argIn64(a0, exitPad.full())})) return;
    firstCleared:
        if (call.callGuest(8, kPlayRTShellSound, kSoundPlayed, {argIn(a0, kExitSound)})) return;
    soundPlayed:
        call.leave(v0, 2);
        goto done;
    }
checkSecond:
    if (call.callGuest(8, kInputGetInput, kSecondChecked, {argIn64(a1, exitPad.full())})) return;
secondChecked:
    {
        const bool c = pressed.full() == 0;
        pausedPlayer = sdata->gPlayerThatPaused;
        if (c)
            goto neither;
    }
    {
        const uint32_t playerOffset = pausedPlayer << 2;
        const uint32_t pauseSelectAt = playerOffset + sym::pauseSelect.address;
        // type: pauseSelectAt GameData 0x20e00
        pauseSelect2 = element<&GameData::pauseSelect>(pauseSelectAt);
        call.leave(v0, playerOffset);
        call.leave(v1, pauseSelectAt);
        call.leave(a0, pauseSelect2);
    }
    if (wide(pauseSelect2) != 0)
    {
        call.leave(v0, 0);
        goto done;
    }
    {
        const uint64_t pad = exitPad.full();
        // type: v1 GameData 0x20e00
        element<&GameData::pauseSelect>(call.reg(v1)) = 1u;
        call.leave(v0, 1);
        if (call.callGuest(8, kInputClearInputs, kSecondCleared, {argIn64(a0, pad)})) return;
    }
secondCleared:
    call.leave(v0, 1);
    goto done;
neither:
    {
        const uint32_t gPlayerThatPaused = sdata->gPlayerThatPaused;
        const uint32_t neitherPlayerOffset = gPlayerThatPaused << 2;
        const uint32_t neitherPauseSelectAt = neitherPlayerOffset + sym::pauseSelect.address;
        // type: neitherPauseSelectAt GameData 0x20e00
        element<&GameData::pauseSelect>(neitherPauseSelectAt) = 0;
        call.leave(v0, 0);
        call.leave(v1, neitherPauseSelectAt);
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
    uint32_t nextPlayerIndex;
    uint32_t morePlayers;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayRTShellSound = 0x179768, kNextButton = 0x40, kPrevButton = 0x10, kNextSound = 0x2c, kPrevSound = 0x2b, kInputGetInput = 0x1d8770, kPlayerNextChecked = 0x167b60, kPlayerNextPlayed = 0x167b88, kPlayerPrevChecked = 0x167b9c, kNextPlayer = 0x167bdc, kNextChecked = 0x167c10, kNextPlayed = 0x167c38, kPrevChecked = 0x167c4c, kSelection = 0x167c8c, kPlayer = 0x167b40, kPlayerNext = 0x167b70, kPlayerPrev = 0x167b90, kPlayerPrevDivide = 0x167bb8, kPlayerPrevSign = 0x167bc0, kPlayerPrevStore = 0x167bc8, kPlayerDone = 0x167be0, kOnePad = 0x167c04, kNext = 0x167c20, kPrev = 0x167c40, kPrevDivide = 0x167c68, kPrevSign = 0x167c70, kPrevStore = 0x167c78, kDone = 0x167c90
    };
    const RegVar pressed{call, v0}; // v0, role 5,10,19,24
    const RegVar nextSelection{call, v0}; // v0, role 7,21
    const RegVar curSelection{call, v0}; // v0, role 11,25
    const RegVar menuPad{call, s0}; // s0, role 1,2
    const RegVar menuEntries{call, s1}; // s1, role 1
    const RegVar gameHiOffset{call, s3}; // s3, role 1
    const RegVar playerNumber{call, s2}; // s2
    uint32_t entryCount = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t playerIndex = playerNumber; // what s2 holds (a resume re-enters here)
    uint32_t gameHighPart = call.reg(s3); // what s3 holds (a resume re-enters here)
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
    menuEntries.setFull(call.reg64(a0));
    entryCount = menuEntries;
    menuPad.setFull(call.reg64(a1));
    as<GetCurrentMenuSelectionFrame>(call.sp())->savedS2 = playerNumber.full();
    if (menuPad.full() != 0xffffffffffffffffull)
        goto onePad;
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh = game + 0x1b0000u;
        playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        call.leave(v0, gameHigh);
        call.leave(v1, playerCount);
        call.leave(a1, game);
        playerNumber = 0;
        playerIndex = playerNumber;
    }
    if (static_cast<int64_t>(wide(playerCount)) <= 0)
        goto selection;
    gameHiOffset = 0x1b0000;
    gameHighPart = gameHiOffset;
    call.leave(v0, playerIndex << 2);
player:
    {
        const uint32_t playerGameHigh = call.reg(a1) + gameHighPart;
        const uint32_t playerSlotAt = playerGameHigh + call.reg(v0);
        const uint32_t key = kNextButton;
        // type: playerSlotAt TheGame 0x1b0000
        const uint32_t vehicle = element<&TheGame::playerVehicles>(playerSlotAt + 0x28b0);
        // type: vehicle Vehicle
        const uint32_t controller = as<Vehicle>(vehicle)->controller;
        const uint32_t padPort = as<Combo>(controller)->padPort;
        call.leave(v0, vehicle);
        call.leave(v1, controller);
        call.leave(a0, key);
        call.leave(a1, padPort);
        menuPad = padPort;
    }
    if (call.callGuest(8, kInputGetInput, kPlayerNextChecked)) return;
playerNextChecked:
    {
        const bool c = pressed.full() == 0;
        call.leave(v0, sdata->gCurrentMenuSelection);
        if (c)
            goto playerPrev;
    }
    if (menuEntries.full() == 0)
    {
        ctx->pc = 0x167b6c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
playerNext:
    call.leave(a0, kNextSound);
    nextSelection = call.reg(v0) + 1;
    bozo::div(ctx->hi, ctx->lo, nextSelection, entryCount);
    hi = ctx->hi;
    call.leave64(v1, hi);
    sdata->gCurrentMenuSelection = static_cast<uint32_t>(hi);
    if (call.callGuest(8, kPlayRTShellSound, kPlayerNextPlayed)) return;
playerNextPlayed:
    call.leave(v0, sdata->game);
    goto playerDone;
playerPrev:
    if (call.callGuest(8, kInputGetInput, kPlayerPrevChecked, {argIn64(a1, menuPad.full()), argIn(a0, kPrevButton)})) return;
playerPrevChecked:
    {
        const bool c = pressed.full() == 0;
        curSelection = sdata->gCurrentMenuSelection;
        if (c)
            goto nextPlayer;
    }
    {
        const bool c = curSelection.full() != 0;
        call.leave(v0, curSelection - 0x1);
        if (!c)
        {
            const uint64_t gCurrentMenuSelection = menuEntries.full();
            sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection);
            const uint32_t gCurrentMenuSelectionMinus1 = static_cast<uint32_t>(gCurrentMenuSelection) - 0x1;
            call.leave(v0, gCurrentMenuSelectionMinus1);
        }
    }
playerPrevDivide:
    if (menuEntries.full() == 0)
    {
        ctx->pc = 0x167bbc;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
playerPrevSign:
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.leave(v0, 0 - call.reg(v0));
    }
playerPrevStore:
    call.leave(a0, kPrevSound);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), entryCount);
    hi2 = ctx->hi;
    call.leave64(v1, hi2);
    sdata->gCurrentMenuSelection = static_cast<uint32_t>(hi2);
    if (call.callGuest(8, kPlayRTShellSound, kNextPlayer)) return;
nextPlayer:
    call.leave(v0, sdata->game);
playerDone:
    {
        nextPlayerIndex = playerIndex + 1;
        const uint64_t nextGame = call.reg64(v0);
        const uint32_t nextGameHigh = static_cast<uint32_t>(nextGame) + gameHighPart;
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(nextGameHigh + 0x3db8);
        morePlayers = static_cast<int64_t>(wide(nextPlayerIndex)) < static_cast<int64_t>(wide(playerCount2));
        call.leave(v1, nextGameHigh);
        call.leave64(a1, nextGame);
        playerNumber = nextPlayerIndex;
        playerIndex = playerNumber;
    }
    {
        const bool c = wide(morePlayers) != 0;
        call.leave(v0, nextPlayerIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kPlayer)) return;
            goto player;
        }
    }
    call.leave(v0, sdata->gCurrentMenuSelection);
    goto done;
onePad:
    if (call.callGuest(8, kInputGetInput, kNextChecked, {argIn(a0, kNextButton), argIn64(a1, menuPad.full())})) return;
nextChecked:
    {
        const bool c = pressed.full() == 0;
        call.leave(v0, sdata->gCurrentMenuSelection);
        if (c)
            goto prev;
    }
    if (menuEntries.full() == 0)
    {
        ctx->pc = 0x167c1c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
next:
    call.leave(a0, kNextSound);
    nextSelection = call.reg(v0) + 1;
    bozo::div(ctx->hi, ctx->lo, nextSelection, entryCount);
    hi3 = ctx->hi;
    call.leave64(v1, hi3);
    sdata->gCurrentMenuSelection = static_cast<uint32_t>(hi3);
    if (call.callGuest(8, kPlayRTShellSound, kNextPlayed)) return;
nextPlayed:
    call.leave(v0, sdata->gCurrentMenuSelection);
    goto done;
prev:
    if (call.callGuest(8, kInputGetInput, kPrevChecked, {argIn64(a1, menuPad.full()), argIn(a0, kPrevButton)})) return;
prevChecked:
    {
        const bool c = pressed.full() == 0;
        curSelection = sdata->gCurrentMenuSelection;
        if (c)
            goto selection;
    }
    {
        const bool c = curSelection.full() != 0;
        call.leave(v0, curSelection - 0x1);
        if (!c)
        {
            const uint64_t gCurrentMenuSelection2 = menuEntries.full();
            sdata->gCurrentMenuSelection = static_cast<uint32_t>(gCurrentMenuSelection2);
            const uint32_t gCurrentMenuSelection2Minus1 = static_cast<uint32_t>(gCurrentMenuSelection2) - 0x1;
            call.leave(v0, gCurrentMenuSelection2Minus1);
        }
    }
prevDivide:
    if (menuEntries.full() == 0)
    {
        ctx->pc = 0x167c6c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
prevSign:
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.leave(v0, 0 - call.reg(v0));
    }
prevStore:
    call.leave(a0, kPrevSound);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), entryCount);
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
// UNPLUGGED" blinks in (0x50, 0xe, 0) at (0x140, 0xa0). Then by checkInputForPauseExit(pad): 0 stays (0); RESUME or a
// cancel closes (shell +0x1a380 = 1, +0x1a384 = 0, sndContinueAllSoundsInGroup(-1), 1); QUIT sets savingForQuit_963
// and returns 0; vibration toggles (sndContinueAllSoundsInGroup(-1), inputSetPlayerActuator(player,
// !inputUsingActuator(pad)), 1); in mode 1 item 3 sets rearViewToggle and item 4 doTweaks (with the close), in other
// modes item 3 doTweaks; returns 1. s7 pad, s6 sel, s0 the item count then the result, s3 the player, s2 the row y,
// s4 0x18000, fp carNames, s5 "%d", s1 sp+0x40 the number text.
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
    uint32_t blinkOn;
    uint32_t fewPlayers;
    uint32_t viewVehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMenuStrings = 0x4e88b8, kOnText = 0x4fae48, kOffText = 0x4fae50, kTitleFormat = 0x4e88d0, kVibrationFormat = 0x4e88e8, kUnpluggedText = 0x4e8900, kPlayerText = 0x4fad80, kWinsText = 0x4fad88, kLossesText = 0x4fad90, kNumberFormat = 0x4fad98, kCheckForSurety = 0x1667f0, kSaveOnQuitOverlay = 0x1668c8, kCheckInputForPauseExit = 0x167670, kSetMenuFont = 0x167810, kSetTitleFont = 0x167ac8, kGetCurrentMenuSelection = 0x167af8, kSndContinueAllSoundsInGroup = 0x1bba38, kFontSetColor = 0x1c4258, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kInputUsingActuator = 0x1d82c8, kInputSetPlayerActuator = 0x1d82f8, kInputIsCtlAvailable = 0x1d8418, kInputGetPlayerPad = 0x1d8658, kSprintf = 0x21d6f0, kSureAnswered = 0x1669a0, kSaved = 0x166a44, kGotPad = 0x166a68, kTitleMade = 0x166aa0, kGotVibration = 0x166aa8, kVibrationOn = 0x166ac0, kVibrationOff = 0x166ad8, kGotSelection = 0x166ae4, kResumeFont = 0x166af4, kResumeDrawn = 0x166b08, kQuitFont = 0x166b10, kQuitDrawn = 0x166b24, kVibrationFont = 0x166b2c, kVibrationDrawn = 0x166b40, kRearViewFont = 0x166b60, kItemsDrawn = 0x166b74, kTitleFont = 0x166b7c, kTitleDrawn = 0x166b90, kHeaderColor = 0x166bd8, kPlayerHeader = 0x166bf8, kWinsHeader = 0x166c18, kLossesHeader = 0x166c30, kRowColor = 0x166c44, kCarDrawn = 0x166ca4, kWinsMade = 0x166cc0, kWinsDrawn = 0x166cd4, kLossesMade = 0x166cf0, kNextRow = 0x166d04, kGotPadState = 0x166d1c, kUnpluggedColor = 0x166d44, kCheckExit = 0x166d5c, kGotExit = 0x166d64, kVibrationSounds = 0x166dc8, kGotVibrationAgain = 0x166dd0, kVibrationOffSet = 0x166de0, kVibrationOnSet = 0x166df0, kClosed = 0x166e68, kRow = 0x166c58, kMenu = 0x1669b4, kNotQuitting = 0x166a58, kDraw = 0x166a60, kOff = 0x166ac8, kSelect = 0x166adc, kPadCheck = 0x166d14, kClose = 0x166d7c, kNotResume = 0x166da0, kNotQuit = 0x166db4, kActuatorOn = 0x166de8, kOtherItem = 0x166df8, kOtherMode = 0x166e30, kTweaks = 0x166e3c, kContinueSounds = 0x166e5c, kContinueAll = 0x166e60, kStay = 0x166e70, kDone = 0x166e74
    };
    const RegVar reallyQuit{call, v0}; // v0, role 2
    const RegVar savedOk{call, v0}; // v0, role 26
    const RegVar usingVibration{call, v0}; // v0, role 31,75
    const RegVar viewCarOffset{call, v0}; // v0, role 54
    const RegVar padAvailable{call, v0}; // v0, role 64
    const RegVar frameCount{call, v0}; // v0, role 65
    const RegVar wantsExit{call, v0}; // v0, role 69
    const RegVar gameBase{call, a1}; // a1, role 44
    const RegVar gameHighOffset{call, s0}; // s0, role 3
    const RegVar rowPlayerOffset{call, s0}; // s0, role 4
    const RegVar numberTextAt{call, s1}; // s1, role 1
    const RegVar rowTop{call, s2}; // s2, role 1
    const RegVar numberFormat{call, s5}; // s5, role 1
    const RegVar menuChoice{call, s6}; // s6, role 1
    const RegVar pausePad{call, s7}; // s7, role 1
    const RegVar carNamesAt{call, fp}; // fp, role 1
    const RegVar tablePlayer{call, s3}; // s3
    const RegVar shellPartBase{call, s4}; // s4
    uint32_t shellHighPart = shellPartBase; // what s4 holds (a resume re-enters here)
    uint32_t carNameTable = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t player = tablePlayer; // what s3 holds (a resume re-enters here)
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
        sdata->ReallyQuit_961 = reallyQuit;
        if (reallyQuit.full() == 0)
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
        const uint64_t textsHeadPartial = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(v1));
        const uint64_t textsHead = tmb::decomp::lifted::ldr(call, call.reg(a3), textsHeadPartial);
        const uint64_t textsMidPartial = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(a1));
        const uint64_t textsMid = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), textsMidPartial);
        const uint64_t textsTailPartial = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(a2));
        const uint64_t textsTail = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), textsTailPartial);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, quitTextLastByte)), textsHead);
        tmb::decomp::lifted::sdr(call, call.sp(), textsHead);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, rearViewTextLastByte)), textsMid);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(PauseLevelOverlayFrame, vibrationText)), textsMid);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, titleTextLastByte)), textsTail);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(PauseLevelOverlayFrame, tweakText)), textsTail);
        const uint32_t onTextSource = call.reg(a0) - 0x51b8; // kOnText
        const uint64_t onWordPartial = tmb::decomp::lifted::lwl(call, (onTextSource + 3), call.reg64(t0));
        const uint64_t onWord = tmb::decomp::lifted::lwr(call, onTextSource, onWordPartial);
        tmb::decomp::lifted::swl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, onTextLastByte)), onWord);
        tmb::decomp::lifted::swr(call, (call.sp() + offsetof(PauseLevelOverlayFrame, onText)), onWord);
        savingForQuit_963 = sdata->savingForQuit_963;
        const uint64_t offWordPartial = tmb::decomp::lifted::lwl(call, (0x4fae50u + 3), onWord);
        const uint64_t offWord = tmb::decomp::lifted::lwr(call, 0x4fae50u, offWordPartial);
        const uint64_t offTextEnd = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(0x4fae50u + 4)));
        tmb::decomp::lifted::swl(call, (call.sp() + offsetof(PauseLevelOverlayFrame, offTextLastByte)), offWord);
        tmb::decomp::lifted::swr(call, (call.sp() + offsetof(PauseLevelOverlayFrame, offText)), offWord);
        as<PauseLevelOverlayFrame>(call.sp())->offTextEnd = static_cast<uint32_t>(offTextEnd);
        call.leave(v0, savingForQuit_963);
        call.leave(v1, 0x500000);
        call.leave64(a0, offTextEnd);
        call.leave64(a1, textsMid);
        call.leave(a2, 0x4fae50u);
        call.leave(a3, onTextSource);
        call.leave64(t0, offWord);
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
        const bool c = savedOk.full() == 0;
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
    if (call.callGuest(8, kInputGetPlayerPad, kGotPad, {argIn(a0, sdata->gPlayerThatPaused)})) return;
gotPad:
    {
        const uint64_t pausedPad = call.reg64(v0);
        const uint32_t game = sdata->game;
        const uint32_t gPlayerThatPaused = sdata->gPlayerThatPaused;
        const uint32_t gameHigh = game + 0x1b0000u;
        const uint32_t titleText = as<PauseLevelOverlayFrame>(call.sp())->titleText;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        const uint32_t playerNumber = gPlayerThatPaused + 1;
        fewPlayers = static_cast<int64_t>(wide(playerCount)) < 2;
        call.leave(v0, gameHigh);
        call.leave(v1, fewPlayers);
        call.leave(a0, titleText);
        call.leave(a1, 0x4e88d0u);
        call.leave(a2, playerNumber);
        call.leave(a3, 3);
        pausePad.setFull(pausedPad);
    }
    if (wide(fewPlayers) == 0)
        call.leave64(s0, 3ull);
    if (call.callGuest(8, kSprintf, kTitleMade)) return;
titleMade:
    if (call.callGuest(8, kInputUsingActuator, kGotVibration, {argIn64(a0, pausePad.full())})) return;
gotVibration:
    call.leave(a1, 0x4f0000);
    if (usingVibration.full() != 0)
    {
        call.leave(a0, as<PauseLevelOverlayFrame>(call.sp())->vibrationText);
        call.leave(a1, 0x4f0000u - 0x7718); // kVibrationFormat
        if (call.callGuest(8, kSprintf, kVibrationOn, {argIn(a2, call.sp() + offsetof(PauseLevelOverlayFrame, offText))})) return;
    vibrationOn:
        call.move(a0, s0);
    }
    else
    {
    off:
        call.leave(a0, as<PauseLevelOverlayFrame>(call.sp())->vibrationText);
        call.leave(a1, call.reg(a1) - 0x7718); // kVibrationFormat
        if (call.callGuest(8, kSprintf, kVibrationOff, {argIn(a2, call.sp() + offsetof(PauseLevelOverlayFrame, onText))})) return;
    vibrationOff:
        call.move(a0, s0);
    }
select:
    if (call.callGuest(8, kGetCurrentMenuSelection, kGotSelection, {argIn64(a1, pausePad.full())})) return;
gotSelection:
    gameHighOffset = 0x1b0000;
    menuChoice.setFull(call.reg64(v0));
    if (call.callGuest(8, kSetMenuFont, kResumeFont, {argIn(a0, 0)})) return;
resumeFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kResumeDrawn, {argIn(a3, as<PauseLevelOverlayFrame>(call.sp())->resumeText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x61)})) return;
resumeDrawn:
    if (call.callGuest(8, kSetMenuFont, kQuitFont, {argIn(a0, 1)})) return;
quitFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kQuitDrawn, {argIn(a3, as<PauseLevelOverlayFrame>(call.sp())->quitText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x6c)})) return;
quitDrawn:
    if (call.callGuest(8, kSetMenuFont, kVibrationFont, {argIn(a0, 2)})) return;
vibrationFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kVibrationDrawn, {argIn(a3, as<PauseLevelOverlayFrame>(call.sp())->vibrationText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x77)})) return;
vibrationDrawn:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t rearViewGameHigh = game2 + gameHighOffset;
        playerCount2 = fieldAt<&TheGame::playerCount>(rearViewGameHigh + 0x3db8);
        call.leave(v0, rearViewGameHigh);
        call.leave(v1, playerCount2);
        call.leave(a0, 1);
    }
    if (wide(playerCount2) == 1ull)
    {
        if (call.callGuest(8, kSetMenuFont, kRearViewFont, {argIn(a0, 3)})) return;
    rearViewFont:
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kItemsDrawn, {argIn(a3, as<PauseLevelOverlayFrame>(call.sp())->rearViewText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x82)})) return;
    }
itemsDrawn:
     if (call.callGuest(8, kSetTitleFont, kTitleFont)) return;
titleFont:
    if (call.callGuest(8, kFontSpritePrintCenteredXY, kTitleDrawn, {argIn(a3, as<PauseLevelOverlayFrame>(call.sp())->titleText), argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x50)})) return;
titleDrawn:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t matchGameHigh = game3 + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(matchGameHigh + 0x6650);
        call.leave(v0, matchGameHigh);
        call.leave(v1, gameMode);
        gameBase = game3;
    }
    {
        const bool c = wide(gameMode) != 6ull;
        call.move(a0, s7);
        if (c)
            goto padCheck;
    }
    {
        const uint32_t countGameHigh = gameBase + gameHighOffset;
        playerCount3 = fieldAt<&TheGame::playerCount>(countGameHigh + 0x3db8);
        call.leave(v0, countGameHigh);
        call.leave(v1, playerCount3);
    }
    {
        const bool c = wide(playerCount3) != 2ull;
        call.move(a0, s7);
        if (c)
            goto padCheck;
    }
    if (call.callGuest(8, kFontSetColor, kHeaderColor, {argIn(a0, 0), argIn(a1, 0x5a), argIn(a2, 0x5a), argIn(a3, 0x5a)})) return;
headerColor:
    shellPartBase = 0x10000;
    shellHighPart = shellPartBase;
    call.leave(a0, 0);
    call.leave(a3, kPlayerText);
    call.leave(a1, 0x8c);
    call.leave(a2, 0x14);
    tablePlayer = 0;
    player = tablePlayer;
    if (call.callGuest(8, kFontSpritePrintXY, kPlayerHeader)) return;
playerHeader:
    shellPartBase.setFull(shellPartBase.full() | 0x8000ull);
    shellHighPart = shellPartBase;
    call.leave(a0, 0);
    call.leave(a3, kWinsText);
    call.leave(a1, 0x154);
    call.leave(a2, 0x14);
    rowTop = 0x23;
    if (call.callGuest(8, kFontSpritePrintXY, kWinsHeader)) return;
winsHeader:
    if (call.callGuest(8, kFontSpritePrintXY, kLossesHeader, {argIn(a0, 0), argIn(a3, kLossesText), argIn(a1, 0x1a0), argIn(a2, 0x14)})) return;
lossesHeader:
    if (call.callGuest(8, kFontSetColor, kRowColor, {argIn(a0, 0), argIn(a1, 0x3c), argIn(a2, 0x5a), argIn(a3, 0x3c)})) return;
rowColor:
    {
        const uint32_t numberBuffer = call.sp() + offsetof(PauseLevelOverlayFrame, numberText);
        numberTextAt = numberBuffer;
        numberFormat = 0x4fad98u;
        carNamesAt = sym::carNames.address;
        carNameTable = carNamesAt;
    }
    while (true)
    {
row:
        {
            game4 = sdata->game;
            const uint32_t playerOffset = player << 2;
            const uint64_t rowY = rowTop.full();
            const uint32_t rowGameHigh = game4 + 0x1b0000u;
            const uint32_t viewVehicleSlotAt = rowGameHigh + playerOffset;
            // type: viewVehicleSlotAt TheGame 0x1b0000
            viewVehicle = element<&TheGame::viewVehicle>(viewVehicleSlotAt + 0x3dd4);
            const uint32_t nextPlayer = player + 1;
            call.leave(v0, 0x2d00);
            call.leave(v1, viewVehicle);
            call.leave(a0, 0);
            call.leave(a1, 0x8c);
            call.leave64(a2, rowY);
            call.leave(a3, game4);
            call.leave(t0, 0x1b0000);
            rowPlayerOffset = playerOffset;
            tablePlayer = nextPlayer;
            player = tablePlayer;
        }
        viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
        {
            const uint32_t vehicle = viewCarOffset + game4;
            // type: vehicle Vehicle 0x0
            const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
            const uint32_t carIndex = static_cast<uint32_t>(static_cast<int32_t>(vehicleKind) >> 5);
            const uint32_t carNameOffset = carIndex << 2;
            const uint32_t carNameAt = carNameOffset + carNameTable;
            const uint32_t carNames2 = element<&GameData::carNames>(carNameAt);
            call.leave(v0, carNameAt);
            call.leave(v1, vehicle);
            if (call.callGuest(8, kFontSpritePrintXY, kCarDrawn, {argIn(a3, carNames2)})) return;
        }
    carDrawn:
        {
            const uint32_t shell = sdata->shell;
            const uint64_t buffer = numberTextAt.full();
            const uint64_t format = numberFormat.full();
            const uint32_t winsShellHigh = shell + shellHighPart;
            const uint32_t winsAt = winsShellHigh + rowPlayerOffset;
            // type: winsAt ShellInfo 0x18000
            const uint32_t playerScore = element<&ShellInfo::playerScore>(winsAt + 0x2330);
            call.leave(v0, winsAt);
            if (call.callGuest(8, kSprintf, kWinsMade, {argIn64(a0, buffer), argIn64(a1, format), argIn(a2, playerScore)})) return;
        }
    winsMade:
        if (call.callGuest(8, kFontSpritePrintXY, kWinsDrawn, {argIn64(a2, rowTop.full()), argIn(a0, 0), argIn(a1, 0x168), argIn64(a3, numberTextAt.full())})) return;
    winsDrawn:
        {
            const uint32_t shell2 = sdata->shell;
            const uint64_t buffer2 = numberTextAt.full();
            const uint64_t format2 = numberFormat.full();
            const uint32_t lossesShellHigh = shell2 + shellHighPart;
            const uint32_t lossesAt = lossesShellHigh + rowPlayerOffset;
            // type: lossesAt ShellInfo 0x18000
            const uint32_t playerDeaths = element<&ShellInfo::playerDeaths>(lossesAt + 0x2340);
            call.leave(v0, lossesAt);
            if (call.callGuest(8, kSprintf, kLossesMade, {argIn64(a0, buffer2), argIn64(a1, format2), argIn(a2, playerDeaths)})) return;
        }
    lossesMade:
        if (call.callGuest(8, kFontSpritePrintXY, kNextRow, {argIn64(a2, rowTop.full()), argIn(a0, 0), argIn(a1, 0x1c8), argIn64(a3, numberTextAt.full())})) return;
    nextRow:
        call.leave(v0, static_cast<int64_t>(tablePlayer.full()) < 2);
        call.leave(s2, rowTop + 0xc);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kRow)) return;
    }
    call.move(a0, s7);
padCheck:
    if (call.callGuest(8, kInputIsCtlAvailable, kGotPadState, {argIn(a1, 1)})) return;
gotPadState:
    {
        const bool c = padAvailable.full() != 0;
        frameCount = sdata->frame;
        if (c)
            goto checkExit;
    }
    {
        const uint64_t framePhase = frameCount.full() & 0x7full;
        blinkOn = framePhase < 0x60ull;
        call.leave(v0, blinkOn);
        call.leave(a0, 0);
    }
    if (wide(blinkOn) != 0)
    {
        if (call.callGuest(8, kFontSetColor, kUnpluggedColor, {argIn(a1, 0x50), argIn(a2, 0xe), argIn(a3, 0)})) return;
    unpluggedColor:
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kCheckExit, {argIn(a0, 0), argIn(a3, kUnpluggedText), argIn(a1, 0x140), argIn(a2, 0xa0)})) return;
    }
checkExit:
    if (call.callGuest(8, kCheckInputForPauseExit, kGotExit, {argIn64(a0, pausePad.full())})) return;
gotExit:
    if (wantsExit.full() == 0)
    {
        call.leave(v0, 0);
        goto done;
    }
    call.leave(s0, 1);
    if (menuChoice.full() != 0)
    {
        if (call.reg64(v0) != 1ull)
            goto notResume;
    }
close:
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t closeShellHigh = shell3 + 0x18000u;
        fieldAt<&ShellInfo::gameRunning>(closeShellHigh + 0x2380) = call.reg(s0);
        fieldAt<&ShellInfo::stayInGame>(closeShellHigh + 0x2384) = 0;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, closeShellHigh);
        call.leave64(a0, 0xffffffffffffffffull);
    }
    goto continueAll;
notResume:
    call.leave(v0, 2);
    if (menuChoice.full() == call.reg64(s0))
    {
        sdata->savingForQuit_963 = call.reg(s0);
        call.leave(s0, 0);
        goto closed;
    }
notQuit:
    {
        const bool c = menuChoice.full() != call.reg64(v0);
        call.leave(v0, sdata->game);
        if (c)
            goto otherItem;
    }
    {
        if (call.callGuest(8, kSndContinueAllSoundsInGroup, kVibrationSounds, {argIn64(a0, 0xffffffffffffffffull)})) return;
    }
vibrationSounds:
    if (call.callGuest(8, kInputUsingActuator, kGotVibrationAgain, {argIn64(a0, pausePad.full())})) return;
gotVibrationAgain:
    call.leave(a0, sdata->gPlayerThatPaused);
    if (usingVibration.full() != 0)
    {
        if (call.callGuest(8, kInputSetPlayerActuator, kVibrationOffSet, {argIn(a1, 0)})) return;
    vibrationOffSet:
        call.move(v0, s0);
        goto done;
    }
actuatorOn:
    if (call.callGuest(8, kInputSetPlayerActuator, kVibrationOnSet, {argIn(a1, 1)})) return;
vibrationOnSet:
    call.move(v0, s0);
    goto done;
otherItem:
    {
        const uint32_t otherGameHigh = call.reg(v0) + 0x1b0000u;
        playerCount4 = fieldAt<&TheGame::playerCount>(otherGameHigh + 0x3db8);
        call.leave(v0, 3);
        call.leave(v1, 0x1b0000);
        call.leave(a0, playerCount4);
    }
    if (wide(playerCount4) == call.reg64(s0))
    {
        {
            const bool c = menuChoice.full() == 4ull;
            call.leave(v0, sdata->shell);
            if (c)
                goto tweaks;
        }
        {
            const bool c = menuChoice.full() != 3ull;
            call.move(v0, s0);
            if (c)
                goto done;
        }
        call.leave(a0, 0xffff0000);
        sdata->rearViewToggle = call.reg(s0);
        goto continueSounds;
    }
otherMode:
    if (menuChoice.full() != call.reg64(v0))
    {
        call.move(v0, s0);
        goto done;
    }
    call.leave(v0, sdata->shell);
tweaks:
    {
        const uint32_t tweaksShellHigh = call.reg(v0) + 0x18000u;
        sdata->doTweaks = 1u;
        fieldAt<&ShellInfo::gameRunning>(tweaksShellHigh + 0x2380) = 1u;
        fieldAt<&ShellInfo::stayInGame>(tweaksShellHigh + 0x2384) = 0;
        call.leave(v0, tweaksShellHigh);
        call.leave64(v1, 0x18000ull);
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
    uint32_t moreCameras;
    uint32_t vehicleStride;
    uint32_t displayDialogJumps;
    uint32_t frame4;
    uint32_t game2;
    uint32_t nextCameraPlayer;
    uint32_t hudStride;
    uint32_t oddEven;
    uint64_t frameOdd;
    uint32_t moreCamerasBack;
    uint32_t overlay2BelowKOverlayCount;
    uint32_t hasWinner;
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
    const RegVar cameraIndex{call, a2}; // a2, role 13
    const RegVar spriteMidY{call, a2}; // a2, role 63
    const RegVar syncedField{call, v0}; // v0, role 3,85
    const RegVar rearIsLarge{call, v0}; // v0, role 5,20
    const RegVar numViews{call, v0}; // v0, role 21
    const RegVar moreHuds{call, v0}; // v0, role 25
    const RegVar viewDb{call, v0}; // v0, role 30
    const RegVar halfTexelWasOn{call, v0}; // v0, role 35
    const RegVar overlayResult{call, v0}; // v0, role 43,44,45,46,47,48,49,50,51,52,53,54,55,56,57,58,59
    const RegVar viewCarOffset{call, v0}; // v0, role 61
    const RegVar nextFrame{call, v0}; // v0, role 87
    const RegVar savedHudWord{call, v0}; // v0, role 88
    const RegVar rearToggle{call, v0}; // v0, role 107
    const RegVar savedHudOffset{call, v1}; // v1, role 22
    const RegVar overlayIndex{call, v1}; // v1, role 39
    const RegVar gameBase{call, v1}; // v1, role 85
    const RegVar requestedOverlay{call, a0}; // a0, role 0
    const RegVar isOnePlayer{call, a3}; // a3, role 71
    const RegVar wasRearLarge{call, t0}; // t0, role 69
    const RegVar shellPartOffset{call, s0}; // s0, role 1
    const RegVar hudPlayer{call, s0}; // s0, role 2,3
    const RegVar dialogDb{call, s0}; // s0, role 4
    const RegVar spritePacket{call, s0}; // s0, role 5
    const RegVar hudsRemaining{call, s0}; // s0, role 6,7
    const RegVar cameraPlayer{call, s0}; // s0, role 8
    const RegVar savedCamerasAt{call, s1}; // s1, role 1,5
    const RegVar savedHudAt{call, s1}; // s1, role 2
    const RegVar heightOut{call, s1}; // s1, role 4
    const RegVar hudOffset{call, s2}; // s2, role 1
    const RegVar widthOut{call, s2}; // s2, role 2
    const RegVar hudSize{call, s5}; // s5, role 1
    const RegVar centerYOut{call, s5}; // s5, role 2
    const RegVar playerTotal{call, s6}; // s6, role 1
    const RegVar dialogView{call, s3}; // s3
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
        const uint64_t shellPart = 0x18000ull; // kShellPage
        as<DisplayDialogFrame>(call.sp())->overlay = requestedOverlay;
        shellPartOffset.setFull(shellPart);
        call.leave(s4, 0);
    }
    if (call.callGuest(8, kInitMapMenu2LevelNum, kAfterInitMapMenu2LevelNum)) return;
afterInitMapMenu2LevelNum:
    {
        const uint32_t shell = sdata->shell;
        as<DisplayDialogFrame>(call.sp())->rearLargeActive = 0;
        as<DisplayDialogFrame>(call.sp())->savedViewWord = 0;
        const uint32_t shellHigh = shell + shellPartOffset;
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(shellHigh + 0x2360);
        sdata->frame = 0;
        const uint32_t onePlayer = static_cast<int64_t>(wide(numPlayers)) < 2;
        as<DisplayDialogFrame>(call.sp())->onePlayer = onePlayer;
        call.leave(v0, onePlayer);
        call.leave(a0, 0);
        playerTotal = numPlayers;
    }
    if (call.callGuest(8, kSceGsSyncV, kAfterSceGsSyncV1)) return;
afterSceGsSyncV1:
    call.leave(v0, syncedField.full() < 0x1ull);
    call.leave(v1, as<DisplayDialogFrame>(call.sp())->onePlayer);
rearCheck:
    sdata->gCurrentMenuSelection = 0;
    sdata->oddEven = call.reg(v0);
    sdata->rearViewToggle = 0;
    if (call.reg64(v1) != 0)
    {
         if (call.callGuest(8, kViewIsRearLargeActive, kAfterViewIsRearLargeActive1)) return;
    afterViewIsRearLargeActive1:
        dialogView = 0;
        if (rearIsLarge.full() == 0)
            goto oneView;
    }
whichView:
    call.leave(v1, as<DisplayDialogFrame>(call.sp())->overlay);
    call.leave(v0, kNextBattleOverlay);
    if (call.reg64(v1) == 0)
    {
        dialogView = sdata->gPlayerThatPaused;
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
                    dialogView = 0;
                    goto fullScreen;
                }
            }
        }
    shellView:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t winnerShellHigh = shell2 + shellPartOffset;
            const uint32_t roundWinner = fieldAt<&ShellInfo::roundWinner>(winnerShellHigh + 0x23a4);
            hasWinner = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(roundWinner));
            call.leave(v0, winnerShellHigh);
            call.leave(v1, hasWinner);
            dialogView = roundWinner;
        }
        if (wide(hasWinner) == 0)
            dialogView.setFull(0);
    }
fullScreen:
    {
        const uint32_t viewOffset = dialogView << 4;
        const uint32_t viewInfoAt = sym::viewInfo.address + viewOffset;
        const uint32_t viewInfo2 = element<&GameData::viewInfo>(viewInfoAt + 0x8);
        const uint32_t viewEntryAt = viewOffset + sym::viewInfo.address;
        as<DisplayDialogFrame>(call.sp())->savedViewWord = viewInfo2;
        call.leave(v0, sym::viewInfo.address);
        call.leave(v1, viewEntryAt);
        call.leave(a0, 0);
    }
    {
        const uint64_t viewEntryHeadPartial = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(a2));
        const uint64_t viewEntryHead = tmb::decomp::lifted::ldr(call, call.reg(v1), viewEntryHeadPartial);
        const uint64_t viewEntryTailPartial = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(a3));
        const uint64_t viewEntryTail = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), viewEntryTailPartial);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryByte7)), viewEntryHead);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntry)), viewEntryHead);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryByte15)), viewEntryTail);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryHigh)), viewEntryTail);
        const uint64_t view4 = dialogView.full();
        if (call.callGuest(8, kViewCreate, kAfterViewCreate1, {argIn64(a1, view4), argIn64(a2, viewEntryHead), argIn64(a3, viewEntryTail)})) return;
    }
afterViewCreate1:
    cameraIndex = 0;
    if (static_cast<int64_t>(playerTotal.full()) > 0)
    {
        call.leave(a3, sdata->game);
        savedCamerasAt = call.sp() + offsetof(DisplayDialogFrame, savedCameras);
        while (true)
        {
    saveCamera:
            {
                const uint32_t cameraOffset = cameraIndex << 2;
                const uint32_t savedCameraAt = savedCamerasAt + cameraOffset;
                const uint32_t cameras = call.reg(a3) + 0x14c0d0u;
                const uint32_t nextCameraIndex = cameraIndex + 1;
                const uint32_t cameraAt = cameras + cameraOffset;
                moreCameras = static_cast<int64_t>(wide(nextCameraIndex)) < static_cast<int64_t>(playerTotal.full());
                // type: cameraAt TheGame 0x14c0d0
                const uint32_t cameraPov = element<&TheGame::camera>(cameraAt).pov[0];
                call.write<uint32_t>(savedCameraAt, cameraPov);
                call.leave(v0, cameraAt);
                call.leave(v1, cameraPov);
                call.leave(a0, moreCameras);
                call.leave(a1, savedCameraAt);
                call.leave(a2, nextCameraIndex);
            }
            if (wide(moreCameras) == 0)
                break;
            if (call.checkpoint(32, kSaveCamera)) return;
        }
    }
rearLarge:
     if (call.callGuest(8, kViewIsRearLargeActive, kAfterViewIsRearLargeActive2)) return;
afterViewIsRearLargeActive2:
    as<DisplayDialogFrame>(call.sp())->rearLargeActive = rearIsLarge;
oneView:
    hudPlayer = 0;
    if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews)) return;
afterViewGetNumViews:
    as<DisplayDialogFrame>(call.sp())->savedNumViews = numViews;
    if (call.callGuest(8, kViewSetNumViews, kAfterViewSetNumViews1, {argIn(a0, 1)})) return;
afterViewSetNumViews1:
    call.leave(v1, as<DisplayDialogFrame>(call.sp())->overlay);
    if (static_cast<int64_t>(playerTotal.full()) > 0)
    {
        {
            hudStride = kHudStride;
            const uint64_t hudSaveArea = call.reg64(sp);
            savedHudAt.setFull(hudSaveArea);
            hudOffset.setFull(0x1abe50ull);
            hudSize = hudStride;
        }
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, hudPlayer, hudStride));
        while (true)
        {
    saveHud:
            savedHudOffset.setFull(bozo::mult(ctx->hi, ctx->lo, hudPlayer, hudSize));
            {
                const uint32_t game = sdata->game;
                const uint64_t player = hudPlayer.full();
                const uint32_t nextHudPlayer = hudPlayer + 1;
                const uint32_t hudBase = call.reg(a0) + game;
                const uint32_t savedHudBase = savedHudOffset + game;
                const uint32_t hud2 = savedHudBase + hudOffset;
                // type: hud2 Hud 0x0
                const uint32_t active = as<Hud>(hud2)->active;
                const uint32_t hud = hudBase + hudOffset;
                call.write<uint32_t>(savedHudAt, active);
                // type: hud Hud 0x0
                as<Hud>(hud)->active = 0;
                const uint32_t nextSavedHud = savedHudAt + 4;
                call.leave(v0, active);
                call.leave(v1, hud2);
                call.leave(a0, game);
                call.leave64(a1, player);
                call.leave(a2, hud);
                hudPlayer = nextHudPlayer;
                call.leave(s1, nextSavedHud);
            }
            if (call.callGuest(8, kHudUpdateHUDPosition, kAfterHudUpdateHUDPosition)) return;
        afterHudUpdateHUDPosition:
            moreHuds = static_cast<int64_t>(hudPlayer.full()) < static_cast<int64_t>(playerTotal.full());
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, hudPlayer, hudSize));
            if (moreHuds.full() == 0)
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
            if (call.callGuest(8, kSndPauseAllSoundsInGroup, kAfterSndPauseAllSoundsInGroup, {argIn64(a0, 0xffffffffffffffffull)})) return;
        }
    afterSndPauseAllSoundsInGroup:
        call.leave(fp, dialogView << 2);
    }
    else
    {
    stopSounds:
        call.leave(fp, dialogView << 2);
        if (call.reg64(v1) != call.reg64(v0))
        {
             if (call.callGuest(8, kSndStopAllSounds, kAfterSndStopAllSounds)) return;
        afterSndStopAllSounds:
        }
    }
frames:
    call.leave(s7, call.sp() + offsetof(DisplayDialogFrame, centerX));
    centerYOut = call.sp() + offsetof(DisplayDialogFrame, centerY);
    widthOut = call.sp() + offsetof(DisplayDialogFrame, width);
    heightOut = call.sp() + offsetof(DisplayDialogFrame, height);
frame:
     if (call.callGuest(8, kInputUpdate, kAfterInputUpdate)) return;
afterInputUpdate:
    if (call.callGuest(8, kViewGetDb, kAfterViewGetDb, {argIn64(a0, dialogView.full())})) return;
afterViewGetDb:
    dialogDb.setFull(viewDb.full());
    if (call.callGuest(8, kFlushCache, kAfterFlushCache1, {argIn(a0, 0)})) return;
afterFlushCache1:
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath1, {argIn(a0, 0), argIn(a1, 0)})) return;
afterSceGsSyncPath1:
    {
        const uint32_t frame2 = sdata->frame;
        const uint64_t frameDb = dialogDb.full();
        const uint64_t frameParity = wide(frame2) & 0x1ull;
        if (call.callGuest(8, kIeGsSwapDBuffDc, kAfterIeGsSwapDBuffDc, {argIn64(a0, frameDb), argIn64(a1, frameParity), argIn(a2, 0), argIn(a3, 1)})) return;
    }
afterIeGsSwapDBuffDc:
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath2, {argIn(a0, 0), argIn(a1, 0)})) return;
afterSceGsSyncPath2:
     if (call.callGuest(8, kIeGsHalfTexelOffsetOnOff, kAfterIeGsHalfTexelOffsetOnOff)) return;
afterIeGsHalfTexelOffsetOnOff:
    call.leave(a2, sdata->frame);
    if (halfTexelWasOn.full() != 0)
    {
        if (call.callGuest(8, kIeGsSetHalfOffsetDc, kAfterIeGsSetHalfOffsetDc1, {argIn64(a1, dialogDb.full()), argIn(a3, sdata->oddEven), argIn64(a0, dialogView.full()), argIn(t0, 1)})) return;
    afterIeGsSetHalfOffsetDc1:
         goto afterIeGsSetHalfOffsetDc2;
    }
noHalfOffset:
    if (call.callGuest(8, kIeGsSetHalfOffsetDc, kAfterIeGsSetHalfOffsetDc2, {argIn64(a1, dialogDb.full()), argIn64(a0, dialogView.full()), argIn(a3, 0), argIn(t0, 1)})) return;
afterIeGsSetHalfOffsetDc2:
    if (call.callGuest(8, kViewUpdate, kAfterViewUpdate, {argIn64(a0, dialogView.full())})) return;
afterViewUpdate:
    if (call.callGuest(8, kHier, kAfterHier, {argIn64(a0, dialogView.full())})) return;
afterHier:
    {
        const uint32_t overlay2 = as<DisplayDialogFrame>(call.sp())->overlay;
        overlay2BelowKOverlayCount = wide(overlay2) < kOverlayCount;
        overlayIndex = overlay2;
    }
    {
        const bool c = wide(overlay2BelowKOverlayCount) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto drawRest;
    }
    {
        const uint32_t overlayOffset = overlayIndex << 2;
        const uint32_t overlayTable = call.reg(v0) - 0x7e50; // kOverlayTable
        const uint32_t overlayJumpAt = overlayOffset + overlayTable;
        displayDialogJumps = element<&GameConst::displayDialogJumps>(overlayJumpAt);
        call.leave(v0, overlayTable);
        call.leave(v1, overlayJumpAt);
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
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
pause2:
     if (call.callGuest(8, kPauseLevelOverlay, kAfterPauseLevelOverlay2)) return;
afterPauseLevelOverlay2:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
lost:
     if (call.callGuest(8, kLostLevelOverlay, kAfterLostLevelOverlay)) return;
afterLostLevelOverlay:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
won:
     if (call.callGuest(8, kWonLevelOverlay, kAfterWonLevelOverlay)) return;
afterWonLevelOverlay:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
wonChallenge:
     if (call.callGuest(8, kWonChallengeLevelOverlay, kAfterWonChallengeLevelOverlay)) return;
afterWonChallengeLevelOverlay:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
bestOfBattle:
    if (call.callGuest(8, kFinishedBestOfBattleLevel, kAfterFinishedBestOfBattleLevel, {argIn(a0, call.sp() + offsetof(DisplayDialogFrame, overlay))})) return;
afterFinishedBestOfBattleLevel:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
twoPBattle:
    if (call.callGuest(8, kTwoPBattleEnd, kAfterTwoPBattleEnd, {argIn(a0, call.sp() + offsetof(DisplayDialogFrame, overlay))})) return;
afterTwoPBattleEnd:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
allDead:
     if (call.callGuest(8, kAllDeadMultPlayBattleLevel, kAfterAllDeadMultPlayBattleLevel)) return;
afterAllDeadMultPlayBattleLevel:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
nextBattle:
    if (call.callGuest(8, kSelectNextMultPlayBattleLevel, kAfterSelectNextMultPlayBattleLevel, {argIn(a0, call.sp() + offsetof(DisplayDialogFrame, overlay))})) return;
afterSelectNextMultPlayBattleLevel:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
wonStory:
     if (call.callGuest(8, kWonStoryOverlay, kAfterWonStoryOverlay)) return;
afterWonStoryOverlay:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
playResults:
    if (call.callGuest(8, kDisplay34PlayResults, kAfterDisplay34PlayResults, {argIn(a0, call.sp() + offsetof(DisplayDialogFrame, overlay))})) return;
afterDisplay34PlayResults:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
teamResults:
    if (call.callGuest(8, kDisplay34TeamResults, kAfterDisplay34TeamResults, {argIn(a0, call.sp() + offsetof(DisplayDialogFrame, overlay))})) return;
afterDisplay34TeamResults:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
next34Play:
    if (call.callGuest(8, kSelectNext34PlayLevel, kAfterSelectNext34PlayLevel, {argIn(a0, call.sp() + offsetof(DisplayDialogFrame, overlay))})) return;
afterSelectNext34PlayLevel:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
lostEndurance:
     if (call.callGuest(8, kLostEnduranceOverlay, kAfterLostEnduranceOverlay)) return;
afterLostEnduranceOverlay:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
wonEndurance:
     if (call.callGuest(8, kWonEnduranceOverlay, kAfterWonEnduranceOverlay)) return;
afterWonEnduranceOverlay:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
wonLastMan:
     if (call.callGuest(8, kWonLastManStandingLevelOverlay, kAfterWonLastManStandingLevelOverlay)) return;
afterWonLastManStandingLevelOverlay:
    call.leave(s4, 0 < overlayResult.full());
    goto drawRest;
chooseNext:
     if (call.callGuest(8, kChooseNextLevel, kAfterChooseNextLevel)) return;
afterChooseNextLevel:
    call.leave(s4, 0 < overlayResult.full());
drawRest:
    {
        game2 = sdata->game;
        vehicleStride = kVehicleStride;
        const uint32_t viewVehicles = game2 + 0x1b3dd4u;
        const uint32_t viewVehicleAt = viewVehicles + call.reg(fp);
        // type: viewVehicleAt TheGame 0x1b3dd4
        viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt);
        const uint64_t view2 = dialogView.full();
        call.leave(v0, viewVehicleAt);
        call.leave(v1, viewVehicle);
        call.leave64(a0, view2);
        call.leave(a1, game2);
        call.leave(a2, 0);
        call.leave(a3, vehicleStride);
        call.leave(t0, 0x500000);
        spritePacket = sym::packetBuf_912.address;
    }
    viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, vehicleStride));
    {
        const uint32_t vehicle = viewCarOffset + game2;
        // type: vehicle Vehicle 0x0
        const uint32_t cs = as<Vehicle>(vehicle)->cs;
        call.leave(v1, vehicle);
        if (call.callGuest(8, kParticleUpdateRainViewport, kAfterParticleUpdateRainViewport, {argIn(a1, cs)})) return;
    }
afterParticleUpdateRainViewport:
    if (call.callGuest(8, kParticleDraw, kAfterParticleDraw, {argIn64(a0, dialogView.full())})) return;
afterParticleDraw:
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath3, {argIn(a0, 0), argIn(a1, 0)})) return;
afterSceGsSyncPath3:
     if (call.callGuest(8, kFontDmaFontData, kAfterFontDmaFontData)) return;
afterFontDmaFontData:
    {
        const uint64_t giftagHigh = 0x30234000ull << 32;
        const uint64_t giftag = giftagHigh | 0x8001ull;
        const uint32_t spriteRegs = kSpriteRegs;
        call.write<uint64_t>(spritePacket + 0x10, giftag);
        call.write<uint64_t>(spritePacket + 0x18, wide(spriteRegs));
        call.leave64(v0, giftag);
        call.leave(v1, spriteRegs);
    }
    if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView1)) return;
afterViewGetCurView1:
    if (call.callGuest(8, kViewGetCenter, kAfterViewGetCenter, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(s7)), argIn64(a2, centerYOut.full())})) return;
afterViewGetCenter:
     if (call.callGuest(8, kViewGetCurView, kAfterViewGetCurView2)) return;
afterViewGetCurView2:
    if (call.callGuest(8, kViewGetWH, kAfterViewGetWH, {argIn64(a0, call.reg64(v0)), argIn64(a1, widthOut.full()), argIn64(a2, heightOut.full())})) return;
afterViewGetWH:
    call.leave(v0, as<DisplayDialogFrame>(call.sp())->width);
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a3, as<DisplayDialogFrame>(call.sp())->centerX);
    call.leave(t2, 0x70000000);
    tmb::decomp::lifted::st128(call, (spritePacket + 0x30), &call.ctx->r[v1]);
    {
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t spriteLeft = call.reg(a3) - halfWidth;
        const uint64_t dmaTag = call.reg64(t2) | 0x4ull;
        const uint32_t centerY2 = as<DisplayDialogFrame>(call.sp())->centerY;
        const uint32_t spriteRight = spriteLeft + 0x280;
        call.leave(v0, halfWidth);
        call.leave(a2, centerY2);
        call.leave(a3, spriteLeft);
        call.leave(t0, spriteRight);
        call.leave64(t2, dmaTag);
    }
    tmb::decomp::lifted::st128(call, (spritePacket + 0x40), &call.ctx->r[v1]);
    {
        const uint32_t spriteRightFixed = call.reg(t0) << 4;
        const uint32_t spriteBottom = spriteMidY + 0x70;
        const uint32_t spriteLeftFixed = call.reg(a3) << 4;
        const uint32_t spriteTop = spriteMidY - 0x70;
        const uint32_t spriteBottomFixed = spriteBottom << 4;
        const uint32_t spriteTopFixed = spriteTop << 4;
        call.write<uint32_t>(spritePacket + 0x34, spriteTopFixed);
        call.write<uint32_t>(spritePacket + 0x28, 0xau);
        call.write<uint32_t>(spritePacket + 0x2c, 0x21u);
        call.write<uint32_t>(spritePacket + 0x30, spriteLeftFixed);
        call.write<uint32_t>(spritePacket + 0x40, spriteRightFixed);
        call.write<uint32_t>(spritePacket + 0x44, spriteBottomFixed);
        call.write<uint32_t>(0x500000u - 0x1e80, call.reg(t2)); // packetBuf_912
        call.write<uint32_t>(spritePacket + 0x20, 0);
        call.write<uint32_t>(spritePacket + 0x24, 0);
        call.write<uint32_t>(spritePacket + 0x38, 0);
        call.write<uint32_t>(spritePacket + 0x48, 0);
        call.leave(v0, 0xa);
        call.leave(v1, 0x21);
        if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath4, {argIn(a0, 0), argIn(a1, 0), argIn(a2, 0x500000), argIn(a3, spriteLeftFixed), argIn(t0, spriteRightFixed), argIn(t1, spriteBottomFixed)})) return;
    }
afterSceGsSyncPath4:
    if (call.callGuest(8, kFlushCache, kAfterFlushCache2, {argIn(a0, 0)})) return;
afterFlushCache2:
    {
        const uint64_t d2QwcAddress = 0x1000a020ull; // kD2Qwc
        const uint64_t d2TadrAddress = 0x1000a030ull; // kD2Tadr
        call.leave64(v0, d2QwcAddress);
        call.leave64(v1, d2TadrAddress);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x163a28))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, 0);
    call.leave(a0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x163a30))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Tadr, spritePacket);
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
        oddEven = syncedField.full() < 0x1ull;
        sdata->oddEven = oddEven;
        call.leave(v0, oddEven);
        call.leave(v1, 1);
    }
    if (wide(oddEven) != 1ull)
    {
        {
            frame4 = sdata->frame;
            frameOdd = wide(frame4) & 0x1ull;
            call.leave(v1, frame4);
        }
        {
            const bool c = frameOdd == 0;
            nextFrame = frame4 + 1;
            if (c)
                goto frameDone;
        }
        sdata->frame = nextFrame;
    }
frameDone:
    if (call.reg64(s4) == 0)
    {
        if (call.checkpoint(32, kFrame)) return;
        goto frame;
    }
    gameBase = sdata->game;
    if (static_cast<int64_t>(playerTotal.full()) > 0)
    {
        {
            const uint32_t hudsAt = gameBase + 0x1abe50u;
            const uint64_t savedHudRead = call.reg64(sp);
            const uint64_t hudsLeft = playerTotal.full();
            call.leave(v1, hudsAt);
            call.leave64(a0, savedHudRead);
            call.leave(a1, 1);
            hudsRemaining.setFull(hudsLeft);
        }
        while (true)
        {
    restoreHud:
            savedHudWord = call.read<uint32_t>(call.reg(a0));
            if (savedHudWord.full() != 0)
            {
                // type: v1 TheGame 0x1abe50
                element<&TheGame::huds>(call.reg(v1)).active = call.reg(a1);
            }
        nextHud:
            call.leave(v1, call.reg(v1) + kHudStride);
            hudsRemaining = hudsRemaining - 0x1;
            call.leave(a0, call.reg(a0) + 4);
            if (hudsRemaining.full() == 0)
                break;
            if (call.checkpoint(32, kRestoreHud)) return;
        }
    }
fontBack:
    if (call.callGuest(8, kFontSetDefaultColor, kAfterFontSetDefaultColor, {argIn(a0, 0)})) return;
afterFontSetDefaultColor:
    if (call.callGuest(8, kFontSetDefaultSize, kAfterFontSetDefaultSize, {argIn(a0, 0)})) return;
afterFontSetDefaultSize:
    isOnePlayer = as<DisplayDialogFrame>(call.sp())->onePlayer;
    wasRearLarge = as<DisplayDialogFrame>(call.sp())->rearLargeActive;
    if (isOnePlayer.full() != 0)
    {
        if (wasRearLarge.full() == 0)
            goto viewsBack;
    }
viewBack:
    {
        const uint32_t restoreViewOffset = dialogView << 4;
        const uint32_t savedViewWord = as<DisplayDialogFrame>(call.sp())->savedViewWord;
        const uint32_t restoreViewAt = restoreViewOffset + sym::viewInfo.address;
        const uint64_t view3 = dialogView.full();
        call.leave(v0, sym::viewInfo.address);
        call.leave(v1, restoreViewAt);
        call.leave(a0, savedViewWord);
        call.leave64(a1, view3);
    }
    {
        const uint64_t restoreEntryHeadPartial = tmb::decomp::lifted::ldl(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryByte7)), call.reg64(v0));
        const uint64_t restoreEntryHead = tmb::decomp::lifted::ldr(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntry)), restoreEntryHeadPartial);
        const uint64_t restoreEntryTailPartial = tmb::decomp::lifted::ldl(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryByte15)), call.reg64(a2));
        const uint64_t restoreEntryTail = tmb::decomp::lifted::ldr(call, (call.sp() + offsetof(DisplayDialogFrame, viewEntryHigh)), restoreEntryTailPartial);
        tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), restoreEntryHead);
        tmb::decomp::lifted::sdr(call, call.reg(v1), restoreEntryHead);
        tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), restoreEntryTail);
        tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), restoreEntryTail);
        call.leave64(v0, restoreEntryHead);
        call.leave64(a2, restoreEntryTail);
        cameraPlayer = 0;
    }
    if (call.callGuest(8, kViewCreate, kAfterViewCreate2)) return;
afterViewCreate2:
    savedCamerasAt = call.sp() + offsetof(DisplayDialogFrame, savedCameras);
    if (static_cast<int64_t>(playerTotal.full()) <= 0)
        goto viewsBack;
    call.leave(v0, cameraPlayer << 2);
cameraBack:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t savedPovAt = savedCamerasAt + call.reg(v0);
        const uint32_t pov = call.read<uint32_t>(savedPovAt);
        const uint64_t view = cameraPlayer.full();
        const uint32_t cameraBase = game3 + 0x14c0d0u;
        call.leave(v0, savedPovAt);
        call.leave(v1, game3);
        if (call.callGuest(8, kSetCameraPOV, kAfterSetCameraPOV, {argIn(a0, cameraBase), argIn64(a1, view), argIn(a2, pov)})) return;
    }
afterSetCameraPOV:
    {
        nextCameraPlayer = cameraPlayer + 1;
        moreCamerasBack = static_cast<int64_t>(wide(nextCameraPlayer)) < static_cast<int64_t>(playerTotal.full());
        call.leave(s0, nextCameraPlayer);
    }
    {
        const bool c = wide(moreCamerasBack) != 0;
        call.leave(v0, nextCameraPlayer << 2);
        if (c)
        {
            if (call.checkpoint(32, kCameraBack)) return;
            goto cameraBack;
        }
    }
viewsBack:
    if (call.callGuest(8, kViewSetNumViews, kAfterViewSetNumViews2, {argIn(a0, as<DisplayDialogFrame>(call.sp())->savedNumViews)})) return;
afterViewSetNumViews2:
    rearToggle = sdata->rearViewToggle;
    call.leave64(ra, as<DisplayDialogFrame>(call.sp())->savedRa);
    if (rearToggle.full() != 0)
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
