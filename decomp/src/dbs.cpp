// TMB decompilation: dbs. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/GameConst.h"
#include "records/GameData.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/GsTexWord.h"
#include "records/HierHeadRef.h"
#include "records/HierLink.h"
#include "records/HierModeledFx.h"
#include "records/HierPointer.h"
#include "records/NgpFile.h"
#include "records/NgpTexNode.h"
#include "records/PtrFile.h"
#include "records/PtrFilePair.h"
#include "records/PtrFileTail.h"
#include "records/animCharInstance.h"
#include "records/animchannel.h"
#include "records/animtransform.h"
#include "records/hiergroup.h"
#include "records/hierhead.h"
#include "records/hierlod.h"
#include "records/hierobject.h"
#include "records/hierrotate.h"
#include "records/hierscale.h"
#include "records/hierswitch.h"
#include "records/hiertranslate.h"
#include "records/terrainnode.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GsTexWord;
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::records::HierLink;
using tmb::decomp::records::HierModeledFx;
using tmb::decomp::records::HierPointer;
using tmb::decomp::records::NgpFile;
using tmb::decomp::records::NgpTexNode;
using tmb::decomp::records::PtrFile;
using tmb::decomp::records::PtrFilePair;
using tmb::decomp::records::PtrFileTail;
using tmb::decomp::records::animCharInstance;
using tmb::decomp::records::animchannel;
using tmb::decomp::records::animtransform;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierlod;
using tmb::decomp::records::hierobject;
using tmb::decomp::records::hierrotate;
using tmb::decomp::records::hierscale;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::hiertranslate;
using tmb::decomp::records::terrainnode;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/TexDupMapNode.h"
#include "records/DbsStack.h"
#include "frames/dbs.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::TexDupMapNode;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using tmb::decomp::records::DbsStack;
using namespace tmb::decomp::frames;

// int dbsPop(_dbsstack *out, _hierhead **head): the top of the dbs stack (dbsStack, 0x60 bytes an entry, dbsStackIdx
// entries) into out: its position (+0, 3 floats), +0x58, its matrix (+0x10, mathfCopyMatrix) and the head its
// list (+0x50) points at; the entry's count (+0x54) down by one, the list on to the next head while any are left,
// else the entry popped. Returns the stack's depth. s0 the entry.
TMB_ROUTINE(0x1c0248, "dbsPop__FP9_dbsstackPP9_hierhead", calls, v0)
{
    uint32_t x;
    uint32_t y;
    uint32_t z;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    constexpr uint32_t kCopyMatrix = 0x1daff8, kCopied = 0x1c02b4;
    const RegVar stackBase{call, v0}; // v0, role 1
    const RegVar nodesLeft{call, v0}; // v0, role 5
    const RegVar entryOffset{call, v1}; // v1, role 1
    const RegVar newDepth{call, a2}; // a2, role 4
    const RegVar stackOut{call, a3}; // a3, role 1
    const RegVar headOut{call, t0}; // t0, role 1
    const RegVar topEntry{call, s0}; // s0, role 1
    uint32_t stackEntry = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kCopied)
    {
        const int32_t depth = std::bit_cast<int32_t>(sdata->dbsStackIdx);
        call.leave(a2, static_cast<uint32_t>(depth));
        entryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(depth), 0x60));
        stackBase = sym::dbsStack - 0x60;
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        stackOut.setFull(call.reg64(a0));
        headOut.setFull(call.reg64(a1));
        topEntry = entryOffset + stackBase;
        stackEntry = topEntry;
        if (depth <= 0)
        {
            {
                const uint32_t dbsStackIdx2 = static_cast<uint32_t>(depth - 1);
                sdata->dbsStackIdx = dbsStackIdx2;
                call.leave(v0, dbsStackIdx2);
                call.leave(a2, dbsStackIdx2);
            }
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        }
        const uint32_t entry = stackEntry, out = stackOut;
        {
            // type: entry DbsStack
            x = as<DbsStack>(entry)->x;
            const uint32_t outPlus16 = out + 0x10;
            const uint32_t nodes = as<DbsStack>(entry)->nodes;
            const uint32_t entryPlus16 = entry + 0x10;
            call.write<uint32_t>(out, x);
            const uint32_t head = as<HierHeadRef>(nodes)->head;
            y = as<DbsStack>(entry)->y;
            const uint32_t animInst = as<DbsStack>(entry)->animInst;
            call.write<uint32_t>(out + 4, y);
            element<&GameData::dbsStack>(headOut) = head;
            z = as<DbsStack>(entry)->z;
            f[0] = z;
            call.write<uint32_t>(out + 0x58, animInst);
            call.write<uint32_t>(out + 8, z);
            call.leave(v0, animInst);
            call.leave(v1, head);
            call.leave(a0, outPlus16);
            call.leave(a1, entryPlus16);
        }
        if (call.callGuest(8, kCopyMatrix, kCopied))
            return;
    }
    const uint32_t entry = stackEntry;
    // type: entry DbsStack
    nodesLeft = as<DbsStack>(entry)->nodeCount - 1;
    as<DbsStack>(entry)->nodeCount = nodesLeft;
    if (nodesLeft.full() == 0)
    {
        newDepth = sdata->dbsStackIdx - 1;
        sdata->dbsStackIdx = newDepth;
    }
    else
    {
        {
            const uint32_t nodes2 = as<DbsStack>(entry)->nodes + 4;
            const uint32_t dbsStackIdx = sdata->dbsStackIdx;
            as<DbsStack>(entry)->nodes = nodes2;
            call.leave(a2, dbsStackIdx);
        }
    }
    call.move(v0, a2);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1c0248, 0x1c02b4u);

// void dbsPush(_hierhead **head, _fvector *position, unsigned int count, float m[4][4], _animCharInstance *inst): a
// new top on the dbs stack (dbsStack, 0x60 bytes an entry): the position (+0), the list (+0x50), its count (+0x54),
// inst (+0x58) and the matrix (+0x10, mathfCopyMatrix); the depth (dbsStackIdx) up by one, to at most 150.
TMB_ROUTINE(0x1c01d0, "dbsPush__FPP9_hierheadP8_fvectorUiPA3_fP17_animCharInstance", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, ra = 31
    };
    constexpr uint32_t kCopyMatrix = 0x1daff8, kCopied = 0x1c0224;
    const RegVar entryOffset{call, v0}; // v0, role 1
    const RegVar newDepth{call, v0}; // v0, role 4
    const RegVar nodesArg{call, a0}; // a0, role 0
    const RegVar countArg{call, a2}; // a2, role 0
    const RegVar animInstArg{call, t0}; // t0, role 0
    const RegVar positionIn{call, t2}; // t2, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &positionWord = f[0]; // f0, role 1
    if (call.from != kCopied)
    {
        const uint32_t depth = sdata->dbsStackIdx;
        call.leave(t1, 0x60);
        call.open64(0x10, {{ra, 0}});
        positionIn.setFull(call.reg64(a1));
        entryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, depth, 0x60));
        call.move(a1, a3);
        const uint32_t position = positionIn;
        call.leave(v1, sym::dbsStack);
        const uint32_t entry = entryOffset + sym::dbsStack;
        // type: entry DbsStack
        call.leave(v0, entry);
        for (uint32_t i = 0; i < 3; ++i)
        {
            positionWord = call.read<uint32_t>(position + 4 * i);
            call.write<uint32_t>(entry + 4 * i, positionWord);
        }
        as<DbsStack>(entry)->nodes = nodesArg;
        as<DbsStack>(entry)->nodeCount = countArg;
        as<DbsStack>(entry)->animInst = animInstArg;
        if (call.callGuest(8, kCopyMatrix, kCopied, {argIn(a0, entry + 0x10)}))
            return;
    }
    const int32_t depth = std::bit_cast<int32_t>(sdata->dbsStackIdx);
    call.leave(v1, static_cast<uint32_t>(depth));
    newDepth = static_cast<uint32_t>(depth + 1);
    if (depth < 150)
        sdata->dbsStackIdx = newDepth;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1c01d0, 0x1c0224u);
// void dbsRelocateFileZero(_vramAddrs vram, bool): relocates the texture pointers of file 0 (the shell or a level).
// The next load address (getNextNgpLoadAddr) receives the pointer file; its name is built in sp (22 bytes cleared
// with 0x21d0b8 after the first two bytes of 0x4f2060): "\SHELL\SHELL1.PTR;1" when file 0's generic name
// (getGenericName(0)) is "shell1" or "SHELL1" (strcmp-like 0x21db8c), else "\LVL\%s.PTR;1" (sprintf-like 0x21d6f0).
// The file is read (0x1c21d0(name, address)); a failure prints "dbsRelocateFileZero::Could not read pointer file
// (%s)!!" (printf-like 0x21d1c8). The list (count at [0], skipped past [count + 1]) then gives pairs whose second word
// is an offset into file 0 (getNgpAddr(0)): each 64-bit word there has its 14-bit field at bit 37 raised by vram / 64
// (rounded toward zero).
// s1 vram, s2 the pointer file, s3 file 0, a2 the pair, a1 the count, a3 vram / 64, t0 the mask ~(0x3fff << 37).
TMB_ROUTINE(0x1c1030, "dbsRelocateFileZero__F10_vramAddrsb", calls, none)
{
    uint32_t offset;
    uint32_t pairCount;
    uint32_t countNonNegative;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReadFile1c21d0 = 0x1c21d0, kGetNextNgpLoadAddr = 0x1c25c0, kGetNgpAddr = 0x1c2620, kGetGenericName = 0x1c26b0, kMemset21d0b8 = 0x21d0b8, kPrintf21d1c8 = 0x21d1c8, kSprintf21d6f0 = 0x21d6f0, kStrcmp21db8c = 0x21db8c, kAfterGetNextNgpLoadAddr1 = 0x1c1050, kAfterClearName = 0x1c107c, kAfterGetNgpAddr = 0x1c1084, kAfterGetGenericName1 = 0x1c1090, kAfterCompareLower = 0x1c10a0, kAfterGetGenericName2 = 0x1c10b0, kAfterCompareUpper = 0x1c10c0, kAfterShellName = 0x1c10d8, kAfterGetGenericName3 = 0x1c10ec, kAfterLevelName = 0x1c10fc, kAfterGetNextNgpLoadAddr2 = 0x1c1104, kAfterRead = 0x1c1110, kAfterReport = 0x1c1128, kNextPointer = 0x1c1178
    };
    const RegVar pairCursor{call, a2}; // a2, role 15
    const RegVar nextLoadAddr{call, v0}; // v0, role 1
    const RegVar fileZeroAddr{call, v0}; // v0, role 4
    const RegVar genericName{call, v0}; // v0, role 5,7
    const RegVar cmpLower{call, v0}; // v0, role 6
    const RegVar cmpUpper{call, v0}; // v0, role 8
    const RegVar readResult{call, v0}; // v0, role 13
    const RegVar vramArg{call, a0}; // a0, role 0
    const RegVar texWordAt{call, a0}; // a0, role 17
    const RegVar wordsLeft{call, a1}; // a1, role 18
    const RegVar stringPage{call, s0}; // s0, role 1
    const RegVar levelNameFormat{call, s0}; // s0, role 2
    const RegVar vramAddrs{call, s1}; // s1, role 1
    const RegVar ptrFile{call, s2}; // s2, role 1
    const RegVar fileZero{call, s3}; // s3, role 1
    uint32_t vramBase = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fileZeroAt = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t pointerFile = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterGetNextNgpLoadAddr1:
        goto afterGetNextNgpLoadAddr1;
    case kAfterClearName:
        goto afterClearName;
    case kAfterGetNgpAddr:
        goto afterGetNgpAddr;
    case kAfterGetGenericName1:
        goto afterGetGenericName1;
    case kAfterCompareLower:
        goto afterCompareLower;
    case kAfterGetGenericName2:
        goto afterGetGenericName2;
    case kAfterCompareUpper:
        goto afterCompareUpper;
    case kAfterShellName:
        goto afterShellName;
    case kAfterGetGenericName3:
        goto afterGetGenericName3;
    case kAfterLevelName:
        goto afterLevelName;
    case kAfterGetNextNgpLoadAddr2:
        goto afterGetNextNgpLoadAddr2;
    case kAfterRead:
        goto afterRead;
    case kAfterReport:
        goto afterReport;
    case kNextPointer:
        goto nextPointer;
    default:
        return;
    }
    call.open64(0x70, {{s1, 0x30}, {s3, 0x50}, {s2, 0x40}, {ra, 0x60}});
    vramAddrs.setFull(vramArg.full());
    vramBase = vramAddrs;
    as<DbsRelocateFileZeroFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.callGuest(8, kGetNextNgpLoadAddr, kAfterGetNextNgpLoadAddr1)) return;
afterGetNextNgpLoadAddr1:
    {
        const uint64_t loadAddr = nextLoadAddr.full();
        const uint64_t destination = call.reg64(sp) | 0x2ull;
        const uint64_t ptrNameInit0 = static_cast<uint64_t>(static_cast<int8_t>(fieldAt<&GameConst::ptrNameInit0>(0x4f2060u)));
        const uint64_t ptrNameInit1 = static_cast<uint64_t>(static_cast<int8_t>(fieldAt<&GameConst::ptrNameInit1>(0x4f2060u + 0x1)));
        as<DbsRelocateFileZeroFrame>(call.sp())->nameByte0 = static_cast<uint32_t>(ptrNameInit0);
        as<DbsRelocateFileZeroFrame>(call.sp())->nameByte1 = static_cast<uint32_t>(ptrNameInit1);
        call.leave(v0, 0x4f0000);
        call.leave64(v1, ptrNameInit0);
        call.leave64(a0, destination);
        call.leave(a1, 0);
        call.leave(a2, 0x16);
        call.leave64(a3, ptrNameInit1);
        call.leave(t1, 0x4f2060u);
        ptrFile.setFull(loadAddr);
        pointerFile = ptrFile;
    }
    if (call.callGuest(8, kMemset21d0b8, kAfterClearName)) return;
afterClearName:
    if (call.callGuest(8, kGetNgpAddr, kAfterGetNgpAddr, {argIn(a0, 0)})) return;
afterGetNgpAddr:
    fileZero.setFull(fileZeroAddr.full());
    fileZeroAt = fileZero;
    if (call.callGuest(8, kGetGenericName, kAfterGetGenericName1, {argIn(a0, 0)})) return;
afterGetGenericName1:
    {
        const uint64_t lhs = genericName.full();
        if (call.callGuest(8, kStrcmp21db8c, kAfterCompareLower, {argIn64(a0, lhs), argIn(a1, 0x4fb780u)})) return;
    }
afterCompareLower:
    if (cmpLower.full() == 0)
    {
        call.leave(a1, 0x4f0000);
    }
    else
    {
        if (call.callGuest(8, kGetGenericName, kAfterGetGenericName2, {argIn(a0, 0)})) return;
    afterGetGenericName2:
        {
            const uint64_t lhs2 = genericName.full();
            if (call.callGuest(8, kStrcmp21db8c, kAfterCompareUpper, {argIn64(a0, lhs2), argIn(a1, 0x4fb788u)})) return;
        }
    afterCompareUpper:
        stringPage = 0x4f0000;
        if (cmpUpper.full() != 0)
            goto levelName;
        call.leave(a1, 0x4f0000);
    }
    if (call.callGuest(8, kSprintf21d6f0, kAfterShellName, {argIn64(a0, call.reg64(sp)), argIn(a1, call.reg(a1) + 0x2068)})) return;
afterShellName:
     goto afterLevelName;
levelName:
    call.leave(a0, 0);
    levelNameFormat = stringPage + 0x2080;
    if (call.callGuest(8, kGetGenericName, kAfterGetGenericName3)) return;
afterGetGenericName3:
    if (call.callGuest(8, kSprintf21d6f0, kAfterLevelName, {argIn64(a1, levelNameFormat.full()), argIn64(a2, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
afterLevelName:
     if (call.callGuest(8, kGetNextNgpLoadAddr, kAfterGetNextNgpLoadAddr2)) return;
afterGetNextNgpLoadAddr2:
    if (call.callGuest(8, kReadFile1c21d0, kAfterRead, {argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(sp))})) return;
afterRead:
    if (static_cast<int64_t>(readResult.full()) >= 0)
    {
        call.leave(v0, as<PtrFile>(pointerFile)->count);
    }
    else
    {
        {
            const uint64_t frameAt = call.reg64(sp);
            if (call.callGuest(8, kPrintf21d1c8, kAfterReport, {argIn(a0, 0x4f2090u), argIn64(a1, frameAt)})) return;
        }
    afterReport:
        call.leave(v0, as<PtrFile>(pointerFile)->count);
    }
    {
        const uint32_t tailOffset = call.reg(v0) << 2;
        const uint32_t ptrFileTail = pointerFile + tailOffset;
        pairCount = as<PtrFileTail>(ptrFileTail)->pairCount;
        const uint32_t ptrPairsAt = ptrFileTail + 8;
        call.leave(v0, ptrFileTail);
        call.leave(a0, pairCount);
        pairCursor = ptrPairsAt;
    }
    if (static_cast<int64_t>(wide(pairCount)) > 0)
    {
        {
            const uint32_t countPlus63 = vramBase + 0x3f;
            countNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(vramAddrs.full());
            const uint64_t pairCountWide = wide(pairCount);
            call.leave(v0, countNonNegative);
            call.leave(v1, countPlus63);
            call.leave64(a1, pairCountWide);
        }
        if (wide(countNonNegative) != 0)
            call.leave64(v1, vramAddrs.full());
        {
            const uint64_t keepMaskStep1 = 0xfffffffffff8001full << 16;
            const uint64_t keepMaskStep2 = keepMaskStep1 | 0xffffull;
            const uint64_t keepMaskStep3 = keepMaskStep2 << 16;
            const uint64_t keepMask = keepMaskStep3 | 0xffffull;
            const uint32_t blockCount = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6);
            call.leave(v1, blockCount);
            call.leave(a3, blockCount);
            call.leave64(t0, keepMask);
        }
        while (true)
        {
    nextPointer:
            offset = as<PtrFilePair>(pairCursor)->offset;
            {
                const bool c = wide(offset) == 0;
                texWordAt = offset + fileZeroAt;
                if (!c)
                {
                    const uint64_t texWordBits = as<GsTexWord>(texWordAt)->word;
                    const uint64_t wordHigh = texWordBits >> 37;
                    const uint64_t clutBase = wordHigh & 0x3fffull;
                    const uint64_t wordKept = texWordBits & call.reg64(t0);
                    const uint64_t clutBaseMoved = clutBase + call.reg64(a3);
                    const uint64_t clutBaseWrapped = clutBaseMoved & 0x3fffull;
                    const uint64_t clutBaseBits = clutBaseWrapped << 37;
                    const uint64_t relocatedTexWord = wordKept | clutBaseBits;
                    as<GsTexWord>(texWordAt)->word = relocatedTexWord;
                    call.leave64(v0, clutBaseBits);
                    call.leave64(v1, relocatedTexWord);
                }
            }
            wordsLeft = call.reg(a1) - 0x1;
            call.leave(a2, pairCursor + 8);
            if (wordsLeft.full() == 0)
                break;
            if (call.checkpoint(32, kNextPointer)) return;
        }
    }
    call.leave64(ra, as<DbsRelocateFileZeroFrame>(call.sp())->savedRa);
    call.leave64(s3, as<DbsRelocateFileZeroFrame>(call.sp())->savedS3);
    call.leave64(s2, as<DbsRelocateFileZeroFrame>(call.sp())->savedS2);
    call.leave64(s1, as<DbsRelocateFileZeroFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DbsRelocateFileZeroFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1c1030, 0x1c1050u, 0x1c107cu, 0x1c1084u, 0x1c1090u, 0x1c10a0u, 0x1c10b0u, 0x1c10c0u, 0x1c10d8u, 0x1c10ecu, 0x1c10fcu, 0x1c1104u, 0x1c1110u, 0x1c1128u, 0x1c1178u);
TMB_WAITS(0x1c1030);

// void dbsRelocateViaPtrListFile(int file, _vramAddrs vram): relocates a loaded file (frame 0x10110 bytes; the buffer
// sp+0x10000 receives two 24-byte copies of 0x4f1ff0). The file's base (getNgpAddr(file)) less 0x980000 is the
// shift. For files after 0 the pointer file name is "\%s.PTR;1" of the generic name; a 4th letter 'P' or 'A'/'B'
// makes "\PCAR%s" / "\ACAR%s" of it, others print "Got a bad car file name "%s"!!". The 24-byte name goes to sp+4 and
// the file is read into sp (0x1c21d0); a failure prints "Could not read pointer file "%s"!!". Then the file's own
// pointer table (count at [0]) is shifted, the first list of the pointer file (count at sp+0) turns offsets into
// pointers, and the second list (from its end, its count after it): texture nodes have their id (u16 +0) raised by
// getMaxTexId(file - 1) and, when found in the texture list (find(sp+0x10040, &0x4d18e0, node)), replaced by the
// found entry's +0x12; texture words get their 14-bit address field at bit 37 raised by getMaxTexAddr(file - 1), and
// those whose bits 20..25 read 0x1b, 0x2c or 0x24 their low 14 bits raised by getMaxResAddr(file - 1).
// s6 file, s5 the shift then sp+0x10040, s1 the name buffer then the list, s2 the file, s3 the list end, s4 the
// index, s7 sp+0x10050, fp 0x4d0000.
TMB_ROUTINE(0x1c0c28, "dbsRelocateViaPtrListFile__Fi10_vramAddrs", calls, none)
{
    uint32_t ptrListCount;
    uint32_t mappedId;
    uint32_t pastEnd;
    uint32_t bytesLeft;
    uint32_t rootCount;
    uint64_t frameSize;
    uint64_t frameSize2;
    uint32_t texDupMapNode;
    uint32_t dupMapHead;
    uint32_t texOffsetWord2;
    uint32_t texOffsetWord;
    uint64_t formatBits;
    uint32_t nameByte3Signed;
    uint32_t moreEntries;
    uint32_t entryBelowNext;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFind = 0x1c12a0, kReadFile1c21d0 = 0x1c21d0, kGetNgpAddr = 0x1c2620, kGetGenericName = 0x1c26b0, kGetMaxTexId = 0x1c26e0, kGetMaxTexAddr = 0x1c26f8, kGetMaxResAddr = 0x1c2710, kPrintf21d1c8 = 0x21d1c8, kSprintf21d6f0 = 0x21d6f0, kAfterGetNgpAddr1 = 0x1c0ce0, kAfterGetGenericName = 0x1c0cfc, kAfterBaseName = 0x1c0d0c, kAfterCarName = 0x1c0d64, kAfterReportName = 0x1c0d78, kAfterRead = 0x1c0dc8, kAfterReportRead = 0x1c0ddc, kAfterGetNgpAddr2 = 0x1c0de4, kAfterGetNgpAddr3 = 0x1c0e30, kAfterGetMaxTexId = 0x1c0ee4, kAfterFind = 0x1c0f00, kAfterGetMaxTexAddr = 0x1c0f50, kAfterGetMaxResAddr = 0x1c0fc0, kNextNameByte = 0x1c0d98, kNextOwnPointer = 0x1c0df8, kNextOffset = 0x1c0e48, kNextTexture = 0x1c0ed0
    };
    const RegVar ngpAddr{call, v0}; // v0, role 27,38
    const RegVar readResult{call, v0}; // v0, role 36
    const RegVar maxTexIdResult{call, v0}; // v0, role 44
    const RegVar texAddrLimit{call, v0}; // v0, role 49
    const RegVar expectedFormat{call, v0}; // v0, role 52
    const RegVar resAddrLimit{call, v0}; // v0, role 53
    const RegVar pastListEnd{call, v0}; // v0, role 54
    const RegVar nameByte{call, v1}; // v1, role 30
    const RegVar dupMapNode{call, v1}; // v1, role 48
    const RegVar formatField{call, v1}; // v1, role 50
    const RegVar fileIndexArg{call, a0}; // a0, role 0
    const RegVar nameScratch{call, a2}; // a2, role 1
    const RegVar nameFormat{call, s0}; // s0, role 1
    const RegVar pointerFileName{call, s0}; // s0, role 2
    const RegVar nextWordAt{call, s0}; // s0, role 3,4,5,6
    const RegVar texNode{call, s0}; // s0, role 7
    const RegVar texWord{call, s0}; // s0, role 8
    const RegVar nameBuffer{call, s1}; // s1, role 1
    const RegVar listCursor{call, s1}; // s1, role 2,3,4,5,6,7
    const RegVar ngpDelta{call, s5}; // s5, role 1
    const RegVar texNameBuffer{call, s5}; // s5, role 2
    const RegVar texmBase{call, fp}; // fp
    const RegVar listLimit{call, s3}; // s3
    const RegVar entryIndex{call, s4}; // s4
    const RegVar fileId{call, s6}; // s6
    const RegVar dupMapSlot{call, s7}; // s7
    uint32_t fileNumber = fileId; // what s6 holds (a resume re-enters here)
    uint32_t dupMapHeadSlot = dupMapSlot; // what s7 holds (a resume re-enters here)
    uint32_t texmPage = texmBase; // what fp holds (a resume re-enters here)
    uint32_t file = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t listEnd = listLimit; // what s3 holds (a resume re-enters here)
    uint32_t index = entryIndex; // what s4 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterGetNgpAddr1:
        goto afterGetNgpAddr1;
    case kAfterGetGenericName:
        goto afterGetGenericName;
    case kAfterBaseName:
        goto afterBaseName;
    case kAfterCarName:
        goto afterCarName;
    case kAfterReportName:
        goto afterReportName;
    case kNextNameByte:
        goto nextNameByte;
    case kAfterRead:
        goto afterRead;
    case kAfterReportRead:
        goto afterReportRead;
    case kAfterGetNgpAddr2:
        goto afterGetNgpAddr2;
    case kNextOwnPointer:
        goto nextOwnPointer;
    case kAfterGetNgpAddr3:
        goto afterGetNgpAddr3;
    case kNextOffset:
        goto nextOffset;
    case kNextTexture:
        goto nextTexture;
    case kAfterGetMaxTexId:
        goto afterGetMaxTexId;
    case kAfterFind:
        goto afterFind;
    case kAfterGetMaxTexAddr:
        goto afterGetMaxTexAddr;
    case kAfterGetMaxResAddr:
        goto afterGetMaxResAddr;
    default:
        return;
    }
    {
        frameSize = 0x10110ull;
        call.leave(v0, 0x10000);
        call.leave(v1, 0x4f0000);
        call.leave64(t4, frameSize);
    }
    call.leave(sp, call.sp() - static_cast<uint32_t>(frameSize));
    {
        const uint32_t frameTop = static_cast<uint32_t>(frameSize) + call.sp();
        call.write<uint64_t>(frameTop - 0x40, fileId.full());
        call.write<uint64_t>(frameTop - 0x90, call.reg64(s1));
        const uint64_t file2 = fileIndexArg.full();
        call.write<uint64_t>(frameTop - 0x50, call.reg64(s5));
        const uint32_t nameBufferAt = call.sp() + 0x10000u;
        call.write<uint64_t>(frameTop - 0x10, call.reg64(ra));
        call.write<uint64_t>(frameTop - 0x20, texmBase.full());
        call.write<uint64_t>(frameTop - 0x30, dupMapSlot.full());
        call.write<uint64_t>(frameTop - 0x60, entryIndex.full());
        call.write<uint64_t>(frameTop - 0x70, listLimit.full());
        call.write<uint64_t>(frameTop - 0x80, call.reg64(s2));
        call.write<uint64_t>(frameTop - 0xa0, call.reg64(s0));
        nameScratch = 0x4f1ff0u;
        call.leave(t5, frameTop);
        nameBuffer = nameBufferAt;
        fileId.setFull(file2);
        fileNumber = fileId;
    }
    {
        const uint64_t nameWord0Left = tmb::decomp::lifted::ldl(call, (nameScratch + 7), call.reg64(v0));
        const uint64_t nameWord0 = tmb::decomp::lifted::ldr(call, call.reg(a2), nameWord0Left);
        const uint64_t nameWord1Left = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t nameWord1 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), nameWord1Left);
        const uint64_t nameWord2Left = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0x17), call.reg64(a1));
        const uint64_t nameWord2 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 0x10), nameWord2Left);
        tmb::decomp::lifted::sdl(call, (nameBuffer + 7), nameWord0);
        tmb::decomp::lifted::sdr(call, nameBuffer, nameWord0);
        tmb::decomp::lifted::sdl(call, (nameBuffer + 0xf), nameWord1);
        tmb::decomp::lifted::sdr(call, (nameBuffer + 8), nameWord1);
        tmb::decomp::lifted::sdl(call, (nameBuffer + 0x17), nameWord2);
        tmb::decomp::lifted::sdr(call, (nameBuffer + 0x10), nameWord2);
        const uint32_t suffixAt = call.reg(v1) + 0x1ff0;
        const uint64_t suffixWord0Left = tmb::decomp::lifted::ldl(call, (suffixAt + 7), call.reg64(a3));
        const uint64_t suffixWord0 = tmb::decomp::lifted::ldr(call, suffixAt, suffixWord0Left);
        const uint64_t suffixWord1Left = tmb::decomp::lifted::ldl(call, (suffixAt + 0xf), nameWord0);
        const uint64_t suffixWord1 = tmb::decomp::lifted::ldr(call, (suffixAt + 8), suffixWord1Left);
        const uint64_t suffixWord2Left = tmb::decomp::lifted::ldl(call, (suffixAt + 0x17), nameWord2);
        const uint64_t suffixWord2 = tmb::decomp::lifted::ldr(call, (suffixAt + 0x10), suffixWord2Left);
        tmb::decomp::lifted::sdl(call, (nameBuffer + 0x27), suffixWord0);
        tmb::decomp::lifted::sdr(call, (nameBuffer + 0x20), suffixWord0);
        tmb::decomp::lifted::sdl(call, (nameBuffer + 0x2f), suffixWord1);
        tmb::decomp::lifted::sdr(call, (nameBuffer + 0x28), suffixWord1);
        tmb::decomp::lifted::sdl(call, (nameBuffer + 0x37), suffixWord2);
        tmb::decomp::lifted::sdr(call, (nameBuffer + 0x30), suffixWord2);
        const uint64_t fileIndex2 = fileId.full();
        call.leave64(v0, suffixWord1);
        if (call.callGuest(8, kGetNgpAddr, kAfterGetNgpAddr1, {argIn64(a0, fileIndex2), argIn64(a1, suffixWord2), argIn(a2, suffixAt), argIn64(a3, suffixWord0)})) return;
    }
afterGetNgpAddr1:
    {
        const uint32_t ngpOffset = ngpAddr + 0xff680000u;
        call.leave(v1, 0xff680000u);
        ngpDelta = ngpOffset;
    }
    if (fileId.full() == 0)
        goto done;
    {
        const uint64_t fileIndex = fileId.full();
        call.leave64(a0, fileIndex);
        nameFormat = 0x4f2008u;
    }
    if (call.callGuest(8, kGetGenericName, kAfterGetGenericName)) return;
afterGetGenericName:
    if (call.callGuest(8, kSprintf21d6f0, kAfterBaseName, {argIn64(a1, nameFormat.full()), argIn64(a2, call.reg64(v0)), argIn64(a0, nameBuffer.full())})) return;
afterBaseName:
    {
        const uint32_t nameByte3 = call.read<uint8_t>((nameBuffer + 3));
        const uint32_t nameByte3High = nameByte3 << 24;
        nameByte3Signed = static_cast<uint32_t>(static_cast<int32_t>(nameByte3High) >> 24);
        nameByte = nameByte3Signed;
    }
    {
        const bool c = wide(nameByte3Signed) != 0x50ull;
        call.leave(v0, 0x41);
        if (!c)
        {
            {
                call.leave64(a0, 0x10020ull);
                call.leave(a1, 0x4fb770u);
            }
            goto carName;
        }
    }
    {
        const bool c = nameByte.full() == call.reg64(v0);
        call.leave(v0, 0x42);
        if (!c)
        {
            call.leave(a0, 0x4f0000);
            if (nameByte.full() != 0x42ull)
                goto badName;
        }
    }
    {
        call.leave64(a0, 0x10020ull);
        call.leave(a1, 0x4fb778u);
    }
carName:
    if (call.callGuest(8, kSprintf21d6f0, kAfterCarName, {argIn(a0, call.sp() + call.reg(a0)), argIn64(a2, nameBuffer.full())})) return;
afterCarName:
    call.leave(v1, 0x10000);
    goto copyName;
badName:
    if (call.callGuest(8, kPrintf21d1c8, kAfterReportName, {argIn64(a1, nameBuffer.full()), argIn(a0, call.reg(a0) + 0x2018)})) return;
afterReportName:
    call.leave(v1, 0x10000);
copyName:
    {
        const uint32_t copyDestAt = call.sp() + call.reg(v1);
        const uint32_t copySourceAt = call.sp() + 0x10020u;
        const uint32_t listCursorAt = call.sp() + 4;
        call.leave(v1, copySourceAt);
        call.leave(a0, copyDestAt);
        call.leave(a1, 0x17);
        call.leave(a2, 0xffffffffu);
        listCursor = listCursorAt;
    }
    while (true)
    {
nextNameByte:
        {
            const uint32_t copiedByte = call.read<uint8_t>(call.reg(v1));
            bytesLeft = call.reg(a1) - 0x1;
            const uint32_t nextSource = call.reg(v1) + 1;
            call.write<uint8_t>(call.reg(a0), copiedByte);
            const uint32_t nextDest = call.reg(a0) + 1;
            call.leave(v0, copiedByte);
            call.leave(v1, nextSource);
            call.leave(a0, nextDest);
            call.leave(a1, bytesLeft);
        }
        if (wide(bytesLeft) == call.reg64(a2))
            break;
        if (call.checkpoint(32, kNextNameByte)) return;
    }
    {
        const uint64_t buffer = call.reg64(sp);
        const uint32_t name = call.sp() + 0x10000u;
        call.leave(v0, 0x10000);
        call.leave(a0, name);
        call.leave64(a1, buffer);
        pointerFileName = name;
    }
    if (call.callGuest(8, kReadFile1c21d0, kAfterRead)) return;
afterRead:
    call.leave(a0, 0x4f0000);
    if (static_cast<int64_t>(readResult.full()) < 0)
    {
        if (call.callGuest(8, kPrintf21d1c8, kAfterReportRead, {argIn64(a1, pointerFileName.full()), argIn(a0, 0x4f0000u + 0x2038)})) return;
    }
afterReportRead:
    if (call.callGuest(8, kGetNgpAddr, kAfterGetNgpAddr2, {argIn64(a0, fileId.full())})) return;
afterGetNgpAddr2:
    {
        const uint64_t ngpFile = ngpAddr.full();
        rootCount = as<NgpFile>(static_cast<uint32_t>(ngpFile))->rootCount;
        call.leave(a0, 0);
        call.leave(a1, rootCount);
        call.leave64(s2, ngpFile);
        file = call.reg(s2);
    }
    if (wide(rootCount) != 0)
    {
        nextWordAt = listCursor + 4;
        while (true)
        {
    nextOwnPointer:
            {
                const uint32_t hierHeadRef = file + 4;
                const uint32_t nextIndex = call.reg(a0) + 1;
                const uint32_t head = as<HierHeadRef>(hierHeadRef)->head;
                moreEntries = wide(nextIndex) < call.reg64(a1);
                const uint32_t head3 = head + ngpDelta;
                as<HierHeadRef>(hierHeadRef)->head = head3;
                call.leave(v0, head3);
                call.leave(v1, moreEntries);
                call.leave(a0, nextIndex);
                call.leave(s2, hierHeadRef);
                file = call.reg(s2);
            }
            if (wide(moreEntries) == 0)
                break;
            if (call.checkpoint(32, kNextOwnPointer)) return;
        }
        call.move(a0, s6);
    }
    else
    {
        nextWordAt = listCursor + 4;
        call.move(a0, s6);
    }
    entryIndex = 1;
    index = entryIndex;
    if (call.callGuest(8, kGetNgpAddr, kAfterGetNgpAddr3)) return;
afterGetNgpAddr3:
    ptrListCount = as<DbsRelocateViaPtrListFileFrame>(call.sp())->ptrListCount;
    listLimit = ptrListCount;
    listEnd = listLimit;
    call.move(s2, v0);
    file = call.reg(s2);
    if (wide(ptrListCount) == 0)
        goto emptyList;
    call.leave(a1, listEnd + 1);
    goto offset;
nextOffset:
    nextWordAt = listCursor + 4;
offset:
    {
        const uint32_t offsetWord = call.read<uint32_t>(listCursor);
        const uint32_t nextIndex2 = index + 1;
        const uint64_t cursorSaved = nextWordAt.full();
        pastEnd = listLimit.full() < wide(nextIndex2);
        const uint32_t hierHeadRef2 = offsetWord + file;
        const uint32_t head2 = as<HierHeadRef>(hierHeadRef2)->head;
        const uint32_t head4 = head2 + ngpDelta;
        as<HierHeadRef>(hierHeadRef2)->head = head4;
        call.leave(v0, hierHeadRef2);
        call.leave(v1, head4);
        call.leave(a0, pastEnd);
        listCursor.setFull(cursorSaved);
        entryIndex = nextIndex2;
        index = entryIndex;
    }
    if (wide(pastEnd) == 0)
    {
        if (call.checkpoint(32, kNextOffset)) return;
        goto nextOffset;
    }
    nextWordAt = listCursor + 4;
    goto secondList;
emptyList:
    call.leave(a1, listEnd + 1);
secondList:
    {
        const uint32_t entryOffset = index << 2;
        const uint32_t entryAt = call.sp() + entryOffset;
        const uint32_t nextIndex3 = index + 1;
        const uint32_t entryWord = call.read<uint32_t>(entryAt);
        const uint32_t entryEnd = call.reg(a1) + entryWord;
        entryBelowNext = wide(entryEnd) < wide(nextIndex3);
        const uint64_t cursorSaved2 = nextWordAt.full();
        call.leave(v0, entryWord);
        call.leave(v1, entryBelowNext);
        listCursor.setFull(cursorSaved2);
        listLimit = entryEnd;
        listEnd = listLimit;
        entryIndex = nextIndex3;
        index = entryIndex;
    }
    if (wide(entryBelowNext) != 0)
        goto done;
    {
        const uint32_t dupMapAt = call.sp() + 0x10040u;
        const uint32_t dupMapPtrAt = 0x10060u + call.sp();
        call.write<uint32_t>(dupMapPtrAt, dupMapAt);
        const uint32_t nameBufferAt2 = call.sp() + 0x10000u;
        const uint32_t dupMapHeadAt = call.sp() + 0x10050u;
        call.leave64(v0, 0x10050ull);
        call.leave(a0, 0x10000);
        call.leave(a3, dupMapPtrAt);
        texNameBuffer = nameBufferAt2;
        dupMapSlot = dupMapHeadAt;
        dupMapHeadSlot = dupMapSlot;
        texmBase = 0x4d0000;
        texmPage = texmBase;
    }
nextTexture:
    {
        texOffsetWord = call.read<uint32_t>(listCursor);
        const uint32_t texWordAt = texOffsetWord + file;
        call.leave(v1, texOffsetWord);
        texNode = texWordAt;
    }
    if (wide(texOffsetWord) != 0)
    {
        if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId, {argIn(a0, fileNumber - 0x1)})) return;
    afterGetMaxTexId:
        {
            const uint32_t texId = as<NgpTexNode>(texNode)->texId;
            const uint32_t findNameAt = texNameBuffer + 0x40;
            const uint32_t findTableAt = texmPage + 0x18e0;
            const uint64_t texWordSaved = texNode.full();
            const uint32_t texId2 = texId + maxTexIdResult;
            as<NgpTexNode>(texNode)->texId = texId2;
            call.leave(v1, texId2);
            if (call.callGuest(8, kFind, kAfterFind, {argIn(a0, findNameAt), argIn(a1, findTableAt), argIn64(a2, texWordSaved)})) return;
        }
    afterFind:
        {
            const uint32_t texmDupMap = element<&GameData::texmDupMap>(texmPage + 0x18e0);
            call.write<uint32_t>(dupMapHeadSlot, texmDupMap);
            const uint32_t dupMapPtrAt2 = 0x10060u + call.sp();
            const uint32_t dupMapAt2 = call.read<uint32_t>(dupMapPtrAt2);
            texDupMapNode = call.read<uint32_t>(dupMapAt2);
            // type: texDupMapNode TexDupMapNode
            dupMapHead = call.read<uint32_t>(dupMapHeadSlot);
            call.leave(v0, dupMapHead);
            dupMapNode = texDupMapNode;
        }
        if (wide(texDupMapNode) == wide(dupMapHead))
        {
            listCursor = listCursor + 4;
            goto textureWord;
        }
        mappedId = as<TexDupMapNode>(dupMapNode)->mappedId;
        as<NgpTexNode>(texNode)->texId = mappedId;
    }
    listCursor = listCursor + 4;
textureWord:
    {
        texOffsetWord2 = call.read<uint32_t>(listCursor);
        const uint32_t texWordAt2 = texOffsetWord2 + file;
        call.leave(v0, texOffsetWord2);
        texWord = texWordAt2;
    }
    if (wide(texOffsetWord2) == 0)
        goto next;
    if (texWord.full() == 0)
    {
        call.leave64(v0, as<GsTexWord>(texWord)->word);
    }
    else
    {
        if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr, {argIn(a0, fileNumber - 0x1)})) return;
    afterGetMaxTexAddr:
        {
            const uint64_t oldTexWord = as<GsTexWord>(texWord)->word;
            const uint64_t maxTexAddr = texAddrLimit.full() & 0xffffull;
            const uint64_t keepMaskStep1 = 0xfffffffffff8001full << 16;
            const uint64_t keepMaskStep2 = keepMaskStep1 | 0xffffull;
            const uint64_t keepMaskStep3 = keepMaskStep2 << 16;
            const uint64_t keepMask = keepMaskStep3 | 0xffffull;
            const uint64_t wordHigh = oldTexWord >> 37;
            const uint64_t clutBase = wordHigh & 0x3fffull;
            const uint64_t wordKept = oldTexWord & keepMask;
            const uint64_t clutBaseMoved = clutBase + maxTexAddr;
            const uint64_t clutBaseWrapped = clutBaseMoved & 0x3fffull;
            const uint64_t clutBaseBits = clutBaseWrapped << 37;
            const uint64_t relocatedTexWord = wordKept | clutBaseBits;
            as<GsTexWord>(texWord)->word = relocatedTexWord;
            const uint64_t reloadedTexWord = as<GsTexWord>(texWord)->word;
            call.leave64(v0, reloadedTexWord);
            call.leave64(a1, keepMask);
        }
    }
    {
        formatBits = call.reg64(v0) & 0x3f00000ull;
        call.leave(v0, 0x2c00000);
        formatField.setFull(formatBits);
        call.leave(a0, 0x1b00000);
    }
    if (formatBits != 0x1b00000ull)
    {
        {
            const bool c = formatBits == 0x2c00000ull;
            expectedFormat = 0x2400000;
            if (c)
                goto resource;
        }
        if (formatField.full() != expectedFormat.full())
        {
            entryIndex = index + 1;
            index = entryIndex;
            goto checkEnd;
        }
    }
resource:
    if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr, {argIn(a0, fileNumber - 0x1)})) return;
afterGetMaxResAddr:
    {
        const uint64_t texWordBits = as<GsTexWord>(texWord)->word;
        const uint64_t maxResAddr = resAddrLimit.full() & 0xffffull;
        const uint64_t texBase = texWordBits & 0x3fffull;
        const uint64_t texBaseMoved = texBase + maxResAddr;
        const uint64_t wordHighPart = texWordBits & 0xffffffffffffc000ull;
        const uint64_t texBaseWrapped = texBaseMoved & 0x3fffull;
        const uint64_t wrappedTexWord = wordHighPart | texBaseWrapped;
        as<GsTexWord>(texWord)->word = wrappedTexWord;
        call.leave64(v1, texBaseWrapped);
        call.leave64(a0, wrappedTexWord);
        call.leave(a1, 0xffffc000u);
    }
next:
    entryIndex = index + 1;
    index = entryIndex;
checkEnd:
    pastListEnd = listLimit.full() < entryIndex.full();
    listCursor = listCursor + 4;
    if (pastListEnd.full() == 0)
    {
        if (call.checkpoint(32, kNextTexture)) return;
        goto nextTexture;
    }
done:
    {
        frameSize2 = 0x10110ull;
        const uint32_t frameTop2 = static_cast<uint32_t>(frameSize2) + call.sp();
        const uint64_t returnAddress = call.read<uint64_t>(frameTop2 - 0x10);
        const uint64_t restoredFp = call.read<uint64_t>(frameTop2 - 0x20);
        const uint64_t restoredS7 = call.read<uint64_t>(frameTop2 - 0x30);
        const uint64_t restoredS6 = call.read<uint64_t>(frameTop2 - 0x40);
        const uint64_t restoredS5 = call.read<uint64_t>(frameTop2 - 0x50);
        const uint64_t restoredS4 = call.read<uint64_t>(frameTop2 - 0x60);
        const uint64_t restoredS3 = call.read<uint64_t>(frameTop2 - 0x70);
        const uint64_t restoredS2 = call.read<uint64_t>(frameTop2 - 0x80);
        const uint64_t restoredS1 = call.read<uint64_t>(frameTop2 - 0x90);
        const uint64_t restoredS0 = call.read<uint64_t>(frameTop2 - 0xa0);
        call.leave64(t4, frameSize2);
        call.leave(t5, frameTop2);
        call.leave64(s0, restoredS0);
        call.leave64(s1, restoredS1);
        call.leave64(s2, restoredS2);
        file = call.reg(s2);
        listLimit.setFull(restoredS3);
        listEnd = listLimit;
        entryIndex.setFull(restoredS4);
        index = entryIndex;
        call.leave64(s5, restoredS5);
        fileId.setFull(restoredS6);
        fileNumber = fileId;
        dupMapSlot.setFull(restoredS7);
        dupMapHeadSlot = dupMapSlot;
        texmBase.setFull(restoredFp);
        texmPage = texmBase;
        call.leave64(ra, returnAddress);
    }
    call.leave(sp, call.sp() + static_cast<uint32_t>(frameSize2));
    return;
}
TMB_RESUMES(0x1c0c28, 0x1c0ce0u, 0x1c0cfcu, 0x1c0d0cu, 0x1c0d64u, 0x1c0d78u, 0x1c0d98u, 0x1c0dc8u, 0x1c0ddcu, 0x1c0de4u, 0x1c0df8u, 0x1c0e30u, 0x1c0e48u, 0x1c0ed0u, 0x1c0ee4u, 0x1c0f00u, 0x1c0f50u, 0x1c0fc0u);
TMB_WAITS(0x1c0c28);

// void dbsTraverse(_hierhead **root, void (*visit)(_hierhead *, _fvector *, float (*)[3]), _fvector *pos): walks a
// hierarchy depth first with the dbs stack (dbsStackIdx = 0; dbsPush / dbsPop with the position at sp, matrix at
// sp+0x10, context at sp+0x58), calling visit(node, pos, matrix) for every node with an id (bits 18..) and
// dispatching on the opcode (bits 0..5) through the table at 0x4f1f70: 0 character instance nodes (+0x30..+0x3c
// slots set bit 0x80000000 << 28 of +8, or clear bit 43; without a context they print "Oh no!!! we're in
// trouble!!!!" and the object), 1 groups (skipped and turned into opcode 9 when g_dbsDisableNodeMask & +0xa;
// children +0x20.., count u16 +8), 2 lists (+0x28, count +4, 16-byte siblings from +0x38), 3 translations (+0x10),
// 4 transforms (offset +0x40, matrix +0x10), 5 lens flares, 6 staged nodes (+0xc, count +0xb), 8 links (+4, +8),
// 13 terrain nodes (+0xbc, children +0xc0), 15 collision grids (hdSaveColGrid), 17 animated transforms (angles from
// the character context's channels (+0x12..+0x1c), matrices +0x40/+0x80 by flags +0xc0 bits 16/17, children +0xcc),
// 22 modeled fx (flag bit 47 of +0x58: created once, locator registered, bit 48 set), 23 jumps (+4), 25 extra
// children (+0x28, +0x2c), 30 scaled nodes (+0x10 offset, +0x20 scale), 31 destructibles (without the hold-off
// flag at sp+0x134 the node becomes a 0x1964 node before the visit; stages +0xc, 0x14 each, count +9); others
// are leaves. Ends when the stack is empty.
TMB_ROUTINE(0x1c0300, "dbsTraverse__FPP9_hierheadPFP9_hierheadP8_fvectorPA3_f_vP8_fvector", calls, none)
{
    uint32_t positionX2;
    uint32_t positionY2;
    uint32_t anglePitch2;
    uint32_t angleRoll;
    uint32_t angleHeading;
    uint32_t offsetX2;
    uint32_t positionX3;
    uint32_t positionY3;
    uint32_t scaleY;
    uint32_t positionZ3;
    uint32_t scaleZ;
    uint32_t node3;
    uint64_t chanOffsetX;
    uint64_t chanOffsetY;
    uint64_t chanColorR;
    uint64_t chanColorG;
    uint64_t chanColorB;
    uint64_t chanColorA;
    uint64_t matrixIndex2;
    uint32_t context7;
    uint32_t boundsHalf7;
    uint32_t childCountLow;
    uint32_t node4;
    uint64_t angleChannel1;
    uint64_t angleChannel2;
    uint64_t moveChannel0;
    uint64_t moveChannel1;
    uint64_t moveChannel2;
    uint32_t holdOff;
    uint32_t next2;
    uint32_t count;
    uint32_t node5;
    uint32_t node6;
    uint32_t boundsHalf6;
    uint32_t hierLinkMinus1;
    uint32_t boundsHalf5Minus1;
    uint32_t boundsHalfMinus1;
    uint32_t boundsHalf3Minus1;
    uint32_t boundsHalf4Minus1;
    uint32_t childCountMinus1;
    uint32_t boundsByte3Minus1;
    uint32_t childCount2Minus1;
    uint64_t angleChannel0;
    uint32_t context;
    uint32_t dbsTraverseJumps;
    uint64_t highBits;
    uint64_t disabledBits;
    uint64_t wordHigh;
    uint64_t wordHigh2;
    uint32_t moreThanOne;
    uint64_t wordHigh3;
    uint64_t highBits2;
    uint64_t flag16;
    uint64_t highBits3;
    uint64_t wordHigh4;
    uint64_t wordHigh5;
    uint64_t switchWord;
    uint32_t linkBelowCount;
    uint64_t flagBit47;
    uint64_t highBits4;
    uint32_t kindBelow32;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDbsPush = 0x1c01d0, kDbsPop = 0x1c0248, kHdSaveColGrid = 0x1c8780, kHierRegisterLocator = 0x1d4400, kInverseTransform1da1e8 = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfMulMatrixTP3x3 = 0x1da4e0, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfUnitMatrix = 0x1db098, kMathfRotMatrixPRH = 0x1db370, kParticleLensFlareAddToDeBounceList = 0x1dfba0, kParticleCreateModeledFx = 0x1e6980, kTerrainAddTerrainNode = 0x1ef3c0, kPrintf21d1c8 = 0x21d1c8, kAfterMathfUnitMatrix1 = 0x1c0348, kAfterDbsPush1 = 0x1c0360, kAfterPrintf1 = 0x1c0488, kAfterPrintf2 = 0x1c04b8, kAfterDbsPush2 = 0x1c05c0, kAfterInverseTransform1 = 0x1c0684, kAfterMathfCopyMatrix1 = 0x1c0690, kAfterMathfMulMatrixTP3x31 = 0x1c06a0, kAfterMathfRotMatrixPRH = 0x1c07d8, kAfterMathfMulMatrix1 = 0x1c0804, kAfterMathfMulMatrix2 = 0x1c0814, kAfterMathfMulMatrix3 = 0x1c0828, kAfterMathfCopyMatrix2 = 0x1c0834, kAfterMathfCopyMatrix3 = 0x1c0850, kAfterMathfMulMatrix4 = 0x1c0860, kAfterMathfAddVector1 = 0x1c0874, kAfterInverseTransform2 = 0x1c0884, kAfterMathfCopyMatrix4 = 0x1c0890, kAfterMathfMulMatrixTP3x32 = 0x1c08a0, kAfterDbsPush3 = 0x1c09ac, kAfterTerrainAddTerrainNode = 0x1c09e8, kAfterHdSaveColGrid = 0x1c0a10, kAfterDbsPush4 = 0x1c0a40, kAfterInverseTransform3 = 0x1c0a70, kAfterMathfAddVector2 = 0x1c0a80, kAfterParticleCreateModeledFx = 0x1c0a8c, kAfterHierRegisterLocator = 0x1c0ab0, kAfterMathfCopyVector = 0x1c0ad0, kAfterMathfUnitMatrix2 = 0x1c0ae0, kAfterMathfCopyMatrix5 = 0x1c0b6c, kAfterMathfMulMatrix3x3 = 0x1c0b7c, kAfterDbsPush5 = 0x1c0bd4, kAfterParticleLensFlareAddToDeBounceList = 0x1c0be4, kAfterDbsPop = 0x1c0bf0, kAfterVisit1 = 0x1c04dc, kAfterVisit2 = 0x1c0538, kAfterVisit3 = 0x1c0584, kAfterVisit4 = 0x1c0624, kAfterVisit5 = 0x1c06c4, kAfterVisit6 = 0x1c08c4, kAfterVisit7 = 0x1c0904, kAfterVisit8 = 0x1c0944, kAfterVisit9 = 0x1c0980, kAfterVisit10 = 0x1c0ba0, kNextNode = 0x1c03a0, kPushSibling = 0x1c05a8, kNode = 0x1c03a4, kPushStage = 0x1c0990, kOpcode0 = 0x1c03d4, kOpcode1 = 0x1c04e4, kOpcode2 = 0x1c0558, kOpcode3 = 0x1c05d4, kOpcode4 = 0x1c0644, kOpcode5 = 0x1c0bdc, kOpcode6 = 0x1c08e4, kOpcode8 = 0x1c09c4, kOpcode13 = 0x1c09e0, kOpcode15 = 0x1c0a08, kOpcode17 = 0x1c06e4, kOpcode22 = 0x1c0a48, kOpcode23 = 0x1c0a18, kOpcode25 = 0x1c0a24, kOpcode30 = 0x1c0ad8, kOpcode31 = 0x1c0924
    };
    const RegVar kindIndex{call, v0}; // v0, role 4
    const RegVar shiftedFlags{call, v0}; // v0, role 17
    const RegVar flagBit{call, v0}; // v0, role 58
    const RegVar flagSet{call, v0}; // v0, role 59,64
    const RegVar popResult{call, v0}; // v0, role 109
    const RegVar secondHalf{call, v1}; // v1, role 7
    const RegVar channelByteOffset{call, v1}; // v1, role 32,33,34,35,36
    const RegVar nodeFlags{call, v1}; // v1, role 39
    const RegVar rootArg{call, a0}; // a0, role 0
    const RegVar firstHalf{call, a0}; // a0, role 7
    const RegVar visitCallback{call, a1}; // a1, role 0
    const RegVar positionArg{call, a2}; // a2, role 0
    const RegVar rootMatrixAt{call, s0}; // s0, role 1
    const RegVar childAt{call, s0}; // s0, role 2,3
    const RegVar translationAt{call, s0}; // s0, role 4,5,6
    const RegVar stageAt{call, s0}; // s0, role 7,8
    const RegVar fxPoint{call, s0}; // s0, role 9
    const RegVar rootRef{call, s2}; // s2, role 1
    const RegVar hierNode{call, s2}; // s2, role 2
    const RegVar childTotal{call, s3}; // s3, role 1
    const RegVar slotMatrix{call, s3}; // s3, role 2
    const RegVar traverseMatrix{call, s4}; // s4, role 1
    const RegVar visitFn{call, s5}; // s5, role 1
    const RegVar offsetVec{call, s6}; // s6, role 1
    const RegVar animTransform{call, s7}; // s7, role 1
    const RegVar copyMatrix{call, fp}; // fp, role 1
    uint32_t visitArgSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t hierLink = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &translateX = f[0]; // f0, role 12
    uint32_t &channelAngle0 = f[0]; // f0, role 18
    uint32_t &channelAngle1 = f[0]; // f0, role 19
    uint32_t &channelAngle2 = f[0]; // f0, role 20
    uint32_t &channelTransX = f[0]; // f0, role 21
    uint32_t &channelTransY = f[0]; // f0, role 22
    uint32_t &channelTransZ = f[0]; // f0, role 23
    uint32_t &nodeAngle1 = f[0]; // f0, role 24
    uint32_t &nodeAngle0 = f[1]; // f1, role 17
    uint32_t &nodeAngle2 = f[1]; // f1, role 18
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x1e0, {{s2, 0x160}, {s0, 0x140}, {s5, 0x190}, {s1, 0x150}, {fp, 0x1c0}, {s7, 0x1b0}, {s6, 0x1a0}, {s4, 0x180}, {s3, 0x170}, {ra, 0x1d0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfUnitMatrix1:
        goto afterMathfUnitMatrix1;
    case kAfterDbsPush1:
        goto afterDbsPush1;
    case kNextNode:
        goto nextNode;
    case kNode:
        goto node;
    case kOpcode0:
        goto opcode0;
    case kAfterPrintf1:
        goto afterPrintf1;
    case kAfterPrintf2:
        goto afterPrintf2;
    case kAfterVisit1:
        goto afterVisit1;
    case kOpcode1:
        goto opcode1;
    case kAfterVisit2:
        goto afterVisit2;
    case kOpcode2:
        goto opcode2;
    case kAfterVisit3:
        goto afterVisit3;
    case kPushSibling:
        goto pushSibling;
    case kAfterDbsPush2:
        goto afterDbsPush2;
    case kOpcode3:
        goto opcode3;
    case kAfterVisit4:
        goto afterVisit4;
    case kOpcode4:
        goto opcode4;
    case kAfterInverseTransform1:
        goto afterInverseTransform1;
    case kAfterMathfCopyMatrix1:
        goto afterMathfCopyMatrix1;
    case kAfterMathfMulMatrixTP3x31:
        goto afterMathfMulMatrixTP3x31;
    case kAfterVisit5:
        goto afterVisit5;
    case kOpcode17:
        goto opcode17;
    case kAfterMathfRotMatrixPRH:
        goto afterMathfRotMatrixPRH;
    case kAfterMathfMulMatrix1:
        goto afterMathfMulMatrix1;
    case kAfterMathfMulMatrix2:
        goto afterMathfMulMatrix2;
    case kAfterMathfMulMatrix3:
        goto afterMathfMulMatrix3;
    case kAfterMathfCopyMatrix2:
        goto afterMathfCopyMatrix2;
    case kAfterMathfCopyMatrix3:
        goto afterMathfCopyMatrix3;
    case kAfterMathfMulMatrix4:
        goto afterMathfMulMatrix4;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterInverseTransform2:
        goto afterInverseTransform2;
    case kAfterMathfCopyMatrix4:
        goto afterMathfCopyMatrix4;
    case kAfterMathfMulMatrixTP3x32:
        goto afterMathfMulMatrixTP3x32;
    case kAfterVisit6:
        goto afterVisit6;
    case kOpcode6:
        goto opcode6;
    case kAfterVisit7:
        goto afterVisit7;
    case kOpcode31:
        goto opcode31;
    case kAfterVisit8:
        goto afterVisit8;
    case kAfterVisit9:
        goto afterVisit9;
    case kPushStage:
        goto pushStage;
    case kAfterDbsPush3:
        goto afterDbsPush3;
    case kOpcode8:
        goto opcode8;
    case kOpcode13:
        goto opcode13;
    case kAfterTerrainAddTerrainNode:
        goto afterTerrainAddTerrainNode;
    case kOpcode15:
        goto opcode15;
    case kAfterHdSaveColGrid:
        goto afterHdSaveColGrid;
    case kOpcode23:
        goto opcode23;
    case kOpcode25:
        goto opcode25;
    case kAfterDbsPush4:
        goto afterDbsPush4;
    case kOpcode22:
        goto opcode22;
    case kAfterInverseTransform3:
        goto afterInverseTransform3;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterParticleCreateModeledFx:
        goto afterParticleCreateModeledFx;
    case kAfterHierRegisterLocator:
        goto afterHierRegisterLocator;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kOpcode30:
        goto opcode30;
    case kAfterMathfUnitMatrix2:
        goto afterMathfUnitMatrix2;
    case kAfterMathfCopyMatrix5:
        goto afterMathfCopyMatrix5;
    case kAfterMathfMulMatrix3x3:
        goto afterMathfMulMatrix3x3;
    case kAfterVisit10:
        goto afterVisit10;
    case kAfterDbsPush5:
        goto afterDbsPush5;
    case kOpcode5:
        goto opcode5;
    case kAfterParticleLensFlareAddToDeBounceList:
        goto afterParticleLensFlareAddToDeBounceList;
    case kAfterDbsPop:
        goto afterDbsPop;
    default:
        return;
    }
    call.open64(0x1e0, {{s2, 0x160}, {s0, 0x140}, {s5, 0x190}, {s1, 0x150}, {fp, 0x1c0}, {s7, 0x1b0}, {s6, 0x1a0}, {s4, 0x180}, {s3, 0x170}, {ra, 0x1d0}});
    {
        sdata->dbsStackIdx = 0;
        const uint64_t root = rootArg.full();
        const uint32_t matrix2 = call.sp() + offsetof(DbsTraverseFrame, rootMatrix);
        const uint64_t visitArg = visitCallback.full();
        const uint64_t pos = positionArg.full();
        hierLink = static_cast<uint32_t>(pos);
        call.leave(a0, matrix2);
        rootMatrixAt = matrix2;
        call.leave64(s1, pos);
        rootRef.setFull(root);
        visitFn.setFull(visitArg);
        visitArgSaved = visitFn;
    }
    if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix1)) return;
afterMathfUnitMatrix1:
    if (call.callGuest(8, kDbsPush, kAfterDbsPush1, {argIn64(a1, call.reg64(s1)), argIn64(a3, rootMatrixAt.full()), argIn64(a0, rootRef.full()), argIn(a2, 1), argIn(t0, 0)})) return;
afterDbsPush1:
    {
        const uint32_t head = as<HierHeadRef>(rootRef)->head;
        const uint32_t rootWord = as<hierhead>(head)->word;
        const uint32_t nodeTypeHigh = rootWord >> 18;
        const uint32_t typeMinus32 = nodeTypeHigh - 0x20;
        const uint32_t holdOff2 = wide(typeMinus32) < 0xb98ull;
        as<DbsTraverseFrame>(call.sp())->holdOff = holdOff2;
        const uint32_t matrixAt = call.sp() + offsetof(DbsTraverseFrame, matrix);
        const uint32_t anglesPtr2 = call.sp() + offsetof(DbsTraverseFrame, anglePitch);
        const uint32_t nodeOut = call.sp() + offsetof(DbsTraverseFrame, node);
        const uint32_t offsetAt = call.sp() + offsetof(DbsTraverseFrame, offsetX);
        const uint32_t matrixCopyAt = call.sp() + offsetof(DbsTraverseFrame, matrixCopy);
        as<DbsTraverseFrame>(call.sp())->anglesPtr = anglesPtr2;
        const uint32_t animMatrixAt = call.sp() + offsetof(DbsTraverseFrame, animMatrix);
        as<DbsTraverseFrame>(call.sp())->nodeOut = nodeOut;
        call.leave(v0, anglesPtr2);
        call.leave(v1, head);
        call.leave(a0, nodeOut);
        traverseMatrix = matrixAt;
        offsetVec = offsetAt;
        animTransform = animMatrixAt;
        copyMatrix = matrixCopyAt;
    }
    goto afterParticleLensFlareAddToDeBounceList;
nextNode:
    node3 = as<DbsTraverseFrame>(call.sp())->node;
    call.leave(s1, node3);
    hierLink = call.reg(s1);
node:
    {
        const uint32_t linkWord = as<hierhead>(hierLink)->word;
        const uint64_t nodeKind = wide(linkWord) & 0x3full;
        kindBelow32 = nodeKind < 0x20ull;
        const uint64_t nodeArg = call.reg64(s1);
        kindIndex.setFull(nodeKind);
        call.leave(v1, kindBelow32);
        hierNode.setFull(nodeArg);
    }
    if (wide(kindBelow32) == 0)
        goto afterParticleLensFlareAddToDeBounceList;
    {
        const uint32_t kindJumpOffset = kindIndex << 2;
        const uint32_t kindJumpAt = kindJumpOffset + 0x4f1f70u;
        dbsTraverseJumps = element<&GameConst::dbsTraverseJumps>(kindJumpAt);
        call.leave(v0, kindJumpAt);
        call.leave(v1, 0x4f1f70u);
        call.leave(a0, dbsTraverseJumps);
    }
    {
        const uint32_t target = dbsTraverseJumps;
        if (call.checkpoint(8, target))
            return;
        if (bozo_jump(rdram, ctx, rt, target))
            return;
        switch (target) { case 0x1c03d4: goto opcode0; case 0x1c04e4: goto opcode1; case 0x1c0558: goto opcode2; case 0x1c05d4: goto opcode3; case 0x1c0644: goto opcode4; case 0x1c0bdc: goto opcode5; case 0x1c08e4: goto opcode6; case 0x1c0be4: goto afterParticleLensFlareAddToDeBounceList; case 0x1c09c4: goto opcode8; case 0x1c09e0: goto opcode13; case 0x1c0a08: goto opcode15; case 0x1c06e4: goto opcode17; case 0x1c0a48: goto opcode22; case 0x1c0a18: goto opcode23; case 0x1c0a24: goto opcode25; case 0x1c0ad8: goto opcode30; case 0x1c0924: goto opcode31; default: break; }
        call.jumpGuest(target);
        return;
    }
opcode0:
    chanOffsetX = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierLink)->chanOffsetX)));
    call.leave64(v0, chanOffsetX);
    firstHalf = as<animtransform>(hierLink)->translationXHalf;
    if (static_cast<int64_t>(chanOffsetX) >= 0)
        goto setFlag;
    chanOffsetY = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierNode)->chanOffsetY)));
    call.leave64(v0, chanOffsetY);
    secondHalf = as<animtransform>(hierNode)->translationXHalf2;
    if (static_cast<int64_t>(chanOffsetY) < 0)
    {
        chanColorR = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierNode)->chanColorR)));
        {
            const bool c = static_cast<int64_t>(chanColorR) >= 0;
            call.leave(v0, firstHalf << 16);
            if (c)
                goto checkFirstSlot;
        }
        chanColorG = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierNode)->chanColorG)));
        {
            const bool c = static_cast<int64_t>(chanColorG) >= 0;
            call.leave(v0, firstHalf << 16);
            if (c)
                goto checkFirstSlot;
        }
        chanColorB = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierNode)->chanColorB)));
        {
            const bool c = static_cast<int64_t>(chanColorB) >= 0;
            call.leave(v0, firstHalf << 16);
            if (c)
                goto checkFirstSlot;
        }
        chanColorA = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierNode)->chanColorA)));
        {
            const bool c = static_cast<int64_t>(chanColorA) >= 0;
            call.leave(v0, firstHalf << 16);
            if (c)
                goto checkFirstSlot;
        }
        matrixIndex2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierNode)->matrixIndex)));
        call.leave64(v0, matrixIndex2);
        if (static_cast<int64_t>(matrixIndex2) < 0)
        {
            call.leave64(v0, as<hierobject>(hierNode)->word);
            goto visitCharacter;
        }
    }
    call.leave(v0, firstHalf << 16);
checkFirstSlot:
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        call.leave64(v0, call.read<uint64_t>(hierNode + 8));
        goto orFlag;
    }
    shiftedFlags = secondHalf << 16;
    if (static_cast<int64_t>(shiftedFlags.full()) < 0)
    {
        call.leave64(v0, as<hierobject>(hierNode)->flags);
        goto clearFlag;
    }
setFlag:
    call.leave64(v0, as<hierobject>(hierNode)->flags);
orFlag:
    {
        const uint64_t bit43 = 0x8000ull << 28;
        const uint64_t flagsWithBit43 = call.reg64(v0) | bit43;
        call.leave64(v0, flagsWithBit43);
        call.leave64(v1, bit43);
    }
    goto storeFlags;
clearFlag:
    {
        const uint64_t clearMaskStep1 = 0xfffffffffffff7ffull << 16;
        const uint64_t clearMaskStep2 = clearMaskStep1 | 0xffffull;
        const uint64_t clearMaskStep3 = clearMaskStep2 << 16;
        const uint64_t clearBit43Mask = clearMaskStep3 | 0xffffull;
        const uint64_t flagsWithoutBit43 = call.reg64(v0) & clearBit43Mask;
        call.leave64(v0, flagsWithoutBit43);
        call.leave64(v1, clearBit43Mask);
    }
storeFlags:
    as<hierobject>(hierNode)->flags = call.reg64(v0);
    context7 = as<DbsTraverseFrame>(call.sp())->context;
    call.leave(v0, context7);
    if (wide(context7) != 0)
    {
        call.leave64(v0, as<hierobject>(hierNode)->word);
    }
    else
    {
        {
            call.leave(v0, 0x4f0000);
            if (call.callGuest(8, kPrintf21d1c8, kAfterPrintf1, {argIn(a0, 0x4f1ef0u)})) return;
        }
    afterPrintf1:
        {
            const uint64_t headWords = as<animtransform>(hierNode)->headWords;
            const uint32_t dbsStackIdx = sdata->dbsStackIdx;
            const uint64_t headShift25 = headWords << 25;
            const uint64_t headHigh25 = static_cast<uint64_t>(static_cast<int64_t>(headShift25) >> 32);
            const uint64_t nodeSaved = hierNode.full();
            const uint64_t headShift14 = headWords << 14;
            const uint64_t headHigh14 = static_cast<uint64_t>(static_cast<int64_t>(headShift14) >> 32);
            const uint64_t headCount11 = headHigh25 & 0x7ffull;
            const uint64_t headLocator = headHigh14 & 0x3fffull;
            call.leave(v0, 0x4f0000);
            if (call.callGuest(8, kPrintf21d1c8, kAfterPrintf2, {argIn(a0, 0x4f1f28u), argIn64(a1, nodeSaved), argIn64(a2, headLocator), argIn64(a3, headCount11), argIn(t0, dbsStackIdx)})) return;
        }
    afterPrintf2:
        call.leave64(v0, as<animtransform>(hierNode)->headWords);
    }
visitCharacter:
    {
        const uint64_t highMask = 0xfffcull << 16;
        highBits = call.reg64(v0) & highMask;
        const uint64_t nodeSaved2 = hierNode.full();
        call.leave64(v0, highBits);
        call.leave64(v1, highMask);
        call.leave64(a0, nodeSaved2);
    }
    if (highBits == 0)
        goto afterParticleLensFlareAddToDeBounceList;
    call.move(a1, sp);
    {
        const uint32_t target = visitArgSaved;
        if (call.callGuest(8, target, kAfterVisit1, {argIn64(a2, traverseMatrix.full())})) return;
    }
afterVisit1:
    call.leave(a1, as<DbsTraverseFrame>(call.sp())->nodeOut);
    goto pop;
opcode1:
    {
        const uint32_t boundsHalf2 = as<animtransform>(hierLink)->boundsHalf2;
        const uint32_t g_dbsDisableNodeMask = sdata->g_dbsDisableNodeMask;
        disabledBits = wide(g_dbsDisableNodeMask) & wide(boundsHalf2);
        call.leave64(v0, disabledBits);
        call.leave(v1, 0xffffffc0u);
    }
    if (disabledBits != 0)
    {
        {
            const uint32_t groupWord = as<hiergroup>(hierNode)->word;
            const uint64_t wordNoKind = wide(groupWord) & 0xffffffffffffffc0ull;
            const uint64_t retaggedGroupWord = wordNoKind | 0x9ull;
            as<hiergroup>(hierNode)->word = static_cast<uint32_t>(retaggedGroupWord);
            call.leave64(v0, retaggedGroupWord);
        }
        goto afterParticleLensFlareAddToDeBounceList;
    }
    boundsHalf7 = as<animtransform>(hierNode)->boundsHalf;
    call.leave(v0, boundsHalf7);
    call.leave(a1, as<DbsTraverseFrame>(call.sp())->nodeOut);
    if (wide(boundsHalf7) == 0)
        goto pop;
    {
        const uint32_t groupWord2 = as<hiergroup>(hierNode)->word;
        wordHigh = wide(groupWord2) & 0xfffffffffffc0000ull;
        const uint64_t nodeSaved3 = hierNode.full();
        call.leave64(v0, wordHigh);
        call.leave(v1, 0xfffc0000u);
        call.leave64(a0, nodeSaved3);
    }
    if (wordHigh != 0)
    {
        call.move(a1, sp);
        {
            const uint32_t target = visitArgSaved;
            if (call.callGuest(8, target, kAfterVisit2, {argIn64(a2, traverseMatrix.full())})) return;
        }
    }
afterVisit2:
    {
        const uint32_t boundsHalf = as<animtransform>(hierNode)->boundsHalf;
        const uint32_t firstChild = as<hiergroup>(hierNode)->firstChild;
        boundsHalfMinus1 = boundsHalf - 0x1;
        as<DbsTraverseFrame>(call.sp())->node = firstChild;
        call.leave(v0, firstChild);
        call.leave(v1, boundsHalf);
        call.leave(a2, boundsHalfMinus1);
    }
    if (wide(boundsHalfMinus1) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(t0, as<DbsTraverseFrame>(call.sp())->context);
    call.leave(a0, hierNode + 0x24);
    goto push;
opcode2:
    childCountLow = std::bit_cast<uint16_t>(as<animtransform>(hierLink)->childCountLow);
    childTotal = childCountLow;
    call.leave(a1, as<DbsTraverseFrame>(call.sp())->nodeOut);
    if (wide(childCountLow) == 0)
        goto pop;
    {
        const uint32_t lodWord = as<hierlod>(hierNode)->word;
        wordHigh2 = wide(lodWord) & 0xfffffffffffc0000ull;
        const uint64_t nodeSaved4 = hierNode.full();
        call.leave64(v0, wordHigh2);
        call.leave(v1, 0xfffc0000u);
        call.leave64(a0, nodeSaved4);
    }
    if (wordHigh2 != 0)
    {
        call.move(a1, sp);
        {
            const uint32_t target = visitArgSaved;
            if (call.callGuest(8, target, kAfterVisit3, {argIn64(a2, traverseMatrix.full())})) return;
        }
    }
afterVisit3:
    {
        {
            const uint32_t levelHead = as<hierlod>(hierNode)->levelHead;
            moreThanOne = static_cast<int64_t>(1ull) < static_cast<int64_t>(childTotal.full());
            as<DbsTraverseFrame>(call.sp())->node = levelHead;
            const uint32_t moreThanOneCopy = moreThanOne;
            hierLink = 1u;
            call.leave(v0, moreThanOneCopy);
            call.leave(v1, levelHead);
            call.leave(s1, 1);
        }
    }
    if (wide(moreThanOne) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    {
        const uint32_t childrenAt = hierNode + 0x38;
        const uint32_t lastLink = childTotal - 0x1;
        hierLink = lastLink;
        const uint32_t context4 = as<DbsTraverseFrame>(call.sp())->context;
        call.leave(t0, context4);
        childAt = childrenAt;
        call.leave(s1, lastLink);
    }
    while (true)
    {
pushSibling:
        call.move(a0, s0);
        call.move(a1, sp);
        call.leave(a2, 1);
        call.move(a3, s4);
        childAt = childAt + 0x10;
        if (call.callGuest(8, kDbsPush, kAfterDbsPush2)) return;
    afterDbsPush2:
        {
            hierLinkMinus1 = hierLink - 0x1;
            hierLink = hierLinkMinus1;
            const uint32_t context5 = as<DbsTraverseFrame>(call.sp())->context;
            call.leave(t0, context5);
            call.leave(s1, hierLinkMinus1);
        }
        if (wide(hierLinkMinus1) == 0)
            break;
        if (call.checkpoint(32, kPushSibling)) return;
    }
    node4 = as<DbsTraverseFrame>(call.sp())->node;
    call.leave(s1, node4);
    hierLink = call.reg(s1);
    if (call.checkpoint(32, kNode)) return;
    goto node;
opcode3:
    {
        {
            const uint32_t nodeTranslateX = std::bit_cast<uint32_t>(as<hiertranslate>(hierLink)->x);
            const uint32_t positionX = as<DbsTraverseFrame>(call.sp())->positionX;
            const uint32_t positionY = as<DbsTraverseFrame>(call.sp())->positionY;
            const uint32_t translatedX = bozo::fadd(ctx, positionX, nodeTranslateX);
            const uint32_t positionZ = as<DbsTraverseFrame>(call.sp())->positionZ;
            as<DbsTraverseFrame>(call.sp())->positionX = translatedX;
            const uint32_t nodeTranslateY = std::bit_cast<uint32_t>(as<hiertranslate>(hierLink)->y);
            const uint32_t translatedY = bozo::fadd(ctx, positionY, nodeTranslateY);
            as<DbsTraverseFrame>(call.sp())->positionY = translatedY;
            const uint32_t nodeTranslateZ = std::bit_cast<uint32_t>(as<hiertranslate>(hierLink)->z);
            const uint32_t translatedZ = bozo::fadd(ctx, positionZ, nodeTranslateZ);
            as<DbsTraverseFrame>(call.sp())->positionZ = translatedZ;
            f[0] = nodeTranslateZ;
            f[1] = translatedX;
            f[2] = translatedY;
            f[3] = translatedZ;
        }
        const uint32_t translateWord = as<hiertranslate>(hierLink)->word;
        wordHigh3 = wide(translateWord) & 0xfffffffffffc0000ull;
        const uint64_t nodeSaved5 = hierNode.full();
        call.leave64(v0, wordHigh3);
        call.leave(v1, 0xfffc0000u);
        call.leave64(a0, nodeSaved5);
    }
    if (wordHigh3 != 0)
    {
        call.move(a1, sp);
        {
            const uint32_t target = visitArgSaved;
            if (call.callGuest(8, target, kAfterVisit4, {argIn64(a2, traverseMatrix.full())})) return;
        }
    }
afterVisit4:
    {
        const uint32_t boundsHalf3 = as<animtransform>(hierNode)->boundsHalf;
        const uint32_t firstChild2 = as<hiertranslate>(hierNode)->firstChild;
        boundsHalf3Minus1 = boundsHalf3 - 0x1;
        as<DbsTraverseFrame>(call.sp())->node = firstChild2;
        call.leave(v0, firstChild2);
        call.leave(v1, boundsHalf3);
        call.leave(a2, boundsHalf3Minus1);
    }
    if (wide(boundsHalf3Minus1) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(t0, as<DbsTraverseFrame>(call.sp())->context);
    call.leave(a0, hierNode + 0x20);
    goto push;
opcode4:
    translateX = std::bit_cast<uint32_t>(as<hierrotate>(hierLink)->translationX);
    call.move(a0, s4);
    positionX2 = as<DbsTraverseFrame>(call.sp())->positionX;
    call.move(a1, s6);
    positionY2 = as<DbsTraverseFrame>(call.sp())->positionY;
    call.move(a2, sp);
    {
        const uint32_t nodeOffsetX = bozo::fadd(ctx, positionX2, translateX);
        const uint32_t positionZ2 = as<DbsTraverseFrame>(call.sp())->positionZ;
        as<DbsTraverseFrame>(call.sp())->offsetX = nodeOffsetX;
        const uint32_t rotTranslateY = std::bit_cast<uint32_t>(as<hierrotate>(hierLink)->translationY);
        const uint32_t nodeOffsetY = bozo::fadd(ctx, positionY2, rotTranslateY);
        as<DbsTraverseFrame>(call.sp())->offsetY = nodeOffsetY;
        const uint32_t rotTranslateZ = std::bit_cast<uint32_t>(as<hierrotate>(hierLink)->translationZ);
        const uint32_t nodeOffsetZ = bozo::fadd(ctx, positionZ2, rotTranslateZ);
        as<DbsTraverseFrame>(call.sp())->offsetZ = nodeOffsetZ;
        f[0] = rotTranslateZ;
        f[1] = nodeOffsetX;
        f[2] = nodeOffsetY;
        f[3] = nodeOffsetZ;
    }
    if (call.callGuest(8, kInverseTransform1da1e8, kAfterInverseTransform1)) return;
afterInverseTransform1:
    if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix1, {argIn64(a0, copyMatrix.full()), argIn64(a1, traverseMatrix.full())})) return;
afterMathfCopyMatrix1:
    if (call.callGuest(8, kMathfMulMatrixTP3x3, kAfterMathfMulMatrixTP3x31, {argIn64(a0, traverseMatrix.full()), argIn64(a1, copyMatrix.full()), argIn(a2, hierLink + 0x10)})) return;
afterMathfMulMatrixTP3x31:
    {
        const uint64_t headWords2 = as<hierrotate>(hierLink)->headWords;
        const uint64_t highMask2 = 0xfffcull << 16;
        highBits2 = headWords2 & highMask2;
        const uint64_t nodeSaved6 = hierNode.full();
        call.leave64(v0, highBits2);
        call.leave64(v1, highMask2);
        call.leave64(a0, nodeSaved6);
    }
    if (highBits2 != 0)
    {
        call.move(a1, sp);
        {
            const uint32_t target = visitArgSaved;
            if (call.callGuest(8, target, kAfterVisit5, {argIn64(a2, traverseMatrix.full())})) return;
        }
    }
afterVisit5:
    {
        const uint32_t boundsHalf4 = as<animtransform>(hierNode)->boundsHalf;
        const uint32_t firstChild3 = as<hierrotate>(hierNode)->firstChild;
        boundsHalf4Minus1 = boundsHalf4 - 0x1;
        as<DbsTraverseFrame>(call.sp())->node = firstChild3;
        call.leave(v0, firstChild3);
        call.leave(v1, boundsHalf4);
        call.leave(a2, boundsHalf4Minus1);
    }
    if (wide(boundsHalf4Minus1) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(t0, as<DbsTraverseFrame>(call.sp())->context);
    call.leave(a0, hierNode + 0x54);
    goto push;
opcode17:
    {
        context = as<DbsTraverseFrame>(call.sp())->context;
        const uint32_t matrixIndex = as<animtransform>(hierLink)->matrixIndex;
        const uint32_t matrices = as<animCharInstance>(context)->matrices;
        const uint32_t channelValuesAt = context + offsetof(animCharInstance, channelValues);
        const uint32_t matrixOffset = matrixIndex << 6;
        const uint32_t matrixSlotAt = matrices + matrixOffset;
        angleChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(hierLink)->angleChannel0)));
        call.leave(v0, context);
        call.leave64(v1, angleChannel0);
        call.leave(a0, channelValuesAt);
        call.leave(a1, matrices);
        slotMatrix = matrixSlotAt;
    }
    if (wide(context) == 0)
        call.leave64(a0, 0);
    if (static_cast<int64_t>(angleChannel0) >= 0)
    {
        const uint32_t channelValues = as<animCharInstance>(call.reg(a0) - 0x4)->channelValues;
        const uint32_t channelOffset = static_cast<uint32_t>(angleChannel0) << 2;
        const uint32_t animchannel2 = channelOffset + channelValues;
        channelAngle0 = std::bit_cast<uint32_t>(as<animchannel>(animchannel2)->value);
        as<animtransform>(hierNode)->angle0 = std::bit_cast<float>(static_cast<uint32_t>(channelAngle0));
        call.leave(v0, channelValues);
    }
    angleChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(hierNode)->angleChannel1)));
    {
        const bool c = static_cast<int64_t>(angleChannel1) < 0;
        channelByteOffset = static_cast<uint32_t>(angleChannel1) << 2;
        if (!c)
        {
            const uint32_t channelValues2 = as<animCharInstance>(call.reg(a0) - 0x4)->channelValues;
            const uint32_t animchannel3 = channelByteOffset + channelValues2;
            channelAngle1 = std::bit_cast<uint32_t>(as<animchannel>(animchannel3)->value);
            as<animtransform>(hierNode)->angle1 = std::bit_cast<float>(static_cast<uint32_t>(channelAngle1));
            call.leave(v0, channelValues2);
        }
    }
    angleChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(hierNode)->angleChannel2)));
    {
        const bool c = static_cast<int64_t>(angleChannel2) < 0;
        channelByteOffset = static_cast<uint32_t>(angleChannel2) << 2;
        if (!c)
        {
            const uint32_t channelValues3 = as<animCharInstance>(call.reg(a0) - 0x4)->channelValues;
            const uint32_t animchannel4 = channelByteOffset + channelValues3;
            channelAngle2 = std::bit_cast<uint32_t>(as<animchannel>(animchannel4)->value);
            as<animtransform>(hierNode)->angle2 = std::bit_cast<float>(static_cast<uint32_t>(channelAngle2));
            call.leave(v0, channelValues3);
        }
    }
    moveChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(hierNode)->moveChannel0)));
    {
        const bool c = static_cast<int64_t>(moveChannel0) < 0;
        channelByteOffset = static_cast<uint32_t>(moveChannel0) << 2;
        if (!c)
        {
            const uint32_t channelValues4 = as<animCharInstance>(call.reg(a0) - 0x4)->channelValues;
            const uint32_t animchannel5 = channelByteOffset + channelValues4;
            channelTransX = std::bit_cast<uint32_t>(as<animchannel>(animchannel5)->value);
            as<animtransform>(hierNode)->translationX = std::bit_cast<float>(static_cast<uint32_t>(channelTransX));
            call.leave(v0, channelValues4);
        }
    }
    moveChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(hierNode)->moveChannel1)));
    {
        const bool c = static_cast<int64_t>(moveChannel1) < 0;
        channelByteOffset = static_cast<uint32_t>(moveChannel1) << 2;
        if (!c)
        {
            const uint32_t channelValues5 = as<animCharInstance>(call.reg(a0) - 0x4)->channelValues;
            const uint32_t animchannel6 = channelByteOffset + channelValues5;
            channelTransY = std::bit_cast<uint32_t>(as<animchannel>(animchannel6)->value);
            as<animtransform>(hierNode)->translationY = std::bit_cast<float>(static_cast<uint32_t>(channelTransY));
            call.leave(v0, channelValues5);
        }
    }
    moveChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(hierNode)->moveChannel2)));
    {
        const bool c = static_cast<int64_t>(moveChannel2) < 0;
        channelByteOffset = static_cast<uint32_t>(moveChannel2) << 2;
        if (!c)
        {
            const uint32_t channelValues6 = as<animCharInstance>(call.reg(a0) - 0x4)->channelValues;
            const uint32_t animchannel7 = channelByteOffset + channelValues6;
            channelTransZ = std::bit_cast<uint32_t>(as<animchannel>(animchannel7)->value);
            as<animtransform>(hierNode)->translationZ = std::bit_cast<float>(static_cast<uint32_t>(channelTransZ));
            call.leave(v0, channelValues6);
            call.leave(v1, animchannel7);
        }
    }
    nodeAngle0 = std::bit_cast<uint32_t>(as<animtransform>(hierNode)->angle0);
    call.move(a0, s3);
    call.leave(a1, as<DbsTraverseFrame>(call.sp())->anglesPtr);
    anglePitch2 = nodeAngle0 ^ 0x80000000;
    as<DbsTraverseFrame>(call.sp())->anglePitch = anglePitch2;
    nodeAngle1 = std::bit_cast<uint32_t>(as<animtransform>(hierNode)->angle1);
    angleRoll = nodeAngle1 ^ 0x80000000;
    f[0] = angleRoll;
    as<DbsTraverseFrame>(call.sp())->angleRoll = angleRoll;
    nodeAngle2 = std::bit_cast<uint32_t>(as<animtransform>(hierNode)->angle2);
    angleHeading = nodeAngle2 ^ 0x80000000;
    f[1] = angleHeading;
    as<DbsTraverseFrame>(call.sp())->angleHeading = angleHeading;
    if (call.callGuest(8, kMathfRotMatrixPRH, kAfterMathfRotMatrixPRH)) return;
afterMathfRotMatrixPRH:
    {
        const uint64_t flags = as<animtransform>(hierNode)->flags;
        flag16 = flags & 0x10000ull;
        nodeFlags.setFull(flags);
    }
    {
        const bool c = flag16 == 0;
        flagBit = 0x20000;
        if (c)
            goto secondMatrix;
    }
    flagSet.setFull(nodeFlags.full() & flagBit.full());
    call.move(a0, s7);
    if (flagSet.full() != 0)
    {
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix1, {argIn(a1, hierNode + 0x40), argIn64(a2, slotMatrix.full())})) return;
    afterMathfMulMatrix1:
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix2, {argIn64(a0, slotMatrix.full()), argIn64(a1, animTransform.full()), argIn(a2, hierNode + 0x80)})) return;
    afterMathfMulMatrix2:
        translationAt = slotMatrix + 0x30;
        goto animOffset;
    }
    if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix3, {argIn(a1, hierNode + 0x40), argIn64(a2, slotMatrix.full())})) return;
afterMathfMulMatrix3:
    if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix2, {argIn64(a0, slotMatrix.full()), argIn64(a1, animTransform.full())})) return;
afterMathfCopyMatrix2:
    translationAt = slotMatrix + 0x30;
    goto animOffset;
secondMatrix:
    flagSet.setFull(call.reg64(v1) & call.reg64(v0));
    call.move(a0, s7);
    if (flagSet.full() != 0)
    {
        if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix3, {argIn64(a1, slotMatrix.full())})) return;
    afterMathfCopyMatrix3:
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix4, {argIn64(a0, slotMatrix.full()), argIn64(a1, animTransform.full()), argIn(a2, hierNode + 0x80)})) return;
    }
afterMathfMulMatrix4:
    translationAt = slotMatrix + 0x30;
animOffset:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn(a2, hierNode + 0x30), argIn64(a0, translationAt.full()), argIn64(a1, translationAt.full())})) return;
afterMathfAddVector1:
    if (call.callGuest(8, kInverseTransform1da1e8, kAfterInverseTransform2, {argIn64(a1, translationAt.full()), argIn64(a0, traverseMatrix.full()), argIn64(a2, call.reg64(sp))})) return;
afterInverseTransform2:
    if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix4, {argIn64(a0, offsetVec.full()), argIn64(a1, traverseMatrix.full())})) return;
afterMathfCopyMatrix4:
    if (call.callGuest(8, kMathfMulMatrixTP3x3, kAfterMathfMulMatrixTP3x32, {argIn64(a2, slotMatrix.full()), argIn64(a0, traverseMatrix.full()), argIn64(a1, offsetVec.full())})) return;
afterMathfMulMatrixTP3x32:
    {
        const uint64_t headWords3 = as<animtransform>(hierNode)->headWords;
        const uint64_t highMask3 = 0xfffcull << 16;
        highBits3 = headWords3 & highMask3;
        const uint64_t nodeSaved7 = hierNode.full();
        call.leave64(v0, highBits3);
        call.leave64(v1, highMask3);
        call.leave64(a0, nodeSaved7);
    }
    if (highBits3 != 0)
    {
        call.move(a1, sp);
        {
            const uint32_t target = visitArgSaved;
            if (call.callGuest(8, target, kAfterVisit6, {argIn64(a2, traverseMatrix.full())})) return;
        }
    }
afterVisit6:
    {
        const uint32_t childCount = as<animtransform>(hierNode)->childCount;
        const uint32_t firstChild4 = as<animtransform>(hierNode)->firstChild;
        childCountMinus1 = childCount - 0x1;
        as<DbsTraverseFrame>(call.sp())->node = firstChild4;
        call.leave(v0, firstChild4);
        call.leave(v1, childCount);
        call.leave(a2, childCountMinus1);
    }
    if (wide(childCountMinus1) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(t0, as<DbsTraverseFrame>(call.sp())->context);
    call.leave(a0, hierNode + 0xd0);
    goto push;
opcode6:
    {
        const uint32_t switchLinkWord = as<hierswitch>(hierLink)->word;
        wordHigh4 = wide(switchLinkWord) & 0xfffffffffffc0000ull;
        const uint64_t nodeSaved8 = hierNode.full();
        call.leave64(v0, wordHigh4);
        call.leave(v1, 0xfffc0000u);
        call.leave64(a0, nodeSaved8);
    }
    if (wordHigh4 != 0)
    {
        call.move(a1, sp);
        {
            const uint32_t target = visitArgSaved;
            if (call.callGuest(8, target, kAfterVisit7, {argIn64(a2, traverseMatrix.full())})) return;
        }
    }
afterVisit7:
    {
        const uint32_t children = as<hierswitch>(hierNode)->children[0];
        as<DbsTraverseFrame>(call.sp())->node = children;
        const uint32_t boundsByte3 = as<animtransform>(hierNode)->boundsByte3;
        boundsByte3Minus1 = boundsByte3 - 0x1;
        const uint32_t context2 = as<DbsTraverseFrame>(call.sp())->context;
        call.leave(v0, children);
        call.leave(v1, boundsByte3);
        call.leave(a2, boundsByte3Minus1);
        call.leave(t0, context2);
    }
    if (wide(boundsByte3Minus1) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(a0, hierNode + 0x10);
    goto push;
opcode31:
    {
        const uint32_t switchLinkWord2 = as<hierswitch>(hierLink)->word;
        wordHigh5 = wide(switchLinkWord2) & 0xfffffffffffc0000ull;
        const uint64_t nodeSaved9 = hierNode.full();
        call.leave64(v0, wordHigh5);
        call.leave64(a0, nodeSaved9);
        call.leave(a2, switchLinkWord2);
    }
    if (wordHigh5 != 0)
    {
        call.move(a1, sp);
        {
            const uint32_t target = visitArgSaved;
            if (call.callGuest(8, target, kAfterVisit8, {argIn64(a2, traverseMatrix.full())})) return;
        }
    afterVisit8:
        call.leave(v0, as<animtransform>(hierNode)->boundsByte1);
    }
    else
    {
        holdOff = as<DbsTraverseFrame>(call.sp())->holdOff;
        call.leave(a0, holdOff);
        if (wide(holdOff) != 0)
        {
            call.leave(v0, as<animtransform>(hierNode)->boundsByte1);
            goto stages;
        }
        {
            const uint64_t nodeSaved10 = hierNode.full();
            const uint64_t lowBits18 = call.reg64(a2) & 0x3ffffull;
            const uint64_t frameAt = call.reg64(sp);
            switchWord = lowBits18 | 0x65900000ull;
            const uint64_t matrixAtSaved = traverseMatrix.full();
            call.leave64(v0, switchWord);
            call.leave(v1, 0x65900000);
            call.leave64(a0, nodeSaved10);
            call.leave64(a1, frameAt);
            call.leave64(a2, matrixAtSaved);
        }
        {
            const uint32_t target = visitArgSaved;
            as<hierswitch>(hierNode)->word = static_cast<uint32_t>(switchWord);
            if (call.callGuest(8, target, kAfterVisit9)) return;
        }
    afterVisit9:
        call.leave(v0, as<animtransform>(hierNode)->boundsByte1);
    }
stages:
    call.leave(s1, 0);
    hierLink = call.reg(s1);
    if (call.reg64(v0) == 0)
        goto afterParticleLensFlareAddToDeBounceList;
    stageAt = hierNode + 0xc;
    while (true)
    {
pushStage:
        {
            const uint32_t context6 = as<DbsTraverseFrame>(call.sp())->context;
            const uint64_t head2 = stageAt.full();
            const uint64_t position = call.reg64(sp);
            const uint64_t inst = traverseMatrix.full();
            const uint32_t nextLink = hierLink + 1;
            hierLink = nextLink;
            call.leave64(a0, head2);
            call.leave64(a1, position);
            call.leave(a2, 1);
            call.leave64(a3, inst);
            call.leave(t0, context6);
            call.leave(s1, nextLink);
        }
        if (call.callGuest(8, kDbsPush, kAfterDbsPush3)) return;
    afterDbsPush3:
        {
            const uint32_t boundsByte1 = as<animtransform>(hierNode)->boundsByte1;
            linkBelowCount = static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(wide(boundsByte1));
            const uint32_t nextChildAt = stageAt + 0x14;
            call.leave(v0, linkBelowCount);
            stageAt = nextChildAt;
        }
        if (wide(linkBelowCount) == 0)
            break;
        if (call.checkpoint(32, kPushStage)) return;
    }
    call.leave(a1, as<DbsTraverseFrame>(call.sp())->nodeOut);
    goto pop;
opcode8:
    {
        const uint32_t next = as<HierLink>(hierLink)->next;
        const uint32_t linkPlus8 = hierLink + 8;
        const uint32_t context3 = as<DbsTraverseFrame>(call.sp())->context;
        const uint64_t frameAt2 = call.reg64(sp);
        as<DbsTraverseFrame>(call.sp())->node = next;
        call.leave(v0, next);
        call.leave(a0, linkPlus8);
        call.leave64(a1, frameAt2);
        call.leave(a2, 1);
        call.leave(t0, context3);
    }
    goto pushContext;
opcode13:
    if (call.callGuest(8, kTerrainAddTerrainNode, kAfterTerrainAddTerrainNode, {argIn64(a0, call.reg64(s1))})) return;
afterTerrainAddTerrainNode:
    {
        const uint32_t childCount2 = as<terrainnode>(hierLink)->childCount;
        const uint32_t firstChild5 = as<terrainnode>(hierLink)->firstChild;
        childCount2Minus1 = childCount2 - 0x1;
        as<DbsTraverseFrame>(call.sp())->node = firstChild5;
        call.leave(v0, childCount2);
        call.leave(v1, firstChild5);
        call.leave(a2, childCount2Minus1);
    }
    if (wide(childCount2Minus1) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(t0, as<DbsTraverseFrame>(call.sp())->context);
    call.leave(a0, hierNode + 0xc0);
    goto push;
opcode15:
    if (call.callGuest(8, kHdSaveColGrid, kAfterHdSaveColGrid, {argIn64(a0, call.reg64(s1))})) return;
afterHdSaveColGrid:
    call.leave(a1, as<DbsTraverseFrame>(call.sp())->nodeOut);
    goto pop;
opcode23:
    // type: s1 HierLink
    next2 = as<HierLink>(hierLink)->next;
    call.leave(v0, next2);
    as<DbsTraverseFrame>(call.sp())->node = next2;
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
opcode25:
    count = as<HierPointer>(hierLink)->count;
    call.leave(a2, count);
    call.move(t0, s2);
    if (wide(count) == 0)
        goto afterParticleLensFlareAddToDeBounceList;
    if (call.callGuest(8, kDbsPush, kAfterDbsPush4, {argIn(a0, hierNode + 0x2c), argIn64(a1, call.reg64(sp)), argIn64(a3, traverseMatrix.full())})) return;
afterDbsPush4:
    call.leave(a1, as<DbsTraverseFrame>(call.sp())->nodeOut);
    goto pop;
opcode22:
    {
        const uint64_t flags2 = as<HierModeledFx>(hierLink)->flags;
        const uint64_t bit47 = 0x8000ull << 20;
        flagBit47 = flags2 & bit47;
        const uint32_t nodeFieldAt = hierNode + 0x10;
        call.leave64(v0, flagBit47);
        call.leave64(v1, bit47);
        fxPoint = nodeFieldAt;
    }
    if (flagBit47 == 0)
        goto afterParticleLensFlareAddToDeBounceList;
    if (call.callGuest(8, kInverseTransform1da1e8, kAfterInverseTransform3, {argIn64(a0, traverseMatrix.full()), argIn64(a1, fxPoint.full()), argIn64(a2, offsetVec.full())})) return;
afterInverseTransform3:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a0, copyMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, offsetVec.full())})) return;
afterMathfAddVector2:
    if (call.callGuest(8, kParticleCreateModeledFx, kAfterParticleCreateModeledFx, {argIn64(a0, copyMatrix.full()), argIn64(a1, hierNode.full())})) return;
afterParticleCreateModeledFx:
    call.move(a1, v0);
    call.leave(v0, 0xffffffff);
    if (call.reg64(a1) == 0xffffffffffffffffull)
    {
        call.leave(a1, as<DbsTraverseFrame>(call.sp())->nodeOut);
        goto pop;
    }
    {
        const uint64_t modeledFxWord = as<HierModeledFx>(hierNode)->word;
        const uint64_t wordShift14 = modeledFxWord << 14;
        const uint64_t wordHigh14 = static_cast<uint64_t>(static_cast<int64_t>(wordShift14) >> 32);
        const uint64_t locator = wordHigh14 & 0x3fffull;
        if (call.callGuest(8, kHierRegisterLocator, kAfterHierRegisterLocator, {argIn64(a0, locator)})) return;
    }
afterHierRegisterLocator:
    {
        const uint64_t flags3 = as<HierModeledFx>(hierNode)->flags;
        const uint64_t bit48 = 0x8000ull << 21;
        const uint64_t destination = fxPoint.full();
        const uint64_t source = copyMatrix.full();
        const uint64_t flags4 = flags3 | bit48;
        as<HierModeledFx>(hierNode)->flags = flags4;
        call.leave64(v0, flags4);
        call.leave64(v1, bit48);
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn64(a0, destination), argIn64(a1, source)})) return;
    }
afterMathfCopyVector:
    call.leave(a1, as<DbsTraverseFrame>(call.sp())->nodeOut);
    goto pop;
opcode30:
    if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix2, {argIn64(a0, offsetVec.full())})) return;
afterMathfUnitMatrix2:
    {
        offsetX2 = std::bit_cast<uint32_t>(as<hierscale>(hierLink)->scaleX);
        const uint64_t source2 = traverseMatrix.full();
        positionX3 = as<DbsTraverseFrame>(call.sp())->positionX;
        as<DbsTraverseFrame>(call.sp())->offsetX = offsetX2;
        positionY3 = as<DbsTraverseFrame>(call.sp())->positionY;
        scaleY = std::bit_cast<uint32_t>(as<hierscale>(hierLink)->scaleY);
        positionZ3 = as<DbsTraverseFrame>(call.sp())->positionZ;
        as<DbsTraverseFrame>(call.sp())->scaleY = scaleY;
        scaleZ = std::bit_cast<uint32_t>(as<hierscale>(hierLink)->scaleZ);
        const uint32_t anglesPtr = as<DbsTraverseFrame>(call.sp())->anglesPtr;
        {
            as<DbsTraverseFrame>(call.sp())->scaleZ = scaleZ;
            const uint32_t scaleOffsetX = std::bit_cast<uint32_t>(as<hierscale>(hierLink)->offsetX);
            const uint32_t offsetPositionX = bozo::fadd(ctx, positionX3, scaleOffsetX);
            as<DbsTraverseFrame>(call.sp())->positionX = offsetPositionX;
            const uint32_t scaleOffsetY = std::bit_cast<uint32_t>(as<hierscale>(hierLink)->offsetY);
            const uint32_t offsetPositionY = bozo::fadd(ctx, positionY3, scaleOffsetY);
            as<DbsTraverseFrame>(call.sp())->positionY = offsetPositionY;
            const uint32_t scaleOffsetZ = std::bit_cast<uint32_t>(as<hierscale>(hierLink)->offsetZ);
            const uint32_t offsetPositionZ = bozo::fadd(ctx, positionZ3, scaleOffsetZ);
            as<DbsTraverseFrame>(call.sp())->positionZ = offsetPositionZ;
            const uint32_t nodeScaleX = std::bit_cast<uint32_t>(as<hierscale>(hierLink)->scaleX);
            const uint32_t invScaleX = bozo::fdiv(ctx, 0x3f800000u, nodeScaleX);
            const uint32_t unscaledX = bozo::fmul(ctx, offsetPositionX, invScaleX);
            as<DbsTraverseFrame>(call.sp())->positionX = unscaledX;
            const uint32_t nodeScaleY = std::bit_cast<uint32_t>(as<hierscale>(hierLink)->scaleY);
            const uint32_t invScaleY = bozo::fdiv(ctx, 0x3f800000u, nodeScaleY);
            const uint32_t unscaledY = bozo::fmul(ctx, offsetPositionY, invScaleY);
            as<DbsTraverseFrame>(call.sp())->positionY = unscaledY;
            const uint32_t nodeScaleZ = std::bit_cast<uint32_t>(as<hierscale>(hierLink)->scaleZ);
            const uint32_t invScaleZ = bozo::fdiv(ctx, 0x3f800000u, nodeScaleZ);
            const uint32_t unscaledZ = bozo::fmul(ctx, offsetPositionZ, invScaleZ);
            as<DbsTraverseFrame>(call.sp())->positionZ = unscaledZ;
            f[0] = nodeScaleZ;
            f[1] = scaleOffsetX;
            f[2] = unscaledX;
            f[3] = unscaledY;
            f[4] = unscaledZ;
            f[5] = invScaleZ;
        }
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix5, {argIn(a0, anglesPtr), argIn64(a1, source2)})) return;
    }
afterMathfCopyMatrix5:
    if (call.callGuest(8, kMathfMulMatrix3x3, kAfterMathfMulMatrix3x3, {argIn(a2, as<DbsTraverseFrame>(call.sp())->anglesPtr), argIn64(a0, traverseMatrix.full()), argIn64(a1, offsetVec.full())})) return;
afterMathfMulMatrix3x3:
    {
        const uint64_t scaleWord = as<hierscale>(hierLink)->word;
        const uint64_t highMask4 = 0xfffcull << 16;
        highBits4 = scaleWord & highMask4;
        const uint64_t nodeSaved11 = hierNode.full();
        call.leave64(v0, highBits4);
        call.leave64(v1, highMask4);
        call.leave64(a0, nodeSaved11);
    }
    if (highBits4 != 0)
    {
        call.move(a1, sp);
        {
            const uint32_t target = visitArgSaved;
            if (call.callGuest(8, target, kAfterVisit10, {argIn64(a2, traverseMatrix.full())})) return;
        }
    }
afterVisit10:
    {
        boundsHalf6 = as<animtransform>(hierNode)->boundsHalf;
        const uint32_t node2 = as<DbsTraverseFrame>(call.sp())->node;
        hierLink = node2;
        call.leave(v0, boundsHalf6);
        call.leave(s1, node2);
    }
    if (wide(boundsHalf6) == 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    {
        const uint32_t boundsHalf5 = as<animtransform>(hierNode)->boundsHalf;
        const uint32_t firstChild6 = as<hierscale>(hierNode)->firstChild;
        boundsHalf5Minus1 = boundsHalf5 - 0x1;
        as<DbsTraverseFrame>(call.sp())->node = firstChild6;
        call.leave(v0, firstChild6);
        call.leave(v1, boundsHalf5);
        call.leave(a2, boundsHalf5Minus1);
    }
    if (static_cast<int64_t>(wide(boundsHalf5Minus1)) <= 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(t0, as<DbsTraverseFrame>(call.sp())->context);
    call.leave(a0, hierNode + 0x30);
push:
    call.move(a1, sp);
pushContext:
    if (call.callGuest(8, kDbsPush, kAfterDbsPush5, {argIn64(a3, traverseMatrix.full())})) return;
afterDbsPush5:
    node5 = as<DbsTraverseFrame>(call.sp())->node;
    call.leave(s1, node5);
    hierLink = call.reg(s1);
    if (call.checkpoint(32, kNode)) return;
    goto node;
opcode5:
    if (call.callGuest(8, kParticleLensFlareAddToDeBounceList, kAfterParticleLensFlareAddToDeBounceList, {argIn64(a0, call.reg64(s1))})) return;
afterParticleLensFlareAddToDeBounceList:
    call.leave(a1, as<DbsTraverseFrame>(call.sp())->nodeOut);
pop:
    if (call.callGuest(8, kDbsPop, kAfterDbsPop, {argIn64(a0, call.reg64(sp))})) return;
afterDbsPop:
    node6 = as<DbsTraverseFrame>(call.sp())->node;
    call.leave(s1, node6);
    hierLink = call.reg(s1);
    if (static_cast<int64_t>(popResult.full()) >= 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    return finish();
}
TMB_RESUMES(0x1c0300, 0x1c0348u, 0x1c0360u, 0x1c03a0u, 0x1c03a4u, 0x1c03d4u, 0x1c0488u, 0x1c04b8u, 0x1c04dcu, 0x1c04e4u, 0x1c0538u, 0x1c0558u, 0x1c0584u, 0x1c05a8u, 0x1c05c0u, 0x1c05d4u, 0x1c0624u, 0x1c0644u, 0x1c0684u, 0x1c0690u, 0x1c06a0u, 0x1c06c4u, 0x1c06e4u, 0x1c07d8u, 0x1c0804u, 0x1c0814u, 0x1c0828u, 0x1c0834u, 0x1c0850u, 0x1c0860u, 0x1c0874u, 0x1c0884u, 0x1c0890u, 0x1c08a0u, 0x1c08c4u, 0x1c08e4u, 0x1c0904u, 0x1c0924u, 0x1c0944u, 0x1c0980u, 0x1c0990u, 0x1c09acu, 0x1c09c4u, 0x1c09e0u, 0x1c09e8u, 0x1c0a08u, 0x1c0a10u, 0x1c0a18u, 0x1c0a24u, 0x1c0a40u, 0x1c0a48u, 0x1c0a70u, 0x1c0a80u, 0x1c0a8cu, 0x1c0ab0u, 0x1c0ad0u, 0x1c0ad8u, 0x1c0ae0u, 0x1c0b6cu, 0x1c0b7cu, 0x1c0ba0u, 0x1c0bd4u, 0x1c0bdcu, 0x1c0be4u, 0x1c0bf0u);
TMB_WAITS(0x1c0300);
