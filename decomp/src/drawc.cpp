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
using tmb::decomp::RegVar;
using tmb::decomp::records::QwData;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::FVector;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;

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
    const RegVar lineOut{call, a1}; // a1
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
        tmb::decomp::lifted::st128(call, lineOut, &call.ctx->r[v1]);
        tmb::decomp::lifted::st128(call, (lineOut + 0x10), &call.ctx->r[a0]);
        call.leave(left, call.reg(left) - 0x1);
        lineOut = lineOut + 0x20;
        if (call.reg64(left) == 0)
            break;
        if (call.checkpoint(32, kNextVertex)) return;
    }
    call.leaveQuad(v1, &vf[26]);
    call.leaveQuad(a0, &vf[27]);
    tmb::decomp::lifted::st128(call, lineOut, &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (lineOut + 0x10), &call.ctx->r[a0]);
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
    const RegVar tagWordA{call, v1}; // v1, role 8,9,17,18
    const RegVar tagWordB{call, a0}; // a0, role 8,9,17,18
    const RegVar clipBits{call, a1}; // a1, role 7,8
    const RegVar gsBlock{call, dst}; // dst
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
        tmb::decomp::lifted::st128(call, (gsBlock + 0x20), &call.ctx->r[v1]);
        tmb::decomp::lifted::st128(call, gsBlock, &vf[28]);
        tmb::decomp::lifted::st128(call, (gsBlock + 0x30), &vf[29]);
        tmb::decomp::lifted::st128(call, (gsBlock + 0x10), &vf[10]);
        tmb::decomp::lifted::st128(call, (gsBlock + 0x40), &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c2104))
        {
            ctx->pc = 0x1c2104;
            bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x5e0);
        }
        tmb::decomp::lifted::st128(call, (gsBlock + 0x50), &call.ctx->r[a0]);
        clipBits.setFull(call.reg64(left) & 0x1ull);
        clipBits.setFull(call.reg64(clipped) | clipBits.full());
        call.leave(left, call.reg(left) - 0x1);
        if (static_cast<int64_t>(clipBits.full()) > 0)
        {
            tagWordA.setFull(static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(gsBlock + 0x2c))));
            tagWordB.setFull(static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(gsBlock + 0x5c))));
            tagWordA.setFull(tagWordA.full() | 0x8000ull);
            tagWordB.setFull(tagWordB.full() | 0x8000ull);
            call.write<uint16_t>(gsBlock + 0x2c, tagWordA);
            call.write<uint16_t>(gsBlock + 0x5c, tagWordB);
        }
    advance:
        gsBlock = gsBlock + 0x60;
        if (call.reg64(left) == 0)
            break;
        if (call.checkpoint(32, kNextVertex)) return;
    }
    call.leaveQuad(v1, &vf[31]);
    call.leaveQuad(a0, &vf[17]);
    call.leave64(clipped, ctx->vi[11] & 0xFFFFu);
    tmb::decomp::lifted::st128(call, (gsBlock + 0x20), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, gsBlock, &vf[28]);
    tmb::decomp::lifted::st128(call, (gsBlock + 0x30), &vf[29]);
    tmb::decomp::lifted::st128(call, (gsBlock + 0x10), &vf[10]);
    tmb::decomp::lifted::st128(call, (gsBlock + 0x40), &vf[12]);
    tmb::decomp::lifted::st128(call, (gsBlock + 0x50), &call.ctx->r[a0]);
    if (static_cast<int64_t>(call.reg64(clipped)) > 0)
    {
        tagWordA.setFull(static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(gsBlock + 0x2c))));
        tagWordB.setFull(static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(gsBlock + 0x5c))));
        tagWordA.setFull(tagWordA.full() | 0x8000ull);
        tagWordB.setFull(tagWordB.full() | 0x8000ull);
        call.write<uint16_t>(gsBlock + 0x2c, tagWordA);
        call.write<uint16_t>(gsBlock + 0x5c, tagWordB);
    }
done:
    return;
}
TMB_RESUMES(0x1c20d8, 0x1c20e0u, 0x1c2140u, 0x1c2198u);
TMB_WAITS(0x1c20d8);

// void drawcFirstPtAsm(int pointCount, int colorCount): vi2 = a, vi10 = b (unhooked ctc2) and microprogram 0x548 (the
// first point).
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

// void drawcSetupAsm(float (*matrix)[3], QwData *scale): prepares the drawing microprograms: vf30 = *v (through v1:
// lq, then qmtc2), the matrix rows to vf17-vf20, then microprogram 0x278.
TMB_ROUTINE(0x1c21b0, "drawcSetupAsm__FPA3_fP6QwData", leaf, none)
{
    enum
    {
        v1 = 3, a0 = 4, a1 = 5
    };
    const RegVar qwDataIn{call, a1}; // a1, role 0
    const RegVar matrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, qwDataIn, &call.ctx->r[v1]);
    call.leaveVf(30, &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, matrix, &vf[17]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x10), &vf[18]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x20), &vf[19]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x30), &vf[20]);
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
// D0_QWC = 0, D0_TADR = dmaVu0DrawCode & 0x0fffffff, D_STAT = 1 (channel 0's done bit cleared), D0_CHCR = 0x145.
// Frame 0x10, ra at +0 (restored before the last write, as the original orders it).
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
    const RegVar qwcAddr{call, v1}; // v1, role 4
    const RegVar tadrAddr{call, a0}; // a0, role 6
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
    if (call.callGuest(8, kFlushCache, kFlushed, {argIn(a0, 0)})) return;
flushed:
    call.leave(a0, 0);
    call.leave(chain, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(v1, 0x10000000);
    call.leave(chain, 0x230000);
    {
        call.leave64(v0, 0xfffffffull);
        qwcAddr.setFull(0x10008020ull);
    }
    call.leave(chain, call.reg(chain) + 0x37d0);
    call.leave(a0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1b58))
        tmb::decomp::lifted::st<uint32_t>(call, qwcAddr, 0); // D0_QWC
    call.leave64(chain, call.reg64(chain) & call.reg64(v0));
    tadrAddr.setFull(call.reg64(a0) | 0x8030ull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1b64))
        tmb::decomp::lifted::st<uint32_t>(call, tadrAddr, call.reg(chain)); // D0_TADR
    {
        call.leave64(v1, 0x1000e010ull);
        call.leave(a0, 1);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c1b74))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    {
        const uint64_t savedRa = as<DrawInitFrame>(call.sp())->savedRa;
        call.leave64(v0, 0x10008000ull);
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
    const RegVar pointAddr{call, v0}; // v0, role 6
    const RegVar weTrans{call, v0}; // v0, role 14
    const RegVar dStatAddr{call, v0}; // v0, role 29
    const RegVar spriteTag{call, v1}; // v1, role 18
    const RegVar tadrAddr{call, v1}; // v1, role 26
    const RegVar qwcAddr{call, a0}; // a0, role 26
    const RegVar qwDataIn{call, a1}; // a1, role 0
    const RegVar viewMatrixAt{call, s1}; // s1, role 1,2
    const RegVar gifBufAt{call, s3}; // s3, role 1
    const RegVar gifBufNext{call, s3}; // s3, role 2
    const RegVar qwDataArg{call, s7}; // s7, role 1
    const RegVar stackQword{call, s7}; // s7, role 2
    const RegVar spriteCount{call, n}; // n
    const RegVar vuCursor{call, vuMem}; // vuMem
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &eyeY = f[0]; // f0, role 14
    uint32_t &eyeX = f[1]; // f1, role 14
    uint32_t &eyeZ = f[1]; // f1, role 15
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
    vuCursor = 0x11000000;
    qwDataArg.setFull(qwDataIn.full());
    // type: s7 QwData
    vuCursor.setFull(vuCursor.full() | 0x4000ull);
    call.leave(a1, 0);
    call.move(n, a0);
    call.leave(a0, 0x490000);
    call.leave(twoN, spriteCount << 1);
    {
        const uint32_t drawGifBufAt = 0x490000u - 0x2100; // drawGifBuf
        f[0] = 0x3f800000u;
        const uint64_t dword0 = as<QwData>(qwDataArg)->dword0;
        f[1] = 0xbf800000u;
        as<DrawNonTexSpriteFrame>(call.sp())->giftagLow = dword0;
        const uint64_t dword1 = as<QwData>(qwDataArg)->dword1;
        call.leave(at, 0xbf800000u);
        call.leave64(v0, dword1);
        gifBufAt = drawGifBufAt;
    }
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(DrawNonTexSpriteFrame, vertexCount)), &call.ctx->r[v1]);
    stackQword.setFull(call.reg64(sp));
    as<DrawNonTexSpriteFrame>(call.sp())->vertexCount = spriteCount;
    as<DrawNonTexSpriteFrame>(call.sp())->giftagHigh = call.reg64(v0);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(DrawNonTexSpriteFrame, scaleX)), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(DrawNonTexSpriteFrame, vertexCount)), &call.ctx->r[v0]);
    as<DrawNonTexSpriteFrame>(call.sp())->scaleZ = f[1];
    as<DrawNonTexSpriteFrame>(call.sp())->onesW = f[0];
    as<DrawNonTexSpriteFrame>(call.sp())->scaleX = f[0];
    as<DrawNonTexSpriteFrame>(call.sp())->onesX = f[0];
    as<DrawNonTexSpriteFrame>(call.sp())->onesY = f[0];
    as<DrawNonTexSpriteFrame>(call.sp())->onesZ = f[0];
    tmb::decomp::lifted::st128(call, vuCursor, &call.ctx->r[v0]); // VU0 data memory +0x0
    vuCursor = 0x11000000;
    vuCursor.setFull(vuCursor.full() | 0x4010ull);
    if (static_cast<int64_t>(spriteCount.full()) <= 0)
        goto noPoints;
    viewMatrixAt = call.sp() + offsetof(DrawNonTexSpriteFrame, viewMatrix);
    call.leave(s2, call.sp() + offsetof(DrawNonTexSpriteFrame, scaleX));
    call.leave(fourN, spriteCount << 2);
    call.leave(fp, gifBufAt + 0x10);
    call.leave(last, spriteCount - 0x1);
copyPoints:
    {
        const uint32_t pointOffset = call.reg(a1) << 4;
        const uint32_t pointAt = pointOffset + call.reg(a2);
        const uint32_t pointIndexNext = call.reg(a1) + 1;
        pointAddr = pointAt;
        call.leave(a1, pointIndexNext);
    }
    tmb::decomp::lifted::ld128(call, pointAddr, &call.ctx->r[v1]);
    call.leave(a0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(spriteCount.full()));
    tmb::decomp::lifted::st128(call, vuCursor, &call.ctx->r[v1]);
    vuCursor = vuCursor + 0x10;
    if (call.reg64(a0) != 0) { if (call.checkpoint(32, kCopyPoints)) { return; } goto copyPoints; }
    goto colors;
noPoints:
    viewMatrixAt = call.sp() + offsetof(DrawNonTexSpriteFrame, viewMatrix);
    call.leave(s2, call.sp() + offsetof(DrawNonTexSpriteFrame, scaleX));
    call.leave(fourN, spriteCount << 2);
    call.leave(fp, gifBufAt + 0x10);
    call.leave(last, spriteCount - 0x1);
colors:
    if (static_cast<int64_t>(call.reg64(twoN)) <= 0)
        goto ones;
    call.move(a1, twoN);
copyColors:
    tmb::decomp::lifted::ld128(call, call.reg(a3), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) - 0x1);
    call.leave(a3, call.reg(a3) + 0x10);
    tmb::decomp::lifted::st128(call, vuCursor, &call.ctx->r[v0]);
    vuCursor = vuCursor + 0x10;
    if (call.reg64(a1) != 0) { if (call.checkpoint(32, kCopyColors)) { return; } goto copyColors; }
ones:
    if (static_cast<int64_t>(call.reg64(twoN)) <= 0)
        goto matrix;
    call.move(a1, twoN);
copyOnes:
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(DrawNonTexSpriteFrame, onesX)), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) - 0x1);
    tmb::decomp::lifted::st128(call, vuCursor, &call.ctx->r[v0]);
    vuCursor = vuCursor + 0x10;
    if (call.reg64(a1) != 0) { if (call.checkpoint(32, kCopyOnes)) { return; } goto copyOnes; }
matrix:
    if (call.callGuest(8, kMathfUnitMatrix, kUnit, {argIn64(a0, viewMatrixAt.full())})) return;
unit:
    if (call.callGuest(8, kViewGetWeTrans, kHaveTrans, {argIn(a0, 0)})) return;
haveTrans:
    // type: v0 FVector
    {
        eyeX = std::bit_cast<uint32_t>(as<FVector>(weTrans)->x);
        const uint64_t matrix2 = viewMatrixAt.full();
        f[2] = 0x3f800000u;
        const uint64_t scale = call.reg64(s2);
        as<DrawNonTexSpriteFrame>(call.sp())->transX = eyeX;
        eyeY = std::bit_cast<uint32_t>(as<FVector>(weTrans)->y);
        as<DrawNonTexSpriteFrame>(call.sp())->transY = eyeY;
        eyeZ = std::bit_cast<uint32_t>(as<FVector>(weTrans)->z);
        as<DrawNonTexSpriteFrame>(call.sp())->transW = 0x3f800000u;
        as<DrawNonTexSpriteFrame>(call.sp())->transZ = eyeZ;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kDrawcSetupAsm, kSetUp, {argIn64(a0, matrix2), argIn64(a1, scale)})) return;
    }
setUp:
    call.move(a0, n);
    call.move(a1, twoN);
    if (call.callGuest(8, kDrawcFirstPtAsm, kFirstPoint)) return;
firstPoint:
    call.leave(v0, 0x70000000);
    call.leave(v1, call.reg(fourN) + call.reg(twoN));
    call.leave64(v0, 0x70000000ull | 0x1ull);
    call.leaveCopy(a0, 0);
    tmb::decomp::lifted::st128(call, gifBufAt, &call.ctx->r[a0]);
    spriteTag.setFull(call.reg64(v1) | call.reg64(v0));
    element<&GameData::drawGifBuf>(gifBufAt) = spriteTag;
    call.move(a0, last);
    gifBufNext.setFull(call.reg64(fp));
    tmb::decomp::lifted::ld128(call, stackQword, &call.ctx->r[v0]);
    call.leave(a1, gifBufNext + 0x10);
    tmb::decomp::lifted::st128(call, gifBufNext, &call.ctx->r[v0]);
    if (call.callGuest(8, kDrawcRenderAsm, kRendered)) return;
rendered:
    if (call.callGuest(8, kFlushCache, kFlushed, {argIn(a0, 0)})) return;
flushed:
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    {
        const uint64_t gifBufPhys = 0x48df00ull & 0x7fffffffull;
        call.leave64(v0, 0x7fffffffull);
        call.leave(v1, 0x10000000);
        qwcAddr.setFull(0x1000a020ull);
        call.leave64(a1, gifBufPhys);
    }
    tmb::decomp::lifted::st<uint32_t>(call, qwcAddr, 0); // D2_QWC
    tadrAddr.setFull(call.reg64(v1) | 0xa030ull);
    call.leave(v0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, tadrAddr, call.reg(a1)); // D2_TADR
    dStatAddr.setFull(call.reg64(v0) | 0xe010ull);
    call.leave(a0, 4);
    tmb::decomp::lifted::st<uint32_t>(call, dStatAddr, call.reg(a0)); // D_STAT
    {
        call.leave(v0, 0x145);
        call.leave64(v1, 0x1000a000ull);
        call.leave(a0, 0);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(v0)); // D2_CHCR
    if (call.callGuest(8, kSceGsSyncPath, kSent, {argIn(a1, 0)})) return;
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
    const RegVar pointAddr{call, v0}; // v0, role 6
    const RegVar weTrans{call, v0}; // v0, role 14
    const RegVar lineTag{call, v0}; // v0, role 24
    const RegVar dStatAddr{call, v0}; // v0, role 34
    const RegVar chcrValue{call, v0}; // v0, role 36
    const RegVar tadrAddr{call, v1}; // v1, role 29
    const RegVar chcrAddr{call, v1}; // v1, role 33
    const RegVar qwcAddr{call, a0}; // a0, role 27
    const RegVar qwDataIn{call, a1}; // a1, role 0
    const RegVar lineBytes{call, t2}; // t2, role 8
    const RegVar lineBufAt{call, s1}; // s1, role 1
    const RegVar lineBufNext{call, s1}; // s1, role 2
    const RegVar qwDataArg{call, s5}; // s5, role 1
    const RegVar stackQword{call, s5}; // s5, role 2
    const RegVar lineCount{call, n}; // n
    const RegVar viewMatrixAt{call, s0}; // s0
    const RegVar vuCursor{call, vuMem}; // vuMem
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &eyeX = f[0]; // f0, role 14
    uint32_t &eyeZ = f[0]; // f0, role 15
    uint32_t &eyeY = f[1]; // f1, role 14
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
    vuCursor = 0x11000000;
    qwDataArg.setFull(qwDataIn.full());
    // type: s5 QwData
    vuCursor.setFull(vuCursor.full() | 0x4000ull);
    {
        f[0] = 0x3f800000u;
        const uint64_t dword0 = as<QwData>(qwDataArg)->dword0;
        f[1] = 0xbf800000u;
        as<DrawLinesFrame>(call.sp())->giftagLow = dword0;
        const uint64_t dword1 = as<QwData>(qwDataArg)->dword1;
        call.leave(at, 0xbf800000u);
        call.leave64(v0, dword1);
        call.leave(a1, 0);
        lineBufAt = sym::drawGifLineBuf.address;
        call.leave(s7, 0x490000);
    }
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(DrawLinesFrame, vertexCount)), &call.ctx->r[v1]);
    stackQword.setFull(call.reg64(sp));
    as<DrawLinesFrame>(call.sp())->vertexCount = lineCount;
    as<DrawLinesFrame>(call.sp())->giftagHigh = call.reg64(v0);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(DrawLinesFrame, scaleX)), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(DrawLinesFrame, vertexCount)), &call.ctx->r[v0]);
    as<DrawLinesFrame>(call.sp())->scaleZ = f[1];
    as<DrawLinesFrame>(call.sp())->onesW = f[0];
    as<DrawLinesFrame>(call.sp())->scaleX = f[0];
    as<DrawLinesFrame>(call.sp())->onesX = f[0];
    as<DrawLinesFrame>(call.sp())->onesY = f[0];
    as<DrawLinesFrame>(call.sp())->onesZ = f[0];
    tmb::decomp::lifted::st128(call, vuCursor, &call.ctx->r[v0]); // VU0 data memory +0x0
    vuCursor = 0x11000000;
    vuCursor.setFull(vuCursor.full() | 0x4010ull);
    if (static_cast<int64_t>(lineCount.full()) <= 0)
        goto noPoints;
    call.leave(t2, lineCount << 4);
    viewMatrixAt = call.sp() + offsetof(DrawLinesFrame, viewMatrix);
    call.leave(s3, call.sp() + offsetof(DrawLinesFrame, scaleX));
    call.leave(twoN, lineCount << 1);
    call.leave(s6, lineBufAt + 0x10);
    call.leave(last, lineCount - 0x1);
copyPoints:
    {
        const uint32_t pointOffset = call.reg(a1) << 4;
        const uint32_t pointAt = pointOffset + call.reg(a2);
        const uint32_t pointIndexNext = call.reg(a1) + 1;
        pointAddr = pointAt;
        call.leave(a1, pointIndexNext);
    }
    tmb::decomp::lifted::ld128(call, pointAddr, &call.ctx->r[v1]);
    call.leave(a0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(lineCount.full()));
    tmb::decomp::lifted::st128(call, vuCursor, &call.ctx->r[v1]);
    vuCursor = vuCursor + 0x10;
    if (call.reg64(a0) != 0) { if (call.checkpoint(32, kCopyPoints)) { return; } goto copyPoints; }
    vuCursor = vuCursor + call.reg(t2);
    goto colors;
noPoints:
    lineBytes = lineCount << 4;
    viewMatrixAt = call.sp() + offsetof(DrawLinesFrame, viewMatrix);
    call.leave(s3, call.sp() + offsetof(DrawLinesFrame, scaleX));
    call.leave(twoN, lineCount << 1);
    call.leave(s6, lineBufAt + 0x10);
    call.leave(last, lineCount - 0x1);
    vuCursor = vuCursor + lineBytes;
colors:
    if (static_cast<int64_t>(lineCount.full()) <= 0)
        goto ones;
    call.move(a1, n);
copyColors:
    tmb::decomp::lifted::ld128(call, call.reg(a3), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) - 0x1);
    call.leave(a3, call.reg(a3) + 0x10);
    tmb::decomp::lifted::st128(call, vuCursor, &call.ctx->r[v0]);
    vuCursor = vuCursor + 0x10;
    if (call.reg64(a1) != 0) { if (call.checkpoint(32, kCopyColors)) { return; } goto copyColors; }
ones:
    if (static_cast<int64_t>(lineCount.full()) <= 0)
        goto matrix;
    call.move(a1, n);
copyOnes:
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(DrawLinesFrame, onesX)), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) - 0x1);
    tmb::decomp::lifted::st128(call, vuCursor, &call.ctx->r[v0]);
    vuCursor = vuCursor + 0x10;
    if (call.reg64(a1) != 0) { if (call.checkpoint(32, kCopyOnes)) { return; } goto copyOnes; }
matrix:
    if (call.callGuest(8, kMathfUnitMatrix, kUnit, {argIn64(a0, viewMatrixAt.full())})) return;
unit:
    if (call.callGuest(8, kViewGetWeTrans, kHaveTrans, {argIn(a0, 0)})) return;
haveTrans:
    // type: v0 FVector
    eyeX = std::bit_cast<uint32_t>(as<FVector>(weTrans)->x);
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = 0x3f800000u;
    as<DrawLinesFrame>(call.sp())->transX = eyeX;
    eyeY = std::bit_cast<uint32_t>(as<FVector>(weTrans)->y);
    as<DrawLinesFrame>(call.sp())->transY = eyeY;
    eyeZ = std::bit_cast<uint32_t>(as<FVector>(weTrans)->z);
    as<DrawLinesFrame>(call.sp())->transW = 0x3f800000u;
    as<DrawLinesFrame>(call.sp())->transZ = eyeZ;
    tmb::decomp::lifted::ld128(call, call.reg(s3), &call.ctx->r[v1]);
    call.leaveVf(30, &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, viewMatrixAt, &vf[17]);
    tmb::decomp::lifted::ld128(call, (viewMatrixAt + 0x10), &vf[18]);
    tmb::decomp::lifted::ld128(call, (viewMatrixAt + 0x20), &vf[19]);
    tmb::decomp::lifted::ld128(call, (viewMatrixAt + 0x30), &vf[20]);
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
    tmb::decomp::lifted::st128(call, lineBufAt, &call.ctx->r[v1]);
    lineTag.setFull(call.reg64(twoN) | call.reg64(v0));
    call.move(a0, last);
    element<&GameData::drawGifLineBuf>(lineBufAt) = lineTag;
    lineBufNext.setFull(call.reg64(s6));
    tmb::decomp::lifted::ld128(call, stackQword, &call.ctx->r[v0]);
    call.leave(a1, lineBufNext + 0x10);
    tmb::decomp::lifted::st128(call, lineBufNext, &call.ctx->r[v0]);
    if (call.callGuest(8, kDrawcRenderLinesAsm, kRendered)) return;
rendered:
    if (call.callGuest(8, kFlushCache, kFlushed, {argIn(a0, 0)})) return;
flushed:
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    {
        const uint32_t lineGifBufAt = call.reg(s7) + 0x1f00;
        const uint64_t lineGifBufPhys = wide(lineGifBufAt) & 0x7fffffffull;
        call.leave64(v0, 0x7fffffffull);
        call.leave(v1, 0x10000000);
        qwcAddr.setFull(0x1000a020ull);
        call.leave64(a1, lineGifBufPhys);
    }
    tmb::decomp::lifted::st<uint32_t>(call, qwcAddr, 0); // D2_QWC
    tadrAddr.setFull(call.reg64(v1) | 0xa030ull);
    call.leave(v0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, tadrAddr, call.reg(a1)); // D2_TADR
    dStatAddr.setFull(call.reg64(v0) | 0xe010ull);
    call.leave(a0, 4);
    call.leave(v1, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, dStatAddr, call.reg(a0)); // D_STAT
    chcrAddr.setFull(call.reg64(v1) | 0xa000ull);
    chcrValue = 0x145;
    call.leave(a0, 0);
    tmb::decomp::lifted::st<uint32_t>(call, chcrAddr, chcrValue); // D2_CHCR
    if (call.callGuest(8, kSceGsSyncPath, kSent, {argIn(a1, 0)})) return;
sent:
    return finish();
}
TMB_RESUMES(0x1c1e00, 0x1c1ec0u, 0x1c1ee8u, 0x1c1f04u, 0x1c1f10u, 0x1c1f2cu, 0x1c1f38u, 0x1c1f54u, 0x1c1f5cu, 0x1c1f64u, 0x1c1fa8u, 0x1c1fd8u, 0x1c1fe0u, 0x1c1fecu, 0x1c2040u);
TMB_WAITS(0x1c1e00);
