// TMB decompilation: drawc. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// drawc: the VU0 side of the line and point drawing. A VU0 microprogram (started by vcallms) transforms a vertex
// while the EE stores the previous one's results into the GS packet; each vcallms goes through the port's
// native-instruction hook first (bozo_native_instruction), the macro-mode call (bozo_vu0_callms) as its fallback.

// void drawcRenderLinesAsm(int count, QwData *out): for each of `count` line vertices: the previous results (vf26,
// vf27, copied to v1 and a0 by qmfc2) are taken, microprogram 0x438 started for the next, and the two quads stored at
// out, out + 0x10; out moves 0x20. After the loop the last results are stored the same way (no new microprogram).
// left counts down; the loop's checkpoint at its top.
TMB_ROUTINE(0x1c2070, "drawcRenderLinesAsm__FiP6QwData", calls, none)
{
    enum
    {
        left = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kNextVertex = 0x1c2074
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kNextVertex:
        goto nextVertex;
    default:
        return;
    }
    call.move(left, a0); // count
nextVertex:
    call.leaveQuad(v1, &vf[26]);
    call.leaveQuad(a0, &vf[27]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c2080))
    {
        ctx->pc = 0x1c2080;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x438);
    }
    tmb::decomp::lifted::st128(call, call.reg(a1), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x10), &call.ctx->r[a0]);
    call.leave(left, call.reg(left) - 0x1);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.reg64(left) != 0)
    {
        if (call.checkpoint(32, kNextVertex)) return;
        goto nextVertex;
    }
    call.leaveQuad(v1, &vf[26]);
    call.leaveQuad(a0, &vf[27]);
    tmb::decomp::lifted::st128(call, call.reg(a1), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x10), &call.ctx->r[a0]);
    return;
}
TMB_RESUMES(0x1c2070, 0x1c2074u);

// void drawcFirstLineAsm(void): vi7 = 0xfff, vi2 = 0 (set directly: these ctc2 are not hooked) and microprogram 0x3b0
// (the first line vertex). v1 = 0xfff and a0 = 0 as the original leaves them.
TMB_ROUTINE(0x1c20c0, "drawcFirstLineAsm__Fv", leaf, none)
{
    enum
    {
        v1 = 3, a0 = 4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    call.leave(v1, 0xfff);
    call.leave(a0, 0);
    ctx->vi[7] = call.reg(v1) & 0xFFFFu;
    ctx->vi[2] = call.reg(a0) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c20d4))
    {
        ctx->pc = 0x1c20d4;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x3b0);
    }
    return;
}
TMB_WAITS(0x1c20c0);

// void drawcRenderAsm(int count, QwData *out): for each of `count` vertices, the previous microprogram's results
// written to a 0x60-byte GS block at out: +0 vf28, +0x10 vf10, +0x20 vf31 (through v1), +0x30 vf29, +0x40 vf12, then
// microprogram 0x5e0 started for the next vertex and +0x50 = vf17 (through a0, read before the start). When the
// vertex is clipped (vi11, read into clipped, nonzero) or the count before the step is odd, the halfwords at +0x2c and
// +0x5c get bit 15 (the GS ADC bit: the vertex is not drawn). out (dst) moves 0x60, left counts down. After the loop the
// last results are stored the same way without a new start, the ADC bits set when vi11 is nonzero.
TMB_ROUTINE(0x1c20d8, "drawcRenderAsm__FiP6QwData", calls, none)
{
    enum
    {
        dst = 2, v1 = 3, a0 = 4, a1 = 5, clipped = 6, left = 7
    };
    enum : uint32_t
    {
        kNextVertex = 0x1c20e0, kAdvance = 0x1c2140, kDone = 0x1c2198
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kNextVertex:
        goto nextVertex;
    case kAdvance:
        goto advance;
    case kDone:
        goto done;
    default:
        return;
    }
    call.move(left, a0); // count
    call.move(dst, a1); // out
nextVertex:
    call.leaveQuad(v1, &vf[31]);
    call.leaveQuad(a0, &vf[17]);
    call.leave64(clipped, ctx->vi[11] & 0xFFFFu);
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x20), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, call.reg(dst), &vf[28]);
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x30), &vf[29]);
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x10), &vf[10]);
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x40), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c2104))
    {
        ctx->pc = 0x1c2104;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x5e0);
    }
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x50), &call.ctx->r[a0]);
    call.leave64(a1, call.reg64(left) & 0x1ull);
    call.leave64(a1, call.reg64(clipped) | call.reg64(a1));
    call.leave(left, call.reg(left) - 0x1);
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
        goto advance;
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(dst) + 0x2c))));
    call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(dst) + 0x5c))));
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave64(a0, call.reg64(a0) | 0x8000ull);
    call.write<uint16_t>(call.reg(dst) + 0x2c, call.reg(v1));
    call.write<uint16_t>(call.reg(dst) + 0x5c, call.reg(a0));
advance:
    call.leave(dst, call.reg(dst) + 0x60);
    if (call.reg64(left) != 0)
    {
        if (call.checkpoint(32, kNextVertex)) return;
        goto nextVertex;
    }
    call.leaveQuad(v1, &vf[31]);
    call.leaveQuad(a0, &vf[17]);
    call.leave64(clipped, ctx->vi[11] & 0xFFFFu);
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x20), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, call.reg(dst), &vf[28]);
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x30), &vf[29]);
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x10), &vf[10]);
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x40), &vf[12]);
    tmb::decomp::lifted::st128(call, (call.reg(dst) + 0x50), &call.ctx->r[a0]);
    if (static_cast<int64_t>(call.reg64(clipped)) <= 0)
        goto done;
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(dst) + 0x2c))));
    call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(dst) + 0x5c))));
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave64(a0, call.reg64(a0) | 0x8000ull);
    call.write<uint16_t>(call.reg(dst) + 0x2c, call.reg(v1));
    call.write<uint16_t>(call.reg(dst) + 0x5c, call.reg(a0));
done:
    return;
}
TMB_RESUMES(0x1c20d8, 0x1c20e0u, 0x1c2140u, 0x1c2198u);
TMB_WAITS(0x1c20d8);

// void drawcFirstPtAsm(int a, int b): vi2 = a, vi10 = b (unhooked ctc2) and microprogram 0x548 (the first point).
TMB_ROUTINE(0x1c21a0, "drawcFirstPtAsm__Fii", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    ctx->vi[2] = call.reg(a0) & 0xFFFFu;
    ctx->vi[10] = call.reg(a1) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c21ac))
    {
        ctx->pc = 0x1c21ac;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x548);
    }
    return;
}
TMB_WAITS(0x1c21a0);

// void drawcSetupAsm(float m[4][4], QwData *v): prepares the drawing microprograms: vf30 = *v (through v1: lq, then
// qmtc2), the matrix rows to vf17-vf20, then microprogram 0x278.
TMB_ROUTINE(0x1c21b0, "drawcSetupAsm__FPA3_fP6QwData", leaf, none)
{
    enum
    {
        v1 = 3, a0 = 4, a1 = 5
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, call.reg(a1), &call.ctx->r[v1]);
    call.leaveVf(30, &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[17]);
    tmb::decomp::lifted::ld128(call, (call.reg(a0) + 0x10), &vf[18]);
    tmb::decomp::lifted::ld128(call, (call.reg(a0) + 0x20), &vf[19]);
    tmb::decomp::lifted::ld128(call, (call.reg(a0) + 0x30), &vf[20]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c21cc))
    {
        ctx->pc = 0x1c21cc;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x278);
    }
    return;
}
TMB_WAITS(0x1c21b0);
