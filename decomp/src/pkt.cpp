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
using tmb::decomp::RegVar;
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
using tmb::decomp::wide;
using tmb::decomp::records::hierobject;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;

// void pktInitVu1Dma(Vu1DmaPkt *packet, QwData *buffer0, QwData *buffer1)
TMB_ROUTINE(0x1e9ad8, "pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1", leaf, none)
{
    const uint32_t vu1DmaPkt = call.arg(0);
    const uint32_t qwData = call.arg(1);
    as<Vu1DmaPkt>(vu1DmaPkt)->cursor = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(qwData)));
    as<Vu1DmaPkt>(vu1DmaPkt)->buffers[1] = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
    as<Vu1DmaPkt>(vu1DmaPkt)->bufferIndex = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Vu1DmaPkt>(vu1DmaPkt)->buffers[0] = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(qwData)));
}

// void pktInitReverseAlphaOT(Vu1DmaPkt *pkt, QwData *ot, QwData **heads): the alpha ordering table, 129 DMA "next"
// tags walking back from ot + 0x800 to ot (each pointing at the quadword before it; heads[i] the tag of slot i, from
// heads + 0x200 down), then an END tag at ot. The table and heads kept in pkt (+0x10, +0x14). a1 walks the tags, a2
// the heads, v1 counts.
TMB_ROUTINE(0x1ea710, "pktInitReverseAlphaOT__FP9Vu1DmaPktP6QwDataPP6QwData", calls, none)
{
    uint32_t slotsLeft;
    const uint32_t vu1DmaPkt = call.arg(0);
    const uint32_t qwData = call.arg(1);
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNextTag = 0x20000000, kEndTag = 0x70000000, kSlot = 0x1ea728;
    const RegVar slotsRemaining{call, v1}; // v1, role 1
    const RegVar alphaTable{call, v1}; // v1, role 3
    const RegVar otTagAt{call, a1}; // a1, role 1
    const RegVar headSlotAt{call, a2}; // a2, role 1
    const RegVar nextTagWord{call, a3}; // a3, role 1
    const uint32_t pkt = vu1DmaPkt;
    if (call.from != kSlot)
    {
        as<Vu1DmaPkt>(pkt)->alphaOT = qwData;
        slotsRemaining = 0x80;
        as<Vu1DmaPkt>(pkt)->alphaHeads = call.arg(2);
        otTagAt = qwData + 0x800;
        headSlotAt = call.arg(2) + 0x200;
        nextTagWord = kNextTag;
    }
    for (;;)
    {
        {
            const uint32_t tag = otTagAt;
            // type: tag QwData
            const uint32_t prevTagAddr = tag - 16;
            as<QwData>(tag)->word0 = nextTagWord;
            as<QwData>(tag)->word1 = prevTagAddr;
            slotsLeft = slotsRemaining - 1;
            call.write<uint32_t>(headSlotAt, tag);
            const uint32_t prevSlotAt = headSlotAt - 4;
            call.leave(v0, prevTagAddr);
            call.leave(v1, slotsLeft);
            call.leave(a1, prevTagAddr);
            call.leave(a2, prevSlotAt);
        }
        if (static_cast<int32_t>(slotsLeft) < 0)
            break;
        if (call.checkpoint(32, kSlot))
            return;
    }
    alphaTable = as<Vu1DmaPkt>(pkt)->alphaOT;
    const uint32_t end[4] = {kEndTag, 0, 0, 0};
    call.leaveQuad(v0, end);
    tmb::decomp::sq(call.ram, alphaTable, end);
}
TMB_RESUMES(0x1ea710, 0x1ea728u);

// QwData *pktFlushVu1Objs(Vu1DmaPkt *pkt): flips the packet's double buffer: the index at +0xc becomes 1 when it was
// 0, else 0; +0x8 gets the buffer of the new index (pkt[index], +0x0 or +0x4) and the other one is returned.
TMB_ROUTINE(0x1ea628, "pktFlushVu1Objs__FP9Vu1DmaPkt", leaf, none)
{
    const uint32_t vu1DmaPkt = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6
    };
    const uint32_t pkt = vu1DmaPkt;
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

// void pktClipUVScroll(float *uScroll, float *vScroll): each scroll brought back into (-0.5, 0.5) by one step of 1: u
// from 0.5 up (inclusive) or -0.5 down (inclusive), v strictly past either. at and f0 keep the last constant /
// result.
TMB_ROUTINE(0x1e9af0, "pktClipUVScroll__FPfT0", leaf, none)
{
    uint32_t uScroll;
    uint32_t vWrappedDown;
    uint32_t vWrappedUp;
    enum
    {
        at = 1
    };
    constexpr uint32_t kHalf = 0x3f000000, kMinusHalf = 0xbf000000, kOne = 0x3f800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &scrollValue = f[1]; // f1
    const uint32_t u = call.arg(0), v = call.arg(1);
    // type: u FloatCell
    const auto constant = [&](uint32_t bits) {
        call.leave(at, bits);
        f[0] = bits;
    };
    // u
    constant(kHalf);
    uScroll = as<FloatCell>(u)->value;
    scrollValue = uScroll;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], uScroll));
    bool wrap = true;
    if (bozo::fcond(ctx))
    {
        constant(kOne);
        f[0] = bozo::fsub(ctx, scrollValue, f[0]);
    }
    else
    {
        constant(kMinusHalf);
        bozo::fcompare(ctx, bozo::ps2f::le(scrollValue, f[0]));
        if (bozo::fcond(ctx))
        {
            constant(kOne);
            f[0] = bozo::fadd(ctx, scrollValue, f[0]);
        }
        else
            wrap = false;
    }
    if (wrap)
        as<FloatCell>(u)->value = f[0];
    // v
    scrollValue = call.read<uint32_t>(v);
    constant(kHalf);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], scrollValue));
    if (bozo::fcond(ctx))
    {
        constant(kOne);
        vWrappedDown = bozo::fsub(ctx, scrollValue, f[0]);
        f[0] = vWrappedDown;
        call.write<uint32_t>(v, vWrappedDown);
        return;
    }
    constant(kMinusHalf);
    bozo::fcompare(ctx, bozo::ps2f::lt(scrollValue, f[0]));
    if (bozo::fcond(ctx))
    {
        constant(kOne);
        vWrappedUp = bozo::fadd(ctx, scrollValue, f[0]);
        f[0] = vWrappedUp;
        call.write<uint32_t>(v, vWrappedUp);
    }
}
// void pktAttachAlphaOT(Vu1DmaPkt *pkt, Vu1DmaPkt *to): copies the quadword at the end of pkt's alpha ordering table
// (its table +0x10, plus 0x800: the closing tag) to to's write pointer (+8), 128 bits through v1 (ld128/st128).
TMB_ROUTINE(0x1ea760, "pktAttachAlphaOT__FP9Vu1DmaPktT0", leaf, none)
{
    const uint32_t vu1DmaPkt = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29
    };
    const RegVar alphaTable{call, v0}; // v0, role 1
    const RegVar toCursor{call, a0}; // a0, role 2
    const RegVar toPkt{call, a1}; // a1, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    alphaTable = as<Vu1DmaPkt>(vu1DmaPkt)->alphaOT;
    call.leave(a0, as<Vu1DmaPkt>(toPkt)->cursor);
    tmb::decomp::lifted::ld128(call, (alphaTable + 0x800), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, toCursor, &call.ctx->r[v1]);
    return;
}
// void pktAddVu1Tex(Vu1DmaPkt *pkt, unsigned int *tex): adds a DMA "call" to a texture chain at the packet's write
// pointer (+8): a 16-byte tag, 128 bits zero then low word 0x50000000 (id call), address word (+4) = tex & 0x0fffffff,
// +8 the VIF code 0x11000000 (FLUSH); the write pointer moves on 16. v1/v0/a1 are left as the original leaves them.
TMB_ROUTINE(0x1ea5c8, "pktAddVu1Tex__FP9Vu1DmaPktPUi", leaf, none)
{
    const uint32_t vu1DmaPkt = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kTagCall = 0x50000000, kVifFlush = 0x11000000
    };
    const RegVar tex{call, a1}; // a1, role 1
    const RegVar tagAt{call, a2}; // a2, role 1
    const RegVar dmaPacket{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    tagAt = as<Vu1DmaPkt>(vu1DmaPkt)->cursor;
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(v1, kTagCall);
    call.leave(v0, 0xfff0000);
    call.leave(a3, kVifFlush);
    tmb::decomp::lifted::st128(call, tagAt, &call.ctx->r[v1]);
    {
        const uint64_t addrMask = call.reg64(v0) | 0xffffull;
        const uint64_t texAddr = tex.full() & addrMask;
        const uint32_t qwData = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData QwData
        as<QwData>(qwData)->word1 = static_cast<uint32_t>(texAddr);
        const uint32_t qwData2 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData2 QwData
        as<QwData>(qwData2)->word2 = call.reg(a3);
        const uint32_t cursor = as<Vu1DmaPkt>(dmaPacket)->cursor;
        const uint32_t cursor2 = cursor + 0x10;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor2;
        call.leave(v0, cursor2);
        call.leave(v1, qwData);
        call.leave(a1, qwData2);
    }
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
    uint64_t hasBits33to35;
    uint64_t hasBits33to35b;
    uint64_t bits37to38;
    uint32_t cursor11;
    uint32_t lightCount2;
    uint32_t skeleton;
    uint32_t moreLights;
    uint64_t hasUvScroll;
    uint64_t hasBit36;
    uint64_t hasBit42;
    uint32_t half6Negative;
    uint64_t hasBit40;
    uint64_t wordLow6;
    uint64_t flagBit38;
    uint64_t hasBit42b;
    uint64_t hasBit40b;
    uint64_t hasBit40c;
    uint64_t flagBit37;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsEnabled = 0x1c00f0, kFogGetFogValues = 0x1c3b90, kFogGetFogParms = 0x1c3bb0, kFogGetTODFogValues = 0x1c3d00, kFogGetTODFogParms = 0x1c3d20, kPktClipUVScroll = 0x1e9af0, kPktGetMatrix = 0x1ea5a0, kPktGetLightDir = 0x1ea5b8, kPlightRenderObj = 0x1ec298, kPlightGetPktPtr = 0x1ec2b8, kTodActive = 0x1f7c00, kTodGetAmbient = 0x1f8448, kViewGetAmbient = 0x1fdf60, kMatrixWritten = 0x1e9c90, kLightDirWritten = 0x1e9cd0, kUvClipped = 0x1e9e24, kGotEnabled = 0x1e9f6c, kGotTodActive = 0x1e9fec, kGotViewAmbient = 0x1ea044, kGotFog = 0x1ea084, kGotFogParms = 0x1ea0b8, kGotTodAmbient = 0x1ea0d4, kGotTodFog = 0x1ea114, kGotTodFogParms = 0x1ea148, kGotPointLights = 0x1ea28c, kGotPointLightPacket = 0x1ea29c, kLight = 0x1e9d50, kExtra = 0x1ea248, kPointLight = 0x1ea2d0, kObjectAddress = 0x1e9c50, kCallTag = 0x1e9c5c, kNoMatrices = 0x1e9cdc, kSkipHeader = 0x1e9ce4, kLights = 0x1e9ce8, kUvScroll = 0x1e9db8, kUvScrollV = 0x1e9dfc, kClipUv = 0x1e9e18, kTexture = 0x1e9e28, kColor = 0x1e9ea4, kColorG = 0x1e9ef8, kColorB = 0x1e9f18, kColorA = 0x1e9f38, kTint = 0x1e9f5c, kAmbient = 0x1e9fdc, kTodAmbient = 0x1ea0c0, kFogColor = 0x1ea14c, kBase = 0x1ea1c8, kExtraBlock = 0x1ea22c, kNoExtra = 0x1ea27c, kPointLights = 0x1ea284, kProgram = 0x1ea300, kObjectProgram = 0x1ea348, kMatrixedNotBit40 = 0x1ea3b0, kMatrixedMode = 0x1ea3d0, kMatrixedDefault = 0x1ea3ec, kPlainProgram = 0x1ea3f8, kPlainBits37 = 0x1ea44c, kPlainBit38 = 0x1ea474, kPlainBit42 = 0x1ea490, kListedMode = 0x1ea4c4, kListedDefault = 0x1ea4e0, kPlainLights = 0x1ea4ec, kPlainBit40 = 0x1ea500, kPlainMode = 0x1ea520, kPlainDefault = 0x1ea53c, kMscal = 0x1ea544, kEnd = 0x1ea554, kEndTag = 0x1ea558
    };
    const RegVar objLightCount{call, v0}; // v0, role 14
    const RegVar packetCursor{call, v0}; // v0, role 15,47,55,64,72
    const RegVar chanR{call, v0}; // v0, role 35
    const RegVar chanROffset{call, v0}; // v0, role 36
    const RegVar chanG{call, v0}; // v0, role 37
    const RegVar chanGOffset{call, v0}; // v0, role 38
    const RegVar chanB{call, v0}; // v0, role 39
    const RegVar chanBOffset{call, v0}; // v0, role 40
    const RegVar chanA{call, v0}; // v0, role 41
    const RegVar chanAOffset{call, v0}; // v0, role 42
    const RegVar enabledFlag{call, v0}; // v0, role 45
    const RegVar todIsActive{call, v0}; // v0, role 50
    const RegVar pointLightsWanted{call, v0}; // v0, role 80
    const RegVar objSkeleton{call, v1}; // v1, role 2
    const RegVar lightQw0At{call, v1}; // v1, role 13
    const RegVar chanX{call, v1}; // v1, role 24
    const RegVar chanXOffset{call, v1}; // v1, role 25
    const RegVar chanY{call, v1}; // v1, role 26
    const RegVar chanYOffset{call, v1}; // v1, role 27
    const RegVar scratchAnimState{call, a0}; // a0, role 2
    const RegVar lightOffset{call, a0}; // a0, role 12,13
    const RegVar lightQw2At{call, a0}; // a0, role 17
    const RegVar extraDone{call, a1}; // a1, role 41
    const RegVar pointLightSrc{call, a1}; // a1, role 45,46
    const RegVar lightQw1At{call, a2}; // a2, role 8
    const RegVar extraIndex{call, a2}; // a2, role 35,37
    const RegVar pointLightQwLeft{call, a2}; // a2, role 43,45
    const RegVar lightDest{call, a3}; // a3, role 7
    const RegVar qwCountBeforeExtra{call, a3}; // a3, role 36
    const RegVar lightIndex{call, t0}; // t0, role 6,13
    const RegVar extraLastIndex{call, t0}; // t0, role 35,36
    const RegVar lightQw2Base{call, t1}; // t1, role 7
    const RegVar lightQw1Base{call, t2}; // t2, role 6
    const RegVar lightQw0Base{call, t3}; // t3, role 6
    const RegVar matrixSetList{call, s3}; // s3, role 1,2
    const RegVar pointLightsOn{call, s3}; // s3, role 3,4
    const RegVar extraData{call, s5}; // s5, role 1
    const RegVar dmaPacket{call, s0}; // s0
    const RegVar hierObject{call, s1}; // s1
    const RegVar qwCount{call, s2}; // s2
    const RegVar colorExtra{call, s4}; // s4
    const RegVar tagAt{call, s6}; // s6
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &scrollU = f[0]; // f0, role 13,17
    uint32_t &scrollV = f[0]; // f0, role 14,18
    uint32_t &padFade = f[0]; // f0, role 21
    uint32_t &objColorScale = f[0]; // f0, role 24
    uint32_t &fadeScale = f[2]; // f2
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
    {
        // type: hierScratchpad3 HierScratchpad
        const uint64_t extra2 = call.reg64(a1);
        const uint64_t obj = call.reg64(a2);
        const uint64_t vu1DmaPkt = call.reg64(a0);
        const uint32_t hierExtraBlock = as<HierScratchpad>(0x70000000u)->extraBlock;
        // type: hierExtraBlock HierExtraBlock
        const uint32_t animState = as<HierScratchpad>(0x70000000u)->animState;
        const uint32_t cursor = as<Vu1DmaPkt>(static_cast<uint32_t>(vu1DmaPkt))->cursor;
        call.leave(v0, 0x70000000u);
        call.leave(a0, animState);
        dmaPacket.setFull(vu1DmaPkt);
        hierObject.setFull(obj);
        qwCount = 1;
        matrixSetList = 0;
        colorExtra = hierExtraBlock;
        extraData.setFull(extra2);
        tagAt = cursor;
        call.leave(s7, 0);
    }
    // type: s6 QwData
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    tmb::decomp::lifted::st128(call, tagAt, &call.ctx->r[v0]);
    call.leave(v0, scratchAnimState + 4);
    objSkeleton = as<hierobject>(hierObject)->skeleton;
    if (scratchAnimState.full() != 0)
        matrixSetList.setFull(call.reg64(v0));
    if (objSkeleton.full() != 0)
    {
        {
            // type: hierScratchpad4 HierScratchpad
            const uint32_t animCharInstance2 = as<HierScratchpad>(0x70000000u)->animState;
            const uint32_t skeletonSet = as<hierobject>(hierObject)->skeletonSet;
            // type: animCharInstance2 animCharInstance
            const uint32_t matrixList = as<animCharInstance>(animCharInstance2)->matrixList;
            const uint32_t skeletonOffset = skeletonSet << 2;
            const uint32_t qwData = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData QwData
            const uint32_t matrixDmaList = skeletonOffset + matrixList;
            // type: matrixDmaList MatrixDmaList
            const uint32_t dmaAddress = as<MatrixDmaList>(matrixDmaList)->dmaAddress;
            as<QwData>(qwData)->word1 = dmaAddress;
            call.leave(v0, matrixDmaList);
            call.leave(v1, dmaAddress);
            call.leave(a0, matrixList);
            call.leave(a1, qwData);
        }
    }
    else
    {
    objectAddress:
        {
            const uint32_t qwData2 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData2 QwData
            const uint32_t vuData = as<hierobject>(hierObject)->vuData;
            as<QwData>(qwData2)->word1 = vuData;
        }
    }
callTag:
    {
        const uint32_t qwData3 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData3 QwData
        as<QwData>(qwData3)->word2 = 0x10000000u;
        call.leave(v0, 0x10000000);
        call.leave(v1, qwData3);
    }
    if (call.reg64(a3) != 0)
    {
        {
            const uint32_t qwData4 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData4 QwData
            as<QwData>(qwData4)->word3 = 0x6c040000u;
            const uint32_t cursor2 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t cursor38 = cursor2 + 0x10;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor38;
            call.leave(v0, cursor38);
            call.leave(v1, 0x6c040000);
            call.leave(a0, cursor38);
            qwCount = 5;
        }
        if (call.callGuest(8, kPktGetMatrix, kMatrixWritten)) return;
    matrixWritten:
        {
            const uint32_t cursor3 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t cursor41 = cursor3 + 0x40;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor41;
            call.leave(v0, cursor41);
            call.leave(v1, cursor3);
        }
        if (colorExtra.full() == 0)
            goto lights;
        call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        qwCount = 9;
        tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x40), &call.ctx->r[a0]);
        {
            const uint32_t qwData5 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData5 QwData
            as<QwData>(qwData5)->word3 = 0x6c030006u;
            const uint32_t cursor4 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t cursor42 = cursor4 + 0x10;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor42;
            call.leave(v0, cursor42);
            call.leave64(v1, 0x6c030006ull);
            if (call.callGuest(8, kPktGetLightDir, kLightDirWritten, {argIn(a0, cursor42)})) return;
        }
    lightDirWritten:
        {
            const uint32_t cursor5 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t cursor5Plus48 = cursor5 + 0x30;
            call.leave(v0, cursor5Plus48);
        }
    }
    else
    {
    noMatrices:
        {
            const uint32_t cursor6 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t cursor6Plus16 = cursor6 + 0x10;
            call.leave(v0, cursor6Plus16);
        }
    }
skipHeader:
    as<Vu1DmaPkt>(dmaPacket)->cursor = call.reg(v0);
lights:
    objLightCount = std::bit_cast<uint16_t>(as<hierobject>(hierObject)->lightCount);
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    if (objLightCount.full() != 0)
    {
        packetCursor = as<Vu1DmaPkt>(dmaPacket)->cursor;
        call.leave(a0, 0x6c000000);
        qwCount = qwCount + 1;
        tmb::decomp::lifted::st128(call, packetCursor, &call.ctx->r[v1]);
        {
            const uint64_t lightTagBits = call.reg64(a0) | 0x96ull;
            const uint32_t lightCount = std::bit_cast<uint16_t>(as<hierobject>(hierObject)->lightCount);
            const uint32_t qwData6 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData6 QwData
            const uint32_t lightCountX2 = lightCount << 1;
            const uint32_t lightCountX3 = lightCountX2 + lightCount;
            const uint32_t lightQwShifted = lightCountX3 << 16;
            const uint64_t lightUnpack = wide(lightQwShifted) | lightTagBits;
            as<QwData>(qwData6)->word3 = static_cast<uint32_t>(lightUnpack);
            const uint32_t cursor7 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            lightCount2 = std::bit_cast<uint16_t>(as<hierobject>(hierObject)->lightCount);
            const uint32_t cursor46 = cursor7 + 0x10;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor46;
            call.leave(v0, lightCount2);
            call.leave(v1, cursor46);
            call.leave64(a0, lightTagBits);
            call.leave(a1, qwData6);
            lightIndex = 0;
            call.leave(s7, cursor46);
        }
        if (wide(lightCount2) == 0)
            goto uvScroll;
        lightQw0Base = hierObject + 0x70;
        lightQw1Base = hierObject + 0x80;
        call.leave(t1, hierObject + 0x90);
        while (true)
        {
    light:
            call.leave(a0, 0x30);
            call.leave(a3, as<Vu1DmaPkt>(dmaPacket)->cursor);
            lightOffset.setFull(bozo::mult(ctx->hi, ctx->lo, lightIndex, 0x30u));
            qwCount = qwCount + 3;
            call.leave(t0, lightIndex + 1);
            lightQw0At = lightQw0Base + lightOffset;
            call.leave(a2, lightQw1Base + lightOffset);
            tmb::decomp::lifted::ld128(call, lightQw0At, &call.ctx->r[v0]);
            call.leave(a0, lightQw2Base + lightOffset);
            tmb::decomp::lifted::st128(call, lightDest, &call.ctx->r[v0]);
            {
                const uint32_t cursor8 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                const uint32_t cursor47 = cursor8 + 0x10;
                as<Vu1DmaPkt>(dmaPacket)->cursor = cursor47;
                call.leave(v1, cursor47);
                call.leave(a1, cursor8);
            }
            tmb::decomp::lifted::ld128(call, lightQw1At, &call.ctx->r[v0]);
            tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x10), &call.ctx->r[v0]);
            {
                const uint32_t cursor9 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                const uint32_t cursor48 = cursor9 + 0x10;
                as<Vu1DmaPkt>(dmaPacket)->cursor = cursor48;
                call.leave(v1, cursor48);
                call.leave(a2, cursor9);
            }
            tmb::decomp::lifted::ld128(call, lightQw2At, &call.ctx->r[v0]);
            tmb::decomp::lifted::st128(call, (call.reg(a2) + 0x10), &call.ctx->r[v0]);
            {
                const uint32_t cursor10 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                const uint32_t lightCount3 = std::bit_cast<uint16_t>(as<hierobject>(hierObject)->lightCount);
                const uint32_t cursor49 = cursor10 + 0x10;
                moreLights = static_cast<int64_t>(lightIndex.full()) < static_cast<int64_t>(wide(lightCount3));
                as<Vu1DmaPkt>(dmaPacket)->cursor = cursor49;
                call.leave(v0, moreLights);
                call.leave(v1, cursor49);
            }
            if (wide(moreLights) == 0)
                break;
            if (call.checkpoint(32, kLight)) return;
        }
    }
uvScroll:
    {
        const uint64_t flags = as<hierobject>(hierObject)->flags;
        const uint64_t uvScrollBit = 0x8000ull << 28;
        f[0] = 0;
        hasUvScroll = flags & uvScrollBit;
        as<PktAddVu1ObjFrame>(call.sp())->uvScrollV = 0u;
        as<PktAddVu1ObjFrame>(call.sp())->uvScrollU = 0u;
        call.leave64(v0, hasUvScroll);
        call.leave64(v1, uvScrollBit);
    }
    if (hasUvScroll != 0)
    {
        if (matrixSetList.full() == 0)
        {
            call.leave(v0, as<Vu1DmaPkt>(dmaPacket)->cursor);
            goto texture;
        }
        chanX.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObject)->chanOffsetX))));
        {
            const bool c = static_cast<int64_t>(chanX.full()) < 0;
            chanXOffset = chanX << 2;
            if (!c)
            {
                // type: s3 animCharInstance 0x4
                {
                    const uint32_t channelValues = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
                    const uint32_t animChannelArray = chanXOffset + channelValues;
                    // type: animChannelArray AnimChannelArray
                    scrollU = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray)->value);
                    as<PktAddVu1ObjFrame>(call.sp())->uvScrollU = scrollU;
                    call.leave(v0, channelValues);
                }
            }
        }
    uvScrollV:
        chanY.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObject)->chanOffsetY))));
        {
            const bool c = static_cast<int64_t>(chanY.full()) < 0;
            chanYOffset = chanY << 2;
            if (!c)
            {
                // type: s3 animCharInstance 0x4
                {
                    const uint32_t channelValues2 = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
                    const uint32_t animChannelArray2 = chanYOffset + channelValues2;
                    // type: animChannelArray2 AnimChannelArray
                    scrollV = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray2)->value);
                    as<PktAddVu1ObjFrame>(call.sp())->uvScrollV = scrollV;
                    call.leave(v0, channelValues2);
                    call.leave(v1, animChannelArray2);
                }
            }
        }
    clipUv:
        if (call.callGuest(8, kPktClipUVScroll, kUvClipped, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp) | 0x4ull)})) return;
    }
uvClipped:
    call.leave(v0, as<Vu1DmaPkt>(dmaPacket)->cursor);
texture:
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(v1, 0x6c020000);
    f[1] = 0;
    tmb::decomp::lifted::st128(call, call.reg(v0), &call.ctx->r[a0]);
    {
        const uint64_t uvUnpack = call.reg64(v1) | 0x4ull;
        fadeScale = 0x3f800000u;
        const uint32_t qwData7 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData7 QwData
        as<QwData>(qwData7)->word3 = static_cast<uint32_t>(uvUnpack);
        const uint32_t qwData8 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData8 QwData
        scrollU = as<PktAddVu1ObjFrame>(call.sp())->uvScrollU;
        const uint32_t cursor29 = qwData8 + 0x10;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor29;
        call.write<uint32_t>(qwData8 + 0x10, scrollU);
        const uint32_t qwData9 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData9 QwData
        scrollV = as<PktAddVu1ObjFrame>(call.sp())->uvScrollV;
        as<QwData>(qwData9)->word1 = scrollV;
        const uint32_t qwData10 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData10 QwData
        f[0] = as<hierobject>(hierObject)->vu1Param;
        as<QwData>(qwData10)->word2 = f[0];
        const uint32_t qwData11 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData11 QwData
        f[0] = std::bit_cast<uint32_t>(as<hierobject>(hierObject)->shade);
        as<QwData>(qwData11)->word3 = f[0];
        // type: hierScratchpad2 HierScratchpad
        padFade = as<HierScratchpad>(0x70000000u)->fade;
        cursor11 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        call.leave(at, 0x70000000u);
        call.leave(v0, qwData11);
        call.leave(v1, cursor11);
        call.leave(a0, qwData8);
    }
    // type: v1 QwData
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], padFade));
    call.leave(v0, cursor11 + 0x10);
    as<Vu1DmaPkt>(dmaPacket)->cursor = call.reg(v0);
    if (bozo::fcond(ctx))
    {
        fadeScale = padFade;
    }
color:
    {
        f[0] = std::bit_cast<uint32_t>(as<hierobject>(hierObject)->colorR);
        call.write<uint32_t>(call.reg(v1) + 0x10, f[0]);
        const uint32_t qwData12 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData12 QwData
        f[0] = std::bit_cast<uint32_t>(as<hierobject>(hierObject)->colorG);
        as<QwData>(qwData12)->word1 = f[0];
        const uint32_t qwData13 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData13 QwData
        f[1] = std::bit_cast<uint32_t>(as<hierobject>(hierObject)->colorB);
        as<QwData>(qwData13)->word2 = f[1];
        objColorScale = std::bit_cast<uint32_t>(as<hierobject>(hierObject)->colorScale);
        const uint32_t qwData14 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData14 QwData
        f[0] = bozo::fmul(ctx, fadeScale, objColorScale);
        as<QwData>(qwData14)->word3 = f[0];
        call.leave(v0, qwData14);
        call.leave(v1, qwData13);
    }
    if (matrixSetList.full() != 0)
    {
        chanR.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObject)->chanColorR))));
        {
            const bool c = static_cast<int64_t>(chanR.full()) < 0;
            chanROffset = chanR << 2;
            if (!c)
            {
                // type: s3 animCharInstance 0x4
                {
                    const uint32_t channelValues3 = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
                    const uint32_t qwData15 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                    // type: qwData15 QwData
                    const uint32_t animChannelArray3 = chanROffset + channelValues3;
                    // type: animChannelArray3 AnimChannelArray
                    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray3)->value);
                    as<QwData>(qwData15)->word0 = f[0];
                    call.leave(v1, channelValues3);
                    call.leave(a0, qwData15);
                }
            }
        }
    colorG:
        chanG.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObject)->chanColorG))));
        {
            const bool c = static_cast<int64_t>(chanG.full()) < 0;
            chanGOffset = chanG << 2;
            if (!c)
            {
                // type: s3 animCharInstance 0x4
                {
                    const uint32_t channelValues4 = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
                    const uint32_t qwData16 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                    // type: qwData16 QwData
                    const uint32_t animChannelArray4 = chanGOffset + channelValues4;
                    // type: animChannelArray4 AnimChannelArray
                    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray4)->value);
                    as<QwData>(qwData16)->word1 = f[0];
                    call.leave(v1, channelValues4);
                    call.leave(a0, qwData16);
                }
            }
        }
    colorB:
        chanB.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObject)->chanColorB))));
        {
            const bool c = static_cast<int64_t>(chanB.full()) < 0;
            chanBOffset = chanB << 2;
            if (!c)
            {
                // type: s3 animCharInstance 0x4
                {
                    const uint32_t channelValues5 = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
                    const uint32_t qwData17 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                    // type: qwData17 QwData
                    const uint32_t animChannelArray5 = chanBOffset + channelValues5;
                    // type: animChannelArray5 AnimChannelArray
                    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray5)->value);
                    as<QwData>(qwData17)->word2 = f[0];
                    call.leave(v1, channelValues5);
                    call.leave(a0, qwData17);
                }
            }
        }
    colorA:
        chanA.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObject)->chanColorA))));
        {
            const bool c = static_cast<int64_t>(chanA.full()) < 0;
            chanAOffset = chanA << 2;
            if (!c)
            {
                // type: s3 animCharInstance 0x4
                {
                    const uint32_t channelValues6 = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
                    const uint32_t qwData18 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                    // type: qwData18 QwData
                    const uint32_t animChannelArray6 = chanAOffset + channelValues6;
                    {
                         // type: animChannelArray6 AnimChannelArray
                        const uint32_t channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray6)->value);
                        const uint32_t fadedChannel = bozo::fmul(ctx, fadeScale, channelValue);
                        as<QwData>(qwData18)->word3 = fadedChannel;
                        f[0] = fadedChannel;
                    }
                    call.leave(v0, animChannelArray6);
                    call.leave(v1, channelValues6);
                    call.leave(a0, qwData18);
                }
            }
        }
    }
tint:
    if (colorExtra.full() == 0)
    {
        call.leave(v0, as<Vu1DmaPkt>(dmaPacket)->cursor);
    }
    else
    {
         if (call.callGuest(8, kIsEnabled, kGotEnabled)) return;
    gotEnabled:
        if (enabledFlag.full() == 0)
        {
            call.leave(v0, as<Vu1DmaPkt>(dmaPacket)->cursor);
            goto ambient;
        }
        {
            const uint64_t flags2 = as<hierobject>(hierObject)->flags;
            const uint64_t flagBit36 = 0x8000ull << 21;
            hasBit36 = flags2 & flagBit36;
            call.leave64(v1, flagBit36);
        }
        {
            const bool c = hasBit36 != 0;
            packetCursor = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: v0 QwData
            if (!c)
            {
                {
                    const uint32_t colorScaleX = as<HierExtraBlock>(colorExtra)->colorScaleX;
                    const uint32_t colorX = as<QwData>(packetCursor)->word0;
                    const uint32_t scaledColorX = bozo::fmul(ctx, colorX, colorScaleX);
                    as<QwData>(packetCursor)->word0 = scaledColorX;
                }
                const uint32_t qwData19 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                {
                     // type: qwData19 QwData
                    const uint32_t colorScaleY = as<HierExtraBlock>(colorExtra)->colorScaleY;
                    const uint32_t colorY = as<QwData>(qwData19)->word1;
                    const uint32_t scaledColorY = bozo::fmul(ctx, colorY, colorScaleY);
                    as<QwData>(qwData19)->word1 = scaledColorY;
                }
                const uint32_t qwData20 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                {
                     // type: qwData20 QwData
                    const uint32_t colorScaleZ = as<HierExtraBlock>(colorExtra)->colorScaleZ;
                    const uint32_t colorZ = as<QwData>(qwData20)->word2;
                    const uint32_t scaledColorZ = bozo::fmul(ctx, colorZ, colorScaleZ);
                    as<QwData>(qwData20)->word2 = scaledColorZ;
                }
                const uint32_t qwData21 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                {
                     // type: qwData21 QwData
                    const uint32_t colorScaleW = as<HierExtraBlock>(colorExtra)->colorScaleW;
                    const uint32_t colorW = as<QwData>(qwData21)->word3;
                    const uint32_t scaledColorW = bozo::fmul(ctx, colorW, colorScaleW);
                    as<QwData>(qwData21)->word3 = scaledColorW;
                    f[0] = scaledColorW;
                    f[1] = colorScaleW;
                }
                const uint32_t cursor12 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                call.leave(v0, cursor12);
                call.leave(v1, qwData21);
            }
        }
    }
ambient:
    {
        const uint32_t qwCountPlus3 = qwCount + 3;
        const uint32_t cursor30 = call.reg(v0) + 0x10;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor30;
        call.leave(v0, cursor30);
        qwCount = qwCountPlus3;
    }
    if (call.callGuest(8, kTodActive, kGotTodActive)) return;
gotTodActive:
    {
        const bool c = todIsActive.full() == 0;
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        if (c)
            goto base;
    }
    {
        const uint32_t cursor13 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        const uint64_t flagBit41 = 0x8000ull << 26;
        call.leave(v1, 0x6c020000);
        call.leave(a0, cursor13);
        call.leave64(a1, flagBit41);
    }
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    {
        const uint64_t scrollUnpack = call.reg64(v1) | 0x14ull;
        const uint32_t qwData22 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData22 QwData
        as<QwData>(qwData22)->word3 = static_cast<uint32_t>(scrollUnpack);
        const uint32_t cursor14 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        const uint32_t cursor43 = cursor14 + 0x10;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor43;
        const uint64_t flags3 = as<hierobject>(hierObject)->flags;
        const uint64_t hasBit41 = flags3 & call.reg64(a1);
        call.leave64(v0, hasBit41);
        call.leave(v1, cursor43);
        call.leave(a0, cursor14);
    }
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    if (call.reg64(v0) != 0)
    {
        call.leave64(a1, call.reg64(sp) | 0xcull);
        tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x10), &call.ctx->r[v1]);
        if (call.callGuest(8, kViewGetAmbient, kGotViewAmbient, {argIn(a2, call.sp() + offsetof(PktAddVu1ObjFrame, ambientB)), argIn64(a0, call.reg64(sp) | 0x8ull)})) return;
    gotViewAmbient:
        packetCursor = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: v0 QwData
        call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        {
            f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientR;
            as<QwData>(packetCursor)->word0 = f[0];
            const uint32_t qwData23 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData23 QwData
            f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientG;
            as<QwData>(qwData23)->word1 = f[0];
            const uint32_t qwData24 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData24 QwData
            f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientB;
            as<QwData>(qwData24)->word2 = f[0];
            const uint32_t cursor15 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t cursor31 = cursor15 + 0x10;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor31;
            call.leave(v0, cursor31);
            call.leave(v1, cursor15);
        }
        tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x10), &call.ctx->r[a0]);
        if (call.callGuest(8, kFogGetFogValues, kGotFog, {argIn(a0, as<Vu1DmaPkt>(dmaPacket)->cursor)})) return;
    gotFog:
        {
            const uint32_t cursor16 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t fogScratchAt = call.sp() + offsetof(PktAddVu1ObjFrame, fogParmScratch);
            const uint32_t red = call.sp() + offsetof(PktAddVu1ObjFrame, fogR);
            const uint32_t cursor32 = cursor16 + 0x10;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor32;
            call.leave(v0, cursor32);
            call.leave(v1, cursor16);
            call.leave(a0, fogScratchAt);
            call.leave(a1, fogScratchAt);
            call.leave(a2, fogScratchAt);
            call.leave(a3, fogScratchAt);
            call.leave(t0, red);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        call.leave(t1, call.sp() + offsetof(PktAddVu1ObjFrame, fogG));
        tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x10), &call.ctx->r[v0]);
        if (call.callGuest(8, kFogGetFogParms, kGotFogParms, {argIn(t2, call.sp() + offsetof(PktAddVu1ObjFrame, fogB))})) return;
    gotFogParms:
        call.leave(v1, as<Vu1DmaPkt>(dmaPacket)->cursor);
    }
    else
    {
    todAmbient:
        call.leave64(a1, call.reg64(sp) | 0xcull);
        tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x10), &call.ctx->r[v1]);
        if (call.callGuest(8, kTodGetAmbient, kGotTodAmbient, {argIn(a2, call.sp() + offsetof(PktAddVu1ObjFrame, ambientB)), argIn64(a0, call.reg64(sp) | 0x8ull)})) return;
    gotTodAmbient:
        packetCursor = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: v0 QwData
        call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        {
            f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientR;
            as<QwData>(packetCursor)->word0 = f[0];
            const uint32_t qwData25 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData25 QwData
            f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientG;
            as<QwData>(qwData25)->word1 = f[0];
            const uint32_t qwData26 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData26 QwData
            f[0] = as<PktAddVu1ObjFrame>(call.sp())->ambientB;
            as<QwData>(qwData26)->word2 = f[0];
            const uint32_t cursor17 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t cursor33 = cursor17 + 0x10;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor33;
            call.leave(v0, cursor33);
            call.leave(v1, cursor17);
        }
        tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x10), &call.ctx->r[a0]);
        if (call.callGuest(8, kFogGetTODFogValues, kGotTodFog, {argIn(a0, as<Vu1DmaPkt>(dmaPacket)->cursor)})) return;
    gotTodFog:
        {
            const uint32_t cursor18 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t fogScratchAt2 = call.sp() + offsetof(PktAddVu1ObjFrame, fogParmScratch);
            const uint32_t red2 = call.sp() + offsetof(PktAddVu1ObjFrame, fogR);
            const uint32_t cursor34 = cursor18 + 0x10;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor34;
            call.leave(v0, cursor34);
            call.leave(v1, cursor18);
            call.leave(a0, fogScratchAt2);
            call.leave(a1, fogScratchAt2);
            call.leave(a2, fogScratchAt2);
            call.leave(a3, fogScratchAt2);
            call.leave(t0, red2);
        }
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        call.leave(t1, call.sp() + offsetof(PktAddVu1ObjFrame, fogG));
        tmb::decomp::lifted::st128(call, (call.reg(v1) + 0x10), &call.ctx->r[v0]);
        if (call.callGuest(8, kFogGetTODFogParms, kGotTodFogParms, {argIn(t2, call.sp() + offsetof(PktAddVu1ObjFrame, fogB))})) return;
    gotTodFogParms:
        call.leave(v1, as<Vu1DmaPkt>(dmaPacket)->cursor);
        // type: v1 QwData
    }
fogColor:
    {
        const uint64_t giftagHigh = 0x10000000ull << 32;
        const uint64_t giftagWord = giftagHigh | 0x8001ull;
        // type: v1 QwData
        as<QwData>(call.reg(v1))->word3 = 0x50000002u;
        const uint32_t qwData27 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData27 QwData
        const uint32_t cursor35 = qwData27 + 0x10;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor35;
        call.write<uint64_t>(qwData27 + 0x10, giftagWord);
        const uint32_t qwData28 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData28 QwData
        as<QwData>(qwData28)->dword1 = 0xeull;
        const uint32_t fogG2 = as<PktAddVu1ObjFrame>(call.sp())->fogG;
        const uint32_t qwData29 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData29 QwData
        const uint32_t fogR2 = as<PktAddVu1ObjFrame>(call.sp())->fogR;
        const uint64_t fogGreenShifted = wide(fogG2) << 8;
        const uint32_t fogB2 = as<PktAddVu1ObjFrame>(call.sp())->fogB;
        const uint32_t cursor28 = qwData29 + 0x10;
        const uint64_t fogRedGreen = wide(fogR2) | fogGreenShifted;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor28;
        const uint64_t fogBlueShifted = wide(fogB2) << 16;
        const uint64_t fogRgb = fogRedGreen | fogBlueShifted;
        call.write<uint64_t>(qwData29 + 0x10, fogRgb);
        const uint32_t qwData30 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData30 QwData
        as<QwData>(qwData30)->dword1 = 0x3dull;
        const uint32_t cursor19 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        const uint32_t cursor36 = cursor19 + 0x10;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor36;
        const uint32_t qwCountPlus6 = qwCount + 6;
        call.leave64(a0, fogRgb);
        call.leave(a1, cursor28);
        call.leave(a2, qwData29);
        call.leave(a3, 0x3d);
        qwCount = qwCountPlus6;
    }
base:
    {
        const uint64_t flags4 = as<hierobject>(hierObject)->flags;
        const uint64_t flagBit42 = 0x8000ull << 27;
        hasBit42 = flags4 & flagBit42;
        call.leave64(v0, hasBit42);
        call.leave64(v1, flagBit42);
    }
    if (hasBit42 != 0)
    {
        call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        if (matrixSetList.full() == 0)
            goto extraBlock;
        packetCursor = as<Vu1DmaPkt>(dmaPacket)->cursor;
        call.leave(a0, 0x60010000);
        qwCount = qwCount + 1;
        tmb::decomp::lifted::st128(call, packetCursor, &call.ctx->r[v1]);
        {
            const uint64_t matrixListTag = call.reg64(a0) | 0x1full;
            const uint32_t qwData31 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData31 QwData
            as<QwData>(qwData31)->word0 = static_cast<uint32_t>(matrixListTag);
            const uint64_t matrixIndex = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObject)->matrixIndex)));
            // type: s3 animCharInstance 0x4
            const uint32_t channelValues7 = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
            const uint32_t matrixOffset = static_cast<uint32_t>(matrixIndex) << 2;
            const uint32_t qwData32 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData32 QwData
            const uint32_t animChannelArray7 = matrixOffset + channelValues7;
            // type: animChannelArray7 AnimChannelArray
            f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray7)->value);
            as<QwData>(qwData32)->word1 = f[0];
            const uint32_t cursor20 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t cursor37 = cursor20 + 0x10;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor37;
            call.leave(v0, cursor37);
            call.leave(v1, channelValues7);
            call.leave(a0, qwData32);
        }
    }
extraBlock:
    if (extraData.full() != 0)
    {
        {
            const uint32_t half6 = as<QwData>(extraData)->half6;
            half6Negative = static_cast<int64_t>(wide(half6)) < 0;
            call.leave(v0, half6Negative);
            extraIndex = 0;
            call.leave(t0, half6);
        }
        if (wide(half6Negative) == 0)
        {
            call.leave(a3, qwCount + 1);
            while (true)
            {
        extra:
                {
                    const uint32_t extraOffset = extraIndex << 4;
                    const uint32_t cursor21 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                    const uint32_t extraAt = extraOffset + extraData;
                    const uint32_t nextExtra = extraIndex + 1;
                    call.leave(v0, extraAt);
                    call.leave(a0, cursor21);
                    call.leave(a2, nextExtra);
                }
                tmb::decomp::lifted::ld128(call, call.reg(v0), &call.ctx->r[v1]);
                call.leave(a1, static_cast<int64_t>(extraLastIndex.full()) < static_cast<int64_t>(extraIndex.full()));
                tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v1]);
                {
                    const uint32_t cursor22 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                    const uint32_t cursor39 = cursor22 + 0x10;
                    as<Vu1DmaPkt>(dmaPacket)->cursor = cursor39;
                    call.leave(v0, cursor39);
                }
                if (extraDone.full() != 0)
                    break;
                if (call.checkpoint(32, kExtra)) return;
            }
            qwCount = qwCountBeforeExtra + extraLastIndex;
            goto pointLights;
        }
    noExtra:
        {
            const uint32_t qwCountPlus1 = qwCount + 1;
            const uint32_t qwCountTotal = qwCountPlus1 + extraLastIndex;
            call.leave(a3, qwCountPlus1);
            qwCount = qwCountTotal;
        }
    }
pointLights:
    pointLightsOn = 0;
    if (call.callGuest(8, kPlightRenderObj, kGotPointLights)) return;
gotPointLights:
    if (pointLightsWanted.full() == 0)
    {
        call.leave64(v0, as<hierobject>(hierObject)->flags);
    }
    else
    {
         if (call.callGuest(8, kPlightGetPktPtr, kGotPointLightPacket)) return;
    gotPointLightPacket:
        call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
        call.move(a1, v0);
        call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        call.leave(v1, 0x6c0b0000);
        tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
        {
            const uint64_t pointLightUnpack = call.reg64(v1) | 0xa5ull;
            const uint32_t qwCountPlus12 = qwCount + 0xc;
            const uint32_t qwData33 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData33 QwData
            as<QwData>(qwData33)->word3 = static_cast<uint32_t>(pointLightUnpack);
            const uint32_t cursor23 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            const uint32_t cursor40 = cursor23 + 0x10;
            as<Vu1DmaPkt>(dmaPacket)->cursor = cursor40;
            call.leave(v0, cursor40);
            call.leave64(v1, pointLightUnpack);
            call.leave(a0, qwData33);
            call.leave(a2, 0xa);
            call.leave(a3, qwCountPlus12);
        }
        while (true)
        {
    pointLight:
            tmb::decomp::lifted::ld128(call, pointLightSrc, &call.ctx->r[v0]);
            call.leave(a2, pointLightQwLeft - 0x1);
            call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
            call.leave(a1, pointLightSrc + 0x10);
            tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
            {
                const uint32_t cursor24 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                const uint32_t cursor44 = cursor24 + 0x10;
                as<Vu1DmaPkt>(dmaPacket)->cursor = cursor44;
                call.leave(v1, cursor44);
            }
            if (static_cast<int64_t>(pointLightQwLeft.full()) < 0)
                break;
            if (call.checkpoint(32, kPointLight)) return;
        }
        call.move(s2, a3);
        pointLightsOn = 1;
        call.leave64(v0, as<hierobject>(hierObject)->flags);
    }
program:
    {
        const uint64_t flagBit44 = 0x8000ull << 29;
        const uint64_t hasBit44 = call.reg64(v0) & flagBit44;
        call.leave64(v0, hasBit44);
        call.leave64(v1, flagBit44);
    }
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, as<Vu1DmaPkt>(dmaPacket)->cursor);
        call.leave(v0, 0);
        call.leave(a1, 0x15000000);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[a0]);
        {
            const uint32_t programAddr = call.reg(v0) + 0xc78;
            const uint32_t programQwAddr = programAddr >> 3;
            const uint32_t qwData34 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            // type: qwData34 QwData
            const uint64_t mscalCode = wide(programQwAddr) | call.reg64(a1);
            const uint64_t programCallTag = qwCount.full() | 0x50000000ull;
            as<QwData>(qwData34)->word3 = static_cast<uint32_t>(mscalCode);
            as<QwData>(tagAt)->word0 = static_cast<uint32_t>(programCallTag);
            call.leave64(v0, mscalCode);
            call.leave64(v1, programCallTag);
            call.leave(a0, qwData34);
        }
        goto end;
    }
objectProgram:
    {
        // type: hierScratchpad HierScratchpad
        const uint32_t renderMode = as<HierScratchpad>(0x70000000u)->renderMode;
        const uint64_t objectCallTag = qwCount.full() | 0x50000000ull;
        as<QwData>(tagAt)->word0 = static_cast<uint32_t>(objectCallTag);
        const uint32_t qwData35 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData35 QwData
        as<QwData>(qwData35)->word0 = 0;
        skeleton = as<hierobject>(hierObject)->skeleton;
        call.leave(v1, qwData35);
        call.leave(a1, renderMode);
    }
    {
        const bool c = wide(skeleton) == 0;
        call.leave(v0, 0x3000000);
        if (c)
            goto plainProgram;
    }
    {
        const uint32_t qwData36 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData36 QwData
        const uint64_t skinnedProgramWord = call.reg64(v0) | 0x2feull;
        as<QwData>(qwData36)->word1 = static_cast<uint32_t>(skinnedProgramWord);
        const uint64_t flagBits33to35 = 0xe000ull << 20;
        const uint32_t qwData37 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData37 QwData
        as<QwData>(qwData37)->word2 = 0x2000081u;
        const uint64_t flags5 = as<hierobject>(hierObject)->flags;
        hasBits33to35 = flags5 & flagBits33to35;
        call.leave(v0, 0);
        call.leave64(v1, 0x2000081ull);
        call.leave64(a0, hasBits33to35);
        call.leave64(a2, flags5);
    }
    if (hasBits33to35 != 0)
    {
        call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
        call.leave(v0, 0u + 0x90);
        goto mscal;
    }
matrixedNotBit40:
    {
        const uint64_t flagBit40 = 0x8000ull << 25;
        hasBit40 = call.reg64(a2) & flagBit40;
    }
    {
        const bool c = hasBit40 == 0;
        call.leave(v0, 0);
        if (!c)
        {
            call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
            call.leave(v0, 0u + 0x70);
            goto mscal;
        }
    }
matrixedMode:
    call.leave(v0, 1);
    if (call.reg64(a1) != 1ull)
    {
        call.leave(v0, 0);
    }
    else
    {
        {
            const uint32_t cursor25 = as<Vu1DmaPkt>(dmaPacket)->cursor;
            call.leave(v0, 0xb0u);
            call.leave(a0, cursor25);
        }
        goto mscal;
    }
matrixedDefault:
    call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
    call.leave(v0, call.reg(v0) + 0x90);
    goto mscal;
plainProgram:
    {
        const uint64_t objectWord = as<hierobject>(hierObject)->word;
        wordLow6 = objectWord & 0x3full;
        call.leave64(v0, wordLow6);
    }
    if (wordLow6 != 0)
    {
        call.leave(a1, as<Vu1DmaPkt>(dmaPacket)->cursor);
        goto endTag;
    }
    {
        const uint32_t qwData38 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData38 QwData
        as<QwData>(qwData38)->word1 = 0x3000234u;
        const uint64_t flagBits33to35b = 0xe000ull << 20;
        const uint32_t qwData39 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData39 QwData
        as<QwData>(qwData39)->word2 = 0x20000e6u;
        const uint64_t flags6 = as<hierobject>(hierObject)->flags;
        hasBits33to35b = flags6 & flagBits33to35b;
        call.leave(v0, 0);
        call.leave64(v1, 0x20000e6ull);
        call.leave64(a0, hasBits33to35b);
        call.leave64(a2, flags6);
    }
    if (hasBits33to35b != 0)
    {
        call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
        call.leave(v0, 0u + 0x1db8);
    }
    else
    {
    plainBits37:
        {
            const uint64_t flagBits37to38 = 0xc000ull << 23;
            flagBit37 = 0x8000ull << 22;
            bits37to38 = call.reg64(a2) & flagBits37to38;
            call.leave(v0, 0);
            call.leave64(v1, flagBit37);
            call.leave64(a0, bits37to38);
        }
        if (bits37to38 == flagBit37)
        {
            call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
            call.leave(v0, 0u + 0x3270);
            goto mscal;
        }
    plainBit38:
        {
            flagBit38 = 0x8000ull << 23;
        }
        {
            const bool c = call.reg64(a0) != flagBit38;
            call.leave(v0, 0);
            if (!c)
            {
                call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
                call.leave(v0, 0u + 0x3000);
                goto mscal;
            }
        }
    plainBit42:
        {
            const uint64_t flagBit42b = 0x8000ull << 27;
            hasBit42b = call.reg64(a2) & flagBit42b;
            call.leave64(v0, hasBit42b);
        }
        if (hasBit42b != 0)
        {
            {
                const uint64_t flagBit40b = 0x8000ull << 25;
                hasBit40b = call.reg64(a2) & flagBit40b;
            }
            {
                const bool c = hasBit40b == 0;
                call.leave(v0, 0);
                if (!c)
                {
                    call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
                    call.leave(v0, 0u + 0xd48);
                    goto mscal;
                }
            }
        listedMode:
            call.leave(v0, 1);
            if (call.reg64(a1) != 1ull)
            {
                call.leave(v0, 0);
            }
            else
            {
                {
                    const uint32_t cursor26 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                    call.leave(v0, 0xd68u);
                    call.leave(a0, cursor26);
                }
                goto mscal;
            }
        listedDefault:
            call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
            call.leave(v0, call.reg(v0) + 0xd28);
            goto mscal;
        }
    plainLights:
        call.leave(v0, 0);
        if (pointLightsOn.full() != 0)
        {
            call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
            call.leave(v0, 0u + 0x1700);
            goto mscal;
        }
    plainBit40:
        {
            const uint64_t flagBit40c = 0x8000ull << 25;
            hasBit40c = call.reg64(a2) & flagBit40c;
        }
        {
            const bool c = hasBit40c == 0;
            call.leave(v0, 0);
            if (!c)
            {
                call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
                call.leave(v0, 0u + 0xce8);
                goto mscal;
            }
        }
    plainMode:
        call.leave(v0, 1);
        if (call.reg64(a1) != 1ull)
        {
            call.leave(v0, 0);
        }
        else
        {
            {
                const uint32_t cursor27 = as<Vu1DmaPkt>(dmaPacket)->cursor;
                call.leave(v0, 0xd08u);
                call.leave(a0, cursor27);
            }
            goto mscal;
        }
    plainDefault:
        call.leave(a0, as<Vu1DmaPkt>(dmaPacket)->cursor);
        // type: a0 QwData
        call.leave(v0, call.reg(v0) + 0xcc8);
    }
mscal:
    {
        const uint32_t mscalQwAddr = call.reg(v0) >> 3;
        const uint64_t mscalWord = wide(mscalQwAddr) | 0x15000000ull;
        // type: a0 QwData
        as<QwData>(call.reg(a0))->word3 = static_cast<uint32_t>(mscalWord);
        call.leave(v1, 0x15000000);
    }
end:
    call.leave(a1, as<Vu1DmaPkt>(dmaPacket)->cursor);
endTag:
    call.move(v0, s7);
    call.ctx->r[a0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    {
        const uint32_t cursor45 = call.reg(a1) + 0x10;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor45;
        call.leave(v1, cursor45);
        call.leave(a0, 0x70000000);
    }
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
    const RegVar outLightDir{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::st128(call, outLightDir, &vf[7]);
    tmb::decomp::lifted::st128(call, (outLightDir + 0x10), &vf[8]);
    tmb::decomp::lifted::st128(call, (outLightDir + 0x20), &vf[9]);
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
    const RegVar outMatrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::st128(call, outMatrix, &vf[1]);
    tmb::decomp::lifted::st128(call, (outMatrix + 0x10), &vf[2]);
    tmb::decomp::lifted::st128(call, (outMatrix + 0x20), &vf[3]);
    tmb::decomp::lifted::st128(call, (outMatrix + 0x30), &vf[6]);
    return;
}

// void pktAddPlaceHolderTex(Vu1DmaPkt *pkt): appends an empty quadword (all 128 bits of v1 cleared by `por v1, zero,
// zero`) at the packet's write pointer (pkt +8) and moves the pointer on by 16. v1 is left 0x10000000 in its low word
// as the original loads it after the clear (a dead value of a delay slot).
TMB_ROUTINE(0x1ea608, "pktAddPlaceHolderTex__FP9Vu1DmaPkt", leaf, none)
{
    const uint32_t vu1DmaPkt = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, cursor = 5
    };
    const RegVar packet{call, a0}; // a0, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    call.leave(cursor, as<Vu1DmaPkt>(vu1DmaPkt)->cursor);
    call.leaveCopy(v1, 0);
    call.leave(v1, 0x10000000);
    tmb::decomp::lifted::st128(call, call.reg(cursor), &call.ctx->r[v1]);
    {
        const uint32_t cursor2 = as<Vu1DmaPkt>(packet)->cursor;
        const uint32_t cursor3 = cursor2 + 0x10;
        as<Vu1DmaPkt>(packet)->cursor = cursor3;
        call.leave(v0, cursor3);
    }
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
    uint32_t bucketInt;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, obj = 7, pkt = 8
    };
    enum : uint32_t
    {
        kScale = 0x1ea69c, kLink = 0x1ea6bc
    };
    const RegVar writePointer{call, v0}; // v0, role 5
    const RegVar nextWritePointer{call, v0}; // v0, role 6
    const RegVar tagCursor{call, v1}; // v1, role 1
    const RegVar bucketTable{call, v1}; // v1, role 3,5
    const RegVar addrMask{call, a0}; // a0, role 3
    const RegVar alphaBucket{call, a1}; // a1, role 2
    const RegVar bucketOffset{call, a1}; // a1, role 4
    const RegVar bucketEntry{call, a1}; // a1, role 5
    const RegVar newTag{call, a2}; // a2, role 2
    const RegVar dmaPacket{call, pkt}; // pkt
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &depth = f[12]; // f12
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
    f[0] = 0x41000000u;
    call.move(obj, a1);
    call.move(pkt, a0);
    bozo::fcompare(ctx, bozo::ps2f::lt(0x41000000u, depth));
    call.leave(a1, 1);
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x44800000); // 1024.0f
        f[0] = 0x44800000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x44800000u, depth));
        if (bozo::fcond(ctx))
        {
            depth = 0x447e0000u;
        }
    scale:
        {
            {
                const uint32_t scaledDepth = bozo::fmul(ctx, depth, 0x3e000000u);
                bucketInt = bozo::ps2f::toInt(scaledDepth);
                f[0] = scaledDepth;
                f[1] = bucketInt;
            }
            const uint32_t depthBucket = bucketInt;
            const uint32_t bucketPlusOne = depthBucket + 1;
            call.leave(at, 0x3e000000);
            alphaBucket = bucketPlusOne;
        }
    }
link:
    tagCursor = call.read<uint32_t>(dmaPacket + 8);
    call.leaveCopy(v0, 0);
    call.leave(v0, 0x20000000);
    call.leave(a1, alphaBucket << 4);
    call.leave(a0, 0xfff0000);
    tmb::decomp::lifted::st128(call, tagCursor, &call.ctx->r[v0]);
    addrMask.setFull(call.reg64(a0) | 0xffffull);
    call.leave64(obj, call.reg64(obj) & addrMask.full());
    bucketTable = call.read<uint32_t>(dmaPacket + 0x10);
    newTag = call.read<uint32_t>(dmaPacket + 8);
    // type: a2 QwData
    {
        const uint32_t qwData = bucketOffset + bucketTable;
        // type: qwData QwData
        const uint32_t oldHead = as<QwData>(qwData)->word1;
        const uint64_t oldHeadMasked = wide(oldHead) & addrMask.full();
        as<QwData>(newTag)->word1 = static_cast<uint32_t>(oldHeadMasked);
        call.leave64(v0, oldHeadMasked);
        call.leave(v1, qwData);
    }
    bucketTable = call.read<uint32_t>(dmaPacket + 0x10);
    bucketEntry = bucketOffset + bucketTable;
    // type: a1 QwData
    as<QwData>(bucketEntry)->word1 = call.reg(obj);
    writePointer = call.read<uint32_t>(dmaPacket + 8);
    nextWritePointer = writePointer + 0x10;
    call.write<uint32_t>(dmaPacket + 8, nextWritePointer);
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
    uint64_t baseCode;
    uint64_t mscal3000;
    uint64_t mscalD48;
    uint64_t mscalD68;
    uint32_t fogB2;
    uint64_t mscalC78;
    uint64_t mscal1700;
    uint64_t offsetCode;
    uint64_t baseCode2;
    uint64_t offsetCode2;
    uint64_t mscalD28;
    uint64_t mscalCe8;
    uint64_t mscalD08;
    uint64_t mscalCc8;
    uint64_t mscal1db8;
    uint64_t mscal90;
    uint64_t mscal70;
    uint64_t mscalB0;
    uint64_t mscal3270;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, fogcolReg = 22, cache = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsEnabled = 0x1c00f0, kFogGetFogValues = 0x1c3b90, kFogGetFogParms = 0x1c3bb0, kFogGetTODFogValues = 0x1c3d00, kFogGetTODFogParms = 0x1c3d20, kTodActive = 0x1f7c00, kTodGetAmbient = 0x1f8448, kViewGetAmbient = 0x1fdf60, kEnabled = 0x1ea8fc, kTodSaved = 0x1ea904, kTodChecked = 0x1ea90c, kViewAmbient = 0x1ea92c, kViewFogValues = 0x1ea950, kViewFogParms = 0x1ea980, kTodAmbient = 0x1ea9bc, kTodFogValues = 0x1ea9e0, kTodFogParms = 0x1eaa00, kVifCodes = 0x1eaa50
    };
    const RegVar enabledFlag{call, v0}; // v0, role 2
    const RegVar todIsActive{call, v0}; // v0, role 3,4
    const RegVar todFogGreen{call, v0}; // v0, role 14
    const RegVar viewFogBlue{call, v1}; // v1, role 10
    const RegVar todFogBlue{call, v1}; // v1, role 16
    const RegVar todFogRed{call, a0}; // a0, role 17
    const RegVar todFogRedGreen{call, a0}; // a0, role 19
    const RegVar todFogRgb{call, a0}; // a0, role 20
    const RegVar directCode{call, a1}; // a1, role 18
    const RegVar giftagRegs{call, a2}; // a2, role 17
    const RegVar viewFogRedGreen{call, a3}; // a3, role 9
    const RegVar viewFogRgb{call, a3}; // a3, role 11
    const RegVar fogGifTag{call, a3}; // a3, role 17
    const RegVar fogParmsAt{call, s0}; // s0, role 3
    const RegVar cacheBlock{call, cache}; // cache
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &ambientGreen = f[0]; // f0
    uint32_t &ambientBlue = f[1]; // f1
    uint32_t &ambientRed = f[2]; // f2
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
    {
        const uint32_t qw3270 = 0x3270u >> 3;
        const uint32_t qw3000 = 0x3000u >> 3;
        const uint32_t qwD48 = 0xd48u >> 3;
        const uint32_t qwD68 = 0xd68u >> 3;
        const uint32_t qwD28 = 0xd28u >> 3;
        const uint32_t qwCe8 = 0xce8u >> 3;
        const uint32_t qwD08 = 0xd08u >> 3;
        const uint32_t qwCc8 = 0xcc8u >> 3;
        const uint32_t qw1db8 = 0x1db8u >> 3;
        const uint32_t qw90 = 0x90u >> 3;
        const uint32_t qw70 = 0x70u >> 3;
        const uint32_t qwB0 = 0xb0u >> 3;
        const uint32_t qwC78 = 0xc78u >> 3;
        const uint32_t qw1700 = 0x1700u >> 3;
        mscal1700 = wide(qw1700) | 0x15000000ull;
        mscal3270 = wide(qw3270) | 0x15000000ull;
        mscal3000 = wide(qw3000) | 0x15000000ull;
        mscalD48 = wide(qwD48) | 0x15000000ull;
        mscalD68 = wide(qwD68) | 0x15000000ull;
        mscalD28 = wide(qwD28) | 0x15000000ull;
        mscalCe8 = wide(qwCe8) | 0x15000000ull;
        mscalD08 = wide(qwD08) | 0x15000000ull;
        mscalCc8 = wide(qwCc8) | 0x15000000ull;
        mscal1db8 = wide(qw1db8) | 0x15000000ull;
        mscal90 = wide(qw90) | 0x15000000ull;
        mscal70 = wide(qw70) | 0x15000000ull;
        mscalB0 = wide(qwB0) | 0x15000000ull;
        mscalC78 = wide(qwC78) | 0x15000000ull;
        baseCode = 0x3000234ull;
        offsetCode = 0x20000e6ull;
        baseCode2 = 0x30002feull;
        offsetCode2 = 0x2000081ull;
        call.leave(v0, 0x15000000);
        call.leave64(v1, mscal3270);
        call.leave64(a0, baseCode);
        call.leave64(a1, mscal3000);
        call.leave64(a2, mscalD48);
        call.leave64(a3, mscalD68);
        call.leave64(t0, mscalD28);
        call.leave64(t1, mscalCe8);
        call.leave64(t2, mscalD08);
        call.leave64(t3, mscalCc8);
        call.leave64(t4, mscal1db8);
        call.leave64(t5, mscal90);
        call.leave64(t6, mscal70);
        call.leave64(t7, mscalB0);
        call.leave64(s0, mscalC78);
        call.leave64(s1, mscal1700);
        call.leave64(s2, offsetCode);
        call.leave64(s3, baseCode2);
        call.leave64(s4, offsetCode2);
    }
    call.write<uint32_t>(cacheBlock + 0x1a0, 0);
    call.write<uint32_t>(cacheBlock + 0x1e0, 0);
    call.write<uint32_t>(cacheBlock + 0x1a4, static_cast<uint32_t>(baseCode));
    call.write<uint32_t>(cacheBlock + 0x1a8, static_cast<uint32_t>(offsetCode));
    call.write<uint32_t>(cacheBlock + 0x1b0, static_cast<uint32_t>(mscal3270));
    call.write<uint32_t>(cacheBlock + 0x1b4, static_cast<uint32_t>(mscal3000));
    call.write<uint32_t>(cacheBlock + 0x1b8, static_cast<uint32_t>(mscalD48));
    call.write<uint32_t>(cacheBlock + 0x1bc, static_cast<uint32_t>(mscalD68));
    call.write<uint32_t>(cacheBlock + 0x1c0, static_cast<uint32_t>(mscalD28));
    call.write<uint32_t>(cacheBlock + 0x1c4, static_cast<uint32_t>(mscalCe8));
    call.write<uint32_t>(cacheBlock + 0x1c8, static_cast<uint32_t>(mscalD08));
    call.write<uint32_t>(cacheBlock + 0x1cc, static_cast<uint32_t>(mscalCc8));
    call.write<uint32_t>(cacheBlock + 0x1d0, static_cast<uint32_t>(mscal1db8));
    call.write<uint32_t>(cacheBlock + 0x1d4, static_cast<uint32_t>(mscal90));
    call.write<uint32_t>(cacheBlock + 0x1d8, static_cast<uint32_t>(mscal70));
    call.write<uint32_t>(cacheBlock + 0x1dc, static_cast<uint32_t>(mscalB0));
    call.write<uint32_t>(cacheBlock + 0x280, static_cast<uint32_t>(mscalC78));
    call.write<uint32_t>(cacheBlock + 0xdc, static_cast<uint32_t>(mscal1700));
    call.write<uint32_t>(cacheBlock + 0x1e4, static_cast<uint32_t>(baseCode2));
    call.write<uint32_t>(cacheBlock + 0x1e8, static_cast<uint32_t>(offsetCode2));
    if (call.callGuest(8, kIsEnabled, kEnabled)) return;
enabled:
    call.write<uint32_t>(cacheBlock + 0x8c, enabledFlag);
    if (call.callGuest(8, kTodActive, kTodSaved)) return;
todSaved:
    call.write<uint32_t>(cacheBlock + 0x90, todIsActive);
    if (call.callGuest(8, kTodActive, kTodChecked)) return;
todChecked:
    call.leave(s1, call.sp() + offsetof(PktCacheForAsmFrame, ambientG));
    if (todIsActive.full() != 0)
    {
        call.leave(s2, call.sp() + offsetof(PktCacheForAsmFrame, ambientB));
        call.move(a0, sp);
        call.move(a1, s1);
        call.move(a2, s2);
        call.leave(fogcolReg, 0x3d);
        if (call.callGuest(8, kViewGetAmbient, kViewAmbient)) return;
    viewAmbient:
        ambientRed = as<PktCacheForAsmFrame>(call.sp())->ambientR;
        call.leave(a0, cacheBlock + 0x130);
        ambientGreen = as<PktCacheForAsmFrame>(call.sp())->ambientG;
        ambientBlue = as<PktCacheForAsmFrame>(call.sp())->ambientB;
        call.write<uint32_t>(cacheBlock + 0x12c, 0);
        call.write<uint32_t>(cacheBlock + 0x120, ambientRed);
        call.write<uint32_t>(cacheBlock + 0x124, ambientGreen);
        call.write<uint32_t>(cacheBlock + 0x128, ambientBlue);
        if (call.callGuest(8, kFogGetFogValues, kViewFogValues)) return;
    viewFogValues:
        fogParmsAt = call.sp() + offsetof(PktCacheForAsmFrame, fogParmScratch);
        call.leave(s3, call.sp() + offsetof(PktCacheForAsmFrame, fogR));
        call.leave(s4, call.sp() + offsetof(PktCacheForAsmFrame, fogG));
        call.leave(s5, call.sp() + offsetof(PktCacheForAsmFrame, fogB));
        if (call.callGuest(8, kFogGetFogParms, kViewFogParms, {argIn64(a0, fogParmsAt.full()), argIn64(a1, fogParmsAt.full()), argIn64(a2, fogParmsAt.full()), argIn64(a3, fogParmsAt.full()), argIn64(t0, call.reg64(s3)), argIn64(t1, call.reg64(s4)), argIn64(t2, call.reg64(s5))})) return;
    viewFogParms:
        {
            const uint32_t fogG2 = as<PktCacheForAsmFrame>(call.sp())->fogG;
            const uint64_t green = call.reg64(s1);
            const uint32_t fogR2 = as<PktCacheForAsmFrame>(call.sp())->fogR;
            const uint64_t blue = call.reg64(s2);
            fogB2 = as<PktCacheForAsmFrame>(call.sp())->fogB;
            const uint64_t fogGreenShifted = wide(fogG2) << 8;
            const uint64_t fogRedGreen = wide(fogR2) | fogGreenShifted;
            call.leave64(v0, fogGreenShifted);
            call.leave(v1, fogB2);
            call.leave64(a1, green);
            call.leave64(a2, blue);
            viewFogRedGreen.setFull(fogRedGreen);
        }
        call.write<uint64_t>(cacheBlock + 0x148, call.reg64(fogcolReg));
        viewFogBlue.setFull(wide(fogB2) << 16);
        call.leaveCopy(v0, 0);
        call.leave64(a3, viewFogRedGreen.full() | viewFogBlue.full());
        tmb::decomp::lifted::st128(call, (cacheBlock + 0x190), &call.ctx->r[v0]);
        call.move(a0, sp);
        call.write<uint64_t>(cacheBlock + 0x140, viewFogRgb.full());
        if (call.callGuest(8, kTodGetAmbient, kTodAmbient)) return;
    todAmbient:
        ambientRed = as<PktCacheForAsmFrame>(call.sp())->ambientR;
        call.leave(a0, cacheBlock + 0x160);
        ambientGreen = as<PktCacheForAsmFrame>(call.sp())->ambientG;
        ambientBlue = as<PktCacheForAsmFrame>(call.sp())->ambientB;
        call.write<uint32_t>(cacheBlock + 0x15c, 0);
        call.write<uint32_t>(cacheBlock + 0x150, ambientRed);
        call.write<uint32_t>(cacheBlock + 0x154, ambientGreen);
        call.write<uint32_t>(cacheBlock + 0x158, ambientBlue);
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
        todFogGreen = as<PktCacheForAsmFrame>(call.sp())->fogG;
        call.leave(a1, 0x50000000);
        todFogRed = as<PktCacheForAsmFrame>(call.sp())->fogR;
        call.leaveCopy(t0, 0);
        {
            const uint32_t fogB3 = as<PktCacheForAsmFrame>(call.sp())->fogB;
            const uint64_t todGreenShifted = todFogGreen.full() << 8;
            const uint64_t todRedGreen = todFogRed.full() | todGreenShifted;
            const uint64_t giftagHigh = 0x10000000ull << 32;
            const uint64_t giftagWord = giftagHigh | 0x8001ull;
            const uint64_t todBlueShifted = wide(fogB3) << 16;
            call.leave64(v0, todGreenShifted);
            call.leave64(v1, todBlueShifted);
            call.leave64(a0, todRedGreen);
            call.leave(a2, 0xe);
            call.leave64(a3, giftagWord);
        }
        tmb::decomp::lifted::st128(call, (cacheBlock + 0x190), &call.ctx->r[t0]);
        todFogRgb.setFull(todFogRedGreen.full() | todFogBlue.full());
        directCode.setFull(call.reg64(a1) | 0x2ull);
        call.write<uint64_t>(cacheBlock + 0x170, todFogRgb.full());
        call.write<uint64_t>(cacheBlock + 0x178, call.reg64(fogcolReg));
        call.write<uint64_t>(cacheBlock + 0x180, fogGifTag.full());
        call.write<uint64_t>(cacheBlock + 0x188, giftagRegs.full());
        call.write<uint32_t>(cacheBlock + 0x19c, directCode);
    }
vifCodes:
    call.leaveCopy(v0, 0);
    call.leave(v0, 0x50000000);
    call.leaveCopy(t0, 0);
    tmb::decomp::lifted::st128(call, (cacheBlock + 0xf0), &call.ctx->r[v0]);
    call.leave(a0, 0x6c000000);
    call.leaveCopy(v0, 0);
    call.leave(a1, 0x6c020000);
    tmb::decomp::lifted::st128(call, (cacheBlock + 0x100), &call.ctx->r[v0]);
    call.leave(a2, 0x6c020000);
    tmb::decomp::lifted::st128(call, (cacheBlock + 0x110), &call.ctx->r[v0]);
    call.leave(a3, 0x6c030000);
    tmb::decomp::lifted::st128(call, (cacheBlock + 0x1f0), &call.ctx->r[v0]);
    call.leave(v1, 0x6c0b0000);
    tmb::decomp::lifted::st128(call, (cacheBlock + 0x200), &call.ctx->r[v0]);
    call.leave64(a0, call.reg64(a0) | 0x96ull);
    tmb::decomp::lifted::st128(call, (cacheBlock + 0x3d0), &call.ctx->r[t0]);
    call.leave64(a1, call.reg64(a1) | 0x4ull);
    call.leave64(a2, call.reg64(a2) | 0x14ull);
    call.leave64(a3, call.reg64(a3) | 0x6ull);
    call.leave(v0, 0x11000000);
    call.leave64(v1, call.reg64(v1) | 0xa5ull);
    call.write<uint32_t>(cacheBlock + 0x3dc, call.reg(v1));
    call.write<uint32_t>(cacheBlock + 0x10c, call.reg(a0));
    call.write<uint32_t>(cacheBlock + 0x11c, call.reg(a1));
    call.write<uint32_t>(cacheBlock + 0x1fc, call.reg(a2));
    call.write<uint32_t>(cacheBlock + 0x20c, call.reg(a3));
    call.write<uint32_t>(cacheBlock + 0xf8, 0x11000000u);
    return finish();
}
TMB_RESUMES(0x1ea778, 0x1ea8fcu, 0x1ea904u, 0x1ea90cu, 0x1ea92cu, 0x1ea950u, 0x1ea980u, 0x1ea9bcu, 0x1ea9e0u, 0x1eaa00u, 0x1eaa50u);
