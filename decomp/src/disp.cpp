// TMB decompilation: disp, the display: the DMA and GIF tags of the display's packets and the GS registers' A+D
// words (written by hand), and the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/VideoDec.h"
using tmb::decomp::records::VideoDec;
#include "records/GifAdQword.h"
#include "records/GifTag.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GifAdQword;
using tmb::decomp::records::GifTag;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/QwData.h"
#include "records/Display.h"
#include "frames/disp.h"
#include "records/VoTag.h"
#include "records/VoBuf.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::QwData;
using tmb::decomp::records::Display;
using namespace tmb::decomp::frames;
using tmb::decomp::records::VoTag;
using tmb::decomp::records::VoBuf;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29, ra = 31
    };
    constexpr uint32_t kSetGIFad = 0x1c1688;
    uint64_t low(const Call &call, int r) { return call.reg64(r) & 0xffffffffull; }

    // A GS register's A+D word: the data built from the arguments, then setGIFad(tag, reg, data).
    void adWord(const Call &call, uint32_t gsRegister, uint64_t data, uint32_t returned)
    {
        if (call.from != returned)
        {
            call.open64(0x10, {{ra, 0}});
            call.leave64(a2, data);
            call.leave(a1, gsRegister);
            if (call.callGuest(8, kSetGIFad, returned))
                return;
        }
        call.close64(0x10, {{ra, 0}});
    }
}

// endDisplay()
TMB_ROUTINE(0x1c1a48, "endDisplay__Fv", leaf, none)
{
    sdata->isCountVblank = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// u_int *setDMAscTag(u_int *tag, u_int spr, void *addr, u_int irq, u_int id, u_int pce, u_int qwc): the tag's
// first doubleword (QWC 0-15, PCE 26, ID 28, IRQ 31, ADDR 32-62, SPR 63); the next quadword returned.
TMB_ROUTINE(0x1c15d8, "setDMAscTag__FPUiUiPvUiUiUiUi", leaf, v0)
{
    // type: a0 QwData
    const uint64_t qwc = low(call, t2), id = low(call, t0) << 28, irq = low(call, a3) << 31;
    const uint64_t pce = low(call, t1) << 26, spr = call.reg64(a1) << 63;
    const uint64_t addr = (call.reg64(a2) & ~0xfull) << 32;
    const uint64_t tag = spr | qwc | id | irq | addr | pce;
    as<QwData>(call.arg(0))->dword0 = tag;
    call.ret(call.arg(0) + 16);
    call.leave64(t2, qwc);
    call.leave64(t0, id | irq);
    call.leave64(a3, irq);
    call.leave64(t1, pce);
    call.leave64(a2, addr | pce);
    call.leave64(a1, tag);
}

// u_int *setGIFtag(u_int *tag, u_long regs, u_int nreg, u_int flg, u_int prim, u_int pre, u_int eop, u_int nloop):
// NLOOP and EOP in the first word, PRE, PRIM, FLG and NREG in the second, then the register list.
TMB_ROUTINE(0x1c1630, "setGIFtag__FPUiUlUiUiUiUiUiUi", leaf, v0)
{
    const uint32_t tag = call.arg(0);
    const uint64_t regs = call.reg64(a1);
    const uint32_t nreg = call.reg(a2) << 28, flg = call.reg(a3) << 26, prim = call.reg(t0) << 15;
    const uint32_t pre = call.reg(t1) << 14, eop = call.reg(t2) << 15;
    const uint64_t first = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(eop))) | call.reg64(t3);
    const uint32_t second = pre | nreg | flg | prim;
    as<GifTag>(tag)->nloopEop = static_cast<uint32_t>(first);
    as<GifTag>(tag)->prePrimFlgNreg = second;
    as<GifTag>(tag)->regsLo = static_cast<uint32_t>(regs);
    as<GifTag>(tag)->regsHi = static_cast<uint32_t>(regs >> 32);
    call.ret(tag + 16);
    call.leave(t1, second);
    call.leave(a2, nreg);
    call.leave64(a3, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(flg))) |
                         static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(prim))));
    call.leave(t0, prim);
    call.leave(v1, static_cast<uint32_t>(regs));
    call.leave64(t2, first);
    call.leave64(a1, static_cast<uint64_t>(static_cast<int64_t>(regs) >> 32));
}

// u_int *setGIFad(u_int *tag, u_int reg, u_long data): an A+D quadword, the data then the register's address.
TMB_ROUTINE(0x1c1688, "setGIFad__FPUiUiUl", leaf, v0)
{
    const uint32_t tag = call.arg(0);
    const uint64_t data = call.reg64(a2);
    as<GifAdQword>(tag)->reg = call.arg(1);
    as<GifAdQword>(tag)->pad = 0;
    as<GifAdQword>(tag)->dataLo = static_cast<uint32_t>(data);
    as<GifAdQword>(tag)->dataHi = static_cast<uint32_t>(data >> 32);
    call.ret(tag + 16);
    call.leave64(a2, static_cast<uint64_t>(static_cast<int64_t>(data) >> 32));
}

// u_int *setBITBLTBUF(u_int *tag, u_int dbp, u_int dbw, u_int dpsm): BITBLTBUF (0x50), the destination half.
TMB_ROUTINE(0x1c16b8, "setBITBLTBUF__FPUiUiUiUi", calls, v0)
{
    if (call.from == 0)
        call.leave64(a3, (call.reg64(a3) << 56) | (call.reg64(a2) << 48));
    adWord(call, 0x50, call.reg64(a3) | (call.reg64(a1) << 32), 0x1c16dc);
}
TMB_RESUMES(0x1c16b8, 0x1c16dcu);

// u_int *setTRXPOS(u_int *tag, u_int dir, u_int dsax, u_int dsay): TRXPOS (0x51), the destination corner.
TMB_ROUTINE(0x1c16e8, "setTRXPOS__FPUiUiUiUi", calls, v0)
{
    if (call.from == 0)
        call.leave64(a3, call.reg64(a3) << 48);
    adWord(call, 0x51, (call.reg64(a1) << 59) | call.reg64(a3) | (call.reg64(a2) << 32), 0x1c170c);
}
TMB_RESUMES(0x1c16e8, 0x1c170cu);

// u_int *setTRXREG(u_int *tag, u_int rrw, u_int rrh): TRXREG (0x52), the area's size.
TMB_ROUTINE(0x1c1718, "setTRXREG__FPUiUiUi", calls, v0)
{
    adWord(call, 0x52, (call.reg64(a2) << 32) | low(call, a1), 0x1c1738);
}
TMB_RESUMES(0x1c1718, 0x1c1738u);

// u_int *setTRXDIR(u_int *tag, u_int xdir): TRXDIR (0x53), the transfer's direction.
TMB_ROUTINE(0x1c1748, "setTRXDIR__FPUiUi", calls, v0)
{
    adWord(call, 0x53, low(call, a1), 0x1c1760);
}
TMB_RESUMES(0x1c1748, 0x1c1760u);

// void startDisplay(int field): waits for the library's call at 0x203b80 (with 0) to return something other than
// `field` (a checkpoint each time round), then isCountVblank = 1. s0 keeps field.
TMB_ROUTINE(0x1c1a10, "startDisplay__Fi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kAskField = 0x203b80, kAgain = 0x1c1a20, kAsked = 0x1c1a28
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
    }
    else if (from != kAgain && from != kAsked)
        return;
    for (;;)
    {
        if (from != kAsked)
        {
            call.leave(a0, 0);
            if (call.callGuest(8, kAskField, kAsked))
                return;
        }
        const bool same = call.reg64(v0) == call.reg64(s0);
        call.leave(v0, 1);
        if (!same)
            break;
        if (call.checkpoint(32, kAgain))
            return;
        from = 0;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    sdata->isCountVblank = call.reg(v0);
}
TMB_RESUMES(0x1c1a10, 0x1c1a20u, 0x1c1a28u);
TMB_WAITS(0x1c1a10);

// void dispCreate(_Display *display, int width, int height): the display's flags (isCountVblank, isFrameEnd, isUp,
// handler_error) cleared; +0x30 width, +0x34 height, +0x28 0, +0x2c its size in 64x32 pages ((width + 63) / 64 *
// (height + 31) / 32, through a mult); the library's call at 0x203538(display, 0, 640, 448, 0, 0); then +0x10's bits
// 9..14 set to 0xa (0x1400).
TMB_ROUTINE(0x1c1310, "dispCreate__FP8_Displayii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetDoubleBuffer = 0x203538, kSet = 0x1c1398
    };
    if (call.from == 0)
    {
        const uint32_t width = call.arg(1), height = call.arg(2);
        call.move(t2, a2);
        call.move(t1, a1);
        // The divisions rounded up, as C's signed division by a power of two.
        const auto roundUp = [](uint32_t n, uint32_t add, int shift) {
            const uint32_t up = n + add;
            return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(up) < 0 ? up + add : up) >> shift);
        };
        const uint32_t rows = roundUp(height, 0x1f, 5), columns = roundUp(width, 0x3f, 6);
        call.leave(v0, rows << 11);
        sdata->isCountVblank = 0;
        call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, columns, call.reg(v0)));
        sdata->isFrameEnd = 0;
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        sdata->isUp = 0;
        call.move(s0, a0);
        call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 11));
        sdata->handler_error = 0;
        const uint32_t display = call.reg(s0);
        as<Display>(display)->width = call.reg(t1);
        as<Display>(display)->createCleared = 0;
        as<Display>(display)->pageCount = call.reg(v1);
        as<Display>(display)->height = call.reg(t2);
        call.leave(a1, 0);
        call.leave(a2, 0x280);
        call.leave(a3, 0x1c0);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, kSetDoubleBuffer, kSet))
            return;
    }
    else if (call.from != kSet)
        return;
    {
        const uint32_t display = call.reg(s0);
        // type: display Display
        const uint32_t dispFb = (as<Display>(display)->dispFb & 0xffff81ffu) | 0x1400;
        as<Display>(display)->dispFb = dispFb;
        call.leave(v0, dispFb);
        call.leave(v1, 0xffff81ffu);
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1c1310, 0x1c1398u);
// void dispSetTags(_Display *disp, u32 *tag, void *data, int noImage, int, int, int, int w, int h): builds the DMA
// chain that uploads an image (data) in 16 x 16 blocks: unless noImage, a ref tag (setDMAscTag) and a GIF tag
// (setGIFtag) with BITBLTBUF (0x1180, 10) and TRXREG (16, 16), then per block (w / 16 by h / 16, from sp+0x78 and
// sp+0x70) TRXPOS (x * 16, y * 16), TRXDIR 0, an image GIF tag of 64 quadwords and a ref tag to the next 0x400 bytes
// of data; finally an end tag and the closing GIF tag (setGIFtag, tail call).
TMB_ROUTINE(0x1c13c0, "dispSetTags__FP8_DisplayPUiPviiiiiii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetDMAscTag = 0x1c15d8, kSetGIFtag = 0x1c1630, kSetBITBLTBUF = 0x1c16b8, kSetTRXPOS = 0x1c16e8, kSetTRXREG = 0x1c1718, kSetTRXDIR = 0x1c1748, kAfterSetDMAscTag1 = 0x1c1428, kAfterSetGIFtag1 = 0x1c144c, kAfterSetBITBLTBUF = 0x1c1460, kAfterSetTRXREG = 0x1c1470, kAfterSetDMAscTag2 = 0x1c14b0, kAfterSetGIFtag2 = 0x1c14d4, kAfterSetTRXPOS = 0x1c14e8, kAfterSetTRXDIR = 0x1c14f8, kAfterSetGIFtag3 = 0x1c151c, kAfterSetDMAscTag3 = 0x1c1548, kAfterSetDMAscTag4 = 0x1c1590, kNextBlock = 0x1c1498, kNextRow = 0x1c1480
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSetDMAscTag1:
        goto afterSetDMAscTag1;
    case kAfterSetGIFtag1:
        goto afterSetGIFtag1;
    case kAfterSetBITBLTBUF:
        goto afterSetBITBLTBUF;
    case kAfterSetTRXREG:
        goto afterSetTRXREG;
    case kNextRow:
        goto nextRow;
    case kNextBlock:
        goto nextBlock;
    case kAfterSetDMAscTag2:
        goto afterSetDMAscTag2;
    case kAfterSetGIFtag2:
        goto afterSetGIFtag2;
    case kAfterSetTRXPOS:
        goto afterSetTRXPOS;
    case kAfterSetTRXDIR:
        goto afterSetTRXDIR;
    case kAfterSetGIFtag3:
        goto afterSetGIFtag3;
    case kAfterSetDMAscTag3:
        goto afterSetDMAscTag3;
    case kAfterSetDMAscTag4:
        goto afterSetDMAscTag4;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x40}, {s5, 0x50}, {s1, 0x10}, {ra, 0x60}, {s3, 0x30}, {s2, 0x20}});
    {
        const uint32_t width = as<DispSetTagsFrame>(call.sp())->width;
        const uint64_t v0Value = 0xfff0000ull | 0xffffull;
        const uint64_t a1Value = call.reg64(a1) & v0Value;
        const uint32_t height = as<DispSetTagsFrame>(call.sp())->height;
        const uint32_t s4Value = static_cast<uint32_t>(static_cast<int32_t>(width) >> 4);
        const uint32_t s5Value = static_cast<uint32_t>(static_cast<int32_t>(height) >> 4);
        const uint64_t a0Value = a1Value | 0x20000000ull;
        const uint64_t a2Value = call.reg64(a2);
        as<DispSetTagsFrame>(call.sp())->savedS0 = call.reg64(s0);
        call.leave(v0, 0x20000000);
        call.leave(v1, height);
        call.leave64(a0, a0Value);
        call.leave64(a1, a1Value);
        call.leave64(s1, a2Value);
        call.leave(s4, s4Value);
        call.leave(s5, s5Value);
    }
    if (call.reg64(a3) != 0)
        goto finish;
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 1);
    call.leave(t1, 0);
    call.leave(t2, 3);
    if (call.callGuest(8, kSetDMAscTag, kAfterSetDMAscTag1)) return;
afterSetDMAscTag1:
    call.move(a0, v0);
    call.leave(a1, 0xe);
    call.leave(a2, 1);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t2, 0);
    call.leave(t3, 2);
    if (call.callGuest(8, kSetGIFtag, kAfterSetGIFtag1)) return;
afterSetGIFtag1:
    call.move(a0, v0);
    call.leave(a1, 0x1180);
    call.leave(a2, 0xa);
    call.leave(a3, 0);
    if (call.callGuest(8, kSetBITBLTBUF, kAfterSetBITBLTBUF)) return;
afterSetBITBLTBUF:
    call.move(a0, v0);
    call.leave(a1, 0x10);
    call.leave(a2, 0x10);
    if (call.callGuest(8, kSetTRXREG, kAfterSetTRXREG)) return;
afterSetTRXREG:
    call.move(a0, v0);
    call.leave(a2, 0);
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto finish;
nextRow:
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(s4)) > 0)
    {
        call.leave(s2, call.reg(a2) + 1);
        call.leave(s3, call.reg(a2) << 4);
        call.leave(a1, 0);
        while (true)
        {
    nextBlock:
            call.leave(a2, 0);
            call.leave(a3, 0);
            call.leave(t0, 1);
            call.leave(t1, 0);
            call.leave(t2, 4);
            if (call.callGuest(8, kSetDMAscTag, kAfterSetDMAscTag2)) return;
        afterSetDMAscTag2:
            call.move(a0, v0);
            call.leave(a1, 0xe);
            call.leave(a2, 1);
            call.leave(a3, 0);
            call.leave(t0, 0);
            call.leave(t1, 0);
            call.leave(t2, 0);
            call.leave(t3, 2);
            if (call.callGuest(8, kSetGIFtag, kAfterSetGIFtag2)) return;
        afterSetGIFtag2:
            call.leave(a3, call.reg(s0) << 4);
            call.move(a0, v0);
            call.leave(a1, 0);
            call.move(a2, s3);
            if (call.callGuest(8, kSetTRXPOS, kAfterSetTRXPOS)) return;
        afterSetTRXPOS:
            call.leave(s0, call.reg(s0) + 1);
            call.move(a0, v0);
            call.leave(a1, 0);
            if (call.callGuest(8, kSetTRXDIR, kAfterSetTRXDIR)) return;
        afterSetTRXDIR:
            call.move(a0, v0);
            call.leave(a1, 0);
            call.leave(a2, 0);
            call.leave(a3, 2);
            call.leave(t0, 0);
            call.leave(t1, 0);
            call.leave(t2, 0);
            call.leave(t3, 0x40);
            if (call.callGuest(8, kSetGIFtag, kAfterSetGIFtag3)) return;
        afterSetGIFtag3:
            {
                const uint64_t v0Value2 = call.reg64(v0);
                const uint64_t a2Value2 = 0xfff0000ull | 0xffffull;
                const uint64_t a2Value3 = call.reg64(s1) & a2Value2;
                const uint32_t s1Value = call.reg(s1) + 0x400;
                call.leave64(a0, v0Value2);
                call.leave(a1, 0);
                call.leave64(a2, a2Value3);
                call.leave(a3, 0);
                call.leave(t0, 3);
                call.leave(t1, 0);
                call.leave(t2, 0x40);
                call.leave(s1, s1Value);
            }
            if (call.callGuest(8, kSetDMAscTag, kAfterSetDMAscTag3)) return;
        afterSetDMAscTag3:
            call.move(a0, v0);
            call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s4)));
            call.leave(a1, 0);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kNextBlock)) return;
        }
        call.move(a2, s2);
    }
    else
    {
        call.leave(s2, call.reg(a2) + 1);
        call.move(a2, s2);
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(s5)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextRow)) return;
        goto nextRow;
    }
finish:
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 7);
    call.leave(t1, 0);
    call.leave(t2, 1);
    if (call.callGuest(8, kSetDMAscTag, kAfterSetDMAscTag4)) return;
afterSetDMAscTag4:
    call.leave64(ra, as<DispSetTagsFrame>(call.sp())->savedRa);
    call.move(a0, v0);
    call.leave64(s5, as<DispSetTagsFrame>(call.sp())->savedS5);
    call.leave(a1, 0xe);
    call.leave64(s4, as<DispSetTagsFrame>(call.sp())->savedS4);
    call.leave(a2, 1);
    call.leave64(s3, as<DispSetTagsFrame>(call.sp())->savedS3);
    call.leave(a3, 0);
    call.leave64(s2, as<DispSetTagsFrame>(call.sp())->savedS2);
    call.leave(t0, 0);
    call.leave64(s1, as<DispSetTagsFrame>(call.sp())->savedS1);
    call.leave(t1, 0);
    call.leave64(s0, as<DispSetTagsFrame>(call.sp())->savedS0);
    call.leave(t2, 1);
    call.leave(t3, 0);
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kSetGIFtag);
    return;
}
TMB_RESUMES(0x1c13c0, 0x1c1428u, 0x1c144cu, 0x1c1460u, 0x1c1470u, 0x1c1480u, 0x1c1498u, 0x1c14b0u, 0x1c14d4u, 0x1c14e8u, 0x1c14f8u, 0x1c151cu, 0x1c1548u, 0x1c1590u);
// int handler_endimage(int cause) (the IPU's end-of-image interrupt handler): when isFrameEnd is set, voBufDecCount(
// &voBuf) and isFrameEnd = 0; then ei (interrupts back on, at pc 0x1c19fc) and returns 0. Frame 0x10, ra at +0 saved
// after the first load as the original orders it.
TMB_ROUTINE(0x1c19d8, "handler_endimage__Fi", calls, none)
{
    uint32_t isFrameEnd;
    enum
    {
        v0 = 2, a0 = 4, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVoBufDecCount = 0x1fef58, kCounted = 0x1c19f4, kEnableInterrupts = 0x1c19f8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kCounted:
        goto counted;
    case kEnableInterrupts:
        goto enableInterrupts;
    default:
        return;
    }
    call.open64(0x10, {});
    isFrameEnd = sdata->isFrameEnd;
    call.leave(v0, isFrameEnd);
    as<Handler_endimageFrame>(call.sp())->savedRa = call.reg64(ra);
    if (wide(isFrameEnd) != 0)
    {
        {
            call.leave(a0, sym::voBuf.address);
        }
        if (call.callGuest(8, kVoBufDecCount, kCounted)) return;
    counted:
        sdata->isFrameEnd = 0;
    }
enableInterrupts:
    /* no caches, no pipeline to drain */
    ctx->pc = 0x1c19fc;
    bozo_set_interrupts(call.ram, call.ctx, call.rt, true);
    call.leave64(ra, as<Handler_endimageFrame>(call.sp())->savedRa);
    call.leave(v0, 0);
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x1c19d8, 0x1c19f4u, 0x1c19f8u);
TMB_WAITS(0x1c19d8);

// void setPMODE(PMODESetting mode): sets the display circuits for the movie player or the game (GS privileged
// registers, 64-bit, each write behind its native-instruction hook). movieIsPlaying sets movieHasPlayed_45; nothing
// is done until a movie has played. a3 (DISPLAY2's vertical offset) = 0x28 when videoDec +4 (the movie's height) is
// 0x170, 8 when it is 0x1b0, else 0. mode 0: chan1 = 1, chan2 = 0; mode 1: both 1; other: chan1 = 0, chan2 = 1. PMODE (0x12000000) = chan1 | chan2 << 1 | 0xff00 (both read circuits'
// alpha 0xff); DISPFB1 = 0x1573; DISPLAY1 = 0x1bfa000183227c; DISPFB2 = 0x148c; DISPLAY2 = the videoDec buffer (its
// word +0 << 2 in bits 32 on) | 0x180027c | (videoDec +4 - 1) << 44 | (a3 + 0x32) << 12.
TMB_ROUTINE(0x1c1770, "setPMODE__F12PMODESetting", leaf, none)
{
    uint32_t movieIsPlaying;
    uint32_t movieHasPlayed_45;
    uint64_t a1Value;
    uint64_t a2Value;
    uint32_t height;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, yOffset = 7, t0 = 8
    };
    enum : uint32_t
    {
        kCheckPlayed = 0x1c1780, kNot0x170 = 0x1c17a0, kHaveOffset = 0x1c17a8, kModeNot0 = 0x1c17c8, kMode2 = 0x1c17d8, kWrite = 0x1c17dc, kDone = 0x1c1884
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kCheckPlayed:
        goto checkPlayed;
    case kNot0x170:
        goto not0x170;
    case kHaveOffset:
        goto haveOffset;
    case kModeNot0:
        goto modeNot0;
    case kMode2:
        goto mode2;
    case kWrite:
        goto write;
    case kDone:
        goto done;
    default:
        return;
    }
    movieIsPlaying = sdata->movieIsPlaying;
    {
        const bool c = wide(movieIsPlaying) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            sdata->movieHasPlayed_45 = 1u;
        }
    }
checkPlayed:
    {
        height = as<VideoDec>(sym::videoDec.address)->height;
        call.leave(v1, 0x170);
        call.leave(a2, 0x4c0000);
    }
    {
        const bool c = wide(height) != 0x170ull;
        call.leave64(v0, wide(height) ^ 0x1b0ull);
        if (!c)
        {
            call.leave(yOffset, 0x28);
            goto haveOffset;
        }
    }
not0x170:
    call.leave(yOffset, 8);
    if (call.reg64(v0) != 0)
        call.leave64(yOffset, 0);
haveOffset:
    movieHasPlayed_45 = sdata->movieHasPlayed_45;
    call.leave(v0, movieHasPlayed_45);
    if (wide(movieHasPlayed_45) == 0)
        goto done;
    call.leave(v0, 1);
    if (call.reg64(a0) == 0)
    {
        sdata->chan2 = 0;
        sdata->chan1 = 1u;
    }
    else
    {
    modeNot0:
        sdata->chan2 = call.reg(v0);
        if (call.reg64(a0) == call.reg64(v0))
        {
            sdata->chan1 = call.reg(v0);
            goto write;
        }
    mode2:
        sdata->chan1 = 0;
    }
write:
    {
        const uint32_t chan2 = sdata->chan2;
        const uint32_t chan1 = sdata->chan1;
        const uint32_t videoDec = call.reg(a2) + 0x4a30;
        const uint64_t v0Value = wide(chan2) << 1;
        const uint32_t height2 = as<VideoDec>(videoDec)->height;
        const uint64_t v1Value = wide(chan1) | v0Value;
        const uint32_t width = as<VideoDec>(call.reg(a2) + 0x4a30)->width;
        const uint64_t v1Value2 = v1Value | 0xff00ull;
        call.leave(v0, 0x12000000);
        call.leave64(v1, v1Value2);
        call.leave(a0, videoDec);
        call.leave(a1, 0xff00);
        call.leave(a2, width);
        call.leave(t0, height2);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1804))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(v0), call.reg64(v1)); // GS_PMODE
    call.leave(a1, 0x12000000);
    call.leave(a0, call.reg(yOffset) + 0x32);
    call.leave64(a1, 0x12000000ull | 0x70ull);
    call.leave(v0, 0x1573);
    call.leave(a2, call.reg(a2) << 2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c181c))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a1), call.reg64(v0)); // GS_DISPFB1
    call.leave(yOffset, 0x12000000);
    {
        const uint64_t v0Value2 = 0x1b0000ull | 0xfa00ull;
        const uint64_t v0Value3 = v0Value2 << 16;
        const uint64_t v0Value4 = v0Value3 | 0x183ull;
        const uint64_t v0Value5 = v0Value4 << 16;
        const uint64_t v0Value6 = v0Value5 | 0x227cull;
        a1Value = 0x1800000ull | 0x27cull;
        const uint32_t t0Value = call.reg(t0) - 0x1;
        a2Value = call.reg64(a2) << 32;
        call.leave64(v0, v0Value6);
        call.leave64(a1, a1Value);
        call.leave64(a2, a2Value);
        call.leave(t0, t0Value);
    }
    call.leave64(yOffset, call.reg64(yOffset) | 0x80ull);
    call.leave64(a2, a2Value | a1Value);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1854))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(yOffset), call.reg64(v0)); // GS_DISPLAY1
    {
        const uint64_t a0Value2 = call.reg64(a0) << 12;
        const uint64_t t0Value2 = call.reg64(t0) << 44;
        const uint64_t a0Value3 = a0Value2 | t0Value2;
        const uint64_t v1Value3 = 0x12000000ull | 0x90ull;
        call.leave(v0, 0x12000000);
        call.leave64(v1, v1Value3);
        call.leave64(a0, a0Value3);
        call.leave(a1, 0x148c);
        call.leave64(t0, t0Value2);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1874))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(v1), call.reg64(a1)); // GS_DISPFB2
    call.leave64(a0, call.reg64(a0) | call.reg64(a2));
    call.leave64(v0, call.reg64(v0) | 0xa0ull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1880))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(v0), call.reg64(a0)); // GS_DISPLAY2
done:
    return;
}
TMB_RESUMES(0x1c1770, 0x1c1780u, 0x1c17a0u, 0x1c17a8u, 0x1c17c8u, 0x1c17d8u, 0x1c17dcu, 0x1c1884u);

// void blitLastMovieFrame(void): shows the movie's last decoded frame again. isUp = GS_CSR (0x12001000, 64-bit, behind
// its native-instruction hook) bit 13 (FIELD); voBuf +8 = lastWriteValue, voBuf +0xc = 5; videoDecSetState(&videoDec,
// 0); tag = voBufGetTag(&voBuf); on the first time (tempflag_61 clear) *tag = 2 and tempflag_61 = 1; FlushCache(0);
// sceGsSyncPath(0, 0); loadImage(tag + 0x1ab40) and loadImage(tag + 0x40) (the two halves); sceGsSyncPath(0, 0); ei.
// s0 = &voBuf, then the tag.
TMB_ROUTINE(0x1c1a58, "blitLastMovieFrame__Fv", calls, none)
{
    uint32_t tempflag_61;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kLoadImage = 0x1df838, kVideoDecSetState = 0x1fe728, kVoBufGetTag = 0x1feef0, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kStateSet = 0x1c1ab0, kHaveTag = 0x1c1ab8, kFlushed = 0x1c1adc, kSynced = 0x1c1ae8, kFirstHalf = 0x1c1af8, kSecondHalf = 0x1c1b00, kSyncedAgain = 0x1c1b0c, kFlush = 0x1c1ad4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kStateSet:
        goto stateSet;
    case kHaveTag:
        goto haveTag;
    case kFlush:
        goto flush;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    case kFirstHalf:
        goto firstHalf;
    case kSecondHalf:
        goto secondHalf;
    case kSyncedAgain:
        goto syncedAgain;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t v1Value = 0x12000000ull | 0x1000ull;
        const uint32_t lastWriteValue = sdata->lastWriteValue;
        call.leave64(v1, v1Value);
        call.leave(a2, lastWriteValue);
        call.leave(s0, sym::voBuf.address);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1a78))
        call.leave64(v0, tmb::decomp::lifted::ld<uint64_t>(call, call.reg(v1))); // GS_CSR
    {
        const uint64_t v0Value = call.reg64(v0) >> 13;
        const uint64_t v0Value2 = v0Value & 0x1ull;
        const uint64_t v0Value3 = v0Value2 << 32;
        const uint64_t isUp = static_cast<uint64_t>(static_cast<int64_t>(v0Value3) >> 32);
        sdata->isUp = static_cast<uint32_t>(isUp);
        as<VoBuf>(call.reg(s0))->write = call.reg(a2);
        as<VoBuf>(call.reg(s0))->count = 5u;
        call.leave64(v0, isUp);
        call.leave(v1, 5);
        call.leave(a0, sym::videoDec.address);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kVideoDecSetState, kStateSet))
        return;
stateSet:
    call.move(a0, s0);
    if (call.callGuest(8, kVoBufGetTag, kHaveTag)) return;
haveTag:
    call.move(s0, v0);
    tempflag_61 = sdata->tempflag_61;
    {
        const bool c = wide(tempflag_61) != 0;
        call.leave(v0, 2);
        if (!c)
        {
            call.leave(v1, 1);
            // type: s0 VoTag
            as<VoTag>(call.reg(s0))->status = 2u;
            sdata->tempflag_61 = 1u;
        }
    }
flush:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    {
        const uint64_t a0Value = 0x10000ull | 0xab40ull;
        const uint32_t a0Value2 = call.reg(s0) + static_cast<uint32_t>(a0Value);
        call.leave(a0, a0Value2);
    }
    if (call.callGuest(8, kLoadImage, kFirstHalf)) return;
firstHalf:
    call.leave(a0, call.reg(s0) + 0x40);
    if (call.callGuest(8, kLoadImage, kSecondHalf)) return;
secondHalf:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSyncedAgain)) return;
syncedAgain:
    ctx->pc = 0x1c1b0c;
    bozo_set_interrupts(call.ram, call.ctx, call.rt, true);
    return finish();
}
TMB_RESUMES(0x1c1a58, 0x1c1ab0u, 0x1c1ab8u, 0x1c1ad4u, 0x1c1adcu, 0x1c1ae8u, 0x1c1af8u, 0x1c1b00u, 0x1c1b0cu);
TMB_WAITS(0x1c1a58);
// int vblankHandler(int cause): the vertical blank interrupt's handler; shows the movie's decoded frames. isUp = the
// GS CSR's FIELD bit (bit 13; the 64-bit read through its native-instruction hook first). With isCountVblank:
// handler_error = sceGsSyncPath(1, 0) (1: only asks whether the paths are busy); with them idle, the tag
// voBufGetTag(&voBuf); none: ei and return 0. lastWriteValue = (voBuf +8 - 1 + voBuf +0x10) % voBuf +0x10 (a zero
// count traps: break 7). On the even field (isUp 0) a tag in state 2 has its second image sent (loadImage(tag +
// 0x1ab40), sceGsSyncPath(0, 0)) and goes to state 1; on the odd field a tag in state 1 has its first image sent
// (loadImage(tag + 0x40), sceGsSyncPath(0, 0)), goes to state 0, and isFrameEnd = 1. Either sets movieIsPlaying = 1.
// Then ei and return 0. s0 the tag, s1 &voBuf then the tag's state, s2 whether an image went out.
TMB_ROUTINE(0x1c1890, "vblankHandler__Fi", calls, none)
{
    uint32_t handler_error;
    uint32_t isUp2;
    uint64_t hi;
    uint32_t status;
    uint32_t isUp3;
    uint32_t status2;
    uint32_t isCountVblank;
    uint32_t size;
    enum : uint32_t
    {
        kFieldBit = 13,
        kSecondImage = 0x1ab40,
        kFirstImage = 0x40,
    };
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGsCsr = 0x12001000, kLoadImage = 0x1df838, kVoBufGetTag = 0x1feef0, kSceGsSyncPath = 0x203c18, kPathsChecked = 0x1c18dc, kGotTag = 0x1c18f8, kSecondSent = 0x1c195c, kSecondDone = 0x1c1968, kFirstSent = 0x1c1994, kFirstDone = 0x1c19a0, kHaveTag = 0x1c1910, kDivide = 0x1c1928, kOddField = 0x1c1974, kPlaying = 0x1c19a8, kEnable = 0x1c19b4, kDone = 0x1c19c0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPathsChecked:
        goto pathsChecked;
    case kGotTag:
        goto gotTag;
    case kHaveTag:
        goto haveTag;
    case kDivide:
        goto divide;
    case kSecondSent:
        goto secondSent;
    case kSecondDone:
        goto secondDone;
    case kOddField:
        goto oddField;
    case kFirstSent:
        goto firstSent;
    case kFirstDone:
        goto firstDone;
    case kPlaying:
        goto playing;
    case kEnable:
        goto enable;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
    call.leave(v0, kGsCsr);
    call.leave(s2, 0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c18b0))
        call.leave64(v1, tmb::decomp::lifted::ld<uint64_t>(call, kGsCsr));
    {
        const uint64_t v1Value = call.reg64(v1) >> kFieldBit;
        const uint64_t v1Value2 = v1Value & 0x1ull;
        const uint64_t v1Value3 = v1Value2 << 32;
        const uint64_t isUp = static_cast<uint64_t>(static_cast<int64_t>(v1Value3) >> 32);
        sdata->isUp = static_cast<uint32_t>(isUp);
        isCountVblank = sdata->isCountVblank;
        call.leave(v0, isCountVblank);
        call.leave64(v1, isUp);
        call.leave(a0, 1);
    }
    if (wide(isCountVblank) == 0)
        goto playing;
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kPathsChecked)) return;
pathsChecked:
    sdata->handler_error = call.reg(v0);
    handler_error = sdata->handler_error;
    {
        const bool c = wide(handler_error) != 0;
        call.leave(v0, 0x4c0000);
        if (c)
            goto playing;
    }
    call.leave(s1, call.reg(v0) + 0x4a18); // voBuf
    call.move(a0, s1);
    if (call.callGuest(8, kVoBufGetTag, kGotTag)) return;
gotTag:
    call.move(s0, v0);
    if (call.reg64(s0) == 0)
    {
        ctx->pc = 0x1c1904;
        bozo_set_interrupts(call.ram, call.ctx, call.rt, true);
        call.leave(v0, 0);
        goto done;
    }
haveTag:
    {
        const uint32_t write = as<VoBuf>(call.reg(s1))->write;
        size = as<VoBuf>(call.reg(s1))->size;
        const uint32_t v0Value = write - 0x1;
        const uint32_t v0Value2 = v0Value + size;
        call.leave(v0, v0Value2);
        call.leave(v1, size);
    }
    if (wide(size) == 0)
    {
        ctx->pc = 0x1c1924;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto divide;
    }
divide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    isUp2 = sdata->isUp;
    call.leave(a1, isUp2);
    hi = ctx->hi;
    call.leave64(a0, hi);
    sdata->lastWriteValue = static_cast<uint32_t>(hi);
    if (wide(isUp2) == 0)
    {
        // type: s0 VoTag
        status = as<VoTag>(call.reg(s0))->status;
        call.leave(v1, status);
        call.leave(v0, 2);
        call.leave(a0, 0x10000);
        if (wide(status) != 2ull)
            goto oddField;
        {
            const uint64_t a0Value = call.reg64(a0) | 0xab40ull; // kSecondImage
            const uint32_t a0Value2 = call.reg(s0) + static_cast<uint32_t>(a0Value);
            call.leave(a0, a0Value2);
            call.leave(s2, 1);
        }
        if (call.callGuest(8, kLoadImage, kSecondSent)) return;
    secondSent:
        call.leave(a0, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, kSceGsSyncPath, kSecondDone)) return;
    secondDone:
        call.leave(v1, 1);
        // type: s0 VoTag
        as<VoTag>(call.reg(s0))->status = 1u;
        goto playing;
    }
oddField:
    isUp3 = sdata->isUp;
    {
        const bool c = wide(isUp3) == 0;
        call.leave(v0, 1);
        if (c)
            goto playing;
    }
    // type: s0 VoTag
    status2 = as<VoTag>(call.reg(s0))->status;
    call.leave(s1, status2);
    call.leave(a0, call.reg(s0) + kFirstImage);
    if (wide(status2) == call.reg64(v0))
    {
        call.leave(s2, 1);
        if (call.callGuest(8, kLoadImage, kFirstSent)) return;
    firstSent:
        call.leave(a0, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, kSceGsSyncPath, kFirstDone)) return;
    firstDone:
        // type: s0 VoTag
        as<VoTag>(call.reg(s0))->status = 0;
        sdata->isFrameEnd = call.reg(s1);
    }
playing:
    call.leave(v0, 1);
    if (call.reg64(s2) != 0)
    {
        sdata->movieIsPlaying = 1u;
    }
enable:
    /* no caches, no pipeline to drain */
    ctx->pc = 0x1c19b8;
    bozo_set_interrupts(call.ram, call.ctx, call.rt, true);
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1c1890, 0x1c18dcu, 0x1c18f8u, 0x1c1910u, 0x1c1928u, 0x1c195cu, 0x1c1968u, 0x1c1974u, 0x1c1994u, 0x1c19a0u, 0x1c19a8u, 0x1c19b4u, 0x1c19c0u);
TMB_PORT_ORIGINAL(0x1c1890);
TMB_WAITS(0x1c1890);
