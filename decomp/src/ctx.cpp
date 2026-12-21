// TMB decompilation: ctx.c, the game's default GS drawing context: a small packet (VIF DIRECT, a GIF tag, five A+D
// register writes) the draw code sends before its first primitive.
#include "globals.h"
#include "tmb/decomp/routine.h"

#include <cstddef>

namespace g = tmb::decomp::globals;
using tmb::decomp::Call;

namespace
{
    // GS registers (the GS manual's numbers) and the GIF's A+D register descriptor.
    enum GsReg : uint64_t
    {
        CLAMP_1 = 0x08,
        AD = 0x0e,
        ALPHA_1 = 0x42,
        TEST_1 = 0x47,
        PABE = 0x49,
        ZBUF_1 = 0x4e,
    };

    struct AdWrite
    {
        uint64_t data, reg;
    };
    // ctxDef: 7 quadwords.
    struct GsCtxPacket
    {
        uint64_t dmaTag;        // +0x00: left 0 (the packet is sent by reference)
        uint32_t vifFlush;      // +0x08: VIF FLUSH
        uint32_t vifDirect;     // +0x0c: VIF DIRECT, 6 quadwords
        uint64_t gifTag;        // +0x10: NLOOP 5, EOP, PACKED, NREG 1
        uint64_t gifRegs;       // +0x18: A+D
        AdWrite writes[5];      // +0x20
    };
    static_assert(sizeof(GsCtxPacket) == 0x70);
    static_assert(offsetof(GsCtxPacket, writes) == 0x20);

    constexpr uint32_t kVifFlush = 0x11000000u;
    constexpr uint32_t kVifDirect6 = 0x50000006u;
    constexpr uint64_t kGifTag = (1ull << 60) | (1ull << 15) | 5u; // NREG 1, EOP, NLOOP 5
    // ALPHA_1: (Cs - Cd) * As + Cd. TEST_1: alpha test off (ATST GEQUAL, AREF 0x40 kept), depth test GEQUAL.
    // ZBUF_1: base 0, PSMZ24.
    constexpr uint64_t kAlpha = 0x44, kTest = 0x5040c, kZbuf = 0x1000000;
}

// void ctxSetUpGSCtx(void)
TMB_ROUTINE(0x201cd0, "ctxSetUpGSCtx__Fv", leaf, none)
{
    GsCtxPacket packet{};
    packet.vifFlush = kVifFlush;
    packet.vifDirect = kVifDirect6;
    packet.gifTag = kGifTag;
    packet.gifRegs = AD;
    packet.writes[0] = {kAlpha, ALPHA_1};
    packet.writes[1] = {kTest, TEST_1};
    packet.writes[2] = {0, CLAMP_1};
    packet.writes[3] = {0, PABE};
    packet.writes[4] = {kZbuf, ZBUF_1};
    call.write(g::ctxDef, packet);

    // The registers the original builds the packet in.
    call.leave(2, g::ctxDef);
    const uint64_t v1[2] = {ZBUF_1, 0}; // por clears all 128 bits first
    call.leaveQuad(3, v1);
    call.leave(4, kVifDirect6);
    call.leave64(5, kGifTag);
    call.leave(6, AD);
    call.leave(7, kAlpha);
    call.leave(8, ALPHA_1);
    call.leave(9, kTest);
    call.leave(10, TEST_1);
    call.leave(11, CLAMP_1);
    call.leave(12, PABE);
    call.leave(13, kZbuf);
    call.leave(14, kVifFlush);
}

// GSCtx *ctxGetDefaultGSCtx(void)
TMB_ROUTINE(0x201d60, "ctxGetDefaultGSCtx__Fv", leaf, v0)
{
    call.ret(g::ctxDef);
}
