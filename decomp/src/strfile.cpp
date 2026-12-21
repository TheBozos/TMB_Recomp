// TMB decompilation: strfile, the stream files and the sys helpers beside them. Written by hand from the lifted
// routines; the rest of the file stays lifted.
#include "tmb/decomp/routine.h"
#include "frames/strfile.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

using tmb::decomp::Call;
using tmb::decomp::RegVar;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;

// sysZeroLabelA: the loop of sysZeroQBuf (which jumps here with v1 cleared): v1's 128 bits stored at v0, a1 + 1
// quadwords, v0 advancing.
TMB_ROUTINE(0x1eeb08, "sysZeroLabelA", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a1 = 5
    };
    constexpr uint32_t kLoop = 0x1eeb08; // the routine itself: a stop runs it again from its entry
    const RegVar cursor{call, v0}; // v0, role 0
    const RegVar quadsLeft{call, a1}; // a1, role 0
    for (;;)
    {
        tmb::decomp::sq(call.ram, cursor, &call.ctx->r[v1]);
        call.leave(v0, cursor + 16);
        const bool more = static_cast<int64_t>(quadsLeft.full()) > 0;
        call.leave(a1, quadsLeft - 1);
        if (!more || call.checkpoint(32, kLoop))
            return;
    }
}

// void sysZeroQBuf(void *buffer, int quadwords): v1 cleared (all 128 bits), then sysZeroLabelA's loop from buffer.
TMB_ROUTINE(0x1eeafc, "sysZeroQBuf", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kLabelA = 0x1eeb08;
    const RegVar quadwords{call, a1}; // a1, role 0
    const uint32_t zero[4] = {};
    call.leaveQuad(v1, zero);
    call.move(v0, a0);
    call.jumpGuest(kLabelA, {argIn(a1, quadwords - 1)});
}
// (drafts/ba) the symbols this block uses: the file did not include them yet.
#include "symbols.h"
#include "records/GameConst.h"
#include "records/Infile.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::Infile;
#include "smalldata.h"
using tmb::decomp::sdata;
namespace sym = tmb::decomp::symbols;

// int strFileOpen(StrFile *file, char *name): opens a movie stream on the disc. The name is made the disc's way into sp
// + 0x140: '/' becomes '\', lowercase letters (newlib's _ctype_ (0x4f6210) bit 2) uppercase; then sprintf(sp, "%s%s%s",
// "\" (0x4fba70, copied to sp + 0x100), that, ";1"). Once (isStrFileInit): sceSifInitIopHeap() until it returns 0
// (checkpointed), sceCdDiskReady(0). The IOP stream buffer: file->iopBuf (+0x24) = sceSifAllocIopHeap(0x28010);
// sceCdStInit(0x50 sectors, 5 buffers, iopBuf rounded up to 16). When fileCdSearchFile(&file->fp (+4), sp) fails:
// printf("Cannot open '%s'(fileCdSearchFile)\n", sp) and returns 0. Else file->size (+0) = fp.size (+8) and
// sceCdStStart(fp.lsn (+4), mode {0, 0, 0} at sp + 0x240); returns 1.
TMB_ROUTINE(0x1ee8d8, "strFileOpen__FP7StrFilePc", calls, none)
{
    uint32_t isStrFileInit;
    uint32_t charAt;
    uint32_t nextIndex;
    uint64_t isLower;
    uint32_t moreChars;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileCdSearchFile = 0x1c3148, kSceCdDiskReady = 0x2124b8, kSceCdStInit = 0x213070, kSceCdStStart = 0x2130a0, kPrintf = 0x21d1c8, kSprintf = 0x21d6f0, kStrlen = 0x21dde4, kSceSifInitIopHeap = 0x2279c0, kSceSifAllocIopHeap = 0x227a48, kAfterStrlen = 0x1ee910, kAfterSprintf = 0x1ee9c4, kAfterSceSifInitIopHeap = 0x1ee9d8, kAfterSceCdDiskReady = 0x1ee9e8, kAfterSceSifAllocIopHeap = 0x1ee9fc, kAfterSceCdStInit = 0x1eea18, kAfterFileCdSearchFile = 0x1eea24, kAfterPrintf = 0x1eea3c, kAfterSceCdStStart = 0x1eea60, kNextChar = 0x1ee938, kInitIopHeap = 0x1ee9d0, kNotSlash = 0x1ee95c, kCharDone = 0x1ee980, kEmptyName = 0x1ee998, kTerminate = 0x1ee9b0, kAllocIopBuf = 0x1ee9f4, kFound = 0x1eea44, kFinish = 0x1eea64
    };
    const RegVar nameChar{call, t1}; // t1, role 2
    const RegVar charIndex{call, t2}; // t2, role 2
    const RegVar nameLength{call, t3}; // t3, role 2
    const RegVar heapStatus{call, v0}; // v0, role 10
    const RegVar iopBuffer{call, v0}; // v0, role 12
    const RegVar fileFound{call, v0}; // v0, role 14
    const RegVar fileName{call, s2}; // s2, role 1
    const RegVar nameBuffer{call, a3}; // a3
    const RegVar nameOut{call, s0}; // s0
    uint32_t outIndex = nameOut; // what s0 holds (a resume re-enters here)
    uint32_t nameArgSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t strFile = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x2a0, {{s2, 0x270}, {s1, 0x260}, {s0, 0x250}, {ra, 0x290}, {s3, 0x280}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterStrlen:
        goto afterStrlen;
    case kNextChar:
        goto nextChar;
    case kNotSlash:
        goto notSlash;
    case kCharDone:
        goto charDone;
    case kEmptyName:
        goto emptyName;
    case kTerminate:
        goto terminate;
    case kAfterSprintf:
        goto afterSprintf;
    case kInitIopHeap:
        goto initIopHeap;
    case kAfterSceSifInitIopHeap:
        goto afterSceSifInitIopHeap;
    case kAfterSceCdDiskReady:
        goto afterSceCdDiskReady;
    case kAllocIopBuf:
        goto allocIopBuf;
    case kAfterSceSifAllocIopHeap:
        goto afterSceSifAllocIopHeap;
    case kAfterSceCdStInit:
        goto afterSceCdStInit;
    case kAfterFileCdSearchFile:
        goto afterFileCdSearchFile;
    case kAfterPrintf:
        goto afterPrintf;
    case kFound:
        goto found;
    case kAfterSceCdStStart:
        goto afterSceCdStStart;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x2a0, {{s2, 0x270}, {s1, 0x260}, {s0, 0x250}, {ra, 0x290}, {s3, 0x280}});
    {
        {
            const uint64_t name = call.reg64(a1);
            const uint32_t backslashPrefix2 = call.read<uint16_t>((0x500000u - 0x4590));
            const uint64_t file = call.reg64(a0);
            as<StrFileOpenFrame>(call.sp())->backslashPrefix = backslashPrefix2;
            const uint64_t text = name;
            const uint64_t strFileArg = file;
            strFile = static_cast<uint32_t>(strFileArg);
            const uint64_t nameArg = name;
            call.leave(v0, 0x500000);
            call.leave(v1, backslashPrefix2);
            call.leave64(a0, text);
            nameOut = 0;
            outIndex = nameOut;
            call.leave64(s1, strFileArg);
            fileName.setFull(nameArg);
            nameArgSaved = fileName;
        }
    }
    if (call.callGuest(8, kStrlen, kAfterStrlen)) return;
afterStrlen:
    nameLength.setFull(call.reg64(v0));
    charIndex = 0;
    if (static_cast<int64_t>(nameLength.full()) <= 0)
        goto emptyName;
    nameBuffer = call.sp() + offsetof(StrFileOpenFrame, discName);
    call.leave(t4, 0x500000);
    call.leave(a2, call.sp() + offsetof(StrFileOpenFrame, backslashPrefix));
    call.leave(t0, 0x500000);
    call.leave(s3, strFile + 4);
    call.leave(v0, nameArgSaved + charIndex);
nextChar:
    nameChar.setFull(static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0)))));
    {
        const bool c = nameChar.full() != 0x2full;
        call.leave(v1, 0x4f0000);
        if (!c)
        {
            {
                const uint32_t slashAt = nameBuffer + outIndex;
                call.write<uint8_t>(slashAt, 0x5cu);
                const uint32_t nextOut = outIndex + 1;
                call.leave(v0, 0x5c);
                call.leave(v1, slashAt);
                nameOut = nextOut;
                outIndex = nameOut;
            }
            goto charDone;
        }
    }
notSlash:
    {
        const uint32_t upperChar = nameChar - 0x20;
        const uint32_t ctypeBase = call.reg(v1) + 0x6211;
        charAt = nameBuffer + outIndex;
        const uint32_t ctypeAt = nameChar + ctypeBase;
        const uint32_t nextOut2 = outIndex + 1;
        const uint32_t ctype = element<&GameConst::ctype>(ctypeAt);
        isLower = wide(ctype) & 0x2ull;
        call.leave64(v0, isLower);
        call.leave(v1, ctypeAt);
        call.leave(a0, upperChar);
        call.leave(a1, charAt);
        nameOut = nextOut2;
        outIndex = nameOut;
    }
    if (isLower == 0)
        call.leave64(a0, nameChar.full());
    call.write<uint8_t>(charAt, call.reg(a0));
charDone:
    {
        nextIndex = charIndex + 1;
        moreChars = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(nameLength.full());
        call.leave(t2, nextIndex);
    }
    {
        const bool c = wide(moreChars) != 0;
        call.leave(v0, nameArgSaved + nextIndex);
        if (c)
        {
            if (call.checkpoint(32, kNextChar)) return;
            goto nextChar;
        }
    }
    call.leave(v0, nameBuffer + outIndex);
    goto terminate;
emptyName:
    {
        const uint32_t discNameAt = call.sp() + offsetof(StrFileOpenFrame, discName);
        const uint32_t prefixAt = call.sp() + offsetof(StrFileOpenFrame, backslashPrefix);
        const uint32_t cdFileAt = strFile + 4;
        const uint32_t nameEnd = discNameAt + outIndex;
        call.leave(v0, nameEnd);
        call.leave(a2, prefixAt);
        nameBuffer = discNameAt;
        call.leave(t0, 0x500000);
        call.leave(t4, 0x500000);
        call.leave(s3, cdFileAt);
    }
terminate:
    call.leave(a1, call.reg(t4) - 0x4588);
    call.write<uint8_t>(call.reg(v0), 0);
    if (call.callGuest(8, kSprintf, kAfterSprintf, {argIn(t0, call.reg(t0) - 0x4580), argIn64(a0, call.reg64(sp))})) return;
afterSprintf:
    isStrFileInit = sdata->isStrFileInit;
    call.leave(v1, isStrFileInit);
    call.leave(a0, 0x20000);
    if (wide(isStrFileInit) != 0)
        goto allocIopBuf;
initIopHeap:
     if (call.callGuest(8, kSceSifInitIopHeap, kAfterSceSifInitIopHeap)) return;
afterSceSifInitIopHeap:
    if (heapStatus.full() != 0)
    {
        if (call.checkpoint(32, kInitIopHeap)) return;
        goto initIopHeap;
    }
    if (call.callGuest(8, kSceCdDiskReady, kAfterSceCdDiskReady, {argIn(a0, 0)})) return;
afterSceCdDiskReady:
    {
        sdata->isStrFileInit = 1u;
        call.leave(v1, 1);
        call.leave(a0, 0x20000);
    }
allocIopBuf:
    if (call.callGuest(8, kSceSifAllocIopHeap, kAfterSceSifAllocIopHeap, {argIn64(a0, call.reg64(a0) | 0x8010ull)})) return;
afterSceSifAllocIopHeap:
    {
        const uint32_t bufPlus15 = iopBuffer + 0xf;
        const uint32_t bufBlocks = bufPlus15 >> 4;
        as<Infile>(strFile)->iopBuf = iopBuffer;
        const uint32_t alignedBuf = bufBlocks << 4;
        if (call.callGuest(8, kSceCdStInit, kAfterSceCdStInit, {argIn(a0, 0x50), argIn(a1, 5), argIn(a2, alignedBuf)})) return;
    }
afterSceCdStInit:
    if (call.callGuest(8, kFileCdSearchFile, kAfterFileCdSearchFile, {argIn64(a0, call.reg64(s3)), argIn64(a1, call.reg64(sp))})) return;
afterFileCdSearchFile:
    if (fileFound.full() != 0)
    {
        call.leave(v0, as<Infile>(strFile)->fileSize);
    }
    else
    {
        {
            const uint64_t nameArg2 = call.reg64(sp);
            if (call.callGuest(8, kPrintf, kAfterPrintf, {argIn(a0, 0x4f33d0u), argIn64(a1, nameArg2)})) return;
        }
    afterPrintf:
        call.leave(v0, 0);
        goto finish;
    }
found:
    call.leave(a1, call.sp() + offsetof(StrFileOpenFrame, modeTryCount));
    call.leave(a0, as<Infile>(strFile)->lsn);
    as<Infile>(strFile)->size = call.reg(v0);
    as<StrFileOpenFrame>(call.sp())->modeTryCount = 0;
    as<StrFileOpenFrame>(call.sp())->modeSpindle = 0;
    as<StrFileOpenFrame>(call.sp())->modeDataPattern = 0;
    if (call.callGuest(8, kSceCdStStart, kAfterSceCdStStart)) return;
afterSceCdStStart:
    call.leave(v0, 1);
finish:
    return finish();
}
TMB_RESUMES(0x1ee8d8, 0x1ee910u, 0x1ee938u, 0x1ee95cu, 0x1ee980u, 0x1ee998u, 0x1ee9b0u, 0x1ee9c4u, 0x1ee9d0u, 0x1ee9d8u, 0x1ee9e8u, 0x1ee9f4u, 0x1ee9fcu, 0x1eea18u, 0x1eea24u, 0x1eea3cu, 0x1eea44u, 0x1eea60u, 0x1eea64u);
TMB_WAITS(0x1ee8d8);

// int strFileClose(StrFile *file): sceCdStStop(); sceSifFreeIopHeap(file->iopBuf (+0x24)); returns 1.
TMB_ROUTINE(0x1eea80, "strFileClose__FP7StrFile", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceCdStStop = 0x213138, kSceSifFreeIopHeap = 0x227ab8, kAfterSceCdStStop = 0x1eea94, kAfterSceSifFreeIopHeap = 0x1eea9c
    };
    const RegVar thisStrFile{call, s0}; // s0, role 1
    uint32_t strFile = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSceCdStStop:
        goto afterSceCdStStop;
    case kAfterSceSifFreeIopHeap:
        goto afterSceSifFreeIopHeap;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    thisStrFile.setFull(call.reg64(a0));
    strFile = thisStrFile;
    if (call.callGuest(8, kSceCdStStop, kAfterSceCdStStop)) return;
afterSceCdStStop:
    if (call.callGuest(8, kSceSifFreeIopHeap, kAfterSceSifFreeIopHeap, {argIn(a0, as<Infile>(strFile)->iopBuf)})) return;
afterSceSifFreeIopHeap:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1eea80, 0x1eea94u, 0x1eea9cu);
TMB_WAITS(0x1eea80);

// int strFileRead(StrFile *file, void *buff, int size): sceCdStRead(size >> 11 sectors, buff, 1 (blocking), &err.18);
// returns the sectors read << 11 (bytes).
TMB_ROUTINE(0x1eeab0, "strFileRead__FP7StrFilePvi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a2 = 6, a3 = 7, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceCdStRead = 0x213170, kAfterSceCdStRead = 0x1eeac8
    };
    const RegVar sectorsRead{call, v0}; // v0, role 1
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSceCdStRead:
        goto afterSceCdStRead;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    if (call.callGuest(8, kSceCdStRead, kAfterSceCdStRead, {argIn(a0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 11)), argIn(a3, sym::err_18), argIn(a2, 1)})) return;
afterSceCdStRead:
    call.leave(v0, sectorsRead << 11);
    return finish();
}
TMB_RESUMES(0x1eeab0, 0x1eeac8u);
TMB_WAITS(0x1eeab0);

// void *sysGetSp(void): the stack pointer, in v0.
TMB_ROUTINE(0x1eead8, "sysGetSp", leaf, none)
{
    enum
    {
        v0 = 2, sp = 29
    };
    call.move(v0, sp);
    return;
}

// void *sysSetSp(void *sp): v0 = the old stack pointer; sp = a0.
TMB_ROUTINE(0x1eeae0, "sysSetSp", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, sp = 29
    };
    call.move(v0, sp);
    call.move(sp, a0);
    return;
}
TMB_PORT_ORIGINAL(0x1eeae0);

// void sysRestoreSp(void *sp): sp = a0.
TMB_ROUTINE(0x1eeaf0, "sysRestoreSp", leaf, none)
{
    enum
    {
        a0 = 4, sp = 29
    };
    call.move(sp, a0);
    return;
}
TMB_PORT_ORIGINAL(0x1eeaf0);
