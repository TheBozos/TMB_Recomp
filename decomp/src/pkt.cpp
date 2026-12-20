// TMB decompilation: pkt, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/FloatCell.h"
#include "records/MatrixDmaList.h"
#include "records/AnimChannelArray.h"
#include "records/animCharInstance.h"
#include "records/HierScratchpad.h"
#include "records/HierExtraBlock.h"
#include "frames/pkt.h"
#include "records/Vu1DmaPkt.h"
#include "records/QwData.h"
#include "records/hierobject.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::FloatCell;
using tmb::decomp::records::MatrixDmaList;
using tmb::decomp::records::AnimChannelArray;
using tmb::decomp::records::animCharInstance;
using tmb::decomp::records::HierScratchpad;
using tmb::decomp::records::HierExtraBlock;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Vu1DmaPkt;
using tmb::decomp::records::QwData;
using tmb::decomp::as;
using tmb::decomp::records::hierobject;

// pktInitVu1Dma(P9Vu1DmaPktP6QwDataT1)
TMB_ROUTINE(0x1e9ad8, "pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1", leaf, none)
{
    as<Vu1DmaPkt>(call.arg(0))->cursor = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    as<Vu1DmaPkt>(call.arg(0))->buffers[1] = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
    as<Vu1DmaPkt>(call.arg(0))->bufferIndex = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Vu1DmaPkt>(call.arg(0))->buffers[0] = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
}

// void pktInitReverseAlphaOT(Vu1DmaPkt *pkt, QwData *ot, QwData **heads): the alpha ordering table, 129 DMA "next"
// tags walking back from ot + 0x800 to ot (each pointing at the quadword before it; heads[i] the tag of slot i, from
// heads + 0x200 down), then an END tag at ot. The table and heads kept in pkt (+0x10, +0x14). a1 walks the tags, a2
// the heads, v1 counts.
TMB_ROUTINE(0x1ea710, "pktInitReverseAlphaOT__FP9Vu1DmaPktP6QwDataPP6QwData", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNextTag = 0x20000000, kEndTag = 0x70000000, kSlot = 0x1ea728;
    const uint32_t pkt = call.arg(0);
    if (call.from != kSlot)
    {
        as<Vu1DmaPkt>(pkt)->alphaOT = call.arg(1);
        call.leave(v1, 0x80);
        as<Vu1DmaPkt>(pkt)->alphaHeads = call.arg(2);
        call.leave(a1, call.arg(1) + 0x800);
        call.leave(a2, call.arg(2) + 0x200);
        call.leave(a3, kNextTag);
    }
    for (;;)
    {
        const uint32_t tag = call.reg(a1);
        // type: tag QwData
        call.leave(v0, tag - 16);
        as<QwData>(tag)->word0 = call.reg(a3);
        as<QwData>(tag)->word1 = call.reg(v0);
        call.leave(v1, call.reg(v1) - 1);
        call.write<uint32_t>(call.reg(a2), tag);
        call.move(a1, v0);
        call.leave(a2, call.reg(a2) - 4);
        if (static_cast<int32_t>(call.reg(v1)) < 0)
            break;
        if (call.checkpoint(32, kSlot))
            return;
    }
    call.leave(v1, as<Vu1DmaPkt>(pkt)->alphaOT);
    const uint32_t end[4] = {kEndTag, 0, 0, 0};
    call.leaveQuad(v0, end);
    tmb::decomp::sq(call.ram, call.reg(v1), end);
}
TMB_RESUMES(0x1ea710, 0x1ea728u);

// QwData *pktFlushVu1Objs(Vu1DmaPkt *pkt): flips the packet's double buffer: the index at +0xc becomes 1 when it was
// 0, else 0; +0x8 gets the buffer of the new index (pkt[index], +0x0 or +0x4) and the other one is returned.
TMB_ROUTINE(0x1ea628, "pktFlushVu1Objs__FP9Vu1DmaPkt", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6
    };
    const uint32_t pkt = call.arg(0);
    const uint32_t index = as<Vu1DmaPkt>(pkt)->bufferIndex == 0 ? 1 : 0;
    const uint32_t current = pkt + index * 4, other = pkt + (index ? 0 : 4);
    const uint32_t buffer = call.read<uint32_t>(current);
    as<Vu1DmaPkt>(pkt)->bufferIndex = index;
    as<Vu1DmaPkt>(pkt)->cursor = buffer;
    call.leave(v0, call.read<uint32_t>(other));

    // The registers the original leaves.
    call.leave(v1, index);
    call.leave(a1, other);
    call.leave(a2, buffer);
}

// void pktClipUVScroll(float *u, float *v): each scroll brought back into (-0.5, 0.5) by one step of 1: u from 0.5 up
// (inclusive) or -0.5 down (inclusive), v strictly past either. at and f0 keep the last constant / result.
TMB_ROUTINE(0x1e9af0, "pktClipUVScroll__FPfT0", leaf, none)
{
    enum
    {
        at = 1
    };
    constexpr uint32_t kHalf = 0x3f000000, kMinusHalf = 0xbf000000, kOne = 0x3f800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t u = call.arg(0), v = call.arg(1);
    // type: u FloatCell
    const auto constant = [&](uint32_t bits) {
        call.leave(at, bits);
        f[0] = bits;
    };
    // u
    constant(kHalf);
    f[1] = as<FloatCell>(u)->value;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    bool wrap = true;
    if (bozo::fcond(ctx))
    {
        constant(kOne);
        f[0] = bozo::fsub(ctx, f[1], f[0]);
    }
    else
    {
        constant(kMinusHalf);
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
        if (bozo::fcond(ctx))
        {
            constant(kOne);
            f[0] = bozo::fadd(ctx, f[1], f[0]);
        }
        else
            wrap = false;
    }
    if (wrap)
        as<FloatCell>(u)->value = f[0];
    // v
    f[1] = call.read<uint32_t>(v);
    constant(kHalf);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        constant(kOne);
        f[0] = bozo::fsub(ctx, f[1], f[0]);
        call.write<uint32_t>(v, f[0]);
        return;
    }
    constant(kMinusHalf);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        constant(kOne);
        f[0] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(v, f[0]);
    }
}
// void pktAttachAlphaOT(Vu1DmaPkt *pkt, Vu1DmaPkt *to): copies the quadword at the end of pkt's alpha ordering table
// (its table +0x10, plus 0x800: the closing tag) to to's write pointer (+8), 128 bits through v1 (ld128/st128).
TMB_ROUTINE(0x1ea760, "pktAttachAlphaOT__FP9Vu1DmaPktT0", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    call.leave(v0, as<Vu1DmaPkt>(call.reg(a0))->alphaOT);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(a1))->cursor);
    tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x800), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v1]);
    return;
}
// void pktAddVu1Tex(Vu1DmaPkt *pkt, unsigned int *tex): adds a DMA "call" to a texture chain at the packet's write
// pointer (+8): a 16-byte tag, 128 bits zero then low word 0x50000000 (id call), address word (+4) = tex & 0x0fffffff,
// +8 the VIF code 0x11000000 (FLUSH); the write pointer moves on 16. v1/v0/a1 are left as the original leaves them.
TMB_ROUTINE(0x1ea5c8, "pktAddVu1Tex__FP9Vu1DmaPktPUi", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kTagCall = 0x50000000, kVifFlush = 0x11000000
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    call.leave(a2, as<Vu1DmaPkt>(call.reg(a0))->cursor);
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(v1, kTagCall);
    call.leave(v0, 0xfff0000);
    call.leave(a3, kVifFlush);
    tmb::decomp::lifted::st128(call, call.reg(a2), &call.ctx->r[v1]);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(a1, call.reg64(a1) & call.reg64(v0));
    call.leave(v1, as<Vu1DmaPkt>(call.reg(a0))->cursor);
    // type: v1 QwData
    as<QwData>(call.reg(v1))->word1 = call.reg(a1);
    call.leave(a1, as<Vu1DmaPkt>(call.reg(a0))->cursor);
    // type: a1 QwData
    as<QwData>(call.reg(a1))->word2 = call.reg(a3);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(a0))->cursor);
    call.leave(v0, call.reg(v0) + 0x10);
    as<Vu1DmaPkt>(call.reg(a0))->cursor = call.reg(v0);
    return;
}
TMB_PORT_ORIGINAL(0x1ea5c8);

// QwData *pktAddVu1Obj(Vu1DmaPkt *pkt, QwData *extra, _hierobject *obj, int matrices): the C form of
// pktAddVu1ObjAsm: writes one VU1 object's header at the packet's write pointer (+8), the renderer state being the
// scratchpad at 0x70000000 (+0x20 the matrix set, +0x38 the light block, +0x1c a scale, +0x3c the mode). A zero
// quadword (s6, its first word the DMA call tag 0x50000000 | the quadword count, last) whose address word is the
// matrix set's +0x18 list entry [obj +0x68] with obj +0x64, else obj +4, and 0x10000000. With matrices: UNPACK
// 0x6c040000 and pktGetMatrix (4 quadwords); with a light block also UNPACK 0x6c030006 and pktGetLightDir (3). The
// obj's +0x5a lights: UNPACK 0x6c000096 | (3 n << 16) and 3 quadwords each from obj +0x70 (s7 = where; returned).
// UNPACK 0x6c020004, the UV scroll (obj flag bit 43 with a matrix set: its +0x30/+0x32 entries through
// pktClipUVScroll, else 0, 0), obj +0x2c, +0x28; then obj +0x40..+0x4c (w times the scratch +0x1c when over 0, else
// 1.0), replaced by the +0x34..+0x3a entries when set (w also scaled); with a light block, isEnabled() and flag bit 36
// clear, times the light block's +0x80..+0x8c. With todActive(): UNPACK 0x6c020014, the ambient (viewGetAmbient by
// flag bit 41, else todGetAmbient) and the fog (fogGetFogValues/fogGetFogParms or the TOD ones), then a 0x50000002
// with the GIF tag 0x10000000_00008001, 0xe and the FOGCOL register (0x3d) = r | g << 8 | b << 16 from sp+0x18..0x20.
// With flag bit 42 and a matrix set: 0x6001001f with the list entry [obj +0x3c]. The extra block: its +0xc u16 + 1
// quadwords. plightRenderObj() answering: UNPACK 0x6c0b00a5 and the 11 quadwords at plightGetPktPtr() (s3 = 1).
// Last the MSCAL (0x15000000 | program >> 3): flag bit 44 0xc78 (no further words); else 0 and, with obj +0x64
// (words 0x30002fe, 0x2000081): flag bits 33..35 0x90, bit 40 0x70, mode 1 0xb0, else 0x90; without, nothing when
// obj +0 & 0x3f, else (0x3000234, 0x20000e6): bits 33..35 0x1db8, bit 37 alone of 37..38 0x3270, bit 38 0x3000;
// bit 42: bit 40 0xd48, mode 1 0xd68, else 0xd28; point lights 0x1700; bit 40 0xce8; mode 1 0xd08; else 0xcc8. A
// 0x70000000 (DMA end) quadword closes it.
// s0 pkt, s5 extra, s1 obj, s3 the matrix set's list (0 without), s4 the light block, s2 the quadword count, s6 the
// DMA tag, s7 the lights.
TMB_ROUTINE(0x1e9bc0, "pktAddVu1Obj__FP9Vu1DmaPktP6QwDataP11_hierobjecti", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsEnabled = 0x1c00f0, kFogGetFogValues = 0x1c3b90, kFogGetFogParms = 0x1c3bb0, kFogGetTODFogValues = 0x1c3d00, kFogGetTODFogParms = 0x1c3d20, kPktClipUVScroll = 0x1e9af0, kPktGetMatrix = 0x1ea5a0, kPktGetLightDir = 0x1ea5b8, kPlightRenderObj = 0x1ec298, kPlightGetPktPtr = 0x1ec2b8, kTodActive = 0x1f7c00, kTodGetAmbient = 0x1f8448, kViewGetAmbient = 0x1fdf60, kMatrixWritten = 0x1e9c90, kLightDirWritten = 0x1e9cd0, kUvClipped = 0x1e9e24, kGotEnabled = 0x1e9f6c, kGotTodActive = 0x1e9fec, kGotViewAmbient = 0x1ea044, kGotFog = 0x1ea084, kGotFogParms = 0x1ea0b8, kGotTodAmbient = 0x1ea0d4, kGotTodFog = 0x1ea114, kGotTodFogParms = 0x1ea148, kGotPointLights = 0x1ea28c, kGotPointLightPacket = 0x1ea29c, kLight = 0x1e9d50, kExtra = 0x1ea248, kPointLight = 0x1ea2d0, kObjectAddress = 0x1e9c50, kCallTag = 0x1e9c5c, kNoMatrices = 0x1e9cdc, kSkipHeader = 0x1e9ce4, kLights = 0x1e9ce8, kUvScroll = 0x1e9db8, kUvScrollV = 0x1e9dfc, kClipUv = 0x1e9e18, kTexture = 0x1e9e28, kColor = 0x1e9ea4, kColorG = 0x1e9ef8, kColorB = 0x1e9f18, kColorA = 0x1e9f38, kTint = 0x1e9f5c, kAmbient = 0x1e9fdc, kTodAmbient = 0x1ea0c0, kFogColor = 0x1ea14c, kBase = 0x1ea1c8, kExtraBlock = 0x1ea22c, kNoExtra = 0x1ea27c, kPointLights = 0x1ea284, kProgram = 0x1ea300, kObjectProgram = 0x1ea348, kMatrixedNotBit40 = 0x1ea3b0, kMatrixedMode = 0x1ea3d0, kMatrixedDefault = 0x1ea3ec, kPlainProgram = 0x1ea3f8, kPlainBits37 = 0x1ea44c, kPlainBit38 = 0x1ea474, kPlainBit42 = 0x1ea490, kListedMode = 0x1ea4c4, kListedDefault = 0x1ea4e0, kPlainLights = 0x1ea4ec, kPlainBit40 = 0x1ea500, kPlainMode = 0x1ea520, kPlainDefault = 0x1ea53c, kMscal = 0x1ea544, kEnd = 0x1ea554, kEndTag = 0x1ea558
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xc0, {{s7, 0xa0}, {s5, 0x80}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}, {ra, 0xb0}, {s6, 0x90}, {s4, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kObjectAddress:
        goto objectAddress;
    case kCallTag:
        goto callTag;
    case kMatrixWritten:
        goto matrixWritten;
    case kLightDirWritten:
        goto lightDirWritten;
    case kNoMatrices:
        goto noMatrices;
    case kSkipHeader:
        goto skipHeader;
    case kLights:
        goto lights;
    case kLight:
        goto light;
    case kUvScroll:
        goto uvScroll;
    case kUvScrollV:
        goto uvScrollV;
    case kClipUv:
        goto clipUv;
    case kUvClipped:
        goto uvClipped;
    case kTexture:
        goto texture;
    case kColor:
        goto color;
    case kColorG:
        goto colorG;
    case kColorB:
        goto colorB;
    case kColorA:
        goto colorA;
    case kTint:
        goto tint;
    case kGotEnabled:
        goto gotEnabled;
    case kAmbient:
        goto ambient;
    case kGotTodActive:
        goto gotTodActive;
    case kGotViewAmbient:
        goto gotViewAmbient;
    case kGotFog:
        goto gotFog;
    case kGotFogParms:
        goto gotFogParms;
    case kTodAmbient:
        goto todAmbient;
    case kGotTodAmbient:
        goto gotTodAmbient;
    case kGotTodFog:
        goto gotTodFog;
    case kGotTodFogParms:
        goto gotTodFogParms;
    case kFogColor:
        goto fogColor;
    case kBase:
        goto base;
    case kExtraBlock:
        goto extraBlock;
    case kExtra:
        goto extra;
    case kNoExtra:
        goto noExtra;
    case kPointLights:
        goto pointLights;
    case kGotPointLights:
        goto gotPointLights;
    case kGotPointLightPacket:
        goto gotPointLightPacket;
    case kPointLight:
        goto pointLight;
    case kProgram:
        goto program;
    case kObjectProgram:
        goto objectProgram;
    case kMatrixedNotBit40:
        goto matrixedNotBit40;
    case kMatrixedMode:
        goto matrixedMode;
    case kMatrixedDefault:
        goto matrixedDefault;
    case kPlainProgram:
        goto plainProgram;
    case kPlainBits37:
        goto plainBits37;
    case kPlainBit38:
        goto plainBit38;
    case kPlainBit42:
        goto plainBit42;
    case kListedMode:
        goto listedMode;
    case kListedDefault:
        goto listedDefault;
    case kPlainLights:
        goto plainLights;
    case kPlainBit40:
        goto plainBit40;
    case kPlainMode:
        goto plainMode;
    case kPlainDefault:
        goto plainDefault;
    case kMscal:
        goto mscal;
    case kEnd:
        goto end;
    case kEndTag:
        goto endTag;
    default:
        return;
    }
    call.open64(0xc0, {{s7, 0xa0}, {s5, 0x80}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}, {ra, 0xb0}, {s6, 0x90}, {s4, 0x70}});
    call.leave(v0, 0x70000000);
    // type: v0 HierScratchpad
    call.leave(s7, 0);
    call.move(s5, a1);
    call.leave(s3, 0);
    call.leave(s2, 1);
    call.move(s1, a2);
    call.move(s0, a0);
    call.leave(s4, as<HierScratchpad>(call.reg(v0))->extraBlock);
    // type: s4 HierExtraBlock
    call.leave(a0, as<HierScratchpad>(call.reg(v0))->animState);
    call.leave(s6, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: s6 QwData
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, call.reg(s6), &call.ctx->r[v0]);
    call.leave(v0, call.reg(a0) + 4);
    call.leave(v1, as<hierobject>(call.reg(s1))->skeleton);
    if (call.reg64(a0) != 0)
        call.leave64(s3, call.reg64(v0));
    if (call.reg64(v1) == 0)
        goto objectAddress;
    call.leave(v1, 0x70000000);
    // type: v1 HierScratchpad
    call.leave(v1, as<HierScratchpad>(call.reg(v1))->animState);
    call.leave(v0, as<hierobject>(call.reg(s1))->skeletonSet);
    // type: v1 animCharInstance
    call.leave(a0, as<animCharInstance>(call.reg(v1))->matrixList);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a1 QwData
    call.leave(v0, call.reg(v0) + call.reg(a0));
    // type: v0 MatrixDmaList
    call.leave(v1, as<MatrixDmaList>(call.reg(v0))->dmaAddress);
    as<QwData>(call.reg(a1))->word1 = call.reg(v1);
    goto callTag;
objectAddress:
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    call.leave(v0, as<hierobject>(call.reg(s1))->vuData);
    as<QwData>(call.reg(v1))->word1 = call.reg(v0);
callTag:
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    call.leave(v0, 0x10000000);
    as<QwData>(call.reg(v1))->word2 = call.reg(v0);
    if (call.reg64(a3) == 0)
        goto noMatrices;
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave(v1, 0x6c040000);
    call.leave(s2, 5);
    as<QwData>(call.reg(a0))->word3 = call.reg(v1);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x10);
    call.move(a0, v0);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    if (call.callGuest(8, kPktGetMatrix, kMatrixWritten)) return;
matrixWritten:
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v1) + 0x40);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    if (call.reg64(s4) == 0)
        goto lights;
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(s2, 9);
    tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x40), &call.ctx->r[a0]);
    call.leave(v1, 0x6c030000);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave64(v1, call.reg64(v1) | 0x6ull);
    as<QwData>(call.reg(a0))->word3 = call.reg(v1);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x10);
    call.move(a0, v0);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    if (call.callGuest(8, kPktGetLightDir, kLightDirWritten)) return;
lightDirWritten:
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x30);
    goto skipHeader;
noMatrices:
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x10);
skipHeader:
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
lights:
    call.leave(v0, std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->lightCount));
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    if (call.reg64(v0) == 0)
        goto uvScroll;
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(a0, 0x6c000000);
    call.leave(s2, call.reg(s2) + 1);
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[v1]);
    call.leave64(a0, call.reg64(a0) | 0x96ull);
    call.leave(t0, 0);
    call.leave(v1, std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->lightCount));
    call.leave(a1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a1 QwData
    call.leave(v0, call.reg(v1) << 1);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v0, call.reg(v0) << 16);
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    as<QwData>(call.reg(a1))->word3 = call.reg(v0);
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->lightCount));
    call.leave(v1, call.reg(v1) + 0x10);
    call.move(s7, v1);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v1);
    if (call.reg64(v0) == 0)
        goto uvScroll;
    call.leave(t3, call.reg(s1) + 0x70);
    call.leave(t2, call.reg(s1) + 0x80);
    call.leave(t1, call.reg(s1) + 0x90);
light:
    call.leave(a0, 0x30);
    call.leave(a3, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(t0), call.reg(a0)));
    call.leave(s2, call.reg(s2) + 3);
    call.leave(t0, call.reg(t0) + 1);
    call.leave(v1, call.reg(t3) + call.reg(a0));
    call.leave(a2, call.reg(t2) + call.reg(a0));
    tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave(a0, call.reg(t1) + call.reg(a0));
    tmb::decomp::lifted::st128(call, call.reg(a3), &call.ctx->r[v0]);
    call.leave(a1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v1, call.reg(a1) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v1);
    tmb::decomp::lifted::ld128(call, call.reg(a2), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x10), &call.ctx->r[v0]);
    call.leave(a2, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v1, call.reg(a2) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v1);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(a2) + 0x10), &call.ctx->r[v0]);
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->lightCount));
    call.leave(v1, call.reg(v1) + 0x10);
    call.leave(v0, static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(call.reg64(v0)));
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kLight)) return;
        goto light;
    }
uvScroll:
    call.leave64(v0, as<hierobject>(call.reg(s1))->flags);
    call.leave(v1, 0x8000);
    call.leave64(v1, call.reg64(v1) << 28);
    f[0] = 0;
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    as<PktAddVu1ObjFrame>(call.sp())->uvScrollV = f[0];
    as<PktAddVu1ObjFrame>(call.sp())->uvScrollU = f[0];
    if (call.reg64(v0) == 0)
        goto uvClipped;
    if (call.reg64(s3) == 0)
    {
        call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
        goto texture;
    }
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->chanOffsetX))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto uvScrollV;
    }
    // type: s3 animCharInstance 0x4
    call.leave(v0, as<animCharInstance>(call.reg(s3) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<PktAddVu1ObjFrame>(call.sp())->uvScrollU = f[0];
uvScrollV:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->chanOffsetY))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto clipUv;
    }
    // type: s3 animCharInstance 0x4
    call.leave(v0, as<animCharInstance>(call.reg(s3) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<PktAddVu1ObjFrame>(call.sp())->uvScrollV = f[0];
clipUv:
    call.move(a0, sp);
    call.leave64(a1, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kPktClipUVScroll, kUvClipped)) return;
uvClipped:
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
texture:
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(v1, 0x6c020000);
    f[1] = 0;
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[a0]);
    call.leave64(v1, call.reg64(v1) | 0x4ull);
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = call.reg(at);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    as<QwData>(call.reg(v0))->word3 = call.reg(v1);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    f[0] = as<PktAddVu1ObjFrame>(call.sp())->uvScrollU;
    call.leave(v0, call.reg(a0) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    call.write<uint32_t>(call.reg(a0) + 0x10, f[0]);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    f[0] = as<PktAddVu1ObjFrame>(call.sp())->uvScrollV;
    as<QwData>(call.reg(v0))->word1 = f[0];
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    f[0] = as<hierobject>(call.reg(s1))->vu1Param;
    as<QwData>(call.reg(v1))->word2 = f[0];
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    f[0] = std::bit_cast<uint32_t>(as<hierobject>(call.reg(s1))->shade);
    as<QwData>(call.reg(v0))->word3 = f[0];
    call.leave(at, 0x70000000); // 1.58456e+29f
    // type: at HierScratchpad
    f[0] = as<HierScratchpad>(call.reg(at))->fade;
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, call.reg(v1) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    if (!bozo::fcond(ctx))
        goto color;
    f[2] = f[0];
color:
    f[0] = std::bit_cast<uint32_t>(as<hierobject>(call.reg(s1))->colorR);
    call.write<uint32_t>(call.reg(v1) + 0x10, f[0]);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    f[0] = std::bit_cast<uint32_t>(as<hierobject>(call.reg(s1))->colorG);
    as<QwData>(call.reg(v0))->word1 = f[0];
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    f[1] = std::bit_cast<uint32_t>(as<hierobject>(call.reg(s1))->colorB);
    as<QwData>(call.reg(v1))->word2 = f[1];
    f[0] = std::bit_cast<uint32_t>(as<hierobject>(call.reg(s1))->colorScale);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    as<QwData>(call.reg(v0))->word3 = f[0];
    if (call.reg64(s3) == 0)
        goto tint;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->chanColorR))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) < 0;
        call.leave(v0, call.reg(v0) << 2);
        if (c)
            goto colorG;
    }
    // type: s3 animCharInstance 0x4
    call.leave(v1, as<animCharInstance>(call.reg(s3) - 0x4)->channelValues);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v0))->value);
    as<QwData>(call.reg(a0))->word0 = f[0];
colorG:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->chanColorG))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) < 0;
        call.leave(v0, call.reg(v0) << 2);
        if (c)
            goto colorB;
    }
    // type: s3 animCharInstance 0x4
    call.leave(v1, as<animCharInstance>(call.reg(s3) - 0x4)->channelValues);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v0))->value);
    as<QwData>(call.reg(a0))->word1 = f[0];
colorB:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->chanColorB))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) < 0;
        call.leave(v0, call.reg(v0) << 2);
        if (c)
            goto colorA;
    }
    // type: s3 animCharInstance 0x4
    call.leave(v1, as<animCharInstance>(call.reg(s3) - 0x4)->channelValues);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v0))->value);
    as<QwData>(call.reg(a0))->word2 = f[0];
colorA:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->chanColorA))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) < 0;
        call.leave(v0, call.reg(v0) << 2);
        if (c)
            goto tint;
    }
    // type: s3 animCharInstance 0x4
    call.leave(v1, as<animCharInstance>(call.reg(s3) - 0x4)->channelValues);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v0))->value);
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    as<QwData>(call.reg(a0))->word3 = f[0];
tint:
    if (call.reg64(s4) == 0)
    {
        call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
        goto ambient;
    }
     if (call.callGuest(8, kIsEnabled, kGotEnabled)) return;
gotEnabled:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
        goto ambient;
    }
    call.leave64(v0, as<hierobject>(call.reg(s1))->flags);
    call.leave(v1, 0x8000);
    call.leave64(v1, call.reg64(v1) << 21);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
        // type: v0 QwData
        if (c)
            goto ambient;
    }
    f[1] = as<HierExtraBlock>(call.reg(s4))->colorScaleX;
    f[0] = as<QwData>(call.reg(v0))->word0;
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    as<QwData>(call.reg(v0))->word0 = f[0];
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    f[1] = as<HierExtraBlock>(call.reg(s4))->colorScaleY;
    f[0] = as<QwData>(call.reg(v1))->word1;
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    as<QwData>(call.reg(v1))->word1 = f[0];
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    f[1] = as<HierExtraBlock>(call.reg(s4))->colorScaleZ;
    f[0] = as<QwData>(call.reg(v0))->word2;
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    as<QwData>(call.reg(v0))->word2 = f[0];
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    f[1] = as<HierExtraBlock>(call.reg(s4))->colorScaleW;
    f[0] = as<QwData>(call.reg(v1))->word3;
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    as<QwData>(call.reg(v1))->word3 = f[0];
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
ambient:
    call.leave(s2, call.reg(s2) + 3);
    call.leave(v0, call.reg(v0) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    if (call.callGuest(8, kTodActive, kGotTodActive)) return;
gotTodActive:
    {
        const bool c = call.reg64(v0) == 0;
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        if (c)
            goto base;
    }
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v1, 0x6c020000);
    call.leave(a1, 0x8000);
    call.leave64(a1, call.reg64(a1) << 26);
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    call.leave64(v1, call.reg64(v1) | 0x14ull);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    as<QwData>(call.reg(v0))->word3 = call.reg(v1);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v1, call.reg(a0) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v1);
    call.leave64(v0, as<hierobject>(call.reg(s1))->flags);
    call.leave64(v0, call.reg64(v0) & call.reg64(a1));
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    if (call.reg64(v0) == 0)
        goto todAmbient;
    call.leave64(a1, call.reg64(sp) | 0xcull);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x10), &call.ctx->r[v1]);
    call.leave(a2, call.sp() + offsetof(PktAddVu1ObjFrame, ambientB));
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    if (call.callGuest(8, kViewGetAmbient, kGotViewAmbient)) return;
gotViewAmbient:
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientR;
    as<QwData>(call.reg(v0))->word0 = f[0];
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientG;
    as<QwData>(call.reg(v1))->word1 = f[0];
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientB;
    as<QwData>(call.reg(v0))->word2 = f[0];
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v1) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x10), &call.ctx->r[a0]);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    if (call.callGuest(8, kFogGetFogValues, kGotFog)) return;
gotFog:
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(a0, call.sp() + offsetof(PktAddVu1ObjFrame, fogParmScratch));
    call.leave(t0, call.sp() + offsetof(PktAddVu1ObjFrame, fogR));
    call.move(a1, a0);
    call.leave(v0, call.reg(v1) + 0x10);
    call.move(a2, a0);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    call.move(a3, a0);
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(t1, call.sp() + offsetof(PktAddVu1ObjFrame, fogG));
    tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x10), &call.ctx->r[v0]);
    call.leave(t2, call.sp() + offsetof(PktAddVu1ObjFrame, fogB));
    if (call.callGuest(8, kFogGetFogParms, kGotFogParms)) return;
gotFogParms:
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    goto fogColor;
todAmbient:
    call.leave64(a1, call.reg64(sp) | 0xcull);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x10), &call.ctx->r[v1]);
    call.leave(a2, call.sp() + offsetof(PktAddVu1ObjFrame, ambientB));
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    if (call.callGuest(8, kTodGetAmbient, kGotTodAmbient)) return;
gotTodAmbient:
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientR;
    as<QwData>(call.reg(v0))->word0 = f[0];
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientG;
    as<QwData>(call.reg(v1))->word1 = f[0];
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientB;
    as<QwData>(call.reg(v0))->word2 = f[0];
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v1) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x10), &call.ctx->r[a0]);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    if (call.callGuest(8, kFogGetTODFogValues, kGotTodFog)) return;
gotTodFog:
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(a0, call.sp() + offsetof(PktAddVu1ObjFrame, fogParmScratch));
    call.leave(t0, call.sp() + offsetof(PktAddVu1ObjFrame, fogR));
    call.move(a1, a0);
    call.leave(v0, call.reg(v1) + 0x10);
    call.move(a2, a0);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    call.move(a3, a0);
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(t1, call.sp() + offsetof(PktAddVu1ObjFrame, fogG));
    tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x10), &call.ctx->r[v0]);
    call.leave(t2, call.sp() + offsetof(PktAddVu1ObjFrame, fogB));
    if (call.callGuest(8, kFogGetTODFogParms, kGotTodFogParms)) return;
gotTodFogParms:
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
fogColor:
    call.leave(v0, 0x50000000);
    call.leave64(v0, call.reg64(v0) | 0x2ull);
    call.leave(a0, 0x10000000);
    call.leave64(a0, call.reg64(a0) << 32);
    call.leave64(a0, call.reg64(a0) | 0x8001ull);
    // type: v1 QwData
    as<QwData>(call.reg(v1))->word3 = call.reg(v0);
    call.leave(a1, 0xe);
    call.leave(a3, 0x3d);
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    call.leave(v0, call.reg(v1) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    call.write<uint64_t>(call.reg(v1) + 0x10, call.reg64(a0));
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    as<QwData>(call.reg(v0))->dword1 = call.reg64(a1);
    call.leave(v1, as<PktAddVu1ObjFrame>(call.sp())->fogG);
    call.leave(a2, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a2 QwData
    call.leave(a0, as<PktAddVu1ObjFrame>(call.sp())->fogR);
    call.leave64(v1, call.reg64(v1) << 8);
    call.leave(v0, as<PktAddVu1ObjFrame>(call.sp())->fogB);
    call.leave(a1, call.reg(a2) + 0x10);
    call.leave64(a0, call.reg64(a0) | call.reg64(v1));
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(a1);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a2) + 0x10, call.reg64(a0));
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    as<QwData>(call.reg(v1))->dword1 = call.reg64(a3);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    call.leave(s2, call.reg(s2) + 6);
base:
    call.leave64(v0, as<hierobject>(call.reg(s1))->flags);
    call.leave(v1, 0x8000);
    call.leave64(v1, call.reg64(v1) << 27);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) == 0)
        goto extraBlock;
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    if (call.reg64(s3) == 0)
        goto extraBlock;
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(a0, 0x60010000);
    call.leave(s2, call.reg(s2) + 1);
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[v1]);
    call.leave64(a0, call.reg64(a0) | 0x1full);
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    as<QwData>(call.reg(v1))->word0 = call.reg(a0);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(call.reg(s1))->matrixIndex))));
    // type: s3 animCharInstance 0x4
    call.leave(v1, as<animCharInstance>(call.reg(s3) - 0x4)->channelValues);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v0))->value);
    as<QwData>(call.reg(a0))->word1 = f[0];
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
extraBlock:
    if (call.reg64(s5) == 0)
        goto pointLights;
    call.leave(t0, as<QwData>(call.reg(s5))->half6);
    call.leave(v0, static_cast<int64_t>(call.reg64(t0)) < 0);
    call.leave(a2, 0);
    if (call.reg64(v0) != 0)
        goto noExtra;
    call.leave(a3, call.reg(s2) + 1);
extra:
    call.leave(v0, call.reg(a2) << 4);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + call.reg(s5));
    call.leave(a2, call.reg(a2) + 1);
    tmb::decomp::lifted::ld128(call, call.reg(v0), &call.ctx->r[v1]);
    call.leave(a1, static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(call.reg64(a2)));
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v1]);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
    if (call.reg64(a1) == 0)
    {
        if (call.checkpoint(32, kExtra)) return;
        goto extra;
    }
    call.leave(s2, call.reg(a3) + call.reg(t0));
    goto pointLights;
noExtra:
    call.leave(a3, call.reg(s2) + 1);
    call.leave(s2, call.reg(a3) + call.reg(t0));
pointLights:
    call.leave(s3, 0);
    if (call.callGuest(8, kPlightRenderObj, kGotPointLights)) return;
gotPointLights:
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, as<hierobject>(call.reg(s1))->flags);
        goto program;
    }
     if (call.callGuest(8, kPlightGetPktPtr, kGotPointLightPacket)) return;
gotPointLightPacket:
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.move(a1, v0);
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(v1, 0x6c0b0000);
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    call.leave64(v1, call.reg64(v1) | 0xa5ull);
    call.leave(a3, call.reg(s2) + 0xc);
    call.leave(a2, 0xa);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    as<QwData>(call.reg(a0))->word3 = call.reg(v1);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v0);
pointLight:
    tmb::decomp::lifted::ld128(call, call.reg(a1), &call.ctx->r[v0]);
    call.leave(a2, call.reg(a2) - 0x1);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(a1, call.reg(a1) + 0x10);
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v1, call.reg(v1) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v1);
    if (static_cast<int64_t>(call.reg64(a2)) >= 0)
    {
        if (call.checkpoint(32, kPointLight)) return;
        goto pointLight;
    }
    call.move(s2, a3);
    call.leave(s3, 1);
    call.leave64(v0, as<hierobject>(call.reg(s1))->flags);
program:
    call.leave(v1, 0x8000);
    call.leave64(v1, call.reg64(v1) << 29);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    if (call.reg64(v0) == 0)
        goto objectProgram;
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, 0);
    call.leave(a1, 0x15000000);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
    call.leave(v0, call.reg(v0) + 0xc78);
    call.leave(v0, call.reg(v0) >> 3);
    call.leave(v1, 0x50000000);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave64(v0, call.reg64(v0) | call.reg64(a1));
    call.leave64(v1, call.reg64(s2) | call.reg64(v1));
    as<QwData>(call.reg(a0))->word3 = call.reg(v0);
    as<QwData>(call.reg(s6))->word0 = call.reg(v1);
    goto end;
objectProgram:
    call.leave(v0, 0x50000000);
    call.leave(a1, 0x70000000);
    // type: a1 HierScratchpad
    call.leave(a1, as<HierScratchpad>(call.reg(a1))->renderMode);
    call.leave64(v0, call.reg64(s2) | call.reg64(v0));
    as<QwData>(call.reg(s6))->word0 = call.reg(v0);
    call.leave(v1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v1 QwData
    as<QwData>(call.reg(v1))->word0 = 0;
    call.leave(v0, as<hierobject>(call.reg(s1))->skeleton);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x3000000);
        if (c)
            goto plainProgram;
    }
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave64(v0, call.reg64(v0) | 0x2feull);
    call.leave(v1, 0x2000000);
    as<QwData>(call.reg(a0))->word1 = call.reg(v0);
    call.leave64(v1, call.reg64(v1) | 0x81ull);
    call.leave(a0, 0xe000);
    call.leave64(a0, call.reg64(a0) << 20);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    as<QwData>(call.reg(v0))->word2 = call.reg(v1);
    call.leave64(a2, as<hierobject>(call.reg(s1))->flags);
    call.leave64(a0, call.reg64(a2) & call.reg64(a0));
    call.leave(v0, 0);
    if (call.reg64(a0) == 0)
        goto matrixedNotBit40;
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x90);
    goto mscal;
matrixedNotBit40:
    call.leave(v0, 0x8000);
    call.leave64(v0, call.reg64(v0) << 25);
    call.leave64(v0, call.reg64(a2) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto matrixedMode;
    }
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x70);
    goto mscal;
matrixedMode:
    call.leave(v0, 1);
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(v0, 0);
        goto matrixedDefault;
    }
    call.leave(v0, 0);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0xb0);
    goto mscal;
matrixedDefault:
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x90);
    goto mscal;
plainProgram:
    call.leave64(v0, as<hierobject>(call.reg(s1))->word);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
        goto endTag;
    }
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave(v0, 0x3000000);
    call.leave64(v0, call.reg64(v0) | 0x234ull);
    call.leave(v1, 0x2000000);
    as<QwData>(call.reg(a0))->word1 = call.reg(v0);
    call.leave64(v1, call.reg64(v1) | 0xe6ull);
    call.leave(a0, 0xe000);
    call.leave64(a0, call.reg64(a0) << 20);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: v0 QwData
    as<QwData>(call.reg(v0))->word2 = call.reg(v1);
    call.leave64(a2, as<hierobject>(call.reg(s1))->flags);
    call.leave64(a0, call.reg64(a2) & call.reg64(a0));
    call.leave(v0, 0);
    if (call.reg64(a0) == 0)
        goto plainBits37;
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x1db8);
    goto mscal;
plainBits37:
    call.leave(v0, 0xc000);
    call.leave64(v0, call.reg64(v0) << 23);
    call.leave(v1, 0x8000);
    call.leave64(v1, call.reg64(v1) << 22);
    call.leave64(a0, call.reg64(a2) & call.reg64(v0));
    call.leave(v0, 0);
    if (call.reg64(a0) != call.reg64(v1))
        goto plainBit38;
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x3270);
    goto mscal;
plainBit38:
    call.leave(v0, 0x8000);
    call.leave64(v0, call.reg64(v0) << 23);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0);
        if (c)
            goto plainBit42;
    }
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x3000);
    goto mscal;
plainBit42:
    call.leave(v0, 0x8000);
    call.leave64(v0, call.reg64(v0) << 27);
    call.leave64(v0, call.reg64(a2) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto plainLights;
    call.leave(v0, 0x8000);
    call.leave64(v0, call.reg64(v0) << 25);
    call.leave64(v0, call.reg64(a2) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto listedMode;
    }
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0xd48);
    goto mscal;
listedMode:
    call.leave(v0, 1);
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(v0, 0);
        goto listedDefault;
    }
    call.leave(v0, 0);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0xd68);
    goto mscal;
listedDefault:
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0xd28);
    goto mscal;
plainLights:
    call.leave(v0, 0);
    if (call.reg64(s3) == 0)
        goto plainBit40;
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0x1700);
    goto mscal;
plainBit40:
    call.leave(v0, 0x8000);
    call.leave64(v0, call.reg64(v0) << 25);
    call.leave64(v0, call.reg64(a2) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0);
        if (c)
            goto plainMode;
    }
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0xce8);
    goto mscal;
plainMode:
    call.leave(v0, 1);
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(v0, 0);
        goto plainDefault;
    }
    call.leave(v0, 0);
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    call.leave(v0, call.reg(v0) + 0xd08);
    goto mscal;
plainDefault:
    call.leave(a0, as<Vu1DmaPkt>(call.reg(s0))->cursor);
    // type: a0 QwData
    call.leave(v0, call.reg(v0) + 0xcc8);
mscal:
    call.leave(v1, 0x15000000);
    call.leave(v0, call.reg(v0) >> 3);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    // type: a0 QwData
    as<QwData>(call.reg(a0))->word3 = call.reg(v0);
end:
    call.leave(a1, as<Vu1DmaPkt>(call.reg(s0))->cursor);
endTag:
    call.move(v0, s7);
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a0, 0x70000000);
    call.leave(v1, call.reg(a1) + 0x10);
    as<Vu1DmaPkt>(call.reg(s0))->cursor = call.reg(v1);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x10), &call.ctx->r[a0]);
    return finish();
}
TMB_RESUMES(0x1e9bc0, 0x1e9c50u, 0x1e9c5cu, 0x1e9c90u, 0x1e9cd0u, 0x1e9cdcu, 0x1e9ce4u, 0x1e9ce8u, 0x1e9d50u, 0x1e9db8u, 0x1e9dfcu, 0x1e9e18u, 0x1e9e24u, 0x1e9e28u, 0x1e9ea4u, 0x1e9ef8u, 0x1e9f18u, 0x1e9f38u, 0x1e9f5cu, 0x1e9f6cu, 0x1e9fdcu, 0x1e9fecu, 0x1ea044u, 0x1ea084u, 0x1ea0b8u, 0x1ea0c0u, 0x1ea0d4u, 0x1ea114u, 0x1ea148u, 0x1ea14cu, 0x1ea1c8u, 0x1ea22cu, 0x1ea248u, 0x1ea27cu, 0x1ea284u, 0x1ea28cu, 0x1ea29cu, 0x1ea2d0u, 0x1ea300u, 0x1ea348u, 0x1ea3b0u, 0x1ea3d0u, 0x1ea3ecu, 0x1ea3f8u, 0x1ea44cu, 0x1ea474u, 0x1ea490u, 0x1ea4c4u, 0x1ea4e0u, 0x1ea4ecu, 0x1ea500u, 0x1ea520u, 0x1ea53cu, 0x1ea544u, 0x1ea554u, 0x1ea558u);
TMB_PORT_ORIGINAL(0x1e9bc0);
// void pktGetLightDir(float (*out)[4]): copies the light-direction matrix the VU0 registers hold (vf7, vf8, vf9) to
// out's three rows (16 bytes each, as sqc2 stores them).
TMB_ROUTINE(0x1ea5b8, "pktGetLightDir__FPA3_f", leaf, none)
{
    enum
    {
        a0 = 4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::st128(call, call.reg(a0), &vf[7]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x10), &vf[8]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x20), &vf[9]);
    return;
}

// void pktGetMatrix(float (*out)[4]): copies the matrix the VU0 registers hold (rows vf1, vf2, vf3, vf6) to out
// (four 16-byte rows).
TMB_ROUTINE(0x1ea5a0, "pktGetMatrix__FPA3_f", leaf, none)
{
    enum
    {
        a0 = 4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::st128(call, call.reg(a0), &vf[1]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x10), &vf[2]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x20), &vf[3]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x30), &vf[6]);
    return;
}

// void pktAddPlaceHolderTex(Vu1DmaPkt *pkt): appends an empty quadword (all 128 bits of v1 cleared by `por v1, zero,
// zero`) at the packet's write pointer (pkt +8) and moves the pointer on by 16. v1 is left 0x10000000 in its low word
// as the original loads it after the clear (a dead value of a delay slot).
TMB_ROUTINE(0x1ea608, "pktAddPlaceHolderTex__FP9Vu1DmaPkt", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, cursor = 5
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    call.leave(cursor, as<Vu1DmaPkt>(call.reg(a0))->cursor);
    call.leaveCopy(v1, 0);
    call.leave(v1, 0x10000000);
    tmb::decomp::lifted::st128(call, call.reg(cursor), &call.ctx->r[v1]);
    call.leave(v0, as<Vu1DmaPkt>(call.reg(a0))->cursor);
    call.leave(v0, call.reg(v0) + 0x10);
    as<Vu1DmaPkt>(call.reg(a0))->cursor = call.reg(v0);
    return;
}

// void pktLinkAlphaObj(Vu1DmaPkt *pkt, QwData *obj, float depth): links a transparent object into the packet's depth
// buckets (sorted drawing). bucket = 1 when depth <= 8, else int(min(depth, 1016 when above 1024) * 0.125) + 1. At the
// write pointer (pkt +8) a DMA tag is stored: the quadword cleared (por), its low word 0x20000000 (NEXT, 0 qwords),
// its ADDR (+4) = the bucket's current head (word +4 of the bucket's 16-byte entry in the table at pkt +0x10) &
// 0x0fffffff; the bucket's head = obj & 0x0fffffff; the write pointer + 16. Floats: 8.0 and 1024.0 compared, 1016.0
// clamps, 0.125 scales (each through at, as the original loads them).
TMB_ROUTINE(0x1ea658, "pktLinkAlphaObj__FP9Vu1DmaPktP6QwDataf", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, obj = 7, pkt = 8
    };
    enum : uint32_t
    {
        kScale = 0x1ea69c, kLink = 0x1ea6bc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kScale:
        goto scale;
    case kLink:
        goto link;
    default:
        return;
    }
    call.leave(at, 0x41000000); // 8.0f
    f[0] = call.reg(at);
    call.move(obj, a1);
    call.move(pkt, a0);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    call.leave(a1, 1);
    if (!bozo::fcond(ctx))
        goto link;
    call.leave(at, 0x44800000); // 1024.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    if (!bozo::fcond(ctx))
        goto scale;
    call.leave(at, 0x447e0000); // 1016.0f
    f[12] = call.reg(at);
scale:
    call.leave(at, 0x3e000000); // 0.125f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[12], f[0]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a1, f[1]);
    call.leave(a1, call.reg(a1) + 1);
link:
    call.leave(v1, call.read<uint32_t>(call.reg(pkt) + 8));
    call.leaveCopy(v0, 0);
    call.leave(v0, 0x20000000);
    call.leave(a1, call.reg(a1) << 4);
    call.leave(a0, 0xfff0000);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(obj, call.reg64(obj) & call.reg64(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(pkt) + 0x10));
    call.leave(a2, call.read<uint32_t>(call.reg(pkt) + 8));
    // type: a2 QwData
    call.leave(v1, call.reg(a1) + call.reg(v1));
    // type: v1 QwData
    call.leave(v0, as<QwData>(call.reg(v1))->word1);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    as<QwData>(call.reg(a2))->word1 = call.reg(v0);
    call.leave(v1, call.read<uint32_t>(call.reg(pkt) + 0x10));
    call.leave(a1, call.reg(a1) + call.reg(v1));
    // type: a1 QwData
    as<QwData>(call.reg(a1))->word1 = call.reg(obj);
    call.leave(v0, call.read<uint32_t>(call.reg(pkt) + 8));
    call.leave(v0, call.reg(v0) + 0x10);
    call.write<uint32_t>(call.reg(pkt) + 8, call.reg(v0));
    return;
}
TMB_RESUMES(0x1ea658, 0x1ea69cu, 0x1ea6bcu);

// void pktCacheForAsm(QwData *cache): fills the block of precomputed VIF codes and GS state the assembly packet
// builder (pktAddVu1ObjAsm) copies from. +0x1a0 and +0x1e0 = 0; +0x1a4 = 0x3000234 (VIF BASE 0x234), +0x1a8 =
// 0x20000e6 (OFFSET 0xe6), +0x1e4 = 0x30002fe (BASE 0x2fe), +0x1e8 = 0x2000081 (OFFSET 0x81); +0x1b0..+0x1dc, +0x280
// and +0xdc the VU1 microprogram entry points as VIF MSCALF codes (0x15000000 | address / 8: 0x3270, 0x3000, 0xd48,
// 0xd68, 0xd28, 0xce8, 0xd08, 0xcc8, 0x1db8, 0x90, 0x70, 0xb0, then 0xc78 and 0x1700). +0x8c = isEnabled(),
// +0x90 = todActive(); then with the time of day off: viewGetAmbient(sp, sp + 4, sp + 8) into +0x120..+0x128 (+0x12c =
// 0), fogGetFogValues(cache + 0x130) and fogGetFogParms(sp + 0xc x4, sp + 0x10, sp + 0x14, sp + 0x18): +0x140 (64-bit)
// = the three bytes packed r | g << 8 | b << 16 (the FOGCOL value), +0x148 = 0x3d (FOGCOL's GS register number), +0x190
// cleared (128 bits); with it on the same from todGetAmbient (+0x150..+0x15c), fogGetTODFogValues(cache + 0x160) and
// fogGetTODFogParms: +0x170 FOGCOL, +0x178 = 0x3d, +0x180 = 0x1000000000008001 (a GIF tag: NLOOP 1, EOP, NREG 1),
// +0x188 = 0xe (A+D), +0x190 cleared, +0x19c = 0x50000002 (VIF DIRECT 2). Always: the quadwords at +0xf0, +0x100,
// +0x110, +0x1f0, +0x200, +0x3d0 cleared, then +0xf8 = 0x11000000 (VIF FLUSH), +0x10c = 0x6c000096, +0x11c =
// 0x6c020004, +0x1fc = 0x6c020014, +0x20c = 0x6c030006, +0x3dc = 0x6c0b00a5 (VIF UNPACK V4-32 codes) and +0xf0's low
// word 0x50000000 (DIRECT 0). s7 = cache; frame 0xb0 with the ambient color at sp +0..+8 and the fog values at +0xc..
TMB_ROUTINE(0x1ea778, "pktCacheForAsm__FP6QwData", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, fogcolReg = 22, cache = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsEnabled = 0x1c00f0, kFogGetFogValues = 0x1c3b90, kFogGetFogParms = 0x1c3bb0, kFogGetTODFogValues = 0x1c3d00, kFogGetTODFogParms = 0x1c3d20, kTodActive = 0x1f7c00, kTodGetAmbient = 0x1f8448, kViewGetAmbient = 0x1fdf60, kEnabled = 0x1ea8fc, kTodSaved = 0x1ea904, kTodChecked = 0x1ea90c, kViewAmbient = 0x1ea92c, kViewFogValues = 0x1ea950, kViewFogParms = 0x1ea980, kTodAmbient = 0x1ea9bc, kTodFogValues = 0x1ea9e0, kTodFogParms = 0x1eaa00, kVifCodes = 0x1eaa50
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xb0, {{s1, 0x30}, {s0, 0x20}, {cache, 0x90}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {ra, 0xa0}, {fogcolReg, 0x80}, {s5, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kEnabled:
        goto enabled;
    case kTodSaved:
        goto todSaved;
    case kTodChecked:
        goto todChecked;
    case kViewAmbient:
        goto viewAmbient;
    case kViewFogValues:
        goto viewFogValues;
    case kViewFogParms:
        goto viewFogParms;
    case kTodAmbient:
        goto todAmbient;
    case kTodFogValues:
        goto todFogValues;
    case kTodFogParms:
        goto todFogParms;
    case kVifCodes:
        goto vifCodes;
    default:
        return;
    }
    call.open64(0xb0, {{s1, 0x30}, {s0, 0x20}, {cache, 0x90}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {ra, 0xa0}, {fogcolReg, 0x80}, {s5, 0x70}});
    call.leave(v1, 0);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(t2, 0);
    call.leave(t3, 0);
    call.leave(t4, 0);
    call.leave(t5, 0);
    call.leave(t6, 0);
    call.leave(t7, 0);
    call.leave(s0, 0);
    call.leave(s1, 0);
    call.move(cache, a0);
    call.leave(v1, call.reg(v1) + 0x3270);
    call.leave(a1, call.reg(a1) + 0x3000);
    call.leave(a2, call.reg(a2) + 0xd48);
    call.leave(a3, call.reg(a3) + 0xd68);
    call.leave(t0, call.reg(t0) + 0xd28);
    call.leave(t1, call.reg(t1) + 0xce8);
    call.leave(t2, call.reg(t2) + 0xd08);
    call.leave(t3, call.reg(t3) + 0xcc8);
    call.leave(t4, call.reg(t4) + 0x1db8);
    call.leave(t5, call.reg(t5) + 0x90);
    call.leave(t6, call.reg(t6) + 0x70);
    call.leave(t7, call.reg(t7) + 0xb0);
    call.leave(s0, call.reg(s0) + 0xc78);
    call.leave(s1, call.reg(s1) + 0x1700);
    call.leave(v0, 0x15000000);
    call.leave(v1, call.reg(v1) >> 3);
    call.leave(a1, call.reg(a1) >> 3);
    call.leave(a2, call.reg(a2) >> 3);
    call.leave(a3, call.reg(a3) >> 3);
    call.leave(t0, call.reg(t0) >> 3);
    call.leave(t1, call.reg(t1) >> 3);
    call.leave(t2, call.reg(t2) >> 3);
    call.leave(t3, call.reg(t3) >> 3);
    call.leave(t4, call.reg(t4) >> 3);
    call.leave(t5, call.reg(t5) >> 3);
    call.leave(t6, call.reg(t6) >> 3);
    call.leave(t7, call.reg(t7) >> 3);
    call.leave(s0, call.reg(s0) >> 3);
    call.leave(s1, call.reg(s1) >> 3);
    call.leave(a0, 0x3000000);
    call.leave(s2, 0x2000000);
    call.leave(s3, 0x3000000);
    call.leave(s4, 0x2000000);
    call.leave64(s1, call.reg64(s1) | call.reg64(v0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.leave64(a1, call.reg64(a1) | call.reg64(v0));
    call.leave64(a2, call.reg64(a2) | call.reg64(v0));
    call.leave64(a3, call.reg64(a3) | call.reg64(v0));
    call.leave64(t0, call.reg64(t0) | call.reg64(v0));
    call.leave64(t1, call.reg64(t1) | call.reg64(v0));
    call.leave64(t2, call.reg64(t2) | call.reg64(v0));
    call.leave64(t3, call.reg64(t3) | call.reg64(v0));
    call.leave64(t4, call.reg64(t4) | call.reg64(v0));
    call.leave64(t5, call.reg64(t5) | call.reg64(v0));
    call.leave64(t6, call.reg64(t6) | call.reg64(v0));
    call.leave64(t7, call.reg64(t7) | call.reg64(v0));
    call.leave64(s0, call.reg64(s0) | call.reg64(v0));
    call.leave64(a0, call.reg64(a0) | 0x234ull);
    call.leave64(s2, call.reg64(s2) | 0xe6ull);
    call.leave64(s3, call.reg64(s3) | 0x2feull);
    call.leave64(s4, call.reg64(s4) | 0x81ull);
    call.write<uint32_t>(call.reg(cache) + 0x1a0, 0);
    call.write<uint32_t>(call.reg(cache) + 0x1e0, 0);
    call.write<uint32_t>(call.reg(cache) + 0x1a4, call.reg(a0));
    call.write<uint32_t>(call.reg(cache) + 0x1a8, call.reg(s2));
    call.write<uint32_t>(call.reg(cache) + 0x1b0, call.reg(v1));
    call.write<uint32_t>(call.reg(cache) + 0x1b4, call.reg(a1));
    call.write<uint32_t>(call.reg(cache) + 0x1b8, call.reg(a2));
    call.write<uint32_t>(call.reg(cache) + 0x1bc, call.reg(a3));
    call.write<uint32_t>(call.reg(cache) + 0x1c0, call.reg(t0));
    call.write<uint32_t>(call.reg(cache) + 0x1c4, call.reg(t1));
    call.write<uint32_t>(call.reg(cache) + 0x1c8, call.reg(t2));
    call.write<uint32_t>(call.reg(cache) + 0x1cc, call.reg(t3));
    call.write<uint32_t>(call.reg(cache) + 0x1d0, call.reg(t4));
    call.write<uint32_t>(call.reg(cache) + 0x1d4, call.reg(t5));
    call.write<uint32_t>(call.reg(cache) + 0x1d8, call.reg(t6));
    call.write<uint32_t>(call.reg(cache) + 0x1dc, call.reg(t7));
    call.write<uint32_t>(call.reg(cache) + 0x280, call.reg(s0));
    call.write<uint32_t>(call.reg(cache) + 0xdc, call.reg(s1));
    call.write<uint32_t>(call.reg(cache) + 0x1e4, call.reg(s3));
    call.write<uint32_t>(call.reg(cache) + 0x1e8, call.reg(s4));
    if (call.callGuest(8, kIsEnabled, kEnabled)) return;
enabled:
    call.write<uint32_t>(call.reg(cache) + 0x8c, call.reg(v0));
    if (call.callGuest(8, kTodActive, kTodSaved)) return;
todSaved:
    call.write<uint32_t>(call.reg(cache) + 0x90, call.reg(v0));
    if (call.callGuest(8, kTodActive, kTodChecked)) return;
todChecked:
    call.leave(s1, call.sp() + offsetof(PktCacheForAsmFrame, ambientG));
    if (call.reg64(v0) == 0)
        goto vifCodes;
    call.leave(s2, call.sp() + offsetof(PktCacheForAsmFrame, ambientB));
    call.move(a0, sp);
    call.move(a1, s1);
    call.move(a2, s2);
    call.leave(fogcolReg, 0x3d);
    if (call.callGuest(8, kViewGetAmbient, kViewAmbient)) return;
viewAmbient:
    f[2] = as<PktCacheForAsmFrame>(call.sp())->ambientR;
    call.leave(a0, call.reg(cache) + 0x130);
    f[0] = as<PktCacheForAsmFrame>(call.sp())->ambientG;
    f[1] = as<PktCacheForAsmFrame>(call.sp())->ambientB;
    call.write<uint32_t>(call.reg(cache) + 0x12c, 0);
    call.write<uint32_t>(call.reg(cache) + 0x120, f[2]);
    call.write<uint32_t>(call.reg(cache) + 0x124, f[0]);
    call.write<uint32_t>(call.reg(cache) + 0x128, f[1]);
    if (call.callGuest(8, kFogGetFogValues, kViewFogValues)) return;
viewFogValues:
    call.leave(s0, call.sp() + offsetof(PktCacheForAsmFrame, fogParmScratch));
    call.leave(s3, call.sp() + offsetof(PktCacheForAsmFrame, fogR));
    call.leave(s4, call.sp() + offsetof(PktCacheForAsmFrame, fogG));
    call.leave(s5, call.sp() + offsetof(PktCacheForAsmFrame, fogB));
    call.move(a0, s0);
    call.move(a1, s0);
    call.move(a2, s0);
    call.move(a3, s0);
    call.move(t0, s3);
    call.move(t1, s4);
    call.move(t2, s5);
    if (call.callGuest(8, kFogGetFogParms, kViewFogParms)) return;
viewFogParms:
    call.leave(v0, as<PktCacheForAsmFrame>(call.sp())->fogG);
    call.move(a1, s1);
    call.leave(a3, as<PktCacheForAsmFrame>(call.sp())->fogR);
    call.move(a2, s2);
    call.leave(v1, as<PktCacheForAsmFrame>(call.sp())->fogB);
    call.leave64(v0, call.reg64(v0) << 8);
    call.leave64(a3, call.reg64(a3) | call.reg64(v0));
    call.write<uint64_t>(call.reg(cache) + 0x148, call.reg64(fogcolReg));
    call.leave64(v1, call.reg64(v1) << 16);
    call.leaveCopy(v0, 0);
    call.leave64(a3, call.reg64(a3) | call.reg64(v1));
    tmb::decomp::lifted::st128(call, (call.reg(cache) + 0x190), &call.ctx->r[v0]);
    call.move(a0, sp);
    call.write<uint64_t>(call.reg(cache) + 0x140, call.reg64(a3));
    if (call.callGuest(8, kTodGetAmbient, kTodAmbient)) return;
todAmbient:
    f[2] = as<PktCacheForAsmFrame>(call.sp())->ambientR;
    call.leave(a0, call.reg(cache) + 0x160);
    f[0] = as<PktCacheForAsmFrame>(call.sp())->ambientG;
    f[1] = as<PktCacheForAsmFrame>(call.sp())->ambientB;
    call.write<uint32_t>(call.reg(cache) + 0x15c, 0);
    call.write<uint32_t>(call.reg(cache) + 0x150, f[2]);
    call.write<uint32_t>(call.reg(cache) + 0x154, f[0]);
    call.write<uint32_t>(call.reg(cache) + 0x158, f[1]);
    if (call.callGuest(8, kFogGetTODFogValues, kTodFogValues)) return;
todFogValues:
    call.move(a0, s0);
    call.move(t0, s3);
    call.move(t1, s4);
    call.move(t2, s5);
    call.move(a1, a0);
    call.move(a2, a0);
    call.move(a3, a0);
    if (call.callGuest(8, kFogGetTODFogParms, kTodFogParms)) return;
todFogParms:
    call.leave(v0, as<PktCacheForAsmFrame>(call.sp())->fogG);
    call.leave(a1, 0x50000000);
    call.leave(a0, as<PktCacheForAsmFrame>(call.sp())->fogR);
    call.leaveCopy(t0, 0);
    call.leave(v1, as<PktCacheForAsmFrame>(call.sp())->fogB);
    call.leave64(v0, call.reg64(v0) << 8);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    call.leave(a3, 0x10000000);
    call.leave64(a3, call.reg64(a3) << 32);
    call.leave64(a3, call.reg64(a3) | 0x8001ull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave(a2, 0xe);
    tmb::decomp::lifted::st128(call, (call.reg(cache) + 0x190), &call.ctx->r[t0]);
    call.leave64(a0, call.reg64(a0) | call.reg64(v1));
    call.leave64(a1, call.reg64(a1) | 0x2ull);
    call.write<uint64_t>(call.reg(cache) + 0x170, call.reg64(a0));
    call.write<uint64_t>(call.reg(cache) + 0x178, call.reg64(fogcolReg));
    call.write<uint64_t>(call.reg(cache) + 0x180, call.reg64(a3));
    call.write<uint64_t>(call.reg(cache) + 0x188, call.reg64(a2));
    call.write<uint32_t>(call.reg(cache) + 0x19c, call.reg(a1));
vifCodes:
    call.leaveCopy(v0, 0);
    call.leave(v0, 0x50000000);
    call.leaveCopy(t0, 0);
    tmb::decomp::lifted::st128(call, (call.reg(cache) + 0xf0), &call.ctx->r[v0]);
    call.leave(a0, 0x6c000000);
    call.leaveCopy(v0, 0);
    call.leave(a1, 0x6c020000);
    tmb::decomp::lifted::st128(call, (call.reg(cache) + 0x100), &call.ctx->r[v0]);
    call.leave(a2, 0x6c020000);
    tmb::decomp::lifted::st128(call, (call.reg(cache) + 0x110), &call.ctx->r[v0]);
    call.leave(a3, 0x6c030000);
    tmb::decomp::lifted::st128(call, (call.reg(cache) + 0x1f0), &call.ctx->r[v0]);
    call.leave(v1, 0x6c0b0000);
    tmb::decomp::lifted::st128(call, (call.reg(cache) + 0x200), &call.ctx->r[v0]);
    call.leave64(a0, call.reg64(a0) | 0x96ull);
    tmb::decomp::lifted::st128(call, (call.reg(cache) + 0x3d0), &call.ctx->r[t0]);
    call.leave64(a1, call.reg64(a1) | 0x4ull);
    call.leave64(a2, call.reg64(a2) | 0x14ull);
    call.leave64(a3, call.reg64(a3) | 0x6ull);
    call.leave(v0, 0x11000000);
    call.leave64(v1, call.reg64(v1) | 0xa5ull);
    call.write<uint32_t>(call.reg(cache) + 0x3dc, call.reg(v1));
    call.write<uint32_t>(call.reg(cache) + 0x10c, call.reg(a0));
    call.write<uint32_t>(call.reg(cache) + 0x11c, call.reg(a1));
    call.write<uint32_t>(call.reg(cache) + 0x1fc, call.reg(a2));
    call.write<uint32_t>(call.reg(cache) + 0x20c, call.reg(a3));
    call.write<uint32_t>(call.reg(cache) + 0xf8, call.reg(v0));
    return finish();
}
TMB_RESUMES(0x1ea778, 0x1ea8fcu, 0x1ea904u, 0x1ea90cu, 0x1ea92cu, 0x1ea950u, 0x1ea980u, 0x1ea9bcu, 0x1ea9e0u, 0x1eaa00u, 0x1eaa50u);
