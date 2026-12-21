// TMB decompilation: drawc. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/QwData.h"
#include "frames/drawc.h"
#include "records/FVector.h"
#include "records/GameData.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <bit>
#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::QwData;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::FVector;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;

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
    while (true)
    {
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
        if (call.reg64(left) == 0)
            break;
        if (call.checkpoint(32, kNextVertex)) return;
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
    ctx->vi[7] = 0xfffu & 0xFFFFu;
    ctx->vi[2] = 0u & 0xFFFFu;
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
    while (true)
    {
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
        if (static_cast<int64_t>(call.reg64(a1)) > 0)
        {
            call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(dst) + 0x2c))));
            call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(dst) + 0x5c))));
            call.leave64(v1, call.reg64(v1) | 0x8000ull);
            call.leave64(a0, call.reg64(a0) | 0x8000ull);
            call.write<uint16_t>(call.reg(dst) + 0x2c, call.reg(v1));
            call.write<uint16_t>(call.reg(dst) + 0x5c, call.reg(a0));
        }
    advance:
        call.leave(dst, call.reg(dst) + 0x60);
        if (call.reg64(left) == 0)
            break;
        if (call.checkpoint(32, kNextVertex)) return;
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
    if (static_cast<int64_t>(call.reg64(clipped)) > 0)
    {
        call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(dst) + 0x2c))));
        call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(dst) + 0x5c))));
        call.leave64(v1, call.reg64(v1) | 0x8000ull);
        call.leave64(a0, call.reg64(a0) | 0x8000ull);
        call.write<uint16_t>(call.reg(dst) + 0x2c, call.reg(v1));
        call.write<uint16_t>(call.reg(dst) + 0x5c, call.reg(a0));
    }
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
// void drawInit(void): uploads the VU0 drawing microcode (the DMA chain dmaVu0DrawCode) through VIF0: FlushCache(0),
// sceGsSyncPath(0, 0), then channel 0 (VIF0) in chain mode, each register write behind its native-instruction hook:
// D0_QWC = 0, D0_TADR = dmaVu0DrawCode & 0x0fffffff, D_STAT = 1 (channel 0's done bit cleared), D0_CHCR = 0x145. Frame 0x10,
// ra at +0 (restored before the last write, as the original orders it).
TMB_ROUTINE(0x1c1b20, "drawInit__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, chain = 5, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kFlushed = 0x1c1b30, kSynced = 0x1c1b3c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave(a0, 0);
    call.leave(chain, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(v1, 0x10000000);
    call.leave(chain, 0x230000);
    {
        const uint64_t v1Value = 0x10000000ull | 0x8020ull;
        const uint64_t v0Value = 0xfff0000ull | 0xffffull;
        call.leave64(v0, v0Value);
        call.leave64(v1, v1Value);
    }
    call.leave(chain, call.reg(chain) + 0x37d0);
    call.leave(a0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1b58))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D0_QWC
    call.leave64(chain, call.reg64(chain) & call.reg64(v0));
    call.leave64(a0, call.reg64(a0) | 0x8030ull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1b64))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(chain)); // D0_TADR
    {
        const uint64_t v1Value2 = 0x10000000ull | 0xe010ull;
        call.leave64(v1, v1Value2);
        call.leave(a0, 1);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1b74))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    {
        const uint64_t v0Value2 = 0x10000000ull | 0x8000ull;
        const uint64_t savedRa = as<DrawInitFrame>(call.sp())->savedRa;
        call.leave64(v0, v0Value2);
        call.leave(v1, 0x145);
        call.leave64(ra, savedRa);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1b88))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D0_CHCR
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x1c1b20, 0x1c1b30u, 0x1c1b3cu);
TMB_WAITS(0x1c1b20);

// void drawNonTexSprite(int n, QwData giftag, QwData *points, QwData *colors): draws n untextured sprites through the
// VU0 microprogram drawcRenderAsm. VU0 data memory (0x11004000, quadwords through the device path) gets: +0 the vertex
// count header (a quadword cleared by por, halfword 0 = n), then the n points, then 2n colors (a3, s4 = 2n of them),
// then 2n copies of the quadword at sp + 0x30 (1.0, 1.0, 1.0, 1.0). On the stack: sp +0 the GIF tag (giftag's two
// doublewords), +0x10 (1.0, 0, -1.0, 0) the scale, +0x30 the ones, +0x40 a unit matrix whose translation row
// (sp + 0x70) is the view's world-eye translation (viewGetWeTrans(0)) with w = 1.0. drawcSetupAsm(sp + 0x40, sp +
// 0x10), drawcFirstPtAsm(n, 2n); then the GIF buffer drawGifBuf: its first quadword cleared with word 0 = 0x70000001 |
// 6n (a DMA END tag, s5 + s4 quadwords), its second quadword the GIF tag;
// drawcRenderAsm(n - 1, drawGifBuf + 0x20); FlushCache(0), sceGsSyncPath(0, 0); GIF DMA (channel 2) on drawGifBuf:
// D2_QWC = 0, D2_TADR = drawGifBuf & 0x7fffffff, D_STAT = 4, D2_CHCR = 0x145 (device path); sceGsSyncPath(0, 0).
// s0 = n, s4 = 2n, s5 = 4n, s6 = n - 1, s3 = drawGifBuf then its second quadword, fp = drawGifBuf + 0x10, s7 = sp
// (the GIF tag), s1 = sp + 0x40 (the matrix), s2 = sp + 0x10, t0 the VU0 memory cursor.
TMB_ROUTINE(0x1c1b98, "drawNonTexSprite__FiG6QwDataP6QwDataT2", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, vuMem = 8, n = 16, s1 = 17, s2 = 18, s3 = 19, twoN = 20, fourN = 21, last = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDrawcRenderAsm = 0x1c20d8, kDrawcFirstPtAsm = 0x1c21a0, kDrawcSetupAsm = 0x1c21b0, kMathfUnitMatrix = 0x1db098, kViewGetWeTrans = 0x1fd2e8, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kUnit = 0x1c1cec, kHaveTrans = 0x1c1cf4, kSetUp = 0x1c1d24, kFirstPoint = 0x1c1d30, kRendered = 0x1c1d64, kFlushed = 0x1c1d6c, kSynced = 0x1c1d78, kSent = 0x1c1dd0, kCopyPoints = 0x1c1c58, kCopyColors = 0x1c1ca0, kCopyOnes = 0x1c1cc8, kNoPoints = 0x1c1c80, kColors = 0x1c1c94, kOnes = 0x1c1cbc, kMatrix = 0x1c1ce4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x120, {{s7, 0xf0}, {twoN, 0xc0}, {s3, 0xb0}, {n, 0x80}, {ra, 0x110}, {fp, 0x100}, {last, 0xe0}, {fourN, 0xd0}, {s2, 0xa0}, {s1, 0x90}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCopyPoints:
        goto copyPoints;
    case kNoPoints:
        goto noPoints;
    case kColors:
        goto colors;
    case kCopyColors:
        goto copyColors;
    case kOnes:
        goto ones;
    case kCopyOnes:
        goto copyOnes;
    case kMatrix:
        goto matrix;
    case kUnit:
        goto unit;
    case kHaveTrans:
        goto haveTrans;
    case kSetUp:
        goto setUp;
    case kFirstPoint:
        goto firstPoint;
    case kRendered:
        goto rendered;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    case kSent:
        goto sent;
    default:
        return;
    }
    call.open64(0x120, {{s7, 0xf0}, {twoN, 0xc0}, {s3, 0xb0}, {n, 0x80}, {ra, 0x110}, {fp, 0x100}, {last, 0xe0}, {fourN, 0xd0}, {s2, 0xa0}, {s1, 0x90}});
    call.leaveCopy(v1, 0);
    call.leave(vuMem, 0x11000000);
    call.move(s7, a1);
    // type: s7 QwData
    call.leave64(vuMem, call.reg64(vuMem) | 0x4000ull);
    call.leave(a1, 0);
    call.move(n, a0);
    call.leave(a0, 0x490000);
    call.leave(twoN, call.reg(n) << 1);
    {
        const uint32_t s3Value = 0x490000u - 0x2100; // drawGifBuf
        f[0] = 0x3f800000u;
        const uint64_t dword0 = as<QwData>(call.reg(s7))->dword0;
        f[1] = 0xbf800000u;
        as<DrawNonTexSpriteFrame>(call.sp())->giftagLow = dword0;
        const uint64_t dword1 = as<QwData>(call.reg(s7))->dword1;
        call.leave(at, 0xbf800000u);
        call.leave64(v0, dword1);
        call.leave(s3, s3Value);
    }
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(DrawNonTexSpriteFrame, vertexCount)), &call.ctx->r[v1]);
    call.move(s7, sp);
    as<DrawNonTexSpriteFrame>(call.sp())->vertexCount = call.reg(n);
    as<DrawNonTexSpriteFrame>(call.sp())->giftagHigh = call.reg64(v0);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(DrawNonTexSpriteFrame, scaleX)), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(DrawNonTexSpriteFrame, vertexCount)), &call.ctx->r[v0]);
    as<DrawNonTexSpriteFrame>(call.sp())->scaleZ = f[1];
    as<DrawNonTexSpriteFrame>(call.sp())->onesW = f[0];
    as<DrawNonTexSpriteFrame>(call.sp())->scaleX = f[0];
    as<DrawNonTexSpriteFrame>(call.sp())->onesX = f[0];
    as<DrawNonTexSpriteFrame>(call.sp())->onesY = f[0];
    as<DrawNonTexSpriteFrame>(call.sp())->onesZ = f[0];
    tmb::decomp::lifted::st128(call, call.reg(vuMem), &call.ctx->r[v0]); // VU0 data memory +0x0
    call.leave(vuMem, 0x11000000);
    call.leave64(vuMem, call.reg64(vuMem) | 0x4010ull);
    if (static_cast<int64_t>(call.reg64(n)) <= 0)
        goto noPoints;
    call.leave(s1, call.sp() + offsetof(DrawNonTexSpriteFrame, viewMatrix));
    call.leave(s2, call.sp() + offsetof(DrawNonTexSpriteFrame, scaleX));
    call.leave(fourN, call.reg(n) << 2);
    call.leave(fp, call.reg(s3) + 0x10);
    call.leave(last, call.reg(n) - 0x1);
copyPoints:
    {
        const uint32_t v0Value = call.reg(a1) << 4;
        const uint32_t v0Value2 = v0Value + call.reg(a2);
        const uint32_t a1Value = call.reg(a1) + 1;
        call.leave(v0, v0Value2);
        call.leave(a1, a1Value);
    }
    tmb::decomp::lifted::ld128(call, call.reg(v0), &call.ctx->r[v1]);
    call.leave(a0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(n)));
    tmb::decomp::lifted::st128(call, call.reg(vuMem), &call.ctx->r[v1]);
    call.leave(vuMem, call.reg(vuMem) + 0x10);
    if (call.reg64(a0) != 0) { if (call.checkpoint(32, kCopyPoints)) { return; } goto copyPoints; }
    goto colors;
noPoints:
    call.leave(s1, call.sp() + offsetof(DrawNonTexSpriteFrame, viewMatrix));
    call.leave(s2, call.sp() + offsetof(DrawNonTexSpriteFrame, scaleX));
    call.leave(fourN, call.reg(n) << 2);
    call.leave(fp, call.reg(s3) + 0x10);
    call.leave(last, call.reg(n) - 0x1);
colors:
    if (static_cast<int64_t>(call.reg64(twoN)) <= 0)
        goto ones;
    call.move(a1, twoN);
copyColors:
    tmb::decomp::lifted::ld128(call, call.reg(a3), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) - 0x1);
    call.leave(a3, call.reg(a3) + 0x10);
    tmb::decomp::lifted::st128(call, call.reg(vuMem), &call.ctx->r[v0]);
    call.leave(vuMem, call.reg(vuMem) + 0x10);
    if (call.reg64(a1) != 0) { if (call.checkpoint(32, kCopyColors)) { return; } goto copyColors; }
ones:
    if (static_cast<int64_t>(call.reg64(twoN)) <= 0)
        goto matrix;
    call.move(a1, twoN);
copyOnes:
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(DrawNonTexSpriteFrame, onesX)), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) - 0x1);
    tmb::decomp::lifted::st128(call, call.reg(vuMem), &call.ctx->r[v0]);
    call.leave(vuMem, call.reg(vuMem) + 0x10);
    if (call.reg64(a1) != 0) { if (call.checkpoint(32, kCopyOnes)) { return; } goto copyOnes; }
matrix:
    call.move(a0, s1);
    if (call.callGuest(8, kMathfUnitMatrix, kUnit)) return;
unit:
    call.leave(a0, 0);
    if (call.callGuest(8, kViewGetWeTrans, kHaveTrans)) return;
haveTrans:
    // type: v0 FVector
    {
        f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
        const uint64_t s1Value = call.reg64(s1);
        f[2] = 0x3f800000u;
        const uint64_t s2Value = call.reg64(s2);
        as<DrawNonTexSpriteFrame>(call.sp())->transX = f[1];
        f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
        as<DrawNonTexSpriteFrame>(call.sp())->transY = f[0];
        f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
        as<DrawNonTexSpriteFrame>(call.sp())->transW = f[2];
        as<DrawNonTexSpriteFrame>(call.sp())->transZ = f[1];
        call.leave(at, 0x3f800000);
        call.leave64(a0, s1Value);
        call.leave64(a1, s2Value);
    }
    if (call.callGuest(8, kDrawcSetupAsm, kSetUp)) return;
setUp:
    call.move(a0, n);
    call.move(a1, twoN);
    if (call.callGuest(8, kDrawcFirstPtAsm, kFirstPoint)) return;
firstPoint:
    call.leave(v0, 0x70000000);
    call.leave(v1, call.reg(fourN) + call.reg(twoN));
    call.leave64(v0, 0x70000000ull | 0x1ull);
    call.leaveCopy(a0, 0);
    tmb::decomp::lifted::st128(call, call.reg(s3), &call.ctx->r[a0]);
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    element<&GameData::drawGifBuf>(call.reg(s3)) = call.reg(v1);
    call.move(a0, last);
    call.move(s3, fp);
    tmb::decomp::lifted::ld128(call, call.reg(s7), &call.ctx->r[v0]);
    call.leave(a1, call.reg(s3) + 0x10);
    tmb::decomp::lifted::st128(call, call.reg(s3), &call.ctx->r[v0]);
    if (call.callGuest(8, kDrawcRenderAsm, kRendered)) return;
rendered:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    {
        const uint64_t v0Value3 = 0x7fff0000ull | 0xffffull;
        const uint64_t a1Value2 = 0x48df00ull & v0Value3;
        const uint64_t a0Value = 0x10000000ull | 0xa020ull;
        call.leave64(v0, v0Value3);
        call.leave(v1, 0x10000000);
        call.leave64(a0, a0Value);
        call.leave64(a1, a1Value2);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), 0); // D2_QWC
    call.leave64(v1, call.reg64(v1) | 0xa030ull);
    call.leave(v0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a1)); // D2_TADR
    call.leave64(v0, call.reg64(v0) | 0xe010ull);
    call.leave(a0, 4);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(a0)); // D_STAT
    {
        const uint64_t v1Value = 0x10000000ull | 0xa000ull;
        call.leave(v0, 0x145);
        call.leave64(v1, v1Value);
        call.leave(a0, 0);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(v0)); // D2_CHCR
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSent)) return;
sent:
    return finish();
}
TMB_RESUMES(0x1c1b98, 0x1c1c58u, 0x1c1c80u, 0x1c1c94u, 0x1c1ca0u, 0x1c1cbcu, 0x1c1cc8u, 0x1c1ce4u, 0x1c1cecu, 0x1c1cf4u, 0x1c1d24u, 0x1c1d30u, 0x1c1d64u, 0x1c1d6cu, 0x1c1d78u, 0x1c1dd0u);
TMB_WAITS(0x1c1b98);

// void drawLines(int n, QwData giftag, QwData *points, QwData *colors): draws n lines as drawNonTexSprite draws
// sprites, through the VU0 microprograms drawcFirstLineAsm and drawcRenderLinesAsm and the GIF buffer drawGifLineBuf
// (0x48ff00): VU0 data memory (0x11004000, device path) gets the header (halfword 0 = n), the n points, then n colors
// (a3) and n copies of (1, 1, 1, 1); the stack as drawNonTexSprite's. Instead of drawcSetupAsm it loads the VU0
// registers itself: vf30 = the scale quadword (sp + 0x10, through v1: qmtc2), vf17..vf20 = the matrix (lqc2), and
// starts microprogram 0x278 (vcallms, behind the native-instruction hook at 0x1c1fa4); drawcFirstLineAsm(); the
// buffer's DMA tag = 0x70000001 | 2n, its GIF tag; drawcRenderLinesAsm(n - 1, drawGifLineBuf + 0x20); FlushCache(0),
// sceGsSyncPath(0, 0), GIF DMA on drawGifLineBuf (D2_QWC = 0, D2_TADR, D_STAT = 4, D2_CHCR = 0x145, device path),
// sceGsSyncPath(0, 0). t1 = n, s4 = 2n, s2 = n - 1, s1 = drawGifLineBuf, s6 its second quadword, s7 the buffers' page
// (0x490000), s5 = sp (the GIF tag), s0 = sp + 0x40 (the matrix), s3 = sp + 0x10, t0 the VU0 memory cursor.
TMB_ROUTINE(0x1c1e00, "drawLines__FiG6QwDataP6QwDataT2", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, vuMem = 8, n = 9, t2 = 10, s0 = 16, s1 = 17, last = 18, s3 = 19, twoN = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDrawcRenderLinesAsm = 0x1c2070, kDrawcFirstLineAsm = 0x1c20c0, kMathfUnitMatrix = 0x1db098, kViewGetWeTrans = 0x1fd2e8, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kUnit = 0x1c1f5c, kHaveTrans = 0x1c1f64, kFirstLine = 0x1c1fa8, kRendered = 0x1c1fd8, kFlushed = 0x1c1fe0, kSynced = 0x1c1fec, kSent = 0x1c2040, kCopyPoints = 0x1c1ec0, kCopyColors = 0x1c1f10, kCopyOnes = 0x1c1f38, kNoPoints = 0x1c1ee8, kColors = 0x1c1f04, kOnes = 0x1c1f2c, kMatrix = 0x1c1f54
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x110, {{s7, 0xf0}, {s5, 0xd0}, {s1, 0x90}, {ra, 0x100}, {s6, 0xe0}, {twoN, 0xc0}, {s3, 0xb0}, {last, 0xa0}, {s0, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCopyPoints:
        goto copyPoints;
    case kNoPoints:
        goto noPoints;
    case kColors:
        goto colors;
    case kCopyColors:
        goto copyColors;
    case kOnes:
        goto ones;
    case kCopyOnes:
        goto copyOnes;
    case kMatrix:
        goto matrix;
    case kUnit:
        goto unit;
    case kHaveTrans:
        goto haveTrans;
    case kFirstLine:
        goto firstLine;
    case kRendered:
        goto rendered;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    case kSent:
        goto sent;
    default:
        return;
    }
    call.open64(0x110, {{s7, 0xf0}, {s5, 0xd0}, {s1, 0x90}, {ra, 0x100}, {s6, 0xe0}, {twoN, 0xc0}, {s3, 0xb0}, {last, 0xa0}, {s0, 0x80}});
    call.leaveCopy(v1, 0);
    call.move(n, a0);
    call.leave(vuMem, 0x11000000);
    call.move(s5, a1);
    // type: s5 QwData
    call.leave64(vuMem, call.reg64(vuMem) | 0x4000ull);
    {
        f[0] = 0x3f800000u;
        const uint64_t dword0 = as<QwData>(call.reg(s5))->dword0;
        f[1] = 0xbf800000u;
        as<DrawLinesFrame>(call.sp())->giftagLow = dword0;
        const uint64_t dword1 = as<QwData>(call.reg(s5))->dword1;
        call.leave(at, 0xbf800000u);
        call.leave64(v0, dword1);
        call.leave(a1, 0);
        call.leave(s1, sym::drawGifLineBuf.address);
        call.leave(s7, 0x490000);
    }
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(DrawLinesFrame, vertexCount)), &call.ctx->r[v1]);
    call.move(s5, sp);
    as<DrawLinesFrame>(call.sp())->vertexCount = call.reg(n);
    as<DrawLinesFrame>(call.sp())->giftagHigh = call.reg64(v0);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(DrawLinesFrame, scaleX)), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(DrawLinesFrame, vertexCount)), &call.ctx->r[v0]);
    as<DrawLinesFrame>(call.sp())->scaleZ = f[1];
    as<DrawLinesFrame>(call.sp())->onesW = f[0];
    as<DrawLinesFrame>(call.sp())->scaleX = f[0];
    as<DrawLinesFrame>(call.sp())->onesX = f[0];
    as<DrawLinesFrame>(call.sp())->onesY = f[0];
    as<DrawLinesFrame>(call.sp())->onesZ = f[0];
    tmb::decomp::lifted::st128(call, call.reg(vuMem), &call.ctx->r[v0]); // VU0 data memory +0x0
    call.leave(vuMem, 0x11000000);
    call.leave64(vuMem, call.reg64(vuMem) | 0x4010ull);
    if (static_cast<int64_t>(call.reg64(n)) <= 0)
        goto noPoints;
    call.leave(t2, call.reg(n) << 4);
    call.leave(s0, call.sp() + offsetof(DrawLinesFrame, viewMatrix));
    call.leave(s3, call.sp() + offsetof(DrawLinesFrame, scaleX));
    call.leave(twoN, call.reg(n) << 1);
    call.leave(s6, call.reg(s1) + 0x10);
    call.leave(last, call.reg(n) - 0x1);
copyPoints:
    {
        const uint32_t v0Value = call.reg(a1) << 4;
        const uint32_t v0Value2 = v0Value + call.reg(a2);
        const uint32_t a1Value = call.reg(a1) + 1;
        call.leave(v0, v0Value2);
        call.leave(a1, a1Value);
    }
    tmb::decomp::lifted::ld128(call, call.reg(v0), &call.ctx->r[v1]);
    call.leave(a0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(n)));
    tmb::decomp::lifted::st128(call, call.reg(vuMem), &call.ctx->r[v1]);
    call.leave(vuMem, call.reg(vuMem) + 0x10);
    if (call.reg64(a0) != 0) { if (call.checkpoint(32, kCopyPoints)) { return; } goto copyPoints; }
    call.leave(vuMem, call.reg(vuMem) + call.reg(t2));
    goto colors;
noPoints:
    call.leave(t2, call.reg(n) << 4);
    call.leave(s0, call.sp() + offsetof(DrawLinesFrame, viewMatrix));
    call.leave(s3, call.sp() + offsetof(DrawLinesFrame, scaleX));
    call.leave(twoN, call.reg(n) << 1);
    call.leave(s6, call.reg(s1) + 0x10);
    call.leave(last, call.reg(n) - 0x1);
    call.leave(vuMem, call.reg(vuMem) + call.reg(t2));
colors:
    if (static_cast<int64_t>(call.reg64(n)) <= 0)
        goto ones;
    call.move(a1, n);
copyColors:
    tmb::decomp::lifted::ld128(call, call.reg(a3), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) - 0x1);
    call.leave(a3, call.reg(a3) + 0x10);
    tmb::decomp::lifted::st128(call, call.reg(vuMem), &call.ctx->r[v0]);
    call.leave(vuMem, call.reg(vuMem) + 0x10);
    if (call.reg64(a1) != 0) { if (call.checkpoint(32, kCopyColors)) { return; } goto copyColors; }
ones:
    if (static_cast<int64_t>(call.reg64(n)) <= 0)
        goto matrix;
    call.move(a1, n);
copyOnes:
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(DrawLinesFrame, onesX)), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) - 0x1);
    tmb::decomp::lifted::st128(call, call.reg(vuMem), &call.ctx->r[v0]);
    call.leave(vuMem, call.reg(vuMem) + 0x10);
    if (call.reg64(a1) != 0) { if (call.checkpoint(32, kCopyOnes)) { return; } goto copyOnes; }
matrix:
    call.move(a0, s0);
    if (call.callGuest(8, kMathfUnitMatrix, kUnit)) return;
unit:
    call.leave(a0, 0);
    if (call.callGuest(8, kViewGetWeTrans, kHaveTrans)) return;
haveTrans:
    // type: v0 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = 0x3f800000u;
    as<DrawLinesFrame>(call.sp())->transX = f[0];
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
    as<DrawLinesFrame>(call.sp())->transY = f[1];
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
    as<DrawLinesFrame>(call.sp())->transW = f[2];
    as<DrawLinesFrame>(call.sp())->transZ = f[0];
    tmb::decomp::lifted::ld128(call, call.reg(s3), &call.ctx->r[v1]);
    call.leaveVf(30, &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[17]);
    tmb::decomp::lifted::ld128(call, (call.reg(s0) + 0x10), &vf[18]);
    tmb::decomp::lifted::ld128(call, (call.reg(s0) + 0x20), &vf[19]);
    tmb::decomp::lifted::ld128(call, (call.reg(s0) + 0x30), &vf[20]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1fa4))
    {
        ctx->pc = 0x1c1fa4;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x278);
    }
    if (call.callGuest(8, kDrawcFirstLineAsm, kFirstLine)) return;
firstLine:
    call.leave(v0, 0x70000000);
    call.leaveCopy(v1, 0);
    call.leave64(v0, call.reg64(v0) | 0x1ull);
    tmb::decomp::lifted::st128(call, call.reg(s1), &call.ctx->r[v1]);
    call.leave64(v0, call.reg64(twoN) | call.reg64(v0));
    call.move(a0, last);
    element<&GameData::drawGifLineBuf>(call.reg(s1)) = call.reg(v0);
    call.move(s1, s6);
    tmb::decomp::lifted::ld128(call, call.reg(s5), &call.ctx->r[v0]);
    call.leave(a1, call.reg(s1) + 0x10);
    tmb::decomp::lifted::st128(call, call.reg(s1), &call.ctx->r[v0]);
    if (call.callGuest(8, kDrawcRenderLinesAsm, kRendered)) return;
rendered:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    {
        const uint32_t a1Value2 = call.reg(s7) + 0x1f00;
        const uint64_t v0Value3 = 0x7fff0000ull | 0xffffull;
        const uint64_t a1Value3 = wide(a1Value2) & v0Value3;
        const uint64_t a0Value = 0x10000000ull | 0xa020ull;
        call.leave64(v0, v0Value3);
        call.leave(v1, 0x10000000);
        call.leave64(a0, a0Value);
        call.leave64(a1, a1Value3);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), 0); // D2_QWC
    call.leave64(v1, call.reg64(v1) | 0xa030ull);
    call.leave(v0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a1)); // D2_TADR
    call.leave64(v0, call.reg64(v0) | 0xe010ull);
    call.leave(a0, 4);
    call.leave(v1, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(a0)); // D_STAT
    call.leave64(v1, call.reg64(v1) | 0xa000ull);
    call.leave(v0, 0x145);
    call.leave(a0, 0);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(v0)); // D2_CHCR
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSent)) return;
sent:
    return finish();
}
TMB_RESUMES(0x1c1e00, 0x1c1ec0u, 0x1c1ee8u, 0x1c1f04u, 0x1c1f10u, 0x1c1f2cu, 0x1c1f38u, 0x1c1f54u, 0x1c1f5cu, 0x1c1f64u, 0x1c1fa8u, 0x1c1fd8u, 0x1c1fe0u, 0x1c1fecu, 0x1c2040u);
TMB_WAITS(0x1c1e00);
