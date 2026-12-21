// TMB decompilation: uimemcard. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/UiMemCard.h"
using tmb::decomp::records::UiMemCard;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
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
    call.jumpGuest(memo_kSetFlipBufActive, {argIn(a0, 0)});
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
                const uint32_t promptTextAt = static_cast<uint32_t>(uiMemCard) + 0x168;
                const uint64_t selfKept = uiMemCard;
                uiMemCardSaved = static_cast<uint32_t>(selfKept);
                call.leave(a0, promptTextAt);
                call.leave64(s0, selfKept);
            }
        }
        if (call.callGuest(8, memo_kStrcpy, kCopied))
            return;
    }
    as<UiMemCard>(uiMemCardSaved)->promptWithBack = 0;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1a3b68, 0x1a3b80u);

// UiMemCard *UiMemCard::UiMemCard(void): reset(true); returns this. s0 this.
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
    const RegVar memCardOffset{call, s0}; // s0, role 1
    uint32_t cardOffsetSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t thisCard = call.reg64(a0);
                const uint32_t cardOffset = memo_kCard;
                const uint32_t shell = sdata->shell;
                element<&ShellInfo::memCardUi>(static_cast<uint32_t>(thisCard)).done = 0;
                element<&ShellInfo::memCardUi>(static_cast<uint32_t>(thisCard)).backPressed = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
                const uint32_t shellPlusMemo_kCard = shell + memo_kCard;
                const uint64_t selfKept = thisCard;
                self = static_cast<uint32_t>(selfKept);
                call.leave(a0, shellPlusMemo_kCard);
                memCardOffset = cardOffset;
                cardOffsetSaved = memCardOffset;
                call.leave64(s1, selfKept);
            }
        }
        if (call.callGuest(8, memo_kTwistedPrep, kPrepped))
            return;
        [[fallthrough]];
    }
    case kPrepped:
        if (call.callGuest(8, memo_kGetCardInfo, kInfo, {argIn(a1, 0), argIn(a0, sdata->shell + cardOffsetSaved)}))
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
                const uint64_t selfKept = uiMemCard;
                self = static_cast<uint32_t>(selfKept);
                call.leave(v0, interruptState);
                call.leave64(s0, selfKept);
            }
        }
        if (wide(interruptState) == 0)
        {
            call.close64(0x20, {{ra, 0x10}, {s0, 0}});
            return;
        }
        if (call.callGuest(8, memo_kSetFlipBufActive, kActive, {argIn(a0, 1)}))
            return;
        [[fallthrough]];
    case kActive:
        if (call.callGuest(8, memo_kOverlaysGetOddEven, kOddEven))
            return;
        [[fallthrough]];
    case kOddEven:
        if (call.callGuest(8, memo_kSetFlipOddEven, kFlip, {argIn64(a0, call.reg64(v0) ^ 1)}))
            return;
        [[fallthrough]];
    case kFlip:
        vsyncCallbackInstalled = std::bit_cast<int32_t>(as<UiMemCard>(self)->vsyncCallbackInstalled);
        call.leave(v0, vsyncCallbackInstalled);
        call.leave(a0, 0x130000);
        if (wide(vsyncCallbackInstalled) == 0)
        {
            if (call.callGuest(8, memo_kGsSyncVCallback, kCallback, {argIn(a0, memo_kFlipBufferCB)}))
                return;
            goto installed;
        }
        goto particles;
    case kCallback:
    installed:
        call.leave(v1, 1);
        as<UiMemCard>(self)->vsyncCallbackInstalled = 1;
    particles:
        if (call.callGuest(8, memo_kParticleDraw, kParticles, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kParticles:
        if (call.callGuest(8, memo_kGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)}))
            return;
        [[fallthrough]];
    case kSynced:
        if (call.callGuest(8, memo_kFontDmaFontData, kFont))
            return;
        [[fallthrough]];
    case kFont:
        if (call.callGuest(8, memo_kGsSyncPath, kSyncedAgain, {argIn(a0, 0), argIn(a1, 0)}))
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
    const RegVar fullReset{call, s0}; // s0, role 1
    const RegVar clearCursor{call, s0}; // s0, role 2,3
    const RegVar cardUi{call, s1}; // s1, role 1
    const RegVar blocksLeft{call, s1}; // s1, role 2,3
    bool cleared = false;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            const uint64_t full2 = call.reg64(a1);
            const uint64_t thisCard = call.reg64(a0);
            const uint32_t slotNameAt = static_cast<uint32_t>(thisCard) + 0x148;
            const uint32_t slotNameFormat = kSlotName;
            call.leave(a0, slotNameAt);
            call.leave(a1, slotNameFormat);
            fullReset.setFull(full2);
            cardUi.setFull(thisCard);
        }
        if (call.callGuest(8, memo_kSprintf, kNamed))
            return;
        [[fallthrough]];
    case kNamed:
    {
        const uint32_t self = cardUi;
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
        if (call.callGuest(8, memo_kTextSize, kSized, {argIn64(a0, cardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)}))
            return;
        [[fallthrough]];
    }
    case kSized:
    {
        const bool full = fullReset.full() != 0;
        clearCursor = cardUi + 0x8;
        if (!full)
            goto done;
        element<&ShellInfo::memCardUi>(cardUi).unlockPrompt = 0;
        blocksLeft = 9;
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
            clearCursor = clearCursor + 8;
            if (call.callGuest(8, memo_kMemset, kCleared))
                return;
        }
        cleared = false;
        blocksLeft = blocksLeft - 1;
        call.move(a0, s0);
        if (static_cast<int32_t>(blocksLeft) < 0)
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
// when they exist, at most 0x52. The save kind (+0x4) is read and compared (with 3, 1, 4) but changes nothing. s0
// this, s1 memo_kCard.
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
            const uint32_t statusAt = call.sp();
            const uint64_t thisCard = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(thisCard);
            const uint32_t cardOffset = memo_kCard;
            memo_kCardSaved = cardOffset;
            call.leave(a1, statusAt);
            call.leave64(s0, thisCard);
            call.leave(s1, cardOffset);
        }
        const uint32_t shell = sdata->shell;
        element<&ShellInfo::memCardUi>(uiMemCard).saveSize = 0;
        if (call.callGuest(8, memo_kTwistedDirExists, kDirectory, {argIn(a0, shell + memo_kCard)}))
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
            const uint32_t twistedCard = sdata->shell + memo_kCardSaved;
            call.leave(v1, 3);
            call.leave(a0, twistedCard);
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
        if (call.callGuest(8, memo_kCoopExists, kCoop, {argIn(a0, shell + memo_kCard)}))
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
            const uint32_t sizeBelow83 = size < 83;
            const uint32_t saveSize = size < 83 ? size : 0x52;
            as<UiMemCard>(self)->saveSize = saveSize;
            call.leave(v0, saveSize);
            call.leave(v1, sizeBelow83);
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
    const RegVar listResult{call, a0}; // a0, role 3
    const RegVar memCardUi{call, s0}; // s0, role 1
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kListed)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        const uint32_t mode = sdata->shell + 0x18000;
        {
            const uint64_t thisCard = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(thisCard);
            // type: mode ShellInfo 0x18000
            call.leave(v1, mode);
            memCardUi.setFull(thisCard);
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
        if (call.callGuest(8, memo_kPrintSavedGameList, kListed, {argIn(a2, sym::coopSaveArr_1043), argIn(a3, sym::spSaveArr_1044), argIn64(a0, memCardUi.full()), argIn(a1, call.sp()), argIn(t0, 1)}))
            return;
    }
    {
        const uint32_t self = uiMemCard;
        listResult.setFull(call.reg64(v0));
        if (std::bit_cast<int32_t>(as<UiMemCard>(self)->state) != 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        // Left alone when the list's flag is set, +0x144 is clear and the list answered something.
        if (as<UiMemCardSelectSaveSlotFrame>(call.sp())->found != 0 && std::bit_cast<int32_t>(as<UiMemCard>(self)->selectPressed) == 0 && listResult.full() != 0)
        {
            call.leave(v0, 0);
            goto done;
        }
        const int32_t selection = std::bit_cast<int32_t>(as<UiMemCard>(self)->selectionValue);
        call.leave(v1, selection);
        if (call.reg64(v1) == listResult.full())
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
// view: 0x1d when the prompt is empty; 0x50 with the shell's hierswitch (shell + 0x1e8) at 0 when +0x1e8 is set; else
// 0x50 with the switch at 2 when the selection (+0xa8) is 0 and the screen's handler (+0x8: a plain function, index
// +0xa -1, at +0xc) is chooseToSave; else 0x51 with the switch at 0 (uiSetPov(pov, false), then hierSetSwitch jumped
// to). s0 this.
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
    const RegVar memCardUi{call, s0}; // s0, role 1
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t position = 0;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        memCardUi.setFull(call.reg64(a0));
        uiMemCard = memCardUi;
        const uint32_t self = uiMemCard;
        interruptState = std::bit_cast<int32_t>(as<UiMemCard>(self)->interruptState);
        call.leave(v0, interruptState);
        if (wide(interruptState) != 0)
        {
            if (call.callGuest(8, memo_kTextSize, kSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)}))
                return;
            goto sized;
        }
        promptText = std::bit_cast<int8_t>(as<UiMemCard>(self)->promptText);
        call.leave(v0, promptText);
        if (wide(promptText) == 0)
        {
            call.close64(0x20, {{ra, 0x10}, {s0, 0}});
            call.jumpGuest(memo_kUiSetPov, {argIn(a0, 0x1d), argIn(a1, 0)});
            return;
        }
        promptWithBack = std::bit_cast<int32_t>(as<UiMemCard>(self)->promptWithBack);
        call.leave(v0, promptWithBack);
        if (wide(promptWithBack) != 0)
        {
            if (call.callGuest(8, memo_kUiSetPov, kPromptPov, {argIn(a0, 0x50), argIn(a1, 0)}))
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
                    if (call.callGuest(8, memo_kUiSetPov, kSavePov, {argIn(a0, 0x50), argIn(a1, 0)}))
                        return;
                    position = 2;
                    goto switched;
                }
            }
        }
        if (call.callGuest(8, memo_kUiSetPov, kPov, {argIn(a1, 0)}))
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
            if (call.callGuest(8, memo_kSprintf, kStory, {argIn(a2, std::bit_cast<int32_t>(as<LevelStoryNum>(storyNum)->storyNumber)), argIn(a1, kLevelFormat)}))
                return;
        }
        else if (call.reg64(a1) == call.reg64(a3))
        {
            call.leave(v0, first << 5);
            if (call.callGuest(8, memo_kSprintf, kOne, {argIn(a3, std::bit_cast<int32_t>(as<LevelStoryNum>(storyNum)->storyNumber)), argIn(a2, (first << 5) + sym::Shell_m_levelScreenName), argIn(a1, kOneFormat)}))
                return;
        }
        else
        {
            if (call.callGuest(8, memo_kSprintf, kTwo, {argIn(a2, (first << 5) + sym::Shell_m_levelScreenName), argIn(t1, sym::Shell_m_levelScreenName), argIn(a3, (second << 5) + sym::Shell_m_levelScreenName), argIn(t0, std::bit_cast<int32_t>(as<LevelStoryNum>(storyNum)->storyNumber)), argIn(a1, kTwoFormat)}))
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
// (+0x0) cleared; when +0x144 or +0x140 is set, the selection set from +0xd8 unless it is -1, +0xd0 cleared, and the
// screen prep'd with its state cleared. s0 this, s1 the line, s2 the line's text.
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
    const RegVar rowHeight{call, v0}; // v0, role 4
    const RegVar rowOffset{call, v0}; // v0, role 5
    const RegVar memCardUi{call, s0}; // s0, role 1
    const RegVar lineNumber{call, s1}; // s1
    const RegVar lineText{call, s2}; // s2
    uint32_t lineIndex = lineNumber; // what s1 holds (a resume re-enters here)
    uint32_t lineCursor = lineText; // what s2 holds (a resume re-enters here)
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t self = 0;
    int step = 0; // 0 the text size, 1 the cursor, 2 the line
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0}, {s2, 0x20}, {s1, 0x10}, {ra, 0x30}});
        {
            const uint32_t retryPrompt = memo_kRetryPrompt;
            const uint64_t thisCard = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(thisCard);
            call.leave(a1, retryPrompt);
            memCardUi.setFull(thisCard);
            lineNumber = 0;
            lineIndex = lineNumber;
        }
        if (call.callGuest(8, memo_kSetButtonPrompt, kPrompted))
            return;
        [[fallthrough]];
    case kPrompted:
    {
        const uint32_t self = uiMemCard;
        {
            const uint32_t flags = call.read<uint32_t>(self + 0xac) | 3;
            const uint32_t errorLines = sym::ERROR_PROMPT_958;
            call.write<uint32_t>(self + 0xac, flags);
            const uint32_t isTitleLine = static_cast<int64_t>(lineNumber.full()) < 2;
            call.leave(v0, isTitleLine);
            call.leave(v1, 0x480000);
            lineText = errorLines;
            lineCursor = lineText;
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
            rowHeight = call.read<int32_t>(self + 0x11c);
            call.leave(a0, 0);
            call.leave(a2, call.read<int32_t>(self + 0x12c));
            rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, rowHeight, lineIndex));
            {
                const uint32_t textX = call.read<int32_t>(self + 0x128);
                const uint32_t nextLine = lineIndex + 1;
                const uint32_t cursorX = textX << 4;
                const uint32_t cursorY = (call.reg(a2) + rowOffset) << 4;
                call.leave(a1, cursorX);
                call.leave(a2, cursorY);
                lineNumber = nextLine;
                lineIndex = lineNumber;
            }
            if (call.callGuest(8, memo_kFontSetCursor, kCursor))
                return;
        }
        if (step <= 2)
        {
            call.leave(a1, call.read<int32_t>(lineCursor));
            call.leave(a0, 0);
            lineText = lineCursor + 4;
            lineCursor = lineText;
            if (call.callGuest(8, memo_kFontPrintCentered, kPrinted))
                return;
        }
        step = 0;
        const int64_t line = static_cast<int64_t>(lineNumber.full());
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
            if (call.callGuest(8, memo_kPrep, kPrepped, {argIn64(a0, memCardUi.full())}))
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
        if (call.callGuest(8, memo_kPrep, kPreppedAgain, {argIn64(a0, memCardUi.full())}))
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
    const RegVar cardStatus{call, v0}; // v0, role 2
    const RegVar memCardUi{call, s0}; // s0, role 1
    const RegVar firstCardAnswer{call, s2}; // s2, role 1
    const RegVar statusOut{call, s3}; // s3, role 1
    uint32_t firstAnswerSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t memo_kCardSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t mCStatus = call.reg(s3); // what s3 holds (a resume re-enters here)
    int step = 0;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s1, 0x20}, {s3, 0x40}, {s0, 0x10}, {ra, 0x50}, {s2, 0x30}});
        {
            const uint32_t cardOffset = memo_kCard;
            memo_kCardSaved = cardOffset;
            const uint64_t status = call.reg64(a1);
            mCStatus = static_cast<uint32_t>(status);
            const uint64_t thisCard = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(thisCard);
            const uint32_t shell2 = std::bit_cast<int32_t>(sdata->shell);
            call.leave(a0, shell2);
            memCardUi.setFull(thisCard);
            call.leave(s1, cardOffset);
            statusOut.setFull(status);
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
            if (call.callGuest(8, memo_kGetCardInfo, kFirst, {argIn(a1, call.sp()), argIn(a0, call.reg(a0) + memo_kCardSaved)}))
                return;
        }
        if (step <= 1)
        {
            {
                const uint32_t shell = std::bit_cast<int32_t>(sdata->shell);
                const uint64_t firstAnswer = call.reg64(v0);
                const uint32_t roomAt = call.sp();
                const uint32_t shellPlusMemo_kCardSaved = shell + memo_kCardSaved;
                call.leave(a0, shellPlusMemo_kCardSaved);
                call.leave(a1, roomAt);
                firstCardAnswer.setFull(firstAnswer);
                firstAnswerSaved = firstCardAnswer;
            }
            if (call.callGuest(8, memo_kGetCardInfo, kSecond))
                return;
        }
        step = 0;
        const bool same = firstCardAnswer.full() == cardStatus.full();
        call.leave(a0, std::bit_cast<int32_t>(sdata->shell));
        if (same)
            break;
        if (call.checkpoint(32, kAsk))
            return;
    }
    if (statusOut.full() != 0)
        as<McStatus>(mCStatus)->status = firstAnswerSaved;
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
            if (call.callGuest(8, memo_kCalcCurSaveSize, kSized, {argIn64(a0, memCardUi.full())}))
                return;
        }
    }
sized:
    {
        const uint32_t self = uiMemCard;
        const uint32_t answer = firstAnswerSaved;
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
                const uint32_t roomSlotOffset = roomSelection << 2;
                call.leave(v0, roomSlotOffset);
                call.leave(v1, roomSelection);
            }
            if (wide(roomSelection) != 0xffffffffffffffffull)
                field = 0xdc;
        }
        if (field == 0)
        {
            const bool two = firstCardAnswer.full() == 2;
            call.leave(v0, 1);
            if (!two)
                goto done;
            {
                formatSelection = std::bit_cast<int32_t>(as<UiMemCard>(self)->formatSelection);
                const uint32_t formatSlotOffset = formatSelection << 2;
                call.leave(v0, formatSlotOffset);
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
    const RegVar firstLine{call, s0}; // s0, role 1
    const RegVar lineIndex{call, s0}; // s0, role 2,3
    const RegVar memCardUi{call, s1}; // s1, role 1
    const RegVar secondLine{call, s2}; // s2, role 1
    const RegVar promptText{call, s2}; // s2, role 2,3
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
            const uint64_t line1 = call.reg64(a1);
            const uint64_t uiMemCard2 = call.reg64(a0);
            uiMemCard = static_cast<uint32_t>(uiMemCard2);
            // type: uiMemCard2 UiMemCard
            const uint32_t retryPrompt = memo_kRetryPrompt;
            const uint64_t line2 = call.reg64(a2);
            call.leave(a1, retryPrompt);
            firstLine.setFull(line1);
            memCardUi.setFull(uiMemCard2);
            secondLine.setFull(line2);
        }
        if (call.callGuest(8, memo_kSetButtonPrompt, kPrompted))
            return;
        [[fallthrough]];
    case kPrompted:
        if (call.callGuest(8, memo_kTextSize, kSized, {argIn(a3, 0), argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0)}))
            return;
        [[fallthrough]];
    case kSized:
        cursor(0);
        if (call.callGuest(8, memo_kFontSetCursor, kCursor1))
            return;
        [[fallthrough]];
    case kCursor1:
        if (call.callGuest(8, memo_kFontPrintCentered, kPrinted1, {argIn64(a1, firstLine.full()), argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kPrinted1:
    {
        call.leave(a0, 0);
        if (secondLine.full() == 0)
            goto prompt;
        const uint32_t height = as<UiMemCard>(uiMemCard)->lineHeight;
        call.leave(v0, height);
        cursor(height);
        if (call.callGuest(8, memo_kFontSetCursor, kCursor2))
            return;
        [[fallthrough]];
    }
    case kCursor2:
        if (call.callGuest(8, memo_kFontPrintCentered, kPrinted2, {argIn64(a1, secondLine.full()), argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kPrinted2:
        if (call.callGuest(8, memo_kSprintf, kFormatted, {argIn(a0, call.sp()), argIn(a1, kInFormat), argIn(a2, uiMemCard + 0x148)}))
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
        if (call.callGuest(8, memo_kFontPrintCentered, kPrinted3, {argIn(a0, 0), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kPrinted3:
    prompt:
    {
        const uint32_t self = uiMemCard;
        const uint32_t flags = as<UiMemCard>(self)->flags | 3;
        lineIndex = 0;
        promptText = sym::ERROR_PROMPT_954;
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
            call.leave(v1, lineIndex + 3);
            textY = std::bit_cast<int32_t>(as<UiMemCard>(self)->textY);
            call.leave(a2, textY);
            call.leave(a0, 0);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
            call.leave(a1, static_cast<uint32_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->textX)) << 4);
            lineIndex = lineIndex + 1;
            if (call.callGuest(8, memo_kFontSetCursor, kCursor, {argIn(a2, (textY + call.reg(v0)) << 4)}))
                return;
        }
        if (step <= 1)
        {
            call.leave(a1, call.read<int32_t>(promptText));
            call.leave(a0, 0);
            promptText = promptText + 4;
            if (call.callGuest(8, memo_kFontPrintCentered, kPrinted))
                return;
        }
        step = 0;
        const bool more = static_cast<int64_t>(lineIndex.full()) < 2;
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
        if (call.callGuest(8, memo_kPrep, kPrepped, {argIn64(a0, memCardUi.full())}))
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
    const RegVar memCardUi{call, s0}; // s0, role 1
    const RegVar rowIndex{call, s1}; // s1, role 2,3,4
    const RegVar stringPage{call, s3}; // s3, role 1
    const RegVar levelScreenNames{call, s4}; // s4, role 1
    const RegVar lineLevelAt{call, s2}; // s2
    uint32_t levelCursor = lineLevelAt; // what s2 holds (a resume re-enters here)
    uint32_t rodataHigh = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t index = call.reg(s1); // what s1 holds (a resume re-enters here)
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
                const uint32_t nextLevelMap = sym::Shell_m_nextLevelMap;
                const uint64_t thisCard = call.reg64(a0);
                const uint32_t noLevel = kNone;
                // type: level ShellInfo 0x18000
                const uint32_t pair = sym::Shell_m_nextLevelMap + (fieldAt<&ShellInfo::level>(level + 0x2354) << 3);
                // type: pair NextLevelPair
                firstNext = std::bit_cast<int32_t>(as<NextLevelPair>(pair)->firstNext);
                secondNext = std::bit_cast<int32_t>(as<NextLevelPair>(pair)->secondNext);
                as<UiMemCardSelectLevelFrame>(call.sp())->firstLevel = std::bit_cast<int32_t>(static_cast<uint32_t>(firstNext));
                as<UiMemCardSelectLevelFrame>(call.sp())->secondLevel = std::bit_cast<int32_t>(static_cast<uint32_t>(secondNext));
                const uint64_t selfKept = thisCard;
                uiMemCard = static_cast<uint32_t>(selfKept);
                call.leave(v0, secondNext);
                call.leave(v1, pair);
                call.leave(a0, firstNext);
                call.leave(a1, nextLevelMap);
                call.leave(a2, noLevel);
                memCardUi.setFull(selfKept);
                call.leave(s1, 0x18000);
                index = call.reg(s1);
            }
        }
        if (wide(firstNext) == kNone || (call.move(a0, s0), wide(secondNext) == kNone))
        {
            call.leave(v1, 1);
            call.leave(v0, 0);
            as<UiMemCard>(uiMemCard)->state = 1;
            goto done;
        }
        if (call.callGuest(8, kSetMaxSelect, kOneSelection, {argIn(a1, 1)}))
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
            const uint32_t level = sdata->shell + index;
            // type: level ShellInfo 0x18000
            call.leave(v1, level);
            call.leave(v0, 1);
            as<UiMemCard>(uiMemCard)->result = 1;
            fieldAt<&ShellInfo::level>(level + 0x2354) = firstLevel;
            goto done;
        }
        rowIndex = 0;
        index = rowIndex;
        levelScreenNames = sym::Shell_m_levelScreenName;
        names = levelScreenNames;
        stringPage = 0x4f0000;
        rodataHigh = stringPage;
        lineLevelAt = call.sp() - 4;
        levelCursor = lineLevelAt;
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
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, lineHeight, index));
            if (call.callGuest(8, memo_kFontSetCursor, kCursor, {argIn(a1, static_cast<uint32_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->textX)) << 4), argIn(a2, (textY + call.reg(v0)) << 4)}))
                return;
            [[fallthrough]];
        }
        case 1:
        {
            call.move(a0, s0);
            call.leave(a2, 0);
            call.leave(a3, 0);
            if (rowIndex.full() == 0)
            {
                if (call.callGuest(8, memo_kTextSize, kTitleSized, {argIn(a1, 1)}))
                    return;
                goto title;
            }
            call.leave(v0, as<UiMemCard>(uiMemCard)->selectionValue + 1);
            const bool selected = call.reg64(v0) == rowIndex.full();
            call.leave(a1, selected ? 1 : 0);
            if (call.callGuest(8, memo_kTextSize, selected ? kSelectedSized : kNameSized))
                return;
            goto name;
        }
        case 2:
        title:
            if (call.callGuest(8, memo_kFontPrintCentered, kTitlePrinted, {argIn(a0, 0), argIn(a1, rodataHigh + (kTitle - 0x4f0000))}))
                return;
            [[fallthrough]];
        case 3:
            rowIndex = index + 1;
            index = rowIndex;
            break;
        case 4:
        name:
            if (call.callGuest(8, memo_kFontPrintCentered, kNamePrinted, {argIn(a0, 0), argIn(a1, (static_cast<uint32_t>(call.read<int32_t>(levelCursor)) << 5) + names)}))
                return;
            [[fallthrough]];
        case 5:
            rowIndex = index + 1;
            index = rowIndex;
            break;
        }
        step = 0;
        const bool more = static_cast<int64_t>(rowIndex.full()) < 3;
        call.leave(v0, more);
        lineLevelAt = levelCursor + 4;
        levelCursor = lineLevelAt;
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    if (call.callGuest(8, memo_kTextSize, kSized, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)}))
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
            const uint32_t chosenLevelAt = call.sp() + selection;
            const uint32_t chosenLevel = call.read<int32_t>(chosenLevelAt);
            as<UiMemCard>(self)->result = 1;
            fieldAt<&ShellInfo::level>(level + 0x2354) = chosenLevel;
            call.leave(v0, 1);
            call.leave(v1, 0x18000);
            call.leave(a0, chosenLevelAt);
            call.leave(a1, level);
            call.leave(a2, chosenLevel);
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
    const RegVar memCardUi{call, s0}; // s0, role 1
    const RegVar lineNumber{call, s1}; // s1
    const RegVar unlockLineText{call, s2}; // s2
    const RegVar typeLineText{call, s3}; // s3
    uint32_t unlockLineCursor = unlockLineText; // what s2 holds (a resume re-enters here)
    uint32_t typeLineCursor = typeLineText; // what s3 holds (a resume re-enters here)
    uint32_t index = lineNumber; // what s1 holds (a resume re-enters here)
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
                const uint32_t typePrompt = sym::SELECT_TYPE_PROMPT_1030;
                const uint32_t selectPrompt = kSelectPrompt;
                const uint64_t uiMemCard2 = call.reg64(a0);
                const uint32_t kind = as<UiMemCard>(static_cast<uint32_t>(uiMemCard2))->sureNotToSave;
                const uint32_t row = sym::DUMBASS_PROMPT_1031 + (kind << 4);
                // type: row PromptRow4
                const uint32_t line0 = std::bit_cast<int32_t>(as<PromptRow4>(row)->line0);
                const uint32_t line1 = std::bit_cast<int32_t>(as<PromptRow4>(row)->line1);
                const uint32_t line2 = std::bit_cast<int32_t>(as<PromptRow4>(row)->line2);
                const uint32_t line3 = std::bit_cast<int32_t>(as<PromptRow4>(row)->line3);
                const uint32_t line3At = row + offsetof(PromptRow4, line3);
                const uint32_t promptRows = sym::DUMBASS_PROMPT_1031;
                call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030, line0);
                call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030 + 4, line1);
                call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030 + 8, line2);
                call.write<uint32_t>(sym::SELECT_TYPE_PROMPT_1030 + 12, line3);
                const uint64_t selfArg = uiMemCard2;
                const uint64_t selfKept = uiMemCard2;
                uiMemCard = static_cast<uint32_t>(selfKept);
                call.leave(v0, line3);
                call.leave(v1, line2);
                call.leave64(a0, selfArg);
                call.leave(a1, selectPrompt);
                call.leave(a2, typePrompt);
                call.leave(a3, line1);
                call.leave(t0, line3At);
                call.leave(t1, line0);
                call.leave(t2, 0x480000);
                memCardUi.setFull(selfKept);
                lineNumber = 0;
                index = lineNumber;
                typeLineText = typePrompt;
                typeLineCursor = typeLineText;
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
        unlockLineText = sym::UNLOCK_PROMPT_1032;
        unlockLineCursor = unlockLineText;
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
            const bool bright = selected == lineNumber.full() || static_cast<int64_t>(lineNumber.full()) < 2;
            call.leave(v0, static_cast<int64_t>(lineNumber.full()) < 2);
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
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, lineHeight, index));
            if (call.callGuest(8, memo_kFontSetCursor, kCursor, {argIn(a1, static_cast<uint32_t>(std::bit_cast<int32_t>(as<UiMemCard>(self)->textX)) << 4), argIn(a2, (textY + call.reg(v0)) << 4)}))
                return;
        }
        if (step <= 2)
        {
            unlockPrompt = std::bit_cast<int32_t>(as<UiMemCard>(uiMemCard)->unlockPrompt);
            call.leave(v0, unlockPrompt);
            const bool unlock = wide(unlockPrompt) != 0;
            call.leave(a1, call.read<int32_t>(unlock ? unlockLineCursor : typeLineCursor));
            call.leave(a0, 0);
            if (call.callGuest(8, memo_kFontPrintCentered, unlock ? kUnlockPrinted : kTypePrinted))
                return;
        }
        step = 0;
        lineNumber = index + 1;
        index = lineNumber;
        typeLineText = typeLineCursor + 4;
        typeLineCursor = typeLineText;
        const bool more = static_cast<int64_t>(lineNumber.full()) < 4;
        call.leave(v0, more);
        unlockLineText = unlockLineCursor + 4;
        unlockLineCursor = unlockLineText;
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    if (call.callGuest(8, memo_kTextSize, kSized, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)}))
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
            const uint32_t shellPart = shell + 0x18000;
            call.write<uint32_t>(shell + 0x18000 + 0x2188, 0);
            call.leave(v0, 0);
            call.leave(v1, shellPart);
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
            return call.callGuest(8, memo_kPlayShellSFX, sfxDone, {argIn(a1, sfx), argIn(a0, shell + memo_kShellSound)});
        }
        call.leave(v0, std::bit_cast<int32_t>(element<&ShellInfo::soundManager>(base + 0x20b0).gameBanksLoaded));
        const bool on = call.reg64(v0) != 0;
        if (next != 0)
            call.leave(v0, call.read<int32_t>(next));
        if (!on)
            return false;
        return call.callGuest(8, memo_kPlayRTShell, rtDone, {argIn(a0, rt)});
    }
}

// void UiMemCard::handleInput(void): nothing while +0x130 is set. +0x144 cleared. Up (up_btn, or +0x138): the
// selection (+0xbc) down by one, wrapping to +0xb8, with sound 1 / 0x2b unless flag 1 (+0xac) is set. Down (down_btn,
// or +0x13c): up by one, wrapping past +0xb8 to 0, with sound 0 / 0x2c unless flag 2. Triangle (triangle_btn, or
// +0x140): back through the selections (+0xa8) while the state (+0x0) is clear: each step's current value from this +
// 0x80, +0xe8 2, +0xc0 -1, until one whose word at this + 0x58 is set (then sound 3 / 0x2d unless flag 8, and on to
// X); at the first one, or with the state set, reset(true), +0xc8 cleared, +0x120 set and sound 3 / 0x2d, done. X
// (x_btn): +0x144 set, and sound 2 / 0x2a unless flag 4. s0 this, s1 0x18000, s2 1.
TMB_ROUTINE(0x19ee30, "handleInput__9UiMemCard", calls, none)
{
    uint32_t inputBlocked;
    uint32_t up_btn;
    uint32_t selectionCount;
    uint32_t selection;
    uint32_t soundManager2;
    uint32_t backStop;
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
    const RegVar newSelection{call, v0}; // v0, role 4,10,17
    const RegVar memCardUi{call, s0}; // s0, role 1
    uint32_t uiMemCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s0, 0}, {ra, 0x30}, {s2, 0x20}, {s1, 0x10}});
        memCardUi.setFull(call.reg64(a0));
        uiMemCard = memCardUi;
        const uint32_t self = uiMemCard;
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
        newSelection = as<UiMemCard>(self)->selectionValue - 1;
        as<UiMemCard>(self)->selectionValue = newSelection;
        if (static_cast<int32_t>(newSelection) < 0)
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
        const uint32_t self = uiMemCard;
        if (call.reg64(v0) == 0)
        {
            const bool held = as<UiMemCard>(self)->heldDown != 0;
            call.leave(v0, std::bit_cast<int32_t>(sdata->triangle_btn));
            if (!held)
                goto triangle;
        }
        newSelection = as<UiMemCard>(self)->selectionValue + 1;
        const bool past = std::bit_cast<int32_t>(as<UiMemCard>(self)->selectionCount) < static_cast<int32_t>(newSelection);
        call.leave(v1, past);
        as<UiMemCard>(self)->selectionValue = newSelection;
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
        const uint32_t self = uiMemCard;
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
            const uint32_t self = uiMemCard;
            // type: a2 UiMemCard 0x58
            // type: a3 UiMemCard 0x80
            selection = std::bit_cast<int32_t>(as<UiMemCard>(self)->selection);
            call.leave(v1, selection);
            call.move(a0, s0);
            if (static_cast<int32_t>(selection) <= 0)
                break;
            const bool idle = std::bit_cast<int32_t>(as<UiMemCard>(self)->state) == 0;
            newSelection = selection - 1;
            if (!idle)
                break;
            // One selection back.
            {
                const uint32_t offset = newSelection << 2;
                as<UiMemCard>(self)->selection = newSelection;
                const uint32_t selectionValueAt = call.reg(a3) + offset;
                const uint32_t selectionValue = call.read<int32_t>(selectionValueAt);
                const uint32_t backStopAt = call.reg(a2) + offset;
                backStop = call.read<int32_t>(backStopAt);
                as<UiMemCard>(self)->selectionValue = selectionValue;
                as<UiMemCard>(self)->delay = call.reg(t1);
                as<UiMemCard>(self)->stepCounter = call.reg(t0);
                call.leave(v0, selectionValue);
                call.leave(v1, backStopAt);
                call.leave(a0, selectionValueAt);
                call.leave(a1, backStop);
            }
            if (wide(backStop) != 0)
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
        if (call.callGuest(8, memo_kReset, kReset, {argIn(a1, 1)}))
            return;
        [[fallthrough]];
    case kReset:
    {
        const uint32_t self = uiMemCard;
        const uint32_t shell = sdata->shell;
        {
            as<UiMemCard>(self)->result = 0;
            const uint32_t shellPart = shell + call.reg(s1);
            as<UiMemCard>(self)->done = call.reg(s2);
            // type: shellPart ShellInfo 0x18000
            soundManager = std::bit_cast<int32_t>(element<&ShellInfo::soundManager>(shellPart + 0x20b0).shellBanksLoaded);
            call.leave(v0, soundManager);
            call.leave(v1, shellPart);
            call.leave(a0, 0x10000);
            call.leave(a2, shell);
        }
        if (wide(soundManager) == call.reg64(s2))
        {
            if (call.callGuest(8, memo_kPlayShellSFX, kResetSfx, {argIn(a1, 3), argIn(a0, shell + memo_kShellSound)}))
                return;
            goto done;
        }
        // type: v1 ShellInfo 0x18000
        soundManager2 = std::bit_cast<int32_t>(element<&ShellInfo::soundManager>(call.reg(v1) + 0x20b0).gameBanksLoaded);
        call.leave(v0, soundManager2);
        if (wide(soundManager2) == 0)
            goto done;
        if (call.callGuest(8, memo_kPlayRTShell, kResetRt, {argIn(a0, 0x2d)}))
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
        const uint32_t self = uiMemCard;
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
    const RegVar cardOffset{call, s0}; // s0, role 2
    const RegVar memCardUi{call, s1}; // s1, role 1
    const RegVar lineText{call, s2}; // s2
    uint32_t lineCursor = lineText; // what s2 holds (a resume re-enters here)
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
        return call.callGuest(8, memo_kFontSetCursor, done, {argIn(a2, (textY + call.reg(v0)) << 4)});
    };
    auto line = [&](uint32_t done) {
        call.leave(a1, call.read<int32_t>(lineCursor));
        call.leave(a0, 0);
        lineText = lineCursor + 4;
        lineCursor = lineText;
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
                const uint32_t thirdLineText = call.read<int32_t>(sym::NO_TM_SAVE_PROMPT_1012 + 8);
                const uint32_t inFormat = kInFormat;
                const uint32_t slotNameAt = static_cast<uint32_t>(uiMemCard2) + 0x148;
                const uint64_t selfKept = uiMemCard2;
                uiMemCard = static_cast<uint32_t>(selfKept);
                call.leave(v0, 0x480000);
                call.leave(a0, thirdLineText);
                call.leave(a1, inFormat);
                call.leave(a2, slotNameAt);
                memCardUi.setFull(selfKept);
            }
        }
        if (call.callGuest(8, memo_kSprintf, kNamed))
            return;
        [[fallthrough]];
    case kNamed:
        as<UiMemCard>(uiMemCard)->askedOnce = 0;
        call.move(a0, s1);
        as<UiMemCard>(uiMemCard)->cardsListed = 0;
        if (call.callGuest(8, kDoStandardAccessChecks, kChecked, {argIn(a1, 0)}))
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
        cardOffset = memo_kCard;
        if (call.callGuest(8, kDoesTwistedSaveExist, kSpChecked, {argIn(a1, call.sp()), argIn(a0, sdata->shell + memo_kCard)}))
            return;
        [[fallthrough]];
    }
    case kSpChecked:
        doesTwistedSaveExist = call.reg(v0);
        call.leave(a0, sdata->shell + cardOffset);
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
            if (call.callGuest(8, kSetMaxSelect, kOneSelection, {argIn64(a0, memCardUi.full()), argIn(a1, 1)}))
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
        lineText = sym::SELECT_TYPE_PROMPT_1011;
        lineCursor = lineText;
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
        lineText = sym::NO_TM_SAVE_PROMPT_1012;
        lineCursor = lineText;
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
        if (call.callGuest(8, memo_kTextSize, kTypeDone, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)}))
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
    const RegVar thisUi{call, s0}; // s0
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t pending = element<&ShellInfo::memCardUi>(thisUi).needsPrep;
        call.leave(v0, 1);
        if (pending == 0)
            goto loop;
        element<&ShellInfo::memCardUi>(thisUi).needsPrep = 0;
        element<&ShellInfo::memCardUi>(thisUi).started = 1;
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
        element<&ShellInfo::memCardUi>(thisUi).cardsScanned = 0;
        draf_uimemcardStep(call, 0, draf_uimemcardCheckSizeOnAllCards, v0, a2, v1);
        draf_uimemcardStep(call, 1, draf_uimemcardLoadGlobalData, v1, a2, v0);
        break;
    case kLooped:
        goto done;
    default:
        return;
    }
loop:
    if (call.callGuest(8, draf_uimemcardLoop, kLooped, {argIn64(a0, thisUi.full())}))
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
    const RegVar memCardUi{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t uiMemCard = call.reg64(a0);
            needsPrep = as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->needsPrep;
            call.leave(v0, needsPrep);
            memCardUi.setFull(uiMemCard);
        }
        if (wide(needsPrep) == 0)
            goto loop;
        as<UiMemCard>(memCardUi)->needsPrep = 0;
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
        as<UiMemCard>(memCardUi)->saveKind = 0;
        draf_uimemcardStep(call, 0, draf_uimemcardSelectPort, v0, a2, v1);
        draf_uimemcardStep(call, 1, draf_uimemcardLoadGlobalData, v1, a2, v0);
        break;
    case kLooped:
        goto done;
    default:
        return;
    }
loop:
    if (call.callGuest(8, draf_uimemcardLoop, kLooped, {argIn64(a0, memCardUi.full())}))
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
    const RegVar memCardUi{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t uiMemCard = call.reg64(a0);
            needsPrep = as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->needsPrep;
            call.leave(v0, needsPrep);
            memCardUi.setFull(uiMemCard);
        }
        if (wide(needsPrep) == 0)
            goto loop;
        as<UiMemCard>(memCardUi)->needsPrep = 0;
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
        const uint32_t self = memCardUi;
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
    if (call.callGuest(8, draf_uimemcardLoop, kLooped, {argIn64(a0, memCardUi.full())}))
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
    const RegVar memCardUi{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        memCardUi.setFull(call.reg64(a0));
        const uint32_t self = memCardUi;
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
        as<UiMemCard>(memCardUi)->saveKind = 2;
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
    if (call.callGuest(8, draf_uimemcardLoop, kLooped, {argIn64(a0, memCardUi.full())}))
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
    uint32_t belowBest;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t { kPrepared = 0x19eaa8, kClearing = 0x19eab8, kLooped = 0x19eb68 };
    const RegVar level{call, a1}; // a1, role 0
    const RegVar memCardUi{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        memCardUi.setFull(call.reg64(a0));
        const uint32_t self = memCardUi;
        const uint32_t pending = as<UiMemCard>(self)->needsPrep;
        call.leave(v0, sdata->shell);
        if (pending == 0)
            goto loop;
        {
            const uint32_t shellPartOffset = draf_uimemcardShellPart;
            const uint32_t shellPart = call.reg(v0) + draf_uimemcardShellPart;
            const uint32_t enduranceBest = fieldAt<&ShellInfo::enduranceBest>(shellPart + 0x1e3c);
            belowBest = static_cast<int64_t>(level.full()) < static_cast<int64_t>(wide(enduranceBest)) ? 1 : 0;
            call.leave(v0, shellPart);
            call.leave(v1, shellPartOffset);
            call.leave(a0, belowBest);
        }
        if (wide(belowBest) != 0)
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
        as<UiMemCard>(self)->enduranceLevel = level;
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
        const uint32_t self = memCardUi;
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
    if (call.callGuest(8, draf_uimemcardLoop, kLooped, {argIn64(a0, memCardUi.full())}))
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
    const RegVar memCardUi{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t uiMemCard = call.reg64(a0);
            needsPrep = as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->needsPrep;
            call.leave(v0, needsPrep);
            memCardUi.setFull(uiMemCard);
        }
        if (wide(needsPrep) == 0)
            goto loop;
        as<UiMemCard>(memCardUi)->needsPrep = 0;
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
        const uint32_t self = memCardUi;
        {
            const uint32_t shellPart = call.reg(a2) + draf_uimemcardShellPart;
            const uint32_t gameMode = fieldAt<&ShellInfo::gameMode>(shellPart + 0x235c);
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
    if (call.callGuest(8, draf_uimemcardLoop, kLooped, {argIn64(a0, memCardUi.full())}))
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
        return call.callGuest(8, memo_kFontSetCursor, site, {argIn(a1, as<UiMemCard>(object)->textX << 4), argIn(a2, (call.reg(a2) + call.reg(v0)) << 4)});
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
    uint32_t notEnoughRoom;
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
    const RegVar accessStatus{call, v0}; // v0, role 4
    const RegVar cardStatus{call, v0}; // v0, role 6
    const RegVar firstReadAnswer{call, s0}; // s0, role 1
    const RegVar lineIndex{call, s0}; // s0, role 2,3
    const RegVar memCardUi{call, s1}; // s1, role 1
    const RegVar cardOffset{call, s2}; // s2, role 2
    const RegVar lineText{call, s2}; // s2, role 3,4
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
            const uint32_t textTable = kTexts;
            call.leave(v0, 0x4f0000);
            call.leave(a2, textTable);
            memCardUi.setFull(uiMemCard2);
        }
        const uint64_t lines[3] = {call.read<uint64_t>(kTexts), call.read<uint64_t>(kTexts + 8),
                                   call.read<uint64_t>(kTexts + 0x10)};
        call.leave64(v1, lines[0]);
        call.leave64(a0, lines[1]);
        call.leave64(a1, lines[2]);
        for (uint32_t i = 0; i < 3; i++)
            call.write<uint64_t>(call.sp() + i * 8, lines[i]);
        if (call.callGuest(8, memo_kSprintf, kFormatted, {argIn(a2, uiMemCard + 0x148), argIn(a0, as<UiMemCardCheckSizeRemainingFrame>(call.sp())->line2Text), argIn(a1, kSlotFormat)}))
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
        if (call.callGuest(8, draf_uimemcardDoStandardAccessChecks, kChecked, {argIn64(a0, memCardUi.full()), argIn(a1, 0)}))
            return;
        [[fallthrough]];
    case kChecked:
        call.leave(s2, 0x10000);
        if (accessStatus.full() == 0)
            goto failed;
        cardOffset = memo_kCard;
        call.leave(a0, sdata->shell);
        [[fallthrough]];
    case kInfo:
    info:
        if (call.callGuest(8, memo_kGetCardInfo, kFirstRead, {argIn(a1, sym::size_1007), argIn(a0, call.reg(a0) + cardOffset)}))
            return;
        [[fallthrough]];
    case kFirstRead:
        {
            const uint32_t shell = sdata->shell;
            const uint64_t firstRead = call.reg64(v0);
            const uint32_t freeSizeAt = sym::size_1007;
            const uint32_t twistedCard = shell + cardOffset;
            call.leave(a0, twistedCard);
            call.leave(a1, freeSizeAt);
            firstReadAnswer.setFull(firstRead);
        }
        if (call.callGuest(8, memo_kGetCardInfo, kSecondRead))
            return;
        [[fallthrough]];
    case kSecondRead:
    {
        const bool differ = firstReadAnswer.full() != cardStatus.full();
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
            const uint32_t roomLeft = call.reg(v0) - saveSize;
            notEnoughRoom = static_cast<int64_t>(wide(size_1007)) < static_cast<int64_t>(wide(roomLeft)) ? 1 : 0;
            call.leave(v0, roomLeft);
            call.leave(v1, notEnoughRoom);
            call.leave(a0, saveSize);
            lineIndex = 0;
        }
        if (wide(notEnoughRoom) == 0)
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
            const uint64_t linesAt = call.reg64(sp);
            as<UiMemCard>(self)->flags = flags;
            call.leave(v0, flags);
            lineText.setFull(linesAt);
        }
    }
        [[fallthrough]];
    case kLine:
    line:
        call.move(a0, s1);
        call.leave(a1, 1);
        call.leave(a2, 0);
        if (lineIndex.full() != 0)
        {
            if (call.callGuest(8, memo_kTextSize, kSmallSized, {argIn(a3, 1)}))
                return;
        }
        else
        {
            if (call.callGuest(8, memo_kTextSize, kLargeSized, {argIn(a3, 0)}))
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
            call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, height, lineIndex));
            {
                const uint32_t textX = as<UiMemCard>(object)->textX;
                const uint32_t nextLine = lineIndex + 1;
                const uint32_t cursorX = textX << 4;
                const uint32_t cursorY = (textY + call.reg(v0)) << 4;
                call.leave(a1, cursorX);
                call.leave(a2, cursorY);
                lineIndex = nextLine;
            }
            if (call.callGuest(8, memo_kFontSetCursor, kPlaced))
                return;
        }
        [[fallthrough]];
    case kPlaced:
        call.leave(a1, call.read<uint32_t>(lineText));
        call.leave(a0, 0);
        lineText = lineText + 4;
        if (call.callGuest(8, memo_kFontPrintCentered, kPrinted))
            return;
        [[fallthrough]];
    case kPrinted:
        call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 6 ? 1 : 0);
        call.leave(a1, 0x4f0000);
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kLine))
                return;
            goto line;
        }
        if (call.callGuest(8, memo_kSetButtonPrompt, kPrompted, {argIn64(a0, memCardUi.full()), argIn(a1, memo_kRetryPrompt)}))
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
    uint32_t killedOne;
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
    const RegVar killsText{call, v0}; // v0, role 2
    const RegVar memCardUi{call, s0}; // s0, role 1
    const RegVar optionLine{call, s1}; // s1, role 1,2
    const RegVar lineText{call, s2}; // s2, role 1,2
    const RegVar unlockText{call, s3}; // s3, role 1,2
    uint32_t uiMemCardSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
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
            const uint32_t textsTable = kTexts;
            const uint64_t first = call.read<uint64_t>(kTexts), second = call.read<uint64_t>(kTexts + 8);
            const uint64_t firstTextPair = first;
            const uint64_t secondTextPair = second;
            as<UiMemCardAskToSaveEnduranceFrame>(sp_)->lineTexts01 = first;
            as<UiMemCardAskToSaveEnduranceFrame>(sp_)->lineTexts23 = second;
            killedOne = static_cast<int64_t>(wide(enduranceLevel)) < 2 ? 1 : 0;
            const uint32_t killTextsTable = kKillTexts;
            const uint64_t kills = call.read<uint64_t>(kKillTexts);
            const uint64_t killTextPair = kills;
            as<UiMemCardAskToSaveEnduranceFrame>(sp_)->killTexts = kills;
            call.leave(v0, 0x4f0000);
            call.leave(v1, 4);
            call.leave(a0, killedOne);
            call.leave(a1, 0x500000);
            call.leave(a2, enduranceLevel);
            call.leave64(a3, secondTextPair);
            call.leave(t1, killTextsTable);
            call.leave64(t2, killTextPair);
            memCardUi.setFull(uiMemCard);
            uiMemCardSaved = memCardUi;
        }
        if (wide(killedOne) != 0)
            call.leave(v1, 0);
        killsText = call.read<uint32_t>(sp_ + 0x10 + call.reg(v1));
        as<UiMemCardAskToSaveEnduranceFrame>(sp_)->killsLineText = killsText;
        if (wide(killedOne) == 0)
        {
            if (call.callGuest(8, memo_kSprintf, kFormatted, {argIn64(a0, killsText.full()), argIn(a1, kKillsFormat)}))
                return;
        }
    }
        [[fallthrough]];
    case kFormatted:
        as<UiMemCard>(uiMemCardSaved)->cardsListed = 0;
        call.move(a0, s0);
        call.leave(a1, 1);
        optionLine = 0;
        if (call.callGuest(8, draf_uimemcardSetMaxSelect, kLimited))
            return;
        [[fallthrough]];
    case kLimited:
        call.leave(v0, 0x480000);
        lineText.setFull(call.reg64(sp));
        unlockText = sym::UNLOCK_PROMPT_1026;
        // type: s3 GameData 0x251fa0
        [[fallthrough]];
    case kLine:
    line:
    {
        // type: s0 UiMemCard
        call.leave(v0, as<UiMemCard>(uiMemCardSaved)->selectionValue + 2);
        const bool selected = call.reg64(v0) == optionLine.full();
        call.leave(v0, static_cast<int64_t>(optionLine.full()) < 2 ? 1 : 0);
        call.move(a0, s0);
        if (selected || call.reg64(v0) != 0)
        {
            if (call.callGuest(8, memo_kTextSize, kLargeSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)}))
                return;
        }
        else
        {
            if (call.callGuest(8, memo_kTextSize, kSmallSized, {argIn(a1, 0), argIn(a2, 0), argIn(a3, 0)}))
                return;
        }
    }
        [[fallthrough]];
    case kLargeSized:
    case kSmallSized:
        // type: s0 UiMemCard
        call.leave(v0, as<UiMemCard>(uiMemCardSaved)->lineHeight);
        if (draf_uimemcardCursor(call, s0, s1, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        // type: s0 UiMemCard
        unlockPrompt = as<UiMemCard>(uiMemCardSaved)->unlockPrompt;
        call.leave(v0, unlockPrompt);
        call.leave(a0, 0);
        if (wide(unlockPrompt) == 0)
        {
            if (call.callGuest(8, memo_kFontPrintCentered, kPrinted, {argIn(a1, call.read<uint32_t>(lineText))}))
                return;
        }
        else
        {
            if (call.callGuest(8, memo_kFontPrintCentered, kUnlockPrinted, {argIn(a1, call.read<uint32_t>(unlockText))}))
                return;
        }
        [[fallthrough]];
    case kPrinted:
    case kUnlockPrinted:
        {
            const uint32_t nextLine = optionLine + 1;
            const uint32_t nextLineText = lineText + 4;
            const uint32_t moreLines = static_cast<int64_t>(wide(nextLine)) < 4 ? 1 : 0;
            const uint32_t nextUnlockText = unlockText + 4;
            call.leave(v0, moreLines);
            optionLine = nextLine;
            lineText = nextLineText;
            unlockText = nextUnlockText;
        }
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kLine))
                return;
            goto line;
        }
        if (call.callGuest(8, memo_kTextSize, kSized, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)}))
            return;
        [[fallthrough]];
    case kSized:
    {
        const uint32_t self = uiMemCardSaved;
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
                const uint32_t shellPart = sdata->shell + 0x18000;
                fieldAt<&ShellInfo::unlockPending>(shellPart + 0x2188) = 0;
                call.leave(v1, shellPart);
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
    const RegVar globalExists{call, v0}; // v0, role 4
    const RegVar memCardUi{call, s0}; // s0, role 1
    const RegVar optionLine{call, s1}; // s1, role 2,3
    const RegVar optionText{call, s2}; // s2, role 1,2
    const RegVar overwritePromptLine{call, s3}; // s3, role 1,2
    uint32_t uiMemCardSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s0, 0}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}});
        {
            uiMemCard = call.reg64(a0);
            // type: uiMemCard UiMemCard
            askedOnce = as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->askedOnce;
            call.leave(v0, askedOnce);
            memCardUi.setFull(uiMemCard);
            uiMemCardSaved = memCardUi;
        }
        if (wide(askedOnce) != 0)
        {
            call.leave(v0, as<UiMemCard>(static_cast<uint32_t>(uiMemCard))->nothingToOverwrite);
            goto asked;
        }
        {
            const uint32_t shell = sdata->shell;
            as<UiMemCard>(uiMemCardSaved)->askedOnce = 1u;
            const uint32_t shellPlusMemo_kCard = shell + memo_kCard;
            call.leave(v0, shell);
            call.leave(a0, shellPlusMemo_kCard);
            call.leave(s1, 1);
        }
        if (call.callGuest(8, memo_kGlobalExists, kExists))
            return;
        [[fallthrough]];
    case kExists:
        if (globalExists.full() == 0)
            as<UiMemCard>(uiMemCardSaved)->nothingToOverwrite = call.reg(s1);
        call.leave(v0, as<UiMemCard>(uiMemCardSaved)->nothingToOverwrite);
    asked:
    {
        const bool nothing = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (nothing)
        {
            as<UiMemCard>(uiMemCardSaved)->promptText = 0;
            break;
        }
        if (call.callGuest(8, draf_uimemcardSetMaxSelect, kLimited, {argIn64(a0, memCardUi.full()), argIn(a1, 1)}))
            return;
    }
        [[fallthrough]];
    case kLimited:
        optionLine = 0;
        call.leave(v1, 0x480000);
        call.leave(v0, 0x480000);
        overwritePromptLine = sym::OVERWRITE_PROMPT_1048;
        // type: s3 GameData 0x251ff0
        optionText = sym::OVERWRITE_OPT_PROMPT_1049;
        // type: s2 GameData 0x252000
        [[fallthrough]];
    case kLine:
    line:
    {
        // type: s0 UiMemCard
        call.leave(v0, as<UiMemCard>(uiMemCardSaved)->selectionValue + 2);
        const bool selected = call.reg64(v0) == optionLine.full();
        call.leave(v0, static_cast<int64_t>(optionLine.full()) < 2 ? 1 : 0);
        call.move(a0, s0);
        call.leave(a2, 0);
        call.leave(a3, 0);
        if (selected || call.reg64(v0) != 0)
        {
            if (call.callGuest(8, memo_kTextSize, kLargeSized, {argIn(a1, 1)}))
                return;
        }
        else
        {
            if (call.callGuest(8, memo_kTextSize, kSmallSized, {argIn(a1, 0)}))
                return;
        }
    }
        [[fallthrough]];
    case kLargeSized:
    case kSmallSized:
        // type: s0 UiMemCard
        call.leave(v0, as<UiMemCard>(uiMemCardSaved)->lineHeight);
        if (draf_uimemcardCursor(call, s0, s1, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        // type: s0 UiMemCard
        settingsOverwrite = as<UiMemCard>(uiMemCardSaved)->settingsOverwrite;
        call.leave(v0, settingsOverwrite);
        call.leave(a0, 0);
        if (wide(settingsOverwrite) == 0)
        {
            if (call.callGuest(8, memo_kFontPrintCentered, kPrinted, {argIn(a1, call.read<uint32_t>(overwritePromptLine))}))
                return;
        }
        else
        {
            if (call.callGuest(8, memo_kFontPrintCentered, kOptionPrinted, {argIn(a1, call.read<uint32_t>(optionText))}))
                return;
        }
        [[fallthrough]];
    case kPrinted:
    case kOptionPrinted:
        {
            const uint32_t nextLine = optionLine + 1;
            const uint32_t nextGameText = overwritePromptLine + 4;
            const uint32_t moreLines = static_cast<int64_t>(wide(nextLine)) < 4 ? 1 : 0;
            const uint32_t nextOptionText = optionText + 4;
            call.leave(v0, moreLines);
            optionLine = nextLine;
            optionText = nextOptionText;
            overwritePromptLine = nextGameText;
        }
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kLine))
                return;
            goto line;
        }
        if (call.callGuest(8, memo_kTextSize, kSized, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)}))
            return;
        [[fallthrough]];
    case kSized:
    {
        const uint32_t self = uiMemCardSaved;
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
            if (call.callGuest(8, draf_uimemcardDoStandardAccessChecks, kChecked, {argIn64(a0, memCardUi.full()), argIn(a1, 0)}))
                return;
            goto checked;
        }
        settingsOverwrite2 = as<UiMemCard>(self)->settingsOverwrite;
        call.leave(v0, settingsOverwrite2);
        call.move(a0, s0);
        if (wide(settingsOverwrite2) != 0)
        {
            if (call.callGuest(8, memo_kReset, kReset, {argIn(a1, 0)}))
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
            const uint64_t cardUnchanged = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<TwistedMemoryCard>(twistedMemoryCard)->changed))) ^ 1u;
            call.leave64(v0, cardUnchanged);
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
    const RegVar shellRecord{call, a1}; // a1, role 21
    const RegVar handlerResult{call, v0}; // v0, role 40
    const RegVar cardUi{call, s0}; // s0, role 1
    const RegVar promptSource{call, t0}; // t0
    uint32_t nextDelay = call.reg(s1); // what s1 holds (a resume re-enters here)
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
            const uint64_t thisCard = call.reg64(a0);
            element<&ShellInfo::memCardUi>(static_cast<uint32_t>(thisCard)).flags = 0;
            element<&ShellInfo::memCardUi>(static_cast<uint32_t>(thisCard)).inputBlocked = 0;
            const uint64_t selfKept = thisCard;
            self = static_cast<uint32_t>(selfKept);
            call.leave(v1, 1);
            call.leave(a0, 0xffffffffu);
            promptSource = 0x4f0ce8u;
            cardUi.setFull(selfKept);
        }
    }
    {
        const uint64_t promptPart0Left = tmb::decomp::lifted::ldl(call, (promptSource + 7), call.reg64(a1));
        const uint64_t promptPart0 = tmb::decomp::lifted::ldr(call, promptSource, promptPart0Left);
        const uint64_t promptPart1Left = tmb::decomp::lifted::ldl(call, (promptSource + 0xf), call.reg64(a2));
        const uint64_t promptPart1 = tmb::decomp::lifted::ldr(call, (promptSource + 8), promptPart1Left);
        const uint64_t promptPart2Left = tmb::decomp::lifted::ldl(call, (promptSource + 0x17), call.reg64(a3));
        const uint64_t promptPart2 = tmb::decomp::lifted::ldr(call, (promptSource + 0x10), promptPart2Left);
        tmb::decomp::lifted::sdl(call, (self + 0x16f), promptPart0);
        tmb::decomp::lifted::sdr(call, (self + 0x168), promptPart0);
        tmb::decomp::lifted::sdl(call, (self + 0x177), promptPart1);
        tmb::decomp::lifted::sdr(call, (self + 0x170), promptPart1);
        tmb::decomp::lifted::sdl(call, (self + 0x17f), promptPart2);
        tmb::decomp::lifted::sdr(call, (self + 0x178), promptPart2);
        const uint64_t promptPart3Left = tmb::decomp::lifted::ldl(call, (promptSource + 0x1f), promptPart0);
        const uint64_t promptPart3 = tmb::decomp::lifted::ldr(call, (promptSource + 0x18), promptPart3Left);
        const uint64_t promptPart4Left = tmb::decomp::lifted::lwl(call, (promptSource + 0x23), promptPart1);
        const uint64_t promptPart4 = tmb::decomp::lifted::lwr(call, (promptSource + 0x20), promptPart4Left);
        selectBackPrompt2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::selectBackPrompt>(promptSource + 0x24)));
        tmb::decomp::lifted::sdl(call, (self + 0x187), promptPart3);
        tmb::decomp::lifted::sdr(call, (self + 0x180), promptPart3);
        tmb::decomp::lifted::swl(call, (self + 0x18b), promptPart4);
        tmb::decomp::lifted::swr(call, (self + 0x188), promptPart4);
        call.leave64(a2, promptPart4);
        call.leave64(a3, selectBackPrompt2);
    }
    {
        element<&ShellInfo::memCardUi>(self).promptText24 = static_cast<uint32_t>(selectBackPrompt2);
        const uint64_t selectBackPrompt = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::selectBackPrompt>(promptSource + 0x25)));
        element<&ShellInfo::memCardUi>(self).promptText25 = static_cast<uint32_t>(selectBackPrompt);
        element<&ShellInfo::memCardUi>(self).promptWithBack = call.reg(v1);
        saveSize = element<&ShellInfo::memCardUi>(self).saveSize;
        shell = sdata->shell;
        call.leave(v0, saveSize);
        shellRecord = shell;
    }
    if (wide(saveSize) != call.reg64(a0))
    {
        {
            const uint32_t memoryCardAt = shell + 0x19e48u;
            changed = element<&ShellInfo::memoryCard>(memoryCardAt).changed;
            call.leave(v0, 0x10000);
            call.leave(v1, changed);
        }
        if (wide(changed) == 0)
            goto sized;
        call.leave64(v0, call.reg64(v0) | 0x9e48ull);
    }
    else
    {
        call.leave64(v0, 0x19e48ull);
    }
    {
        const uint32_t memoryCardAgain = shellRecord + call.reg(v0);
        changed2 = element<&ShellInfo::memoryCard>(memoryCardAgain).changed;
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
        const uint64_t selfArg = cardUi.full();
        const uint64_t cardOffset = call.reg64(v0) | 0x9e48ull;
        const uint32_t cardToClear = shellRecord + static_cast<uint32_t>(cardOffset);
        element<&ShellInfo::memoryCard>(cardToClear).changed = 0;
        call.leave(v0, cardToClear);
        if (call.callGuest(8, kCalcCurSaveSize, kSized, {argIn64(a0, selfArg)})) return;
    }
sized:
    state = as<UiMemCard>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    call.leave(s1, 2);
    nextDelay = call.reg(s1);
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
    if (call.callGuest(8, kErrorScreen, kErrorShown, {argIn64(a0, cardUi.full())})) return;
errorShown:
     goto prompt;
notUnknownCard:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, element<&ShellInfo::memCardUi>(self).delay);
    }
    else
    {
        if (call.callGuest(8, kCardPulledOutScreen, kPulledShown, {argIn64(a0, cardUi.full())})) return;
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
                const uint64_t delayFlags = wide(flags) | 0xfull;
                element<&ShellInfo::memCardUi>(self).promptText = 0;
                element<&ShellInfo::memCardUi>(self).flags = static_cast<uint32_t>(delayFlags);
                call.leave64(v1, delayFlags);
            }
            goto prompt;
        }
    }
    {
        const uint32_t selection = element<&ShellInfo::memCardUi>(self).selection;
        const uint32_t stepOffset = selection << 3;
        const uint32_t uiMemCardStep2 = self + stepOffset;
        delta = static_cast<uint64_t>(static_cast<int16_t>(as<UiMemCardStep>(uiMemCardStep2 + 0x8)->delta));
        func = as<UiMemCardStep>(uiMemCardStep2 + 0x8)->func;
        call.leave(v0, func);
        call.leave(v1, uiMemCardStep2);
    }
    {
        const uint32_t target = func;
        if (call.callGuest(8, target, kHandled, {argIn(a0, self + static_cast<uint32_t>(delta))})) return;
    }
handled:
    {
        const bool c = handlerResult.full() == 0;
        call.leave(v0, 0xffffffff);
        if (!c)
        {
            const uint32_t selection2 = element<&ShellInfo::memCardUi>(self).selection;
            element<&ShellInfo::memCardUi>(self).stepCounter = 0xffffffffu;
            const uint32_t nextSelection = selection2 + 1;
            element<&ShellInfo::memCardUi>(self).delay = nextDelay;
            const uint32_t nextSelectionOffset = nextSelection << 2;
            element<&ShellInfo::memCardUi>(self).selection = nextSelection;
            const uint32_t nextStepAt = self + nextSelectionOffset;
            const uint32_t stepSelection = element<&UiMemCard::stepSelection>(nextStepAt + 0x80);
            element<&ShellInfo::memCardUi>(self).selectionValue = stepSelection;
            call.leave(v0, nextStepAt);
            call.leave(v1, stepSelection);
        }
    }
prompt:
    if (call.callGuest(8, kShowButtonPrompt, kPrompted, {argIn64(a0, cardUi.full())})) return;
prompted:
    if (call.callGuest(8, kHandleInput, kInputHandled, {argIn64(a0, cardUi.full())})) return;
inputHandled:
    {
        const uint32_t selection3 = element<&ShellInfo::memCardUi>(self).selection;
        const uint32_t currentStepOffset = selection3 << 3;
        const uint32_t uiMemCardStep = self + currentStepOffset;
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
            const uint64_t selfForReset = cardUi.full();
            element<&ShellInfo::memCardUi>(self).done = 1u;
            call.leave(v0, 1);
            if (call.callGuest(8, kReset, kReset2, {argIn64(a0, selfForReset), argIn(a1, 1)})) return;
        }
    reset2:
        {
            const uint32_t cardResult = element<&ShellInfo::memCardUi>(self).result;
            const uint32_t resultPositive = 0 < wide(cardResult);
            call.leave(v0, resultPositive);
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
    uint32_t smallSizeFloat;
    uint32_t smallSizeDoubled;
    uint32_t smallWidthSub;
    uint32_t smallWidthInt;
    uint32_t titleLinesSizeFloat;
    uint32_t titleLinesSize;
    uint32_t titleLinesWidthSub;
    uint32_t titleLinesWidthInt;
    uint32_t titleSizeFloat;
    uint32_t c1_6;
    uint32_t titleSize;
    uint32_t titleWidthSub;
    uint32_t titleWidthInt;
    uint32_t plainSizeFloat;
    uint32_t plainSize;
    uint32_t plainWidthSub;
    uint32_t plainWidthInt;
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
    const RegVar scaledHeight{call, v0}; // v0, role 4
    const RegVar scaledY{call, v0}; // v0, role 8
    const RegVar scaledSize{call, v0}; // v0, role 12
    const RegVar doubleHalf{call, s0}; // s0, role 1
    const RegVar withLines{call, s4}; // s4, role 1
    const RegVar thisUi{call, s1}; // s1
    const RegVar interruptLevel{call, s2}; // s2
    const RegVar glyphSize{call, s3}; // s3
    uint32_t layoutState = interruptLevel; // what s2 holds (a resume re-enters here)
    uint32_t charSize = glyphSize; // what s3 holds (a resume re-enters here)
    uint32_t self = thisUi; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &scaledWidth = f[1]; // f1
    uint32_t &titleScale = f[20]; // f20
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
        const uint64_t title = call.reg64(a1);
        const uint64_t small = call.reg64(a2);
        const uint64_t lines = call.reg64(a3);
        const uint64_t thisCard = call.reg64(a0);
        as<UiMemCardTextSizeFrame>(call.sp())->savedF20 = f[20];
        const uint64_t halfDouble = 0xff80ull << 46;
        titleScale = 0x3faccccdu; // 1.35f
        const uint32_t interruptState = element<&ShellInfo::memCardUi>(static_cast<uint32_t>(thisCard)).interruptState;
        call.leave(a0, interruptState);
        doubleHalf.setFull(halfDouble);
        thisUi.setFull(thisCard);
        self = thisUi;
        glyphSize = 0xb;
        charSize = glyphSize;
        withLines.setFull(lines);
        call.leave64(s5, small);
        call.leave64(s6, title);
    }
    if (call.callGuest(8, kLitodp, kHeightN)) return;
heightN:
    if (call.callGuest(8, kDpmul, kHeightHalf, {argIn64(a0, call.reg64(v0)), argIn64(a1, doubleHalf.full())})) return;
heightHalf:
    {
        const uint64_t rhs = 0x8076ull << 47;
        const uint64_t lhs = call.reg64(v0);
        if (call.callGuest(8, kDpmul, kHeightScaled, {argIn64(a0, lhs), argIn64(a1, rhs)})) return;
    }
heightScaled:
    if (call.callGuest(8, kDptoli, kHeight, {argIn64(a0, call.reg64(v0))})) return;
height:
    {
        const uint32_t newLineHeight = 0x1bu - scaledHeight;
        const uint32_t interruptState2 = element<&ShellInfo::memCardUi>(self).interruptState;
        element<&ShellInfo::memCardUi>(self).lineHeight = newLineHeight;
        element<&ShellInfo::memCardUi>(self).textX = 0x140u;
        call.leave(v1, newLineHeight);
        if (call.callGuest(8, kLitodp, kYN, {argIn(a0, interruptState2), argIn(a1, 0x140)})) return;
    }
yN:
    if (call.callGuest(8, kDpmul, kYHalf, {argIn64(a0, call.reg64(v0)), argIn64(a1, doubleHalf.full())})) return;
yHalf:
    {
        const uint64_t dblTextSize170 = fieldAt<&GameConst::dblTextSize170>(0x4f0000u + 0xdb8);
        const uint64_t lhs2 = call.reg64(v0);
        call.leave(at, 0x4f0000);
        if (call.callGuest(8, kDpmul, kYScaled, {argIn64(a0, lhs2), argIn64(a1, dblTextSize170)})) return;
    }
yScaled:
    if (call.callGuest(8, kDptoli, kY, {argIn64(a0, call.reg64(v0))})) return;
y:
    {
        const uint32_t interruptState3 = element<&ShellInfo::memCardUi>(self).interruptState;
        const uint32_t newTextY = 0xaau - scaledY;
        element<&ShellInfo::memCardUi>(self).textY = newTextY;
        call.leave(v1, newTextY);
        call.leave(a0, interruptState3);
        interruptLevel = interruptState3;
        layoutState = interruptLevel;
    }
    if (call.callGuest(8, kLitodp, kSizeN)) return;
sizeN:
    if (call.callGuest(8, kDpmul, kSizeHalf, {argIn64(a0, call.reg64(v0)), argIn64(a1, doubleHalf.full())})) return;
sizeHalf:
    {
        const uint64_t rhs2 = 0x804cull << 47;
        const uint64_t lhs3 = call.reg64(v0);
        if (call.callGuest(8, kDpmul, kSizeScaled, {argIn64(a0, lhs3), argIn64(a1, rhs2)})) return;
    }
sizeScaled:
    if (call.callGuest(8, kDptoli, kSize, {argIn64(a0, call.reg64(v0))})) return;
size:
    glyphSize = charSize - scaledSize;
    charSize = glyphSize;
    if (withLines.full() != 0)
    {
        call.leave(v1, layoutState + 1);
        call.leave(a0, 8);
        bozo::div(ctx->hi, ctx->lo, 8u, call.reg(v1));
        if (call.reg64(v1) == 0)
        {
            ctx->pc = 0x19f220;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        lineHeight2 = as<UiMemCard>(self)->lineHeight;
        call.leave(v0, lineHeight2);
        lo = ctx->lo;
        call.leave(v0, lineHeight2 - static_cast<uint32_t>(lo));
        as<UiMemCard>(self)->lineHeight = call.reg(v0);
    }
    call.leave(a0, 0);
    if (call.reg64(s5) != 0)
    {
        if (call.callGuest(8, kFontSetColor, kSmallColour, {argIn(a1, 0x56), argIn(a2, 0x44), argIn(a3, 0x30)})) return;
    smallColour:
        {
            f[0] = charSize;
            smallSizeFloat = bozo::ps2f::fromInt(f[0]);
            const uint64_t savedRa = as<UiMemCardTextSizeFrame>(call.sp())->savedRa;
            const uint64_t savedS6 = as<UiMemCardTextSizeFrame>(call.sp())->savedS6;
            smallSizeDoubled = bozo::fadd(ctx, smallSizeFloat, smallSizeFloat);
            const uint64_t savedS5 = as<UiMemCardTextSizeFrame>(call.sp())->savedS5;
            const uint64_t savedS4 = as<UiMemCardTextSizeFrame>(call.sp())->savedS4;
            const uint64_t savedS3 = as<UiMemCardTextSizeFrame>(call.sp())->savedS3;
            smallWidthSub = bozo::fmul(ctx, smallSizeDoubled, 0x41800000u);
            f[0] = smallWidthSub;
            const uint64_t savedS2 = as<UiMemCardTextSizeFrame>(call.sp())->savedS2;
            const uint64_t savedS1 = as<UiMemCardTextSizeFrame>(call.sp())->savedS1;
            const uint64_t savedS0 = as<UiMemCardTextSizeFrame>(call.sp())->savedS0;
            smallWidthInt = bozo::ps2f::toInt(smallWidthSub);
            scaledWidth = smallWidthInt;
            const uint32_t smallCharWidth = smallWidthInt;
            f[20] = as<UiMemCardTextSizeFrame>(call.sp())->savedF20;
            call.leave(at, 0x41800000);
            call.leave(a0, 0);
            call.leave(a1, 0x140);
            call.leave(a2, smallCharWidth);
            call.leave(a3, 0xffffffd0u);
            call.leave(t0, 0x30);
            call.leave64(s0, savedS0);
            thisUi.setFull(savedS1);
            self = thisUi;
            interruptLevel.setFull(savedS2);
            layoutState = interruptLevel;
            glyphSize.setFull(savedS3);
            charSize = glyphSize;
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
            if (call.callGuest(8, kFontSetColor, kTitleLinesColour, {argIn(a0, 0), argIn(a2, 0x44), argIn(a3, 0x30)})) return;
        titleLinesColour:
            {
                f[0] = charSize;
                titleLinesSizeFloat = bozo::ps2f::fromInt(f[0]);
                const uint64_t savedRa2 = as<UiMemCardTextSizeFrame>(call.sp())->savedRa;
                const uint64_t savedS62 = as<UiMemCardTextSizeFrame>(call.sp())->savedS6;
                titleLinesSize = bozo::fmul(ctx, titleLinesSizeFloat, titleScale);
                const uint64_t savedS52 = as<UiMemCardTextSizeFrame>(call.sp())->savedS5;
                const uint64_t savedS42 = as<UiMemCardTextSizeFrame>(call.sp())->savedS4;
                const uint64_t savedS32 = as<UiMemCardTextSizeFrame>(call.sp())->savedS3;
                titleLinesWidthSub = bozo::fmul(ctx, titleLinesSize, 0x41800000u);
                f[0] = titleLinesWidthSub;
                const uint64_t savedS22 = as<UiMemCardTextSizeFrame>(call.sp())->savedS2;
                const uint64_t savedS12 = as<UiMemCardTextSizeFrame>(call.sp())->savedS1;
                const uint64_t savedS02 = as<UiMemCardTextSizeFrame>(call.sp())->savedS0;
                titleLinesWidthInt = bozo::ps2f::toInt(titleLinesWidthSub);
                scaledWidth = titleLinesWidthInt;
                const uint32_t titleLinesCharWidth = titleLinesWidthInt;
                f[20] = as<UiMemCardTextSizeFrame>(call.sp())->savedF20;
                call.leave(at, 0x41800000);
                call.leave(a0, 0);
                call.leave(a1, 0xd8);
                call.leave(a2, titleLinesCharWidth);
                call.leave(a3, 0xffffffd0u);
                call.leave(t0, 0x30);
                call.leave64(s0, savedS02);
                thisUi.setFull(savedS12);
                self = thisUi;
                interruptLevel.setFull(savedS22);
                layoutState = interruptLevel;
                glyphSize.setFull(savedS32);
                charSize = glyphSize;
                call.leave64(s4, savedS42);
                call.leave64(s5, savedS52);
                call.leave64(s6, savedS62);
                call.leave64(ra, savedRa2);
            }
            call.leave(sp, call.sp() + 0x90);
            call.jumpGuest(kFontSetCharSizesInSubPixels);
            return;
        }
        if (call.callGuest(8, kFontSetColor, kTitleColour, {argIn(a2, 0x44), argIn(a3, 0x30)})) return;
    titleColour:
        {
            f[0] = charSize;
            titleSizeFloat = bozo::ps2f::fromInt(f[0]);
            c1_6 = 0x3fcccccdu; // 1.6f
            f[2] = 0x41800000u;
            const uint64_t savedRa3 = as<UiMemCardTextSizeFrame>(call.sp())->savedRa;
            titleSize = bozo::fmul(ctx, titleSizeFloat, c1_6);
            const uint64_t savedS63 = as<UiMemCardTextSizeFrame>(call.sp())->savedS6;
            const uint64_t savedS53 = as<UiMemCardTextSizeFrame>(call.sp())->savedS5;
            const uint64_t savedS43 = as<UiMemCardTextSizeFrame>(call.sp())->savedS4;
            titleWidthSub = bozo::fmul(ctx, titleSize, 0x41800000u);
            f[0] = titleWidthSub;
            const uint64_t savedS33 = as<UiMemCardTextSizeFrame>(call.sp())->savedS3;
            const uint64_t savedS23 = as<UiMemCardTextSizeFrame>(call.sp())->savedS2;
            const uint64_t savedS13 = as<UiMemCardTextSizeFrame>(call.sp())->savedS1;
            titleWidthInt = bozo::ps2f::toInt(titleWidthSub);
            scaledWidth = titleWidthInt;
            const uint32_t titleCharWidth = titleWidthInt;
            const uint64_t savedS03 = as<UiMemCardTextSizeFrame>(call.sp())->savedS0;
            f[20] = as<UiMemCardTextSizeFrame>(call.sp())->savedF20;
            call.leave(at, 0x41800000);
            call.leave(a0, 0);
            call.leave(a1, 0x100);
            call.leave(a2, titleCharWidth);
            call.leave(a3, 0xffffffd0u);
            call.leave(t0, 0x30);
            call.leave64(s0, savedS03);
            thisUi.setFull(savedS13);
            self = thisUi;
            interruptLevel.setFull(savedS23);
            layoutState = interruptLevel;
            glyphSize.setFull(savedS33);
            charSize = glyphSize;
            call.leave64(s4, savedS43);
            call.leave64(s5, savedS53);
            call.leave64(s6, savedS63);
            call.leave64(ra, savedRa3);
        }
        call.leave(sp, call.sp() + 0x90);
        call.jumpGuest(kFontSetCharSizesInSubPixels);
        return;
    }
    if (call.callGuest(8, kFontSetColor, kPlainColour, {argIn(a2, 0x23), argIn(a3, 0x16)})) return;
plainColour:
    {
        f[0] = charSize;
        plainSizeFloat = bozo::ps2f::fromInt(f[0]);
        const uint64_t savedRa4 = as<UiMemCardTextSizeFrame>(call.sp())->savedRa;
        const uint64_t savedS64 = as<UiMemCardTextSizeFrame>(call.sp())->savedS6;
        plainSize = bozo::fmul(ctx, plainSizeFloat, titleScale);
        const uint64_t savedS54 = as<UiMemCardTextSizeFrame>(call.sp())->savedS5;
        const uint64_t savedS44 = as<UiMemCardTextSizeFrame>(call.sp())->savedS4;
        const uint64_t savedS34 = as<UiMemCardTextSizeFrame>(call.sp())->savedS3;
        plainWidthSub = bozo::fmul(ctx, plainSize, 0x41800000u);
        f[0] = plainWidthSub;
        const uint64_t savedS24 = as<UiMemCardTextSizeFrame>(call.sp())->savedS2;
        const uint64_t savedS14 = as<UiMemCardTextSizeFrame>(call.sp())->savedS1;
        const uint64_t savedS04 = as<UiMemCardTextSizeFrame>(call.sp())->savedS0;
        plainWidthInt = bozo::ps2f::toInt(plainWidthSub);
        scaledWidth = plainWidthInt;
        const uint32_t plainCharWidth = plainWidthInt;
        f[20] = as<UiMemCardTextSizeFrame>(call.sp())->savedF20;
        call.leave(at, 0x41800000);
        call.leave(a0, 0);
        call.leave(a1, 0xd8);
        call.leave(a2, plainCharWidth);
        call.leave(a3, 0xffffffd0u);
        call.leave(t0, 0x30);
        call.leave64(s0, savedS04);
        thisUi.setFull(savedS14);
        self = thisUi;
        interruptLevel.setFull(savedS24);
        layoutState = interruptLevel;
        glyphSize.setFull(savedS34);
        charSize = glyphSize;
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
    const RegVar accessStatus{call, v0}; // v0, role 12
    const RegVar lineIndex{call, s0}; // s0, role 1,2,4,5,6
    const RegVar memCardUi{call, s1}; // s1, role 1
    const RegVar lineText{call, s2}; // s2
    uint32_t lineCursor = lineText; // what s2 holds (a resume re-enters here)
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
            const uint64_t thisCard = call.reg64(a0);
            const uint64_t selfKept = thisCard;
            self = static_cast<uint32_t>(selfKept);
            call.leave(v0, 0x4f0000);
            call.leave(a2, 0x4f1368u);
            memCardUi.setFull(selfKept);
        }
    }
    {
        const uint64_t lines01Left = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t lines01Dword = tmb::decomp::lifted::ldr(call, call.reg(a2), lines01Left);
        const uint64_t lines23Left = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t lines23Dword = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), lines23Left);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardDEBUGCheckedUnformatFrame, linesDword0End)), lines01Dword);
        tmb::decomp::lifted::sdr(call, call.sp(), lines01Dword);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardDEBUGCheckedUnformatFrame, linesDword1End)), lines23Dword);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardDEBUGCheckedUnformatFrame, lines23)), lines23Dword);
        call.leave64(v1, lines01Dword);
    }
    {
        as<UiMemCard>(self)->cardsListed = 0;
        const uint32_t slotNameAt = self + 0x148;
        const uint32_t line1Text = as<UiMemCardDEBUGCheckedUnformatFrame>(call.sp())->line1Text;
        if (call.callGuest(8, kSprintf, kSlotNamed, {argIn(a0, line1Text), argIn(a1, 0x4fb488u), argIn(a2, slotNameAt)})) return;
    }
slotNamed:
    if (call.callGuest(8, kSetMaxSelect, kMaxSet, {argIn64(a0, memCardUi.full()), argIn(a1, 1)})) return;
maxSet:
    if (call.callGuest(8, kDoStandardAccessChecks, kChecked, {argIn64(a0, memCardUi.full()), argIn(a1, 0)})) return;
checked:
    {
        const bool c = accessStatus.full() == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    stepCounter2 = as<UiMemCard>(self)->stepCounter;
    call.leave(v0, stepCounter2);
    lineIndex = 0;
    line = lineIndex;
    if (wide(stepCounter2) != 0)
        goto notNow;
    call.move(s2, sp);
    lineCursor = lineText;
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
nowLoop:
    call.leave(a0, 0);
    textY = as<UiMemCard>(self)->textY;
    call.leave(a2, textY);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), line));
    {
        const uint32_t textX = as<UiMemCard>(self)->textX;
        const uint32_t nextLine = line + 1;
        const uint32_t penX = textX << 4;
        const uint32_t lineY = textY + call.reg(v0);
        const uint32_t penY = lineY << 4;
        call.leave(a1, penX);
        call.leave(a2, penY);
        lineIndex = nextLine;
        line = lineIndex;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kNowCursor)) return;
nowCursor:
    call.leave(a1, call.read<uint32_t>(lineCursor));
    call.leave(a0, 0);
    lineText = lineCursor + 4;
    lineCursor = lineText;
    if (call.callGuest(8, kFontSpritePrintCentered, kNowLine)) return;
nowLine:
    call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
        if (call.checkpoint(32, kNowLoop)) return;
        goto nowLoop;
    }
    {
        const uint32_t shell = sdata->shell;
        const uint32_t twistedCard = shell + 0x19e48u;
        call.leave(a0, twistedCard);
        call.leave(a1, 0);
        call.leave64(s0, 0x19e48ull);
        line = call.reg(s0);
    }
    if (call.callGuest(8, kGetCardInfo, kCardInfo)) return;
cardInfo:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t shell2PlusLine = shell2 + line;
        if (call.callGuest(8, kUnformatMemoryCard, kUnformatted, {argIn(a0, shell2PlusLine)})) return;
    }
unformatted:
    {
        as<UiMemCard>(self)->stepCounter = 0xffffffffu;
        call.leave(v0, 1);
        call.leave(v1, 0xffffffffu);
    }
    goto done;
notNow:
    call.move(s2, sp);
    lineCursor = lineText;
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
        const uint32_t nextLine2 = line + 1;
        const uint32_t penX2 = textX2 << 4;
        const uint32_t lineY2 = textY2 + call.reg(v0);
        const uint32_t penY2 = lineY2 << 4;
        call.leave(a1, penX2);
        call.leave(a2, penY2);
        lineIndex = nextLine2;
        line = lineIndex;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kWaitCursor)) return;
waitCursor:
    call.leave(a1, call.read<uint32_t>(lineCursor));
    call.leave(a0, 0);
    lineText = lineCursor + 4;
    lineCursor = lineText;
    if (call.callGuest(8, kFontSpritePrintCentered, kWaitLine)) return;
waitLine:
    call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
        if (call.checkpoint(32, kWaitLoop)) return;
        goto waitLoop;
    }
    {
        const uint32_t stepCounter = as<UiMemCard>(self)->stepCounter;
        const uint32_t stepCounterMinus1 = stepCounter - 0x1;
        call.leave(v0, stepCounterMinus1);
    }
    goto setCountdown;
prompt:
    {
        // UNFORMATTED_PROMPT_991;
        const uint32_t selectionValue = as<UiMemCard>(self)->selectionValue;
        call.leave(v0, selectionValue);
        lineIndex = 0;
        line = lineIndex;
        lineText = sym::UNFORMATTED_PROMPT_991.address;
        lineCursor = lineText;
    }
promptLoop:
    call.leave(v0, call.reg(v0) + 2);
    {
        const bool c = call.reg64(v0) == lineIndex.full();
        call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 2);
        if (!c)
        {
            call.move(a0, s1);
            if (call.reg64(v0) == 0)
                goto toDim;
        }
    }
    if (call.callGuest(8, kTextSize, kBright, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
bright:
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
    goto printLine;
toDim:
    if (call.callGuest(8, kTextSize, kDim, {argIn(a1, 0), argIn(a2, 0), argIn(a3, 0)})) return;
dim:
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
printLine:
    call.leave(a0, 0);
    textY3 = as<UiMemCard>(self)->textY;
    call.leave(a2, textY3);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), line));
    {
        const uint32_t textX3 = as<UiMemCard>(self)->textX;
        const uint32_t nextLine3 = line + 1;
        const uint32_t penX3 = textX3 << 4;
        const uint32_t lineY3 = textY3 + call.reg(v0);
        const uint32_t penY3 = lineY3 << 4;
        call.leave(a1, penX3);
        call.leave(a2, penY3);
        lineIndex = nextLine3;
        line = lineIndex;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kPromptCursor)) return;
promptCursor:
    call.leave(a1, element<&GameData::UNFORMATTED_PROMPT_991>(lineCursor));
    call.leave(a0, 0);
    lineText = lineCursor + 4;
    lineCursor = lineText;
    if (call.callGuest(8, kFontSpritePrintCentered, kPromptLine)) return;
promptLine:
    call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->selectionValue);
        if (call.checkpoint(32, kPromptLoop)) return;
        goto promptLoop;
    }
    if (call.callGuest(8, kTextSize, kSizeReset, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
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
    uint32_t coopShellPart3;
    uint32_t moreBytes;
    uint32_t shellPart;
    uint32_t coopGameHighPart;
    uint32_t coopGameHighPart7;
    uint32_t coopBytesBase;
    uint32_t gameLowPart;
    uint32_t savedPlayerCodes;
    uint32_t moreCoopBytes;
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
    uint32_t gameHighPart;
    uint64_t shellPartOffset;
    uint64_t gameLowOffset;
    uint32_t coopGameLowPart;
    uint64_t ammoWordsOffset;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPrintSavedGameList = 0x1a3230, kListed = 0x1a27e8, kSpByte = 0x1a2990, kCoopByte = 0x1a2c20
    };
    const RegVar byteIndex{call, t4}; // t4, role 2
    const RegVar coopByteIndex{call, t5}; // t5, role 3
    const RegVar ammoWordCursor{call, a1}; // a1, role 7
    const RegVar coopSaveTable{call, s1}; // s1, role 1
    const RegVar singleSaveTable{call, s2}; // s2, role 1
    const RegVar dataPage{call, s3}; // s3, role 1
    uint32_t coopSaves = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t spSaves = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t dataHigh = call.reg(s3); // what s3 holds (a resume re-enters here)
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
            const uint64_t foundAt = call.reg64(sp);
            // spSaveArr_1019;
            // coopSaveArr_1018;
            const uint64_t thisCard = call.reg64(a0);
            const uint64_t found2 = foundAt;
            const uint64_t selfKept = thisCard;
            self = static_cast<uint32_t>(selfKept);
            call.leave(v0, 0x500000);
            call.leave64(a1, found2);
            call.leave(a2, sym::coopSaveArr_1018.address);
            call.leave(a3, sym::spSaveArr_1019.address);
            call.leave(t0, 0);
            call.leave64(s0, selfKept);
            coopSaveTable = sym::coopSaveArr_1018.address;
            coopSaves = coopSaveTable;
            singleSaveTable = sym::spSaveArr_1019.address;
            spSaves = singleSaveTable;
            dataPage = 0x500000;
            dataHigh = dataPage;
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
            shellPart = shell3 + 0x18000u;
            const uint32_t game = sdata->game;
            const uint32_t tmSpMemCardData = call.reg(a0) + spSaves;
            // type: tmSpMemCardData TmSpMemCardData
            gameLowPart = game + 0x1a8000u;
            const uint32_t spCarWord = as<TmSpMemCardData>(tmSpMemCardData)->word0;
            gameHighPart = game + 0x1b0000u;
            const uint32_t spBytesBase = spSaves + 8;
            const uint64_t carCode = wide(spCarWord) & 0x7ffull;
            ammoWordsOffset = 0x1b28f4ull;
            const uint32_t playerCar2 = static_cast<uint32_t>(carCode) << 5;
            element<&ShellInfo::playerCar>(shellPart + 0x1da4) = playerCar2;
            selectionValue = as<UiMemCard>(self)->selectionValue;
            call.leave(v0, selectionValue);
            call.leave(v1, tmSpMemCardData);
            call.leave(a1, shellPart);
            call.leave(a2, gameLowPart);
            call.leave(t0, gameHighPart);
            call.leave(t1, 0x1b0000);
            call.leave64(t2, ammoWordsOffset);
            call.leave(t3, 1);
            byteIndex = 0;
            call.leave(t5, 0x14);
            call.leave(t6, spBytesBase);
        }
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, selectionValue, 0x14u));
        {
            const uint32_t tmSpMemCardData2 = call.reg(v1) + spSaves;
            // type: tmSpMemCardData2 TmSpMemCardData
            const uint32_t spLevelWord = as<TmSpMemCardData>(tmSpMemCardData2)->word0;
            fieldAt<&ShellInfo::numPlayers>(shellPart + 0x2360) = 1u;
            const uint32_t levelBits = spLevelWord >> 11;
            fieldAt<&ShellInfo::gameMode>(shellPart + 0x235c) = 1u;
            selectionValue2 = as<UiMemCard>(self)->selectionValue;
            const uint64_t savedLevel = wide(levelBits) & 0x1full;
            fieldAt<&ShellInfo::level>(shellPart + 0x2354) = static_cast<uint32_t>(savedLevel);
            call.leave(v0, tmSpMemCardData2);
            call.leave64(v1, savedLevel);
            call.leave(a0, selectionValue2);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue2, 0x14u));
        {
            const uint32_t tmSpMemCardData3 = call.reg(v0) + spSaves;
            // type: tmSpMemCardData3 TmSpMemCardData
            const uint32_t word0High = as<TmSpMemCardData>(tmSpMemCardData3)->word0High;
            const uint64_t savedDifficulty = wide(word0High) & 0x3ull;
            fieldAt<&TheGame::difficulty>(gameLowPart + 0x6654) = static_cast<uint32_t>(savedDifficulty);
            const uint32_t flags = as<TmSpMemCardData>(tmSpMemCardData3)->flags;
            const uint64_t godModeBit = wide(flags) & 0x1ull;
            element<&TheGame::savedPlayers>(gameHighPart + 0x28ec).godMode = static_cast<uint32_t>(godModeBit);
            selectionValue3 = as<UiMemCard>(self)->selectionValue;
            game2 = sdata->game;
            call.leave64(v0, savedDifficulty);
            call.leave64(v1, godModeBit);
            call.leave(a0, selectionValue3);
            call.leave(a1, game2);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue3, 0x14u));
        {
            const uint32_t gameHighPart2 = game2 + 0x1b0000u;
            // type: gameHighPart2 TheGame 0x1b0000
            const uint32_t tmSpMemCardData4 = call.reg(v0) + spSaves;
            // type: tmSpMemCardData4 TmSpMemCardData
            const uint32_t flags2 = as<TmSpMemCardData>(tmSpMemCardData4)->flags;
            const uint32_t flagsShr1 = flags2 >> 1;
            const uint64_t vulnerableBit = wide(flagsShr1) & 0x1ull;
            element<&TheGame::savedPlayers>(gameHighPart2 + 0x28ec).vulnerable = static_cast<uint32_t>(vulnerableBit);
            selectionValue4 = as<UiMemCard>(self)->selectionValue;
            game3 = sdata->game;
            call.leave64(v0, vulnerableBit);
            call.leave(v1, selectionValue4);
            call.leave(a0, game3);
            call.leave(a1, gameHighPart2);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue4, 0x14u));
        {
            const uint32_t gameHighPart3 = game3 + 0x1b0000u;
            // type: gameHighPart3 TheGame 0x1b0000
            const uint32_t tmSpMemCardData5 = call.reg(v0) + spSaves;
            // type: tmSpMemCardData5 TmSpMemCardData
            const uint32_t flags3 = as<TmSpMemCardData>(tmSpMemCardData5)->flags;
            const uint32_t flagsShr2 = flags3 >> 2;
            const uint64_t cheat48cBit = wide(flagsShr2) & 0x1ull;
            element<&TheGame::savedPlayers>(gameHighPart3 + 0x28ec).cheat48c = static_cast<uint32_t>(cheat48cBit);
            selectionValue5 = as<UiMemCard>(self)->selectionValue;
            game4 = sdata->game;
            call.leave64(v0, cheat48cBit);
            call.leave(v1, selectionValue5);
            call.leave(a0, game4);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue5, 0x14u));
        {
            const uint32_t gameHighPart4 = game4 + 0x1b0000u;
            // type: gameHighPart4 TheGame 0x1b0000
            const uint32_t tmSpMemCardData6 = call.reg(v0) + spSaves;
            // type: tmSpMemCardData6 TmSpMemCardData
            const uint32_t flags4 = as<TmSpMemCardData>(tmSpMemCardData6)->flags;
            const uint32_t flagsShr3 = flags4 >> 3;
            const uint64_t cheat48dBit = wide(flagsShr3) & 0x1ull;
            element<&TheGame::savedPlayers>(gameHighPart4 + 0x28ec).cheat48d = static_cast<uint32_t>(cheat48dBit);
            selectionValue6 = as<UiMemCard>(self)->selectionValue;
            game5 = sdata->game;
            call.leave64(v0, cheat48dBit);
            call.leave(v1, selectionValue6);
            call.leave(a0, game5);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue6, 0x14u));
        {
            const uint32_t gameHighPart5 = game5 + 0x1b0000u;
            // type: gameHighPart5 TheGame 0x1b0000
            const uint32_t tmSpMemCardData7 = call.reg(v0) + spSaves;
            // type: tmSpMemCardData7 TmSpMemCardData
            const uint32_t flags5 = as<TmSpMemCardData>(tmSpMemCardData7)->flags;
            const uint32_t flagsShr4 = flags5 >> 4;
            const uint64_t cheat48eBit = wide(flagsShr4) & 0x1ull;
            element<&TheGame::savedPlayers>(gameHighPart5 + 0x28ec).cheat48e = static_cast<uint32_t>(cheat48eBit);
            selectionValue7 = as<UiMemCard>(self)->selectionValue;
            game6 = sdata->game;
            call.leave64(v0, cheat48eBit);
            call.leave(v1, selectionValue7);
            call.leave(a0, game6);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue7, 0x14u));
        {
            const uint32_t gameHighPart6 = game6 + 0x1b0000u;
            // type: gameHighPart6 TheGame 0x1b0000
            const uint32_t tmSpMemCardData8 = call.reg(v0) + spSaves;
            // type: tmSpMemCardData8 TmSpMemCardData
            const uint32_t flags6 = as<TmSpMemCardData>(tmSpMemCardData8)->flags;
            const uint32_t flagsShr5 = flags6 >> 5;
            const uint64_t megaGunsBit = wide(flagsShr5) & 0x1ull;
            element<&TheGame::savedPlayers>(gameHighPart6 + 0x28ec).megaGuns = std::bit_cast<int8_t>(static_cast<uint8_t>(static_cast<uint32_t>(megaGunsBit)));
            const uint32_t game7 = sdata->game;
            as<UiMemCard>(self)->gameLoaded = 1u;
            const uint32_t ammoWordAt = game7 + static_cast<uint32_t>(ammoWordsOffset);
            call.leave(v1, game7);
            call.leave(a0, gameHighPart6);
            ammoWordCursor = ammoWordAt;
        }
        // type: a1 TheGame 0x1b28f4
        while (true)
        {
    spByte:
            selectionValue24 = as<UiMemCard>(self)->selectionValue;
            call.leave(v0, selectionValue24);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, selectionValue24, call.reg(t5)));
            {
                const uint32_t entryByteOffset = call.reg(v1) + byteIndex;
                const uint32_t byteAt = entryByteOffset + call.reg(t6);
                const uint32_t nextByteIndex = byteIndex + 1;
                const uint32_t spSaveArr_10192 = element<&GameBss::spSaveArr_1019>(byteAt);
                moreBytes = static_cast<int64_t>(wide(nextByteIndex)) < 9;
                element<&SavedPlayerCodes::ammo>(ammoWordCursor) = spSaveArr_10192;
                const uint32_t nextAmmoWordAt = ammoWordCursor + 4;
                call.leave(v0, byteAt);
                call.leave(v1, spSaveArr_10192);
                call.leave(a0, moreBytes);
                call.leave(a1, nextAmmoWordAt);
                call.leave(t4, nextByteIndex);
            }
            if (wide(moreBytes) == 0)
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
        shellPartOffset = 0x18000ull;
        const uint32_t coopShellPart = shell4 + static_cast<uint32_t>(shellPartOffset);
        // type: coopShellPart ShellInfo 0x18000
        const uint32_t game8 = sdata->game;
        coopGameHighPart = game8 + 0x1b0000u;
        const uint32_t tmCoopMemCardData = call.reg(v1) + coopSaves;
        // type: tmCoopMemCardData TmCoopMemCardData
        const uint32_t coopCarWord = as<TmCoopMemCardData>(tmCoopMemCardData)->word1;
        gameLowOffset = 0x1a8000ull;
        const uint64_t carCode1 = wide(coopCarWord) & 0x1full;
        const uint32_t playerCar3 = static_cast<uint32_t>(carCode1) << 5;
        element<&ShellInfo::playerCar>(coopShellPart + 0x1da4) = playerCar3;
        selectionValue8 = as<UiMemCard>(self)->selectionValue;
        call.leave(v0, selectionValue8);
        call.leave(v1, playerCar3);
        call.leave(a0, coopShellPart);
        call.leave(a1, coopGameHighPart);
        call.leave(a3, 0x1b0000);
        call.leave64(t0, shellPartOffset);
        call.leave64(t1, gameLowOffset);
        call.leave(t2, 1);
        call.leave(t3, 4);
        call.leave(t4, 2);
        coopByteIndex = 0;
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, selectionValue8, 0x24u));
    {
        const uint32_t tmCoopMemCardData2 = call.reg(v1) + coopSaves;
        // type: tmCoopMemCardData2 TmCoopMemCardData
        const uint32_t flags7 = as<TmCoopMemCardData>(tmCoopMemCardData2)->flags;
        const uint64_t godModeBit1 = wide(flags7) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart + 0x28ec).godMode = static_cast<uint32_t>(godModeBit1);
        selectionValue9 = as<UiMemCard>(self)->selectionValue;
        game9 = sdata->game;
        call.leave(v0, tmCoopMemCardData2);
        call.leave64(v1, godModeBit1);
        call.leave(a0, selectionValue9);
        call.leave(a1, game9);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue9, 0x24u));
    {
        const uint32_t coopGameHighPart2 = game9 + 0x1b0000u;
        // type: coopGameHighPart2 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData3 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData3 TmCoopMemCardData
        const uint32_t flags8 = as<TmCoopMemCardData>(tmCoopMemCardData3)->flags;
        const uint32_t coopFlagsShr1 = flags8 >> 1;
        const uint64_t vulnerableBit1 = wide(coopFlagsShr1) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart2 + 0x28ec).vulnerable = static_cast<uint32_t>(vulnerableBit1);
        selectionValue10 = as<UiMemCard>(self)->selectionValue;
        game10 = sdata->game;
        call.leave64(v0, vulnerableBit1);
        call.leave(v1, selectionValue10);
        call.leave(a0, game10);
        call.leave(a1, coopGameHighPart2);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue10, 0x24u));
    {
        const uint32_t coopGameHighPart3 = game10 + 0x1b0000u;
        // type: coopGameHighPart3 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData4 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData4 TmCoopMemCardData
        const uint32_t flags9 = as<TmCoopMemCardData>(tmCoopMemCardData4)->flags;
        const uint32_t coopFlagsShr2 = flags9 >> 2;
        const uint64_t cheat48cBit1 = wide(coopFlagsShr2) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart3 + 0x28ec).cheat48c = static_cast<uint32_t>(cheat48cBit1);
        selectionValue11 = as<UiMemCard>(self)->selectionValue;
        game11 = sdata->game;
        call.leave64(v0, cheat48cBit1);
        call.leave(v1, selectionValue11);
        call.leave(a0, game11);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue11, 0x24u));
    {
        const uint32_t coopGameHighPart4 = game11 + 0x1b0000u;
        // type: coopGameHighPart4 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData5 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData5 TmCoopMemCardData
        const uint32_t flags10 = as<TmCoopMemCardData>(tmCoopMemCardData5)->flags;
        const uint32_t coopFlagsShr3 = flags10 >> 3;
        const uint64_t cheat48dBit1 = wide(coopFlagsShr3) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart4 + 0x28ec).cheat48d = static_cast<uint32_t>(cheat48dBit1);
        selectionValue12 = as<UiMemCard>(self)->selectionValue;
        game12 = sdata->game;
        call.leave64(v0, cheat48dBit1);
        call.leave(v1, selectionValue12);
        call.leave(a0, game12);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue12, 0x24u));
    {
        const uint32_t coopGameHighPart5 = game12 + 0x1b0000u;
        // type: coopGameHighPart5 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData6 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData6 TmCoopMemCardData
        const uint32_t flags11 = as<TmCoopMemCardData>(tmCoopMemCardData6)->flags;
        const uint32_t coopFlagsShr4 = flags11 >> 4;
        const uint64_t cheat48eBit1 = wide(coopFlagsShr4) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart5 + 0x28ec).cheat48e = static_cast<uint32_t>(cheat48eBit1);
        selectionValue13 = as<UiMemCard>(self)->selectionValue;
        game13 = sdata->game;
        call.leave64(v0, cheat48eBit1);
        call.leave(v1, selectionValue13);
        call.leave(a0, game13);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue13, 0x24u));
    {
        const uint32_t coopGameHighPart6 = game13 + 0x1b0000u;
        // type: coopGameHighPart6 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData7 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData7 TmCoopMemCardData
        const uint32_t flags12 = as<TmCoopMemCardData>(tmCoopMemCardData7)->flags;
        const uint32_t coopFlagsShr5 = flags12 >> 5;
        const uint64_t megaGunsBit1 = wide(coopFlagsShr5) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart6 + 0x28ec).megaGuns = std::bit_cast<int8_t>(static_cast<uint8_t>(static_cast<uint32_t>(megaGunsBit1)));
        selectionValue14 = as<UiMemCard>(self)->selectionValue;
        shell = sdata->shell;
        call.leave64(v0, megaGunsBit1);
        call.leave(v1, selectionValue14);
        call.leave(a0, shell);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue14, 0x24u));
    {
        const uint32_t game14 = sdata->game;
        const uint32_t coopShellPart2 = shell + static_cast<uint32_t>(shellPartOffset);
        coopGameHighPart7 = game14 + 0x1b0000u;
        // type: coopShellPart2 ShellInfo 0x18000
        const uint32_t tmCoopMemCardData8 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData8 TmCoopMemCardData
        const uint32_t coopCar2Word = as<TmCoopMemCardData>(tmCoopMemCardData8)->word1;
        const uint32_t car2Bits = coopCar2Word >> 9;
        const uint64_t playerCar = wide(car2Bits) & 0x3e0ull;
        element<&ShellInfo::playerCar>(coopShellPart2 + 0x1da8) = static_cast<uint32_t>(playerCar);
        selectionValue15 = as<UiMemCard>(self)->selectionValue;
        call.leave64(v0, playerCar);
        call.leave(v1, selectionValue15);
        call.leave(a0, coopShellPart2);
        call.leave(a1, coopGameHighPart7);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue15, 0x24u));
    {
        const uint32_t tmCoopMemCardData9 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData9 TmCoopMemCardData
        const uint32_t flags13 = as<TmCoopMemCardData>(tmCoopMemCardData9)->flags;
        const uint32_t p2FlagsShr6 = flags13 >> 6;
        const uint64_t godModeBit2 = wide(p2FlagsShr6) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart7 + 0x2940).godMode = static_cast<uint32_t>(godModeBit2);
        selectionValue16 = as<UiMemCard>(self)->selectionValue;
        game15 = sdata->game;
        call.leave64(v0, godModeBit2);
        call.leave(v1, selectionValue16);
        call.leave(a0, game15);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue16, 0x24u));
    {
        const uint32_t coopGameHighPart8 = game15 + 0x1b0000u;
        // type: coopGameHighPart8 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData10 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData10 TmCoopMemCardData
        const uint32_t flagsLow = as<TmCoopMemCardData>(tmCoopMemCardData10)->flagsLow;
        const uint64_t vulnerableBit2 = wide(flagsLow) >> 7;
        element<&TheGame::savedPlayers>(coopGameHighPart8 + 0x2940).vulnerable = static_cast<uint32_t>(vulnerableBit2);
        selectionValue17 = as<UiMemCard>(self)->selectionValue;
        game16 = sdata->game;
        call.leave64(v0, vulnerableBit2);
        call.leave(v1, selectionValue17);
        call.leave(a0, game16);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue17, 0x24u));
    {
        const uint32_t coopGameHighPart9 = game16 + 0x1b0000u;
        // type: coopGameHighPart9 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData11 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData11 TmCoopMemCardData
        const uint32_t flags14 = as<TmCoopMemCardData>(tmCoopMemCardData11)->flags;
        const uint32_t p2FlagsShr8 = flags14 >> 8;
        const uint64_t cheat48cBit2 = wide(p2FlagsShr8) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart9 + 0x2940).cheat48c = static_cast<uint32_t>(cheat48cBit2);
        selectionValue18 = as<UiMemCard>(self)->selectionValue;
        game17 = sdata->game;
        call.leave64(v0, cheat48cBit2);
        call.leave(v1, selectionValue18);
        call.leave(a0, game17);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue18, 0x24u));
    {
        const uint32_t coopGameHighPart10 = game17 + 0x1b0000u;
        // type: coopGameHighPart10 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData12 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData12 TmCoopMemCardData
        const uint32_t flags15 = as<TmCoopMemCardData>(tmCoopMemCardData12)->flags;
        const uint32_t p2FlagsShr9 = flags15 >> 9;
        const uint64_t cheat48dBit2 = wide(p2FlagsShr9) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart10 + 0x2940).cheat48d = static_cast<uint32_t>(cheat48dBit2);
        selectionValue19 = as<UiMemCard>(self)->selectionValue;
        game18 = sdata->game;
        call.leave64(v0, cheat48dBit2);
        call.leave(v1, selectionValue19);
        call.leave(a0, game18);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue19, 0x24u));
    {
        const uint32_t coopGameHighPart11 = game18 + 0x1b0000u;
        // type: coopGameHighPart11 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData13 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData13 TmCoopMemCardData
        const uint32_t flags16 = as<TmCoopMemCardData>(tmCoopMemCardData13)->flags;
        const uint32_t p2FlagsShr10 = flags16 >> 10;
        const uint64_t cheat48eBit2 = wide(p2FlagsShr10) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart11 + 0x2940).cheat48e = static_cast<uint32_t>(cheat48eBit2);
        selectionValue20 = as<UiMemCard>(self)->selectionValue;
        game19 = sdata->game;
        call.leave64(v0, cheat48eBit2);
        call.leave(v1, selectionValue20);
        call.leave(a0, game19);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue20, 0x24u));
    {
        const uint32_t coopGameHighPart12 = game19 + 0x1b0000u;
        // type: coopGameHighPart12 TheGame 0x1b0000
        const uint32_t tmCoopMemCardData14 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData14 TmCoopMemCardData
        const uint32_t flags17 = as<TmCoopMemCardData>(tmCoopMemCardData14)->flags;
        const uint32_t p2FlagsShr11 = flags17 >> 11;
        const uint64_t megaGunsBit2 = wide(p2FlagsShr11) & 0x1ull;
        element<&TheGame::savedPlayers>(coopGameHighPart12 + 0x2940).megaGuns = std::bit_cast<int8_t>(static_cast<uint8_t>(static_cast<uint32_t>(megaGunsBit2)));
        as<UiMemCard>(self)->gameLoaded = 1u;
        const uint32_t shell2 = sdata->shell;
        const uint32_t game20 = sdata->game;
        coopShellPart3 = shell2 + static_cast<uint32_t>(shellPartOffset);
        fieldAt<&ShellInfo::numPlayers>(coopShellPart3 + 0x2360) = 2u;
        coopGameLowPart = game20 + static_cast<uint32_t>(gameLowOffset);
        fieldAt<&ShellInfo::gameMode>(coopShellPart3 + 0x235c) = 4u;
        selectionValue21 = as<UiMemCard>(self)->selectionValue;
        call.leave64(v0, megaGunsBit2);
        call.leave(v1, tmCoopMemCardData14);
        call.leave(a0, coopShellPart3);
        call.leave(t0, selectionValue21);
        call.leave(t1, coopGameLowPart);
        call.leave(t2, game20);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue21, 0x24u));
    {
        const uint32_t tmCoopMemCardData15 = call.reg(v0) + coopSaves;
        // type: tmCoopMemCardData15 TmCoopMemCardData
        const uint32_t coopLevelWord = as<TmCoopMemCardData>(tmCoopMemCardData15)->word0;
        const uint64_t coopLevel = wide(coopLevelWord) & 0x1full;
        fieldAt<&ShellInfo::level>(coopShellPart3 + 0x2354) = static_cast<uint32_t>(coopLevel);
        const uint32_t coopDifficultyWord = as<TmCoopMemCardData>(tmCoopMemCardData15)->word0;
        const uint32_t difficultyBits = coopDifficultyWord >> 5;
        const uint64_t coopDifficulty = wide(difficultyBits) & 0x3ull;
        fieldAt<&TheGame::difficulty>(coopGameLowPart + 0x6654) = static_cast<uint32_t>(coopDifficulty);
        call.leave64(v0, coopLevel);
        call.leave64(v1, coopDifficulty);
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
        coopBytesBase = dataHigh - 0x1b08;
        const uint32_t ammoGameBase = call.reg(t2) + 0x1b0000u;
        const uint32_t coopEntryByteOffset = call.reg(v0) + coopByteIndex;
        const uint32_t ammoWordOffset = coopByteIndex << 2;
        const uint32_t p1ByteBase = coopBytesBase + coopEntryByteOffset;
        savedPlayerCodes = ammoGameBase + ammoWordOffset;
        const uint32_t coopSaveArr_10182 = element<&GameBss::coopSaveArr_1018>(p1ByteBase + 0xc);
        as<SavedPlayerCodes>(savedPlayerCodes + 0x28ec)->ammo[0] = coopSaveArr_10182;
        selectionValue22 = as<UiMemCard>(self)->selectionValue;
        call.leave(v0, coopSaveArr_10182);
        call.leave(v1, selectionValue22);
        call.leave(a0, savedPlayerCodes);
        call.leave(a1, coopBytesBase);
        call.leave(a2, savedPlayerCodes);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, selectionValue22, 0x24u));
    {
        const uint32_t coopEntryByteOffset2 = call.reg(v0) + coopByteIndex;
        const uint32_t p2ByteBase = coopBytesBase + coopEntryByteOffset2;
        const uint32_t nextCoopByteIndex = coopByteIndex + 1;
        const uint32_t coopSaveArr_10183 = element<&GameBss::coopSaveArr_1018>(p2ByteBase + 0x18);
        moreCoopBytes = static_cast<int64_t>(wide(nextCoopByteIndex)) < 9;
        as<SavedPlayerCodes>(savedPlayerCodes + 0x2940)->ammo[0] = coopSaveArr_10183;
        call.leave(v0, coopSaveArr_10183);
        call.leave(v1, coopEntryByteOffset2);
        call.leave(a1, p2ByteBase);
        call.leave(a2, moreCoopBytes);
        call.leave(t5, nextCoopByteIndex);
    }
    if (wide(moreCoopBytes) != 0)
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
    uint32_t maxSelect;
    uint32_t listFinished;
    uint32_t lineCount;
    uint32_t maxSelectBelow10;
    uint64_t isLoading;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDoesTwistedSaveExist = 0x18be18, kDoesCoopSaveExist = 0x18bf98, kSpGetGameListing = 0x18c5a8, kCoopGetGameListing = 0x18c958, kTextSize = 0x19f118, kGetLevelNames = 0x1a3650, kDoStandardAccessChecks = 0x1a39e8, kSetMaxSelect = 0x1a3b50, kFontSpritePrintXY = 0x1c44a8, kFontSpritePrintCenteredXY = 0x1c44d8, kFontSetCursorAtSubPixel = 0x1c47b8, kFptodp = 0x219b38, kSprintf = 0x21d6f0, kCountSet = 0x1a3290, kChecked = 0x1a32b8, kSpExists = 0x1a32e4, kSpListed = 0x1a3314, kCoopExists = 0x1a332c, kCoopListed = 0x1a3350, kCursorSet = 0x1a3398, kSaveTitled = 0x1a33c4, kLoadTitled = 0x1a33e4, kCurrentSized = 0x1a3420, kRowSized = 0x1a3438, kCoopNamed = 0x1a345c, kSpNamed = 0x1a348c, kEmptyFormatted = 0x1a34b0, kSpNumbered = 0x1a3504, kSpFormatted = 0x1a3534, kCoopNumbered = 0x1a357c, kCoopFormatted = 0x1a35bc, kRowPrinted = 0x1a35f4, kListDone = 0x1a3618, kNoneFound = 0x1a3338, kRow = 0x1a3408
    };
    const RegVar accessStatus{call, v0}; // v0, role 4
    const RegVar spSaveExists{call, v0}; // v0, role 7
    const RegVar coopSaveExists{call, v0}; // v0, role 11
    const RegVar rowNumber{call, v0}; // v0, role 50
    const RegVar coopRowBytes{call, v1}; // v1, role 18
    const RegVar spRowBytes{call, v1}; // v1, role 20
    const RegVar spEntryOffset{call, a0}; // a0, role 22
    const RegVar coopEntryOffset{call, a0}; // a0, role 25
    const RegVar isSaving{call, s0}; // s0, role 1
    const RegVar listRow{call, s0}; // s0, role 3
    const RegVar rowFormat{call, s2}; // s2, role 2,3
    const RegVar levelNamesBuffer{call, s3}; // s3, role 1
    const RegVar singleRecordSize{call, s6}; // s6, role 1
    const RegVar coopRecordSize{call, fp}; // fp, role 1
    const RegVar thisUi{call, s1}; // s1
    const RegVar coopGames{call, s4}; // s4
    const RegVar spGames{call, s5}; // s5
    const RegVar carNameList{call, s7}; // s7
    uint32_t coopList = coopGames; // what s4 holds (a resume re-enters here)
    uint32_t spList = spGames; // what s5 holds (a resume re-enters here)
    uint32_t spEntrySize = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t carNameTable = carNameList; // what s7 holds (a resume re-enters here)
    uint32_t coopEntrySize = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t self = thisUi; // what s1 holds (a resume re-enters here)
    uint32_t intCell = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &one = f[20]; // f20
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
            const uint64_t saving = call.reg64(t0);
            const uint32_t savingMinus1 = static_cast<uint32_t>(saving) - 0x1;
            maxSelect = numSavedGames_1036 + savingMinus1;
            const uint64_t intCell2 = call.reg64(a1);
            // type: intCell2 IntCell
            const uint64_t selfArg = call.reg64(a0);
            maxSelectBelow10 = wide(maxSelect) < 0xaull;
            const uint32_t maxSelectOut = maxSelect;
            const uint32_t belowTenOut = maxSelectBelow10;
            const uint64_t savingKept = saving;
            const uint64_t selfKept = selfArg;
            const uint64_t foundKept = intCell2;
            intCell = static_cast<uint32_t>(foundKept);
            call.leave(v0, maxSelectOut);
            call.leave(v1, belowTenOut);
            call.leave(a1, 9);
            isSaving.setFull(savingKept);
            thisUi.setFull(selfKept);
            self = thisUi;
            call.leave64(s2, foundKept);
        }
    }
    if (wide(maxSelectBelow10) != 0)
        call.leave64(a1, wide(maxSelect));
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS7 = carNameList.full();
    call.move(s4, a2);
    coopList = coopGames;
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS6 = call.reg64(s6);
    call.move(s5, a3);
    spList = spGames;
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedS3 = call.reg64(s3);
    as<UiMemCardPrintSavedGameListFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kSetMaxSelect, kCountSet)) return;
countSet:
    {
        const uint32_t selectionCount = as<UiMemCard>(self)->selectionCount;
        isLoading = isSaving.full() ^ 0x1ull;
        askedOnce = as<UiMemCard>(self)->askedOnce;
        lineCount = selectionCount << 2;
        call.leave(v0, lineCount);
        call.leave64(v1, isLoading);
        call.leave(a0, askedOnce);
    }
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(isLoading), lineCount));
    call.leave(v1, call.reg(a1) + lineCount);
    if (wide(askedOnce) != 0)
        goto list;
    if (call.callGuest(8, kDoStandardAccessChecks, kChecked, {argIn64(a0, thisUi.full()), argIn(a1, 0)})) return;
checked:
    if (accessStatus.full() == 0)
    {
        as<IntCell>(intCell)->value = 0;
        goto noneFound;
    }
    coopSave = as<UiMemCard>(self)->coopSave;
    call.leave(v0, coopSave);
    if (wide(coopSave) != 0)
    {
        call.leave(a0, sdata->shell);
    }
    else
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t status = call.sp() + offsetof(UiMemCardPrintSavedGameListFrame, listStatus);
            const uint32_t memCard = shell + 0x19e48u;
            call.leave(v0, shell);
            if (call.callGuest(8, kDoesTwistedSaveExist, kSpExists, {argIn(a0, memCard), argIn(a1, status)})) return;
        }
    spExists:
        {
            const bool c = spSaveExists.full() != 0;
            call.leave(v0, sdata->shell);
            if (!c)
            {
                listStatus2 = as<UiMemCardPrintSavedGameListFrame>(call.sp())->listStatus;
                call.leave(v1, listStatus2);
                {
                    const bool c = wide(listStatus2) == 1ull;
                    call.leave(v0, sdata->shell);
                    if (c)
                        goto noSave;
                }
            }
        }
        {
            const uint64_t games = spGames.full();
            const uint32_t count = sym::numSavedGames_1036;
            const uint32_t memCard2 = call.reg(v0) + 0x19e48u;
            if (call.callGuest(8, kSpGetGameListing, kSpListed, {argIn(a0, memCard2), argIn64(a1, games), argIn(a2, count)})) return;
        }
    spListed:
        as<UiMemCardPrintSavedGameListFrame>(call.sp())->listStatus = call.reg(v0);
        goto listed;
    }
    {
        const uint32_t memCard3 = call.reg(a0) + 0x19e48u;
        call.leave(a0, memCard3);
        call.leave64(s0, 0x19e48ull);
    }
    if (call.callGuest(8, kDoesCoopSaveExist, kCoopExists)) return;
coopExists:
    call.leave(a0, sdata->shell);
    if (coopSaveExists.full() != 0)
        goto coopListing;
noSave:
    as<IntCell>(intCell)->value = 0;
noneFound:
    call.leave(v0, 0);
    goto done;
coopListing:
    if (call.callGuest(8, kCoopGetGameListing, kCoopListed, {argIn64(a1, coopGames.full()), argIn(a2, sym::numSavedGames_1036), argIn(a0, call.reg(a0) + call.reg(s0))})) return;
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
        const uint32_t titleY = textY - call.reg(v1);
        // type: s2 IntCell
        as<IntCell>(intCell)->value = 1u;
        const uint32_t penX = textX << 4;
        const uint32_t penY = titleY << 4;
        call.leave(v0, 1);
        if (call.callGuest(8, kFontSetCursorAtSubPixel, kCursorSet, {argIn(a0, 0), argIn(a1, penX), argIn(a2, penY)})) return;
    }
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
            if (call.callGuest(8, kFontSpritePrintCenteredXY, kLoadTitled, {argIn(a0, 0), argIn(a1, 0x140), argIn(a2, 0x50), argIn(a3, 0x4f17d8u)})) return;
        }
    loadTitled:
        call.leave(v0, 0x440000);
    }
    {
        one = 0x3f800000u;
        const uint32_t carNamesBase = call.reg(v0) + 0x64a0;
        const uint32_t levelNamesOut = call.sp() + offsetof(UiMemCardPrintSavedGameListFrame, levelName);
        const uint32_t selectionValue = as<UiMemCard>(self)->selectionValue;
        call.leave(at, 0x3f800000);
        call.leave(v0, selectionValue);
        listRow = 0;
        levelNamesBuffer = levelNamesOut;
        singleRecordSize = 0x14;
        spEntrySize = singleRecordSize;
        carNameList = carNamesBase;
        carNameTable = carNameList;
        coopRecordSize = 0x24;
        coopEntrySize = coopRecordSize;
    }
row:
    call.move(a0, s1);
    if (call.reg64(v0) == listRow.full())
    {
        if (call.callGuest(8, kTextSize, kCurrentSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
    currentSized:
        call.leave(v0, as<UiMemCard>(self)->coopSave);
    }
    else
    {
        if (call.callGuest(8, kTextSize, kRowSized, {argIn(a1, 0), argIn(a2, 0), argIn(a3, 1)})) return;
    rowSized:
        call.leave(v0, as<UiMemCard>(self)->coopSave);
    }
    coopRowBytes.setFull(bozo::mult(ctx->hi, ctx->lo, listRow, coopEntrySize));
    if (call.reg64(v0) != 0)
    {
        {
            const uint64_t selfArg2 = thisUi.full();
            const uint64_t out = levelNamesBuffer.full();
            const uint32_t tmCoopMemCardData = coopRowBytes + coopList;
            // type: tmCoopMemCardData TmCoopMemCardData
            const uint32_t coopLevelWord = as<TmCoopMemCardData>(tmCoopMemCardData)->word0;
            const uint64_t level = wide(coopLevelWord) & 0x1full;
            call.leave(v0, tmCoopMemCardData);
            if (call.callGuest(8, kGetLevelNames, kCoopNamed, {argIn64(a0, selfArg2), argIn64(a1, level), argIn64(a2, out)})) return;
        }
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
    spRowBytes.setFull(bozo::mult(ctx->hi, ctx->lo, listRow, spEntrySize));
    {
        const uint64_t selfArg3 = thisUi.full();
        const uint64_t out2 = levelNamesBuffer.full();
        const uint32_t tmSpMemCardData = spRowBytes + spList;
        // type: tmSpMemCardData TmSpMemCardData
        const uint32_t spLevelWord = as<TmSpMemCardData>(tmSpMemCardData)->word0;
        const uint32_t levelBits = spLevelWord >> 11;
        const uint64_t level2 = wide(levelBits) & 0x1full;
        call.leave(v0, tmSpMemCardData);
        if (call.callGuest(8, kGetLevelNames, kSpNamed, {argIn64(a0, selfArg3), argIn64(a1, level2), argIn64(a2, out2)})) return;
    }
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
    call.leave(v0, listRow.full() < call.reg64(v0));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->coopSave);
    }
    else
    {
        {
            const uint64_t buffer = call.reg64(sp);
            call.leave(v0, 0x4f0000);
            if (call.callGuest(8, kSprintf, kEmptyFormatted, {argIn64(a0, buffer), argIn(a1, 0x4f17f0u)})) return;
        }
    emptyFormatted:
        call.leave(v0, listRow + 1);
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
            rowFormat = 0x4f1800u;
        }
    }
    if (static_cast<int64_t>(listRow.full()) >= 0)
    {
        f[12] = listRow;
        f[12] = bozo::ps2f::fromInt(f[12]);
         goto spNumber;
    }
    {
        const uint64_t lowBit = listRow.full() & 0x1ull;
        const uint32_t halfRow = listRow >> 1;
        const uint64_t roundedHalf = lowBit | wide(halfRow);
        {
            const uint32_t halfRowInt = static_cast<uint32_t>(roundedHalf);
            const uint32_t halfRowFloat = bozo::ps2f::fromInt(halfRowInt);
            const uint32_t rowFloat = bozo::fadd(ctx, halfRowFloat, halfRowFloat);
            f[12] = rowFloat;
        }
        call.leave64(v0, roundedHalf);
        call.leave(v1, halfRow);
    }
spNumber:
    f[12] = bozo::fadd(ctx, f[12], one);
    if (call.callGuest(8, kFptodp, kSpNumbered)) return;
spNumbered:
    spEntryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, listRow, spEntrySize));
    {
        const uint64_t rowNumberDouble = call.reg64(v0);
        const uint64_t format = rowFormat.full();
        const uint64_t levelNamesArg = levelNamesBuffer.full();
        const uint32_t tmSpMemCardData2 = spEntryOffset + spList;
        // type: tmSpMemCardData2 TmSpMemCardData
        const uint32_t spCarWord = as<TmSpMemCardData>(tmSpMemCardData2)->word0;
        const uint64_t buffer2 = call.reg64(sp);
        const uint64_t carIndex = wide(spCarWord) & 0x7ffull;
        const uint32_t carOffset = static_cast<uint32_t>(carIndex) << 2;
        const uint32_t carNameAt = carOffset + carNameTable;
        const uint32_t carNames = element<&GameData::carNames>(carNameAt);
        call.leave(v0, carNameAt);
        call.leave(v1, tmSpMemCardData2);
        if (call.callGuest(8, kSprintf, kSpFormatted, {argIn64(a0, buffer2), argIn64(a1, format), argIn64(a2, rowNumberDouble), argIn(a3, carNames), argIn64(t0, levelNamesArg)})) return;
    }
spFormatted:
    call.leave(v0, listRow + 1);
    goto printRow;
coopEntry:
    rowFormat = call.reg(v0) + 0x1818;
    intCell = rowFormat;
    if (static_cast<int64_t>(listRow.full()) >= 0)
    {
        f[12] = listRow;
        f[12] = bozo::ps2f::fromInt(f[12]);
         goto coopNumber;
    }
    {
        const uint64_t lowBit2 = listRow.full() & 0x1ull;
        const uint32_t halfRow2 = listRow >> 1;
        const uint64_t roundedHalf2 = lowBit2 | wide(halfRow2);
        {
            const uint32_t secondHalfRowInt = static_cast<uint32_t>(roundedHalf2);
            const uint32_t halfRowFloat2 = bozo::ps2f::fromInt(secondHalfRowInt);
            const uint32_t rowFloat2 = bozo::fadd(ctx, halfRowFloat2, halfRowFloat2);
            f[12] = rowFloat2;
        }
        call.leave64(v0, roundedHalf2);
        call.leave(v1, halfRow2);
    }
coopNumber:
    f[12] = bozo::fadd(ctx, f[12], one);
    if (call.callGuest(8, kFptodp, kCoopNumbered)) return;
coopNumbered:
    coopEntryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, listRow, coopEntrySize));
    {
        const uint64_t rowNumberDouble2 = call.reg64(v0);
        const uint64_t format2 = rowFormat.full();
        const uint64_t levelNamesArg2 = levelNamesBuffer.full();
        const uint32_t tmCoopMemCardData2 = coopEntryOffset + coopList;
        // type: tmCoopMemCardData2 TmCoopMemCardData
        const uint32_t coopCarsWord = as<TmCoopMemCardData>(tmCoopMemCardData2)->word1;
        const uint64_t buffer3 = call.reg64(sp);
        const uint32_t partnerBits = coopCarsWord >> 12;
        const uint64_t carIndex2 = wide(coopCarsWord) & 0x1full;
        const uint64_t partnerOffset = wide(partnerBits) & 0x7cull;
        const uint32_t carOffset2 = static_cast<uint32_t>(carIndex2) << 2;
        const uint32_t partnerNameAt = static_cast<uint32_t>(partnerOffset) + carNameTable;
        const uint32_t carNameAt2 = carOffset2 + carNameTable;
        const uint32_t carNames2 = element<&GameData::carNames>(partnerNameAt);
        const uint32_t carNames3 = element<&GameData::carNames>(carNameAt2);
        call.leave(v0, carNameAt2);
        call.leave(v1, tmCoopMemCardData2);
        if (call.callGuest(8, kSprintf, kCoopFormatted, {argIn64(a0, buffer3), argIn64(a1, format2), argIn64(a2, rowNumberDouble2), argIn(a3, carNames3), argIn(t0, carNames2), argIn64(t1, levelNamesArg2), argIn(t2, partnerNameAt)})) return;
    }
coopFormatted:
    rowNumber = listRow + 1;
printRow:
    call.leave(a2, 0xa);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, rowNumber, 0xau));
    interruptState2 = as<UiMemCard>(self)->interruptState;
    call.leave(v1, interruptState2);
    call.leave64(t0, bozo::mult(ctx->hi1, ctx->lo1, rowNumber, spEntrySize));
    call.move(s0, v0);
    call.leave(a0, 0);
    call.leave(a1, 0x1e);
    call.move(a3, sp);
    call.leave(a2, call.reg(a2) + 0x3c);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), interruptState2));
    {
        const uint32_t rowShift = call.reg(a2) - 0x78;
        const uint32_t rowY = call.reg(t0) - rowShift;
        if (call.callGuest(8, kFontSpritePrintXY, kRowPrinted, {argIn(a2, rowY)})) return;
    }
rowPrinted:
    {
        const uint32_t selectionCount2 = as<UiMemCard>(self)->selectionCount;
        listFinished = wide(selectionCount2) < call.reg64(s0);
        call.leave(v0, listFinished);
    }
    if (wide(listFinished) == 0)
    {
        call.leave(v0, as<UiMemCard>(self)->selectionValue);
        if (call.checkpoint(32, kRow)) return;
        goto row;
    }
    if (call.callGuest(8, kTextSize, kListDone, {argIn64(a0, thisUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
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
        thisUi.setFull(savedS1);
        self = thisUi;
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        coopGames.setFull(savedS4);
        coopList = coopGames;
        spGames.setFull(savedS5);
        spList = spGames;
        call.leave64(s6, savedS6);
        spEntrySize = call.reg(s6);
        carNameList.setFull(savedS7);
        carNameTable = carNameList;
        call.leave64(fp, savedFp);
        coopEntrySize = call.reg(fp);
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
    uint32_t choiceLine;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReset = 0x19e388, kTextSize = 0x19f118, kStartInterupt = 0x19f8c8, kDisableInterupt = 0x19f960, kDoStandardAccessChecks = 0x1a39e8, kSetMaxSelect = 0x1a3b50, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kGetCardInfo = 0x1dcfe0, kFormatMemoryCard = 0x1ddd78, kSprintf = 0x21d6f0, kFormattingNamed = 0x1a1ff0, kQuestionNamed = 0x1a2004, kCountSet = 0x1a2010, kSized = 0x1a2028, kFormattingCursor = 0x1a2064, kFormattingPrinted = 0x1a2074, kInterruptStarted = 0x1a2088, kFormatChecked = 0x1a2094, kNotFormatted = 0x1a20b0, kFormatted = 0x1a20d0, kFormatDone = 0x1a20f8, kCountdownCursor = 0x1a213c, kCountdownPrinted = 0x1a214c, kQuestionChecked = 0x1a2184, kInfoRead = 0x1a21ac, kInfoReread = 0x1a21c0, kTitleSized = 0x1a2210, kChosenSized = 0x1a223c, kChoiceSized = 0x1a2250, kQuestionCursor = 0x1a2278, kQuestionPrinted = 0x1a2288, kQuestionDone = 0x1a22a8, kYesChecked = 0x1a22e4, kNoReset = 0x1a230c, kFormattingLine = 0x1a2040, kCountdownLine = 0x1a2118, kInfo = 0x1a21a0, kQuestionLine = 0x1a21f8
    };
    const RegVar accessStatus{call, v0}; // v0, role 31,48,71
    const RegVar formatResult{call, v0}; // v0, role 35
    const RegVar cardStatus{call, v0}; // v0, role 51
    const RegVar slotNameText{call, s0}; // s0, role 1
    const RegVar formatLineText{call, s0}; // s0, role 2,3
    const RegVar countdownLineText{call, s0}; // s0, role 4,5
    const RegVar formatCardInfo{call, s0}; // s0, role 6
    const RegVar questionLineText{call, s0}; // s0, role 7,8
    const RegVar nextStepCounter{call, s0}; // s0, role 9
    const RegVar memCardUi{call, s1}; // s1, role 1
    const RegVar lineIndex{call, s2}; // s2, role 1,2,3,4,6
    const RegVar formatLinesAt{call, t0}; // t0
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
            const uint64_t selfArg = call.reg64(a0);
            const uint32_t slotNameAt = static_cast<uint32_t>(selfArg) + 0x148;
            const uint64_t selfKept = selfArg;
            self = static_cast<uint32_t>(selfKept);
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f0000);
            formatLinesAt = 0x4f1540u;
            slotNameText = slotNameAt;
            memCardUi.setFull(selfKept);
        }
    }
    {
        const uint64_t formatDwordHigh = tmb::decomp::lifted::ldl(call, (formatLinesAt + 7), call.reg64(a1));
        const uint64_t formatDword0 = tmb::decomp::lifted::ldr(call, formatLinesAt, formatDwordHigh);
        const uint64_t formatDword1High = tmb::decomp::lifted::ldl(call, (formatLinesAt + 0xf), call.reg64(a2));
        const uint64_t formatDword1 = tmb::decomp::lifted::ldr(call, (formatLinesAt + 8), formatDword1High);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, formatLinesDword0End)), formatDword0);
        tmb::decomp::lifted::sdr(call, call.sp(), formatDword0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, formatLinesDword1End)), formatDword1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, formatLines23)), formatDword1);
        const uint32_t questionTextAt = call.reg(v1) + 0x15b8;
        const uint64_t questionDwordHigh = tmb::decomp::lifted::ldl(call, (questionTextAt + 7), call.reg64(v0));
        const uint64_t questionDword0 = tmb::decomp::lifted::ldr(call, questionTextAt, questionDwordHigh);
        const uint64_t questionDword1High = tmb::decomp::lifted::ldl(call, (questionTextAt + 0xf), call.reg64(a0));
        const uint64_t questionDword1 = tmb::decomp::lifted::ldr(call, (questionTextAt + 8), questionDword1High);
        questionLine4 = call.read<uint32_t>(questionTextAt + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLinesDword0End)), questionDword0);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLines)), questionDword0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLinesDword1End)), questionDword1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLines23)), questionDword1);
        call.leave64(v0, questionDword0);
    }
    {
        as<UiMemCardHandleFormatFrame>(call.sp())->questionLine4 = questionLine4;
        as<UiMemCard>(self)->cardsListed = 0;
        const uint64_t slotName = slotNameText.full();
        const uint32_t formatLine1 = as<UiMemCardHandleFormatFrame>(call.sp())->formatLine1;
        if (call.callGuest(8, kSprintf, kFormattingNamed, {argIn(a0, formatLine1), argIn(a1, 0x4fb460u), argIn64(a2, slotName)})) return;
    }
formattingNamed:
    {
        const uint32_t questionLine1 = as<UiMemCardHandleFormatFrame>(call.sp())->questionLine1;
        const uint64_t slotName2 = slotNameText.full();
        if (call.callGuest(8, kSprintf, kQuestionNamed, {argIn(a0, questionLine1), argIn(a1, 0x4fb4a8u), argIn64(a2, slotName2)})) return;
    }
questionNamed:
    if (call.callGuest(8, kSetMaxSelect, kCountSet, {argIn64(a0, memCardUi.full()), argIn(a1, 1)})) return;
countSet:
    as<UiMemCard>(self)->cardsScanned = 0;
    if (call.callGuest(8, kTextSize, kSized, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
sized:
    stepCounter3 = as<UiMemCard>(self)->stepCounter;
    call.leave(v0, stepCounter3);
    lineIndex = 0;
    line = lineIndex;
    if (wide(stepCounter3) != 0)
        goto notFormatting;
    call.leave(s3, call.sp() + offsetof(UiMemCardHandleFormatFrame, formatStatus));
    formatLineText.setFull(call.reg64(sp));
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
formattingLine:
    call.leave(a0, 0);
    textY = as<UiMemCard>(self)->textY;
    call.leave(a2, textY);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), line));
    {
        const uint32_t textX = as<UiMemCard>(self)->textX;
        const uint32_t nextLine = line + 1;
        const uint32_t penX = textX << 4;
        const uint32_t lineY = textY + call.reg(v0);
        const uint32_t penY = lineY << 4;
        call.leave(a1, penX);
        call.leave(a2, penY);
        lineIndex = nextLine;
        line = lineIndex;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kFormattingCursor)) return;
formattingCursor:
    call.leave(a1, call.read<uint32_t>(formatLineText));
    call.leave(a0, 0);
    formatLineText = formatLineText + 4;
    if (call.callGuest(8, kFontSpritePrintCentered, kFormattingPrinted)) return;
formattingPrinted:
    call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
        if (call.checkpoint(32, kFormattingLine)) return;
        goto formattingLine;
    }
    if (call.callGuest(8, kStartInterupt, kInterruptStarted, {argIn64(a0, memCardUi.full())})) return;
interruptStarted:
    if (call.callGuest(8, kDoStandardAccessChecks, kFormatChecked, {argIn64(a1, call.reg64(s3)), argIn64(a0, memCardUi.full())})) return;
formatChecked:
    call.leave(v1, as<UiMemCardHandleFormatFrame>(call.sp())->formatStatus);
    if (accessStatus.full() == 0)
        goto returnZero;
    {
        const bool c = call.reg64(v1) == 2ull;
        call.leave(v0, sdata->shell);
        if (c)
            goto format;
    }
    if (call.callGuest(8, kDisableInterupt, kNotFormatted, {argIn64(a0, memCardUi.full())})) return;
notFormatted:
    call.leave(v0, 0xffffffff);
    as<UiMemCard>(self)->formatAsked = 0;
    as<UiMemCard>(self)->stepCounter = 0xffffffffu;
    goto returnZero;
format:
    {
        const uint32_t memCard = call.reg(v0) + 0x19e48u;
        if (call.callGuest(8, kFormatMemoryCard, kFormatted, {argIn(a0, memCard)})) return;
    }
formatted:
    {
        const bool c = formatResult.full() == 1ull;
        call.leave(v1, 4);
        if (!c)
        {
            call.leave(v0, 0);
            as<UiMemCard>(self)->state = 4u;
            goto done;
        }
    }
    {
        const uint64_t selfArg2 = memCardUi.full();
        as<UiMemCard>(self)->stepCounter = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        if (call.callGuest(8, kDisableInterupt, kFormatDone, {argIn64(a0, selfArg2)})) return;
    }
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
    countdownLineText.setFull(call.reg64(sp));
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
        const uint32_t nextLine2 = line + 1;
        const uint32_t penX2 = textX2 << 4;
        const uint32_t lineY2 = textY2 + call.reg(v0);
        const uint32_t penY2 = lineY2 << 4;
        call.leave(a1, penX2);
        call.leave(a2, penY2);
        lineIndex = nextLine2;
        line = lineIndex;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kCountdownCursor)) return;
countdownCursor:
    call.leave(a1, call.read<uint32_t>(countdownLineText));
    call.leave(a0, 0);
    countdownLineText = countdownLineText + 4;
    if (call.callGuest(8, kFontSpritePrintCentered, kCountdownPrinted)) return;
countdownPrinted:
    call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 4);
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
    lineIndex = 0;
    line = lineIndex;
    if (wide(formatAsked) != 0)
        goto questionUp;
    if (call.callGuest(8, kDoStandardAccessChecks, kQuestionChecked, {argIn64(a0, memCardUi.full()), argIn(a1, 0)})) return;
questionChecked:
    {
        const bool c = accessStatus.full() == 0;
        call.leave(v0, 1);
        if (c)
            goto returnZero;
    }
    {
        as<UiMemCard>(self)->formatAsked = call.reg(v0);
        const uint32_t shell = sdata->shell;
        call.leave(a0, shell);
        call.leave64(s2, 0x19e48ull);
        line = call.reg(s2);
    }
info:
    if (call.callGuest(8, kGetCardInfo, kInfoRead, {argIn(a1, 0), argIn(a0, call.reg(a0) + line)})) return;
infoRead:
    {
        const uint32_t shell2 = sdata->shell;
        const uint64_t cardInfo = call.reg64(v0);
        const uint32_t shell2PlusLine = shell2 + line;
        call.leave(a0, shell2PlusLine);
        call.leave(a1, 0);
        formatCardInfo.setFull(cardInfo);
    }
    if (call.callGuest(8, kGetCardInfo, kInfoReread)) return;
infoReread:
    if (formatCardInfo.full() != cardStatus.full())
    {
        call.leave(a0, sdata->shell);
        if (call.checkpoint(32, kInfo)) return;
        goto info;
    }
    {
        const bool c = formatCardInfo.full() == 2ull;
        call.leave(v0, 1);
        if (c)
            goto questionDone;
    }
    {
        const uint32_t selection2 = as<UiMemCard>(self)->selection;
        const uint32_t selectionOffset = selection2 << 2;
        as<UiMemCard>(self)->formatSelection = selection2;
        const uint32_t selectionAt = self + selectionOffset;
        element<&UiMemCard::stepBackStop>(selectionAt + 0x58) = 0;
        as<UiMemCard>(self)->promptText = 0;
        call.leave(v1, selectionAt);
        call.leave(a0, selection2);
    }
    goto done;
questionUp:
    questionLineText = call.sp() + offsetof(UiMemCardHandleFormatFrame, questionLines);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 3);
questionLine:
    call.move(a0, s1);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kTextSize, kTitleSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
    titleSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    else
    {
        {
            const uint32_t selectionValue = as<UiMemCard>(self)->selectionValue;
            choiceLine = selectionValue + 3;
            call.leave(v0, choiceLine);
            call.leave(a1, 0);
        }
        if (wide(choiceLine) == call.reg64(s2))
        {
            if (call.callGuest(8, kTextSize, kChosenSized, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
        chosenSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
            goto printLine;
        }
        if (call.callGuest(8, kTextSize, kChoiceSized, {argIn(a2, 0), argIn(a3, 0)})) return;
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
        const uint32_t nextLine3 = line + 1;
        const uint32_t penX3 = textX3 << 4;
        const uint32_t lineY3 = textY3 + call.reg(v0);
        const uint32_t penY3 = lineY3 << 4;
        call.leave(a1, penX3);
        call.leave(a2, penY3);
        lineIndex = nextLine3;
        line = lineIndex;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kQuestionCursor)) return;
questionCursor:
    call.leave(a1, call.read<uint32_t>(questionLineText));
    call.leave(a0, 0);
    questionLineText = questionLineText + 4;
    if (call.callGuest(8, kFontSpritePrintCentered, kQuestionPrinted)) return;
questionPrinted:
    call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 5);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 3);
        if (c)
        {
            if (call.checkpoint(32, kQuestionLine)) return;
            goto questionLine;
        }
    }
    if (call.callGuest(8, kTextSize, kQuestionDone, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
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
        nextStepCounter = stepCounter4;
        {
            const bool c = wide(stepCounter4) != 0xffffffffffffffffull;
            call.leave(v0, 0);
            if (c)
                goto done;
        }
        {
            const uint64_t selfArg3 = memCardUi.full();
            as<UiMemCard>(self)->stepCounter = 3u;
            const uint32_t status = call.sp() + offsetof(UiMemCardHandleFormatFrame, questionStatus);
            call.leave(v0, 3);
            if (call.callGuest(8, kDoStandardAccessChecks, kYesChecked, {argIn64(a0, selfArg3), argIn(a1, status)})) return;
        }
    yesChecked:
        call.leave(v1, as<UiMemCardHandleFormatFrame>(call.sp())->questionStatus);
        if (accessStatus.full() == 0)
            goto returnZero;
        {
            const bool c = call.reg64(v1) == 2ull;
            call.leave(v0, 0);
            if (c)
                goto returnZero;
        }
        as<UiMemCard>(self)->stepCounter = nextStepCounter;
        as<UiMemCard>(self)->formatAsked = 0;
        goto done;
    }
    if (call.callGuest(8, kReset, kNoReset, {argIn(a1, 0)})) return;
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
    uint32_t portExists_9993Minus3Below2;
    uint32_t selectionValue;
    uint32_t morePorts;
    uint32_t countNonNegative;
    uint32_t lineIsEmptyPort;
    uint32_t moreToScan;
    uint32_t portExists_9992Minus3Below2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTextSize = 0x19f118, kSetMaxSelect = 0x1a3b50, kSetButtonPrompt = 0x1a3b68, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kInputGetPlayerPad = 0x1d8658, kInputIsMtapConnected = 0x1d86b8, kInputGetPadPort = 0x1d91c0, kInputGetPadSlot = 0x1d91d8, kGetCardInfo = 0x1dcfe0, kSetSlot = 0x1de350, kSprintf = 0x21d6f0, kMtapChecked = 0x1a1a6c, kScanPad = 0x1a1acc, kScanPort = 0x1a1ae8, kScanSlot = 0x1a1af4, kScanSlotSet = 0x1a1b04, kScanSlot2Set = 0x1a1b24, kInfoRead = 0x1a1b44, kInfoReread = 0x1a1b58, kCountSet = 0x1a1c34, kTitleOrEmptySized = 0x1a1c94, kCurrentSized = 0x1a1cb8, kCardSized = 0x1a1cd0, kCardCursor = 0x1a1d00, kCardPrinted = 0x1a1d10, kCardsDone = 0x1a1d30, kRetryPrompted = 0x1a1d64, kNoCardSized = 0x1a1d84, kNoCardTitleSized = 0x1a1da8, kNoCardLineSized = 0x1a1dc0, kNoCardCursor = 0x1a1de8, kNoCardPrinted = 0x1a1df8, kSlot2Named = 0x1a1e90, kMtapNamed = 0x1a1ec8, kSlotNamed = 0x1a1ee0, kChosenPad = 0x1a1ee8, kChosenPort = 0x1a1f04, kChosenSlot = 0x1a1f10, kSlotSet = 0x1a1f24, kInfo = 0x1a1b38, kScan = 0x1a1ab8, kPortText = 0x1a1bb0, kCardLine = 0x1a1c60, kNoCardLine = 0x1a1d90, kFindPort = 0x1a1e38
    };
    const RegVar portIndex{call, a3}; // a3, role 22
    const RegVar cardsInserted{call, t0}; // t0, role 23
    const RegVar mtapConnected{call, v0}; // v0, role 14
    const RegVar cardStatus{call, v0}; // v0, role 25
    const RegVar scanCard{call, s0}; // s0, role 1
    const RegVar memCardOffset{call, s0}; // s0, role 4
    const RegVar cardLineText{call, s0}; // s0, role 5,6
    const RegVar lineIndex{call, s0}; // s0, role 7,8
    const RegVar selectedPort{call, s0}; // s0, role 9,10
    const RegVar scannedPort{call, s1}; // s1, role 1
    const RegVar cardInfoResult{call, s1}; // s1, role 2
    const RegVar portLine{call, s1}; // s1, role 3,4,5
    const RegVar noCardText{call, s1}; // s1, role 6,7
    const RegVar scannedPad{call, s2}; // s2, role 1
    const RegVar portWordOffset{call, s2}; // s2, role 2
    const RegVar cardLineIndex{call, s2}; // s2, role 3,4
    const RegVar portNumber{call, s2}; // s2, role 5,6
    const RegVar selectedPad{call, s2}; // s2, role 7
    const RegVar memCardUi{call, s3}; // s3, role 1
    const RegVar scanPortIndex{call, s4}; // s4, role 1,2
    const RegVar lineCount{call, s4}; // s4, role 3
    const RegVar nextScanPort{call, s5}; // s5, role 1
    const RegVar portInfoCursor{call, s5}; // s5, role 2,3
    const RegVar portCount{call, s6}; // s6, role 1,2
    const RegVar dataPage{call, s7}; // s7
    uint32_t dataHigh = dataPage; // what s7 holds (a resume re-enters here)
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
            const uint64_t selfKept = uiMemCard;
            self = static_cast<uint32_t>(selfKept);
            call.leave(v0, 0x4f0000);
            call.leave(a2, 0x4f13c8u);
            memCardUi.setFull(selfKept);
        }
    }
    {
        const uint64_t linesDword0High = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t linesDword0 = tmb::decomp::lifted::ldr(call, call.reg(a2), linesDword0High);
        const uint64_t linesDword1High = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t linesDword1 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), linesDword1High);
        const uint64_t linesDword2High = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0x17), call.reg64(a1));
        const uint64_t linesDword2 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 0x10), linesDword2High);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, linesDword0End)), linesDword0);
        tmb::decomp::lifted::sdr(call, call.sp(), linesDword0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, linesDword1End)), linesDword1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, lines23)), linesDword1);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, linesDword2End)), linesDword2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardSelectPortFrame, lines45)), linesDword2);
        call.leave64(a0, linesDword1);
        call.leave64(a1, linesDword2);
    }
    {
        const uint32_t line6 = call.read<uint32_t>(call.reg(a2) + 0x18);
        as<UiMemCardSelectPortFrame>(call.sp())->line6 = line6;
        call.leave(v1, line6);
        portCount = 2;
    }
    if (call.callGuest(8, kInputIsMtapConnected, kMtapChecked)) return;
mtapChecked:
    call.leave(v1, 5);
    numCheckedPlayers_1000 = sdata->numCheckedPlayers_1000;
    call.leave(a0, numCheckedPlayers_1000);
    if (mtapConnected.full() != 0)
        portCount.setFull(5ull);
    as<UiMemCard>(self)->askedOnce = 0;
    as<UiMemCard>(self)->firstLoadDone = 0;
    if (wide(numCheckedPlayers_1000) != portCount.full())
    {
        as<UiMemCard>(self)->cardsListed = 0;
    }
    cardsListed = as<UiMemCard>(self)->cardsListed;
    call.leave(v0, cardsListed);
    call.leave(t0, sdata->numCardsInserted_998);
    if (wide(cardsListed) != 0)
        goto scanned;
    {
        sdata->numCheckedPlayers_1000 = portCount;
        as<UiMemCard>(self)->cardsListed = 1u;
        sdata->numCardsInserted_998 = 0;
        call.leave(v0, 1);
        call.leave(t0, 0);
        scanPortIndex = 0;
    }
    if (portCount.full() == 0)
        goto scanned;
    dataPage = 0x500000;
    dataHigh = dataPage;
scan:
    call.leave(v0, static_cast<int64_t>(scanPortIndex.full()) < 4);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->shell);
        if (c)
            goto scanSlot2;
    }
    if (call.callGuest(8, kInputGetPlayerPad, kScanPad, {argIn64(a0, scanPortIndex.full())})) return;
scanPad:
    {
        const uint32_t shell = sdata->shell;
        const uint64_t pad = call.reg64(v0);
        const uint32_t memCard = shell + 0x19e48u;
        call.leave64(v1, 0x19e48ull);
        call.leave64(a0, pad);
        scanCard = memCard;
        scannedPad.setFull(pad);
    }
    if (call.callGuest(8, kInputGetPadPort, kScanPort)) return;
scanPort:
    scannedPort.setFull(call.reg64(v0));
    if (call.callGuest(8, kInputGetPadSlot, kScanSlot, {argIn64(a0, scannedPad.full())})) return;
scanSlot:
    if (call.callGuest(8, kSetSlot, kScanSlotSet, {argIn64(a0, scanCard.full()), argIn64(a1, scannedPort.full()), argIn64(a2, call.reg64(v0))})) return;
scanSlotSet:
    call.leave(s0, 0x10000);
    goto scanInfo;
scanSlot2:
    {
        const uint32_t memCard2 = call.reg(v0) + 0x19e48u;
        if (call.callGuest(8, kSetSlot, kScanSlot2Set, {argIn(a0, memCard2), argIn(a1, 1), argIn(a2, 0)})) return;
    }
scanSlot2Set:
    call.leave(s0, 0x10000);
scanInfo:
    nextScanPort = scanPortIndex + 1;
    portWordOffset = scanPortIndex << 2;
    memCardOffset.setFull(call.reg64(s0) | 0x9e48ull);
    call.leave(a0, sdata->shell);
info:
    if (call.callGuest(8, kGetCardInfo, kInfoRead, {argIn(a1, 0), argIn(a0, call.reg(a0) + memCardOffset)})) return;
infoRead:
    {
        const uint32_t shell2 = sdata->shell;
        const uint64_t cardInfo = call.reg64(v0);
        const uint32_t memCard3 = shell2 + memCardOffset;
        call.leave(a0, memCard3);
        call.leave(a1, 0);
        cardInfoResult.setFull(cardInfo);
    }
    if (call.callGuest(8, kGetCardInfo, kInfoReread)) return;
infoReread:
    if (cardInfoResult.full() != cardStatus.full())
    {
        call.leave(a0, sdata->shell);
        if (call.checkpoint(32, kInfo)) return;
        goto info;
    }
    {
        const uint32_t infoMinus3 = cardInfoResult - 0x3;
        const uint32_t numCardsInserted_998 = sdata->numCardsInserted_998;
        const uint32_t isNoCard = wide(infoMinus3) < 0x2ull;
        const uint32_t portExistsBase = dataHigh - 0x1b20;
        const uint64_t hasCard = wide(isNoCard) ^ 0x1ull;
        const uint32_t portExistsAt = portWordOffset + portExistsBase;
        const uint32_t numCardsInserted_9982 = numCardsInserted_998 + static_cast<uint32_t>(hasCard);
        const uint64_t nextPort = nextScanPort.full();
        element<&GameBss::portExists_999>(portExistsAt) = cardInfoResult;
        moreToScan = static_cast<int64_t>(nextPort) < static_cast<int64_t>(portCount.full());
        sdata->numCardsInserted_998 = numCardsInserted_9982;
        call.leave(v0, moreToScan);
        call.leave(v1, portExistsAt);
        cardsInserted = numCardsInserted_9982;
        scanPortIndex.setFull(nextPort);
    }
    if (wide(moreToScan) != 0)
    {
        if (call.checkpoint(32, kScan)) return;
        goto scan;
    }
    call.leave(a3, 0);
    goto portTexts;
scanned:
    portIndex = 0;
portTexts:
    call.leave(a1, cardsInserted - 0x1);
    if (portCount.full() == 0)
        goto setCount;
    {
        call.leave(v1, sym::portExists_999.address);
        dataPage = 0x500000;
        dataHigh = dataPage;
    }
    // portExists_999;
portText:
    // type: v1 GameBss 0x24e0
    {
        const uint32_t portOffset = portIndex << 2;
        const uint32_t portExistsAt2 = portOffset + call.reg(v1);
        const uint32_t portExists_9992 = element<&GameBss::portExists_999>(portExistsAt2);
        const uint32_t portExists_9992Minus3 = portExists_9992 - 0x3;
        portExists_9992Minus3Below2 = wide(portExists_9992Minus3) < 0x2ull;
        call.leave(v1, portExistsAt2);
        call.leave(a2, portOffset);
    }
    {
        const bool c = wide(portExists_9992Minus3Below2) == 0;
        call.leave(v0, portIndex + 2);
        if (!c)
        {
            {
                const uint32_t lineOffset = call.reg(v0) << 2;
                const uint64_t notTwoPorts = portCount.full() ^ 0x2ull;
                call.leave(v0, lineOffset);
                call.leave(v1, lineOffset);
                call.leave(a0, sym::EMPTY_STRINGS_996.address);
                call.leave64(a1, notTwoPorts);
            }
            goto setPortText;
            // EMPTY_STRINGS_996;
        }
    }
    {
        const uint32_t lineOffset2 = call.reg(v0) << 2;
        const uint64_t notTwoPorts2 = portCount.full() ^ 0x2ull;
        call.leave(v0, lineOffset2);
        call.leave(v1, lineOffset2);
        call.leave(a0, sym::SLOT_STRINGS_995.address);
        call.leave64(a1, notTwoPorts2);
    }
    // SLOT_STRINGS_995;
setPortText:
    if (call.reg64(a1) == 0)
        call.leave64(v1, call.reg64(a2));
    {
        const uint32_t lineSlotAt = call.sp() + call.reg(v0);
        const uint32_t portStringAt = call.reg(v1) + call.reg(a0);
        const uint32_t portString = call.read<uint32_t>(portStringAt);
        call.write<uint32_t>(lineSlotAt, portString);
        const uint32_t nextPortIndex = portIndex + 1;
        morePorts = static_cast<int64_t>(wide(nextPortIndex)) < static_cast<int64_t>(portCount.full());
        const uint32_t portExistsBase2 = dataHigh - 0x1b20;
        call.leave(v0, morePorts);
        call.leave(v1, portExistsBase2);
        call.leave(a2, lineSlotAt);
        call.leave(a3, nextPortIndex);
    }
    if (wide(morePorts) != 0)
    {
        if (call.checkpoint(32, kPortText)) return;
        goto portText;
    }
    call.leave(a1, cardsInserted - 0x1);
setCount:
    {
        countNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(call.reg64(a1));
        const uint64_t selfArg = memCardUi.full();
        call.leave(v0, countNonNegative);
        call.leave64(a0, selfArg);
    }
    if (wide(countNonNegative) == 0)
        call.leave64(a1, 0);
    if (call.callGuest(8, kSetMaxSelect, kCountSet)) return;
countSet:
    numCardsInserted_9983 = sdata->numCardsInserted_998;
    call.leave(v0, numCardsInserted_9983);
    cardLineIndex = 0;
    if (wide(numCardsInserted_9983) == 0)
        goto noCard;
    lineCount = portCount + 2;
    portLine = 0;
    if (static_cast<int64_t>(lineCount.full()) <= 0)
        goto linesDone;
    {
        const uint64_t linesAt = call.reg64(sp);
        // portExists_999;
        const uint32_t isTitleLine = static_cast<int64_t>(cardLineIndex.full()) < 2;
        call.leave(v0, isTitleLine);
        cardLineText.setFull(linesAt);
        portInfoCursor = (sym::packetBuf_962.address + 0x48);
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
            const uint32_t portInfo = call.read<uint32_t>(portInfoCursor);
            const uint32_t portInfoMinus3 = portInfo - 0x3;
            lineIsEmptyPort = wide(portInfoMinus3) < 0x2ull;
            call.leave(v0, lineIsEmptyPort);
            call.leave(a1, 0);
        }
        if (wide(lineIsEmptyPort) == 0)
            goto card;
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kTextSize, kTitleOrEmptySized, {argIn(a3, 0)})) return;
titleOrEmptySized:
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
    goto printCardLine;
card:
    selectionValue2 = as<UiMemCard>(self)->selectionValue;
    call.leave(v0, selectionValue2);
    call.move(a0, s3);
    if (wide(selectionValue2) == portLine.full())
    {
        if (call.callGuest(8, kTextSize, kCurrentSized, {argIn(a1, 1), argIn(a2, 1), argIn(a3, 0)})) return;
    currentSized:
        portLine = portLine + 1;
    }
    else
    {
        if (call.callGuest(8, kTextSize, kCardSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
    cardSized:
        portLine = portLine + 1;
    }
    call.leave(v0, as<UiMemCard>(self)->lineHeight);
printCardLine:
    call.leave(a0, 0);
    textY = as<UiMemCard>(self)->textY;
    call.leave(a2, textY);
    portInfoCursor = portInfoCursor + 4;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), cardLineIndex));
    {
        const uint32_t textX = as<UiMemCard>(self)->textX;
        const uint32_t nextLine = cardLineIndex + 1;
        const uint32_t penX = textX << 4;
        const uint32_t lineY = textY + call.reg(v0);
        const uint32_t penY = lineY << 4;
        call.leave(a1, penX);
        call.leave(a2, penY);
        cardLineIndex = nextLine;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kCardCursor)) return;
cardCursor:
    call.leave(a1, call.read<uint32_t>(cardLineText));
    call.leave(a0, 0);
    cardLineText = cardLineText + 4;
    if (call.callGuest(8, kFontSpritePrintCentered, kCardPrinted)) return;
cardPrinted:
    call.leave(v0, static_cast<int64_t>(cardLineIndex.full()) < static_cast<int64_t>(lineCount.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(cardLineIndex.full()) < 2);
        if (c)
        {
            if (call.checkpoint(32, kCardLine)) return;
            goto cardLine;
        }
    }
linesDone:
    if (call.callGuest(8, kTextSize, kCardsDone, {argIn64(a0, memCardUi.full()), argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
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
        const uint64_t uiMemCard2 = memCardUi.full();
        call.leave64(a0, uiMemCard2);
        call.leave(a1, 0x4f0e00u);
        lineIndex = 0;
    }
    if (call.callGuest(8, kSetButtonPrompt, kRetryPrompted)) return;
retryPrompted:
    {
        const uint32_t flags2 = as<UiMemCard>(self)->flags;
        const uint64_t selfArg2 = memCardUi.full();
        const uint64_t flags4 = wide(flags2) | 0x3ull;
        as<UiMemCard>(self)->flags = static_cast<uint32_t>(flags4);
        call.leave64(v0, flags4);
        if (call.callGuest(8, kTextSize, kNoCardSized, {argIn64(a0, selfArg2), argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
    }
noCardSized:
    {
        // NO_MEMORY_CARD_997;
        const uint32_t isNoCardTitle = static_cast<int64_t>(lineIndex.full()) < 2;
        call.leave(v0, isNoCardTitle);
        noCardText = sym::NO_MEMORY_CARD_997.address;
    }
noCardLine:
    call.move(a0, s3);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kTextSize, kNoCardTitleSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
    noCardTitleSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    else
    {
        if (call.callGuest(8, kTextSize, kNoCardLineSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
    noCardLineSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    call.leave(a0, 0);
    textY2 = as<UiMemCard>(self)->textY;
    call.leave(a2, textY2);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), lineIndex));
    {
        const uint32_t textX2 = as<UiMemCard>(self)->textX;
        const uint32_t nextLine2 = lineIndex + 1;
        const uint32_t penX2 = textX2 << 4;
        const uint32_t lineY2 = textY2 + call.reg(v0);
        const uint32_t penY2 = lineY2 << 4;
        call.leave(a1, penX2);
        call.leave(a2, penY2);
        lineIndex = nextLine2;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kNoCardCursor)) return;
noCardCursor:
    call.leave(a1, element<&GameData::NO_MEMORY_CARD_997>(noCardText));
    call.leave(a0, 0);
    noCardText = noCardText + 4;
    if (call.callGuest(8, kFontSpritePrintCentered, kNoCardPrinted)) return;
noCardPrinted:
    call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 6);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 2);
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
        selectedPort = selectionValue;
        portNumber = 0;
    }
    if (static_cast<int64_t>(wide(selectionValue)) >= 0)
    {
        call.leave(a2, self + 0x148);
        dataPage = 0x500000;
        dataHigh = dataPage;
        while (true)
        {
    findPort:
            {
                const uint32_t portExistsBase3 = dataHigh - 0x1b20;
                const uint32_t portOffset2 = portNumber << 2;
                const uint32_t portExistsAt3 = portOffset2 + portExistsBase3;
                const uint32_t portExists_9993 = element<&GameBss::portExists_999>(portExistsAt3);
                const uint32_t portExists_9993Minus3 = portExists_9993 - 0x3;
                portExists_9993Minus3Below2 = wide(portExists_9993Minus3) < 0x2ull;
                call.leave(v0, portExistsBase3);
                call.leave(v1, portExistsAt3);
                call.leave(a0, portExists_9993Minus3Below2);
            }
            if (wide(portExists_9993Minus3Below2) == 0)
            {
                call.leave(s1, call.reg(s1) + 1);
            }
            else
            {
                selectedPort = selectedPort + 1;
            }
            call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(s1)));
            portNumber = portNumber + 1;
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
        const bool c = selectedPort.full() != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto notSlot2;
    }
    {
        const uint64_t buffer = call.reg64(a2);
        if (call.callGuest(8, kSprintf, kSlot2Named, {argIn64(a0, buffer), argIn(a1, 0x4f12b0u)})) return;
    }
slot2Named:
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t memCard4 = shell3 + 0x19e48u;
        call.leave(v1, shell3);
        call.leave(a0, memCard4);
        call.leave(a1, 1);
        call.leave(a2, 0);
    }
    goto setSlot;
notSlot2:
    call.leave(a1, 0x4f0000);
    if (portCount.full() == call.reg64(v0))
    {
        {
            const uint64_t buffer2 = call.reg64(a2);
            const uint32_t mtapSlotNumber = selectedPort + 0xa;
            if (call.callGuest(8, kSprintf, kMtapNamed, {argIn64(a0, buffer2), argIn(a1, 0x4f12c8u), argIn(a2, mtapSlotNumber)})) return;
        }
    mtapNamed:
         goto slotNamed;
    }
    if (call.callGuest(8, kSprintf, kSlotNamed, {argIn64(a0, call.reg64(a2)), argIn(a1, call.reg(a1) + 0x12e0), argIn(a2, selectedPort + 1)})) return;
slotNamed:
    if (call.callGuest(8, kInputGetPlayerPad, kChosenPad, {argIn64(a0, selectedPort.full())})) return;
chosenPad:
    {
        const uint32_t shell4 = sdata->shell;
        const uint64_t pad2 = call.reg64(v0);
        const uint32_t memCard5 = shell4 + 0x19e48u;
        call.leave64(v1, 0x19e48ull);
        call.leave64(a0, pad2);
        call.leave(s0, memCard5);
        selectedPad.setFull(pad2);
    }
    if (call.callGuest(8, kInputGetPadPort, kChosenPort)) return;
chosenPort:
    call.move(s1, v0);
    if (call.callGuest(8, kInputGetPadSlot, kChosenSlot, {argIn64(a0, selectedPad.full())})) return;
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
    uint32_t address;
    uint32_t address2;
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
    uint32_t roomBelowNeeded;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDoesGlobalDataExist = 0x18bef8, kTextSize = 0x19f118, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kInputUpdate = 0x1d7208, kInputGetPlayerPad = 0x1d8658, kInputIsMtapConnected = 0x1d86b8, kInputGetPadPort = 0x1d91c0, kInputGetPadSlot = 0x1d91d8, kGetCardInfo = 0x1dcfe0, kSetSlot = 0x1de350, kSprintf = 0x21d6f0, kMtapChecked = 0x1a1368, kInputUpdated = 0x1a1384, kSlot2Set = 0x1a13b8, kScanPad = 0x1a13c8, kScanPort = 0x1a13dc, kScanSlot = 0x1a13e8, kSlotSet = 0x1a13f8, kInfoRead = 0x1a1414, kRoomRead = 0x1a1428, kGlobalChecked = 0x1a1460, kGlobalSlot2Named = 0x1a1480, kGlobalMtapNamed = 0x1a14a4, kGlobalSlotNamed = 0x1a14bc, kRoomPort = 0x1a1564, kRoomSlot = 0x1a1570, kRoomSlotSet = 0x1a1580, kRoomSlot2Named = 0x1a1598, kRoomMtapNamed = 0x1a15b4, kRoomSlotNamed = 0x1a15cc, kPromptMtap = 0x1a15e4, kSpaceEndSized = 0x1a1640, kSpaceLineSized = 0x1a1658, kSpaceCursor = 0x1a1680, kSpacePrinted = 0x1a1690, kNoCardTitleSized = 0x1a16d0, kNoCardLineSized = 0x1a16e8, kNoCardCursor = 0x1a1710, kNoCardPrinted = 0x1a1720, kInfo = 0x1a1408, kPort = 0x1a13a0, kSpaceLine = 0x1a1628, kNoCardLine = 0x1a16b8
    };
    const RegVar noPad{call, fp}; // fp, role 1
    const RegVar mtapConnected{call, v0}; // v0, role 1
    const RegVar cardStatus{call, v0}; // v0, role 11
    const RegVar globalExists{call, v0}; // v0, role 14
    const RegVar scanCard{call, s0}; // s0, role 1
    const RegVar cardState{call, s0}; // s0, role 2
    const RegVar roomMemCard{call, s0}; // s0, role 4
    const RegVar slotName{call, s0}; // s0, role 5
    const RegVar lineIndex{call, s0}; // s0, role 6,7,8,9
    const RegVar cardPort{call, s1}; // s1, role 2,5
    const RegVar lineTextAt{call, s1}; // s1, role 6,7,8,9
    const RegVar memCardOffset{call, s4}; // s4, role 1
    const RegVar portCount{call, s7}; // s7, role 1,2
    const RegVar portIndex{call, s3}; // s3
    const RegVar padWithSpace{call, s6}; // s6
    uint32_t cardOffset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t padWithRoom = padWithSpace; // what s6 holds (a resume re-enters here)
    uint32_t index = portIndex; // what s3 holds (a resume re-enters here)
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
            const uint64_t selfArg = call.reg64(a0);
            as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->room = 0;
            element<&ShellInfo::memCardUi>(static_cast<uint32_t>(selfArg)).askedOnce = 0;
            element<&ShellInfo::memCardUi>(static_cast<uint32_t>(selfArg)).promptText = 0;
            as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->roomFound = 0;
            const uint64_t selfKept = selfArg;
            self = static_cast<uint32_t>(selfKept);
            call.leave64(s2, selfKept);
            call.leave(s5, 0);
            padWithSpace = 0xffffffffu;
            padWithRoom = padWithSpace;
            portCount = 2;
        }
    }
    if (call.callGuest(8, kInputIsMtapConnected, kMtapChecked)) return;
mtapChecked:
    as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->unformattedSeen = 0;
    call.leave(v1, 5);
    cardsScanned = element<&ShellInfo::memCardUi>(self).cardsScanned;
    call.leave(a0, cardsScanned);
    if (mtapConnected.full() != 0)
        portCount.setFull(5ull);
    if (wide(cardsScanned) != 0)
        goto prompt;
    portIndex = 0;
    index = portIndex;
    if (call.callGuest(8, kInputUpdate, kInputUpdated)) return;
inputUpdated:
    call.leave(v0, 1);
    element<&ShellInfo::memCardUi>(self).cardsScanned = 1u;
    if (portCount.full() == 0)
        goto scanned;
    {
        call.leave(v0, 4);
        memCardOffset.setFull(0x19e48ull);
        cardOffset = memCardOffset;
        noPad = 0xffffffffu;
    }
port:
    call.leave(a1, 1);
    if (portIndex.full() == call.reg64(v0))
    {
        {
            const uint32_t shell = sdata->shell;
            const uint32_t memCard = shell + cardOffset;
            if (call.callGuest(8, kSetSlot, kSlot2Set, {argIn(a0, memCard), argIn(a2, 0)})) return;
        }
    slot2Set:
        call.leave(s1, 0x10000);
        linePointer = call.reg(s1);
    }
    else
    {
        if (call.callGuest(8, kInputGetPlayerPad, kScanPad, {argIn64(a0, portIndex.full())})) return;
    scanPad:
        {
            const uint32_t shell2 = sdata->shell;
            const uint64_t pad2 = call.reg64(v0);
            const uint32_t memCard2 = shell2 + cardOffset;
            call.leave64(a0, pad2);
            scanCard = memCard2;
            call.leave64(s5, pad2);
        }
        if (call.callGuest(8, kInputGetPadPort, kScanPort)) return;
    scanPort:
        cardPort.setFull(call.reg64(v0));
        linePointer = cardPort;
        if (call.callGuest(8, kInputGetPadSlot, kScanSlot, {argIn64(a0, call.reg64(s5))})) return;
    scanSlot:
        if (call.callGuest(8, kSetSlot, kSlotSet, {argIn64(a0, scanCard.full()), argIn64(a1, cardPort.full()), argIn64(a2, call.reg64(v0))})) return;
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
        if (call.callGuest(8, kGetCardInfo, kInfoRead, {argIn(a1, 0), argIn(a0, call.reg(a0) + linePointer)})) return;
    infoRead:
        {
            const uint32_t shell3 = sdata->shell;
            const uint64_t cardInfo = call.reg64(v0);
            const uint64_t free = call.reg64(sp);
            const uint32_t shell3PlusLinePointer = shell3 + linePointer;
            call.leave(a0, shell3PlusLinePointer);
            call.leave64(a1, free);
            cardState.setFull(cardInfo);
        }
        if (call.callGuest(8, kGetCardInfo, kRoomRead)) return;
    roomRead:
        call.leave(a0, sdata->shell);
        if (cardState.full() == cardStatus.full())
            break;
        if (call.checkpoint(32, kInfo)) return;
    }
    call.leave(a0, as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->unformattedSeen);
    call.leave(a1, 1);
    call.leave64(v1, cardState.full() ^ 0x2ull);
    call.leave(v0, cardState - 0x2);
    if (call.reg64(v1) == 0)
        call.leave64(a0, 1ull);
    call.leave(v0, call.reg64(v0) < 0x3ull);
    as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->unformattedSeen = call.reg(a0);
    if (call.reg64(v0) != 0)
        goto nextPort;
    {
        const uint32_t shell4 = sdata->shell;
        sdata->cardExists_985 = call.reg(a1);
        const uint32_t memCard3 = shell4 + cardOffset;
        if (call.callGuest(8, kDoesGlobalDataExist, kGlobalChecked, {argIn(a0, memCard3)})) return;
    }
globalChecked:
    {
        const bool c = globalExists.full() == 0;
        call.leave(v0, 4);
        if (c)
            goto noGlobal;
    }
    {
        const bool c = portIndex.full() != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto notSlot2;
    }
    {
        const uint32_t buffer = self + 0x148;
        call.leave(v0, 0x4f0000);
        if (call.callGuest(8, kSprintf, kGlobalSlot2Named, {argIn(a0, buffer), argIn(a1, 0x4f12b0u)})) return;
    }
globalSlot2Named:
    call.leave(v0, 1);
    goto done;
notSlot2:
    {
        const bool c = portCount.full() != call.reg64(v0);
        call.leave(v0, 0x4f0000);
        if (c)
            goto noMtap;
    }
    {
        const uint32_t buffer2 = self + 0x148;
        const uint32_t mtapSlotNumber = index + 0xa;
        call.leave(v0, 0x4f0000);
        if (call.callGuest(8, kSprintf, kGlobalMtapNamed, {argIn(a0, buffer2), argIn(a1, 0x4f12c8u), argIn(a2, mtapSlotNumber)})) return;
    }
globalMtapNamed:
    call.leave(v0, 1);
    goto done;
noMtap:
    if (call.callGuest(8, kSprintf, kGlobalSlotNamed, {argIn(a0, self + 0x148), argIn(a1, call.reg(v0) + 0x12e0), argIn(a2, index + 1)})) return;
globalSlotNamed:
    call.leave(v0, 1);
    goto done;
noGlobal:
    {
        const uint32_t cardRoom = element<&ShellInfo::memCardUi>(self).cardRoom;
        const uint32_t saveSize = element<&ShellInfo::memCardUi>(self).saveSize;
        const uint32_t room = as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->room;
        const uint32_t cardRoomMinusSaveSize = cardRoom - saveSize;
        roomBelowNeeded = static_cast<int64_t>(wide(room)) < static_cast<int64_t>(wide(cardRoomMinusSaveSize));
        const uint32_t firstFullCard_987 = sdata->firstFullCard_987;
        call.leave(v0, firstFullCard_987);
        call.leave(v1, roomBelowNeeded);
        call.leave(a0, saveSize);
    }
    if (wide(roomBelowNeeded) == 0)
    {
        if (padWithSpace.full() != noPad.full())
        {
            portIndex = index + 1;
            index = portIndex;
            goto portDone;
        }
        {
            const uint64_t roomPad = call.reg64(s5);
            as<UiMemCardCheckSizeOnAllCardsFrame>(call.sp())->roomFound = 1u;
            call.leave(a0, 1);
            padWithSpace.setFull(roomPad);
            padWithRoom = padWithSpace;
        }
    }
    else
    {
        if (call.reg64(v0) == noPad.full())
        {
            sdata->firstFullCard_987 = index;
        }
    }
nextPort:
    portIndex = index + 1;
    index = portIndex;
portDone:
    call.leave(v0, static_cast<int64_t>(portIndex.full()) < static_cast<int64_t>(portCount.full()));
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
            const uint64_t pad = padWithSpace.full();
            const uint32_t memCard4 = shell5 + 0x19e48u;
            call.leave64(v0, 0x19e48ull);
            call.leave64(a0, pad);
            roomMemCard = memCard4;
            portIndex = 4;
            index = portIndex;
        }
        if (call.callGuest(8, kInputGetPadPort, kRoomPort)) return;
    roomPort:
        cardPort.setFull(call.reg64(v0));
        linePointer = cardPort;
        if (call.callGuest(8, kInputGetPadSlot, kRoomSlot, {argIn64(a0, padWithSpace.full())})) return;
    roomSlot:
        if (call.callGuest(8, kSetSlot, kRoomSlotSet, {argIn64(a0, roomMemCard.full()), argIn64(a1, cardPort.full()), argIn64(a2, call.reg64(v0))})) return;
    roomSlotSet:
        slotName = self + 0x148;
        if (padWithSpace.full() == portIndex.full())
        {
            {
                const uint64_t buffer3 = slotName.full();
                if (call.callGuest(8, kSprintf, kRoomSlot2Named, {argIn64(a0, buffer3), argIn(a1, 0x4f12b0u)})) return;
            }
        }
    roomSlot2Named:
        call.leave(a1, 0x4f0000);
        if (portCount.full() == portIndex.full())
        {
            {
                const uint64_t buffer4 = slotName.full();
                const uint32_t mtapSlotNumber2 = padWithRoom + 0xa;
                if (call.callGuest(8, kSprintf, kRoomMtapNamed, {argIn64(a0, buffer4), argIn(a1, 0x4f12c8u), argIn(a2, mtapSlotNumber2)})) return;
            }
        roomMtapNamed:
            call.leave(v0, 1);
            goto done;
        }
        if (call.callGuest(8, kSprintf, kRoomSlotNamed, {argIn64(a0, slotName.full()), argIn(a1, call.reg(a1) + 0x12e0), argIn(a2, padWithRoom + 1)})) return;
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
        const uint32_t mtapOffset = call.reg(a1) << 1;
        const uint32_t slotIndex = call.reg(v0) + mtapOffset;
        // SLOTS_984;
        const uint32_t slotOffset = slotIndex << 2;
        // PROMPT_982;
        const uint32_t slotStringAt = slotOffset + sym::SLOTS_984.address;
        // type: slotStringAt GameData 0x251eb8
        const uint32_t sLOTS_984 = element<&GameData::SLOTS_984>(slotStringAt);
        element<&GameData::PROMPT_982>(sym::PROMPT_982.address + 0x8) = sLOTS_984;
        const uint32_t isTitleLine = static_cast<int64_t>(0ull) < 4;
        call.leave(v0, isTitleLine);
        call.leave(v1, sLOTS_984);
        call.leave(a1, mtapOffset);
        lineIndex = 0;
        address = sym::PROMPT_982.address;
        lineTextAt = address;
        linePointer = lineTextAt;
    }
spaceLine:
    call.move(a0, s2);
    if (call.reg64(v0) == 0)
    {
        if (call.callGuest(8, kTextSize, kSpaceEndSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
    spaceEndSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    else
    {
        if (call.callGuest(8, kTextSize, kSpaceLineSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
    spaceLineSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    call.leave(a0, 0);
    textY = as<UiMemCard>(self)->textY;
    call.leave(a2, textY);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), lineIndex));
    {
        const uint32_t textX = as<UiMemCard>(self)->textX;
        const uint32_t nextLine = lineIndex + 1;
        const uint32_t penX = textX << 4;
        const uint32_t lineY = textY + call.reg(v0);
        const uint32_t penY = lineY << 4;
        call.leave(a1, penX);
        call.leave(a2, penY);
        lineIndex = nextLine;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kSpaceCursor)) return;
spaceCursor:
    call.leave(a1, element<&GameData::PROMPT_982>(linePointer));
    call.leave(a0, 0);
    lineTextAt = linePointer + 4;
    linePointer = lineTextAt;
    if (call.callGuest(8, kFontSpritePrintCentered, kSpacePrinted)) return;
spacePrinted:
    call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 6);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 4);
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
        // NOCARD_PROMPT_983;
        const uint32_t isNoCardTitle = static_cast<int64_t>(0ull) < 2;
        call.leave(v0, isNoCardTitle);
        lineIndex = 0;
        address2 = sym::NOCARD_PROMPT_983.address;
        lineTextAt = address2;
        linePointer = lineTextAt;
    }
noCardLine:
    call.move(a0, s2);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kTextSize, kNoCardTitleSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
    noCardTitleSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    else
    {
        if (call.callGuest(8, kTextSize, kNoCardLineSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
    noCardLineSized:
        call.leave(v0, as<UiMemCard>(self)->lineHeight);
    }
    call.leave(a0, 0);
    textY2 = as<UiMemCard>(self)->textY;
    call.leave(a2, textY2);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), lineIndex));
    {
        const uint32_t textX2 = as<UiMemCard>(self)->textX;
        const uint32_t nextLine2 = lineIndex + 1;
        const uint32_t penX2 = textX2 << 4;
        const uint32_t lineY2 = textY2 + call.reg(v0);
        const uint32_t penY2 = lineY2 << 4;
        call.leave(a1, penX2);
        call.leave(a2, penY2);
        lineIndex = nextLine2;
    }
    if (call.callGuest(8, kFontSetCursorAtSubPixel, kNoCardCursor)) return;
noCardCursor:
    call.leave(a1, element<&GameData::NOCARD_PROMPT_983>(linePointer));
    call.leave(a0, 0);
    lineTextAt = linePointer + 4;
    linePointer = lineTextAt;
    if (call.callGuest(8, kFontSpritePrintCentered, kNoCardPrinted)) return;
noCardPrinted:
    call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 7);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 2);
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
            padWithSpace = 0xffffffff;
            padWithRoom = padWithSpace;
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
    uint32_t brightness;
    uint32_t textY;
    uint32_t moreBytes;
    uint32_t line4Text;
    uint64_t word0Cleared;
    uint32_t enduranceBest;
    uint32_t bestAboveLevel;
    uint64_t button40Diff;
    uint32_t moreEntries;
    uint64_t button160Diff;
    uint32_t moreEntries2;
    uint64_t button180Diff;
    uint32_t moreEntries3;
    uint64_t button1c0Diff;
    uint32_t moreEntries4;
    uint64_t button1e0Diff;
    uint32_t moreEntries5;
    uint32_t stillCounting;
    uint32_t moreVibration;
    uint32_t moreLevels;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSaveGlobalData = 0x18c038, kTextSize = 0x19f118, kStartInterupt = 0x19f8c8, kDisableInterupt = 0x19f960, kDoStandardAccessChecks = 0x1a39e8, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kSprintf = 0x21d6f0, kNamed = 0x1a0534, kTitleSized = 0x1a0558, kLineSized = 0x1a0570, kCursorSet = 0x1a0598, kLinePrinted = 0x1a05a8, kInterruptStarted = 0x1a05d0, kChecked = 0x1a05dc, kSaved = 0x1a0b8c, kInterruptDisabled = 0x1a0bb0, kLine = 0x1a0540, kFindButton40 = 0x1a07b8, kFindButton160 = 0x1a0830, kFindButton180 = 0x1a08a8, kFindButton1c0 = 0x1a0920, kFindButton1e0 = 0x1a0998, kCopyBytes = 0x1a0a10, kPackBits27 = 0x1a0a90, kPackBits37 = 0x1a0b28
    };
    const RegVar buttonEntry{call, v1}; // v1, role 19,21,23
    const RegVar button40Entry{call, t1}; // t1, role 16
    const RegVar accessStatus{call, v0}; // v0, role 21
    const RegVar vibrationCursor{call, a1}; // a1, role 26
    const RegVar levelLockedCursor{call, a1}; // a1, role 28
    const RegVar button160IdAt{call, a3}; // a3, role 18
    const RegVar button180IdAt{call, a3}; // a3, role 20
    const RegVar button1c0IdAt{call, a3}; // a3, role 22
    const RegVar byteWordCursor{call, a3}; // a3, role 26
    const RegVar button1e0IdAt{call, t0}; // t0, role 23
    const RegVar button40IdAt{call, t3}; // t3, role 16
    const RegVar lineIndex{call, s0}; // s0, role 1,2
    const RegVar globalData{call, s0}; // s0, role 3
    const RegVar saveResult{call, s0}; // s0, role 4
    const RegVar memCardUi{call, s2}; // s2, role 1
    const RegVar lineCursor{call, s1}; // s1
    const RegVar shellForCars{call, t5}; // t5
    const RegVar shellBase{call, t6}; // t6
    uint32_t linePointer = lineCursor; // what s1 holds (a resume re-enters here)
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
            const uint64_t selfArg = call.reg64(a0);
            const uint64_t selfKept = selfArg;
            self = static_cast<uint32_t>(selfKept);
            call.leave(v0, 0x4f0000);
            call.leave(a2, 0x4f0ff8u);
            lineIndex = 0;
            memCardUi.setFull(selfKept);
        }
    }
    {
        const uint64_t linesDword0High = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t linesDword0 = tmb::decomp::lifted::ldr(call, call.reg(a2), linesDword0High);
        const uint64_t linesDword1High = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t linesDword1 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), linesDword1High);
        line4Text = call.read<uint32_t>(call.reg(a2) + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, linesDword0End)), linesDword0);
        tmb::decomp::lifted::sdr(call, call.sp(), linesDword0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, linesDword1End)), linesDword1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, line2Text)), linesDword1);
        call.leave64(v1, linesDword0);
    }
    {
        as<UiMemCardSaveGlobalDataFrame>(call.sp())->line4Text = line4Text;
        as<UiMemCard>(self)->backPressed = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        const uint32_t slotNameAt = self + 0x148;
        const uint32_t line2Text2 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->line2Text;
        if (call.callGuest(8, kSprintf, kNamed, {argIn(a0, line2Text2), argIn(a1, 0x4fb460u), argIn(a2, slotNameAt)})) return;
    }
named:
    as<UiMemCard>(self)->promptText = 0;
    call.move(s1, sp);
    linePointer = lineCursor;
    while (true)
    {
line:
        call.move(a0, s2);
        if (lineIndex.full() == 0)
        {
            if (call.callGuest(8, kTextSize, kTitleSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
        titleSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        else
        {
            if (call.callGuest(8, kTextSize, kLineSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
        lineSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        call.leave(a0, 0);
        textY = as<UiMemCard>(self)->textY;
        call.leave(a2, textY);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), lineIndex));
        {
            const uint32_t textX = as<UiMemCard>(self)->textX;
            const uint32_t nextLine = lineIndex + 1;
            const uint32_t penX = textX << 4;
            const uint32_t lineY = textY + call.reg(v0);
            const uint32_t penY = lineY << 4;
            call.leave(a1, penX);
            call.leave(a2, penY);
            lineIndex = nextLine;
        }
        if (call.callGuest(8, kFontSetCursorAtSubPixel, kCursorSet)) return;
    cursorSet:
        call.leave(a1, call.read<uint32_t>(linePointer));
        call.leave(a0, 0);
        lineCursor = linePointer + 4;
        linePointer = lineCursor;
        if (call.callGuest(8, kFontSpritePrintCentered, kLinePrinted)) return;
    linePrinted:
        call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 5);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kLine)) return;
    }
    {
        const uint32_t stepCounter = as<UiMemCard>(self)->stepCounter;
        const uint32_t stepCounter2 = stepCounter + 1;
        stillCounting = static_cast<int64_t>(wide(stepCounter2)) < 5;
        as<UiMemCard>(self)->stepCounter = stepCounter2;
        call.leave(v0, stepCounter2);
        call.leave(v1, stillCounting);
    }
    if (wide(stillCounting) == 0)
    {
        if (call.callGuest(8, kStartInterupt, kInterruptStarted, {argIn64(a0, memCardUi.full())})) return;
    interruptStarted:
        if (call.callGuest(8, kDoStandardAccessChecks, kChecked, {argIn64(a0, memCardUi.full()), argIn(a1, 0)})) return;
    checked:
        shellBase = sdata->shell;
        if (accessStatus.full() == 0)
            goto returnZero;
        {
            const uint32_t shellAt18000 = shellBase + 0x18000u;
            as<UiMemCard>(self)->stepCounter = 0xffffffffu;
            fieldAt<&ShellInfo::unlockPending>(shellAt18000 + 0x2188) = 0;
            // uiControls;
            const uint64_t globalWord8 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8;
            const uint64_t bits39MaskStep1 = 0xfffffffffffffe7full << 16;
            const uint64_t bits39MaskStep2 = bits39MaskStep1 | 0xffffull;
            const uint64_t bits39MaskStep3 = bits39MaskStep2 << 16;
            const uint64_t bits39Mask = bits39MaskStep3 | 0xffffull;
            const uint64_t uiControls2 = element<&GameData::uiControls>(0x480000u + 0x6b60);
            // uiControls;
            const uint64_t bits41MaskStep1 = 0xfffffffffffff9ffull << 16;
            const uint64_t bits41MaskStep2 = bits41MaskStep1 | 0xffffull;
            const uint64_t bits41MaskStep3 = bits41MaskStep2 << 16;
            const uint64_t bits41Mask = bits41MaskStep3 | 0xffffull;
            const uint64_t uiControls3 = element<&GameData::uiControls>(sym::uiControls.address + 0x4);
            const uint64_t word8NoControl0 = globalWord8 & 0xfffffffffffffffcull;
            const uint64_t control0Bits = uiControls2 & 0x3ull;
            const uint64_t uiControls4 = element<&GameData::uiControls>(sym::uiControls.address + 0x8);
            const uint64_t word8Control0 = word8NoControl0 | control0Bits;
            const uint64_t control1Bits = uiControls3 & 0x3ull;
            const uint64_t word8Clear39 = word8Control0 & bits39Mask;
            const uint64_t control1Shifted = control1Bits << 39;
            const uint64_t word8Control1 = word8Clear39 | control1Shifted;
            const uint64_t control2Bits = uiControls4 & 0x3ull;
            const uint64_t uiControls5 = element<&GameData::uiControls>(sym::uiControls.address + 0xc);
            const uint64_t word8Clear41 = word8Control1 & bits41Mask;
            const uint64_t control2Shifted = control2Bits << 41;
            const uint64_t bits43MaskStep1 = 0xffffffffffffe7ffull << 16;
            const uint64_t bits43MaskStep2 = bits43MaskStep1 | 0xffffull;
            const uint64_t bits43MaskStep3 = bits43MaskStep2 << 16;
            const uint64_t bits43Mask = bits43MaskStep3 | 0xffffull;
            const uint64_t word8Control2 = word8Clear41 | control2Shifted;
            const uint32_t uiMusicVolume = sdata->uiMusicVolume;
            const uint64_t control3Bits = uiControls5 & 0x3ull;
            const uint64_t word8Clear43 = word8Control2 & bits43Mask;
            const uint64_t control3Shifted = control3Bits << 43;
            const uint64_t word8Control3 = word8Clear43 | control3Shifted;
            const uint64_t musicBits = wide(uiMusicVolume) & 0xfffull;
            const uint32_t uiSFXVolume = sdata->uiSFXVolume;
            const uint64_t musicShifted = musicBits << 2;
            const uint64_t word8ClearMusic = word8Control3 & 0xffffffffffffc003ull;
            const uint64_t word8Music = word8ClearMusic | musicShifted;
            const uint64_t sfxBits = wide(uiSFXVolume) & 0xfffull;
            const uint64_t sfxShifted = sfxBits << 14;
            const uint64_t word8ClearSfx = word8Music & 0xfffffffffc003fffull;
            const uint64_t globalWord85 = word8ClearSfx | sfxShifted;
            const uint32_t game = sdata->game;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord85;
            const uint32_t gameAt1a8000 = game + 0x1a8000u;
            const uint64_t uiDifficulty = sdata->uiDifficulty;
            const uint32_t mono = fieldAt<&TheGame::mono>(gameAt1a8000 + 0x6668);
            const uint64_t word8ClearMono = globalWord85 & 0xfffffffffbffffffull;
            const uint64_t bits32MaskStep1 = 0xfffffffffffffffcull << 16;
            const uint64_t bits32MaskStep2 = bits32MaskStep1 | 0xffffull;
            const uint64_t bits32MaskStep3 = bits32MaskStep2 << 16;
            const uint64_t bits32Mask = bits32MaskStep3 | 0xffffull;
            const uint64_t difficultyBits = uiDifficulty & 0x3ull;
            const uint64_t monoBit = wide(mono) & 0x1ull;
            const uint64_t difficultyShifted = difficultyBits << 32;
            const uint64_t monoShifted = monoBit << 26;
            const uint32_t enduranceLevel = as<UiMemCard>(self)->enduranceLevel;
            const uint64_t word8Mono = word8ClearMono | monoShifted;
            const uint64_t globalWord02 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord0;
            const uint64_t word8ClearDifficulty = word8Mono & bits32Mask;
            const uint64_t globalWord86 = word8ClearDifficulty | difficultyShifted;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord86;
            const uint32_t carSelectIds = shellBase + 0x1a2c8u;
            const uint64_t word8ClearMusic2 = globalWord86 & 0xffffffffffffc003ull;
            const uint32_t musicVolume = fieldAt<&ShellInfo::musicVolume>(shellAt18000 + 0x2170);
            word0Cleared = globalWord02 & 0xfffffffffffc0003ull;
            brightness = fieldAt<&ShellInfo::brightness>(shellAt18000 + 0x2174);
            f[0] = brightness;
            const uint64_t shellKept = shellBase.full();
            const uint64_t musicBits2 = wide(musicVolume) & 0xfffull;
            const uint64_t globalWord40 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40;
            const uint64_t musicShifted2 = musicBits2 << 2;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalFloat10 = brightness;
            const uint64_t globalWord87 = word8ClearMusic2 | musicShifted2;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord87;
            const uint64_t word8ClearSfx2 = globalWord87 & 0xfffffffffc003fffull;
            const uint32_t movie1MaskAt = call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, storyMovie1Mask);
            const uint32_t sfxVolume = fieldAt<&ShellInfo::sfxVolume>(shellAt18000 + 0x216c);
            const uint32_t movie2MaskAt = call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, storyMovie2Mask);
            const uint32_t movie3MaskAt = call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, storyMovie3Mask);
            const uint32_t globalDataAt = call.sp() + offsetof(UiMemCardSaveGlobalDataFrame, globalWord0);
            const uint64_t sfxBits2 = wide(sfxVolume) & 0xfffull;
            const uint64_t sfxShifted2 = sfxBits2 << 14;
            const uint64_t globalWord88 = word8ClearSfx2 | sfxShifted2;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord88;
            enduranceBest = fieldAt<&ShellInfo::enduranceBest>(shellAt18000 + 0x1e3c);
            bestAboveLevel = static_cast<int64_t>(wide(enduranceLevel)) < static_cast<int64_t>(wide(enduranceBest));
            call.leave(v0, bestAboveLevel);
            call.leave(v1, enduranceBest);
            call.leave(a0, 0);
            call.leave(a1, enduranceLevel);
            call.leave(a2, movie3MaskAt);
            call.leave64(a3, word0Cleared);
            call.leave(t0, shellAt18000);
            button40Entry = 0;
            call.leave(t2, movie2MaskAt);
            button40IdAt = carSelectIds;
            call.leave64(t4, globalWord40);
            shellForCars.setFull(shellKept);
            call.leave(t7, movie1MaskAt);
            globalData = globalDataAt;
        }
        if (wide(bestAboveLevel) != 0)
            call.leave64(a1, wide(enduranceBest));
        {
            const uint64_t enduranceBits = call.reg64(a1) & 0xffffull;
            const uint64_t enduranceShifted = enduranceBits << 2;
            const uint64_t globalWord03 = word0Cleared | enduranceShifted;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord0 = globalWord03;
            call.leave64(a1, enduranceShifted);
            call.leave64(a3, globalWord03);
        }
        while (true)
        {
    findButton40:
            {
                const uint32_t carSelectId = element<&ShellInfo::carSelectId>(button40IdAt);
                const uint32_t nextSelectId = button40IdAt + 4;
                button40Diff = wide(carSelectId) ^ 0x40ull;
                call.leave64(v0, button40Diff);
                call.leave(t3, nextSelectId);
            }
            if (button40Diff == 0)
                call.leave64(a0, button40Entry.full());
            {
                const uint32_t nextEntry = button40Entry + 1;
                moreEntries = static_cast<int64_t>(wide(nextEntry)) < 16;
                call.leave(v0, moreEntries);
                call.leave(t1, nextEntry);
            }
            if (wide(moreEntries) == 0)
                break;
            if (call.checkpoint(32, kFindButton40)) return;
        }
        {
            const uint32_t entryOffset = call.reg(a0) << 2;
            const uint64_t bit32MaskStep1 = 0xfffffffffffffffeull << 16;
            const uint64_t bit32MaskStep2 = bit32MaskStep1 | 0xffffull;
            const uint64_t bit32MaskStep3 = bit32MaskStep2 << 16;
            const uint64_t bit32Mask = bit32MaskStep3 | 0xffffull;
            const uint32_t carLockedBase = shellBase + 0x1a18cu;
            // type: carLockedAt ShellInfo 0x1a18c
            const uint64_t word40Clear32 = call.reg64(t4) & bit32Mask;
            const uint32_t carLockedAt = carLockedBase + entryOffset;
            const uint32_t carLocked = element<&ShellInfo::carLocked>(carLockedAt);
            const uint32_t carSelectIds2 = shellForCars + 0x1a2c8u;
            const uint32_t carLockedBelow1 = wide(carLocked) < 0x1ull;
            const uint64_t lockedBit32 = wide(carLockedBelow1) << 32;
            const uint64_t globalWord405 = word40Clear32 | lockedBit32;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord405;
            buttonEntry = 0;
            call.leave64(a0, lockedBit32);
            call.leave64(a1, globalWord405);
            button160IdAt = carSelectIds2;
            call.leave(t0, 0);
            call.leave64(t4, globalWord405);
        }
        while (true)
        {
    findButton160:
            {
                const uint32_t carSelectId2 = element<&ShellInfo::carSelectId>(button160IdAt);
                const uint32_t nextSelectId2 = button160IdAt + 4;
                button160Diff = wide(carSelectId2) ^ 0x160ull;
                call.leave64(v0, button160Diff);
                call.leave(a3, nextSelectId2);
            }
            if (button160Diff == 0)
                call.leave64(t0, buttonEntry.full());
            {
                const uint32_t nextEntry2 = buttonEntry + 1;
                moreEntries2 = static_cast<int64_t>(wide(nextEntry2)) < 16;
                call.leave(v0, moreEntries2);
                call.leave(v1, nextEntry2);
            }
            if (wide(moreEntries2) == 0)
                break;
            if (call.checkpoint(32, kFindButton160)) return;
        }
        {
            const uint32_t entryOffset2 = call.reg(t0) << 2;
            const uint64_t bit33MaskStep1 = 0xfffffffffffffffdull << 16;
            const uint64_t bit33MaskStep2 = bit33MaskStep1 | 0xffffull;
            const uint64_t bit33MaskStep3 = bit33MaskStep2 << 16;
            const uint64_t bit33Mask = bit33MaskStep3 | 0xffffull;
            const uint32_t carLockedBase2 = shellForCars + 0x1a18cu;
            // type: carLockedAt2 ShellInfo 0x1a18c
            const uint64_t word40Clear33 = call.reg64(t4) & bit33Mask;
            const uint32_t carLockedAt2 = carLockedBase2 + entryOffset2;
            const uint32_t carLocked2 = element<&ShellInfo::carLocked>(carLockedAt2);
            const uint32_t carSelectIds3 = shellForCars + 0x1a2c8u;
            const uint32_t carLocked2Below1 = wide(carLocked2) < 0x1ull;
            const uint64_t lockedBit33 = wide(carLocked2Below1) << 33;
            const uint64_t globalWord406 = word40Clear33 | lockedBit33;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord406;
            buttonEntry = 0;
            call.leave64(a0, lockedBit33);
            call.leave64(a1, globalWord406);
            button180IdAt = carSelectIds3;
            call.leave(t0, 0);
            call.leave64(t4, globalWord406);
        }
        while (true)
        {
    findButton180:
            {
                const uint32_t carSelectId3 = element<&ShellInfo::carSelectId>(button180IdAt);
                const uint32_t nextSelectId3 = button180IdAt + 4;
                button180Diff = wide(carSelectId3) ^ 0x180ull;
                call.leave64(v0, button180Diff);
                call.leave(a3, nextSelectId3);
            }
            if (button180Diff == 0)
                call.leave64(t0, buttonEntry.full());
            {
                const uint32_t nextEntry3 = buttonEntry + 1;
                moreEntries3 = static_cast<int64_t>(wide(nextEntry3)) < 16;
                call.leave(v0, moreEntries3);
                call.leave(v1, nextEntry3);
            }
            if (wide(moreEntries3) == 0)
                break;
            if (call.checkpoint(32, kFindButton180)) return;
        }
        {
            const uint32_t entryOffset3 = call.reg(t0) << 2;
            const uint64_t bit34MaskStep1 = 0xfffffffffffffffbull << 16;
            const uint64_t bit34MaskStep2 = bit34MaskStep1 | 0xffffull;
            const uint64_t bit34MaskStep3 = bit34MaskStep2 << 16;
            const uint64_t bit34Mask = bit34MaskStep3 | 0xffffull;
            const uint32_t carLockedBase3 = shellForCars + 0x1a18cu;
            // type: carLockedAt3 ShellInfo 0x1a18c
            const uint64_t word40Clear34 = call.reg64(t4) & bit34Mask;
            const uint32_t carLockedAt3 = carLockedBase3 + entryOffset3;
            const uint32_t carLocked3 = element<&ShellInfo::carLocked>(carLockedAt3);
            const uint32_t carSelectIds4 = shellForCars + 0x1a2c8u;
            const uint32_t carLocked3Below1 = wide(carLocked3) < 0x1ull;
            const uint64_t lockedBit34 = wide(carLocked3Below1) << 34;
            const uint64_t globalWord407 = word40Clear34 | lockedBit34;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord407;
            buttonEntry = 0;
            call.leave64(a0, lockedBit34);
            call.leave64(a1, globalWord407);
            button1c0IdAt = carSelectIds4;
            call.leave(t0, 0);
            call.leave64(t4, globalWord407);
        }
        while (true)
        {
    findButton1c0:
            {
                const uint32_t carSelectId4 = element<&ShellInfo::carSelectId>(button1c0IdAt);
                const uint32_t nextSelectId4 = button1c0IdAt + 4;
                button1c0Diff = wide(carSelectId4) ^ 0x1c0ull;
                call.leave64(v0, button1c0Diff);
                call.leave(a3, nextSelectId4);
            }
            if (button1c0Diff == 0)
                call.leave64(t0, buttonEntry.full());
            {
                const uint32_t nextEntry4 = buttonEntry + 1;
                moreEntries4 = static_cast<int64_t>(wide(nextEntry4)) < 16;
                call.leave(v0, moreEntries4);
                call.leave(v1, nextEntry4);
            }
            if (wide(moreEntries4) == 0)
                break;
            if (call.checkpoint(32, kFindButton1c0)) return;
        }
        {
            const uint32_t entryOffset4 = call.reg(t0) << 2;
            const uint64_t bit35MaskStep1 = 0xfffffffffffffff7ull << 16;
            const uint64_t bit35MaskStep2 = bit35MaskStep1 | 0xffffull;
            const uint64_t bit35MaskStep3 = bit35MaskStep2 << 16;
            const uint64_t bit35Mask = bit35MaskStep3 | 0xffffull;
            const uint32_t carLockedBase4 = shellForCars + 0x1a18cu;
            // type: carLockedAt4 ShellInfo 0x1a18c
            const uint64_t word40Clear35 = call.reg64(t4) & bit35Mask;
            const uint32_t carLockedAt4 = carLockedBase4 + entryOffset4;
            const uint32_t carLocked4 = element<&ShellInfo::carLocked>(carLockedAt4);
            const uint32_t carSelectIds5 = shellForCars + 0x1a2c8u;
            const uint32_t carLocked4Below1 = wide(carLocked4) < 0x1ull;
            const uint64_t lockedBit35 = wide(carLocked4Below1) << 35;
            const uint64_t globalWord408 = word40Clear35 | lockedBit35;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord408;
            call.leave(v1, 0);
            call.leave64(a0, lockedBit35);
            call.leave64(a1, globalWord408);
            call.leave(a3, 0);
            button1e0IdAt = carSelectIds5;
            call.leave64(t4, globalWord408);
        }
        while (true)
        {
    findButton1e0:
            {
                const uint32_t carSelectId5 = element<&ShellInfo::carSelectId>(button1e0IdAt);
                const uint32_t nextSelectId5 = button1e0IdAt + 4;
                button1e0Diff = wide(carSelectId5) ^ 0x1e0ull;
                call.leave64(v0, button1e0Diff);
                call.leave(t0, nextSelectId5);
            }
            if (button1e0Diff == 0)
                call.leave64(v1, call.reg64(a3));
            {
                const uint32_t nextEntry5 = call.reg(a3) + 1;
                moreEntries5 = static_cast<int64_t>(wide(nextEntry5)) < 16;
                call.leave(v0, moreEntries5);
                call.leave(a3, nextEntry5);
            }
            if (wide(moreEntries5) == 0)
                break;
            if (call.checkpoint(32, kFindButton1e0)) return;
        }
        {
            const uint32_t entryOffset5 = call.reg(v1) << 2;
            const uint64_t bit36MaskStep1 = 0xffffffffffffffefull << 16;
            const uint64_t bit36MaskStep2 = bit36MaskStep1 | 0xffffull;
            const uint64_t bit36MaskStep3 = bit36MaskStep2 << 16;
            const uint64_t bit36Mask = bit36MaskStep3 | 0xffffull;
            const uint32_t carLockedBase5 = shellForCars + 0x1a18cu;
            // type: carLockedAt5 ShellInfo 0x1a18c
            const uint64_t word40Clear36 = call.reg64(t4) & bit36Mask;
            const uint32_t carLockedAt5 = carLockedBase5 + entryOffset5;
            const uint32_t carLocked5 = element<&ShellInfo::carLocked>(carLockedAt5);
            const uint64_t movie1MaskKept = call.reg64(t7);
            const uint64_t movie3MaskKept = call.reg64(a2);
            const uint32_t carLocked5Below1 = wide(carLocked5) < 0x1ull;
            const uint32_t byteWordsAt = shellBase + 0x1a290u;
            const uint64_t lockedBit36 = wide(carLocked5Below1) << 36;
            const uint64_t globalWord409 = word40Clear36 | lockedBit36;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord409;
            byteWordCursor = byteWordsAt;
            call.leave(t0, 0);
            call.leave64(t1, movie3MaskKept);
            call.leave64(t3, movie1MaskKept);
        }
        while (true)
        {
    copyBytes:
            {
                const uint32_t firstByte = call.read<uint8_t>((byteWordCursor - 0x70));
                const uint32_t movie1ByteAt = call.reg(t3) + call.reg(t0);
                const uint32_t movie2ByteAt = call.reg(t2) + call.reg(t0);
                const uint32_t movie3ByteAt = call.reg(t1) + call.reg(t0);
                call.write<uint8_t>(movie1ByteAt, firstByte);
                const uint32_t nextByte = call.reg(t0) + 1;
                moreBytes = static_cast<int64_t>(wide(nextByte)) < 14;
                const uint32_t secondByte = call.read<uint8_t>((byteWordCursor - 0x38));
                call.write<uint8_t>(movie2ByteAt, secondByte);
                const uint32_t thirdByte = call.read<uint8_t>(byteWordCursor);
                const uint32_t nextByteWords = byteWordCursor + 4;
                call.write<uint8_t>(movie3ByteAt, thirdByte);
                call.leave(v0, secondByte);
                call.leave(v1, thirdByte);
                call.leave(a0, movie2ByteAt);
                call.leave(a1, moreBytes);
                call.leave(a2, movie3ByteAt);
                call.leave(a3, nextByteWords);
                call.leave(t0, nextByte);
            }
            if (wide(moreBytes) == 0)
                break;
            if (call.checkpoint(32, kCopyBytes)) return;
        }
        {
            const uint64_t globalWord82 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8;
            const uint64_t bits27MaskStep1 = 0xffffffffffffffffull << 16;
            const uint64_t bits27MaskStep2 = bits27MaskStep1 | 0x7ffull;
            const uint64_t bits27MaskStep3 = bits27MaskStep2 << 16;
            const uint64_t bits27Mask = bits27MaskStep3 | 0xffffull;
            const uint64_t globalWord402 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40;
            const uint64_t globalWord89 = globalWord82 & bits27Mask;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord89;
            const uint32_t vibrationAt = shellBase + 0x1a178u;
            const uint64_t bits27MaskB1 = 0xffffffffffffffffull << 16;
            const uint64_t bits27MaskB2 = bits27MaskB1 | 0x7ffull;
            const uint64_t bits27MaskB3 = bits27MaskB2 << 16;
            const uint64_t bits27MaskB = bits27MaskB3 | 0xffffull;
            vibrationCursor = vibrationAt;
            call.leave64(a2, bits27MaskB);
            call.leave(t0, 0);
            call.leave64(t4, globalWord402);
        }
        while (true)
        {
    packBits27:
            {
                const uint32_t vibration = element<&ShellInfo::vibration>(vibrationCursor);
                const uint64_t globalWord83 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8;
                const uint32_t nextVibrationAt = vibrationCursor + 4;
                const uint64_t vibrationBit = wide(vibration) & 0x1ull;
                const uint64_t oldBits27 = globalWord83 >> 27;
                const uint32_t vibrationShifted = static_cast<uint32_t>(vibrationBit) << (call.reg(t0) & 31u);
                const uint64_t newBits27 = wide(vibrationShifted) | oldBits27;
                const uint64_t word8Clear27 = globalWord83 & call.reg64(a2);
                const uint64_t newBits27Masked = newBits27 & 0x1full;
                const uint32_t nextVibration = call.reg(t0) + 1;
                const uint64_t bits27Placed = newBits27Masked << 27;
                moreVibration = static_cast<int64_t>(wide(nextVibration)) < 4;
                const uint64_t globalWord84 = word8Clear27 | bits27Placed;
                as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord8 = globalWord84;
                call.leave64(v0, bits27Placed);
                call.leave(v1, moreVibration);
                call.leave64(a0, globalWord84);
                call.leave(a1, nextVibrationAt);
                call.leave(t0, nextVibration);
            }
            if (wide(moreVibration) == 0)
                break;
            if (call.checkpoint(32, kPackBits27)) return;
        }
        {
            const uint64_t bits37MaskStep1 = 0xfffffffff000001full << 16;
            const uint64_t bits37MaskStep2 = bits37MaskStep1 | 0xffffull;
            const uint64_t bits37MaskStep3 = bits37MaskStep2 << 16;
            const uint64_t bits37Mask = bits37MaskStep3 | 0xffffull;
            const uint64_t globalWord4010 = call.reg64(t4) & bits37Mask;
            as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord4010;
            const uint32_t levelLockedAt = shellBase + 0x1a1ccu;
            const uint64_t bits37MaskB1 = 0xfffffffff000001full << 16;
            const uint64_t bits37MaskB2 = bits37MaskB1 | 0xffffull;
            const uint64_t bits37MaskB3 = bits37MaskB2 << 16;
            const uint64_t bits37MaskB = bits37MaskB3 | 0xffffull;
            levelLockedCursor = levelLockedAt;
            call.leave64(a2, 0x7fffffull);
            call.leave64(a3, bits37MaskB);
            call.leave(t0, 0);
            call.leave64(t1, 0x7fffffull);
        }
        while (true)
        {
    packBits37:
            {
                const uint64_t globalWord403 = as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40;
                const uint32_t levelLocked = element<&ShellInfo::levelLocked>(levelLockedCursor);
                const uint64_t oldBits37 = globalWord403 >> 37;
                const uint32_t nextLevelAt = levelLockedCursor + 4;
                const uint64_t levelBit = wide(levelLocked) & 0x1ull;
                const uint64_t oldBits37Masked = oldBits37 & call.reg64(a2);
                const uint32_t levelShifted = static_cast<uint32_t>(levelBit) << (call.reg(t0) & 31u);
                const uint64_t word40Clear37 = globalWord403 & call.reg64(a3);
                const uint64_t newBits37 = oldBits37Masked | wide(levelShifted);
                const uint32_t nextLevel = call.reg(t0) + 1;
                const uint64_t newBits37High = newBits37 << 32;
                moreLevels = static_cast<int64_t>(wide(nextLevel)) < 23;
                const uint64_t newBits37Low = newBits37High >> 32;
                const uint64_t newBits37Masked = newBits37Low & call.reg64(t1);
                const uint64_t bits37Placed = newBits37Masked << 37;
                const uint64_t globalWord404 = word40Clear37 | bits37Placed;
                as<UiMemCardSaveGlobalDataFrame>(call.sp())->globalWord40 = globalWord404;
                call.leave64(v0, bits37Placed);
                call.leave(v1, moreLevels);
                call.leave64(a0, globalWord404);
                call.leave(a1, nextLevelAt);
                call.leave(t0, nextLevel);
            }
            if (wide(moreLevels) == 0)
                break;
            if (call.checkpoint(32, kPackBits37)) return;
        }
        {
            const uint64_t data = globalData.full();
            const uint32_t memCard = shellBase + 0x19e48u;
            if (call.callGuest(8, kSaveGlobalData, kSaved, {argIn(a0, memCard), argIn64(a1, data), argIn(a2, 1), argIn(a3, 1)})) return;
        }
    saved:
        saveResult.setFull(call.reg64(v0));
        call.leave(v0, 1);
        call.leave(v1, 2);
        if (saveResult.full() != 1ull)
        {
            call.leave(v0, 0);
            as<UiMemCard>(self)->state = 2u;
            goto done;
        }
        if (call.callGuest(8, kDisableInterupt, kInterruptDisabled, {argIn64(a0, memCardUi.full())})) return;
    interruptDisabled:
        as<UiMemCard>(self)->result = saveResult;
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
    uint32_t globalFloat10;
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
    uint32_t moreBytes;
    uint32_t changed;
    uint32_t noSettingsLines;
    uint32_t stillCounting;
    uint64_t button40Set;
    uint64_t button160Set;
    uint64_t button180Set;
    uint64_t button1c0Set;
    uint64_t button1e0Set;
    uint32_t moreLevels;
    uint32_t secondStepFunc;
    uint32_t moreVibration;
    uint32_t secondStepFunc2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDoesGlobalDataExist = 0x18bef8, kLoadGlobalData = 0x18c4a8, kReset = 0x19e388, kTextSize = 0x19f118, kDoStandardAccessChecks = 0x1a39e8, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kSprintf = 0x21d6f0, kLoadingNamed = 0x1a0ccc, kMissingNamed = 0x1a0cdc, kChecked = 0x1a0d10, kGlobalChecked = 0x1a0d54, kMissingTitleSized = 0x1a0d98, kMissingLineSized = 0x1a0db0, kMissingCursor = 0x1a0dd8, kMissingPrinted = 0x1a0de8, kLoadingTitleSized = 0x1a0e48, kLoadingLineSized = 0x1a0e60, kLoadingCursor = 0x1a0e88, kLoadingPrinted = 0x1a0e98, kLoaded = 0x1a0f08, kReset2 = 0x1a12e8, kMissingLine = 0x1a0d80, kLoadingLine = 0x1a0e30, kUnpackBits27 = 0x1a1030, kCopyBytes = 0x1a1090, kClearButton40 = 0x1a10f0, kClearButton160 = 0x1a1148, kClearButton180 = 0x1a11a0, kClearButton1c0 = 0x1a11f8, kClearButton1e0 = 0x1a1250, kUnpackBits37 = 0x1a1288
    };
    const RegVar shellRecord{call, t0}; // t0, role 37
    const RegVar accessStatus{call, v0}; // v0, role 31
    const RegVar globalExists{call, v0}; // v0, role 35
    const RegVar loadResult{call, v0}; // v0, role 63
    const RegVar globalBits{call, v1}; // v1, role 45
    const RegVar movieStateCursor{call, v1}; // v1, role 50,53,56,59,62
    const RegVar entriesLeft{call, a0}; // a0, role 47,48,50,51,53,54,56,57,59,60
    const RegVar vibrationCursor{call, a1}; // a1, role 40
    const RegVar byteWordCursor{call, a3}; // a3, role 35
    const RegVar lineFormat{call, s0}; // s0, role 3
    const RegVar lineIndex{call, s0}; // s0, role 5,6,7
    const RegVar vibrationIndex{call, s0}; // s0, role 8,9
    const RegVar byteIndex{call, s0}; // s0, role 10,11
    const RegVar levelIndex{call, s0}; // s0, role 12,13
    const RegVar slotName{call, s1}; // s1, role 1,2
    const RegVar missingLineText{call, s1}; // s1, role 3,4
    const RegVar loadingLineText{call, s1}; // s1, role 5,6
    const RegVar cardUi{call, s2}; // s2, role 1
    const RegVar settingsFirst{call, s3}; // s3, role 1,2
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
            const uint64_t selfArg = call.reg64(a0);
            const uint64_t memCardUi = static_cast<uint64_t>(static_cast<int16_t>(element<&ShellInfo::memCardUi>(static_cast<uint32_t>(selfArg)).steps[1].index));
            const uint64_t secondStepIndex = memCardUi;
            const uint64_t selfKept = selfArg;
            self = static_cast<uint32_t>(selfKept);
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f0000);
            call.leave64(a1, secondStepIndex);
            call.leave(t0, 0x4f1040u);
            cardUi.setFull(selfKept);
        }
    }
    {
        const uint64_t linesDword0High = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a0));
        const uint64_t linesDword0 = tmb::decomp::lifted::ldr(call, call.reg(t0), linesDword0High);
        const uint64_t linesDword1High = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2));
        const uint64_t linesDword1 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), linesDword1High);
        const uint32_t noCardLines = element<&GameConst::noCardLines>(call.reg(t0) + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, linesDword0End)), linesDword0);
        tmb::decomp::lifted::sdr(call, call.sp(), linesDword0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, linesDword1End)), linesDword1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, line2Text)), linesDword1);
        as<UiMemCardLoadGlobalDataFrame>(call.sp())->line4Text = noCardLines;
        const uint32_t missingTextAt = call.reg(v1) + 0x10d0;
        const uint64_t missingDword0High = tmb::decomp::lifted::ldl(call, (missingTextAt + 7), call.reg64(v0));
        const uint64_t missingDword0 = tmb::decomp::lifted::ldr(call, missingTextAt, missingDword0High);
        const uint64_t missingDword1High = tmb::decomp::lifted::ldl(call, (missingTextAt + 0xf), linesDword1);
        const uint64_t missingDword1 = tmb::decomp::lifted::ldr(call, (missingTextAt + 8), missingDword1High);
        noSettingsLines = element<&GameConst::noSettingsLines>(missingTextAt + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLinesDword0End)), missingDword0);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLines)), missingDword0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLinesDword1End)), missingDword1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLine2Text)), missingDword1);
        call.leave64(a2, missingDword1);
        call.leave(a3, noSettingsLines);
    }
    {
        as<UiMemCardLoadGlobalDataFrame>(call.sp())->missingLine4Text = noSettingsLines;
        call.leave(v0, 0xffffffffu);
        call.leave(a0, 0x500000);
        call.leave(t0, 0x4fb470u);
    }
    {
        const uint64_t titlesDwordHigh = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(v1));
        const uint64_t titlesDword = tmb::decomp::lifted::ldr(call, call.reg(t0), titlesDwordHigh);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, titleChoicesEnd)), titlesDword);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, titleChoices)), titlesDword);
        call.leave64(v1, titlesDword);
        settingsFirst = 0;
    }
    if (call.reg64(a1) == call.reg64(v0))
    {
        {
            secondStepFunc = element<&ShellInfo::memCardUi>(self).steps[1].func;
            call.leave(v0, 0x1a0bd8u);
            call.leave(v1, secondStepFunc);
            call.leave(s0, 0x500000);
        }
        if (wide(secondStepFunc) != 0x1a0bd8ull)
            goto notSettingsFirst2;
        memCardUi2 = static_cast<uint64_t>(static_cast<int16_t>(element<&ShellInfo::memCardUi>(self).steps[0].index));
        call.leave64(v0, memCardUi2);
        slotName = self + 0x148;
        if (memCardUi2 != call.reg64(a1))
            goto nameLines;
        {
            const uint32_t firstStepFunc = element<&ShellInfo::memCardUi>(self).steps[0].func;
            const uint64_t firstStepDiff = wide(firstStepFunc) ^ 0x1a19f0ull;
            const uint32_t isSettingsFirst = firstStepDiff < 0x1ull;
            call.leave(v0, 0x1a19f0u);
            call.leave64(v1, firstStepDiff);
            settingsFirst = isSettingsFirst;
        }
    }
    call.leave(s0, 0x500000);
notSettingsFirst2:
    slotName = self + 0x148;
nameLines:
    lineFormat = call.reg(s0) - 0x4ba0;
    if (call.callGuest(8, kSprintf, kLoadingNamed, {argIn(a0, as<UiMemCardLoadGlobalDataFrame>(call.sp())->line2Text), argIn64(a1, lineFormat.full()), argIn64(a2, slotName.full())})) return;
loadingNamed:
    if (call.callGuest(8, kSprintf, kMissingNamed, {argIn(a0, as<UiMemCardLoadGlobalDataFrame>(call.sp())->missingLine2Text), argIn64(a1, lineFormat.full()), argIn64(a2, slotName.full())})) return;
missingNamed:
    loadingGame = element<&ShellInfo::memCardUi>(self).loadingGame;
    call.leave(v1, loadingGame);
    call.leave(v0, 0);
    element<&ShellInfo::memCardUi>(self).promptText = 0;
    if (wide(loadingGame) != 0)
    {
        call.leave64(v0, settingsFirst.full() ^ 0x1ull);
    }
    {
        const uint32_t titleOffset = call.reg(v0) << 2;
        const uint32_t titleChoicesAt = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, titleChoices);
        const uint32_t titleChoiceAt = titleChoicesAt + titleOffset;
        const uint64_t selfArg2 = cardUi.full();
        const uint32_t titleText = call.read<uint32_t>(titleChoiceAt);
        as<UiMemCardLoadGlobalDataFrame>(call.sp())->titleText = titleText;
        call.leave(v0, titleText);
        call.leave(v1, titleChoiceAt);
        if (call.callGuest(8, kDoStandardAccessChecks, kChecked, {argIn64(a0, selfArg2), argIn(a1, 0)})) return;
    }
checked:
    {
        const bool c = accessStatus.full() == 0;
        shell3 = sdata->shell;
        call.leave(v0, shell3);
        if (!c)
        {
            {
                const uint32_t memCard = shell3 + 0x19e48u;
                changed = element<&ShellInfo::memoryCard>(memCard).changed;
                call.leave(v1, memCard);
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
        const uint64_t memCardKept = call.reg64(v1);
        call.leave64(a0, memCardKept);
        call.leave(s0, 1);
    }
    if (call.callGuest(8, kDoesGlobalDataExist, kGlobalChecked)) return;
globalChecked:
    {
        const bool c = globalExists.full() != 0;
        call.leave(v0, sdata->noSettingsFound_978);
        if (!c)
        {
            if (settingsFirst.full() != 0)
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
    lineIndex = 0;
    if (call.reg64(v0) != 0)
    {
        missingLineText = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, missingLines);
        while (true)
        {
    missingLine:
            call.move(a0, s2);
            if (lineIndex.full() == 0)
            {
                if (call.callGuest(8, kTextSize, kMissingTitleSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
            missingTitleSized:
                call.leave(v0, as<UiMemCard>(self)->lineHeight);
            }
            else
            {
                if (call.callGuest(8, kTextSize, kMissingLineSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
            missingLineSized:
                call.leave(v0, as<UiMemCard>(self)->lineHeight);
            }
            call.leave(a0, 0);
            textY = as<UiMemCard>(self)->textY;
            call.leave(a2, textY);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), lineIndex));
            {
                const uint32_t textX = as<UiMemCard>(self)->textX;
                const uint32_t nextLine = lineIndex + 1;
                const uint32_t penX = textX << 4;
                const uint32_t lineY = textY + call.reg(v0);
                const uint32_t penY = lineY << 4;
                call.leave(a1, penX);
                call.leave(a2, penY);
                lineIndex = nextLine;
            }
            if (call.callGuest(8, kFontSetCursorAtSubPixel, kMissingCursor)) return;
        missingCursor:
            call.leave(a1, call.read<uint32_t>(missingLineText));
            call.leave(a0, 0);
            missingLineText = missingLineText + 4;
            if (call.callGuest(8, kFontSpritePrintCentered, kMissingPrinted)) return;
        missingPrinted:
            call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 5);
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
        const uint64_t linesAt = call.reg64(sp);
        call.leave(v0, 1);
        loadingLineText.setFull(linesAt);
    }
    while (true)
    {
loadingLine:
        call.move(a0, s2);
        if (lineIndex.full() == 0)
        {
            if (call.callGuest(8, kTextSize, kLoadingTitleSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
        loadingTitleSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        else
        {
            if (call.callGuest(8, kTextSize, kLoadingLineSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
        loadingLineSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        call.leave(a0, 0);
        textY2 = as<UiMemCard>(self)->textY;
        call.leave(a2, textY2);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), lineIndex));
        {
            const uint32_t textX2 = as<UiMemCard>(self)->textX;
            const uint32_t nextLine2 = lineIndex + 1;
            const uint32_t penX2 = textX2 << 4;
            const uint32_t lineY2 = textY2 + call.reg(v0);
            const uint32_t penY2 = lineY2 << 4;
            call.leave(a1, penX2);
            call.leave(a2, penY2);
            lineIndex = nextLine2;
        }
        if (call.callGuest(8, kFontSetCursorAtSubPixel, kLoadingCursor)) return;
    loadingCursor:
        call.leave(a1, call.read<uint32_t>(loadingLineText));
        call.leave(a0, 0);
        loadingLineText = loadingLineText + 4;
        if (call.callGuest(8, kFontSpritePrintCentered, kLoadingPrinted)) return;
    loadingPrinted:
        call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 5);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kLoadingLine)) return;
    }
    {
        const uint32_t stepCounter = as<UiMemCard>(self)->stepCounter;
        const uint32_t stepCounter2 = stepCounter + 1;
        stillCounting = static_cast<int64_t>(wide(stepCounter2)) < 20;
        as<UiMemCard>(self)->stepCounter = stepCounter2;
        call.leave(v0, stillCounting);
        call.leave(a0, stepCounter2);
    }
    if (wide(stillCounting) != 0)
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
            secondStepFunc2 = as<UiMemCard>(self)->steps[1].func;
            call.leave(v1, secondStepFunc2);
        }
        {
            const bool c = wide(secondStepFunc2) != 0x1a24f0ull;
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
        const uint32_t memCard2 = shell + 0x19e48u;
        as<UiMemCard>(self)->stepCounter = 0xffffffffu;
        const uint32_t data = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, globalWord0);
        call.leave(v0, shell);
        call.leave(v1, 0xffffffffu);
        if (call.callGuest(8, kLoadGlobalData, kLoaded, {argIn(a0, memCard2), argIn(a1, data)})) return;
    }
loaded:
    globalBits.setFull(as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord0);
    if (loadResult.full() == 0)
    {
        call.leave(v0, 1);
        as<UiMemCard>(self)->firstLoadDone = 0;
        as<UiMemCard>(self)->state = 1u;
        goto returnZero;
    }
    call.leave64(v0, globalBits.full() & 0x1ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, globalBits.full() & 0x2ull);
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
        const uint64_t difficultyBits = globalWordC & 0x3ull;
        const uint32_t gameAt1a8000 = game + 0x1a8000u;
        // type: gameAt1a8000 TheGame 0x1a8000
        const uint64_t difficultyHigh = difficultyBits << 32;
        const uint64_t difficultyValue = static_cast<uint64_t>(static_cast<int64_t>(difficultyHigh) >> 32);
        fieldAt<&TheGame::difficulty>(gameAt1a8000 + 0x6654) = static_cast<uint32_t>(difficultyValue);
        const uint64_t globalWord8 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t control0Bits = globalWord8 & 0x3ull;
        const uint64_t control0High = control0Bits << 32;
        const uint64_t controls3 = static_cast<uint64_t>(static_cast<int64_t>(control0High) >> 32);
        element<&TheGame::controls>(gameAt1a8000 + 0x6658) = static_cast<uint32_t>(controls3);
        const uint64_t globalWord82 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t control1Raw = globalWord82 >> 39;
        const uint64_t control1Bits = control1Raw & 0x3ull;
        const uint64_t control1High = control1Bits << 32;
        const uint64_t controls = static_cast<uint64_t>(static_cast<int64_t>(control1High) >> 32);
        element<&TheGame::controls>(gameAt1a8000 + 0x665c) = static_cast<uint32_t>(controls);
        const uint64_t globalWord83 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t control2Raw = globalWord83 >> 41;
        const uint64_t control2Bits = control2Raw & 0x3ull;
        const uint64_t control2High = control2Bits << 32;
        const uint64_t controls4 = static_cast<uint64_t>(static_cast<int64_t>(control2High) >> 32);
        element<&TheGame::controls>(gameAt1a8000 + 0x6660) = static_cast<uint32_t>(controls4);
        const uint64_t globalWord84 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint64_t control3Raw = globalWord84 >> 43;
        const uint64_t control3Bits = control3Raw & 0x3ull;
        const uint64_t control3High = control3Bits << 32;
        const uint64_t controls2 = static_cast<uint64_t>(static_cast<int64_t>(control3High) >> 32);
        element<&TheGame::controls>(gameAt1a8000 + 0x6664) = static_cast<uint32_t>(controls2);
    }
    {
        const uint64_t globalWord85 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        const uint32_t shell2 = sdata->shell;
        const uint64_t monoRaw = globalWord85 >> 26;
        const uint32_t gameAt1a8000B = game + 0x1a8000u;
        const uint64_t monoBit = monoRaw & 0x1ull;
        const uint64_t monoHigh = monoBit << 32;
        const uint64_t monoValue = static_cast<uint64_t>(static_cast<int64_t>(monoHigh) >> 32);
        fieldAt<&TheGame::mono>(gameAt1a8000B + 0x6668) = static_cast<uint32_t>(monoValue);
        const uint32_t shellAt18000 = shell2 + 0x18000u;
        const uint64_t globalWord86 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        globalFloat10 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalFloat10;
        f[0] = globalFloat10;
        const uint32_t vibrationAt = shell2 + 0x1a178u;
        const uint64_t sfxRaw = globalWord86 >> 14;
        const uint64_t sfxBits = sfxRaw & 0xfffull;
        const uint64_t sfxHigh = sfxBits << 32;
        const uint64_t sfxValue = static_cast<uint64_t>(static_cast<int64_t>(sfxHigh) >> 32);
        fieldAt<&ShellInfo::sfxVolume>(shellAt18000 + 0x216c) = static_cast<uint32_t>(sfxValue);
        const uint64_t globalWord87 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
        fieldAt<&ShellInfo::brightness>(shellAt18000 + 0x2174) = globalFloat10;
        const uint64_t musicRaw = globalWord87 >> 2;
        const uint64_t musicBits = musicRaw & 0xfffull;
        const uint64_t musicHigh = musicBits << 32;
        const uint64_t musicValue = static_cast<uint64_t>(static_cast<int64_t>(musicHigh) >> 32);
        fieldAt<&ShellInfo::musicVolume>(shellAt18000 + 0x2170) = static_cast<uint32_t>(musicValue);
        call.leave(a0, shellAt18000);
        vibrationCursor = vibrationAt;
        call.leave(t0, shell2);
        vibrationIndex = 0;
    }
    while (true)
    {
unpackBits27:
        {
            const uint64_t globalWord88 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord8;
            const uint64_t bits27 = globalWord88 >> 27;
            const uint64_t bits27Masked = bits27 & 0x1full;
            const uint64_t bits27Shifted = bits27Masked >> (vibrationIndex & 63u);
            const uint64_t vibrationBit = bits27Shifted & 0x1ull;
            const uint32_t nextVibration = vibrationIndex + 1;
            const uint64_t vibrationHigh = vibrationBit << 32;
            const uint64_t vibration = static_cast<uint64_t>(static_cast<int64_t>(vibrationHigh) >> 32);
            moreVibration = static_cast<int64_t>(wide(nextVibration)) < 4;
            element<&ShellInfo::vibration>(vibrationCursor) = static_cast<uint32_t>(vibration);
            const uint32_t nextVibrationAt = vibrationCursor + 4;
            call.leave64(v0, vibration);
            call.leave(v1, moreVibration);
            call.leave(a1, nextVibrationAt);
            vibrationIndex = nextVibration;
        }
        if (wide(moreVibration) == 0)
            break;
        if (call.checkpoint(32, kUnpackBits27)) return;
    }
    {
        const uint64_t globalWord02 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord0;
        const uint64_t dataBit1Set = globalWord02 & 0x2ull;
        call.leave64(v0, dataBit1Set);
        call.leave64(v1, globalWord02);
    }
dataBit1:
    shellRecord = sdata->shell;
    if (call.reg64(v0) == 0)
        goto applied;
    {
        const uint32_t byteWordsAt = shellRecord + 0x1a290u;
        const uint32_t movie1MaskAt = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, storyMovie1Mask);
        const uint32_t movie2MaskAt = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, storyMovie2Mask);
        const uint32_t movie3MaskAt = call.sp() + offsetof(UiMemCardLoadGlobalDataFrame, storyMovie3Mask);
        byteWordCursor = byteWordsAt;
        call.leave(t1, movie3MaskAt);
        call.leave(t2, movie2MaskAt);
        call.leave(t3, movie1MaskAt);
        byteIndex = 0;
    }
    while (true)
    {
copyBytes:
        {
            const uint32_t movie1ByteAt = call.reg(t3) + byteIndex;
            const uint32_t movie2ByteAt = call.reg(t2) + byteIndex;
            const uint32_t movie1Byte = call.read<uint8_t>(movie1ByteAt);
            const uint32_t movie3ByteAt = call.reg(t1) + byteIndex;
            const uint32_t nextByte = byteIndex + 1;
            call.write<uint32_t>(byteWordCursor - 0x70, movie1Byte);
            moreBytes = static_cast<int64_t>(wide(nextByte)) < 14;
            const uint32_t movie2Byte = call.read<uint8_t>(movie2ByteAt);
            call.write<uint32_t>(byteWordCursor - 0x38, movie2Byte);
            const uint32_t storyMovie3State = call.read<uint8_t>(movie3ByteAt);
            element<&ShellInfo::storyMovie3State>(byteWordCursor) = storyMovie3State;
            const uint32_t nextByteWords = byteWordCursor + 4;
            call.leave(v0, movie2Byte);
            call.leave(v1, storyMovie3State);
            call.leave(a0, movie2ByteAt);
            call.leave(a1, movie3ByteAt);
            call.leave(a2, moreBytes);
            call.leave(a3, nextByteWords);
            byteIndex = nextByte;
        }
        if (wide(moreBytes) == 0)
            break;
        if (call.checkpoint(32, kCopyBytes)) return;
    }
    {
        const uint64_t globalWord40 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40;
        const uint64_t bit32Mask = 0x8000ull << 17;
        button40Set = globalWord40 & bit32Mask;
        call.leave64(v1, globalWord40);
    }
    {
        const bool c = button40Set == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto button160;
    }
    {
        const uint64_t movieStatesOffset = call.reg64(v0) | 0xa220ull;
        const uint32_t movieStatesAt = shellRecord + static_cast<uint32_t>(movieStatesOffset);
        movieStateCursor = movieStatesAt;
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x40);
    }
    while (true)
    {
clearButton40:
        carSelectId = element<&ShellInfo::carSelectId>(movieStateCursor + 0xa8);
        call.leave(v0, carSelectId);
        if (wide(carSelectId) != call.reg64(a2))
        {
            entriesLeft = call.reg(a0) - 0x1;
        }
        else
        {
            storyMovie1State = element<&ShellInfo::storyMovie1State>(movieStateCursor);
            call.leave(v0, storyMovie1State);
            call.write<uint32_t>(movieStateCursor - 0x94, 0);
            if (wide(storyMovie1State) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(movieStateCursor) = 0;
            }
            entriesLeft = entriesLeft - 0x1;
        }
        call.leave(v1, movieStateCursor + 4);
        if (static_cast<int64_t>(entriesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearButton40)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
button160:
    {
        const uint64_t bit33Mask = 0x8000ull << 18;
        button160Set = call.reg64(v1) & bit33Mask;
    }
    {
        const bool c = button160Set == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto button180;
    }
    {
        const uint64_t movieStatesOffset2 = call.reg64(v0) | 0xa220ull;
        const uint32_t movieStatesAt2 = shellRecord + static_cast<uint32_t>(movieStatesOffset2);
        movieStateCursor = movieStatesAt2;
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x160);
    }
    while (true)
    {
clearButton160:
        carSelectId2 = element<&ShellInfo::carSelectId>(movieStateCursor + 0xa8);
        call.leave(v0, carSelectId2);
        if (wide(carSelectId2) != call.reg64(a2))
        {
            entriesLeft = call.reg(a0) - 0x1;
        }
        else
        {
            storyMovie1State2 = element<&ShellInfo::storyMovie1State>(movieStateCursor);
            call.leave(v0, storyMovie1State2);
            call.write<uint32_t>(movieStateCursor - 0x94, 0);
            if (wide(storyMovie1State2) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(movieStateCursor) = 0;
            }
            entriesLeft = entriesLeft - 0x1;
        }
        call.leave(v1, movieStateCursor + 4);
        if (static_cast<int64_t>(entriesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearButton160)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
button180:
    {
        const uint64_t bit34Mask = 0x8000ull << 19;
        button180Set = call.reg64(v1) & bit34Mask;
    }
    {
        const bool c = button180Set == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto button1c0;
    }
    {
        const uint64_t movieStatesOffset3 = call.reg64(v0) | 0xa220ull;
        const uint32_t movieStatesAt3 = shellRecord + static_cast<uint32_t>(movieStatesOffset3);
        movieStateCursor = movieStatesAt3;
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x180);
    }
    while (true)
    {
clearButton180:
        carSelectId3 = element<&ShellInfo::carSelectId>(movieStateCursor + 0xa8);
        call.leave(v0, carSelectId3);
        if (wide(carSelectId3) != call.reg64(a2))
        {
            entriesLeft = call.reg(a0) - 0x1;
        }
        else
        {
            storyMovie1State3 = element<&ShellInfo::storyMovie1State>(movieStateCursor);
            call.leave(v0, storyMovie1State3);
            call.write<uint32_t>(movieStateCursor - 0x94, 0);
            if (wide(storyMovie1State3) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(movieStateCursor) = 0;
            }
            entriesLeft = entriesLeft - 0x1;
        }
        call.leave(v1, movieStateCursor + 4);
        if (static_cast<int64_t>(entriesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearButton180)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
button1c0:
    {
        const uint64_t bit35Mask = 0x8000ull << 20;
        button1c0Set = call.reg64(v1) & bit35Mask;
    }
    {
        const bool c = button1c0Set == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto button1e0;
    }
    {
        const uint64_t movieStatesOffset4 = call.reg64(v0) | 0xa220ull;
        const uint32_t movieStatesAt4 = shellRecord + static_cast<uint32_t>(movieStatesOffset4);
        movieStateCursor = movieStatesAt4;
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x1c0);
    }
    while (true)
    {
clearButton1c0:
        carSelectId4 = element<&ShellInfo::carSelectId>(movieStateCursor + 0xa8);
        call.leave(v0, carSelectId4);
        if (wide(carSelectId4) != call.reg64(a2))
        {
            entriesLeft = call.reg(a0) - 0x1;
        }
        else
        {
            storyMovie1State4 = element<&ShellInfo::storyMovie1State>(movieStateCursor);
            call.leave(v0, storyMovie1State4);
            call.write<uint32_t>(movieStateCursor - 0x94, 0);
            if (wide(storyMovie1State4) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(movieStateCursor) = 0;
            }
            entriesLeft = entriesLeft - 0x1;
        }
        call.leave(v1, movieStateCursor + 4);
        if (static_cast<int64_t>(entriesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearButton1c0)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
button1e0:
    {
        const uint64_t bit36Mask = 0x8000ull << 21;
        button1e0Set = call.reg64(v1) & bit36Mask;
    }
    {
        const bool c = button1e0Set == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto bits37;
    }
    {
        const uint64_t movieStatesOffset5 = call.reg64(v0) | 0xa220ull;
        const uint32_t movieStatesAt5 = shellRecord + static_cast<uint32_t>(movieStatesOffset5);
        movieStateCursor = movieStatesAt5;
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x1e0);
    }
    while (true)
    {
clearButton1e0:
        carSelectId5 = element<&ShellInfo::carSelectId>(movieStateCursor + 0xa8);
        call.leave(v0, carSelectId5);
        if (wide(carSelectId5) != call.reg64(a2))
        {
            entriesLeft = call.reg(a0) - 0x1;
        }
        else
        {
            storyMovie1State5 = element<&ShellInfo::storyMovie1State>(movieStateCursor);
            call.leave(v0, storyMovie1State5);
            call.write<uint32_t>(movieStateCursor - 0x94, 0);
            if (wide(storyMovie1State5) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(movieStateCursor) = 0;
            }
            entriesLeft = entriesLeft - 0x1;
        }
        call.leave(v1, movieStateCursor + 4);
        if (static_cast<int64_t>(entriesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearButton1e0)) return;
    }
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
bits37:
    levelIndex = 0;
    goto unpackBit37;
unpackBits37:
    call.leave64(v1, as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord40);
unpackBit37:
    {
        const uint64_t word40Bits37 = call.reg64(v1) >> 37;
        const uint64_t bits37Masked = word40Bits37 & 0x7fffffull;
        const uint32_t shellAt18000B = shellRecord + 0x18000u;
        // type: levelLockedAt ShellInfo 0x18000
        const uint32_t levelBitsShifted = static_cast<uint32_t>(bits37Masked) >> (levelIndex & 31u);
        const uint32_t levelOffset = levelIndex << 2;
        const uint64_t levelLocked = wide(levelBitsShifted) & 0x1ull;
        const uint32_t levelLockedAt = shellAt18000B + levelOffset;
        const uint32_t nextLevel = levelIndex + 1;
        moreLevels = static_cast<int64_t>(wide(nextLevel)) < 23;
        element<&ShellInfo::levelLocked>(levelLockedAt + 0x21cc) = static_cast<uint32_t>(levelLocked);
        call.leave(v0, moreLevels);
        call.leave(v1, levelLockedAt);
        call.leave64(a0, levelLocked);
        call.leave(a1, shellAt18000B);
        levelIndex = nextLevel;
    }
    if (wide(moreLevels) != 0)
    {
        if (call.checkpoint(32, kUnpackBits37)) return;
        goto unpackBits37;
    }
    {
        const uint64_t globalWord03 = as<UiMemCardLoadGlobalDataFrame>(call.sp())->globalWord0;
        const uint64_t word0Shifted = globalWord03 << 30;
        const uint64_t enduranceRaw = static_cast<uint64_t>(static_cast<int64_t>(word0Shifted) >> 32);
        const uint64_t bestLevel = enduranceRaw & 0xffffull;
        fieldAt<&ShellInfo::enduranceBest>(call.reg(a1) + 0x1e3c) = static_cast<uint32_t>(bestLevel);
        call.leave64(v0, bestLevel);
    }
applied:
    if (call.callGuest(8, kReset, kReset2, {argIn64(a0, cardUi.full()), argIn(a1, 1)})) return;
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
    uint32_t moreSpBytes;
    uint32_t moreBytes;
    uint64_t coopWord0NoCar1;
    uint64_t coopWord0NoCar2;
    uint32_t line4Text;
    uint64_t word0Cleared;
    uint32_t spCarNonNegative;
    uint32_t moreCoopBytes;
    uint32_t coopCar2NonNegative;
    uint32_t coopGameAt1b0000;
    uint64_t coopWord8;
    uint32_t game;
    uint32_t playerCar;
    uint32_t playerCar2;
    uint32_t playerCar3;
    uint32_t coopCar1NonNegative;
    uint64_t controls2Mask;
    uint32_t coopGameAt1a8000;
    uint64_t controlsMask;
    uint32_t unlockPrompt;
    uint32_t moreEntries2;
    uint64_t button180Diff;
    uint32_t moreEntries3;
    uint64_t button1c0Diff;
    uint32_t countBelow5;
    uint32_t moreEntries4;
    uint64_t button1e0Diff;
    uint32_t moreEntries5;
    uint64_t button40Diff;
    uint32_t moreEntries;
    uint64_t button160Diff;
    uint32_t stillCounting;
    uint32_t levelBelowBest;
    uint32_t moreLevels;
    uint64_t spWord0NoCar;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSaveGlobalData = 0x18c038, kSpSaveGame = 0x18c740, kCoopSaveGame = 0x18caf8, kTextSize = 0x19f118, kStartInterupt = 0x19f8c8, kDisableInterupt = 0x19f960, kDoStandardAccessChecks = 0x1a39e8, kFontSpritePrintCentered = 0x1c4568, kFontSetCursorAtSubPixel = 0x1c47b8, kMemset = 0x21d0b8, kSprintf = 0x21d6f0, kNamed = 0x19f9d4, kTitleSized = 0x19f9f0, kLineSized = 0x19fa08, kCursorSet = 0x19fa34, kLinePrinted = 0x19fa44, kInterruptStarted = 0x19fa6c, kChecked = 0x19fa78, kGlobalSaved = 0x19fe48, kSpCleared = 0x19fe88, kSpSaved = 0x1a00e4, kCoopCleared = 0x1a0104, kCoopSaved = 0x1a047c, kInterruptDisabled = 0x1a049c, kLine = 0x19f9d8, kFindButton40 = 0x19fad0, kFindButton160 = 0x19fb48, kFindButton180 = 0x19fbc0, kFindButton1c0 = 0x19fc38, kFindButton1e0 = 0x19fcb0, kCopyBytes = 0x19fd58, kPackBits37 = 0x19fde8, kSpBytes = 0x1a00a8, kCoopBytes = 0x1a02d0
    };
    const RegVar byteIndex{call, t0}; // t0, role 21
    const RegVar levelBit{call, t0}; // t0, role 23
    const RegVar ammoIndex{call, t1}; // t1, role 25
    const RegVar shellRecord{call, t4}; // t4, role 16
    const RegVar currentEndurance{call, t5}; // t5, role 16
    const RegVar coopGame{call, t5}; // t5, role 22
    const RegVar gameRecord{call, t7}; // t7, role 22
    const RegVar accessStatus{call, v0}; // v0, role 21
    const RegVar saveResult{call, v0}; // v0, role 55
    const RegVar curGameMode{call, v1}; // v1, role 33
    const RegVar button40IdAt{call, a1}; // a1, role 19
    const RegVar levelLockedCursor{call, a1}; // a1, role 27
    const RegVar button160IdAt{call, a2}; // a2, role 18
    const RegVar button180IdAt{call, a2}; // a2, role 20
    const RegVar button1c0IdAt{call, a2}; // a2, role 22
    const RegVar button1e0IdAt{call, a3}; // a3, role 22
    const RegVar byteWordCursor{call, a3}; // a3, role 24
    const RegVar lineIndex{call, s0}; // s0, role 1,2
    const RegVar movie3MaskAddr{call, s0}; // s0, role 3
    const RegVar shellUpperOffset{call, s0}; // s0, role 4
    const RegVar player2Ammo{call, s0}; // s0, role 5
    const RegVar lineText{call, s1}; // s1, role 1,2
    const RegVar globalData{call, s1}; // s1, role 3
    const RegVar singleGameBuffer{call, s1}; // s1, role 4
    const RegVar player1Ammo{call, s1}; // s1, role 5
    const RegVar memCardUi{call, s2}; // s2, role 1
    const RegVar coopGameBuffer{call, s3}; // s3, role 1
    const RegVar shellBase{call, t6}; // t6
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
            const uint64_t selfArg = call.reg64(a0);
            const uint64_t selfKept = selfArg;
            self = static_cast<uint32_t>(selfKept);
            call.leave(v0, 0x4f0000);
            call.leave(a2, 0x4f0fa8u);
            lineIndex = 0;
            memCardUi.setFull(selfKept);
        }
    }
    {
        const uint64_t linesDword0High = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t linesDword0 = tmb::decomp::lifted::ldr(call, call.reg(a2), linesDword0High);
        const uint64_t linesDword1High = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t linesDword1 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), linesDword1High);
        line4Text = call.read<uint32_t>(call.reg(a2) + 0x10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSaveGameDataFrame, linesDword0End)), linesDword0);
        tmb::decomp::lifted::sdr(call, call.sp(), linesDword0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(UiMemCardSaveGameDataFrame, linesDword1End)), linesDword1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(UiMemCardSaveGameDataFrame, line2Text)), linesDword1);
        call.leave64(v1, linesDword0);
    }
    {
        as<UiMemCardSaveGameDataFrame>(call.sp())->line4Text = line4Text;
        as<UiMemCard>(self)->promptText = 0;
        as<UiMemCard>(self)->backPressed = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        const uint32_t slotNameAt = self + 0x148;
        const uint32_t line2Text2 = as<UiMemCardSaveGameDataFrame>(call.sp())->line2Text;
        if (call.callGuest(8, kSprintf, kNamed, {argIn(a0, line2Text2), argIn(a1, 0x4fb460u), argIn(a2, slotNameAt)})) return;
    }
named:
    lineText.setFull(call.reg64(sp));
    while (true)
    {
line:
        call.move(a0, s2);
        if (lineIndex.full() == 0)
        {
            if (call.callGuest(8, kTextSize, kTitleSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 0)})) return;
        titleSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        else
        {
            if (call.callGuest(8, kTextSize, kLineSized, {argIn(a1, 1), argIn(a2, 0), argIn(a3, 1)})) return;
        lineSized:
            call.leave(v0, as<UiMemCard>(self)->lineHeight);
        }
        call.leave(a0, 0);
        textX = as<UiMemCard>(self)->textX;
        call.leave(a1, textX);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), lineIndex));
        {
            const uint32_t textY = as<UiMemCard>(self)->textY;
            const uint32_t textXShifted = textX << 4;
            const uint32_t nextLine = lineIndex + 1;
            const uint64_t penX = wide(textXShifted) | 0x1ull;
            const uint32_t lineY = textY + call.reg(v0);
            const uint32_t penY = lineY << 4;
            call.leave64(a1, penX);
            call.leave(a2, penY);
            lineIndex = nextLine;
        }
        if (call.callGuest(8, kFontSetCursorAtSubPixel, kCursorSet)) return;
    cursorSet:
        call.leave(a1, call.read<uint32_t>(lineText));
        call.leave(a0, 0);
        lineText = lineText + 4;
        if (call.callGuest(8, kFontSpritePrintCentered, kLinePrinted)) return;
    linePrinted:
        call.leave(v0, static_cast<int64_t>(lineIndex.full()) < 5);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kLine)) return;
    }
    {
        const uint32_t stepCounter = as<UiMemCard>(self)->stepCounter;
        const uint32_t stepCounter3 = stepCounter + 1;
        stillCounting = static_cast<int64_t>(wide(stepCounter3)) < 5;
        as<UiMemCard>(self)->stepCounter = stepCounter3;
        call.leave(v0, stepCounter3);
        call.leave(v1, stillCounting);
    }
    if (wide(stillCounting) != 0)
        goto returnZero;
    if (call.callGuest(8, kStartInterupt, kInterruptStarted, {argIn64(a0, memCardUi.full())})) return;
interruptStarted:
    if (call.callGuest(8, kDoStandardAccessChecks, kChecked, {argIn64(a0, memCardUi.full()), argIn(a1, 0)})) return;
checked:
    {
        const bool c = accessStatus.full() == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    {
        const uint32_t stepCounter2 = as<UiMemCard>(self)->stepCounter;
        countBelow5 = static_cast<int64_t>(wide(stepCounter2)) < 5;
    }
    {
        const bool c = wide(countBelow5) != 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    {
        const uint32_t shell = sdata->shell;
        as<UiMemCard>(self)->stepCounter = 0xffffffffu;
        const uint32_t enduranceLevel = as<UiMemCard>(self)->enduranceLevel;
        const uint64_t globalWord40 = as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40;
        const uint64_t globalWord02 = as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord0;
        const uint32_t carSelectIds = shell + 0x1a2c8u;
        const uint32_t movie1MaskAt = call.sp() + offsetof(UiMemCardSaveGameDataFrame, storyMovie1Mask);
        const uint32_t movie2MaskAt = call.sp() + offsetof(UiMemCardSaveGameDataFrame, storyMovie2Mask);
        const uint32_t movie3MaskAt = call.sp() + offsetof(UiMemCardSaveGameDataFrame, storyMovie3Mask);
        const uint32_t globalDataAt = call.sp() + offsetof(UiMemCardSaveGameDataFrame, globalWord0);
        call.leave(v1, 0);
        call.leave(a0, 0);
        button40IdAt = carSelectIds;
        call.leave64(t0, globalWord40);
        call.leave64(t1, globalWord02);
        call.leave(t2, movie1MaskAt);
        shellRecord = shell;
        currentEndurance = enduranceLevel;
        shellBase = shell;
        call.leave(t7, movie2MaskAt);
        movie3MaskAddr = movie3MaskAt;
        globalData = globalDataAt;
    }
    while (true)
    {
findButton40:
        {
            const uint32_t carSelectId = element<&ShellInfo::carSelectId>(button40IdAt);
            const uint32_t nextSelectId = button40IdAt + 4;
            button40Diff = wide(carSelectId) ^ 0x40ull;
            call.leave64(v0, button40Diff);
            call.leave(a1, nextSelectId);
        }
        if (button40Diff == 0)
            call.leave64(a0, call.reg64(v1));
        {
            const uint32_t nextEntry = call.reg(v1) + 1;
            moreEntries = static_cast<int64_t>(wide(nextEntry)) < 16;
            call.leave(v0, moreEntries);
            call.leave(v1, nextEntry);
        }
        if (wide(moreEntries) == 0)
            break;
        if (call.checkpoint(32, kFindButton40)) return;
    }
    {
        const uint32_t entryOffset = call.reg(a0) << 2;
        const uint64_t button40MaskStep1 = 0xfffffffffffffffeull << 16;
        const uint64_t button40MaskStep2 = button40MaskStep1 | 0xffffull;
        const uint64_t button40MaskStep3 = button40MaskStep2 << 16;
        const uint64_t button40Mask = button40MaskStep3 | 0xffffull;
        const uint32_t carLockedBase = shellRecord + 0x1a18cu;
        // type: carLockedAt ShellInfo 0x1a18c
        const uint64_t word40Clear32 = call.reg64(t0) & button40Mask;
        const uint32_t carLockedAt = carLockedBase + entryOffset;
        const uint32_t carLocked = element<&ShellInfo::carLocked>(carLockedAt);
        const uint32_t carSelectIds2 = shellBase + 0x1a2c8u;
        const uint32_t carLockedBelow1 = wide(carLocked) < 0x1ull;
        const uint64_t lockedBit32 = wide(carLockedBelow1) << 32;
        const uint64_t globalWord406 = word40Clear32 | lockedBit32;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord406;
        call.leave(v1, 0);
        call.leave64(a0, lockedBit32);
        call.leave64(a1, globalWord406);
        button160IdAt = carSelectIds2;
        call.leave(a3, 0);
        call.leave64(t0, globalWord406);
    }
    while (true)
    {
findButton160:
        {
            const uint32_t carSelectId2 = element<&ShellInfo::carSelectId>(button160IdAt);
            const uint32_t nextSelectId2 = button160IdAt + 4;
            button160Diff = wide(carSelectId2) ^ 0x160ull;
            call.leave64(v0, button160Diff);
            call.leave(a2, nextSelectId2);
        }
        if (button160Diff == 0)
            call.leave64(a3, call.reg64(v1));
        {
            const uint32_t nextEntry2 = call.reg(v1) + 1;
            moreEntries2 = static_cast<int64_t>(wide(nextEntry2)) < 16;
            call.leave(v0, moreEntries2);
            call.leave(v1, nextEntry2);
        }
        if (wide(moreEntries2) == 0)
            break;
        if (call.checkpoint(32, kFindButton160)) return;
    }
    {
        const uint32_t entryOffset2 = call.reg(a3) << 2;
        const uint64_t button160MaskStep1 = 0xfffffffffffffffdull << 16;
        const uint64_t button160MaskStep2 = button160MaskStep1 | 0xffffull;
        const uint64_t button160MaskStep3 = button160MaskStep2 << 16;
        const uint64_t button160Mask = button160MaskStep3 | 0xffffull;
        const uint32_t carLockedBase2 = shellBase + 0x1a18cu;
        // type: carLockedAt2 ShellInfo 0x1a18c
        const uint64_t word40Clear33 = call.reg64(t0) & button160Mask;
        const uint32_t carLockedAt2 = carLockedBase2 + entryOffset2;
        const uint32_t carLocked2 = element<&ShellInfo::carLocked>(carLockedAt2);
        const uint32_t carSelectIds3 = shellBase + 0x1a2c8u;
        const uint32_t carLocked2Below1 = wide(carLocked2) < 0x1ull;
        const uint64_t lockedBit33 = wide(carLocked2Below1) << 33;
        const uint64_t globalWord407 = word40Clear33 | lockedBit33;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord407;
        call.leave(v1, 0);
        call.leave64(a0, lockedBit33);
        call.leave64(a1, globalWord407);
        button180IdAt = carSelectIds3;
        call.leave(a3, 0);
        call.leave64(t0, globalWord407);
    }
    while (true)
    {
findButton180:
        {
            const uint32_t carSelectId3 = element<&ShellInfo::carSelectId>(button180IdAt);
            const uint32_t nextSelectId3 = button180IdAt + 4;
            button180Diff = wide(carSelectId3) ^ 0x180ull;
            call.leave64(v0, button180Diff);
            call.leave(a2, nextSelectId3);
        }
        if (button180Diff == 0)
            call.leave64(a3, call.reg64(v1));
        {
            const uint32_t nextEntry3 = call.reg(v1) + 1;
            moreEntries3 = static_cast<int64_t>(wide(nextEntry3)) < 16;
            call.leave(v0, moreEntries3);
            call.leave(v1, nextEntry3);
        }
        if (wide(moreEntries3) == 0)
            break;
        if (call.checkpoint(32, kFindButton180)) return;
    }
    {
        const uint32_t entryOffset3 = call.reg(a3) << 2;
        const uint64_t button180MaskStep1 = 0xfffffffffffffffbull << 16;
        const uint64_t button180MaskStep2 = button180MaskStep1 | 0xffffull;
        const uint64_t button180MaskStep3 = button180MaskStep2 << 16;
        const uint64_t button180Mask = button180MaskStep3 | 0xffffull;
        const uint32_t carLockedBase3 = shellBase + 0x1a18cu;
        // type: carLockedAt3 ShellInfo 0x1a18c
        const uint64_t word40Clear34 = call.reg64(t0) & button180Mask;
        const uint32_t carLockedAt3 = carLockedBase3 + entryOffset3;
        const uint32_t carLocked3 = element<&ShellInfo::carLocked>(carLockedAt3);
        const uint32_t carSelectIds4 = shellBase + 0x1a2c8u;
        const uint32_t carLocked3Below1 = wide(carLocked3) < 0x1ull;
        const uint64_t lockedBit34 = wide(carLocked3Below1) << 34;
        const uint64_t globalWord408 = word40Clear34 | lockedBit34;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord408;
        call.leave(v1, 0);
        call.leave64(a0, lockedBit34);
        call.leave64(a1, globalWord408);
        button1c0IdAt = carSelectIds4;
        call.leave(a3, 0);
        call.leave64(t0, globalWord408);
    }
    while (true)
    {
findButton1c0:
        {
            const uint32_t carSelectId4 = element<&ShellInfo::carSelectId>(button1c0IdAt);
            const uint32_t nextSelectId4 = button1c0IdAt + 4;
            button1c0Diff = wide(carSelectId4) ^ 0x1c0ull;
            call.leave64(v0, button1c0Diff);
            call.leave(a2, nextSelectId4);
        }
        if (button1c0Diff == 0)
            call.leave64(a3, call.reg64(v1));
        {
            const uint32_t nextEntry4 = call.reg(v1) + 1;
            moreEntries4 = static_cast<int64_t>(wide(nextEntry4)) < 16;
            call.leave(v0, moreEntries4);
            call.leave(v1, nextEntry4);
        }
        if (wide(moreEntries4) == 0)
            break;
        if (call.checkpoint(32, kFindButton1c0)) return;
    }
    {
        const uint32_t entryOffset4 = call.reg(a3) << 2;
        const uint64_t button1c0MaskStep1 = 0xfffffffffffffff7ull << 16;
        const uint64_t button1c0MaskStep2 = button1c0MaskStep1 | 0xffffull;
        const uint64_t button1c0MaskStep3 = button1c0MaskStep2 << 16;
        const uint64_t button1c0Mask = button1c0MaskStep3 | 0xffffull;
        const uint32_t carLockedBase4 = shellBase + 0x1a18cu;
        // type: carLockedAt4 ShellInfo 0x1a18c
        const uint64_t word40Clear35 = call.reg64(t0) & button1c0Mask;
        const uint32_t carLockedAt4 = carLockedBase4 + entryOffset4;
        const uint32_t carLocked4 = element<&ShellInfo::carLocked>(carLockedAt4);
        const uint32_t carSelectIds5 = shellBase + 0x1a2c8u;
        const uint32_t carLocked4Below1 = wide(carLocked4) < 0x1ull;
        const uint64_t lockedBit35 = wide(carLocked4Below1) << 35;
        const uint64_t globalWord409 = word40Clear35 | lockedBit35;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord409;
        call.leave(v1, 0);
        call.leave64(a0, lockedBit35);
        call.leave64(a1, globalWord409);
        call.leave(a2, 0);
        button1e0IdAt = carSelectIds5;
        call.leave64(t0, globalWord409);
    }
    while (true)
    {
findButton1e0:
        {
            const uint32_t carSelectId5 = element<&ShellInfo::carSelectId>(button1e0IdAt);
            const uint32_t nextSelectId5 = button1e0IdAt + 4;
            button1e0Diff = wide(carSelectId5) ^ 0x1e0ull;
            call.leave64(v0, button1e0Diff);
            call.leave(a3, nextSelectId5);
        }
        if (button1e0Diff == 0)
            call.leave64(v1, call.reg64(a2));
        {
            const uint32_t nextEntry5 = call.reg(a2) + 1;
            moreEntries5 = static_cast<int64_t>(wide(nextEntry5)) < 16;
            call.leave(v0, moreEntries5);
            call.leave(a2, nextEntry5);
        }
        if (wide(moreEntries5) == 0)
            break;
        if (call.checkpoint(32, kFindButton1e0)) return;
    }
    {
        const uint32_t entryOffset5 = call.reg(v1) << 2;
        const uint64_t button1e0MaskStep1 = 0xffffffffffffffefull << 16;
        const uint64_t button1e0MaskStep2 = button1e0MaskStep1 | 0xffffull;
        const uint64_t button1e0MaskStep3 = button1e0MaskStep2 << 16;
        const uint64_t button1e0Mask = button1e0MaskStep3 | 0xffffull;
        const uint32_t shellAt18000 = shellBase + 0x18000u;
        // type: carLockedAt5 ShellInfo 0x18000
        const uint64_t word40Clear36 = call.reg64(t0) & button1e0Mask;
        const uint32_t carLockedAt5 = shellAt18000 + entryOffset5;
        const uint32_t shellAt18000B = shellRecord + 0x18000u;
        const uint32_t carLocked5 = element<&ShellInfo::carLocked>(carLockedAt5 + 0x218c);
        word0Cleared = call.reg64(t1) & 0xfffffffffffc0003ull;
        const uint32_t carLocked5Below1 = wide(carLocked5) < 0x1ull;
        const uint64_t lockedBit36 = wide(carLocked5Below1) << 36;
        const uint32_t byteWordsAt = shellRecord + 0x1a290u;
        const uint64_t globalWord404 = word40Clear36 | lockedBit36;
        const uint64_t movie1MaskKept = call.reg64(t2);
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord404;
        const uint64_t movie2MaskKept = call.reg64(t7);
        const uint64_t movie3MaskKept = movie3MaskAddr.full();
        const uint32_t enduranceBest = fieldAt<&ShellInfo::enduranceBest>(shellAt18000B + 0x1e3c);
        levelBelowBest = static_cast<int64_t>(currentEndurance.full()) < static_cast<int64_t>(wide(enduranceBest));
        call.leave(v0, enduranceBest);
        call.leave(v1, levelBelowBest);
        call.leave64(a0, globalWord404);
        call.leave(a1, shellAt18000B);
        call.leave64(a2, word0Cleared);
        byteWordCursor = byteWordsAt;
        byteIndex = 0;
        call.leave64(t1, movie3MaskKept);
        call.leave64(t2, movie2MaskKept);
        call.leave64(t3, movie1MaskKept);
    }
    if (wide(levelBelowBest) == 0)
        call.leave64(v0, currentEndurance.full());
    {
        const uint64_t enduranceBits = call.reg64(v0) & 0xffffull;
        const uint64_t enduranceShifted = enduranceBits << 2;
        const uint64_t globalWord03 = word0Cleared | enduranceShifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord0 = globalWord03;
    }
    while (true)
    {
copyBytes:
        {
            const uint32_t firstByte = call.read<uint8_t>((byteWordCursor - 0x70));
            const uint32_t movie1ByteAt = call.reg(t3) + byteIndex;
            const uint32_t movie2ByteAt = call.reg(t2) + byteIndex;
            const uint32_t movie3ByteAt = call.reg(t1) + byteIndex;
            call.write<uint8_t>(movie1ByteAt, firstByte);
            const uint32_t nextByte = byteIndex + 1;
            moreBytes = static_cast<int64_t>(wide(nextByte)) < 14;
            const uint32_t secondByte = call.read<uint8_t>((byteWordCursor - 0x38));
            call.write<uint8_t>(movie2ByteAt, secondByte);
            const uint32_t thirdByte = call.read<uint8_t>(byteWordCursor);
            const uint32_t nextByteWords = byteWordCursor + 4;
            call.write<uint8_t>(movie3ByteAt, thirdByte);
            call.leave(v0, secondByte);
            call.leave(v1, thirdByte);
            call.leave(a0, movie2ByteAt);
            call.leave(a1, moreBytes);
            call.leave(a2, movie3ByteAt);
            call.leave(a3, nextByteWords);
            call.leave(t0, nextByte);
        }
        if (wide(moreBytes) == 0)
            break;
        if (call.checkpoint(32, kCopyBytes)) return;
    }
    {
        const uint64_t globalWord402 = as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40;
        const uint64_t bits37MaskStep1 = 0xfffffffff000001full << 16;
        const uint64_t bits37MaskStep2 = bits37MaskStep1 | 0xffffull;
        const uint64_t bits37MaskStep3 = bits37MaskStep2 << 16;
        const uint64_t bits37Mask = bits37MaskStep3 | 0xffffull;
        const uint64_t globalWord4010 = globalWord402 & bits37Mask;
        as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord4010;
        const uint32_t levelLockedAt = shellRecord + 0x1a1ccu;
        const uint64_t bits37MaskB1 = 0xfffffffff000001full << 16;
        const uint64_t bits37MaskB2 = bits37MaskB1 | 0xffffull;
        const uint64_t bits37MaskB3 = bits37MaskB2 << 16;
        const uint64_t bits37MaskB = bits37MaskB3 | 0xffffull;
        levelLockedCursor = levelLockedAt;
        call.leave64(a2, 0x7fffffull);
        call.leave64(a3, bits37MaskB);
        levelBit = 0;
        call.leave64(t1, 0x7fffffull);
    }
    while (true)
    {
packBits37:
        {
            const uint64_t globalWord403 = as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40;
            const uint32_t levelLocked = element<&ShellInfo::levelLocked>(levelLockedCursor);
            const uint64_t oldBits37 = globalWord403 >> 37;
            const uint32_t nextLevelAt = levelLockedCursor + 4;
            const uint32_t levelShifted = levelLocked << (levelBit & 31u);
            const uint64_t oldBits37Masked = oldBits37 & call.reg64(a2);
            const uint64_t newBits37 = oldBits37Masked | wide(levelShifted);
            const uint64_t word40Clear37 = globalWord403 & call.reg64(a3);
            const uint64_t newBits37High = newBits37 << 32;
            const uint32_t nextLevel = levelBit + 1;
            const uint64_t newBits37Low = newBits37High >> 32;
            moreLevels = static_cast<int64_t>(wide(nextLevel)) < 23;
            const uint64_t newBits37Masked = newBits37Low & call.reg64(t1);
            const uint64_t bits37Placed = newBits37Masked << 37;
            const uint64_t globalWord405 = word40Clear37 | bits37Placed;
            as<UiMemCardSaveGameDataFrame>(call.sp())->globalWord40 = globalWord405;
            call.leave64(v0, bits37Placed);
            call.leave(v1, moreLevels);
            call.leave64(a0, globalWord405);
            call.leave(a1, nextLevelAt);
            call.leave(t0, nextLevel);
        }
        if (wide(moreLevels) == 0)
            break;
        if (call.checkpoint(32, kPackBits37)) return;
    }
    {
        const uint64_t data = globalData.full();
        const uint32_t memCard = shellRecord + 0x19e48u;
        if (call.callGuest(8, kSaveGlobalData, kGlobalSaved, {argIn(a0, memCard), argIn64(a1, data), argIn(a2, 0), argIn(a3, 1)})) return;
    }
globalSaved:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t shellAt18000C = shell2 + 0x18000u;
        fieldAt<&ShellInfo::unlockPending>(shellAt18000C + 0x2188) = 0;
        unlockPrompt = as<UiMemCard>(self)->unlockPrompt;
        call.leave(v1, shellAt18000C);
        shellUpperOffset.setFull(0x18000ull);
    }
    {
        const bool c = wide(unlockPrompt) != 0;
        call.leave(v0, 1);
        if (c)
            goto saveDone;
    }
    curGameMode = fieldAt<&ShellInfo::gameMode>(call.reg(v1) + 0x235c);
    {
        const bool c = curGameMode.full() != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto notSp;
    }
    singleGameBuffer = call.sp() + offsetof(UiMemCardSaveGameDataFrame, spWord0);
    if (call.callGuest(8, kMemset, kSpCleared, {argIn(a1, 0), argIn64(a0, singleGameBuffer.full()), argIn(a2, 0x14)})) return;
spCleared:
    interruptState = as<UiMemCard>(self)->interruptState;
    call.leave(v1, interruptState);
    shellBase = sdata->shell;
    if (wide(interruptState) == 0)
    {
        {
            const uint64_t spWord02 = as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0;
            const uint64_t spWord0NoLevel = spWord02 & 0xffffffffffff07ffull;
            const uint64_t spWord06 = spWord0NoLevel | 0x7000ull;
            as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord06;
            call.leave64(v0, spWord06);
            call.leave64(v1, 0xffffffffffff07ffull);
            call.leave(a0, 0x7000);
        }
    }
    else
    {
        const uint64_t spWord03 = as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0;
        const uint32_t shellAt18000D = shellBase + shellUpperOffset;
        const uint64_t level = fieldAt<&ShellInfo::level>(shellAt18000D + 0x2354);
        const uint64_t spWord0NoLevel2 = spWord03 & 0xffffffffffff07ffull;
        const uint64_t levelBits = level & 0x1full;
        const uint64_t levelBitsShifted = levelBits << 11;
        const uint64_t spWord05 = spWord0NoLevel2 | levelBitsShifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord05;
    }
    {
        const uint64_t spWord04 = as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0;
        const uint32_t shellAt18000E = shellBase + 0x18000u;
        // type: shellAt18000E ShellInfo 0x18000
        playerCar = element<&ShellInfo::playerCar>(shellAt18000E + 0x1da4);
        spWord0NoCar = spWord04 & 0xfffffffffffff800ull;
        game = sdata->game;
        spCarNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(playerCar));
        const uint32_t playerCarPlus31 = playerCar + 0x1f;
        call.leave(v0, playerCarPlus31);
        call.leave64(v1, spWord0NoCar);
        call.leave(a0, playerCar);
        call.leave(a1, 0xfffff800u);
        call.leave(a2, spCarNonNegative);
        call.leave(a3, 0x1a0000);
        call.leave(t0, game);
    }
    if (wide(spCarNonNegative) != 0)
        call.leave64(v0, wide(playerCar));
    {
        const uint32_t carDiv32 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5);
        const uint32_t spGameAt1a8000 = game + 0x1a8000u;
        // type: spGameAt1a8000 TheGame 0x1a8000
        const uint64_t carBits = wide(carDiv32) & 0x7ffull;
        const uint64_t spWord07 = spWord0NoCar | carBits;
        const uint64_t bits30MaskStep1 = 0xffffffffffffffffull << 16;
        const uint64_t bits30MaskStep2 = bits30MaskStep1 | 0x3fffull;
        const uint64_t bits30MaskStep3 = bits30MaskStep2 << 16;
        const uint64_t bits30Mask = bits30MaskStep3 | 0xffffull;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord07;
        const uint64_t spWord0NoDifficulty = spWord07 & 0xfffffffffffcffffull;
        const uint32_t spGameAt1b0000 = game + 0x1b0000u;
        // type: spGameAt1b0000 TheGame 0x1b0000
        const uint64_t difficulty = fieldAt<&TheGame::difficulty>(spGameAt1a8000 + 0x6654);
        const uint64_t flag1MaskStep1 = 0xfffffffffffffffeull << 16;
        const uint64_t flag1MaskStep2 = flag1MaskStep1 | 0xffffull;
        const uint64_t flag1MaskStep3 = flag1MaskStep2 << 16;
        const uint64_t flag1Mask = flag1MaskStep3 | 0xffffull;
        const uint64_t flag3MaskStep1 = 0xfffffffffffffffdull << 16;
        const uint64_t flag3MaskStep2 = flag3MaskStep1 | 0xffffull;
        const uint64_t flag3MaskStep3 = flag3MaskStep2 << 16;
        const uint64_t flag3Mask = flag3MaskStep3 | 0xffffull;
        const uint64_t flag4MaskStep1 = 0xfffffffffffffffbull << 16;
        const uint64_t flag4MaskStep2 = flag4MaskStep1 | 0xffffull;
        const uint64_t flag4MaskStep3 = flag4MaskStep2 << 16;
        const uint64_t flag4Mask = flag4MaskStep3 | 0xffffull;
        const uint64_t difficultyBits = difficulty & 0x3ull;
        const uint64_t flag5MaskStep1 = 0xfffffffffffffff7ull << 16;
        const uint64_t flag5MaskStep2 = flag5MaskStep1 | 0xffffull;
        const uint64_t flag5MaskStep3 = flag5MaskStep2 << 16;
        const uint64_t flag5Mask = flag5MaskStep3 | 0xffffull;
        const uint64_t difficultyShifted = difficultyBits << 16;
        const uint64_t flag6MaskStep1 = 0xffffffffffffffefull << 16;
        const uint64_t flag6MaskStep2 = flag6MaskStep1 | 0xffffull;
        const uint64_t flag6MaskStep3 = flag6MaskStep2 << 16;
        const uint64_t flag6Mask = flag6MaskStep3 | 0xffffull;
        const uint64_t spWord08 = spWord0NoDifficulty | difficultyShifted;
        const uint64_t megaGunsMaskStep1 = 0xffffffffffffffdfull << 16;
        const uint64_t megaGunsMaskStep2 = megaGunsMaskStep1 | 0xffffull;
        const uint64_t megaGunsMaskStep3 = megaGunsMaskStep2 << 16;
        const uint64_t megaGunsMask = megaGunsMaskStep3 | 0xffffull;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord08;
        const uint64_t spWord0NoControls = spWord08 & bits30Mask;
        const uint64_t controls = element<&TheGame::controls>(spGameAt1a8000 + 0x6658);
        const uint32_t spAmmoAt = call.sp() + offsetof(UiMemCardSaveGameDataFrame, spAmmo);
        const uint64_t controlsBits = controls & 0x3ull;
        const uint64_t controlsShifted = controlsBits << 30;
        const uint64_t spWord09 = spWord0NoControls | controlsShifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord09;
        const uint64_t spWord0NoFlag1 = spWord09 & flag1Mask;
        const uint32_t vehicle = element<&TheGame::playerVehicles>(spGameAt1b0000 + 0x28b0);
        // type: vehicle Vehicle
        const uint64_t flags488Byte1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte1));
        const uint64_t flag1Bit = flags488Byte1 & 0x1ull;
        const uint64_t flag1Shifted = flag1Bit << 32;
        const uint64_t spWord010 = spWord0NoFlag1 | flag1Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord010;
        const uint64_t spWord0NoFlag3 = spWord010 & flag3Mask;
        const uint32_t vehicle2 = element<&TheGame::playerVehicles>(spGameAt1b0000 + 0x28b0);
        // type: vehicle2 Vehicle
        const uint64_t flags488Byte3 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle2)->flags488Byte3));
        const uint64_t flag3Bit = flags488Byte3 & 0x1ull;
        const uint64_t flag3Shifted = flag3Bit << 33;
        const uint64_t spWord011 = spWord0NoFlag3 | flag3Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord011;
        const uint64_t spWord0NoFlag4 = spWord011 & flag4Mask;
        const uint32_t vehicle3 = element<&TheGame::playerVehicles>(spGameAt1b0000 + 0x28b0);
        // type: vehicle3 Vehicle
        const uint64_t flags488Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle3)->flags488Byte4));
        const uint64_t flag4Bit = flags488Byte4 & 0x1ull;
        const uint64_t flag4Shifted = flag4Bit << 34;
        const uint64_t spWord012 = spWord0NoFlag4 | flag4Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord012;
        const uint64_t spWord0NoFlag5 = spWord012 & flag5Mask;
        const uint32_t vehicle4 = element<&TheGame::playerVehicles>(spGameAt1b0000 + 0x28b0);
        // type: vehicle4 Vehicle
        const uint64_t flags488Byte5 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle4)->flags488Byte5));
        const uint64_t flag5Bit = flags488Byte5 & 0x1ull;
        const uint64_t flag5Shifted = flag5Bit << 35;
        const uint64_t spWord013 = spWord0NoFlag5 | flag5Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord013;
        const uint64_t spWord0NoFlag6 = spWord013 & flag6Mask;
        const uint32_t vehicle5 = element<&TheGame::playerVehicles>(spGameAt1b0000 + 0x28b0);
        // type: vehicle5 Vehicle
        const uint64_t flags488Byte6 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle5)->flags488Byte6));
        const uint64_t flag6Bit = flags488Byte6 & 0x1ull;
        const uint64_t flag6Shifted = flag6Bit << 36;
        const uint64_t spWord014 = spWord0NoFlag6 | flag6Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord014;
        const uint64_t spWord0NoMegaGuns = spWord014 & megaGunsMask;
        const uint32_t vehicle6 = element<&TheGame::playerVehicles>(spGameAt1b0000 + 0x28b0);
        // type: vehicle6 Vehicle
        const uint64_t megaGunsCheat = as<Vehicle>(vehicle6)->megaGunsCheat;
        const uint64_t megaGunsBit = megaGunsCheat & 0x1ull;
        const uint64_t megaGunsShifted = megaGunsBit << 37;
        const uint64_t spWord015 = spWord0NoMegaGuns | megaGunsShifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->spWord0 = spWord015;
        call.leave(a2, 0);
        call.leave(a3, spAmmoAt);
        call.leave(t0, spGameAt1b0000);
        call.leave64(t1, flag3Mask);
        call.leave64(t2, flag4Mask);
        call.leave64(t3, flag5Mask);
        call.leave64(t4, flag6Mask);
        call.leave64(t5, megaGunsMask);
        call.leave(t7, spGameAt1b0000);
    }
    while (true)
    {
spBytes:
        {
            const uint32_t playerVehicles = element<&TheGame::playerVehicles>(call.reg(t7) + 0x28b0);
            const uint32_t ammoOffset = call.reg(a2) << 2;
            const uint32_t spAmmoByteAt = call.reg(a3) + call.reg(a2);
            const uint32_t ammoWordAt = playerVehicles + ammoOffset;
            const uint32_t nextAmmo = call.reg(a2) + 1;
            const uint32_t ammoByte = call.read<uint8_t>((ammoWordAt + 0x22c4));
            moreSpBytes = static_cast<int64_t>(wide(nextAmmo)) < 9;
            call.write<uint8_t>(spAmmoByteAt, ammoByte);
            call.leave(v0, ammoWordAt);
            call.leave(v1, ammoByte);
            call.leave(a0, moreSpBytes);
            call.leave(a1, spAmmoByteAt);
            call.leave(a2, nextAmmo);
        }
        if (wide(moreSpBytes) == 0)
            break;
        if (call.checkpoint(32, kSpBytes)) return;
    }
    {
        const uint32_t saveSlot = as<UiMemCard>(self)->saveSlot;
        const uint64_t game3 = singleGameBuffer.full();
        const uint32_t memCard2 = shellBase + 0x19e48u;
        if (call.callGuest(8, kSpSaveGame, kSpSaved, {argIn(a0, memCard2), argIn(a1, saveSlot), argIn64(a2, game3)})) return;
    }
spSaved:
    call.leave(v1, 1);
    goto checkSave;
notSp:
    coopGameBuffer = call.sp() + offsetof(UiMemCardSaveGameDataFrame, coopWord0);
    if (call.reg64(v1) != call.reg64(v0))
        goto saveDone;
    if (call.callGuest(8, kMemset, kCoopCleared, {argIn(a1, 0), argIn64(a0, coopGameBuffer.full()), argIn(a2, 0x24)})) return;
coopCleared:
    interruptState2 = as<UiMemCard>(self)->interruptState;
    call.leave(v1, interruptState2);
    shellBase = sdata->shell;
    if (wide(interruptState2) == 0)
    {
        {
            const uint64_t coopWord02 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0;
            const uint64_t coopWord0NoLevel = coopWord02 & 0xffffffffffffffe0ull;
            const uint64_t coopWord011 = coopWord0NoLevel | 0xeull;
            as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord011;
            call.leave64(v0, coopWord011);
            call.leave(v1, 0xffffffe0u);
            call.leave(a0, 0xe);
        }
    }
    else
    {
        const uint64_t coopWord03 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0;
        const uint32_t shellAt18000F = shellBase + shellUpperOffset;
        const uint64_t level2 = fieldAt<&ShellInfo::level>(shellAt18000F + 0x2354);
        const uint64_t coopWord0NoLevel2 = coopWord03 & 0xffffffffffffffe0ull;
        const uint64_t levelBits2 = level2 & 0x1full;
        const uint64_t coopWord012 = coopWord0NoLevel2 | levelBits2;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord012;
    }
    {
        const uint32_t game2 = sdata->game;
        const uint64_t coopWord04 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0;
        coopGameAt1a8000 = game2 + 0x1a8000u;
        const uint64_t difficulty2 = fieldAt<&TheGame::difficulty>(coopGameAt1a8000 + 0x6654);
        const uint64_t coopWord0NoDifficulty = coopWord04 & 0xffffffffffffff9full;
        const uint64_t car1MaskStep1 = 0xffffffffffffffe0ull << 16;
        const uint64_t car1MaskStep2 = car1MaskStep1 | 0xffffull;
        const uint64_t car1MaskStep3 = car1MaskStep2 << 16;
        const uint64_t car1Mask = car1MaskStep3 | 0xffffull;
        const uint64_t difficultyBits2 = difficulty2 & 0x3ull;
        const uint64_t difficultyShifted2 = difficultyBits2 << 5;
        const uint32_t shellAt18000G = shellBase + 0x18000u;
        // type: shellAt18000G ShellInfo 0x18000
        const uint64_t coopWord06 = coopWord0NoDifficulty | difficultyShifted2;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord06;
        const uint64_t controlsMaskStep1 = 0xffffffffffffcfffull << 16;
        const uint64_t controlsMaskStep2 = controlsMaskStep1 | 0xffffull;
        const uint64_t controlsMaskStep3 = controlsMaskStep2 << 16;
        controlsMask = controlsMaskStep3 | 0xffffull;
        coopWord0NoCar1 = coopWord06 & car1Mask;
        playerCar2 = element<&ShellInfo::playerCar>(shellAt18000G + 0x1da4);
        coopGameAt1b0000 = game2 + 0x1b0000u;
        coopWord8 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8;
        coopCar1NonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(playerCar2));
        const uint32_t playerCar2Plus31 = playerCar2 + 0x1f;
        call.leave(v0, playerCar2Plus31);
        call.leave(v1, playerCar2);
        call.leave64(a0, coopWord8);
        call.leave64(a1, coopWord0NoCar1);
        call.leave(a2, 0xfffffffeu);
        call.leave(a3, coopGameAt1b0000);
        call.leave(t0, coopCar1NonNegative);
        call.leave(t1, coopGameAt1a8000);
        call.leave64(t2, controlsMask);
        gameRecord = game2;
    }
    if (wide(coopCar1NonNegative) != 0)
        call.leave64(v0, wide(playerCar2));
    {
        const uint64_t coopWord8NoFlag1 = coopWord8 & 0xfffffffffffffffeull;
        const uint32_t car1Div32 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5);
        const uint64_t car1Bits = wide(car1Div32) & 0x1full;
        const uint64_t car1Shifted = car1Bits << 32;
        const uint64_t coopWord07 = coopWord0NoCar1 | car1Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord07;
        const uint64_t coopGameKept = wide(coopGameAt1b0000);
        const uint64_t coopWord0NoControls = coopWord07 & controlsMask;
        const uint32_t player1AmmoAt = call.sp() + offsetof(UiMemCardSaveGameDataFrame, coopPlayer1Ammo);
        const uint64_t controls2 = element<&TheGame::controls>(coopGameAt1a8000 + 0x6658);
        const uint32_t player2AmmoAt = call.sp() + offsetof(UiMemCardSaveGameDataFrame, coopPlayer2Ammo);
        const uint64_t controlsBits2 = controls2 & 0x3ull;
        const uint64_t controlsShifted2 = controlsBits2 << 44;
        const uint64_t coopWord08 = coopWord0NoControls | controlsShifted2;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord08;
        const uint32_t vehicle7 = element<&TheGame::playerVehicles>(coopGameAt1b0000 + 0x28b0);
        // type: vehicle7 Vehicle
        const uint64_t flags488Byte12 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle7)->flags488Byte1));
        const uint64_t p1Flag1Bit = flags488Byte12 & 0x1ull;
        const uint64_t coopWord83 = coopWord8NoFlag1 | p1Flag1Bit;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord83;
        const uint64_t coopWord8NoFlag3 = coopWord83 & 0xfffffffffffffffdull;
        const uint32_t vehicle8 = element<&TheGame::playerVehicles>(coopGameAt1b0000 + 0x28b0);
        // type: vehicle8 Vehicle
        const uint64_t flags488Byte32 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle8)->flags488Byte3));
        const uint64_t p1Flag3Bit = flags488Byte32 & 0x1ull;
        const uint64_t p1Flag3Shifted = p1Flag3Bit << 1;
        const uint64_t coopWord84 = coopWord8NoFlag3 | p1Flag3Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord84;
        const uint64_t coopWord8NoFlag4 = coopWord84 & 0xfffffffffffffffbull;
        const uint32_t vehicle9 = element<&TheGame::playerVehicles>(coopGameAt1b0000 + 0x28b0);
        // type: vehicle9 Vehicle
        const uint64_t flags488Byte42 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle9)->flags488Byte4));
        const uint64_t p1Flag4Bit = flags488Byte42 & 0x1ull;
        const uint64_t p1Flag4Shifted = p1Flag4Bit << 2;
        const uint64_t coopWord85 = coopWord8NoFlag4 | p1Flag4Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord85;
        const uint64_t coopWord8NoFlag5 = coopWord85 & 0xfffffffffffffff7ull;
        const uint32_t vehicle10 = element<&TheGame::playerVehicles>(coopGameAt1b0000 + 0x28b0);
        // type: vehicle10 Vehicle
        const uint64_t flags488Byte52 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle10)->flags488Byte5));
        const uint64_t p1Flag5Bit = flags488Byte52 & 0x1ull;
        const uint64_t p1Flag5Shifted = p1Flag5Bit << 3;
        const uint64_t coopWord86 = coopWord8NoFlag5 | p1Flag5Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord86;
        const uint64_t coopWord8NoFlag6 = coopWord86 & 0xffffffffffffffefull;
        const uint32_t vehicle11 = element<&TheGame::playerVehicles>(coopGameAt1b0000 + 0x28b0);
        // type: vehicle11 Vehicle
        const uint64_t flags488Byte62 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle11)->flags488Byte6));
        const uint64_t p1Flag6Bit = flags488Byte62 & 0x1ull;
        const uint64_t p1Flag6Shifted = p1Flag6Bit << 4;
        const uint64_t coopWord87 = coopWord8NoFlag6 | p1Flag6Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord87;
        const uint64_t coopWord8NoMegaGuns = coopWord87 & 0xffffffffffffffdfull;
        const uint32_t vehicle12 = element<&TheGame::playerVehicles>(coopGameAt1b0000 + 0x28b0);
        // type: vehicle12 Vehicle
        const uint64_t megaGunsCheat2 = as<Vehicle>(vehicle12)->megaGunsCheat;
        const uint64_t p1MegaGunsBit = megaGunsCheat2 & 0x1ull;
        const uint64_t p1MegaGunsShifted = p1MegaGunsBit << 5;
        const uint64_t coopWord88 = coopWord8NoMegaGuns | p1MegaGunsShifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord88;
        call.leave(t0, 0xfffffffbu);
        ammoIndex = 0;
        call.leave(t2, 0xffffffdfu);
        call.leave(t3, 0xfffffff7u);
        call.leave(t4, 0xffffffefu);
        coopGame.setFull(coopGameKept);
        player2Ammo = player2AmmoAt;
        player1Ammo = player1AmmoAt;
    }
    while (true)
    {
coopBytes:
        {
            const uint32_t playerVehicles2 = element<&TheGame::playerVehicles>(coopGame + 0x28b0);
            const uint32_t ammoOffset2 = ammoIndex << 2;
            const uint32_t p1AmmoByteAt = player1Ammo + ammoIndex;
            const uint32_t p2AmmoByteAt = player2Ammo + ammoIndex;
            const uint32_t p1AmmoWordAt = playerVehicles2 + ammoOffset2;
            const uint32_t nextAmmo2 = ammoIndex + 1;
            const uint32_t p1AmmoByte = call.read<uint8_t>((p1AmmoWordAt + 0x22c4));
            moreCoopBytes = static_cast<int64_t>(wide(nextAmmo2)) < 9;
            call.write<uint8_t>(p1AmmoByteAt, p1AmmoByte);
            const uint32_t playerVehicles3 = element<&TheGame::playerVehicles>(coopGame + 0x28b4);
            const uint32_t p2AmmoWordAt = playerVehicles3 + ammoOffset2;
            const uint32_t p2AmmoByte = call.read<uint8_t>((p2AmmoWordAt + 0x22c4));
            call.write<uint8_t>(p2AmmoByteAt, p2AmmoByte);
            call.leave(v0, p2AmmoWordAt);
            call.leave(v1, p2AmmoByte);
            call.leave(a0, ammoOffset2);
            call.leave(a1, p1AmmoByteAt);
            call.leave(a2, moreCoopBytes);
            call.leave(a3, p2AmmoByteAt);
            call.leave(t1, nextAmmo2);
        }
        if (wide(moreCoopBytes) == 0)
            break;
        if (call.checkpoint(32, kCoopBytes)) return;
    }
    {
        const uint64_t coopWord05 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0;
        const uint32_t shellAt18000H = shellBase + 0x18000u;
        // type: shellAt18000H ShellInfo 0x18000
        const uint64_t car2MaskStep1 = 0xfffffffffff83fffull << 16;
        const uint64_t car2MaskStep2 = car2MaskStep1 | 0xffffull;
        const uint64_t car2MaskStep3 = car2MaskStep2 << 16;
        const uint64_t car2Mask = car2MaskStep3 | 0xffffull;
        playerCar3 = element<&ShellInfo::playerCar>(shellAt18000H + 0x1da8);
        coopWord0NoCar2 = coopWord05 & car2Mask;
        const uint64_t controls2MaskStep1 = 0xfffffffff3ffffffull << 16;
        const uint64_t controls2MaskStep2 = controls2MaskStep1 | 0xffffull;
        const uint64_t controls2MaskStep3 = controls2MaskStep2 << 16;
        controls2Mask = controls2MaskStep3 | 0xffffull;
        coopCar2NonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(playerCar3));
        const uint32_t playerCar3Plus31 = playerCar3 + 0x1f;
        call.leave(v0, playerCar3Plus31);
        call.leave(v1, playerCar3);
        call.leave64(a0, car2Mask);
        call.leave64(a1, coopWord0NoCar2);
        call.leave(a2, coopCar2NonNegative);
        call.leave(a3, 0x1a0000);
        call.leave64(t1, controls2Mask);
    }
    if (wide(coopCar2NonNegative) != 0)
        call.leave64(v0, wide(playerCar3));
    {
        const uint32_t car2Div32 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5);
        const uint32_t coopGameAt1a8000B = gameRecord + 0x1a8000u;
        const uint64_t car2Bits = wide(car2Div32) & 0x1full;
        const uint64_t car2Shifted = car2Bits << 46;
        const uint32_t coopGameAt1b0000B = gameRecord + 0x1b0000u;
        const uint64_t coopWord09 = coopWord0NoCar2 | car2Shifted;
        const uint64_t coopWord82 = as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord09;
        const uint64_t coopWord0NoControls2 = coopWord09 & controls2Mask;
        const uint64_t coopWord8NoP2Flag1 = coopWord82 & 0xffffffffffffffbfull;
        const uint64_t controls3 = element<&TheGame::controls>(coopGameAt1a8000B + 0x665c);
        const uint64_t controls2Bits = controls3 & 0x3ull;
        const uint64_t controls2Shifted = controls2Bits << 58;
        const uint64_t coopWord010 = coopWord0NoControls2 | controls2Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord0 = coopWord010;
        const uint32_t saveSlot2 = as<UiMemCard>(self)->saveSlot;
        const uint32_t memCard3 = shellBase + 0x19e48u;
        const uint32_t vehicle13 = element<&TheGame::playerVehicles>(coopGameAt1b0000B + 0x28b4);
        const uint64_t game4 = coopGameBuffer.full();
        // type: vehicle13 Vehicle
        const uint64_t flags488Byte13 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle13)->flags488Byte1));
        const uint64_t p2Flag1Bit = flags488Byte13 & 0x1ull;
        const uint64_t p2Flag1Shifted = p2Flag1Bit << 6;
        const uint64_t coopWord89 = coopWord8NoP2Flag1 | p2Flag1Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord89;
        const uint64_t coopWord8NoP2Flag3 = coopWord89 & 0xffffffffffffff7full;
        const uint32_t vehicle14 = element<&TheGame::playerVehicles>(coopGameAt1b0000B + 0x28b4);
        // type: vehicle14 Vehicle
        const uint64_t flags488Byte33 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle14)->flags488Byte3));
        const uint64_t p2Flag3Bit = flags488Byte33 & 0x1ull;
        const uint64_t p2Flag3Shifted = p2Flag3Bit << 7;
        const uint64_t coopWord810 = coopWord8NoP2Flag3 | p2Flag3Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord810;
        const uint64_t coopWord8NoP2Flag4 = coopWord810 & 0xfffffffffffffeffull;
        const uint32_t vehicle15 = element<&TheGame::playerVehicles>(coopGameAt1b0000B + 0x28b4);
        // type: vehicle15 Vehicle
        const uint64_t flags488Byte43 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle15)->flags488Byte4));
        const uint64_t p2Flag4Bit = flags488Byte43 & 0x1ull;
        const uint64_t p2Flag4Shifted = p2Flag4Bit << 8;
        const uint64_t coopWord811 = coopWord8NoP2Flag4 | p2Flag4Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord811;
        const uint64_t coopWord8NoP2Flag5 = coopWord811 & 0xfffffffffffffdffull;
        const uint32_t vehicle16 = element<&TheGame::playerVehicles>(coopGameAt1b0000B + 0x28b4);
        // type: vehicle16 Vehicle
        const uint64_t flags488Byte53 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle16)->flags488Byte5));
        const uint64_t p2Flag5Bit = flags488Byte53 & 0x1ull;
        const uint64_t p2Flag5Shifted = p2Flag5Bit << 9;
        const uint64_t coopWord812 = coopWord8NoP2Flag5 | p2Flag5Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord812;
        const uint64_t coopWord8NoP2Flag6 = coopWord812 & 0xfffffffffffffbffull;
        const uint32_t vehicle17 = element<&TheGame::playerVehicles>(coopGameAt1b0000B + 0x28b4);
        // type: vehicle17 Vehicle
        const uint64_t flags488Byte63 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle17)->flags488Byte6));
        const uint64_t p2Flag6Bit = flags488Byte63 & 0x1ull;
        const uint64_t p2Flag6Shifted = p2Flag6Bit << 10;
        const uint64_t coopWord813 = coopWord8NoP2Flag6 | p2Flag6Shifted;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord813;
        const uint64_t coopWord8NoMegaGuns2 = coopWord813 & 0xfffffffffffff7ffull;
        const uint32_t vehicle18 = element<&TheGame::playerVehicles>(coopGameAt1b0000B + 0x28b0);
        // type: vehicle18 Vehicle
        const uint64_t megaGunsCheat3 = as<Vehicle>(vehicle18)->megaGunsCheat;
        const uint64_t megaGunsBit2 = megaGunsCheat3 & 0x1ull;
        const uint64_t megaGunsShifted2 = megaGunsBit2 << 11;
        const uint64_t coopWord814 = coopWord8NoMegaGuns2 | megaGunsShifted2;
        as<UiMemCardSaveGameDataFrame>(call.sp())->coopWord8 = coopWord814;
        call.leave64(v0, megaGunsShifted2);
        call.leave64(v1, coopWord814);
        call.leave(a0, memCard3);
        call.leave(a1, saveSlot2);
        call.leave64(a2, game4);
        call.leave(a3, vehicle18);
        call.leave(t0, coopGameAt1b0000B);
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
        const bool c = saveResult.full() == call.reg64(v1);
        call.leave(v1, 2);
        if (!c)
        {
            call.leave(v0, 0);
            as<UiMemCard>(self)->state = 2u;
            goto done;
        }
    }
saveDone:
    if (call.callGuest(8, kDisableInterupt, kInterruptDisabled, {argIn64(a0, memCardUi.full())})) return;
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
    const RegVar boxCenterY{call, v1}; // v1, role 8
    const RegVar packetBase{call, s0}; // s0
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
        const uint64_t gifTagHigh = 0x30234000ull << 32;
        const uint64_t gifTag = gifTagHigh | 0x8001ull;
        const uint32_t spriteRegs = kSpriteRegs;
        call.write<uint64_t>(sym::packetBuf_962.address + 0x10, gifTag);
        call.write<uint64_t>(sym::packetBuf_962.address + 0x18, wide(spriteRegs));
        call.leave(v0, spriteRegs);
        call.leave64(v1, gifTag);
        packetBase = sym::packetBuf_962.address;
        call.leave(s1, 0x500000);
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotView2)) return;
gotView2:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, call.reg64(v0)), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    call.leave(v0, as<FinishShellLoopFrame>(call.sp())->viewWidth);
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a1, as<FinishShellLoopFrame>(call.sp())->centerX);
    call.leave(a0, 0x70000000);
    tmb::decomp::lifted::st128(call, (packetBase + 0x30), &call.ctx->r[v1]);
    {
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
        const uint32_t centerY = as<FinishShellLoopFrame>(call.sp())->centerY;
        const uint32_t leftX = call.reg(a1) - halfWidth;
        call.leave(v0, halfWidth);
        call.leave(v1, centerY);
        call.leave(a1, leftX);
    }
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a2, call.reg(a1) + kWidth);
    tmb::decomp::lifted::st128(call, (packetBase + 0x40), &call.ctx->r[v0]);
    {
        const uint32_t bottomY = boxCenterY + kHalfHeight;
        const uint64_t endTag = call.reg64(a0) | 0x4ull;
        const uint32_t leftXSub = call.reg(a1) << 4;
        call.write<uint32_t>(call.reg(s1) - 0x1b70, static_cast<uint32_t>(endTag)); // packetBuf_962: kEndTag
        const uint32_t topY = boxCenterY - kHalfHeight;
        call.write<uint32_t>(packetBase + 0x30, leftXSub);
        const uint32_t rightXSub = call.reg(a2) << 4;
        const uint32_t topYSub = topY << 4;
        const uint32_t bottomYSub = bottomY << 4;
        const uint32_t alpha = kAlpha;
        call.write<uint32_t>(packetBase + 0x34, topYSub);
        call.write<uint32_t>(packetBase + 0x2c, alpha);
        call.write<uint32_t>(packetBase + 0x40, rightXSub);
        call.write<uint32_t>(packetBase + 0x44, bottomYSub);
        call.write<uint32_t>(packetBase + 0x20, 0);
        call.write<uint32_t>(packetBase + 0x24, 0);
        call.write<uint32_t>(packetBase + 0x28, 0);
        call.write<uint32_t>(packetBase + 0x38, 0);
        call.write<uint32_t>(packetBase + 0x48, 0);
        call.leave(v0, alpha);
        call.leave(v1, topYSub);
        if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0), argIn(a2, rightXSub), argIn(a3, bottomYSub)})) return;
    }
synced:
    if (call.callGuest(8, kFlushCache, kSend, {argIn(a0, 0)})) return;
send:
    {
        const uint64_t d2QwcAddress = 0x1000a020ull; // kD2Qwc
        const uint64_t d2TadrAddress = 0x1000a030ull; // kD2Tadr
        call.leave64(v0, d2QwcAddress);
        call.leave64(v1, d2TadrAddress);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x19f88c))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, 0);
    call.leave(a0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x19f894))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Tadr, packetBase);
    call.leave64(a0, call.reg64(a0) | 0xe010ull); // kDStat
    call.leave(v1, kGifStatClear);
    call.leave(v0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x19f8a4))
        tmb::decomp::lifted::st<uint32_t>(call, kDStat, call.reg(v1));
    call.leave64(v0, call.reg64(v0) | 0xa000ull); // kD2Chcr
    call.leave(v1, kChainStart);
    call.leave64(ra, as<FinishShellLoopFrame>(call.sp())->savedra);
    call.leave64(s1, as<FinishShellLoopFrame>(call.sp())->saveds1);
    packetBase.setFull(as<FinishShellLoopFrame>(call.sp())->saveds0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x19f8bc))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Chcr, call.reg(v1));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x19f790, 0x19f7c8u, 0x19f7d8u, 0x19f7e0u, 0x19f7f0u, 0x19f874u, 0x19f87cu);
TMB_PORT_ORIGINAL(0x19f790);
TMB_WAITS(0x19f790);
