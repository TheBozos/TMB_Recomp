// TMB decompilation: shell, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/Camera.h"
#include "records/MenuSwitchRow.h"
using tmb::decomp::records::Camera;
using tmb::decomp::records::MenuSwitchRow;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/MenuItemEntry.h"
using tmb::decomp::records::MenuItemEntry;
#include "records/ShellInfo.h"
using tmb::decomp::records::ShellInfo;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/FVector.h"
#include "records/HierCsPool.h"
#include "frames/shell.h"
#include "records/MenuEntryRow.h"
#include "records/GameConst.h"
#include "records/Vehicle.h"
#include "records/FinalBoss.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::records::FVector;
using tmb::decomp::records::HierCsPool;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::MenuEntryRow;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::FinalBoss;

// char *Shell::GetLevelName(void)
TMB_ROUTINE(0x162d68, "GetLevelName__5Shell", leaf, v0)
{
    const uint32_t shell = call.arg(0);
    const uint32_t arg0 = shell;
    const int32_t levelIndex = call.read<int32_t>((shell + 0x18000u) + 0x2354u);
    call.ret(((levelIndex << 4) + sym::levelName.address));

    // The registers the original leaves.
    call.leave(3, sym::levelName.address); // v1
    call.leave(4, (arg0 + 0x18000u)); // a0
}

// Shell::HasTimeElapsed()
TMB_ROUTINE(0x160ea8, "HasTimeElapsed__5Shell", leaf, v0)
{
    call.ret(0u);
}

// void Shell::ResetShellStats(void)
TMB_ROUTINE(0x161028, "ResetShellStats__5Shell", leaf, v0)
{
    const uint32_t shell = call.arg(0);
    const uint32_t arg0 = shell;
    call.write<int32_t>((shell + 0x18000u) + 0x1e44u, 0);
    call.write<int32_t>((shell + 0x18000u) + 0x1e34u, 0);
    call.write<int32_t>((shell + 0x18000u) + 0x1e38u, 0);
    call.write<int32_t>((shell + 0x18000u) + 0x238cu, 0);
    call.write<int32_t>((shell + 0x18000u) + 0x1e40u, 0);
    call.ret(0x18000u);

    // The registers the original leaves.
    call.leave(4, (arg0 + 0x18000u)); // a0
}

// int Shell::Use30HzMode(void)
TMB_ROUTINE(0x162d60, "Use30HzMode__5Shell", leaf, v0)
{
    call.ret(0u);
}

// void Shell::ResetShellOptions(void): viewSetAmbientFactor(1.0), tail-jumped to.
TMB_ROUTINE(0x161050, "ResetShellOptions__5Shell", calls, none)
{
    enum
    {
        at = 1
    };
    constexpr uint32_t kSetAmbientFactor = 0x1fdf80, kOne = 0x3f800000;
    call.leave(at, kOne);
    call.ctx->fu[12] = kOne;
    call.jumpGuest(kSetAmbientFactor);
}
TMB_WAITS(0x161050);

// void Shell::InitGS(short field): sceGsResetGraph(0, 1, 2, field) (the short sign-extended), then sceGsResetPath,
// tail-jumped to once the frame is gone.
TMB_ROUTINE(0x161490, "InitGS__5Shells", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, ra = 31
    };
    constexpr uint32_t kResetGraph = 0x2033b0, kResetPath = 0x2034d0, kReset = 0x1614b0;
    if (call.from != kReset)
    {
        const int16_t field = static_cast<int16_t>(call.arg(1));
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kResetGraph, kReset, {argIn(a3, static_cast<uint32_t>(static_cast<int32_t>(field))), argIn(a0, 0), argIn(a1, 1), argIn(a2, 2)}))
            return;
    }
    call.close64(0x10, {{ra, 0}});
    call.tailGuest(kResetPath);
}
TMB_RESUMES(0x161490, 0x1614b0u);

// void Shell::ResetMultiPlayerGameStats(void): the four words at this + 0x1a330 and the four at this + 0x1a340
// cleared (one of each a pass, a checkpoint on the loop's back edge), the word at this + 0x1a350 set to -1. v0 the
// second group's next word, v1 the passes left.
TMB_ROUTINE(0x160fe0, "ResetMultiPlayerGameStats__5Shell", calls, none)
{
    const uint32_t shell = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kClear = 0x160ff0;
    if (call.from != kClear)
    {
        call.leave(v0, shell + 0x1a340);
        call.leave(v1, 3);
    }
    for (;;)
    {
        const uint32_t statAddr = call.reg(v0);
        call.write<uint32_t>(statAddr - 0x10, 0);
        call.leave(v1, call.reg(v1) - 1);
        call.write<uint32_t>(statAddr, 0);
        call.leave(v0, statAddr + 4);
        if (static_cast<int32_t>(call.reg(v1)) < 0)
            break;
        if (call.checkpoint(32, kClear))
            return;
    }
    const uint32_t base = call.reg(a0) + 0x18000;
    call.leave(v1, 0xffffffffu);
    call.leave(v0, base);
    call.write<uint32_t>(base + 0x2350, 0xffffffffu);
}
TMB_RESUMES(0x160fe0, 0x160ff0u);

// void Shell::BootInitGame(void): tdInit, the timer at 30 fields a second in 30 Hz mode (Use30HzMode) else 60
// (timerInit), then fontInit(getVramAddr()), tail-jumped to (the game's original). s0 this.
TMB_ROUTINE(0x1610b8, "BootInitGame__5Shell", calls, none)
{
    uint64_t use30Hz;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kTdInit = 0x1eeb20, kUse30Hz = 0x162d60, kTimerInit = 0x1f6788, kGetVramAddr = 0x162d00,
        kFontInit = 0x1c3e48, kTd = 0x1610cc, kMode = 0x1610d4, kTimer = 0x1610e4, kVram = 0x1610ec
    };
    const RegVar selfShell{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        selfShell.setFull(call.reg64(a0));
        if (call.callGuest(8, kTdInit, kTd))
            return;
        [[fallthrough]];
    case kTd:
        if (call.callGuest(8, kUse30Hz, kMode, {argIn64(a0, selfShell.full())}))
            return;
        [[fallthrough]];
    case kMode:
        use30Hz = call.reg64(v0);
        call.leave(v1, 60);
        if (call.callGuest(8, kTimerInit, kTimer, {argIn(a0, use30Hz == 0 ? 60 : 30)}))
            return;
        [[fallthrough]];
    case kTimer:
        if (call.callGuest(8, kGetVramAddr, kVram, {argIn64(a0, selfShell.full())}))
            return;
        [[fallthrough]];
    case kVram:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.move(a0, v0);
    call.jumpOriginal(kFontInit);
}
TMB_RESUMES(0x1610b8, 0x1610ccu, 0x1610d4u, 0x1610e4u, 0x1610ecu);
TMB_WAITS(0x1610b8);

// Shell::~Shell(int flags): the ShellSound at this + 0x1a144 destroyed (~ShellSound(.., 2)); with flags bit 0 the
// shell freed (__builtin_delete, tail-jumped to). s0 flags, s1 this.
TMB_ROUTINE(0x15f5b8, "_$_5Shell", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSoundDtor = 0x179560, kDelete = 0x21ac58, kSound = 0x15f5e4;
    constexpr uint32_t kShellSound = 0x1a144;
    if (call.from != kSound)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint32_t shellSoundOffset = kShellSound;
            const uint64_t thisShell = call.reg64(a0);
            const uint64_t flags = call.reg64(a1);
            const uint32_t shellSoundAt = static_cast<uint32_t>(thisShell) + kShellSound;
            call.leave(v0, shellSoundOffset);
            call.leave(a0, shellSoundAt);
            call.leave(a1, 2);
            call.leave64(s0, flags);
            call.leave64(s1, thisShell);
        }
        if (call.callGuest(8, kSoundDtor, kSound))
            return;
    }
    const bool free = (call.reg64(s0) & 1) != 0;
    if (free)
        call.move(a0, s1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    if (free)
        call.jumpGuest(kDelete);
}
TMB_RESUMES(0x15f5b8, 0x15f5e4u);
TMB_WAITS(0x15f5b8);

// _vramAddrs Shell::getVramAddr(void): 0xa8840 in 30 Hz mode (Use30HzMode); else 0x82a00 when the word at this +
// 0x1a35c is 9, 0x69840 otherwise. s0 this.
TMB_ROUTINE(0x162d00, "getVramAddr__5Shell", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kUse30Hz = 0x162d60, kAsked = 0x162d14;
    constexpr uint32_t k30Hz = 0xa8840, kMode9 = 0x82a00, kOther = 0x69840;
    const RegVar uses30Hz{call, v0}; // v0, role 1
    const RegVar selfShell{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kAsked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        selfShell.setFull(call.reg64(a0));
        self = selfShell;
        if (call.callGuest(8, kUse30Hz, kAsked))
            return;
    }
    if (uses30Hz.full() != 0)
    {
        call.leave(v0, k30Hz);
    }
    else
    {
        const uint32_t base = self + 0x18000;
        // type: base ShellInfo 0x18000
        call.leave(a0, base);
        call.leave(a1, kOther);
        const uint64_t mode = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(fieldAt<&ShellInfo::gameMode>(base + 0x235c)))) ^ 9;
        call.leave64(v1, mode);
        call.leave(v0, mode != 0 ? kOther : kMode9);
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x162d00, 0x162d14u);

// void Shell::InitRTState(void): InitPlayerLives of the global shell, then the game's state from this shell's
// settings: game + 0x1b3db0 = this + 0x1a354, game + 0x1ae650 = this + 0x1a35c, game + 0x1b3db8 = this + 0x1a360;
// viewSetAmbientFactor(this + 0x1a174), tail-jumped to. s0 this.
TMB_ROUTINE(0x15f618, "InitRTState__5Shell", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kInitPlayerLives = 0x160eb0, kSetAmbientFactor = 0x1fdf80, kLives = 0x15f630;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    if (call.from != kLives)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t thisShell = call.reg64(a0);
            self = static_cast<uint32_t>(thisShell);
            const uint32_t shell2 = sdata->shell;
            call.leave(a0, shell2);
            call.leave64(s0, thisShell);
        }
        if (call.callGuest(8, kInitPlayerLives, kLives))
            return;
    }
    const uint32_t game = sdata->game;
    const uint32_t shell = self + 0x18000;
    const uint32_t high = game + 0x1b0000, low = game + 0x1a8000;
    // type: high TheGame 0x1b0000
    // type: low TheGame 0x1a8000
    // type: shell ShellInfo 0x18000
    const uint32_t mode = call.read<uint32_t>(shell + 0x2354);
    f[12] = call.read<uint32_t>(shell + 0x2174);
    fieldAt<&TheGame::level>(high + 0x3db0) = mode;
    const uint32_t gameType = call.read<uint32_t>(shell + 0x235c);
    call.write<uint32_t>(low + 0x6650, gameType);
    const uint32_t numPlayers = call.read<uint32_t>(shell + 0x2360);
    fieldAt<&TheGame::playerCount>(high + 0x3db8) = numPlayers;

    call.leave(v0, numPlayers);
    call.leave(v1, gameType);
    call.leave(a0, low);
    call.leave(a1, high);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kSetAmbientFactor);
}
TMB_RESUMES(0x15f618, 0x15f630u);
TMB_WAITS(0x15f618);

// void Shell::BootInitUi(void): InitGS(0), the game's Init, LoadUiTexture, timerInit(60), the shell's sound banks
// (SoundManager at this + 0x1a0b0), then fontInit(0x82a00), tail-jumped to (the game's original). s0 this.
TMB_ROUTINE(0x161060, "BootInitUi__5Shell", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kInitGS = 0x161490, kGameInit = 0x12ea70, kLoadUiTexture = 0x1614c0, kTimerInit = 0x1f6788,
        kLoadBanks = 0x180558, kFontInit = 0x1c3e48,
        kGS = 0x161078, kGame = 0x161080, kTexture = 0x161088, kTimer = 0x161090, kBanks = 0x1610a0
    };
    constexpr uint32_t kSoundManager = 0x1a0b0, kFontVram = 0x82a00;
    const RegVar selfShell{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t thisShell = call.reg64(a0);
            self = static_cast<uint32_t>(thisShell);
            call.leave(a1, 0);
            selfShell.setFull(thisShell);
        }
        if (call.callGuest(8, kInitGS, kGS))
            return;
        [[fallthrough]];
    case kGS:
        if (call.callGuest(8, kGameInit, kGame, {argIn(a0, sdata->game)}))
            return;
        [[fallthrough]];
    case kGame:
        if (call.callGuest(8, kLoadUiTexture, kTexture, {argIn64(a0, selfShell.full())}))
            return;
        [[fallthrough]];
    case kTexture:
        if (call.callGuest(8, kTimerInit, kTimer, {argIn(a0, 60)}))
            return;
        [[fallthrough]];
    case kTimer:
        if (call.callGuest(8, kLoadBanks, kBanks, {argIn(a0, self + kSoundManager)}))
            return;
        [[fallthrough]];
    case kBanks:
        break;
    default:
        return;
    }
    call.leave(a0, kFontVram);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpOriginal(kFontInit);
}
TMB_RESUMES(0x161060, 0x161078u, 0x161080u, 0x161088u, 0x161090u, 0x1610a0u);
TMB_WAITS(0x161060);

// void Shell::LoadUiDB(void): \SHELL\SHELL1.NGP;1 (0x4e7cc8) inflated to 0x980000 (zipInflateAll), checked
// (fileOnlyNgpFile(0x980000, size)), "SHELL1" (0x4facf0) named (fileAddName), relocated (dbsRelocateFileZero(
// getVramAddr(), commandLineLevelSelected)), then dbInitDb(0x980000, getVramAddr()), tail-jumped to. s0 this.
TMB_ROUTINE(0x161538, "LoadUiDB__5Shell", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kInflate = 0x200a20, kOnlyNgp = 0x1c2b18, kAddName = 0x1c2a78, kGetVramAddr = 0x162d00,
        kRelocate = 0x1c1030, kInitDb = 0x11f8e8,
        kInflated = 0x161558, kChecked = 0x161564, kNamed = 0x161570, kVram = 0x161578, kRelocated = 0x161584,
        kVramAgain = 0x16158c
    };
    constexpr uint32_t kBuffer = 0x980000, kNgpName = 0x4e7cc8, kDbName = 0x4facf0;
    const RegVar selfShell{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a1, kBuffer);
        selfShell.setFull(call.reg64(a0));
        if (call.callGuest(8, kInflate, kInflated, {argIn(a0, kNgpName)}))
            return;
        [[fallthrough]];
    case kInflated:
        if (call.callGuest(8, kOnlyNgp, kChecked, {argIn64(a1, call.reg64(v0)), argIn(a0, kBuffer)}))
            return;
        [[fallthrough]];
    case kChecked:
        if (call.callGuest(8, kAddName, kNamed, {argIn(a0, kDbName)}))
            return;
        [[fallthrough]];
    case kNamed:
        if (call.callGuest(8, kGetVramAddr, kVram, {argIn64(a0, selfShell.full())}))
            return;
        [[fallthrough]];
    case kVram:
        if (call.callGuest(8, kRelocate, kRelocated, {argIn(a1, sdata->commandLineLevelSelected), argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kRelocated:
        if (call.callGuest(8, kGetVramAddr, kVramAgain, {argIn64(a0, selfShell.full())}))
            return;
        [[fallthrough]];
    case kVramAgain:
        break;
    default:
        return;
    }
    call.move(a1, v0);
    call.leave(a0, kBuffer);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kInitDb);
}
TMB_RESUMES(0x161538, 0x161558u, 0x161564u, 0x161570u, 0x161578u, 0x161584u, 0x16158cu);
TMB_WAITS(0x161538);

// void Shell::LoadUiTexture(void): \SHELL\SHELL1.RTX;1 (0x4e7c98) read to 0xb00000 (fileReadf), checked
// (fileOnlyResFile), texmResInit(getVramAddr(), 0xb00000); \SHELL\SHELL1.TEX;1 (0x4e7cb0) inflated to 0xb00000
// (zipInflateAll), checked (fileOnlyTexFile); then texmInit(getVramAddr()), tail-jumped to (the game's original). s0
// this.
TMB_ROUTINE(0x1614c0, "LoadUiTexture__5Shell", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kReadf = 0x1c21d0, kOnlyRes = 0x1c2ba8, kGetVramAddr = 0x162d00, kResInit = 0x1f88f8, kInflate = 0x200a20,
        kOnlyTex = 0x1c2b60, kTexmInit = 0x1f8868,
        kRead = 0x1614e0, kResChecked = 0x1614ec, kVram = 0x1614f4, kResDone = 0x161500, kInflated = 0x161510,
        kTexChecked = 0x16151c, kVramAgain = 0x161524
    };
    constexpr uint32_t kBuffer = 0xb00000, kResName = 0x4e7c98, kTexName = 0x4e7cb0;
    const RegVar selfShell{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a1, kBuffer);
        selfShell.setFull(call.reg64(a0));
        if (call.callGuest(8, kReadf, kRead, {argIn(a0, kResName)}))
            return;
        [[fallthrough]];
    case kRead:
        if (call.callGuest(8, kOnlyRes, kResChecked, {argIn64(a1, call.reg64(v0)), argIn(a0, kBuffer)}))
            return;
        [[fallthrough]];
    case kResChecked:
        if (call.callGuest(8, kGetVramAddr, kVram, {argIn64(a0, selfShell.full())}))
            return;
        [[fallthrough]];
    case kVram:
        if (call.callGuest(8, kResInit, kResDone, {argIn64(a0, call.reg64(v0)), argIn(a1, kBuffer)}))
            return;
        [[fallthrough]];
    case kResDone:
        if (call.callGuest(8, kInflate, kInflated, {argIn(a0, kTexName), argIn(a1, kBuffer)}))
            return;
        [[fallthrough]];
    case kInflated:
        if (call.callGuest(8, kOnlyTex, kTexChecked, {argIn64(a1, call.reg64(v0)), argIn(a0, kBuffer)}))
            return;
        [[fallthrough]];
    case kTexChecked:
        if (call.callGuest(8, kGetVramAddr, kVramAgain, {argIn64(a0, selfShell.full())}))
            return;
        [[fallthrough]];
    case kVramAgain:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.move(a0, v0);
    call.jumpOriginal(kTexmInit);
}
TMB_RESUMES(0x1614c0, 0x1614e0u, 0x1614ecu, 0x1614f4u, 0x161500u, 0x161510u, 0x16151cu, 0x161524u);
TMB_WAITS(0x1614c0);

// void Shell::InitBeforeUiDbLoad(void): this + 0x1a3a0 cleared; hierInit, hierSetVu1Regs, viewInit, the ShellSound at
// this + 0x1a144 initialised, one view (viewSetNumViews(1), viewCreate(9, 0)); the game's camera (game + 0x14c0d0)
// flagged (+0x43e0 = 1) and initialised (Camera::Init), then SetCameraPOV(camera, 0, 2), tail-jumped to. s0 the
// camera's offset in the game, s1 this.
TMB_ROUTINE(0x15f1d8, "InitBeforeUiDbLoad__5Shell", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kHierInit = 0x1d4c88, kSetVu1Regs = 0x1d4d28, kViewInit = 0x1fde40, kInitShellSound = 0x179580,
        kSetNumViews = 0x1fdb88, kViewCreate = 0x1fca00, kCameraInit = 0x112e50, kSetCameraPOV = 0x113180,
        kHier = 0x15f204, kVu1 = 0x15f20c, kView = 0x15f214, kSound = 0x15f224, kViews = 0x15f22c,
        kCreated = 0x15f238, kCamera = 0x15f24c
    };
    constexpr uint32_t kShellSound = 0x1a144;
    const RegVar gameCameraOffset{call, s0}; // s0
    uint32_t cameraOffset = gameCameraOffset; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t thisShell = call.reg64(a0);
                const uint32_t base = static_cast<uint32_t>(thisShell) + 0x18000;
                call.write<uint32_t>(base + 0x23a0, 0);
                const uint64_t thisSaved = thisShell;
                self = static_cast<uint32_t>(thisSaved);
                call.leave(v0, base);
                gameCameraOffset = 0x140000;
                cameraOffset = gameCameraOffset;
                call.leave64(s1, thisSaved);
            }
        }
        if (call.callGuest(8, kHierInit, kHier))
            return;
        [[fallthrough]];
    }
    case kHier:
        gameCameraOffset.setFull(gameCameraOffset.full() | 0xc0d0);
        cameraOffset = gameCameraOffset;
        if (call.callGuest(8, kSetVu1Regs, kVu1))
            return;
        [[fallthrough]];
    case kVu1:
        if (call.callGuest(8, kViewInit, kView))
            return;
        [[fallthrough]];
    case kView:
        if (call.callGuest(8, kInitShellSound, kSound, {argIn(a0, self + kShellSound)}))
            return;
        [[fallthrough]];
    case kSound:
        if (call.callGuest(8, kSetNumViews, kViews, {argIn(a0, 1)}))
            return;
        [[fallthrough]];
    case kViews:
        if (call.callGuest(8, kViewCreate, kCreated, {argIn(a0, 9), argIn(a1, 0)}))
            return;
        [[fallthrough]];
    case kCreated:
    {
        const uint32_t camera = sdata->game + cameraOffset;
        // type: camera Camera
        call.leave(v0, 1);
        call.leave(a0, camera);
        fieldAt<&Camera::viewCount>(camera + 0x43e0) = 1;
        if (call.callGuest(8, kCameraInit, kCamera))
            return;
        [[fallthrough]];
    }
    case kCamera:
        break;
    default:
        return;
    }
    call.leave(a0, sdata->game + cameraOffset);
    call.leave(a1, 0);
    call.leave(a2, 2);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kSetCameraPOV);
}
TMB_RESUMES(0x15f1d8, 0x15f204u, 0x15f20cu, 0x15f214u, 0x15f224u, 0x15f22cu, 0x15f238u, 0x15f24cu);
TMB_WAITS(0x15f1d8);

// void Shell::AddEpNode(int n, _hierhead *node): n split into a group (n / 10) and a slot (n % 10), group 8 folded
// into group 7 as slots 10 and up. The group's count (this + 0x19a50 + group * 4) and the total (this + 0x19da0)
// counted up, the node stored at this + group * 0x50 + slot * 4, n at this + 0x1f90 + group * 0x3c0 + slot * 0x30
// (the text entries textTrans moves). The div leaves HI/LO to the mults after it; the slot's product goes through
// mult, the group's through mult1 (HI1/LO1) and mult.
TMB_ROUTINE(0x1628d0, "AddEpNode__5ShelliP9_hierhead", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    constexpr uint32_t kCounts = 0x1a50, kTotal = 0x1da0, kEntries = 0x1f90;
    const RegVar nodeNumber{call, t3}; // t3, role 1
    auto *ctx = call.ctx;
    nodeNumber.setFull(call.reg64(a1));
    bozo::div(ctx->hi, ctx->lo, nodeNumber, 10);
    call.move(t2, a0);
    call.move(t4, a2);
    call.leave64(a1, ctx->lo);
    call.leave64(a3, ctx->hi);
    call.move(t1, a1);
    call.move(a0, a3);
    if (call.reg64(t1) == 8)
    {
        call.leave(t1, 7);
        call.leave(a0, call.reg(a0) + 10);
    }
    const uint32_t self = call.reg(t2), group = call.reg(t1), slot = call.reg(a0);
    const uint32_t base = self + 0x18000;
    // type: base ShellInfo 0x18000
    const uint32_t count = base + kCounts + (group << 2);
    const uint32_t slotRow = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, slot, 0x30));
    const int32_t inGroup = call.read<int32_t>(count);
    const uint32_t groupRow = static_cast<uint32_t>(bozo::mult(ctx->hi1, ctx->lo1, group, 0x3c0));
    const uint32_t groupNodes = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, group, 0x50));
    call.write<uint32_t>(count, static_cast<uint32_t>(inGroup + 1));
    const uint32_t total = fieldAt<&ShellInfo::menuItemTotal>(base + 0x1da0) + 1;
    const uint32_t entry = self + (slotRow + groupRow);
    // type: entry MenuItemEntry -0x1f90
    const uint32_t node = self + ((slot << 2) + groupNodes);
    call.write<uint32_t>(node, call.reg(t4));
    fieldAt<&ShellInfo::menuItemTotal>(base + 0x1da0) = total;
    as<MenuItemEntry>(entry + 0x1f90)->epNodeId = nodeNumber;

    call.leave(v0, total);
    call.leave(v1, entry);
    call.leave(a0, node);
    call.leave(a1, base);
    call.leave(a2, count);
    call.leave(a3, groupRow);
    call.leave(t0, groupNodes);
}

// void Shell::CreateMenuItem(int screen, int item, _fvector *position): the text entry at this + 0x1f90 + screen *
// 0x3c0 + item * 0x30 (screen under 101, item under 20, both unsigned over 64 bits; else the message at 0x4e7f70
// or 0x4e7fb8 printed, tail-jumped to): its object (+0x20) placed at the position (+0x10..0x18), +0x60..0x68
// cleared, its matrix at +0x20 made the unit one (mathfUnitMatrix), its end-point node the one AddEpNode stored at
// this + screen * 0x50 + item * 4 (hierSetCsEpNode), the byte at +0xc set to 1. s0 the entry, s1 item, s2 screen,
// s3 this.
TMB_ROUTINE(0x1627b8, "CreateMenuItem__5ShelliiP8_fvector", calls, none)
{
    uint32_t positionX;
    uint32_t positionY;
    uint32_t positionZ;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kPrintf = 0x21d1c8, kUnitMatrix = 0x1db098, kSetEpNode = 0x1d4ed8, kUnit = 0x162884, kNode = 0x1628a4
    };
    constexpr uint32_t kScreenRange = 0x4e7f70, kItemRange = 0x4e7fb8, kEntries = 0x1f90;
    const RegVar menuEntry{call, s0}; // s0, role 2
    const RegVar itemIndex{call, s1}; // s1, role 1
    const RegVar screenIndex{call, s2}; // s2, role 1
    const RegVar selfShell{call, s3}; // s3, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
        screenIndex.setFull(call.reg64(a1));
        selfShell.setFull(call.reg64(a0));
        itemIndex.setFull(call.reg64(a2));
        const bool screenOk = screenIndex.full() < 0x65;
        call.leave(v0, screenOk);
        if (!screenOk)
        {
            call.leave(a0, kScreenRange);
            finish();
            call.tailGuest(kPrintf);
            return;
        }
        const bool itemOk = itemIndex.full() < 0x14;
        call.leave(v0, itemOk);
        call.leave(s0, 0x3c0);
        if (!itemOk)
        {
            call.move(a1, s1);
            call.leave(a0, kItemRange);
            finish();
            call.tailGuest(kPrintf);
            return;
        }
        const uint32_t row = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, screenIndex, 0x3c0));
        const uint32_t column = static_cast<uint32_t>(bozo::mult(ctx->hi1, ctx->lo1, itemIndex, 0x30));
        call.leave(v1, column);
        const uint32_t position = call.reg(a3);
        // type: position FVector
        positionX = std::bit_cast<uint32_t>(as<FVector>(position)->x);
        const uint32_t entry = selfShell + (row + kEntries) + column;
        // type: entry MenuItemEntry
        menuEntry = entry;
        const uint32_t object = as<MenuItemEntry>(entry)->cs;
        // type: object HierCsPool
        call.leave(v0, object);
        as<HierCsPool>(object)->positionX = positionX;
        call.leave(a0, object + 0x20);
        positionY = std::bit_cast<uint32_t>(as<FVector>(position)->y);
        f[0] = positionY;
        as<HierCsPool>(object)->positionY = positionY;
        positionZ = std::bit_cast<uint32_t>(as<FVector>(position)->z);
        f[1] = positionZ;
        as<HierCsPool>(object)->pitch = 0;
        as<HierCsPool>(object)->positionZ = positionZ;
        as<HierCsPool>(object)->roll = 0;
        as<HierCsPool>(object)->yaw = 0;
        if (call.callGuest(8, kUnitMatrix, kUnit))
            return;
        [[fallthrough]];
    }
    case kUnit:
    {
        const uint32_t nodes = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, screenIndex, 0x50));
        {
            const uint32_t cs = as<MenuItemEntry>(menuEntry)->cs;
            const uint32_t menuSwitchRow = selfShell + ((itemIndex << 2) + nodes);
            const uint32_t item = element<&MenuSwitchRow::item>(menuSwitchRow);
            call.leave(v0, menuSwitchRow);
            call.leave(v1, nodes);
            call.leave(a0, cs);
            call.leave(a1, item);
        }
        if (call.callGuest(8, kSetEpNode, kNode))
            return;
        [[fallthrough]];
    }
    case kNode:
    {
        const uint32_t object = as<MenuItemEntry>(menuEntry)->cs;
        call.leave(v1, object);
        call.leave(v0, 1);
        finish();
        as<HierCsPool>(object)->drawMe = 1;
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x1627b8, 0x162884u, 0x1628a4u);

// void Shell::InitPlayerLives(void): the lives of the shell's players (this + 0x18000 + 0x2370..0x237c, one word
// each) for the game type (+0x235c): in a game of 3 or more players (+0x2360) whose +0x230c is 1, all four from
// +0x2314 and +0x2350 set to -1; else by the type through the jump table at 0x4e7c20 (read from memory as the
// original does): 1, 2: the first 3; 3, 8: the first 1; 4: 1, 1, 3; 5: the first two 3; 6: all 1; 7: the first two
// +0x238c's; 0 and past 8 nothing. a1 this, a0 then v0 this + 0x18000.
TMB_ROUTINE(0x160eb0, "InitPlayerLives__5Shell", calls, none)
{
    uint32_t fourPlayerDmMode;
    uint32_t shellPlusKShellPart;
    uint32_t initPlayerLivesJumps;
    uint32_t isKnownMode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kTable = 0x4e7c20, kNone = 0x160fd4, kThree1 = 0x160f30, kThree2 = 0x160f3c, kOne = 0x160fc0,
        kOneOneThree = 0x160f48, kTwoThrees = 0x160f6c, kAllOne = 0x160f88, kTwoSaved = 0x160fac, kFirstTwo = 0x160f7c
    };
    constexpr uint32_t kShellPart = 0x18000;
    const RegVar startLives{call, v1}; // v1, role 11
    const RegVar infoPart{call, v0}; // v0, role 1,7,9
    const RegVar thisShell{call, a1}; // a1
    const auto lives = [&](uint32_t lifeCount) { // the first, v0 this + 0x18000
        infoPart = thisShell + kShellPart;
        element<&ShellInfo::playerLives>(infoPart + 0x2370) = lifeCount;
    };
    if (call.from == kFirstTwo)
        goto firstTwo;
    if (call.from != 0)
        return;
    {
        {
            const uint64_t shell = call.reg64(a0);
            shellPlusKShellPart = static_cast<uint32_t>(shell) + kShellPart;
            call.leave(a0, shellPlusKShellPart);
            thisShell.setFull(shell);
        }
        const uint32_t part = shellPlusKShellPart;
        // type: part ShellInfo 0x18000
        call.leave(v0, std::bit_cast<int32_t>(fieldAt<&ShellInfo::numPlayers>(part + 0x2360)) < 3 ? 1 : 0);
        if (call.reg64(v0) == 0)
        {
            fourPlayerDmMode = fieldAt<&ShellInfo::fourPlayerDmMode>(part + 0x230c);
            call.leave(v1, fourPlayerDmMode);
            call.leave(v0, 1);
            if (fourPlayerDmMode == 1)
            {
                {
                    const uint32_t livesPerTeam = fieldAt<&ShellInfo::livesPerTeam>(part + 0x2314);
                    fieldAt<&ShellInfo::losingTeam>(part + 0x2350) = 0xffffffffu;
                    call.leave(v0, 0xffffffffu);
                    call.leave(v1, livesPerTeam);
                }
                for (uint32_t offset : {0x237cu, 0x2370u, 0x2374u, 0x2378u})
                    call.write<uint32_t>(part + offset, call.reg(v1));
                return;
            }
        }
        {
            const uint32_t shellInfo = thisShell + kShellPart;
            const uint32_t gameMode = fieldAt<&ShellInfo::gameMode>(shellInfo + 0x235c);
            isKnownMode = wide(gameMode) < 9 ? 1 : 0;
            call.leave(v0, 0x4e0000);
            call.leave(v1, isKnownMode);
            call.leave(a0, gameMode);
        }
        if (wide(isKnownMode) == 0)
            return;
        {
            const uint32_t jumpEntryAt = (call.reg(a0) << 2) + kTable;
            const uint32_t jumpTable = kTable;
            initPlayerLivesJumps = element<&GameConst::initPlayerLivesJumps>(jumpEntryAt);
            call.leave(v0, jumpTable);
            call.leave(v1, jumpEntryAt);
            call.leave(a0, initPlayerLivesJumps);
        }
        const uint32_t target = initPlayerLivesJumps;
        switch (target)
        {
        case kNone:
            return;
        case kThree1:
        case kThree2:
            call.leave(v1, 3);
            return lives(3);
        case kOne:
            call.leave(v1, 1);
            return lives(1);
        case kOneOneThree:
        {
            call.leave(a0, 1);
            call.leave(v1, 3);
            infoPart = thisShell + kShellPart;
            const uint32_t at = infoPart;
            call.write<uint32_t>(at + 0x2378, 3);
            call.write<uint32_t>(at + 0x2374, 1);
            call.write<uint32_t>(at + 0x2370, 1);
            return;
        }
        case kTwoThrees:
            call.leave(v1, 3);
            call.leave(v0, thisShell + kShellPart);
            goto firstTwo;
        case kAllOne:
        {
            call.leave(v1, 1);
            infoPart = thisShell + kShellPart;
            const uint32_t at = infoPart;
            for (uint32_t offset : {0x237cu, 0x2370u, 0x2374u, 0x2378u})
                call.write<uint32_t>(at + offset, 1);
            return;
        }
        case kTwoSaved:
            {
                const uint32_t roundsInfo = thisShell + kShellPart;
                const uint32_t lastManStandingRounds = fieldAt<&ShellInfo::lastManStandingRounds>(roundsInfo + 0x238c);
                call.leave(v0, roundsInfo);
                call.leave(v1, lastManStandingRounds);
            }
            if (call.checkpoint(32, kFirstTwo))
                return;
            goto firstTwo;
        default:
            call.jumpGuest(target);
            return;
        }
    }
firstTwo:
    // type: v0 ShellInfo 0x18000
    element<&ShellInfo::playerLives>(call.reg(v0) + 0x2374) = startLives;
    element<&ShellInfo::playerLives>(call.reg(v0) + 0x2370) = startLives;
}
TMB_RESUMES(0x160eb0, 0x160f7cu);

// void Shell::EvaluateOnePlayerChallengeStatus(int status): status 1 (a life lost): the first life count
// (this + 0x18000 + 0x2370) down by one, the camera of game + 0x14c0d0 set to view 2 when its POV is 6
// (Camera::SetCameraPOV(camera, 0, 2)); with lives left (+0x2378 for game type 4, +0x235c, else +0x2370) the
// player's vehicle (game + 0x2d00 * (game + 0x1b3dd4)) restarted (Vehicle::playerInit) and +0x2380 set, else the
// dialog 1 shown (displayDialog, jumped to). Status 0: the same camera change, then dialog 4. Status 3: +0x2380 and
// +0x2384 cleared. s1 this, s0 this + 0x18000.
TMB_ROUTINE(0x160100, "EvaluateOnePlayerChallengeStatus__5Shelli", calls, none)
{
    uint32_t livesLeft;
    uint32_t vehicleSize;
    uint32_t viewVehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kPlayerInit = 0x1566f8, kDisplayDialog = 0x163500, kViewed = 0x160160,
        kRestarted = 0x160198, kViewedOver = 0x160200
    };
    constexpr uint32_t kShellPart = 0x18000, kCamera = 0x14c0d0, kVehicleSize = 0x2d00;
    const RegVar infoPart{call, v0}; // v0, role 7
    const RegVar viewCarOffset{call, v0}; // v0, role 10
    const RegVar secondPov{call, v1}; // v1, role 4
    const RegVar firstPov{call, a0}; // a0, role 2
    const RegVar gameBase{call, a1}; // a1, role 4
    const RegVar shellHighInfo{call, s0}; // s0
    const RegVar thisShell{call, s1}; // s1
    const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto dialog = [&](uint32_t which) {
        call.leave(a0, which);
        close();
        call.jumpOriginal(kDisplayDialog);
    };
    // The camera to view 2 when its POV is 6: true when it is called (a1 the camera).
    const auto cameraView = [&] {
        call.leave(a1, sdata->game + kCamera);
        return element<&Camera::pov>(call.reg(a1));
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.leave(v0, 1);
        call.move(s1, a0);
        const uint32_t status = call.reg(a1);
        if (call.reg64(a1) == 1)
        {
            call.leave(v1, kShellPart);
            shellHighInfo = thisShell + kShellPart;
            const uint32_t left = element<&ShellInfo::playerLives>(shellHighInfo + 0x2370);
            firstPov = cameraView();
            {
                const uint32_t playerLives = left - 1;
                element<&ShellInfo::playerLives>(shellHighInfo + 0x2370) = playerLives;
                call.leave(v0, 6);
                call.leave(v1, playerLives);
            }
            if (firstPov == 6)
            {
                if (call.callGuest(8, kSetCameraPOV, kViewed, {argIn64(a0, call.reg64(a1)), argIn(a2, 2), argIn(a1, 0)}))
                    return;
            }
            goto viewed;
        }
        call.leave(v0, 3);
        if (status == 0)
        {
            call.leave(a0, 6);
            secondPov = cameraView();
            call.leave(v0, kCamera);
            if (secondPov == 6)
            {
                if (call.callGuest(8, kSetCameraPOV, kViewedOver, {argIn64(a0, call.reg64(a1)), argIn(a2, 2), argIn(a1, 0)}))
                    return;
            }
            return dialog(4);
        }
        if (call.reg64(a1) == 3)
        {
            infoPart = thisShell + kShellPart;
            // type: v0 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(infoPart + 0x2384) = 0;
            fieldAt<&ShellInfo::gameRunning>(infoPart + 0x2380) = 0;
        }
        return close();
    }
    case kViewed:
        goto viewed;
    case kViewedOver:
        return dialog(4);
    case kRestarted:
        goto restarted;
    default:
        return;
    }
viewed:
    {
        {
            const uint32_t part = shellHighInfo;
            // type: part ShellInfo 0x18000
            const uint32_t gameMode = fieldAt<&ShellInfo::gameMode>(part + 0x235c);
            livesLeft = call.read<uint32_t>(part + (gameMode == 4 ? 0x2378 : 0x2370));
            const uint32_t game = sdata->game;
            call.leave(v0, livesLeft);
            call.leave(v1, gameMode);
            gameBase = game;
        }
        if (static_cast<int64_t>(wide(livesLeft)) <= 0)
            return dialog(1);
        {
            const uint32_t gameHigh = gameBase + 0x1b0000;
            vehicleSize = kVehicleSize;
            viewVehicle = element<&TheGame::viewVehicle>(gameHigh + 0x3dd4);
            call.leave(v0, gameHigh);
            call.leave(v1, vehicleSize);
            call.leave(a0, viewVehicle);
        }
        viewCarOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, viewVehicle, vehicleSize));
        if (call.callGuest(8, kPlayerInit, kRestarted, {argIn(a0, viewCarOffset + gameBase)}))
            return;
    }
restarted:
    {
        const uint32_t shellInfo = thisShell + kShellPart;
        fieldAt<&ShellInfo::gameRunning>(shellInfo + 0x2380) = 1;
        call.leave(v0, shellInfo);
        call.leave(v1, 1);
    }
    close();
}
TMB_RESUMES(0x160100, 0x160160u, 0x160198u, 0x160200u);
TMB_WAITS(0x160100);

// void Shell::InitMenuItemsBefore(void): the menu tables cleared before the items are made: this + 0x18000 + 0x1da0
// cleared; for each of the 101 menus m (a1), its word +0x1be4 set to 1 and +0x1a50 cleared, and each of its 20 items
// i (0x30 bytes apart from this + 0x3c0 m, its word i from this + 0x50 m) cleared: the word, the item's +0x1f90,
// +0x1fb0 and three words +0x1fa0..+0x1fa8, of the item at this + 0x1e00 plus a fixed offset for menus 0, 1, 3, 4, 5,
// 6 and 8 (+0x1a0, +0x560, +0xce0, +0x10a0, +0x1460, +0x1820, +0x1fa0: s1's own items), at the menu's own otherwise.
// s1 this; a0 the menu's item (by 0x3c0), a2 its word (by 0x50), v1 this + 0x1e00 on, v0 the items left, a3 the next
// menu; t0..t5, t1 the menu numbers compared, t6, t7 the two tables, t8 0x50, t9 0x3c0.
TMB_ROUTINE(0x1624d8, "InitMenuItemsBefore__5Shell", calls, none)
{
    uint64_t nextMenu;
    uint32_t menuSize;
    uint32_t moreMenus;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14,
        t7 = 15, s0 = 16, s1 = 17, t8 = 24, t9 = 25
    };
    enum : uint32_t
    {
        kMenu = 0x162528, kItem = 0x162558
    };
    constexpr uint32_t kShellPart = 0x18000, kMenuSize = 0x3c0, kWordsSize = 0x50, kMenus = 101, kItems = 20;
    const RegVar fixedItemCursor{call, v1}; // v1, role 1
    const RegVar menuItemCursor{call, a0}; // a0, role 1
    const RegVar menuWordCursor{call, a2}; // a2, role 1
    const RegVar wordsOffset{call, v0}; // v0, role 3
    const RegVar itemCountdown{call, v0}; // v0, role 5
    const RegVar menuIndex{call, a1}; // a1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s1, 0x10}, {s0, 0}});
        {
            {
                const uint64_t thisShell = call.reg64(a0);
                const uint32_t shellInfo = static_cast<uint32_t>(thisShell) + kShellPart;
                fieldAt<&ShellInfo::menuItemTotal>(shellInfo + 0x1da0) = 0;
                const uint32_t menuChoices = shellInfo + 0x1be4;
                const uint32_t menuItemCounts = shellInfo + 0x1a50;
                menuSize = kMenuSize;
                const uint32_t wordsSize = kWordsSize;
                const uint64_t thisSaved = thisShell;
                self = static_cast<uint32_t>(thisSaved);
                call.leave(v0, shellInfo);
                menuIndex = 0;
                call.leave(t0, 1);
                call.leave(t1, 8);
                call.leave(t2, 6);
                call.leave(t3, 5);
                call.leave(t4, 4);
                call.leave(t5, 3);
                call.leave(t6, menuItemCounts);
                call.leave(t7, menuChoices);
                call.leave64(s1, thisSaved);
                call.leave(t8, wordsSize);
                call.leave(t9, menuSize);
            }
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, 0u, menuSize));
        goto menu;
    case kMenu:
        goto menu;
    case kItem:
        goto item;
    default:
        return;
    }
menu:
    call.leave(a3, menuIndex + 1);
    menuItemCursor = call.reg(v0) + self;
    wordsOffset.setFull(bozo::mult(ctx->hi, ctx->lo, menuIndex, call.reg(t8)));
    {
        const uint32_t menuWords = wordsOffset + self;
        const uint32_t menuWordOffset = menuIndex << 2;
        const uint32_t menuChoiceAt = call.reg(t7) + menuWordOffset;
        const uint32_t itemCountAt = call.reg(t6) + menuWordOffset;
        element<&ShellInfo::menuChoice>(menuChoiceAt) = call.reg(t0);
        element<&ShellInfo::menuItemCount>(itemCountAt) = 0;
        const uint32_t fixedItems = self + 0x1e00;
        const uint32_t itemsLeft = kItems - 1;
        call.leave(v0, itemsLeft);
        fixedItemCursor = fixedItems;
        menuWordCursor = menuWords;
    }
item:
    {
        const uint32_t own = menuItemCursor, fixed = fixedItemCursor;
        // type: own MenuItemEntry -0x1f90
        call.write<uint32_t>(menuWordCursor, 0);
        as<MenuItemEntry>(own + 0x1f90)->epNodeId = 0;
        as<MenuItemEntry>(own + 0x1f90)->cs = 0;
        // Menus 0, 1, 3, 4, 5, 6 and 8 clear the three words at a fixed place past this + 0x1e00.
        static constexpr struct
        {
            int reg; // the register holding the menu number (0 for menu 0)
            uint32_t offset;
        } kFixed[] = {{0, 0x1a0}, {t0, 0x560}, {t5, 0xce0}, {t4, 0x10a0}, {t3, 0x1460}, {t2, 0x1820}, {t1, 0x1fa0}};
        uint32_t at = own + 0x1fa0;
        for (const auto &k : kFixed)
            if (menuIndex.full() == call.reg64(k.reg))
            {
                at = fixed + k.offset;
                break;
            }
        call.write<uint32_t>(at, 0);
        call.write<uint32_t>(at + 4, 0);
        call.write<uint32_t>(at + 8, 0);
    }
    call.leave(v1, fixedItemCursor + 0x30);
    call.leave(a0, menuItemCursor + 0x30);
    itemCountdown = call.reg(v0) - 1;
    call.leave(a2, menuWordCursor + 4);
    if (static_cast<int64_t>(itemCountdown.full()) >= 0)
    {
        if (call.checkpoint(32, kItem))
            return;
        goto item;
    }
    {
        nextMenu = call.reg64(a3);
        moreMenus = static_cast<int64_t>(nextMenu) < kMenus ? 1 : 0;
        call.leave(v0, moreMenus);
        menuIndex.setFull(nextMenu);
    }
    if (wide(moreMenus) != 0)
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(nextMenu), call.reg(t9)));
        if (call.checkpoint(32, kMenu))
            return;
        goto menu;
    }
    call.close64(0x20, {{s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1624d8, 0x162528u, 0x162558u);

// void Shell::InitMenuItemsAfter(void): the menu items made: a count per menu (100 words at sp, zeroed by memset,
// then set: menu 0 9, 1, 2, 4 and 5 4, 3 0xb, 6 6, 7 0x11, 9 1, 10 7, 0x12 9, 0x16 7, 0x1e 4, 0x5a 6); for menu m's
// item i (1 up to the count) a cs made (csCreate), kept at this + 0x3c0 m + 0x30 i + 0x1fb0 and, when made, added to
// the cs list (hierCsAddToCsList) and the item created (Shell::CreateMenuItem(this, m, i, this + 0x3c0 m + 0x30 i +
// 0x1fa0)). s5 this, s3 m (s6 its word's offset, s4 the next), s2 i, s1 0x30 i, s0 0x3c0 m (by HI1/LO1), fp 0x30, s7
// 0x3c0.
TMB_ROUTINE(0x162648, "InitMenuItemsAfter__5Shell", calls, none)
{
    uint32_t nextItem;
    uint32_t itemCount;
    uint32_t menuItemCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
        s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kCsCreate = 0x1d4e58, kAddToCsList = 0x1d4eb8, kCreateMenuItem = 0x1627b8,
        kCleared = 0x162694, kMenu = 0x1626f0, kItem = 0x162708, kCreated = 0x162710, kAdded = 0x162734,
        kMade = 0x162754
    };
    constexpr uint32_t kFrame = 0x230, kMenus = 100;
    const RegVar createdCs{call, v0}; // v0, role 4
    const RegVar moreMenus{call, v0}; // v0, role 8
    const RegVar menuRowOffset{call, s0}; // s0, role 1
    const RegVar itemColumnOffset{call, s1}; // s1, role 1
    const RegVar selfShell{call, s5}; // s5, role 1
    const RegVar menuRowStride{call, s7}; // s7, role 1
    const RegVar itemSize{call, fp}; // fp, role 1
    const RegVar menuItem{call, s2}; // s2
    const RegVar menuNumber{call, s3}; // s3
    const RegVar menuCountOffset{call, s6}; // s6
    uint32_t menuOffset = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t itemOffset = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t itemIndex = menuItem; // what s2 holds (a resume re-enters here)
    uint32_t menuIndex = menuNumber; // what s3 holds (a resume re-enters here)
    uint32_t countOffset = menuCountOffset; // what s6 holds (a resume re-enters here)
    uint32_t menuStride = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t itemStride = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t self = call.reg(s5); // what s5 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s5, 0x1e0}, {fp, 0x210}, {s7, 0x200}, {s3, 0x1c0}, {ra, 0x220}, {s6, 0x1f0},
                             {s4, 0x1d0}, {s2, 0x1b0}, {s1, 0x1a0}, {s0, 0x190}});
        {
            const uint64_t thisShell = call.reg64(a0);
            self = static_cast<uint32_t>(thisShell);
            const uint64_t destination = call.reg64(sp);
            call.leave64(a0, destination);
            call.leave(a1, 0);
            call.leave(a2, 0x190);
            menuNumber = 0;
            menuIndex = menuNumber;
            selfShell.setFull(thisShell);
            menuRowStride = 0x3c0;
            menuStride = menuRowStride;
            itemSize = 0x30;
            itemStride = itemSize;
        }
        if (call.callGuest(8, kMemset, kCleared))
            return;
        [[fallthrough]];
    }
    case kCleared:
    {
        call.leave(a0, 4);
        call.leave(a2, 9);
        call.leave(a3, 6);
        call.leave(t0, 7);
        call.leave(v0, 0xb);
        call.leave(v1, 0x11);
        call.leave(a1, 1);
        static constexpr struct
        {
            uint32_t offset, count;
        } kCounts[] = {{0xc, 0xb}, {0x1c, 0x11}, {0x24, 1}, {0x48, 9}, {0x58, 7}, {0x78, 4}, {0x168, 6},
                       {0, 9},     {4, 4},       {8, 4},    {0x10, 4}, {0x14, 4}, {0x18, 6}, {0x28, 7}};
        for (const auto &k : kCounts)
            call.write<uint32_t>(call.sp() + k.offset, k.count);
        menuCountOffset = menuIndex << 2;
        countOffset = menuCountOffset;
        goto menu;
    }
    case kMenu:
        goto menu;
    case kItem:
        goto item;
    case kCreated:
        goto created;
    case kAdded:
        goto added;
    case kMade:
        goto made;
    default:
        return;
    }
menu:
    {
        const uint32_t menuCountAt = call.sp() + countOffset;
        menuItemCount = call.read<uint32_t>(menuCountAt);
        call.leave(v0, menuCountAt);
        call.leave(v1, menuItemCount);
        menuItem = 1;
        itemIndex = menuItem;
    }
    if (static_cast<int64_t>(wide(menuItemCount)) <= 0)
    {
        call.leave(s4, menuIndex + 1);
        call.move(s3, s4);
        menuIndex = menuNumber;
        goto next;
    }
    call.leave(s4, menuIndex + 1);
item:
    if (call.callGuest(8, kCsCreate, kCreated))
        return;
created:
    itemColumnOffset.setFull(bozo::mult(ctx->hi, ctx->lo, itemIndex, itemStride));
    itemOffset = itemColumnOffset;
    menuRowOffset.setFull(bozo::mult(ctx->hi1, ctx->lo1, menuIndex, menuStride));
    menuOffset = menuRowOffset;
    {
        const uint64_t newCs = createdCs.full();
        const uint32_t menuItemEntry = self + itemOffset + menuOffset;
        as<MenuItemEntry>(menuItemEntry + 0x1f90)->cs = createdCs;
        call.leave(v1, menuItemEntry);
        call.leave64(a0, newCs);
    }
    if (createdCs.full() != 0)
    {
        if (call.callGuest(8, kAddToCsList, kAdded))
            return;
    added:
        if (call.callGuest(8, kCreateMenuItem, kMade, {argIn64(a2, menuItem.full()), argIn64(a0, selfShell.full()), argIn(a3, self + menuOffset + 0x1f90 + itemOffset + 0x10), argIn64(a1, menuNumber.full())}))
            return;
    }
made:
    {
        {
            const uint32_t itemCountAt = call.sp() + countOffset;
            nextItem = itemIndex + 1;
            itemCount = call.read<uint32_t>(itemCountAt);
            call.leave(v1, itemCountAt);
            menuItem = nextItem;
            itemIndex = menuItem;
        }
        const bool done = static_cast<int64_t>(wide(itemCount)) < static_cast<int64_t>(wide(nextItem));
        call.leave(v0, done ? 1 : 0);
        if (!done)
        {
            if (call.checkpoint(32, kItem))
                return;
            goto item;
        }
        call.move(s3, s4);
        menuIndex = menuNumber;
    }
next:
    moreMenus = static_cast<int64_t>(menuNumber.full()) < kMenus ? 1 : 0;
    menuCountOffset = menuIndex << 2;
    countOffset = menuCountOffset;
    if (moreMenus.full() != 0)
    {
        if (call.checkpoint(32, kMenu))
            return;
        goto menu;
    }
    call.close64(kFrame, {{ra, 0x220}, {fp, 0x210}, {s7, 0x200}, {s6, 0x1f0}, {s5, 0x1e0}, {s4, 0x1d0}, {s3, 0x1c0},
                          {s2, 0x1b0}, {s1, 0x1a0}, {s0, 0x190}});
}
TMB_RESUMES(0x162648, 0x162694u, 0x1626f0u, 0x162708u, 0x162710u, 0x162734u, 0x162754u);

// void Shell::SelectAICars(void): the computer players for the game type (this + 0x18000 + 0x235c): type 0 no
// players (+0x2360) and 4 opponents (+0x2368); types 1 and 4 the level's (+0x2354) count at +0x1ddc (one less for
// type 4), except level 0xe (one, +0x1db4 0x1e0) and 0x14 (one, +0x1db8 0x200, +0x1db4 0x220); then, but for those
// two levels, Shell::RandomlySelectAI(this, 0, count, 0). Type 6: no opponents; 7: 2 players, +0x1da4 and +0x1da8
// from +0x1db4, no opponents; 8: 4 players, no opponents. Last, with a level chosen on the command line
// (commandLineLevelSelected), no opponents but in type 4. s0 this; a0, a1 this + 0x18000; v1 the type.
TMB_ROUTINE(0x15ea48, "SelectAICars__5Shell", calls, none)
{
    uint32_t gameMode2;
    uint32_t aiCar;
    uint32_t shellPlusKShellPart;
    uint32_t gameMode;
    uint32_t shellSavedPlusKShellPart;
    uint32_t levelAiCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRandomlySelectAI = 0x15ebc0, kSelected = 0x15eb30
    };
    constexpr uint32_t kShellPart = 0x18000;
    const RegVar cmdLevelSelected{call, v0}; // v0, role 13
    const RegVar selectedLevel{call, a0}; // a0, role 3
    uint32_t shellSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == kSelected)
        call.leave(v0, sdata->commandLineLevelSelected);
    else if (call.from != 0)
        return;
    else
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t shell = call.reg64(a0);
                shellPlusKShellPart = static_cast<uint32_t>(shell) + kShellPart;
                const uint64_t thisSaved = shell;
                shellSaved = static_cast<uint32_t>(thisSaved);
                call.leave(a0, shellPlusKShellPart);
                call.leave64(s0, thisSaved);
            }
        }
        const uint32_t part = shellPlusKShellPart;
        // type: part ShellInfo 0x18000
        gameMode2 = fieldAt<&ShellInfo::gameMode>(part + 0x235c);
        call.leave(v1, gameMode2);
        const uint64_t type = wide(gameMode2);
        call.leave(v0, type < 2 ? 1 : 0);
        if (type >= 2)
        {
            call.leave(a2, 4);
            call.leave(a1, 2);
        }
        bool select = false;
        if (type < 2 || type == 4)
        {
            call.leave(v0, 4);
            if (type == 0)
            {
                fieldAt<&ShellInfo::numPlayers>(part + 0x2360) = 0;
                fieldAt<&ShellInfo::numAiCars>(part + 0x2368) = 4;
                call.leave(a1, 0);
                call.move(a0, s0);
                call.leave(a2, 4);
                select = true;
            }
            else
            {
                {
                    const uint32_t level = fieldAt<&ShellInfo::level>(part + 0x2354);
                    const uint32_t aiCountAt = part + (level << 2);
                    levelAiCount = call.read<uint32_t>(aiCountAt + 0x1ddc);
                    call.leave(v0, aiCountAt);
                    call.leave(v1, levelAiCount);
                }
                if (type == 4)
                    call.leave(v1, levelAiCount - 1);
                fieldAt<&ShellInfo::numAiCars>(part + 0x2368) = call.reg(v1);
                call.leave(v1, 0xe);
                call.leave(a1, shellSaved + kShellPart);
                const uint32_t at = call.reg(a1);
                selectedLevel = call.read<uint32_t>(at + 0x2354);
                call.leave(v0, 0x14);
                if (selectedLevel == 0xe)
                {
                    call.leave(v1, 1);
                    call.leave(v0, 0x1e0);
                    call.write<uint32_t>(at + 0x1db4, 0x1e0);
                    call.write<uint32_t>(at + 0x2368, 1);
                }
                else if (selectedLevel == 0x14)
                {
                    call.leave(v0, 1);
                    call.leave(a0, 0x220);
                    call.leave(v1, 0x200);
                    call.write<uint32_t>(at + 0x2368, 1);
                    call.write<uint32_t>(at + 0x1db8, 0x200);
                    call.write<uint32_t>(at + 0x1db4, 0x220);
                }
                else
                {
                    call.leave(a2, call.read<uint32_t>(at + 0x2368));
                    call.move(a0, s0);
                    call.leave(a1, 0);
                    select = true;
                }
            }
            if (select)
            {
                if (call.callGuest(8, kRandomlySelectAI, kSelected, {argIn(a3, 0)}))
                    return;
                call.leave(v0, sdata->commandLineLevelSelected);
            }
            else
                call.leave(v0, sdata->commandLineLevelSelected);
        }
        else
        {
            // v0 as the original's chain of compares leaves it.
            static constexpr struct
            {
                uint64_t type;
                uint32_t v0;
            } kChain[] = {{2, 3}, {3, 5}, {5, 6}, {6, 7}, {7, 8}};
            uint32_t left = 8;
            bool matched = false;
            for (const auto &k : kChain)
            {
                left = k.v0;
                if (type == k.type)
                {
                    matched = true;
                    break;
                }
            }
            call.leave(v0, left);
            if (type == 7)
            {
                aiCar = element<&ShellInfo::aiCar>(part + 0x1db4);
                call.leave(v0, aiCar);
                fieldAt<&ShellInfo::numPlayers>(part + 0x2360) = 2;
                element<&ShellInfo::playerCar>(part + 0x1da8) = aiCar;
                fieldAt<&ShellInfo::numAiCars>(part + 0x2368) = 0;
                element<&ShellInfo::playerCar>(part + 0x1da4) = aiCar;
            }
            else if (type == 6)
                fieldAt<&ShellInfo::numAiCars>(part + 0x2368) = 0;
            else if (!matched && type == 8)
            {
                fieldAt<&ShellInfo::numPlayers>(part + 0x2360) = 4;
                fieldAt<&ShellInfo::numAiCars>(part + 0x2368) = 0;
            }
            cmdLevelSelected = sdata->commandLineLevelSelected;
        }
    }
    call.leave(a0, 4);
    if (cmdLevelSelected.full() != 0)
    {
        {
            shellSavedPlusKShellPart = shellSaved + kShellPart;
            // type: shellSavedPlusKShellPart ShellInfo 0x18000
            gameMode = fieldAt<&ShellInfo::gameMode>(shellSavedPlusKShellPart + 0x235c);
            call.leave(v0, shellSavedPlusKShellPart);
            call.leave(v1, gameMode);
        }
        if (gameMode != 4)
            fieldAt<&ShellInfo::numAiCars>(shellSavedPlusKShellPart + 0x2368) = 0;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x15ea48, 0x15eb30u);
// void Shell::formatFilename(char *out, const char *dir, const char *name, const char *ext): out = sprintf of the
// format "\%s\%s.%s;1" (0x4e80c0, copied to sp with its 20 bytes after cleared by memset) with dir, name and ext, then
// upper-cased in place: each character whose ctype entry (0x4f6211 + c) has bit 2 (lower case) loses 0x20, as long as
// the index is below strlen(out). s0 ext then 0x4f0000, s1 dir, s2 name, s3 the index, s4 out.
TMB_ROUTINE(0x162b48, "formatFilename__5ShellPcPCcT2T2", calls, none)
{
    uint64_t outChar;
    uint64_t isLowerBit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kSprintf = 0x21d6f0, kStrlen = 0x21dde4, kCleared = 0x162bb0, kPrinted = 0x162bc8, kLength = 0x162bf4, kUpper = 0x162bd0
    };
    const RegVar outLength{call, v0}; // v0, role 13
    const RegVar charsLeft{call, v0}; // v0, role 14
    const RegVar extension{call, s0}; // s0, role 1
    const RegVar ctypePage{call, s0}; // s0, role 2
    const RegVar outString{call, s4}; // s4, role 1
    const RegVar charIndex{call, s3}; // s3
    const RegVar formatSource{call, t1}; // t1
    uint32_t index = charIndex; // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x80, {{s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {s3, 0x50}, {ra, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kPrinted:
        goto printed;
    case kUpper:
        goto upper;
    case kLength:
        goto length;
    default:
        return;
    }
    call.open64(0x80, {{s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {s3, 0x50}, {ra, 0x70}});
    {
        {
            const uint64_t outBuffer = call.reg64(a0);
            const uint64_t dir = call.reg64(a2);
            const uint64_t out = call.reg64(a1);
            const uint64_t name = call.reg64(a3);
            const uint64_t clearFrom = call.reg64(sp) | 0xcull;
            const uint64_t destination = clearFrom;
            const uint64_t extSaved = name;
            const uint64_t dirSaved = out;
            const uint64_t nameSaved = dir;
            const uint64_t outSaved = outBuffer;
            self = static_cast<uint32_t>(outSaved);
            call.leave(v0, 0x4f0000);
            call.leave64(a0, destination);
            formatSource = 0x4e80c0u;
            extension.setFull(extSaved);
            call.leave64(s1, dirSaved);
            call.leave64(s2, nameSaved);
            outString.setFull(outSaved);
        }
    }
    {
        const uint64_t formatHeadPart = tmb::decomp::lifted::ldl(call, (formatSource + 7), call.reg64(v1));
        const uint64_t formatHead = tmb::decomp::lifted::ldr(call, formatSource, formatHeadPart);
        const uint64_t formatTailPart = tmb::decomp::lifted::lwl(call, (formatSource + 0xb), call.reg64(a3));
        const uint64_t formatTail = tmb::decomp::lifted::lwr(call, (formatSource + 8), formatTailPart);
        tmb::decomp::lifted::sdl(call, (call.sp() + 7), formatHead);
        tmb::decomp::lifted::sdr(call, call.sp(), formatHead);
        tmb::decomp::lifted::swl(call, (call.sp() + 0xb), formatTail);
        tmb::decomp::lifted::swr(call, (call.sp() + 8), formatTail);
        call.leave64(v1, formatHead);
        call.leave(a1, 0);
        call.leave(a2, 0x14);
        call.leave64(a3, formatTail);
        charIndex = 0;
        index = charIndex;
    }
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    if (call.callGuest(8, kSprintf, kPrinted, {argIn64(a2, call.reg64(s1)), argIn64(a3, call.reg64(s2)), argIn64(t0, extension.full()), argIn64(a0, outString.full()), argIn64(a1, call.reg64(sp))})) return;
printed:
    ctypePage = 0x4f0000;
    goto measure;
upper:
    {
        outChar = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2))));
        const uint32_t ctypeEntryAt = static_cast<uint32_t>(outChar) + call.reg(v1);
        const uint32_t upperChar = static_cast<uint32_t>(outChar) - 0x20;
        const uint32_t ctypeBits = call.read<uint8_t>(ctypeEntryAt);
        isLowerBit = wide(ctypeBits) & 0x2ull;
        call.leave64(v0, isLowerBit);
        call.leave(v1, ctypeEntryAt);
        call.leave64(a0, outChar);
        call.leave(a1, upperChar);
    }
    if (isLowerBit == 0)
        call.leave64(a1, outChar);
    call.write<uint8_t>(call.reg(a2), call.reg(a1));
measure:
    if (call.callGuest(8, kStrlen, kLength, {argIn64(a0, outString.full())})) return;
length:
    call.leave(a2, self + index);
    charsLeft = charIndex.full() < outLength.full();
    call.leave(v1, ctypePage + 0x6211);
    charIndex = index + 1;
    index = charIndex;
    if (charsLeft.full() != 0)
    {
        if (call.checkpoint(32, kUpper)) return;
        goto upper;
    }
    return finish();
}
TMB_RESUMES(0x162b48, 0x162bb0u, 0x162bc8u, 0x162bd0u, 0x162bf4u);

// void Shell::formatMovieFilename(char *out, const char *dir, const char *name, const char *ext): out = sprintf of the
// format "%s/%s.%s" (0x4e80d0, copied to sp with its 23 bytes after cleared by memset) with dir, name and ext, then
// upper-cased in place as formatFilename does (the ctype table at 0x4f6211, bit 2). s0 ext then 0x4f0000, s1 dir, s2
// name, s3 the index, s4 out.
TMB_ROUTINE(0x162c28, "formatMovieFilename__5ShellPcPCcT2T2", calls, none)
{
    uint64_t outChar;
    uint64_t isLowerBit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kSprintf = 0x21d6f0, kStrlen = 0x21dde4, kCleared = 0x162c88, kPrinted = 0x162ca0, kLength = 0x162ccc, kUpper = 0x162ca8
    };
    const RegVar outLength{call, v0}; // v0, role 9
    const RegVar charsLeft{call, v0}; // v0, role 10
    const RegVar extension{call, s0}; // s0, role 1
    const RegVar ctypePage{call, s0}; // s0, role 2
    const RegVar outString{call, s4}; // s4, role 1
    const RegVar charIndex{call, s3}; // s3
    const RegVar formatSource{call, t1}; // t1
    uint32_t index = charIndex; // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x80, {{s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {s3, 0x50}, {ra, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kPrinted:
        goto printed;
    case kUpper:
        goto upper;
    case kLength:
        goto length;
    default:
        return;
    }
    call.open64(0x80, {{s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {s3, 0x50}, {ra, 0x70}});
    {
        {
            const uint64_t outBuffer = call.reg64(a0);
            const uint64_t dir = call.reg64(a2);
            const uint64_t out = call.reg64(a1);
            const uint64_t name = call.reg64(a3);
            const uint64_t clearFrom = call.reg64(sp) | 0x9ull;
            const uint64_t destination = clearFrom;
            const uint64_t extSaved = name;
            const uint64_t dirSaved = out;
            const uint64_t nameSaved = dir;
            const uint64_t outSaved = outBuffer;
            self = static_cast<uint32_t>(outSaved);
            call.leave(v0, 0x4f0000);
            call.leave64(a0, destination);
            formatSource = 0x4e80d0u;
            extension.setFull(extSaved);
            call.leave64(s1, dirSaved);
            call.leave64(s2, nameSaved);
            outString.setFull(outSaved);
        }
    }
    {
        const uint64_t formatHeadPart = tmb::decomp::lifted::ldl(call, (formatSource + 7), call.reg64(v1));
        const uint64_t formatHead = tmb::decomp::lifted::ldr(call, formatSource, formatHeadPart);
        const uint64_t movieFilenameFormat = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::movieFilenameFormat>(formatSource + 0x8)));
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellFormatMovieFilenameFrame, formatDw0End)), formatHead);
        tmb::decomp::lifted::sdr(call, call.sp(), formatHead);
        as<ShellFormatMovieFilenameFrame>(call.sp())->formatLastByte = static_cast<uint32_t>(movieFilenameFormat);
        call.leave64(v1, formatHead);
        call.leave(a1, 0);
        call.leave(a2, 0x17);
        call.leave64(a3, movieFilenameFormat);
        charIndex = 0;
        index = charIndex;
    }
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    if (call.callGuest(8, kSprintf, kPrinted, {argIn64(a2, call.reg64(s1)), argIn64(a3, call.reg64(s2)), argIn64(t0, extension.full()), argIn64(a0, outString.full()), argIn64(a1, call.reg64(sp))})) return;
printed:
    ctypePage = 0x4f0000;
    goto measure;
upper:
    {
        outChar = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2))));
        const uint32_t ctypeEntryAt = static_cast<uint32_t>(outChar) + call.reg(v1);
        const uint32_t upperChar = static_cast<uint32_t>(outChar) - 0x20;
        const uint32_t ctypeBits = call.read<uint8_t>(ctypeEntryAt);
        isLowerBit = wide(ctypeBits) & 0x2ull;
        call.leave64(v0, isLowerBit);
        call.leave(v1, ctypeEntryAt);
        call.leave64(a0, outChar);
        call.leave(a1, upperChar);
    }
    if (isLowerBit == 0)
        call.leave64(a1, outChar);
    call.write<uint8_t>(call.reg(a2), call.reg(a1));
measure:
    if (call.callGuest(8, kStrlen, kLength, {argIn64(a0, outString.full())})) return;
length:
    call.leave(a2, self + index);
    charsLeft = charIndex.full() < outLength.full();
    call.leave(v1, ctypePage + 0x6211);
    charIndex = index + 1;
    index = charIndex;
    if (charsLeft.full() != 0)
    {
        if (call.checkpoint(32, kUpper)) return;
        goto upper;
    }
    return finish();
}
TMB_RESUMES(0x162c28, 0x162c88u, 0x162ca0u, 0x162ca8u, 0x162cccu);

// void Shell::formatFilename(char *out, const char *name, const char *ext, Shell::_shFileType type): the six formats
// at 0x4e8000 (32 bytes each: "\LVL\%s.%s;1", "\PCAR\%sP.%s;1", "\ACAR\%sA.%s;1", "\ACAR\%sR.%s;1", "\ACAR\%sS.%s;1",
// "\ACAR\%sB.%s;1") copied to sp (doubleword copies, unaligned ones when the source is not 8-aligned); the format the
// type's (t0), except that type 2 for the name "b1" (strcmp with 0x4fad10) takes the PCAR format, or the ACAR B one in
// game mode 0xe (shell + 0x18000 + 0x2354). out = sprintf(format, name, ext), upper-cased in place as the other
// formatFilename does (ctype 0x4f6211, bit 2). s0 name then out's characters, s1 ext then the index, s2 out, s3 the
// type * 32 then the ctype table, s4 the PCAR format, s5 the ACAR B one.
TMB_ROUTINE(0x162978, "formatFilename__5ShellPcPCcT2Q25Shell11_shFileType", calls, none)
{
    uint64_t outChar;
    uint32_t level;
    uint64_t formatMisalign;
    uint64_t isLowerBit;
    uint32_t nextSource;
    uint32_t nextSourceUnaligned;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSprintf = 0x21d6f0, kStrcmp = 0x21db8c, kStrlen = 0x21dde4, kCompared = 0x162a88, kPrintedCar = 0x162ac4, kPrinted = 0x162adc, kLength = 0x162b18, kCopyUnaligned = 0x1629cc, kCopy = 0x162a3c, kUpper = 0x162af0
    };
    const RegVar compareResult{call, v0}; // v0, role 22
    const RegVar outLength{call, v0}; // v0, role 29
    const RegVar charsLeft{call, v0}; // v0, role 30
    const RegVar fileType{call, t0}; // t0, role 0
    const RegVar baseName{call, s0}; // s0, role 1
    const RegVar outCursor{call, s0}; // s0, role 2
    const RegVar extension{call, s1}; // s1, role 1
    const RegVar charIndex{call, s1}; // s1, role 2
    const RegVar outBuffer{call, s2}; // s2, role 1
    const RegVar typeOffset{call, s3}; // s3, role 2
    const RegVar ctypeBase{call, s3}; // s3, role 3
    switch (call.from)
    {
    case 0:
        break;
    case kCopyUnaligned:
        goto copyUnaligned;
    case kCopy:
        goto copy;
    case kCompared:
        goto compared;
    case kPrintedCar:
        goto printedCar;
    case kPrinted:
        goto printed;
    case kUpper:
        goto upper;
    case kLength:
        goto length;
    default:
        return;
    }
    call.open64(0x130, {{s2, 0xe0}, {s1, 0xd0}, {s0, 0xc0}, {ra, 0x120}, {s5, 0x110}, {s4, 0x100}});
    {
        const uint64_t out = call.reg64(a1);
        const uint64_t ext = call.reg64(a3);
        const uint64_t name = call.reg64(a2);
        const uint64_t formatsCopy = call.reg64(sp);
        formatMisalign = 0x4e8000ull & 0x7ull;
        as<ShellFormatFilenameFrame>(call.sp())->savedS3 = call.reg64(s3);
        call.leave64(v0, formatMisalign);
        call.leave(v1, 0x4e8000u);
        call.leave64(a0, formatsCopy);
        baseName.setFull(name);
        extension.setFull(ext);
        outBuffer.setFull(out);
    }
    if (formatMisalign != 0)
    {
        call.leave(v0, 0x4e8000u + 0xc0);
        call.leave(a1, 0x500000);
        call.leave(s5, call.sp() + offsetof(ShellFormatFilenameFrame, acarBFormat));
        call.leave(s4, call.sp() + offsetof(ShellFormatFilenameFrame, pcarFormat));
        call.leave(s3, fileType << 5);
        while (true)
        {
    copyUnaligned:
            {
                const uint64_t chunk0Part = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(a2));
                const uint64_t chunk0 = tmb::decomp::lifted::ldr(call, call.reg(v1), chunk0Part);
                const uint64_t chunk1Part = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(a3));
                const uint64_t chunk1 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), chunk1Part);
                const uint64_t chunk2Part = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x17), call.reg64(t1));
                const uint64_t chunk2 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x10), chunk2Part);
                const uint64_t chunk3Part = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x1f), call.reg64(t2));
                const uint64_t chunk3 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x18), chunk3Part);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 7), chunk0);
                tmb::decomp::lifted::sdr(call, call.reg(a0), chunk0);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0xf), chunk1);
                tmb::decomp::lifted::sdr(call, (call.reg(a0) + 8), chunk1);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x17), chunk2);
                tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x10), chunk2);
                tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x1f), chunk3);
                tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x18), chunk3);
                nextSourceUnaligned = call.reg(v1) + 0x20;
                const uint32_t nextDestUnaligned = call.reg(a0) + 0x20;
                call.leave(v1, nextSourceUnaligned);
                call.leave(a0, nextDestUnaligned);
                call.leave64(a2, chunk0);
                call.leave64(a3, chunk1);
                call.leave64(t1, chunk2);
                call.leave64(t2, chunk3);
            }
            if (wide(nextSourceUnaligned) == call.reg64(v0))
                break;
            if (call.checkpoint(32, kCopyUnaligned)) return;
        }
        call.leave(v0, 2);
    }
    else
    {
        call.leave(v0, call.reg(v1) + 0xc0);
        call.leave(a1, 0x500000);
        call.leave(s5, call.sp() + offsetof(ShellFormatFilenameFrame, acarBFormat));
        call.leave(s4, call.sp() + offsetof(ShellFormatFilenameFrame, pcarFormat));
        typeOffset = call.reg(t0) << 5;
        while (true)
        {
    copy:
            {
                const uint64_t formatQuad0 = call.read<uint64_t>(call.reg(v1)); // block copy
                const uint64_t formatQuad1 = call.read<uint64_t>(call.reg(v1) + 8); // block copy
                const uint64_t formatQuad2 = call.read<uint64_t>(call.reg(v1) + 0x10); // block copy
                const uint64_t formatQuad3 = call.read<uint64_t>(call.reg(v1) + 0x18); // block copy
                call.write<uint64_t>(call.reg(a0), formatQuad0); // block copy
                call.write<uint64_t>(call.reg(a0) + 8, formatQuad1); // block copy
                call.write<uint64_t>(call.reg(a0) + 0x10, formatQuad2); // block copy
                call.write<uint64_t>(call.reg(a0) + 0x18, formatQuad3); // block copy
                nextSource = call.reg(v1) + 0x20;
                const uint32_t nextDest = call.reg(a0) + 0x20;
                call.leave(v1, nextSource);
                call.leave(a0, nextDest);
                call.leave64(a2, formatQuad0);
                call.leave64(a3, formatQuad1);
                call.leave64(t1, formatQuad2);
                call.leave64(t2, formatQuad3);
            }
            if (wide(nextSource) == call.reg64(v0))
                break;
            if (call.checkpoint(32, kCopy)) return;
        }
        call.leave(v0, 2);
    }
    if (call.reg64(t0) != call.reg64(v0))
    {
        call.leave(a1, call.sp() + typeOffset);
    }
    else
    {
        if (call.callGuest(8, kStrcmp, kCompared, {argIn(a1, call.reg(a1) - 0x52f0), argIn64(a0, baseName.full())})) return;
    compared:
        call.leave(a1, call.sp() + typeOffset);
        if (compareResult.full() == 0)
        {
            {
                const uint32_t shell = sdata->shell;
                const uint32_t shellInfo = shell + 0x18000u;
                level = fieldAt<&ShellInfo::level>(shellInfo + 0x2354);
                call.leave64(v0, 0x18000ull);
                call.leave(v1, level);
                call.leave(a0, shellInfo);
            }
            {
                const bool c = wide(level) != 0xeull;
                call.move(a1, s4);
                if (!c)
                {
                    call.move(a1, s5);
                }
            }
            if (call.callGuest(8, kSprintf, kPrintedCar, {argIn64(a2, baseName.full()), argIn64(a3, extension.full()), argIn64(a0, outBuffer.full())})) return;
        printedCar:
            call.leave(v0, 0x4f0000);
            goto toUpper;
        }
    }
    if (call.callGuest(8, kSprintf, kPrinted, {argIn64(a2, baseName.full()), argIn64(a3, extension.full()), argIn64(a0, outBuffer.full())})) return;
printed:
    call.leave(v0, 0x4f0000);
toUpper:
    charIndex = 0;
    ctypeBase = call.reg(v0) + 0x6211;
    outCursor.setFull(outBuffer.full());
    goto measure;
upper:
    {
        outChar = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(outCursor)));
        const uint32_t ctypeEntryAt = static_cast<uint32_t>(outChar) + ctypeBase;
        const uint32_t upperChar = static_cast<uint32_t>(outChar) - 0x20;
        const uint32_t ctypeBits = call.read<uint8_t>(ctypeEntryAt);
        isLowerBit = wide(ctypeBits) & 0x2ull;
        call.leave64(v0, isLowerBit);
        call.leave(v1, upperChar);
        call.leave64(a0, outChar);
        call.leave(a1, ctypeEntryAt);
    }
    if (isLowerBit == 0)
        call.leave64(v1, outChar);
    call.write<uint8_t>(outCursor, call.reg(v1));
    call.leave(s0, outCursor + 1);
measure:
    if (call.callGuest(8, kStrlen, kLength, {argIn64(a0, outBuffer.full())})) return;
length:
    charsLeft = charIndex.full() < outLength.full();
    call.leave(s1, charIndex + 1);
    if (charsLeft.full() != 0)
    {
        if (call.checkpoint(32, kUpper)) return;
        goto upper;
    }
    call.leave64(ra, as<ShellFormatFilenameFrame>(call.sp())->savedRa);
    call.leave64(s5, as<ShellFormatFilenameFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ShellFormatFilenameFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ShellFormatFilenameFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ShellFormatFilenameFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ShellFormatFilenameFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellFormatFilenameFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x162978, 0x1629ccu, 0x162a3cu, 0x162a88u, 0x162ac4u, 0x162adcu, 0x162af0u, 0x162b18u);

// void Shell::LoadLevelDB(void): the level's .ngp file name built at sp: in game mode 0x15 (this + 0x18000 + 0x2354)
// from whichLevel, below 0x15 from the mode's levelName entry (16 bytes each; formatFilename with "ngp", type 0),
// else "host0:suburb.ngp" (0x4e7e80, sprintf). The file inflated to 0x980000 (zipInflateAll), the NGP file noted
// (fileOnlyNgpFile(0x980000, size)), its trimmed name added (fileTrimPath, fileAddName). An empty whichLevel takes
// the mode's levelName (strcpy). gWhichMicroSection one up; the level's database relocated (dbsRelocateFileZero at
// getVramAddr's address, commandLineLevelSelected), then whichLevel upper-cased in place (ctype 0x4f6211, bit 2, the
// index a byte). s0 this then whichLevel, s1 whichLevel then the index, s2 0x420000 then 0x4f0000, s3 0x420000.
TMB_ROUTINE(0x161ea0, "LoadLevelDB__5Shell", calls, none)
{
    uint64_t whichChar;
    uint32_t level;
    uint32_t moreChars;
    uint64_t isLowerBit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFormatFilename = 0x162978, kGetVramAddr = 0x162d00, kDbsRelocateFileZero = 0x1c1030, kFileAddName = 0x1c2a78, kFileOnlyNgpFile = 0x1c2b18, kFileTrimPath = 0x1c35c0, kZipInflateAll = 0x200a20, kSprintf = 0x21d6f0, kStrcpy = 0x21dcd0, kStrlen = 0x21dde4, kNamedFromWhich = 0x161ef8, kNamedFromMode = 0x161f30, kNamedHost = 0x161f48, kInflated = 0x161f5c, kNoted = 0x161f6c, kTrimmed = 0x161f74, kAdded = 0x161f7c, kWhichLength = 0x161f84, kWhichSet = 0x161fb0, kVram = 0x161fc8, kRelocated = 0x161fd4, kLength = 0x162008, kUpper = 0x161fe0
    };
    const RegVar formatStatus{call, v0}; // v0, role 2
    const RegVar whichLen{call, v0}; // v0, role 10
    const RegVar levelNameLength{call, v0}; // v0, role 19
    const RegVar selfShell{call, s0}; // s0, role 1
    const RegVar levelString{call, s0}; // s0, role 2
    const RegVar whichLevelString{call, s1}; // s1, role 1
    const RegVar charIndex{call, s1}; // s1, role 2
    const RegVar levelNamesPage{call, s2}; // s2, role 3
    const RegVar ctypePage{call, s2}; // s2, role 4
    const RegVar whichLevelBase{call, s3}; // s3
    uint32_t whichLevelPage = whichLevelBase; // what s3 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x90, {{s0, 0x40}, {ra, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNamedFromWhich:
        goto namedFromWhich;
    case kNamedFromMode:
        goto namedFromMode;
    case kNamedHost:
        goto namedHost;
    case kInflated:
        goto inflated;
    case kNoted:
        goto noted;
    case kTrimmed:
        goto trimmed;
    case kAdded:
        goto added;
    case kWhichLength:
        goto whichLength;
    case kWhichSet:
        goto whichSet;
    case kVram:
        goto vram;
    case kRelocated:
        goto relocated;
    case kUpper:
        goto upper;
    case kLength:
        goto length;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0x40}, {ra, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}});
    {
        const uint64_t thisShell = call.reg64(a0);
        const uint32_t shellInfo = static_cast<uint32_t>(thisShell) + 0x18000u;
        level = fieldAt<&ShellInfo::level>(shellInfo + 0x2354);
        const uint32_t levelBelow21 = static_cast<int64_t>(wide(level)) < 21;
        call.leave(v0, levelBelow21);
        call.leave(v1, 0x15);
        call.leave(a2, level);
        selfShell.setFull(thisShell);
    }
    if (wide(level) == 0x15ull)
    {
        {
            const uint64_t out = call.reg64(sp);
            // whichLevel;
            call.leave64(a1, out);
            call.leave(a2, sym::whichLevel.address);
            call.leave(a3, 0x4fad08u);
            call.leave(t0, 0);
            call.leave(s2, 0x420000);
            whichLevelBase = 0x420000;
            whichLevelPage = whichLevelBase;
        }
        if (call.callGuest(8, kFormatFilename, kNamedFromWhich)) return;
    namedFromWhich:
        call.move(a0, sp);
    }
    else
    {
        call.leave(s2, 0x420000);
        if (formatStatus.full() != 0)
        {
            {
                const uint32_t levelNameOffset = call.reg(a2) << 4;
                const uint32_t name = levelNameOffset + sym::levelName.address;
                const uint64_t thisSaved = selfShell.full();
                const uint64_t out2 = call.reg64(sp);
                call.leave(v0, sym::levelName.address);
                call.leave64(a0, thisSaved);
                call.leave64(a1, out2);
                call.leave(a2, name);
                call.leave(a3, 0x4fad08u);
                call.leave(t0, 0);
                whichLevelBase = 0x420000;
                whichLevelPage = whichLevelBase;
            }
            if (call.callGuest(8, kFormatFilename, kNamedFromMode)) return;
        namedFromMode:
            call.move(a0, sp);
            goto inflate;
        }
        {
            const uint64_t buffer = call.reg64(sp);
            if (call.callGuest(8, kSprintf, kNamedHost, {argIn64(a0, buffer), argIn(a1, 0x4e7e80u)})) return;
        }
    namedHost:
        whichLevelBase = 0x420000;
        whichLevelPage = whichLevelBase;
        levelNamesPage = 0x420000;
        call.move(a0, sp);
    }
inflate:
    if (call.callGuest(8, kZipInflateAll, kInflated, {argIn(a1, 0x980000)})) return;
inflated:
    whichLevelString = whichLevelPage + 0x6608;
    if (call.callGuest(8, kFileOnlyNgpFile, kNoted, {argIn64(a1, call.reg64(v0)), argIn(a0, 0x980000)})) return;
noted:
    if (call.callGuest(8, kFileTrimPath, kTrimmed, {argIn64(a0, call.reg64(sp))})) return;
trimmed:
    if (call.callGuest(8, kFileAddName, kAdded, {argIn64(a0, call.reg64(v0))})) return;
added:
    if (call.callGuest(8, kStrlen, kWhichLength, {argIn64(a0, whichLevelString.full())})) return;
whichLength:
    {
        const bool c = whichLen.full() != 0;
        call.leave(v0, sdata->gWhichMicroSection);
        if (c)
            goto haveWhich;
    }
    {
        const uint32_t levelNames = levelNamesPage + 0x6070;
        const uint64_t destination = whichLevelString.full();
        const uint32_t modeInfo = selfShell + 0x18000u;
        const uint32_t level2 = fieldAt<&ShellInfo::level>(modeInfo + 0x2354);
        const uint32_t modeNameOffset = level2 << 4;
        const uint32_t source = modeNameOffset + levelNames;
        call.leave(v0, modeInfo);
        call.leave(v1, levelNames);
        if (call.callGuest(8, kStrcpy, kWhichSet, {argIn64(a0, destination), argIn(a1, source)})) return;
    }
whichSet:
    call.leave(v0, sdata->gWhichMicroSection);
haveWhich:
    {
        const uint64_t thisReloaded = selfShell.full();
        const uint32_t gWhichMicroSection = call.reg(v0) + 1;
        sdata->gWhichMicroSection = gWhichMicroSection;
        call.leave(v0, gWhichMicroSection);
        call.leave64(a0, thisReloaded);
        charIndex = 0;
    }
    if (call.callGuest(8, kGetVramAddr, kVram)) return;
vram:
    if (call.callGuest(8, kDbsRelocateFileZero, kRelocated, {argIn(a1, sdata->commandLineLevelSelected), argIn64(a0, call.reg64(v0))})) return;
relocated:
    ctypePage = 0x4f0000;
    goto measure;
upper:
    {
        whichChar = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2))));
        const uint32_t ctypeEntryAt = static_cast<uint32_t>(whichChar) + call.reg(a3);
        const uint32_t upperChar = static_cast<uint32_t>(whichChar) - 0x20;
        const uint32_t ctypeBits = call.read<uint8_t>(ctypeEntryAt);
        isLowerBit = wide(ctypeBits) & 0x2ull;
        call.leave64(v0, isLowerBit);
        call.leave(v1, ctypeEntryAt);
        call.leave64(a0, whichChar);
        call.leave(a1, upperChar);
    }
    if (isLowerBit == 0)
        call.leave64(a1, whichChar);
    call.write<uint8_t>(call.reg(a2), call.reg(a1));
measure:
    levelString = whichLevelPage + 0x6608;
    if (call.callGuest(8, kStrlen, kLength, {argIn64(a0, levelString.full())})) return;
length:
    {
        const uint32_t whichCharAt = charIndex + levelString;
        const uint32_t nextIndex = charIndex + 1;
        moreChars = charIndex.full() < levelNameLength.full();
        const uint32_t ctypeTable = ctypePage + 0x6211;
        const uint64_t nextIndexByte = wide(nextIndex) & 0xffull;
        call.leave(v0, moreChars);
        call.leave(v1, nextIndex);
        call.leave(a2, whichCharAt);
        call.leave(a3, ctypeTable);
        call.leave64(s1, nextIndexByte);
    }
    if (wide(moreChars) != 0)
    {
        if (call.checkpoint(32, kUpper)) return;
        goto upper;
    }
    return finish();
}
TMB_RESUMES(0x161ea0, 0x161ef8u, 0x161f30u, 0x161f48u, 0x161f5cu, 0x161f6cu, 0x161f74u, 0x161f7cu, 0x161f84u, 0x161fb0u, 0x161fc8u, 0x161fd4u, 0x161fe0u, 0x162008u);
TMB_WAITS(0x161ea0);

// void Shell::EvaluateGameStatus(int how): input mode 0 (inputSetInputMode) for the evaluation; the mode (this +
// 0x18000 + 0x2354) remembered in +0x2358. how 2: displayDialog(0); how 6: displayDialog(0x10). Otherwise by the play
// kind +0x235c (the jump table at 0x4e7b20, 0..7): 0 stops all sounds (sndStopAllSounds), maps the mode (the table at
// 0x4e7b40, modes 0..4: 0..3 to 1..4, 4 to 0) and clears +0x2380 and +0x2384; 1 the story status, 2 the challenge
// status, 3 the endurance status, 4 the two-player co-op status, 5 nothing, 6 the battle status (34-player one with 3
// or more players at game + 0x1b3db8), 7 the last-man status (each Evaluate...Status(this, how)). Then input mode 1,
// jumped to. s0 this, s1 how.
TMB_ROUTINE(0x15f680, "EvaluateGameStatus__5Shelli", calls, none)
{
    uint32_t evaluateGameStatusJumps;
    uint32_t jtEvaluateGameStatus;
    uint32_t level2Below5;
    uint32_t fewerThan3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kEvaluateEnduranceStatus = 0x15f860, kEvaluateMultiPlayerLastManStatus = 0x15fb20, kEvaluateOnePlayerStoryStatus = 0x15feb0, kEvaluateOnePlayerChallengeStatus = 0x160100, kEvaluateTwoPlayerCoopStatus = 0x160248, kEvaluateMultiPlayerBattleStatus = 0x160610, kEvaluate34PlayerBattleStatus = 0x160a18, kDisplayDialog = 0x163500, kSndStopAllSounds = 0x1bb9f0, kInputSetInputMode = 0x1d8548, kInputOff = 0x15f6a0, kDialog0 = 0x15f6c4, kDialog10 = 0x15f6e0, kSilenced = 0x15f714, kStory = 0x15f7b8, kChallenge = 0x15f7cc, kEndurance = 0x15f7e0, kCoop = 0x15f7f4, kBattle34 = 0x15f820, kBattle = 0x15f830, kEvaluated = 0x15f844
    };
    const RegVar levelIndex{call, a0}; // a0, role 8
    const RegVar selfShell{call, s0}; // s0, role 1
    const RegVar rtReason{call, s1}; // s1, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kInputOff:
        goto inputOff;
    case kDialog0:
        goto dialog0;
    case kDialog10:
        goto dialog10;
    case kSilenced:
        goto silenced;
    case kStory:
        goto story;
    case kChallenge:
        goto challenge;
    case kEndurance:
        goto endurance;
    case kCoop:
        goto coop;
    case kBattle34:
        goto battle34;
    case kBattle:
        goto battle;
    case kEvaluated:
        goto evaluated;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
    selfShell.setFull(call.reg64(a0));
    self = selfShell;
    rtReason.setFull(call.reg64(a1));
    if (call.callGuest(8, kInputSetInputMode, kInputOff, {argIn(a0, 0)})) return;
inputOff:
    {
        const uint32_t shellInfo = self + 0x18000u;
        const uint32_t level = fieldAt<&ShellInfo::level>(shellInfo + 0x2354);
        fieldAt<&ShellInfo::previousLevel>(shellInfo + 0x2358) = level;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, level);
        call.leave(a0, 2);
        call.leave(a1, shellInfo);
    }
    if (rtReason.full() == 2ull)
    {
        if (call.callGuest(8, kDisplayDialog, kDialog0, {argIn(a0, 0)})) return;
    dialog0:
        call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
        goto inputOn;
    }
    call.leave(v0, 6);
    if (rtReason.full() != 6ull)
    {
        call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(a1) + 0x235c));
    }
    else
    {
        if (call.callGuest(8, kDisplayDialog, kDialog10, {argIn(a0, 0x10)})) return;
    dialog10:
        call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
        goto inputOn;
    }
    call.leave(v0, call.reg64(v1) < 0x8ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto evaluated;
    }
    {
        const uint32_t kindOffset = call.reg(v1) << 2;
        const uint32_t kindTable = call.reg(v0) + 0x7b20;
        const uint32_t kindEntryAt = kindOffset + kindTable;
        jtEvaluateGameStatus = element<&GameConst::jtEvaluateGameStatus>(kindEntryAt);
        call.leave(v0, kindTable);
        call.leave(v1, kindEntryAt);
        call.leave(a0, jtEvaluateGameStatus);
    }
    {
        const uint32_t target = jtEvaluateGameStatus;
        switch (target) { case 0x15f70c: goto kindZero; case 0x15f7ac: goto toStory; case 0x15f7c0: goto toChallenge; case 0x15f7d4: goto toEndurance; case 0x15f7e8: goto toCoop; case 0x15f844: goto evaluated; case 0x15f7fc: goto toBattle; case 0x15f838: goto lastMan; default: break; }
        call.jumpGuest(target);
        return;
    }
kindZero:
     if (call.callGuest(8, kSndStopAllSounds, kSilenced)) return;
silenced:
    {
        const uint32_t levelInfo = self + 0x18000u;
        const uint32_t level2 = fieldAt<&ShellInfo::level>(levelInfo + 0x2354);
        level2Below5 = wide(level2) < 0x5ull;
        call.leave(v0, 0x4e0000);
        call.leave(v1, level2Below5);
        levelIndex = level2;
    }
    if (wide(level2Below5) == 0)
        goto clearFlags;
    {
        const uint32_t modeOffset = levelIndex << 2;
        const uint32_t modeTable = call.reg(v0) + 0x7b40;
        const uint32_t modeEntryAt = modeOffset + modeTable;
        evaluateGameStatusJumps = element<&GameConst::evaluateGameStatusJumps>(modeEntryAt);
        call.leave(v0, modeTable);
        call.leave(v1, modeEntryAt);
        call.leave(a0, evaluateGameStatusJumps);
    }
    {
        const uint32_t target = evaluateGameStatusJumps;
        switch (target) { case 0x15f748: goto mode1; case 0x15f754: goto mode2; case 0x15f760: goto mode3; case 0x15f76c: goto mode4; case 0x15f784: goto mode0; default: break; }
        call.jumpGuest(target);
        return;
    }
mode1:
    call.leave(v0, 0x10000);
    call.leave(v1, 1);
    goto setMode;
mode2:
    call.leave(v0, 0x10000);
    call.leave(v1, 2);
    goto setMode;
mode3:
    call.leave(v0, 0x10000);
    call.leave(v1, 3);
    goto setMode;
mode4:
    call.leave(v0, 0x10000);
    call.leave(v1, 4);
setMode:
    {
        const uint64_t shellPartOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t setInfo = self + static_cast<uint32_t>(shellPartOffset);
        fieldAt<&ShellInfo::level>(setInfo + 0x2354) = call.reg(v1);
        call.leave(v0, setInfo);
    }
    goto clearFlags;
mode0:
    {
        const uint32_t zeroInfo = self + 0x18000u;
        fieldAt<&ShellInfo::level>(zeroInfo + 0x2354) = 0;
    }
clearFlags:
    {
        const uint32_t flagsInfo = self + 0x18000u;
        fieldAt<&ShellInfo::stayInGame>(flagsInfo + 0x2384) = 0;
        fieldAt<&ShellInfo::gameRunning>(flagsInfo + 0x2380) = 0;
        call.leave(v0, flagsInfo);
    }
    goto evaluated;
toStory:
    if (call.callGuest(8, kEvaluateOnePlayerStoryStatus, kStory, {argIn64(a0, selfShell.full()), argIn64(a1, rtReason.full())})) return;
story:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
toChallenge:
    if (call.callGuest(8, kEvaluateOnePlayerChallengeStatus, kChallenge, {argIn64(a0, selfShell.full()), argIn64(a1, rtReason.full())})) return;
challenge:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
toEndurance:
    if (call.callGuest(8, kEvaluateEnduranceStatus, kEndurance, {argIn64(a0, selfShell.full()), argIn64(a1, rtReason.full())})) return;
endurance:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
toCoop:
    if (call.callGuest(8, kEvaluateTwoPlayerCoopStatus, kCoop, {argIn64(a0, selfShell.full()), argIn64(a1, rtReason.full())})) return;
coop:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
toBattle:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh = game + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        fewerThan3 = static_cast<int64_t>(wide(playerCount)) < 3;
        const uint64_t thisSaved = selfShell.full();
        call.leave(v0, gameHigh);
        call.leave(v1, fewerThan3);
        call.leave64(a0, thisSaved);
    }
    if (wide(fewerThan3) == 0)
    {
        if (call.callGuest(8, kEvaluate34PlayerBattleStatus, kBattle34, {argIn64(a1, rtReason.full())})) return;
    battle34:
        call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
        goto inputOn;
    }
    if (call.callGuest(8, kEvaluateMultiPlayerBattleStatus, kBattle, {argIn64(a1, rtReason.full())})) return;
battle:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
lastMan:
    if (call.callGuest(8, kEvaluateMultiPlayerLastManStatus, kEvaluated, {argIn64(a0, selfShell.full()), argIn64(a1, rtReason.full())})) return;
evaluated:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
inputOn:
    call.leave(a0, 1);
    call.leave64(s1, as<ShellEvaluateGameStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluateGameStatusFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kInputSetInputMode);
    return;
}
TMB_RESUMES(0x15f680, 0x15f6a0u, 0x15f6c4u, 0x15f6e0u, 0x15f714u, 0x15f7b8u, 0x15f7ccu, 0x15f7e0u, 0x15f7f4u, 0x15f820u, 0x15f830u, 0x15f844u);
TMB_WAITS(0x15f680);

// void Shell::EvaluateEnduranceStatus(int how): how 1 (lost): the lives (this + 0x18000 + 0x2370) one down; the camera
// at game + 0x14c0d0 in mode 6 is reset (setCameraPOV(camera, 0, 2)); displayDialog(0xc), jumped to (the original).
// how 5 (a kill): the kill count +0x1e34 one up, the wave +0x1e38 too when the count passes 0xfffe; at wave 10 in mode
// 0xc, wave 15 in mode 1 and wave 10 in mode 8 with the level's unlock flag set (+0x2214, +0x2208, +0x21d4 of
// shell + 0x18000) the flag moves to +0x2188 and messages 0xde and 0xe2/0xe3/0xe4 are added (TheGame::addMessage)
// with the unlock sound (playUnlockedLevelSound); then the next AI car (TheGame::setAICar with the car at +0x1db4 +
// count * 4, the count wrapped to 0 from 8), +0x2380 = 1, +0x2384 = 0 and game + 0x1b3dc0 = shell's +0x2368. how 3:
// +0x2380 and +0x2384 cleared. s0 this, then this + 0x18000; s1 0x18000.
TMB_ROUTINE(0x15f860, "EvaluateEnduranceStatus__5Shelli", calls, none)
{
    uint32_t levelLocked;
    uint32_t positionZ;
    uint32_t killInfo;
    uint64_t partOffset8;
    uint64_t partOffset;
    uint32_t enduranceKills;
    uint32_t carInfo;
    uint32_t levelForWave15;
    uint32_t enduranceAiIndex2;
    uint32_t enduranceKills2;
    uint32_t enduranceKills3;
    uint32_t level;
    uint32_t pov;
    uint32_t aiIndexBelow8;
    uint32_t killsPastMax;
    uint32_t levelForWave10;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kSetCameraPOV = 0x113180, kSetAICar = 0x131360, kPlayUnlockedLevelSound = 0x186860, kCameraReset = 0x15f8c0, kMessageMode12 = 0x15f968, kMessageMode1 = 0x15f9d0, kUnlockMessage = 0x15f9e8, kUnlockSound = 0x15f9f0, kMessageMode8 = 0x15fa58, kUnlockMessage8 = 0x15fa70, kWaveChecked = 0x15fa78, kNextCar = 0x15fac4
    };
    const RegVar globalShellInfo{call, v0}; // v0, role 6
    const RegVar unlockInfoAt{call, v0}; // v0, role 9
    const RegVar aiSlotOffset{call, v0}; // v0, role 20
    const RegVar statusHow{call, a1}; // a1, role 0
    const RegVar mode8InfoAt{call, a3}; // a3, role 7
    const RegVar selfShell{call, s0}; // s0, role 1
    const RegVar carInfoAt{call, s0}; // s0, role 3
    const RegVar shellHalfOffset{call, s1}; // s1
    uint32_t shellInfoOffset = shellHalfOffset; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kCameraReset:
        goto cameraReset;
    case kMessageMode12:
        goto messageMode12;
    case kMessageMode1:
        goto messageMode1;
    case kUnlockMessage:
        goto unlockMessage;
    case kUnlockSound:
        goto unlockSound;
    case kMessageMode8:
        goto messageMode8;
    case kUnlockMessage8:
        goto unlockMessage8;
    case kWaveChecked:
        goto waveChecked;
    case kNextCar:
        goto nextCar;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}});
    call.leave(a3, 1);
    selfShell.setFull(call.reg64(a0));
    self = selfShell;
    as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedS1 = shellHalfOffset.full();
    if (statusHow.full() == 1ull)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t livesInfo = self + 0x18000u;
            // type: livesInfo ShellInfo 0x18000
            const uint32_t playerLives = element<&ShellInfo::playerLives>(livesInfo + 0x2370);
            const uint32_t camera = game + 0x14c0d0u;
            pov = element<&Camera::pov>(camera);
            const uint32_t playerLives2 = playerLives - 0x1;
            element<&ShellInfo::playerLives>(livesInfo + 0x2370) = playerLives2;
            call.leave(v0, 6);
            call.leave(v1, playerLives2);
            call.leave(a0, livesInfo);
            call.leave(a1, pov);
            call.leave(a2, camera);
        }
        if (wide(pov) == 6ull)
        {
            if (call.callGuest(8, kSetCameraPOV, kCameraReset, {argIn64(a0, call.reg64(a2)), argIn(a1, 0), argIn(a2, 2)})) return;
        }
    cameraReset:
        call.leave64(ra, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedRa);
        call.leave(a0, 0xc);
        shellHalfOffset.setFull(as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedS1);
        call.leave64(s0, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x30);
        call.jumpOriginal(0x163500);
        return;
    }
    {
        const bool c = call.reg64(a1) != 5ull;
        call.leave(v0, 3);
        if (c)
            goto notKill;
    }
    {
        partOffset = 0x18000ull;
        killInfo = self + static_cast<uint32_t>(partOffset);
        const uint32_t enduranceAiIndex = fieldAt<&ShellInfo::enduranceAiIndex>(killInfo + 0x1e34);
        enduranceKills = fieldAt<&ShellInfo::enduranceKills>(killInfo + 0x1e38);
        const uint32_t nextAiIndex = enduranceAiIndex + 1;
        killsPastMax = static_cast<int64_t>(0xfffeull) < static_cast<int64_t>(wide(enduranceKills));
        fieldAt<&ShellInfo::enduranceAiIndex>(killInfo + 0x1e34) = nextAiIndex;
        call.leave(v0, nextAiIndex);
        call.leave(v1, killsPastMax);
        call.leave(a0, killInfo);
        call.leave(a1, enduranceKills);
        call.leave64(a2, partOffset);
    }
    if (wide(killsPastMax) == 0)
    {
        const uint32_t nextKills = enduranceKills + 1;
        fieldAt<&ShellInfo::enduranceKills>(killInfo + 0x1e38) = nextKills;
        call.leave(a1, nextKills);
    }
    call.leave(v0, 0xa);
    if (call.reg64(a1) != 0xaull)
    {
        call.leave(a1, 0x10000);
    }
    else
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t globalInfo = shell + static_cast<uint32_t>(partOffset);
            level = fieldAt<&ShellInfo::level>(globalInfo + 0x2354);
            globalShellInfo = globalInfo;
            call.leave(v1, level);
            call.leave(a0, 0xc);
        }
        if (wide(level) != 0xcull)
        {
            call.leave(a1, 0x10000);
            goto checkWave15;
        }
        // type: v0 ShellInfo 0x18000
        levelLocked = element<&ShellInfo::levelLocked>(globalShellInfo + 0x2214);
        call.leave(v1, levelLocked);
        if (wide(levelLocked) != call.reg64(a3))
        {
            call.leave(a1, 0x10000);
            goto checkWave15;
        }
        call.leave(a0, sdata->game);
        call.leave(a1, 0xde);
        // type: v0 ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(globalShellInfo + 0x2188) = call.reg(v1);
        call.leave(a2, 0);
        // type: v0 ShellInfo 0x18000
        element<&ShellInfo::levelLocked>(globalShellInfo + 0x2214) = 0;
        if (call.callGuest(8, kAddMessage, kMessageMode12, {argIn(a3, 0), argIn(t0, 1)})) return;
    messageMode12:
        call.leave(a0, sdata->game);
        call.leave(a1, 0xe2);
        goto toUnlockMessage;
    }
checkWave15:
    {
        const uint64_t partOffset15 = call.reg64(a1) | 0x8000ull;
        const uint32_t wave15Info = self + static_cast<uint32_t>(partOffset15);
        enduranceKills2 = fieldAt<&ShellInfo::enduranceKills>(wave15Info + 0x1e38);
        call.leave(v0, 0xf);
        call.leave(v1, wave15Info);
        call.leave(a0, enduranceKills2);
        call.leave64(a1, partOffset15);
    }
    if (wide(enduranceKills2) != 0xfull)
    {
        call.leave(a1, 0x10000);
        goto checkMode8;
    }
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t unlockInfo = shell2 + call.reg(a1);
        // type: unlockInfo ShellInfo 0x18000
        levelForWave15 = element<&ShellInfo::entries>(unlockInfo + 0x2250).item[5].positionY;
        unlockInfoAt = unlockInfo;
        call.leave(v1, 1);
        call.leave(a0, levelForWave15);
        call.leave(a1, 0x10000);
    }
    if (wide(levelForWave15) != 1ull)
        goto checkMode8;
    positionZ = element<&ShellInfo::entries>(unlockInfoAt + 0x1e90).item[18].positionZ;
    call.leave(v1, positionZ);
    if (wide(positionZ) != call.reg64(a0))
    {
        call.leave(v0, 0xa);
        goto checkWave10Mode8;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, 0xde);
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::unlockPending>(call.reg(v0) + 0x2188) = call.reg(v1);
    call.leave(a2, 0);
    element<&ShellInfo::levelLocked>(call.reg(v0) + 0x2208) = 0;
    if (call.callGuest(8, kAddMessage, kMessageMode1, {argIn(a3, 0), argIn(t0, 1)})) return;
messageMode1:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xe3);
toUnlockMessage:
    if (call.callGuest(8, kAddMessage, kUnlockMessage, {argIn(a2, 1), argIn(a3, 0), argIn(t0, 1)})) return;
unlockMessage:
    shellHalfOffset = 0x10000;
    shellInfoOffset = shellHalfOffset;
    if (call.callGuest(8, kPlayUnlockedLevelSound, kUnlockSound)) return;
unlockSound:
    shellHalfOffset.setFull(shellHalfOffset.full() | 0x8000ull);
    shellInfoOffset = shellHalfOffset;
    goto toNextCar;
checkMode8:
    call.leave(v0, 0xa);
checkWave10Mode8:
    {
        partOffset8 = call.reg64(a1) | 0x8000ull;
        const uint32_t wave10Info = self + static_cast<uint32_t>(partOffset8);
        enduranceKills3 = fieldAt<&ShellInfo::enduranceKills>(wave10Info + 0x1e38);
        call.leave(v1, wave10Info);
        call.leave(a0, enduranceKills3);
        call.leave64(a1, partOffset8);
        shellHalfOffset = 0x10000;
        shellInfoOffset = shellHalfOffset;
    }
    if (wide(enduranceKills3) == call.reg64(v0))
    {
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t mode8Info = shell3 + static_cast<uint32_t>(partOffset8);
            levelForWave10 = call.read<uint32_t>(mode8Info + 0x2354);
            call.leave(v0, shell3);
            call.leave(v1, levelForWave10);
            call.leave(a0, 8);
            mode8InfoAt = mode8Info;
            shellHalfOffset.setFull(0x18000ull);
            shellInfoOffset = shellHalfOffset;
        }
        if (wide(levelForWave10) != 8ull)
            goto toNextCar;
        call.leave(v1, call.read<uint32_t>(mode8InfoAt + 0x21d4));
        call.leave(v0, 1);
        if (call.reg64(v1) != 1ull)
            goto toNextCar;
        as<MenuEntryRow>(mode8InfoAt + 0x1f90)->item[10].positionZ = call.reg(v1);
        call.leave(a1, 0xde);
        call.write<uint32_t>(mode8InfoAt + 0x21d4, 0);
        if (call.callGuest(8, kAddMessage, kMessageMode8, {argIn(a2, 0), argIn(a0, sdata->game), argIn(a3, 0), argIn(t0, 1)})) return;
    messageMode8:
        if (call.callGuest(8, kAddMessage, kUnlockMessage8, {argIn(a0, sdata->game), argIn(a1, 0xe4), argIn(a2, 1), argIn(a3, 0), argIn(t0, 1)})) return;
    unlockMessage8:
        shellHalfOffset = 0x10000;
        shellInfoOffset = shellHalfOffset;
        if (call.callGuest(8, kPlayUnlockedLevelSound, kWaveChecked)) return;
    }
waveChecked:
    shellHalfOffset.setFull(shellHalfOffset.full() | 0x8000ull);
    shellInfoOffset = shellHalfOffset;
toNextCar:
    {
        carInfo = self + shellInfoOffset;
        enduranceAiIndex2 = fieldAt<&ShellInfo::enduranceAiIndex>(carInfo + 0x1e34);
        aiIndexBelow8 = static_cast<int64_t>(wide(enduranceAiIndex2)) < 8;
        call.leave(v1, enduranceAiIndex2);
        carInfoAt = carInfo;
        self = carInfoAt;
    }
    {
        const bool c = wide(aiIndexBelow8) == 0;
        aiSlotOffset = enduranceAiIndex2 << 2;
        if (!c)
        {
            {
                const uint32_t game2 = sdata->game;
                const uint32_t aiCarAt = carInfo + aiSlotOffset;
                const uint32_t aiCar = element<&ShellInfo::aiCar>(aiCarAt + 0x1db4);
                call.leave(v0, aiCarAt);
                call.leave(a0, game2);
                call.leave(a1, 0);
                call.leave(a2, aiCar);
                call.leave(a3, 0);
            }
            goto setCar;
        }
    }
    fieldAt<&ShellInfo::enduranceAiIndex>(self + 0x1e34) = 0;
    call.leave(a1, 0);
    call.leave(a0, sdata->game);
    call.leave(a3, 0);
    call.leave(a2, element<&ShellInfo::aiCar>(self + 0x1db4));
setCar:
     if (call.callGuest(8, kSetAICar, kNextCar)) return;
nextCar:
    {
        const uint32_t shell4 = sdata->shell;
        const uint32_t game3 = sdata->game;
        const uint32_t aiCountInfo = shell4 + shellInfoOffset;
        fieldAt<&ShellInfo::gameRunning>(self + 0x2380) = 1u;
        const uint32_t numAiCars = fieldAt<&ShellInfo::numAiCars>(aiCountInfo + 0x2368);
        const uint32_t gameHigh = game3 + 0x1b0000u;
        fieldAt<&ShellInfo::stayInGame>(self + 0x2384) = 0;
        fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0) = numAiCars;
        call.leave(v0, aiCountInfo);
        call.leave(v1, gameHigh);
        call.leave(a0, 1);
        call.leave(a1, numAiCars);
        call.leave(a2, 0x1b0000);
    }
    goto restoreRa;
notKill:
    call.leave64(ra, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedRa);
    if (call.reg64(a1) != call.reg64(v0))
        goto done;
    {
        const uint32_t flagsInfo = self + 0x18000u;
        fieldAt<&ShellInfo::stayInGame>(flagsInfo + 0x2384) = 0;
        fieldAt<&ShellInfo::gameRunning>(flagsInfo + 0x2380) = 0;
        call.leave(v0, flagsInfo);
    }
restoreRa:
    call.leave64(ra, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedRa);
done:
    shellHalfOffset.setFull(as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x15f860, 0x15f8c0u, 0x15f968u, 0x15f9d0u, 0x15f9e8u, 0x15f9f0u, 0x15fa58u, 0x15fa70u, 0x15fa78u, 0x15fac4u);
TMB_WAITS(0x15f860);

// void Shell::EvaluateMultiPlayerLastManStatus(int how): how 1 (a death) with both players' vehicles (game +
// 0x1b3dd4 / +0x1b3dd8, 0x2d00 each) dead (health +0x3f4 <= 0): both round counts (this + 0x18000 + 0x1e40, +0x1e44)
// one up; when either reaches the rounds to win (+0x238c) the winner (+0x23a4: -1 both, else the one that did) is set
// and displayDialog(0xe), jumped to (the original); otherwise a new round: +0x2380 = 1, +0x2384 = 0 and both players
// get their cars back (TheGame::setPlayerCar with the car +0x1db4 + choice * 4, the choice at this + 0x19da4 + 0x9c +
// i * 4, kept at this + 0x19da4 + i * 4), each camera in mode 6 (game + 0x14c0d0 + i * 4) reset (setCameraPOV(.., i,
// 2)). With a player alive: each dead one (s2 0..1) adds a round (+0x1e40 + i * 4); under the rounds to win it gets its
// car back (+0x1da4 + i * 4 kept) with +0x2380 = 1, +0x2384 = 0 and its camera reset; at the rounds it loses a life
// (+0x2370 + i * 4), its camera reset, the winner set (player 0 dead: 1; player 1 dead: mathfRand(0, 1) when player 0
// is dead too, else 0) and displayDialog(0xe). how 3: +0x2380 and +0x2384 cleared. s0 this + 0x18000, s1 the player
// offset, s2 the player, s3 0x2d00 or game + 0x14c0d0, s4 this then the cars, s5 0x1b0000 or 6, f20 0.
TMB_ROUTINE(0x15fb20, "EvaluateMultiPlayerLastManStatus__5Shelli", calls, none)
{
    uint32_t health;
    uint32_t health2;
    uint32_t health3;
    uint32_t health4;
    uint32_t viewVehicle4;
    uint32_t roundsInfo;
    uint32_t lastManStandingRounds;
    uint32_t gameHigh;
    uint32_t rounds2Next;
    uint32_t rounds1BelowWin;
    uint32_t roundsNext;
    uint32_t game;
    uint32_t game5;
    uint32_t pov;
    uint32_t pov2;
    uint32_t pov3;
    uint32_t roundsBelowWin;
    uint32_t viewVehicle;
    uint32_t viewVehicle2;
    uint32_t viewVehicle3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kSetPlayerCar = 0x131268, kDisplayDialog = 0x163500, kMathfRand = 0x1dc248, kRoundCar = 0x15fc98, kRoundCamera = 0x15fcbc, kRespawned = 0x15fd60, kRespawnCamera = 0x15fda0, kLostCamera = 0x15fde8, kWinnerDrawn = 0x15fe30, kNextPlayer = 0x15fe50, kNewRound = 0x15fc68, kPlayer = 0x15fcd8
    };
    const RegVar vehicleAt{call, v0}; // v0, role 4,27
    const RegVar moreRounds{call, v0}; // v0, role 7
    const RegVar vehicleOffset{call, v0}; // v0, role 15
    const RegVar roundOffset{call, v0}; // v0, role 17
    const RegVar drawnWinner{call, v0}; // v0, role 28
    const RegVar viewCarAt{call, v1}; // v1, role 2,9
    const RegVar viewCarOffset{call, v1}; // v1, role 3,18
    const RegVar viewOffset{call, a2}; // a2, role 1
    const RegVar roundsInfoAt{call, a2}; // a2, role 2
    const RegVar statusHow{call, t0}; // t0, role 1
    const RegVar cameraSlotOffset{call, s0}; // s0, role 3
    const RegVar shellInfoAt{call, s0}; // s0, role 5
    const RegVar roundPlayer{call, s1}; // s1, role 3,4,5
    const RegVar deadPlayerOffset{call, s1}; // s1, role 6
    const RegVar playerNumber{call, s2}; // s2, role 6,7,8
    const RegVar camerasOffset{call, s3}; // s3, role 3
    const RegVar vehicleSize{call, s3}; // s3, role 4
    const RegVar selfShell{call, s4}; // s4, role 1
    const RegVar gameHighPart{call, s5}; // s5, role 4
    uint32_t playerOffset = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carHealth = f[0]; // f0
    switch (call.from)
    {
    case 0:
        break;
    case kNewRound:
        goto newRound;
    case kRoundCar:
        goto roundCar;
    case kRoundCamera:
        goto roundCamera;
    case kPlayer:
        goto player;
    case kRespawned:
        goto respawned;
    case kRespawnCamera:
        goto respawnCamera;
    case kLostCamera:
        goto lostCamera;
    case kWinnerDrawn:
        goto winnerDrawn;
    case kNextPlayer:
        goto nextPlayer;
    default:
        return;
    }
    call.open64(0x80, {{s4, 0x40}, {ra, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    statusHow.setFull(call.reg64(a1));
    call.leave(v0, 1);
    selfShell.setFull(call.reg64(a0));
    as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedF20 = f[20];
    if (statusHow.full() != 1ull)
        goto notDeath;
    {
        game = sdata->game;
        f[1] = 0;
        gameHigh = game + 0x1b0000u;
        viewVehicle = element<&TheGame::viewVehicle>(gameHigh + 0x3dd4);
        call.leave(v0, gameHigh);
        call.leave(v1, viewVehicle);
        call.leave(a0, 0x2d00);
        call.leave(a1, game);
    }
    viewOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
    viewCarAt = viewOffset + game;
    // type: v1 Vehicle
    health = as<Vehicle>(viewCarAt)->health;
    carHealth = health;
    bozo::fcompare(ctx, bozo::ps2f::le(health, 0u));
    call.leave(s2, 0);
    if (bozo::fcond(ctx))
    {
        viewVehicle4 = element<&TheGame::viewVehicle>(gameHigh + 0x3dd8);
        call.leave(v0, viewVehicle4);
        viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle4, 0x2d00u));
        vehicleAt = viewCarOffset + game;
        // type: v0 Vehicle
        health2 = as<Vehicle>(vehicleAt)->health;
        carHealth = health2;
        bozo::fcompare(ctx, bozo::ps2f::le(health2, 0u));
        call.leave(v0, 0x10000);
        if (!bozo::fcond(ctx))
            goto player;
        {
            const uint64_t partOffset = call.reg64(v0) | 0x8000ull;
            roundsInfo = selfShell + static_cast<uint32_t>(partOffset);
            const uint32_t lastManRounds = std::bit_cast<uint32_t>(element<&ShellInfo::lastManRounds>(roundsInfo + 0x1e40));
            const uint32_t lastManRounds2 = std::bit_cast<uint32_t>(element<&ShellInfo::lastManRounds>(roundsInfo + 0x1e44));
            lastManStandingRounds = fieldAt<&ShellInfo::lastManStandingRounds>(roundsInfo + 0x238c);
            const uint32_t rounds1Next = lastManRounds + 1;
            rounds2Next = lastManRounds2 + 1;
            element<&ShellInfo::lastManRounds>(roundsInfo + 0x1e40) = std::bit_cast<int32_t>(static_cast<uint32_t>(rounds1Next));
            rounds1BelowWin = static_cast<int64_t>(wide(rounds1Next)) < static_cast<int64_t>(wide(lastManStandingRounds));
            element<&ShellInfo::lastManRounds>(roundsInfo + 0x1e44) = std::bit_cast<int32_t>(static_cast<uint32_t>(rounds2Next));
            call.leave(v0, rounds1Next);
            call.leave(v1, rounds2Next);
            call.leave(a0, rounds1BelowWin);
            roundsInfoAt = roundsInfo;
            call.leave(a3, lastManStandingRounds);
        }
        if (wide(rounds1BelowWin) == 0)
        {
            moreRounds = static_cast<int64_t>(wide(rounds2Next)) < static_cast<int64_t>(wide(lastManStandingRounds));
            call.leave64(ra, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedRa);
            if (moreRounds.full() == 0)
            {
                {
                    const uint64_t savedS5 = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS5;
                    const uint64_t savedS4 = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS4;
                    const uint64_t savedS3 = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS3;
                    const uint64_t savedS2 = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS2;
                    const uint64_t savedS1 = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS1;
                    const uint64_t savedS0 = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS0;
                    f[20] = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedF20;
                    // type: a2 ShellInfo 0x18000
                    fieldAt<&ShellInfo::roundWinner>(roundsInfo + 0x23a4) = 0xffffffffu;
                    call.leave(v0, 0xffffffffu);
                    call.leave(a0, 0xe);
                    call.leave64(s0, savedS0);
                    call.leave64(s1, savedS1);
                    playerOffset = call.reg(s1);
                    call.leave64(s2, savedS2);
                    call.leave64(s3, savedS3);
                    call.leave64(s4, savedS4);
                    call.leave64(s5, savedS5);
                }
                call.leave(sp, call.sp() + 0x80);
                call.jumpOriginal(0x163500);
                return;
            }
            call.leave(a0, 0xe);
            call.leave64(s5, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS5);
            call.leave64(s4, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS4);
            call.leave64(s3, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS3);
            call.leave64(s2, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS2);
            call.leave64(s1, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS1);
            call.leave64(s0, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS0);
            f[20] = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedF20;
            // type: a2 ShellInfo 0x18000
            fieldAt<&ShellInfo::roundWinner>(roundsInfoAt + 0x23a4) = statusHow;
            call.leave(sp, call.sp() + 0x80);
            call.jumpOriginal(0x163500);
            return;
        }
        {
            // type: a2 ShellInfo 0x18000
            fieldAt<&ShellInfo::gameRunning>(roundsInfoAt + 0x2380) = statusHow;
            const uint32_t playerCars = call.reg(s4) + 0x19da4u;
            // type: a2 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(roundsInfoAt + 0x2384) = 0;
            const uint32_t aiCars = roundsInfoAt + 0x1db4;
            roundPlayer = 0;
            playerOffset = roundPlayer;
            call.leave(s2, playerCars);
            camerasOffset.setFull(0x14c0d0ull);
            call.leave(s4, aiCars);
            call.leave(s5, 6);
        }
        while (true)
        {
    newRound:
            {
                const uint32_t lastManRounds3 = std::bit_cast<uint32_t>(element<&ShellInfo::lastManRounds>(call.reg(s2) + 0x9c));
                const uint64_t model = roundPlayer.full();
                const uint32_t game2 = sdata->game;
                const uint64_t subKind = roundPlayer.full();
                const uint32_t choiceOffset = lastManRounds3 << 2;
                const uint64_t camera = roundPlayer.full();
                const uint32_t aiCarAt = call.reg(s4) + choiceOffset;
                const uint32_t cameraOffset = playerOffset << 2;
                const uint32_t aiCar = element<&ShellInfo::aiCar>(aiCarAt);
                element<&ShellInfo::playerCar>(call.reg(s2)) = aiCar;
                call.leave(v0, aiCar);
                call.leave(v1, aiCarAt);
                call.leave(a0, game2);
                call.leave64(a1, model);
                call.leave(a2, aiCar);
                call.leave64(a3, subKind);
                call.leave64(t0, camera);
                cameraSlotOffset = cameraOffset;
            }
            if (call.callGuest(8, kSetPlayerCar, kRoundCar)) return;
        roundCar:
            {
                const uint32_t game3 = sdata->game;
                const uint32_t cameras = game3 + camerasOffset;
                const uint32_t playerCamera = cameras + cameraSlotOffset;
                pov = element<&Camera::pov>(playerCamera);
                call.leave(v0, pov);
                call.leave(a0, cameras);
                call.leave(s0, playerCamera);
            }
            if (wide(pov) != call.reg64(s5))
            {
                roundPlayer = playerOffset + 1;
                playerOffset = roundPlayer;
            }
            else
            {
                if (call.callGuest(8, kSetCameraPOV, kRoundCamera, {argIn64(a1, roundPlayer.full()), argIn(a2, 2)})) return;
            roundCamera:
                roundPlayer = playerOffset + 1;
                playerOffset = roundPlayer;
            }
            call.leave(v0, static_cast<int64_t>(roundPlayer.full()) < 2);
            call.leave(s2, call.reg(s2) + 4);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kNewRound)) return;
        }
        call.leave64(ra, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedRa);
        goto done;
    }
player:
    {
        const uint32_t playerWordOffset = call.reg(s2) << 2;
        const uint32_t gameHighAgain = call.reg(a1) + 0x1b0000u;
        // type: viewVehicleAt TheGame 0x1b0000
        const uint32_t viewVehicleAt = gameHighAgain + playerWordOffset;
        f[20] = 0;
        viewVehicle2 = element<&TheGame::viewVehicle>(viewVehicleAt + 0x3dd4);
        call.leave(v0, viewVehicleAt);
        call.leave(v1, viewVehicle2);
        deadPlayerOffset = playerWordOffset;
        playerOffset = deadPlayerOffset;
        vehicleSize = 0x2d00;
        gameHighPart = 0x1b0000;
    }
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle2, 0x2d00u));
    viewCarAt = vehicleOffset + call.reg(a1);
    health3 = as<Vehicle>(viewCarAt)->health;
    carHealth = health3;
    bozo::fcompare(ctx, bozo::ps2f::le(health3, 0u));
    call.leave(v0, 0x10000);
    if (!bozo::fcond(ctx))
        goto nextPlayer;
    {
        const uint64_t partOffset2 = call.reg64(v0) | 0x8000ull;
        const uint32_t shellInfo = call.reg(s4) + static_cast<uint32_t>(partOffset2);
        // type: playerRoundsAt ShellInfo 0x18000
        const uint32_t roundsArray = shellInfo + 0x1e40;
        const uint32_t playerRoundsAt = roundsArray + playerOffset;
        const uint32_t lastManRounds4 = std::bit_cast<uint32_t>(element<&ShellInfo::lastManRounds>(playerRoundsAt));
        roundsNext = lastManRounds4 + 1;
        element<&ShellInfo::lastManRounds>(playerRoundsAt) = std::bit_cast<int32_t>(static_cast<uint32_t>(roundsNext));
        const uint32_t lastManStandingRounds2 = fieldAt<&ShellInfo::lastManStandingRounds>(shellInfo + 0x238c);
        roundsBelowWin = static_cast<int64_t>(wide(roundsNext)) < static_cast<int64_t>(wide(lastManStandingRounds2));
        call.leave(v1, playerRoundsAt);
        call.leave(a0, roundsNext);
        shellInfoAt = shellInfo;
    }
    {
        const bool c = wide(roundsBelowWin) == 0;
        roundOffset = roundsNext << 2;
        if (c)
            goto lost;
    }
    {
        const uint32_t playerCarAt = shellInfoAt + playerOffset;
        const uint32_t aiCarSlot = shellInfoAt + roundOffset;
        const uint64_t theGame = call.reg64(a1);
        const uint32_t aiCar2 = element<&ShellInfo::aiCar>(aiCarSlot + 0x1db4);
        const uint64_t model2 = call.reg64(s2);
        const uint64_t subKind2 = call.reg64(s2);
        const uint64_t camera2 = call.reg64(s2);
        element<&ShellInfo::playerCar>(playerCarAt + 0x1da4) = aiCar2;
        call.leave(v0, aiCarSlot);
        call.leave(v1, playerCarAt);
        if (call.callGuest(8, kSetPlayerCar, kRespawned, {argIn64(a0, theGame), argIn64(a1, model2), argIn(a2, aiCar2), argIn64(a3, subKind2), argIn64(t0, camera2)})) return;
    }
respawned:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t respawnCameras = game4 + 0x14c0d0u;
        fieldAt<&ShellInfo::gameRunning>(shellInfoAt + 0x2380) = 1u;
        const uint32_t cameraOfPlayer = respawnCameras + playerOffset;
        fieldAt<&ShellInfo::stayInGame>(shellInfoAt + 0x2384) = 0;
        pov2 = element<&Camera::pov>(cameraOfPlayer);
        call.leave(v0, 6);
        call.leave(v1, pov2);
        call.leave(a0, cameraOfPlayer);
        call.leave(a1, respawnCameras);
    }
    if (wide(pov2) != 6ull)
    {
        playerNumber = call.reg(s2) + 1;
        goto next;
    }
    if (call.callGuest(8, kSetCameraPOV, kRespawnCamera, {argIn64(a0, call.reg64(a1)), argIn(a2, 2), argIn64(a1, playerNumber.full())})) return;
respawnCamera:
    playerNumber = playerNumber + 1;
    goto next;
lost:
    {
        const uint32_t livesArray = shellInfoAt + 0x2370;
        const uint32_t playerLivesAt = livesArray + playerOffset;
        const uint32_t lostCameras = call.reg(a1) + 0x14c0d0u;
        const uint32_t playerLives = element<&ShellInfo::playerLives>(playerLivesAt);
        const uint32_t lostPlayerCamera = lostCameras + playerOffset;
        const uint32_t playerLives2 = playerLives - 0x1;
        pov3 = element<&Camera::pov>(lostPlayerCamera);
        element<&ShellInfo::playerLives>(playerLivesAt) = playerLives2;
        call.leave(v0, pov3);
        call.leave(v1, playerLives2);
        call.leave(a0, playerLivesAt);
        call.leave(a1, lostPlayerCamera);
        call.leave(a2, 6);
        call.leave(a3, lostCameras);
    }
    if (wide(pov3) == 6ull)
    {
        if (call.callGuest(8, kSetCameraPOV, kLostCamera, {argIn64(a0, call.reg64(a3)), argIn64(a1, playerNumber.full()), argIn(a2, 2)})) return;
    }
lostCamera:
    call.leave(v0, 1);
    if (playerNumber.full() == 0)
    {
        fieldAt<&ShellInfo::roundWinner>(shellInfoAt + 0x23a4) = 1u;
        goto dialog;
    }
    {
        const bool c = playerNumber.full() != call.reg64(v0);
        call.leave(v0, 0x10000);
        if (c)
            goto noWinner;
    }
    {
        game5 = sdata->game;
        const uint32_t drawGameHigh = game5 + gameHighPart;
        // type: drawGameHigh TheGame 0x1b0000
        viewVehicle3 = element<&TheGame::viewVehicle>(drawGameHigh + 0x3dd4);
        call.leave(v0, viewVehicle3);
        call.leave(v1, drawGameHigh);
        call.leave(a0, game5);
    }
    viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle3, vehicleSize));
    vehicleAt = viewCarOffset + game5;
    // type: v0 Vehicle
    health4 = as<Vehicle>(vehicleAt)->health;
    carHealth = health4;
    bozo::fcompare(ctx, bozo::ps2f::le(health4, f[20]));
    call.leave(a0, 0);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfRand, kWinnerDrawn, {argIn(a1, 1)})) return;
    winnerDrawn:
        fieldAt<&ShellInfo::roundWinner>(shellInfoAt + 0x23a4) = drawnWinner;
        goto dialog;
    }
    call.leave(v0, 0x10000);
noWinner:
    {
        const uint64_t partOffset3 = call.reg64(v0) | 0x8000ull;
        const uint32_t winnerInfo = call.reg(s4) + static_cast<uint32_t>(partOffset3);
        fieldAt<&ShellInfo::roundWinner>(winnerInfo + 0x23a4) = 0;
        call.leave(v0, winnerInfo);
    }
dialog:
    if (call.callGuest(8, kDisplayDialog, kNextPlayer, {argIn(a0, 0xe)})) return;
nextPlayer:
    playerNumber = playerNumber + 1;
next:
    call.leave(v0, static_cast<int64_t>(playerNumber.full()) < 2);
    call.leave(a1, sdata->game);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
    call.leave64(ra, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedRa);
    goto done;
notDeath:
    call.leave(v0, 3);
    call.leave64(ra, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedRa);
    if (call.reg64(t0) == 3ull)
    {
        const uint32_t flagsInfo = call.reg(s4) + 0x18000u;
        fieldAt<&ShellInfo::stayInGame>(flagsInfo + 0x2384) = 0;
        fieldAt<&ShellInfo::gameRunning>(flagsInfo + 0x2380) = 0;
        call.leave(v0, flagsInfo);
    }
done:
    call.leave64(s5, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS0);
    f[20] = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x15fb20, 0x15fc68u, 0x15fc98u, 0x15fcbcu, 0x15fcd8u, 0x15fd60u, 0x15fda0u, 0x15fde8u, 0x15fe30u, 0x15fe50u);
TMB_WAITS(0x15fb20);

// void Shell::EvaluateOnePlayerStoryStatus(int how): in mode 0x14 (this + 0x18000 + 0x2354) a loss (how 1) counts
// only while the game's +0x1a8000 + 0x343c is above 0 (else how becomes 0). how 1: a life lost (+0x2370), the camera
// at game + 0x14c0d0 in mode 6 reset (setCameraPOV); with lives left (+0x2378 in play kind 4, else +0x2370) the
// player is restarted (Player::init on the game's vehicle +0x1b3dd4 * 0x2d00) and +0x2380 = 1, else displayDialog(1),
// jumped to (the original). how 0 (won): the camera reset as well, displayDialog(2) unless in mode 0x14, then by mode
// (the jump table at 0x4e7b60, modes 0..0x14): modes 0, 2, 3 displayDialog(0xf); mode 1 clears +0x2308 first; mode 4
// to 0x14, modes 5/6 to 0xe, modes 8/0xc to 4, mode 0xe to 3; mode 0x14 sets +0x2308 and stops all sounds
// (sndStopAllSounds). With +0x2308 set: +0x2364 = 1, +0x2380 and +0x2384 cleared. how 3: +0x2380 and +0x2384 cleared.
// s0 this + 0x18000, s1 this.
TMB_ROUTINE(0x15feb0, "EvaluateOnePlayerStoryStatus__5Shelli", calls, none)
{
    uint32_t game3;
    uint64_t how;
    uint32_t evaluateOnePlayerStoryStatusJumps;
    uint32_t health;
    uint32_t level;
    uint32_t level2;
    uint32_t pov;
    uint32_t pov2;
    uint32_t storyBeaten;
    uint32_t viewVehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kPlayerInit = 0x1566f8, kDisplayDialog = 0x163500, kSndStopAllSounds = 0x1bb9f0, kLostCamera = 0x15ff44, kRestarted = 0x15ff7c, kWonCamera = 0x15ffe4, kWonDialog = 0x160008, kModeDialog = 0x160048, kFinal = 0x1600a4
    };
    const RegVar gameBase{call, v0}; // v0, role 2
    const RegVar livesLeft{call, v0}; // v0, role 9
    const RegVar viewCarOffset{call, v0}; // v0, role 11
    const RegVar currentMode{call, v1}; // v1, role 5
    const RegVar bossAlive{call, a0}; // a0, role 3
    const RegVar levelIndex{call, a0}; // a0, role 14
    const RegVar selfShell{call, s1}; // s1, role 1
    const RegVar shellHighInfo{call, s0}; // s0
    uint32_t shellInfoAt = shellHighInfo; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLostCamera:
        goto lostCamera;
    case kRestarted:
        goto restarted;
    case kWonCamera:
        goto wonCamera;
    case kWonDialog:
        goto wonDialog;
    case kModeDialog:
        goto modeDialog;
    case kFinal:
        goto final;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t thisShell = call.reg64(a0);
        const uint32_t shellInfo = static_cast<uint32_t>(thisShell) + 0x18000u;
        level = fieldAt<&ShellInfo::level>(shellInfo + 0x2354);
        how = call.reg64(a1);
        call.leave(v0, level);
        call.leave(v1, 0x14);
        call.leave64(a0, how);
        shellHighInfo = shellInfo;
        shellInfoAt = shellHighInfo;
        selfShell.setFull(thisShell);
        self = selfShell;
    }
    if (wide(level) == 0x14ull)
    {
        {
            const bool c = how != 1ull;
            gameBase = sdata->game;
            if (c)
                goto notLoss;
        }
        {
            const uint32_t bossBase = gameBase + 0x1a8000u;
            health = fieldAt<&FinalBoss::health>(bossBase + 0x343c);
            call.leave(v0, bossBase);
            call.leave64(v1, 0x1a8000ull);
            call.leave(a0, health);
        }
        bossAlive = int64_t{0} < static_cast<int64_t>(wide(health));
        if (bossAlive.full() == 0)
            call.leave64(a1, 0);
        call.move(a0, a1);
    }
    {
        const bool c = call.reg64(a0) != 1ull;
        call.leave(v0, 0x140000);
        if (c)
            goto notLoss;
    }
    {
        const uint32_t game = sdata->game;
        // type: s0 ShellInfo 0x18000
        const uint32_t playerLives = element<&ShellInfo::playerLives>(shellInfoAt + 0x2370);
        const uint64_t cameraOffset = call.reg64(v0) | 0xc0d0ull;
        const uint32_t camera = game + static_cast<uint32_t>(cameraOffset);
        const uint32_t playerLives2 = playerLives - 0x1;
        pov = element<&Camera::pov>(camera);
        // type: s0 ShellInfo 0x18000
        element<&ShellInfo::playerLives>(shellInfoAt + 0x2370) = playerLives2;
        call.leave(v0, pov);
        call.leave(v1, playerLives2);
        call.leave(a0, camera);
        call.leave(a1, 6);
    }
    if (wide(pov) == 6ull)
    {
        if (call.callGuest(8, kSetCameraPOV, kLostCamera, {argIn(a1, 0), argIn(a2, 2)})) return;
    }
lostCamera:
    // type: s0 ShellInfo 0x18000
    currentMode = fieldAt<&ShellInfo::gameMode>(shellInfoAt + 0x235c);
    call.leave(v0, 4);
    if (currentMode.full() != 4ull)
    {
        // type: s0 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(shellInfoAt + 0x2370));
    }
    else
    {
        // type: s0 ShellInfo 0x18000
        livesLeft = element<&ShellInfo::playerLives>(shellInfoAt + 0x2378);
    }
    game3 = sdata->game;
    call.leave(a1, game3);
    if (static_cast<int64_t>(livesLeft.full()) > 0)
    {
        {
            const uint32_t gameHigh = game3 + 0x1b0000u;
            // type: gameHigh TheGame 0x1b0000
            viewVehicle = element<&TheGame::viewVehicle>(gameHigh + 0x3dd4);
            call.leave(v0, gameHigh);
            call.leave(v1, 0x2d00);
            call.leave(a0, viewVehicle);
        }
        viewCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
        if (call.callGuest(8, kPlayerInit, kRestarted, {argIn(a0, viewCarOffset + game3)})) return;
    restarted:
        {
            const uint32_t runningInfo = self + 0x18000u;
            fieldAt<&ShellInfo::gameRunning>(runningInfo + 0x2380) = 1u;
            call.leave(v0, runningInfo);
            call.leave(v1, 1);
        }
        goto restoreRa;
    }
    call.leave(a0, 1);
    finish();
    call.jumpOriginal(0x163500);
    return;
notLoss:
    call.leave(v0, 3);
    if (call.reg64(a0) != 0)
        goto notWon;
    {
        const uint32_t game2 = sdata->game;
        const uint32_t cameraForWin = game2 + 0x14c0d0u;
        pov2 = element<&Camera::pov>(cameraForWin);
        call.leave(v0, 0x10000);
        call.leave(v1, pov2);
        call.leave(a0, 6);
        call.leave(a1, cameraForWin);
    }
    if (wide(pov2) == 6ull)
    {
        if (call.callGuest(8, kSetCameraPOV, kWonCamera, {argIn64(a0, call.reg64(a1)), argIn(a2, 2), argIn(a1, 0)})) return;
    wonCamera:
        call.leave(v0, 0x10000);
    }
    {
        const uint64_t partOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t levelInfo = self + static_cast<uint32_t>(partOffset);
        level2 = fieldAt<&ShellInfo::level>(levelInfo + 0x2354);
        const uint32_t level2Below21 = wide(level2) < 0x15ull;
        call.leave(v0, level2Below21);
        call.leave(v1, 0x14);
        call.leave(a0, level2);
        shellHighInfo = levelInfo;
        shellInfoAt = shellHighInfo;
    }
    if (wide(level2) != 0x14ull)
    {
        if (call.callGuest(8, kDisplayDialog, kWonDialog, {argIn(a0, 2)})) return;
    wonDialog:
        // type: s0 ShellInfo 0x18000
        {
            const uint32_t level3 = fieldAt<&ShellInfo::level>(shellInfoAt + 0x2354);
            const uint32_t level3Below21 = wide(level3) < 0x15ull;
            call.leave(v0, level3Below21);
            levelIndex = level3;
        }
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto final;
    }
    {
        const uint32_t modeOffset = levelIndex << 2;
        const uint32_t modeTable = call.reg(v0) + 0x7b60;
        const uint32_t modeEntryAt = modeOffset + modeTable;
        evaluateOnePlayerStoryStatusJumps = element<&GameConst::evaluateOnePlayerStoryStatusJumps>(modeEntryAt);
        call.leave(v0, modeTable);
        call.leave(v1, modeEntryAt);
        call.leave(a0, evaluateOnePlayerStoryStatusJumps);
    }
    {
        const uint32_t target = evaluateOnePlayerStoryStatusJumps;
        switch (target) { case 0x160040: goto toModeDialog; case 0x160030: goto mode1; case 0x160074: goto toMode14; case 0x160050: goto toModeE; case 0x1600a4: goto final; case 0x160068: goto toMode4; case 0x16005c: goto toMode3; case 0x16008c: goto mode14; default: break; }
        call.jumpGuest(target);
        return;
    }
mode1:
    {
        const uint32_t mode1Info = self + 0x18000u;
        fieldAt<&ShellInfo::storyBeaten>(mode1Info + 0x2308) = 0;
        call.leave(v0, mode1Info);
    }
toModeDialog:
    if (call.callGuest(8, kDisplayDialog, kModeDialog, {argIn(a0, 0xf)})) return;
modeDialog:
    call.leave(v0, 0x10000);
    goto checkFinal;
toModeE:
    call.leave(v0, 0x10000);
    call.leave(v1, 0xe);
    goto setMode;
toMode3:
    call.leave(v0, 0x10000);
    call.leave(v1, 3);
    goto setMode;
toMode4:
    call.leave(v0, 0x10000);
    call.leave(v1, 4);
    goto setMode;
toMode14:
    call.leave(v0, 0x10000);
    call.leave(v1, 0x14);
setMode:
    {
        const uint64_t partOffset2 = call.reg64(v0) | 0x8000ull;
        const uint32_t setInfo = self + static_cast<uint32_t>(partOffset2);
        fieldAt<&ShellInfo::level>(setInfo + 0x2354) = call.reg(v1);
        call.leave(v0, setInfo);
    }
    goto final;
mode14:
    {
        const uint32_t mode14Info = self + 0x18000u;
        fieldAt<&ShellInfo::storyBeaten>(mode14Info + 0x2308) = 1u;
        call.leave(v0, mode14Info);
        call.leave(v1, 1);
    }
    if (call.callGuest(8, kSndStopAllSounds, kFinal)) return;
final:
    call.leave(v0, 0x10000);
checkFinal:
    {
        const uint64_t partOffset3 = call.reg64(v0) | 0x8000ull;
        const uint32_t beatenInfo = self + static_cast<uint32_t>(partOffset3);
        storyBeaten = fieldAt<&ShellInfo::storyBeaten>(beatenInfo + 0x2308);
        const uint64_t savedRa = as<ShellEvaluateOnePlayerStoryStatusFrame>(call.sp())->savedRa;
        call.leave(v0, beatenInfo);
        call.leave(v1, 1);
        call.leave(a0, storyBeaten);
        call.leave64(ra, savedRa);
    }
    if (wide(storyBeaten) != 1ull)
        goto done;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::backFromGame>(call.reg(v0) + 0x2364) = call.reg(a0);
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    goto done;
notWon:
    call.leave64(ra, as<ShellEvaluateOnePlayerStoryStatusFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v0))
        goto done;
    {
        const uint32_t flagsInfo = self + 0x18000u;
        fieldAt<&ShellInfo::stayInGame>(flagsInfo + 0x2384) = 0;
        fieldAt<&ShellInfo::gameRunning>(flagsInfo + 0x2380) = 0;
        call.leave(v0, flagsInfo);
    }
restoreRa:
    call.leave64(ra, as<ShellEvaluateOnePlayerStoryStatusFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<ShellEvaluateOnePlayerStoryStatusFrame>(call.sp())->savedS1);
    shellHighInfo.setFull(as<ShellEvaluateOnePlayerStoryStatusFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x15feb0, 0x15ff44u, 0x15ff7cu, 0x15ffe4u, 0x160008u, 0x160048u, 0x1600a4u);
TMB_WAITS(0x15feb0);

// void Shell::EvaluateTwoPlayerCoopStatus(int how): as the story status, for two players sharing the lives (this +
// 0x18000 + 0x2378). In mode 0x14 a loss counts only while the game's +0x1a8000 + 0x343c is above 0. how 1: each dead
// player (health +0x3f4 <= 0 of the vehicle at game + 0x1b3dd4 / +0x1b3dd8, 0x2d00 each) costs a life, its camera in
// mode 6 (game + 0x14c0d0 + i * 4) reset (setCameraPOV(.., i, 2)); with lives left the player is restarted
// (Player::init) and +0x2380 = 1, else both cameras reset, +0x2370 (first player) or +0x2374 (second) cleared and
// displayDialog(1), jumped to after the first (the original). how 0 (won): displayDialog(2) unless in mode 0x14, then
// by mode (the jump table at 0x4e7bc0, modes 0..0x14, as the story status's): 0, 2, 3 displayDialog(0xf), 1 clearing
// +0x2308 first; 4 to 0x14, 5/6 to 0xe, 8/0xc to 4, 0xe to 3; 0x14 sets +0x2308 and stops all sounds. With +0x2308 set:
// +0x2364 = 1, +0x2380 and +0x2384 cleared. how 3: +0x2380 and +0x2384 cleared. s0 this + 0x18000 (later game +
// 0x14c0d0), s1 this, s2 6.
TMB_ROUTINE(0x160248, "EvaluateTwoPlayerCoopStatus__5Shelli", calls, none)
{
    uint32_t health2;
    uint32_t health3;
    uint64_t how;
    uint32_t firstOverCameras;
    uint32_t secondOverCameras;
    uint32_t evaluateTwoPlayerCoopStatusJumps;
    uint32_t health;
    uint32_t level;
    uint32_t level2;
    uint32_t playerLives2;
    uint32_t playerLives4;
    uint32_t pov;
    uint32_t pov2;
    uint32_t pov3;
    uint32_t pov4;
    uint32_t storyBeaten;
    uint32_t viewVehicle;
    uint32_t viewVehicle2;
    uint32_t viewVehicle3;
    uint32_t viewVehicle4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kPlayerInit = 0x1566f8, kDisplayDialog = 0x163500, kSndStopAllSounds = 0x1bb9f0, kFirstCamera = 0x160310, kFirstRestarted = 0x160340, kFirstOverCamera0 = 0x160384, kFirstOverCamera1 = 0x1603a4, kFirstOver = 0x1603bc, kSecondCamera = 0x16042c, kSecondRestarted = 0x16045c, kSecondOverCamera0 = 0x16049c, kSecondOverCamera1 = 0x1604bc, kWonDialog = 0x160514, kModeDialog = 0x160554, kFinal = 0x1605b0
    };
    const RegVar storyInfo{call, v0}; // v0, role 60
    const RegVar theGame{call, a1}; // a1, role 2,4,11,13
    const RegVar stillAlive{call, a0}; // a0, role 3
    const RegVar shellInfoAt{call, s0}; // s0, role 1
    const RegVar camerasOffset{call, s0}; // s0, role 2,4
    const RegVar secondInfoAt{call, s0}; // s0, role 3
    const RegVar levelInfoAt{call, s0}; // s0, role 5
    const RegVar selfShell{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x30}, {s2, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstCamera:
        goto firstCamera;
    case kFirstRestarted:
        goto firstRestarted;
    case kFirstOverCamera0:
        goto firstOverCamera0;
    case kFirstOverCamera1:
        goto firstOverCamera1;
    case kFirstOver:
        goto firstOver;
    case kSecondCamera:
        goto secondCamera;
    case kSecondRestarted:
        goto secondRestarted;
    case kSecondOverCamera0:
        goto secondOverCamera0;
    case kSecondOverCamera1:
        goto secondOverCamera1;
    case kWonDialog:
        goto wonDialog;
    case kModeDialog:
        goto modeDialog;
    case kFinal:
        goto final;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x30}, {s2, 0x20}});
    {
        const uint64_t thisShell = call.reg64(a0);
        const uint32_t shellInfo = static_cast<uint32_t>(thisShell) + 0x18000u;
        level = fieldAt<&ShellInfo::level>(shellInfo + 0x2354);
        how = call.reg64(a1);
        call.leave(v0, level);
        call.leave(v1, 0x14);
        call.leave64(a0, how);
        shellInfoAt = shellInfo;
        selfShell.setFull(thisShell);
        self = selfShell;
    }
    if (wide(level) == 0x14ull)
    {
        {
            const bool c = how != 1ull;
            call.leave(v0, sdata->game);
            if (c)
                goto notLoss;
        }
        {
            const uint32_t bossBase = call.reg(v0) + 0x1a8000u;
            health = fieldAt<&FinalBoss::health>(bossBase + 0x343c);
            call.leave(v0, bossBase);
            call.leave64(v1, 0x1a8000ull);
            call.leave(a0, health);
        }
        stillAlive = int64_t{0} < static_cast<int64_t>(wide(health));
        if (stillAlive.full() == 0)
            call.leave64(a1, 0);
        call.move(a0, a1);
    }
    call.leave(v0, 1);
    theGame = sdata->game;
    if (call.reg64(a0) != 1ull)
        goto notLoss;
    {
        f[1] = 0;
        const uint32_t gameHigh = theGame + 0x1b0000u;
        // type: gameHigh TheGame 0x1b0000
        viewVehicle = element<&TheGame::viewVehicle>(gameHigh + 0x3dd4);
        call.leave(v0, viewVehicle);
        call.leave(v1, gameHigh);
        call.leave(a0, 0x2d00);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
    call.leave(v0, call.reg(v1) + theGame);
    // type: v0 Vehicle
    health2 = as<Vehicle>(call.reg(v0))->health;
    f[0] = health2;
    bozo::fcompare(ctx, bozo::ps2f::le(health2, 0u));
    call.leave(v0, 0x140000);
    if (!bozo::fcond(ctx))
        goto second;
    // type: s0 ShellInfo 0x18000
    {
        const uint32_t playerLives = element<&ShellInfo::playerLives>(shellInfoAt + 0x2378);
        const uint64_t cameraOffset = call.reg64(v0) | 0xc0d0ull;
        const uint32_t camera0At = theGame + static_cast<uint32_t>(cameraOffset);
        const uint32_t playerLives6 = playerLives - 0x1;
        pov = element<&Camera::pov>(camera0At);
        // type: s0 ShellInfo 0x18000
        element<&ShellInfo::playerLives>(shellInfoAt + 0x2378) = playerLives6;
        call.leave(v0, pov);
        call.leave(v1, playerLives6);
        call.leave(a0, 6);
        call.leave(a2, camera0At);
    }
    if (wide(pov) == 6ull)
    {
        if (call.callGuest(8, kSetCameraPOV, kFirstCamera, {argIn64(a0, call.reg64(a2)), argIn(a1, 0), argIn(a2, 2)})) return;
    firstCamera:
        theGame = sdata->game;
    }
    {
        // type: s0 ShellInfo 0x18000
        playerLives2 = element<&ShellInfo::playerLives>(shellInfoAt + 0x2378);
        // type: s0 ShellInfo 0x18000
        const uint32_t gameMode = fieldAt<&ShellInfo::gameMode>(shellInfoAt + 0x235c);
        call.leave(v0, playerLives2);
        call.leave(v1, gameMode);
    }
    if (static_cast<int64_t>(wide(playerLives2)) > 0)
    {
        {
            const uint32_t restartGameHigh = theGame + 0x1b0000u;
            // type: restartGameHigh TheGame 0x1b0000
            viewVehicle2 = element<&TheGame::viewVehicle>(restartGameHigh + 0x3dd4);
            call.leave(v0, restartGameHigh);
            call.leave(v1, 0x2d00);
            call.leave(a0, viewVehicle2);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle2, 0x2d00u));
        if (call.callGuest(8, kPlayerInit, kFirstRestarted, {argIn(a0, call.reg(v0) + theGame)})) return;
    firstRestarted:
        {
            const uint32_t game = sdata->game;
            const uint32_t runningInfo = self + 0x18000u;
            fieldAt<&ShellInfo::gameRunning>(runningInfo + 0x2380) = 1u;
            call.leave(v0, runningInfo);
            call.leave(v1, 1);
            call.leave(a1, game);
        }
        goto second;
    }
    {
        firstOverCameras = call.reg(a1) + 0x14c0d0u;
        pov2 = element<&Camera::pov>(firstOverCameras);
        call.leave(v0, pov2);
        call.leave(a0, firstOverCameras);
        camerasOffset.setFull(0x14c0d0ull);
        call.leave(s2, 6);
    }
    if (wide(pov2) != 6ull)
    {
        call.leave(v0, element<&Camera::pov>(firstOverCameras + 0x4));
    }
    else
    {
        if (call.callGuest(8, kSetCameraPOV, kFirstOverCamera0, {argIn(a1, 0), argIn(a2, 2)})) return;
    firstOverCamera0:
        {
            const uint32_t game2 = sdata->game;
            const uint32_t overCameras0 = game2 + camerasOffset;
            // type: overCameras0 TheGame 0x14c0d0
            const uint32_t secondPov = element<&TheGame::camera>(overCameras0).pov[1];
            call.leave(v0, secondPov);
            call.leave(a0, overCameras0);
            call.leave(a1, game2);
        }
    }
    {
        const bool c = call.reg64(v0) != call.reg64(s2);
        call.leave(v0, 0x10000);
        if (c)
            goto firstOverDialog;
    }
    if (call.callGuest(8, kSetCameraPOV, kFirstOverCamera1, {argIn(a1, 1), argIn(a2, 2)})) return;
firstOverCamera1:
    call.leave(v0, 0x10000);
firstOverDialog:
    {
        const uint64_t partOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t livesInfo = self + static_cast<uint32_t>(partOffset);
        // type: livesInfo ShellInfo 0x18000
        element<&ShellInfo::playerLives>(livesInfo + 0x2370) = 0;
        call.leave(v0, livesInfo);
        if (call.callGuest(8, kDisplayDialog, kFirstOver, {argIn(a0, 1)})) return;
    }
firstOver:
    theGame = sdata->game;
second:
    {
        const uint32_t gameHighSecond = theGame + 0x1b0000u;
        f[1] = 0;
        // type: gameHighSecond TheGame 0x1b0000
        viewVehicle3 = element<&TheGame::viewVehicle>(gameHighSecond + 0x3dd8);
        call.leave(v0, viewVehicle3);
        call.leave(v1, gameHighSecond);
        call.leave(a0, 0x2d00);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewVehicle3, 0x2d00u));
    call.leave(v0, call.reg(v1) + theGame);
    // type: v0 Vehicle
    health3 = as<Vehicle>(call.reg(v0))->health;
    f[0] = health3;
    bozo::fcompare(ctx, bozo::ps2f::le(health3, 0u));
    call.leave(v0, 0x10000);
    if (!bozo::fcond(ctx))
        goto restoreRa;
    {
        const uint64_t partOffset2 = call.reg64(v0) | 0x8000ull;
        const uint32_t secondInfo = self + static_cast<uint32_t>(partOffset2);
        const uint32_t camerasForSecond = theGame + 0x14c0d0u;
        // type: secondInfo ShellInfo 0x18000
        const uint32_t playerLives3 = element<&ShellInfo::playerLives>(secondInfo + 0x2378);
        pov3 = element<&Camera::pov>(camerasForSecond + 0x4);
        const uint32_t playerLives5 = playerLives3 - 0x1;
        element<&ShellInfo::playerLives>(secondInfo + 0x2378) = playerLives5;
        call.leave(v0, playerLives5);
        call.leave(v1, pov3);
        call.leave(a0, 6);
        call.leave(a2, camerasForSecond);
        secondInfoAt = secondInfo;
    }
    if (wide(pov3) == 6ull)
    {
        if (call.callGuest(8, kSetCameraPOV, kSecondCamera, {argIn64(a0, call.reg64(a2)), argIn(a1, 1), argIn(a2, 2)})) return;
    secondCamera:
        theGame = sdata->game;
    }
    {
        // type: s0 ShellInfo 0x18000
        playerLives4 = element<&ShellInfo::playerLives>(secondInfoAt + 0x2378);
        // type: s0 ShellInfo 0x18000
        const uint32_t gameMode2 = fieldAt<&ShellInfo::gameMode>(secondInfoAt + 0x235c);
        call.leave(v0, playerLives4);
        call.leave(v1, gameMode2);
    }
    if (static_cast<int64_t>(wide(playerLives4)) > 0)
    {
        {
            const uint32_t restartGameHigh2 = theGame + 0x1b0000u;
            // type: restartGameHigh2 TheGame 0x1b0000
            viewVehicle4 = element<&TheGame::viewVehicle>(restartGameHigh2 + 0x3dd8);
            call.leave(v0, restartGameHigh2);
            call.leave(v1, 0x2d00);
            call.leave(a0, viewVehicle4);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle4, 0x2d00u));
        if (call.callGuest(8, kPlayerInit, kSecondRestarted, {argIn(a0, call.reg(v0) + theGame)})) return;
    secondRestarted:
        {
            const uint32_t runningInfo2 = self + 0x18000u;
            fieldAt<&ShellInfo::gameRunning>(runningInfo2 + 0x2380) = 1u;
            call.leave(v0, runningInfo2);
            call.leave(v1, 1);
        }
        goto restoreRa;
    }
    {
        secondOverCameras = call.reg(a1) + 0x14c0d0u;
        pov4 = element<&Camera::pov>(secondOverCameras);
        call.leave(v0, pov4);
        call.leave(a0, secondOverCameras);
        camerasOffset.setFull(0x14c0d0ull);
        call.leave(s2, 6);
    }
    if (wide(pov4) != 6ull)
    {
        call.leave(v0, element<&Camera::pov>(secondOverCameras + 0x4));
    }
    else
    {
        if (call.callGuest(8, kSetCameraPOV, kSecondOverCamera0, {argIn(a1, 0), argIn(a2, 2)})) return;
    secondOverCamera0:
        {
            const uint32_t game3 = sdata->game;
            const uint32_t overCameras1 = game3 + camerasOffset;
            // type: overCameras1 TheGame 0x14c0d0
            const uint32_t secondPov2 = element<&TheGame::camera>(overCameras1).pov[1];
            call.leave(v0, secondPov2);
            call.leave(a0, overCameras1);
            call.leave(a1, game3);
        }
    }
    {
        const bool c = call.reg64(v0) != call.reg64(s2);
        call.leave(v0, 0x10000);
        if (c)
            goto secondOverDialog;
    }
    if (call.callGuest(8, kSetCameraPOV, kSecondOverCamera1, {argIn(a1, 1), argIn(a2, 2)})) return;
secondOverCamera1:
    call.leave(v0, 0x10000);
secondOverDialog:
    {
        const uint64_t partOffset3 = call.reg64(v0) | 0x8000ull;
        const uint32_t livesInfo2 = self + static_cast<uint32_t>(partOffset3);
        // type: livesInfo2 ShellInfo 0x18000
        element<&ShellInfo::playerLives>(livesInfo2 + 0x2374) = 0;
        call.leave(v0, livesInfo2);
        call.leave(a0, 1);
    }
    finish();
    call.jumpOriginal(0x163500);
    return;
notLoss:
    call.leave(v0, 3);
    if (call.reg64(a0) != 0)
        goto notWon;
    {
        const uint32_t levelInfo = self + 0x18000u;
        level2 = fieldAt<&ShellInfo::level>(levelInfo + 0x2354);
        const uint32_t level2Below21 = wide(level2) < 0x15ull;
        call.leave(v0, level2Below21);
        call.leave(v1, 0x14);
        call.leave(a0, level2);
        levelInfoAt = levelInfo;
    }
    if (wide(level2) != 0x14ull)
    {
        if (call.callGuest(8, kDisplayDialog, kWonDialog, {argIn(a0, 2)})) return;
    wonDialog:
        // type: s0 ShellInfo 0x18000
        {
            const uint32_t level3 = fieldAt<&ShellInfo::level>(levelInfoAt + 0x2354);
            const uint32_t level3Below21 = wide(level3) < 0x15ull;
            call.leave(v0, level3Below21);
            call.leave(a0, level3);
        }
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto final;
    }
    {
        const uint32_t modeOffset = call.reg(a0) << 2;
        const uint32_t modeTable = call.reg(v0) + 0x7bc0;
        const uint32_t modeEntryAt = modeOffset + modeTable;
        evaluateTwoPlayerCoopStatusJumps = element<&GameConst::evaluateTwoPlayerCoopStatusJumps>(modeEntryAt);
        call.leave(v0, modeTable);
        call.leave(v1, modeEntryAt);
        call.leave(a0, evaluateTwoPlayerCoopStatusJumps);
    }
    {
        const uint32_t target = evaluateTwoPlayerCoopStatusJumps;
        switch (target) { case 0x16054c: goto toModeDialog; case 0x16053c: goto mode1; case 0x160580: goto toMode14; case 0x16055c: goto toModeE; case 0x1605b0: goto final; case 0x160574: goto toMode4; case 0x160568: goto toMode3; case 0x160598: goto mode14; default: break; }
        call.jumpGuest(target);
        return;
    }
mode1:
    {
        const uint32_t mode1Info = self + 0x18000u;
        fieldAt<&ShellInfo::storyBeaten>(mode1Info + 0x2308) = 0;
        call.leave(v0, mode1Info);
    }
toModeDialog:
    if (call.callGuest(8, kDisplayDialog, kModeDialog, {argIn(a0, 0xf)})) return;
modeDialog:
    call.leave(v0, 0x10000);
    goto checkFinal;
toModeE:
    call.leave(v0, 0x10000);
    call.leave(v1, 0xe);
    goto setMode;
toMode3:
    call.leave(v0, 0x10000);
    call.leave(v1, 3);
    goto setMode;
toMode4:
    call.leave(v0, 0x10000);
    call.leave(v1, 4);
    goto setMode;
toMode14:
    call.leave(v0, 0x10000);
    call.leave(v1, 0x14);
setMode:
    {
        const uint64_t partOffset4 = call.reg64(v0) | 0x8000ull;
        const uint32_t setInfo = self + static_cast<uint32_t>(partOffset4);
        fieldAt<&ShellInfo::level>(setInfo + 0x2354) = call.reg(v1);
        call.leave(v0, setInfo);
    }
    goto final;
mode14:
    {
        const uint32_t mode14Info = self + 0x18000u;
        fieldAt<&ShellInfo::storyBeaten>(mode14Info + 0x2308) = 1u;
        call.leave(v0, mode14Info);
        call.leave(v1, 1);
    }
    if (call.callGuest(8, kSndStopAllSounds, kFinal)) return;
final:
    call.leave(v0, 0x10000);
checkFinal:
    {
        const uint64_t partOffset5 = call.reg64(v0) | 0x8000ull;
        const uint32_t beatenInfo = self + static_cast<uint32_t>(partOffset5);
        storyBeaten = fieldAt<&ShellInfo::storyBeaten>(beatenInfo + 0x2308);
        const uint64_t savedRa = as<ShellEvaluateTwoPlayerCoopStatusFrame>(call.sp())->savedRa;
        storyInfo = beatenInfo;
        call.leave(v1, 1);
        call.leave(a0, storyBeaten);
        call.leave64(ra, savedRa);
    }
    if (wide(storyBeaten) != 1ull)
        goto done;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::backFromGame>(storyInfo + 0x2364) = call.reg(a0);
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(storyInfo + 0x2380) = 0;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(storyInfo + 0x2384) = 0;
    goto done;
notWon:
    call.leave64(ra, as<ShellEvaluateTwoPlayerCoopStatusFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != storyInfo.full())
        goto done;
    {
        const uint32_t flagsInfo = self + 0x18000u;
        fieldAt<&ShellInfo::stayInGame>(flagsInfo + 0x2384) = 0;
        fieldAt<&ShellInfo::gameRunning>(flagsInfo + 0x2380) = 0;
        call.leave(v0, flagsInfo);
    }
restoreRa:
    call.leave64(ra, as<ShellEvaluateTwoPlayerCoopStatusFrame>(call.sp())->savedRa);
done:
    call.leave64(s2, as<ShellEvaluateTwoPlayerCoopStatusFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ShellEvaluateTwoPlayerCoopStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluateTwoPlayerCoopStatusFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x160248, 0x160310u, 0x160340u, 0x160384u, 0x1603a4u, 0x1603bcu, 0x16042cu, 0x16045cu, 0x16049cu, 0x1604bcu, 0x160514u, 0x160554u, 0x1605b0u);
TMB_WAITS(0x160248);

// void Shell::EvaluateMultiPlayerBattleStatus(int how): the players' scores (shell + 0x18000 + 0x2330 + i * 4) and
// lives (+0x2340 + i * 4) saved to sp and sp + 0x10 for the players (+0x2360). how 1: for each player i, a dead one
// (vehicle health +0x3f4 <= 0; the vehicle game + 0x1b3dd4 + i * 4, 0x2d00 each) with lives left (+0x2378 in play kind
// 4, else +0x2370 + i * 4) loses one and the deaths (this + 0x1a330 + 0x10 + i * 4) count up; a living one counts at
// this + 0x1a330 + i * 4, the survivors counted (s7) and the last noted (sp + 0x20); a camera in mode 6 reset
// (setCameraPOV). One survivor: the round won at the score to win by match type (+0x2398: 3 -> 2, 5 -> 3, 7 -> 4, else
// 9999) by neither player (+0x2330, +0x2334) gives displayDialog(5) unless match type 0; otherwise the next level by
// +0x239c: 1 a random player other than the survivor (mathfRand(0, players - 1) until different), 2 a random one, 3
// (+0x23a4 + 1) mod players (the divide traps on 0 players), 0 the survivor; into +0x23a4, then displayDialog(7). No
// survivor: the scores and lives restored from sp and displayDialog(6). how 3: +0x2380 and +0x2384 cleared. s0 the
// index, s1 this + 0x1a330 + i * 4, s2 i * 4, s3 0x18000, s4 this, s5 0x2d00, s6 0x1b0000, s7 the survivors, fp this +
// 0x18000, f20 0, t3 shell.
TMB_ROUTINE(0x160610, "EvaluateMultiPlayerBattleStatus__5Shelli", calls, none)
{
    uint32_t health;
    uint32_t health2;
    uint32_t survivor;
    uint32_t numPlayers8;
    uint32_t scoreInfo;
    uint32_t game;
    uint32_t nextChooserRule;
    uint32_t numPlayers;
    uint32_t numPlayers3;
    uint32_t numPlayers6;
    uint32_t pov;
    uint32_t chooserInfo;
    uint32_t twoPlayerBestOf;
    uint32_t twoPlayerBestOf2;
    uint32_t morePlayers;
    uint32_t score1BelowWin;
    uint32_t score2BelowWin;
    uint32_t moreToRestore;
    uint32_t moreToSave;
    uint32_t viewVehicle;
    uint32_t viewVehicle2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kDisplayDialog = 0x163500, kMathfRand = 0x1dc248, kCameraReset = 0x1607e0, kRoundDialog = 0x160884, kDrawnOther = 0x1608e4, kDrawn = 0x160918, kNextDialog = 0x160944, kDrawDialog = 0x1609c4, kSave = 0x160678, kPlayer = 0x160708, kDrawOther = 0x1608d8, kRestore = 0x160978
    };
    const RegVar selfInfo{call, v1}; // v1, role 6
    const RegVar restoreOffset{call, v1}; // v1, role 22
    const RegVar theGame{call, a1}; // a1, role 3
    const RegVar winsNeeded{call, a1}; // a1, role 9
    const RegVar theShell{call, t2}; // t2, role 1
    const RegVar playerNumber{call, s0}; // s0, role 1,2,3,4,6,7
    const RegVar chooserInfoAt{call, s0}; // s0, role 5
    const RegVar shellPartOffset{call, s3}; // s3, role 1
    const RegVar selfShell{call, s4}; // s4, role 1
    const RegVar vehicleSize{call, s5}; // s5, role 1
    const RegVar gameHighPart{call, s6}; // s6, role 1
    const RegVar battleInfoAt{call, fp}; // fp, role 1
    const RegVar playerStatsAt{call, s1}; // s1
    const RegVar playerSlotOffset{call, s2}; // s2
    const RegVar survivorCount{call, s7}; // s7
    const RegVar shellBase{call, t3}; // t3
    uint32_t statsCursor = playerStatsAt; // what s1 holds (a resume re-enters here)
    uint32_t playerOffset = playerSlotOffset; // what s2 holds (a resume re-enters here)
    uint32_t shellInfoOffset = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t vehicleStride = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t gameHighOffset = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t battleInfoSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t index = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t survivors = survivorCount; // what s7 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kSave:
        goto save;
    case kPlayer:
        goto player;
    case kCameraReset:
        goto cameraReset;
    case kRoundDialog:
        goto roundDialog;
    case kDrawOther:
        goto drawOther;
    case kDrawnOther:
        goto drawnOther;
    case kDrawn:
        goto drawn;
    case kNextDialog:
        goto nextDialog;
    case kRestore:
        goto restore;
    case kDrawDialog:
        goto drawDialog;
    default:
        return;
    }
    call.open64(0xe0, {{s7, 0xa0}, {s4, 0x70}, {s0, 0x30}, {ra, 0xc0}, {fp, 0xb0}, {s6, 0x90}, {s5, 0x80}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}});
    {
        const uint32_t shell = sdata->shell;
        const uint32_t shellInfo = shell + 0x18000u;
        const uint64_t thisShell = call.reg64(a0);
        const uint64_t how = call.reg64(a1);
        as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedF20 = f[20];
        numPlayers = fieldAt<&ShellInfo::numPlayers>(shellInfo + 0x2360);
        as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->survivor = 0;
        call.leave(v0, shellInfo);
        call.leave(v1, numPlayers);
        theShell = shell;
        shellBase = shell;
        call.leave64(t4, how);
        playerNumber = 0;
        index = playerNumber;
        selfShell.setFull(thisShell);
        self = selfShell;
        survivorCount = 0;
        survivors = survivorCount;
    }
    if (static_cast<int64_t>(wide(numPlayers)) > 0)
    {
        call.leave(t1, call.sp() + offsetof(ShellEvaluateMultiPlayerBattleStatusFrame, savedLives));
        call.leave(a1, 0x10000);
        while (true)
        {
    save:
            {
                const uint32_t playerWordOffset = index << 2;
                const uint64_t partOffset = call.reg64(a1) | 0x8000ull;
                const uint32_t savedScoreAt = call.sp() + playerWordOffset;
                const uint32_t thisInfo = self + static_cast<uint32_t>(partOffset);
                // type: playerSlotInfo ShellInfo 0x18000
                const uint32_t savedDeathsAt = call.reg(t1) + playerWordOffset;
                const uint32_t playerSlotInfo = thisInfo + playerWordOffset;
                const uint32_t globalInfo = theShell + static_cast<uint32_t>(partOffset);
                const uint32_t playerScore = element<&ShellInfo::playerScore>(playerSlotInfo + 0x2330);
                const uint32_t playerDeaths = element<&ShellInfo::playerDeaths>(playerSlotInfo + 0x2340);
                const uint32_t nextIndex = index + 1;
                call.write<uint32_t>(savedScoreAt, playerScore);
                call.write<uint32_t>(savedDeathsAt, playerDeaths);
                const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(globalInfo + 0x2360);
                moreToSave = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(wide(numPlayers2));
                call.leave(v0, moreToSave);
                call.leave(v1, playerSlotInfo);
                call.leave(a0, playerDeaths);
                call.leave(a1, 0x10000);
                call.leave(a2, playerScore);
                call.leave(a3, savedDeathsAt);
                call.leave(t0, savedScoreAt);
                playerNumber = nextIndex;
                index = playerNumber;
            }
            if (wide(moreToSave) == 0)
                break;
            if (call.checkpoint(32, kSave)) return;
        }
    }
    {
        const bool c = call.reg64(t4) != 1ull;
        call.leave(v0, 3);
        if (c)
            goto notDeath;
    }
    {
        const uint32_t countInfo = theShell + 0x18000u;
        numPlayers3 = fieldAt<&ShellInfo::numPlayers>(countInfo + 0x2360);
        call.leave(v0, countInfo);
        call.leave(v1, numPlayers3);
        playerNumber = 0;
        index = playerNumber;
    }
    if (static_cast<int64_t>(wide(numPlayers3)) <= 0)
        goto counted;
    {
        zero = 0;
        const uint32_t battleInfo = self + 0x18000u;
        const uint32_t statsBase = self + 0x1a330u;
        playerStatsAt = statsBase;
        statsCursor = playerStatsAt;
        playerSlotOffset = 0;
        playerOffset = playerSlotOffset;
        shellPartOffset.setFull(0x18000ull);
        shellInfoOffset = shellPartOffset;
        vehicleSize = 0x2d00;
        vehicleStride = vehicleSize;
        gameHighPart = 0x1b0000;
        gameHighOffset = gameHighPart;
        battleInfoAt = battleInfo;
        battleInfoSaved = battleInfoAt;
    }
player:
    {
        game = sdata->game;
        const uint32_t gameHigh = game + gameHighOffset;
        // type: viewVehicleAt TheGame 0x1b0000
        const uint32_t viewVehicleAt = gameHigh + playerOffset;
        viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt + 0x3dd4);
        call.leave(v0, viewVehicleAt);
        call.leave(v1, viewVehicle);
        theGame = game;
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle, vehicleStride));
    call.leave(v1, call.reg(v0) + game);
    health = as<Vehicle>(call.reg(v1))->health;
    f[0] = health;
    bozo::fcompare(ctx, bozo::ps2f::le(health, zero));
    selfInfo = self + shellInfoOffset;
    // type: v1 ShellInfo 0x18000
    if (!bozo::fcond(ctx))
        goto alive;
    call.leave(a0, 4);
    call.leave(v0, fieldAt<&ShellInfo::gameMode>(selfInfo + 0x235c));
    {
        const bool c = call.reg64(v0) != 4ull;
        call.leave(v0, selfInfo + playerOffset);
        if (!c)
        {
            call.leave(v0, element<&ShellInfo::playerLives>(selfInfo + 0x2378));
            goto loseLife;
        }
    }
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x2370));
loseLife:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, battleInfoSaved + 0x2370);
        if (!c)
        {
            const uint32_t playerLivesAt = call.reg(v0) + playerOffset;
            const uint32_t playerLives = element<&ShellInfo::playerLives>(playerLivesAt);
            const uint32_t playerLives2 = playerLives - 0x1;
            element<&ShellInfo::playerLives>(playerLivesAt) = playerLives2;
            const uint32_t playerDeaths2 = element<&ShellInfo::playerDeaths>(statsCursor + 0x10);
            const uint32_t playerDeaths3 = playerDeaths2 + 1;
            element<&ShellInfo::playerDeaths>(statsCursor + 0x10) = playerDeaths3;
            call.leave(a0, playerDeaths3);
        }
    }
alive:
    {
        const uint32_t aliveGameHigh = theGame + gameHighOffset;
        // type: aliveVehicleAt TheGame 0x1b0000
        const uint32_t aliveVehicleAt = aliveGameHigh + playerOffset;
        viewVehicle2 = element<&TheGame::viewVehicle>(aliveVehicleAt + 0x3dd4);
        call.leave(v0, aliveVehicleAt);
        call.leave(v1, viewVehicle2);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle2, vehicleStride));
    call.leave(v1, call.reg(v0) + theGame);
    health2 = as<Vehicle>(call.reg(v1))->health;
    f[0] = health2;
    bozo::fcompare(ctx, bozo::ps2f::lt(zero, health2));
    call.leave(v0, 0x140000);
    if (bozo::fcond(ctx))
    {
        const uint32_t playerScore2 = element<&ShellInfo::playerScore>(statsCursor);
        const uint32_t survivorsNext = survivors + 1;
        as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->survivor = index;
        const uint32_t playerScore6 = playerScore2 + 1;
        element<&ShellInfo::playerScore>(statsCursor) = playerScore6;
        call.leave(v0, 0x140000);
        survivorCount = survivorsNext;
        survivors = survivorCount;
    }
    {
        const uint64_t cameraOffset = call.reg64(v0) | 0xc0d0ull;
        const uint32_t cameras = theGame + static_cast<uint32_t>(cameraOffset);
        const uint32_t playerCamera = cameras + playerOffset;
        pov = element<&Camera::pov>(playerCamera);
        const uint32_t nextInfo = shellBase + shellInfoOffset;
        call.leave(v0, pov);
        call.leave(v1, nextInfo);
        call.leave(a0, 6);
        call.leave(a1, cameras);
    }
    if (wide(pov) == 6ull)
    {
        if (call.callGuest(8, kSetCameraPOV, kCameraReset, {argIn64(a0, call.reg64(a1)), argIn(a2, 2), argIn64(a1, playerNumber.full())})) return;
    cameraReset:
        {
            const uint32_t shell2 = sdata->shell;
            const uint32_t resetInfo = shell2 + shellInfoOffset;
            call.leave(v1, resetInfo);
            shellBase = shell2;
        }
    }
    // type: v1 ShellInfo 0x18000
    {
        const uint32_t indexNext = index + 1;
        const uint32_t numPlayers4 = fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360);
        const uint32_t nextStatsAt = statsCursor + 4;
        morePlayers = static_cast<int64_t>(wide(indexNext)) < static_cast<int64_t>(wide(numPlayers4));
        const uint32_t nextPlayerOffset = playerOffset + 4;
        call.leave(v0, morePlayers);
        playerNumber = indexNext;
        index = playerNumber;
        playerStatsAt = nextStatsAt;
        statsCursor = playerStatsAt;
        playerSlotOffset = nextPlayerOffset;
        playerOffset = playerSlotOffset;
    }
    if (wide(morePlayers) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
counted:
    {
        const bool c = survivorCount.full() != 1ull;
        call.leave(v0, 0x10000);
        if (c)
            goto noSurvivor;
    }
    {
        const uint64_t partOffset2 = call.reg64(v0) | 0x8000ull;
        const uint32_t bestOfInfo = self + static_cast<uint32_t>(partOffset2);
        twoPlayerBestOf = fieldAt<&ShellInfo::twoPlayerBestOf>(bestOfInfo + 0x2398);
        call.leave(v0, 5);
        call.leave(v1, 3);
        call.leave(a0, twoPlayerBestOf);
    }
    if (wide(twoPlayerBestOf) == 3ull)
    {
        call.leave(a1, 2);
    }
    else
    {
        call.leave(a1, 3);
        if (wide(twoPlayerBestOf) != 5ull)
        {
            call.leave64(v1, wide(twoPlayerBestOf) ^ 0x7ull);
            call.leave(a1, 0x270f);
            call.leave(v0, 4);
            if (call.reg64(v1) == 0)
                winsNeeded.setFull(4ull);
        }
    }
    {
        scoreInfo = self + 0x18000u;
        twoPlayerBestOf2 = fieldAt<&ShellInfo::twoPlayerBestOf>(scoreInfo + 0x2398);
        call.leave(v0, 0x10000);
        call.leave(v1, twoPlayerBestOf2);
        call.leave(a0, scoreInfo);
    }
    if (wide(twoPlayerBestOf2) != 0)
    {
        // type: a0 ShellInfo 0x18000
        {
            const uint32_t playerScore3 = element<&ShellInfo::playerScore>(scoreInfo + 0x2330);
            score1BelowWin = static_cast<int64_t>(wide(playerScore3)) < static_cast<int64_t>(winsNeeded.full());
            call.leave(v0, score1BelowWin);
        }
        if (wide(score1BelowWin) != 0)
        {
            // type: a0 ShellInfo 0x18000
            {
                const uint32_t playerScore4 = element<&ShellInfo::playerScore>(scoreInfo + 0x2334);
                score2BelowWin = static_cast<int64_t>(wide(playerScore4)) < static_cast<int64_t>(winsNeeded.full());
            }
            {
                const bool c = wide(score2BelowWin) != 0;
                call.leave(v0, 0x10000);
                if (c)
                    goto nextLevel;
            }
        }
        if (call.callGuest(8, kDisplayDialog, kRoundDialog, {argIn(a0, 5)})) return;
    roundDialog:
        call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
        goto done;
    }
nextLevel:
    {
        const uint64_t partOffset3 = call.reg64(v0) | 0x8000ull;
        chooserInfo = self + static_cast<uint32_t>(partOffset3);
        nextChooserRule = fieldAt<&ShellInfo::nextChooserRule>(chooserInfo + 0x239c);
        call.leave64(v0, partOffset3);
        call.leave(v1, 1);
        call.leave(a0, nextChooserRule);
        chooserInfoAt = chooserInfo;
        index = chooserInfoAt;
    }
    if (wide(nextChooserRule) == 1ull)
    {
        call.leave(a1, fieldAt<&ShellInfo::numPlayers>(chooserInfo + 0x2360));
    }
    else
    {
        call.leave(v0, static_cast<int64_t>(wide(nextChooserRule)) < 2);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, 2);
            if (!c)
            {
                {
                    const bool c = wide(nextChooserRule) == 0;
                    call.leave(a0, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->survivor);
                    if (c)
                        goto setNext;
                }
                 goto toNextDialog;
            }
        }
        {
            const bool c = call.reg64(a0) == call.reg64(v0);
            call.leave(v0, 3);
            if (c)
                goto random;
        }
        if (call.reg64(a0) == call.reg64(v0))
        {
            call.leave(v0, fieldAt<&ShellInfo::roundWinner>(index + 0x23a4));
            goto rotate;
        }
         goto toNextDialog;
    }
drawOther:
    if (call.callGuest(8, kMathfRand, kDrawnOther, {argIn(a0, 0), argIn(a1, call.reg(a1) - 0x1)})) return;
drawnOther:
    call.move(a1, v0);
    survivor = as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->survivor;
    call.leave(v0, survivor);
    if (call.reg64(a1) != wide(survivor))
    {
        call.leave(a1, fieldAt<&ShellInfo::numPlayers>(index + 0x2360));
        if (call.checkpoint(32, kDrawOther)) return;
        goto drawOther;
    }
    {
        const uint32_t winnerInfo = self + 0x18000u;
        fieldAt<&ShellInfo::roundWinner>(winnerInfo + 0x23a4) = call.reg(a1);
        call.leave(v0, winnerInfo);
    }
    goto toNextDialog;
random:
    {
        const uint32_t numPlayers5 = fieldAt<&ShellInfo::numPlayers>(index + 0x2360);
        const uint32_t high = numPlayers5 - 0x1;
        if (call.callGuest(8, kMathfRand, kDrawn, {argIn(a0, 0), argIn(a1, high)})) return;
    }
drawn:
    fieldAt<&ShellInfo::roundWinner>(index + 0x23a4) = call.reg(v0);
    goto toNextDialog;
rotate:
    numPlayers8 = fieldAt<&ShellInfo::numPlayers>(index + 0x2360);
    call.leave(v1, numPlayers8);
    call.leave(v0, call.reg(v0) + 1);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), numPlayers8);
    if (wide(numPlayers8) == 0)
    {
        ctx->pc = 0x160930;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    call.leave64(a0, ctx->hi);
setNext:
    fieldAt<&ShellInfo::roundWinner>(index + 0x23a4) = call.reg(a0);
toNextDialog:
    if (call.callGuest(8, kDisplayDialog, kNextDialog, {argIn(a0, 7)})) return;
nextDialog:
    call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
noSurvivor:
    call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
    if (survivorCount.full() != 0)
        goto done;
    {
        const uint32_t restoreCountInfo = shellBase + 0x18000u;
        numPlayers6 = fieldAt<&ShellInfo::numPlayers>(restoreCountInfo + 0x2360);
        call.leave(v0, restoreCountInfo);
        call.leave(v1, numPlayers6);
        playerNumber = 0;
        index = playerNumber;
    }
    if (static_cast<int64_t>(wide(numPlayers6)) > 0)
    {
        call.leave(t1, call.sp() + offsetof(ShellEvaluateMultiPlayerBattleStatusFrame, savedLives));
        restoreOffset = 0u << 2;
        while (true)
        {
    restore:
            {
                const uint32_t savedScoreFrom = call.sp() + restoreOffset;
                const uint32_t playerScore5 = call.read<uint32_t>(savedScoreFrom);
                const uint32_t restoreInfo = self + 0x18000u;
                // type: restoreSlotInfo ShellInfo 0x18000
                const uint32_t restoreSlotInfo = restoreInfo + restoreOffset;
                const uint32_t savedDeathsFrom = call.reg(t1) + restoreOffset;
                element<&ShellInfo::playerScore>(restoreSlotInfo + 0x2330) = playerScore5;
                const uint32_t restoreGlobalInfo = shellBase + 0x18000u;
                const uint32_t restoreNextIndex = index + 1;
                const uint32_t playerDeaths4 = call.read<uint32_t>(savedDeathsFrom);
                element<&ShellInfo::playerDeaths>(restoreSlotInfo + 0x2340) = playerDeaths4;
                const uint32_t numPlayers7 = fieldAt<&ShellInfo::numPlayers>(restoreGlobalInfo + 0x2360);
                moreToRestore = static_cast<int64_t>(wide(restoreNextIndex)) < static_cast<int64_t>(wide(numPlayers7));
                const uint32_t restoreNextOffset = restoreNextIndex << 2;
                call.leave(v0, moreToRestore);
                call.leave(v1, restoreNextOffset);
                call.leave(a0, restoreSlotInfo);
                call.leave(a1, restoreGlobalInfo);
                call.leave(a2, playerScore5);
                call.leave(a3, savedDeathsFrom);
                playerNumber = restoreNextIndex;
                index = playerNumber;
            }
            if (wide(moreToRestore) == 0)
                break;
            if (call.checkpoint(32, kRestore)) return;
        }
    }
    if (call.callGuest(8, kDisplayDialog, kDrawDialog, {argIn(a0, 6)})) return;
drawDialog:
    call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
notDeath:
    call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
    if (call.reg64(t4) == call.reg64(v0))
    {
        const uint32_t flagsInfo = self + 0x18000u;
        fieldAt<&ShellInfo::stayInGame>(flagsInfo + 0x2384) = 0;
        fieldAt<&ShellInfo::gameRunning>(flagsInfo + 0x2380) = 0;
        call.leave(v0, flagsInfo);
    }
done:
    call.leave64(fp, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedFp);
    survivorCount.setFull(as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS3);
    playerSlotOffset.setFull(as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS2);
    playerStatsAt.setFull(as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS0);
    f[20] = as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x160610, 0x160678u, 0x160708u, 0x1607e0u, 0x160884u, 0x1608d8u, 0x1608e4u, 0x160918u, 0x160944u, 0x160978u, 0x1609c4u);
TMB_WAITS(0x160610);

// void Shell::Evaluate34PlayerBattleStatus(int how): the 3/4-player battle. sp: two words cleared (memset 8), the
// last team standing (sp + 0x14) -1. how 1 or 4: for each player (shell + 0x18000 + 0x2360): without teams (+0x230c
// clear) a player whose vehicle's byte +0x2108 is under the kills to win (+0x2310) is noted at sp + 0x14; with teams a
// dead one (health +0x3f4 <= 0) whose team (+0x2320 + i * 4) is not yet out (sp + team * 4) loses a life (+0x2370 + i
// * 4; below 0 its team kept at +0x2350), and each other living player of the team (same +0x2320) loses one too, its
// vehicle healed (Vehicle::restoreHealth(1.0f)). Then: without teams and no one noted, how 1 restarts each dead player
// (Player::init, +0x2380 = 1, its camera in mode 6 reset: setCameraPOV); a noted player or how 4 gives displayDialog(9).
// With teams a losing team (+0x2350 >= 0) resets every camera in mode 6 and displayDialog(0xa); else each dead player
// restarts as above. how 3: +0x2380 and +0x2384 cleared. fp this, s0 the other player / i * 4, s1 the player, s2 the
// next or game + 0x14c0d0, s3 the team or 0x18000, s4 0x18000 or this + 0x18000, s5 this + 0x18000 or 6, s6 0x2d00 or
// 1, s7 0x1b0000 or 0x2d00, f20 0.
TMB_ROUTINE(0x160a18, "Evaluate34PlayerBattleStatus__5Shelli", calls, none)
{
    uint32_t health;
    uint32_t health2;
    uint32_t health3;
    uint32_t health4;
    uint32_t how;
    uint32_t noted2;
    uint32_t teamOut;
    uint32_t dmInfo;
    uint32_t playerWordOffset;
    uint32_t fourPlayerDmMode2;
    uint32_t game;
    uint32_t game2;
    uint32_t killsToWin;
    uint32_t numPlayers;
    uint32_t numPlayers2;
    uint32_t numPlayers5;
    uint32_t playerTeam2;
    uint32_t pov;
    uint32_t pov2;
    uint32_t pov3;
    uint32_t moreTeammates;
    uint32_t morePlayers;
    uint32_t moreToRestart;
    uint32_t moreCameras;
    uint32_t moreTeamRestarts;
    uint32_t belowKillsToWin;
    uint32_t playerLives3;
    uint32_t viewVehicle;
    uint32_t viewVehicle2;
    uint32_t viewVehicle3;
    uint32_t viewVehicle4;
    uint32_t viewVehicle5;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kPlayerInit = 0x1566f8, kDisplayDialog = 0x163500, kVehicleRestoreHealth = 0x1ae0c8, kMemset = 0x21d0b8, kCleared = 0x160a68, kHealed = 0x160bdc, kRestarted = 0x160cbc, kRestartCamera = 0x160ce4, kOverDialog = 0x160d14, kTeamCamera = 0x160d6c, kTeamDialog = 0x160d90, kTeamRestarted = 0x160e04, kTeamRestartCamera = 0x160e2c, kTeammate = 0x160b70, kPlayer = 0x160ab8, kRestart = 0x160c88, kCamera = 0x160d48, kTeamRestart = 0x160dd0
    };
    const RegVar theGame{call, a0}; // a0, role 10,20
    const RegVar mateIndex{call, s0}; // s0, role 1
    const RegVar restartWordOffset{call, s0}; // s0, role 3
    const RegVar cameraInfoOffset{call, s0}; // s0, role 4
    const RegVar teamWordOffset{call, s0}; // s0, role 5
    const RegVar camerasOffset{call, s2}; // s2, role 5,6,7
    const RegVar deadPlayerTeam{call, s3}; // s3, role 1
    const RegVar restartInfoOffset{call, s3}; // s3, role 2,4
    const RegVar infoOffset{call, s4}; // s4, role 1
    const RegVar restartInfoAt{call, s4}; // s4, role 2
    const RegVar teamRestartInfoAt{call, s4}; // s4, role 3
    const RegVar thisInfoAt{call, s5}; // s5, role 1
    const RegVar vehicleSize{call, s6}; // s6, role 1
    const RegVar gameHighPart{call, s7}; // s7, role 1
    const RegVar restartVehicleSize{call, s7}; // s7, role 2,3
    const RegVar selfShell{call, fp}; // fp, role 1
    const RegVar gameHighOffset{call, fp}; // fp, role 2,3
    const RegVar mateOffset{call, a3}; // a3
    const RegVar playerIndex{call, s1}; // s1
    const RegVar shellBase{call, t0}; // t0
    uint32_t self = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carHealth = f[0]; // f0
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kPlayer:
        goto player;
    case kTeammate:
        goto teammate;
    case kHealed:
        goto healed;
    case kRestart:
        goto restart;
    case kRestarted:
        goto restarted;
    case kRestartCamera:
        goto restartCamera;
    case kOverDialog:
        goto overDialog;
    case kCamera:
        goto camera;
    case kTeamCamera:
        goto teamCamera;
    case kTeamDialog:
        goto teamDialog;
    case kTeamRestart:
        goto teamRestart;
    case kTeamRestarted:
        goto teamRestarted;
    case kTeamRestartCamera:
        goto teamRestartCamera;
    default:
        return;
    }
    call.open64(0xd0, {{fp, 0xa0}, {ra, 0xb0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    {
        as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->how = call.reg(a1);
        const uint64_t thisShell = call.reg64(a0);
        const uint64_t destination = call.reg64(sp);
        as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedF20 = f[20];
        as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        call.leave64(a0, destination);
        call.leave(a1, 0);
        call.leave(a2, 8);
        selfShell.setFull(thisShell);
        self = selfShell;
    }
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    how = as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->how;
    call.leave(a1, how);
    call.leave(v1, 1);
    call.leave(v0, 4);
    if (wide(how) != 1ull)
    {
        call.leave(v1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->how);
        if (wide(how) != 4ull)
            goto notDeath;
    }
    {
        const uint32_t shell = sdata->shell;
        const uint32_t shellInfo = shell + 0x18000u;
        numPlayers = fieldAt<&ShellInfo::numPlayers>(shellInfo + 0x2360);
        call.leave(v0, shellInfo);
        call.leave(v1, numPlayers);
        shellBase = shell;
        playerIndex = 0;
    }
    if (static_cast<int64_t>(wide(numPlayers)) <= 0)
        goto counted;
    {
        zero = 0;
        const uint32_t thisInfo = self + 0x18000u;
        const uint32_t fourPlayerDmMode = fieldAt<&ShellInfo::fourPlayerDmMode>(thisInfo + 0x230c);
        call.leave(v0, fourPlayerDmMode);
        infoOffset.setFull(0x18000ull);
        thisInfoAt = thisInfo;
        vehicleSize = 0x2d00;
        gameHighPart = 0x1b0000;
    }
player:
    call.leave(a0, sdata->game);
    if (call.reg64(v0) == 0)
    {
        {
            game = sdata->game;
            const uint32_t playerOffset = playerIndex << 2;
            killsToWin = fieldAt<&ShellInfo::killsToWin>(thisInfoAt + 0x2310);
            const uint32_t nextPlayerIndex = playerIndex + 1;
            const uint32_t gameHigh = game + gameHighPart;
            // type: viewVehicleAt TheGame 0x1b0000
            const uint32_t viewVehicleAt = gameHigh + playerOffset;
            viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt + 0x3dd4);
            call.leave(v0, viewVehicleAt);
            call.leave(v1, viewVehicle);
            call.leave(a0, playerOffset);
            call.leave(a1, game);
            call.leave(a2, killsToWin);
            call.leave(s2, nextPlayerIndex);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle, vehicleSize));
        {
            const uint32_t vehicle = call.reg(v0) + game;
            const uint32_t kills = as<Vehicle>(vehicle)->kills;
            const uint32_t noted = as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted;
            belowKillsToWin = static_cast<int64_t>(wide(kills)) < static_cast<int64_t>(wide(killsToWin));
            call.leave(v0, belowKillsToWin);
            call.leave(v1, noted);
        }
        if (wide(belowKillsToWin) == 0)
            call.leave64(v1, playerIndex.full());
        as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted = call.reg(v1);
        goto nextPlayerShell;
    }
    {
        playerWordOffset = playerIndex << 2;
        const uint32_t deathGameHigh = call.reg(a0) + gameHighPart;
        // type: deathVehicleAt TheGame 0x1b0000
        const uint32_t deathVehicleAt = deathGameHigh + playerWordOffset;
        viewVehicle2 = element<&TheGame::viewVehicle>(deathVehicleAt + 0x3dd4);
        call.leave(v0, deathVehicleAt);
        call.leave(v1, viewVehicle2);
        call.leave(a1, playerWordOffset);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle2, vehicleSize));
    call.leave(v1, call.reg(v0) + call.reg(a0));
    // type: v1 Vehicle
    health = as<Vehicle>(call.reg(v1))->health;
    carHealth = health;
    bozo::fcompare(ctx, bozo::ps2f::le(health, zero));
    call.leave(v0, thisInfoAt + playerWordOffset);
    if (!bozo::fcond(ctx))
        goto nextPlayerAfterDeath;
    {
        const uint32_t playerTeam = element<&ShellInfo::playerTeam>(call.reg(v0) + 0x2320);
        const uint32_t teamOffset = playerTeam << 2;
        const uint32_t teamOutAt = call.sp() + teamOffset;
        teamOut = call.read<uint32_t>(teamOutAt);
        const uint32_t afterPlayer = playerIndex + 1;
        call.leave(v0, teamOutAt);
        call.leave(v1, teamOffset);
        call.leave(a0, teamOut);
        call.leave(s2, afterPlayer);
        deadPlayerTeam = playerTeam;
    }
    if (wide(teamOut) != 0)
        goto nextPlayerShell;
    {
        const uint32_t livesArray = thisInfoAt + 0x2370;
        const uint32_t playerLivesAt = livesArray + call.reg(a1);
        const uint32_t playerLives = element<&ShellInfo::playerLives>(playerLivesAt);
        playerLives3 = playerLives - 0x1;
        element<&ShellInfo::playerLives>(playerLivesAt) = playerLives3;
        call.leave(v0, playerLives3);
        call.leave(v1, playerLivesAt);
    }
    if (static_cast<int64_t>(wide(playerLives3)) < 0)
    {
        fieldAt<&ShellInfo::losingTeam>(thisInfoAt + 0x2350) = deadPlayerTeam;
    }
    {
        const uint32_t countInfo = shellBase + infoOffset;
        numPlayers2 = fieldAt<&ShellInfo::numPlayers>(countInfo + 0x2360);
        call.leave(v0, numPlayers2);
        call.leave(v1, countInfo);
        mateIndex = 0;
    }
    if (static_cast<int64_t>(wide(numPlayers2)) <= 0)
        goto nextPlayerAfterDeath;
    call.leave(s2, playerIndex + 1);
teammate:
    mateOffset = mateIndex << 2;
    if (mateIndex.full() != playerIndex.full())
    {
        {
            const uint32_t teamInfo = self + infoOffset;
            // type: mateSlotInfo ShellInfo 0x18000
            const uint32_t mateSlotInfo = teamInfo + mateOffset;
            playerTeam2 = element<&ShellInfo::playerTeam>(mateSlotInfo + 0x2320);
            call.leave(v0, mateSlotInfo);
            call.leave(a1, teamInfo);
        }
        {
            const bool c = wide(playerTeam2) != deadPlayerTeam.full();
            call.leave(v1, shellBase + infoOffset);
            if (c)
                goto nextTeammate;
        }
        {
            const uint32_t mateLivesArray = call.reg(a1) + 0x2370;
            game2 = sdata->game;
            const uint32_t mateLivesAt = mateLivesArray + mateOffset;
            const uint32_t playerLives2 = element<&ShellInfo::playerLives>(mateLivesAt);
            const uint32_t mateGameHigh = game2 + gameHighPart;
            // type: mateVehicleAt TheGame 0x1b0000
            const uint32_t mateVehicleAt = mateGameHigh + mateOffset;
            const uint32_t playerLives4 = playerLives2 - 0x1;
            element<&ShellInfo::playerLives>(mateLivesAt) = playerLives4;
            viewVehicle3 = element<&TheGame::viewVehicle>(mateVehicleAt + 0x3dd4);
            call.leave(v0, viewVehicle3);
            call.leave(v1, playerLives4);
            call.leave(a0, mateVehicleAt);
            call.leave(a1, mateLivesAt);
            call.leave(a2, game2);
        }
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewVehicle3, vehicleSize));
        call.leave(a0, call.reg(v1) + game2);
        health2 = as<Vehicle>(call.reg(a0))->health;
        carHealth = health2;
        bozo::fcompare(ctx, bozo::ps2f::lt(zero, health2));
        call.leave(v1, shellBase + infoOffset);
        if (!bozo::fcond(ctx))
            goto nextTeammate;
        call.leave(at, 0x3f800000); // 1.0f
        f[12] = 0x3f800000u;
         if (call.callGuest(8, kVehicleRestoreHealth, kHealed)) return;
    healed:
        shellBase = sdata->shell;
    }
    call.leave(v1, shellBase + infoOffset);
nextTeammate:
    // type: v1 ShellInfo 0x18000
    {
        const uint32_t nextMate = mateIndex + 1;
        const uint32_t numPlayers3 = fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360);
        moreTeammates = static_cast<int64_t>(wide(nextMate)) < static_cast<int64_t>(wide(numPlayers3));
        call.leave(v0, moreTeammates);
        call.leave(s0, nextMate);
    }
    if (wide(moreTeammates) != 0)
    {
        if (call.checkpoint(32, kTeammate)) return;
        goto teammate;
    }
    call.move(s1, s2);
    goto nextPlayer;
nextPlayerAfterDeath:
    call.leave(s2, playerIndex + 1);
nextPlayerShell:
    call.leave(v1, shellBase + infoOffset);
    call.move(s1, s2);
nextPlayer:
    // type: v1 ShellInfo 0x18000
    {
        const uint32_t numPlayers4 = fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360);
        morePlayers = static_cast<int64_t>(playerIndex.full()) < static_cast<int64_t>(wide(numPlayers4));
        call.leave(v0, morePlayers);
    }
    if (wide(morePlayers) != 0)
    {
        // type: s5 ShellInfo 0x18000
        call.leave(v0, fieldAt<&ShellInfo::fourPlayerDmMode>(thisInfoAt + 0x230c));
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
counted:
    {
        dmInfo = self + 0x18000u;
        fourPlayerDmMode2 = fieldAt<&ShellInfo::fourPlayerDmMode>(dmInfo + 0x230c);
        call.leave(v0, fourPlayerDmMode2);
        call.leave64(v1, 0x18000ull);
        call.leave(a0, dmInfo);
    }
    if (wide(fourPlayerDmMode2) != 0)
    {
        // type: a0 ShellInfo 0x18000
        call.leave(v0, fieldAt<&ShellInfo::losingTeam>(dmInfo + 0x2350));
        goto teamResult;
    }
    noted2 = as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted;
    {
        const bool c = static_cast<int64_t>(wide(noted2)) >= 0;
        call.leave(a1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->how);
        if (c)
            goto toOverDialog;
    }
    call.leave(v0, 1);
    if (call.reg64(a1) != 1ull)
    {
        call.leave(v1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted);
    }
    else
    {
        {
            const uint32_t restartCountInfo = shellBase + call.reg(v1);
            numPlayers5 = fieldAt<&ShellInfo::numPlayers>(restartCountInfo + 0x2360);
            call.leave(v0, numPlayers5);
            call.leave(v1, restartCountInfo);
            playerIndex = 0;
        }
        if (static_cast<int64_t>(wide(numPlayers5)) > 0)
        {
            {
                zero = 0;
                const uint64_t restartInfo = call.reg64(a0);
                const uint32_t game3 = sdata->game;
                theGame = game3;
                camerasOffset.setFull(0x14c0d0ull);
                restartInfoOffset.setFull(0x18000ull);
                restartInfoAt.setFull(restartInfo);
                call.leave(s5, 6);
                call.leave(s6, 1);
                restartVehicleSize = 0x2d00;
                gameHighOffset = 0x1b0000;
                self = gameHighOffset;
            }
            while (true)
            {
        restart:
                {
                    const uint32_t restartOffset = playerIndex << 2;
                    const uint32_t restartGameHigh = theGame + self;
                    // type: restartVehicleAt TheGame 0x1b0000
                    const uint32_t restartVehicleAt = restartGameHigh + restartOffset;
                    viewVehicle4 = element<&TheGame::viewVehicle>(restartVehicleAt + 0x3dd4);
                    call.leave(v0, restartVehicleAt);
                    call.leave(v1, viewVehicle4);
                    restartWordOffset = restartOffset;
                }
                call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle4, restartVehicleSize));
                call.leave(a0, call.reg(v0) + theGame);
                health3 = as<Vehicle>(call.reg(a0))->health;
                carHealth = health3;
                bozo::fcompare(ctx, bozo::ps2f::le(health3, zero));
                call.leave(v1, shellBase + restartInfoOffset);
                if (bozo::fcond(ctx))
                {
                     if (call.callGuest(8, kPlayerInit, kRestarted)) return;
                restarted:
                    {
                        const uint32_t game4 = sdata->game;
                        fieldAt<&ShellInfo::gameRunning>(restartInfoAt + 0x2380) = call.reg(s6);
                        const uint32_t restartCameras = game4 + camerasOffset;
                        const uint32_t restartCameraAt = restartCameras + restartWordOffset;
                        pov = element<&Camera::pov>(restartCameraAt);
                        const uint32_t shell2 = sdata->shell;
                        call.leave(v0, pov);
                        call.leave(v1, restartCameraAt);
                        call.leave(a0, restartCameras);
                        shellBase = shell2;
                    }
                    if (wide(pov) == call.reg64(s5))
                    {
                        if (call.callGuest(8, kSetCameraPOV, kRestartCamera, {argIn64(a1, playerIndex.full()), argIn(a2, 2)})) return;
                    restartCamera:
                        shellBase = sdata->shell;
                    }
                    call.leave(v1, shellBase + restartInfoOffset);
                }
                // type: v1 ShellInfo 0x18000
                {
                    const uint32_t nextRestart = playerIndex + 1;
                    const uint32_t numPlayers6 = fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360);
                    moreToRestart = static_cast<int64_t>(wide(nextRestart)) < static_cast<int64_t>(wide(numPlayers6));
                    const uint32_t game5 = sdata->game;
                    call.leave(v0, moreToRestart);
                    call.leave(a0, game5);
                    playerIndex = nextRestart;
                }
                if (wide(moreToRestart) == 0)
                    break;
                if (call.checkpoint(32, kRestart)) return;
            }
        }
        call.leave(v1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted);
    }
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto done;
toOverDialog:
    if (call.callGuest(8, kDisplayDialog, kOverDialog, {argIn(a0, 9)})) return;
overDialog:
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
teamResult:
    call.leave(v1, shellBase + call.reg(v1));
    // type: v1 ShellInfo 0x18000
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto toTeamRestart;
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    playerIndex = 0;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto toTeamDialog;
    {
        const uint32_t game6 = sdata->game;
        call.leave(v0, game6);
        cameraInfoOffset.setFull(0x18000ull);
        camerasOffset.setFull(0x14c0d0ull);
        call.leave(s3, 6);
    }
camera:
    {
        const uint32_t cameraOffset = playerIndex << 2;
        const uint32_t cameras = call.reg(v0) + camerasOffset;
        const uint32_t cameraAt = cameras + cameraOffset;
        pov2 = element<&Camera::pov>(cameraAt);
        const uint32_t cameraInfo = shellBase + cameraInfoOffset;
        call.leave(v0, pov2);
        call.leave(v1, cameraInfo);
        call.leave(a0, cameras);
    }
    if (wide(pov2) == call.reg64(s3))
    {
        if (call.callGuest(8, kSetCameraPOV, kTeamCamera, {argIn64(a1, playerIndex.full()), argIn(a2, 2)})) return;
    teamCamera:
        {
            const uint32_t shell3 = sdata->shell;
            const uint32_t afterCameraInfo = shell3 + cameraInfoOffset;
            call.leave(v1, afterCameraInfo);
            shellBase = shell3;
        }
    }
    // type: v1 ShellInfo 0x18000
    {
        const uint32_t nextCamera = playerIndex + 1;
        const uint32_t numPlayers7 = fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360);
        moreCameras = static_cast<int64_t>(wide(nextCamera)) < static_cast<int64_t>(wide(numPlayers7));
        playerIndex = nextCamera;
    }
    {
        const bool c = wide(moreCameras) != 0;
        call.leave(v0, sdata->game);
        if (c)
        {
            if (call.checkpoint(32, kCamera)) return;
            goto camera;
        }
    }
toTeamDialog:
    if (call.callGuest(8, kDisplayDialog, kTeamDialog, {argIn(a0, 0xa)})) return;
teamDialog:
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
toTeamRestart:
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    playerIndex = 0;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto restoreRa;
    {
        zero = 0;
        const uint64_t teamRestartInfo = call.reg64(a0);
        const uint32_t game7 = sdata->game;
        theGame = game7;
        camerasOffset.setFull(0x14c0d0ull);
        restartInfoOffset.setFull(0x18000ull);
        teamRestartInfoAt.setFull(teamRestartInfo);
        call.leave(s5, 6);
        call.leave(s6, 1);
        restartVehicleSize = 0x2d00;
        gameHighOffset = 0x1b0000;
        self = gameHighOffset;
    }
    while (true)
    {
teamRestart:
        {
            const uint32_t teamRestartOffset = playerIndex << 2;
            const uint32_t teamGameHigh = theGame + self;
            // type: teamVehicleAt TheGame 0x1b0000
            const uint32_t teamVehicleAt = teamGameHigh + teamRestartOffset;
            viewVehicle5 = element<&TheGame::viewVehicle>(teamVehicleAt + 0x3dd4);
            call.leave(v0, teamVehicleAt);
            call.leave(v1, viewVehicle5);
            teamWordOffset = teamRestartOffset;
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, viewVehicle5, restartVehicleSize));
        call.leave(a0, call.reg(v0) + theGame);
        health4 = as<Vehicle>(call.reg(a0))->health;
        carHealth = health4;
        bozo::fcompare(ctx, bozo::ps2f::le(health4, zero));
        call.leave(v1, shellBase + restartInfoOffset);
        if (bozo::fcond(ctx))
        {
             if (call.callGuest(8, kPlayerInit, kTeamRestarted)) return;
        teamRestarted:
            // type: s4 ShellInfo 0x18000
            {
                const uint32_t game8 = sdata->game;
                fieldAt<&ShellInfo::gameRunning>(teamRestartInfoAt + 0x2380) = call.reg(s6);
                const uint32_t teamCameras = game8 + camerasOffset;
                const uint32_t teamCameraAt = teamCameras + teamWordOffset;
                pov3 = element<&Camera::pov>(teamCameraAt);
                const uint32_t shell4 = sdata->shell;
                call.leave(v0, pov3);
                call.leave(v1, teamCameraAt);
                call.leave(a0, teamCameras);
                shellBase = shell4;
            }
            if (wide(pov3) == call.reg64(s5))
            {
                if (call.callGuest(8, kSetCameraPOV, kTeamRestartCamera, {argIn64(a1, playerIndex.full()), argIn(a2, 2)})) return;
            teamRestartCamera:
                shellBase = sdata->shell;
            }
            call.leave(v1, shellBase + restartInfoOffset);
        }
        // type: v1 ShellInfo 0x18000
        {
            const uint32_t nextTeamRestart = playerIndex + 1;
            const uint32_t numPlayers8 = fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360);
            moreTeamRestarts = static_cast<int64_t>(wide(nextTeamRestart)) < static_cast<int64_t>(wide(numPlayers8));
            const uint32_t game9 = sdata->game;
            call.leave(v0, moreTeamRestarts);
            call.leave(a0, game9);
            playerIndex = nextTeamRestart;
        }
        if (wide(moreTeamRestarts) == 0)
            break;
        if (call.checkpoint(32, kTeamRestart)) return;
    }
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
notDeath:
    call.leave(v0, 3);
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != 3ull)
        goto done;
    {
        const uint32_t flagsInfo = self + 0x18000u;
        fieldAt<&ShellInfo::stayInGame>(flagsInfo + 0x2384) = 0;
        fieldAt<&ShellInfo::gameRunning>(flagsInfo + 0x2380) = 0;
        call.leave(v0, flagsInfo);
    }
restoreRa:
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedS2);
    playerIndex.setFull(as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedS0);
    f[20] = as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x160a18, 0x160a68u, 0x160ab8u, 0x160b70u, 0x160bdcu, 0x160c88u, 0x160cbcu, 0x160ce4u, 0x160d14u, 0x160d48u, 0x160d6cu, 0x160d90u, 0x160dd0u, 0x160e04u, 0x160e2cu);
TMB_WAITS(0x160a18);

// void Shell::RandomlySelectAI(int first, int last, int keepChoices): the 15 AI car ids (the table at 0x4e7ae0, 0x3c
// bytes, copied to sp) less the ones already taken: unless keepChoices, each player's car (this + 0x19da4 + i * 4, for
// the players at +0x18000 + 0x2360) struck out (-1); the last id struck out when the unlock +0x21c4 of shell +
// 0x18000 is not 1 and the mode (+0x2354) is not 0xe; in play kind 7 (+0x235c) each id whose flag (shell + 0x1a18c + j
// * 4, j 0..14) is 1 struck out. Then the AI cars already chosen (this + 0x19db4 + i * 4, i below first) struck out.
// Then for first..last: mathfRand(0, 14) picks an id still free, kept at this + 0x19db4 + i * 4 and struck out; after
// 200 misses in a row the id 0x20 is taken. s0 the slot, s1 the index, s2 -1, s3 last, s4 the misses, s5 0x20, t3
// this, t5 first < last.
TMB_ROUTINE(0x15ebc0, "RandomlySelectAI__5Shelliii", calls, none)
{
    uint32_t carLocked2;
    uint32_t idAt;
    uint32_t nextId;
    uint32_t pickedAt;
    uint32_t tableId;
    uint32_t chosenIdAt;
    uint32_t nextChosenId;
    uint32_t aiCar;
    uint32_t carLocked;
    uint32_t gameMode;
    uint32_t numPlayers;
    uint32_t playerCar;
    uint32_t chosenTableId;
    uint32_t moreChosenIds;
    uint32_t moreChosen;
    uint32_t aiCar2;
    uint32_t morePlayers;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRand = 0x1dc248, kPicked = 0x15ee30, kPlayerId = 0x15eca4, kPlayer = 0x15ec98, kUnlocked = 0x15ed70, kChosenId = 0x15edcc, kChosen = 0x15edc0, kPick = 0x15ee28
    };
    const RegVar idCursor{call, v1}; // v1, role 36
    const RegVar playerSlot{call, a0}; // a0, role 30
    const RegVar carLockedCursor{call, a0}; // a0, role 35
    const RegVar chosenSlot{call, a0}; // a0, role 37
    const RegVar firstAi{call, a1}; // a1, role 28
    const RegVar idSlot{call, a3}; // a3, role 29,33
    const RegVar theShell{call, t2}; // t2, role 30
    const RegVar noCar{call, s2}; // s2, role 1
    const RegVar idInRange{call, v0}; // v0, role 33
    const RegVar underTryLimit{call, v0}; // v0, role 51
    const RegVar lastPick{call, s3}; // s3, role 1
    const RegVar aiSlot{call, s0}; // s0
    const RegVar aiIndex{call, s1}; // s1
    const RegVar missCount{call, s4}; // s4
    const RegVar thisShell{call, t3}; // t3
    uint32_t struckId = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fallbackId = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t slot = aiSlot; // what s0 holds (a resume re-enters here)
    uint32_t index = aiIndex; // what s1 holds (a resume re-enters here)
    uint32_t misses = missCount; // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xb0, {{s3, 0x70}, {s4, 0x80}, {s1, 0x50}, {ra, 0xa0}, {s5, 0x90}, {s2, 0x60}, {s0, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPlayer:
        goto player;
    case kPlayerId:
        goto playerId;
    case kUnlocked:
        goto unlocked;
    case kChosen:
        goto chosen;
    case kChosenId:
        goto chosenId;
    case kPick:
        goto pick;
    case kPicked:
        goto picked;
    default:
        return;
    }
    call.open64(0xb0, {{s3, 0x70}, {s4, 0x80}, {s1, 0x50}, {ra, 0xa0}, {s5, 0x90}, {s2, 0x60}, {s0, 0x40}});
    {
        const uint64_t shellInfo = call.reg64(a0);
        // type: shellInfo ShellInfo
        const uint64_t last = call.reg64(a2);
        call.leave(v0, 0x4e0000);
        call.leave(t0, 0x4e7ae0u);
        thisShell.setFull(shellInfo);
        lastPick.setFull(last);
        missCount = 0;
        misses = missCount;
    }
    {
        const uint64_t ids0Part = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(v1));
        const uint64_t ids0 = tmb::decomp::lifted::ldr(call, call.reg(t0), ids0Part);
        const uint64_t ids1Part = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a0));
        const uint64_t ids1 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), ids1Part);
        const uint64_t ids2Part = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(a2));
        const uint64_t ids2 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), ids2Part);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw0End)), ids0);
        tmb::decomp::lifted::sdr(call, call.sp(), ids0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw1End)), ids1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds2)), ids1);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw2End)), ids2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds4)), ids2);
        const uint64_t ids3Part = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x1f), ids0);
        const uint64_t ids3 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x18), ids3Part);
        const uint64_t ids4Part = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x27), ids1);
        const uint64_t ids4 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x20), ids4Part);
        const uint64_t ids5Part = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x2f), ids2);
        const uint64_t ids5 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x28), ids5Part);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw3End)), ids3);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds6)), ids3);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw4End)), ids4);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds8)), ids4);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw5End)), ids5);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds10)), ids5);
        const uint64_t ids6Part = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x37), ids3);
        const uint64_t ids6 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x30), ids6Part);
        const uint32_t aiCarIds = element<&GameConst::aiCarIds>(call.reg(t0) + 0x38);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw6End)), ids6);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds12)), ids6);
        as<ShellRandomlySelectAIFrame>(call.sp())->lastAiId = aiCarIds;
        const uint64_t first = firstAi.full();
        call.leave64(v1, ids6);
        call.leave(a0, aiCarIds);
        call.leave64(a2, ids5);
        aiIndex.setFull(first);
        index = aiIndex;
    }
    if (call.reg64(a3) != 0)
        goto keep;
    {
        const uint32_t thisInfo = thisShell + 0x18000u;
        numPlayers = fieldAt<&ShellInfo::numPlayers>(thisInfo + 0x2360);
        call.leave(v0, thisInfo);
        call.leave(v1, numPlayers);
        playerSlot = 0;
    }
    if (static_cast<int64_t>(wide(numPlayers)) <= 0)
        goto noPlayers;
    call.leave(t2, sdata->shell);
    call.leave(t5, static_cast<int64_t>(aiIndex.full()) < static_cast<int64_t>(lastPick.full()));
    idSlot = 0;
player:
    call.leave(t0, playerSlot << 2);
    call.leave(t1, playerSlot + 1);
    call.leave(v0, 0x10000);
playerId:
    {
        const uint32_t idOffset = idSlot << 2;
        const uint64_t playerCarsOffset = call.reg64(v0) | 0x9da4ull;
        idAt = call.sp() + idOffset;
        const uint32_t playerCars = thisShell + static_cast<uint32_t>(playerCarsOffset);
        tableId = call.read<uint32_t>(idAt);
        const uint32_t playerCarAt = playerCars + call.reg(t0);
        playerCar = element<&ShellInfo::playerCar>(playerCarAt);
        nextId = idSlot + 1;
        call.leave(v0, playerCarAt);
        call.leave(v1, playerCar);
        call.leave(a0, tableId);
        call.leave(a2, idAt);
        call.leave(a3, nextId);
    }
    if (wide(tableId) == wide(playerCar))
    {
        call.write<uint32_t>(idAt, 0xffffffffu);
    }
    idInRange = static_cast<int64_t>(wide(nextId)) < 15;
    {
        const bool c = idInRange.full() != 0;
        call.leave(v0, 0x10000);
        if (c)
        {
            if (call.checkpoint(32, kPlayerId)) return;
            goto playerId;
        }
    }
    {
        const uint64_t nextPlayer = call.reg64(t1);
        const uint32_t countInfo = thisShell + 0x18000u;
        const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(countInfo + 0x2360);
        morePlayers = static_cast<int64_t>(nextPlayer) < static_cast<int64_t>(wide(numPlayers2));
        call.leave(v0, morePlayers);
        call.leave(v1, countInfo);
        call.leave64(a0, nextPlayer);
        call.leave(a3, 0);
    }
    if (wide(morePlayers) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
    call.leave(v0, 0x10000);
    goto lastId;
noPlayers:
    theShell = sdata->shell;
    call.leave(t5, static_cast<int64_t>(aiIndex.full()) < static_cast<int64_t>(lastPick.full()));
    call.leave(v0, 0x10000);
lastId:
    {
        const uint64_t partOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t unlockInfo = theShell + static_cast<uint32_t>(partOffset);
        carLocked = element<&ShellInfo::carLocked>(unlockInfo + 0x21c4);
        call.leave(v0, unlockInfo);
        call.leave(v1, carLocked);
        call.leave(a0, 1);
    }
    if (wide(carLocked) == 1ull)
    {
        call.leave(v0, 0xffffffff);
    }
    else
    {
        // type: v0 ShellInfo 0x18000
        call.leave(v1, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
        {
            const bool c = call.reg64(v1) == 0xeull;
            call.leave(v0, 0xffffffff);
            if (c)
                goto kindSeven;
        }
    }
    as<ShellRandomlySelectAIFrame>(call.sp())->lastAiId = call.reg(v0);
kindSeven:
    {
        const uint32_t kindInfo = theShell + 0x18000u;
        gameMode = fieldAt<&ShellInfo::gameMode>(kindInfo + 0x235c);
        call.leave(v0, 0x10000);
        call.leave(v1, gameMode);
        call.leave(a0, 7);
    }
    if (wide(gameMode) != 7ull)
        goto toChosen;
    {
        const uint64_t flagsOffset = call.reg64(v0) | 0xa18cull;
        const uint32_t carFlags = theShell + static_cast<uint32_t>(flagsOffset);
        const uint64_t idTable = call.reg64(sp);
        idCursor.setFull(idTable);
        carLockedCursor = carFlags;
        call.leave(a2, 0xe);
        call.leave(a3, 0xffffffffu);
        call.leave(t0, 1);
    }
    while (true)
    {
unlocked:
        carLocked2 = element<&ShellInfo::carLocked>(carLockedCursor);
        call.leave(v0, carLocked2);
        if (wide(carLocked2) == call.reg64(t0))
        {
            call.write<uint32_t>(idCursor, call.reg(a3));
        }
        call.leave(v1, idCursor + 4);
        call.leave(a2, call.reg(a2) - 0x1);
        call.leave(a0, carLockedCursor + 4);
        if (static_cast<int64_t>(call.reg64(a2)) < 0)
            break;
        if (call.checkpoint(32, kUnlocked)) return;
    }
     goto toChosen;
keep:
    call.leave(t5, static_cast<int64_t>(aiIndex.full()) < static_cast<int64_t>(lastPick.full()));
toChosen:
    if (static_cast<int64_t>(firstAi.full()) <= 0)
        goto toPick;
    chosenSlot = 0;
    if (static_cast<int64_t>(firstAi.full()) <= 0)
        goto toPick;
    {
        const uint32_t aiCars = thisShell + 0x19db4u;
        idSlot = 0;
        call.leave(t2, aiCars);
        call.leave(t4, 0xffffffffu);
    }
chosen:
    call.leave(t0, chosenSlot << 2);
    call.leave(t1, chosenSlot + 1);
    call.leave(v0, idSlot << 2);
chosenId:
    {
        const uint32_t aiCarAt = call.reg(t2) + call.reg(t0);
        chosenIdAt = call.sp() + call.reg(v0);
        aiCar = element<&ShellInfo::aiCar>(aiCarAt);
        chosenTableId = call.read<uint32_t>(chosenIdAt);
        call.leave(v0, chosenTableId);
        call.leave(v1, aiCarAt);
        call.leave(a0, aiCar);
        call.leave(a2, chosenIdAt);
    }
    if (wide(chosenTableId) == wide(aiCar))
    {
        call.write<uint32_t>(chosenIdAt, call.reg(t4));
    }
    {
        nextChosenId = idSlot + 1;
        moreChosenIds = static_cast<int64_t>(wide(nextChosenId)) < 15;
        call.leave(a3, nextChosenId);
    }
    {
        const bool c = wide(moreChosenIds) != 0;
        call.leave(v0, nextChosenId << 2);
        if (c)
        {
            if (call.checkpoint(32, kChosenId)) return;
            goto chosenId;
        }
    }
    {
        const uint64_t nextChosen = call.reg64(t1);
        moreChosen = static_cast<int64_t>(nextChosen) < static_cast<int64_t>(firstAi.full());
        call.leave(v0, moreChosen);
        call.leave64(a0, nextChosen);
    }
    if (wide(moreChosen) != 0)
    {
        call.leave(a3, 0);
        if (call.checkpoint(32, kChosen)) return;
        goto chosen;
    }
toPick:
    call.leave(v0, 0x10000);
    if (call.reg64(t5) != 0)
    {
        {
            const uint32_t slotOffset = index << 2;
            const uint32_t aiSlotOffset = slotOffset + 0x19db4u;
            const uint32_t firstSlot = aiSlotOffset + thisShell;
            call.leave64(v0, 0x19db4ull);
            call.leave(v1, aiSlotOffset);
            call.leave(a0, 0);
            aiSlot = firstSlot;
            slot = aiSlot;
            noCar = 0xffffffffu;
            struckId = noCar;
            call.leave(s5, 0x20);
            fallbackId = call.reg(s5);
        }
        while (true)
        {
    pick:
            if (call.callGuest(8, kMathfRand, kPicked, {argIn(a1, 0xe)})) return;
        picked:
            {
                const uint32_t pickedOffset = call.reg(v0) << 2;
                pickedAt = call.sp() + pickedOffset;
                aiCar2 = call.read<uint32_t>(pickedAt);
                const uint32_t missesNext = misses + 1;
                call.leave(v0, aiCar2);
                call.leave(v1, pickedAt);
                missCount = missesNext;
                misses = missCount;
            }
            if (wide(aiCar2) != noCar.full())
            {
                element<&ShellInfo::aiCar>(slot) = aiCar2;
                const uint32_t nextIndex = index + 1;
                call.write<uint32_t>(pickedAt, struckId);
                const uint32_t nextSlot = slot + 4;
                aiSlot = nextSlot;
                slot = aiSlot;
                aiIndex = nextIndex;
                index = aiIndex;
                missCount = 0x1u;
                misses = missCount;
            }
            underTryLimit = static_cast<int64_t>(missCount.full()) < 201;
            {
                const bool c = underTryLimit.full() != 0;
                call.leave(v0, static_cast<int64_t>(aiIndex.full()) < static_cast<int64_t>(lastPick.full()));
                if (!c)
                {
                    call.write<uint32_t>(pickedAt, struckId);
                    const uint32_t forcedNextIndex = index + 1;
                    call.write<uint32_t>(slot, fallbackId);
                    const uint32_t forcedNextSlot = slot + 4;
                    const uint32_t moreToPick = static_cast<int64_t>(wide(forcedNextIndex)) < static_cast<int64_t>(lastPick.full());
                    call.leave(v0, moreToPick);
                    aiSlot = forcedNextSlot;
                    slot = aiSlot;
                    aiIndex = forcedNextIndex;
                    index = aiIndex;
                    missCount = 0;
                    misses = missCount;
                }
            }
            call.leave(a0, 0);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kPick)) return;
        }
    }
    return finish();
}
TMB_RESUMES(0x15ebc0, 0x15ec98u, 0x15eca4u, 0x15ed70u, 0x15edc0u, 0x15edccu, 0x15ee28u, 0x15ee30u);

// void Shell::InitPlayers(void): a table of up to 14 (car, count) pairs on the stack (sp, 8 bytes each) cleared;
// TheGame::initTypeOfVehicles; the game's player count (game + 0x1b3db8) from shell + 0x18000 + 0x2360. Each player
// i's car (this + 0x19da4 + i * 4) looked up in the table: a car already used has its count (sp + 4 + n * 8) one up
// and TheGame::setPlayerCar(game, i, car, count, i), the camera in mode 6 (game + 0x14c0d0 + i * 4) reset first
// (setCameraPOV(.., i, 2)); a new car enters the table (count 0). The AI count (game + 0x1b3dc0 = +0x2368) and each
// AI car (this + 0x19db4 + i * 4) likewise with TheGame::setAICar(game, i, car, count). Last
// TheGame::initializeFodderCars. sp + 0x70 this, sp + 0x74 sp + 4; s0 the player, s1 its car, s2 the next, s3 the
// table's free entry, s4 the table's entries, s5 0x18000 then the free entry, s6 the cars, s7 found, fp where.
TMB_ROUTINE(0x15eeb0, "InitPlayers__5Shell", calls, none)
{
    uint32_t aiCar;
    uint32_t numAiCars;
    uint32_t numAiCars3;
    uint32_t numPlayers2;
    uint32_t pov;
    uint32_t tableCar;
    uint32_t moreAiCars;
    uint32_t morePlayers;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kInitTypeOfVehicles = 0x12f1b8, kSetPlayerCar = 0x131268, kSetAICar = 0x131360, kInitializeFodderCars = 0x131600, kTypes = 0x15ef28, kCameraReset = 0x15f000, kPlayerCarAgain = 0x15f030, kPlayerCarNew = 0x15f050, kAICarAgain = 0x15f158, kAICarNew = 0x15f178, kFodder = 0x15f1a8, kClear = 0x15ef00, kPlayerLookup = 0x15ef90, kPlayer = 0x15ef78, kAILookup = 0x15f0d8, kAI = 0x15f0c0
    };
    const RegVar shellBase{call, a3}; // a3, role 9
    const RegVar aiSlotIndex{call, a3}; // a3, role 10
    const RegVar aiSlotOffset{call, a3}; // a3, role 12
    const RegVar aiCarIndex{call, t0}; // t0, role 7
    const RegVar clearCursor{call, v0}; // v0, role 1
    const RegVar entryOffset{call, v0}; // v0, role 6,19
    const RegVar moreEntries{call, v0}; // v0, role 7,21
    const RegVar clearsLeft{call, v1}; // v1, role 1,2
    const RegVar lookupIndex{call, a1}; // a1, role 3,4,5
    const RegVar aiLookupIndex{call, a2}; // a2, role 11,12,13
    const RegVar playerNumber{call, s0}; // s0, role 1
    const RegVar aiCarSlotAt{call, s0}; // s0, role 3
    const RegVar playerCarKind{call, s1}; // s1, role 1
    const RegVar aiCarListAt{call, s1}; // s1, role 2
    const RegVar nextPlayerNumber{call, s2}; // s2, role 2
    const RegVar nextAiCount{call, s2}; // s2, role 4
    const RegVar playerFreeEntry{call, s3}; // s3, role 1
    const RegVar nextAiSlot{call, s3}; // s3, role 4
    const RegVar shellPartHigh{call, s5}; // s5, role 1
    const RegVar shellPartOffset{call, s5}; // s5, role 2
    const RegVar aiFreeEntryAt{call, s5}; // s5, role 3
    const RegVar playerCarsAt{call, s6}; // s6, role 1
    const RegVar aiInfoOffset{call, s6}; // s6, role 2
    const RegVar matchFound{call, s7}; // s7, role 2,4
    const RegVar matchIndex{call, fp}; // fp
    const RegVar tableEntries{call, s4}; // s4
    uint32_t foundIndex = matchIndex; // what fp holds (a resume re-enters here)
    uint32_t index = tableEntries; // what s4 holds (a resume re-enters here)
    uint32_t cars = call.reg(s6); // what s6 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x120, {{fp, 0x100}, {s7, 0xf0}, {s4, 0xc0}, {ra, 0x110}, {s6, 0xe0}, {s5, 0xd0}, {s3, 0xb0}, {s2, 0xa0}, {s1, 0x90}, {s0, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kClear:
        goto clear;
    case kTypes:
        goto types;
    case kPlayer:
        goto player;
    case kPlayerLookup:
        goto playerLookup;
    case kCameraReset:
        goto cameraReset;
    case kPlayerCarAgain:
        goto playerCarAgain;
    case kPlayerCarNew:
        goto playerCarNew;
    case kAI:
        goto aI;
    case kAILookup:
        goto aILookup;
    case kAICarAgain:
        goto aICarAgain;
    case kAICarNew:
        goto aICarNew;
    case kFodder:
        goto fodder;
    default:
        return;
    }
    call.open64(0x120, {{fp, 0x100}, {s7, 0xf0}, {s4, 0xc0}, {ra, 0x110}, {s6, 0xe0}, {s5, 0xd0}, {s3, 0xb0}, {s2, 0xa0}, {s1, 0x90}, {s0, 0x80}});
    {
        const uint32_t counts3 = call.sp() + offsetof(ShellInitPlayersFrame, pairCounts);
        as<ShellInitPlayersFrame>(call.sp())->counts = counts3;
        const uint32_t lastCountAt = call.sp() + offsetof(ShellInitPlayersFrame, lastPairCount);
        as<ShellInitPlayersFrame>(call.sp())->self = call.reg(a0);
        clearCursor = lastCountAt;
        clearsLeft = 0xd;
        tableEntries = 0;
        index = tableEntries;
        call.leave(s7, 0);
        matchIndex = 0;
        foundIndex = matchIndex;
    }
    while (true)
    {
clear:
        call.write<uint32_t>(clearCursor, 0);
        clearsLeft = clearsLeft - 0x1;
        call.leave(v0, clearCursor - 0x8);
        if (static_cast<int64_t>(clearsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClear)) return;
    }
    call.leave(a0, sdata->game);
    playerNumber = 0;
    if (call.callGuest(8, kInitTypeOfVehicles, kTypes)) return;
types:
    {
        const uint32_t shell = sdata->shell;
        const uint32_t game = sdata->game;
        const uint32_t shellInfo = shell + 0x18000u;
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(shellInfo + 0x2360);
        const uint32_t gameHigh = game + 0x1b0000u;
        fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8) = numPlayers;
        numPlayers2 = fieldAt<&ShellInfo::numPlayers>(shellInfo + 0x2360);
        call.leave(v0, gameHigh);
        call.leave(v1, numPlayers2);
        call.leave(a0, shellInfo);
        call.leave(a1, numPlayers);
        call.leave(a2, game);
        call.leave(a3, shell);
        shellPartHigh = 0x10000;
    }
    if (static_cast<int64_t>(wide(numPlayers2)) <= 0)
        goto aiCars;
    {
        const uint32_t thisShell = as<ShellInitPlayersFrame>(call.sp())->self;
        const uint64_t partOffset = shellPartHigh.full() | 0x8000ull;
        const uint32_t tableOffset = index << 3;
        const uint32_t thisInfo = thisShell + static_cast<uint32_t>(partOffset);
        const uint32_t freeEntry = tableOffset + call.sp();
        const uint32_t playerCars = thisInfo + 0x1da4;
        const uint32_t playerWordOffset = playerNumber << 2;
        call.leave(v1, thisInfo);
        call.leave(a0, thisShell);
        call.leave(a2, playerWordOffset);
        playerFreeEntry = freeEntry;
        shellPartOffset.setFull(partOffset);
        playerCarsAt = playerCars;
        cars = playerCarsAt;
    }
player:
    {
        const uint32_t playerCarAt = cars + call.reg(a2);
        const uint32_t playerCar = element<&ShellInfo::playerCar>(playerCarAt);
        call.leave(v0, playerCarAt);
        lookupIndex = 0;
        playerCarKind = playerCar;
    }
    if (static_cast<int64_t>(tableEntries.full()) <= 0)
        goto playerTableEmpty;
    call.leave(s2, playerNumber + 1);
    entryOffset = lookupIndex << 3;
playerLookup:
    {
        const uint32_t entryAt = call.sp() + entryOffset;
        numAiCars = fieldAt<&ShellInfo::numAiCars>(entryAt);
        call.leave(v1, entryAt);
        call.leave(a0, numAiCars);
    }
    if (playerCarKind.full() != wide(numAiCars))
    {
        lookupIndex = lookupIndex + 1;
    }
    else
    {
        matchFound = 1;
        call.move(fp, a1);
        foundIndex = matchIndex;
        lookupIndex = lookupIndex + 1;
    }
    moreEntries = static_cast<int64_t>(lookupIndex.full()) < static_cast<int64_t>(tableEntries.full());
    {
        const bool c = moreEntries.full() != 0;
        call.leave(v0, lookupIndex << 3);
        if (c)
        {
            if (call.checkpoint(32, kPlayerLookup)) return;
            goto playerLookup;
        }
    }
    call.leave(v0, 1);
    goto playerLooked;
playerTableEmpty:
    nextPlayerNumber = playerNumber + 1;
    call.leave(v0, 1);
playerLooked:
    call.move(a1, s0);
    if (matchFound.full() == call.reg64(v0))
    {
        {
            const uint32_t game2 = sdata->game;
            const uint32_t cameras = game2 + 0x14c0d0u;
            const uint32_t playerCamera = cameras + call.reg(a2);
            pov = element<&Camera::pov>(playerCamera);
            const uint32_t counts = as<ShellInitPlayersFrame>(call.sp())->counts;
            call.leave(v0, pov);
            call.leave(v1, counts);
            call.leave(a0, cameras);
            call.leave(a1, 6);
        }
        if (wide(pov) == 6ull)
        {
            if (call.callGuest(8, kSetCameraPOV, kCameraReset, {argIn64(a1, playerNumber.full()), argIn(a2, 2)})) return;
        cameraReset:
            call.leave(v1, as<ShellInitPlayersFrame>(call.sp())->counts);
        }
        {
            const uint32_t foundOffset = foundIndex << 3;
            const uint64_t playerIndex = playerNumber.full();
            const uint32_t game3 = sdata->game;
            const uint32_t foundCountAt = call.reg(v1) + foundOffset;
            const uint64_t kind = playerCarKind.full();
            const uint32_t foundCount = call.read<uint32_t>(foundCountAt);
            const uint32_t subKind = foundCount + 1;
            call.write<uint32_t>(foundCountAt, subKind);
            call.leave(v0, foundCountAt);
            call.leave(a0, game3);
            call.leave64(a1, playerIndex);
            call.leave64(a2, kind);
            call.leave(a3, subKind);
            call.leave64(t0, playerIndex);
            call.leave(s7, 0);
        }
        if (call.callGuest(8, kSetPlayerCar, kPlayerCarAgain)) return;
    playerCarAgain:
        call.leave(a3, sdata->shell);
    }
    else
    {
        call.leave(a0, sdata->game);
        call.move(a2, s1);
        call.leave(a3, 0);
        call.move(t0, a1);
        tableEntries = index + 1;
        index = tableEntries;
        if (call.callGuest(8, kSetPlayerCar, kPlayerCarNew)) return;
    playerCarNew:
        call.write<uint32_t>(playerFreeEntry, playerCarKind);
        call.leave(s3, playerFreeEntry + 8);
        shellBase = sdata->shell;
    }
    {
        const uint64_t nextPlayer = nextPlayerNumber.full();
        const uint32_t countInfo = shellBase + shellPartOffset;
        const uint32_t numPlayers3 = fieldAt<&ShellInfo::numPlayers>(countInfo + 0x2360);
        morePlayers = static_cast<int64_t>(nextPlayer) < static_cast<int64_t>(wide(numPlayers3));
        const uint32_t nextPlayerOffset = static_cast<uint32_t>(nextPlayer) << 2;
        call.leave(v0, morePlayers);
        call.leave(v1, countInfo);
        call.leave(a2, nextPlayerOffset);
        call.leave64(s0, nextPlayer);
    }
    if (wide(morePlayers) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
    call.leave(a2, sdata->game);
aiCars:
    {
        const uint32_t aiGameHigh = call.reg(a2) + 0x1b0000u;
        const uint32_t aiInfo = shellBase + 0x18000u;
        const uint32_t numAiCars2 = fieldAt<&ShellInfo::numAiCars>(aiInfo + 0x2368);
        fieldAt<&TheGame::aiCarCount>(aiGameHigh + 0x3dc0) = numAiCars2;
        numAiCars3 = fieldAt<&ShellInfo::numAiCars>(aiInfo + 0x2368);
        call.leave(v0, numAiCars3);
        call.leave(v1, aiInfo);
        call.leave(a0, aiGameHigh);
        call.leave(a1, numAiCars2);
        aiSlotIndex = 0;
        aiCarIndex = 0;
    }
    if (static_cast<int64_t>(wide(numAiCars3)) <= 0)
        goto toFodder;
    {
        const uint32_t thisForAi = as<ShellInitPlayersFrame>(call.sp())->self;
        const uint32_t aiTableOffset = index << 3;
        const uint32_t thisInfoForAi = thisForAi + 0x18000u;
        const uint32_t aiFreeEntry = aiTableOffset + call.sp();
        const uint32_t aiCarList = thisInfoForAi + 0x1db4;
        call.leave(v0, aiTableOffset);
        call.leave(v1, thisInfoForAi);
        call.leave(a0, thisForAi);
        aiCarListAt = aiCarList;
        aiFreeEntryAt = aiFreeEntry;
        aiInfoOffset.setFull(0x18000ull);
        cars = aiInfoOffset;
    }
    // type: s1 ShellInfo 0x19db4
aI:
    aiLookupIndex = 0;
    if (static_cast<int64_t>(tableEntries.full()) <= 0)
        goto aiTableEmpty;
    call.leave(s3, aiSlotIndex + 1);
    call.leave(s2, aiCarIndex + 1);
    call.leave(a3, aiSlotIndex << 2);
    entryOffset = aiLookupIndex << 3;
aILookup:
    {
        const uint32_t aiCarAt = aiCarListAt + call.reg(a3);
        const uint32_t aiEntryAt = call.sp() + entryOffset;
        aiCar = element<&ShellInfo::aiCar>(aiCarAt);
        tableCar = call.read<uint32_t>(aiEntryAt);
        call.leave(v0, tableCar);
        call.leave(v1, aiCarAt);
        call.leave(a0, aiEntryAt);
        call.leave(a1, aiCar);
    }
    if (wide(aiCar) != wide(tableCar))
    {
        aiLookupIndex = aiLookupIndex + 1;
    }
    else
    {
        matchFound = 1;
        call.move(fp, a2);
        foundIndex = matchIndex;
        aiLookupIndex = aiLookupIndex + 1;
    }
    moreEntries = static_cast<int64_t>(aiLookupIndex.full()) < static_cast<int64_t>(tableEntries.full());
    {
        const bool c = moreEntries.full() != 0;
        call.leave(v0, aiLookupIndex << 3);
        if (c)
        {
            if (call.checkpoint(32, kAILookup)) return;
            goto aILookup;
        }
    }
    call.leave(v0, 1);
    goto aiLooked;
aiTableEmpty:
    nextAiSlot = call.reg(a3) + 1;
    nextAiCount = aiCarIndex + 1;
    aiSlotOffset = call.reg(a3) << 2;
    call.leave(v0, 1);
aiLooked:
    aiCarSlotAt = aiCarListAt + aiSlotOffset;
    if (matchFound.full() == call.reg64(v0))
    {
        {
            const uint32_t counts2 = as<ShellInitPlayersFrame>(call.sp())->counts;
            const uint32_t aiFoundOffset = foundIndex << 3;
            const uint32_t aiCarSlot = aiCarListAt + aiSlotOffset;
            const uint64_t player2 = aiCarIndex.full();
            const uint32_t aiFoundCountAt = counts2 + aiFoundOffset;
            const uint32_t aiCar2 = element<&ShellInfo::aiCar>(aiCarSlot);
            const uint32_t aiFoundCount = call.read<uint32_t>(aiFoundCountAt);
            const uint32_t game4 = sdata->game;
            const uint32_t vibration = aiFoundCount + 1;
            element<&ShellInfo::vibration>(aiFoundCountAt) = vibration;
            call.leave(v0, aiCarSlot);
            call.leave(v1, aiFoundCountAt);
            call.leave(a0, game4);
            call.leave64(a1, player2);
            call.leave(a2, aiCar2);
            call.leave(a3, vibration);
            call.leave(s7, 0);
        }
        if (call.callGuest(8, kSetAICar, kAICarAgain)) return;
    aICarAgain:
        call.leave(v1, sdata->shell);
    }
    else
    {
        call.leave(a0, sdata->game);
        call.leave(a2, element<&ShellInfo::aiCar>(aiCarSlotAt));
        call.move(a1, t0);
        call.leave(a3, 0);
        tableEntries = index + 1;
        index = tableEntries;
        if (call.callGuest(8, kSetAICar, kAICarNew)) return;
    aICarNew:
        {
            const uint32_t aiCar3 = element<&ShellInfo::aiCar>(aiCarSlotAt);
            element<&ShellInfo::carLocked>(aiFreeEntryAt) = aiCar3;
            const uint32_t nextFreeEntry = aiFreeEntryAt + 8;
            const uint32_t shell2 = sdata->shell;
            call.leave(v1, shell2);
            call.leave(s5, nextFreeEntry);
        }
    }
    {
        const uint64_t nextAi = nextAiCount.full();
        const uint32_t aiCountInfo = call.reg(v1) + cars;
        const uint32_t numAiCars4 = fieldAt<&ShellInfo::numAiCars>(aiCountInfo + 0x2368);
        moreAiCars = static_cast<int64_t>(nextAi) < static_cast<int64_t>(wide(numAiCars4));
        const uint64_t nextAiOffset = nextAiSlot.full();
        call.leave(v0, moreAiCars);
        call.leave(v1, aiCountInfo);
        call.leave64(a3, nextAiOffset);
        call.leave64(t0, nextAi);
    }
    if (wide(moreAiCars) != 0)
    {
        if (call.checkpoint(32, kAI)) return;
        goto aI;
    }
toFodder:
    if (call.callGuest(8, kInitializeFodderCars, kFodder, {argIn(a0, sdata->game)})) return;
fodder:
    return finish();
}
TMB_RESUMES(0x15eeb0, 0x15ef00u, 0x15ef28u, 0x15ef78u, 0x15ef90u, 0x15f000u, 0x15f030u, 0x15f050u, 0x15f0c0u, 0x15f0d8u, 0x15f158u, 0x15f178u, 0x15f1a8u);
TMB_WAITS(0x15eeb0);

// Shell::Shell(void): the members built: TwistedMemoryCard at this + 0x19e48, UiMemCard at +0x19ec0, SoundManager
// at +0x1a0b0, ShellSound at +0x1a144 (their constructors); then the settings at this + 0x18000: +0x2398 = 3,
// +0x238c = 0x29a, the score limits +0x1ddc..+0x1e2c (8 or 7 or 6 each), +0x2380/+0x2384/+0x2388 = 1, the counters
// +0x2360, +0x239c, +0x23a4, +0x2364, +0x2390, +0x1e34..+0x1e44 cleared; +0x2178..+0x2184 = 1, +0x216c = 0x370,
// +0x2170 = 0x400, +0x2174 = 1.0f (viewSetAmbientFactor(1.0f)); then the unlock flags +0x21b0..+0x2204 (1 or 0),
// +0x2208..+0x2288 (1, 2 or 0), +0x228c..+0x22c4 = 1 and the 16 offsets +0x22c8..+0x2304 (0x100, 0xe0, 0x60, 0x140,
// 0x20, 0xa0, 0x80, 0x1a0, 0x120, 0x40, 0x160, 0x180, 0x1c0, 0xc0, 0x1e0, 0x200). Returns this. s0 this + 0x18000,
// s1 1, s2 this.
TMB_ROUTINE(0x15f270, "__5Shell", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kShellSound = 0x179558, kSoundManager = 0x17eb00, kTwistedMemoryCard = 0x18bce8, kUiMemCard = 0x19e358, kViewSetAmbientFactor = 0x1fdf80, kAfterTwistedMemoryCard = 0x15f2ac, kAfterUiMemCard = 0x15f2bc, kAfterSoundManager = 0x15f2cc, kAfterShellSound = 0x15f2dc, kAmbient = 0x15f3c0
    };
    const RegVar shellInfoBase{call, s0}; // s0, role 1
    const RegVar thisObject{call, s2}; // s2, role 1
    const RegVar enabledFlag{call, s1}; // s1
    uint32_t shellInfoSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x80, {{s2, 0x20}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTwistedMemoryCard:
        goto afterTwistedMemoryCard;
    case kAfterUiMemCard:
        goto afterUiMemCard;
    case kAfterSoundManager:
        goto afterSoundManager;
    case kAfterShellSound:
        goto afterShellSound;
    case kAmbient:
        goto ambient;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x20}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x70}});
    {
        {
            const uint64_t thisShell = call.reg64(a0);
            const uint32_t memoryCardAt = static_cast<uint32_t>(thisShell) + 0x19e48u;
            const uint64_t thisSaved = thisShell;
            self = static_cast<uint32_t>(thisSaved);
            call.leave64(v0, 0x19e48ull);
            call.leave(a0, memoryCardAt);
            enabledFlag = 1;
            thisObject.setFull(thisSaved);
        }
    }
    if (call.callGuest(8, kTwistedMemoryCard, kAfterTwistedMemoryCard)) return;
afterTwistedMemoryCard:
    {
        const uint32_t uiMemCardAt = self + 0x19ec0u;
        if (call.callGuest(8, kUiMemCard, kAfterUiMemCard, {argIn(a0, uiMemCardAt)})) return;
    }
afterUiMemCard:
    {
        const uint32_t soundManagerAt = self + 0x1a0b0u;
        if (call.callGuest(8, kSoundManager, kAfterSoundManager, {argIn(a0, soundManagerAt)})) return;
    }
afterSoundManager:
    {
        const uint32_t shellSoundAt = self + 0x1a144u;
        if (call.callGuest(8, kShellSound, kAfterShellSound, {argIn(a0, shellSoundAt)})) return;
    }
afterShellSound:
    {
        const uint32_t shellInfo = self + 0x18000u;
        fieldAt<&ShellInfo::twoPlayerBestOf>(shellInfo + 0x2398) = 3u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1df0) = 7u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e24) = 6u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e28) = 8u;
        fieldAt<&ShellInfo::lastManStandingRounds>(shellInfo + 0x238c) = 0x29au;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1ddc) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1de0) = 7u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1de4) = 7u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1de8) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1dec) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1df4) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1df8) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1dfc) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e00) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e04) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e08) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e0c) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e10) = 8u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e14) = 6u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e2c) = 6u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e18) = 6u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e1c) = 6u;
        element<&ShellInfo::aiCountByLevel>(shellInfo + 0x1e20) = 6u;
        fieldAt<&ShellInfo::gameRunning>(shellInfo + 0x2380) = enabledFlag;
        fieldAt<&ShellInfo::stayInGame>(shellInfo + 0x2384) = enabledFlag;
        fieldAt<&ShellInfo::bootFlag>(shellInfo + 0x2388) = enabledFlag;
        fieldAt<&ShellInfo::numPlayers>(shellInfo + 0x2360) = 0;
        fieldAt<&ShellInfo::nextChooserRule>(shellInfo + 0x239c) = 0;
        fieldAt<&ShellInfo::roundWinner>(shellInfo + 0x23a4) = 0;
        fieldAt<&ShellInfo::backFromGame>(shellInfo + 0x2364) = 0;
        fieldAt<&ShellInfo::monoSound>(shellInfo + 0x2390) = 0;
        fieldAt<&ShellInfo::enduranceAiIndex>(shellInfo + 0x1e34) = 0;
        fieldAt<&ShellInfo::enduranceKills>(shellInfo + 0x1e38) = 0;
        fieldAt<&ShellInfo::enduranceBest>(shellInfo + 0x1e3c) = 0;
        f[0] = 0x3f800000u;
        element<&ShellInfo::vibration>(shellInfo + 0x2178) = enabledFlag;
        element<&ShellInfo::vibration>(shellInfo + 0x217c) = enabledFlag;
        f[12] = 0x3f800000u;
        element<&ShellInfo::vibration>(shellInfo + 0x2180) = enabledFlag;
        element<&ShellInfo::vibration>(shellInfo + 0x2184) = enabledFlag;
        element<&ShellInfo::lastManRounds>(shellInfo + 0x1e40) = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        element<&ShellInfo::lastManRounds>(shellInfo + 0x1e44) = 0;
        fieldAt<&ShellInfo::sfxVolume>(shellInfo + 0x216c) = 0x370u;
        fieldAt<&ShellInfo::musicVolume>(shellInfo + 0x2170) = 0x400u;
        fieldAt<&ShellInfo::brightness>(shellInfo + 0x2174) = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(v0, 8);
        call.leave(v1, 0x400);
        call.leave(a0, 7);
        call.leave(a1, 6);
        call.leave(a2, 0x29a);
        call.leave(a3, 0x370);
        shellInfoBase = shellInfo;
        shellInfoSaved = shellInfoBase;
    }
    if (call.callGuest(8, kViewSetAmbientFactor, kAmbient)) return;
ambient:
    {
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21b0) = enabledFlag;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21b4) = enabledFlag;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21b8) = enabledFlag;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21bc) = enabledFlag;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21c4) = enabledFlag;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21c8) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21d4) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21d8) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21dc) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21e8) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21f0) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21f8) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x2200) = enabledFlag;
        fieldAt<&ShellInfo::bootCleared>(shellInfoSaved + 0x2394) = 0;
        fieldAt<&ShellInfo::storyBeaten>(shellInfoSaved + 0x2308) = 0;
        fieldAt<&ShellInfo::unlockPending>(shellInfoSaved + 0x2188) = 0;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x218c) = 0;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x2190) = 0;
        const uint64_t thisResult = thisObject.full();
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x2194) = 0;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x2198) = 0;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x219c) = 0;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21a0) = 0;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21a4) = 0;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21a8) = 0;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21ac) = 0;
        element<&ShellInfo::carLocked>(shellInfoSaved + 0x21c0) = 0;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21cc) = 0;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21d0) = 0;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21e0) = 0;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21e4) = 0;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21ec) = 0;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21f4) = 0;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x21fc) = 0;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x2204) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2288) = 2u;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x2208) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x2214) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x2218) = enabledFlag;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x221c) = enabledFlag;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2244) = enabledFlag;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2248) = 2u;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x224c) = 2u;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2250) = 2u;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2258) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x225c) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2260) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2264) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2268) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x226c) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2270) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2274) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2278) = enabledFlag;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x227c) = 2u;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2280) = 2u;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x2284) = 2u;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x220c) = 0;
        element<&ShellInfo::levelLocked>(shellInfoSaved + 0x2210) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2220) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2224) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2228) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x222c) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2230) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2234) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2238) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x223c) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2240) = 0;
        element<&ShellInfo::storyMovie1State>(shellInfoSaved + 0x2254) = 0;
        element<&ShellInfo::storyMovie2State>(shellInfoSaved + 0x228c) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22c4) = enabledFlag;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22c8) = 0x100u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22cc) = 0xe0u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22d0) = 0x60u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22d4) = 0x140u;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x2290) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x2294) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x2298) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x229c) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22a0) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22a4) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22a8) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22ac) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22b0) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22b4) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22b8) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22bc) = enabledFlag;
        element<&ShellInfo::storyMovie3State>(shellInfoSaved + 0x22c0) = enabledFlag;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x2304) = 0x200u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22d8) = 0x20u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22dc) = 0xa0u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22e0) = 0x80u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22e4) = 0x1a0u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22e8) = 0x120u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22ec) = 0x40u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22f0) = 0x160u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22f4) = 0x180u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22f8) = 0x1c0u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x22fc) = 0xc0u;
        element<&ShellInfo::carSelectId>(shellInfoSaved + 0x2300) = 0x1e0u;
        call.leave64(v0, thisResult);
        call.leave(v1, 2);
        call.leave(a0, 0x200);
        call.leave(a1, 0x1e0);
        call.leave(a2, 0xc0);
        call.leave(a3, 0x1c0);
        call.leave(t0, 0x180);
        call.leave(t1, 0x160);
        call.leave(t2, 0x40);
        call.leave(t3, 0x120);
        call.leave(t4, 0x1a0);
        call.leave(t5, 0x80);
        call.leave(t6, 0xa0);
        call.leave(t7, 0x20);
        call.leave(s3, 0x140);
        call.leave(s4, 0x60);
        call.leave(s5, 0xe0);
        call.leave(s6, 0x100);
    }
    return finish();
}
TMB_RESUMES(0x15f270, 0x15f2acu, 0x15f2bcu, 0x15f2ccu, 0x15f2dcu, 0x15f3c0u);
TMB_WAITS(0x15f270);

// void Shell::ResolveCommandLineLevel(void): whichLevel compared (strcmp) with the level names in turn: "suburb",
// "junkyard", "freeway", "prison", "rooftop", "city", "loop", "death1".."death6", "rooftop2", "stadium", "ship", "asylum",
// "minicity", "miniburb", "junk2", "roofboss" (at 0x4fac70.. and 0x4e7c48..); the first match's index (0..0x14) is the
// mode (shell + 0x18000 + 0x2354), 0x15 when none matches; commandLineLevelSelected = 1. s0 whichLevel.
TMB_ROUTINE(0x161100, "ResolveCommandLineLevel__5Shell", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kStrcmp = 0x21db8c, kIsSuburb = 0x161124, kIsJunkyard = 0x161150, kIsFreeway = 0x161178, kIsPrison = 0x1611a0, kIsRooftop = 0x1611c8, kIsCity = 0x1611f0, kIsLoop = 0x161218, kIsDeath1 = 0x161240, kIsDeath2 = 0x161268, kIsDeath3 = 0x161290, kIsDeath4 = 0x1612b8, kIsDeath5 = 0x1612e0, kIsDeath6 = 0x161308, kIsRooftop2 = 0x161330, kIsStadium = 0x161358, kIsShip = 0x161380, kIsAsylum = 0x1613a8, kIsMinicity = 0x1613d0, kIsMiniburb = 0x1613f8, kIsJunk2 = 0x161420, kIsRoofboss = 0x161448
    };
    const RegVar nameCompare{call, v0}; // v0, role 2,4,6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,38,40,42
    const RegVar whichLevelName{call, s0}; // s0, role 1
    const RegVar levelNamePtr{call, a1}; // a1
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kIsSuburb:
        goto isSuburb;
    case kIsJunkyard:
        goto isJunkyard;
    case kIsFreeway:
        goto isFreeway;
    case kIsPrison:
        goto isPrison;
    case kIsRooftop:
        goto isRooftop;
    case kIsCity:
        goto isCity;
    case kIsLoop:
        goto isLoop;
    case kIsDeath1:
        goto isDeath1;
    case kIsDeath2:
        goto isDeath2;
    case kIsDeath3:
        goto isDeath3;
    case kIsDeath4:
        goto isDeath4;
    case kIsDeath5:
        goto isDeath5;
    case kIsDeath6:
        goto isDeath6;
    case kIsRooftop2:
        goto isRooftop2;
    case kIsStadium:
        goto isStadium;
    case kIsShip:
        goto isShip;
    case kIsAsylum:
        goto isAsylum;
    case kIsMinicity:
        goto isMinicity;
    case kIsMiniburb:
        goto isMiniburb;
    case kIsJunk2:
        goto isJunk2;
    case kIsRoofboss:
        goto isRoofboss;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        // whichLevel;
        call.leave(v0, 0x420000);
        call.leave(a0, sym::whichLevel.address);
        levelNamePtr = 0x4fac70u;
        whichLevelName = sym::whichLevel.address;
    }
    if (call.callGuest(8, kStrcmp, kIsSuburb)) return;
isSuburb:
    levelNamePtr = 0x4e0000;
    if (nameCompare.full() == 0)
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t shellInfo = shell + 0x18000u;
            fieldAt<&ShellInfo::level>(shellInfo + 0x2354) = 0;
            call.leave64(v0, 0x18000ull);
            call.leave(v1, shellInfo);
        }
        goto selected;
    }
    if (call.callGuest(8, kStrcmp, kIsJunkyard, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr + 0x7c48)})) return;
isJunkyard:
    levelNamePtr = 0x500000;
    if (nameCompare.full() == 0)
    {
        {
            const uint32_t shell2 = sdata->shell;
            call.leave(v0, shell2);
            call.leave64(v1, 0x18000ull);
            call.leave(a0, 1);
        }
    }
    else
    {
        if (call.callGuest(8, kStrcmp, kIsFreeway, {argIn64(a0, whichLevelName.full()), argIn(a1, 0x500000u - 0x5388)})) return;
    isFreeway:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell3 = sdata->shell;
                call.leave(v0, shell3);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 2);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsPrison, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5380)})) return;
    isPrison:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell4 = sdata->shell;
                call.leave(v0, shell4);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 3);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsRooftop, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5378)})) return;
    isRooftop:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell5 = sdata->shell;
                call.leave(v0, shell5);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 4);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsCity, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5370)})) return;
    isCity:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell6 = sdata->shell;
                call.leave(v0, shell6);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 5);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsLoop, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5368)})) return;
    isLoop:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell7 = sdata->shell;
                call.leave(v0, shell7);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 6);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsDeath1, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5360)})) return;
    isDeath1:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell8 = sdata->shell;
                call.leave(v0, shell8);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 7);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsDeath2, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5358)})) return;
    isDeath2:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell9 = sdata->shell;
                call.leave(v0, shell9);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 8);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsDeath3, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5350)})) return;
    isDeath3:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell10 = sdata->shell;
                call.leave(v0, shell10);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 9);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsDeath4, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5348)})) return;
    isDeath4:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell11 = sdata->shell;
                call.leave(v0, shell11);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0xa);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsDeath5, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5340)})) return;
    isDeath5:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell12 = sdata->shell;
                call.leave(v0, shell12);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0xb);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsDeath6, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5338)})) return;
    isDeath6:
        levelNamePtr = 0x4e0000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell13 = sdata->shell;
                call.leave(v0, shell13);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0xc);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsRooftop2, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr + 0x7c58)})) return;
    isRooftop2:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell14 = sdata->shell;
                call.leave(v0, shell14);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0xd);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsStadium, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5330)})) return;
    isStadium:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell15 = sdata->shell;
                call.leave(v0, shell15);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0xe);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsShip, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5328)})) return;
    isShip:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell16 = sdata->shell;
                call.leave(v0, shell16);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0xf);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsAsylum, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5320)})) return;
    isAsylum:
        levelNamePtr = 0x4e0000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell17 = sdata->shell;
                call.leave(v0, shell17);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0x10);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsMinicity, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr + 0x7c68)})) return;
    isMinicity:
        levelNamePtr = 0x4e0000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell18 = sdata->shell;
                call.leave(v0, shell18);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0x11);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsMiniburb, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr + 0x7c78)})) return;
    isMiniburb:
        levelNamePtr = 0x500000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell19 = sdata->shell;
                call.leave(v0, shell19);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0x12);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsJunk2, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr - 0x5318)})) return;
    isJunk2:
        levelNamePtr = 0x4e0000;
        if (nameCompare.full() == 0)
        {
            {
                const uint32_t shell20 = sdata->shell;
                call.leave(v0, shell20);
                call.leave64(v1, 0x18000ull);
                call.leave(a0, 0x13);
            }
            goto setMode;
        }
        if (call.callGuest(8, kStrcmp, kIsRoofboss, {argIn64(a0, whichLevelName.full()), argIn(a1, levelNamePtr + 0x7c88)})) return;
    isRoofboss:
        {
            const bool c = nameCompare.full() != 0;
            call.leave(v0, sdata->shell);
            if (!c)
            {
                {
                    call.leave64(v1, 0x18000ull);
                    call.leave(a0, 0x14);
                }
                goto setMode;
            }
        }
        {
            call.leave64(v1, 0x18000ull);
            call.leave(a0, 0x15);
        }
    }
setMode:
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354) = call.reg(a0);
selected:
    call.leave(v0, 1);
    sdata->commandLineLevelSelected = 1u;
    return finish();
}
TMB_RESUMES(0x161100, 0x161124u, 0x161150u, 0x161178u, 0x1611a0u, 0x1611c8u, 0x1611f0u, 0x161218u, 0x161240u, 0x161268u, 0x161290u, 0x1612b8u, 0x1612e0u, 0x161308u, 0x161330u, 0x161358u, 0x161380u, 0x1613a8u, 0x1613d0u, 0x1613f8u, 0x161420u, 0x161448u);

// void Shell::LoadLevelResTexture(void): the level's res texture file: its name from whichLevel (mode 0x15), the
// mode's levelName (below 0x15; formatFilename with "rtx" (0x4facf8), type 0) or "host0:suburb.rtx" (0x4e7ce0); read
// (fileReadf) to 0x1b7fff0 and noted (fileOnlyResFile), gWhichMicroSection one up. With commandLinePageCars set, each
// car's file (formatFilename with the same extension: car 0x1e0 the PCAR name carName + 0x78, type 1; others carName
// + (car >> 5) * 8, type 2 (ACAR A); car >> 5 of 16 or more printed as unknown) read (fileReadf to
// getNextResLoadAddr) and added (fileAddResFile), gWhichMicroSection one up each: in play kind 7 (shell + 0x18000 +
// 0x235c) both rounds' cars (the table at this + 0x19db4, rounds +0x238c); else each player's car (this + 0x19da4,
// players +0x2360; type 1 below 3 players outside kind 4); then the AI cars (this + 0x19db4: 2 in kinds 1, 2, 4 of
// mode 0x14, else +0x2368; car >> 5 below 18, type 2). Last texmResInit(getVramAddr(this), 0x1b7fff0). s3 this, s0
// the size, s1 the index, s2 the car or 0x18000, s4 the count, s5..s7 and fp the bases.
TMB_ROUTINE(0x1615a8, "LoadLevelResTexture__5Shell", calls, none)
{
    uint32_t address;
    uint32_t address2;
    uint32_t carNameOffset;
    uint32_t commandLinePageCars;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t level;
    uint32_t level3;
    uint32_t nextIndex;
    uint32_t knownCar;
    uint32_t moreRounds;
    uint32_t knownPlayerCar;
    uint32_t fewerThan3;
    uint32_t morePlayers;
    uint32_t knownAiCar;
    uint32_t shellInfo;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFormatFilename = 0x162978, kGetVramAddr = 0x162d00, kFileReadf = 0x1c21d0, kGetNextResLoadAddr = 0x1c2600, kFileAddResFile = 0x1c29d8, kFileOnlyResFile = 0x1c2ba8, kTexmResInit = 0x1f88f8, kPrintf = 0x21d1c8, kSprintf = 0x21d6f0, kLevelNamed = 0x161630, kHostNamed = 0x161648, kLevelRead = 0x161658, kLevelNoted = 0x161668, kRoundPCarNamed = 0x161718, kRoundCarNamed = 0x161738, kRoundAddr = 0x161740, kRoundRead = 0x16174c, kRoundAddAddr = 0x161754, kRoundAdded = 0x161760, kRoundNext = 0x16177c, kPlayerPCarNamed = 0x161840, kPlayerACarNamed = 0x161860, kPlayerCarNamed = 0x161880, kPlayerAddr = 0x161888, kPlayerRead = 0x161894, kPlayerAddAddr = 0x16189c, kPlayerAdded = 0x1618a8, kPlayerNext = 0x1618c4, kAICarNamed = 0x16198c, kAIAddr = 0x161994, kAIRead = 0x1619a0, kAIAddAddr = 0x1619a8, kAIAdded = 0x1619b4, kAIUnknown = 0x1619d0, kVram = 0x1619e8, kInitialised = 0x1619f8, kRoundCar = 0x1616e0, kRound = 0x1616c8, kPlayer = 0x1617e8, kAI = 0x161960
    };
    const RegVar playerInfoAt{call, a0}; // a0, role 17
    const RegVar shellBase{call, a3}; // a3, role 15,24
    const RegVar lmsRounds{call, v0}; // v0, role 10
    const RegVar moreAiCars{call, v0}; // v0, role 53
    const RegVar fileSize{call, s0}; // s0, role 1,2,3
    const RegVar shellInfoOffset{call, s2}; // s2, role 1
    const RegVar playerCarAt{call, s2}; // s2, role 2
    const RegVar aiCarCursor{call, s2}; // s2, role 4
    const RegVar selfShell{call, s3}; // s3, role 1
    const RegVar roundsDone{call, s4}; // s4, role 1,2
    const RegVar playerInfoOffset{call, s4}; // s4, role 3
    const RegVar aiCarCount{call, s4}; // s4, role 4,5
    const RegVar roundAiCars{call, s5}; // s5, role 1
    const RegVar playerExtPage{call, s5}; // s5, role 2
    const RegVar printfPage{call, s5}; // s5, role 3
    const RegVar extensionPage{call, s6}; // s6, role 1,3
    const RegVar carNameTable{call, s6}; // s6, role 2
    const RegVar roundCarNames{call, s7}; // s7, role 1
    const RegVar playerFormatPage{call, s7}; // s7, role 2
    const RegVar aiCarNames{call, s7}; // s7, role 3
    const RegVar roundFormatPage{call, fp}; // fp, role 1
    const RegVar carIndex{call, s1}; // s1
    uint32_t formatPage = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t index = carIndex; // what s1 holds (a resume re-enters here)
    uint32_t count = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t bases = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xe0, {{s3, 0x70}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLevelNamed:
        goto levelNamed;
    case kHostNamed:
        goto hostNamed;
    case kLevelRead:
        goto levelRead;
    case kLevelNoted:
        goto levelNoted;
    case kRound:
        goto round;
    case kRoundCar:
        goto roundCar;
    case kRoundPCarNamed:
        goto roundPCarNamed;
    case kRoundCarNamed:
        goto roundCarNamed;
    case kRoundAddr:
        goto roundAddr;
    case kRoundRead:
        goto roundRead;
    case kRoundAddAddr:
        goto roundAddAddr;
    case kRoundAdded:
        goto roundAdded;
    case kRoundNext:
        goto roundNext;
    case kPlayer:
        goto player;
    case kPlayerPCarNamed:
        goto playerPCarNamed;
    case kPlayerACarNamed:
        goto playerACarNamed;
    case kPlayerCarNamed:
        goto playerCarNamed;
    case kPlayerAddr:
        goto playerAddr;
    case kPlayerRead:
        goto playerRead;
    case kPlayerAddAddr:
        goto playerAddAddr;
    case kPlayerAdded:
        goto playerAdded;
    case kPlayerNext:
        goto playerNext;
    case kAI:
        goto aI;
    case kAICarNamed:
        goto aICarNamed;
    case kAIAddr:
        goto aIAddr;
    case kAIRead:
        goto aIRead;
    case kAIAddAddr:
        goto aIAddAddr;
    case kAIAdded:
        goto aIAdded;
    case kAIUnknown:
        goto aIUnknown;
    case kVram:
        goto vram;
    case kInitialised:
        goto initialised;
    default:
        return;
    }
    call.open64(0xe0, {{s3, 0x70}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    {
        {
            const uint64_t thisShell = call.reg64(a0);
            const uint32_t thisInfo = static_cast<uint32_t>(thisShell) + 0x18000u;
            level = fieldAt<&ShellInfo::level>(thisInfo + 0x2354);
            const uint32_t levelBelow21 = static_cast<int64_t>(wide(level)) < 21;
            const uint64_t thisSaved = thisShell;
            self = static_cast<uint32_t>(thisSaved);
            call.leave(v0, levelBelow21);
            call.leave(v1, 0x15);
            call.leave(a0, level);
            selfShell.setFull(thisSaved);
        }
    }
    if (wide(level) == 0x15ull)
    {
        {
            call.leave(a2, sym::whichLevel.address);
            call.leave(a3, 0x500000);
        }
        goto format;
        // whichLevel;
    }
    call.leave(a2, 0x420000);
    if (call.reg64(v0) == 0)
        goto host;
    {
        const uint32_t levelNameOffset = call.reg(a0) << 4;
        const uint32_t levelNames = call.reg(a2) + 0x6070;
        const uint32_t levelNameAt = levelNameOffset + levelNames;
        call.leave(v0, levelNameOffset);
        call.leave(a2, levelNameAt);
        call.leave(a3, 0x500000);
    }
format:
    if (call.callGuest(8, kFormatFilename, kLevelNamed, {argIn(a3, call.reg(a3) - 0x5308), argIn64(a0, selfShell.full()), argIn64(a1, call.reg64(sp)), argIn(t0, 0)})) return;
levelNamed:
    call.leave(a1, 0x1b70000);
    goto read;
host:
    {
        const uint64_t buffer = call.reg64(sp);
        if (call.callGuest(8, kSprintf, kHostNamed, {argIn64(a0, buffer), argIn(a1, 0x4e7ce0u)})) return;
    }
hostNamed:
    call.leave(a1, 0x1b70000);
read:
    if (call.callGuest(8, kFileReadf, kLevelRead, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(a1) | 0xfff0ull)})) return;
levelRead:
    {
        const uint64_t size = call.reg64(v0);
        if (call.callGuest(8, kFileOnlyResFile, kLevelNoted, {argIn64(a0, 0x1b7fff0ull), argIn64(a1, size)})) return;
    }
levelNoted:
    {
        const uint32_t gWhichMicroSection = sdata->gWhichMicroSection;
        commandLinePageCars = sdata->commandLinePageCars;
        const uint32_t gWhichMicroSection8 = gWhichMicroSection + 1;
        sdata->gWhichMicroSection = gWhichMicroSection8;
        call.leave(v0, gWhichMicroSection8);
        call.leave(v1, commandLinePageCars);
    }
    if (wide(commandLinePageCars) == 0)
        goto initTextures;
    {
        const uint32_t shell = sdata->shell;
        shellInfo = shell + 0x18000u;
        gameMode = fieldAt<&ShellInfo::gameMode>(shellInfo + 0x235c);
        call.leave(v0, shellInfo);
        call.leave(v1, gameMode);
        call.leave(a0, 7);
        call.leave(a3, shell);
    }
    if (wide(gameMode) != 7ull)
    {
        call.leave(v0, fieldAt<&ShellInfo::numPlayers>(shellInfo + 0x2360));
        goto players;
    }
    {
        // carName;
        const uint32_t roundInfo = self + 0x18000u;
        const uint32_t aiCars = roundInfo + 0x1db4;
        const uint32_t globalInfo = call.reg(a3) + 0x18000u;
        call.leave(v1, globalInfo);
        call.leave(a0, 0);
        shellInfoOffset.setFull(0x18000ull);
        roundAiCars = aiCars;
        extensionPage = 0x500000;
        address = sym::carName.address;
        roundCarNames = address;
        bases = roundCarNames;
        roundFormatPage = 0x4e0000;
        formatPage = roundFormatPage;
    }
round:
    // type: v1 ShellInfo 0x18000
    lmsRounds = fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(v1) + 0x238c);
    carIndex = 0;
    index = carIndex;
    if (static_cast<int64_t>(lmsRounds.full()) <= 0)
        goto noRounds;
    roundsDone = call.reg(a0) + 1;
    count = roundsDone;
    call.leave(v0, index << 2);
roundCar:
    {
        const uint32_t aiCarAt = roundAiCars + call.reg(v0);
        const uint32_t aiCar = element<&ShellInfo::aiCar>(aiCarAt);
        const uint32_t carGroup = static_cast<uint32_t>(static_cast<int32_t>(aiCar) >> 5);
        knownCar = static_cast<int64_t>(wide(carGroup)) < 16;
        call.leave(a1, aiCar);
        call.leave(a2, carGroup);
    }
    {
        const bool c = wide(knownCar) == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto unknownCar;
    }
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) == call.reg64(v0))
    {
        if (call.callGuest(8, kFormatFilename, kRoundPCarNamed, {argIn64(a0, selfShell.full()), argIn64(a1, call.reg64(sp)), argIn(a2, bases + 0x78), argIn(a3, extensionPage - 0x5308), argIn(t0, 1)})) return;
    roundPCarNamed:
         goto roundCarNamed;
    }
    if (call.callGuest(8, kFormatFilename, kRoundCarNamed, {argIn64(a0, selfShell.full()), argIn(a2, call.reg(a2) + bases), argIn64(a1, call.reg64(sp)), argIn(a3, extensionPage - 0x5308), argIn(t0, 2)})) return;
roundCarNamed:
     if (call.callGuest(8, kGetNextResLoadAddr, kRoundAddr)) return;
roundAddr:
    if (call.callGuest(8, kFileReadf, kRoundRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
roundRead:
    fileSize.setFull(call.reg64(v0));
    if (call.callGuest(8, kGetNextResLoadAddr, kRoundAddAddr)) return;
roundAddAddr:
    if (call.callGuest(8, kFileAddResFile, kRoundAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, fileSize.full())})) return;
roundAdded:
    {
        const uint32_t gWhichMicroSection2 = sdata->gWhichMicroSection;
        const uint32_t gWhichMicroSection5 = gWhichMicroSection2 + 1;
        sdata->gWhichMicroSection = gWhichMicroSection5;
        call.leave(v0, gWhichMicroSection5);
    }
    goto roundNext;
unknownCar:
    if (call.callGuest(8, kPrintf, kRoundNext, {argIn(a0, formatPage + 0x7cf8), argIn64(a2, carIndex.full())})) return;
roundNext:
    {
        const uint32_t shell2 = sdata->shell;
        nextIndex = index + 1;
        const uint32_t roundsInfo = shell2 + shellInfoOffset;
        const uint32_t level2 = fieldAt<&ShellInfo::level>(roundsInfo + 0x238c);
        moreRounds = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(wide(level2));
        call.leave(v1, roundsInfo);
        shellBase = shell2;
        carIndex = nextIndex;
        index = carIndex;
    }
    {
        const bool c = wide(moreRounds) != 0;
        call.leave(v0, nextIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kRoundCar)) return;
            goto roundCar;
        }
    }
    call.move(a0, s4);
    goto nextRound;
noRounds:
    roundsDone = call.reg(a0) + 1;
    count = roundsDone;
    call.move(a0, s4);
nextRound:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.leave(v1, shellBase + shellInfoOffset);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRound)) return;
        goto round;
    }
    call.leave(v0, 0x10000);
    goto aiCountByKind;
players:
    carIndex = 0;
    index = carIndex;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto aiCount;
    {
        // carName;
        const uint32_t playerCars = self + 0x19da4u;
        call.leave(v1, 0x420000);
        playerCarAt = playerCars;
        playerInfoOffset.setFull(0x18000ull);
        count = playerInfoOffset;
        playerExtPage = 0x500000;
        carNameTable = sym::carName.address;
        playerFormatPage = 0x4e0000;
        bases = playerFormatPage;
    }
player:
    {
        const uint32_t playerCar = element<&ShellInfo::playerCar>(playerCarAt);
        const uint32_t playerCarGroup = static_cast<uint32_t>(static_cast<int32_t>(playerCar) >> 5);
        knownPlayerCar = static_cast<int64_t>(wide(playerCarGroup)) < 16;
        const uint32_t playerInfo = shellBase + count;
        call.leave(v0, knownPlayerCar);
        playerInfoAt = playerInfo;
        call.leave(a1, playerCar);
        call.leave(a2, playerCarGroup);
    }
    if (wide(knownPlayerCar) == 0)
        goto unknownPlayerCar;
    call.leave(v1, 4);
    call.leave(v0, fieldAt<&ShellInfo::gameMode>(playerInfoAt + 0x235c));
    {
        const bool c = call.reg64(v0) == 4ull;
        call.leave(v0, 0x1e0);
        if (!c)
        {
            {
                const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(playerInfoAt + 0x2360);
                fewerThan3 = static_cast<int64_t>(wide(numPlayers)) < 3;
                call.leave(v0, fewerThan3);
            }
            if (wide(fewerThan3) != 0)
            {
                call.leave(a2, call.reg(a2) << 3);
                goto playerPCar;
            }
            call.leave(v0, 0x1e0);
        }
    }
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) == call.reg64(v0))
    {
        if (call.callGuest(8, kFormatFilename, kPlayerPCarNamed, {argIn64(a0, selfShell.full()), argIn64(a1, call.reg64(sp)), argIn(a2, carNameTable + 0x78), argIn(a3, playerExtPage - 0x5308), argIn(t0, 1)})) return;
    playerPCarNamed:
         goto playerCarNamed;
    }
    if (call.callGuest(8, kFormatFilename, kPlayerACarNamed, {argIn64(a0, selfShell.full()), argIn(a2, call.reg(a2) + carNameTable), argIn64(a1, call.reg64(sp)), argIn(a3, playerExtPage - 0x5308), argIn(t0, 2)})) return;
playerACarNamed:
     goto playerCarNamed;
playerPCar:
    if (call.callGuest(8, kFormatFilename, kPlayerCarNamed, {argIn64(a0, selfShell.full()), argIn(a2, call.reg(a2) + carNameTable), argIn64(a1, call.reg64(sp)), argIn(a3, playerExtPage - 0x5308), argIn(t0, 1)})) return;
playerCarNamed:
     if (call.callGuest(8, kGetNextResLoadAddr, kPlayerAddr)) return;
playerAddr:
    if (call.callGuest(8, kFileReadf, kPlayerRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
playerRead:
    fileSize.setFull(call.reg64(v0));
    if (call.callGuest(8, kGetNextResLoadAddr, kPlayerAddAddr)) return;
playerAddAddr:
    if (call.callGuest(8, kFileAddResFile, kPlayerAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, fileSize.full())})) return;
playerAdded:
    {
        const uint32_t gWhichMicroSection3 = sdata->gWhichMicroSection;
        const uint32_t gWhichMicroSection6 = gWhichMicroSection3 + 1;
        sdata->gWhichMicroSection = gWhichMicroSection6;
        call.leave(v0, gWhichMicroSection6);
    }
    goto playerNext;
unknownPlayerCar:
    if (call.callGuest(8, kPrintf, kPlayerNext, {argIn(a0, bases + 0x7d38), argIn64(a2, carIndex.full())})) return;
playerNext:
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t nextPlayerIndex = index + 1;
        const uint32_t shell3PlusCount = shell3 + count;
        const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(shell3PlusCount + 0x2360);
        morePlayers = static_cast<int64_t>(wide(nextPlayerIndex)) < static_cast<int64_t>(wide(numPlayers2));
        const uint32_t nextPlayerCarAt = playerCarAt + 4;
        call.leave(v0, morePlayers);
        call.leave(v1, shell3PlusCount);
        shellBase = shell3;
        carIndex = nextPlayerIndex;
        index = carIndex;
        call.leave(s2, nextPlayerCarAt);
    }
    if (wide(morePlayers) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
aiCount:
    call.leave(v0, 0x10000);
aiCountByKind:
    {
        const uint64_t partOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t kindInfo = shellBase + static_cast<uint32_t>(partOffset);
        gameMode2 = fieldAt<&ShellInfo::gameMode>(kindInfo + 0x235c);
        call.leave(v0, 1);
        call.leave(v1, 2);
        call.leave(a0, gameMode2);
    }
    if (wide(gameMode2) != 2ull)
    {
        {
            const bool c = wide(gameMode2) == 1ull;
            call.leave(v0, 4);
            if (c)
                goto aiStory;
        }
        {
            const bool c = call.reg64(a0) != call.reg64(v0);
            call.leave(v0, 0x10000);
            if (c)
                goto aiFromShell;
        }
    }
aiStory:
    {
        const uint32_t levelInfo = shellBase + 0x18000u;
        level3 = fieldAt<&ShellInfo::level>(levelInfo + 0x2354);
        call.leave(v0, 0x10000);
        call.leave(v1, level3);
        call.leave(a0, 0x14);
    }
    if (wide(level3) == 0x14ull)
    {
        aiCarCount = 2;
        count = aiCarCount;
        goto ai;
    }
aiFromShell:
    {
        const uint64_t partOffset2 = call.reg64(v0) | 0x8000ull;
        const uint32_t aiCountInfo = shellBase + static_cast<uint32_t>(partOffset2);
        const uint32_t numAiCars = fieldAt<&ShellInfo::numAiCars>(aiCountInfo + 0x2368);
        call.leave(v0, aiCountInfo);
        aiCarCount = numAiCars;
        count = aiCarCount;
    }
ai:
    carIndex = 0;
    index = carIndex;
    if (static_cast<int64_t>(aiCarCount.full()) > 0)
    {
        {
            // carName;
            const uint32_t aiCarList = self + 0x19db4u;
            call.leave(v1, 0x420000);
            aiCarCursor = aiCarList;
            printfPage = 0x4e0000;
            extensionPage = 0x500000;
            address2 = sym::carName.address;
            aiCarNames = address2;
            bases = aiCarNames;
        }
        while (true)
        {
    aI:
            {
                const uint32_t aiCar2 = element<&ShellInfo::aiCar>(aiCarCursor);
                const uint32_t aiCarGroup = static_cast<uint32_t>(static_cast<int32_t>(aiCar2) >> 5);
                knownAiCar = static_cast<int64_t>(wide(aiCarGroup)) < 18;
                carNameOffset = aiCarGroup << 3;
                call.leave(v0, knownAiCar);
                call.leave(a1, aiCar2);
                call.leave(a2, carNameOffset);
            }
            if (wide(knownAiCar) != 0)
            {
                if (call.callGuest(8, kFormatFilename, kAICarNamed, {argIn64(a0, selfShell.full()), argIn(a2, carNameOffset + bases), argIn64(a1, call.reg64(sp)), argIn(a3, extensionPage - 0x5308), argIn(t0, 2)})) return;
            aICarNamed:
                carIndex = index + 1;
                index = carIndex;
                if (call.callGuest(8, kGetNextResLoadAddr, kAIAddr)) return;
            aIAddr:
                if (call.callGuest(8, kFileReadf, kAIRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
            aIRead:
                fileSize.setFull(call.reg64(v0));
                if (call.callGuest(8, kGetNextResLoadAddr, kAIAddAddr)) return;
            aIAddAddr:
                if (call.callGuest(8, kFileAddResFile, kAIAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, fileSize.full())})) return;
            aIAdded:
                {
                    const uint32_t gWhichMicroSection4 = sdata->gWhichMicroSection;
                    const uint32_t gWhichMicroSection7 = gWhichMicroSection4 + 1;
                    sdata->gWhichMicroSection = gWhichMicroSection7;
                    call.leave(v0, gWhichMicroSection7);
                }
            }
            else
            {
                if (call.callGuest(8, kPrintf, kAIUnknown, {argIn(a0, printfPage + 0x7d78), argIn64(a2, carIndex.full())})) return;
            aIUnknown:
                carIndex = index + 1;
                index = carIndex;
            }
            moreAiCars = static_cast<int64_t>(carIndex.full()) < static_cast<int64_t>(aiCarCount.full());
            call.leave(s2, aiCarCursor + 4);
            if (moreAiCars.full() == 0)
                break;
            if (call.checkpoint(32, kAI)) return;
        }
    }
initTextures:
    if (call.callGuest(8, kGetVramAddr, kVram, {argIn64(a0, selfShell.full())})) return;
vram:
    {
        const uint64_t addrs = call.reg64(v0);
        if (call.callGuest(8, kTexmResInit, kInitialised, {argIn64(a0, addrs), argIn64(a1, 0x1b7fff0ull)})) return;
    }
initialised:
    return finish();
}
TMB_RESUMES(0x1615a8, 0x161630u, 0x161648u, 0x161658u, 0x161668u, 0x1616c8u, 0x1616e0u, 0x161718u, 0x161738u, 0x161740u, 0x16174cu, 0x161754u, 0x161760u, 0x16177cu, 0x1617e8u, 0x161840u, 0x161860u, 0x161880u, 0x161888u, 0x161894u, 0x16189cu, 0x1618a8u, 0x1618c4u, 0x161960u, 0x16198cu, 0x161994u, 0x1619a0u, 0x1619a8u, 0x1619b4u, 0x1619d0u, 0x1619e8u, 0x1619f8u);
TMB_WAITS(0x1615a8);

// void Shell::LoadLevelTexture(void)
// void Shell::LoadLevelTexTexture(void): the level's tex file: its name from whichLevel (mode 0x15), the mode's
// levelName (below 0x15; formatFilename with "tex" (0x4fad00), type 0) or "host0:suburb.tex" (0x4e7db0); inflated (zipInflateAll) to 0x1b7fff0 and noted (fileOnlyTexFile),
// gWhichMicroSection one up. With commandLinePageCars set, each car's file (formatFilename with the same extension:
// car 0x1e0 the PCAR name carName + 0x78, type 1; others carName + (car >> 5) * 8, type 2 (ACAR A); car >> 5 of 16
// or more printed as unknown) read (fileReadf to getNextTexLoadAddr) and added (fileAddTexFile), gWhichMicroSection
// one up each: in play kind 7 (shell + 0x18000 + 0x235c) both rounds' cars (the table at this + 0x19db4, rounds
// +0x238c); else each player's car (this + 0x19da4, players +0x2360; type 1 below 3 players outside kind 4); then the
// AI cars (this + 0x19db4: 2 in kinds 1, 2, 4 of mode 0x14, else +0x2368; car >> 5 below 18, type 2). Last
// texmInit(getVramAddr(this), 0x1b7fff0). s3 this, s0 the size, s1 the index, s2 the car or 0x18000, s4 the count, s5..s7 and
// fp the bases.
TMB_ROUTINE(0x161a28, "LoadLevelTexture__5Shell", calls, none)
{
    uint32_t address;
    uint32_t address2;
    uint32_t carNameOffset;
    uint32_t commandLinePageCars;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t level;
    uint32_t level2;
    uint32_t nextIndex;
    uint32_t knownCar;
    uint32_t moreRounds;
    uint32_t knownPlayerCar;
    uint32_t fewerThan3;
    uint32_t morePlayers;
    uint32_t knownAiCar;
    uint32_t shellInfo;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFormatFilename = 0x162978, kGetVramAddr = 0x162d00, kFileReadf = 0x1c21d0, kGetNextTexLoadAddr = 0x1c25e0, kFileAddTexFile = 0x1c2940, kFileOnlyTexFile = 0x1c2b60, kTexmInit = 0x1f8868, kZipInflateAll = 0x200a20, kPrintf = 0x21d1c8, kSprintf = 0x21d6f0, kLevelNamed = 0x161ab0, kHostNamed = 0x161ac8, kLevelRead = 0x161ad8, kLevelNoted = 0x161ae8, kRoundPCarNamed = 0x161b98, kRoundCarNamed = 0x161bb8, kRoundAddr = 0x161bc0, kRoundRead = 0x161bcc, kRoundAddAddr = 0x161bd4, kRoundAdded = 0x161be0, kRoundNext = 0x161bfc, kPlayerPCarNamed = 0x161cc0, kPlayerACarNamed = 0x161ce0, kPlayerCarNamed = 0x161d00, kPlayerAddr = 0x161d08, kPlayerRead = 0x161d14, kPlayerAddAddr = 0x161d1c, kPlayerAdded = 0x161d28, kPlayerNext = 0x161d44, kAICarNamed = 0x161e0c, kAIAddr = 0x161e14, kAIRead = 0x161e20, kAIAddAddr = 0x161e28, kAIAdded = 0x161e34, kAIUnknown = 0x161e50, kVram = 0x161e68, kInitialised = 0x161e70, kRoundCar = 0x161b60, kRound = 0x161b48, kPlayer = 0x161c68, kAI = 0x161de0
    };
    const RegVar playerInfoAt{call, a0}; // a0, role 17
    const RegVar shellBase{call, a3}; // a3, role 15,24
    const RegVar lmsRounds{call, v0}; // v0, role 10
    const RegVar moreAiCars{call, v0}; // v0, role 53
    const RegVar fileSize{call, s0}; // s0, role 1,2,3
    const RegVar shellInfoOffset{call, s2}; // s2, role 1
    const RegVar playerCarAt{call, s2}; // s2, role 2
    const RegVar aiCarCursor{call, s2}; // s2, role 4
    const RegVar selfShell{call, s3}; // s3, role 1
    const RegVar roundsDone{call, s4}; // s4, role 1,2
    const RegVar playerInfoOffset{call, s4}; // s4, role 3
    const RegVar aiCarCount{call, s4}; // s4, role 4,5
    const RegVar roundAiCars{call, s5}; // s5, role 1
    const RegVar playerExtPage{call, s5}; // s5, role 2
    const RegVar printfPage{call, s5}; // s5, role 3
    const RegVar extensionPage{call, s6}; // s6, role 1,3
    const RegVar carNameTable{call, s6}; // s6, role 2
    const RegVar roundCarNames{call, s7}; // s7, role 1
    const RegVar playerFormatPage{call, s7}; // s7, role 2
    const RegVar aiCarNames{call, s7}; // s7, role 3
    const RegVar roundFormatPage{call, fp}; // fp, role 1
    const RegVar carIndex{call, s1}; // s1
    uint32_t formatPage = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t index = carIndex; // what s1 holds (a resume re-enters here)
    uint32_t count = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t bases = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xe0, {{s3, 0x70}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLevelNamed:
        goto levelNamed;
    case kHostNamed:
        goto hostNamed;
    case kLevelRead:
        goto levelRead;
    case kLevelNoted:
        goto levelNoted;
    case kRound:
        goto round;
    case kRoundCar:
        goto roundCar;
    case kRoundPCarNamed:
        goto roundPCarNamed;
    case kRoundCarNamed:
        goto roundCarNamed;
    case kRoundAddr:
        goto roundAddr;
    case kRoundRead:
        goto roundRead;
    case kRoundAddAddr:
        goto roundAddAddr;
    case kRoundAdded:
        goto roundAdded;
    case kRoundNext:
        goto roundNext;
    case kPlayer:
        goto player;
    case kPlayerPCarNamed:
        goto playerPCarNamed;
    case kPlayerACarNamed:
        goto playerACarNamed;
    case kPlayerCarNamed:
        goto playerCarNamed;
    case kPlayerAddr:
        goto playerAddr;
    case kPlayerRead:
        goto playerRead;
    case kPlayerAddAddr:
        goto playerAddAddr;
    case kPlayerAdded:
        goto playerAdded;
    case kPlayerNext:
        goto playerNext;
    case kAI:
        goto aI;
    case kAICarNamed:
        goto aICarNamed;
    case kAIAddr:
        goto aIAddr;
    case kAIRead:
        goto aIRead;
    case kAIAddAddr:
        goto aIAddAddr;
    case kAIAdded:
        goto aIAdded;
    case kAIUnknown:
        goto aIUnknown;
    case kVram:
        goto vram;
    case kInitialised:
        goto initialised;
    default:
        return;
    }
    call.open64(0xe0, {{s3, 0x70}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    {
        {
            const uint64_t thisShell = call.reg64(a0);
            const uint32_t thisInfo = static_cast<uint32_t>(thisShell) + 0x18000u;
            level = fieldAt<&ShellInfo::level>(thisInfo + 0x2354);
            const uint32_t levelBelow21 = static_cast<int64_t>(wide(level)) < 21;
            const uint64_t thisSaved = thisShell;
            self = static_cast<uint32_t>(thisSaved);
            call.leave(v0, levelBelow21);
            call.leave(v1, 0x15);
            call.leave(a0, level);
            selfShell.setFull(thisSaved);
        }
    }
    if (wide(level) == 0x15ull)
    {
        {
            call.leave(a2, sym::whichLevel.address);
            call.leave(a3, 0x500000);
        }
        goto format;
        // whichLevel;
    }
    call.leave(a2, 0x420000);
    if (call.reg64(v0) == 0)
        goto host;
    {
        const uint32_t levelNameOffset = call.reg(a0) << 4;
        const uint32_t levelNames = call.reg(a2) + 0x6070;
        const uint32_t levelNameAt = levelNameOffset + levelNames;
        call.leave(v0, levelNameOffset);
        call.leave(a2, levelNameAt);
        call.leave(a3, 0x500000);
    }
format:
    if (call.callGuest(8, kFormatFilename, kLevelNamed, {argIn(a3, call.reg(a3) - 0x5300), argIn64(a0, selfShell.full()), argIn64(a1, call.reg64(sp)), argIn(t0, 0)})) return;
levelNamed:
    call.leave(a1, 0x1b70000);
    goto read;
host:
    {
        const uint64_t buffer = call.reg64(sp);
        if (call.callGuest(8, kSprintf, kHostNamed, {argIn64(a0, buffer), argIn(a1, 0x4e7db0u)})) return;
    }
hostNamed:
    call.leave(a1, 0x1b70000);
read:
    if (call.callGuest(8, kZipInflateAll, kLevelRead, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(a1) | 0xfff0ull)})) return;
levelRead:
    {
        const uint64_t size = call.reg64(v0);
        if (call.callGuest(8, kFileOnlyTexFile, kLevelNoted, {argIn64(a0, 0x1b7fff0ull), argIn64(a1, size)})) return;
    }
levelNoted:
    {
        const uint32_t gWhichMicroSection = sdata->gWhichMicroSection;
        commandLinePageCars = sdata->commandLinePageCars;
        const uint32_t gWhichMicroSection8 = gWhichMicroSection + 1;
        sdata->gWhichMicroSection = gWhichMicroSection8;
        call.leave(v0, gWhichMicroSection8);
        call.leave(v1, commandLinePageCars);
    }
    if (wide(commandLinePageCars) == 0)
        goto initTextures;
    {
        const uint32_t shell = sdata->shell;
        shellInfo = shell + 0x18000u;
        gameMode = fieldAt<&ShellInfo::gameMode>(shellInfo + 0x235c);
        call.leave(v0, shellInfo);
        call.leave(v1, gameMode);
        call.leave(a0, 7);
        call.leave(a3, shell);
    }
    if (wide(gameMode) != 7ull)
    {
        call.leave(v0, fieldAt<&ShellInfo::numPlayers>(shellInfo + 0x2360));
        goto players;
    }
    {
        // carName;
        const uint32_t roundInfo = self + 0x18000u;
        const uint32_t aiCars = roundInfo + 0x1db4;
        const uint32_t globalInfo = call.reg(a3) + 0x18000u;
        call.leave(v1, globalInfo);
        call.leave(a0, 0);
        shellInfoOffset.setFull(0x18000ull);
        roundAiCars = aiCars;
        extensionPage = 0x500000;
        address = sym::carName.address;
        roundCarNames = address;
        bases = roundCarNames;
        roundFormatPage = 0x4e0000;
        formatPage = roundFormatPage;
    }
round:
    // type: v1 ShellInfo 0x18000
    lmsRounds = fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(v1) + 0x238c);
    carIndex = 0;
    index = carIndex;
    if (static_cast<int64_t>(lmsRounds.full()) <= 0)
        goto noRounds;
    roundsDone = call.reg(a0) + 1;
    count = roundsDone;
    call.leave(v0, index << 2);
roundCar:
    {
        const uint32_t aiCarAt = roundAiCars + call.reg(v0);
        const uint32_t aiCar = element<&ShellInfo::aiCar>(aiCarAt);
        const uint32_t carGroup = static_cast<uint32_t>(static_cast<int32_t>(aiCar) >> 5);
        knownCar = static_cast<int64_t>(wide(carGroup)) < 16;
        call.leave(a1, aiCar);
        call.leave(a2, carGroup);
    }
    {
        const bool c = wide(knownCar) == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto unknownCar;
    }
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) == call.reg64(v0))
    {
        if (call.callGuest(8, kFormatFilename, kRoundPCarNamed, {argIn64(a0, selfShell.full()), argIn64(a1, call.reg64(sp)), argIn(a2, bases + 0x78), argIn(a3, extensionPage - 0x5300), argIn(t0, 1)})) return;
    roundPCarNamed:
         goto roundCarNamed;
    }
    if (call.callGuest(8, kFormatFilename, kRoundCarNamed, {argIn64(a0, selfShell.full()), argIn(a2, call.reg(a2) + bases), argIn64(a1, call.reg64(sp)), argIn(a3, extensionPage - 0x5300), argIn(t0, 2)})) return;
roundCarNamed:
     if (call.callGuest(8, kGetNextTexLoadAddr, kRoundAddr)) return;
roundAddr:
    if (call.callGuest(8, kFileReadf, kRoundRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
roundRead:
    fileSize.setFull(call.reg64(v0));
    if (call.callGuest(8, kGetNextTexLoadAddr, kRoundAddAddr)) return;
roundAddAddr:
    if (call.callGuest(8, kFileAddTexFile, kRoundAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, fileSize.full())})) return;
roundAdded:
    {
        const uint32_t gWhichMicroSection2 = sdata->gWhichMicroSection;
        const uint32_t gWhichMicroSection5 = gWhichMicroSection2 + 1;
        sdata->gWhichMicroSection = gWhichMicroSection5;
        call.leave(v0, gWhichMicroSection5);
    }
    goto roundNext;
unknownCar:
    if (call.callGuest(8, kPrintf, kRoundNext, {argIn(a0, formatPage + 0x7dc8), argIn64(a2, carIndex.full())})) return;
roundNext:
    {
        const uint32_t shell2 = sdata->shell;
        nextIndex = index + 1;
        const uint32_t roundsInfo = shell2 + shellInfoOffset;
        const uint32_t lastManStandingRounds = fieldAt<&ShellInfo::lastManStandingRounds>(roundsInfo + 0x238c);
        moreRounds = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(wide(lastManStandingRounds));
        call.leave(v1, roundsInfo);
        shellBase = shell2;
        carIndex = nextIndex;
        index = carIndex;
    }
    {
        const bool c = wide(moreRounds) != 0;
        call.leave(v0, nextIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kRoundCar)) return;
            goto roundCar;
        }
    }
    call.move(a0, s4);
    goto nextRound;
noRounds:
    roundsDone = call.reg(a0) + 1;
    count = roundsDone;
    call.move(a0, s4);
nextRound:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.leave(v1, shellBase + shellInfoOffset);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRound)) return;
        goto round;
    }
    call.leave(v0, 0x10000);
    goto aiCountByKind;
players:
    carIndex = 0;
    index = carIndex;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto aiCount;
    {
        // carName;
        const uint32_t playerCars = self + 0x19da4u;
        call.leave(v1, 0x420000);
        playerCarAt = playerCars;
        playerInfoOffset.setFull(0x18000ull);
        count = playerInfoOffset;
        playerExtPage = 0x500000;
        carNameTable = sym::carName.address;
        playerFormatPage = 0x4e0000;
        bases = playerFormatPage;
    }
player:
    {
        const uint32_t playerCar = element<&ShellInfo::playerCar>(playerCarAt);
        const uint32_t playerCarGroup = static_cast<uint32_t>(static_cast<int32_t>(playerCar) >> 5);
        knownPlayerCar = static_cast<int64_t>(wide(playerCarGroup)) < 16;
        const uint32_t playerInfo = shellBase + count;
        call.leave(v0, knownPlayerCar);
        playerInfoAt = playerInfo;
        call.leave(a1, playerCar);
        call.leave(a2, playerCarGroup);
    }
    if (wide(knownPlayerCar) == 0)
        goto unknownPlayerCar;
    call.leave(v1, 4);
    call.leave(v0, fieldAt<&ShellInfo::gameMode>(playerInfoAt + 0x235c));
    {
        const bool c = call.reg64(v0) == 4ull;
        call.leave(v0, 0x1e0);
        if (!c)
        {
            {
                const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(playerInfoAt + 0x2360);
                fewerThan3 = static_cast<int64_t>(wide(numPlayers)) < 3;
                call.leave(v0, fewerThan3);
            }
            if (wide(fewerThan3) != 0)
            {
                call.leave(a2, call.reg(a2) << 3);
                goto playerPCar;
            }
            call.leave(v0, 0x1e0);
        }
    }
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) == call.reg64(v0))
    {
        if (call.callGuest(8, kFormatFilename, kPlayerPCarNamed, {argIn64(a0, selfShell.full()), argIn64(a1, call.reg64(sp)), argIn(a2, carNameTable + 0x78), argIn(a3, playerExtPage - 0x5300), argIn(t0, 1)})) return;
    playerPCarNamed:
         goto playerCarNamed;
    }
    if (call.callGuest(8, kFormatFilename, kPlayerACarNamed, {argIn64(a0, selfShell.full()), argIn(a2, call.reg(a2) + carNameTable), argIn64(a1, call.reg64(sp)), argIn(a3, playerExtPage - 0x5300), argIn(t0, 2)})) return;
playerACarNamed:
     goto playerCarNamed;
playerPCar:
    if (call.callGuest(8, kFormatFilename, kPlayerCarNamed, {argIn64(a0, selfShell.full()), argIn(a2, call.reg(a2) + carNameTable), argIn64(a1, call.reg64(sp)), argIn(a3, playerExtPage - 0x5300), argIn(t0, 1)})) return;
playerCarNamed:
     if (call.callGuest(8, kGetNextTexLoadAddr, kPlayerAddr)) return;
playerAddr:
    if (call.callGuest(8, kFileReadf, kPlayerRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
playerRead:
    fileSize.setFull(call.reg64(v0));
    if (call.callGuest(8, kGetNextTexLoadAddr, kPlayerAddAddr)) return;
playerAddAddr:
    if (call.callGuest(8, kFileAddTexFile, kPlayerAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, fileSize.full())})) return;
playerAdded:
    {
        const uint32_t gWhichMicroSection3 = sdata->gWhichMicroSection;
        const uint32_t gWhichMicroSection6 = gWhichMicroSection3 + 1;
        sdata->gWhichMicroSection = gWhichMicroSection6;
        call.leave(v0, gWhichMicroSection6);
    }
    goto playerNext;
unknownPlayerCar:
    if (call.callGuest(8, kPrintf, kPlayerNext, {argIn(a0, bases + 0x7e08), argIn64(a2, carIndex.full())})) return;
playerNext:
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t nextPlayerIndex = index + 1;
        const uint32_t shell3PlusCount = shell3 + count;
        const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(shell3PlusCount + 0x2360);
        morePlayers = static_cast<int64_t>(wide(nextPlayerIndex)) < static_cast<int64_t>(wide(numPlayers2));
        const uint32_t nextPlayerCarAt = playerCarAt + 4;
        call.leave(v0, morePlayers);
        call.leave(v1, shell3PlusCount);
        shellBase = shell3;
        carIndex = nextPlayerIndex;
        index = carIndex;
        call.leave(s2, nextPlayerCarAt);
    }
    if (wide(morePlayers) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
aiCount:
    call.leave(v0, 0x10000);
aiCountByKind:
    {
        const uint64_t partOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t kindInfo = shellBase + static_cast<uint32_t>(partOffset);
        gameMode2 = fieldAt<&ShellInfo::gameMode>(kindInfo + 0x235c);
        call.leave(v0, 1);
        call.leave(v1, 2);
        call.leave(a0, gameMode2);
    }
    if (wide(gameMode2) != 2ull)
    {
        {
            const bool c = wide(gameMode2) == 1ull;
            call.leave(v0, 4);
            if (c)
                goto aiStory;
        }
        {
            const bool c = call.reg64(a0) != call.reg64(v0);
            call.leave(v0, 0x10000);
            if (c)
                goto aiFromShell;
        }
    }
aiStory:
    {
        const uint32_t levelInfo = shellBase + 0x18000u;
        level2 = fieldAt<&ShellInfo::level>(levelInfo + 0x2354);
        call.leave(v0, 0x10000);
        call.leave(v1, level2);
        call.leave(a0, 0x14);
    }
    if (wide(level2) == 0x14ull)
    {
        aiCarCount = 2;
        count = aiCarCount;
        goto ai;
    }
aiFromShell:
    {
        const uint64_t partOffset2 = call.reg64(v0) | 0x8000ull;
        const uint32_t aiCountInfo = shellBase + static_cast<uint32_t>(partOffset2);
        const uint32_t numAiCars = fieldAt<&ShellInfo::numAiCars>(aiCountInfo + 0x2368);
        call.leave(v0, aiCountInfo);
        aiCarCount = numAiCars;
        count = aiCarCount;
    }
ai:
    carIndex = 0;
    index = carIndex;
    if (static_cast<int64_t>(aiCarCount.full()) > 0)
    {
        {
            // carName;
            const uint32_t aiCarList = self + 0x19db4u;
            call.leave(v1, 0x420000);
            aiCarCursor = aiCarList;
            printfPage = 0x4e0000;
            extensionPage = 0x500000;
            address2 = sym::carName.address;
            aiCarNames = address2;
            bases = aiCarNames;
        }
        while (true)
        {
    aI:
            {
                const uint32_t aiCar2 = element<&ShellInfo::aiCar>(aiCarCursor);
                const uint32_t aiCarGroup = static_cast<uint32_t>(static_cast<int32_t>(aiCar2) >> 5);
                knownAiCar = static_cast<int64_t>(wide(aiCarGroup)) < 18;
                carNameOffset = aiCarGroup << 3;
                call.leave(v0, knownAiCar);
                call.leave(a1, aiCar2);
                call.leave(a2, carNameOffset);
            }
            if (wide(knownAiCar) != 0)
            {
                if (call.callGuest(8, kFormatFilename, kAICarNamed, {argIn64(a0, selfShell.full()), argIn(a2, carNameOffset + bases), argIn64(a1, call.reg64(sp)), argIn(a3, extensionPage - 0x5300), argIn(t0, 2)})) return;
            aICarNamed:
                carIndex = index + 1;
                index = carIndex;
                if (call.callGuest(8, kGetNextTexLoadAddr, kAIAddr)) return;
            aIAddr:
                if (call.callGuest(8, kFileReadf, kAIRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
            aIRead:
                fileSize.setFull(call.reg64(v0));
                if (call.callGuest(8, kGetNextTexLoadAddr, kAIAddAddr)) return;
            aIAddAddr:
                if (call.callGuest(8, kFileAddTexFile, kAIAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, fileSize.full())})) return;
            aIAdded:
                {
                    const uint32_t gWhichMicroSection4 = sdata->gWhichMicroSection;
                    const uint32_t gWhichMicroSection7 = gWhichMicroSection4 + 1;
                    sdata->gWhichMicroSection = gWhichMicroSection7;
                    call.leave(v0, gWhichMicroSection7);
                }
            }
            else
            {
                if (call.callGuest(8, kPrintf, kAIUnknown, {argIn(a0, printfPage + 0x7e48), argIn64(a2, carIndex.full())})) return;
            aIUnknown:
                carIndex = index + 1;
                index = carIndex;
            }
            moreAiCars = static_cast<int64_t>(carIndex.full()) < static_cast<int64_t>(aiCarCount.full());
            call.leave(s2, aiCarCursor + 4);
            if (moreAiCars.full() == 0)
                break;
            if (call.checkpoint(32, kAI)) return;
        }
    }
initTextures:
    if (call.callGuest(8, kGetVramAddr, kVram, {argIn64(a0, selfShell.full())})) return;
vram:
    if (call.callGuest(8, kTexmInit, kInitialised, {argIn64(a0, call.reg64(v0))})) return;
initialised:
    return finish();
}
TMB_RESUMES(0x161a28, 0x161ab0u, 0x161ac8u, 0x161ad8u, 0x161ae8u, 0x161b48u, 0x161b60u, 0x161b98u, 0x161bb8u, 0x161bc0u, 0x161bccu, 0x161bd4u, 0x161be0u, 0x161bfcu, 0x161c68u, 0x161cc0u, 0x161ce0u, 0x161d00u, 0x161d08u, 0x161d14u, 0x161d1cu, 0x161d28u, 0x161d44u, 0x161de0u, 0x161e0cu, 0x161e14u, 0x161e20u, 0x161e28u, 0x161e34u, 0x161e50u, 0x161e68u, 0x161e70u);
TMB_WAITS(0x161a28);

// void Shell::LoadCarsDB(void): with commandLinePageCars set, each car's .ngp file loaded as LoadLevelResTexture
// loads its files (formatFilename with "ngp" (0x4fad08): car 0x1e0 the PCAR name carName + 0x78, type 1; others
// carName + (car >> 5) * 8, type 2; an unknown car printed): read (fileReadf to getNextNgpLoadAddr), added
// (fileAddNgpFile), its trimmed name added (fileTrimPath, fileAddName) and gWhichMicroSection one up; in play kind 7
// both rounds' cars (this + 0x19db4, rounds +0x238c), else the players' (this + 0x19da4) and then the AI cars (this +
// 0x19db4: 2 in kinds 1, 2, 4 of mode 0x14, else +0x2368). Then g_dbsDisableNodeMask by play kind (the jump table at
// 0x4e7f50, kinds 1..8): 1, 2, 3, 8 -> 0x10; 4 -> 0x40; 5 -> 0x20; 6, 7 -> 0x20 under 3 players (+0x2360), else 0x80;
// others -> 0. Last dbInitDb(0x980000, getVramAddr(this)). s3 this, s0 the size, s1 the index, s2 the car or 0x18000,
// s4 the count, s5..s7 and fp the bases.
TMB_ROUTINE(0x162040, "LoadCarsDB__5Shell", calls, none)
{
    uint32_t commandLinePageCars;
    uint32_t address;
    uint32_t address2;
    uint32_t carNameOffset;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t level2;
    uint32_t loadCarsDBJumps;
    uint32_t nextIndex;
    uint32_t morePlayers;
    uint32_t knownAiCar;
    uint32_t shellInfo;
    uint32_t gameMode3Minus1Below8;
    uint32_t knownCar;
    uint32_t moreRounds;
    uint32_t knownPlayerCar;
    uint32_t fewerThan3;
    uint32_t fewerThan3Players;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDbInitDb = 0x11f8e8, kFormatFilename = 0x162978, kGetVramAddr = 0x162d00, kFileReadf = 0x1c21d0, kGetNextNgpLoadAddr = 0x1c25c0, kFileAddNgpFile = 0x1c28a0, kFileAddName = 0x1c2a78, kFileTrimPath = 0x1c35c0, kPrintf = 0x21d1c8, kRoundPCarNamed = 0x162110, kRoundCarNamed = 0x162130, kRoundAddr = 0x162138, kRoundRead = 0x162144, kRoundAddAddr = 0x16214c, kRoundAdded = 0x162158, kRoundTrimmed = 0x162160, kRoundNamed = 0x162168, kRoundNext = 0x162184, kPlayerPCarNamed = 0x162248, kPlayerACarNamed = 0x162268, kPlayerCarNamed = 0x162288, kPlayerAddr = 0x162290, kPlayerRead = 0x16229c, kPlayerAddAddr = 0x1622a4, kPlayerAdded = 0x1622b0, kPlayerTrimmed = 0x1622b8, kPlayerNamed = 0x1622c0, kPlayerNext = 0x1622dc, kAICarNamed = 0x1623a4, kAIAddr = 0x1623ac, kAIRead = 0x1623b8, kAIAddAddr = 0x1623c0, kAIAdded = 0x1623cc, kAITrimmed = 0x1623d4, kAINamed = 0x1623dc, kAIUnknown = 0x1623f8, kVram = 0x162498, kInitialised = 0x1624a4, kRoundCar = 0x1620d8, kRound = 0x1620c0, kPlayer = 0x1621f0, kAI = 0x162378
    };
    const RegVar playerInfoAt{call, a0}; // a0, role 14
    const RegVar shellBase{call, a3}; // a3, role 11,22
    const RegVar lmsRounds{call, v0}; // v0, role 4
    const RegVar moreAiCars{call, v0}; // v0, role 53
    const RegVar fileSize{call, s0}; // s0, role 1,2,3
    const RegVar shellInfoOffset{call, s2}; // s2, role 1
    const RegVar playerCarAt{call, s2}; // s2, role 2
    const RegVar aiCarCursor{call, s2}; // s2, role 4
    const RegVar selfShell{call, s3}; // s3, role 1
    const RegVar roundsDone{call, s4}; // s4, role 1,2
    const RegVar playerInfoOffset{call, s4}; // s4, role 3
    const RegVar aiCarCount{call, s4}; // s4, role 4,5
    const RegVar roundAiCars{call, s5}; // s5, role 1
    const RegVar playerExtPage{call, s5}; // s5, role 2
    const RegVar printfPage{call, s5}; // s5, role 3
    const RegVar extensionPage{call, s6}; // s6, role 1,3
    const RegVar carNameTable{call, s6}; // s6, role 2
    const RegVar roundCarNames{call, s7}; // s7, role 1
    const RegVar playerFormatPage{call, s7}; // s7, role 2
    const RegVar aiCarNames{call, s7}; // s7, role 3
    const RegVar roundFormatPage{call, fp}; // fp, role 1
    const RegVar carIndex{call, s1}; // s1
    uint32_t formatPage = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t index = carIndex; // what s1 holds (a resume re-enters here)
    uint32_t count = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t bases = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kRound:
        goto round;
    case kRoundCar:
        goto roundCar;
    case kRoundPCarNamed:
        goto roundPCarNamed;
    case kRoundCarNamed:
        goto roundCarNamed;
    case kRoundAddr:
        goto roundAddr;
    case kRoundRead:
        goto roundRead;
    case kRoundAddAddr:
        goto roundAddAddr;
    case kRoundAdded:
        goto roundAdded;
    case kRoundTrimmed:
        goto roundTrimmed;
    case kRoundNamed:
        goto roundNamed;
    case kRoundNext:
        goto roundNext;
    case kPlayer:
        goto player;
    case kPlayerPCarNamed:
        goto playerPCarNamed;
    case kPlayerACarNamed:
        goto playerACarNamed;
    case kPlayerCarNamed:
        goto playerCarNamed;
    case kPlayerAddr:
        goto playerAddr;
    case kPlayerRead:
        goto playerRead;
    case kPlayerAddAddr:
        goto playerAddAddr;
    case kPlayerAdded:
        goto playerAdded;
    case kPlayerTrimmed:
        goto playerTrimmed;
    case kPlayerNamed:
        goto playerNamed;
    case kPlayerNext:
        goto playerNext;
    case kAI:
        goto aI;
    case kAICarNamed:
        goto aICarNamed;
    case kAIAddr:
        goto aIAddr;
    case kAIRead:
        goto aIRead;
    case kAIAddAddr:
        goto aIAddAddr;
    case kAIAdded:
        goto aIAdded;
    case kAITrimmed:
        goto aITrimmed;
    case kAINamed:
        goto aINamed;
    case kAIUnknown:
        goto aIUnknown;
    case kVram:
        goto vram;
    case kInitialised:
        goto initialised;
    default:
        return;
    }
    call.open64(0xe0, {{s3, 0x70}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s2, 0x60}, {s1, 0x50}});
    commandLinePageCars = sdata->commandLinePageCars;
    call.leave(v0, commandLinePageCars);
    selfShell.setFull(call.reg64(a0));
    self = selfShell;
    as<ShellLoadCarsDBFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (wide(commandLinePageCars) == 0)
        goto nodeMask;
    {
        const uint32_t shell = sdata->shell;
        shellInfo = shell + 0x18000u;
        gameMode = fieldAt<&ShellInfo::gameMode>(shellInfo + 0x235c);
        call.leave(v0, shellInfo);
        call.leave(v1, gameMode);
        call.leave(a0, 7);
        call.leave(a3, shell);
    }
    if (wide(gameMode) != 7ull)
    {
        call.leave(v0, fieldAt<&ShellInfo::numPlayers>(shellInfo + 0x2360));
        goto players;
    }
    {
        // carName;
        const uint32_t roundInfo = self + 0x18000u;
        const uint32_t aiCars = roundInfo + 0x1db4;
        const uint32_t globalInfo = call.reg(a3) + 0x18000u;
        call.leave(v1, globalInfo);
        call.leave(a0, 0);
        shellInfoOffset.setFull(0x18000ull);
        roundAiCars = aiCars;
        extensionPage = 0x500000;
        address = sym::carName.address;
        roundCarNames = address;
        bases = roundCarNames;
        roundFormatPage = 0x4e0000;
        formatPage = roundFormatPage;
    }
round:
    // type: v1 ShellInfo 0x18000
    lmsRounds = fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(v1) + 0x238c);
    carIndex = 0;
    index = carIndex;
    if (static_cast<int64_t>(lmsRounds.full()) <= 0)
        goto noRounds;
    roundsDone = call.reg(a0) + 1;
    count = roundsDone;
    call.leave(v0, index << 2);
roundCar:
    {
        const uint32_t aiCarAt = roundAiCars + call.reg(v0);
        const uint32_t aiCar = element<&ShellInfo::aiCar>(aiCarAt);
        const uint32_t carGroup = static_cast<uint32_t>(static_cast<int32_t>(aiCar) >> 5);
        knownCar = static_cast<int64_t>(wide(carGroup)) < 16;
        call.leave(a1, aiCar);
        call.leave(a2, carGroup);
    }
    {
        const bool c = wide(knownCar) == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto unknownCar;
    }
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) == call.reg64(v0))
    {
        if (call.callGuest(8, kFormatFilename, kRoundPCarNamed, {argIn64(a0, selfShell.full()), argIn64(a1, call.reg64(sp)), argIn(a2, bases + 0x78), argIn(a3, extensionPage - 0x52f8), argIn(t0, 1)})) return;
    roundPCarNamed:
         goto roundCarNamed;
    }
    if (call.callGuest(8, kFormatFilename, kRoundCarNamed, {argIn64(a0, selfShell.full()), argIn(a2, call.reg(a2) + bases), argIn64(a1, call.reg64(sp)), argIn(a3, extensionPage - 0x52f8), argIn(t0, 2)})) return;
roundCarNamed:
     if (call.callGuest(8, kGetNextNgpLoadAddr, kRoundAddr)) return;
roundAddr:
    if (call.callGuest(8, kFileReadf, kRoundRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
roundRead:
    fileSize.setFull(call.reg64(v0));
    if (call.callGuest(8, kGetNextNgpLoadAddr, kRoundAddAddr)) return;
roundAddAddr:
    if (call.callGuest(8, kFileAddNgpFile, kRoundAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, fileSize.full())})) return;
roundAdded:
    if (call.callGuest(8, kFileTrimPath, kRoundTrimmed, {argIn64(a0, call.reg64(sp))})) return;
roundTrimmed:
    if (call.callGuest(8, kFileAddName, kRoundNamed, {argIn64(a0, call.reg64(v0))})) return;
roundNamed:
    {
        const uint32_t gWhichMicroSection = sdata->gWhichMicroSection;
        const uint32_t gWhichMicroSection6 = gWhichMicroSection + 1;
        sdata->gWhichMicroSection = gWhichMicroSection6;
        call.leave(v0, gWhichMicroSection6);
    }
    goto roundNext;
unknownCar:
    if (call.callGuest(8, kPrintf, kRoundNext, {argIn(a0, formatPage + 0x7e98), argIn64(a2, carIndex.full())})) return;
roundNext:
    {
        const uint32_t shell2 = sdata->shell;
        nextIndex = index + 1;
        const uint32_t roundsInfo = shell2 + shellInfoOffset;
        const uint32_t level = fieldAt<&ShellInfo::level>(roundsInfo + 0x238c);
        moreRounds = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(wide(level));
        call.leave(v1, roundsInfo);
        shellBase = shell2;
        carIndex = nextIndex;
        index = carIndex;
    }
    {
        const bool c = wide(moreRounds) != 0;
        call.leave(v0, nextIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kRoundCar)) return;
            goto roundCar;
        }
    }
    call.move(a0, s4);
    goto nextRound;
noRounds:
    roundsDone = call.reg(a0) + 1;
    count = roundsDone;
    call.move(a0, s4);
nextRound:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.leave(v1, shellBase + shellInfoOffset);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRound)) return;
        goto round;
    }
    call.leave(v0, 0x10000);
    goto aiCountByKind;
players:
    carIndex = 0;
    index = carIndex;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto aiCount;
    {
        // carName;
        const uint32_t playerCars = self + 0x19da4u;
        call.leave(v1, 0x420000);
        playerCarAt = playerCars;
        playerInfoOffset.setFull(0x18000ull);
        count = playerInfoOffset;
        playerExtPage = 0x500000;
        carNameTable = sym::carName.address;
        playerFormatPage = 0x4e0000;
        bases = playerFormatPage;
    }
player:
    {
        const uint32_t playerCar = element<&ShellInfo::playerCar>(playerCarAt);
        const uint32_t playerCarGroup = static_cast<uint32_t>(static_cast<int32_t>(playerCar) >> 5);
        knownPlayerCar = static_cast<int64_t>(wide(playerCarGroup)) < 16;
        const uint32_t playerInfo = shellBase + count;
        call.leave(v0, knownPlayerCar);
        playerInfoAt = playerInfo;
        call.leave(a1, playerCar);
        call.leave(a2, playerCarGroup);
    }
    if (wide(knownPlayerCar) == 0)
        goto unknownPlayerCar;
    call.leave(v1, 4);
    call.leave(v0, fieldAt<&ShellInfo::gameMode>(playerInfoAt + 0x235c));
    {
        const bool c = call.reg64(v0) == 4ull;
        call.leave(v0, 0x1e0);
        if (!c)
        {
            {
                const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(playerInfoAt + 0x2360);
                fewerThan3 = static_cast<int64_t>(wide(numPlayers)) < 3;
                call.leave(v0, fewerThan3);
            }
            if (wide(fewerThan3) != 0)
            {
                call.leave(a2, call.reg(a2) << 3);
                goto playerPCar;
            }
            call.leave(v0, 0x1e0);
        }
    }
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) == call.reg64(v0))
    {
        if (call.callGuest(8, kFormatFilename, kPlayerPCarNamed, {argIn64(a0, selfShell.full()), argIn64(a1, call.reg64(sp)), argIn(a2, carNameTable + 0x78), argIn(a3, playerExtPage - 0x52f8), argIn(t0, 1)})) return;
    playerPCarNamed:
         goto playerCarNamed;
    }
    if (call.callGuest(8, kFormatFilename, kPlayerACarNamed, {argIn64(a0, selfShell.full()), argIn(a2, call.reg(a2) + carNameTable), argIn64(a1, call.reg64(sp)), argIn(a3, playerExtPage - 0x52f8), argIn(t0, 2)})) return;
playerACarNamed:
     goto playerCarNamed;
playerPCar:
    if (call.callGuest(8, kFormatFilename, kPlayerCarNamed, {argIn64(a0, selfShell.full()), argIn(a2, call.reg(a2) + carNameTable), argIn64(a1, call.reg64(sp)), argIn(a3, playerExtPage - 0x52f8), argIn(t0, 1)})) return;
playerCarNamed:
     if (call.callGuest(8, kGetNextNgpLoadAddr, kPlayerAddr)) return;
playerAddr:
    if (call.callGuest(8, kFileReadf, kPlayerRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
playerRead:
    fileSize.setFull(call.reg64(v0));
    if (call.callGuest(8, kGetNextNgpLoadAddr, kPlayerAddAddr)) return;
playerAddAddr:
    if (call.callGuest(8, kFileAddNgpFile, kPlayerAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, fileSize.full())})) return;
playerAdded:
    if (call.callGuest(8, kFileTrimPath, kPlayerTrimmed, {argIn64(a0, call.reg64(sp))})) return;
playerTrimmed:
    if (call.callGuest(8, kFileAddName, kPlayerNamed, {argIn64(a0, call.reg64(v0))})) return;
playerNamed:
    {
        const uint32_t gWhichMicroSection2 = sdata->gWhichMicroSection;
        const uint32_t gWhichMicroSection4 = gWhichMicroSection2 + 1;
        sdata->gWhichMicroSection = gWhichMicroSection4;
        call.leave(v0, gWhichMicroSection4);
    }
    goto playerNext;
unknownPlayerCar:
    if (call.callGuest(8, kPrintf, kPlayerNext, {argIn(a0, bases + 0x7ed8), argIn64(a2, carIndex.full())})) return;
playerNext:
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t nextPlayerIndex = index + 1;
        const uint32_t shell3PlusCount = shell3 + count;
        const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(shell3PlusCount + 0x2360);
        morePlayers = static_cast<int64_t>(wide(nextPlayerIndex)) < static_cast<int64_t>(wide(numPlayers2));
        const uint32_t nextPlayerCarAt = playerCarAt + 4;
        call.leave(v0, morePlayers);
        call.leave(v1, shell3PlusCount);
        shellBase = shell3;
        carIndex = nextPlayerIndex;
        index = carIndex;
        call.leave(s2, nextPlayerCarAt);
    }
    if (wide(morePlayers) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
aiCount:
    call.leave(v0, 0x10000);
aiCountByKind:
    {
        const uint64_t partOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t kindInfo = shellBase + static_cast<uint32_t>(partOffset);
        gameMode2 = fieldAt<&ShellInfo::gameMode>(kindInfo + 0x235c);
        call.leave(v0, 1);
        call.leave(v1, 2);
        call.leave(a0, gameMode2);
    }
    if (wide(gameMode2) != 2ull)
    {
        {
            const bool c = wide(gameMode2) == 1ull;
            call.leave(v0, 4);
            if (c)
                goto aiStory;
        }
        {
            const bool c = call.reg64(a0) != call.reg64(v0);
            call.leave(v0, 0x10000);
            if (c)
                goto aiFromShell;
        }
    }
aiStory:
    {
        const uint32_t levelInfo = shellBase + 0x18000u;
        level2 = fieldAt<&ShellInfo::level>(levelInfo + 0x2354);
        call.leave(v0, 0x10000);
        call.leave(v1, level2);
        call.leave(a0, 0x14);
    }
    if (wide(level2) == 0x14ull)
    {
        aiCarCount = 2;
        count = aiCarCount;
        goto ai;
    }
aiFromShell:
    {
        const uint64_t partOffset2 = call.reg64(v0) | 0x8000ull;
        const uint32_t aiCountInfo = shellBase + static_cast<uint32_t>(partOffset2);
        const uint32_t numAiCars = fieldAt<&ShellInfo::numAiCars>(aiCountInfo + 0x2368);
        call.leave(v0, aiCountInfo);
        aiCarCount = numAiCars;
        count = aiCarCount;
    }
ai:
    carIndex = 0;
    index = carIndex;
    if (static_cast<int64_t>(aiCarCount.full()) > 0)
    {
        {
            // carName;
            const uint32_t aiCarList = self + 0x19db4u;
            call.leave(v1, 0x420000);
            aiCarCursor = aiCarList;
            printfPage = 0x4e0000;
            extensionPage = 0x500000;
            address2 = sym::carName.address;
            aiCarNames = address2;
            bases = aiCarNames;
        }
        while (true)
        {
    aI:
            {
                const uint32_t aiCar2 = element<&ShellInfo::aiCar>(aiCarCursor);
                const uint32_t aiCarGroup = static_cast<uint32_t>(static_cast<int32_t>(aiCar2) >> 5);
                knownAiCar = static_cast<int64_t>(wide(aiCarGroup)) < 18;
                carNameOffset = aiCarGroup << 3;
                call.leave(v0, knownAiCar);
                call.leave(a1, aiCar2);
                call.leave(a2, carNameOffset);
            }
            if (wide(knownAiCar) != 0)
            {
                if (call.callGuest(8, kFormatFilename, kAICarNamed, {argIn64(a0, selfShell.full()), argIn(a2, carNameOffset + bases), argIn64(a1, call.reg64(sp)), argIn(a3, extensionPage - 0x52f8), argIn(t0, 2)})) return;
            aICarNamed:
                carIndex = index + 1;
                index = carIndex;
                if (call.callGuest(8, kGetNextNgpLoadAddr, kAIAddr)) return;
            aIAddr:
                if (call.callGuest(8, kFileReadf, kAIRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
            aIRead:
                fileSize.setFull(call.reg64(v0));
                if (call.callGuest(8, kGetNextNgpLoadAddr, kAIAddAddr)) return;
            aIAddAddr:
                if (call.callGuest(8, kFileAddNgpFile, kAIAdded, {argIn64(a0, call.reg64(v0)), argIn64(a1, fileSize.full())})) return;
            aIAdded:
                if (call.callGuest(8, kFileTrimPath, kAITrimmed, {argIn64(a0, call.reg64(sp))})) return;
            aITrimmed:
                if (call.callGuest(8, kFileAddName, kAINamed, {argIn64(a0, call.reg64(v0))})) return;
            aINamed:
                {
                    const uint32_t gWhichMicroSection3 = sdata->gWhichMicroSection;
                    const uint32_t gWhichMicroSection5 = gWhichMicroSection3 + 1;
                    sdata->gWhichMicroSection = gWhichMicroSection5;
                    call.leave(v0, gWhichMicroSection5);
                }
            }
            else
            {
                if (call.callGuest(8, kPrintf, kAIUnknown, {argIn(a0, printfPage + 0x7f18), argIn64(a2, carIndex.full())})) return;
            aIUnknown:
                carIndex = index + 1;
                index = carIndex;
            }
            moreAiCars = static_cast<int64_t>(carIndex.full()) < static_cast<int64_t>(aiCarCount.full());
            call.leave(s2, aiCarCursor + 4);
            if (moreAiCars.full() == 0)
                break;
            if (call.checkpoint(32, kAI)) return;
        }
    }
nodeMask:
    {
        const uint32_t maskInfo = self + 0x18000u;
        const uint32_t gameMode3 = fieldAt<&ShellInfo::gameMode>(maskInfo + 0x235c);
        const uint32_t gameMode3Minus1 = gameMode3 - 0x1;
        gameMode3Minus1Below8 = wide(gameMode3Minus1) < 0x8ull;
        call.leave(v1, gameMode3Minus1);
    }
    {
        const bool c = wide(gameMode3Minus1Below8) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto mask0;
    }
    {
        const uint32_t kindOffset = call.reg(v1) << 2;
        const uint32_t kindTable = call.reg(v0) + 0x7f50;
        const uint32_t kindEntryAt = kindOffset + kindTable;
        loadCarsDBJumps = element<&GameConst::loadCarsDBJumps>(kindEntryAt);
        call.leave(v0, kindTable);
        call.leave(v1, kindEntryAt);
        call.leave(a0, loadCarsDBJumps);
    }
    {
        const uint32_t target = loadCarsDBJumps;
        switch (target) { case 0x162480: goto mask10; case 0x162440: goto mask40; case 0x162474: goto mask20; case 0x16244c: goto byPlayers; default: break; }
        call.jumpGuest(target);
        return;
    }
mask40:
    call.leave(v0, 0x40);
    sdata->g_dbsDisableNodeMask = 0x40u;
    goto initDb;
byPlayers:
    {
        const uint32_t playersInfo = self + 0x18000u;
        const uint32_t numPlayers3 = fieldAt<&ShellInfo::numPlayers>(playersInfo + 0x2360);
        fewerThan3Players = static_cast<int64_t>(wide(numPlayers3)) < 3;
        call.leave(v0, 0x20);
        call.leave(v1, fewerThan3Players);
    }
    if (wide(fewerThan3Players) != 0)
        goto setMask;
    call.leave(v0, 0x80);
    sdata->g_dbsDisableNodeMask = 0x80u;
    goto initDb;
mask20:
    call.leave(v0, 0x20);
setMask:
    sdata->g_dbsDisableNodeMask = call.reg(v0);
    goto initDb;
mask10:
    call.leave(v0, 0x10);
    sdata->g_dbsDisableNodeMask = 0x10u;
    goto initDb;
mask0:
    sdata->g_dbsDisableNodeMask = 0;
initDb:
    if (call.callGuest(8, kGetVramAddr, kVram, {argIn64(a0, selfShell.full())})) return;
vram:
    if (call.callGuest(8, kDbInitDb, kInitialised, {argIn64(a1, call.reg64(v0)), argIn(a0, 0x980000)})) return;
initialised:
    call.leave64(ra, as<ShellLoadCarsDBFrame>(call.sp())->savedRa);
    call.leave64(fp, as<ShellLoadCarsDBFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ShellLoadCarsDBFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ShellLoadCarsDBFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ShellLoadCarsDBFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ShellLoadCarsDBFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ShellLoadCarsDBFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ShellLoadCarsDBFrame>(call.sp())->savedS2);
    carIndex.setFull(as<ShellLoadCarsDBFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellLoadCarsDBFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x162040, 0x1620c0u, 0x1620d8u, 0x162110u, 0x162130u, 0x162138u, 0x162144u, 0x16214cu, 0x162158u, 0x162160u, 0x162168u, 0x162184u, 0x1621f0u, 0x162248u, 0x162268u, 0x162288u, 0x162290u, 0x16229cu, 0x1622a4u, 0x1622b0u, 0x1622b8u, 0x1622c0u, 0x1622dcu, 0x162378u, 0x1623a4u, 0x1623acu, 0x1623b8u, 0x1623c0u, 0x1623ccu, 0x1623d4u, 0x1623dcu, 0x1623f8u, 0x162498u, 0x1624a4u);
TMB_WAITS(0x162040);
// void Shell::LoadLevelFiles(bool fromGame): loads the level with a progress bar. fromGame: setPMODE(0), then a
// one-pair GS packet on the stack is sent to clear SCANMSK: three quadwords cleared (por), sp +0 a DMA END tag
// (0x70000002), sp +0x10 the GIF tag 0x1000000000008001 / 0xe (A+D), sp +0x20 the pair SCANMSK (0x22) = 0;
// FlushCache(0), sceGsSyncPath(0, 0), GIF DMA (channel 2, each store behind its native-instruction hook, device
// path: D2_QWC = 0, D2_TADR = sp & 0x7fffffff, D_STAT = 4, D2_CHCR = 0x145), sceGsSyncPath(0, 0), viewCreate(0x11,
// 0); else viewCreate(0x12, 0). The level's two files are looked up on the disc: sprintf(sp +0x60,
// "\LVL\%s.NGP;1%s", getLevelName(this), "") and "\LVL\%s.TEX;1%s", fileCdSearchFile(sp +0x40, name) each, keeping
// their sizes (sp +0x44: s4, s0). buildProgressBar(0); initProgressBar(this +0x18000 +0x2368 + +0x2360, ngpSize,
// texSize, fromGame); then loadLevelResTexture(shell), loadLevelDB(shell), loadLevelTexture(shell),
// loadCarsDB(shell) and LoadRTSoundBanks(shell + 0x1a0b0), each followed by gWhichMacroSection++,
// gWhichMicroSection = 0 and informProgressBar(0.0). Last gOkToDrawProgressBar = 0. s5 = this, s6 = fromGame, s2 the
// name buffer (sp +0x60), s3 the file entry (sp +0x40), s1 the empty string (0x4fad18). Frame 0x110, f20 at sp +0x100.
TMB_ROUTINE(0x162d90, "LoadLevelFiles__5Shellb", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, emptyString = 17, name = 18, entry = 19, ngpSize = 20, self = 21, fromGame = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kLoadLevelResTexture = 0x1615a8, kLoadLevelTexture = 0x161a28, kLoadLevelDB = 0x161ea0, kLoadCarsDB = 0x162040, kGetLevelName = 0x162d68, kLoadRTSoundBanks = 0x17ed10, kSetPMODE = 0x1c1770, kFileCdSearchFile = 0x1c3148, kBuildProgressBar = 0x1fc2a8, kInitProgressBar = 0x1fc530, kInformProgressBar = 0x1fc8d0, kViewCreate = 0x1fca00, kSceGsSyncPath = 0x203c18, kSprintf = 0x21d6f0, kFlushCache = 0x223820, kPmodeOff = 0x162dcc, kFlushed = 0x162e14, kSynced = 0x162e20, kScanMaskSent = 0x162e70, kViewCreatedFromGame = 0x162e7c, kViewCreated = 0x162e90, kHaveName1 = 0x162ea4, kNgpNamed = 0x162ec4, kNgpFound = 0x162ed4, kHaveName2 = 0x162ee8, kTexNamed = 0x162efc, kTexFound = 0x162f08, kBarBuilt = 0x162f14, kBarReady = 0x162f3c, kResTextureLoaded = 0x162f44, kStep1 = 0x162f5c, kLevelDbLoaded = 0x162f64, kStep2 = 0x162f7c, kLevelTextureLoaded = 0x162f84, kStep3 = 0x162f9c, kCarsDbLoaded = 0x162fa4, kStep4 = 0x162fbc, kSoundBanksLoaded = 0x162fd0, kStep5 = 0x162fe8, kScanMaskPacket = 0x162e00, kFirstLoad = 0x162e84, kFindFiles = 0x162e94, kFindTex = 0x162ee0, kEpilogue = 0x162ffc
    };
    const RegVar levelShellInfo{call, v0}; // v0, role 27
    const RegVar packetAddress{call, a1}; // a1, role 9
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &progress = f[12]; // f12
    uint32_t &zero = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kPmodeOff:
        goto pmodeOff;
    case kScanMaskPacket:
        goto scanMaskPacket;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    case kScanMaskSent:
        goto scanMaskSent;
    case kViewCreatedFromGame:
        goto viewCreatedFromGame;
    case kFirstLoad:
        goto firstLoad;
    case kViewCreated:
        goto viewCreated;
    case kFindFiles:
        goto findFiles;
    case kHaveName1:
        goto haveName1;
    case kNgpNamed:
        goto ngpNamed;
    case kNgpFound:
        goto ngpFound;
    case kFindTex:
        goto findTex;
    case kHaveName2:
        goto haveName2;
    case kTexNamed:
        goto texNamed;
    case kTexFound:
        goto texFound;
    case kBarBuilt:
        goto barBuilt;
    case kBarReady:
        goto barReady;
    case kResTextureLoaded:
        goto resTextureLoaded;
    case kStep1:
        goto step1;
    case kLevelDbLoaded:
        goto levelDbLoaded;
    case kStep2:
        goto step2;
    case kLevelTextureLoaded:
        goto levelTextureLoaded;
    case kStep3:
        goto step3;
    case kCarsDbLoaded:
        goto carsDbLoaded;
    case kStep4:
        goto step4;
    case kSoundBanksLoaded:
        goto soundBanksLoaded;
    case kStep5:
        goto step5;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.open64(0x110, {{fromGame, 0xe0}, {self, 0xd0}, {ra, 0xf0}, {ngpSize, 0xc0}, {entry, 0xb0}, {name, 0xa0}, {emptyString, 0x90}, {s0, 0x80}});
    call.move(fromGame, a1);
    call.move(self, a0);
    as<ShellLoadLevelFilesFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(fromGame) != 0)
    {
        if (call.callGuest(8, kSetPMODE, kPmodeOff, {argIn(a0, 0)})) return;
    pmodeOff:
        call.leaveCopy(v1, 0);
        call.leave(v0, 0x70000000);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ShellLoadLevelFilesFrame, gifTagLow)), &call.ctx->r[v1]);
        call.leave64(v0, call.reg64(v0) | 0x2ull);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ShellLoadLevelFilesFrame, scanmskData)), &call.ctx->r[v1]);
        call.leave(a1, 0x10000000);
        tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v1]);
        {
            as<ShellLoadLevelFilesFrame>(call.sp())->dmaTag = call.reg(v0);
            as<ShellLoadLevelFilesFrame>(call.sp())->gifRegs = 0xeull;
            call.leave(v1, 0xe);
            call.leave(a0, 0);
            call.leave(a2, 0x8001);
            call.leave(a3, 0x22);
        }
    scanMaskPacket:
        as<ShellLoadLevelFilesFrame>(call.sp())->gifTagHigh = call.reg(a1);
        as<ShellLoadLevelFilesFrame>(call.sp())->gifTagLow = call.reg(a2);
        as<ShellLoadLevelFilesFrame>(call.sp())->scanmskAddr = call.reg64(a3);
        as<ShellLoadLevelFilesFrame>(call.sp())->scanmskData = 0;
        if (call.callGuest(8, kFlushCache, kFlushed)) return;
    flushed:
        if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
    synced:
        {
            call.leave64(v0, 0x7fffffffull);
            call.leave64(v1, 0x1000a020ull);
            call.leave(a0, 0x10000000);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x162e34))
            tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D2_QWC
        packetAddress.setFull(call.reg64(sp) & call.reg64(v0));
        call.leave64(a0, call.reg64(a0) | 0xa030ull);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x162e40))
            tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), packetAddress); // D2_TADR
        {
            call.leave64(v1, 0x1000e010ull);
            call.leave(a0, 4);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x162e50))
            tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
        {
            call.leave64(v0, 0x1000a000ull);
            call.leave(v1, 0x145);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x162e60))
            tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D2_CHCR
        if (call.callGuest(8, kSceGsSyncPath, kScanMaskSent, {argIn(a0, 0), argIn(a1, 0)})) return;
    scanMaskSent:
        if (call.callGuest(8, kViewCreate, kViewCreatedFromGame, {argIn(a0, 0x11), argIn(a1, 0)})) return;
    viewCreatedFromGame:
        call.leave(s0, 0x4f0000);
    }
    else
    {
    firstLoad:
        if (call.callGuest(8, kViewCreate, kViewCreated, {argIn(a0, 0x12), argIn(a1, 0)})) return;
    viewCreated:
        call.leave(s0, 0x4f0000);
    }
findFiles:
    call.leave(name, call.sp() + offsetof(ShellLoadLevelFilesFrame, fileName));
    call.leave(s0, call.reg(s0) - 0x7f20); // "\\LVL\\%s.NGP;1%s"
    call.move(a0, self);
    if (call.callGuest(8, kGetLevelName, kHaveName1)) return;
haveName1:
    zero = 0;
    call.leave(emptyString, 0x500000);
    call.move(a1, s0);
    call.leave(emptyString, call.reg(emptyString) - 0x52e8);
    call.move(a0, name);
    call.move(a3, emptyString);
    call.move(a2, v0);
    if (call.callGuest(8, kSprintf, kNgpNamed)) return;
ngpNamed:
    call.leave(entry, call.sp() + offsetof(ShellLoadLevelFilesFrame, fileEntry));
    call.move(a1, name);
    call.move(a0, entry);
    if (call.callGuest(8, kFileCdSearchFile, kNgpFound)) return;
ngpFound:
    call.leave(s0, 0x4f0000);
    call.leave(ngpSize, as<ShellLoadLevelFilesFrame>(call.sp())->fileSize);
    call.leave(s0, 0x4f0000u - 0x7f10); // "\\LVL\\%s.TEX;1%s"
findTex:
    call.move(a0, self);
    if (call.callGuest(8, kGetLevelName, kHaveName2)) return;
haveName2:
    call.move(a1, s0);
    call.move(a3, emptyString);
    call.move(a0, name);
    call.move(a2, v0);
    if (call.callGuest(8, kSprintf, kTexNamed)) return;
texNamed:
    call.move(a0, entry);
    call.move(a1, name);
    if (call.callGuest(8, kFileCdSearchFile, kTexFound)) return;
texFound:
    call.leave(s0, as<ShellLoadLevelFilesFrame>(call.sp())->fileSize);
    if (call.callGuest(8, kBuildProgressBar, kBarBuilt, {argIn(a0, 0)})) return;
barBuilt:
    call.leave(v0, 0x10000);
    call.move(a1, ngpSize);
    call.leave64(v0, 0x10000ull | 0x8000ull);
    call.move(a2, s0);
    levelShellInfo = call.reg(self) + call.reg(v0);
    call.move(a3, fromGame);
    {
        const uint32_t numPlayers = fieldAt<&ShellInfo::numPlayers>(levelShellInfo + 0x2360);
        const uint32_t numAiCars = fieldAt<&ShellInfo::numAiCars>(levelShellInfo + 0x2368);
        const uint32_t parts = numAiCars + numPlayers;
        call.leave(v1, numPlayers);
        if (call.callGuest(8, kInitProgressBar, kBarReady, {argIn(a0, parts)})) return;
    }
barReady:
    if (call.callGuest(8, kLoadLevelResTexture, kResTextureLoaded, {argIn(a0, sdata->shell)})) return;
resTextureLoaded:
    {
        const uint32_t gWhichMacroSection = sdata->gWhichMacroSection;
        progress = zero;
        sdata->gWhichMicroSection = 0;
        const uint32_t gWhichMacroSection6 = gWhichMacroSection + 1;
        sdata->gWhichMacroSection = gWhichMacroSection6;
        call.leave(v0, gWhichMacroSection6);
    }
    if (call.callGuest(8, kInformProgressBar, kStep1)) return;
step1:
    if (call.callGuest(8, kLoadLevelDB, kLevelDbLoaded, {argIn(a0, sdata->shell)})) return;
levelDbLoaded:
    {
        const uint32_t gWhichMacroSection2 = sdata->gWhichMacroSection;
        progress = zero;
        sdata->gWhichMicroSection = 0;
        const uint32_t gWhichMacroSection7 = gWhichMacroSection2 + 1;
        sdata->gWhichMacroSection = gWhichMacroSection7;
        call.leave(v0, gWhichMacroSection7);
    }
    if (call.callGuest(8, kInformProgressBar, kStep2)) return;
step2:
    if (call.callGuest(8, kLoadLevelTexture, kLevelTextureLoaded, {argIn(a0, sdata->shell)})) return;
levelTextureLoaded:
    {
        const uint32_t gWhichMacroSection3 = sdata->gWhichMacroSection;
        progress = zero;
        sdata->gWhichMicroSection = 0;
        const uint32_t gWhichMacroSection8 = gWhichMacroSection3 + 1;
        sdata->gWhichMacroSection = gWhichMacroSection8;
        call.leave(v0, gWhichMacroSection8);
    }
    if (call.callGuest(8, kInformProgressBar, kStep3)) return;
step3:
    if (call.callGuest(8, kLoadCarsDB, kCarsDbLoaded, {argIn(a0, sdata->shell)})) return;
carsDbLoaded:
    {
        const uint32_t gWhichMacroSection4 = sdata->gWhichMacroSection;
        progress = zero;
        sdata->gWhichMicroSection = 0;
        const uint32_t gWhichMacroSection9 = gWhichMacroSection4 + 1;
        sdata->gWhichMacroSection = gWhichMacroSection9;
        call.leave(v0, gWhichMacroSection9);
    }
    if (call.callGuest(8, kInformProgressBar, kStep4)) return;
step4:
    {
        const uint32_t shell = sdata->shell;
        const uint32_t soundManager = shell + 0x1a0b0u;
        call.leave(v0, shell);
        if (call.callGuest(8, kLoadRTSoundBanks, kSoundBanksLoaded, {argIn(a0, soundManager)})) return;
    }
soundBanksLoaded:
    {
        const uint32_t gWhichMacroSection5 = sdata->gWhichMacroSection;
        progress = zero;
        sdata->gWhichMicroSection = 0;
        const uint32_t gWhichMacroSection10 = gWhichMacroSection5 + 1;
        sdata->gWhichMacroSection = gWhichMacroSection10;
        call.leave(v0, gWhichMacroSection10);
    }
    if (call.callGuest(8, kInformProgressBar, kStep5)) return;
step5:
    call.leave64(ra, as<ShellLoadLevelFilesFrame>(call.sp())->savedRa);
    call.leave64(fromGame, as<ShellLoadLevelFilesFrame>(call.sp())->savedFromGame);
    call.leave64(self, as<ShellLoadLevelFilesFrame>(call.sp())->savedSelf);
    call.leave64(ngpSize, as<ShellLoadLevelFilesFrame>(call.sp())->savedNgpSize);
    call.leave64(entry, as<ShellLoadLevelFilesFrame>(call.sp())->savedEntry);
epilogue:
    call.leave64(name, as<ShellLoadLevelFilesFrame>(call.sp())->savedName);
    call.leave64(emptyString, as<ShellLoadLevelFilesFrame>(call.sp())->savedEmptyString);
    call.leave64(s0, as<ShellLoadLevelFilesFrame>(call.sp())->savedS0);
    f[20] = as<ShellLoadLevelFilesFrame>(call.sp())->savedF20;
    sdata->gOkToDrawProgressBar = 0;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x162d90, 0x162dccu, 0x162e00u, 0x162e14u, 0x162e20u, 0x162e70u, 0x162e7cu, 0x162e84u, 0x162e90u, 0x162e94u, 0x162ea4u, 0x162ec4u, 0x162ed4u, 0x162ee0u, 0x162ee8u, 0x162efcu, 0x162f08u, 0x162f14u, 0x162f3cu, 0x162f44u, 0x162f5cu, 0x162f64u, 0x162f7cu, 0x162f84u, 0x162f9cu, 0x162fa4u, 0x162fbcu, 0x162fd0u, 0x162fe8u, 0x162ffcu);
TMB_WAITS(0x162d90);

// int main(void): the game's top level. __main(); the globals: game = shellGame, shell = shellInfo, interactives =
// shellInteractives, destructibles = shellDestructibles; shell +0x18000 defaults (+0x232c = 1, +0x1da4..+0x1dc4 the
// column offsets 0x20, 0x40, 0x60, 0x80, 0xa0, 0xc0 / 0x40, 0x60, 0xa0, +0x2368 = 5, +0x231c / +0x2318 = 0xe10,
// +0x2314 / +0x2310 = 3, the four +0x2178.. = 1, +0x230c/+0x2320/+0x2324 = 0, +0x2328 = 1), game +0x1a8000
// (+0x6654 = 1, +0x6658..+0x6668 = 0); fileInitializeCd(), inputInit(), sndStartSoundSystem(), sndSetReverbType(3, 3),
// sndSetMasterVolume(6, 0x400), hierSetDmaIntHandler(). The VU0 microcode chain address (vu0Code & 0x0fffffff) is
// kept at sp +4 and D0_TADR's address (0x10008030, built in the stack word at sp +0) at sp +0. Forever: the front end
// (resetMultiPlayerGameStats, resetShellStats, +0x2384 = 1, resetShellOptions, mode 9 in shell +0x235c and game
// +0x6650, bootInitUi, inputSetInputMode(0), initBeforeUiDbLoad, initMenuItemsBefore, loadUiDB, initMenuItemsAfter,
// uiMain()), initSound(shell + 0x1a0b0), sceGsSyncPath(0, 0), the VU0 microcode re-sent over VIF0 DMA (channel 0,
// each store behind its native-instruction hook, device path: D0_QWC = 0, D0_TADR = vu0Code's address, D_STAT = 1,
// D0_CHCR = 0x145), sceGsSyncPath(0, 0); until +0x2384 is set. Then the game loop: +0x2380 = 1; the level file name
// (resetObj: setFileName with the command line's level, or levelName[shell +0x2354]); selectAICars, initRTState,
// bootInitGame, inputSetInputMode(1), initBeforeDbLoad(game), soundUpdate(), LoadLevelFiles(shell, first) (first = 1
// only the first time), initAfterDbLoad(game), initPlayers(shell), game +0x1b3ff4 = 0, initAfterDbLoad on each player
// (game + 0x1abe50 + 0xa00 * i, shell +0x2360 of them); sceGsResetGraph(0, 1, 2, 1), sceGsResetPath(),
// hierSetVu1Regs(), gameReestablishViews(game); while +0x2380: restorePlayerCodes(game) when the last status (s1) is
// neither 2 nor 6 (and not on the first frame), status = rtMain(first), evaluateGameStatus(shell, status);
// UnloadRTSoundBanks(shell + 0x1a0b0, +0x2358), rtShutdown(); back to the game loop while +0x2384, else to the front
// end. Never returns: the lifted code's fall-through into selectAICars after the last loop is unreachable and left
// out. s6 = s3 = s0 = 0x18000 (shell's second half), s7 = 0x1a0b0 (its sound state), fp = 1 then the first-load flag,
// s2 the first-frame flag / player index, s1 = 0x18000 in the player loop then the game status, s5 = 2, s4 = 6. Frame 0xb0.
TMB_ROUTINE(0x15e5f8, "main", calls, none)
{
    uint32_t shell11;
    uint32_t commandLineLevelSelected;
    uint32_t gameRunning;
    uint32_t numPlayers;
    uint32_t shell8;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, soundOffset = 23, t8 = 24, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitBeforeDbLoad = 0x12eaa8, kInitAfterDbLoad = 0x12f258, kRestorePlayerCodes = 0x1350e8, kGameReestablishViews = 0x135580, kInitAfterDbLoad2 = 0x13d660, kRtMain = 0x15b450, kRtShutdown = 0x15bc68, kSelectAICars = 0x15ea48, kInitPlayers = 0x15eeb0, kInitBeforeUiDbLoad = 0x15f1d8, kInitRTState = 0x15f618, kEvaluateGameStatus = 0x15f680, kResetMultiPlayerGameStats = 0x160fe0, kResetShellStats = 0x161028, kResetShellOptions = 0x161050, kBootInitUi = 0x161060, kBootInitGame = 0x1610b8, kLoadUiDB = 0x161538, kInitMenuItemsBefore = 0x1624d8, kInitMenuItemsAfter = 0x162648, kLoadLevelFiles = 0x162d90, kInitSound = 0x17eb18, kUnloadRTSoundBanks = 0x17fbe8, kSoundUpdate = 0x1869b8, kUiMain = 0x18e948, kSndStartSoundSystem = 0x1baca0, kSndSetMasterVolume = 0x1bb758, kSndSetReverbType = 0x1bcbd8, kFileInitializeCd = 0x1c24e8, kHierSetVu1Regs = 0x1d4d28, kHierSetDmaIntHandler = 0x1d5150, kInputInit = 0x1d6bc0, kInputSetInputMode = 0x1d8548, kSetFileName = 0x1ecee8, kSceGsResetGraph = 0x2033b0, kSceGsResetPath = 0x2034d0, kSceGsSyncPath = 0x203c18, kMain = 0x216878, kInitialised = 0x15e63c, kCdReady = 0x15e734, kInputReady = 0x15e73c, kSoundStarted = 0x15e744, kReverbSet = 0x15e750, kVolumeSet = 0x15e75c, kDmaHandlerSet = 0x15e764, kMpStatsReset = 0x15e788, kStatsReset = 0x15e790, kOptionsReset = 0x15e7a0, kUiBooted = 0x15e7c8, kShellInput = 0x15e7d0, kBeforeUiDb = 0x15e7d8, kMenuItemsBefore = 0x15e7e0, kUiDbLoaded = 0x15e7e8, kMenuItemsAfter = 0x15e7f0, kUiDone = 0x15e7f8, kSoundReady = 0x15e804, kSynced = 0x15e810, kMicrocodeSent = 0x15e850, kCommandLineLevel = 0x15e894, kLevelNamed = 0x15e8bc, kAiChosen = 0x15e8c8, kRtStateReady = 0x15e8d0, kGameBooted = 0x15e8d8, kGameInput = 0x15e8e0, kBeforeDb = 0x15e8e8, kSoundUpdated = 0x15e8f0, kLevelLoaded = 0x15e900, kAfterDb = 0x15e908, kPlayersReady = 0x15e910, kPlayerReady = 0x15e958, kGraphReset = 0x15e984, kPathReset = 0x15e98c, kVu1Ready = 0x15e994, kViewsReady = 0x15e99c, kCodesRestored = 0x15e9e0, kFrameDone = 0x15e9e8, kStatusEvaluated = 0x15e9fc, kBanksUnloaded = 0x15ea20, kShutDown = 0x15ea28, kFrontEnd = 0x15e780, kPlayerLoop = 0x15e948, kFrameLoop = 0x15e9c0, kGameLoop = 0x15e870, kChosenLevel = 0x15e89c, kSetUpGame = 0x15e8c0, kPlayerInit = 0x15e94c, kResetGraph = 0x15e970, kShutdown = 0x15ea18
    };
    const RegVar playerVehicleOffset{call, s0}; // s0, role 1
    const RegVar shellInfoOffset{call, s0}; // s0, role 3
    const RegVar shellPartHigh{call, s1}; // s1, role 1
    const RegVar shellPartOffset{call, s1}; // s1, role 2
    const RegVar rtResult{call, s1}; // s1, role 3,4
    const RegVar playersInited{call, s2}; // s2, role 1,2
    const RegVar firstFrame{call, s2}; // s2, role 3
    const RegVar gameLoopShellHalf{call, s3}; // s3
    const RegVar frontEndShellHalf{call, s6}; // s6
    const RegVar soundStateOffset{call, soundOffset}; // soundOffset
    const RegVar shellBase{call, t7}; // t7
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kInitialised:
        goto initialised;
    case kCdReady:
        goto cdReady;
    case kInputReady:
        goto inputReady;
    case kSoundStarted:
        goto soundStarted;
    case kReverbSet:
        goto reverbSet;
    case kVolumeSet:
        goto volumeSet;
    case kDmaHandlerSet:
        goto dmaHandlerSet;
    case kFrontEnd:
        goto frontEnd;
    case kMpStatsReset:
        goto mpStatsReset;
    case kStatsReset:
        goto statsReset;
    case kOptionsReset:
        goto optionsReset;
    case kUiBooted:
        goto uiBooted;
    case kShellInput:
        goto shellInput;
    case kBeforeUiDb:
        goto beforeUiDb;
    case kMenuItemsBefore:
        goto menuItemsBefore;
    case kUiDbLoaded:
        goto uiDbLoaded;
    case kMenuItemsAfter:
        goto menuItemsAfter;
    case kUiDone:
        goto uiDone;
    case kSoundReady:
        goto soundReady;
    case kSynced:
        goto synced;
    case kMicrocodeSent:
        goto microcodeSent;
    case kGameLoop:
        goto gameLoop;
    case kCommandLineLevel:
        goto commandLineLevel;
    case kChosenLevel:
        goto chosenLevel;
    case kLevelNamed:
        goto levelNamed;
    case kSetUpGame:
        goto setUpGame;
    case kAiChosen:
        goto aiChosen;
    case kRtStateReady:
        goto rtStateReady;
    case kGameBooted:
        goto gameBooted;
    case kGameInput:
        goto gameInput;
    case kBeforeDb:
        goto beforeDb;
    case kSoundUpdated:
        goto soundUpdated;
    case kLevelLoaded:
        goto levelLoaded;
    case kAfterDb:
        goto afterDb;
    case kPlayersReady:
        goto playersReady;
    case kPlayerLoop:
        goto playerLoop;
    case kPlayerInit:
        goto playerInit;
    case kPlayerReady:
        goto playerReady;
    case kResetGraph:
        goto resetGraph;
    case kGraphReset:
        goto graphReset;
    case kPathReset:
        goto pathReset;
    case kVu1Ready:
        goto vu1Ready;
    case kViewsReady:
        goto viewsReady;
    case kFrameLoop:
        goto frameLoop;
    case kCodesRestored:
        goto codesRestored;
    case kFrameDone:
        goto frameDone;
    case kStatusEvaluated:
        goto statusEvaluated;
    case kShutdown:
        goto shutdown;
    case kBanksUnloaded:
        goto banksUnloaded;
    case kShutDown:
        goto shutDown;
    default:
        return;
    }
    call.open64(0xb0, {{fp, 0x90}, {soundOffset, 0x80}, {s6, 0x70}, {ra, 0xa0}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}});
    call.leave(fp, 1);
    soundStateOffset = 0x10000;
    {
        frontEndShellHalf.setFull(0x18000ull);
    }
    soundStateOffset.setFull(soundStateOffset.full() | 0xa0b0ull);
    as<MainFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.callGuest(8, kMain, kInitialised)) return;
initialised:
    {
        const uint32_t shellPart = sym::shellInfo.address + 0x18000u;
        sdata->interactives = sym::shellInteractives.address;
        element<&ShellInfo::playerTeam>(shellPart + 0x232c) = call.reg(fp);
        element<&ShellInfo::playerCar>(shellPart + 0x1da4) = 0x20u;
        as<MainFrame>(call.sp())->d0TadrAddress = 0x10000000u;
        const uint32_t gameMid = sym::shellGame.address + 0x1a8000u;
        element<&ShellInfo::aiCar>(shellPart + 0x1db4) = 0x40u;
        element<&ShellInfo::aiCar>(shellPart + 0x1db8) = 0x60u;
        element<&ShellInfo::aiCar>(shellPart + 0x1dbc) = 0x80u;
        element<&ShellInfo::aiCar>(shellPart + 0x1dc0) = 0xa0u;
        element<&ShellInfo::aiCar>(shellPart + 0x1dc4) = 0xc0u;
        fieldAt<&ShellInfo::numAiCars>(shellPart + 0x2368) = 5u;
        fieldAt<&TheGame::mono>(gameMid + 0x6668) = 0;
        fieldAt<&ShellInfo::timeLimitA>(shellPart + 0x231c) = 0xe10u;
        sdata->destructibles = sym::shellDestructibles.address;
        const uint32_t d0TadrAddress = as<MainFrame>(call.sp())->d0TadrAddress;
        sdata->game = sym::shellGame.address;
        const uint64_t d0TadrAddress3 = wide(d0TadrAddress) | 0x8030ull;
        sdata->shell = sym::shellInfo.address;
        as<MainFrame>(call.sp())->d0TadrAddress = static_cast<uint32_t>(d0TadrAddress3);
        fieldAt<&ShellInfo::livesPerTeam>(shellPart + 0x2314) = 3u;
        element<&ShellInfo::playerCar>(shellPart + 0x1da8) = 0x40u;
        element<&ShellInfo::playerCar>(shellPart + 0x1dac) = 0x60u;
        element<&ShellInfo::playerCar>(shellPart + 0x1db0) = 0xa0u;
        fieldAt<&TheGame::difficulty>(gameMid + 0x6654) = call.reg(fp);
        element<&TheGame::controls>(gameMid + 0x6658) = 0;
        element<&TheGame::controls>(gameMid + 0x665c) = 0;
        element<&TheGame::controls>(gameMid + 0x6660) = 0;
        element<&TheGame::controls>(gameMid + 0x6664) = 0;
        element<&ShellInfo::vibration>(shellPart + 0x2178) = call.reg(fp);
        element<&ShellInfo::vibration>(shellPart + 0x217c) = call.reg(fp);
        element<&ShellInfo::vibration>(shellPart + 0x2180) = call.reg(fp);
        element<&ShellInfo::vibration>(shellPart + 0x2184) = call.reg(fp);
        fieldAt<&ShellInfo::fourPlayerDmMode>(shellPart + 0x230c) = 0;
        fieldAt<&ShellInfo::killsToWin>(shellPart + 0x2310) = 3u;
        fieldAt<&ShellInfo::timeLimitB>(shellPart + 0x2318) = 0xe10u;
        element<&ShellInfo::playerTeam>(shellPart + 0x2320) = 0;
        element<&ShellInfo::playerTeam>(shellPart + 0x2324) = 0;
        element<&ShellInfo::playerTeam>(shellPart + 0x2328) = call.reg(fp);
        call.leave(v0, shellPart);
        call.leave(v1, gameMid);
        call.leave64(a0, d0TadrAddress3);
        call.leave(a1, sym::shellDestructibles.address);
        call.leave(a2, 0x20);
        call.leave(a3, 0x80);
        call.leave(t0, 0xc0);
        call.leave(t1, 5);
        call.leave(t2, 0x40);
        call.leave(t3, 0x60);
        call.leave(t4, 0xa0);
        call.leave(t5, 3);
        call.leave(t6, 0xe10);
        shellBase = sym::shellInfo.address;
        call.leave(t8, sym::shellGame.address);
    }
    if (call.callGuest(8, kFileInitializeCd, kCdReady)) return;
cdReady:
    if (call.callGuest(8, kInputInit, kInputReady))
        return;
inputReady:
    if (call.callGuest(8, kSndStartSoundSystem, kSoundStarted))
        return;
soundStarted:
    if (call.callGuest(8, kSndSetReverbType, kReverbSet, {argIn(a0, 3), argIn(a1, 3)})) return;
reverbSet:
    if (call.callGuest(8, kSndSetMasterVolume, kVolumeSet, {argIn(a0, 6), argIn(a1, 0x400)})) return;
volumeSet:
    if (call.callGuest(8, kHierSetDmaIntHandler, kDmaHandlerSet))
        return;
dmaHandlerSet:
    {
        const uint64_t vu0CodeAddress2 = 0x234060ull & 0xfffffffull;
        as<MainFrame>(call.sp())->vu0CodeAddress = static_cast<uint32_t>(vu0CodeAddress2);
        const uint32_t shell = sdata->shell;
        call.leave64(v0, 0xfffffffull);
        call.leave64(v1, vu0CodeAddress2);
        call.leave(a0, shell);
    }
frontEnd:
    call.leave(fp, 1);
    if (call.callGuest(8, kResetMultiPlayerGameStats, kMpStatsReset)) return;
mpStatsReset:
    if (call.callGuest(8, kResetShellStats, kStatsReset, {argIn(a0, sdata->shell)})) return;
statsReset:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t stayInfo = shell2 + frontEndShellHalf;
        fieldAt<&ShellInfo::stayInGame>(stayInfo + 0x2384) = call.reg(fp);
        call.leave(v0, stayInfo);
        if (call.callGuest(8, kResetShellOptions, kOptionsReset, {argIn(a0, shell2)})) return;
    }
optionsReset:
    {
        const uint32_t game = sdata->game;
        const uint32_t shell3 = sdata->shell;
        const uint32_t gameSettings = game + 0x1a8000u;
        const uint32_t modeInfo = shell3 + frontEndShellHalf;
        fieldAt<&ShellInfo::gameMode>(modeInfo + 0x235c) = 9u;
        fieldAt<&TheGame::gameMode>(gameSettings + 0x6650) = 9u;
        call.leave(v0, 9);
        call.leave(v1, gameSettings);
        if (call.callGuest(8, kBootInitUi, kUiBooted, {argIn(a0, shell3), argIn(a1, modeInfo)})) return;
    }
uiBooted:
    if (call.callGuest(8, kInputSetInputMode, kShellInput, {argIn(a0, 0)})) return;
shellInput:
    if (call.callGuest(8, kInitBeforeUiDbLoad, kBeforeUiDb, {argIn(a0, sdata->shell)})) return;
beforeUiDb:
    if (call.callGuest(8, kInitMenuItemsBefore, kMenuItemsBefore, {argIn(a0, sdata->shell)})) return;
menuItemsBefore:
    if (call.callGuest(8, kLoadUiDB, kUiDbLoaded, {argIn(a0, sdata->shell)})) return;
uiDbLoaded:
    if (call.callGuest(8, kInitMenuItemsAfter, kMenuItemsAfter, {argIn(a0, sdata->shell)})) return;
menuItemsAfter:
    if (call.callGuest(8, kUiMain, kUiDone))
        return;
uiDone:
    shell11 = sdata->shell;
    if (call.callGuest(8, kInitSound, kSoundReady, {argIn(a0, shell11), argIn(a0, shell11 + soundStateOffset)})) return;
soundReady:
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    {
        call.leave64(v1, 0x10008020ull);
        call.leave64(a1, 0x1000e010ull);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x15e820))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D0_QWC
    {
        const uint32_t d0TadrAddress2 = as<MainFrame>(call.sp())->d0TadrAddress;
        const uint32_t vu0CodeAddress = as<MainFrame>(call.sp())->vu0CodeAddress;
        call.leave(v0, vu0CodeAddress);
        call.leave(v1, d0TadrAddress2);
        call.leave64(a0, 0x10008000ull);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x15e834))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(v0)); // D0_TADR (address from the stack word)
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x15e838))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(a1), call.reg(fp)); // D_STAT
    call.leave(v0, 0x145);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x15e840))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v0)); // D0_CHCR
    if (call.callGuest(8, kSceGsSyncPath, kMicrocodeSent, {argIn(a1, 0), argIn(a0, 0)})) return;
microcodeSent:
    {
        const uint32_t shell4 = sdata->shell;
        const uint32_t frontEndInfo = shell4 + frontEndShellHalf;
        const uint32_t stayInGame = fieldAt<&ShellInfo::stayInGame>(frontEndInfo + 0x2384);
        const uint32_t shell5 = sdata->shell;
        call.leave(v0, frontEndInfo);
        call.leave(v1, stayInGame);
        call.leave(a0, shell5);
        shellBase = shell4;
    }
    if (call.reg64(v1) == 0) { if (call.checkpoint(32, kFrontEnd)) { return; } goto frontEnd; }
    {
        const uint32_t gameLoopInfo = shellBase + 0x18000u;
        call.leave(a0, gameLoopInfo);
        gameLoopShellHalf.setFull(0x18000ull);
    }
gameLoop:
    {
        commandLineLevelSelected = sdata->commandLineLevelSelected;
        fieldAt<&ShellInfo::gameRunning>(call.reg(a0) + 0x2380) = 1u;
        call.leave(v0, 1);
        call.leave(v1, commandLineLevelSelected);
    }
    if (wide(commandLineLevelSelected) != 0)
    {
        {
            call.leave(v0, 0x420000);
            call.leave(v1, 0x230000);
            if (call.callGuest(8, kSetFileName, kCommandLineLevel, {argIn(a0, sym::resetObj.address), argIn(a1, sym::whichLevel.address)})) return;
        }
    commandLineLevel:
        call.leave(a0, sdata->shell);
    }
    else
    {
    chosenLevel:
        {
            const uint32_t level = fieldAt<&ShellInfo::level>(call.reg(a0) + 0x2354);
            const uint32_t levelNameOffset = level << 4;
            const uint32_t name = levelNameOffset + sym::levelName.address;
            call.leave(v0, sym::levelName.address);
            call.leave(v1, 0x230000);
            if (call.callGuest(8, kSetFileName, kLevelNamed, {argIn(a0, sym::resetObj.address), argIn(a1, name)})) return;
        }
    levelNamed:
        call.leave(a0, sdata->shell);
    }
setUpGame:
    playersInited = 0;
    if (call.callGuest(8, kSelectAICars, kAiChosen)) return;
aiChosen:
    if (call.callGuest(8, kInitRTState, kRtStateReady, {argIn(a0, sdata->shell)})) return;
rtStateReady:
    if (call.callGuest(8, kBootInitGame, kGameBooted, {argIn(a0, sdata->shell)})) return;
gameBooted:
    if (call.callGuest(8, kInputSetInputMode, kGameInput, {argIn(a0, 1)})) return;
gameInput:
    if (call.callGuest(8, kInitBeforeDbLoad, kBeforeDb, {argIn(a0, sdata->game)})) return;
beforeDb:
    if (call.callGuest(8, kSoundUpdate, kSoundUpdated))
        return;
soundUpdated:
    call.leave(a0, sdata->shell);
    call.move(a1, fp);
    call.leave(fp, 0);
    if (call.callGuest(8, kLoadLevelFiles, kLevelLoaded)) return;
levelLoaded:
    if (call.callGuest(8, kInitAfterDbLoad, kAfterDb, {argIn(a0, sdata->game)})) return;
afterDb:
    if (call.callGuest(8, kInitPlayers, kPlayersReady, {argIn(a0, sdata->shell)})) return;
playersReady:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t shell6 = sdata->shell;
        const uint32_t gameHigh = game2 + 0x1b0000u;
        fieldAt<&TheGame::levelLoading>(gameHigh + 0x3ff4) = 0;
        const uint32_t playersInfo = shell6 + gameLoopShellHalf;
        numPlayers = fieldAt<&ShellInfo::numPlayers>(playersInfo + 0x2360);
        call.leave(v0, numPlayers);
        call.leave(v1, playersInfo);
        shellPartHigh = 0x10000;
        call.leave(t8, game2);
    }
    if (static_cast<int64_t>(wide(numPlayers)) <= 0)
        goto resetGraph;
    {
        const uint64_t partOffset = shellPartHigh.full() | 0x8000ull;
        playerVehicleOffset.setFull(0x1abe50ull);
        shellPartOffset.setFull(partOffset);
    }
    goto playerInit;
playerLoop:
    call.leave(t8, sdata->game);
playerInit:
    call.leave(a0, call.reg(t8) + playerVehicleOffset);
    playersInited = playersInited + 1;
    if (call.callGuest(8, kInitAfterDbLoad2, kPlayerReady)) return;
playerReady:
    {
        const uint32_t shell7 = sdata->shell;
        const uint32_t playerCountInfo = shell7 + shellPartOffset;
        const uint32_t numPlayers2 = fieldAt<&ShellInfo::numPlayers>(playerCountInfo + 0x2360);
        const uint32_t morePlayers = static_cast<int64_t>(playersInited.full()) < static_cast<int64_t>(wide(numPlayers2));
        const uint32_t nextPlayerOffset = playerVehicleOffset + 0xa00;
        call.leave(v0, playerCountInfo);
        call.leave(v1, morePlayers);
        call.leave(s0, nextPlayerOffset);
    }
    if (call.reg64(v1) != 0) { if (call.checkpoint(32, kPlayerLoop)) { return; } goto playerLoop; }
resetGraph:
    if (call.callGuest(8, kSceGsResetGraph, kGraphReset, {argIn(a0, 0), argIn(a1, 1), argIn(a2, 2), argIn(a3, 1)})) return;
graphReset:
    firstFrame = 1;
    if (call.callGuest(8, kSceGsResetPath, kPathReset)) return;
pathReset:
    rtResult = 0;
    if (call.callGuest(8, kHierSetVu1Regs, kVu1Ready)) return;
vu1Ready:
    if (call.callGuest(8, kGameReestablishViews, kViewsReady, {argIn(a0, sdata->game)})) return;
viewsReady:
    {
        shell8 = sdata->shell;
        const uint32_t runningInfo = shell8 + gameLoopShellHalf;
        gameRunning = fieldAt<&ShellInfo::gameRunning>(runningInfo + 0x2380);
        call.leave(v0, runningInfo);
        call.leave(v1, gameRunning);
        shellBase = shell8;
    }
    if (wide(gameRunning) == 0)
    {
        call.leave(a0, shell8 + soundStateOffset);
        goto shutdown;
    }
    {
        shellInfoOffset.setFull(0x18000ull);
        call.leave(s4, 6);
        call.leave(s5, 2);
    }
frameLoop:
    if (firstFrame.full() == 0)
    {
        if (rtResult.full() == call.reg64(s5))
            goto codesRestored;
        if (rtResult.full() == call.reg64(s4))
            goto codesRestored;
        if (call.callGuest(8, kRestorePlayerCodes, kCodesRestored, {argIn(a0, sdata->game)})) return;
    }
codesRestored:
    if (call.callGuest(8, kRtMain, kFrameDone, {argIn64(a0, firstFrame.full())})) return;
frameDone:
    call.leave(s2, 0);
    rtResult.setFull(call.reg64(v0));
    if (call.callGuest(8, kEvaluateGameStatus, kStatusEvaluated, {argIn(a0, sdata->shell), argIn64(a1, rtResult.full())})) return;
statusEvaluated:
    {
        const uint32_t shell9 = sdata->shell;
        const uint32_t frameInfo = shell9 + shellInfoOffset;
        const uint32_t gameRunning2 = fieldAt<&ShellInfo::gameRunning>(frameInfo + 0x2380);
        call.leave(v0, frameInfo);
        call.leave(v1, gameRunning2);
        shellBase = shell9;
    }
    if (call.reg64(v1) != 0) { if (call.checkpoint(32, kFrameLoop)) { return; } goto frameLoop; }
    call.leave(v0, shellBase + gameLoopShellHalf);
    call.leave(a0, shellBase + soundStateOffset);
shutdown:
    // type: v0 ShellInfo 0x18000
    if (call.callGuest(8, kUnloadRTSoundBanks, kBanksUnloaded, {argIn(a1, fieldAt<&ShellInfo::previousLevel>(call.reg(v0) + 0x2358))})) return;
banksUnloaded:
    if (call.callGuest(8, kRtShutdown, kShutDown))
        return;
shutDown:
    {
        const uint32_t shell10 = sdata->shell;
        const uint32_t shutdownInfo = shell10 + gameLoopShellHalf;
        const uint32_t stayInGame2 = fieldAt<&ShellInfo::stayInGame>(shutdownInfo + 0x2384);
        call.leave(v0, stayInGame2);
        call.leave(v1, shutdownInfo);
        shellBase = shell10;
    }
    if (call.reg64(v0) != 0) { call.leave(a0, shellBase + gameLoopShellHalf); if (call.checkpoint(32, kGameLoop)) { return; } goto gameLoop; }
    call.leave(a0, sdata->shell);
    if (call.checkpoint(32, kFrontEnd)) return;
    goto frontEnd;
}
TMB_RESUMES(0x15e5f8, 0x15e63cu, 0x15e734u, 0x15e73cu, 0x15e744u, 0x15e750u, 0x15e75cu, 0x15e764u, 0x15e780u, 0x15e788u, 0x15e790u, 0x15e7a0u, 0x15e7c8u, 0x15e7d0u, 0x15e7d8u, 0x15e7e0u, 0x15e7e8u, 0x15e7f0u, 0x15e7f8u, 0x15e804u, 0x15e810u, 0x15e850u, 0x15e870u, 0x15e894u, 0x15e89cu, 0x15e8bcu, 0x15e8c0u, 0x15e8c8u, 0x15e8d0u, 0x15e8d8u, 0x15e8e0u, 0x15e8e8u, 0x15e8f0u, 0x15e900u, 0x15e908u, 0x15e910u, 0x15e948u, 0x15e94cu, 0x15e958u, 0x15e970u, 0x15e984u, 0x15e98cu, 0x15e994u, 0x15e99cu, 0x15e9c0u, 0x15e9e0u, 0x15e9e8u, 0x15e9fcu, 0x15ea18u, 0x15ea20u, 0x15ea28u);
TMB_WAITS(0x15e5f8);
