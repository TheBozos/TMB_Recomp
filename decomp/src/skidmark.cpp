// TMB decompilation: skidmark, the tire marks. Written by hand from the lifted routines; the rest of the file stays
// lifted.
#include "symbols.h"
#include "records/Fx.h"
#include "records/GameData.h"
#include "records/HierCsPool.h"
#include "records/SkidBuffer.h"
#include "records/SkidCS.h"
using tmb::decomp::records::Fx;
using tmb::decomp::records::GameData;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::SkidBuffer;
using tmb::decomp::records::SkidCS;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/FVector.h"
#include "records/IlnkList.h"
#include "frames/skidmark.h"
#include "records/TireDat.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::FVector;
using tmb::decomp::fieldAt;
using tmb::decomp::records::IlnkList;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::TireDat;

// bool skidmarkValidSkidMaterial(Vehicle *vehicle, _tireDat *tire): a tire leaves a mark unless it is in the air
// (+0xb8), on materials 29 to 31 (+0xa0), or, for vehicle 0x160 (+0x20a8), with any of its four parts (0xf0 bytes
// each from +0x1b70) set, or with the flag at +0x23bc set and state 2 at +0x2470. a2 the answer; a1 counts the parts,
// v1 walks them.
TMB_ROUTINE(0x168e78, "skidmarkValidSkidMaterial__7VehicleP8_tireDat", calls, v0)
{
    uint32_t inAir;
    uint32_t vehicleKind;
    uint32_t smashRaised;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kPart = 0x168eb8;
    const RegVar tiresLeft{call, a1}; // a1, role 1,2
    const uint32_t vehicle = call.arg(0);
    const RegVar tireCursor{call, v1}; // v1, role 1
    const auto none = [&] {
        call.leave(a2, 0);
        call.ret(0);
    };
    if (call.from != kPart)
    {
        const uint32_t tire = call.arg(1);
        inAir = as<TireDat>(tire)->inAir;
        call.leave(v0, inAir);
        call.leave(a2, 1);
        if (wide(inAir) != 0)
            return none();
        const uint16_t material = as<TireDat>(tire)->material;
        const bool noMark = static_cast<uint32_t>(material) - 29 < 3;
        call.leave(v0, noMark);
        if (noMark)
            return none();
        vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        const bool other = vehicleKind != 0x160;
        call.leave(v0, 0x160);
        tireCursor = vehicle + 0x1b70;
        if (other)
            return call.move(v0, a2);
        call.leave(a3, as<Vehicle>(vehicle)->specialActive);
        tiresLeft = 3;
    }
    for (;;)
    {
        smashRaised = as<Vehicle>(tireCursor - 0x1b70)->tires[0].smashRaised;
        call.leave(v0, smashRaised);
        tiresLeft = tiresLeft - 1;
        call.leave(v1, tireCursor + 0xf0);
        if (wide(smashRaised) != 0)
            call.leave(a2, 0);
        if (static_cast<int32_t>(tiresLeft) < 0)
            break;
        if (call.checkpoint(32, kPart))
            return;
    }
    if (call.reg64(a3) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicle)->axleStance ^ 2);
        if (call.reg64(v0) == 0)
            call.leave(a2, 0);
    }
    call.move(v0, a2);
}
TMB_RESUMES(0x168e78, 0x168eb8u);
// void SkidMarks::skidmarkInit(void): the two index lists over the 1500 skid marks (12-byte nodes, +8 next): the used
// list (nodes +0x17700, head +0x2a7b8) and the free list (nodes +0x1bd50, head +0x2a7bc), both ilnkListInit(.., 1500,
// head). Every mark's age (+0x29048, a word each) = 0 and the mark goes on the free list (ilnkListAdd). +0x2a3a0 = 0;
// the cs at 0x446770 is initialised (hierInitCs), kept at +0x2a3a4, its first word = skidBuffer, and tail jump
// hierCsAddToCsList(cs). s2 this, s1 the mark, s0 its age word, s4/s3 the free list and head offsets, s5 0x440000.
TMB_ROUTINE(0x168180, "skidmarkInit__9SkidMarks", calls, none)
{
    uint32_t moreMarks;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHierCsAddToCsList = 0x1d4eb8, kHierInitCs = 0x1d4f48, kIlnkListInit = 0x1d6a78, kIlnkListAdd = 0x1d6af8, kUsedListReady = 0x1681cc, kFreeListReady = 0x1681f4, kMarkFreed = 0x16821c, kCsReady = 0x168244, kMark = 0x168208
    };
    const RegVar ageCursor{call, s0}; // s0, role 1
    const RegVar selfHighPart{call, s0}; // s0, role 3
    const RegVar markIndex{call, s1}; // s1, role 1
    const RegVar skidCsAt{call, s1}; // s1, role 3
    const RegVar freeHeadHigh{call, s3}; // s3, role 1
    const RegVar freeHeadBase{call, s3}; // s3, role 2
    const RegVar freeListHigh{call, s4}; // s4, role 1
    const RegVar freeListBase{call, s4}; // s4, role 2
    const RegVar skidCsPage{call, s5}; // s5, role 1
    uint32_t skidCsHigh = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x70, {{s2, 0x20}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x60}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kUsedListReady:
        goto usedListReady;
    case kFreeListReady:
        goto freeListReady;
    case kMark:
        goto mark;
    case kMarkFreed:
        goto markFreed;
    case kCsReady:
        goto csReady;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x20}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
    {
        {
            const uint64_t skidMarks = call.reg64(a0);
            const uint32_t list = static_cast<uint32_t>(skidMarks) + 0x17700u;
            const uint32_t head = static_cast<uint32_t>(skidMarks) + 0x2a7b8u;
            const uint64_t skidMarksIn = skidMarks;
            self = static_cast<uint32_t>(skidMarksIn);
            call.leave64(v0, 0x17700ull);
            call.leave(a0, list);
            call.leave(a1, 0x5dc);
            call.leave(a2, head);
            call.leave64(s2, skidMarksIn);
            freeHeadHigh = 0x20000;
            freeListHigh = 0x10000;
        }
    }
    if (call.callGuest(8, kIlnkListInit, kUsedListReady)) return;
usedListReady:
    {
        const uint32_t list2 = self + 0x1bd50u;
        const uint32_t head2 = self + 0x2a7bcu;
        call.leave(a0, list2);
        call.leave(a1, 0x5dc);
        call.leave(a2, head2);
        markIndex = 0;
        skidCsPage = 0x440000;
        skidCsHigh = skidCsPage;
    }
    if (call.callGuest(8, kIlnkListInit, kFreeListReady)) return;
freeListReady:
    {
        const uint64_t freeListOffset = freeListHigh.full() | 0xbd50ull;
        const uint64_t freeHeadOffset = freeHeadHigh.full() | 0xa7bcull;
        const uint32_t firstAgeAt = self + 0x29048u;
        call.leave64(v0, 0x29048ull);
        ageCursor = firstAgeAt;
        freeHeadBase.setFull(freeHeadOffset);
        freeListBase.setFull(freeListOffset);
    }
    while (true)
    {
mark:
        fieldAt<&TheGame::skidMarksNode>(ageCursor) = 0;
        if (call.callGuest(8, kIlnkListAdd, kMarkFreed, {argIn64(a1, markIndex.full()), argIn(a0, self + freeListBase), argIn(a2, self + freeHeadBase)})) return;
    markFreed:
        {
            const uint32_t nextMarkIndex = markIndex + 1;
            moreMarks = static_cast<int64_t>(wide(nextMarkIndex)) < 1500;
            const uint32_t nextAgeAt = ageCursor + 4;
            call.leave(v0, moreMarks);
            call.leave(s0, nextAgeAt);
            call.leave(s1, nextMarkIndex);
        }
        if (wide(moreMarks) == 0)
            break;
        if (call.checkpoint(32, kMark)) return;
    }
    {
        const uint32_t skidCs = skidCsHigh + 0x6770;
        const uint32_t selfHigh = self + 0x20000u;
        fieldAt<&TheGame::skidMarksNode>(selfHigh + 0x3a0) = 0;
        call.leave(a0, skidCs);
        selfHighPart = selfHigh;
        skidCsAt = skidCs;
    }
    if (call.callGuest(8, kHierInitCs, kCsReady)) return;
csReady:
    {
        fieldAt<&TheGame::skidMarksCs>(selfHighPart + 0x3a4) = skidCsAt;
        // skidBuffer;
        const uint64_t skidCsSaved = skidCsAt.full();
        as<SkidCS>(skidCsHigh + 0x6770)->epNode = sym::skidBuffer.address;
        call.leave(v0, sym::skidBuffer.address);
        call.leave64(a0, skidCsSaved);
    }
    finish();
    call.jumpGuest(kHierCsAddToCsList);
    return;
}
TMB_RESUMES(0x168180, 0x1681ccu, 0x1681f4u, 0x168208u, 0x16821cu, 0x168244u);

// void SkidMarks::skidmarkUpdate(void): the visible count +0x2a7c0 = 0; walks the used list (head +0x2a7b8, nodes 12
// bytes from +0x17700, +8 next, -1 ends): each mark's age (+0x29048 + i * 4) += timerGetFieldsLastFrame(); at 481 or
// more the mark moves to the free list (ilnkListRem from the used list, ilnkListAdd to the free list, nodes +0x1bd50,
// head +0x2a7bc), otherwise the count goes up. s1 this, s3 this + 0x28000, s7 the ages, s0 the mark, fp -1; s2/s6 the
// used list and head offsets, s5/s4 the free ones.
TMB_ROUTINE(0x168280, "skidmarkUpdate__9SkidMarks", calls, none)
{
    uint32_t next2;
    uint32_t skidMarksUsedHead;
    uint32_t stillFresh;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kIlnkListAdd = 0x1d6af8, kIlnkListRem = 0x1d6b48, kTimerGetFieldsLastFrame = 0x1f6a50, kAged = 0x168300, kRemoved = 0x168330, kFreed = 0x168340, kMark = 0x1682f8
    };
    const RegVar fieldsElapsed{call, v0}; // v0, role 2
    const RegVar listOffset{call, v1}; // v1, role 8
    const RegVar usedListBase{call, s2}; // s2, role 1
    const RegVar selfHighPart{call, s3}; // s3, role 1
    const RegVar freeHeadBase{call, s4}; // s4, role 1
    const RegVar freeListBase{call, s5}; // s5, role 1
    const RegVar usedHeadBase{call, s6}; // s6, role 1
    const RegVar agesBase{call, s7}; // s7, role 1
    const RegVar currentMark{call, s0}; // s0
    uint32_t markIndex = currentMark; // what s0 holds (a resume re-enters here)
    uint32_t usedListOffset = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t freeHeadOffset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t freeListOffset = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t usedHeadOffset = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t selfHighSavedSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t ages = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xa0, {{s1, 0x10}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kMark:
        goto mark;
    case kAged:
        goto aged;
    case kRemoved:
        goto removed;
    case kFreed:
        goto freed;
    default:
        return;
    }
    call.open64(0xa0, {{s1, 0x10}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        {
            const uint64_t skidMarks = call.reg64(a0);
            const uint32_t selfHigh = static_cast<uint32_t>(skidMarks) + 0x28000u;
            skidMarksUsedHead = fieldAt<&TheGame::skidMarksUsedHead>(selfHigh + 0x27b8);
            fieldAt<&TheGame::skidMarksVisible>(selfHigh + 0x27c0) = 0;
            const uint64_t skidMarksIn = skidMarks;
            self = static_cast<uint32_t>(skidMarksIn);
            call.leave(v0, selfHigh);
            call.leave(v1, 0xffffffffu);
            currentMark = skidMarksUsedHead;
            markIndex = currentMark;
            call.leave64(s1, skidMarksIn);
        }
    }
    if (wide(skidMarksUsedHead) == 0xffffffffffffffffull)
        goto done;
    {
        const uint64_t selfHighSaved = call.reg64(v0);
        const uint32_t agesAt = static_cast<uint32_t>(selfHighSaved) + 0x1048;
        usedListBase.setFull(0x17700ull);
        usedListOffset = usedListBase;
        selfHighPart.setFull(selfHighSaved);
        selfHighSavedSaved = selfHighPart;
        freeHeadBase.setFull(0x2a7bcull);
        freeHeadOffset = freeHeadBase;
        freeListBase.setFull(0x1bd50ull);
        freeListOffset = freeListBase;
        usedHeadBase.setFull(0x2a7b8ull);
        usedHeadOffset = usedHeadBase;
        agesBase = agesAt;
        ages = agesBase;
        call.leave(fp, 0xffffffffu);
    }
mark:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAged)) return;
aged:
    {
        const uint32_t ageOffset = markIndex << 2;
        const uint32_t ageAt = ages + ageOffset;
        const uint32_t skidMarkAge = element<&TheGame::skidMarkAge>(ageAt);
        const uint32_t skidMarkAge2 = skidMarkAge + fieldsElapsed;
        element<&TheGame::skidMarkAge>(ageAt) = skidMarkAge2;
        stillFresh = static_cast<int64_t>(wide(skidMarkAge2)) < 481;
        call.leave(v1, stillFresh);
        call.leave(a0, ageAt);
    }
    if (wide(stillFresh) != 0)
    {
        call.leave(v0, fieldAt<&TheGame::skidMarksVisible>(selfHighSavedSaved + 0x27c0));
    }
    else
    {
        if (call.callGuest(8, kIlnkListRem, kRemoved, {argIn(a0, self + usedListOffset), argIn64(a1, currentMark.full()), argIn(a2, self + usedHeadOffset)})) return;
    removed:
        if (call.callGuest(8, kIlnkListAdd, kFreed, {argIn(a0, self + freeListOffset), argIn64(a1, currentMark.full()), argIn(a2, self + freeHeadOffset)})) return;
    freed:
        call.leave(v1, 0xc);
        goto next;
    }
    {
        const uint32_t visibleCount = call.reg(v0) + 1;
        fieldAt<&TheGame::skidMarksVisible>(selfHighSavedSaved + 0x27c0) = visibleCount;
        call.leave(v0, visibleCount);
        call.leave(v1, 0xc);
    }
next:
    listOffset.setFull(bozo::mult(ctx->hi, ctx->lo, markIndex, call.reg(v1)));
    {
        const uint32_t ilnkList = listOffset + self;
        const uint32_t ilnkList2 = ilnkList + usedListOffset;
        // type: ilnkList2 IlnkList
        next2 = as<IlnkList>(ilnkList2)->next;
        call.leave(v0, ilnkList2);
        currentMark = next2;
        markIndex = currentMark;
    }
    if (wide(next2) != call.reg64(fp))
    {
        if (call.checkpoint(32, kMark)) return;
        goto mark;
    }
done:
    return finish();
}
TMB_RESUMES(0x168280, 0x1682f8u, 0x168300u, 0x168330u, 0x168340u);

// void Vehicle::skidmarkUpdateVehicleSkidmarks(void): a vehicle that is out (+0x1ef8) or flagged at +0x490 kills the
// two tire dust effects (tires 1 and 2: +0x1d18/+0x1d12 and +0x1e08/+0x1e02 set to -1, particleKillFx). With the cs
// (+0x2018) drawn (+0xe) each of tires 2 and 3 (0xf0 bytes from +0x1a90; +0xa0 the material, +0xa2 the material of
// the effect, +0xa8 the effect): a material change kills the effect; materials 8 and 4 make a spray when |speed|
// (+0x2c4) > 0.5f: a new effect (particleCreateFx at the cs, fx 0x30 for material 8, 0x31 for 4, from
// upAndBackLeft/Right(Mud), offset (+0x3a4, +0x3ac, +0x394) with x negated for tire 3 and zeroed for tire 2 on kind
// 0x140); its particle (particleGetParticle) gets sizes speed (+0x2d4) * 0.075f/0.1f and 0.3f/0.4f; unused tires have
// their effect killed after the loop. Skids: with none of the flags +0x474, +0x47c, +0x48f nothing is marked; +0x47c
// or +0x48f set a mark with the rear mode s4 = 2; with only +0x474 a mark needs speed (+0x2d4) > 0.733333f and
// |slide| (+0x280) > 0.15f (the mark flag sp+0x30). With a mark and tire 0's material valid
// (skidmarkValidSkidMaterial): for kind with +0x2110 set and no effect on tire 0, materials with a smc2fx entry start
// mud effects (particleCreateFx) on tires 0 and 1 (offset x negated for 1, zero for kind 0x140); then
// skidmarkAddSkidMark on the tires: 2 and 3 when +0x468 is 1, else 0 (not kind 0x140), 1, 2 and 3 (not when kind
// 0x140 with s4 set); +0x482 = 1. Then splashes: for each tire from 0 (kind 0x140: 1, kind 0x160: 2) with no spray,
// in the air flag +0xb8 clear and a splash (+0xbc) pending: fx 0x54 (material 8) or 0x55 (4) with splashMatForTire,
// and +0xbc = 0. Without a mark this frame and +0x482 set, every tire's +0xa4 = -1 and +0xd4/+0xd8 = 0, +0x482 = 0.
// s1 this, s0 the tire, s3 its index, s4 the spray flag word (sp+8..) or the rear mode, s6 sp+0x10 (the effect
// offset), s7 -1, s5 8, fp 3, s2 the effect offset or the smc2fx table; sp+0x30 the mark flag, sp+0x38 tire 0.
TMB_ROUTINE(0x1683a0, "skidmarkUpdateVehicleSkidmarks__7Vehicle", calls, none)
{
    uint32_t speed;
    uint32_t sprayOffsetX2;
    uint32_t speedMin;
    uint32_t speedMax;
    uint32_t absSpeed;
    uint32_t c0_733333;
    uint32_t driftVectorX;
    uint32_t c0_15;
    uint32_t effectOffsetX2;
    uint32_t effectOffsetX3;
    uint32_t tireOffsetX;
    uint32_t rearAxleY;
    uint32_t rearAxleY2;
    uint32_t effectOffsetX4;
    uint32_t airborne;
    uint64_t rolledOver;
    uint64_t material;
    uint64_t sprayMaterial;
    uint32_t material2;
    uint32_t sprayFx2;
    uint32_t vehicleKind2;
    uint32_t sprayFx3;
    uint64_t material3;
    uint64_t drifting;
    uint64_t flags478Byte4;
    uint64_t flags488Byte7;
    uint64_t flags488Byte72;
    uint32_t nearPlayer;
    uint32_t tire0;
    uint32_t sprayFx4;
    uint32_t vehicleKind3;
    uint32_t tire2Spray2;
    uint32_t tire3Spray;
    uint32_t vehicleKind4;
    uint32_t vehicleKind5;
    uint32_t vehicleKind6;
    uint32_t inAir;
    uint32_t wasInAir;
    uint64_t material4;
    uint32_t vehicleKind7;
    uint32_t tire02;
    uint64_t skidMarkLaid;
    uint32_t tire03;
    uint32_t markFlag;
    uint64_t smc2fx2;
    uint32_t materialSigned2;
    uint32_t materialSigned;
    uint32_t viewBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSkidmarkAddSkidMark = 0x168a98, kSkidmarkValidSkidMaterial = 0x168e78, kMathfSetFVector = 0x1dc008, kParticleCreateFx = 0x1e67d0, kParticleGetParticle = 0x1e7088, kParticleKillFx = 0x1e70b0, kMemset = 0x21d0b8, kCleared = 0x1683e0, kSprayKilled = 0x16844c, kSprayOffset = 0x1684b8, kSprayMade = 0x168564, kHaveParticle = 0x168588, kMaterialChecked = 0x168678, kMudOffset = 0x1686cc, kMud0Killed = 0x1686ec, kMud0Made = 0x168720, kMud1Killed = 0x168750, kMud1Made = 0x168784, kRear2Marked = 0x1687a0, kRear3Marked = 0x1687ac, kTire0Marked = 0x1687d0, kTire1Marked = 0x1687dc, kTire2Marked = 0x1687e8, kTire3Marked = 0x16880c, kSplashOffset = 0x168830, kSplash8 = 0x1688f4, kSplash4 = 0x168930, kUnusedKilled = 0x168a10, kDust1Killed = 0x168a44, kDust2Killed = 0x168a5c, kSprayTire = 0x168430, kSplashTire = 0x168898, kResetTire = 0x1689c0, kUnusedTire = 0x1689f0
    };
    const RegVar sprayParticle{call, a0}; // a0, role 14
    const RegVar fxNone{call, s7}; // s7, role 1
    const RegVar vehicleCs{call, v0}; // v0, role 15
    const RegVar newFx{call, v0}; // v0, role 20,43,47
    const RegVar moreSprayTires{call, v0}; // v0, role 26
    const RegVar validMaterial{call, v0}; // v0, role 35
    const RegVar tireOffset{call, v0}; // v0, role 64
    const RegVar sprayFlag{call, v0}; // v0, role 66
    const RegVar moreSplashTires{call, v0}; // v0, role 76
    const RegVar thisVehicle{call, s1}; // s1, role 1
    const RegVar unusedFlagAt{call, s1}; // s1, role 2,3,4,5
    const RegVar sprayEffectOffset{call, s2}; // s2, role 1
    const RegVar smc2fxTable{call, s2}; // s2, role 2
    const RegVar splashMatCursor{call, s2}; // s2, role 3
    const RegVar sprayTireIndex{call, s3}; // s3, role 1,2,3,4
    const RegVar splashTireIndex{call, s3}; // s3, role 8,9,10
    const RegVar tiresToReset{call, s3}; // s3, role 11,12
    const RegVar unusedTiresLeft{call, s3}; // s3, role 13,14
    const RegVar sprayFlagCursor{call, s4}; // s4, role 1,6
    const RegVar rearMode{call, s4}; // s4, role 5
    const RegVar effectOffsetBase{call, s6}; // s6, role 1
    const RegVar tireCursor{call, s0}; // s0
    uint32_t noFx = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t tire = tireCursor; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &speedMagnitude = f[0]; // f0, role 3
    uint32_t &sprayX = f[0]; // f0, role 5
    uint32_t &absDrift = f[0]; // f0, role 15
    uint32_t &tireX = f[0]; // f0, role 35
    uint32_t &carSpeed = f[1]; // f1, role 7,8
    uint32_t &sideOffset = f[12]; // f12, role 25
    uint32_t &bodyBottomZ = f[14]; // f14
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kSprayTire:
        goto sprayTire;
    case kSprayKilled:
        goto sprayKilled;
    case kSprayOffset:
        goto sprayOffset;
    case kSprayMade:
        goto sprayMade;
    case kHaveParticle:
        goto haveParticle;
    case kMaterialChecked:
        goto materialChecked;
    case kMudOffset:
        goto mudOffset;
    case kMud0Killed:
        goto mud0Killed;
    case kMud0Made:
        goto mud0Made;
    case kMud1Killed:
        goto mud1Killed;
    case kMud1Made:
        goto mud1Made;
    case kRear2Marked:
        goto rear2Marked;
    case kRear3Marked:
        goto rear3Marked;
    case kTire0Marked:
        goto tire0Marked;
    case kTire1Marked:
        goto tire1Marked;
    case kTire2Marked:
        goto tire2Marked;
    case kTire3Marked:
        goto tire3Marked;
    case kSplashOffset:
        goto splashOffset;
    case kSplashTire:
        goto splashTire;
    case kSplash8:
        goto splash8;
    case kSplash4:
        goto splash4;
    case kResetTire:
        goto resetTire;
    case kUnusedTire:
        goto unusedTire;
    case kUnusedKilled:
        goto unusedKilled;
    case kDust1Killed:
        goto dust1Killed;
    case kDust2Killed:
        goto dust2Killed;
    default:
        return;
    }
    call.open64(0xe0, {{s1, 0x50}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}});
    call.leave(a1, 0);
    call.leave(a2, 0x10);
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    call.move(a0, sp);
    as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedS0 = tireCursor.full();
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->markFlag = 0;
    airborne = as<Vehicle>(self)->airborne;
    call.leave(v0, airborne);
    if (wide(airborne) != 0)
    {
        call.leave(a0, as<Vehicle>(self)->tires[2].sprayFx);
        goto out;
    }
    rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->rolledOver));
    call.leave64(v0, rolledOver);
    if (rolledOver != 0)
    {
        call.leave(a0, as<Vehicle>(self)->tires[2].sprayFx);
        goto out;
    }
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        viewBits = as<HierCsPool>(cs)->viewBits;
        const uint32_t tire2At = self + 0x1c70;
        call.leave(v0, cs);
        call.leave(v1, viewBits);
        tireCursor = tire2At;
        tire = tireCursor;
    }
    if (wide(viewBits) == 0)
        goto notDrawn;
    {
        const uint32_t sprayOffset2 = call.sp() + offsetof(VehicleSkidmarkUpdateVehicleSkidmarksFrame, sprayOffsetX);
        as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->tire0 = tire;
        as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->sprayOffset = sprayOffset2;
        const uint32_t effectOffsetAt = call.sp() + offsetof(VehicleSkidmarkUpdateVehicleSkidmarksFrame, effectOffsetX);
        const uint32_t tire2SprayAt = call.sp() + offsetof(VehicleSkidmarkUpdateVehicleSkidmarksFrame, tire2Spray);
        sprayTireIndex = 2;
        sprayFlagCursor = tire2SprayAt;
        call.leave(s5, 8);
        effectOffsetBase = effectOffsetAt;
        fxNone = 0xffffffffu;
        noFx = fxNone;
        call.leave(fp, 3);
    }
sprayTire:
    as<Vehicle>(sprayFlagCursor - 0x1d18)->tires[2].sprayFx = 0;
    material = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).material));
    call.leave64(v1, material);
    sprayMaterial = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).sprayMaterial));
    call.leave64(v0, sprayMaterial);
    call.leave(a0, element<&Vehicle::tires>(tire).material);
    if (material != sprayMaterial)
    {
        if (call.callGuest(8, kParticleKillFx, kSprayKilled, {argIn(a0, element<&Vehicle::tires>(tire).sprayFx)})) return;
    sprayKilled:
        material2 = element<&Vehicle::tires>(tire).material;
        call.leave(a0, material2);
        element<&Vehicle::tires>(tire).sprayFx = noFx;
        element<&Vehicle::tires>(tire).sprayMaterial = material2;
    }
    {
        const uint32_t materialShifted = call.reg(a0) << 16;
        materialSigned = static_cast<uint32_t>(static_cast<int32_t>(materialShifted) >> 16);
        call.leave(v0, 4);
        call.leave(v1, materialSigned);
    }
    if (wide(materialSigned) != call.reg64(s5))
    {
        if (wide(materialSigned) != 4ull)
        {
            call.leave(v0, element<&Vehicle::tires>(tire).sprayFx);
            goto checkEffectLoaded;
        }
    }
    speed = as<Vehicle>(self)->speed;
    call.leave(at, 0x3f000000); // 0.5f
    f[1] = 0x3f000000u;
    speedMagnitude = speed & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f000000u, speedMagnitude));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto checkEffect;
    sprayFx2 = element<&Vehicle::tires>(tire).sprayFx;
    call.leave(v1, sprayFx2);
    as<Vehicle>(sprayFlagCursor - 0x1d18)->tires[2].sprayFx = call.reg(v0);
    if (wide(sprayFx2) != fxNone.full())
        goto sizeParticle;
    sprayEffectOffset = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->sprayOffset;
    f[12] = as<Vehicle>(self)->tireOffsetX;
    f[13] = as<Vehicle>(self)->rearAxleY;
    call.move(a0, s2);
    bodyBottomZ = as<Vehicle>(self)->bottomZ;
    if (call.callGuest(8, kMathfSetFVector, kSprayOffset)) return;
sprayOffset:
    call.leave(v0, 2);
    sprayX = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->sprayOffsetX;
    if (sprayTireIndex.full() == 2ull)
    {
        vehicleKind2 = as<Vehicle>(self)->vehicleKind;
        call.leave(v1, vehicleKind2);
        call.leave(v0, 0x140);
        if (wide(vehicleKind2) == 0x140ull)
        {
            as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->sprayOffsetX = 0;
            goto pickFx;
        }
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).material)));
        goto pickFxLoaded;
    }
    sprayOffsetX2 = sprayX ^ 0x80000000;
    f[0] = sprayOffsetX2;
    as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->sprayOffsetX = sprayOffsetX2;
pickFx:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).material)));
pickFxLoaded:
    {
        const bool c = call.reg64(v0) != call.reg64(s5);
        vehicleCs = as<Vehicle>(self)->cs;
        if (c)
            goto mudSpray;
    }
    call.leave(a1, vehicleCs + 0x20);
    call.leave(a0, vehicleCs + 0x10);
    if (sprayTireIndex.full() == call.reg64(fp))
    {
        {
            call.leave(v0, 0x440000);
            call.leave(t0, sym::upAndBackLeft_795.address);
        }
        goto sprayFx;
        // upAndBackLeft_795;
    }
    {
        call.leave(v0, 0x440000);
        call.leave(t0, sym::upAndBackRight_796.address);
    }
    // upAndBackRight_796;
sprayFx:
    {
        f[12] = 0x3f800000u;
        const uint64_t sprayOffsetSaved = sprayEffectOffset.full();
        f[13] = 0;
        call.leave(at, 0x3f800000);
        call.leave(a2, 0x30);
        call.leave64(a3, sprayOffsetSaved);
    }
    goto createSpray;
mudSpray:
    call.leave(a1, call.reg(v0) + 0x20);
    call.leave(a0, call.reg(v0) + 0x10);
    if (sprayTireIndex.full() == call.reg64(fp))
    {
        {
            call.leave(v0, 0x440000);
            call.leave(t0, sym::upAndBackLeftMud_797.address);
        }
        goto mudSprayFx;
        // upAndBackLeftMud_797;
    }
    {
        call.leave(v0, 0x440000);
        call.leave(t0, sym::upAndBackRightMud_798.address);
    }
    // upAndBackRightMud_798;
mudSprayFx:
    {
        f[12] = 0x3f800000u;
        const uint64_t mudSprayOffsetSaved = sprayEffectOffset.full();
        f[13] = 0;
        call.leave(at, 0x3f800000);
        call.leave(a2, 0x31);
        call.leave64(a3, mudSprayOffsetSaved);
    }
createSpray:
    if (call.callGuest(8, kParticleCreateFx, kSprayMade, {argIn(t1, 0)})) return;
sprayMade:
    element<&Vehicle::tires>(tire).sprayFx = newFx;
checkEffect:
    call.leave(v0, element<&Vehicle::tires>(tire).sprayFx);
checkEffectLoaded:
    if (call.reg64(v0) == fxNone.full())
    {
        sprayTireIndex = sprayTireIndex + 1;
        goto nextSprayTire;
    }
sizeParticle:
    sprayFx3 = as<Vehicle>(sprayFlagCursor - 0x1d18)->tires[2].sprayFx;
    call.leave(v0, sprayFx3);
    if (wide(sprayFx3) == 0)
    {
        sprayTireIndex = sprayTireIndex + 1;
    }
    else
    {
        if (call.callGuest(8, kParticleGetParticle, kHaveParticle, {argIn(a0, element<&Vehicle::tires>(tire).sprayFx)})) return;
    haveParticle:
        sprayParticle.setFull(call.reg64(v0));
        carSpeed = as<Vehicle>(self)->absSpeed;
        material3 = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).material));
        call.leave64(v0, material3);
        f[0] = 0x3d99999au; // 0.075f
        call.leave(v1, element<&Vehicle::tires>(tire).material);
        if (material3 == call.reg64(s5))
        {
            f[0] = 0x3dcccccdu; // 0.1f
        }
        {
            speedMin = bozo::fmul(ctx, carSpeed, f[0]);
            as<Fx>(sprayParticle)->speedMin = speedMin;
            const uint32_t materialShifted2 = call.reg(v1) << 16;
            materialSigned2 = static_cast<uint32_t>(static_cast<int32_t>(materialShifted2) >> 16);
            f[0] = 0x3e99999au; // 0.3f
            carSpeed = as<Vehicle>(self)->absSpeed;
            call.leave(v0, materialSigned2);
        }
        if (wide(materialSigned2) == call.reg64(s5))
        {
            f[0] = 0x3ecccccdu; // 0.4f
        }
        speedMax = bozo::fmul(ctx, carSpeed, f[0]);
        f[0] = speedMax;
        as<Fx>(sprayParticle)->speedMax = speedMax;
        sprayTireIndex = sprayTireIndex + 1;
    }
nextSprayTire:
    call.leave(s4, sprayFlagCursor + 4);
    moreSprayTires = static_cast<int64_t>(sprayTireIndex.full()) < 4;
    tireCursor = tire + 0xf0;
    tire = tireCursor;
    if (moreSprayTires.full() != 0)
    {
        if (call.checkpoint(32, kSprayTire)) return;
        goto sprayTire;
    }
    drifting = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->drifting));
    call.leave64(v0, drifting);
    call.leave(v1, as<Vehicle>(self)->flags478Byte4);
    if (drifting == 0)
    {
        flags478Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->flags478Byte4));
        call.leave64(v0, flags478Byte4);
        call.leave(s4, 0);
        if (flags478Byte4 != 0)
            goto checkBrake;
        flags488Byte7 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->flags488Byte7));
        call.leave64(v0, flags488Byte7);
        if (flags488Byte7 == 0)
            goto splashes;
         goto checkBrake;
    }
    call.leave(s4, 0);
checkBrake:
    call.leave(v0, 1);
    if (call.reg64(v1) == 0)
    {
        flags488Byte72 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->flags488Byte7));
        {
            const bool c = flags488Byte72 == 0;
            call.leave(v0, 1);
            if (c)
                goto checkSlide;
        }
    }
    rearMode = 2;
    goto setMark;
checkSlide:
    absSpeed = as<Vehicle>(self)->absSpeed;
    f[1] = absSpeed;
    c0_733333 = 0x3f3bbbbcu; // 0.733333f
    f[0] = c0_733333;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_733333, absSpeed));
    call.leave(v0, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->markFlag);
    if (!bozo::fcond(ctx))
        goto checkMark;
    driftVectorX = as<Vehicle>(self)->driftVectorX;
    c0_15 = 0x3e19999au; // 0.15f
    f[1] = c0_15;
    absDrift = driftVectorX & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_15, absDrift));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto markLoaded;
setMark:
    as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->markFlag = call.reg(v0);
markLoaded:
    call.leave(v0, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->markFlag);
checkMark:
    call.leave(a1, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->tire0);
    if (call.reg64(v0) == 0)
        goto splashes;
    if (call.callGuest(8, kSkidmarkValidSkidMaterial, kMaterialChecked, {argIn64(a0, thisVehicle.full())})) return;
materialChecked:
    if (validMaterial.full() == 0)
    {
        f[12] = as<Vehicle>(self)->tireOffsetX;
        goto splashesLoaded;
    }
    nearPlayer = as<Vehicle>(self)->nearPlayer;
    call.leave(v0, nearPlayer);
    tire0 = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->tire0;
    tireCursor = tire0;
    tire = tireCursor;
    if (wide(nearPlayer) != 0)
    {
        call.leave(v1, 0xffffffff);
        sprayFx4 = element<&Vehicle::tires>(tire).sprayFx;
        call.leave(v0, sprayFx4);
        if (wide(sprayFx4) != 0xffffffffffffffffull)
        {
            call.leave(v1, as<Vehicle>(self)->skidTireMode);
            goto addMarksLoaded;
        }
        {
            const uint64_t tire2Material = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).material));
            // smc2fx;
            const uint32_t smc2fxEntryAt = static_cast<uint32_t>(tire2Material) + sym::smc2fx.address;
            smc2fx2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameData::smc2fx>(smc2fxEntryAt)));
            const uint64_t effectOffsetSaved = effectOffsetBase.full();
            call.leave64(v0, smc2fx2);
            call.leave(v1, smc2fxEntryAt);
            call.leave64(a0, effectOffsetSaved);
            smc2fxTable = sym::smc2fx.address;
        }
        if (smc2fx2 == 0)
            goto addMarks;
        f[12] = as<Vehicle>(self)->tireOffsetX;
        f[13] = as<Vehicle>(self)->rearAxleY;
        call.leave(s3, 0x140);
        bodyBottomZ = as<Vehicle>(self)->bottomZ;
        if (call.callGuest(8, kMathfSetFVector, kMudOffset)) return;
    mudOffset:
        vehicleKind3 = as<Vehicle>(self)->vehicleKind;
        call.leave(v1, vehicleKind3);
        if (wide(vehicleKind3) == call.reg64(s3))
        {
            as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->effectOffsetX = 0;
        }
        tire2Spray2 = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->tire2Spray;
        call.leave(v0, tire2Spray2);
        if (wide(tire2Spray2) == 0)
        {
            if (call.callGuest(8, kParticleKillFx, kMud0Killed, {argIn(a0, element<&Vehicle::tires>(tire).sprayFx)})) return;
        mud0Killed:
            {
                const uint64_t mud0Material = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).material));
                const uint64_t offset = effectOffsetBase.full();
                const uint32_t cs2 = as<Vehicle>(self)->cs;
                const uint32_t mud0FxEntryAt = static_cast<uint32_t>(mud0Material) + smc2fxTable;
                f[12] = 0x3f800000u;
                const uint32_t cs2Plus32 = cs2 + 0x20;
                const uint64_t smc2fx3 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameData::smc2fx>(mud0FxEntryAt)));
                f[13] = 0;
                const uint32_t cs2Plus16 = cs2 + 0x10;
                call.leave(at, 0x3f800000);
                call.leave(v0, mud0FxEntryAt);
                if (call.callGuest(8, kParticleCreateFx, kMud0Made, {argIn(a0, cs2Plus16), argIn(a1, cs2Plus32), argIn64(a2, smc2fx3), argIn64(a3, offset), argIn(t0, 0), argIn(t1, 0)})) return;
            }
        mud0Made:
            element<&Vehicle::tires>(tire).sprayFx = newFx;
            call.leave(v1, as<Vehicle>(self)->vehicleKind);
        }
        tire3Spray = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->tire3Spray;
        call.leave(v0, tire3Spray);
        if (call.reg64(v1) != call.reg64(s3))
        {
            if (wide(tire3Spray) != 0)
            {
                call.leave(v1, as<Vehicle>(self)->skidTireMode);
                goto addMarksLoaded;
            }
            {
                effectOffsetX2 = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->effectOffsetX;
                const uint32_t vehicle = self + 0x1d60;
                const uint32_t handle = element<&Vehicle::tires>(vehicle).sprayFx;
                effectOffsetX3 = effectOffsetX2 ^ 0x80000000;
                f[0] = effectOffsetX3;
                as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->effectOffsetX = effectOffsetX3;
                call.leave(a0, handle);
                tireCursor = vehicle;
                tire = tireCursor;
            }
            if (call.callGuest(8, kParticleKillFx, kMud1Killed)) return;
        mud1Killed:
            {
                const uint64_t mud1Material = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).material));
                const uint64_t offset2 = effectOffsetBase.full();
                const uint32_t cs3 = as<Vehicle>(self)->cs;
                const uint32_t mud1FxEntryAt = static_cast<uint32_t>(mud1Material) + smc2fxTable;
                f[12] = 0x3f800000u;
                const uint32_t cs3Plus32 = cs3 + 0x20;
                const uint64_t smc2fx4 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameData::smc2fx>(mud1FxEntryAt)));
                f[13] = 0;
                const uint32_t cs3Plus16 = cs3 + 0x10;
                call.leave(at, 0x3f800000);
                call.leave(v0, mud1FxEntryAt);
                if (call.callGuest(8, kParticleCreateFx, kMud1Made, {argIn(a0, cs3Plus16), argIn(a1, cs3Plus32), argIn64(a2, smc2fx4), argIn64(a3, offset2), argIn(t0, 0), argIn(t1, 0)})) return;
            }
        mud1Made:
            element<&Vehicle::tires>(tire).sprayFx = newFx;
        }
    }
addMarks:
    call.leave(v1, as<Vehicle>(self)->skidTireMode);
addMarksLoaded:
    call.leave(v0, 1);
    call.move(a0, s1);
    if (call.reg64(v1) == 1ull)
    {
        if (call.callGuest(8, kSkidmarkAddSkidMark, kRear2Marked, {argIn(a1, 2)})) return;
    rear2Marked:
        if (call.callGuest(8, kSkidmarkAddSkidMark, kRear3Marked, {argIn64(a0, thisVehicle.full()), argIn(a1, 3)})) return;
    rear3Marked:
        call.leave(v0, 1);
    }
    else
    {
        call.leave(v0, 0x140);
        if (rearMode.full() == 0)
        {
            vehicleKind4 = as<Vehicle>(self)->vehicleKind;
            call.leave(v1, vehicleKind4);
            if (wide(vehicleKind4) != 0x140ull)
            {
                if (call.callGuest(8, kSkidmarkAddSkidMark, kTire0Marked, {argIn(a1, 0)})) return;
            tire0Marked:
                call.move(a0, s1);
            }
            if (call.callGuest(8, kSkidmarkAddSkidMark, kTire1Marked, {argIn(a1, 1)})) return;
        tire1Marked:
            call.move(a0, s1);
        }
        if (call.callGuest(8, kSkidmarkAddSkidMark, kTire2Marked, {argIn(a1, 2)})) return;
    tire2Marked:
        vehicleKind5 = as<Vehicle>(self)->vehicleKind;
        call.leave(v1, vehicleKind5);
        call.leave(v0, 0x140);
        call.move(a0, s1);
        if (wide(vehicleKind5) == 0x140ull)
        {
            call.leave(v0, 1);
            if (rearMode.full() != 0)
                goto marked;
            call.move(a0, s1);
        }
        if (call.callGuest(8, kSkidmarkAddSkidMark, kTire3Marked, {argIn(a1, 3)})) return;
    tire3Marked:
        call.leave(v0, 1);
    }
marked:
    as<Vehicle>(self)->skidMarkLaid = call.reg(v0);
splashes:
    sideOffset = as<Vehicle>(self)->tireOffsetX;
splashesLoaded:
    call.move(a0, s6);
    f[13] = as<Vehicle>(self)->frontAxleY;
    call.leave(s3, 0);
    f[12] = sideOffset ^ 0x80000000;
    bodyBottomZ = as<Vehicle>(self)->bottomZ;
    if (call.callGuest(8, kMathfSetFVector, kSplashOffset)) return;
splashOffset:
    vehicleKind6 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind6);
    {
        const bool c = wide(vehicleKind6) != 0x140ull;
        call.leave(v0, 0x160);
        if (!c)
        {
            call.leave(s3, 1);
            as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->effectOffsetX = 0;
            goto splashStart;
        }
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0xf0);
        if (c)
            goto splashStartLoaded;
    }
    tireOffsetX = as<Vehicle>(self)->tireOffsetX;
    f[1] = tireOffsetX;
    splashTireIndex = 2;
    rearAxleY = as<Vehicle>(self)->rearAxleY;
    f[0] = rearAxleY;
    as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->effectOffsetX = tireOffsetX;
    as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->effectOffsetY = rearAxleY;
splashStart:
    call.leave(v0, 0xf0);
splashStartLoaded:
    call.leave(v1, static_cast<int64_t>(splashTireIndex.full()) < 4);
    tireOffset.setFull(bozo::mult(ctx->hi, ctx->lo, splashTireIndex, call.reg(v0)));
    {
        const uint32_t tireFieldOffset = tireOffset + 0x1a90;
        const uint32_t splashTireAt = self + tireFieldOffset;
        call.leave(v0, tireFieldOffset);
        tireCursor = splashTireAt;
        tire = tireCursor;
    }
    if (call.reg64(v1) == 0)
        goto checkMarked;
    {
        const uint32_t tireWordOffset = splashTireIndex << 2;
        // splashMatForTire_801;
        const uint32_t sprayFlagAt = tireWordOffset + call.sp();
        const uint32_t splashMatAt = tireWordOffset + sym::splashMatForTire_801.address;
        call.leave(v1, tireWordOffset);
        splashMatCursor = splashMatAt;
        sprayFlagCursor = sprayFlagAt;
        call.leave(s5, 8);
    }
splashTire:
    sprayFlag = call.read<uint32_t>(sprayFlagCursor);
    {
        const bool c = sprayFlag.full() != 0;
        call.leave(v0, 1);
        if (c)
            goto checkTire1;
    }
    inAir = element<&Vehicle::tires>(tire).inAir;
    {
        const bool c = wide(inAir) != 0;
        call.leave(v0, 1);
        if (c)
            goto checkTire1;
    }
    wasInAir = element<&Vehicle::tires>(tire).wasInAir;
    {
        const bool c = wide(wasInAir) == 0;
        call.leave(v0, 1);
        if (c)
            goto checkTire1;
    }
    material4 = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).material));
    call.leave64(v1, material4);
    call.leave(v0, 4);
    if (material4 == call.reg64(s5))
    {
        {
            const uint32_t cs4 = as<Vehicle>(self)->cs;
            f[12] = 0x3f800000u;
            const uint64_t offset3 = effectOffsetBase.full();
            const uint32_t cs4Plus32 = cs4 + 0x20;
            const uint32_t splashMatForTire_8012 = element<&GameData::splashMatForTire_801>(splashMatCursor);
            f[13] = 0;
            const uint32_t cs4Plus16 = cs4 + 0x10;
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kParticleCreateFx, kSplash8, {argIn(a0, cs4Plus16), argIn(a1, cs4Plus32), argIn(a2, 0x54), argIn64(a3, offset3), argIn(t0, splashMatForTire_8012), argIn(t1, 0)})) return;
        }
    splash8:
        element<&Vehicle::tires>(tire).wasInAir = 0;
    }
    else
    {
        if (call.reg64(v1) != call.reg64(v0))
        {
            element<&Vehicle::tires>(tire).wasInAir = 0;
            goto splashDone;
        }
        {
            const uint32_t cs5 = as<Vehicle>(self)->cs;
            f[12] = 0x3f800000u;
            const uint64_t offset4 = effectOffsetBase.full();
            const uint32_t cs5Plus32 = cs5 + 0x20;
            const uint32_t vehicleKind = as<Vehicle>(splashMatCursor - 0x20a8)->vehicleKind;
            f[13] = 0;
            const uint32_t cs5Plus16 = cs5 + 0x10;
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kParticleCreateFx, kSplash4, {argIn(a0, cs5Plus16), argIn(a1, cs5Plus32), argIn(a2, 0x55), argIn64(a3, offset4), argIn(t0, vehicleKind), argIn(t1, 0)})) return;
        }
    splash4:
        element<&Vehicle::tires>(tire).wasInAir = 0;
    }
splashDone:
    call.leave(v0, 1);
checkTire1:
    if (splashTireIndex.full() == call.reg64(v0))
    {
        rearAxleY2 = as<Vehicle>(self)->rearAxleY;
        f[0] = rearAxleY2;
        as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->effectOffsetY = rearAxleY2;
    }
    call.leave(v0, 2);
    if (splashTireIndex.full() != 0)
    {
        if (splashTireIndex.full() != 2ull)
        {
            splashTireIndex = splashTireIndex + 1;
            goto nextSplashTire;
        }
    }
    vehicleKind7 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind7);
    call.leave(v0, 0x140);
    f[0] = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->effectOffsetX;
    if (wide(vehicleKind7) == 0x140ull)
    {
        tireX = as<Vehicle>(self)->tireOffsetX;
    }
    effectOffsetX4 = tireX ^ 0x80000000;
    f[0] = effectOffsetX4;
    as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->effectOffsetX = effectOffsetX4;
    splashTireIndex = splashTireIndex + 1;
nextSplashTire:
    call.leave(s2, splashMatCursor + 4);
    call.leave(s4, sprayFlagCursor + 4);
    moreSplashTires = static_cast<int64_t>(splashTireIndex.full()) < 4;
    tireCursor = tire + 0xf0;
    tire = tireCursor;
    if (moreSplashTires.full() != 0)
    {
        if (call.checkpoint(32, kSplashTire)) return;
        goto splashTire;
    }
    call.leave(v0, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->markFlag);
    goto checkMarkedLoaded;
notDrawn:
    call.leave(v0, self + 0x1c70);
    as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->tire0 = call.reg(v0);
checkMarked:
    call.leave(v0, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->markFlag);
checkMarkedLoaded:
    tire02 = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->tire0;
    tireCursor = tire02;
    tire = tireCursor;
    if (call.reg64(v0) == 0)
    {
        skidMarkLaid = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->skidMarkLaid));
        call.leave64(v0, skidMarkLaid);
        tireCursor = self + 0x1a90;
        tire = tireCursor;
        if (skidMarkLaid != 0)
        {
            call.leave(v0, 0xffffffff);
            tiresToReset = 3;
            while (true)
            {
        resetTire:
                element<&Vehicle::tires>(tire).skidMark = call.reg(v0);
                tiresToReset = tiresToReset - 0x1;
                element<&Vehicle::tires>(tire).skidFrontStuck = 0;
                element<&Vehicle::tires>(tire).skidBackStuck = 0;
                tireCursor = tire + 0xf0;
                tire = tireCursor;
                if (static_cast<int64_t>(tiresToReset.full()) < 0)
                    break;
                if (call.checkpoint(32, kResetTire)) return;
            }
            as<Vehicle>(self)->skidMarkLaid = 0;
        }
        tire03 = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->tire0;
        tireCursor = tire03;
        tire = tireCursor;
    }
    call.leave(s2, 0xffffffff);
    unusedFlagAt = call.sp() + offsetof(VehicleSkidmarkUpdateVehicleSkidmarksFrame, tire2Spray);
    self = unusedFlagAt;
    unusedTiresLeft = 1;
unusedTire:
    markFlag = as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->markFlag;
    call.leave(v0, markFlag);
    if (wide(markFlag) != 0)
    {
        unusedFlagAt = self + 4;
        self = unusedFlagAt;
    }
    else
    {
        call.leave(v0, call.read<uint32_t>(self));
        if (call.reg64(v0) != 0)
        {
            unusedFlagAt = self + 4;
            self = unusedFlagAt;
            goto nextUnusedTire;
        }
        if (call.callGuest(8, kParticleKillFx, kUnusedKilled, {argIn(a0, element<&Vehicle::tires>(tire).sprayFx)})) return;
    unusedKilled:
        element<&Vehicle::tires>(tire).sprayFx = call.reg(s2);
        element<&Vehicle::tires>(tire).sprayMaterial = call.reg(s2);
        unusedFlagAt = self + 4;
        self = unusedFlagAt;
    }
nextUnusedTire:
    unusedTiresLeft = unusedTiresLeft - 0x1;
    tireCursor = tire + 0xf0;
    tire = tireCursor;
    if (static_cast<int64_t>(unusedTiresLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kUnusedTire)) return;
        goto unusedTire;
    }
    call.leave64(ra, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedRa);
    goto done;
out:
    tireCursor = 0xffffffff;
    tire = tireCursor;
    if (call.reg64(a0) == 0xffffffffffffffffull)
    {
        call.leave(a0, as<Vehicle>(self)->tires[3].sprayFx);
    }
    else
    {
         if (call.callGuest(8, kParticleKillFx, kDust1Killed)) return;
    dust1Killed:
        as<Vehicle>(self)->tires[2].sprayFx = tire;
        call.leave(a0, as<Vehicle>(self)->tires[3].sprayFx);
    }
    as<Vehicle>(self)->tires[2].sprayMaterial = tire;
    if (call.reg64(a0) != tireCursor.full())
    {
         if (call.callGuest(8, kParticleKillFx, kDust2Killed)) return;
    dust2Killed:
        as<Vehicle>(self)->tires[3].sprayFx = tire;
    }
    as<Vehicle>(self)->tires[3].sprayMaterial = tire;
    call.leave64(ra, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedS1);
    tireCursor.setFull(as<VehicleSkidmarkUpdateVehicleSkidmarksFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x1683a0, 0x1683e0u, 0x168430u, 0x16844cu, 0x1684b8u, 0x168564u, 0x168588u, 0x168678u, 0x1686ccu, 0x1686ecu, 0x168720u, 0x168750u, 0x168784u, 0x1687a0u, 0x1687acu, 0x1687d0u, 0x1687dcu, 0x1687e8u, 0x16880cu, 0x168830u, 0x168898u, 0x1688f4u, 0x168930u, 0x1689c0u, 0x1689f0u, 0x168a10u, 0x168a44u, 0x168a5cu);

// int Vehicle::skidmarkAddSkidMark(int tire): lays a skid mark under tire (0xf0 bytes from +0x1a90; +0xa4 its current
// mark). Nothing (mark -1) without +0x2110, when the material is not valid (skidmarkValidSkidMaterial) or the tire is
// in the air (+0xb8), or when the frame is overloaded (timerGetOverloadScale not under 0.8f). The tire position +0x30
// = the cs (+0x2018) matrix times +0x20 plus the cs position. A current mark (+0xa4 >= 0) is stretched first
// (skidmarkStretchOldSkidMark); when that worked nothing more. Otherwise a mark: the first free one (game +
// 0x18dd2c, nodes at game + 0x17f2c0) is moved to the used list (ilnkListRem, ilnkListAdd to game + 0x17ac70 / head
// + 0x18dd28); with none free the oldest used one (largest age, game + 0x18c5b8 + i * 4) is reused. Half the width
// (+0x3c0 * 0.5f) turned by the matrix +0x190 (mathfMulTransVec) gives the side offset; the quad at game + 0x163570 + i *
// 0x40 = (pos - side, pos + side, prev - side, prev + side) forward (speed +0x2c4 > 0, per-mark flag game + 0x18dd34
// = 1) or with the previous point (+0x40) first and flag 0; age (+0x18f4a4) = 0. Then the mark's heading +0x18b918
// = the cs's +0x68, tire +0xa4 = the mark, +0x18d088 = 0, the material +0x18ae48 = the tire's +0xa0, +0x18c5b8 = 0,
// and the colour +0x1896d8 = the smcSkidColors entry (r | g << 8 | b << 16). s3 this, s6 the tire, s7 its position,
// s5 its previous one, s1 the mark, s4 its index * 4, fp 0x188000, s2 sp+0x10 (the side), s0 the stretch result
// then the quad offset.
TMB_ROUTINE(0x168a98, "skidmarkAddSkidMark__7Vehiclei", calls, none)
{
    uint32_t c0_8;
    uint32_t halfWidthX;
    uint32_t yaw;
    uint32_t inAir;
    uint32_t skidMark;
    uint32_t brakeBase;
    uint32_t game3;
    uint32_t vehicle2;
    uint32_t nearPlayer;
    uint32_t next;
    uint32_t skidMarksFreeHead;
    uint32_t markWordAt;
    uint32_t olderThanBest;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSkidmarkValidSkidMaterial = 0x168e78, kSkidmarkStretchOldSkidMark = 0x168ef0, kIlnkListAdd = 0x1d6af8, kIlnkListRem = 0x1d6b48, kMathfMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kTimerGetOverloadScale = 0x1f6b50, kMaterialChecked = 0x168aec, kLoadChecked = 0x168b08, kTireTurned = 0x168b30, kTirePlaced = 0x168b44, kStretched = 0x168b58, kTakenFromFree = 0x168c38, kAddedToUsed = 0x168c60, kSideTurned = 0x168ca0, kForward0 = 0x168ce4, kForward1 = 0x168cfc, kForward2 = 0x168d14, kForward3 = 0x168d2c, kBack0 = 0x168d64, kBack1 = 0x168d7c, kBack2 = 0x168d94, kBack3 = 0x168dac, kOldest = 0x168ba8
    };
    const RegVar validMaterial{call, v0}; // v0, role 2
    const RegVar listOffset{call, a0}; // a0, role 7
    const RegVar tireIndex{call, a1}; // a1, role 0
    const RegVar tireBytes{call, a1}; // a1, role 1
    const RegVar gameBase{call, a1}; // a1, role 25
    const RegVar stretchResult{call, s0}; // s0, role 2
    const RegVar markQuadOffset{call, s0}; // s0, role 3,4
    const RegVar sideVectorAt{call, s2}; // s2, role 3
    const RegVar thisVehicle{call, s3}; // s3, role 1
    const RegVar markSlotOffset{call, s4}; // s4, role 1
    const RegVar prevPosition{call, s5}; // s5, role 3
    const RegVar thisTire{call, s6}; // s6, role 1
    const RegVar tirePosition{call, s7}; // s7, role 1
    const RegVar markTableHigh{call, fp}; // fp, role 1
    const RegVar markSlot{call, s1}; // s1
    uint32_t markWordsHigh = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t markWordOffsetSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t mark = markSlot; // what s1 holds (a resume re-enters here)
    uint32_t tire = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &overloadScale = f[0]; // f0, role 2
    uint32_t &markWidth = f[1]; // f1, role 11
    uint32_t &carSpeed = f[1]; // f1, role 13
    switch (call.from)
    {
    case 0:
        break;
    case kMaterialChecked:
        goto materialChecked;
    case kLoadChecked:
        goto loadChecked;
    case kTireTurned:
        goto tireTurned;
    case kTirePlaced:
        goto tirePlaced;
    case kStretched:
        goto stretched;
    case kOldest:
        goto oldest;
    case kTakenFromFree:
        goto takenFromFree;
    case kAddedToUsed:
        goto addedToUsed;
    case kSideTurned:
        goto sideTurned;
    case kForward0:
        goto forward0;
    case kForward1:
        goto forward1;
    case kForward2:
        goto forward2;
    case kForward3:
        goto forward3;
    case kBack0:
        goto back0;
    case kBack1:
        goto back1;
    case kBack2:
        goto back2;
    case kBack3:
        goto back3;
    default:
        return;
    }
    call.leave(v0, 0xf0);
    call.leave(sp, call.sp() - 0xc0);
    tireBytes.setFull(bozo::mult(ctx->hi, ctx->lo, tireIndex, 0xf0u));
    {
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS6 = call.reg64(s6);
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS3 = call.reg64(s3);
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS0 = call.reg64(s0);
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedRa = call.reg64(ra);
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedFp = call.reg64(fp);
        const uint32_t tireOffset = tireBytes + 0x1a90;
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS7 = call.reg64(s7);
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS5 = call.reg64(s5);
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS4 = call.reg64(s4);
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS2 = call.reg64(s2);
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS1 = markSlot.full();
        nearPlayer = as<Vehicle>(static_cast<uint32_t>(vehicle))->nearPlayer;
        const uint32_t tireIn = static_cast<uint32_t>(vehicle) + tireOffset;
        call.leave(v1, nearPlayer);
        call.leave(a1, tireOffset);
        call.leave(s0, 0);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        thisTire = tireIn;
        tire = thisTire;
    }
    if (wide(nearPlayer) == 0)
        goto noMark;
    if (call.callGuest(8, kSkidmarkValidSkidMaterial, kMaterialChecked, {argIn64(a1, thisTire.full())})) return;
materialChecked:
    {
        const bool c = validMaterial.full() == 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto storeMark;
    }
    inAir = element<&Vehicle::tires>(tire).inAir;
    {
        const bool c = wide(inAir) != 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto storeMark;
    }
     if (call.callGuest(8, kTimerGetOverloadScale, kLoadChecked)) return;
loadChecked:
    c0_8 = 0x3f4ccccdu; // 0.8f
    f[1] = c0_8;
    bozo::fcompare(ctx, bozo::ps2f::lt(overloadScale, c0_8));
    tirePosition = tire + 0x30;
    if (!bozo::fcond(ctx))
        goto noMark;
    {
        const uint32_t cs = as<Vehicle>(vehicleSaved)->cs;
        const uint32_t tirePlus32 = tire + 0x20;
        const uint64_t out2 = tirePosition.full();
        const uint32_t csPlus32 = cs + 0x20;
        if (call.callGuest(8, kMathfMulTransVec, kTireTurned, {argIn(a0, csPlus32), argIn(a1, tirePlus32), argIn64(a2, out2)})) return;
    }
tireTurned:
    {
        const uint32_t cs2 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t tirePositionOut = tirePosition.full();
        const uint64_t rhs9 = tirePosition.full();
        const uint32_t cs2Plus16 = cs2 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kTirePlaced, {argIn64(a0, tirePositionOut), argIn(a1, cs2Plus16), argIn64(a2, rhs9)})) return;
    }
tirePlaced:
    skidMark = element<&Vehicle::tires>(tire).skidMark;
    markSlot = skidMark;
    mark = markSlot;
    call.move(a0, s3);
    if (static_cast<int64_t>(wide(skidMark)) >= 0)
    {
        if (call.callGuest(8, kSkidmarkStretchOldSkidMark, kStretched, {argIn64(a1, thisTire.full())})) return;
    stretched:
        stretchResult.setFull(call.reg64(v0));
    }
    call.leave64(ra, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedRa);
    if (stretchResult.full() != 0)
        goto done;
    {
        const uint32_t game = sdata->game;
        vehicle2 = game + 0x188000u;
        skidMarksFreeHead = fieldAt<&TheGame::skidMarksFreeHead>(vehicle2 + 0x5d2c);
        call.leave(v0, vehicle2);
        call.leave(v1, 0xffffffffu);
        call.leave(a1, game);
        call.leave(t1, game);
        markSlot = skidMarksFreeHead;
        mark = markSlot;
    }
    // type: t1 TheGame
    if (wide(skidMarksFreeHead) == 0xffffffffffffffffull)
    {
        brakeBase = as<Vehicle>(vehicle2 + 0x5a00)->brakeBase;
        markSlot = brakeBase;
        mark = markSlot;
        call.leave(t0, 0);
        call.leave(a3, 0);
        if (wide(brakeBase) != 0xffffffffffffffffull)
        {
            f[1] = as<Vehicle>(vehicleSaved)->tireWidth;
            call.leave(a2, vehicleSaved + 0x190);
            call.leave(s2, call.sp() + 0x10);
            call.leave(s5, tire + 0x40);
            call.leave(v0, 0x180000);
            while (true)
            {
        oldest:
                // type: t1 TheGame
                {
                    const uint32_t ageOffset = mark << 2;
                    const uint64_t ageTableOffset = call.reg64(v0) | 0xc5b8ull;
                    const uint32_t agesAt = call.reg(t1) + static_cast<uint32_t>(ageTableOffset);
                    // type: ageAt TheGame 0x18c5b8
                    const uint32_t ageAt = agesAt + ageOffset;
                    const uint32_t skidMarkAge = element<&TheGame::skidMarkAge>(ageAt);
                    olderThanBest = static_cast<int64_t>(call.reg64(a3)) < static_cast<int64_t>(wide(skidMarkAge));
                    call.leave(v0, skidMarkAge);
                    call.leave(v1, olderThanBest);
                }
                if (wide(olderThanBest) == 0)
                {
                    call.leave(v0, 0xc);
                }
                else
                {
                    call.move(a3, v0);
                    call.move(t0, s1);
                    call.leave(v0, 0xc);
                }
                call.leave(v1, 0x170000);
                listOffset.setFull(bozo::mult(ctx->hi, ctx->lo, mark, call.reg(v0)));
                {
                    const uint32_t ilnkList = listOffset + call.reg(a1);
                    const uint32_t ilnkList2 = ilnkList + 0x17ac70u;
                    // type: ilnkList2 IlnkList
                    next = as<IlnkList>(ilnkList2)->next;
                    call.leave(v0, 0x180000);
                    call.leave64(v1, 0x17ac70ull);
                    call.leave(a0, 0xffffffffu);
                    markSlot = next;
                    mark = markSlot;
                }
                if (wide(next) == 0xffffffffffffffffull)
                    break;
                if (call.checkpoint(32, kOldest)) return;
            }
            call.move(s1, t0);
            mark = markSlot;
            goto makeQuad;
        }
        f[1] = as<Vehicle>(vehicleSaved)->tireWidth;
        call.leave(a2, vehicleSaved + 0x190);
        call.leave(s2, call.sp() + 0x10);
        call.leave(s5, tire + 0x40);
        call.move(s1, t0);
        mark = markSlot;
    }
    else
    {
        {
            const uint32_t listTop = call.reg(a1) + 0x18dd2cu;
            const uint32_t list = call.reg(a1) + 0x17f2c0u;
            const uint64_t index = markSlot.full();
            if (call.callGuest(8, kIlnkListRem, kTakenFromFree, {argIn(a0, list), argIn64(a1, index), argIn(a2, listTop)})) return;
        }
    takenFromFree:
        {
            const uint32_t tirePlus64 = tire + 0x40;
            const uint32_t game2 = sdata->game;
            const uint32_t list2 = game2 + 0x17ac70u;
            const uint32_t listTop2 = game2 + 0x18dd28u;
            const uint64_t index2 = markSlot.full();
            call.leave(v0, game2);
            call.leave(a0, list2);
            call.leave64(a1, index2);
            call.leave(a2, listTop2);
            prevPosition = tirePlus64;
        }
        if (call.callGuest(8, kIlnkListAdd, kAddedToUsed)) return;
    addedToUsed:
        markWidth = as<Vehicle>(vehicleSaved)->tireWidth;
        call.leave(a2, vehicleSaved + 0x190);
        sideVectorAt = call.sp() + 0x10;
    }
makeQuad:
    {
        const uint64_t matrix = call.reg64(a2);
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->halfWidthY = 0;
        const uint64_t vector = call.reg64(sp);
        halfWidthX = bozo::fmul(ctx, markWidth, 0x3f000000u);
        f[0] = halfWidthX;
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->halfWidthZ = 0;
        const uint64_t out = sideVectorAt.full();
        const uint32_t markWordOffset = mark << 2;
        as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->halfWidthX = halfWidthX;
        call.leave(at, 0x3f000000);
        call.leave64(a0, matrix);
        call.leave64(a1, vector);
        call.leave64(a2, out);
        markSlotOffset = markWordOffset;
        markWordOffsetSaved = markSlotOffset;
        markTableHigh.setFull(0x188000ull);
        markWordsHigh = markTableHigh;
    }
    if (call.callGuest(8, kMathfMulTransVec, kSideTurned)) return;
sideTurned:
    {
        game3 = sdata->game;
        carSpeed = as<Vehicle>(vehicleSaved)->speed;
        f[0] = 0;
        const uint32_t markWordsBase = game3 + markWordsHigh;
        markWordAt = markWordsBase + markWordOffsetSaved;
        call.leave(v0, markWordAt);
        call.leave(a0, game3);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, carSpeed));
    element<&TheGame::skidMarkAged>(markWordAt + 0x74a4) = 0;
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t quadIndexOffset = mark << 6;
            const uint64_t lhs5 = tirePosition.full();
            const uint32_t quadOffset = quadIndexOffset + 0x163570u;
            const uint64_t rhs = sideVectorAt.full();
            const uint32_t quadPoint0At = game3 + quadOffset;
            call.leave64(v0, 0x163570ull);
            call.leave(a0, quadPoint0At);
            call.leave64(a1, lhs5);
            call.leave64(a2, rhs);
            markQuadOffset = quadOffset;
        }
        if (call.callGuest(8, kMathfSubVector, kForward0)) return;
    forward0:
        {
            const uint32_t game4 = sdata->game;
            const uint64_t lhs6 = tirePosition.full();
            const uint64_t rhs2 = sideVectorAt.full();
            const uint32_t quadAt = game4 + markQuadOffset;
            const uint32_t quadPoint1At = quadAt + 0x10;
            if (call.callGuest(8, kMathfAddVector, kForward1, {argIn(a0, quadPoint1At), argIn64(a1, lhs6), argIn64(a2, rhs2)})) return;
        }
    forward1:
        {
            const uint32_t game5 = sdata->game;
            const uint64_t lhs = prevPosition.full();
            const uint64_t rhs3 = sideVectorAt.full();
            const uint32_t quadAt2 = game5 + markQuadOffset;
            const uint32_t quadPoint2At = quadAt2 + 0x20;
            if (call.callGuest(8, kMathfSubVector, kForward2, {argIn(a0, quadPoint2At), argIn64(a1, lhs), argIn64(a2, rhs3)})) return;
        }
    forward2:
        {
            const uint32_t game6 = sdata->game;
            const uint64_t lhs2 = prevPosition.full();
            const uint64_t rhs4 = sideVectorAt.full();
            const uint32_t quadAt3 = game6 + markQuadOffset;
            const uint32_t quadPoint3At = quadAt3 + 0x30;
            if (call.callGuest(8, kMathfAddVector, kForward3, {argIn(a0, quadPoint3At), argIn64(a1, lhs2), argIn64(a2, rhs4)})) return;
        }
    forward3:
        {
            const uint32_t game7 = sdata->game;
            const uint32_t markWordsBase2 = game7 + markWordsHigh;
            // type: markWordAt2 TheGame 0x188000
            const uint32_t markWordAt2 = markWordsBase2 + markWordOffsetSaved;
            element<&TheGame::skidMarkForward>(markWordAt2 + 0x5d34) = 1u;
            call.leave(v0, markWordAt2);
            call.leave(v1, 1);
            call.leave(a1, game7);
        }
    }
    else
    {
        {
            const uint32_t quadIndexOffset2 = mark << 6;
            const uint64_t lhs3 = prevPosition.full();
            const uint32_t quadOffset2 = quadIndexOffset2 + 0x163570u;
            const uint64_t rhs5 = sideVectorAt.full();
            const uint32_t backQuadPoint0At = call.reg(a0) + quadOffset2;
            call.leave64(v0, 0x163570ull);
            call.leave(a0, backQuadPoint0At);
            call.leave64(a1, lhs3);
            call.leave64(a2, rhs5);
            markQuadOffset = quadOffset2;
        }
        if (call.callGuest(8, kMathfSubVector, kBack0)) return;
    back0:
        {
            const uint32_t game8 = sdata->game;
            const uint64_t lhs4 = prevPosition.full();
            const uint64_t rhs6 = sideVectorAt.full();
            const uint32_t quadAt4 = game8 + markQuadOffset;
            const uint32_t backQuadPoint1At = quadAt4 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kBack1, {argIn(a0, backQuadPoint1At), argIn64(a1, lhs4), argIn64(a2, rhs6)})) return;
        }
    back1:
        {
            const uint32_t game9 = sdata->game;
            const uint64_t lhs7 = tirePosition.full();
            const uint64_t rhs7 = sideVectorAt.full();
            const uint32_t quadAt5 = game9 + markQuadOffset;
            const uint32_t backQuadPoint2At = quadAt5 + 0x20;
            if (call.callGuest(8, kMathfSubVector, kBack2, {argIn(a0, backQuadPoint2At), argIn64(a1, lhs7), argIn64(a2, rhs7)})) return;
        }
    back2:
        {
            const uint32_t game10 = sdata->game;
            const uint64_t lhs8 = tirePosition.full();
            const uint64_t rhs8 = sideVectorAt.full();
            const uint32_t quadAt6 = game10 + markQuadOffset;
            const uint32_t backQuadPoint3At = quadAt6 + 0x30;
            if (call.callGuest(8, kMathfAddVector, kBack3, {argIn(a0, backQuadPoint3At), argIn64(a1, lhs8), argIn64(a2, rhs8)})) return;
        }
    back3:
        {
            const uint32_t game11 = sdata->game;
            const uint32_t markWordsBase3 = game11 + markWordsHigh;
            // type: markWordAt3 TheGame 0x188000
            const uint32_t markWordAt3 = markWordsBase3 + markWordOffsetSaved;
            element<&TheGame::skidMarkForward>(markWordAt3 + 0x5d34) = 0;
            gameBase = game11;
        }
    }
    {
        const uint32_t cs3 = as<Vehicle>(vehicleSaved)->cs;
        const uint32_t headingBase = gameBase + 0x180000u;
        yaw = as<HierCsPool>(cs3)->yaw;
        f[0] = yaw;
        const uint32_t headingWordAt = headingBase + markWordOffsetSaved;
        element<&TheGame::skidMarkHeading>(headingWordAt + 0x3918) = yaw;
        const uint32_t markWordsBase4 = gameBase + 0x188000u;
        element<&Vehicle::tires>(tire).skidMark = mark;
        const uint32_t materialWordAt = markWordsBase4 + markWordOffsetSaved;
        const uint64_t skidMarkMaterial = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tire).material));
        element<&TheGame::skidMarkHeadingTurn>(headingWordAt + 0x5088) = 0;
        const uint32_t colourWordAt = markWordsBase4 + markWordOffsetSaved;
        element<&TheGame::skidMarkMaterial>(materialWordAt + 0x2e48) = static_cast<uint32_t>(skidMarkMaterial);
        // smcSkidColors;
        element<&TheGame::skidMarkAge>(materialWordAt + 0x45b8) = 0;
        const uint32_t colourOffset = static_cast<uint32_t>(skidMarkMaterial) << 2;
        const uint32_t skidColourAt = sym::smcSkidColors.address + colourOffset;
        const uint32_t smcSkidColors2 = element<&GameData::smcSkidColors>(skidColourAt + 0x1);
        const uint32_t skidColourAt2 = colourOffset + sym::smcSkidColors.address;
        const uint32_t smcSkidColors3 = element<&GameData::smcSkidColors>(skidColourAt + 0x2);
        const uint32_t smcSkidColors4 = element<&GameData::smcSkidColors>(skidColourAt2);
        const uint32_t greenShifted = smcSkidColors2 << 8;
        const uint32_t blueShifted = smcSkidColors3 << 16;
        const uint64_t redGreen = wide(smcSkidColors4) | wide(greenShifted);
        const uint64_t skidMarkColour = redGreen | wide(blueShifted);
        element<&TheGame::skidMarkColour>(colourWordAt + 0x16d8) = static_cast<uint32_t>(skidMarkColour);
        call.leave(v0, skidColourAt2);
        call.leave64(v1, skidMarkColour);
        call.leave(a0, blueShifted);
        call.leave(a1, greenShifted);
        call.leave(a2, colourWordAt);
        call.leave(a3, skidColourAt);
    }
    goto marked;
noMark:
    call.leave(v0, 0xffffffff);
storeMark:
    element<&Vehicle::tires>(tire).skidMark = call.reg(v0);
marked:
    call.leave64(ra, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS2);
    markSlot.setFull(as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleSkidmarkAddSkidMarkFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x168a98, 0x168aecu, 0x168b08u, 0x168b30u, 0x168b44u, 0x168b58u, 0x168ba8u, 0x168c38u, 0x168c60u, 0x168ca0u, 0x168ce4u, 0x168cfcu, 0x168d14u, 0x168d2cu, 0x168d64u, 0x168d7cu, 0x168d94u, 0x168dacu);

// int Vehicle::skidmarkStretchOldSkidMark(_tireDat *tire): tries to stretch the tire's current mark i (+0xa4; per-mark
// words at game + 0x188000 + i * 4, quad game + 0x163570 + i * 0x40) to the tire position (+0x30). Moving (speed
// +0x2c4 not 0): only when the mark is not aged (+0x74a4 0), its material (+0x2e48) is the tire's (+0xa0) and its
// direction flag (+0x5d34) matches the sign of the speed; the distance (mathfManhatDist) from the quad's front
// point (+0x30 forward, +0x10 backward) under 3.0f stretches (result 1), under 15.0f only while the heading (+0x68)
// and pitch (+0x60) changes summed into +0x5088 and +0x7f68 stay under 0.10472f. Stopped: an aged mark clears +0xd4
// and +0xd8; otherwise (result 1 unless both +0xd4/+0xd8 are set) within 10.0f the up vector (0, 1, 0) turned by the
// cs matrix (sp+0x20) moves the back (+0xd8 clear) or front (+0xd4 clear) point pair by +- it while the stored
// value +0x3918 is beyond the vehicle's +0x530, else that side's flag (+0xd4/+0xd8) is set (result 0 when the other
// is clear); +0x3918 = +0x530. When stretching while moving: the side vector (0.5 * width +0x3c0 via doubles:
// fptodp, dpmul by 0.5, dptofp) turned by +0x190 (mathfMulTransVec) puts the two points of the moving end at pos -/+
// side, and +0x3918/+0x67f8 = the cs's heading/pitch. Returns the result (v0). s4 this, s2 tire, s5 the result, s0
// sp+0x10 then the quad base, s1 the tire position, s3 sp+0x20, f20 0.0f (saved at sp+0xa0).
TMB_ROUTINE(0x168ef0, "skidmarkStretchOldSkidMark__7VehicleP8_tireDat", calls, none)
{
    uint32_t pitch2;
    uint32_t skidMarkPitch;
    uint32_t speed;
    uint32_t speed2;
    uint32_t yaw2;
    uint32_t pitch3;
    uint32_t c0_10472;
    uint64_t material;
    uint32_t skidMarkMaterial;
    uint32_t skidMarkForward;
    uint32_t skidFrontStuck2;
    uint32_t skidBackStuck2;
    uint32_t skidFromFront;
    uint32_t skidFromFront2;
    uint32_t skidFrontStuck3;
    uint32_t game3;
    uint32_t skidMark;
    uint32_t skidMarkAged;
    uint32_t skidMarkAged2;
    uint32_t pitchTurnAt;
    uint32_t hierCsPool;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfManhatDist = 0x1dbb28, kDpmul = 0x218018, kDptofp = 0x2187e8, kFptodp = 0x219b38, kFromFront = 0x168fc0, kFromBack = 0x168fec, kMeasured = 0x168ff8, kStoppedFromFront = 0x169130, kStoppedFromBack = 0x169160, kStoppedMeasured = 0x16916c, kUpTurned = 0x1691b0, kBackLower = 0x169228, kFrontLower = 0x1692ac, kRaised = 0x1692d4, kWidthDouble = 0x169340, kHalfWidth = 0x169350, kHalfWidthFloat = 0x169358, kSideTurned = 0x169378, kForwardLeft = 0x1693b4, kForwardRight = 0x1693d8, kBackLeft = 0x16940c, kBackRight = 0x169430
    };
    const RegVar gameBase{call, v1}; // v1, role 8
    const RegVar vehicleCs{call, a2}; // a2, role 33
    const RegVar quadBase{call, s0}; // s0, role 6,8,10,11
    const RegVar quadBaseHigh{call, s0}; // s0, role 7
    const RegVar tirePosition{call, s1}; // s1, role 2,3,4
    const RegVar thisTire{call, s2}; // s2, role 1
    const RegVar turnedVectorAt{call, s3}; // s3, role 1,2
    const RegVar thisVehicle{call, s4}; // s4, role 1
    const RegVar stretchResult{call, s5}; // s5, role 5
    uint32_t tireDat = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carSpeed = f[0]; // f0, role 1
    uint32_t &pitchTurn = f[0]; // f0, role 8
    uint32_t &stopDistance = f[0]; // f0, role 11
    uint32_t &markHeading = f[0]; // f0, role 14,16
    uint32_t &halfMarkWidth = f[0]; // f0, role 22
    uint32_t &frontDistance = f[1]; // f1, role 5
    uint32_t &headingTurn = f[1]; // f1, role 6
    uint32_t &sway = f[1]; // f1, role 13,15
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kFromFront:
        goto fromFront;
    case kFromBack:
        goto fromBack;
    case kMeasured:
        goto measured;
    case kStoppedFromFront:
        goto stoppedFromFront;
    case kStoppedFromBack:
        goto stoppedFromBack;
    case kStoppedMeasured:
        goto stoppedMeasured;
    case kUpTurned:
        goto upTurned;
    case kBackLower:
        goto backLower;
    case kFrontLower:
        goto frontLower;
    case kRaised:
        goto raised;
    case kWidthDouble:
        goto widthDouble;
    case kHalfWidth:
        goto halfWidth;
    case kHalfWidthFloat:
        goto halfWidthFloat;
    case kSideTurned:
        goto sideTurned;
    case kForwardLeft:
        goto forwardLeft;
    case kForwardRight:
        goto forwardRight;
    case kBackLeft:
        goto backLeft;
    case kBackRight:
        goto backRight;
    default:
        return;
    }
    call.open64(0xb0, {{s5, 0x80}, {s4, 0x70}, {s2, 0x50}, {ra, 0x90}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}});
    {
        f[1] = 0;
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedF20 = f[20];
        carSpeed = as<Vehicle>(static_cast<uint32_t>(vehicle))->speed;
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        call.leave(s5, 0);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(carSpeed, 0u));
    thisTire.setFull(call.reg64(a1));
    tireDat = thisTire;
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t curMark = element<&Vehicle::tires>(tireDat).skidMark;
            const uint32_t markWordsBase = game + 0x188000u;
            // type: markWordAt TheGame 0x188000
            const uint32_t markWordOffset = curMark << 2;
            const uint32_t markWordAt = markWordsBase + markWordOffset;
            skidMarkAged = element<&TheGame::skidMarkAged>(markWordAt + 0x74a4);
            call.leave(v0, markWordAt);
            call.leave(v1, skidMarkAged);
            call.leave(a1, curMark);
            call.leave(a2, markWordOffset);
            call.leave(a3, markWordsBase);
            call.leave(t0, game);
        }
        if (wide(skidMarkAged) != 0)
            goto checkStretch;
        material = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(tireDat).material));
        call.leave64(a0, material);
        skidMarkMaterial = element<&TheGame::skidMarkMaterial>(call.reg(v0) + 0x2e48);
        call.leave(v1, skidMarkMaterial);
        call.leave(v0, call.reg(a3) + 0x5d34);
        if (wide(skidMarkMaterial) != material)
            goto checkStretch;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], carSpeed));
        call.leave(v0, call.reg(v0) + call.reg(a2));
        call.leave(v1, 1);
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, 0);
        }
        skidMarkForward = element<&TheGame::skidMarkForward>(call.reg(v0));
        call.leave(v0, skidMarkForward);
        if (wide(skidMarkForward) != call.reg64(v1))
            goto checkStretch;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], carSpeed));
        call.leave(v0, 0x160000);
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t quadIndexOffset = call.reg(a1) << 6;
                const uint32_t fromEndAt = call.sp() + offsetof(VehicleSkidmarkStretchOldSkidMarkFrame, fromEnd);
                const uint32_t quadOffset = quadIndexOffset + 0x163570u;
                const uint32_t quadAt = call.reg(t0) + quadOffset;
                const uint32_t tireDatPlus48 = tireDat + 0x30;
                const uint32_t lhs3 = quadAt + 0x30;
                call.leave64(v0, 0x163570ull);
                call.leave(a0, fromEndAt);
                call.leave(a1, lhs3);
                call.leave(a2, tireDatPlus48);
                call.leave(s0, fromEndAt);
            }
            if (call.callGuest(8, kMathfSubVector, kFromFront)) return;
        fromFront:
            call.move(a0, s0);
        }
        else
        {
            {
                const uint32_t quadIndexOffset2 = call.reg(a1) << 6;
                const uint64_t quadBaseOffset = call.reg64(v0) | 0x3570ull;
                const uint32_t fromEndAt2 = call.sp() + offsetof(VehicleSkidmarkStretchOldSkidMarkFrame, fromEnd);
                const uint32_t quadOffset2 = quadIndexOffset2 + static_cast<uint32_t>(quadBaseOffset);
                const uint32_t quadAt2 = call.reg(t0) + quadOffset2;
                const uint32_t tireDatPlus482 = tireDat + 0x30;
                const uint32_t lhs4 = quadAt2 + 0x10;
                call.leave64(v0, quadBaseOffset);
                call.leave(a0, fromEndAt2);
                call.leave(a1, lhs4);
                call.leave(a2, tireDatPlus482);
                call.leave(s0, fromEndAt2);
            }
            if (call.callGuest(8, kMathfSubVector, kFromBack)) return;
        fromBack:
            call.move(a0, s0);
        }
        if (call.callGuest(8, kMathfManhatDist, kMeasured, {argIn(a1, 0)})) return;
    measured:
        frontDistance = f[0];
        call.leave(at, 0x40400000); // 3.0f
        f[0] = 0x40400000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(frontDistance, 0x40400000u));
        if (bozo::fcond(ctx))
        {
            call.leave(s5, 1);
            goto checkStretch;
        }
        call.leave(at, 0x41700000); // 15.0f
        f[0] = 0x41700000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(frontDistance, 0x41700000u));
        gameBase = sdata->game;
        if (!bozo::fcond(ctx))
            goto checkStretch;
        {
            const uint32_t curMark2 = element<&Vehicle::tires>(tireDat).skidMark;
            const uint32_t headingBase = gameBase + 0x180000u;
            const uint32_t cs = as<Vehicle>(vehicleSaved)->cs;
            const uint32_t markWordOffset2 = curMark2 << 2;
            const uint32_t headingTurnBase = headingBase + 0x5088;
            const uint32_t headingWordAt = headingBase + markWordOffset2;
            {
                const uint32_t yaw = as<HierCsPool>(cs)->yaw;
                const uint32_t skidMarkHeading = element<&TheGame::skidMarkHeading>(headingWordAt + 0x3918);
                hierCsPool = headingTurnBase + markWordOffset2;
                const uint32_t pitch = as<HierCsPool>(hierCsPool - 0x60)->pitch;
                const uint32_t headingDelta = bozo::fsub(ctx, yaw, skidMarkHeading);
                c0_10472 = 0x3dd67750u; // 0.10472f
                const uint32_t absHeadingDelta = headingDelta & 0x7FFFFFFFu;
                const uint32_t newHeadingTurn = bozo::fadd(ctx, pitch, absHeadingDelta);
                f[0] = absHeadingDelta;
                headingTurn = newHeadingTurn;
                f[2] = skidMarkHeading;
                f[3] = c0_10472;
            }
            call.leave(v0, headingWordAt);
            call.leave(v1, hierCsPool);
            call.leave(a0, markWordOffset2);
            call.leave(a1, headingBase);
            call.leave(a2, cs);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(headingTurn, c0_10472));
        element<&TheGame::skidMarkHeadingTurn>(hierCsPool) = headingTurn;
        if (!bozo::fcond(ctx))
            goto checkStretch;
        {
            const uint64_t headingWordAtSaved = call.reg64(v0);
            pitch2 = as<HierCsPool>(call.reg(a2))->pitch;
            skidMarkPitch = element<&TheGame::skidMarkPitch>(static_cast<uint32_t>(headingWordAtSaved) + 0x67f8);
            f[2] = skidMarkPitch;
            const uint32_t pitchTurnBase = call.reg(a1) + 0x7f68;
            {
                pitchTurnAt = pitchTurnBase + call.reg(a0);
                const uint32_t pitchDelta = bozo::fsub(ctx, pitch2, skidMarkPitch);
                const uint32_t skidMarkPitchTurn = element<&TheGame::skidMarkPitchTurn>(pitchTurnAt);
                const uint32_t absPitchDelta = pitchDelta & 0x7FFFFFFFu;
                const uint32_t newPitchTurn = bozo::fadd(ctx, skidMarkPitchTurn, absPitchDelta);
                pitchTurn = newPitchTurn;
                f[1] = absPitchDelta;
            }
            call.leave(v0, pitchTurnAt);
            call.leave64(v1, headingWordAtSaved);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(pitchTurn, f[3]));
        element<&TheGame::skidMarkPitchTurn>(pitchTurnAt) = pitchTurn;
        if (!bozo::fcond(ctx))
            goto checkStretch;
        call.leave(s5, 1);
        goto checkStretch;
    }
    {
        const uint32_t game2 = sdata->game;
        const uint32_t tire2Mark = element<&Vehicle::tires>(tireDat).skidMark;
        const uint32_t agedBase = game2 + 0x18f4a4u;
        // type: agedAt TheGame 0x18f4a4
        const uint32_t markWordOffset3 = tire2Mark << 2;
        const uint32_t agedAt = agedBase + markWordOffset3;
        skidMarkAged2 = element<&TheGame::skidMarkAged>(agedAt);
        call.leave(v0, agedAt);
        call.leave(v1, markWordOffset3);
        call.leave(a0, skidMarkAged2);
        call.leave(a1, tire2Mark);
        call.leave(a2, game2);
    }
    if (wide(skidMarkAged2) == 0)
    {
        element<&Vehicle::tires>(tireDat).skidFrontStuck = 0;
        goto clearBack;
    }
    skidFrontStuck2 = as<TireDat>(tireDat)->skidFrontStuck;
    call.leave(v0, skidFrontStuck2);
    call.leave(s5, 1);
    if (wide(skidFrontStuck2) != 0)
    {
        skidBackStuck2 = as<TireDat>(tireDat)->skidBackStuck;
        call.leave(v0, skidBackStuck2);
        if (wide(skidBackStuck2) != 0)
            goto checkStretch;
    }
    skidFromFront = as<TireDat>(tireDat)->skidFromFront;
    {
        const bool c = wide(skidFromFront) == 0;
        call.leave(v0, 0x160000);
        if (c)
            goto measureStoppedBack;
    }
    {
        const uint32_t quadIndexOffset3 = call.reg(a1) << 6;
        const uint64_t quadBaseOffset2 = call.reg64(v0) | 0x3570ull;
        const uint32_t fromEndAt3 = call.sp() + offsetof(VehicleSkidmarkStretchOldSkidMarkFrame, fromEnd);
        const uint32_t quadOffset3 = quadIndexOffset3 + static_cast<uint32_t>(quadBaseOffset2);
        const uint32_t tireDatPlus483 = tireDat + 0x30;
        const uint32_t quadAt3 = call.reg(a2) + quadOffset3;
        const uint32_t lhs = quadAt3 + 0x30;
        call.leave64(v0, quadBaseOffset2);
        call.leave(a0, fromEndAt3);
        call.leave(a1, lhs);
        call.leave(a2, tireDatPlus483);
        call.leave(s0, fromEndAt3);
        call.leave(s1, tireDatPlus483);
    }
    if (call.callGuest(8, kMathfSubVector, kStoppedFromFront)) return;
stoppedFromFront:
    call.move(a0, s0);
    goto measureStopped;
measureStoppedBack:
    {
        const uint32_t quadIndexOffset4 = call.reg(a1) << 6;
        const uint64_t quadBaseOffset3 = call.reg64(v0) | 0x3570ull;
        const uint32_t fromEndAt4 = call.sp() + offsetof(VehicleSkidmarkStretchOldSkidMarkFrame, fromEnd);
        const uint32_t quadOffset4 = quadIndexOffset4 + static_cast<uint32_t>(quadBaseOffset3);
        const uint32_t tireDatPlus484 = tireDat + 0x30;
        const uint32_t quadAt4 = call.reg(a2) + quadOffset4;
        const uint32_t lhs2 = quadAt4 + 0x10;
        call.leave64(v0, quadBaseOffset3);
        call.leave(a0, fromEndAt4);
        call.leave(a1, lhs2);
        call.leave(a2, tireDatPlus484);
        call.leave(s0, fromEndAt4);
        tirePosition = tireDatPlus484;
    }
    if (call.callGuest(8, kMathfSubVector, kStoppedFromBack)) return;
stoppedFromBack:
    call.move(a0, s0);
measureStopped:
    if (call.callGuest(8, kMathfManhatDist, kStoppedMeasured, {argIn(a1, 0)})) return;
stoppedMeasured:
    call.leave(at, 0x41200000); // 10.0f
    f[1] = 0x41200000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(stopDistance, 0x41200000u));
    turnedVectorAt = call.sp() + offsetof(VehicleSkidmarkStretchOldSkidMarkFrame, turnedVector);
    if (!bozo::fcond(ctx))
        goto checkStretch;
    {
        const uint32_t cs2 = as<Vehicle>(vehicleSaved)->cs;
        f[0] = 0x3f800000u;
        const uint64_t vector = call.reg64(sp);
        const uint32_t cs2Plus32 = cs2 + 0x20;
        as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->vectorX = 0;
        as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->vectorY = 0x3f800000u;
        const uint64_t out = turnedVectorAt.full();
        as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->vectorZ = 0;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kMathfMulTransVec, kUpTurned, {argIn(a0, cs2Plus32), argIn64(a1, vector), argIn64(a2, out)})) return;
    }
upTurned:
    skidFromFront2 = as<TireDat>(tireDat)->skidFromFront;
    call.leave(v0, skidFromFront2);
    if (wide(skidFromFront2) == 0)
    {
        call.leave(v0, as<TireDat>(tireDat)->skidBackStuck);
    }
    else
    {
        skidFrontStuck3 = as<TireDat>(tireDat)->skidFrontStuck;
        call.leave(v0, skidFrontStuck3);
        call.leave(a3, sdata->game);
        if (wide(skidFrontStuck3) == 0)
            goto stretchBack;
        call.leave(v0, 0x180000);
        goto stretchFrontLoaded;
    }
    call.leave(a3, sdata->game);
    if (call.reg64(v0) == 0)
        goto stretchFront;
stretchBack:
    {
        game3 = sdata->game;
        skidMark = as<TireDat>(tireDat)->skidMark;
        const uint32_t headingsAt = game3 + 0x183918u;
        // type: headingAt TheGame 0x183918
        sway = as<Vehicle>(vehicleSaved)->peelSway;
        const uint32_t markWordOffset4 = skidMark << 2;
        const uint32_t headingAt = headingsAt + markWordOffset4;
        markHeading = element<&TheGame::skidMarkHeading>(headingAt);
        call.leave(v0, headingAt);
        call.leave(v1, markWordOffset4);
        call.leave(a0, skidMark);
        call.leave(a3, game3);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(markHeading, sway));
    call.leave(s0, 0x160000);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t quadIndexOffset5 = skidMark << 6;
            const uint64_t lhs6 = tirePosition.full();
            const uint32_t quadOffset5 = quadIndexOffset5 + 0x163570u;
            const uint64_t rhs2 = turnedVectorAt.full();
            const uint32_t backLowerAt = game3 + quadOffset5;
            call.leave(a0, backLowerAt);
            call.leave64(a1, lhs6);
            call.leave64(a2, rhs2);
            quadBase.setFull(0x163570ull);
        }
        if (call.callGuest(8, kMathfSubVector, kBackLower)) return;
    backLower:
        {
            const uint32_t skidMark2 = as<TireDat>(tireDat)->skidMark;
            const uint64_t upVectorSaved = turnedVectorAt.full();
            const uint32_t game4 = sdata->game;
            const uint64_t tirePosSaved = tirePosition.full();
            const uint32_t quadIndexOffset6 = skidMark2 << 6;
            const uint32_t quadOffset6 = quadIndexOffset6 + quadBase;
            const uint32_t quadAt5 = game4 + quadOffset6;
            const uint32_t backRightAt = quadAt5 + 0x10;
            call.leave(v0, quadOffset6);
            call.leave(a0, backRightAt);
            call.leave64(a1, upVectorSaved);
            call.leave64(a2, tirePosSaved);
        }
        goto raise;
    }
    {
        const uint32_t skidBackStuck = as<TireDat>(tireDat)->skidBackStuck;
        as<TireDat>(tireDat)->skidFrontStuck = 1u;
        call.leave(v0, 1);
        call.leave(v1, skidBackStuck);
    }
    goto checkOther;
stretchFront:
    call.leave(v0, 0x180000);
stretchFrontLoaded:
    {
        const uint32_t skidMark3 = as<TireDat>(tireDat)->skidMark;
        const uint64_t headingBaseOffset = call.reg64(v0) | 0x3918ull;
        const uint32_t headingsAt2 = call.reg(a3) + static_cast<uint32_t>(headingBaseOffset);
        // type: headingAt2 TheGame 0x183918
        sway = as<Vehicle>(vehicleSaved)->peelSway;
        const uint32_t markWordOffset5 = skidMark3 << 2;
        const uint32_t headingAt2 = headingsAt2 + markWordOffset5;
        markHeading = element<&TheGame::skidMarkHeading>(headingAt2);
        call.leave(v0, headingAt2);
        call.leave(v1, markWordOffset5);
        call.leave(a0, skidMark3);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(sway, markHeading));
    quadBaseHigh = 0x160000;
    if (!bozo::fcond(ctx))
        goto frontDone;
    {
        const uint32_t quadIndexOffset7 = call.reg(a0) << 6;
        const uint64_t quadBaseOffset4 = quadBaseHigh.full() | 0x3570ull;
        const uint64_t lhs7 = tirePosition.full();
        const uint32_t quadOffset7 = quadIndexOffset7 + static_cast<uint32_t>(quadBaseOffset4);
        const uint64_t rhs3 = turnedVectorAt.full();
        const uint32_t quadAt6 = call.reg(a3) + quadOffset7;
        const uint32_t frontLowerAt = quadAt6 + 0x20;
        call.leave(a0, frontLowerAt);
        call.leave64(a1, lhs7);
        call.leave64(a2, rhs3);
        quadBase.setFull(quadBaseOffset4);
    }
    if (call.callGuest(8, kMathfSubVector, kFrontLower)) return;
frontLower:
    {
        const uint32_t skidMark4 = as<TireDat>(tireDat)->skidMark;
        const uint64_t upVectorSaved2 = turnedVectorAt.full();
        const uint32_t game5 = sdata->game;
        const uint64_t tirePosSaved2 = tirePosition.full();
        const uint32_t quadIndexOffset8 = skidMark4 << 6;
        const uint32_t quadOffset8 = quadIndexOffset8 + quadBase;
        const uint32_t quadAt7 = game5 + quadOffset8;
        const uint32_t frontRightAt = quadAt7 + 0x30;
        call.leave(v0, quadOffset8);
        call.leave(a0, frontRightAt);
        call.leave64(a1, upVectorSaved2);
        call.leave64(a2, tirePosSaved2);
    }
raise:
     if (call.callGuest(8, kMathfAddVector, kRaised)) return;
raised:
    call.leave(a3, sdata->game);
    call.leave(a0, as<TireDat>(tireDat)->skidMark);
    f[1] = as<Vehicle>(vehicleSaved)->peelSway;
    goto storeHeight;
frontDone:
    {
        const uint32_t skidFrontStuck = as<TireDat>(tireDat)->skidFrontStuck;
        as<TireDat>(tireDat)->skidBackStuck = 1u;
        call.leave(v0, 1);
        call.leave(v1, skidFrontStuck);
    }
checkOther:
    if (call.reg64(v1) == 0)
        stretchResult.setFull(0);
storeHeight:
    {
        const uint32_t markWordOffset6 = call.reg(a0) << 2;
        const uint32_t headingsAt3 = call.reg(a3) + 0x183918u;
        // type: headingAt3 TheGame 0x183918
        const uint32_t headingAt3 = headingsAt3 + markWordOffset6;
        element<&TheGame::skidMarkHeading>(headingAt3) = f[1];
        call.leave(v0, headingAt3);
        call.leave(v1, markWordOffset6);
    }
    goto checkStretch;
clearBack:
    element<&Vehicle::tires>(tireDat).skidBackStuck = 0;
checkStretch:
    call.move(v0, s5);
    if (stretchResult.full() != 0)
    {
        speed = as<Vehicle>(vehicleSaved)->speed;
        f[0] = speed;
        zero = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(speed, 0u));
        call.leave64(ra, as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedRa);
        if (bozo::fcond(ctx))
            goto doneStopped;
        f[12] = as<Vehicle>(vehicleSaved)->tireWidth;
        if (call.callGuest(8, kFptodp, kWidthDouble)) return;
    widthDouble:
        {
            const uint64_t rhs7 = 0xff80ull << 46;
            const uint64_t lhs9 = call.reg64(v0);
            if (call.callGuest(8, kDpmul, kHalfWidth, {argIn64(a0, lhs9), argIn64(a1, rhs7)})) return;
        }
    halfWidth:
        if (call.callGuest(8, kDptofp, kHalfWidthFloat, {argIn64(a0, call.reg64(v0))})) return;
    halfWidthFloat:
        turnedVectorAt = call.sp() + offsetof(VehicleSkidmarkStretchOldSkidMarkFrame, turnedVector);
        as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->vectorX = halfMarkWidth;
        as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->vectorY = zero;
        call.leave(a0, vehicleSaved + 0x190);
        as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->vectorZ = zero;
        if (call.callGuest(8, kMathfMulTransVec, kSideTurned, {argIn64(a1, call.reg64(sp)), argIn64(a2, turnedVectorAt.full())})) return;
    sideTurned:
        speed2 = as<Vehicle>(vehicleSaved)->speed;
        f[0] = speed2;
        bozo::fcompare(ctx, bozo::ps2f::lt(zero, speed2));
        call.leave(s0, 0x160000);
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t curMark3 = element<&Vehicle::tires>(tireDat).skidMark;
                const uint32_t game6 = sdata->game;
                const uint32_t quadIndexOffset9 = curMark3 << 6;
                const uint32_t tireDatPlus485 = tireDat + 0x30;
                const uint32_t quadOffset9 = quadIndexOffset9 + 0x163570u;
                const uint32_t forwardLeftAt = game6 + quadOffset9;
                const uint64_t rhs4 = turnedVectorAt.full();
                call.leave(v0, game6);
                call.leave(a0, forwardLeftAt);
                call.leave(a1, tireDatPlus485);
                call.leave64(a2, rhs4);
                quadBase.setFull(0x163570ull);
                tirePosition = tireDatPlus485;
            }
            if (call.callGuest(8, kMathfSubVector, kForwardLeft)) return;
        forwardLeft:
            {
                const uint32_t curMark4 = element<&Vehicle::tires>(tireDat).skidMark;
                const uint64_t lhs8 = turnedVectorAt.full();
                const uint32_t game7 = sdata->game;
                const uint64_t rhs = tirePosition.full();
                const uint32_t quadIndexOffset10 = curMark4 << 6;
                const uint32_t quadOffset10 = quadIndexOffset10 + quadBase;
                const uint32_t quadAt8 = game7 + quadOffset10;
                const uint32_t forwardRightAt = quadAt8 + 0x10;
                call.leave(v0, quadOffset10);
                if (call.callGuest(8, kMathfAddVector, kForwardRight, {argIn(a0, forwardRightAt), argIn64(a1, lhs8), argIn64(a2, rhs)})) return;
            }
        forwardRight:
            call.leave(a2, as<Vehicle>(vehicleSaved)->cs);
        }
        else
        {
            {
                const uint32_t skidMark5 = as<TireDat>(tireDat)->skidMark;
                const uint64_t quadBaseOffset5 = quadBase.full() | 0x3570ull;
                const uint32_t game8 = sdata->game;
                const uint32_t quadIndexOffset11 = skidMark5 << 6;
                const uint32_t tireDatPlus486 = tireDat + 0x30;
                const uint32_t quadOffset11 = quadIndexOffset11 + static_cast<uint32_t>(quadBaseOffset5);
                const uint32_t quadAt9 = game8 + quadOffset11;
                const uint64_t rhs5 = turnedVectorAt.full();
                const uint32_t backLeftAt = quadAt9 + 0x20;
                call.leave(v0, quadOffset11);
                call.leave(a0, backLeftAt);
                call.leave(a1, tireDatPlus486);
                call.leave64(a2, rhs5);
                quadBase.setFull(quadBaseOffset5);
                tirePosition = tireDatPlus486;
            }
            if (call.callGuest(8, kMathfSubVector, kBackLeft)) return;
        backLeft:
            {
                const uint32_t skidMark6 = as<TireDat>(tireDat)->skidMark;
                const uint64_t lhs5 = tirePosition.full();
                const uint32_t game9 = sdata->game;
                const uint64_t rhs6 = turnedVectorAt.full();
                const uint32_t quadIndexOffset12 = skidMark6 << 6;
                const uint32_t quadOffset12 = quadIndexOffset12 + quadBase;
                const uint32_t quadAt10 = game9 + quadOffset12;
                const uint32_t backRightPointAt = quadAt10 + 0x30;
                call.leave(v0, quadOffset12);
                if (call.callGuest(8, kMathfAddVector, kBackRight, {argIn(a0, backRightPointAt), argIn64(a1, lhs5), argIn64(a2, rhs6)})) return;
            }
        backRight:
            vehicleCs = as<Vehicle>(vehicleSaved)->cs;
        }
        {
            const uint32_t curMark5 = element<&Vehicle::tires>(tireDat).skidMark;
            const uint32_t game10 = sdata->game;
            const uint32_t markWordOffset7 = curMark5 << 2;
            yaw2 = as<HierCsPool>(vehicleCs)->yaw;
            f[1] = yaw2;
            const uint32_t markWordsLow = game10 + 0x180000u;
            const uint32_t markWordAt2 = markWordsLow + markWordOffset7;
            element<&TheGame::skidMarkHeading>(markWordAt2 + 0x3918) = yaw2;
            pitch3 = as<HierCsPool>(vehicleCs)->pitch;
            f[0] = pitch3;
            element<&TheGame::skidMarkPitch>(markWordAt2 + 0x67f8) = pitch3;
            const uint64_t stretched = stretchResult.full();
            call.leave64(v0, stretched);
            call.leave(v1, markWordOffset7);
            call.leave(a0, markWordAt2);
            call.leave(a1, 0x180000);
        }
    }
    call.leave64(ra, as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedRa);
doneStopped:
    call.leave64(s5, as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedS0);
    f[20] = as<VehicleSkidmarkStretchOldSkidMarkFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x168ef0, 0x168fc0u, 0x168fecu, 0x168ff8u, 0x169130u, 0x169160u, 0x16916cu, 0x1691b0u, 0x169228u, 0x1692acu, 0x1692d4u, 0x169340u, 0x169350u, 0x169358u, 0x169378u, 0x1693b4u, 0x1693d8u, 0x16940cu, 0x169430u);
// void SkidMarks::draw(void): builds the skid marks' VIF packet in skidBuffer. Nothing without a matrix (+0x2a3a0);
// with no visible marks (+0x2a7c0) the cs (+0x2a3a4) is pointed at nothing and hidden (hierSetCsEpNode(cs, 0),
// hierSetCsDrawMe(cs, 0)); else hierSetCsEpNode(cs, skidBuffer), hierSetCsDrawMe(cs, 1) and the packet: the matrix's
// 9 quadwords at skidBuffer, then (0x44, 0x42), skidBuffer+0 = 0, +4 = skidBuffer + 0x90, and from +0x98 the marks of
// the used list (head +0x2a7b8, next at +0x17708 + 12 * i, -1 ends) in batches of up to 47: UNPACK 0x680040b5 | (n <<
// 18) with 0x600100b4 and 4n, the 4 corners (3 floats each, from this + 64 * i), then 0x15000000 (MSCAL 0) and
// 0x1000103, and per mark: UNPACK 0x6c018000, the GIF tag 0x303e4000_00008004 with (0x412, first), UNPACK 0x6e04c001
// of 4 bytes 0, 1, 2, 3 << 24, UNPACK 0x6e04c002 of the mark's colour (+0x26168 + 4 i) with the alpha
// min(smcSkidColors[+0x278d8 + 4 i].a, (480 - age (+0x29048 + 4 i)) / 2) << 24, UNPACK 0x75048003 of 0x10001000, 0,
// 0x10001000, 0 (the even ones 0x1000, odd 0x10000000 or'ed), MSCNT and FLUSH; a batch with more after it adds
// 0x10000000; each batch ends 0x1000404. The words are padded to a quadword with zeros and skidBuffer+0x90 =
// 0x60000000 | the quadword count (a DMA ret tag). s6 this, s1 this + 0x20000 (+0x8000 the head words), s2 left, s3
// the batch, s4/t9 the mark, s5 skidBuffer + 0x90, t3 the word count, t1/a3 the write pointers.
TMB_ROUTINE(0x169490, "draw__9SkidMarks", calls, none)
{
    uint64_t marksDoneSaved;
    uint32_t markColour;
    uint32_t next;
    uint32_t skidMarksNode;
    uint32_t skidMarksVisible;
    uint32_t smcSkidColors2;
    uint32_t indexLeft;
    uint32_t colourLeft;
    uint32_t colourAlphaLower;
    uint64_t isOddCorner;
    uint64_t texWordOr;
    uint32_t moreCorners;
    uint32_t moreMarks;
    uint64_t unaligned;
    uint32_t cornerBiased;
    uint32_t secondPair;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kBatchSize = 0x2f, kMaxAge = 0x1e0, kHierSetCsEpNode = 0x1d4ed8, kHierSetCsDrawMe = 0x1d4f28, kHidden = 0x1694f0, kHiddenDone = 0x1694fc, kShown = 0x169514, kCopyMatrix = 0x169520, kMatrixRow = 0x169528, kCorner = 0x169640, kCorners = 0x169628, kIndex = 0x169750, kColor = 0x1697b8, kTexCoord = 0x169850, kMark = 0x1696e8, kBatch = 0x1695b8, kPad = 0x1698f8, kVisible = 0x169504, kLastBatch = 0x1695d0, kBatchTag = 0x1695d4, kStartBatch = 0x169690, kBatchEnd = 0x1698bc, kBatchFlush = 0x1698d0, kAlign = 0x1698e8, kRet = 0x169914, kDone = 0x169930, kRestore = 0x169934
    };
    const RegVar markOffset{call, a0}; // a0, role 12
    const RegVar padCursor{call, a0}; // a0, role 19
    const RegVar colourCursor{call, t2}; // t2, role 7
    const RegVar markSlot{call, t9}; // t9, role 7
    const RegVar partialBatch{call, v0}; // v0, role 11
    const RegVar marksBase{call, v0}; // v0, role 13
    const RegVar marksRemain{call, v0}; // v0, role 18
    const RegVar wordsRemainder{call, v0}; // v0, role 32
    const RegVar wordBytes{call, v0}; // v0, role 33
    const RegVar listOffset{call, v1}; // v1, role 13
    const RegVar skidAlpha{call, v1}; // v1, role 17
    const RegVar skidBufferAt{call, a1}; // a1, role 8
    const RegVar coordsLeft{call, t0}; // t0, role 11
    const RegVar matrixCopyAt{call, s0}; // s0, role 1
    const RegVar ageLimit{call, s0}; // s0, role 3
    const RegVar selfHighPart{call, s1}; // s1, role 1
    const RegVar alphaTable{call, s1}; // s1, role 2
    const RegVar marksLeft{call, s2}; // s2, role 1,3
    const RegVar batchMarks{call, s3}; // s3, role 2
    const RegVar currentMark{call, s4}; // s4, role 1
    const RegVar tagCursor{call, a3}; // a3
    const RegVar retTagAt{call, s5}; // s5
    const RegVar selfBase{call, s6}; // s6
    const RegVar writeCursor{call, t1}; // t1
    const RegVar wordTotal{call, t3}; // t3
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &cornerCoord = f[0]; // f0
    switch (call.from)
    {
    case 0:
        break;
    case kHidden:
        goto hidden;
    case kHiddenDone:
        goto hiddenDone;
    case kVisible:
        goto visible;
    case kShown:
        goto shown;
    case kCopyMatrix:
        goto copyMatrix;
    case kMatrixRow:
        goto matrixRow;
    case kBatch:
        goto batch;
    case kLastBatch:
        goto lastBatch;
    case kBatchTag:
        goto batchTag;
    case kCorners:
        goto corners;
    case kCorner:
        goto corner;
    case kStartBatch:
        goto startBatch;
    case kMark:
        goto mark;
    case kIndex:
        goto index;
    case kColor:
        goto color;
    case kTexCoord:
        goto texCoord;
    case kBatchEnd:
        goto batchEnd;
    case kBatchFlush:
        goto batchFlush;
    case kAlign:
        goto align;
    case kPad:
        goto pad;
    case kRet:
        goto ret;
    case kDone:
        goto done;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xd0, {{s6, 0x90}, {s1, 0x40}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s0, 0x30}});
    {
        const uint64_t skidMarks = call.reg64(a0);
        const uint32_t selfHigh = static_cast<uint32_t>(skidMarks) + 0x20000u;
        skidMarksNode = fieldAt<&TheGame::skidMarksNode>(selfHigh + 0x3a0);
        call.leave64(v0, 0x28000ull);
        call.leave(v1, skidMarksNode);
        selfHighPart = selfHigh;
        selfBase.setFull(skidMarks);
    }
    if (wide(skidMarksNode) == 0)
        goto done;
    {
        const uint32_t selfMid = selfBase + call.reg(v0);
        skidMarksVisible = fieldAt<&TheGame::skidMarksVisible>(selfMid + 0x27c0);
        call.leave(v0, 0x440000);
        marksLeft = skidMarksVisible;
    }
    if (wide(skidMarksVisible) == 0)
    {
        if (call.callGuest(8, kHierSetCsEpNode, kHidden, {argIn(a0, fieldAt<&TheGame::skidMarksCs>(selfHighPart + 0x3a4)), argIn(a1, 0)})) return;
    hidden:
        if (call.callGuest(8, kHierSetCsDrawMe, kHiddenDone, {argIn(a0, fieldAt<&TheGame::skidMarksCs>(selfHighPart + 0x3a4)), argIn(a1, 0)})) return;
    hiddenDone:
        call.leave64(ra, as<SkidMarksDrawFrame>(call.sp())->savedRa);
        goto restore;
    }
visible:
    call.leave(a0, fieldAt<&TheGame::skidMarksCs>(selfHighPart + 0x3a4));
    matrixCopyAt = call.reg(v0) + 0x6810;
    if (call.callGuest(8, kHierSetCsEpNode, kShown, {argIn64(a1, matrixCopyAt.full())})) return;
shown:
    if (call.callGuest(8, kHierSetCsDrawMe, kCopyMatrix, {argIn(a0, fieldAt<&TheGame::skidMarksCs>(selfHighPart + 0x3a4)), argIn(a1, 1)})) return;
copyMatrix:
    call.move(a1, s1);
    call.leave(t0, 0);
    while (true)
    {
matrixRow:
        {
            const uint32_t skidMarksNode2 = fieldAt<&TheGame::skidMarksNode>(call.reg(a1) + 0x3a0);
            const uint32_t rowOffset = call.reg(t0) << 4;
            const uint32_t nextRow = call.reg(t0) + 1;
            const uint32_t matrixRowAt = rowOffset + skidMarksNode2;
            const uint32_t moreRows = static_cast<int64_t>(wide(nextRow)) < 9;
            call.leave(v0, skidMarksNode2);
            call.leave(v1, matrixRowAt);
            call.leave(a0, moreRows);
            call.leave(t0, nextRow);
        }
        tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, matrixCopyAt, &call.ctx->r[v0]);
        call.leave(s0, matrixCopyAt + 0x10);
        if (call.reg64(a0) == 0)
            break;
        if (call.checkpoint(32, kMatrixRow)) return;
    }
    {
        as<SkidBuffer>(sym::skidBuffer.address)->headerTag0 = 0x44ull;
        as<SkidBuffer>(sym::skidBuffer.address)->headerTag1 = 0x42ull;
        as<SkidBuffer>(0x440000u + 0x6810)->headerWord = 0; // skidBuffer
        as<SkidBuffer>(sym::skidBuffer.address)->packetAddress = (sym::skidBuffer.address + 0x90);
        as<SkidBuffer>((sym::skidBuffer.address + 0x90) - 0x90)->dmaRetTagWord1 = 0;
        const uint32_t selfMid2 = selfBase + 0x28000u;
        as<SkidBuffer>((sym::skidBuffer.address + 0x90) - 0x90)->dmaRetTag = 0;
        const uint32_t skidMarksUsedHead = fieldAt<&TheGame::skidMarksUsedHead>(selfMid2 + 0x27b8);
        call.leave(v0, selfMid2);
        call.leave(v1, 0x440000);
        call.leave(a0, (sym::skidBuffer.address + 0x90));
        skidBufferAt = sym::skidBuffer.address;
        wordTotal = 2;
        currentMark = skidMarksUsedHead;
        retTagAt = (sym::skidBuffer.address + 0x90);
        markSlot = skidMarksUsedHead;
    }
    if (static_cast<int64_t>(marksLeft.full()) <= 0)
        goto align;
    {
        const uint32_t packetWriteAt = skidBufferAt + 0x98;
        const uint32_t marks = selfBase + 0x10000u;
        as<SkidMarksDrawFrame>(call.sp())->marks = marks;
        const uint32_t nextLinks = marks + 0x7708;
        as<SkidMarksDrawFrame>(call.sp())->nextLinks = nextLinks;
        writeCursor = packetWriteAt;
    }
batch:
    partialBatch = static_cast<int64_t>(marksLeft.full()) < 48;
    call.move(s3, s2);
    if (partialBatch.full() == 0)
    {
        batchMarks = kBatchSize;
        call.leave(s2, marksLeft - kBatchSize);
    }
    else
    {
    lastBatch:
        marksLeft = 0;
    }
batchTag:
    {
        const uint32_t unpackCountBits = batchMarks << 18;
        const uint64_t unpackTag = wide(unpackCountBits) | 0x680040b5ull;
        const uint32_t cornerWordCount = batchMarks << 2;
        call.write<uint32_t>(writeCursor + 4, cornerWordCount);
        call.write<uint32_t>(writeCursor, 0x600100b4u);
        const uint32_t wordCount = wordTotal + 3;
        call.write<uint32_t>(writeCursor + 8, static_cast<uint32_t>(unpackTag));
        const uint32_t writeAt = writeCursor + 0xc;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, cornerWordCount);
        call.leave64(a0, 0x600100b4ull);
        call.leave64(a1, unpackTag);
        call.leave(t0, 0);
        writeCursor = writeAt;
        wordTotal = wordCount;
    }
    if (markSlot.full() == 0xffffffffffffffffull)
        goto startBatch;
    marksBase = as<SkidMarksDrawFrame>(call.sp())->marks;
    if (static_cast<int64_t>(batchMarks.full()) <= 0)
        goto startBatch;
    call.leave(a1, 0xc);
    call.leave(a0, 0xffffffff);
    call.leave(a2, marksBase + 0x7708);
    call.leave(v0, markSlot << 6);
corners:
    {
        const uint32_t wordOffset = wordTotal << 2;
        const uint32_t marksDone = call.reg(t0) + 1;
        const uint32_t cornerAt = call.reg(v0) + selfBase;
        const uint32_t cornerWriteAt = wordOffset + retTagAt;
        call.leave(v0, cornerAt);
        call.leave(v1, cornerWriteAt);
        call.leave(t0, 3);
        call.leave(t7, marksDone);
    }
    while (true)
    {
corner:
        // type: v0 FVector
        cornerCoord = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
        writeCursor = writeCursor + 0xc;
        wordTotal = wordTotal + 3;
        coordsLeft = call.reg(t0) - 0x1;
        call.write<uint32_t>(call.reg(v1), cornerCoord);
        f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
        call.write<uint32_t>(call.reg(v1) + 4, f[1]);
        cornerCoord = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
        call.leave(v0, call.reg(v0) + 0x10);
        call.write<uint32_t>(call.reg(v1) + 8, cornerCoord);
        call.leave(v1, call.reg(v1) + 0xc);
        if (static_cast<int64_t>(coordsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kCorner)) return;
    }
    listOffset.setFull(bozo::mult(ctx->hi, ctx->lo, markSlot, call.reg(a1)));
    // type: a2 TheGame 0x17ac78
    {
        const uint32_t ilnkList = listOffset + call.reg(a2);
        next = as<IlnkList>(ilnkList - 0x8)->next;
        marksDoneSaved = call.reg64(t7);
        call.leave(v0, ilnkList);
        call.leave64(t0, marksDoneSaved);
        call.leave(t9, next);
    }
    if (wide(next) != call.reg64(a0))
    {
        marksRemain = static_cast<int64_t>(marksDoneSaved) < static_cast<int64_t>(batchMarks.full());
        {
            const bool c = marksRemain.full() != 0;
            call.leave(v0, next << 6);
            if (c)
            {
                if (call.checkpoint(32, kCorners)) return;
                goto corners;
            }
        }
    }
startBatch:
    {
        call.write<uint32_t>(writeCursor + 4, 0x15000000u);
        const uint32_t wordCount2 = wordTotal + 3;
        call.write<uint32_t>(writeCursor + 8, 0x1000103u);
        call.write<uint32_t>(writeCursor, 0x11000000u);
        const uint32_t writeAt2 = writeCursor + 0xc;
        call.leave64(v0, 0x1000103ull);
        call.leave(v1, 0x15000000);
        call.leave(a1, 0x11000000);
        call.leave(t0, 0);
        writeCursor = writeAt2;
        wordTotal = wordCount2;
    }
    if (static_cast<int64_t>(batchMarks.full()) <= 0)
        goto batchEnd;
    {
        const uint32_t selfHigh2 = selfBase + 0x20000u;
        const uint32_t alphaIndices2 = selfHigh2 + 0x78d8;
        as<SkidMarksDrawFrame>(call.sp())->alphaIndices = alphaIndices2;
        const uint32_t agesAt = selfBase + 0x29048u;
        const uint32_t tagWriteAt = writeCursor + 4;
        tagCursor = tagWriteAt;
        call.leave(s7, selfHigh2);
        call.leave64(t8, 0x6c018000ull);
        call.leave(fp, agesAt);
    }
mark:
    {
        const uint64_t gifTagHighShifted = 0x303e4000ull << 32;
        const uint64_t gifTag = gifTagHighShifted | 0x8004ull;
        const uint32_t firstMarkFlag = call.reg64(t0) < 0x1ull;
        as<SkidMarksDrawFrame>(call.sp())->gifTag = gifTag;
        call.write<uint32_t>(writeCursor, call.reg(t8));
        const uint32_t wordCount3 = wordTotal + 6;
        const uint32_t gifTagLow = as<SkidMarksDrawFrame>(call.sp())->gifTagLow;
        const uint32_t marksDone2 = call.reg(t0) + 1;
        const uint32_t gifTagHigh = as<SkidMarksDrawFrame>(call.sp())->gifTagHigh;
        call.write<uint32_t>(tagCursor, gifTagLow);
        call.write<uint32_t>(tagCursor + 4, gifTagHigh);
        const uint32_t indexWordOffset = wordCount3 << 2;
        call.write<uint32_t>(tagCursor + 8, 0x412u);
        const uint32_t indexWriteAt = indexWordOffset + retTagAt;
        call.write<uint32_t>(tagCursor + 0xc, firstMarkFlag);
        const uint32_t indexByte = call.reg(t0) << 26;
        call.write<uint32_t>(writeCursor + 0x14, 0x6e04c001u);
        const uint32_t tagWriteAt2 = tagCursor + 0x18;
        const uint32_t writeAt3 = writeCursor + 0x18;
        const uint32_t markWordOffset = currentMark << 2;
        call.leave(v0, indexWriteAt);
        markOffset = markWordOffset;
        call.leave(a1, indexByte);
        call.leave(a2, firstMarkFlag);
        tagCursor = tagWriteAt2;
        call.leave(t0, 3);
        writeCursor = writeAt3;
        wordTotal = wordCount3;
        call.leave(t7, marksDone2);
    }
    while (true)
    {
index:
        {
            call.write<uint32_t>(call.reg(v0), call.reg(a1));
            indexLeft = call.reg(t0) - 0x1;
            const uint32_t nextIndexByte = call.reg(a1) + 0x1000000u;
            const uint32_t indexWriteAt2 = call.reg(v0) + 4;
            const uint32_t tagWriteAt3 = tagCursor + 4;
            const uint32_t writeAt4 = writeCursor + 4;
            const uint32_t wordCount4 = wordTotal + 1;
            call.leave(v0, indexWriteAt2);
            call.leave(v1, 0x1000000);
            call.leave(a1, nextIndexByte);
            tagCursor = tagWriteAt3;
            call.leave(t0, indexLeft);
            writeCursor = writeAt4;
            wordTotal = wordCount4;
        }
        if (static_cast<int64_t>(wide(indexLeft)) < 0)
            break;
        if (call.checkpoint(32, kIndex)) return;
    }
    {
        const uint32_t coloursAt = call.reg(s7) + 0x6168;
        const uint32_t wordCount5 = wordTotal + 1;
        call.write<uint32_t>(tagCursor - 0x4, 0x6e04c002u);
        const uint32_t colourAt = coloursAt + markOffset;
        const uint32_t colourWordOffset = wordCount5 << 2;
        const uint32_t alphaIndices = as<SkidMarksDrawFrame>(call.sp())->alphaIndices;
        const uint32_t ageAt = call.reg(fp) + markOffset;
        const uint32_t colourWriteAt = colourWordOffset + retTagAt;
        const uint32_t tagWriteAt4 = tagCursor + 4;
        const uint32_t writeAt5 = writeCursor + 4;
        const uint32_t alphaIndexAt = alphaIndices + markOffset;
        const uint32_t maxAge = kMaxAge;
        tagCursor = tagWriteAt4;
        call.leave(t0, 3);
        writeCursor = writeAt5;
        colourCursor = colourWriteAt;
        wordTotal = wordCount5;
        call.leave(t4, alphaIndexAt);
        call.leave(t5, ageAt);
        call.leave(t6, colourAt);
        ageLimit = maxAge;
        alphaTable = (sym::smcSkidColors.address + 0x3);
    }
    while (true)
    {
color:
        {
            const uint32_t alphaIndex = call.read<uint32_t>(call.reg(t4));
            colourLeft = call.reg(t0) - 0x1;
            const uint32_t age = call.read<uint32_t>(call.reg(t5));
            const uint32_t tagWriteAt5 = tagCursor + 4;
            const uint32_t alphaOffset = alphaIndex << 2;
            markColour = call.read<uint32_t>(call.reg(t6));
            const uint32_t ageLeft = ageLimit - age;
            const uint32_t alphaAt = alphaOffset + alphaTable;
            const uint32_t ageLeftSign = ageLeft >> 31;
            smcSkidColors2 = element<&GameData::smcSkidColors>(alphaAt);
            const uint32_t ageLeftBiased = ageLeft + ageLeftSign;
            const uint32_t writeAt6 = writeCursor + 4;
            const uint32_t fadeAlpha = static_cast<uint32_t>(static_cast<int32_t>(ageLeftBiased) >> 1);
            const uint32_t wordCount6 = wordTotal + 1;
            colourAlphaLower = static_cast<int64_t>(wide(smcSkidColors2)) < static_cast<int64_t>(wide(fadeAlpha));
            call.leave(v0, colourAlphaLower);
            call.leave(v1, fadeAlpha);
            call.leave(a0, alphaAt);
            call.leave(a1, smcSkidColors2);
            call.leave(a2, markColour);
            tagCursor = tagWriteAt5;
            call.leave(t0, colourLeft);
            writeCursor = writeAt6;
            wordTotal = wordCount6;
        }
        if (wide(colourAlphaLower) != 0)
            skidAlpha.setFull(wide(smcSkidColors2));
        {
            const uint32_t alphaShifted = skidAlpha << 24;
            const uint64_t colourWithAlpha = wide(markColour) | wide(alphaShifted);
            call.write<uint32_t>(colourCursor, static_cast<uint32_t>(colourWithAlpha));
            const uint32_t colourWriteAt2 = colourCursor + 4;
            call.leave(v1, alphaShifted);
            call.leave64(a2, colourWithAlpha);
            call.leave(t2, colourWriteAt2);
        }
        if (static_cast<int64_t>(wide(colourLeft)) < 0)
            break;
        if (call.checkpoint(32, kColor)) return;
    }
    call.leave(v1, as<SkidMarksDrawFrame>(call.sp())->nextLinks);
    call.leave(v0, 0xc);
    call.leave(a0, 0x75040000);
    wordTotal = wordTotal + 1;
    ctx->lo = call.reg64(v1);
    call.leave64(a0, 0x75040000ull | 0x8003ull);
    call.leave64(v0, bozo::madd(ctx->hi, ctx->lo, currentMark, 0xcu));
    // type: v0 IlnkList 0x8
    {
        const uint32_t texWordOffset = wordTotal << 2;
        const uint32_t writeAt7 = writeCursor + 4;
        const uint32_t texWriteAt = texWordOffset + retTagAt;
        const uint32_t next2 = as<IlnkList>(call.reg(v0) - 0x8)->next;
        call.write<uint32_t>(tagCursor - 0x4, call.reg(a0));
        const uint32_t tagWriteAt6 = tagCursor + 4;
        call.leave(a1, texWriteAt);
        call.leave(a2, 0x10000000);
        tagCursor = tagWriteAt6;
        call.leave(t0, 0);
        writeCursor = writeAt7;
        call.leave(t2, 0x1000);
        call.leave(s4, next2);
    }
    while (true)
    {
texCoord:
        {
            const uint32_t cornerSign = call.reg(t0) >> 31;
            isOddCorner = call.reg64(t0) & 0x1ull;
            cornerBiased = call.reg(t0) + cornerSign;
            const uint64_t evenTexWord = call.reg64(t2);
            call.leave64(v0, isOddCorner);
            call.leave(v1, cornerBiased);
            call.leave64(a0, evenTexWord);
        }
        if (isOddCorner != 0)
            call.leave64(a0, 0);
        {
            const uint32_t cornerPair = static_cast<uint32_t>(static_cast<int32_t>(cornerBiased) >> 1);
            texWordOr = call.reg64(a0) | call.reg64(a2);
            secondPair = 0 < static_cast<int64_t>(wide(cornerPair));
            call.leave64(v0, texWordOr);
            call.leave(v1, secondPair);
        }
        if (wide(secondPair) == 0)
            call.leave64(a0, texWordOr);
        {
            const uint32_t nextCorner = call.reg(t0) + 1;
            call.write<uint32_t>(call.reg(a1), call.reg(a0));
            const uint32_t tagWriteAt7 = tagCursor + 4;
            const uint32_t texWriteAt2 = call.reg(a1) + 4;
            const uint32_t writeAt8 = writeCursor + 4;
            moreCorners = static_cast<int64_t>(wide(nextCorner)) < 4;
            const uint32_t wordCount7 = wordTotal + 1;
            call.leave(v0, moreCorners);
            call.leave(a1, texWriteAt2);
            tagCursor = tagWriteAt7;
            call.leave(t0, nextCorner);
            writeCursor = writeAt8;
            wordTotal = wordCount7;
        }
        if (wide(moreCorners) == 0)
            break;
        if (call.checkpoint(32, kTexCoord)) return;
    }
    {
        call.write<uint32_t>(tagCursor, 0x17000000u);
        const uint64_t marksDoneSaved2 = call.reg64(t7);
        call.write<uint32_t>(tagCursor - 0x4, 0x11000000u);
        const uint32_t writeAt9 = writeCursor + 8;
        const uint32_t wordCount8 = wordTotal + 2;
        moreMarks = static_cast<int64_t>(marksDoneSaved2) < static_cast<int64_t>(batchMarks.full());
        const uint32_t tagWriteAt8 = tagCursor + 8;
        call.leave(v0, moreMarks);
        call.leave(a1, 0x11000000);
        tagCursor = tagWriteAt8;
        call.leave64(t0, marksDoneSaved2);
        writeCursor = writeAt9;
        wordTotal = wordCount8;
    }
    if (wide(moreMarks) != 0)
    {
        if (call.checkpoint(32, kMark)) return;
        goto mark;
    }
batchEnd:
    call.leave(v0, 0x10000000);
    if (static_cast<int64_t>(marksLeft.full()) > 0)
    {
        wordTotal = wordTotal + 1;
        call.write<uint32_t>(writeCursor, 0x10000000u);
        writeCursor = writeCursor + 4;
    }
batchFlush:
    {
        const uint32_t wordCount9 = wordTotal + 1;
        call.write<uint32_t>(writeCursor, 0x1000404u);
        const uint32_t writeAt10 = writeCursor + 4;
        call.leave64(v0, 0x1000404ull);
        writeCursor = writeAt10;
        wordTotal = wordCount9;
    }
    if (static_cast<int64_t>(marksLeft.full()) > 0)
    {
        if (call.checkpoint(32, kBatch)) return;
        goto batch;
    }
align:
    wordsRemainder.setFull(wordTotal.full() & 0x3ull);
    {
        const bool c = wordsRemainder.full() == 0;
        wordBytes = wordTotal << 2;
        if (c)
            goto ret;
    }
    padCursor = wordBytes + retTagAt;
    while (true)
    {
pad:
        {
            call.write<uint32_t>(padCursor, 0);
            const uint32_t wordCount10 = wordTotal + 1;
            const uint32_t padAt = padCursor + 4;
            unaligned = wide(wordCount10) & 0x3ull;
            call.leave64(v0, unaligned);
            call.leave(a0, padAt);
            wordTotal = wordCount10;
        }
        if (unaligned == 0)
            break;
        if (call.checkpoint(32, kPad)) return;
    }
ret:
    {
        const uint32_t lastWord = wordTotal - 0x1;
        const uint32_t quadwordCount = static_cast<uint32_t>(static_cast<int32_t>(lastWord) >> 2);
        const uint64_t dmaRetTag = wide(quadwordCount) | 0x60000000ull;
        as<SkidBuffer>(sym::skidBuffer.address)->dmaRetTag = static_cast<uint32_t>(dmaRetTag);
        call.leave64(v0, dmaRetTag);
        call.leave(v1, sym::skidBuffer.address);
        call.leave(a0, 0x60000000);
        call.leave(a1, 0x440000);
    }
done:
    call.leave64(ra, as<SkidMarksDrawFrame>(call.sp())->savedRa);
restore:
    call.close64(0xd0, {{fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
    return;
}
TMB_RESUMES(0x169490, 0x1694f0u, 0x1694fcu, 0x169504u, 0x169514u, 0x169520u, 0x169528u, 0x1695b8u, 0x1695d0u, 0x1695d4u, 0x169628u, 0x169640u, 0x169690u, 0x1696e8u, 0x169750u, 0x1697b8u, 0x169850u, 0x1698bcu, 0x1698d0u, 0x1698e8u, 0x1698f8u, 0x169914u, 0x169930u, 0x169934u);
TMB_PORT_ORIGINAL(0x169490);
