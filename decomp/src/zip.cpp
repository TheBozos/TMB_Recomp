// TMB decompilation: zip, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameConst.h"
#include "records/HierObjPkt.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::records::HierObjPkt;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/huft.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::huft;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/ZipWindow.h"
#include "records/PtrCell.h"
#include "records/IntCell.h"
#include "frames/zip.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::ZipWindow;
using tmb::decomp::records::PtrCell;
using tmb::decomp::records::IntCell;
using tmb::decomp::element;
using namespace tmb::decomp::frames;

// _GLOBAL_$I$whichHalfMeg
TMB_ROUTINE(0x200bf8, "_GLOBAL_$I$whichHalfMeg", leaf, v0)
{
    const int32_t outFileBuf = std::bit_cast<int32_t>(sdata->outFileBuf);
    sdata->outFileWindow = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(outFileBuf)));
    call.ret(outFileBuf);
}
// u_long zipCrc32(u_long crc, const u_char *buf, long len): the CRC-32 of buf (zlib's crc32): 0 for a null buf; else
// crc ^ 0xffffffff, each byte through crc_32_tab (64-bit entries at 0x4f3998: c = tab[(c ^ b) & 0xff] ^ (c >> 8)),
// eight bytes a step while len >= 8, then one at a time; returns c ^ 0xffffffff.
TMB_ROUTINE(0x1fef78, "zipCrc32__FUlPCUcl", calls, none)
{
    uint32_t isTailLeft;
    uint64_t tailLenLeft;
    uint32_t isShortBuf;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, t8 = 24
    };
    enum : uint32_t
    {
        kEightBytes = 0x1fefb0, kOneByte = 0x1ff110, kHaveBuf = 0x1fef8c, kTail = 0x1ff108, kFinish = 0x1ff144
    };
    const RegVar bytesLeft{call, t6}; // t6, role 1,2
    const RegVar crcArg{call, a0}; // a0, role 0
    const RegVar byte1Cursor{call, t4}; // t4
    const RegVar bufCursor{call, t5}; // t5
    const RegVar crcTable{call, t7}; // t7
    const RegVar byte7Cursor{call, t8}; // t8
    switch (call.from)
    {
    case 0:
        break;
    case kHaveBuf:
        goto haveBuf;
    case kEightBytes:
        goto eightBytes;
    case kTail:
        goto tail;
    case kOneByte:
        goto oneByte;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.move(t5, a1);
    bytesLeft.setFull(call.reg64(a2));
    if (bufCursor.full() == 0)
    {
        call.leave(v0, 0);
        return;
    }
haveBuf:
    {
        const uint64_t allOnes = 0xffffffffffff0000ull >> 32;
        isShortBuf = static_cast<int64_t>(bytesLeft.full()) < 8;
        const uint64_t crcInverted = crcArg.full() ^ allOnes;
        call.leave(v0, isShortBuf);
        call.leave64(v1, allOnes);
        call.leave64(a0, crcInverted);
        crcTable = sym::crc_32_tab.address;
    }
    if (wide(isShortBuf) == 0)
    {
        byte7Cursor = bufCursor + 7;
        byte1Cursor = bufCursor + 1;
        while (true)
        {
    eightBytes:
            {
                const uint32_t byte0 = call.read<uint8_t>((byte7Cursor - 0x7));
                const uint64_t crc0Shifted = call.reg64(a0) << 32;
                const uint64_t crc0Signed = static_cast<uint64_t>(static_cast<int64_t>(crc0Shifted) >> 32);
                const uint64_t crc0Shr8 = call.reg64(a0) >> 8;
                const uint32_t byte1 = call.read<uint8_t>(byte1Cursor);
                const uint64_t crcXorByte0 = crc0Signed ^ wide(byte0);
                const uint32_t byte2 = call.read<uint8_t>((byte1Cursor + 1));
                const uint64_t tabIndex0 = crcXorByte0 & 0xffull;
                const uint32_t byte3 = call.read<uint8_t>((byte1Cursor + 2));
                const uint32_t tabOffset0 = static_cast<uint32_t>(tabIndex0) << 3;
                const uint32_t byte4 = call.read<uint8_t>((byte1Cursor + 3));
                const uint32_t tabEntry0At = tabOffset0 + crcTable;
                const uint32_t byte5 = call.read<uint8_t>((byte1Cursor + 4));
                const uint64_t crc_32_tab2 = element<&GameConst::crc_32_tab>(tabEntry0At);
                const uint32_t nextBuf = bufCursor + 8;
                const uint32_t byte6 = call.read<uint8_t>((byte1Cursor + 5));
                const uint64_t lenLeft = bytesLeft.full() + 0xfffffffffffffff8ull;
                const uint64_t crcAfter0 = crc_32_tab2 ^ crc0Shr8;
                const uint32_t byte7 = call.read<uint8_t>(byte7Cursor);
                const uint64_t crc1Shifted = crcAfter0 << 32;
                const uint64_t crc1Signed = static_cast<uint64_t>(static_cast<int64_t>(crc1Shifted) >> 32);
                const uint32_t nextByte7At = byte7Cursor + 8;
                const uint64_t crcXorByte1 = crc1Signed ^ wide(byte1);
                const uint64_t crc1Shr8 = crcAfter0 >> 8;
                const uint64_t tabIndex1 = crcXorByte1 & 0xffull;
                const uint32_t nextByte1At = nextBuf + 1;
                const uint32_t tabOffset1 = static_cast<uint32_t>(tabIndex1) << 3;
                isTailLeft = static_cast<int64_t>(lenLeft) < 8;
                const uint32_t tabEntry1At = tabOffset1 + crcTable;
                const uint64_t crc_32_tab3 = element<&GameConst::crc_32_tab>(tabEntry1At);
                const uint64_t crcAfter1 = crc_32_tab3 ^ crc1Shr8;
                const uint64_t crc2Shifted = crcAfter1 << 32;
                const uint64_t crc2Signed = static_cast<uint64_t>(static_cast<int64_t>(crc2Shifted) >> 32);
                const uint64_t crcXorByte2 = crc2Signed ^ wide(byte2);
                const uint64_t crc2Shr8 = crcAfter1 >> 8;
                const uint64_t tabIndex2 = crcXorByte2 & 0xffull;
                const uint32_t tabOffset2 = static_cast<uint32_t>(tabIndex2) << 3;
                const uint32_t tabEntry2At = tabOffset2 + crcTable;
                const uint64_t crc_32_tab4 = element<&GameConst::crc_32_tab>(tabEntry2At);
                const uint64_t crcAfter2 = crc_32_tab4 ^ crc2Shr8;
                const uint64_t crc3Shifted = crcAfter2 << 32;
                const uint64_t crc3Signed = static_cast<uint64_t>(static_cast<int64_t>(crc3Shifted) >> 32);
                const uint64_t crcXorByte3 = crc3Signed ^ wide(byte3);
                const uint64_t crc3Shr8 = crcAfter2 >> 8;
                const uint64_t tabIndex3 = crcXorByte3 & 0xffull;
                const uint32_t tabOffset3 = static_cast<uint32_t>(tabIndex3) << 3;
                const uint32_t tabEntry3At = tabOffset3 + crcTable;
                const uint64_t crc_32_tab5 = element<&GameConst::crc_32_tab>(tabEntry3At);
                const uint64_t crcAfter3 = crc_32_tab5 ^ crc3Shr8;
                const uint64_t crc4Shifted = crcAfter3 << 32;
                const uint64_t crc4Signed = static_cast<uint64_t>(static_cast<int64_t>(crc4Shifted) >> 32);
                const uint64_t crcXorByte4 = crc4Signed ^ wide(byte4);
                const uint64_t crc4Shr8 = crcAfter3 >> 8;
                const uint64_t tabIndex4 = crcXorByte4 & 0xffull;
                const uint32_t tabOffset4 = static_cast<uint32_t>(tabIndex4) << 3;
                const uint32_t tabEntry4At = tabOffset4 + crcTable;
                const uint64_t crc_32_tab6 = element<&GameConst::crc_32_tab>(tabEntry4At);
                const uint64_t crcAfter4 = crc_32_tab6 ^ crc4Shr8;
                const uint64_t crc5Shifted = crcAfter4 << 32;
                const uint64_t crc5Signed = static_cast<uint64_t>(static_cast<int64_t>(crc5Shifted) >> 32);
                const uint64_t crcXorByte5 = crc5Signed ^ wide(byte5);
                const uint64_t crc5Shr8 = crcAfter4 >> 8;
                const uint64_t tabIndex5 = crcXorByte5 & 0xffull;
                const uint32_t tabOffset5 = static_cast<uint32_t>(tabIndex5) << 3;
                const uint32_t tabEntry5At = tabOffset5 + crcTable;
                const uint64_t crc_32_tab7 = element<&GameConst::crc_32_tab>(tabEntry5At);
                const uint64_t crcAfter5 = crc_32_tab7 ^ crc5Shr8;
                const uint64_t crc6Shifted = crcAfter5 << 32;
                const uint64_t crc6Signed = static_cast<uint64_t>(static_cast<int64_t>(crc6Shifted) >> 32);
                const uint64_t crcXorByte6 = crc6Signed ^ wide(byte6);
                const uint64_t crc6Shr8 = crcAfter5 >> 8;
                const uint64_t tabIndex6 = crcXorByte6 & 0xffull;
                const uint32_t tabOffset6 = static_cast<uint32_t>(tabIndex6) << 3;
                const uint32_t tabEntry6At = tabOffset6 + crcTable;
                const uint64_t crc_32_tab8 = element<&GameConst::crc_32_tab>(tabEntry6At);
                const uint64_t crcAfter6 = crc_32_tab8 ^ crc6Shr8;
                const uint64_t crc7Shifted = crcAfter6 << 32;
                const uint64_t crc7Signed = static_cast<uint64_t>(static_cast<int64_t>(crc7Shifted) >> 32);
                const uint64_t crcXorByte7 = crc7Signed ^ wide(byte7);
                const uint64_t crc7Shr8 = crcAfter6 >> 8;
                const uint64_t tabIndex7 = crcXorByte7 & 0xffull;
                const uint32_t tabOffset7 = static_cast<uint32_t>(tabIndex7) << 3;
                const uint32_t tabEntry7At = tabOffset7 + crcTable;
                const uint64_t crc_32_tab9 = element<&GameConst::crc_32_tab>(tabEntry7At);
                const uint64_t crcAfter7 = crc_32_tab9 ^ crc7Shr8;
                call.leave(v0, tabEntry7At);
                call.leave64(v1, crc_32_tab9);
                call.leave64(a0, crcAfter7);
                call.leave(a1, isTailLeft);
                call.leave(a2, byte2);
                call.leave(a3, byte3);
                call.leave(t0, byte4);
                call.leave(t1, byte5);
                call.leave(t2, byte6);
                call.leave(t3, byte7);
                byte1Cursor = nextByte1At;
                bufCursor = nextBuf;
                bytesLeft.setFull(lenLeft);
                byte7Cursor = nextByte7At;
            }
            if (wide(isTailLeft) != 0)
                break;
            if (call.checkpoint(32, kEightBytes)) return;
        }
    }
tail:
    if (bytesLeft.full() != 0)
    {
        while (true)
        {
    oneByte:
            {
                const uint32_t tailByte = call.read<uint8_t>(bufCursor);
                const uint64_t tailCrcShifted = call.reg64(a0) << 32;
                const uint64_t tailCrcSigned = static_cast<uint64_t>(static_cast<int64_t>(tailCrcShifted) >> 32);
                const uint64_t tailCrcShr8 = call.reg64(a0) >> 8;
                const uint32_t tailNextBuf = bufCursor + 1;
                const uint64_t tailCrcXorByte = tailCrcSigned ^ wide(tailByte);
                tailLenLeft = bytesLeft.full() + 0xffffffffffffffffull;
                const uint64_t tailTabIndex = tailCrcXorByte & 0xffull;
                const uint32_t tailTabOffset = static_cast<uint32_t>(tailTabIndex) << 3;
                const uint32_t tailTabEntryAt = tailTabOffset + crcTable;
                const uint64_t crc_32_tab10 = element<&GameConst::crc_32_tab>(tailTabEntryAt);
                const uint64_t tailCrcAfter = crc_32_tab10 ^ tailCrcShr8;
                call.leave(v0, tailTabEntryAt);
                call.leave64(v1, crc_32_tab10);
                call.leave64(a0, tailCrcAfter);
                bufCursor = tailNextBuf;
                call.leave64(t6, tailLenLeft);
            }
            if (tailLenLeft == 0)
                break;
            if (call.checkpoint(32, kOneByte)) return;
        }
    }
finish:
    {
        const uint64_t finalMask = 0xffffffffffff0000ull >> 32;
        const uint64_t crcResult = call.reg64(a0) ^ finalMask;
        call.leave64(v0, crcResult);
    }
    return;
}
TMB_RESUMES(0x1fef78, 0x1fef8cu, 0x1fefb0u, 0x1ff108u, 0x1ff110u, 0x1ff144u);

// int zipFlush(unsigned long byteCount): the window's n new bytes are output: G_crc32val = zipCrc32(G_crc32val,
// outFileBuf, n); outFileBuf += n (the window is the output itself); G_outSize -= n. Returns 0.
TMB_ROUTINE(0x1ff158, "zipFlush__FUl", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kZipCrc32 = 0x1fef78, kAfterZipCrc32 = 0x1ff178
    };
    const RegVar newCrc{call, v0}; // v0, role 1
    const RegVar flushBytes{call, s0}; // s0, role 1
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterZipCrc32:
        goto afterZipCrc32;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.leave(a1, sdata->outFileBuf);
    flushBytes.setFull(call.reg64(a0));
    if (call.callGuest(8, kZipCrc32, kAfterZipCrc32, {argIn64(a0, sdata->G_crc32val), argIn64(a2, flushBytes.full())})) return;
afterZipCrc32:
    {
        const uint64_t g_outSize = sdata->G_outSize;
        const uint64_t byteCountShifted = flushBytes.full() << 32;
        const uint64_t byteCountSigned = static_cast<uint64_t>(static_cast<int64_t>(byteCountShifted) >> 32);
        const uint32_t outFileBuf = sdata->outFileBuf;
        const uint64_t g_outSize2 = g_outSize - flushBytes.full();
        sdata->G_crc32val = newCrc.full();
        const uint32_t outFileBuf2 = outFileBuf + static_cast<uint32_t>(byteCountSigned);
        sdata->outFileBuf = outFileBuf2;
        sdata->G_outSize = g_outSize2;
        call.leave(v0, 0);
        call.leave64(v1, g_outSize2);
        call.leave(a0, outFileBuf2);
        call.leave64(a1, byteCountSigned);
    }
    return finish();
}
TMB_RESUMES(0x1ff158, 0x1ff178u);

// u_long zipCheckHeader(u_int *compressedSize): the archive's local header, at hierGetBigBufAddr(): Incognito's
// signature "IE\3\4" (0x04034549; else printf("File signature = 0x%X, should be 0x04034549\n") and returns 0);
// *compressedSize = the little-endian word at +0x12; zipFileBuf = past the header (+0x1e) and the name (length at
// +0x1a). Returns the uncompressed size (+0x16).
TMB_ROUTINE(0x1ff1b0, "zipCheckHeader__FPUi", calls, none)
{
    uint32_t head;
    uint64_t signatureExpected;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHierGetBigBufAddr = 0x1d5068, kPrintf = 0x21d1c8, kAfterHierGetBigBufAddr = 0x1ff1c4, kAfterPrintf = 0x1ff1e8, kSignatureOk = 0x1ff1f0, kFinish = 0x1ff264
    };
    const RegVar bigBufAddr{call, v0}; // v0, role 1
    const RegVar headerCell{call, s0}; // s0, role 1
    const RegVar zipHeader{call, t0}; // t0
    uint32_t intCell = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHierGetBigBufAddr:
        goto afterHierGetBigBufAddr;
    case kAfterPrintf:
        goto afterPrintf;
    case kSignatureOk:
        goto signatureOk;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    headerCell.setFull(call.reg64(a0));
    intCell = headerCell;
    if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr)) return;
afterHierGetBigBufAddr:
    {
        const uint64_t hierObjPkt2 = bigBufAddr.full();
        head = as<HierObjPkt>(static_cast<uint32_t>(hierObjPkt2))->head;
        signatureExpected = 0x4034549ull;
        sdata->zipFileBuf = static_cast<uint32_t>(hierObjPkt2);
        call.leave64(v0, signatureExpected);
        call.leave(a1, head);
        zipHeader.setFull(hierObjPkt2);
    }
    if (wide(head) != signatureExpected)
    {
        {
            if (call.callGuest(8, kPrintf, kAfterPrintf, {argIn(a0, 0x4f3630u)})) return;
        }
    afterPrintf:
        call.leave(v0, 0);
    }
    else
    {
    signatureOk:
        {
            const uint32_t hierObjPkt3 = zipHeader + 0x12;
            const uint32_t hierObjPkt = zipHeader + 0x16;
            sdata->zipFileBuf = hierObjPkt3;
            const uint32_t zipNameLength = as<HierObjPkt>(zipHeader)->zipNameLength;
            const uint32_t zipCompressedSize1 = as<HierObjPkt>(hierObjPkt3 - 0x12)->zipCompressedSize1;
            const uint32_t zipCompressedSize3 = as<HierObjPkt>(hierObjPkt3 - 0x12)->zipCompressedSize3;
            const uint32_t headerPlusName = zipHeader + zipNameLength;
            const uint32_t zipCompressedSize2 = as<HierObjPkt>(hierObjPkt3 - 0x12)->zipCompressedSize2;
            const uint32_t compressedByte1Shifted = zipCompressedSize1 << 8;
            const uint32_t zipCompressedSize0 = as<HierObjPkt>(zipHeader)->zipCompressedSize0;
            const uint32_t compressedByte3Shifted = zipCompressedSize3 << 24;
            const uint32_t compressedByte2Shifted = zipCompressedSize2 << 16;
            sdata->zipFileBuf = hierObjPkt;
            const uint32_t compressedMidBytes = compressedByte2Shifted + compressedByte1Shifted;
            const uint32_t compressedOuterBytes = zipCompressedSize0 + compressedByte3Shifted;
            const uint32_t compressedSize = compressedOuterBytes + compressedMidBytes;
            const uint32_t zipFileBuf = headerPlusName + 0x1e;
            as<IntCell>(intCell)->value = compressedSize;
            const uint32_t zipSize1 = as<HierObjPkt>(hierObjPkt - 0x16)->zipSize1;
            const uint32_t zipSize3 = as<HierObjPkt>(hierObjPkt - 0x16)->zipSize3;
            const uint32_t zipSize2 = as<HierObjPkt>(hierObjPkt - 0x16)->zipSize2;
            const uint32_t sizeByte1Shifted = zipSize1 << 8;
            const uint32_t zipSize0 = as<HierObjPkt>(zipHeader)->zipSize0;
            const uint32_t sizeByte3Shifted = zipSize3 << 24;
            const uint32_t sizeByte2Shifted = zipSize2 << 16;
            sdata->zipFileBuf = zipFileBuf;
            const uint32_t sizeOuterBytes = zipSize0 + sizeByte3Shifted;
            const uint32_t sizeMidBytes = sizeByte2Shifted + sizeByte1Shifted;
            const uint32_t uncompressedSize = sizeOuterBytes + sizeMidBytes;
            call.leave(v0, uncompressedSize);
            call.leave(v1, sizeOuterBytes);
            call.leave(a0, sizeByte3Shifted);
            call.leave(a1, sizeByte1Shifted);
            call.leave(a2, zipFileBuf);
            call.leave(a3, hierObjPkt);
        }
    }
finish:
    return finish();
}
TMB_RESUMES(0x1ff1b0, 0x1ff1c4u, 0x1ff1e8u, 0x1ff1f0u, 0x1ff264u);

// int zipInflateCodes(huft *literalTable, huft *distanceTable, int literalBits, int distanceBits): inflate.c's
// inflate_codes: decodes literal/length and distance codes with the tables tl, td (lookup bits bl, bd; mask_bits at
// 0x4f3820) into the 512 KB window (outFileWindow, G_windowPos), pulling bytes with zipGetChar into
// G_bitBucket/G_bitCount; a literal is stored, a length/distance pair copies from earlier in the window (memcpy when
// the ranges don't overlap, else byte by byte), each full window zipFlush(0x80000); returns 1 on a bad code (e ==
// 99), 0 at the end-of-block code.
TMB_ROUTINE(0x1ff278, "zipInflateCodes__FP4huftT0ii", calls, none)
{
    uint32_t outFileBuf;
    uint32_t copyGap;
    uint32_t chunkLeft;
    uint32_t huft2;
    uint32_t huft4;
    uint32_t nextWindowPos;
    uint32_t needExtraBits2;
    uint32_t e2Below17;
    uint32_t needLengthBits;
    uint32_t needDistanceBits2;
    uint32_t needLiteralBits;
    uint32_t e3Below17;
    uint32_t needDistanceExtra;
    uint32_t needDistanceExtra2;
    uint32_t e4Below17;
    uint32_t needDistanceExtra3;
    uint32_t needDistanceExtra4;
    uint32_t eBelow17;
    uint32_t needExtraBits;
    uint32_t lengthFits;
    uint32_t needDistanceBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kZipFlush = 0x1ff158, kZipGetChar = 0x200b80, kMemcpy = 0x21d008, kAfterZipGetChar1 = 0x1ff308, kAfterZipGetChar2 = 0x1ff388, kAfterZipFlush1 = 0x1ff418, kAfterZipGetChar3 = 0x1ff448, kAfterZipGetChar4 = 0x1ff4b0, kAfterZipGetChar5 = 0x1ff538, kAfterZipGetChar6 = 0x1ff5b0, kAfterMemcpy = 0x1ff67c, kAfterZipFlush2 = 0x1ff6c0, kLoop1ff300 = 0x1ff300, kLoop1ff380 = 0x1ff380, kLoop1ff360 = 0x1ff360, kLoop1ff2f0 = 0x1ff2f0, kLoop1ff440 = 0x1ff440, kLoop1ff4a8 = 0x1ff4a8, kLoop1ff530 = 0x1ff530, kLoop1ff508 = 0x1ff508, kLoop1ff5a8 = 0x1ff5a8, kLoop1ff688 = 0x1ff688, kLoop1ff620 = 0x1ff620, kLoop1ff2f4 = 0x1ff2f4, kResume1ff328 = 0x1ff328, kResume1ff3ac = 0x1ff3ac, kResume1ff3b4 = 0x1ff3b4, kResume1ff3e4 = 0x1ff3e4, kResume1ff428 = 0x1ff428, kResume1ff46c = 0x1ff46c, kResume1ff470 = 0x1ff470, kResume1ff4d0 = 0x1ff4d0, kResume1ff510 = 0x1ff510, kResume1ff518 = 0x1ff518, kResume1ff55c = 0x1ff55c, kResume1ff564 = 0x1ff564, kResume1ff594 = 0x1ff594, kResume1ff5d4 = 0x1ff5d4, kResume1ff5e0 = 0x1ff5e0, kResume1ff638 = 0x1ff638, kResume1ff63c = 0x1ff63c, kResume1ff68c = 0x1ff68c, kResume1ff6b0 = 0x1ff6b0, kResume1ff6cc = 0x1ff6cc, kResume1ff6dc = 0x1ff6dc, kResume1ff6f4 = 0x1ff6f4
    };
    const RegVar extraBits{call, s0}; // s0, role 2,5
    const RegVar maskBits{call, s6}; // s6, role 1
    const RegVar windowSize{call, s7}; // s7, role 3
    const RegVar needMoreBits{call, v0}; // v0, role 1,13
    const RegVar readChar{call, v0}; // v0, role 2,7,14,17,22,26
    const RegVar entryBits{call, v0}; // v0, role 10
    const RegVar flushStatus{call, v0}; // v0, role 12,35
    const RegVar cursorAhead{call, v0}; // v0, role 29
    const RegVar windowAt{call, v0}; // v0, role 30
    const RegVar literalBits{call, v1}; // v1, role 1
    const RegVar codeBits{call, v1}; // v1, role 20
    const RegVar cursorBehind{call, v1}; // v1, role 23
    const RegVar litTableArg{call, a0}; // a0, role 0
    const RegVar distanceBase{call, a0}; // a0, role 16
    const RegVar gapSmaller{call, a0}; // a0, role 19
    const RegVar distTableArg{call, a1}; // a1, role 0
    const RegVar litBitsArg{call, a2}; // a2, role 0
    const RegVar outBufAt{call, a2}; // a2, role 12
    const RegVar distBitsArg{call, a3}; // a3, role 0
    const RegVar bitBuffer{call, s3}; // s3, role 1,2,3,4,5,6,7,8,9,10,11,12,13
    const RegVar huftEntry{call, s4}; // s4, role 1,2,3,4
    const RegVar bufferedBits{call, s2}; // s2
    const RegVar windowCursor{call, s5}; // s5
    uint32_t bitCount = bufferedBits; // what s2 holds (a resume re-enters here)
    uint32_t windowPos = windowCursor; // what s5 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xc0, {{s5, 0x70}, {s3, 0x50}, {s2, 0x40}, {ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s4, 0x60}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLoop1ff2f0:
        goto loop1ff2f0;
    case kLoop1ff2f4:
        goto loop1ff2f4;
    case kLoop1ff300:
        goto loop1ff300;
    case kAfterZipGetChar1:
        goto afterZipGetChar1;
    case kResume1ff328:
        goto resume1ff328;
    case kLoop1ff360:
        goto loop1ff360;
    case kLoop1ff380:
        goto loop1ff380;
    case kAfterZipGetChar2:
        goto afterZipGetChar2;
    case kResume1ff3ac:
        goto resume1ff3ac;
    case kResume1ff3b4:
        goto resume1ff3b4;
    case kResume1ff3e4:
        goto resume1ff3e4;
    case kAfterZipFlush1:
        goto afterZipFlush1;
    case kResume1ff428:
        goto resume1ff428;
    case kLoop1ff440:
        goto loop1ff440;
    case kAfterZipGetChar3:
        goto afterZipGetChar3;
    case kResume1ff46c:
        goto resume1ff46c;
    case kResume1ff470:
        goto resume1ff470;
    case kLoop1ff4a8:
        goto loop1ff4a8;
    case kAfterZipGetChar4:
        goto afterZipGetChar4;
    case kResume1ff4d0:
        goto resume1ff4d0;
    case kLoop1ff508:
        goto loop1ff508;
    case kResume1ff510:
        goto resume1ff510;
    case kResume1ff518:
        goto resume1ff518;
    case kLoop1ff530:
        goto loop1ff530;
    case kAfterZipGetChar5:
        goto afterZipGetChar5;
    case kResume1ff55c:
        goto resume1ff55c;
    case kResume1ff564:
        goto resume1ff564;
    case kResume1ff594:
        goto resume1ff594;
    case kLoop1ff5a8:
        goto loop1ff5a8;
    case kAfterZipGetChar6:
        goto afterZipGetChar6;
    case kResume1ff5d4:
        goto resume1ff5d4;
    case kResume1ff5e0:
        goto resume1ff5e0;
    case kLoop1ff620:
        goto loop1ff620;
    case kResume1ff638:
        goto resume1ff638;
    case kResume1ff63c:
        goto resume1ff63c;
    case kAfterMemcpy:
        goto afterMemcpy;
    case kLoop1ff688:
        goto loop1ff688;
    case kResume1ff68c:
        goto resume1ff68c;
    case kResume1ff6b0:
        goto resume1ff6b0;
    case kAfterZipFlush2:
        goto afterZipFlush2;
    case kResume1ff6cc:
        goto resume1ff6cc;
    case kResume1ff6dc:
        goto resume1ff6dc;
    case kResume1ff6f4:
        goto resume1ff6f4;
    default:
        return;
    }
    call.open64(0xc0, {{s5, 0x70}, {s3, 0x50}, {s2, 0x40}, {ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s4, 0x60}, {s1, 0x30}, {s0, 0x20}});
    {
        as<ZipInflateCodesFrame>(call.sp())->bl = litBitsArg;
        as<ZipInflateCodesFrame>(call.sp())->bd = distBitsArg;
        const uint32_t literalBitsX2 = litBitsArg << 1;
        const uint32_t distanceBitsX2 = distBitsArg << 1;
        const uint32_t literalMaskAt = literalBitsX2 + sym::mask_bits.address;
        const uint32_t distanceMaskAt = distanceBitsX2 + sym::mask_bits.address;
        as<ZipInflateCodesFrame>(call.sp())->tl = litTableArg;
        const uint32_t mask_bits2 = element<&GameConst::mask_bits>(literalMaskAt);
        const uint32_t mask_bits3 = element<&GameConst::mask_bits>(distanceMaskAt);
        as<ZipInflateCodesFrame>(call.sp())->ml = mask_bits2;
        as<ZipInflateCodesFrame>(call.sp())->md = mask_bits3;
        as<ZipInflateCodesFrame>(call.sp())->td = distTableArg;
        const uint64_t g_bitBucket = sdata->G_bitBucket;
        as<ZipInflateCodesFrame>(call.sp())->flushResult = 0;
        const uint32_t g_bitCount = sdata->G_bitCount;
        const uint32_t g_windowPos = sdata->G_windowPos;
        call.leave(a2, mask_bits2);
        bufferedBits = g_bitCount;
        bitCount = bufferedBits;
        bitBuffer.setFull(g_bitBucket);
        windowCursor = g_windowPos;
        windowPos = windowCursor;
    }
loop1ff2f0:
    literalBits = as<ZipInflateCodesFrame>(call.sp())->bl;
loop1ff2f4:
    needMoreBits = bufferedBits.full() < literalBits.full();
    call.leave(a3, as<ZipInflateCodesFrame>(call.sp())->ml);
    if (needMoreBits.full() == 0)
        goto resume1ff328;
loop1ff300:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar1)) return;
afterZipGetChar1:
    {
        const uint64_t inByte = readChar.full() & 0xffull;
        const uint32_t bl = as<ZipInflateCodesFrame>(call.sp())->bl;
        const uint64_t inBits = inByte << (bitCount & 63u);
        const uint32_t bitCount1 = bitCount + 8;
        const uint64_t bitBucket1 = bitBuffer.full() | inBits;
        needLiteralBits = wide(bitCount1) < wide(bl);
        const uint32_t ml = as<ZipInflateCodesFrame>(call.sp())->ml;
        call.leave(v0, needLiteralBits);
        call.leave(a0, bl);
        call.leave(a3, ml);
        bufferedBits = bitCount1;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket1);
    }
    if (wide(needLiteralBits) != 0)
    {
        if (call.checkpoint(32, kLoop1ff300)) return;
        goto loop1ff300;
    }
resume1ff328:
    {
        const uint64_t bucketShifted = bitBuffer.full() << 32;
        const uint64_t bucketSigned = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted) >> 32);
        const uint32_t tl = as<ZipInflateCodesFrame>(call.sp())->tl;
        const uint64_t literalIndex = bucketSigned & call.reg64(a3);
        const uint32_t literalEntryOffset = static_cast<uint32_t>(literalIndex) << 3;
        huft2 = tl + literalEntryOffset;
        const uint32_t e = as<huft>(huft2)->e;
        eBelow17 = wide(e) < 0x11ull;
        call.leave(v0, eBelow17);
        call.leave(v1, tl);
        call.leave(s0, e);
        huftEntry = huft2;
    }
    if (wide(eBelow17) != 0)
    {
        call.leave(v0, as<huft>(huft2)->b);
        goto resume1ff3e4;
    }
    {
        call.leave(a0, 0x4f0000);
        maskBits = sym::mask_bits.address;
        call.leave(s7, 0x63);
    }
loop1ff360:
    {
        const bool c = call.reg64(s0) == call.reg64(s7);
        extraBits = call.reg(s0) - 0x10;
        if (c)
            goto resume1ff510;
    }
    {
        const uint32_t b = as<huft>(huftEntry)->b;
        const uint32_t bitCount2 = bitCount - b;
        needExtraBits = wide(bitCount2) < extraBits.full();
        const uint64_t bitBucket2 = bitBuffer.full() >> (b & 63u);
        call.leave(v0, needExtraBits);
        call.leave(v1, b);
        bufferedBits = bitCount2;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket2);
    }
    if (wide(needExtraBits) == 0)
        goto resume1ff3ac;
    call.leave(s1, extraBits << 1);
loop1ff380:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar2)) return;
afterZipGetChar2:
    {
        const uint64_t inByte2 = readChar.full() & 0xffull;
        const uint64_t inBits2 = inByte2 << (bitCount & 63u);
        const uint32_t bitCount3 = bitCount + 8;
        const uint64_t bitBucket3 = bitBuffer.full() | inBits2;
        needExtraBits2 = wide(bitCount3) < extraBits.full();
        const uint32_t extraMaskAt = call.reg(s1) + maskBits;
        call.leave(v0, needExtraBits2);
        call.leave(v1, extraMaskAt);
        bufferedBits = bitCount3;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket3);
    }
    if (wide(needExtraBits2) != 0)
    {
        if (call.checkpoint(32, kLoop1ff380)) return;
        goto loop1ff380;
    }
     goto resume1ff3b4;
resume1ff3ac:
    {
        const uint32_t extraBitsX2 = extraBits << 1;
        const uint32_t extraMaskAt2 = extraBitsX2 + maskBits;
        call.leave(v1, extraMaskAt2);
        call.leave(s1, extraBitsX2);
    }
resume1ff3b4:
    {
        const uint64_t bucketShifted2 = bitBuffer.full() << 32;
        const uint64_t bucketSigned2 = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted2) >> 32);
        const uint32_t mask_bits4 = element<&GameConst::mask_bits>(call.reg(v1));
        const uint32_t v = as<huft>(huftEntry)->v;
        const uint64_t subIndex = bucketSigned2 & wide(mask_bits4);
        const uint32_t subEntryOffset = static_cast<uint32_t>(subIndex) << 3;
        const uint32_t huft3 = v + subEntryOffset;
        const uint32_t e2 = as<huft>(huft3)->e;
        e2Below17 = wide(e2) < 0x11ull;
        call.leave(v0, e2Below17);
        call.leave(a0, mask_bits4);
        call.leave(a1, v);
        call.leave(s0, e2);
        huftEntry = huft3;
    }
    if (wide(e2Below17) == 0)
    {
        if (call.checkpoint(32, kLoop1ff360)) return;
        goto loop1ff360;
    }
    entryBits = as<huft>(huftEntry)->b;
resume1ff3e4:
    call.leave(v1, 0x10);
    bufferedBits = bitCount - entryBits;
    bitCount = bufferedBits;
    bitBuffer.setFull(bitBuffer.full() >> (entryBits & 63u));
    if (call.reg64(s0) == 0x10ull)
    {
        {
            const uint32_t zipWindow = sdata->outFileBuf;
            // type: zipWindow ZipWindow
            // type: s4 huft
            const uint32_t literal = as<huft>(huftEntry)->literal;
            const uint32_t literalAt = zipWindow + windowPos;
            nextWindowPos = windowPos + 1;
            element<&ZipWindow::bytes>(literalAt) = literal;
            call.leave(v0, literalAt);
            call.leave(v1, literal);
            call.leave(a0, 0x80000);
            windowCursor = nextWindowPos;
            windowPos = windowCursor;
        }
        if (wide(nextWindowPos) != 0x80000ull)
        {
            if (call.checkpoint(32, kLoop1ff2f0)) return;
            goto loop1ff2f0;
        }
        if (call.callGuest(8, kZipFlush, kAfterZipFlush1, {argIn(a0, 0x80000)})) return;
    afterZipFlush1:
        as<ZipInflateCodesFrame>(call.sp())->flushResult = flushStatus;
        if (flushStatus.full() != 0)
            goto resume1ff6f4;
        windowCursor = 0;
        windowPos = windowCursor;
        if (call.checkpoint(32, kLoop1ff2f0)) return;
        goto loop1ff2f0;
    }
resume1ff428:
    {
        const bool c = call.reg64(s0) == 0xfull;
        needMoreBits = bufferedBits.full() < call.reg64(s0);
        if (c)
            goto resume1ff6dc;
    }
    call.leave(s1, call.reg(s0) << 1);
    if (needMoreBits.full() == 0)
        goto resume1ff46c;
loop1ff440:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar3)) return;
afterZipGetChar3:
    {
        const uint64_t inByte3 = readChar.full() & 0xffull;
        const uint64_t inBits3 = inByte3 << (bitCount & 63u);
        const uint32_t bitCount4 = bitCount + 8;
        const uint64_t bitBucket4 = bitBuffer.full() | inBits3;
        needLengthBits = wide(bitCount4) < call.reg64(s0);
        call.leave(v0, needLengthBits);
        call.leave(a3, 0x4f0000);
        bufferedBits = bitCount4;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket4);
    }
    if (wide(needLengthBits) != 0)
    {
        if (call.checkpoint(32, kLoop1ff440)) return;
        goto loop1ff440;
    }
     goto resume1ff470;
resume1ff46c:
    call.leave(a3, 0x4f0000);
resume1ff470:
    {
        const uint64_t bucketShifted3 = bitBuffer.full() << 32;
        const uint64_t bucketSigned3 = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted3) >> 32);
        const uint32_t maskBitsBase = call.reg(a3) + 0x3820;
        // type: s4 huft
        const uint32_t valueN = as<huft>(huftEntry)->valueN;
        const uint32_t lengthMaskAt = call.reg(s1) + maskBitsBase;
        const uint32_t bitCount5 = bitCount - call.reg(s0);
        const uint32_t mask_bits5 = element<&GameConst::mask_bits>(lengthMaskAt);
        const uint64_t bitBucket5 = bitBuffer.full() >> (call.reg(s0) & 63u);
        const uint64_t lengthExtra = bucketSigned3 & wide(mask_bits5);
        const uint32_t bd = as<ZipInflateCodesFrame>(call.sp())->bd;
        needDistanceBits = wide(bitCount5) < wide(bd);
        const uint32_t copyLength = valueN + static_cast<uint32_t>(lengthExtra);
        call.leave64(v0, lengthExtra);
        call.leave(v1, needDistanceBits);
        call.leave(a0, bd);
        call.leave(a1, valueN);
        call.leave(a3, maskBitsBase);
        bufferedBits = bitCount5;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket5);
        call.leave(s6, copyLength);
    }
    if (wide(needDistanceBits) == 0)
        goto resume1ff4d0;
loop1ff4a8:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar4)) return;
afterZipGetChar4:
    {
        const uint64_t inByte4 = readChar.full() & 0xffull;
        const uint32_t bd2 = as<ZipInflateCodesFrame>(call.sp())->bd;
        const uint64_t inBits4 = inByte4 << (bitCount & 63u);
        const uint32_t bitCount6 = bitCount + 8;
        const uint64_t bitBucket6 = bitBuffer.full() | inBits4;
        needDistanceBits2 = wide(bitCount6) < wide(bd2);
        call.leave(v0, needDistanceBits2);
        call.leave(a3, bd2);
        bufferedBits = bitCount6;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket6);
    }
    if (wide(needDistanceBits2) != 0)
    {
        if (call.checkpoint(32, kLoop1ff4a8)) return;
        goto loop1ff4a8;
    }
resume1ff4d0:
    {
        const uint32_t md = as<ZipInflateCodesFrame>(call.sp())->md;
        const uint64_t bucketShifted4 = bitBuffer.full() << 32;
        const uint64_t bucketSigned4 = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted4) >> 32);
        const uint32_t td = as<ZipInflateCodesFrame>(call.sp())->td;
        const uint64_t distanceIndex = bucketSigned4 & wide(md);
        const uint32_t distanceEntryOffset = static_cast<uint32_t>(distanceIndex) << 3;
        huft4 = td + distanceEntryOffset;
        const uint32_t e3 = as<huft>(huft4)->e;
        e3Below17 = wide(e3) < 0x11ull;
        call.leave(v0, e3Below17);
        call.leave(v1, md);
        call.leave(a0, td);
        call.leave(s0, e3);
        huftEntry = huft4;
    }
    if (wide(e3Below17) != 0)
    {
        call.leave(v1, as<huft>(huft4)->b);
        goto resume1ff594;
    }
    {
        call.leave(a3, 0x4f0000);
        call.leave(s7, sym::mask_bits.address);
        call.leave(fp, 0x63);
    }
loop1ff508:
    if (call.reg64(s0) != call.reg64(fp))
    {
        // type: s4 huft
        call.leave(v1, as<huft>(huftEntry)->b);
        goto resume1ff518;
    }
resume1ff510:
    call.leave(v0, 1);
    goto resume1ff6f4;
resume1ff518:
    {
        const uint32_t distanceExtraBits = call.reg(s0) - 0x10;
        const uint32_t bitCount7 = bitCount - call.reg(v1);
        needDistanceExtra = wide(bitCount7) < wide(distanceExtraBits);
        const uint64_t bitBucket7 = bitBuffer.full() >> (call.reg(v1) & 63u);
        call.leave(v0, needDistanceExtra);
        extraBits = distanceExtraBits;
        bufferedBits = bitCount7;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket7);
    }
    if (wide(needDistanceExtra) == 0)
        goto resume1ff55c;
    call.leave(s1, extraBits << 1);
loop1ff530:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar5)) return;
afterZipGetChar5:
    {
        const uint64_t inByte5 = readChar.full() & 0xffull;
        const uint64_t inBits5 = inByte5 << (bitCount & 63u);
        const uint32_t bitCount8 = bitCount + 8;
        const uint64_t bitBucket8 = bitBuffer.full() | inBits5;
        needDistanceExtra2 = wide(bitCount8) < extraBits.full();
        const uint32_t distExtraMaskAt = call.reg(s1) + call.reg(s7);
        call.leave(v0, needDistanceExtra2);
        call.leave(v1, distExtraMaskAt);
        bufferedBits = bitCount8;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket8);
    }
    if (wide(needDistanceExtra2) != 0)
    {
        if (call.checkpoint(32, kLoop1ff530)) return;
        goto loop1ff530;
    }
     goto resume1ff564;
resume1ff55c:
    {
        const uint32_t distExtraBitsX2 = extraBits << 1;
        const uint32_t distExtraMaskAt2 = distExtraBitsX2 + call.reg(s7);
        call.leave(v1, distExtraMaskAt2);
        call.leave(s1, distExtraBitsX2);
    }
resume1ff564:
    {
        const uint64_t bucketShifted5 = bitBuffer.full() << 32;
        const uint64_t bucketSigned5 = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted5) >> 32);
        const uint32_t mask_bits6 = element<&GameConst::mask_bits>(call.reg(v1));
        const uint32_t v2 = as<huft>(huftEntry)->v;
        const uint64_t distSubIndex = bucketSigned5 & wide(mask_bits6);
        const uint32_t distSubEntryOffset = static_cast<uint32_t>(distSubIndex) << 3;
        const uint32_t huft5 = v2 + distSubEntryOffset;
        const uint32_t e4 = as<huft>(huft5)->e;
        e4Below17 = wide(e4) < 0x11ull;
        call.leave(v0, e4Below17);
        call.leave(a0, mask_bits6);
        call.leave(a1, v2);
        call.leave(s0, e4);
        huftEntry = huft5;
    }
    if (wide(e4Below17) == 0)
    {
        if (call.checkpoint(32, kLoop1ff508)) return;
        goto loop1ff508;
    }
    codeBits = as<huft>(huftEntry)->b;
resume1ff594:
    {
        const uint32_t bitCount9 = bitCount - codeBits;
        needDistanceExtra3 = wide(bitCount9) < call.reg64(s0);
        const uint64_t bitBucket9 = bitBuffer.full() >> (codeBits & 63u);
        call.leave(v0, needDistanceExtra3);
        bufferedBits = bitCount9;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket9);
    }
    if (wide(needDistanceExtra3) == 0)
        goto resume1ff5d4;
    call.leave(s1, call.reg(s0) << 1);
loop1ff5a8:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar6)) return;
afterZipGetChar6:
    {
        const uint64_t inByte6 = readChar.full() & 0xffull;
        const uint64_t inBits6 = inByte6 << (bitCount & 63u);
        const uint32_t bitCount10 = bitCount + 8;
        const uint64_t bitBucket10 = bitBuffer.full() | inBits6;
        needDistanceExtra4 = wide(bitCount10) < call.reg64(s0);
        bufferedBits = bitCount10;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket10);
    }
    {
        const bool c = wide(needDistanceExtra4) != 0;
        call.leave(v0, 0x4f0000);
        if (c)
        {
            if (call.checkpoint(32, kLoop1ff5a8)) return;
            goto loop1ff5a8;
        }
    }
    // type: s4 huft
    call.leave(a0, as<huft>(huftEntry)->valueN);
    goto resume1ff5e0;
resume1ff5d4:
    call.leave(s1, call.reg(s0) << 1);
    call.leave(v0, 0x4f0000);
    // type: s4 huft
    distanceBase = as<huft>(huftEntry)->valueN;
resume1ff5e0:
    {
        const uint32_t maskBitsTable = call.reg(v0) + 0x3820; // mask_bits
        const uint32_t distMaskAt = call.reg(s1) + maskBitsTable;
        const uint32_t windowMinusBase = windowPos - distanceBase;
        const uint32_t mask_bits7 = element<&GameConst::mask_bits>(distMaskAt);
        const uint64_t bucketShifted6 = bitBuffer.full() << 32;
        const uint64_t bucketSigned6 = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted6) >> 32);
        const uint32_t bitCount11 = bitCount - call.reg(s0);
        const uint64_t bitBucket11 = bitBuffer.full() >> (call.reg(s0) & 63u);
        const uint64_t distanceExtra = bucketSigned6 & wide(mask_bits7);
        const uint32_t copySource = windowMinusBase - static_cast<uint32_t>(distanceExtra);
        const uint64_t copySourceWrapped = wide(copySource) & 0x7ffffull;
        call.leave(v1, distMaskAt);
        call.leave(a0, windowMinusBase);
        call.leave(a1, mask_bits7);
        call.leave64(s1, copySourceWrapped);
        bufferedBits = bitCount11;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket11);
        call.leave64(s4, 0x7ffffull);
        windowSize = 0x80000;
        call.leave(fp, 0xfff80000u);
    }
loop1ff620:
    cursorAhead = call.reg64(s1) < windowCursor.full();
    outFileBuf = sdata->outFileBuf;
    call.leave(a2, outFileBuf);
    if (cursorAhead.full() == 0)
    {
        windowAt = outFileBuf + call.reg(fp);
        sdata->outFileWindow = windowAt;
    }
    else
    {
    resume1ff638:
        sdata->outFileWindow = call.reg(a2);
    }
resume1ff63c:
    cursorBehind = windowCursor.full() < call.reg64(s1);
    call.move(v0, s1);
    if (cursorBehind.full() == 0)
        call.leave64(v0, windowCursor.full());
    {
        copyGap = windowPos - call.reg(s1);
        const uint32_t chunkLength = windowSize - call.reg(v0);
        lengthFits = call.reg64(s6) < wide(chunkLength);
        call.leave(v1, lengthFits);
        call.leave(a0, copyGap);
        call.leave(s0, chunkLength);
    }
    if (wide(lengthFits) != 0)
        call.leave64(s0, call.reg64(s6));
    gapSmaller = wide(copyGap) < call.reg64(s0);
    call.leave(s6, call.reg(s6) - call.reg(s0));
    if (gapSmaller.full() != 0)
        goto resume1ff68c;
    {
        const uint32_t outFileWindow = sdata->outFileWindow;
        const uint32_t destination = call.reg(a2) + windowPos;
        const uint64_t size = call.reg64(s0);
        const uint32_t windowPosAfterCopy = windowPos + call.reg(s0);
        const uint32_t source = outFileWindow + call.reg(s1);
        call.leave(a0, destination);
        call.leave(a1, source);
        call.leave64(a2, size);
        windowCursor = windowPosAfterCopy;
        windowPos = windowCursor;
    }
    if (call.callGuest(8, kMemcpy, kAfterMemcpy)) return;
afterMemcpy:
    call.leave(s1, call.reg(s1) + call.reg(s0));
    goto resume1ff6b0;
loop1ff688:
    outBufAt = sdata->outFileBuf;
resume1ff68c:
    {
        const uint32_t zipWindow2 = sdata->outFileWindow;
        // type: zipWindow2 ZipWindow
        // type: a2 ZipWindow
        const uint32_t destByteAt = outBufAt + windowPos;
        const uint32_t nextWindowPos2 = windowPos + 1;
        chunkLeft = call.reg(s0) - 0x1;
        const uint32_t sourceByteAt = zipWindow2 + call.reg(s1);
        const uint32_t bytes = element<&ZipWindow::bytes>(sourceByteAt);
        const uint32_t nextSourcePos = call.reg(s1) + 1;
        element<&ZipWindow::bytes>(destByteAt) = bytes;
        call.leave(v0, sourceByteAt);
        call.leave(v1, bytes);
        call.leave(a0, destByteAt);
        call.leave(s0, chunkLeft);
        call.leave(s1, nextSourcePos);
        windowCursor = nextWindowPos2;
        windowPos = windowCursor;
    }
    if (wide(chunkLeft) != 0)
    {
        if (call.checkpoint(32, kLoop1ff688)) return;
        goto loop1ff688;
    }
resume1ff6b0:
    if (windowCursor.full() == windowSize.full())
    {
        if (call.callGuest(8, kZipFlush, kAfterZipFlush2, {argIn(a0, 0x80000)})) return;
    afterZipFlush2:
        as<ZipInflateCodesFrame>(call.sp())->flushResult = flushStatus;
        if (flushStatus.full() != 0)
            goto resume1ff6f4;
        windowCursor = 0;
        windowPos = windowCursor;
    }
resume1ff6cc:
    call.leave64(s1, call.reg64(s1) & call.reg64(s4));
    if (call.reg64(s6) != 0)
    {
        if (call.checkpoint(32, kLoop1ff620)) return;
        goto loop1ff620;
    }
    call.leave(v1, as<ZipInflateCodesFrame>(call.sp())->bl);
    if (call.checkpoint(32, kLoop1ff2f4)) return;
    goto loop1ff2f4;
resume1ff6dc:
    {
        const uint64_t bucketShifted7 = bitBuffer.full() << 32;
        const uint64_t g_bitBucket2 = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted7) >> 32);
        sdata->G_windowPos = windowPos;
        sdata->G_bitBucket = static_cast<uint32_t>(g_bitBucket2);
        const uint32_t flushResult = as<ZipInflateCodesFrame>(call.sp())->flushResult;
        sdata->G_bitCount = bitCount;
        call.leave(v0, flushResult);
    }
resume1ff6f4:
    return finish();
}
TMB_RESUMES(0x1ff278, 0x1ff2f0u, 0x1ff2f4u, 0x1ff300u, 0x1ff308u, 0x1ff328u, 0x1ff360u, 0x1ff380u, 0x1ff388u, 0x1ff3acu, 0x1ff3b4u, 0x1ff3e4u, 0x1ff418u, 0x1ff428u, 0x1ff440u, 0x1ff448u, 0x1ff46cu, 0x1ff470u, 0x1ff4a8u, 0x1ff4b0u, 0x1ff4d0u, 0x1ff508u, 0x1ff510u, 0x1ff518u, 0x1ff530u, 0x1ff538u, 0x1ff55cu, 0x1ff564u, 0x1ff594u, 0x1ff5a8u, 0x1ff5b0u, 0x1ff5d4u, 0x1ff5e0u, 0x1ff620u, 0x1ff638u, 0x1ff63cu, 0x1ff67cu, 0x1ff688u, 0x1ff68cu, 0x1ff6b0u, 0x1ff6c0u, 0x1ff6ccu, 0x1ff6dcu, 0x1ff6f4u);
TMB_WAITS(0x1ff278);

// int zipFreeHuffmanTable(huft *table): inflate.c's huft_free: frees the linked list of table blocks (each malloc'd
// block's link at its -4: q = (t - 1)->v.t). Returns 0.
TMB_ROUTINE(0x1ff728, "zipFreeHuffmanTable__FP4huft", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFree = 0x21c628, kAfterFree = 0x1ff74c, kNextBlock = 0x1ff740, kFinish = 0x1ff754
    };
    const RegVar tableCursor{call, s0}; // s0
    const auto finish = [&] { call.close64(0x20, {{s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNextBlock:
        goto nextBlock;
    case kAfterFree:
        goto afterFree;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}});
    call.move(s0, a0);
    as<ZipFreeHuffmanTableFrame>(call.sp())->savedRa = call.reg64(ra);
    if (tableCursor.full() == 0)
        goto finish;
    tableCursor = tableCursor - 0x8;
nextBlock:
    call.move(a0, s0);
    tableCursor = as<huft>(tableCursor)->v;
    if (call.callGuest(8, kFree, kAfterFree)) return;
afterFree:
    {
        const bool c = tableCursor.full() != 0;
        tableCursor = tableCursor - 0x8;
        if (c)
        {
            if (call.checkpoint(32, kNextBlock)) return;
            goto nextBlock;
        }
    }
finish:
    call.leave64(ra, as<ZipFreeHuffmanTableFrame>(call.sp())->savedRa);
    call.leave(v0, 0);
    return finish();
}
TMB_RESUMES(0x1ff728, 0x1ff740u, 0x1ff74cu, 0x1ff754u);

// int zipBuildHuffmanTable(const unsigned int *codeLengths, unsigned int codeCount, unsigned int simpleCount, const
// unsigned short *baseValues, const unsigned short *extraBits, huft **table, int *lookupBits): inflate.c's
// huft_build: the multi-level decoding tables for n code lengths b (s simple codes, the rest with base d and extra
// bits e), malloc'd blocks linked for zipFreeHuffmanTable; *t the first table, *m its lookup bits. Returns 0, 1
// (incomplete), 2 (bad input: "Too many codes, not enough bits..." printed), 3 ("Stupid problems with mallocing new
// tables\n"); an all-zero set of lengths prints "The damn codes are empty!!.\n" (*t = 0, *m = 0).
TMB_ROUTINE(0x1ff768, "zipBuildHuffmanTable__FPCUiUiUiPCUsT3PP4huftPi", calls, none)
{
    uint64_t codeLengthsArg;
    uint32_t levelBits4;
    uint64_t maxCodeLen;
    uint32_t bitsBelowMax;
    uint32_t firstTable;
    uint32_t countForLength;
    uint32_t subEntries;
    uint32_t minusOne;
    uint32_t bitLength;
    uint32_t codesLeft;
    uint32_t lengthsLeft;
    uint32_t codesLeftAtLength;
    uint32_t dummyLeft;
    uint32_t dummyLeftAtMax;
    uint32_t maxCount;
    uint32_t moreToClear2;
    uint32_t moreCodes;
    uint32_t isUnder257;
    uint32_t needNewLevel;
    uint32_t bitsBelowRemaining;
    uint32_t subLengthFits;
    uint32_t countBelowNeeded;
    uint32_t moreToClear;
    uint32_t exceedsMaxBits;
    uint32_t needNewLevel2;
    uint32_t isSimple;
    uint32_t fillBelowEnd;
    uint64_t codeBitSet;
    uint64_t lowerBitSet;
    uint64_t codeInLevel;
    uint32_t bitLengthBelow17;
    uint64_t popCodeInLevel;
    uint32_t maxBelowBits;
    uint32_t requestedBits3;
    uint32_t countBelowNeeded2;
    uint32_t symbol;
    uint32_t levelStart;
    uint32_t popLevelStart;
    uint32_t lengthBelowMax;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t9 = 25, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kZipFreeHuffmanTable = 0x1ff728, kMalloc = 0x21c600, kPrintf = 0x21d1c8, kAfterPrintf1 = 0x1ff854, kAfterPrintf2 = 0x1ff964, kAfterPrintf3 = 0x1ff9d8, kAfterMalloc = 0x1ffc04, kAfterPrintf4 = 0x1ffc3c, kAfterZipFreeHuffmanTable = 0x1ffc4c, kLoop1ff7d8 = 0x1ff7d8, kLoop1ff808 = 0x1ff808, kLoop1ff870 = 0x1ff870, kLoop1ff8d0 = 0x1ff8d0, kLoop1ff910 = 0x1ff910, kLoop1ff9a0 = 0x1ff9a0, kLoop1ffa00 = 0x1ffa00, kLoop1ffa38 = 0x1ffa38, kLoop1ffb78 = 0x1ffb78, kLoop1ffb08 = 0x1ffb08, kLoop1ffda8 = 0x1ffda8, kLoop1ffdf8 = 0x1ffdf8, kLoop1ffe48 = 0x1ffe48, kLoop1ffaf0 = 0x1ffaf0, kLoop1ffad0 = 0x1ffad0, kResume1ff7cc = 0x1ff7cc, kResume1ff82c = 0x1ff82c, kResume1ff85c = 0x1ff85c, kResume1ff898 = 0x1ff898, kResume1ff8a4 = 0x1ff8a4, kResume1ff8ac = 0x1ff8ac, kResume1ff8bc = 0x1ff8bc, kResume1ff8e4 = 0x1ff8e4, kResume1ff8f8 = 0x1ff8f8, kResume1ff930 = 0x1ff930, kResume1ff96c = 0x1ff96c, kResume1ff9c8 = 0x1ff9c8, kResume1ff9e0 = 0x1ff9e0, kResume1ff9fc = 0x1ff9fc, kResume1ffa64 = 0x1ffa64, kResume1ffa74 = 0x1ffa74, kResume1ffba8 = 0x1ffba8, kResume1ffbac = 0x1ffbac, kResume1ffbb0 = 0x1ffbb0, kResume1ffbc8 = 0x1ffbc8, kResume1ffc54 = 0x1ffc54, kResume1ffcdc = 0x1ffcdc, kResume1ffcf8 = 0x1ffcf8, kResume1ffd00 = 0x1ffd00, kResume1ffd18 = 0x1ffd18, kResume1ffd38 = 0x1ffd38, kResume1ffd4c = 0x1ffd4c, kResume1ffd88 = 0x1ffd88, kResume1ffdd8 = 0x1ffdd8, kResume1ffde4 = 0x1ffde4, kResume1ffe18 = 0x1ffe18, kResume1ffe80 = 0x1ffe80, kResume1ffe94 = 0x1ffe94, kResume1ffea0 = 0x1ffea0, kResume1ffec0 = 0x1ffec0, kResume1ffec4 = 0x1ffec4
    };
    const RegVar clearCursor{call, v1}; // v1, role 2,17
    const RegVar countCursor{call, v1}; // v1, role 10
    const RegVar zeroLengthCount{call, v0}; // v0, role 4
    const RegVar countByteOff{call, v0}; // v0, role 8
    const RegVar bitsOutPtr{call, v0}; // v0, role 12
    const RegVar isLiteral{call, v0}; // v0, role 72
    const RegVar moreLengths{call, v0}; // v0, role 86
    const RegVar maxBitsWord{call, a0}; // a0, role 1
    const RegVar codeCountArg{call, a1}; // a1, role 0
    const RegVar maxBitsNow{call, a1}; // a1, role 12
    const RegVar simpleCountArg{call, a2}; // a2, role 0
    const RegVar baseTableArg{call, a3}; // a3, role 0
    const RegVar extraTableArg{call, t0}; // t0, role 0
    const RegVar tableOutArg{call, t1}; // t1, role 0
    const RegVar bitsOutArg{call, t2}; // t2, role 0
    const RegVar tableLevel{call, fp}; // fp
    const RegVar levelBitsCursor{call, s2}; // s2
    const RegVar bitsBeforeTable{call, s3}; // s3
    const RegVar unusedCodes{call, t4}; // t4
    const RegVar maxLength{call, t5}; // t5
    const RegVar codeOffsetTable{call, t7}; // t7
    const RegVar countSlotOffset{call, t9}; // t9
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x720, {{s1, 0x690}, {ra, 0x710}, {fp, 0x700}, {s7, 0x6f0}, {s6, 0x6e0}, {s5, 0x6d0}, {s4, 0x6c0}, {s3, 0x6b0}, {s2, 0x6a0}, {s0, 0x680}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kResume1ff7cc:
        goto resume1ff7cc;
    case kLoop1ff7d8:
        goto loop1ff7d8;
    case kLoop1ff808:
        goto loop1ff808;
    case kResume1ff82c:
        goto resume1ff82c;
    case kAfterPrintf1:
        goto afterPrintf1;
    case kResume1ff85c:
        goto resume1ff85c;
    case kLoop1ff870:
        goto loop1ff870;
    case kResume1ff898:
        goto resume1ff898;
    case kResume1ff8a4:
        goto resume1ff8a4;
    case kResume1ff8ac:
        goto resume1ff8ac;
    case kResume1ff8bc:
        goto resume1ff8bc;
    case kLoop1ff8d0:
        goto loop1ff8d0;
    case kResume1ff8e4:
        goto resume1ff8e4;
    case kResume1ff8f8:
        goto resume1ff8f8;
    case kLoop1ff910:
        goto loop1ff910;
    case kResume1ff930:
        goto resume1ff930;
    case kAfterPrintf2:
        goto afterPrintf2;
    case kResume1ff96c:
        goto resume1ff96c;
    case kLoop1ff9a0:
        goto loop1ff9a0;
    case kResume1ff9c8:
        goto resume1ff9c8;
    case kAfterPrintf3:
        goto afterPrintf3;
    case kResume1ff9e0:
        goto resume1ff9e0;
    case kResume1ff9fc:
        goto resume1ff9fc;
    case kLoop1ffa00:
        goto loop1ffa00;
    case kLoop1ffa38:
        goto loop1ffa38;
    case kResume1ffa64:
        goto resume1ffa64;
    case kResume1ffa74:
        goto resume1ffa74;
    case kLoop1ffad0:
        goto loop1ffad0;
    case kLoop1ffaf0:
        goto loop1ffaf0;
    case kLoop1ffb08:
        goto loop1ffb08;
    case kLoop1ffb78:
        goto loop1ffb78;
    case kResume1ffba8:
        goto resume1ffba8;
    case kResume1ffbac:
        goto resume1ffbac;
    case kResume1ffbb0:
        goto resume1ffbb0;
    case kResume1ffbc8:
        goto resume1ffbc8;
    case kAfterMalloc:
        goto afterMalloc;
    case kAfterPrintf4:
        goto afterPrintf4;
    case kAfterZipFreeHuffmanTable:
        goto afterZipFreeHuffmanTable;
    case kResume1ffc54:
        goto resume1ffc54;
    case kResume1ffcdc:
        goto resume1ffcdc;
    case kResume1ffcf8:
        goto resume1ffcf8;
    case kResume1ffd00:
        goto resume1ffd00;
    case kResume1ffd18:
        goto resume1ffd18;
    case kResume1ffd38:
        goto resume1ffd38;
    case kResume1ffd4c:
        goto resume1ffd4c;
    case kResume1ffd88:
        goto resume1ffd88;
    case kLoop1ffda8:
        goto loop1ffda8;
    case kResume1ffdd8:
        goto resume1ffdd8;
    case kResume1ffde4:
        goto resume1ffde4;
    case kLoop1ffdf8:
        goto loop1ffdf8;
    case kResume1ffe18:
        goto resume1ffe18;
    case kLoop1ffe48:
        goto loop1ffe48;
    case kResume1ffe80:
        goto resume1ffe80;
    case kResume1ffe94:
        goto resume1ffe94;
    case kResume1ffea0:
        goto resume1ffea0;
    case kResume1ffec0:
        goto resume1ffec0;
    case kResume1ffec4:
        goto resume1ffec4;
    default:
        return;
    }
    call.open64(0x720, {{s1, 0x690}, {ra, 0x710}, {fp, 0x700}, {s7, 0x6f0}, {s6, 0x6e0}, {s5, 0x6d0}, {s4, 0x6c0}, {s3, 0x6b0}, {s2, 0x6a0}, {s0, 0x680}});
    {
        const uint32_t levelBits6 = call.sp() + offsetof(ZipBuildHuffmanTableFrame, levelBitsArray);
        as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits = levelBits6;
        codeLengthsArg = call.reg64(a0);
        isUnder257 = codeCountArg.full() < 0x101ull;
        as<ZipBuildHuffmanTableFrame>(call.sp())->simpleCount = simpleCountArg;
        as<ZipBuildHuffmanTableFrame>(call.sp())->baseTable = baseTableArg;
        as<ZipBuildHuffmanTableFrame>(call.sp())->extraTable = extraTableArg;
        as<ZipBuildHuffmanTableFrame>(call.sp())->tableOut = tableOutArg;
        as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut = bitsOutArg;
        as<ZipBuildHuffmanTableFrame>(call.sp())->maxTableBits = 0x10u;
        call.leave(v0, isUnder257);
        call.leave(v1, 0x10);
        call.leave64(s1, codeLengthsArg);
    }
    if (wide(isUnder257) == 0)
    {
        maxBitsWord = call.read<uint32_t>(static_cast<uint32_t>(codeLengthsArg) + 0x400);
        as<ZipBuildHuffmanTableFrame>(call.sp())->maxTableBits = maxBitsWord;
    }
resume1ff7cc:
    call.leave(s5, 0);
    clearCursor.setFull(call.reg64(sp));
    while (true)
    {
loop1ff7d8:
        {
            call.write<uint32_t>(clearCursor, 0);
            const uint32_t clearIndex = call.reg(s5) + 1;
            const uint32_t clearAt = clearCursor + 4;
            moreToClear = wide(clearIndex) < 0x11ull;
            call.leave(v0, moreToClear);
            call.leave(v1, clearAt);
            call.leave(s5, clearIndex);
        }
        if (wide(moreToClear) == 0)
            break;
        if (call.checkpoint(32, kLoop1ff7d8)) return;
    }
    call.move(s4, s1);
    call.leave(s5, codeCountArg - 0x1);
    if (codeCountArg.full() != 0)
    {
        {
            call.leave64(a2, 0xffffffffffffffffull);
        }
        while (true)
        {
    loop1ff808:
            {
                const uint32_t codeLength = call.read<uint32_t>(call.reg(s4));
                codesLeft = call.reg(s5) - 0x1;
                const uint32_t nextLengthAt = call.reg(s4) + 4;
                const uint32_t countOffset = codeLength << 2;
                const uint32_t countAt = call.sp() + countOffset;
                const uint32_t oldCount = call.read<uint32_t>(countAt);
                const uint32_t newCount = oldCount + 1;
                call.write<uint32_t>(countAt, newCount);
                call.leave(v0, countOffset);
                call.leave(v1, newCount);
                call.leave(a0, countAt);
                call.leave(s4, nextLengthAt);
                call.leave(s5, codesLeft);
            }
            if (wide(codesLeft) == call.reg64(a2))
                break;
            if (call.checkpoint(32, kLoop1ff808)) return;
        }
    }
resume1ff82c:
    zeroLengthCount = as<ZipBuildHuffmanTableFrame>(call.sp())->lengthCount0;
    {
        const bool c = zeroLengthCount.full() != codeCountArg.full();
        call.leave(v0, as<ZipBuildHuffmanTableFrame>(call.sp())->lengthCount1);
        if (c)
            goto resume1ff85c;
    }
    {
        const uint32_t ptrCell = as<ZipBuildHuffmanTableFrame>(call.sp())->tableOut;
        // type: ptrCell PtrCell
        as<PtrCell>(ptrCell)->value = 0;
        const uint32_t intCell = as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut;
        // type: intCell IntCell
        as<IntCell>(intCell)->value = 0;
        if (call.callGuest(8, kPrintf, kAfterPrintf1, {argIn(a0, 0x4f3660u), argIn(a1, ptrCell), argIn(a2, intCell)})) return;
    }
afterPrintf1:
    call.leave(v0, 0);
    goto resume1ffec4;
resume1ff85c:
    call.leave(s0, 1);
    if (call.reg64(v0) == 0)
    {
        {
            const uint32_t intCell2 = as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut;
            // type: intCell2 IntCell
            const uint32_t lengthCount162 = as<ZipBuildHuffmanTableFrame>(call.sp())->lengthCount16;
            const uint32_t requestedBits = as<IntCell>(intCell2)->value;
            call.leave(a2, lengthCount162);
            call.leave(a3, requestedBits);
            call.leave(t3, intCell2);
        }
        while (true)
        {
    loop1ff870:
            {
                bitLength = call.reg(s0) + 1;
                bitLengthBelow17 = wide(bitLength) < 0x11ull;
                call.leave(s0, bitLength);
            }
            {
                const bool c = wide(bitLengthBelow17) == 0;
                countByteOff = bitLength << 2;
                if (c)
                    goto resume1ff8a4;
            }
            {
                const uint32_t countAt2 = call.sp() + countByteOff;
                countForLength = call.read<uint32_t>(countAt2);
                const uint64_t minLength = call.reg64(s0);
                call.leave(v1, countAt2);
                call.leave(a0, countForLength);
                call.leave64(t1, minLength);
            }
            if (wide(countForLength) != 0)
                break;
            if (call.checkpoint(32, kLoop1ff870)) return;
        }
        call.leave(v0, call.reg64(a3) < call.reg64(t1));
        goto resume1ff8ac;
    }
resume1ff898:
    {
        const uint32_t intCell3 = as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut;
        // type: intCell3 IntCell
        const uint32_t lengthCount163 = as<ZipBuildHuffmanTableFrame>(call.sp())->lengthCount16;
        const uint32_t requestedBits2 = as<IntCell>(intCell3)->value;
        call.leave(a2, lengthCount163);
        call.leave(a3, requestedBits2);
        call.leave(s6, intCell3);
    }
resume1ff8a4:
    {
        const uint64_t minLength2 = call.reg64(s0);
        const uint32_t bitsBelowMin = call.reg64(a3) < minLength2;
        call.leave(v0, bitsBelowMin);
        call.leave64(t1, minLength2);
    }
resume1ff8ac:
    call.leave(s7, as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut);
    // type: s7 IntCell
    if (call.reg64(v0) != 0)
    {
        call.move(a3, t1);
        as<IntCell>(call.reg(s7))->value = call.reg(t1);
    }
resume1ff8bc:
    call.leave(s5, 0x10);
    if (call.reg64(a2) != 0)
        goto resume1ff8e4;
    call.leave(v1, call.sp() + offsetof(ZipBuildHuffmanTableFrame, lengthCount16));
    call.leave(s5, call.reg(s5) - 0x1);
loop1ff8d0:
    call.leave(v1, call.reg(v1) - 0x4);
    if (call.reg64(s5) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        if (call.reg64(v0) == 0)
        {
            call.leave(s5, call.reg(s5) - 0x1);
            if (call.checkpoint(32, kLoop1ff8d0)) return;
            goto loop1ff8d0;
        }
    }
resume1ff8e4:
    {
        maxCodeLen = call.reg64(s5);
        maxBelowBits = maxCodeLen < call.reg64(a3);
        maxLength.setFull(maxCodeLen);
    }
    {
        const bool c = wide(maxBelowBits) == 0;
        bitsOutPtr = as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut;
        // type: v0 IntCell
        if (!c)
        {
            as<IntCell>(bitsOutPtr)->value = static_cast<uint32_t>(maxCodeLen);
        }
    }
resume1ff8f8:
    {
        lengthBelowMax = call.reg64(s0) < maxLength.full();
        const uint32_t dummyCodes = 1u << (call.reg(s0) & 31u);
        call.leave(v0, 1);
        call.leave(v1, lengthBelowMax);
        unusedCodes = dummyCodes;
    }
    if (wide(lengthBelowMax) != 0)
    {
        {
            const uint32_t countOffset2 = call.reg(s0) << 2;
            const uint32_t countAt3 = countOffset2 + call.sp();
            call.leave(v0, countOffset2);
            countCursor = countAt3;
        }
        while (true)
        {
    loop1ff910:
            {
                const uint32_t countAtLength = call.read<uint32_t>(countCursor);
                dummyLeft = unusedCodes - countAtLength;
                const uint32_t nextLength = call.reg(s0) + 1;
                call.leave(a2, countAtLength);
                unusedCodes = dummyLeft;
                call.leave(s0, nextLength);
            }
            if (static_cast<int64_t>(wide(dummyLeft)) < 0)
                goto resume1ff9c8;
            unusedCodes = unusedCodes << 1;
            call.leave(v0, call.reg64(s0) < call.reg64(s5));
            call.leave(v1, countCursor + 4);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kLoop1ff910)) return;
        }
    }
resume1ff930:
    {
        const uint32_t maxCountOffset = call.reg(s5) << 2;
        const uint32_t maxCountAt = call.sp() + maxCountOffset;
        maxCount = call.read<uint32_t>(maxCountAt);
        dummyLeftAtMax = unusedCodes - maxCount;
        call.leave(v0, maxCount);
        call.leave(v1, maxCountAt);
        unusedCodes = dummyLeftAtMax;
    }
    if (static_cast<int64_t>(wide(dummyLeftAtMax)) >= 0)
    {
        call.leave(v0, maxCount + dummyLeftAtMax);
    }
    else
    {
        {
            const uint32_t badCountOffset = call.reg(s0) << 2;
            const uint32_t badCountAt = call.sp() + badCountOffset;
            const uint32_t badCount = call.read<uint32_t>(badCountAt);
            const uint64_t dummyWide = wide(dummyLeftAtMax);
            call.leave(v0, badCountOffset);
            call.leave(v1, badCountAt);
            if (call.callGuest(8, kPrintf, kAfterPrintf2, {argIn(a0, 0x4f36c8u), argIn64(a1, dummyWide), argIn(a2, badCount)})) return;
        }
    afterPrintf2:
        call.leave(v0, 2);
        goto resume1ffec4;
    }
resume1ff96c:
    call.leave(s0, 0);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    call.leave(s4, call.sp() + offsetof(ZipBuildHuffmanTableFrame, lengthCount1));
    as<ZipBuildHuffmanTableFrame>(call.sp())->codeOffset1 = 0;
    call.leave(s5, call.reg(s5) - 0x1);
    call.leave(a2, call.sp() + offsetof(ZipBuildHuffmanTableFrame, codeOffsetsFrom2));
    if (call.reg64(s5) == 0)
        goto resume1ff9e0;
    {
        const uint32_t levelBits = as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits;
        const uint32_t valuesAt = call.sp() + offsetof(ZipBuildHuffmanTableFrame, values);
        const uint32_t codeOffsetsAt = call.sp() + offsetof(ZipBuildHuffmanTableFrame, codeOffset0);
        const uint32_t maxLengthOffset = maxLength << 2;
        const uint32_t levelBitsBiased = levelBits - 0x8000;
        const uint32_t maxBelowLength = static_cast<int64_t>(maxLength.full()) < static_cast<int64_t>(call.reg64(t1));
        call.leave(v1, levelBits);
        call.leave(a3, valuesAt);
        call.leave(t0, maxLengthOffset);
        call.leave(t3, levelBitsBiased);
        call.leave(t6, maxBelowLength);
        codeOffsetTable = codeOffsetsAt;
    }
    while (true)
    {
loop1ff9a0:
        {
            const uint32_t lengthCount = call.read<uint32_t>(call.reg(s4));
            lengthsLeft = call.reg(s5) - 0x1;
            const uint32_t nextCountAt = call.reg(s4) + 4;
            const uint32_t runningOffset = call.reg(s0) + lengthCount;
            call.write<uint32_t>(call.reg(a2), runningOffset);
            const uint32_t nextOffsetAt = call.reg(a2) + 4;
            call.leave(v0, lengthCount);
            call.leave(a2, nextOffsetAt);
            call.leave(s0, runningOffset);
            call.leave(s4, nextCountAt);
            call.leave(s5, lengthsLeft);
        }
        if (wide(lengthsLeft) == 0)
            break;
        if (call.checkpoint(32, kLoop1ff9a0)) return;
    }
    call.leave(s5, 0);
    goto resume1ff9fc;
resume1ff9c8:
    {
        const uint64_t dummyLeft2 = unusedCodes.full();
        if (call.callGuest(8, kPrintf, kAfterPrintf3, {argIn(a0, 0x4f3680u), argIn64(a1, dummyLeft2)})) return;
    }
afterPrintf3:
    call.leave(v0, 2);
    goto resume1ffec4;
resume1ff9e0:
    {
        const uint32_t levelBits2 = as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits;
        const uint32_t valuesAt2 = call.sp() + offsetof(ZipBuildHuffmanTableFrame, values);
        const uint32_t codeOffsetsAt2 = call.sp() + offsetof(ZipBuildHuffmanTableFrame, codeOffset0);
        const uint32_t maxLengthOffset2 = maxLength << 2;
        const uint32_t levelBitsBiased2 = levelBits2 - 0x8000;
        const uint32_t maxBelowLength2 = static_cast<int64_t>(maxLength.full()) < static_cast<int64_t>(call.reg64(t1));
        call.leave(a0, levelBits2);
        call.leave(a3, valuesAt2);
        call.leave(t0, maxLengthOffset2);
        call.leave(t3, levelBitsBiased2);
        call.leave(t6, maxBelowLength2);
        codeOffsetTable = codeOffsetsAt2;
        call.leave(s5, 0);
    }
resume1ff9fc:
    clearCursor.setFull(call.reg64(a3));
    while (true)
    {
loop1ffa00:
        {
            call.write<uint32_t>(clearCursor, 0);
            const uint32_t clearIndex2 = call.reg(s5) + 1;
            const uint32_t clearAt2 = clearCursor + 4;
            moreToClear2 = wide(clearIndex2) < 0x120ull;
            call.leave(v0, moreToClear2);
            call.leave(v1, clearAt2);
            call.leave(s5, clearIndex2);
        }
        if (wide(moreToClear2) == 0)
            break;
        if (call.checkpoint(32, kLoop1ffa00)) return;
    }
    call.move(s4, s1);
    call.leave(s5, 0);
    if (call.reg64(a1) == 0)
        goto resume1ffa74;
    call.move(t2, t7);
    call.move(a2, a3);
    call.leave(s0, as<IntCell>(call.reg(s4))->value);
loop1ffa38:
    call.leave(s4, call.reg(s4) + 4);
    if (call.reg64(s0) != 0)
    {
        const uint32_t lengthOffset = call.reg(s0) << 2;
        const uint32_t codeOffsetAt = call.reg(t2) + lengthOffset;
        const uint32_t codeOffset = call.read<uint32_t>(codeOffsetAt);
        const uint32_t valueOffset = codeOffset << 2;
        const uint32_t valueAt = call.reg(a2) + valueOffset;
        call.write<uint32_t>(valueAt, call.reg(s5));
        const uint32_t oldCodeOffset = call.read<uint32_t>(codeOffsetAt);
        const uint32_t newCodeOffset = oldCodeOffset + 1;
        call.write<uint32_t>(codeOffsetAt, newCodeOffset);
        call.leave(v1, valueAt);
        call.leave(a0, newCodeOffset);
    }
resume1ffa64:
    {
        const uint32_t nextCodeIndex = call.reg(s5) + 1;
        moreCodes = wide(nextCodeIndex) < call.reg64(a1);
        call.leave(v0, moreCodes);
        call.leave(s5, nextCodeIndex);
    }
    if (wide(moreCodes) != 0)
    {
        call.leave(s0, call.read<uint32_t>(call.reg(s4)));
        if (call.checkpoint(32, kLoop1ffa38)) return;
        goto loop1ffa38;
    }
resume1ffa74:
    {
        const uint32_t maxLengthOffsetAt = codeOffsetTable + call.reg(t0);
        const uint64_t valuesSaved = call.reg64(a3);
        const uint32_t valueCount = call.read<uint32_t>(maxLengthOffsetAt);
        as<ZipBuildHuffmanTableFrame>(call.sp())->codeOffset0 = 0;
        call.write<uint32_t>(call.reg(t3) + 0x7ffc, 0);
        as<ZipBuildHuffmanTableFrame>(call.sp())->tableStack0 = 0;
        call.leave(v0, maxLengthOffsetAt);
        call.leave(a1, valueCount);
        call.leave(t0, 0);
        call.leave(t2, 0);
        bitsBeforeTable = 0;
        call.leave64(s4, valuesSaved);
        call.leave(s5, 0);
        tableLevel = 0xffffffffu;
    }
    if (call.reg64(t6) != 0)
        goto resume1ffea0;
    {
        const uint32_t valueCountX4 = call.reg(a1) << 2;
        const uint32_t levelBits3 = as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits;
        const uint32_t valuesEnd = call.reg(s4) + valueCountX4;
        as<ZipBuildHuffmanTableFrame>(call.sp())->minusOne = 0xffff0000u;
        const uint32_t lengthOffsetX4 = call.reg(t1) << 2;
        as<ZipBuildHuffmanTableFrame>(call.sp())->valuesEnd = valuesEnd;
        as<ZipBuildHuffmanTableFrame>(call.sp())->minusOne = 0xffffffffu;
        const uint32_t levelBits3Minus4 = levelBits3 - 0x4;
        call.leave64(a1, 0xffffffffffffffffull);
        call.leave(a2, levelBits3);
        call.leave(t6, 0xfffffffcu);
        levelBitsCursor = levelBits3Minus4;
        countSlotOffset = lengthOffsetX4;
    }
loop1ffad0:
    {
        const uint32_t codeCountAt = call.sp() + countSlotOffset;
        minusOne = as<ZipBuildHuffmanTableFrame>(call.sp())->minusOne;
        const uint32_t codeCount = call.read<uint32_t>(codeCountAt);
        codesLeftAtLength = codeCount - 0x1;
        call.leave(v0, codeCountAt);
        call.leave(t3, minusOne);
        call.leave(s7, codesLeftAtLength);
    }
    if (wide(codesLeftAtLength) == wide(minusOne))
    {
        call.leave(t1, call.reg(t1) + 1);
        goto resume1ffe94;
    }
    call.leave(s1, tableLevel << 2);
    call.leave(v0, call.read<uint32_t>(levelBitsCursor));
loop1ffaf0:
    {
        const uint32_t bitsAfterLevel = bitsBeforeTable + call.reg(v0);
        needNewLevel = static_cast<int64_t>(wide(bitsAfterLevel)) < static_cast<int64_t>(call.reg64(t1));
        const uint32_t codeCountPlusOne = call.reg(s7) + 1;
        call.leave(v0, needNewLevel);
        call.leave(t3, codeCountPlusOne);
    }
    if (wide(needNewLevel) == 0)
        goto resume1ffcf8;
    call.leave(v0, call.read<uint32_t>(levelBitsCursor));
loop1ffb08:
    {
        const uint32_t intCell4 = as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut;
        // type: intCell4 IntCell
        const uint32_t nextTableOffset = call.reg(t6) + 4;
        const uint32_t tableBitsTotal = bitsBeforeTable + call.reg(v0);
        const uint32_t nextLevelBitsAt = levelBitsCursor + 4;
        requestedBits3 = as<IntCell>(intCell4)->value;
        const uint32_t bitsRemaining = maxLength - tableBitsTotal;
        const uint32_t subLength = call.reg(t1) - tableBitsTotal;
        const uint32_t nextLevel = tableLevel + 1;
        bitsBelowRemaining = static_cast<int64_t>(wide(requestedBits3)) < static_cast<int64_t>(wide(bitsRemaining));
        subEntries = 1u << (subLength & 31u);
        call.leave(v0, bitsBelowRemaining);
        call.leave(v1, requestedBits3);
        call.leave(a0, 1);
        call.leave(a1, subEntries);
        call.leave(t2, bitsRemaining);
        call.leave(t6, nextTableOffset);
        call.leave(s0, subLength);
        levelBitsCursor = nextLevelBitsAt;
        bitsBeforeTable = tableBitsTotal;
        call.leave(s6, intCell4);
        tableLevel = nextLevel;
    }
    if (wide(bitsBelowRemaining) != 0)
        call.leave64(t2, wide(requestedBits3));
    call.leave(v0, call.reg64(t3) < wide(subEntries));
    call.move(a3, s0);
    if (call.reg64(v0) == 0)
        goto resume1ffba8;
    {
        const uint32_t entriesMinusOne = call.reg(a1) - 0x1;
        const uint32_t nextSubLength = call.reg(s0) + 1;
        const uint32_t subEntriesLeft = entriesMinusOne - call.reg(s7);
        subLengthFits = wide(nextSubLength) < call.reg64(t2);
        const uint32_t countAtSub = call.sp() + countSlotOffset;
        call.leave(v0, subLengthFits);
        call.leave(a1, subEntriesLeft);
        call.leave(a2, countAtSub);
        call.leave(s0, nextSubLength);
    }
    if (wide(subLengthFits) == 0)
        goto resume1ffba8;
    {
        const uint32_t nextCountAt2 = call.reg(a2) + 4;
        const uint32_t subEntriesDoubled = call.reg(a1) << 1;
        const uint32_t countAtNext = call.read<uint32_t>(nextCountAt2);
        countBelowNeeded = wide(countAtNext) < wide(subEntriesDoubled);
        const uint32_t levelOffset = tableLevel << 2;
        call.leave(v0, countBelowNeeded);
        call.leave(a0, countAtNext);
        call.leave(a1, subEntriesDoubled);
        call.leave(a2, nextCountAt2);
        call.leave(s1, levelOffset);
    }
    if (wide(countBelowNeeded) == 0)
        goto resume1ffba8;
    call.leave(s0, call.reg(s0) + 1);
loop1ffb78:
    call.leave(v0, call.reg64(s0) < call.reg64(t2));
    call.leave(a1, call.reg(a1) - call.reg(a0));
    if (call.reg64(v0) == 0)
        goto resume1ffbac;
    {
        const uint32_t nextCountAt3 = call.reg(a2) + 4;
        const uint32_t subEntriesDoubled2 = call.reg(a1) << 1;
        const uint32_t countAtNext2 = call.read<uint32_t>(nextCountAt3);
        countBelowNeeded2 = wide(countAtNext2) < wide(subEntriesDoubled2);
        call.leave(v0, countAtNext2);
        call.leave(v1, countBelowNeeded2);
        call.leave(a0, countAtNext2);
        call.leave(a1, subEntriesDoubled2);
        call.leave(a2, nextCountAt3);
    }
    if (wide(countBelowNeeded2) != 0)
    {
        call.leave(s0, call.reg(s0) + 1);
        if (call.checkpoint(32, kLoop1ffb78)) return;
        goto loop1ffb78;
    }
    call.leave(a1, as<ZipBuildHuffmanTableFrame>(call.sp())->maxTableBits);
    goto resume1ffbb0;
resume1ffba8:
    call.leave(s1, tableLevel << 2);
resume1ffbac:
    maxBitsNow = as<ZipBuildHuffmanTableFrame>(call.sp())->maxTableBits;
resume1ffbb0:
    {
        const uint32_t bitsWithSub = bitsBeforeTable + call.reg(s0);
        exceedsMaxBits = maxBitsNow.full() < wide(bitsWithSub);
        bitsBelowMax = bitsBeforeTable.full() < maxBitsNow.full();
        call.leave(v0, exceedsMaxBits);
        call.leave(v1, bitsBelowMax);
    }
    if (wide(exceedsMaxBits) != 0)
    {
        call.leave(v0, maxBitsNow - bitsBeforeTable);
        if (wide(bitsBelowMax) != 0)
            call.leave64(s0, call.reg64(v0));
    }
resume1ffbc8:
    {
        call.write<uint32_t>(levelBitsCursor, call.reg(s0));
        const uint32_t tableEntries = 1u << (call.reg(s0) & 31u);
        call.leave(t2, tableEntries);
        call.leave(s6, 1);
    }
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillA3)), &call.ctx->r[a3]);
    call.leave(a0, call.reg(t2) + 1);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT1)), &call.ctx->r[t1]);
    call.leave(a0, call.reg(a0) << 3);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT2)), &call.ctx->r[t2]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT3)), &call.ctx->r[t3]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT4)), &call.ctx->r[t4]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT5)), &call.ctx->r[t5]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT6)), &call.ctx->r[t6]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT7)), &call.ctx->r[t7]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT9)), &call.ctx->r[t9]);
    if (call.callGuest(8, kMalloc, kAfterMalloc)) return;
afterMalloc:
    call.move(t0, v0);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillA3)), &call.ctx->r[a3]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT1)), &call.ctx->r[t1]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT2)), &call.ctx->r[t2]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT3)), &call.ctx->r[t3]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT4)), &call.ctx->r[t4]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT5)), &call.ctx->r[t5]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT6)), &call.ctx->r[t6]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT7)), &call.ctx->r[t7]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, mallocSpillT9)), &call.ctx->r[t9]);
    if (call.reg64(t0) == 0)
    {
        {
            if (call.callGuest(8, kPrintf, kAfterPrintf4, {argIn(a0, 0x4f3710u)})) return;
        }
    afterPrintf4:
        call.leave(v0, 3);
        if (tableLevel.full() == 0)
            goto resume1ffec4;
        if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable, {argIn(a0, as<ZipBuildHuffmanTableFrame>(call.sp())->tableStack0)})) return;
    afterZipFreeHuffmanTable:
        call.leave(v0, 3);
        goto resume1ffec4;
    }
resume1ffc54:
    {
        const uint32_t ptrCell2 = as<ZipBuildHuffmanTableFrame>(call.sp())->tableOut;
        // type: ptrCell2 PtrCell
        firstTable = call.reg(t0) + 8;
        const uint32_t tableStackAt = call.sp() + offsetof(ZipBuildHuffmanTableFrame, tableStack0);
        as<PtrCell>(ptrCell2)->value = firstTable;
        as<huft>(call.reg(t0))->v = 0;
        const uint32_t tableSlotAt = tableStackAt + call.reg(s1);
        const uint32_t tableOut = call.reg(t0) + 4;
        as<ZipBuildHuffmanTableFrame>(call.sp())->tableOut = tableOut;
        call.write<uint32_t>(tableSlotAt, firstTable);
        call.leave(v0, firstTable);
        call.leave(v1, tableSlotAt);
        call.leave(a2, tableStackAt);
        call.leave(t0, firstTable);
    }
    if (tableLevel.full() != 0)
    {
        {
            const uint32_t codeOffsetSlotAt = codeOffsetTable + call.reg(s1);
            const uint32_t entryExtra2 = call.reg(s0) + 0x10;
            call.write<uint32_t>(codeOffsetSlotAt, call.reg(s5));
            const uint32_t levelSpan = call.reg(s6) << (bitsBeforeTable & 31u);
            const uint32_t prevLevel = tableLevel - 0x1;
            const uint32_t levelMask = levelSpan - 0x1;
            const uint32_t entryBits = call.read<uint8_t>((levelBitsCursor - 0x4));
            const uint32_t prevLevelOffset = prevLevel << 2;
            as<ZipBuildHuffmanTableFrame>(call.sp())->entryExtra = entryExtra2;
            const uint32_t prevTableSlotAt = call.reg(a2) + prevLevelOffset;
            as<ZipBuildHuffmanTableFrame>(call.sp())->entryBits = entryBits;
            const uint64_t codeMasked = call.reg64(s5) & wide(levelMask);
            as<ZipBuildHuffmanTableFrame>(call.sp())->entryLink = firstTable;
            const uint32_t prevLevelBits = call.read<uint32_t>(levelBitsCursor - 0x4);
            const uint32_t prevTable = call.read<uint32_t>(prevTableSlotAt);
            const uint32_t prevBitsBase = bitsBeforeTable - prevLevelBits;
            const uint32_t prevEntryIndex = static_cast<uint32_t>(codeMasked) >> (prevBitsBase & 31u);
            const uint32_t prevEntryOffset = prevEntryIndex << 3;
            const uint32_t prevEntryAt = prevEntryOffset + prevTable;
            call.leave(v0, prevEntryAt);
            call.leave(v1, prevBitsBase);
            call.leave64(a0, codeMasked);
            call.leave(a1, prevTable);
            call.leave(s0, prevEntryIndex);
        }
        {
            const uint64_t entryWordLeft = tmb::decomp::lifted::ldl(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, entrySdlEnd)), call.reg64(a0));
            const uint64_t entryWord = tmb::decomp::lifted::ldr(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, entryExtra)), entryWordLeft);
            tmb::decomp::lifted::sdl(call, (call.reg(v0) + 7), entryWord);
            tmb::decomp::lifted::sdr(call, call.reg(v0), entryWord);
            call.leave64(a0, entryWord);
        }
    }
resume1ffcdc:
    {
        const uint32_t curLevelBits = call.read<uint32_t>(levelBitsCursor);
        const uint32_t bitsAfterLevel2 = bitsBeforeTable + curLevelBits;
        needNewLevel2 = static_cast<int64_t>(wide(bitsAfterLevel2)) < static_cast<int64_t>(call.reg64(t1));
        call.leave(v0, needNewLevel2);
    }
    if (wide(needNewLevel2) != 0)
    {
        call.leave(v0, call.read<uint32_t>(levelBitsCursor));
        if (call.checkpoint(32, kLoop1ffb08)) return;
        goto loop1ffb08;
    }
    call.leave(v1, as<ZipBuildHuffmanTableFrame>(call.sp())->valuesEnd);
    goto resume1ffd00;
resume1ffcf8:
    call.leave(a3, call.reg(t1) - bitsBeforeTable);
    call.leave(v1, as<ZipBuildHuffmanTableFrame>(call.sp())->valuesEnd);
resume1ffd00:
    call.leave(v0, call.reg64(s4) < call.reg64(v1));
    as<ZipBuildHuffmanTableFrame>(call.sp())->entryBits = call.reg(a3);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 0x63);
        as<ZipBuildHuffmanTableFrame>(call.sp())->entryExtra = 0x63u;
        goto resume1ffd88;
    }
resume1ffd18:
    {
        symbol = call.read<uint32_t>(call.reg(s4));
        const uint32_t simpleCount = as<ZipBuildHuffmanTableFrame>(call.sp())->simpleCount;
        isSimple = wide(symbol) < wide(simpleCount);
        call.leave(v1, symbol);
        call.leave(a0, simpleCount);
    }
    {
        const bool c = wide(isSimple) == 0;
        isLiteral = wide(symbol) < 0x100ull;
        if (c)
            goto resume1ffd4c;
    }
    call.leave(v1, 0xf);
    if (isLiteral.full() != 0)
    {
        call.leave(v1, 0x10);
    }
resume1ffd38:
    {
        as<ZipBuildHuffmanTableFrame>(call.sp())->entryExtra = call.reg(v1);
        const uint32_t entryValue = call.read<uint16_t>(call.reg(s4));
        const uint32_t nextValueAt = call.reg(s4) + 4;
        as<ZipBuildHuffmanTableFrame>(call.sp())->entryValue = entryValue;
        call.leave(v0, entryValue);
        call.leave(s4, nextValueAt);
    }
    goto resume1ffd88;
resume1ffd4c:
    {
        const uint32_t simpleCount2 = as<ZipBuildHuffmanTableFrame>(call.sp())->simpleCount;
        const uint32_t extraTable = as<ZipBuildHuffmanTableFrame>(call.sp())->extraTable;
        const uint32_t extraIndex = call.reg(v1) - simpleCount2;
        const uint32_t baseTable = as<ZipBuildHuffmanTableFrame>(call.sp())->baseTable;
        const uint32_t extraOffset = extraIndex << 1;
        const uint32_t extraAt = extraOffset + extraTable;
        const uint32_t entryExtra3 = call.read<uint8_t>(extraAt);
        as<ZipBuildHuffmanTableFrame>(call.sp())->entryExtra = entryExtra3;
        const uint32_t symbol2 = call.read<uint32_t>(call.reg(s4));
        const uint32_t nextValueAt2 = call.reg(s4) + 4;
        const uint32_t baseIndex = symbol2 - simpleCount2;
        const uint32_t baseOffset = baseIndex << 1;
        const uint32_t baseAt = baseOffset + baseTable;
        const uint32_t entryValue2 = call.read<uint16_t>(baseAt);
        as<ZipBuildHuffmanTableFrame>(call.sp())->entryValue = entryValue2;
        call.leave(v1, entryValue2);
        call.leave(a2, extraTable);
        call.leave(t3, baseTable);
        call.leave(s4, nextValueAt2);
    }
resume1ffd88:
    {
        const uint32_t fillIndex = call.reg(s5) >> (bitsBeforeTable & 31u);
        fillBelowEnd = wide(fillIndex) < call.reg64(t2);
        const uint32_t fillStep = 1u << (call.reg(a3) & 31u);
        call.leave(v0, fillBelowEnd);
        call.leave(a1, fillStep);
        call.leave(s0, fillIndex);
        call.leave(s6, 1);
    }
    if (wide(fillBelowEnd) != 0)
    {
        call.leave(a3, call.reg(s7) - 0x1);
        call.leave(a0, call.reg(t1) - 0x1);
        while (true)
        {
    loop1ffda8:
            {
                const uint32_t fillOffset = call.reg(s0) << 3;
                const uint32_t fillEntryAt = fillOffset + call.reg(t0);
                const uint32_t nextFillIndex = call.reg(s0) + call.reg(a1);
                const uint32_t moreFill = wide(nextFillIndex) < call.reg64(t2);
                call.leave(v0, fillEntryAt);
                call.leave(v1, moreFill);
                call.leave(s0, nextFillIndex);
            }
            {
                const uint64_t entryWordLeft2 = tmb::decomp::lifted::ldl(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, entrySdlEnd)), call.reg64(s7));
                const uint64_t entryWord2 = tmb::decomp::lifted::ldr(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, entryExtra)), entryWordLeft2);
                tmb::decomp::lifted::sdl(call, (call.reg(v0) + 7), entryWord2);
                tmb::decomp::lifted::sdr(call, call.reg(v0), entryWord2);
                call.leave64(s7, entryWord2);
            }
            if (call.reg64(v1) == 0)
                break;
            if (call.checkpoint(32, kLoop1ffda8)) return;
        }
        call.leave(s7, 1);
    }
    else
    {
    resume1ffdd8:
        call.leave(a3, call.reg(s7) - 0x1);
        call.leave(a0, call.reg(t1) - 0x1);
        call.leave(s7, 1);
    }
resume1ffde4:
    {
        const uint32_t codeBit = call.reg(s7) << (call.reg(a0) & 31u);
        codeBitSet = call.reg64(s5) & wide(codeBit);
        call.leave64(v0, codeBitSet);
        call.leave(v1, 1);
        call.leave(s0, codeBit);
    }
    if (codeBitSet != 0)
    {
        while (true)
        {
    loop1ffdf8:
            {
                const uint64_t codeFlipped = call.reg64(s5) ^ call.reg64(s0);
                const uint32_t lowerBit = call.reg(s0) >> 1;
                lowerBitSet = codeFlipped & wide(lowerBit);
                call.leave64(v0, lowerBitSet);
                call.leave(s0, lowerBit);
                call.leave64(s5, codeFlipped);
            }
            if (lowerBitSet == 0)
                break;
            if (call.checkpoint(32, kLoop1ffdf8)) return;
        }
        call.leave(v1, 1);
    }
resume1ffe18:
    {
        const uint32_t levelOffsetSlotAt = codeOffsetTable + call.reg(t6);
        const uint32_t levelSpan2 = call.reg(v1) << (bitsBeforeTable & 31u);
        const uint64_t nextCode = call.reg64(s5) ^ call.reg64(s0);
        const uint32_t levelMask2 = levelSpan2 - 0x1;
        levelStart = call.read<uint32_t>(levelOffsetSlotAt);
        codeInLevel = nextCode & wide(levelMask2);
        levelBits4 = as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits;
        call.leave64(v0, codeInLevel);
        call.leave(v1, levelStart);
        call.leave(a0, levelOffsetSlotAt);
        call.leave64(s5, nextCode);
        call.leave(s6, levelBits4);
    }
    if (codeInLevel != wide(levelStart))
    {
        call.move(a2, s1);
        call.leave(t3, 1);
        call.leave(a1, call.reg(s1) + codeOffsetTable);
        call.leave(a0, call.reg(s1) + levelBits4);
        while (true)
        {
    loop1ffe48:
            {
                const uint32_t levelBitsAt = call.reg(a0) - 0x4;
                const uint32_t codeOffsetSlotAt2 = call.reg(a1) - 0x4;
                const uint32_t popLevelBits = call.read<uint32_t>(levelBitsAt);
                const uint32_t popLevelOffset = call.reg(a2) - 0x4;
                popLevelStart = call.read<uint32_t>(codeOffsetSlotAt2);
                const uint32_t popTableOffset = call.reg(t6) - 0x4;
                const uint32_t popTableBits = bitsBeforeTable - popLevelBits;
                const uint32_t popLevelBitsAt = levelBitsCursor - 0x4;
                const uint32_t popSpan = call.reg(t3) << (popTableBits & 31u);
                const uint32_t popLevel = tableLevel - 0x1;
                const uint32_t popMask = popSpan - 0x1;
                popCodeInLevel = call.reg64(s5) & wide(popMask);
                call.leave64(v0, popCodeInLevel);
                call.leave(v1, popLevelStart);
                call.leave(a0, levelBitsAt);
                call.leave(a1, codeOffsetSlotAt2);
                call.leave(a2, popLevelOffset);
                call.leave(t6, popTableOffset);
                call.leave(s1, popLevelOffset);
                levelBitsCursor = popLevelBitsAt;
                bitsBeforeTable = popTableBits;
                tableLevel = popLevel;
            }
            if (popCodeInLevel == wide(popLevelStart))
                break;
            if (call.checkpoint(32, kLoop1ffe48)) return;
        }
    }
resume1ffe80:
    call.leave(v0, as<ZipBuildHuffmanTableFrame>(call.sp())->minusOne);
    call.move(s7, a3);
    if (call.reg64(s7) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(levelBitsCursor));
        if (call.checkpoint(32, kLoop1ffaf0)) return;
        goto loop1ffaf0;
    }
    call.leave(t1, call.reg(t1) + 1);
resume1ffe94:
    moreLengths = static_cast<int64_t>(maxLength.full()) < static_cast<int64_t>(call.reg64(t1));
    countSlotOffset = countSlotOffset + 4;
    if (moreLengths.full() == 0)
    {
        if (call.checkpoint(32, kLoop1ffad0)) return;
        goto loop1ffad0;
    }
resume1ffea0:
    {
        const uint32_t levelBits5 = as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits;
        const uint32_t intCell5 = as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut;
        // type: intCell5 IntCell
        const uint32_t lookupBits = call.read<uint32_t>(levelBits5);
        as<IntCell>(intCell5)->value = lookupBits;
        call.leave(v0, lookupBits);
        call.leave(v1, 0);
        call.leave(a0, intCell5);
    }
    if (unusedCodes.full() != 0)
    {
        const uint64_t maxIsNotOne = maxLength.full() ^ 0x1ull;
        const uint32_t isIncomplete = 0 < maxIsNotOne;
        call.leave(v1, isIncomplete);
    }
resume1ffec0:
    call.move(v0, v1);
resume1ffec4:
    return finish();
}
TMB_RESUMES(0x1ff768, 0x1ff7ccu, 0x1ff7d8u, 0x1ff808u, 0x1ff82cu, 0x1ff854u, 0x1ff85cu, 0x1ff870u, 0x1ff898u, 0x1ff8a4u, 0x1ff8acu, 0x1ff8bcu, 0x1ff8d0u, 0x1ff8e4u, 0x1ff8f8u, 0x1ff910u, 0x1ff930u, 0x1ff964u, 0x1ff96cu, 0x1ff9a0u, 0x1ff9c8u, 0x1ff9d8u, 0x1ff9e0u, 0x1ff9fcu, 0x1ffa00u, 0x1ffa38u, 0x1ffa64u, 0x1ffa74u, 0x1ffad0u, 0x1ffaf0u, 0x1ffb08u, 0x1ffb78u, 0x1ffba8u, 0x1ffbacu, 0x1ffbb0u, 0x1ffbc8u, 0x1ffc04u, 0x1ffc3cu, 0x1ffc4cu, 0x1ffc54u, 0x1ffcdcu, 0x1ffcf8u, 0x1ffd00u, 0x1ffd18u, 0x1ffd38u, 0x1ffd4cu, 0x1ffd88u, 0x1ffda8u, 0x1ffdd8u, 0x1ffde4u, 0x1ffdf8u, 0x1ffe18u, 0x1ffe48u, 0x1ffe80u, 0x1ffe94u, 0x1ffea0u, 0x1ffec0u, 0x1ffec4u);

// int zipInflateBlockStored(void): inflate.c's inflate_stored: drops the bits to a byte boundary, reads the 16-bit
// length n and its complement (a mismatch prints "Error in compressed data, stored block.\n", returns 1), copies n
// bytes (zipGetChar) into the window, zipFlush(0x80000) at each full window (a nonzero result returns it). Saves
// G_windowPos, G_bitBucket, G_bitCount; returns 0.
TMB_ROUTINE(0x1ffef8, "zipInflateBlockStored__Fv", calls, none)
{
    uint64_t nextWindowPos;
    uint32_t bytesLeft;
    uint32_t needLengthBits;
    uint32_t needComplementBits2;
    uint64_t complementSigned;
    uint64_t endMarker;
    uint32_t needByteBits;
    uint32_t needLengthBits2;
    uint32_t needComplementBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kZipFlush = 0x1ff158, kZipGetChar = 0x200b80, kPrintf = 0x21d1c8, kAfterZipGetChar1 = 0x1fff58, kAfterZipGetChar2 = 0x1fff98, kAfterPrintf = 0x1fffd4, kAfterZipGetChar3 = 0x200018, kAfterZipFlush = 0x20005c, kAlignBits = 0x1fff50, kNeedLength = 0x1fff90, kNeedByte = 0x200010, kNextByte = 0x200000, kAligned = 0x1fff74, kHaveLength = 0x1fffb4, kLengthOk = 0x1fffdc, kHaveByte = 0x20003c, kStore = 0x200044, kByteDone = 0x200068, kSave = 0x200078, kFlushFailed = 0x20008c, kFinish = 0x200090
    };
    const RegVar readChar{call, v0}; // v0, role 2,5,12
    const RegVar needMoreBits{call, v0}; // v0, role 11
    const RegVar lowByte{call, v1}; // v1, role 7
    const RegVar bitBuffer{call, s1}; // s1, role 1,2,3,4,5,6,7
    const RegVar storedLeft{call, s3}; // s3, role 2,3,4
    const RegVar bufferedBits{call, s0}; // s0
    const RegVar windowCursor{call, s4}; // s4
    uint32_t bitCount = bufferedBits; // what s0 holds (a resume re-enters here)
    uint32_t windowPos = windowCursor; // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x90, {{s0, 0}, {s3, 0x30}, {s1, 0x10}, {s6, 0x60}, {s4, 0x40}, {ra, 0x80}, {s7, 0x70}, {s5, 0x50}, {s2, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAlignBits:
        goto alignBits;
    case kAfterZipGetChar1:
        goto afterZipGetChar1;
    case kAligned:
        goto aligned;
    case kNeedLength:
        goto needLength;
    case kAfterZipGetChar2:
        goto afterZipGetChar2;
    case kHaveLength:
        goto haveLength;
    case kAfterPrintf:
        goto afterPrintf;
    case kLengthOk:
        goto lengthOk;
    case kNextByte:
        goto nextByte;
    case kNeedByte:
        goto needByte;
    case kAfterZipGetChar3:
        goto afterZipGetChar3;
    case kHaveByte:
        goto haveByte;
    case kStore:
        goto store;
    case kAfterZipFlush:
        goto afterZipFlush;
    case kByteDone:
        goto byteDone;
    case kSave:
        goto save;
    case kFlushFailed:
        goto flushFailed;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0}, {s3, 0x30}, {s1, 0x10}, {s6, 0x60}, {s4, 0x40}, {ra, 0x80}, {s7, 0x70}, {s5, 0x50}, {s2, 0x20}});
    {
        const uint32_t g_bitCount = sdata->G_bitCount;
        const uint32_t mask_bits2 = element<&GameConst::mask_bits>(sym::mask_bits + 0x6); // mask_bits+0x6
        const uint64_t dropBits = wide(g_bitCount) & wide(mask_bits2);
        const uint64_t g_bitBucket = sdata->G_bitBucket;
        const uint32_t bitCount1 = g_bitCount - static_cast<uint32_t>(dropBits);
        needLengthBits = wide(bitCount1) < 0x10ull;
        const uint64_t bitBucket1 = g_bitBucket >> (static_cast<uint32_t>(dropBits) & 63u);
        const uint32_t g_windowPos = sdata->G_windowPos;
        call.leave(v0, needLengthBits);
        call.leave(v1, mask_bits2);
        bufferedBits = bitCount1;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket1);
        call.leave64(s3, dropBits);
        windowCursor = g_windowPos;
        windowPos = windowCursor;
        call.leave(s6, 0);
    }
    if (wide(needLengthBits) == 0)
        goto aligned;
alignBits:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar1)) return;
afterZipGetChar1:
    {
        const uint64_t inByte = readChar.full() & 0xffull;
        const uint64_t inBits = inByte << (bitCount & 63u);
        const uint32_t bitCount2 = bitCount + 8;
        const uint64_t bitBucket2 = bitBuffer.full() | inBits;
        needLengthBits2 = wide(bitCount2) < 0x10ull;
        call.leave(v0, needLengthBits2);
        bufferedBits = bitCount2;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket2);
    }
    if (wide(needLengthBits2) != 0)
    {
        if (call.checkpoint(32, kAlignBits)) return;
        goto alignBits;
    }
aligned:
    {
        const uint64_t bucketShifted = bitBuffer.full() << 32;
        const uint64_t bucketSigned = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted) >> 32);
        const uint32_t bitCount3 = bitCount - 0x10;
        const uint64_t storedLength = bucketSigned & 0xffffull;
        needComplementBits = wide(bitCount3) < 0x10ull;
        const uint64_t bitBucket3 = bitBuffer.full() >> 16;
        call.leave(v0, needComplementBits);
        bufferedBits = bitCount3;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket3);
        storedLeft.setFull(storedLength);
    }
    if (wide(needComplementBits) == 0)
        goto haveLength;
needLength:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar2)) return;
afterZipGetChar2:
    {
        const uint64_t inByte2 = readChar.full() & 0xffull;
        const uint64_t inBits2 = inByte2 << (bitCount & 63u);
        const uint32_t bitCount4 = bitCount + 8;
        const uint64_t bitBucket4 = bitBuffer.full() | inBits2;
        needComplementBits2 = wide(bitCount4) < 0x10ull;
        call.leave(v0, needComplementBits2);
        bufferedBits = bitCount4;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket4);
    }
    if (wide(needComplementBits2) != 0)
    {
        if (call.checkpoint(32, kNeedLength)) return;
        goto needLength;
    }
haveLength:
    {
        const uint64_t bucketInverted = ~(0 | bitBuffer.full());
        const uint64_t complement16 = bucketInverted & 0xffffull;
        const uint64_t complementShifted = complement16 << 32;
        complementSigned = static_cast<uint64_t>(static_cast<int64_t>(complementShifted) >> 32);
        call.leave64(v0, complementSigned);
        call.leave(a0, 0x4f0000);
    }
    if (storedLeft.full() != complementSigned)
    {
        if (call.callGuest(8, kPrintf, kAfterPrintf, {argIn(a0, 0x4f0000u + 0x3740)})) return;
    afterPrintf:
        call.leave(v0, 1);
        goto finish;
    }
lengthOk:
    {
        const uint64_t bitBucket5 = bitBuffer.full() >> 16;
        bytesLeft = storedLeft - 0x1;
        endMarker = 0xffffffffffffffffull;
        const uint32_t bitCount5 = bitCount - 0x10;
        call.leave64(v0, endMarker);
        bufferedBits = bitCount5;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket5);
        storedLeft = bytesLeft;
    }
    if (wide(bytesLeft) == endMarker)
        goto save;
    {
        call.leave64(s5, 0xffffffffffffffffull);
        call.leave(s7, 0x80000);
    }
nextByte:
    needMoreBits = bufferedBits.full() < 0x8ull;
    call.leave(s2, windowPos + 1);
    if (needMoreBits.full() == 0)
        goto haveByte;
needByte:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar3)) return;
afterZipGetChar3:
    {
        const uint64_t inByte3 = readChar.full() & 0xffull;
        const uint64_t inBits3 = inByte3 << (bitCount & 63u);
        const uint32_t bitCount6 = bitCount + 8;
        const uint64_t bitBucket6 = bitBuffer.full() | inBits3;
        needByteBits = wide(bitCount6) < 0x8ull;
        bufferedBits = bitCount6;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket6);
    }
    {
        const bool c = wide(needByteBits) != 0;
        call.leave(v0, sdata->outFileBuf);
        if (c)
        {
            if (call.checkpoint(32, kNeedByte)) return;
            goto needByte;
        }
    }
    call.leave64(v1, bitBuffer.full() & 0xffull);
    goto store;
haveByte:
    call.leave(v0, sdata->outFileBuf);
    lowByte.setFull(bitBuffer.full() & 0xffull);
store:
    // type: v0 ZipWindow
    {
        const uint32_t byteAt = call.reg(v0) + windowPos;
        nextWindowPos = call.reg64(s2);
        element<&ZipWindow::bytes>(byteAt) = lowByte;
        call.leave(v0, byteAt);
        windowCursor.setFull(nextWindowPos);
        windowPos = windowCursor;
    }
    if (nextWindowPos == call.reg64(s7))
    {
        if (call.callGuest(8, kZipFlush, kAfterZipFlush, {argIn(a0, 0x80000)})) return;
    afterZipFlush:
        call.move(s6, v0);
        windowCursor = 0;
        windowPos = windowCursor;
        if (call.reg64(s6) != 0)
            goto flushFailed;
    }
byteDone:
    bitBuffer.setFull(bitBuffer.full() >> 8);
    storedLeft = storedLeft - 0x1;
    bufferedBits = bitCount - 0x8;
    bitCount = bufferedBits;
    if (storedLeft.full() != call.reg64(s5))
    {
        if (call.checkpoint(32, kNextByte)) return;
        goto nextByte;
    }
save:
    {
        const uint64_t bucketShifted2 = bitBuffer.full() << 32;
        const uint64_t g_bitBucket2 = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted2) >> 32);
        sdata->G_windowPos = windowPos;
        sdata->G_bitBucket = static_cast<uint32_t>(g_bitBucket2);
        sdata->G_bitCount = bitCount;
    }
flushFailed:
    call.move(v0, s6);
finish:
    return finish();
}
TMB_RESUMES(0x1ffef8, 0x1fff50u, 0x1fff58u, 0x1fff74u, 0x1fff90u, 0x1fff98u, 0x1fffb4u, 0x1fffd4u, 0x1fffdcu, 0x200000u, 0x200010u, 0x200018u, 0x20003cu, 0x200044u, 0x20005cu, 0x200068u, 0x200078u, 0x20008cu, 0x200090u);
TMB_WAITS(0x1ffef8);

// int zipInflateBlockFixed(void): inflate.c's inflate_fixed: the fixed Huffman tables, built once and kept
// (G_fixedTlen/G_fixedBlen: lengths 8 for 0..143, 9 to 255, 7 to 279, 8 to 287 on the stack, zipBuildHuffmanTable(l,
// 288, 257, cplens (0x4f3898), cplext (0x4f38d8), &G_fixedTlen, &G_fixedBlen = 7); G_fixedTdist/G_fixedBdist: 30
// lengths 5, zipBuildHuffmanTable(l, 30, 0, cpdist (0x4f3918), cpdext (0x4f3958), .., G_fixedBdist = 5); a build
// result > 1 frees and returns it); then zipInflateCodes(G_fixedTlen, G_fixedTdist, G_fixedBlen, G_fixedBdist) != 0.
TMB_ROUTINE(0x2000c0, "zipInflateBlockFixed__Fv", calls, none)
{
    uint32_t moreTo280;
    uint32_t moreTo288;
    uint32_t moreTo30;
    uint32_t buildOk;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kZipInflateCodes = 0x1ff278, kZipFreeHuffmanTable = 0x1ff728, kZipBuildHuffmanTable = 0x1ff768, kAfterZipBuildHuffmanTable1 = 0x2001ac, kAfterZipBuildHuffmanTable2 = 0x200214, kAfterZipFreeHuffmanTable = 0x20022c, kAfterZipInflateCodes = 0x200250, kLoop2000e0 = 0x2000e0, kLoop200108 = 0x200108, kLoop200130 = 0x200130, kLoop200160 = 0x200160, kLoop2001c8 = 0x2001c8, kResume20017c = 0x20017c, kResume2001c0 = 0x2001c0, kResume20023c = 0x20023c, kResume200240 = 0x200240
    };
    const RegVar lengthCursor{call, v1}; // v1, role 3,5
    const RegVar distCursor{call, v1}; // v1, role 8
    const RegVar haveFixedTables{call, v0}; // v0, role 1
    const RegVar moreLengths{call, v0}; // v0, role 7
    const RegVar lengthByteOff{call, v0}; // v0, role 8
    switch (call.from)
    {
    case 0:
        break;
    case kLoop2000e0:
        goto loop2000e0;
    case kLoop200108:
        goto loop200108;
    case kLoop200130:
        goto loop200130;
    case kLoop200160:
        goto loop200160;
    case kResume20017c:
        goto resume20017c;
    case kAfterZipBuildHuffmanTable1:
        goto afterZipBuildHuffmanTable1;
    case kResume2001c0:
        goto resume2001c0;
    case kLoop2001c8:
        goto loop2001c8;
    case kAfterZipBuildHuffmanTable2:
        goto afterZipBuildHuffmanTable2;
    case kAfterZipFreeHuffmanTable:
        goto afterZipFreeHuffmanTable;
    case kResume20023c:
        goto resume20023c;
    case kResume200240:
        goto resume200240;
    case kAfterZipInflateCodes:
        goto afterZipInflateCodes;
    default:
        return;
    }
    call.open64(0x4a0, {{ra, 0x490}});
    haveFixedTables = sdata->G_fixedTlen;
    as<ZipInflateBlockFixedFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (haveFixedTables.full() != 0)
        goto resume20023c;
    call.leave(v1, 8);
    call.leave(s0, 0x8f);
    call.leave(v0, call.sp() + offsetof(ZipInflateBlockFixedFrame, lengths143));
    while (true)
    {
loop2000e0:
        call.write<uint32_t>(call.reg(v0), call.reg(v1));
        call.leave(s0, call.reg(s0) - 0x1);
        call.leave(v0, call.reg(v0) - 0x4);
        if (static_cast<int64_t>(call.reg64(s0)) < 0)
            break;
        if (call.checkpoint(32, kLoop2000e0)) return;
    }
    call.leave(v1, 9);
    call.leave(v0, call.sp() + offsetof(ZipInflateBlockFixedFrame, lengths144));
    call.leave(s0, 0x6f);
    while (true)
    {
loop200108:
        call.write<uint32_t>(call.reg(v0), call.reg(v1));
        call.leave(s0, call.reg(s0) - 0x1);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(s0)) < 0)
            break;
        if (call.checkpoint(32, kLoop200108)) return;
    }
    call.leave(s0, 0x100);
    call.leave(a0, 7);
    lengthCursor = call.sp() + offsetof(ZipInflateBlockFixedFrame, lengths256);
    while (true)
    {
loop200130:
        {
            call.write<uint32_t>(lengthCursor, call.reg(a0));
            const uint32_t lengthIndex = call.reg(s0) + 1;
            const uint32_t lengthAt = lengthCursor + 4;
            moreTo280 = static_cast<int64_t>(wide(lengthIndex)) < 280;
            call.leave(v0, moreTo280);
            call.leave(v1, lengthAt);
            call.leave(s0, lengthIndex);
        }
        if (wide(moreTo280) == 0)
            break;
        if (call.checkpoint(32, kLoop200130)) return;
    }
    moreLengths = static_cast<int64_t>(call.reg64(s0)) < 288;
    {
        const bool c = moreLengths.full() == 0;
        lengthByteOff = call.reg(s0) << 2;
        if (c)
            goto resume20017c;
    }
    call.leave(a0, 8);
    lengthCursor = lengthByteOff + call.sp();
    while (true)
    {
loop200160:
        {
            call.write<uint32_t>(lengthCursor, call.reg(a0));
            const uint32_t lengthIndex2 = call.reg(s0) + 1;
            const uint32_t lengthAt2 = lengthCursor + 4;
            moreTo288 = static_cast<int64_t>(wide(lengthIndex2)) < 288;
            call.leave(v0, moreTo288);
            call.leave(v1, lengthAt2);
            call.leave(s0, lengthIndex2);
        }
        if (wide(moreTo288) == 0)
            break;
        if (call.checkpoint(32, kLoop200160)) return;
    }
resume20017c:
    {
        sdata->G_fixedBlen = 7u;
        const uint64_t codeLengths = call.reg64(sp);
        const uint32_t table = sym::G_fixedTlen;
        const uint32_t lookupBits = sym::G_fixedBlen;
        call.leave(v0, 7);
        if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable1, {argIn64(a0, codeLengths), argIn(a1, 0x120), argIn(a2, 0x101), argIn(a3, sym::c_plens.address), argIn(t0, sym::c_plext.address), argIn(t1, table), argIn(t2, lookupBits)})) return;
    }
afterZipBuildHuffmanTable1:
    call.move(s0, v0);
    call.leave(a0, 5);
    if (call.reg64(s0) != 0)
    {
        sdata->G_fixedTlen = 0;
        goto afterZipInflateCodes;
    }
resume2001c0:
    distCursor.setFull(call.reg64(sp));
    while (true)
    {
loop2001c8:
        {
            call.write<uint32_t>(distCursor, call.reg(a0));
            const uint32_t distIndex = call.reg(s0) + 1;
            const uint32_t distLengthAt = distCursor + 4;
            moreTo30 = static_cast<int64_t>(wide(distIndex)) < 30;
            call.leave(v0, moreTo30);
            call.leave(v1, distLengthAt);
            call.leave(s0, distIndex);
        }
        if (wide(moreTo30) == 0)
            break;
        if (call.checkpoint(32, kLoop2001c8)) return;
    }
    {
        sdata->G_fixedBdist = 5u;
        const uint64_t codeLengths2 = call.reg64(sp);
        const uint32_t table2 = sym::G_fixedTdist;
        const uint32_t lookupBits2 = sym::G_fixedBdist;
        call.leave(v0, 5);
        if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable2, {argIn64(a0, codeLengths2), argIn(a1, 0x1e), argIn(a2, 0), argIn(a3, sym::c_pdist.address), argIn(t0, sym::c_pdext.address), argIn(t1, table2), argIn(t2, lookupBits2)})) return;
    }
afterZipBuildHuffmanTable2:
    {
        const uint64_t buildResult = call.reg64(v0);
        buildOk = static_cast<int64_t>(buildResult) < 2;
        const uint32_t g_fixedTlen = sdata->G_fixedTlen;
        call.leave(v0, buildOk);
        call.leave(a0, g_fixedTlen);
        call.leave64(s0, buildResult);
    }
    if (wide(buildOk) != 0)
        goto resume200240;
    if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable, {argIn(a0, sdata->G_fixedTlen)})) return;
afterZipFreeHuffmanTable:
    call.move(v0, s0);
    sdata->G_fixedTlen = 0;
    sdata->G_fixedTdist = 0;
    goto afterZipInflateCodes;
resume20023c:
    call.leave(a0, sdata->G_fixedTlen);
resume200240:
    if (call.callGuest(8, kZipInflateCodes, kAfterZipInflateCodes, {argIn(a1, sdata->G_fixedTdist), argIn(a2, sdata->G_fixedBlen), argIn(a3, sdata->G_fixedBdist)})) return;
afterZipInflateCodes:
    call.close64(0x4a0, {{ra, 0x490}, {s0, 0x480}});
    return;
}
TMB_RESUMES(0x2000c0, 0x2000e0u, 0x200108u, 0x200130u, 0x200160u, 0x20017cu, 0x2001acu, 0x2001c0u, 0x2001c8u, 0x200214u, 0x20022cu, 0x20023cu, 0x200240u, 0x200250u);
TMB_WAITS(0x2000c0);

// int zipInflateBlockDynamic(void): inflate.c's inflate_dynamic: reads HLIT, HDIST, HCLEN, the code-length code
// lengths in border order (0x4f3848), builds that table (zipBuildHuffmanTable(.., 19, 19, ..), bit lengths at sp +
// 0x4f0/+0x4f4), decodes the literal/length and distance code lengths (with the repeat codes 16, 17, 18), frees it,
// builds the two tables (with cplens/cplext and cpdist/cpdext; a failure prints "!! Problems in building huffman
// tables. Error %i\n"), zipInflateCodes, frees both. Returns 0, or the inflate.c error codes.
TMB_ROUTINE(0x200260, "zipInflateBlockDynamic__Fv", calls, none)
{
    uint32_t bl3;
    uint32_t bl4;
    uint32_t bd2;
    uint32_t valueN;
    uint32_t needHdistBits;
    uint32_t needHclenBits;
    uint32_t moreLengthCodes;
    uint32_t moreToZero;
    uint32_t haveCodes;
    uint32_t g_bitCountBelow5;
    uint32_t needHclenBits2;
    uint32_t ndBelow31;
    uint32_t needLengthCodeBits;
    uint32_t valueNBelow16;
    uint32_t needRepeatBits;
    uint32_t repeatOverflows;
    uint32_t needHlitBits;
    uint32_t needZero3Bits;
    uint32_t zero3Overflows;
    uint32_t zero7Overflows;
    uint32_t needHdistBits2;
    uint32_t needBlBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kZipInflateCodes = 0x1ff278, kZipFreeHuffmanTable = 0x1ff728, kZipBuildHuffmanTable = 0x1ff768, kZipGetChar = 0x200b80, kPrintf = 0x21d1c8, kAfterZipGetChar1 = 0x2002a8, kAfterZipGetChar2 = 0x200308, kAfterZipGetChar3 = 0x200368, kAfterZipGetChar4 = 0x2003f8, kAfterZipBuildHuffmanTable1 = 0x2004d8, kAfterZipFreeHuffmanTable1 = 0x200500, kAfterPrintf = 0x200510, kAfterZipGetChar5 = 0x200560, kAfterZipGetChar6 = 0x2005f0, kAfterZipGetChar7 = 0x200690, kAfterZipGetChar8 = 0x200720, kAfterZipFreeHuffmanTable2 = 0x2007bc, kAfterZipBuildHuffmanTable2 = 0x2007fc, kAfterZipFreeHuffmanTable3 = 0x20081c, kAfterZipBuildHuffmanTable3 = 0x200854, kAfterZipFreeHuffmanTable4 = 0x200884, kAfterZipInflateCodes = 0x2008a0, kAfterZipFreeHuffmanTable5 = 0x2008ac, kAfterZipFreeHuffmanTable6 = 0x2008b8, kLoop2002a0 = 0x2002a0, kLoop200300 = 0x200300, kLoop200360 = 0x200360, kLoop2003f0 = 0x2003f0, kLoop2003e0 = 0x2003e0, kLoop200488 = 0x200488, kLoop200558 = 0x200558, kLoop2005e8 = 0x2005e8, kLoop200650 = 0x200650, kLoop200688 = 0x200688, kLoop2006f0 = 0x2006f0, kLoop200718 = 0x200718, kLoop200780 = 0x200780, kLoop200548 = 0x200548, kResume2002cc = 0x2002cc, kResume2002d8 = 0x2002d8, kResume20032c = 0x20032c, kResume200338 = 0x200338, kResume200384 = 0x200384, kResume20041c = 0x20041c, kResume200428 = 0x200428, kResume200460 = 0x200460, kResume20047c = 0x20047c, kResume2004b4 = 0x2004b4, kResume200504 = 0x200504, kResume200518 = 0x200518, kResume200580 = 0x200580, kResume2005d0 = 0x2005d0, kResume20060c = 0x20060c, kResume200674 = 0x200674, kResume2006ac = 0x2006ac, kResume200734 = 0x200734, kResume2007a0 = 0x2007a0, kResume2007a4 = 0x2007a4, kResume2007ac = 0x2007ac, kResume200824 = 0x200824, kResume20086c = 0x20086c, kResume20088c = 0x20088c, kResume200894 = 0x200894, kResume2008b0 = 0x2008b0, kResume2008bc = 0x2008bc
    };
    const RegVar lengthCodeTotal{call, s4}; // s4, role 1
    const RegVar borderIndex{call, a2}; // a2, role 4,6
    const RegVar repeatLeft{call, a2}; // a2, role 15,19,23
    const RegVar readChar{call, v0}; // v0, role 2,5,8,13,27,33,41,47
    const RegVar needMoreBits{call, v0}; // v0, role 12,26,31,40
    const RegVar buildStatus{call, v0}; // v0, role 22,56,61
    const RegVar lengthByteOff{call, v0}; // v0, role 36,44,51
    const RegVar maskBitsAt{call, v1}; // v1, role 15,18
    const RegVar fewLiterals{call, v1}; // v1, role 37
    const RegVar blMask{call, a0}; // a0, role 21
    const RegVar lowThreeBits{call, a1}; // a1, role 6
    const RegVar bitBuffer{call, s1}; // s1, role 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17
    const RegVar codeTotal{call, s5}; // s5, role 1,2
    const RegVar borderPage{call, s6}; // s6, role 1,2
    const RegVar maskBitsPage{call, s7}; // s7, role 1,2
    const RegVar literalTotal{call, fp}; // fp, role 1
    const RegVar bufferedBits{call, s0}; // s0
    uint32_t bitCount = bufferedBits; // what s0 holds (a resume re-enters here)
    uint32_t literalCountSignedSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x5b0, {{s0, 0x510}, {s1, 0x520}, {ra, 0x5a0}, {fp, 0x590}, {s7, 0x580}, {s6, 0x570}, {s5, 0x560}, {s4, 0x550}, {s3, 0x540}, {s2, 0x530}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLoop2002a0:
        goto loop2002a0;
    case kAfterZipGetChar1:
        goto afterZipGetChar1;
    case kResume2002cc:
        goto resume2002cc;
    case kResume2002d8:
        goto resume2002d8;
    case kLoop200300:
        goto loop200300;
    case kAfterZipGetChar2:
        goto afterZipGetChar2;
    case kResume20032c:
        goto resume20032c;
    case kResume200338:
        goto resume200338;
    case kLoop200360:
        goto loop200360;
    case kAfterZipGetChar3:
        goto afterZipGetChar3;
    case kResume200384:
        goto resume200384;
    case kLoop2003e0:
        goto loop2003e0;
    case kLoop2003f0:
        goto loop2003f0;
    case kAfterZipGetChar4:
        goto afterZipGetChar4;
    case kResume20041c:
        goto resume20041c;
    case kResume200428:
        goto resume200428;
    case kResume200460:
        goto resume200460;
    case kResume20047c:
        goto resume20047c;
    case kLoop200488:
        goto loop200488;
    case kResume2004b4:
        goto resume2004b4;
    case kAfterZipBuildHuffmanTable1:
        goto afterZipBuildHuffmanTable1;
    case kAfterZipFreeHuffmanTable1:
        goto afterZipFreeHuffmanTable1;
    case kResume200504:
        goto resume200504;
    case kAfterPrintf:
        goto afterPrintf;
    case kResume200518:
        goto resume200518;
    case kLoop200548:
        goto loop200548;
    case kLoop200558:
        goto loop200558;
    case kAfterZipGetChar5:
        goto afterZipGetChar5;
    case kResume200580:
        goto resume200580;
    case kResume2005d0:
        goto resume2005d0;
    case kLoop2005e8:
        goto loop2005e8;
    case kAfterZipGetChar6:
        goto afterZipGetChar6;
    case kResume20060c:
        goto resume20060c;
    case kLoop200650:
        goto loop200650;
    case kResume200674:
        goto resume200674;
    case kLoop200688:
        goto loop200688;
    case kAfterZipGetChar7:
        goto afterZipGetChar7;
    case kResume2006ac:
        goto resume2006ac;
    case kLoop2006f0:
        goto loop2006f0;
    case kLoop200718:
        goto loop200718;
    case kAfterZipGetChar8:
        goto afterZipGetChar8;
    case kResume200734:
        goto resume200734;
    case kLoop200780:
        goto loop200780;
    case kResume2007a0:
        goto resume2007a0;
    case kResume2007a4:
        goto resume2007a4;
    case kResume2007ac:
        goto resume2007ac;
    case kAfterZipFreeHuffmanTable2:
        goto afterZipFreeHuffmanTable2;
    case kAfterZipBuildHuffmanTable2:
        goto afterZipBuildHuffmanTable2;
    case kAfterZipFreeHuffmanTable3:
        goto afterZipFreeHuffmanTable3;
    case kResume200824:
        goto resume200824;
    case kAfterZipBuildHuffmanTable3:
        goto afterZipBuildHuffmanTable3;
    case kResume20086c:
        goto resume20086c;
    case kAfterZipFreeHuffmanTable4:
        goto afterZipFreeHuffmanTable4;
    case kResume20088c:
        goto resume20088c;
    case kResume200894:
        goto resume200894;
    case kAfterZipInflateCodes:
        goto afterZipInflateCodes;
    case kAfterZipFreeHuffmanTable5:
        goto afterZipFreeHuffmanTable5;
    case kResume2008b0:
        goto resume2008b0;
    case kAfterZipFreeHuffmanTable6:
        goto afterZipFreeHuffmanTable6;
    case kResume2008bc:
        goto resume2008bc;
    default:
        return;
    }
    call.open64(0x5b0, {{s0, 0x510}, {s1, 0x520}, {ra, 0x5a0}, {fp, 0x590}, {s7, 0x580}, {s6, 0x570}, {s5, 0x560}, {s4, 0x550}, {s3, 0x540}, {s2, 0x530}});
    {
        const uint32_t g_bitCount = sdata->G_bitCount;
        g_bitCountBelow5 = wide(g_bitCount) < 0x5ull;
        const uint64_t g_bitBucket = sdata->G_bitBucket;
        call.leave(v0, g_bitCountBelow5);
        bufferedBits = g_bitCount;
        bitCount = bufferedBits;
        bitBuffer.setFull(g_bitBucket);
    }
    if (wide(g_bitCountBelow5) == 0)
        goto resume2002cc;
    maskBitsPage = 0x4f0000;
loop2002a0:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar1)) return;
afterZipGetChar1:
    {
        const uint64_t inByte = readChar.full() & 0xffull;
        const uint64_t inBits = inByte << (bitCount & 63u);
        const uint32_t bitCount1 = bitCount + 8;
        const uint64_t bitBucket1 = bitBuffer.full() | inBits;
        needHlitBits = wide(bitCount1) < 0x5ull;
        bufferedBits = bitCount1;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket1);
    }
    {
        const bool c = wide(needHlitBits) != 0;
        call.leave(v0, maskBitsPage + 0x3820);
        if (c)
        {
            if (call.checkpoint(32, kLoop2002a0)) return;
            goto loop2002a0;
        }
    }
    bufferedBits = bitCount - 0x5;
    bitCount = bufferedBits;
    goto resume2002d8;
resume2002cc:
    {
        const uint32_t bitCount2 = bitCount - 0x5;
        call.leave(v0, sym::mask_bits.address);
        bufferedBits = bitCount2;
        bitCount = bufferedBits;
        maskBitsPage = 0x4f0000;
    }
resume2002d8:
    {
        const uint32_t mask_bits2 = element<&GameConst::mask_bits>(call.reg(v0) + 0xa);
        needHdistBits = bufferedBits.full() < 0x5ull;
        const uint64_t hlitField = bitBuffer.full() & wide(mask_bits2);
        const uint64_t literalCount = hlitField + 0x101ull;
        const uint64_t literalCountShifted = literalCount << 32;
        const uint64_t literalCountSigned = static_cast<uint64_t>(static_cast<int64_t>(literalCountShifted) >> 32);
        const uint64_t bitBucket2 = bitBuffer.full() >> 5;
        call.leave64(v1, literalCount);
        call.leave(a0, needHdistBits);
        bitBuffer.setFull(bitBucket2);
        literalTotal.setFull(literalCountSigned);
        literalCountSignedSaved = literalTotal;
    }
    if (wide(needHdistBits) == 0)
        goto resume20032c;
    call.leave(s2, literalTotal.full() < 0x11full);
loop200300:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar2)) return;
afterZipGetChar2:
    {
        const uint64_t inByte2 = readChar.full() & 0xffull;
        const uint64_t inBits2 = inByte2 << (bitCount & 63u);
        const uint32_t bitCount3 = bitCount + 8;
        const uint64_t bitBucket3 = bitBuffer.full() | inBits2;
        needHdistBits2 = wide(bitCount3) < 0x5ull;
        bufferedBits = bitCount3;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket3);
    }
    {
        const bool c = wide(needHdistBits2) != 0;
        call.leave(v0, maskBitsPage + 0x3820);
        if (c)
        {
            if (call.checkpoint(32, kLoop200300)) return;
            goto loop200300;
        }
    }
    bufferedBits = bitCount - 0x5;
    bitCount = bufferedBits;
    goto resume200338;
resume20032c:
    call.leave(s2, literalTotal.full() < 0x11full);
    call.leave(v0, maskBitsPage + 0x3820); // mask_bits
    bufferedBits = bitCount - 0x5;
    bitCount = bufferedBits;
resume200338:
    {
        const uint32_t mask_bits3 = element<&GameConst::mask_bits>(call.reg(v0) + 0xa);
        needHclenBits = bufferedBits.full() < 0x4ull;
        const uint64_t hdistField = bitBuffer.full() & wide(mask_bits3);
        const uint64_t distanceCount = hdistField + 0x1ull;
        const uint64_t bitBucket4 = bitBuffer.full() >> 5;
        const uint64_t distanceCountShifted = distanceCount << 32;
        const uint64_t nd5 = static_cast<uint64_t>(static_cast<int64_t>(distanceCountShifted) >> 32);
        as<ZipInflateBlockDynamicFrame>(call.sp())->nd = static_cast<uint32_t>(nd5);
        call.leave64(v1, nd5);
        call.leave(a0, needHclenBits);
        bitBuffer.setFull(bitBucket4);
    }
    if (wide(needHclenBits) == 0)
        goto resume200384;
loop200360:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar3)) return;
afterZipGetChar3:
    {
        const uint64_t inByte3 = readChar.full() & 0xffull;
        const uint64_t inBits3 = inByte3 << (bitCount & 63u);
        const uint32_t bitCount4 = bitCount + 8;
        const uint64_t bitBucket5 = bitBuffer.full() | inBits3;
        needHclenBits2 = wide(bitCount4) < 0x4ull;
        call.leave(v0, needHclenBits2);
        bufferedBits = bitCount4;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket5);
    }
    if (wide(needHclenBits2) != 0)
    {
        if (call.checkpoint(32, kLoop200360)) return;
        goto loop200360;
    }
resume200384:
    {
        const uint32_t maskBitsTable = maskBitsPage + 0x3820;
        const uint32_t bitCount5 = bitCount - 0x4;
        const uint32_t mask_bits4 = element<&GameConst::mask_bits>(maskBitsTable + 0x8);
        const uint64_t hclenField = bitBuffer.full() & wide(mask_bits4);
        const uint64_t lengthCodeCount = hclenField + 0x4ull;
        const uint64_t lengthCodeCountShifted = lengthCodeCount << 32;
        const uint64_t lengthCodeCountSigned = static_cast<uint64_t>(static_cast<int64_t>(lengthCodeCountShifted) >> 32);
        const uint64_t bitBucket6 = bitBuffer.full() >> 4;
        call.leave64(v0, lengthCodeCount);
        call.leave(v1, maskBitsTable);
        bufferedBits = bitCount5;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket6);
        lengthCodeTotal.setFull(lengthCodeCountSigned);
    }
    if (call.reg64(s2) == 0)
        goto resume20088c;
    {
        const uint32_t nd = as<ZipInflateBlockDynamicFrame>(call.sp())->nd;
        ndBelow31 = wide(nd) < 0x1full;
        call.leave(v1, nd);
    }
    {
        const bool c = wide(ndBelow31) == 0;
        call.leave(v0, 1);
        if (c)
            goto resume2008bc;
    }
    borderIndex = 0;
    if (lengthCodeTotal.full() == 0)
        goto resume200460;
    {
        const uint32_t tlPtr2 = call.sp() + offsetof(ZipInflateBlockDynamicFrame, tl);
        const uint32_t blPtr2 = call.sp() + offsetof(ZipInflateBlockDynamicFrame, bl);
        const uint32_t nd2 = as<ZipInflateBlockDynamicFrame>(call.sp())->nd;
        as<ZipInflateBlockDynamicFrame>(call.sp())->tlPtr = tlPtr2;
        as<ZipInflateBlockDynamicFrame>(call.sp())->blPtr = blPtr2;
        const uint32_t totalCodes = literalCountSignedSaved + nd2;
        call.leave(v1, nd2);
        call.leave(a0, tlPtr2);
        codeTotal = totalCodes;
        borderPage = 0x4f0000;
    }
loop2003e0:
    needMoreBits = bufferedBits.full() < 0x3ull;
    call.leave(s3, borderIndex + 1);
    if (needMoreBits.full() == 0)
        goto resume20041c;
    call.leave(s2, borderIndex << 2);
loop2003f0:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar4)) return;
afterZipGetChar4:
    {
        const uint64_t inByte4 = readChar.full() & 0xffull;
        const uint64_t inBits4 = inByte4 << (bitCount & 63u);
        const uint32_t bitCount6 = bitCount + 8;
        const uint64_t bitBucket7 = bitBuffer.full() | inBits4;
        needLengthCodeBits = wide(bitCount6) < 0x3ull;
        bufferedBits = bitCount6;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket7);
    }
    {
        const bool c = wide(needLengthCodeBits) != 0;
        call.leave(v0, borderPage + 0x3848);
        if (c)
        {
            if (call.checkpoint(32, kLoop2003f0)) return;
            goto loop2003f0;
        }
    }
    call.leave64(a1, bitBuffer.full() & 0x7ull);
    goto resume200428;
resume20041c:
    call.leave(s2, call.reg(a2) << 2);
    call.leave(v0, borderPage + 0x3848);
    lowThreeBits.setFull(bitBuffer.full() & 0x7ull);
resume200428:
    {
        const uint32_t borderAt = call.reg(s2) + call.reg(v0);
        const uint64_t lengthCodeShifted = lowThreeBits.full() << 32;
        const uint64_t lengthCode = static_cast<uint64_t>(static_cast<int64_t>(lengthCodeShifted) >> 32);
        const uint32_t c_border = element<&GameConst::c_border>(borderAt);
        const uint64_t nextBorderIndex = call.reg64(s3);
        const uint64_t bitBucket8 = bitBuffer.full() >> 3;
        const uint32_t bitCount7 = bitCount - 0x3;
        const uint32_t borderOffset = c_border << 2;
        moreLengthCodes = nextBorderIndex < lengthCodeTotal.full();
        const uint32_t lengthSlotAt = call.sp() + borderOffset;
        call.write<uint32_t>(lengthSlotAt, static_cast<uint32_t>(lengthCode));
        call.leave(v0, lengthSlotAt);
        call.leave(v1, borderOffset);
        call.leave(a0, moreLengthCodes);
        call.leave64(a1, lengthCode);
        borderIndex.setFull(nextBorderIndex);
        bufferedBits = bitCount7;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket8);
    }
    if (wide(moreLengthCodes) != 0)
    {
        if (call.checkpoint(32, kLoop2003e0)) return;
        goto loop2003e0;
    }
    call.leave(v0, borderIndex.full() < 0x13ull);
    goto resume20047c;
resume200460:
    {
        const uint32_t tlPtr3 = call.sp() + offsetof(ZipInflateBlockDynamicFrame, tl);
        const uint32_t blPtr3 = call.sp() + offsetof(ZipInflateBlockDynamicFrame, bl);
        const uint32_t nd3 = as<ZipInflateBlockDynamicFrame>(call.sp())->nd;
        as<ZipInflateBlockDynamicFrame>(call.sp())->tlPtr = tlPtr3;
        as<ZipInflateBlockDynamicFrame>(call.sp())->blPtr = blPtr3;
        const uint32_t totalCodes2 = literalCountSignedSaved + nd3;
        const uint32_t below19 = borderIndex.full() < 0x13ull;
        call.leave(v0, below19);
        call.leave(v1, nd3);
        call.leave(a0, tlPtr3);
        codeTotal = totalCodes2;
    }
resume20047c:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 7);
        if (c)
            goto resume2004b4;
    }
    borderPage = 0x4f0000;
    while (true)
    {
loop200488:
        {
            const uint32_t borderOffset2 = borderIndex << 2;
            const uint32_t borderTable = borderPage + 0x3848;
            const uint32_t borderAt2 = borderOffset2 + borderTable;
            const uint32_t nextBorderIndex2 = borderIndex + 1;
            const uint32_t c_border2 = element<&GameConst::c_border>(borderAt2);
            moreToZero = wide(nextBorderIndex2) < 0x13ull;
            const uint32_t zeroOffset = c_border2 << 2;
            const uint32_t zeroSlotAt = call.sp() + zeroOffset;
            call.write<uint32_t>(zeroSlotAt, 0);
            call.leave(v0, zeroOffset);
            call.leave(v1, zeroSlotAt);
            call.leave(a0, moreToZero);
            call.leave(a2, nextBorderIndex2);
        }
        if (wide(moreToZero) == 0)
            break;
        if (call.checkpoint(32, kLoop200488)) return;
    }
    call.leave(v0, 7);
resume2004b4:
    call.leave(t1, as<ZipInflateBlockDynamicFrame>(call.sp())->tlPtr);
    call.leave(t2, as<ZipInflateBlockDynamicFrame>(call.sp())->blPtr);
    call.move(a0, sp);
    as<ZipInflateBlockDynamicFrame>(call.sp())->bl = call.reg(v0);
    if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable1, {argIn(a1, 0x13), argIn(a2, 0x13), argIn(a3, 0), argIn(t0, 0)})) return;
afterZipBuildHuffmanTable1:
    call.leave(v1, 1);
    bl3 = as<ZipInflateBlockDynamicFrame>(call.sp())->bl;
    call.leave(a0, bl3);
    call.move(s2, v1);
    if (wide(bl3) != 0)
        call.leave64(s2, buildStatus.full());
    if (call.reg64(s2) == 0)
    {
        maskBitsAt = maskBitsPage + 0x3820;
    }
    else
    {
        if (call.reg64(s2) != maskBitsAt.full())
        {
            call.leave(a0, 0x4f0000);
        }
        else
        {
            if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable1, {argIn(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl)})) return;
        afterZipFreeHuffmanTable1:
            call.leave(a0, 0x4f0000);
        }
    resume200504:
        if (call.callGuest(8, kPrintf, kAfterPrintf, {argIn64(a1, call.reg64(s2)), argIn(a0, call.reg(a0) + 0x3770)})) return;
    afterPrintf:
        call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->bl);
        maskBitsAt = maskBitsPage + 0x3820;
    }
resume200518:
    {
        const uint32_t blX2 = call.reg(a0) << 1;
        const uint32_t blMaskAt = blX2 + maskBitsAt;
        const uint32_t mask_bits5 = element<&GameConst::mask_bits>(blMaskAt);
        haveCodes = 0ull < codeTotal.full();
        as<ZipInflateBlockDynamicFrame>(call.sp())->maskBl = mask_bits5;
        call.leave(v0, mask_bits5);
        call.leave(s2, 0);
        call.leave(s4, haveCodes);
        call.leave(s6, 0);
    }
    if (wide(haveCodes) == 0)
        goto resume2007ac;
    {
        const uint64_t lengthsCursor = call.reg64(sp);
        call.leave64(s3, lengthsCursor);
        call.leave64(s7, 0xffffffffffffffffull);
    }
loop200548:
    needMoreBits = bufferedBits.full() < call.reg64(a0);
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->maskBl);
    if (needMoreBits.full() == 0)
        goto resume200580;
loop200558:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar5)) return;
afterZipGetChar5:
    {
        const uint64_t inByte5 = readChar.full() & 0xffull;
        const uint32_t bl2 = as<ZipInflateBlockDynamicFrame>(call.sp())->bl;
        const uint64_t inBits5 = inByte5 << (bitCount & 63u);
        const uint32_t bitCount8 = bitCount + 8;
        needBlBits = wide(bitCount8) < wide(bl2);
        const uint64_t bitBucket9 = bitBuffer.full() | inBits5;
        call.leave64(v0, inBits5);
        call.leave(v1, needBlBits);
        bufferedBits = bitCount8;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket9);
    }
    if (wide(needBlBits) != 0)
    {
        if (call.checkpoint(32, kLoop200558)) return;
        goto loop200558;
    }
    blMask = as<ZipInflateBlockDynamicFrame>(call.sp())->maskBl;
resume200580:
    {
        const uint64_t bucketShifted = bitBuffer.full() << 32;
        const uint64_t bucketSigned = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted) >> 32);
        const uint32_t tl2 = as<ZipInflateBlockDynamicFrame>(call.sp())->tl;
        const uint64_t codeIndex = bucketSigned & blMask.full();
        const uint32_t entryOffset = static_cast<uint32_t>(codeIndex) << 3;
        const uint32_t huft2 = tl2 + entryOffset;
        as<ZipInflateBlockDynamicFrame>(call.sp())->td = huft2;
        // type: huft2 huft
        const uint32_t b = as<huft>(huft2)->b;
        const uint32_t bitCount9 = bitCount - b;
        const uint64_t bitBucket10 = bitBuffer.full() >> (b & 63u);
        valueN = as<huft>(huft2)->valueN;
        valueNBelow16 = wide(valueN) < 0x10ull;
        call.leave(v1, huft2);
        call.leave(a2, valueN);
        bufferedBits = bitCount9;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket10);
    }
    {
        const bool c = wide(valueNBelow16) == 0;
        call.leave(v0, 0x10);
        if (!c)
        {
            {
                const uint64_t codeLength = wide(valueN);
                const uint32_t nextCodeIndex = call.reg(s2) + 1;
                call.write<uint32_t>(call.reg(s3), static_cast<uint32_t>(codeLength));
                const uint32_t moreCodes = wide(nextCodeIndex) < codeTotal.full();
                const uint32_t nextLengthAt = call.reg(s3) + 4;
                call.leave(s2, nextCodeIndex);
                call.leave(s3, nextLengthAt);
                call.leave(s4, moreCodes);
                call.leave64(s6, codeLength);
            }
            goto resume2007a4;
        }
    }
resume2005d0:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 0x11);
        if (c)
            goto resume200674;
    }
    needMoreBits = bufferedBits.full() < 0x2ull;
    {
        const bool c = needMoreBits.full() == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto resume20060c;
    }
loop2005e8:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar6)) return;
afterZipGetChar6:
    {
        const uint64_t inByte6 = readChar.full() & 0xffull;
        const uint64_t inBits6 = inByte6 << (bitCount & 63u);
        const uint32_t bitCount10 = bitCount + 8;
        const uint64_t bitBucket11 = bitBuffer.full() | inBits6;
        needRepeatBits = wide(bitCount10) < 0x2ull;
        bufferedBits = bitCount10;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket11);
    }
    {
        const bool c = wide(needRepeatBits) != 0;
        call.leave(v0, 0x4f0000);
        if (c)
        {
            if (call.checkpoint(32, kLoop2005e8)) return;
            goto loop2005e8;
        }
    }
resume20060c:
    {
        const uint32_t bitCount11 = bitCount - 0x2;
        const uint32_t maskBitsTable2 = call.reg(v0) + 0x3820; // mask_bits
        const uint32_t mask_bits6 = element<&GameConst::mask_bits>(maskBitsTable2 + 0x4);
        const uint64_t repeatField = bitBuffer.full() & wide(mask_bits6);
        const uint64_t repeatCount = repeatField + 0x3ull;
        const uint64_t repeatShifted = repeatCount << 32;
        const uint64_t repeatSigned = static_cast<uint64_t>(static_cast<int64_t>(repeatShifted) >> 32);
        const uint32_t repeatEnd = call.reg(s2) + static_cast<uint32_t>(repeatSigned);
        repeatOverflows = codeTotal.full() < wide(repeatEnd);
        const uint64_t bitBucket12 = bitBuffer.full() >> 2;
        call.leave(v0, repeatOverflows);
        call.leave64(v1, repeatCount);
        call.leave64(a2, repeatSigned);
        bufferedBits = bitCount11;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket12);
    }
    if (wide(repeatOverflows) != 0)
        goto resume20088c;
    repeatLeft = call.reg(a2) - 0x1;
    lengthByteOff = call.reg(s2) << 2;
    if (repeatLeft.full() == call.reg64(s7))
        goto resume2007a4;
    {
        const uint32_t repeatAt = lengthByteOff + call.sp();
        call.leave(v0, repeatAt);
        call.leave64(v1, 0xffffffffffffffffull);
    }
    while (true)
    {
loop200650:
        call.write<uint32_t>(call.reg(v0), call.reg(s6));
        call.leave(s3, call.reg(s3) + 4);
        call.leave(v0, call.reg(v0) + 4);
        call.leave(s2, call.reg(s2) + 1);
        call.leave(a2, repeatLeft - 0x1);
        if (call.reg64(a2) == call.reg64(v1))
            break;
        if (call.checkpoint(32, kLoop200650)) return;
    }
    call.leave(s4, call.reg64(s2) < codeTotal.full());
    goto resume2007a4;
resume200674:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, bufferedBits.full() < 0x7ull);
        if (c)
            goto resume200734;
    }
    needMoreBits = bufferedBits.full() < 0x3ull;
    call.leave(a0, 0x4f0000);
    if (needMoreBits.full() == 0)
        goto resume2006ac;
loop200688:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar7)) return;
afterZipGetChar7:
    {
        const uint64_t inByte7 = readChar.full() & 0xffull;
        const uint64_t inBits7 = inByte7 << (bitCount & 63u);
        const uint32_t bitCount12 = bitCount + 8;
        const uint64_t bitBucket13 = bitBuffer.full() | inBits7;
        needZero3Bits = wide(bitCount12) < 0x3ull;
        call.leave(v0, needZero3Bits);
        call.leave(a0, 0x4f0000);
        bufferedBits = bitCount12;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket13);
    }
    if (wide(needZero3Bits) != 0)
    {
        if (call.checkpoint(32, kLoop200688)) return;
        goto loop200688;
    }
resume2006ac:
    {
        const uint32_t bitCount13 = bitCount - 0x3;
        const uint32_t maskBitsTable3 = call.reg(a0) + 0x3820;
        const uint32_t mask_bits7 = element<&GameConst::mask_bits>(maskBitsTable3 + 0x6);
        const uint64_t zero3Field = bitBuffer.full() & wide(mask_bits7);
        const uint64_t zero3Count = zero3Field + 0x3ull;
        const uint64_t zero3Shifted = zero3Count << 32;
        const uint64_t zero3Signed = static_cast<uint64_t>(static_cast<int64_t>(zero3Shifted) >> 32);
        const uint32_t zero3End = call.reg(s2) + static_cast<uint32_t>(zero3Signed);
        zero3Overflows = codeTotal.full() < wide(zero3End);
        const uint64_t bitBucket14 = bitBuffer.full() >> 3;
        call.leave(v0, zero3Overflows);
        call.leave64(v1, zero3Count);
        call.leave(a0, maskBitsTable3);
        call.leave64(a2, zero3Signed);
        bufferedBits = bitCount13;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket14);
    }
    if (wide(zero3Overflows) != 0)
        goto resume20088c;
    repeatLeft = call.reg(a2) - 0x1;
    lengthByteOff = call.reg(s2) << 2;
    if (repeatLeft.full() == call.reg64(s7))
        goto resume2007a0;
    {
        const uint32_t zero3At = lengthByteOff + call.sp();
        call.leave(v0, zero3At);
        call.leave64(v1, 0xffffffffffffffffull);
    }
    while (true)
    {
loop2006f0:
        call.write<uint32_t>(call.reg(v0), 0);
        call.leave(s3, call.reg(s3) + 4);
        call.leave(v0, call.reg(v0) + 4);
        call.leave(s2, call.reg(s2) + 1);
        call.leave(a2, repeatLeft - 0x1);
        if (call.reg64(a2) == call.reg64(v1))
            break;
        if (call.checkpoint(32, kLoop2006f0)) return;
    }
    call.leave(s4, call.reg64(s2) < codeTotal.full());
    goto resume2007a0;
loop200718:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar8)) return;
afterZipGetChar8:
    {
        const uint64_t inByte8 = readChar.full() & 0xffull;
        const uint64_t inBits8 = inByte8 << (bitCount & 63u);
        const uint32_t bitCount14 = bitCount + 8;
        const uint64_t bitBucket15 = bitBuffer.full() | inBits8;
        const uint32_t needZero7Bits = wide(bitCount14) < 0x7ull;
        call.leave(v0, needZero7Bits);
        bufferedBits = bitCount14;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket15);
    }
resume200734:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x4f0000);
        if (c)
        {
            if (call.checkpoint(32, kLoop200718)) return;
            goto loop200718;
        }
    }
    {
        const uint32_t bitCount15 = bitCount - 0x7;
        const uint32_t maskBitsTable4 = call.reg(v0) + 0x3820; // mask_bits
        const uint32_t mask_bits8 = element<&GameConst::mask_bits>(maskBitsTable4 + 0xe);
        const uint64_t zero7Field = bitBuffer.full() & wide(mask_bits8);
        const uint64_t zero7Count = zero7Field + 0xbull;
        const uint64_t zero7Shifted = zero7Count << 32;
        const uint64_t zero7Signed = static_cast<uint64_t>(static_cast<int64_t>(zero7Shifted) >> 32);
        const uint32_t zero7End = call.reg(s2) + static_cast<uint32_t>(zero7Signed);
        zero7Overflows = codeTotal.full() < wide(zero7End);
        const uint64_t bitBucket16 = bitBuffer.full() >> 7;
        call.leave(v0, zero7Overflows);
        call.leave64(v1, zero7Count);
        call.leave64(a2, zero7Signed);
        bufferedBits = bitCount15;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket16);
    }
    if (wide(zero7Overflows) != 0)
        goto resume20088c;
    repeatLeft = call.reg(a2) - 0x1;
    lengthByteOff = call.reg(s2) << 2;
    if (repeatLeft.full() != call.reg64(s7))
    {
        {
            const uint32_t zero7At = lengthByteOff + call.sp();
            call.leave(v0, zero7At);
            call.leave64(v1, 0xffffffffffffffffull);
        }
        while (true)
        {
    loop200780:
            call.write<uint32_t>(call.reg(v0), 0);
            call.leave(s3, call.reg(s3) + 4);
            call.leave(v0, call.reg(v0) + 4);
            call.leave(s2, call.reg(s2) + 1);
            call.leave(a2, repeatLeft - 0x1);
            if (call.reg64(a2) == call.reg64(v1))
                break;
            if (call.checkpoint(32, kLoop200780)) return;
        }
        call.leave(s4, call.reg64(s2) < codeTotal.full());
    }
resume2007a0:
    call.leave(s6, 0);
resume2007a4:
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->bl);
    if (call.reg64(s4) != 0)
    {
        if (call.checkpoint(32, kLoop200548)) return;
        goto loop200548;
    }
resume2007ac:
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl);
    call.leave(s3, 1);
    call.move(s2, s3);
    if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable2)) return;
afterZipFreeHuffmanTable2:
    {
        const uint64_t bucketShifted2 = bitBuffer.full() << 32;
        const uint64_t g_bitBucket2 = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted2) >> 32);
        const uint32_t tlPtr = as<ZipInflateBlockDynamicFrame>(call.sp())->tlPtr;
        const uint32_t blPtr = as<ZipInflateBlockDynamicFrame>(call.sp())->blPtr;
        sdata->G_bitBucket = static_cast<uint32_t>(g_bitBucket2);
        const uint64_t codeLengths2 = call.reg64(sp);
        sdata->G_bitCount = bitCount;
        const uint64_t codeCount = literalTotal.full();
        as<ZipInflateBlockDynamicFrame>(call.sp())->bl = 9u;
        call.leave(v0, 9);
        call.leave64(v1, g_bitBucket2);
        if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable2, {argIn64(a0, codeLengths2), argIn64(a1, codeCount), argIn(a2, 0x101), argIn(a3, sym::c_plens.address), argIn(t0, sym::c_plext.address), argIn(t1, tlPtr), argIn(t2, blPtr)})) return;
    }
afterZipBuildHuffmanTable2:
    bl4 = as<ZipInflateBlockDynamicFrame>(call.sp())->bl;
    call.leave(v1, bl4);
    if (wide(bl4) != 0)
        call.leave64(s2, buildStatus.full());
    call.leave(v0, 6);
    if (call.reg64(s2) != 0)
    {
        call.move(v0, s2);
        if (call.reg64(s2) != call.reg64(s3))
            goto resume2008bc;
        if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable3, {argIn(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl)})) return;
    afterZipFreeHuffmanTable3:
        call.move(v0, s2);
        goto resume2008bc;
    }
resume200824:
    {
        const uint32_t distLengthsOffset = literalCountSignedSaved << 2;
        const uint32_t nd4 = as<ZipInflateBlockDynamicFrame>(call.sp())->nd;
        const uint32_t codeLengths = call.sp() + distLengthsOffset;
        as<ZipInflateBlockDynamicFrame>(call.sp())->bd = call.reg(v0);
        const uint32_t table = call.sp() + offsetof(ZipInflateBlockDynamicFrame, td);
        const uint32_t lookupBits = call.sp() + offsetof(ZipInflateBlockDynamicFrame, bd);
        if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable3, {argIn(a0, codeLengths), argIn(a1, nd4), argIn(a2, 0), argIn(a3, sym::c_pdist.address), argIn(t0, sym::c_pdext.address), argIn(t1, table), argIn(t2, lookupBits)})) return;
    }
afterZipBuildHuffmanTable3:
    bd2 = as<ZipInflateBlockDynamicFrame>(call.sp())->bd;
    call.leave(a3, bd2);
    call.move(s2, v0);
    if (wide(bd2) == 0)
    {
        fewLiterals = literalTotal.full() < 0x102ull;
        call.move(s2, s3);
        if (fewLiterals.full() != 0)
            call.leave64(s2, buildStatus.full());
    }
resume20086c:
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl);
    if (call.reg64(s2) == 0)
        goto resume200894;
    if (call.reg64(s2) != call.reg64(s3))
        goto resume2008b0;
    if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable4, {argIn(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->td)})) return;
afterZipFreeHuffmanTable4:
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl);
    goto resume2008b0;
resume20088c:
    call.leave(v0, 1);
    goto resume2008bc;
resume200894:
    if (call.callGuest(8, kZipInflateCodes, kAfterZipInflateCodes, {argIn(a1, as<ZipInflateBlockDynamicFrame>(call.sp())->td), argIn(a2, as<ZipInflateBlockDynamicFrame>(call.sp())->bl)})) return;
afterZipInflateCodes:
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl);
    call.move(s2, v0);
    if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable5)) return;
afterZipFreeHuffmanTable5:
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->td);
resume2008b0:
     if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable6)) return;
afterZipFreeHuffmanTable6:
    call.move(v0, s2);
resume2008bc:
    return finish();
}
TMB_RESUMES(0x200260, 0x2002a0u, 0x2002a8u, 0x2002ccu, 0x2002d8u, 0x200300u, 0x200308u, 0x20032cu, 0x200338u, 0x200360u, 0x200368u, 0x200384u, 0x2003e0u, 0x2003f0u, 0x2003f8u, 0x20041cu, 0x200428u, 0x200460u, 0x20047cu, 0x200488u, 0x2004b4u, 0x2004d8u, 0x200500u, 0x200504u, 0x200510u, 0x200518u, 0x200548u, 0x200558u, 0x200560u, 0x200580u, 0x2005d0u, 0x2005e8u, 0x2005f0u, 0x20060cu, 0x200650u, 0x200674u, 0x200688u, 0x200690u, 0x2006acu, 0x2006f0u, 0x200718u, 0x200720u, 0x200734u, 0x200780u, 0x2007a0u, 0x2007a4u, 0x2007acu, 0x2007bcu, 0x2007fcu, 0x20081cu, 0x200824u, 0x200854u, 0x20086cu, 0x200884u, 0x20088cu, 0x200894u, 0x2008a0u, 0x2008acu, 0x2008b0u, 0x2008b8u, 0x2008bcu);
TMB_WAITS(0x200260);

// int zipInflateBlock(int *lastBlock): one deflate block: *e = the last-block bit; the 2-bit type picks
// zipInflateBlockStored (0), zipInflateBlockFixed (1), zipInflateBlockDynamic (2); returns its result, 2 for a bad
// type. The bits come from G_bitBucket/G_bitCount, refilled by zipGetChar; mask_bits at 0x4f3820.
TMB_ROUTINE(0x2008f0, "zipInflateBlock__FPi", calls, none)
{
    uint32_t g_bitCount;
    uint32_t bitCount1;
    uint32_t needTypeBits2;
    uint32_t needTypeBits;
    uint64_t blockType;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kZipInflateBlockStored = 0x1ffef8, kZipInflateBlockFixed = 0x2000c0, kZipInflateBlockDynamic = 0x200260, kZipGetChar = 0x200b80, kAfterZipGetChar1 = 0x200928, kAfterZipGetChar2 = 0x200978, kAfterZipInflateBlockStored = 0x2009c8, kAfterZipInflateBlockFixed = 0x2009e4, kAfterZipInflateBlockDynamic = 0x2009fc, kNeedLastBit = 0x200920, kNeedType = 0x200970, kHaveBits = 0x200944, kTakeLastBit = 0x20094c, kHaveType = 0x200994, kNotStored = 0x2009d0, kNotFixed = 0x2009ec, kBadType = 0x200a04, kFinish = 0x200a08
    };
    const RegVar readChar{call, v0}; // v0, role 1,4
    const RegVar maskBitsAt{call, v1}; // v1, role 3
    const RegVar bitBuffer{call, s1}; // s1, role 1,2,3,4
    const RegVar bufferedBits{call, s0}; // s0
    const RegVar maskBitsHigh{call, s3}; // s3
    uint32_t bitCount = bufferedBits; // what s0 holds (a resume re-enters here)
    uint32_t maskBitsPage = maskBitsHigh; // what s3 holds (a resume re-enters here)
    uint32_t intCell = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kNeedLastBit:
        goto needLastBit;
    case kAfterZipGetChar1:
        goto afterZipGetChar1;
    case kHaveBits:
        goto haveBits;
    case kTakeLastBit:
        goto takeLastBit;
    case kNeedType:
        goto needType;
    case kAfterZipGetChar2:
        goto afterZipGetChar2;
    case kHaveType:
        goto haveType;
    case kAfterZipInflateBlockStored:
        goto afterZipInflateBlockStored;
    case kNotStored:
        goto notStored;
    case kAfterZipInflateBlockFixed:
        goto afterZipInflateBlockFixed;
    case kNotFixed:
        goto notFixed;
    case kAfterZipInflateBlockDynamic:
        goto afterZipInflateBlockDynamic;
    case kBadType:
        goto badType;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x50, {{s0, 0}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s3, 0x30}});
    {
        const uint64_t lastBlock = call.reg64(a0);
        intCell = static_cast<uint32_t>(lastBlock);
        g_bitCount = sdata->G_bitCount;
        const uint64_t g_bitBucket = sdata->G_bitBucket;
        bufferedBits = g_bitCount;
        bitCount = bufferedBits;
        bitBuffer.setFull(g_bitBucket);
        call.leave64(s2, lastBlock);
    }
    if (wide(g_bitCount) != 0)
        goto haveBits;
    maskBitsHigh = 0x4f0000;
    maskBitsPage = maskBitsHigh;
needLastBit:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar1)) return;
afterZipGetChar1:
    {
        const uint64_t inByte = readChar.full() & 0xffull;
        const uint64_t inBits = inByte << (bitCount & 63u);
        bitCount1 = bitCount + 8;
        const uint64_t bitBucket1 = bitBuffer.full() | inBits;
        call.leave64(v0, inBits);
        bufferedBits = bitCount1;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket1);
    }
    if (wide(bitCount1) == 0)
    {
        if (call.checkpoint(32, kNeedLastBit)) return;
        goto needLastBit;
    }
    call.leave(v1, maskBitsPage + 0x3820);
    goto takeLastBit;
haveBits:
    {
        maskBitsAt = sym::mask_bits.address;
        maskBitsHigh = 0x4f0000;
        maskBitsPage = maskBitsHigh;
    }
takeLastBit:
    {
        const uint64_t bucketShifted = bitBuffer.full() << 32;
        const uint64_t bucketSigned = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted) >> 32);
        const uint32_t mask_bits2 = element<&GameConst::mask_bits>(maskBitsAt + 0x2);
        const uint32_t bitCount2 = bitCount - 0x1;
        const uint64_t bitBucket2 = bitBuffer.full() >> 1;
        needTypeBits = wide(bitCount2) < 0x2ull;
        const uint64_t lastBlockBit = bucketSigned & wide(mask_bits2);
        as<IntCell>(intCell)->value = static_cast<uint32_t>(lastBlockBit);
        call.leave64(v0, lastBlockBit);
        call.leave(v1, needTypeBits);
        call.leave(a0, mask_bits2);
        bufferedBits = bitCount2;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket2);
    }
    if (wide(needTypeBits) == 0)
        goto haveType;
needType:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar2)) return;
afterZipGetChar2:
    {
        const uint64_t inByte2 = readChar.full() & 0xffull;
        const uint64_t inBits2 = inByte2 << (bitCount & 63u);
        const uint32_t bitCount3 = bitCount + 8;
        const uint64_t bitBucket3 = bitBuffer.full() | inBits2;
        needTypeBits2 = wide(bitCount3) < 0x2ull;
        call.leave(v0, needTypeBits2);
        bufferedBits = bitCount3;
        bitCount = bufferedBits;
        bitBuffer.setFull(bitBucket3);
    }
    if (wide(needTypeBits2) != 0)
    {
        if (call.checkpoint(32, kNeedType)) return;
        goto needType;
    }
haveType:
    {
        const uint32_t maskBitsTable = maskBitsPage + 0x3820;
        const uint64_t bucketAfterType = bitBuffer.full() << 30;
        const uint64_t g_bitBucket2 = static_cast<uint64_t>(static_cast<int64_t>(bucketAfterType) >> 32);
        const uint32_t mask_bits3 = element<&GameConst::mask_bits>(maskBitsTable + 0x4);
        const uint64_t bucketShifted2 = bitBuffer.full() << 32;
        const uint64_t bucketSigned2 = static_cast<uint64_t>(static_cast<int64_t>(bucketShifted2) >> 32);
        const uint32_t g_bitCount2 = bitCount - 0x2;
        sdata->G_bitBucket = static_cast<uint32_t>(g_bitBucket2);
        blockType = bucketSigned2 & wide(mask_bits3);
        sdata->G_bitCount = g_bitCount2;
        call.leave(v0, maskBitsTable);
        call.leave64(v1, blockType);
        call.leave64(a0, g_bitBucket2);
        call.leave(a1, mask_bits3);
        bufferedBits = g_bitCount2;
        bitCount = bufferedBits;
    }
    if (blockType == 0)
    {
         if (call.callGuest(8, kZipInflateBlockStored, kAfterZipInflateBlockStored)) return;
    afterZipInflateBlockStored:
        call.leave64(ra, as<ZipInflateBlockFrame>(call.sp())->savedRa);
        goto finish;
    }
notStored:
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave(v0, 2);
        if (c)
            goto notFixed;
    }
     if (call.callGuest(8, kZipInflateBlockFixed, kAfterZipInflateBlockFixed)) return;
afterZipInflateBlockFixed:
    call.leave64(ra, as<ZipInflateBlockFrame>(call.sp())->savedRa);
    goto finish;
notFixed:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto badType;
    }
     if (call.callGuest(8, kZipInflateBlockDynamic, kAfterZipInflateBlockDynamic)) return;
afterZipInflateBlockDynamic:
    call.leave64(ra, as<ZipInflateBlockFrame>(call.sp())->savedRa);
    goto finish;
badType:
    call.leave64(ra, as<ZipInflateBlockFrame>(call.sp())->savedRa);
finish:
    call.close64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    return;
}
TMB_RESUMES(0x2008f0, 0x200920u, 0x200928u, 0x200944u, 0x20094cu, 0x200970u, 0x200978u, 0x200994u, 0x2009c8u, 0x2009d0u, 0x2009e4u, 0x2009ecu, 0x2009fcu, 0x200a04u, 0x200a08u);
TMB_WAITS(0x2008f0);

// u_long zipInflateAll(char *fileName, void *out): inflates an archive into out: the state set (outFileWindow,
// outFileBuf, G_FileAddr = out, G_FileName, bit buffer, window position, whichHalfMeg = 0); the first 512 KB read with
// fileReads(name, hierGetBigBufAddr(), whichHalfMeg++) (0: printf("Couldn't read the file, \"%s\" into 0x%p\n"),
// returns 0); size = zipCheckHeader(sp) (0: "Header was screwed up, not a valid zip file.\n", returns 0); then blocks
// with zipInflateBlock(sp + 4) until the last one, informProgressBar(++howManyBlocks / (float)(size / 0x4400 + 1))
// after each (an error prints "    Problem unzipping block %d\n" and returns it); zipFlush(the window position).
// Returns the uncompressed size.
TMB_ROUTINE(0x200a20, "zipInflateAll__FPcPv", calls, none)
{
    uint32_t blockTotalF;
    uint64_t lo;
    uint32_t lastBlock2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileReads = 0x1c2318, kHierGetBigBufAddr = 0x1d5068, kInformProgressBar = 0x1fc8d0, kZipFlush = 0x1ff158, kZipCheckHeader = 0x1ff1b0, kZipInflateBlock = 0x2008f0, kPrintf = 0x21d1c8, kAfterHierGetBigBufAddr1 = 0x200a68, kAfterFileReads = 0x200a84, kAfterHierGetBigBufAddr2 = 0x200a94, kAfterPrintf1 = 0x200aa4, kAfterZipCheckHeader = 0x200ab4, kAfterPrintf2 = 0x200acc, kAfterPrintf3 = 0x200ae4, kAfterZipInflateBlock = 0x200b18, kAfterInformProgressBar = 0x200b4c, kAfterZipFlush = 0x200b60, kBlockFailed = 0x200ad4, kNextBlock = 0x200b10, kRead = 0x200aac, kHeaderOk = 0x200aec, kBlocks = 0x200af8, kFinish = 0x200b64
    };
    const RegVar bytesRead{call, v0}; // v0, role 2
    const RegVar bigBufAddr{call, v0}; // v0, role 3
    const RegVar blockCount{call, v0}; // v0, role 14,15
    const RegVar outBufArg{call, a1}; // a1, role 0
    const RegVar errorFormat{call, s0}; // s0, role 2
    const RegVar inflateResult{call, s0}; // s0, role 3
    const RegVar fileName{call, s1}; // s1, role 1
    const RegVar blocksInflated{call, s1}; // s1, role 2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &blocksDone = f[0]; // f0
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x60, {{s1, 0x20}, {ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHierGetBigBufAddr1:
        goto afterHierGetBigBufAddr1;
    case kAfterFileReads:
        goto afterFileReads;
    case kAfterHierGetBigBufAddr2:
        goto afterHierGetBigBufAddr2;
    case kAfterPrintf1:
        goto afterPrintf1;
    case kRead:
        goto read;
    case kAfterZipCheckHeader:
        goto afterZipCheckHeader;
    case kAfterPrintf2:
        goto afterPrintf2;
    case kBlockFailed:
        goto blockFailed;
    case kAfterPrintf3:
        goto afterPrintf3;
    case kHeaderOk:
        goto headerOk;
    case kBlocks:
        goto blocks;
    case kNextBlock:
        goto nextBlock;
    case kAfterZipInflateBlock:
        goto afterZipInflateBlock;
    case kAfterInformProgressBar:
        goto afterInformProgressBar;
    case kAfterZipFlush:
        goto afterZipFlush;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x20}, {ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}});
    sdata->outFileWindow = outBufArg;
    fileName.setFull(call.reg64(a0));
    as<ZipInflateAllFrame>(call.sp())->lastBlock = 0;
    as<ZipInflateAllFrame>(call.sp())->headerSize = 0;
    sdata->G_FileName = fileName;
    sdata->G_FileAddr = outBufArg;
    sdata->G_bitBucket = 0;
    sdata->G_bitCount = 0;
    sdata->G_windowPos = 0;
    sdata->whichHalfMeg = 0;
    sdata->outFileBuf = outBufArg;
    if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr1)) return;
afterHierGetBigBufAddr1:
    {
        const uint32_t whichHalfMeg = sdata->whichHalfMeg;
        const uint64_t buffer = call.reg64(v0);
        const uint64_t name = fileName.full();
        const uint32_t whichHalfMeg2 = whichHalfMeg + 1;
        sdata->whichHalfMeg = whichHalfMeg2;
        call.leave(v1, whichHalfMeg2);
        if (call.callGuest(8, kFileReads, kAfterFileReads, {argIn64(a0, name), argIn64(a1, buffer), argIn(a2, whichHalfMeg)})) return;
    }
afterFileReads:
    call.leave(s0, 0x4f0000);
    if (bytesRead.full() == 0)
    {
        errorFormat = 0x4f0000u + 0x37a8;
        if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr2)) return;
    afterHierGetBigBufAddr2:
        if (call.callGuest(8, kPrintf, kAfterPrintf1, {argIn64(a0, errorFormat.full()), argIn64(a1, fileName.full()), argIn64(a2, bigBufAddr.full())})) return;
    afterPrintf1:
        call.leave(v0, 0);
        goto finish;
    }
read:
    if (call.callGuest(8, kZipCheckHeader, kAfterZipCheckHeader, {argIn64(a0, call.reg64(sp))})) return;
afterZipCheckHeader:
    call.move(s3, v0);
    call.leave(v0, as<ZipInflateAllFrame>(call.sp())->headerSize);
    if (call.reg64(s3) != 0)
        goto headerOk;
    {
        if (call.callGuest(8, kPrintf, kAfterPrintf2, {argIn(a0, 0x4f37d0u)})) return;
    }
afterPrintf2:
    call.leave(v0, 0);
    goto finish;
blockFailed:
    {
        const uint32_t howManyBlocks = sdata->howManyBlocks;
        if (call.callGuest(8, kPrintf, kAfterPrintf3, {argIn(a0, 0x4f3800u), argIn(a1, howManyBlocks)})) return;
    }
afterPrintf3:
    call.move(v0, s0);
    goto finish;
headerOk:
    call.leave(v1, 0x4400);
    if (0x4400ull == 0)
    {
        ctx->pc = 0x200af4;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
blocks:
    call.leave(s2, call.sp() + offsetof(ZipInflateAllFrame, lastBlock));
    bozo::divu(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    sdata->howManyBlocks = 0;
    lo = ctx->lo;
    call.leave64(v0, lo);
    blocksInflated = static_cast<uint32_t>(lo) + 1;
    while (true)
    {
nextBlock:
        if (call.callGuest(8, kZipInflateBlock, kAfterZipInflateBlock, {argIn64(a0, call.reg64(s2))})) return;
    afterZipInflateBlock:
        inflateResult.setFull(call.reg64(v0));
        blockCount = sdata->howManyBlocks;
        if (inflateResult.full() != 0)
        {
            if (call.checkpoint(32, kBlockFailed)) return;
            goto blockFailed;
        }
        blocksDone = blocksInflated;
        blockTotalF = bozo::ps2f::fromInt(blocksDone);
        blocksDone = blockTotalF;
        blockCount = blockCount + 1;
        {
            const uint32_t blockCountInt = blockCount;
            const uint32_t blockCountF = bozo::ps2f::fromInt(blockCountInt);
            sdata->howManyBlocks = blockCount;
            const uint32_t progress = bozo::fdiv(ctx, blockCountF, blockTotalF);
            f[12] = progress;
        }
        if (call.callGuest(8, kInformProgressBar, kAfterInformProgressBar)) return;
    afterInformProgressBar:
        lastBlock2 = as<ZipInflateAllFrame>(call.sp())->lastBlock;
        call.leave(v0, lastBlock2);
        if (wide(lastBlock2) != 0)
            break;
        if (call.checkpoint(32, kNextBlock)) return;
    }
    if (call.callGuest(8, kZipFlush, kAfterZipFlush, {argIn64(a0, sdata->G_windowPos)})) return;
afterZipFlush:
    call.move(v0, s3);
finish:
    return finish();
}
TMB_RESUMES(0x200a20, 0x200a68u, 0x200a84u, 0x200a94u, 0x200aa4u, 0x200aacu, 0x200ab4u, 0x200accu, 0x200ad4u, 0x200ae4u, 0x200aecu, 0x200af8u, 0x200b10u, 0x200b18u, 0x200b4cu, 0x200b60u, 0x200b64u);
TMB_PORT_ORIGINAL(0x200a20);
TMB_WAITS(0x200a20);

// int zipGetChar(void): the next archive byte: *zipFileBuf++; when zipFileBuf is past the 512 KB read buffer
// (hierGetBigBufAddr() + 0x7ffff), the next half meg is read first (fileReads(G_FileName, buffer, whichHalfMeg++))
// and zipFileBuf restarts at the buffer.
TMB_ROUTINE(0x200b80, "zipGetChar__Fv", calls, none)
{
    uint32_t isPastBuffer;
    uint32_t zipFileBuf;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileReads = 0x1c2318, kHierGetBigBufAddr = 0x1d5068, kAfterHierGetBigBufAddr1 = 0x200b90, kAfterHierGetBigBufAddr2 = 0x200bb4, kAfterFileReads = 0x200bd0, kAfterHierGetBigBufAddr3 = 0x200bd8, kTake = 0x200be4
    };
    const RegVar bigBufAddr{call, v0}; // v0, role 1
    const RegVar nextBufPos{call, a0}; // a0, role 7
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHierGetBigBufAddr1:
        goto afterHierGetBigBufAddr1;
    case kAfterHierGetBigBufAddr2:
        goto afterHierGetBigBufAddr2;
    case kAfterFileReads:
        goto afterFileReads;
    case kAfterHierGetBigBufAddr3:
        goto afterHierGetBigBufAddr3;
    case kTake:
        goto take;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
     if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr1)) return;
afterHierGetBigBufAddr1:
    {
        zipFileBuf = sdata->zipFileBuf;
        const uint32_t bufferEnd = bigBufAddr + 0x7ffffu;
        isPastBuffer = wide(bufferEnd) < wide(zipFileBuf);
        call.leave(v0, isPastBuffer);
        call.leave64(v1, 0x7ffffull);
        call.leave(a0, zipFileBuf);
    }
    if (wide(isPastBuffer) == 0)
    {
        call.leave(v0, call.read<uint8_t>(zipFileBuf));
    }
    else
    {
         if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr2)) return;
    afterHierGetBigBufAddr2:
        {
            const uint64_t buffer = call.reg64(v0);
            const uint32_t g_FileName = sdata->G_FileName;
            const uint32_t whichHalfMeg = sdata->whichHalfMeg;
            const uint32_t whichHalfMeg2 = whichHalfMeg + 1;
            sdata->whichHalfMeg = whichHalfMeg2;
            call.leave(v0, whichHalfMeg2);
            if (call.callGuest(8, kFileReads, kAfterFileReads, {argIn(a0, g_FileName), argIn64(a1, buffer), argIn(a2, whichHalfMeg)})) return;
        }
    afterFileReads:
         if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr3)) return;
    afterHierGetBigBufAddr3:
        {
            const uint64_t zipFileBuf2 = call.reg64(v0);
            sdata->zipFileBuf = static_cast<uint32_t>(zipFileBuf2);
            const uint32_t firstByte = call.read<uint8_t>(static_cast<uint32_t>(zipFileBuf2));
            call.leave(v0, firstByte);
            call.leave64(a0, zipFileBuf2);
        }
    }
take:
    nextBufPos = call.reg(a0) + 1;
    sdata->zipFileBuf = nextBufPos;
    return finish();
}
TMB_RESUMES(0x200b80, 0x200b90u, 0x200bb4u, 0x200bd0u, 0x200bd8u, 0x200be4u);
TMB_WAITS(0x200b80);
