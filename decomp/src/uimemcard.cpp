// TMB decompilation: uimemcard. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/UiMemCard.h"
using tmb::decomp::records::UiMemCard;
#include "records/ShellInfo.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::ShellInfo;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/GameBss.h"
#include "records/TwistedMemoryCard.h"
#include "records/TmSpMemCardData.h"
#include "records/TmCoopMemCardData.h"
#include "records/PromptRow4.h"
#include "records/NextLevelPair.h"
#include "records/LevelStoryNum.h"
#include "frames/uimemcard.h"
#include "records/SavedPlayerCodes.h"
#include "records/UiMemCardStep.h"
#include "records/Vehicle.h"
#include "records/TheGame.h"
#include "records/GameData.h"
#include "records/GameConst.h"
#include "records/McStatus.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::GameBss;
using tmb::decomp::fieldAt;
using tmb::decomp::records::TwistedMemoryCard;
using tmb::decomp::records::TmSpMemCardData;
using tmb::decomp::records::TmCoopMemCardData;
using tmb::decomp::records::PromptRow4;
using tmb::decomp::records::NextLevelPair;
using tmb::decomp::records::LevelStoryNum;
using namespace tmb::decomp::frames;
using tmb::decomp::records::SavedPlayerCodes;
using tmb::decomp::element;
using tmb::decomp::records::UiMemCardStep;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::GameData;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::McStatus;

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
    const uint32_t uiMemCard = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a1 = 5
    };
    const uint32_t self = uiMemCard;
    const int32_t current = std::bit_cast<int32_t>(as<UiMemCard>(self)->selectionValue);
    as<UiMemCard>(self)->selectionCount = call.arg(1);
    const bool below = static_cast<int64_t>(current) < static_cast<int64_t>(call.arg64(1));
    call.leave(v1, below);
    if (below)
        call.leave(v0, current);
    else
        call.move(v0, a1);
    as<UiMemCard>(self)->selectionValue = call.reg(v0);
}

// void UiMemCard::setButtonPrompt(char const *text): the text copied to +0x168 (strcpy), +0x1e8 cleared. s0 this.
TMB_ROUTINE(0x1a3b68, "setButtonPrompt__9UiMemCardPCc", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kCopied = 0x1a3b80;
    uint32_t uiMemCardSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kCopied)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t uiMemCard = call.reg64(a0);
                const uint32_t a0Value2 = static_cast<uint32_t>(uiMemCard) + 0x168;
                const uint64_t s0Value = uiMemCard;
                uiMemCardSaved = static_cast<uint32_t>(s0Value);
                call.leave(a0, a0Value2);
                call.leave64(s0, s0Value);
            }
        }
        if (call.callGuest(8, memo_kStrcpy, kCopied))
            return;
    }
    as<UiMemCard>(uiMemCardSaved)->promptWithBack = 0;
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
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t a0Value = call.reg64(a0);
                const uint32_t s0Value = memo_kCard;
                const uint32_t shell = sdata->shell;
                element<&ShellInfo::memCardUi>(static_cast<uint32_t>(a0Value)).done = 0;
                element<&ShellInfo::memCardUi>(static_cast<uint32_t>(a0Value)).backPressed = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
                const uint32_t a0Value2 = shell + memo_kCard;
                const uint64_t s1Value = a0Value;
                self = static_cast<uint32_t>(s1Value);
                call.leave(a0, a0Value2);
                call.leave(s0, s0Value);
                call.leave64(s1, s1Value);
            }
        }
        if (call.callGuest(8, memo_kTwistedPrep, kPrepped))
            return;
        [[fallthrough]];
    }
    case kPrepped:
        call.leave(a1, 0);
        call.leave(a0, sdata->shell + call.reg(s0));
        if (call.callGuest(8, memo_kGetCardInfo, kInfo))
            return;
        [[fallthrough]];
    case kInfo:
        break;
    default:
        return;
    }
    element<&ShellInfo::memCardUi>(self).askedOnce = 0;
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
    uint32_t vsyncCallbackInstalled;
    uint32_t interruptState;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kActive = 0x19f8ec, kOddEven = 0x19f8f4, kFlip = 0x19f8fc, kCallback = 0x19f910, kParticles = 0x19f920,
        kSynced = 0x19f92c, kFont = 0x19f934, kSyncedAgain = 0x19f940
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t uiMemCard = call.reg64(a0);
                interruptState = std::bit_cast<int32_t>(as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->interruptState);
                const uint64_t s0Value = uiMemCard;
                self = static_cast<uint32_t>(s0Value);
                call.leave(v0, interruptState);
                call.leave64(s0, s0Value);
            }
        }
        if (wide(interruptState) == 0)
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
        vsyncCallbackInstalled = std::bit_cast<int32_t>(as<UiMemCard>(self)->vsyncCallbackInstalled);
        call.leave(v0, vsyncCallbackInstalled);
        call.leave(a0, 0x130000);
        if (wide(vsyncCallbackInstalled) == 0)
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
        as<UiMemCard>(self)->vsyncCallbackInstalled = 1;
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
        {
            const uint64_t a1Value = call.reg64(a1);
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t a0Value2 = static_cast<uint32_t>(a0Value) + 0x148;
            const uint32_t a1Value2 = kSlotName;
            call.leave(a0, a0Value2);
            call.leave(a1, a1Value2);
            call.leave64(s0, a1Value);
            call.leave64(s1, a0Value);
        }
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
        as<UiMemCard>(self)->needsPrep = 1;
        as<UiMemCard>(self)->cardRoom = 0x54;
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
        element<&ShellInfo::memCardUi>(call.reg(s1)).unlockPrompt = 0;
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
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t memo_kCardSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s0, 0x10}, {s1, 0x20}, {ra, 0x30}});
        {
            const uint32_t a1Value = call.sp();
            const uint64_t a0Value2 = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(a0Value2);
            const uint32_t s1Value = memo_kCard;
            memo_kCardSaved = s1Value;
            call.leave(a1, a1Value);
            call.leave64(s0, a0Value2);
            call.leave(s1, s1Value);
        }
        const uint32_t shell = sdata->shell;
        element<&ShellInfo::memCardUi>(uiMemCard).saveSize = 0;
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
        {
            const uint32_t saveKind = std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->saveKind);
            as<UiMemCard>(uiMemCard)->saveSize = 0x4f;
            const uint32_t a0Value = sdata->shell + memo_kCardSaved;
            call.leave(v1, 3);
            call.leave(a0, a0Value);
        }
        if (call.callGuest(8, memo_kGlobalExists, kGlobal))
            return;
        [[fallthrough]];
    }
    case kGlobal:
    {
        const bool exists = call.reg64(v0) != 0;
        if (exists)
        {
            const uint32_t self = uiMemCard;
            const uint32_t size = as<UiMemCard>(self)->saveSize + 2;
            call.leave(v1, std::bit_cast<int32_t>(as<UiMemCard>(self)->saveKind));
            as<UiMemCard>(self)->saveSize = size;
        }
        const uint32_t shell = sdata->shell;
        call.leave(v0, shell);
        call.leave(a0, shell + memo_kCard);
        if (call.callGuest(8, memo_kCoopExists, kCoop))
            return;
        [[fallthrough]];
    }
    case kCoop:
    {
        const bool exists = call.reg64(v0) != 0;
        const uint32_t self = uiMemCard;
        call.leave(a0, 4);
        if (exists)
        {
            const uint32_t size = as<UiMemCard>(self)->saveSize + 2;
            as<UiMemCard>(self)->saveSize = size;
        }
        {
            const int32_t size = std::bit_cast<int32_t>(as<UiMemCard>(self)->saveSize);
            const uint32_t v1Value = size < 83;
            const uint32_t saveSize = size < 83 ? size : 0x52;
            as<UiMemCard>(self)->saveSize = saveSize;
            call.leave(v0, saveSize);
            call.leave(v1, v1Value);
            call.leave(a0, 0x52);
        }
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
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kListed)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        const uint32_t mode = sdata->shell + 0x18000;
        {
            const uint64_t a0Value = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(a0Value);
            // type: mode ShellInfo 0x18000
            call.leave(v1, mode);
            call.leave64(s0, a0Value);
        }
        const uint64_t attract = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(fieldAt<&ShellInfo::gameMode>(mode + 0x235c)))) ^ 4;
        const int32_t slots = std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->unlockPrompt);
        call.leave(a0, slots);
        call.leave(v0, attract < 1);
        as<UiMemCard>(uiMemCard)->coopSave = attract < 1;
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
        const uint32_t self = uiMemCard;
        call.move(a0, v0);
        if (std::bit_cast<int32_t>(as<UiMemCard>(self)->state) != 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        // Left alone when the list's flag is set, +0x144 is clear and the list answered something.
        if (as<UiMemCardSelectSaveSlotFrame>(call.sp())->found != 0 && std::bit_cast<int32_t>(as<UiMemCard>(self)->selectPressed) == 0 && call.reg64(a0) != 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        const int32_t selection = std::bit_cast<int32_t>(as<UiMemCard>(self)->selectionValue);
        call.leave(v1, selection);
        if (call.reg64(v1) == call.reg64(a0))
            as<UiMemCard>(self)->nothingToOverwrite = 1;
        as<UiMemCard>(self)->saveSlot = selection;
        call.leave(v0, 1);
        as<UiMemCard>(self)->promptText = 0;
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
    uint32_t interruptState;
    uint32_t promptText;
    uint32_t promptWithBack;
    uint32_t selection;
    uint32_t index;
    uint32_t func;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSized = 0x19e724, kPromptPov = 0x19e778, kSavePov = 0x19e7c8, kPov = 0x19e7ec
    };
    constexpr uint32_t kHierSwitch = 0x1e8; // in the shell
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t position = 0;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        uiMemCard = call.reg(s0);
        const uint32_t self = uiMemCard;
        interruptState = std::bit_cast<int32_t>(as<UiMemCard>(self)->interruptState);
        call.leave(v0, interruptState);
        if (wide(interruptState) != 0)
        {
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 1);
            if (call.callGuest(8, memo_kTextSize, kSized))
                return;
            goto sized;
        }
        promptText = std::bit_cast<int8_t>(as<UiMemCard>(self)->promptText);
        call.leave(v0, promptText);
        if (wide(promptText) == 0)
        {
            call.close64(0x20, {{ra, 0x10}, {s0, 0}});
            call.leave(a0, 0x1d);
            call.leave(a1, 0);
            call.jumpGuest(memo_kUiSetPov);
            return;
        }
        promptWithBack = std::bit_cast<int32_t>(as<UiMemCard>(self)->promptWithBack);
        call.leave(v0, promptWithBack);
        if (wide(promptWithBack) != 0)
        {
            call.leave(a0, 0x50);
            call.leave(a1, 0);
            if (call.callGuest(8, memo_kUiSetPov, kPromptPov))
                return;
            goto switched;
        }
        selection = std::bit_cast<int32_t>(as<UiMemCard>(self)->selection);
        call.leave(v0, selection);
        call.leave(a0, 0x51);
        if (wide(selection) == 0)
        {
            index = std::bit_cast<int16_t>(as<UiMemCard>(self)->steps[0].index);
            call.leave(v1, index);
            call.leave(v0, 0x1a0000);
            if (wide(index) == 0xffffffffffffffffull)
            {
                func = std::bit_cast<int32_t>(as<UiMemCard>(self)->steps[0].func);
                call.leave(v1, func);
                call.leave(v0, memo_kChooseToSave);
                if (wide(func) == call.reg64(v0))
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
        call.leave(a3, uiMemCard + 0x168);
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
        const uint32_t shell = sdata->shell;
        call.leave(v0, shell);
        call.leave(a1, position);
        call.leave(a0, element<&ShellInfo::switches>(shell + 0x1e0).item[2]);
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
    uint32_t secondNext;
    uint32_t firstNext;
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
        // type: pair NextLevelPair
        call.leave(v1, pair + 4);
        secondNext = std::bit_cast<int32_t>(as<NextLevelPair>(pair)->secondNext);
        call.leave(a3, secondNext);
        firstNext = std::bit_cast<int32_t>(as<NextLevelPair>(pair)->firstNext);
        call.leave(a1, firstNext);
        call.move(t2, a2);
        call.leave(v0, kNone);
        const uint32_t first = firstNext, second = secondNext;
        as<UiMemCardGetLevelNamesFrame>(call.sp())->secondNext = second;
        as<UiMemCardGetLevelNamesFrame>(call.sp())->firstNext = first;
        if (wide(firstNext) == kNone || wide(secondNext) == kNone)
        {
            call.leave(v1, 1);
            call.leave(v0, 0);
            as<UiMemCard>(self)->state = 1;
            break;
        }
        const int32_t story = std::bit_cast<int32_t>(as<UiMemCard>(self)->coopSave);
        const uint32_t storyNum = sym::Shell_m_levelStoryNumMap + (first << 2);
        // type: storyNum LevelStoryNum
        call.leave(v0, sym::Shell_m_levelStoryNumMap);
        call.leave(v1, storyNum);
        call.move(a0, t2);
        if (story != 0)
        {
            call.leave(a2, std::bit_cast<int32_t>(as<LevelStoryNum>(storyNum)->storyNumber));
            call.leave(a1, kLevelFormat);
            if (call.callGuest(8, memo_kSprintf, kStory))
                return;
        }
        else if (call.reg64(a1) == call.reg64(a3))
        {
            call.leave(v0, first << 5);
            call.leave(a3, std::bit_cast<int32_t>(as<LevelStoryNum>(storyNum)->storyNumber));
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
            call.leave(t0, std::bit_cast<int32_t>(as<LevelStoryNum>(storyNum)->storyNumber));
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
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t self = 0;
    int step = 0; // 0 the text size, 1 the cursor, 2 the line
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0}, {s2, 0x20}, {s1, 0x10}, {ra, 0x30}});
        {
            const uint32_t a1Value3 = memo_kRetryPrompt;
            const uint64_t a0Value = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(a0Value);
            call.leave(a1, a1Value3);
            call.leave64(s0, a0Value);
            call.leave(s1, 0);
        }
        if (call.callGuest(8, memo_kSetButtonPrompt, kPrompted))
            return;
        [[fallthrough]];
    case kPrompted:
    {
        const uint32_t self = uiMemCard;
        {
            const uint32_t flags = call.read<uint32_t>(self + 0xac) | 3;
            const uint32_t s2Value = sym::ERROR_PROMPT_958;
            call.write<uint32_t>(self + 0xac, flags);
            const uint32_t v0Value = static_cast<int64_t>(call.reg64(s1)) < 2;
            call.leave(v0, v0Value);
            call.leave(v1, 0x480000);
            call.leave(s2, s2Value);
        }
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
            const uint32_t self = uiMemCard;
            call.leave(v0, call.read<int32_t>(self + 0x11c));
            call.leave(a0, 0);
            call.leave(a2, call.read<int32_t>(self + 0x12c));
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
            {
                const uint32_t a1Value = call.read<int32_t>(self + 0x128);
                const uint32_t s1Value = call.reg(s1) + 1;
                const uint32_t a1Value2 = a1Value << 4;
                const uint32_t a2Value = (call.reg(a2) + call.reg(v0)) << 4;
                call.leave(a1, a1Value2);
                call.leave(a2, a2Value);
                call.leave(s1, s1Value);
            }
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
        self = uiMemCard;
        call.leave(v0, call.read<int32_t>(self + 0x140));
        call.leave(v1, 0xffffffffu);
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, call.read<int32_t>(self + 0xd8));
            call.write<uint32_t>(self + 0x140, 0);
            if (call.reg64(v0) != 0xffffffffffffffffull)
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
            as<UiMemCard>(uiMemCard)->state = 0;
        }
    }
    {
        self = uiMemCard;
        call.leave(v0, call.read<int32_t>(self + 0x144));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, call.read<int32_t>(self + 0x140));
            if (call.reg64(v0) == 0)
                goto done;
        }
        call.leave(v1, call.read<int32_t>(self + 0xd8));
        call.leave(v0, 0xffffffffu);
        if (call.reg64(v1) != 0xffffffffffffffffull)
            call.write<uint32_t>(self + 0xa8, call.reg(v1));
        call.write<uint32_t>(self + 0xd0, 0);
        call.move(a0, s0);
        if (call.callGuest(8, memo_kPrep, kPreppedAgain))
            return;
    }
preppedAgain:
    as<UiMemCard>(uiMemCard)->state = 0;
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
    uint32_t changed;
    uint32_t formatSelection;
    uint32_t roomSelection;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kAsk = 0x1a3a18, kFirst = 0x1a3a24, kSecond = 0x1a3a38, kSized = 0x1a3a70
    };
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t memo_kCardSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t mCStatus = call.reg(s3); // what s3 holds (a resume re-enters here)
    int step = 0;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s1, 0x20}, {s3, 0x40}, {s0, 0x10}, {ra, 0x50}, {s2, 0x30}});
        {
            const uint32_t s1Value = memo_kCard;
            memo_kCardSaved = s1Value;
            const uint64_t a1Value2 = call.reg64(a1);
            mCStatus = static_cast<uint32_t>(a1Value2);
            const uint64_t a0Value2 = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(a0Value2);
            const uint32_t shell2 = std::bit_cast<int32_t>(sdata->shell);
            call.leave(a0, shell2);
            call.leave64(s0, a0Value2);
            call.leave(s1, s1Value);
            call.leave64(s3, a1Value2);
        }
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
            call.leave(a0, call.reg(a0) + memo_kCardSaved);
            if (call.callGuest(8, memo_kGetCardInfo, kFirst))
                return;
        }
        if (step <= 1)
        {
            {
                const uint32_t shell = std::bit_cast<int32_t>(sdata->shell);
                const uint64_t v0Value = call.reg64(v0);
                const uint32_t a1Value = call.sp();
                const uint32_t a0Value = shell + memo_kCardSaved;
                call.leave(a0, a0Value);
                call.leave(a1, a1Value);
                call.leave64(s2, v0Value);
            }
            if (call.callGuest(8, memo_kGetCardInfo, kSecond))
                return;
        }
        step = 0;
        const bool same = call.reg64(s2) == call.reg64(v0);
        call.leave(a0, std::bit_cast<int32_t>(sdata->shell));
        if (same)
            break;
        if (call.checkpoint(32, kAsk))
            return;
    }
    if (call.reg64(s3) != 0)
        as<McStatus>(mCStatus)->status = call.reg(s2);
    {
        const uint32_t card = sdata->shell + memo_kCard;
        // type: card TwistedMemoryCard
        call.leave(v1, memo_kCard);
        call.leave(v0, card);
        changed = std::bit_cast<int32_t>(as<TwistedMemoryCard>(card)->changed);
        call.leave(a0, changed);
        if (wide(changed) != 0)
        {
            as<TwistedMemoryCard>(card)->changed = 0;
            call.move(a0, s0);
            if (call.callGuest(8, memo_kCalcCurSaveSize, kSized))
                return;
        }
    }
sized:
    {
        const uint32_t self = uiMemCard;
        const uint32_t answer = call.reg(s2);
        if (static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(answer - 3))) < 2)
        {
            {
                as<UiMemCard>(self)->state = 3;
                as<UiMemCard>(self)->stepCounter = 0xffffffffu;
                call.leave(v0, 0);
                call.leave(v1, 0xffffffffu);
            }
            goto done;
        }
        const int32_t needed = static_cast<int32_t>(as<UiMemCard>(self)->cardRoom - as<UiMemCard>(self)->saveSize);
        const int32_t room = as<UiMemCardDoStandardAccessChecksFrame>(call.sp())->room;
        call.leave(v0, needed);
        call.leave(v1, room < needed);
        call.leave(a0, 0xffffffffu);
        uint32_t field = 0;
        if (room < needed)
        {
            {
                roomSelection = std::bit_cast<int32_t>(as<UiMemCard>(self)->roomSelection);
                const uint32_t v0Value2 = roomSelection << 2;
                call.leave(v0, v0Value2);
                call.leave(v1, roomSelection);
            }
            if (wide(roomSelection) != 0xffffffffffffffffull)
                field = 0xdc;
        }
        if (field == 0)
        {
            const bool two = call.reg64(s2) == 2;
            call.leave(v0, 1);
            if (!two)
                goto done;
            {
                formatSelection = std::bit_cast<int32_t>(as<UiMemCard>(self)->formatSelection);
                const uint32_t v0Value3 = formatSelection << 2;
                call.leave(v0, v0Value3);
                call.leave(v1, formatSelection);
                call.leave(a0, 0xffffffffu);
            }
            if (wide(formatSelection) == 0xffffffffffffffffull)
            {
                call.leave(v0, 1);
                goto done;
            }
            field = 0xe0;
        }
        // Go to the selection the field holds.
        const uint32_t selection = call.reg(v1);
        as<UiMemCard>(self)->selection = selection;
        call.leave(v0, self + call.reg(v0));
        if (field == 0xdc)
            as<UiMemCard>(self)->cardsScanned = 0;
        else
            as<UiMemCard>(self)->nothingToOverwrite = 0;
        {
            const uint32_t selectionValue = call.read<int32_t>(call.reg(v0) + 0x80);
            call.write<uint32_t>(self + field, 0xffffffffu);
            as<UiMemCard>(self)->selectionValue = selectionValue;
            call.leave(v0, 0);
            call.leave(v1, selectionValue);
        }
        if (field == 0xdc)
        {
            as<UiMemCard>(self)->gameLoaded = 0;
            as<UiMemCard>(self)->nothingToOverwrite = 0;
        }
        else
        {
            as<UiMemCard>(self)->formatAsked = 0;
            as<UiMemCard>(self)->gameLoaded = 0;
        }
        as<UiMemCard>(self)->askedOnce = 0;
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
    uint32_t textY;
    uint32_t selectPressed;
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
    uint32_t uiMemCard = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    int step = 0; // 0 the cursor, 1 the line, 2 the loop's test
    // The cursor at (+0x128, +0x12c + offset), in sub-pixels.
    auto cursor = [&](uint32_t offset) {
        const uint32_t self = uiMemCard;
        // type: self UiMemCard
        call.leave(a1, static_cast<uint32_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->textX)) << 4);
        call.leave(a0, 0);
        call.leave(a2, (as<UiMemCard>(self)->textY + offset) << 4);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s0, 0x40}, {s1, 0x50}, {s2, 0x60}, {ra, 0x70}});
        {
            const uint64_t a1Value = call.reg64(a1);
            const uint64_t uiMemCard2 = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(uiMemCard2);
            // type: uiMemCard2 UiMemCard
            const uint32_t a1Value2 = memo_kRetryPrompt;
            const uint64_t a2Value = call.reg64(a2);
            call.leave(a1, a1Value2);
            call.leave64(s0, a1Value);
            call.leave64(s1, uiMemCard2);
            call.leave64(s2, a2Value);
        }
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
        const uint32_t height = as<UiMemCard>(uiMemCard)->lineHeight;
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
        call.leave(a2, uiMemCard + 0x148);
        if (call.callGuest(8, memo_kSprintf, kFormatted))
            return;
        [[fallthrough]];
    case kFormatted:
    {
        const uint32_t twoLines = as<UiMemCard>(uiMemCard)->lineHeight << 1;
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
        const uint32_t self = uiMemCard;
        const uint32_t flags = as<UiMemCard>(self)->flags | 3;
        call.leave(s0, 0);
        call.leave(s2, sym::ERROR_PROMPT_954);
        as<UiMemCard>(self)->flags = flags;
        call.leave(v0, std::bit_cast<int32_t>(as<UiMemCard>(self)->lineHeight));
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
            const uint32_t self = uiMemCard;
            call.leave(v1, call.reg(s0) + 3);
            textY = std::bit_cast<int32_t>(as<UiMemCard>(self)->textY);
            call.leave(a2, textY);
            call.leave(a0, 0);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
            call.leave(a1, static_cast<uint32_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->textX)) << 4);
            call.leave(s0, call.reg(s0) + 1);
            call.leave(a2, (textY + call.reg(v0)) << 4);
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
        call.leave(v0, std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->lineHeight));
        if (call.checkpoint(32, kNext))
            return;
    }
    selectPressed = std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->selectPressed);
    call.leave(v0, selectPressed);
    if (wide(selectPressed) != 0)
    {
        call.move(a0, s1);
        if (call.callGuest(8, memo_kPrep, kPrepped))
            return;
    prepped:
        as<UiMemCard>(uiMemCard)->state = 0;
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
    uint32_t firstLevel;
    uint32_t lineHeight;
    uint32_t textY;
    uint32_t selectPressed;
    uint32_t firstNext;
    uint32_t secondNext;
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
    uint32_t names = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    int step = 0; // 0 the cursor, 1 the size, 2 the title, 3 after the title, 4 a name, 5 after a name
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s1, 0x20}, {s0, 0x10}, {ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}});
        const uint32_t level = sdata->shell + 0x18000;
        {
            {
                const uint32_t a1Value = sym::Shell_m_nextLevelMap;
                const uint64_t a0Value = call.reg64(a0);
                const uint32_t a2Value = kNone;
                // type: level ShellInfo 0x18000
                const uint32_t pair = sym::Shell_m_nextLevelMap + (fieldAt<&ShellInfo::level>(level + 0x2354) << 3);
                // type: pair NextLevelPair
                firstNext = std::bit_cast<int32_t>(as<NextLevelPair>(pair)->firstNext);
                secondNext = std::bit_cast<int32_t>(as<NextLevelPair>(pair)->secondNext);
                as<UiMemCardSelectLevelFrame>(call.sp())->firstLevel = std::bit_cast<int32_t>(static_cast<uint32_t>(firstNext));
                as<UiMemCardSelectLevelFrame>(call.sp())->secondLevel = std::bit_cast<int32_t>(static_cast<uint32_t>(secondNext));
                const uint64_t s0Value = a0Value;
                uiMemCard = static_cast<uint32_t>(s0Value);
                call.leave(v0, secondNext);
                call.leave(v1, pair);
                call.leave(a0, firstNext);
                call.leave(a1, a1Value);
                call.leave(a2, a2Value);
                call.leave64(s0, s0Value);
                call.leave(s1, 0x18000);
            }
        }
        if (wide(firstNext) == kNone || (call.move(a0, s0), wide(secondNext) == kNone))
        {
            call.leave(v1, 1);
            call.leave(v0, 0);
            as<UiMemCard>(uiMemCard)->state = 1;
            goto done;
        }
        call.leave(a1, 1);
        if (call.callGuest(8, kSetMaxSelect, kOneSelection))
            return;
        [[fallthrough]];
    }
    case kOneSelection:
    {
        firstLevel = as<UiMemCardSelectLevelFrame>(call.sp())->firstLevel;
        call.leave(a0, firstLevel);
        const bool one = as<UiMemCardSelectLevelFrame>(call.sp())->firstLevel == as<UiMemCardSelectLevelFrame>(call.sp())->secondLevel;
        call.leave(v0, 0x420000);
        if (one)
        {
            const uint32_t level = sdata->shell + call.reg(s1);
            // type: level ShellInfo 0x18000
            call.leave(v1, level);
            call.leave(v0, 1);
            as<UiMemCard>(uiMemCard)->result = 1;
            fieldAt<&ShellInfo::level>(level + 0x2354) = firstLevel;
            goto done;
        }
        call.leave(s1, 0);
        call.leave(s4, sym::Shell_m_levelScreenName);
        names = call.reg(s4);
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
            const uint32_t self = uiMemCard;
            lineHeight = std::bit_cast<int32_t>(as<UiMemCard>(self)->lineHeight);
            call.leave(v0, lineHeight);
            call.leave(a0, 0);
            textY = std::bit_cast<int32_t>(as<UiMemCard>(self)->textY);
            call.leave(a2, textY);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, lineHeight, call.reg(s1)));
            call.leave(a1, static_cast<uint32_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->textX)) << 4);
            call.leave(a2, (textY + call.reg(v0)) << 4);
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
            call.leave(v0, as<UiMemCard>(uiMemCard)->selectionValue + 1);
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
            call.leave(a1, (static_cast<uint32_t>(call.read<int32_t>(call.reg(s2))) << 5) + names);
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
        const uint32_t self = uiMemCard;
        selectPressed = std::bit_cast<int32_t>(as<UiMemCard>(self)->selectPressed);
        call.leave(v0, selectPressed);
        call.leave(v1, 0x10000);
        if (wide(selectPressed) == 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        {
            const uint32_t selection = as<UiMemCard>(self)->selectionValue << 2;
            const uint32_t level = sdata->shell + 0x18000;
            // type: level ShellInfo 0x18000
            const uint32_t a0Value2 = call.sp() + selection;
            const uint32_t a2Value2 = call.read<int32_t>(a0Value2);
            as<UiMemCard>(self)->result = 1;
            fieldAt<&ShellInfo::level>(level + 0x2354) = a2Value2;
            call.leave(v0, 1);
            call.leave(v1, 0x18000);
            call.leave(a0, a0Value2);
            call.leave(a1, level);
            call.leave(a2, a2Value2);
            call.leave(a3, 1);
        }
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
    uint32_t lineHeight;
    uint32_t textY;
    uint32_t unlockPrompt;
    uint32_t sureNotToSave;
    uint32_t unlockPrompt2;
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
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    int step = 0; // 0 the size, 1 the cursor, 2 the line, 3 after it
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        {
            {
                const uint32_t a2Value = sym::SELECT_TYPE_PROMPT_1030;
                const uint32_t a1Value = kSelectPrompt;
                const uint64_t uiMemCard2 = call.reg64(a0);
                const uint32_t kind = as<UiMemCard>(static_cast<uint32_t>(uiMemCard2))->sureNotToSave;
                const uint32_t row = sym::DUMBASS_PROMPT_1031 + (kind << 4);
                // type: row PromptRow4
                const uint32_t line0 = std::bit_cast<int32_t>(as<PromptRow4>(row)->line0);
                const uint32_t line1 = std::bit_cast<int32_t>(as<PromptRow4>(row)->line1);
                const uint32_t line2 = std::bit_cast<int32_t>(as<PromptRow4>(row)->line2);
                const uint32_t line3 = std::bit_cast<int32_t>(as<PromptRow4>(row)->line3);
                const uint32_t t0Value = row + 12;
                const uint32_t a0Value2 = sym::DUMBASS_PROMPT_1031;
                call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030, line0);
                call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030 + 4, line1);
                call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030 + 8, line2);
                call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030 + 12, line3);
                const uint64_t a0Value3 = uiMemCard2;
                const uint64_t s0Value = uiMemCard2;
                uiMemCard = static_cast<uint32_t>(s0Value);
                call.leave(v0, line3);
                call.leave(v1, line2);
                call.leave64(a0, a0Value3);
                call.leave(a1, a1Value);
                call.leave(a2, a2Value);
                call.leave(a3, line1);
                call.leave(t0, t0Value);
                call.leave(t1, line0);
                call.leave(t2, 0x480000);
                call.leave64(s0, s0Value);
                call.leave(s1, 0);
                call.leave(s3, a2Value);
            }
        }
        if (call.callGuest(8, memo_kSetButtonPrompt, kPrompted))
            return;
        [[fallthrough]];
    }
    case kPrompted:
        as<UiMemCard>(uiMemCard)->backPressed = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        call.move(a0, s0);
        as<UiMemCard>(uiMemCard)->cardsListed = 0;
        call.leave(a1, 1);
        sdata->triangle_btn = 0;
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
            const uint32_t self = uiMemCard;
            const uint64_t selected = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(as<UiMemCard>(self)->selectionValue + 2)));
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
            const uint32_t self = uiMemCard;
            lineHeight = std::bit_cast<int32_t>(as<UiMemCard>(self)->lineHeight);
            call.leave(v0, lineHeight);
            call.leave(a0, 0);
            textY = std::bit_cast<int32_t>(as<UiMemCard>(self)->textY);
            call.leave(a2, textY);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, lineHeight, call.reg(s1)));
            call.leave(a1, static_cast<uint32_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->textX)) << 4);
            call.leave(a2, (textY + call.reg(v0)) << 4);
            if (call.callGuest(8, memo_kFontSetCursor, kCursor))
                return;
        }
        if (step <= 2)
        {
            unlockPrompt = std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->unlockPrompt);
            call.leave(v0, unlockPrompt);
            const bool unlock = wide(unlockPrompt) != 0;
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
        const uint32_t self = uiMemCard;
        if (std::bit_cast<int32_t>(as<UiMemCard>(self)->selectPressed) == 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        const int32_t selection = std::bit_cast<int32_t>(as<UiMemCard>(self)->selectionValue);
        sureNotToSave = std::bit_cast<int32_t>(as<UiMemCard>(self)->sureNotToSave);
        call.leave(v0, sureNotToSave);
        if (selection == 0)
        {
            if (wide(sureNotToSave) != 0)
            {
                as<UiMemCard>(self)->result = 0;
                call.leave(v0, 0);
            }
            else
                call.leave(v0, 1);
            goto done;
        }
        if (call.reg64(v0) != 0)
        {
            as<UiMemCard>(self)->sureNotToSave = 0;
            call.leave(v0, 0);
            goto done;
        }
        unlockPrompt2 = std::bit_cast<int32_t>(as<UiMemCard>(self)->unlockPrompt);
        call.leave(v0, unlockPrompt2);
        const uint32_t shell = sdata->shell;
        call.leave(v1, shell);
        if (wide(unlockPrompt2) == 0)
        {
            call.leave(v1, 1);
            call.leave(v0, 0);
            as<UiMemCard>(self)->sureNotToSave = 1;
            goto done;
        }
        {
            as<UiMemCard>(self)->result = 0;
            const uint32_t v1Value = shell + 0x18000;
            call.write<uint32_t>(shell + 0x18000 + 0x2188, 0);
            call.leave(v0, 0);
            call.leave(v1, v1Value);
        }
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
        // type: base ShellInfo 0x18000
        call.leave(v0, base);
        call.leave(a0, 1);
        call.leave(v1, std::bit_cast<int32_t>(element<&ShellInfo::soundManager>(base + 0x20b0).shellBanksLoaded));
        if (call.reg64(v1) == 1)
        {
            call.leave(a1, sfx);
            call.leave(a0, shell + memo_kShellSound);
            return call.callGuest(8, memo_kPlayShellSFX, sfxDone);
        }
        call.leave(v0, std::bit_cast<int32_t>(element<&ShellInfo::soundManager>(base + 0x20b0).gameBanksLoaded));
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
    uint32_t inputBlocked;
    uint32_t up_btn;
    uint32_t selectionCount;
    uint32_t selection;
    uint32_t soundManager2;
    uint32_t a1Value;
    uint32_t soundManager;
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
        inputBlocked = std::bit_cast<int32_t>(as<UiMemCard>(self)->inputBlocked);
        call.leave(v0, inputBlocked);
        if (wide(inputBlocked) != 0)
            goto done;
        up_btn = std::bit_cast<int32_t>(sdata->up_btn);
        call.leave(v0, up_btn);
        as<UiMemCard>(self)->selectPressed = 0;
        if (wide(up_btn) == 0)
        {
            const bool held = as<UiMemCard>(self)->heldUp != 0;
            call.leave(v0, std::bit_cast<int32_t>(sdata->down_btn));
            if (!held)
                goto down;
        }
        // Up.
        call.leave(v0, as<UiMemCard>(self)->selectionValue - 1);
        as<UiMemCard>(self)->selectionValue = call.reg(v0);
        if (static_cast<int32_t>(call.reg(v0)) < 0)
        {
            selectionCount = std::bit_cast<int32_t>(as<UiMemCard>(self)->selectionCount);
            as<UiMemCard>(self)->selectionValue = selectionCount;
        }
        call.leave64(v0, (static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->flags))) ^ 1) & 1);
        call.leave(a2, std::bit_cast<int32_t>(sdata->shell));
        if (call.reg64(v0) != 0 &&
            memo_menuSound(call, 1, 0x2b, kUpSfx, kUpRt, sym::down_btn))
            return;
        call.leave(v0, std::bit_cast<int32_t>(sdata->down_btn));
        goto down;
    }
    case kUpSfx:
    case kUpRt:
        call.leave(v0, std::bit_cast<int32_t>(sdata->down_btn));
    down:
    {
        const uint32_t self = call.reg(s0);
        if (call.reg64(v0) == 0)
        {
            const bool held = as<UiMemCard>(self)->heldDown != 0;
            call.leave(v0, std::bit_cast<int32_t>(sdata->triangle_btn));
            if (!held)
                goto triangle;
        }
        call.leave(v0, as<UiMemCard>(self)->selectionValue + 1);
        const bool past = std::bit_cast<int32_t>(as<UiMemCard>(self)->selectionCount) < static_cast<int32_t>(call.reg(v0));
        call.leave(v1, past);
        as<UiMemCard>(self)->selectionValue = call.reg(v0);
        if (past)
            as<UiMemCard>(self)->selectionValue = 0;
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->flags))) & 2);
        const bool quiet = call.reg64(v0) != 0;
        call.leave(v0, std::bit_cast<int32_t>(sdata->triangle_btn));
        if (quiet)
            goto triangle;
        call.leave(a2, std::bit_cast<int32_t>(sdata->shell));
        if (memo_menuSound(call, 0, 0x2c, kDownSfx, kDownRt, sym::triangle_btn))
            return;
        call.leave(v0, std::bit_cast<int32_t>(sdata->triangle_btn));
        goto triangle;
    }
    case kDownSfx:
    case kDownRt:
        call.leave(v0, std::bit_cast<int32_t>(sdata->triangle_btn));
    triangle:
    {
        const uint32_t self = call.reg(s0);
        call.leave(s1, 0x10000);
        if (call.reg64(v0) == 0)
        {
            const bool held = as<UiMemCard>(self)->backPressed != 0;
            call.leave(v0, std::bit_cast<int32_t>(sdata->x_btn));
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
            // type: a2 UiMemCard 0x58
            // type: a3 UiMemCard 0x80
            selection = std::bit_cast<int32_t>(as<UiMemCard>(self)->selection);
            call.leave(v1, selection);
            call.move(a0, s0);
            if (static_cast<int32_t>(selection) <= 0)
                break;
            const bool idle = std::bit_cast<int32_t>(as<UiMemCard>(self)->state) == 0;
            call.leave(v0, selection - 1);
            if (!idle)
                break;
            // One selection back.
            {
                const uint32_t offset = call.reg(v0) << 2;
                as<UiMemCard>(self)->selection = call.reg(v0);
                const uint32_t a0Value = call.reg(a3) + offset;
                const uint32_t selectionValue = call.read<int32_t>(a0Value);
                const uint32_t v1Value = call.reg(a2) + offset;
                a1Value = call.read<int32_t>(v1Value);
                as<UiMemCard>(self)->selectionValue = selectionValue;
                as<UiMemCard>(self)->delay = call.reg(t1);
                as<UiMemCard>(self)->stepCounter = call.reg(t0);
                call.leave(v0, selectionValue);
                call.leave(v1, v1Value);
                call.leave(a0, a0Value);
                call.leave(a1, a1Value);
            }
            if (wide(a1Value) != 0)
            {
                call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->flags))) & 8);
                const bool quiet = call.reg64(v0) != 0;
                call.leave(v0, std::bit_cast<int32_t>(sdata->x_btn));
                if (quiet)
                    goto x;
                call.leave(a2, std::bit_cast<int32_t>(sdata->shell));
                if (memo_menuSound(call, 3, 0x2d, kBackSfx, kBackRt, sym::x_btn))
                    return;
                call.leave(v0, std::bit_cast<int32_t>(sdata->x_btn));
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
        const uint32_t shell = sdata->shell;
        {
            as<UiMemCard>(self)->result = 0;
            const uint32_t v1Value2 = shell + call.reg(s1);
            as<UiMemCard>(self)->done = call.reg(s2);
            // type: v1Value2 ShellInfo 0x18000
            soundManager = std::bit_cast<int32_t>(element<&ShellInfo::soundManager>(v1Value2 + 0x20b0).shellBanksLoaded);
            call.leave(v0, soundManager);
            call.leave(v1, v1Value2);
            call.leave(a0, 0x10000);
            call.leave(a2, shell);
        }
        if (wide(soundManager) == call.reg64(s2))
        {
            call.leave(a1, 3);
            call.leave(a0, shell + memo_kShellSound);
            if (call.callGuest(8, memo_kPlayShellSFX, kResetSfx))
                return;
            goto done;
        }
        // type: v1 ShellInfo 0x18000
        soundManager2 = std::bit_cast<int32_t>(element<&ShellInfo::soundManager>(call.reg(v1) + 0x20b0).gameBanksLoaded);
        call.leave(v0, soundManager2);
        if (wide(soundManager2) == 0)
            goto done;
        call.leave(a0, 0x2d);
        if (call.callGuest(8, memo_kPlayRTShell, kResetRt))
            return;
        goto done;
    }
    case kBackSfx:
    case kBackRt:
        call.leave(v0, std::bit_cast<int32_t>(sdata->x_btn));
    x:
    {
        if (call.reg64(v0) == 0)
            goto done;
        const uint32_t self = call.reg(s0);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->flags))) & 4);
        call.leave(a0, 1);
        as<UiMemCard>(self)->selectPressed = 1;
        if (call.reg64(v0) != 0)
            goto done;
        call.leave(a2, std::bit_cast<int32_t>(sdata->shell));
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
    uint32_t lineHeight;
    uint32_t textY;
    uint32_t coopExists_1014;
    uint32_t coopExists_10142;
    uint32_t skipSelectRestore;
    uint32_t portSelection;
    uint64_t doStandardAccessChecks;
    uint32_t doesTwistedSaveExist;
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
    uint32_t uiMemCard = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    // The two lists' lines, as the loops print them: s0 the line, s2 its text; `bright` the text size's second flag.
    int step = 0; // 0 the size, 1 the cursor, 2 the line, 3 after it
    bool none = false;
    auto cursor = [&](uint32_t done) {
        const uint32_t self = uiMemCard;
        // type: self UiMemCard
        lineHeight = std::bit_cast<int32_t>(as<UiMemCard>(self)->lineHeight);
        call.leave(v0, lineHeight);
        call.leave(a0, 0);
        textY = std::bit_cast<int32_t>(as<UiMemCard>(self)->textY);
        call.leave(a2, textY);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, lineHeight, call.reg(s0)));
        call.leave(a1, static_cast<uint32_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->textX)) << 4);
        call.leave(s0, call.reg(s0) + 1);
        call.leave(a2, (textY + call.reg(v0)) << 4);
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
        {
            {
                const uint64_t uiMemCard2 = call.reg64(a0);
                // type: uiMemCard2 UiMemCard
                const uint32_t a0Value2 = call.read<int32_t>(sym::NO_TM_SAVE_PROMPT_1012 + 8);
                const uint32_t a1Value = kInFormat;
                const uint32_t a2Value = static_cast<uint32_t>(uiMemCard2) + 0x148;
                const uint64_t s1Value = uiMemCard2;
                uiMemCard = static_cast<uint32_t>(s1Value);
                call.leave(v0, 0x480000);
                call.leave(a0, a0Value2);
                call.leave(a1, a1Value);
                call.leave(a2, a2Value);
                call.leave64(s1, s1Value);
            }
        }
        if (call.callGuest(8, memo_kSprintf, kNamed))
            return;
        [[fallthrough]];
    case kNamed:
        as<UiMemCard>(uiMemCard)->askedOnce = 0;
        call.move(a0, s1);
        as<UiMemCard>(uiMemCard)->cardsListed = 0;
        call.leave(a1, 0);
        if (call.callGuest(8, kDoStandardAccessChecks, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
        doStandardAccessChecks = call.reg64(v0);
    {
        const bool ok = doStandardAccessChecks != 0;
        call.leave(v0, 0);
        if (!ok)
            goto done;
        const bool known = std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->saveKindsChecked) != 0;
        call.leave(v0, sdata->spExists_1013);
        if (known)
            goto exists;
        call.leave(s0, memo_kCard);
        call.leave(a1, call.sp());
        call.leave(a0, sdata->shell + memo_kCard);
        if (call.callGuest(8, kDoesTwistedSaveExist, kSpChecked))
            return;
        [[fallthrough]];
    }
    case kSpChecked:
        doesTwistedSaveExist = call.reg(v0);
        call.leave(a0, sdata->shell + call.reg(s0));
        sdata->spExists_1013 = std::bit_cast<int32_t>(static_cast<uint32_t>(doesTwistedSaveExist));
        if (call.callGuest(8, memo_kCoopExists, kCoopChecked))
            return;
        [[fallthrough]];
    case kCoopChecked:
        call.leave(v1, 1);
        sdata->coopExists_1014 = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(v0)));
        as<UiMemCard>(uiMemCard)->saveKindsChecked = 1;
        call.leave(v0, sdata->spExists_1013);
    exists:
    {
        const bool sp = call.reg64(v0) != 0;
        coopExists_1014 = sdata->coopExists_1014;
        call.leave(v0, coopExists_1014);
        const uint32_t self = uiMemCard;
        if (sp && wide(coopExists_1014) != 0)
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
            call.leave(v1, std::bit_cast<int32_t>(as<UiMemCard>(self)->selection));
            as<UiMemCard>(self)->coopSave = 1;
        }
        else
        {
            call.move(a0, s1);
            call.leave(v1, std::bit_cast<int32_t>(as<UiMemCard>(self)->selection));
            call.leave(v0, 1);
            as<UiMemCard>(self)->coopSave = 0;
        }
        call.leave(v1, self + (call.reg(v1) << 2));
        call.write<uint32_t>(call.reg(v1) + 0x58, 0);
        as<UiMemCard>(self)->promptText = 0;
        goto done;
    }
    case kOneSelection:
    chooser:
        call.leave(s0, 0);
        call.leave(s2, sym::SELECT_TYPE_PROMPT_1011);
        // type: s1 UiMemCard
        call.leave(v0, std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->selectionValue));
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
        const uint32_t self = uiMemCard;
        // type: self UiMemCard
        const uint32_t flags = as<UiMemCard>(self)->flags | 3;
        call.leave(v0, flags);
        call.move(a0, s1);
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        as<UiMemCard>(self)->flags = flags;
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
            // type: s1 UiMemCard
            call.leave(v0, std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->selectionValue));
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
        // type: s1 UiMemCard
        call.leave(v0, std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->selectPressed));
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
        // type: s1 UiMemCard
        as<UiMemCard>(uiMemCard)->promptWithBack = 0;
        call.leave(v0, std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->selectPressed));
    }
    {
        const uint32_t self = uiMemCard;
        // type: self UiMemCard
        const bool chosen = call.reg64(v0) != 0;
        call.leave(v0, sdata->spExists_1013);
        if (!chosen)
        {
            call.leave(v0, 0);
            goto done;
        }
        const bool sp = call.reg64(v0) != 0;
        if (sp)
        {
            coopExists_10142 = sdata->coopExists_1014;
            const bool coop = wide(coopExists_10142) != 0;
            call.leave(v0, 1);
            if (coop)
            {
                const int32_t selection = std::bit_cast<int32_t>(as<UiMemCard>(self)->selectionValue);
                as<UiMemCard>(self)->selectionValue = 0;
                call.leave(v1, selection != 0);
                as<UiMemCard>(self)->coopSave = selection != 0;
                goto done;
            }
        }
        else
            call.leave(v0, sdata->coopExists_1014);
        skipSelectRestore = std::bit_cast<int32_t>(as<UiMemCard>(self)->skipSelectRestore);
        call.leave(v0, skipSelectRestore);
        if (wide(skipSelectRestore) != 0 || sdata->coopExists_1014 != 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        portSelection = std::bit_cast<int32_t>(as<UiMemCard>(self)->portSelection);
        call.leave(v1, portSelection);
        call.leave(v0, 0xffffffffu);
        if (wide(portSelection) != 0xffffffffffffffffull)
        {
            as<UiMemCard>(self)->selection = portSelection;
            as<UiMemCard>(self)->cardsListed = 0;
        }
        as<UiMemCard>(self)->saveKindsChecked = 0;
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
            element<&UiMemCard::stepBackStop>(call.reg(v0)) = call.reg(value);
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
        const uint32_t pending = element<&ShellInfo::memCardUi>(call.reg(s0)).needsPrep;
        call.leave(v0, 1);
        if (pending == 0)
            goto loop;
        element<&ShellInfo::memCardUi>(call.reg(s0)).needsPrep = 0;
        element<&ShellInfo::memCardUi>(call.reg(s0)).started = 1;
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
        element<&ShellInfo::memCardUi>(call.reg(s0)).cardsScanned = 0;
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
    uint32_t needsPrep;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t { kPrepared = 0x19e9cc, kClearing = 0x19e9e0, kLooped = 0x19ea38 };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t uiMemCard = call.reg64(a0);
            needsPrep = as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->needsPrep;
            call.leave(v0, needsPrep);
            call.leave64(s0, uiMemCard);
        }
        if (wide(needsPrep) == 0)
            goto loop;
        as<UiMemCard>(call.reg(s0))->needsPrep = 0;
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
        as<UiMemCard>(call.reg(s0))->saveKind = 0;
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
    uint32_t needsPrep;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t { kPrepared = 0x19e8cc, kClearing = 0x19e8e0, kLooped = 0x19e994 };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t uiMemCard = call.reg64(a0);
            needsPrep = as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->needsPrep;
            call.leave(v0, needsPrep);
            call.leave64(s0, uiMemCard);
        }
        if (wide(needsPrep) == 0)
            goto loop;
        as<UiMemCard>(call.reg(s0))->needsPrep = 0;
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
        as<UiMemCard>(self)->saveKind = 1;
        draf_uimemcardStep(call, 0, draf_uimemcardSelectPort, v0, a3, v1);
        draf_uimemcardStep(call, 1, draf_uimemcardHandleFormat, v1, a3, v0);
        as<UiMemCard>(self)->stepBackStop[1] = 0;
        call.leave(v0, 0x500000);
        as<UiMemCard>(self)->stepSelection[1] = 1;
        draf_uimemcardStep(call, 2, draf_uimemcardCheckSizeRemaining, v0, a3, v1);
        as<UiMemCard>(self)->stepBackStop[2] = 0;
        draf_uimemcardStep(call, 3, draf_uimemcardAskOverwrite, v0, a3, v1);
        as<UiMemCard>(self)->stepSelection[3] = 1;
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
    uint32_t index;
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
        {
            const uint32_t uiMemCardStep = self + (as<UiMemCard>(self)->selection << 3);
            // type: uiMemCardStep UiMemCardStep -0x8
            index = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int16_t>(as<UiMemCardStep>(uiMemCardStep + 0x8)->index)));
            call.leave(v0, 1);
            call.leave(v1, index);
        }
        if (wide(index) != 0)
            goto loop;
        as<UiMemCard>(self)->needsPrep = 0;
        as<UiMemCard>(self)->loadingGame = 1;
        as<UiMemCard>(self)->started = 1;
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
        as<UiMemCard>(call.reg(s0))->saveKind = 2;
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
    uint32_t unlockPrompt;
    uint32_t a0Value;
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
        const uint32_t pending = as<UiMemCard>(self)->needsPrep;
        call.leave(v0, sdata->shell);
        if (pending == 0)
            goto loop;
        {
            const uint32_t v1Value = draf_uimemcardShellPart;
            const uint32_t v0Value = call.reg(v0) + draf_uimemcardShellPart;
            // type: v0Value ShellInfo 0x18000
            const uint32_t enduranceBest = fieldAt<&ShellInfo::enduranceBest>(v0Value + 0x1e3c);
            a0Value = static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(wide(enduranceBest)) ? 1 : 0;
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave(a0, a0Value);
        }
        if (wide(a0Value) != 0)
        {
            unlockPrompt = as<UiMemCard>(self)->unlockPrompt;
            call.leave(v0, unlockPrompt);
            if (wide(unlockPrompt) == 0)
            {
                call.leave(v1, 1);
                call.leave(v0, 1);
                as<UiMemCard>(self)->result = 1;
                goto done;
            }
        }
        as<UiMemCard>(self)->needsPrep = 0;
        call.move(a0, s0);
        as<UiMemCard>(self)->enduranceLevel = call.reg(a1);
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
        as<UiMemCard>(self)->saveKind = 5;
        call.leave(a0, 1);
        draf_uimemcardStep(call, 0, draf_uimemcardAskToSaveEndurance, v0, a3, v1);
        draf_uimemcardStep(call, 1, draf_uimemcardSelectPort, v1, a3, v0);
        draf_uimemcardStep(call, 2, draf_uimemcardHandleFormat, v0, a3, v1);
        as<UiMemCard>(self)->stepSelection[2] = 1;
        call.leave(v0, 0x500000);
        as<UiMemCard>(self)->stepBackStop[2] = 0;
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
    uint32_t needsPrep;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t { kPrepared = 0x19eb9c, kClearing = 0x19ebb0, kLooped = 0x19ecbc };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t uiMemCard = call.reg64(a0);
            needsPrep = as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->needsPrep;
            call.leave(v0, needsPrep);
            call.leave64(s0, uiMemCard);
        }
        if (wide(needsPrep) == 0)
            goto loop;
        as<UiMemCard>(call.reg(s0))->needsPrep = 0;
        if (call.callGuest(8, memo_kPrep, kPrepared))
            return;
        [[fallthrough]];
    case kPrepared:
        call.leave(a2, sdata->shell);
        call.leave(a1, 1);
        draf_uimemcardClearStart(call);
        [[fallthrough]];
    case kClearing:
    {
        if (draf_uimemcardClearSteps(call, a1, kClearing))
            return;
        const uint32_t self = call.reg(s0);
        {
            const uint32_t v0Value = call.reg(a2) + draf_uimemcardShellPart;
            // type: v0Value ShellInfo 0x18000
            const uint32_t gameMode = fieldAt<&ShellInfo::gameMode>(v0Value + 0x235c);
            const uint32_t saveKind = wide(gameMode) != 1ull ? 4 : 3;
            as<UiMemCard>(self)->saveKind = saveKind;
            call.leave(v0, saveKind);
            call.leave(v1, gameMode);
            call.leave(a0, 1);
        }
        draf_uimemcardStep(call, 0, draf_uimemcardChooseToSave, v0, a2, v1);
        call.leave(a0, 1);
        draf_uimemcardStep(call, 1, draf_uimemcardSelectPort, v0, a2, a3);
        draf_uimemcardStep(call, 2, draf_uimemcardHandleFormat, v1, a2, a3);
        as<UiMemCard>(self)->stepSelection[2] = 1;
        call.leave(v0, 0x500000);
        as<UiMemCard>(self)->stepBackStop[2] = 0;
        draf_uimemcardStep(call, 3, draf_uimemcardCheckSizeRemaining, v0, a2, a3);
        as<UiMemCard>(self)->stepBackStop[3] = 0;
        draf_uimemcardStep(call, 4, draf_uimemcardSelectSaveSlot, v0, a2, a3);
        draf_uimemcardStep(call, 5, draf_uimemcardAskOverwrite, v1, a2, a3);
        as<UiMemCard>(self)->stepBackStop[5] = 0;
        call.leave(v0, 0x500000);
        as<UiMemCard>(self)->stepSelection[5] = 1;
        draf_uimemcardStep(call, 6, draf_uimemcardSaveGameData, v0, a2, a3);
        as<UiMemCard>(self)->result = 1;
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
        // type: object UiMemCard
        call.leave(a0, 0);
        call.leave(a2, as<UiMemCard>(object)->textY);
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(v0), call.reg(line)));
        call.leave(a1, as<UiMemCard>(object)->textX << 4);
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
    uint32_t cardsScanned;
    uint32_t lineHeight;
    uint32_t textY;
    uint32_t selectPressed;
    uint32_t v1Value;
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
    uint32_t uiMemCard = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s1, 0x30}, {ra, 0x50}, {s2, 0x40}, {s0, 0x20}});
        {
            const uint64_t uiMemCard2 = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(uiMemCard2);
            // type: uiMemCard2 UiMemCard
            const uint32_t a2Value2 = kTexts;
            call.leave(v0, 0x4f0000);
            call.leave(a2, a2Value2);
            call.leave64(s1, uiMemCard2);
        }
        const uint64_t lines[3] = {call.read<uint64_t>(kTexts), call.read<uint64_t>(kTexts + 8),
                                   call.read<uint64_t>(kTexts + 0x10)};
        call.leave64(v1, lines[0]);
        call.leave64(a0, lines[1]);
        call.leave64(a1, lines[2]);
        for (uint32_t i = 0; i < 3; i++)
            call.write<uint64_t>(call.sp() + i * 8, lines[i]);
        call.leave(a2, uiMemCard + 0x148);
        call.leave(a0, as<UiMemCardCheckSizeRemainingFrame>(call.sp())->line2Text);
        call.leave(a1, kSlotFormat);
        if (call.callGuest(8, memo_kSprintf, kFormatted))
            return;
    }
        [[fallthrough]];
    case kFormatted:
        cardsScanned = as<UiMemCard>(uiMemCard)->cardsScanned;
        call.leave(v1, cardsScanned);
        if (wide(cardsScanned) != 0)
        {
            call.leave(v0, as<UiMemCard>(uiMemCard)->cardRoom);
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
        call.leave(a0, sdata->shell);
        [[fallthrough]];
    case kInfo:
    info:
        call.leave(a1, sym::size_1007);
        call.leave(a0, call.reg(a0) + call.reg(s2));
        if (call.callGuest(8, memo_kGetCardInfo, kFirstRead))
            return;
        [[fallthrough]];
    case kFirstRead:
        {
            const uint32_t shell = sdata->shell;
            const uint64_t v0Value = call.reg64(v0);
            const uint32_t a1Value = sym::size_1007;
            const uint32_t a0Value = shell + call.reg(s2);
            call.leave(a0, a0Value);
            call.leave(a1, a1Value);
            call.leave64(s0, v0Value);
        }
        if (call.callGuest(8, memo_kGetCardInfo, kSecondRead))
            return;
        [[fallthrough]];
    case kSecondRead:
    {
        const bool differ = call.reg64(s0) != call.reg64(v0);
        call.leave(a0, sdata->shell);
        if (differ)
        {
            if (call.checkpoint(32, kInfo))
                return;
            goto info;
        }
        {
            as<UiMemCard>(uiMemCard)->cardsScanned = 1;
            const uint32_t cardRoom = as<UiMemCard>(uiMemCard)->cardRoom;
            call.leave(v0, cardRoom);
        }
    }
    room:
    {
        const uint32_t self = uiMemCard;
        {
            const uint32_t saveSize = as<UiMemCard>(self)->saveSize;
            const uint32_t size_1007 = sdata->size_1007;
            const uint32_t v0Value2 = call.reg(v0) - saveSize;
            v1Value = static_cast<int64_t>(wide(size_1007)) < static_cast<int64_t>(wide(v0Value2)) ? 1 : 0;
            call.leave(v0, v0Value2);
            call.leave(v1, v1Value);
            call.leave(a0, saveSize);
            call.leave(s0, 0);
        }
        if (wide(v1Value) == 0)
        {
            // Room enough.
            {
                const uint32_t selection = as<UiMemCard>(self)->selection;
                as<UiMemCard>(self)->promptText = 0;
                as<UiMemCard>(self)->roomSelection = selection;
                call.leave(v0, 1);
                call.leave(v1, selection);
            }
            goto done;
        }
        {
            const uint32_t flags = as<UiMemCard>(self)->flags | 3;
            const uint64_t s2Value = call.reg64(sp);
            as<UiMemCard>(self)->flags = flags;
            call.leave(v0, flags);
            call.leave64(s2, s2Value);
        }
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
        // type: s1 UiMemCard
        lineHeight = as<UiMemCard>(uiMemCard)->lineHeight;
        call.leave(v0, lineHeight);
        {
            // The line counted before it is placed (s0 + 1 after the mult).
            const uint32_t height = lineHeight;
            const uint32_t object = uiMemCard;
            // type: object UiMemCard
            call.leave(a0, 0);
            textY = as<UiMemCard>(object)->textY;
            call.leave(a2, textY);
            call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, height, call.reg(s0)));
            {
                const uint32_t textX = as<UiMemCard>(object)->textX;
                const uint32_t s0Value = call.reg(s0) + 1;
                const uint32_t a1Value2 = textX << 4;
                const uint32_t a2Value = (textY + call.reg(v0)) << 4;
                call.leave(a1, a1Value2);
                call.leave(a2, a2Value);
                call.leave(s0, s0Value);
            }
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
        // type: s1 UiMemCard
        selectPressed = as<UiMemCard>(uiMemCard)->selectPressed;
        call.leave(v0, selectPressed);
        if (wide(selectPressed) != 0)
            as<UiMemCard>(uiMemCard)->cardsScanned = 0;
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
    uint32_t unlockPrompt;
    uint32_t selectPressed;
    uint32_t selectionValue;
    uint32_t unlockPrompt2;
    uint32_t a0Value3;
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
        {
            const uint64_t uiMemCard = call.reg64(a0);
            // type: uiMemCard UiMemCard
            const uint32_t enduranceLevel = as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->enduranceLevel;
            const uint32_t t1Value = kTexts;
            const uint64_t first = call.read<uint64_t>(kTexts), second = call.read<uint64_t>(kTexts + 8);
            const uint64_t a0Value2 = first;
            const uint64_t a3Value = second;
            as<UiMemCardAskToSaveEnduranceFrame>(sp_)->lineTexts01 = first;
            as<UiMemCardAskToSaveEnduranceFrame>(sp_)->lineTexts23 = second;
            a0Value3 = static_cast<int64_t>(wide(enduranceLevel)) < 2 ? 1 : 0;
            const uint32_t t1Value2 = kKillTexts;
            const uint64_t kills = call.read<uint64_t>(kKillTexts);
            const uint64_t t2Value = kills;
            as<UiMemCardAskToSaveEnduranceFrame>(sp_)->killTexts = kills;
            call.leave(v0, 0x4f0000);
            call.leave(v1, 4);
            call.leave(a0, a0Value3);
            call.leave(a1, 0x500000);
            call.leave(a2, enduranceLevel);
            call.leave64(a3, a3Value);
            call.leave(t1, t1Value2);
            call.leave64(t2, t2Value);
            call.leave64(s0, uiMemCard);
        }
        if (wide(a0Value3) != 0)
            call.leave(v1, 0);
        call.leave(v0, call.read<uint32_t>(sp_ + 0x10 + call.reg(v1)));
        as<UiMemCardAskToSaveEnduranceFrame>(sp_)->killsLineText = call.reg(v0);
        if (wide(a0Value3) == 0)
        {
            call.move(a0, v0);
            call.leave(a1, kKillsFormat);
            if (call.callGuest(8, memo_kSprintf, kFormatted))
                return;
        }
    }
        [[fallthrough]];
    case kFormatted:
        as<UiMemCard>(call.reg(s0))->cardsListed = 0;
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
        // type: s3 GameData 0x251fa0
        [[fallthrough]];
    case kLine:
    line:
    {
        // type: s0 UiMemCard
        call.leave(v0, as<UiMemCard>(call.reg(s0))->selectionValue + 2);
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
        // type: s0 UiMemCard
        call.leave(v0, as<UiMemCard>(call.reg(s0))->lineHeight);
        if (draf_uimemcardCursor(call, s0, s1, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        // type: s0 UiMemCard
        unlockPrompt = as<UiMemCard>(call.reg(s0))->unlockPrompt;
        call.leave(v0, unlockPrompt);
        call.leave(a0, 0);
        if (wide(unlockPrompt) == 0)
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
        {
            const uint32_t s1Value = call.reg(s1) + 1;
            const uint32_t s2Value = call.reg(s2) + 4;
            const uint32_t v0Value = static_cast<int64_t>(wide(s1Value)) < 4 ? 1 : 0;
            const uint32_t s3Value = call.reg(s3) + 4;
            call.leave(v0, v0Value);
            call.leave(s1, s1Value);
            call.leave(s2, s2Value);
            call.leave(s3, s3Value);
        }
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
        // type: self UiMemCard
        selectPressed = as<UiMemCard>(self)->selectPressed;
        call.leave(v0, selectPressed);
        if (wide(selectPressed) == 0)
        {
            call.leave(v0, 0);
            break;
        }
        selectionValue = as<UiMemCard>(self)->selectionValue;
        call.leave(v0, selectionValue);
        if (wide(selectionValue) == 0)
        {
            call.leave(v0, 1);
            break;
        }
        unlockPrompt2 = as<UiMemCard>(self)->unlockPrompt;
        call.leave(v0, unlockPrompt2);
        as<UiMemCard>(self)->result = 0;
        if (wide(unlockPrompt2) != 0)
        {
            {
                const uint32_t v1Value = sdata->shell + 0x18000;
                // type: v1Value ShellInfo 0x18000
                fieldAt<&ShellInfo::unlockPending>(v1Value + 0x2188) = 0;
                call.leave(v1, v1Value);
            }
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
    uint32_t settingsOverwrite;
    uint32_t selectPressed;
    uint32_t selectionValue;
    uint32_t settingsOverwrite2;
    uint64_t uiMemCard;
    uint32_t askedOnce;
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
        {
            uiMemCard = call.reg64(a0);
            // type: uiMemCard UiMemCard
            askedOnce = as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->askedOnce;
            call.leave(v0, askedOnce);
            call.leave64(s0, uiMemCard);
        }
        if (wide(askedOnce) != 0)
        {
            call.leave(v0, as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->nothingToOverwrite);
            goto asked;
        }
        {
            const uint32_t shell = sdata->shell;
            as<UiMemCard>(call.reg(s0))->askedOnce = 1u;
            const uint32_t a0Value2 = shell + memo_kCard;
            call.leave(v0, shell);
            call.leave(a0, a0Value2);
            call.leave(s1, 1);
        }
        if (call.callGuest(8, memo_kGlobalExists, kExists))
            return;
        [[fallthrough]];
    case kExists:
        if (call.reg64(v0) == 0)
            as<UiMemCard>(call.reg(s0))->nothingToOverwrite = call.reg(s1);
        call.leave(v0, as<UiMemCard>(call.reg(s0))->nothingToOverwrite);
    asked:
    {
        const bool nothing = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (nothing)
        {
            as<UiMemCard>(call.reg(s0))->promptText = 0;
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
        // type: s3 GameData 0x251ff0
        call.leave(s2, sym::OVERWRITE_OPT_PROMPT_1049);
        // type: s2 GameData 0x252000
        [[fallthrough]];
    case kLine:
    line:
    {
        // type: s0 UiMemCard
        call.leave(v0, as<UiMemCard>(call.reg(s0))->selectionValue + 2);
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
        // type: s0 UiMemCard
        call.leave(v0, as<UiMemCard>(call.reg(s0))->lineHeight);
        if (draf_uimemcardCursor(call, s0, s1, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        // type: s0 UiMemCard
        settingsOverwrite = as<UiMemCard>(call.reg(s0))->settingsOverwrite;
        call.leave(v0, settingsOverwrite);
        call.leave(a0, 0);
        if (wide(settingsOverwrite) == 0)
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
        {
            const uint32_t s1Value = call.reg(s1) + 1;
            const uint32_t s3Value = call.reg(s3) + 4;
            const uint32_t v0Value = static_cast<int64_t>(wide(s1Value)) < 4 ? 1 : 0;
            const uint32_t s2Value = call.reg(s2) + 4;
            call.leave(v0, v0Value);
            call.leave(s1, s1Value);
            call.leave(s2, s2Value);
            call.leave(s3, s3Value);
        }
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
        // type: self UiMemCard
        selectPressed = as<UiMemCard>(self)->selectPressed;
        call.leave(v0, selectPressed);
        if (wide(selectPressed) == 0)
        {
            call.leave(v0, 0);
            break;
        }
        selectionValue = as<UiMemCard>(self)->selectionValue;
        call.leave(v0, selectionValue);
        if (wide(selectionValue) == 0)
        {
            call.move(a0, s0);
            call.leave(a1, 0);
            if (call.callGuest(8, draf_uimemcardDoStandardAccessChecks, kChecked))
                return;
            goto checked;
        }
        settingsOverwrite2 = as<UiMemCard>(self)->settingsOverwrite;
        call.leave(v0, settingsOverwrite2);
        call.move(a0, s0);
        if (wide(settingsOverwrite2) != 0)
        {
            call.leave(a1, 0);
            if (call.callGuest(8, memo_kReset, kReset))
                return;
            call.leave(v0, 0);
            break;
        }
        {
            const uint32_t selection = as<UiMemCard>(self)->selection - 1;
            as<UiMemCard>(self)->selection = selection;
            call.leave(v0, 0);
        }
        break;
    }
    case kChecked:
    checked:
    {
        const bool passed = call.reg64(v0) != 0;
        call.leave(v1, sdata->shell);
        if (!passed)
        {
            call.leave(v0, 0);
            break;
        }
        {
            const uint32_t twistedMemoryCard = call.reg(v1) + memo_kCard;
            // type: twistedMemoryCard TwistedMemoryCard
            const uint64_t v0Value3 = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<TwistedMemoryCard>(twistedMemoryCard)->changed))) ^ 1u;
            call.leave64(v0, v0Value3);
            call.leave(v1, twistedMemoryCard);
        }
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
    uint32_t askedOnce;
    uint32_t portSelection;
    uint32_t state;
    uint32_t shell;
    uint32_t changed;
    uint32_t changed2;
    uint64_t delta;
    uint32_t func;
    uint64_t index;
    uint32_t saveSize;
    uint64_t selectBackPrompt2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReset = 0x19e388, kShowButtonPrompt = 0x19e6f8, kHandleInput = 0x19ee30, kCalcCurSaveSize = 0x19f408, kErrorScreen = 0x19f4f0, kCardPulledOutScreen = 0x19f658, kSized = 0x19e5b0, kErrorShown = 0x19e610, kPulledShown = 0x19e628, kPrompted = 0x19e6a4, kInputHandled = 0x19e6ac, kReset2 = 0x19e6d8, kHandled = 0x19e670
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            element<&ShellInfo::memCardUi>(static_cast<uint32_t>(a0Value)).flags = 0;
            element<&ShellInfo::memCardUi>(static_cast<uint32_t>(a0Value)).inputBlocked = 0;
            const uint64_t s0Value3 = a0Value;
            self = static_cast<uint32_t>(s0Value3);
            call.leave(v1, 1);
            call.leave(a0, 0xffffffffu);
            call.leave(t0, 0x4f0ce8u);
            call.leave64(s0, s0Value3);
        }
    }
    {
        const uint64_t a1Value = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a1));
        const uint64_t a1Value2 = tmb::decomp::lifted::ldr(call, call.reg(t0), a1Value);
        const uint64_t a2Value = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2));
        const uint64_t a2Value2 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), a2Value);
        const uint64_t a3Value = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x17), call.reg64(a3));
        const uint64_t a3Value2 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x10), a3Value);
        tmb::decomp::lifted::sdl(call, (self + 0x16f), a1Value2);
        tmb::decomp::lifted::sdr(call, (self + 0x168), a1Value2);
        tmb::decomp::lifted::sdl(call, (self + 0x177), a2Value2);
        tmb::decomp::lifted::sdr(call, (self + 0x170), a2Value2);
        tmb::decomp::lifted::sdl(call, (self + 0x17f), a3Value2);
        tmb::decomp::lifted::sdr(call, (self + 0x178), a3Value2);
        const uint64_t a1Value3 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0x1f), a1Value2);
        const uint64_t a1Value4 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 0x18), a1Value3);
        const uint64_t a2Value3 = tmb::decomp::lifted::lwl(call, (call.reg(t0) + 0x23), a2Value2);
        const uint64_t a2Value4 = tmb::decomp::lifted::lwr(call, (call.reg(t0) + 0x20), a2Value3);
        selectBackPrompt2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::selectBackPrompt>(call.reg(t0) + 0x24)));
        tmb::decomp::lifted::sdl(call, (self + 0x187), a1Value4);
        tmb::decomp::lifted::sdr(call, (self + 0x180), a1Value4);
        tmb::decomp::lifted::swl(call, (self + 0x18b), a2Value4);
        tmb::decomp::lifted::swr(call, (self + 0x188), a2Value4);
        call.leave64(a2, a2Value4);
        call.leave64(a3, selectBackPrompt2);
    }
    {
        element<&ShellInfo::memCardUi>(self).promptText24 = static_cast<uint32_t>(selectBackPrompt2);
        const uint64_t selectBackPrompt = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::selectBackPrompt>(call.reg(t0) + 0x25)));
        element<&ShellInfo::memCardUi>(self).promptText25 = static_cast<uint32_t>(selectBackPrompt);
        element<&ShellInfo::memCardUi>(self).promptWithBack = call.reg(v1);
        saveSize = element<&ShellInfo::memCardUi>(self).saveSize;
        shell = sdata->shell;
        call.leave(v0, saveSize);
        call.leave(a1, shell);
    }
    if (wide(saveSize) != call.reg64(a0))
    {
        {
            const uint64_t v0Value = 0x10000ull | 0x9e48ull;
            const uint32_t v0Value2 = shell + static_cast<uint32_t>(v0Value);
            changed = element<&ShellInfo::memoryCard>(v0Value2).changed;
            call.leave(v0, 0x10000);
            call.leave(v1, changed);
        }
        if (wide(changed) == 0)
            goto sized;
        call.leave64(v0, call.reg64(v0) | 0x9e48ull);
    }
    else
    {
        const uint64_t v0Value3 = 0x10000ull | 0x9e48ull;
        call.leave64(v0, v0Value3);
    }
    {
        const uint32_t v0Value4 = call.reg(a1) + call.reg(v0);
        changed2 = element<&ShellInfo::memoryCard>(v0Value4).changed;
        call.leave(v0, 0x10000);
        call.leave(v1, changed2);
    }
    if (wide(changed2) != 0)
    {
        askedOnce = element<&ShellInfo::memCardUi>(self).askedOnce;
        {
            const bool c = wide(askedOnce) == 0;
            call.leave(v0, 0x10000);
            if (c)
                goto resize;
        }
        portSelection = as<UiMemCard>(self)->portSelection;
        call.leave(v0, portSelection);
        if (wide(portSelection) == call.reg64(a0))
        {
            call.leave(v0, 0x10000);
            goto resize;
        }
        as<UiMemCard>(self)->selection = call.reg(v0);
        as<UiMemCard>(self)->portSelection = call.reg(a0);
        as<UiMemCard>(self)->formatAsked = 0;
        as<UiMemCard>(self)->gameLoaded = 0;
        as<UiMemCard>(self)->askedOnce = 0;
        as<UiMemCard>(self)->nothingToOverwrite = 0;
        as<UiMemCard>(self)->cardsListed = 0;
        call.leave(v0, 0x10000);
    }
resize:
    {
        const uint64_t s0Value = call.reg64(s0);
        const uint64_t v0Value5 = call.reg64(v0) | 0x9e48ull;
        const uint32_t v0Value6 = call.reg(a1) + static_cast<uint32_t>(v0Value5);
        element<&ShellInfo::memoryCard>(v0Value6).changed = 0;
        call.leave(v0, v0Value6);
        call.leave64(a0, s0Value);
    }
    if (call.callGuest(8, kCalcCurSaveSize, kSized)) return;
sized:
    state = as<UiMemCard>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    call.leave(s1, 2);
    if (wide(state) == 1ull)
    {
        {
            call.leave(a1, 0x4f0d10u);
            call.leave(a2, 0x4f0d30u);
        }
    }
    else
    {
        call.leave(v0, 4);
        if (wide(state) == 2ull)
        {
            {
                call.leave(a1, 0x4f0d58u);
                call.leave(a2, 0x4f0d70u);
            }
            goto errorScreen;
        }
        {
            const bool c = call.reg64(v1) != call.reg64(v0);
            call.leave(v0, 3);
            if (c)
                goto notUnknownCard;
        }
        {
            call.leave(a1, 0x4f0d80u);
            call.leave(a2, 0x4f0d98u);
        }
    }
errorScreen:
    call.move(a0, s0);
    if (call.callGuest(8, kErrorScreen, kErrorShown)) return;
errorShown:
     goto prompt;
notUnknownCard:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, element<&ShellInfo::memCardUi>(self).delay);
    }
    else
    {
        call.move(a0, s0);
        if (call.callGuest(8, kCardPulledOutScreen, kPulledShown)) return;
    pulledShown:
         goto prompt;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (!c)
        {
            {
                const uint32_t flags = element<&ShellInfo::memCardUi>(self).flags;
                element<&ShellInfo::memCardUi>(self).delay = call.reg(v0);
                const uint64_t v1Value = wide(flags) | 0xfull;
                element<&ShellInfo::memCardUi>(self).promptText = 0;
                element<&ShellInfo::memCardUi>(self).flags = static_cast<uint32_t>(v1Value);
                call.leave64(v1, v1Value);
            }
            goto prompt;
        }
    }
    {
        const uint32_t selection = element<&ShellInfo::memCardUi>(self).selection;
        const uint32_t v1Value2 = selection << 3;
        const uint32_t uiMemCardStep2 = self + v1Value2;
        delta = static_cast<uint64_t>(static_cast<int16_t>(as<UiMemCardStep>(uiMemCardStep2 + 0x8)->delta));
        func = as<UiMemCardStep>(uiMemCardStep2 + 0x8)->func;
        call.leave(v0, func);
        call.leave(v1, uiMemCardStep2);
    }
    {
        const uint32_t target = func;
        call.leave(a0, self + static_cast<uint32_t>(delta));
        if (call.callGuest(8, target, kHandled)) return;
    }
handled:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xffffffff);
        if (!c)
        {
            const uint32_t selection2 = element<&ShellInfo::memCardUi>(self).selection;
            element<&ShellInfo::memCardUi>(self).stepCounter = 0xffffffffu;
            const uint32_t v1Value3 = selection2 + 1;
            element<&ShellInfo::memCardUi>(self).delay = call.reg(s1);
            const uint32_t v0Value8 = v1Value3 << 2;
            element<&ShellInfo::memCardUi>(self).selection = v1Value3;
            const uint32_t v0Value9 = self + v0Value8;
            const uint32_t stepSelection = element<&UiMemCard::stepSelection>(v0Value9 + 0x80);
            element<&ShellInfo::memCardUi>(self).selectionValue = stepSelection;
            call.leave(v0, v0Value9);
            call.leave(v1, stepSelection);
        }
    }
prompt:
    call.move(a0, s0);
    if (call.callGuest(8, kShowButtonPrompt, kPrompted)) return;
prompted:
    call.move(a0, s0);
    if (call.callGuest(8, kHandleInput, kInputHandled)) return;
inputHandled:
    {
        const uint32_t selection3 = element<&ShellInfo::memCardUi>(self).selection;
        const uint32_t v0Value10 = selection3 << 3;
        const uint32_t uiMemCardStep = self + v0Value10;
        index = static_cast<uint64_t>(static_cast<int16_t>(as<UiMemCardStep>(uiMemCardStep + 0x8)->index));
        call.leave(v0, uiMemCardStep);
        call.leave64(v1, index);
    }
    if (index != 0)
    {
        call.leave(v0, 0);
    }
    else
    {
        {
            const uint64_t s0Value2 = call.reg64(s0);
            element<&ShellInfo::memCardUi>(self).done = 1u;
            call.leave(v0, 1);
            call.leave64(a0, s0Value2);
            call.leave(a1, 1);
        }
        if (call.callGuest(8, kReset, kReset2)) return;
    reset2:
        {
            const uint32_t result = element<&ShellInfo::memCardUi>(self).result;
            const uint32_t v0Value12 = 0 < wide(result);
            call.leave(v0, v0Value12);
        }
    }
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
    uint32_t lineHeight2;
    uint64_t lo;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFontSetColor = 0x1c4258, kFontSetCharSizesInSubPixels = 0x1c4700, kDpmul = 0x218018, kLitodp = 0x218590, kDptoli = 0x218648, kHeightN = 0x19f168, kHeightHalf = 0x19f174, kHeightScaled = 0x19f184, kHeight = 0x19f18c, kYN = 0x19f1a8, kYHalf = 0x19f1b4, kYScaled = 0x19f1c4, kY = 0x19f1cc, kSizeN = 0x19f1e4, kSizeHalf = 0x19f1f0, kSizeScaled = 0x19f200, kSize = 0x19f208, kSmallColour = 0x19f24c, kTitleLinesColour = 0x19f2cc, kTitleColour = 0x19f338, kPlainColour = 0x19f3a8
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t a0Value = call.reg64(a0);
        as<UiMemCardTextSizeFrame>(call.sp())->savedF20 = f[20];
        const uint64_t s0Value = 0 | 0xff80ull;
        const uint64_t s0Value2 = s0Value << 46;
        f[20] = call.read<uint32_t>(0x4f95d4); // 1.35f
        const uint32_t interruptState = element<&ShellInfo::memCardUi>(static_cast<uint32_t>(a0Value)).interruptState;
        call.leave(a0, interruptState);
        call.leave64(s0, s0Value2);
        call.leave64(s1, a0Value);
        self = call.reg(s1);
        call.leave(s3, 0xb);
        call.leave64(s4, a3Value);
        call.leave64(s5, a2Value);
        call.leave64(s6, a1Value);
    }
    if (call.callGuest(8, kLitodp, kHeightN)) return;
heightN:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kDpmul, kHeightHalf)) return;
heightHalf:
    {
        const uint64_t a1Value2 = 0 | 0x8076ull;
        const uint64_t a1Value3 = a1Value2 << 47;
        const uint64_t v0Value = call.reg64(v0);
        call.leave64(a0, v0Value);
        call.leave64(a1, a1Value3);
    }
    if (call.callGuest(8, kDpmul, kHeightScaled)) return;
heightScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kHeight)) return;
height:
    {
        const uint32_t v1Value = 0x1bu - call.reg(v0);
        const uint32_t interruptState2 = element<&ShellInfo::memCardUi>(self).interruptState;
        element<&ShellInfo::memCardUi>(self).lineHeight = v1Value;
        element<&ShellInfo::memCardUi>(self).textX = 0x140u;
        call.leave(v1, v1Value);
        call.leave(a0, interruptState2);
        call.leave(a1, 0x140);
    }
    if (call.callGuest(8, kLitodp, kYN)) return;
yN:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kDpmul, kYHalf)) return;
yHalf:
    {
        const uint64_t dblTextSize170 = fieldAt<&GameConst::dblTextSize170>(0x4f0000u + 0xdb8);
        const uint64_t v0Value2 = call.reg64(v0);
        call.leave(at, 0x4f0000);
        call.leave64(a0, v0Value2);
        call.leave64(a1, dblTextSize170);
    }
    if (call.callGuest(8, kDpmul, kYScaled)) return;
yScaled:
    call.move(a0, v0);
    if (call.callGuest(8, kDptoli, kY)) return;
y:
    {
        const uint32_t interruptState3 = element<&ShellInfo::memCardUi>(self).interruptState;
        const uint32_t v1Value2 = 0xaau - call.reg(v0);
        element<&ShellInfo::memCardUi>(self).textY = v1Value2;
        call.leave(v1, v1Value2);
        call.leave(a0, interruptState3);
        call.leave(s2, interruptState3);
    }
    if (call.callGuest(8, kLitodp, kSizeN)) return;
sizeN:
    call.move(a0, v0);
    call.move(a1, s0);
    if (call.callGuest(8, kDpmul, kSizeHalf)) return;
sizeHalf:
    {
        const uint64_t a1Value4 = 0 | 0x804cull;
        const uint64_t a1Value5 = a1Value4 << 47;
        const uint64_t v0Value3 = call.reg64(v0);
        call.leave64(a0, v0Value3);
        call.leave64(a1, a1Value5);
    }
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
    bozo::div(ctx->hi, ctx->lo, 8u, call.reg(v1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x19f220;
        bozo_break(rdram, ctx, rt, 0x7);
        goto lineHeight;
    }
lineHeight:
    lineHeight2 = as<UiMemCard>(self)->lineHeight;
    call.leave(v0, lineHeight2);
    lo = ctx->lo;
    call.leave(v0, lineHeight2 - static_cast<uint32_t>(lo));
    as<UiMemCard>(self)->lineHeight = call.reg(v0);
colour:
    call.leave(a0, 0);
    if (call.reg64(s5) != 0)
    {
        call.leave(a1, 0x56);
        call.leave(a2, 0x44);
        call.leave(a3, 0x30);
        if (call.callGuest(8, kFontSetColor, kSmallColour)) return;
    smallColour:
        {
            f[0] = call.reg(s3);
            f[0] = bozo::ps2f::fromInt(f[0]);
            f[1] = 0x41800000u;
            const uint64_t savedRa = as<UiMemCardTextSizeFrame>(call.sp())->savedRa;
            const uint64_t savedS6 = as<UiMemCardTextSizeFrame>(call.sp())->savedS6;
            f[0] = bozo::fadd(ctx, f[0], f[0]);
            const uint64_t savedS5 = as<UiMemCardTextSizeFrame>(call.sp())->savedS5;
            const uint64_t savedS4 = as<UiMemCardTextSizeFrame>(call.sp())->savedS4;
            const uint64_t savedS3 = as<UiMemCardTextSizeFrame>(call.sp())->savedS3;
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            const uint64_t savedS2 = as<UiMemCardTextSizeFrame>(call.sp())->savedS2;
            const uint64_t savedS1 = as<UiMemCardTextSizeFrame>(call.sp())->savedS1;
            const uint64_t savedS0 = as<UiMemCardTextSizeFrame>(call.sp())->savedS0;
            f[1] = bozo::ps2f::toInt(f[0]);
            const uint32_t a2Value2 = f[1];
            f[20] = as<UiMemCardTextSizeFrame>(call.sp())->savedF20;
            call.leave(at, 0x41800000);
            call.leave(a0, 0);
            call.leave(a1, 0x140);
            call.leave(a2, a2Value2);
            call.leave(a3, 0xffffffd0u);
            call.leave(t0, 0x30);
            call.leave64(s0, savedS0);
            call.leave64(s1, savedS1);
            self = call.reg(s1);
            call.leave64(s2, savedS2);
            call.leave64(s3, savedS3);
            call.leave64(s4, savedS4);
            call.leave64(s5, savedS5);
            call.leave64(s6, savedS6);
            call.leave64(ra, savedRa);
        }
        call.leave(sp, call.sp() + 0x90);
        call.jumpGuest(kFontSetCharSizesInSubPixels);
        return;
    }
    call.leave(a1, 0x2b);
    if (call.reg64(s6) != 0)
    {
        call.leave(a1, 0x56);
        if (call.reg64(s4) != 0)
        {
            call.leave(a0, 0);
            call.leave(a2, 0x44);
            call.leave(a3, 0x30);
            if (call.callGuest(8, kFontSetColor, kTitleLinesColour)) return;
        titleLinesColour:
            {
                f[0] = call.reg(s3);
                f[0] = bozo::ps2f::fromInt(f[0]);
                f[1] = 0x41800000u;
                const uint64_t savedRa2 = as<UiMemCardTextSizeFrame>(call.sp())->savedRa;
                const uint64_t savedS62 = as<UiMemCardTextSizeFrame>(call.sp())->savedS6;
                f[0] = bozo::fmul(ctx, f[0], f[20]);
                const uint64_t savedS52 = as<UiMemCardTextSizeFrame>(call.sp())->savedS5;
                const uint64_t savedS42 = as<UiMemCardTextSizeFrame>(call.sp())->savedS4;
                const uint64_t savedS32 = as<UiMemCardTextSizeFrame>(call.sp())->savedS3;
                f[0] = bozo::fmul(ctx, f[0], f[1]);
                const uint64_t savedS22 = as<UiMemCardTextSizeFrame>(call.sp())->savedS2;
                const uint64_t savedS12 = as<UiMemCardTextSizeFrame>(call.sp())->savedS1;
                const uint64_t savedS02 = as<UiMemCardTextSizeFrame>(call.sp())->savedS0;
                f[1] = bozo::ps2f::toInt(f[0]);
                const uint32_t a2Value3 = f[1];
                f[20] = as<UiMemCardTextSizeFrame>(call.sp())->savedF20;
                call.leave(at, 0x41800000);
                call.leave(a0, 0);
                call.leave(a1, 0xd8);
                call.leave(a2, a2Value3);
                call.leave(a3, 0xffffffd0u);
                call.leave(t0, 0x30);
                call.leave64(s0, savedS02);
                call.leave64(s1, savedS12);
                self = call.reg(s1);
                call.leave64(s2, savedS22);
                call.leave64(s3, savedS32);
                call.leave64(s4, savedS42);
                call.leave64(s5, savedS52);
                call.leave64(s6, savedS62);
                call.leave64(ra, savedRa2);
            }
            call.leave(sp, call.sp() + 0x90);
            call.jumpGuest(kFontSetCharSizesInSubPixels);
            return;
        }
        call.leave(a2, 0x44);
        call.leave(a3, 0x30);
        if (call.callGuest(8, kFontSetColor, kTitleColour)) return;
    titleColour:
        {
            f[0] = call.reg(s3);
            f[0] = bozo::ps2f::fromInt(f[0]);
            f[1] = call.read<uint32_t>(0x4f95d8); // 1.6f
            f[2] = 0x41800000u;
            const uint64_t savedRa3 = as<UiMemCardTextSizeFrame>(call.sp())->savedRa;
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            const uint64_t savedS63 = as<UiMemCardTextSizeFrame>(call.sp())->savedS6;
            const uint64_t savedS53 = as<UiMemCardTextSizeFrame>(call.sp())->savedS5;
            const uint64_t savedS43 = as<UiMemCardTextSizeFrame>(call.sp())->savedS4;
            f[0] = bozo::fmul(ctx, f[0], f[2]);
            const uint64_t savedS33 = as<UiMemCardTextSizeFrame>(call.sp())->savedS3;
            const uint64_t savedS23 = as<UiMemCardTextSizeFrame>(call.sp())->savedS2;
            const uint64_t savedS13 = as<UiMemCardTextSizeFrame>(call.sp())->savedS1;
            f[1] = bozo::ps2f::toInt(f[0]);
            const uint32_t a2Value4 = f[1];
            const uint64_t savedS03 = as<UiMemCardTextSizeFrame>(call.sp())->savedS0;
            f[20] = as<UiMemCardTextSizeFrame>(call.sp())->savedF20;
            call.leave(at, 0x41800000);
            call.leave(a0, 0);
            call.leave(a1, 0x100);
            call.leave(a2, a2Value4);
            call.leave(a3, 0xffffffd0u);
            call.leave(t0, 0x30);
            call.leave64(s0, savedS03);
            call.leave64(s1, savedS13);
            self = call.reg(s1);
            call.leave64(s2, savedS23);
            call.leave64(s3, savedS33);
            call.leave64(s4, savedS43);
            call.leave64(s5, savedS53);
            call.leave64(s6, savedS63);
            call.leave64(ra, savedRa3);
        }
        call.leave(sp, call.sp() + 0x90);
        call.jumpGuest(kFontSetCharSizesInSubPixels);
        return;
    }
    call.leave(a2, 0x23);
    call.leave(a3, 0x16);
    if (call.callGuest(8, kFontSetColor, kPlainColour)) return;
plainColour:
    {
        f[0] = call.reg(s3);
        f[0] = bozo::ps2f::fromInt(f[0]);
        f[1] = 0x41800000u;
        const uint64_t savedRa4 = as<UiMemCardTextSizeFrame>(call.sp())->savedRa;
        const uint64_t savedS64 = as<UiMemCardTextSizeFrame>(call.sp())->savedS6;
        f[0] = bozo::fmul(ctx, f[0], f[20]);
        const uint64_t savedS54 = as<UiMemCardTextSizeFrame>(call.sp())->savedS5;
        const uint64_t savedS44 = as<UiMemCardTextSizeFrame>(call.sp())->savedS4;
        const uint64_t savedS34 = as<UiMemCardTextSizeFrame>(call.sp())->savedS3;
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        const uint64_t savedS24 = as<UiMemCardTextSizeFrame>(call.sp())->savedS2;
        const uint64_t savedS14 = as<UiMemCardTextSizeFrame>(call.sp())->savedS1;
        const uint64_t savedS04 = as<UiMemCardTextSizeFrame>(call.sp())->savedS0;
        f[1] = bozo::ps2f::toInt(f[0]);
        const uint32_t a2Value5 = f[1];
        f[20] = as<UiMemCardTextSizeFrame>(call.sp())->savedF20;
        call.leave(at, 0x41800000);
        call.leave(a0, 0);
        call.leave(a1, 0xd8);
        call.leave(a2, a2Value5);
        call.leave(a3, 0xffffffd0u);
        call.leave(t0, 0x30);
        call.leave64(s0, savedS04);
        call.leave64(s1, savedS14);
        self = call.reg(s1);
        call.leave64(s2, savedS24);
        call.leave64(s3, savedS34);
        call.leave64(s4, savedS44);
        call.leave64(s5, savedS54);
        call.leave64(s6, savedS64);
        call.leave64(ra, savedRa4);
    }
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
    uint32_t stepCounter2;
    uint32_t textY;
    uint32_t textY2;
    uint32_t textY3;
    uint32_t selectPressed;
    uint32_t selectionValue2;
    uint32_t stepCounter3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTextSize = 0x19f118, kDoStandardAccessChecks = 0x1a39e8, kSetMaxSelect = 0x1a3b50, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kGetCardInfo = 0x1dcfe0, kUnformatMemoryCard = 0x1dde20, kSprintf = 0x21d6f0, kSlotNamed = 0x1a17f0, kMaxSet = 0x1a17fc, kChecked = 0x1a1808, kNowCursor = 0x1a184c, kNowLine = 0x1a185c, kCardInfo = 0x1a1880, kUnformatted = 0x1a188c, kWaitCursor = 0x1a18cc, kWaitLine = 0x1a18dc, kBright = 0x1a1930, kDim = 0x1a1948, kPromptCursor = 0x1a1970, kPromptLine = 0x1a1980, kSizeReset = 0x1a19a0, kNowLoop = 0x1a1828, kWaitLoop = 0x1a18a8, kPromptLoop = 0x1a1908
    };
    uint32_t line = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t s1Value = a0Value;
            self = static_cast<uint32_t>(s1Value);
            call.leave(v0, 0x4f0000);
            call.leave(a2, 0x4f1368u);
            call.leave64(s1, s1Value);
        }
    }
    {
        const uint64_t v1Value = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t v1Value2 = tmb::decomp::lifted::ldr(call, call.reg(a2), v1Value);
        const uint64_t a0Value4 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t a0Value5 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), a0Value4);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardDEBUGCheckedUnformatFrame, linesDword0End)), v1Value2);
        tmb::decomp::lifted::sdr(call, call.sp(), v1Value2);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardDEBUGCheckedUnformatFrame, linesDword1End)), a0Value5);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardDEBUGCheckedUnformatFrame, lines23)), a0Value5);
        call.leave64(v1, v1Value2);
    }
    {
        as<UiMemCard>(self)->cardsListed = 0;
        const uint32_t a2Value = self + 0x148;
        const uint32_t line1Text = as<UiMemCardDEBUGCheckedUnformatFrame>(call.sp())->line1Text;
        call.leave(a0, line1Text);
        call.leave(a1, 0x4fb488u);
        call.leave(a2, a2Value);
    }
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
    stepCounter2 = as<UiMemCard>(self)->stepCounter;
    call.leave(v0, stepCounter2);
    call.leave(s0, 0);
    line = call.reg(s0);
    if (wide(stepCounter2) != 0)
        goto notNow;
    call.move(s2, sp);
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
nowLoop:
    call.leave(a0, 0);
    textY = as<UiMemCard>(self)->textY;
    call.leave(a2, textY);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), line));
    {
        const uint32_t textX = as<UiMemCard>(self)->textX;
        const uint32_t s0Value = line + 1;
        const uint32_t a1Value = textX << 4;
        const uint32_t a2Value2 = textY + call.reg(v0);
        const uint32_t a2Value3 = a2Value2 << 4;
        call.leave(a1, a1Value);
        call.leave(a2, a2Value3);
        call.leave(s0, s0Value);
        line = call.reg(s0);
    }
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
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
        if (call.checkpoint(32, kNowLoop)) return;
        goto nowLoop;
    }
    {
        const uint32_t shell = sdata->shell;
        const uint64_t s0Value2 = 0x10000ull | 0x9e48ull;
        const uint32_t a0Value2 = shell + static_cast<uint32_t>(s0Value2);
        call.leave(a0, a0Value2);
        call.leave(a1, 0);
        call.leave64(s0, s0Value2);
        line = call.reg(s0);
    }
    if (call.callGuest(8, kGetCardInfo, kCardInfo)) return;
cardInfo:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t a0Value3 = shell2 + line;
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kUnformatMemoryCard, kUnformatted)) return;
unformatted:
    {
        as<UiMemCard>(self)->stepCounter = 0xffffffffu;
        call.leave(v0, 1);
        call.leave(v1, 0xffffffffu);
    }
    goto done;
notNow:
    call.move(s2, sp);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto prompt;
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
waitLoop:
    call.leave(a0, 0);
    textY2 = as<UiMemCard>(self)->textY;
    call.leave(a2, textY2);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), line));
    {
        const uint32_t textX2 = as<UiMemCard>(self)->textX;
        const uint32_t s0Value3 = line + 1;
        const uint32_t a1Value2 = textX2 << 4;
        const uint32_t a2Value4 = textY2 + call.reg(v0);
        const uint32_t a2Value5 = a2Value4 << 4;
        call.leave(a1, a1Value2);
        call.leave(a2, a2Value5);
        call.leave(s0, s0Value3);
        line = call.reg(s0);
    }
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
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
        if (call.checkpoint(32, kWaitLoop)) return;
        goto waitLoop;
    }
    {
        const uint32_t stepCounter = as<UiMemCard>(self)->stepCounter;
        const uint32_t v0Value = stepCounter - 0x1;
        call.leave(v0, v0Value);
    }
    goto setCountdown;
prompt:
    {
        const uint32_t s2Value = sym::UNFORMATTED_PROMPT_991.address;
        // type: s2Value GameData 0x251f10
        // UNFORMATTED_PROMPT_991;
        const uint32_t selectionValue = as<UiMemCard>(self)->selectionValue;
        call.leave(v0, selectionValue);
        call.leave(s0, 0);
        line = call.reg(s0);
        call.leave(s2, s2Value);
    }
promptLoop:
    call.leave(v0, call.reg(v0) + 2);
    {
        const bool c = call.reg64(v0) == call.reg64(s0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 2);
        if (!c)
        {
            call.move(a0, s1);
            if (call.reg64(v0) == 0)
                goto toDim;
        }
    }
    call.move(a0, s1);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kBright)) return;
bright:
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
    goto printLine;
toDim:
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kDim)) return;
dim:
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
printLine:
    call.leave(a0, 0);
    textY3 = as<UiMemCard>(self)->textY;
    call.leave(a2, textY3);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), line));
    {
        const uint32_t textX3 = as<UiMemCard>(self)->textX;
        const uint32_t s0Value4 = line + 1;
        const uint32_t a1Value3 = textX3 << 4;
        const uint32_t a2Value6 = textY3 + call.reg(v0);
        const uint32_t a2Value7 = a2Value6 << 4;
        call.leave(a1, a1Value3);
        call.leave(a2, a2Value7);
        call.leave(s0, s0Value4);
        line = call.reg(s0);
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kPromptCursor)) return;
promptCursor:
    call.leave(a1, element<&GameData::UNFORMATTED_PROMPT_991>(call.reg(s2)));
    call.leave(a0, 0);
    call.leave(s2, call.reg(s2) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kPromptLine)) return;
promptLine:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->selectionValue);
        if (call.checkpoint(32, kPromptLoop)) return;
        goto promptLoop;
    }
    call.move(a0, s1);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kSizeReset)) return;
sizeReset:
    selectPressed = as<UiMemCard>(self)->selectPressed;
    {
        const bool c = wide(selectPressed) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    selectionValue2 = as<UiMemCard>(self)->selectionValue;
    {
        const bool c = wide(selectionValue2) != 0;
        call.leave(v0, 1);
        if (c)
            goto done;
    }
    stepCounter3 = as<UiMemCard>(self)->stepCounter;
    call.leave(v1, stepCounter3);
    {
        const bool c = wide(stepCounter3) != 0xffffffffffffffffull;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, 3);
setCountdown:
    as<UiMemCard>(self)->stepCounter = call.reg(v0);
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1a1798, 0x1a17f0u, 0x1a17fcu, 0x1a1808u, 0x1a1828u, 0x1a184cu, 0x1a185cu, 0x1a1880u, 0x1a188cu, 0x1a18a8u, 0x1a18ccu, 0x1a18dcu, 0x1a1908u, 0x1a1930u, 0x1a1948u, 0x1a1970u, 0x1a1980u, 0x1a19a0u);
TMB_WAITS(0x1a1798);
// bool UiMemCard::selectGame(void): the "load which game" screen. printSavedGameList(this, &found (sp), coopSaveArr,
// spSaveArr, false) lists the saves. Returns 0 while the state (+0x0) is set, or nothing was chosen; with nothing found
// (sp word 0) the selection (+0xa8) steps back by 2 and 0 is returned; 0 too while +0x144 is clear. Else the save at
// the current value (+0xbc) is loaded into the shell and game, and 1 returned (+0xc4 = 1):
// one-player (+0x110 clear; spSaveArr entries 0x14 bytes): shell + 0x19da4 = (word 0 & 0x7ff) << 5, +0x1a360 = +0x1a35c
// = 1, +0x1a354 = (word 0 >> 11) & 0x1f; game + 0x1ae654 = halfword 2 & 3; game + 0x1b28ec, +0x1b28ee..+0x1b28f2 = bits
// 0, 1..5 of word 1; then the nine bytes at +8 copied to the words game + 0x1b28f4 + i * 4.
// coop (+0x110 set; coopSaveArr entries 0x24 bytes): shell + 0x19da4 = (word 1 & 0x1f) << 5, game + 0x1b28ec,
// +0x1b28ee..+0x1b28f2 = bits 0, 1..5 of word 2, shell + 0x19da8 = (word 1 >> 9) & 0x3e0, game + 0x1b2940, +0x1b2942..
// +0x1b2946 = bits 6, 7..11 of word 2; +0xc4 = 1; shell + 0x1a360 = 2, +0x1a35c = 4, +0x1a354 = word 0 & 0x1f, game +
// 0x1ae654 = (word 0 >> 5) & 3; then for nine i: game + 0x1b28f4 + i * 4 = byte +0xc + i, game + 0x1b2948 + i * 4 =
// byte +0x18 + i. s0 this, s1 coopSaveArr, s2 spSaveArr, s3 0x500000.
TMB_ROUTINE(0x1a27a8, "selectGame__9UiMemCard", calls, none)
{
    uint32_t state;
    uint32_t found;
    uint32_t coopSave;
    uint32_t selectionValue23;
    uint32_t shell3;
    uint32_t selectionValue24;
    uint32_t shell4;
    uint32_t a0Value18;
    uint32_t a0Value6;
    uint32_t a1Value2;
    uint32_t a1Value6;
    uint32_t a1Value8;
    uint32_t a1Value9;
    uint32_t a2Value2;
    uint32_t savedPlayerCodes;
    uint32_t a2Value4;
    uint32_t game10;
    uint32_t game11;
    uint32_t game12;
    uint32_t game13;
    uint32_t game15;
    uint32_t game16;
    uint32_t game17;
    uint32_t game18;
    uint32_t game19;
    uint32_t game2;
    uint32_t game3;
    uint32_t game4;
    uint32_t game5;
    uint32_t game6;
    uint32_t game9;
    uint32_t selectionValue;
    uint32_t selectionValue10;
    uint32_t selectionValue11;
    uint32_t selectionValue12;
    uint32_t selectionValue13;
    uint32_t selectionValue14;
    uint32_t selectionValue15;
    uint32_t selectionValue16;
    uint32_t selectionValue17;
    uint32_t selectionValue18;
    uint32_t selectionValue19;
    uint32_t selectionValue2;
    uint32_t selectionValue20;
    uint32_t selectionValue21;
    uint32_t selectionValue22;
    uint32_t selectionValue3;
    uint32_t selectionValue4;
    uint32_t selectionValue5;
    uint32_t selectionValue6;
    uint32_t selectionValue7;
    uint32_t selectionValue8;
    uint32_t selectionValue9;
    uint32_t shell;
    uint32_t t0Value;
    uint64_t t0Value2;
    uint64_t t1Value;
    uint32_t t1Value2;
    uint64_t t2Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPrintSavedGameList = 0x1a3230, kListed = 0x1a27e8, kSpByte = 0x1a2990, kCoopByte = 0x1a2c20
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kListed:
        goto listed;
    case kSpByte:
        goto spByte;
    case kCoopByte:
        goto coopByte;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x50}});
    {
        {
            const uint64_t a1Value = call.reg64(sp);
            // spSaveArr_1019;
            // coopSaveArr_1018;
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t a1Value11 = a1Value;
            const uint64_t s0Value = a0Value;
            self = static_cast<uint32_t>(s0Value);
            call.leave(v0, 0x500000);
            call.leave64(a1, a1Value11);
            call.leave(a2, sym::coopSaveArr_1018.address);
            call.leave(a3, sym::spSaveArr_1019.address);
            call.leave(t0, 0);
            call.leave64(s0, s0Value);
            call.leave(s1, sym::coopSaveArr_1018.address);
            call.leave(s2, sym::spSaveArr_1019.address);
            call.leave(s3, 0x500000);
        }
    }
    if (call.callGuest(8, kPrintSavedGameList, kListed)) return;
listed:
    state = as<UiMemCard>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 0);
    if (wide(state) != 0)
        goto done;
    found = as<UiMemCardSelectGameFrame>(call.sp())->found;
    call.leave(v0, found);
    if (wide(found) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->selectPressed);
    }
    else
    {
        {
            const uint32_t selection = as<UiMemCard>(self)->selection;
            const uint32_t selection2 = selection - 0x2;
            as<UiMemCard>(self)->selection = selection2;
            call.leave(v0, 0);
            call.leave(v1, selection2);
        }
        goto done;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    coopSave = as<UiMemCard>(self)->coopSave;
    call.leave(v0, coopSave);
    if (wide(coopSave) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->selectionValue);
    }
    else
    {
        selectionValue23 = as<UiMemCard>(self)->selectionValue;
        call.leave(v1, selectionValue23);
        call.leave(a3, 0x14);
        shell3 = sdata->shell;
        call.leave(a1, shell3);
        call.leave(v0, 0x10000);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, selectionValue23, 0x14u));
        {
            const uint64_t v0Value = 0x10000ull | 0x8000ull;
            a1Value2 = shell3 + static_cast<uint32_t>(v0Value);
            // type: a1Value2 ShellInfo 0x18000
            const uint32_t game = sdata->game;
            const uint64_t a2Value = 0x1a0000ull | 0x8000ull;
            const uint32_t tmSpMemCardData = call.reg(a0) + call.reg(s2);
            // type: tmSpMemCardData TmSpMemCardData
            a2Value2 = game + static_cast<uint32_t>(a2Value);
            // type: a2Value2 TheGame 0x1a8000
            const uint32_t word0 = as<TmSpMemCardData>(tmSpMemCardData)->word0;
            t0Value = game + 0x1b0000u;
            // type: t0Value TheGame 0x1b0000
            const uint32_t t6Value = call.reg(s2) + 8;
            const uint64_t v0Value2 = wide(word0) & 0x7ffull;
            t2Value = 0x1b0000ull | 0x28f4ull;
            const uint32_t playerCar2 = static_cast<uint32_t>(v0Value2) << 5;
            element<&ShellInfo::playerCar>(a1Value2 + 0x1da4) = playerCar2;
            selectionValue = as<UiMemCard>(self)->selectionValue;
            call.leave(v0, selectionValue);
            call.leave(v1, tmSpMemCardData);
            call.leave(a1, a1Value2);
            call.leave(a2, a2Value2);
            call.leave(t0, t0Value);
            call.leave(t1, 0x1b0000);
            call.leave64(t2, t2Value);
            call.leave(t3, 1);
            call.leave(t4, 0);
            call.leave(t5, 0x14);
            call.leave(t6, t6Value);
        }
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, selectionValue, 0x14u));
        {
            const uint32_t tmSpMemCardData2 = call.reg(v1) + call.reg(s2);
            // type: tmSpMemCardData2 TmSpMemCardData
            const uint32_t word02 = as<TmSpMemCardData>(tmSpMemCardData2)->word0;
            fieldAt<&ShellInfo::numPlayers>(a1Value2 + 0x2360) = 1u;
            const uint32_t v1Value2 = word02 >> 11;
            fieldAt<&ShellInfo::gameMode>(a1Value2 + 0x235c) = 1u;
            selectionValue2 = as<UiMemCard>(self)->selectionValue;
            const uint64_t v1Value3 = wide(v1Value2) & 0x1full;
            fieldAt<&ShellInfo::level>(a1Value2 + 0x2354) = static_cast<uint32_t>(v1Value3);
            call.leave(v0, tmSpMemCardData2);
            call.leave64(v1, v1Value3);
            call.leave(a0, selectionValue2);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue2, 0x14u));
        {
            const uint32_t tmSpMemCardData3 = call.reg(v0) + call.reg(s2);
            // type: tmSpMemCardData3 TmSpMemCardData
            const uint32_t word0High = as<TmSpMemCardData>(tmSpMemCardData3)->word0High;
            const uint64_t v0Value4 = wide(word0High) & 0x3ull;
            fieldAt<&TheGame::difficulty>(a2Value2 + 0x6654) = static_cast<uint32_t>(v0Value4);
            const uint32_t flags = as<TmSpMemCardData>(tmSpMemCardData3)->flags;
            const uint64_t v1Value4 = wide(flags) & 0x1ull;
            element<&TheGame::savedPlayers>(t0Value + 0x28ec).godMode = static_cast<uint32_t>(v1Value4);
            selectionValue3 = as<UiMemCard>(self)->selectionValue;
            game2 = sdata->game;
            call.leave64(v0, v0Value4);
            call.leave64(v1, v1Value4);
            call.leave(a0, selectionValue3);
            call.leave(a1, game2);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue3, 0x14u));
        {
            const uint32_t a1Value3 = game2 + 0x1b0000u;
            // type: a1Value3 TheGame 0x1b0000
            const uint32_t tmSpMemCardData4 = call.reg(v0) + call.reg(s2);
            // type: tmSpMemCardData4 TmSpMemCardData
            const uint32_t flags2 = as<TmSpMemCardData>(tmSpMemCardData4)->flags;
            const uint32_t v0Value5 = flags2 >> 1;
            const uint64_t v0Value6 = wide(v0Value5) & 0x1ull;
            element<&TheGame::savedPlayers>(a1Value3 + 0x28ec).vulnerable = static_cast<uint32_t>(v0Value6);
            selectionValue4 = as<UiMemCard>(self)->selectionValue;
            game3 = sdata->game;
            call.leave64(v0, v0Value6);
            call.leave(v1, selectionValue4);
            call.leave(a0, game3);
            call.leave(a1, a1Value3);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue4, 0x14u));
        {
            const uint32_t a0Value2 = game3 + 0x1b0000u;
            // type: a0Value2 TheGame 0x1b0000
            const uint32_t tmSpMemCardData5 = call.reg(v0) + call.reg(s2);
            // type: tmSpMemCardData5 TmSpMemCardData
            const uint32_t flags3 = as<TmSpMemCardData>(tmSpMemCardData5)->flags;
            const uint32_t v0Value7 = flags3 >> 2;
            const uint64_t v0Value8 = wide(v0Value7) & 0x1ull;
            element<&TheGame::savedPlayers>(a0Value2 + 0x28ec).cheat48c = static_cast<uint32_t>(v0Value8);
            selectionValue5 = as<UiMemCard>(self)->selectionValue;
            game4 = sdata->game;
            call.leave64(v0, v0Value8);
            call.leave(v1, selectionValue5);
            call.leave(a0, game4);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue5, 0x14u));
        {
            const uint32_t a0Value3 = game4 + 0x1b0000u;
            // type: a0Value3 TheGame 0x1b0000
            const uint32_t tmSpMemCardData6 = call.reg(v0) + call.reg(s2);
            // type: tmSpMemCardData6 TmSpMemCardData
            const uint32_t flags4 = as<TmSpMemCardData>(tmSpMemCardData6)->flags;
            const uint32_t v0Value9 = flags4 >> 3;
            const uint64_t v0Value10 = wide(v0Value9) & 0x1ull;
            element<&TheGame::savedPlayers>(a0Value3 + 0x28ec).cheat48d = static_cast<uint32_t>(v0Value10);
            selectionValue6 = as<UiMemCard>(self)->selectionValue;
            game5 = sdata->game;
            call.leave64(v0, v0Value10);
            call.leave(v1, selectionValue6);
            call.leave(a0, game5);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue6, 0x14u));
        {
            const uint32_t a0Value4 = game5 + 0x1b0000u;
            // type: a0Value4 TheGame 0x1b0000
            const uint32_t tmSpMemCardData7 = call.reg(v0) + call.reg(s2);
            // type: tmSpMemCardData7 TmSpMemCardData
            const uint32_t flags5 = as<TmSpMemCardData>(tmSpMemCardData7)->flags;
            const uint32_t v0Value11 = flags5 >> 4;
            const uint64_t v0Value12 = wide(v0Value11) & 0x1ull;
            element<&TheGame::savedPlayers>(a0Value4 + 0x28ec).cheat48e = static_cast<uint32_t>(v0Value12);
            selectionValue7 = as<UiMemCard>(self)->selectionValue;
            game6 = sdata->game;
            call.leave64(v0, v0Value12);
            call.leave(v1, selectionValue7);
            call.leave(a0, game6);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue7, 0x14u));
        {
            const uint32_t a0Value5 = game6 + 0x1b0000u;
            // type: a0Value5 TheGame 0x1b0000
            const uint32_t tmSpMemCardData8 = call.reg(v0) + call.reg(s2);
            // type: tmSpMemCardData8 TmSpMemCardData
            const uint32_t flags6 = as<TmSpMemCardData>(tmSpMemCardData8)->flags;
            const uint32_t v0Value13 = flags6 >> 5;
            const uint64_t v0Value14 = wide(v0Value13) & 0x1ull;
            element<&TheGame::savedPlayers>(a0Value5 + 0x28ec).megaGuns = std::bit_cast<int8_t>(static_cast<uint8_t>(static_cast<uint32_t>(v0Value14)));
            const uint32_t game7 = sdata->game;
            as<UiMemCard>(self)->gameLoaded = 1u;
            const uint32_t a1Value4 = game7 + static_cast<uint32_t>(t2Value);
            call.leave(v1, game7);
            call.leave(a0, a0Value5);
            call.leave(a1, a1Value4);
        }
        // type: a1 TheGame 0x1b28f4
        while (true)
        {
    spByte:
            selectionValue24 = as<UiMemCard>(self)->selectionValue;
            call.leave(v0, selectionValue24);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, selectionValue24, call.reg(t5)));
            {
                const uint32_t v0Value15 = call.reg(v1) + call.reg(t4);
                const uint32_t v0Value16 = v0Value15 + call.reg(t6);
                const uint32_t t4Value = call.reg(t4) + 1;
                const uint32_t spSaveArr_10192 = element<&GameBss::spSaveArr_1019>(v0Value16);
                a0Value6 = static_cast<int64_t>(wide(t4Value)) < 9;
                element<&SavedPlayerCodes::ammo>(call.reg(a1)) = spSaveArr_10192;
                const uint32_t a1Value5 = call.reg(a1) + 4;
                call.leave(v0, v0Value16);
                call.leave(v1, spSaveArr_10192);
                call.leave(a0, a0Value6);
                call.leave(a1, a1Value5);
                call.leave(t4, t4Value);
            }
            if (wide(a0Value6) == 0)
                break;
            if (call.checkpoint(32, kSpByte)) return;
        }
        call.leave(v0, 1);
        goto done;
    }
    call.leave(a2, 0x24);
    shell4 = sdata->shell;
    call.leave(a0, shell4);
    call.leave(t0, 0x10000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x24u));
    {
        t0Value2 = 0x10000ull | 0x8000ull;
        const uint32_t a0Value7 = shell4 + static_cast<uint32_t>(t0Value2);
        // type: a0Value7 ShellInfo 0x18000
        const uint32_t game8 = sdata->game;
        a1Value6 = game8 + 0x1b0000u;
        // type: a1Value6 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData = call.reg(v1) + call.reg(s1);
        // type: tmCoopMemCardData TmCoopMemCardData
        const uint32_t word1 = as<TmCoopMemCardData>(tmCoopMemCardData)->word1;
        t1Value = 0x1a0000ull | 0x8000ull;
        const uint64_t v1Value5 = wide(word1) & 0x1full;
        const uint32_t playerCar3 = static_cast<uint32_t>(v1Value5) << 5;
        element<&ShellInfo::playerCar>(a0Value7 + 0x1da4) = playerCar3;
        selectionValue8 = as<UiMemCard>(self)->selectionValue;
        call.leave(v0, selectionValue8);
        call.leave(v1, playerCar3);
        call.leave(a0, a0Value7);
        call.leave(a1, a1Value6);
        call.leave(a3, 0x1b0000);
        call.leave64(t0, t0Value2);
        call.leave64(t1, t1Value);
        call.leave(t2, 1);
        call.leave(t3, 4);
        call.leave(t4, 2);
        call.leave(t5, 0);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, selectionValue8, 0x24u));
    {
        const uint32_t tmCoopMemCardData2 = call.reg(v1) + call.reg(s1);
        // type: tmCoopMemCardData2 TmCoopMemCardData
        const uint32_t flags7 = as<TmCoopMemCardData>(tmCoopMemCardData2)->flags;
        const uint64_t v1Value7 = wide(flags7) & 0x1ull;
        element<&TheGame::savedPlayers>(a1Value6 + 0x28ec).godMode = static_cast<uint32_t>(v1Value7);
        selectionValue9 = as<UiMemCard>(self)->selectionValue;
        game9 = sdata->game;
        call.leave(v0, tmCoopMemCardData2);
        call.leave64(v1, v1Value7);
        call.leave(a0, selectionValue9);
        call.leave(a1, game9);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue9, 0x24u));
    {
        const uint32_t a1Value7 = game9 + 0x1b0000u;
        // type: a1Value7 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData3 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData3 TmCoopMemCardData
        const uint32_t flags8 = as<TmCoopMemCardData>(tmCoopMemCardData3)->flags;
        const uint32_t v0Value17 = flags8 >> 1;
        const uint64_t v0Value18 = wide(v0Value17) & 0x1ull;
        element<&TheGame::savedPlayers>(a1Value7 + 0x28ec).vulnerable = static_cast<uint32_t>(v0Value18);
        selectionValue10 = as<UiMemCard>(self)->selectionValue;
        game10 = sdata->game;
        call.leave64(v0, v0Value18);
        call.leave(v1, selectionValue10);
        call.leave(a0, game10);
        call.leave(a1, a1Value7);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue10, 0x24u));
    {
        const uint32_t a0Value8 = game10 + 0x1b0000u;
        // type: a0Value8 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData4 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData4 TmCoopMemCardData
        const uint32_t flags9 = as<TmCoopMemCardData>(tmCoopMemCardData4)->flags;
        const uint32_t v0Value19 = flags9 >> 2;
        const uint64_t v0Value20 = wide(v0Value19) & 0x1ull;
        element<&TheGame::savedPlayers>(a0Value8 + 0x28ec).cheat48c = static_cast<uint32_t>(v0Value20);
        selectionValue11 = as<UiMemCard>(self)->selectionValue;
        game11 = sdata->game;
        call.leave64(v0, v0Value20);
        call.leave(v1, selectionValue11);
        call.leave(a0, game11);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue11, 0x24u));
    {
        const uint32_t a0Value9 = game11 + 0x1b0000u;
        // type: a0Value9 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData5 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData5 TmCoopMemCardData
        const uint32_t flags10 = as<TmCoopMemCardData>(tmCoopMemCardData5)->flags;
        const uint32_t v0Value21 = flags10 >> 3;
        const uint64_t v0Value22 = wide(v0Value21) & 0x1ull;
        element<&TheGame::savedPlayers>(a0Value9 + 0x28ec).cheat48d = static_cast<uint32_t>(v0Value22);
        selectionValue12 = as<UiMemCard>(self)->selectionValue;
        game12 = sdata->game;
        call.leave64(v0, v0Value22);
        call.leave(v1, selectionValue12);
        call.leave(a0, game12);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue12, 0x24u));
    {
        const uint32_t a0Value10 = game12 + 0x1b0000u;
        // type: a0Value10 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData6 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData6 TmCoopMemCardData
        const uint32_t flags11 = as<TmCoopMemCardData>(tmCoopMemCardData6)->flags;
        const uint32_t v0Value23 = flags11 >> 4;
        const uint64_t v0Value24 = wide(v0Value23) & 0x1ull;
        element<&TheGame::savedPlayers>(a0Value10 + 0x28ec).cheat48e = static_cast<uint32_t>(v0Value24);
        selectionValue13 = as<UiMemCard>(self)->selectionValue;
        game13 = sdata->game;
        call.leave64(v0, v0Value24);
        call.leave(v1, selectionValue13);
        call.leave(a0, game13);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue13, 0x24u));
    {
        const uint32_t a0Value11 = game13 + 0x1b0000u;
        // type: a0Value11 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData7 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData7 TmCoopMemCardData
        const uint32_t flags12 = as<TmCoopMemCardData>(tmCoopMemCardData7)->flags;
        const uint32_t v0Value25 = flags12 >> 5;
        const uint64_t v0Value26 = wide(v0Value25) & 0x1ull;
        element<&TheGame::savedPlayers>(a0Value11 + 0x28ec).megaGuns = std::bit_cast<int8_t>(static_cast<uint8_t>(static_cast<uint32_t>(v0Value26)));
        selectionValue14 = as<UiMemCard>(self)->selectionValue;
        shell = sdata->shell;
        call.leave64(v0, v0Value26);
        call.leave(v1, selectionValue14);
        call.leave(a0, shell);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue14, 0x24u));
    {
        const uint32_t game14 = sdata->game;
        const uint32_t a0Value12 = shell + static_cast<uint32_t>(t0Value2);
        a1Value8 = game14 + 0x1b0000u;
        // type: a1Value8 TheGame 0x1b0000
        // type: a0Value12 ShellInfo 0x18000
        const uint32_t tmCoopMemCardData8 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData8 TmCoopMemCardData
        const uint32_t word12 = as<TmCoopMemCardData>(tmCoopMemCardData8)->word1;
        const uint32_t v0Value27 = word12 >> 9;
        const uint64_t playerCar = wide(v0Value27) & 0x3e0ull;
        element<&ShellInfo::playerCar>(a0Value12 + 0x1da8) = static_cast<uint32_t>(playerCar);
        selectionValue15 = as<UiMemCard>(self)->selectionValue;
        call.leave64(v0, playerCar);
        call.leave(v1, selectionValue15);
        call.leave(a0, a0Value12);
        call.leave(a1, a1Value8);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue15, 0x24u));
    {
        const uint32_t tmCoopMemCardData9 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData9 TmCoopMemCardData
        const uint32_t flags13 = as<TmCoopMemCardData>(tmCoopMemCardData9)->flags;
        const uint32_t v0Value29 = flags13 >> 6;
        const uint64_t v0Value30 = wide(v0Value29) & 0x1ull;
        element<&TheGame::savedPlayers>(a1Value8 + 0x2940).godMode = static_cast<uint32_t>(v0Value30);
        selectionValue16 = as<UiMemCard>(self)->selectionValue;
        game15 = sdata->game;
        call.leave64(v0, v0Value30);
        call.leave(v1, selectionValue16);
        call.leave(a0, game15);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue16, 0x24u));
    {
        const uint32_t a0Value13 = game15 + 0x1b0000u;
        // type: a0Value13 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData10 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData10 TmCoopMemCardData
        const uint32_t flagsLow = as<TmCoopMemCardData>(tmCoopMemCardData10)->flagsLow;
        const uint64_t v0Value31 = wide(flagsLow) >> 7;
        element<&TheGame::savedPlayers>(a0Value13 + 0x2940).vulnerable = static_cast<uint32_t>(v0Value31);
        selectionValue17 = as<UiMemCard>(self)->selectionValue;
        game16 = sdata->game;
        call.leave64(v0, v0Value31);
        call.leave(v1, selectionValue17);
        call.leave(a0, game16);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue17, 0x24u));
    {
        const uint32_t a0Value14 = game16 + 0x1b0000u;
        // type: a0Value14 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData11 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData11 TmCoopMemCardData
        const uint32_t flags14 = as<TmCoopMemCardData>(tmCoopMemCardData11)->flags;
        const uint32_t v0Value32 = flags14 >> 8;
        const uint64_t v0Value33 = wide(v0Value32) & 0x1ull;
        element<&TheGame::savedPlayers>(a0Value14 + 0x2940).cheat48c = static_cast<uint32_t>(v0Value33);
        selectionValue18 = as<UiMemCard>(self)->selectionValue;
        game17 = sdata->game;
        call.leave64(v0, v0Value33);
        call.leave(v1, selectionValue18);
        call.leave(a0, game17);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue18, 0x24u));
    {
        const uint32_t a0Value15 = game17 + 0x1b0000u;
        // type: a0Value15 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData12 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData12 TmCoopMemCardData
        const uint32_t flags15 = as<TmCoopMemCardData>(tmCoopMemCardData12)->flags;
        const uint32_t v0Value34 = flags15 >> 9;
        const uint64_t v0Value35 = wide(v0Value34) & 0x1ull;
        element<&TheGame::savedPlayers>(a0Value15 + 0x2940).cheat48d = static_cast<uint32_t>(v0Value35);
        selectionValue19 = as<UiMemCard>(self)->selectionValue;
        game18 = sdata->game;
        call.leave64(v0, v0Value35);
        call.leave(v1, selectionValue19);
        call.leave(a0, game18);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue19, 0x24u));
    {
        const uint32_t a0Value16 = game18 + 0x1b0000u;
        // type: a0Value16 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData13 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData13 TmCoopMemCardData
        const uint32_t flags16 = as<TmCoopMemCardData>(tmCoopMemCardData13)->flags;
        const uint32_t v0Value36 = flags16 >> 10;
        const uint64_t v0Value37 = wide(v0Value36) & 0x1ull;
        element<&TheGame::savedPlayers>(a0Value16 + 0x2940).cheat48e = static_cast<uint32_t>(v0Value37);
        selectionValue20 = as<UiMemCard>(self)->selectionValue;
        game19 = sdata->game;
        call.leave64(v0, v0Value37);
        call.leave(v1, selectionValue20);
        call.leave(a0, game19);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue20, 0x24u));
    {
        const uint32_t a0Value17 = game19 + 0x1b0000u;
        // type: a0Value17 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData14 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData14 TmCoopMemCardData
        const uint32_t flags17 = as<TmCoopMemCardData>(tmCoopMemCardData14)->flags;
        const uint32_t v0Value38 = flags17 >> 11;
        const uint64_t v0Value39 = wide(v0Value38) & 0x1ull;
        element<&TheGame::savedPlayers>(a0Value17 + 0x2940).megaGuns = std::bit_cast<int8_t>(static_cast<uint8_t>(static_cast<uint32_t>(v0Value39)));
        as<UiMemCard>(self)->gameLoaded = 1u;
        const uint32_t shell2 = sdata->shell;
        const uint32_t game20 = sdata->game;
        a0Value18 = shell2 + static_cast<uint32_t>(t0Value2);
        // type: a0Value18 ShellInfo 0x18000
        fieldAt<&ShellInfo::numPlayers>(a0Value18 + 0x2360) = 2u;
        t1Value2 = game20 + static_cast<uint32_t>(t1Value);
        // type: t1Value2 TheGame 0x1a8000
        fieldAt<&ShellInfo::gameMode>(a0Value18 + 0x235c) = 4u;
        selectionValue21 = as<UiMemCard>(self)->selectionValue;
        call.leave64(v0, v0Value39);
        call.leave(v1, tmCoopMemCardData14);
        call.leave(a0, a0Value18);
        call.leave(t0, selectionValue21);
        call.leave(t1, t1Value2);
        call.leave(t2, game20);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue21, 0x24u));
    {
        const uint32_t tmCoopMemCardData15 = call.reg(v0) + call.reg(s1);
        // type: tmCoopMemCardData15 TmCoopMemCardData
        const uint32_t word03 = as<TmCoopMemCardData>(tmCoopMemCardData15)->word0;
        const uint64_t v0Value40 = wide(word03) & 0x1full;
        fieldAt<&ShellInfo::level>(a0Value18 + 0x2354) = static_cast<uint32_t>(v0Value40);
        const uint32_t word04 = as<TmCoopMemCardData>(tmCoopMemCardData15)->word0;
        const uint32_t v1Value8 = word04 >> 5;
        const uint64_t v1Value9 = wide(v1Value8) & 0x3ull;
        fieldAt<&TheGame::difficulty>(t1Value2 + 0x6654) = static_cast<uint32_t>(v1Value9);
        call.leave64(v0, v0Value40);
        call.leave64(v1, v1Value9);
        call.leave(a2, tmCoopMemCardData15);
    }
    goto coopBytes;
coopByte:
    call.leave(t0, as<UiMemCard>(self)->selectionValue);
coopBytes:
    call.leave(a3, 0x24);
    call.leave(a0, 0x1b0000);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(t0), 0x24u));
    {
        a1Value9 = call.reg(s3) - 0x1b08;
        const uint32_t a0Value19 = call.reg(t2) + 0x1b0000u;
        const uint32_t v1Value10 = call.reg(v0) + call.reg(t5);
        const uint32_t v0Value41 = call.reg(t5) << 2;
        const uint32_t v1Value11 = a1Value9 + v1Value10;
        savedPlayerCodes = a0Value19 + v0Value41;
        const uint32_t coopSaveArr_10182 = element<&GameBss::coopSaveArr_1018>(v1Value11 + 0xc);
        as<SavedPlayerCodes>(savedPlayerCodes + 0x28ec)->ammo[0] = coopSaveArr_10182;
        selectionValue22 = as<UiMemCard>(self)->selectionValue;
        call.leave(v0, coopSaveArr_10182);
        call.leave(v1, selectionValue22);
        call.leave(a0, savedPlayerCodes);
        call.leave(a1, a1Value9);
        call.leave(a2, savedPlayerCodes);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue22, 0x24u));
    {
        const uint32_t v1Value12 = call.reg(v0) + call.reg(t5);
        const uint32_t a1Value10 = a1Value9 + v1Value12;
        const uint32_t t5Value = call.reg(t5) + 1;
        const uint32_t coopSaveArr_10183 = element<&GameBss::coopSaveArr_1018>(a1Value10 + 0x18);
        a2Value4 = static_cast<int64_t>(wide(t5Value)) < 9;
        as<SavedPlayerCodes>(savedPlayerCodes + 0x2940)->ammo[0] = coopSaveArr_10183;
        call.leave(v0, coopSaveArr_10183);
        call.leave(v1, v1Value12);
        call.leave(a1, a1Value10);
        call.leave(a2, a2Value4);
        call.leave(t5, t5Value);
    }
    if (wide(a2Value4) != 0)
    {
        if (call.checkpoint(32, kCoopByte)) return;
        goto coopByte;
    }
    call.leave(v0, 1);
done:
    return finish();
}
TMB_RESUMES(0x1a27a8, 0x1a27e8u, 0x1a2990u, 0x1a2c20u);
TMB_WAITS(0x1a27a8);

// int UiMemCard::printSavedGameList(bool &found, TmCoopMemCardData *coop, TmSpMemCardData *sp, bool saving): the list
// of saved games (coop entries 0x24 bytes, one-player entries 0x14). The selection count set (setMaxSelect) to
// numSavedGames + saving - 1, at most 9. Until the listing is read (+0xf0 clear): doStandardAccessChecks(this, 0); a
// failure, or no save (coop: TwistedMemoryCard::doesCoopSaveExist; one-player: doesTwistedSaveExist(card, &status)
// false with status 1) -> found = false, return 0; else coopGetGameListing / spGetGameListing(card, list,
// &numSavedGames): an answer other than 1 sets the state (+0x0) to 1 and returns 0; 1 -> found = true, +0xf0 = 1,
// return numSavedGames. Once read: found = true, the cursor at (x, y - lines) << 4 (+0x128, +0x12c; lines = count * 4,
// twice that when loading); the title at (0x140, 0x50): saving "CHOOSE A SAVE SLOT" (0x4f17c0, y less 0x28 * the
// interrupt state +0x114), else "CHOOSE A GAME TO LOAD" (0x4f17d8). Then for each row i up to the count: textSize(this,
// i == +0xbc, false, true); the level's names (getLevelNames(this, level, sp + 0x80); coop level word 0 & 0x1f,
// one-player (word 0 >> 11) & 0x1f; failing returns 0); the row's text at sp: past numSavedGames "empty slot"
// (0x4f17f0); one-player "%#-3.0f %s at %s\n" (0x4f1800: (double)(i + 1), carNames[word 0 & 0x7ff], the names); coop
// "%#-3.0f %s and %s at %s\n" (0x4f1818: carNames[word 1 & 0x1f], carNames[(word 1 >> 14) & 0x1f]); printed
// (fontSpritePrintXY) at x 0x1e, y (i + 1) * 0x14 - ((i + 1) * 10 + 0x3c) * n + 0x78. Last textSize(this, true, false,
// false) and numSavedGames returned. s0 saving, then the row; s1 this; s2 found, then the format; s3 the names
// (sp + 0x80); s4 coop; s5 sp; s6 0x14; s7 carNames (0x4464a0); fp 0x24; f20 1.0f.
TMB_ROUTINE(0x1a3230, "printSavedGameList__9UiMemCardRbP17TmCoopMemCardDataP15TmSpMemCardDatab", calls, none)
{
    uint32_t coopSave;
    uint32_t listStatus2;
    uint32_t listStatus3;
    uint32_t interruptState;
    uint32_t interruptState2;
    uint32_t askedOnce;
    uint32_t v0Value;
    uint32_t v0Value15;
    uint32_t v0Value2;
    uint32_t v1Value2;
    uint64_t v1Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDoesTwistedSaveExist = 0x18be18, kDoesCoopSaveExist = 0x18bf98, kSpGetGameListing = 0x18c5a8, kCoopGetGameListing = 0x18c958, kTextSize = 0x19f118, kGetLevelNames = 0x1a3650, kDoStandardAccessChecks = 0x1a39e8, kSetMaxSelect = 0x1a3b50, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kFontSetCursorAtSubPixel = 0x1c47b8, kFptodp = 0x219b38, kSprintf = 0x21d6f0, kCountSet = 0x1a3290, kChecked = 0x1a32b8, kSpExists = 0x1a32e4, kSpListed = 0x1a3314, kCoopExists = 0x1a332c, kCoopListed = 0x1a3350, kCursorSet = 0x1a3398, kSaveTitled = 0x1a33c4, kLoadTitled = 0x1a33e4, kCurrentSized = 0x1a3420, kRowSized = 0x1a3438, kCoopNamed = 0x1a345c, kSpNamed = 0x1a348c, kEmptyFormatted = 0x1a34b0, kSpNumbered = 0x1a3504, kSpFormatted = 0x1a3534, kCoopNumbered = 0x1a357c, kCoopFormatted = 0x1a35bc, kRowPrinted = 0x1a35f4, kListDone = 0x1a3618, kNoneFound = 0x1a3338, kRow = 0x1a3408
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t intCell = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCountSet:
        goto countSet;
    case kChecked:
        goto checked;
    case kSpExists:
        goto spExists;
    case kSpListed:
        goto spListed;
    case kCoopExists:
        goto coopExists;
    case kNoneFound:
        goto noneFound;
    case kCoopListed:
        goto coopListed;
    case kCursorSet:
        goto cursorSet;
    case kSaveTitled:
        goto saveTitled;
    case kLoadTitled:
        goto loadTitled;
    case kRow:
        goto row;
    case kCurrentSized:
        goto currentSized;
    case kRowSized:
        goto rowSized;
    case kCoopNamed:
        goto coopNamed;
    case kSpNamed:
        goto spNamed;
    case kEmptyFormatted:
        goto emptyFormatted;
    case kSpNumbered:
        goto spNumbered;
    case kSpFormatted:
        goto spFormatted;
    case kCoopNumbered:
        goto coopNumbered;
    case kCoopFormatted:
        goto coopFormatted;
    case kRowPrinted:
        goto rowPrinted;
    case kListDone:
        goto listDone;
    default:
        return;
    }
    call.open64(0x1c0, {{s0, 0x110}, {s2, 0x130}, {s1, 0x120}, {s5, 0x160}, {s4, 0x150}, {ra, 0x1a0}, {fp, 0x190}});
    {
        {
            const uint32_t numSavedGames_1036 = sdata->numSavedGames_1036;
            const uint64_t t0Value = call.reg64(t0);
            const uint32_t v1Value = static_cast<uint32_t>(t0Value) - 0x1;
            v0Value = numSavedGames_1036 + v1Value;
            const uint64_t intCell2 = call.reg64(a1);
            // type: intCell2 IntCell
            const uint64_t a0Value = call.reg64(a0);
            v1Value2 = wide(v0Value) < 0xaull;
            const uint32_t v0Value16 = v0Value;
            const uint32_t v1Value6 = v1Value2;
            const uint64_t s0Value2 = t0Value;
            const uint64_t s1Value3 = a0Value;
            const uint64_t s2Value3 = intCell2;
            intCell = static_cast<uint32_t>(s2Value3);
            call.leave(v0, v0Value16);
            call.leave(v1, v1Value6);
            call.leave(a1, 9);
            call.leave64(s0, s0Value2);
            call.leave64(s1, s1Value3);
            self = call.reg(s1);
            call.leave64(s2, s2Value3);
        }
    }
    if (wide(v1Value2) != 0)
        call.leave64(a1, wide(v0Value));
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS7 = call.reg64(s7);
    call.move(s4, a2);
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS6 = call.reg64(s6);
    call.move(s5, a3);
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS3 = call.reg64(s3);
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kSetMaxSelect, kCountSet)) return;
countSet:
    {
        const uint32_t selectionCount = as<UiMemCard>(self)->selectionCount;
        v1Value3 = call.reg64(s0) ^ 0x1ull;
        askedOnce = as<UiMemCard>(self)->askedOnce;
        v0Value2 = selectionCount << 2;
        call.leave(v0, v0Value2);
        call.leave64(v1, v1Value3);
        call.leave(a0, askedOnce);
    }
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(v1Value3), v0Value2));
    call.leave(v1, call.reg(a1) + v0Value2);
    if (wide(askedOnce) != 0)
        goto list;
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kDoStandardAccessChecks, kChecked)) return;
checked:
    if (call.reg64(v0) == 0)
    {
        as<IntCell>(intCell)->value = 0;
        goto noneFound;
    }
    coopSave = as<UiMemCard>(self)->coopSave;
    call.leave(v0, coopSave);
    if (wide(coopSave) != 0)
    {
        call.leave(a0, sdata->shell);
        goto coop;
    }
    {
        const uint32_t shell = sdata->shell;
        const uint64_t a0Value2 = 0x10000ull | 0x9e48ull;
        const uint32_t a1Value2 = call.sp() + offsetof(UiMemCardPrintSavedGameListFrame, listStatus);
        const uint32_t a0Value3 = shell + static_cast<uint32_t>(a0Value2);
        call.leave(v0, shell);
        call.leave(a0, a0Value3);
        call.leave(a1, a1Value2);
    }
    if (call.callGuest(8, kDoesTwistedSaveExist, kSpExists)) return;
spExists:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->shell);
        if (c)
            goto spListing;
    }
    listStatus2 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->listStatus;
    call.leave(v1, listStatus2);
    {
        const bool c = wide(listStatus2) == 1ull;
        call.leave(v0, sdata->shell);
        if (c)
            goto noSave;
    }
spListing:
    {
        const uint64_t a0Value4 = 0x10000ull | 0x9e48ull;
        const uint64_t s5Value = call.reg64(s5);
        const uint32_t a2Value = sym::numSavedGames_1036;
        const uint32_t a0Value5 = call.reg(v0) + static_cast<uint32_t>(a0Value4);
        call.leave(a0, a0Value5);
        call.leave64(a1, s5Value);
        call.leave(a2, a2Value);
    }
    if (call.callGuest(8, kSpGetGameListing, kSpListed)) return;
spListed:
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->listStatus = call.reg(v0);
    goto listed;
coop:
    {
        const uint64_t s0Value = 0x10000ull | 0x9e48ull;
        const uint32_t a0Value6 = call.reg(a0) + static_cast<uint32_t>(s0Value);
        call.leave(a0, a0Value6);
        call.leave64(s0, s0Value);
    }
    if (call.callGuest(8, kDoesCoopSaveExist, kCoopExists)) return;
coopExists:
    call.leave(a0, sdata->shell);
    if (call.reg64(v0) != 0)
        goto coopListing;
noSave:
    as<IntCell>(intCell)->value = 0;
noneFound:
    call.leave(v0, 0);
    goto done;
coopListing:
    call.move(a1, s4);
    call.leave(a2, sym::numSavedGames_1036);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kCoopGetGameListing, kCoopListed)) return;
coopListed:
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->listStatus = call.reg(v0);
listed:
    listStatus3 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->listStatus;
    call.leave(v0, listStatus3);
    call.leave(v1, 1);
    if (wide(listStatus3) == 1ull)
    {
        // type: s2 IntCell
        as<IntCell>(intCell)->value = listStatus3;
    }
    else
    {
        as<UiMemCard>(self)->state = 1u;
        if (call.checkpoint(32, kNoneFound)) return;
        goto noneFound;
    }
    as<UiMemCard>(self)->askedOnce = call.reg(v0);
    goto listDone;
list:
    {
        const uint32_t textY = as<UiMemCard>(self)->textY;
        const uint32_t textX = as<UiMemCard>(self)->textX;
        const uint32_t a2Value2 = textY - call.reg(v1);
        // type: s2 IntCell
        as<IntCell>(intCell)->value = 1u;
        const uint32_t a1Value3 = textX << 4;
        const uint32_t a2Value3 = a2Value2 << 4;
        call.leave(v0, 1);
        call.leave(a0, 0);
        call.leave(a1, a1Value3);
        call.leave(a2, a2Value3);
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kCursorSet)) return;
cursorSet:
    call.leave(v0, 0x28);
    if (call.reg64(s0) != 0)
    {
        interruptState = as<UiMemCard>(self)->interruptState;
        call.leave(a2, interruptState);
        call.leave(v1, 0x50);
        call.leave(a3, 0x4f0000);
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, interruptState, 0x28u));
        call.leave(a3, 0x4f0000u + 0x17c0);
        call.leave(a0, 0);
        call.leave(a1, 0x140);
        call.leave(a2, 0x50u - call.reg(a2));
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kSaveTitled)) return;
    saveTitled:
        call.leave(v0, 0x440000);
    }
    else
    {
        {
            call.leave(a0, 0);
            call.leave(a1, 0x140);
            call.leave(a2, 0x50);
            call.leave(a3, 0x4f17d8u);
        }
        if (call.callGuest(8, kFontSpritePrintCenteredXY, kLoadTitled)) return;
    loadTitled:
        call.leave(v0, 0x440000);
    }
    {
        f[20] = 0x3f800000u;
        const uint32_t s7Value = call.reg(v0) + 0x64a0;
        // type: s7Value GameData 0x2117a0
        const uint32_t s3Value = call.sp() + offsetof(UiMemCardPrintSavedGameListFrame, levelName);
        const uint32_t selectionValue = as<UiMemCard>(self)->selectionValue;
        call.leave(at, 0x3f800000);
        call.leave(v0, selectionValue);
        call.leave(s0, 0);
        call.leave(s3, s3Value);
        call.leave(s6, 0x14);
        call.leave(s7, s7Value);
        call.leave(fp, 0x24);
    }
row:
    call.move(a0, s1);
    if (call.reg64(v0) == call.reg64(s0))
    {
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 1);
        if (call.callGuest(8, kTextSize, kCurrentSized)) return;
    currentSized:
        call.leave(v0, as<UiMemCard>(self)->coopSave);
    }
    else
    {
        call.leave(a1, 0);
        call.leave(a2, 0);
        call.leave(a3, 1);
        if (call.callGuest(8, kTextSize, kRowSized)) return;
    rowSized:
        call.leave(v0, as<UiMemCard>(self)->coopSave);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(fp)));
    if (call.reg64(v0) != 0)
    {
        {
            const uint64_t s1Value = call.reg64(s1);
            const uint64_t s3Value2 = call.reg64(s3);
            const uint32_t tmCoopMemCardData = call.reg(v1) + call.reg(s4);
            // type: tmCoopMemCardData TmCoopMemCardData
            const uint32_t word0 = as<TmCoopMemCardData>(tmCoopMemCardData)->word0;
            const uint64_t a1Value4 = wide(word0) & 0x1full;
            call.leave(v0, tmCoopMemCardData);
            call.leave64(a0, s1Value);
            call.leave64(a1, a1Value4);
            call.leave64(a2, s3Value2);
        }
        if (call.callGuest(8, kGetLevelNames, kCoopNamed)) return;
    coopNamed:
        {
            const bool c = call.reg64(v0) != 0;
            call.leave(v0, sdata->numSavedGames_1036);
            if (c)
                goto entry;
        }
        call.leave(v0, 0);
        goto done;
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s6)));
    {
        const uint64_t s1Value2 = call.reg64(s1);
        const uint64_t s3Value3 = call.reg64(s3);
        const uint32_t tmSpMemCardData = call.reg(v1) + call.reg(s5);
        // type: tmSpMemCardData TmSpMemCardData
        const uint32_t word02 = as<TmSpMemCardData>(tmSpMemCardData)->word0;
        const uint32_t a1Value5 = word02 >> 11;
        const uint64_t a1Value6 = wide(a1Value5) & 0x1full;
        call.leave(v0, tmSpMemCardData);
        call.leave64(a0, s1Value2);
        call.leave64(a1, a1Value6);
        call.leave64(a2, s3Value3);
    }
    if (call.callGuest(8, kGetLevelNames, kSpNamed)) return;
spNamed:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->numSavedGames_1036);
        if (c)
        {
            if (call.checkpoint(32, kNoneFound)) return;
            goto noneFound;
        }
    }
entry:
    call.leave(v0, call.reg64(s0) < call.reg64(v0));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->coopSave);
    }
    else
    {
        {
            const uint64_t a0Value7 = call.reg64(sp);
            call.leave(v0, 0x4f0000);
            call.leave64(a0, a0Value7);
            call.leave(a1, 0x4f17f0u);
        }
        if (call.callGuest(8, kSprintf, kEmptyFormatted)) return;
    emptyFormatted:
        call.leave(v0, call.reg(s0) + 1);
        goto printRow;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto coopEntry;
    }
    {
        {
            intCell = 0x4f1800u;
            call.leave(v0, 0x4f0000);
            call.leave(s2, 0x4f1800u);
        }
    }
    if (static_cast<int64_t>(call.reg64(s0)) >= 0)
    {
        f[12] = call.reg(s0);
        f[12] = bozo::ps2f::fromInt(f[12]);
         goto spNumber;
    }
    {
        const uint64_t v0Value3 = call.reg64(s0) & 0x1ull;
        const uint32_t v1Value4 = call.reg(s0) >> 1;
        const uint64_t v0Value4 = v0Value3 | wide(v1Value4);
        f[12] = static_cast<uint32_t>(v0Value4);
        f[12] = bozo::ps2f::fromInt(f[12]);
        f[12] = bozo::fadd(ctx, f[12], f[12]);
        call.leave64(v0, v0Value4);
        call.leave(v1, v1Value4);
    }
spNumber:
    f[12] = bozo::fadd(ctx, f[12], f[20]);
    if (call.callGuest(8, kFptodp, kSpNumbered)) return;
spNumbered:
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s6)));
    {
        const uint64_t v0Value5 = call.reg64(v0);
        const uint64_t s2Value = call.reg64(s2);
        const uint64_t s3Value4 = call.reg64(s3);
        const uint32_t tmSpMemCardData2 = call.reg(a0) + call.reg(s5);
        // type: tmSpMemCardData2 TmSpMemCardData
        const uint32_t word03 = as<TmSpMemCardData>(tmSpMemCardData2)->word0;
        const uint64_t a0Value8 = call.reg64(sp);
        const uint64_t v0Value6 = wide(word03) & 0x7ffull;
        const uint32_t v0Value7 = static_cast<uint32_t>(v0Value6) << 2;
        const uint32_t v0Value8 = v0Value7 + call.reg(s7);
        const uint32_t carNames = element<&GameData::carNames>(v0Value8);
        call.leave(v0, v0Value8);
        call.leave(v1, tmSpMemCardData2);
        call.leave64(a0, a0Value8);
        call.leave64(a1, s2Value);
        call.leave64(a2, v0Value5);
        call.leave(a3, carNames);
        call.leave64(t0, s3Value4);
    }
    if (call.callGuest(8, kSprintf, kSpFormatted)) return;
spFormatted:
    call.leave(v0, call.reg(s0) + 1);
    goto printRow;
coopEntry:
    call.leave(s2, call.reg(v0) + 0x1818);
    intCell = call.reg(s2);
    if (static_cast<int64_t>(call.reg64(s0)) >= 0)
    {
        f[12] = call.reg(s0);
        f[12] = bozo::ps2f::fromInt(f[12]);
         goto coopNumber;
    }
    {
        const uint64_t v0Value9 = call.reg64(s0) & 0x1ull;
        const uint32_t v1Value5 = call.reg(s0) >> 1;
        const uint64_t v0Value10 = v0Value9 | wide(v1Value5);
        f[12] = static_cast<uint32_t>(v0Value10);
        f[12] = bozo::ps2f::fromInt(f[12]);
        f[12] = bozo::fadd(ctx, f[12], f[12]);
        call.leave64(v0, v0Value10);
        call.leave(v1, v1Value5);
    }
coopNumber:
    f[12] = bozo::fadd(ctx, f[12], f[20]);
    if (call.callGuest(8, kFptodp, kCoopNumbered)) return;
coopNumbered:
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(fp)));
    {
        const uint64_t v0Value11 = call.reg64(v0);
        const uint64_t s2Value2 = call.reg64(s2);
        const uint64_t s3Value5 = call.reg64(s3);
        const uint32_t tmCoopMemCardData2 = call.reg(a0) + call.reg(s4);
        // type: tmCoopMemCardData2 TmCoopMemCardData
        const uint32_t word1 = as<TmCoopMemCardData>(tmCoopMemCardData2)->word1;
        const uint64_t a0Value9 = call.reg64(sp);
        const uint32_t t2Value = word1 >> 12;
        const uint64_t v0Value12 = wide(word1) & 0x1full;
        const uint64_t t2Value2 = wide(t2Value) & 0x7cull;
        const uint32_t v0Value13 = static_cast<uint32_t>(v0Value12) << 2;
        const uint32_t t2Value3 = static_cast<uint32_t>(t2Value2) + call.reg(s7);
        const uint32_t v0Value14 = v0Value13 + call.reg(s7);
        const uint32_t carNames2 = element<&GameData::carNames>(t2Value3);
        const uint32_t carNames3 = element<&GameData::carNames>(v0Value14);
        call.leave(v0, v0Value14);
        call.leave(v1, tmCoopMemCardData2);
        call.leave64(a0, a0Value9);
        call.leave64(a1, s2Value2);
        call.leave64(a2, v0Value11);
        call.leave(a3, carNames3);
        call.leave(t0, carNames2);
        call.leave64(t1, s3Value5);
        call.leave(t2, t2Value3);
    }
    if (call.callGuest(8, kSprintf, kCoopFormatted)) return;
coopFormatted:
    call.leave(v0, call.reg(s0) + 1);
printRow:
    call.leave(a2, 0xa);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xau));
    interruptState2 = as<UiMemCard>(self)->interruptState;
    call.leave(v1, interruptState2);
    call.leave64(t0, bozo::mult(ctx->hi1, ctx->lo1, call.reg(v0), call.reg(s6)));
    call.move(s0, v0);
    call.leave(a0, 0);
    call.leave(a1, 0x1e);
    call.move(a3, sp);
    call.leave(a2, call.reg(a2) + 0x3c);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), interruptState2));
    {
        const uint32_t a2Value4 = call.reg(a2) - 0x78;
        const uint32_t a2Value5 = call.reg(t0) - a2Value4;
        call.leave(a2, a2Value5);
    }
    if (call.callGuest(8, kFontSpritePrintXY, kRowPrinted)) return;
rowPrinted:
    {
        const uint32_t selectionCount2 = as<UiMemCard>(self)->selectionCount;
        v0Value15 = wide(selectionCount2) < call.reg64(s0);
        call.leave(v0, v0Value15);
    }
    if (wide(v0Value15) == 0)
    {
        call.leave(v0, as<UiMemCard>(self)->selectionValue);
        if (call.checkpoint(32, kRow)) return;
        goto row;
    }
    call.move(a0, s1);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kListDone)) return;
listDone:
    call.leave(v0, sdata->numSavedGames_1036);
done:
    {
        const uint64_t savedRa = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedRa;
        const uint64_t savedFp = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS2;
        intCell = static_cast<uint32_t>(savedS2);
        const uint64_t savedS1 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS0;
        f[20] = as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        self = call.reg(s1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x1c0);
    return;
}
TMB_RESUMES(0x1a3230, 0x1a3290u, 0x1a32b8u, 0x1a32e4u, 0x1a3314u, 0x1a332cu, 0x1a3338u, 0x1a3350u, 0x1a3398u, 0x1a33c4u, 0x1a33e4u, 0x1a3408u, 0x1a3420u, 0x1a3438u, 0x1a345cu, 0x1a348cu, 0x1a34b0u, 0x1a3504u, 0x1a3534u, 0x1a357cu, 0x1a35bcu, 0x1a35f4u, 0x1a3618u);
TMB_WAITS(0x1a3230);

// bool UiMemCard::handleFormat(void): the "unformatted memory card" screen and the format itself. Two text lists
// copied to sp: the four lines of 0x4f1540 ("NOW FORMATTING MEMORY CARD(8MB)(FOR PLAYSTATION*2)", the "IN MEMORY
// CARD" line, "DO NOT REMOVE ...", "TURN OFF, OR RESET THE PLAYSTATION*2") and at sp + 0x10 the five of 0x4f15b8
// ("UNFORMATTED MEMORY CARD...", the " IN MEMORY CARD" line, "DO YOU WANT TO FORMAT?", "YES", "NO"); +0xd0 cleared;
// the second lines filled with the slot's name (+0x148): sprintf(.., "IN %s" (0x4fb460)), sprintf(.., " IN %s"
// (0x4fb4a8)). setMaxSelect(this, 1), +0x118 = 0, textSize(this, true, false, true). Then by the countdown +0xc0:
// 0: the formatting lines printed (line i centred at x << 4, (y + i * height) << 4; +0x128, +0x12c, +0x11c),
// startInterupt and doStandardAccessChecks(this, &status): failing -> 0; status 2: formatMemoryCard(card) 1 -> +0xc0 =
// -1, disableInterupt, the prompt (+0x168) emptied, +0xe0 = the selection (+0xa8), return 1; else the state (+0x0) =
// 4 and 0. Other status: disableInterupt, +0xd4 = 0, +0xc0 = -1, return 0.
// > 0: the formatting lines printed, the prompt emptied, +0xc0 counted down, 0.
// < 0, question not up (+0xd4 clear): doStandardAccessChecks(this, 0) (failing -> 0), +0xd4 = 1, getCardInfo(card, 0)
// read until two reads agree; 2 (formatted) -> the answer check below; else +0xe0 = the selection, this + 0x58 +
// selection * 4 cleared, the prompt emptied, return 1.
// < 0, question up: lines 0..2 as titles (textSize(this, true, false, true)), YES/NO (lines 3, 4) highlighted when
// the value (+0xbc) + 3 is the line; textSize(this, true, false, false). Then the answer, once +0x144 is set (else 0):
// NO (+0xbc not 0): reset(this, false), +0xa8 = 0, +0x10c = 1, 0. YES with +0xc0 -1: +0xc0 = 3 and
// doStandardAccessChecks(this, &status2): failing or status 2 keeps the countdown, 0; else +0xc0 = -1, +0xd4 = 0, 0.
// s0 the line pointer (or the card's info); s1 this; s2 the line; s3 &status (sp + 0x30).
TMB_ROUTINE(0x1a1f60, "handleFormat__9UiMemCard", calls, none)
{
    uint32_t stepCounter3;
    uint32_t textY;
    uint32_t textY2;
    uint32_t formatAsked;
    uint32_t textY3;
    uint32_t selectPressed;
    uint32_t selectionValue2;
    uint32_t stepCounter4;
    uint32_t questionLine4;
    uint32_t v0Value3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReset = 0x19e388, kTextSize = 0x19f118, kStartInterupt = 0x19f8c8, kDisableInterupt = 0x19f960, kDoStandardAccessChecks = 0x1a39e8, kSetMaxSelect = 0x1a3b50, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kGetCardInfo = 0x1dcfe0, kFormatMemoryCard = 0x1ddd78, kSprintf = 0x21d6f0, kFormattingNamed = 0x1a1ff0, kQuestionNamed = 0x1a2004, kCountSet = 0x1a2010, kSized = 0x1a2028, kFormattingCursor = 0x1a2064, kFormattingPrinted = 0x1a2074, kInterruptStarted = 0x1a2088, kFormatChecked = 0x1a2094, kNotFormatted = 0x1a20b0, kFormatted = 0x1a20d0, kFormatDone = 0x1a20f8, kCountdownCursor = 0x1a213c, kCountdownPrinted = 0x1a214c, kQuestionChecked = 0x1a2184, kInfoRead = 0x1a21ac, kInfoReread = 0x1a21c0, kTitleSized = 0x1a2210, kChosenSized = 0x1a223c, kChoiceSized = 0x1a2250, kQuestionCursor = 0x1a2278, kQuestionPrinted = 0x1a2288, kQuestionDone = 0x1a22a8, kYesChecked = 0x1a22e4, kNoReset = 0x1a230c, kFormattingLine = 0x1a2040, kCountdownLine = 0x1a2118, kInfo = 0x1a21a0, kQuestionLine = 0x1a21f8
    };
    uint32_t line = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x90, {{s1, 0x50}, {s0, 0x40}, {ra, 0x80}, {s3, 0x70}, {s2, 0x60}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFormattingNamed:
        goto formattingNamed;
    case kQuestionNamed:
        goto questionNamed;
    case kCountSet:
        goto countSet;
    case kSized:
        goto sized;
    case kFormattingLine:
        goto formattingLine;
    case kFormattingCursor:
        goto formattingCursor;
    case kFormattingPrinted:
        goto formattingPrinted;
    case kInterruptStarted:
        goto interruptStarted;
    case kFormatChecked:
        goto formatChecked;
    case kNotFormatted:
        goto notFormatted;
    case kFormatted:
        goto formatted;
    case kFormatDone:
        goto formatDone;
    case kCountdownLine:
        goto countdownLine;
    case kCountdownCursor:
        goto countdownCursor;
    case kCountdownPrinted:
        goto countdownPrinted;
    case kQuestionChecked:
        goto questionChecked;
    case kInfo:
        goto info;
    case kInfoRead:
        goto infoRead;
    case kInfoReread:
        goto infoReread;
    case kQuestionLine:
        goto questionLine;
    case kTitleSized:
        goto titleSized;
    case kChosenSized:
        goto chosenSized;
    case kChoiceSized:
        goto choiceSized;
    case kQuestionCursor:
        goto questionCursor;
    case kQuestionPrinted:
        goto questionPrinted;
    case kQuestionDone:
        goto questionDone;
    case kYesChecked:
        goto yesChecked;
    case kNoReset:
        goto noReset;
    default:
        return;
    }
    call.open64(0x90, {{s1, 0x50}, {s0, 0x40}, {ra, 0x80}, {s3, 0x70}, {s2, 0x60}});
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t s0Value = static_cast<uint32_t>(a0Value) + 0x148;
            const uint64_t s1Value3 = a0Value;
            self = static_cast<uint32_t>(s1Value3);
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f0000);
            call.leave(t0, 0x4f1540u);
            call.leave(s0, s0Value);
            call.leave64(s1, s1Value3);
        }
    }
    {
        const uint64_t a1Value5 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a1));
        const uint64_t a1Value6 = tmb::decomp::lifted::ldr(call, call.reg(t0), a1Value5);
        const uint64_t a2Value7 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2));
        const uint64_t a2Value8 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), a2Value7);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, formatLinesDword0End)), a1Value6);
        tmb::decomp::lifted::sdr(call, call.sp(), a1Value6);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, formatLinesDword1End)), a2Value8);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, formatLines23)), a2Value8);
        const uint32_t a2Value9 = call.reg(v1) + 0x15b8;
        const uint64_t v0Value4 = tmb::decomp::lifted::ldl(call, (a2Value9 + 7), call.reg64(v0));
        const uint64_t v0Value5 = tmb::decomp::lifted::ldr(call, a2Value9, v0Value4);
        const uint64_t a0Value5 = tmb::decomp::lifted::ldl(call, (a2Value9 + 0xf), call.reg64(a0));
        const uint64_t a0Value6 = tmb::decomp::lifted::ldr(call, (a2Value9 + 8), a0Value5);
        questionLine4 = call.read<uint32_t>(a2Value9 + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLinesDword0End)), v0Value5);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLines)), v0Value5);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLinesDword1End)), a0Value6);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLines23)), a0Value6);
        call.leave64(v0, v0Value5);
    }
    {
        as<UiMemCardHandleFormatFrame>(call.sp())->questionLine4 = questionLine4;
        as<UiMemCard>(self)->cardsListed = 0;
        const uint64_t s0Value2 = call.reg64(s0);
        const uint32_t formatLine1 = as<UiMemCardHandleFormatFrame>(call.sp())->formatLine1;
        call.leave(a0, formatLine1);
        call.leave(a1, 0x4fb460u);
        call.leave64(a2, s0Value2);
    }
    if (call.callGuest(8, kSprintf, kFormattingNamed)) return;
formattingNamed:
    {
        const uint32_t questionLine1 = as<UiMemCardHandleFormatFrame>(call.sp())->questionLine1;
        const uint64_t s0Value3 = call.reg64(s0);
        call.leave(a0, questionLine1);
        call.leave(a1, 0x4fb4a8u);
        call.leave64(a2, s0Value3);
    }
    if (call.callGuest(8, kSprintf, kQuestionNamed)) return;
questionNamed:
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kSetMaxSelect, kCountSet)) return;
countSet:
    as<UiMemCard>(self)->cardsScanned = 0;
    call.move(a0, s1);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 1);
    if (call.callGuest(8, kTextSize, kSized)) return;
sized:
    stepCounter3 = as<UiMemCard>(self)->stepCounter;
    call.leave(v0, stepCounter3);
    call.leave(s2, 0);
    line = call.reg(s2);
    if (wide(stepCounter3) != 0)
        goto notFormatting;
    call.leave(s3, call.sp() + offsetof(UiMemCardHandleFormatFrame, formatStatus));
    call.move(s0, sp);
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
formattingLine:
    call.leave(a0, 0);
    textY = as<UiMemCard>(self)->textY;
    call.leave(a2, textY);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), line));
    {
        const uint32_t textX = as<UiMemCard>(self)->textX;
        const uint32_t s2Value = line + 1;
        const uint32_t a1Value = textX << 4;
        const uint32_t a2Value = textY + call.reg(v0);
        const uint32_t a2Value2 = a2Value << 4;
        call.leave(a1, a1Value);
        call.leave(a2, a2Value2);
        call.leave(s2, s2Value);
        line = call.reg(s2);
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kFormattingCursor)) return;
formattingCursor:
    call.leave(a1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a0, 0);
    call.leave(s0, call.reg(s0) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kFormattingPrinted)) return;
formattingPrinted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
        if (call.checkpoint(32, kFormattingLine)) return;
        goto formattingLine;
    }
    call.move(a0, s1);
    if (call.callGuest(8, kStartInterupt, kInterruptStarted)) return;
interruptStarted:
    call.move(a1, s3);
    call.move(a0, s1);
    if (call.callGuest(8, kDoStandardAccessChecks, kFormatChecked)) return;
formatChecked:
    call.leave(v1, as<UiMemCardHandleFormatFrame>(call.sp())->formatStatus);
    if (call.reg64(v0) == 0)
        goto returnZero;
    {
        const bool c = call.reg64(v1) == 2ull;
        call.leave(v0, sdata->shell);
        if (c)
            goto format;
    }
    call.move(a0, s1);
    if (call.callGuest(8, kDisableInterupt, kNotFormatted)) return;
notFormatted:
    call.leave(v0, 0xffffffff);
    as<UiMemCard>(self)->formatAsked = 0;
    as<UiMemCard>(self)->stepCounter = 0xffffffffu;
    goto returnZero;
format:
    {
        const uint64_t a0Value2 = 0x10000ull | 0x9e48ull;
        const uint32_t a0Value3 = call.reg(v0) + static_cast<uint32_t>(a0Value2);
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kFormatMemoryCard, kFormatted)) return;
formatted:
    {
        const bool c = call.reg64(v0) == 1ull;
        call.leave(v1, 4);
        if (!c)
        {
            call.leave(v0, 0);
            as<UiMemCard>(self)->state = 4u;
            goto done;
        }
    }
    {
        const uint64_t s1Value = call.reg64(s1);
        as<UiMemCard>(self)->stepCounter = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        call.leave64(a0, s1Value);
    }
    if (call.callGuest(8, kDisableInterupt, kFormatDone)) return;
formatDone:
    {
        const uint32_t selection = as<UiMemCard>(self)->selection;
        as<UiMemCard>(self)->promptText = 0;
        as<UiMemCard>(self)->formatSelection = selection;
        call.leave(v0, 1);
        call.leave(v1, selection);
    }
    goto done;
notFormatting:
    call.move(s0, sp);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto question;
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
countdownLine:
    call.leave(a0, 0);
    textY2 = as<UiMemCard>(self)->textY;
    call.leave(a2, textY2);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), line));
    {
        const uint32_t textX2 = as<UiMemCard>(self)->textX;
        const uint32_t s2Value2 = line + 1;
        const uint32_t a1Value2 = textX2 << 4;
        const uint32_t a2Value3 = textY2 + call.reg(v0);
        const uint32_t a2Value4 = a2Value3 << 4;
        call.leave(a1, a1Value2);
        call.leave(a2, a2Value4);
        call.leave(s2, s2Value2);
        line = call.reg(s2);
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kCountdownCursor)) return;
countdownCursor:
    call.leave(a1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a0, 0);
    call.leave(s0, call.reg(s0) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kCountdownPrinted)) return;
countdownPrinted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
        if (call.checkpoint(32, kCountdownLine)) return;
        goto countdownLine;
    }
    {
        const uint32_t stepCounter = as<UiMemCard>(self)->stepCounter;
        as<UiMemCard>(self)->promptText = 0;
        const uint32_t stepCounter2 = stepCounter - 0x1;
        as<UiMemCard>(self)->stepCounter = stepCounter2;
        call.leave(v0, stepCounter2);
    }
    goto returnZero;
question:
    formatAsked = as<UiMemCard>(self)->formatAsked;
    call.leave(v0, formatAsked);
    call.leave(s2, 0);
    line = call.reg(s2);
    if (wide(formatAsked) != 0)
        goto questionUp;
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kDoStandardAccessChecks, kQuestionChecked)) return;
questionChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto returnZero;
    }
    {
        as<UiMemCard>(self)->formatAsked = call.reg(v0);
        const uint64_t s2Value3 = 0x10000ull | 0x9e48ull;
        const uint32_t shell = sdata->shell;
        call.leave(a0, shell);
        call.leave64(s2, s2Value3);
        line = call.reg(s2);
    }
info:
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) + line);
    if (call.callGuest(8, kGetCardInfo, kInfoRead)) return;
infoRead:
    {
        const uint32_t shell2 = sdata->shell;
        const uint64_t v0Value2 = call.reg64(v0);
        const uint32_t a0Value4 = shell2 + line;
        call.leave(a0, a0Value4);
        call.leave(a1, 0);
        call.leave64(s0, v0Value2);
    }
    if (call.callGuest(8, kGetCardInfo, kInfoReread)) return;
infoReread:
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave(a0, sdata->shell);
        if (call.checkpoint(32, kInfo)) return;
        goto info;
    }
    {
        const bool c = call.reg64(s0) == 2ull;
        call.leave(v0, 1);
        if (c)
            goto questionDone;
    }
    {
        const uint32_t selection2 = as<UiMemCard>(self)->selection;
        const uint32_t v1Value = selection2 << 2;
        as<UiMemCard>(self)->formatSelection = selection2;
        const uint32_t v1Value2 = self + v1Value;
        element<&UiMemCard::stepBackStop>(v1Value2 + 0x58) = 0;
        as<UiMemCard>(self)->promptText = 0;
        call.leave(v1, v1Value2);
        call.leave(a0, selection2);
    }
    goto done;
questionUp:
    call.leave(s0, call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLines));
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 3);
questionLine:
    call.move(a0, s1);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 1);
        if (call.callGuest(8, kTextSize, kTitleSized)) return;
    titleSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    else
    {
        {
            const uint32_t selectionValue = as<UiMemCard>(self)->selectionValue;
            v0Value3 = selectionValue + 3;
            call.leave(v0, v0Value3);
            call.leave(a1, 0);
        }
        if (wide(v0Value3) == call.reg64(s2))
        {
            call.move(a0, s1);
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 0);
            if (call.callGuest(8, kTextSize, kChosenSized)) return;
        chosenSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
            goto printLine;
        }
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, kTextSize, kChoiceSized)) return;
    choiceSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
printLine:
    call.leave(a0, 0);
    textY3 = as<UiMemCard>(self)->textY;
    call.leave(a2, textY3);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), line));
    {
        const uint32_t textX3 = as<UiMemCard>(self)->textX;
        const uint32_t s2Value4 = line + 1;
        const uint32_t a1Value3 = textX3 << 4;
        const uint32_t a2Value5 = textY3 + call.reg(v0);
        const uint32_t a2Value6 = a2Value5 << 4;
        call.leave(a1, a1Value3);
        call.leave(a2, a2Value6);
        call.leave(s2, s2Value4);
        line = call.reg(s2);
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kQuestionCursor)) return;
questionCursor:
    call.leave(a1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a0, 0);
    call.leave(s0, call.reg(s0) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kQuestionPrinted)) return;
questionPrinted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 5);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 3);
        if (c)
        {
            if (call.checkpoint(32, kQuestionLine)) return;
            goto questionLine;
        }
    }
    call.move(a0, s1);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kQuestionDone)) return;
questionDone:
    selectPressed = as<UiMemCard>(self)->selectPressed;
    {
        const bool c = wide(selectPressed) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    selectionValue2 = as<UiMemCard>(self)->selectionValue;
    call.leave(v0, selectionValue2);
    call.move(a0, s1);
    if (wide(selectionValue2) == 0)
    {
        stepCounter4 = as<UiMemCard>(self)->stepCounter;
        call.leave(s0, stepCounter4);
        {
            const bool c = wide(stepCounter4) != 0xffffffffffffffffull;
            call.leave(v0, 0);
            if (c)
                goto done;
        }
        {
            const uint64_t s1Value2 = call.reg64(s1);
            as<UiMemCard>(self)->stepCounter = 3u;
            const uint32_t a1Value4 = call.sp() + offsetof(UiMemCardHandleFormatFrame, questionStatus);
            call.leave(v0, 3);
            call.leave64(a0, s1Value2);
            call.leave(a1, a1Value4);
        }
        if (call.callGuest(8, kDoStandardAccessChecks, kYesChecked)) return;
    yesChecked:
        call.leave(v1, as<UiMemCardHandleFormatFrame>(call.sp())->questionStatus);
        if (call.reg64(v0) == 0)
            goto returnZero;
        {
            const bool c = call.reg64(v1) == 2ull;
            call.leave(v0, 0);
            if (c)
                goto returnZero;
        }
        as<UiMemCard>(self)->stepCounter = call.reg(s0);
        as<UiMemCard>(self)->formatAsked = 0;
        goto done;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kReset, kNoReset)) return;
noReset:
    as<UiMemCard>(self)->selection = 0;
    as<UiMemCard>(self)->needsPrep = 1u;
returnZero:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1a1f60, 0x1a1ff0u, 0x1a2004u, 0x1a2010u, 0x1a2028u, 0x1a2040u, 0x1a2064u, 0x1a2074u, 0x1a2088u, 0x1a2094u, 0x1a20b0u, 0x1a20d0u, 0x1a20f8u, 0x1a2118u, 0x1a213cu, 0x1a214cu, 0x1a2184u, 0x1a21a0u, 0x1a21acu, 0x1a21c0u, 0x1a21f8u, 0x1a2210u, 0x1a223cu, 0x1a2250u, 0x1a2278u, 0x1a2288u, 0x1a22a8u, 0x1a22e4u, 0x1a230cu);
TMB_WAITS(0x1a1f60);

// bool UiMemCard::selectPort(void): the "select a memory card slot" screen. +0x108, +0xd4, +0xf0, +0xf4 cleared; the
// seven line pointers of 0x4f13c8 ("SELECT A MEMORY CARD SLOT", then blank lines) copied to sp. The ports: 2, or 5
// when a multitap is connected (inputIsMtapConnected); a change from numCheckedPlayers clears +0xd0. While +0xd0 is
// clear the cards are scanned: numCheckedPlayers = ports, +0xd0 = 1, numCardsInserted = 0; for each port i the card
// slot set (setSlot(card, inputGetPadPort(pad), inputGetPadSlot(pad)) with pad = inputGetPlayerPad(i) for i < 4,
// else setSlot(card, 1, 0)), getCardInfo(card, 0) read until two reads agree, kept in portExists[i]; info 3 or 4 is no
// card, any other counts in numCardsInserted. Each port's text (SLOT_STRINGS, or EMPTY_STRINGS for no card; entry
// i + 2 with a multitap, else i) goes to line i + 2. setMaxSelect(this, numCardsInserted - 1, at least 0).
// Cards: the 2 + ports lines printed centred at x << 4, (y + line * height) << 4 (+0x128, +0x12c, +0x11c): the two
// titles with textSize(this, true, true, false), an empty port with textSize(this, false, false, false), a card
// with textSize(this, true, value (+0xbc) is this card's index, false); then textSize(this, true, false, false) and
// with a single card the flags (+0xac) |= 3.
// No card: setButtonPrompt(this, "X BUTTON - RETRY     ' BUTTON - CANCEL" (0x4f0e00)), flags |= 3, the six lines of
// NO_MEMORY_CARD printed (two titles with textSize(this, true, false, false), the rest textSize(this, true, false,
// true)).
// Then, once +0x144 is set (else 0): no card -> +0xd0 = 0, 0. Else +0xd8 = the selection (+0xa8); the chosen card's
// port found (the value plus the empty ports before it): port 4 -> the name (+0x148) "MEMORY CARD SLOT 2"
// (0x4f12b0) and setSlot(card, 1, 0); else the name "MEMORY CARD SLOT 1-%X" (0x4f12c8, port + 10) with a multitap or
// "MEMORY CARD SLOT %d" (0x4f12e0, port + 1), and the slot set from inputGetPlayerPad(port); return 1.
// s0 the line pointer / the port; s1 the card index / line pointer; s2 the line / pad; s3 this; s4 the port / the
// line count; s5 portExists' entry; s6 the ports; s7 0x500000.
TMB_ROUTINE(0x1a19f0, "selectPort__9UiMemCard", calls, none)
{
    uint32_t numCheckedPlayers_1000;
    uint32_t cardsListed;
    uint32_t numCardsInserted_9983;
    uint32_t selectionValue2;
    uint32_t textY;
    uint32_t numCardsInserted_9984;
    uint32_t textY2;
    uint32_t a0Value6;
    uint32_t selectionValue;
    uint32_t v0Value12;
    uint32_t v0Value13;
    uint32_t v0Value17;
    uint32_t v0Value6;
    uint32_t v0Value8;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTextSize = 0x19f118, kSetMaxSelect = 0x1a3b50, kSetButtonPrompt = 0x1a3b68, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kInputGetPlayerPad = 0x1d8658, kInputIsMtapConnected = 0x1d86b8, kInputGetPadPort = 0x1d91c0, kInputGetPadSlot = 0x1d91d8, kGetCardInfo = 0x1dcfe0, kSetSlot = 0x1de350, kSprintf = 0x21d6f0, kMtapChecked = 0x1a1a6c, kScanPad = 0x1a1acc, kScanPort = 0x1a1ae8, kScanSlot = 0x1a1af4, kScanSlotSet = 0x1a1b04, kScanSlot2Set = 0x1a1b24, kInfoRead = 0x1a1b44, kInfoReread = 0x1a1b58, kCountSet = 0x1a1c34, kTitleOrEmptySized = 0x1a1c94, kCurrentSized = 0x1a1cb8, kCardSized = 0x1a1cd0, kCardCursor = 0x1a1d00, kCardPrinted = 0x1a1d10, kCardsDone = 0x1a1d30, kRetryPrompted = 0x1a1d64, kNoCardSized = 0x1a1d84, kNoCardTitleSized = 0x1a1da8, kNoCardLineSized = 0x1a1dc0, kNoCardCursor = 0x1a1de8, kNoCardPrinted = 0x1a1df8, kSlot2Named = 0x1a1e90, kMtapNamed = 0x1a1ec8, kSlotNamed = 0x1a1ee0, kChosenPad = 0x1a1ee8, kChosenPort = 0x1a1f04, kChosenSlot = 0x1a1f10, kSlotSet = 0x1a1f24, kInfo = 0x1a1b38, kScan = 0x1a1ab8, kPortText = 0x1a1bb0, kCardLine = 0x1a1c60, kNoCardLine = 0x1a1d90, kFindPort = 0x1a1e38
    };
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xb0, {{s3, 0x50}, {s6, 0x80}, {ra, 0xa0}, {s7, 0x90}, {s5, 0x70}, {s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kMtapChecked:
        goto mtapChecked;
    case kScan:
        goto scan;
    case kScanPad:
        goto scanPad;
    case kScanPort:
        goto scanPort;
    case kScanSlot:
        goto scanSlot;
    case kScanSlotSet:
        goto scanSlotSet;
    case kScanSlot2Set:
        goto scanSlot2Set;
    case kInfo:
        goto info;
    case kInfoRead:
        goto infoRead;
    case kInfoReread:
        goto infoReread;
    case kPortText:
        goto portText;
    case kCountSet:
        goto countSet;
    case kCardLine:
        goto cardLine;
    case kTitleOrEmptySized:
        goto titleOrEmptySized;
    case kCurrentSized:
        goto currentSized;
    case kCardSized:
        goto cardSized;
    case kCardCursor:
        goto cardCursor;
    case kCardPrinted:
        goto cardPrinted;
    case kCardsDone:
        goto cardsDone;
    case kRetryPrompted:
        goto retryPrompted;
    case kNoCardSized:
        goto noCardSized;
    case kNoCardLine:
        goto noCardLine;
    case kNoCardTitleSized:
        goto noCardTitleSized;
    case kNoCardLineSized:
        goto noCardLineSized;
    case kNoCardCursor:
        goto noCardCursor;
    case kNoCardPrinted:
        goto noCardPrinted;
    case kFindPort:
        goto findPort;
    case kSlot2Named:
        goto slot2Named;
    case kMtapNamed:
        goto mtapNamed;
    case kSlotNamed:
        goto slotNamed;
    case kChosenPad:
        goto chosenPad;
    case kChosenPort:
        goto chosenPort;
    case kChosenSlot:
        goto chosenSlot;
    case kSlotSet:
        goto slotSet;
    default:
        return;
    }
    call.open64(0xb0, {{s3, 0x50}, {s6, 0x80}, {ra, 0xa0}, {s7, 0x90}, {s5, 0x70}, {s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    {
        {
            const uint64_t uiMemCard = call.reg64(a0);
            as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->saveKindsChecked = 0;
            as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->formatAsked = 0;
            const uint64_t s3Value4 = uiMemCard;
            self = static_cast<uint32_t>(s3Value4);
            call.leave(v0, 0x4f0000);
            call.leave(a2, 0x4f13c8u);
            call.leave64(s3, s3Value4);
        }
    }
    {
        const uint64_t v1Value11 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t v1Value12 = tmb::decomp::lifted::ldr(call, call.reg(a2), v1Value11);
        const uint64_t a0Value9 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t a0Value10 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), a0Value9);
        const uint64_t a1Value5 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0x17), call.reg64(a1));
        const uint64_t a1Value6 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 0x10), a1Value5);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, linesDword0End)), v1Value12);
        tmb::decomp::lifted::sdr(call, call.sp(), v1Value12);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, linesDword1End)), a0Value10);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, lines23)), a0Value10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, linesDword2End)), a1Value6);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, lines45)), a1Value6);
        call.leave64(a0, a0Value10);
        call.leave64(a1, a1Value6);
    }
    {
        const uint32_t line6 = call.read<uint32_t>(call.reg(a2) + 0x18);
        as<UiMemCardSelectPortFrame>(call.sp())->line6 = line6;
        call.leave(v1, line6);
        call.leave(s6, 2);
    }
    if (call.callGuest(8, kInputIsMtapConnected, kMtapChecked)) return;
mtapChecked:
    call.leave(v1, 5);
    numCheckedPlayers_1000 = sdata->numCheckedPlayers_1000;
    call.leave(a0, numCheckedPlayers_1000);
    if (call.reg64(v0) != 0)
        call.leave64(s6, 5ull);
    as<UiMemCard>(self)->askedOnce = 0;
    as<UiMemCard>(self)->firstLoadDone = 0;
    if (wide(numCheckedPlayers_1000) != call.reg64(s6))
    {
        as<UiMemCard>(self)->cardsListed = 0;
    }
    cardsListed = as<UiMemCard>(self)->cardsListed;
    call.leave(v0, cardsListed);
    call.leave(t0, sdata->numCardsInserted_998);
    if (wide(cardsListed) != 0)
        goto scanned;
    {
        sdata->numCheckedPlayers_1000 = call.reg(s6);
        as<UiMemCard>(self)->cardsListed = 1u;
        sdata->numCardsInserted_998 = 0;
        call.leave(v0, 1);
        call.leave(t0, 0);
        call.leave(s4, 0);
    }
    if (call.reg64(s6) == 0)
        goto scanned;
    call.leave(s7, 0x500000);
scan:
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < 4);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->shell);
        if (c)
            goto scanSlot2;
    }
    call.move(a0, s4);
    if (call.callGuest(8, kInputGetPlayerPad, kScanPad)) return;
scanPad:
    {
        const uint32_t shell = sdata->shell;
        const uint64_t v0Value = call.reg64(v0);
        const uint64_t v1Value2 = 0x10000ull | 0x9e48ull;
        const uint32_t s0Value = shell + static_cast<uint32_t>(v1Value2);
        call.leave64(v1, v1Value2);
        call.leave64(a0, v0Value);
        call.leave(s0, s0Value);
        call.leave64(s2, v0Value);
    }
    if (call.callGuest(8, kInputGetPadPort, kScanPort)) return;
scanPort:
    call.move(s1, v0);
    call.move(a0, s2);
    if (call.callGuest(8, kInputGetPadSlot, kScanSlot)) return;
scanSlot:
    call.move(a0, s0);
    call.move(a1, s1);
    call.move(a2, v0);
    if (call.callGuest(8, kSetSlot, kScanSlotSet)) return;
scanSlotSet:
    call.leave(s0, 0x10000);
    goto scanInfo;
scanSlot2:
    {
        const uint64_t a0Value2 = 0x10000ull | 0x9e48ull;
        const uint32_t a0Value3 = call.reg(v0) + static_cast<uint32_t>(a0Value2);
        call.leave(a0, a0Value3);
        call.leave(a1, 1);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kSetSlot, kScanSlot2Set)) return;
scanSlot2Set:
    call.leave(s0, 0x10000);
scanInfo:
    call.leave(s5, call.reg(s4) + 1);
    call.leave(s2, call.reg(s4) << 2);
    call.leave64(s0, call.reg64(s0) | 0x9e48ull);
    call.leave(a0, sdata->shell);
info:
    call.leave(a1, 0);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kGetCardInfo, kInfoRead)) return;
infoRead:
    {
        const uint32_t shell2 = sdata->shell;
        const uint64_t v0Value2 = call.reg64(v0);
        const uint32_t a0Value4 = shell2 + call.reg(s0);
        call.leave(a0, a0Value4);
        call.leave(a1, 0);
        call.leave64(s1, v0Value2);
    }
    if (call.callGuest(8, kGetCardInfo, kInfoReread)) return;
infoReread:
    if (call.reg64(s1) != call.reg64(v0))
    {
        call.leave(a0, sdata->shell);
        if (call.checkpoint(32, kInfo)) return;
        goto info;
    }
    {
        const uint32_t v0Value3 = call.reg(s1) - 0x3;
        const uint32_t numCardsInserted_998 = sdata->numCardsInserted_998;
        const uint32_t v0Value4 = wide(v0Value3) < 0x2ull;
        const uint32_t v1Value3 = call.reg(s7) - 0x1b20;
        const uint64_t v0Value5 = wide(v0Value4) ^ 0x1ull;
        const uint32_t v1Value4 = call.reg(s2) + v1Value3;
        const uint32_t numCardsInserted_9982 = numCardsInserted_998 + static_cast<uint32_t>(v0Value5);
        const uint64_t s5Value = call.reg64(s5);
        element<&GameBss::portExists_999>(v1Value4) = call.reg(s1);
        v0Value6 = static_cast<int64_t>(s5Value) < static_cast<int64_t>(call.reg64(s6));
        sdata->numCardsInserted_998 = numCardsInserted_9982;
        call.leave(v0, v0Value6);
        call.leave(v1, v1Value4);
        call.leave(t0, numCardsInserted_9982);
        call.leave64(s4, s5Value);
    }
    if (wide(v0Value6) != 0)
    {
        if (call.checkpoint(32, kScan)) return;
        goto scan;
    }
    call.leave(a3, 0);
    goto portTexts;
scanned:
    call.leave(a3, 0);
portTexts:
    call.leave(a1, call.reg(t0) - 0x1);
    if (call.reg64(s6) == 0)
        goto setCount;
    {
        call.leave(v1, sym::portExists_999.address);
        call.leave(s7, 0x500000);
    }
    // portExists_999;
portText:
    // type: v1 GameBss 0x24e0
    {
        const uint32_t a2Value = call.reg(a3) << 2;
        const uint32_t v1Value5 = a2Value + call.reg(v1);
        const uint32_t portExists_9992 = element<&GameBss::portExists_999>(v1Value5);
        const uint32_t v0Value7 = portExists_9992 - 0x3;
        v0Value8 = wide(v0Value7) < 0x2ull;
        call.leave(v1, v1Value5);
        call.leave(a2, a2Value);
    }
    {
        const bool c = wide(v0Value8) == 0;
        call.leave(v0, call.reg(a3) + 2);
        if (!c)
        {
            {
                const uint32_t v0Value9 = call.reg(v0) << 2;
                const uint64_t a1Value = call.reg64(s6) ^ 0x2ull;
                call.leave(v0, v0Value9);
                call.leave(v1, v0Value9);
                call.leave(a0, sym::EMPTY_STRINGS_996.address);
                call.leave64(a1, a1Value);
            }
            goto setPortText;
            // EMPTY_STRINGS_996;
        }
    }
    {
        const uint32_t v0Value10 = call.reg(v0) << 2;
        const uint64_t a1Value2 = call.reg64(s6) ^ 0x2ull;
        call.leave(v0, v0Value10);
        call.leave(v1, v0Value10);
        call.leave(a0, sym::SLOT_STRINGS_995.address);
        call.leave64(a1, a1Value2);
    }
    // SLOT_STRINGS_995;
setPortText:
    if (call.reg64(a1) == 0)
        call.leave64(v1, call.reg64(a2));
    {
        const uint32_t a2Value2 = call.sp() + call.reg(v0);
        const uint32_t v1Value6 = call.reg(v1) + call.reg(a0);
        const uint32_t v0Value11 = call.read<uint32_t>(v1Value6);
        call.write<uint32_t>(a2Value2, v0Value11);
        const uint32_t a3Value = call.reg(a3) + 1;
        v0Value12 = static_cast<int64_t>(wide(a3Value)) < static_cast<int64_t>(call.reg64(s6));
        const uint32_t v1Value7 = call.reg(s7) - 0x1b20;
        call.leave(v0, v0Value12);
        call.leave(v1, v1Value7);
        call.leave(a2, a2Value2);
        call.leave(a3, a3Value);
    }
    if (wide(v0Value12) != 0)
    {
        if (call.checkpoint(32, kPortText)) return;
        goto portText;
    }
    call.leave(a1, call.reg(t0) - 0x1);
setCount:
    {
        v0Value13 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(call.reg64(a1));
        const uint64_t s3Value = call.reg64(s3);
        call.leave(v0, v0Value13);
        call.leave64(a0, s3Value);
    }
    if (wide(v0Value13) == 0)
        call.leave64(a1, 0);
    if (call.callGuest(8, kSetMaxSelect, kCountSet)) return;
countSet:
    numCardsInserted_9983 = sdata->numCardsInserted_998;
    call.leave(v0, numCardsInserted_9983);
    call.leave(s2, 0);
    if (wide(numCardsInserted_9983) == 0)
        goto noCard;
    call.leave(s4, call.reg(s6) + 2);
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(s4)) <= 0)
        goto linesDone;
    {
        const uint64_t s0Value2 = call.reg64(sp);
        // portExists_999;
        const uint32_t v0Value14 = static_cast<int64_t>(call.reg64(s2)) < 2;
        call.leave(v0, v0Value14);
        call.leave64(s0, s0Value2);
        call.leave(s5, (sym::packetBuf_962.address + 0x48));
    }
cardLine:
    call.move(a0, s3);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, 1);
        call.leave(a2, 1);
    }
    else
    {
        {
            const uint32_t v0Value15 = call.read<uint32_t>(call.reg(s5));
            const uint32_t v0Value16 = v0Value15 - 0x3;
            v0Value17 = wide(v0Value16) < 0x2ull;
            call.leave(v0, v0Value17);
            call.leave(a1, 0);
        }
        if (wide(v0Value17) == 0)
            goto card;
        call.leave(a2, 0);
    }
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kTitleOrEmptySized)) return;
titleOrEmptySized:
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
    goto printCardLine;
card:
    selectionValue2 = as<UiMemCard>(self)->selectionValue;
    call.leave(v0, selectionValue2);
    call.move(a0, s3);
    if (wide(selectionValue2) == call.reg64(s1))
    {
        call.leave(a1, 1);
        call.leave(a2, 1);
        call.leave(a3, 0);
        if (call.callGuest(8, kTextSize, kCurrentSized)) return;
    currentSized:
        call.leave(s1, call.reg(s1) + 1);
    }
    else
    {
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, kTextSize, kCardSized)) return;
    cardSized:
        call.leave(s1, call.reg(s1) + 1);
    }
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
printCardLine:
    call.leave(a0, 0);
    textY = as<UiMemCard>(self)->textY;
    call.leave(a2, textY);
    call.leave(s5, call.reg(s5) + 4);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s2)));
    {
        const uint32_t textX = as<UiMemCard>(self)->textX;
        const uint32_t s2Value = call.reg(s2) + 1;
        const uint32_t a1Value3 = textX << 4;
        const uint32_t a2Value3 = textY + call.reg(v0);
        const uint32_t a2Value4 = a2Value3 << 4;
        call.leave(a1, a1Value3);
        call.leave(a2, a2Value4);
        call.leave(s2, s2Value);
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kCardCursor)) return;
cardCursor:
    call.leave(a1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a0, 0);
    call.leave(s0, call.reg(s0) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kCardPrinted)) return;
cardPrinted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(s4)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 2);
        if (c)
        {
            if (call.checkpoint(32, kCardLine)) return;
            goto cardLine;
        }
    }
linesDone:
    call.move(a0, s3);
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kTextSize, kCardsDone)) return;
cardsDone:
    numCardsInserted_9984 = sdata->numCardsInserted_998;
    call.leave(v1, numCardsInserted_9984);
    call.leave(v0, 1);
    if (wide(numCardsInserted_9984) != 1ull)
    {
        call.leave(v0, as<UiMemCard>(self)->selectPressed);
        goto checkAnswer;
    }
    {
        const uint32_t flags = as<UiMemCard>(self)->flags;
        const uint64_t flags3 = wide(flags) | 0x3ull;
        as<UiMemCard>(self)->flags = static_cast<uint32_t>(flags3);
        call.leave64(v0, flags3);
    }
    goto answer;
noCard:
    {
        const uint64_t s3Value2 = call.reg64(s3);
        call.leave64(a0, s3Value2);
        call.leave(a1, 0x4f0e00u);
        call.leave(s0, 0);
    }
    if (call.callGuest(8, kSetButtonPrompt, kRetryPrompted)) return;
retryPrompted:
    {
        const uint32_t flags2 = as<UiMemCard>(self)->flags;
        const uint64_t s3Value3 = call.reg64(s3);
        const uint64_t flags4 = wide(flags2) | 0x3ull;
        as<UiMemCard>(self)->flags = static_cast<uint32_t>(flags4);
        call.leave64(v0, flags4);
        call.leave64(a0, s3Value3);
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kTextSize, kNoCardSized)) return;
noCardSized:
    {
        const uint32_t s1Value = sym::NO_MEMORY_CARD_997.address;
        // type: s1Value GameData 0x251f60
        // NO_MEMORY_CARD_997;
        const uint32_t v0Value20 = static_cast<int64_t>(call.reg64(s0)) < 2;
        call.leave(v0, v0Value20);
        call.leave(s1, s1Value);
    }
noCardLine:
    call.move(a0, s3);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, kTextSize, kNoCardTitleSized)) return;
    noCardTitleSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    else
    {
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 1);
        if (call.callGuest(8, kTextSize, kNoCardLineSized)) return;
    noCardLineSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    call.leave(a0, 0);
    textY2 = as<UiMemCard>(self)->textY;
    call.leave(a2, textY2);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
    {
        const uint32_t textX2 = as<UiMemCard>(self)->textX;
        const uint32_t s0Value3 = call.reg(s0) + 1;
        const uint32_t a1Value4 = textX2 << 4;
        const uint32_t a2Value5 = textY2 + call.reg(v0);
        const uint32_t a2Value6 = a2Value5 << 4;
        call.leave(a1, a1Value4);
        call.leave(a2, a2Value6);
        call.leave(s0, s0Value3);
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kNoCardCursor)) return;
noCardCursor:
    call.leave(a1, element<&GameData::NO_MEMORY_CARD_997>(call.reg(s1)));
    call.leave(a0, 0);
    call.leave(s1, call.reg(s1) + 4);
    if (call.callGuest(8, kFontSpritePrintCentered, kNoCardPrinted)) return;
noCardPrinted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 2);
        if (c)
        {
            if (call.checkpoint(32, kNoCardLine)) return;
            goto noCardLine;
        }
    }
answer:
    call.leave(v0, as<UiMemCard>(self)->selectPressed);
checkAnswer:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->numCardsInserted_998);
        if (c)
            goto returnZero;
    }
    call.leave(s1, 0);
    if (call.reg64(v0) == 0)
        goto noCardAnswer;
    {
        selectionValue = as<UiMemCard>(self)->selectionValue;
        const uint32_t selection = as<UiMemCard>(self)->selection;
        as<UiMemCard>(self)->portSelection = selection;
        call.leave(v0, selection);
        call.leave(a1, selectionValue);
        call.leave(s0, selectionValue);
        call.leave(s2, 0);
    }
    if (static_cast<int64_t>(wide(selectionValue)) >= 0)
    {
        call.leave(a2, self + 0x148);
        call.leave(s7, 0x500000);
        while (true)
        {
    findPort:
            {
                const uint32_t v0Value21 = call.reg(s7) - 0x1b20;
                const uint32_t v1Value8 = call.reg(s2) << 2;
                const uint32_t v1Value9 = v1Value8 + v0Value21;
                const uint32_t portExists_9993 = element<&GameBss::portExists_999>(v1Value9);
                const uint32_t a0Value5 = portExists_9993 - 0x3;
                a0Value6 = wide(a0Value5) < 0x2ull;
                call.leave(v0, v0Value21);
                call.leave(v1, v1Value9);
                call.leave(a0, a0Value6);
            }
            if (wide(a0Value6) == 0)
            {
                call.leave(s1, call.reg(s1) + 1);
            }
            else
            {
                call.leave(s0, call.reg(s0) + 1);
            }
            call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(s1)));
            call.leave(s2, call.reg(s2) + 1);
            if (call.reg64(v0) != 0)
                break;
            if (call.checkpoint(32, kFindPort)) return;
        }
        call.leave(v0, 4);
    }
    else
    {
        call.leave(a2, self + 0x148);
        call.leave(v0, 4);
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto notSlot2;
    }
    {
        const uint64_t a2Value7 = call.reg64(a2);
        call.leave64(a0, a2Value7);
        call.leave(a1, 0x4f12b0u);
    }
    if (call.callGuest(8, kSprintf, kSlot2Named)) return;
slot2Named:
    {
        const uint32_t shell3 = sdata->shell;
        const uint64_t a0Value7 = 0x10000ull | 0x9e48ull;
        const uint32_t a0Value8 = shell3 + static_cast<uint32_t>(a0Value7);
        call.leave(v1, shell3);
        call.leave(a0, a0Value8);
        call.leave(a1, 1);
        call.leave(a2, 0);
    }
    goto setSlot;
notSlot2:
    call.leave(a1, 0x4f0000);
    if (call.reg64(s6) == call.reg64(v0))
    {
        {
            const uint64_t a2Value8 = call.reg64(a2);
            const uint32_t a2Value9 = call.reg(s0) + 0xa;
            call.leave64(a0, a2Value8);
            call.leave(a1, 0x4f12c8u);
            call.leave(a2, a2Value9);
        }
        if (call.callGuest(8, kSprintf, kMtapNamed)) return;
    mtapNamed:
         goto slotNamed;
    }
    call.move(a0, a2);
    call.leave(a1, call.reg(a1) + 0x12e0);
    call.leave(a2, call.reg(s0) + 1);
    if (call.callGuest(8, kSprintf, kSlotNamed)) return;
slotNamed:
    call.move(a0, s0);
    if (call.callGuest(8, kInputGetPlayerPad, kChosenPad)) return;
chosenPad:
    {
        const uint32_t shell4 = sdata->shell;
        const uint64_t v0Value22 = call.reg64(v0);
        const uint64_t v1Value10 = 0x10000ull | 0x9e48ull;
        const uint32_t s0Value4 = shell4 + static_cast<uint32_t>(v1Value10);
        call.leave64(v1, v1Value10);
        call.leave64(a0, v0Value22);
        call.leave(s0, s0Value4);
        call.leave64(s2, v0Value22);
    }
    if (call.callGuest(8, kInputGetPadPort, kChosenPort)) return;
chosenPort:
    call.move(s1, v0);
    call.move(a0, s2);
    if (call.callGuest(8, kInputGetPadSlot, kChosenSlot)) return;
chosenSlot:
    call.move(a0, s0);
    call.move(a1, s1);
    call.move(a2, v0);
setSlot:
     if (call.callGuest(8, kSetSlot, kSlotSet)) return;
slotSet:
    call.leave(v0, 1);
    goto done;
noCardAnswer:
    as<UiMemCard>(self)->cardsListed = 0;
returnZero:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1a19f0, 0x1a1a6cu, 0x1a1ab8u, 0x1a1accu, 0x1a1ae8u, 0x1a1af4u, 0x1a1b04u, 0x1a1b24u, 0x1a1b38u, 0x1a1b44u, 0x1a1b58u, 0x1a1bb0u, 0x1a1c34u, 0x1a1c60u, 0x1a1c94u, 0x1a1cb8u, 0x1a1cd0u, 0x1a1d00u, 0x1a1d10u, 0x1a1d30u, 0x1a1d64u, 0x1a1d84u, 0x1a1d90u, 0x1a1da8u, 0x1a1dc0u, 0x1a1de8u, 0x1a1df8u, 0x1a1e38u, 0x1a1e90u, 0x1a1ec8u, 0x1a1ee0u, 0x1a1ee8u, 0x1a1f04u, 0x1a1f10u, 0x1a1f24u);
TMB_WAITS(0x1a19f0);

// bool UiMemCard::checkSizeOnAllCards(void): finds a card to save on. Locals: room (sp), a card with room found (sp +
// 4), an unformatted card seen (sp + 8); +0xf0 and the prompt (+0x168) cleared; ports 2, or 5 with a multitap
// (inputIsMtapConnected). Unless already scanned (+0x118): inputUpdate, +0x118 = 1, and for each port i the slot set
// (port 4: setSlot(card, 1, 0); else pad = inputGetPlayerPad(i), setSlot(card, inputGetPadPort(pad),
// inputGetPadSlot(pad))), the card's info read (getCardInfo(card, 0), then getCardInfo(card, &room), until two reads
// agree); info 2 marks an unformatted card; info 2..4 skip the port. A card: cardExists = 1; when it holds the global
// data (TwistedMemoryCard::doesGlobalDataExist) the slot's name (+0x148) is set ("MEMORY CARD SLOT 2" (0x4f12b0) for
// port 4, "MEMORY CARD SLOT 1-%X" (0x4f12c8, i + 10) with a multitap, else "MEMORY CARD SLOT %d" (0x4f12e0, i + 1))
// and 1 returned; else room below the card's room less the save's size (+0xb4 - +0xb0) makes it firstFullCard (the
// first such), and the first card with room keeps its pad.
// After the scan: no card with exitOnNoCard set, or an unformatted card: +0x120 = 1, return 0. A card with room: the
// slot set from its pad, its name written (pad 4: "MEMORY CARD SLOT 2", then, as the code does, "MEMORY CARD SLOT
// %d" over it unless there are 4 ports), return 1.
// Otherwise (also when already scanned): flags (+0xac) |= 3; with a card the six lines of PROMPT_982 ("INSUFFICIENT
// SPACE" ..., its third line SLOTS_984[firstFullCard + multitap * 2]) printed centred at x << 4, (y + line *
// height) << 4 (lines 0..3 textSize(this, true, false, true), 4, 5 textSize(this, true, false, false)) and the prompt
// emptied; without one the seven lines of NOCARD_PROMPT_983 (lines 0, 1 textSize(this, true, false, false), the rest
// textSize(this, true, false, true)) and +0x1e8 cleared. Once +0x144 is set: exitOnNoCard = 1 when no card; +0x118,
// cardExists, +0xf0 cleared, firstFullCard = -1. Return 0.
// s0 the info / line; s1 the line pointer; s2 this; s3 the port; s4 0x19e48 (the card's offset); s5 the pad; s6 the
// card with room's pad (-1 none); s7 the ports; fp -1.
TMB_ROUTINE(0x1a1318, "checkSizeOnAllCards__9UiMemCard", calls, none)
{
    uint32_t cardsScanned;
    uint32_t cardExists_985;
    uint32_t exitOnNoCard_986;
    uint32_t roomFound;
    uint32_t shell5;
    uint32_t cardExists_9852;
    uint32_t textY;
    uint32_t textY2;
    uint32_t selectPressed;
    uint32_t cardExists_9853;
    uint32_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDoesGlobalDataExist = 0x18bef8, kTextSize = 0x19f118, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kInputUpdate = 0x1d7208, kInputGetPlayerPad = 0x1d8658, kInputIsMtapConnected = 0x1d86b8, kInputGetPadPort = 0x1d91c0, kInputGetPadSlot = 0x1d91d8, kGetCardInfo = 0x1dcfe0, kSetSlot = 0x1de350, kSprintf = 0x21d6f0, kMtapChecked = 0x1a1368, kInputUpdated = 0x1a1384, kSlot2Set = 0x1a13b8, kScanPad = 0x1a13c8, kScanPort = 0x1a13dc, kScanSlot = 0x1a13e8, kSlotSet = 0x1a13f8, kInfoRead = 0x1a1414, kRoomRead = 0x1a1428, kGlobalChecked = 0x1a1460, kGlobalSlot2Named = 0x1a1480, kGlobalMtapNamed = 0x1a14a4, kGlobalSlotNamed = 0x1a14bc, kRoomPort = 0x1a1564, kRoomSlot = 0x1a1570, kRoomSlotSet = 0x1a1580, kRoomSlot2Named = 0x1a1598, kRoomMtapNamed = 0x1a15b4, kRoomSlotNamed = 0x1a15cc, kPromptMtap = 0x1a15e4, kSpaceEndSized = 0x1a1640, kSpaceLineSized = 0x1a1658, kSpaceCursor = 0x1a1680, kSpacePrinted = 0x1a1690, kNoCardTitleSized = 0x1a16d0, kNoCardLineSized = 0x1a16e8, kNoCardCursor = 0x1a1710, kNoCardPrinted = 0x1a1720, kInfo = 0x1a1408, kPort = 0x1a13a0, kSpaceLine = 0x1a1628, kNoCardLine = 0x1a16b8
    };
    uint32_t linePointer = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xb0, {{s2, 0x30}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {ra, 0xa0}, {fp, 0x90}, {s4, 0x50}, {s3, 0x40}, {s1, 0x20}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kMtapChecked:
        goto mtapChecked;
    case kInputUpdated:
        goto inputUpdated;
    case kPort:
        goto port;
    case kSlot2Set:
        goto slot2Set;
    case kScanPad:
        goto scanPad;
    case kScanPort:
        goto scanPort;
    case kScanSlot:
        goto scanSlot;
    case kSlotSet:
        goto slotSet;
    case kInfo:
        goto info;
    case kInfoRead:
        goto infoRead;
    case kRoomRead:
        goto roomRead;
    case kGlobalChecked:
        goto globalChecked;
    case kGlobalSlot2Named:
        goto globalSlot2Named;
    case kGlobalMtapNamed:
        goto globalMtapNamed;
    case kGlobalSlotNamed:
        goto globalSlotNamed;
    case kRoomPort:
        goto roomPort;
    case kRoomSlot:
        goto roomSlot;
    case kRoomSlotSet:
        goto roomSlotSet;
    case kRoomSlot2Named:
        goto roomSlot2Named;
    case kRoomMtapNamed:
        goto roomMtapNamed;
    case kRoomSlotNamed:
        goto roomSlotNamed;
    case kPromptMtap:
        goto promptMtap;
    case kSpaceLine:
        goto spaceLine;
    case kSpaceEndSized:
        goto spaceEndSized;
    case kSpaceLineSized:
        goto spaceLineSized;
    case kSpaceCursor:
        goto spaceCursor;
    case kSpacePrinted:
        goto spacePrinted;
    case kNoCardLine:
        goto noCardLine;
    case kNoCardTitleSized:
        goto noCardTitleSized;
    case kNoCardLineSized:
        goto noCardLineSized;
    case kNoCardCursor:
        goto noCardCursor;
    case kNoCardPrinted:
        goto noCardPrinted;
    default:
        return;
    }
    call.open64(0xb0, {{s2, 0x30}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {ra, 0xa0}, {fp, 0x90}, {s4, 0x50}, {s3, 0x40}, {s1, 0x20}, {s0, 0x10}});
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->room = 0;
            element<&ShellInfo::memCardUi>(static_cast<uint32_t>(a0Value)).askedOnce = 0;
            element<&ShellInfo::memCardUi>(static_cast<uint32_t>(a0Value)).promptText = 0;
            as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->roomFound = 0;
            const uint64_t s2Value = a0Value;
            self = static_cast<uint32_t>(s2Value);
            call.leave64(s2, s2Value);
            call.leave(s5, 0);
            call.leave(s6, 0xffffffffu);
            call.leave(s7, 2);
        }
    }
    if (call.callGuest(8, kInputIsMtapConnected, kMtapChecked)) return;
mtapChecked:
    as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->unformattedSeen = 0;
    call.leave(v1, 5);
    cardsScanned = element<&ShellInfo::memCardUi>(self).cardsScanned;
    call.leave(a0, cardsScanned);
    if (call.reg64(v0) != 0)
        call.leave64(s7, 5ull);
    if (wide(cardsScanned) != 0)
        goto prompt;
    call.leave(s3, 0);
    if (call.callGuest(8, kInputUpdate, kInputUpdated)) return;
inputUpdated:
    call.leave(v0, 1);
    element<&ShellInfo::memCardUi>(self).cardsScanned = 1u;
    if (call.reg64(s7) == 0)
        goto scanned;
    {
        const uint64_t s4Value = 0x10000ull | 0x9e48ull;
        call.leave(v0, 4);
        call.leave64(s4, s4Value);
        call.leave(fp, 0xffffffffu);
    }
port:
    call.leave(a1, 1);
    if (call.reg64(s3) == call.reg64(v0))
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t a0Value2 = shell + call.reg(s4);
            call.leave(a0, a0Value2);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kSetSlot, kSlot2Set)) return;
    slot2Set:
        call.leave(s1, 0x10000);
        linePointer = call.reg(s1);
    }
    else
    {
        call.move(a0, s3);
        if (call.callGuest(8, kInputGetPlayerPad, kScanPad)) return;
    scanPad:
        {
            const uint32_t shell2 = sdata->shell;
            const uint64_t v0Value = call.reg64(v0);
            const uint32_t s0Value = shell2 + call.reg(s4);
            call.leave64(a0, v0Value);
            call.leave(s0, s0Value);
            call.leave64(s5, v0Value);
        }
        if (call.callGuest(8, kInputGetPadPort, kScanPort)) return;
    scanPort:
        call.move(s1, v0);
        linePointer = call.reg(s1);
        call.move(a0, s5);
        if (call.callGuest(8, kInputGetPadSlot, kScanSlot)) return;
    scanSlot:
        call.move(a0, s0);
        call.move(a1, s1);
        call.move(a2, v0);
        if (call.callGuest(8, kSetSlot, kSlotSet)) return;
    slotSet:
        call.leave(s1, 0x10000);
        linePointer = call.reg(s1);
    }
    call.leave64(s1, call.reg64(s1) | 0x9e48ull);
    linePointer = call.reg(s1);
    call.leave(a0, sdata->shell);
    while (true)
    {
info:
        call.leave(a1, 0);
        call.leave(a0, call.reg(a0) + linePointer);
        if (call.callGuest(8, kGetCardInfo, kInfoRead)) return;
    infoRead:
        {
            const uint32_t shell3 = sdata->shell;
            const uint64_t v0Value2 = call.reg64(v0);
            const uint64_t a1Value = call.reg64(sp);
            const uint32_t a0Value3 = shell3 + linePointer;
            call.leave(a0, a0Value3);
            call.leave64(a1, a1Value);
            call.leave64(s0, v0Value2);
        }
        if (call.callGuest(8, kGetCardInfo, kRoomRead)) return;
    roomRead:
        call.leave(a0, sdata->shell);
        if (call.reg64(s0) == call.reg64(v0))
            break;
        if (call.checkpoint(32, kInfo)) return;
    }
    call.leave(a0, as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->unformattedSeen);
    call.leave(a1, 1);
    call.leave64(v1, call.reg64(s0) ^ 0x2ull);
    call.leave(v0, call.reg(s0) - 0x2);
    if (call.reg64(v1) == 0)
        call.leave64(a0, 1ull);
    call.leave(v0, call.reg64(v0) < 0x3ull);
    as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->unformattedSeen = call.reg(a0);
    if (call.reg64(v0) != 0)
        goto nextPort;
    {
        const uint32_t shell4 = sdata->shell;
        sdata->cardExists_985 = call.reg(a1);
        const uint32_t a0Value4 = shell4 + call.reg(s4);
        call.leave(a0, a0Value4);
    }
    if (call.callGuest(8, kDoesGlobalDataExist, kGlobalChecked)) return;
globalChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 4);
        if (c)
            goto noGlobal;
    }
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto notSlot2;
    }
    {
        const uint32_t a0Value5 = self + 0x148;
        call.leave(v0, 0x4f0000);
        call.leave(a0, a0Value5);
        call.leave(a1, 0x4f12b0u);
    }
    if (call.callGuest(8, kSprintf, kGlobalSlot2Named)) return;
globalSlot2Named:
    call.leave(v0, 1);
    goto done;
notSlot2:
    {
        const bool c = call.reg64(s7) != call.reg64(v0);
        call.leave(v0, 0x4f0000);
        if (c)
            goto noMtap;
    }
    {
        const uint32_t a0Value6 = self + 0x148;
        const uint32_t a2Value = call.reg(s3) + 0xa;
        call.leave(v0, 0x4f0000);
        call.leave(a0, a0Value6);
        call.leave(a1, 0x4f12c8u);
        call.leave(a2, a2Value);
    }
    if (call.callGuest(8, kSprintf, kGlobalMtapNamed)) return;
globalMtapNamed:
    call.leave(v0, 1);
    goto done;
noMtap:
    call.leave(a0, self + 0x148);
    call.leave(a1, call.reg(v0) + 0x12e0);
    call.leave(a2, call.reg(s3) + 1);
    if (call.callGuest(8, kSprintf, kGlobalSlotNamed)) return;
globalSlotNamed:
    call.leave(v0, 1);
    goto done;
noGlobal:
    {
        const uint32_t cardRoom = element<&ShellInfo::memCardUi>(self).cardRoom;
        const uint32_t saveSize = element<&ShellInfo::memCardUi>(self).saveSize;
        const uint32_t room = as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->room;
        const uint32_t v0Value3 = cardRoom - saveSize;
        v1Value = static_cast<int64_t>(wide(room)) < static_cast<int64_t>(wide(v0Value3));
        const uint32_t firstFullCard_987 = sdata->firstFullCard_987;
        call.leave(v0, firstFullCard_987);
        call.leave(v1, v1Value);
        call.leave(a0, saveSize);
    }
    if (wide(v1Value) == 0)
    {
        if (call.reg64(s6) != call.reg64(fp))
        {
            call.leave(s3, call.reg(s3) + 1);
            goto portDone;
        }
        {
            const uint64_t s5Value = call.reg64(s5);
            as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->roomFound = 1u;
            call.leave(a0, 1);
            call.leave64(s6, s5Value);
        }
    }
    else
    {
        if (call.reg64(v0) == call.reg64(fp))
        {
            sdata->firstFullCard_987 = call.reg(s3);
            goto nextPort;
        }
    }
nextPort:
    call.leave(s3, call.reg(s3) + 1);
portDone:
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(s7)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 4);
        if (c)
        {
            if (call.checkpoint(32, kPort)) return;
            goto port;
        }
    }
scanned:
    cardExists_985 = sdata->cardExists_985;
    {
        const bool c = wide(cardExists_985) != 0;
        call.leave(v0, as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->unformattedSeen);
        if (!c)
        {
            exitOnNoCard_986 = sdata->exitOnNoCard_986;
            call.leave(v0, exitOnNoCard_986);
            call.leave(v1, 1);
            if (wide(exitOnNoCard_986) != 0)
                goto giveUp;
            call.leave(v0, as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->unformattedSeen);
        }
    }
    call.leave(v1, 1);
    if (call.reg64(v0) == 0)
        goto checkRoom;
giveUp:
    call.leave(v0, 0);
    as<UiMemCard>(self)->done = call.reg(v1);
    goto done;
checkRoom:
    roomFound = as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->roomFound;
    call.leave(a0, roomFound);
    shell5 = sdata->shell;
    call.leave(s0, shell5);
    if (wide(roomFound) != 0)
    {
        {
            const uint64_t v0Value4 = 0x10000ull | 0x9e48ull;
            const uint64_t s6Value = call.reg64(s6);
            const uint32_t s0Value2 = shell5 + static_cast<uint32_t>(v0Value4);
            call.leave64(v0, v0Value4);
            call.leave64(a0, s6Value);
            call.leave(s0, s0Value2);
            call.leave(s3, 4);
        }
        if (call.callGuest(8, kInputGetPadPort, kRoomPort)) return;
    roomPort:
        call.move(s1, v0);
        linePointer = call.reg(s1);
        call.move(a0, s6);
        if (call.callGuest(8, kInputGetPadSlot, kRoomSlot)) return;
    roomSlot:
        call.move(a0, s0);
        call.move(a1, s1);
        call.move(a2, v0);
        if (call.callGuest(8, kSetSlot, kRoomSlotSet)) return;
    roomSlotSet:
        call.leave(s0, self + 0x148);
        if (call.reg64(s6) == call.reg64(s3))
        {
            {
                const uint64_t s0Value3 = call.reg64(s0);
                call.leave64(a0, s0Value3);
                call.leave(a1, 0x4f12b0u);
            }
            if (call.callGuest(8, kSprintf, kRoomSlot2Named)) return;
        }
    roomSlot2Named:
        call.leave(a1, 0x4f0000);
        if (call.reg64(s7) == call.reg64(s3))
        {
            {
                const uint64_t s0Value4 = call.reg64(s0);
                const uint32_t a2Value2 = call.reg(s6) + 0xa;
                call.leave64(a0, s0Value4);
                call.leave(a1, 0x4f12c8u);
                call.leave(a2, a2Value2);
            }
            if (call.callGuest(8, kSprintf, kRoomMtapNamed)) return;
        roomMtapNamed:
            call.leave(v0, 1);
            goto done;
        }
        call.move(a0, s0);
        call.leave(a1, call.reg(a1) + 0x12e0);
        call.leave(a2, call.reg(s6) + 1);
        if (call.callGuest(8, kSprintf, kRoomSlotNamed)) return;
    roomSlotNamed:
        call.leave(v0, 1);
        goto done;
    }
prompt:
    {
        const uint32_t flags = as<UiMemCard>(self)->flags;
        const uint64_t flags2 = wide(flags) | 0x3ull;
        as<UiMemCard>(self)->flags = static_cast<uint32_t>(flags2);
        call.leave64(v0, flags2);
    }
    if (call.callGuest(8, kInputIsMtapConnected, kPromptMtap)) return;
promptMtap:
    call.move(a1, v0);
    cardExists_9852 = sdata->cardExists_985;
    {
        const bool c = wide(cardExists_9852) == 0;
        call.leave(v0, sdata->firstFullCard_987);
        if (c)
            goto noCard;
    }
    {
        const uint32_t a1Value2 = call.reg(a1) << 1;
        const uint32_t v0Value6 = call.reg(v0) + a1Value2;
        // SLOTS_984;
        const uint32_t v0Value7 = v0Value6 << 2;
        // PROMPT_982;
        const uint32_t v0Value8 = v0Value7 + sym::SLOTS_984.address;
        const uint32_t s1Value = sym::PROMPT_982.address;
        // type: s1Value GameData 0x251eb8
        const uint32_t sLOTS_984 = element<&GameData::SLOTS_984>(v0Value8);
        element<&GameData::PROMPT_982>(sym::PROMPT_982.address + 0x8) = sLOTS_984;
        const uint32_t v0Value9 = static_cast<int64_t>(0ull) < 4;
        call.leave(v0, v0Value9);
        call.leave(v1, sLOTS_984);
        call.leave(a1, a1Value2);
        call.leave(s0, 0);
        call.leave(s1, s1Value);
        linePointer = call.reg(s1);
    }
spaceLine:
    call.move(a0, s2);
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, kTextSize, kSpaceEndSized)) return;
    spaceEndSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    else
    {
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 1);
        if (call.callGuest(8, kTextSize, kSpaceLineSized)) return;
    spaceLineSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    call.leave(a0, 0);
    textY = as<UiMemCard>(self)->textY;
    call.leave(a2, textY);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
    {
        const uint32_t textX = as<UiMemCard>(self)->textX;
        const uint32_t s0Value5 = call.reg(s0) + 1;
        const uint32_t a1Value3 = textX << 4;
        const uint32_t a2Value3 = textY + call.reg(v0);
        const uint32_t a2Value4 = a2Value3 << 4;
        call.leave(a1, a1Value3);
        call.leave(a2, a2Value4);
        call.leave(s0, s0Value5);
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSpaceCursor)) return;
spaceCursor:
    call.leave(a1, element<&GameData::PROMPT_982>(linePointer));
    call.leave(a0, 0);
    call.leave(s1, linePointer + 4);
    linePointer = call.reg(s1);
    if (call.callGuest(8, kFontSpritePrintCentered, kSpacePrinted)) return;
spacePrinted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 4);
        if (c)
        {
            if (call.checkpoint(32, kSpaceLine)) return;
            goto spaceLine;
        }
    }
    as<UiMemCard>(self)->promptText = 0;
    goto answer;
noCard:
    {
        const uint32_t s1Value2 = sym::NOCARD_PROMPT_983.address;
        // type: s1Value2 GameData 0x251ed0
        // NOCARD_PROMPT_983;
        const uint32_t v0Value10 = static_cast<int64_t>(0ull) < 2;
        call.leave(v0, v0Value10);
        call.leave(s0, 0);
        call.leave(s1, s1Value2);
        linePointer = call.reg(s1);
    }
noCardLine:
    call.move(a0, s2);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (call.callGuest(8, kTextSize, kNoCardTitleSized)) return;
    noCardTitleSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    else
    {
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave(a3, 1);
        if (call.callGuest(8, kTextSize, kNoCardLineSized)) return;
    noCardLineSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    call.leave(a0, 0);
    textY2 = as<UiMemCard>(self)->textY;
    call.leave(a2, textY2);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
    {
        const uint32_t textX2 = as<UiMemCard>(self)->textX;
        const uint32_t s0Value6 = call.reg(s0) + 1;
        const uint32_t a1Value4 = textX2 << 4;
        const uint32_t a2Value5 = textY2 + call.reg(v0);
        const uint32_t a2Value6 = a2Value5 << 4;
        call.leave(a1, a1Value4);
        call.leave(a2, a2Value6);
        call.leave(s0, s0Value6);
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kNoCardCursor)) return;
noCardCursor:
    call.leave(a1, element<&GameData::NOCARD_PROMPT_983>(linePointer));
    call.leave(a0, 0);
    call.leave(s1, linePointer + 4);
    linePointer = call.reg(s1);
    if (call.callGuest(8, kFontSpritePrintCentered, kNoCardPrinted)) return;
noCardPrinted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 7);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 2);
        if (c)
        {
            if (call.checkpoint(32, kNoCardLine)) return;
            goto noCardLine;
        }
    }
    as<UiMemCard>(self)->promptWithBack = 0;
answer:
    selectPressed = as<UiMemCard>(self)->selectPressed;
    {
        const bool c = wide(selectPressed) == 0;
        cardExists_9853 = sdata->cardExists_985;
        call.leave(v0, cardExists_9853);
        if (!c)
        {
            if (wide(cardExists_9853) != 0)
            {
                as<UiMemCard>(self)->cardsScanned = 0;
            }
            else
            {
                sdata->exitOnNoCard_986 = 1u;
                as<UiMemCard>(self)->cardsScanned = 0;
            }
            call.leave(s6, 0xffffffff);
            sdata->cardExists_985 = 0;
            as<UiMemCard>(self)->askedOnce = 0;
            sdata->firstFullCard_987 = 0xffffffffu;
        }
    }
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1a1318, 0x1a1368u, 0x1a1384u, 0x1a13a0u, 0x1a13b8u, 0x1a13c8u, 0x1a13dcu, 0x1a13e8u, 0x1a13f8u, 0x1a1408u, 0x1a1414u, 0x1a1428u, 0x1a1460u, 0x1a1480u, 0x1a14a4u, 0x1a14bcu, 0x1a1564u, 0x1a1570u, 0x1a1580u, 0x1a1598u, 0x1a15b4u, 0x1a15ccu, 0x1a15e4u, 0x1a1628u, 0x1a1640u, 0x1a1658u, 0x1a1680u, 0x1a1690u, 0x1a16b8u, 0x1a16d0u, 0x1a16e8u, 0x1a1710u, 0x1a1720u);
TMB_WAITS(0x1a1318);

// bool UiMemCard::saveGlobalData(void): the "now saving data" screen, then the global data packed and saved. The
// five line pointers of 0x4f0ff8 ("NOW SAVING DATA", "TO MEMORY CARD(8MB)(FOR PLAYSTATION*2)", the "IN MEMORY CARD"
// line, "DO NOT REMOVE ...", "TURN OFF, OR RESET THE PLAYSTATION*2") copied to sp; +0x140 cleared; the third line
// filled: sprintf(line, "IN %s" (0x4fb460), the slot's name +0x148); the prompt (+0x168) emptied; the lines printed
// centred at x << 4, (y + line * height) << 4 (+0x128, +0x12c, +0x11c; line 0 textSize(this, true, false, false),
// the rest textSize(this, true, false, true)). The countdown +0xc0 counted up; below 5 -> 0. Then startInterupt and
// doStandardAccessChecks(this, 0) (failing -> 0); +0xc0 = -1, shell + 0x1a188 = 0, and the TmGlobalMemCardData built
// at sp + 0x20 (bit fields over the doublewords +0x0, +0x8, +0x40; s = shell):
//   +0x8: bits 0-1, 39-40, 41-42, 43-44 uiControls[0..3] & 3; bits 2-13 and 14-25 first uiMusicVolume and
//   uiSFXVolume (& 0xfff), then overwritten by s + 0x1a170 and s + 0x1a16c (& 0xfff); bit 26 game + 0x1ae668 & 1;
//   bits 32-33 uiDifficulty & 3; bits 27-31 bit i = s + 0x1a178[i] & 1 (i < 4).
//   +0x10 (word) the float s + 0x1a174. +0x0: bits 2-17 the larger of +0xec and s + 0x19e3c (& 0xffff).
//   +0x40: bits 32..36 for the buttons 0x40, 0x160, 0x180, 0x1c0, 0x1e0: the last of the 16 entries s + 0x1a2c8
//   holding it (0 if none) picks s + 0x1a18c[entry]; the bit is set when that word is 0; bits 37-59 bit i = s +
//   0x1a1cc[i] & 1 (i < 23).
//   +0x14, +0x24, +0x34: 14 bytes each, the low bytes of the words s + 0x1a220, s + 0x1a258, s + 0x1a290 (step 4).
// TwistedMemoryCard::saveGlobalData(card, &data, true, true): 1 -> disableInterupt, +0xc8 = 1, return 1; else the
// state (+0x0) = 2, return 0. s0 the line, then &data; s1 the line pointer; s2 this; t6 / t5 the shell.
TMB_ROUTINE(0x1a04d0, "saveGlobalData__9UiMemCard", calls, none)
{
    uint32_t textY;
    uint32_t a1Value38;
    uint32_t line4Text;
    uint64_t a3Value;
    uint32_t enduranceBest;
    uint32_t v0Value22;
    uint64_t v0Value23;
    uint32_t v0Value24;
    uint64_t v0Value28;
    uint32_t v0Value29;
    uint64_t v0Value33;
    uint32_t v0Value34;
    uint64_t v0Value38;
    uint32_t v0Value39;
    uint64_t v0Value43;
    uint32_t v0Value44;
    uint32_t v1Value;
    uint32_t v1Value26;
    uint32_t v1Value30;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSaveGlobalData = 0x18c038, kTextSize = 0x19f118, kStartInterupt = 0x19f8c8, kDisableInterupt = 0x19f960, kDoStandardAccessChecks = 0x1a39e8, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kSprintf = 0x21d6f0, kNamed = 0x1a0534, kTitleSized = 0x1a0558, kLineSized = 0x1a0570, kCursorSet = 0x1a0598, kLinePrinted = 0x1a05a8, kInterruptStarted = 0x1a05d0, kChecked = 0x1a05dc, kSaved = 0x1a0b8c, kInterruptDisabled = 0x1a0bb0, kLine = 0x1a0540, kFindButton40 = 0x1a07b8, kFindButton160 = 0x1a0830, kFindButton180 = 0x1a08a8, kFindButton1c0 = 0x1a0920, kFindButton1e0 = 0x1a0998, kCopyBytes = 0x1a0a10, kPackBits27 = 0x1a0a90, kPackBits37 = 0x1a0b28
    };
    uint32_t linePointer = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xb0, {{s2, 0x90}, {s1, 0x80}, {s0, 0x70}, {ra, 0xa0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNamed:
        goto named;
    case kLine:
        goto line;
    case kTitleSized:
        goto titleSized;
    case kLineSized:
        goto lineSized;
    case kCursorSet:
        goto cursorSet;
    case kLinePrinted:
        goto linePrinted;
    case kInterruptStarted:
        goto interruptStarted;
    case kChecked:
        goto checked;
    case kFindButton40:
        goto findButton40;
    case kFindButton160:
        goto findButton160;
    case kFindButton180:
        goto findButton180;
    case kFindButton1c0:
        goto findButton1c0;
    case kFindButton1e0:
        goto findButton1e0;
    case kCopyBytes:
        goto copyBytes;
    case kPackBits27:
        goto packBits27;
    case kPackBits37:
        goto packBits37;
    case kSaved:
        goto saved;
    case kInterruptDisabled:
        goto interruptDisabled;
    default:
        return;
    }
    call.open64(0xb0, {{s2, 0x90}, {s1, 0x80}, {s0, 0x70}, {ra, 0xa0}});
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t s2Value = a0Value;
            self = static_cast<uint32_t>(s2Value);
            call.leave(v0, 0x4f0000);
            call.leave(a2, 0x4f0ff8u);
            call.leave(s0, 0);
            call.leave64(s2, s2Value);
        }
    }
    {
        const uint64_t v1Value31 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t v1Value32 = tmb::decomp::lifted::ldr(call, call.reg(a2), v1Value31);
        const uint64_t a0Value34 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t a0Value35 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), a0Value34);
        line4Text = call.read<uint32_t>(call.reg(a2) + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, linesDword0End)), v1Value32);
        tmb::decomp::lifted::sdr(call, call.sp(), v1Value32);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, linesDword1End)), a0Value35);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, line2Text)), a0Value35);
        call.leave64(v1, v1Value32);
    }
    {
        as<UiMemCardSaveGlobalDataFrame>(call.sp())->line4Text = line4Text;
        as<UiMemCard>(self)->backPressed = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        const uint32_t a2Value = self + 0x148;
        const uint32_t line2Text2 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->line2Text;
        call.leave(a0, line2Text2);
        call.leave(a1, 0x4fb460u);
        call.leave(a2, a2Value);
    }
    if (call.callGuest(8, kSprintf, kNamed)) return;
named:
    as<UiMemCard>(self)->promptText = 0;
    call.move(s1, sp);
    linePointer = call.reg(s1);
    while (true)
    {
line:
        call.move(a0, s2);
        if (call.reg64(s0) == 0)
        {
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 0);
            if (call.callGuest(8, kTextSize, kTitleSized)) return;
        titleSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        else
        {
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 1);
            if (call.callGuest(8, kTextSize, kLineSized)) return;
        lineSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        call.leave(a0, 0);
        textY = as<UiMemCard>(self)->textY;
        call.leave(a2, textY);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
        {
            const uint32_t textX = as<UiMemCard>(self)->textX;
            const uint32_t s0Value = call.reg(s0) + 1;
            const uint32_t a1Value = textX << 4;
            const uint32_t a2Value2 = textY + call.reg(v0);
            const uint32_t a2Value3 = a2Value2 << 4;
            call.leave(a1, a1Value);
            call.leave(a2, a2Value3);
            call.leave(s0, s0Value);
        }
        if (call.callGuest(8, kFontSetCursorAtSubPixel, kCursorSet)) return;
    cursorSet:
        call.leave(a1, call.read<uint32_t>(linePointer));
        call.leave(a0, 0);
        call.leave(s1, linePointer + 4);
        linePointer = call.reg(s1);
        if (call.callGuest(8, kFontSpritePrintCentered, kLinePrinted)) return;
    linePrinted:
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 5);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kLine)) return;
    }
    {
        const uint32_t stepCounter = as<UiMemCard>(self)->stepCounter;
        const uint32_t stepCounter2 = stepCounter + 1;
        v1Value = static_cast<int64_t>(wide(stepCounter2)) < 5;
        as<UiMemCard>(self)->stepCounter = stepCounter2;
        call.leave(v0, stepCounter2);
        call.leave(v1, v1Value);
    }
    if (wide(v1Value) == 0)
    {
        call.move(a0, s2);
        if (call.callGuest(8, kStartInterupt, kInterruptStarted)) return;
    interruptStarted:
        call.move(a0, s2);
        call.leave(a1, 0);
        if (call.callGuest(8, kDoStandardAccessChecks, kChecked)) return;
    checked:
        call.leave(t6, sdata->shell);
        if (call.reg64(v0) == 0)
            goto returnZero;
        {
            const uint64_t t0Value = 0x10000ull | 0x8000ull;
            const uint32_t t0Value2 = call.reg(t6) + static_cast<uint32_t>(t0Value);
            // type: t0Value2 ShellInfo 0x18000
            as<UiMemCard>(self)->stepCounter = 0xffffffffu;
            fieldAt<&ShellInfo::unlockPending>(t0Value2 + 0x2188) = 0;
            // uiControls;
            const uint64_t globalWord8 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8;
            const uint64_t t1Value = 0xfffffffffffffe7full << 16;
            const uint64_t t1Value2 = t1Value | 0xffffull;
            const uint64_t t1Value3 = t1Value2 << 16;
            const uint64_t t1Value4 = t1Value3 | 0xffffull;
            const uint64_t uiControls2 = element<&GameData::uiControls>(0x480000u + 0x6b60);
            // uiControls;
            const uint64_t t2Value = 0xfffffffffffff9ffull << 16;
            const uint64_t t2Value2 = t2Value | 0xffffull;
            const uint64_t t2Value3 = t2Value2 << 16;
            const uint64_t t2Value4 = t2Value3 | 0xffffull;
            const uint64_t uiControls3 = element<&GameData::uiControls>(sym::uiControls.address + 0x4);
            const uint64_t v0Value2 = globalWord8 & 0xfffffffffffffffcull;
            const uint64_t a1Value2 = uiControls2 & 0x3ull;
            const uint64_t uiControls4 = element<&GameData::uiControls>(sym::uiControls.address + 0x8);
            const uint64_t v0Value3 = v0Value2 | a1Value2;
            const uint64_t v1Value2 = uiControls3 & 0x3ull;
            const uint64_t v0Value4 = v0Value3 & t1Value4;
            const uint64_t v1Value3 = v1Value2 << 39;
            const uint64_t v0Value5 = v0Value4 | v1Value3;
            const uint64_t a0Value2 = uiControls4 & 0x3ull;
            const uint64_t uiControls5 = element<&GameData::uiControls>(sym::uiControls.address + 0xc);
            const uint64_t v0Value6 = v0Value5 & t2Value4;
            const uint64_t a0Value3 = a0Value2 << 41;
            const uint64_t t3Value = 0xffffffffffffe7ffull << 16;
            const uint64_t t3Value2 = t3Value | 0xffffull;
            const uint64_t t3Value3 = t3Value2 << 16;
            const uint64_t t3Value4 = t3Value3 | 0xffffull;
            const uint64_t v0Value7 = v0Value6 | a0Value3;
            const uint32_t uiMusicVolume = sdata->uiMusicVolume;
            const uint64_t v1Value4 = uiControls5 & 0x3ull;
            const uint64_t v0Value8 = v0Value7 & t3Value4;
            const uint64_t v1Value5 = v1Value4 << 43;
            const uint64_t v0Value9 = v0Value8 | v1Value5;
            const uint64_t a1Value3 = wide(uiMusicVolume) & 0xfffull;
            const uint32_t uiSFXVolume = sdata->uiSFXVolume;
            const uint64_t a1Value4 = a1Value3 << 2;
            const uint64_t v0Value10 = v0Value9 & 0xffffffffffffc003ull;
            const uint64_t t2Value5 = 0xfffffffffc000000ull | 0x3fffull;
            const uint64_t v0Value11 = v0Value10 | a1Value4;
            const uint64_t a0Value4 = wide(uiSFXVolume) & 0xfffull;
            const uint64_t a0Value5 = a0Value4 << 14;
            const uint64_t v0Value12 = v0Value11 & t2Value5;
            const uint64_t globalWord85 = v0Value12 | a0Value5;
            const uint32_t game = sdata->game;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord85;
            const uint64_t v1Value6 = 0x1a0000ull | 0x8000ull;
            const uint64_t a2Value4 = 0xfffffffffbff0000ull | 0xffffull;
            const uint32_t a1Value5 = game + static_cast<uint32_t>(v1Value6);
            // type: a1Value5 TheGame 0x1a8000
            const uint64_t uiDifficulty = sdata->uiDifficulty;
            const uint32_t mono = fieldAt<&TheGame::mono>(a1Value5 + 0x6668);
            const uint64_t v0Value14 = globalWord85 & a2Value4;
            const uint64_t a2Value5 = 0xfffffffffffffffcull << 16;
            const uint64_t a2Value6 = a2Value5 | 0xffffull;
            const uint64_t a2Value7 = a2Value6 << 16;
            const uint64_t a2Value8 = a2Value7 | 0xffffull;
            const uint64_t a0Value6 = uiDifficulty & 0x3ull;
            const uint64_t v1Value7 = wide(mono) & 0x1ull;
            const uint64_t a0Value7 = a0Value6 << 32;
            const uint64_t v1Value8 = v1Value7 << 26;
            const uint32_t enduranceLevel = as<UiMemCard>(self)->enduranceLevel;
            const uint64_t v0Value15 = v0Value14 | v1Value8;
            const uint64_t globalWord02 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord0;
            const uint64_t v0Value16 = v0Value15 & a2Value8;
            const uint64_t globalWord86 = v0Value16 | a0Value7;
            const uint64_t v1Value9 = 0x10000ull | 0xa2c8ull;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord86;
            const uint32_t t3Value5 = call.reg(t6) + static_cast<uint32_t>(v1Value9);
            // type: t3Value5 ShellInfo 0x1a2c8
            const uint64_t v0Value18 = globalWord86 & 0xffffffffffffc003ull;
            const uint64_t a2Value9 = 0xfffffffffffc0000ull | 0x3ull;
            const uint32_t musicVolume = fieldAt<&ShellInfo::musicVolume>(t0Value2 + 0x2170);
            a3Value = globalWord02 & a2Value9;
            f[0] = fieldAt<&ShellInfo::brightness>(t0Value2 + 0x2174);
            const uint64_t t6Value = call.reg64(t6);
            const uint64_t a0Value8 = wide(musicVolume) & 0xfffull;
            const uint64_t globalWord40 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40;
            const uint64_t a0Value9 = a0Value8 << 2;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalFloat10 = f[0];
            const uint64_t globalWord87 = v0Value18 | a0Value9;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord87;
            const uint64_t v0Value20 = globalWord87 & t2Value5;
            const uint32_t t7Value = call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, storyMovie1Mask);
            const uint32_t sfxVolume = fieldAt<&ShellInfo::sfxVolume>(t0Value2 + 0x216c);
            const uint32_t t2Value6 = call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, storyMovie2Mask);
            const uint32_t a2Value10 = call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, storyMovie3Mask);
            const uint32_t s0Value2 = call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, globalWord0);
            const uint64_t v1Value10 = wide(sfxVolume) & 0xfffull;
            const uint64_t v1Value11 = v1Value10 << 14;
            const uint64_t globalWord88 = v0Value20 | v1Value11;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord88;
            enduranceBest = fieldAt<&ShellInfo::enduranceBest>(t0Value2 + 0x1e3c);
            v0Value22 = static_cast<int64_t>(wide(enduranceLevel)) < static_cast<int64_t>(wide(enduranceBest));
            call.leave(v0, v0Value22);
            call.leave(v1, enduranceBest);
            call.leave(a0, 0);
            call.leave(a1, enduranceLevel);
            call.leave(a2, a2Value10);
            call.leave64(a3, a3Value);
            call.leave(t0, t0Value2);
            call.leave(t1, 0);
            call.leave(t2, t2Value6);
            call.leave(t3, t3Value5);
            call.leave64(t4, globalWord40);
            call.leave64(t5, t6Value);
            call.leave(t7, t7Value);
            call.leave(s0, s0Value2);
        }
        if (wide(v0Value22) != 0)
            call.leave64(a1, wide(enduranceBest));
        {
            const uint64_t a1Value6 = call.reg64(a1) & 0xffffull;
            const uint64_t a1Value7 = a1Value6 << 2;
            const uint64_t globalWord03 = a3Value | a1Value7;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord0 = globalWord03;
            call.leave64(a1, a1Value7);
            call.leave64(a3, globalWord03);
        }
        while (true)
        {
    findButton40:
            {
                const uint32_t carSelectId = element<&ShellInfo::carSelectId>(call.reg(t3));
                const uint32_t t3Value6 = call.reg(t3) + 4;
                v0Value23 = wide(carSelectId) ^ 0x40ull;
                call.leave64(v0, v0Value23);
                call.leave(t3, t3Value6);
            }
            if (v0Value23 == 0)
                call.leave64(a0, call.reg64(t1));
            {
                const uint32_t t1Value5 = call.reg(t1) + 1;
                v0Value24 = static_cast<int64_t>(wide(t1Value5)) < 16;
                call.leave(v0, v0Value24);
                call.leave(t1, t1Value5);
            }
            if (wide(v0Value24) == 0)
                break;
            if (call.checkpoint(32, kFindButton40)) return;
        }
        {
            const uint32_t a0Value10 = call.reg(a0) << 2;
            const uint64_t v0Value25 = 0x10000ull | 0xa18cull;
            const uint64_t a1Value8 = 0xfffffffffffffffeull << 16;
            const uint64_t a1Value9 = a1Value8 | 0xffffull;
            const uint64_t a1Value10 = a1Value9 << 16;
            const uint64_t a1Value11 = a1Value10 | 0xffffull;
            const uint32_t v0Value26 = call.reg(t6) + static_cast<uint32_t>(v0Value25);
            // type: v0Value26 ShellInfo 0x1a18c
            const uint64_t a1Value12 = call.reg64(t4) & a1Value11;
            const uint32_t v0Value27 = v0Value26 + a0Value10;
            const uint32_t carLocked = element<&ShellInfo::carLocked>(v0Value27);
            const uint64_t v1Value12 = 0x10000ull | 0xa2c8ull;
            const uint32_t a3Value3 = call.reg(t5) + static_cast<uint32_t>(v1Value12);
            // type: a3Value3 ShellInfo 0x1a2c8
            const uint32_t a0Value11 = wide(carLocked) < 0x1ull;
            const uint64_t a0Value12 = wide(a0Value11) << 32;
            const uint64_t globalWord405 = a1Value12 | a0Value12;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord405;
            call.leave(v1, 0);
            call.leave64(a0, a0Value12);
            call.leave64(a1, globalWord405);
            call.leave(a3, a3Value3);
            call.leave(t0, 0);
            call.leave64(t4, globalWord405);
        }
        while (true)
        {
    findButton160:
            {
                const uint32_t carSelectId2 = element<&ShellInfo::carSelectId>(call.reg(a3));
                const uint32_t a3Value4 = call.reg(a3) + 4;
                v0Value28 = wide(carSelectId2) ^ 0x160ull;
                call.leave64(v0, v0Value28);
                call.leave(a3, a3Value4);
            }
            if (v0Value28 == 0)
                call.leave64(t0, call.reg64(v1));
            {
                const uint32_t v1Value13 = call.reg(v1) + 1;
                v0Value29 = static_cast<int64_t>(wide(v1Value13)) < 16;
                call.leave(v0, v0Value29);
                call.leave(v1, v1Value13);
            }
            if (wide(v0Value29) == 0)
                break;
            if (call.checkpoint(32, kFindButton160)) return;
        }
        {
            const uint32_t a0Value13 = call.reg(t0) << 2;
            const uint64_t v0Value30 = 0x10000ull | 0xa18cull;
            const uint64_t a1Value14 = 0xfffffffffffffffdull << 16;
            const uint64_t a1Value15 = a1Value14 | 0xffffull;
            const uint64_t a1Value16 = a1Value15 << 16;
            const uint64_t a1Value17 = a1Value16 | 0xffffull;
            const uint32_t v0Value31 = call.reg(t5) + static_cast<uint32_t>(v0Value30);
            // type: v0Value31 ShellInfo 0x1a18c
            const uint64_t a1Value18 = call.reg64(t4) & a1Value17;
            const uint32_t v0Value32 = v0Value31 + a0Value13;
            const uint32_t carLocked2 = element<&ShellInfo::carLocked>(v0Value32);
            const uint64_t v1Value14 = 0x10000ull | 0xa2c8ull;
            const uint32_t a3Value5 = call.reg(t5) + static_cast<uint32_t>(v1Value14);
            // type: a3Value5 ShellInfo 0x1a2c8
            const uint32_t a0Value14 = wide(carLocked2) < 0x1ull;
            const uint64_t a0Value15 = wide(a0Value14) << 33;
            const uint64_t globalWord406 = a1Value18 | a0Value15;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord406;
            call.leave(v1, 0);
            call.leave64(a0, a0Value15);
            call.leave64(a1, globalWord406);
            call.leave(a3, a3Value5);
            call.leave(t0, 0);
            call.leave64(t4, globalWord406);
        }
        while (true)
        {
    findButton180:
            {
                const uint32_t carSelectId3 = element<&ShellInfo::carSelectId>(call.reg(a3));
                const uint32_t a3Value6 = call.reg(a3) + 4;
                v0Value33 = wide(carSelectId3) ^ 0x180ull;
                call.leave64(v0, v0Value33);
                call.leave(a3, a3Value6);
            }
            if (v0Value33 == 0)
                call.leave64(t0, call.reg64(v1));
            {
                const uint32_t v1Value15 = call.reg(v1) + 1;
                v0Value34 = static_cast<int64_t>(wide(v1Value15)) < 16;
                call.leave(v0, v0Value34);
                call.leave(v1, v1Value15);
            }
            if (wide(v0Value34) == 0)
                break;
            if (call.checkpoint(32, kFindButton180)) return;
        }
        {
            const uint32_t a0Value16 = call.reg(t0) << 2;
            const uint64_t v0Value35 = 0x10000ull | 0xa18cull;
            const uint64_t a1Value20 = 0xfffffffffffffffbull << 16;
            const uint64_t a1Value21 = a1Value20 | 0xffffull;
            const uint64_t a1Value22 = a1Value21 << 16;
            const uint64_t a1Value23 = a1Value22 | 0xffffull;
            const uint32_t v0Value36 = call.reg(t5) + static_cast<uint32_t>(v0Value35);
            // type: v0Value36 ShellInfo 0x1a18c
            const uint64_t a1Value24 = call.reg64(t4) & a1Value23;
            const uint32_t v0Value37 = v0Value36 + a0Value16;
            const uint32_t carLocked3 = element<&ShellInfo::carLocked>(v0Value37);
            const uint64_t v1Value16 = 0x10000ull | 0xa2c8ull;
            const uint32_t a3Value7 = call.reg(t5) + static_cast<uint32_t>(v1Value16);
            // type: a3Value7 ShellInfo 0x1a2c8
            const uint32_t a0Value17 = wide(carLocked3) < 0x1ull;
            const uint64_t a0Value18 = wide(a0Value17) << 34;
            const uint64_t globalWord407 = a1Value24 | a0Value18;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord407;
            call.leave(v1, 0);
            call.leave64(a0, a0Value18);
            call.leave64(a1, globalWord407);
            call.leave(a3, a3Value7);
            call.leave(t0, 0);
            call.leave64(t4, globalWord407);
        }
        while (true)
        {
    findButton1c0:
            {
                const uint32_t carSelectId4 = element<&ShellInfo::carSelectId>(call.reg(a3));
                const uint32_t a3Value8 = call.reg(a3) + 4;
                v0Value38 = wide(carSelectId4) ^ 0x1c0ull;
                call.leave64(v0, v0Value38);
                call.leave(a3, a3Value8);
            }
            if (v0Value38 == 0)
                call.leave64(t0, call.reg64(v1));
            {
                const uint32_t v1Value17 = call.reg(v1) + 1;
                v0Value39 = static_cast<int64_t>(wide(v1Value17)) < 16;
                call.leave(v0, v0Value39);
                call.leave(v1, v1Value17);
            }
            if (wide(v0Value39) == 0)
                break;
            if (call.checkpoint(32, kFindButton1c0)) return;
        }
        {
            const uint32_t a0Value19 = call.reg(t0) << 2;
            const uint64_t v0Value40 = 0x10000ull | 0xa18cull;
            const uint64_t a1Value26 = 0xfffffffffffffff7ull << 16;
            const uint64_t a1Value27 = a1Value26 | 0xffffull;
            const uint64_t a1Value28 = a1Value27 << 16;
            const uint64_t a1Value29 = a1Value28 | 0xffffull;
            const uint32_t v0Value41 = call.reg(t5) + static_cast<uint32_t>(v0Value40);
            // type: v0Value41 ShellInfo 0x1a18c
            const uint64_t a1Value30 = call.reg64(t4) & a1Value29;
            const uint32_t v0Value42 = v0Value41 + a0Value19;
            const uint32_t carLocked4 = element<&ShellInfo::carLocked>(v0Value42);
            const uint64_t v1Value18 = 0x10000ull | 0xa2c8ull;
            const uint32_t t0Value3 = call.reg(t5) + static_cast<uint32_t>(v1Value18);
            // type: t0Value3 ShellInfo 0x1a2c8
            const uint32_t a0Value20 = wide(carLocked4) < 0x1ull;
            const uint64_t a0Value21 = wide(a0Value20) << 35;
            const uint64_t globalWord408 = a1Value30 | a0Value21;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord408;
            call.leave(v1, 0);
            call.leave64(a0, a0Value21);
            call.leave64(a1, globalWord408);
            call.leave(a3, 0);
            call.leave(t0, t0Value3);
            call.leave64(t4, globalWord408);
        }
        while (true)
        {
    findButton1e0:
            {
                const uint32_t carSelectId5 = element<&ShellInfo::carSelectId>(call.reg(t0));
                const uint32_t t0Value4 = call.reg(t0) + 4;
                v0Value43 = wide(carSelectId5) ^ 0x1e0ull;
                call.leave64(v0, v0Value43);
                call.leave(t0, t0Value4);
            }
            if (v0Value43 == 0)
                call.leave64(v1, call.reg64(a3));
            {
                const uint32_t a3Value9 = call.reg(a3) + 1;
                v0Value44 = static_cast<int64_t>(wide(a3Value9)) < 16;
                call.leave(v0, v0Value44);
                call.leave(a3, a3Value9);
            }
            if (wide(v0Value44) == 0)
                break;
            if (call.checkpoint(32, kFindButton1e0)) return;
        }
        {
            const uint32_t v1Value19 = call.reg(v1) << 2;
            const uint64_t v0Value45 = 0x10000ull | 0xa18cull;
            const uint64_t a1Value32 = 0xffffffffffffffefull << 16;
            const uint64_t a1Value33 = a1Value32 | 0xffffull;
            const uint64_t a1Value34 = a1Value33 << 16;
            const uint64_t a1Value35 = a1Value34 | 0xffffull;
            const uint32_t v0Value46 = call.reg(t5) + static_cast<uint32_t>(v0Value45);
            // type: v0Value46 ShellInfo 0x1a18c
            const uint64_t a1Value36 = call.reg64(t4) & a1Value35;
            const uint32_t v0Value47 = v0Value46 + v1Value19;
            const uint32_t carLocked5 = element<&ShellInfo::carLocked>(v0Value47);
            const uint64_t a0Value22 = 0x10000ull | 0xa290ull;
            const uint64_t t7Value2 = call.reg64(t7);
            const uint64_t a2Value11 = call.reg64(a2);
            const uint32_t v1Value20 = wide(carLocked5) < 0x1ull;
            const uint32_t a3Value10 = call.reg(t6) + static_cast<uint32_t>(a0Value22);
            const uint64_t v1Value21 = wide(v1Value20) << 36;
            const uint64_t globalWord409 = a1Value36 | v1Value21;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord409;
            call.leave(a3, a3Value10);
            call.leave(t0, 0);
            call.leave64(t1, a2Value11);
            call.leave64(t3, t7Value2);
        }
        while (true)
        {
    copyBytes:
            {
                const uint32_t v1Value22 = call.read<uint8_t>((call.reg(a3) - 0x70));
                const uint32_t v0Value48 = call.reg(t3) + call.reg(t0);
                const uint32_t a0Value23 = call.reg(t2) + call.reg(t0);
                const uint32_t a2Value12 = call.reg(t1) + call.reg(t0);
                call.write<uint8_t>(v0Value48, v1Value22);
                const uint32_t t0Value5 = call.reg(t0) + 1;
                a1Value38 = static_cast<int64_t>(wide(t0Value5)) < 14;
                const uint32_t v0Value49 = call.read<uint8_t>((call.reg(a3) - 0x38));
                call.write<uint8_t>(a0Value23, v0Value49);
                const uint32_t v1Value23 = call.read<uint8_t>(call.reg(a3));
                const uint32_t a3Value11 = call.reg(a3) + 4;
                call.write<uint8_t>(a2Value12, v1Value23);
                call.leave(v0, v0Value49);
                call.leave(v1, v1Value23);
                call.leave(a0, a0Value23);
                call.leave(a1, a1Value38);
                call.leave(a2, a2Value12);
                call.leave(a3, a3Value11);
                call.leave(t0, t0Value5);
            }
            if (wide(a1Value38) == 0)
                break;
            if (call.checkpoint(32, kCopyBytes)) return;
        }
        {
            const uint64_t globalWord82 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8;
            const uint64_t a0Value24 = 0xffffffffffffffffull << 16;
            const uint64_t a0Value25 = a0Value24 | 0x7ffull;
            const uint64_t a0Value26 = a0Value25 << 16;
            const uint64_t a0Value27 = a0Value26 | 0xffffull;
            const uint64_t globalWord402 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40;
            const uint64_t globalWord89 = globalWord82 & a0Value27;
            const uint64_t v1Value24 = 0x10000ull | 0xa178ull;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord89;
            const uint32_t a1Value39 = call.reg(t6) + static_cast<uint32_t>(v1Value24);
            // type: a1Value39 ShellInfo 0x1a178
            const uint64_t a2Value13 = 0xffffffffffffffffull << 16;
            const uint64_t a2Value14 = a2Value13 | 0x7ffull;
            const uint64_t a2Value15 = a2Value14 << 16;
            const uint64_t a2Value16 = a2Value15 | 0xffffull;
            call.leave(a1, a1Value39);
            call.leave64(a2, a2Value16);
            call.leave(t0, 0);
            call.leave64(t4, globalWord402);
        }
        while (true)
        {
    packBits27:
            {
                const uint32_t vibration = element<&ShellInfo::vibration>(call.reg(a1));
                const uint64_t globalWord83 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8;
                const uint32_t a1Value40 = call.reg(a1) + 4;
                const uint64_t v0Value51 = wide(vibration) & 0x1ull;
                const uint64_t v1Value25 = globalWord83 >> 27;
                const uint32_t v0Value52 = static_cast<uint32_t>(v0Value51) << (call.reg(t0) & 31u);
                const uint64_t v0Value53 = wide(v0Value52) | v1Value25;
                const uint64_t a0Value28 = globalWord83 & call.reg64(a2);
                const uint64_t v0Value54 = v0Value53 & 0x1full;
                const uint32_t t0Value6 = call.reg(t0) + 1;
                const uint64_t v0Value55 = v0Value54 << 27;
                v1Value26 = static_cast<int64_t>(wide(t0Value6)) < 4;
                const uint64_t globalWord84 = a0Value28 | v0Value55;
                as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord84;
                call.leave64(v0, v0Value55);
                call.leave(v1, v1Value26);
                call.leave64(a0, globalWord84);
                call.leave(a1, a1Value40);
                call.leave(t0, t0Value6);
            }
            if (wide(v1Value26) == 0)
                break;
            if (call.checkpoint(32, kPackBits27)) return;
        }
        {
            const uint64_t v0Value56 = 0xfffffffff0000000ull | 0x1full;
            const uint64_t v0Value57 = v0Value56 << 16;
            const uint64_t v0Value58 = v0Value57 | 0xffffull;
            const uint64_t v0Value59 = v0Value58 << 16;
            const uint64_t v0Value60 = v0Value59 | 0xffffull;
            const uint64_t globalWord4010 = call.reg64(t4) & v0Value60;
            const uint64_t v1Value27 = 0x10000ull | 0xa1ccull;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord4010;
            const uint32_t a1Value41 = call.reg(t6) + static_cast<uint32_t>(v1Value27);
            // type: a1Value41 ShellInfo 0x1a1cc
            const uint64_t a2Value17 = 0x7f0000ull | 0xffffull;
            const uint64_t t1Value6 = 0x7f0000ull | 0xffffull;
            const uint64_t a3Value12 = 0xfffffffff0000000ull | 0x1full;
            const uint64_t a3Value13 = a3Value12 << 16;
            const uint64_t a3Value14 = a3Value13 | 0xffffull;
            const uint64_t a3Value15 = a3Value14 << 16;
            const uint64_t a3Value16 = a3Value15 | 0xffffull;
            call.leave(a1, a1Value41);
            call.leave64(a2, a2Value17);
            call.leave64(a3, a3Value16);
            call.leave(t0, 0);
            call.leave64(t1, t1Value6);
        }
        while (true)
        {
    packBits37:
            {
                const uint64_t globalWord403 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40;
                const uint32_t levelLocked = element<&ShellInfo::levelLocked>(call.reg(a1));
                const uint64_t v0Value62 = globalWord403 >> 37;
                const uint32_t a1Value42 = call.reg(a1) + 4;
                const uint64_t v1Value28 = wide(levelLocked) & 0x1ull;
                const uint64_t v0Value63 = v0Value62 & call.reg64(a2);
                const uint32_t v1Value29 = static_cast<uint32_t>(v1Value28) << (call.reg(t0) & 31u);
                const uint64_t a0Value30 = globalWord403 & call.reg64(a3);
                const uint64_t v0Value64 = v0Value63 | wide(v1Value29);
                const uint32_t t0Value7 = call.reg(t0) + 1;
                const uint64_t v0Value65 = v0Value64 << 32;
                v1Value30 = static_cast<int64_t>(wide(t0Value7)) < 23;
                const uint64_t v0Value66 = v0Value65 >> 32;
                const uint64_t v0Value67 = v0Value66 & call.reg64(t1);
                const uint64_t v0Value68 = v0Value67 << 37;
                const uint64_t globalWord404 = a0Value30 | v0Value68;
                as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord404;
                call.leave64(v0, v0Value68);
                call.leave(v1, v1Value30);
                call.leave64(a0, globalWord404);
                call.leave(a1, a1Value42);
                call.leave(t0, t0Value7);
            }
            if (wide(v1Value30) == 0)
                break;
            if (call.checkpoint(32, kPackBits37)) return;
        }
        {
            const uint64_t s0Value3 = call.reg64(s0);
            const uint64_t a0Value32 = 0x10000ull | 0x9e48ull;
            const uint32_t a0Value33 = call.reg(t6) + static_cast<uint32_t>(a0Value32);
            call.leave(a0, a0Value33);
            call.leave64(a1, s0Value3);
            call.leave(a2, 1);
            call.leave(a3, 1);
        }
        if (call.callGuest(8, kSaveGlobalData, kSaved)) return;
    saved:
        call.move(s0, v0);
        call.leave(v0, 1);
        call.leave(v1, 2);
        if (call.reg64(s0) != 1ull)
        {
            call.leave(v0, 0);
            as<UiMemCard>(self)->state = 2u;
            goto done;
        }
        call.move(a0, s2);
        if (call.callGuest(8, kDisableInterupt, kInterruptDisabled)) return;
    interruptDisabled:
        as<UiMemCard>(self)->result = call.reg(s0);
        call.leave(v0, 1);
        goto done;
    }
returnZero:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1a04d0, 0x1a0534u, 0x1a0540u, 0x1a0558u, 0x1a0570u, 0x1a0598u, 0x1a05a8u, 0x1a05d0u, 0x1a05dcu, 0x1a07b8u, 0x1a0830u, 0x1a08a8u, 0x1a0920u, 0x1a0998u, 0x1a0a10u, 0x1a0a90u, 0x1a0b28u, 0x1a0b8cu, 0x1a0bb0u);
TMB_WAITS(0x1a04d0);

// bool UiMemCard::loadGlobalData(void): the "now loading" screen, then the global data loaded and applied. Line lists
// copied to sp ("" (the title), "FROM MEMORY CARD(8MB)(FOR PLAYSTATION*2)", the "IN MEMORY CARD" line, "DO NOT REMOVE
// ...", "TURN OFF, OR RESET ..." from 0x4f1040) and sp + 0x20 ("TWISTED METAL GAME SETTINGS DO NOT EXIST", "ON MEMORY
// CARD...", the "IN MEMORY CARD" line, "PRESS THE X BUTTON TO TRY AGAIN", "OR PRESS THE TRIANGLE BUTTON TO CANCEL"
// from 0x4f10d0), the titles of 0x4fb470 ("NOW LOADING GAME SETTINGS", "NOW LOADING GAME DATA") at sp + 0x40.
// settingsFirst (s3): the handlers are selectPort (entry 0: +0xa -1, +0xc 0x1a19f0) then this routine (entry 1: +0x12
// -1, +0x14 0x1a0bd8). Both "IN MEMORY CARD" lines filled (sprintf(.., "IN %s" (0x4fb460), the slot's name +0x148));
// the prompt (+0x168) emptied; the title: with +0x100 set titles[!settingsFirst], else titles[0].
// doStandardAccessChecks(this, 0) failing, or the card's +0x40 set: +0xf4 = 0, return 0. The first time (+0xf4 and
// noSettingsFound clear): +0xf4 = 1, and when the card has no global data (TwistedMemoryCard::doesGlobalDataExist):
// settingsFirst -> noSettingsFound = 1, else return 1.
// noSettingsFound: the five "do not exist" lines printed (line 0 textSize(this, true, false, false), the rest
// textSize(this, true, false, true); centred at x << 4, (y + line * height) << 4); once +0x144 is set: +0xd8 not -1
// -> the selection (+0xa8) = +0xd8, +0xd0 = 0; +0xf0 = 0, noSettingsFound = 0; return 0.
// Else +0x130 = 1, the loading lines printed; the countdown +0xc0 counted up: below 20 it waits (0) unless entry 1 is
// the plain function 0x1a24f0 and the count is 15 or more. Then +0xc0 = -1 and TwistedMemoryCard::loadGlobalData(card,
// &data (sp + 0x50)): 0 -> +0xf4 = 0, the state (+0x0) = 1, return 0. Else, with the layout saveGlobalData writes (s =
// shell): data bit 0 (settings): unless +0x100: game + 0x1ae654 = bits 32-33 of +0x8, game + 0x1ae658..+0x1ae664 =
// bits 0-1, 39-40, 41-42, 43-44; then game + 0x1ae668 = bit 26, s + 0x1a16c = bits 14-25, s + 0x1a174 = the float
// +0x10, s + 0x1a170 = bits 2-13, s + 0x1a178[i] = bit 27 + i (i < 4). Data bit 1: the 14 bytes at +0x14, +0x24, +0x34
// back to the words s + 0x1a220, s + 0x1a258, s + 0x1a290; for each of the buttons 0x40, 0x160, 0x180, 0x1c0, 0x1e0
// whose bit (32..36 of +0x40) is set, every entry j (15 down to 0) of s + 0x1a2c8 holding it clears s + 0x1a18c[j],
// and s + 0x1a220[j] when it is 1; s + 0x1a1cc[i] = bit 37 + i of +0x40 (i < 23); s + 0x19e3c = bits 2-17 of +0x0.
// Then reset(this, true), +0xc8 = 1, return 1. s0 the line / the bit; s1 the line pointer / the slot's name; s2 this.
TMB_ROUTINE(0x1a0bd8, "loadGlobalData__9UiMemCard", calls, none)
{
    uint64_t memCardUi2;
    uint32_t loadingGame;
    uint32_t shell3;
    uint32_t textY;
    uint32_t selectPressed;
    uint32_t portSelection;
    uint32_t textY2;
    uint64_t index;
    uint32_t loadingGame2;
    uint32_t game;
    uint32_t carSelectId;
    uint32_t storyMovie1State;
    uint32_t carSelectId2;
    uint32_t storyMovie1State2;
    uint32_t carSelectId3;
    uint32_t storyMovie1State3;
    uint32_t carSelectId4;
    uint32_t storyMovie1State4;
    uint32_t carSelectId5;
    uint32_t storyMovie1State5;
    uint32_t a2Value5;
    uint32_t changed;
    uint32_t noSettingsLines;
    uint32_t v0Value3;
    uint64_t v0Value36;
    uint64_t v0Value40;
    uint64_t v0Value44;
    uint64_t v0Value48;
    uint64_t v0Value52;
    uint32_t v0Value55;
    uint32_t v1Value;
    uint32_t v1Value23;
    uint32_t v1Value9;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDoesGlobalDataExist = 0x18bef8, kLoadGlobalData = 0x18c4a8, kReset = 0x19e388, kTextSize = 0x19f118, kDoStandardAccessChecks = 0x1a39e8, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kSprintf = 0x21d6f0, kLoadingNamed = 0x1a0ccc, kMissingNamed = 0x1a0cdc, kChecked = 0x1a0d10, kGlobalChecked = 0x1a0d54, kMissingTitleSized = 0x1a0d98, kMissingLineSized = 0x1a0db0, kMissingCursor = 0x1a0dd8, kMissingPrinted = 0x1a0de8, kLoadingTitleSized = 0x1a0e48, kLoadingLineSized = 0x1a0e60, kLoadingCursor = 0x1a0e88, kLoadingPrinted = 0x1a0e98, kLoaded = 0x1a0f08, kReset2 = 0x1a12e8, kMissingLine = 0x1a0d80, kLoadingLine = 0x1a0e30, kUnpackBits27 = 0x1a1030, kCopyBytes = 0x1a1090, kClearButton40 = 0x1a10f0, kClearButton160 = 0x1a1148, kClearButton180 = 0x1a11a0, kClearButton1c0 = 0x1a11f8, kClearButton1e0 = 0x1a1250, kUnpackBits37 = 0x1a1288
    };
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xf0, {{s3, 0xd0}, {s2, 0xc0}, {ra, 0xe0}, {s1, 0xb0}, {s0, 0xa0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLoadingNamed:
        goto loadingNamed;
    case kMissingNamed:
        goto missingNamed;
    case kChecked:
        goto checked;
    case kGlobalChecked:
        goto globalChecked;
    case kMissingLine:
        goto missingLine;
    case kMissingTitleSized:
        goto missingTitleSized;
    case kMissingLineSized:
        goto missingLineSized;
    case kMissingCursor:
        goto missingCursor;
    case kMissingPrinted:
        goto missingPrinted;
    case kLoadingLine:
        goto loadingLine;
    case kLoadingTitleSized:
        goto loadingTitleSized;
    case kLoadingLineSized:
        goto loadingLineSized;
    case kLoadingCursor:
        goto loadingCursor;
    case kLoadingPrinted:
        goto loadingPrinted;
    case kLoaded:
        goto loaded;
    case kUnpackBits27:
        goto unpackBits27;
    case kCopyBytes:
        goto copyBytes;
    case kClearButton40:
        goto clearButton40;
    case kClearButton160:
        goto clearButton160;
    case kClearButton180:
        goto clearButton180;
    case kClearButton1c0:
        goto clearButton1c0;
    case kClearButton1e0:
        goto clearButton1e0;
    case kUnpackBits37:
        goto unpackBits37;
    case kReset2:
        goto reset2;
    default:
        return;
    }
    call.open64(0xf0, {{s3, 0xd0}, {s2, 0xc0}, {ra, 0xe0}, {s1, 0xb0}, {s0, 0xa0}});
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t memCardUi = static_cast<uint64_t>(static_cast<int16_t>(element<&ShellInfo::memCardUi>(static_cast<uint32_t>(a0Value)).steps[1].index));
            const uint64_t a1Value8 = memCardUi;
            const uint64_t s2Value2 = a0Value;
            self = static_cast<uint32_t>(s2Value2);
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f0000);
            call.leave64(a1, a1Value8);
            call.leave(t0, 0x4f1040u);
            call.leave64(s2, s2Value2);
        }
    }
    {
        const uint64_t a0Value14 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a0));
        const uint64_t a0Value15 = tmb::decomp::lifted::ldr(call, call.reg(t0), a0Value14);
        const uint64_t a2Value6 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2));
        const uint64_t a2Value7 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), a2Value6);
        const uint32_t noCardLines = element<&GameConst::noCardLines>(call.reg(t0) + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, linesDword0End)), a0Value15);
        tmb::decomp::lifted::sdr(call, call.sp(), a0Value15);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, linesDword1End)), a2Value7);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, line2Text)), a2Value7);
        as<UiMemCardLoadGlobalDataFrame>(call.sp())->line4Text = noCardLines;
        const uint32_t t0Value = call.reg(v1) + 0x10d0;
        const uint64_t v0Value59 = tmb::decomp::lifted::ldl(call, (t0Value + 7), call.reg64(v0));
        const uint64_t v0Value60 = tmb::decomp::lifted::ldr(call, t0Value, v0Value59);
        const uint64_t a2Value8 = tmb::decomp::lifted::ldl(call, (t0Value + 0xf), a2Value7);
        const uint64_t a2Value9 = tmb::decomp::lifted::ldr(call, (t0Value + 8), a2Value8);
        noSettingsLines = element<&GameConst::noSettingsLines>(t0Value + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLinesDword0End)), v0Value60);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLines)), v0Value60);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLinesDword1End)), a2Value9);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLine2Text)), a2Value9);
        call.leave64(a2, a2Value9);
        call.leave(a3, noSettingsLines);
    }
    {
        as<UiMemCardLoadGlobalDataFrame>(call.sp())->missingLine4Text = noSettingsLines;
        call.leave(v0, 0xffffffffu);
        call.leave(a0, 0x500000);
        call.leave(t0, 0x4fb470u);
    }
    {
        const uint64_t v1Value34 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(v1));
        const uint64_t v1Value35 = tmb::decomp::lifted::ldr(call, call.reg(t0), v1Value34);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, titleChoicesEnd)), v1Value35);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, titleChoices)), v1Value35);
        call.leave64(v1, v1Value35);
        call.leave(s3, 0);
    }
    if (call.reg64(a1) == call.reg64(v0))
    {
        {
            v1Value = element<&ShellInfo::memCardUi>(self).steps[1].func;
            call.leave(v0, 0x1a0bd8u);
            call.leave(v1, v1Value);
            call.leave(s0, 0x500000);
        }
        if (wide(v1Value) != 0x1a0bd8ull)
            goto notSettingsFirst2;
        memCardUi2 = static_cast<uint64_t>(static_cast<int16_t>(element<&ShellInfo::memCardUi>(self).steps[0].index));
        call.leave64(v0, memCardUi2);
        call.leave(s1, self + 0x148);
        if (memCardUi2 != call.reg64(a1))
            goto nameLines;
        {
            const uint32_t v1Value2 = element<&ShellInfo::memCardUi>(self).steps[0].func;
            const uint64_t v1Value3 = wide(v1Value2) ^ 0x1a19f0ull;
            const uint32_t s3Value = v1Value3 < 0x1ull;
            call.leave(v0, 0x1a19f0u);
            call.leave64(v1, v1Value3);
            call.leave(s3, s3Value);
        }
    }
    call.leave(s0, 0x500000);
notSettingsFirst2:
    call.leave(s1, self + 0x148);
nameLines:
    call.leave(s0, call.reg(s0) - 0x4ba0);
    call.leave(a0, as<UiMemCardLoadGlobalDataFrame>(call.sp())->line2Text);
    call.move(a1, s0);
    call.move(a2, s1);
    if (call.callGuest(8, kSprintf, kLoadingNamed)) return;
loadingNamed:
    call.leave(a0, as<UiMemCardLoadGlobalDataFrame>(call.sp())->missingLine2Text);
    call.move(a1, s0);
    call.move(a2, s1);
    if (call.callGuest(8, kSprintf, kMissingNamed)) return;
missingNamed:
    loadingGame = element<&ShellInfo::memCardUi>(self).loadingGame;
    call.leave(v1, loadingGame);
    call.leave(v0, 0);
    element<&ShellInfo::memCardUi>(self).promptText = 0;
    if (wide(loadingGame) != 0)
    {
        call.leave64(v0, call.reg64(s3) ^ 0x1ull);
    }
    {
        const uint32_t v0Value = call.reg(v0) << 2;
        const uint32_t v1Value4 = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, titleChoices);
        const uint32_t v1Value5 = v1Value4 + v0Value;
        const uint64_t s2Value = call.reg64(s2);
        const uint32_t titleText = call.read<uint32_t>(v1Value5);
        as<UiMemCardLoadGlobalDataFrame>(call.sp())->titleText = titleText;
        call.leave(v0, titleText);
        call.leave(v1, v1Value5);
        call.leave64(a0, s2Value);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kDoStandardAccessChecks, kChecked)) return;
checked:
    {
        const bool c = call.reg64(v0) == 0;
        shell3 = sdata->shell;
        call.leave(v0, shell3);
        if (!c)
        {
            {
                const uint64_t v1Value6 = 0x10000ull | 0x9e48ull;
                const uint32_t v1Value7 = shell3 + static_cast<uint32_t>(v1Value6);
                changed = element<&ShellInfo::memoryCard>(v1Value7).changed;
                call.leave(v1, v1Value7);
                call.leave(a0, changed);
            }
            if (wide(changed) == 0)
            {
                call.leave(v0, element<&ShellInfo::memCardUi>(self).firstLoadDone);
                goto firstTime;
            }
        }
    }
    as<UiMemCard>(self)->firstLoadDone = 0;
    goto returnZero;
firstTime:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->noSettingsFound_978);
        if (c)
            goto checkMissing;
    }
    {
        sdata->noSettingsFound_978 = 0;
        element<&ShellInfo::memCardUi>(self).firstLoadDone = 1u;
        const uint64_t v1Value8 = call.reg64(v1);
        call.leave64(a0, v1Value8);
        call.leave(s0, 1);
    }
    if (call.callGuest(8, kDoesGlobalDataExist, kGlobalChecked)) return;
globalChecked:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->noSettingsFound_978);
        if (!c)
        {
            if (call.reg64(s3) != 0)
            {
                sdata->noSettingsFound_978 = call.reg(s0);
            }
            else
            {
                call.leave(v0, 1);
                goto done;
            }
            call.leave(v0, sdata->noSettingsFound_978);
        }
    }
checkMissing:
    call.leave(s0, 0);
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLines));
        while (true)
        {
    missingLine:
            call.move(a0, s2);
            if (call.reg64(s0) == 0)
            {
                call.leave(a1, 1);
                call.leave(a2, 0);
                call.leave(a3, 0);
                if (call.callGuest(8, kTextSize, kMissingTitleSized)) return;
            missingTitleSized:
                call.leave(v0, as<UiMemCard>(self)->lineHeight);
            }
            else
            {
                call.leave(a1, 1);
                call.leave(a2, 0);
                call.leave(a3, 1);
                if (call.callGuest(8, kTextSize, kMissingLineSized)) return;
            missingLineSized:
                call.leave(v0, as<UiMemCard>(self)->lineHeight);
            }
            call.leave(a0, 0);
            textY = as<UiMemCard>(self)->textY;
            call.leave(a2, textY);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
            {
                const uint32_t textX = as<UiMemCard>(self)->textX;
                const uint32_t s0Value = call.reg(s0) + 1;
                const uint32_t a1Value = textX << 4;
                const uint32_t a2Value = textY + call.reg(v0);
                const uint32_t a2Value2 = a2Value << 4;
                call.leave(a1, a1Value);
                call.leave(a2, a2Value2);
                call.leave(s0, s0Value);
            }
            if (call.callGuest(8, kFontSetCursorAtSubPixel, kMissingCursor)) return;
        missingCursor:
            call.leave(a1, call.read<uint32_t>(call.reg(s1)));
            call.leave(a0, 0);
            call.leave(s1, call.reg(s1) + 4);
            if (call.callGuest(8, kFontSpritePrintCentered, kMissingPrinted)) return;
        missingPrinted:
            call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 5);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kMissingLine)) return;
        }
        selectPressed = as<UiMemCard>(self)->selectPressed;
        {
            const bool c = wide(selectPressed) == 0;
            call.leave(v0, 0xffffffff);
            if (c)
                goto returnZero;
        }
        portSelection = as<UiMemCard>(self)->portSelection;
        call.leave(v1, portSelection);
        if (wide(portSelection) == call.reg64(v0))
        {
            as<UiMemCard>(self)->askedOnce = 0;
        }
        else
        {
            as<UiMemCard>(self)->selection = portSelection;
            as<UiMemCard>(self)->cardsListed = 0;
            as<UiMemCard>(self)->askedOnce = 0;
        }
        sdata->noSettingsFound_978 = 0;
        goto returnZero;
    }
    {
        as<UiMemCard>(self)->inputBlocked = 1u;
        const uint64_t s1Value = call.reg64(sp);
        call.leave(v0, 1);
        call.leave64(s1, s1Value);
    }
    while (true)
    {
loadingLine:
        call.move(a0, s2);
        if (call.reg64(s0) == 0)
        {
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 0);
            if (call.callGuest(8, kTextSize, kLoadingTitleSized)) return;
        loadingTitleSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        else
        {
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 1);
            if (call.callGuest(8, kTextSize, kLoadingLineSized)) return;
        loadingLineSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        call.leave(a0, 0);
        textY2 = as<UiMemCard>(self)->textY;
        call.leave(a2, textY2);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
        {
            const uint32_t textX2 = as<UiMemCard>(self)->textX;
            const uint32_t s0Value2 = call.reg(s0) + 1;
            const uint32_t a1Value2 = textX2 << 4;
            const uint32_t a2Value3 = textY2 + call.reg(v0);
            const uint32_t a2Value4 = a2Value3 << 4;
            call.leave(a1, a1Value2);
            call.leave(a2, a2Value4);
            call.leave(s0, s0Value2);
        }
        if (call.callGuest(8, kFontSetCursorAtSubPixel, kLoadingCursor)) return;
    loadingCursor:
        call.leave(a1, call.read<uint32_t>(call.reg(s1)));
        call.leave(a0, 0);
        call.leave(s1, call.reg(s1) + 4);
        if (call.callGuest(8, kFontSpritePrintCentered, kLoadingPrinted)) return;
    loadingPrinted:
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 5);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kLoadingLine)) return;
    }
    {
        const uint32_t stepCounter = as<UiMemCard>(self)->stepCounter;
        const uint32_t stepCounter2 = stepCounter + 1;
        v0Value3 = static_cast<int64_t>(wide(stepCounter2)) < 20;
        as<UiMemCard>(self)->stepCounter = stepCounter2;
        call.leave(v0, v0Value3);
        call.leave(a0, stepCounter2);
    }
    if (wide(v0Value3) != 0)
    {
        index = static_cast<uint64_t>(static_cast<int16_t>(as<UiMemCard>(self)->steps[1].index));
        call.leave64(v1, index);
        {
            const bool c = index != 0xffffffffffffffffull;
            call.leave(v0, 0);
            if (c)
                goto done;
        }
        {
            v1Value9 = as<UiMemCard>(self)->steps[1].func;
            call.leave(v1, v1Value9);
        }
        {
            const bool c = wide(v1Value9) != 0x1a24f0ull;
            call.leave(v0, 0);
            if (c)
                goto done;
        }
        call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 15);
        {
            const bool c = call.reg64(v0) != 0;
            call.leave(v0, 0);
            if (c)
                goto done;
        }
    }
    {
        const uint32_t shell = sdata->shell;
        const uint64_t a0Value3 = 0x10000ull | 0x9e48ull;
        const uint32_t a0Value4 = shell + static_cast<uint32_t>(a0Value3);
        as<UiMemCard>(self)->stepCounter = 0xffffffffu;
        const uint32_t a1Value3 = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, globalWord0);
        call.leave(v0, shell);
        call.leave(v1, 0xffffffffu);
        call.leave(a0, a0Value4);
        call.leave(a1, a1Value3);
    }
    if (call.callGuest(8, kLoadGlobalData, kLoaded)) return;
loaded:
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord0);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 1);
        as<UiMemCard>(self)->firstLoadDone = 0;
        as<UiMemCard>(self)->state = 1u;
        goto returnZero;
    }
    call.leave64(v0, call.reg64(v1) & 0x1ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(v1) & 0x2ull);
        if (c)
            goto dataBit1;
    }
    loadingGame2 = as<UiMemCard>(self)->loadingGame;
    call.leave(v0, loadingGame2);
    game = sdata->game;
    call.leave(a1, game);
    if (wide(loadingGame2) == 0)
    {
        const uint64_t globalWordC = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWordC;
        const uint64_t a0Value5 = 0x1a0000ull | 0x8000ull;
        const uint64_t v0Value4 = globalWordC & 0x3ull;
        const uint32_t a0Value6 = game + static_cast<uint32_t>(a0Value5);
        // type: a0Value6 TheGame 0x1a8000
        const uint64_t v0Value5 = v0Value4 << 32;
        const uint64_t v0Value6 = static_cast<uint64_t>(static_cast<int64_t>(v0Value5) >> 32);
        fieldAt<&TheGame::difficulty>(a0Value6 + 0x6654) = static_cast<uint32_t>(v0Value6);
        const uint64_t globalWord8 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t v1Value10 = globalWord8 & 0x3ull;
        const uint64_t v1Value11 = v1Value10 << 32;
        const uint64_t controls3 = static_cast<uint64_t>(static_cast<int64_t>(v1Value11) >> 32);
        element<&TheGame::controls>(a0Value6 + 0x6658) = static_cast<uint32_t>(controls3);
        const uint64_t globalWord82 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t v0Value7 = globalWord82 >> 39;
        const uint64_t v0Value8 = v0Value7 & 0x3ull;
        const uint64_t v0Value9 = v0Value8 << 32;
        const uint64_t controls = static_cast<uint64_t>(static_cast<int64_t>(v0Value9) >> 32);
        element<&TheGame::controls>(a0Value6 + 0x665c) = static_cast<uint32_t>(controls);
        const uint64_t globalWord83 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t v1Value13 = globalWord83 >> 41;
        const uint64_t v1Value14 = v1Value13 & 0x3ull;
        const uint64_t v1Value15 = v1Value14 << 32;
        const uint64_t controls4 = static_cast<uint64_t>(static_cast<int64_t>(v1Value15) >> 32);
        element<&TheGame::controls>(a0Value6 + 0x6660) = static_cast<uint32_t>(controls4);
        const uint64_t globalWord84 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t v0Value11 = globalWord84 >> 43;
        const uint64_t v0Value12 = v0Value11 & 0x3ull;
        const uint64_t v0Value13 = v0Value12 << 32;
        const uint64_t controls2 = static_cast<uint64_t>(static_cast<int64_t>(v0Value13) >> 32);
        element<&TheGame::controls>(a0Value6 + 0x6664) = static_cast<uint32_t>(controls2);
    }
    {
        const uint64_t globalWord85 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t v1Value17 = 0x1a0000ull | 0x8000ull;
        const uint32_t shell2 = sdata->shell;
        const uint64_t v0Value15 = globalWord85 >> 26;
        const uint32_t v1Value18 = game + static_cast<uint32_t>(v1Value17);
        // type: v1Value18 TheGame 0x1a8000
        const uint64_t v0Value16 = v0Value15 & 0x1ull;
        const uint64_t v0Value17 = v0Value16 << 32;
        const uint64_t v0Value18 = static_cast<uint64_t>(static_cast<int64_t>(v0Value17) >> 32);
        const uint64_t a0Value7 = 0x10000ull | 0x8000ull;
        fieldAt<&TheGame::mono>(v1Value18 + 0x6668) = static_cast<uint32_t>(v0Value18);
        const uint32_t a0Value8 = shell2 + static_cast<uint32_t>(a0Value7);
        // type: a0Value8 ShellInfo 0x18000
        const uint64_t globalWord86 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t v0Value19 = 0x10000ull | 0xa178ull;
        f[0] = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalFloat10;
        const uint32_t a1Value4 = shell2 + static_cast<uint32_t>(v0Value19);
        // type: a1Value4 ShellInfo 0x1a178
        const uint64_t v1Value19 = globalWord86 >> 14;
        const uint64_t v1Value20 = v1Value19 & 0xfffull;
        const uint64_t v1Value21 = v1Value20 << 32;
        const uint64_t v1Value22 = static_cast<uint64_t>(static_cast<int64_t>(v1Value21) >> 32);
        fieldAt<&ShellInfo::sfxVolume>(a0Value8 + 0x216c) = static_cast<uint32_t>(v1Value22);
        const uint64_t globalWord87 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        fieldAt<&ShellInfo::brightness>(a0Value8 + 0x2174) = f[0];
        const uint64_t v0Value20 = globalWord87 >> 2;
        const uint64_t v0Value21 = v0Value20 & 0xfffull;
        const uint64_t v0Value22 = v0Value21 << 32;
        const uint64_t v0Value23 = static_cast<uint64_t>(static_cast<int64_t>(v0Value22) >> 32);
        fieldAt<&ShellInfo::musicVolume>(a0Value8 + 0x2170) = static_cast<uint32_t>(v0Value23);
        call.leave(a0, a0Value8);
        call.leave(a1, a1Value4);
        call.leave(t0, shell2);
        call.leave(s0, 0);
    }
    while (true)
    {
unpackBits27:
        {
            const uint64_t globalWord88 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
            const uint64_t v0Value24 = globalWord88 >> 27;
            const uint64_t v0Value25 = v0Value24 & 0x1full;
            const uint64_t v0Value26 = v0Value25 >> (call.reg(s0) & 63u);
            const uint64_t v0Value27 = v0Value26 & 0x1ull;
            const uint32_t s0Value3 = call.reg(s0) + 1;
            const uint64_t v0Value28 = v0Value27 << 32;
            const uint64_t vibration = static_cast<uint64_t>(static_cast<int64_t>(v0Value28) >> 32);
            v1Value23 = static_cast<int64_t>(wide(s0Value3)) < 4;
            element<&ShellInfo::vibration>(call.reg(a1)) = static_cast<uint32_t>(vibration);
            const uint32_t a1Value5 = call.reg(a1) + 4;
            call.leave64(v0, vibration);
            call.leave(v1, v1Value23);
            call.leave(a1, a1Value5);
            call.leave(s0, s0Value3);
        }
        if (wide(v1Value23) == 0)
            break;
        if (call.checkpoint(32, kUnpackBits27)) return;
    }
    {
        const uint64_t globalWord02 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord0;
        const uint64_t v0Value30 = globalWord02 & 0x2ull;
        call.leave64(v0, v0Value30);
        call.leave64(v1, globalWord02);
    }
dataBit1:
    call.leave(t0, sdata->shell);
    if (call.reg64(v0) == 0)
        goto applied;
    {
        const uint64_t v0Value31 = 0x10000ull | 0xa290ull;
        const uint32_t a3Value = call.reg(t0) + static_cast<uint32_t>(v0Value31);
        // type: a3Value ShellInfo 0x1a290
        const uint32_t t3Value = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, storyMovie1Mask);
        const uint32_t t2Value = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, storyMovie2Mask);
        const uint32_t t1Value = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, storyMovie3Mask);
        call.leave(a3, a3Value);
        call.leave(t1, t1Value);
        call.leave(t2, t2Value);
        call.leave(t3, t3Value);
        call.leave(s0, 0);
    }
    while (true)
    {
copyBytes:
        {
            const uint32_t v0Value32 = call.reg(t3) + call.reg(s0);
            const uint32_t a0Value9 = call.reg(t2) + call.reg(s0);
            const uint32_t v1Value24 = call.read<uint8_t>(v0Value32);
            const uint32_t a1Value6 = call.reg(t1) + call.reg(s0);
            const uint32_t s0Value4 = call.reg(s0) + 1;
            call.write<uint32_t>(call.reg(a3) - 0x70, v1Value24);
            a2Value5 = static_cast<int64_t>(wide(s0Value4)) < 14;
            const uint32_t v0Value33 = call.read<uint8_t>(a0Value9);
            call.write<uint32_t>(call.reg(a3) - 0x38, v0Value33);
            const uint32_t storyMovie3State = call.read<uint8_t>(a1Value6);
            element<&ShellInfo::storyMovie3State>(call.reg(a3)) = storyMovie3State;
            const uint32_t a3Value2 = call.reg(a3) + 4;
            call.leave(v0, v0Value33);
            call.leave(v1, storyMovie3State);
            call.leave(a0, a0Value9);
            call.leave(a1, a1Value6);
            call.leave(a2, a2Value5);
            call.leave(a3, a3Value2);
            call.leave(s0, s0Value4);
        }
        if (wide(a2Value5) == 0)
            break;
        if (call.checkpoint(32, kCopyBytes)) return;
    }
    {
        const uint64_t globalWord40 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40;
        const uint64_t v0Value34 = 0 | 0x8000ull;
        const uint64_t v0Value35 = v0Value34 << 17;
        v0Value36 = globalWord40 & v0Value35;
        call.leave64(v1, globalWord40);
    }
    {
        const bool c = v0Value36 == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto button160;
    }
    {
        const uint64_t v0Value37 = call.reg64(v0) | 0xa220ull;
        const uint32_t v1Value26 = call.reg(t0) + static_cast<uint32_t>(v0Value37);
        // type: v1Value26 ShellInfo 0x1a220
        call.leave(v1, v1Value26);
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x40);
    }
    while (true)
    {
clearButton40:
        carSelectId = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
        call.leave(v0, carSelectId);
        if (wide(carSelectId) != call.reg64(a2))
        {
            call.leave(a0, call.reg(a0) - 0x1);
        }
        else
        {
            storyMovie1State = element<&ShellInfo::storyMovie1State>(call.reg(v1));
            call.leave(v0, storyMovie1State);
            call.write<uint32_t>(call.reg(v1) - 0x94, 0);
            if (wide(storyMovie1State) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
            }
            call.leave(a0, call.reg(a0) - 0x1);
        }
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kClearButton40)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
button160:
    {
        const uint64_t v0Value38 = 0 | 0x8000ull;
        const uint64_t v0Value39 = v0Value38 << 18;
        v0Value40 = call.reg64(v1) & v0Value39;
    }
    {
        const bool c = v0Value40 == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto button180;
    }
    {
        const uint64_t v0Value41 = call.reg64(v0) | 0xa220ull;
        const uint32_t v1Value27 = call.reg(t0) + static_cast<uint32_t>(v0Value41);
        // type: v1Value27 ShellInfo 0x1a220
        call.leave(v1, v1Value27);
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x160);
    }
    while (true)
    {
clearButton160:
        carSelectId2 = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
        call.leave(v0, carSelectId2);
        if (wide(carSelectId2) != call.reg64(a2))
        {
            call.leave(a0, call.reg(a0) - 0x1);
        }
        else
        {
            storyMovie1State2 = element<&ShellInfo::storyMovie1State>(call.reg(v1));
            call.leave(v0, storyMovie1State2);
            call.write<uint32_t>(call.reg(v1) - 0x94, 0);
            if (wide(storyMovie1State2) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
            }
            call.leave(a0, call.reg(a0) - 0x1);
        }
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kClearButton160)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
button180:
    {
        const uint64_t v0Value42 = 0 | 0x8000ull;
        const uint64_t v0Value43 = v0Value42 << 19;
        v0Value44 = call.reg64(v1) & v0Value43;
    }
    {
        const bool c = v0Value44 == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto button1c0;
    }
    {
        const uint64_t v0Value45 = call.reg64(v0) | 0xa220ull;
        const uint32_t v1Value28 = call.reg(t0) + static_cast<uint32_t>(v0Value45);
        // type: v1Value28 ShellInfo 0x1a220
        call.leave(v1, v1Value28);
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x180);
    }
    while (true)
    {
clearButton180:
        carSelectId3 = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
        call.leave(v0, carSelectId3);
        if (wide(carSelectId3) != call.reg64(a2))
        {
            call.leave(a0, call.reg(a0) - 0x1);
        }
        else
        {
            storyMovie1State3 = element<&ShellInfo::storyMovie1State>(call.reg(v1));
            call.leave(v0, storyMovie1State3);
            call.write<uint32_t>(call.reg(v1) - 0x94, 0);
            if (wide(storyMovie1State3) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
            }
            call.leave(a0, call.reg(a0) - 0x1);
        }
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kClearButton180)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
button1c0:
    {
        const uint64_t v0Value46 = 0 | 0x8000ull;
        const uint64_t v0Value47 = v0Value46 << 20;
        v0Value48 = call.reg64(v1) & v0Value47;
    }
    {
        const bool c = v0Value48 == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto button1e0;
    }
    {
        const uint64_t v0Value49 = call.reg64(v0) | 0xa220ull;
        const uint32_t v1Value29 = call.reg(t0) + static_cast<uint32_t>(v0Value49);
        // type: v1Value29 ShellInfo 0x1a220
        call.leave(v1, v1Value29);
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x1c0);
    }
    while (true)
    {
clearButton1c0:
        carSelectId4 = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
        call.leave(v0, carSelectId4);
        if (wide(carSelectId4) != call.reg64(a2))
        {
            call.leave(a0, call.reg(a0) - 0x1);
        }
        else
        {
            storyMovie1State4 = element<&ShellInfo::storyMovie1State>(call.reg(v1));
            call.leave(v0, storyMovie1State4);
            call.write<uint32_t>(call.reg(v1) - 0x94, 0);
            if (wide(storyMovie1State4) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
            }
            call.leave(a0, call.reg(a0) - 0x1);
        }
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kClearButton1c0)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
button1e0:
    {
        const uint64_t v0Value50 = 0 | 0x8000ull;
        const uint64_t v0Value51 = v0Value50 << 21;
        v0Value52 = call.reg64(v1) & v0Value51;
    }
    {
        const bool c = v0Value52 == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto bits37;
    }
    {
        const uint64_t v0Value53 = call.reg64(v0) | 0xa220ull;
        const uint32_t v1Value30 = call.reg(t0) + static_cast<uint32_t>(v0Value53);
        // type: v1Value30 ShellInfo 0x1a220
        call.leave(v1, v1Value30);
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x1e0);
    }
    while (true)
    {
clearButton1e0:
        carSelectId5 = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
        call.leave(v0, carSelectId5);
        if (wide(carSelectId5) != call.reg64(a2))
        {
            call.leave(a0, call.reg(a0) - 0x1);
        }
        else
        {
            storyMovie1State5 = element<&ShellInfo::storyMovie1State>(call.reg(v1));
            call.leave(v0, storyMovie1State5);
            call.write<uint32_t>(call.reg(v1) - 0x94, 0);
            if (wide(storyMovie1State5) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
            }
            call.leave(a0, call.reg(a0) - 0x1);
        }
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kClearButton1e0)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
bits37:
    call.leave(s0, 0);
    goto unpackBit37;
unpackBits37:
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
unpackBit37:
    {
        const uint64_t a0Value10 = call.reg64(v1) >> 37;
        const uint64_t v0Value54 = 0x7f0000ull | 0xffffull;
        const uint64_t v1Value31 = 0x10000ull | 0x8000ull;
        const uint64_t a0Value11 = a0Value10 & v0Value54;
        const uint32_t a1Value7 = call.reg(t0) + static_cast<uint32_t>(v1Value31);
        // type: a1Value7 ShellInfo 0x18000
        const uint32_t a0Value12 = static_cast<uint32_t>(a0Value11) >> (call.reg(s0) & 31u);
        const uint32_t v1Value32 = call.reg(s0) << 2;
        const uint64_t levelLocked = wide(a0Value12) & 0x1ull;
        const uint32_t v1Value33 = a1Value7 + v1Value32;
        const uint32_t s0Value5 = call.reg(s0) + 1;
        v0Value55 = static_cast<int64_t>(wide(s0Value5)) < 23;
        element<&ShellInfo::levelLocked>(v1Value33 + 0x21cc) = static_cast<uint32_t>(levelLocked);
        call.leave(v0, v0Value55);
        call.leave(v1, v1Value33);
        call.leave64(a0, levelLocked);
        call.leave(a1, a1Value7);
        call.leave(s0, s0Value5);
    }
    if (wide(v0Value55) != 0)
    {
        if (call.checkpoint(32, kUnpackBits37)) return;
        goto unpackBits37;
    }
    {
        const uint64_t globalWord03 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord0;
        const uint64_t v0Value56 = globalWord03 << 30;
        const uint64_t v0Value57 = static_cast<uint64_t>(static_cast<int64_t>(v0Value56) >> 32);
        const uint64_t v0Value58 = v0Value57 & 0xffffull;
        fieldAt<&ShellInfo::enduranceBest>(call.reg(a1) + 0x1e3c) = static_cast<uint32_t>(v0Value58);
        call.leave64(v0, v0Value58);
    }
applied:
    call.move(a0, s2);
    call.leave(a1, 1);
    if (call.callGuest(8, kReset, kReset2)) return;
reset2:
    {
        as<UiMemCard>(self)->result = 1u;
        call.leave(v0, 1);
        call.leave(v1, 1);
    }
    goto done;
returnZero:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1a0bd8, 0x1a0cccu, 0x1a0cdcu, 0x1a0d10u, 0x1a0d54u, 0x1a0d80u, 0x1a0d98u, 0x1a0db0u, 0x1a0dd8u, 0x1a0de8u, 0x1a0e30u, 0x1a0e48u, 0x1a0e60u, 0x1a0e88u, 0x1a0e98u, 0x1a0f08u, 0x1a1030u, 0x1a1090u, 0x1a10f0u, 0x1a1148u, 0x1a11a0u, 0x1a11f8u, 0x1a1250u, 0x1a1288u, 0x1a12e8u);
TMB_WAITS(0x1a0bd8);

// bool UiMemCard::saveGameData(void): the "now saving data" screen, then the global data and the game saved. The five
// line pointers of 0x4f0fa8 ("NOW SAVING DATA", "TO MEMORY CARD(8MB)(FOR PLAYSTATION*2)", the "IN MEMORY CARD" line,
// "DO NOT REMOVE ...", "TURN OFF, OR RESET ...") copied to sp; the prompt (+0x168) emptied, +0x140 cleared; the third
// line filled (sprintf(.., "IN %s" (0x4fb460), the slot's name +0x148)); the lines printed centred at (x << 4) | 1,
// (y + line * height) << 4 (+0x128, +0x12c, +0x11c; line 0 textSize(this, true, false, false), the rest
// textSize(this, true, false, true)). The countdown +0xc0 counted up; below 5 -> 0; startInterupt;
// doStandardAccessChecks(this, 0) failing, or +0xc0 below 5, -> 0. Then +0xc0 = -1 and the TmGlobalMemCardData at
// sp + 0x20 built as saveGlobalData does, but only: +0x40 bits 32..36 (the buttons 0x40, 0x160, 0x180, 0x1c0, 0x1e0:
// set when s + 0x1a18c[last entry of s + 0x1a2c8 holding it] is 0); +0x0 bits 2-17 the larger of +0xec and
// s + 0x19e3c; the 14 bytes at +0x14, +0x24, +0x34 from the words s + 0x1a220, s + 0x1a258, s + 0x1a290; +0x40 bits
// 37-59 from s + 0x1a1cc[i] << i (not masked, as the code does); TwistedMemoryCard::saveGlobalData(card, &data,
// false, true). shell + 0x1a188 = 0. With +0x124 set: done. Else by the mode shell + 0x1a35c:
// 1 (one player): TmSpMemCardData at sp + 0x70 (memset 0x14): +0x0 bits 11-15 the level (0xe when the interrupt
// state +0x114 is 0, else shell + 0x1a354 & 0x1f), bits 0-10 shell + 0x19da4 / 32 (rounded toward 0), bits 16-17 game
// + 0x1ae654 & 3, bits 30-31 game + 0x1ae658 & 3, bits 32..36 the player's (game + 0x1b28b0) bytes +0x489, +0x48b,
// +0x48c, +0x48d, +0x48e & 1, bit 37 its +0x2234 & 1; the bytes +0x8.. the low bytes of its nine words +0x22c4;
// spSaveGame(card, +0xf8, &data).
// 4 (coop): TmCoopMemCardData at sp + 0x90 (memset 0x24): +0x0 bits 0-4 the level (as above), bits 5-6 game +
// 0x1ae654 & 3, bits 32-36 shell + 0x19da4 / 32, bits 44-45 game + 0x1ae658 & 3, bits 46-50 shell + 0x19da8 / 32,
// bits 58-59 game + 0x1ae65c & 3; +0x8 bits 0..5 player 1's flags (as above), bits 6..10 player 2's (game + 0x1b28b4)
// bytes, bit 11 player 1's +0x2234 again (as the code does); the nine bytes at +0xc and +0x18 from the players' words
// +0x22c4; coopSaveGame(card, +0xf8, &data).
// Other modes: done. A save answering other than 1: the state (+0x0) = 2, return 0. Done: disableInterupt, +0xc8 =
// 1, return 1. s0 the line, then a field pointer / 0x18000; s1 the line pointer / the save data; s2 this; s3 the coop
// data; t6 / t4 the shell; t7 / t5 the game + 0x1b0000.
TMB_ROUTINE(0x19f968, "saveGameData__9UiMemCard", calls, none)
{
    uint32_t textX;
    uint32_t interruptState;
    uint32_t interruptState2;
    uint32_t a0Value32;
    uint32_t a1Value31;
    uint64_t a1Value43;
    uint64_t a1Value48;
    uint32_t line4Text;
    uint64_t a2Value12;
    uint32_t a2Value16;
    uint32_t a2Value22;
    uint32_t a2Value23;
    uint32_t a3Value13;
    uint64_t coopWord8;
    uint32_t game;
    uint32_t playerCar;
    uint32_t playerCar2;
    uint32_t playerCar3;
    uint32_t t0Value4;
    uint64_t t1Value13;
    uint32_t t1Value7;
    uint64_t t2Value10;
    uint32_t unlockPrompt;
    uint32_t v0Value10;
    uint64_t v0Value14;
    uint32_t v0Value15;
    uint64_t v0Value19;
    uint32_t v0Value2;
    uint32_t v0Value20;
    uint64_t v0Value24;
    uint32_t v0Value25;
    uint64_t v0Value4;
    uint32_t v0Value5;
    uint64_t v0Value9;
    uint32_t v1Value;
    uint32_t v1Value13;
    uint32_t v1Value18;
    uint64_t v1Value22;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSaveGlobalData = 0x18c038, kSpSaveGame = 0x18c740, kCoopSaveGame = 0x18caf8, kTextSize = 0x19f118, kStartInterupt = 0x19f8c8, kDisableInterupt = 0x19f960, kDoStandardAccessChecks = 0x1a39e8, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kMemset = 0x21d0b8, kSprintf = 0x21d6f0, kNamed = 0x19f9d4, kTitleSized = 0x19f9f0, kLineSized = 0x19fa08, kCursorSet = 0x19fa34, kLinePrinted = 0x19fa44, kInterruptStarted = 0x19fa6c, kChecked = 0x19fa78, kGlobalSaved = 0x19fe48, kSpCleared = 0x19fe88, kSpSaved = 0x1a00e4, kCoopCleared = 0x1a0104, kCoopSaved = 0x1a047c, kInterruptDisabled = 0x1a049c, kLine = 0x19f9d8, kFindButton40 = 0x19fad0, kFindButton160 = 0x19fb48, kFindButton180 = 0x19fbc0, kFindButton1c0 = 0x19fc38, kFindButton1e0 = 0x19fcb0, kCopyBytes = 0x19fd58, kPackBits37 = 0x19fde8, kSpBytes = 0x1a00a8, kCoopBytes = 0x1a02d0
    };
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x110, {{s2, 0xe0}, {s1, 0xd0}, {s0, 0xc0}, {ra, 0x100}, {s3, 0xf0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNamed:
        goto named;
    case kLine:
        goto line;
    case kTitleSized:
        goto titleSized;
    case kLineSized:
        goto lineSized;
    case kCursorSet:
        goto cursorSet;
    case kLinePrinted:
        goto linePrinted;
    case kInterruptStarted:
        goto interruptStarted;
    case kChecked:
        goto checked;
    case kFindButton40:
        goto findButton40;
    case kFindButton160:
        goto findButton160;
    case kFindButton180:
        goto findButton180;
    case kFindButton1c0:
        goto findButton1c0;
    case kFindButton1e0:
        goto findButton1e0;
    case kCopyBytes:
        goto copyBytes;
    case kPackBits37:
        goto packBits37;
    case kGlobalSaved:
        goto globalSaved;
    case kSpCleared:
        goto spCleared;
    case kSpBytes:
        goto spBytes;
    case kSpSaved:
        goto spSaved;
    case kCoopCleared:
        goto coopCleared;
    case kCoopBytes:
        goto coopBytes;
    case kCoopSaved:
        goto coopSaved;
    case kInterruptDisabled:
        goto interruptDisabled;
    default:
        return;
    }
    call.open64(0x110, {{s2, 0xe0}, {s1, 0xd0}, {s0, 0xc0}, {ra, 0x100}, {s3, 0xf0}});
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t s2Value = a0Value;
            self = static_cast<uint32_t>(s2Value);
            call.leave(v0, 0x4f0000);
            call.leave(a2, 0x4f0fa8u);
            call.leave(s0, 0);
            call.leave64(s2, s2Value);
        }
    }
    {
        const uint64_t v1Value62 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t v1Value63 = tmb::decomp::lifted::ldr(call, call.reg(a2), v1Value62);
        const uint64_t a0Value58 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t a0Value59 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), a0Value58);
        line4Text = call.read<uint32_t>(call.reg(a2) + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSaveGameDataFrame, linesDword0End)), v1Value63);
        tmb::decomp::lifted::sdr(call, call.sp(), v1Value63);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSaveGameDataFrame, linesDword1End)), a0Value59);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardSaveGameDataFrame, line2Text)), a0Value59);
        call.leave64(v1, v1Value63);
    }
    {
        as<UiMemCardSaveGameDataFrame>(call.sp())->line4Text = line4Text;
        as<UiMemCard>(self)->promptText = 0;
        as<UiMemCard>(self)->backPressed = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        const uint32_t a2Value = self + 0x148;
        const uint32_t line2Text2 = as<UiMemCardSaveGameDataFrame>(call.sp())->line2Text;
        call.leave(a0, line2Text2);
        call.leave(a1, 0x4fb460u);
        call.leave(a2, a2Value);
    }
    if (call.callGuest(8, kSprintf, kNamed)) return;
named:
    call.move(s1, sp);
    while (true)
    {
line:
        call.move(a0, s2);
        if (call.reg64(s0) == 0)
        {
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 0);
            if (call.callGuest(8, kTextSize, kTitleSized)) return;
        titleSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        else
        {
            call.leave(a1, 1);
            call.leave(a2, 0);
            call.leave(a3, 1);
            if (call.callGuest(8, kTextSize, kLineSized)) return;
        lineSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        call.leave(a0, 0);
        textX = as<UiMemCard>(self)->textX;
        call.leave(a1, textX);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
        {
            const uint32_t textY = as<UiMemCard>(self)->textY;
            const uint32_t a1Value = textX << 4;
            const uint32_t s0Value = call.reg(s0) + 1;
            const uint64_t a1Value2 = wide(a1Value) | 0x1ull;
            const uint32_t a2Value2 = textY + call.reg(v0);
            const uint32_t a2Value3 = a2Value2 << 4;
            call.leave64(a1, a1Value2);
            call.leave(a2, a2Value3);
            call.leave(s0, s0Value);
        }
        if (call.callGuest(8, kFontSetCursorAtSubPixel, kCursorSet)) return;
    cursorSet:
        call.leave(a1, call.read<uint32_t>(call.reg(s1)));
        call.leave(a0, 0);
        call.leave(s1, call.reg(s1) + 4);
        if (call.callGuest(8, kFontSpritePrintCentered, kLinePrinted)) return;
    linePrinted:
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 5);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kLine)) return;
    }
    {
        const uint32_t stepCounter = as<UiMemCard>(self)->stepCounter;
        const uint32_t stepCounter3 = stepCounter + 1;
        v1Value = static_cast<int64_t>(wide(stepCounter3)) < 5;
        as<UiMemCard>(self)->stepCounter = stepCounter3;
        call.leave(v0, stepCounter3);
        call.leave(v1, v1Value);
    }
    if (wide(v1Value) != 0)
        goto returnZero;
    call.move(a0, s2);
    if (call.callGuest(8, kStartInterupt, kInterruptStarted)) return;
interruptStarted:
    call.move(a0, s2);
    call.leave(a1, 0);
    if (call.callGuest(8, kDoStandardAccessChecks, kChecked)) return;
checked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    {
        const uint32_t stepCounter2 = as<UiMemCard>(self)->stepCounter;
        v0Value2 = static_cast<int64_t>(wide(stepCounter2)) < 5;
    }
    {
        const bool c = wide(v0Value2) != 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    {
        const uint32_t shell = sdata->shell;
        as<UiMemCard>(self)->stepCounter = 0xffffffffu;
        const uint64_t v0Value3 = 0x10000ull | 0xa2c8ull;
        const uint32_t enduranceLevel = as<UiMemCard>(self)->enduranceLevel;
        const uint64_t globalWord40 = as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40;
        const uint64_t globalWord02 = as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord0;
        const uint32_t a1Value3 = shell + static_cast<uint32_t>(v0Value3);
        // type: a1Value3 ShellInfo 0x1a2c8
        const uint32_t t2Value = call.sp() + offsetof(UiMemCardSaveGameDataFrame, storyMovie1Mask);
        const uint32_t t7Value = call.sp() + offsetof(UiMemCardSaveGameDataFrame, storyMovie2Mask);
        const uint32_t s0Value2 = call.sp() + offsetof(UiMemCardSaveGameDataFrame, storyMovie3Mask);
        const uint32_t s1Value = call.sp() + offsetof(UiMemCardSaveGameDataFrame, globalWord0);
        call.leave(v1, 0);
        call.leave(a0, 0);
        call.leave(a1, a1Value3);
        call.leave64(t0, globalWord40);
        call.leave64(t1, globalWord02);
        call.leave(t2, t2Value);
        call.leave(t4, shell);
        call.leave(t5, enduranceLevel);
        call.leave(t6, shell);
        call.leave(t7, t7Value);
        call.leave(s0, s0Value2);
        call.leave(s1, s1Value);
    }
    while (true)
    {
findButton40:
        {
            const uint32_t carSelectId = element<&ShellInfo::carSelectId>(call.reg(a1));
            const uint32_t a1Value4 = call.reg(a1) + 4;
            v0Value4 = wide(carSelectId) ^ 0x40ull;
            call.leave64(v0, v0Value4);
            call.leave(a1, a1Value4);
        }
        if (v0Value4 == 0)
            call.leave64(a0, call.reg64(v1));
        {
            const uint32_t v1Value2 = call.reg(v1) + 1;
            v0Value5 = static_cast<int64_t>(wide(v1Value2)) < 16;
            call.leave(v0, v0Value5);
            call.leave(v1, v1Value2);
        }
        if (wide(v0Value5) == 0)
            break;
        if (call.checkpoint(32, kFindButton40)) return;
    }
    {
        const uint32_t a0Value2 = call.reg(a0) << 2;
        const uint64_t v0Value6 = 0x10000ull | 0xa18cull;
        const uint64_t a1Value5 = 0xfffffffffffffffeull << 16;
        const uint64_t a1Value6 = a1Value5 | 0xffffull;
        const uint64_t a1Value7 = a1Value6 << 16;
        const uint64_t a1Value8 = a1Value7 | 0xffffull;
        const uint32_t v0Value7 = call.reg(t4) + static_cast<uint32_t>(v0Value6);
        // type: v0Value7 ShellInfo 0x1a18c
        const uint64_t a1Value9 = call.reg64(t0) & a1Value8;
        const uint32_t v0Value8 = v0Value7 + a0Value2;
        const uint32_t carLocked = element<&ShellInfo::carLocked>(v0Value8);
        const uint64_t v1Value3 = 0x10000ull | 0xa2c8ull;
        const uint32_t a2Value4 = call.reg(t6) + static_cast<uint32_t>(v1Value3);
        // type: a2Value4 ShellInfo 0x1a2c8
        const uint32_t a0Value3 = wide(carLocked) < 0x1ull;
        const uint64_t a0Value4 = wide(a0Value3) << 32;
        const uint64_t globalWord406 = a1Value9 | a0Value4;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord406;
        call.leave(v1, 0);
        call.leave64(a0, a0Value4);
        call.leave64(a1, globalWord406);
        call.leave(a2, a2Value4);
        call.leave(a3, 0);
        call.leave64(t0, globalWord406);
    }
    while (true)
    {
findButton160:
        {
            const uint32_t carSelectId2 = element<&ShellInfo::carSelectId>(call.reg(a2));
            const uint32_t a2Value5 = call.reg(a2) + 4;
            v0Value9 = wide(carSelectId2) ^ 0x160ull;
            call.leave64(v0, v0Value9);
            call.leave(a2, a2Value5);
        }
        if (v0Value9 == 0)
            call.leave64(a3, call.reg64(v1));
        {
            const uint32_t v1Value4 = call.reg(v1) + 1;
            v0Value10 = static_cast<int64_t>(wide(v1Value4)) < 16;
            call.leave(v0, v0Value10);
            call.leave(v1, v1Value4);
        }
        if (wide(v0Value10) == 0)
            break;
        if (call.checkpoint(32, kFindButton160)) return;
    }
    {
        const uint32_t a0Value5 = call.reg(a3) << 2;
        const uint64_t v0Value11 = 0x10000ull | 0xa18cull;
        const uint64_t a1Value11 = 0xfffffffffffffffdull << 16;
        const uint64_t a1Value12 = a1Value11 | 0xffffull;
        const uint64_t a1Value13 = a1Value12 << 16;
        const uint64_t a1Value14 = a1Value13 | 0xffffull;
        const uint32_t v0Value12 = call.reg(t6) + static_cast<uint32_t>(v0Value11);
        // type: v0Value12 ShellInfo 0x1a18c
        const uint64_t a1Value15 = call.reg64(t0) & a1Value14;
        const uint32_t v0Value13 = v0Value12 + a0Value5;
        const uint32_t carLocked2 = element<&ShellInfo::carLocked>(v0Value13);
        const uint64_t v1Value5 = 0x10000ull | 0xa2c8ull;
        const uint32_t a2Value6 = call.reg(t6) + static_cast<uint32_t>(v1Value5);
        // type: a2Value6 ShellInfo 0x1a2c8
        const uint32_t a0Value6 = wide(carLocked2) < 0x1ull;
        const uint64_t a0Value7 = wide(a0Value6) << 33;
        const uint64_t globalWord407 = a1Value15 | a0Value7;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord407;
        call.leave(v1, 0);
        call.leave64(a0, a0Value7);
        call.leave64(a1, globalWord407);
        call.leave(a2, a2Value6);
        call.leave(a3, 0);
        call.leave64(t0, globalWord407);
    }
    while (true)
    {
findButton180:
        {
            const uint32_t carSelectId3 = element<&ShellInfo::carSelectId>(call.reg(a2));
            const uint32_t a2Value7 = call.reg(a2) + 4;
            v0Value14 = wide(carSelectId3) ^ 0x180ull;
            call.leave64(v0, v0Value14);
            call.leave(a2, a2Value7);
        }
        if (v0Value14 == 0)
            call.leave64(a3, call.reg64(v1));
        {
            const uint32_t v1Value6 = call.reg(v1) + 1;
            v0Value15 = static_cast<int64_t>(wide(v1Value6)) < 16;
            call.leave(v0, v0Value15);
            call.leave(v1, v1Value6);
        }
        if (wide(v0Value15) == 0)
            break;
        if (call.checkpoint(32, kFindButton180)) return;
    }
    {
        const uint32_t a0Value8 = call.reg(a3) << 2;
        const uint64_t v0Value16 = 0x10000ull | 0xa18cull;
        const uint64_t a1Value17 = 0xfffffffffffffffbull << 16;
        const uint64_t a1Value18 = a1Value17 | 0xffffull;
        const uint64_t a1Value19 = a1Value18 << 16;
        const uint64_t a1Value20 = a1Value19 | 0xffffull;
        const uint32_t v0Value17 = call.reg(t6) + static_cast<uint32_t>(v0Value16);
        // type: v0Value17 ShellInfo 0x1a18c
        const uint64_t a1Value21 = call.reg64(t0) & a1Value20;
        const uint32_t v0Value18 = v0Value17 + a0Value8;
        const uint32_t carLocked3 = element<&ShellInfo::carLocked>(v0Value18);
        const uint64_t v1Value7 = 0x10000ull | 0xa2c8ull;
        const uint32_t a2Value8 = call.reg(t6) + static_cast<uint32_t>(v1Value7);
        // type: a2Value8 ShellInfo 0x1a2c8
        const uint32_t a0Value9 = wide(carLocked3) < 0x1ull;
        const uint64_t a0Value10 = wide(a0Value9) << 34;
        const uint64_t globalWord408 = a1Value21 | a0Value10;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord408;
        call.leave(v1, 0);
        call.leave64(a0, a0Value10);
        call.leave64(a1, globalWord408);
        call.leave(a2, a2Value8);
        call.leave(a3, 0);
        call.leave64(t0, globalWord408);
    }
    while (true)
    {
findButton1c0:
        {
            const uint32_t carSelectId4 = element<&ShellInfo::carSelectId>(call.reg(a2));
            const uint32_t a2Value9 = call.reg(a2) + 4;
            v0Value19 = wide(carSelectId4) ^ 0x1c0ull;
            call.leave64(v0, v0Value19);
            call.leave(a2, a2Value9);
        }
        if (v0Value19 == 0)
            call.leave64(a3, call.reg64(v1));
        {
            const uint32_t v1Value8 = call.reg(v1) + 1;
            v0Value20 = static_cast<int64_t>(wide(v1Value8)) < 16;
            call.leave(v0, v0Value20);
            call.leave(v1, v1Value8);
        }
        if (wide(v0Value20) == 0)
            break;
        if (call.checkpoint(32, kFindButton1c0)) return;
    }
    {
        const uint32_t a0Value11 = call.reg(a3) << 2;
        const uint64_t v0Value21 = 0x10000ull | 0xa18cull;
        const uint64_t a1Value23 = 0xfffffffffffffff7ull << 16;
        const uint64_t a1Value24 = a1Value23 | 0xffffull;
        const uint64_t a1Value25 = a1Value24 << 16;
        const uint64_t a1Value26 = a1Value25 | 0xffffull;
        const uint32_t v0Value22 = call.reg(t6) + static_cast<uint32_t>(v0Value21);
        // type: v0Value22 ShellInfo 0x1a18c
        const uint64_t a1Value27 = call.reg64(t0) & a1Value26;
        const uint32_t v0Value23 = v0Value22 + a0Value11;
        const uint32_t carLocked4 = element<&ShellInfo::carLocked>(v0Value23);
        const uint64_t v1Value9 = 0x10000ull | 0xa2c8ull;
        const uint32_t a3Value = call.reg(t6) + static_cast<uint32_t>(v1Value9);
        // type: a3Value ShellInfo 0x1a2c8
        const uint32_t a0Value12 = wide(carLocked4) < 0x1ull;
        const uint64_t a0Value13 = wide(a0Value12) << 35;
        const uint64_t globalWord409 = a1Value27 | a0Value13;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord409;
        call.leave(v1, 0);
        call.leave64(a0, a0Value13);
        call.leave64(a1, globalWord409);
        call.leave(a2, 0);
        call.leave(a3, a3Value);
        call.leave64(t0, globalWord409);
    }
    while (true)
    {
findButton1e0:
        {
            const uint32_t carSelectId5 = element<&ShellInfo::carSelectId>(call.reg(a3));
            const uint32_t a3Value2 = call.reg(a3) + 4;
            v0Value24 = wide(carSelectId5) ^ 0x1e0ull;
            call.leave64(v0, v0Value24);
            call.leave(a3, a3Value2);
        }
        if (v0Value24 == 0)
            call.leave64(v1, call.reg64(a2));
        {
            const uint32_t a2Value10 = call.reg(a2) + 1;
            v0Value25 = static_cast<int64_t>(wide(a2Value10)) < 16;
            call.leave(v0, v0Value25);
            call.leave(a2, a2Value10);
        }
        if (wide(v0Value25) == 0)
            break;
        if (call.checkpoint(32, kFindButton1e0)) return;
    }
    {
        const uint32_t v1Value10 = call.reg(v1) << 2;
        const uint64_t a1Value29 = 0x10000ull | 0x8000ull;
        const uint64_t a0Value14 = 0xffffffffffffffefull << 16;
        const uint64_t a0Value15 = a0Value14 | 0xffffull;
        const uint64_t a0Value16 = a0Value15 << 16;
        const uint64_t a0Value17 = a0Value16 | 0xffffull;
        const uint32_t v0Value26 = call.reg(t6) + static_cast<uint32_t>(a1Value29);
        // type: v0Value26 ShellInfo 0x18000
        const uint64_t a0Value18 = call.reg64(t0) & a0Value17;
        const uint32_t v0Value27 = v0Value26 + v1Value10;
        const uint32_t a1Value30 = call.reg(t4) + static_cast<uint32_t>(a1Value29);
        // type: a1Value30 ShellInfo 0x18000
        const uint32_t carLocked5 = element<&ShellInfo::carLocked>(v0Value27 + 0x218c);
        const uint64_t a2Value11 = 0xfffffffffffc0000ull | 0x3ull;
        a2Value12 = call.reg64(t1) & a2Value11;
        const uint32_t v1Value11 = wide(carLocked5) < 0x1ull;
        const uint64_t v0Value28 = 0x10000ull | 0xa290ull;
        const uint64_t v1Value12 = wide(v1Value11) << 36;
        const uint32_t a3Value3 = call.reg(t4) + static_cast<uint32_t>(v0Value28);
        const uint64_t globalWord404 = a0Value18 | v1Value12;
        const uint64_t t2Value2 = call.reg64(t2);
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord404;
        const uint64_t t7Value2 = call.reg64(t7);
        const uint64_t s0Value3 = call.reg64(s0);
        const uint32_t enduranceBest = fieldAt<&ShellInfo::enduranceBest>(a1Value30 + 0x1e3c);
        v1Value13 = static_cast<int64_t>(call.reg64(t5)) < static_cast<int64_t>(wide(enduranceBest));
        call.leave(v0, enduranceBest);
        call.leave(v1, v1Value13);
        call.leave64(a0, globalWord404);
        call.leave(a1, a1Value30);
        call.leave64(a2, a2Value12);
        call.leave(a3, a3Value3);
        call.leave(t0, 0);
        call.leave64(t1, s0Value3);
        call.leave64(t2, t7Value2);
        call.leave64(t3, t2Value2);
    }
    if (wide(v1Value13) == 0)
        call.leave64(v0, call.reg64(t5));
    {
        const uint64_t v0Value29 = call.reg64(v0) & 0xffffull;
        const uint64_t v0Value30 = v0Value29 << 2;
        const uint64_t globalWord03 = a2Value12 | v0Value30;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord0 = globalWord03;
    }
    while (true)
    {
copyBytes:
        {
            const uint32_t v1Value14 = call.read<uint8_t>((call.reg(a3) - 0x70));
            const uint32_t v0Value31 = call.reg(t3) + call.reg(t0);
            const uint32_t a0Value20 = call.reg(t2) + call.reg(t0);
            const uint32_t a2Value14 = call.reg(t1) + call.reg(t0);
            call.write<uint8_t>(v0Value31, v1Value14);
            const uint32_t t0Value = call.reg(t0) + 1;
            a1Value31 = static_cast<int64_t>(wide(t0Value)) < 14;
            const uint32_t v0Value32 = call.read<uint8_t>((call.reg(a3) - 0x38));
            call.write<uint8_t>(a0Value20, v0Value32);
            const uint32_t v1Value15 = call.read<uint8_t>(call.reg(a3));
            const uint32_t a3Value4 = call.reg(a3) + 4;
            call.write<uint8_t>(a2Value14, v1Value15);
            call.leave(v0, v0Value32);
            call.leave(v1, v1Value15);
            call.leave(a0, a0Value20);
            call.leave(a1, a1Value31);
            call.leave(a2, a2Value14);
            call.leave(a3, a3Value4);
            call.leave(t0, t0Value);
        }
        if (wide(a1Value31) == 0)
            break;
        if (call.checkpoint(32, kCopyBytes)) return;
    }
    {
        const uint64_t globalWord402 = as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40;
        const uint64_t a0Value21 = 0xfffffffff0000000ull | 0x1full;
        const uint64_t a0Value22 = a0Value21 << 16;
        const uint64_t a0Value23 = a0Value22 | 0xffffull;
        const uint64_t a0Value24 = a0Value23 << 16;
        const uint64_t a0Value25 = a0Value24 | 0xffffull;
        const uint64_t globalWord4010 = globalWord402 & a0Value25;
        const uint64_t v1Value16 = 0x10000ull | 0xa1ccull;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord4010;
        const uint32_t a1Value32 = call.reg(t4) + static_cast<uint32_t>(v1Value16);
        // type: a1Value32 ShellInfo 0x1a1cc
        const uint64_t a2Value15 = 0x7f0000ull | 0xffffull;
        const uint64_t t1Value = 0x7f0000ull | 0xffffull;
        const uint64_t a3Value5 = 0xfffffffff0000000ull | 0x1full;
        const uint64_t a3Value6 = a3Value5 << 16;
        const uint64_t a3Value7 = a3Value6 | 0xffffull;
        const uint64_t a3Value8 = a3Value7 << 16;
        const uint64_t a3Value9 = a3Value8 | 0xffffull;
        call.leave(a1, a1Value32);
        call.leave64(a2, a2Value15);
        call.leave64(a3, a3Value9);
        call.leave(t0, 0);
        call.leave64(t1, t1Value);
    }
    while (true)
    {
packBits37:
        {
            const uint64_t globalWord403 = as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40;
            const uint32_t levelLocked = element<&ShellInfo::levelLocked>(call.reg(a1));
            const uint64_t v0Value34 = globalWord403 >> 37;
            const uint32_t a1Value33 = call.reg(a1) + 4;
            const uint32_t v1Value17 = levelLocked << (call.reg(t0) & 31u);
            const uint64_t v0Value35 = v0Value34 & call.reg64(a2);
            const uint64_t v0Value36 = v0Value35 | wide(v1Value17);
            const uint64_t a0Value26 = globalWord403 & call.reg64(a3);
            const uint64_t v0Value37 = v0Value36 << 32;
            const uint32_t t0Value2 = call.reg(t0) + 1;
            const uint64_t v0Value38 = v0Value37 >> 32;
            v1Value18 = static_cast<int64_t>(wide(t0Value2)) < 23;
            const uint64_t v0Value39 = v0Value38 & call.reg64(t1);
            const uint64_t v0Value40 = v0Value39 << 37;
            const uint64_t globalWord405 = a0Value26 | v0Value40;
            as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord405;
            call.leave64(v0, v0Value40);
            call.leave(v1, v1Value18);
            call.leave64(a0, globalWord405);
            call.leave(a1, a1Value33);
            call.leave(t0, t0Value2);
        }
        if (wide(v1Value18) == 0)
            break;
        if (call.checkpoint(32, kPackBits37)) return;
    }
    {
        const uint64_t s1Value2 = call.reg64(s1);
        const uint64_t a0Value28 = 0x10000ull | 0x9e48ull;
        const uint32_t a0Value29 = call.reg(t4) + static_cast<uint32_t>(a0Value28);
        call.leave(a0, a0Value29);
        call.leave64(a1, s1Value2);
        call.leave(a2, 0);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kSaveGlobalData, kGlobalSaved)) return;
globalSaved:
    {
        const uint32_t shell2 = sdata->shell;
        const uint64_t s0Value4 = 0x10000ull | 0x8000ull;
        const uint32_t v1Value19 = shell2 + static_cast<uint32_t>(s0Value4);
        // type: v1Value19 ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(v1Value19 + 0x2188) = 0;
        unlockPrompt = as<UiMemCard>(self)->unlockPrompt;
        call.leave(v1, v1Value19);
        call.leave64(s0, s0Value4);
    }
    {
        const bool c = wide(unlockPrompt) != 0;
        call.leave(v0, 1);
        if (c)
            goto saveDone;
    }
    call.leave(v1, fieldAt<&ShellInfo::gameMode>(call.reg(v1) + 0x235c));
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto notSp;
    }
    call.leave(s1, call.sp() + offsetof(UiMemCardSaveGameDataFrame, spWord0));
    call.leave(a1, 0);
    call.move(a0, s1);
    call.leave(a2, 0x14);
    if (call.callGuest(8, kMemset, kSpCleared)) return;
spCleared:
    interruptState = as<UiMemCard>(self)->interruptState;
    call.leave(v1, interruptState);
    call.leave(t6, sdata->shell);
    if (wide(interruptState) == 0)
    {
        {
            const uint64_t spWord02 = as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0;
            const uint64_t v1Value20 = 0xffffffffffff0000ull | 0x7ffull;
            const uint64_t v0Value41 = spWord02 & v1Value20;
            const uint64_t spWord06 = v0Value41 | 0x7000ull;
            as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord06;
            call.leave64(v0, spWord06);
            call.leave64(v1, v1Value20);
            call.leave(a0, 0x7000);
        }
    }
    else
    {
        const uint64_t a1Value34 = 0xffffffffffff0000ull | 0x7ffull;
        const uint64_t spWord03 = as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0;
        const uint32_t v1Value21 = call.reg(t6) + call.reg(s0);
        // type: v1Value21 ShellInfo 0x18000
        const uint64_t level = fieldAt<&ShellInfo::level>(v1Value21 + 0x2354);
        const uint64_t a0Value30 = spWord03 & a1Value34;
        const uint64_t v0Value43 = level & 0x1full;
        const uint64_t v0Value44 = v0Value43 << 11;
        const uint64_t spWord05 = a0Value30 | v0Value44;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord05;
    }
    {
        const uint64_t v0Value45 = 0x10000ull | 0x8000ull;
        const uint64_t spWord04 = as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0;
        const uint32_t v0Value46 = call.reg(t6) + static_cast<uint32_t>(v0Value45);
        // type: v0Value46 ShellInfo 0x18000
        playerCar = element<&ShellInfo::playerCar>(v0Value46 + 0x1da4);
        v1Value22 = spWord04 & 0xfffffffffffff800ull;
        game = sdata->game;
        a2Value16 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(playerCar));
        const uint32_t v0Value47 = playerCar + 0x1f;
        call.leave(v0, v0Value47);
        call.leave64(v1, v1Value22);
        call.leave(a0, playerCar);
        call.leave(a1, 0xfffff800u);
        call.leave(a2, a2Value16);
        call.leave(a3, 0x1a0000);
        call.leave(t0, game);
    }
    if (wide(a2Value16) != 0)
        call.leave64(v0, wide(playerCar));
    {
        const uint64_t a3Value10 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value48 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5);
        const uint32_t a3Value11 = game + static_cast<uint32_t>(a3Value10);
        // type: a3Value11 TheGame 0x1a8000
        const uint64_t v0Value49 = wide(v0Value48) & 0x7ffull;
        const uint64_t a1Value35 = 0xfffffffffffc0000ull | 0xffffull;
        const uint64_t spWord07 = v1Value22 | v0Value49;
        const uint64_t a2Value17 = 0xffffffffffffffffull << 16;
        const uint64_t a2Value18 = a2Value17 | 0x3fffull;
        const uint64_t a2Value19 = a2Value18 << 16;
        const uint64_t a2Value20 = a2Value19 | 0xffffull;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord07;
        const uint64_t v1Value24 = spWord07 & a1Value35;
        const uint32_t t0Value3 = game + 0x1b0000u;
        // type: t0Value3 TheGame 0x1b0000
        const uint64_t difficulty = fieldAt<&TheGame::difficulty>(a3Value11 + 0x6654);
        const uint64_t a1Value36 = 0xfffffffffffffffeull << 16;
        const uint64_t a1Value37 = a1Value36 | 0xffffull;
        const uint64_t a1Value38 = a1Value37 << 16;
        const uint64_t a1Value39 = a1Value38 | 0xffffull;
        const uint64_t t1Value2 = 0xfffffffffffffffdull << 16;
        const uint64_t t1Value3 = t1Value2 | 0xffffull;
        const uint64_t t1Value4 = t1Value3 << 16;
        const uint64_t t1Value5 = t1Value4 | 0xffffull;
        const uint64_t t2Value3 = 0xfffffffffffffffbull << 16;
        const uint64_t t2Value4 = t2Value3 | 0xffffull;
        const uint64_t t2Value5 = t2Value4 << 16;
        const uint64_t t2Value6 = t2Value5 | 0xffffull;
        const uint64_t v0Value50 = difficulty & 0x3ull;
        const uint64_t t3Value = 0xfffffffffffffff7ull << 16;
        const uint64_t t3Value2 = t3Value | 0xffffull;
        const uint64_t t3Value3 = t3Value2 << 16;
        const uint64_t t3Value4 = t3Value3 | 0xffffull;
        const uint64_t v0Value51 = v0Value50 << 16;
        const uint64_t t4Value = 0xffffffffffffffefull << 16;
        const uint64_t t4Value2 = t4Value | 0xffffull;
        const uint64_t t4Value3 = t4Value2 << 16;
        const uint64_t t4Value4 = t4Value3 | 0xffffull;
        const uint64_t spWord08 = v1Value24 | v0Value51;
        const uint64_t t5Value = 0xffffffffffffffdfull << 16;
        const uint64_t t5Value2 = t5Value | 0xffffull;
        const uint64_t t5Value3 = t5Value2 << 16;
        const uint64_t t5Value4 = t5Value3 | 0xffffull;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord08;
        // type: t0Value3 TheGame 0x1b0000
        const uint64_t v1Value26 = spWord08 & a2Value20;
        const uint64_t controls = element<&TheGame::controls>(a3Value11 + 0x6658);
        const uint32_t a3Value12 = call.sp() + offsetof(UiMemCardSaveGameDataFrame, spAmmo);
        const uint64_t v0Value52 = controls & 0x3ull;
        const uint64_t v0Value53 = v0Value52 << 30;
        const uint64_t spWord09 = v1Value26 | v0Value53;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord09;
        const uint64_t v1Value28 = spWord09 & a1Value39;
        const uint32_t vehicle = element<&TheGame::playerVehicles>(t0Value3 + 0x28b0);
        // type: vehicle Vehicle
        const uint64_t flags488Byte1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte1));
        const uint64_t v0Value54 = flags488Byte1 & 0x1ull;
        const uint64_t v0Value55 = v0Value54 << 32;
        const uint64_t spWord010 = v1Value28 | v0Value55;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord010;
        const uint64_t v1Value30 = spWord010 & t1Value5;
        const uint32_t vehicle2 = element<&TheGame::playerVehicles>(t0Value3 + 0x28b0);
        // type: vehicle2 Vehicle
        const uint64_t flags488Byte3 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle2)->flags488Byte3));
        const uint64_t v0Value56 = flags488Byte3 & 0x1ull;
        const uint64_t v0Value57 = v0Value56 << 33;
        const uint64_t spWord011 = v1Value30 | v0Value57;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord011;
        const uint64_t v1Value32 = spWord011 & t2Value6;
        const uint32_t vehicle3 = element<&TheGame::playerVehicles>(t0Value3 + 0x28b0);
        // type: vehicle3 Vehicle
        const uint64_t flags488Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle3)->flags488Byte4));
        const uint64_t v0Value58 = flags488Byte4 & 0x1ull;
        const uint64_t v0Value59 = v0Value58 << 34;
        const uint64_t spWord012 = v1Value32 | v0Value59;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord012;
        const uint64_t v1Value34 = spWord012 & t3Value4;
        const uint32_t vehicle4 = element<&TheGame::playerVehicles>(t0Value3 + 0x28b0);
        // type: vehicle4 Vehicle
        const uint64_t flags488Byte5 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle4)->flags488Byte5));
        const uint64_t v0Value60 = flags488Byte5 & 0x1ull;
        const uint64_t v0Value61 = v0Value60 << 35;
        const uint64_t spWord013 = v1Value34 | v0Value61;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord013;
        const uint64_t v1Value36 = spWord013 & t4Value4;
        const uint32_t vehicle5 = element<&TheGame::playerVehicles>(t0Value3 + 0x28b0);
        // type: vehicle5 Vehicle
        const uint64_t flags488Byte6 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle5)->flags488Byte6));
        const uint64_t v0Value62 = flags488Byte6 & 0x1ull;
        const uint64_t v0Value63 = v0Value62 << 36;
        const uint64_t spWord014 = v1Value36 | v0Value63;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord014;
        const uint64_t v1Value38 = spWord014 & t5Value4;
        const uint32_t vehicle6 = element<&TheGame::playerVehicles>(t0Value3 + 0x28b0);
        // type: vehicle6 Vehicle
        const uint64_t megaGunsCheat = as<Vehicle>(vehicle6)->megaGunsCheat;
        const uint64_t v0Value64 = megaGunsCheat & 0x1ull;
        const uint64_t v0Value65 = v0Value64 << 37;
        const uint64_t spWord015 = v1Value38 | v0Value65;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord015;
        call.leave(a2, 0);
        call.leave(a3, a3Value12);
        call.leave(t0, t0Value3);
        call.leave64(t1, t1Value5);
        call.leave64(t2, t2Value6);
        call.leave64(t3, t3Value4);
        call.leave64(t4, t4Value4);
        call.leave64(t5, t5Value4);
        call.leave(t7, t0Value3);
    }
    while (true)
    {
spBytes:
        {
            const uint32_t playerVehicles = element<&TheGame::playerVehicles>(call.reg(t7) + 0x28b0);
            const uint32_t v1Value40 = call.reg(a2) << 2;
            const uint32_t a1Value40 = call.reg(a3) + call.reg(a2);
            const uint32_t v0Value66 = playerVehicles + v1Value40;
            const uint32_t a2Value21 = call.reg(a2) + 1;
            const uint32_t v1Value41 = call.read<uint8_t>((v0Value66 + 0x22c4));
            a0Value32 = static_cast<int64_t>(wide(a2Value21)) < 9;
            call.write<uint8_t>(a1Value40, v1Value41);
            call.leave(v0, v0Value66);
            call.leave(v1, v1Value41);
            call.leave(a0, a0Value32);
            call.leave(a1, a1Value40);
            call.leave(a2, a2Value21);
        }
        if (wide(a0Value32) == 0)
            break;
        if (call.checkpoint(32, kSpBytes)) return;
    }
    {
        const uint32_t saveSlot = as<UiMemCard>(self)->saveSlot;
        const uint64_t a0Value33 = 0x10000ull | 0x9e48ull;
        const uint64_t s1Value3 = call.reg64(s1);
        const uint32_t a0Value34 = call.reg(t6) + static_cast<uint32_t>(a0Value33);
        call.leave(a0, a0Value34);
        call.leave(a1, saveSlot);
        call.leave64(a2, s1Value3);
    }
    if (call.callGuest(8, kSpSaveGame, kSpSaved)) return;
spSaved:
    call.leave(v1, 1);
    goto checkSave;
notSp:
    call.leave(s3, call.sp() + offsetof(UiMemCardSaveGameDataFrame, coopWord0));
    if (call.reg64(v1) != call.reg64(v0))
        goto saveDone;
    call.leave(a1, 0);
    call.move(a0, s3);
    call.leave(a2, 0x24);
    if (call.callGuest(8, kMemset, kCoopCleared)) return;
coopCleared:
    interruptState2 = as<UiMemCard>(self)->interruptState;
    call.leave(v1, interruptState2);
    call.leave(t6, sdata->shell);
    if (wide(interruptState2) == 0)
    {
        {
            const uint64_t coopWord02 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0;
            const uint64_t v0Value67 = coopWord02 & 0xffffffffffffffe0ull;
            const uint64_t coopWord011 = v0Value67 | 0xeull;
            as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord011;
            call.leave64(v0, coopWord011);
            call.leave(v1, 0xffffffe0u);
            call.leave(a0, 0xe);
        }
    }
    else
    {
        const uint64_t coopWord03 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0;
        const uint32_t a0Value35 = call.reg(t6) + call.reg(s0);
        // type: a0Value35 ShellInfo 0x18000
        const uint64_t level2 = fieldAt<&ShellInfo::level>(a0Value35 + 0x2354);
        const uint64_t v1Value42 = coopWord03 & 0xffffffffffffffe0ull;
        const uint64_t v0Value69 = level2 & 0x1full;
        const uint64_t coopWord012 = v1Value42 | v0Value69;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord012;
    }
    {
        const uint32_t game2 = sdata->game;
        const uint64_t t1Value6 = 0x1a0000ull | 0x8000ull;
        const uint64_t coopWord04 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0;
        t1Value7 = game2 + static_cast<uint32_t>(t1Value6);
        // type: t1Value7 TheGame 0x1a8000
        const uint64_t difficulty2 = fieldAt<&TheGame::difficulty>(t1Value7 + 0x6654);
        const uint64_t a1Value41 = coopWord04 & 0xffffffffffffff9full;
        const uint64_t v1Value44 = 0xffffffffffffffe0ull << 16;
        const uint64_t v1Value45 = v1Value44 | 0xffffull;
        const uint64_t v1Value46 = v1Value45 << 16;
        const uint64_t v1Value47 = v1Value46 | 0xffffull;
        const uint64_t v0Value70 = difficulty2 & 0x3ull;
        const uint64_t a0Value36 = 0x10000ull | 0x8000ull;
        const uint64_t v0Value71 = v0Value70 << 5;
        const uint32_t a0Value37 = call.reg(t6) + static_cast<uint32_t>(a0Value36);
        // type: a0Value37 ShellInfo 0x18000
        const uint64_t coopWord06 = a1Value41 | v0Value71;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord06;
        const uint64_t t2Value7 = 0xffffffffffffcfffull << 16;
        const uint64_t t2Value8 = t2Value7 | 0xffffull;
        const uint64_t t2Value9 = t2Value8 << 16;
        t2Value10 = t2Value9 | 0xffffull;
        a1Value43 = coopWord06 & v1Value47;
        playerCar2 = element<&ShellInfo::playerCar>(a0Value37 + 0x1da4);
        a3Value13 = game2 + 0x1b0000u;
        // type: a3Value13 TheGame 0x1b0000
        coopWord8 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8;
        t0Value4 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(playerCar2));
        const uint32_t v0Value72 = playerCar2 + 0x1f;
        call.leave(v0, v0Value72);
        call.leave(v1, playerCar2);
        call.leave64(a0, coopWord8);
        call.leave64(a1, a1Value43);
        call.leave(a2, 0xfffffffeu);
        call.leave(a3, a3Value13);
        call.leave(t0, t0Value4);
        call.leave(t1, t1Value7);
        call.leave64(t2, t2Value10);
        call.leave(t7, game2);
    }
    if (wide(t0Value4) != 0)
        call.leave64(v0, wide(playerCar2));
    {
        const uint64_t a0Value38 = coopWord8 & 0xfffffffffffffffeull;
        const uint32_t v0Value73 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5);
        const uint64_t v0Value74 = wide(v0Value73) & 0x1full;
        const uint64_t v0Value75 = v0Value74 << 32;
        const uint64_t coopWord07 = a1Value43 | v0Value75;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord07;
        const uint64_t a3Value14 = wide(a3Value13);
        // type: a3Value14 TheGame 0x1b0000
        const uint64_t a1Value45 = coopWord07 & t2Value10;
        const uint32_t s1Value4 = call.sp() + offsetof(UiMemCardSaveGameDataFrame, coopPlayer1Ammo);
        const uint64_t controls2 = element<&TheGame::controls>(t1Value7 + 0x6658);
        const uint32_t s0Value5 = call.sp() + offsetof(UiMemCardSaveGameDataFrame, coopPlayer2Ammo);
        const uint64_t v0Value76 = controls2 & 0x3ull;
        const uint64_t v0Value77 = v0Value76 << 44;
        const uint64_t coopWord08 = a1Value45 | v0Value77;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord08;
        const uint32_t vehicle7 = element<&TheGame::playerVehicles>(a3Value13 + 0x28b0);
        // type: vehicle7 Vehicle
        const uint64_t flags488Byte12 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle7)->flags488Byte1));
        const uint64_t v0Value78 = flags488Byte12 & 0x1ull;
        const uint64_t coopWord83 = a0Value38 | v0Value78;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord83;
        const uint64_t a0Value40 = coopWord83 & 0xfffffffffffffffdull;
        const uint32_t vehicle8 = element<&TheGame::playerVehicles>(a3Value13 + 0x28b0);
        // type: vehicle8 Vehicle
        const uint64_t flags488Byte32 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle8)->flags488Byte3));
        const uint64_t v0Value79 = flags488Byte32 & 0x1ull;
        const uint64_t v0Value80 = v0Value79 << 1;
        const uint64_t coopWord84 = a0Value40 | v0Value80;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord84;
        const uint64_t a0Value42 = coopWord84 & 0xfffffffffffffffbull;
        const uint32_t vehicle9 = element<&TheGame::playerVehicles>(a3Value13 + 0x28b0);
        // type: vehicle9 Vehicle
        const uint64_t flags488Byte42 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle9)->flags488Byte4));
        const uint64_t v0Value81 = flags488Byte42 & 0x1ull;
        const uint64_t v0Value82 = v0Value81 << 2;
        const uint64_t coopWord85 = a0Value42 | v0Value82;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord85;
        const uint64_t a0Value44 = coopWord85 & 0xfffffffffffffff7ull;
        const uint32_t vehicle10 = element<&TheGame::playerVehicles>(a3Value13 + 0x28b0);
        // type: vehicle10 Vehicle
        const uint64_t flags488Byte52 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle10)->flags488Byte5));
        const uint64_t v0Value83 = flags488Byte52 & 0x1ull;
        const uint64_t v0Value84 = v0Value83 << 3;
        const uint64_t coopWord86 = a0Value44 | v0Value84;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord86;
        const uint64_t a0Value46 = coopWord86 & 0xffffffffffffffefull;
        const uint32_t vehicle11 = element<&TheGame::playerVehicles>(a3Value13 + 0x28b0);
        // type: vehicle11 Vehicle
        const uint64_t flags488Byte62 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle11)->flags488Byte6));
        const uint64_t v0Value85 = flags488Byte62 & 0x1ull;
        const uint64_t v0Value86 = v0Value85 << 4;
        const uint64_t coopWord87 = a0Value46 | v0Value86;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord87;
        const uint64_t a0Value48 = coopWord87 & 0xffffffffffffffdfull;
        const uint32_t vehicle12 = element<&TheGame::playerVehicles>(a3Value13 + 0x28b0);
        // type: vehicle12 Vehicle
        const uint64_t megaGunsCheat2 = as<Vehicle>(vehicle12)->megaGunsCheat;
        const uint64_t v0Value87 = megaGunsCheat2 & 0x1ull;
        const uint64_t v0Value88 = v0Value87 << 5;
        const uint64_t coopWord88 = a0Value48 | v0Value88;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord88;
        call.leave(t0, 0xfffffffbu);
        call.leave(t1, 0);
        call.leave(t2, 0xffffffdfu);
        call.leave(t3, 0xfffffff7u);
        call.leave(t4, 0xffffffefu);
        call.leave64(t5, a3Value14);
        call.leave(s0, s0Value5);
        call.leave(s1, s1Value4);
    }
    while (true)
    {
coopBytes:
        {
            const uint32_t playerVehicles2 = element<&TheGame::playerVehicles>(call.reg(t5) + 0x28b0);
            const uint32_t a0Value50 = call.reg(t1) << 2;
            const uint32_t a1Value47 = call.reg(s1) + call.reg(t1);
            const uint32_t a3Value15 = call.reg(s0) + call.reg(t1);
            const uint32_t v0Value89 = playerVehicles2 + a0Value50;
            const uint32_t t1Value8 = call.reg(t1) + 1;
            const uint32_t v1Value48 = call.read<uint8_t>((v0Value89 + 0x22c4));
            a2Value22 = static_cast<int64_t>(wide(t1Value8)) < 9;
            call.write<uint8_t>(a1Value47, v1Value48);
            const uint32_t playerVehicles3 = element<&TheGame::playerVehicles>(call.reg(t5) + 0x28b4);
            const uint32_t v0Value90 = playerVehicles3 + a0Value50;
            const uint32_t v1Value49 = call.read<uint8_t>((v0Value90 + 0x22c4));
            call.write<uint8_t>(a3Value15, v1Value49);
            call.leave(v0, v0Value90);
            call.leave(v1, v1Value49);
            call.leave(a0, a0Value50);
            call.leave(a1, a1Value47);
            call.leave(a2, a2Value22);
            call.leave(a3, a3Value15);
            call.leave(t1, t1Value8);
        }
        if (wide(a2Value22) == 0)
            break;
        if (call.checkpoint(32, kCoopBytes)) return;
    }
    {
        const uint64_t v0Value91 = 0x10000ull | 0x8000ull;
        const uint64_t coopWord05 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0;
        const uint32_t v0Value92 = call.reg(t6) + static_cast<uint32_t>(v0Value91);
        // type: v0Value92 ShellInfo 0x18000
        const uint64_t a0Value51 = 0xfffffffffff80000ull | 0x3fffull;
        const uint64_t a0Value52 = a0Value51 << 16;
        const uint64_t a0Value53 = a0Value52 | 0xffffull;
        const uint64_t a0Value54 = a0Value53 << 16;
        const uint64_t a0Value55 = a0Value54 | 0xffffull;
        playerCar3 = element<&ShellInfo::playerCar>(v0Value92 + 0x1da8);
        a1Value48 = coopWord05 & a0Value55;
        const uint64_t t1Value9 = 0xfffffffff3ff0000ull | 0xffffull;
        const uint64_t t1Value10 = t1Value9 << 16;
        const uint64_t t1Value11 = t1Value10 | 0xffffull;
        const uint64_t t1Value12 = t1Value11 << 16;
        t1Value13 = t1Value12 | 0xffffull;
        a2Value23 = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(playerCar3));
        const uint32_t v0Value93 = playerCar3 + 0x1f;
        call.leave(v0, v0Value93);
        call.leave(v1, playerCar3);
        call.leave64(a0, a0Value55);
        call.leave64(a1, a1Value48);
        call.leave(a2, a2Value23);
        call.leave(a3, 0x1a0000);
        call.leave64(t1, t1Value13);
    }
    if (wide(a2Value23) != 0)
        call.leave64(v0, wide(playerCar3));
    {
        const uint64_t a3Value16 = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value94 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5);
        const uint32_t a3Value17 = call.reg(t7) + static_cast<uint32_t>(a3Value16);
        // type: a3Value17 TheGame 0x1a8000
        const uint64_t v0Value95 = wide(v0Value94) & 0x1full;
        const uint64_t v0Value96 = v0Value95 << 46;
        const uint32_t t0Value5 = call.reg(t7) + 0x1b0000u;
        // type: t0Value5 TheGame 0x1b0000
        const uint64_t coopWord09 = a1Value48 | v0Value96;
        const uint64_t coopWord82 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord09;
        const uint64_t a1Value50 = coopWord09 & t1Value13;
        const uint64_t v1Value50 = coopWord82 & 0xffffffffffffffbfull;
        const uint64_t controls3 = element<&TheGame::controls>(a3Value17 + 0x665c);
        const uint64_t v0Value97 = controls3 & 0x3ull;
        const uint64_t v0Value98 = v0Value97 << 58;
        const uint64_t coopWord010 = a1Value50 | v0Value98;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord010;
        const uint64_t a0Value56 = 0x10000ull | 0x9e48ull;
        const uint32_t saveSlot2 = as<UiMemCard>(self)->saveSlot;
        const uint32_t a0Value57 = call.reg(t6) + static_cast<uint32_t>(a0Value56);
        const uint32_t vehicle13 = element<&TheGame::playerVehicles>(t0Value5 + 0x28b4);
        const uint64_t s3Value = call.reg64(s3);
        // type: vehicle13 Vehicle
        const uint64_t flags488Byte13 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle13)->flags488Byte1));
        const uint64_t v0Value99 = flags488Byte13 & 0x1ull;
        const uint64_t v0Value100 = v0Value99 << 6;
        const uint64_t coopWord89 = v1Value50 | v0Value100;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord89;
        const uint64_t v1Value52 = coopWord89 & 0xffffffffffffff7full;
        const uint32_t vehicle14 = element<&TheGame::playerVehicles>(t0Value5 + 0x28b4);
        // type: vehicle14 Vehicle
        const uint64_t flags488Byte33 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle14)->flags488Byte3));
        const uint64_t v0Value101 = flags488Byte33 & 0x1ull;
        const uint64_t v0Value102 = v0Value101 << 7;
        const uint64_t coopWord810 = v1Value52 | v0Value102;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord810;
        const uint64_t v1Value54 = coopWord810 & 0xfffffffffffffeffull;
        const uint32_t vehicle15 = element<&TheGame::playerVehicles>(t0Value5 + 0x28b4);
        // type: vehicle15 Vehicle
        const uint64_t flags488Byte43 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle15)->flags488Byte4));
        const uint64_t v0Value103 = flags488Byte43 & 0x1ull;
        const uint64_t v0Value104 = v0Value103 << 8;
        const uint64_t coopWord811 = v1Value54 | v0Value104;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord811;
        const uint64_t v1Value56 = coopWord811 & 0xfffffffffffffdffull;
        const uint32_t vehicle16 = element<&TheGame::playerVehicles>(t0Value5 + 0x28b4);
        // type: vehicle16 Vehicle
        const uint64_t flags488Byte53 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle16)->flags488Byte5));
        const uint64_t v0Value105 = flags488Byte53 & 0x1ull;
        const uint64_t v0Value106 = v0Value105 << 9;
        const uint64_t coopWord812 = v1Value56 | v0Value106;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord812;
        const uint64_t v1Value58 = coopWord812 & 0xfffffffffffffbffull;
        const uint32_t vehicle17 = element<&TheGame::playerVehicles>(t0Value5 + 0x28b4);
        // type: vehicle17 Vehicle
        const uint64_t flags488Byte63 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle17)->flags488Byte6));
        const uint64_t v0Value107 = flags488Byte63 & 0x1ull;
        const uint64_t v0Value108 = v0Value107 << 10;
        const uint64_t coopWord813 = v1Value58 | v0Value108;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord813;
        const uint64_t v1Value60 = coopWord813 & 0xfffffffffffff7ffull;
        const uint32_t vehicle18 = element<&TheGame::playerVehicles>(t0Value5 + 0x28b0);
        // type: vehicle18 Vehicle
        const uint64_t megaGunsCheat3 = as<Vehicle>(vehicle18)->megaGunsCheat;
        const uint64_t v0Value109 = megaGunsCheat3 & 0x1ull;
        const uint64_t v0Value110 = v0Value109 << 11;
        const uint64_t coopWord814 = v1Value60 | v0Value110;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord814;
        call.leave64(v0, v0Value110);
        call.leave64(v1, coopWord814);
        call.leave(a0, a0Value57);
        call.leave(a1, saveSlot2);
        call.leave64(a2, s3Value);
        call.leave(a3, vehicle18);
        call.leave(t0, t0Value5);
        call.leave(t1, 0xffffff7fu);
        call.leave(t2, 0xfffffeffu);
        call.leave(t3, 0xfffffdffu);
        call.leave(t4, 0xfffffbffu);
        call.leave(t5, 0xfffff7ffu);
    }
    if (call.callGuest(8, kCoopSaveGame, kCoopSaved)) return;
coopSaved:
    call.leave(v1, 1);
checkSave:
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v1, 2);
        if (!c)
        {
            call.leave(v0, 0);
            as<UiMemCard>(self)->state = 2u;
            goto done;
        }
    }
saveDone:
    call.move(a0, s2);
    if (call.callGuest(8, kDisableInterupt, kInterruptDisabled)) return;
interruptDisabled:
    {
        as<UiMemCard>(self)->result = 1u;
        call.leave(v0, 1);
        call.leave(v1, 1);
    }
    goto done;
returnZero:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x19f968, 0x19f9d4u, 0x19f9d8u, 0x19f9f0u, 0x19fa08u, 0x19fa34u, 0x19fa44u, 0x19fa6cu, 0x19fa78u, 0x19fad0u, 0x19fb48u, 0x19fbc0u, 0x19fc38u, 0x19fcb0u, 0x19fd58u, 0x19fde8u, 0x19fe48u, 0x19fe88u, 0x1a00a8u, 0x1a00e4u, 0x1a0104u, 0x1a02d0u, 0x1a047cu, 0x1a049cu);
TMB_WAITS(0x19f968);
// void finishShellLoop(void): draws a translucent black sprite over the current view's centre and sends it on the
// GIF DMA channel (D2). The packet at packetBuf_962 (s0): +0 the DMA tag 0x70000004 (end, 4 quadwords); +0x10 the GIF
// tag 0x302340000008001 (EOP, one loop, a sprite with alpha blending, 3 registers) with +0x18 = 0x551 (RGBAQ, XYZ2,
// XYZ2); +0x20..+0x2c the colour 0, 0, 0, 0x21; +0x30/+0x34 the first corner ((cx - w / 2) << 4, (cy - 0x70) << 4),
// +0x40/+0x44 the second (first x + 0x280 << 4, (cy + 0x70) << 4), z 0 (+0x38, +0x48; the quadwords at +0x30 and
// +0x40 first cleared with por zero). Centre and size from viewGetCenter / viewGetWH(viewGetCurView()) into sp+0..0xc.
// sceGsSyncPath(0, 0), FlushCache(0), then D2_QWC = 0, D2_TADR = the packet, D_STAT = 4 (channel 2's interrupt
// status cleared), D2_CHCR = 0x145 (start, chain mode, tag transfer), each through its native-instruction hook
// first (the last one after the saved registers are reloaded).
TMB_ROUTINE(0x19f790, "finishShellLoop__Fv", calls, none)
{
    enum : uint32_t
    {
        kEndTag = 0x70000004,
        kSpriteRegs = 0x551,
        kAlpha = 0x21,
        kHalfHeight = 0x70,
        kWidth = 0x280,
        kGifStatClear = 4,
        kChainStart = 0x145,
    };
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kD2Chcr = 0x1000a000, kD2Qwc = 0x1000a020, kD2Tadr = 0x1000a030, kDStat = 0x1000e010, kViewGetCurView = 0x1fd230, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kGotView = 0x19f7c8, kGotCenter = 0x19f7d8, kGotView2 = 0x19f7e0, kGotSize = 0x19f7f0, kSynced = 0x19f874, kSend = 0x19f87c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kGotView:
        goto gotView;
    case kGotCenter:
        goto gotCenter;
    case kGotView2:
        goto gotView2;
    case kGotSize:
        goto gotSize;
    case kSynced:
        goto synced;
    case kSend:
        goto send;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    {
        const uint64_t v1Value = 0x30230000ull | 0x4000ull;
        const uint64_t v1Value2 = v1Value << 32;
        const uint64_t v1Value3 = v1Value2 | 0x8001ull;
        const uint32_t v0Value = kSpriteRegs;
        call.write<uint64_t>(sym::packetBuf_962.address + 0x10, v1Value3);
        call.write<uint64_t>(sym::packetBuf_962.address + 0x18, wide(v0Value));
        call.leave(v0, v0Value);
        call.leave64(v1, v1Value3);
        call.leave(s0, sym::packetBuf_962.address);
        call.leave(s1, 0x500000);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    call.move(a0, v0);
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotView2)) return;
gotView2:
    call.move(a0, v0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    call.leave(v0, as<FinishShellLoopFrame>(call.sp())->viewWidth);
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a1, as<FinishShellLoopFrame>(call.sp())->centerX);
    call.leave(a0, 0x70000000);
    tmb::decomp::lifted::st128(call, (call.reg(s0) + 0x30), &call.ctx->r[v1]);
    {
        const uint32_t v0Value2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t centerY = as<FinishShellLoopFrame>(call.sp())->centerY;
        const uint32_t a1Value = call.reg(a1) - v0Value2;
        call.leave(v0, v0Value2);
        call.leave(v1, centerY);
        call.leave(a1, a1Value);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a2, call.reg(a1) + kWidth);
    tmb::decomp::lifted::st128(call, (call.reg(s0) + 0x40), &call.ctx->r[v0]);
    {
        const uint32_t a3Value = call.reg(v1) + kHalfHeight;
        const uint64_t a0Value = call.reg64(a0) | 0x4ull;
        const uint32_t a1Value2 = call.reg(a1) << 4;
        call.write<uint32_t>(call.reg(s1) - 0x1b70, static_cast<uint32_t>(a0Value)); // packetBuf_962: kEndTag
        const uint32_t v1Value4 = call.reg(v1) - kHalfHeight;
        call.write<uint32_t>(call.reg(s0) + 0x30, a1Value2);
        const uint32_t a2Value = call.reg(a2) << 4;
        const uint32_t v1Value5 = v1Value4 << 4;
        const uint32_t a3Value2 = a3Value << 4;
        const uint32_t v0Value3 = kAlpha;
        call.write<uint32_t>(call.reg(s0) + 0x34, v1Value5);
        call.write<uint32_t>(call.reg(s0) + 0x2c, v0Value3);
        call.write<uint32_t>(call.reg(s0) + 0x40, a2Value);
        call.write<uint32_t>(call.reg(s0) + 0x44, a3Value2);
        call.write<uint32_t>(call.reg(s0) + 0x20, 0);
        call.write<uint32_t>(call.reg(s0) + 0x24, 0);
        call.write<uint32_t>(call.reg(s0) + 0x28, 0);
        call.write<uint32_t>(call.reg(s0) + 0x38, 0);
        call.write<uint32_t>(call.reg(s0) + 0x48, 0);
        call.leave(v0, v0Value3);
        call.leave(v1, v1Value5);
        call.leave(a0, 0);
        call.leave(a1, 0);
        call.leave(a2, a2Value);
        call.leave(a3, a3Value2);
    }
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kSend)) return;
send:
    {
        const uint64_t v0Value4 = 0x10000000ull | 0xa020ull; // kD2Qwc
        const uint64_t v1Value6 = 0x10000000ull | 0xa030ull; // kD2Tadr
        call.leave64(v0, v0Value4);
        call.leave64(v1, v1Value6);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x19f88c))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, 0);
    call.leave(a0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x19f894))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Tadr, call.reg(s0));
    call.leave64(a0, call.reg64(a0) | 0xe010ull); // kDStat
    call.leave(v1, kGifStatClear);
    call.leave(v0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x19f8a4))
        tmb::decomp::lifted::st<uint32_t>(call, kDStat, call.reg(v1));
    call.leave64(v0, call.reg64(v0) | 0xa000ull); // kD2Chcr
    call.leave(v1, kChainStart);
    call.leave64(ra, as<FinishShellLoopFrame>(call.sp())->savedra);
    call.leave64(s1, as<FinishShellLoopFrame>(call.sp())->saveds1);
    call.leave64(s0, as<FinishShellLoopFrame>(call.sp())->saveds0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x19f8bc))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Chcr, call.reg(v1));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x19f790, 0x19f7c8u, 0x19f7d8u, 0x19f7e0u, 0x19f7f0u, 0x19f874u, 0x19f87cu);
TMB_PORT_ORIGINAL(0x19f790);
TMB_WAITS(0x19f790);
