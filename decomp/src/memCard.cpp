// TMB decompilation: memCard, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/SjisCodeEntry.h"
#include "records/MemoryCardData.h"
#include "frames/memCard.h"
#include "records/MemoryCard.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::SjisCodeEntry;
using tmb::decomp::records::MemoryCardData;
using namespace tmb::decomp::frames;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::MemoryCard;

// int MemoryCard::setSlot(int port, int slot)
// setSlot__10MemoryCardii
TMB_ROUTINE(0x1de350, "setSlot__10MemoryCardii", leaf, v0)
{
    const uint32_t memoryCard = call.arg(0);
    as<MemoryCard>(memoryCard)->port = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    as<MemoryCard>(memoryCard)->changed = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    as<MemoryCard>(memoryCard)->slot = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
    call.ret(1u);
}

// SwapShort(unsigned short)
TMB_ROUTINE(0x1deb60, "SwapShort__FUs", leaf, v0)
{
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(((((call.arg(0) & 0xffffu) << 8) | ((call.arg(0) & 0xffffu) >> 8)) << 16)) >> 16));

    // The registers the original leaves.
    call.leave(3, ((call.arg(0) & 0xffffu) >> 8)); // v1
}

// ---- Hand-written from the lifted routines (drafts set p) ------------------------------------------------------------
//
// MemoryCard: the game's wrapper over Sony's libmc (sceMcOpen/Read/Write/Close/GetInfo/GetDir/Mkdir/Format/Unformat,
// each request followed by sceMcSync(0, &cmd, &result)), plus the ASCII <-> Shift-JIS conversions of its save names.
// Fields of the MemoryCard (this + offset), as these routines use them:
//   +0x00 int   the result sceMcSync writes for most requests
//   +0x04 int   a file is open (1) or not (0)
//   +0x08 int   the open file's descriptor (-1 when closed)
//   +0x0c, +0x1b, +0x2a  three strings of at most 14 characters (initialize)
//   +0x3c int   added to the size read back by returnUserDirectoryMemoryConsumption
//   +0x40 int   set to 1 by setSlot, and by getCardInfo when sceMcSync's result is -1 or -2
//   +0x44 int   port, +0x48 int slot (setSlot)
//   +0x4c char[] the directory name getDirNameFromUserName found
namespace
{
    // The registers by their MIPS names.
    namespace memp_reg
    {
        enum : int
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9,
            s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, fp = 30, ra = 31
        };
    }

    // The library routines MemoryCard calls (libmc, newlib, the IOP file calls of libkernel).
    enum : uint32_t
    {
        memp_sceMcOpen = 0x206990, memp_sceMcMkdir = 0x206a78, memp_sceMcClose = 0x206ab0, memp_sceMcSeek = 0x206b40,
        memp_sceMcRead = 0x206c60, memp_sceMcWrite = 0x206d38, memp_sceMcSync = 0x206e78, memp_sceMcGetInfo = 0x206fb8,
        memp_sceMcGetDir = 0x2070f0, memp_sceMcFormat = 0x207348, memp_sceMcUnformat = 0x207798,
        memp_memset = 0x21d0b8, memp_printf = 0x21d1c8, memp_strcat = 0x21d8d0, memp_strcmp = 0x21db8c,
        memp_strcpy = 0x21dcd0, memp_strlen = 0x21dde4, memp_strncat = 0x21df20,
        memp_sceOpen = 0x226f50, memp_sceClose = 0x227110, memp_sceWrite = 0x227598,
    };

    // MemoryCard's own methods and the conversions.
    enum : uint32_t
    {
        memp_createIconFiles = 0x1dd148, memp_createEmptyFile = 0x1dd8b0, memp_getFileAttr = 0x1dd990,
        memp_getDirNameFromUserName = 0x1ddec8, memp_checkMemoryCardStatus = 0x1de0d0,
        memp_returnAvailableSpace = 0x1de160, memp_Ascii2Sjis = 0x1de9b8, memp_mcClose = 0x1deb80,
        memp_mcOpen = 0x1debd8, memp_mcWrite = 0x1dec70, memp_mcRead = 0x1decb8,
    };

    // MemoryCard's fields (above).
    enum : uint32_t
    {
        memp_result = 0x00, memp_fileOpen = 0x04, memp_fd = 0x08, memp_field3c = 0x3c, memp_field40 = 0x40,
        memp_port = 0x44, memp_slot = 0x48, memp_userDir = 0x4c,
    };

    // Strings and tables of the ELF the routines pass (their text in the comment).
    enum : uint32_t
    {
        memp_strListingHeader = 0x4f2d90, // "#####################Directory listing#####################\n"
        memp_strNoUserDirs = 0x4f2dd0,    // "No user directorys.\n"
        memp_strIconSys = 0x4f2eb0,       // "/icon.sys"
        memp_strSavedGame = 0x4f2f18,     // "..saved game: level=%d, car=%d, gameMode=%d, live=%d\n"
        memp_strDirectory = 0x4f2f50,     // "MEMCARD DIRECTORY ********* %s\n"
        memp_strEntry = 0x4f2f70,         // "mcard = %s\n"
        memp_strHostFile = 0x4f2f80,      // "host0:memcrd/temp.txt"
        memp_strBadAscii = 0x4f2f98,      // "bad ASCII code 0x%x\n"
        memp_strLine = 0x4fb908,          // "%s\n"
        memp_strSlash = 0x4fb910,         // "/"
        memp_strStar = 0x4fb928,          // "*"
        memp_strSlashStar = 0x4fb930,     // "/*"
        memp_strFiller = 0x4fb938,        // "filler"
    };

    // sceMcGetDir's table entries (sceMcTblGetDir, 0x40 bytes): the attribute at +0x14, the name at +0x20.
    constexpr uint32_t memp_kDirEntry = 0x40, memp_kEntryAttr = 0x14, memp_kEntryName = 0x20;

    // sceMcSync(0, cmd, result) as the routines make it after a libmc request: the request's number loaded into
    // `temp` (as the original does) and stored at `cmdAt`, a0 = 0, a1 = cmdAt; a2 (the result) is the caller's.
    bool memp_sync(const Call &call, int temp, uint32_t cmd, uint32_t cmdAt, uint32_t site)
    {
        using namespace memp_reg;
        call.leave(temp, cmd);
        call.write<uint32_t>(cmdAt, cmd);
        return call.callGuest(8, memp_sceMcSync, site, {argIn(a0, 0), argIn(a1, cmdAt)});
    }

    // A 32-bit word read as lw reads it: sign-extended when compared or left.
    int32_t memp_word(const Call &call, uint32_t address) { return call.read<int32_t>(address); }
}

// bool IsAscii(char *c): whether the byte at c is below 0x80.
TMB_ROUTINE(0x1de9a8, "IsAscii__FPc", leaf, v0)
{
    const uint32_t c = call.read<uint8_t>(call.arg(0));
    call.ret((c >> 7) ^ 1u);
}

// int IsSjis(unsigned char *c): 1 when the byte at c leads a Shift-JIS pair (0x81..0x9f, 0xe0..0xef), else -1 when
// it is above 0x80, else 0.
TMB_ROUTINE(0x1de968, "IsSjis__FPUc", leaf, v0)
{
    using namespace memp_reg;
    const uint32_t c = call.read<uint8_t>(call.arg(0));
    call.leave(a0, c);
    if (((c + 0x7f) & 0xffu) < 0x1f) // 0x81..0x9f
    {
        call.ret(1);
        return;
    }
    call.leave(v1, 0x80);
    if (((c + 0x20) & 0xffu) < 0x10) // 0xe0..0xef
    {
        call.ret(1);
        return;
    }
    const bool high = 0x80u < c;
    call.leave(v1, high);
    call.ret(high ? 0xffffffffu : 0u);
}

// int MemoryCard::mcSeek(int offset, int mode): sceMcSeek on the open file, then its sync (command 4) into this+0.
TMB_ROUTINE(0x1de310, "mcSeek__10MemoryCardii", calls, none)
{
    using namespace memp_reg;
    enum : uint32_t { kSeeked = 0x1de328, kSynced = 0x1de340 };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            const uint64_t thisCard = call.reg64(a0);
            const uint32_t fileDescriptor = call.read<uint32_t>(static_cast<uint32_t>(thisCard) + memp_fd);
            call.leave(a0, fileDescriptor);
            call.leave64(s0, thisCard);
        }
        if (call.callGuest(8, memp_sceMcSeek, kSeeked))
            return;
        [[fallthrough]];
    case kSeeked:
        call.move(a2, s0);
        if (memp_sync(call, v1, 4, call.sp(), kSynced))
            return;
        [[fallthrough]];
    case kSynced:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1de310, 0x1de328u, 0x1de340u);

TMB_WAITS(0x1de310);

// int MemoryCard::mcRead(void *buffer, int size): sceMcRead on the open file, its sync (command 5); returns this+0.
TMB_ROUTINE(0x1decb8, "mcRead__10MemoryCardPvi", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kRead = 0x1decd0, kSynced = 0x1dece8 };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            const uint64_t thisCard = call.reg64(a0);
            const uint32_t fileDescriptor = call.read<uint32_t>(static_cast<uint32_t>(thisCard) + memp_fd);
            call.leave(a0, fileDescriptor);
            call.leave64(s0, thisCard);
        }
        if (call.callGuest(8, memp_sceMcRead, kRead))
            return;
        [[fallthrough]];
    case kRead:
        call.move(a2, s0);
        if (memp_sync(call, v1, 5, call.sp(), kSynced))
            return;
        [[fallthrough]];
    case kSynced:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + memp_result));
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1decb8, 0x1decd0u, 0x1dece8u);

TMB_WAITS(0x1decb8);

// int MemoryCard::mcWrite(void *buffer, int size): sceMcWrite on the open file, its sync (command 6); returns
// this+0.
TMB_ROUTINE(0x1dec70, "mcWrite__10MemoryCardPvi", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kWritten = 0x1dec88, kSynced = 0x1deca0 };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            const uint64_t thisCard = call.reg64(a0);
            const uint32_t fileDescriptor = call.read<uint32_t>(static_cast<uint32_t>(thisCard) + memp_fd);
            call.leave(a0, fileDescriptor);
            call.leave64(s0, thisCard);
        }
        if (call.callGuest(8, memp_sceMcWrite, kWritten))
            return;
        [[fallthrough]];
    case kWritten:
        call.move(a2, s0);
        if (memp_sync(call, v1, 6, call.sp(), kSynced))
            return;
        [[fallthrough]];
    case kSynced:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + memp_result));
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1dec70, 0x1dec88u, 0x1deca0u);

TMB_WAITS(0x1dec70);

// void MemoryCard::mcClose(void): when a file is open (+4), sceMcClose(fd) and its sync (command 3); then +4 = 0 and
// fd = -1.
TMB_ROUTINE(0x1deb80, "mcClose__10MemoryCard", calls, none)
{
    using namespace memp_reg;
    enum : uint32_t { kClosed = 0x1deba4, kSynced = 0x1debbc };
    const RegVar thisCard{call, s0}; // s0
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        const uint32_t open = call.read<uint32_t>(thisCard + memp_fileOpen);
        call.leave(v0, open);
        if (open == 0)
            break;
        if (call.callGuest(8, memp_sceMcClose, kClosed, {argIn(a0, call.read<uint32_t>(thisCard + memp_fd))}))
            return;
        [[fallthrough]];
    }
    case kClosed:
        call.move(a2, s0);
        if (memp_sync(call, v1, 3, call.sp(), kSynced))
            return;
        [[fallthrough]];
    case kSynced:
        call.leave(v1, 0xffffffffu);
        call.write<uint32_t>(thisCard + memp_fileOpen, 0);
        call.write<uint32_t>(thisCard + memp_fd, 0xffffffffu);
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1deb80, 0x1deba4u, 0x1debbcu);

TMB_WAITS(0x1deb80);

// void MemoryCard::mcOpen(char *name, int mode, bool): closes the open file first (as mcClose, without resetting
// fd), then sceMcOpen(port, slot, name, mode) and its sync (command 15) with the descriptor into fd; +4 = 1.
TMB_ROUTINE(0x1debd8, "mcOpen__10MemoryCardPcib", calls, none)
{
    using namespace memp_reg;
    enum : uint32_t { kClosed = 0x1dec08, kCloseSynced = 0x1dec20, kOpened = 0x1dec34, kOpenSynced = 0x1dec4c };
    const RegVar thisCard{call, s0}; // s0
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        call.move(s2, a2);
        call.move(s0, a0);
        call.move(s1, a1);
        const uint32_t open = call.read<uint32_t>(thisCard + memp_fileOpen);
        call.leave(v0, open);
        if (open == 0)
            goto reopen;
        if (call.callGuest(8, memp_sceMcClose, kClosed, {argIn(a0, call.read<uint32_t>(thisCard + memp_fd))}))
            return;
        [[fallthrough]];
    }
    case kClosed:
        call.move(a2, s0);
        if (memp_sync(call, v1, 3, call.sp(), kCloseSynced))
            return;
        [[fallthrough]];
    case kCloseSynced:
    reopen:
        if (call.callGuest(8, memp_sceMcOpen, kOpened, {argIn(a0, call.read<uint32_t>(thisCard + memp_port)), argIn64(a2, call.reg64(s1)), argIn(a1, call.read<uint32_t>(thisCard + memp_slot)), argIn64(a3, call.reg64(s2))}))
            return;
        [[fallthrough]];
    case kOpened:
        call.leave(a2, thisCard + memp_fd);
        if (memp_sync(call, v1, 0xf, call.sp() + 4, kOpenSynced))
            return;
        [[fallthrough]];
    case kOpenSynced:
        call.leave(v1, 1);
        call.write<uint32_t>(thisCard + memp_fileOpen, 1);
        break;
    default:
        return;
    }
    call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1debd8, 0x1dec08u, 0x1dec20u, 0x1dec34u, 0x1dec4cu);

TMB_WAITS(0x1debd8);

// bool MemoryCard::isFileClosed(char *name): getFileAttr(name) != 0.
TMB_ROUTINE(0x1dda00, "isFileClosed__10MemoryCardPc", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kAttr = 0x1dda10 };
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, memp_getFileAttr, kAttr))
            return;
        [[fallthrough]];
    case kAttr:
        call.leave(v0, call.reg64(v0) != 0);
        break;
    default:
        return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1dda00, 0x1dda10u);

TMB_WAITS(0x1dda00);

// int MemoryCard::getFileAttr(char *name): sceMcGetDir(port, slot, name, 0, 1, entry at sp) and its sync (command
// 13, at sp + 0x40) into this+0; the entry's attribute & 0x80 when the result is not negative, else 0.
TMB_ROUTINE(0x1dd990, "getFileAttr__10MemoryCardPc", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kListed = 0x1dd9c4, kSynced = 0x1dd9d4 };
    const RegVar memoryCard{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x70, {{s0, 0x50}, {ra, 0x60}});
        {
            const uint32_t sp = call.sp();
            const uint64_t name = call.reg64(a1);
            const uint64_t thisCard = call.reg64(a0);
            const uint32_t cardPort = call.read<uint32_t>(static_cast<uint32_t>(thisCard) + memp_port);
            const uint32_t cardSlot = call.read<uint32_t>(static_cast<uint32_t>(thisCard) + memp_slot);
            as<MemoryCardGetFileAttrFrame>(sp)->syncCmd = 0xd;
            call.leave(v0, 0xd);
            call.leave(a0, cardPort);
            call.leave(a1, cardSlot);
            call.leave64(a2, name);
            call.leave(a3, 0);
            call.leave(t0, 1);
            call.leave(t1, sp);
            memoryCard.setFull(thisCard);
            self = memoryCard;
        }
        if (call.callGuest(8, memp_sceMcGetDir, kListed))
            return;
        [[fallthrough]];
    }
    case kListed:
        if (call.callGuest(8, memp_sceMcSync, kSynced, {argIn(a0, 0), argIn(a1, call.sp() + offsetof(MemoryCardGetFileAttrFrame, syncCmd)), argIn64(a2, memoryCard.full())}))
            return;
        [[fallthrough]];
    case kSynced:
    {
        const int32_t dirResult = memp_word(call, self + memp_result);
        const uint32_t attr = call.read<uint16_t>(call.sp() + memp_kEntryAttr);
        call.leave(v1, static_cast<uint32_t>(dirResult));
        call.leave(v0, dirResult >= 0 ? (attr & 0x80u) : 0u);
        break;
    }
    default:
        return;
    }
    call.close64(0x70, {{ra, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x1dd990, 0x1dd9c4u, 0x1dd9d4u);

TMB_WAITS(0x1dd990);

// bool MemoryCard::doesFileExist(char *name): sceMcGetDir(port, slot, name, 0, 1, entry at sp) and its sync
// (command 13, at sp + 0x40) into this+0: whether the result (the entries found) is above 0.
TMB_ROUTINE(0x1dd928, "doesFileExist__10MemoryCardPc", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kListed = 0x1dd954, kSynced = 0x1dd96c };
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s0, 0x50}, {ra, 0x60}});
        {
            const uint64_t name = call.reg64(a1);
            const uint64_t thisCard = call.reg64(a0);
            const uint32_t entryAt = call.sp();
            const uint32_t cardPort = call.read<uint32_t>(static_cast<uint32_t>(thisCard) + memp_port);
            const uint32_t cardSlot = call.read<uint32_t>(static_cast<uint32_t>(thisCard) + memp_slot);
            call.leave(a0, cardPort);
            call.leave(a1, cardSlot);
            call.leave64(a2, name);
            call.leave(a3, 0);
            call.leave(t0, 1);
            call.leave(t1, entryAt);
            call.leave64(s0, thisCard);
        }
        if (call.callGuest(8, memp_sceMcGetDir, kListed))
            return;
        [[fallthrough]];
    case kListed:
        call.move(a2, s0);
        if (memp_sync(call, v1, 0xd, call.sp() + 0x40, kSynced))
            return;
        [[fallthrough]];
    case kSynced:
        call.leave(v0, memp_word(call, call.reg(s0) + memp_result) > 0);
        break;
    default:
        return;
    }
    call.close64(0x70, {{ra, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x1dd928, 0x1dd954u, 0x1dd96cu);

TMB_WAITS(0x1dd928);

// bool MemoryCard::createEmptyFile(const char *name): mcOpen(name, 0x203 (create, write), true); when the
// descriptor is valid, mcWrite of the 8 bytes {8, 0} (at sp) and, when that succeeded, mcClose: whether this+0 ends
// above -1.
TMB_ROUTINE(0x1dd8b0, "createEmptyFile__10MemoryCardPCc", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kOpened = 0x1dd8cc, kWritten = 0x1dd8f0, kClosed = 0x1dd90c };
    const RegVar memoryCard{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(a2, 0x203);
        call.leave(a3, 1);
        memoryCard.setFull(call.reg64(a0));
        self = memoryCard;
        if (call.callGuest(8, memp_mcOpen, kOpened))
            return;
        [[fallthrough]];
    case kOpened:
    {
        const uint32_t sp = call.sp();
        if (memp_word(call, self + memp_fd) < 0)
        {
            call.leave(v0, 0);
            break;
        }
        call.leave(v0, 8);
        as<MemoryCardCreateEmptyFileFrame>(sp)->emptyData1 = 0;
        as<MemoryCardCreateEmptyFileFrame>(sp)->emptyData0 = 8;
        if (call.callGuest(8, memp_mcWrite, kWritten, {argIn64(a0, memoryCard.full()), argIn(a1, sp), argIn(a2, 8)}))
            return;
        [[fallthrough]];
    }
    case kWritten:
    {
        const int32_t cardResult = memp_word(call, self + memp_result);
        call.leave(v1, static_cast<uint32_t>(cardResult));
        if (cardResult < 0)
        {
            call.leave(v0, 0);
            break;
        }
        if (call.callGuest(8, memp_mcClose, kClosed, {argIn64(a0, memoryCard.full())}))
            return;
        [[fallthrough]];
    }
    case kClosed:
    {
        const int32_t cardResult = memp_word(call, self + memp_result);
        call.leave(v1, static_cast<uint32_t>(cardResult));
        call.leave(v0, -1 < cardResult);
        break;
    }
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1dd8b0, 0x1dd8ccu, 0x1dd8f0u, 0x1dd90cu);

TMB_WAITS(0x1dd8b0);

// bool MemoryCard::scrambleIconFiles(): opens m_directoryName + "/icon.sys" (mode 3, read and write) and writes
// 0x3c4 bytes of its frame (at sp, uninitialised but for three zero bytes at +0x104, +0x144, +0x184) over it, then
// mcClose: whether this+0 ends above -1. s0 the path (sp + 0x3d0), s1 this.
TMB_ROUTINE(0x1dd520, "scrambleIconFiles__10MemoryCard", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kCopied = 0x1dd548, kJoined = 0x1dd55c, kOpened = 0x1dd570, kWritten = 0x1dd594, kClosed = 0x1dd5b0 };
    const RegVar nameBuffer{call, s0}; // s0, role 1
    const RegVar memoryCard{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x430, {{s1, 0x410}, {s0, 0x400}, {ra, 0x420}});
        call.leave(a1, sym::MemoryCard_m_directoryName);
        memoryCard.setFull(call.reg64(a0));
        self = memoryCard;
        nameBuffer = call.sp() + 0x3d0;
        if (call.callGuest(8, memp_strcpy, kCopied, {argIn64(a0, nameBuffer.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memp_strncat, kJoined, {argIn(a1, memp_strIconSys), argIn64(a0, nameBuffer.full()), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kJoined:
        if (call.callGuest(8, memp_mcOpen, kOpened, {argIn64(a1, nameBuffer.full()), argIn64(a0, memoryCard.full()), argIn(a2, 3), argIn(a3, 1)}))
            return;
        [[fallthrough]];
    case kOpened:
    {
        const uint32_t sp = call.sp();
        const int32_t fd = memp_word(call, self + memp_fd);
        call.move(a0, s1);
        if (fd < 0)
        {
            call.leave(v0, 0);
            break;
        }
        call.leave(v0, static_cast<uint32_t>(fd));
        as<MemoryCardScrambleIconFilesFrame>(sp)->iconName1Byte = 0;
        as<MemoryCardScrambleIconFilesFrame>(sp)->iconName2Byte = 0;
        call.leave(a1, sp);
        as<MemoryCardScrambleIconFilesFrame>(sp)->iconName3Byte = 0;
        if (call.callGuest(8, memp_mcWrite, kWritten, {argIn(a2, 0x3c4)}))
            return;
        [[fallthrough]];
    }
    case kWritten:
    {
        const int32_t cardResult = memp_word(call, self + memp_result);
        call.leave(v1, static_cast<uint32_t>(cardResult));
        if (cardResult < 0)
        {
            call.leave(v0, 0);
            break;
        }
        if (call.callGuest(8, memp_mcClose, kClosed, {argIn64(a0, memoryCard.full())}))
            return;
        [[fallthrough]];
    }
    case kClosed:
    {
        const int32_t cardResult = memp_word(call, self + memp_result);
        call.leave(v1, static_cast<uint32_t>(cardResult));
        call.leave(v0, -1 < cardResult);
        break;
    }
    default:
        return;
    }
    call.close64(0x430, {{ra, 0x420}, {s1, 0x410}, {s0, 0x400}});
}
TMB_RESUMES(0x1dd520, 0x1dd548u, 0x1dd55cu, 0x1dd570u, 0x1dd594u, 0x1dd5b0u);

TMB_WAITS(0x1dd520);

// int MemoryCard::checkMemoryCardStatus(void): sceMcGetInfo(port, slot, &type at sp, &free at sp + 4, &format at sp +
// 8) and its sync (command 1, at sp + 0xc; result at sp + 0x10). 2 when the card is not formatted (format <= 0), 3
// when the result is below -9, 4 when the type is not 2 (a PS2 card), else 1 when the result is 0 or -3..-9 ((result
// + 2) above 1 unsigned), 5 for -1 and -2. s0 = 1.
TMB_ROUTINE(0x1de0d0, "checkMemoryCardStatus__10MemoryCard", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kInfo = 0x1de0f8, kSynced = 0x1de10c };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
        const uint32_t sp = call.sp();
        const uint32_t self = call.arg(0);
        call.leave(a2, sp);
        call.leave(a3, sp + 4);
        call.leave(t0, sp + 8);
        call.leave(s0, 1);
        if (call.callGuest(8, memp_sceMcGetInfo, kInfo, {argIn(a1, call.read<uint32_t>(self + memp_slot)), argIn(a0, call.read<uint32_t>(self + memp_port))}))
            return;
        [[fallthrough]];
    }
    case kInfo:
        call.leave(a2, call.sp() + 0x10);
        if (memp_sync(call, s0, 1, call.sp() + 0xc, kSynced))
            return;
        [[fallthrough]];
    case kSynced:
    {
        const uint32_t sp = call.sp();
        const int32_t format = memp_word(call, sp + 8);
        const int32_t infoResult = memp_word(call, sp + 0x10);
        call.leave(v1, static_cast<uint32_t>(format));
        call.leave(a0, static_cast<uint32_t>(infoResult));
        if (format <= 0)
            call.leave(v0, 2);
        else if (infoResult < -9)
            call.leave(v0, 3);
        else
        {
            const int32_t type = memp_word(call, sp);
            call.leave(v1, static_cast<uint32_t>(type));
            if (type != 2)
                call.leave(v0, 4);
            else
            {
                const uint64_t shifted = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(infoResult + 2)));
                const bool usable = 1u < shifted;
                call.leave(v1, usable);
                call.leave(v0, usable ? 1u : 5u);
            }
        }
        break;
    }
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1de0d0, 0x1de0f8u, 0x1de10cu);

TMB_WAITS(0x1de0d0);

// int MemoryCard::returnAvailableSpace(): sceMcGetInfo(port, slot, sp, sp + 4, sp + 8) and its sync (command 1, at
// sp + 0xc; result at sp + 0x10): the free space (sp + 4) when the result is 0, else 0.
TMB_ROUTINE(0x1de160, "returnAvailableSpace__10MemoryCard", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kInfo = 0x1de180, kSynced = 0x1de198 };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{ra, 0x20}});
        const uint32_t sp = call.sp();
        const uint32_t self = call.arg(0);
        if (call.callGuest(8, memp_sceMcGetInfo, kInfo, {argIn(a2, sp), argIn(a3, sp + offsetof(MemoryCardReturnAvailableSpaceFrame, freeSpace)), argIn(t0, sp + 8), argIn(a1, call.read<uint32_t>(self + memp_slot)), argIn(a0, call.read<uint32_t>(self + memp_port))}))
            return;
        [[fallthrough]];
    }
    case kInfo:
        call.leave(a2, call.sp() + offsetof(MemoryCardReturnAvailableSpaceFrame, syncResult));
        if (memp_sync(call, v1, 1, call.sp() + 0xc, kSynced))
            return;
        [[fallthrough]];
    case kSynced:
    {
        const uint32_t sp = call.sp();
        const uint32_t infoResult = as<MemoryCardReturnAvailableSpaceFrame>(sp)->syncResult;
        call.leave(v1, infoResult);
        call.leave(v0, infoResult != 0 ? 0u : as<MemoryCardReturnAvailableSpaceFrame>(sp)->freeSpace);
        break;
    }
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}});
}
TMB_RESUMES(0x1de160, 0x1de180u, 0x1de198u);

TMB_WAITS(0x1de160);

namespace
{
    // formatMemoryCard and unformatMemoryCard: `request`(port, slot) and its sync (command `cmd` at sp, result at
    // sp + 4 = s1); when the result is not negative, sceMcGetInfo(port, slot, sp + 8, sp + 0xc, sp + 0x10) and its
    // sync (command 1): s0 (1) when that result is above -1, else 0. labels: the four call returns.
    void memp_format(const Call &call, uint32_t request, uint32_t cmd, const uint32_t (&labels)[4])
    {
        using namespace memp_reg;
        int step = 0;
        if (call.from == labels[0])
            step = 1;
        else if (call.from == labels[1])
            step = 2;
        else if (call.from == labels[2])
            step = 3;
        else if (call.from == labels[3])
            step = 4;
        else if (call.from != 0)
            return;
        if (step == 0)
        {
            call.open64(0x50, {{s1, 0x30}, {s0, 0x20}, {ra, 0x40}});
            call.move(s0, a0);
            call.leave(a0, call.read<uint32_t>(call.reg(s0) + memp_port));
            call.leave(a1, call.read<uint32_t>(call.reg(s0) + memp_slot));
            if (call.callGuest(8, request, labels[0]))
                return;
        }
        if (step <= 1)
        {
            call.leave(s1, call.sp() + 4);
            call.move(a2, s1);
            if (memp_sync(call, v0, cmd, call.sp(), labels[1]))
                return;
        }
        if (step <= 2)
        {
            const uint32_t sp = call.sp();
            const int32_t result = memp_word(call, sp + 4);
            call.leave(v1, static_cast<uint32_t>(result));
            if (result < 0)
            {
                call.leave(v0, 0);
                call.close64(0x50, {{ra, 0x40}, {s1, 0x30}, {s0, 0x20}});
                return;
            }
            call.leave(a1, call.read<uint32_t>(call.reg(s0) + memp_slot));
            call.leave(a2, sp + 8);
            call.leave(a0, call.read<uint32_t>(call.reg(s0) + memp_port));
            call.leave(a3, sp + 0xc);
            call.leave(t0, sp + 0x10);
            call.leave(s0, 1);
            if (call.callGuest(8, memp_sceMcGetInfo, labels[2]))
                return;
        }
        if (step <= 3)
        {
            call.move(a2, s1);
            if (memp_sync(call, s0, 1, call.sp(), labels[3]))
                return;
        }
        const int32_t result = memp_word(call, call.sp() + 4);
        call.leave(a0, static_cast<uint32_t>(result));
        const bool ok = -1 < result;
        call.leave(v1, ok);
        if (ok)
            call.move(v0, s0);
        else
            call.leave(v0, 0);
        call.close64(0x50, {{ra, 0x40}, {s1, 0x30}, {s0, 0x20}});
    }
}

// int MemoryCard::formatMemoryCard(void): sceMcFormat (command 16), then sceMcGetInfo; whether both succeeded.
TMB_ROUTINE(0x1ddd78, "formatMemoryCard__10MemoryCard", calls, v0)
{
    static constexpr uint32_t labels[4] = {0x1ddd98, 0x1dddb4, 0x1ddde0, 0x1dddf4};
    memp_format(call, memp_sceMcFormat, 0x10, labels);
}
TMB_RESUMES(0x1ddd78, 0x1ddd98u, 0x1dddb4u, 0x1ddde0u, 0x1dddf4u);

TMB_WAITS(0x1ddd78);

// int MemoryCard::unformatMemoryCard(void): sceMcUnformat (command 17), then sceMcGetInfo; whether both succeeded.
TMB_ROUTINE(0x1dde20, "unformatMemoryCard__10MemoryCard", calls, v0)
{
    static constexpr uint32_t labels[4] = {0x1dde40, 0x1dde5c, 0x1dde88, 0x1dde9c};
    memp_format(call, memp_sceMcUnformat, 0x11, labels);
}
TMB_RESUMES(0x1dde20, 0x1dde40u, 0x1dde5cu, 0x1dde88u, 0x1dde9cu);

TMB_WAITS(0x1dde20);

// bool MemoryCard::readSaveDataSinglePlayer(MemoryCardData *data): memset(data, 0, 16), mcRead(data, 16), then
// printf of its four words (+0, +4, +0xc, +8 as level, car, gameMode, live); returns 1. s0 data, s1 this.
TMB_ROUTINE(0x1ddd08, "readSaveDataSinglePlayer__10MemoryCardP14MemoryCardData", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kCleared = 0x1ddd30, kRead = 0x1ddd40, kPrinted = 0x1ddd5c };
    const RegVar saveData{call, s0}; // s0, role 1
    uint32_t memoryCardData = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t thisCard = call.reg64(a0);
            const uint64_t data2 = call.reg64(a1);
            memoryCardData = static_cast<uint32_t>(data2);
            call.leave64(a0, data2);
            call.leave(a1, 0);
            call.leave(a2, 0x10);
            saveData.setFull(data2);
            call.leave64(s1, thisCard);
        }
        if (call.callGuest(8, memp_memset, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
        if (call.callGuest(8, memp_mcRead, kRead, {argIn64(a0, call.reg64(s1)), argIn64(a1, saveData.full()), argIn(a2, 0x10)}))
            return;
        [[fallthrough]];
    case kRead:
    {
        const uint32_t data = memoryCardData;
        if (call.callGuest(8, memp_printf, kPrinted, {argIn(t0, as<MemoryCardData>(data)->live), argIn(a0, memp_strSavedGame), argIn(a1, as<MemoryCardData>(data)->level), argIn(a2, as<MemoryCardData>(data)->car), argIn(a3, as<MemoryCardData>(data)->gameMode)}))
            return;
        [[fallthrough]];
    }
    case kPrinted:
        call.leave(v0, 1);
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1ddd08, 0x1ddd30u, 0x1ddd40u, 0x1ddd5cu);

TMB_WAITS(0x1ddd08);

// int MemoryCard::getCardInfo(int *free): sceMcGetInfo(port, slot, &type at sp, free, &format at sp + 4) and its
// sync (command 1, at sp + 8) into this+0; a result of -1 or -2 sets +0x40 to 1. Returns 3 for type 0 (no card),
// 4 for a type other than 2, else 1 when formatted (sp + 4 non-zero), else 2. s1 = 1.
TMB_ROUTINE(0x1dcfe0, "getCardInfo__10MemoryCardPi", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kInfo = 0x1dd010, kSynced = 0x1dd024 };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        {
            const uint64_t free = call.reg64(a1);
            const uint32_t cardTypeAt = call.sp();
            const uint32_t cardFormatAt = call.sp() + offsetof(MemoryCardGetCardInfoFrame, cardFormat);
            const uint64_t thisCard = call.reg64(a0);
            const uint32_t cardPort = call.read<uint32_t>(static_cast<uint32_t>(thisCard) + memp_port);
            const uint32_t cardSlot = call.read<uint32_t>(static_cast<uint32_t>(thisCard) + memp_slot);
            call.leave(a0, cardPort);
            call.leave(a1, cardSlot);
            call.leave(a2, cardTypeAt);
            call.leave64(a3, free);
            call.leave(t0, cardFormatAt);
            call.leave64(s0, thisCard);
            call.leave(s1, 1);
        }
        if (call.callGuest(8, memp_sceMcGetInfo, kInfo))
            return;
        [[fallthrough]];
    case kInfo:
        call.move(a2, s0);
        if (memp_sync(call, s1, 1, call.sp() + 8, kSynced))
            return;
        [[fallthrough]];
    case kSynced:
    {
        const uint32_t sp = call.sp();
        const uint32_t self = call.reg(s0);
        const bool changed = call.read<uint32_t>(self + memp_result) + 2u < 2u; // -2 or -1
        call.leave(v1, changed);
        if (changed)
            call.write<uint32_t>(self + memp_field40, call.reg(s1));
        const uint32_t type = as<MemoryCardGetCardInfoFrame>(sp)->cardType;
        call.leave(a0, type);
        if (type == 0)
            call.leave(v0, 3);
        else if (type != 2)
            call.leave(v0, 4);
        else
        {
            const uint32_t format = as<MemoryCardGetCardInfoFrame>(sp)->cardFormat;
            call.leave(v1, format);
            if (format != 0)
                call.move(v0, s1);
            else
                call.leave(v0, type);
        }
        break;
    }
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1dcfe0, 0x1dd010u, 0x1dd024u);

TMB_WAITS(0x1dcfe0);

// bool MemoryCard::initialize(char *a, char *b, char *c): when each string is shorter than 15 characters, copies them
// to +0xc, +0x1b and +0x2a and returns 1, else 0. s0 this, s1 a, s2 b, s3 c.
TMB_ROUTINE(0x1dcf30, "initialize__10MemoryCardPcT1T1", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t
    {
        kLengthA = 0x1dcf60, kLengthB = 0x1dcf74, kLengthC = 0x1dcf88, kCopiedA = 0x1dcfa4, kCopiedB = 0x1dcfb0,
        kCopiedC = 0x1dcfbc
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s1, 0x10}, {s0, 0}, {s3, 0x30}, {s2, 0x20}, {ra, 0x40}});
        {
            const uint64_t stringA = call.reg64(a1);
            const uint64_t thisCard = call.reg64(a0);
            self = static_cast<uint32_t>(thisCard);
            const uint64_t stringC = call.reg64(a3);
            const uint64_t stringB = call.reg64(a2);
            call.leave64(a0, stringA);
            call.leave64(s0, thisCard);
            call.leave64(s1, stringA);
            call.leave64(s2, stringB);
            call.leave64(s3, stringC);
        }
        if (call.callGuest(8, memp_strlen, kLengthA))
            return;
        [[fallthrough]];
    case kLengthA:
    {
        const bool fits = call.reg64(v0) < 0xf;
        call.leave(v0, 0);
        if (!fits)
            break;
        if (call.callGuest(8, memp_strlen, kLengthB, {argIn64(a0, call.reg64(s2))}))
            return;
        [[fallthrough]];
    }
    case kLengthB:
    {
        const bool fits = call.reg64(v0) < 0xf;
        call.leave(v0, 0);
        if (!fits)
            break;
        if (call.callGuest(8, memp_strlen, kLengthC, {argIn64(a0, call.reg64(s3))}))
            return;
        [[fallthrough]];
    }
    case kLengthC:
    {
        const bool fits = call.reg64(v0) < 0xf;
        call.move(a1, s1);
        if (!fits)
        {
            call.leave(v0, 0);
            break;
        }
        call.leave(v0, 1);
        if (call.callGuest(8, memp_strcpy, kCopiedA, {argIn(a0, self + 0xc)}))
            return;
        [[fallthrough]];
    }
    case kCopiedA:
        if (call.callGuest(8, memp_strcpy, kCopiedB, {argIn64(a1, call.reg64(s2)), argIn(a0, self + 0x1b)}))
            return;
        [[fallthrough]];
    case kCopiedB:
        if (call.callGuest(8, memp_strcpy, kCopiedC, {argIn(a0, self + 0x2a), argIn64(a1, call.reg64(s3))}))
            return;
        [[fallthrough]];
    case kCopiedC:
        call.leave(v0, 1);
        break;
    default:
        return;
    }
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1dcf30, 0x1dcf60u, 0x1dcf74u, 0x1dcf88u, 0x1dcfa4u, 0x1dcfb0u, 0x1dcfbcu);

// MemoryCard::MemoryCard(): +4 = 0, +0x40 = 0, byte +0x4c = 0, +0x3c = 0, fd = -1; then, for port 0 and port 1,
// sceMcGetInfo(port, slot, sp, sp + 4, sp + 8) and its sync (command 1 at sp + 0xc, result at sp + 0x10). Returns
// this. s0 this, s1 sp + 0xc, s2 sp + 0x10, s3 sp + 4, s4 sp + 8.
TMB_ROUTINE(0x1dce68, "__10MemoryCard", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kInfo0 = 0x1dcec0, kSynced0 = 0x1dcee0, kInfo1 = 0x1dcef8, kSynced1 = 0x1dcf08 };
    const RegVar syncCommand{call, s1}; // s1, role 1
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x70}});
        {
            const uint32_t sp = call.sp();
            const uint32_t formatAt = sp + 8;
            const uint32_t freeAt = sp + 4;
            const uint64_t thisCard = call.reg64(a0);
            const uint32_t self = static_cast<uint32_t>(thisCard);
            call.write<uint32_t>(self + memp_fileOpen, 0);
            call.write<uint32_t>(self + memp_field40, 0);
            call.write<uint8_t>(self + memp_userDir, 0);
            call.write<uint32_t>(self + memp_field3c, 0);
            const uint32_t cardSlot = call.read<uint32_t>(self + memp_slot);
            call.write<uint32_t>(self + memp_fd, 0xffffffffu);
            call.leave(v0, 0xffffffffu);
            call.leave(a0, 0);
            call.leave(a1, cardSlot);
            call.leave(a2, sp);
            call.leave(a3, freeAt);
            call.leave(t0, formatAt);
            call.leave64(s0, thisCard);
            call.leave(s3, freeAt);
            call.leave(s4, formatAt);
        }
        if (call.callGuest(8, memp_sceMcGetInfo, kInfo0))
            return;
        [[fallthrough]];
    }
    case kInfo0:
        syncCommand = call.sp() + 0xc;
        call.leave(s2, call.sp() + 0x10);
        call.move(a2, s2);
        if (memp_sync(call, v0, 1, syncCommand, kSynced0))
            return;
        [[fallthrough]];
    case kSynced0:
        if (call.callGuest(8, memp_sceMcGetInfo, kInfo1, {argIn(a1, call.read<uint32_t>(call.reg(s0) + memp_slot)), argIn64(a3, call.reg64(s3)), argIn64(t0, call.reg64(s4)), argIn(a0, 1), argIn(a2, call.sp())}))
            return;
        [[fallthrough]];
    case kInfo1:
        if (call.callGuest(8, memp_sceMcSync, kSynced1, {argIn64(a1, syncCommand.full()), argIn64(a2, call.reg64(s2)), argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kSynced1:
        call.move(v0, s0);
        break;
    default:
        return;
    }
    call.close64(0x80, {{ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1dce68, 0x1dcec0u, 0x1dcee0u, 0x1dcef8u, 0x1dcf08u);

TMB_WAITS(0x1dce68);

// void MemoryCard::printTestListing(int count, char (*names)[32]): printf of the listing's header, then of each
// name ("%s\n"); "No user directorys.\n" (a tail call of printf) when count is 0. s0 the name, s1 count, s2 the
// upper half of "%s\n", s3 names.
TMB_ROUTINE(0x1dcdc8, "printTestListing__10MemoryCardiPA31_c", calls, none)
{
    using namespace memp_reg;
    enum : uint32_t { kHeader = 0x1dcdf8, kName = 0x1dce08, kPrinted = 0x1dce18 };
    const RegVar nameIndex{call, s0}; // s0
    uint32_t nameTable = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t index = nameIndex; // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x40}, {s2, 0x20}});
        call.leave(a0, memp_strListingHeader);
        call.move(s3, a2);
        nameTable = call.reg(s3);
        call.move(s1, a1);
        nameIndex = 0;
        index = nameIndex;
        if (call.callGuest(8, memp_printf, kHeader))
            return;
        [[fallthrough]];
    case kHeader:
        call.leave(s2, 0x500000);
        if (static_cast<int64_t>(call.reg64(s1)) <= 0)
            goto done;
        call.leave(a1, index << 5);
        [[fallthrough]];
    case kName:
    name:
        call.leave(a0, memp_strLine);
        call.leave(a1, nameTable + call.reg(a1));
        nameIndex = index + 1;
        index = nameIndex;
        if (call.callGuest(8, memp_printf, kPrinted))
            return;
        [[fallthrough]];
    case kPrinted:
    {
        const bool more = static_cast<int64_t>(nameIndex.full()) < static_cast<int64_t>(call.reg64(s1));
        call.leave(v1, more);
        call.leave(a1, index << 5);
        if (more)
        {
            if (call.checkpoint(32, kName))
                return;
            goto name;
        }
        break;
    }
    default:
        return;
    }
done:
    if (call.reg64(s1) != 0)
    {
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        return;
    }
    call.leave(a0, memp_strNoUserDirs);
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.tailGuest(memp_printf);
}
TMB_RESUMES(0x1dcdc8, 0x1dcdf8u, 0x1dce08u, 0x1dce18u);

// unsigned short Ascii2Sjis(unsigned char c): the Shift-JIS code of an ASCII character. Punctuation (0x20..0x2f,
// 0x3a..0x40, 0x5b..0x60, 0x7b..0x7e) from ascii_special (4-byte entries, the code at +0; v1 is the first character
// of the range less 0x1f); digits and letters from ascii_table (entries {code, first ASCII}: a0 its index); else
// printf("bad ASCII code 0x%x\n") and 0. a2 = c.
TMB_ROUTINE(0x1de9b8, "Ascii2Sjis__FUc", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kReported = 0x1dea64 };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x10, {{ra, 0}});
        const uint32_t c = call.arg(0) & 0xffu;
        call.leave(a2, c);
        call.leave(a0, 0);
        uint32_t punctuation = 0; // v1
        uint32_t table = 0;       // a0
        if (c - 0x20u < 0x10)
            punctuation = 1;
        else if (c - 0x30u < 0xa)
            table = 0;
        else if (c - 0x3au < 7)
            punctuation = 0xb;
        else if (c - 0x41u < 0x1a)
            table = 1;
        else if (c - 0x5bu < 6)
            punctuation = 0x25;
        else if (c - 0x61u < 0x1a)
            table = 2;
        else if (c - 0x7bu < 4)
            punctuation = 0x3f;
        else
        {
            call.leave(v1, 0x3f);
            if (call.callGuest(8, memp_printf, kReported, {argIn(a0, memp_strBadAscii), argIn(a1, c)}))
                return;
            call.leave(v0, 0);
            break;
        }
        if (punctuation != 0)
        {
            const uint32_t entry = sym::ascii_special + ((c - (punctuation + 0x1f)) << 2);
            // type: entry SjisCodeEntry
            call.leave(v1, sym::ascii_special);
            call.leave(v0, as<SjisCodeEntry>(entry)->sjisCode);
        }
        else
        {
            const uint32_t entry = sym::ascii_table + (table << 2);
            // type: entry SjisCodeEntry
            const uint32_t first = as<SjisCodeEntry>(entry)->ascii;
            call.leave(v1, entry);
            call.leave(a1, entry);
            call.leave(a0, first);
            call.leave(v0, (as<SjisCodeEntry>(entry)->sjisCode + c - first) & 0xffffu);
        }
        break;
    }
    case kReported:
        call.leave(v0, 0);
        break;
    default:
        return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1de9b8, 0x1dea64u);

// char Sjis2Ascii(unsigned char *s): the ASCII character of a Shift-JIS pair, 0 when it has none. Lead 0x82: digits
// and letters (second byte 0x4f..0x59 and 0x60..0x7a less 0x1f, 0x81..0x9a less 0x20). Lead 0x81: the entry of
// ascii_special whose code's low byte (+0) is the second byte, its ASCII at +2 (a2 the index, a3 the second byte,
// searched with a checkpoint per entry). The result in t1, sign-extended.
TMB_ROUTINE(0x1de7f0, "Sjis2Ascii__FPUc", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kSearch = 0x1de87c };
    constexpr uint32_t kSpecial = sym::ascii_special;
    const RegVar specialIndex{call, a2}; // a2, role 2
    auto ascii = [&](uint32_t at) { return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(at))); };
    if (call.from == 0)
    {
        const uint32_t s = call.arg(0);
        const uint32_t second = call.read<uint8_t>(s + 1);
        const uint32_t lead = call.read<uint8_t>(s);
        call.leave(v1, second);
        call.leave(a0, lead);
        call.leave(t1, 0);
        if (((lead + 0x7f) & 0xffu) >= 2) // neither 0x81 nor 0x82
        {
            call.ret(0);
            return;
        }
        call.leave(t0, 0x4c0000);
        if (lead == 0x82)
        {
            uint32_t c;
            if (second - 0x4fu < 0xb || second - 0x60u < 0x1b)
                c = second - 0x1f;
            else if (((second + 0x7f) & 0xffu) < 0x1b)
                c = second - 0x20;
            else
            {
                call.ret(0);
                return;
            }
            const uint32_t sx = static_cast<uint32_t>(static_cast<int32_t>(c << 24) >> 24);
            call.leave(t1, sx);
            call.ret(sx);
            return;
        }
        call.leave(a3, second);
        call.leave(v1, kSpecial);
        call.leave(a2, 0);
        if (second == call.read<uint8_t>(kSpecial))
        {
            call.leave(t1, ascii(kSpecial + 2));
            call.move(v0, t1);
            return;
        }
        specialIndex = 1;
    }
    else if (call.from != kSearch)
        return;
    for (;;)
    {
        const uint32_t i = specialIndex;
        call.leave(a1, kSpecial);
        if (static_cast<int64_t>(specialIndex.full()) >= 33)
            break;
        const uint32_t entry = kSpecial + (i << 2);
        // type: entry SjisCodeEntry
        const uint32_t code = as<SjisCodeEntry>(entry)->sjisLow;
        call.leave(a0, i << 2);
        call.leave(v0, entry);
        call.leave(v1, code);
        if (call.reg64(a3) != code)
        {
            call.leave(a2, i + 1);
            if (call.checkpoint(32, kSearch))
                return;
            continue;
        }
        call.leave(t1, ascii(entry + 2));
        break;
    }
    if (call.reg(a2) != 0x21)
        call.move(v0, t1);
    else
        call.leave(v0, 0);
}
TMB_RESUMES(0x1de7f0, 0x1de87cu);

// void AsciiString2Sjis(unsigned char *ascii, unsigned short *sjis): each character through Ascii2Sjis, stored with
// its bytes swapped (the lead byte first in memory), then a 0 terminator. s0 the index, s1 the output, s2 the length,
// s3 ascii, s4 sjis.
TMB_ROUTINE(0x1deac8, "AsciiString2Sjis__FPUcPUs", calls, none)
{
    using namespace memp_reg;
    enum : uint32_t { kLength = 0x1deaf4, kNext = 0x1deb00, kConverted = 0x1deb10 };
    const RegVar asciiLength{call, s2}; // s2, role 1
    const RegVar asciiIn{call, s3}; // s3, role 1
    const RegVar sjisDest{call, s4}; // s4, role 1
    const RegVar charIndex{call, s0}; // s0
    const RegVar sjisOut{call, s1}; // s1
    uint32_t asciiText = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t sjisText = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t index = charIndex; // what s0 holds (a resume re-enters here)
    uint32_t output = sjisOut; // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s3, 0x30}, {s4, 0x40}, {s2, 0x20}, {s0, 0}, {ra, 0x50}, {s1, 0x10}});
        asciiIn.setFull(call.reg64(a0));
        asciiText = asciiIn;
        sjisDest.setFull(call.reg64(a1));
        sjisText = sjisDest;
        charIndex = 0;
        index = charIndex;
        if (call.callGuest(8, memp_strlen, kLength))
            return;
        [[fallthrough]];
    case kLength:
        asciiLength.setFull(call.reg64(v0));
        call.move(s1, s4);
        output = sjisOut;
        if (static_cast<int64_t>(asciiLength.full()) <= 0)
            break;
        [[fallthrough]];
    case kNext:
    next:
        {
            const uint32_t asciiAt = asciiText + index;
            const uint32_t asciiChar = call.read<uint8_t>(asciiAt);
            const uint32_t nextIndex = index + 1;
            call.leave(v0, asciiAt);
            call.leave(a0, asciiChar);
            charIndex = nextIndex;
            index = charIndex;
        }
        if (call.callGuest(8, memp_Ascii2Sjis, kConverted))
            return;
        [[fallthrough]];
    case kConverted:
    {
        const uint32_t code = call.reg(v0);
        const uint32_t swapped = ((code >> 8) & 0xffu) | ((code & 0xffu) << 8);
        const bool more = static_cast<int64_t>(charIndex.full()) < static_cast<int64_t>(asciiLength.full());
        call.leave(a0, more);
        call.leave(v0, (code & 0xffu) << 8);
        call.leave(v1, swapped);
        call.write<uint16_t>(output, static_cast<uint16_t>(swapped));
        sjisOut = output + 2;
        output = sjisOut;
        if (more)
        {
            if (call.checkpoint(32, kNext))
                return;
            goto next;
        }
        break;
    }
    default:
        return;
    }
    {
        const uint32_t end = (index << 1) + sjisText;
        call.leave(v0, end);
        call.close64(0x60, {{ra, 0x50}, {s3, 0x30}, {s4, 0x40}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.write<uint16_t>(end, 0);
    }
}
TMB_RESUMES(0x1deac8, 0x1deaf4u, 0x1deb00u, 0x1deb10u);

// int MemoryCard::createUserDirectory(bool firstFlag, bool secondFlag): when checkMemoryCardStatus is 1,
// sceMcMkdir(port, slot, m_directoryName) (its return into this+0) and its sync (command 11, at sp + 0x30) into
// this+0; when that is not negative, createIconFiles, then createEmptyFile(m_directoryName + "/" + m_directoryName)
// (the path at sp): 1 when it was made, else 0; another status is returned as it is. s0 this, s1 the status, s2
// m_directoryName.
TMB_ROUTINE(0x1dd070, "createUserDirectory__10MemoryCardbb", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t
    {
        kStatus = 0x1dd08c, kMade = 0x1dd0b4, kSynced = 0x1dd0d0, kIcons = 0x1dd0e4, kCopied = 0x1dd0f0,
        kSlash = 0x1dd104, kJoined = 0x1dd114, kCreated = 0x1dd120
    };
    const RegVar createFailed{call, v0}; // v0, role 13
    const RegVar directoryName{call, s2}; // s2, role 1
    const RegVar thisCard{call, s0}; // s0
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s0, 0x40}, {s1, 0x50}, {ra, 0x70}, {s2, 0x60}});
        call.move(s0, a0);
        if (call.callGuest(8, memp_checkMemoryCardStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
        call.move(s1, v0);
        if (call.reg64(s1) != 1)
        {
            call.move(v0, s1);
            break;
        }
        call.leave(v0, 0x4c0000);
        call.leave(a0, call.read<uint32_t>(thisCard + memp_port));
        directoryName = sym::MemoryCard_m_directoryName;
        if (call.callGuest(8, memp_sceMcMkdir, kMade, {argIn(a1, call.read<uint32_t>(thisCard + memp_slot)), argIn64(a2, directoryName.full())}))
            return;
        [[fallthrough]];
    case kMade:
        call.write<uint32_t>(thisCard + memp_result, call.reg(v0));
        call.move(a2, s0);
        if (memp_sync(call, v1, 0xb, call.sp() + 0x30, kSynced))
            return;
        [[fallthrough]];
    case kSynced:
    {
        const int32_t mkdirResult = memp_word(call, thisCard + memp_result);
        call.leave(v1, static_cast<uint32_t>(mkdirResult));
        call.leave(v0, 0);
        if (mkdirResult < 0)
            break;
        if (call.callGuest(8, memp_createIconFiles, kIcons, {argIn64(a0, thisCard.full())}))
            return;
        [[fallthrough]];
    }
    case kIcons:
        if (call.callGuest(8, memp_strcpy, kCopied, {argIn(a0, call.sp()), argIn64(a1, directoryName.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memp_strncat, kSlash, {argIn(a1, memp_strSlash), argIn(a0, call.sp()), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kSlash:
        if (call.callGuest(8, memp_strncat, kJoined, {argIn64(a1, directoryName.full()), argIn(a0, call.sp()), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kJoined:
        if (call.callGuest(8, memp_createEmptyFile, kCreated, {argIn64(a0, thisCard.full()), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kCreated:
        createFailed.setFull(call.reg64(v0) ^ 1u);
        if (createFailed.full() != 0)
            call.leave(s1, 0);
        call.move(v0, s1);
        break;
    default:
        return;
    }
    call.close64(0x80, {{ra, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
}
TMB_RESUMES(0x1dd070, 0x1dd08cu, 0x1dd0b4u, 0x1dd0d0u, 0x1dd0e4u, 0x1dd0f0u, 0x1dd104u, 0x1dd114u, 0x1dd120u);

TMB_WAITS(0x1dd070);

// int MemoryCard::getUserDirectoryListing(char (*names)[32], int *count): *count = 0; when checkMemoryCardStatus is
// 1, sceMcGetDir(port, slot, "*", 0, 50, directoryListing.57) and its sync (command 13 at sp + 0x10, result at
// sp + 0x14): 0 when that is negative, else *count = the entries and each entry's name copied to names[i]; returns 1.
// Another status is returned as it is. s0 the index, s1 count (then directoryListing.57's upper half), s2 names.
TMB_ROUTINE(0x1ddbc8, "getUserDirectoryListing__10MemoryCardPA31_cPi", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t { kStatus = 0x1ddbf0, kListed = 0x1ddc2c, kSynced = 0x1ddc44, kEntry = 0x1ddc68, kCopied = 0x1ddc80 };
    const RegVar cardStatus{call, v1}; // v1, role 2
    const RegVar memoryCard{call, s0}; // s0, role 1
    const RegVar countOut{call, s1}; // s1, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s1, 0x30}, {s2, 0x40}, {s0, 0x20}, {ra, 0x50}});
        // type: a2 IntCell
        {
            const uint64_t count = call.reg64(a2);
            const uint64_t names = call.reg64(a1);
            const uint64_t thisCard = call.reg64(a0);
            as<IntCell>(static_cast<uint32_t>(count))->value = 0;
            memoryCard.setFull(thisCard);
            countOut.setFull(count);
            call.leave64(s2, names);
        }
        if (call.callGuest(8, memp_checkMemoryCardStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
    {
        cardStatus.setFull(call.reg64(v0));
        if (cardStatus.full() != 1)
        {
            call.move(v0, v1);
            break;
        }
        const uint32_t sp = call.sp();
        const uint32_t star = call.read<uint16_t>(memp_strStar);
        call.leave(v0, 0x500000);
        call.leave(a1, call.read<uint32_t>(memoryCard + memp_slot));
        call.leave(v1, star);
        call.leave(t1, sym::directoryListing_57);
        call.leave(a0, call.read<uint32_t>(memoryCard + memp_port));
        as<MemoryCardGetUserDirectoryListingFrame>(sp)->dirPattern = static_cast<uint16_t>(star);
        if (call.callGuest(8, memp_sceMcGetDir, kListed, {argIn(a2, sp), argIn(a3, 0), argIn(t0, 0x32)}))
            return;
        [[fallthrough]];
    }
    case kListed:
        call.leave(a2, call.sp() + 0x14);
        if (memp_sync(call, v1, 0xd, call.sp() + 0x10, kSynced))
            return;
        [[fallthrough]];
    case kSynced:
    {
        const int32_t entries = memp_word(call, call.sp() + 0x14);
        call.leave(v0, static_cast<uint32_t>(entries));
        if (entries < 0)
        {
            call.leave(v0, 0);
            break;
        }
        // type: s1 IntCell
        as<IntCell>(countOut)->value = static_cast<uint32_t>(entries);
        call.leave(s0, 0);
        if (entries <= 0)
        {
            call.leave(v0, 1);
            break;
        }
        call.leave(s1, 0x670000);
        call.leave(v0, 0u << 6);
        [[fallthrough]];
    }
    case kEntry:
    entry:
        call.leave(a0, call.reg(s2) + (call.reg(s0) << 5));
        call.leave(a1, call.reg(v0) + call.reg(s1) + 0x4e0); // directoryListing.57's entry name
        call.leave(s0, call.reg(s0) + 1);
        if (call.callGuest(8, memp_strcpy, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
    {
        const bool more = static_cast<int32_t>(call.reg(s0)) < memp_word(call, call.sp() + 0x14);
        call.leave(v1, more);
        call.leave(v0, call.reg(s0) << 6);
        if (more)
        {
            if (call.checkpoint(32, kEntry))
                return;
            goto entry;
        }
        call.leave(v0, 1);
        break;
    }
    default:
        return;
    }
    call.close64(0x60, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1ddbc8, 0x1ddbf0u, 0x1ddc2cu, 0x1ddc44u, 0x1ddc68u, 0x1ddc80u);

TMB_WAITS(0x1ddbc8);

// int MemoryCard::listDirectory(char *path): when checkMemoryCardStatus is 1, sceMcGetDir(port, slot, path + "/*"
// (at sp), 0, 50, directoryListing.110) and its sync (no command pointer; result at sp + 0x10): 0 when that is
// negative, else printf of the path and of each entry's name; returns 1. Another status is returned as it is. s0 the
// index, s1 path (then directoryListing.110's upper half), s2 the upper half of "mcard = %s\n".
TMB_ROUTINE(0x1de368, "listDirectory__10MemoryCardPc", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t
    {
        kStatus = 0x1de388, kCopied = 0x1de3a4, kJoined = 0x1de3b4, kListed = 0x1de3d4, kSynced = 0x1de3e4,
        kTitled = 0x1de408, kEntry = 0x1de420, kPrinted = 0x1de430
    };
    const RegVar cardStatus{call, v1}; // v1, role 2
    const RegVar stringsPage{call, s2}; // s2, role 1
    uint32_t stringPage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t index = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s0, 0x20}, {s1, 0x30}, {ra, 0x50}, {s2, 0x40}});
        call.move(s0, a0);
        index = call.reg(s0);
        call.move(s1, a1);
        if (call.callGuest(8, memp_checkMemoryCardStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
        cardStatus.setFull(call.reg64(v0));
        call.move(v0, v1);
        if (cardStatus.full() != 1)
            break;
        if (call.callGuest(8, memp_strcpy, kCopied, {argIn(a0, call.sp()), argIn64(a1, call.reg64(s1))}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memp_strcat, kJoined, {argIn(a0, call.sp()), argIn(a1, memp_strSlashStar)}))
            return;
        [[fallthrough]];
    case kJoined:
        if (call.callGuest(8, memp_sceMcGetDir, kListed, {argIn(a1, call.read<uint32_t>(index + memp_slot)), argIn(t1, sym::directoryListing_110), argIn(a0, call.read<uint32_t>(index + memp_port)), argIn(a3, 0), argIn(t0, 0x32), argIn(a2, call.sp())}))
            return;
        [[fallthrough]];
    case kListed:
        if (call.callGuest(8, memp_sceMcSync, kSynced, {argIn(a0, 0), argIn(a1, 0), argIn(a2, call.sp() + 0x10)}))
            return;
        [[fallthrough]];
    case kSynced:
    {
        const int32_t dirResult = memp_word(call, call.sp() + 0x10);
        call.leave(v1, static_cast<uint32_t>(dirResult));
        call.leave(a0, 0x4f0000);
        if (dirResult < 0)
        {
            call.leave(v0, 0);
            break;
        }
        call.move(a1, s1);
        call.leave(a0, memp_strDirectory);
        call.leave(s0, 0);
        index = call.reg(s0);
        if (call.callGuest(8, memp_printf, kTitled))
            return;
        [[fallthrough]];
    }
    case kTitled:
    {
        const int32_t entries = memp_word(call, call.sp() + 0x10);
        call.leave(v1, static_cast<uint32_t>(entries));
        stringsPage = 0x4f0000;
        stringPage = stringsPage;
        if (entries <= 0)
        {
            call.leave(v0, 1);
            break;
        }
        call.leave(s1, 0x670000);
        call.leave(v0, index << 6);
        [[fallthrough]];
    }
    case kEntry:
    entry:
        call.leave(a1, call.reg(v0) + call.reg(s1) + 0x1de0); // directoryListing.110's entry name
        call.leave(a0, stringPage + 0x2f70);              // "mcard = %s\n"
        if (call.callGuest(8, memp_printf, kPrinted))
            return;
        [[fallthrough]];
    case kPrinted:
    {
        call.leave(s0, index + 1);
        index = call.reg(s0);
        const bool more = static_cast<int32_t>(index) < memp_word(call, call.sp() + 0x10);
        call.leave(v0, index << 6);
        if (more)
        {
            if (call.checkpoint(32, kEntry))
                return;
            goto entry;
        }
        call.leave(v0, 1);
        break;
    }
    default:
        return;
    }
    call.close64(0x60, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1de368, 0x1de388u, 0x1de3a4u, 0x1de3b4u, 0x1de3d4u, 0x1de3e4u, 0x1de408u, 0x1de420u, 0x1de430u);

TMB_WAITS(0x1de368);

// int MemoryCard::returnUserDirectoryMemoryConsumption(char *user, int *size): when checkMemoryCardStatus and
// getDirNameFromUserName(user, dir at sp + 0x40) are both 1, opens dir + "/" + dir (the path at sp) for reading
// (sceMcOpen mode 1; sync command 2, descriptor at sp + 0x64), reads its first 8 bytes to sp + 0x30 (sync command 5,
// result at sp + 0x68), closes it (sync command 3, no command pointer): *size = the word at sp + 0x30 plus +0x3c and
// 1 when all succeeded, else 0; a status other than 1 is returned as it is. s1 user (then sp + 0x60), s2 this,
// s3 = 1, s4 size.
TMB_ROUTINE(0x1de1b8, "returnUserDirectoryMemoryConsumption__10MemoryCardPcPi", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t
    {
        kStatus = 0x1de1e8, kNamed = 0x1de204, kCopied = 0x1de218, kSlash = 0x1de22c, kJoined = 0x1de23c,
        kOpened = 0x1de250, kOpenSynced = 0x1de26c, kRead = 0x1de280, kReadSynced = 0x1de29c, kClosed = 0x1de2b0,
        kCloseSynced = 0x1de2c8
    };
    const RegVar dirNameBuffer{call, s0}; // s0, role 1
    const RegVar thisCard{call, s2}; // s2
    switch (call.from)
    {
    case 0:
        call.open64(0xd0, {{s2, 0x90}, {s4, 0xb0}, {s1, 0x80}, {s3, 0xa0}, {ra, 0xc0}, {s0, 0x70}});
        call.move(s2, a0);
        call.move(s4, a2);
        call.move(s1, a1);
        call.leave(s3, 1);
        if (call.callGuest(8, memp_checkMemoryCardStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
        if (call.reg64(v0) != call.reg64(s3))
            break;
        dirNameBuffer = call.sp() + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, dirName);
        if (call.callGuest(8, memp_getDirNameFromUserName, kNamed, {argIn64(a1, call.reg64(s1)), argIn64(a0, thisCard.full()), argIn64(a2, dirNameBuffer.full())}))
            return;
        [[fallthrough]];
    case kNamed:
        if (call.reg64(v0) != call.reg64(s3))
            break;
        if (call.callGuest(8, memp_strcpy, kCopied, {argIn(a0, call.sp()), argIn64(a1, dirNameBuffer.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memp_strncat, kSlash, {argIn(a1, memp_strSlash), argIn(a0, call.sp()), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kSlash:
        if (call.callGuest(8, memp_strncat, kJoined, {argIn64(a1, dirNameBuffer.full()), argIn(a0, call.sp()), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kJoined:
        if (call.callGuest(8, memp_sceMcOpen, kOpened, {argIn(a0, call.read<uint32_t>(thisCard + memp_port)), argIn(a3, 1), argIn(a1, call.read<uint32_t>(thisCard + memp_slot)), argIn(a2, call.sp())}))
            return;
        [[fallthrough]];
    case kOpened:
        call.leave(s1, call.sp() + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, syncCommand));
        call.leave(a2, call.sp() + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, descriptor));
        if (memp_sync(call, v0, 2, call.sp() + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, syncCommand), kOpenSynced))
            return;
        [[fallthrough]];
    case kOpenSynced:
    {
        const int32_t fd = memp_word(call, call.sp() + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, descriptor));
        call.leave(a0, static_cast<uint32_t>(fd));
        call.leave(a1, call.sp() + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, sizeHeader));
        if (fd < 0)
        {
            call.leave(v0, 0);
            break;
        }
        if (call.callGuest(8, memp_sceMcRead, kRead, {argIn(a2, 8)}))
            return;
        [[fallthrough]];
    }
    case kRead:
        call.leave(s0, call.sp() + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, syncResult));
        call.move(a2, s0);
        if (memp_sync(call, v0, 5, call.sp() + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, syncCommand), kReadSynced))
            return;
        [[fallthrough]];
    case kReadSynced:
    {
        const int32_t syncStatus = memp_word(call, call.sp() + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, syncResult));
        call.leave(v1, static_cast<uint32_t>(syncStatus));
        call.leave(v0, 0);
        if (syncStatus < 0)
            break;
        if (call.callGuest(8, memp_sceMcClose, kClosed, {argIn(a0, as<MemoryCardReturnUserDirectoryMemoryConsumptionFrame>(call.sp())->descriptor)}))
            return;
        [[fallthrough]];
    }
    case kClosed:
        call.leave(v1, 3);
        call.move(a2, s0);
        as<MemoryCardReturnUserDirectoryMemoryConsumptionFrame>(call.sp())->syncCommand = 3;
        if (call.callGuest(8, memp_sceMcSync, kCloseSynced, {argIn(a0, 0), argIn(a1, 0)}))
            return;
        [[fallthrough]];
    case kCloseSynced:
    {
        const uint32_t sp = call.sp();
        const int32_t syncStatus = memp_word(call, sp + offsetof(MemoryCardReturnUserDirectoryMemoryConsumptionFrame, syncResult));
        call.leave(v1, static_cast<uint32_t>(syncStatus));
        if (syncStatus < 0)
        {
            call.leave(v0, 0);
            break;
        }
        const uint32_t extra = call.read<uint32_t>(thisCard + memp_field3c);
        const uint32_t size = as<MemoryCardReturnUserDirectoryMemoryConsumptionFrame>(sp)->sizeHeader[0] + extra;
        call.leave(a0, extra);
        call.leave(v0, 1);
        call.leave(v1, size);
        as<IntCell>(call.reg(s4))->value = size;
        break;
    }
    default:
        return;
    }
    call.close64(0xd0, {{ra, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
}
TMB_RESUMES(0x1de1b8, 0x1de1e8u, 0x1de204u, 0x1de218u, 0x1de22cu, 0x1de23cu, 0x1de250u, 0x1de26cu, 0x1de280u,
            0x1de29cu, 0x1de2b0u, 0x1de2c8u);

TMB_WAITS(0x1de1b8);

// bool MemoryCard::makeFillerFile(int kb): when checkMemoryCardStatus is 1, sceMcMkdir(port, slot, "filler") (its
// return into this+0) and its sync (command 11, at sp + 0x40); when not negative, opens "filler/filler" (copied to
// sp: the word, half and byte of "filler", then strncat "/" and "filler") as mode 0x203 (closing the open file
// first, sync command 3 at sp + 0x44; open sync command 15 at sp + 0x48), +4 = the status; when the descriptor is
// valid, writes the 8 bytes {8, 0} at sp + 0x30 with a size of (returnAvailableSpace - 2 - kb) << 10 (sync command 6
// at sp + 0x4c), then closes it (sync command 3 at sp + 0x50; +8 = -1, +4 = 0) when +4 is set: s2 (1) when this+0
// ends above -1, else 0. Another status is returned as it is. s0 this, s1 "filler", s2 the status, s3 its upper
// half, s4 kb.
TMB_ROUTINE(0x1de618, "makeFillerFile__10MemoryCardi", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t
    {
        kStatus = 0x1de640, kMade = 0x1de668, kMadeSynced = 0x1de684, kSlash = 0x1de6b8, kJoined = 0x1de6c8,
        kClosed = 0x1de6dc, kCloseSynced = 0x1de6f4, kOpened = 0x1de708, kOpenSynced = 0x1de720,
        kSpace = 0x1de744, kWritten = 0x1de75c, kWriteSynced = 0x1de774, kClosedAgain = 0x1de798,
        kCloseSyncedAgain = 0x1de7b0
    };
    const RegVar openStatus{call, s2}; // s2, role 1
    const RegVar fillerName{call, s1}; // s1, role 1
    const RegVar thisCard{call, s0}; // s0
    switch (call.from)
    {
    case 0:
        call.open64(0xc0, {{s0, 0x60}, {s4, 0xa0}, {s2, 0x80}, {ra, 0xb0}, {s3, 0x90}, {s1, 0x70}});
        call.move(s0, a0);
        call.move(s4, a1);
        if (call.callGuest(8, memp_checkMemoryCardStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
        openStatus.setFull(call.reg64(v0));
        if (openStatus.full() != 1)
        {
            call.move(v0, s2);
            break;
        }
        call.leave(v0, 1);
        call.leave(s3, 0x500000);
        call.leave(a0, call.read<uint32_t>(thisCard + memp_port));
        fillerName = memp_strFiller;
        if (call.callGuest(8, memp_sceMcMkdir, kMade, {argIn(a1, call.read<uint32_t>(thisCard + memp_slot)), argIn64(a2, fillerName.full())}))
            return;
        [[fallthrough]];
    case kMade:
        call.write<uint32_t>(thisCard + memp_result, call.reg(v0));
        call.move(a2, s0);
        if (memp_sync(call, v1, 0xb, call.sp() + 0x40, kMadeSynced))
            return;
        [[fallthrough]];
    case kMadeSynced:
    {
        const uint32_t sp = call.sp();
        const int32_t cardResult = memp_word(call, thisCard + memp_result);
        call.leave(v1, static_cast<uint32_t>(cardResult));
        call.leave(a1, 0x500000);
        if (cardResult < 0)
        {
            call.leave(v0, 0);
            break;
        }
        const uint32_t name = fillerName;
        const uint32_t half = call.read<uint16_t>(name + 4);
        const uint32_t byte = call.read<uint8_t>(name + 6);
        const uint32_t fillerHead = call.read<uint32_t>(memp_strFiller);
        call.leave(a3, half);
        call.leave(v0, byte);
        call.leave(a1, memp_strSlash);
        call.leave(v1, fillerHead);
        call.leave(a0, sp);
        call.leave(a2, 0x2c);
        as<MemoryCardMakeFillerFileFrame>(sp)->pathHalf = static_cast<uint16_t>(half);
        as<MemoryCardMakeFillerFileFrame>(sp)->pathWord = fillerHead;
        as<MemoryCardMakeFillerFileFrame>(sp)->pathByte = static_cast<uint8_t>(byte);
        if (call.callGuest(8, memp_strncat, kSlash))
            return;
        [[fallthrough]];
    }
    case kSlash:
        if (call.callGuest(8, memp_strncat, kJoined, {argIn64(a1, fillerName.full()), argIn(a0, call.sp()), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kJoined:
    {
        const uint32_t open = call.read<uint32_t>(thisCard + memp_fileOpen);
        call.leave(v1, open);
        if (open == 0)
        {
            call.leave(a0, call.read<uint32_t>(thisCard + memp_port));
            goto reopen;
        }
        if (call.callGuest(8, memp_sceMcClose, kClosed, {argIn(a0, call.read<uint32_t>(thisCard + memp_fd))}))
            return;
        [[fallthrough]];
    }
    case kClosed:
        call.move(a2, s0);
        if (memp_sync(call, v1, 3, call.sp() + 0x44, kCloseSynced))
            return;
        [[fallthrough]];
    case kCloseSynced:
        call.leave(a0, call.read<uint32_t>(thisCard + memp_port));
    reopen:
        if (call.callGuest(8, memp_sceMcOpen, kOpened, {argIn(a2, call.sp()), argIn(a1, call.read<uint32_t>(thisCard + memp_slot)), argIn(a3, 0x203)}))
            return;
        [[fallthrough]];
    case kOpened:
        call.leave(a2, thisCard + memp_fd);
        if (memp_sync(call, v1, 0xf, call.sp() + 0x48, kOpenSynced))
            return;
        [[fallthrough]];
    case kOpenSynced:
    {
        const uint32_t sp = call.sp();
        const int32_t fd = memp_word(call, thisCard + memp_fd);
        call.leave(v1, static_cast<uint32_t>(fd));
        call.write<uint32_t>(thisCard + memp_fileOpen, openStatus);
        call.leave(v0, 0);
        if (fd < 0)
            break;
        call.leave(v0, 8);
        as<MemoryCardMakeFillerFileFrame>(sp)->fillerData1 = 0;
        as<MemoryCardMakeFillerFileFrame>(sp)->fillerData0 = 8;
        if (call.callGuest(8, memp_returnAvailableSpace, kSpace, {argIn64(a0, thisCard.full())}))
            return;
        [[fallthrough]];
    }
    case kSpace:
    {
        const uint32_t size = call.reg(v0) - 2 - call.reg(s4);
        call.leave(v0, size);
        if (call.callGuest(8, memp_sceMcWrite, kWritten, {argIn(a0, call.read<uint32_t>(thisCard + memp_fd)), argIn(a1, call.sp() + offsetof(MemoryCardMakeFillerFileFrame, fillerData0)), argIn(a2, size << 10)}))
            return;
        [[fallthrough]];
    }
    case kWritten:
        call.move(a2, s0);
        if (memp_sync(call, v1, 6, call.sp() + 0x4c, kWriteSynced))
            return;
        [[fallthrough]];
    case kWriteSynced:
    {
        const int32_t cardResult = memp_word(call, thisCard + memp_result);
        call.leave(a0, static_cast<uint32_t>(cardResult));
        if (cardResult < 0)
        {
            call.leave(v0, 0);
            break;
        }
        const uint32_t open = call.read<uint32_t>(thisCard + memp_fileOpen);
        call.leave(v0, open);
        call.leave(v1, 0xffffffffu);
        if (open == 0)
            goto decide;
        if (call.callGuest(8, memp_sceMcClose, kClosedAgain, {argIn(a0, call.read<uint32_t>(thisCard + memp_fd))}))
            return;
        [[fallthrough]];
    }
    case kClosedAgain:
        call.move(a2, s0);
        if (memp_sync(call, v1, 3, call.sp() + 0x50, kCloseSyncedAgain))
            return;
        [[fallthrough]];
    case kCloseSyncedAgain:
    {
        const uint32_t self = thisCard;
        call.leave(a0, call.read<uint32_t>(self + memp_result));
        call.write<uint32_t>(self + memp_fd, 0xffffffffu);
        call.write<uint32_t>(self + memp_fileOpen, 0);
    }
    decide:
    {
        const bool ok = -1 < static_cast<int32_t>(call.reg(a0));
        call.leave(v1, ok);
        if (ok)
            call.move(v0, s2);
        else
            call.leave(v0, 0);
        break;
    }
    default:
        return;
    }
    call.close64(0xc0, {{ra, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
}
TMB_RESUMES(0x1de618, 0x1de640u, 0x1de668u, 0x1de684u, 0x1de6b8u, 0x1de6c8u, 0x1de6dcu, 0x1de6f4u, 0x1de708u,
            0x1de720u, 0x1de744u, 0x1de75cu, 0x1de774u, 0x1de798u, 0x1de7b0u);

TMB_WAITS(0x1de618);

// bool MemoryCard::saveFileToHost(char *name): copies the card file name + "/" + name (the path at sp) to
// host0:memcrd/temp.txt (sceOpen mode 0x203): opens it on the card for reading and writing (sceMcOpen mode 3,
// closing the open file first: sync command 3 at sp + 0x830; open sync command 15 at sp + 0x834; +4 = 1), then reads
// 0x800 bytes at a time to sp + 0x30 (sync command 5 at sp + 0x838, result into this+0) and sceWrites each to the
// host file while a whole 0x800 came back; then sceClose, and the card file closed when +4 is set (sync command 3 at
// sp + 0x83c; +4 = 0, +8 = -1): whether this+0 ends above -1, 0 on a failure. s0 name (then the bytes read), s1 this,
// s2 the host descriptor, s3 sp + 0x30, s4 sp + 0x838, s5 0x800, s6 5.
TMB_ROUTINE(0x1de460, "saveFileToHost__10MemoryCardPc", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t
    {
        kHost = 0x1de49c, kCopied = 0x1de4b0, kSlash = 0x1de4c4, kJoined = 0x1de4d4, kClosed = 0x1de4e8,
        kCloseSynced = 0x1de500, kOpened = 0x1de514, kOpenSynced = 0x1de52c, kBlock = 0x1de558, kRead = 0x1de564,
        kReadSynced = 0x1de578, kWritten = 0x1de58c, kHostClosed = 0x1de5a8, kCardClosed = 0x1de5bc,
        kCardCloseSynced = 0x1de5d4
    };
    const RegVar fileNameArg{call, s0}; // s0, role 1
    const RegVar hostFd{call, s2}; // s2, role 1
    const RegVar thisCard{call, s1}; // s1
    switch (call.from)
    {
    case 0:
        call.open64(0x8c0, {{s1, 0x850}, {s0, 0x840}, {s2, 0x860}, {ra, 0x8b0}, {s6, 0x8a0}, {s5, 0x890},
                            {s4, 0x880}, {s3, 0x870}});
        call.move(s1, a0);
        fileNameArg.setFull(call.reg64(a1));
        if (call.callGuest(8, memp_sceOpen, kHost, {argIn(a0, memp_strHostFile), argIn(a1, 0x203)}))
            return;
        [[fallthrough]];
    case kHost:
        hostFd.setFull(call.reg64(v0));
        call.leave(a0, call.sp());
        if (static_cast<int64_t>(hostFd.full()) < 0)
        {
            call.leave(v0, 0);
            break;
        }
        if (call.callGuest(8, memp_strcpy, kCopied, {argIn64(a1, fileNameArg.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memp_strncat, kSlash, {argIn(a1, memp_strSlash), argIn(a0, call.sp()), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kSlash:
        if (call.callGuest(8, memp_strncat, kJoined, {argIn64(a1, fileNameArg.full()), argIn(a0, call.sp()), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kJoined:
    {
        const uint32_t open = call.read<uint32_t>(thisCard + memp_fileOpen);
        call.leave(v1, open);
        if (open == 0)
        {
            call.leave(a0, call.read<uint32_t>(thisCard + memp_port));
            goto reopen;
        }
        if (call.callGuest(8, memp_sceMcClose, kClosed, {argIn(a0, call.read<uint32_t>(thisCard + memp_fd))}))
            return;
        [[fallthrough]];
    }
    case kClosed:
        call.move(a2, s1);
        if (memp_sync(call, v1, 3, call.sp() + offsetof(MemoryCardSaveFileToHostFrame, closeSyncCommand), kCloseSynced))
            return;
        [[fallthrough]];
    case kCloseSynced:
        call.leave(a0, call.read<uint32_t>(thisCard + memp_port));
    reopen:
        if (call.callGuest(8, memp_sceMcOpen, kOpened, {argIn(a2, call.sp()), argIn(a1, call.read<uint32_t>(thisCard + memp_slot)), argIn(a3, 3)}))
            return;
        [[fallthrough]];
    case kOpened:
        call.leave(a2, thisCard + memp_fd);
        if (memp_sync(call, v1, 0xf, call.sp() + offsetof(MemoryCardSaveFileToHostFrame, openSyncCommand), kOpenSynced))
            return;
        [[fallthrough]];
    case kOpenSynced:
    {
        const uint32_t sp = call.sp();
        const int32_t fd = memp_word(call, thisCard + memp_fd);
        call.leave(v1, 1);
        call.leave(v0, static_cast<uint32_t>(fd));
        call.write<uint32_t>(thisCard + memp_fileOpen, 1);
        if (fd < 0)
        {
            call.leave(v0, 0);
            break;
        }
        call.leave(s4, sp + 0x838);
        call.leave(s3, sp + 0x30);
        call.leave(s6, 5);
        call.leave(s5, 0x800);
        call.leave(a0, call.read<uint32_t>(thisCard + memp_fd));
        [[fallthrough]];
    }
    case kBlock:
    block:
        if (call.callGuest(8, memp_sceMcRead, kRead, {argIn(a1, call.sp() + offsetof(MemoryCardSaveFileToHostFrame, readBlock)), argIn(a2, 0x800)}))
            return;
        [[fallthrough]];
    case kRead:
        as<MemoryCardSaveFileToHostFrame>(call.sp())->syncCommand = call.reg(s6);
        if (call.callGuest(8, memp_sceMcSync, kReadSynced, {argIn(a0, 0), argIn64(a1, call.reg64(s4)), argIn64(a2, thisCard.full())}))
            return;
        [[fallthrough]];
    case kReadSynced:
        call.leave(s0, call.read<uint32_t>(thisCard + memp_result));
        if (call.callGuest(8, memp_sceWrite, kWritten, {argIn64(a0, hostFd.full()), argIn64(a1, call.reg64(s3)), argIn64(a2, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kWritten:
    {
        const int32_t cardResult = memp_word(call, thisCard + memp_result);
        call.leave(v1, static_cast<uint32_t>(cardResult));
        call.leave(v0, 0);
        if (cardResult < 0)
            break;
        if (call.reg64(s0) == call.reg64(s5)) // a whole block: read the next
        {
            call.leave(a0, call.read<uint32_t>(thisCard + memp_fd));
            if (call.checkpoint(32, kBlock))
                return;
            goto block;
        }
        if (call.callGuest(8, memp_sceClose, kHostClosed, {argIn64(a0, hostFd.full())}))
            return;
        [[fallthrough]];
    }
    case kHostClosed:
    {
        const uint32_t open = call.read<uint32_t>(thisCard + memp_fileOpen);
        call.leave(v1, open);
        if (open == 0)
        {
            call.leave(v1, call.read<uint32_t>(thisCard + memp_result));
            goto decide;
        }
        if (call.callGuest(8, memp_sceMcClose, kCardClosed, {argIn(a0, call.read<uint32_t>(thisCard + memp_fd))}))
            return;
        [[fallthrough]];
    }
    case kCardClosed:
        call.move(a2, s1);
        if (memp_sync(call, v1, 3, call.sp() + offsetof(MemoryCardSaveFileToHostFrame, cardCloseSyncCommand), kCardCloseSynced))
            return;
        [[fallthrough]];
    case kCardCloseSynced:
    {
        const uint32_t self = thisCard;
        call.write<uint32_t>(self + memp_fileOpen, 0);
        call.write<uint32_t>(self + memp_fd, 0xffffffffu);
        call.leave(v1, call.read<uint32_t>(self + memp_result));
    }
    decide:
        call.leave(v0, -1 < static_cast<int32_t>(call.reg(v1)));
        break;
    default:
        return;
    }
    call.close64(0x8c0, {{ra, 0x8b0}, {s6, 0x8a0}, {s5, 0x890}, {s4, 0x880}, {s3, 0x870}, {s2, 0x860},
                         {s1, 0x850}, {s0, 0x840}});
}
TMB_RESUMES(0x1de460, 0x1de49cu, 0x1de4b0u, 0x1de4c4u, 0x1de4d4u, 0x1de4e8u, 0x1de500u, 0x1de514u, 0x1de52cu,
            0x1de558u, 0x1de564u, 0x1de578u, 0x1de58cu, 0x1de5a8u, 0x1de5bcu, 0x1de5d4u);

TMB_WAITS(0x1de460);

// int MemoryCard::getDirNameFromUserName(char *user, char *dir): when checkMemoryCardStatus is 1, lists
// m_directoryName + "*" (at sp + 0x400) into directoryListing.73 (sceMcGetDir, 50 entries; sync command 13 at
// sp + 0x410, the count at sp + 0x414); then for each entry opens its "/icon.sys" (the path at sp; sceMcOpen mode 1,
// sync command 2, descriptor at sp + 0x418), reads its 0x3c4 bytes to sp + 0x30 (sync command 5, result at sp + 0x41c)
// and, when the title (sp + 0xf0) is the user's (strcmp), copies the entry's name to dir and to +0x4c; closes it
// (sync command 3) and stops at the match: 1 then (or when no entry matched), 0 on a failure (a failed open or read
// leaves through a checkpoint at 0x1ddf8c); another status is returned as it is. user at sp + 0x420, dir at sp +
// 0x424. s0 the entry's name, s1 sp + 0x41c, s2 this, s3 sp + 0x410, s4 the index, s5 sp + 0x418, s6 0x4f0000,
// s7 directoryListing.73's upper half, fp found.
TMB_ROUTINE(0x1ddec8, "getDirNameFromUserName__10MemoryCardPcT1", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t
    {
        kStatus = 0x1ddf0c, kCopied = 0x1ddf30, kJoined = 0x1ddf44, kListed = 0x1ddf64, kListSynced = 0x1ddf80,
        kFailed = 0x1ddf8c, kNextEntry = 0x1ddfa0, kNamed = 0x1ddfc8, kPathed = 0x1ddfd8, kOpened = 0x1ddfec,
        kOpenSynced = 0x1de004, kRead = 0x1de018, kReadSynced = 0x1de034, kCompared = 0x1de048,
        kCopiedDir = 0x1de05c, kCopiedOwn = 0x1de068, kClosed = 0x1de070, kCloseSynced = 0x1de088
    };
    constexpr uint32_t kFrame = 0x4d0;
    const RegVar syncCommand{call, s3}; // s3, role 1
    const RegVar cardStatus{call, v1}; // v1, role 2
    const RegVar dirBuffer{call, s0}; // s0, role 1
    const RegVar thisCard{call, s2}; // s2
    const RegVar entryIndex{call, s4}; // s4
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s2, 0x450}, {fp, 0x4b0}, {s4, 0x470}, {ra, 0x4c0}, {s7, 0x4a0}, {s6, 0x490},
                             {s5, 0x480}, {s3, 0x460}, {s1, 0x440}, {s0, 0x430}});
        call.move(s2, a0);
        call.leave(fp, 0);
        entryIndex = 0;
        as<MemoryCardGetDirNameFromUserNameFrame>(call.sp())->userArg = call.reg(a1);
        as<MemoryCardGetDirNameFromUserNameFrame>(call.sp())->dirArg = call.reg(a2);
        if (call.callGuest(8, memp_checkMemoryCardStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
        cardStatus.setFull(call.reg64(v0));
        call.move(v0, v1);
        if (cardStatus.full() != 1)
            break;
        dirBuffer = call.sp() + 0x400;
        if (call.callGuest(8, memp_strcpy, kCopied, {argIn(a1, sym::MemoryCard_m_directoryName), argIn64(a0, dirBuffer.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memp_strncat, kJoined, {argIn(a1, memp_strStar), argIn64(a0, dirBuffer.full()), argIn(a2, 0xf)}))
            return;
        [[fallthrough]];
    case kJoined:
        if (call.callGuest(8, memp_sceMcGetDir, kListed, {argIn(a0, call.read<uint32_t>(thisCard + memp_port)), argIn(a1, call.read<uint32_t>(thisCard + memp_slot)), argIn(t0, 0x32), argIn(t1, sym::directoryListing_73), argIn64(a2, dirBuffer.full()), argIn(a3, 0)}))
            return;
        [[fallthrough]];
    case kListed:
        syncCommand = call.sp() + 0x410;
        call.leave(a2, call.sp() + 0x414);
        if (memp_sync(call, v0, 0xd, call.sp() + 0x410, kListSynced))
            return;
        [[fallthrough]];
    case kListSynced:
    {
        const int32_t entries = memp_word(call, call.sp() + 0x414);
        call.leave(v1, static_cast<uint32_t>(entries));
        call.leave(s7, 0x670000);
        if (entries < 0)
            goto failed;
        call.leave(s6, 0x4f0000);
        call.leave(s5, call.sp() + offsetof(MemoryCardGetDirNameFromUserNameFrame, iconSysFd));
        goto entry;
    }
    case kFailed:
    failed:
        call.leave(v0, 0);
        break;
    case kNextEntry:
    {
        const bool more = static_cast<int32_t>(entryIndex) < memp_word(call, call.sp() + 0x414);
        call.leave(v0, 1);
        if (!more)
            break;
    }
    entry:
        {
            const uint32_t entryOffset = entryIndex << 6;
            const uint32_t firstEntryName = call.reg(s7) + 0x1160; // directoryListing.73's first entry name
            const uint32_t entryName = entryOffset + firstEntryName;
            const uint32_t pathAt = call.sp();
            call.leave(v0, entryOffset);
            call.leave(v1, firstEntryName);
            call.leave(a0, pathAt);
            call.leave(a1, entryName);
            call.leave(s0, entryName);
        }
        if (call.callGuest(8, memp_strcpy, kNamed))
            return;
        [[fallthrough]];
    case kNamed:
        call.leave(a0, call.sp());
        call.leave(a1, call.reg(s6) + 0x2eb0); // "/icon.sys"
        if (call.callGuest(8, memp_strncat, kPathed, {argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kPathed:
        if (call.callGuest(8, memp_sceMcOpen, kOpened, {argIn(a0, call.read<uint32_t>(thisCard + memp_port)), argIn(a2, call.sp()), argIn(a1, call.read<uint32_t>(thisCard + memp_slot)), argIn(a3, 1)}))
            return;
        [[fallthrough]];
    case kOpened:
        call.move(a2, s5);
        if (memp_sync(call, v1, 2, call.sp() + 0x410, kOpenSynced))
            return;
        [[fallthrough]];
    case kOpenSynced:
    {
        const int32_t fd = memp_word(call, call.sp() + offsetof(MemoryCardGetDirNameFromUserNameFrame, iconSysFd));
        call.leave(a0, static_cast<uint32_t>(fd));
        call.leave(a1, call.sp() + 0x30);
        if (fd < 0)
        {
            if (call.checkpoint(32, kFailed))
                return;
            goto failed;
        }
        if (call.callGuest(8, memp_sceMcRead, kRead, {argIn(a2, 0x3c4)}))
            return;
        [[fallthrough]];
    }
    case kRead:
        call.leave(s1, call.sp() + 0x41c);
        call.move(a2, s1);
        if (memp_sync(call, v0, 5, syncCommand, kReadSynced))
            return;
        [[fallthrough]];
    case kReadSynced:
    {
        const int32_t syncStatus = memp_word(call, call.sp() + 0x41c);
        call.leave(v1, static_cast<uint32_t>(syncStatus));
        call.leave(a0, as<MemoryCardGetDirNameFromUserNameFrame>(call.sp())->userArg);
        if (syncStatus < 0)
        {
            if (call.checkpoint(32, kFailed))
                return;
            goto failed;
        }
        if (call.callGuest(8, memp_strcmp, kCompared, {argIn(a1, call.sp() + 0xf0)}))
            return;
        [[fallthrough]];
    }
    case kCompared:
    {
        const bool differs = call.reg64(v0) != 0;
        call.leave(a0, as<MemoryCardGetDirNameFromUserNameFrame>(call.sp())->dirArg);
        if (differs)
            goto close;
        call.move(a1, s0);
        call.leave(fp, 1);
        if (call.callGuest(8, memp_strcpy, kCopiedDir))
            return;
        [[fallthrough]];
    }
    case kCopiedDir:
        if (call.callGuest(8, memp_strcpy, kCopiedOwn, {argIn64(a1, call.reg64(s0)), argIn(a0, thisCard + memp_userDir)}))
            return;
        [[fallthrough]];
    case kCopiedOwn:
    close:
        if (call.callGuest(8, memp_sceMcClose, kClosed, {argIn(a0, as<MemoryCardGetDirNameFromUserNameFrame>(call.sp())->iconSysFd)}))
            return;
        [[fallthrough]];
    case kClosed:
        call.move(a2, s1);
        if (memp_sync(call, v1, 3, syncCommand, kCloseSynced))
            return;
        [[fallthrough]];
    case kCloseSynced:
    {
        const int32_t syncStatus = memp_word(call, call.sp() + 0x41c);
        call.leave(v1, static_cast<uint32_t>(syncStatus));
        call.leave(v0, 0);
        if (syncStatus < 0)
            break;
        entryIndex = entryIndex + 1;
        if (call.reg64(fp) == 0)
        {
            if (call.checkpoint(32, kNextEntry))
                return;
            const bool more = static_cast<int32_t>(entryIndex) < memp_word(call, call.sp() + 0x414);
            call.leave(v0, 1);
            if (!more)
                break;
            goto entry;
        }
        call.leave(v0, 1);
        break;
    }
    default:
        return;
    }
    call.close64(kFrame, {{ra, 0x4c0}, {fp, 0x4b0}, {s7, 0x4a0}, {s6, 0x490}, {s5, 0x480}, {s4, 0x470},
                          {s3, 0x460}, {s2, 0x450}, {s1, 0x440}, {s0, 0x430}});
}
TMB_RESUMES(0x1ddec8, 0x1ddf0cu, 0x1ddf30u, 0x1ddf44u, 0x1ddf64u, 0x1ddf80u, 0x1ddf8cu, 0x1ddfa0u, 0x1ddfc8u,
            0x1ddfd8u, 0x1ddfecu, 0x1de004u, 0x1de018u, 0x1de034u, 0x1de048u, 0x1de05cu, 0x1de068u, 0x1de070u,
            0x1de088u);

TMB_WAITS(0x1ddec8);

namespace
{
    // A doubleword copy through a register, as unscrambleIconFiles makes them (ld reg, src; sd reg, dst).
    struct memp_Move
    {
        int reg;
        uint32_t from, to; // `from` absolute or sp-relative, as the table says; `to` sp-relative
    };
}

// bool MemoryCard::unscrambleIconFiles(): rebuilds the save's icon.sys at sp (0x3c4 bytes) and writes it over
// m_directoryName + "/icon.sys" (opened with mode 3; the path at sp + 0x3d0): "PS2D", the second line's offset 0x18
// (+6), 0x60 (+0xc), the 0xb0 bytes of icon parameters at 0x4f2e00 (staged at sp + 0x400, copied to +0x10), the title
// (m_gameName through AsciiString2Sjis to sp + 0x4b0, copied to +0xc0) and the three icon file names (+0x104,
// +0x144, +0x184: the string at this + 0xc, its address kept at sp + 0x4d0); then mcWrite and mcClose: whether
// this+0 ends above -1, 0 when the open or the write failed. fp this, s6 sp + 0x4b0.
TMB_ROUTINE(0x1dd5d0, "unscrambleIconFiles__10MemoryCard", calls, v0)
{
    using namespace memp_reg;
    enum : uint32_t
    {
        kCopied = 0x1dd614, kJoined = 0x1dd628, kOpened = 0x1dd63c, kTitle = 0x1dd730, kCleared = 0x1dd740,
        kTitled = 0x1dd764, kView = 0x1dd830, kCopy = 0x1dd83c, kDelete = 0x1dd848, kWritten = 0x1dd858,
        kClosed = 0x1dd874
    };
    enum { t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, t8 = 24 };
    constexpr uint32_t kFrame = 0x580, kParams = 0x4f2e00;
    // The icon parameters to sp + 0x400, in the original's order of loads (the later loads of a register win).
    static constexpr memp_Move kStage[] = {
        {s5, kParams + 0x70, 0x470}, {s4, kParams + 0x38, 0x438}, {a2, kParams + 0x18, 0x418},
        {a3, kParams + 0x20, 0x420}, {t0, kParams + 0x28, 0x428}, {t4, kParams + 0x08, 0x408},
        {t3, kParams + 0x10, 0x410}, {t2, kParams + 0x30, 0x430}, {s1, kParams + 0x00, 0x400},
        {s3, kParams + 0x40, 0x440}, {v0, kParams + 0x50, 0x450}, {s7, kParams + 0x68, 0x468},
        {t5, kParams + 0x48, 0x448}, {t6, kParams + 0x58, 0x458}, {t7, kParams + 0x60, 0x460},
        {s0, kParams + 0x78, 0x478}, {v1, kParams + 0x80, 0x480}, {a3, kParams + 0xa0, 0x4a0},
        {a2, kParams + 0x98, 0x498}, {t0, kParams + 0xa8, 0x4a8}, {v0, kParams + 0x88, 0x488},
        {v1, kParams + 0x90, 0x490},
    };
    // From sp + 0x400 to sp + 0x10 (both sp-relative).
    static constexpr memp_Move kPlace[] = {
        {v1, 0x420, 0x30}, {a2, 0x428, 0x38}, {a3, 0x430, 0x40}, {t0, 0x438, 0x48}, {t1, 0x440, 0x50},
        {s5, 0x400, 0x10}, {s4, 0x408, 0x18}, {s3, 0x410, 0x20}, {s2, 0x418, 0x28}, {t2, 0x448, 0x58},
        {t3, 0x450, 0x60}, {t4, 0x458, 0x68}, {t5, 0x460, 0x70}, {t6, 0x468, 0x78}, {t7, 0x470, 0x80},
        {s0, 0x478, 0x88}, {v0, 0x480, 0x90}, {v1, 0x488, 0x98}, {a2, 0x490, 0xa0}, {a3, 0x498, 0xa8},
        {t0, 0x4a0, 0xb0}, {t1, 0x4a8, 0xb8},
    };
    const RegVar nameBuffer{call, s0}; // s0, role 1
    const RegVar memoryCard{call, fp}; // fp, role 1
    uint32_t self = call.reg(fp); // what fp holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{fp, 0x560}, {s0, 0x4e0}, {ra, 0x570}, {s7, 0x550}, {s6, 0x540}, {s5, 0x530},
                             {s4, 0x520}, {s3, 0x510}, {s2, 0x500}, {s1, 0x4f0}});
        call.leave(a1, sym::MemoryCard_m_directoryName);
        memoryCard.setFull(call.reg64(a0));
        self = memoryCard;
        nameBuffer = call.sp() + 0x3d0;
        if (call.callGuest(8, memp_strcpy, kCopied, {argIn64(a0, nameBuffer.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memp_strncat, kJoined, {argIn(a1, memp_strIconSys), argIn64(a0, nameBuffer.full()), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kJoined:
        if (call.callGuest(8, memp_mcOpen, kOpened, {argIn64(a1, nameBuffer.full()), argIn64(a0, memoryCard.full()), argIn(a2, 3), argIn(a3, 1)}))
            return;
        [[fallthrough]];
    case kOpened:
    {
        const uint32_t sp = call.sp();
        const int32_t fd = memp_word(call, self + memp_fd);
        call.leave(a2, 0x4f0000);
        if (fd < 0)
        {
            call.leave(v0, 0);
            break;
        }
        as<MemoryCardUnscrambleIconFilesFrame>(sp)->iconNamePtr = self + 0xc;
        for (const memp_Move &m : kStage)
        {
            const uint64_t copiedDword = call.read<uint64_t>(m.from);
            call.leave64(m.reg, copiedDword);
            call.write<uint64_t>(sp + m.to, copiedDword);
        }
        call.leave(t1, kParams + 0x70);
        call.leave(s2, 0x4f0000);
        call.leave(t8, kParams + 0xa0);
        call.leave(s6, sp + 0x4b0);
        call.leave(a0, sym::MemoryCard_m_gameName);
        call.move(a1, s6);
        if (call.callGuest(8, 0x1deac8, kTitle)) // AsciiString2Sjis
            return;
        [[fallthrough]];
    }
    case kTitle:
        if (call.callGuest(8, memp_memset, kCleared, {argIn(a0, call.sp()), argIn(a1, 0), argIn(a2, 0x3c4)}))
            return;
        [[fallthrough]];
    case kCleared:
    {
        const uint32_t sp = call.sp();
        const uint32_t magic = call.read<uint32_t>(0x4fb918); // "PS2D"
        const uint32_t end = call.read<uint8_t>(0x4fb918 + 4);
        call.leave(v1, 0x500000);
        call.move(a1, s6);
        call.leave(v0, 0x4fb918);
        call.leave(a2, magic);
        call.leave(a3, end);
        call.leave(a0, sp + 0xc0);
        as<MemoryCardUnscrambleIconFilesFrame>(sp)->magic = magic;
        as<MemoryCardUnscrambleIconFilesFrame>(sp)->magicEnd = static_cast<uint8_t>(end);
        if (call.callGuest(8, memp_strcpy, kTitled))
            return;
        [[fallthrough]];
    }
    case kTitled:
    {
        const uint32_t sp = call.sp();
        as<MemoryCardUnscrambleIconFilesFrame>(sp)->iconSysC = 0x60;
        as<MemoryCardUnscrambleIconFilesFrame>(sp)->secondLineOffset = 0x18;
        for (const memp_Move &m : kPlace)
        {
            const uint64_t copiedDword = call.read<uint64_t>(sp + m.from);
            call.leave64(m.reg, copiedDword);
            call.write<uint64_t>(sp + m.to, copiedDword);
        }
        call.leave(s1, 0x18);
        if (call.callGuest(8, memp_strcpy, kView, {argIn(a0, sp + 0x104), argIn(a1, as<MemoryCardUnscrambleIconFilesFrame>(sp)->iconNamePtr)}))
            return;
        [[fallthrough]];
    }
    case kView:
        if (call.callGuest(8, memp_strcpy, kCopy, {argIn(a1, as<MemoryCardUnscrambleIconFilesFrame>(call.sp())->iconNamePtr), argIn(a0, call.sp() + 0x144)}))
            return;
        [[fallthrough]];
    case kCopy:
        if (call.callGuest(8, memp_strcpy, kDelete, {argIn(a1, as<MemoryCardUnscrambleIconFilesFrame>(call.sp())->iconNamePtr), argIn(a0, call.sp() + 0x184)}))
            return;
        [[fallthrough]];
    case kDelete:
        if (call.callGuest(8, memp_mcWrite, kWritten, {argIn64(a0, memoryCard.full()), argIn(a1, call.sp()), argIn(a2, 0x3c4)}))
            return;
        [[fallthrough]];
    case kWritten:
    {
        const int32_t cardResult = memp_word(call, self + memp_result);
        call.leave(v1, static_cast<uint32_t>(cardResult));
        if (cardResult < 0)
        {
            call.leave(v0, 0);
            break;
        }
        if (call.callGuest(8, memp_mcClose, kClosed, {argIn64(a0, memoryCard.full())}))
            return;
        [[fallthrough]];
    }
    case kClosed:
    {
        const int32_t cardResult = memp_word(call, self + memp_result);
        call.leave(v1, static_cast<uint32_t>(cardResult));
        call.leave(v0, -1 < cardResult);
        break;
    }
    default:
        return;
    }
    call.close64(kFrame, {{ra, 0x570}, {fp, 0x560}, {s7, 0x550}, {s6, 0x540}, {s5, 0x530}, {s4, 0x520},
                          {s3, 0x510}, {s2, 0x500}, {s1, 0x4f0}, {s0, 0x4e0}});
}
TMB_RESUMES(0x1dd5d0, 0x1dd614u, 0x1dd628u, 0x1dd63cu, 0x1dd730u, 0x1dd740u, 0x1dd764u, 0x1dd830u, 0x1dd83cu,
            0x1dd848u, 0x1dd858u, 0x1dd874u);

TMB_WAITS(0x1dd5d0);

namespace
{
    enum : uint32_t
    {
        draf_memCardDelete = 0x2073d8,     // libmc's delete call (port, slot, path): sceMcDelete by its place in libmc
        draf_memCardSjis2Ascii = 0x1de7f0, // Sjis2Ascii__FPUc
        draf_memCardStrSaved = 0x4f2ed0,   // "s.saved game: filePtr=%p, level=%d, car=%d, gameMode=%d, live=%d\n"
        draf_memCardStrIconSys = 0x4f2ec0, // "icon.sys" (9 bytes with its nul)
        draf_memCardStrKanji = 0x4fb940,   // ".Kanji." (8 bytes with its nul)
    };
}

// bool MemoryCard::writeSaveDataSinglePlayer(int *saved, MemoryCardData *data): the 16 bytes of data copied to saved
// (unaligned doublewords: v1 the first, a0 the second), then printf of saved and data's four words (+0, +4, +0xc,
// +8 as level, car, gameMode, live; read back after the copy); returns 1. v0 data.
TMB_ROUTINE(0x1ddcb0, "writeSaveDataSinglePlayer__10MemoryCardPiP14MemoryCardData", calls, none)
{
    using namespace memp_reg;
    enum : uint32_t { kPrinted = 0x1ddcf8 };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        {
            const uint64_t memoryCardData = call.reg64(a2);
            const uint32_t data = static_cast<uint32_t>(memoryCardData), saved = call.reg(a1);
            // type: data MemoryCardData
            const uint64_t first = call.read<uint64_t>(data), second = call.read<uint64_t>(data + 8);
            const uint64_t firstWords = first;
            call.write<uint64_t>(saved, first);
            call.write<uint64_t>(saved + 8, second);
            const uint32_t level = as<MemoryCardData>(data)->level;
            const uint32_t live = as<MemoryCardData>(data)->live;
            const uint32_t savedFormat = draf_memCardStrSaved;
            const uint32_t car = as<MemoryCardData>(data)->car;
            const uint32_t gameMode = as<MemoryCardData>(data)->gameMode;
            call.leave64(v0, memoryCardData);
            call.leave64(v1, firstWords);
            call.leave(a0, savedFormat);
            call.leave(a2, level);
            call.leave(a3, car);
            call.leave(t0, gameMode);
            call.leave(t1, live);
        }
        if (call.callGuest(8, memp_printf, kPrinted))
            return;
    }
    else if (call.from != kPrinted)
        return;
    call.close64(0x10, {{ra, 0}});
    call.leave(v0, 1);
}
TMB_RESUMES(0x1ddcb0, 0x1ddcf8u);

TMB_WAITS(0x1ddcb0);

// void Sjis2AsciiString(unsigned char *sjis, char *ascii): each 2-byte character of sjis (strlen / 2 of them)
// converted (Sjis2Ascii) into ascii; the first that has no ASCII form makes the whole string ".Kanji." (copied over
// ascii from its start). ascii ends with a nul. s0 the character, s1 the index, s2 ascii, s3 the count, s4 0x500000;
// v0 the end, v1 the last conversion.
TMB_ROUTINE(0x1de8c0, "Sjis2AsciiString__FPUcPc", calls, none)
{
    using namespace memp_reg;
    enum : uint32_t { kLength = 0x1de8f0, kNext = 0x1de8f8, kConverted = 0x1de918 };
    const RegVar outByteAt{call, v0}; // v0, role 5
    const RegVar asciiChar{call, v1}; // v1, role 3
    const RegVar asciiDest{call, s2}; // s2, role 1
    const RegVar tablePage{call, s4}; // s4, role 1
    const RegVar charIndex{call, s1}; // s1
    uint32_t asciiOut = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t kanjiPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t index = charIndex; // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s0, 0}, {s2, 0x20}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {ra, 0x50}});
        call.move(s0, a0);
        asciiDest.setFull(call.reg64(a1));
        asciiOut = asciiDest;
        tablePage = 0x500000;
        kanjiPage = tablePage;
        charIndex = 0;
        index = charIndex;
        if (call.callGuest(8, memp_strlen, kLength))
            return;
        [[fallthrough]];
    case kLength:
        call.leave(s3, static_cast<int32_t>(call.reg(v0) >> 1));
        break;
    case kNext:
        goto next;
    case kConverted:
        goto converted;
    default:
        return;
    }
    for (;;)
    {
        // The loop's test: v0 the place of the character in ascii either way.
        {
            const bool more = static_cast<int64_t>(charIndex.full()) < static_cast<int64_t>(call.reg64(s3));
            call.leave(v0, asciiOut + index);
            if (!more)
                break;
        }
        if (call.callGuest(8, draf_memCardSjis2Ascii, kConverted, {argIn64(a0, call.reg64(s0))}))
            return;
    converted:
        asciiChar.setFull(call.reg64(v0));
        call.leave(v0, asciiOut + index);
        if (asciiChar.full() == 0)
        {
            // No ASCII form: ".Kanji." over the whole string, its nul at ascii + 7.
            {
                const uint32_t kanjiTextAt = kanjiPage + 0xffffb940u;
                const uint64_t kanji = call.read<uint64_t>(kanjiTextAt);
                const uint64_t kanjiText = kanji;
                call.write<uint64_t>(asciiOut, kanji);
                const uint32_t nulAt = asciiOut + 7u;
                outByteAt = nulAt;
                call.leave(a1, kanjiTextAt);
                charIndex = 7;
                index = charIndex;
            }
            break;
        }
        if (call.checkpoint(32, kNext))
            return;
    next:
        call.leave(s0, call.reg(s0) + 2);
        call.write<uint8_t>(outByteAt, static_cast<uint8_t>(asciiChar));
        charIndex = index + 1;
        index = charIndex;
    }
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.write<uint8_t>(outByteAt, 0);
}
TMB_RESUMES(0x1de8c0, 0x1de8f0u, 0x1de8f8u, 0x1de918u);

// int MemoryCard::deleteUserDirectory(char *user): the user's directory (getDirNameFromUserName into sp + 0x30)
// deleted from the card: its files "icon.sys", the icon named at this + 0xc and the save (named as the directory)
// deleted (the path "<dir>/<file>" built at sp), then the directory; each delete synced (sceMcSync(0, sp + 0x50,
// sp + 0x54); the command 0xf at sp + 0x50 the first time). A status other than 1 (checkMemoryCardStatus, then the
// name's lookup) returned as it is; a failed file delete returns 0; else the directory's delete result decides: 1
// when >= 0, else 0. s0 this, s1 the file name's place in the path, s2 sp + 0x54, s3 the status, s4 sp + 0x50,
// s5 sp + 0x30.
TMB_ROUTINE(0x1dda20, "deleteUserDirectory__10MemoryCardPc", calls, none)
{
    using namespace memp_reg;
    enum { s5 = 21, sp = 29 };
    enum : uint32_t
    {
        kStatus = 0x1dda50, kNamed = 0x1dda70, kCopied = 0x1dda88, kSlash = 0x1dda9c, kLength = 0x1ddaa4,
        kIconSysDeleted = 0x1ddad8, kIconSysSynced = 0x1ddaf8, kIconCopied = 0x1ddb0c, kIconDeleted = 0x1ddb1c,
        kIconSynced = 0x1ddb2c, kSaveCopied = 0x1ddb40, kSaveDeleted = 0x1ddb50, kSaveSynced = 0x1ddb60,
        kDirDeleted = 0x1ddb80, kDirSynced = 0x1ddb90
    };
    constexpr uint32_t kFrame = 0xd0, kName = 0x30, kCommand = 0x50, kResult = 0x54;
    const RegVar nameLength{call, v0}; // v0, role 6
    const RegVar mcResult{call, v1}; // v1, role 2,15
    const RegVar thisMemCard{call, s0}; // s0, role 1
    const RegVar userNameArg{call, s1}; // s1, role 1
    const RegVar syncResultAt{call, s2}; // s2, role 2
    const RegVar syncCommand{call, s4}; // s4, role 1
    uint32_t memoryCard = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto self = [&] { return memoryCard; };
    // The delete of the path at `path` (a0 port, a1 slot, a2 the path).
    const auto remove = [&](uint32_t path, uint32_t site) {
        call.leave(a0, call.read<uint32_t>(self() + memp_port));
        call.leave(a2, path);
        call.leave(a1, call.read<uint32_t>(self() + memp_slot));
        return call.callGuest(8, draf_memCardDelete, site);
    };
    // The sync's result (sp + 0x54): false when negative; a0 the file name's place either way.
    const auto synced = [&] {
        mcResult = call.read<uint32_t>(call.sp() + kResult);
        call.move(a0, s1);
        return static_cast<int32_t>(mcResult) >= 0;
    };
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s0, 0x60}, {s1, 0x70}, {s3, 0x90}, {s2, 0x80}, {ra, 0xc0}, {s5, 0xb0}, {s4, 0xa0}});
        {
            const uint64_t thisCard = call.reg64(a0);
            memoryCard = static_cast<uint32_t>(thisCard);
            const uint64_t userName = call.reg64(a1);
            thisMemCard.setFull(thisCard);
            userNameArg.setFull(userName);
            call.leave(s2, 1);
        }
        if (call.callGuest(8, memp_checkMemoryCardStatus, kStatus))
            return;
        [[fallthrough]];
    case kStatus:
        call.move(s3, v0);
        if (call.reg64(s3) != call.reg64(s2))
            goto done;
        call.leave(s5, call.sp() + kName);
        if (call.callGuest(8, memp_getDirNameFromUserName, kNamed, {argIn64(a1, userNameArg.full()), argIn64(a0, thisMemCard.full()), argIn64(a2, call.reg64(s5))}))
            return;
        [[fallthrough]];
    case kNamed:
        call.move(s3, v0);
        if (call.reg64(s3) != call.reg64(s2))
            goto done;
        if (call.callGuest(8, memp_strcpy, kCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(s5))}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, memp_strncat, kSlash, {argIn64(a0, call.reg64(sp)), argIn(a1, memp_strSlash), argIn(a2, 0x2c)}))
            return;
        [[fallthrough]];
    case kSlash:
        break;
    case kLength:
        goto iconSys;
    case kIconSysDeleted:
        goto iconSysDeleted;
    case kIconSysSynced:
        goto iconSysSynced;
    case kIconCopied:
        goto iconCopied;
    case kIconDeleted:
        goto iconDeleted;
    case kIconSynced:
        goto iconSynced;
    case kSaveCopied:
        goto saveCopied;
    case kSaveDeleted:
        goto saveDeleted;
    case kSaveSynced:
        goto saveSynced;
    case kDirDeleted:
        goto dirDeleted;
    case kDirSynced:
        goto dirSynced;
    default:
        return;
    }
    if (call.callGuest(8, memp_strlen, kLength, {argIn64(a0, call.reg64(sp))}))
        return;
iconSys:
    {
        // "icon.sys" after the slash (9 bytes: v1 the first 8, a3 the nul).
        call.leave(s1, call.sp() + nameLength);
        call.leave(a0, call.read<uint32_t>(self() + memp_port));
        call.leave(v0, 0x4f0000);
        call.leave(a1, call.read<uint32_t>(self() + memp_slot));
        {
            const uint32_t iconSysText = draf_memCardStrIconSys;
            const uint64_t text = call.read<uint64_t>(draf_memCardStrIconSys);
            const uint64_t iconSysWords = text;
            const uint64_t iconSysByte8 = static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(draf_memCardStrIconSys + 8)));
            call.write<uint64_t>(call.reg(s1), text);
            call.write<uint8_t>(call.reg(s1) + 8, static_cast<uint8_t>(static_cast<uint32_t>(iconSysByte8)));
            const uint32_t pathAt = call.sp();
            call.leave64(v1, iconSysWords);
            call.leave(a2, pathAt);
            call.leave64(a3, iconSysByte8);
            call.leave(t1, iconSysText);
        }
        if (call.callGuest(8, draf_memCardDelete, kIconSysDeleted))
            return;
    }
iconSysDeleted:
    {
        const uint32_t commandAt = call.sp() + kCommand;
        const uint32_t resultAt = call.sp() + kResult;
        call.write<uint32_t>(call.sp() + kCommand, 0xfu);
        call.leave(v0, 0xf);
        call.leave(a0, 0);
        call.leave(a1, commandAt);
        call.leave(a2, resultAt);
        syncResultAt = resultAt;
        syncCommand = commandAt;
    }
    if (call.callGuest(8, memp_sceMcSync, kIconSysSynced))
        return;
iconSysSynced:
    if (synced())
    {
        call.leave(a1, self() + 0xc);
        if (call.callGuest(8, memp_strcpy, kIconCopied))
            return;
    iconCopied:
        if (remove(call.sp(), kIconDeleted))
            return;
    iconDeleted:
        if (call.callGuest(8, memp_sceMcSync, kIconSynced, {argIn(a0, 0), argIn64(a1, syncCommand.full()), argIn64(a2, syncResultAt.full())}))
            return;
    iconSynced:
        if (!synced())
            goto failed;
        if (call.callGuest(8, memp_strcpy, kSaveCopied, {argIn64(a1, call.reg64(s5))}))
            return;
    saveCopied:
        if (remove(call.sp(), kSaveDeleted))
            return;
    saveDeleted:
        if (call.callGuest(8, memp_sceMcSync, kSaveSynced, {argIn(a0, 0), argIn(a1, 0), argIn64(a2, syncResultAt.full())}))
            return;
    saveSynced:
        mcResult = call.read<uint32_t>(call.sp() + kResult);
        if (static_cast<int32_t>(mcResult) < 0)
            goto failed;
        call.leave(a1, call.read<uint32_t>(self() + memp_slot));
        call.move(a2, s5);
        call.leave(a0, call.read<uint32_t>(self() + memp_port));
        if (call.callGuest(8, draf_memCardDelete, kDirDeleted))
            return;
    dirDeleted:
        if (call.callGuest(8, memp_sceMcSync, kDirSynced, {argIn64(a1, syncCommand.full()), argIn64(a2, syncResultAt.full()), argIn(a0, 0)}))
            return;
    dirSynced:
        {
            const uint32_t syncResult = call.read<uint32_t>(call.sp() + kResult);
            const uint32_t notNegative = -1 < static_cast<int32_t>(syncResult) ? 1 : 0;
            const uint64_t deleteResult = notNegative ? call.reg64(s3) : 0;
            call.leave64(v0, deleteResult);
            call.leave(v1, notNegative);
            call.leave(a0, syncResult);
        }
        goto done;
    }
failed:
    call.leave(v0, 0);
done:
    call.close64(kFrame, {{ra, 0xc0}, {s5, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
}
TMB_RESUMES(0x1dda20, 0x1dda50u, 0x1dda70u, 0x1dda88u, 0x1dda9cu, 0x1ddaa4u, 0x1ddad8u, 0x1ddaf8u, 0x1ddb0cu,
            0x1ddb1cu, 0x1ddb2cu, 0x1ddb40u, 0x1ddb50u, 0x1ddb60u, 0x1ddb80u, 0x1ddb90u);

TMB_WAITS(0x1dda20);
// bool MemoryCard::createIconFiles(void): writes icon.sys and the icon to the save's directory. "\MEMCRD\" (0x4f2de8,
// 9 bytes) copied to sp + 0x420; the icon.sys colours and lights (0xb0 bytes from 0x4f2e00) to sp + 0x430. The path
// (sp + 0x3f0) MemoryCard::m_directoryName + "/icon.sys" (strcpy, strncat 0x2c), opened (mcOpen(path, 0x203 (create |
// write), 1)); a failed open (+0x8 < 0) answers false. The icon.sys block (sp + 0x20, 0x3c4 bytes, memset): "PS2D",
// the line break +0x6 = 0x18, the opacity +0xc = 0x60, the colours and lights at +0x10..+0xbc, the title (+0xc0) "TM
// Black" in Shift-JIS (asciiString2Sjis, at sp + 0x4e0), and the icon file's name (this + 0xc) as the list, copy and
// delete icons (+0x104, +0x144, +0x184). Written (mcWrite) and closed (mcClose); a negative result (+0x0) answers
// false. Then the icon: "\MEMCRD\" + the name (strncat 0x20) + ";1" read into memCardIconSpace (fileReadf, its size);
// the path m_directoryName + '/' + the name opened the same way, the icon written, closed; the answer is the result
// (+0x0) >= 0. fp this; s6 the block; s7 the name; s0 the icon's size; sp + 0x500 the directory's length; sp + 0x504
// "\MEMCRD\"'s copy; sp + 0x508 the path.
TMB_ROUTINE(0x1dd148, "createIconFiles__10MemoryCard", calls, none)
{
    uint32_t fd;
    uint32_t iconSysWriteResult;
    uint32_t iconSysCloseResult;
    uint32_t fd2;
    uint32_t iconWriteResult;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFileReadf = 0x1c21d0, kAsciiString2Sjis = 0x1deac8, kMcClose = 0x1deb80, kMcOpen = 0x1debd8, kMcWrite = 0x1dec70, kMemset = 0x21d0b8, kStrcpy = 0x21dcd0, kStrlen = 0x21dde4, kStrncat = 0x21df20, kDirectoryLength = 0x1dd1b0, kIconSysDirectory = 0x1dd298, kIconSysPath = 0x1dd2ac, kIconSysOpened = 0x1dd2c0, kTitleConverted = 0x1dd2dc, kBlockCleared = 0x1dd2f4, kTitleCopied = 0x1dd318, kListIcon = 0x1dd3e4, kCopyIcon = 0x1dd3f0, kDeleteIcon = 0x1dd3fc, kIconSysWritten = 0x1dd40c, kIconSysClosed = 0x1dd420, kSourceDirectory = 0x1dd434, kSourceName = 0x1dd444, kSourceVersion = 0x1dd458, kIconRead = 0x1dd464, kIconDirectory = 0x1dd478, kIconPath = 0x1dd498, kIconOpened = 0x1dd4ac, kIconWritten = 0x1dd4c4, kIconClosed = 0x1dd4e0
    };
    const RegVar nameString{call, s7}; // s7, role 2
    const RegVar prefixString{call, v0}; // v0, role 1,2,3
    const RegVar dirLength{call, v0}; // v0, role 6
    const RegVar bytesRead{call, v0}; // v0, role 27
    const RegVar titleSjis{call, s0}; // s0, role 2
    const RegVar stringPage{call, s3}; // s3, role 1
    const RegVar iconSys{call, s6}; // s6, role 2
    const RegVar memoryCard{call, fp}; // fp, role 1
    uint32_t self = call.reg(fp); // what fp holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x5b0, {{fp, 0x590}, {s7, 0x580}, {s6, 0x570}, {s5, 0x560}, {s4, 0x550}, {s3, 0x540}, {s2, 0x530}, {s1, 0x520}, {s0, 0x510}, {ra, 0x5a0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kDirectoryLength:
        goto directoryLength;
    case kIconSysDirectory:
        goto iconSysDirectory;
    case kIconSysPath:
        goto iconSysPath;
    case kIconSysOpened:
        goto iconSysOpened;
    case kTitleConverted:
        goto titleConverted;
    case kBlockCleared:
        goto blockCleared;
    case kTitleCopied:
        goto titleCopied;
    case kListIcon:
        goto listIcon;
    case kCopyIcon:
        goto copyIcon;
    case kDeleteIcon:
        goto deleteIcon;
    case kIconSysWritten:
        goto iconSysWritten;
    case kIconSysClosed:
        goto iconSysClosed;
    case kSourceDirectory:
        goto sourceDirectory;
    case kSourceName:
        goto sourceName;
    case kSourceVersion:
        goto sourceVersion;
    case kIconRead:
        goto iconRead;
    case kIconDirectory:
        goto iconDirectory;
    case kIconPath:
        goto iconPath;
    case kIconOpened:
        goto iconOpened;
    case kIconWritten:
        goto iconWritten;
    case kIconClosed:
        goto iconClosed;
    default:
        return;
    }
    call.open64(0x5b0, {{fp, 0x590}, {s7, 0x580}, {s6, 0x570}, {s5, 0x560}, {s4, 0x550}, {s3, 0x540}, {s2, 0x530}, {s1, 0x520}, {s0, 0x510}, {ra, 0x5a0}});
    {
        {
            const uint32_t memcrdPrefix = call.sp() + offsetof(MemoryCardCreateIconFilesFrame, memcrdPrefixText);
            const uint64_t thisArg = call.reg64(a0);
            // MemoryCard_m_directoryName;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->memcrdPrefix = memcrdPrefix;
            const uint64_t thisCard = thisArg;
            self = static_cast<uint32_t>(thisCard);
            prefixString = 0x4f2de8u;
            call.leave(v1, 0x4f0000);
            call.leave(a0, sym::MemoryCard_m_directoryName.address);
            memoryCard.setFull(thisCard);
        }
    }
    {
        const uint64_t prefixHigh = tmb::decomp::lifted::ldl(call, (prefixString + 7), call.reg64(a1));
        const uint64_t memcrdPrefixWord = tmb::decomp::lifted::ldr(call, prefixString, prefixHigh);
        const uint64_t memcrdPrefixEnd = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(prefixString + 8)));
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(MemoryCardCreateIconFilesFrame, memcrdPrefixByte7)), memcrdPrefixWord);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(MemoryCardCreateIconFilesFrame, memcrdPrefixText)), memcrdPrefixWord);
        as<MemoryCardCreateIconFilesFrame>(call.sp())->memcrdPrefixEnd = static_cast<uint32_t>(memcrdPrefixEnd);
        call.leave64(a1, memcrdPrefixWord);
        call.leave64(a2, memcrdPrefixEnd);
        stringPage = 0x4f0000;
    }
    if (call.callGuest(8, kStrlen, kDirectoryLength)) return;
directoryLength:
    {
        const uint32_t path5 = call.sp() + offsetof(MemoryCardCreateIconFilesFrame, pathText);
        as<MemoryCardCreateIconFilesFrame>(call.sp())->directoryLength = dirLength;
        const uint64_t lightsCopy702 = call.read<uint64_t>(0x4f0000u + 0x2e70);
        as<MemoryCardCreateIconFilesFrame>(call.sp())->path = path5;
        const uint64_t lightsCopy082 = call.read<uint64_t>(0x4f2e00u + 8);
        const uint64_t lightsCopy102 = call.read<uint64_t>(0x4f2e00u + 0x10);
        const uint32_t iconNameAt = stringPage + 0x2ea0;
        const uint64_t lightsCopy182 = call.read<uint64_t>(0x4f2e00u + 0x18);
        const uint64_t lightsCopy382 = call.read<uint64_t>(0x4f2e00u + 0x38);
        const uint64_t lightsCopy202 = call.read<uint64_t>(0x4f2e00u + 0x20);
        const uint64_t lightsCopy282 = call.read<uint64_t>(0x4f2e00u + 0x28);
        const uint64_t lightsCopy302 = call.read<uint64_t>(0x4f2e00u + 0x30);
        const uint64_t lightsCopy502 = call.read<uint64_t>(0x4f2e40u + 0x10);
        const uint64_t lightsCopy002 = call.read<uint64_t>(0x4f0000u + 0x2e00);
        const uint64_t lightsCopy402 = call.read<uint64_t>(0x4f0000u + 0x2e40);
        const uint64_t lightsCopy482 = call.read<uint64_t>(0x4f2e40u + 8);
        // MemoryCard_m_directoryName;
        const uint64_t lightsCopy582 = call.read<uint64_t>(0x4f2e40u + 0x18);
        const uint64_t lightsCopy602 = call.read<uint64_t>(0x4f2e40u + 0x20);
        const uint64_t lightsCopy682 = call.read<uint64_t>(0x4f2e40u + 0x28);
        const uint64_t lightsCopy782 = call.read<uint64_t>(0x4f2e70u + 8);
        const uint64_t lightsCopy802 = call.read<uint64_t>(0x4f2e70u + 0x10);
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy08 = lightsCopy082;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy10 = lightsCopy102;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy18 = lightsCopy182;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy50 = lightsCopy502;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy00 = lightsCopy002;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy20 = lightsCopy202;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy28 = lightsCopy282;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy30 = lightsCopy302;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy38 = lightsCopy382;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy40 = lightsCopy402;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy48 = lightsCopy482;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy58 = lightsCopy582;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy60 = lightsCopy602;
        const uint32_t path = as<MemoryCardCreateIconFilesFrame>(call.sp())->path;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy68 = lightsCopy682;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy70 = lightsCopy702;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy78 = lightsCopy782;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy80 = lightsCopy802;
        const uint64_t lightsCopy982 = call.read<uint64_t>(0x4f2e70u + 0x28);
        const uint64_t lightsCopyA02 = call.read<uint64_t>(stringPage + 0x2ea0);
        const uint64_t lightsCopyA82 = call.read<uint64_t>(iconNameAt + 8);
        const uint64_t lightsCopy882 = call.read<uint64_t>(0x4f2e70u + 0x18);
        const uint64_t lightsCopy902 = call.read<uint64_t>(0x4f2e70u + 0x20);
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy88 = lightsCopy882;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy90 = lightsCopy902;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy98 = lightsCopy982;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopyA0 = lightsCopyA02;
        as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopyA8 = lightsCopyA82;
        call.leave64(v0, lightsCopy882);
        call.leave64(v1, lightsCopy902);
        call.leave(a0, path);
        call.leave(a1, sym::MemoryCard_m_directoryName.address);
        call.leave64(a2, lightsCopy982);
        call.leave64(a3, lightsCopyA02);
        call.leave64(t0, lightsCopyA82);
        call.leave(t1, 0x4f2e70u);
        call.leave64(t2, lightsCopy202);
        call.leave64(t3, lightsCopy282);
        call.leave64(t4, lightsCopy302);
        call.leave64(t5, lightsCopy482);
        call.leave64(t6, lightsCopy582);
        call.leave64(t7, lightsCopy602);
        call.leave64(s0, lightsCopy782);
        call.leave64(s1, lightsCopy002);
        call.leave64(s2, lightsCopy402);
        call.leave64(s4, lightsCopy382);
        call.leave64(s5, lightsCopy702);
        call.leave64(s6, lightsCopy682);
        call.leave(s7, iconNameAt);
    }
    if (call.callGuest(8, kStrcpy, kIconSysDirectory)) return;
iconSysDirectory:
    {
        const uint32_t path2 = as<MemoryCardCreateIconFilesFrame>(call.sp())->path;
        if (call.callGuest(8, kStrncat, kIconSysPath, {argIn(a0, path2), argIn(a1, 0x4f2eb0u), argIn(a2, 0x2c)})) return;
    }
iconSysPath:
    if (call.callGuest(8, kMcOpen, kIconSysOpened, {argIn(a1, as<MemoryCardCreateIconFilesFrame>(call.sp())->path), argIn64(a0, memoryCard.full()), argIn(a2, 0x203), argIn(a3, 1)})) return;
iconSysOpened:
    fd = as<MemoryCard>(self)->fd;
    call.leave(v0, fd);
    titleSjis = call.sp() + offsetof(MemoryCardCreateIconFilesFrame, sjisTitle);
    if (static_cast<int64_t>(wide(fd)) >= 0)
    {
        {
            const uint64_t sjis = titleSjis.full();
            if (call.callGuest(8, kAsciiString2Sjis, kTitleConverted, {argIn(a0, sym::MemoryCard_m_gameName.address), argIn64(a1, sjis)})) return;
        }
    titleConverted:
        nameString = self + 0xc;
        iconSys = call.sp() + offsetof(MemoryCardCreateIconFilesFrame, iconSysMagic);
        if (call.callGuest(8, kMemset, kBlockCleared, {argIn(a1, 0), argIn64(a0, iconSys.full()), argIn(a2, 0x3c4)})) return;
    blockCleared:
        {
            const uint64_t source = titleSjis.full();
            const uint32_t iconSysMagic2 = call.read<uint32_t>(0x500000u - 0x46e8);
            const uint32_t iconSysMagicEnd = call.read<uint8_t>((0x4fb918u + 4));
            const uint32_t destination = call.sp() + offsetof(MemoryCardCreateIconFilesFrame, iconSysTitle);
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysMagic = iconSysMagic2;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysMagicEnd = iconSysMagicEnd;
            call.leave(v0, 0x4fb918u);
            call.leave(v1, 0x500000);
            if (call.callGuest(8, kStrcpy, kTitleCopied, {argIn(a0, destination), argIn64(a1, source), argIn(a2, iconSysMagic2), argIn(a3, iconSysMagicEnd)})) return;
        }
    titleCopied:
        {
            const uint64_t lightsCopy20 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy20;
            const uint64_t lightsCopy28 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy28;
            const uint64_t lightsCopy30 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy30;
            const uint32_t destination2 = call.sp() + offsetof(MemoryCardCreateIconFilesFrame, iconSysListIcon);
            const uint64_t lightsCopy38 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy38;
            const uint64_t source2 = nameString.full();
            const uint64_t lightsCopy40 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy40;
            const uint64_t lightsCopy00 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy00;
            const uint64_t lightsCopy08 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy08;
            const uint64_t lightsCopy10 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy10;
            const uint64_t lightsCopy18 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy18;
            const uint64_t lightsCopy48 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy48;
            const uint64_t lightsCopy50 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy50;
            const uint64_t lightsCopy58 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy58;
            const uint64_t lightsCopy60 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy60;
            const uint64_t lightsCopy68 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy68;
            const uint64_t lightsCopy70 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy70;
            const uint64_t lightsCopy78 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy78;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysOpacity = 0x60u;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours30 = lightsCopy20;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours38 = lightsCopy28;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours40 = lightsCopy30;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours48 = lightsCopy38;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours50 = lightsCopy40;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysLineBreak = 0x18u;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours10 = lightsCopy00;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours18 = lightsCopy08;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours20 = lightsCopy10;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours28 = lightsCopy18;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours58 = lightsCopy48;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours60 = lightsCopy50;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours68 = lightsCopy58;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours70 = lightsCopy60;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours78 = lightsCopy68;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours80 = lightsCopy70;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours88 = lightsCopy78;
            const uint64_t lightsCopy80 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy80;
            const uint64_t lightsCopy88 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy88;
            const uint64_t lightsCopy90 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy90;
            const uint64_t lightsCopy98 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopy98;
            const uint64_t lightsCopyA0 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopyA0;
            const uint64_t lightsCopyA8 = as<MemoryCardCreateIconFilesFrame>(call.sp())->lightsCopyA8;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours90 = lightsCopy80;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColours98 = lightsCopy88;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColoursA0 = lightsCopy90;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColoursA8 = lightsCopy98;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColoursB0 = lightsCopyA0;
            as<MemoryCardCreateIconFilesFrame>(call.sp())->iconSysColoursB8 = lightsCopyA8;
            call.leave64(v0, lightsCopy80);
            call.leave64(v1, lightsCopy88);
            call.leave(a0, destination2);
            call.leave64(a1, source2);
            call.leave64(a2, lightsCopy90);
            call.leave64(a3, lightsCopy98);
            call.leave64(t0, lightsCopyA0);
            call.leave64(t1, lightsCopyA8);
            call.leave64(t2, lightsCopy48);
            call.leave64(t3, lightsCopy50);
            call.leave64(t4, lightsCopy58);
            call.leave64(t5, lightsCopy60);
            call.leave64(t6, lightsCopy68);
            call.leave64(t7, lightsCopy70);
            call.leave64(s0, lightsCopy78);
            call.leave(s1, 0x18);
            call.leave64(s2, lightsCopy18);
            call.leave64(s3, lightsCopy10);
            call.leave64(s4, lightsCopy08);
            call.leave64(s5, lightsCopy00);
        }
        if (call.callGuest(8, kStrcpy, kListIcon)) return;
    listIcon:
        if (call.callGuest(8, kStrcpy, kCopyIcon, {argIn(a0, call.sp() + offsetof(MemoryCardCreateIconFilesFrame, iconSysCopyIcon)), argIn64(a1, nameString.full())})) return;
    copyIcon:
        if (call.callGuest(8, kStrcpy, kDeleteIcon, {argIn(a0, call.sp() + offsetof(MemoryCardCreateIconFilesFrame, iconSysDeleteIcon)), argIn64(a1, nameString.full())})) return;
    deleteIcon:
        if (call.callGuest(8, kMcWrite, kIconSysWritten, {argIn64(a1, iconSys.full()), argIn64(a0, memoryCard.full()), argIn(a2, 0x3c4)})) return;
    iconSysWritten:
        iconSysWriteResult = as<MemoryCard>(self)->result;
        call.leave(v1, iconSysWriteResult);
        call.leave(v0, 0);
        if (static_cast<int64_t>(wide(iconSysWriteResult)) < 0)
            goto done;
        if (call.callGuest(8, kMcClose, kIconSysClosed, {argIn64(a0, memoryCard.full())})) return;
    iconSysClosed:
        iconSysCloseResult = as<MemoryCard>(self)->result;
        call.leave(v0, iconSysCloseResult);
        call.leave(a1, as<MemoryCardCreateIconFilesFrame>(call.sp())->memcrdPrefix);
        if (static_cast<int64_t>(wide(iconSysCloseResult)) < 0)
            goto failed;
        if (call.callGuest(8, kStrcpy, kSourceDirectory, {argIn64(a0, call.reg64(sp))})) return;
    sourceDirectory:
        if (call.callGuest(8, kStrncat, kSourceName, {argIn64(a0, call.reg64(sp)), argIn64(a1, nameString.full()), argIn(a2, 0x20)})) return;
    sourceName:
        {
            const uint64_t pathAt = call.reg64(sp);
            if (call.callGuest(8, kStrncat, kSourceVersion, {argIn64(a0, pathAt), argIn(a1, 0x4fb920u), argIn(a2, 2)})) return;
        }
    sourceVersion:
        if (call.callGuest(8, kFileReadf, kIconRead, {argIn(a1, sdata->memCardIconSpace), argIn64(a0, call.reg64(sp))})) return;
    iconRead:
        {
            const uint32_t path3 = as<MemoryCardCreateIconFilesFrame>(call.sp())->path;
            // MemoryCard_m_directoryName;
            const uint64_t iconSize = bytesRead.full();
            call.leave(a0, path3);
            call.leave(a1, sym::MemoryCard_m_directoryName.address);
            call.leave64(s0, iconSize);
        }
        if (call.callGuest(8, kStrcpy, kIconDirectory)) return;
    iconDirectory:
        {
            const uint32_t path4 = as<MemoryCardCreateIconFilesFrame>(call.sp())->path;
            const uint32_t directoryLength2 = as<MemoryCardCreateIconFilesFrame>(call.sp())->directoryLength;
            const uint32_t path4PlusDirectoryLength2 = path4 + directoryLength2;
            call.write<uint8_t>(path4PlusDirectoryLength2, 0x2fu);
            const uint64_t source3 = nameString.full();
            const uint32_t destination3 = path4PlusDirectoryLength2 + 1;
            call.leave(v0, 0x2f);
            if (call.callGuest(8, kStrcpy, kIconPath, {argIn(a0, destination3), argIn64(a1, source3), argIn(a2, directoryLength2)})) return;
        }
    iconPath:
        if (call.callGuest(8, kMcOpen, kIconOpened, {argIn(a1, as<MemoryCardCreateIconFilesFrame>(call.sp())->path), argIn64(a0, memoryCard.full()), argIn(a2, 0x203), argIn(a3, 1)})) return;
    iconOpened:
        fd2 = as<MemoryCard>(self)->fd;
        call.leave(v0, fd2);
        call.leave(a1, sdata->memCardIconSpace);
        if (static_cast<int64_t>(wide(fd2)) < 0)
            goto failed;
        if (call.callGuest(8, kMcWrite, kIconWritten, {argIn64(a2, call.reg64(s0)), argIn64(a0, memoryCard.full())})) return;
    iconWritten:
        iconWriteResult = as<MemoryCard>(self)->result;
        call.leave(v1, iconWriteResult);
        if (static_cast<int64_t>(wide(iconWriteResult)) >= 0)
            goto closeIcon;
    }
failed:
    call.leave(v0, 0);
    goto done;
closeIcon:
    if (call.callGuest(8, kMcClose, kIconClosed, {argIn64(a0, memoryCard.full())})) return;
iconClosed:
    {
        const uint32_t iconCloseResult = as<MemoryCard>(self)->result;
        const uint32_t succeeded = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(iconCloseResult));
        call.leave(v0, succeeded);
        call.leave(v1, iconCloseResult);
    }
done:
    return finish();
}
TMB_RESUMES(0x1dd148, 0x1dd1b0u, 0x1dd298u, 0x1dd2acu, 0x1dd2c0u, 0x1dd2dcu, 0x1dd2f4u, 0x1dd318u, 0x1dd3e4u, 0x1dd3f0u, 0x1dd3fcu, 0x1dd40cu, 0x1dd420u, 0x1dd434u, 0x1dd444u, 0x1dd458u, 0x1dd464u, 0x1dd478u, 0x1dd498u, 0x1dd4acu, 0x1dd4c4u, 0x1dd4e0u);
TMB_WAITS(0x1dd148);
