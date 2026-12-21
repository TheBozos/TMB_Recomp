// TMB decompilation: debris. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/Fx.h"
#include "records/GameData.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::Fx;
using tmb::decomp::records::GameData;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hiergroup.h"
#include "records/hierhead.h"
#include "records/hierrotate.h"
#include "records/hiertranslate.h"
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierrotate;
using tmb::decomp::records::hiertranslate;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
#include "tmb/decomp/routine.h"
#include "frames/debris.h"
#include "records/Debris.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Debris;
using tmb::decomp::records::FVector;

// DebrisStuff holds five Debris records of 0xb20 bytes from +0. A record has 64 pieces: a word each at +0x920 and
// +0xa20, three words each at +0x120 and +0x520 (0x10 apart).

// void DebrisStuff::InitBefore(void): for each record: +0 and +4 cleared; for each piece +0xa20 = -1, its words at
// +0x120 and +0x520 and +0x920 cleared. a1 / a3 the record and the next, a2 the pieces left minus one; a1, v0 and v1
// walk the +0xa20, +0x120 and +0x920 words; t0 -1; t1 / t2 the +0x920 / +0xa20 offsets from this; t3 = t4 = 0xb20.
TMB_ROUTINE(0x120228, "InitBefore__11DebrisStuff", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    enum : uint32_t
    {
        kRecord = 0x120248, kPiece = 0x120270, kRecordSize = 0xb20
    };
    const RegVar debrisRecordOffset{call, v0}; // v0, role 2
    const RegVar debrisAt{call, v1}; // v1, role 1
    const RegVar slotIndex{call, a1}; // a1, role 4
    const RegVar debrisLeft{call, a2}; // a2, role 2
    const RegVar debrisStuff{call, a0}; // a0
    R5900Context *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.leave(a1, 0);
        call.leave(t2, debrisStuff + 0xa20);
        call.leave(t1, debrisStuff + 0x920);
        call.leave(t4, kRecordSize);
        call.leave(t0, 0xffffffffu);
        call.leave(t3, kRecordSize);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, 0u, call.reg(t4)));
        break;
    case kRecord:
        break;
    case kPiece:
        goto piece;
    default:
        return;
    }
record:
    call.leave(a3, call.reg(a1) + 1);
    call.leave(a2, 0x3f);
    debrisAt = call.reg(v0) + debrisStuff;
    debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t3)));
    // type: v1 Debris
    as<Debris>(debrisAt)->frame = 0;
    as<Debris>(debrisAt)->inUse = 0;
    call.leave(a1, debrisRecordOffset + call.reg(t2));
    call.leave(v1, debrisRecordOffset + call.reg(t1));
    call.leave(v0, debrisRecordOffset + debrisStuff);
piece:
    for (;;)
    {
        const uint32_t words = call.reg(v0);
        // type: v1 Debris 0x920
        // type: a1 Debris 0xa20
        element<&Debris::fx>(call.reg(a1)) = call.reg(t0);
        debrisLeft = call.reg(a2) - 1;
        call.write<uint32_t>(words + 0x120, 0);
        call.leave(a1, call.reg(a1) + 4);
        call.write<uint32_t>(words + 0x124, 0);
        call.write<uint32_t>(words + 0x128, 0);
        call.write<uint32_t>(words + 0x520, 0);
        call.write<uint32_t>(words + 0x524, 0);
        call.write<uint32_t>(words + 0x528, 0);
        element<&Debris::pieces>(call.reg(v1)) = 0;
        call.leave(v0, words + 0x10);
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(debrisLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kPiece))
            return;
    }
    slotIndex.setFull(call.reg64(a3));
    {
        const bool more = static_cast<int64_t>(slotIndex.full()) < 5;
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, slotIndex, call.reg(t4)));
        if (!more)
            return;
    }
    if (call.checkpoint(32, kRecord))
        return;
    goto record;
}
TMB_RESUMES(0x120228, 0x120248u, 0x120270u);

// void DebrisStuff::InitAfter(void): each record's 64 +0x920 words = csCreate(), each added with hierCsAddToCsList.
// s0 the word, s1 the pieces left minus one, s2 the next record, s3 this + 0x920, s4 0xb20; v1 the record.
TMB_ROUTINE(0x1202c0, "InitAfter__11DebrisStuff", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kRecord = 0x1202f0, kPiece = 0x120300,
        kCreated = 0x120308, kAdded = 0x120314, kRecordSize = 0xb20
    };
    const RegVar newCs{call, v0}; // v0, role 2
    const RegVar slotIndex{call, v1}; // v1, role 4
    const RegVar thisStuff{call, a0}; // a0, role 0
    const RegVar pieceCount{call, s1}; // s1, role 1,2
    const RegVar pieceWords{call, s3}; // s3, role 1
    const RegVar pieceWordAt{call, s0}; // s0
    uint32_t piecesAtSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t pieceSlot = pieceWordAt; // what s0 holds (a resume re-enters here)
    uint32_t kRecordSizeSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    R5900Context *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {ra, 0x50}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        {
            const uint32_t recordSize = kRecordSize;
            kRecordSizeSaved = recordSize;
            const uint32_t piecesAt = thisStuff + 0x920;
            call.leave(v1, 0);
            pieceWords = piecesAt;
            piecesAtSaved = pieceWords;
            call.leave(s4, recordSize);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, 0u, kRecordSizeSaved));
        break;
    case kRecord:
        break;
    case kPiece:
        goto piece;
    case kCreated:
        goto created;
    case kAdded:
        goto added;
    default:
        return;
    }
record:
    call.leave(s2, call.reg(v1) + 1);
    pieceCount = 0x3f;
    pieceWordAt = call.reg(v0) + piecesAtSaved;
    pieceSlot = pieceWordAt;
piece:
    pieceCount = pieceCount - 1;
    if (call.callGuest(8, kCsCreate, kCreated))
        return;
created:
    // type: s0 Debris 0x920
    element<&Debris::pieces>(pieceSlot) = newCs;
    if (call.callGuest(8, kHierCsAddToCsList, kAdded, {argIn64(a0, newCs.full())}))
        return;
added:
    {
        const bool more = static_cast<int64_t>(pieceCount.full()) >= 0;
        pieceWordAt = pieceSlot + 4;
        pieceSlot = pieceWordAt;
        if (more)
        {
            if (call.checkpoint(32, kPiece))
                return;
            goto piece;
        }
    }
    slotIndex.setFull(call.reg64(s2));
    if (static_cast<int64_t>(slotIndex.full()) < 5)
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, slotIndex, kRecordSizeSaved));
        if (call.checkpoint(32, kRecord))
            return;
        goto record;
    }
    call.leave(v0, 0);
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1202c0, 0x1202f0u, 0x120300u, 0x120308u, 0x120314u);

// void DebrisStuff::InitForReplay(void): as InitBefore, but the +0x920 words are kept (each one's byte +0xc cleared
// when it is set) and +0xa20 = -1, the +0x120 and +0x520 words cleared. a2 / a1 / v0 walk the +0xa20, +0x920 and
// +0x120 words, a3 the pieces left minus one, t0 the next record, t1 -1, t2 / t3 the +0x920 / +0xa20 offsets, t4 = t5
// = 0xb20.
TMB_ROUTINE(0x120350, "InitForReplay__11DebrisStuff", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    enum : uint32_t
    {
        kRecord = 0x120370, kPiece = 0x120398, kRecordSize = 0xb20
    };
    const RegVar fxCursor{call, a2}; // a2, role 1
    const RegVar debrisRecordOffset{call, v0}; // v0, role 2
    const RegVar debrisAt{call, v1}; // v1, role 1
    const RegVar slotIndex{call, a1}; // a1, role 4
    const RegVar debrisLeft{call, a3}; // a3, role 2
    const RegVar debrisStuff{call, a0}; // a0
    R5900Context *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.leave(a1, 0);
        call.leave(t3, debrisStuff + 0xa20);
        call.leave(t2, debrisStuff + 0x920);
        call.leave(t5, kRecordSize);
        call.leave(t1, 0xffffffffu);
        call.leave(t4, kRecordSize);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, 0u, call.reg(t5)));
        break;
    case kRecord:
        break;
    case kPiece:
        goto piece;
    default:
        return;
    }
record:
    call.leave(t0, call.reg(a1) + 1);
    call.leave(a3, 0x3f);
    debrisAt = call.reg(v0) + debrisStuff;
    debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t4)));
    // type: v1 Debris
    as<Debris>(debrisAt)->frame = 0;
    as<Debris>(debrisAt)->inUse = 0;
    fxCursor = debrisRecordOffset + call.reg(t3);
    call.leave(a1, debrisRecordOffset + call.reg(t2));
    call.leave(v0, debrisRecordOffset + debrisStuff);
piece:
    for (;;)
    {
        const uint32_t words = call.reg(v0);
        // type: a2 Debris 0xa20
        // type: a1 Debris 0x920
        const uint32_t cs = element<&Debris::pieces>(call.reg(a1));
        // type: cs HierCsPool
        call.leave(v1, cs);
        element<&Debris::fx>(fxCursor) = call.reg(t1);
        call.write<uint32_t>(words + 0x120, 0);
        call.write<uint32_t>(words + 0x124, 0);
        call.write<uint32_t>(words + 0x128, 0);
        call.write<uint32_t>(words + 0x520, 0);
        call.write<uint32_t>(words + 0x524, 0);
        call.write<uint32_t>(words + 0x528, 0);
        if (cs != 0)
            as<HierCsPool>(cs)->drawMe = 0;
        call.leave(a1, call.reg(a1) + 4);
        call.leave(v0, words + 0x10);
        debrisLeft = call.reg(a3) - 1;
        call.leave(a2, fxCursor + 4);
        if (static_cast<int64_t>(debrisLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kPiece))
            return;
    }
    slotIndex.setFull(call.reg64(t0));
    {
        const bool more = static_cast<int64_t>(slotIndex.full()) < 5;
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, slotIndex, call.reg(t5)));
        if (!more)
            return;
    }
    if (call.checkpoint(32, kRecord))
        return;
    goto record;
}
TMB_RESUMES(0x120350, 0x120370u, 0x120398u);

// void DebrisStuff::Update(void): t = timerGetFrameTime(); for each record in use (word +0 set): when 15 < t its +8 =
// 2, then Debris::Update(record). s0 the record, s1 this + 0x37a0 (the end), s2 2; f20 the frame time, f21 15.
TMB_ROUTINE(0x1203f0, "Update__11DebrisStuff", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kTimerGetFrameTime = 0x1f6b38, kDebrisUpdate = 0x120e20, kTimed = 0x12041c, kRecord = 0x120430,
        kUpdated = 0x120450, kRecordSize = 0xb20, k15 = 0x41700000
    };
    const RegVar thisStuff{call, a0}; // a0, role 0
    const RegVar debrisRecord{call, s0}; // s0
    uint32_t noGroundMode = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t debris = debrisRecord; // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &frameTime = f[0]; // f0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s0, 0}, {s2, 0x20}, {s1, 0x10}, {ra, 0x30}});
        {
            {
                const uint64_t selfWide = thisStuff.full();
                as<DebrisStuffUpdateFrame>(call.sp())->savedF21 = f[21];
                as<DebrisStuffUpdateFrame>(call.sp())->savedF20 = f[20];
                const uint32_t recordsEnd = static_cast<uint32_t>(selfWide) + 0x37a0;
                const uint64_t firstRecord = selfWide;
                debris = static_cast<uint32_t>(firstRecord);
                debrisRecord.setFull(firstRecord);
                call.leave(s1, recordsEnd);
                call.leave(s2, 2);
                noGroundMode = call.reg(s2);
            }
        }
        if (call.callGuest(8, kTimerGetFrameTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
        call.leave(at, k15);
        f[21] = k15;
        f[20] = frameTime;
        call.leave(v0, fieldAt<&Debris::inUse>(debris));
        break;
    case kRecord:
        break;
    case kUpdated:
        goto updated;
    default:
        return;
    }
record:
    if (call.reg64(v0) == 0)
    {
        debrisRecord = debris + kRecordSize;
        debris = debrisRecord;
    }
    else
    {
        bozo::fcompare(call.ctx, bozo::ps2f::lt(f[21], f[20]));
        if (bozo::fcond(call.ctx))
            fieldAt<&Debris::groundMode>(debris + 0x8) = noGroundMode;
        if (call.callGuest(8, kDebrisUpdate, kUpdated, {argIn64(a0, debrisRecord.full())}))
            return;
    updated:
        debrisRecord = debris + kRecordSize;
        debris = debrisRecord;
    }
    {
        const bool more = static_cast<int64_t>(debrisRecord.full()) < static_cast<int64_t>(call.reg64(s1));
        call.leave(v0, more);
        if (more)
        {
            // type: s0 Debris
            call.leave(v0, as<Debris>(debris)->inUse);
            if (call.checkpoint(32, kRecord))
                return;
            goto record;
        }
    }
    f[21] = as<DebrisStuffUpdateFrame>(call.sp())->savedF21;
    f[20] = as<DebrisStuffUpdateFrame>(call.sp())->savedF20;
    call.close64(0x50, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1203f0, 0x12041cu, 0x120430u, 0x120450u);
TMB_WAITS(0x1203f0);
// void Debris::Update(void): moves the 64 debris pieces (hier pointers at +0x920, particle fx at +0xa20, velocity at
// +0x120 + 16 i, spin at +0x520 + 16 i, bounce count at +0xc + 4 i). For 360 frames (+4): on slow frames (frame time
// > 15) every even piece is hidden (hier +0xc = 0) and its fx killed. Each visible piece moves by its velocity, falls
// by gravity (+0x110), spins (angles +0x60.. bounded, rotation matrix +0x20 rebuilt), and finds the ground by mode
// +8: 0 terrainGetQuickHAT, 1 a fixed floor (+0x10c), 2 none (1000), else hdHatTest 5 above minus 5.2. Below ground
// (outside mode 2): the first two bounces damp the velocity (0.65, the fall reversed at 0.4) and halve the spin;
// later it settles (velocity halved, height eased onto the ground, spin stopped, angles eased to 0 or pi). After 360
// frames everything is cleared and all fx killed. f20..f25 saved at sp+0xb0..sp+0xd8.
TMB_ROUTINE(0x120e20, "Update__6Debris", calls, none)
{
    uint32_t velocities8;
    uint32_t raisedTestZ;
    uint32_t c0_4;
    uint32_t positionZ5;
    uint32_t pitch2;
    uint32_t roll3;
    uint32_t velocities5;
    uint32_t groundMode;
    uint32_t pieces15;
    uint32_t pieces16;
    uint32_t groundMode2;
    uint32_t pieces17;
    uint32_t bouncesAt;
    uint32_t bounces;
    uint32_t piecesLeft;
    uint32_t indexBelow64;
    uint32_t drawMe;
    uint32_t fx;
    uint32_t fx2;
    uint32_t fewBounces;
    uint32_t frameBelow360;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kHdHatTest = 0x1cec90, kMathfRotMatrixRPH = 0x1db230, kParticleKillFx = 0x1e70b0, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kTerrainGetQuickHAT = 0x1f02b8, kTimerGetFrameTime = 0x1f6b38, kAfterTimerGetFrameTime = 0x120e6c, kAfterParticleKillFx1 = 0x120efc, kAfterBoundFAngle1 = 0x120f90, kAfterBoundFAngle2 = 0x120f9c, kAfterBoundFAngle3 = 0x120fa8, kAfterMathfRotMatrixRPH1 = 0x120fb8, kAfterTerrainGetQuickHAT = 0x120ff8, kAfterHdHatTest = 0x121040, kAfterSmoothEasyIn = 0x12113c, kAfterSmoothEasyInAngle1 = 0x121190, kAfterSmoothEasyInAngle2 = 0x1211c8, kAfterMathfRotMatrixRPH2 = 0x1211e0, kAfterParticleKillFx2 = 0x121238, kNextPiece = 0x120eb0, kClearPiece = 0x121218
    };
    const RegVar fxNone{call, s2}; // s2, role 2
    const RegVar oddPiece{call, v0}; // v0, role 3
    const RegVar lowGroundMode{call, v0}; // v0, role 11
    const RegVar bouncesBase{call, v0}; // v0, role 19
    const RegVar pieceCs{call, v1}; // v1, role 5
    const RegVar groundState{call, v1}; // v1, role 10
    const RegVar fxSlotAt{call, s0}; // s0, role 1,4,5
    const RegVar pieceSlotAt{call, s0}; // s0, role 2,3
    const RegVar pieceIndex{call, s6}; // s6, role 1,2,3
    const RegVar piecesRemaining{call, s6}; // s6, role 4,5
    const RegVar pieceOffsetBytes{call, fp}; // fp
    const RegVar pieceCursor{call, s3}; // s3
    const RegVar thisDebris{call, s4}; // s4
    const RegVar pieceWordOffset{call, s5}; // s5
    const RegVar pieceTable{call, s7}; // s7
    uint32_t noFx = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t pieceSlot = pieceCursor; // what s3 holds (a resume re-enters here)
    uint32_t pieceOffset = pieceWordOffset; // what s5 holds (a resume re-enters here)
    uint32_t piecesStart = pieceTable; // what s7 holds (a resume re-enters here)
    uint32_t pieceByteOffset = pieceOffsetBytes; // what fp holds (a resume re-enters here)
    uint32_t debris = thisDebris; // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &frameTime = f[0]; // f0, role 1
    uint32_t &groundHeight = f[0]; // f0, role 9
    uint32_t &testPointZ = f[0]; // f0, role 11
    uint32_t &hatHeight = f[0]; // f0, role 13
    uint32_t &velocityX = f[0]; // f0, role 14
    uint32_t &easedZ = f[0]; // f0, role 19
    uint32_t &absPitch = f[0]; // f0, role 20
    uint32_t &easedPitch = f[0]; // f0, role 21
    uint32_t &absRoll = f[0]; // f0, role 22
    uint32_t &easedRoll = f[0]; // f0, role 23
    uint32_t &negFallSpeed = f[1]; // f1, role 13
    uint32_t &zero = f[20]; // f20
    uint32_t &half = f[21]; // f21
    uint32_t &halfPi = f[22]; // f22
    uint32_t &bounceDamp = f[23]; // f23
    uint32_t &hatRaise = f[24]; // f24
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFrameTime:
        goto afterTimerGetFrameTime;
    case kNextPiece:
        goto nextPiece;
    case kAfterParticleKillFx1:
        goto afterParticleKillFx1;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterBoundFAngle3:
        goto afterBoundFAngle3;
    case kAfterMathfRotMatrixRPH1:
        goto afterMathfRotMatrixRPH1;
    case kAfterTerrainGetQuickHAT:
        goto afterTerrainGetQuickHAT;
    case kAfterHdHatTest:
        goto afterHdHatTest;
    case kAfterSmoothEasyIn:
        goto afterSmoothEasyIn;
    case kAfterSmoothEasyInAngle1:
        goto afterSmoothEasyInAngle1;
    case kAfterSmoothEasyInAngle2:
        goto afterSmoothEasyInAngle2;
    case kAfterMathfRotMatrixRPH2:
        goto afterMathfRotMatrixRPH2;
    case kClearPiece:
        goto clearPiece;
    case kAfterParticleKillFx2:
        goto afterParticleKillFx2;
    default:
        return;
    }
    call.open64(0xe0, {{s4, 0x50}, {ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    call.move(s4, a0);
    debris = thisDebris;
    as<DebrisUpdateFrame>(call.sp())->savedF25 = f[25];
    as<DebrisUpdateFrame>(call.sp())->savedF24 = f[24];
    as<DebrisUpdateFrame>(call.sp())->savedF23 = f[23];
    as<DebrisUpdateFrame>(call.sp())->savedF22 = f[22];
    as<DebrisUpdateFrame>(call.sp())->savedF21 = f[21];
    as<DebrisUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kTimerGetFrameTime, kAfterTimerGetFrameTime)) return;
afterTimerGetFrameTime:
    {
        const uint32_t frame = as<Debris>(debris)->frame;
        f[25] = frameTime;
        const uint32_t frame2 = frame + 1;
        frameBelow360 = static_cast<int64_t>(wide(frame2)) < 360;
        as<Debris>(debris)->frame = frame2;
        call.leave(v0, frame2);
        call.leave(v1, frameBelow360);
    }
    if (wide(frameBelow360) == 0)
        goto expire;
    {
        {
            const uint32_t piecesBase2 = debris + 0x920;
            hatRaise = 0x40a00000u;
            bounceDamp = 0x3f266666u; // 0.65f
            half = 0x3f000000u;
            halfPi = 0x3fc90fdbu; // 1.5708f
            const uint64_t keptS4 = thisDebris.full();
            const uint64_t selfCopy = keptS4;
            self = static_cast<uint32_t>(selfCopy);
            call.leave64(s1, selfCopy);
            pieceCursor = piecesBase2;
            pieceSlot = pieceCursor;
            pieceIndex = 0;
            pieceTable = piecesBase2;
            piecesStart = pieceTable;
            pieceOffsetBytes = 0;
            pieceByteOffset = pieceOffsetBytes;
        }
    }
nextPiece:
    // type: s1 Debris
    // type: s3 Debris 0x920
    call.leave(at, 0x41700000); // 15.0f
    f[0] = 0x41700000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x41700000u, f[25]));
    oddPiece.setFull(pieceIndex.full() & 0x1ull);
    if (bozo::fcond(ctx))
    {
        pieceWordOffset = pieceIndex << 2;
        pieceOffset = pieceWordOffset;
        if (oddPiece.full() != 0)
            goto move;
        {
            const uint32_t pieces = element<&Debris::pieces>(pieceSlot);
            const uint32_t fxBase2 = debris + 0xa20;
            const uint32_t fxAt = fxBase2 + pieceByteOffset;
            // type: fxAt Debris 0xa20
            as<HierCsPool>(pieces)->drawMe = 0;
            fx = element<&Debris::fx>(fxAt);
            const uint64_t pieceOffsetWide = pieceOffsetBytes.full();
            call.leave(v0, fxBase2);
            call.leave(v1, pieces);
            call.leave(a0, fx);
            fxSlotAt = fxAt;
            call.leave(s2, 0xffffffffu);
            noFx = call.reg(s2);
            pieceWordOffset.setFull(pieceOffsetWide);
            pieceOffset = pieceWordOffset;
        }
        if (wide(fx) == 0xffffffffffffffffull)
            goto move;
         if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx1)) return;
    afterParticleKillFx1:
        element<&Debris::fx>(fxSlotAt) = noFx;
    }
    else
    {
        pieceWordOffset = pieceIndex << 2;
        pieceOffset = pieceWordOffset;
    }
move:
    {
        const uint32_t pieces2 = element<&Debris::pieces>(pieceSlot);
        drawMe = as<HierCsPool>(pieces2)->drawMe;
        call.leave(v0, drawMe);
        pieceCs = pieces2;
    }
    if (wide(drawMe) == 0)
    {
        pieceIndex = pieceIndex + 1;
        goto pieceDone;
    }
    velocities8 = as<Debris>(self)->velocities[0];
    call.leave(a0, pieceCs + 0x60);
    {
        const uint32_t positionX = as<HierCsPool>(pieceCs)->positionX;
        const uint32_t positionY = as<HierCsPool>(pieceCs)->positionY;
        const uint32_t movedX = bozo::fadd(ctx, positionX, velocities8);
        const uint32_t positionZ = as<HierCsPool>(pieceCs)->positionZ;
        as<HierCsPool>(pieceCs)->positionX = movedX;
        const uint32_t velocities = as<Debris>(self)->velocities[1];
        const uint32_t movedY = bozo::fadd(ctx, positionY, velocities);
        as<HierCsPool>(pieceCs)->positionY = movedY;
        const uint32_t velocities2 = as<Debris>(self)->velocities[2];
        const uint32_t movedZ = bozo::fadd(ctx, positionZ, velocities2);
        as<HierCsPool>(pieceCs)->positionZ = movedZ;
        const uint32_t roll = as<HierCsPool>(debris + 0xac)->roll;
        const uint32_t velocities3 = as<Debris>(self)->velocities[2];
        const uint32_t yaw = as<HierCsPool>(self + 0x4b8)->yaw;
        const uint32_t newVelocityZ = bozo::fsub(ctx, velocities3, roll);
        as<Debris>(self)->velocities[2] = newVelocityZ;
        const uint32_t pitch = as<HierCsPool>(pieceCs)->pitch;
        const uint32_t roll2 = as<HierCsPool>(pieceCs)->roll;
        const uint32_t newPitch = bozo::fadd(ctx, pitch, yaw);
        const uint32_t yaw2 = as<HierCsPool>(pieceCs)->yaw;
        as<HierCsPool>(pieceCs)->pitch = newPitch;
        const uint32_t spins = as<Debris>(self)->spins[1];
        const uint32_t newRoll = bozo::fadd(ctx, roll2, spins);
        as<HierCsPool>(pieceCs)->roll = newRoll;
        const uint32_t spins2 = as<Debris>(self)->spins[2];
        const uint32_t newYaw = bozo::fadd(ctx, yaw2, spins2);
        as<HierCsPool>(pieceCs)->yaw = newYaw;
        f[0] = spins2;
        f[1] = newPitch;
        f[2] = newRoll;
        f[3] = newYaw;
        f[4] = yaw;
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
afterBoundFAngle1:
    {
        const uint32_t pieces3 = element<&Debris::pieces>(pieceSlot);
        const uint32_t angle = pieces3 + 0x64;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2, {argIn(a0, angle)})) return;
    }
afterBoundFAngle2:
    {
        const uint32_t pieces4 = element<&Debris::pieces>(pieceSlot);
        const uint32_t angle2 = pieces4 + 0x68;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3, {argIn(a0, angle2)})) return;
    }
afterBoundFAngle3:
    {
        const uint32_t pieces5 = element<&Debris::pieces>(pieceSlot);
        const uint32_t angles3 = pieces5 + 0x60;
        const uint32_t angles = pieces5 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1, {argIn(a0, angles), argIn(a1, angles3)})) return;
    }
afterMathfRotMatrixRPH1:
    groundMode = as<Debris>(debris)->groundMode;
    groundState = groundMode;
    {
        const bool c = wide(groundMode) == 1ull;
        lowGroundMode = static_cast<int64_t>(wide(groundMode)) < 2;
        if (c)
            goto floor;
    }
    {
        const bool c = lowGroundMode.full() == 0;
        call.leave(v0, 2);
        if (!c)
        {
            if (groundState.full() == 0)
            {
                call.leave(a0, element<&Debris::pieces>(pieceSlot));
                goto terrain;
            }
            call.leave(v0, element<&Debris::pieces>(pieceSlot));
            goto hatTest;
        }
    }
    if (groundState.full() == call.reg64(v0))
        goto noGround;
    call.leave(v0, element<&Debris::pieces>(pieceSlot));
    goto hatTest;
terrain:
    if (call.callGuest(8, kTerrainGetQuickHAT, kAfterTerrainGetQuickHAT, {argIn(a0, call.reg(a0) + 0x10)})) return;
afterTerrainGetQuickHAT:
    f[3] = groundHeight;
    goto checkGround;
floor:
    pieces15 = element<&Debris::pieces>(pieceSlot);
    call.leave(v0, pieces15);
    {
         // type: v0 HierCsPool
        const uint32_t floorZ = as<Debris>(debris)->floorZ;
        const uint32_t positionZ2 = as<HierCsPool>(pieces15)->positionZ;
        const uint32_t heightAboveFloor = bozo::fsub(ctx, positionZ2, floorZ);
        f[0] = positionZ2;
        f[1] = floorZ;
        f[3] = heightAboveFloor;
    }
    goto checkGround;
noGround:
    call.leave(at, 0x447a0000); // 1000.0f
    f[3] = 0x447a0000u;
     goto checkGround;
hatTest:
    call.move(a1, sp);
    call.leave(a2, 0);
    testPointZ = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0) + 0x10)->z);
    call.leave(a0, call.reg(v0) + 0x10);
    raisedTestZ = bozo::fadd(ctx, testPointZ, hatRaise);
    f[0] = raisedTestZ;
    as<FVector>(call.reg(v0) + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(raisedTestZ));
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest)) return;
afterHdHatTest:
    pieces16 = element<&Debris::pieces>(pieceSlot);
    call.leave(v0, pieces16);
    {
         // type: v0 HierCsPool
        const uint32_t c5_2 = 0x40a66666u; // 5.2f
        const uint32_t positionZ3 = as<HierCsPool>(pieces16)->positionZ;
        const uint32_t loweredHatHeight = bozo::fsub(ctx, hatHeight, c5_2);
        const uint32_t loweredZ = bozo::fsub(ctx, positionZ3, hatRaise);
        as<HierCsPool>(pieces16)->positionZ = loweredZ;
        f[1] = loweredZ;
        f[2] = c5_2;
        f[3] = loweredHatHeight;
    }
checkGround:
    zero = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], 0u));
    call.leave(v1, 2);
    if (!bozo::fcond(ctx))
        goto afterMathfRotMatrixRPH2;
    groundMode2 = as<Debris>(debris)->groundMode;
    {
        const bool c = wide(groundMode2) == call.reg64(v1);
        bouncesBase = debris + 0xc;
        if (c)
            goto afterMathfRotMatrixRPH2;
    }
    {
        bouncesAt = bouncesBase + pieceByteOffset;
        bounces = element<&Debris::bounces>(bouncesAt);
        fewBounces = static_cast<int64_t>(wide(bounces)) < 2;
        velocityX = as<Debris>(self)->velocities[0];
        call.leave(v0, fewBounces);
        call.leave(v1, bounces);
        call.leave(a1, bouncesAt);
    }
    if (wide(fewBounces) != 0)
    {
        {
            const uint32_t velocities4 = as<Debris>(self)->velocities[1];
            velocities5 = as<Debris>(self)->velocities[2];
            const uint32_t dampedVelocityX = bozo::fmul(ctx, velocityX, bounceDamp);
            const uint32_t dampedVelocityY = bozo::fmul(ctx, velocities4, bounceDamp);
            bozo::fcompare(ctx, bozo::ps2f::lt(velocities5, zero));
            as<Debris>(self)->velocities[0] = dampedVelocityX;
            as<Debris>(self)->velocities[1] = dampedVelocityY;
            f[0] = dampedVelocityX;
            f[1] = dampedVelocityY;
            f[2] = velocities5;
        }
        if (bozo::fcond(ctx))
        {
            negFallSpeed = velocities5 ^ 0x80000000;
            c0_4 = 0x3ecccccdu; // 0.4f
            const uint32_t pieceAt3 = piecesStart + pieceOffset;
            // type: pieceAt3 Debris 0x920
            const uint32_t bounces2 = bounces + 1;
            const uint32_t pieces6 = element<&Debris::pieces>(pieceAt3);
            {
                const uint32_t bounceVelocityZ = bozo::fmul(ctx, negFallSpeed, c0_4);
                element<&Debris::bounces>(bouncesAt) = bounces2;
                as<Debris>(self)->velocities[2] = bounceVelocityZ;
                const uint32_t positionZ4 = as<HierCsPool>(pieces6)->positionZ;
                const uint32_t pushedDownZ = bozo::fsub(ctx, positionZ4, f[3]);
                as<HierCsPool>(pieces6)->positionZ = pushedDownZ;
                f[0] = pushedDownZ;
                f[1] = bounceVelocityZ;
            }
            call.leave(v0, pieceAt3);
            call.leave(v1, bounces2);
            call.leave(a0, pieces6);
        }
        {
            const uint32_t spins3 = as<Debris>(self)->spins[0];
            const uint32_t spins4 = as<Debris>(self)->spins[1];
            const uint32_t halvedSpin0 = bozo::fmul(ctx, spins3, half);
            as<Debris>(self)->spins[2] = zero;
            const uint32_t halvedSpin1 = bozo::fmul(ctx, spins4, half);
            as<Debris>(self)->spins[0] = halvedSpin0;
            as<Debris>(self)->spins[1] = halvedSpin1;
            f[0] = halvedSpin0;
            f[1] = halvedSpin1;
        }
        goto afterMathfRotMatrixRPH2;
    }
    {
        const uint32_t velocities6 = as<Debris>(self)->velocities[1];
        const uint32_t velocities7 = as<Debris>(self)->velocities[2];
        const uint32_t halvedVelocityX = bozo::fmul(ctx, f[0], half);
        const uint32_t halvedVelocityY = bozo::fmul(ctx, velocities6, half);
        bozo::fcompare(ctx, bozo::ps2f::lt(velocities7, zero));
        as<Debris>(self)->velocities[0] = halvedVelocityX;
        as<Debris>(self)->velocities[1] = halvedVelocityY;
        f[0] = halvedVelocityX;
        f[1] = halvedVelocityY;
        f[2] = velocities7;
    }
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t pieceAt = piecesStart + pieceOffset;
            // type: pieceAt Debris 0x920
            as<Debris>(self)->velocities[2] = zero;
            const uint32_t pieces7 = element<&Debris::pieces>(pieceAt);
            f[14] = 0x3d23d70au; // 0.04f
            positionZ5 = as<HierCsPool>(pieces7)->positionZ;
            f[12] = positionZ5;
            f[15] = 0x3a83126fu; // 0.001f
            f[13] = bozo::fsub(ctx, positionZ5, f[3]);
            call.leave(v0, pieces7);
            pieceSlotAt = pieceAt;
        }
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
    afterSmoothEasyIn:
        pieces17 = element<&Debris::pieces>(pieceSlotAt);
        as<HierCsPool>(pieces17)->positionZ = easedZ;
    }
    {
        const uint32_t pieceAt2 = piecesStart + pieceOffset;
        // type: pieceAt2 Debris 0x920
        as<Debris>(self)->spins[0] = zero;
        as<Debris>(self)->spins[1] = zero;
        as<Debris>(self)->spins[2] = zero;
        const uint32_t pieces8 = element<&Debris::pieces>(pieceAt2);
        pitch2 = as<HierCsPool>(pieces8)->pitch;
        f[12] = pitch2;
        absPitch = pitch2 & 0x7FFFFFFFu;
        call.leave(v0, pieces8);
        pieceSlotAt = pieceAt2;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, absPitch));
    f[13] = zero;
    if (bozo::fcond(ctx))
    {
        f[13] = 0x40490fdbu; // 3.14159f
        f[14] = 0x3d4ccccdu; // 0.05f
         goto easeRoll;
    }
    f[14] = 0x3d4ccccdu; // 0.05f
easeRoll:
    f[15] = 0x3c23d70au; // 0.01f
     if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle1)) return;
afterSmoothEasyInAngle1:
    {
        const uint32_t pieces9 = element<&Debris::pieces>(pieceSlotAt);
        as<HierCsPool>(pieces9)->pitch = easedPitch;
        const uint32_t pieces10 = element<&Debris::pieces>(pieceSlot);
        roll3 = as<HierCsPool>(pieces10)->roll;
        f[12] = roll3;
        absRoll = roll3 & 0x7FFFFFFFu;
        call.leave(v0, pieces10);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, absRoll));
    f[13] = 0;
    if (bozo::fcond(ctx))
    {
        f[13] = 0x40490fdbu; // 3.14159f
    }
    f[14] = 0x3d4ccccdu; // 0.05f
    f[15] = 0x3c23d70au; // 0.01f
     if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle2)) return;
afterSmoothEasyInAngle2:
    {
        const uint32_t pieces11 = element<&Debris::pieces>(pieceSlot);
        as<HierCsPool>(pieces11)->roll = easedRoll;
        const uint32_t pieces12 = element<&Debris::pieces>(pieceSlot);
        const uint32_t angles4 = pieces12 + 0x60;
        const uint32_t angles2 = pieces12 + 0x20;
        call.leave(v0, pieces11);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2, {argIn(a0, angles2), argIn(a1, angles4)})) return;
    }
afterMathfRotMatrixRPH2:
    pieceIndex = pieceIndex + 1;
pieceDone:
    {
        const uint32_t nextS3 = pieceSlot + 4;
        const uint32_t nextVector = self + 0x10;
        self = nextVector;
        indexBelow64 = static_cast<int64_t>(pieceIndex.full()) < 64;
        const uint32_t nextPieceOffset = pieceByteOffset + 4;
        call.leave(v0, indexBelow64);
        call.leave(s1, nextVector);
        pieceCursor = nextS3;
        pieceSlot = pieceCursor;
        pieceOffsetBytes = nextPieceOffset;
        pieceByteOffset = pieceOffsetBytes;
    }
    if (wide(indexBelow64) != 0)
    {
        if (call.checkpoint(32, kNextPiece)) return;
        goto nextPiece;
    }
    call.leave64(ra, as<DebrisUpdateFrame>(call.sp())->savedRa);
    goto done;
expire:
    {
        as<Debris>(debris)->inUse = 0;
        const uint32_t piecesBase = debris + 0x920;
        self = piecesBase;
        as<Debris>(debris)->frame = 0;
        const uint32_t fxBase = debris + 0xa20;
        fxSlotAt = fxBase;
        call.leave(s1, piecesBase);
        fxNone = 0xffffffffu;
        noFx = fxNone;
        piecesRemaining = 0x3f;
    }
    while (true)
    {
clearPiece:
        // type: s0 Debris 0xa20
        // type: s1 Debris 0x920
        {
            const uint32_t pieces13 = element<&Debris::pieces>(self);
            as<HierCsPool>(pieces13)->drawMe = 0;
            const uint32_t pieces14 = element<&Debris::pieces>(self);
            fx2 = element<&Debris::fx>(fxSlotAt);
            as<HierCsPool>(pieces14)->epNode = 0;
            call.leave(v0, pieces14);
            call.leave(a0, fx2);
        }
        if (wide(fx2) != fxNone.full())
        {
             if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx2)) return;
        afterParticleKillFx2:
            element<&Debris::fx>(fxSlotAt) = noFx;
        }
        {
            const uint32_t nextFx = fxSlotAt + 4;
            piecesLeft = piecesRemaining - 0x1;
            const uint32_t followingPiece = self + 4;
            self = followingPiece;
            fxSlotAt = nextFx;
            call.leave(s1, followingPiece);
            piecesRemaining = piecesLeft;
        }
        if (static_cast<int64_t>(wide(piecesLeft)) < 0)
            break;
        if (call.checkpoint(32, kClearPiece)) return;
    }
    call.leave64(ra, as<DebrisUpdateFrame>(call.sp())->savedRa);
done:
    {
        const uint64_t savedFp = as<DebrisUpdateFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<DebrisUpdateFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<DebrisUpdateFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<DebrisUpdateFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<DebrisUpdateFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<DebrisUpdateFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<DebrisUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<DebrisUpdateFrame>(call.sp())->savedS1;
        self = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<DebrisUpdateFrame>(call.sp())->savedS0;
        f[25] = as<DebrisUpdateFrame>(call.sp())->savedF25;
        f[24] = as<DebrisUpdateFrame>(call.sp())->savedF24;
        f[23] = as<DebrisUpdateFrame>(call.sp())->savedF23;
        f[22] = as<DebrisUpdateFrame>(call.sp())->savedF22;
        f[21] = as<DebrisUpdateFrame>(call.sp())->savedF21;
        f[20] = as<DebrisUpdateFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        noFx = call.reg(s2);
        pieceCursor.setFull(savedS3);
        pieceSlot = pieceCursor;
        thisDebris.setFull(savedS4);
        debris = thisDebris;
        pieceWordOffset.setFull(savedS5);
        pieceOffset = pieceWordOffset;
        call.leave64(s6, savedS6);
        pieceTable.setFull(savedS7);
        piecesStart = pieceTable;
        pieceOffsetBytes.setFull(savedFp);
        pieceByteOffset = pieceOffsetBytes;
    }
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x120e20, 0x120e6cu, 0x120eb0u, 0x120efcu, 0x120f90u, 0x120f9cu, 0x120fa8u, 0x120fb8u, 0x120ff8u, 0x121040u, 0x12113cu, 0x121190u, 0x1211c8u, 0x1211e0u, 0x121218u, 0x121238u);
TMB_WAITS(0x120e20);

// void DebrisStuff::BlowDebris(_hierhead *h, _fvector *pos, _fvector *rot, float up, _fvector *push, float lift,
// float spin, int fxLife, float gravity): starts a debris burst from h's pieces (nothing for opcode 9 nodes). Picks
// the first free Debris of 5 (0xb20 bytes each, +0 in use; slot 0 when all busy), marks it used (+0, frame +4 = 0,
// gravity +0x110), kills its 64 fx (+0xa20) and sets its ground mode (+8: 2 on slow frames > 15, else h's id bits
// 7..17) and floor (+0x10c = pos z). Each of h's child nodes (+0x20, count u16 +8) with ids 0x1c20..0x1ce7 gets an
// fx scale (node bits 7..17 / 100, else 1). Opcode 3 nodes: the piece's hier (+0x920) takes the node's cs (+0x1c),
// is shown, placed at pos + rot-turned node offset (+0x10), and gets a velocity away from the centre ((0, up + 0.1 +
// lift + rand(0.05, 0.3), up + 0.12 + lift + rand) turned) and angles rot. Opcode 4 nodes do the same with the
// node's own offset (+0x40) and matrix (+0x10 times the facing), angles from the matrix. Others get a random heading
// (0..360 degrees) at pos; in ground mode 2 the side push is randomly signed. With an fx id the fx is created at the
// piece (particleCreateFx, its particle's life fxLife, fade 1 / (fxLife - 1)) and the piece rises 0.5, else +0xa20 =
// -1. push (if any) is turned and added to the velocity; spin (random +-(spin .. 4 spin) per axis, else 0), bounce
// count +0xc and +0x528 cleared. f20..f26 saved at sp+0x180..sp+0x1b0.
TMB_ROUTINE(0x120480, "BlowDebris__11DebrisStuffP9_hierheadP8_fvectorT2fT2ffif", calls, none)
{
    uint32_t vectorX2;
    uint32_t shellDestructibles3;
    uint32_t positionX;
    uint32_t c0_124;
    uint32_t baseLiftZ;
    uint32_t vectorX3;
    uint32_t vectorY3;
    uint32_t vectorZ3;
    uint32_t vectorX4;
    uint32_t positionX2;
    uint32_t c0_125;
    uint32_t baseLiftZ2;
    uint32_t anglesX;
    uint32_t piRadians;
    uint32_t randomTurnPi;
    uint32_t anglesZ;
    uint32_t positionX3;
    uint32_t positionY;
    uint32_t positionZ;
    uint32_t c0_13;
    uint32_t turnedPushX2;
    uint32_t turnedPushY;
    uint32_t spins;
    uint32_t spins2;
    uint32_t spins3;
    uint32_t spins4;
    uint32_t inUse2;
    uint32_t fx;
    uint32_t debrisIndex4;
    uint32_t hier;
    uint32_t debrisIndex5;
    uint32_t pieceIndex8;
    uint32_t debrisIndex6;
    uint32_t pieceOffset5;
    uint32_t pieceOffset6;
    uint32_t debrisIndex7;
    uint32_t pieceIndex9;
    uint32_t debrisIndex8;
    uint32_t pieceOffset7;
    uint32_t fxLife;
    uint32_t pieceOffset8;
    uint32_t fxBase5;
    uint32_t debrisIndex9;
    uint32_t push;
    uint32_t debrisIndex10;
    uint32_t debrisIndex11;
    uint32_t debrisIndex12;
    uint32_t debrisIndex13;
    uint32_t debrisIndex14;
    uint32_t debrisIndex15;
    uint32_t hier2;
    uint32_t indexBelow5;
    uint32_t childCount;
    uint32_t debrisIndex2;
    uint32_t firstChild;
    uint32_t groundMode2;
    uint32_t inUse;
    uint64_t nodeOpcode;
    uint64_t maskedBits;
    uint32_t indexBelowCount;
    uint32_t pieceIndex7;
    uint32_t typeInRange;
    uint64_t groundModeBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHierSetCsEpNode = 0x1d4ed8, kTransform1da298 = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfRPHFromMatrix = 0x1dbc60, kMathfRotationFromVector = 0x1dbd98, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e67d0, kParticleGetParticle = 0x1e7088, kParticleKillFx = 0x1e70b0, kTimerGetFrameTime = 0x1f6b38, kAfterParticleKillFx = 0x1205b4, kAfterTimerGetFrameTime = 0x1205d4, kAfterHierSetCsEpNode1 = 0x120758, kAfterMathfRotMatrixRPH1 = 0x120774, kAfterTransform1 = 0x120788, kAfterMathfRotationFromVector1 = 0x1207d0, kAfterMathfRotMatrixRPH2 = 0x1207dc, kAfterMathfRandf1 = 0x1207ec, kAfterMathfRandf2 = 0x12080c, kAfterTransform2 = 0x120838, kAfterMathfCopyVector1 = 0x120848, kAfterHierSetCsEpNode2 = 0x120894, kAfterMathfRotMatrixRPH3 = 0x1208c8, kAfterTransform3 = 0x1208dc, kAfterMathfRotationFromVector2 = 0x120924, kAfterMathfRotMatrixRPH4 = 0x120934, kAfterMathfMulMatrix = 0x120944, kAfterMathfRandf3 = 0x120954, kAfterMathfRandf4 = 0x120974, kAfterTransform4 = 0x1209a0, kAfterMathfRPHFromMatrix = 0x1209b0, kAfterHierSetCsEpNode3 = 0x1209ec, kAfterMathfRandf5 = 0x120a14, kAfterMathfRotMatrixRPH5 = 0x120a40, kAfterMathfRandf6 = 0x120a70, kAfterMathfRand1 = 0x120aa0, kAfterMathfRandf7 = 0x120ab0, kAfterMathfRandf8 = 0x120ac8, kAfterMathfRandf9 = 0x120aec, kAfterTransform5 = 0x120b28, kAfterMathfCopyVector2 = 0x120b44, kAfterParticleCreateFx = 0x120b90, kAfterParticleGetParticle = 0x120ba4, kAfterMathfRotMatrixRPH6 = 0x120c2c, kAfterTransform6 = 0x120c3c, kAfterMathfRand2 = 0x120c94, kAfterMathfRandf10 = 0x120cac, kAfterMathfRandf11 = 0x120cdc, kAfterMathfRand3 = 0x120d08, kAfterMathfRandf12 = 0x120d20, kAfterMathfRandf13 = 0x120d50, kFindFree = 0x120528, kKillFx = 0x1205a0, kNextNode = 0x120660
    };
    const RegVar fxNone{call, s1}; // s1, role 1
    const RegVar debrisSlotOffset{call, s1}; // s1, role 3,7,9
    const RegVar debrisRecord{call, s1}; // s1, role 5
    const RegVar pieceRecordOffset{call, s2}; // s2, role 2
    const RegVar pieceRotMatrix{call, s6}; // s6, role 1,2
    const RegVar debrisAt{call, v0}; // v0, role 15
    const RegVar coinFlip{call, v0}; // v0, role 57,78,85
    const RegVar newFx{call, v0}; // v0, role 67
    const RegVar debrisOffset{call, v0}; // v0, role 71,94
    const RegVar fxSlot{call, v0}; // v0, role 72
    const RegVar slotIndex{call, v1}; // v1, role 3
    const RegVar debrisRecordOffset{call, v1}; // v1, role 4,7,13,71,76,79,83,87
    const RegVar modeBits{call, v1}; // v1, role 17
    const RegVar piecesArray{call, v1}; // v1, role 21
    const RegVar fxPtr{call, v1}; // v1, role 66
    const RegVar thisStuff{call, a0}; // a0, role 0
    const RegVar slotOffset{call, a0}; // a0, role 8
    const RegVar nodeWord{call, a0}; // a0, role 10
    const RegVar piecesStart{call, a0}; // a0, role 24,38
    const RegVar hierArg{call, a1}; // a1, role 0
    const RegVar hierNode{call, a1}; // a1, role 7
    const RegVar posArg{call, a2}; // a2, role 0
    const RegVar fxTypeId{call, a2}; // a2, role 3
    const RegVar rotArg{call, a3}; // a3, role 0
    const RegVar pushArg{call, t0}; // t0, role 0
    const RegVar fxLifeArg{call, t1}; // t1, role 0
    const RegVar fxSlotAt{call, s0}; // s0, role 1,2
    const RegVar facingMatrixAt{call, s0}; // s0, role 4
    const RegVar firstChildNode{call, s4}; // s4, role 1
    const RegVar vectorAt{call, s5}; // s5, role 1,2,3
    const RegVar debrisStuff{call, s7}; // s7, role 1
    const RegVar pieceVectorSlot{call, fp}; // fp
    uint32_t pieceVecOffset = pieceVectorSlot; // what fp holds (a resume re-enters here)
    uint32_t firstChildSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s7); // what s7 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &frameTime = f[0]; // f0, role 2
    uint32_t &floorHeight = f[0]; // f0, role 3
    uint32_t &randomLift = f[0]; // f0, role 11,12,23,24,32
    uint32_t &randomTurn = f[0]; // f0, role 28
    uint32_t &sideRoll = f[0]; // f0, role 35
    uint32_t &spinRoll = f[0]; // f0, role 48,50,52
    uint32_t &posX = f[1]; // f1, role 20
    uint32_t &negSpin = f[1]; // f1, role 58,63
    uint32_t &upwardSpeed = f[12]; // f12, role 0
    uint32_t &liftAmount = f[13]; // f13, role 0
    uint32_t &spinAmount = f[14]; // f14, role 0
    uint32_t &fallGravity = f[15]; // f15, role 0
    uint32_t &spin = f[23]; // f23
    uint32_t &lift = f[24]; // f24
    uint32_t &upSpeed = f[25]; // f25
    uint32_t &fxSizeScale = f[26]; // f26
    switch (call.from)
    {
    case 0:
        break;
    case kFindFree:
        goto findFree;
    case kKillFx:
        goto killFx;
    case kAfterParticleKillFx:
        goto afterParticleKillFx;
    case kAfterTimerGetFrameTime:
        goto afterTimerGetFrameTime;
    case kNextNode:
        goto nextNode;
    case kAfterHierSetCsEpNode1:
        goto afterHierSetCsEpNode1;
    case kAfterMathfRotMatrixRPH1:
        goto afterMathfRotMatrixRPH1;
    case kAfterTransform1:
        goto afterTransform1;
    case kAfterMathfRotationFromVector1:
        goto afterMathfRotationFromVector1;
    case kAfterMathfRotMatrixRPH2:
        goto afterMathfRotMatrixRPH2;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterTransform2:
        goto afterTransform2;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterHierSetCsEpNode2:
        goto afterHierSetCsEpNode2;
    case kAfterMathfRotMatrixRPH3:
        goto afterMathfRotMatrixRPH3;
    case kAfterTransform3:
        goto afterTransform3;
    case kAfterMathfRotationFromVector2:
        goto afterMathfRotationFromVector2;
    case kAfterMathfRotMatrixRPH4:
        goto afterMathfRotMatrixRPH4;
    case kAfterMathfMulMatrix:
        goto afterMathfMulMatrix;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterTransform4:
        goto afterTransform4;
    case kAfterMathfRPHFromMatrix:
        goto afterMathfRPHFromMatrix;
    case kAfterHierSetCsEpNode3:
        goto afterHierSetCsEpNode3;
    case kAfterMathfRandf5:
        goto afterMathfRandf5;
    case kAfterMathfRotMatrixRPH5:
        goto afterMathfRotMatrixRPH5;
    case kAfterMathfRandf6:
        goto afterMathfRandf6;
    case kAfterMathfRand1:
        goto afterMathfRand1;
    case kAfterMathfRandf7:
        goto afterMathfRandf7;
    case kAfterMathfRandf8:
        goto afterMathfRandf8;
    case kAfterMathfRandf9:
        goto afterMathfRandf9;
    case kAfterTransform5:
        goto afterTransform5;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterParticleGetParticle:
        goto afterParticleGetParticle;
    case kAfterMathfRotMatrixRPH6:
        goto afterMathfRotMatrixRPH6;
    case kAfterTransform6:
        goto afterTransform6;
    case kAfterMathfRand2:
        goto afterMathfRand2;
    case kAfterMathfRandf10:
        goto afterMathfRandf10;
    case kAfterMathfRandf11:
        goto afterMathfRandf11;
    case kAfterMathfRand3:
        goto afterMathfRand3;
    case kAfterMathfRandf12:
        goto afterMathfRandf12;
    case kAfterMathfRandf13:
        goto afterMathfRandf13;
    default:
        return;
    }
    call.open64(0x1c0, {{s7, 0x150}, {ra, 0x170}, {fp, 0x160}, {s6, 0x140}, {s5, 0x130}, {s4, 0x120}, {s3, 0x110}, {s2, 0x100}, {s1, 0xf0}, {s0, 0xe0}});
    {
        as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF26 = f[26];
        const uint64_t hierWide = thisStuff.full();
        as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF25 = f[25];
        as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF24 = f[24];
        upSpeed = upwardSpeed;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF23 = f[23];
        lift = liftAmount;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->hier = hierArg;
        spin = spinAmount;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF22 = f[22];
        as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF21 = f[21];
        as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF20 = f[20];
        as<DebrisStuffBlowDebrisFrame>(call.sp())->pos = posArg;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->rot = rotArg;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->push = pushArg;
        fxSizeScale = 0x3f800000u;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->fxLife = fxLifeArg;
        call.leave(at, 0x3f800000);
        debrisStuff.setFull(hierWide);
        self = debrisStuff;
    }
    if (hierArg.full() == 0)
        goto noHier;
    {
        const uint32_t hierWord = as<hiergroup>(hierArg)->word;
        nodeOpcode = wide(hierWord) & 0x3full;
        const uint64_t savedRa = as<DebrisStuffBlowDebrisFrame>(call.sp())->savedRa;
        call.leave64(v0, nodeOpcode);
        call.leave(v1, 9);
        call.leave64(ra, savedRa);
    }
    if (nodeOpcode == 9ull)
        goto done;
    inUse2 = fieldAt<&Debris::inUse>(self);
    call.leave(v0, inUse2);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex = 0;
    if (wide(inUse2) == 0)
        goto firstFree;
    {
        const uint32_t fxBase4 = self + 0xa20;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase = fxBase4;
        const uint32_t debrisIndex = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
        call.leave(v0, fxBase4);
        call.leave(v1, debrisIndex);
    }
findFree:
    {
        const uint32_t debrisIndex3 = call.reg(v1) + 1;
        indexBelow5 = static_cast<int64_t>(wide(debrisIndex3)) < 5;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex = debrisIndex3;
        slotIndex = debrisIndex3;
        call.leave(a0, indexBelow5);
    }
    if (wide(indexBelow5) == 0)
        goto chosen;
    call.leave(v0, 0xb20);
    debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xb20u));
    {
        const uint32_t inUseAt = debrisRecordOffset + self;
        inUse = fieldAt<&Debris::inUse>(inUseAt);
        call.leave(v0, inUseAt);
    }
    {
        const bool c = wide(inUse) != 0;
        call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
        if (c)
        {
            if (call.checkpoint(32, kFindFree)) return;
            goto findFree;
        }
    }
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    goto useDebris;
firstFree:
    {
        const uint32_t fxBase3 = self + 0xa20;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase = fxBase3;
        call.leave(a0, 1);
    }
chosen:
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
useDebris:
    call.leave(v1, 0xb20);
    call.leave(a1, 0x3f);
    fxNone = 0xffffffff;
    if (call.reg64(a0) == 0)
        call.leave64(v0, 0);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex = 0x3fu;
    debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xb20u));
    {
        as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex = call.reg(v0);
        const uint32_t fxBase = as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase;
        const uint32_t debris18 = self + debrisRecordOffset;
        const uint32_t fxAt = debrisRecordOffset + fxBase;
        // type: debris18 Debris
        as<Debris>(debris18)->gravity = fallGravity;
        as<Debris>(debris18)->inUse = 1u;
        as<Debris>(debris18)->frame = 0;
        call.leave(a1, fxBase);
        fxSlotAt = fxAt;
    }
    while (true)
    {
killFx:
        // type: s0 Debris 0xa20
        fx = element<&Debris::fx>(fxSlotAt);
        call.leave(a0, fx);
        call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
        if (wide(fx) != fxNone.full())
        {
             if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx)) return;
        afterParticleKillFx:
            element<&Debris::fx>(fxSlotAt) = fxNone;
            call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
        }
        {
            const uint32_t nextFx = fxSlotAt + 4;
            pieceIndex7 = call.reg(v0) - 0x1;
            as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex = pieceIndex7;
            call.leave(v0, pieceIndex7);
            fxSlotAt = nextFx;
        }
        if (static_cast<int64_t>(wide(pieceIndex7)) < 0)
            break;
        if (call.checkpoint(32, kKillFx)) return;
    }
     if (call.callGuest(8, kTimerGetFrameTime, kAfterTimerGetFrameTime)) return;
afterTimerGetFrameTime:
    call.leave(at, 0x41700000); // 15.0f
    f[1] = 0x41700000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x41700000u, frameTime));
    debrisIndex4 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
    call.leave(a0, debrisIndex4);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0xb20);
        call.leave(v1, 2);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, debrisIndex4, 0xb20u));
        debrisAt = call.reg(a0) + self;
        // type: v0 Debris
        as<Debris>(debrisAt)->groundMode = 2u;
    }
    else
    {
        call.leave(v1, 0xb20);
        hier = as<DebrisStuffBlowDebrisFrame>(call.sp())->hier;
        call.leave(a1, hier);
        slotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0xb20u));
        {
            const uint32_t groupWord = as<hiergroup>(hier)->word;
            const uint32_t wordShifted2 = groupWord >> 7;
            const uint32_t debris = slotOffset + self;
            const uint64_t groundMode3 = wide(wordShifted2) & 0x7ffull;
            // type: debris Debris
            as<Debris>(debris)->groundMode = static_cast<uint32_t>(groundMode3);
        }
    }
    {
        const uint32_t pos = as<DebrisStuffBlowDebrisFrame>(call.sp())->pos;
        debrisIndex2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
        // type: pos FVector
        floorHeight = std::bit_cast<uint32_t>(as<FVector>(pos)->z);
        call.leave(v0, 0xb20);
        call.leave(v1, debrisIndex2);
        call.leave(a1, pos);
    }
    debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, debrisIndex2, 0xb20u));
    {
        const uint32_t hierhead2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->hier;
        // type: hierhead2 hierhead
        childCount = as<hiergroup>(hierhead2)->childCount;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex = 0;
        const uint32_t debris2 = debrisRecordOffset + self;
        // type: debris2 Debris
        as<Debris>(debris2)->floorZ = floorHeight;
        call.leave(v0, debris2);
        call.leave(a0, childCount);
        hierNode = hierhead2;
    }
    if (wide(childCount) == 0)
        goto noHier;
    {
        const uint32_t children2 = hierNode + 0x20;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->children = children2;
        const uint32_t pieceIndex = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex;
        call.leave(v1, pieceIndex);
    }
nextNode:
    {
        const uint32_t children = as<DebrisStuffBlowDebrisFrame>(call.sp())->children;
        const uint32_t pieceOffset4 = call.reg(v1) << 2;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset = pieceOffset4;
        const uint32_t hiergroup2 = children + pieceOffset4;
        firstChild = as<hiergroup>(hiergroup2 - 0x20)->firstChild;
        const uint32_t pieceIndex2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex;
        call.leave(v0, pieceIndex2);
        call.leave(v1, pieceOffset4);
        call.leave(a1, children);
        firstChildNode = firstChild;
        firstChildSaved = firstChildNode;
    }
    if (wide(firstChild) == 0)
        goto nodeDone;
    {
        const uint32_t childWord = as<hierhead>(firstChildSaved)->word;
        const uint32_t nodeType = childWord >> 18;
        const uint32_t typeOffset = nodeType - 0x1c20;
        typeInRange = wide(typeOffset) < 0xc8ull;
        call.leave(v0, 0x30000);
        call.leave(v1, typeInRange);
        nodeWord = childWord;
        fxTypeId = typeOffset;
    }
    if (wide(typeInRange) == 0)
        goto noFx;
    {
        const uint64_t maskBits = call.reg64(v0) | 0xff80ull;
        maskedBits = nodeWord.full() & maskBits;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId = fxTypeId;
        call.leave64(v0, maskedBits);
    }
    if (maskedBits == 0)
        goto noScale;
    {
        const uint32_t wordShifted = nodeWord >> 7;
        groundModeBits = wide(wordShifted) & 0x7ffull;
        const uint64_t lowBit = wide(wordShifted) & 0x1ull;
        call.leave64(v0, lowBit);
        modeBits.setFull(groundModeBits);
    }
    if (static_cast<int64_t>(groundModeBits) >= 0)
    {
        f[12] = static_cast<uint32_t>(groundModeBits);
        f[12] = bozo::ps2f::fromInt(f[12]);
         goto fxScale;
    }
    {
        const uint32_t halved = modeBits >> 1;
        const uint64_t roundedBits = call.reg64(v0) | wide(halved);
        {
            const uint32_t modeScaleInt = static_cast<uint32_t>(roundedBits);
            const uint32_t modeScaleFloat = bozo::ps2f::fromInt(modeScaleInt);
            const uint32_t doubledModeScale = bozo::fadd(ctx, modeScaleFloat, modeScaleFloat);
            f[12] = doubledModeScale;
        }
        call.leave64(v0, roundedBits);
        call.leave(v1, halved);
    }
fxScale:
    call.leave(at, 0x42c80000); // 100.0f
    f[0] = 0x42c80000u;
    fxSizeScale = bozo::fdiv(ctx, f[12], 0x42c80000u);
    goto opcode;
noScale:
    {
        fxSizeScale = 0x3f800000u;
        const uint64_t nodeOpcode2 = nodeWord.full() & 0x3full;
        call.leave(at, 0x3f800000);
        call.leave64(v1, nodeOpcode2);
    }
    goto checkOpcode;
noFx:
    as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId = 0xffffffffu;
opcode:
    call.leave64(v1, nodeWord.full() & 0x3full);
checkOpcode:
    {
        const bool c = call.reg64(v1) != 3ull;
        call.leave(v0, 4);
        if (c)
            goto checkOpcode4;
    }
    debrisIndex5 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
    call.leave(a0, debrisIndex5);
    call.leave(s1, 0xb20);
    piecesArray = self + 0x920;
    pieceIndex8 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex;
    call.leave(v0, pieceIndex8);
    debrisSlotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, debrisIndex5, 0xb20u));
    {
        as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase = piecesArray;
        const uint32_t pieceOffset = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset;
        const uint32_t pieceVectorOffset = pieceIndex8 << 4;
        const uint32_t piecesBase = as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase;
        const uint32_t firstChild2 = as<hiertranslate>(firstChildSaved)->firstChild;
        const uint32_t pieceSlotOffset = pieceOffset + debrisSlotOffset;
        f[21] = 0x3d4ccccdu; // 0.05f
        const uint32_t pieceAt = piecesBase + pieceSlotOffset;
        f[20] = 0x3e99999au; // 0.3f
        // type: pieceAt Debris 0x920
        const uint32_t pieces2 = element<&Debris::pieces>(pieceAt);
        call.leave(v1, pieceOffset);
        call.leave(a0, pieces2);
        call.leave(a1, firstChild2);
        call.leave(s0, pieceAt);
        pieceVectorSlot = pieceVectorOffset;
        pieceVecOffset = pieceVectorSlot;
    }
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode1)) return;
afterHierSetCsEpNode1:
    {
        const uint32_t pieces3 = element<&Debris::pieces>(call.reg(s0));
        const uint32_t angles4 = call.sp() + offsetof(DebrisStuffBlowDebrisFrame, turnMatrix);
        as<HierCsPool>(pieces3)->drawMe = 1u;
        const uint32_t rot = as<DebrisStuffBlowDebrisFrame>(call.sp())->rot;
        call.leave(v0, 1);
        call.leave(v1, pieces3);
        call.leave(a0, angles4);
        call.leave(a1, rot);
        pieceRotMatrix = angles4;
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1)) return;
afterMathfRotMatrixRPH1:
    vectorAt = call.sp() + offsetof(DebrisStuffBlowDebrisFrame, vectorX);
    if (call.callGuest(8, kTransform1da298, kAfterTransform1, {argIn(a1, firstChildSaved + 0x10), argIn64(a0, pieceRotMatrix.full()), argIn64(a2, vectorAt.full())})) return;
afterTransform1:
    {
        const uint32_t pos2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pos;
        const uint64_t angles = call.reg64(sp);
        vectorX2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX;
        shellDestructibles3 = element<&GameData::shellDestructibles>(pos2);
        const uint32_t pieces4 = element<&Debris::pieces>(call.reg(s0));
        const uint64_t direction = vectorAt.full();
        positionX = bozo::fadd(ctx, shellDestructibles3, vectorX2);
        as<HierCsPool>(pieces4)->positionX = positionX;
        const uint32_t pos3 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pos;
        {
            const uint32_t vectorY = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY;
            const uint32_t shellDestructibles = element<&GameData::shellDestructibles>(pos3 + 0x4);
            const uint32_t shellPositionY = bozo::fadd(ctx, shellDestructibles, vectorY);
            as<HierCsPool>(pieces4)->positionY = shellPositionY;
            const uint32_t shellDestructibles2 = element<&GameData::shellDestructibles>(pos3 + 0x8);
            const uint32_t vectorZ = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ;
            const uint32_t shellPositionZ = bozo::fadd(ctx, shellDestructibles2, vectorZ);
            as<HierCsPool>(pieces4)->positionZ = shellPositionZ;
            f[0] = vectorZ;
            f[1] = shellPositionZ;
        }
        call.leave(v0, pieces4);
        call.leave(v1, pos3);
        if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector1, {argIn64(a0, angles), argIn64(a1, direction)})) return;
    }
afterMathfRotationFromVector1:
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2, {argIn64(a0, pieceRotMatrix.full()), argIn64(a1, call.reg64(sp))})) return;
afterMathfRotMatrixRPH2:
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX = 0;
    f[12] = f[21];
    f[13] = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
afterMathfRandf1:
    {
        const uint32_t c0_1 = 0x3dcccccdu; // 0.1f
        const uint32_t f12Value3 = f[21];
        const uint32_t f13Value = f[20];
        const uint32_t baseLiftY = bozo::fadd(ctx, lift, c0_1);
        const uint32_t upLiftY = bozo::fadd(ctx, baseLiftY, upSpeed);
        const uint32_t launchY = bozo::fadd(ctx, upLiftY, randomLift);
        as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY = launchY;
        f[1] = launchY;
        f[12] = f12Value3;
        f[13] = f13Value;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
afterMathfRandf2:
    {
        c0_124 = 0x3df5c28fu; // 0.12f
        const uint32_t recordAt = self + debrisSlotOffset;
        const uint32_t velocityOffset = pieceVecOffset + 0x120;
        const uint64_t matrix2 = pieceRotMatrix.full();
        baseLiftZ = bozo::fadd(ctx, lift, c0_124);
        const uint32_t out = recordAt + velocityOffset;
        const uint64_t vector = vectorAt.full();
        {
            const uint32_t upLiftZ = bozo::fadd(ctx, baseLiftZ, upSpeed);
            const uint32_t launchZ = bozo::fadd(ctx, upLiftZ, randomLift);
            as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ = launchZ;
            f[1] = launchZ;
        }
        call.leave64(a0, matrix2);
        call.leave64(a1, vector);
        call.leave(a2, out);
        call.leave(s1, recordAt);
    }
    if (call.callGuest(8, kTransform1da298, kAfterTransform2)) return;
afterTransform2:
    {
        const uint32_t pieces5 = element<&Debris::pieces>(call.reg(s0));
        const uint32_t rot2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->rot;
        const uint32_t destination = pieces5 + 0x60;
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1, {argIn(a0, destination), argIn(a1, rot2)})) return;
    }
afterMathfCopyVector1:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId);
    goto createFx;
checkOpcode4:
    debrisIndex6 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
    call.leave(a1, debrisIndex6);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(s2, 0xb20);
        pieceOffset5 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset;
        call.leave(v1, pieceOffset5);
        piecesStart = self + 0x920;
        pieceRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, debrisIndex6, 0xb20u));
        {
            as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase = piecesStart;
            const uint32_t pieceIndex3 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex;
            const uint32_t firstChildSavedPlus16 = firstChildSaved + 0x10;
            const uint32_t firstChild3 = as<hierrotate>(firstChildSaved)->firstChild;
            const uint32_t pieceVectorOffset2 = pieceIndex3 << 4;
            f[20] = 0x3d4ccccdu; // 0.05f
            const uint32_t pieceSlotOffset5 = pieceOffset5 + pieceRecordOffset;
            f[21] = 0x3e99999au; // 0.3f
            const uint32_t pieceAt4 = piecesStart + pieceSlotOffset5;
            // type: pieceAt4 Debris 0x920
            const uint32_t pieces6 = element<&Debris::pieces>(pieceAt4);
            call.leave(v0, pieceIndex3);
            call.leave(a0, pieces6);
            call.leave(a1, firstChild3);
            debrisRecord = pieceAt4;
            call.leave(s3, firstChildSavedPlus16);
            pieceVectorSlot = pieceVectorOffset2;
            pieceVecOffset = pieceVectorSlot;
        }
        if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode2)) return;
    afterHierSetCsEpNode2:
        {
            const uint32_t pieces7 = element<&Debris::pieces>(debrisRecord);
            const uint32_t rot3 = as<DebrisStuffBlowDebrisFrame>(call.sp())->rot;
            const uint32_t angles5 = call.sp() + offsetof(DebrisStuffBlowDebrisFrame, turnMatrix);
            as<HierCsPool>(pieces7)->drawMe = 1u;
            vectorX3 = std::bit_cast<uint32_t>(as<hierrotate>(firstChildSaved)->translationX);
            as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX = vectorX3;
            vectorY3 = std::bit_cast<uint32_t>(as<hierrotate>(firstChildSaved)->translationY);
            f[1] = vectorY3;
            as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY = vectorY3;
            vectorZ3 = std::bit_cast<uint32_t>(as<hierrotate>(firstChildSaved)->translationZ);
            f[0] = vectorZ3;
            as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ = vectorZ3;
            call.leave(v0, 1);
            call.leave(v1, pieces7);
            call.leave(a0, angles5);
            call.leave(a1, rot3);
            pieceRotMatrix = angles5;
        }
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH3)) return;
    afterMathfRotMatrixRPH3:
        vectorAt = call.sp() + offsetof(DebrisStuffBlowDebrisFrame, vectorX);
        if (call.callGuest(8, kTransform1da298, kAfterTransform3, {argIn64(a0, pieceRotMatrix.full()), argIn64(a1, vectorAt.full()), argIn64(a2, vectorAt.full())})) return;
    afterTransform3:
        {
            const uint32_t pos4 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pos;
            const uint64_t direction2 = vectorAt.full();
            vectorX4 = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX;
            // type: pos4 FVector
            posX = std::bit_cast<uint32_t>(as<FVector>(pos4)->x);
            const uint32_t pieces8 = element<&Debris::pieces>(debrisRecord);
            const uint64_t angles2 = call.reg64(sp);
            positionX2 = bozo::fadd(ctx, posX, vectorX4);
            as<HierCsPool>(pieces8)->positionX = positionX2;
            const uint32_t fVector = as<DebrisStuffBlowDebrisFrame>(call.sp())->pos;
            {
                const uint32_t vectorY2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY;
                 // type: fVector FVector
                const uint32_t basePosY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
                const uint32_t piecePositionY = bozo::fadd(ctx, basePosY, vectorY2);
                as<HierCsPool>(pieces8)->positionY = piecePositionY;
                const uint32_t basePosZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
                const uint32_t vectorZ2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ;
                const uint32_t piecePositionZ = bozo::fadd(ctx, basePosZ, vectorZ2);
                as<HierCsPool>(pieces8)->positionZ = piecePositionZ;
                f[0] = vectorZ2;
                f[1] = piecePositionZ;
            }
            call.leave(v0, pieces8);
            call.leave(v1, fVector);
            if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector2, {argIn64(a0, angles2), argIn64(a1, direction2)})) return;
        }
    afterMathfRotationFromVector2:
        facingMatrixAt = call.sp() + offsetof(DebrisStuffBlowDebrisFrame, facingMatrix);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH4, {argIn64(a1, call.reg64(sp)), argIn64(a0, facingMatrixAt.full())})) return;
    afterMathfRotMatrixRPH4:
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix, {argIn64(a2, facingMatrixAt.full()), argIn64(a0, pieceRotMatrix.full()), argIn64(a1, call.reg64(s3))})) return;
    afterMathfMulMatrix:
        as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX = 0;
        f[12] = f[20];
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
    afterMathfRandf3:
        {
            const uint32_t c0_12 = 0x3dcccccdu; // 0.1f
            const uint32_t f12Value4 = f[20];
            const uint32_t f13Value2 = f[21];
            const uint32_t baseLiftY2 = bozo::fadd(ctx, lift, c0_12);
            const uint32_t upLiftY2 = bozo::fadd(ctx, baseLiftY2, upSpeed);
            const uint32_t launchY2 = bozo::fadd(ctx, upLiftY2, randomLift);
            as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY = launchY2;
            f[1] = launchY2;
            f[12] = f12Value4;
            f[13] = f13Value2;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
    afterMathfRandf4:
        {
            c0_125 = 0x3df5c28fu; // 0.12f
            const uint32_t recordAt2 = self + pieceRecordOffset;
            const uint32_t velocityOffset2 = pieceVecOffset + 0x120;
            const uint64_t matrix3 = pieceRotMatrix.full();
            baseLiftZ2 = bozo::fadd(ctx, lift, c0_125);
            const uint32_t out2 = recordAt2 + velocityOffset2;
            const uint64_t vector2 = vectorAt.full();
            {
                const uint32_t upLiftZ2 = bozo::fadd(ctx, baseLiftZ2, upSpeed);
                const uint32_t launchZ2 = bozo::fadd(ctx, upLiftZ2, randomLift);
                as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ = launchZ2;
                f[1] = launchZ2;
            }
            call.leave64(a0, matrix3);
            call.leave64(a1, vector2);
            call.leave(a2, out2);
            call.leave(s2, recordAt2);
        }
        if (call.callGuest(8, kTransform1da298, kAfterTransform4)) return;
    afterTransform4:
        {
            const uint32_t pieces9 = element<&Debris::pieces>(debrisRecord);
            const uint64_t angles3 = call.reg64(s3);
            const uint32_t pieceMatrix = pieces9 + 0x60;
            if (call.callGuest(8, kMathfRPHFromMatrix, kAfterMathfRPHFromMatrix, {argIn64(a0, angles3), argIn(a1, pieceMatrix)})) return;
        }
    afterMathfRPHFromMatrix:
        call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId);
        goto createFx;
    }
    call.leave(s1, 0xb20);
    pieceOffset6 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset;
    call.leave(v0, pieceOffset6);
    piecesStart = self + 0x920;
    debrisSlotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a1), 0xb20u));
    {
        as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase = piecesStart;
        const uint64_t savedA0 = piecesStart.full();
        const uint64_t node = firstChildNode.full();
        f[21] = 0x3d4ccccdu; // 0.05f
        f[22] = 0x3e99999au; // 0.3f
        const uint32_t pieceSlotOffset2 = pieceOffset6 + debrisSlotOffset;
        const uint32_t pieceAt2 = piecesStart + pieceSlotOffset2;
        // type: pieceAt2 Debris 0x920
        const uint32_t pieces10 = element<&Debris::pieces>(pieceAt2);
        call.leave(a0, pieces10);
        call.leave64(a1, node);
        call.leave(s0, pieceAt2);
        call.leave64(s2, savedA0);
    }
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode3)) return;
afterHierSetCsEpNode3:
    {
        const uint32_t hierCsPool = element<&Debris::pieces>(call.reg(s0));
        // type: hierCsPool HierCsPool
        f[13] = 0x43b40000u;
        as<HierCsPool>(hierCsPool)->drawMe = 1u;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->anglesX = 0;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->anglesY = 0;
        anglesX = as<DebrisStuffBlowDebrisFrame>(call.sp())->anglesX;
        f[20] = anglesX;
        f[12] = anglesX;
        call.leave(at, 0x43b40000);
        call.leave(v0, 1);
        call.leave(v1, hierCsPool);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf5)) return;
afterMathfRandf5:
    {
        piRadians = 0x40490fdbu; // 3.14159f
        f[1] = piRadians;
        const uint32_t angles6 = call.sp() + offsetof(DebrisStuffBlowDebrisFrame, turnMatrix);
        f[2] = 0x43340000u;
        randomTurnPi = bozo::fmul(ctx, randomTurn, piRadians);
        const uint64_t angles7 = call.reg64(sp);
        anglesZ = bozo::fdiv(ctx, randomTurnPi, 0x43340000u);
        f[0] = anglesZ;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->anglesZ = anglesZ;
        call.leave(at, 0x43340000);
        call.leave(a0, angles6);
        call.leave64(a1, angles7);
        call.leave(s3, angles6);
        call.leave(s6, angles6);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH5)) return;
afterMathfRotMatrixRPH5:
    {
        const uint32_t pos5 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pos;
        f[12] = f[21];
        const uint32_t hierCsPool2 = element<&Debris::pieces>(call.reg(s0));
        f[13] = f[22];
        // type: hierCsPool2 HierCsPool
        // type: pos5 FVector
        positionX3 = std::bit_cast<uint32_t>(as<FVector>(pos5)->x);
        as<HierCsPool>(hierCsPool2)->positionX = positionX3;
        positionY = std::bit_cast<uint32_t>(as<FVector>(pos5)->y);
        f[0] = positionY;
        as<HierCsPool>(hierCsPool2)->positionY = positionY;
        positionZ = std::bit_cast<uint32_t>(as<FVector>(pos5)->z);
        f[1] = positionZ;
        as<HierCsPool>(hierCsPool2)->positionZ = positionZ;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX = f[20];
        call.leave(v0, hierCsPool2);
        call.leave(v1, pos5);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf6)) return;
afterMathfRandf6:
    {
        c0_13 = 0x3dcccccdu; // 0.1f
        const uint32_t debris3 = self + debrisSlotOffset;
        {
             // type: debris3 Debris
            groundMode2 = as<Debris>(debris3)->groundMode;
            const uint32_t baseLiftY3 = bozo::fadd(ctx, lift, c0_13);
            const uint32_t upLiftY3 = bozo::fadd(ctx, baseLiftY3, upSpeed);
            const uint32_t launchY3 = bozo::fadd(ctx, upLiftY3, randomLift);
            as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY = launchY3;
            f[1] = launchY3;
        }
        call.leave(v0, 2);
        call.leave(v1, groundMode2);
        call.leave(s1, debris3);
    }
    if (wide(groundMode2) == 2ull)
    {
        if (call.callGuest(8, kMathfRand, kAfterMathfRand1, {argIn(a0, 0), argIn(a1, 1)})) return;
    afterMathfRand1:
        f[12] = f[21];
        if (coinFlip.full() != 0)
        {
            f[13] = f[22];
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf7)) return;
        afterMathfRandf7:
            {
                const uint32_t c0_122 = 0x3df5c28fu; // 0.12f
                const uint32_t sideBaseLift = bozo::fadd(ctx, lift, c0_122);
                const uint32_t sideUpLift = bozo::fadd(ctx, sideBaseLift, upSpeed);
                f[1] = sideUpLift;
            }
            goto sidePush;
        }
        f[13] = f[22];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf8)) return;
    afterMathfRandf8:
        {
            const uint32_t c0_123 = 0x3df5c28fu; // 0.12f
            const uint32_t sideBaseLift2 = bozo::fadd(ctx, lift, c0_123);
            const uint32_t sideUpLift2 = bozo::fadd(ctx, sideBaseLift2, upSpeed);
            const uint32_t rolledSideLift = bozo::fadd(ctx, sideUpLift2, sideRoll);
            const uint32_t negSideLift = rolledSideLift ^ 0x80000000;
            f[1] = negSideLift;
        }
        goto storeSide;
    }
    f[12] = f[21];
    f[13] = f[22];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf9)) return;
afterMathfRandf9:
    f[1] = bozo::fadd(ctx, lift, upSpeed);
sidePush:
    f[1] = bozo::fadd(ctx, f[1], f[0]);
storeSide:
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ = f[1];
    debrisIndex7 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
    call.leave(a1, debrisIndex7);
    call.leave(s0, 0xb20);
    pieceIndex9 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex;
    call.leave(a0, pieceIndex9);
    vectorAt = call.sp() + offsetof(DebrisStuffBlowDebrisFrame, vectorX);
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, debrisIndex7, 0xb20u));
    {
        const uint32_t pieceVectorOffset3 = pieceIndex9 << 4;
        const uint64_t vector3 = vectorAt.full();
        const uint32_t velocityOffset3 = pieceVectorOffset3 + 0x120;
        const uint64_t matrix = call.reg64(s3);
        const uint32_t pieceRecord = self + call.reg(s0);
        const uint32_t out3 = pieceRecord + velocityOffset3;
        call.leave(v0, velocityOffset3);
        call.leave64(a0, matrix);
        call.leave64(a1, vector3);
        call.leave(a2, out3);
        pieceVectorSlot = pieceVectorOffset3;
        pieceVecOffset = pieceVectorSlot;
    }
    if (call.callGuest(8, kTransform1da298, kAfterTransform5)) return;
afterTransform5:
    {
        const uint32_t pieceOffset2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset;
        const uint32_t rot4 = as<DebrisStuffBlowDebrisFrame>(call.sp())->rot;
        const uint32_t pieceSlotOffset3 = pieceOffset2 + call.reg(s0);
        const uint32_t pieceAt3 = call.reg(s2) + pieceSlotOffset3;
        // type: pieceAt3 Debris 0x920
        const uint32_t pieces11 = element<&Debris::pieces>(pieceAt3);
        const uint32_t destination2 = pieces11 + 0x60;
        call.leave(v0, pieceOffset2);
        call.leave(a0, destination2);
        call.leave(a1, rot4);
        call.leave(s0, pieceAt3);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2)) return;
afterMathfCopyVector2:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId);
createFx:
    debrisIndex8 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
    call.leave(a0, debrisIndex8);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        call.leave(v0, 0xb20);
        pieceOffset7 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset;
        call.leave(a1, pieceOffset7);
        call.move(a2, v1);
        debrisSlotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, debrisIndex8, 0xb20u));
        {
            const uint32_t piecesBase2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase;
            f[13] = 0;
            f[12] = fxSizeScale;
            const uint32_t pieceSlotOffset4 = pieceOffset7 + debrisSlotOffset;
            const uint32_t pieceAt5 = piecesBase2 + pieceSlotOffset4;
            // type: pieceAt5 Debris 0x920
            const uint32_t pieces12 = element<&Debris::pieces>(pieceAt5);
            const uint32_t pieces12Plus32 = pieces12 + 0x20;
            const uint32_t pieces12Plus16 = pieces12 + 0x10;
            call.leave(v0, pieceAt5);
            call.leave(v1, piecesBase2);
            call.leave(a0, pieces12Plus16);
            call.leave(a1, pieces12Plus32);
            call.leave(a3, 0);
            call.leave(t0, 0);
            call.leave(t1, 0);
            call.leave(s0, pieceSlotOffset4);
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
    afterParticleCreateFx:
        {
            const uint32_t fxBase2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase;
            const uint32_t fxAt2 = fxBase2 + call.reg(s0);
            // type: fxAt2 Debris 0xa20
            element<&Debris::fx>(fxAt2) = newFx;
            const uint64_t index = newFx.full();
            call.leave64(a0, index);
            call.leave(s0, fxAt2);
        }
        if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle)) return;
    afterParticleGetParticle:
        fxPtr.setFull(call.reg64(v0));
        fxLife = as<DebrisStuffBlowDebrisFrame>(call.sp())->fxLife;
        call.leave(a1, fxLife);
        if (fxPtr.full() != 0)
        {
            const uint32_t fxLifeMinus1 = fxLife - 0x1;
            {
                as<Fx>(fxPtr)->life = fxLife;
                const uint32_t fadeFramesInt = fxLifeMinus1;
                const uint32_t fadeFramesFloat = bozo::ps2f::fromInt(fadeFramesInt);
                const uint32_t invFadeFrames = bozo::fdiv(ctx, 0x3f800000u, fadeFramesFloat);
                as<Fx>(fxPtr)->fadeStep = invFadeFrames;
                f[0] = invFadeFrames;
                f[1] = fadeFramesFloat;
            }
        }
        {
            const uint32_t recordOffset = pieceVecOffset + debrisSlotOffset;
            f[1] = 0x3f000000u;
            const uint32_t debris4 = self + recordOffset;
            {
                 // type: debris4 Debris
                const uint32_t velocities = as<Debris>(debris4)->velocities[2];
                const uint32_t raisedVelocityZ = bozo::fadd(ctx, velocities, 0x3f000000u);
                as<Debris>(debris4)->velocities[2] = raisedVelocityZ;
                f[0] = raisedVelocityZ;
            }
            call.leave(at, 0x3f000000);
            call.leave(v0, debris4);
        }
    }
    else
    {
        pieceOffset8 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset;
        call.leave(a0, pieceOffset8);
        call.leave(v0, 0xb20);
        fxBase5 = as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase;
        call.leave(a1, fxBase5);
        call.leave(v1, 0xffffffff);
        ctx->lo = wide(pieceOffset8);
        debrisIndex9 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
        call.leave(a0, debrisIndex9);
        debrisOffset.setFull(bozo::madd(ctx->hi, ctx->lo, debrisIndex9, 0xb20u));
        fxSlot = fxBase5 + debrisOffset;
        // type: v0 Debris 0xa20
        element<&Debris::fx>(fxSlot) = 0xffffffffu;
    }
    push = as<DebrisStuffBlowDebrisFrame>(call.sp())->push;
    call.leave(v0, push);
    call.move(a0, s6);
    if (wide(push) != 0)
    {
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH6, {argIn64(a1, call.reg64(v0))})) return;
    afterMathfRotMatrixRPH6:
        if (call.callGuest(8, kTransform1da298, kAfterTransform6, {argIn64(a0, call.reg64(s6)), argIn64(a1, vectorAt.full()), argIn(a2, call.sp() + offsetof(DebrisStuffBlowDebrisFrame, turnedPushX))})) return;
    afterTransform6:
        debrisIndex10 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
        call.leave(v1, debrisIndex10);
        call.leave(v0, 0xb20);
        turnedPushX2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->turnedPushX;
        f[3] = turnedPushX2;
        debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, debrisIndex10, 0xb20u));
        {
            turnedPushY = as<DebrisStuffBlowDebrisFrame>(call.sp())->turnedPushY;
            f[2] = turnedPushY;
            const uint32_t debris5 = debrisRecordOffset + pieceVecOffset;
            const uint32_t debris6 = self + debris5;
            {
                 // type: debris6 Debris
                const uint32_t velocities2 = as<Debris>(debris6)->velocities[0];
                const uint32_t velocities3 = as<Debris>(debris6)->velocities[1];
                const uint32_t pushedVelocityX = bozo::fadd(ctx, velocities2, turnedPushX2);
                const uint32_t pushedVelocityY = bozo::fadd(ctx, velocities3, turnedPushY);
                as<Debris>(debris6)->velocities[0] = pushedVelocityX;
                as<Debris>(debris6)->velocities[1] = pushedVelocityY;
                f[0] = pushedVelocityX;
                f[1] = pushedVelocityY;
            }
            call.leave(v0, debris6);
        }
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(spin, 0u));
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    if (!bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfRand, kAfterMathfRand2, {argIn(a0, 0), argIn(a1, 1)})) return;
    afterMathfRand2:
        f[12] = spin;
        if (coinFlip.full() != 0)
        {
            call.leave(at, 0x40400000); // 3.0f
            f[13] = bozo::fmul(ctx, spin, 0x40400000u);
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf10)) return;
        afterMathfRandf10:
            debrisIndex11 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
            call.leave(v1, debrisIndex11);
            call.leave(v0, 0xb20);
            spins = bozo::fadd(ctx, spin, spinRoll);
            f[0] = spins;
            debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, debrisIndex11, 0xb20u));
            {
                const uint32_t debris7 = debrisRecordOffset + pieceVecOffset;
                const uint32_t debris8 = self + debris7;
                // type: debris8 Debris
                as<Debris>(debris8)->spins[0] = spins;
                call.leave(v0, debris8);
            }
        }
        else
        {
            call.leave(at, 0x40400000); // 3.0f
            f[13] = bozo::fmul(ctx, spin, 0x40400000u);
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf11)) return;
        afterMathfRandf11:
            debrisIndex12 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
            call.leave(v1, debrisIndex12);
            call.leave(v0, 0xb20);
            negSpin = spin ^ 0x80000000;
            debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, debrisIndex12, 0xb20u));
            {
                spins2 = bozo::fsub(ctx, negSpin, spinRoll);
                f[1] = spins2;
                const uint32_t debris9 = debrisRecordOffset + pieceVecOffset;
                const uint32_t debris10 = self + debris9;
                // type: debris10 Debris
                as<Debris>(debris10)->spins[0] = spins2;
                call.leave(v0, debris10);
            }
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand3, {argIn(a0, 0), argIn(a1, 1)})) return;
    afterMathfRand3:
        f[12] = spin;
        if (coinFlip.full() != 0)
        {
            call.leave(at, 0x40400000); // 3.0f
            f[13] = bozo::fmul(ctx, spin, 0x40400000u);
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf12)) return;
        afterMathfRandf12:
            debrisIndex13 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
            call.leave(v1, debrisIndex13);
            call.leave(v0, 0xb20);
            spins3 = bozo::fadd(ctx, spin, spinRoll);
            f[0] = spins3;
            debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, debrisIndex13, 0xb20u));
            {
                const uint32_t debris11 = debrisRecordOffset + pieceVecOffset;
                const uint32_t debris12 = self + debris11;
                // type: debris12 Debris
                as<Debris>(debris12)->spins[1] = spins3;
                call.leave(v0, debris12);
            }
            goto resetPiece;
        }
        call.leave(at, 0x40400000); // 3.0f
        f[13] = bozo::fmul(ctx, spin, 0x40400000u);
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf13)) return;
    afterMathfRandf13:
        debrisIndex14 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
        call.leave(v1, debrisIndex14);
        call.leave(v0, 0xb20);
        negSpin = spin ^ 0x80000000;
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, debrisIndex14, 0xb20u));
        {
            spins4 = bozo::fsub(ctx, negSpin, f[0]);
            f[1] = spins4;
            const uint32_t debris13 = call.reg(v1) + pieceVecOffset;
            const uint32_t debris14 = self + debris13;
            // type: debris14 Debris
            as<Debris>(debris14)->spins[1] = spins4;
            call.leave(v0, debris14);
        }
    }
    else
    {
        call.leave(v0, 0xb20);
        debrisRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xb20u));
        {
            const uint32_t debris15 = debrisRecordOffset + pieceVecOffset;
            const uint32_t debris16 = self + debris15;
            // type: debris16 Debris
            as<Debris>(debris16)->spins[1] = f[0];
            as<Debris>(debris16)->spins[0] = f[0];
        }
    }
resetPiece:
    debrisIndex15 = as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex;
    call.leave(v1, debrisIndex15);
    call.leave(v0, 0xb20);
    hier2 = as<DebrisStuffBlowDebrisFrame>(call.sp())->hier;
    call.leave(a1, hier2);
    debrisOffset.setFull(bozo::mult(ctx->hi, ctx->lo, debrisIndex15, 0xb20u));
    // type: a1 hierhead
    {
        const uint32_t hierField8 = call.read<uint16_t>((hier2 + 8));
        const uint32_t pieceOffset3 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset;
        const uint32_t recordOffset3 = pieceOffset3 + debrisOffset;
        const uint32_t recordOffset2 = pieceVecOffset + debrisOffset;
        const uint32_t debris19 = self + recordOffset3;
        const uint32_t debris17 = self + recordOffset2;
        // type: debris17 Debris
        // type: debris19 Debris
        as<Debris>(debris19)->bounces[0] = 0;
        as<Debris>(debris17)->spins[2] = 0;
        const uint32_t pieceIndex4 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex;
        call.leave(v0, pieceIndex4);
        call.leave(a0, hierField8);
        call.leave(a1, pieceOffset3);
    }
nodeDone:
    {
        const uint32_t pieceIndex6 = call.reg(v0) + 1;
        as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex = pieceIndex6;
        indexBelowCount = static_cast<int64_t>(wide(pieceIndex6)) < static_cast<int64_t>(call.reg64(a0));
        const uint32_t pieceIndex5 = as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex;
        call.leave(v0, indexBelowCount);
        call.leave(v1, pieceIndex5);
    }
    if (wide(indexBelowCount) != 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
noHier:
    call.leave64(ra, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedRa);
done:
    pieceVectorSlot.setFull(as<DebrisStuffBlowDebrisFrame>(call.sp())->savedFp);
    call.leave64(s7, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedS7);
    call.leave64(s6, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedS6);
    call.leave64(s5, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedS5);
    call.leave64(s4, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedS4);
    call.leave64(s3, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedS3);
    call.leave64(s2, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedS2);
    call.leave64(s1, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedS0);
    f[26] = as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF26;
    f[25] = as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF25;
    f[24] = as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF24;
    f[23] = as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF23;
    f[22] = as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF22;
    f[21] = as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF21;
    f[20] = as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x1c0);
    return;
}
TMB_RESUMES(0x120480, 0x120528u, 0x1205a0u, 0x1205b4u, 0x1205d4u, 0x120660u, 0x120758u, 0x120774u, 0x120788u, 0x1207d0u, 0x1207dcu, 0x1207ecu, 0x12080cu, 0x120838u, 0x120848u, 0x120894u, 0x1208c8u, 0x1208dcu, 0x120924u, 0x120934u, 0x120944u, 0x120954u, 0x120974u, 0x1209a0u, 0x1209b0u, 0x1209ecu, 0x120a14u, 0x120a40u, 0x120a70u, 0x120aa0u, 0x120ab0u, 0x120ac8u, 0x120aecu, 0x120b28u, 0x120b44u, 0x120b90u, 0x120ba4u, 0x120c2cu, 0x120c3cu, 0x120c94u, 0x120cacu, 0x120cdcu, 0x120d08u, 0x120d20u, 0x120d50u);
TMB_WAITS(0x120480);
