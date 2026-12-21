// TMB decompilation: tmmemcard. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/TwistedMemoryCard.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::TwistedMemoryCard;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/TmSpMemCardData.h"
#include "records/TmCoopMemCardData.h"
#include "frames/tmmemcard.h"
#include "records/TmGlobalMemCardData.h"
#include "records/McStatus.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::element;
using tmb::decomp::records::TmSpMemCardData;
using tmb::decomp::records::TmCoopMemCardData;
using namespace tmb::decomp::frames;
using tmb::decomp::records::TmGlobalMemCardData;
using tmb::decomp::records::McStatus;

// TwistedMemoryCard derives from MemoryCard (BozoEngine-side library code at 0x1dce68..): its first word is the last
// operation's status (negative on failure), +0x8 the open file's handle (negative when the open failed), +0x6c set
// while the card still wants MemoryCard::initialize (cleared by prep).
namespace
{
    // The routines these call.
    enum : uint32_t
    {
        memo_kMemoryCardCtor = 0x1dce68,   // MemoryCard::MemoryCard(void)
        memo_kInitialize = 0x1dcf30,       // MemoryCard::initialize(char *, char *, char *)
        memo_kGetCardInfo = 0x1dcfe0,      // MemoryCard::getCardInfo(int *)
        memo_kCheckStatus = 0x1de0d0,      // MemoryCard::checkMemoryCardStatus(void)
        memo_kGetListing = 0x1ddbc8,       // MemoryCard::getUserDirectoryListing(char (*)[31], int *)
        memo_kDoesFileExist = 0x1dd928,    // MemoryCard::doesFileExist(char *)
        memo_kMcOpen = 0x1debd8,           // MemoryCard::mcOpen(char *, int, bool)
        memo_kMcRead = 0x1decb8,           // MemoryCard::mcRead(void *, int)
        memo_kMcClose = 0x1deb80,          // MemoryCard::mcClose(void)
        memo_kStrcpy = 0x21dcd0,
        memo_kStrncat = 0x21df20,
        memo_kStrcmp = 0x21db8c,
        memo_kTwistedPrep = 0x18bd20,      // TwistedMemoryCard::prep(void)
        memo_kTwistedDirExists = 0x18bd68, // TwistedMemoryCard::doesTwistedDirectoryExist(_MCStatus &)
    };
    // The strings they use: "/" (between the directory and a file's name), and the three initialize gets.
    constexpr uint32_t memo_kSlash = 0x4fafb0;
    constexpr uint32_t memo_kPathLength = 0x2c; // strncat's limit

    // doesGlobalDataExist's and doesCoopSaveExist's body: prep (its answer stored as the status, this's first word),
    // then getCardInfo(0) (tried twice: false unless one answers 1), then whether the file "<directory>/<name>"
    // exists (the path built at sp). A frame of 0x60: s0 this at 0x30, s1 at 0x40, ra at 0x50.
    struct memo_ExistLabels
    {
        uint32_t prepped, info1, info2, copied, slashed, named, done;
    };
    void memo_fileExists(const Call &call, const memo_ExistLabels &l, uint32_t name)
    {
        enum
        {
            v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
        };
        const uint32_t from = call.from;
        const int stage = from == 0 ? 0 : from == l.prepped ? 1 : from == l.info1 ? 2 : from == l.info2 ? 3
                        : from == l.copied ? 4 : from == l.slashed ? 5 : from == l.named ? 6 : from == l.done ? 7 : -1;
        switch (stage)
        {
        case 0:
            call.open64(0x60, {{s0, 0x30}, {s1, 0x40}, {ra, 0x50}});
            call.move(s0, a0);
            if (call.callGuest(8, memo_kTwistedPrep, l.prepped))
                return;
            [[fallthrough]];
        case 1:
            call.leave(s1, 1);
            as<TwistedMemoryCard>(call.reg(s0))->result = call.reg(v0);
            call.move(a0, s0);
            call.leave(a1, 0);
            if (call.callGuest(8, memo_kGetCardInfo, l.info1))
                return;
            [[fallthrough]];
        case 2:
            call.move(a0, s0);
            if (call.reg64(v0) == call.reg64(s1))
                goto path;
            call.leave(a1, 0);
            if (call.callGuest(8, memo_kGetCardInfo, l.info2))
                return;
            [[fallthrough]];
        case 3:
        {
            const bool ok = call.reg64(v0) == call.reg64(s1);
            call.leave(v0, 0);
            if (!ok)
                break;
        }
        path:
            call.leave(a1, sym::MemoryCard_m_directoryName);
            call.leave(a0, call.sp());
            if (call.callGuest(8, memo_kStrcpy, l.copied))
                return;
            [[fallthrough]];
        case 4:
            call.leave(a0, call.sp());
            call.leave(a1, memo_kSlash);
            call.leave(a2, memo_kPathLength);
            if (call.callGuest(8, memo_kStrncat, l.slashed))
                return;
            [[fallthrough]];
        case 5:
            call.leave(a0, call.sp());
            call.leave(a1, name);
            call.leave(a2, memo_kPathLength);
            if (call.callGuest(8, memo_kStrncat, l.named))
                return;
            [[fallthrough]];
        case 6:
            call.move(a0, s0);
            call.leave(a1, call.sp());
            if (call.callGuest(8, memo_kDoesFileExist, l.done))
                return;
            [[fallthrough]];
        case 7:
            break;
        default:
            return;
        }
        call.close64(0x60, {{ra, 0x50}, {s1, 0x40}, {s0, 0x30}});
    }
}

// TwistedMemoryCard *TwistedMemoryCard::TwistedMemoryCard(void): MemoryCard's constructor, then +0x6c set to 1
// (initialize wanted), +0x70 and +0x74 cleared; returns this. s0 this.
TMB_ROUTINE(0x18bce8, "__17TwistedMemoryCard", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kBuilt = 0x18bcfc;
    const RegVar memoryCard{call, s0}; // s0, role 1
    uint32_t twistedMemoryCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kBuilt)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        memoryCard.setFull(call.reg64(a0));
        twistedMemoryCard = memoryCard;
        if (call.callGuest(8, memo_kMemoryCardCtor, kBuilt))
            return;
    }
    const uint32_t self = twistedMemoryCard;
    call.leave(v1, 1);
    call.move(v0, s0);
    as<TwistedMemoryCard>(self)->initWanted = std::bit_cast<int32_t>(static_cast<uint32_t>(1));
    as<TwistedMemoryCard>(self)->clearedWord70 = 0;
    as<TwistedMemoryCard>(self)->clearedWord74 = 0;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18bce8, 0x18bcfcu);
TMB_WAITS(0x18bce8);

// int TwistedMemoryCard::prep(void): when +0x6c is set, clears it and calls MemoryCard::initialize with the strings
// at 0x4eae30 ("LISTICON.ICO"), 0x4eae40 ("COPYICON.ICO") and 0x4eae50 ("DELICON.ICO"); returns 1. v1 this.
TMB_ROUTINE(0x18bd20, "prep__17TwistedMemoryCard", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, ra = 31
    };
    constexpr uint32_t kInitialized = 0x18bd54;
    if (call.from != kInitialized)
    {
        call.open64(0x10, {{ra, 0}});
        call.move(v1, a0);
        const uint32_t self = call.reg(v1);
        const int32_t wanted = as<TwistedMemoryCard>(self)->initWanted;
        call.leave(a1, 0x4f0000);
        if (wanted != 0)
        {
            call.leave(a2, 0x4eae40);
            call.leave(a3, 0x4eae50);
            call.leave(a1, 0x4eae30);
            as<TwistedMemoryCard>(self)->initWanted = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            if (call.callGuest(8, memo_kInitialize, kInitialized))
                return;
        }
    }
    call.close64(0x10, {{ra, 0}});
    call.leave(v0, 1);
}
TMB_RESUMES(0x18bd20, 0x18bd54u);

// bool TwistedMemoryCard::doesTwistedDirectoryExist(_MCStatus &status): prep's answer stored in status; unless it is
// 1, false. Else the user directory listing (names of 0x20 bytes at sp, the count at sp + 0x640), walked from the
// last name down (the count decremented in place), each compared (strcmp) with the string at 0x4eae60: true when one
// matches; status then 1. s0 this, then the answer; s1 0x4f0000; s2 status.
TMB_ROUTINE(0x18bd68, "doesTwistedDirectoryExist__17TwistedMemoryCardR9_MCStatus", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kPrepped = 0x18bd88, kListed = 0x18bdb0, kNext = 0x18bdc0, kCompared = 0x18bdd4
    };
    constexpr uint32_t kCount = 0x640, kName = 0x4eae60;
    const RegVar prepStatus{call, v0}; // v0, role 1
    const RegVar nameDiffers{call, v0}; // v0, role 5
    uint32_t mCStatus = call.reg(s2); // what s2 holds (a resume re-enters here)
    bool compared = false;
    switch (call.from)
    {
    case 0:
        call.open64(0x690, {{s0, 0x650}, {s2, 0x670}, {ra, 0x680}, {s1, 0x660}});
        {
            const uint64_t statusRef = call.reg64(a0);
            const uint64_t status2 = call.reg64(a1);
            mCStatus = static_cast<uint32_t>(status2);
            call.leave64(s0, statusRef);
            call.leave64(s2, status2);
        }
        if (call.callGuest(8, memo_kTwistedPrep, kPrepped))
            return;
        [[fallthrough]];
    case kPrepped:
    {
        const uint32_t status = prepStatus;
        call.leave(v1, 1);
        as<McStatus>(mCStatus)->status = status;
        if (prepStatus.full() != 1)
        {
            call.leave(v0, 0);
            call.close64(0x690, {{ra, 0x680}, {s2, 0x670}, {s1, 0x660}, {s0, 0x650}});
            return;
        }
        call.move(a0, s0);
        call.leave(a1, call.sp());
        call.leave(a2, call.sp() + kCount);
        call.leave(s0, 0);
        if (call.callGuest(8, memo_kGetListing, kListed))
            return;
        [[fallthrough]];
    }
    case kListed:
        call.leave(v0, call.read<int32_t>(call.sp() + kCount));
        call.leave(s1, 0x4f0000);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            goto found;
        break;
    case kNext:
        break;
    case kCompared:
        compared = true;
        break;
    default:
        return;
    }
    for (;;)
    {
        if (!compared)
        {
            // The last unchecked name: sp + (count - 1) * 0x20.
            if (call.callGuest(8, memo_kStrcmp, kCompared, {argIn(a1, kName), argIn(a0, call.sp() + ((call.reg(v0) << 5) - 0x20))}))
                return;
        }
        compared = false;
        const uint32_t count = call.read<uint32_t>(call.sp() + kCount) - 1;
        call.leave(v1, 1);
        if (nameDiffers.full() == 0)
            call.leave(s0, 1);
        call.leave(a0, count);
        call.leave(v0, count);
        call.write<uint32_t>(call.sp() + kCount, count);
        if (static_cast<int32_t>(count) <= 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
found:
    call.leave(v1, 1);
    call.move(v0, s0);
    as<McStatus>(mCStatus)->status = 1;
    call.close64(0x690, {{ra, 0x680}, {s2, 0x670}, {s1, 0x660}, {s0, 0x650}});
}
TMB_RESUMES(0x18bd68, 0x18bd88u, 0x18bdb0u, 0x18bdc0u, 0x18bdd4u);
TMB_WAITS(0x18bd68);

// bool TwistedMemoryCard::doesTwistedSaveExist(_MCStatus &status): when doesTwistedDirectoryExist(status) and the
// file "<directory>/<directory>" (built at sp) exists, opens it, reads 8 bytes to sp + 0x30 and closes it: true when
// the second word read (sp + 0x34) is not 0. False on any failure (open handle +0x8 negative, status negative).
// s0 the directory name, s1 the directory's answer, s2 this.
TMB_ROUTINE(0x18be18, "doesTwistedSaveExist__17TwistedMemoryCardR9_MCStatus", calls, v0)
{
    uint32_t fd;
    uint32_t readResult;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kDirectory = 0x18be34, kCopied = 0x18be4c, kSlashed = 0x18be60, kNamed = 0x18be70, kExists = 0x18be80,
        kOpened = 0x18be98, kRead = 0x18beb0, kClosed = 0x18bec4
    };
    const RegVar fileExists{call, v0}; // v0, role 5
    const RegVar directoryName{call, s0}; // s0, role 1
    const RegVar memoryCard{call, s2}; // s2, role 1
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s2, 0x60}, {s1, 0x50}, {s0, 0x40}, {ra, 0x70}});
        memoryCard.setFull(call.reg64(a0));
        self = memoryCard;
        if (call.callGuest(8, memo_kTwistedDirExists, kDirectory))
            return;
        [[fallthrough]];
    case kDirectory:
        directoryName = sym::MemoryCard_m_directoryName;
        call.move(s1, v0);
        if (call.callGuest(8, memo_kStrcpy, kCopied, {argIn(a0, call.sp()), argIn64(a1, directoryName.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memo_kStrncat, kSlashed, {argIn(a0, call.sp()), argIn(a1, memo_kSlash), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kSlashed:
        if (call.callGuest(8, memo_kStrncat, kNamed, {argIn64(a1, directoryName.full()), argIn(a0, call.sp()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kNamed:
        call.move(a0, s2);
        if (call.reg64(s1) == 0)
            goto no;
        if (call.callGuest(8, memo_kDoesFileExist, kExists, {argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kExists:
        call.move(a0, s2);
        if (fileExists.full() == 0)
            goto no;
        if (call.callGuest(8, memo_kMcOpen, kOpened, {argIn(a1, call.sp()), argIn(a2, 1), argIn(a3, 1)}))
            return;
        [[fallthrough]];
    case kOpened:
        fd = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->fd);
        call.leave(v0, fd);
        call.move(a0, s2);
        if (static_cast<int32_t>(fd) < 0)
            goto no;
        if (call.callGuest(8, memo_kMcRead, kRead, {argIn(a1, call.sp() + offsetof(TwistedMemoryCardDoesTwistedSaveExistFrame, firstWordRead)), argIn(a2, 8)}))
            return;
        [[fallthrough]];
    case kRead:
        readResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v1, readResult);
        call.leave(v0, 0);
        if (static_cast<int32_t>(readResult) < 0)
            goto out;
        if (call.callGuest(8, memo_kMcClose, kClosed, {argIn64(a0, memoryCard.full())}))
            return;
        [[fallthrough]];
    case kClosed:
    {
        const int32_t status = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        const int32_t second = as<TwistedMemoryCardDoesTwistedSaveExistFrame>(call.sp())->secondWordRead;
        call.leave(v0, second);
        if (status < 0)
            goto no;
        call.leave(v0, second != 0);
        goto out;
    }
    default:
        return;
    }
no:
    call.leave(v0, 0);
out:
    call.close64(0x80, {{ra, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
}
TMB_RESUMES(0x18be18, 0x18be34u, 0x18be4cu, 0x18be60u, 0x18be70u, 0x18be80u, 0x18be98u, 0x18beb0u, 0x18bec4u);
TMB_WAITS(0x18be18);

// bool TwistedMemoryCard::doesGlobalDataExist(void): whether "<directory>/" s_memCardGlobalSaveName exists
// (memo_fileExists).
TMB_ROUTINE(0x18bef8, "doesGlobalDataExist__17TwistedMemoryCard", calls, v0)
{
    memo_fileExists(call, {0x18bf10, 0x18bf24, 0x18bf34, 0x18bf4c, 0x18bf60, 0x18bf74, 0x18bf80},
                    sym::s_memCardGlobalSaveName);
}
TMB_RESUMES(0x18bef8, 0x18bf10u, 0x18bf24u, 0x18bf34u, 0x18bf4cu, 0x18bf60u, 0x18bf74u, 0x18bf80u);
TMB_WAITS(0x18bef8);

// bool TwistedMemoryCard::doesCoopSaveExist(void): whether "<directory>/" s_memCardCoopSaveName exists
// (memo_fileExists).
TMB_ROUTINE(0x18bf98, "doesCoopSaveExist__17TwistedMemoryCard", calls, v0)
{
    memo_fileExists(call, {0x18bfb0, 0x18bfc4, 0x18bfd4, 0x18bfec, 0x18c000, 0x18c014, 0x18c020},
                    sym::s_memCardCoopSaveName);
}
TMB_RESUMES(0x18bf98, 0x18bfb0u, 0x18bfc4u, 0x18bfd4u, 0x18bfecu, 0x18c000u, 0x18c014u, 0x18c020u);
TMB_WAITS(0x18bf98);

// int TwistedMemoryCard::loadGlobalData(TmGlobalMemCardData *data): when checkMemoryCardStatus answers 1 and +0x6c
// is clear, opens "<directory>/" s_memCardGlobalSaveName, reads 0x48 bytes into data and closes it; returns 1 when
// all of that worked and the first doubleword read, masked with 0xfffc0000, is 0x4b00000 (its version), else 0.
// s0 this, s1 data, s2 the status (1).
TMB_ROUTINE(0x18c4a8, "loadGlobalData__17TwistedMemoryCardP19TmGlobalMemCardData", calls, v0)
{
    uint32_t fd;
    uint32_t readResult;
    uint32_t closeResult;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kStatus = 0x18c4c8, kCopied = 0x18c4f4, kSlashed = 0x18c508, kNamed = 0x18c51c, kOpened = 0x18c530,
        kRead = 0x18c548, kClosed = 0x18c55c
    };
    const RegVar memoryCard{call, s0}; // s0, role 1
    const RegVar globalData{call, s1}; // s1, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t tmGlobalMemCardData = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s0, 0x30}, {s1, 0x40}, {s2, 0x50}, {ra, 0x60}});
        {
            const uint64_t selfWide = call.reg64(a0);
            self = static_cast<uint32_t>(selfWide);
            const uint64_t data = call.reg64(a1);
            tmGlobalMemCardData = static_cast<uint32_t>(data);
            memoryCard.setFull(selfWide);
            globalData.setFull(data);
        }
        if (call.callGuest(8, memo_kCheckStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
        call.move(s2, v0);
        call.leave(v0, 0);
        if (call.reg64(s2) != 1)
            goto out;
        if (as<TwistedMemoryCard>(self)->initWanted != 0)
            goto out;
        if (call.callGuest(8, memo_kStrcpy, kCopied, {argIn(a1, sym::MemoryCard_m_directoryName), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memo_kStrncat, kSlashed, {argIn(a0, call.sp()), argIn(a1, memo_kSlash), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kSlashed:
        if (call.callGuest(8, memo_kStrncat, kNamed, {argIn(a1, sym::s_memCardGlobalSaveName), argIn(a0, call.sp()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kNamed:
        if (call.callGuest(8, memo_kMcOpen, kOpened, {argIn64(a0, memoryCard.full()), argIn(a1, call.sp()), argIn(a2, 1), argIn(a3, 1)}))
            return;
        [[fallthrough]];
    case kOpened:
        fd = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->fd);
        call.leave(v0, fd);
        call.move(a0, s0);
        if (static_cast<int32_t>(fd) < 0)
        {
            call.leave(v0, 0);
            goto out;
        }
        if (call.callGuest(8, memo_kMcRead, kRead, {argIn64(a1, globalData.full()), argIn(a2, 0x48)}))
            return;
        [[fallthrough]];
    case kRead:
        readResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v1, readResult);
        call.leave(v0, 0);
        if (static_cast<int32_t>(readResult) < 0)
            goto out;
        if (call.callGuest(8, memo_kMcClose, kClosed, {argIn64(a0, memoryCard.full())}))
            return;
        [[fallthrough]];
    case kClosed:
    {
        closeResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v0, closeResult);
        if (static_cast<int32_t>(closeResult) < 0)
        {
            call.leave(v0, 0);
            goto out;
        }
        const uint64_t header = as<TmGlobalMemCardData>(tmGlobalMemCardData)->header;
        const uint64_t version = (header & 0xfffc0000ull) ^ 0x4b00000ull;
        call.leave64(v1, version);
        call.leave(a0, 0x4b00000);
        call.leave(v0, 0);
        if (version == 0)
            call.move(v0, s2);
        goto out;
    }
    default:
        return;
    }
out:
    call.close64(0x70, {{ra, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
}
TMB_RESUMES(0x18c4a8, 0x18c4c8u, 0x18c4f4u, 0x18c508u, 0x18c51cu, 0x18c530u, 0x18c548u, 0x18c55cu);
TMB_WAITS(0x18c4a8);

// int TwistedMemoryCard::getChecksum(void *data, int size): the sum of size bytes at data, masked to 18 bits
// (0x3ffff). a0 the index, a3 the sum; the loop's head (0x18cd38) has a checkpoint on its back edge.
TMB_ROUTINE(0x18cd28, "getChecksum__17TwistedMemoryCardPvi", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x18cd38;
    const RegVar byteIndex{call, a0}; // a0, role 1,2
    const RegVar dataAt{call, a1}; // a1, role 0
    const RegVar byteCount{call, a2}; // a2, role 0
    const RegVar runningSum{call, a3}; // a3, role 1,2
    if (call.from != kNext)
    {
        byteIndex = 0;
        runningSum = 0;
        if (static_cast<int64_t>(byteCount.full()) <= 0)
        {
            call.leave(v0, 0);
            return;
        }
    }
    for (;;)
    {
        const uint32_t address = dataAt + byteIndex;
        const uint8_t byte = call.read<uint8_t>(address);
        byteIndex = byteIndex + 1;
        const bool more = static_cast<int64_t>(byteIndex.full()) < static_cast<int64_t>(byteCount.full());
        call.leave(v1, byte);
        runningSum = runningSum + byte;
        call.leave(v0, more);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.leave64(v0, runningSum.full() & 0x3ffffull);
}
TMB_RESUMES(0x18cd28, 0x18cd38u);

namespace
{
    // The two game listings' check of the records read: each record's checksum (an 18-bit field at bit `shift` of its
    // word at +field) taken out and cleared, getChecksum of the record compared with it; a mismatch fails (false),
    // else true once count records passed. s0 the stored checksum, s1 the record, s2 the records done, s3 this,
    // s4 the word's mask without the checksum, s5 0x3ffff, s6 the count's address.
    struct memo_Records
    {
        uint32_t size, field, shift;
        uint32_t failed, next, summed; // the labels: the failure, the loop's head, getChecksum's return
    };
    enum class memo_Check
    {
        left, passed, failed
    };
    memo_Check memo_checkRecords(const Call &call, const memo_Records &r, bool summed)
    {
        enum
        {
            v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22
        };
        constexpr uint32_t kGetChecksum = 0x18cd28;
        for (;;)
        {
            if (!summed)
            {
                const uint32_t record = call.reg(s1);
                call.leave(s0, call.read<int32_t>(record + r.field));
                call.move(a0, s3);
                call.move(a1, s1);
                call.leave(a2, r.size);
                call.leave64(v0, call.reg64(s0) & call.reg64(s4));
                call.leave(s0, call.reg(s0) >> r.shift);
                call.write<uint32_t>(record + r.field, call.reg(v0));
                call.leave64(s0, call.reg64(s0) & call.reg64(s5));
                if (call.callGuest(8, kGetChecksum, r.summed))
                    return memo_Check::left;
            }
            summed = false;
            const bool bad = call.reg64(s0) != call.reg64(v0);
            call.leave(s2, call.reg(s2) + 1);
            if (bad)
                return call.checkpoint(32, r.failed) ? memo_Check::left : memo_Check::failed;
            // type: s6 IntCell
            call.leave(v0, std::bit_cast<int32_t>(as<IntCell>(call.reg(s6))->value));
            const bool more = call.reg64(s2) < call.reg64(v0);
            call.leave(v0, more);
            call.leave(s1, call.reg(s1) + r.size);
            if (!more)
                return memo_Check::passed;
            if (call.checkpoint(32, r.next))
                return memo_Check::left;
        }
    }
}

// bool TwistedMemoryCard::spGetGameListing(TmSpMemCardData *games, unsigned int &count): when checkMemoryCardStatus
// answers 1 and +0x6c is clear, opens "<directory>/<directory>" (built at sp + 0x10), reads its 8-byte header to sp,
// count from the header's second word, count records of 0x14 bytes into games, closes it; then checks each record's
// checksum (bits 6..23 of its word at +4: memo_checkRecords). False on any failure. A frame of 0xd0: s0 the directory
// name, s1 the path then the record, s3 this, s6 count, s7 games.
TMB_ROUTINE(0x18c5a8, "spGetGameListing__17TwistedMemoryCardP15TmSpMemCardDataRUi", calls, v0)
{
    uint32_t fd;
    uint32_t headerResult;
    uint32_t headerCount;
    uint32_t readResult;
    uint32_t closeResult;
    uint32_t recordCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, ra = 31
    };
    enum : uint32_t
    {
        kSaves = 0x18c5b8, kStatus = 0x18c5e0, kCopied = 0x18c610, kSlashed = 0x18c624, kNamed = 0x18c634,
        kOpened = 0x18c648, kHeader = 0x18c660, kRead = 0x18c68c, kClosed = 0x18c6a0
    };
    constexpr memo_Records kRecords{0x14, 0x4, 6, 0x18c6ac, 0x18c6d0, 0x18c6f4};
    constexpr uint32_t kFrame = 0xd0;
    const RegVar statusAnswer{call, v0}; // v0, role 1
    const RegVar directoryName{call, s0}; // s0, role 1
    const RegVar savePath{call, s1}; // s1, role 1
    const RegVar countOut{call, s6}; // s6, role 1
    const RegVar memCard{call, s3}; // s3
    auto *ctx = call.ctx;
    bool summed = false;
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s3, 0x70}, {s7, 0xb0}});
        call.move(s3, a0);
        [[fallthrough]];
    case kSaves:
    {
        // The rest of the prologue (a label the original has inside it).
        const uint32_t sp = call.sp();
        as<TwistedMemoryCardSpGetGameListingFrame>(sp)->savedS6 = call.reg64(s6);
        call.move(s7, a1);
        as<TwistedMemoryCardSpGetGameListingFrame>(sp)->savedRa = call.reg64(ra);
        countOut.setFull(call.reg64(a2));
        as<TwistedMemoryCardSpGetGameListingFrame>(sp)->savedS5 = call.reg64(s5);
        as<TwistedMemoryCardSpGetGameListingFrame>(sp)->savedS4 = call.reg64(s4);
        as<TwistedMemoryCardSpGetGameListingFrame>(sp)->savedS2 = call.reg64(s2);
        as<TwistedMemoryCardSpGetGameListingFrame>(sp)->savedS1 = call.reg64(s1);
        as<TwistedMemoryCardSpGetGameListingFrame>(sp)->savedS0 = call.reg64(s0);
        if (call.callGuest(8, memo_kCheckStatus, kStatus))
            return;
        [[fallthrough]];
    }
    case kStatus:
    {
        const bool ready = statusAnswer.full() == 1;
        call.leave(v1, 1);
        call.leave(v0, 0);
        if (!ready || as<TwistedMemoryCard>(memCard)->initWanted != 0)
            goto out;
        directoryName = sym::MemoryCard_m_directoryName;
        savePath = call.sp() + 0x10;
        if (call.callGuest(8, memo_kStrcpy, kCopied, {argIn64(a0, savePath.full()), argIn64(a1, directoryName.full())}))
            return;
        [[fallthrough]];
    }
    case kCopied:
        if (call.callGuest(8, memo_kStrncat, kSlashed, {argIn(a1, memo_kSlash), argIn64(a0, savePath.full()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kSlashed:
        if (call.callGuest(8, memo_kStrncat, kNamed, {argIn64(a1, directoryName.full()), argIn64(a0, savePath.full()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kNamed:
        if (call.callGuest(8, memo_kMcOpen, kOpened, {argIn64(a1, savePath.full()), argIn64(a0, memCard.full()), argIn(a2, 1), argIn(a3, 1)}))
            return;
        [[fallthrough]];
    case kOpened:
        fd = std::bit_cast<int32_t>(as<TwistedMemoryCard>(memCard)->fd);
        call.leave(v0, fd);
        call.move(a0, s3);
        if (static_cast<int32_t>(fd) < 0)
            goto failed;
        if (call.callGuest(8, memo_kMcRead, kHeader, {argIn(a1, call.sp()), argIn(a2, 8)}))
            return;
        [[fallthrough]];
    case kHeader:
        headerResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(memCard)->result);
        call.leave(v1, headerResult);
        call.leave(v0, 0);
        if (static_cast<int32_t>(headerResult) < 0)
            goto out;
        headerCount = as<TwistedMemoryCardSpGetGameListingFrame>(call.sp())->headerCount;
        call.leave(v0, headerCount);
        call.leave(a2, kRecords.size);
        call.move(a0, s3);
        call.move(a1, s7);
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, headerCount, kRecords.size));
        as<IntCell>(countOut)->value = headerCount;
        if (call.callGuest(8, memo_kMcRead, kRead))
            return;
        [[fallthrough]];
    case kRead:
        readResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(memCard)->result);
        call.leave(v1, readResult);
        call.leave(v0, 0);
        if (static_cast<int32_t>(readResult) < 0)
            goto out;
        if (call.callGuest(8, memo_kMcClose, kClosed, {argIn64(a0, memCard.full())}))
            return;
        [[fallthrough]];
    case kClosed:
        closeResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(memCard)->result);
        call.leave(v0, closeResult);
        if (static_cast<int32_t>(closeResult) < 0)
            goto failed;
        recordCount = std::bit_cast<int32_t>(as<IntCell>(countOut)->value);
        call.leave(v0, recordCount);
        call.leave(s2, 0);
        if (wide(recordCount) == 0)
            goto passed;
        call.leave64(s4, 0xffffffffff00003full);
        call.move(s1, s7);
        call.leave(s5, 0x3ffff);
        break;
    case kRecords.failed:
        goto failed;
    case kRecords.next:
        break;
    case kRecords.summed:
        summed = true;
        break;
    default:
        return;
    }
    switch (memo_checkRecords(call, kRecords, summed))
    {
    case memo_Check::left:
        return;
    case memo_Check::failed:
        goto failed;
    case memo_Check::passed:
        break;
    }
passed:
    call.leave(v0, 1);
    goto out;
failed:
    call.leave(v0, 0);
out:
    call.close64(kFrame, {{ra, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60},
                          {s1, 0x50}, {s0, 0x40}});
}
TMB_RESUMES(0x18c5a8, 0x18c5b8u, 0x18c5e0u, 0x18c610u, 0x18c624u, 0x18c634u, 0x18c648u, 0x18c660u, 0x18c68cu, 0x18c6a0u, 0x18c6acu, 0x18c6d0u, 0x18c6f4u);
TMB_WAITS(0x18c5a8);

// bool TwistedMemoryCard::coopGetGameListing(TmCoopMemCardData *games, unsigned int &count): as spGetGameListing for
// the file "<directory>/" s_memCardCoopSaveName (built at sp + 0x10), records of 0x24 bytes with their checksum at
// bits 12..29 of +8; no file: count 0, true. A frame of 0xc0: s0 the path, s1 games then the record, s3 this,
// s6 count.
TMB_ROUTINE(0x18c958, "coopGetGameListing__17TwistedMemoryCardP17TmCoopMemCardDataRUi", calls, v0)
{
    uint32_t fd;
    uint32_t headerResult;
    uint32_t headerCount;
    uint32_t readResult;
    uint32_t closeResult;
    uint32_t recordCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, ra = 31
    };
    enum : uint32_t
    {
        kStatus = 0x18c98c, kCopied = 0x18c9b8, kSlashed = 0x18c9cc, kNamed = 0x18c9e0, kExists = 0x18c9ec,
        kOpened = 0x18ca0c, kHeader = 0x18ca24, kRead = 0x18ca50, kClosed = 0x18ca64
    };
    constexpr memo_Records kRecords{0x24, 0x8, 12, 0x18ca70, 0x18ca90, 0x18cab4};
    constexpr uint32_t kFrame = 0xc0;
    const RegVar statusAnswer{call, v0}; // v0, role 1
    const RegVar fileExists{call, v0}; // v0, role 6
    const RegVar savePath{call, s0}; // s0, role 1
    const RegVar memCard{call, s3}; // s3
    const RegVar countOut{call, s6}; // s6
    auto *ctx = call.ctx;
    bool summed = false;
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s3, 0x70}, {s6, 0xa0}, {s1, 0x50}, {ra, 0xb0}, {s5, 0x90}, {s4, 0x80}, {s2, 0x60},
                             {s0, 0x40}});
        call.move(s3, a0);
        call.move(s6, a2);
        call.move(s1, a1);
        if (call.callGuest(8, memo_kCheckStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
    {
        const bool ready = statusAnswer.full() == 1;
        call.leave(v1, 1);
        call.leave(v0, 0);
        if (!ready || as<TwistedMemoryCard>(memCard)->initWanted != 0)
            goto out;
        savePath = call.sp() + 0x10;
        if (call.callGuest(8, memo_kStrcpy, kCopied, {argIn(a1, sym::MemoryCard_m_directoryName), argIn64(a0, savePath.full())}))
            return;
        [[fallthrough]];
    }
    case kCopied:
        if (call.callGuest(8, memo_kStrncat, kSlashed, {argIn(a1, memo_kSlash), argIn64(a0, savePath.full()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kSlashed:
        if (call.callGuest(8, memo_kStrncat, kNamed, {argIn(a1, sym::s_memCardCoopSaveName), argIn64(a0, savePath.full()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kNamed:
        if (call.callGuest(8, memo_kDoesFileExist, kExists, {argIn64(a0, memCard.full()), argIn64(a1, savePath.full())}))
            return;
        [[fallthrough]];
    case kExists:
        call.move(a1, s0);
        if (fileExists.full() == 0)
        {
            as<IntCell>(countOut)->value = 0;
            goto passed;
        }
        if (call.callGuest(8, memo_kMcOpen, kOpened, {argIn64(a0, memCard.full()), argIn(a2, 1), argIn(a3, 1)}))
            return;
        [[fallthrough]];
    case kOpened:
        fd = std::bit_cast<int32_t>(as<TwistedMemoryCard>(memCard)->fd);
        call.leave(v0, fd);
        call.move(a0, s3);
        if (static_cast<int32_t>(fd) < 0)
            goto failed;
        if (call.callGuest(8, memo_kMcRead, kHeader, {argIn(a1, call.sp()), argIn(a2, 8)}))
            return;
        [[fallthrough]];
    case kHeader:
        headerResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(memCard)->result);
        call.leave(v1, headerResult);
        call.leave(v0, 0);
        if (static_cast<int32_t>(headerResult) < 0)
            goto out;
        headerCount = as<TwistedMemoryCardCoopGetGameListingFrame>(call.sp())->headerCount;
        call.leave(v0, headerCount);
        call.move(a0, s3);
        call.move(a1, s1);
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, headerCount, kRecords.size));
        as<IntCell>(countOut)->value = headerCount;
        if (call.callGuest(8, memo_kMcRead, kRead))
            return;
        [[fallthrough]];
    case kRead:
        readResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(memCard)->result);
        call.leave(v1, readResult);
        call.leave(v0, 0);
        if (static_cast<int32_t>(readResult) < 0)
            goto out;
        if (call.callGuest(8, memo_kMcClose, kClosed, {argIn64(a0, memCard.full())}))
            return;
        [[fallthrough]];
    case kClosed:
        closeResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(memCard)->result);
        call.leave(v0, closeResult);
        if (static_cast<int32_t>(closeResult) < 0)
            goto failed;
        recordCount = std::bit_cast<int32_t>(as<IntCell>(countOut)->value);
        call.leave(v0, recordCount);
        call.leave(s2, 0);
        if (wide(recordCount) == 0)
            goto passed;
        call.leave(s5, 0x3ffff);
        call.leave64(s4, 0xffffffffc0000fffull);
        break;
    case kRecords.failed:
        goto failed;
    case kRecords.next:
        break;
    case kRecords.summed:
        summed = true;
        break;
    default:
        return;
    }
    switch (memo_checkRecords(call, kRecords, summed))
    {
    case memo_Check::left:
        return;
    case memo_Check::failed:
        goto failed;
    case memo_Check::passed:
        break;
    }
passed:
    call.leave(v0, 1);
    goto out;
failed:
    call.leave(v0, 0);
out:
    call.close64(kFrame, {{ra, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50},
                          {s0, 0x40}});
}
TMB_RESUMES(0x18c958, 0x18c98cu, 0x18c9b8u, 0x18c9ccu, 0x18c9e0u, 0x18c9ecu, 0x18ca0cu, 0x18ca24u, 0x18ca50u, 0x18ca64u, 0x18ca70u, 0x18ca90u, 0x18cab4u);
TMB_WAITS(0x18c958);

namespace
{
    enum : uint32_t
    {
        memo_kScrambleIcons = 0x1dd520,   // MemoryCard::scrambleIconFiles(void)
        memo_kUnscrambleIcons = 0x1dd5d0, // MemoryCard::unscrambleIconFiles(void)
        memo_kCreateDirectory = 0x1dd070, // MemoryCard::createUserDirectory(bool, bool)
        memo_kMcWrite = 0x1dec70,         // MemoryCard::mcWrite(void *, int)
        memo_kMcSeek = 0x1de310,          // MemoryCard::mcSeek(int, int)
        memo_kGetChecksum = 0x18cd28,     // TwistedMemoryCard::getChecksum(void *, int)
    };
}

// bool TwistedMemoryCard::spSaveGame(unsigned int slot, TmSpMemCardData *game): when checkMemoryCardStatus answers 1
// and +0x6c is clear, scrambleIconFiles (it must answer 1 too); the Twisted directory created (createUserDirectory(
// true, true)) unless doesTwistedDirectoryExist (status at sp + 0x40) says it exists with status 1. The game's
// checksum (getChecksum of its 0x14 bytes with bits 6..23 of +4 cleared) put in those bits; "<directory>/<directory>"
// (built at sp + 0x10) opened (mode 3), its 8-byte header read to sp; the header's count (sp + 4) raised to slot + 1
// when slot is not under it (slot then the old count); the header written back at 0, the game at slot * 0x14; closed;
// answers unscrambleIconFiles. False on any failure. A frame of 0xc0: s0 the status 1 then the mask 0xff00003f, s1
// the status then the path, s2 the directory's name, s3 this, s4 game, s5 slot.
TMB_ROUTINE(0x18c740, "spSaveGame__17TwistedMemoryCardUiP15TmSpMemCardData", calls, v0)
{
    uint32_t directoryStatus2;
    uint32_t fd;
    uint32_t headerReadResult;
    uint32_t headerWriteResult;
    uint32_t seekResult;
    uint32_t gameWriteResult;
    uint32_t closeResult;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kStatus = 0x18c770, kScrambled = 0x18c794, kDirectory = 0x18c7ac, kCreated = 0x18c7d4, kCopied = 0x18c7f0,
        kSlashed = 0x18c808, kNamed = 0x18c81c, kSummed = 0x18c838, kOpened = 0x18c86c, kHeader = 0x18c884,
        kRewound = 0x18c89c, kHeaderWritten = 0x18c8cc, kSought = 0x18c8ec, kWritten = 0x18c904, kClosed = 0x18c918,
        kUnscrambled = 0x18c934
    };
    constexpr uint32_t kFrame = 0xc0;
    constexpr uint64_t kMask = 0xffffffffff00003full; // the word at +4 without the checksum
    const RegVar dirExists{call, v0}; // v0, role 5
    const RegVar dataSum{call, v0}; // v0, role 11
    const RegVar checksumBits{call, v0}; // v0, role 12
    const RegVar savedHeaders{call, v1}; // v1, role 15
    const RegVar newFlags{call, a3}; // a3, role 9
    const RegVar scrambleStatus{call, s0}; // s0, role 1
    const RegVar flagsMask{call, s0}; // s0, role 3
    const RegVar cardStatus{call, s1}; // s1, role 1
    const RegVar savePath{call, s1}; // s1, role 2
    const RegVar directoryName{call, s2}; // s2, role 2
    const RegVar memoryCard{call, s3}; // s3, role 1
    const RegVar singleGame{call, s4}; // s4, role 1
    const RegVar gameSlot{call, s5}; // s5, role 1,2
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t tmSpMemCardData = call.reg(s4); // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s3, 0x80}, {s5, 0xa0}, {s4, 0x90}, {s1, 0x60}, {ra, 0xb0}, {s2, 0x70}, {s0, 0x50}});
        {
            const uint64_t selfWide = call.reg64(a0);
            self = static_cast<uint32_t>(selfWide);
            const uint64_t slot = call.reg64(a1);
            const uint64_t game2 = call.reg64(a2);
            tmSpMemCardData = static_cast<uint32_t>(game2);
            memoryCard.setFull(selfWide);
            singleGame.setFull(game2);
            gameSlot.setFull(slot);
        }
        if (call.callGuest(8, memo_kCheckStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
        cardStatus.setFull(call.reg64(v0));
        call.leave(v0, 0);
        if (cardStatus.full() != 1 || as<TwistedMemoryCard>(self)->initWanted != 0)
            goto out;
        if (call.callGuest(8, memo_kScrambleIcons, kScrambled, {argIn64(a0, memoryCard.full())}))
            return;
        [[fallthrough]];
    case kScrambled:
        scrambleStatus.setFull(call.reg64(v0));
        call.leave(v0, 0);
        if (scrambleStatus.full() != cardStatus.full())
            goto out;
        if (call.callGuest(8, memo_kTwistedDirExists, kDirectory, {argIn64(a0, memoryCard.full()), argIn(a1, call.sp() + offsetof(TwistedMemoryCardSpSaveGameFrame, directoryStatus))}))
            return;
        [[fallthrough]];
    case kDirectory:
    {
        const bool exists = dirExists.full() != 0;
        directoryStatus2 = as<TwistedMemoryCardSpSaveGameFrame>(call.sp())->directoryStatus;
        call.leave(v0, directoryStatus2);
        call.leave(s2, 0x4c0000);
        if (!exists || wide(directoryStatus2) != scrambleStatus.full())
        {
            if (call.callGuest(8, memo_kCreateDirectory, kCreated, {argIn64(a0, memoryCard.full()), argIn(a2, 1), argIn(a1, 1)}))
                return;
        }
        [[fallthrough]];
    }
    case kCreated:
        savePath = call.sp() + 0x10;
        directoryName = sym::MemoryCard_m_directoryName;
        if (call.callGuest(8, memo_kStrcpy, kCopied, {argIn64(a0, savePath.full()), argIn64(a1, directoryName.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        call.leave64(s0, 0xffffffffff000000ull);
        if (call.callGuest(8, memo_kStrncat, kSlashed, {argIn(a1, memo_kSlash), argIn64(a0, savePath.full()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kSlashed:
        flagsMask.setFull(kMask);
        if (call.callGuest(8, memo_kStrncat, kNamed, {argIn64(a1, directoryName.full()), argIn64(a0, savePath.full()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kNamed:
    {
        const uint32_t game = tmSpMemCardData;
        {
            const uint64_t selfArg = memoryCard.full();
            const uint64_t gameFull = singleGame.full();
            const uint64_t flags = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<TmSpMemCardData>(game)->flags))) & flagsMask.full();
            as<TmSpMemCardData>(game)->flags = static_cast<uint32_t>(flags);
            call.leave64(v1, flags);
            call.leave64(a0, selfArg);
            call.leave64(a1, gameFull);
            call.leave(a2, 0x14);
        }
        if (call.callGuest(8, memo_kGetChecksum, kSummed))
            return;
        [[fallthrough]];
    }
    case kSummed:
    {
        const uint32_t game = tmSpMemCardData;
        call.leave(v1, 0x3ffff);
        call.move(a1, s1);
        checksumBits = (dataSum & 0x3ffff) << 6;
        call.move(a0, s3);
        call.leave64(a3, (static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<TmSpMemCardData>(game)->flags))) & flagsMask.full()) |
                             checksumBits.full());
        call.leave(a2, 3);
        as<TmSpMemCardData>(game)->flags = newFlags;
        if (call.callGuest(8, memo_kMcOpen, kOpened, {argIn(a3, 1)}))
            return;
        [[fallthrough]];
    }
    case kOpened:
        fd = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->fd);
        call.leave(v0, fd);
        call.leave(a1, call.sp());
        if (static_cast<int32_t>(fd) < 0)
            goto failed;
        if (call.callGuest(8, memo_kMcRead, kHeader, {argIn64(a0, memoryCard.full()), argIn(a2, 8)}))
            return;
        [[fallthrough]];
    case kHeader:
        headerReadResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v1, headerReadResult);
        call.leave(a1, 0);
        if (static_cast<int32_t>(headerReadResult) < 0)
            goto failed;
        if (call.callGuest(8, memo_kMcSeek, kRewound, {argIn64(a0, memoryCard.full()), argIn(a2, 0)}))
            return;
        [[fallthrough]];
    case kRewound:
    {
        const int32_t status = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v0, status);
        savedHeaders = as<TwistedMemoryCardSpSaveGameFrame>(call.sp())->headerCount;
        if (status < 0)
            goto failed;
        const bool under = gameSlot.full() < savedHeaders.full();
        call.leave(v0, under);
        call.move(a0, s3);
        if (!under)
        {
            {
                const uint64_t headerCountOld = savedHeaders.full();
                const uint32_t headerCountNext = static_cast<uint32_t>(headerCountOld) + 1;
                as<TwistedMemoryCardSpSaveGameFrame>(call.sp())->headerCount = std::bit_cast<int32_t>(static_cast<uint32_t>(headerCountNext));
                call.leave(v0, headerCountNext);
                gameSlot.setFull(headerCountOld);
            }
        }
        if (call.callGuest(8, memo_kMcWrite, kHeaderWritten, {argIn(a1, call.sp()), argIn(a2, 8)}))
            return;
        [[fallthrough]];
    }
    case kHeaderWritten:
        headerWriteResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v1, headerWriteResult);
        call.leave(a1, 0x14);
        if (static_cast<int32_t>(headerWriteResult) < 0)
            goto failed;
        if (call.callGuest(8, memo_kMcSeek, kSought, {argIn64(a0, memoryCard.full()), argIn64(a1, bozo::mult(ctx->hi, ctx->lo, gameSlot, 0x14)), argIn(a2, 1)}))
            return;
        [[fallthrough]];
    case kSought:
        seekResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v0, seekResult);
        call.move(a1, s4);
        if (static_cast<int32_t>(seekResult) < 0)
            goto failed;
        if (call.callGuest(8, memo_kMcWrite, kWritten, {argIn64(a0, memoryCard.full()), argIn(a2, 0x14)}))
            return;
        [[fallthrough]];
    case kWritten:
        gameWriteResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v1, gameWriteResult);
        call.leave(v0, 0);
        if (static_cast<int32_t>(gameWriteResult) < 0)
            goto out;
        if (call.callGuest(8, memo_kMcClose, kClosed, {argIn64(a0, memoryCard.full())}))
            return;
        [[fallthrough]];
    case kClosed:
        closeResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v0, closeResult);
        if (static_cast<int32_t>(closeResult) < 0)
            goto failed;
        if (call.callGuest(8, memo_kUnscrambleIcons, kUnscrambled, {argIn64(a0, memoryCard.full())}))
            return;
        goto out;
    case kUnscrambled:
        goto out;
    default:
        return;
    }
failed:
    call.leave(v0, 0);
out:
    call.close64(kFrame, {{ra, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x18c740, 0x18c770u, 0x18c794u, 0x18c7acu, 0x18c7d4u, 0x18c7f0u, 0x18c808u, 0x18c81cu, 0x18c838u, 0x18c86cu, 0x18c884u, 0x18c89cu, 0x18c8ccu, 0x18c8ecu, 0x18c904u, 0x18c918u, 0x18c934u);
TMB_WAITS(0x18c740);

// bool TwistedMemoryCard::coopSaveGame(unsigned int slot, TmCoopMemCardData *game): as spSaveGame for the file
// "<directory>/" s_memCardCoopSaveName (built at sp + 0x10), without the icon scrambling: a new file (doesFileExist
// false) is opened with mode 0x203 and its header's count (sp + 4) set to 1; an existing one opened with mode 3, its
// header read, the count raised to slot + 1 when slot is not under it, and the file rewound. The game's checksum
// (records of 0x24 bytes) goes to bits 12..29 of its word at +8; the header written, the game at slot * 0x24; closed;
// true when the close's status is not negative. A failed write or seek leaves through a checkpoint. A frame of 0xb0:
// s0 the status 1, the path, then the mask 0xc0000fff; s1 this; s2 0x4c0000; s3 game; s4 slot.
TMB_ROUTINE(0x18caf8, "coopSaveGame__17TwistedMemoryCardUiP17TmCoopMemCardData", calls, v0)
{
    uint32_t directoryStatus2;
    uint32_t fd;
    uint32_t headerWriteResult;
    uint32_t seekResult;
    uint32_t gameWriteResult;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kStatus = 0x18cb24, kDirectory = 0x18cb4c, kCreated = 0x18cb74, kCopied = 0x18cb8c, kSlashed = 0x18cba0,
        kNamed = 0x18cbb4, kExists = 0x18cbc0, kCreatedFile = 0x18cbe4, kOpened = 0x18cc00, kHeader = 0x18cc18,
        kRewound = 0x18cc48, kFailed = 0x18cc54, kSummed = 0x18cc7c, kHeaderWritten = 0x18ccac, kSought = 0x18cccc,
        kWritten = 0x18cce4, kClosed = 0x18ccf8
    };
    constexpr uint32_t kFrame = 0xb0;
    constexpr uint64_t kMask = 0xffffffffc0000fffull; // the word at +8 without the checksum
    const RegVar dirExists{call, v0}; // v0, role 3
    const RegVar fileExists{call, v0}; // v0, role 9
    const RegVar dataSum{call, v0}; // v0, role 21
    const RegVar checksumBits{call, v0}; // v0, role 22
    const RegVar savedHeaders{call, v1}; // v1, role 11
    const RegVar newFlags{call, a3}; // a3, role 14
    const RegVar cardStatus{call, s0}; // s0, role 1
    const RegVar savePath{call, s0}; // s0, role 2
    const RegVar memoryCard{call, s1}; // s1, role 1
    const RegVar coopGame{call, s3}; // s3, role 1
    const RegVar gameSlot{call, s4}; // s4, role 1,2
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t tmCoopMemCardData = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s1, 0x60}, {s4, 0x90}, {s3, 0x80}, {s0, 0x50}, {ra, 0xa0}, {s2, 0x70}});
        {
            const uint64_t selfWide = call.reg64(a0);
            self = static_cast<uint32_t>(selfWide);
            const uint64_t slot = call.reg64(a1);
            const uint64_t game2 = call.reg64(a2);
            tmCoopMemCardData = static_cast<uint32_t>(game2);
            memoryCard.setFull(selfWide);
            coopGame.setFull(game2);
            gameSlot.setFull(slot);
        }
        if (call.callGuest(8, memo_kCheckStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
        cardStatus.setFull(call.reg64(v0));
        call.leave(v0, 0);
        if (cardStatus.full() != 1 || as<TwistedMemoryCard>(self)->initWanted != 0)
            goto out;
        if (call.callGuest(8, memo_kTwistedDirExists, kDirectory, {argIn64(a0, memoryCard.full()), argIn(a1, call.sp() + offsetof(TwistedMemoryCardCoopSaveGameFrame, directoryStatus))}))
            return;
        [[fallthrough]];
    case kDirectory:
    {
        const bool exists = dirExists.full() != 0;
        directoryStatus2 = as<TwistedMemoryCardCoopSaveGameFrame>(call.sp())->directoryStatus;
        call.leave(v0, directoryStatus2);
        call.leave(s2, 0x4c0000);
        if (!exists || wide(directoryStatus2) != cardStatus.full())
        {
            if (call.callGuest(8, memo_kCreateDirectory, kCreated, {argIn64(a0, memoryCard.full()), argIn(a2, 1), argIn(a1, 1)}))
                return;
        }
        [[fallthrough]];
    }
    case kCreated:
        savePath = call.sp() + 0x10;
        if (call.callGuest(8, memo_kStrcpy, kCopied, {argIn(a1, sym::MemoryCard_m_directoryName), argIn64(a0, savePath.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memo_kStrncat, kSlashed, {argIn(a1, memo_kSlash), argIn64(a0, savePath.full()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kSlashed:
        if (call.callGuest(8, memo_kStrncat, kNamed, {argIn(a1, sym::s_memCardCoopSaveName), argIn64(a0, savePath.full()), argIn(a2, memo_kPathLength)}))
            return;
        [[fallthrough]];
    case kNamed:
        if (call.callGuest(8, memo_kDoesFileExist, kExists, {argIn64(a0, memoryCard.full()), argIn64(a1, savePath.full())}))
            return;
        [[fallthrough]];
    case kExists:
    {
        const bool exists = (fileExists.full() ^ 1) == 0;
        call.leave(v0, 1);
        call.move(a1, s0);
        call.move(a0, s1);
        call.leave(a3, 1);
        if (!exists)
        {
            // A new file: a header of one game.
            as<TwistedMemoryCardCoopSaveGameFrame>(call.sp())->headerCount = std::bit_cast<int32_t>(static_cast<uint32_t>(1));
            if (call.callGuest(8, memo_kMcOpen, kCreatedFile, {argIn(a2, 0x203)}))
                return;
            goto created;
        }
        if (call.callGuest(8, memo_kMcOpen, kOpened, {argIn(a2, 3)}))
            return;
        goto opened;
    }
    case kCreatedFile:
    created:
        call.leave(v0, std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->fd));
        goto ready;
    case kOpened:
    opened:
        fd = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->fd);
        call.leave(v0, fd);
        call.move(a0, s1);
        if (static_cast<int32_t>(fd) < 0)
            goto failed;
        if (call.callGuest(8, memo_kMcRead, kHeader, {argIn(a1, call.sp()), argIn(a2, 8)}))
            return;
        [[fallthrough]];
    case kHeader:
    {
        const int32_t status = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        savedHeaders = as<TwistedMemoryCardCoopSaveGameFrame>(call.sp())->headerCount;
        if (status < 0)
            goto failed;
        const bool under = gameSlot.full() < savedHeaders.full();
        call.leave(v0, under);
        call.move(a0, s1);
        if (!under)
        {
            {
                const uint64_t headerCountOld = savedHeaders.full();
                const uint32_t headerCountNext = static_cast<uint32_t>(headerCountOld) + 1;
                as<TwistedMemoryCardCoopSaveGameFrame>(call.sp())->headerCount = std::bit_cast<int32_t>(static_cast<uint32_t>(headerCountNext));
                call.leave(v0, headerCountNext);
                gameSlot.setFull(headerCountOld);
            }
        }
        if (call.callGuest(8, memo_kMcSeek, kRewound, {argIn(a1, 0), argIn(a2, 0)}))
            return;
        [[fallthrough]];
    }
    case kRewound:
        call.leave(v0, std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result));
    ready:
    {
        if (static_cast<int32_t>(call.reg(v0)) < 0)
            goto failed;
        const uint32_t game = tmCoopMemCardData;
        {
            const uint32_t flags = std::bit_cast<int32_t>(as<TmCoopMemCardData>(game)->flags);
            const uint64_t maskWide = kMask;
            const uint64_t selfArg = memoryCard.full();
            const uint64_t flags2 = wide(flags) & kMask;
            const uint64_t coopGameFull = coopGame.full();
            as<TmCoopMemCardData>(game)->flags = static_cast<uint32_t>(flags2);
            call.leave64(v0, flags2);
            call.leave64(a0, selfArg);
            call.leave64(a1, coopGameFull);
            call.leave(a2, 0x24);
            call.leave64(s0, maskWide);
        }
        if (call.callGuest(8, memo_kGetChecksum, kSummed))
            return;
        [[fallthrough]];
    }
    case kSummed:
    {
        const uint32_t game = tmCoopMemCardData;
        call.leave(v1, 0x3ffff);
        call.move(a0, s1);
        checksumBits = (dataSum & 0x3ffff) << 12;
        call.leave(a1, call.sp());
        call.leave64(a3, (static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<TmCoopMemCardData>(game)->flags))) & kMask) |
                             checksumBits.full());
        call.leave(a2, 8);
        as<TmCoopMemCardData>(game)->flags = newFlags;
        if (call.callGuest(8, memo_kMcWrite, kHeaderWritten))
            return;
        [[fallthrough]];
    }
    case kHeaderWritten:
        headerWriteResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v1, headerWriteResult);
        call.leave(a1, 0x24);
        if (static_cast<int32_t>(headerWriteResult) < 0)
        {
            if (call.checkpoint(32, kFailed))
                return;
            goto failed;
        }
        if (call.callGuest(8, memo_kMcSeek, kSought, {argIn64(a0, memoryCard.full()), argIn64(a1, bozo::mult(ctx->hi, ctx->lo, gameSlot, 0x24)), argIn(a2, 1)}))
            return;
        [[fallthrough]];
    case kSought:
        seekResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v0, seekResult);
        call.move(a1, s3);
        if (static_cast<int32_t>(seekResult) < 0)
        {
            if (call.checkpoint(32, kFailed))
                return;
            goto failed;
        }
        if (call.callGuest(8, memo_kMcWrite, kWritten, {argIn64(a0, memoryCard.full()), argIn(a2, 0x24)}))
            return;
        [[fallthrough]];
    case kWritten:
        gameWriteResult = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v1, gameWriteResult);
        call.leave(v0, 0);
        if (static_cast<int32_t>(gameWriteResult) < 0)
            goto out;
        if (call.callGuest(8, memo_kMcClose, kClosed, {argIn64(a0, memoryCard.full())}))
            return;
        [[fallthrough]];
    case kClosed:
    {
        const int32_t status = std::bit_cast<int32_t>(as<TwistedMemoryCard>(self)->result);
        call.leave(v1, status);
        call.leave(v0, -1 < status);
        goto out;
    }
    case kFailed:
        goto failed;
    default:
        return;
    }
failed:
    call.leave(v0, 0);
out:
    call.close64(kFrame, {{ra, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x18caf8, 0x18cb24u, 0x18cb4cu, 0x18cb74u, 0x18cb8cu, 0x18cba0u, 0x18cbb4u, 0x18cbc0u, 0x18cbe4u, 0x18cc00u, 0x18cc18u, 0x18cc48u, 0x18cc54u, 0x18cc7cu, 0x18ccacu, 0x18ccccu, 0x18cce4u, 0x18ccf8u);
TMB_WAITS(0x18caf8);
// bool TwistedMemoryCard::saveGlobalData(TmGlobalMemCardData *data, bool unlocks, bool records): saves the global data.
// False unless checkMemoryCardStatus answers 1 and +0x6c (initialize wanted) is clear. Unless the Twisted directory
// exists (doesTwistedDirectoryExist, its status at sp + 0x80 being 1) it is created (createUserDirectory(
// m_directoryName != 0, 1)); not 1: false. The path (sp) m_directoryName + "/" + s_memCardGlobalSaveName (strncat 0x2c);
// the data's version (bits 18..31 of its first doubleword) set to 300 (0x4b00000). The old file opened (mcOpen(path, 1
// (read), 1)): read (0x48 bytes to sp + 0x30) and merged: bit 0 |= unlocks, bit 1 |= records (both with the old ones),
// the 16-bit count at bits 2..17 raised to the old one, the three 16-byte masks (+0x14, +0x24, +0x34) ANDed with the
// old ones, the old +0x40 doubleword's bits 32..36 ORed in and its bits 37..59 ANDed; closed (a negative status:
// false). No old file: bit 0 = unlocks, bit 1 = records. Then the path opened for writing (0x202, create | write;
// failure: false): words +0x0 and +0x4 written; with unlocks +0x8 (8 bytes) and +0x10 (4), else a seek of 0xc (mcSeek
// (0xc, 1)); with records +0x14 (0x30) and +0x44 (4); each write's negative status answers false. Closed; the answer
// is the status >= 0. s0 data, s1 this, s2 1, s3 0x4c0000, s4 unlocks, s5 records; t4 the old +0x40 doubleword.
TMB_ROUTINE(0x18c038, "saveGlobalData__17TwistedMemoryCardP19TmGlobalMemCardDatabb", calls, none)
{
    uint32_t initWanted;
    uint32_t directoryStatus2;
    uint32_t fd;
    uint32_t oldCloseResult;
    uint32_t fd2;
    uint32_t firstWordResult;
    uint32_t secondWordResult;
    uint32_t unlocksResult;
    uint32_t unlockCountResult;
    uint32_t skipResult;
    uint32_t recordsResult;
    uint32_t recordFlagsResult;
    uint64_t header4;
    uint64_t oldCount;
    uint32_t countBelowOld;
    uint64_t hasLockBit32;
    uint64_t hasLockBit33;
    uint64_t hasLockBit34;
    uint64_t hasLockBit35;
    uint64_t hasLockBit36;
    uint32_t indexBelow16;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDoesTwistedDirectoryExist = 0x18bd68, kCreateUserDirectory = 0x1dd070, kCheckMemoryCardStatus = 0x1de0d0, kMcSeek = 0x1de310, kMcClose = 0x1deb80, kMcOpen = 0x1debd8, kMcWrite = 0x1dec70, kMcRead = 0x1decb8, kStrcpy = 0x21dcd0, kStrncat = 0x21df20, kStatusChecked = 0x18c06c, kDirectoryChecked = 0x18c094, kDirectoryCreated = 0x18c0bc, kPathDirectory = 0x18c0d8, kPathSlash = 0x18c0ec, kPathName = 0x18c100, kOldOpened = 0x18c13c, kOldRead = 0x18c154, kOldClosed = 0x18c34c, kOpened = 0x18c3a0, kFirstWord = 0x18c3b8, kSecondWord = 0x18c3d0, kUnlocksWritten = 0x18c3f0, kUnlockCountWritten = 0x18c408, kUnlocksSkipped = 0x18c428, kRecordsWritten = 0x18c448, kRecordFlagsWritten = 0x18c460, kClosed = 0x18c474, kMergeMasks = 0x18c1f8, kFail = 0x18c0c4
    };
    const RegVar storedLockBits{call, a1}; // a1, role 15
    const RegVar dirExists{call, v0}; // v0, role 4
    const RegVar createResult{call, v0}; // v0, role 6
    const RegVar oldLockWord{call, t4}; // t4, role 9
    const RegVar oldMovie3Mask{call, t5}; // t5, role 9
    const RegVar oldMovie2Mask{call, t6}; // t6, role 9
    const RegVar oldMovie1Mask{call, t7}; // t7, role 9
    const RegVar saveRecords{call, s5}; // s5, role 1
    const RegVar globalData{call, s0}; // s0, role 1
    const RegVar thisCard{call, s1}; // s1, role 1
    const RegVar cardStatus{call, s2}; // s2, role 1
    const RegVar memCardPage{call, s3}; // s3, role 1,2
    const RegVar withUnlocks{call, s4}; // s4, role 1
    const RegVar movie1Cursor{call, t0}; // t0
    const RegVar movie2Cursor{call, t1}; // t1
    const RegVar movie3Cursor{call, t2}; // t2
    const RegVar byteIndex{call, t3}; // t3
    uint32_t tmGlobalMemCardData = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kStatusChecked:
        goto statusChecked;
    case kDirectoryChecked:
        goto directoryChecked;
    case kDirectoryCreated:
        goto directoryCreated;
    case kFail:
        goto fail;
    case kPathDirectory:
        goto pathDirectory;
    case kPathSlash:
        goto pathSlash;
    case kPathName:
        goto pathName;
    case kOldOpened:
        goto oldOpened;
    case kOldRead:
        goto oldRead;
    case kMergeMasks:
        goto mergeMasks;
    case kOldClosed:
        goto oldClosed;
    case kOpened:
        goto opened;
    case kFirstWord:
        goto firstWord;
    case kSecondWord:
        goto secondWord;
    case kUnlocksWritten:
        goto unlocksWritten;
    case kUnlockCountWritten:
        goto unlockCountWritten;
    case kUnlocksSkipped:
        goto unlocksSkipped;
    case kRecordsWritten:
        goto recordsWritten;
    case kRecordFlagsWritten:
        goto recordFlagsWritten;
    case kClosed:
        goto closed;
    default:
        return;
    }
    call.open64(0x100, {{s1, 0xa0}, {s5, 0xe0}, {s4, 0xd0}, {s0, 0x90}, {s2, 0xb0}, {ra, 0xf0}});
    thisCard.setFull(call.reg64(a0));
    self = thisCard;
    saveRecords.setFull(call.reg64(a3));
    withUnlocks.setFull(call.reg64(a2));
    globalData.setFull(call.reg64(a1));
    tmGlobalMemCardData = globalData;
    as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->savedS3 = call.reg64(s3);
    if (call.callGuest(8, kCheckMemoryCardStatus, kStatusChecked)) return;
statusChecked:
    cardStatus.setFull(call.reg64(v0));
    {
        const bool c = cardStatus.full() != 1ull;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    initWanted = std::bit_cast<uint32_t>(as<TwistedMemoryCard>(self)->initWanted);
    {
        const bool c = wide(initWanted) != 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    if (call.callGuest(8, kDoesTwistedDirectoryExist, kDirectoryChecked, {argIn64(a0, thisCard.full()), argIn(a1, call.sp() + offsetof(TwistedMemoryCardSaveGlobalDataFrame, directoryStatus))})) return;
directoryChecked:
    {
        const bool c = dirExists.full() == 0;
        directoryStatus2 = as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->directoryStatus;
        call.leave(v0, directoryStatus2);
        if (!c)
        {
            memCardPage = 0x4c0000;
            if (wide(directoryStatus2) == cardStatus.full())
                goto directoryExists;
        }
    }
    {
        const uint64_t cardPort = thisCard.full();
        // MemoryCard_m_directoryName;
        const uint32_t firstFlag = 0 < 0x4c4940ull;
        call.leave64(a0, cardPort);
        call.leave(a1, firstFlag);
        call.leave(a2, 1);
        memCardPage = 0x4c0000;
    }
    if (call.callGuest(8, kCreateUserDirectory, kDirectoryCreated)) return;
directoryCreated:
    call.leave(a1, memCardPage + 0x4940);
    if (createResult.full() == cardStatus.full())
        goto buildPath;
fail:
    call.leave(v0, 0);
    goto done;
directoryExists:
    call.leave(a1, memCardPage + 0x4940);
buildPath:
    if (call.callGuest(8, kStrcpy, kPathDirectory, {argIn64(a0, call.reg64(sp))})) return;
pathDirectory:
    {
        const uint64_t pathBuffer = call.reg64(sp);
        if (call.callGuest(8, kStrncat, kPathSlash, {argIn64(a0, pathBuffer), argIn(a1, 0x4fafb0u), argIn(a2, 0x2c)})) return;
    }
pathSlash:
    {
        const uint64_t pathBuffer2 = call.reg64(sp);
        // s_memCardGlobalSaveName;
        if (call.callGuest(8, kStrncat, kPathName, {argIn64(a0, pathBuffer2), argIn(a1, sym::s_memCardGlobalSaveName.address), argIn(a2, 0x2c)})) return;
    }
pathName:
    {
        const uint64_t header = as<TmGlobalMemCardData>(tmGlobalMemCardData)->header;
        const uint64_t maskHigh = 0xffffffffffffffffull << 16;
        const uint64_t maskStep1 = maskHigh | 0x3ull;
        const uint64_t maskStep2 = maskStep1 << 16;
        const uint64_t countFieldMask = maskStep2 | 0xffffull;
        const uint64_t cardPort2 = thisCard.full();
        const uint64_t headerCountCleared = header & countFieldMask;
        const uint64_t name = call.reg64(sp);
        const uint64_t header7 = headerCountCleared | 0x4b00000ull;
        as<TmGlobalMemCardData>(tmGlobalMemCardData)->header = header7;
        call.leave64(v0, countFieldMask);
        call.leave64(v1, header7);
        if (call.callGuest(8, kMcOpen, kOldOpened, {argIn64(a0, cardPort2), argIn64(a1, name), argIn(a2, 1), argIn(a3, 1)})) return;
    }
oldOpened:
    fd = as<TwistedMemoryCard>(self)->fd;
    call.leave(v0, fd);
    call.move(a0, s1);
    if (static_cast<int64_t>(wide(fd)) >= 0)
    {
        if (call.callGuest(8, kMcRead, kOldRead, {argIn(a1, call.sp() + offsetof(TwistedMemoryCardSaveGlobalDataFrame, oldHeader)), argIn(a2, 0x48)})) return;
    oldRead:
        {
            const uint64_t oldHeader2 = as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->oldHeader;
            const uint32_t oldFlags = as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->oldFlags;
            const uint64_t header2 = as<TmGlobalMemCardData>(tmGlobalMemCardData)->header;
            const uint64_t oldHeaderBit0Shift = oldHeader2 << 31;
            const uint64_t oldHeaderBit0 = static_cast<uint64_t>(static_cast<int64_t>(oldHeaderBit0Shift) >> 32);
            const uint64_t oldFlagBit = wide(oldFlags) & 0x1ull;
            const uint64_t oldBit0Low = oldHeaderBit0 & 0x1ull;
            const uint64_t flagMerged = withUnlocks.full() | oldFlagBit;
            const uint64_t headerBit0Cleared = header2 & 0xfffffffffffffffeull;
            const uint64_t flagBit = flagMerged & 0x1ull;
            const uint64_t unlocksMerged = saveRecords.full() | oldBit0Low;
            const uint64_t headerBit0Set = headerBit0Cleared | flagBit;
            const uint64_t unlocksBit = unlocksMerged & 0x1ull;
            const uint64_t unlocksBitAt1 = unlocksBit << 1;
            const uint64_t headerBit1Cleared = headerBit0Set & 0xfffffffffffffffdull;
            header4 = headerBit1Cleared | unlocksBitAt1;
            const uint64_t oldHeaderShifted = oldHeader2 << 30;
            const uint64_t oldCountField = static_cast<uint64_t>(static_cast<int64_t>(oldHeaderShifted) >> 32);
            const uint64_t countFieldShifted = header4 << 30;
            const uint64_t countFieldSigned = static_cast<uint64_t>(static_cast<int64_t>(countFieldShifted) >> 32);
            oldCount = oldCountField & 0xffffull;
            const uint64_t newCount = countFieldSigned & 0xffffull;
            countBelowOld = newCount < oldCount;
            as<TmGlobalMemCardData>(tmGlobalMemCardData)->header = header4;
            call.leave(v0, countBelowOld);
            call.leave64(v1, oldCount);
            call.leave64(a0, header4);
            call.leave64(a1, oldCountField);
            call.leave(a2, 0xfffffffeu);
            call.leave(a3, 0xfffffffdu);
        }
        if (wide(countBelowOld) != 0)
        {
            const uint64_t oldCountAt2 = oldCount << 2;
            const uint64_t headerCountFieldCleared = header4 & 0xfffffffffffc0003ull;
            const uint64_t header5 = headerCountFieldCleared | oldCountAt2;
            as<TmGlobalMemCardData>(tmGlobalMemCardData)->header = header5;
        }
        oldLockWord.setFull(as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->oldDword40);
        byteIndex = 0;
        oldMovie1Mask = call.sp() + offsetof(TwistedMemoryCardSaveGlobalDataFrame, oldStoryMovie1Mask);
        oldMovie2Mask = call.sp() + offsetof(TwistedMemoryCardSaveGlobalDataFrame, oldStoryMovie2Mask);
        oldMovie3Mask = call.sp() + offsetof(TwistedMemoryCardSaveGlobalDataFrame, oldStoryMovie3Mask);
        movie3Cursor = tmGlobalMemCardData + 0x34;
        movie2Cursor = tmGlobalMemCardData + 0x24;
        movie1Cursor = tmGlobalMemCardData + 0x14;
        while (true)
        {
    mergeMasks:
            {
                const uint32_t movie1At = oldMovie1Mask + byteIndex;
                const uint32_t storyMovie1Mask = element<&TmGlobalMemCardData::storyMovie1Mask>(movie1Cursor);
                const uint32_t movie1Byte = call.read<uint8_t>(movie1At);
                const uint32_t movie2At = oldMovie2Mask + byteIndex;
                const uint32_t movie3At = oldMovie3Mask + byteIndex;
                const uint32_t movie2Byte = call.read<uint8_t>(movie2At);
                const uint32_t movie3Byte = call.read<uint8_t>(movie3At);
                const uint64_t storyMovie1Mask2 = wide(storyMovie1Mask) & wide(movie1Byte);
                element<&TmGlobalMemCardData::storyMovie1Mask>(movie1Cursor) = static_cast<uint32_t>(storyMovie1Mask2);
                const uint32_t nextIndex = byteIndex + 1;
                const uint32_t nextMovie1Cursor = movie1Cursor + 1;
                indexBelow16 = static_cast<int64_t>(wide(nextIndex)) < 16;
                const uint32_t storyMovie2Mask = element<&TmGlobalMemCardData::storyMovie2Mask>(movie2Cursor);
                const uint64_t storyMovie2Mask2 = wide(storyMovie2Mask) & wide(movie2Byte);
                element<&TmGlobalMemCardData::storyMovie2Mask>(movie2Cursor) = static_cast<uint32_t>(storyMovie2Mask2);
                const uint32_t nextMovie2Cursor = movie2Cursor + 1;
                const uint32_t storyMovie3Mask = element<&TmGlobalMemCardData::storyMovie3Mask>(movie3Cursor);
                const uint64_t storyMovie3Mask2 = wide(storyMovie3Mask) & wide(movie3Byte);
                element<&TmGlobalMemCardData::storyMovie3Mask>(movie3Cursor) = static_cast<uint32_t>(storyMovie3Mask2);
                const uint32_t nextMovie3Cursor = movie3Cursor + 1;
                call.leave64(v0, storyMovie3Mask2);
                call.leave(v1, indexBelow16);
                call.leave64(a0, storyMovie1Mask2);
                call.leave(a1, movie1Byte);
                call.leave(a2, movie2Byte);
                call.leave(a3, movie3Byte);
                movie1Cursor = nextMovie1Cursor;
                movie2Cursor = nextMovie2Cursor;
                movie3Cursor = nextMovie3Cursor;
                byteIndex = nextIndex;
            }
            if (wide(indexBelow16) == 0)
                break;
            if (call.checkpoint(32, kMergeMasks)) return;
        }
        {
            const uint64_t lockBit32Shifted = static_cast<uint64_t>(static_cast<int64_t>(oldLockWord.full()) >> 32);
            hasLockBit32 = lockBit32Shifted & 0x1ull;
            call.leave64(v0, hasLockBit32);
        }
        if (hasLockBit32 != 0)
        {
            const uint64_t lockBits = as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits;
            const uint64_t lockBit32Mask = 0x8000ull << 17;
            const uint64_t lockBits8 = lockBits | lockBit32Mask;
            as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits = lockBits8;
            call.leave64(v1, lockBit32Mask);
        }
        {
            const uint64_t lockBit33Shifted = oldLockWord.full() >> 33;
            hasLockBit33 = lockBit33Shifted & 0x1ull;
            call.leave64(v0, hasLockBit33);
        }
        if (hasLockBit33 != 0)
        {
            const uint64_t lockBits2 = as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits;
            const uint64_t lockBit33Mask = 0x8000ull << 18;
            const uint64_t lockBits9 = lockBits2 | lockBit33Mask;
            as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits = lockBits9;
            call.leave64(v1, lockBit33Mask);
        }
        {
            const uint64_t lockBit34Shifted = oldLockWord.full() >> 34;
            hasLockBit34 = lockBit34Shifted & 0x1ull;
            call.leave64(v0, hasLockBit34);
        }
        if (hasLockBit34 != 0)
        {
            const uint64_t lockBits3 = as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits;
            const uint64_t lockBit34Mask = 0x8000ull << 19;
            const uint64_t lockBits10 = lockBits3 | lockBit34Mask;
            as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits = lockBits10;
            call.leave64(v1, lockBit34Mask);
        }
        {
            const uint64_t lockBit35Shifted = oldLockWord.full() >> 35;
            hasLockBit35 = lockBit35Shifted & 0x1ull;
            call.leave64(v0, hasLockBit35);
        }
        if (hasLockBit35 != 0)
        {
            const uint64_t lockBits4 = as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits;
            const uint64_t lockBit35Mask = 0x8000ull << 20;
            const uint64_t lockBits11 = lockBits4 | lockBit35Mask;
            as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits = lockBits11;
            call.leave64(v1, lockBit35Mask);
        }
        {
            const uint64_t lockBit36Shifted = oldLockWord.full() >> 36;
            hasLockBit36 = lockBit36Shifted & 0x1ull;
            call.leave64(v0, hasLockBit36);
        }
        if (hasLockBit36 == 0)
        {
            call.leave64(a1, as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits);
        }
        else
        {
            const uint64_t lockBits5 = as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits;
            const uint64_t lockBit36Mask = 0x8000ull << 21;
            const uint64_t lockBits12 = lockBits5 | lockBit36Mask;
            as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits = lockBits12;
            const uint64_t lockBits6 = as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits;
            storedLockBits.setFull(lockBits6);
        }
        {
            const uint64_t lockHigh = oldLockWord.full() >> 37;
            const uint64_t lowMaskStep1 = 0xfffffffff000001full << 16;
            const uint64_t lowMaskStep2 = lowMaskStep1 | 0xffffull;
            const uint64_t lowMaskStep3 = lowMaskStep2 << 16;
            const uint64_t lockLowMask = lowMaskStep3 | 0xffffull;
            const uint64_t lockMaskShifted = storedLockBits.full() >> 37;
            const uint64_t lockHighMasked = lockHigh & lockMaskShifted;
            const uint64_t lockBitsLow = storedLockBits.full() & lockLowMask;
            const uint64_t lockHigh23 = lockHighMasked & 0x7fffffull;
            const uint64_t cardPort3 = thisCard.full();
            const uint64_t lockHighBits = lockHigh23 << 37;
            const uint64_t lockBits7 = lockBitsLow | lockHighBits;
            as<TmGlobalMemCardData>(tmGlobalMemCardData)->lockBits = lockBits7;
            call.leave64(v0, lockHighBits);
            call.leave64(v1, 0x7fffffull);
            if (call.callGuest(8, kMcClose, kOldClosed, {argIn64(a0, cardPort3), argIn64(a1, lockBits7), argIn64(a2, lockLowMask)})) return;
        }
    oldClosed:
        oldCloseResult = as<TwistedMemoryCard>(self)->result;
        call.leave(v0, oldCloseResult);
        call.move(a0, s1);
        if (static_cast<int64_t>(wide(oldCloseResult)) >= 0)
            goto write;
        call.leave(v0, 0);
        goto done;
    }
    {
        const uint64_t header3 = as<TmGlobalMemCardData>(tmGlobalMemCardData)->header;
        const uint64_t recordsBit = withUnlocks.full() & 0x1ull;
        const uint64_t unlocksBit2 = saveRecords.full() & 0x1ull;
        const uint64_t header3Bit0Cleared = header3 & 0xfffffffffffffffeull;
        const uint64_t header3RecordsSet = header3Bit0Cleared | recordsBit;
        const uint64_t unlocksBitAt1b = unlocksBit2 << 1;
        const uint64_t header3Bit1Cleared = header3RecordsSet & 0xfffffffffffffffdull;
        const uint64_t header6 = header3Bit1Cleared | unlocksBitAt1b;
        as<TmGlobalMemCardData>(tmGlobalMemCardData)->header = header6;
        const uint64_t cardPort4 = thisCard.full();
        call.leave64(v0, header6);
        call.leave64(v1, unlocksBitAt1b);
        call.leave64(a0, cardPort4);
    }
write:
    if (call.callGuest(8, kMcOpen, kOpened, {argIn64(a1, call.reg64(sp)), argIn(a2, 0x202), argIn(a3, 1)})) return;
opened:
    fd2 = as<TwistedMemoryCard>(self)->fd;
    call.leave(v0, fd2);
    call.move(a0, s1);
    if (static_cast<int64_t>(wide(fd2)) < 0)
    {
        if (call.checkpoint(32, kFail)) return;
        goto fail;
    }
    if (call.callGuest(8, kMcWrite, kFirstWord, {argIn64(a1, globalData.full()), argIn(a2, 4)})) return;
firstWord:
    firstWordResult = as<TwistedMemoryCard>(self)->result;
    call.leave(v1, firstWordResult);
    call.move(a0, s1);
    if (static_cast<int64_t>(wide(firstWordResult)) < 0)
    {
        if (call.checkpoint(32, kFail)) return;
        goto fail;
    }
    if (call.callGuest(8, kMcWrite, kSecondWord, {argIn(a1, tmGlobalMemCardData + 4), argIn(a2, 4)})) return;
secondWord:
    secondWordResult = as<TwistedMemoryCard>(self)->result;
    call.leave(v1, secondWordResult);
    call.leave(v0, 0);
    if (static_cast<int64_t>(wide(secondWordResult)) < 0)
        goto done;
    call.move(a0, s1);
    if (withUnlocks.full() != 0)
    {
        if (call.callGuest(8, kMcWrite, kUnlocksWritten, {argIn(a1, tmGlobalMemCardData + 8), argIn(a2, 8)})) return;
    unlocksWritten:
        unlocksResult = as<TwistedMemoryCard>(self)->result;
        call.leave(v1, unlocksResult);
        call.move(a0, s1);
        if (static_cast<int64_t>(wide(unlocksResult)) < 0)
        {
            if (call.checkpoint(32, kFail)) return;
            goto fail;
        }
        if (call.callGuest(8, kMcWrite, kUnlockCountWritten, {argIn(a1, tmGlobalMemCardData + 0x10), argIn(a2, 4)})) return;
    unlockCountWritten:
        unlockCountResult = as<TwistedMemoryCard>(self)->result;
        call.leave(v1, unlockCountResult);
        call.leave(v0, 0);
        if (static_cast<int64_t>(wide(unlockCountResult)) >= 0)
            goto records;
        call.leave64(ra, as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->savedRa);
        goto restore;
    }
    if (call.callGuest(8, kMcSeek, kUnlocksSkipped, {argIn(a1, 0xc), argIn(a2, 1)})) return;
unlocksSkipped:
    skipResult = as<TwistedMemoryCard>(self)->result;
    {
        const bool c = static_cast<int64_t>(wide(skipResult)) < 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
records:
    call.move(a0, s1);
    if (saveRecords.full() != 0)
    {
        if (call.callGuest(8, kMcWrite, kRecordsWritten, {argIn(a1, tmGlobalMemCardData + 0x14), argIn(a2, 0x30)})) return;
    recordsWritten:
        recordsResult = as<TwistedMemoryCard>(self)->result;
        call.leave(v1, recordsResult);
        call.leave(a1, tmGlobalMemCardData + 0x44);
        if (static_cast<int64_t>(wide(recordsResult)) < 0)
        {
            if (call.checkpoint(32, kFail)) return;
            goto fail;
        }
        if (call.callGuest(8, kMcWrite, kRecordFlagsWritten, {argIn64(a0, thisCard.full()), argIn(a2, 4)})) return;
    recordFlagsWritten:
        recordFlagsResult = as<TwistedMemoryCard>(self)->result;
        call.leave(v1, recordFlagsResult);
        call.leave(v0, 0);
        if (static_cast<int64_t>(wide(recordFlagsResult)) < 0)
            goto done;
    }
    if (call.callGuest(8, kMcClose, kClosed, {argIn64(a0, thisCard.full())})) return;
closed:
    {
        const uint32_t closeResult = as<TwistedMemoryCard>(self)->result;
        const uint32_t resultOk = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(closeResult));
        call.leave(v0, resultOk);
        call.leave(v1, closeResult);
    }
done:
    call.leave64(ra, as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->savedRa);
restore:
    call.leave64(s5, as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TwistedMemoryCardSaveGlobalDataFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x100);
    return;
}
TMB_RESUMES(0x18c038, 0x18c06cu, 0x18c094u, 0x18c0bcu, 0x18c0c4u, 0x18c0d8u, 0x18c0ecu, 0x18c100u, 0x18c13cu, 0x18c154u, 0x18c1f8u, 0x18c34cu, 0x18c3a0u, 0x18c3b8u, 0x18c3d0u, 0x18c3f0u, 0x18c408u, 0x18c428u, 0x18c448u, 0x18c460u, 0x18c474u);
TMB_WAITS(0x18c038);
