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
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::CdFileSystemToc;
using tmb::decomp::records::FileStatus;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameData;
using tmb::decomp::records::Infile;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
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

// int getNgpFilesLoaded(void)
TMB_ROUTINE(0x1c25a0, "getNgpFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_74 = element<&GameData::fileStatus>(sym::fileStatus + 0x74).lowByte;
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// int getResFilesLoaded(void)
TMB_ROUTINE(0x1c25b0, "getResFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_b0 = element<&GameData::fileStatus>(sym::fileStatus + 0xb0).lowByte;
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// int getNextNgpLoadAddr(void)
TMB_ROUTINE(0x1c25c0, "getNextNgpLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_74 = element<&GameData::fileStatus>(sym::fileStatus + 0x74).lowByte;
    const int32_t nextLoadAddr = std::bit_cast<int32_t>(as<FileStatus>((sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)) << 2)) + 0x3cu)->offset);
    call.ret(nextLoadAddr);

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)) << 2))); // v1
}

// int getNextTexLoadAddr(void)
TMB_ROUTINE(0x1c25e0, "getNextTexLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_38 = element<&GameData::fileStatus>(sym::fileStatus + 0x38).lowByte;
    const int32_t nextLoadAddr = std::bit_cast<int32_t>(as<FileStatus>(((static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)) << 2) + sym::fileStatus.address))->offset);
    call.ret(nextLoadAddr);

    // The registers the original leaves.
    call.leave(3, ((static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)) << 2) + sym::fileStatus.address)); // v1
}

// int getNextResLoadAddr(void)
TMB_ROUTINE(0x1c2600, "getNextResLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_b0 = element<&GameData::fileStatus>(sym::fileStatus + 0xb0).lowByte;
    const int32_t nextLoadAddr = std::bit_cast<int32_t>(as<FileStatus>((sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)) << 2)) + 0x78u)->offset);
    call.ret(nextLoadAddr);

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)) << 2))); // v1
}

// int getMaxTexAddr(int tableIndex)
TMB_ROUTINE(0x1c26f8, "getMaxTexAddr__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x14cu)->lowHalf;
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// int getMaxResAddr(int tableIndex)
TMB_ROUTINE(0x1c2710, "getMaxResAddr__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x168u)->lowHalf;
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// int setMaxTexId(int tableIndex, unsigned short texId)
TMB_ROUTINE(0x1c2728, "setMaxTexId__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x130u)->lowHalf = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// int setMaxTexAddr(int tableIndex, unsigned short address)
TMB_ROUTINE(0x1c2740, "setMaxTexAddr__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x14cu)->lowHalf = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// int setMaxResAddr(int tableIndex, unsigned short address)
TMB_ROUTINE(0x1c2758, "setMaxResAddr__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x168u)->lowHalf = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// int getTexFilesLoaded(void)
TMB_ROUTINE(0x1c2590, "getTexFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_38 = element<&GameData::fileStatus>(sym::fileStatus + 0x38).lowByte;
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// int getMaxTexId(int tableIndex)
TMB_ROUTINE(0x1c26e0, "getMaxTexId__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x130u)->lowHalf;
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// int fourCharsToInt(int offset)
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

// int getNgpAddr(int fileIndex)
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
        const int32_t fileAddr = std::bit_cast<int32_t>(as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 2)) + 0x3cu)->offset);
        call.ret(fileAddr);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// int getTexAddr(int fileIndex)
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
        const int32_t fileAddr = std::bit_cast<int32_t>(as<FileStatus>(((call.arg(0) << 2) + sym::fileStatus.address))->offset);
        call.ret(fileAddr);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// int getResAddr(int fileIndex)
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
        const int32_t fileAddr = std::bit_cast<int32_t>(as<FileStatus>((sym::fileStatus.address + (call.arg(0) << 2)) + 0x78u)->offset);
        call.ret(fileAddr);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// char *getGenericName(int fileIndex)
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

// bool fileStringCompare(char *first, char *second): the two names equal over their first 16 characters (or up to the
// end of both). a3 keeps a, a2 the index.
TMB_ROUTINE(0x1c3570, "fileStringCompare__FPcT0", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x1c3580;
    const RegVar firstCursor{call, v0}; // v0, role 1
    const RegVar secondCursor{call, a0}; // a0, role 1
    const RegVar secondName{call, a1}; // a1, role 0
    const RegVar firstBase{call, a3}; // a3, role 1
    const RegVar charIndex{call, a2}; // a2
    if (call.from != kNext)
    {
        {
            const uint64_t first = call.reg64(a0);
            const uint32_t firstName = static_cast<uint32_t>(first);
            firstCursor = firstName;
            charIndex = 0;
            firstBase.setFull(first);
        }
    }
    for (;;)
    {
        secondCursor = secondName + charIndex;
        const int8_t x = call.read<int8_t>(firstCursor), y = call.read<int8_t>(secondCursor);
        call.leave(v0, static_cast<uint32_t>(x));
        call.leave(v1, static_cast<uint32_t>(y));
        if (x != y)
            return call.ret(0);
        charIndex = charIndex + 1;
        if (x == 0)
            return call.ret(1);
        const bool more = static_cast<int32_t>(charIndex) < 16;
        call.leave(v0, firstBase + charIndex);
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

// void fileInitBeforeDbLoad(void): clears three 14-entry halfword tables of fileStatus (+0x130, +0x14c, +0x168), last
// entry first. v0 walks the third table, v1 counts down from 13.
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
    const RegVar wantedSector{call, a0}; // a0, role 0
    const RegVar recordTable{call, a3}; // a3, role 1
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
        recordTable = sym::cdFileSystemToc + 0x1c;
        next = 0;
    }
    for (;;)
    {
        const uint32_t record = call.read<uint32_t>(recordTable + (next << 2));
        // type: record CdFileSystemEntry
        const uint32_t sector = as<CdFileSystemEntry>(record)->extent;
        call.leave(v1, sector);
        call.leave(a1, ++next);
        if (dru_fileSx(sector) == wantedSector.full())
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
    const RegVar startSector{call, a1}; // a1, role 0
    switch (call.from)
    {
    case 0:
    {
        const uint32_t first = call.reg(a0);
        call.leave(v0, first);
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        if (call.callGuest(8, kSceCdRead, kRead, {argIn(a0, startSector), argIn(a3, sym::cdReadMode), argIn(a1, first)}))
            return;
        [[fallthrough]];
    }
    case kRead:
        call.move(s0, v0);
        if (call.callGuest(8, kSceCdSync, kSynced, {argIn(a0, 0)}))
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
    const RegVar fileHandle{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
        call.move(s1, a1);
        call.move(s2, a2);
        if (call.callGuest(8, kSceOpen, kOpened, {argIn(a1, 0x602)}))
            return;
        [[fallthrough]];
    case kOpened:
        fileHandle.setFull(call.reg64(v0));
        call.move(a1, s1);
        if (static_cast<int64_t>(fileHandle.full()) < 0)
        {
            call.leave(v0, 0xfffffffeu);
            break;
        }
        if (call.callGuest(8, kSceWrite, kWritten, {argIn64(a2, call.reg64(s2)), argIn64(a0, fileHandle.full())}))
            return;
        [[fallthrough]];
    case kWritten:
        if (call.callGuest(8, kSceClose, kClosed, {argIn64(a0, fileHandle.full())}))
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
        if (call.callGuest(8, kSceCdReadClock, kRead, {argIn64(a0, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kRead:
        sceCdReadClock = call.reg64(v0);
        call.leave(s0, 0x4a0000);
        if (sceCdReadClock != 0)
        {
            const uint32_t clock = call.sp();
            if (call.callGuest(8, kSprintf, kPrinted, {argIn(a1, kFormat), argIn(a2, as<FileGetTimeStringFrame>(clock)->clockHour), argIn(a3, as<FileGetTimeStringFrame>(clock)->clockMinute), argIn(a0, sym::globalTimeString), argIn(t0, as<FileGetTimeStringFrame>(clock)->clockSecond)}))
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
    const RegVar compareResult{call, v0}; // v0, role 2
    const RegVar nameTable{call, s1}; // s1, role 1
    const RegVar nameSlot{call, s0}; // s0
    uint32_t nameIndex = nameSlot; // what s0 holds (a resume re-enters here)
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
        nameSlot = 0;
        nameIndex = nameSlot;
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
            const uint32_t namesBase = kNames;
            const uint32_t nameOffset = call.reg(a1) + nameIndex;
            const uint64_t first = call.reg64(s3);
            const uint32_t second = nameOffset + namesBase;
            call.leave64(a0, first);
            call.leave(a1, second);
            nameTable = namesBase;
            names = nameTable;
        }
        if (call.callGuest(8, kFileStringCompare, kCompared))
            return;
    compared:
        {
            const bool same = compareResult.full() != 0;
            const uint32_t index = nameIndex;
            call.leave(v0, index << 24);
            if (same)
            {
                call.leave(v0, dru_fileSb(static_cast<int8_t>(index)));
                return finish();
            }
            const uint32_t count = dru_fileSb(call.read<int8_t>(names - 0x3d));
            nameSlot = index + 1;
            nameIndex = nameSlot;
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
    const RegVar clearIndex{call, a0}; // a0, role 1
    const RegVar statusBase{call, a0}; // a0, role 3
    const RegVar statusAt{call, a1}; // a1, role 1
    const RegVar nameCursor{call, a1}; // a1, role 2
    const RegVar nameTable{call, a2}; // a2, role 1
    const RegVar copyIndex{call, a2}; // a2, role 2
    const RegVar nameText{call, a3}; // a3, role 1
    switch (call.from)
    {
    case 0:
        call.leave(t0, 0x4a0000);
        nameText.setFull(call.reg64(a0));
        statusAt = kStatus;
        // type: a1 FileStatus -0x74
        clearIndex = 0;
        nameTable = kStatus + 0xb1;
        [[fallthrough]];
    case kClear:
        for (;;)
        {
            const uint32_t last = dru_fileSb(as<FileStatus>(statusAt + 0x74)->lowByte) - 1;
            const uint32_t byte = clearIndex;
            const uint32_t at = byte + (last << 3) + last + nameTable;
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
            const uint32_t first = dru_fileSb(call.read<int8_t>(nameText));
            call.leave(v0, first);
            copyIndex = 0;
            if (first == 0)
                return;
            nameCursor.setFull(nameText.full());
            statusBase = kStatus;
        }
        [[fallthrough]];
    case kCopy:
        for (;;)
        {
            const uint32_t c = call.read<uint8_t>(nameCursor);
            const uint32_t last = dru_fileSb(call.read<int8_t>(statusBase + 0x74)) - 1;
            const uint32_t byte = copyIndex;
            const uint32_t offset = byte + (last << 3) + last;
            const uint32_t slot = statusBase + offset;
            call.leave(a0, slot);
            call.leave(a2, byte + 1);
            call.write<uint8_t>(slot + 0xb1, static_cast<uint8_t>(c));
            const uint32_t next = nameText + byte + 1;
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
    uint32_t hasFullChunk;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileCdSearchFile = 0x1c3148, kSceCdRead = 0x2116d8, kSceCdSync = 0x211f50, kSceCdGetError = 0x2128b8, kPrintf = 0x21d1c8, kSearched = 0x1c2368, kNotFoundPrinted = 0x1c2380, kIdle = 0x1c23b8, kReadIssued = 0x1c23d4, kReadDone = 0x1c23e4, kErrorChecked = 0x1c23ec, kErrorFetched = 0x1c2400, kErrorPrinted = 0x1c240c, kTryDone = 0x1c244c, kReadTry = 0x1c23c0
    };
    const RegVar searchResult{call, v0}; // v0, role 1
    const RegVar readAccepted{call, v0}; // v0, role 8
    const RegVar cdError{call, v0}; // v0, role 10,11
    const RegVar chunkIndex{call, s0}; // s0, role 1
    const RegVar textPage{call, s0}; // s0, role 2
    const RegVar nameArg{call, s1}; // s1, role 1
    const RegVar tryFinished{call, s1}; // s1, role 2,3,4
    const RegVar bytesRounded{call, s3}; // s3, role 1
    const RegVar refusedCount{call, s2}; // s2
    const RegVar byteCount{call, s4}; // s4
    uint32_t roundedBytes = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t refusedTries = refusedCount; // what s2 holds (a resume re-enters here)
    uint32_t bytes = byteCount; // what s4 holds (a resume re-enters here)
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
    nameArg.setFull(call.reg64(a0));
    refusedCount = 0;
    refusedTries = refusedCount;
    chunkIndex.setFull(call.reg64(a2));
    call.move(a0, sp);
    call.move(a1, s1);
    as<FileReadsFrame>(call.sp())->cdFileLsn = 0;
    as<FileReadsFrame>(call.sp())->cdFileSize = 0;
    as<FileReadsFrame>(call.sp())->cdFileName0 = 0;
    as<FileReadsFrame>(call.sp())->cdFileDate0 = 0;
    if (call.callGuest(8, kFileCdSearchFile, kSearched)) return;
searched:
    {
        const bool c = searchResult.full() != 0;
        call.leave(v0, chunkIndex + 1);
        if (c)
            goto found;
    }
    {
        const uint64_t fileName = nameArg.full();
        if (call.callGuest(8, kPrintf, kNotFoundPrinted, {argIn(a0, 0x4f2130u), argIn64(a1, fileName)})) return;
    }
notFoundPrinted:
    call.leave(v0, 0);
    goto done;
found:
    {
        cdFileSize = as<FileReadsFrame>(call.sp())->cdFileSize;
        const uint32_t chunkEnd = call.reg(v0) << 19;
        hasFullChunk = wide(chunkEnd) < wide(cdFileSize);
        call.leave(v0, hasFullChunk);
        call.leave(v1, cdFileSize);
        byteCount = 0x80000;
        bytes = byteCount;
    }
    if (wide(hasFullChunk) == 0)
    {
        const uint32_t chunkStart = chunkIndex << 19;
        const uint32_t remainingBytes = cdFileSize - chunkStart;
        byteCount = remainingBytes;
        bytes = byteCount;
    }
    {
        const uint32_t cdFileLsn = as<FileReadsFrame>(call.sp())->cdFileLsn;
        const uint32_t sectorOffset = chunkIndex << 8;
        const uint32_t startLsn = cdFileLsn + sectorOffset;
        call.leave(v0, sectorOffset);
        call.leave(v1, cdFileLsn);
        call.leave(a0, 0);
        call.leave(s5, startLsn);
    }
    if (call.callGuest(8, kSceCdSync, kIdle)) return;
idle:
    bytesRounded = bytes + 0x7ff;
    roundedBytes = bytesRounded;
readTry:
    if (call.callGuest(8, kSceCdRead, kReadIssued, {argIn64(a0, call.reg64(s5)), argIn(a1, roundedBytes >> 11), argIn(a3, sym::cdReadMode), argIn64(a2, call.reg64(s6))})) return;
readIssued:
    call.leave(a0, 0);
    if (readAccepted.full() != 0)
    {
        tryFinished = 1;
        if (call.callGuest(8, kSceCdSync, kReadDone)) return;
    readDone:
         if (call.callGuest(8, kSceCdGetError, kErrorChecked)) return;
    errorChecked:
        textPage = 0x4f0000;
        if (cdError.full() == 0)
            goto tryDone;
        tryFinished = 0;
        call.leave(s0, textPage + 0x20f8);
        if (call.callGuest(8, kSceCdGetError, kErrorFetched)) return;
    errorFetched:
        if (call.callGuest(8, kPrintf, kErrorPrinted, {argIn64(a0, call.reg64(s0)), argIn64(a1, cdError.full())})) return;
    errorPrinted:
         goto tryDone;
    }
    refusedCount = refusedTries + 1;
    refusedTries = refusedCount;
    call.leave(v0, 1);
    tryFinished = 0;
    if (refusedCount.full() != 1ull)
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
        if (call.callGuest(8, kPrintf, kTryDone, {argIn(a0, 0x4f2108u)})) return;
    }
tryDone:
    call.move(v0, s4);
    if (tryFinished.full() == 0)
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
    const RegVar rebootResult{call, v0}; // v0, role 3
    const RegVar syncResult{call, v0}; // v0, role 4
    const RegVar discState{call, v0}; // v0, role 9,12
    const RegVar textPage{call, s0}; // s0, role 1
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
    textPage = 0x4f0000;
    if (call.callGuest(8, kLib225d80, kFirstInit)) return;
firstInit:
    if (call.callGuest(8, kLib2121d0, kRebootTry, {argIn(a0, 0)})) return;
    while (true)
    {
rebootTry:
        call.leave(a0, textPage + 0x2150); // "cdrom0:" IOPRP213.IMG;1
        if (call.callGuest(8, kLib228690, kRebootTried)) return;
    rebootTried:
        if (rebootResult.full() != 0)
            break;
        if (call.checkpoint(32, kRebootTry)) return;
    }
syncTry:
     if (call.callGuest(8, kLib228648, kSyncTried)) return;
syncTried:
    if (syncResult.full() == 0)
    {
        if (call.checkpoint(32, kSyncTry)) return;
        goto syncTry;
    }
    if (call.callGuest(8, kLib225d80, kSecondInit, {argIn(a0, 0)})) return;
secondInit:
    call.leave(s0, 2);
    if (call.callGuest(8, kLib2121d0, kCdInitDone, {argIn(a0, 0)})) return;
cdInitDone:
    if (call.callGuest(8, kLib212b10, kModeSet, {argIn(a0, 2)})) return;
modeSet:
     if (call.callGuest(8, kLib226f18, kReset)) return;
reset:
    while (true)
    {
readyTry:
        if (call.callGuest(8, kLib2124b8, kReadyTried, {argIn(a0, 0)})) return;
    readyTried:
        if (discState.full() == call.reg64(s0))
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
        if (call.callGuest(8, kLib2124b8, kReadyAgainTried, {argIn(a0, 0)})) return;
    readyAgainTried:
        call.leave64(ra, as<FileInitializeCdFrame>(call.sp())->savedRa);
        if (discState.full() == call.reg64(s0))
            break;
        if (call.checkpoint(32, kReadyAgain)) return;
    }
    call.leave64(s0, as<FileInitializeCdFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1c24e8, 0x1c2500u, 0x1c2508u, 0x1c2510u, 0x1c2518u, 0x1c2520u, 0x1c2530u, 0x1c253cu, 0x1c2544u, 0x1c254cu, 0x1c2550u, 0x1c2558u, 0x1c2568u, 0x1c2570u, 0x1c2578u);
TMB_WAITS(0x1c24e8);

// void fileMakeDirTree(void): builds the cached CD directory tree in printf from the ISO 9660 volume. Own 0x10e0-byte
// frame (registers saved at sp+0x1040..0x10d0); cdReadMode = {20, 1, 0}. cdSectorBuffer (0x810 bytes) and printf
// (0x8001 bytes) are cleared; sector 16 (the volume descriptor) is read (fileCdRead(1, 16, cdSectorBuffer)) and the
// root directory's extent (fourCharsToInt(0x9e)) and sector count ((size at 0xa6 + 0x7ff) >> 11) are queued in a list
// at sp+0 (16 bytes an entry: sector, count; sp+0x1008 the count queued, sp+0x100c the next one, sp+0x1014 = sp+8 the
// counts' column). Each queued directory is read sector by sector into cdSectorBuffer; each record (length byte at
// +0; extent +2, size +0xa, flags +0x19, name length +0x20, name +0x21) makes a 0x20-byte TOC entry at s3 (name at +0
// (the name 0x0 gives "."), +0x10 the extent, +0x14 the flags, +0x18 the size); entries other than "." / ".." are
// added to the current directory entry's list (+0x1c + 4n, count +0x16). Name 0x01 ("..") skips it; name 0x00 in a
// queued directory past the first looks up its parent with fileHierAddrOfSect (a miss prints "fileMakeDirTree(%p);
// Shit, it didn't work. I hit a directory I haven't cached." with printf). A directory record (flags 2) not yet
// queued is queued, and leaves room for its own entries: 0xa0 bytes per sector of it. t0 the sector buffer's address
// (kept at sp+0x1030 across calls, 128-bit), s1 the record's offset, s2 its name-length offset, fp the same, s3 the
// TOC entry, s5 the current directory's entry, s4 the size, s6 the extent, s7 the current directory's child count, s0
// the sector index / added flag, sp+0x1000/0x1004 the directory's start and sector count, sp+0x1018 the sector index,
// sp+0x101c the next queue slot, sp+0x1020 the queue entry being walked.
TMB_ROUTINE(0x1c2c30, "fileMakeDirTree__Fv", calls, none)
{
    uint64_t dirSectorCount3;
    uint32_t rootSizeRounded;
    uint32_t cdSectorBuffer3;
    uint32_t flags;
    uint32_t flags2;
    uint32_t length2;
    uint32_t nameLength;
    uint32_t queueNext;
    uint32_t queuedCount;
    uint32_t clearIndex;
    uint32_t tocClearIndex;
    uint32_t isFirstDirectory;
    uint32_t moreNameChars;
    uint32_t sectorsOfSize;
    uint32_t moreSectors;
    uint32_t moreDirSectors;
    uint32_t isNonNegative;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFourCharsToInt = 0x1c3088, kFileCdRead = 0x1c3100, kFileHierAddrOfSect = 0x1c33d0, kPrintf = 0x21d1c8, kVolumeRead = 0x1c2cf8, kRootExtent = 0x1c2d00, kRootSize = 0x1c2d0c, kSectorRead = 0x1c2df8, kExtentRead = 0x1c2e20, kSizeRead = 0x1c2e30, kParentFound = 0x1c2e90, kMissPrinted = 0x1c2eb0, kClearSector = 0x1c2c98, kClearToc = 0x1c2cc0, kNameChar = 0x1c2f90, kReserveSector = 0x1c2fe0, kRecord = 0x1c2e18, kSector = 0x1c2de0, kDirectory = 0x1c2d68
    };
    const RegVar rootExtentValue{call, v0}; // v0, role 6
    const RegVar rootSizeValue{call, v0}; // v0, role 7
    const RegVar queueIndex{call, v0}; // v0, role 10
    const RegVar extentValue{call, v0}; // v0, role 18
    const RegVar sizeValue{call, v0}; // v0, role 19
    const RegVar sectorBufferPtr{call, v0}; // v0, role 22
    const RegVar dirRecord{call, v0}; // v0, role 30
    const RegVar childWasAdded{call, v0}; // v0, role 31
    const RegVar sectorClearBase{call, v1}; // v1, role 1
    const RegVar tocBufferAt{call, v1}; // v1, role 2
    const RegVar queueColumn{call, v1}; // v1, role 8
    const RegVar queuedTotal{call, v1}; // v1, role 33,41
    const RegVar reservedCount{call, v1}; // v1, role 37
    const RegVar nameCursor{call, a1}; // a1, role 19
    const RegVar nameIndex{call, a2}; // a2, role 17,18
    const RegVar nameCharCount{call, a3}; // a3, role 16
    const RegVar queueSlot{call, s0}; // s0, role 1
    const RegVar dirSector{call, s0}; // s0, role 2,3,8,9
    const RegVar entryAdded{call, s0}; // s0, role 4,5,6,7
    const RegVar nameLenSlot{call, s2}; // s2, role 1
    const RegVar recordBytes{call, s4}; // s4, role 1
    const RegVar entryExtent{call, s6}; // s6, role 1
    const RegVar sectorClearLeft{call, s7}; // s7, role 1,2
    const RegVar tocClearLeft{call, s7}; // s7, role 3,4
    const RegVar childIndex{call, s7}; // s7, role 5,6
    const RegVar currentRecord{call, fp}; // fp, role 1
    const RegVar recordOffset{call, s1}; // s1
    const RegVar tocCursor{call, s3}; // s3
    const RegVar currentDirEntry{call, s5}; // s5
    const RegVar sectorBufferAt{call, t0}; // t0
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
        as<FileMakeDirTreeFrame>(call.sp())->savedS3 = tocCursor.full();
        // cdSectorBuffer;
        as<FileMakeDirTreeFrame>(call.sp())->savedS0 = call.reg64(s0);
        // printf;
        as<FileMakeDirTreeFrame>(call.sp())->savedS7 = call.reg64(s7);
        const uint32_t countColumn3 = call.sp() + 8;
        call.write<uint8_t>(BZ_GP(sym::cdReadMode + 0x1), 1u);
        as<FileMakeDirTreeFrame>(call.sp())->savedRa = call.reg64(ra);
        as<FileMakeDirTreeFrame>(call.sp())->savedFp = call.reg64(fp);
        as<FileMakeDirTreeFrame>(call.sp())->savedS6 = call.reg64(s6);
        as<FileMakeDirTreeFrame>(call.sp())->savedS5 = currentDirEntry.full();
        as<FileMakeDirTreeFrame>(call.sp())->savedS4 = call.reg64(s4);
        as<FileMakeDirTreeFrame>(call.sp())->savedS2 = call.reg64(s2);
        as<FileMakeDirTreeFrame>(call.sp())->savedS1 = recordOffset.full();
        call.write<uint8_t>(BZ_GP(sym::cdReadMode + 0x2), 0);
        as<FileMakeDirTreeFrame>(call.sp())->queueNext = 0;
        as<FileMakeDirTreeFrame>(call.sp())->childAdded = 0;
        as<FileMakeDirTreeFrame>(call.sp())->countColumn = countColumn3;
        sectorClearBase = sym::cdSectorBuffer.address;
        queueSlot = 0;
        tocCursor = sym::cdFileSystemToc.address;
        sectorClearLeft = 0x80f;
    }
    while (true)
    {
clearSector:
        {
            const uint32_t sectorByteAt = sectorClearLeft + sectorClearBase;
            element<&GameData::cdSectorBuffer>(sectorByteAt) = 0;
            clearIndex = sectorClearLeft - 0x1;
            call.leave(v0, sectorByteAt);
            sectorClearLeft = clearIndex;
        }
        if (static_cast<int64_t>(wide(clearIndex)) < 0)
            break;
        if (call.checkpoint(32, kClearSector)) return;
    }
    {
        tocBufferAt = sym::cdFileSystemToc.address;
        tocClearLeft.setFull(0x8000ull);
    }
    // printf;
    while (true)
    {
clearToc:
        {
            const uint32_t tocByteAt = tocClearLeft + tocBufferAt;
            element<&CdFileSystemEntry::name>(tocByteAt) = 0;
            tocClearIndex = tocClearLeft - 0x1;
            call.leave(v0, tocByteAt);
            tocClearLeft = tocClearIndex;
        }
        if (static_cast<int64_t>(wide(tocClearIndex)) < 0)
            break;
        if (call.checkpoint(32, kClearToc)) return;
    }
    {
        // cdSectorBuffer;
        as<FileMakeDirTreeFrame>(call.sp())->queuedCount = 1u;
        call.leave(v0, 1);
        call.leave(v1, 0x4a0000);
        if (call.callGuest(8, kFileCdRead, kVolumeRead, {argIn(a0, 1), argIn(a1, 0x10), argIn(a2, sym::cdSectorBuffer.address)})) return;
    }
volumeRead:
    if (call.callGuest(8, kFourCharsToInt, kRootExtent, {argIn(a0, 0x9e)})) return;
rootExtent:
    as<FileMakeDirTreeFrame>(call.sp())->dirStart = rootExtentValue;
    if (call.callGuest(8, kFourCharsToInt, kRootSize, {argIn(a0, 0xa6)})) return;
rootSize:
    {
        rootSizeRounded = rootSizeValue + 0x7ff;
        isNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(rootSizeRounded));
        const uint32_t rootSizeBiased = rootSizeValue + 0xffe;
        call.leave(v0, rootSizeBiased);
        call.leave(v1, isNonNegative);
        call.leave(a1, rootSizeRounded);
    }
    if (wide(isNonNegative) != 0)
        call.leave64(v0, wide(rootSizeRounded));
    {
        const uint32_t queueStartAt = call.sp() + queueSlot;
        const uint32_t dirStart = as<FileMakeDirTreeFrame>(call.sp())->dirStart;
        const uint32_t dirSectorCount4 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 11);
        call.write<uint64_t>(queueStartAt, wide(dirStart));
        const uint32_t countColumn = as<FileMakeDirTreeFrame>(call.sp())->countColumn;
        as<FileMakeDirTreeFrame>(call.sp())->dirSectorCount = dirSectorCount4;
        const uint32_t queueCountAt = countColumn + queueSlot;
        const uint32_t dirSectorCount = as<FileMakeDirTreeFrame>(call.sp())->dirSectorCount;
        call.write<uint64_t>(queueCountAt, wide(dirSectorCount));
        queueNext = as<FileMakeDirTreeFrame>(call.sp())->queueNext;
        queuedCount = as<FileMakeDirTreeFrame>(call.sp())->queuedCount;
        queueIndex = queueNext;
        call.leave(a0, queueStartAt);
    }
    {
        const bool c = wide(queueNext) == wide(queuedCount);
        queueColumn = as<FileMakeDirTreeFrame>(call.sp())->countColumn;
        if (c)
            goto done;
    }
    {
        const uint32_t queueOffset = queueIndex << 4;
        const uint32_t queueEntry4 = queueOffset + queueColumn;
        as<FileMakeDirTreeFrame>(call.sp())->queueEntry = queueEntry4;
        const uint32_t queueNext2 = as<FileMakeDirTreeFrame>(call.sp())->queueNext;
        call.leave(v1, queueNext2);
    }
directory:
    {
        const uint64_t tocEntry = tocCursor.full();
        const uint32_t queueOffset2 = call.reg(v1) << 4;
        const uint32_t queueEntry = as<FileMakeDirTreeFrame>(call.sp())->queueEntry;
        const uint64_t queuedSectorCount = call.read<uint64_t>(queueEntry);
        const uint32_t queuedStartAt = call.sp() + queueOffset2;
        const uint32_t queueEntry2 = as<FileMakeDirTreeFrame>(call.sp())->queueEntry;
        const uint64_t sectorCountShifted = queuedSectorCount << 32;
        dirSectorCount3 = static_cast<uint64_t>(static_cast<int64_t>(sectorCountShifted) >> 32);
        const uint32_t queueEntry3 = queueEntry2 + 0x10;
        as<FileMakeDirTreeFrame>(call.sp())->queueEntry = queueEntry3;
        const uint64_t queuedStart = call.read<uint64_t>(queuedStartAt);
        const uint32_t queueNext3 = as<FileMakeDirTreeFrame>(call.sp())->queueNext;
        const uint64_t queuedStartShifted = queuedStart << 32;
        const uint64_t dirStart3 = static_cast<uint64_t>(static_cast<int64_t>(queuedStartShifted) >> 32);
        as<FileMakeDirTreeFrame>(call.sp())->dirSectorCount = static_cast<uint32_t>(dirSectorCount3);
        const uint32_t queueNext5 = queueNext3 + 1;
        as<FileMakeDirTreeFrame>(call.sp())->dirStart = static_cast<uint32_t>(dirStart3);
        as<FileMakeDirTreeFrame>(call.sp())->queueNext = queueNext5;
        call.leave64(v0, dirStart3);
        call.leave(v1, queueNext5);
        call.leave64(a0, dirSectorCount3);
        dirSector = 0;
        currentDirEntry.setFull(tocEntry);
        childIndex = 0;
    }
    if (static_cast<int64_t>(dirSectorCount3) <= 0)
        goto nextDirectory;
    {
        const uint32_t queuedCount2 = as<FileMakeDirTreeFrame>(call.sp())->queuedCount;
        const uint32_t queueOffset3 = queuedCount2 << 4;
        // cdSectorBuffer;
        const uint32_t countColumn2 = as<FileMakeDirTreeFrame>(call.sp())->countColumn;
        const uint32_t nextQueueSlot3 = queueOffset3 + countColumn2;
        as<FileMakeDirTreeFrame>(call.sp())->nextQueueSlot = nextQueueSlot3;
        const uint32_t dirStart2 = as<FileMakeDirTreeFrame>(call.sp())->dirStart;
        call.leave(v0, dirStart2);
        sectorBufferAt = sym::cdSectorBuffer.address;
    }
sector:
    {
        // cdSectorBuffer;
        const uint32_t sectorLsn = call.reg(v0) + dirSector;
        call.leave(v1, 0x4a0000);
        call.leave(a0, 1);
        call.leave(a1, sectorLsn);
        call.leave(a2, sym::cdSectorBuffer.address);
    }
    tmb::decomp::lifted::st128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.callGuest(8, kFileCdRead, kSectorRead)) return;
sectorRead:
    {
        const uint32_t firstRecordLength = call.read<uint8_t>((0x4a0000u - 0x1400));
        call.leave(v0, 0x4a0000);
        call.leave(v1, firstRecordLength);
        recordOffset = 0;
    }
    // cdSectorBuffer;
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.reg64(v1) == 0)
        goto emptySector;
    {
        const uint32_t sectorIndex2 = dirSector + 1;
        as<FileMakeDirTreeFrame>(call.sp())->sectorIndex = sectorIndex2;
        const uint32_t extentFieldAt = recordOffset + 2;
        call.leave(a0, extentFieldAt);
        dirSector = sectorIndex2;
    }
record:
    tmb::decomp::lifted::st128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.callGuest(8, kFourCharsToInt, kExtentRead)) return;
extentRead:
    nameLenSlot = recordOffset + 0x20;
    entryExtent.setFull(extentValue.full());
    if (call.callGuest(8, kFourCharsToInt, kSizeRead, {argIn(a0, recordOffset + 0xa)})) return;
sizeRead:
    {
        const uint64_t nameLenOffset = nameLenSlot.full();
        const uint64_t recordSize = sizeValue.full();
        // cdSectorBuffer;
        const uint32_t nameLenAt = nameLenSlot + sym::cdSectorBuffer.address;
        const uint32_t cdSectorBuffer2 = element<&GameData::cdSectorBuffer>(nameLenAt);
        call.leave(v0, 1);
        call.leave(v1, cdSectorBuffer2);
        call.leave(a0, sym::cdSectorBuffer.address);
        recordBytes.setFull(recordSize);
        currentRecord.setFull(nameLenOffset);
    }
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.reg64(v1) != call.reg64(v0))
        goto childEntry;
    {
        const uint32_t nameCharAt = recordOffset + call.reg(a0);
        cdSectorBuffer3 = element<&GameData::cdSectorBuffer>(nameCharAt + 0x21);
        sectorBufferPtr = cdSectorBuffer3;
        call.leave(v1, 1);
        entryAdded = 0;
    }
    if (wide(cdSectorBuffer3) == 1ull)
        goto entryMade;
    if (sectorBufferPtr.full() != 0)
    {
        // type: s5 CdFileSystemEntry
        call.leave(v1, as<CdFileSystemEntry>(currentDirEntry)->childCount);
        goto addChild;
    }
    {
        const uint32_t queueNext4 = as<FileMakeDirTreeFrame>(call.sp())->queueNext;
        isFirstDirectory = static_cast<int64_t>(wide(queueNext4)) < 2;
        call.leave(v1, queueNext4);
    }
    {
        const bool c = wide(isFirstDirectory) != 0;
        call.leave(v0, 0x2e);
        if (c)
            goto dotEntry;
    }
    call.leave(a0, as<FileMakeDirTreeFrame>(call.sp())->dirStart);
    entryAdded = 0;
    tmb::decomp::lifted::st128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (call.callGuest(8, kFileHierAddrOfSect, kParentFound)) return;
parentFound:
    call.move(s5, v0);
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    if (currentDirEntry.full() != 0)
        goto entryMade;
    {
        call.leave(v0, 0x4f0000);
        call.leave(v1, 0x490000);
        if (call.callGuest(8, kPrintf, kMissPrinted, {argIn(a0, 0x4f2168u), argIn(a1, sym::cdFileSystemToc.address)})) return;
    }
missPrinted:
    tmb::decomp::lifted::ld128(call, (call.sp() + 0x1030), &call.ctx->r[t0]);
    goto entryMade;
dotEntry:
    entryAdded = 1;
    as<CdFileSystemToc>(tocCursor)->root[0].name[0] = call.reg(v0);
    as<CdFileSystemToc>(tocCursor)->root[0].name[1] = 0;
    goto entryMade;
childEntry:
    // type: s5 CdFileSystemEntry
    call.leave(v1, as<CdFileSystemEntry>(currentDirEntry)->childCount);
addChild:
    // type: s5 CdFileSystemEntry
    {
        const uint32_t childOffset = childIndex << 2;
        const uint32_t childSlotBase = currentDirEntry + childOffset;
        call.write<uint32_t>(childSlotBase + 0x1c, tocCursor);
        const uint32_t childCount = call.reg(v1) + 1;
        as<CdFileSystemEntry>(currentDirEntry)->childCount = childCount;
        as<FileMakeDirTreeFrame>(call.sp())->childAdded = 1u;
        const uint32_t childIndexNext = childIndex + 1;
        call.leave(v1, childCount);
        entryAdded = 1;
        childIndex = childIndexNext;
    }
entryMade:
    // type: s3 CdFileSystemEntry
    dirRecord = recordOffset + sectorBufferAt;
    // type: v0 IsoDirRecord
    if (entryAdded.full() == 0)
        goto nextRecord;
    {
        const uint64_t sizeShifted = recordBytes.full() << 32;
        const uint64_t size = static_cast<uint64_t>(static_cast<int64_t>(sizeShifted) >> 32);
        flags = as<IsoDirRecord>(dirRecord)->flags;
        const uint64_t extentShifted = entryExtent.full() << 32;
        const uint64_t extent = static_cast<uint64_t>(static_cast<int64_t>(extentShifted) >> 32);
        as<CdFileSystemEntry>(tocCursor)->size = static_cast<uint32_t>(size);
        as<CdFileSystemEntry>(tocCursor)->extent = static_cast<uint32_t>(extent);
        as<CdFileSystemEntry>(tocCursor)->flags = flags;
        call.leave(v1, 2);
        call.leave64(a0, extent);
        call.leave(a1, flags);
    }
    if (wide(flags) == 2ull)
    {
        childWasAdded = as<FileMakeDirTreeFrame>(call.sp())->childAdded;
        queuedTotal = as<FileMakeDirTreeFrame>(call.sp())->queuedCount;
        if (childWasAdded.full() == 0)
            goto copyName;
        {
            const uint32_t queueOffset4 = queuedTotal << 4;
            const uint32_t queueSlotAt = call.sp() + queueOffset4;
            const uint64_t sizeRounded = recordBytes.full() + 0x7ffull;
            call.write<uint64_t>(queueSlotAt, entryExtent.full());
            const uint64_t sectorCount = sizeRounded >> 11;
            const uint32_t queuedCount3 = as<FileMakeDirTreeFrame>(call.sp())->queuedCount;
            const uint32_t queuedCount4 = queuedCount3 + 1;
            as<FileMakeDirTreeFrame>(call.sp())->queuedCount = queuedCount4;
            const uint32_t nextQueueSlot = as<FileMakeDirTreeFrame>(call.sp())->nextQueueSlot;
            call.write<uint64_t>(nextQueueSlot, sectorCount);
            const uint32_t nextQueueSlot2 = as<FileMakeDirTreeFrame>(call.sp())->nextQueueSlot;
            as<FileMakeDirTreeFrame>(call.sp())->childAdded = 0;
            const uint32_t nextQueueSlot4 = nextQueueSlot2 + 0x10;
            as<FileMakeDirTreeFrame>(call.sp())->nextQueueSlot = nextQueueSlot4;
            call.leave(a0, queueSlotAt);
        }
    }
copyName:
    {
        const uint32_t isoDirRecord3 = currentRecord + sectorBufferAt;
        // type: isoDirRecord3 IsoDirRecord 0x20
        nameLength = as<IsoDirRecord>(isoDirRecord3 - 0x20)->nameLength;
        call.leave(v0, nameLength);
        call.leave(v1, isoDirRecord3);
        nameIndex = 0;
    }
    if (wide(nameLength) != 0)
    {
        {
            // cdSectorBuffer;
            const uint32_t nameLenAt2 = nameLenSlot + sym::cdSectorBuffer.address;
            const uint32_t cdSectorBuffer4 = element<&GameData::cdSectorBuffer>(nameLenAt2);
            // cdSectorBuffer+0x21;
            const uint32_t nameSrc = recordOffset + (sym::cdSectorBuffer.address + 0x21);
            nameCursor = nameSrc;
            nameCharCount = cdSectorBuffer4;
        }
        while (true)
        {
    nameChar:
            {
                const uint32_t nameDstAt = tocCursor + nameIndex;
                const uint32_t name = call.read<uint8_t>(nameCursor);
                const uint32_t nameIndexNext = nameIndex + 1;
                const uint32_t nameSrcNext = nameCursor + 1;
                element<&CdFileSystemEntry::name>(nameDstAt) = name;
                moreNameChars = static_cast<int64_t>(wide(nameIndexNext)) < static_cast<int64_t>(nameCharCount.full());
                call.leave(v0, moreNameChars);
                call.leave(v1, name);
                call.leave(a0, nameDstAt);
                call.leave(a1, nameSrcNext);
                nameIndex = nameIndexNext;
            }
            if (wide(moreNameChars) == 0)
                break;
            if (call.checkpoint(32, kNameChar)) return;
        }
    }
    // type: s3 CdFileSystemEntry
    {
        const uint32_t nameEndAt = tocCursor + nameIndex;
        element<&CdFileSystemEntry::name>(nameEndAt) = 0;
        flags2 = as<CdFileSystemEntry>(tocCursor)->flags;
        call.leave(v0, 2);
        call.leave(v1, flags2);
    }
    if (wide(flags2) != 2ull)
    {
        tocCursor = tocCursor + 0x20;
    }
    else
    {
        {
            const uint32_t entrySize = call.read<uint32_t>(tocCursor + 0x18);
            const uint32_t sizeMinus1 = entrySize - 0x1;
            const uint32_t lastSectorIndex = sizeMinus1 >> 11;
            sectorsOfSize = lastSectorIndex + 1;
            call.leave(v0, sectorsOfSize);
            reservedCount = 0;
            call.leave(a0, entrySize);
        }
        if (wide(sectorsOfSize) != 0)
        {
            while (true)
            {
        reserveSector:
                {
                    const uint32_t sizeMinus1b = call.reg(a0) - 0x1;
                    const uint32_t reservedNext = reservedCount + 1;
                    const uint32_t lastSectorIndex2 = sizeMinus1b >> 11;
                    const uint32_t tocEntryNext = tocCursor + 0xa0;
                    const uint32_t sectorsOfSize2 = lastSectorIndex2 + 1;
                    moreSectors = wide(reservedNext) < wide(sectorsOfSize2);
                    call.leave(v0, moreSectors);
                    call.leave(v1, reservedNext);
                    tocCursor = tocEntryNext;
                }
                if (wide(moreSectors) == 0)
                    break;
                if (call.checkpoint(32, kReserveSector)) return;
            }
        }
        tocCursor = tocCursor + 0x20;
    }
nextRecord:
    {
        const uint32_t isoDirRecord = recordOffset + sectorBufferAt;
        // type: isoDirRecord IsoDirRecord
        const uint32_t length = as<IsoDirRecord>(isoDirRecord)->length;
        const uint32_t nextRecordOffset = recordOffset + length;
        const uint32_t isoDirRecord2 = nextRecordOffset + sectorBufferAt;
        // type: isoDirRecord2 IsoDirRecord
        length2 = as<IsoDirRecord>(isoDirRecord2)->length;
        const uint32_t extentFieldAt2 = nextRecordOffset + 2;
        call.leave(v0, isoDirRecord2);
        call.leave(v1, length2);
        call.leave(a0, extentFieldAt2);
        recordOffset = nextRecordOffset;
    }
    if (wide(length2) != 0)
    {
        if (call.checkpoint(32, kRecord)) return;
        goto record;
    }
    dirSector = as<FileMakeDirTreeFrame>(call.sp())->sectorIndex;
    goto nextSector;
emptySector:
    {
        const uint32_t sectorIndex3 = dirSector + 1;
        as<FileMakeDirTreeFrame>(call.sp())->sectorIndex = sectorIndex3;
        const uint32_t sectorIndex = as<FileMakeDirTreeFrame>(call.sp())->sectorIndex;
        dirSector = sectorIndex;
    }
nextSector:
    {
        const uint32_t dirSectorCount2 = as<FileMakeDirTreeFrame>(call.sp())->dirSectorCount;
        moreDirSectors = static_cast<int64_t>(dirSector.full()) < static_cast<int64_t>(wide(dirSectorCount2));
        call.leave(v1, dirSectorCount2);
    }
    {
        const bool c = wide(moreDirSectors) != 0;
        call.leave(v0, as<FileMakeDirTreeFrame>(call.sp())->dirStart);
        if (c)
        {
            if (call.checkpoint(32, kSector)) return;
            goto sector;
        }
    }
nextDirectory:
    call.leave(v0, as<FileMakeDirTreeFrame>(call.sp())->queueNext);
    queuedTotal = as<FileMakeDirTreeFrame>(call.sp())->queuedCount;
    {
        const bool c = call.reg64(v0) != queuedTotal.full();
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
    currentDirEntry.setFull(as<FileMakeDirTreeFrame>(call.sp())->savedS5);
    call.leave64(s4, as<FileMakeDirTreeFrame>(call.sp())->savedS4);
    tocCursor.setFull(as<FileMakeDirTreeFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FileMakeDirTreeFrame>(call.sp())->savedS2);
    recordOffset.setFull(as<FileMakeDirTreeFrame>(call.sp())->savedS1);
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
    uint64_t nextChar;
    uint64_t firstChar;
    uint32_t childCount;
    uint32_t moreNameBytes2;
    uint32_t moreRestChildren;
    uint64_t isNotBackslash;
    uint64_t isDirectory;
    uint32_t moreNameBytes;
    uint32_t moreChildren;
    uint32_t afterComponent;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFileStringCompare = 0x1c3570, kPrintf = 0x21d1c8, kComponentCompared = 0x1c3224, kRestCompared = 0x1c32f8, kMissPrinted = 0x1c339c, kComponentChar = 0x1c31b8, kClearName = 0x1c3260, kCopyName = 0x1c3288, kChild = 0x1c3210, kClearName2 = 0x1c3320, kCopyName2 = 0x1c3348, kRestChild = 0x1c32e8
    };
    const RegVar clearCursor{call, a2}; // a2, role 2,6
    const RegVar componentMatch{call, v0}; // v0, role 5
    const RegVar restMatch{call, v0}; // v0, role 12
    const RegVar fileOut{call, a0}; // a0, role 0
    const RegVar pathChar{call, a0}; // a0, role 1,2
    const RegVar pathIn{call, a1}; // a1, role 0
    const RegVar matchChar{call, a1}; // a1, role 1
    const RegVar copyChar{call, a1}; // a1, role 2,3
    const RegVar clearLeft{call, a1}; // a1, role 8,14
    const RegVar componentCursor{call, s4}; // s4, role 1,2
    const RegVar childSlotOffset{call, s4}; // s4, role 4,5
    const RegVar pathName{call, s7}; // s7, role 1
    const RegVar childSlotPtr{call, s0}; // s0
    const RegVar childNumber{call, s1}; // s1
    const RegVar childListAt{call, s2}; // s2
    const RegVar childByteOffset{call, s5}; // s5
    const RegVar dirEntry{call, s6}; // s6
    uint32_t childOffset = childByteOffset; // what s5 holds (a resume re-enters here)
    uint32_t pathArgSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t childSlot = childSlotPtr; // what s0 holds (a resume re-enters here)
    uint32_t childIndex = childNumber; // what s1 holds (a resume re-enters here)
    uint32_t childList = childListAt; // what s2 holds (a resume re-enters here)
    uint32_t directoryEntry = dirEntry; // what s6 holds (a resume re-enters here)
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
            const uint32_t restDefaultAt = call.sp() + offsetof(FileCdSearchFileFrame, restDefault);
            const uint64_t path = pathIn.full();
            // cdFileSystemToc;
            const uint64_t componentBuffer = call.reg64(sp);
            const uint64_t file = fileOut.full();
            const uint64_t firstCharRead = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(static_cast<uint32_t>(path))));
            as<FileCdSearchFileFrame>(call.sp())->enteredDirectory = 0;
            firstChar = firstCharRead;
            const uint64_t fileArg = file;
            sceCdlFILE = static_cast<uint32_t>(fileArg);
            const uint64_t componentStart = componentBuffer;
            const uint64_t pathArg = path;
            call.leave(v0, 0x5c);
            matchChar.setFull(firstChar);
            call.leave64(s3, fileArg);
            componentCursor.setFull(componentStart);
            address = sym::cdFileSystemToc.address;
            dirEntry = address;
            directoryEntry = dirEntry;
            pathName.setFull(pathArg);
            pathArgSaved = pathName;
            call.leave(fp, restDefaultAt);
        }
    }
    if (firstChar != 0x5cull)
        goto missPrinted;
    pathChar.setFull(static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(pathArgSaved + 1))));
    call.leave(v1, pathArgSaved + 1);
    call.leave(v0, call.read<uint8_t>((pathArgSaved + 1)));
    if (pathChar.full() == matchChar.full())
        goto emptyComponent;
    copyChar.setFull(call.reg64(v0));
    if (pathChar.full() == 0)
        goto emptyComponent;
    call.write<uint8_t>(componentCursor, copyChar);
componentChar:
    {
        const uint32_t charAt = call.reg(v1) + 1;
        const uint32_t componentWrite = componentCursor + 1;
        nextChar = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(charAt)));
        call.leave(v0, 0x5c);
        call.leave(v1, charAt);
        pathChar.setFull(nextChar);
        copyChar.setFull(nextChar);
        componentCursor = componentWrite;
    }
    if (nextChar == 0x5cull)
        goto endComponent;
    if (pathChar.full() != 0)
    {
        call.write<uint8_t>(componentCursor, copyChar);
        if (call.checkpoint(32, kComponentChar)) return;
        goto componentChar;
    }
    call.write<uint8_t>(componentCursor, 0);
    goto componentDone;
emptyComponent:
    call.move(a1, v0);
endComponent:
    call.write<uint8_t>(componentCursor, 0);
componentDone:
    {
        const uint32_t lastCharShifted = call.reg(a1) << 24;
        const uint32_t lastChar = static_cast<uint32_t>(static_cast<int32_t>(lastCharShifted) >> 24);
        afterComponent = call.reg(v1) + 1;
        isNotBackslash = wide(lastChar) ^ 0x5cull;
        childCount = as<CdFileSystemEntry>(directoryEntry)->childCount;
        call.leave64(v0, isNotBackslash);
        call.leave(v1, afterComponent);
        call.leave(a0, childCount);
    }
    if (isNotBackslash == 0)
        call.leave64(fp, wide(afterComponent));
    call.move(s4, sp);
    childNumber = 0;
    childIndex = childNumber;
    if (wide(childCount) == 0)
        goto tryRest;
    childByteOffset = 0;
    childOffset = childByteOffset;
child:
    {
        const uint32_t directoryEntryPlus28 = directoryEntry + 0x1c;
        const uint64_t second2 = call.reg64(s4);
        const uint32_t childSlotAt = directoryEntryPlus28 + childOffset;
        const uint32_t first = call.read<uint32_t>(childSlotAt);
        call.leave(a0, first);
        call.leave64(a1, second2);
        childSlotPtr = childSlotAt;
        childSlot = childSlotPtr;
        childListAt = directoryEntryPlus28;
        childList = childListAt;
    }
    if (call.callGuest(8, kFileStringCompare, kComponentCompared)) return;
componentCompared:
    if (componentMatch.full() == 0)
    {
        // type: s6 CdFileSystemEntry
        call.leave(a0, as<CdFileSystemEntry>(directoryEntry)->childCount);
    }
    else
    {
        {
            const uint32_t flags = as<CdFileSystemEntry>(directoryEntry)->flags;
            isDirectory = wide(flags) & 0x2ull;
            call.leave64(v0, isDirectory);
        }
        if (isDirectory != 0)
        {
            dirEntry = call.read<uint32_t>(childSlot);
            directoryEntry = dirEntry;
        }
        else
        {
            {
                const uint32_t cdFileSystemEntry = call.read<uint32_t>(childSlot);
                // type: cdFileSystemEntry CdFileSystemEntry
                const uint32_t sceCdlFILEPlus31 = sceCdlFILE + 0x1f;
                const uint32_t fileNameAt = sceCdlFILE + 8;
                const uint32_t extent = as<CdFileSystemEntry>(cdFileSystemEntry)->extent;
                as<SceCdlFile>(sceCdlFILE)->lsn = extent;
                const uint32_t size = as<CdFileSystemEntry>(cdFileSystemEntry)->size;
                as<SceCdlFile>(sceCdlFILE)->size = size;
                call.leave(v0, cdFileSystemEntry);
                call.leave(v1, extent);
                call.leave(a0, size);
                call.leave(a1, 7);
                clearCursor = sceCdlFILEPlus31;
                call.leave(a3, fileNameAt);
            }
            while (true)
            {
        clearName:
                element<&SceCdlFile::date>(clearCursor) = 0;
                clearLeft = call.reg(a1) - 0x1;
                call.leave(a2, clearCursor - 0x1);
                if (static_cast<int64_t>(clearLeft.full()) < 0)
                    break;
                if (call.checkpoint(32, kClearName)) return;
            }
            call.leave(t0, childList + childOffset);
            call.move(a2, a3);
            call.leave(a1, 0);
            while (true)
            {
        copyName:
                {
                    const uint32_t childEntry = call.read<uint32_t>(call.reg(t0));
                    const uint32_t nameDstAt = call.reg(a2) + call.reg(a1);
                    const uint32_t nameSrcAt = childEntry + call.reg(a1);
                    const uint32_t name = call.read<uint8_t>(nameSrcAt);
                    const uint32_t nameIndexNext = call.reg(a1) + 1;
                    moreNameBytes = static_cast<int64_t>(wide(nameIndexNext)) < 16;
                    element<&SceCdlFile::name>(nameDstAt) = name;
                    call.leave(v0, moreNameBytes);
                    call.leave(v1, name);
                    call.leave(a0, nameDstAt);
                    call.leave(a1, nameIndexNext);
                }
                if (wide(moreNameBytes) == 0)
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
        const uint32_t childIndexNext = childIndex + 1;
        moreChildren = static_cast<int64_t>(wide(childIndexNext)) < static_cast<int64_t>(call.reg64(a0));
        const uint32_t childOffsetNext = childOffset + 4;
        call.leave(v0, moreChildren);
        childNumber = childIndexNext;
        childIndex = childNumber;
        childByteOffset = childOffsetNext;
        childOffset = childByteOffset;
    }
    if (wide(moreChildren) != 0)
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
    childNumber = 0;
    childIndex = childNumber;
    if (call.reg64(a0) == 0)
        goto notFound;
    childListAt = directoryEntry + 0x1c;
    childList = childListAt;
    childSlotOffset = childIndex << 2;
restChild:
    {
        const uint64_t second = call.reg64(fp);
        const uint32_t restSlotAt = childList + childSlotOffset;
        const uint32_t first2 = call.read<uint32_t>(restSlotAt);
        call.leave(a0, first2);
        call.leave64(a1, second);
        childSlotPtr = restSlotAt;
        childSlot = childSlotPtr;
    }
    if (call.callGuest(8, kFileStringCompare, kRestCompared)) return;
restCompared:
    clearCursor = sceCdlFILE + 0x1f;
    if (restMatch.full() != 0)
    {
        {
            const uint32_t cdFileSystemEntry2 = call.read<uint32_t>(childSlot);
            // type: cdFileSystemEntry2 CdFileSystemEntry
            const uint32_t fileNameAt2 = sceCdlFILE + 8;
            const uint32_t extent2 = as<CdFileSystemEntry>(cdFileSystemEntry2)->extent;
            as<SceCdlFile>(sceCdlFILE)->lsn = extent2;
            const uint32_t size2 = as<CdFileSystemEntry>(cdFileSystemEntry2)->size;
            as<SceCdlFile>(sceCdlFILE)->size = size2;
            call.leave(v0, cdFileSystemEntry2);
            call.leave(v1, extent2);
            call.leave(a0, size2);
            call.leave(a1, 7);
            call.leave(a3, fileNameAt2);
        }
        while (true)
        {
    clearName2:
            element<&SceCdlFile::date>(clearCursor) = 0;
            clearLeft = call.reg(a1) - 0x1;
            call.leave(a2, clearCursor - 0x1);
            if (static_cast<int64_t>(clearLeft.full()) < 0)
                break;
            if (call.checkpoint(32, kClearName2)) return;
        }
        call.leave(t0, childList + childSlotOffset);
        call.move(a2, a3);
        call.leave(a1, 0);
        while (true)
        {
    copyName2:
            {
                const uint32_t childEntry2 = call.read<uint32_t>(call.reg(t0));
                const uint32_t nameDstAt2 = call.reg(a2) + call.reg(a1);
                const uint32_t nameSrcAt2 = childEntry2 + call.reg(a1);
                const uint32_t name2 = call.read<uint8_t>(nameSrcAt2);
                const uint32_t nameIndexNext2 = call.reg(a1) + 1;
                moreNameBytes2 = static_cast<int64_t>(wide(nameIndexNext2)) < 16;
                element<&SceCdlFile::name>(nameDstAt2) = name2;
                call.leave(v0, moreNameBytes2);
                call.leave(v1, name2);
                call.leave(a0, nameDstAt2);
                call.leave(a1, nameIndexNext2);
            }
            if (wide(moreNameBytes2) == 0)
                break;
            if (call.checkpoint(32, kCopyName2)) return;
        }
        call.leave(v0, 1);
        goto done;
    }
    // type: s6 CdFileSystemEntry
    {
        const uint32_t childCount3 = as<CdFileSystemEntry>(directoryEntry)->childCount;
        const uint32_t restIndexNext = childIndex + 1;
        moreRestChildren = static_cast<int64_t>(wide(restIndexNext)) < static_cast<int64_t>(wide(childCount3));
        const uint32_t restOffsetNext = restIndexNext << 2;
        call.leave(v0, moreRestChildren);
        childNumber = restIndexNext;
        childIndex = childNumber;
        childSlotOffset = restOffsetNext;
    }
    if (wide(moreRestChildren) != 0)
    {
        if (call.checkpoint(32, kRestChild)) return;
        goto restChild;
    }
    call.leave(v0, 0x490000);
notFound:
    {
        const uint64_t pathArg2 = pathName.full();
        const uint32_t tocAddr = call.reg(v0) + 0x6c00;
        if (call.callGuest(8, kPrintf, kMissPrinted, {argIn(a0, 0x4f21c0u), argIn64(a1, pathArg2), argIn(a2, tocAddr)})) return;
    }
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
    uint32_t nameStartAt;
    uint64_t nameStartChar;
    uint64_t nextChar;
    uint64_t pathChar;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, sp = 29
    };
    enum : uint32_t
    {
        kClear = 0x1c35d0, kSkipDirectory = 0x1c3600, kCopy = 0x1c3650
    };
    const RegVar clearCursor{call, v0}; // v0, role 1
    const RegVar secondChar{call, v1}; // v1, role 1
    const RegVar charsLeft{call, a3}; // a3, role 2
    const RegVar pathText{call, a0}; // a0
    const RegVar outLength{call, t0}; // t0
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
        clearCursor = (sym::shortFileName_126.address + 0x8);
        call.leave(a3, 8);
        call.leave(t4, 0x500000);
    }
    while (true)
    {
clear:
        element<&GameBss::shortFileName_126>(clearCursor) = 0;
        charsLeft = call.reg(a3) - 0x1;
        call.leave(v0, clearCursor - 0x1);
        if (static_cast<int64_t>(charsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClear)) return;
    }
    secondChar.setFull(static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(pathText + 1))));
    call.leave(v0, 0x5c);
    call.leave(a3, 1);
    if (secondChar.full() != 0x5cull)
    {
        call.leave(a1, 0x5c);
        while (true)
        {
    skipDirectory:
            {
                const uint32_t pathIndex = call.reg(a3) + 1;
                const uint32_t pathCharAt = pathText + pathIndex;
                pathChar = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(pathCharAt)));
                call.leave(v0, pathCharAt);
                call.leave64(v1, pathChar);
                call.leave(a3, pathIndex);
            }
            if (pathChar == call.reg64(a1))
                break;
            if (call.checkpoint(32, kSkipDirectory)) return;
        }
    }
    {
        const uint32_t nameIndex = call.reg(a3) + 1;
        nameStartAt = pathText + nameIndex;
        nameStartChar = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(nameStartAt)));
        call.leave64(v0, nameStartChar);
        call.leave(v1, 0x2e);
        call.leave(a1, nameStartAt);
        call.leave(a2, nameStartAt);
        call.leave(a3, nameIndex);
        outLength = 0;
    }
    if (nameStartChar != 0x2eull)
    {
        {
            // shortFileName_126;
            const uint64_t firstNameChar = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(nameStartAt)));
            call.leave64(v0, firstNameChar);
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
                const uint32_t afterSlashIndex = call.reg(a3) + 1;
                const uint32_t afterSlashAt = pathText + afterSlashIndex;
                const uint32_t afterSlashChar = call.read<uint8_t>(afterSlashAt);
                call.leave(v1, afterSlashChar);
                call.leave(a3, afterSlashIndex);
                outLength = 0;
            }
            {
                const uint32_t outCharAt = outLength + call.reg(t2);
                const uint32_t nextIndex = call.reg(a3) + 1;
                const uint32_t outLengthNext = outLength + 1;
                element<&GameBss::shortFileName_126>(outCharAt) = call.reg(v1);
                const uint32_t nextCharAt = pathText + nextIndex;
                nextChar = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(nextCharAt)));
                call.leave64(v0, nextChar);
                call.leave(a1, nextCharAt);
                call.leave(a2, nextCharAt);
                call.leave(a3, nextIndex);
                outLength = outLengthNext;
            }
            if (nextChar == call.reg64(t1))
                break;
            if (call.checkpoint(32, kCopy)) return;
        }
    }
    {
        const uint32_t shortNameBase = call.reg(t4) + 0x43e8;
        const uint32_t outEndAt = outLength + shortNameBase;
        element<&GameBss::shortFileName_126>(outEndAt) = 0;
        call.leave(v0, shortNameBase);
        call.leave(v1, outEndAt);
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
    uint64_t endMisalign;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kDone = 0x1c2934
    };
    const RegVar offsetArg{call, a0}; // a0, role 0
    const RegVar sizeArg{call, a1}; // a1, role 0
    const RegVar statusBase{call, a2}; // a2, role 1
    const RegVar statusEntries{call, a3}; // a3, role 1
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
        const uint32_t countShifted = fileStatus2 << 24;
        const uint32_t countPlus1 = fileStatus2 + 1;
        const uint32_t entryOffset = static_cast<uint32_t>(static_cast<int32_t>(countShifted) >> 22);
        element<&GameData::fileStatus>(sym::fileStatus.address + 0x74).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(countPlus1));
        const uint32_t fileStatus7 = entryOffset + (sym::fileStatus.address + 0x3c);
        as<FileStatus>(fileStatus7)->offset = offsetArg;
        const uint64_t fileStatus3 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x74).lowByte)));
        const uint32_t fileStatus3Minus1 = static_cast<uint32_t>(fileStatus3) - 0x1;
        const uint32_t prevEntryOffset = fileStatus3Minus1 << 2;
        const uint32_t newEntryOffset = static_cast<uint32_t>(fileStatus3) << 2;
        const uint32_t fileStatus8 = prevEntryOffset + (sym::fileStatus.address + 0x3c);
        const uint32_t fileStatus = newEntryOffset + (sym::fileStatus.address + 0x3c);
        const uint32_t offset = as<FileStatus>(fileStatus8)->offset;
        const uint32_t offset4 = offset + sizeArg;
        as<FileStatus>(fileStatus)->offset = offset4;
        const uint64_t fileStatus4 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x74).lowByte)));
        const uint32_t lastEntryOffset = static_cast<uint32_t>(fileStatus4) << 2;
        fileStatus9 = lastEntryOffset + (sym::fileStatus.address + 0x3c);
        offset2 = as<FileStatus>(fileStatus9)->offset;
        endMisalign = wide(offset2) & 0x7full;
        call.leave(v0, 0x80);
        call.leave(v1, fileStatus9);
        call.leave64(a0, endMisalign);
        call.leave(a1, offset2);
        statusBase = sym::fileStatus.address;
        statusEntries = (sym::fileStatus.address + 0x3c);
    }
    if (endMisalign != 0)
    {
        const uint32_t padBytes = 0x80u - static_cast<uint32_t>(endMisalign);
        const uint32_t padShifted = padBytes << 24;
        const uint32_t padSigned = static_cast<uint32_t>(static_cast<int32_t>(padShifted) >> 24);
        const uint32_t offset5 = offset2 + padSigned;
        as<FileStatus>(fileStatus9)->offset = offset5;
        const uint64_t fileStatus5 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(statusBase + 0x74).lowByte)));
        const uint32_t lastEntryOffset2 = static_cast<uint32_t>(fileStatus5) << 2;
        const uint32_t fileStatus6 = lastEntryOffset2 + statusEntries;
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
    uint64_t endMisalign;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kDone = 0x1c2b58
    };
    const RegVar offsetArg{call, a0}; // a0, role 0
    const RegVar sizeArg{call, a1}; // a1, role 0
    const RegVar statusBase{call, a2}; // a2, role 1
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
        offset2 = offsetArg + sizeArg;
        endMisalign = wide(offset2) & 0x7full;
        as<FileStatus>(sym::fileStatus.address + 0x3c)->offset = offsetArg;
        element<&GameData::fileStatus>(sym::fileStatus.address + 0x74).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        as<FileStatus>(sym::fileStatus.address + 0x40)->offset = offset2;
        call.leave(v0, 1);
        call.leave(v1, offset2);
        call.leave64(a1, endMisalign);
        statusBase = sym::fileStatus.address;
    }
    if (endMisalign != 0)
    {
        const uint32_t padBytes = 0x80u - static_cast<uint32_t>(endMisalign);
        const uint32_t padShifted = padBytes << 24;
        const uint32_t padSigned = static_cast<uint32_t>(static_cast<int32_t>(padShifted) >> 24);
        const uint32_t roundedEnd = offset2 + padSigned;
        const uint32_t offset = roundedEnd + 0x80;
        as<FileStatus>(statusBase + 0x40)->offset = offset;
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
    uint64_t endMisalign;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kDone = 0x1c29d0
    };
    const RegVar offsetArg{call, a0}; // a0, role 0
    const RegVar sizeArg{call, a1}; // a1, role 0
    const RegVar statusBase{call, a2}; // a2, role 1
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
        const uint32_t countShifted = fileStatus2 << 24;
        const uint32_t countPlus1 = fileStatus2 + 1;
        const uint32_t entryOffset = static_cast<uint32_t>(static_cast<int32_t>(countShifted) >> 22);
        element<&GameData::fileStatus>(sym::fileStatus.address + 0x38).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(countPlus1));
        const uint32_t fileStatus7 = entryOffset + sym::fileStatus.address;
        as<FileStatus>(fileStatus7)->offset = offsetArg;
        const uint64_t fileStatus3 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x38).lowByte)));
        const uint32_t fileStatus3Minus1 = static_cast<uint32_t>(fileStatus3) - 0x1;
        const uint32_t prevEntryOffset = fileStatus3Minus1 << 2;
        const uint32_t newEntryOffset = static_cast<uint32_t>(fileStatus3) << 2;
        const uint32_t fileStatus8 = prevEntryOffset + sym::fileStatus.address;
        const uint32_t fileStatus = newEntryOffset + sym::fileStatus.address;
        const uint32_t offset = as<FileStatus>(fileStatus8)->offset;
        const uint32_t offset4 = offset + sizeArg;
        as<FileStatus>(fileStatus)->offset = offset4;
        const uint64_t fileStatus4 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0x38).lowByte)));
        const uint32_t lastEntryOffset = static_cast<uint32_t>(fileStatus4) << 2;
        fileStatus9 = lastEntryOffset + sym::fileStatus.address;
        offset2 = as<FileStatus>(fileStatus9)->offset;
        endMisalign = wide(offset2) & 0x7full;
        call.leave(v0, 0x80);
        call.leave(v1, fileStatus9);
        call.leave64(a0, endMisalign);
        call.leave(a1, offset2);
        statusBase = sym::fileStatus.address;
    }
    if (endMisalign != 0)
    {
        const uint32_t padBytes = 0x80u - static_cast<uint32_t>(endMisalign);
        const uint32_t padShifted = padBytes << 24;
        const uint32_t padSigned = static_cast<uint32_t>(static_cast<int32_t>(padShifted) >> 24);
        const uint32_t offset5 = offset2 + padSigned;
        as<FileStatus>(fileStatus9)->offset = offset5;
        const uint64_t fileStatus5 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(statusBase + 0x38).lowByte)));
        const uint32_t lastEntryOffset2 = static_cast<uint32_t>(fileStatus5) << 2;
        const uint32_t fileStatus6 = lastEntryOffset2 + statusBase;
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
    uint64_t endMisalign;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kDone = 0x1c2ba0
    };
    const RegVar offsetArg{call, a0}; // a0, role 0
    const RegVar sizeArg{call, a1}; // a1, role 0
    const RegVar statusBase{call, a3}; // a3, role 1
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
        offset = offsetArg + sizeArg;
        call.write<uint32_t>(0x4a0000u - 0xbf0, offsetArg); // fileStatus
        endMisalign = wide(offset) & 0x7full;
        element<&GameData::fileStatus>(sym::fileStatus.address + 0x38).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        as<FileStatus>(sym::fileStatus.address + 0x4)->offset = offset;
        call.leave(v0, 1);
        call.leave(v1, 0x4a0000);
        call.leave(a1, offset);
        call.leave64(a2, endMisalign);
        statusBase = sym::fileStatus.address;
    }
    if (endMisalign != 0)
    {
        const uint32_t padBytes = 0x80u - static_cast<uint32_t>(endMisalign);
        const uint32_t padShifted = padBytes << 24;
        const uint32_t padSigned = static_cast<uint32_t>(static_cast<int32_t>(padShifted) >> 24);
        const uint32_t roundedEnd = offset + padSigned;
        const uint32_t offset2 = roundedEnd + 0x70;
        as<FileStatus>(statusBase + 0x4)->offset = offset2;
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
    uint64_t endMisalign;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kDone = 0x1c2a6c
    };
    const RegVar offsetArg{call, a0}; // a0, role 0
    const RegVar sizeArg{call, a1}; // a1, role 0
    const RegVar statusBase{call, a2}; // a2, role 1
    const RegVar statusEntries{call, a3}; // a3, role 1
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
        const uint32_t countShifted = fileStatus2 << 24;
        const uint32_t countPlus1 = fileStatus2 + 1;
        const uint32_t entryOffset = static_cast<uint32_t>(static_cast<int32_t>(countShifted) >> 22);
        element<&GameData::fileStatus>(sym::fileStatus.address + 0xb0).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(countPlus1));
        const uint32_t fileStatus7 = entryOffset + (sym::fileStatus.address + 0x78);
        as<FileStatus>(fileStatus7)->offset = offsetArg;
        const uint64_t fileStatus3 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0xb0).lowByte)));
        const uint32_t fileStatus3Minus1 = static_cast<uint32_t>(fileStatus3) - 0x1;
        const uint32_t prevEntryOffset = fileStatus3Minus1 << 2;
        const uint32_t newEntryOffset = static_cast<uint32_t>(fileStatus3) << 2;
        const uint32_t fileStatus8 = prevEntryOffset + (sym::fileStatus.address + 0x78);
        const uint32_t fileStatus = newEntryOffset + (sym::fileStatus.address + 0x78);
        const uint32_t offset = as<FileStatus>(fileStatus8)->offset;
        const uint32_t offset4 = offset + sizeArg;
        as<FileStatus>(fileStatus)->offset = offset4;
        const uint64_t fileStatus4 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(sym::fileStatus.address + 0xb0).lowByte)));
        const uint32_t lastEntryOffset = static_cast<uint32_t>(fileStatus4) << 2;
        fileStatus9 = lastEntryOffset + (sym::fileStatus.address + 0x78);
        offset2 = as<FileStatus>(fileStatus9)->offset;
        endMisalign = wide(offset2) & 0x7full;
        call.leave(v0, 0x80);
        call.leave(v1, fileStatus9);
        call.leave64(a0, endMisalign);
        call.leave(a1, offset2);
        statusBase = sym::fileStatus.address;
        statusEntries = (sym::fileStatus.address + 0x78);
    }
    if (endMisalign != 0)
    {
        const uint32_t padBytes = 0x80u - static_cast<uint32_t>(endMisalign);
        const uint32_t padShifted = padBytes << 24;
        const uint32_t padSigned = static_cast<uint32_t>(static_cast<int32_t>(padShifted) >> 24);
        const uint32_t offset5 = offset2 + padSigned;
        as<FileStatus>(fileStatus9)->offset = offset5;
        const uint64_t fileStatus5 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&GameData::fileStatus>(statusBase + 0xb0).lowByte)));
        const uint32_t lastEntryOffset2 = static_cast<uint32_t>(fileStatus5) << 2;
        const uint32_t fileStatus6 = lastEntryOffset2 + statusEntries;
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
    uint64_t endMisalign;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kDone = 0x1c2be8
    };
    const RegVar offsetArg{call, a0}; // a0, role 0
    const RegVar sizeArg{call, a1}; // a1, role 0
    const RegVar statusBase{call, a2}; // a2, role 1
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
        offset2 = offsetArg + sizeArg;
        endMisalign = wide(offset2) & 0x7full;
        as<FileStatus>(sym::fileStatus.address + 0x78)->offset = offsetArg;
        element<&GameData::fileStatus>(sym::fileStatus.address + 0xb0).lowByte = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        as<FileStatus>(sym::fileStatus.address + 0x7c)->offset = offset2;
        call.leave(v0, 1);
        call.leave(v1, offset2);
        call.leave64(a1, endMisalign);
        statusBase = sym::fileStatus.address;
    }
    if (endMisalign != 0)
    {
        const uint32_t padBytes = 0x80u - static_cast<uint32_t>(endMisalign);
        const uint32_t padShifted = padBytes << 24;
        const uint32_t padSigned = static_cast<uint32_t>(static_cast<int32_t>(padShifted) >> 24);
        const uint32_t roundedEnd = offset2 + padSigned;
        const uint32_t offset = roundedEnd + 0x70;
        as<FileStatus>(statusBase + 0x7c)->offset = offset;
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
    const RegVar searchResult{call, v0}; // v0, role 1
    const RegVar readResult{call, v0}; // v0, role 5
    const RegVar cdError{call, v0}; // v0, role 7
    const RegVar nameArg{call, a0}; // a0, role 0
    const RegVar fileName{call, s0}; // s0, role 1
    const RegVar readDone{call, s0}; // s0, role 2,3,4
    const RegVar retryInterval{call, s2}; // s2, role 1
    const RegVar textPage{call, s4}; // s4, role 1
    const RegVar errorTextPage{call, s6}; // s6, role 1
    const RegVar failedIssues{call, s1}; // s1
    uint32_t stringPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t errorStringPage = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t index = failedIssues; // what s1 holds (a resume re-enters here)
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
    fileName.setFull(nameArg.full());
    failedIssues = 0;
    index = failedIssues;
    call.move(a0, sp);
    call.move(a1, s0);
    as<FileReadfFrame>(call.sp())->cdFileLsn = 0;
    as<FileReadfFrame>(call.sp())->cdFileSize = 0;
    as<FileReadfFrame>(call.sp())->cdFileName0 = 0;
    as<FileReadfFrame>(call.sp())->cdFileDate0 = 0;
    if (call.callGuest(8, kFileCdSearchFile, kSearched)) return;
searched:
    call.leave(a0, 0x4f0000);
    if (searchResult.full() == 0)
    {
        if (call.callGuest(8, kPrintf, kNotFoundPrinted, {argIn(a0, kNotFoundText), argIn64(a1, fileName.full()), argIn(a2, sym::cdFileSystemToc)})) return;
    notFoundPrinted:
        call.leave(v0, 0);
        goto done;
    }
found:
    if (call.callGuest(8, kSceCdSync, kSynced, {argIn(a0, 0)})) return;
synced:
    {
        const uint32_t retryEvery = kRetryEvery;
        kRetryEverySaved = retryEvery;
        const uint32_t cdFileSize = as<FileReadfFrame>(call.sp())->cdFileSize;
        call.leave(a1, cdFileSize);
        retryInterval = retryEvery;
        textPage = 0x4f0000;
        stringPage = textPage;
        call.leave(s5, 1);
        errorTextPage = 0x4f0000;
        errorStringPage = errorTextPage;
    }
read:
    {
        const uint64_t bufferArg = call.reg64(s3);
        const uint32_t cdFileLsn = as<FileReadfFrame>(call.sp())->cdFileLsn;
        const uint32_t readModeAt = sym::cdReadMode;
        const uint32_t sizeRounded = call.reg(a1) + 0x7ff;
        const uint32_t sectorCount = sizeRounded >> 11;
        if (call.callGuest(8, kSceCdRead, kReadIssued, {argIn(a0, cdFileLsn), argIn(a1, sectorCount), argIn64(a2, bufferArg), argIn(a3, readModeAt)})) return;
    }
readIssued:
    call.leave(a0, 0);
    if (readResult.full() != 0)
    {
        readDone = 1;
        if (call.callGuest(8, kSceCdSync, kReadSynced)) return;
    readSynced:
         if (call.callGuest(8, kSceCdGetError, kErrorChecked)) return;
    errorChecked:
        if (cdError.full() == 0)
            goto retry;
        readDone = 0;
        if (call.callGuest(8, kSceCdGetError, kErrorFetched)) return;
    errorFetched:
        call.move(a1, v0);
        call.leave(a0, errorStringPage + 0x20f8); // kErrorText (s6 is 0x4f0000)
        if (call.callGuest(8, kPrintf, kErrorPrinted)) return;
    errorPrinted:
         goto retry;
    }
notIssued:
    failedIssues = index + 1;
    index = failedIssues;
    readDone = 0;
    if (failedIssues.full() != call.reg64(s5))
    {
        bozo::div(ctx->hi, ctx->lo, index, kRetryEverySaved);
        if (retryInterval.full() == 0)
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
    call.leave(a0, stringPage + 0x2108); // kNotIssuedText (s4 is 0x4f0000)
    if (call.callGuest(8, kPrintf, kRetry)) return;
retry:
    call.leave(a1, as<FileReadfFrame>(call.sp())->cdFileSize);
    if (readDone.full() == 0)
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
    const RegVar moreEntries{call, v0}; // v0, role 14
    const RegVar nextEntryAt{call, v1}; // v1, role 12
    const RegVar indent{call, s0}; // s0, role 1,2
    const RegVar entrySlot{call, s0}; // s0, role 3,4
    const RegVar textPage{call, s2}; // s2, role 1
    const RegVar dirEntry{call, dir}; // dir
    const RegVar entryByteOffset{call, s1}; // s1
    uint32_t entryOffset = entryByteOffset; // what s1 holds (a resume re-enters here)
    uint32_t stringPage = call.reg(s2); // what s2 holds (a resume re-enters here)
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
    as<FilePrintCdFilesFrame>(call.sp())->savedS4 = dirEntry.full();
    as<FilePrintCdFilesFrame>(call.sp())->savedS3 = call.reg64(depth);
    call.move(dir, a0);
    as<FilePrintCdFilesFrame>(call.sp())->savedRa = call.reg64(ra);
    call.move(depth, a1);
    as<FilePrintCdFilesFrame>(call.sp())->savedS6 = call.reg64(entries);
    as<FilePrintCdFilesFrame>(call.sp())->savedS5 = call.reg64(next);
    as<FilePrintCdFilesFrame>(call.sp())->savedS2 = call.reg64(s2);
    as<FilePrintCdFilesFrame>(call.sp())->savedS1 = entryByteOffset.full();
    as<FilePrintCdFilesFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (dirEntry.full() == 0)
    {
        call.leave(v0, 0x490000);
        dirEntry = sym::cdFileSystemToc; // cdFileSystemToc
    }
haveDir:
    if (call.reg64(depth) != 0)
    {
        call.leave(v0, call.read<uint16_t>((dirEntry + 0x16)));
    }
    else
    {
        {
            if (call.callGuest(8, kPrintf, kRootPrinted, {argIn(a0, 0x4fb7c8u)})) return;
        }
    rootPrinted:
        call.leave(v0, call.read<uint16_t>((dirEntry + 0x16)));
    }
entries:
    call.leave(v1, 0);
    if (call.reg64(v0) == 0)
        goto epilogue;
    call.leave(entries, dirEntry + 0x1c);
entryLoop:
    indent = 0;
    if (static_cast<int64_t>(call.reg64(depth)) <= 0)
        goto noIndent;
    call.leave(next, call.reg(v1) + 1);
    {
        const uint32_t childOffset = call.reg(v1) << 2;
        call.leave(a0, 0x4fb7d0u);
        entryByteOffset = childOffset;
        entryOffset = entryByteOffset;
        textPage = 0x500000;
        stringPage = textPage;
    }
indentLoop:
    indent = indent + 1;
    if (call.callGuest(8, kPrintf, kIndented)) return;
indented:
    call.leave(v1, static_cast<int64_t>(indent.full()) < static_cast<int64_t>(call.reg64(depth)));
    call.leave(a0, stringPage - 0x4830); // "  "
    if (call.reg64(v1) != 0) { if (call.checkpoint(32, kIndentLoop)) { return; } goto indentLoop; }
    entrySlot = call.reg(entries) + entryOffset;
    goto entry;
noIndent:
    call.leave(next, call.reg(v1) + 1);
    entryByteOffset = call.reg(v1) << 2;
    entryOffset = entryByteOffset;
    entrySlot = call.reg(entries) + entryOffset;
entry:
    {
        const uint32_t cdFileSystemEntry = call.read<uint32_t>(entrySlot);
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
            if (call.callGuest(8, kPrintf, kDirNamePrinted, {argIn(a0, 0x4fb7d8u)})) return;
        }
    dirNamePrinted:
        {
            if (call.callGuest(8, kPrintf, kDirTagPrinted, {argIn(a0, 0x4f21f0u)})) return;
        }
    dirTagPrinted:
        call.leave(a0, call.read<uint32_t>(entrySlot));
        call.leave(a1, call.reg(depth) + 1);
        recursed = true;
        if (call.callGuest(8, kFilePrintCdFiles, kSubtreePrinted)) return;
        if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(call.ram, call.ctx, call.rt, 0x1c34f8); if (ctx->leaving) { return; } }
    subtreePrinted:
        call.leave(v0, call.read<uint16_t>((dirEntry + 0x16)));
    }
    else
    {
    file:
        call.leave(a0, call.reg(a0) - 0x4820); // "  -%16s"
        if (call.callGuest(8, kPrintf, kFileNamePrinted)) return;
    fileNamePrinted:
        {
            const uint32_t cdFileSystemEntry2 = call.read<uint32_t>(entrySlot);
            // type: cdFileSystemEntry2 CdFileSystemEntry
            const uint32_t size = as<CdFileSystemEntry>(cdFileSystemEntry2)->size;
            const uint32_t extent = as<CdFileSystemEntry>(cdFileSystemEntry2)->extent;
            const uint32_t sizeMinus1 = size - 0x1;
            const uint32_t lastSectorIndex = sizeMinus1 >> 11;
            const uint32_t sectorCount = lastSectorIndex + 1;
            const uint32_t roundedSize = sectorCount << 11;
            call.leave(v1, cdFileSystemEntry2);
            if (call.callGuest(8, kPrintf, kFileSizePrinted, {argIn(a0, 0x4f2200u), argIn(a1, extent), argIn(a2, roundedSize)})) return;
        }
    fileSizePrinted:
        call.leave(v0, call.read<uint16_t>((dirEntry + 0x16)));
    }
nextEntry:
    nextEntryAt.setFull(call.reg64(next));
    moreEntries = static_cast<int64_t>(nextEntryAt.full()) < static_cast<int64_t>(call.reg64(v0));
    if (moreEntries.full() != 0) { if (call.checkpoint(32, kEntryLoop)) { return; } goto entryLoop; }
epilogue:
    savedRa = as<FilePrintCdFilesFrame>(call.sp())->savedRa;
    call.leave64(ra, savedRa);
    call.leave64(entries, as<FilePrintCdFilesFrame>(call.sp())->savedS6);
    call.leave64(next, as<FilePrintCdFilesFrame>(call.sp())->savedS5);
    dirEntry.setFull(as<FilePrintCdFilesFrame>(call.sp())->savedS4);
    call.leave64(depth, as<FilePrintCdFilesFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FilePrintCdFilesFrame>(call.sp())->savedS2);
    entryByteOffset.setFull(as<FilePrintCdFilesFrame>(call.sp())->savedS1);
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
