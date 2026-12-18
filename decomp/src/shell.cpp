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
