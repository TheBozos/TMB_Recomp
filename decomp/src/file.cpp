// TMB decompilation: file, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// getNgpFilesLoaded()
TMB_ROUTINE(0x1c25a0, "getNgpFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_74 = call.read<int8_t>(sym::fileStatus + 0x74u);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// getResFilesLoaded()
TMB_ROUTINE(0x1c25b0, "getResFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_b0 = call.read<int8_t>(sym::fileStatus + 0xb0u);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// getNextNgpLoadAddr()
TMB_ROUTINE(0x1c25c0, "getNextNgpLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_74 = call.read<int8_t>(sym::fileStatus + 0x74u);
    const int32_t value = call.read<int32_t>((sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)) << 2)) + 0x3cu);
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)) << 2))); // v1
}

// getNextTexLoadAddr()
TMB_ROUTINE(0x1c25e0, "getNextTexLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_38 = call.read<int8_t>(sym::fileStatus + 0x38u);
    const int32_t value = call.read<int32_t>(((static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)) << 2) + sym::fileStatus.address));
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, ((static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)) << 2) + sym::fileStatus.address)); // v1
}

// getNextResLoadAddr()
TMB_ROUTINE(0x1c2600, "getNextResLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_b0 = call.read<int8_t>(sym::fileStatus + 0xb0u);
    const int32_t value = call.read<int32_t>((sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)) << 2)) + 0x78u);
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)) << 2))); // v1
}

// getMaxTexAddr(int)
TMB_ROUTINE(0x1c26f8, "getMaxTexAddr__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = call.read<uint16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x14cu);
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// getMaxResAddr(int)
TMB_ROUTINE(0x1c2710, "getMaxResAddr__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = call.read<uint16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x168u);
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// setMaxTexId(int, unsigned short)
TMB_ROUTINE(0x1c2728, "setMaxTexId__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x130u, static_cast<int16_t>(call.arg(1)));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// setMaxTexAddr(int, unsigned short)
TMB_ROUTINE(0x1c2740, "setMaxTexAddr__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x14cu, static_cast<int16_t>(call.arg(1)));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// setMaxResAddr(int, unsigned short)
TMB_ROUTINE(0x1c2758, "setMaxResAddr__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x168u, static_cast<int16_t>(call.arg(1)));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// getTexFilesLoaded()
TMB_ROUTINE(0x1c2590, "getTexFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_38 = call.read<int8_t>(sym::fileStatus + 0x38u);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// getMaxTexId(int)
TMB_ROUTINE(0x1c26e0, "getMaxTexId__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = call.read<uint16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x130u);
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// fourCharsToInt(int)
TMB_ROUTINE(0x1c3088, "fourCharsToInt__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint8_t value = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address) + 0x3u);
    const uint8_t value2 = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address) + 0x2u);
    const uint8_t value3 = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address) + 0x1u);
    const uint8_t value4 = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address));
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
    const int8_t fileStatus_74 = call.read<int8_t>(sym::fileStatus + 0x74u);
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        const int32_t value = call.read<int32_t>((sym::fileStatus.address + (call.arg(0) << 2)) + 0x3cu);
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// getTexAddr(int)
TMB_ROUTINE(0x1c2650, "getTexAddr__Fi", leaf, v0)
{
    const int8_t fileStatus_38 = call.read<int8_t>(sym::fileStatus + 0x38u);
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + sym::fileStatus.address));
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// getResAddr(int)
TMB_ROUTINE(0x1c2680, "getResAddr__Fi", leaf, v0)
{
    const int8_t fileStatus_b0 = call.read<int8_t>(sym::fileStatus + 0xb0u);
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        const int32_t value = call.read<int32_t>((sym::fileStatus.address + (call.arg(0) << 2)) + 0x78u);
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// getGenericName(int)
TMB_ROUTINE(0x1c26b0, "getGenericName__Fi", leaf, v0)
{
    const int8_t fileStatus_74 = call.read<int8_t>(sym::fileStatus + 0x74u);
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
    const uint8_t value = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address) + 0x1u);
    const uint8_t value2 = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address));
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
        call.move(a3, a0);
        call.leave(a2, 0);
        call.leave(v0, call.reg(a3));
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
            count = dru_fileSb(call.read<int8_t>(sym::fileStatus + countAt));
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
        count = call.read<uint16_t>(sym::cdFileSystemToc + 0x16);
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
        const uint32_t sector = call.read<uint32_t>(record + 0x10);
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
        call.leave(s0, 0x4a0000);
        if (call.reg64(v0) != 0)
        {
            const uint32_t clock = call.sp();
            call.leave(a1, kFormat);
            call.leave(a2, call.read<uint8_t>(clock + 3));
            call.leave(a3, call.read<uint8_t>(clock + 2));
            call.leave(a0, sym::globalTimeString);
            call.leave(t0, call.read<uint8_t>(clock + 1));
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
        call.leave(s1, kNames);
        call.leave(a1, call.reg(a1) + call.reg(s0));
        call.move(a0, s3);
        call.leave(a1, call.reg(a1) + call.reg(s1));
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
            const uint32_t count = dru_fileSb(call.read<int8_t>(call.reg(s1) - 0x3d));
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
        call.leave(a0, 0);
        call.leave(a2, kStatus + 0xb1);
        [[fallthrough]];
    case kClear:
        for (;;)
        {
            const uint32_t last = dru_fileSb(call.read<int8_t>(call.reg(a1) + 0x74)) - 1;
            call.leave(v0, last);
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
            call.leave(a1, c);
            const uint32_t last = dru_fileSb(call.read<int8_t>(call.reg(a0) + 0x74)) - 1;
            call.leave(v1, last);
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
