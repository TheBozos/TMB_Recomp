// TMB decompilation: uimemcard. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// UiMemCard: the memory card screens. Fields these routines use (offsets in the object): +0x0 the screen's state,
// +0x4 the save kind, +0x8 a member-function pointer (+0xa its index, -1 for a plain function; +0xc the function), the
// ten 8-byte entries +0x8..+0x58, +0xa8 the selection, +0xac flags, +0xb0 the save's size, +0xb4 the card's room,
// +0xb8/+0xbc the selection count and its current value, +0x110 set in attract mode, +0x114 the interrupt state,
// +0x11c the text's line height, +0x128/+0x12c the text's x/y, +0x144, +0x148 the slot's name ("MEMORY CARD SLOT 1"),
// +0x168 the button prompt's text, +0x1e8 cleared with it, +0x1ec set once the vsync callback is installed.
// The TwistedMemoryCard lives at shell + 0x19e48.
namespace
{
    enum : uint32_t
    {
        memo_kCard = 0x19e48, // shell + this: the TwistedMemoryCard

        memo_kStrcpy = 0x21dcd0,
        memo_kSprintf = 0x21d6f0,
        memo_kMemset = 0x21d0b8,
        memo_kSetFlipBufActive = 0x12acc8,     // setFlipBufActive(bool)
        memo_kSetFlipOddEven = 0x12ad08,       // setFlipOddEven(int)
        memo_kFlipBufferCB = 0x12ad48,         // iFlipBufferCB(int)
        memo_kOverlaysGetOddEven = 0x168150,   // shellOverlaysGetOddEven(void)
        memo_kGsSyncVCallback = 0x204a68,      // sceGsSyncVCallback
        memo_kGsSyncPath = 0x203c18,           // sceGsSyncPath
        memo_kParticleDraw = 0x1e9540,         // particleDraw(int)
        memo_kFontDmaFontData = 0x1c3fb8,      // fontDmaFontData(void)
        memo_kFontSetCursor = 0x1c47b8,        // fontSetCursorAtSubPixel(int, int, int)
        memo_kFontPrintCentered = 0x1c4568,    // fontSpritePrintCentered(int, char *)
        memo_kFontPrintCenteredXY = 0x1c44d8,  // fontSpritePrintCenteredXY(int, int, int, char *)
        memo_kUiSetPov = 0x19e2d8,             // uiSetPov(int, bool)
        memo_kHierSetSwitch = 0x1d4ff8,        // hierSetSwitch(_hierswitch *, int)
        memo_kGetCardInfo = 0x1dcfe0,          // MemoryCard::getCardInfo(int *)
        memo_kTwistedPrep = 0x18bd20,          // TwistedMemoryCard::prep(void)
        memo_kTwistedDirExists = 0x18bd68,     // TwistedMemoryCard::doesTwistedDirectoryExist(_MCStatus &)
        memo_kGlobalExists = 0x18bef8,         // TwistedMemoryCard::doesGlobalDataExist(void)
        memo_kCoopExists = 0x18bf98,           // TwistedMemoryCard::doesCoopSaveExist(void)
        memo_kReset = 0x19e388,                // UiMemCard::reset(bool)
        memo_kPrep = 0x19edd0,                 // UiMemCard::prep(void)
        memo_kTextSize = 0x19f118,             // UiMemCard::textSize(bool, bool, bool)
        memo_kCalcCurSaveSize = 0x19f408,      // UiMemCard::calcCurSaveSize(void)
        memo_kFinishShellLoop = 0x19f790,      // finishShellLoop(void)
        memo_kPrintSavedGameList = 0x1a3230,   // UiMemCard::printSavedGameList(bool &, TmCoopMemCardData *, ...)
        memo_kSetButtonPrompt = 0x1a3b68,      // UiMemCard::setButtonPrompt(char const *)
        memo_kChooseToSave = 0x1a3040,         // UiMemCard::chooseToSave(void)
    };
    // "X BUTTON - RETRY     ' BUTTON - CANCEL": the error screens' button prompt.
    constexpr uint32_t memo_kRetryPrompt = 0x4f0e00;
}

// void UiMemCard::disableInterupt(void): setFlipBufActive(false), jumped to.
TMB_ROUTINE(0x19f960, "disableInterupt__9UiMemCard", calls, none)
{
    enum
    {
        a0 = 4
    };
    call.leave(a0, 0);
    call.jumpGuest(memo_kSetFlipBufActive);
}
TMB_WAITS(0x19f960);

// void UiMemCard::setMaxSelect(int count): +0xb8 = count; the current selection (+0xbc) kept below it (set to count
// unless it is less).
TMB_ROUTINE(0x1a3b50, "setMaxSelect__9UiMemCardi", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a1 = 5
    };
    const uint32_t self = call.arg(0);
    const int32_t current = call.read<int32_t>(self + 0xbc);
    call.write<uint32_t>(self + 0xb8, call.arg(1));
    const bool below = static_cast<int64_t>(current) < static_cast<int64_t>(call.arg64(1));
    call.leave(v1, below);
    if (below)
        call.leave(v0, current);
    else
        call.move(v0, a1);
    call.write<uint32_t>(self + 0xbc, call.reg(v0));
}

// void UiMemCard::setButtonPrompt(char const *text): the text copied to +0x168 (strcpy), +0x1e8 cleared. s0 this.
TMB_ROUTINE(0x1a3b68, "setButtonPrompt__9UiMemCardPCc", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kCopied = 0x1a3b80;
    if (call.from != kCopied)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + 0x168);
        if (call.callGuest(8, memo_kStrcpy, kCopied))
            return;
    }
    call.write<uint32_t>(call.reg(s0) + 0x1e8, 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1a3b68, 0x1a3b80u);

// UiMemCard::UiMemCard(void): reset(true); returns this. s0 this.
TMB_ROUTINE(0x19e358, "__9UiMemCard", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kReset = 0x19e370;
    if (call.from != kReset)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a1, 1);
        call.move(s0, a0);
        if (call.callGuest(8, memo_kReset, kReset))
            return;
    }
    call.move(v0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19e358, 0x19e370u);
TMB_WAITS(0x19e358);

// void UiMemCard::prep(void): +0x120 and +0x140 cleared, the card's prep and getCardInfo(0), +0xf0 cleared, then
// calcCurSaveSize (jumped to). s0 memo_kCard, s1 this.
TMB_ROUTINE(0x19edd0, "prep__9UiMemCard", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kPrepped = 0x19ee00, kInfo = 0x19ee10
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        call.leave(s0, memo_kCard);
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.write<uint32_t>(call.reg(s1) + 0x120, 0);
        call.write<uint32_t>(call.reg(s1) + 0x140, 0);
        call.leave(a0, shell + memo_kCard);
        if (call.callGuest(8, memo_kTwistedPrep, kPrepped))
            return;
        [[fallthrough]];
    }
    case kPrepped:
        call.leave(a1, 0);
        call.leave(a0, call.read<uint32_t>(sym::shell) + call.reg(s0));
        if (call.callGuest(8, memo_kGetCardInfo, kInfo))
            return;
        [[fallthrough]];
    case kInfo:
        break;
    default:
        return;
    }
    call.write<uint32_t>(call.reg(s1) + 0xf0, 0);
    call.move(a0, s1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(memo_kCalcCurSaveSize);
}
TMB_RESUMES(0x19edd0, 0x19ee00u, 0x19ee10u);
TMB_WAITS(0x19edd0);

// void UiMemCard::startInterupt(void): unless +0x114 is 0: setFlipBufActive(true), setFlipOddEven(the overlays'
// odd/even ^ 1), the vsync callback iFlipBufferCB installed once (+0x1ec), particleDraw(0), sceGsSyncPath(0, 0),
// fontDmaFontData, sceGsSyncPath(0, 0), then finishShellLoop (jumped to). s0 this.
TMB_ROUTINE(0x19f8c8, "startInterupt__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kActive = 0x19f8ec, kOddEven = 0x19f8f4, kFlip = 0x19f8fc, kCallback = 0x19f910, kParticles = 0x19f920,
        kSynced = 0x19f92c, kFont = 0x19f934, kSyncedAgain = 0x19f940
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(v0, call.read<int32_t>(call.reg(s0) + 0x114));
        if (call.reg64(v0) == 0)
        {
            call.close64(0x20, {{ra, 0x10}, {s0, 0}});
            return;
        }
        call.leave(a0, 1);
        if (call.callGuest(8, memo_kSetFlipBufActive, kActive))
            return;
        [[fallthrough]];
    case kActive:
        if (call.callGuest(8, memo_kOverlaysGetOddEven, kOddEven))
            return;
        [[fallthrough]];
    case kOddEven:
        call.leave64(a0, call.reg64(v0) ^ 1);
        if (call.callGuest(8, memo_kSetFlipOddEven, kFlip))
            return;
        [[fallthrough]];
    case kFlip:
        call.leave(v0, call.read<int32_t>(call.reg(s0) + 0x1ec));
        call.leave(a0, 0x130000);
        if (call.reg64(v0) == 0)
        {
            call.leave(a0, memo_kFlipBufferCB);
            if (call.callGuest(8, memo_kGsSyncVCallback, kCallback))
                return;
            goto installed;
        }
        goto particles;
    case kCallback:
    installed:
        call.leave(v1, 1);
        call.write<uint32_t>(call.reg(s0) + 0x1ec, 1);
    particles:
        call.leave(a0, 0);
        if (call.callGuest(8, memo_kParticleDraw, kParticles))
            return;
        [[fallthrough]];
    case kParticles:
        call.leave(a0, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, memo_kGsSyncPath, kSynced))
            return;
        [[fallthrough]];
    case kSynced:
        if (call.callGuest(8, memo_kFontDmaFontData, kFont))
            return;
        [[fallthrough]];
    case kFont:
        call.leave(a0, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, memo_kGsSyncPath, kSyncedAgain))
            return;
        [[fallthrough]];
    case kSyncedAgain:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpOriginal(memo_kFinishShellLoop);
}
TMB_RESUMES(0x19f8c8, 0x19f8ecu, 0x19f8f4u, 0x19f8fcu, 0x19f910u, 0x19f920u, 0x19f92cu, 0x19f934u, 0x19f940u);
TMB_WAITS(0x19f8c8);

// void UiMemCard::reset(bool full): the slot's name sprintf'd to +0x148 ("MEMORY CARD SLOT 1"), the screen's fields
// cleared (+0xb4 0x54; +0xb0, +0xcc, +0xc0, +0xdc, +0xe0, +0xd8 -1; +0x10c 1), textSize(true, false, false); when
// full, +0x124 cleared and the ten 8-byte entries at +0x8 cleared (memset). s0 full, then the entry; s1 this, then
// the count left.
TMB_ROUTINE(0x19e388, "reset__9UiMemCardb", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kNamed = 0x19e3b0, kSized = 0x19e44c, kNext = 0x19e460, kCleared = 0x19e470
    };
    constexpr uint32_t kSlotName = 0x4f0cd0;
    bool cleared = false;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.move(s0, a1);
        call.move(s1, a0);
        call.leave(a0, call.reg(s1) + 0x148);
        call.leave(a1, kSlotName);
        if (call.callGuest(8, memo_kSprintf, kNamed))
            return;
        [[fallthrough]];
    case kNamed:
    {
        const uint32_t self = call.reg(s1);
        call.leave(v1, 0xffffffffu);
        call.leave(v0, 1);
        call.leave(t0, 0x54);
        for (uint32_t field : {0x0u, 0xa8u, 0xbcu, 0x108u, 0xf0u, 0x110u, 0xf8u, 0x114u, 0x138u, 0x13cu, 0x140u, 0xfcu,
                               0xd0u, 0xd4u, 0x1ecu, 0x130u, 0xe4u, 0x100u, 0x134u, 0x104u, 0xecu, 0xe8u, 0xf4u})
            call.write<uint32_t>(self + field, 0);
        call.write<uint32_t>(self + 0x10c, 1);
        call.write<uint32_t>(self + 0xb4, 0x54);
        for (uint32_t field : {0xb0u, 0xccu, 0xc0u, 0xdcu, 0xe0u, 0xd8u})
            call.write<uint32_t>(self + field, 0xffffffffu);
        call.move(a0, s1);
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, memo_kTextSize, kSized))
            return;
        [[fallthrough]];
    }
    case kSized:
    {
        const bool full = call.reg64(s0) != 0;
        call.leave(s0, call.reg(s1) + 0x8);
        if (!full)
            goto done;
        call.write<uint32_t>(call.reg(s1) + 0x124, 0);
        call.leave(s1, 9);
        call.move(a0, s0);
        break;
    }
    case kNext:
        break;
    case kCleared:
        cleared = true;
        break;
    default:
        return;
    }
    for (;;)
    {
        if (!cleared)
        {
            call.leave(a1, 0);
            call.leave(a2, 8);
            call.leave(s0, call.reg(s0) + 8);
            if (call.callGuest(8, memo_kMemset, kCleared))
                return;
        }
        cleared = false;
        call.leave(s1, call.reg(s1) - 1);
        call.move(a0, s0);
        if (static_cast<int32_t>(call.reg(s1)) < 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
done:
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19e388, 0x19e3b0u, 0x19e44cu, 0x19e460u, 0x19e470u);
TMB_WAITS(0x19e388);

// void UiMemCard::calcCurSaveSize(void): the save's size (+0xb0): 0 when the card has no Twisted directory
// (doesTwistedDirectoryExist, its status at sp); else 0x4f, 2 more for the global data and 2 more for the coop save
// when they exist, at most 0x52. The save kind (+0x4) is read and compared (with 3, 1, 4) but changes nothing.
// s0 this, s1 memo_kCard.
TMB_ROUTINE(0x19f408, "calcCurSaveSize__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kDirectory = 0x19f438, kGlobal = 0x19f464, kCoop = 0x19f4a0
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s0, 0x10}, {s1, 0x20}, {ra, 0x30}});
        call.leave(a1, call.sp());
        call.move(s0, a0);
        call.leave(s1, memo_kCard);
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.write<uint32_t>(call.reg(s0) + 0xb0, 0);
        call.leave(a0, shell + memo_kCard);
        if (call.callGuest(8, memo_kTwistedDirExists, kDirectory))
            return;
        [[fallthrough]];
    }
    case kDirectory:
    {
        const bool exists = call.reg64(v0) != 0;
        call.leave(v0, 0x4f);
        if (!exists)
            goto done;
        call.leave(a0, call.read<int32_t>(call.reg(s0) + 0x4));
        call.leave(v1, 3);
        call.write<uint32_t>(call.reg(s0) + 0xb0, 0x4f);
        call.leave(a0, call.read<uint32_t>(sym::shell) + call.reg(s1));
        if (call.callGuest(8, memo_kGlobalExists, kGlobal))
            return;
        [[fallthrough]];
    }
    case kGlobal:
    {
        const bool exists = call.reg64(v0) != 0;
        if (exists)
        {
            const uint32_t self = call.reg(s0);
            const uint32_t size = call.read<uint32_t>(self + 0xb0) + 2;
            call.leave(a0, 1);
            call.leave(v1, call.read<int32_t>(self + 0x4));
            call.write<uint32_t>(self + 0xb0, size);
        }
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v0, shell);
        call.leave(a0, shell + memo_kCard);
        if (call.callGuest(8, memo_kCoopExists, kCoop))
            return;
        [[fallthrough]];
    }
    case kCoop:
    {
        const bool exists = call.reg64(v0) != 0;
        const uint32_t self = call.reg(s0);
        call.leave(a0, 4);
        if (exists)
        {
            const uint32_t size = call.read<uint32_t>(self + 0xb0) + 2;
            call.leave(v1, call.read<int32_t>(self + 0x4));
            call.write<uint32_t>(self + 0xb0, size);
        }
        const int32_t size = call.read<int32_t>(self + 0xb0);
        call.leave(a0, 0x52);
        call.leave(v1, size < 83);
        call.leave(v0, size < 83 ? size : 0x52);
        call.write<uint32_t>(self + 0xb0, call.reg(v0));
        break;
    }
    default:
        return;
    }
done:
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x19f408, 0x19f438u, 0x19f464u, 0x19f4a0u);
TMB_WAITS(0x19f408);

// void UiMemCard::selectSaveSlot(void): +0x110 set when the shell's mode (shell + 0x1a35c) is 4; the saved games
// listed (printSavedGameList(this, sp, coopSaveArr_1043, spSaveArr_1044, true); v0 and v1 are set to 1 before it
// when +0x124 is set, a value it does not take). Unless the screen's state (+0x0) is set: when the list's flag (sp) is clear, +0x144 is set, or the
// list answered 0, the selection (+0xbc) goes to +0xf8 (and +0xfc is set when it equals the answer), and the prompt's
// text (+0x168) is emptied. s0 this.
TMB_ROUTINE(0x1a3760, "selectSaveSlot__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    constexpr uint32_t kListed = 0x1a37c8;
    if (call.from != kListed)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        const uint32_t mode = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(v1, mode);
        call.move(s0, a0);
        const uint64_t attract = static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(mode + 0x235c))) ^ 4;
        const int32_t slots = call.read<int32_t>(call.reg(s0) + 0x124);
        call.leave(a0, slots);
        call.leave(v0, attract < 1);
        call.write<uint32_t>(call.reg(s0) + 0x110, attract < 1);
        if (slots != 0)
        {
            call.leave(v1, 1);
            call.leave(v0, 1);
        }
        call.leave(a2, sym::coopSaveArr_1043);
        call.leave(a3, sym::spSaveArr_1044);
        call.move(a0, s0);
        call.leave(a1, call.sp());
        call.leave(t0, 1);
        if (call.callGuest(8, memo_kPrintSavedGameList, kListed))
            return;
    }
    {
        const uint32_t self = call.reg(s0);
        call.move(a0, v0);
        if (call.read<int32_t>(self) != 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        // Left alone when the list's flag is set, +0x144 is clear and the list answered something.
        if (call.read<int32_t>(call.sp()) != 0 && call.read<int32_t>(self + 0x144) == 0 && call.reg64(a0) != 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        const int32_t selection = call.read<int32_t>(self + 0xbc);
        call.leave(v1, selection);
        if (call.reg64(v1) == call.reg64(a0))
            call.write<uint32_t>(self + 0xfc, 1);
        call.write<uint32_t>(self + 0xf8, selection);
        call.leave(v0, 1);
        call.write<uint8_t>(self + 0x168, 0);
    }
done:
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1a3760, 0x1a37c8u);
TMB_WAITS(0x1a3760);

// void UiMemCard::showButtonPrompt(void): with the interrupt state (+0x114) set, textSize(true, false, true) and the
// prompt's text (+0x168) printed centred at (0x140, 0xcf) (fontSpritePrintCenteredXY, jumped to). Else the point of
// view: 0x1d when the prompt is empty; 0x50 with the shell's hierswitch (shell + 0x1e8) at 0 when +0x1e8 is set;
// else 0x50 with the switch at 2 when the selection (+0xa8) is 0 and the screen's handler (+0x8: a plain function,
// index +0xa -1, at +0xc) is chooseToSave; else 0x51 with the switch at 0 (uiSetPov(pov, false), then hierSetSwitch
// jumped to). s0 this.
TMB_ROUTINE(0x19e6f8, "showButtonPrompt__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSized = 0x19e724, kPromptPov = 0x19e778, kSavePov = 0x19e7c8, kPov = 0x19e7ec
    };
    constexpr uint32_t kHierSwitch = 0x1e8; // in the shell
    uint32_t position = 0;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<int32_t>(self + 0x114));
        if (call.reg64(v0) != 0)
        {
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 1);
            if (call.callGuest(8, memo_kTextSize, kSized))
                return;
            goto sized;
        }
        call.leave(v0, call.read<int8_t>(self + 0x168));
        if (call.reg64(v0) == 0)
        {
            call.close64(0x20, {{ra, 0x10}, {s0, 0}});
            call.leave(a0, 0x1d);
            call.leave(a1, 0);
            call.jumpGuest(memo_kUiSetPov);
            return;
        }
        call.leave(v0, call.read<int32_t>(self + 0x1e8));
        if (call.reg64(v0) != 0)
        {
            call.leave(a0, 0x50);
            call.leave(a1, 0);
            if (call.callGuest(8, memo_kUiSetPov, kPromptPov))
                return;
            goto switched;
        }
        call.leave(v0, call.read<int32_t>(self + 0xa8));
        call.leave(a0, 0x51);
        if (call.reg64(v0) == 0)
        {
            call.leave(v1, call.read<int16_t>(self + 0xa));
            call.leave(v0, 0x1a0000);
            if (call.reg64(v1) == 0xffffffffffffffffull)
            {
                call.leave(v1, call.read<int32_t>(self + 0xc));
                call.leave(v0, memo_kChooseToSave);
                if (call.reg64(v1) == call.reg64(v0))
                {
                    call.leave(a0, 0x50);
                    call.leave(a1, 0);
                    if (call.callGuest(8, memo_kUiSetPov, kSavePov))
                        return;
                    position = 2;
                    goto switched;
                }
            }
        }
        call.leave(a1, 0);
        if (call.callGuest(8, memo_kUiSetPov, kPov))
            return;
        goto switched;
    }
    case kSized:
    sized:
        call.leave(a3, call.reg(s0) + 0x168);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0xcf);
        call.jumpOriginal(memo_kFontPrintCenteredXY);
        return;
    case kSavePov:
        position = 2;
        break;
    case kPromptPov:
    case kPov:
        break;
    default:
        return;
    }
switched:
    {
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v0, shell);
        call.leave(a1, position);
        call.leave(a0, call.read<uint32_t>(shell + kHierSwitch));
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(memo_kHierSetSwitch);
    }
}
TMB_RESUMES(0x19e6f8, 0x19e724u, 0x19e778u, 0x19e7c8u, 0x19e7ecu);
TMB_WAITS(0x19e6f8);

// bool UiMemCard::getLevelNames(int level, char *out): the level's two next levels (Shell_m_nextLevelMap, a pair of
// words a level, kept at sp and sp + 4); when either is 0x15 (none), the screen's state (+0x0) is set to 1 and the
// answer is false. Else out gets, by sprintf, "level %d/8" with the first's story number (Shell_m_levelStoryNumMap)
// when +0x110 is set; "%s(%d/8)" with its screen name (Shell_m_levelScreenName, 0x20 bytes a level) and story number
// when both are the same level; else "%s or %s(%d/8)" with both names and the first's story number; true.
// t2 out.
TMB_ROUTINE(0x1a3650, "getLevelNames__9UiMemCardiPc", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, ra = 31
    };
    enum : uint32_t
    {
        kStory = 0x1a36d0, kOne = 0x1a3710, kTwo = 0x1a374c
    };
    constexpr uint32_t kNone = 0x15;
    constexpr uint32_t kLevelFormat = 0x4f1838, kOneFormat = 0x4f1848, kTwoFormat = 0x4f1858;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t self = call.arg(0);
        const uint32_t pair = sym::Shell_m_nextLevelMap + (call.arg(1) << 3);
        call.leave(v1, pair + 4);
        call.leave(a3, call.read<int32_t>(pair + 4));
        call.leave(a1, call.read<int32_t>(pair));
        call.move(t2, a2);
        call.leave(v0, kNone);
        const uint32_t first = call.reg(a1), second = call.reg(a3);
        call.write<uint32_t>(call.sp() + 4, second);
        call.write<uint32_t>(call.sp(), first);
        if (call.reg64(a1) == kNone || call.reg64(a3) == kNone)
        {
            call.leave(v1, 1);
            call.leave(v0, 0);
            call.write<uint32_t>(self, 1);
            break;
        }
        const int32_t story = call.read<int32_t>(self + 0x110);
        const uint32_t storyNum = sym::Shell_m_levelStoryNumMap + (first << 2);
        call.leave(v0, sym::Shell_m_levelStoryNumMap);
        call.leave(v1, storyNum);
        call.move(a0, t2);
        if (story != 0)
        {
            call.leave(a2, call.read<int32_t>(storyNum));
            call.leave(a1, kLevelFormat);
            if (call.callGuest(8, memo_kSprintf, kStory))
                return;
        }
        else if (call.reg64(a1) == call.reg64(a3))
        {
            call.leave(v0, first << 5);
            call.leave(a3, call.read<int32_t>(storyNum));
            call.leave(a2, (first << 5) + sym::Shell_m_levelScreenName);
            call.leave(a1, kOneFormat);
            if (call.callGuest(8, memo_kSprintf, kOne))
                return;
        }
        else
        {
            call.leave(a2, (first << 5) + sym::Shell_m_levelScreenName);
            call.leave(t1, sym::Shell_m_levelScreenName);
            call.leave(a3, (second << 5) + sym::Shell_m_levelScreenName);
            call.leave(t0, call.read<int32_t>(storyNum));
            call.leave(a1, kTwoFormat);
            if (call.callGuest(8, memo_kSprintf, kTwo))
                return;
        }
        call.leave(v0, 1);
        break;
    }
    case kStory:
    case kOne:
    case kTwo:
        call.leave(v0, 1);
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x1a3650, 0x1a36d0u, 0x1a3710u, 0x1a374cu);

// void UiMemCard::cardPulledOutScreen(void): the retry prompt set, flags (+0xac) |= 3, the six lines of
// ERROR_PROMPT_958 printed centred one line height (+0x11c) apart from (+0x128, +0x12c) (in sub-pixels: << 4), the
// first two with textSize(true, false, false), the rest (true, false, true). Then when +0x140 is set it is cleared,
// the selection (+0xa8) set from +0xd8 less one (at least 0) unless +0xd8 is -1, and the screen prep'd with its state
// (+0x0) cleared; when +0x144 or +0x140 is set, the selection set from +0xd8 unless it is -1, +0xd0 cleared, and
// the screen prep'd with its state cleared. s0 this, s1 the line, s2 the line's text.
TMB_ROUTINE(0x19f658, "cardPulledOutScreen__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kPrompted = 0x19f680, kNext = 0x19f698, kSizedTitle = 0x19f6b0, kSizedBody = 0x19f6c8, kCursor = 0x19f6f0,
        kPrinted = 0x19f700, kPrepped = 0x19f73c, kPreppedAgain = 0x19f774
    };
    auto *ctx = call.ctx;
    uint32_t self = 0;
    int step = 0; // 0 the text size, 1 the cursor, 2 the line
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0}, {s2, 0x20}, {s1, 0x10}, {ra, 0x30}});
        call.leave(a1, memo_kRetryPrompt);
        call.move(s0, a0);
        call.leave(s1, 0);
        if (call.callGuest(8, memo_kSetButtonPrompt, kPrompted))
            return;
        [[fallthrough]];
    case kPrompted:
    {
        const uint32_t self = call.reg(s0);
        const uint32_t flags = call.read<uint32_t>(self + 0xac) | 3;
        call.leave(v1, 0x480000);
        call.leave(s2, sym::ERROR_PROMPT_958);
        call.leave(v0, flags);
        call.write<uint32_t>(self + 0xac, flags);
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 2);
        break;
    }
    case kNext:
        break;
    case kSizedTitle:
    case kSizedBody:
        step = 1;
        break;
    case kCursor:
        step = 2;
        break;
    case kPrinted:
        step = 3;
        break;
    case kPrepped:
        goto prepped;
    case kPreppedAgain:
        goto preppedAgain;
    default:
        return;
    }
    for (;;)
    {
        if (step == 0)
        {
            call.move(a0, s0);
            const bool title = call.reg64(v0) != 0;
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, title ? 0 : 1);
            if (call.callGuest(8, memo_kTextSize, title ? kSizedTitle : kSizedBody))
                return;
        }
        if (step <= 1)
        {
            const uint32_t self = call.reg(s0);
            call.leave(v0, call.read<int32_t>(self + 0x11c));
            call.leave(a0, 0);
            call.leave(a2, call.read<int32_t>(self + 0x12c));
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
            call.leave(a1, call.read<int32_t>(self + 0x128));
            call.leave(s1, call.reg(s1) + 1);
            call.leave(a1, call.reg(a1) << 4);
            call.leave(a2, (call.reg(a2) + call.reg(v0)) << 4);
            if (call.callGuest(8, memo_kFontSetCursor, kCursor))
                return;
        }
        if (step <= 2)
        {
            call.leave(a1, call.read<int32_t>(call.reg(s2)));
            call.leave(a0, 0);
            call.leave(s2, call.reg(s2) + 4);
            if (call.callGuest(8, memo_kFontPrintCentered, kPrinted))
                return;
        }
        step = 0;
        const int64_t line = static_cast<int64_t>(call.reg64(s1));
        call.leave(v0, line < 2);
        if (line >= 6)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    {
        self = call.reg(s0);
        call.leave(v0, call.read<int32_t>(self + 0x140));
        call.leave(v1, 0xffffffffu);
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, call.read<int32_t>(self + 0xd8));
            call.write<uint32_t>(self + 0x140, 0);
            if (call.reg64(v0) != call.reg64(v1))
            {
                call.leave(v0, call.reg(v0) - 1);
                const bool positive = -1 < static_cast<int32_t>(call.reg(v0));
                call.leave(v1, positive);
                if (!positive)
                    call.leave(v0, 0);
                call.write<uint32_t>(self + 0xa8, call.reg(v0));
            }
            call.move(a0, s0);
            if (call.callGuest(8, memo_kPrep, kPrepped))
                return;
        prepped:
            call.write<uint32_t>(call.reg(s0), 0);
        }
    }
    {
        self = call.reg(s0);
        call.leave(v0, call.read<int32_t>(self + 0x144));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, call.read<int32_t>(self + 0x140));
            if (call.reg64(v0) == 0)
                goto done;
        }
        call.leave(v1, call.read<int32_t>(self + 0xd8));
        call.leave(v0, 0xffffffffu);
        if (call.reg64(v1) != call.reg64(v0))
            call.write<uint32_t>(self + 0xa8, call.reg(v1));
        call.write<uint32_t>(self + 0xd0, 0);
        call.move(a0, s0);
        if (call.callGuest(8, memo_kPrep, kPreppedAgain))
            return;
    }
preppedAgain:
    call.write<uint32_t>(call.reg(s0), 0);
done:
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19f658, 0x19f680u, 0x19f698u, 0x19f6b0u, 0x19f6c8u, 0x19f6f0u, 0x19f700u, 0x19f73cu, 0x19f774u);
TMB_WAITS(0x19f658);

// int UiMemCard::doStandardAccessChecks(_MCStatus *status): the card's getCardInfo(sp: its free room) asked until two
// answers in a row agree (a checkpoint between tries); the answer stored in *status when status is given. When the
// card's +0x40 is set it is cleared and calcCurSaveSize runs. Answer 3 or 4: the state (+0x0) set to 3, +0xc0 to -1;
// 0. Room under the save's size (+0xb4 - +0xb0) and +0xdc not -1: the selection (+0xa8) set to +0xdc, the current
// value (+0xbc) to the word at this + 0x80 + 4 * selection, +0xdc set to -1, +0x118, +0xc4, +0xfc, +0xf0 cleared; 0.
// Else answer not 2: 1. Answer 2 and +0xe0 not -1: the same with +0xe0 (and +0xd4 cleared); 0. Else 1.
// s0 this, s1 memo_kCard, s2 the answer, s3 status.
TMB_ROUTINE(0x1a39e8, "doStandardAccessChecks__9UiMemCardP9_MCStatus", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kAsk = 0x1a3a18, kFirst = 0x1a3a24, kSecond = 0x1a3a38, kSized = 0x1a3a70
    };
    int step = 0;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s1, 0x20}, {s3, 0x40}, {s0, 0x10}, {ra, 0x50}, {s2, 0x30}});
        call.leave(s1, memo_kCard);
        call.move(s3, a1);
        call.move(s0, a0);
        call.leave(a0, call.read<int32_t>(sym::shell));
        break;
    case kAsk:
        break;
    case kFirst:
        step = 1;
        break;
    case kSecond:
        step = 2;
        break;
    case kSized:
        goto sized;
    default:
        return;
    }
    for (;;)
    {
        if (step == 0)
        {
            call.leave(a1, call.sp());
            call.leave(a0, call.reg(a0) + call.reg(s1));
            if (call.callGuest(8, memo_kGetCardInfo, kFirst))
                return;
        }
        if (step <= 1)
        {
            call.leave(a0, call.read<int32_t>(sym::shell));
            call.move(s2, v0);
            call.leave(a1, call.sp());
            call.leave(a0, call.reg(a0) + call.reg(s1));
            if (call.callGuest(8, memo_kGetCardInfo, kSecond))
                return;
        }
        step = 0;
        const bool same = call.reg64(s2) == call.reg64(v0);
        call.leave(a0, call.read<int32_t>(sym::shell));
        if (same)
            break;
        if (call.checkpoint(32, kAsk))
            return;
    }
    if (call.reg64(s3) != 0)
        call.write<uint32_t>(call.reg(s3), call.reg(s2));
    {
        const uint32_t card = call.read<uint32_t>(sym::shell) + memo_kCard;
        call.leave(v1, memo_kCard);
        call.leave(v0, card);
        call.leave(a0, call.read<int32_t>(card + 0x40));
        if (call.reg64(a0) != 0)
        {
            call.write<uint32_t>(card + 0x40, 0);
            call.move(a0, s0);
            if (call.callGuest(8, memo_kCalcCurSaveSize, kSized))
                return;
        }
    }
sized:
    {
        const uint32_t self = call.reg(s0);
        const uint32_t answer = call.reg(s2);
        if (static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(answer - 3))) < 2)
        {
            call.leave(v0, 3);
            call.leave(v1, 0xffffffffu);
            call.write<uint32_t>(self, 3);
            call.leave(v0, 0);
            call.write<uint32_t>(self + 0xc0, 0xffffffffu);
            goto done;
        }
        call.leave(v0, 3);
        const int32_t needed = static_cast<int32_t>(call.read<uint32_t>(self + 0xb4) - call.read<uint32_t>(self + 0xb0));
        const int32_t room = call.read<int32_t>(call.sp());
        call.leave(v0, needed);
        call.leave(v1, room < needed);
        call.leave(a0, 0xffffffffu);
        uint32_t field = 0;
        if (room < needed)
        {
            call.leave(v1, call.read<int32_t>(self + 0xdc));
            call.leave(v0, call.reg(v1) << 2);
            if (call.reg64(v1) != call.reg64(a0))
                field = 0xdc;
        }
        if (field == 0)
        {
            call.leave(v0, 2);
            const bool two = call.reg64(s2) == 2;
            call.leave(v0, 1);
            if (!two)
                goto done;
            call.leave(v1, call.read<int32_t>(self + 0xe0));
            call.leave(a0, 0xffffffffu);
            call.leave(v0, call.reg(v1) << 2);
            if (call.reg64(v1) == call.reg64(a0))
            {
                call.leave(v0, 1);
                goto done;
            }
            field = 0xe0;
        }
        // Go to the selection the field holds.
        const uint32_t selection = call.reg(v1);
        call.write<uint32_t>(self + 0xa8, selection);
        call.leave(v0, self + call.reg(v0));
        if (field == 0xdc)
            call.write<uint32_t>(self + 0x118, 0);
        else
            call.write<uint32_t>(self + 0xfc, 0);
        call.leave(v1, call.read<int32_t>(call.reg(v0) + 0x80));
        call.leave(v0, 0);
        call.write<uint32_t>(self + field, 0xffffffffu);
        call.write<uint32_t>(self + 0xbc, call.reg(v1));
        if (field == 0xdc)
        {
            call.write<uint32_t>(self + 0xc4, 0);
            call.write<uint32_t>(self + 0xfc, 0);
        }
        else
        {
            call.write<uint32_t>(self + 0xd4, 0);
            call.write<uint32_t>(self + 0xc4, 0);
        }
        call.write<uint32_t>(self + 0xf0, 0);
    }
done:
    call.close64(0x60, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1a39e8, 0x1a3a18u, 0x1a3a24u, 0x1a3a38u, 0x1a3a70u);
TMB_WAITS(0x1a39e8);

// void UiMemCard::ErrorScreen(char *line1, char *line2): the retry prompt set, textSize(true, false, false); line1
// printed centred at (+0x128, +0x12c) (sub-pixels: << 4); when line2 is given, line2 one line height (+0x11c) below
// and "IN %s" with the slot's name (+0x148, sprintf'd at sp) two lines below. Flags (+0xac) |= 3; the two lines of
// ERROR_PROMPT_954 at lines 3 and 4. When +0x144 is set the screen is prep'd and its state (+0x0) cleared.
// s0 line1, then the prompt's line; s1 this; s2 line2, then the prompt's text.
TMB_ROUTINE(0x19f4f0, "ErrorScreen__9UiMemCardPcT1", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kPrompted = 0x19f51c, kSized = 0x19f530, kCursor1 = 0x19f548, kPrinted1 = 0x19f554, kCursor2 = 0x19f578,
        kPrinted2 = 0x19f584, kFormatted = 0x19f598, kCursor3 = 0x19f5bc, kPrinted3 = 0x19f5c8, kNext = 0x19f5e0,
        kCursor = 0x19f608, kPrinted = 0x19f618, kPrepped = 0x19f638
    };
    constexpr uint32_t kInFormat = 0x4fb460; // "IN %s"
    auto *ctx = call.ctx;
    int step = 0; // 0 the cursor, 1 the line, 2 the loop's test
    // The cursor at (+0x128, +0x12c + offset), in sub-pixels.
    auto cursor = [&](uint32_t offset) {
        const uint32_t self = call.reg(s1);
        call.leave(a1, static_cast<uint32_t>(call.read<int32_t>(self + 0x128)) << 4);
        call.leave(a0, 0);
        call.leave(a2, (call.read<uint32_t>(self + 0x12c) + offset) << 4);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s0, 0x40}, {s1, 0x50}, {s2, 0x60}, {ra, 0x70}});
        call.move(s0, a1);
        call.move(s1, a0);
        call.leave(a1, memo_kRetryPrompt);
        call.move(s2, a2);
        if (call.callGuest(8, memo_kSetButtonPrompt, kPrompted))
            return;
        [[fallthrough]];
    case kPrompted:
        call.leave(a3, 0);
        call.move(a0, s1);
        call.leave(a1, 1);
        call.leave(a2, 0);
        if (call.callGuest(8, memo_kTextSize, kSized))
            return;
        [[fallthrough]];
    case kSized:
        cursor(0);
        if (call.callGuest(8, memo_kFontSetCursor, kCursor1))
            return;
        [[fallthrough]];
    case kCursor1:
        call.move(a1, s0);
        call.leave(a0, 0);
        if (call.callGuest(8, memo_kFontPrintCentered, kPrinted1))
            return;
        [[fallthrough]];
    case kPrinted1:
    {
        call.leave(a0, 0);
        if (call.reg64(s2) == 0)
            goto prompt;
        const uint32_t height = call.read<uint32_t>(call.reg(s1) + 0x11c);
        call.leave(v0, height);
        cursor(height);
        if (call.callGuest(8, memo_kFontSetCursor, kCursor2))
            return;
        [[fallthrough]];
    }
    case kCursor2:
        call.move(a1, s2);
        call.leave(a0, 0);
        if (call.callGuest(8, memo_kFontPrintCentered, kPrinted2))
            return;
        [[fallthrough]];
    case kPrinted2:
        call.leave(a0, call.sp());
        call.leave(a1, kInFormat);
        call.leave(a2, call.reg(s1) + 0x148);
        if (call.callGuest(8, memo_kSprintf, kFormatted))
            return;
        [[fallthrough]];
    case kFormatted:
    {
        const uint32_t twoLines = call.read<uint32_t>(call.reg(s1) + 0x11c) << 1;
        call.leave(v1, twoLines);
        cursor(twoLines);
        if (call.callGuest(8, memo_kFontSetCursor, kCursor3))
            return;
        [[fallthrough]];
    }
    case kCursor3:
        call.leave(a0, 0);
        call.leave(a1, call.sp());
        if (call.callGuest(8, memo_kFontPrintCentered, kPrinted3))
            return;
        [[fallthrough]];
    case kPrinted3:
    prompt:
    {
        const uint32_t self = call.reg(s1);
        const uint32_t flags = call.read<uint32_t>(self + 0xac) | 3;
        call.leave(s0, 0);
        call.leave(s2, sym::ERROR_PROMPT_954);
        call.write<uint32_t>(self + 0xac, flags);
        call.leave(v0, call.read<int32_t>(self + 0x11c));
        break;
    }
    case kNext:
        break;
    case kCursor:
        step = 1;
        break;
    case kPrinted:
        step = 2;
        break;
    case kPrepped:
        goto prepped;
    default:
        return;
    }
    for (;;)
    {
        if (step == 0)
        {
            // Line s0 + 3: v0 (the line height) times it.
            const uint32_t self = call.reg(s1);
            call.leave(v1, call.reg(s0) + 3);
            call.leave(a2, call.read<int32_t>(self + 0x12c));
            call.leave(a0, 0);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
            call.leave(a1, static_cast<uint32_t>(call.read<int32_t>(self + 0x128)) << 4);
            call.leave(s0, call.reg(s0) + 1);
            call.leave(a2, (call.reg(a2) + call.reg(v0)) << 4);
            if (call.callGuest(8, memo_kFontSetCursor, kCursor))
                return;
        }
        if (step <= 1)
        {
            call.leave(a1, call.read<int32_t>(call.reg(s2)));
            call.leave(a0, 0);
            call.leave(s2, call.reg(s2) + 4);
            if (call.callGuest(8, memo_kFontPrintCentered, kPrinted))
                return;
        }
        step = 0;
        const bool more = static_cast<int64_t>(call.reg64(s0)) < 2;
        call.leave(v0, more);
        if (!more)
            break;
        call.leave(v0, call.read<int32_t>(call.reg(s1) + 0x11c));
        if (call.checkpoint(32, kNext))
            return;
    }
    call.leave(v0, call.read<int32_t>(call.reg(s1) + 0x144));
    if (call.reg64(v0) != 0)
    {
        call.move(a0, s1);
        if (call.callGuest(8, memo_kPrep, kPrepped))
            return;
    prepped:
        call.write<uint32_t>(call.reg(s1), 0);
    }
    call.close64(0x80, {{ra, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
}
TMB_RESUMES(0x19f4f0, 0x19f51cu, 0x19f530u, 0x19f548u, 0x19f554u, 0x19f578u, 0x19f584u, 0x19f598u, 0x19f5bcu, 0x19f5c8u, 0x19f5e0u, 0x19f608u, 0x19f618u, 0x19f638u);
TMB_WAITS(0x19f4f0);

// bool UiMemCard::selectLevel(void): the next levels of the shell's level (shell + 0x1a354) from
// Shell_m_nextLevelMap (the pair kept at sp, sp + 4). None (0x15): the state (+0x0) set to 1, false. One level (both
// the same): the shell's level set to it, +0xc8 set, true. Else one selection (setMaxSelect(1)) and three lines one
// line height (+0x11c) apart from (+0x128, +0x12c): "CHOOSE A LEVEL" (textSize(true, false, false)), then the two
// levels' screen names (Shell_m_levelScreenName, 0x20 bytes a level), the selected one with textSize(true, false,
// false), the other (false, false, false); then textSize(true, false, false) again. When +0x144 is set, the shell's
// level becomes the selected one (sp + 4 * +0xbc), +0xc8 set, true; else false.
// s0 this; s1 shell + 0x18000, then the line; s2 the line's level (sp - 4 + 4 * line); s3 0x4f0000; s4 the names.
TMB_ROUTINE(0x1a2c98, "selectLevel__9UiMemCard", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kOneSelection = 0x1a2d20, kNext = 0x1a2d58, kCursor = 0x1a2d7c, kTitleSized = 0x1a2d98,
        kTitlePrinted = 0x1a2da4, kSelectedSized = 0x1a2dc8, kNameSized = 0x1a2de0, kNamePrinted = 0x1a2df4,
        kSized = 0x1a2e18, kSetMaxSelect = 0x1a3b50
    };
    constexpr uint32_t kNone = 0x15, kLevel = 0x2354; // shell + 0x18000 + kLevel
    constexpr uint32_t kTitle = 0x4f1688;               // "CHOOSE A LEVEL"
    constexpr uint32_t kFrame = 0x70;
    auto *ctx = call.ctx;
    int step = 0; // 0 the cursor, 1 the size, 2 the title, 3 after the title, 4 a name, 5 after a name
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s1, 0x20}, {s0, 0x10}, {ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}});
        const uint32_t level = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(s1, 0x18000);
        call.leave(a1, sym::Shell_m_nextLevelMap);
        call.move(s0, a0);
        call.leave(a2, kNone);
        const uint32_t pair = sym::Shell_m_nextLevelMap + (call.read<uint32_t>(level + kLevel) << 3);
        call.leave(v1, pair);
        call.leave(a0, call.read<int32_t>(pair));
        call.leave(v0, call.read<int32_t>(pair + 4));
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(v0));
        if (call.reg64(a0) == kNone || (call.move(a0, s0), call.reg64(v0) == kNone))
        {
            call.leave(v1, 1);
            call.leave(v0, 0);
            call.write<uint32_t>(call.reg(s0), 1);
            goto done;
        }
        call.leave(a1, 1);
        if (call.callGuest(8, kSetMaxSelect, kOneSelection))
            return;
        [[fallthrough]];
    }
    case kOneSelection:
    {
        call.leave(a0, call.read<int32_t>(call.sp()));
        const bool one = call.read<int32_t>(call.sp()) == call.read<int32_t>(call.sp() + 4);
        call.leave(v0, 0x420000);
        if (one)
        {
            const uint32_t level = call.read<uint32_t>(sym::shell) + call.reg(s1);
            call.leave(v1, level);
            call.leave(v0, 1);
            call.write<uint32_t>(call.reg(s0) + 0xc8, 1);
            call.write<uint32_t>(level + kLevel, call.reg(a0));
            goto done;
        }
        call.leave(s1, 0);
        call.leave(s4, sym::Shell_m_levelScreenName);
        call.leave(s3, 0x4f0000);
        call.leave(s2, call.sp() - 4);
        break;
    }
    case kNext:
        break;
    case kCursor:
        step = 1;
        break;
    case kTitleSized:
        step = 2;
        break;
    case kTitlePrinted:
        step = 3;
        break;
    case kSelectedSized:
    case kNameSized:
        step = 4;
        break;
    case kNamePrinted:
        step = 5;
        break;
    case kSized:
        goto sized;
    default:
        return;
    }
    for (;;)
    {
        switch (step)
        {
        case 0:
        {
            const uint32_t self = call.reg(s0);
            call.leave(v0, call.read<int32_t>(self + 0x11c));
            call.leave(a0, 0);
            call.leave(a2, call.read<int32_t>(self + 0x12c));
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
            call.leave(a1, static_cast<uint32_t>(call.read<int32_t>(self + 0x128)) << 4);
            call.leave(a2, (call.reg(a2) + call.reg(v0)) << 4);
            if (call.callGuest(8, memo_kFontSetCursor, kCursor))
                return;
            [[fallthrough]];
        }
        case 1:
        {
            call.move(a0, s0);
            call.leave(a2, 0);
            call.leave(a3, 0);
            if (call.reg64(s1) == 0)
            {
                call.leave(a1, 1);
                if (call.callGuest(8, memo_kTextSize, kTitleSized))
                    return;
                goto title;
            }
            call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xbc) + 1);
            const bool selected = call.reg64(v0) == call.reg64(s1);
            call.leave(a1, selected ? 1 : 0);
            if (call.callGuest(8, memo_kTextSize, selected ? kSelectedSized : kNameSized))
                return;
            goto name;
        }
        case 2:
        title:
            call.leave(a0, 0);
            call.leave(a1, call.reg(s3) + (kTitle - 0x4f0000));
            if (call.callGuest(8, memo_kFontPrintCentered, kTitlePrinted))
                return;
            [[fallthrough]];
        case 3:
            call.leave(s1, call.reg(s1) + 1);
            break;
        case 4:
        name:
            call.leave(a0, 0);
            call.leave(a1, (static_cast<uint32_t>(call.read<int32_t>(call.reg(s2))) << 5) + call.reg(s4));
            if (call.callGuest(8, memo_kFontPrintCentered, kNamePrinted))
                return;
            [[fallthrough]];
        case 5:
            call.leave(s1, call.reg(s1) + 1);
            break;
        }
        step = 0;
        const bool more = static_cast<int64_t>(call.reg64(s1)) < 3;
        call.leave(v0, more);
        call.leave(s2, call.reg(s2) + 4);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.move(a0, s0);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, memo_kTextSize, kSized))
        return;
sized:
    {
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<int32_t>(self + 0x144));
        call.leave(v1, 0x10000);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        const uint32_t selection = call.read<uint32_t>(self + 0xbc) << 2;
        const uint32_t level = call.read<uint32_t>(sym::shell) + 0x18000;
        call.leave(v1, 0x18000);
        call.leave(a3, 1);
        call.leave(a0, call.sp() + selection);
        call.leave(a1, level);
        call.leave(a2, call.read<int32_t>(call.reg(a0)));
        call.leave(v0, 1);
        call.write<uint32_t>(self + 0xc8, 1);
        call.write<uint32_t>(level + kLevel, call.reg(a2));
    }
done:
    call.close64(kFrame, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1a2c98, 0x1a2d20u, 0x1a2d58u, 0x1a2d7cu, 0x1a2d98u, 0x1a2da4u, 0x1a2dc8u, 0x1a2de0u, 0x1a2df4u, 0x1a2e18u);
TMB_WAITS(0x1a2c98);

// bool UiMemCard::chooseToSave(void): SELECT_TYPE_PROMPT_1030's four lines set from row +0x134 of
// DUMBASS_PROMPT_1031 (two rows of four); the prompt "X BUTTON - SELECT"; +0x140, +0xd0 and triangle_btn cleared;
// one selection (setMaxSelect(1)). Four lines one line height (+0x11c) apart from (+0x128, +0x12c): UNLOCK_PROMPT_1032's
// when +0x124 is set, else SELECT_TYPE_PROMPT_1030's; the first two and the selected one (+0xbc + 2) with
// textSize(true, false, false), the rest (false, false, false); then textSize(true, false, false). Unless +0x144 is
// set, false. With selection 0: +0xc8 cleared (false) when +0x134 is set, else true. With another: +0x134 cleared
// (false) when it was set; else, when +0x124 is set, +0xc8 and the shell's word at + 0x1a188 cleared (false), when not,
// +0x134 set (false). s0 this, s1 the line, s2 and s3 the line's text in the two lists.
TMB_ROUTINE(0x1a3040, "chooseToSave__9UiMemCard", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kPrompted = 0x1a30d8, kOneSelection = 0x1a30f0, kNext = 0x1a30f8, kSelectedSized = 0x1a3124,
        kLineSized = 0x1a313c, kCursor = 0x1a3160, kUnlockPrinted = 0x1a3178, kTypePrinted = 0x1a3188,
        kSized = 0x1a31b0, kSetMaxSelect = 0x1a3b50
    };
    constexpr uint32_t kSelectPrompt = 0x4f17a8; // "X BUTTON - SELECT"
    constexpr uint32_t kFrame = 0x50;
    auto *ctx = call.ctx;
    int step = 0; // 0 the size, 1 the cursor, 2 the line, 3 after it
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.leave(t2, 0x480000);
        call.leave(a2, sym::SELECT_TYPE_PROMPT_1030);
        call.leave(a1, kSelectPrompt);
        call.move(s3, a2);
        call.move(s0, a0);
        call.leave(s1, 0);
        const uint32_t kind = call.read<uint32_t>(call.reg(s0) + 0x134);
        const uint32_t row = sym::DUMBASS_PROMPT_1031 + (kind << 4);
        call.leave(t1, call.read<int32_t>(row));
        call.leave(a3, call.read<int32_t>(row + 4));
        call.leave(v1, call.read<int32_t>(row + 8));
        call.leave(v0, call.read<int32_t>(row + 12));
        call.leave(t0, row + 12);
        call.leave(a0, sym::DUMBASS_PROMPT_1031);
        call.move(a0, s0);
        call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030, call.reg(t1));
        call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030 + 4, call.reg(a3));
        call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030 + 8, call.reg(v1));
        call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030 + 12, call.reg(v0));
        if (call.callGuest(8, memo_kSetButtonPrompt, kPrompted))
            return;
        [[fallthrough]];
    }
    case kPrompted:
        call.write<uint32_t>(call.reg(s0) + 0x140, 0);
        call.move(a0, s0);
        call.write<uint32_t>(call.reg(s0) + 0xd0, 0);
        call.leave(a1, 1);
        call.write<uint32_t>(sym::triangle_btn, 0);
        if (call.callGuest(8, kSetMaxSelect, kOneSelection))
            return;
        [[fallthrough]];
    case kOneSelection:
        call.leave(v0, 0x480000);
        call.leave(s2, sym::UNLOCK_PROMPT_1032);
        break;
    case kNext:
        break;
    case kSelectedSized:
    case kLineSized:
        step = 1;
        break;
    case kCursor:
        step = 2;
        break;
    case kUnlockPrinted:
    case kTypePrinted:
        step = 3;
        break;
    case kSized:
        goto sized;
    default:
        return;
    }
    for (;;)
    {
        if (step == 0)
        {
            const uint32_t self = call.reg(s0);
            const uint64_t selected = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(call.read<uint32_t>(self + 0xbc) + 2)));
            const bool bright = selected == call.reg64(s1) || static_cast<int64_t>(call.reg64(s1)) < 2;
            call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 2);
            call.move(a0, s0);
            call.leave(a1, bright ? 1 : 0);
            call.leave(a2, 0);
            call.leave(a3, 0);
            if (call.callGuest(8, memo_kTextSize, bright ? kSelectedSized : kLineSized))
                return;
        }
        if (step <= 1)
        {
            const uint32_t self = call.reg(s0);
            call.leave(v0, call.read<int32_t>(self + 0x11c));
            call.leave(a0, 0);
            call.leave(a2, call.read<int32_t>(self + 0x12c));
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
            call.leave(a1, static_cast<uint32_t>(call.read<int32_t>(self + 0x128)) << 4);
            call.leave(a2, (call.reg(a2) + call.reg(v0)) << 4);
            if (call.callGuest(8, memo_kFontSetCursor, kCursor))
                return;
        }
        if (step <= 2)
        {
            call.leave(v0, call.read<int32_t>(call.reg(s0) + 0x124));
            const bool unlock = call.reg64(v0) != 0;
            call.leave(a1, call.read<int32_t>(unlock ? call.reg(s2) : call.reg(s3)));
            call.leave(a0, 0);
            if (call.callGuest(8, memo_kFontPrintCentered, unlock ? kUnlockPrinted : kTypePrinted))
                return;
        }
        step = 0;
        call.leave(s1, call.reg(s1) + 1);
        call.leave(s3, call.reg(s3) + 4);
        const bool more = static_cast<int64_t>(call.reg64(s1)) < 4;
        call.leave(v0, more);
        call.leave(s2, call.reg(s2) + 4);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.move(a0, s0);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, memo_kTextSize, kSized))
        return;
sized:
    {
        const uint32_t self = call.reg(s0);
        if (call.read<int32_t>(self + 0x144) == 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        const int32_t selection = call.read<int32_t>(self + 0xbc);
        call.leave(v0, call.read<int32_t>(self + 0x134));
        if (selection == 0)
        {
            if (call.reg64(v0) != 0)
            {
                call.write<uint32_t>(self + 0xc8, 0);
                call.leave(v0, 0);
            }
            else
                call.leave(v0, 1);
            goto done;
        }
        if (call.reg64(v0) != 0)
        {
            call.write<uint32_t>(self + 0x134, 0);
            call.leave(v0, 0);
            goto done;
        }
        call.leave(v0, call.read<int32_t>(self + 0x124));
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(v1, shell);
        if (call.reg64(v0) == 0)
        {
            call.leave(v1, 1);
            call.leave(v0, 0);
            call.write<uint32_t>(self + 0x134, 1);
            goto done;
        }
        call.leave(v0, 0x18000);
        call.write<uint32_t>(self + 0xc8, 0);
        call.leave(v1, shell + 0x18000);
        call.write<uint32_t>(shell + 0x18000 + 0x2188, 0);
        call.leave(v0, 0);
    }
done:
    call.close64(kFrame, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1a3040, 0x1a30d8u, 0x1a30f0u, 0x1a30f8u, 0x1a3124u, 0x1a313cu, 0x1a3160u, 0x1a3178u, 0x1a3188u, 0x1a31b0u);
TMB_WAITS(0x1a3040);

namespace
{
    enum : uint32_t
    {
        memo_kPlayShellSFX = 0x179720, // ShellSound::playShellSFXSound(int)
        memo_kPlayRTShell = 0x179768,  // playRTShellSound(int)
        memo_kShellSound = 0x1a144,    // shell + this: the ShellSound
    };

    // A menu sound, as handleInput makes it (a2 the shell): when shell + 0x1a0b0 is 1, playShellSFXSound(sfx) on the
    // shell's ShellSound (returning at sfxDone); else, when shell + 0x1a0b4 is set, playRTShellSound(rt) (returning at
    // rtDone). `next` (a button's word, or 0) is read into v0 on the way, as the original's delay slot does. True when
    // the thread left in the callee.
    bool memo_menuSound(const Call &call, uint32_t sfx, uint32_t rt, uint32_t sfxDone, uint32_t rtDone, uint32_t next)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
        };
        const uint32_t shell = call.reg(a2);
        const uint32_t base = shell + 0x18000;
        call.leave(v0, base);
        call.leave(a0, 1);
        call.leave(v1, call.read<int32_t>(base + 0x20b0));
        if (call.reg64(v1) == 1)
        {
            call.leave(a1, sfx);
            call.leave(a0, shell + memo_kShellSound);
            return call.callGuest(8, memo_kPlayShellSFX, sfxDone);
        }
        call.leave(v0, call.read<int32_t>(base + 0x20b4));
        const bool on = call.reg64(v0) != 0;
        if (next != 0)
            call.leave(v0, call.read<int32_t>(next));
        if (!on)
            return false;
        call.leave(a0, rt);
        return call.callGuest(8, memo_kPlayRTShell, rtDone);
    }
}

// void UiMemCard::handleInput(void): nothing while +0x130 is set. +0x144 cleared. Up (up_btn, or +0x138): the
// selection (+0xbc) down by one, wrapping to +0xb8, with sound 1 / 0x2b unless flag 1 (+0xac) is set. Down (down_btn,
// or +0x13c): up by one, wrapping past +0xb8 to 0, with sound 0 / 0x2c unless flag 2. Triangle (triangle_btn, or
// +0x140): back through the selections (+0xa8) while the state (+0x0) is clear: each step's current value from
// this + 0x80, +0xe8 2, +0xc0 -1, until one whose word at this + 0x58 is set (then sound 3 / 0x2d unless flag 8, and
// on to X); at the first one, or with the state set, reset(true), +0xc8 cleared, +0x120 set and sound 3 / 0x2d, done.
// X (x_btn): +0x144 set, and sound 2 / 0x2a unless flag 4. s0 this, s1 0x18000, s2 1.
TMB_ROUTINE(0x19ee30, "handleInput__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kUpSfx = 0x19eec8, kUpRt = 0x19eee0, kDownSfx = 0x19ef58, kDownRt = 0x19ef70, kBack = 0x19efa0,
        kReset = 0x19efc0, kResetRt = 0x19eff0, kBackSfx = 0x19f064, kBackRt = 0x19f07c, kXSfx = 0x19f0cc,
        kResetSfx = 0x19f0e4, kXRt = 0x19f0fc
    };
    constexpr uint32_t kFrame = 0x40;
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s0, 0}, {ra, 0x30}, {s2, 0x20}, {s1, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<int32_t>(self + 0x130));
        if (call.reg64(v0) != 0)
            goto done;
        call.leave(v0, call.read<int32_t>(sym::up_btn));
        call.write<uint32_t>(self + 0x144, 0);
        if (call.reg64(v0) == 0)
        {
            const bool held = call.read<int32_t>(self + 0x138) != 0;
            call.leave(v0, call.read<int32_t>(sym::down_btn));
            if (!held)
                goto down;
        }
        // Up.
        call.leave(v0, call.read<uint32_t>(self + 0xbc) - 1);
        call.write<uint32_t>(self + 0xbc, call.reg(v0));
        if (static_cast<int32_t>(call.reg(v0)) < 0)
        {
            call.leave(v0, call.read<int32_t>(self + 0xb8));
            call.write<uint32_t>(self + 0xbc, call.reg(v0));
        }
        call.leave64(v0, (static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(self + 0xac))) ^ 1) & 1);
        call.leave(a2, call.read<int32_t>(sym::shell));
        if (call.reg64(v0) != 0 &&
            memo_menuSound(call, 1, 0x2b, kUpSfx, kUpRt, sym::down_btn))
            return;
        call.leave(v0, call.read<int32_t>(sym::down_btn));
        goto down;
    }
    case kUpSfx:
    case kUpRt:
        call.leave(v0, call.read<int32_t>(sym::down_btn));
    down:
    {
        const uint32_t self = call.reg(s0);
        if (call.reg64(v0) == 0)
        {
            const bool held = call.read<int32_t>(self + 0x13c) != 0;
            call.leave(v0, call.read<int32_t>(sym::triangle_btn));
            if (!held)
                goto triangle;
        }
        call.leave(v0, call.read<uint32_t>(self + 0xbc) + 1);
        const bool past = call.read<int32_t>(self + 0xb8) < static_cast<int32_t>(call.reg(v0));
        call.leave(v1, past);
        call.write<uint32_t>(self + 0xbc, call.reg(v0));
        if (past)
            call.write<uint32_t>(self + 0xbc, 0);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(self + 0xac))) & 2);
        const bool quiet = call.reg64(v0) != 0;
        call.leave(v0, call.read<int32_t>(sym::triangle_btn));
        if (quiet)
            goto triangle;
        call.leave(a2, call.read<int32_t>(sym::shell));
        if (memo_menuSound(call, 0, 0x2c, kDownSfx, kDownRt, sym::triangle_btn))
            return;
        call.leave(v0, call.read<int32_t>(sym::triangle_btn));
        goto triangle;
    }
    case kDownSfx:
    case kDownRt:
        call.leave(v0, call.read<int32_t>(sym::triangle_btn));
    triangle:
    {
        const uint32_t self = call.reg(s0);
        call.leave(s1, 0x10000);
        if (call.reg64(v0) == 0)
        {
            const bool held = call.read<int32_t>(self + 0x140) != 0;
            call.leave(v0, call.read<int32_t>(sym::x_btn));
            if (!held)
                goto x;
        }
        call.leave(s2, 1);
        call.leave(s1, 0x18000);
        call.leave(a3, self + 0x80);
        call.leave(t1, 2);
        call.leave(t0, 0xffffffffu);
        call.leave(a2, self + 0x58);
        goto back;
    }
    case kBack:
    back:
        for (;;)
        {
            const uint32_t self = call.reg(s0);
            call.leave(v1, call.read<int32_t>(self + 0xa8));
            call.move(a0, s0);
            if (static_cast<int32_t>(call.reg(v1)) <= 0)
                break;
            const bool idle = call.read<int32_t>(self) == 0;
            call.leave(v0, call.reg(v1) - 1);
            if (!idle)
                break;
            // One selection back.
            const uint32_t offset = call.reg(v0) << 2;
            call.leave(v1, offset);
            call.write<uint32_t>(self + 0xa8, call.reg(v0));
            call.leave(a0, call.reg(a3) + offset);
            call.leave(v0, call.read<int32_t>(call.reg(a0)));
            call.leave(v1, call.reg(a2) + offset);
            call.leave(a1, call.read<int32_t>(call.reg(v1)));
            call.write<uint32_t>(self + 0xbc, call.reg(v0));
            call.write<uint32_t>(self + 0xe8, call.reg(t1));
            call.write<uint32_t>(self + 0xc0, call.reg(t0));
            if (call.reg64(a1) != 0)
            {
                call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(self + 0xac))) & 8);
                const bool quiet = call.reg64(v0) != 0;
                call.leave(v0, call.read<int32_t>(sym::x_btn));
                if (quiet)
                    goto x;
                call.leave(a2, call.read<int32_t>(sym::shell));
                if (memo_menuSound(call, 3, 0x2d, kBackSfx, kBackRt, sym::x_btn))
                    return;
                call.leave(v0, call.read<int32_t>(sym::x_btn));
                goto x;
            }
            if (call.checkpoint(32, kBack))
                return;
        }
        // Back out of the first one: start over.
        call.leave(a1, 1);
        if (call.callGuest(8, memo_kReset, kReset))
            return;
        [[fallthrough]];
    case kReset:
    {
        const uint32_t self = call.reg(s0);
        const uint32_t shell = call.read<uint32_t>(sym::shell);
        call.leave(a2, shell);
        call.write<uint32_t>(self + 0xc8, 0);
        call.leave(v1, shell + call.reg(s1));
        call.write<uint32_t>(self + 0x120, call.reg(s2));
        call.leave(v0, call.read<int32_t>(call.reg(v1) + 0x20b0));
        call.leave(a0, 0x10000);
        if (call.reg64(v0) == call.reg64(s2))
        {
            call.leave(a1, 3);
            call.leave(a0, shell + memo_kShellSound);
            if (call.callGuest(8, memo_kPlayShellSFX, kResetSfx))
                return;
            goto done;
        }
        call.leave(v0, call.read<int32_t>(call.reg(v1) + 0x20b4));
        if (call.reg64(v0) == 0)
            goto done;
        call.leave(a0, 0x2d);
        if (call.callGuest(8, memo_kPlayRTShell, kResetRt))
            return;
        goto done;
    }
    case kBackSfx:
    case kBackRt:
        call.leave(v0, call.read<int32_t>(sym::x_btn));
    x:
    {
        if (call.reg64(v0) == 0)
            goto done;
        const uint32_t self = call.reg(s0);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(self + 0xac))) & 4);
        call.leave(a0, 1);
        call.write<uint32_t>(self + 0x144, 1);
        if (call.reg64(v0) != 0)
            goto done;
        call.leave(a2, call.read<int32_t>(sym::shell));
        if (memo_menuSound(call, 2, 0x2a, kXSfx, kXRt, 0))
            return;
        goto done;
    }
    case kXSfx:
    case kXRt:
    case kResetSfx:
    case kResetRt:
        break;
    default:
        return;
    }
done:
    call.close64(kFrame, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19ee30, 0x19eec8u, 0x19eee0u, 0x19ef58u, 0x19ef70u, 0x19efa0u, 0x19efc0u, 0x19eff0u, 0x19f064u, 0x19f07cu, 0x19f0ccu, 0x19f0e4u, 0x19f0fcu);
TMB_WAITS(0x19ee30);

// bool UiMemCard::chooseSpOrCoop(void): the third line of NO_TM_SAVE_PROMPT_1012 sprintf'd to "IN %s" with the slot's
// name; +0xf0 and +0xd0 cleared; false unless doStandardAccessChecks(0). Unless +0x108 is set, the card's
// doesTwistedSaveExist (status at sp) and doesCoopSaveExist go to spExists_1013 and coopExists_1014 and +0x108 is set.
// Only one of them: +0x110 is 0 (single player) or 1 (coop), the word at this + 0x58 + 4 * selection (+0xa8) and the
// prompt's text cleared; true. Both: one selection (setMaxSelect(1)) and SELECT_TYPE_PROMPT_1011's four lines, the
// first two and the selected one (+0xbc + 2) with textSize(true, true, false), the rest (true, false, false). Neither:
// flags (+0xac) |= 3, NO_TM_SAVE_PROMPT_1012's five lines with textSize(true, false, true), +0x1e8 cleared. Then
// unless +0x144 is set, false. Both: +0x110 = (selection != 0), the selection cleared, true. Else false, and when
// +0xcc and coopExists_1014 are clear: the selection (+0xa8) set from +0xd8 and +0xd0 cleared unless +0xd8 is -1;
// +0x108 cleared. The lines are one line height (+0x11c) apart from (+0x128, +0x12c). s0 the card's offset then the
// line, s1 this, s2 the line's text.
TMB_ROUTINE(0x1a24f0, "chooseSpOrCoop__9UiMemCard", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kNamed = 0x1a2520, kChecked = 0x1a2534, kSpChecked = 0x1a2560, kCoopChecked = 0x1a2570, kOneSelection = 0x1a25cc,
        kTypeNext = 0x1a25e0, kTypeBright = 0x1a2608, kTypeDim = 0x1a2620, kTypeCursor = 0x1a2648, kTypePrinted = 0x1a2658,
        kTypeDone = 0x1a2678, kNoneSized = 0x1a26a4, kNoneNext = 0x1a26b0, kNoneFirst = 0x1a26c8, kNoneLine = 0x1a26e0,
        kNoneCursor = 0x1a2708, kNonePrinted = 0x1a2718,
        kDoStandardAccessChecks = 0x1a39e8, kDoesTwistedSaveExist = 0x18be18, kSetMaxSelect = 0x1a3b50
    };
    constexpr uint32_t kFrame = 0x50;
    constexpr uint32_t kInFormat = 0x4fb460; // "IN %s"
    auto *ctx = call.ctx;
    // The two lists' lines, as the loops print them: s0 the line, s2 its text; `bright` the text size's second flag.
    int step = 0; // 0 the size, 1 the cursor, 2 the line, 3 after it
    bool none = false;
    auto cursor = [&](uint32_t done) {
        const uint32_t self = call.reg(s1);
        call.leave(v0, call.read<int32_t>(self + 0x11c));
        call.leave(a0, 0);
        call.leave(a2, call.read<int32_t>(self + 0x12c));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
        call.leave(a1, static_cast<uint32_t>(call.read<int32_t>(self + 0x128)) << 4);
        call.leave(s0, call.reg(s0) + 1);
        call.leave(a2, (call.reg(a2) + call.reg(v0)) << 4);
        return call.callGuest(8, memo_kFontSetCursor, done);
    };
    auto line = [&](uint32_t done) {
        call.leave(a1, call.read<int32_t>(call.reg(s2)));
        call.leave(a0, 0);
        call.leave(s2, call.reg(s2) + 4);
        return call.callGuest(8, memo_kFontPrintCentered, done);
    };
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s1, 0x20}, {ra, 0x40}, {s2, 0x30}, {s0, 0x10}});
        call.leave(v0, 0x480000);
        call.move(s1, a0);
        call.leave(a0, call.read<int32_t>(sym::NO_TM_SAVE_PROMPT_1012 + 8));
        call.leave(a1, kInFormat);
        call.leave(a2, call.reg(s1) + 0x148);
        if (call.callGuest(8, memo_kSprintf, kNamed))
            return;
        [[fallthrough]];
    case kNamed:
        call.write<uint32_t>(call.reg(s1) + 0xf0, 0);
        call.move(a0, s1);
        call.write<uint32_t>(call.reg(s1) + 0xd0, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, kDoStandardAccessChecks, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const bool ok = call.reg64(v0) != 0;
        call.leave(v0, 0);
        if (!ok)
            goto done;
        const bool known = call.read<int32_t>(call.reg(s1) + 0x108) != 0;
        call.leave(v0, call.read<int32_t>(sym::spExists_1013));
        if (known)
            goto exists;
        call.leave(s0, memo_kCard);
        call.leave(a1, call.sp());
        call.leave(a0, call.read<uint32_t>(sym::shell) + memo_kCard);
        if (call.callGuest(8, kDoesTwistedSaveExist, kSpChecked))
            return;
        [[fallthrough]];
    }
    case kSpChecked:
        call.leave(a0, call.read<uint32_t>(sym::shell) + call.reg(s0));
        call.write<uint32_t>(sym::spExists_1013, call.reg(v0));
        if (call.callGuest(8, memo_kCoopExists, kCoopChecked))
            return;
        [[fallthrough]];
    case kCoopChecked:
        call.leave(v1, 1);
        call.write<uint32_t>(sym::coopExists_1014, call.reg(v0));
        call.write<uint32_t>(call.reg(s1) + 0x108, 1);
        call.leave(v0, call.read<int32_t>(sym::spExists_1013));
    exists:
    {
        const bool sp = call.reg64(v0) != 0;
        call.leave(v0, call.read<int32_t>(sym::coopExists_1014));
        const uint32_t self = call.reg(s1);
        if (sp && call.reg64(v0) != 0)
        {
            call.move(a0, s1);
            call.leave(a1, 1);
            if (call.callGuest(8, kSetMaxSelect, kOneSelection))
                return;
            goto chooser;
        }
        if (!sp)
        {
            if (call.reg64(v0) == 0)
            {
                call.leave(v0, 1);
                goto neither;
            }
            call.leave(v0, 1);
            call.leave(v1, call.read<int32_t>(self + 0xa8));
            call.write<uint32_t>(self + 0x110, 1);
        }
        else
        {
            call.move(a0, s1);
            call.leave(v1, call.read<int32_t>(self + 0xa8));
            call.leave(v0, 1);
            call.write<uint32_t>(self + 0x110, 0);
        }
        call.leave(v1, self + (call.reg(v1) << 2));
        call.write<uint32_t>(call.reg(v1) + 0x58, 0);
        call.write<uint8_t>(self + 0x168, 0);
        goto done;
    }
    case kOneSelection:
    chooser:
        call.leave(s0, 0);
        call.leave(s2, sym::SELECT_TYPE_PROMPT_1011);
        call.leave(v0, call.read<int32_t>(call.reg(s1) + 0xbc));
        break;
    case kTypeNext:
        break;
    case kTypeBright:
    case kTypeDim:
        step = 1;
        break;
    case kTypeCursor:
        step = 2;
        break;
    case kTypePrinted:
        step = 3;
        break;
    case kTypeDone:
        goto typeDone;
    neither:
    {
        const uint32_t self = call.reg(s1);
        const uint32_t flags = call.read<uint32_t>(self + 0xac) | 3;
        call.leave(v0, flags);
        call.move(a0, s1);
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        call.write<uint32_t>(self + 0xac, flags);
        call.leave(s0, 0);
        if (call.callGuest(8, memo_kTextSize, kNoneSized))
            return;
        [[fallthrough]];
    }
    case kNoneSized:
        call.leave(v0, 0x480000);
        call.leave(s2, sym::NO_TM_SAVE_PROMPT_1012);
        none = true;
        break;
    case kNoneNext:
        none = true;
        break;
    case kNoneFirst:
    case kNoneLine:
        none = true;
        step = 1;
        break;
    case kNoneCursor:
        none = true;
        step = 2;
        break;
    case kNonePrinted:
        none = true;
        step = 3;
        break;
    default:
        return;
    }
    if (!none)
    {
        // SELECT_TYPE_PROMPT_1011, four lines; v0 the selection.
        for (;;)
        {
            if (step == 0)
            {
                const bool selected = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(call.reg(v0) + 2))) ==
                                      call.reg64(s0);
                const bool first = static_cast<int64_t>(call.reg64(s0)) < 2;
                call.leave(v0, first);
                call.move(a0, s1);
                const bool bright = selected || first;
                call.leave(a1, 1);
                call.leave(a2, bright ? 1 : 0);
                call.leave(a3, 0);
                if (call.callGuest(8, memo_kTextSize, bright ? kTypeBright : kTypeDim))
                    return;
            }
            if (step <= 1 && cursor(kTypeCursor))
                return;
            if (step <= 2 && line(kTypePrinted))
                return;
            step = 0;
            const bool more = static_cast<int64_t>(call.reg64(s0)) < 4;
            call.leave(v0, more);
            if (!more)
                break;
            call.leave(v0, call.read<int32_t>(call.reg(s1) + 0xbc));
            if (call.checkpoint(32, kTypeNext))
                return;
        }
        call.move(a0, s1);
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, memo_kTextSize, kTypeDone))
            return;
    typeDone:
        call.leave(v0, call.read<int32_t>(call.reg(s1) + 0x144));
    }
    else
    {
        // NO_TM_SAVE_PROMPT_1012, five lines.
        for (;;)
        {
            if (step == 0)
            {
                call.move(a0, s1);
                const bool first = call.reg64(s0) == 0;
                call.leave(a1, 1);
                call.leave(a2, 0);
                call.leave(a3, 1);
                if (call.callGuest(8, memo_kTextSize, first ? kNoneFirst : kNoneLine))
                    return;
            }
            if (step <= 1 && cursor(kNoneCursor))
                return;
            if (step <= 2 && line(kNonePrinted))
                return;
            step = 0;
            const bool more = static_cast<int64_t>(call.reg64(s0)) < 5;
            call.leave(v0, more);
            if (!more)
                break;
            if (call.checkpoint(32, kNoneNext))
                return;
        }
        call.write<uint32_t>(call.reg(s1) + 0x1e8, 0);
        call.leave(v0, call.read<int32_t>(call.reg(s1) + 0x144));
    }
    {
        const uint32_t self = call.reg(s1);
        const bool chosen = call.reg64(v0) != 0;
        call.leave(v0, call.read<int32_t>(sym::spExists_1013));
        if (!chosen)
        {
            call.leave(v0, 0);
            goto done;
        }
        const bool sp = call.reg64(v0) != 0;
        if (sp)
        {
            call.leave(v0, call.read<int32_t>(sym::coopExists_1014));
            const bool coop = call.reg64(v0) != 0;
            call.leave(v0, 1);
            if (coop)
            {
                const int32_t selection = call.read<int32_t>(self + 0xbc);
                call.write<uint32_t>(self + 0xbc, 0);
                call.leave(v1, selection != 0);
                call.write<uint32_t>(self + 0x110, selection != 0);
                goto done;
            }
        }
        else
            call.leave(v0, call.read<int32_t>(sym::coopExists_1014));
        call.leave(v0, call.read<int32_t>(self + 0xcc));
        if (call.reg64(v0) != 0 || call.read<int32_t>(sym::coopExists_1014) != 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        call.leave(v1, call.read<int32_t>(self + 0xd8));
        call.leave(v0, 0xffffffffu);
        if (call.reg64(v1) != call.reg64(v0))
        {
            call.write<uint32_t>(self + 0xa8, call.reg(v1));
            call.write<uint32_t>(self + 0xd0, 0);
        }
        call.write<uint32_t>(self + 0x108, 0);
        call.leave(v0, 0);
    }
done:
    call.close64(kFrame, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1a24f0, 0x1a2520u, 0x1a2534u, 0x1a2560u, 0x1a2570u, 0x1a25ccu, 0x1a25e0u, 0x1a2608u, 0x1a2620u, 0x1a2648u, 0x1a2658u, 0x1a2678u, 0x1a26a4u, 0x1a26b0u, 0x1a26c8u, 0x1a26e0u, 0x1a2708u, 0x1a2718u);
TMB_WAITS(0x1a24f0);

// The screens' step programs: +0x8 holds ten 8-byte member-function pointers (the steps run in turn), +0x58 and +0x80
// ten words each beside them. The steps are copied from the pointers to member in the rodata from 0x4fb3e8 (no
// symbol; each a plain function: delta 0, index -1, the function).
namespace
{
    enum : uint32_t
    {
        draf_uimemcardCheckSizeOnAllCards = 0x4fb3e8, // &UiMemCard::checkSizeOnAllCards (0x1a1318)
        draf_uimemcardLoadGlobalData = 0x4fb3f0,      // &UiMemCard::loadGlobalData (0x1a0bd8)
        draf_uimemcardSelectPort = 0x4fb3f8,          // &UiMemCard::selectPort (0x1a19f0)
        draf_uimemcardHandleFormat = 0x4fb400,        // &UiMemCard::handleFormat (0x1a1f60)
        draf_uimemcardCheckSizeRemaining = 0x4fb408,  // &UiMemCard::checkSizeRemaining (0x1a2338)
        draf_uimemcardAskOverwrite = 0x4fb410,        // &UiMemCard::askOverwrite (0x1a3828)
        draf_uimemcardSaveGlobalData = 0x4fb418,      // &UiMemCard::saveGlobalData (0x1a04d0)
        draf_uimemcardAskToSaveEndurance = 0x4fb420,  // &UiMemCard::askToSaveEndurance (0x1a2e78)
        draf_uimemcardChooseToSave = 0x4fb428,        // &UiMemCard::chooseToSave (0x1a3040)
        draf_uimemcardSelectSaveSlot = 0x4fb430,      // &UiMemCard::selectSaveSlot (0x1a3760)
        draf_uimemcardSaveGameData = 0x4fb438,        // &UiMemCard::saveGameData (0x19f968)
        draf_uimemcardChooseSpOrCoop = 0x4fb440,      // &UiMemCard::chooseSpOrCoop (0x1a24f0)
        draf_uimemcardSelectGame = 0x4fb448,          // &UiMemCard::selectGame (0x1a27a8)
        draf_uimemcardSelectLevel = 0x4fb450,         // &UiMemCard::selectLevel (0x1a2c98)

        draf_uimemcardLoop = 0x19e490, // UiMemCard::loop(void)
    };
    constexpr uint32_t draf_uimemcardShellPart = 0x18000;

    // Step `slot` of the program (this, s0, + 8 + slot * 8) set from the pointer to member at `member`: `high` takes
    // the lui of 0x500000, `base` the member's address, `via` the 8 bytes (the original's ldl/ldr, sdl/sdr copy).
    void draf_uimemcardStep(const Call &call, int slot, uint32_t member, int high, int base, int via)
    {
        call.leave(high, 0x500000);
        call.leave(base, member);
        const uint64_t step = call.read<uint64_t>(member);
        call.leave64(via, step);
        call.write<uint64_t>(call.reg(16) + 8 + slot * 8, step);
    }

    // The program's words cleared: from v0 (+0x58) each set to the register `value`'s, from v1 (+0x80) each to 0, a0
    // counting 9 down to -1; the checkpoint at `label` on each turn back. True when the thread left.
    bool draf_uimemcardClearSteps(const Call &call, int value, uint32_t label)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4
        };
        for (;;)
        {
            call.write<uint32_t>(call.reg(v0), call.reg(value));
            call.leave(a0, call.reg(a0) - 1);
            call.write<uint32_t>(call.reg(v1), 0);
            call.leave(v0, call.reg(v0) + 4);
            call.leave(v1, call.reg(v1) + 4);
            if (static_cast<int64_t>(call.reg64(a0)) < 0)
                return false;
            if (call.checkpoint(32, label))
                return true;
        }
    }
    // The clearing's start: v1 this + 0x80, v0 this + 0x58, a0 9.
    void draf_uimemcardClearStart(const Call &call)
    {
        call.leave(3, call.reg(16) + 0x80);
        call.leave(2, call.reg(16) + 0x58);
        call.leave(4, 9);
    }
}

// void UiMemCard::initialStartup(void): when +0x10c is set, it is cleared, +0x104 set, the screen prepared (prep),
// the program's words cleared (+0x58.., +0x80..), +0x118 cleared and the program set to checkSizeOnAllCards then
// loadGlobalData; then the screen run (loop). s0 this.
TMB_ROUTINE(0x19e808, "initialStartup__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a2 = 6, s0 = 16, ra = 31, zero = 0
    };
    enum : uint32_t { kPrepared = 0x19e830, kClearing = 0x19e840, kLooped = 0x19e898 };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t pending = call.read<uint32_t>(call.reg(s0) + 0x10c);
        call.leave(v0, 1);
        if (pending == 0)
            goto loop;
        call.write<uint32_t>(call.reg(s0) + 0x10c, 0);
        call.write<uint32_t>(call.reg(s0) + 0x104, 1);
        if (call.callGuest(8, memo_kPrep, kPrepared))
            return;
        [[fallthrough]];
    }
    case kPrepared:
        draf_uimemcardClearStart(call);
        [[fallthrough]];
    case kClearing:
        if (draf_uimemcardClearSteps(call, zero, kClearing))
            return;
        call.write<uint32_t>(call.reg(s0) + 0x118, 0);
        draf_uimemcardStep(call, 0, draf_uimemcardCheckSizeOnAllCards, v0, a2, v1);
        draf_uimemcardStep(call, 1, draf_uimemcardLoadGlobalData, v1, a2, v0);
        break;
    case kLooped:
        goto done;
    default:
        return;
    }
loop:
    call.move(a0, s0);
    if (call.callGuest(8, draf_uimemcardLoop, kLooped))
        return;
done:
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19e808, 0x19e830u, 0x19e840u, 0x19e898u);

TMB_WAITS(0x19e808);

// void UiMemCard::loadPrefs(int): when +0x10c is set, it is cleared, the screen prepared (prep), the program's words
// cleared (+0x58.. to 1, +0x80.. to 0), the save kind (+4) set to 0 and the program set to selectPort then
// loadGlobalData; then the screen run (loop). s0 this.
TMB_ROUTINE(0x19e9a8, "loadPrefs__9UiMemCardi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t { kPrepared = 0x19e9cc, kClearing = 0x19e9e0, kLooped = 0x19ea38 };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10c));
        if (call.reg64(v0) == 0)
            goto loop;
        call.write<uint32_t>(call.reg(s0) + 0x10c, 0);
        if (call.callGuest(8, memo_kPrep, kPrepared))
            return;
        [[fallthrough]];
    case kPrepared:
        call.leave(a1, 1);
        draf_uimemcardClearStart(call);
        [[fallthrough]];
    case kClearing:
        if (draf_uimemcardClearSteps(call, a1, kClearing))
            return;
        call.write<uint32_t>(call.reg(s0) + 4, 0);
        draf_uimemcardStep(call, 0, draf_uimemcardSelectPort, v0, a2, v1);
        draf_uimemcardStep(call, 1, draf_uimemcardLoadGlobalData, v1, a2, v0);
        break;
    case kLooped:
        goto done;
    default:
        return;
    }
loop:
    call.move(a0, s0);
    if (call.callGuest(8, draf_uimemcardLoop, kLooped))
        return;
done:
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19e9a8, 0x19e9ccu, 0x19e9e0u, 0x19ea38u);

TMB_WAITS(0x19e9a8);

// void UiMemCard::savePrefs(int): when +0x10c is set, it is cleared, the screen prepared (prep), the program's words
// cleared (+0x58.. to 1, +0x80.. to 0), the save kind (+4) set to 1 and the program set to selectPort, handleFormat,
// checkSizeRemaining, askOverwrite, saveGlobalData (+0x5c and +0x60 cleared, +0x84 and +0x8c set); then the screen
// run (loop). s0 this.
TMB_ROUTINE(0x19e8a8, "savePrefs__9UiMemCardi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t { kPrepared = 0x19e8cc, kClearing = 0x19e8e0, kLooped = 0x19e994 };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10c));
        if (call.reg64(v0) == 0)
            goto loop;
        call.write<uint32_t>(call.reg(s0) + 0x10c, 0);
        if (call.callGuest(8, memo_kPrep, kPrepared))
            return;
        [[fallthrough]];
    case kPrepared:
        call.leave(a1, 1);
        draf_uimemcardClearStart(call);
        [[fallthrough]];
    case kClearing:
    {
        if (draf_uimemcardClearSteps(call, a1, kClearing))
            return;
        const uint32_t self = call.reg(s0);
        call.leave(a0, 1);
        call.leave(v0, 0x500000);
        call.write<uint32_t>(self + 4, 1);
        draf_uimemcardStep(call, 0, draf_uimemcardSelectPort, v0, a3, v1);
        draf_uimemcardStep(call, 1, draf_uimemcardHandleFormat, v1, a3, v0);
        call.write<uint32_t>(self + 0x5c, 0);
        call.leave(v0, 0x500000);
        call.write<uint32_t>(self + 0x84, 1);
        draf_uimemcardStep(call, 2, draf_uimemcardCheckSizeRemaining, v0, a3, v1);
        call.write<uint32_t>(self + 0x60, 0);
        draf_uimemcardStep(call, 3, draf_uimemcardAskOverwrite, v0, a3, v1);
        call.write<uint32_t>(self + 0x8c, 1);
        draf_uimemcardStep(call, 4, draf_uimemcardSaveGlobalData, v0, a2, v1);
        break;
    }
    case kLooped:
        goto done;
    default:
        return;
    }
loop:
    call.move(a0, s0);
    if (call.callGuest(8, draf_uimemcardLoop, kLooped))
        return;
done:
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19e8a8, 0x19e8ccu, 0x19e8e0u, 0x19e994u);

TMB_WAITS(0x19e8a8);

// void UiMemCard::loadGame(void): unless the current step (the pointer to member at +8 + selection (+0xa8) * 8) is a
// virtual one (its index +0xa non-zero): +0x10c cleared, +0x100 and +0x104 set, the screen prepared (prep), the
// program's words cleared (+0x58.. to 1, +0x80.. to 0), the save kind (+4) set to 2 and the program set to
// selectPort, chooseSpOrCoop, selectGame, selectLevel, loadGlobalData. Then the screen run (loop). s0 this.
TMB_ROUTINE(0x19ecd0, "loadGame__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t { kPrepared = 0x19ed08, kClearing = 0x19ed18, kLooped = 0x19edbc };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(v0, self + (call.read<uint32_t>(self + 0xa8) << 3));
        call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(v0) + 0xa))));
        call.leave(v0, 1);
        if (call.reg64(v1) != 0)
            goto loop;
        call.write<uint32_t>(self + 0x10c, 0);
        call.write<uint32_t>(self + 0x100, 1);
        call.write<uint32_t>(self + 0x104, 1);
        if (call.callGuest(8, memo_kPrep, kPrepared))
            return;
        [[fallthrough]];
    }
    case kPrepared:
        call.leave(a1, 1);
        draf_uimemcardClearStart(call);
        [[fallthrough]];
    case kClearing:
        if (draf_uimemcardClearSteps(call, a1, kClearing))
            return;
        call.leave(v0, 2);
        call.leave(v1, 0x500000);
        call.write<uint32_t>(call.reg(s0) + 4, 2);
        draf_uimemcardStep(call, 0, draf_uimemcardSelectPort, v1, a2, v0);
        draf_uimemcardStep(call, 1, draf_uimemcardChooseSpOrCoop, v0, a2, v1);
        draf_uimemcardStep(call, 2, draf_uimemcardSelectGame, v1, a2, v0);
        draf_uimemcardStep(call, 3, draf_uimemcardSelectLevel, v0, a2, v1);
        draf_uimemcardStep(call, 4, draf_uimemcardLoadGlobalData, v1, a2, v0);
        break;
    case kLooped:
        goto done;
    default:
        return;
    }
loop:
    call.move(a0, s0);
    if (call.callGuest(8, draf_uimemcardLoop, kLooped))
        return;
done:
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19ecd0, 0x19ed08u, 0x19ed18u, 0x19edbcu);

TMB_WAITS(0x19ecd0);

// void UiMemCard::saveEndurance(int level): when +0x10c is set: if level is below the shell's endurance count
// (shell + 0x18000 + 0x1e3c) and +0x124 is clear, only +0xc8 is set (returning 1, the screen not run); else +0x10c
// cleared, level kept (+0xec), the screen prepared (prep), the program's words cleared (+0x58.. to 1, +0x80.. to 0),
// the save kind (+4) set to 5 and the program set to askToSaveEndurance, selectPort, handleFormat,
// checkSizeRemaining, saveGlobalData (+0x88 set, +0x60 cleared), then the screen run (loop). s0 this.
TMB_ROUTINE(0x19ea48, "saveEndurance__9UiMemCardi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t { kPrepared = 0x19eaa8, kClearing = 0x19eab8, kLooped = 0x19eb68 };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const uint32_t pending = call.read<uint32_t>(self + 0x10c);
        call.leave(v0, call.read<uint32_t>(sym::shell));
        if (pending == 0)
            goto loop;
        call.leave(v1, draf_uimemcardShellPart);
        call.leave(v0, call.reg(v0) + draf_uimemcardShellPart);
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x1e3c));
        call.leave(a0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a0)) ? 1 : 0);
        if (call.reg64(a0) != 0)
        {
            call.leave(v0, call.read<uint32_t>(self + 0x124));
            if (call.reg64(v0) == 0)
            {
                call.leave(v1, 1);
                call.leave(v0, 1);
                call.write<uint32_t>(self + 0xc8, 1);
                goto done;
            }
        }
        call.write<uint32_t>(self + 0x10c, 0);
        call.move(a0, s0);
        call.write<uint32_t>(self + 0xec, call.reg(a1));
        if (call.callGuest(8, memo_kPrep, kPrepared))
            return;
        [[fallthrough]];
    }
    case kPrepared:
        call.leave(a1, 1);
        draf_uimemcardClearStart(call);
        [[fallthrough]];
    case kClearing:
    {
        if (draf_uimemcardClearSteps(call, a1, kClearing))
            return;
        const uint32_t self = call.reg(s0);
        call.leave(v1, 5);
        call.leave(v0, 0x500000);
        call.write<uint32_t>(self + 4, 5);
        call.leave(a0, 1);
        draf_uimemcardStep(call, 0, draf_uimemcardAskToSaveEndurance, v0, a3, v1);
        draf_uimemcardStep(call, 1, draf_uimemcardSelectPort, v1, a3, v0);
        draf_uimemcardStep(call, 2, draf_uimemcardHandleFormat, v0, a3, v1);
        call.write<uint32_t>(self + 0x88, 1);
        call.leave(v0, 0x500000);
        call.write<uint32_t>(self + 0x60, 0);
        draf_uimemcardStep(call, 3, draf_uimemcardCheckSizeRemaining, v0, a2, v1);
        draf_uimemcardStep(call, 4, draf_uimemcardSaveGlobalData, v1, a1, a3);
        break;
    }
    case kLooped:
        goto done;
    default:
        return;
    }
loop:
    call.move(a0, s0);
    if (call.callGuest(8, draf_uimemcardLoop, kLooped))
        return;
done:
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19ea48, 0x19eaa8u, 0x19eab8u, 0x19eb68u);

TMB_WAITS(0x19ea48);

// void UiMemCard::saveGame(int): when +0x10c is set, it is cleared, the screen prepared (prep), the program's words
// cleared (+0x58.. to 1, +0x80.. to 0), the save kind (+4) set to 3 when the shell's game type
// (shell + 0x18000 + 0x235c) is 1, else 4, and the program set to chooseToSave, selectPort, handleFormat,
// checkSizeRemaining, selectSaveSlot, askOverwrite, saveGameData (+0x88, +0x94 and +0xc8 set, +0x60, +0x64 and +0x6c
// cleared); then the screen run (loop). s0 this, a2 the shell.
TMB_ROUTINE(0x19eb78, "saveGame__9UiMemCardi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t { kPrepared = 0x19eb9c, kClearing = 0x19ebb0, kLooped = 0x19ecbc };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10c));
        if (call.reg64(v0) == 0)
            goto loop;
        call.write<uint32_t>(call.reg(s0) + 0x10c, 0);
        if (call.callGuest(8, memo_kPrep, kPrepared))
            return;
        [[fallthrough]];
    case kPrepared:
        call.leave(a2, call.read<uint32_t>(sym::shell));
        call.leave(a1, 1);
        draf_uimemcardClearStart(call);
        [[fallthrough]];
    case kClearing:
    {
        if (draf_uimemcardClearSteps(call, a1, kClearing))
            return;
        const uint32_t self = call.reg(s0);
        call.leave(a0, 1);
        call.leave(v0, call.reg(a2) + draf_uimemcardShellPart);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x235c));
        call.leave(v0, call.reg64(v1) != call.reg64(a0) ? 4 : 3);
        call.write<uint32_t>(self + 4, call.reg(v0));
        draf_uimemcardStep(call, 0, draf_uimemcardChooseToSave, v0, a2, v1);
        call.leave(a0, 1);
        draf_uimemcardStep(call, 1, draf_uimemcardSelectPort, v0, a2, a3);
        draf_uimemcardStep(call, 2, draf_uimemcardHandleFormat, v1, a2, a3);
        call.write<uint32_t>(self + 0x88, 1);
        call.leave(v0, 0x500000);
        call.write<uint32_t>(self + 0x60, 0);
        draf_uimemcardStep(call, 3, draf_uimemcardCheckSizeRemaining, v0, a2, a3);
        call.write<uint32_t>(self + 0x64, 0);
        draf_uimemcardStep(call, 4, draf_uimemcardSelectSaveSlot, v0, a2, a3);
        draf_uimemcardStep(call, 5, draf_uimemcardAskOverwrite, v1, a2, a3);
        call.write<uint32_t>(self + 0x6c, 0);
        call.leave(v0, 0x500000);
        call.write<uint32_t>(self + 0x94, 1);
        draf_uimemcardStep(call, 6, draf_uimemcardSaveGameData, v0, a2, a3);
        call.write<uint32_t>(self + 0xc8, 1);
        break;
    }
    case kLooped:
        goto done;
    default:
        return;
    }
loop:
    call.move(a0, s0);
    if (call.callGuest(8, draf_uimemcardLoop, kLooped))
        return;
done:
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x19eb78, 0x19eb9cu, 0x19ebb0u, 0x19ecbcu);

TMB_WAITS(0x19eb78);

namespace
{
    enum : uint32_t
    {
        draf_uimemcardDoStandardAccessChecks = 0x1a39e8, // UiMemCard::doStandardAccessChecks(_MCStatus *)
        draf_uimemcardSetMaxSelect = 0x1a3b50,           // UiMemCard::setMaxSelect(int)
    };

    // A line's place (fontSetCursorAtSubPixel(0, x << 4, (y + height * line) << 4): x +0x128, y +0x12c, the line
    // height +0x11c read into v0 by the caller); `line` the register holding the line, `self` this.
    bool draf_uimemcardCursor(const Call &call, int self, int line, uint32_t site)
    {
        enum
        {
            v0 = 2, a0 = 4, a1 = 5, a2 = 6
        };
        const uint32_t object = call.reg(self);
        call.leave(a0, 0);
        call.leave(a2, call.read<uint32_t>(object + 0x12c));
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(v0), call.reg(line)));
        call.leave(a1, call.read<uint32_t>(object + 0x128) << 4);
        call.leave(a2, (call.reg(a2) + call.reg(v0)) << 4);
        return call.callGuest(8, memo_kFontSetCursor, site);
    }
}

// bool UiMemCard::checkSizeRemaining(void): whether the card has room for the save. The six lines of "INSUFFICIENT
// SPACE ... AND PRESS THE X BUTTON" (the table at 0x4f1608 copied to sp; its third line's buffer sprintf'd "IN %s"
// with the slot's name, this + 0x148). The card's room is read once (+0x118 clear: doStandardAccessChecks(this, 0),
// failing returns 0; then MemoryCard::getCardInfo(shell + 0x19e48, &size_1007) twice until two reads agree, +0x118
// set). Room left (+0xb4 less the save's size +0xb0) above size_1007: the message is shown (+0xac |= 3; the first line
// large, the others small: textSize(this, 1, 0, line != 0); each line placed and printed centred), the retry prompt
// set (setButtonPrompt) and 0 returned, +0x118 cleared when +0x144 is set. Else +0xdc takes the selection (+0xa8),
// the prompt's text (+0x168) is emptied and 1 returned. s0 the line (first the info read), s1 this, s2 the line's text
// (first 0x19e48).
TMB_ROUTINE(0x1a2338, "checkSizeRemaining__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31, sp = 29
    };
    enum : uint32_t
    {
        kFormatted = 0x1a239c, kChecked = 0x1a23b4, kInfo = 0x1a23c8, kFirstRead = 0x1a23d4, kSecondRead = 0x1a23e8,
        kLine = 0x1a2428, kLargeSized = 0x1a2440, kSmallSized = 0x1a2458, kPlaced = 0x1a2480, kPrinted = 0x1a2490,
        kPrompted = 0x1a24a8
    };
    constexpr uint32_t kTexts = 0x4f1608, kSlotFormat = 0x4fb460 /* "IN %s" */;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s1, 0x30}, {ra, 0x50}, {s2, 0x40}, {s0, 0x20}});
        call.move(s1, a0);
        call.leave(v0, 0x4f0000);
        call.leave(a2, kTexts);
        const uint64_t lines[3] = {call.read<uint64_t>(kTexts), call.read<uint64_t>(kTexts + 8),
                                   call.read<uint64_t>(kTexts + 0x10)};
        call.leave64(v1, lines[0]);
        call.leave64(a0, lines[1]);
        call.leave64(a1, lines[2]);
        for (uint32_t i = 0; i < 3; i++)
            call.write<uint64_t>(call.sp() + i * 8, lines[i]);
        call.leave(a2, call.reg(s1) + 0x148);
        call.leave(a0, call.read<uint32_t>(call.sp() + 8));
        call.leave(a1, kSlotFormat);
        if (call.callGuest(8, memo_kSprintf, kFormatted))
            return;
    }
        [[fallthrough]];
    case kFormatted:
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x118));
        if (call.reg64(v1) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xb4));
            goto room;
        }
        call.move(a0, s1);
        call.leave(a1, 0);
        if (call.callGuest(8, draf_uimemcardDoStandardAccessChecks, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
        call.leave(s2, 0x10000);
        if (call.reg64(v0) == 0)
            goto failed;
        call.leave(s2, memo_kCard);
        call.leave(a0, call.read<uint32_t>(sym::shell));
        [[fallthrough]];
    case kInfo:
    info:
        call.leave(a1, sym::size_1007);
        call.leave(a0, call.reg(a0) + call.reg(s2));
        if (call.callGuest(8, memo_kGetCardInfo, kFirstRead))
            return;
        [[fallthrough]];
    case kFirstRead:
        call.leave(a0, call.read<uint32_t>(sym::shell));
        call.move(s0, v0);
        call.leave(a1, sym::size_1007);
        call.leave(a0, call.reg(a0) + call.reg(s2));
        if (call.callGuest(8, memo_kGetCardInfo, kSecondRead))
            return;
        [[fallthrough]];
    case kSecondRead:
    {
        const bool differ = call.reg64(s0) != call.reg64(v0);
        call.leave(a0, call.read<uint32_t>(sym::shell));
        if (differ)
        {
            if (call.checkpoint(32, kInfo))
                return;
            goto info;
        }
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s1) + 0x118, 1);
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xb4));
    }
    room:
    {
        const uint32_t self = call.reg(s1);
        call.leave(a0, call.read<uint32_t>(self + 0xb0));
        call.leave(v1, call.read<uint32_t>(sym::size_1007));
        call.leave(v0, call.reg(v0) - call.reg(a0));
        call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
        call.leave(s0, 0);
        if (call.reg64(v1) == 0)
        {
            // Room enough.
            call.leave(v1, call.read<uint32_t>(self + 0xa8));
            call.leave(v0, 1);
            call.write<uint8_t>(self + 0x168, 0);
            call.write<uint32_t>(self + 0xdc, call.reg(v1));
            goto done;
        }
        call.leave(v0, call.read<uint32_t>(self + 0xac) | 3);
        call.move(s2, sp);
        call.write<uint32_t>(self + 0xac, call.reg(v0));
    }
        [[fallthrough]];
    case kLine:
    line:
        call.move(a0, s1);
        call.leave(a1, 1);
        call.leave(a2, 0);
        if (call.reg64(s0) != 0)
        {
            call.leave(a3, 1);
            if (call.callGuest(8, memo_kTextSize, kSmallSized))
                return;
        }
        else
        {
            call.leave(a3, 0);
            if (call.callGuest(8, memo_kTextSize, kLargeSized))
                return;
        }
        [[fallthrough]];
    case kLargeSized:
    case kSmallSized:
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x11c));
        {
            // The line counted before it is placed (s0 + 1 after the mult).
            const uint32_t height = call.reg(v0);
            const uint32_t object = call.reg(s1);
            call.leave(a0, 0);
            call.leave(a2, call.read<uint32_t>(object + 0x12c));
            call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, height, call.reg(s0)));
            call.leave(a1, call.read<uint32_t>(object + 0x128));
            call.leave(s0, call.reg(s0) + 1);
            call.leave(a1, call.reg(a1) << 4);
            call.leave(a2, (call.reg(a2) + call.reg(v0)) << 4);
            if (call.callGuest(8, memo_kFontSetCursor, kPlaced))
                return;
        }
        [[fallthrough]];
    case kPlaced:
        call.leave(a1, call.read<uint32_t>(call.reg(s2)));
        call.leave(a0, 0);
        call.leave(s2, call.reg(s2) + 4);
        if (call.callGuest(8, memo_kFontPrintCentered, kPrinted))
            return;
        [[fallthrough]];
    case kPrinted:
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6 ? 1 : 0);
        call.leave(a1, 0x4f0000);
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kLine))
                return;
            goto line;
        }
        call.move(a0, s1);
        call.leave(a1, memo_kRetryPrompt);
        if (call.callGuest(8, memo_kSetButtonPrompt, kPrompted))
            return;
        [[fallthrough]];
    case kPrompted:
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x144));
        if (call.reg64(v0) != 0)
            call.write<uint32_t>(call.reg(s1) + 0x118, 0);
        goto failed;
    default:
        return;
    }
failed:
    call.leave(v0, 0);
done:
    call.close64(0x60, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1a2338, 0x1a239cu, 0x1a23b4u, 0x1a23c8u, 0x1a23d4u, 0x1a23e8u, 0x1a2428u, 0x1a2440u, 0x1a2458u,
            0x1a2480u, 0x1a2490u, 0x1a24a8u);

TMB_WAITS(0x1a2338);

// bool UiMemCard::askToSaveEndurance(void): the question "SAVE ENDURANCE SCORES?" under the kills line (+0xec kills:
// under 2 "YOU KILLED ONE OPPONENT", else "YOU KILLED %d OPPONENTS!" sprintf'd into its buffer; the tables at
// 0x4f16d0 and 0x4fb4b8 copied to sp and sp + 0x10), over "YES" and "NO"; with +0x124 set, the unlock question's
// lines (UNLOCK_PROMPT_1026) printed instead. +0xd0 cleared, one choice past the first (setMaxSelect(this, 1)); the
// two titles and the selected choice (+0xbc + 2) large (textSize(this, 1, 0, 0)), the other small (textSize(this, 0,
// 0, 0)), each placed and printed centred; then textSize(this, 1, 0, 0). On an answer (+0x144): YES (0) returns 1;
// NO clears +0xc8, and the shell's +0x18000 + 0x2188 when +0x124 is set, and returns 0. No answer: 0. s0 this, s1 the
// line, s2 the line's text, s3 the unlock line's text.
TMB_ROUTINE(0x1a2e78, "askToSaveEndurance__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31,
        sp = 29
    };
    enum : uint32_t
    {
        kFormatted = 0x1a2f08, kLimited = 0x1a2f1c, kLine = 0x1a2f28, kLargeSized = 0x1a2f54, kSmallSized = 0x1a2f6c,
        kPlaced = 0x1a2f90, kUnlockPrinted = 0x1a2fa8, kPrinted = 0x1a2fb8, kSized = 0x1a2fe0
    };
    constexpr uint32_t kTexts = 0x4f16d0, kKillTexts = 0x4fb4b8, kKillsFormat = 0x4f1730; // "YOU KILLED %d OPPONENTS!"
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x70, {{s0, 0x20}, {ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
        const uint32_t sp_ = call.sp();
        call.leave(v0, 0x4f0000);
        call.leave(a1, 0x500000);
        call.move(s0, a0);
        call.leave(v1, 4);
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0xec));
        call.leave(t1, kTexts);
        const uint64_t first = call.read<uint64_t>(kTexts), second = call.read<uint64_t>(kTexts + 8);
        call.leave64(a0, first);
        call.leave64(a3, second);
        call.write<uint64_t>(sp_, first);
        call.write<uint64_t>(sp_ + 8, second);
        call.leave(a0, static_cast<int64_t>(call.reg64(a2)) < 2 ? 1 : 0);
        call.leave(t1, kKillTexts);
        const uint64_t kills = call.read<uint64_t>(kKillTexts);
        call.leave64(t2, kills);
        call.write<uint64_t>(sp_ + 0x10, kills);
        if (call.reg64(a0) != 0)
            call.leave(v1, 0);
        call.leave(v0, call.read<uint32_t>(sp_ + 0x10 + call.reg(v1)));
        call.write<uint32_t>(sp_, call.reg(v0));
        if (call.reg64(a0) == 0)
        {
            call.move(a0, v0);
            call.leave(a1, kKillsFormat);
            if (call.callGuest(8, memo_kSprintf, kFormatted))
                return;
        }
    }
        [[fallthrough]];
    case kFormatted:
        call.write<uint32_t>(call.reg(s0) + 0xd0, 0);
        call.move(a0, s0);
        call.leave(a1, 1);
        call.leave(s1, 0);
        if (call.callGuest(8, draf_uimemcardSetMaxSelect, kLimited))
            return;
        [[fallthrough]];
    case kLimited:
        call.leave(v0, 0x480000);
        call.move(s2, sp);
        call.leave(s3, sym::UNLOCK_PROMPT_1026);
        [[fallthrough]];
    case kLine:
    line:
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xbc) + 2);
        const bool selected = call.reg64(v0) == call.reg64(s1);
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 2 ? 1 : 0);
        call.move(a0, s0);
        if (selected || call.reg64(v0) != 0)
        {
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 0);
            if (call.callGuest(8, memo_kTextSize, kLargeSized))
                return;
        }
        else
        {
            call.leave(a1, 0);
            call.leave(a2, 0);
            call.leave(a3, 0);
            if (call.callGuest(8, memo_kTextSize, kSmallSized))
                return;
        }
    }
        [[fallthrough]];
    case kLargeSized:
    case kSmallSized:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x11c));
        if (draf_uimemcardCursor(call, s0, s1, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x124));
        call.leave(a0, 0);
        if (call.reg64(v0) == 0)
        {
            call.leave(a1, call.read<uint32_t>(call.reg(s2)));
            if (call.callGuest(8, memo_kFontPrintCentered, kPrinted))
                return;
        }
        else
        {
            call.leave(a1, call.read<uint32_t>(call.reg(s3)));
            if (call.callGuest(8, memo_kFontPrintCentered, kUnlockPrinted))
                return;
        }
        [[fallthrough]];
    case kPrinted:
    case kUnlockPrinted:
        call.leave(s1, call.reg(s1) + 1);
        call.leave(s2, call.reg(s2) + 4);
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 4 ? 1 : 0);
        call.leave(s3, call.reg(s3) + 4);
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kLine))
                return;
            goto line;
        }
        call.move(a0, s0);
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, memo_kTextSize, kSized))
            return;
        [[fallthrough]];
    case kSized:
    {
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(self + 0x144));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, 0);
            break;
        }
        call.leave(v0, call.read<uint32_t>(self + 0xbc));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, 1);
            break;
        }
        call.leave(v0, call.read<uint32_t>(self + 0x124));
        call.write<uint32_t>(self + 0xc8, 0);
        if (call.reg64(v0) != 0)
        {
            call.leave(v1, call.read<uint32_t>(sym::shell) + 0x18000);
            call.leave(v0, 0x18000);
            call.write<uint32_t>(call.reg(v1) + 0x2188, 0);
        }
        call.leave(v0, 0);
        break;
    }
    default:
        return;
    }
    call.close64(0x70, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1a2e78, 0x1a2f08u, 0x1a2f1cu, 0x1a2f28u, 0x1a2f54u, 0x1a2f6cu, 0x1a2f90u, 0x1a2fa8u, 0x1a2fb8u,
            0x1a2fe0u);

TMB_WAITS(0x1a2e78);

// bool UiMemCard::askOverwrite(void): the overwrite question. Asked once (+0xf0 set): +0xfc set when the card has no
// global data (TwistedMemoryCard::doesGlobalDataExist on shell + 0x19e48); with +0xfc set there is nothing to
// overwrite: the prompt's text (+0x168) emptied and 1 returned. Else one choice past the first (setMaxSelect(this,
// 1)) and the four lines of OVERWRITE_PROMPT_1048 ("OVERWRITE SAVE GAME?"), or OVERWRITE_OPT_PROMPT_1049 ("UPDATE SAVED
// SETTINGS?") with +0xe4 set, the titles and the selected choice (+0xbc + 2) large, each placed and printed centred;
// then textSize(this, 1, 0, 0). On an answer (+0x144): YES (0) returns the card's access check (doStandardAccessChecks
// (this, 0), failing 0) as +0x40 of the card ^ 1; NO with +0xe4 resets the screen (reset(false)), without it steps
// the selection (+0xa8) back one; both 0. No answer: 0. s0 this, s1 the line, s2/s3 the options' / the game's line.
TMB_ROUTINE(0x1a3828, "askOverwrite__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kExists = 0x1a386c, kLimited = 0x1a3894, kLine = 0x1a38a8, kLargeSized = 0x1a38d4, kSmallSized = 0x1a38ec,
        kPlaced = 0x1a3910, kOptionPrinted = 0x1a3928, kPrinted = 0x1a3938, kSized = 0x1a3960, kChecked = 0x1a3984,
        kReset = 0x1a39b4
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s0, 0}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}});
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xf0));
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xfc));
            goto asked;
        }
        call.leave(s1, 1);
        call.leave(v0, call.read<uint32_t>(sym::shell));
        call.write<uint32_t>(call.reg(s0) + 0xf0, call.reg(s1));
        call.leave(a0, call.reg(v0) + memo_kCard);
        if (call.callGuest(8, memo_kGlobalExists, kExists))
            return;
        [[fallthrough]];
    case kExists:
        if (call.reg64(v0) == 0)
            call.write<uint32_t>(call.reg(s0) + 0xfc, call.reg(s1));
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xfc));
    asked:
    {
        const bool nothing = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (nothing)
        {
            call.write<uint8_t>(call.reg(s0) + 0x168, 0);
            break;
        }
        call.move(a0, s0);
        call.leave(a1, 1);
        if (call.callGuest(8, draf_uimemcardSetMaxSelect, kLimited))
            return;
    }
        [[fallthrough]];
    case kLimited:
        call.leave(s1, 0);
        call.leave(v1, 0x480000);
        call.leave(v0, 0x480000);
        call.leave(s3, sym::OVERWRITE_PROMPT_1048);
        call.leave(s2, sym::OVERWRITE_OPT_PROMPT_1049);
        [[fallthrough]];
    case kLine:
    line:
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xbc) + 2);
        const bool selected = call.reg64(v0) == call.reg64(s1);
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 2 ? 1 : 0);
        call.move(a0, s0);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (selected || call.reg64(v0) != 0)
        {
            call.leave(a1, 1);
            if (call.callGuest(8, memo_kTextSize, kLargeSized))
                return;
        }
        else
        {
            call.leave(a1, 0);
            if (call.callGuest(8, memo_kTextSize, kSmallSized))
                return;
        }
    }
        [[fallthrough]];
    case kLargeSized:
    case kSmallSized:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x11c));
        if (draf_uimemcardCursor(call, s0, s1, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xe4));
        call.leave(a0, 0);
        if (call.reg64(v0) == 0)
        {
            call.leave(a1, call.read<uint32_t>(call.reg(s3)));
            if (call.callGuest(8, memo_kFontPrintCentered, kPrinted))
                return;
        }
        else
        {
            call.leave(a1, call.read<uint32_t>(call.reg(s2)));
            if (call.callGuest(8, memo_kFontPrintCentered, kOptionPrinted))
                return;
        }
        [[fallthrough]];
    case kPrinted:
    case kOptionPrinted:
        call.leave(s1, call.reg(s1) + 1);
        call.leave(s3, call.reg(s3) + 4);
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 4 ? 1 : 0);
        call.leave(s2, call.reg(s2) + 4);
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kLine))
                return;
            goto line;
        }
        call.move(a0, s0);
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, memo_kTextSize, kSized))
            return;
        [[fallthrough]];
    case kSized:
    {
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(self + 0x144));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, 0);
            break;
        }
        call.leave(v0, call.read<uint32_t>(self + 0xbc));
        if (call.reg64(v0) == 0)
        {
            call.move(a0, s0);
            call.leave(a1, 0);
            if (call.callGuest(8, draf_uimemcardDoStandardAccessChecks, kChecked))
                return;
            goto checked;
        }
        call.leave(v0, call.read<uint32_t>(self + 0xe4));
        call.move(a0, s0);
        if (call.reg64(v0) != 0)
        {
            call.leave(a1, 0);
            if (call.callGuest(8, memo_kReset, kReset))
                return;
            call.leave(v0, 0);
            break;
        }
        call.leave(v0, call.read<uint32_t>(self + 0xa8) - 1);
        call.write<uint32_t>(self + 0xa8, call.reg(v0));
        call.leave(v0, 0);
        break;
    }
    case kChecked:
    checked:
    {
        const bool passed = call.reg64(v0) != 0;
        call.leave(v1, call.read<uint32_t>(sym::shell));
        if (!passed)
        {
            call.leave(v0, 0);
            break;
        }
        call.leave(v1, call.reg(v1) + memo_kCard);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(call.reg(v1) + 0x40))) ^ 1u);
        break;
    }
    case kReset:
        call.leave(v0, 0);
        break;
    default:
        return;
    }
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1a3828, 0x1a386cu, 0x1a3894u, 0x1a38a8u, 0x1a38d4u, 0x1a38ecu, 0x1a3910u, 0x1a3928u, 0x1a3938u,
            0x1a3960u, 0x1a3984u, 0x1a39b4u);

TMB_WAITS(0x1a3828);
// bool UiMemCard::loop(void): one pass of the memory card screen. Flags (+0xac) and +0x130 cleared, the button prompt
// "X BUTTON - SELECT     ' BUTTON - BACK" (0x4f0ce8) copied to +0x168 and +0x1e8 set. When the card
// (TwistedMemoryCard at shell + 0x19e48) has its +0x40 set: with +0xf0 set and +0xd8 not -1 the selection (+0xa8)
// returns to +0xd8 (+0xd8 = -1; +0xd4, +0xc4, +0xf0, +0xfc, +0xd0 cleared); the card's +0x40 cleared and the save size
// recomputed (calcCurSaveSize; also when the size +0xb0 is unknown, -1). Then by state (+0x0): 1 ErrorScreen("ERROR
// READING MEMORY CARD", "(8MB)(FOR PLAYSTATION*2), LOAD FAILED"), 2 ErrorScreen("ERROR SAVING GAME DATA", "SAVE
// FAILED"), 4 ErrorScreen("UNKNOWN MEMORY CARD", "(8MB)(FOR PLAYSTATION*2) ERROR"), 3 cardPulledOutScreen; otherwise
// a delay (+0xe8) counts down with the prompt emptied and flags |= 0xf, or at 0 the selection's handler is called (the
// member-function pointer at this + 8 + selection * 8: delta +0, function +4); an answer not 0 is kept (+0xc0 = -1),
// +0xe8 = 2 and the selection moves on (+0xa8 + 1, +0xbc from this + 0x80 + 4 * selection). Then showButtonPrompt and
// handleInput; when the selection's entry has no index (+0xa clear) +0x120 = 1, reset(true) and the answer is +0xc8 >
// 0; else 0. s0 this, s1 2.
TMB_ROUTINE(0x19e490, "loop__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReset = 0x19e388, kShowButtonPrompt = 0x19e6f8, kHandleInput = 0x19ee30, kCalcCurSaveSize = 0x19f408, kErrorScreen = 0x19f4f0, kCardPulledOutScreen = 0x19f658, kSized = 0x19e5b0, kErrorShown = 0x19e610, kPulledShown = 0x19e628, kPrompted = 0x19e6a4, kInputHandled = 0x19e6ac, kReset2 = 0x19e6d8, kHandled = 0x19e670
    };
    const auto finish = [&] { call.close64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSized:
        goto sized;
    case kErrorShown:
        goto errorShown;
    case kPulledShown:
        goto pulledShown;
    case kHandled:
        goto handled;
    case kPrompted:
        goto prompted;
    case kInputHandled:
        goto inputHandled;
    case kReset2:
        goto reset2;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    call.leave(v0, 0x4f0000);
    call.leave(v1, 1);
    call.move(s0, a0);
    call.leave(a0, 0xffffffff);
    call.write<uint32_t>(call.reg(s0) + 0xac, 0);
    call.write<uint32_t>(call.reg(s0) + 0x130, 0);
    call.leave(t0, call.reg(v0) + 0xce8);
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(a1)));
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(a2)));
    call.leave64(a3, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(a3)));
    call.leave64(a3, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), call.reg64(a3)));
    tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x16f), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x168), call.reg64(a1));
    tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x177), call.reg64(a2));
    tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x170), call.reg64(a2));
    tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x17f), call.reg64(a3));
    tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x178), call.reg64(a3));
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x1f), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x18), call.reg64(a1)));
    call.leave64(a2, tmb::decomp::lifted::lwl(call, (call.reg(t0) + 0x23), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::lwr(call, (call.reg(t0) + 0x20), call.reg64(a2)));
    call.leave64(a3, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(t0) + 0x24))));
    tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x187), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x180), call.reg64(a1));
    tmb::decomp::lifted::swl(call, (call.reg(s0) + 0x18b), call.reg64(a2));
    tmb::decomp::lifted::swr(call, (call.reg(s0) + 0x188), call.reg64(a2));
    call.write<uint8_t>(call.reg(s0) + 0x18c, call.reg(a3));
    call.leave64(a1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(t0) + 0x25))));
    call.write<uint8_t>(call.reg(s0) + 0x18d, call.reg(a1));
    call.write<uint32_t>(call.reg(s0) + 0x1e8, call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb0));
    call.leave(a1, call.read<uint32_t>(sym::shell));
    if (call.reg64(v0) == call.reg64(a0))
        goto sizeUnknown;
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x9e48ull);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x40));
    call.leave(v0, 0x10000);
    if (call.reg64(v1) == 0)
        goto sized;
    call.leave64(v0, call.reg64(v0) | 0x9e48ull);
    goto cardChanged;
sizeUnknown:
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x9e48ull);
cardChanged:
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x40));
    call.leave(v0, 0x10000);
    if (call.reg64(v1) == 0)
        goto resize;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xf0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto resize;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xd8));
    if (call.reg64(v0) == call.reg64(a0))
    {
        call.leave(v0, 0x10000);
        goto resize;
    }
    call.write<uint32_t>(call.reg(s0) + 0xa8, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0xd8, call.reg(a0));
    call.write<uint32_t>(call.reg(s0) + 0xd4, 0);
    call.write<uint32_t>(call.reg(s0) + 0xc4, 0);
    call.write<uint32_t>(call.reg(s0) + 0xf0, 0);
    call.write<uint32_t>(call.reg(s0) + 0xfc, 0);
    call.write<uint32_t>(call.reg(s0) + 0xd0, 0);
    call.leave(v0, 0x10000);
resize:
    call.move(a0, s0);
    call.leave64(v0, call.reg64(v0) | 0x9e48ull);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x40, 0);
    if (call.callGuest(8, kCalcCurSaveSize, kSized)) return;
sized:
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, 1);
    call.leave(s1, 2);
    if (call.reg64(v1) != call.reg64(v0))
        goto notReadError;
    call.leave(a1, 0x4f0000);
    call.leave(a2, 0x4f0000);
    call.leave(a1, call.reg(a1) + 0xd10);
    call.leave(a2, call.reg(a2) + 0xd30);
    goto errorScreen;
notReadError:
    call.leave(v0, 4);
    if (call.reg64(v1) != call.reg64(s1))
        goto notSaveError;
    call.leave(a1, 0x4f0000);
    call.leave(a2, 0x4f0000);
    call.leave(a1, call.reg(a1) + 0xd58);
    call.leave(a2, call.reg(a2) + 0xd70);
    goto errorScreen;
notSaveError:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto notUnknownCard;
    }
    call.leave(a1, 0x4f0000);
    call.leave(a2, 0x4f0000);
    call.leave(a1, call.reg(a1) + 0xd80);
    call.leave(a2, call.reg(a2) + 0xd98);
errorScreen:
    call.move(a0, s0);
    if (call.callGuest(8, kErrorScreen, kErrorShown)) return;
errorShown:
     goto prompt;
notUnknownCard:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xe8));
        goto delay;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kCardPulledOutScreen, kPulledShown)) return;
pulledShown:
     goto prompt;
delay:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (c)
            goto handler;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xac));
    call.write<uint32_t>(call.reg(s0) + 0xe8, call.reg(v0));
    call.leave64(v1, call.reg64(v1) | 0xfull);
    call.write<uint8_t>(call.reg(s0) + 0x168, 0);
    call.write<uint32_t>(call.reg(s0) + 0xac, call.reg(v1));
    goto prompt;
handler:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xa8));
    call.leave(v1, call.reg(v1) << 3);
    call.leave(v0, call.reg(s0) + call.reg(v1));
    call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(v0) + 8))));
    call.move(v1, v0);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xc));
    {
        const uint32_t target = call.reg(v0);
        call.leave(a0, call.reg(s0) + call.reg(a0));
        if (call.callGuest(8, target, kHandled)) return;
    }
handled:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto prompt;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xa8));
    call.write<uint32_t>(call.reg(s0) + 0xc0, call.reg(v0));
    call.leave(v1, call.reg(v1) + 1);
    call.write<uint32_t>(call.reg(s0) + 0xe8, call.reg(s1));
    call.leave(v0, call.reg(v1) << 2);
    call.write<uint32_t>(call.reg(s0) + 0xa8, call.reg(v1));
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x80));
    call.write<uint32_t>(call.reg(s0) + 0xbc, call.reg(v1));
prompt:
    call.move(a0, s0);
    if (call.callGuest(8, kShowButtonPrompt, kPrompted)) return;
prompted:
    call.move(a0, s0);
    if (call.callGuest(8, kHandleInput, kInputHandled)) return;
inputHandled:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xa8));
    call.leave(v0, call.reg(v0) << 3);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(v0) + 0xa))));
    if (call.reg64(v1) != 0)
    {
        call.leave(v0, 0);
        goto done;
    }
    call.leave(v0, 1);
    call.move(a0, s0);
    call.write<uint32_t>(call.reg(s0) + 0x120, call.reg(v0));
    call.leave(a1, 1);
    if (call.callGuest(8, kReset, kReset2)) return;
reset2:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xc8));
    call.leave(v0, 0 < call.reg64(v0));
done:
    return finish();
}
TMB_RESUMES(0x19e490, 0x19e5b0u, 0x19e610u, 0x19e628u, 0x19e670u, 0x19e6a4u, 0x19e6acu, 0x19e6d8u);
TMB_WAITS(0x19e490);

// void UiMemCard::textSize(bool title, bool small, bool lines): the text layout from the interrupt state (+0x114, n):
// the line height (+0x11c) 0x1b - (int)(n * 0.5 * 27.0), x (+0x128) 0x140, y (+0x12c) 0xaa - (int)(n * 0.5 * 170.0),
// the character size 0xb - (int)(n * 0.5 * 11.0) (the double helpers __litodp, __dpmul, __dptoli); with lines the
// line height less 8 / (n + 1) (the divide traps on n = -1). Then the colour and size (fontSetCharSizesInSubPixels,
// jumped to, height 0x30 and -0x30): small: colour (0x56, 0x44, 0x30), width size * 2 * 16 at 0x140; title: with lines
// colour (0x56, 0x44, 0x30), size * 1.35f * 16 at 0xd8, else size * 1.6f * 16 at 0x100; neither: colour (0x2b, 0x23,
// 0x16), size * 1.35f * 16 at 0xd8. s0 0.5, s1 this, s2 n, s3 the size, s4 lines, s5 small, s6 title, f20 1.35f.
TMB_ROUTINE(0x19f118, "textSize__9UiMemCardbbb", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFontSetColor = 0x1c4258, kFontSetCharSizesInSubPixels = 0x1c4700, kDpmul = 0x218018, kLitodp = 0x218590, kDptoli = 0x218648, kHeightN = 0x19f168, kHeightHalf = 0x19f174, kHeightScaled = 0x19f184, kHeight = 0x19f18c, kYN = 0x19f1a8, kYHalf = 0x19f1b4, kYScaled = 0x19f1c4, kY = 0x19f1cc, kSizeN = 0x19f1e4, kSizeHalf = 0x19f1f0, kSizeScaled = 0x19f200, kSize = 0x19f208, kSmallColour = 0x19f24c, kTitleLinesColour = 0x19f2cc, kTitleColour = 0x19f338, kPlainColour = 0x19f3a8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kHeightN:
        goto heightN;
    case kHeightHalf:
        goto heightHalf;
    case kHeightScaled:
        goto heightScaled;
    case kHeight:
        goto height;
    case kYN:
        goto yN;
    case kYHalf:
        goto yHalf;
    case kYScaled:
        goto yScaled;
    case kY:
        goto y;
    case kSizeN:
        goto sizeN;
    case kSizeHalf:
        goto sizeHalf;
    case kSizeScaled:
        goto sizeScaled;
    case kSize:
        goto size;
    case kSmallColour:
        goto smallColour;
    case kTitleLinesColour:
        goto titleLinesColour;
    case kTitleColour:
        goto titleColour;
    case kPlainColour:
        goto plainColour;
    default:
        return;
    }
    call.open64(0x90, {{s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x70}});
    call.move(s6, a1);
    call.move(s5, a2);
    call.move(s4, a3);
    call.leave(s3, 0xb);
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0x80, f[20]);
    call.leave64(s0, 0 | 0xff80ull);
    call.leave64(s0, call.reg64(s0) << 46);
    f[20] = call.read<uint32_t>(0x4f95d4); // 1.35f
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x114));
    if (call.callGuest(8, kLitodp, kHeightN)) return;
heightN:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kDpmul, kHeightHalf)) return;
heightHalf:
    call.leave64(a1, 0 | 0x8076ull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kHeightScaled)) return;
heightScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kHeight)) return;
height:
    call.leave(v1, 0x1b);
    call.leave(a1, 0x140);
    call.leave(v1, call.reg(v1) - call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x114));
    call.write<uint32_t>(call.reg(s1) + 0x11c, call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0x128, call.reg(a1));
    if (call.callGuest(8, kLitodp, kYN)) return;
yN:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kDpmul, kYHalf)) return;
yHalf:
    call.leave(at, 0x4f0000); // 7.255e-39f
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0xdb8));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kYScaled)) return;
yScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kY)) return;
y:
    call.leave(s2, call.read<uint32_t>(call.reg(s1) + 0x114));
    call.leave(v1, 0xaa);
    call.leave(v1, call.reg(v1) - call.reg(v0));
    call.write<uint32_t>(call.reg(s1) + 0x12c, call.reg(v1));
    call.move(a0, s2);
    if (call.callGuest(8, kLitodp, kSizeN)) return;
sizeN:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kDpmul, kSizeHalf)) return;
sizeHalf:
    call.leave64(a1, 0 | 0x804cull);
    call.leave64(a1, call.reg64(a1) << 47);
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kSizeScaled)) return;
sizeScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kSize)) return;
size:
    call.leave(s3, call.reg(s3) - call.reg(v0));
    if (call.reg64(s4) == 0)
        goto colour;
    call.leave(v1, call.reg(s2) + 1);
    call.leave(a0, 8);
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x19f220;
        bozo_break(rdram, ctx, rt, 0x7);
        goto lineHeight;
    }
lineHeight:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x11c));
    call.leave64(a0, ctx->lo);
    call.leave(v0, call.reg(v0) - call.reg(a0));
    call.write<uint32_t>(call.reg(s1) + 0x11c, call.reg(v0));
colour:
    call.leave(a0, 0);
    if (call.reg64(s5) == 0)
        goto notSmall;
    call.leave(a1, 0x56);
    call.leave(a2, 0x44);
    call.leave(a3, 0x30);
    if (call.callGuest(8, kFontSetColor, kSmallColour)) return;
smallColour:
    f[0] = call.reg(s3);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x41800000); // 16.0f
    f[1] = call.reg(at);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    call.leave(a0, 0);
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave(a1, 0x140);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave(a3, 0xffffffd0);
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(t0, 0x30);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
    call.leave(sp, call.sp() + 0x90);
    call.jumpGuest(kFontSetCharSizesInSubPixels);
    return;
notSmall:
    call.leave(a1, 0x2b);
    if (call.reg64(s6) == 0)
        goto plain;
    call.leave(a1, 0x56);
    if (call.reg64(s4) == 0)
        goto titleLarge;
    call.leave(a0, 0);
    call.leave(a2, 0x44);
    call.leave(a3, 0x30);
    if (call.callGuest(8, kFontSetColor, kTitleLinesColour)) return;
titleLinesColour:
    f[0] = call.reg(s3);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x41800000); // 16.0f
    f[1] = call.reg(at);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    call.leave(a0, 0);
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave(a1, 0xd8);
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave(a3, 0xffffffd0);
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(t0, 0x30);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
    call.leave(sp, call.sp() + 0x90);
    call.jumpGuest(kFontSetCharSizesInSubPixels);
    return;
titleLarge:
    call.leave(a2, 0x44);
    call.leave(a3, 0x30);
    if (call.callGuest(8, kFontSetColor, kTitleColour)) return;
titleColour:
    f[0] = call.reg(s3);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = call.read<uint32_t>(0x4f95d8); // 1.6f
    call.leave(at, 0x41800000); // 16.0f
    f[2] = call.reg(at);
    call.leave(a0, 0);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    call.leave(a1, 0x100);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave(a3, 0xffffffd0);
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave(t0, 0x30);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
    call.leave(sp, call.sp() + 0x90);
    call.jumpGuest(kFontSetCharSizesInSubPixels);
    return;
plain:
    call.leave(a2, 0x23);
    call.leave(a3, 0x16);
    if (call.callGuest(8, kFontSetColor, kPlainColour)) return;
plainColour:
    f[0] = call.reg(s3);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x41800000); // 16.0f
    f[1] = call.reg(at);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    call.leave(a0, 0);
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave(a1, 0xd8);
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave(a3, 0xffffffd0);
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(t0, 0x30);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
    call.leave(sp, call.sp() + 0x90);
    call.jumpGuest(kFontSetCharSizesInSubPixels);
    return;
}
TMB_RESUMES(0x19f118, 0x19f168u, 0x19f174u, 0x19f184u, 0x19f18cu, 0x19f1a8u, 0x19f1b4u, 0x19f1c4u, 0x19f1ccu, 0x19f1e4u, 0x19f1f0u, 0x19f200u, 0x19f208u, 0x19f24cu, 0x19f2ccu, 0x19f338u, 0x19f3a8u);
TMB_WAITS(0x19f118);

// int UiMemCard::DEBUGCheckedUnformat(void): the debug unformat screen. The four lines' pointers (0x4f1368: "NOW
// UNFORMATTING", "MEMORY CARD XXXX X  ", "DO NOT REMOVE CARD, TURN OFF", "OR RESET THE PLAYSTATION*2") copied to sp
// (unaligned doublewords); +0xd0 cleared; the slot's name (+0x148) sprintf'd ("%s") over the second line's text.
// setMaxSelect(1); unless doStandardAccessChecks(0) passes the answer is 0. By the countdown (+0xc0): 0: the four lines
// printed centred one line height (+0x11c) apart from (+0x128, +0x12c) (sub-pixels: << 4), the card (shell + 0x19e48)
// asked getCardInfo(0) and unformatted (unformatMemoryCard), +0xc0 = -1; 1. Above 0: the four lines, +0xc0 less one; 0.
// Below 0: UNFORMATTED_PROMPT_991's four lines ("-- DEBUG --", "DO YOU WANT TO UNFORMAT?", "YES", "NO"), each with
// textSize(true, false, false) when it is a title (line < 2) or the selected one (line == selection (+0xbc) + 2), else
// textSize(false, false, false); then textSize(true, false, false); with +0x144 set, selection 0 (YES) and +0xc0 -1,
// +0xc0 = 3; 0. s0 the line, s1 this, s2 the line's text.
TMB_ROUTINE(0x1a1798, "DEBUGCheckedUnformat__9UiMemCard", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTextSize = 0x19f118, kDoStandardAccessChecks = 0x1a39e8, kSetMaxSelect = 0x1a3b50, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kGetCardInfo = 0x1dcfe0, kUnformatMemoryCard = 0x1dde20, kSprintf = 0x21d6f0, kSlotNamed = 0x1a17f0, kMaxSet = 0x1a17fc, kChecked = 0x1a1808, kNowCursor = 0x1a184c, kNowLine = 0x1a185c, kCardInfo = 0x1a1880, kUnformatted = 0x1a188c, kWaitCursor = 0x1a18cc, kWaitLine = 0x1a18dc, kBright = 0x1a1930, kDim = 0x1a1948, kPromptCursor = 0x1a1970, kPromptLine = 0x1a1980, kSizeReset = 0x1a19a0, kNowLoop = 0x1a1828, kWaitLoop = 0x1a18a8, kPromptLoop = 0x1a1908
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{s1, 0x20}, {ra, 0x40}, {s2, 0x30}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSlotNamed:
        goto slotNamed;
    case kMaxSet:
        goto maxSet;
    case kChecked:
        goto checked;
    case kNowLoop:
        goto nowLoop;
    case kNowCursor:
        goto nowCursor;
    case kNowLine:
        goto nowLine;
    case kCardInfo:
        goto cardInfo;
    case kUnformatted:
        goto unformatted;
    case kWaitLoop:
        goto waitLoop;
    case kWaitCursor:
        goto waitCursor;
    case kWaitLine:
        goto waitLine;
    case kPromptLoop:
        goto promptLoop;
    case kBright:
        goto bright;
    case kDim:
        goto dim;
    case kPromptCursor:
        goto promptCursor;
    case kPromptLine:
        goto promptLine;
    case kSizeReset:
        goto sizeReset;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {ra, 0x40}, {s2, 0x30}, {s0, 0x10}});
    call.leave(v0, 0x4f0000);
    call.move(s1, a0);
    call.leave(a2, call.reg(v0) + 0x1368);
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, call.reg(a2), call.reg64(v1)));
    call.leave64(a0, tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0)));
    call.leave64(a0, tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), call.reg64(a0)));
    tmb::decomp::lifted::sdl(call, (call.sp() + 7), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(v1));
    tmb::decomp::lifted::sdl(call, (call.sp() + 0xf), call.reg64(a0));
    tmb::decomp::lifted::sdr(call, (call.sp() + 8), call.reg64(a0));
    call.write<uint32_t>(call.reg(s1) + 0xd0, 0);
    call.leave(a1, 0x500000);
    call.leave(a1, call.reg(a1) - 0x4b78);
    call.leave(a2, call.reg(s1) + 0x148);
    call.leave(a0, call.read<uint32_t>(call.sp() + 4));
    if (call.callGuest(8, kSprintf, kSlotNamed)) return;
slotNamed:
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kSetMaxSelect, kMaxSet)) return;
maxSet:
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kDoStandardAccessChecks, kChecked)) return;
checked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xc0));
    call.leave(s0, 0);
    if (call.reg64(v0) != 0)
        goto notNow;
    call.move(s2, sp);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x11c));
nowLoop:
    call.leave(a0, 0);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x12c));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x128));
    call.leave(s0, call.reg(s0) + 1);
    call.leave(a1, call.reg(a1) << 4);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    call.leave(a2, call.reg(a2) << 4);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kNowCursor)) return;
nowCursor:
    call.leave(a1, call.read<uint32_t>(call.reg(s2)));
    call.leave(a0, 0);
    call.leave(s2, call.reg(s2) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kNowLine)) return;
nowLine:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x11c));
        if (call.checkpoint(32, kNowLoop)) return;
        goto nowLoop;
    }
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(s0, 0x10000);
    call.leave64(s0, call.reg64(s0) | 0x9e48ull);
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kGetCardInfo, kCardInfo)) return;
cardInfo:
    call.leave(a0, call.read<uint32_t>(sym::shell));
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kUnformatMemoryCard, kUnformatted)) return;
unformatted:
    call.leave(v1, 0xffffffff);
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s1) + 0xc0, call.reg(v1));
    goto done;
notNow:
    call.move(s2, sp);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto prompt;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x11c));
waitLoop:
    call.leave(a0, 0);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x12c));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x128));
    call.leave(s0, call.reg(s0) + 1);
    call.leave(a1, call.reg(a1) << 4);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    call.leave(a2, call.reg(a2) << 4);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kWaitCursor)) return;
waitCursor:
    call.leave(a1, call.read<uint32_t>(call.reg(s2)));
    call.leave(a0, 0);
    call.leave(s2, call.reg(s2) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kWaitLine)) return;
waitLine:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x11c));
        if (call.checkpoint(32, kWaitLoop)) return;
        goto waitLoop;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xc0));
    call.leave(v0, call.reg(v0) - 0x1);
    goto setCountdown;
prompt:
    call.leave(v0, 0x480000);
    call.leave(s0, 0);
    call.leave(s2, call.reg(v0) + 0x6c10);
    // UNFORMATTED_PROMPT_991;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xbc));
promptLoop:
    call.leave(v0, call.reg(v0) + 2);
    {
        const bool c = call.reg64(v0) == call.reg64(s0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 2);
        if (c)
            goto toBright;
    }
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto toDim;
toBright:
    call.move(a0, s1);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kBright)) return;
bright:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x11c));
    goto printLine;
toDim:
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kDim)) return;
dim:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x11c));
printLine:
    call.leave(a0, 0);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x12c));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x128));
    call.leave(s0, call.reg(s0) + 1);
    call.leave(a1, call.reg(a1) << 4);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    call.leave(a2, call.reg(a2) << 4);
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kPromptCursor)) return;
promptCursor:
    call.leave(a1, call.read<uint32_t>(call.reg(s2)));
    call.leave(a0, 0);
    call.leave(s2, call.reg(s2) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kPromptLine)) return;
promptLine:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xbc));
        if (call.checkpoint(32, kPromptLoop)) return;
        goto promptLoop;
    }
    call.move(a0, s1);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kSizeReset)) return;
sizeReset:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x144));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xbc));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto done;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0xc0));
    call.leave(v0, 0xffffffff);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 3);
setCountdown:
    call.write<uint32_t>(call.reg(s1) + 0xc0, call.reg(v0));
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1a1798, 0x1a17f0u, 0x1a17fcu, 0x1a1808u, 0x1a1828u, 0x1a184cu, 0x1a185cu, 0x1a1880u, 0x1a188cu, 0x1a18a8u, 0x1a18ccu, 0x1a18dcu, 0x1a1908u, 0x1a1930u, 0x1a1948u, 0x1a1970u, 0x1a1980u, 0x1a19a0u);
TMB_WAITS(0x1a1798);
