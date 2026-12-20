// TMB decompilation: shell, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/Camera.h"
#include "records/MenuSwitchRow.h"
using tmb::decomp::records::Camera;
using tmb::decomp::records::MenuSwitchRow;
#include "records/MenuItemEntry.h"
using tmb::decomp::records::MenuItemEntry;
#include "records/ShellInfo.h"
using tmb::decomp::records::ShellInfo;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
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

// Shell::GetLevelName()
TMB_ROUTINE(0x162d68, "GetLevelName__5Shell", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>((call.arg(0) + 0x18000u) + 0x2354u);
    call.ret(((value << 4) + sym::levelName.address));

    // The registers the original leaves.
    call.leave(3, sym::levelName.address); // v1
    call.leave(4, (arg0 + 0x18000u)); // a0
}

// Shell::HasTimeElapsed()
TMB_ROUTINE(0x160ea8, "HasTimeElapsed__5Shell", leaf, v0)
{
    call.ret(0u);
}

// Shell::ResetShellStats()
TMB_ROUTINE(0x161028, "ResetShellStats__5Shell", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x1e44u, 0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x1e34u, 0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x1e38u, 0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x238cu, 0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x1e40u, 0);
    call.ret(0x18000u);

    // The registers the original leaves.
    call.leave(4, (arg0 + 0x18000u)); // a0
}

// Shell::Use30HzMode()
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
        call.leave(a3, static_cast<uint32_t>(static_cast<int32_t>(field)));
        call.leave(a0, 0);
        call.leave(a1, 1);
        call.leave(a2, 2);
        if (call.callGuest(8, kResetGraph, kReset))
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kClear = 0x160ff0;
    if (call.from != kClear)
    {
        call.leave(v0, call.reg(a0) + 0x1a340);
        call.leave(v1, 3);
    }
    for (;;)
    {
        const uint32_t word = call.reg(v0);
        call.write<uint32_t>(word - 0x10, 0);
        call.leave(v1, call.reg(v1) - 1);
        call.write<uint32_t>(word, 0);
        call.leave(v0, word + 4);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kTdInit = 0x1eeb20, kUse30Hz = 0x162d60, kTimerInit = 0x1f6788, kGetVramAddr = 0x162d00,
        kFontInit = 0x1c3e48, kTd = 0x1610cc, kMode = 0x1610d4, kTimer = 0x1610e4, kVram = 0x1610ec
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kTdInit, kTd))
            return;
        [[fallthrough]];
    case kTd:
        call.move(a0, s0);
        if (call.callGuest(8, kUse30Hz, kMode))
            return;
        [[fallthrough]];
    case kMode:
        call.leave(v1, 60);
        call.leave(a0, call.reg64(v0) == 0 ? 60 : 30);
        if (call.callGuest(8, kTimerInit, kTimer))
            return;
        [[fallthrough]];
    case kTimer:
        call.move(a0, s0);
        if (call.callGuest(8, kGetVramAddr, kVram))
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
        call.leave(v0, kShellSound);
        call.move(s1, a0);
        call.move(s0, a1);
        call.leave(a0, call.reg(s1) + kShellSound);
        call.leave(a1, 2);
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

// _vramAddrs Shell::getVramAddr(void): 0xa8840 in 30 Hz mode (Use30HzMode); else 0x82a00 when the word at
// this + 0x1a35c is 9, 0x69840 otherwise. s0 this.
TMB_ROUTINE(0x162d00, "getVramAddr__5Shell", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kUse30Hz = 0x162d60, kAsked = 0x162d14;
    constexpr uint32_t k30Hz = 0xa8840, kMode9 = 0x82a00, kOther = 0x69840;
    if (call.from != kAsked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kUse30Hz, kAsked))
            return;
    }
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, k30Hz);
    }
    else
    {
        const uint32_t base = call.reg(s0) + 0x18000;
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
    uint32_t *f = call.ctx->fu;
    if (call.from != kLives)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, sdata->shell);
        if (call.callGuest(8, kInitPlayerLives, kLives))
            return;
    }
    const uint32_t game = sdata->game;
    const uint32_t shell = call.reg(s0) + 0x18000;
    const uint32_t high = game + 0x1b0000, low = game + 0x1a8000;
    // type: high TheGame 0x1b0000
    // type: low TheGame 0x1a8000
    // type: shell ShellInfo 0x18000
    const uint32_t mode = call.read<uint32_t>(shell + 0x2354);
    f[12] = call.read<uint32_t>(shell + 0x2174);
    fieldAt<&TheGame::level>(high + 0x3db0) = mode;
    const uint32_t word = call.read<uint32_t>(shell + 0x235c);
    call.write<uint32_t>(low + 0x6650, word);
    const uint32_t other = call.read<uint32_t>(shell + 0x2360);
    fieldAt<&TheGame::playerCount>(high + 0x3db8) = other;

    call.leave(v0, other);
    call.leave(v1, word);
    call.leave(a0, low);
    call.leave(a1, high);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kSetAmbientFactor);
}
TMB_RESUMES(0x15f618, 0x15f630u);
TMB_WAITS(0x15f618);

// void Shell::BootInitUi(void): InitGS(0), the game's Init, LoadUiTexture, timerInit(60), the shell's sound
// banks (SoundManager at this + 0x1a0b0), then fontInit(0x82a00), tail-jumped to (the game's original). s0 this.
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
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a1, 0);
        call.move(s0, a0);
        if (call.callGuest(8, kInitGS, kGS))
            return;
        [[fallthrough]];
    case kGS:
        call.leave(a0, sdata->game);
        if (call.callGuest(8, kGameInit, kGame))
            return;
        [[fallthrough]];
    case kGame:
        call.move(a0, s0);
        if (call.callGuest(8, kLoadUiTexture, kTexture))
            return;
        [[fallthrough]];
    case kTexture:
        call.leave(a0, 60);
        if (call.callGuest(8, kTimerInit, kTimer))
            return;
        [[fallthrough]];
    case kTimer:
        call.leave(a0, call.reg(s0) + kSoundManager);
        if (call.callGuest(8, kLoadBanks, kBanks))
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
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a1, kBuffer);
        call.move(s0, a0);
        call.leave(a0, kNgpName);
        if (call.callGuest(8, kInflate, kInflated))
            return;
        [[fallthrough]];
    case kInflated:
        call.move(a1, v0);
        call.leave(a0, kBuffer);
        if (call.callGuest(8, kOnlyNgp, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
        call.leave(a0, kDbName);
        if (call.callGuest(8, kAddName, kNamed))
            return;
        [[fallthrough]];
    case kNamed:
        call.move(a0, s0);
        if (call.callGuest(8, kGetVramAddr, kVram))
            return;
        [[fallthrough]];
    case kVram:
        call.leave(a1, sdata->commandLineLevelSelected);
        call.move(a0, v0);
        if (call.callGuest(8, kRelocate, kRelocated))
            return;
        [[fallthrough]];
    case kRelocated:
        call.move(a0, s0);
        if (call.callGuest(8, kGetVramAddr, kVramAgain))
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
// (zipInflateAll), checked (fileOnlyTexFile); then texmInit(getVramAddr()), tail-jumped to (the game's original).
// s0 this.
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
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a1, kBuffer);
        call.move(s0, a0);
        call.leave(a0, kResName);
        if (call.callGuest(8, kReadf, kRead))
            return;
        [[fallthrough]];
    case kRead:
        call.move(a1, v0);
        call.leave(a0, kBuffer);
        if (call.callGuest(8, kOnlyRes, kResChecked))
            return;
        [[fallthrough]];
    case kResChecked:
        call.move(a0, s0);
        if (call.callGuest(8, kGetVramAddr, kVram))
            return;
        [[fallthrough]];
    case kVram:
        call.move(a0, v0);
        call.leave(a1, kBuffer);
        if (call.callGuest(8, kResInit, kResDone))
            return;
        [[fallthrough]];
    case kResDone:
        call.leave(a0, kTexName);
        call.leave(a1, kBuffer);
        if (call.callGuest(8, kInflate, kInflated))
            return;
        [[fallthrough]];
    case kInflated:
        call.move(a1, v0);
        call.leave(a0, kBuffer);
        if (call.callGuest(8, kOnlyTex, kTexChecked))
            return;
        [[fallthrough]];
    case kTexChecked:
        call.move(a0, s0);
        if (call.callGuest(8, kGetVramAddr, kVramAgain))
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

// void Shell::InitBeforeUiDbLoad(void): this + 0x1a3a0 cleared; hierInit, hierSetVu1Regs, viewInit, the
// ShellSound at this + 0x1a144 initialised, one view (viewSetNumViews(1), viewCreate(9, 0)); the game's camera
// (game + 0x14c0d0) flagged (+0x43e0 = 1) and initialised (Camera::Init), then SetCameraPOV(camera, 0, 2),
// tail-jumped to. s0 the camera's offset in the game, s1 this.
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
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        const uint32_t base = call.reg(s1) + 0x18000;
        call.leave(v0, base);
        call.write<uint32_t>(base + 0x23a0, 0);
        call.leave(s0, 0x140000);
        if (call.callGuest(8, kHierInit, kHier))
            return;
        [[fallthrough]];
    }
    case kHier:
        call.leave64(s0, call.reg64(s0) | 0xc0d0);
        if (call.callGuest(8, kSetVu1Regs, kVu1))
            return;
        [[fallthrough]];
    case kVu1:
        if (call.callGuest(8, kViewInit, kView))
            return;
        [[fallthrough]];
    case kView:
        call.leave(a0, call.reg(s1) + kShellSound);
        if (call.callGuest(8, kInitShellSound, kSound))
            return;
        [[fallthrough]];
    case kSound:
        call.leave(a0, 1);
        if (call.callGuest(8, kSetNumViews, kViews))
            return;
        [[fallthrough]];
    case kViews:
        call.leave(a0, 9);
        call.leave(a1, 0);
        if (call.callGuest(8, kViewCreate, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
    {
        const uint32_t camera = sdata->game + call.reg(s0);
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
    call.leave(a0, sdata->game + call.reg(s0));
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
    auto *ctx = call.ctx;
    call.move(t3, a1);
    bozo::div(ctx->hi, ctx->lo, call.reg(t3), 10);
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
    as<MenuItemEntry>(entry + 0x1f90)->epNodeId = call.reg(t3);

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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kPrintf = 0x21d1c8, kUnitMatrix = 0x1db098, kSetEpNode = 0x1d4ed8, kUnit = 0x162884, kNode = 0x1628a4
    };
    constexpr uint32_t kScreenRange = 0x4e7f70, kItemRange = 0x4e7fb8, kEntries = 0x1f90;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
        call.move(s2, a1);
        call.move(s3, a0);
        call.move(s1, a2);
        const bool screenOk = call.reg64(s2) < 0x65;
        call.leave(v0, screenOk);
        if (!screenOk)
        {
            call.leave(a0, kScreenRange);
            finish();
            call.tailGuest(kPrintf);
            return;
        }
        const bool itemOk = call.reg64(s1) < 0x14;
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
        const uint32_t row = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, call.reg(s2), 0x3c0));
        const uint32_t column = static_cast<uint32_t>(bozo::mult(ctx->hi1, ctx->lo1, call.reg(s1), 0x30));
        call.leave(v1, column);
        const uint32_t position = call.reg(a3);
        // type: position FVector
        f[0] = std::bit_cast<uint32_t>(as<FVector>(position)->x);
        const uint32_t entry = call.reg(s3) + (row + kEntries) + column;
        // type: entry MenuItemEntry
        call.leave(s0, entry);
        const uint32_t object = as<MenuItemEntry>(entry)->cs;
        // type: object HierCsPool
        call.leave(v0, object);
        as<HierCsPool>(object)->positionX = f[0];
        call.leave(a0, object + 0x20);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(position)->y);
        as<HierCsPool>(object)->positionY = f[0];
        f[1] = std::bit_cast<uint32_t>(as<FVector>(position)->z);
        as<HierCsPool>(object)->pitch = 0;
        as<HierCsPool>(object)->positionZ = f[1];
        as<HierCsPool>(object)->roll = 0;
        as<HierCsPool>(object)->yaw = 0;
        if (call.callGuest(8, kUnitMatrix, kUnit))
            return;
        [[fallthrough]];
    }
    case kUnit:
    {
        const uint32_t nodes = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, call.reg(s2), 0x50));
        call.leave(v1, nodes);
        call.leave(a0, as<MenuItemEntry>(call.reg(s0))->cs);
        call.leave(v0, call.reg(s3) + ((call.reg(s1) << 2) + nodes));
        call.leave(a1, as<MenuSwitchRow>(call.reg(v0) - 0x4)->item[1]);
        if (call.callGuest(8, kSetEpNode, kNode))
            return;
        [[fallthrough]];
    }
    case kNode:
    {
        const uint32_t object = as<MenuItemEntry>(call.reg(s0))->cs;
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
    const auto lives = [&](uint32_t value) { // the first, v0 this + 0x18000
        call.leave(v0, call.reg(a1) + kShellPart);
        element<&ShellInfo::playerLives>(call.reg(v0) + 0x2370) = value;
    };
    if (call.from == kFirstTwo)
        goto firstTwo;
    if (call.from != 0)
        return;
    {
        call.move(a1, a0);
        call.leave(a0, call.reg(a1) + kShellPart);
        const uint32_t part = call.reg(a0);
        // type: part ShellInfo 0x18000
        call.leave(v0, std::bit_cast<int32_t>(fieldAt<&ShellInfo::numPlayers>(part + 0x2360)) < 3 ? 1 : 0);
        if (call.reg64(v0) == 0)
        {
            call.leave(v1, fieldAt<&ShellInfo::fourPlayerDmMode>(part + 0x230c));
            call.leave(v0, 1);
            if (call.reg(v1) == 1)
            {
                call.leave(v1, fieldAt<&ShellInfo::livesPerTeam>(part + 0x2314));
                call.leave(v0, 0xffffffff);
                fieldAt<&ShellInfo::losingTeam>(part + 0x2350) = call.reg(v0);
                for (uint32_t offset : {0x237cu, 0x2370u, 0x2374u, 0x2378u})
                    call.write<uint32_t>(part + offset, call.reg(v1));
                return;
            }
        }
        call.leave(v0, call.reg(a1) + kShellPart);
        call.leave(a0, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
        call.leave(v1, call.reg64(a0) < 9 ? 1 : 0);
        call.leave(v0, 0x4e0000);
        if (call.reg64(v1) == 0)
            return;
        call.leave(v1, (call.reg(a0) << 2) + kTable);
        call.leave(v0, kTable);
        call.leave(a0, element<&GameConst::initPlayerLivesJumps>(call.reg(v1)));
        const uint32_t target = call.reg(a0);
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
            call.leave(v0, call.reg(a1) + kShellPart);
            const uint32_t at = call.reg(v0);
            call.write<uint32_t>(at + 0x2378, 3);
            call.write<uint32_t>(at + 0x2374, 1);
            call.write<uint32_t>(at + 0x2370, 1);
            return;
        }
        case kTwoThrees:
            call.leave(v1, 3);
            call.leave(v0, call.reg(a1) + kShellPart);
            goto firstTwo;
        case kAllOne:
        {
            call.leave(v1, 1);
            call.leave(v0, call.reg(a1) + kShellPart);
            const uint32_t at = call.reg(v0);
            for (uint32_t offset : {0x237cu, 0x2370u, 0x2374u, 0x2378u})
                call.write<uint32_t>(at + offset, 1);
            return;
        }
        case kTwoSaved:
            call.leave(v0, call.reg(a1) + kShellPart);
            // type: v0 ShellInfo 0x18000
            call.leave(v1, fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(v0) + 0x238c));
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
    element<&ShellInfo::playerLives>(call.reg(v0) + 0x2374) = call.reg(v1);
    element<&ShellInfo::playerLives>(call.reg(v0) + 0x2370) = call.reg(v1);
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
            call.leave(s0, call.reg(s1) + kShellPart);
            const uint32_t left = element<&ShellInfo::playerLives>(call.reg(s0) + 0x2370);
            call.leave(a0, cameraView());
            call.leave(v0, 6);
            call.leave(v1, left - 1);
            element<&ShellInfo::playerLives>(call.reg(s0) + 0x2370) = call.reg(v1);
            if (call.reg(a0) == 6)
            {
                call.move(a0, a1);
                call.leave(a2, 2);
                call.leave(a1, 0);
                if (call.callGuest(8, kSetCameraPOV, kViewed))
                    return;
            }
            goto viewed;
        }
        call.leave(v0, 3);
        if (status == 0)
        {
            call.leave(a0, 6);
            call.leave(v1, cameraView());
            call.leave(v0, kCamera);
            if (call.reg(v1) == 6)
            {
                call.move(a0, a1);
                call.leave(a2, 2);
                call.leave(a1, 0);
                if (call.callGuest(8, kSetCameraPOV, kViewedOver))
                    return;
            }
            return dialog(4);
        }
        if (call.reg64(a1) == 3)
        {
            call.leave(v0, call.reg(s1) + kShellPart);
            // type: v0 ShellInfo 0x18000
            fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
            fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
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
        const uint32_t part = call.reg(s0);
        // type: part ShellInfo 0x18000
        call.leave(v1, fieldAt<&ShellInfo::gameMode>(part + 0x235c));
        call.leave(v0, 4);
        call.leave(v0, call.read<uint32_t>(part + (call.reg(v1) == 4 ? 0x2378 : 0x2370)));
        call.leave(a1, sdata->game);
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            return dialog(1);
        call.leave(v0, call.reg(a1) + 0x1b0000);
        call.leave(v1, kVehicleSize);
        call.leave(a0, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), call.reg(v1)));
        call.leave(a0, call.reg(v0) + call.reg(a1));
        if (call.callGuest(8, kPlayerInit, kRestarted))
            return;
    }
restarted:
    call.leave(v1, 1);
    call.leave(v0, call.reg(s1) + kShellPart);
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 1;
    close();
}
TMB_RESUMES(0x160100, 0x160160u, 0x160198u, 0x160200u);
TMB_WAITS(0x160100);

// void Shell::InitMenuItemsBefore(void): the menu tables cleared before the items are made: this + 0x18000 + 0x1da0
// cleared; for each of the 101 menus m (a1), its word +0x1be4 set to 1 and +0x1a50 cleared, and each of its 20 items
// i (0x30 bytes apart from this + 0x3c0 m, its word i from this + 0x50 m) cleared: the word, the item's +0x1f90,
// +0x1fb0 and three words +0x1fa0..+0x1fa8, of the item at this + 0x1e00 plus a fixed offset for menus 0, 1, 3, 4, 5,
// 6 and 8 (+0x1a0, +0x560, +0xce0, +0x10a0, +0x1460, +0x1820, +0x1fa0: s1's own items), at the menu's own otherwise.
// s1 this; a0 the menu's item (by 0x3c0), a2 its word (by 0x50), v1 this + 0x1e00 on, v0 the items left, a3 the
// next menu; t0..t5, t1 the menu numbers compared, t6, t7 the two tables, t8 0x50, t9 0x3c0.
TMB_ROUTINE(0x1624d8, "InitMenuItemsBefore__5Shell", calls, none)
{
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
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s1, 0x10}, {s0, 0}});
        call.move(s1, a0);
        call.leave(v0, call.reg(s1) + kShellPart);
        call.leave(a1, 0);
        fieldAt<&ShellInfo::menuItemTotal>(call.reg(v0) + 0x1da0) = 0;
        call.leave(t0, 1);
        call.leave(t7, call.reg(v0) + 0x1be4);
        call.leave(t6, call.reg(v0) + 0x1a50);
        // type: t6 ShellInfo 0x19a50
        call.leave(t5, 3);
        call.leave(t4, 4);
        call.leave(t3, 5);
        call.leave(t2, 6);
        call.leave(t1, 8);
        call.leave(t9, kMenuSize);
        call.leave(t8, kWordsSize);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t9)));
        goto menu;
    case kMenu:
        goto menu;
    case kItem:
        goto item;
    default:
        return;
    }
menu:
    call.leave(a3, call.reg(a1) + 1);
    call.leave(a0, call.reg(v0) + call.reg(s1));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t8)));
    call.leave(a2, call.reg(v0) + call.reg(s1));
    call.leave(v0, call.reg(a1) << 2);
    call.leave(v1, call.reg(t7) + call.reg(v0));
    call.leave(v0, call.reg(t6) + call.reg(v0));
    element<&ShellInfo::menuChoice>(call.reg(v1)) = call.reg(t0);
    element<&ShellInfo::menuItemCount>(call.reg(v0)) = 0;
    call.leave(v1, call.reg(s1) + 0x1e00);
    call.leave(v0, kItems - 1);
item:
    {
        const uint32_t own = call.reg(a0), fixed = call.reg(v1);
        // type: own MenuItemEntry -0x1f90
        call.write<uint32_t>(call.reg(a2), 0);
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
            if (call.reg64(a1) == call.reg64(k.reg))
            {
                at = fixed + k.offset;
                break;
            }
        call.write<uint32_t>(at, 0);
        call.write<uint32_t>(at + 4, 0);
        call.write<uint32_t>(at + 8, 0);
    }
    call.leave(v1, call.reg(v1) + 0x30);
    call.leave(a0, call.reg(a0) + 0x30);
    call.leave(v0, call.reg(v0) - 1);
    call.leave(a2, call.reg(a2) + 4);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        if (call.checkpoint(32, kItem))
            return;
        goto item;
    }
    call.move(a1, a3);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < kMenus ? 1 : 0);
    if (call.reg64(v0) != 0)
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t9)));
        if (call.checkpoint(32, kMenu))
            return;
        goto menu;
    }
    call.close64(0x20, {{s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1624d8, 0x162528u, 0x162558u);

// void Shell::InitMenuItemsAfter(void): the menu items made: a count per menu (100 words at sp, zeroed by memset,
// then set: menu 0 9, 1, 2, 4 and 5 4, 3 0xb, 6 6, 7 0x11, 9 1, 10 7, 0x12 9, 0x16 7, 0x1e 4, 0x5a 6); for menu m's item i
// (1 up to the count) a cs made (csCreate), kept at this + 0x3c0 m + 0x30 i + 0x1fb0 and, when made, added to the cs
// list (hierCsAddToCsList) and the item created (Shell::CreateMenuItem(this, m, i, this + 0x3c0 m + 0x30 i +
// 0x1fa0)). s5 this, s3 m (s6 its word's offset, s4 the next), s2 i, s1 0x30 i, s0 0x3c0 m (by HI1/LO1), fp 0x30,
// s7 0x3c0.
TMB_ROUTINE(0x162648, "InitMenuItemsAfter__5Shell", calls, none)
{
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
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s5, 0x1e0}, {fp, 0x210}, {s7, 0x200}, {s3, 0x1c0}, {ra, 0x220}, {s6, 0x1f0},
                             {s4, 0x1d0}, {s2, 0x1b0}, {s1, 0x1a0}, {s0, 0x190}});
        call.leave(a1, 0);
        call.leave(a2, 0x190);
        call.move(s5, a0);
        call.move(a0, sp);
        call.leave(fp, 0x30);
        call.leave(s3, 0);
        call.leave(s7, 0x3c0);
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
        call.leave(s6, call.reg(s3) << 2);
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
    call.leave(v0, call.sp() + call.reg(s6));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(s2, 1);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
    {
        call.leave(s4, call.reg(s3) + 1);
        call.move(s3, s4);
        goto next;
    }
    call.leave(s4, call.reg(s3) + 1);
item:
    if (call.callGuest(8, kCsCreate, kCreated))
        return;
created:
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), call.reg(fp)));
    call.leave64(s0, bozo::mult(ctx->hi1, ctx->lo1, call.reg(s3), call.reg(s7)));
    call.move(a0, v0);
    call.leave(v1, call.reg(s5) + call.reg(s1) + call.reg(s0));
    as<MenuItemEntry>(call.reg(v1) + 0x1f90)->cs = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto made;
    if (call.callGuest(8, kAddToCsList, kAdded))
        return;
added:
    call.move(a2, s2);
    call.move(a0, s5);
    call.leave(a3, call.reg(s5) + call.reg(s0) + 0x1f90 + call.reg(s1) + 0x10);
    call.move(a1, s3);
    if (call.callGuest(8, kCreateMenuItem, kMade))
        return;
made:
    {
        call.leave(v1, call.sp() + call.reg(s6));
        call.leave(s2, call.reg(s2) + 1);
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        const bool done = static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s2));
        call.leave(v0, done ? 1 : 0);
        if (!done)
        {
            if (call.checkpoint(32, kItem))
                return;
            goto item;
        }
        call.move(s3, s4);
    }
next:
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < kMenus ? 1 : 0);
    call.leave(s6, call.reg(s3) << 2);
    if (call.reg64(v0) != 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRandomlySelectAI = 0x15ebc0, kSelected = 0x15eb30
    };
    constexpr uint32_t kShellPart = 0x18000;
    if (call.from == kSelected)
        call.leave(v0, sdata->commandLineLevelSelected);
    else if (call.from != 0)
        return;
    else
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + kShellPart);
        const uint32_t part = call.reg(a0);
        // type: part ShellInfo 0x18000
        call.leave(v1, fieldAt<&ShellInfo::gameMode>(part + 0x235c));
        const uint64_t type = call.reg64(v1);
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
                call.leave(v0, fieldAt<&ShellInfo::level>(part + 0x2354));
                call.leave(v0, part + (call.reg(v0) << 2));
                call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1ddc));
                if (type == 4)
                    call.leave(v1, call.reg(v1) - 1);
                fieldAt<&ShellInfo::numAiCars>(part + 0x2368) = call.reg(v1);
                call.leave(v1, 0xe);
                call.leave(a1, call.reg(s0) + kShellPart);
                const uint32_t at = call.reg(a1);
                call.leave(a0, call.read<uint32_t>(at + 0x2354));
                call.leave(v0, 0x14);
                if (call.reg(a0) == 0xe)
                {
                    call.leave(v1, 1);
                    call.leave(v0, 0x1e0);
                    call.write<uint32_t>(at + 0x1db4, 0x1e0);
                    call.write<uint32_t>(at + 0x2368, 1);
                }
                else if (call.reg(a0) == 0x14)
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
                call.leave(a3, 0);
                if (call.callGuest(8, kRandomlySelectAI, kSelected))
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
                call.leave(v0, element<&ShellInfo::aiCar>(part + 0x1db4));
                fieldAt<&ShellInfo::numPlayers>(part + 0x2360) = 2;
                element<&ShellInfo::playerCar>(part + 0x1da8) = call.reg(v0);
                fieldAt<&ShellInfo::numAiCars>(part + 0x2368) = 0;
                element<&ShellInfo::playerCar>(part + 0x1da4) = call.reg(v0);
            }
            else if (type == 6)
                fieldAt<&ShellInfo::numAiCars>(part + 0x2368) = 0;
            else if (!matched && type == 8)
            {
                fieldAt<&ShellInfo::numPlayers>(part + 0x2360) = 4;
                fieldAt<&ShellInfo::numAiCars>(part + 0x2368) = 0;
            }
            call.leave(v0, sdata->commandLineLevelSelected);
        }
    }
    call.leave(a0, 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.reg(s0) + kShellPart);
        // type: v0 ShellInfo 0x18000
        call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
        if (call.reg(v1) != 4)
            fieldAt<&ShellInfo::numAiCars>(call.reg(v0) + 0x2368) = 0;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kSprintf = 0x21d6f0, kStrlen = 0x21dde4, kCleared = 0x162bb0, kPrinted = 0x162bc8, kLength = 0x162bf4, kUpper = 0x162bd0
    };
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
    call.leave(v0, 0x4f0000);
    call.move(s4, a0);
    call.move(s2, a2);
    call.move(s1, a1);
    call.move(s0, a3);
    call.leave64(a0, call.reg64(sp) | 0xcull);
    call.leave(t1, call.reg(v0) - 0x7f40);
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(t1) + 7), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, call.reg(t1), call.reg64(v1)));
    call.leave64(a3, tmb::decomp::lifted::lwl(call, (call.reg(t1) + 0xb), call.reg64(a3)));
    call.leave64(a3, tmb::decomp::lifted::lwr(call, (call.reg(t1) + 8), call.reg64(a3)));
    tmb::decomp::lifted::sdl(call, (call.sp() + 7), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(v1));
    tmb::decomp::lifted::swl(call, (call.sp() + 0xb), call.reg64(a3));
    tmb::decomp::lifted::swr(call, (call.sp() + 8), call.reg64(a3));
    call.leave(a1, 0);
    call.leave(a2, 0x14);
    call.leave(s3, 0);
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    call.move(a2, s1);
    call.move(a3, s2);
    call.move(t0, s0);
    call.move(a0, s4);
    call.move(a1, sp);
    if (call.callGuest(8, kSprintf, kPrinted)) return;
printed:
    call.leave(s0, 0x4f0000);
    goto measure;
upper:
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2)))));
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave(a1, call.reg(a0) - 0x20);
    call.leave(v0, call.read<uint8_t>(call.reg(v1)));
    call.leave64(v0, call.reg64(v0) & 0x2ull);
    if (call.reg64(v0) == 0)
        call.leave64(a1, call.reg64(a0));
    call.write<uint8_t>(call.reg(a2), call.reg(a1));
measure:
    call.move(a0, s4);
    if (call.callGuest(8, kStrlen, kLength)) return;
length:
    call.leave(a2, call.reg(s4) + call.reg(s3));
    call.leave(v0, call.reg64(s3) < call.reg64(v0));
    call.leave(v1, call.reg(s0) + 0x6211);
    call.leave(s3, call.reg(s3) + 1);
    if (call.reg64(v0) != 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kSprintf = 0x21d6f0, kStrlen = 0x21dde4, kCleared = 0x162c88, kPrinted = 0x162ca0, kLength = 0x162ccc, kUpper = 0x162ca8
    };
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
    call.leave(v0, 0x4f0000);
    call.move(s4, a0);
    call.move(s2, a2);
    call.move(s1, a1);
    call.move(s0, a3);
    call.leave64(a0, call.reg64(sp) | 0x9ull);
    call.leave(t1, call.reg(v0) - 0x7f30);
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(t1) + 7), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, call.reg(t1), call.reg64(v1)));
    call.leave64(a3, static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::movieFilenameFormat>(call.reg(t1) + 0x8))));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellFormatMovieFilenameFrame, formatDw0End)), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(v1));
    as<ShellFormatMovieFilenameFrame>(call.sp())->formatLastByte = call.reg(a3);
    call.leave(a1, 0);
    call.leave(a2, 0x17);
    call.leave(s3, 0);
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    call.move(a2, s1);
    call.move(a3, s2);
    call.move(t0, s0);
    call.move(a0, s4);
    call.move(a1, sp);
    if (call.callGuest(8, kSprintf, kPrinted)) return;
printed:
    call.leave(s0, 0x4f0000);
    goto measure;
upper:
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2)))));
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave(a1, call.reg(a0) - 0x20);
    call.leave(v0, call.read<uint8_t>(call.reg(v1)));
    call.leave64(v0, call.reg64(v0) & 0x2ull);
    if (call.reg64(v0) == 0)
        call.leave64(a1, call.reg64(a0));
    call.write<uint8_t>(call.reg(a2), call.reg(a1));
measure:
    call.move(a0, s4);
    if (call.callGuest(8, kStrlen, kLength)) return;
length:
    call.leave(a2, call.reg(s4) + call.reg(s3));
    call.leave(v0, call.reg64(s3) < call.reg64(v0));
    call.leave(v1, call.reg(s0) + 0x6211);
    call.leave(s3, call.reg(s3) + 1);
    if (call.reg64(v0) != 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSprintf = 0x21d6f0, kStrcmp = 0x21db8c, kStrlen = 0x21dde4, kCompared = 0x162a88, kPrintedCar = 0x162ac4, kPrinted = 0x162adc, kLength = 0x162b18, kCopyUnaligned = 0x1629cc, kCopy = 0x162a3c, kUpper = 0x162af0
    };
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
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(v0) - 0x8000);
    call.move(s2, a1);
    call.move(s1, a3);
    call.move(s0, a2);
    call.move(a0, sp);
    call.leave64(v0, call.reg64(v1) & 0x7ull);
    as<ShellFormatFilenameFrame>(call.sp())->savedS3 = call.reg64(s3);
    if (call.reg64(v0) == 0)
        goto aligned;
    call.leave(v0, call.reg(v1) + 0xc0);
    call.leave(a1, 0x500000);
    call.leave(s5, call.sp() + offsetof(ShellFormatFilenameFrame, acarBFormat));
    call.leave(s4, call.sp() + offsetof(ShellFormatFilenameFrame, pcarFormat));
    call.leave(s3, call.reg(t0) << 5);
copyUnaligned:
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, call.reg(v1), call.reg64(a2)));
    call.leave64(a3, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(a3)));
    call.leave64(a3, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), call.reg64(a3)));
    call.leave64(t1, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x17), call.reg64(t1)));
    call.leave64(t1, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x10), call.reg64(t1)));
    call.leave64(t2, tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x1f), call.reg64(t2)));
    call.leave64(t2, tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x18), call.reg64(t2)));
    tmb::decomp::lifted::sdl(call, (call.reg(a0) + 7), call.reg64(a2));
    tmb::decomp::lifted::sdr(call, call.reg(a0), call.reg64(a2));
    tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0xf), call.reg64(a3));
    tmb::decomp::lifted::sdr(call, (call.reg(a0) + 8), call.reg64(a3));
    tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x17), call.reg64(t1));
    tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x10), call.reg64(t1));
    tmb::decomp::lifted::sdl(call, (call.reg(a0) + 0x1f), call.reg64(t2));
    tmb::decomp::lifted::sdr(call, (call.reg(a0) + 0x18), call.reg64(t2));
    call.leave(v1, call.reg(v1) + 0x20);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.reg64(v1) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopyUnaligned)) return;
        goto copyUnaligned;
    }
    call.leave(v0, 2);
    goto copied;
aligned:
    call.leave(v0, call.reg(v1) + 0xc0);
    call.leave(a1, 0x500000);
    call.leave(s5, call.sp() + offsetof(ShellFormatFilenameFrame, acarBFormat));
    call.leave(s4, call.sp() + offsetof(ShellFormatFilenameFrame, pcarFormat));
    call.leave(s3, call.reg(t0) << 5);
copy:
    call.leave64(a2, call.read<uint64_t>(call.reg(v1))); // block copy
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8)); // block copy
    call.leave64(t1, call.read<uint64_t>(call.reg(v1) + 0x10)); // block copy
    call.leave64(t2, call.read<uint64_t>(call.reg(v1) + 0x18)); // block copy
    call.write<uint64_t>(call.reg(a0), call.reg64(a2)); // block copy
    call.write<uint64_t>(call.reg(a0) + 8, call.reg64(a3)); // block copy
    call.write<uint64_t>(call.reg(a0) + 0x10, call.reg64(t1)); // block copy
    call.write<uint64_t>(call.reg(a0) + 0x18, call.reg64(t2)); // block copy
    call.leave(v1, call.reg(v1) + 0x20);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.reg64(v1) != call.reg64(v0))
    {
        if (call.checkpoint(32, kCopy)) return;
        goto copy;
    }
    call.leave(v0, 2);
copied:
    if (call.reg64(t0) != call.reg64(v0))
    {
        call.leave(a1, call.sp() + call.reg(s3));
        goto print;
    }
    call.leave(a1, call.reg(a1) - 0x52f0);
    call.move(a0, s0);
    if (call.callGuest(8, kStrcmp, kCompared)) return;
compared:
    call.leave(a1, call.sp() + call.reg(s3));
    if (call.reg64(v0) != 0)
        goto print;
    call.leave(a0, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 0xe);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    // type: a0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::level>(call.reg(a0) + 0x2354));
    {
        const bool c = call.reg64(v1) != call.reg64(a1);
        call.move(a1, s4);
        if (c)
            goto printCar;
    }
    call.move(a1, s5);
printCar:
    call.move(a2, s0);
    call.move(a3, s1);
    call.move(a0, s2);
    if (call.callGuest(8, kSprintf, kPrintedCar)) return;
printedCar:
    call.leave(v0, 0x4f0000);
    goto toUpper;
print:
    call.move(a2, s0);
    call.move(a3, s1);
    call.move(a0, s2);
    if (call.callGuest(8, kSprintf, kPrinted)) return;
printed:
    call.leave(v0, 0x4f0000);
toUpper:
    call.leave(s1, 0);
    call.leave(s3, call.reg(v0) + 0x6211);
    call.move(s0, s2);
    goto measure;
upper:
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0)))));
    call.leave(a1, call.reg(a0) + call.reg(s3));
    call.leave(v1, call.reg(a0) - 0x20);
    call.leave(v0, call.read<uint8_t>(call.reg(a1)));
    call.leave64(v0, call.reg64(v0) & 0x2ull);
    if (call.reg64(v0) == 0)
        call.leave64(v1, call.reg64(a0));
    call.write<uint8_t>(call.reg(s0), call.reg(v1));
    call.leave(s0, call.reg(s0) + 1);
measure:
    call.move(a0, s2);
    if (call.callGuest(8, kStrlen, kLength)) return;
length:
    call.leave(v0, call.reg64(s1) < call.reg64(v0));
    call.leave(s1, call.reg(s1) + 1);
    if (call.reg64(v0) != 0)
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
// from whichLevel, below 0x15 from the mode's levelName entry (16 bytes each; formatFilename with "ngp", type 0), else
// "host0:suburb.ngp" (0x4e7e80, sprintf). The file inflated to 0x980000 (zipInflateAll), the NGP file noted
// (fileOnlyNgpFile(0x980000, size)), its trimmed name added (fileTrimPath, fileAddName). An empty whichLevel takes the
// mode's levelName (strcpy). gWhichMicroSection one up; the level's database relocated (dbsRelocateFileZero at
// getVramAddr's address, commandLineLevelSelected), then whichLevel upper-cased in place (ctype 0x4f6211, bit 2, the
// index a byte). s0 this then whichLevel, s1 whichLevel then the index, s2 0x420000 then 0x4f0000, s3 0x420000.
TMB_ROUTINE(0x161ea0, "LoadLevelDB__5Shell", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFormatFilename = 0x162978, kGetVramAddr = 0x162d00, kDbsRelocateFileZero = 0x1c1030, kFileAddName = 0x1c2a78, kFileOnlyNgpFile = 0x1c2b18, kFileTrimPath = 0x1c35c0, kZipInflateAll = 0x200a20, kSprintf = 0x21d6f0, kStrcpy = 0x21dcd0, kStrlen = 0x21dde4, kNamedFromWhich = 0x161ef8, kNamedFromMode = 0x161f30, kNamedHost = 0x161f48, kInflated = 0x161f5c, kNoted = 0x161f6c, kTrimmed = 0x161f74, kAdded = 0x161f7c, kWhichLength = 0x161f84, kWhichSet = 0x161fb0, kVram = 0x161fc8, kRelocated = 0x161fd4, kLength = 0x162008, kUpper = 0x161fe0
    };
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
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(s0, a0);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(v1, 0x15);
    call.leave(a2, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 21);
    if (call.reg64(a2) != call.reg64(v1))
        goto notMode15;
    call.leave(s3, 0x420000);
    call.leave(a3, 0x500000);
    call.leave(a3, call.reg(a3) - 0x52f8);
    call.move(a1, sp);
    call.leave(a2, call.reg(s3) + 0x6608);
    // whichLevel;
    call.leave(t0, 0);
    call.leave(s2, 0x420000);
    if (call.callGuest(8, kFormatFilename, kNamedFromWhich)) return;
namedFromWhich:
    call.move(a0, sp);
    goto inflate;
notMode15:
    call.leave(s2, 0x420000);
    if (call.reg64(v0) == 0)
        goto host;
    call.leave(a2, call.reg(a2) << 4);
    call.leave(v0, call.reg(s2) + 0x6070);
    call.leave(a3, 0x500000);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    call.leave(a3, call.reg(a3) - 0x52f8);
    call.move(a0, s0);
    call.move(a1, sp);
    call.leave(t0, 0);
    call.leave(s3, 0x420000);
    if (call.callGuest(8, kFormatFilename, kNamedFromMode)) return;
namedFromMode:
    call.move(a0, sp);
    goto inflate;
host:
    call.leave(a1, 0x4e0000);
    call.move(a0, sp);
    call.leave(a1, call.reg(a1) + 0x7e80);
    if (call.callGuest(8, kSprintf, kNamedHost)) return;
namedHost:
    call.leave(s3, 0x420000);
    call.leave(s2, 0x420000);
    call.move(a0, sp);
inflate:
    call.leave(a1, 0x980000);
    if (call.callGuest(8, kZipInflateAll, kInflated)) return;
inflated:
    call.leave(s1, call.reg(s3) + 0x6608);
    call.move(a1, v0);
    call.leave(a0, 0x980000);
    if (call.callGuest(8, kFileOnlyNgpFile, kNoted)) return;
noted:
    call.move(a0, sp);
    if (call.callGuest(8, kFileTrimPath, kTrimmed)) return;
trimmed:
    call.move(a0, v0);
    if (call.callGuest(8, kFileAddName, kAdded)) return;
added:
    call.move(a0, s1);
    if (call.callGuest(8, kStrlen, kWhichLength)) return;
whichLength:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->gWhichMicroSection);
        if (c)
            goto haveWhich;
    }
    call.leave(v0, 0x10000);
    call.leave(v1, call.reg(s2) + 0x6070);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(a0, s1);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(a1, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    call.leave(a1, call.reg(a1) << 4);
    call.leave(a1, call.reg(a1) + call.reg(v1));
    if (call.callGuest(8, kStrcpy, kWhichSet)) return;
whichSet:
    call.leave(v0, sdata->gWhichMicroSection);
haveWhich:
    call.move(a0, s0);
    call.leave(s1, 0);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    if (call.callGuest(8, kGetVramAddr, kVram)) return;
vram:
    call.leave(a1, sdata->commandLineLevelSelected);
    call.move(a0, v0);
    if (call.callGuest(8, kDbsRelocateFileZero, kRelocated)) return;
relocated:
    call.leave(s2, 0x4f0000);
    goto measure;
upper:
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2)))));
    call.leave(v1, call.reg(a0) + call.reg(a3));
    call.leave(a1, call.reg(a0) - 0x20);
    call.leave(v0, call.read<uint8_t>(call.reg(v1)));
    call.leave64(v0, call.reg64(v0) & 0x2ull);
    if (call.reg64(v0) == 0)
        call.leave64(a1, call.reg64(a0));
    call.write<uint8_t>(call.reg(a2), call.reg(a1));
measure:
    call.leave(s0, call.reg(s3) + 0x6608);
    call.move(a0, s0);
    if (call.callGuest(8, kStrlen, kLength)) return;
length:
    call.leave(a2, call.reg(s1) + call.reg(s0));
    call.leave(v1, call.reg(s1) + 1);
    call.leave(v0, call.reg64(s1) < call.reg64(v0));
    call.leave(a3, call.reg(s2) + 0x6211);
    call.leave64(s1, call.reg64(v1) & 0xffull);
    if (call.reg64(v0) != 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kEvaluateEnduranceStatus = 0x15f860, kEvaluateMultiPlayerLastManStatus = 0x15fb20, kEvaluateOnePlayerStoryStatus = 0x15feb0, kEvaluateOnePlayerChallengeStatus = 0x160100, kEvaluateTwoPlayerCoopStatus = 0x160248, kEvaluateMultiPlayerBattleStatus = 0x160610, kEvaluate34PlayerBattleStatus = 0x160a18, kDisplayDialog = 0x163500, kSndStopAllSounds = 0x1bb9f0, kInputSetInputMode = 0x1d8548, kInputOff = 0x15f6a0, kDialog0 = 0x15f6c4, kDialog10 = 0x15f6e0, kSilenced = 0x15f714, kStory = 0x15f7b8, kChallenge = 0x15f7cc, kEndurance = 0x15f7e0, kCoop = 0x15f7f4, kBattle34 = 0x15f820, kBattle = 0x15f830, kEvaluated = 0x15f844
    };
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
    call.move(s0, a0);
    call.move(s1, a1);
    call.leave(a0, 0);
    if (call.callGuest(8, kInputSetInputMode, kInputOff)) return;
inputOff:
    call.leave(v0, 0x10000);
    call.leave(a0, 2);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, call.reg(s0) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::level>(call.reg(a1) + 0x2354));
    fieldAt<&ShellInfo::previousLevel>(call.reg(a1) + 0x2358) = call.reg(v1);
    if (call.reg64(s1) != call.reg64(a0))
        goto notTwo;
    call.leave(a0, 0);
    if (call.callGuest(8, kDisplayDialog, kDialog0)) return;
dialog0:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
notTwo:
    call.leave(v0, 6);
    if (call.reg64(s1) != call.reg64(v0))
    {
        call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(a1) + 0x235c));
        goto byKind;
    }
    call.leave(a0, 0x10);
    if (call.callGuest(8, kDisplayDialog, kDialog10)) return;
dialog10:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
byKind:
    call.leave(v0, call.reg64(v1) < 0x8ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto evaluated;
    }
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x7b20);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, element<&GameConst::jtEvaluateGameStatus>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x15f70c: goto kindZero; case 0x15f7ac: goto toStory; case 0x15f7c0: goto toChallenge; case 0x15f7d4: goto toEndurance; case 0x15f7e8: goto toCoop; case 0x15f844: goto evaluated; case 0x15f7fc: goto toBattle; case 0x15f838: goto lastMan; default: break; }
        call.jumpGuest(target);
        return;
    }
kindZero:
     if (call.callGuest(8, kSndStopAllSounds, kSilenced)) return;
silenced:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    call.leave(v1, call.reg64(a0) < 0x5ull);
    call.leave(v0, 0x4e0000);
    if (call.reg64(v1) == 0)
        goto clearFlags;
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x7b40);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, element<&GameConst::evaluateGameStatusJumps>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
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
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354) = call.reg(v1);
    goto clearFlags;
mode0:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354) = 0;
clearFlags:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
    goto evaluated;
toStory:
    call.move(a0, s0);
    call.move(a1, s1);
    if (call.callGuest(8, kEvaluateOnePlayerStoryStatus, kStory)) return;
story:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
toChallenge:
    call.move(a0, s0);
    call.move(a1, s1);
    if (call.callGuest(8, kEvaluateOnePlayerChallengeStatus, kChallenge)) return;
challenge:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
toEndurance:
    call.move(a0, s0);
    call.move(a1, s1);
    if (call.callGuest(8, kEvaluateEnduranceStatus, kEndurance)) return;
endurance:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
toCoop:
    call.move(a0, s0);
    call.move(a1, s1);
    if (call.callGuest(8, kEvaluateTwoPlayerCoopStatus, kCoop)) return;
coop:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
toBattle:
    call.leave(v0, sdata->game);
    call.leave(a0, 0x1b0000);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    // type: v0 TheGame 0x1b0000
    call.leave(v1, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 3);
    call.move(a0, s0);
    if (call.reg64(v1) != 0)
        goto battleMulti;
    call.move(a1, s1);
    if (call.callGuest(8, kEvaluate34PlayerBattleStatus, kBattle34)) return;
battle34:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
battleMulti:
    call.move(a1, s1);
    if (call.callGuest(8, kEvaluateMultiPlayerBattleStatus, kBattle)) return;
battle:
    call.leave64(ra, as<ShellEvaluateGameStatusFrame>(call.sp())->savedRa);
    goto inputOn;
lastMan:
    call.move(a0, s0);
    call.move(a1, s1);
    if (call.callGuest(8, kEvaluateMultiPlayerLastManStatus, kEvaluated)) return;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kSetCameraPOV = 0x113180, kSetAICar = 0x131360, kPlayUnlockedLevelSound = 0x186860, kCameraReset = 0x15f8c0, kMessageMode12 = 0x15f968, kMessageMode1 = 0x15f9d0, kUnlockMessage = 0x15f9e8, kUnlockSound = 0x15f9f0, kMessageMode8 = 0x15fa58, kUnlockMessage8 = 0x15fa70, kWaveChecked = 0x15fa78, kNextCar = 0x15fac4
    };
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
    call.move(s0, a0);
    as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedS1 = call.reg64(s1);
    if (call.reg64(a1) != call.reg64(a3))
        goto notLost;
    call.leave(a0, 0x10000);
    call.leave(a1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0x8000ull);
    call.leave(v0, 0x140000);
    call.leave(a0, call.reg(s0) + call.reg(a0));
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    // type: a0 ShellInfo 0x18000
    call.leave(v1, element<&ShellInfo::playerLives>(call.reg(a0) + 0x2370));
    call.leave(a2, call.reg(a1) + call.reg(v0));
    call.leave(a1, element<&Camera::pov>(call.reg(a2)));
    call.leave(v0, 6);
    call.leave(v1, call.reg(v1) - 0x1);
    // type: a0 ShellInfo 0x18000
    element<&ShellInfo::playerLives>(call.reg(a0) + 0x2370) = call.reg(v1);
    if (call.reg64(a1) != call.reg64(v0))
        goto cameraReset;
    call.move(a0, a2);
    call.leave(a1, 0);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kCameraReset)) return;
cameraReset:
    call.leave64(ra, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedRa);
    call.leave(a0, 0xc);
    call.leave64(s1, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    call.jumpOriginal(0x163500);
    return;
notLost:
    call.leave(v0, 5);
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto notKill;
    }
    call.leave(a2, 0x10000);
    call.leave64(v1, 0 | 0xfffeull);
    call.leave64(a2, call.reg64(a2) | 0x8000ull);
    call.leave(a0, call.reg(s0) + call.reg(a2));
    // type: a0 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::enduranceAiIndex>(call.reg(a0) + 0x1e34));
    call.leave(a1, fieldAt<&ShellInfo::enduranceKills>(call.reg(a0) + 0x1e38));
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a1)));
    fieldAt<&ShellInfo::enduranceAiIndex>(call.reg(a0) + 0x1e34) = call.reg(v0);
    if (call.reg64(v1) != 0)
        goto checkWave10;
    call.leave(v0, call.reg(a1) + 1);
    fieldAt<&ShellInfo::enduranceKills>(call.reg(a0) + 0x1e38) = call.reg(v0);
    call.move(a1, v0);
checkWave10:
    call.leave(v0, 0xa);
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(a1, 0x10000);
        goto checkWave15;
    }
    call.leave(v0, sdata->shell);
    call.leave(a0, 0xc);
    call.leave(v0, call.reg(v0) + call.reg(a2));
    // type: v0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    if (call.reg64(v1) != call.reg64(a0))
    {
        call.leave(a1, 0x10000);
        goto checkWave15;
    }
    // type: v0 ShellInfo 0x18000
    call.leave(v1, element<&ShellInfo::levelLocked>(call.reg(v0) + 0x2214));
    if (call.reg64(v1) != call.reg64(a3))
    {
        call.leave(a1, 0x10000);
        goto checkWave15;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, 0xde);
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::unlockPending>(call.reg(v0) + 0x2188) = call.reg(v1);
    call.leave(a2, 0);
    // type: v0 ShellInfo 0x18000
    element<&ShellInfo::levelLocked>(call.reg(v0) + 0x2214) = 0;
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kMessageMode12)) return;
messageMode12:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xe2);
    goto toUnlockMessage;
checkWave15:
    call.leave(v0, 0xf);
    call.leave64(a1, call.reg64(a1) | 0x8000ull);
    call.leave(v1, call.reg(s0) + call.reg(a1));
    // type: v1 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::enduranceKills>(call.reg(v1) + 0x1e38));
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(a1, 0x10000);
        goto checkMode8;
    }
    call.leave(v0, sdata->shell);
    call.leave(v1, 1);
    call.leave(v0, call.reg(v0) + call.reg(a1));
    // type: v0 ShellInfo 0x18000
    call.leave(a0, element<&ShellInfo::entries>(call.reg(v0) + 0x2250).item[5].positionY);
    call.leave(a1, 0x10000);
    if (call.reg64(a0) != call.reg64(v1))
        goto checkMode8;
    call.leave(v1, element<&ShellInfo::entries>(call.reg(v0) + 0x1e90).item[18].positionZ);
    if (call.reg64(v1) != call.reg64(a0))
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
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kMessageMode1)) return;
messageMode1:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xe3);
toUnlockMessage:
    call.leave(a2, 1);
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kUnlockMessage)) return;
unlockMessage:
    call.leave(s1, 0x10000);
    if (call.callGuest(8, kPlayUnlockedLevelSound, kUnlockSound)) return;
unlockSound:
    call.leave64(s1, call.reg64(s1) | 0x8000ull);
    goto toNextCar;
checkMode8:
    call.leave(v0, 0xa);
checkWave10Mode8:
    call.leave64(a1, call.reg64(a1) | 0x8000ull);
    call.leave(v1, call.reg(s0) + call.reg(a1));
    // type: v1 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::enduranceKills>(call.reg(v1) + 0x1e38));
    call.leave(s1, 0x10000);
    if (call.reg64(a0) != call.reg64(v0))
        goto waveChecked;
    call.leave(v0, sdata->shell);
    call.leave(a0, 8);
    call.leave(a3, call.reg(v0) + call.reg(a1));
    call.leave(v1, call.read<uint32_t>(call.reg(a3) + 0x2354));
    call.leave64(s1, call.reg64(s1) | 0x8000ull);
    if (call.reg64(v1) != call.reg64(a0))
        goto toNextCar;
    call.leave(v1, call.read<uint32_t>(call.reg(a3) + 0x21d4));
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
        goto toNextCar;
    as<MenuEntryRow>(call.reg(a3) + 0x1f90)->item[10].positionZ = call.reg(v1);
    call.leave(a1, 0xde);
    call.write<uint32_t>(call.reg(a3) + 0x21d4, 0);
    call.leave(a2, 0);
    call.leave(a0, sdata->game);
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kMessageMode8)) return;
messageMode8:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xe4);
    call.leave(a2, 1);
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kUnlockMessage8)) return;
unlockMessage8:
    call.leave(s1, 0x10000);
    if (call.callGuest(8, kPlayUnlockedLevelSound, kWaveChecked)) return;
waveChecked:
    call.leave64(s1, call.reg64(s1) | 0x8000ull);
toNextCar:
    call.leave(s0, call.reg(s0) + call.reg(s1));
    // type: s0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::enduranceAiIndex>(call.reg(s0) + 0x1e34));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 8);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v1) << 2);
        if (c)
            goto wrapCount;
    }
    call.leave(a0, sdata->game);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(a1, 0);
    call.leave(a2, element<&ShellInfo::aiCar>(call.reg(v0) + 0x1db4));
    call.leave(a3, 0);
    goto setCar;
wrapCount:
    fieldAt<&ShellInfo::enduranceAiIndex>(call.reg(s0) + 0x1e34) = 0;
    call.leave(a1, 0);
    call.leave(a0, sdata->game);
    call.leave(a3, 0);
    call.leave(a2, element<&ShellInfo::aiCar>(call.reg(s0) + 0x1db4));
setCar:
     if (call.callGuest(8, kSetAICar, kNextCar)) return;
nextCar:
    call.leave(v0, sdata->shell);
    call.leave(a2, 0x1b0000);
    call.leave(v1, sdata->game);
    call.leave(a0, 1);
    call.leave(v0, call.reg(v0) + call.reg(s1));
    fieldAt<&ShellInfo::gameRunning>(call.reg(s0) + 0x2380) = call.reg(a0);
    // type: v0 ShellInfo 0x18000
    call.leave(a1, fieldAt<&ShellInfo::numAiCars>(call.reg(v0) + 0x2368));
    call.leave(v1, call.reg(v1) + call.reg(a2));
    fieldAt<&ShellInfo::stayInGame>(call.reg(s0) + 0x2384) = 0;
    // type: v1 TheGame 0x1b0000
    fieldAt<&TheGame::aiCarCount>(call.reg(v1) + 0x3dc0) = call.reg(a1);
    goto restoreRa;
notKill:
    call.leave64(ra, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedRa);
    if (call.reg64(a1) != call.reg64(v0))
        goto done;
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
restoreRa:
    call.leave64(ra, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<ShellEvaluateEnduranceStatusFrame>(call.sp())->savedS1);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kSetPlayerCar = 0x131268, kDisplayDialog = 0x163500, kMathfRand = 0x1dc248, kRoundCar = 0x15fc98, kRoundCamera = 0x15fcbc, kRespawned = 0x15fd60, kRespawnCamera = 0x15fda0, kLostCamera = 0x15fde8, kWinnerDrawn = 0x15fe30, kNextPlayer = 0x15fe50, kNewRound = 0x15fc68, kPlayer = 0x15fcd8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(t0, a1);
    call.leave(v0, 1);
    call.move(s4, a0);
    as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(t0) != call.reg64(v0))
        goto notDeath;
    call.leave(a1, sdata->game);
    call.leave(v0, 0x1b0000);
    call.leave(a0, 0x2d00);
    f[1] = 0;
    call.leave(v0, call.reg(a1) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(v1, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a0)));
    call.leave(v1, call.reg(a2) + call.reg(a1));
    // type: v1 Vehicle
    f[0] = as<Vehicle>(call.reg(v1))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    call.leave(s2, 0);
    if (!bozo::fcond(ctx))
        goto player;
    call.leave(v0, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd8));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    call.leave(v0, call.reg(v1) + call.reg(a1));
    // type: v0 Vehicle
    f[0] = as<Vehicle>(call.reg(v0))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    call.leave(v0, 0x10000);
    if (!bozo::fcond(ctx))
        goto player;
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a2, call.reg(s4) + call.reg(v0));
    // type: a2 ShellInfo 0x18000
    call.leave(v0, std::bit_cast<uint32_t>(element<&ShellInfo::lastManRounds>(call.reg(a2) + 0x1e40)));
    // type: a2 ShellInfo 0x18000
    call.leave(v1, std::bit_cast<uint32_t>(element<&ShellInfo::lastManRounds>(call.reg(a2) + 0x1e44)));
    // type: a2 ShellInfo 0x18000
    call.leave(a3, fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(a2) + 0x238c));
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, call.reg(v1) + 1);
    // type: a2 ShellInfo 0x18000
    element<&ShellInfo::lastManRounds>(call.reg(a2) + 0x1e40) = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(v0)));
    call.leave(a0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a3)));
    // type: a2 ShellInfo 0x18000
    element<&ShellInfo::lastManRounds>(call.reg(a2) + 0x1e44) = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(v1)));
    if (call.reg64(a0) != 0)
        goto toNewRound;
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a3)));
    call.leave64(ra, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto secondWins;
    call.leave(v0, 0xffffffff);
    call.leave64(s5, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS5);
    call.leave(a0, 0xe);
    call.leave64(s4, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS0);
    f[20] = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedF20;
    // type: a2 ShellInfo 0x18000
    fieldAt<&ShellInfo::roundWinner>(call.reg(a2) + 0x23a4) = call.reg(v0);
    call.leave(sp, call.sp() + 0x80);
    call.jumpOriginal(0x163500);
    return;
secondWins:
    call.leave(a0, 0xe);
    call.leave64(s5, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedS0);
    f[20] = as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedF20;
    // type: a2 ShellInfo 0x18000
    fieldAt<&ShellInfo::roundWinner>(call.reg(a2) + 0x23a4) = call.reg(t0);
    call.leave(sp, call.sp() + 0x80);
    call.jumpOriginal(0x163500);
    return;
toNewRound:
    call.leave(v0, 0x10000);
    call.leave(s3, 0x140000);
    call.leave64(v0, call.reg64(v0) | 0x9da4ull);
    // type: a2 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(a2) + 0x2380) = call.reg(t0);
    call.leave(s2, call.reg(s4) + call.reg(v0));
    // type: s2 ShellInfo 0x19da4
    // type: a2 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(a2) + 0x2384) = 0;
    call.leave(s4, call.reg(a2) + 0x1db4);
    call.leave(s1, 0);
    call.leave64(s3, call.reg64(s3) | 0xc0d0ull);
    call.leave(s5, 6);
newRound:
    call.leave(v1, std::bit_cast<uint32_t>(element<&ShellInfo::lastManRounds>(call.reg(s2) + 0x9c)));
    call.move(a1, s1);
    call.leave(a0, sdata->game);
    call.move(a3, s1);
    call.leave(v1, call.reg(v1) << 2);
    call.move(t0, s1);
    call.leave(v1, call.reg(s4) + call.reg(v1));
    call.leave(s0, call.reg(s1) << 2);
    call.leave(v0, element<&ShellInfo::aiCar>(call.reg(v1)));
    call.move(a2, v0);
    element<&ShellInfo::playerCar>(call.reg(s2)) = call.reg(v0);
    if (call.callGuest(8, kSetPlayerCar, kRoundCar)) return;
roundCar:
    call.leave(v0, sdata->game);
    call.leave(a0, call.reg(v0) + call.reg(s3));
    call.leave(s0, call.reg(a0) + call.reg(s0));
    call.leave(v0, element<&Camera::pov>(call.reg(s0)));
    if (call.reg64(v0) != call.reg64(s5))
    {
        call.leave(s1, call.reg(s1) + 1);
        goto nextRoundPlayer;
    }
    call.move(a1, s1);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kRoundCamera)) return;
roundCamera:
    call.leave(s1, call.reg(s1) + 1);
nextRoundPlayer:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 2);
    call.leave(s2, call.reg(s2) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNewRound)) return;
        goto newRound;
    }
    call.leave64(ra, as<ShellEvaluateMultiPlayerLastManStatusFrame>(call.sp())->savedRa);
    goto done;
player:
    call.leave(s5, 0x1b0000);
    call.leave(s1, call.reg(s2) << 2);
    call.leave(v0, call.reg(a1) + call.reg(s5));
    // type: v0 TheGame 0x1b0000
    call.leave(s3, 0x2d00);
    call.leave(v0, call.reg(v0) + call.reg(s1));
    f[20] = 0;
    call.leave(v1, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s3)));
    call.leave(v1, call.reg(v0) + call.reg(a1));
    f[0] = as<Vehicle>(call.reg(v1))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[20]));
    call.leave(v0, 0x10000);
    if (!bozo::fcond(ctx))
        goto nextPlayer;
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(s0, call.reg(s4) + call.reg(v0));
    // type: s0 ShellInfo 0x18000
    call.leave(v1, call.reg(s0) + 0x1e40);
    call.leave(v1, call.reg(v1) + call.reg(s1));
    call.leave(v0, std::bit_cast<uint32_t>(element<&ShellInfo::lastManRounds>(call.reg(v1))));
    call.leave(a0, call.reg(v0) + 1);
    element<&ShellInfo::lastManRounds>(call.reg(v1)) = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(a0)));
    call.leave(v0, fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(s0) + 0x238c));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a0) << 2);
        if (c)
            goto lost;
    }
    call.leave(v1, call.reg(s0) + call.reg(s1));
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.move(a0, a1);
    call.leave(a2, element<&ShellInfo::aiCar>(call.reg(v0) + 0x1db4));
    call.move(a1, s2);
    call.move(a3, s2);
    call.move(t0, s2);
    element<&ShellInfo::playerCar>(call.reg(v1) + 0x1da4) = call.reg(a2);
    if (call.callGuest(8, kSetPlayerCar, kRespawned)) return;
respawned:
    call.leave(a1, sdata->game);
    call.leave(v0, 0x140000);
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(v1, 1);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    fieldAt<&ShellInfo::gameRunning>(call.reg(s0) + 0x2380) = call.reg(v1);
    call.leave(a0, call.reg(a1) + call.reg(s1));
    fieldAt<&ShellInfo::stayInGame>(call.reg(s0) + 0x2384) = 0;
    call.leave(v1, element<&Camera::pov>(call.reg(a0)));
    call.leave(v0, 6);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(s2, call.reg(s2) + 1);
        goto next;
    }
    call.move(a0, a1);
    call.leave(a2, 2);
    call.move(a1, s2);
    if (call.callGuest(8, kSetCameraPOV, kRespawnCamera)) return;
respawnCamera:
    call.leave(s2, call.reg(s2) + 1);
    goto next;
lost:
    call.leave(a0, call.reg(s0) + 0x2370);
    call.leave(v0, 0x140000);
    call.leave(a0, call.reg(a0) + call.reg(s1));
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(a3, call.reg(a1) + call.reg(v0));
    call.leave(v1, element<&ShellInfo::playerLives>(call.reg(a0)));
    call.leave(a1, call.reg(a3) + call.reg(s1));
    call.leave(a2, 6);
    call.leave(v1, call.reg(v1) - 0x1);
    call.leave(v0, element<&Camera::pov>(call.reg(a1)));
    element<&ShellInfo::playerLives>(call.reg(a0)) = call.reg(v1);
    if (call.reg64(v0) != call.reg64(a2))
        goto lostCamera;
    call.move(a0, a3);
    call.move(a1, s2);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kLostCamera)) return;
lostCamera:
    call.leave(v0, 1);
    if (call.reg64(s2) != 0)
        goto notFirst;
    fieldAt<&ShellInfo::roundWinner>(call.reg(s0) + 0x23a4) = call.reg(v0);
    goto dialog;
notFirst:
    {
        const bool c = call.reg64(s2) != call.reg64(v0);
        call.leave(v0, 0x10000);
        if (c)
            goto noWinner;
    }
    call.leave(a0, sdata->game);
    call.leave(v1, call.reg(a0) + call.reg(s5));
    // type: v1 TheGame 0x1b0000
    call.leave(v0, element<&TheGame::viewVehicle>(call.reg(v1) + 0x3dd4));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s3)));
    call.leave(v0, call.reg(v1) + call.reg(a0));
    // type: v0 Vehicle
    f[0] = as<Vehicle>(call.reg(v0))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[20]));
    call.leave(a0, 0);
    if (!bozo::fcond(ctx))
        goto secondAlive;
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kWinnerDrawn)) return;
winnerDrawn:
    fieldAt<&ShellInfo::roundWinner>(call.reg(s0) + 0x23a4) = call.reg(v0);
    goto dialog;
secondAlive:
    call.leave(v0, 0x10000);
noWinner:
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::roundWinner>(call.reg(v0) + 0x23a4) = 0;
dialog:
    call.leave(a0, 0xe);
    if (call.callGuest(8, kDisplayDialog, kNextPlayer)) return;
nextPlayer:
    call.leave(s2, call.reg(s2) + 1);
next:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 2);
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
    if (call.reg64(t0) != call.reg64(v0))
        goto done;
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kPlayerInit = 0x1566f8, kDisplayDialog = 0x163500, kSndStopAllSounds = 0x1bb9f0, kLostCamera = 0x15ff44, kRestarted = 0x15ff7c, kWonCamera = 0x15ffe4, kWonDialog = 0x160008, kModeDialog = 0x160048, kFinal = 0x1600a4
    };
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
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(s1, a0);
    call.leave(s0, call.reg(s1) + call.reg(v0));
    call.leave(v1, 0x14);
    // type: s0 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::level>(call.reg(s0) + 0x2354));
    call.move(a0, a1);
    if (call.reg64(v0) != call.reg64(v1))
        goto checkLoss;
    call.leave(v0, 1);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, sdata->game);
        if (c)
            goto notLoss;
    }
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 TheGame 0x1a8000
    call.leave(a0, fieldAt<&FinalBoss::health>(call.reg(v0) + 0x343c));
    call.leave(a0, int64_t{0} < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(a0) == 0)
        call.leave64(a1, 0);
    call.move(a0, a1);
checkLoss:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x140000);
        if (c)
            goto notLoss;
    }
    call.leave(a0, sdata->game);
    // type: s0 ShellInfo 0x18000
    call.leave(v1, element<&ShellInfo::playerLives>(call.reg(s0) + 0x2370));
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a1, 6);
    call.leave(v1, call.reg(v1) - 0x1);
    call.leave(v0, element<&Camera::pov>(call.reg(a0)));
    // type: s0 ShellInfo 0x18000
    element<&ShellInfo::playerLives>(call.reg(s0) + 0x2370) = call.reg(v1);
    if (call.reg64(v0) != call.reg64(a1))
        goto lostCamera;
    call.leave(a1, 0);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kLostCamera)) return;
lostCamera:
    // type: s0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(s0) + 0x235c));
    call.leave(v0, 4);
    if (call.reg64(v1) != call.reg64(v0))
    {
        // type: s0 ShellInfo 0x18000
        call.leave(v0, element<&ShellInfo::playerLives>(call.reg(s0) + 0x2370));
        goto lives;
    }
    // type: s0 ShellInfo 0x18000
    call.leave(v0, element<&ShellInfo::playerLives>(call.reg(s0) + 0x2378));
lives:
    call.leave(a1, sdata->game);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto gameOver;
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x2d00);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
    call.leave(a0, call.reg(v0) + call.reg(a1));
    if (call.callGuest(8, kPlayerInit, kRestarted)) return;
restarted:
    call.leave(v0, 0x10000);
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = call.reg(v1);
    goto restoreRa;
gameOver:
    call.leave(a0, 1);
    finish();
    call.jumpOriginal(0x163500);
    return;
notLoss:
    call.leave(v0, 3);
    if (call.reg64(a0) != 0)
        goto notWon;
    call.leave(a1, sdata->game);
    call.leave(v0, 0x140000);
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(a0, 6);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(v1, element<&Camera::pov>(call.reg(a1)));
    call.leave(v0, 0x10000);
    if (call.reg64(v1) != call.reg64(a0))
        goto toWonDialog;
    call.move(a0, a1);
    call.leave(a2, 2);
    call.leave(a1, 0);
    if (call.callGuest(8, kSetCameraPOV, kWonCamera)) return;
wonCamera:
    call.leave(v0, 0x10000);
toWonDialog:
    call.leave(v1, 0x14);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(s0, call.reg(s1) + call.reg(v0));
    // type: s0 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::level>(call.reg(s0) + 0x2354));
    call.leave(v0, call.reg64(a0) < 0x15ull);
    if (call.reg64(a0) == call.reg64(v1))
        goto byMode;
    call.leave(a0, 2);
    if (call.callGuest(8, kDisplayDialog, kWonDialog)) return;
wonDialog:
    // type: s0 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::level>(call.reg(s0) + 0x2354));
    call.leave(v0, call.reg64(a0) < 0x15ull);
byMode:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto final;
    }
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x7b60);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, element<&GameConst::evaluateOnePlayerStoryStatusJumps>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x160040: goto toModeDialog; case 0x160030: goto mode1; case 0x160074: goto toMode14; case 0x160050: goto toModeE; case 0x1600a4: goto final; case 0x160068: goto toMode4; case 0x16005c: goto toMode3; case 0x16008c: goto mode14; default: break; }
        call.jumpGuest(target);
        return;
    }
mode1:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::storyBeaten>(call.reg(v0) + 0x2308) = 0;
toModeDialog:
    call.leave(a0, 0xf);
    if (call.callGuest(8, kDisplayDialog, kModeDialog)) return;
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
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354) = call.reg(v1);
    goto final;
mode14:
    call.leave(v0, 0x10000);
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::storyBeaten>(call.reg(v0) + 0x2308) = call.reg(v1);
    if (call.callGuest(8, kSndStopAllSounds, kFinal)) return;
final:
    call.leave(v0, 0x10000);
checkFinal:
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::storyBeaten>(call.reg(v0) + 0x2308));
    call.leave64(ra, as<ShellEvaluateOnePlayerStoryStatusFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v1))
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
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
restoreRa:
    call.leave64(ra, as<ShellEvaluateOnePlayerStoryStatusFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<ShellEvaluateOnePlayerStoryStatusFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ShellEvaluateOnePlayerStoryStatusFrame>(call.sp())->savedS0);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kPlayerInit = 0x1566f8, kDisplayDialog = 0x163500, kSndStopAllSounds = 0x1bb9f0, kFirstCamera = 0x160310, kFirstRestarted = 0x160340, kFirstOverCamera0 = 0x160384, kFirstOverCamera1 = 0x1603a4, kFirstOver = 0x1603bc, kSecondCamera = 0x16042c, kSecondRestarted = 0x16045c, kSecondOverCamera0 = 0x16049c, kSecondOverCamera1 = 0x1604bc, kWonDialog = 0x160514, kModeDialog = 0x160554, kFinal = 0x1605b0
    };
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
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(s1, a0);
    call.leave(s0, call.reg(s1) + call.reg(v0));
    call.leave(v1, 0x14);
    // type: s0 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::level>(call.reg(s0) + 0x2354));
    call.move(a0, a1);
    if (call.reg64(v0) != call.reg64(v1))
        goto checkLoss;
    call.leave(v0, 1);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, sdata->game);
        if (c)
            goto notLoss;
    }
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 TheGame 0x1a8000
    call.leave(a0, fieldAt<&FinalBoss::health>(call.reg(v0) + 0x343c));
    call.leave(a0, int64_t{0} < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(a0) == 0)
        call.leave64(a1, 0);
    call.move(a0, a1);
checkLoss:
    call.leave(v0, 1);
    call.leave(a1, sdata->game);
    if (call.reg64(a0) != call.reg64(v0))
        goto notLoss;
    call.leave(v1, 0x1b0000);
    call.leave(a0, 0x2d00);
    f[1] = 0;
    call.leave(v1, call.reg(a1) + call.reg(v1));
    // type: v1 TheGame 0x1b0000
    call.leave(v0, element<&TheGame::viewVehicle>(call.reg(v1) + 0x3dd4));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    call.leave(v0, call.reg(v1) + call.reg(a1));
    // type: v0 Vehicle
    f[0] = as<Vehicle>(call.reg(v0))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    call.leave(v0, 0x140000);
    if (!bozo::fcond(ctx))
        goto second;
    // type: s0 ShellInfo 0x18000
    call.leave(v1, element<&ShellInfo::playerLives>(call.reg(s0) + 0x2378));
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(a0, 6);
    call.leave(a2, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.reg(v1) - 0x1);
    call.leave(v0, element<&Camera::pov>(call.reg(a2)));
    // type: s0 ShellInfo 0x18000
    element<&ShellInfo::playerLives>(call.reg(s0) + 0x2378) = call.reg(v1);
    if (call.reg64(v0) != call.reg64(a0))
        goto firstLives;
    call.move(a0, a2);
    call.leave(a1, 0);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kFirstCamera)) return;
firstCamera:
    call.leave(a1, sdata->game);
firstLives:
    call.leave(v0, 4);
    // type: s0 ShellInfo 0x18000
    call.leave(v0, element<&ShellInfo::playerLives>(call.reg(s0) + 0x2378));
    // type: s0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(s0) + 0x235c));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto toFirstOver;
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x2d00);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
    call.leave(a0, call.reg(v0) + call.reg(a1));
    if (call.callGuest(8, kPlayerInit, kFirstRestarted)) return;
firstRestarted:
    call.leave(v0, 0x10000);
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, sdata->game);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = call.reg(v1);
    goto second;
toFirstOver:
    call.leave(s0, 0x140000);
    call.leave(s2, 6);
    call.leave64(s0, call.reg64(s0) | 0xc0d0ull);
    call.leave(a0, call.reg(a1) + call.reg(s0));
    call.leave(v0, element<&Camera::pov>(call.reg(a0)));
    if (call.reg64(v0) != call.reg64(s2))
    {
        call.leave(v0, element<&Camera::pov>(call.reg(a0) + 0x4));
        goto firstOverSecondCamera;
    }
    call.leave(a1, 0);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kFirstOverCamera0)) return;
firstOverCamera0:
    call.leave(a1, sdata->game);
    call.leave(a0, call.reg(a1) + call.reg(s0));
    // type: a0 TheGame 0x14c0d0
    call.leave(v0, element<&TheGame::camera>(call.reg(a0)).pov[1]);
firstOverSecondCamera:
    {
        const bool c = call.reg64(v0) != call.reg64(s2);
        call.leave(v0, 0x10000);
        if (c)
            goto firstOverDialog;
    }
    call.leave(a1, 1);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kFirstOverCamera1)) return;
firstOverCamera1:
    call.leave(v0, 0x10000);
firstOverDialog:
    call.leave(a0, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    element<&ShellInfo::playerLives>(call.reg(v0) + 0x2370) = 0;
    if (call.callGuest(8, kDisplayDialog, kFirstOver)) return;
firstOver:
    call.leave(a1, sdata->game);
second:
    call.leave(v1, 0x1b0000);
    call.leave(a0, 0x2d00);
    call.leave(v1, call.reg(a1) + call.reg(v1));
    f[1] = 0;
    // type: v1 TheGame 0x1b0000
    call.leave(v0, element<&TheGame::viewVehicle>(call.reg(v1) + 0x3dd8));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    call.leave(v0, call.reg(v1) + call.reg(a1));
    // type: v0 Vehicle
    f[0] = as<Vehicle>(call.reg(v0))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    call.leave(v0, 0x10000);
    if (!bozo::fcond(ctx))
        goto restoreRa;
    call.leave(v1, 0x140000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave64(v1, call.reg64(v1) | 0xc0d0ull);
    call.leave(s0, call.reg(s1) + call.reg(v0));
    call.leave(a2, call.reg(a1) + call.reg(v1));
    // type: s0 ShellInfo 0x18000
    call.leave(v0, element<&ShellInfo::playerLives>(call.reg(s0) + 0x2378));
    call.leave(a0, 6);
    call.leave(v1, element<&Camera::pov>(call.reg(a2) + 0x4));
    call.leave(v0, call.reg(v0) - 0x1);
    // type: s0 ShellInfo 0x18000
    element<&ShellInfo::playerLives>(call.reg(s0) + 0x2378) = call.reg(v0);
    if (call.reg64(v1) != call.reg64(a0))
        goto secondLives;
    call.move(a0, a2);
    call.leave(a1, 1);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kSecondCamera)) return;
secondCamera:
    call.leave(a1, sdata->game);
secondLives:
    call.leave(v0, 4);
    // type: s0 ShellInfo 0x18000
    call.leave(v0, element<&ShellInfo::playerLives>(call.reg(s0) + 0x2378));
    // type: s0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(s0) + 0x235c));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto secondOver;
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x2d00);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd8));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
    call.leave(a0, call.reg(v0) + call.reg(a1));
    if (call.callGuest(8, kPlayerInit, kSecondRestarted)) return;
secondRestarted:
    call.leave(v0, 0x10000);
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = call.reg(v1);
    goto restoreRa;
secondOver:
    call.leave(s0, 0x140000);
    call.leave(s2, 6);
    call.leave64(s0, call.reg64(s0) | 0xc0d0ull);
    call.leave(a0, call.reg(a1) + call.reg(s0));
    call.leave(v0, element<&Camera::pov>(call.reg(a0)));
    if (call.reg64(v0) != call.reg64(s2))
    {
        call.leave(v0, element<&Camera::pov>(call.reg(a0) + 0x4));
        goto secondOverSecondCamera;
    }
    call.leave(a1, 0);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kSecondOverCamera0)) return;
secondOverCamera0:
    call.leave(a1, sdata->game);
    call.leave(a0, call.reg(a1) + call.reg(s0));
    // type: a0 TheGame 0x14c0d0
    call.leave(v0, element<&TheGame::camera>(call.reg(a0)).pov[1]);
secondOverSecondCamera:
    {
        const bool c = call.reg64(v0) != call.reg64(s2);
        call.leave(v0, 0x10000);
        if (c)
            goto secondOverDialog;
    }
    call.leave(a1, 1);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kSecondOverCamera1)) return;
secondOverCamera1:
    call.leave(v0, 0x10000);
secondOverDialog:
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.leave(a0, 1);
    // type: v0 ShellInfo 0x18000
    element<&ShellInfo::playerLives>(call.reg(v0) + 0x2374) = 0;
    finish();
    call.jumpOriginal(0x163500);
    return;
notLoss:
    call.leave(v0, 3);
    if (call.reg64(a0) != 0)
        goto notWon;
    call.leave(v0, 0x10000);
    call.leave(v1, 0x14);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(s0, call.reg(s1) + call.reg(v0));
    // type: s0 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::level>(call.reg(s0) + 0x2354));
    call.leave(v0, call.reg64(a0) < 0x15ull);
    if (call.reg64(a0) == call.reg64(v1))
        goto byMode;
    call.leave(a0, 2);
    if (call.callGuest(8, kDisplayDialog, kWonDialog)) return;
wonDialog:
    // type: s0 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::level>(call.reg(s0) + 0x2354));
    call.leave(v0, call.reg64(a0) < 0x15ull);
byMode:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto final;
    }
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x7bc0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, element<&GameConst::evaluateTwoPlayerCoopStatusJumps>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x16054c: goto toModeDialog; case 0x16053c: goto mode1; case 0x160580: goto toMode14; case 0x16055c: goto toModeE; case 0x1605b0: goto final; case 0x160574: goto toMode4; case 0x160568: goto toMode3; case 0x160598: goto mode14; default: break; }
        call.jumpGuest(target);
        return;
    }
mode1:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::storyBeaten>(call.reg(v0) + 0x2308) = 0;
toModeDialog:
    call.leave(a0, 0xf);
    if (call.callGuest(8, kDisplayDialog, kModeDialog)) return;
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
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354) = call.reg(v1);
    goto final;
mode14:
    call.leave(v0, 0x10000);
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::storyBeaten>(call.reg(v0) + 0x2308) = call.reg(v1);
    if (call.callGuest(8, kSndStopAllSounds, kFinal)) return;
final:
    call.leave(v0, 0x10000);
checkFinal:
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::storyBeaten>(call.reg(v0) + 0x2308));
    call.leave64(ra, as<ShellEvaluateTwoPlayerCoopStatusFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v1))
        goto done;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::backFromGame>(call.reg(v0) + 0x2364) = call.reg(a0);
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    goto done;
notWon:
    call.leave64(ra, as<ShellEvaluateTwoPlayerCoopStatusFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v0))
        goto done;
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kDisplayDialog = 0x163500, kMathfRand = 0x1dc248, kCameraReset = 0x1607e0, kRoundDialog = 0x160884, kDrawnOther = 0x1608e4, kDrawn = 0x160918, kNextDialog = 0x160944, kDrawDialog = 0x1609c4, kSave = 0x160678, kPlayer = 0x160708, kDrawOther = 0x1608d8, kRestore = 0x160978
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(t3, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t3) + call.reg(v0));
    call.move(s4, a0);
    call.move(t2, t3);
    call.move(t4, a1);
    call.leave(s7, 0);
    call.leave(s0, 0);
    as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedF20 = f[20];
    // type: v0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
    as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->survivor = 0;
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto saved;
    call.leave(t1, call.sp() + offsetof(ShellEvaluateMultiPlayerBattleStatusFrame, savedLives));
    call.leave(a1, 0x10000);
save:
    call.leave(v0, call.reg(s0) << 2);
    call.leave64(a1, call.reg64(a1) | 0x8000ull);
    call.leave(t0, call.sp() + call.reg(v0));
    call.leave(v1, call.reg(s4) + call.reg(a1));
    // type: v1 ShellInfo 0x18000
    call.leave(a3, call.reg(t1) + call.reg(v0));
    call.leave(a0, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.reg(t2) + call.reg(a1));
    call.leave(a2, element<&ShellInfo::playerScore>(call.reg(a0) + 0x2330));
    call.move(v1, a0);
    call.leave(a0, element<&ShellInfo::playerDeaths>(call.reg(v1) + 0x2340));
    call.leave(s0, call.reg(s0) + 1);
    call.write<uint32_t>(call.reg(t0), call.reg(a2));
    call.write<uint32_t>(call.reg(a3), call.reg(a0));
    // type: a1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(a1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a1, 0x10000);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kSave)) return;
        goto save;
    }
saved:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(t4) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto notDeath;
    }
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto counted;
    call.leave(s3, 0x10000);
    call.leave(v0, 0x10000);
    call.leave64(s3, call.reg64(s3) | 0x8000ull);
    call.leave64(v0, call.reg64(v0) | 0xa330ull);
    f[20] = 0;
    call.leave(fp, call.reg(s4) + call.reg(s3));
    // type: fp ShellInfo 0x18000
    call.leave(s1, call.reg(s4) + call.reg(v0));
    // type: s1 ShellInfo 0x1a330
    call.leave(s6, 0x1b0000);
    call.leave(s5, 0x2d00);
    call.leave(s2, 0);
player:
    call.leave(a1, sdata->game);
    call.leave(v0, call.reg(a1) + call.reg(s6));
    // type: v0 TheGame 0x1b0000
    call.leave(v0, call.reg(v0) + call.reg(s2));
    call.leave(v1, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s5)));
    call.leave(v1, call.reg(v0) + call.reg(a1));
    f[0] = as<Vehicle>(call.reg(v1))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[20]));
    call.leave(v1, call.reg(s4) + call.reg(s3));
    // type: v1 ShellInfo 0x18000
    if (!bozo::fcond(ctx))
        goto alive;
    call.leave(a0, 4);
    call.leave(v0, fieldAt<&ShellInfo::gameMode>(call.reg(v1) + 0x235c));
    {
        const bool c = call.reg64(v0) != call.reg64(a0);
        call.leave(v0, call.reg(v1) + call.reg(s2));
        if (c)
            goto ownLives;
    }
    call.leave(v0, element<&ShellInfo::playerLives>(call.reg(v1) + 0x2378));
    goto loseLife;
ownLives:
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x2370));
loseLife:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, call.reg(fp) + 0x2370);
        if (c)
            goto alive;
    }
    call.leave(v0, call.reg(v0) + call.reg(s2));
    call.leave(v1, element<&ShellInfo::playerLives>(call.reg(v0)));
    call.leave(v1, call.reg(v1) - 0x1);
    element<&ShellInfo::playerLives>(call.reg(v0)) = call.reg(v1);
    call.leave(a0, element<&ShellInfo::playerDeaths>(call.reg(s1) + 0x10));
    call.leave(a0, call.reg(a0) + 1);
    element<&ShellInfo::playerDeaths>(call.reg(s1) + 0x10) = call.reg(a0);
alive:
    call.leave(v0, call.reg(a1) + call.reg(s6));
    // type: v0 TheGame 0x1b0000
    call.leave(v0, call.reg(v0) + call.reg(s2));
    call.leave(v1, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s5)));
    call.leave(v1, call.reg(v0) + call.reg(a1));
    f[0] = as<Vehicle>(call.reg(v1))->health;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(v0, 0x140000);
    if (!bozo::fcond(ctx))
        goto camera;
    call.leave(v0, element<&ShellInfo::playerScore>(call.reg(s1)));
    call.leave(s7, call.reg(s7) + 1);
    as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->survivor = call.reg(s0);
    call.leave(v0, call.reg(v0) + 1);
    element<&ShellInfo::playerScore>(call.reg(s1)) = call.reg(v0);
    call.leave(v0, 0x140000);
camera:
    call.leave(a0, 6);
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.reg(a1) + call.reg(s2));
    call.leave(v0, element<&Camera::pov>(call.reg(v1)));
    call.leave(v1, call.reg(t3) + call.reg(s3));
    if (call.reg64(v0) != call.reg64(a0))
        goto nextPlayer;
    call.move(a0, a1);
    call.leave(a2, 2);
    call.move(a1, s0);
    if (call.callGuest(8, kSetCameraPOV, kCameraReset)) return;
cameraReset:
    call.leave(t3, sdata->shell);
    call.leave(v1, call.reg(t3) + call.reg(s3));
nextPlayer:
    // type: v1 ShellInfo 0x18000
    call.leave(s0, call.reg(s0) + 1);
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(s1, call.reg(s1) + 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s2, call.reg(s2) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
counted:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(s7) != call.reg64(v0);
        call.leave(v0, 0x10000);
        if (c)
            goto noSurvivor;
    }
    call.leave(v1, 3);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::twoPlayerBestOf>(call.reg(v0) + 0x2398));
    call.leave(v0, 5);
    if (call.reg64(a0) != call.reg64(v1))
        goto notThree;
    call.leave(a1, 2);
    goto checkWin;
notThree:
    call.leave(a1, 3);
    if (call.reg64(a0) == call.reg64(v0))
        goto checkWin;
    call.leave64(v1, call.reg64(a0) ^ 0x7ull);
    call.leave(a1, 0x270f);
    call.leave(v0, 4);
    if (call.reg64(v1) == 0)
        call.leave64(a1, call.reg64(v0));
checkWin:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, call.reg(s4) + call.reg(v0));
    // type: a0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::twoPlayerBestOf>(call.reg(a0) + 0x2398));
    call.leave(v0, 0x10000);
    if (call.reg64(v1) == 0)
        goto nextLevel;
    // type: a0 ShellInfo 0x18000
    call.leave(v0, element<&ShellInfo::playerScore>(call.reg(a0) + 0x2330));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a1)));
    if (call.reg64(v0) == 0)
        goto toRoundDialog;
    // type: a0 ShellInfo 0x18000
    call.leave(v0, element<&ShellInfo::playerScore>(call.reg(a0) + 0x2334));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a1)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x10000);
        if (c)
            goto nextLevel;
    }
toRoundDialog:
    call.leave(a0, 5);
    if (call.callGuest(8, kDisplayDialog, kRoundDialog)) return;
roundDialog:
    call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
nextLevel:
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(s0, call.reg(s4) + call.reg(v0));
    // type: s0 ShellInfo 0x18000
    call.leave(a0, fieldAt<&ShellInfo::nextChooserRule>(call.reg(s0) + 0x239c));
    if (call.reg64(a0) == call.reg64(v1))
    {
        call.leave(a1, fieldAt<&ShellInfo::numPlayers>(call.reg(s0) + 0x2360));
        goto drawOther;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto notOne;
    }
    {
        const bool c = call.reg64(a0) == 0;
        call.leave(a0, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->survivor);
        if (c)
            goto setNext;
    }
     goto toNextDialog;
notOne:
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto random;
    }
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(v0, fieldAt<&ShellInfo::roundWinner>(call.reg(s0) + 0x23a4));
        goto rotate;
    }
     goto toNextDialog;
drawOther:
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x1);
    if (call.callGuest(8, kMathfRand, kDrawnOther)) return;
drawnOther:
    call.move(a1, v0);
    call.leave(v0, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->survivor);
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(a1, fieldAt<&ShellInfo::numPlayers>(call.reg(s0) + 0x2360));
        if (call.checkpoint(32, kDrawOther)) return;
        goto drawOther;
    }
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::roundWinner>(call.reg(v0) + 0x23a4) = call.reg(a1);
    goto toNextDialog;
random:
    call.leave(a1, fieldAt<&ShellInfo::numPlayers>(call.reg(s0) + 0x2360));
    call.leave(a0, 0);
    call.leave(a1, call.reg(a1) - 0x1);
    if (call.callGuest(8, kMathfRand, kDrawn)) return;
drawn:
    fieldAt<&ShellInfo::roundWinner>(call.reg(s0) + 0x23a4) = call.reg(v0);
    goto toNextDialog;
rotate:
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(s0) + 0x2360));
    call.leave(v0, call.reg(v0) + 1);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x160930;
        bozo_break(rdram, ctx, rt, 0x7);
        goto divided;
    }
divided:
    call.leave64(a0, ctx->hi);
setNext:
    fieldAt<&ShellInfo::roundWinner>(call.reg(s0) + 0x23a4) = call.reg(a0);
toNextDialog:
    call.leave(a0, 7);
    if (call.callGuest(8, kDisplayDialog, kNextDialog)) return;
nextDialog:
    call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
noSurvivor:
    call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
    if (call.reg64(s7) != 0)
        goto done;
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t3) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto toDrawDialog;
    call.leave(t1, call.sp() + offsetof(ShellEvaluateMultiPlayerBattleStatusFrame, savedLives));
    call.leave(v1, call.reg(s0) << 2);
restore:
    call.leave(a1, 0x10000);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave64(a1, call.reg64(a1) | 0x8000ull);
    call.leave(a2, call.read<uint32_t>(call.reg(v0)));
    call.leave(a0, call.reg(s4) + call.reg(a1));
    // type: a0 ShellInfo 0x18000
    call.leave(v0, call.reg(a0) + call.reg(v1));
    call.leave(a3, call.reg(t1) + call.reg(v1));
    element<&ShellInfo::playerScore>(call.reg(v0) + 0x2330) = call.reg(a2);
    call.move(a0, v0);
    call.leave(a1, call.reg(t3) + call.reg(a1));
    // type: a1 ShellInfo 0x18000
    call.leave(s0, call.reg(s0) + 1);
    call.leave(v1, call.read<uint32_t>(call.reg(a3)));
    element<&ShellInfo::playerDeaths>(call.reg(a0) + 0x2340) = call.reg(v1);
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(a1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(v1, call.reg(s0) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRestore)) return;
        goto restore;
    }
toDrawDialog:
    call.leave(a0, 6);
    if (call.callGuest(8, kDisplayDialog, kDrawDialog)) return;
drawDialog:
    call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
notDeath:
    call.leave64(ra, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedRa);
    if (call.reg64(t4) != call.reg64(v0))
        goto done;
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
done:
    call.leave64(fp, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ShellEvaluateMultiPlayerBattleStatusFrame>(call.sp())->savedS1);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kPlayerInit = 0x1566f8, kDisplayDialog = 0x163500, kVehicleRestoreHealth = 0x1ae0c8, kMemset = 0x21d0b8, kCleared = 0x160a68, kHealed = 0x160bdc, kRestarted = 0x160cbc, kRestartCamera = 0x160ce4, kOverDialog = 0x160d14, kTeamCamera = 0x160d6c, kTeamDialog = 0x160d90, kTeamRestarted = 0x160e04, kTeamRestartCamera = 0x160e2c, kTeammate = 0x160b70, kPlayer = 0x160ab8, kRestart = 0x160c88, kCamera = 0x160d48, kTeamRestart = 0x160dd0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(v0, 0xffffffff);
    call.leave(a2, 8);
    as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->how = call.reg(a1);
    call.move(fp, a0);
    call.move(a0, sp);
    call.leave(a1, 0);
    as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedF20 = f[20];
    as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted = call.reg(v0);
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    call.leave(a1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->how);
    call.leave(v1, 1);
    call.leave(v0, 4);
    if (call.reg64(a1) == call.reg64(v1))
        goto evaluate;
    call.leave(v1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->how);
    if (call.reg64(a1) != call.reg64(v0))
        goto notDeath;
evaluate:
    call.leave(t0, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto counted;
    call.leave(s4, 0x10000);
    f[20] = 0;
    call.leave64(s4, call.reg64(s4) | 0x8000ull);
    call.leave(s7, 0x1b0000);
    call.leave(s5, call.reg(fp) + call.reg(s4));
    call.leave(s6, 0x2d00);
    // type: s5 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::fourPlayerDmMode>(call.reg(s5) + 0x230c));
player:
    call.leave(a0, sdata->game);
    if (call.reg64(v0) != 0)
        goto teams;
    call.leave(a1, sdata->game);
    call.leave(a0, call.reg(s1) << 2);
    call.leave(a2, fieldAt<&ShellInfo::killsToWin>(call.reg(s5) + 0x2310));
    call.leave(s2, call.reg(s1) + 1);
    call.leave(v0, call.reg(a1) + call.reg(s7));
    // type: v0 TheGame 0x1b0000
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s6)));
    call.leave(v1, call.reg(v0) + call.reg(a1));
    call.leave(v0, as<Vehicle>(call.reg(v1))->kills);
    call.leave(v1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    if (call.reg64(v0) == 0)
        call.leave64(v1, call.reg64(s1));
    as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted = call.reg(v1);
    goto nextPlayerShell;
teams:
    call.leave(a1, call.reg(s1) << 2);
    call.leave(v0, call.reg(a0) + call.reg(s7));
    // type: v0 TheGame 0x1b0000
    call.leave(v0, call.reg(v0) + call.reg(a1));
    call.leave(v1, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s6)));
    call.leave(v1, call.reg(v0) + call.reg(a0));
    // type: v1 Vehicle
    f[0] = as<Vehicle>(call.reg(v1))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[20]));
    call.leave(v0, call.reg(s5) + call.reg(a1));
    if (!bozo::fcond(ctx))
        goto nextPlayerAfterDeath;
    call.leave(s3, element<&ShellInfo::playerTeam>(call.reg(v0) + 0x2320));
    call.leave(v1, call.reg(s3) << 2);
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(s2, call.reg(s1) + 1);
    if (call.reg64(a0) != 0)
        goto nextPlayerShell;
    call.leave(v1, call.reg(s5) + 0x2370);
    call.leave(v1, call.reg(v1) + call.reg(a1));
    call.leave(v0, element<&ShellInfo::playerLives>(call.reg(v1)));
    call.leave(v0, call.reg(v0) - 0x1);
    element<&ShellInfo::playerLives>(call.reg(v1)) = call.reg(v0);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto teammates;
    fieldAt<&ShellInfo::losingTeam>(call.reg(s5) + 0x2350) = call.reg(s3);
teammates:
    call.leave(v1, call.reg(t0) + call.reg(s4));
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto nextPlayerAfterDeath;
    call.leave(s2, call.reg(s1) + 1);
teammate:
    call.leave(a3, call.reg(s0) << 2);
    if (call.reg64(s0) == call.reg64(s1))
        goto nextTeammateShell;
    call.leave(a1, call.reg(fp) + call.reg(s4));
    // type: a1 ShellInfo 0x18000
    call.leave(v0, call.reg(a1) + call.reg(a3));
    call.leave(v1, element<&ShellInfo::playerTeam>(call.reg(v0) + 0x2320));
    {
        const bool c = call.reg64(v1) != call.reg64(s3);
        call.leave(v1, call.reg(t0) + call.reg(s4));
        if (c)
            goto nextTeammate;
    }
    call.leave(a1, call.reg(a1) + 0x2370);
    call.leave(a2, sdata->game);
    call.leave(a1, call.reg(a1) + call.reg(a3));
    call.leave(v1, element<&ShellInfo::playerLives>(call.reg(a1)));
    call.leave(a0, call.reg(a2) + call.reg(s7));
    // type: a0 TheGame 0x1b0000
    call.leave(a0, call.reg(a0) + call.reg(a3));
    call.leave(v1, call.reg(v1) - 0x1);
    element<&ShellInfo::playerLives>(call.reg(a1)) = call.reg(v1);
    call.leave(v0, element<&TheGame::viewVehicle>(call.reg(a0) + 0x3dd4));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s6)));
    call.leave(a0, call.reg(v1) + call.reg(a2));
    f[0] = as<Vehicle>(call.reg(a0))->health;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(v1, call.reg(t0) + call.reg(s4));
    if (!bozo::fcond(ctx))
        goto nextTeammate;
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
     if (call.callGuest(8, kVehicleRestoreHealth, kHealed)) return;
healed:
    call.leave(t0, sdata->shell);
nextTeammateShell:
    call.leave(v1, call.reg(t0) + call.reg(s4));
nextTeammate:
    // type: v1 ShellInfo 0x18000
    call.leave(s0, call.reg(s0) + 1);
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTeammate)) return;
        goto teammate;
    }
    call.move(s1, s2);
    goto nextPlayer;
nextPlayerAfterDeath:
    call.leave(s2, call.reg(s1) + 1);
nextPlayerShell:
    call.leave(v1, call.reg(t0) + call.reg(s4));
    call.move(s1, s2);
nextPlayer:
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        // type: s5 ShellInfo 0x18000
        call.leave(v0, fieldAt<&ShellInfo::fourPlayerDmMode>(call.reg(s5) + 0x230c));
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
counted:
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, call.reg(fp) + call.reg(v1));
    // type: a0 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::fourPlayerDmMode>(call.reg(a0) + 0x230c));
    if (call.reg64(v0) != 0)
    {
        // type: a0 ShellInfo 0x18000
        call.leave(v0, fieldAt<&ShellInfo::losingTeam>(call.reg(a0) + 0x2350));
        goto teamResult;
    }
    call.leave(a1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted);
    {
        const bool c = static_cast<int64_t>(call.reg64(a1)) >= 0;
        call.leave(a1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->how);
        if (c)
            goto toOverDialog;
    }
    call.leave(v0, 1);
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(v1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted);
        goto checkNoted;
    }
    call.leave(v1, call.reg(t0) + call.reg(v1));
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto toRestarted;
    call.leave(s3, 0x10000);
    call.leave(s2, 0x140000);
    f[20] = 0;
    call.move(s4, a0);
    call.leave(fp, 0x1b0000);
    call.leave(s7, 0x2d00);
    call.leave64(s3, call.reg64(s3) | 0x8000ull);
    call.leave(s6, 1);
    call.leave64(s2, call.reg64(s2) | 0xc0d0ull);
    call.leave(s5, 6);
    call.leave(a0, sdata->game);
restart:
    call.leave(s0, call.reg(s1) << 2);
    call.leave(v0, call.reg(a0) + call.reg(fp));
    // type: v0 TheGame 0x1b0000
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(v1, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s7)));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    f[0] = as<Vehicle>(call.reg(a0))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[20]));
    call.leave(v1, call.reg(t0) + call.reg(s3));
    if (!bozo::fcond(ctx))
        goto restartNext;
     if (call.callGuest(8, kPlayerInit, kRestarted)) return;
restarted:
    call.leave(v0, sdata->game);
    fieldAt<&ShellInfo::gameRunning>(call.reg(s4) + 0x2380) = call.reg(s6);
    call.leave(a0, call.reg(v0) + call.reg(s2));
    call.leave(v1, call.reg(a0) + call.reg(s0));
    call.leave(v0, element<&Camera::pov>(call.reg(v1)));
    call.leave(t0, sdata->shell);
    if (call.reg64(v0) != call.reg64(s5))
        goto restartNextShell;
    call.move(a1, s1);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kRestartCamera)) return;
restartCamera:
    call.leave(t0, sdata->shell);
restartNextShell:
    call.leave(v1, call.reg(t0) + call.reg(s3));
restartNext:
    // type: v1 ShellInfo 0x18000
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a0, sdata->game);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRestart)) return;
        goto restart;
    }
toRestarted:
    call.leave(v1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->noted);
checkNoted:
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto done;
toOverDialog:
    call.leave(a0, 9);
    if (call.callGuest(8, kDisplayDialog, kOverDialog)) return;
overDialog:
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
teamResult:
    call.leave(v1, call.reg(t0) + call.reg(v1));
    // type: v1 ShellInfo 0x18000
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto toTeamRestart;
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto toTeamDialog;
    call.leave(s2, 0x140000);
    call.leave(s0, 0x10000);
    call.leave64(s2, call.reg64(s2) | 0xc0d0ull);
    call.leave(s3, 6);
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
    call.leave(v0, sdata->game);
camera:
    call.leave(v1, call.reg(s1) << 2);
    call.leave(a0, call.reg(v0) + call.reg(s2));
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave(v0, element<&Camera::pov>(call.reg(v1)));
    call.leave(v1, call.reg(t0) + call.reg(s0));
    if (call.reg64(v0) != call.reg64(s3))
        goto nextCamera;
    call.move(a1, s1);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kTeamCamera)) return;
teamCamera:
    call.leave(t0, sdata->shell);
    call.leave(v1, call.reg(t0) + call.reg(s0));
nextCamera:
    // type: v1 ShellInfo 0x18000
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->game);
        if (c)
        {
            if (call.checkpoint(32, kCamera)) return;
            goto camera;
        }
    }
toTeamDialog:
    call.leave(a0, 0xa);
    if (call.callGuest(8, kDisplayDialog, kTeamDialog)) return;
teamDialog:
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
toTeamRestart:
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto restoreRa;
    call.leave(s3, 0x10000);
    call.leave(s2, 0x140000);
    f[20] = 0;
    call.move(s4, a0);
    // type: s4 ShellInfo 0x18000
    call.leave(fp, 0x1b0000);
    call.leave(s7, 0x2d00);
    call.leave64(s3, call.reg64(s3) | 0x8000ull);
    call.leave(s6, 1);
    call.leave64(s2, call.reg64(s2) | 0xc0d0ull);
    call.leave(s5, 6);
    call.leave(a0, sdata->game);
teamRestart:
    call.leave(s0, call.reg(s1) << 2);
    call.leave(v0, call.reg(a0) + call.reg(fp));
    // type: v0 TheGame 0x1b0000
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.leave(v1, element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s7)));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    f[0] = as<Vehicle>(call.reg(a0))->health;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[20]));
    call.leave(v1, call.reg(t0) + call.reg(s3));
    if (!bozo::fcond(ctx))
        goto teamRestartNext;
     if (call.callGuest(8, kPlayerInit, kTeamRestarted)) return;
teamRestarted:
    // type: s4 ShellInfo 0x18000
    call.leave(v0, sdata->game);
    fieldAt<&ShellInfo::gameRunning>(call.reg(s4) + 0x2380) = call.reg(s6);
    call.leave(a0, call.reg(v0) + call.reg(s2));
    call.leave(v1, call.reg(a0) + call.reg(s0));
    call.leave(v0, element<&Camera::pov>(call.reg(v1)));
    call.leave(t0, sdata->shell);
    if (call.reg64(v0) != call.reg64(s5))
        goto teamRestartNextShell;
    call.move(a1, s1);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kTeamRestartCamera)) return;
teamRestartCamera:
    call.leave(t0, sdata->shell);
teamRestartNextShell:
    call.leave(v1, call.reg(t0) + call.reg(s3));
teamRestartNext:
    // type: v1 ShellInfo 0x18000
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a0, sdata->game);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTeamRestart)) return;
        goto teamRestart;
    }
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    goto done;
notDeath:
    call.leave(v0, 3);
    call.leave64(ra, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
        goto done;
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(fp) + call.reg(v0));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = 0;
    fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380) = 0;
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
    call.leave64(s1, as<ShellEvaluate34PlayerBattleStatusFrame>(call.sp())->savedS1);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRand = 0x1dc248, kPicked = 0x15ee30, kPlayerId = 0x15eca4, kPlayer = 0x15ec98, kUnlocked = 0x15ed70, kChosenId = 0x15edcc, kChosen = 0x15edc0, kPick = 0x15ee28
    };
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
    call.leave(v0, 0x4e0000);
    call.move(t3, a0);
    // type: t3 ShellInfo
    call.move(s3, a2);
    call.leave(s4, 0);
    call.leave(t0, call.reg(v0) + 0x7ae0);
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(v1)));
    call.leave64(a0, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a0)));
    call.leave64(a0, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(a0)));
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), call.reg64(a2)));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw0End)), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(v1));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw1End)), call.reg64(a0));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds2)), call.reg64(a0));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw2End)), call.reg64(a2));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds4)), call.reg64(a2));
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x1f), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x18), call.reg64(v1)));
    call.leave64(a0, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x27), call.reg64(a0)));
    call.leave64(a0, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x20), call.reg64(a0)));
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x2f), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x28), call.reg64(a2)));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw3End)), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds6)), call.reg64(v1));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw4End)), call.reg64(a0));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds8)), call.reg64(a0));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw5End)), call.reg64(a2));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds10)), call.reg64(a2));
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x37), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x30), call.reg64(v1)));
    call.leave(a0, element<&GameConst::aiCarIds>(call.reg(t0) + 0x38));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIdsDw6End)), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ShellRandomlySelectAIFrame, aiIds12)), call.reg64(v1));
    as<ShellRandomlySelectAIFrame>(call.sp())->lastAiId = call.reg(a0);
    call.move(s1, a1);
    if (call.reg64(a3) != 0)
        goto keep;
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t3) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
    call.leave(a0, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto noPlayers;
    call.leave(t2, sdata->shell);
    call.leave(t5, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s3)));
    call.leave(a3, 0);
player:
    call.leave(t0, call.reg(a0) << 2);
    call.leave(t1, call.reg(a0) + 1);
    call.leave(v0, 0x10000);
playerId:
    call.leave(v1, call.reg(a3) << 2);
    call.leave64(v0, call.reg64(v0) | 0x9da4ull);
    call.leave(a2, call.sp() + call.reg(v1));
    call.leave(v0, call.reg(t3) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(a2)));
    call.leave(v0, call.reg(v0) + call.reg(t0));
    call.leave(v1, element<&ShellInfo::playerCar>(call.reg(v0)));
    call.leave(a3, call.reg(a3) + 1);
    if (call.reg64(a0) != call.reg64(v1))
        goto nextPlayerId;
    call.leave(v0, 0xffffffff);
    call.write<uint32_t>(call.reg(a2), call.reg(v0));
nextPlayerId:
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 15);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x10000);
        if (c)
        {
            if (call.checkpoint(32, kPlayerId)) return;
            goto playerId;
        }
    }
    call.leave(v1, 0x10000);
    call.move(a0, t1);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v1, call.reg(t3) + call.reg(v1));
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a3, 0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
    call.leave(v0, 0x10000);
    goto lastId;
noPlayers:
    call.leave(t2, sdata->shell);
    call.leave(t5, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s3)));
    call.leave(v0, 0x10000);
lastId:
    call.leave(a0, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    call.leave(v1, element<&ShellInfo::carLocked>(call.reg(v0) + 0x21c4));
    if (call.reg64(v1) == call.reg64(a0))
    {
        call.leave(v0, 0xffffffff);
        goto strikeLast;
    }
    // type: v0 ShellInfo 0x18000
    call.leave(v1, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    call.leave(v0, 0xe);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0xffffffff);
        if (c)
            goto kindSeven;
    }
strikeLast:
    as<ShellRandomlySelectAIFrame>(call.sp())->lastAiId = call.reg(v0);
kindSeven:
    call.leave(v0, 0x10000);
    call.leave(a0, 7);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
    call.leave(v0, 0x10000);
    if (call.reg64(v1) != call.reg64(a0))
        goto toChosen;
    call.leave(t0, 1);
    call.leave64(v0, call.reg64(v0) | 0xa18cull);
    call.leave(a3, 0xffffffff);
    call.leave(a0, call.reg(t2) + call.reg(v0));
    // type: a0 ShellInfo 0x1a18c
    call.move(v1, sp);
    call.leave(a2, 0xe);
unlocked:
    call.leave(v0, element<&ShellInfo::carLocked>(call.reg(a0)));
    if (call.reg64(v0) == call.reg64(t0))
    {
        call.write<uint32_t>(call.reg(v1), call.reg(a3));
        goto nextUnlocked;
    }
nextUnlocked:
    call.leave(v1, call.reg(v1) + 4);
    call.leave(a2, call.reg(a2) - 0x1);
    call.leave(a0, call.reg(a0) + 4);
    if (static_cast<int64_t>(call.reg64(a2)) >= 0)
    {
        if (call.checkpoint(32, kUnlocked)) return;
        goto unlocked;
    }
     goto toChosen;
keep:
    call.leave(t5, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s3)));
toChosen:
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
        goto toPick;
    call.leave(a0, 0);
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
        goto toPick;
    call.leave(v0, 0x10000);
    call.leave(t4, 0xffffffff);
    call.leave64(v0, call.reg64(v0) | 0x9db4ull);
    call.leave(t2, call.reg(t3) + call.reg(v0));
    call.leave(a3, 0);
chosen:
    call.leave(t0, call.reg(a0) << 2);
    call.leave(t1, call.reg(a0) + 1);
    call.leave(v0, call.reg(a3) << 2);
chosenId:
    call.leave(v1, call.reg(t2) + call.reg(t0));
    call.leave(a2, call.sp() + call.reg(v0));
    call.leave(a0, element<&ShellInfo::aiCar>(call.reg(v1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    if (call.reg64(v0) == call.reg64(a0))
    {
        call.write<uint32_t>(call.reg(a2), call.reg(t4));
        goto nextChosenId;
    }
nextChosenId:
    call.leave(a3, call.reg(a3) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 15);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a3) << 2);
        if (c)
        {
            if (call.checkpoint(32, kChosenId)) return;
            goto chosenId;
        }
    }
    call.move(a0, t1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a1)));
    if (call.reg64(v0) != 0)
    {
        call.leave(a3, 0);
        if (call.checkpoint(32, kChosen)) return;
        goto chosen;
    }
toPick:
    call.leave(v0, 0x10000);
    if (call.reg64(t5) == 0)
        goto done;
    call.leave(v1, call.reg(s1) << 2);
    call.leave64(v0, call.reg64(v0) | 0x9db4ull);
    call.leave(s2, 0xffffffff);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(s5, 0x20);
    call.leave(s0, call.reg(v1) + call.reg(t3));
    call.leave(a0, 0);
pick:
    call.leave(a1, 0xe);
    if (call.callGuest(8, kMathfRand, kPicked)) return;
picked:
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(s4, call.reg(s4) + 1);
    if (call.reg64(v0) == call.reg64(s2))
        goto missed;
    element<&ShellInfo::aiCar>(call.reg(s0)) = call.reg(v0);
    call.leave(s1, call.reg(s1) + 1);
    call.write<uint32_t>(call.reg(v1), call.reg(s2));
    call.leave(s0, call.reg(s0) + 4);
    call.leave(s4, 0);
    call.leave(s4, call.reg(s4) + 1);
missed:
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < 201);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s3)));
        if (c)
            goto nextPick;
    }
    call.write<uint32_t>(call.reg(v1), call.reg(s2));
    call.leave(s1, call.reg(s1) + 1);
    call.write<uint32_t>(call.reg(s0), call.reg(s5));
    call.leave(s4, 0);
    call.leave(s0, call.reg(s0) + 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s3)));
nextPick:
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPick)) return;
        goto pick;
    }
done:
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kInitTypeOfVehicles = 0x12f1b8, kSetPlayerCar = 0x131268, kSetAICar = 0x131360, kInitializeFodderCars = 0x131600, kTypes = 0x15ef28, kCameraReset = 0x15f000, kPlayerCarAgain = 0x15f030, kPlayerCarNew = 0x15f050, kAICarAgain = 0x15f158, kAICarNew = 0x15f178, kFodder = 0x15f1a8, kClear = 0x15ef00, kPlayerLookup = 0x15ef90, kPlayer = 0x15ef78, kAILookup = 0x15f0d8, kAI = 0x15f0c0
    };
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
    call.leave(v1, 0xd);
    call.leave(v0, call.sp() + offsetof(ShellInitPlayersFrame, pairCounts));
    call.leave(fp, 0);
    call.leave(s7, 0);
    as<ShellInitPlayersFrame>(call.sp())->counts = call.reg(v0);
    call.leave(s4, 0);
    call.leave(v0, call.sp() + offsetof(ShellInitPlayersFrame, lastPairCount));
    as<ShellInitPlayersFrame>(call.sp())->self = call.reg(a0);
clear:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(v1) - 0x1);
    call.leave(v0, call.reg(v0) - 0x8);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        if (call.checkpoint(32, kClear)) return;
        goto clear;
    }
    call.leave(a0, sdata->game);
    call.leave(s0, 0);
    if (call.callGuest(8, kInitTypeOfVehicles, kTypes)) return;
types:
    call.leave(a3, sdata->shell);
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0x8000ull);
    call.leave(a2, sdata->game);
    call.leave(a0, call.reg(a3) + call.reg(a0));
    call.leave(v0, 0x1b0000);
    call.leave(a1, fieldAt<&ShellInfo::numPlayers>(call.reg(a0) + 0x2360));
    call.leave(v0, call.reg(a2) + call.reg(v0));
    fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8) = call.reg(a1);
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(a0) + 0x2360));
    call.leave(s5, 0x10000);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto aiCars;
    call.leave(a0, as<ShellInitPlayersFrame>(call.sp())->self);
    call.leave64(s5, call.reg64(s5) | 0x8000ull);
    call.leave(v0, call.reg(s4) << 3);
    call.leave(v1, call.reg(a0) + call.reg(s5));
    call.leave(s3, call.reg(v0) + call.sp());
    call.leave(s6, call.reg(v1) + 0x1da4);
    call.leave(a2, call.reg(s0) << 2);
player:
    call.leave(a1, 0);
    call.leave(v0, call.reg(s6) + call.reg(a2));
    call.leave(s1, element<&ShellInfo::playerCar>(call.reg(v0)));
    if (static_cast<int64_t>(call.reg64(s4)) <= 0)
        goto playerTableEmpty;
    call.leave(s2, call.reg(s0) + 1);
    call.leave(v0, call.reg(a1) << 3);
playerLookup:
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(a0, fieldAt<&ShellInfo::numAiCars>(call.reg(v1)));
    if (call.reg64(s1) != call.reg64(a0))
    {
        call.leave(a1, call.reg(a1) + 1);
        goto nextPlayerEntry;
    }
    call.leave(s7, 1);
    call.move(fp, a1);
    call.leave(a1, call.reg(a1) + 1);
nextPlayerEntry:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(s4)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a1) << 3);
        if (c)
        {
            if (call.checkpoint(32, kPlayerLookup)) return;
            goto playerLookup;
        }
    }
    call.leave(v0, 1);
    goto playerLooked;
playerTableEmpty:
    call.leave(s2, call.reg(s0) + 1);
    call.leave(v0, 1);
playerLooked:
    call.move(a1, s0);
    if (call.reg64(s7) != call.reg64(v0))
        goto toPlayerCarNew;
    call.leave(a0, sdata->game);
    call.leave(v0, 0x140000);
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(a1, 6);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.reg(a0) + call.reg(a2));
    call.leave(v0, element<&Camera::pov>(call.reg(v1)));
    call.leave(v1, as<ShellInitPlayersFrame>(call.sp())->counts);
    if (call.reg64(v0) != call.reg64(a1))
        goto toPlayerCarAgain;
    call.move(a1, s0);
    call.leave(a2, 2);
    if (call.callGuest(8, kSetCameraPOV, kCameraReset)) return;
cameraReset:
    call.leave(v1, as<ShellInitPlayersFrame>(call.sp())->counts);
toPlayerCarAgain:
    call.leave(v0, call.reg(fp) << 3);
    call.move(a1, s0);
    call.leave(a0, sdata->game);
    call.leave(v0, call.reg(v1) + call.reg(v0));
    call.move(a2, s1);
    call.leave(a3, call.read<uint32_t>(call.reg(v0)));
    call.leave(s7, 0);
    call.move(t0, a1);
    call.leave(a3, call.reg(a3) + 1);
    call.write<uint32_t>(call.reg(v0), call.reg(a3));
    if (call.callGuest(8, kSetPlayerCar, kPlayerCarAgain)) return;
playerCarAgain:
    call.leave(a3, sdata->shell);
    goto nextPlayer;
toPlayerCarNew:
    call.leave(a0, sdata->game);
    call.move(a2, s1);
    call.leave(a3, 0);
    call.move(t0, a1);
    call.leave(s4, call.reg(s4) + 1);
    if (call.callGuest(8, kSetPlayerCar, kPlayerCarNew)) return;
playerCarNew:
    call.write<uint32_t>(call.reg(s3), call.reg(s1));
    call.leave(s3, call.reg(s3) + 8);
    call.leave(a3, sdata->shell);
nextPlayer:
    call.move(s0, s2);
    call.leave(v1, call.reg(a3) + call.reg(s5));
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a2, call.reg(s0) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
    call.leave(a2, sdata->game);
aiCars:
    call.leave(v1, 0x10000);
    call.leave(a0, 0x1b0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, call.reg(a2) + call.reg(a0));
    call.leave(v1, call.reg(a3) + call.reg(v1));
    call.leave(t0, 0);
    call.leave(a1, fieldAt<&ShellInfo::numAiCars>(call.reg(v1) + 0x2368));
    fieldAt<&TheGame::aiCarCount>(call.reg(a0) + 0x3dc0) = call.reg(a1);
    call.leave(v0, fieldAt<&ShellInfo::numAiCars>(call.reg(v1) + 0x2368));
    call.leave(a3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto toFodder;
    call.leave(s6, 0x10000);
    call.leave(a0, as<ShellInitPlayersFrame>(call.sp())->self);
    call.leave64(s6, call.reg64(s6) | 0x8000ull);
    call.leave(v0, call.reg(s4) << 3);
    call.leave(v1, call.reg(a0) + call.reg(s6));
    call.leave(s5, call.reg(v0) + call.sp());
    call.leave(s1, call.reg(v1) + 0x1db4);
    // type: s1 ShellInfo 0x19db4
aI:
    call.leave(a2, 0);
    if (static_cast<int64_t>(call.reg64(s4)) <= 0)
        goto aiTableEmpty;
    call.leave(s3, call.reg(a3) + 1);
    call.leave(s2, call.reg(t0) + 1);
    call.leave(a3, call.reg(a3) << 2);
    call.leave(v0, call.reg(a2) << 3);
aILookup:
    call.leave(v1, call.reg(s1) + call.reg(a3));
    call.leave(a0, call.sp() + call.reg(v0));
    call.leave(a1, element<&ShellInfo::aiCar>(call.reg(v1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(a2, call.reg(a2) + 1);
        goto nextAIEntry;
    }
    call.leave(s7, 1);
    call.move(fp, a2);
    call.leave(a2, call.reg(a2) + 1);
nextAIEntry:
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(s4)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a2) << 3);
        if (c)
        {
            if (call.checkpoint(32, kAILookup)) return;
            goto aILookup;
        }
    }
    call.leave(v0, 1);
    goto aiLooked;
aiTableEmpty:
    call.leave(s3, call.reg(a3) + 1);
    call.leave(s2, call.reg(t0) + 1);
    call.leave(a3, call.reg(a3) << 2);
    call.leave(v0, 1);
aiLooked:
    call.leave(s0, call.reg(s1) + call.reg(a3));
    if (call.reg64(s7) != call.reg64(v0))
        goto aiCarNew;
    call.leave(a0, as<ShellInitPlayersFrame>(call.sp())->counts);
    call.leave(v1, call.reg(fp) << 3);
    call.leave(v0, call.reg(s1) + call.reg(a3));
    call.move(a1, t0);
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave(a2, element<&ShellInfo::aiCar>(call.reg(v0)));
    call.leave(a3, call.read<uint32_t>(call.reg(v1)));
    call.leave(s7, 0);
    call.leave(a0, sdata->game);
    call.leave(a3, call.reg(a3) + 1);
    element<&ShellInfo::vibration>(call.reg(v1)) = call.reg(a3);
    if (call.callGuest(8, kSetAICar, kAICarAgain)) return;
aICarAgain:
    call.leave(v1, sdata->shell);
    goto nextAI;
aiCarNew:
    call.leave(a0, sdata->game);
    call.leave(a2, element<&ShellInfo::aiCar>(call.reg(s0)));
    call.move(a1, t0);
    call.leave(a3, 0);
    call.leave(s4, call.reg(s4) + 1);
    if (call.callGuest(8, kSetAICar, kAICarNew)) return;
aICarNew:
    call.leave(v0, element<&ShellInfo::aiCar>(call.reg(s0)));
    element<&ShellInfo::carLocked>(call.reg(s5)) = call.reg(v0);
    call.leave(s5, call.reg(s5) + 8);
    call.leave(v1, sdata->shell);
nextAI:
    call.move(t0, s2);
    call.leave(v1, call.reg(v1) + call.reg(s6));
    call.leave(v0, fieldAt<&ShellInfo::numAiCars>(call.reg(v1) + 0x2368));
    call.leave(v0, static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(call.reg64(v0)));
    call.move(a3, s3);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kAI)) return;
        goto aI;
    }
toFodder:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitializeFodderCars, kFodder)) return;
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
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x9e48ull);
    call.move(s2, a0);
    call.leave(a0, call.reg(s2) + call.reg(v0));
    call.leave(s1, 1);
    if (call.callGuest(8, kTwistedMemoryCard, kAfterTwistedMemoryCard)) return;
afterTwistedMemoryCard:
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0x9ec0ull);
    call.leave(a0, call.reg(s2) + call.reg(a0));
    if (call.callGuest(8, kUiMemCard, kAfterUiMemCard)) return;
afterUiMemCard:
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa0b0ull);
    call.leave(a0, call.reg(s2) + call.reg(a0));
    if (call.callGuest(8, kSoundManager, kAfterSoundManager)) return;
afterSoundManager:
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa144ull);
    call.leave(a0, call.reg(s2) + call.reg(a0));
    if (call.callGuest(8, kShellSound, kAfterShellSound)) return;
afterShellSound:
    call.leave(s0, 0x10000);
    call.leave(v0, 8);
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
    call.leave(a1, 6);
    call.leave(s0, call.reg(s2) + call.reg(s0));
    call.leave(a0, 7);
    call.leave(v1, 3);
    call.leave(a2, 0x29a);
    fieldAt<&ShellInfo::twoPlayerBestOf>(call.reg(s0) + 0x2398) = call.reg(v1);
    call.leave(a3, 0x370);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1df0) = call.reg(a0);
    call.leave(v1, 0x400);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e24) = call.reg(a1);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e28) = call.reg(v0);
    fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(s0) + 0x238c) = call.reg(a2);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1ddc) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1de0) = call.reg(a0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1de4) = call.reg(a0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1de8) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1dec) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1df4) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1df8) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1dfc) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e00) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e04) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e08) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e0c) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e10) = call.reg(v0);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e14) = call.reg(a1);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e2c) = call.reg(a1);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e18) = call.reg(a1);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e1c) = call.reg(a1);
    element<&ShellInfo::aiCountByLevel>(call.reg(s0) + 0x1e20) = call.reg(a1);
    fieldAt<&ShellInfo::gameRunning>(call.reg(s0) + 0x2380) = call.reg(s1);
    fieldAt<&ShellInfo::stayInGame>(call.reg(s0) + 0x2384) = call.reg(s1);
    fieldAt<&ShellInfo::bootFlag>(call.reg(s0) + 0x2388) = call.reg(s1);
    fieldAt<&ShellInfo::numPlayers>(call.reg(s0) + 0x2360) = 0;
    fieldAt<&ShellInfo::nextChooserRule>(call.reg(s0) + 0x239c) = 0;
    fieldAt<&ShellInfo::roundWinner>(call.reg(s0) + 0x23a4) = 0;
    fieldAt<&ShellInfo::backFromGame>(call.reg(s0) + 0x2364) = 0;
    fieldAt<&ShellInfo::monoSound>(call.reg(s0) + 0x2390) = 0;
    fieldAt<&ShellInfo::enduranceAiIndex>(call.reg(s0) + 0x1e34) = 0;
    fieldAt<&ShellInfo::enduranceKills>(call.reg(s0) + 0x1e38) = 0;
    fieldAt<&ShellInfo::enduranceBest>(call.reg(s0) + 0x1e3c) = 0;
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    element<&ShellInfo::vibration>(call.reg(s0) + 0x2178) = call.reg(s1);
    element<&ShellInfo::vibration>(call.reg(s0) + 0x217c) = call.reg(s1);
    f[12] = f[0];
    element<&ShellInfo::vibration>(call.reg(s0) + 0x2180) = call.reg(s1);
    element<&ShellInfo::vibration>(call.reg(s0) + 0x2184) = call.reg(s1);
    element<&ShellInfo::lastManRounds>(call.reg(s0) + 0x1e40) = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
    element<&ShellInfo::lastManRounds>(call.reg(s0) + 0x1e44) = 0;
    fieldAt<&ShellInfo::sfxVolume>(call.reg(s0) + 0x216c) = call.reg(a3);
    fieldAt<&ShellInfo::musicVolume>(call.reg(s0) + 0x2170) = call.reg(v1);
    fieldAt<&ShellInfo::brightness>(call.reg(s0) + 0x2174) = f[0];
    if (call.callGuest(8, kViewSetAmbientFactor, kAmbient)) return;
ambient:
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21b0) = call.reg(s1);
    call.leave(v1, 2);
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21b4) = call.reg(s1);
    call.leave(s6, 0x100);
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21b8) = call.reg(s1);
    call.leave(s5, 0xe0);
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21bc) = call.reg(s1);
    call.leave(s4, 0x60);
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21c4) = call.reg(s1);
    call.leave(s3, 0x140);
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21c8) = call.reg(s1);
    call.leave(t7, 0x20);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21d4) = call.reg(s1);
    call.leave(t6, 0xa0);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21d8) = call.reg(s1);
    call.leave(t5, 0x80);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21dc) = call.reg(s1);
    call.leave(t4, 0x1a0);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21e8) = call.reg(s1);
    call.leave(t3, 0x120);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21f0) = call.reg(s1);
    call.leave(t2, 0x40);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21f8) = call.reg(s1);
    call.leave(t1, 0x160);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x2200) = call.reg(s1);
    call.leave(t0, 0x180);
    fieldAt<&ShellInfo::bootCleared>(call.reg(s0) + 0x2394) = 0;
    call.leave(a3, 0x1c0);
    fieldAt<&ShellInfo::storyBeaten>(call.reg(s0) + 0x2308) = 0;
    call.leave(a2, 0xc0);
    fieldAt<&ShellInfo::unlockPending>(call.reg(s0) + 0x2188) = 0;
    call.leave(a1, 0x1e0);
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x218c) = 0;
    call.leave(a0, 0x200);
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x2190) = 0;
    call.move(v0, s2);
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x2194) = 0;
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x2198) = 0;
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x219c) = 0;
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21a0) = 0;
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21a4) = 0;
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21a8) = 0;
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21ac) = 0;
    element<&ShellInfo::carLocked>(call.reg(s0) + 0x21c0) = 0;
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21cc) = 0;
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21d0) = 0;
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21e0) = 0;
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21e4) = 0;
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21ec) = 0;
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21f4) = 0;
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x21fc) = 0;
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x2204) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2288) = call.reg(v1);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x2208) = call.reg(s1);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x2214) = call.reg(s1);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x2218) = call.reg(s1);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x221c) = call.reg(s1);
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2244) = call.reg(s1);
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2248) = call.reg(v1);
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x224c) = call.reg(v1);
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2250) = call.reg(v1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2258) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x225c) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2260) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2264) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2268) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x226c) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2270) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2274) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2278) = call.reg(s1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x227c) = call.reg(v1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2280) = call.reg(v1);
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x2284) = call.reg(v1);
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x220c) = 0;
    element<&ShellInfo::levelLocked>(call.reg(s0) + 0x2210) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2220) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2224) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2228) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x222c) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2230) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2234) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2238) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x223c) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2240) = 0;
    element<&ShellInfo::storyMovie1State>(call.reg(s0) + 0x2254) = 0;
    element<&ShellInfo::storyMovie2State>(call.reg(s0) + 0x228c) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22c4) = call.reg(s1);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22c8) = call.reg(s6);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22cc) = call.reg(s5);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22d0) = call.reg(s4);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22d4) = call.reg(s3);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x2290) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x2294) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x2298) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x229c) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22a0) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22a4) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22a8) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22ac) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22b0) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22b4) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22b8) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22bc) = call.reg(s1);
    element<&ShellInfo::storyMovie3State>(call.reg(s0) + 0x22c0) = call.reg(s1);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x2304) = call.reg(a0);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22d8) = call.reg(t7);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22dc) = call.reg(t6);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22e0) = call.reg(t5);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22e4) = call.reg(t4);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22e8) = call.reg(t3);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22ec) = call.reg(t2);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22f0) = call.reg(t1);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22f4) = call.reg(t0);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22f8) = call.reg(a3);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x22fc) = call.reg(a2);
    element<&ShellInfo::carSelectId>(call.reg(s0) + 0x2300) = call.reg(a1);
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
    call.leave(v0, 0x420000);
    call.leave(a1, 0x500000);
    call.leave(s0, call.reg(v0) + 0x6608);
    // whichLevel;
    call.leave(a1, call.reg(a1) - 0x5390);
    call.move(a0, s0);
    if (call.callGuest(8, kStrcmp, kIsSuburb)) return;
isSuburb:
    call.leave(a1, 0x4e0000);
    if (call.reg64(v0) != 0)
        goto notSuburb;
    call.leave(v1, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(call.reg(v1) + 0x2354) = 0;
    goto selected;
notSuburb:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) + 0x7c48);
    if (call.callGuest(8, kStrcmp, kIsJunkyard)) return;
isJunkyard:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notJunkyard;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 1);
    goto setMode;
notJunkyard:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5388);
    if (call.callGuest(8, kStrcmp, kIsFreeway)) return;
isFreeway:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notFreeway;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 2);
    goto setMode;
notFreeway:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5380);
    if (call.callGuest(8, kStrcmp, kIsPrison)) return;
isPrison:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notPrison;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 3);
    goto setMode;
notPrison:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5378);
    if (call.callGuest(8, kStrcmp, kIsRooftop)) return;
isRooftop:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notRooftop;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 4);
    goto setMode;
notRooftop:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5370);
    if (call.callGuest(8, kStrcmp, kIsCity)) return;
isCity:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notCity;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 5);
    goto setMode;
notCity:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5368);
    if (call.callGuest(8, kStrcmp, kIsLoop)) return;
isLoop:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notLoop;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 6);
    goto setMode;
notLoop:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5360);
    if (call.callGuest(8, kStrcmp, kIsDeath1)) return;
isDeath1:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notDeath1;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 7);
    goto setMode;
notDeath1:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5358);
    if (call.callGuest(8, kStrcmp, kIsDeath2)) return;
isDeath2:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notDeath2;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 8);
    goto setMode;
notDeath2:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5350);
    if (call.callGuest(8, kStrcmp, kIsDeath3)) return;
isDeath3:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notDeath3;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 9);
    goto setMode;
notDeath3:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5348);
    if (call.callGuest(8, kStrcmp, kIsDeath4)) return;
isDeath4:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notDeath4;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0xa);
    goto setMode;
notDeath4:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5340);
    if (call.callGuest(8, kStrcmp, kIsDeath5)) return;
isDeath5:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notDeath5;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0xb);
    goto setMode;
notDeath5:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5338);
    if (call.callGuest(8, kStrcmp, kIsDeath6)) return;
isDeath6:
    call.leave(a1, 0x4e0000);
    if (call.reg64(v0) != 0)
        goto notDeath6;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0xc);
    goto setMode;
notDeath6:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) + 0x7c58);
    if (call.callGuest(8, kStrcmp, kIsRooftop2)) return;
isRooftop2:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notRooftop2;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0xd);
    goto setMode;
notRooftop2:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5330);
    if (call.callGuest(8, kStrcmp, kIsStadium)) return;
isStadium:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notStadium;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0xe);
    goto setMode;
notStadium:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5328);
    if (call.callGuest(8, kStrcmp, kIsShip)) return;
isShip:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notShip;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0xf);
    goto setMode;
notShip:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5320);
    if (call.callGuest(8, kStrcmp, kIsAsylum)) return;
isAsylum:
    call.leave(a1, 0x4e0000);
    if (call.reg64(v0) != 0)
        goto notAsylum;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0x10);
    goto setMode;
notAsylum:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) + 0x7c68);
    if (call.callGuest(8, kStrcmp, kIsMinicity)) return;
isMinicity:
    call.leave(a1, 0x4e0000);
    if (call.reg64(v0) != 0)
        goto notMinicity;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0x11);
    goto setMode;
notMinicity:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) + 0x7c78);
    if (call.callGuest(8, kStrcmp, kIsMiniburb)) return;
isMiniburb:
    call.leave(a1, 0x500000);
    if (call.reg64(v0) != 0)
        goto notMiniburb;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0x12);
    goto setMode;
notMiniburb:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) - 0x5318);
    if (call.callGuest(8, kStrcmp, kIsJunk2)) return;
isJunk2:
    call.leave(a1, 0x4e0000);
    if (call.reg64(v0) != 0)
        goto notJunk2;
    call.leave(v0, sdata->shell);
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0x13);
    goto setMode;
notJunk2:
    call.move(a0, s0);
    call.leave(a1, call.reg(a1) + 0x7c88);
    if (call.callGuest(8, kStrcmp, kIsRoofboss)) return;
isRoofboss:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->shell);
        if (c)
            goto none;
    }
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0x14);
    goto setMode;
none:
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0x15);
setMode:
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 ShellInfo 0x18000
    fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354) = call.reg(a0);
selected:
    call.leave(v0, 1);
    sdata->commandLineLevelSelected = call.reg(v0);
    return finish();
}
TMB_RESUMES(0x161100, 0x161124u, 0x161150u, 0x161178u, 0x1611a0u, 0x1611c8u, 0x1611f0u, 0x161218u, 0x161240u, 0x161268u, 0x161290u, 0x1612b8u, 0x1612e0u, 0x161308u, 0x161330u, 0x161358u, 0x161380u, 0x1613a8u, 0x1613d0u, 0x1613f8u, 0x161420u, 0x161448u);

// void Shell::LoadLevelResTexture(void): the level's res texture file: its name from whichLevel (mode 0x15), the mode's
// levelName (below 0x15; formatFilename with "rtx" (0x4facf8), type 0) or "host0:suburb.rtx" (0x4e7ce0); read (fileReadf) to 0x1b7fff0 and noted (fileOnlyResFile),
// gWhichMicroSection one up. With commandLinePageCars set, each car's file (formatFilename with the same extension:
// car 0x1e0 the PCAR name carName + 0x78, type 1; others carName + (car >> 5) * 8, type 2 (ACAR A); car >> 5 of 16
// or more printed as unknown) read (fileReadf to getNextResLoadAddr) and added (fileAddResFile), gWhichMicroSection
// one up each: in play kind 7 (shell + 0x18000 + 0x235c) both rounds' cars (the table at this + 0x19db4, rounds
// +0x238c); else each player's car (this + 0x19da4, players +0x2360; type 1 below 3 players outside kind 4); then the
// AI cars (this + 0x19db4: 2 in kinds 1, 2, 4 of mode 0x14, else +0x2368; car >> 5 below 18, type 2). Last
// texmResInit(getVramAddr(this), 0x1b7fff0). s3 this, s0 the size, s1 the index, s2 the car or 0x18000, s4 the count, s5..s7 and
// fp the bases.
TMB_ROUTINE(0x1615a8, "LoadLevelResTexture__5Shell", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFormatFilename = 0x162978, kGetVramAddr = 0x162d00, kFileReadf = 0x1c21d0, kGetNextResLoadAddr = 0x1c2600, kFileAddResFile = 0x1c29d8, kFileOnlyResFile = 0x1c2ba8, kTexmResInit = 0x1f88f8, kPrintf = 0x21d1c8, kSprintf = 0x21d6f0, kLevelNamed = 0x161630, kHostNamed = 0x161648, kLevelRead = 0x161658, kLevelNoted = 0x161668, kRoundPCarNamed = 0x161718, kRoundCarNamed = 0x161738, kRoundAddr = 0x161740, kRoundRead = 0x16174c, kRoundAddAddr = 0x161754, kRoundAdded = 0x161760, kRoundNext = 0x16177c, kPlayerPCarNamed = 0x161840, kPlayerACarNamed = 0x161860, kPlayerCarNamed = 0x161880, kPlayerAddr = 0x161888, kPlayerRead = 0x161894, kPlayerAddAddr = 0x16189c, kPlayerAdded = 0x1618a8, kPlayerNext = 0x1618c4, kAICarNamed = 0x16198c, kAIAddr = 0x161994, kAIRead = 0x1619a0, kAIAddAddr = 0x1619a8, kAIAdded = 0x1619b4, kAIUnknown = 0x1619d0, kVram = 0x1619e8, kInitialised = 0x1619f8, kRoundCar = 0x1616e0, kRound = 0x1616c8, kPlayer = 0x1617e8, kAI = 0x161960
    };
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
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(s3, a0);
    call.leave(v0, call.reg(s3) + call.reg(v0));
    call.leave(v1, 0x15);
    call.leave(a0, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 21);
    if (call.reg64(a0) != call.reg64(v1))
        goto notMode15;
    call.leave(a2, 0x420000);
    call.leave(a3, 0x500000);
    call.leave(a2, call.reg(a2) + 0x6608);
    goto format;
    // whichLevel;
notMode15:
    call.leave(a2, 0x420000);
    if (call.reg64(v0) == 0)
        goto host;
    call.leave(v0, call.reg(a0) << 4);
    call.leave(a2, call.reg(a2) + 0x6070);
    call.leave(a3, 0x500000);
    call.leave(a2, call.reg(v0) + call.reg(a2));
format:
    call.leave(a3, call.reg(a3) - 0x5308);
    call.move(a0, s3);
    call.move(a1, sp);
    call.leave(t0, 0);
    if (call.callGuest(8, kFormatFilename, kLevelNamed)) return;
levelNamed:
    call.leave(a1, 0x1b70000);
    goto read;
host:
    call.leave(a1, 0x4e0000);
    call.move(a0, sp);
    call.leave(a1, call.reg(a1) + 0x7ce0);
    if (call.callGuest(8, kSprintf, kHostNamed)) return;
hostNamed:
    call.leave(a1, 0x1b70000);
read:
    call.move(a0, sp);
    call.leave64(a1, call.reg64(a1) | 0xfff0ull);
    if (call.callGuest(8, kFileReadf, kLevelRead)) return;
levelRead:
    call.leave(a0, 0x1b70000);
    call.move(a1, v0);
    call.leave64(a0, call.reg64(a0) | 0xfff0ull);
    if (call.callGuest(8, kFileOnlyResFile, kLevelNoted)) return;
levelNoted:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v1, sdata->commandLinePageCars);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    if (call.reg64(v1) == 0)
        goto initTextures;
    call.leave(a3, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 7);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
    if (call.reg64(v1) != call.reg64(a0))
    {
        call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
        goto players;
    }
    call.leave(s2, 0x10000);
    call.leave(v0, 0x420000);
    call.leave64(s2, call.reg64(s2) | 0x8000ull);
    call.leave(s7, call.reg(v0) + 0x61c0);
    // carName;
    call.leave(v1, call.reg(s3) + call.reg(s2));
    call.leave(a0, 0);
    call.leave(s5, call.reg(v1) + 0x1db4);
    // type: s5 ShellInfo 0x19db4
    call.leave(s6, 0x500000);
    call.leave(fp, 0x4e0000);
    call.leave(v1, call.reg(a3) + call.reg(s2));
round:
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(v1) + 0x238c));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto noRounds;
    call.leave(s4, call.reg(a0) + 1);
    call.leave(v0, call.reg(s1) << 2);
roundCar:
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave(a1, element<&ShellInfo::aiCar>(call.reg(v0)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 16);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto unknownCar;
    }
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) != call.reg64(v0))
        goto aCar;
    call.move(a0, s3);
    call.move(a1, sp);
    call.leave(a2, call.reg(s7) + 0x78);
    call.leave(a3, call.reg(s6) - 0x5308);
    call.leave(t0, 1);
    if (call.callGuest(8, kFormatFilename, kRoundPCarNamed)) return;
roundPCarNamed:
     goto roundCarNamed;
aCar:
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s7));
    call.move(a1, sp);
    call.leave(a3, call.reg(s6) - 0x5308);
    call.leave(t0, 2);
    if (call.callGuest(8, kFormatFilename, kRoundCarNamed)) return;
roundCarNamed:
     if (call.callGuest(8, kGetNextResLoadAddr, kRoundAddr)) return;
roundAddr:
    call.move(a1, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFileReadf, kRoundRead)) return;
roundRead:
    call.move(s0, v0);
    if (call.callGuest(8, kGetNextResLoadAddr, kRoundAddAddr)) return;
roundAddAddr:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kFileAddResFile, kRoundAdded)) return;
roundAdded:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    goto roundNext;
unknownCar:
    call.leave(a0, call.reg(fp) + 0x7cf8);
    call.move(a2, s1);
    if (call.callGuest(8, kPrintf, kRoundNext)) return;
roundNext:
    call.leave(a3, sdata->shell);
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v1, call.reg(a3) + call.reg(s2));
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::level>(call.reg(v1) + 0x238c));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s1) << 2);
        if (c)
        {
            if (call.checkpoint(32, kRoundCar)) return;
            goto roundCar;
        }
    }
    call.move(a0, s4);
    goto nextRound;
noRounds:
    call.leave(s4, call.reg(a0) + 1);
    call.move(a0, s4);
nextRound:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.leave(v1, call.reg(a3) + call.reg(s2));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRound)) return;
        goto round;
    }
    call.leave(v0, 0x10000);
    goto aiCountByKind;
players:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto aiCount;
    call.leave(v0, 0x10000);
    call.leave(s4, 0x10000);
    call.leave(v1, 0x420000);
    call.leave64(v0, call.reg64(v0) | 0x9da4ull);
    call.leave(s6, call.reg(v1) + 0x61c0);
    // carName;
    call.leave(s2, call.reg(s3) + call.reg(v0));
    call.leave64(s4, call.reg64(s4) | 0x8000ull);
    call.leave(s5, 0x500000);
    call.leave(s7, 0x4e0000);
player:
    call.leave(a1, element<&ShellInfo::playerCar>(call.reg(s2)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 16);
    call.leave(a0, call.reg(a3) + call.reg(s4));
    if (call.reg64(v0) == 0)
        goto unknownPlayerCar;
    call.leave(v1, 4);
    call.leave(v0, fieldAt<&ShellInfo::gameMode>(call.reg(a0) + 0x235c));
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, 0x1e0);
        if (c)
            goto byCar;
    }
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(a0) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, call.reg(a2) << 3);
        goto playerPCar;
    }
    call.leave(v0, 0x1e0);
byCar:
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) != call.reg64(v0))
        goto playerACar;
    call.move(a0, s3);
    call.move(a1, sp);
    call.leave(a2, call.reg(s6) + 0x78);
    call.leave(a3, call.reg(s5) - 0x5308);
    call.leave(t0, 1);
    if (call.callGuest(8, kFormatFilename, kPlayerPCarNamed)) return;
playerPCarNamed:
     goto playerCarNamed;
playerACar:
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s6));
    call.move(a1, sp);
    call.leave(a3, call.reg(s5) - 0x5308);
    call.leave(t0, 2);
    if (call.callGuest(8, kFormatFilename, kPlayerACarNamed)) return;
playerACarNamed:
     goto playerCarNamed;
playerPCar:
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s6));
    call.move(a1, sp);
    call.leave(a3, call.reg(s5) - 0x5308);
    call.leave(t0, 1);
    if (call.callGuest(8, kFormatFilename, kPlayerCarNamed)) return;
playerCarNamed:
     if (call.callGuest(8, kGetNextResLoadAddr, kPlayerAddr)) return;
playerAddr:
    call.move(a1, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFileReadf, kPlayerRead)) return;
playerRead:
    call.move(s0, v0);
    if (call.callGuest(8, kGetNextResLoadAddr, kPlayerAddAddr)) return;
playerAddAddr:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kFileAddResFile, kPlayerAdded)) return;
playerAdded:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    goto playerNext;
unknownPlayerCar:
    call.leave(a0, call.reg(s7) + 0x7d38);
    call.move(a2, s1);
    if (call.callGuest(8, kPrintf, kPlayerNext)) return;
playerNext:
    call.leave(a3, sdata->shell);
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v1, call.reg(a3) + call.reg(s4));
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s2, call.reg(s2) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
aiCount:
    call.leave(v0, 0x10000);
aiCountByKind:
    call.leave(v1, 2);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(a0, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
    call.leave(v0, 1);
    if (call.reg64(a0) == call.reg64(v1))
        goto aiStory;
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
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
aiStory:
    call.leave(v0, 0x10000);
    call.leave(a0, 0x14);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    call.leave(v0, 0x10000);
    if (call.reg64(v1) != call.reg64(a0))
        goto aiFromShell;
    call.leave(s4, 2);
    goto ai;
aiFromShell:
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(s4, fieldAt<&ShellInfo::numAiCars>(call.reg(v0) + 0x2368));
ai:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(s4)) <= 0)
        goto initTextures;
    call.leave(v0, 0x10000);
    call.leave(v1, 0x420000);
    call.leave64(v0, call.reg64(v0) | 0x9db4ull);
    call.leave(s7, call.reg(v1) + 0x61c0);
    // carName;
    call.leave(s2, call.reg(s3) + call.reg(v0));
    call.leave(s6, 0x500000);
    call.leave(s5, 0x4e0000);
aI:
    call.leave(a1, element<&ShellInfo::aiCar>(call.reg(s2)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 18);
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(v0) == 0)
        goto unknownAICar;
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s7));
    call.move(a1, sp);
    call.leave(a3, call.reg(s6) - 0x5308);
    call.leave(t0, 2);
    if (call.callGuest(8, kFormatFilename, kAICarNamed)) return;
aICarNamed:
    call.leave(s1, call.reg(s1) + 1);
    if (call.callGuest(8, kGetNextResLoadAddr, kAIAddr)) return;
aIAddr:
    call.move(a1, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFileReadf, kAIRead)) return;
aIRead:
    call.move(s0, v0);
    if (call.callGuest(8, kGetNextResLoadAddr, kAIAddAddr)) return;
aIAddAddr:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kFileAddResFile, kAIAdded)) return;
aIAdded:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    goto nextAI;
unknownAICar:
    call.leave(a0, call.reg(s5) + 0x7d78);
    call.move(a2, s1);
    if (call.callGuest(8, kPrintf, kAIUnknown)) return;
aIUnknown:
    call.leave(s1, call.reg(s1) + 1);
nextAI:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s4)));
    call.leave(s2, call.reg(s2) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kAI)) return;
        goto aI;
    }
initTextures:
    call.move(a0, s3);
    if (call.callGuest(8, kGetVramAddr, kVram)) return;
vram:
    call.leave(a1, 0x1b70000);
    call.move(a0, v0);
    call.leave64(a1, call.reg64(a1) | 0xfff0ull);
    if (call.callGuest(8, kTexmResInit, kInitialised)) return;
initialised:
    return finish();
}
TMB_RESUMES(0x1615a8, 0x161630u, 0x161648u, 0x161658u, 0x161668u, 0x1616c8u, 0x1616e0u, 0x161718u, 0x161738u, 0x161740u, 0x16174cu, 0x161754u, 0x161760u, 0x16177cu, 0x1617e8u, 0x161840u, 0x161860u, 0x161880u, 0x161888u, 0x161894u, 0x16189cu, 0x1618a8u, 0x1618c4u, 0x161960u, 0x16198cu, 0x161994u, 0x1619a0u, 0x1619a8u, 0x1619b4u, 0x1619d0u, 0x1619e8u, 0x1619f8u);
TMB_WAITS(0x1615a8);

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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFormatFilename = 0x162978, kGetVramAddr = 0x162d00, kFileReadf = 0x1c21d0, kGetNextTexLoadAddr = 0x1c25e0, kFileAddTexFile = 0x1c2940, kFileOnlyTexFile = 0x1c2b60, kTexmInit = 0x1f8868, kZipInflateAll = 0x200a20, kPrintf = 0x21d1c8, kSprintf = 0x21d6f0, kLevelNamed = 0x161ab0, kHostNamed = 0x161ac8, kLevelRead = 0x161ad8, kLevelNoted = 0x161ae8, kRoundPCarNamed = 0x161b98, kRoundCarNamed = 0x161bb8, kRoundAddr = 0x161bc0, kRoundRead = 0x161bcc, kRoundAddAddr = 0x161bd4, kRoundAdded = 0x161be0, kRoundNext = 0x161bfc, kPlayerPCarNamed = 0x161cc0, kPlayerACarNamed = 0x161ce0, kPlayerCarNamed = 0x161d00, kPlayerAddr = 0x161d08, kPlayerRead = 0x161d14, kPlayerAddAddr = 0x161d1c, kPlayerAdded = 0x161d28, kPlayerNext = 0x161d44, kAICarNamed = 0x161e0c, kAIAddr = 0x161e14, kAIRead = 0x161e20, kAIAddAddr = 0x161e28, kAIAdded = 0x161e34, kAIUnknown = 0x161e50, kVram = 0x161e68, kInitialised = 0x161e70, kRoundCar = 0x161b60, kRound = 0x161b48, kPlayer = 0x161c68, kAI = 0x161de0
    };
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
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(s3, a0);
    call.leave(v0, call.reg(s3) + call.reg(v0));
    call.leave(v1, 0x15);
    call.leave(a0, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 21);
    if (call.reg64(a0) != call.reg64(v1))
        goto notMode15;
    call.leave(a2, 0x420000);
    call.leave(a3, 0x500000);
    call.leave(a2, call.reg(a2) + 0x6608);
    goto format;
    // whichLevel;
notMode15:
    call.leave(a2, 0x420000);
    if (call.reg64(v0) == 0)
        goto host;
    call.leave(v0, call.reg(a0) << 4);
    call.leave(a2, call.reg(a2) + 0x6070);
    call.leave(a3, 0x500000);
    call.leave(a2, call.reg(v0) + call.reg(a2));
format:
    call.leave(a3, call.reg(a3) - 0x5300);
    call.move(a0, s3);
    call.move(a1, sp);
    call.leave(t0, 0);
    if (call.callGuest(8, kFormatFilename, kLevelNamed)) return;
levelNamed:
    call.leave(a1, 0x1b70000);
    goto read;
host:
    call.leave(a1, 0x4e0000);
    call.move(a0, sp);
    call.leave(a1, call.reg(a1) + 0x7db0);
    if (call.callGuest(8, kSprintf, kHostNamed)) return;
hostNamed:
    call.leave(a1, 0x1b70000);
read:
    call.move(a0, sp);
    call.leave64(a1, call.reg64(a1) | 0xfff0ull);
    if (call.callGuest(8, kZipInflateAll, kLevelRead)) return;
levelRead:
    call.leave(a0, 0x1b70000);
    call.move(a1, v0);
    call.leave64(a0, call.reg64(a0) | 0xfff0ull);
    if (call.callGuest(8, kFileOnlyTexFile, kLevelNoted)) return;
levelNoted:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v1, sdata->commandLinePageCars);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    if (call.reg64(v1) == 0)
        goto initTextures;
    call.leave(a3, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 7);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
    if (call.reg64(v1) != call.reg64(a0))
    {
        call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
        goto players;
    }
    call.leave(s2, 0x10000);
    call.leave(v0, 0x420000);
    call.leave64(s2, call.reg64(s2) | 0x8000ull);
    call.leave(s7, call.reg(v0) + 0x61c0);
    // carName;
    call.leave(v1, call.reg(s3) + call.reg(s2));
    call.leave(a0, 0);
    call.leave(s5, call.reg(v1) + 0x1db4);
    // type: s5 ShellInfo 0x19db4
    call.leave(s6, 0x500000);
    call.leave(fp, 0x4e0000);
    call.leave(v1, call.reg(a3) + call.reg(s2));
round:
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(v1) + 0x238c));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto noRounds;
    call.leave(s4, call.reg(a0) + 1);
    call.leave(v0, call.reg(s1) << 2);
roundCar:
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave(a1, element<&ShellInfo::aiCar>(call.reg(v0)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 16);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto unknownCar;
    }
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) != call.reg64(v0))
        goto aCar;
    call.move(a0, s3);
    call.move(a1, sp);
    call.leave(a2, call.reg(s7) + 0x78);
    call.leave(a3, call.reg(s6) - 0x5300);
    call.leave(t0, 1);
    if (call.callGuest(8, kFormatFilename, kRoundPCarNamed)) return;
roundPCarNamed:
     goto roundCarNamed;
aCar:
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s7));
    call.move(a1, sp);
    call.leave(a3, call.reg(s6) - 0x5300);
    call.leave(t0, 2);
    if (call.callGuest(8, kFormatFilename, kRoundCarNamed)) return;
roundCarNamed:
     if (call.callGuest(8, kGetNextTexLoadAddr, kRoundAddr)) return;
roundAddr:
    call.move(a1, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFileReadf, kRoundRead)) return;
roundRead:
    call.move(s0, v0);
    if (call.callGuest(8, kGetNextTexLoadAddr, kRoundAddAddr)) return;
roundAddAddr:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kFileAddTexFile, kRoundAdded)) return;
roundAdded:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    goto roundNext;
unknownCar:
    call.leave(a0, call.reg(fp) + 0x7dc8);
    call.move(a2, s1);
    if (call.callGuest(8, kPrintf, kRoundNext)) return;
roundNext:
    call.leave(a3, sdata->shell);
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v1, call.reg(a3) + call.reg(s2));
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(v1) + 0x238c));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s1) << 2);
        if (c)
        {
            if (call.checkpoint(32, kRoundCar)) return;
            goto roundCar;
        }
    }
    call.move(a0, s4);
    goto nextRound;
noRounds:
    call.leave(s4, call.reg(a0) + 1);
    call.move(a0, s4);
nextRound:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.leave(v1, call.reg(a3) + call.reg(s2));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRound)) return;
        goto round;
    }
    call.leave(v0, 0x10000);
    goto aiCountByKind;
players:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto aiCount;
    call.leave(v0, 0x10000);
    call.leave(s4, 0x10000);
    call.leave(v1, 0x420000);
    call.leave64(v0, call.reg64(v0) | 0x9da4ull);
    call.leave(s6, call.reg(v1) + 0x61c0);
    // carName;
    call.leave(s2, call.reg(s3) + call.reg(v0));
    call.leave64(s4, call.reg64(s4) | 0x8000ull);
    call.leave(s5, 0x500000);
    call.leave(s7, 0x4e0000);
player:
    call.leave(a1, element<&ShellInfo::playerCar>(call.reg(s2)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 16);
    call.leave(a0, call.reg(a3) + call.reg(s4));
    if (call.reg64(v0) == 0)
        goto unknownPlayerCar;
    call.leave(v1, 4);
    call.leave(v0, fieldAt<&ShellInfo::gameMode>(call.reg(a0) + 0x235c));
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, 0x1e0);
        if (c)
            goto byCar;
    }
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(a0) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, call.reg(a2) << 3);
        goto playerPCar;
    }
    call.leave(v0, 0x1e0);
byCar:
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) != call.reg64(v0))
        goto playerACar;
    call.move(a0, s3);
    call.move(a1, sp);
    call.leave(a2, call.reg(s6) + 0x78);
    call.leave(a3, call.reg(s5) - 0x5300);
    call.leave(t0, 1);
    if (call.callGuest(8, kFormatFilename, kPlayerPCarNamed)) return;
playerPCarNamed:
     goto playerCarNamed;
playerACar:
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s6));
    call.move(a1, sp);
    call.leave(a3, call.reg(s5) - 0x5300);
    call.leave(t0, 2);
    if (call.callGuest(8, kFormatFilename, kPlayerACarNamed)) return;
playerACarNamed:
     goto playerCarNamed;
playerPCar:
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s6));
    call.move(a1, sp);
    call.leave(a3, call.reg(s5) - 0x5300);
    call.leave(t0, 1);
    if (call.callGuest(8, kFormatFilename, kPlayerCarNamed)) return;
playerCarNamed:
     if (call.callGuest(8, kGetNextTexLoadAddr, kPlayerAddr)) return;
playerAddr:
    call.move(a1, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFileReadf, kPlayerRead)) return;
playerRead:
    call.move(s0, v0);
    if (call.callGuest(8, kGetNextTexLoadAddr, kPlayerAddAddr)) return;
playerAddAddr:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kFileAddTexFile, kPlayerAdded)) return;
playerAdded:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    goto playerNext;
unknownPlayerCar:
    call.leave(a0, call.reg(s7) + 0x7e08);
    call.move(a2, s1);
    if (call.callGuest(8, kPrintf, kPlayerNext)) return;
playerNext:
    call.leave(a3, sdata->shell);
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v1, call.reg(a3) + call.reg(s4));
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s2, call.reg(s2) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
aiCount:
    call.leave(v0, 0x10000);
aiCountByKind:
    call.leave(v1, 2);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(a0, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
    call.leave(v0, 1);
    if (call.reg64(a0) == call.reg64(v1))
        goto aiStory;
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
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
aiStory:
    call.leave(v0, 0x10000);
    call.leave(a0, 0x14);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    call.leave(v0, 0x10000);
    if (call.reg64(v1) != call.reg64(a0))
        goto aiFromShell;
    call.leave(s4, 2);
    goto ai;
aiFromShell:
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(s4, fieldAt<&ShellInfo::numAiCars>(call.reg(v0) + 0x2368));
ai:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(s4)) <= 0)
        goto initTextures;
    call.leave(v0, 0x10000);
    call.leave(v1, 0x420000);
    call.leave64(v0, call.reg64(v0) | 0x9db4ull);
    call.leave(s7, call.reg(v1) + 0x61c0);
    // carName;
    call.leave(s2, call.reg(s3) + call.reg(v0));
    call.leave(s6, 0x500000);
    call.leave(s5, 0x4e0000);
aI:
    call.leave(a1, element<&ShellInfo::aiCar>(call.reg(s2)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 18);
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(v0) == 0)
        goto unknownAICar;
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s7));
    call.move(a1, sp);
    call.leave(a3, call.reg(s6) - 0x5300);
    call.leave(t0, 2);
    if (call.callGuest(8, kFormatFilename, kAICarNamed)) return;
aICarNamed:
    call.leave(s1, call.reg(s1) + 1);
    if (call.callGuest(8, kGetNextTexLoadAddr, kAIAddr)) return;
aIAddr:
    call.move(a1, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFileReadf, kAIRead)) return;
aIRead:
    call.move(s0, v0);
    if (call.callGuest(8, kGetNextTexLoadAddr, kAIAddAddr)) return;
aIAddAddr:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kFileAddTexFile, kAIAdded)) return;
aIAdded:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    goto nextAI;
unknownAICar:
    call.leave(a0, call.reg(s5) + 0x7e48);
    call.move(a2, s1);
    if (call.callGuest(8, kPrintf, kAIUnknown)) return;
aIUnknown:
    call.leave(s1, call.reg(s1) + 1);
nextAI:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s4)));
    call.leave(s2, call.reg(s2) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kAI)) return;
        goto aI;
    }
initTextures:
    call.move(a0, s3);
    if (call.callGuest(8, kGetVramAddr, kVram)) return;
vram:
    call.move(a0, v0);
    if (call.callGuest(8, kTexmInit, kInitialised)) return;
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
// 0x4e7f50, kinds 1..8): 1, 2, 3, 8 -> 0x10; 4 -> 0x40; 5 -> 0x20; 6, 7 -> 0x20 under 3 players (+0x2360), else
// 0x80; others -> 0. Last dbInitDb(0x980000, getVramAddr(this)). s3 this, s0 the size, s1 the index, s2 the car or 0x18000, s4 the
// count, s5..s7 and fp the bases.
TMB_ROUTINE(0x162040, "LoadCarsDB__5Shell", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDbInitDb = 0x11f8e8, kFormatFilename = 0x162978, kGetVramAddr = 0x162d00, kFileReadf = 0x1c21d0, kGetNextNgpLoadAddr = 0x1c25c0, kFileAddNgpFile = 0x1c28a0, kFileAddName = 0x1c2a78, kFileTrimPath = 0x1c35c0, kPrintf = 0x21d1c8, kRoundPCarNamed = 0x162110, kRoundCarNamed = 0x162130, kRoundAddr = 0x162138, kRoundRead = 0x162144, kRoundAddAddr = 0x16214c, kRoundAdded = 0x162158, kRoundTrimmed = 0x162160, kRoundNamed = 0x162168, kRoundNext = 0x162184, kPlayerPCarNamed = 0x162248, kPlayerACarNamed = 0x162268, kPlayerCarNamed = 0x162288, kPlayerAddr = 0x162290, kPlayerRead = 0x16229c, kPlayerAddAddr = 0x1622a4, kPlayerAdded = 0x1622b0, kPlayerTrimmed = 0x1622b8, kPlayerNamed = 0x1622c0, kPlayerNext = 0x1622dc, kAICarNamed = 0x1623a4, kAIAddr = 0x1623ac, kAIRead = 0x1623b8, kAIAddAddr = 0x1623c0, kAIAdded = 0x1623cc, kAITrimmed = 0x1623d4, kAINamed = 0x1623dc, kAIUnknown = 0x1623f8, kVram = 0x162498, kInitialised = 0x1624a4, kRoundCar = 0x1620d8, kRound = 0x1620c0, kPlayer = 0x1621f0, kAI = 0x162378
    };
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
    call.leave(v0, sdata->commandLinePageCars);
    call.move(s3, a0);
    as<ShellLoadCarsDBFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.reg64(v0) == 0)
        goto nodeMask;
    call.leave(a3, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 7);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
    if (call.reg64(v1) != call.reg64(a0))
    {
        call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
        goto players;
    }
    call.leave(s2, 0x10000);
    call.leave(v0, 0x420000);
    call.leave64(s2, call.reg64(s2) | 0x8000ull);
    call.leave(s7, call.reg(v0) + 0x61c0);
    // carName;
    call.leave(v1, call.reg(s3) + call.reg(s2));
    call.leave(a0, 0);
    call.leave(s5, call.reg(v1) + 0x1db4);
    // type: s5 ShellInfo 0x19db4
    call.leave(s6, 0x500000);
    call.leave(fp, 0x4e0000);
    call.leave(v1, call.reg(a3) + call.reg(s2));
round:
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::lastManStandingRounds>(call.reg(v1) + 0x238c));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto noRounds;
    call.leave(s4, call.reg(a0) + 1);
    call.leave(v0, call.reg(s1) << 2);
roundCar:
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave(a1, element<&ShellInfo::aiCar>(call.reg(v0)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 16);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto unknownCar;
    }
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) != call.reg64(v0))
        goto aCar;
    call.move(a0, s3);
    call.move(a1, sp);
    call.leave(a2, call.reg(s7) + 0x78);
    call.leave(a3, call.reg(s6) - 0x52f8);
    call.leave(t0, 1);
    if (call.callGuest(8, kFormatFilename, kRoundPCarNamed)) return;
roundPCarNamed:
     goto roundCarNamed;
aCar:
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s7));
    call.move(a1, sp);
    call.leave(a3, call.reg(s6) - 0x52f8);
    call.leave(t0, 2);
    if (call.callGuest(8, kFormatFilename, kRoundCarNamed)) return;
roundCarNamed:
     if (call.callGuest(8, kGetNextNgpLoadAddr, kRoundAddr)) return;
roundAddr:
    call.move(a1, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFileReadf, kRoundRead)) return;
roundRead:
    call.move(s0, v0);
    if (call.callGuest(8, kGetNextNgpLoadAddr, kRoundAddAddr)) return;
roundAddAddr:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kFileAddNgpFile, kRoundAdded)) return;
roundAdded:
    call.move(a0, sp);
    if (call.callGuest(8, kFileTrimPath, kRoundTrimmed)) return;
roundTrimmed:
    call.move(a0, v0);
    if (call.callGuest(8, kFileAddName, kRoundNamed)) return;
roundNamed:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    goto roundNext;
unknownCar:
    call.leave(a0, call.reg(fp) + 0x7e98);
    call.move(a2, s1);
    if (call.callGuest(8, kPrintf, kRoundNext)) return;
roundNext:
    call.leave(a3, sdata->shell);
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v1, call.reg(a3) + call.reg(s2));
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::level>(call.reg(v1) + 0x238c));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s1) << 2);
        if (c)
        {
            if (call.checkpoint(32, kRoundCar)) return;
            goto roundCar;
        }
    }
    call.move(a0, s4);
    goto nextRound;
noRounds:
    call.leave(s4, call.reg(a0) + 1);
    call.move(a0, s4);
nextRound:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    call.leave(v1, call.reg(a3) + call.reg(s2));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRound)) return;
        goto round;
    }
    call.leave(v0, 0x10000);
    goto aiCountByKind;
players:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto aiCount;
    call.leave(v0, 0x10000);
    call.leave(s4, 0x10000);
    call.leave(v1, 0x420000);
    call.leave64(v0, call.reg64(v0) | 0x9da4ull);
    call.leave(s6, call.reg(v1) + 0x61c0);
    // carName;
    call.leave(s2, call.reg(s3) + call.reg(v0));
    call.leave64(s4, call.reg64(s4) | 0x8000ull);
    call.leave(s5, 0x500000);
    call.leave(s7, 0x4e0000);
player:
    call.leave(a1, element<&ShellInfo::playerCar>(call.reg(s2)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 16);
    call.leave(a0, call.reg(a3) + call.reg(s4));
    if (call.reg64(v0) == 0)
        goto unknownPlayerCar;
    call.leave(v1, 4);
    call.leave(v0, fieldAt<&ShellInfo::gameMode>(call.reg(a0) + 0x235c));
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, 0x1e0);
        if (c)
            goto byCar;
    }
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(a0) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, call.reg(a2) << 3);
        goto playerPCar;
    }
    call.leave(v0, 0x1e0);
byCar:
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(a1) != call.reg64(v0))
        goto playerACar;
    call.move(a0, s3);
    call.move(a1, sp);
    call.leave(a2, call.reg(s6) + 0x78);
    call.leave(a3, call.reg(s5) - 0x52f8);
    call.leave(t0, 1);
    if (call.callGuest(8, kFormatFilename, kPlayerPCarNamed)) return;
playerPCarNamed:
     goto playerCarNamed;
playerACar:
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s6));
    call.move(a1, sp);
    call.leave(a3, call.reg(s5) - 0x52f8);
    call.leave(t0, 2);
    if (call.callGuest(8, kFormatFilename, kPlayerACarNamed)) return;
playerACarNamed:
     goto playerCarNamed;
playerPCar:
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s6));
    call.move(a1, sp);
    call.leave(a3, call.reg(s5) - 0x52f8);
    call.leave(t0, 1);
    if (call.callGuest(8, kFormatFilename, kPlayerCarNamed)) return;
playerCarNamed:
     if (call.callGuest(8, kGetNextNgpLoadAddr, kPlayerAddr)) return;
playerAddr:
    call.move(a1, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFileReadf, kPlayerRead)) return;
playerRead:
    call.move(s0, v0);
    if (call.callGuest(8, kGetNextNgpLoadAddr, kPlayerAddAddr)) return;
playerAddAddr:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kFileAddNgpFile, kPlayerAdded)) return;
playerAdded:
    call.move(a0, sp);
    if (call.callGuest(8, kFileTrimPath, kPlayerTrimmed)) return;
playerTrimmed:
    call.move(a0, v0);
    if (call.callGuest(8, kFileAddName, kPlayerNamed)) return;
playerNamed:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    goto playerNext;
unknownPlayerCar:
    call.leave(a0, call.reg(s7) + 0x7ed8);
    call.move(a2, s1);
    if (call.callGuest(8, kPrintf, kPlayerNext)) return;
playerNext:
    call.leave(a3, sdata->shell);
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v1, call.reg(a3) + call.reg(s4));
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s2, call.reg(s2) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
aiCount:
    call.leave(v0, 0x10000);
aiCountByKind:
    call.leave(v1, 2);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(a0, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
    call.leave(v0, 1);
    if (call.reg64(a0) == call.reg64(v1))
        goto aiStory;
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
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
aiStory:
    call.leave(v0, 0x10000);
    call.leave(a0, 0x14);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::level>(call.reg(v0) + 0x2354));
    call.leave(v0, 0x10000);
    if (call.reg64(v1) != call.reg64(a0))
        goto aiFromShell;
    call.leave(s4, 2);
    goto ai;
aiFromShell:
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a3) + call.reg(v0));
    call.leave(s4, fieldAt<&ShellInfo::numAiCars>(call.reg(v0) + 0x2368));
ai:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(s4)) <= 0)
        goto nodeMask;
    call.leave(v0, 0x10000);
    call.leave(v1, 0x420000);
    call.leave64(v0, call.reg64(v0) | 0x9db4ull);
    call.leave(s7, call.reg(v1) + 0x61c0);
    // carName;
    call.leave(s2, call.reg(s3) + call.reg(v0));
    call.leave(s6, 0x500000);
    call.leave(s5, 0x4e0000);
aI:
    call.leave(a1, element<&ShellInfo::aiCar>(call.reg(s2)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 18);
    call.leave(a2, call.reg(a2) << 3);
    if (call.reg64(v0) == 0)
        goto unknownAICar;
    call.move(a0, s3);
    call.leave(a2, call.reg(a2) + call.reg(s7));
    call.move(a1, sp);
    call.leave(a3, call.reg(s6) - 0x52f8);
    call.leave(t0, 2);
    if (call.callGuest(8, kFormatFilename, kAICarNamed)) return;
aICarNamed:
    call.leave(s1, call.reg(s1) + 1);
    if (call.callGuest(8, kGetNextNgpLoadAddr, kAIAddr)) return;
aIAddr:
    call.move(a1, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFileReadf, kAIRead)) return;
aIRead:
    call.move(s0, v0);
    if (call.callGuest(8, kGetNextNgpLoadAddr, kAIAddAddr)) return;
aIAddAddr:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kFileAddNgpFile, kAIAdded)) return;
aIAdded:
    call.move(a0, sp);
    if (call.callGuest(8, kFileTrimPath, kAITrimmed)) return;
aITrimmed:
    call.move(a0, v0);
    if (call.callGuest(8, kFileAddName, kAINamed)) return;
aINamed:
    call.leave(v0, sdata->gWhichMicroSection);
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMicroSection = call.reg(v0);
    goto nextAI;
unknownAICar:
    call.leave(a0, call.reg(s5) + 0x7f18);
    call.move(a2, s1);
    if (call.callGuest(8, kPrintf, kAIUnknown)) return;
aIUnknown:
    call.leave(s1, call.reg(s1) + 1);
nextAI:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s4)));
    call.leave(s2, call.reg(s2) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kAI)) return;
        goto aI;
    }
nodeMask:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s3) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(v0) + 0x235c));
    call.leave(v1, call.reg(v1) - 0x1);
    call.leave(v0, call.reg64(v1) < 0x8ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto mask0;
    }
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x7f50);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, element<&GameConst::loadCarsDBJumps>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x162480: goto mask10; case 0x162440: goto mask40; case 0x162474: goto mask20; case 0x16244c: goto byPlayers; default: break; }
        call.jumpGuest(target);
        return;
    }
mask40:
    call.leave(v0, 0x40);
    sdata->g_dbsDisableNodeMask = call.reg(v0);
    goto initDb;
byPlayers:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(s3) + call.reg(v0));
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 3);
    call.leave(v0, 0x20);
    if (call.reg64(v1) != 0)
        goto setMask;
    call.leave(v0, 0x80);
    sdata->g_dbsDisableNodeMask = call.reg(v0);
    goto initDb;
mask20:
    call.leave(v0, 0x20);
setMask:
    sdata->g_dbsDisableNodeMask = call.reg(v0);
    goto initDb;
mask10:
    call.leave(v0, 0x10);
    sdata->g_dbsDisableNodeMask = call.reg(v0);
    goto initDb;
mask0:
    sdata->g_dbsDisableNodeMask = 0;
initDb:
    call.move(a0, s3);
    if (call.callGuest(8, kGetVramAddr, kVram)) return;
vram:
    call.move(a1, v0);
    call.leave(a0, 0x980000);
    if (call.callGuest(8, kDbInitDb, kInitialised)) return;
initialised:
    call.leave64(ra, as<ShellLoadCarsDBFrame>(call.sp())->savedRa);
    call.leave64(fp, as<ShellLoadCarsDBFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ShellLoadCarsDBFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ShellLoadCarsDBFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ShellLoadCarsDBFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ShellLoadCarsDBFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ShellLoadCarsDBFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ShellLoadCarsDBFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ShellLoadCarsDBFrame>(call.sp())->savedS1);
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    if (call.reg64(fromGame) == 0)
        goto firstLoad;
    call.leave(a0, 0);
    if (call.callGuest(8, kSetPMODE, kPmodeOff)) return;
pmodeOff:
    call.leaveCopy(v1, 0);
    call.leave(v0, 0x70000000);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ShellLoadLevelFilesFrame, gifTagLow)), &call.ctx->r[v1]);
    call.leave64(v0, call.reg64(v0) | 0x2ull);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ShellLoadLevelFilesFrame, scanmskData)), &call.ctx->r[v1]);
    call.leave(a1, 0x10000000);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v1]);
    call.leave(a2, 0x8001);
    call.leave(v1, 0xe);
    call.leave(a3, 0x22);
    as<ShellLoadLevelFilesFrame>(call.sp())->dmaTag = call.reg(v0);
    call.leave(a0, 0);
    as<ShellLoadLevelFilesFrame>(call.sp())->gifRegs = call.reg64(v1);
scanMaskPacket:
    as<ShellLoadLevelFilesFrame>(call.sp())->gifTagHigh = call.reg(a1);
    as<ShellLoadLevelFilesFrame>(call.sp())->gifTagLow = call.reg(a2);
    as<ShellLoadLevelFilesFrame>(call.sp())->scanmskAddr = call.reg64(a3);
    as<ShellLoadLevelFilesFrame>(call.sp())->scanmskData = 0;
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(v1, 0x10000000);
    call.leave(v0, 0x7fff0000);
    call.leave64(v1, call.reg64(v1) | 0xa020ull);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x162e34))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D2_QWC
    call.leave64(a1, call.reg64(sp) & call.reg64(v0));
    call.leave64(a0, call.reg64(a0) | 0xa030ull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x162e40))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(a1)); // D2_TADR
    call.leave(v1, 0x10000000);
    call.leave64(v1, call.reg64(v1) | 0xe010ull);
    call.leave(a0, 4);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x162e50))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    call.leave(v0, 0x10000000);
    call.leave64(v0, call.reg64(v0) | 0xa000ull);
    call.leave(v1, 0x145);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x162e60))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D2_CHCR
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kScanMaskSent)) return;
scanMaskSent:
    call.leave(a0, 0x11);
    call.leave(a1, 0);
    if (call.callGuest(8, kViewCreate, kViewCreatedFromGame)) return;
viewCreatedFromGame:
    call.leave(s0, 0x4f0000);
    goto findFiles;
firstLoad:
    call.leave(a0, 0x12);
    call.leave(a1, 0);
    if (call.callGuest(8, kViewCreate, kViewCreated)) return;
viewCreated:
    call.leave(s0, 0x4f0000);
findFiles:
    call.leave(name, call.sp() + offsetof(ShellLoadLevelFilesFrame, fileName));
    call.leave(s0, call.reg(s0) - 0x7f20); // "\\LVL\\%s.NGP;1%s"
    call.move(a0, self);
    if (call.callGuest(8, kGetLevelName, kHaveName1)) return;
haveName1:
    f[20] = 0;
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
    call.leave(s0, call.reg(s0) - 0x7f10); // "\\LVL\\%s.TEX;1%s"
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
    call.leave(a0, 0);
    if (call.callGuest(8, kBuildProgressBar, kBarBuilt)) return;
barBuilt:
    call.leave(v0, 0x10000);
    call.move(a1, ngpSize);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(a2, s0);
    call.leave(v0, call.reg(self) + call.reg(v0));
    call.move(a3, fromGame);
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
    call.leave(a0, fieldAt<&ShellInfo::numAiCars>(call.reg(v0) + 0x2368));
    call.leave(a0, call.reg(a0) + call.reg(v1));
    if (call.callGuest(8, kInitProgressBar, kBarReady)) return;
barReady:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kLoadLevelResTexture, kResTextureLoaded)) return;
resTextureLoaded:
    call.leave(v0, sdata->gWhichMacroSection);
    f[12] = f[20];
    sdata->gWhichMicroSection = 0;
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMacroSection = call.reg(v0);
    if (call.callGuest(8, kInformProgressBar, kStep1)) return;
step1:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kLoadLevelDB, kLevelDbLoaded)) return;
levelDbLoaded:
    call.leave(v0, sdata->gWhichMacroSection);
    f[12] = f[20];
    sdata->gWhichMicroSection = 0;
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMacroSection = call.reg(v0);
    if (call.callGuest(8, kInformProgressBar, kStep2)) return;
step2:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kLoadLevelTexture, kLevelTextureLoaded)) return;
levelTextureLoaded:
    call.leave(v0, sdata->gWhichMacroSection);
    f[12] = f[20];
    sdata->gWhichMicroSection = 0;
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMacroSection = call.reg(v0);
    if (call.callGuest(8, kInformProgressBar, kStep3)) return;
step3:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kLoadCarsDB, kCarsDbLoaded)) return;
carsDbLoaded:
    call.leave(v0, sdata->gWhichMacroSection);
    f[12] = f[20];
    sdata->gWhichMicroSection = 0;
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMacroSection = call.reg(v0);
    if (call.callGuest(8, kInformProgressBar, kStep4)) return;
step4:
    call.leave(v0, sdata->shell);
    call.leave(a0, 0x10000);
    call.leave64(a0, call.reg64(a0) | 0xa0b0ull);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kLoadRTSoundBanks, kSoundBanksLoaded)) return;
soundBanksLoaded:
    call.leave(v0, sdata->gWhichMacroSection);
    f[12] = f[20];
    sdata->gWhichMicroSection = 0;
    call.leave(v0, call.reg(v0) + 1);
    sdata->gWhichMacroSection = call.reg(v0);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, soundOffset = 23, t8 = 24, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitBeforeDbLoad = 0x12eaa8, kInitAfterDbLoad = 0x12f258, kRestorePlayerCodes = 0x1350e8, kGameReestablishViews = 0x135580, kInitAfterDbLoad2 = 0x13d660, kRtMain = 0x15b450, kRtShutdown = 0x15bc68, kSelectAICars = 0x15ea48, kInitPlayers = 0x15eeb0, kInitBeforeUiDbLoad = 0x15f1d8, kInitRTState = 0x15f618, kEvaluateGameStatus = 0x15f680, kResetMultiPlayerGameStats = 0x160fe0, kResetShellStats = 0x161028, kResetShellOptions = 0x161050, kBootInitUi = 0x161060, kBootInitGame = 0x1610b8, kLoadUiDB = 0x161538, kInitMenuItemsBefore = 0x1624d8, kInitMenuItemsAfter = 0x162648, kLoadLevelFiles = 0x162d90, kInitSound = 0x17eb18, kUnloadRTSoundBanks = 0x17fbe8, kSoundUpdate = 0x1869b8, kUiMain = 0x18e948, kSndStartSoundSystem = 0x1baca0, kSndSetMasterVolume = 0x1bb758, kSndSetReverbType = 0x1bcbd8, kFileInitializeCd = 0x1c24e8, kHierSetVu1Regs = 0x1d4d28, kHierSetDmaIntHandler = 0x1d5150, kInputInit = 0x1d6bc0, kInputSetInputMode = 0x1d8548, kSetFileName = 0x1ecee8, kSceGsResetGraph = 0x2033b0, kSceGsResetPath = 0x2034d0, kSceGsSyncPath = 0x203c18, kMain = 0x216878, kInitialised = 0x15e63c, kCdReady = 0x15e734, kInputReady = 0x15e73c, kSoundStarted = 0x15e744, kReverbSet = 0x15e750, kVolumeSet = 0x15e75c, kDmaHandlerSet = 0x15e764, kMpStatsReset = 0x15e788, kStatsReset = 0x15e790, kOptionsReset = 0x15e7a0, kUiBooted = 0x15e7c8, kShellInput = 0x15e7d0, kBeforeUiDb = 0x15e7d8, kMenuItemsBefore = 0x15e7e0, kUiDbLoaded = 0x15e7e8, kMenuItemsAfter = 0x15e7f0, kUiDone = 0x15e7f8, kSoundReady = 0x15e804, kSynced = 0x15e810, kMicrocodeSent = 0x15e850, kCommandLineLevel = 0x15e894, kLevelNamed = 0x15e8bc, kAiChosen = 0x15e8c8, kRtStateReady = 0x15e8d0, kGameBooted = 0x15e8d8, kGameInput = 0x15e8e0, kBeforeDb = 0x15e8e8, kSoundUpdated = 0x15e8f0, kLevelLoaded = 0x15e900, kAfterDb = 0x15e908, kPlayersReady = 0x15e910, kPlayerReady = 0x15e958, kGraphReset = 0x15e984, kPathReset = 0x15e98c, kVu1Ready = 0x15e994, kViewsReady = 0x15e99c, kCodesRestored = 0x15e9e0, kFrameDone = 0x15e9e8, kStatusEvaluated = 0x15e9fc, kBanksUnloaded = 0x15ea20, kShutDown = 0x15ea28, kFrontEnd = 0x15e780, kPlayerLoop = 0x15e948, kFrameLoop = 0x15e9c0, kGameLoop = 0x15e870, kChosenLevel = 0x15e89c, kSetUpGame = 0x15e8c0, kPlayerInit = 0x15e94c, kResetGraph = 0x15e970, kShutdown = 0x15ea18
    };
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
    call.leave(soundOffset, 0x10000);
    call.leave(s6, 0x10000);
    call.leave64(s6, call.reg64(s6) | 0x8000ull);
    call.leave64(soundOffset, call.reg64(soundOffset) | 0xa0b0ull);
    as<MainFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.callGuest(8, kMain, kInitialised)) return;
initialised:
    call.leave(a0, 0x250000);
    call.leave(a1, 0x410000);
    call.leave(t8, call.reg(a0) + 0x7b50); // shellGame
    call.leave(v0, 0x10000);
    call.leave(a0, 0x420000);
    call.leave(t7, call.reg(a1) - 0x4340); // shellInfo
    call.leave(a0, call.reg(a0) + 0x6720); // shellInteractives
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t7) + call.reg(v0));
    sdata->interactives = call.reg(a0);
    call.leave(a2, 0x20);
    element<&ShellInfo::playerTeam>(call.reg(v0) + 0x232c) = call.reg(fp);
    element<&ShellInfo::playerCar>(call.reg(v0) + 0x1da4) = call.reg(a2);
    call.leave(a0, 0x10000000);
    call.leave(v1, 0x1a0000);
    as<MainFrame>(call.sp())->d0TadrAddress = call.reg(a0);
    call.leave(t2, 0x40);
    call.leave(t3, 0x60);
    call.leave(t4, 0xa0);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a3, 0x80);
    call.leave(t0, 0xc0);
    call.leave(t1, 5);
    call.leave(v1, call.reg(t8) + call.reg(v1));
    element<&ShellInfo::aiCar>(call.reg(v0) + 0x1db4) = call.reg(t2);
    call.leave(t6, 0xe10);
    element<&ShellInfo::aiCar>(call.reg(v0) + 0x1db8) = call.reg(t3);
    call.leave(a1, 0x430000);
    element<&ShellInfo::aiCar>(call.reg(v0) + 0x1dbc) = call.reg(a3);
    call.leave(t5, 3);
    element<&ShellInfo::aiCar>(call.reg(v0) + 0x1dc0) = call.reg(t4);
    call.leave(a1, call.reg(a1) - 0x58c0); // shellDestructibles
    element<&ShellInfo::aiCar>(call.reg(v0) + 0x1dc4) = call.reg(t0);
    fieldAt<&ShellInfo::numAiCars>(call.reg(v0) + 0x2368) = call.reg(t1);
    fieldAt<&TheGame::mono>(call.reg(v1) + 0x6668) = 0;
    fieldAt<&ShellInfo::timeLimitA>(call.reg(v0) + 0x231c) = call.reg(t6);
    sdata->destructibles = call.reg(a1);
    call.leave(a0, as<MainFrame>(call.sp())->d0TadrAddress);
    sdata->game = call.reg(t8);
    call.leave64(a0, call.reg64(a0) | 0x8030ull);
    sdata->shell = call.reg(t7);
    as<MainFrame>(call.sp())->d0TadrAddress = call.reg(a0);
    fieldAt<&ShellInfo::livesPerTeam>(call.reg(v0) + 0x2314) = call.reg(t5);
    element<&ShellInfo::playerCar>(call.reg(v0) + 0x1da8) = call.reg(t2);
    element<&ShellInfo::playerCar>(call.reg(v0) + 0x1dac) = call.reg(t3);
    element<&ShellInfo::playerCar>(call.reg(v0) + 0x1db0) = call.reg(t4);
    fieldAt<&TheGame::difficulty>(call.reg(v1) + 0x6654) = call.reg(fp);
    element<&TheGame::controls>(call.reg(v1) + 0x6658) = 0;
    element<&TheGame::controls>(call.reg(v1) + 0x665c) = 0;
    element<&TheGame::controls>(call.reg(v1) + 0x6660) = 0;
    element<&TheGame::controls>(call.reg(v1) + 0x6664) = 0;
    element<&ShellInfo::vibration>(call.reg(v0) + 0x2178) = call.reg(fp);
    element<&ShellInfo::vibration>(call.reg(v0) + 0x217c) = call.reg(fp);
    element<&ShellInfo::vibration>(call.reg(v0) + 0x2180) = call.reg(fp);
    element<&ShellInfo::vibration>(call.reg(v0) + 0x2184) = call.reg(fp);
    fieldAt<&ShellInfo::fourPlayerDmMode>(call.reg(v0) + 0x230c) = 0;
    fieldAt<&ShellInfo::killsToWin>(call.reg(v0) + 0x2310) = call.reg(t5);
    fieldAt<&ShellInfo::timeLimitB>(call.reg(v0) + 0x2318) = call.reg(t6);
    element<&ShellInfo::playerTeam>(call.reg(v0) + 0x2320) = 0;
    element<&ShellInfo::playerTeam>(call.reg(v0) + 0x2324) = 0;
    element<&ShellInfo::playerTeam>(call.reg(v0) + 0x2328) = call.reg(fp);
    if (call.callGuest(8, kFileInitializeCd, kCdReady)) return;
cdReady:
    if (call.callGuest(8, kInputInit, kInputReady))
        return;
inputReady:
    if (call.callGuest(8, kSndStartSoundSystem, kSoundStarted))
        return;
soundStarted:
    call.leave(a0, 3);
    call.leave(a1, 3);
    if (call.callGuest(8, kSndSetReverbType, kReverbSet)) return;
reverbSet:
    call.leave(a0, 6);
    call.leave(a1, 0x400);
    if (call.callGuest(8, kSndSetMasterVolume, kVolumeSet)) return;
volumeSet:
    if (call.callGuest(8, kHierSetDmaIntHandler, kDmaHandlerSet))
        return;
dmaHandlerSet:
    call.leave(v1, 0x230000);
    call.leave(v0, 0xfff0000);
    call.leave(v1, call.reg(v1) + 0x4060);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) & call.reg64(v0));
    as<MainFrame>(call.sp())->vu0CodeAddress = call.reg(v1);
    call.leave(a0, sdata->shell);
frontEnd:
    call.leave(fp, 1);
    if (call.callGuest(8, kResetMultiPlayerGameStats, kMpStatsReset)) return;
mpStatsReset:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kResetShellStats, kStatsReset)) return;
statsReset:
    call.leave(a0, sdata->shell);
    call.leave(v0, call.reg(a0) + call.reg(s6));
    fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384) = call.reg(fp);
    if (call.callGuest(8, kResetShellOptions, kOptionsReset)) return;
optionsReset:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, sdata->shell);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v0, 9);
    call.leave(a1, call.reg(a0) + call.reg(s6));
    fieldAt<&ShellInfo::gameMode>(call.reg(a1) + 0x235c) = call.reg(v0);
    fieldAt<&TheGame::gameMode>(call.reg(v1) + 0x6650) = call.reg(v0);
    if (call.callGuest(8, kBootInitUi, kUiBooted)) return;
uiBooted:
    call.leave(a0, 0);
    if (call.callGuest(8, kInputSetInputMode, kShellInput)) return;
shellInput:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kInitBeforeUiDbLoad, kBeforeUiDb)) return;
beforeUiDb:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kInitMenuItemsBefore, kMenuItemsBefore)) return;
menuItemsBefore:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kLoadUiDB, kUiDbLoaded)) return;
uiDbLoaded:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kInitMenuItemsAfter, kMenuItemsAfter)) return;
menuItemsAfter:
    if (call.callGuest(8, kUiMain, kUiDone))
        return;
uiDone:
    call.leave(a0, sdata->shell);
    call.leave(a0, call.reg(a0) + call.reg(soundOffset));
    if (call.callGuest(8, kInitSound, kSoundReady)) return;
soundReady:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(v1, 0x10000000);
    call.leave(a1, 0x10000000);
    call.leave64(v1, call.reg64(v1) | 0x8020ull);
    call.leave64(a1, call.reg64(a1) | 0xe010ull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x15e820))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D0_QWC
    call.leave(a0, 0x10000000);
    call.leave(v1, as<MainFrame>(call.sp())->d0TadrAddress);
    call.leave64(a0, call.reg64(a0) | 0x8000ull);
    call.leave(v0, as<MainFrame>(call.sp())->vu0CodeAddress);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x15e834))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(v0)); // D0_TADR (address from the stack word)
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x15e838))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(a1), call.reg(fp)); // D_STAT
    call.leave(v0, 0x145);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x15e840))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v0)); // D0_CHCR
    call.leave(a1, 0);
    call.leave(a0, 0);
    if (call.callGuest(8, kSceGsSyncPath, kMicrocodeSent)) return;
microcodeSent:
    call.leave(t7, sdata->shell);
    call.leave(v0, call.reg(t7) + call.reg(s6));
    call.leave(v1, fieldAt<&ShellInfo::stayInGame>(call.reg(v0) + 0x2384));
    call.leave(a0, sdata->shell);
    if (call.reg64(v1) == 0) { if (call.checkpoint(32, kFrontEnd)) { return; } goto frontEnd; }
    call.leave(s3, 0x10000);
    call.leave64(s3, call.reg64(s3) | 0x8000ull);
    call.leave(a0, call.reg(t7) + call.reg(s3));
gameLoop:
    call.leave(v0, 1);
    call.leave(v1, sdata->commandLineLevelSelected);
    fieldAt<&ShellInfo::gameRunning>(call.reg(a0) + 0x2380) = call.reg(v0);
    if (call.reg64(v1) == 0)
        goto chosenLevel;
    call.leave(v1, 0x230000);
    call.leave(v0, 0x420000);
    call.leave(a0, call.reg(v1) + 0x53e0); // resetObj
    call.leave(a1, call.reg(v0) + 0x6608);
    if (call.callGuest(8, kSetFileName, kCommandLineLevel)) return;
commandLineLevel:
    call.leave(a0, sdata->shell);
    goto setUpGame;
chosenLevel:
    call.leave(a1, fieldAt<&ShellInfo::level>(call.reg(a0) + 0x2354));
    call.leave(v1, 0x420000);
    call.leave(v0, call.reg(v1) + 0x6070); // levelName
    call.leave(v1, 0x230000);
    call.leave(a1, call.reg(a1) << 4);
    call.leave(a0, call.reg(v1) + 0x53e0); // resetObj
    call.leave(a1, call.reg(a1) + call.reg(v0));
    if (call.callGuest(8, kSetFileName, kLevelNamed)) return;
levelNamed:
    call.leave(a0, sdata->shell);
setUpGame:
    call.leave(s2, 0);
    if (call.callGuest(8, kSelectAICars, kAiChosen)) return;
aiChosen:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kInitRTState, kRtStateReady)) return;
rtStateReady:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kBootInitGame, kGameBooted)) return;
gameBooted:
    call.leave(a0, 1);
    if (call.callGuest(8, kInputSetInputMode, kGameInput)) return;
gameInput:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitBeforeDbLoad, kBeforeDb)) return;
beforeDb:
    if (call.callGuest(8, kSoundUpdate, kSoundUpdated))
        return;
soundUpdated:
    call.leave(a0, sdata->shell);
    call.move(a1, fp);
    call.leave(fp, 0);
    if (call.callGuest(8, kLoadLevelFiles, kLevelLoaded)) return;
levelLoaded:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitAfterDbLoad, kAfterDb)) return;
afterDb:
    call.leave(a0, sdata->shell);
    if (call.callGuest(8, kInitPlayers, kPlayersReady)) return;
playersReady:
    call.leave(t8, sdata->game);
    call.leave(v0, 0x1b0000);
    call.leave(v1, sdata->shell);
    call.leave(v0, call.reg(t8) + call.reg(v0));
    fieldAt<&TheGame::levelLoading>(call.reg(v0) + 0x3ff4) = 0;
    call.leave(v1, call.reg(v1) + call.reg(s3));
    call.leave(v0, fieldAt<&ShellInfo::numPlayers>(call.reg(v1) + 0x2360));
    call.leave(s1, 0x10000);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto resetGraph;
    call.leave(s0, 0x1a0000);
    call.leave64(s1, call.reg64(s1) | 0x8000ull);
    call.leave64(s0, call.reg64(s0) | 0xbe50ull);
    goto playerInit;
playerLoop:
    call.leave(t8, sdata->game);
playerInit:
    call.leave(a0, call.reg(t8) + call.reg(s0));
    call.leave(s2, call.reg(s2) + 1);
    if (call.callGuest(8, kInitAfterDbLoad2, kPlayerReady)) return;
playerReady:
    call.leave(v0, sdata->shell);
    call.leave(v0, call.reg(v0) + call.reg(s1));
    call.leave(v1, fieldAt<&ShellInfo::numPlayers>(call.reg(v0) + 0x2360));
    call.leave(v1, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v1)));
    call.leave(s0, call.reg(s0) + 0xa00);
    if (call.reg64(v1) != 0) { if (call.checkpoint(32, kPlayerLoop)) { return; } goto playerLoop; }
resetGraph:
    call.leave(a0, 0);
    call.leave(a1, 1);
    call.leave(a2, 2);
    call.leave(a3, 1);
    if (call.callGuest(8, kSceGsResetGraph, kGraphReset)) return;
graphReset:
    call.leave(s2, 1);
    if (call.callGuest(8, kSceGsResetPath, kPathReset)) return;
pathReset:
    call.leave(s1, 0);
    if (call.callGuest(8, kHierSetVu1Regs, kVu1Ready)) return;
vu1Ready:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kGameReestablishViews, kViewsReady)) return;
viewsReady:
    call.leave(t7, sdata->shell);
    call.leave(v0, call.reg(t7) + call.reg(s3));
    call.leave(v1, fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380));
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, call.reg(t7) + call.reg(soundOffset));
        goto shutdown;
    }
    call.leave(s0, 0x10000);
    call.leave(s5, 2);
    call.leave(s4, 6);
    call.leave64(s0, call.reg64(s0) | 0x8000ull);
frameLoop:
    if (call.reg64(s2) != 0)
        goto codesRestored;
    if (call.reg64(s1) == call.reg64(s5))
        goto codesRestored;
    if (call.reg64(s1) == call.reg64(s4))
        goto codesRestored;
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kRestorePlayerCodes, kCodesRestored)) return;
codesRestored:
    call.move(a0, s2);
    if (call.callGuest(8, kRtMain, kFrameDone)) return;
frameDone:
    call.leave(s2, 0);
    call.move(s1, v0);
    call.leave(a0, sdata->shell);
    call.move(a1, s1);
    if (call.callGuest(8, kEvaluateGameStatus, kStatusEvaluated)) return;
statusEvaluated:
    call.leave(t7, sdata->shell);
    call.leave(v0, call.reg(t7) + call.reg(s0));
    call.leave(v1, fieldAt<&ShellInfo::gameRunning>(call.reg(v0) + 0x2380));
    if (call.reg64(v1) != 0) { if (call.checkpoint(32, kFrameLoop)) { return; } goto frameLoop; }
    call.leave(v0, call.reg(t7) + call.reg(s3));
    call.leave(a0, call.reg(t7) + call.reg(soundOffset));
shutdown:
    // type: v0 ShellInfo 0x18000
    call.leave(a1, fieldAt<&ShellInfo::previousLevel>(call.reg(v0) + 0x2358));
    if (call.callGuest(8, kUnloadRTSoundBanks, kBanksUnloaded)) return;
banksUnloaded:
    if (call.callGuest(8, kRtShutdown, kShutDown))
        return;
shutDown:
    call.leave(v0, sdata->shell);
    call.move(t7, v0);
    call.leave(v1, call.reg(t7) + call.reg(s3));
    // type: v1 ShellInfo 0x18000
    call.leave(v0, fieldAt<&ShellInfo::stayInGame>(call.reg(v1) + 0x2384));
    if (call.reg64(v0) != 0) { call.leave(a0, call.reg(t7) + call.reg(s3)); if (call.checkpoint(32, kGameLoop)) { return; } goto gameLoop; }
    call.leave(a0, sdata->shell);
    if (call.checkpoint(32, kFrontEnd)) return;
    goto frontEnd;
}
TMB_RESUMES(0x15e5f8, 0x15e63cu, 0x15e734u, 0x15e73cu, 0x15e744u, 0x15e750u, 0x15e75cu, 0x15e764u, 0x15e780u, 0x15e788u, 0x15e790u, 0x15e7a0u, 0x15e7c8u, 0x15e7d0u, 0x15e7d8u, 0x15e7e0u, 0x15e7e8u, 0x15e7f0u, 0x15e7f8u, 0x15e804u, 0x15e810u, 0x15e850u, 0x15e870u, 0x15e894u, 0x15e89cu, 0x15e8bcu, 0x15e8c0u, 0x15e8c8u, 0x15e8d0u, 0x15e8d8u, 0x15e8e0u, 0x15e8e8u, 0x15e8f0u, 0x15e900u, 0x15e908u, 0x15e910u, 0x15e948u, 0x15e94cu, 0x15e958u, 0x15e970u, 0x15e984u, 0x15e98cu, 0x15e994u, 0x15e99cu, 0x15e9c0u, 0x15e9e0u, 0x15e9e8u, 0x15e9fcu, 0x15ea18u, 0x15ea20u, 0x15ea28u);
TMB_WAITS(0x15e5f8);
