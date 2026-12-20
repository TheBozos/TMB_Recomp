// TMB decompilation: graphdev.c (the SDK's libgraph): the GS parameters, the drawing environment's offset, and the
// Z buffer's address. Written by hand from the lifted and straight-line routines.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/GsGParam.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::GsGParam;

namespace
{
    constexpr uint32_t kGetGParam = 0x2034c0;

    // sceGsDrawEnv1: XYOFFSET_1's data at +0x20, SCISSOR_1's at +0x30.
    constexpr uint32_t kXyOffset = 0x20, kScissor = 0x30;

    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };

    int64_t int16(uint32_t v) { return static_cast<int16_t>(v); }

    // XYOFFSET for a centre (in 12.4 fixed point): the centre less half the scissor's size, and a half pixel down
    // when halfoff is set (the interlaced field's line).
    void setHalfOffset(const Call &call)
    {
        const uint32_t env = call.arg(0);
        const uint64_t scissor = call.read<uint64_t>(env + kScissor);
        const int64_t halfWidth = static_cast<int64_t>(((scissor >> 16) & 0x7ff) + 1) >> 1;  // SCAX1
        const int64_t halfHeight = static_cast<int64_t>(((scissor >> 48) & 0x7ff) + 1) >> 1; // SCAY1
        const uint64_t x = static_cast<uint64_t>(int16(call.arg(1)) - halfWidth) << 4;
        const int64_t y = int16(call.arg(2)) - halfHeight;
        const uint32_t half = call.arg(3) << 16;
        const uint64_t yBits = half == 0 ? static_cast<uint64_t>(y) << 36 : ((static_cast<uint64_t>(y) << 4) + 8) << 32;
        const uint64_t offset = x | yBits;
        call.write<uint64_t>(env + kXyOffset, offset);

        call.leave64(v0, offset);
        call.leave(v1, static_cast<uint32_t>(halfWidth));
        call.leave64(a1, x);
        call.leave64(a2, static_cast<uint64_t>(y));
        call.leave(a3, half);
    }

    // (v + round) >> shift, as GCC divides a signed value by a power of two (round added once more when negative).
    uint32_t roundUp(int32_t v, int32_t round, int shift)
    {
        const int32_t up = v + round;
        return static_cast<uint32_t>((up >= 0 ? up : up + round) >> shift);
    }
}

// sceGsGParam *sceGsGetGParam(void)
TMB_ROUTINE(0x2034c0, "sceGsGetGParam", leaf, v0)
{
    call.ret(sym::gp_6.address);
}

// void sceGsSetHalfOffset(sceGsDrawEnv1 *draw, short centerx, short centery, short halfoff)
TMB_ROUTINE(0x204ac8, "sceGsSetHalfOffset", calls, none)
{
    setHalfOffset(call);
}

// void sceGsSetHalfOffset2(sceGsDrawEnv2 *draw, short centerx, short centery, short halfoff)
TMB_ROUTINE(0x204d30, "sceGsSetHalfOffset2", leaf, none)
{
    setHalfOffset(call);
}

// int sceGszbufaddr(short psm, short w, short h): the Z buffer's base (in 2048-word pages) after a frame buffer of
// that format and size; double for the interlaced frame mode.
TMB_ROUTINE(0x204db8, "sceGszbufaddr", calls, v0)
{
    constexpr uint32_t kGotParam = 0x204de8;
    if (call.from != kGotParam)
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        call.leave(s1, static_cast<uint32_t>(int16(call.arg(0))));
        call.leave(s0, static_cast<uint32_t>(int16(call.arg(1))));
        call.leave(s2, static_cast<uint32_t>(int16(call.arg(2))));
        call.leave(a2, call.arg(2) << 16);
        if (call.callGuest(8, kGetGParam, kGotParam))
            return;
    }
    const uint32_t param = call.reg(v0);
    // type: param GsGParam
    call.move(a1, v0);
    // Pages across (64 pixels each), and down: 32 lines for the 32-bit formats, 64 for the 16-bit ones (psm bit 1).
    const uint32_t across = roundUp(static_cast<int32_t>(call.reg(s0)), 63, 6);
    const int32_t h = static_cast<int32_t>(call.reg(s2));
    const bool sixteen = (call.reg(s1) & 2) != 0;
    const uint32_t down = sixteen ? roundUp(h, 63, 6) : roundUp(h, 31, 5);
    call.leave(a2, down);

    // sceGsGParam's first word and its third short: interlace 1 (and field mode 0) doubles the size.
    const uint64_t modes = as<GsGParam>(param)->modes & 0x0000ffff0000ffffull;
    const uint32_t pages = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, across, down));
    const uint32_t base = static_cast<uint32_t>(static_cast<int32_t>(modes != 1 ? pages << 17 : pages << 16) >> 16);
    call.ret(base);

    call.leave64(v1, 0xffff0000ffffull);
    call.leave(a0, 1);
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x204db8, 0x204de8u);
