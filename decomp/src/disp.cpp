// TMB decompilation: disp, the display: the DMA and GIF tags of the display's packets and the GS registers' A+D
// words (written by hand), and the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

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
    call.write<int32_t>(sym::isCountVblank, 0);
}

// u_int *setDMAscTag(u_int *tag, u_int spr, void *addr, u_int irq, u_int id, u_int pce, u_int qwc): the tag's
// first doubleword (QWC 0-15, PCE 26, ID 28, IRQ 31, ADDR 32-62, SPR 63); the next quadword returned.
TMB_ROUTINE(0x1c15d8, "setDMAscTag__FPUiUiPvUiUiUiUi", leaf, v0)
{
    const uint64_t qwc = low(call, t2), id = low(call, t0) << 28, irq = low(call, a3) << 31;
    const uint64_t pce = low(call, t1) << 26, spr = call.reg64(a1) << 63;
    const uint64_t addr = (call.reg64(a2) & ~0xfull) << 32;
    const uint64_t tag = spr | qwc | id | irq | addr | pce;
    call.write<uint64_t>(call.arg(0), tag);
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
    call.write<uint32_t>(tag, static_cast<uint32_t>(first));
    call.write<uint32_t>(tag + 4, second);
    call.write<uint32_t>(tag + 8, static_cast<uint32_t>(regs));
    call.write<uint32_t>(tag + 0xc, static_cast<uint32_t>(regs >> 32));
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
    call.write<uint32_t>(tag + 8, call.arg(1));
    call.write<uint32_t>(tag + 0xc, 0);
    call.write<uint32_t>(tag, static_cast<uint32_t>(data));
    call.write<uint32_t>(tag + 4, static_cast<uint32_t>(data >> 32));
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
    call.write<uint32_t>(sym::isCountVblank, call.reg(v0));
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
        call.write<uint32_t>(sym::isCountVblank, 0);
        call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, columns, call.reg(v0)));
        call.write<uint32_t>(sym::isFrameEnd, 0);
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.write<uint32_t>(sym::isUp, 0);
        call.move(s0, a0);
        call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 11));
        call.write<uint32_t>(sym::handler_error, 0);
        const uint32_t display = call.reg(s0);
        call.write<uint32_t>(display + 0x30, call.reg(t1));
        call.write<uint32_t>(display + 0x28, 0);
        call.write<uint32_t>(display + 0x2c, call.reg(v1));
        call.write<uint32_t>(display + 0x34, call.reg(t2));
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
    const uint32_t display = call.reg(s0);
    call.leave(v1, 0xffff81ff);
    call.leave(v0, (call.read<uint32_t>(display + 0x10) & call.reg(v1)) | 0x1400);
    call.write<uint32_t>(display + 0x10, call.reg(v0));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1c1310, 0x1c1398u);
