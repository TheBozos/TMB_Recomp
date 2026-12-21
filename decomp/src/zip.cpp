// TMB decompilation: zip, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameConst.h"
#include "records/HierObjPkt.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::records::HierObjPkt;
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
    uint32_t a1Value2;
    uint64_t t6Value2;
    uint32_t v0Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, t8 = 24
    };
    enum : uint32_t
    {
        kEightBytes = 0x1fefb0, kOneByte = 0x1ff110, kHaveBuf = 0x1fef8c, kTail = 0x1ff108, kFinish = 0x1ff144
    };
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
    call.move(t6, a2);
    if (call.reg64(t5) == 0)
    {
        call.leave(v0, 0);
        return;
    }
haveBuf:
    {
        const uint64_t v1Value = 0xffffffffffff0000ull >> 32;
        v0Value = static_cast<int64_t>(call.reg64(t6)) < 8;
        const uint64_t a0Value = call.reg64(a0) ^ v1Value;
        call.leave(v0, v0Value);
        call.leave64(v1, v1Value);
        call.leave64(a0, a0Value);
        call.leave(t7, sym::crc_32_tab.address);
    }
    if (wide(v0Value) == 0)
    {
        call.leave(t8, call.reg(t5) + 7);
        call.leave(t4, call.reg(t5) + 1);
        while (true)
        {
    eightBytes:
            {
                const uint32_t v1Value2 = call.read<uint8_t>((call.reg(t8) - 0x7));
                const uint64_t v0Value2 = call.reg64(a0) << 32;
                const uint64_t v0Value3 = static_cast<uint64_t>(static_cast<int64_t>(v0Value2) >> 32);
                const uint64_t a0Value2 = call.reg64(a0) >> 8;
                const uint32_t a1Value = call.read<uint8_t>(call.reg(t4));
                const uint64_t v0Value4 = v0Value3 ^ wide(v1Value2);
                const uint32_t a2Value = call.read<uint8_t>((call.reg(t4) + 1));
                const uint64_t v0Value5 = v0Value4 & 0xffull;
                const uint32_t a3Value = call.read<uint8_t>((call.reg(t4) + 2));
                const uint32_t v0Value6 = static_cast<uint32_t>(v0Value5) << 3;
                const uint32_t t0Value = call.read<uint8_t>((call.reg(t4) + 3));
                const uint32_t v0Value7 = v0Value6 + call.reg(t7);
                const uint32_t t1Value = call.read<uint8_t>((call.reg(t4) + 4));
                const uint64_t crc_32_tab2 = element<&GameConst::crc_32_tab>(v0Value7);
                const uint32_t t5Value = call.reg(t5) + 8;
                const uint32_t t2Value = call.read<uint8_t>((call.reg(t4) + 5));
                const uint64_t t6Value = call.reg64(t6) + 0xfffffffffffffff8ull;
                const uint64_t a0Value3 = crc_32_tab2 ^ a0Value2;
                const uint32_t t3Value = call.read<uint8_t>(call.reg(t8));
                const uint64_t v0Value8 = a0Value3 << 32;
                const uint64_t v0Value9 = static_cast<uint64_t>(static_cast<int64_t>(v0Value8) >> 32);
                const uint32_t t8Value = call.reg(t8) + 8;
                const uint64_t v0Value10 = v0Value9 ^ wide(a1Value);
                const uint64_t a0Value4 = a0Value3 >> 8;
                const uint64_t v0Value11 = v0Value10 & 0xffull;
                const uint32_t t4Value = t5Value + 1;
                const uint32_t v0Value12 = static_cast<uint32_t>(v0Value11) << 3;
                a1Value2 = static_cast<int64_t>(t6Value) < 8;
                const uint32_t v0Value13 = v0Value12 + call.reg(t7);
                const uint64_t crc_32_tab3 = element<&GameConst::crc_32_tab>(v0Value13);
                const uint64_t a0Value5 = crc_32_tab3 ^ a0Value4;
                const uint64_t v0Value14 = a0Value5 << 32;
                const uint64_t v0Value15 = static_cast<uint64_t>(static_cast<int64_t>(v0Value14) >> 32);
                const uint64_t v0Value16 = v0Value15 ^ wide(a2Value);
                const uint64_t a0Value6 = a0Value5 >> 8;
                const uint64_t v0Value17 = v0Value16 & 0xffull;
                const uint32_t v0Value18 = static_cast<uint32_t>(v0Value17) << 3;
                const uint32_t v0Value19 = v0Value18 + call.reg(t7);
                const uint64_t crc_32_tab4 = element<&GameConst::crc_32_tab>(v0Value19);
                const uint64_t a0Value7 = crc_32_tab4 ^ a0Value6;
                const uint64_t v0Value20 = a0Value7 << 32;
                const uint64_t v0Value21 = static_cast<uint64_t>(static_cast<int64_t>(v0Value20) >> 32);
                const uint64_t v0Value22 = v0Value21 ^ wide(a3Value);
                const uint64_t a0Value8 = a0Value7 >> 8;
                const uint64_t v0Value23 = v0Value22 & 0xffull;
                const uint32_t v0Value24 = static_cast<uint32_t>(v0Value23) << 3;
                const uint32_t v0Value25 = v0Value24 + call.reg(t7);
                const uint64_t crc_32_tab5 = element<&GameConst::crc_32_tab>(v0Value25);
                const uint64_t a0Value9 = crc_32_tab5 ^ a0Value8;
                const uint64_t v0Value26 = a0Value9 << 32;
                const uint64_t v0Value27 = static_cast<uint64_t>(static_cast<int64_t>(v0Value26) >> 32);
                const uint64_t v0Value28 = v0Value27 ^ wide(t0Value);
                const uint64_t a0Value10 = a0Value9 >> 8;
                const uint64_t v0Value29 = v0Value28 & 0xffull;
                const uint32_t v0Value30 = static_cast<uint32_t>(v0Value29) << 3;
                const uint32_t v0Value31 = v0Value30 + call.reg(t7);
                const uint64_t crc_32_tab6 = element<&GameConst::crc_32_tab>(v0Value31);
                const uint64_t a0Value11 = crc_32_tab6 ^ a0Value10;
                const uint64_t v0Value32 = a0Value11 << 32;
                const uint64_t v0Value33 = static_cast<uint64_t>(static_cast<int64_t>(v0Value32) >> 32);
                const uint64_t v0Value34 = v0Value33 ^ wide(t1Value);
                const uint64_t a0Value12 = a0Value11 >> 8;
                const uint64_t v0Value35 = v0Value34 & 0xffull;
                const uint32_t v0Value36 = static_cast<uint32_t>(v0Value35) << 3;
                const uint32_t v0Value37 = v0Value36 + call.reg(t7);
                const uint64_t crc_32_tab7 = element<&GameConst::crc_32_tab>(v0Value37);
                const uint64_t a0Value13 = crc_32_tab7 ^ a0Value12;
                const uint64_t v0Value38 = a0Value13 << 32;
                const uint64_t v0Value39 = static_cast<uint64_t>(static_cast<int64_t>(v0Value38) >> 32);
                const uint64_t v0Value40 = v0Value39 ^ wide(t2Value);
                const uint64_t a0Value14 = a0Value13 >> 8;
                const uint64_t v0Value41 = v0Value40 & 0xffull;
                const uint32_t v0Value42 = static_cast<uint32_t>(v0Value41) << 3;
                const uint32_t v0Value43 = v0Value42 + call.reg(t7);
                const uint64_t crc_32_tab8 = element<&GameConst::crc_32_tab>(v0Value43);
                const uint64_t a0Value15 = crc_32_tab8 ^ a0Value14;
                const uint64_t v0Value44 = a0Value15 << 32;
                const uint64_t v0Value45 = static_cast<uint64_t>(static_cast<int64_t>(v0Value44) >> 32);
                const uint64_t v0Value46 = v0Value45 ^ wide(t3Value);
                const uint64_t a0Value16 = a0Value15 >> 8;
                const uint64_t v0Value47 = v0Value46 & 0xffull;
                const uint32_t v0Value48 = static_cast<uint32_t>(v0Value47) << 3;
                const uint32_t v0Value49 = v0Value48 + call.reg(t7);
                const uint64_t crc_32_tab9 = element<&GameConst::crc_32_tab>(v0Value49);
                const uint64_t a0Value17 = crc_32_tab9 ^ a0Value16;
                call.leave(v0, v0Value49);
                call.leave64(v1, crc_32_tab9);
                call.leave64(a0, a0Value17);
                call.leave(a1, a1Value2);
                call.leave(a2, a2Value);
                call.leave(a3, a3Value);
                call.leave(t0, t0Value);
                call.leave(t1, t1Value);
                call.leave(t2, t2Value);
                call.leave(t3, t3Value);
                call.leave(t4, t4Value);
                call.leave(t5, t5Value);
                call.leave64(t6, t6Value);
                call.leave(t8, t8Value);
            }
            if (wide(a1Value2) != 0)
                break;
            if (call.checkpoint(32, kEightBytes)) return;
        }
    }
tail:
    if (call.reg64(t6) != 0)
    {
        while (true)
        {
    oneByte:
            {
                const uint32_t v1Value3 = call.read<uint8_t>(call.reg(t5));
                const uint64_t v0Value50 = call.reg64(a0) << 32;
                const uint64_t v0Value51 = static_cast<uint64_t>(static_cast<int64_t>(v0Value50) >> 32);
                const uint64_t a0Value18 = call.reg64(a0) >> 8;
                const uint32_t t5Value2 = call.reg(t5) + 1;
                const uint64_t v0Value52 = v0Value51 ^ wide(v1Value3);
                t6Value2 = call.reg64(t6) + 0xffffffffffffffffull;
                const uint64_t v0Value53 = v0Value52 & 0xffull;
                const uint32_t v0Value54 = static_cast<uint32_t>(v0Value53) << 3;
                const uint32_t v0Value55 = v0Value54 + call.reg(t7);
                const uint64_t crc_32_tab10 = element<&GameConst::crc_32_tab>(v0Value55);
                const uint64_t a0Value19 = crc_32_tab10 ^ a0Value18;
                call.leave(v0, v0Value55);
                call.leave64(v1, crc_32_tab10);
                call.leave64(a0, a0Value19);
                call.leave(t5, t5Value2);
                call.leave64(t6, t6Value2);
            }
            if (t6Value2 == 0)
                break;
            if (call.checkpoint(32, kOneByte)) return;
        }
    }
finish:
    {
        const uint64_t v0Value56 = 0xffffffffffff0000ull >> 32;
        const uint64_t v0Value57 = call.reg64(a0) ^ v0Value56;
        call.leave64(v0, v0Value57);
    }
    return;
}
TMB_RESUMES(0x1fef78, 0x1fef8cu, 0x1fefb0u, 0x1ff108u, 0x1ff110u, 0x1ff144u);

// int zipFlush(u_long n): the window's n new bytes are output: G_crc32val = zipCrc32(G_crc32val, outFileBuf, n);
// outFileBuf += n (the window is the output itself); G_outSize -= n. Returns 0.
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
    call.move(s0, a0);
    call.leave64(a0, sdata->G_crc32val);
    call.move(a2, s0);
    if (call.callGuest(8, kZipCrc32, kAfterZipCrc32)) return;
afterZipCrc32:
    {
        const uint64_t g_outSize = sdata->G_outSize;
        const uint64_t a1Value = call.reg64(s0) << 32;
        const uint64_t a1Value2 = static_cast<uint64_t>(static_cast<int64_t>(a1Value) >> 32);
        const uint32_t outFileBuf = sdata->outFileBuf;
        const uint64_t g_outSize2 = g_outSize - call.reg64(s0);
        sdata->G_crc32val = call.reg64(v0);
        const uint32_t outFileBuf2 = outFileBuf + static_cast<uint32_t>(a1Value2);
        sdata->outFileBuf = outFileBuf2;
        sdata->G_outSize = g_outSize2;
        call.leave(v0, 0);
        call.leave64(v1, g_outSize2);
        call.leave(a0, outFileBuf2);
        call.leave64(a1, a1Value2);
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
    uint64_t v0Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHierGetBigBufAddr = 0x1d5068, kPrintf = 0x21d1c8, kAfterHierGetBigBufAddr = 0x1ff1c4, kAfterPrintf = 0x1ff1e8, kSignatureOk = 0x1ff1f0, kFinish = 0x1ff264
    };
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
    call.move(s0, a0);
    intCell = call.reg(s0);
    if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr)) return;
afterHierGetBigBufAddr:
    {
        const uint64_t hierObjPkt2 = call.reg64(v0);
        head = as<HierObjPkt>(static_cast<uint32_t>(hierObjPkt2))->head;
        v0Value2 = 0x4030000ull | 0x4549ull;
        sdata->zipFileBuf = static_cast<uint32_t>(hierObjPkt2);
        call.leave64(v0, v0Value2);
        call.leave(a1, head);
        call.leave64(t0, hierObjPkt2);
    }
    if (wide(head) != v0Value2)
    {
        {
            call.leave(a0, 0x4f3630u);
        }
        if (call.callGuest(8, kPrintf, kAfterPrintf)) return;
    afterPrintf:
        call.leave(v0, 0);
    }
    else
    {
    signatureOk:
        {
            const uint32_t hierObjPkt3 = call.reg(t0) + 0x12;
            const uint32_t hierObjPkt = call.reg(t0) + 0x16;
            sdata->zipFileBuf = hierObjPkt3;
            const uint32_t zipNameLength = as<HierObjPkt>(call.reg(t0))->zipNameLength;
            const uint32_t zipCompressedSize1 = as<HierObjPkt>(hierObjPkt3 - 0x12)->zipCompressedSize1;
            const uint32_t zipCompressedSize3 = as<HierObjPkt>(hierObjPkt3 - 0x12)->zipCompressedSize3;
            const uint32_t a2Value = call.reg(t0) + zipNameLength;
            const uint32_t zipCompressedSize2 = as<HierObjPkt>(hierObjPkt3 - 0x12)->zipCompressedSize2;
            const uint32_t a1Value = zipCompressedSize1 << 8;
            const uint32_t zipCompressedSize0 = as<HierObjPkt>(call.reg(t0))->zipCompressedSize0;
            const uint32_t a0Value = zipCompressedSize3 << 24;
            const uint32_t v0Value3 = zipCompressedSize2 << 16;
            sdata->zipFileBuf = hierObjPkt;
            const uint32_t v0Value4 = v0Value3 + a1Value;
            const uint32_t v1Value2 = zipCompressedSize0 + a0Value;
            const uint32_t value2 = v1Value2 + v0Value4;
            const uint32_t zipFileBuf = a2Value + 0x1e;
            as<IntCell>(intCell)->value = value2;
            const uint32_t zipSize1 = as<HierObjPkt>(hierObjPkt - 0x16)->zipSize1;
            const uint32_t zipSize3 = as<HierObjPkt>(hierObjPkt - 0x16)->zipSize3;
            const uint32_t zipSize2 = as<HierObjPkt>(hierObjPkt - 0x16)->zipSize2;
            const uint32_t a1Value2 = zipSize1 << 8;
            const uint32_t zipSize0 = as<HierObjPkt>(call.reg(t0))->zipSize0;
            const uint32_t a0Value2 = zipSize3 << 24;
            const uint32_t v0Value5 = zipSize2 << 16;
            sdata->zipFileBuf = zipFileBuf;
            const uint32_t v1Value4 = zipSize0 + a0Value2;
            const uint32_t v0Value6 = v0Value5 + a1Value2;
            const uint32_t v0Value7 = v1Value4 + v0Value6;
            call.leave(v0, v0Value7);
            call.leave(v1, v1Value4);
            call.leave(a0, a0Value2);
            call.leave(a1, a1Value2);
            call.leave(a2, zipFileBuf);
            call.leave(a3, hierObjPkt);
        }
    }
finish:
    return finish();
}
TMB_RESUMES(0x1ff1b0, 0x1ff1c4u, 0x1ff1e8u, 0x1ff1f0u, 0x1ff264u);

// int zipInflateCodes(huft *tl, huft *td, int bl, int bd): inflate.c's inflate_codes: decodes literal/length and
// distance codes with the tables tl, td (lookup bits bl, bd; mask_bits at 0x4f3820) into the 512 KB window
// (outFileWindow, G_windowPos), pulling bytes with zipGetChar into G_bitBucket/G_bitCount; a literal is stored, a
// length/distance pair copies from earlier in the window (memcpy when the ranges don't overlap, else byte by byte),
// each full window zipFlush(0x80000); returns 1 on a bad code (e == 99), 0 at the end-of-block code.
TMB_ROUTINE(0x1ff278, "zipInflateCodes__FP4huftT0ii", calls, none)
{
    uint32_t outFileBuf;
    uint32_t a0Value2;
    uint32_t s0Value4;
    uint32_t huft2;
    uint32_t huft4;
    uint32_t s5Value;
    uint32_t v0Value12;
    uint32_t v0Value17;
    uint32_t v0Value21;
    uint32_t v0Value27;
    uint32_t v0Value3;
    uint32_t v0Value32;
    uint32_t v0Value33;
    uint32_t v0Value36;
    uint32_t v0Value41;
    uint32_t v0Value42;
    uint32_t v0Value45;
    uint32_t v0Value8;
    uint32_t v0Value9;
    uint32_t v1Value10;
    uint32_t v1Value6;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kZipFlush = 0x1ff158, kZipGetChar = 0x200b80, kMemcpy = 0x21d008, kAfterZipGetChar1 = 0x1ff308, kAfterZipGetChar2 = 0x1ff388, kAfterZipFlush1 = 0x1ff418, kAfterZipGetChar3 = 0x1ff448, kAfterZipGetChar4 = 0x1ff4b0, kAfterZipGetChar5 = 0x1ff538, kAfterZipGetChar6 = 0x1ff5b0, kAfterMemcpy = 0x1ff67c, kAfterZipFlush2 = 0x1ff6c0, kLoop1ff300 = 0x1ff300, kLoop1ff380 = 0x1ff380, kLoop1ff360 = 0x1ff360, kLoop1ff2f0 = 0x1ff2f0, kLoop1ff440 = 0x1ff440, kLoop1ff4a8 = 0x1ff4a8, kLoop1ff530 = 0x1ff530, kLoop1ff508 = 0x1ff508, kLoop1ff5a8 = 0x1ff5a8, kLoop1ff688 = 0x1ff688, kLoop1ff620 = 0x1ff620, kLoop1ff2f4 = 0x1ff2f4, kResume1ff328 = 0x1ff328, kResume1ff3ac = 0x1ff3ac, kResume1ff3b4 = 0x1ff3b4, kResume1ff3e4 = 0x1ff3e4, kResume1ff428 = 0x1ff428, kResume1ff46c = 0x1ff46c, kResume1ff470 = 0x1ff470, kResume1ff4d0 = 0x1ff4d0, kResume1ff510 = 0x1ff510, kResume1ff518 = 0x1ff518, kResume1ff55c = 0x1ff55c, kResume1ff564 = 0x1ff564, kResume1ff594 = 0x1ff594, kResume1ff5d4 = 0x1ff5d4, kResume1ff5e0 = 0x1ff5e0, kResume1ff638 = 0x1ff638, kResume1ff63c = 0x1ff63c, kResume1ff68c = 0x1ff68c, kResume1ff6b0 = 0x1ff6b0, kResume1ff6cc = 0x1ff6cc, kResume1ff6dc = 0x1ff6dc, kResume1ff6f4 = 0x1ff6f4
    };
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
        as<ZipInflateCodesFrame>(call.sp())->bl = call.reg(a2);
        as<ZipInflateCodesFrame>(call.sp())->bd = call.reg(a3);
        const uint32_t a2Value = call.reg(a2) << 1;
        const uint32_t v1Value = call.reg(a3) << 1;
        const uint32_t a2Value2 = a2Value + sym::mask_bits.address;
        const uint32_t v1Value2 = v1Value + sym::mask_bits.address;
        as<ZipInflateCodesFrame>(call.sp())->tl = call.reg(a0);
        const uint32_t mask_bits2 = element<&GameConst::mask_bits>(a2Value2);
        const uint32_t mask_bits3 = element<&GameConst::mask_bits>(v1Value2);
        as<ZipInflateCodesFrame>(call.sp())->ml = mask_bits2;
        as<ZipInflateCodesFrame>(call.sp())->md = mask_bits3;
        as<ZipInflateCodesFrame>(call.sp())->td = call.reg(a1);
        const uint64_t g_bitBucket = sdata->G_bitBucket;
        as<ZipInflateCodesFrame>(call.sp())->flushResult = 0;
        const uint32_t g_bitCount = sdata->G_bitCount;
        const uint32_t g_windowPos = sdata->G_windowPos;
        call.leave(a2, mask_bits2);
        call.leave(s2, g_bitCount);
        call.leave64(s3, g_bitBucket);
        call.leave(s5, g_windowPos);
    }
loop1ff2f0:
    call.leave(v1, as<ZipInflateCodesFrame>(call.sp())->bl);
loop1ff2f4:
    call.leave(v0, call.reg64(s2) < call.reg64(v1));
    call.leave(a3, as<ZipInflateCodesFrame>(call.sp())->ml);
    if (call.reg64(v0) == 0)
        goto resume1ff328;
loop1ff300:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar1)) return;
afterZipGetChar1:
    {
        const uint64_t v0Value = call.reg64(v0) & 0xffull;
        const uint32_t bl = as<ZipInflateCodesFrame>(call.sp())->bl;
        const uint64_t v0Value2 = v0Value << (call.reg(s2) & 63u);
        const uint32_t s2Value = call.reg(s2) + 8;
        const uint64_t s3Value = call.reg64(s3) | v0Value2;
        v0Value3 = wide(s2Value) < wide(bl);
        const uint32_t ml = as<ZipInflateCodesFrame>(call.sp())->ml;
        call.leave(v0, v0Value3);
        call.leave(a0, bl);
        call.leave(a3, ml);
        call.leave(s2, s2Value);
        call.leave64(s3, s3Value);
    }
    if (wide(v0Value3) != 0)
    {
        if (call.checkpoint(32, kLoop1ff300)) return;
        goto loop1ff300;
    }
resume1ff328:
    {
        const uint64_t v0Value4 = call.reg64(s3) << 32;
        const uint64_t v0Value5 = static_cast<uint64_t>(static_cast<int64_t>(v0Value4) >> 32);
        const uint32_t tl = as<ZipInflateCodesFrame>(call.sp())->tl;
        const uint64_t v0Value6 = v0Value5 & call.reg64(a3);
        const uint32_t v0Value7 = static_cast<uint32_t>(v0Value6) << 3;
        huft2 = tl + v0Value7;
        const uint32_t e = as<huft>(huft2)->e;
        v0Value8 = wide(e) < 0x11ull;
        call.leave(v0, v0Value8);
        call.leave(v1, tl);
        call.leave(s0, e);
        call.leave(s4, huft2);
    }
    if (wide(v0Value8) != 0)
    {
        call.leave(v0, as<huft>(huft2)->b);
        goto resume1ff3e4;
    }
    {
        call.leave(a0, 0x4f0000);
        call.leave(s6, sym::mask_bits.address);
        call.leave(s7, 0x63);
    }
loop1ff360:
    {
        const bool c = call.reg64(s0) == call.reg64(s7);
        call.leave(s0, call.reg(s0) - 0x10);
        if (c)
            goto resume1ff510;
    }
    {
        const uint32_t b = as<huft>(call.reg(s4))->b;
        const uint32_t s2Value2 = call.reg(s2) - b;
        v0Value9 = wide(s2Value2) < call.reg64(s0);
        const uint64_t s3Value2 = call.reg64(s3) >> (b & 63u);
        call.leave(v0, v0Value9);
        call.leave(v1, b);
        call.leave(s2, s2Value2);
        call.leave64(s3, s3Value2);
    }
    if (wide(v0Value9) == 0)
        goto resume1ff3ac;
    call.leave(s1, call.reg(s0) << 1);
loop1ff380:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar2)) return;
afterZipGetChar2:
    {
        const uint64_t v0Value10 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value11 = v0Value10 << (call.reg(s2) & 63u);
        const uint32_t s2Value3 = call.reg(s2) + 8;
        const uint64_t s3Value3 = call.reg64(s3) | v0Value11;
        v0Value12 = wide(s2Value3) < call.reg64(s0);
        const uint32_t v1Value3 = call.reg(s1) + call.reg(s6);
        call.leave(v0, v0Value12);
        call.leave(v1, v1Value3);
        call.leave(s2, s2Value3);
        call.leave64(s3, s3Value3);
    }
    if (wide(v0Value12) != 0)
    {
        if (call.checkpoint(32, kLoop1ff380)) return;
        goto loop1ff380;
    }
     goto resume1ff3b4;
resume1ff3ac:
    {
        const uint32_t s1Value = call.reg(s0) << 1;
        const uint32_t v1Value4 = s1Value + call.reg(s6);
        call.leave(v1, v1Value4);
        call.leave(s1, s1Value);
    }
resume1ff3b4:
    {
        const uint64_t v0Value13 = call.reg64(s3) << 32;
        const uint64_t v0Value14 = static_cast<uint64_t>(static_cast<int64_t>(v0Value13) >> 32);
        const uint32_t mask_bits4 = element<&GameConst::mask_bits>(call.reg(v1));
        const uint32_t v = as<huft>(call.reg(s4))->v;
        const uint64_t v0Value15 = v0Value14 & wide(mask_bits4);
        const uint32_t v0Value16 = static_cast<uint32_t>(v0Value15) << 3;
        const uint32_t huft3 = v + v0Value16;
        const uint32_t e2 = as<huft>(huft3)->e;
        v0Value17 = wide(e2) < 0x11ull;
        call.leave(v0, v0Value17);
        call.leave(a0, mask_bits4);
        call.leave(a1, v);
        call.leave(s0, e2);
        call.leave(s4, huft3);
    }
    if (wide(v0Value17) == 0)
    {
        if (call.checkpoint(32, kLoop1ff360)) return;
        goto loop1ff360;
    }
    call.leave(v0, as<huft>(call.reg(s4))->b);
resume1ff3e4:
    call.leave(v1, 0x10);
    call.leave(s2, call.reg(s2) - call.reg(v0));
    call.leave64(s3, call.reg64(s3) >> (call.reg(v0) & 63u));
    if (call.reg64(s0) == 0x10ull)
    {
        {
            const uint32_t zipWindow = sdata->outFileBuf;
            // type: zipWindow ZipWindow
            // type: s4 huft
            const uint32_t literal = as<huft>(call.reg(s4))->literal;
            const uint32_t v0Value18 = zipWindow + call.reg(s5);
            s5Value = call.reg(s5) + 1;
            element<&ZipWindow::bytes>(v0Value18) = literal;
            call.leave(v0, v0Value18);
            call.leave(v1, literal);
            call.leave(a0, 0x80000);
            call.leave(s5, s5Value);
        }
        if (wide(s5Value) != 0x80000ull)
        {
            if (call.checkpoint(32, kLoop1ff2f0)) return;
            goto loop1ff2f0;
        }
        call.leave(a0, 0x80000);
        if (call.callGuest(8, kZipFlush, kAfterZipFlush1)) return;
    afterZipFlush1:
        as<ZipInflateCodesFrame>(call.sp())->flushResult = call.reg(v0);
        if (call.reg64(v0) != 0)
            goto resume1ff6f4;
        call.leave(s5, 0);
        if (call.checkpoint(32, kLoop1ff2f0)) return;
        goto loop1ff2f0;
    }
resume1ff428:
    {
        const bool c = call.reg64(s0) == 0xfull;
        call.leave(v0, call.reg64(s2) < call.reg64(s0));
        if (c)
            goto resume1ff6dc;
    }
    call.leave(s1, call.reg(s0) << 1);
    if (call.reg64(v0) == 0)
        goto resume1ff46c;
loop1ff440:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar3)) return;
afterZipGetChar3:
    {
        const uint64_t v0Value19 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value20 = v0Value19 << (call.reg(s2) & 63u);
        const uint32_t s2Value4 = call.reg(s2) + 8;
        const uint64_t s3Value4 = call.reg64(s3) | v0Value20;
        v0Value21 = wide(s2Value4) < call.reg64(s0);
        call.leave(v0, v0Value21);
        call.leave(a3, 0x4f0000);
        call.leave(s2, s2Value4);
        call.leave64(s3, s3Value4);
    }
    if (wide(v0Value21) != 0)
    {
        if (call.checkpoint(32, kLoop1ff440)) return;
        goto loop1ff440;
    }
     goto resume1ff470;
resume1ff46c:
    call.leave(a3, 0x4f0000);
resume1ff470:
    {
        const uint64_t v0Value22 = call.reg64(s3) << 32;
        const uint64_t v0Value23 = static_cast<uint64_t>(static_cast<int64_t>(v0Value22) >> 32);
        const uint32_t a3Value = call.reg(a3) + 0x3820;
        // type: s4 huft
        const uint32_t valueN = as<huft>(call.reg(s4))->valueN;
        const uint32_t v1Value5 = call.reg(s1) + a3Value;
        const uint32_t s2Value5 = call.reg(s2) - call.reg(s0);
        const uint32_t mask_bits5 = element<&GameConst::mask_bits>(v1Value5);
        const uint64_t s3Value5 = call.reg64(s3) >> (call.reg(s0) & 63u);
        const uint64_t v0Value24 = v0Value23 & wide(mask_bits5);
        const uint32_t bd = as<ZipInflateCodesFrame>(call.sp())->bd;
        v1Value6 = wide(s2Value5) < wide(bd);
        const uint32_t s6Value = valueN + static_cast<uint32_t>(v0Value24);
        call.leave64(v0, v0Value24);
        call.leave(v1, v1Value6);
        call.leave(a0, bd);
        call.leave(a1, valueN);
        call.leave(a3, a3Value);
        call.leave(s2, s2Value5);
        call.leave64(s3, s3Value5);
        call.leave(s6, s6Value);
    }
    if (wide(v1Value6) == 0)
        goto resume1ff4d0;
loop1ff4a8:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar4)) return;
afterZipGetChar4:
    {
        const uint64_t v0Value25 = call.reg64(v0) & 0xffull;
        const uint32_t bd2 = as<ZipInflateCodesFrame>(call.sp())->bd;
        const uint64_t v0Value26 = v0Value25 << (call.reg(s2) & 63u);
        const uint32_t s2Value6 = call.reg(s2) + 8;
        const uint64_t s3Value6 = call.reg64(s3) | v0Value26;
        v0Value27 = wide(s2Value6) < wide(bd2);
        call.leave(v0, v0Value27);
        call.leave(a3, bd2);
        call.leave(s2, s2Value6);
        call.leave64(s3, s3Value6);
    }
    if (wide(v0Value27) != 0)
    {
        if (call.checkpoint(32, kLoop1ff4a8)) return;
        goto loop1ff4a8;
    }
resume1ff4d0:
    {
        const uint32_t md = as<ZipInflateCodesFrame>(call.sp())->md;
        const uint64_t v0Value28 = call.reg64(s3) << 32;
        const uint64_t v0Value29 = static_cast<uint64_t>(static_cast<int64_t>(v0Value28) >> 32);
        const uint32_t td = as<ZipInflateCodesFrame>(call.sp())->td;
        const uint64_t v0Value30 = v0Value29 & wide(md);
        const uint32_t v0Value31 = static_cast<uint32_t>(v0Value30) << 3;
        huft4 = td + v0Value31;
        const uint32_t e3 = as<huft>(huft4)->e;
        v0Value32 = wide(e3) < 0x11ull;
        call.leave(v0, v0Value32);
        call.leave(v1, md);
        call.leave(a0, td);
        call.leave(s0, e3);
        call.leave(s4, huft4);
    }
    if (wide(v0Value32) != 0)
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
        call.leave(v1, as<huft>(call.reg(s4))->b);
        goto resume1ff518;
    }
resume1ff510:
    call.leave(v0, 1);
    goto resume1ff6f4;
resume1ff518:
    {
        const uint32_t s0Value = call.reg(s0) - 0x10;
        const uint32_t s2Value7 = call.reg(s2) - call.reg(v1);
        v0Value33 = wide(s2Value7) < wide(s0Value);
        const uint64_t s3Value7 = call.reg64(s3) >> (call.reg(v1) & 63u);
        call.leave(v0, v0Value33);
        call.leave(s0, s0Value);
        call.leave(s2, s2Value7);
        call.leave64(s3, s3Value7);
    }
    if (wide(v0Value33) == 0)
        goto resume1ff55c;
    call.leave(s1, call.reg(s0) << 1);
loop1ff530:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar5)) return;
afterZipGetChar5:
    {
        const uint64_t v0Value34 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value35 = v0Value34 << (call.reg(s2) & 63u);
        const uint32_t s2Value8 = call.reg(s2) + 8;
        const uint64_t s3Value8 = call.reg64(s3) | v0Value35;
        v0Value36 = wide(s2Value8) < call.reg64(s0);
        const uint32_t v1Value7 = call.reg(s1) + call.reg(s7);
        call.leave(v0, v0Value36);
        call.leave(v1, v1Value7);
        call.leave(s2, s2Value8);
        call.leave64(s3, s3Value8);
    }
    if (wide(v0Value36) != 0)
    {
        if (call.checkpoint(32, kLoop1ff530)) return;
        goto loop1ff530;
    }
     goto resume1ff564;
resume1ff55c:
    {
        const uint32_t s1Value2 = call.reg(s0) << 1;
        const uint32_t v1Value8 = s1Value2 + call.reg(s7);
        call.leave(v1, v1Value8);
        call.leave(s1, s1Value2);
    }
resume1ff564:
    {
        const uint64_t v0Value37 = call.reg64(s3) << 32;
        const uint64_t v0Value38 = static_cast<uint64_t>(static_cast<int64_t>(v0Value37) >> 32);
        const uint32_t mask_bits6 = element<&GameConst::mask_bits>(call.reg(v1));
        const uint32_t v2 = as<huft>(call.reg(s4))->v;
        const uint64_t v0Value39 = v0Value38 & wide(mask_bits6);
        const uint32_t v0Value40 = static_cast<uint32_t>(v0Value39) << 3;
        const uint32_t huft5 = v2 + v0Value40;
        const uint32_t e4 = as<huft>(huft5)->e;
        v0Value41 = wide(e4) < 0x11ull;
        call.leave(v0, v0Value41);
        call.leave(a0, mask_bits6);
        call.leave(a1, v2);
        call.leave(s0, e4);
        call.leave(s4, huft5);
    }
    if (wide(v0Value41) == 0)
    {
        if (call.checkpoint(32, kLoop1ff508)) return;
        goto loop1ff508;
    }
    call.leave(v1, as<huft>(call.reg(s4))->b);
resume1ff594:
    {
        const uint32_t s2Value9 = call.reg(s2) - call.reg(v1);
        v0Value42 = wide(s2Value9) < call.reg64(s0);
        const uint64_t s3Value9 = call.reg64(s3) >> (call.reg(v1) & 63u);
        call.leave(v0, v0Value42);
        call.leave(s2, s2Value9);
        call.leave64(s3, s3Value9);
    }
    if (wide(v0Value42) == 0)
        goto resume1ff5d4;
    call.leave(s1, call.reg(s0) << 1);
loop1ff5a8:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar6)) return;
afterZipGetChar6:
    {
        const uint64_t v0Value43 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value44 = v0Value43 << (call.reg(s2) & 63u);
        const uint32_t s2Value10 = call.reg(s2) + 8;
        const uint64_t s3Value10 = call.reg64(s3) | v0Value44;
        v0Value45 = wide(s2Value10) < call.reg64(s0);
        call.leave(s2, s2Value10);
        call.leave64(s3, s3Value10);
    }
    {
        const bool c = wide(v0Value45) != 0;
        call.leave(v0, 0x4f0000);
        if (c)
        {
            if (call.checkpoint(32, kLoop1ff5a8)) return;
            goto loop1ff5a8;
        }
    }
    // type: s4 huft
    call.leave(a0, as<huft>(call.reg(s4))->valueN);
    goto resume1ff5e0;
resume1ff5d4:
    call.leave(s1, call.reg(s0) << 1);
    call.leave(v0, 0x4f0000);
    // type: s4 huft
    call.leave(a0, as<huft>(call.reg(s4))->valueN);
resume1ff5e0:
    {
        const uint32_t v0Value46 = call.reg(v0) + 0x3820; // mask_bits
        const uint32_t v1Value9 = call.reg(s1) + v0Value46;
        const uint32_t a0Value = call.reg(s5) - call.reg(a0);
        const uint32_t mask_bits7 = element<&GameConst::mask_bits>(v1Value9);
        const uint64_t v0Value47 = call.reg64(s3) << 32;
        const uint64_t v0Value48 = static_cast<uint64_t>(static_cast<int64_t>(v0Value47) >> 32);
        const uint32_t s2Value11 = call.reg(s2) - call.reg(s0);
        const uint64_t s3Value11 = call.reg64(s3) >> (call.reg(s0) & 63u);
        const uint64_t v0Value49 = v0Value48 & wide(mask_bits7);
        const uint64_t s4Value5 = 0x70000ull | 0xffffull;
        const uint32_t s1Value3 = a0Value - static_cast<uint32_t>(v0Value49);
        const uint64_t s1Value4 = wide(s1Value3) & s4Value5;
        call.leave(v1, v1Value9);
        call.leave(a0, a0Value);
        call.leave(a1, mask_bits7);
        call.leave64(s1, s1Value4);
        call.leave(s2, s2Value11);
        call.leave64(s3, s3Value11);
        call.leave64(s4, s4Value5);
        call.leave(s7, 0x80000);
        call.leave(fp, 0xfff80000u);
    }
loop1ff620:
    call.leave(v0, call.reg64(s1) < call.reg64(s5));
    outFileBuf = sdata->outFileBuf;
    call.leave(a2, outFileBuf);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, outFileBuf + call.reg(fp));
        sdata->outFileWindow = call.reg(v0);
    }
    else
    {
    resume1ff638:
        sdata->outFileWindow = call.reg(a2);
    }
resume1ff63c:
    call.leave(v1, call.reg64(s5) < call.reg64(s1));
    call.move(v0, s1);
    if (call.reg64(v1) == 0)
        call.leave64(v0, call.reg64(s5));
    {
        a0Value2 = call.reg(s5) - call.reg(s1);
        const uint32_t s0Value2 = call.reg(s7) - call.reg(v0);
        v1Value10 = call.reg64(s6) < wide(s0Value2);
        call.leave(v1, v1Value10);
        call.leave(a0, a0Value2);
        call.leave(s0, s0Value2);
    }
    if (wide(v1Value10) != 0)
        call.leave64(s0, call.reg64(s6));
    call.leave(a0, wide(a0Value2) < call.reg64(s0));
    call.leave(s6, call.reg(s6) - call.reg(s0));
    if (call.reg64(a0) != 0)
        goto resume1ff68c;
    {
        const uint32_t outFileWindow = sdata->outFileWindow;
        const uint32_t a0Value3 = call.reg(a2) + call.reg(s5);
        const uint64_t s0Value3 = call.reg64(s0);
        const uint32_t s5Value2 = call.reg(s5) + call.reg(s0);
        const uint32_t a1Value = outFileWindow + call.reg(s1);
        call.leave(a0, a0Value3);
        call.leave(a1, a1Value);
        call.leave64(a2, s0Value3);
        call.leave(s5, s5Value2);
    }
    if (call.callGuest(8, kMemcpy, kAfterMemcpy)) return;
afterMemcpy:
    call.leave(s1, call.reg(s1) + call.reg(s0));
    goto resume1ff6b0;
loop1ff688:
    call.leave(a2, sdata->outFileBuf);
resume1ff68c:
    {
        const uint32_t zipWindow2 = sdata->outFileWindow;
        // type: zipWindow2 ZipWindow
        // type: a2 ZipWindow
        const uint32_t a0Value4 = call.reg(a2) + call.reg(s5);
        const uint32_t s5Value3 = call.reg(s5) + 1;
        s0Value4 = call.reg(s0) - 0x1;
        const uint32_t v0Value50 = zipWindow2 + call.reg(s1);
        const uint32_t bytes = element<&ZipWindow::bytes>(v0Value50);
        const uint32_t s1Value5 = call.reg(s1) + 1;
        element<&ZipWindow::bytes>(a0Value4) = bytes;
        call.leave(v0, v0Value50);
        call.leave(v1, bytes);
        call.leave(a0, a0Value4);
        call.leave(s0, s0Value4);
        call.leave(s1, s1Value5);
        call.leave(s5, s5Value3);
    }
    if (wide(s0Value4) != 0)
    {
        if (call.checkpoint(32, kLoop1ff688)) return;
        goto loop1ff688;
    }
resume1ff6b0:
    if (call.reg64(s5) == call.reg64(s7))
    {
        call.leave(a0, 0x80000);
        if (call.callGuest(8, kZipFlush, kAfterZipFlush2)) return;
    afterZipFlush2:
        as<ZipInflateCodesFrame>(call.sp())->flushResult = call.reg(v0);
        if (call.reg64(v0) != 0)
            goto resume1ff6f4;
        call.leave(s5, 0);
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
        const uint64_t v0Value51 = call.reg64(s3) << 32;
        const uint64_t g_bitBucket2 = static_cast<uint64_t>(static_cast<int64_t>(v0Value51) >> 32);
        sdata->G_windowPos = call.reg(s5);
        sdata->G_bitBucket = static_cast<uint32_t>(g_bitBucket2);
        const uint32_t flushResult = as<ZipInflateCodesFrame>(call.sp())->flushResult;
        sdata->G_bitCount = call.reg(s2);
        call.leave(v0, flushResult);
    }
resume1ff6f4:
    return finish();
}
TMB_RESUMES(0x1ff278, 0x1ff2f0u, 0x1ff2f4u, 0x1ff300u, 0x1ff308u, 0x1ff328u, 0x1ff360u, 0x1ff380u, 0x1ff388u, 0x1ff3acu, 0x1ff3b4u, 0x1ff3e4u, 0x1ff418u, 0x1ff428u, 0x1ff440u, 0x1ff448u, 0x1ff46cu, 0x1ff470u, 0x1ff4a8u, 0x1ff4b0u, 0x1ff4d0u, 0x1ff508u, 0x1ff510u, 0x1ff518u, 0x1ff530u, 0x1ff538u, 0x1ff55cu, 0x1ff564u, 0x1ff594u, 0x1ff5a8u, 0x1ff5b0u, 0x1ff5d4u, 0x1ff5e0u, 0x1ff620u, 0x1ff638u, 0x1ff63cu, 0x1ff67cu, 0x1ff688u, 0x1ff68cu, 0x1ff6b0u, 0x1ff6c0u, 0x1ff6ccu, 0x1ff6dcu, 0x1ff6f4u);
TMB_WAITS(0x1ff278);

// int zipFreeHuffmanTable(huft *t): inflate.c's huft_free: frees the linked list of table blocks (each malloc'd block's
// link at its -4: q = (t - 1)->v.t). Returns 0.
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
    if (call.reg64(s0) == 0)
        goto finish;
    call.leave(s0, call.reg(s0) - 0x8);
nextBlock:
    call.move(a0, s0);
    call.leave(s0, as<huft>(call.reg(s0))->v);
    if (call.callGuest(8, kFree, kAfterFree)) return;
afterFree:
    {
        const bool c = call.reg64(s0) != 0;
        call.leave(s0, call.reg(s0) - 0x8);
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

// int zipBuildHuffmanTable(const u_int *b, u_int n, u_int s, const u_short *d, const u_short *e, huft **t, int *m):
// inflate.c's huft_build: the multi-level decoding tables for n code lengths b (s simple codes, the rest with base d
// and extra bits e), malloc'd blocks linked for zipFreeHuffmanTable; *t the first table, *m its lookup bits. Returns 0,
// 1 (incomplete), 2 (bad input: "Too many codes, not enough bits..." printed), 3 ("Stupid problems with mallocing new
// tables\n"); an all-zero set of lengths prints "The damn codes are empty!!.\n" (*t = 0, *m = 0).
TMB_ROUTINE(0x1ff768, "zipBuildHuffmanTable__FPCUiUiUiPCUsT3PP4huftPi", calls, none)
{
    uint64_t a0Value;
    uint32_t levelBits4;
    uint64_t value4;
    uint32_t v1Value15;
    uint32_t value2;
    uint32_t a0Value3;
    uint32_t a1Value3;
    uint32_t minusOne;
    uint32_t s0Value;
    uint32_t s5Value2;
    uint32_t s5Value4;
    uint32_t s7Value2;
    uint32_t t4Value2;
    uint32_t t4Value3;
    uint32_t v0Value11;
    uint32_t v0Value14;
    uint32_t v0Value17;
    uint32_t v0Value2;
    uint32_t v0Value23;
    uint32_t v0Value24;
    uint32_t v0Value26;
    uint32_t v0Value27;
    uint32_t v0Value3;
    uint32_t v0Value30;
    uint32_t v0Value40;
    uint32_t v0Value41;
    uint32_t v0Value50;
    uint64_t v0Value53;
    uint64_t v0Value54;
    uint64_t v0Value57;
    uint32_t v0Value6;
    uint64_t v0Value61;
    uint32_t v0Value8;
    uint32_t v1Value13;
    uint32_t v1Value14;
    uint32_t v1Value20;
    uint32_t v1Value24;
    uint32_t v1Value25;
    uint32_t v1Value5;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t9 = 25, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kZipFreeHuffmanTable = 0x1ff728, kMalloc = 0x21c600, kPrintf = 0x21d1c8, kAfterPrintf1 = 0x1ff854, kAfterPrintf2 = 0x1ff964, kAfterPrintf3 = 0x1ff9d8, kAfterMalloc = 0x1ffc04, kAfterPrintf4 = 0x1ffc3c, kAfterZipFreeHuffmanTable = 0x1ffc4c, kLoop1ff7d8 = 0x1ff7d8, kLoop1ff808 = 0x1ff808, kLoop1ff870 = 0x1ff870, kLoop1ff8d0 = 0x1ff8d0, kLoop1ff910 = 0x1ff910, kLoop1ff9a0 = 0x1ff9a0, kLoop1ffa00 = 0x1ffa00, kLoop1ffa38 = 0x1ffa38, kLoop1ffb78 = 0x1ffb78, kLoop1ffb08 = 0x1ffb08, kLoop1ffda8 = 0x1ffda8, kLoop1ffdf8 = 0x1ffdf8, kLoop1ffe48 = 0x1ffe48, kLoop1ffaf0 = 0x1ffaf0, kLoop1ffad0 = 0x1ffad0, kResume1ff7cc = 0x1ff7cc, kResume1ff82c = 0x1ff82c, kResume1ff85c = 0x1ff85c, kResume1ff898 = 0x1ff898, kResume1ff8a4 = 0x1ff8a4, kResume1ff8ac = 0x1ff8ac, kResume1ff8bc = 0x1ff8bc, kResume1ff8e4 = 0x1ff8e4, kResume1ff8f8 = 0x1ff8f8, kResume1ff930 = 0x1ff930, kResume1ff96c = 0x1ff96c, kResume1ff9c8 = 0x1ff9c8, kResume1ff9e0 = 0x1ff9e0, kResume1ff9fc = 0x1ff9fc, kResume1ffa64 = 0x1ffa64, kResume1ffa74 = 0x1ffa74, kResume1ffba8 = 0x1ffba8, kResume1ffbac = 0x1ffbac, kResume1ffbb0 = 0x1ffbb0, kResume1ffbc8 = 0x1ffbc8, kResume1ffc54 = 0x1ffc54, kResume1ffcdc = 0x1ffcdc, kResume1ffcf8 = 0x1ffcf8, kResume1ffd00 = 0x1ffd00, kResume1ffd18 = 0x1ffd18, kResume1ffd38 = 0x1ffd38, kResume1ffd4c = 0x1ffd4c, kResume1ffd88 = 0x1ffd88, kResume1ffdd8 = 0x1ffdd8, kResume1ffde4 = 0x1ffde4, kResume1ffe18 = 0x1ffe18, kResume1ffe80 = 0x1ffe80, kResume1ffe94 = 0x1ffe94, kResume1ffea0 = 0x1ffea0, kResume1ffec0 = 0x1ffec0, kResume1ffec4 = 0x1ffec4
    };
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
        a0Value = call.reg64(a0);
        v0Value2 = call.reg64(a1) < 0x101ull;
        as<ZipBuildHuffmanTableFrame>(call.sp())->simpleCount = call.reg(a2);
        as<ZipBuildHuffmanTableFrame>(call.sp())->baseTable = call.reg(a3);
        as<ZipBuildHuffmanTableFrame>(call.sp())->extraTable = call.reg(t0);
        as<ZipBuildHuffmanTableFrame>(call.sp())->tableOut = call.reg(t1);
        as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut = call.reg(t2);
        as<ZipBuildHuffmanTableFrame>(call.sp())->maxTableBits = 0x10u;
        call.leave(v0, v0Value2);
        call.leave(v1, 0x10);
        call.leave64(s1, a0Value);
    }
    if (wide(v0Value2) == 0)
    {
        call.leave(a0, call.read<uint32_t>(static_cast<uint32_t>(a0Value) + 0x400));
        as<ZipBuildHuffmanTableFrame>(call.sp())->maxTableBits = call.reg(a0);
    }
resume1ff7cc:
    call.leave(s5, 0);
    call.move(v1, sp);
    while (true)
    {
loop1ff7d8:
        {
            call.write<uint32_t>(call.reg(v1), 0);
            const uint32_t s5Value = call.reg(s5) + 1;
            const uint32_t v1Value = call.reg(v1) + 4;
            v0Value3 = wide(s5Value) < 0x11ull;
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value);
            call.leave(s5, s5Value);
        }
        if (wide(v0Value3) == 0)
            break;
        if (call.checkpoint(32, kLoop1ff7d8)) return;
    }
    call.move(s4, s1);
    call.leave(s5, call.reg(a1) - 0x1);
    if (call.reg64(a1) != 0)
    {
        {
            const uint64_t a2Value = 0xffffffffffff0000ull | 0xffffull;
            call.leave64(a2, a2Value);
        }
        while (true)
        {
    loop1ff808:
            {
                const uint32_t v0Value4 = call.read<uint32_t>(call.reg(s4));
                s5Value2 = call.reg(s5) - 0x1;
                const uint32_t s4Value = call.reg(s4) + 4;
                const uint32_t v0Value5 = v0Value4 << 2;
                const uint32_t a0Value2 = call.sp() + v0Value5;
                const uint32_t v1Value2 = call.read<uint32_t>(a0Value2);
                const uint32_t v1Value3 = v1Value2 + 1;
                call.write<uint32_t>(a0Value2, v1Value3);
                call.leave(v0, v0Value5);
                call.leave(v1, v1Value3);
                call.leave(a0, a0Value2);
                call.leave(s4, s4Value);
                call.leave(s5, s5Value2);
            }
            if (wide(s5Value2) == call.reg64(a2))
                break;
            if (call.checkpoint(32, kLoop1ff808)) return;
        }
    }
resume1ff82c:
    call.leave(v0, as<ZipBuildHuffmanTableFrame>(call.sp())->lengthCount0);
    {
        const bool c = call.reg64(v0) != call.reg64(a1);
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
        call.leave(a0, 0x4f3660u);
        call.leave(a1, ptrCell);
        call.leave(a2, intCell);
    }
    if (call.callGuest(8, kPrintf, kAfterPrintf1)) return;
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
            const uint32_t a3Value = as<IntCell>(intCell2)->value;
            call.leave(a2, lengthCount162);
            call.leave(a3, a3Value);
            call.leave(t3, intCell2);
        }
        while (true)
        {
    loop1ff870:
            {
                s0Value = call.reg(s0) + 1;
                v0Value6 = wide(s0Value) < 0x11ull;
                call.leave(s0, s0Value);
            }
            {
                const bool c = wide(v0Value6) == 0;
                call.leave(v0, s0Value << 2);
                if (c)
                    goto resume1ff8a4;
            }
            {
                const uint32_t v1Value4 = call.sp() + call.reg(v0);
                a0Value3 = call.read<uint32_t>(v1Value4);
                const uint64_t s0Value2 = call.reg64(s0);
                call.leave(v1, v1Value4);
                call.leave(a0, a0Value3);
                call.leave64(t1, s0Value2);
            }
            if (wide(a0Value3) != 0)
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
        const uint32_t a3Value2 = as<IntCell>(intCell3)->value;
        call.leave(a2, lengthCount163);
        call.leave(a3, a3Value2);
        call.leave(s6, intCell3);
    }
resume1ff8a4:
    {
        const uint64_t s0Value3 = call.reg64(s0);
        const uint32_t v0Value7 = call.reg64(a3) < s0Value3;
        call.leave(v0, v0Value7);
        call.leave64(t1, s0Value3);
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
        value4 = call.reg64(s5);
        v0Value8 = value4 < call.reg64(a3);
        call.leave64(t5, value4);
    }
    {
        const bool c = wide(v0Value8) == 0;
        call.leave(v0, as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut);
        // type: v0 IntCell
        if (!c)
        {
            as<IntCell>(call.reg(v0))->value = static_cast<uint32_t>(value4);
        }
    }
resume1ff8f8:
    {
        v1Value5 = call.reg64(s0) < call.reg64(t5);
        const uint32_t t4Value = 1u << (call.reg(s0) & 31u);
        call.leave(v0, 1);
        call.leave(v1, v1Value5);
        call.leave(t4, t4Value);
    }
    if (wide(v1Value5) != 0)
    {
        {
            const uint32_t v0Value9 = call.reg(s0) << 2;
            const uint32_t v1Value6 = v0Value9 + call.sp();
            call.leave(v0, v0Value9);
            call.leave(v1, v1Value6);
        }
        while (true)
        {
    loop1ff910:
            {
                const uint32_t a2Value2 = call.read<uint32_t>(call.reg(v1));
                t4Value2 = call.reg(t4) - a2Value2;
                const uint32_t s0Value4 = call.reg(s0) + 1;
                call.leave(a2, a2Value2);
                call.leave(t4, t4Value2);
                call.leave(s0, s0Value4);
            }
            if (static_cast<int64_t>(wide(t4Value2)) < 0)
                goto resume1ff9c8;
            call.leave(t4, call.reg(t4) << 1);
            call.leave(v0, call.reg64(s0) < call.reg64(s5));
            call.leave(v1, call.reg(v1) + 4);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kLoop1ff910)) return;
        }
    }
resume1ff930:
    {
        const uint32_t v0Value10 = call.reg(s5) << 2;
        const uint32_t v1Value7 = call.sp() + v0Value10;
        v0Value11 = call.read<uint32_t>(v1Value7);
        t4Value3 = call.reg(t4) - v0Value11;
        call.leave(v0, v0Value11);
        call.leave(v1, v1Value7);
        call.leave(t4, t4Value3);
    }
    if (static_cast<int64_t>(wide(t4Value3)) >= 0)
    {
        call.leave(v0, v0Value11 + t4Value3);
    }
    else
    {
        {
            const uint32_t v0Value12 = call.reg(s0) << 2;
            const uint32_t v1Value8 = call.sp() + v0Value12;
            const uint32_t a2Value3 = call.read<uint32_t>(v1Value8);
            const uint64_t t4Value4 = wide(t4Value3);
            call.leave(v0, v0Value12);
            call.leave(v1, v1Value8);
            call.leave(a0, 0x4f36c8u);
            call.leave64(a1, t4Value4);
            call.leave(a2, a2Value3);
        }
        if (call.callGuest(8, kPrintf, kAfterPrintf2)) return;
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
        const uint32_t a3Value3 = call.sp() + offsetof(ZipBuildHuffmanTableFrame, values);
        const uint32_t t7Value = call.sp() + offsetof(ZipBuildHuffmanTableFrame, codeOffset0);
        const uint32_t t0Value = call.reg(t5) << 2;
        const uint32_t t3Value = levelBits - 0x8000;
        const uint32_t t6Value = static_cast<int64_t>(call.reg64(t5)) < static_cast<int64_t>(call.reg64(t1));
        call.leave(v1, levelBits);
        call.leave(a3, a3Value3);
        call.leave(t0, t0Value);
        call.leave(t3, t3Value);
        call.leave(t6, t6Value);
        call.leave(t7, t7Value);
    }
    while (true)
    {
loop1ff9a0:
        {
            const uint32_t v0Value13 = call.read<uint32_t>(call.reg(s4));
            s5Value4 = call.reg(s5) - 0x1;
            const uint32_t s4Value2 = call.reg(s4) + 4;
            const uint32_t s0Value5 = call.reg(s0) + v0Value13;
            call.write<uint32_t>(call.reg(a2), s0Value5);
            const uint32_t a2Value4 = call.reg(a2) + 4;
            call.leave(v0, v0Value13);
            call.leave(a2, a2Value4);
            call.leave(s0, s0Value5);
            call.leave(s4, s4Value2);
            call.leave(s5, s5Value4);
        }
        if (wide(s5Value4) == 0)
            break;
        if (call.checkpoint(32, kLoop1ff9a0)) return;
    }
    call.leave(s5, 0);
    goto resume1ff9fc;
resume1ff9c8:
    {
        const uint64_t t4Value5 = call.reg64(t4);
        call.leave(a0, 0x4f3680u);
        call.leave64(a1, t4Value5);
    }
    if (call.callGuest(8, kPrintf, kAfterPrintf3)) return;
afterPrintf3:
    call.leave(v0, 2);
    goto resume1ffec4;
resume1ff9e0:
    {
        const uint32_t levelBits2 = as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits;
        const uint32_t a3Value4 = call.sp() + offsetof(ZipBuildHuffmanTableFrame, values);
        const uint32_t t7Value2 = call.sp() + offsetof(ZipBuildHuffmanTableFrame, codeOffset0);
        const uint32_t t0Value2 = call.reg(t5) << 2;
        const uint32_t t3Value2 = levelBits2 - 0x8000;
        const uint32_t t6Value2 = static_cast<int64_t>(call.reg64(t5)) < static_cast<int64_t>(call.reg64(t1));
        call.leave(a0, levelBits2);
        call.leave(a3, a3Value4);
        call.leave(t0, t0Value2);
        call.leave(t3, t3Value2);
        call.leave(t6, t6Value2);
        call.leave(t7, t7Value2);
        call.leave(s5, 0);
    }
resume1ff9fc:
    call.move(v1, a3);
    while (true)
    {
loop1ffa00:
        {
            call.write<uint32_t>(call.reg(v1), 0);
            const uint32_t s5Value5 = call.reg(s5) + 1;
            const uint32_t v1Value9 = call.reg(v1) + 4;
            v0Value14 = wide(s5Value5) < 0x120ull;
            call.leave(v0, v0Value14);
            call.leave(v1, v1Value9);
            call.leave(s5, s5Value5);
        }
        if (wide(v0Value14) == 0)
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
        const uint32_t v0Value15 = call.reg(s0) << 2;
        const uint32_t v0Value16 = call.reg(t2) + v0Value15;
        const uint32_t v1Value10 = call.read<uint32_t>(v0Value16);
        const uint32_t v1Value11 = v1Value10 << 2;
        const uint32_t v1Value12 = call.reg(a2) + v1Value11;
        call.write<uint32_t>(v1Value12, call.reg(s5));
        const uint32_t a0Value4 = call.read<uint32_t>(v0Value16);
        const uint32_t a0Value5 = a0Value4 + 1;
        call.write<uint32_t>(v0Value16, a0Value5);
        call.leave(v1, v1Value12);
        call.leave(a0, a0Value5);
    }
resume1ffa64:
    {
        const uint32_t s5Value6 = call.reg(s5) + 1;
        v0Value17 = wide(s5Value6) < call.reg64(a1);
        call.leave(v0, v0Value17);
        call.leave(s5, s5Value6);
    }
    if (wide(v0Value17) != 0)
    {
        call.leave(s0, call.read<uint32_t>(call.reg(s4)));
        if (call.checkpoint(32, kLoop1ffa38)) return;
        goto loop1ffa38;
    }
resume1ffa74:
    {
        const uint32_t v0Value18 = call.reg(t7) + call.reg(t0);
        const uint64_t a3Value5 = call.reg64(a3);
        const uint32_t a1Value = call.read<uint32_t>(v0Value18);
        as<ZipBuildHuffmanTableFrame>(call.sp())->codeOffset0 = 0;
        call.write<uint32_t>(call.reg(t3) + 0x7ffc, 0);
        as<ZipBuildHuffmanTableFrame>(call.sp())->tableStack0 = 0;
        call.leave(v0, v0Value18);
        call.leave(a1, a1Value);
        call.leave(t0, 0);
        call.leave(t2, 0);
        call.leave(s3, 0);
        call.leave64(s4, a3Value5);
        call.leave(s5, 0);
        call.leave(fp, 0xffffffffu);
    }
    if (call.reg64(t6) != 0)
        goto resume1ffea0;
    {
        const uint32_t v0Value19 = call.reg(a1) << 2;
        const uint32_t levelBits3 = as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits;
        const uint32_t valuesEnd = call.reg(s4) + v0Value19;
        as<ZipBuildHuffmanTableFrame>(call.sp())->minusOne = 0xffff0000u;
        const uint32_t t9Value = call.reg(t1) << 2;
        const uint64_t minusOne2 = 0xffffffffffff0000ull | 0xffffull;
        as<ZipBuildHuffmanTableFrame>(call.sp())->valuesEnd = valuesEnd;
        as<ZipBuildHuffmanTableFrame>(call.sp())->minusOne = static_cast<uint32_t>(minusOne2);
        const uint32_t s2Value = levelBits3 - 0x4;
        call.leave64(a1, minusOne2);
        call.leave(a2, levelBits3);
        call.leave(t6, 0xfffffffcu);
        call.leave(s2, s2Value);
        call.leave(t9, t9Value);
    }
loop1ffad0:
    {
        const uint32_t v0Value21 = call.sp() + call.reg(t9);
        minusOne = as<ZipBuildHuffmanTableFrame>(call.sp())->minusOne;
        const uint32_t s7Value = call.read<uint32_t>(v0Value21);
        s7Value2 = s7Value - 0x1;
        call.leave(v0, v0Value21);
        call.leave(t3, minusOne);
        call.leave(s7, s7Value2);
    }
    if (wide(s7Value2) == wide(minusOne))
    {
        call.leave(t1, call.reg(t1) + 1);
        goto resume1ffe94;
    }
    call.leave(s1, call.reg(fp) << 2);
    call.leave(v0, call.read<uint32_t>(call.reg(s2)));
loop1ffaf0:
    {
        const uint32_t v0Value22 = call.reg(s3) + call.reg(v0);
        v0Value23 = static_cast<int64_t>(wide(v0Value22)) < static_cast<int64_t>(call.reg64(t1));
        const uint32_t t3Value3 = call.reg(s7) + 1;
        call.leave(v0, v0Value23);
        call.leave(t3, t3Value3);
    }
    if (wide(v0Value23) == 0)
        goto resume1ffcf8;
    call.leave(v0, call.read<uint32_t>(call.reg(s2)));
loop1ffb08:
    {
        const uint32_t intCell4 = as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut;
        // type: intCell4 IntCell
        const uint32_t t6Value3 = call.reg(t6) + 4;
        const uint32_t s3Value = call.reg(s3) + call.reg(v0);
        const uint32_t s2Value2 = call.reg(s2) + 4;
        v1Value13 = as<IntCell>(intCell4)->value;
        const uint32_t t2Value = call.reg(t5) - s3Value;
        const uint32_t s0Value6 = call.reg(t1) - s3Value;
        const uint32_t fpValue = call.reg(fp) + 1;
        v0Value24 = static_cast<int64_t>(wide(v1Value13)) < static_cast<int64_t>(wide(t2Value));
        a1Value3 = 1u << (s0Value6 & 31u);
        call.leave(v0, v0Value24);
        call.leave(v1, v1Value13);
        call.leave(a0, 1);
        call.leave(a1, a1Value3);
        call.leave(t2, t2Value);
        call.leave(t6, t6Value3);
        call.leave(s0, s0Value6);
        call.leave(s2, s2Value2);
        call.leave(s3, s3Value);
        call.leave(s6, intCell4);
        call.leave(fp, fpValue);
    }
    if (wide(v0Value24) != 0)
        call.leave64(t2, wide(v1Value13));
    call.leave(v0, call.reg64(t3) < wide(a1Value3));
    call.move(a3, s0);
    if (call.reg64(v0) == 0)
        goto resume1ffba8;
    {
        const uint32_t v0Value25 = call.reg(a1) - 0x1;
        const uint32_t s0Value7 = call.reg(s0) + 1;
        const uint32_t a1Value4 = v0Value25 - call.reg(s7);
        v0Value26 = wide(s0Value7) < call.reg64(t2);
        const uint32_t a2Value5 = call.sp() + call.reg(t9);
        call.leave(v0, v0Value26);
        call.leave(a1, a1Value4);
        call.leave(a2, a2Value5);
        call.leave(s0, s0Value7);
    }
    if (wide(v0Value26) == 0)
        goto resume1ffba8;
    {
        const uint32_t a2Value6 = call.reg(a2) + 4;
        const uint32_t a1Value5 = call.reg(a1) << 1;
        const uint32_t a0Value6 = call.read<uint32_t>(a2Value6);
        v0Value27 = wide(a0Value6) < wide(a1Value5);
        const uint32_t s1Value = call.reg(fp) << 2;
        call.leave(v0, v0Value27);
        call.leave(a0, a0Value6);
        call.leave(a1, a1Value5);
        call.leave(a2, a2Value6);
        call.leave(s1, s1Value);
    }
    if (wide(v0Value27) == 0)
        goto resume1ffba8;
    call.leave(s0, call.reg(s0) + 1);
loop1ffb78:
    call.leave(v0, call.reg64(s0) < call.reg64(t2));
    call.leave(a1, call.reg(a1) - call.reg(a0));
    if (call.reg64(v0) == 0)
        goto resume1ffbac;
    {
        const uint32_t a2Value7 = call.reg(a2) + 4;
        const uint32_t a1Value6 = call.reg(a1) << 1;
        const uint32_t v0Value28 = call.read<uint32_t>(a2Value7);
        v1Value14 = wide(v0Value28) < wide(a1Value6);
        call.leave(v0, v0Value28);
        call.leave(v1, v1Value14);
        call.leave(a0, v0Value28);
        call.leave(a1, a1Value6);
        call.leave(a2, a2Value7);
    }
    if (wide(v1Value14) != 0)
    {
        call.leave(s0, call.reg(s0) + 1);
        if (call.checkpoint(32, kLoop1ffb78)) return;
        goto loop1ffb78;
    }
    call.leave(a1, as<ZipBuildHuffmanTableFrame>(call.sp())->maxTableBits);
    goto resume1ffbb0;
resume1ffba8:
    call.leave(s1, call.reg(fp) << 2);
resume1ffbac:
    call.leave(a1, as<ZipBuildHuffmanTableFrame>(call.sp())->maxTableBits);
resume1ffbb0:
    {
        const uint32_t v0Value29 = call.reg(s3) + call.reg(s0);
        v0Value30 = call.reg64(a1) < wide(v0Value29);
        v1Value15 = call.reg64(s3) < call.reg64(a1);
        call.leave(v0, v0Value30);
        call.leave(v1, v1Value15);
    }
    if (wide(v0Value30) != 0)
    {
        call.leave(v0, call.reg(a1) - call.reg(s3));
        if (wide(v1Value15) != 0)
            call.leave64(s0, call.reg64(v0));
    }
resume1ffbc8:
    {
        call.write<uint32_t>(call.reg(s2), call.reg(s0));
        const uint32_t t2Value2 = 1u << (call.reg(s0) & 31u);
        call.leave(t2, t2Value2);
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
            call.leave(a0, 0x4f3710u);
        }
        if (call.callGuest(8, kPrintf, kAfterPrintf4)) return;
    afterPrintf4:
        call.leave(v0, 3);
        if (call.reg64(fp) == 0)
            goto resume1ffec4;
        call.leave(a0, as<ZipBuildHuffmanTableFrame>(call.sp())->tableStack0);
        if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable)) return;
    afterZipFreeHuffmanTable:
        call.leave(v0, 3);
        goto resume1ffec4;
    }
resume1ffc54:
    {
        const uint32_t ptrCell2 = as<ZipBuildHuffmanTableFrame>(call.sp())->tableOut;
        // type: ptrCell2 PtrCell
        value2 = call.reg(t0) + 8;
        const uint32_t a2Value8 = call.sp() + offsetof(ZipBuildHuffmanTableFrame, tableStack0);
        as<PtrCell>(ptrCell2)->value = value2;
        as<huft>(call.reg(t0))->v = 0;
        const uint32_t v1Value16 = a2Value8 + call.reg(s1);
        const uint32_t tableOut = call.reg(t0) + 4;
        as<ZipBuildHuffmanTableFrame>(call.sp())->tableOut = tableOut;
        call.write<uint32_t>(v1Value16, value2);
        call.leave(v0, value2);
        call.leave(v1, v1Value16);
        call.leave(a2, a2Value8);
        call.leave(t0, value2);
    }
    if (call.reg64(fp) != 0)
    {
        {
            const uint32_t v0Value32 = call.reg(t7) + call.reg(s1);
            const uint32_t entryExtra2 = call.reg(s0) + 0x10;
            call.write<uint32_t>(v0Value32, call.reg(s5));
            const uint32_t a0Value7 = call.reg(s6) << (call.reg(s3) & 31u);
            const uint32_t v0Value33 = call.reg(fp) - 0x1;
            const uint32_t a0Value8 = a0Value7 - 0x1;
            const uint32_t entryBits = call.read<uint8_t>((call.reg(s2) - 0x4));
            const uint32_t v0Value34 = v0Value33 << 2;
            as<ZipBuildHuffmanTableFrame>(call.sp())->entryExtra = entryExtra2;
            const uint32_t v0Value35 = call.reg(a2) + v0Value34;
            as<ZipBuildHuffmanTableFrame>(call.sp())->entryBits = entryBits;
            const uint64_t a0Value9 = call.reg64(s5) & wide(a0Value8);
            as<ZipBuildHuffmanTableFrame>(call.sp())->entryLink = value2;
            const uint32_t v1Value18 = call.read<uint32_t>(call.reg(s2) - 0x4);
            const uint32_t a1Value8 = call.read<uint32_t>(v0Value35);
            const uint32_t v1Value19 = call.reg(s3) - v1Value18;
            const uint32_t s0Value8 = static_cast<uint32_t>(a0Value9) >> (v1Value19 & 31u);
            const uint32_t v0Value36 = s0Value8 << 3;
            const uint32_t v0Value37 = v0Value36 + a1Value8;
            call.leave(v0, v0Value37);
            call.leave(v1, v1Value19);
            call.leave64(a0, a0Value9);
            call.leave(a1, a1Value8);
            call.leave(s0, s0Value8);
        }
        {
            const uint64_t a0Value12 = tmb::decomp::lifted::ldl(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, entrySdlEnd)), call.reg64(a0));
            const uint64_t a0Value13 = tmb::decomp::lifted::ldr(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, entryExtra)), a0Value12);
            tmb::decomp::lifted::sdl(call, (call.reg(v0) + 7), a0Value13);
            tmb::decomp::lifted::sdr(call, call.reg(v0), a0Value13);
            call.leave64(a0, a0Value13);
        }
    }
resume1ffcdc:
    {
        const uint32_t v0Value38 = call.read<uint32_t>(call.reg(s2));
        const uint32_t v0Value39 = call.reg(s3) + v0Value38;
        v0Value40 = static_cast<int64_t>(wide(v0Value39)) < static_cast<int64_t>(call.reg64(t1));
        call.leave(v0, v0Value40);
    }
    if (wide(v0Value40) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s2)));
        if (call.checkpoint(32, kLoop1ffb08)) return;
        goto loop1ffb08;
    }
    call.leave(v1, as<ZipBuildHuffmanTableFrame>(call.sp())->valuesEnd);
    goto resume1ffd00;
resume1ffcf8:
    call.leave(a3, call.reg(t1) - call.reg(s3));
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
        v1Value20 = call.read<uint32_t>(call.reg(s4));
        const uint32_t simpleCount = as<ZipBuildHuffmanTableFrame>(call.sp())->simpleCount;
        v0Value41 = wide(v1Value20) < wide(simpleCount);
        call.leave(v1, v1Value20);
        call.leave(a0, simpleCount);
    }
    {
        const bool c = wide(v0Value41) == 0;
        call.leave(v0, wide(v1Value20) < 0x100ull);
        if (c)
            goto resume1ffd4c;
    }
    call.leave(v1, 0xf);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, 0x10);
    }
resume1ffd38:
    {
        as<ZipBuildHuffmanTableFrame>(call.sp())->entryExtra = call.reg(v1);
        const uint32_t entryValue = call.read<uint16_t>(call.reg(s4));
        const uint32_t s4Value3 = call.reg(s4) + 4;
        as<ZipBuildHuffmanTableFrame>(call.sp())->entryValue = entryValue;
        call.leave(v0, entryValue);
        call.leave(s4, s4Value3);
    }
    goto resume1ffd88;
resume1ffd4c:
    {
        const uint32_t simpleCount2 = as<ZipBuildHuffmanTableFrame>(call.sp())->simpleCount;
        const uint32_t extraTable = as<ZipBuildHuffmanTableFrame>(call.sp())->extraTable;
        const uint32_t v0Value43 = call.reg(v1) - simpleCount2;
        const uint32_t baseTable = as<ZipBuildHuffmanTableFrame>(call.sp())->baseTable;
        const uint32_t v0Value44 = v0Value43 << 1;
        const uint32_t v0Value45 = v0Value44 + extraTable;
        const uint32_t entryExtra3 = call.read<uint8_t>(v0Value45);
        as<ZipBuildHuffmanTableFrame>(call.sp())->entryExtra = entryExtra3;
        const uint32_t v0Value46 = call.read<uint32_t>(call.reg(s4));
        const uint32_t s4Value4 = call.reg(s4) + 4;
        const uint32_t v0Value47 = v0Value46 - simpleCount2;
        const uint32_t v0Value48 = v0Value47 << 1;
        const uint32_t v0Value49 = v0Value48 + baseTable;
        const uint32_t entryValue2 = call.read<uint16_t>(v0Value49);
        as<ZipBuildHuffmanTableFrame>(call.sp())->entryValue = entryValue2;
        call.leave(v1, entryValue2);
        call.leave(a2, extraTable);
        call.leave(t3, baseTable);
        call.leave(s4, s4Value4);
    }
resume1ffd88:
    {
        const uint32_t s0Value9 = call.reg(s5) >> (call.reg(s3) & 31u);
        v0Value50 = wide(s0Value9) < call.reg64(t2);
        const uint32_t a1Value9 = 1u << (call.reg(a3) & 31u);
        call.leave(v0, v0Value50);
        call.leave(a1, a1Value9);
        call.leave(s0, s0Value9);
        call.leave(s6, 1);
    }
    if (wide(v0Value50) != 0)
    {
        call.leave(a3, call.reg(s7) - 0x1);
        call.leave(a0, call.reg(t1) - 0x1);
        while (true)
        {
    loop1ffda8:
            {
                const uint32_t v0Value51 = call.reg(s0) << 3;
                const uint32_t v0Value52 = v0Value51 + call.reg(t0);
                const uint32_t s0Value10 = call.reg(s0) + call.reg(a1);
                const uint32_t v1Value23 = wide(s0Value10) < call.reg64(t2);
                call.leave(v0, v0Value52);
                call.leave(v1, v1Value23);
                call.leave(s0, s0Value10);
            }
            {
                const uint64_t s7Value3 = tmb::decomp::lifted::ldl(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, entrySdlEnd)), call.reg64(s7));
                const uint64_t s7Value4 = tmb::decomp::lifted::ldr(call, (call.sp() + offsetof(ZipBuildHuffmanTableFrame, entryExtra)), s7Value3);
                tmb::decomp::lifted::sdl(call, (call.reg(v0) + 7), s7Value4);
                tmb::decomp::lifted::sdr(call, call.reg(v0), s7Value4);
                call.leave64(s7, s7Value4);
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
        const uint32_t s0Value11 = call.reg(s7) << (call.reg(a0) & 31u);
        v0Value53 = call.reg64(s5) & wide(s0Value11);
        call.leave64(v0, v0Value53);
        call.leave(v1, 1);
        call.leave(s0, s0Value11);
    }
    if (v0Value53 != 0)
    {
        while (true)
        {
    loop1ffdf8:
            {
                const uint64_t s5Value7 = call.reg64(s5) ^ call.reg64(s0);
                const uint32_t s0Value12 = call.reg(s0) >> 1;
                v0Value54 = s5Value7 & wide(s0Value12);
                call.leave64(v0, v0Value54);
                call.leave(s0, s0Value12);
                call.leave64(s5, s5Value7);
            }
            if (v0Value54 == 0)
                break;
            if (call.checkpoint(32, kLoop1ffdf8)) return;
        }
        call.leave(v1, 1);
    }
resume1ffe18:
    {
        const uint32_t a0Value10 = call.reg(t7) + call.reg(t6);
        const uint32_t v0Value55 = call.reg(v1) << (call.reg(s3) & 31u);
        const uint64_t s5Value8 = call.reg64(s5) ^ call.reg64(s0);
        const uint32_t v0Value56 = v0Value55 - 0x1;
        v1Value24 = call.read<uint32_t>(a0Value10);
        v0Value57 = s5Value8 & wide(v0Value56);
        levelBits4 = as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits;
        call.leave64(v0, v0Value57);
        call.leave(v1, v1Value24);
        call.leave(a0, a0Value10);
        call.leave64(s5, s5Value8);
        call.leave(s6, levelBits4);
    }
    if (v0Value57 != wide(v1Value24))
    {
        call.move(a2, s1);
        call.leave(t3, 1);
        call.leave(a1, call.reg(s1) + call.reg(t7));
        call.leave(a0, call.reg(s1) + levelBits4);
        while (true)
        {
    loop1ffe48:
            {
                const uint32_t a0Value11 = call.reg(a0) - 0x4;
                const uint32_t a1Value10 = call.reg(a1) - 0x4;
                const uint32_t v0Value58 = call.read<uint32_t>(a0Value11);
                const uint32_t a2Value9 = call.reg(a2) - 0x4;
                v1Value25 = call.read<uint32_t>(a1Value10);
                const uint32_t t6Value4 = call.reg(t6) - 0x4;
                const uint32_t s3Value2 = call.reg(s3) - v0Value58;
                const uint32_t s2Value3 = call.reg(s2) - 0x4;
                const uint32_t v0Value59 = call.reg(t3) << (s3Value2 & 31u);
                const uint32_t fpValue2 = call.reg(fp) - 0x1;
                const uint32_t v0Value60 = v0Value59 - 0x1;
                v0Value61 = call.reg64(s5) & wide(v0Value60);
                call.leave64(v0, v0Value61);
                call.leave(v1, v1Value25);
                call.leave(a0, a0Value11);
                call.leave(a1, a1Value10);
                call.leave(a2, a2Value9);
                call.leave(t6, t6Value4);
                call.leave(s1, a2Value9);
                call.leave(s2, s2Value3);
                call.leave(s3, s3Value2);
                call.leave(fp, fpValue2);
            }
            if (v0Value61 == wide(v1Value25))
                break;
            if (call.checkpoint(32, kLoop1ffe48)) return;
        }
    }
resume1ffe80:
    call.leave(v0, as<ZipBuildHuffmanTableFrame>(call.sp())->minusOne);
    call.move(s7, a3);
    if (call.reg64(s7) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s2)));
        if (call.checkpoint(32, kLoop1ffaf0)) return;
        goto loop1ffaf0;
    }
    call.leave(t1, call.reg(t1) + 1);
resume1ffe94:
    call.leave(v0, static_cast<int64_t>(call.reg64(t5)) < static_cast<int64_t>(call.reg64(t1)));
    call.leave(t9, call.reg(t9) + 4);
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kLoop1ffad0)) return;
        goto loop1ffad0;
    }
resume1ffea0:
    {
        const uint32_t levelBits5 = as<ZipBuildHuffmanTableFrame>(call.sp())->levelBits;
        const uint32_t intCell5 = as<ZipBuildHuffmanTableFrame>(call.sp())->bitsOut;
        // type: intCell5 IntCell
        const uint32_t value3 = call.read<uint32_t>(levelBits5);
        as<IntCell>(intCell5)->value = value3;
        call.leave(v0, value3);
        call.leave(v1, 0);
        call.leave(a0, intCell5);
    }
    if (call.reg64(t4) != 0)
    {
        const uint64_t v0Value63 = call.reg64(t5) ^ 0x1ull;
        const uint32_t v1Value26 = 0 < v0Value63;
        call.leave(v1, v1Value26);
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
    uint64_t s2Value;
    uint32_t s3Value3;
    uint32_t v0Value;
    uint32_t v0Value10;
    uint64_t v0Value14;
    uint64_t v0Value15;
    uint32_t v0Value18;
    uint32_t v0Value4;
    uint32_t v0Value7;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kZipFlush = 0x1ff158, kZipGetChar = 0x200b80, kPrintf = 0x21d1c8, kAfterZipGetChar1 = 0x1fff58, kAfterZipGetChar2 = 0x1fff98, kAfterPrintf = 0x1fffd4, kAfterZipGetChar3 = 0x200018, kAfterZipFlush = 0x20005c, kAlignBits = 0x1fff50, kNeedLength = 0x1fff90, kNeedByte = 0x200010, kNextByte = 0x200000, kAligned = 0x1fff74, kHaveLength = 0x1fffb4, kLengthOk = 0x1fffdc, kHaveByte = 0x20003c, kStore = 0x200044, kByteDone = 0x200068, kSave = 0x200078, kFlushFailed = 0x20008c, kFinish = 0x200090
    };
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
        const uint32_t mask_bits2 = element<&GameConst::mask_bits>(0x4f0000u + 0x3826); // mask_bits+0x6
        const uint64_t s3Value = wide(g_bitCount) & wide(mask_bits2);
        const uint64_t g_bitBucket = sdata->G_bitBucket;
        const uint32_t s0Value = g_bitCount - static_cast<uint32_t>(s3Value);
        v0Value = wide(s0Value) < 0x10ull;
        const uint64_t s1Value = g_bitBucket >> (static_cast<uint32_t>(s3Value) & 63u);
        const uint32_t g_windowPos = sdata->G_windowPos;
        call.leave(v0, v0Value);
        call.leave(v1, mask_bits2);
        call.leave(s0, s0Value);
        call.leave64(s1, s1Value);
        call.leave64(s3, s3Value);
        call.leave(s4, g_windowPos);
        call.leave(s6, 0);
    }
    if (wide(v0Value) == 0)
        goto aligned;
alignBits:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar1)) return;
afterZipGetChar1:
    {
        const uint64_t v0Value2 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value3 = v0Value2 << (call.reg(s0) & 63u);
        const uint32_t s0Value2 = call.reg(s0) + 8;
        const uint64_t s1Value2 = call.reg64(s1) | v0Value3;
        v0Value4 = wide(s0Value2) < 0x10ull;
        call.leave(v0, v0Value4);
        call.leave(s0, s0Value2);
        call.leave64(s1, s1Value2);
    }
    if (wide(v0Value4) != 0)
    {
        if (call.checkpoint(32, kAlignBits)) return;
        goto alignBits;
    }
aligned:
    {
        const uint64_t v0Value5 = call.reg64(s1) << 32;
        const uint64_t v0Value6 = static_cast<uint64_t>(static_cast<int64_t>(v0Value5) >> 32);
        const uint32_t s0Value3 = call.reg(s0) - 0x10;
        const uint64_t s3Value2 = v0Value6 & 0xffffull;
        v0Value7 = wide(s0Value3) < 0x10ull;
        const uint64_t s1Value3 = call.reg64(s1) >> 16;
        call.leave(v0, v0Value7);
        call.leave(s0, s0Value3);
        call.leave64(s1, s1Value3);
        call.leave64(s3, s3Value2);
    }
    if (wide(v0Value7) == 0)
        goto haveLength;
needLength:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar2)) return;
afterZipGetChar2:
    {
        const uint64_t v0Value8 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value9 = v0Value8 << (call.reg(s0) & 63u);
        const uint32_t s0Value4 = call.reg(s0) + 8;
        const uint64_t s1Value4 = call.reg64(s1) | v0Value9;
        v0Value10 = wide(s0Value4) < 0x10ull;
        call.leave(v0, v0Value10);
        call.leave(s0, s0Value4);
        call.leave64(s1, s1Value4);
    }
    if (wide(v0Value10) != 0)
    {
        if (call.checkpoint(32, kNeedLength)) return;
        goto needLength;
    }
haveLength:
    {
        const uint64_t v0Value11 = ~(0 | call.reg64(s1));
        const uint64_t v0Value12 = v0Value11 & 0xffffull;
        const uint64_t v0Value13 = v0Value12 << 32;
        v0Value14 = static_cast<uint64_t>(static_cast<int64_t>(v0Value13) >> 32);
        call.leave64(v0, v0Value14);
        call.leave(a0, 0x4f0000);
    }
    if (call.reg64(s3) != v0Value14)
    {
        call.leave(a0, 0x4f0000u + 0x3740);
        if (call.callGuest(8, kPrintf, kAfterPrintf)) return;
    afterPrintf:
        call.leave(v0, 1);
        goto finish;
    }
lengthOk:
    {
        const uint64_t s1Value5 = call.reg64(s1) >> 16;
        s3Value3 = call.reg(s3) - 0x1;
        v0Value15 = 0xffffffffffff0000ull | 0xffffull;
        const uint32_t s0Value5 = call.reg(s0) - 0x10;
        call.leave64(v0, v0Value15);
        call.leave(s0, s0Value5);
        call.leave64(s1, s1Value5);
        call.leave(s3, s3Value3);
    }
    if (wide(s3Value3) == v0Value15)
        goto save;
    {
        const uint64_t s5Value = 0xffffffffffff0000ull | 0xffffull;
        call.leave64(s5, s5Value);
        call.leave(s7, 0x80000);
    }
nextByte:
    call.leave(v0, call.reg64(s0) < 0x8ull);
    call.leave(s2, call.reg(s4) + 1);
    if (call.reg64(v0) == 0)
        goto haveByte;
needByte:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar3)) return;
afterZipGetChar3:
    {
        const uint64_t v0Value16 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value17 = v0Value16 << (call.reg(s0) & 63u);
        const uint32_t s0Value6 = call.reg(s0) + 8;
        const uint64_t s1Value6 = call.reg64(s1) | v0Value17;
        v0Value18 = wide(s0Value6) < 0x8ull;
        call.leave(s0, s0Value6);
        call.leave64(s1, s1Value6);
    }
    {
        const bool c = wide(v0Value18) != 0;
        call.leave(v0, sdata->outFileBuf);
        if (c)
        {
            if (call.checkpoint(32, kNeedByte)) return;
            goto needByte;
        }
    }
    call.leave64(v1, call.reg64(s1) & 0xffull);
    goto store;
haveByte:
    call.leave(v0, sdata->outFileBuf);
    call.leave64(v1, call.reg64(s1) & 0xffull);
store:
    // type: v0 ZipWindow
    {
        const uint32_t v0Value19 = call.reg(v0) + call.reg(s4);
        s2Value = call.reg64(s2);
        element<&ZipWindow::bytes>(v0Value19) = call.reg(v1);
        call.leave(v0, v0Value19);
        call.leave64(s4, s2Value);
    }
    if (s2Value == call.reg64(s7))
    {
        call.leave(a0, 0x80000);
        if (call.callGuest(8, kZipFlush, kAfterZipFlush)) return;
    afterZipFlush:
        call.move(s6, v0);
        call.leave(s4, 0);
        if (call.reg64(s6) != 0)
            goto flushFailed;
    }
byteDone:
    call.leave64(s1, call.reg64(s1) >> 8);
    call.leave(s3, call.reg(s3) - 0x1);
    call.leave(s0, call.reg(s0) - 0x8);
    if (call.reg64(s3) != call.reg64(s5))
    {
        if (call.checkpoint(32, kNextByte)) return;
        goto nextByte;
    }
save:
    {
        const uint64_t v0Value20 = call.reg64(s1) << 32;
        const uint64_t g_bitBucket2 = static_cast<uint64_t>(static_cast<int64_t>(v0Value20) >> 32);
        sdata->G_windowPos = call.reg(s4);
        sdata->G_bitBucket = static_cast<uint32_t>(g_bitBucket2);
        sdata->G_bitCount = call.reg(s0);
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
// lengths 5, zipBuildHuffmanTable(l, 30, 0, cpdist (0x4f3918), cpdext (0x4f3958), .., G_fixedBdist = 5); a build result
// > 1 frees and returns it); then zipInflateCodes(G_fixedTlen, G_fixedTdist, G_fixedBlen, G_fixedBdist) != 0.
TMB_ROUTINE(0x2000c0, "zipInflateBlockFixed__Fv", calls, none)
{
    uint32_t v0Value;
    uint32_t v0Value2;
    uint32_t v0Value3;
    uint32_t v0Value5;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kZipInflateCodes = 0x1ff278, kZipFreeHuffmanTable = 0x1ff728, kZipBuildHuffmanTable = 0x1ff768, kAfterZipBuildHuffmanTable1 = 0x2001ac, kAfterZipBuildHuffmanTable2 = 0x200214, kAfterZipFreeHuffmanTable = 0x20022c, kAfterZipInflateCodes = 0x200250, kLoop2000e0 = 0x2000e0, kLoop200108 = 0x200108, kLoop200130 = 0x200130, kLoop200160 = 0x200160, kLoop2001c8 = 0x2001c8, kResume20017c = 0x20017c, kResume2001c0 = 0x2001c0, kResume20023c = 0x20023c, kResume200240 = 0x200240
    };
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
    call.leave(v0, sdata->G_fixedTlen);
    as<ZipInflateBlockFixedFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.reg64(v0) != 0)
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
    call.leave(v1, call.sp() + offsetof(ZipInflateBlockFixedFrame, lengths256));
    while (true)
    {
loop200130:
        {
            call.write<uint32_t>(call.reg(v1), call.reg(a0));
            const uint32_t s0Value = call.reg(s0) + 1;
            const uint32_t v1Value = call.reg(v1) + 4;
            v0Value = static_cast<int64_t>(wide(s0Value)) < 280;
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave(s0, s0Value);
        }
        if (wide(v0Value) == 0)
            break;
        if (call.checkpoint(32, kLoop200130)) return;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 288);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s0) << 2);
        if (c)
            goto resume20017c;
    }
    call.leave(a0, 8);
    call.leave(v1, call.reg(v0) + call.sp());
    while (true)
    {
loop200160:
        {
            call.write<uint32_t>(call.reg(v1), call.reg(a0));
            const uint32_t s0Value2 = call.reg(s0) + 1;
            const uint32_t v1Value2 = call.reg(v1) + 4;
            v0Value2 = static_cast<int64_t>(wide(s0Value2)) < 288;
            call.leave(v0, v0Value2);
            call.leave(v1, v1Value2);
            call.leave(s0, s0Value2);
        }
        if (wide(v0Value2) == 0)
            break;
        if (call.checkpoint(32, kLoop200160)) return;
    }
resume20017c:
    {
        sdata->G_fixedBlen = 7u;
        const uint64_t a0Value = call.reg64(sp);
        const uint32_t t1Value = sym::G_fixedTlen;
        const uint32_t t2Value = sym::G_fixedBlen;
        call.leave(v0, 7);
        call.leave64(a0, a0Value);
        call.leave(a1, 0x120);
        call.leave(a2, 0x101);
        call.leave(a3, sym::c_plens.address);
        call.leave(t0, sym::c_plext.address);
        call.leave(t1, t1Value);
        call.leave(t2, t2Value);
    }
    if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable1)) return;
afterZipBuildHuffmanTable1:
    call.move(s0, v0);
    call.leave(a0, 5);
    if (call.reg64(s0) != 0)
    {
        sdata->G_fixedTlen = 0;
        goto afterZipInflateCodes;
    }
resume2001c0:
    call.move(v1, sp);
    while (true)
    {
loop2001c8:
        {
            call.write<uint32_t>(call.reg(v1), call.reg(a0));
            const uint32_t s0Value3 = call.reg(s0) + 1;
            const uint32_t v1Value3 = call.reg(v1) + 4;
            v0Value3 = static_cast<int64_t>(wide(s0Value3)) < 30;
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value3);
            call.leave(s0, s0Value3);
        }
        if (wide(v0Value3) == 0)
            break;
        if (call.checkpoint(32, kLoop2001c8)) return;
    }
    {
        sdata->G_fixedBdist = 5u;
        const uint64_t a0Value2 = call.reg64(sp);
        const uint32_t t1Value2 = sym::G_fixedTdist;
        const uint32_t t2Value2 = sym::G_fixedBdist;
        call.leave(v0, 5);
        call.leave64(a0, a0Value2);
        call.leave(a1, 0x1e);
        call.leave(a2, 0);
        call.leave(a3, sym::c_pdist.address);
        call.leave(t0, sym::c_pdext.address);
        call.leave(t1, t1Value2);
        call.leave(t2, t2Value2);
    }
    if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable2)) return;
afterZipBuildHuffmanTable2:
    {
        const uint64_t v0Value4 = call.reg64(v0);
        v0Value5 = static_cast<int64_t>(v0Value4) < 2;
        const uint32_t g_fixedTlen = sdata->G_fixedTlen;
        call.leave(v0, v0Value5);
        call.leave(a0, g_fixedTlen);
        call.leave64(s0, v0Value4);
    }
    if (wide(v0Value5) != 0)
        goto resume200240;
    call.leave(a0, sdata->G_fixedTlen);
    if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable)) return;
afterZipFreeHuffmanTable:
    call.move(v0, s0);
    sdata->G_fixedTlen = 0;
    sdata->G_fixedTdist = 0;
    goto afterZipInflateCodes;
resume20023c:
    call.leave(a0, sdata->G_fixedTlen);
resume200240:
    call.leave(a1, sdata->G_fixedTdist);
    call.leave(a2, sdata->G_fixedBlen);
    call.leave(a3, sdata->G_fixedBdist);
    if (call.callGuest(8, kZipInflateCodes, kAfterZipInflateCodes)) return;
afterZipInflateCodes:
    call.close64(0x4a0, {{ra, 0x490}, {s0, 0x480}});
    return;
}
TMB_RESUMES(0x2000c0, 0x2000e0u, 0x200108u, 0x200130u, 0x200160u, 0x20017cu, 0x2001acu, 0x2001c0u, 0x2001c8u, 0x200214u, 0x20022cu, 0x20023cu, 0x200240u, 0x200250u);
TMB_WAITS(0x2000c0);

// int zipInflateBlockDynamic(void): inflate.c's inflate_dynamic: reads HLIT, HDIST, HCLEN, the code-length code lengths
// in border order (0x4f3848), builds that table (zipBuildHuffmanTable(.., 19, 19, ..), bit lengths at sp +
// 0x4f0/+0x4f4), decodes the literal/length and distance code lengths (with the repeat codes 16, 17, 18), frees it,
// builds the two tables (with cplens/cplext and cpdist/cpdext; a failure prints "!! Problems in building huffman
// tables. Error %i\n"), zipInflateCodes, frees both. Returns 0, or the inflate.c error codes.
TMB_ROUTINE(0x200260, "zipInflateBlockDynamic__Fv", calls, none)
{
    uint32_t bl3;
    uint32_t bl4;
    uint32_t bd2;
    uint32_t valueN;
    uint32_t a0Value;
    uint32_t a0Value2;
    uint32_t a0Value4;
    uint32_t a0Value6;
    uint32_t s4Value3;
    uint32_t v0Value;
    uint32_t v0Value10;
    uint32_t v0Value13;
    uint32_t v0Value17;
    uint32_t v0Value32;
    uint32_t v0Value35;
    uint32_t v0Value38;
    uint32_t v0Value4;
    uint32_t v0Value42;
    uint32_t v0Value44;
    uint32_t v0Value51;
    uint32_t v0Value7;
    uint32_t v1Value12;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kZipInflateCodes = 0x1ff278, kZipFreeHuffmanTable = 0x1ff728, kZipBuildHuffmanTable = 0x1ff768, kZipGetChar = 0x200b80, kPrintf = 0x21d1c8, kAfterZipGetChar1 = 0x2002a8, kAfterZipGetChar2 = 0x200308, kAfterZipGetChar3 = 0x200368, kAfterZipGetChar4 = 0x2003f8, kAfterZipBuildHuffmanTable1 = 0x2004d8, kAfterZipFreeHuffmanTable1 = 0x200500, kAfterPrintf = 0x200510, kAfterZipGetChar5 = 0x200560, kAfterZipGetChar6 = 0x2005f0, kAfterZipGetChar7 = 0x200690, kAfterZipGetChar8 = 0x200720, kAfterZipFreeHuffmanTable2 = 0x2007bc, kAfterZipBuildHuffmanTable2 = 0x2007fc, kAfterZipFreeHuffmanTable3 = 0x20081c, kAfterZipBuildHuffmanTable3 = 0x200854, kAfterZipFreeHuffmanTable4 = 0x200884, kAfterZipInflateCodes = 0x2008a0, kAfterZipFreeHuffmanTable5 = 0x2008ac, kAfterZipFreeHuffmanTable6 = 0x2008b8, kLoop2002a0 = 0x2002a0, kLoop200300 = 0x200300, kLoop200360 = 0x200360, kLoop2003f0 = 0x2003f0, kLoop2003e0 = 0x2003e0, kLoop200488 = 0x200488, kLoop200558 = 0x200558, kLoop2005e8 = 0x2005e8, kLoop200650 = 0x200650, kLoop200688 = 0x200688, kLoop2006f0 = 0x2006f0, kLoop200718 = 0x200718, kLoop200780 = 0x200780, kLoop200548 = 0x200548, kResume2002cc = 0x2002cc, kResume2002d8 = 0x2002d8, kResume20032c = 0x20032c, kResume200338 = 0x200338, kResume200384 = 0x200384, kResume20041c = 0x20041c, kResume200428 = 0x200428, kResume200460 = 0x200460, kResume20047c = 0x20047c, kResume2004b4 = 0x2004b4, kResume200504 = 0x200504, kResume200518 = 0x200518, kResume200580 = 0x200580, kResume2005d0 = 0x2005d0, kResume20060c = 0x20060c, kResume200674 = 0x200674, kResume2006ac = 0x2006ac, kResume200734 = 0x200734, kResume2007a0 = 0x2007a0, kResume2007a4 = 0x2007a4, kResume2007ac = 0x2007ac, kResume200824 = 0x200824, kResume20086c = 0x20086c, kResume20088c = 0x20088c, kResume200894 = 0x200894, kResume2008b0 = 0x2008b0, kResume2008bc = 0x2008bc
    };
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
        v0Value = wide(g_bitCount) < 0x5ull;
        const uint64_t g_bitBucket = sdata->G_bitBucket;
        call.leave(v0, v0Value);
        call.leave(s0, g_bitCount);
        call.leave64(s1, g_bitBucket);
    }
    if (wide(v0Value) == 0)
        goto resume2002cc;
    call.leave(s7, 0x4f0000);
loop2002a0:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar1)) return;
afterZipGetChar1:
    {
        const uint64_t v0Value2 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value3 = v0Value2 << (call.reg(s0) & 63u);
        const uint32_t s0Value = call.reg(s0) + 8;
        const uint64_t s1Value = call.reg64(s1) | v0Value3;
        v0Value4 = wide(s0Value) < 0x5ull;
        call.leave(s0, s0Value);
        call.leave64(s1, s1Value);
    }
    {
        const bool c = wide(v0Value4) != 0;
        call.leave(v0, call.reg(s7) + 0x3820);
        if (c)
        {
            if (call.checkpoint(32, kLoop2002a0)) return;
            goto loop2002a0;
        }
    }
    call.leave(s0, call.reg(s0) - 0x5);
    goto resume2002d8;
resume2002cc:
    {
        const uint32_t s0Value2 = call.reg(s0) - 0x5;
        call.leave(v0, sym::mask_bits.address);
        call.leave(s0, s0Value2);
        call.leave(s7, 0x4f0000);
    }
resume2002d8:
    {
        const uint32_t mask_bits2 = element<&GameConst::mask_bits>(call.reg(v0) + 0xa);
        a0Value = call.reg64(s0) < 0x5ull;
        const uint64_t v1Value = call.reg64(s1) & wide(mask_bits2);
        const uint64_t v1Value2 = v1Value + 0x101ull;
        const uint64_t fpValue = v1Value2 << 32;
        const uint64_t fpValue2 = static_cast<uint64_t>(static_cast<int64_t>(fpValue) >> 32);
        const uint64_t s1Value2 = call.reg64(s1) >> 5;
        call.leave64(v1, v1Value2);
        call.leave(a0, a0Value);
        call.leave64(s1, s1Value2);
        call.leave64(fp, fpValue2);
    }
    if (wide(a0Value) == 0)
        goto resume20032c;
    call.leave(s2, call.reg64(fp) < 0x11full);
loop200300:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar2)) return;
afterZipGetChar2:
    {
        const uint64_t v0Value5 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value6 = v0Value5 << (call.reg(s0) & 63u);
        const uint32_t s0Value3 = call.reg(s0) + 8;
        const uint64_t s1Value3 = call.reg64(s1) | v0Value6;
        v0Value7 = wide(s0Value3) < 0x5ull;
        call.leave(s0, s0Value3);
        call.leave64(s1, s1Value3);
    }
    {
        const bool c = wide(v0Value7) != 0;
        call.leave(v0, call.reg(s7) + 0x3820);
        if (c)
        {
            if (call.checkpoint(32, kLoop200300)) return;
            goto loop200300;
        }
    }
    call.leave(s0, call.reg(s0) - 0x5);
    goto resume200338;
resume20032c:
    call.leave(s2, call.reg64(fp) < 0x11full);
    call.leave(v0, call.reg(s7) + 0x3820); // mask_bits
    call.leave(s0, call.reg(s0) - 0x5);
resume200338:
    {
        const uint32_t mask_bits3 = element<&GameConst::mask_bits>(call.reg(v0) + 0xa);
        a0Value2 = call.reg64(s0) < 0x4ull;
        const uint64_t v1Value3 = call.reg64(s1) & wide(mask_bits3);
        const uint64_t v1Value4 = v1Value3 + 0x1ull;
        const uint64_t s1Value4 = call.reg64(s1) >> 5;
        const uint64_t v1Value5 = v1Value4 << 32;
        const uint64_t nd5 = static_cast<uint64_t>(static_cast<int64_t>(v1Value5) >> 32);
        as<ZipInflateBlockDynamicFrame>(call.sp())->nd = static_cast<uint32_t>(nd5);
        call.leave64(v1, nd5);
        call.leave(a0, a0Value2);
        call.leave64(s1, s1Value4);
    }
    if (wide(a0Value2) == 0)
        goto resume200384;
loop200360:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar3)) return;
afterZipGetChar3:
    {
        const uint64_t v0Value8 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value9 = v0Value8 << (call.reg(s0) & 63u);
        const uint32_t s0Value4 = call.reg(s0) + 8;
        const uint64_t s1Value5 = call.reg64(s1) | v0Value9;
        v0Value10 = wide(s0Value4) < 0x4ull;
        call.leave(v0, v0Value10);
        call.leave(s0, s0Value4);
        call.leave64(s1, s1Value5);
    }
    if (wide(v0Value10) != 0)
    {
        if (call.checkpoint(32, kLoop200360)) return;
        goto loop200360;
    }
resume200384:
    {
        const uint32_t v1Value7 = call.reg(s7) + 0x3820;
        const uint32_t s0Value5 = call.reg(s0) - 0x4;
        const uint32_t mask_bits4 = element<&GameConst::mask_bits>(v1Value7 + 0x8);
        const uint64_t v0Value11 = call.reg64(s1) & wide(mask_bits4);
        const uint64_t v0Value12 = v0Value11 + 0x4ull;
        const uint64_t s4Value = v0Value12 << 32;
        const uint64_t s4Value2 = static_cast<uint64_t>(static_cast<int64_t>(s4Value) >> 32);
        const uint64_t s1Value6 = call.reg64(s1) >> 4;
        call.leave64(v0, v0Value12);
        call.leave(v1, v1Value7);
        call.leave(s0, s0Value5);
        call.leave64(s1, s1Value6);
        call.leave64(s4, s4Value2);
    }
    if (call.reg64(s2) == 0)
        goto resume20088c;
    {
        const uint32_t nd = as<ZipInflateBlockDynamicFrame>(call.sp())->nd;
        v0Value13 = wide(nd) < 0x1full;
        call.leave(v1, nd);
    }
    {
        const bool c = wide(v0Value13) == 0;
        call.leave(v0, 1);
        if (c)
            goto resume2008bc;
    }
    call.leave(a2, 0);
    if (call.reg64(s4) == 0)
        goto resume200460;
    {
        const uint32_t tlPtr2 = call.sp() + offsetof(ZipInflateBlockDynamicFrame, tl);
        const uint32_t blPtr2 = call.sp() + offsetof(ZipInflateBlockDynamicFrame, bl);
        const uint32_t nd2 = as<ZipInflateBlockDynamicFrame>(call.sp())->nd;
        as<ZipInflateBlockDynamicFrame>(call.sp())->tlPtr = tlPtr2;
        as<ZipInflateBlockDynamicFrame>(call.sp())->blPtr = blPtr2;
        const uint32_t s5Value = call.reg(fp) + nd2;
        call.leave(v1, nd2);
        call.leave(a0, tlPtr2);
        call.leave(s5, s5Value);
        call.leave(s6, 0x4f0000);
    }
loop2003e0:
    call.leave(v0, call.reg64(s0) < 0x3ull);
    call.leave(s3, call.reg(a2) + 1);
    if (call.reg64(v0) == 0)
        goto resume20041c;
    call.leave(s2, call.reg(a2) << 2);
loop2003f0:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar4)) return;
afterZipGetChar4:
    {
        const uint64_t v0Value15 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value16 = v0Value15 << (call.reg(s0) & 63u);
        const uint32_t s0Value6 = call.reg(s0) + 8;
        const uint64_t s1Value7 = call.reg64(s1) | v0Value16;
        v0Value17 = wide(s0Value6) < 0x3ull;
        call.leave(s0, s0Value6);
        call.leave64(s1, s1Value7);
    }
    {
        const bool c = wide(v0Value17) != 0;
        call.leave(v0, call.reg(s6) + 0x3848);
        if (c)
        {
            if (call.checkpoint(32, kLoop2003f0)) return;
            goto loop2003f0;
        }
    }
    call.leave64(a1, call.reg64(s1) & 0x7ull);
    goto resume200428;
resume20041c:
    call.leave(s2, call.reg(a2) << 2);
    call.leave(v0, call.reg(s6) + 0x3848);
    call.leave64(a1, call.reg64(s1) & 0x7ull);
resume200428:
    {
        const uint32_t v0Value18 = call.reg(s2) + call.reg(v0);
        const uint64_t a1Value = call.reg64(a1) << 32;
        const uint64_t a1Value2 = static_cast<uint64_t>(static_cast<int64_t>(a1Value) >> 32);
        const uint32_t c_border = element<&GameConst::c_border>(v0Value18);
        const uint64_t s3Value = call.reg64(s3);
        const uint64_t s1Value8 = call.reg64(s1) >> 3;
        const uint32_t s0Value7 = call.reg(s0) - 0x3;
        const uint32_t v1Value8 = c_border << 2;
        a0Value4 = s3Value < call.reg64(s4);
        const uint32_t v0Value19 = call.sp() + v1Value8;
        call.write<uint32_t>(v0Value19, static_cast<uint32_t>(a1Value2));
        call.leave(v0, v0Value19);
        call.leave(v1, v1Value8);
        call.leave(a0, a0Value4);
        call.leave64(a1, a1Value2);
        call.leave64(a2, s3Value);
        call.leave(s0, s0Value7);
        call.leave64(s1, s1Value8);
    }
    if (wide(a0Value4) != 0)
    {
        if (call.checkpoint(32, kLoop2003e0)) return;
        goto loop2003e0;
    }
    call.leave(v0, call.reg64(a2) < 0x13ull);
    goto resume20047c;
resume200460:
    {
        const uint32_t tlPtr3 = call.sp() + offsetof(ZipInflateBlockDynamicFrame, tl);
        const uint32_t blPtr3 = call.sp() + offsetof(ZipInflateBlockDynamicFrame, bl);
        const uint32_t nd3 = as<ZipInflateBlockDynamicFrame>(call.sp())->nd;
        as<ZipInflateBlockDynamicFrame>(call.sp())->tlPtr = tlPtr3;
        as<ZipInflateBlockDynamicFrame>(call.sp())->blPtr = blPtr3;
        const uint32_t s5Value2 = call.reg(fp) + nd3;
        const uint32_t v0Value21 = call.reg64(a2) < 0x13ull;
        call.leave(v0, v0Value21);
        call.leave(v1, nd3);
        call.leave(a0, tlPtr3);
        call.leave(s5, s5Value2);
    }
resume20047c:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 7);
        if (c)
            goto resume2004b4;
    }
    call.leave(s6, 0x4f0000);
    while (true)
    {
loop200488:
        {
            const uint32_t v1Value9 = call.reg(a2) << 2;
            const uint32_t v0Value22 = call.reg(s6) + 0x3848;
            const uint32_t v1Value10 = v1Value9 + v0Value22;
            const uint32_t a2Value = call.reg(a2) + 1;
            const uint32_t c_border2 = element<&GameConst::c_border>(v1Value10);
            a0Value6 = wide(a2Value) < 0x13ull;
            const uint32_t v0Value23 = c_border2 << 2;
            const uint32_t v1Value11 = call.sp() + v0Value23;
            call.write<uint32_t>(v1Value11, 0);
            call.leave(v0, v0Value23);
            call.leave(v1, v1Value11);
            call.leave(a0, a0Value6);
            call.leave(a2, a2Value);
        }
        if (wide(a0Value6) == 0)
            break;
        if (call.checkpoint(32, kLoop200488)) return;
    }
    call.leave(v0, 7);
resume2004b4:
    call.leave(t1, as<ZipInflateBlockDynamicFrame>(call.sp())->tlPtr);
    call.leave(t2, as<ZipInflateBlockDynamicFrame>(call.sp())->blPtr);
    call.move(a0, sp);
    as<ZipInflateBlockDynamicFrame>(call.sp())->bl = call.reg(v0);
    call.leave(a1, 0x13);
    call.leave(a2, 0x13);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable1)) return;
afterZipBuildHuffmanTable1:
    call.leave(v1, 1);
    bl3 = as<ZipInflateBlockDynamicFrame>(call.sp())->bl;
    call.leave(a0, bl3);
    call.move(s2, v1);
    if (wide(bl3) != 0)
        call.leave64(s2, call.reg64(v0));
    if (call.reg64(s2) == 0)
    {
        call.leave(v1, call.reg(s7) + 0x3820);
    }
    else
    {
        if (call.reg64(s2) != call.reg64(v1))
        {
            call.leave(a0, 0x4f0000);
        }
        else
        {
            call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl);
            if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable1)) return;
        afterZipFreeHuffmanTable1:
            call.leave(a0, 0x4f0000);
        }
    resume200504:
        call.move(a1, s2);
        call.leave(a0, call.reg(a0) + 0x3770);
        if (call.callGuest(8, kPrintf, kAfterPrintf)) return;
    afterPrintf:
        call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->bl);
        call.leave(v1, call.reg(s7) + 0x3820);
    }
resume200518:
    {
        const uint32_t v0Value24 = call.reg(a0) << 1;
        const uint32_t v0Value25 = v0Value24 + call.reg(v1);
        const uint32_t mask_bits5 = element<&GameConst::mask_bits>(v0Value25);
        s4Value3 = 0ull < call.reg64(s5);
        as<ZipInflateBlockDynamicFrame>(call.sp())->maskBl = mask_bits5;
        call.leave(v0, mask_bits5);
        call.leave(s2, 0);
        call.leave(s4, s4Value3);
        call.leave(s6, 0);
    }
    if (wide(s4Value3) == 0)
        goto resume2007ac;
    {
        const uint64_t s3Value2 = call.reg64(sp);
        const uint64_t s7Value = 0xffffffffffff0000ull | 0xffffull;
        call.leave64(s3, s3Value2);
        call.leave64(s7, s7Value);
    }
loop200548:
    call.leave(v0, call.reg64(s0) < call.reg64(a0));
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->maskBl);
    if (call.reg64(v0) == 0)
        goto resume200580;
loop200558:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar5)) return;
afterZipGetChar5:
    {
        const uint64_t v0Value26 = call.reg64(v0) & 0xffull;
        const uint32_t bl2 = as<ZipInflateBlockDynamicFrame>(call.sp())->bl;
        const uint64_t v0Value27 = v0Value26 << (call.reg(s0) & 63u);
        const uint32_t s0Value8 = call.reg(s0) + 8;
        v1Value12 = wide(s0Value8) < wide(bl2);
        const uint64_t s1Value9 = call.reg64(s1) | v0Value27;
        call.leave64(v0, v0Value27);
        call.leave(v1, v1Value12);
        call.leave(s0, s0Value8);
        call.leave64(s1, s1Value9);
    }
    if (wide(v1Value12) != 0)
    {
        if (call.checkpoint(32, kLoop200558)) return;
        goto loop200558;
    }
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->maskBl);
resume200580:
    {
        const uint64_t v0Value28 = call.reg64(s1) << 32;
        const uint64_t v0Value29 = static_cast<uint64_t>(static_cast<int64_t>(v0Value28) >> 32);
        const uint32_t tl2 = as<ZipInflateBlockDynamicFrame>(call.sp())->tl;
        const uint64_t v0Value30 = v0Value29 & call.reg64(a0);
        const uint32_t v0Value31 = static_cast<uint32_t>(v0Value30) << 3;
        const uint32_t huft2 = tl2 + v0Value31;
        as<ZipInflateBlockDynamicFrame>(call.sp())->td = huft2;
        // type: huft2 huft
        const uint32_t b = as<huft>(huft2)->b;
        const uint32_t s0Value9 = call.reg(s0) - b;
        const uint64_t s1Value10 = call.reg64(s1) >> (b & 63u);
        valueN = as<huft>(huft2)->valueN;
        v0Value32 = wide(valueN) < 0x10ull;
        call.leave(v1, huft2);
        call.leave(a2, valueN);
        call.leave(s0, s0Value9);
        call.leave64(s1, s1Value10);
    }
    {
        const bool c = wide(v0Value32) == 0;
        call.leave(v0, 0x10);
        if (!c)
        {
            {
                const uint64_t a2Value2 = wide(valueN);
                const uint32_t s2Value = call.reg(s2) + 1;
                call.write<uint32_t>(call.reg(s3), static_cast<uint32_t>(a2Value2));
                const uint32_t s4Value4 = wide(s2Value) < call.reg64(s5);
                const uint32_t s3Value3 = call.reg(s3) + 4;
                call.leave(s2, s2Value);
                call.leave(s3, s3Value3);
                call.leave(s4, s4Value4);
                call.leave64(s6, a2Value2);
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
    call.leave(v0, call.reg64(s0) < 0x2ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto resume20060c;
    }
loop2005e8:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar6)) return;
afterZipGetChar6:
    {
        const uint64_t v0Value33 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value34 = v0Value33 << (call.reg(s0) & 63u);
        const uint32_t s0Value10 = call.reg(s0) + 8;
        const uint64_t s1Value11 = call.reg64(s1) | v0Value34;
        v0Value35 = wide(s0Value10) < 0x2ull;
        call.leave(s0, s0Value10);
        call.leave64(s1, s1Value11);
    }
    {
        const bool c = wide(v0Value35) != 0;
        call.leave(v0, 0x4f0000);
        if (c)
        {
            if (call.checkpoint(32, kLoop2005e8)) return;
            goto loop2005e8;
        }
    }
resume20060c:
    {
        const uint32_t s0Value11 = call.reg(s0) - 0x2;
        const uint32_t v0Value36 = call.reg(v0) + 0x3820; // mask_bits
        const uint32_t mask_bits6 = element<&GameConst::mask_bits>(v0Value36 + 0x4);
        const uint64_t v1Value13 = call.reg64(s1) & wide(mask_bits6);
        const uint64_t v1Value14 = v1Value13 + 0x3ull;
        const uint64_t a2Value3 = v1Value14 << 32;
        const uint64_t a2Value4 = static_cast<uint64_t>(static_cast<int64_t>(a2Value3) >> 32);
        const uint32_t v0Value37 = call.reg(s2) + static_cast<uint32_t>(a2Value4);
        v0Value38 = call.reg64(s5) < wide(v0Value37);
        const uint64_t s1Value12 = call.reg64(s1) >> 2;
        call.leave(v0, v0Value38);
        call.leave64(v1, v1Value14);
        call.leave64(a2, a2Value4);
        call.leave(s0, s0Value11);
        call.leave64(s1, s1Value12);
    }
    if (wide(v0Value38) != 0)
        goto resume20088c;
    call.leave(a2, call.reg(a2) - 0x1);
    call.leave(v0, call.reg(s2) << 2);
    if (call.reg64(a2) == call.reg64(s7))
        goto resume2007a4;
    {
        const uint32_t v0Value39 = call.reg(v0) + call.sp();
        const uint64_t v1Value15 = 0xffffffffffff0000ull | 0xffffull;
        call.leave(v0, v0Value39);
        call.leave64(v1, v1Value15);
    }
    while (true)
    {
loop200650:
        call.write<uint32_t>(call.reg(v0), call.reg(s6));
        call.leave(s3, call.reg(s3) + 4);
        call.leave(v0, call.reg(v0) + 4);
        call.leave(s2, call.reg(s2) + 1);
        call.leave(a2, call.reg(a2) - 0x1);
        if (call.reg64(a2) == call.reg64(v1))
            break;
        if (call.checkpoint(32, kLoop200650)) return;
    }
    call.leave(s4, call.reg64(s2) < call.reg64(s5));
    goto resume2007a4;
resume200674:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, call.reg64(s0) < 0x7ull);
        if (c)
            goto resume200734;
    }
    call.leave(v0, call.reg64(s0) < 0x3ull);
    call.leave(a0, 0x4f0000);
    if (call.reg64(v0) == 0)
        goto resume2006ac;
loop200688:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar7)) return;
afterZipGetChar7:
    {
        const uint64_t v0Value40 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value41 = v0Value40 << (call.reg(s0) & 63u);
        const uint32_t s0Value12 = call.reg(s0) + 8;
        const uint64_t s1Value13 = call.reg64(s1) | v0Value41;
        v0Value42 = wide(s0Value12) < 0x3ull;
        call.leave(v0, v0Value42);
        call.leave(a0, 0x4f0000);
        call.leave(s0, s0Value12);
        call.leave64(s1, s1Value13);
    }
    if (wide(v0Value42) != 0)
    {
        if (call.checkpoint(32, kLoop200688)) return;
        goto loop200688;
    }
resume2006ac:
    {
        const uint32_t s0Value13 = call.reg(s0) - 0x3;
        const uint32_t a0Value7 = call.reg(a0) + 0x3820;
        const uint32_t mask_bits7 = element<&GameConst::mask_bits>(a0Value7 + 0x6);
        const uint64_t v1Value16 = call.reg64(s1) & wide(mask_bits7);
        const uint64_t v1Value17 = v1Value16 + 0x3ull;
        const uint64_t a2Value5 = v1Value17 << 32;
        const uint64_t a2Value6 = static_cast<uint64_t>(static_cast<int64_t>(a2Value5) >> 32);
        const uint32_t v0Value43 = call.reg(s2) + static_cast<uint32_t>(a2Value6);
        v0Value44 = call.reg64(s5) < wide(v0Value43);
        const uint64_t s1Value14 = call.reg64(s1) >> 3;
        call.leave(v0, v0Value44);
        call.leave64(v1, v1Value17);
        call.leave(a0, a0Value7);
        call.leave64(a2, a2Value6);
        call.leave(s0, s0Value13);
        call.leave64(s1, s1Value14);
    }
    if (wide(v0Value44) != 0)
        goto resume20088c;
    call.leave(a2, call.reg(a2) - 0x1);
    call.leave(v0, call.reg(s2) << 2);
    if (call.reg64(a2) == call.reg64(s7))
        goto resume2007a0;
    {
        const uint32_t v0Value45 = call.reg(v0) + call.sp();
        const uint64_t v1Value18 = 0xffffffffffff0000ull | 0xffffull;
        call.leave(v0, v0Value45);
        call.leave64(v1, v1Value18);
    }
    while (true)
    {
loop2006f0:
        call.write<uint32_t>(call.reg(v0), 0);
        call.leave(s3, call.reg(s3) + 4);
        call.leave(v0, call.reg(v0) + 4);
        call.leave(s2, call.reg(s2) + 1);
        call.leave(a2, call.reg(a2) - 0x1);
        if (call.reg64(a2) == call.reg64(v1))
            break;
        if (call.checkpoint(32, kLoop2006f0)) return;
    }
    call.leave(s4, call.reg64(s2) < call.reg64(s5));
    goto resume2007a0;
loop200718:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar8)) return;
afterZipGetChar8:
    {
        const uint64_t v0Value46 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value47 = v0Value46 << (call.reg(s0) & 63u);
        const uint32_t s0Value14 = call.reg(s0) + 8;
        const uint64_t s1Value15 = call.reg64(s1) | v0Value47;
        const uint32_t v0Value48 = wide(s0Value14) < 0x7ull;
        call.leave(v0, v0Value48);
        call.leave(s0, s0Value14);
        call.leave64(s1, s1Value15);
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
        const uint32_t s0Value15 = call.reg(s0) - 0x7;
        const uint32_t v0Value49 = call.reg(v0) + 0x3820; // mask_bits
        const uint32_t mask_bits8 = element<&GameConst::mask_bits>(v0Value49 + 0xe);
        const uint64_t v1Value19 = call.reg64(s1) & wide(mask_bits8);
        const uint64_t v1Value20 = v1Value19 + 0xbull;
        const uint64_t a2Value7 = v1Value20 << 32;
        const uint64_t a2Value8 = static_cast<uint64_t>(static_cast<int64_t>(a2Value7) >> 32);
        const uint32_t v0Value50 = call.reg(s2) + static_cast<uint32_t>(a2Value8);
        v0Value51 = call.reg64(s5) < wide(v0Value50);
        const uint64_t s1Value16 = call.reg64(s1) >> 7;
        call.leave(v0, v0Value51);
        call.leave64(v1, v1Value20);
        call.leave64(a2, a2Value8);
        call.leave(s0, s0Value15);
        call.leave64(s1, s1Value16);
    }
    if (wide(v0Value51) != 0)
        goto resume20088c;
    call.leave(a2, call.reg(a2) - 0x1);
    call.leave(v0, call.reg(s2) << 2);
    if (call.reg64(a2) != call.reg64(s7))
    {
        {
            const uint32_t v0Value52 = call.reg(v0) + call.sp();
            const uint64_t v1Value21 = 0xffffffffffff0000ull | 0xffffull;
            call.leave(v0, v0Value52);
            call.leave64(v1, v1Value21);
        }
        while (true)
        {
    loop200780:
            call.write<uint32_t>(call.reg(v0), 0);
            call.leave(s3, call.reg(s3) + 4);
            call.leave(v0, call.reg(v0) + 4);
            call.leave(s2, call.reg(s2) + 1);
            call.leave(a2, call.reg(a2) - 0x1);
            if (call.reg64(a2) == call.reg64(v1))
                break;
            if (call.checkpoint(32, kLoop200780)) return;
        }
        call.leave(s4, call.reg64(s2) < call.reg64(s5));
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
        const uint64_t v1Value22 = call.reg64(s1) << 32;
        const uint64_t g_bitBucket2 = static_cast<uint64_t>(static_cast<int64_t>(v1Value22) >> 32);
        const uint32_t tlPtr = as<ZipInflateBlockDynamicFrame>(call.sp())->tlPtr;
        const uint32_t blPtr = as<ZipInflateBlockDynamicFrame>(call.sp())->blPtr;
        sdata->G_bitBucket = static_cast<uint32_t>(g_bitBucket2);
        const uint64_t a0Value8 = call.reg64(sp);
        sdata->G_bitCount = call.reg(s0);
        const uint64_t fpValue3 = call.reg64(fp);
        as<ZipInflateBlockDynamicFrame>(call.sp())->bl = 9u;
        call.leave(v0, 9);
        call.leave64(v1, g_bitBucket2);
        call.leave64(a0, a0Value8);
        call.leave64(a1, fpValue3);
        call.leave(a2, 0x101);
        call.leave(a3, sym::c_plens.address);
        call.leave(t0, sym::c_plext.address);
        call.leave(t1, tlPtr);
        call.leave(t2, blPtr);
    }
    if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable2)) return;
afterZipBuildHuffmanTable2:
    bl4 = as<ZipInflateBlockDynamicFrame>(call.sp())->bl;
    call.leave(v1, bl4);
    if (wide(bl4) != 0)
        call.leave64(s2, call.reg64(v0));
    call.leave(v0, 6);
    if (call.reg64(s2) != 0)
    {
        call.move(v0, s2);
        if (call.reg64(s2) != call.reg64(s3))
            goto resume2008bc;
        call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl);
        if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable3)) return;
    afterZipFreeHuffmanTable3:
        call.move(v0, s2);
        goto resume2008bc;
    }
resume200824:
    {
        const uint32_t a0Value9 = call.reg(fp) << 2;
        const uint32_t nd4 = as<ZipInflateBlockDynamicFrame>(call.sp())->nd;
        const uint32_t a0Value10 = call.sp() + a0Value9;
        as<ZipInflateBlockDynamicFrame>(call.sp())->bd = call.reg(v0);
        const uint32_t t1Value = call.sp() + offsetof(ZipInflateBlockDynamicFrame, td);
        const uint32_t t2Value = call.sp() + offsetof(ZipInflateBlockDynamicFrame, bd);
        call.leave(a0, a0Value10);
        call.leave(a1, nd4);
        call.leave(a2, 0);
        call.leave(a3, sym::c_pdist.address);
        call.leave(t0, sym::c_pdext.address);
        call.leave(t1, t1Value);
        call.leave(t2, t2Value);
    }
    if (call.callGuest(8, kZipBuildHuffmanTable, kAfterZipBuildHuffmanTable3)) return;
afterZipBuildHuffmanTable3:
    bd2 = as<ZipInflateBlockDynamicFrame>(call.sp())->bd;
    call.leave(a3, bd2);
    call.move(s2, v0);
    if (wide(bd2) == 0)
    {
        call.leave(v1, call.reg64(fp) < 0x102ull);
        call.move(s2, s3);
        if (call.reg64(v1) != 0)
            call.leave64(s2, call.reg64(v0));
    }
resume20086c:
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl);
    if (call.reg64(s2) == 0)
        goto resume200894;
    if (call.reg64(s2) != call.reg64(s3))
        goto resume2008b0;
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->td);
    if (call.callGuest(8, kZipFreeHuffmanTable, kAfterZipFreeHuffmanTable4)) return;
afterZipFreeHuffmanTable4:
    call.leave(a0, as<ZipInflateBlockDynamicFrame>(call.sp())->tl);
    goto resume2008b0;
resume20088c:
    call.leave(v0, 1);
    goto resume2008bc;
resume200894:
    call.leave(a1, as<ZipInflateBlockDynamicFrame>(call.sp())->td);
    call.leave(a2, as<ZipInflateBlockDynamicFrame>(call.sp())->bl);
    if (call.callGuest(8, kZipInflateCodes, kAfterZipInflateCodes)) return;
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

// int zipInflateBlock(int *e): one deflate block: *e = the last-block bit; the 2-bit type picks zipInflateBlockStored
// (0), zipInflateBlockFixed (1), zipInflateBlockDynamic (2); returns its result, 2 for a bad type. The bits come from
// G_bitBucket/G_bitCount, refilled by zipGetChar; mask_bits at 0x4f3820.
TMB_ROUTINE(0x2008f0, "zipInflateBlock__FPi", calls, none)
{
    uint32_t g_bitCount;
    uint32_t s0Value;
    uint32_t v0Value8;
    uint32_t v1Value;
    uint64_t v1Value4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kZipInflateBlockStored = 0x1ffef8, kZipInflateBlockFixed = 0x2000c0, kZipInflateBlockDynamic = 0x200260, kZipGetChar = 0x200b80, kAfterZipGetChar1 = 0x200928, kAfterZipGetChar2 = 0x200978, kAfterZipInflateBlockStored = 0x2009c8, kAfterZipInflateBlockFixed = 0x2009e4, kAfterZipInflateBlockDynamic = 0x2009fc, kNeedLastBit = 0x200920, kNeedType = 0x200970, kHaveBits = 0x200944, kTakeLastBit = 0x20094c, kHaveType = 0x200994, kNotStored = 0x2009d0, kNotFixed = 0x2009ec, kBadType = 0x200a04, kFinish = 0x200a08
    };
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
        const uint64_t a0Value3 = call.reg64(a0);
        intCell = static_cast<uint32_t>(a0Value3);
        g_bitCount = sdata->G_bitCount;
        const uint64_t g_bitBucket = sdata->G_bitBucket;
        call.leave(s0, g_bitCount);
        call.leave64(s1, g_bitBucket);
        call.leave64(s2, a0Value3);
    }
    if (wide(g_bitCount) != 0)
        goto haveBits;
    call.leave(s3, 0x4f0000);
needLastBit:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar1)) return;
afterZipGetChar1:
    {
        const uint64_t v0Value = call.reg64(v0) & 0xffull;
        const uint64_t v0Value2 = v0Value << (call.reg(s0) & 63u);
        s0Value = call.reg(s0) + 8;
        const uint64_t s1Value = call.reg64(s1) | v0Value2;
        call.leave64(v0, v0Value2);
        call.leave(s0, s0Value);
        call.leave64(s1, s1Value);
    }
    if (wide(s0Value) == 0)
    {
        if (call.checkpoint(32, kNeedLastBit)) return;
        goto needLastBit;
    }
    call.leave(v1, call.reg(s3) + 0x3820);
    goto takeLastBit;
haveBits:
    {
        call.leave(v1, sym::mask_bits.address);
        call.leave(s3, 0x4f0000);
    }
takeLastBit:
    {
        const uint64_t v0Value3 = call.reg64(s1) << 32;
        const uint64_t v0Value4 = static_cast<uint64_t>(static_cast<int64_t>(v0Value3) >> 32);
        const uint32_t mask_bits2 = element<&GameConst::mask_bits>(call.reg(v1) + 0x2);
        const uint32_t s0Value2 = call.reg(s0) - 0x1;
        const uint64_t s1Value2 = call.reg64(s1) >> 1;
        v1Value = wide(s0Value2) < 0x2ull;
        const uint64_t value2 = v0Value4 & wide(mask_bits2);
        as<IntCell>(intCell)->value = static_cast<uint32_t>(value2);
        call.leave64(v0, value2);
        call.leave(v1, v1Value);
        call.leave(a0, mask_bits2);
        call.leave(s0, s0Value2);
        call.leave64(s1, s1Value2);
    }
    if (wide(v1Value) == 0)
        goto haveType;
needType:
     if (call.callGuest(8, kZipGetChar, kAfterZipGetChar2)) return;
afterZipGetChar2:
    {
        const uint64_t v0Value6 = call.reg64(v0) & 0xffull;
        const uint64_t v0Value7 = v0Value6 << (call.reg(s0) & 63u);
        const uint32_t s0Value3 = call.reg(s0) + 8;
        const uint64_t s1Value3 = call.reg64(s1) | v0Value7;
        v0Value8 = wide(s0Value3) < 0x2ull;
        call.leave(v0, v0Value8);
        call.leave(s0, s0Value3);
        call.leave64(s1, s1Value3);
    }
    if (wide(v0Value8) != 0)
    {
        if (call.checkpoint(32, kNeedType)) return;
        goto needType;
    }
haveType:
    {
        const uint32_t v0Value9 = call.reg(s3) + 0x3820;
        const uint64_t a0Value = call.reg64(s1) << 30;
        const uint64_t g_bitBucket2 = static_cast<uint64_t>(static_cast<int64_t>(a0Value) >> 32);
        const uint32_t mask_bits3 = element<&GameConst::mask_bits>(v0Value9 + 0x4);
        const uint64_t v1Value2 = call.reg64(s1) << 32;
        const uint64_t v1Value3 = static_cast<uint64_t>(static_cast<int64_t>(v1Value2) >> 32);
        const uint32_t g_bitCount2 = call.reg(s0) - 0x2;
        sdata->G_bitBucket = static_cast<uint32_t>(g_bitBucket2);
        v1Value4 = v1Value3 & wide(mask_bits3);
        sdata->G_bitCount = g_bitCount2;
        call.leave(v0, v0Value9);
        call.leave64(v1, v1Value4);
        call.leave64(a0, g_bitBucket2);
        call.leave(a1, mask_bits3);
        call.leave(s0, g_bitCount2);
    }
    if (v1Value4 == 0)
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    sdata->outFileWindow = call.reg(a1);
    call.move(s1, a0);
    as<ZipInflateAllFrame>(call.sp())->lastBlock = 0;
    as<ZipInflateAllFrame>(call.sp())->headerSize = 0;
    sdata->G_FileName = call.reg(s1);
    sdata->G_FileAddr = call.reg(a1);
    sdata->G_bitBucket = 0;
    sdata->G_bitCount = 0;
    sdata->G_windowPos = 0;
    sdata->whichHalfMeg = 0;
    sdata->outFileBuf = call.reg(a1);
    if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr1)) return;
afterHierGetBigBufAddr1:
    {
        const uint32_t whichHalfMeg = sdata->whichHalfMeg;
        const uint64_t v0Value = call.reg64(v0);
        const uint64_t s1Value = call.reg64(s1);
        const uint32_t whichHalfMeg2 = whichHalfMeg + 1;
        sdata->whichHalfMeg = whichHalfMeg2;
        call.leave(v1, whichHalfMeg2);
        call.leave64(a0, s1Value);
        call.leave64(a1, v0Value);
        call.leave(a2, whichHalfMeg);
    }
    if (call.callGuest(8, kFileReads, kAfterFileReads)) return;
afterFileReads:
    call.leave(s0, 0x4f0000);
    if (call.reg64(v0) == 0)
    {
        call.leave(s0, 0x4f0000u + 0x37a8);
        if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr2)) return;
    afterHierGetBigBufAddr2:
        call.move(a0, s0);
        call.move(a1, s1);
        call.move(a2, v0);
        if (call.callGuest(8, kPrintf, kAfterPrintf1)) return;
    afterPrintf1:
        call.leave(v0, 0);
        goto finish;
    }
read:
    call.move(a0, sp);
    if (call.callGuest(8, kZipCheckHeader, kAfterZipCheckHeader)) return;
afterZipCheckHeader:
    call.move(s3, v0);
    call.leave(v0, as<ZipInflateAllFrame>(call.sp())->headerSize);
    if (call.reg64(s3) != 0)
        goto headerOk;
    {
        call.leave(a0, 0x4f37d0u);
    }
    if (call.callGuest(8, kPrintf, kAfterPrintf2)) return;
afterPrintf2:
    call.leave(v0, 0);
    goto finish;
blockFailed:
    {
        const uint32_t howManyBlocks = sdata->howManyBlocks;
        call.leave(a0, 0x4f3800u);
        call.leave(a1, howManyBlocks);
    }
    if (call.callGuest(8, kPrintf, kAfterPrintf3)) return;
afterPrintf3:
    call.move(v0, s0);
    goto finish;
headerOk:
    call.leave(v1, 0x4400);
    if (0x4400ull == 0)
    {
        ctx->pc = 0x200af4;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto blocks;
    }
blocks:
    call.leave(s2, call.sp() + offsetof(ZipInflateAllFrame, lastBlock));
    bozo::divu(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    sdata->howManyBlocks = 0;
    lo = ctx->lo;
    call.leave64(v0, lo);
    call.leave(s1, static_cast<uint32_t>(lo) + 1);
    while (true)
    {
nextBlock:
        call.move(a0, s2);
        if (call.callGuest(8, kZipInflateBlock, kAfterZipInflateBlock)) return;
    afterZipInflateBlock:
        call.move(s0, v0);
        call.leave(v0, sdata->howManyBlocks);
        if (call.reg64(s0) != 0)
        {
            if (call.checkpoint(32, kBlockFailed)) return;
            goto blockFailed;
        }
        f[0] = call.reg(s1);
        f[0] = bozo::ps2f::fromInt(f[0]);
        call.leave(v0, call.reg(v0) + 1);
        f[12] = call.reg(v0);
        f[12] = bozo::ps2f::fromInt(f[12]);
        sdata->howManyBlocks = call.reg(v0);
        f[12] = bozo::fdiv(ctx, f[12], f[0]);
        if (call.callGuest(8, kInformProgressBar, kAfterInformProgressBar)) return;
    afterInformProgressBar:
        lastBlock2 = as<ZipInflateAllFrame>(call.sp())->lastBlock;
        call.leave(v0, lastBlock2);
        if (wide(lastBlock2) != 0)
            break;
        if (call.checkpoint(32, kNextBlock)) return;
    }
    call.leave64(a0, sdata->G_windowPos);
    if (call.callGuest(8, kZipFlush, kAfterZipFlush)) return;
afterZipFlush:
    call.move(v0, s3);
finish:
    return finish();
}
TMB_RESUMES(0x200a20, 0x200a68u, 0x200a84u, 0x200a94u, 0x200aa4u, 0x200aacu, 0x200ab4u, 0x200accu, 0x200ad4u, 0x200ae4u, 0x200aecu, 0x200af8u, 0x200b10u, 0x200b18u, 0x200b4cu, 0x200b60u, 0x200b64u);
TMB_PORT_ORIGINAL(0x200a20);
TMB_WAITS(0x200a20);

// int zipGetChar(void): the next archive byte: *zipFileBuf++; when zipFileBuf is past the 512 KB read buffer
// (hierGetBigBufAddr() + 0x7ffff), the next half meg is read first (fileReads(G_FileName, buffer, whichHalfMeg++)) and
// zipFileBuf restarts at the buffer.
TMB_ROUTINE(0x200b80, "zipGetChar__Fv", calls, none)
{
    uint32_t v0Value2;
    uint32_t zipFileBuf;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileReads = 0x1c2318, kHierGetBigBufAddr = 0x1d5068, kAfterHierGetBigBufAddr1 = 0x200b90, kAfterHierGetBigBufAddr2 = 0x200bb4, kAfterFileReads = 0x200bd0, kAfterHierGetBigBufAddr3 = 0x200bd8, kTake = 0x200be4
    };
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
        const uint64_t v1Value = 0x70000ull | 0xffffull;
        const uint32_t v0Value = call.reg(v0) + static_cast<uint32_t>(v1Value);
        v0Value2 = wide(v0Value) < wide(zipFileBuf);
        call.leave(v0, v0Value2);
        call.leave64(v1, v1Value);
        call.leave(a0, zipFileBuf);
    }
    if (wide(v0Value2) == 0)
    {
        call.leave(v0, call.read<uint8_t>(zipFileBuf));
    }
    else
    {
         if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr2)) return;
    afterHierGetBigBufAddr2:
        {
            const uint64_t v0Value3 = call.reg64(v0);
            const uint32_t g_FileName = sdata->G_FileName;
            const uint32_t whichHalfMeg = sdata->whichHalfMeg;
            const uint32_t whichHalfMeg2 = whichHalfMeg + 1;
            sdata->whichHalfMeg = whichHalfMeg2;
            call.leave(v0, whichHalfMeg2);
            call.leave(a0, g_FileName);
            call.leave64(a1, v0Value3);
            call.leave(a2, whichHalfMeg);
        }
        if (call.callGuest(8, kFileReads, kAfterFileReads)) return;
    afterFileReads:
         if (call.callGuest(8, kHierGetBigBufAddr, kAfterHierGetBigBufAddr3)) return;
    afterHierGetBigBufAddr3:
        {
            const uint64_t zipFileBuf2 = call.reg64(v0);
            sdata->zipFileBuf = static_cast<uint32_t>(zipFileBuf2);
            const uint32_t v0Value6 = call.read<uint8_t>(static_cast<uint32_t>(zipFileBuf2));
            call.leave(v0, v0Value6);
            call.leave64(a0, zipFileBuf2);
        }
    }
take:
    call.leave(a0, call.reg(a0) + 1);
    sdata->zipFileBuf = call.reg(a0);
    return finish();
}
TMB_RESUMES(0x200b80, 0x200b90u, 0x200bb4u, 0x200bd0u, 0x200bd8u, 0x200be4u);
TMB_WAITS(0x200b80);
