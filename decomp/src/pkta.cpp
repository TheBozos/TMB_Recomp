// TMB decompilation: pkta. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/animCharInstance.h"
#include "records/animchannel.h"
#include "records/hierobject.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::animCharInstance;
using tmb::decomp::records::animchannel;
using tmb::decomp::records::hierobject;
#include "tmb/decomp/routine.h"
#include "records/MatrixDmaList.h"
#include "records/AnimChannelArray.h"
#include "records/QwData.h"
#include "records/HierExtraBlock.h"
#include "records/Vu1DmaPkt.h"
#include "records/HierScratchpad.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::MatrixDmaList;
using tmb::decomp::records::AnimChannelArray;
using tmb::decomp::records::QwData;
using tmb::decomp::records::HierExtraBlock;
using tmb::decomp::records::Vu1DmaPkt;
using tmb::decomp::records::HierScratchpad;

// void pktLinkAlphaObjAsm(a0 = the packet state, a1 = the object's DMA chain): links an alpha object into the
// depth bucket chosen by vf30.x (taken by qmfc2 into t0; a native-instruction hook at 0x1eaf84 first): depth d
// = vf30.x; bucket 1 for d <= 8.0, else (int)(min(d, 1016.0 when over 1024.0) * 0.125) + 1. A 16-byte DMA tag
// (128 bits zero, low word 0x20000000: id "next") is written at the packet's write pointer (+8); its address word
// (+4) takes the bucket's old head (the bucket table pointer is the state's +0x10 word, 16 bytes a bucket, head at +4), the bucket's head
// becomes a1, and the write pointer moves on 16. f2..f4 and t0..t4, t6 are left as the original leaves them.
TMB_ROUTINE(0x1eaf84, "pktLinkAlphaObjAsm", leaf, none)
{
    uint32_t nearLimit;
    uint32_t farLimit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t6 = 14
    };
    enum : uint32_t
    {
        kNativeHookPc = 0x1eaf84, kNear8 = 0x41000000, kFar1024 = 0x44800000, kClamp1016 = 0x447e0000, kEighth = 0x3e000000, kTagNext = 0x20000000, kScaled = 0x1eafc8, kNear = 0x1eaff4, kLink = 0x1eb000
    };
    const RegVar alphaTable{call, v1}; // v1, role 2
    const RegVar linkedObj{call, a1}; // a1, role 1
    const RegVar objDepth{call, t0}; // t0, role 1
    const RegVar depthClamp{call, t0}; // t0, role 2
    const RegVar bucketScale{call, t1}; // t1, role 2
    const RegVar alphaBucket{call, t3}; // t3, role 2
    const RegVar bucketOffset{call, t3}; // t3, role 4
    const RegVar packetState{call, a0}; // a0
    const RegVar writeCursor{call, t4}; // t4
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &scaledDepth = f[4]; // f4, role 2
    uint32_t &depth = f[3]; // f3
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kScaled:
        goto scaled;
    case kNear:
        goto near;
    case kLink:
        goto link;
    default:
        return;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, kNativeHookPc))
        call.leaveQuad(t0, &vf[30]);
    {
        depth = objDepth;
        nearLimit = kNear8; // 8.0f
        f[2] = nearLimit;
        farLimit = kFar1024; // 1024.0f
        call.leave(t1, nearLimit);
        call.leave(t2, farLimit);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(nearLimit, depth));
    call.leave(t3, 1);
    // type: a0 Vu1DmaPkt
    writeCursor = as<Vu1DmaPkt>(packetState)->cursor;
    if (bozo::fcond(ctx))
    {
        f[2] = farLimit;
        depthClamp = kClamp1016; // 1016.0f
        bozo::fcompare(ctx, bozo::ps2f::lt(farLimit, depth));
        bucketScale = kEighth; // 0.125f
        if (bozo::fcond(ctx))
        {
            depth = depthClamp;
        }
    scaled:
        call.ctx->r[t2] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        {
            f[4] = bucketScale;
            const uint32_t nextTag = kTagNext;
            scaledDepth = bozo::fmul(ctx, f[4], depth);
            f[2] = bozo::ps2f::toInt(scaledDepth);
            const uint32_t bucketIndex = f[2];
            const uint32_t bucketPlus1 = bucketIndex + 1;
            call.leave(t2, nextTag);
            alphaBucket = bucketPlus1;
        }
    }
    else
    {
    near:
        call.ctx->r[t2] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        call.leave(t2, kTagNext);
    }
link:
    // type: t4 QwData
    // type: a0 Vu1DmaPkt
    call.leave(v1, as<Vu1DmaPkt>(packetState)->alphaOT);
    call.leave(t3, alphaBucket << 4);
    tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t2]);
    {
        const uint32_t qwData = alphaTable + bucketOffset;
        // type: qwData QwData
        const uint32_t cursor = writeCursor + 0x10;
        const uint32_t oldHead = as<QwData>(qwData)->word1;
        as<QwData>(qwData)->word1 = linkedObj;
        as<QwData>(writeCursor)->word1 = oldHead;
        as<Vu1DmaPkt>(packetState)->cursor = cursor;
        call.leave(v0, cursor);
        call.leave(v1, qwData);
        call.leave(t6, oldHead);
    }
    return;
}
TMB_RESUMES(0x1eaf84, 0x1eafc8u, 0x1eaff4u, 0x1eb000u);
TMB_PORT_ORIGINAL(0x1eaf84);

// void pktAddVu1ObjAsm(a0 = the packet state, s0 = the renderer's state, s4 = an extra quadword block, s5 = the
// object, s6, s7 = the matrix set, fp = flags, f20..f22): writes one VU1 object's header into the packet at the
// state's write pointer (+8), every packet store going through the native-instruction hook at its pc first. A
// 128-bit zero then 0x50000000 (a DMA call tag; its address word: the matrix set's +0x18 list entry
// [object +0x68] when +0x64, else the object's +4) and 0x10000000. With a3: UNPACK 0x6c040000 and vf1, vf2, vf3,
// vf6, plus with the state's +0x38 its +0x200 quadword and vf7..vf9 (5 or 9 quadwords counted in a2), else 1. Then
// the object's +0x5a lights (s16): the state's +0x100 quadword and 3 quadwords each from object +0x70 (the state's
// +0x94 = where they start, the count * 3 into the header's byte +0xe). With fp bit 10 and a matrix set: a 0x6001001f
// quadword with the list's entry [object +0x3c]. Then the object's +0x20 doubleword and +0x28 halves swapped, with
// fp bit 11 its +0x30/+0x32 entries (floats, 0 for a negative index); the state's +0x110 quadword; the object's +0x40
// quadword with its +0x4c * (f20 when f21 < f20, else f22), its +0x34..+0x3a entries replacing x, y, z, w (w also
// scaled); with the state's +0x38 and +0x8c set and fp bit 4 clear, x, y, z times the +0x38 block's +0x80..+0x88.
// With s4: its +0xc u16 + 1 quadwords. With the state's +0x90: +0x1f0, the +0x120 (fp bit 9) or +0x150 three, +0x190
// and +0x180 quadwords. With the state's +0x9c and vi14 (through the hook at 0x1eae44): the +0x3d0 quadword and
// vf10, vf18, vf12..vf16, vf20..vf22, vf28 (t8 = 1). The quadword count goes into the packet's first halfword. The
// MSCAL word (+0xc of the next quadword): with fp bit 12 a zero quadword and the state's +0x280; else with the
// object's +0x64 the +0x1e0 quadword and +0x1d8 (fp bit 8), +0x1dc (s6 1) or +0x1d4; else the +0x1a0 quadword and
// by fp bits 1..3, 5..6, 10, 8 and t8 one of +0x1d0, +0x1b0, +0x1b4, +0x1b8, +0x1bc, +0x1c0, +0xdc, +0x1c4, +0x1c8,
// +0x1cc. Last a 0x70000000 (DMA end) quadword; v0 = the state's +0x94 and the write pointer moves past it.
// a1 the write pointer, a2 the quadword count, t0 the matrix set's list (0 without), t5 the MSCAL word.
TMB_ROUTINE(0x1eaae8, "pktAddVu1ObjAsm", calls, none)
{
    uint32_t animchannel4;
    uint32_t animchannel5;
    uint32_t animchannel6;
    uint64_t chanColorR;
    uint64_t lightCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, fp = 30
    };
    enum : uint32_t
    {
        kLight = 0x1eabc4, kExtra = 0x1eadb8, kObjectAddress = 0x1eab38, kCallTag = 0x1eab40, kNoMatrices = 0x1eab8c, kLights = 0x1eab94, kBase = 0x1eabf8, kOffsets = 0x1eac38, kOffsetY = 0x1eac80, kStoreOffsetY = 0x1eaca0, kColor = 0x1eaca8, kScale = 0x1eacd0, kColorG = 0x1ead10, kColorB = 0x1ead28, kColorA = 0x1ead40, kTint = 0x1ead58, kExtraBlock = 0x1eada0, kClip = 0x1eadd0, kClipOther = 0x1eae08, kStoreClip = 0x1eae14, kVu0Block = 0x1eae34, kCount = 0x1eae94, kProgram = 0x1eaeb4, kProgramByFlags = 0x1eaeec, kProgramOther = 0x1eaf44, kEnd = 0x1eaf64
    };
    const RegVar hasFlagBit11{call, v0}; // v0, role 24
    const RegVar colorChannels{call, v0}; // v0, role 29
    const RegVar hasFlagBit4{call, v0}; // v0, role 30
    const RegVar extraLeft{call, v0}; // v0, role 32,34
    const RegVar hasFlagBit9{call, v0}; // v0, role 39
    const RegVar objectTag{call, v0}; // v0, role 65
    const RegVar objSkeleton{call, v0}; // v0, role 67
    const RegVar colorBChannel{call, v1}; // v1, role 30
    const RegVar flagBits5to6{call, v1}; // v1, role 67
    const RegVar extraBlockAt{call, t1}; // t1, role 7
    const RegVar lightsLeft{call, t1}; // t1, role 21,22
    const RegVar vu0BlockWanted{call, t1}; // t1, role 45
    const RegVar hasFlagBit12{call, t1}; // t1, role 59
    const RegVar hasFlagBit10{call, t1}; // t1, role 66
    const RegVar objFlagBit10{call, t2}; // t2, role 20
    const RegVar objVuOffsets{call, t2}; // t2, role 22
    const RegVar colorGChannel{call, t2}; // t2, role 27
    const RegVar colorAChannel{call, t2}; // t2, role 28
    const RegVar objVuWordsHigh{call, t3}; // t3, role 23
    const RegVar tintBlock{call, t3}; // t3, role 29
    const RegVar hasSkeleton{call, t4}; // t4, role 2
    const RegVar lightQwCount{call, t4}; // t4, role 20,21
    const RegVar objVuWords{call, t4}; // t4, role 23
    const RegVar chanX{call, t4}; // t4, role 24
    const RegVar chanYOffset{call, t4}; // t4, role 26
    const RegVar blockScaling{call, t4}; // t4, role 32
    const RegVar flagBits1to3{call, t4}; // t4, role 69
    const RegVar lightTagAt{call, t5}; // t5, role 20
    const RegVar colorAOffset{call, t5}; // t5, role 29
    const RegVar colorAEntry{call, t5}; // t5, role 30
    const RegVar mscalCode{call, t5}; // t5, role 79
    const RegVar lightSrc{call, t6}; // t6, role 15,16,17,21
    const RegVar hasFlagBit8{call, t6}; // t6, role 61,63
    const RegVar extraQuadsWanted{call, t8}; // t8, role 26
    const RegVar packetState{call, a0}; // a0
    const RegVar writeCursor{call, a1}; // a1
    const RegVar quadwordCount{call, a2}; // a2
    const RegVar objectFlags{call, fp}; // fp
    const RegVar hierScratch{call, s0}; // s0
    const RegVar extraCursor{call, s4}; // s4
    const RegVar hierObj{call, s5}; // s5
    const RegVar matrixSetList{call, t0}; // t0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &scaledX = f[0]; // f0
    uint32_t &scaledY = f[2]; // f2
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kObjectAddress:
        goto objectAddress;
    case kCallTag:
        goto callTag;
    case kNoMatrices:
        goto noMatrices;
    case kLights:
        goto lights;
    case kLight:
        goto light;
    case kBase:
        goto base;
    case kOffsets:
        goto offsets;
    case kOffsetY:
        goto offsetY;
    case kStoreOffsetY:
        goto storeOffsetY;
    case kColor:
        goto color;
    case kScale:
        goto scale;
    case kColorG:
        goto colorG;
    case kColorB:
        goto colorB;
    case kColorA:
        goto colorA;
    case kTint:
        goto tint;
    case kExtraBlock:
        goto extraBlock;
    case kExtra:
        goto extra;
    case kClip:
        goto clip;
    case kClipOther:
        goto clipOther;
    case kStoreClip:
        goto storeClip;
    case kVu0Block:
        goto vu0Block;
    case kCount:
        goto count;
    case kProgram:
        goto program;
    case kProgramByFlags:
        goto programByFlags;
    case kProgramOther:
        goto programOther;
    case kEnd:
        goto end;
    default:
        return;
    }
    call.ctx->r[t1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    // type: a0 Vu1DmaPkt
    writeCursor = as<Vu1DmaPkt>(packetState)->cursor;
    // type: a1 QwData
    call.leave(t1, 0x50000000);
    call.leave(t2, 0x10000000);
    call.leave(t4, as<hierobject>(hierObj)->skeleton);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eaafc))
        tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t1]);
    call.leave(t3, 0x6c040000);
    call.leave(v1, call.reg(s7) + 4);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab08))
        as<QwData>(writeCursor)->word2 = call.reg(t2);
    matrixSetList = 0;
    if (call.reg64(s7) != 0)
        matrixSetList.setFull(call.reg64(v1));
    if (hasSkeleton.full() != 0)
    {
        {
            const uint32_t skeletonSet = as<hierobject>(hierObj)->skeletonSet;
            const uint32_t matrixList = as<animCharInstance>(call.reg(s7))->matrixList;
            const uint32_t matrixDmaList = skeletonSet << 2;
            const uint32_t matrixDmaList2 = matrixDmaList + matrixList;
            // type: matrixDmaList2 MatrixDmaList
            const uint32_t dmaAddress = as<MatrixDmaList>(matrixDmaList2)->dmaAddress;
            call.leave(v0, dmaAddress);
            call.leave(v1, matrixDmaList2);
            call.leave(t5, matrixList);
            call.leave(t6, 0x6c030000);
        }
    }
    else
    {
    objectAddress:
        call.leave(v0, as<hierobject>(hierObj)->vuData);
        call.leave(t6, 0x6c030000);
    }
callTag:
    // type: a1 QwData
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab44))
        as<QwData>(writeCursor)->word1 = call.reg(v0);
    if (call.reg64(a3) != 0)
    {
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab48))
            as<QwData>(writeCursor)->word3 = call.reg(t3);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab4c))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x10), &vf[1]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab50))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x20), &vf[2]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab54))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x30), &vf[3]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab58))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x40), &vf[6]);
            // type: s0 HierScratchpad
        extraBlockAt = as<HierScratchpad>(hierScratch)->extraBlock;
        writeCursor = writeCursor + 0x50;
        quadwordCount = 5;
        if (extraBlockAt.full() == 0)
            goto lights;
        tmb::decomp::lifted::ld128(call, (hierScratch + 0x200), &call.ctx->r[t7]);
        quadwordCount = quadwordCount + 4;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab74))
            tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t7]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab78))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x10), &vf[7]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab7c))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x20), &vf[8]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eab80))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x30), &vf[9]);
        writeCursor = writeCursor + 0x40;
    }
    else
    {
    noMatrices:
        writeCursor = writeCursor + 0x10;
        quadwordCount = 1;
    }
lights:
    {
        lightCount = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObj)->lightCount)));
        const uint32_t flagsShr10 = objectFlags >> 10;
        const uint64_t flagBit10 = wide(flagsShr10) & 0x1ull;
        call.leave64(t1, lightCount);
        call.leave64(t2, flagBit10);
    }
    if (lightCount == 0)
        goto base;
    tmb::decomp::lifted::ld128(call, (hierScratch + 0x100), &call.ctx->r[t3]);
    call.leave(t4, 0 + 0);
    quadwordCount = quadwordCount + 1;
    call.leave(t6, hierObj + 0x70);
    call.leave(t5, writeCursor + 0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eabb8))
        tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t3]);
    writeCursor = writeCursor + 0x10;
    // type: s0 HierScratchpad
    as<HierScratchpad>(hierScratch)->lightsStart = writeCursor;
light:
    tmb::decomp::lifted::ld128(call, lightSrc, &call.ctx->r[t7]);
    tmb::decomp::lifted::ld128(call, (lightSrc + 0x10), &call.ctx->r[t8]);
    tmb::decomp::lifted::ld128(call, (lightSrc + 0x20), &call.ctx->r[t9]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eabd0))
        tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t7]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eabd4))
        tmb::decomp::lifted::st128(call, (writeCursor + 0x10), &call.ctx->r[t8]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eabd8))
        tmb::decomp::lifted::st128(call, (writeCursor + 0x20), &call.ctx->r[t9]);
    writeCursor = writeCursor + 0x30;
    lightsLeft = lightsLeft - 0x1;
    quadwordCount = quadwordCount + 3;
    lightQwCount = lightQwCount + 3;
    if (lightsLeft.full() != 0)
    {
        call.leave(t6, lightSrc + 0x30);
        if (call.checkpoint(32, kLight)) return;
        goto light;
    }
    // type: t5 QwData
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eabf4))
        call.write<uint8_t>(lightTagAt + 0xe, lightQwCount);
base:
    call.leave64(t4, as<hierobject>(hierObj)->vuWords);
    if (objFlagBit10.full() != 0)
    {
        call.ctx->r[t3] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        call.leave(t3, 0x60010000);
        if (matrixSetList.full() == 0)
            goto offsets;
        {
            const uint64_t matrixIndex = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObj)->matrixIndex)));
            const uint32_t qwCountPlus1 = quadwordCount + 1;
            const uint32_t channelValues = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
            const uint32_t animChannelArray = static_cast<uint32_t>(matrixIndex) << 2;
            const uint32_t animChannelArray2 = animChannelArray + channelValues;
            // type: animChannelArray2 AnimChannelArray
            const uint32_t writeAtNext = writeCursor + 0x10;
            const uint32_t channelValueBits = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray2)->value);
            const uint64_t unpackTagMasked = call.reg64(t3) | 0x1full;
            call.leave(v0, animChannelArray2);
            call.leave(v1, channelValueBits);
            writeCursor = writeAtNext;
            quadwordCount = qwCountPlus1;
            call.leave64(t3, unpackTagMasked);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eac2c))
            tmb::decomp::lifted::st128(call, (writeCursor - 0x10), &call.ctx->r[t3]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eac30))
            call.write<uint32_t>(writeCursor - 0xc, call.reg(v1));
    }
offsets:
    objVuOffsets.setFull(as<hierobject>(hierObj)->vuOffsets);
    objVuWordsHigh.setFull(objVuWords.full() >> 32);
    // type: a1 QwData
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eac40))
        call.write<uint64_t>(writeCursor + 0x10, objVuOffsets.full());
    call.leave(v0, objectFlags >> 11);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eac48))
        call.write<uint32_t>(writeCursor + 0x1c, objVuWords);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eac54))
        call.write<uint32_t>(writeCursor + 0x18, objVuWordsHigh);
    if (matrixSetList.full() != 0)
    {
        chanX.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObj)->chanOffsetX))));
        hasFlagBit11.setFull(call.reg64(v0) & 0x1ull);
        call.leave64(t3, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObj)->chanOffsetY))));
        if (hasFlagBit11.full() == 0)
            goto color;
        f[1] = 0;
        if (static_cast<int64_t>(chanX.full()) >= 0)
        {
            const uint32_t channelValues2 = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
            const uint32_t chanOffset = chanX << 2;
            const uint32_t animchannel2 = channelValues2 + chanOffset;
            f[1] = std::bit_cast<uint32_t>(as<animchannel>(animchannel2)->value);
            call.leave(v1, channelValues2);
            call.leave(t4, animchannel2);
        }
    offsetY:
        // type: a1 QwData
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eac80))
            call.write<uint32_t>(writeCursor + 0x10, f[1]);
        chanYOffset = call.reg(t3) << 2;
        f[1] = 0;
        if (static_cast<int64_t>(call.reg64(t3)) >= 0)
        {
            const uint32_t channelValues3 = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
            const uint32_t animchannel3 = channelValues3 + chanYOffset;
            f[1] = std::bit_cast<uint32_t>(as<animchannel>(animchannel3)->value);
            call.leave(v1, channelValues3);
            call.leave(t4, animchannel3);
        }
    storeOffsetY:
        // type: a1 QwData
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eaca4))
            call.write<uint32_t>(writeCursor + 0x14, f[1]);
    }
color:
    tmb::decomp::lifted::ld128(call, (hierScratch + 0x110), &call.ctx->r[t1]);
    // type: s0 HierScratchpad
    call.leave(t8, as<HierScratchpad>(hierScratch)->extraQuadsOn);
    f[3] = f[22];
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eacb4))
        tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[20]));
    call.leave(t3, as<HierScratchpad>(hierScratch)->extraBlock);
    call.leave(t4, as<HierScratchpad>(hierScratch)->blockScaleOn);
    if (bozo::fcond(ctx))
    {
        f[3] = f[20];
    }
scale:
    f[4] = std::bit_cast<uint32_t>(as<hierobject>(hierObj)->colorScale);
    tmb::decomp::lifted::ld128(call, (hierObj + 0x40), &call.ctx->r[t2]);
    f[5] = bozo::fmul(ctx, f[4], f[3]);
    quadwordCount = quadwordCount + 3;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eace4))
        tmb::decomp::lifted::st128(call, (writeCursor + 0x20), &call.ctx->r[t2]);
    // type: a1 QwData
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eacec))
        call.write<uint32_t>(writeCursor + 0x2c, f[5]);
    if (matrixSetList.full() != 0)
    {
        {
            chanColorR = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObj)->chanColorR)));
            const uint32_t channelValues4 = as<animCharInstance>(matrixSetList - 0x4)->channelValues;
            const uint32_t colorROffset = static_cast<uint32_t>(chanColorR) << 2;
            const uint64_t chanColorG = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObj)->chanColorG)));
            animchannel4 = channelValues4 + colorROffset;
            colorChannels = channelValues4;
            call.leave64(v1, chanColorR);
            colorGChannel.setFull(chanColorG);
            call.leave(t5, animchannel4);
        }
        if (static_cast<int64_t>(chanColorR) >= 0)
        {
            f[1] = std::bit_cast<uint32_t>(as<animchannel>(animchannel4)->value);
            // type: a1 QwData
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead0c))
                call.write<uint32_t>(writeCursor + 0x20, f[1]);
        }
    colorG:
        {
            const uint32_t colorGOffset = colorGChannel << 2;
            const uint64_t chanColorB = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObj)->chanColorB)));
            animchannel5 = colorChannels + colorGOffset;
            colorBChannel.setFull(chanColorB);
            call.leave(t5, animchannel5);
        }
        if (static_cast<int64_t>(colorGChannel.full()) >= 0)
        {
            f[1] = std::bit_cast<uint32_t>(as<animchannel>(animchannel5)->value);
            // type: a1 QwData
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead24))
                call.write<uint32_t>(writeCursor + 0x24, f[1]);
        }
    colorB:
        {
            const uint32_t colorBOffset = colorBChannel << 2;
            const uint64_t chanColorA = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(hierObj)->chanColorA)));
            animchannel6 = colorChannels + colorBOffset;
            colorAChannel.setFull(chanColorA);
            call.leave(t5, animchannel6);
        }
        if (static_cast<int64_t>(colorBChannel.full()) >= 0)
        {
            f[1] = std::bit_cast<uint32_t>(as<animchannel>(animchannel6)->value);
            // type: a1 QwData
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead3c))
                call.write<uint32_t>(writeCursor + 0x28, f[1]);
        }
    colorA:
        colorAOffset = colorAChannel << 2;
        if (static_cast<int64_t>(colorAChannel.full()) >= 0)
        {
            colorAEntry = colorChannels + colorAOffset;
            f[1] = std::bit_cast<uint32_t>(as<animchannel>(colorAEntry)->value);
            f[4] = bozo::fmul(ctx, f[1], f[3]);
            // type: a1 QwData
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead54))
                call.write<uint32_t>(writeCursor + 0x2c, f[4]);
        }
    }
tint:
    // type: t3 HierExtraBlock
    writeCursor = writeCursor + 0x30;
    if (tintBlock.full() != 0)
    {
        hasFlagBit4.setFull(objectFlags.full() & 0x10ull);
        if (blockScaling.full() == 0)
            goto extraBlock;
        if (hasFlagBit4.full() != 0)
            goto extraBlock;
        scaledX = as<HierExtraBlock>(tintBlock)->colorScaleX;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead74))
            f[1] = call.read<uint32_t>(writeCursor - 0x10);
        scaledY = as<HierExtraBlock>(tintBlock)->colorScaleY;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead7c))
            f[3] = call.read<uint32_t>(writeCursor - 0xc);
        scaledX = bozo::fmul(ctx, scaledX, f[1]);
        scaledY = bozo::fmul(ctx, scaledY, f[3]);
        f[1] = as<HierExtraBlock>(tintBlock)->colorScaleZ;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead8c))
            f[3] = call.read<uint32_t>(writeCursor - 0x8);
        f[1] = bozo::fmul(ctx, f[1], f[3]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead94))
            call.write<uint32_t>(writeCursor - 0x10, scaledX);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead98))
            call.write<uint32_t>(writeCursor - 0xc, scaledY);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ead9c))
            call.write<uint32_t>(writeCursor - 0x8, f[1]);
    }
extraBlock:
    if (extraCursor.full() != 0)
    {
        // type: s4 QwData
        {
            const uint32_t half6 = as<QwData>(extraCursor)->half6;
            const uint32_t qwCountBumped = quadwordCount + 1;
            const uint32_t qwCountTotal = half6 + qwCountBumped;
            call.leave(v0, half6);
            quadwordCount = qwCountTotal;
        }
        while (true)
        {
    extra:
            tmb::decomp::lifted::ld128(call, extraCursor, &call.ctx->r[v1]);
            call.leave(v0, extraLeft - 0x1);
            extraCursor = extraCursor + 0x10;
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eadc4))
                tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[v1]);
            writeCursor = writeCursor + 0x10;
            if (static_cast<int64_t>(extraLeft.full()) < 0)
                break;
            if (call.checkpoint(32, kExtra)) return;
        }
    }
clip:
    call.leave(v0, objectFlags >> 9);
    if (extraQuadsWanted.full() == 0)
        goto vu0Block;
    tmb::decomp::lifted::ld128(call, (hierScratch + 0x1f0), &call.ctx->r[v1]);
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    tmb::decomp::lifted::ld128(call, (hierScratch + 0x180), &call.ctx->r[t1]);
    tmb::decomp::lifted::ld128(call, (hierScratch + 0x190), &call.ctx->r[t2]);
    if (hasFlagBit9.full() != 0)
    {
        tmb::decomp::lifted::ld128(call, (hierScratch + 0x120), &call.ctx->r[t3]);
        tmb::decomp::lifted::ld128(call, (hierScratch + 0x130), &call.ctx->r[t4]);
        tmb::decomp::lifted::ld128(call, (hierScratch + 0x140), &call.ctx->r[t5]);
         goto storeClip;
    }
clipOther:
    tmb::decomp::lifted::ld128(call, (hierScratch + 0x150), &call.ctx->r[t3]);
    tmb::decomp::lifted::ld128(call, (hierScratch + 0x160), &call.ctx->r[t4]);
    tmb::decomp::lifted::ld128(call, (hierScratch + 0x170), &call.ctx->r[t5]);
storeClip:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae14))
        tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[v1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae18))
        tmb::decomp::lifted::st128(call, (writeCursor + 0x10), &call.ctx->r[t3]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae1c))
        tmb::decomp::lifted::st128(call, (writeCursor + 0x20), &call.ctx->r[t4]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae20))
        tmb::decomp::lifted::st128(call, (writeCursor + 0x30), &call.ctx->r[t2]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae24))
        tmb::decomp::lifted::st128(call, (writeCursor + 0x40), &call.ctx->r[t1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae28))
        tmb::decomp::lifted::st128(call, (writeCursor + 0x50), &call.ctx->r[t5]);
    quadwordCount = quadwordCount + 6;
    writeCursor = writeCursor + 0x60;
vu0Block:
    // type: s0 HierScratchpad
    vu0BlockWanted = as<HierScratchpad>(hierScratch)->vu0BlockOn;
    call.leave(t8, 0 + 0);
    if (vu0BlockWanted.full() != 0)
    {
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae44))
            call.leave64(t3, ctx->vi[14] & 0xFFFFu);
        if (call.reg64(t3) == 0)
            goto count;
        tmb::decomp::lifted::ld128(call, (hierScratch + 0x3d0), &call.ctx->r[t2]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae54))
            tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t2]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae58))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x10), &vf[10]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae5c))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x20), &vf[18]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae60))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x30), &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae64))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x40), &vf[13]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae68))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x50), &vf[14]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae6c))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x60), &vf[15]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae70))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x70), &vf[16]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae74))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x80), &vf[20]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae78))
            tmb::decomp::lifted::st128(call, (writeCursor + 0x90), &vf[21]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae7c))
            tmb::decomp::lifted::st128(call, (writeCursor + 0xa0), &vf[22]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eae80))
            tmb::decomp::lifted::st128(call, (writeCursor + 0xb0), &vf[28]);
        quadwordCount = quadwordCount + 0xc;
        writeCursor = writeCursor + 0xc0;
        call.leave(t8, 1);
    }
count:
    // type: a0 Vu1DmaPkt
    objectTag = as<Vu1DmaPkt>(packetState)->cursor;
    hasFlagBit12.setFull(objectFlags.full() & 0x1000ull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eaea0))
        as<QwData>(objectTag)->half0 = quadwordCount;
    if (hasFlagBit12.full() != 0)
    {
        call.ctx->r[t2] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eaea8))
            tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t2]);
            // type: s0 HierScratchpad
        call.leave(t5, as<HierScratchpad>(hierScratch)->mscalNoDraw);
    }
    else
    {
    program:
        objSkeleton = as<hierobject>(hierObj)->skeleton;
        call.leave(t4, objectFlags >> 1);
        call.leave(t2, 1);
        call.leave(v1, objectFlags >> 5);
        call.leave64(t6, objectFlags.full() & 0x100ull);
        if (objSkeleton.full() != 0)
        {
            tmb::decomp::lifted::ld128(call, (hierScratch + 0x1e0), &call.ctx->r[t1]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eaed0))
                tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t1]);
                // type: s0 HierScratchpad
            call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[10]);
            if (hasFlagBit8.full() != 0)
                goto end;
            call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[11]);
            if (call.reg64(s6) == call.reg64(t2))
                goto end;
            call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[9]);
            goto end;
        }
    programByFlags:
        tmb::decomp::lifted::ld128(call, (hierScratch + 0x1a0), &call.ctx->r[t7]);
        call.leave64(t4, call.reg64(t4) & 0x7ull);
        call.leave64(v1, call.reg64(v1) & 0x3ull);
        call.leave(v0, 2);
        call.leave(t1, objectFlags >> 10);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eaf00))
            tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[t7]);
            // type: s0 HierScratchpad
        call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[8]);
        if (flagBits1to3.full() == 0)
        {
            call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[0]);
            if (call.reg64(t2) == flagBits5to6.full())
                goto end;
            call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[1]);
            if (call.reg64(v0) == flagBits5to6.full())
                goto end;
            hasFlagBit10.setFull(call.reg64(t1) & 0x1ull);
            if (hasFlagBit10.full() != 0)
            {
                call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[2]);
                if (hasFlagBit8.full() != 0)
                    goto end;
                call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[3]);
                if (call.reg64(s6) == call.reg64(t2))
                    goto end;
                call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[4]);
                goto end;
            }
        programOther:
            // type: s0 HierScratchpad
            call.leave(t5, as<HierScratchpad>(hierScratch)->mscalDefault);
            if (call.reg64(t8) == 0)
            {
                call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[5]);
                if (hasFlagBit8.full() != 0)
                    goto end;
                call.leave(t5, as<HierScratchpad>(hierScratch)->mscalWords[6]);
                if (call.reg64(s6) == call.reg64(t2))
                    goto end;
                mscalCode = as<HierScratchpad>(hierScratch)->mscalWords[7];
            }
        }
    }
end:
    // type: a1 QwData
    call.ctx->r[v1] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eaf68))
        as<QwData>(writeCursor)->word3 = mscalCode;
    call.leave(v1, 0x70000000);
    // type: s0 HierScratchpad
    call.leave(v0, as<HierScratchpad>(hierScratch)->lightsStart);
    writeCursor = writeCursor + 0x10;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1eaf78))
        tmb::decomp::lifted::st128(call, writeCursor, &call.ctx->r[v1]);
        // type: a0 Vu1DmaPkt
    as<Vu1DmaPkt>(packetState)->cursor = writeCursor;
    return;
}
TMB_RESUMES(0x1eaae8, 0x1eab38u, 0x1eab40u, 0x1eab8cu, 0x1eab94u, 0x1eabc4u, 0x1eabf8u, 0x1eac38u, 0x1eac80u, 0x1eaca0u, 0x1eaca8u, 0x1eacd0u, 0x1ead10u, 0x1ead28u, 0x1ead40u, 0x1ead58u, 0x1eada0u, 0x1eadb8u, 0x1eadd0u, 0x1eae08u, 0x1eae14u, 0x1eae34u, 0x1eae94u, 0x1eaeb4u, 0x1eaeecu, 0x1eaf44u, 0x1eaf64u);
TMB_PORT_ORIGINAL(0x1eaae8);
