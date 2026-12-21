// TMB decompilation: file, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/CdFileSystemToc.h"
#include "records/FileStatus.h"
#include "records/GameBss.h"
#include "records/GameData.h"
#include "records/Infile.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::CdFileSystemToc;
using tmb::decomp::records::FileStatus;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameData;
using tmb::decomp::records::Infile;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/IsoDirRecord.h"
#include "frames/file.h"
#include "records/CdFileSystemEntry.h"
#include "records/SceCdlFile.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::IsoDirRecord;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::CdFileSystemEntry;
using tmb::decomp::records::SceCdlFile;

// getNgpFilesLoaded()
TMB_ROUTINE(0x1c25a0, "getNgpFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_74 = element<&GameData::fileStatus>(sym::fileStatus + 0x74).lowByte;
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// getResFilesLoaded()
TMB_ROUTINE(0x1c25b0, "getResFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_b0 = element<&GameData::fileStatus>(sym::fileStatus + 0xb0).lowByte;
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// getNextNgpLoadAddr()
TMB_ROUTINE(0x1c25c0, "getNextNgpLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_74 = element<&GameData::fileStatus>(sym::fileStatus + 0x74).lowByte;
    const int32_t value = std::bit_cast<int32_t>(as<FileStatus>((sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)) << 2)) + 0x3cu)->offset);
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)) << 2))); // v1
}

// getNextTexLoadAddr()
TMB_ROUTINE(0x1c25e0, "getNextTexLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_38 = element<&GameData::fileStatus>(sym::fileStatus + 0x38).lowByte;
    const int32_t value = std::bit_cast<int32_t>(as<FileStatus>(((static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)) << 2) + sym::fileStatus.address))->offset);
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, ((static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)) << 2) + sym::fileStatus.address)); // v1
}

// getNextResLoadAddr()
TMB_ROUTINE(0x1c2600, "getNextResLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_b0 = element<&GameData::fileStatus>(sym::fileStatus + 0xb0).lowByte;
    const int32_t value = std::bit_cast<int32_t>(as<FileStatus>((sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)) << 2)) + 0x78u)->offset);
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)) << 2))); // v1
}

// getMaxTexAddr(int)
TMB_ROUTINE(0x1c26f8, "getMaxTexAddr__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x14cu)->lowHalf;
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// getMaxResAddr(int)
TMB_ROUTINE(0x1c2710, "getMaxResAddr__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x168u)->lowHalf;
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// setMaxTexId(int, unsigned short)
TMB_ROUTINE(0x1c2728, "setMaxTexId__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x130u)->lowHalf = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// setMaxTexAddr(int, unsigned short)
TMB_ROUTINE(0x1c2740, "setMaxTexAddr__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x14cu)->lowHalf = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// setMaxResAddr(int, unsigned short)
TMB_ROUTINE(0x1c2758, "setMaxResAddr__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x168u)->lowHalf = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// getTexFilesLoaded()
TMB_ROUTINE(0x1c2590, "getTexFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_38 = element<&GameData::fileStatus>(sym::fileStatus + 0x38).lowByte;
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// getMaxTexId(int)
TMB_ROUTINE(0x1c26e0, "getMaxTexId__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x130u)->lowHalf;
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// fourCharsToInt(int)
TMB_ROUTINE(0x1c3088, "fourCharsToInt__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint8_t value = element<&GameData::cdSectorBuffer>((call.arg(0) + sym::cdSectorBuffer.address) + 0x3u);
    const uint8_t value2 = element<&GameData::cdSectorBuffer>((call.arg(0) + sym::cdSectorBuffer.address) + 0x2u);
    const uint8_t value3 = element<&GameData::cdSectorBuffer>((call.arg(0) + sym::cdSectorBuffer.address) + 0x1u);
    const uint8_t value4 = element<&GameData::cdSectorBuffer>((call.arg(0) + sym::cdSectorBuffer.address));
    call.ret(((static_cast<uint32_t>(value4) + (static_cast<uint32_t>(value) << 24)) + ((static_cast<uint32_t>(value2) << 16) + (static_cast<uint32_t>(value3) << 8))));

    // The registers the original leaves.
    call.leave(3, ((static_cast<uint32_t>(value2) << 16) + (static_cast<uint32_t>(value3) << 8))); // v1
    call.leave(4, (arg0 + sym::cdSectorBuffer.address)); // a0
    call.leave(5, (static_cast<uint32_t>(value3) << 8)); // a1
    call.leave(6, (arg0 + sym::cdSectorBuffer.address)); // a2
    call.leave(7, (static_cast<uint32_t>(value) << 24)); // a3
    call.leave(8, (arg0 + sym::cdSectorBuffer.address)); // t0
}

// fileOutputTime()
TMB_ROUTINE(0x1c3698, "fileOutputTime__Fv", leaf, none)
{

}

// getNgpAddr(int)
TMB_ROUTINE(0x1c2620, "getNgpAddr__Fi", leaf, v0)
{
    const int8_t fileStatus_74 = element<&GameData::fileStatus>(sym::fileStatus + 0x74).lowByte;
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        const int32_t value = std::bit_cast<int32_t>(as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 2)) + 0x3cu)->offset);
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// getTexAddr(int)
TMB_ROUTINE(0x1c2650, "getTexAddr__Fi", leaf, v0)
{
    const int8_t fileStatus_38 = element<&GameData::fileStatus>(sym::fileStatus + 0x38).lowByte;
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        const int32_t value = std::bit_cast<int32_t>(as<FileStatus>(((call.arg(0) << 2) + sym::fileStatus.address))->offset);
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// getResAddr(int)
TMB_ROUTINE(0x1c2680, "getResAddr__Fi", leaf, v0)
{
    const int8_t fileStatus_b0 = element<&GameData::fileStatus>(sym::fileStatus + 0xb0).lowByte;
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        const int32_t value = std::bit_cast<int32_t>(as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 2)) + 0x78u)->offset);
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// getGenericName(int)
TMB_ROUTINE(0x1c26b0, "getGenericName__Fi", leaf, v0)
{
    const int8_t fileStatus_74 = element<&GameData::fileStatus>(sym::fileStatus + 0x74).lowByte;
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        call.ret((((call.arg(0) << 3) + call.arg(0)) + 0x49f4c1u));

        // The registers the original leaves.
        call.leave(3, 0x49f4c1u); // v1
    }
}

// twoCharsToShort(int)
TMB_ROUTINE(0x1c30d0, "twoCharsToShort__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint8_t value = element<&GameData::cdSectorBuffer>((call.arg(0) + sym::cdSectorBuffer.address) + 0x1u);
    const uint8_t value2 = element<&GameData::cdSectorBuffer>((call.arg(0) + sym::cdSectorBuffer.address));
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(((static_cast<uint32_t>(value2) + (static_cast<uint32_t>(value) << 8)) << 16)) >> 16));

    // The registers the original leaves.
    call.leave(3, (static_cast<uint32_t>(value) << 8)); // v1
    call.leave(4, (arg0 + sym::cdSectorBuffer.address)); // a0
    call.leave(5, (arg0 + sym::cdSectorBuffer.address)); // a1
}

// bool fileStringCompare(char *a, char *b): the two names equal over their first 16 characters (or up to the end of
// both). a3 keeps a, a2 the index.
TMB_ROUTINE(0x1c3570, "fileStringCompare__FPcT0", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x1c3580;
    if (call.from != kNext)
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t v0Value = static_cast<uint32_t>(a0Value);
            call.leave(v0, v0Value);
            call.leave(a2, 0);
            call.leave64(a3, a0Value);
        }
    }
    for (;;)
    {
        call.leave(a0, call.reg(a1) + call.reg(a2));
        const int8_t x = call.read<int8_t>(call.reg(v0)), y = call.read<int8_t>(call.reg(a0));
        call.leave(v0, static_cast<uint32_t>(x));
        call.leave(v1, static_cast<uint32_t>(y));
        if (x != y)
            return call.ret(0);
        call.leave(a2, call.reg(a2) + 1);
        if (x == 0)
            return call.ret(1);
        const bool more = static_cast<int32_t>(call.reg(a2)) < 16;
        call.leave(v0, call.reg(a3) + call.reg(a2));
        if (!more)
            return call.ret(0);
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x1c3570, 0x1c3580u);

// ---- Drafted by hand from the lifted routines (drafts/u) ------------------------------------------------------------

namespace
{
    // A word sign-extended to 64 bits, as lw leaves it in a register.
    constexpr uint64_t dru_fileSx(uint32_t v)
    {
        return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v)));
    }
    // A signed byte, as lb leaves it (the low 32 bits).
    constexpr uint32_t dru_fileSb(int8_t v) { return static_cast<uint32_t>(static_cast<int32_t>(v)); }

    // getIdxOfAddr and getIdxOfResAddr: the index (as a signed char) of the address in a0 in one of fileStatus's
    // address tables (its count a signed byte at fileStatus + countAt, the words from fileStatus + tableAt), else -1.
    // v1 the index, a1 the entry, a2 the count.
    void dru_fileIndexOfAddress(const Call &call, uint32_t countAt, uint32_t tableAt, uint32_t loop)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
        };
        uint32_t index, entry, count;
        if (call.from == loop)
        {
            index = call.reg(v1);
            entry = call.reg(a1);
            count = call.reg(a2);
        }
        else
        {
            count = dru_fileSb(as<FileStatus>(sym::fileStatus + countAt)->lowByte);
            call.leave(a1, count);
            call.leave(v1, 0);
            if (static_cast<int32_t>(count) <= 0)
                return call.ret(0xffffffffu);
            index = 0;
            entry = sym::fileStatus + tableAt;
            call.leave(a2, count);
            call.leave(a1, entry);
        }
        for (;;)
        {
            const uint32_t address = call.read<uint32_t>(entry);
            if (dru_fileSx(address) == call.reg64(a0))
                return call.ret(dru_fileSb(static_cast<int8_t>(index)));
            call.leave(v1, ++index);
            const bool more = static_cast<int32_t>(index) < static_cast<int32_t>(count);
            entry += 4;
            call.leave(a1, entry);
            if (!more)
                break;
            call.leave(v0, 1);
            if (call.checkpoint(32, loop))
                return;
        }
        call.ret(0xffffffffu);
    }
}

// void filePrintFileStatus(void): a debug print compiled out: does nothing.
TMB_ROUTINE(0x1c2c28, "filePrintFileStatus__Fv", leaf, none)
{
}
TMB_WAITS(0x1c2c28);

// void fileInitBeforeDbLoad(void): clears three 14-entry halfword tables of fileStatus (+0x130, +0x14c, +0x168),
// last entry first. v0 walks the third table, v1 counts down from 13.
TMB_ROUTINE(0x1c2bf0, "fileInitBeforeDbLoad__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3
    };
    constexpr uint32_t kLoop = 0x1c2c00;
    uint32_t at, left;
    if (call.from == kLoop)
    {
        at = call.reg(v0);
        left = call.reg(v1);
    }
    else
    {
        at = sym::fileStatus + 0x168;
        left = 13;
    }
    for (;;)
    {
        call.write<uint16_t>(at - 0x38, 0);
        call.write<uint16_t>(at - 0x1c, 0);
        call.write<uint16_t>(at, 0);
        --left;
        at += 2;
        call.leave(v0, at);
        call.leave(v1, left);
        if (static_cast<int32_t>(left) < 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x1c2bf0, 0x1c2c00u);

// signed char getIdxOfAddr(char *address): the index of a texture file's load address (fileStatus: count at +0x38,
// addresses from +0), -1 if absent.
TMB_ROUTINE(0x1c2770, "getIdxOfAddr__FPc", calls, v0)
{
    dru_fileIndexOfAddress(call, 0x38, 0, 0x1c2790);
}
TMB_RESUMES(0x1c2770, 0x1c2790u);

// signed char getIdxOfResAddr(char *address): the same over the resource files (count at +0xb0, addresses from
// +0x78).
TMB_ROUTINE(0x1c27c0, "getIdxOfResAddr__FPc", calls, v0)
{
    dru_fileIndexOfAddress(call, 0xb0, 0x78, 0x1c27e0);
}
TMB_RESUMES(0x1c27c0, 0x1c27e0u);

// void *fileHierAddrOfSect(unsigned int sector): the record of cdFileSystemToc (a halfword count at +0x16, record
// pointers from +0x1c) whose +0x10 is the sector, else 0. a1 the next index, a2 the count, a3 the pointer table,
// v1 the last record's +0x10.
TMB_ROUTINE(0x1c33d0, "fileHierAddrOfSect__FUi", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kLoop = 0x1c33f0;
    uint32_t next, count;
    if (call.from == kLoop)
    {
        next = call.reg(a1);
        count = call.reg(a2);
    }
    else
    {
        count = element<&GameData::cdFileSystemToc>(sym::cdFileSystemToc).root[0].childCount;
        call.leave(a2, count);
        call.leave(a1, 0);
        if (count == 0)
            return call.ret(0);
        call.leave(a3, sym::cdFileSystemToc + 0x1c);
        next = 0;
    }
    for (;;)
    {
        const uint32_t record = call.read<uint32_t>(call.reg(a3) + (next << 2));
        // type: record CdFileSystemEntry
        const uint32_t sector = as<CdFileSystemEntry>(record)->extent;
        call.leave(v1, sector);
        call.leave(a1, ++next);
        if (dru_fileSx(sector) == call.reg64(a0))
            return call.ret(record);
        const bool more = static_cast<int32_t>(next) < static_cast<int32_t>(count);
        call.leave(v0, next << 2);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.ret(0);
}
TMB_RESUMES(0x1c33d0, 0x1c33f0u);

// int fileCdRead(long a, long b, char *buffer): sceCdRead(b, a, buffer, &cdReadMode) (the two longs swapped, each cut
// to 32 bits), then sceCdSync(0); sceCdRead's answer. s0 that answer.
TMB_ROUTINE(0x1c3100, "fileCdRead__FllPc", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSceCdRead = 0x2116d8, kSceCdSync = 0x211f50, kRead = 0x1c3128, kSynced = 0x1c3134
    };
    switch (call.from)
    {
    case 0:
    {
        const uint32_t first = call.reg(a0);
        call.leave(v0, first);
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a0, call.reg(a1));
        call.leave(a3, sym::cdReadMode);
        call.leave(a1, first);
        if (call.callGuest(8, kSceCdRead, kRead))
            return;
        [[fallthrough]];
    }
    case kRead:
        call.move(s0, v0);
        call.leave(a0, 0);
        if (call.callGuest(8, kSceCdSync, kSynced))
            return;
        [[fallthrough]];
    case kSynced:
        call.move(v0, s0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x1c3100, 0x1c3128u, 0x1c3134u);
TMB_WAITS(0x1c3100);

// int fileWritef(char *name, void *data, int size): opens the file (sceOpen, mode 0x602: write, create, truncate),
// writes the data (sceWrite), closes it (sceClose): 0, or -2 when it would not open. s0 the descriptor, s1 the data,
// s2 the size.
TMB_ROUTINE(0x1c2480, "fileWritef__FPcPvi", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSceOpen = 0x226f50, kSceWrite = 0x227598, kSceClose = 0x227110,
        kOpened = 0x1c24a4, kWritten = 0x1c24c4, kClosed = 0x1c24cc
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
        call.move(s1, a1);
        call.move(s2, a2);
        call.leave(a1, 0x602);
        if (call.callGuest(8, kSceOpen, kOpened))
            return;
        [[fallthrough]];
    case kOpened:
        call.move(s0, v0);
        call.move(a1, s1);
        if (static_cast<int64_t>(call.reg64(s0)) < 0)
        {
            call.leave(v0, 0xfffffffeu);
            break;
        }
        call.move(a2, s2);
        call.move(a0, s0);
        if (call.callGuest(8, kSceWrite, kWritten))
            return;
        [[fallthrough]];
    case kWritten:
        call.move(a0, s0);
        if (call.callGuest(8, kSceClose, kClosed))
            return;
        [[fallthrough]];
    case kClosed:
        call.leave(v0, 0);
        break;
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1c2480, 0x1c24a4u, 0x1c24c4u, 0x1c24ccu);
TMB_WAITS(0x1c2480);

// char *fileGetTimeString(void): globalTimeString, set to "hh:mm:ss" (the format at 0x4f2218, "%02x:%02x:%02x", from
// the BCD clock sceCdReadClock leaves at sp: +3 hour, +2 minute, +1 second) when the clock reads; left as it was
// otherwise. s0 0x4a0000 (globalTimeString's upper half).
TMB_ROUTINE(0x1c36a0, "fileGetTimeString__Fv", calls, v0)
{
    uint64_t sceCdReadClock;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceCdReadClock = 0x212c90, kSprintf = 0x21d6f0, kRead = 0x1c36b4, kPrinted = 0x1c36d8
    };
    constexpr uint32_t kFormat = 0x4f2218;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{ra, 0x20}, {s0, 0x10}});
        call.move(a0, sp);
        if (call.callGuest(8, kSceCdReadClock, kRead))
            return;
        [[fallthrough]];
    case kRead:
        sceCdReadClock = call.reg64(v0);
        call.leave(s0, 0x4a0000);
        if (sceCdReadClock != 0)
        {
            const uint32_t clock = call.sp();
            call.leave(a1, kFormat);
            call.leave(a2, as<FileGetTimeStringFrame>(clock)->clockHour);
            call.leave(a3, as<FileGetTimeStringFrame>(clock)->clockMinute);
            call.leave(a0, sym::globalTimeString);
            call.leave(t0, as<FileGetTimeStringFrame>(clock)->clockSecond);
            if (call.callGuest(8, kSprintf, kPrinted))
                return;
        }
        [[fallthrough]];
    case kPrinted:
        call.leave(v0, sym::globalTimeString);
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1c36a0, 0x1c36b4u, 0x1c36d8u);

// signed char getIdxOfName(char *name): the index of the name among the ngp files' names (fileStatus + 0xb1, 9 bytes
// each, as many as the count at +0x74) by fileStringCompare (nonzero: the same), -1 if absent. s0 the index, s1 the
// names, s2 0x4a0000, s3 the name.
TMB_ROUTINE(0x1c2810, "getIdxOfName__FPc", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kFileStringCompare = 0x1c3570, kLoop = 0x1c2848, kCompared = 0x1c285c
    };
    constexpr uint32_t kNames = sym::fileStatus + 0xb1, kCount = sym::fileStatus + 0x74;
    uint32_t names = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s3, 0x30}, {s0, 0}, {ra, 0x40}, {s2, 0x20}, {s1, 0x10}});
        call.move(s3, a0);
        const uint32_t count = dru_fileSb(call.read<int8_t>(kCount));
        call.leave(v1, count);
        call.leave(s0, 0);
        if (static_cast<int32_t>(count) <= 0)
        {
            call.leave(v0, 0xffffffffu);
            return finish();
        }
        call.leave(s2, 0x4a0000);
        call.leave(a1, 0);
        break;
    }
    case kLoop:
        break;
    case kCompared:
        goto compared;
    default:
        return;
    }
    for (;;)
    {
        {
            const uint32_t s1Value = kNames;
            const uint32_t a1Value = call.reg(a1) + call.reg(s0);
            const uint64_t s3Value = call.reg64(s3);
            const uint32_t a1Value2 = a1Value + s1Value;
            call.leave64(a0, s3Value);
            call.leave(a1, a1Value2);
            call.leave(s1, s1Value);
            names = call.reg(s1);
        }
        if (call.callGuest(8, kFileStringCompare, kCompared))
            return;
    compared:
        {
            const bool same = call.reg64(v0) != 0;
            const uint32_t index = call.reg(s0);
            call.leave(v0, index << 24);
            if (same)
            {
                call.leave(v0, dru_fileSb(static_cast<int8_t>(index)));
                return finish();
            }
            const uint32_t count = dru_fileSb(call.read<int8_t>(names - 0x3d));
            call.leave(s0, index + 1);
            const bool more = static_cast<int32_t>(index + 1) < static_cast<int32_t>(count);
            call.leave(v0, more);
            call.leave(a1, (index + 1) << 3);
            if (!more)
                break;
        }
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.leave(v0, 0xffffffffu);
    finish();
}
TMB_RESUMES(0x1c2810, 0x1c2848u, 0x1c285cu);

// void fileAddName(char *name): the last ngp file's name slot (fileStatus + 0xb1 + 9 * (count at +0x74 - 1)) cleared
// (9 bytes) then given the name, at most 8 characters. The count is read again at each byte, as the original does.
// Clearing: a0 the byte, a1 fileStatus, a2 the names. Copying: a2 the byte, a3 the name, a1 the next character.
TMB_ROUTINE(0x1c2a78, "fileAddName__FPc", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kClear = 0x1c2a90, kCopy = 0x1c2ad0
    };
    constexpr uint32_t kStatus = sym::fileStatus;
    switch (call.from)
    {
    case 0:
        call.leave(t0, 0x4a0000);
        call.move(a3, a0);
        call.leave(a1, kStatus);
        // type: a1 FileStatus -0x74
        call.leave(a0, 0);
        call.leave(a2, kStatus + 0xb1);
        [[fallthrough]];
    case kClear:
        for (;;)
        {
            const uint32_t last = dru_fileSb(as<FileStatus>(call.reg(a1) + 0x74)->lowByte) - 1;
            const uint32_t byte = call.reg(a0);
            const uint32_t at = byte + (last << 3) + last + call.reg(a2);
            call.leave(v1, at);
            call.leave(a0, byte + 1);
            const bool more = static_cast<int32_t>(byte + 1) < 9;
            call.leave(v0, more);
            call.write<uint8_t>(at, 0);
            if (!more)
                break;
            if (call.checkpoint(32, kClear))
                return;
        }
        {
            const uint32_t first = dru_fileSb(call.read<int8_t>(call.reg(a3)));
            call.leave(v0, first);
            call.leave(a2, 0);
            if (first == 0)
                return;
            call.move(a1, a3);
            call.leave(a0, kStatus);
        }
        [[fallthrough]];
    case kCopy:
        for (;;)
        {
            const uint32_t c = call.read<uint8_t>(call.reg(a1));
            const uint32_t last = dru_fileSb(call.read<int8_t>(call.reg(a0) + 0x74)) - 1;
            const uint32_t byte = call.reg(a2);
            const uint32_t offset = byte + (last << 3) + last;
            const uint32_t slot = call.reg(a0) + offset;
            call.leave(a0, slot);
            call.leave(a2, byte + 1);
            call.write<uint8_t>(slot + 0xb1, static_cast<uint8_t>(c));
            const uint32_t next = call.reg(a3) + byte + 1;
            call.leave(a1, next);
            const uint32_t following = dru_fileSb(call.read<int8_t>(next));
            call.leave(v1, following);
            const bool more = static_cast<int32_t>(byte + 1) < 8;
            call.leave(v0, more);
            if (following == 0)
                return;
            call.leave(a0, kStatus);
            if (!more)
                return;
            if (call.checkpoint(32, kCopy))
                return;
        }
    default:
        return;
    }
}
TMB_RESUMES(0x1c2a78, 0x1c2a90u, 0x1c2ad0u);
// void fileReads(char *name, void *buffer, unsigned sector): reads a file from the CD from its sector `sector`
// on. fileCdSearchFile(&cdFile at sp+0, name) (sp+0 the start sector, sp+4 the size, sp+8 the name, cleared first);
// not found: printf("Couldn't find the file %s.") and 0. Otherwise the size to read is min(0x80000, size - sector *
// 0x80000) bytes from sector start + sector * 0x100; sceCdSync(0), then sceCdRead(lsn, (bytes + 0x7ff) >> 11,
// buffer, &cdReadMode) is retried until it is accepted and completes: a refused read (0) counts tries and prints
// "*-*=* Cmd Not Issued Properly*=*-*" on the first and every 200th (the divide by 200 kept with its divide-by-zero
// trap); an accepted one waits (sceCdSync(0)) and, when sceCdGetError is not 0, prints its error ("Error #%i")
// and retries. Returns the byte count (s4). s1 name then the done flag, s6 buffer, s0 sector then the format,
// s2 the refused tries, s3 bytes + 0x7ff, s4 the bytes, s5 the start lsn.
TMB_ROUTINE(0x1c2318, "fileReads__FPcPvUi", calls, none)
{
    uint64_t hi;
    uint32_t cdFileSize;
    uint32_t v0Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileCdSearchFile = 0x1c3148, kSceCdRead = 0x2116d8, kSceCdSync = 0x211f50, kSceCdGetError = 0x2128b8, kPrintf = 0x21d1c8, kSearched = 0x1c2368, kNotFoundPrinted = 0x1c2380, kIdle = 0x1c23b8, kReadIssued = 0x1c23d4, kReadDone = 0x1c23e4, kErrorChecked = 0x1c23ec, kErrorFetched = 0x1c2400, kErrorPrinted = 0x1c240c, kTryDone = 0x1c244c, kReadTry = 0x1c23c0
    };
    uint32_t refusedTries = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t bytes = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0xa0, {{s6, 0x80}, {s1, 0x30}, {s2, 0x40}, {s0, 0x20}, {ra, 0x90}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSearched:
        goto searched;
    case kNotFoundPrinted:
        goto notFoundPrinted;
    case kIdle:
        goto idle;
    case kReadTry:
        goto readTry;
    case kReadIssued:
        goto readIssued;
    case kReadDone:
        goto readDone;
    case kErrorChecked:
        goto errorChecked;
    case kErrorFetched:
        goto errorFetched;
    case kErrorPrinted:
        goto errorPrinted;
    case kTryDone:
        goto tryDone;
    default:
        return;
    }
    call.open64(0xa0, {{s6, 0x80}, {s1, 0x30}, {s2, 0x40}, {s0, 0x20}, {ra, 0x90}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}});
    call.move(s6, a1);
    call.move(s1, a0);
    call.leave(s2, 0);
    refusedTries = call.reg(s2);
    call.move(s0, a2);
    call.move(a0, sp);
    call.move(a1, s1);
    as<FileReadsFrame>(call.sp())->cdFileLsn = 0;
    as<FileReadsFrame>(call.sp())->cdFileSize = 0;
    as<FileReadsFrame>(call.sp())->cdFileName0 = 0;
    as<FileReadsFrame>(call.sp())->cdFileDate0 = 0;
    if (call.callGuest(8, kFileCdSearchFile, kSearched)) return;
searched:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s0) + 1);
        if (c)
            goto found;
    }
    {
        const uint64_t s1Value = call.reg64(s1);
        call.leave(a0, 0x4f2130u);
        call.leave64(a1, s1Value);
    }
    if (call.callGuest(8, kPrintf, kNotFoundPrinted)) return;
notFoundPrinted:
    call.leave(v0, 0);
    goto done;
found:
    {
        cdFileSize = as<FileReadsFrame>(call.sp())->cdFileSize;
        const uint32_t v0Value = call.reg(v0) << 19;
        v0Value2 = wide(v0Value) < wide(cdFileSize);
        call.leave(v0, v0Value2);
        call.leave(v1, cdFileSize);
        call.leave(s4, 0x80000);
        bytes = call.reg(s4);
    }
    if (wide(v0Value2) == 0)
    {
        const uint32_t v0Value3 = call.reg(s0) << 19;
        const uint32_t s4Value = cdFileSize - v0Value3;
        call.leave(s4, s4Value);
        bytes = call.reg(s4);
    }
    {
        const uint32_t cdFileLsn = as<FileReadsFrame>(call.sp())->cdFileLsn;
        const uint32_t v0Value4 = call.reg(s0) << 8;
        const uint32_t s5Value = cdFileLsn + v0Value4;
        call.leave(v0, v0Value4);
        call.leave(v1, cdFileLsn);
        call.leave(a0, 0);
        call.leave(s5, s5Value);
    }
    if (call.callGuest(8, kSceCdSync, kIdle)) return;
idle:
    call.leave(s3, bytes + 0x7ff);
readTry:
    call.move(a0, s5);
    call.leave(a1, call.reg(s3) >> 11);
    call.leave(a3, sym::cdReadMode);
    call.move(a2, s6);
    if (call.callGuest(8, kSceCdRead, kReadIssued)) return;
readIssued:
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, 1);
        if (call.callGuest(8, kSceCdSync, kReadDone)) return;
    readDone:
         if (call.callGuest(8, kSceCdGetError, kErrorChecked)) return;
    errorChecked:
        call.leave(s0, 0x4f0000);
        if (call.reg64(v0) == 0)
            goto tryDone;
        call.leave(s1, 0);
        call.leave(s0, call.reg(s0) + 0x20f8);
        if (call.callGuest(8, kSceCdGetError, kErrorFetched)) return;
    errorFetched:
        call.move(a0, s0);
        call.move(a1, v0);
        if (call.callGuest(8, kPrintf, kErrorPrinted)) return;
    errorPrinted:
         goto tryDone;
    }
    call.leave(s2, refusedTries + 1);
    refusedTries = call.reg(s2);
    call.leave(v0, 1);
    call.leave(s1, 0);
    if (call.reg64(s2) != 1ull)
    {
        call.leave(v0, 0xc8);
        bozo::div(ctx->hi, ctx->lo, refusedTries, 0xc8u);
        if (0xc8ull == 0)
        {
            ctx->pc = 0x1c2430;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        hi = ctx->hi;
        call.leave64(v1, hi);
        if (hi != 0)
            goto tryDone;
    }
    {
        call.leave(a0, 0x4f2108u);
    }
    if (call.callGuest(8, kPrintf, kTryDone)) return;
tryDone:
    call.move(v0, s4);
    if (call.reg64(s1) == 0)
    {
        if (call.checkpoint(32, kReadTry)) return;
        goto readTry;
    }
done:
    return finish();
}
TMB_RESUMES(0x1c2318, 0x1c2368u, 0x1c2380u, 0x1c23b8u, 0x1c23c0u, 0x1c23d4u, 0x1c23e4u, 0x1c23ecu, 0x1c2400u, 0x1c240cu, 0x1c244cu);
TMB_WAITS(0x1c2318);

// void fileInitializeCd(void): the CD and IOP start-up sequence through unnamed lib225d80 routines (their likely
// roles noted, not checked): 0x225d80(0) (RPC init); 0x2121d0(0) (CD init); 0x228690("cdrom0:" IOPRP213.IMG) is
// retried until it returns non-zero (IOP reboot), then 0x228648() until non-zero (IOP sync); 0x225d80(0) again,
// 0x2121d0(0), 0x212b10(2) (media mode), 0x226f18(); 0x2124b8(0) until it returns 2 (disc ready); then
// fileMakeDirTree, cdHasBeenInitialized = 1, and 0x2124b8(0) again until 2. s0 the 0x4f0000 page then 2.
TMB_ROUTINE(0x1c24e8, "fileInitializeCd__Fv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileMakeDirTree = 0x1c2c30, kLib2121d0 = 0x2121d0, kLib2124b8 = 0x2124b8, kLib212b10 = 0x212b10, kLib225d80 = 0x225d80, kLib226f18 = 0x226f18, kLib228648 = 0x228648, kLib228690 = 0x228690, kFirstInit = 0x1c2500, kRebootTry = 0x1c2508, kRebootTried = 0x1c2510, kSyncTried = 0x1c2520, kSecondInit = 0x1c2530, kCdInitDone = 0x1c253c, kModeSet = 0x1c2544, kReset = 0x1c254c, kReadyTried = 0x1c2558, kTreeMade = 0x1c2568, kReadyAgainTried = 0x1c2578, kSyncTry = 0x1c2518, kReadyTry = 0x1c2550, kReadyAgain = 0x1c2570
    };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstInit:
        goto firstInit;
    case kRebootTry:
        goto rebootTry;
    case kRebootTried:
        goto rebootTried;
    case kSyncTry:
        goto syncTry;
    case kSyncTried:
        goto syncTried;
    case kSecondInit:
        goto secondInit;
    case kCdInitDone:
        goto cdInitDone;
    case kModeSet:
        goto modeSet;
    case kReset:
        goto reset;
    case kReadyTry:
        goto readyTry;
    case kReadyTried:
        goto readyTried;
    case kTreeMade:
        goto treeMade;
    case kReadyAgain:
        goto readyAgain;
    case kReadyAgainTried:
        goto readyAgainTried;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.leave(a0, 0);
    call.leave(s0, 0x4f0000);
    if (call.callGuest(8, kLib225d80, kFirstInit)) return;
firstInit:
    call.leave(a0, 0);
    if (call.callGuest(8, kLib2121d0, kRebootTry)) return;
    while (true)
    {
rebootTry:
        call.leave(a0, call.reg(s0) + 0x2150); // "cdrom0:" IOPRP213.IMG;1
        if (call.callGuest(8, kLib228690, kRebootTried)) return;
    rebootTried:
        if (call.reg64(v0) != 0)
            break;
        if (call.checkpoint(32, kRebootTry)) return;
    }
syncTry:
     if (call.callGuest(8, kLib228648, kSyncTried)) return;
syncTried:
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kSyncTry)) return;
        goto syncTry;
    }
    call.leave(a0, 0);
    if (call.callGuest(8, kLib225d80, kSecondInit)) return;
secondInit:
    call.leave(s0, 2);
    call.leave(a0, 0);
    if (call.callGuest(8, kLib2121d0, kCdInitDone)) return;
cdInitDone:
    call.leave(a0, 2);
    if (call.callGuest(8, kLib212b10, kModeSet)) return;
modeSet:
     if (call.callGuest(8, kLib226f18, kReset)) return;
reset:
    while (true)
    {
readyTry:
        call.leave(a0, 0);
        if (call.callGuest(8, kLib2124b8, kReadyTried)) return;
    readyTried:
        if (call.reg64(v0) == call.reg64(s0))
            break;
        if (call.checkpoint(32, kReadyTry)) return;
    }
    call.leave(s0, 2);
    if (call.callGuest(8, kFileMakeDirTree, kTreeMade)) return;
treeMade:
    call.leave(v0, 1);
    sdata->cdHasBeenInitialized = 1u;
    while (true)
    {
readyAgain:
        call.leave(a0, 0);
        if (call.callGuest(8, kLib2124b8, kReadyAgainTried)) return;
    readyAgainTried:
        call.leave64(ra, as<FileInitializeCdFrame>(call.sp())->savedRa);
        if (call.reg64(v0) == call.reg64(s0))
            break;
        if (call.checkpoint(32, kReadyAgain)) return;
    }
    call.leave64(s0, as<FileInitializeCdFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1c24e8, 0x1c2500u, 0x1c2508u, 0x1c2510u, 0x1c2518u, 0x1c2520u, 0x1c2530u, 0x1c253cu, 0x1c2544u, 0x1c254cu, 0x1c2550u, 0x1c2558u, 0x1c2568u, 0x1c2570u, 0x1c2578u);
TMB_WAITS(0x1c24e8);

// void fileMakeDirTree(void): builds the cached CD directory tree in printf from the ISO 9660 volume.
// Own 0x10e0-byte frame (registers saved at sp+0x1040..0x10d0); cdReadMode = {20, 1, 0}. cdSectorBuffer (0x810
// bytes) and printf (0x8001 bytes) are cleared; sector 16 (the volume descriptor) is read
// (fileCdRead(1, 16, cdSectorBuffer)) and the root directory's extent (fourCharsToInt(0x9e)) and sector count
// ((size at 0xa6 + 0x7ff) >> 11) are queued in a list at sp+0 (16 bytes an entry: sector, count; sp+0x1008 the
// count queued, sp+0x100c the next one, sp+0x1014 = sp+8 the counts' column). Each queued directory is read sector
// by sector into cdSectorBuffer; each record (length byte at +0; extent +2, size +0xa, flags +0x19, name length +0x20,
// name +0x21) makes a 0x20-byte TOC entry at s3 (name at +0 (the name 0x0 gives "."), +0x10 the extent, +0x14 the
// flags, +0x18 the size); entries other than "." / ".." are added to the current directory entry's list (+0x1c +
// 4n, count +0x16). Name 0x01 ("..") skips it; name 0x00 in a queued directory past the first looks up its parent
// with fileHierAddrOfSect (a miss prints "fileMakeDirTree(%p); Shit, it didn't work. I hit a directory I haven't
// cached." with printf). A directory record (flags 2) not yet queued is queued, and leaves room for its
// own entries: 0xa0 bytes per sector of it. t0 the sector buffer's address (kept at sp+0x1030 across calls,
// 128-bit), s1 the record's offset, s2 its name-length offset, fp the same, s3 the TOC entry, s5 the current
// directory's entry, s4 the size, s6 the extent, s7 the current directory's child count, s0 the sector index /
// added flag, sp+0x1000/0x1004 the directory's start and sector count, sp+0x1018 the sector index, sp+0x101c the
// next queue slot, sp+0x1020 the queue entry being walked.
TMB_ROUTINE(0x1c2c30, "fileMakeDirTree__Fv", calls, none)
{
    uint64_t dirSectorCount3;
    uint32_t a1Value;
    uint32_t cdSectorBuffer3;
    uint32_t flags;
    uint32_t flags2;
    uint32_t length2;
    uint32_t nameLength;
    uint32_t queueNext;
    uint32_t queuedCount;
    uint32_t s7Value;
    uint32_t s7Value3;
    uint32_t v0Value19;
    uint32_t v0Value26;
    uint32_t v0Value30;
    uint32_t v0Value34;
    uint32_t v0Value35;
    uint32_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFourCharsToInt = 0x1c3088, kFileCdRead = 0x1c3100, kFileHierAddrOfSect = 0x1c33d0, kPrintf = 0x21d1c8, kVolumeRead = 0x1c2cf8, kRootExtent = 0x1c2d00, kRootSize = 0x1c2d0c, kSectorRead = 0x1c2df8, kExtentRead = 0x1c2e20, kSizeRead = 0x1c2e30, kParentFound = 0x1c2e90, kMissPrinted = 0x1c2eb0, kClearSector = 0x1c2c98, kClearToc = 0x1c2cc0, kNameChar = 0x1c2f90, kReserveSector = 0x1c2fe0, kRecord = 0x1c2e18, kSector = 0x1c2de0, kDirectory = 0x1c2d68
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kClearSector:
        goto clearSector;
    case kClearToc:
        goto clearToc;
    case kVolumeRead:
        goto volumeRead;
    case kRootExtent:
        goto rootExtent;
    case kRootSize:
        goto rootSize;
    case kDirectory:
        goto directory;
    case kSector:
        goto sector;
    case kSectorRead:
        goto sectorRead;
    case kRecord:
        goto record;
    case kExtentRead:
        goto extentRead;
    case kSizeRead:
        goto sizeRead;
    case kParentFound:
        goto parentFound;
    case kMissPrinted:
        goto missPrinted;
    case kNameChar:
        goto nameChar;
    case kReserveSector:
        goto reserveSector;
    default:
        return;
    }
    call.leave(v0, 0x14);
    call.leave(sp, call.sp() - 0x10e0);
    {
        call.write<uint8_t>(sym::cdReadMode, 0x14u);
        as<FileMakeDirTreeFrame>(call.sp())->savedS3 = call.reg64(s3);
        // cdSectorBuffer;
        as<FileMakeDirTreeFrame>(call.sp())->savedS0 = call.reg64(s0);
        // printf;
        as<FileMakeDirTreeFrame>(call.sp())->savedS7 = call.reg64(s7);
        const uint32_t countColumn3 = call.sp() + 8;
        call.write<uint8_t>(BZ_GP(sym::cdReadMode + 0x1), 1u);
        as<FileMakeDirTreeFrame>(call.sp())->savedRa = call.reg64(ra);
        as<FileMakeDirTreeFrame>(call.sp())->savedFp = call.reg64(fp);
        as<FileMakeDirTreeFrame>(call.sp())->savedS6 = call.reg64(s6);
        as<FileMakeDirTreeFrame>(call.sp())->savedS5 = call.reg64(s5);
        as<FileMakeDirTreeFrame>(call.sp())->savedS4 = call.reg64(s4);
        as<FileMakeDirTreeFrame>(call.sp())->savedS2 = call.reg64(s2);
        as<FileMakeDirTreeFrame>(call.sp())->savedS1 = call.reg64(s1);
        call.write<uint8_t>(BZ_GP(sym::cdReadMode + 0x2), 0);
        as<FileMakeDirTreeFrame>(call.sp())->queueNext = 0;
        as<FileMakeDirTreeFrame>(call.sp())->childAdded = 0;
        as<FileMakeDirTreeFrame>(call.sp())->countColumn = countColumn3;
        call.leave(v1, sym::cdSectorBuffer.address);
        call.leave(s0, 0);
        call.leave(s3, sym::cdFileSystemToc.address);
        call.leave(s7, 0x80f);
    }
    while (true)
    {
clearSector:
        {
            const uint32_t v0Value2 = call.reg(s7) + call.reg(v1);
            element<&GameData::cdSectorBuffer>(v0Value2) = 0;
            s7Value = call.reg(s7) - 0x1;
            call.leave(v0, v0Value2);
            call.leave(s7, s7Value);
        }
        if (static_cast<int64_t>(wide(s7Value)) < 0)
            break;
        if (call.checkpoint(32, kClearSector)) return;
    }
    {
        call.leave(v1, sym::cdFileSystemToc.address);
        call.leave64(s7, 0x8000ull);
    }
    // printf;
    while (true)
    {
clearToc:
        {
            const uint32_t v0Value3 = call.reg(s7) + call.reg(v1);
            element<&CdFileSystemEntry::name>(v0Value3) = 0;
            s7Value3 = call.reg(s7) - 0x1;
            call.leave(v0, v0Value3);
            call.leave(s7, s7Value3);
        }
        if (static_cast<int64_t>(wide(s7Value3)) < 0)
            break;
        if (call.checkpoint(32, kClearToc)) return;
    }
    {
        // cdSectorBuffer;
        as<FileMakeDirTreeFrame>(call.sp())->queuedCount = 1u;
        call.leave(v0, 1);
        call.leave(v1, 0x4a0000);
        call.leave(a0, 1);
        call.leave(a1, 0x10);
        call.leave(a2, sym::cdSectorBuffer.address);
    }
    if (call.callGuest(8, kFileCdRead, kVolumeRead)) return;
volumeRead:
    call.leave(a0, 0x9e);
    if (call.callGuest(8, kFourCharsToInt, kRootExtent)) return;
rootExtent:
    as<FileMakeDirTreeFrame>(call.sp())->dirStart = call.reg(v0);
    call.leave(a0, 0xa6);
    if (call.callGuest(8, kFourCharsToInt, kRootSize)) return;
rootSize:
    {
        a1Value = call.reg(v0) + 0x7ff;
        v1Value = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(a1Value));
        const uint32_t v0Value4 = call.reg(v0) + 0xffe;
        call.leave(v0, v0Value4);
        call.leave(v1, v1Value);
        call.leave(a1, a1Value);
    }
    if (wide(v1Value) != 0)
        call.leave64(v0, wide(a1Value));
    {
        const uint32_t a0Value = call.sp() + call.reg(s0);
        const uint32_t dirStart = as<FileMakeDirTreeFrame>(call.sp())->dirStart;
        const uint32_t dirSectorCount4 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 11);
        call.write<uint64_t>(a0Value, wide(dirStart));
        const uint32_t countColumn = as<FileMakeDirTreeFrame>(call.sp())->countColumn;
        as<FileMakeDirTreeFrame>(call.sp())->dirSectorCount = dirSectorCount4;
        const uint32_t v0Value6 = countColumn + call.reg(s0);
        const uint32_t dirSectorCount = as<FileMakeDirTreeFrame>(call.sp())->dirSectorCount;
        call.write<uint64_t>(v0Value6, wide(dirSectorCount));
        queueNext = as<FileMakeDirTreeFrame>(call.sp())->queueNext;
        queuedCount = as<FileMakeDirTreeFrame>(call.sp())->queuedCount;
        call.leave(v0, queueNext);
        call.leave(a0, a0Value);
    }
    {
        const bool c = wide(queueNext) == wide(queuedCount);
        call.leave(v1, as<FileMakeDirTreeFrame>(call.sp())->countColumn);
        if (c)
            goto done;
    }
    {
        const uint32_t v0Value7 = call.reg(v0) << 4;
        const uint32_t queueEntry4 = v0Value7 + call.reg(v1);
        as<FileMakeDirTreeFrame>(call.sp())->queueEntry = queueEntry4;
        const uint32_t queueNext2 = as<FileMakeDirTreeFrame>(call.sp())->queueNext;
        call.leave(v1, queueNext2);
    }
directory:
    {
        const uint64_t s3Value = call.reg64(s3);
        const uint32_t v0Value9 = call.reg(v1) << 4;
        const uint32_t queueEntry = as<FileMakeDirTreeFrame>(call.sp())->queueEntry;
        const uint64_t a0Value2 = call.read<uint64_t>(queueEntry);
        const uint32_t v1Value2 = call.sp() + v0Value9;
        const uint32_t queueEntry2 = as<FileMakeDirTreeFrame>(call.sp())->queueEntry;
        const uint64_t a0Value3 = a0Value2 << 32;
        dirSectorCount3 = static_cast<uint64_t>(static_cast<int64_t>(a0Value3) >> 32);
        const uint32_t queueEntry3 = queueEntry2 + 0x10;
        as<FileMakeDirTreeFrame>(call.sp())->queueEntry = queueEntry3;
        const uint64_t v0Value11 = call.read<uint64_t>(v1Value2);
        const uint32_t queueNext3 = as<FileMakeDirTreeFrame>(call.sp())->queueNext;
        const uint64_t v0Value12 = v0Value11 << 32;
        const uint64_t dirStart3 = static_cast<uint64_t>(static_cast<int64_t>(v0Value12) >> 32);
        as<FileMakeDirTreeFrame>(call.sp())->dirSectorCount = static_cast<uint32_t>(dirSectorCount3);
        const uint32_t queueNext5 = queueNext3 + 1;
        as<FileMakeDirTreeFrame>(call.sp())->dirStart = static_cast<uint32_t>(dirStart3);
        as<FileMakeDirTreeFrame>(call.sp())->queueNext = queueNext5;
        call.leave64(v0, dirStart3);
        call.leave(v1, queueNext5);
        call.leave64(a0, dirSectorCount3);
        call.leave(s0, 0);
        call.leave64(s5, s3Value);
        call.leave(s7, 0);
    }
    if (static_cast<int64_t>(dirSectorCount3) <= 0)
        goto nextDirectory;
    {
        const uint32_t queuedCount2 = as<FileMakeDirTreeFrame>(call.sp())->queuedCount;
        const uint32_t v0Value14 = queuedCount2 << 4;
        // cdSectorBuffer;
        const uint32_t countColumn2 = as<FileMakeDirTreeFrame>(call.sp())->countColumn;
        const uint32_t nextQueueSlot3 = v0Value14 + countColumn2;
        as<FileMakeDirTreeFrame>(call.sp())->nextQueueSlot = nextQueueSlot3;
        const uint32_t dirStart2 = as<FileMakeDirTreeFrame>(call.sp())->dirStart;
        call.leave(v0, dirStart2);
        call.leave(t0, sym::cdSectorBuffer.address);
    }
sector:
    {
        // cdSectorBuffer;
        const uint32_t a1Value2 = call.reg(v0) + call.reg(s0);
        call.leave(v1, 0x4a0000);
        call.leave(a0, 1);
        call.leave(a1, a1Value2);
        call.leave(a2, sym::cdSectorBuffer.address);
    }
    tmb::decomp::lifted::st128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.callGuest(8, kFileCdRead, kSectorRead)) return;
sectorRead:
    {
        const uint32_t v1Value4 = call.read<uint8_t>((0x4a0000u - 0x1400));
        call.leave(v0, 0x4a0000);
        call.leave(v1, v1Value4);
        call.leave(s1, 0);
    }
    // cdSectorBuffer;
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.reg64(v1) == 0)
        goto emptySector;
    {
        const uint32_t sectorIndex2 = call.reg(s0) + 1;
        as<FileMakeDirTreeFrame>(call.sp())->sectorIndex = sectorIndex2;
        const uint32_t a0Value5 = call.reg(s1) + 2;
        call.leave(a0, a0Value5);
        call.leave(s0, sectorIndex2);
    }
record:
    tmb::decomp::lifted::st128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.callGuest(8, kFourCharsToInt, kExtentRead)) return;
extentRead:
    call.leave(s2, call.reg(s1) + 0x20);
    call.move(s6, v0);
    call.leave(a0, call.reg(s1) + 0xa);
    if (call.callGuest(8, kFourCharsToInt, kSizeRead)) return;
sizeRead:
    {
        const uint64_t s2Value = call.reg64(s2);
        const uint64_t v0Value16 = call.reg64(v0);
        // cdSectorBuffer;
        const uint32_t v0Value17 = call.reg(s2) + sym::cdSectorBuffer.address;
        const uint32_t cdSectorBuffer2 = element<&GameData::cdSectorBuffer>(v0Value17);
        call.leave(v0, 1);
        call.leave(v1, cdSectorBuffer2);
        call.leave(a0, sym::cdSectorBuffer.address);
        call.leave64(s4, v0Value16);
        call.leave64(fp, s2Value);
    }
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.reg64(v1) != call.reg64(v0))
        goto childEntry;
    {
        const uint32_t v0Value18 = call.reg(s1) + call.reg(a0);
        cdSectorBuffer3 = element<&GameData::cdSectorBuffer>(v0Value18 + 0x21);
        call.leave(v0, cdSectorBuffer3);
        call.leave(v1, 1);
        call.leave(s0, 0);
    }
    if (wide(cdSectorBuffer3) == 1ull)
        goto entryMade;
    if (call.reg64(v0) != 0)
    {
        // type: s5 CdFileSystemEntry
        call.leave(v1, as<CdFileSystemEntry>(call.reg(s5))->childCount);
        goto addChild;
    }
    {
        const uint32_t queueNext4 = as<FileMakeDirTreeFrame>(call.sp())->queueNext;
        v0Value19 = static_cast<int64_t>(wide(queueNext4)) < 2;
        call.leave(v1, queueNext4);
    }
    {
        const bool c = wide(v0Value19) != 0;
        call.leave(v0, 0x2e);
        if (c)
            goto dotEntry;
    }
    call.leave(a0, as<FileMakeDirTreeFrame>(call.sp())->dirStart);
    call.leave(s0, 0);
    tmb::decomp::lifted::st128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.callGuest(8, kFileHierAddrOfSect, kParentFound)) return;
parentFound:
    call.move(s5, v0);
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.reg64(s5) != 0)
        goto entryMade;
    {
        call.leave(v0, 0x4f0000);
        call.leave(v1, 0x490000);
        call.leave(a0, 0x4f2168u);
        call.leave(a1, sym::cdFileSystemToc.address);
    }
    if (call.callGuest(8, kPrintf, kMissPrinted)) return;
missPrinted:
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    goto entryMade;
dotEntry:
    call.leave(s0, 1);
    as<CdFileSystemToc>(call.reg(s3))->root[0].name[0] = call.reg(v0);
    as<CdFileSystemToc>(call.reg(s3))->root[0].name[1] = 0;
    goto entryMade;
childEntry:
    // type: s5 CdFileSystemEntry
    call.leave(v1, as<CdFileSystemEntry>(call.reg(s5))->childCount);
addChild:
    // type: s5 CdFileSystemEntry
    {
        const uint32_t v0Value20 = call.reg(s7) << 2;
        const uint32_t v0Value21 = call.reg(s5) + v0Value20;
        call.write<uint32_t>(v0Value21 + 0x1c, call.reg(s3));
        const uint32_t childCount = call.reg(v1) + 1;
        as<CdFileSystemEntry>(call.reg(s5))->childCount = childCount;
        as<FileMakeDirTreeFrame>(call.sp())->childAdded = 1u;
        const uint32_t s7Value4 = call.reg(s7) + 1;
        call.leave(v1, childCount);
        call.leave(s0, 1);
        call.leave(s7, s7Value4);
    }
entryMade:
    // type: s3 CdFileSystemEntry
    call.leave(v0, call.reg(s1) + call.reg(t0));
    // type: v0 IsoDirRecord
    if (call.reg64(s0) == 0)
        goto nextRecord;
    {
        const uint64_t v1Value6 = call.reg64(s4) << 32;
        const uint64_t size = static_cast<uint64_t>(static_cast<int64_t>(v1Value6) >> 32);
        flags = as<IsoDirRecord>(call.reg(v0))->flags;
        const uint64_t a0Value6 = call.reg64(s6) << 32;
        const uint64_t extent = static_cast<uint64_t>(static_cast<int64_t>(a0Value6) >> 32);
        as<CdFileSystemEntry>(call.reg(s3))->size = static_cast<uint32_t>(size);
        as<CdFileSystemEntry>(call.reg(s3))->extent = static_cast<uint32_t>(extent);
        as<CdFileSystemEntry>(call.reg(s3))->flags = flags;
        call.leave(v1, 2);
        call.leave64(a0, extent);
        call.leave(a1, flags);
    }
    if (wide(flags) == 2ull)
    {
        call.leave(v0, as<FileMakeDirTreeFrame>(call.sp())->childAdded);
        call.leave(v1, as<FileMakeDirTreeFrame>(call.sp())->queuedCount);
        if (call.reg64(v0) == 0)
            goto copyName;
        {
            const uint32_t v0Value22 = call.reg(v1) << 4;
            const uint32_t a0Value8 = call.sp() + v0Value22;
            const uint64_t v1Value8 = call.reg64(s4) + 0x7ffull;
            call.write<uint64_t>(a0Value8, call.reg64(s6));
            const uint64_t v1Value9 = v1Value8 >> 11;
            const uint32_t queuedCount3 = as<FileMakeDirTreeFrame>(call.sp())->queuedCount;
            const uint32_t queuedCount4 = queuedCount3 + 1;
            as<FileMakeDirTreeFrame>(call.sp())->queuedCount = queuedCount4;
            const uint32_t nextQueueSlot = as<FileMakeDirTreeFrame>(call.sp())->nextQueueSlot;
            call.write<uint64_t>(nextQueueSlot, v1Value9);
            const uint32_t nextQueueSlot2 = as<FileMakeDirTreeFrame>(call.sp())->nextQueueSlot;
            as<FileMakeDirTreeFrame>(call.sp())->childAdded = 0;
            const uint32_t nextQueueSlot4 = nextQueueSlot2 + 0x10;
            as<FileMakeDirTreeFrame>(call.sp())->nextQueueSlot = nextQueueSlot4;
            call.leave(a0, a0Value8);
        }
    }
copyName:
    {
        const uint32_t isoDirRecord3 = call.reg(fp) + call.reg(t0);
        // type: isoDirRecord3 IsoDirRecord 0x20
        nameLength = as<IsoDirRecord>(isoDirRecord3 - 0x20)->nameLength;
        call.leave(v0, nameLength);
        call.leave(v1, isoDirRecord3);
        call.leave(a2, 0);
    }
    if (wide(nameLength) != 0)
    {
        {
            // cdSectorBuffer;
            const uint32_t v0Value25 = call.reg(s2) + sym::cdSectorBuffer.address;
            const uint32_t cdSectorBuffer4 = element<&GameData::cdSectorBuffer>(v0Value25);
            // cdSectorBuffer+0x21;
            const uint32_t a1Value3 = call.reg(s1) + (sym::cdSectorBuffer.address + 0x21);
            call.leave(a1, a1Value3);
            call.leave(a3, cdSectorBuffer4);
        }
        while (true)
        {
    nameChar:
            {
                const uint32_t a0Value9 = call.reg(s3) + call.reg(a2);
                const uint32_t name = call.read<uint8_t>(call.reg(a1));
                const uint32_t a2Value = call.reg(a2) + 1;
                const uint32_t a1Value4 = call.reg(a1) + 1;
                element<&CdFileSystemEntry::name>(a0Value9) = name;
                v0Value26 = static_cast<int64_t>(wide(a2Value)) < static_cast<int64_t>(call.reg64(a3));
                call.leave(v0, v0Value26);
                call.leave(v1, name);
                call.leave(a0, a0Value9);
                call.leave(a1, a1Value4);
                call.leave(a2, a2Value);
            }
            if (wide(v0Value26) == 0)
                break;
            if (call.checkpoint(32, kNameChar)) return;
        }
    }
    // type: s3 CdFileSystemEntry
    {
        const uint32_t v0Value27 = call.reg(s3) + call.reg(a2);
        element<&CdFileSystemEntry::name>(v0Value27) = 0;
        flags2 = as<CdFileSystemEntry>(call.reg(s3))->flags;
        call.leave(v0, 2);
        call.leave(v1, flags2);
    }
    if (wide(flags2) != 2ull)
    {
        call.leave(s3, call.reg(s3) + 0x20);
    }
    else
    {
        {
            const uint32_t a0Value10 = call.read<uint32_t>(call.reg(s3) + 0x18);
            const uint32_t v0Value28 = a0Value10 - 0x1;
            const uint32_t v0Value29 = v0Value28 >> 11;
            v0Value30 = v0Value29 + 1;
            call.leave(v0, v0Value30);
            call.leave(v1, 0);
            call.leave(a0, a0Value10);
        }
        if (wide(v0Value30) != 0)
        {
            while (true)
            {
        reserveSector:
                {
                    const uint32_t v0Value31 = call.reg(a0) - 0x1;
                    const uint32_t v1Value12 = call.reg(v1) + 1;
                    const uint32_t v0Value32 = v0Value31 >> 11;
                    const uint32_t s3Value2 = call.reg(s3) + 0xa0;
                    const uint32_t v0Value33 = v0Value32 + 1;
                    v0Value34 = wide(v1Value12) < wide(v0Value33);
                    call.leave(v0, v0Value34);
                    call.leave(v1, v1Value12);
                    call.leave(s3, s3Value2);
                }
                if (wide(v0Value34) == 0)
                    break;
                if (call.checkpoint(32, kReserveSector)) return;
            }
        }
        call.leave(s3, call.reg(s3) + 0x20);
    }
nextRecord:
    {
        const uint32_t isoDirRecord = call.reg(s1) + call.reg(t0);
        // type: isoDirRecord IsoDirRecord
        const uint32_t length = as<IsoDirRecord>(isoDirRecord)->length;
        const uint32_t s1Value = call.reg(s1) + length;
        const uint32_t isoDirRecord2 = s1Value + call.reg(t0);
        // type: isoDirRecord2 IsoDirRecord
        length2 = as<IsoDirRecord>(isoDirRecord2)->length;
        const uint32_t a0Value11 = s1Value + 2;
        call.leave(v0, isoDirRecord2);
        call.leave(v1, length2);
        call.leave(a0, a0Value11);
        call.leave(s1, s1Value);
    }
    if (wide(length2) != 0)
    {
        if (call.checkpoint(32, kRecord)) return;
        goto record;
    }
    call.leave(s0, as<FileMakeDirTreeFrame>(call.sp())->sectorIndex);
    goto nextSector;
emptySector:
    {
        const uint32_t sectorIndex3 = call.reg(s0) + 1;
        as<FileMakeDirTreeFrame>(call.sp())->sectorIndex = sectorIndex3;
        const uint32_t sectorIndex = as<FileMakeDirTreeFrame>(call.sp())->sectorIndex;
        call.leave(s0, sectorIndex);
    }
nextSector:
    {
        const uint32_t dirSectorCount2 = as<FileMakeDirTreeFrame>(call.sp())->dirSectorCount;
        v0Value35 = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(wide(dirSectorCount2));
        call.leave(v1, dirSectorCount2);
    }
    {
        const bool c = wide(v0Value35) != 0;
        call.leave(v0, as<FileMakeDirTreeFrame>(call.sp())->dirStart);
        if (c)
        {
            if (call.checkpoint(32, kSector)) return;
            goto sector;
        }
    }
nextDirectory:
    call.leave(v0, as<FileMakeDirTreeFrame>(call.sp())->queueNext);
    call.leave(v1, as<FileMakeDirTreeFrame>(call.sp())->queuedCount);
    {
        const bool c = call.reg64(v0) != call.reg64(v1);
        call.leave(v1, as<FileMakeDirTreeFrame>(call.sp())->queueNext);
        if (c)
        {
            if (call.checkpoint(32, kDirectory)) return;
            goto directory;
        }
    }
done:
    call.leave64(ra, as<FileMakeDirTreeFrame>(call.sp())->savedRa);
    call.leave64(fp, as<FileMakeDirTreeFrame>(call.sp())->savedFp);
    call.leave64(s7, as<FileMakeDirTreeFrame>(call.sp())->savedS7);
    call.leave64(s6, as<FileMakeDirTreeFrame>(call.sp())->savedS6);
    call.leave64(s5, as<FileMakeDirTreeFrame>(call.sp())->savedS5);
    call.leave64(s4, as<FileMakeDirTreeFrame>(call.sp())->savedS4);
    call.leave64(s3, as<FileMakeDirTreeFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FileMakeDirTreeFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FileMakeDirTreeFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FileMakeDirTreeFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x10e0);
    return;
}
TMB_RESUMES(0x1c2c30, 0x1c2c98u, 0x1c2cc0u, 0x1c2cf8u, 0x1c2d00u, 0x1c2d0cu, 0x1c2d68u, 0x1c2de0u, 0x1c2df8u, 0x1c2e18u, 0x1c2e20u, 0x1c2e30u, 0x1c2e90u, 0x1c2eb0u, 0x1c2f90u, 0x1c2fe0u);
TMB_WAITS(0x1c2c30);

// int fileCdSearchFile(sceCdlFILE *file, const char *path): looks the path up in the cached TOC (cdFileSystemToc;
// entries: +0x14 flags (2 a directory), +0x16 child count, +0x1c child pointers, +0x10 extent, +0x18 size, +0 name).
// A path not starting with a backslash fails at once (returns 0, no print). Each backslash-separated component is
// copied to sp+0 and matched (fileStringCompare) against the current directory's children: a directory match
// descends and continues; a file match fills file->lsn (+0) = extent, file->size (+4) = size, file->name (+8, 16
// bytes, cleared from +0x1f down first) and returns 1. When a directory was entered (sp+0x20), the rest of the path
// (fp, from the last backslash) is matched against that directory's children as a whole name. Not found:
// printf("Could not find file %s, toc starts at %p", path, cdFileSystemToc), 0. s3 file, s7 path, s6 the
// directory entry, s4 the component buffer / write pointer, fp the remainder (sp+0x10 at first), s1 the child index,
// s5/s4 its offset, s2 the child list, s0 the child slot.
TMB_ROUTINE(0x1c3148, "fileCdSearchFile__FP10sceCdlFILEPCc", calls, none)
{
    uint32_t address;
    uint32_t enteredDirectory;
    uint64_t a0Value2;
    uint64_t a1Value5;
    uint32_t childCount;
    uint32_t v0Value11;
    uint32_t v0Value12;
    uint64_t v0Value3;
    uint64_t v0Value4;
    uint32_t v0Value7;
    uint32_t v0Value8;
    uint32_t v1Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFileStringCompare = 0x1c3570, kPrintf = 0x21d1c8, kComponentCompared = 0x1c3224, kRestCompared = 0x1c32f8, kMissPrinted = 0x1c339c, kComponentChar = 0x1c31b8, kClearName = 0x1c3260, kCopyName = 0x1c3288, kChild = 0x1c3210, kClearName2 = 0x1c3320, kCopyName2 = 0x1c3348, kRestChild = 0x1c32e8
    };
    uint32_t childSlot = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t childIndex = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t childList = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t directoryEntry = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t sceCdlFILE = call.reg(s3); // what s3 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xd0, {{fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s4, 0x70}, {s3, 0x60}, {ra, 0xc0}, {s5, 0x80}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kComponentChar:
        goto componentChar;
    case kChild:
        goto child;
    case kComponentCompared:
        goto componentCompared;
    case kClearName:
        goto clearName;
    case kCopyName:
        goto copyName;
    case kRestChild:
        goto restChild;
    case kRestCompared:
        goto restCompared;
    case kClearName2:
        goto clearName2;
    case kCopyName2:
        goto copyName2;
    case kMissPrinted:
        goto missPrinted;
    default:
        return;
    }
    call.open64(0xd0, {{fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s4, 0x70}, {s3, 0x60}, {ra, 0xc0}, {s5, 0x80}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
    {
        {
            const uint32_t fpValue = call.sp() + offsetof(FileCdSearchFileFrame, restDefault);
            const uint64_t a1Value = call.reg64(a1);
            // cdFileSystemToc;
            const uint64_t s4Value = call.reg64(sp);
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t a1Value2 = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(static_cast<uint32_t>(a1Value))));
            as<FileCdSearchFileFrame>(call.sp())->enteredDirectory = 0;
            a1Value5 = a1Value2;
            const uint64_t s3Value = a0Value;
            sceCdlFILE = static_cast<uint32_t>(s3Value);
            const uint64_t s4Value5 = s4Value;
            const uint64_t s7Value2 = a1Value;
            call.leave(v0, 0x5c);
            call.leave64(a1, a1Value5);
            call.leave64(s3, s3Value);
            call.leave64(s4, s4Value5);
            address = sym::cdFileSystemToc.address;
            call.leave(s6, address);
            directoryEntry = call.reg(s6);
            call.leave64(s7, s7Value2);
            call.leave(fp, fpValue);
        }
    }
    if (a1Value5 != 0x5cull)
        goto missPrinted;
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s7) + 1))));
    call.leave(v1, call.reg(s7) + 1);
    call.leave(v0, call.read<uint8_t>((call.reg(s7) + 1)));
    if (call.reg64(a0) == call.reg64(a1))
        goto emptyComponent;
    call.move(a1, v0);
    if (call.reg64(a0) == 0)
        goto emptyComponent;
    call.write<uint8_t>(call.reg(s4), call.reg(a1));
componentChar:
    {
        const uint32_t v1Value = call.reg(v1) + 1;
        const uint32_t s4Value2 = call.reg(s4) + 1;
        a0Value2 = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(v1Value)));
        call.leave(v0, 0x5c);
        call.leave(v1, v1Value);
        call.leave64(a0, a0Value2);
        call.leave64(a1, a0Value2);
        call.leave(s4, s4Value2);
    }
    if (a0Value2 == 0x5cull)
        goto endComponent;
    if (call.reg64(a0) != 0)
    {
        call.write<uint8_t>(call.reg(s4), call.reg(a1));
        if (call.checkpoint(32, kComponentChar)) return;
        goto componentChar;
    }
    call.write<uint8_t>(call.reg(s4), 0);
    goto componentDone;
emptyComponent:
    call.move(a1, v0);
endComponent:
    call.write<uint8_t>(call.reg(s4), 0);
componentDone:
    {
        const uint32_t v0Value = call.reg(a1) << 24;
        const uint32_t v0Value2 = static_cast<uint32_t>(static_cast<int32_t>(v0Value) >> 24);
        v1Value2 = call.reg(v1) + 1;
        v0Value3 = wide(v0Value2) ^ 0x5cull;
        childCount = as<CdFileSystemEntry>(directoryEntry)->childCount;
        call.leave64(v0, v0Value3);
        call.leave(v1, v1Value2);
        call.leave(a0, childCount);
    }
    if (v0Value3 == 0)
        call.leave64(fp, wide(v1Value2));
    call.move(s4, sp);
    call.leave(s1, 0);
    childIndex = call.reg(s1);
    if (wide(childCount) == 0)
        goto tryRest;
    call.leave(s5, 0);
child:
    {
        const uint32_t directoryEntryPlus28 = directoryEntry + 0x1c;
        const uint64_t s4Value3 = call.reg64(s4);
        const uint32_t s0Value = directoryEntryPlus28 + call.reg(s5);
        const uint32_t a0Value3 = call.read<uint32_t>(s0Value);
        call.leave(a0, a0Value3);
        call.leave64(a1, s4Value3);
        call.leave(s0, s0Value);
        childSlot = call.reg(s0);
        call.leave(s2, directoryEntryPlus28);
        childList = call.reg(s2);
    }
    if (call.callGuest(8, kFileStringCompare, kComponentCompared)) return;
componentCompared:
    if (call.reg64(v0) == 0)
    {
        // type: s6 CdFileSystemEntry
        call.leave(a0, as<CdFileSystemEntry>(directoryEntry)->childCount);
    }
    else
    {
        {
            const uint32_t flags = as<CdFileSystemEntry>(directoryEntry)->flags;
            v0Value4 = wide(flags) & 0x2ull;
            call.leave64(v0, v0Value4);
        }
        if (v0Value4 != 0)
        {
            call.leave(s6, call.read<uint32_t>(childSlot));
            directoryEntry = call.reg(s6);
        }
        else
        {
            {
                const uint32_t cdFileSystemEntry = call.read<uint32_t>(childSlot);
                // type: cdFileSystemEntry CdFileSystemEntry
                const uint32_t sceCdlFILEPlus31 = sceCdlFILE + 0x1f;
                const uint32_t a3Value = sceCdlFILE + 8;
                const uint32_t extent = as<CdFileSystemEntry>(cdFileSystemEntry)->extent;
                as<SceCdlFile>(sceCdlFILE)->lsn = extent;
                const uint32_t size = as<CdFileSystemEntry>(cdFileSystemEntry)->size;
                as<SceCdlFile>(sceCdlFILE)->size = size;
                call.leave(v0, cdFileSystemEntry);
                call.leave(v1, extent);
                call.leave(a0, size);
                call.leave(a1, 7);
                call.leave(a2, sceCdlFILEPlus31);
                call.leave(a3, a3Value);
            }
            while (true)
            {
        clearName:
                element<&SceCdlFile::date>(call.reg(a2)) = 0;
                call.leave(a1, call.reg(a1) - 0x1);
                call.leave(a2, call.reg(a2) - 0x1);
                if (static_cast<int64_t>(call.reg64(a1)) < 0)
                    break;
                if (call.checkpoint(32, kClearName)) return;
            }
            call.leave(t0, childList + call.reg(s5));
            call.move(a2, a3);
            call.leave(a1, 0);
            while (true)
            {
        copyName:
                {
                    const uint32_t v0Value5 = call.read<uint32_t>(call.reg(t0));
                    const uint32_t a0Value4 = call.reg(a2) + call.reg(a1);
                    const uint32_t v0Value6 = v0Value5 + call.reg(a1);
                    const uint32_t name = call.read<uint8_t>(v0Value6);
                    const uint32_t a1Value3 = call.reg(a1) + 1;
                    v0Value7 = static_cast<int64_t>(wide(a1Value3)) < 16;
                    element<&SceCdlFile::name>(a0Value4) = name;
                    call.leave(v0, v0Value7);
                    call.leave(v1, name);
                    call.leave(a0, a0Value4);
                    call.leave(a1, a1Value3);
                }
                if (wide(v0Value7) == 0)
                    break;
                if (call.checkpoint(32, kCopyName)) return;
            }
            call.leave(v0, 1);
            goto done;
        }
        {
            as<FileCdSearchFileFrame>(call.sp())->enteredDirectory = 1u;
            // type: s6 CdFileSystemEntry
            const uint32_t childCount2 = as<CdFileSystemEntry>(directoryEntry)->childCount;
            call.leave(a0, childCount2);
        }
    }
    {
        const uint32_t s1Value = childIndex + 1;
        v0Value8 = static_cast<int64_t>(wide(s1Value)) < static_cast<int64_t>(call.reg64(a0));
        const uint32_t s5Value = call.reg(s5) + 4;
        call.leave(v0, v0Value8);
        call.leave(s1, s1Value);
        childIndex = call.reg(s1);
        call.leave(s5, s5Value);
    }
    if (wide(v0Value8) != 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
tryRest:
    enteredDirectory = as<FileCdSearchFileFrame>(call.sp())->enteredDirectory;
    {
        const bool c = wide(enteredDirectory) == 0;
        call.leave(v0, 0x490000);
        if (c)
            goto notFound;
    }
    call.leave(s1, 0);
    childIndex = call.reg(s1);
    if (call.reg64(a0) == 0)
        goto notFound;
    call.leave(s2, directoryEntry + 0x1c);
    childList = call.reg(s2);
    call.leave(s4, childIndex << 2);
restChild:
    {
        const uint64_t fpValue2 = call.reg64(fp);
        const uint32_t s0Value2 = childList + call.reg(s4);
        const uint32_t a0Value5 = call.read<uint32_t>(s0Value2);
        call.leave(a0, a0Value5);
        call.leave64(a1, fpValue2);
        call.leave(s0, s0Value2);
        childSlot = call.reg(s0);
    }
    if (call.callGuest(8, kFileStringCompare, kRestCompared)) return;
restCompared:
    call.leave(a2, sceCdlFILE + 0x1f);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t cdFileSystemEntry2 = call.read<uint32_t>(childSlot);
            // type: cdFileSystemEntry2 CdFileSystemEntry
            const uint32_t a3Value2 = sceCdlFILE + 8;
            const uint32_t extent2 = as<CdFileSystemEntry>(cdFileSystemEntry2)->extent;
            as<SceCdlFile>(sceCdlFILE)->lsn = extent2;
            const uint32_t size2 = as<CdFileSystemEntry>(cdFileSystemEntry2)->size;
            as<SceCdlFile>(sceCdlFILE)->size = size2;
            call.leave(v0, cdFileSystemEntry2);
            call.leave(v1, extent2);
            call.leave(a0, size2);
            call.leave(a1, 7);
            call.leave(a3, a3Value2);
        }
        while (true)
        {
    clearName2:
            element<&SceCdlFile::date>(call.reg(a2)) = 0;
            call.leave(a1, call.reg(a1) - 0x1);
            call.leave(a2, call.reg(a2) - 0x1);
            if (static_cast<int64_t>(call.reg64(a1)) < 0)
                break;
            if (call.checkpoint(32, kClearName2)) return;
        }
        call.leave(t0, childList + call.reg(s4));
        call.move(a2, a3);
        call.leave(a1, 0);
        while (true)
        {
    copyName2:
            {
                const uint32_t v0Value9 = call.read<uint32_t>(call.reg(t0));
                const uint32_t a0Value6 = call.reg(a2) + call.reg(a1);
                const uint32_t v0Value10 = v0Value9 + call.reg(a1);
                const uint32_t name2 = call.read<uint8_t>(v0Value10);
                const uint32_t a1Value4 = call.reg(a1) + 1;
                v0Value11 = static_cast<int64_t>(wide(a1Value4)) < 16;
                element<&SceCdlFile::name>(a0Value6) = name2;
                call.leave(v0, v0Value11);
                call.leave(v1, name2);
                call.leave(a0, a0Value6);
                call.leave(a1, a1Value4);
            }
            if (wide(v0Value11) == 0)
                break;
            if (call.checkpoint(32, kCopyName2)) return;
        }
        call.leave(v0, 1);
        goto done;
    }
    // type: s6 CdFileSystemEntry
    {
        const uint32_t childCount3 = as<CdFileSystemEntry>(directoryEntry)->childCount;
        const uint32_t s1Value2 = childIndex + 1;
        v0Value12 = static_cast<int64_t>(wide(s1Value2)) < static_cast<int64_t>(wide(childCount3));
        const uint32_t s4Value4 = s1Value2 << 2;
        call.leave(v0, v0Value12);
        call.leave(s1, s1Value2);
        childIndex = call.reg(s1);
        call.leave(s4, s4Value4);
    }
    if (wide(v0Value12) != 0)
    {
        if (call.checkpoint(32, kRestChild)) return;
        goto restChild;
    }
    call.leave(v0, 0x490000);
notFound:
    {
        const uint64_t s7Value = call.reg64(s7);
        const uint32_t a2Value2 = call.reg(v0) + 0x6c00;
        call.leave(a0, 0x4f21c0u);
        call.leave64(a1, s7Value);
        call.leave(a2, a2Value2);
    }
    if (call.callGuest(8, kPrintf, kMissPrinted)) return;
missPrinted:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1c3148, 0x1c31b8u, 0x1c3210u, 0x1c3224u, 0x1c3260u, 0x1c3288u, 0x1c32e8u, 0x1c32f8u, 0x1c3320u, 0x1c3348u, 0x1c339cu);

// void fileTrimPath(char *path): the file name part of a CD path into shortFileName.126 (cleared, 9 bytes): from
// the character after the second backslash on (skipping further directories: a backslash restarts the copy), up
// to the first '.'; then terminated. a0 path, a3 the index, a2/a1 the character's address, t0 the output length,
// t2/t4 shortFileName.126, t1 '.', t3 backslash.
TMB_ROUTINE(0x1c35c0, "fileTrimPath__FPc", calls, none)
{
    uint32_t a2Value;
    uint64_t v0Value2;
    uint64_t v0Value5;
    uint64_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, sp = 29
    };
    enum : uint32_t
    {
        kClear = 0x1c35d0, kSkipDirectory = 0x1c3600, kCopy = 0x1c3650
    };
    switch (call.from)
    {
    case 0:
        break;
    case kClear:
        goto clear;
    case kSkipDirectory:
        goto skipDirectory;
    case kCopy:
        goto copy;
    default:
        return;
    }
    {
        // shortFileName_126;
        call.leave(v0, (sym::shortFileName_126.address + 0x8));
        call.leave(a3, 8);
        call.leave(t4, 0x500000);
    }
    while (true)
    {
clear:
        element<&GameBss::shortFileName_126>(call.reg(v0)) = 0;
        call.leave(a3, call.reg(a3) - 0x1);
        call.leave(v0, call.reg(v0) - 0x1);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kClear)) return;
    }
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 1))));
    call.leave(v0, 0x5c);
    call.leave(a3, 1);
    if (call.reg64(v1) != 0x5cull)
    {
        call.leave(a1, 0x5c);
        while (true)
        {
    skipDirectory:
            {
                const uint32_t a3Value = call.reg(a3) + 1;
                const uint32_t v0Value = call.reg(a0) + a3Value;
                v1Value = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(v0Value)));
                call.leave(v0, v0Value);
                call.leave64(v1, v1Value);
                call.leave(a3, a3Value);
            }
            if (v1Value == call.reg64(a1))
                break;
            if (call.checkpoint(32, kSkipDirectory)) return;
        }
    }
    {
        const uint32_t a3Value2 = call.reg(a3) + 1;
        a2Value = call.reg(a0) + a3Value2;
        v0Value2 = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(a2Value)));
        call.leave64(v0, v0Value2);
        call.leave(v1, 0x2e);
        call.leave(a1, a2Value);
        call.leave(a2, a2Value);
        call.leave(a3, a3Value2);
        call.leave(t0, 0);
    }
    if (v0Value2 != 0x2eull)
    {
        {
            // shortFileName_126;
            const uint64_t v0Value3 = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(a2Value)));
            call.leave64(v0, v0Value3);
            call.leave(t1, 0x2e);
            call.leave(t2, sym::shortFileName_126.address);
            call.leave(t3, 0x5c);
        }
        while (true)
        {
    copy:
            if (call.reg64(v0) != call.reg64(t3))
            {
                call.leave(v1, call.read<uint8_t>(call.reg(a2)));
            }
            else
            {
                const uint32_t a3Value3 = call.reg(a3) + 1;
                const uint32_t a2Value2 = call.reg(a0) + a3Value3;
                const uint32_t v1Value2 = call.read<uint8_t>(a2Value2);
                call.leave(v1, v1Value2);
                call.leave(a3, a3Value3);
                call.leave(t0, 0);
            }
            {
                const uint32_t v0Value4 = call.reg(t0) + call.reg(t2);
                const uint32_t a3Value4 = call.reg(a3) + 1;
                const uint32_t t0Value = call.reg(t0) + 1;
                element<&GameBss::shortFileName_126>(v0Value4) = call.reg(v1);
                const uint32_t a1Value = call.reg(a0) + a3Value4;
                v0Value5 = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(a1Value)));
                call.leave64(v0, v0Value5);
                call.leave(a1, a1Value);
                call.leave(a2, a1Value);
                call.leave(a3, a3Value4);
                call.leave(t0, t0Value);
            }
            if (v0Value5 == call.reg64(t1))
                break;
            if (call.checkpoint(32, kCopy)) return;
        }
    }
    {
        const uint32_t v0Value6 = call.reg(t4) + 0x43e8;
        const uint32_t v1Value3 = call.reg(t0) + v0Value6;
        element<&GameBss::shortFileName_126>(v1Value3) = 0;
        call.leave(v0, v0Value6);
        call.leave(v1, v1Value3);
    }
    return;
}
TMB_RESUMES(0x1c35c0, 0x1c35d0u, 0x1c3600u, 0x1c3650u);
// void fileAddNgpFile(char *start, int size): appends a file to fileStatus's ngp list (int offsets at
// fileStatus + 0x3c, signed byte count at + 0x74): count++, entry[count - 1] = start, entry[count] =
// entry[count - 1] + size, and when that end is not a multiple of 0x80 it is moved up to the next multiple and
// then 0x80 more is added. a2 fileStatus, a3 the list.
TMB_ROUTINE(0x1c28a0, "fileAddNgpFile__FPci", leaf, none)
{
    uint32_t fileStatus9;
    uint32_t offset2;
    uint64_t a0Value3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kDone = 0x1c2934
    };
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    {
        const uint32_t fileStatus2 = std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x74).lowByte);
        const uint32_t v1Value = fileStatus2 << 24;
        const uint32_t v0Value = fileStatus2 + 1;
        const uint32_t v1Value2 = static_cast<uint32_t>(static_cast<int32_t>(v1Value) >> 22);
        element<&GameData::fileStatus>(sym::fileStatus.address + 0x74).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(v0Value));
        const uint32_t fileStatus7 = v1Value2 + (sym::fileStatus.address + 0x3c);
        as<FileStatus>(fileStatus7)->offset = call.reg(a0);
        const uint64_t fileStatus3 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x74).lowByte)));
        const uint32_t fileStatus3Minus1 = static_cast<uint32_t>(fileStatus3) - 0x1;
        const uint32_t v1Value5 = fileStatus3Minus1 << 2;
        const uint32_t a0Value = static_cast<uint32_t>(fileStatus3) << 2;
        const uint32_t fileStatus8 = v1Value5 + (sym::fileStatus.address + 0x3c);
        const uint32_t fileStatus = a0Value + (sym::fileStatus.address + 0x3c);
        const uint32_t offset = as<FileStatus>(fileStatus8)->offset;
        const uint32_t offset4 = offset + call.reg(a1);
        as<FileStatus>(fileStatus)->offset = offset4;
        const uint64_t fileStatus4 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x74).lowByte)));
        const uint32_t v1Value7 = static_cast<uint32_t>(fileStatus4) << 2;
        fileStatus9 = v1Value7 + (sym::fileStatus.address + 0x3c);
        offset2 = as<FileStatus>(fileStatus9)->offset;
        a0Value3 = wide(offset2) & 0x7full;
        call.leave(v0, 0x80);
        call.leave(v1, fileStatus9);
        call.leave64(a0, a0Value3);
        call.leave(a1, offset2);
        call.leave(a2, sym::fileStatus.address);
        call.leave(a3, (sym::fileStatus.address + 0x3c));
    }
    if (a0Value3 != 0)
    {
        const uint32_t v0Value3 = 0x80u - static_cast<uint32_t>(a0Value3);
        const uint32_t v0Value4 = v0Value3 << 24;
        const uint32_t v0Value5 = static_cast<uint32_t>(static_cast<int32_t>(v0Value4) >> 24);
        const uint32_t offset5 = offset2 + v0Value5;
        as<FileStatus>(fileStatus9)->offset = offset5;
        const uint64_t fileStatus5 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(call.reg(a2) + 0x74).lowByte)));
        const uint32_t v1Value9 = static_cast<uint32_t>(fileStatus5) << 2;
        const uint32_t fileStatus6 = v1Value9 + call.reg(a3);
        const uint32_t offset3 = as<FileStatus>(fileStatus6)->offset;
        const uint32_t offset6 = offset3 + 0x80;
        as<FileStatus>(fileStatus6)->offset = offset6;
        call.leave(v0, offset6);
        call.leave(v1, fileStatus6);
    }
done:
    return;
}
TMB_RESUMES(0x1c28a0, 0x1c2934u);
TMB_PORT_ORIGINAL(0x1c28a0);

// void fileOnlyNgpFile(char *start, int size): makes the ngp list (fileStatus + 0x3c, count at + 0x74)
// hold just this file: entry[0] = start, count = 1, entry[1] = start + size, rounded up as fileAddNgpFile does
// (the next multiple of 0x80, plus 0x80) when not a multiple of 0x80.
TMB_ROUTINE(0x1c2b18, "fileOnlyNgpFile__FPci", leaf, none)
{
    uint32_t offset2;
    uint64_t a1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kDone = 0x1c2b58
    };
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    {
        offset2 = call.reg(a0) + call.reg(a1);
        a1Value = wide(offset2) & 0x7full;
        as<FileStatus>(sym::fileStatus.address + 0x3c)->offset = call.reg(a0);
        element<&GameData::fileStatus>(sym::fileStatus.address + 0x74).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        as<FileStatus>(sym::fileStatus.address + 0x40)->offset = offset2;
        call.leave(v0, 1);
        call.leave(v1, offset2);
        call.leave64(a1, a1Value);
        call.leave(a2, sym::fileStatus.address);
    }
    if (a1Value != 0)
    {
        const uint32_t v0Value = 0x80u - static_cast<uint32_t>(a1Value);
        const uint32_t v0Value2 = v0Value << 24;
        const uint32_t v0Value3 = static_cast<uint32_t>(static_cast<int32_t>(v0Value2) >> 24);
        const uint32_t v0Value4 = offset2 + v0Value3;
        const uint32_t offset = v0Value4 + 0x80;
        as<FileStatus>(call.reg(a2) + 0x40)->offset = offset;
        call.leave(v0, offset);
    }
done:
    return;
}
TMB_RESUMES(0x1c2b18, 0x1c2b58u);
TMB_PORT_ORIGINAL(0x1c2b18);

// void fileAddTexFile(char *start, int size): appends a file to fileStatus's tex list (int offsets at
// fileStatus + 0x0, signed byte count at + 0x38): count++, entry[count - 1] = start, entry[count] =
// entry[count - 1] + size, and when that end is not a multiple of 0x80 it is moved up to the next multiple and
// then 0x70 more is added. a2 fileStatus.
TMB_ROUTINE(0x1c2940, "fileAddTexFile__FPci", leaf, none)
{
    uint32_t fileStatus9;
    uint32_t offset2;
    uint64_t a0Value3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kDone = 0x1c29d0
    };
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    {
        const uint32_t fileStatus2 = std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x38).lowByte);
        const uint32_t v1Value = fileStatus2 << 24;
        const uint32_t v0Value = fileStatus2 + 1;
        const uint32_t v1Value2 = static_cast<uint32_t>(static_cast<int32_t>(v1Value) >> 22);
        element<&GameData::fileStatus>(sym::fileStatus.address + 0x38).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(v0Value));
        const uint32_t fileStatus7 = v1Value2 + sym::fileStatus.address;
        as<FileStatus>(fileStatus7)->offset = call.reg(a0);
        const uint64_t fileStatus3 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x38).lowByte)));
        const uint32_t fileStatus3Minus1 = static_cast<uint32_t>(fileStatus3) - 0x1;
        const uint32_t v1Value5 = fileStatus3Minus1 << 2;
        const uint32_t a0Value = static_cast<uint32_t>(fileStatus3) << 2;
        const uint32_t fileStatus8 = v1Value5 + sym::fileStatus.address;
        const uint32_t fileStatus = a0Value + sym::fileStatus.address;
        const uint32_t offset = as<FileStatus>(fileStatus8)->offset;
        const uint32_t offset4 = offset + call.reg(a1);
        as<FileStatus>(fileStatus)->offset = offset4;
        const uint64_t fileStatus4 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x38).lowByte)));
        const uint32_t v1Value7 = static_cast<uint32_t>(fileStatus4) << 2;
        fileStatus9 = v1Value7 + sym::fileStatus.address;
        offset2 = as<FileStatus>(fileStatus9)->offset;
        a0Value3 = wide(offset2) & 0x7full;
        call.leave(v0, 0x80);
        call.leave(v1, fileStatus9);
        call.leave64(a0, a0Value3);
        call.leave(a1, offset2);
        call.leave(a2, sym::fileStatus.address);
    }
    if (a0Value3 != 0)
    {
        const uint32_t v0Value3 = 0x80u - static_cast<uint32_t>(a0Value3);
        const uint32_t v0Value4 = v0Value3 << 24;
        const uint32_t v0Value5 = static_cast<uint32_t>(static_cast<int32_t>(v0Value4) >> 24);
        const uint32_t offset5 = offset2 + v0Value5;
        as<FileStatus>(fileStatus9)->offset = offset5;
        const uint64_t fileStatus5 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(call.reg(a2) + 0x38).lowByte)));
        const uint32_t v1Value9 = static_cast<uint32_t>(fileStatus5) << 2;
        const uint32_t fileStatus6 = v1Value9 + call.reg(a2);
        const uint32_t offset3 = as<FileStatus>(fileStatus6)->offset;
        const uint32_t offset6 = offset3 + 0x70;
        as<FileStatus>(fileStatus6)->offset = offset6;
        call.leave(v0, offset6);
        call.leave(v1, fileStatus6);
    }
done:
    return;
}
TMB_RESUMES(0x1c2940, 0x1c29d0u);
TMB_PORT_ORIGINAL(0x1c2940);

// void fileOnlyTexFile(char *start, int size): makes the tex list (fileStatus + 0x0, count at + 0x38)
// hold just this file: entry[0] = start, count = 1, entry[1] = start + size, rounded up as fileAddTexFile does
// (the next multiple of 0x80, plus 0x70) when not a multiple of 0x80.
TMB_ROUTINE(0x1c2b60, "fileOnlyTexFile__FPci", leaf, none)
{
    uint32_t offset;
    uint64_t a2Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kDone = 0x1c2ba0
    };
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    {
        offset = call.reg(a0) + call.reg(a1);
        call.write<uint32_t>(0x4a0000u - 0xbf0, call.reg(a0)); // fileStatus
        a2Value = wide(offset) & 0x7full;
        element<&GameData::fileStatus>(sym::fileStatus.address + 0x38).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        as<FileStatus>(sym::fileStatus.address + 0x4)->offset = offset;
        call.leave(v0, 1);
        call.leave(v1, 0x4a0000);
        call.leave(a1, offset);
        call.leave64(a2, a2Value);
        call.leave(a3, sym::fileStatus.address);
    }
    if (a2Value != 0)
    {
        const uint32_t v0Value = 0x80u - static_cast<uint32_t>(a2Value);
        const uint32_t v0Value2 = v0Value << 24;
        const uint32_t v0Value3 = static_cast<uint32_t>(static_cast<int32_t>(v0Value2) >> 24);
        const uint32_t v0Value4 = offset + v0Value3;
        const uint32_t offset2 = v0Value4 + 0x70;
        as<FileStatus>(call.reg(a3) + 0x4)->offset = offset2;
        call.leave(v0, offset2);
    }
done:
    return;
}
TMB_RESUMES(0x1c2b60, 0x1c2ba0u);
TMB_PORT_ORIGINAL(0x1c2b60);

// void fileAddResFile(char *start, int size): appends a file to fileStatus's res list (int offsets at
// fileStatus + 0x78, signed byte count at + 0xb0): count++, entry[count - 1] = start, entry[count] =
// entry[count - 1] + size, and when that end is not a multiple of 0x80 it is moved up to the next multiple and
// then 0x70 more is added. a2 fileStatus, a3 the list.
TMB_ROUTINE(0x1c29d8, "fileAddResFile__FPci", leaf, none)
{
    uint32_t fileStatus9;
    uint32_t offset2;
    uint64_t a0Value3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kDone = 0x1c2a6c
    };
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    {
        const uint32_t fileStatus2 = std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0xb0).lowByte);
        const uint32_t v1Value = fileStatus2 << 24;
        const uint32_t v0Value = fileStatus2 + 1;
        const uint32_t v1Value2 = static_cast<uint32_t>(static_cast<int32_t>(v1Value) >> 22);
        element<&GameData::fileStatus>(sym::fileStatus.address + 0xb0).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(v0Value));
        const uint32_t fileStatus7 = v1Value2 + (sym::fileStatus.address + 0x78);
        as<FileStatus>(fileStatus7)->offset = call.reg(a0);
        const uint64_t fileStatus3 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0xb0).lowByte)));
        const uint32_t fileStatus3Minus1 = static_cast<uint32_t>(fileStatus3) - 0x1;
        const uint32_t v1Value5 = fileStatus3Minus1 << 2;
        const uint32_t a0Value = static_cast<uint32_t>(fileStatus3) << 2;
        const uint32_t fileStatus8 = v1Value5 + (sym::fileStatus.address + 0x78);
        const uint32_t fileStatus = a0Value + (sym::fileStatus.address + 0x78);
        const uint32_t offset = as<FileStatus>(fileStatus8)->offset;
        const uint32_t offset4 = offset + call.reg(a1);
        as<FileStatus>(fileStatus)->offset = offset4;
        const uint64_t fileStatus4 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0xb0).lowByte)));
        const uint32_t v1Value7 = static_cast<uint32_t>(fileStatus4) << 2;
        fileStatus9 = v1Value7 + (sym::fileStatus.address + 0x78);
        offset2 = as<FileStatus>(fileStatus9)->offset;
        a0Value3 = wide(offset2) & 0x7full;
        call.leave(v0, 0x80);
        call.leave(v1, fileStatus9);
        call.leave64(a0, a0Value3);
        call.leave(a1, offset2);
        call.leave(a2, sym::fileStatus.address);
        call.leave(a3, (sym::fileStatus.address + 0x78));
    }
    if (a0Value3 != 0)
    {
        const uint32_t v0Value3 = 0x80u - static_cast<uint32_t>(a0Value3);
        const uint32_t v0Value4 = v0Value3 << 24;
        const uint32_t v0Value5 = static_cast<uint32_t>(static_cast<int32_t>(v0Value4) >> 24);
        const uint32_t offset5 = offset2 + v0Value5;
        as<FileStatus>(fileStatus9)->offset = offset5;
        const uint64_t fileStatus5 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(call.reg(a2) + 0xb0).lowByte)));
        const uint32_t v1Value9 = static_cast<uint32_t>(fileStatus5) << 2;
        const uint32_t fileStatus6 = v1Value9 + call.reg(a3);
        const uint32_t offset3 = as<FileStatus>(fileStatus6)->offset;
        const uint32_t offset6 = offset3 + 0x70;
        as<FileStatus>(fileStatus6)->offset = offset6;
        call.leave(v0, offset6);
        call.leave(v1, fileStatus6);
    }
done:
    return;
}
TMB_RESUMES(0x1c29d8, 0x1c2a6cu);
TMB_PORT_ORIGINAL(0x1c29d8);

// void fileOnlyResFile(char *start, int size): makes the res list (fileStatus + 0x78, count at + 0xb0)
// hold just this file: entry[0] = start, count = 1, entry[1] = start + size, rounded up as fileAddResFile does
// (the next multiple of 0x80, plus 0x70) when not a multiple of 0x80.
TMB_ROUTINE(0x1c2ba8, "fileOnlyResFile__FPci", leaf, none)
{
    uint32_t offset2;
    uint64_t a1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kDone = 0x1c2be8
    };
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    {
        offset2 = call.reg(a0) + call.reg(a1);
        a1Value = wide(offset2) & 0x7full;
        as<FileStatus>(sym::fileStatus.address + 0x78)->offset = call.reg(a0);
        element<&GameData::fileStatus>(sym::fileStatus.address + 0xb0).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        as<FileStatus>(sym::fileStatus.address + 0x7c)->offset = offset2;
        call.leave(v0, 1);
        call.leave(v1, offset2);
        call.leave64(a1, a1Value);
        call.leave(a2, sym::fileStatus.address);
    }
    if (a1Value != 0)
    {
        const uint32_t v0Value = 0x80u - static_cast<uint32_t>(a1Value);
        const uint32_t v0Value2 = v0Value << 24;
        const uint32_t v0Value3 = static_cast<uint32_t>(static_cast<int32_t>(v0Value2) >> 24);
        const uint32_t v0Value4 = offset2 + v0Value3;
        const uint32_t offset = v0Value4 + 0x70;
        as<FileStatus>(call.reg(a2) + 0x7c)->offset = offset;
        call.leave(v0, offset);
    }
done:
    return;
}
TMB_RESUMES(0x1c2ba8, 0x1c2be8u);
TMB_PORT_ORIGINAL(0x1c2ba8);

// int fileReadf(char *name, void *buffer): reads a whole file from the disc into buffer and returns its size, or 0
// when it is not found. A sceCdlFILE on the stack (lsn sp+0, size sp+4, name[0] sp+8, date[0] sp+0x18, all
// cleared) is filled by fileCdSearchFile(&file, name); not found: printf("Couldn't find the file %s. TOC at %p\n",
// name, cdFileSystemToc) and 0. Else sceCdSync(0), then until a read completes: sceCdRead(lsn, (size + 0x7ff) >>
// 11 sectors, buffer, &cdReadMode); issued: sceCdSync(0) and, when sceCdGetError() is not 0, printf("\t\tError
// #%i\n", sceCdGetError()) and retry; not issued: the failure count s1 goes up and on the first failure and every
// 200th one printf("*-*=* Cmd Not Issued Properly*=*-*\n") (the remainder s1 % 200, divide trap kept), then retry.
// s3 buffer, s0 the read done flag, s1 failed issues, s2 200, s5 1, s4/s6 the strings' 0x4f0000.
TMB_ROUTINE(0x1c21d0, "fileReadf__FPcPv", calls, none)
{
    uint64_t hi;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileCdSearchFile = 0x1c3148, kSceCdRead = 0x2116d8, kSceCdSync = 0x211f50, kSceCdGetError = 0x2128b8, kPrintf = 0x21d1c8, kSearched = 0x1c221c, kNotFoundPrinted = 0x1c2238, kSynced = 0x1c2248, kReadIssued = 0x1c2278, kReadSynced = 0x1c2288, kErrorChecked = 0x1c2290, kErrorFetched = 0x1c22a0, kErrorPrinted = 0x1c22ac, kRetry = 0x1c22e0, kRead = 0x1c2260, kFound = 0x1c2240, kNotIssued = 0x1c22b4, kRemainder = 0x1c22cc, kPrintNotIssued = 0x1c22d8, kDone = 0x1c22ec, kNotFoundText = 0x4f20d0, kErrorText = 0x4f20f8, kNotIssuedText = 0x4f2108, kRetryEvery = 200
    };
    uint32_t kRetryEverySaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0xa0, {{s3, 0x50}, {s0, 0x20}, {s1, 0x30}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s2, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSearched:
        goto searched;
    case kNotFoundPrinted:
        goto notFoundPrinted;
    case kFound:
        goto found;
    case kSynced:
        goto synced;
    case kRead:
        goto read;
    case kReadIssued:
        goto readIssued;
    case kReadSynced:
        goto readSynced;
    case kErrorChecked:
        goto errorChecked;
    case kErrorFetched:
        goto errorFetched;
    case kErrorPrinted:
        goto errorPrinted;
    case kNotIssued:
        goto notIssued;
    case kRemainder:
        goto remainder;
    case kPrintNotIssued:
        goto printNotIssued;
    case kRetry:
        goto retry;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xa0, {{s3, 0x50}, {s0, 0x20}, {s1, 0x30}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s2, 0x40}});
    call.move(s3, a1);
    call.move(s0, a0);
    call.leave(s1, 0);
    call.move(a0, sp);
    call.move(a1, s0);
    as<FileReadfFrame>(call.sp())->cdFileLsn = 0;
    as<FileReadfFrame>(call.sp())->cdFileSize = 0;
    as<FileReadfFrame>(call.sp())->cdFileName0 = 0;
    as<FileReadfFrame>(call.sp())->cdFileDate0 = 0;
    if (call.callGuest(8, kFileCdSearchFile, kSearched)) return;
searched:
    call.leave(a0, 0x4f0000);
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, kNotFoundText);
        call.move(a1, s0);
        call.leave(a2, sym::cdFileSystemToc);
        if (call.callGuest(8, kPrintf, kNotFoundPrinted)) return;
    notFoundPrinted:
        call.leave(v0, 0);
        goto done;
    }
found:
    call.leave(a0, 0);
    if (call.callGuest(8, kSceCdSync, kSynced)) return;
synced:
    {
        const uint32_t s2Value = kRetryEvery;
        kRetryEverySaved = s2Value;
        const uint32_t cdFileSize = as<FileReadfFrame>(call.sp())->cdFileSize;
        call.leave(a1, cdFileSize);
        call.leave(s2, s2Value);
        call.leave(s4, 0x4f0000);
        call.leave(s5, 1);
        call.leave(s6, 0x4f0000);
    }
read:
    {
        const uint64_t s3Value = call.reg64(s3);
        const uint32_t cdFileLsn = as<FileReadfFrame>(call.sp())->cdFileLsn;
        const uint32_t a3Value = sym::cdReadMode;
        const uint32_t a1Value = call.reg(a1) + 0x7ff;
        const uint32_t a1Value2 = a1Value >> 11;
        call.leave(a0, cdFileLsn);
        call.leave(a1, a1Value2);
        call.leave64(a2, s3Value);
        call.leave(a3, a3Value);
    }
    if (call.callGuest(8, kSceCdRead, kReadIssued)) return;
readIssued:
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
    {
        call.leave(s0, 1);
        if (call.callGuest(8, kSceCdSync, kReadSynced)) return;
    readSynced:
         if (call.callGuest(8, kSceCdGetError, kErrorChecked)) return;
    errorChecked:
        if (call.reg64(v0) == 0)
            goto retry;
        call.leave(s0, 0);
        if (call.callGuest(8, kSceCdGetError, kErrorFetched)) return;
    errorFetched:
        call.move(a1, v0);
        call.leave(a0, call.reg(s6) + 0x20f8); // kErrorText (s6 is 0x4f0000)
        if (call.callGuest(8, kPrintf, kErrorPrinted)) return;
    errorPrinted:
         goto retry;
    }
notIssued:
    call.leave(s1, call.reg(s1) + 1);
    call.leave(s0, 0);
    if (call.reg64(s1) != call.reg64(s5))
    {
        bozo::div(ctx->hi, ctx->lo, call.reg(s1), kRetryEverySaved);
        if (call.reg64(s2) == 0)
        {
            ctx->pc = 0x1c22c8;
            bozo_break(call.ram, call.ctx, call.rt, 0x7);
        }
    remainder:
        hi = ctx->hi;
        call.leave64(v0, hi);
        if (hi != 0)
            goto retry;
    }
printNotIssued:
    call.leave(a0, call.reg(s4) + 0x2108); // kNotIssuedText (s4 is 0x4f0000)
    if (call.callGuest(8, kPrintf, kRetry)) return;
retry:
    call.leave(a1, as<FileReadfFrame>(call.sp())->cdFileSize);
    if (call.reg64(s0) == 0)
    {
        if (call.checkpoint(32, kRead)) return;
        goto read;
    }
    call.leave(v0, as<FileReadfFrame>(call.sp())->cdFileSize);
done:
    return finish();
}
TMB_RESUMES(0x1c21d0, 0x1c221cu, 0x1c2238u, 0x1c2240u, 0x1c2248u, 0x1c2260u, 0x1c2278u, 0x1c2288u, 0x1c2290u, 0x1c22a0u, 0x1c22acu, 0x1c22b4u, 0x1c22ccu, 0x1c22d8u, 0x1c22e0u, 0x1c22ecu);
TMB_PORT_ORIGINAL(0x1c21d0);
TMB_WAITS(0x1c21d0);
// void filePrintCdFiles(_cdFileSystem *dir, int depth): prints the disc's file tree (printf). dir null: the root
// (cdFileSystemToc), "Root\n" printed at depth 0. dir +0x16 (uint16) its entry count, +0x1c its entry pointers. For
// each entry: "  " (0x4fb7d0) depth times; entries whose +0x14 (uint16) is 2 are directories: " + %s" (0x4fb7d8, a1 =
// the entry, its name first), "<<DIR>>\n" (0x4f21f0), and filePrintCdFiles(entry, depth + 1) (the routine calls itself:
// recursed, the out-call leave as lifted); files: "  -%16s" (0x4fb7e0), then "\tSEC=%8i\tSIZ=%9i\n" (0x4f2200) with the
// entry's +0x10 (its sector) and +0x18 rounded up to 2048 bytes. The return goes through bozo_jump once it has recursed
// and ra is not the recursive call's site, as the lifted code does. s4 = dir, s3 = depth, s5 = the next entry index,
// s6 = the entry pointers, s1 = index * 4, s0 = indents printed then the entry's slot, s2 the strings' page (0x500000).
// Frame 0x80, saved by hand as the original orders it.
TMB_ROUTINE(0x1c3420, "filePrintCdFiles__FP13_cdFileSystemi", calls, none)
{
    uint64_t savedRa;
    uint32_t flags;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, depth = 19, dir = 20, next = 21, entries = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFilePrintCdFiles = 0x1c3420, kPrintf = 0x21d1c8, kRootPrinted = 0x1c346c, kIndented = 0x1c34a0, kDirNamePrinted = 0x1c34e0, kDirTagPrinted = 0x1c34ec, kSubtreePrinted = 0x1c34f8, kFileNamePrinted = 0x1c3508, kFileSizePrinted = 0x1c3530, kIndentLoop = 0x1c3498, kEntryLoop = 0x1c3480, kHaveDir = 0x1c3458, kEntries = 0x1c3470, kNoIndent = 0x1c34b4, kEntry = 0x1c34c0, kFile = 0x1c3500, kNextEntry = 0x1c3534, kEpilogue = 0x1c3544
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    bool recursed = false;
    switch (call.from)
    {
    case 0:
        break;
    case kHaveDir:
        goto haveDir;
    case kRootPrinted:
        goto rootPrinted;
    case kEntries:
        goto entries;
    case kEntryLoop:
        goto entryLoop;
    case kIndentLoop:
        goto indentLoop;
    case kIndented:
        goto indented;
    case kNoIndent:
        goto noIndent;
    case kEntry:
        goto entry;
    case kDirNamePrinted:
        goto dirNamePrinted;
    case kDirTagPrinted:
        goto dirTagPrinted;
    case kSubtreePrinted:
        goto subtreePrinted;
    case kFile:
        goto file;
    case kFileNamePrinted:
        goto fileNamePrinted;
    case kFileSizePrinted:
        goto fileSizePrinted;
    case kNextEntry:
        goto nextEntry;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.leave(sp, call.sp() - 0x80);
    as<FilePrintCdFilesFrame>(call.sp())->savedS4 = call.reg64(dir);
    as<FilePrintCdFilesFrame>(call.sp())->savedS3 = call.reg64(depth);
    call.move(dir, a0);
    as<FilePrintCdFilesFrame>(call.sp())->savedRa = call.reg64(ra);
    call.move(depth, a1);
    as<FilePrintCdFilesFrame>(call.sp())->savedS6 = call.reg64(entries);
    as<FilePrintCdFilesFrame>(call.sp())->savedS5 = call.reg64(next);
    as<FilePrintCdFilesFrame>(call.sp())->savedS2 = call.reg64(s2);
    as<FilePrintCdFilesFrame>(call.sp())->savedS1 = call.reg64(s1);
    as<FilePrintCdFilesFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.reg64(dir) == 0)
    {
        call.leave(v0, 0x490000);
        call.leave(dir, 0x490000u + 0x6c00); // cdFileSystemToc
    }
haveDir:
    if (call.reg64(depth) != 0)
    {
        call.leave(v0, call.read<uint16_t>((call.reg(dir) + 0x16)));
    }
    else
    {
        {
            call.leave(a0, 0x4fb7c8u);
        }
        if (call.callGuest(8, kPrintf, kRootPrinted)) return;
    rootPrinted:
        call.leave(v0, call.read<uint16_t>((call.reg(dir) + 0x16)));
    }
entries:
    call.leave(v1, 0);
    if (call.reg64(v0) == 0)
        goto epilogue;
    call.leave(entries, call.reg(dir) + 0x1c);
entryLoop:
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(depth)) <= 0)
        goto noIndent;
    call.leave(next, call.reg(v1) + 1);
    {
        const uint32_t s1Value = call.reg(v1) << 2;
        call.leave(a0, 0x4fb7d0u);
        call.leave(s1, s1Value);
        call.leave(s2, 0x500000);
    }
indentLoop:
    call.leave(s0, call.reg(s0) + 1);
    if (call.callGuest(8, kPrintf, kIndented)) return;
indented:
    call.leave(v1, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(depth)));
    call.leave(a0, call.reg(s2) - 0x4830); // "  "
    if (call.reg64(v1) != 0) { if (call.checkpoint(32, kIndentLoop)) { return; } goto indentLoop; }
    call.leave(s0, call.reg(entries) + call.reg(s1));
    goto entry;
noIndent:
    call.leave(next, call.reg(v1) + 1);
    call.leave(s1, call.reg(v1) << 2);
    call.leave(s0, call.reg(entries) + call.reg(s1));
entry:
    {
        const uint32_t cdFileSystemEntry = call.read<uint32_t>(call.reg(s0));
        // type: cdFileSystemEntry CdFileSystemEntry
        flags = as<CdFileSystemEntry>(cdFileSystemEntry)->flags;
        call.leave(v0, flags);
        call.leave(v1, 2);
        call.leave(a0, 0x500000);
        call.leave(a1, cdFileSystemEntry);
    }
    if (wide(flags) == 2ull)
    {
        {
            call.leave(a0, 0x4fb7d8u);
        }
        if (call.callGuest(8, kPrintf, kDirNamePrinted)) return;
    dirNamePrinted:
        {
            call.leave(a0, 0x4f21f0u);
        }
        if (call.callGuest(8, kPrintf, kDirTagPrinted)) return;
    dirTagPrinted:
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        call.leave(a1, call.reg(depth) + 1);
        recursed = true;
        if (call.callGuest(8, kFilePrintCdFiles, kSubtreePrinted)) return;
        if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(call.ram, call.ctx, call.rt, 0x1c34f8); if (ctx->leaving) { return; } }
    subtreePrinted:
        call.leave(v0, call.read<uint16_t>((call.reg(dir) + 0x16)));
    }
    else
    {
    file:
        call.leave(a0, call.reg(a0) - 0x4820); // "  -%16s"
        if (call.callGuest(8, kPrintf, kFileNamePrinted)) return;
    fileNamePrinted:
        {
            const uint32_t cdFileSystemEntry2 = call.read<uint32_t>(call.reg(s0));
            // type: cdFileSystemEntry2 CdFileSystemEntry
            const uint32_t size = as<CdFileSystemEntry>(cdFileSystemEntry2)->size;
            const uint32_t extent = as<CdFileSystemEntry>(cdFileSystemEntry2)->extent;
            const uint32_t sizeMinus1 = size - 0x1;
            const uint32_t a2Value2 = sizeMinus1 >> 11;
            const uint32_t a2Value3 = a2Value2 + 1;
            const uint32_t a2Value4 = a2Value3 << 11;
            call.leave(v1, cdFileSystemEntry2);
            call.leave(a0, 0x4f2200u);
            call.leave(a1, extent);
            call.leave(a2, a2Value4);
        }
        if (call.callGuest(8, kPrintf, kFileSizePrinted)) return;
    fileSizePrinted:
        call.leave(v0, call.read<uint16_t>((call.reg(dir) + 0x16)));
    }
nextEntry:
    call.move(v1, next);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kEntryLoop)) { return; } goto entryLoop; }
epilogue:
    savedRa = as<FilePrintCdFilesFrame>(call.sp())->savedRa;
    call.leave64(ra, savedRa);
    call.leave64(entries, as<FilePrintCdFilesFrame>(call.sp())->savedS6);
    call.leave64(next, as<FilePrintCdFilesFrame>(call.sp())->savedS5);
    call.leave64(dir, as<FilePrintCdFilesFrame>(call.sp())->savedS4);
    call.leave64(depth, as<FilePrintCdFilesFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FilePrintCdFilesFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FilePrintCdFilesFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FilePrintCdFilesFrame>(call.sp())->savedS0);
    {
        const uint32_t target = static_cast<uint32_t>(savedRa);
        call.leave(sp, call.sp() + 0x80);
        if (recursed && target != 0x1c34f8 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
}
TMB_RESUMES(0x1c3420, 0x1c3458u, 0x1c346cu, 0x1c3470u, 0x1c3480u, 0x1c3498u, 0x1c34a0u, 0x1c34b4u, 0x1c34c0u, 0x1c34e0u, 0x1c34ecu, 0x1c34f8u, 0x1c3500u, 0x1c3508u, 0x1c3530u, 0x1c3534u, 0x1c3544u);
TMB_WAITS(0x1c3420);
