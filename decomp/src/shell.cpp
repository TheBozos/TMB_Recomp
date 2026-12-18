// TMB decompilation: shell, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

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
        call.leave(a0, base);
        call.leave(a1, kOther);
        const uint64_t mode = static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(base + 0x235c))) ^ 9;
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
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (call.callGuest(8, kInitPlayerLives, kLives))
            return;
    }
    const uint32_t game = call.read<uint32_t>(sym::game);
    const uint32_t shell = call.reg(s0) + 0x18000;
    const uint32_t high = game + 0x1b0000, low = game + 0x1a8000;
    const uint32_t mode = call.read<uint32_t>(shell + 0x2354);
    f[12] = call.read<uint32_t>(shell + 0x2174);
    call.write<uint32_t>(high + 0x3db0, mode);
    const uint32_t word = call.read<uint32_t>(shell + 0x235c);
    call.write<uint32_t>(low + 0x6650, word);
    const uint32_t other = call.read<uint32_t>(shell + 0x2360);
    call.write<uint32_t>(high + 0x3db8, other);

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
        call.leave(a0, call.read<uint32_t>(sym::game));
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
        call.leave(a1, call.read<uint32_t>(sym::commandLineLevelSelected));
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
        const uint32_t camera = call.read<uint32_t>(sym::game) + call.reg(s0);
        call.leave(v0, 1);
        call.leave(a0, camera);
        call.write<uint32_t>(camera + 0x43e0, 1);
        if (call.callGuest(8, kCameraInit, kCamera))
            return;
        [[fallthrough]];
    }
    case kCamera:
        break;
    default:
        return;
    }
    call.leave(a0, call.read<uint32_t>(sym::game) + call.reg(s0));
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
    const uint32_t count = base + kCounts + (group << 2);
    const uint32_t slotRow = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, slot, 0x30));
    const int32_t inGroup = call.read<int32_t>(count);
    const uint32_t groupRow = static_cast<uint32_t>(bozo::mult(ctx->hi1, ctx->lo1, group, 0x3c0));
    const uint32_t groupNodes = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, group, 0x50));
    call.write<uint32_t>(count, static_cast<uint32_t>(inGroup + 1));
    const uint32_t total = call.read<uint32_t>(base + kTotal) + 1;
    const uint32_t entry = self + (slotRow + groupRow);
    const uint32_t node = self + ((slot << 2) + groupNodes);
    call.write<uint32_t>(node, call.reg(t4));
    call.write<uint32_t>(base + kTotal, total);
    call.write<uint32_t>(entry + kEntries, call.reg(t3));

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
        f[0] = call.read<uint32_t>(position);
        const uint32_t entry = call.reg(s3) + (row + kEntries) + column;
        call.leave(s0, entry);
        const uint32_t object = call.read<uint32_t>(entry + 0x20);
        call.leave(v0, object);
        call.write<uint32_t>(object + 0x10, f[0]);
        call.leave(a0, object + 0x20);
        f[0] = call.read<uint32_t>(position + 4);
        call.write<uint32_t>(object + 0x14, f[0]);
        f[1] = call.read<uint32_t>(position + 8);
        call.write<uint32_t>(object + 0x60, 0);
        call.write<uint32_t>(object + 0x18, f[1]);
        call.write<uint32_t>(object + 0x64, 0);
        call.write<uint32_t>(object + 0x68, 0);
        if (call.callGuest(8, kUnitMatrix, kUnit))
            return;
        [[fallthrough]];
    }
    case kUnit:
    {
        const uint32_t nodes = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, call.reg(s2), 0x50));
        call.leave(v1, nodes);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20));
        call.leave(v0, call.reg(s3) + ((call.reg(s1) << 2) + nodes));
        call.leave(a1, call.read<uint32_t>(call.reg(v0)));
        if (call.callGuest(8, kSetEpNode, kNode))
            return;
        [[fallthrough]];
    }
    case kNode:
    {
        const uint32_t object = call.read<uint32_t>(call.reg(s0) + 0x20);
        call.leave(v1, object);
        call.leave(v0, 1);
        finish();
        call.write<uint8_t>(object + 0xc, 1);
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
        call.write<uint32_t>(call.reg(v0) + 0x2370, value);
    };
    if (call.from == kFirstTwo)
        goto firstTwo;
    if (call.from != 0)
        return;
    {
        call.move(a1, a0);
        call.leave(a0, call.reg(a1) + kShellPart);
        const uint32_t part = call.reg(a0);
        call.leave(v0, call.read<int32_t>(part + 0x2360) < 3 ? 1 : 0);
        if (call.reg64(v0) == 0)
        {
            call.leave(v1, call.read<uint32_t>(part + 0x230c));
            call.leave(v0, 1);
            if (call.reg(v1) == 1)
            {
                call.leave(v1, call.read<uint32_t>(part + 0x2314));
                call.leave(v0, 0xffffffff);
                call.write<uint32_t>(part + 0x2350, call.reg(v0));
                for (uint32_t offset : {0x237cu, 0x2370u, 0x2374u, 0x2378u})
                    call.write<uint32_t>(part + offset, call.reg(v1));
                return;
            }
        }
        call.leave(v0, call.reg(a1) + kShellPart);
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x235c));
        call.leave(v1, call.reg64(a0) < 9 ? 1 : 0);
        call.leave(v0, 0x4e0000);
        if (call.reg64(v1) == 0)
            return;
        call.leave(v1, (call.reg(a0) << 2) + kTable);
        call.leave(v0, kTable);
        call.leave(a0, call.read<uint32_t>(call.reg(v1)));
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
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x238c));
            if (call.checkpoint(32, kFirstTwo))
                return;
            goto firstTwo;
        default:
            call.jumpGuest(target);
            return;
        }
    }
firstTwo:
    call.write<uint32_t>(call.reg(v0) + 0x2374, call.reg(v1));
    call.write<uint32_t>(call.reg(v0) + 0x2370, call.reg(v1));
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
        call.leave(a1, call.read<uint32_t>(sym::game) + kCamera);
        return call.read<uint32_t>(call.reg(a1));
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
            const uint32_t left = call.read<uint32_t>(call.reg(s0) + 0x2370);
            call.leave(a0, cameraView());
            call.leave(v0, 6);
            call.leave(v1, left - 1);
            call.write<uint32_t>(call.reg(s0) + 0x2370, call.reg(v1));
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
            call.write<uint32_t>(call.reg(v0) + 0x2384, 0);
            call.write<uint32_t>(call.reg(v0) + 0x2380, 0);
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
        call.leave(v1, call.read<uint32_t>(part + 0x235c));
        call.leave(v0, 4);
        call.leave(v0, call.read<uint32_t>(part + (call.reg(v1) == 4 ? 0x2378 : 0x2370)));
        call.leave(a1, call.read<uint32_t>(sym::game));
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            return dialog(1);
        call.leave(v0, call.reg(a1) + 0x1b0000);
        call.leave(v1, kVehicleSize);
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x3dd4));
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), call.reg(v1)));
        call.leave(a0, call.reg(v0) + call.reg(a1));
        if (call.callGuest(8, kPlayerInit, kRestarted))
            return;
    }
restarted:
    call.leave(v1, 1);
    call.leave(v0, call.reg(s1) + kShellPart);
    call.write<uint32_t>(call.reg(v0) + 0x2380, 1);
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
        call.write<uint32_t>(call.reg(v0) + 0x1da0, 0);
        call.leave(t0, 1);
        call.leave(t7, call.reg(v0) + 0x1be4);
        call.leave(t6, call.reg(v0) + 0x1a50);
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
    call.write<uint32_t>(call.reg(v1), call.reg(t0));
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(s1) + 0x1e00);
    call.leave(v0, kItems - 1);
item:
    {
        const uint32_t own = call.reg(a0), fixed = call.reg(v1);
        call.write<uint32_t>(call.reg(a2), 0);
        call.write<uint32_t>(own + 0x1f90, 0);
        call.write<uint32_t>(own + 0x1fb0, 0);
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
    call.write<uint32_t>(call.reg(v1) + 0x1fb0, call.reg(v0));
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
        call.leave(v0, call.read<uint32_t>(sym::commandLineLevelSelected));
    else if (call.from != 0)
        return;
    else
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + kShellPart);
        const uint32_t part = call.reg(a0);
        call.leave(v1, call.read<uint32_t>(part + 0x235c));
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
                call.write<uint32_t>(part + 0x2360, 0);
                call.write<uint32_t>(part + 0x2368, 4);
                call.leave(a1, 0);
                call.move(a0, s0);
                call.leave(a2, 4);
                select = true;
            }
            else
            {
                call.leave(v0, call.read<uint32_t>(part + 0x2354));
                call.leave(v0, part + (call.reg(v0) << 2));
                call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x1ddc));
                if (type == 4)
                    call.leave(v1, call.reg(v1) - 1);
                call.write<uint32_t>(part + 0x2368, call.reg(v1));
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
                call.leave(v0, call.read<uint32_t>(sym::commandLineLevelSelected));
            }
            else
                call.leave(v0, call.read<uint32_t>(sym::commandLineLevelSelected));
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
                call.leave(v0, call.read<uint32_t>(part + 0x1db4));
                call.write<uint32_t>(part + 0x2360, 2);
                call.write<uint32_t>(part + 0x1da8, call.reg(v0));
                call.write<uint32_t>(part + 0x2368, 0);
                call.write<uint32_t>(part + 0x1da4, call.reg(v0));
            }
            else if (type == 6)
                call.write<uint32_t>(part + 0x2368, 0);
            else if (!matched && type == 8)
            {
                call.write<uint32_t>(part + 0x2360, 4);
                call.write<uint32_t>(part + 0x2368, 0);
            }
            call.leave(v0, call.read<uint32_t>(sym::commandLineLevelSelected));
        }
    }
    call.leave(a0, 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.reg(s0) + kShellPart);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x235c));
        if (call.reg(v1) != 4)
            call.write<uint32_t>(call.reg(v0) + 0x2368, 0);
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x15ea48, 0x15eb30u);
