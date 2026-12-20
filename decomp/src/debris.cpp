// TMB decompilation: debris. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/Fx.h"
#include "records/GameData.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::Fx;
using tmb::decomp::records::GameData;
using tmb::decomp::records::HierCsPool;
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

// void DebrisStuff::InitBefore(): for each record: +0 and +4 cleared; for each piece +0xa20 = -1, its words at
// +0x120 and +0x520 and +0x920 cleared. a1 / a3 the record and the next, a2 the pieces left minus one; a1, v0 and
// v1 walk the +0xa20, +0x120 and +0x920 words; t0 -1; t1 / t2 the +0x920 / +0xa20 offsets from this; t3 = t4 = 0xb20.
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
    R5900Context *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.leave(a1, 0);
        call.leave(t2, call.reg(a0) + 0xa20);
        call.leave(t1, call.reg(a0) + 0x920);
        call.leave(t4, kRecordSize);
        call.leave(t0, 0xffffffffu);
        call.leave(t3, kRecordSize);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t4)));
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
    call.leave(v1, call.reg(v0) + call.reg(a0));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t3)));
    // type: v1 Debris
    as<Debris>(call.reg(v1))->frame = 0;
    as<Debris>(call.reg(v1))->inUse = 0;
    call.leave(a1, call.reg(v0) + call.reg(t2));
    call.leave(v1, call.reg(v0) + call.reg(t1));
    call.leave(v0, call.reg(v0) + call.reg(a0));
piece:
    for (;;)
    {
        const uint32_t words = call.reg(v0);
        // type: v1 Debris 0x920
        // type: a1 Debris 0xa20
        as<Debris>(call.reg(a1) - 0xa20)->fx[0] = call.reg(t0);
        call.leave(a2, call.reg(a2) - 1);
        call.write<uint32_t>(words + 0x120, 0);
        call.leave(a1, call.reg(a1) + 4);
        call.write<uint32_t>(words + 0x124, 0);
        call.write<uint32_t>(words + 0x128, 0);
        call.write<uint32_t>(words + 0x520, 0);
        call.write<uint32_t>(words + 0x524, 0);
        call.write<uint32_t>(words + 0x528, 0);
        as<Debris>(call.reg(v1) - 0x920)->pieces[0] = 0;
        call.leave(v0, words + 0x10);
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a2)) < 0)
            break;
        if (call.checkpoint(32, kPiece))
            return;
    }
    call.move(a1, a3);
    {
        const bool more = static_cast<int64_t>(call.reg64(a1)) < 5;
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t4)));
        if (!more)
            return;
    }
    if (call.checkpoint(32, kRecord))
        return;
    goto record;
}
TMB_RESUMES(0x120228, 0x120248u, 0x120270u);

// void DebrisStuff::InitAfter(): each record's 64 +0x920 words = csCreate(), each added with hierCsAddToCsList. s0
// the word, s1 the pieces left minus one, s2 the next record, s3 this + 0x920, s4 0xb20; v1 the record.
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
    R5900Context *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {ra, 0x50}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.leave(v1, 0);
        call.leave(s4, kRecordSize);
        call.leave(s3, call.reg(a0) + 0x920);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s4)));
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
    call.leave(s1, 0x3f);
    call.leave(s0, call.reg(v0) + call.reg(s3));
piece:
    call.leave(s1, call.reg(s1) - 1);
    if (call.callGuest(8, kCsCreate, kCreated))
        return;
created:
    // type: s0 Debris 0x920
    as<Debris>(call.reg(s0) - 0x920)->pieces[0] = call.reg(v0);
    call.move(a0, v0);
    if (call.callGuest(8, kHierCsAddToCsList, kAdded))
        return;
added:
    {
        const bool more = static_cast<int64_t>(call.reg64(s1)) >= 0;
        call.leave(s0, call.reg(s0) + 4);
        if (more)
        {
            if (call.checkpoint(32, kPiece))
                return;
            goto piece;
        }
    }
    call.move(v1, s2);
    if (static_cast<int64_t>(call.reg64(v1)) < 5)
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s4)));
        if (call.checkpoint(32, kRecord))
            return;
        goto record;
    }
    call.leave(v0, 0);
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1202c0, 0x1202f0u, 0x120300u, 0x120308u, 0x120314u);

// void DebrisStuff::InitForReplay(): as InitBefore, but the +0x920 words are kept (each one's byte +0xc cleared when
// it is set) and +0xa20 = -1, the +0x120 and +0x520 words cleared. a2 / a1 / v0 walk the +0xa20, +0x920 and +0x120
// words, a3 the pieces left minus one, t0 the next record, t1 -1, t2 / t3 the +0x920 / +0xa20 offsets, t4 = t5 = 0xb20.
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
    R5900Context *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.leave(a1, 0);
        call.leave(t3, call.reg(a0) + 0xa20);
        call.leave(t2, call.reg(a0) + 0x920);
        call.leave(t5, kRecordSize);
        call.leave(t1, 0xffffffffu);
        call.leave(t4, kRecordSize);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t5)));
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
    call.leave(v1, call.reg(v0) + call.reg(a0));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t4)));
    // type: v1 Debris
    as<Debris>(call.reg(v1))->frame = 0;
    as<Debris>(call.reg(v1))->inUse = 0;
    call.leave(a2, call.reg(v0) + call.reg(t3));
    call.leave(a1, call.reg(v0) + call.reg(t2));
    call.leave(v0, call.reg(v0) + call.reg(a0));
piece:
    for (;;)
    {
        const uint32_t words = call.reg(v0);
        // type: a2 Debris 0xa20
        // type: a1 Debris 0x920
        const uint32_t cs = as<Debris>(call.reg(a1) - 0x920)->pieces[0];
        // type: cs HierCsPool
        call.leave(v1, cs);
        as<Debris>(call.reg(a2) - 0xa20)->fx[0] = call.reg(t1);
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
        call.leave(a3, call.reg(a3) - 1);
        call.leave(a2, call.reg(a2) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kPiece))
            return;
    }
    call.move(a1, t0);
    {
        const bool more = static_cast<int64_t>(call.reg64(a1)) < 5;
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t5)));
        if (!more)
            return;
    }
    if (call.checkpoint(32, kRecord))
        return;
    goto record;
}
TMB_RESUMES(0x120350, 0x120370u, 0x120398u);

// void DebrisStuff::Update(): t = timerGetFrameTime(); for each record in use (word +0 set): when 15 < t its +8 = 2,
// then Debris::Update(record). s0 the record, s1 this + 0x37a0 (the end), s2 2; f20 the frame time, f21 15.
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
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s0, 0}, {s2, 0x20}, {s1, 0x10}, {ra, 0x30}});
        call.move(s0, a0);
        call.leave(s2, 2);
        as<DebrisStuffUpdateFrame>(call.sp())->savedF21 = f[21];
        as<DebrisStuffUpdateFrame>(call.sp())->savedF20 = f[20];
        call.leave(s1, call.reg(s0) + 0x37a0);
        if (call.callGuest(8, kTimerGetFrameTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
        call.leave(at, k15);
        f[21] = k15;
        f[20] = f[0];
        call.leave(v0, fieldAt<&TheGame::debris0Active>(call.reg(s0)));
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
        call.leave(s0, call.reg(s0) + kRecordSize);
        goto next;
    }
    bozo::fcompare(call.ctx, bozo::ps2f::lt(f[21], f[20]));
    if (bozo::fcond(call.ctx))
        fieldAt<&TheGame::debris1GroundMode>(call.reg(s0) + 0x8) = call.reg(s2);
    call.move(a0, s0);
    if (call.callGuest(8, kDebrisUpdate, kUpdated))
        return;
updated:
    call.leave(s0, call.reg(s0) + kRecordSize);
next:
    {
        const bool more = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s1));
        call.leave(v0, more);
        if (more)
        {
            // type: s0 Debris
            call.leave(v0, as<Debris>(call.reg(s0))->inUse);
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
// void Debris::Update(void): moves the 64 debris pieces (hier pointers at +0x920, particle fx at +0xa20, velocity
// at +0x120 + 16 i, spin at +0x520 + 16 i, bounce count at +0xc + 4 i). For 360 frames (+4): on slow frames
// (frame time > 15) every even piece is hidden (hier +0xc = 0) and its fx killed. Each visible piece moves by its
// velocity, falls by gravity (+0x110), spins (angles +0x60.. bounded, rotation matrix +0x20 rebuilt), and finds the
// ground by mode +8: 0 terrainGetQuickHAT, 1 a fixed floor (+0x10c), 2 none (1000), else hdHatTest 5 above minus 5.2.
// Below ground (outside mode 2): the first two bounces damp the velocity (0.65, the fall reversed at 0.4) and halve
// the spin; later it settles (velocity halved, height eased onto the ground, spin stopped, angles eased to 0 or pi).
// After 360 frames everything is cleared and all fx killed. f20..f25 saved at sp+0xb0..sp+0xd8.
TMB_ROUTINE(0x120e20, "Update__6Debris", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kHdHatTest = 0x1cec90, kMathfRotMatrixRPH = 0x1db230, kParticleKillFx = 0x1e70b0, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kTerrainGetQuickHAT = 0x1f02b8, kTimerGetFrameTime = 0x1f6b38, kAfterTimerGetFrameTime = 0x120e6c, kAfterParticleKillFx1 = 0x120efc, kAfterBoundFAngle1 = 0x120f90, kAfterBoundFAngle2 = 0x120f9c, kAfterBoundFAngle3 = 0x120fa8, kAfterMathfRotMatrixRPH1 = 0x120fb8, kAfterTerrainGetQuickHAT = 0x120ff8, kAfterHdHatTest = 0x121040, kAfterSmoothEasyIn = 0x12113c, kAfterSmoothEasyInAngle1 = 0x121190, kAfterSmoothEasyInAngle2 = 0x1211c8, kAfterMathfRotMatrixRPH2 = 0x1211e0, kAfterParticleKillFx2 = 0x121238, kNextPiece = 0x120eb0, kClearPiece = 0x121218
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    as<DebrisUpdateFrame>(call.sp())->savedF25 = f[25];
    as<DebrisUpdateFrame>(call.sp())->savedF24 = f[24];
    as<DebrisUpdateFrame>(call.sp())->savedF23 = f[23];
    as<DebrisUpdateFrame>(call.sp())->savedF22 = f[22];
    as<DebrisUpdateFrame>(call.sp())->savedF21 = f[21];
    as<DebrisUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kTimerGetFrameTime, kAfterTimerGetFrameTime)) return;
afterTimerGetFrameTime:
    call.leave(v0, as<Debris>(call.reg(s4))->frame);
    f[25] = f[0];
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 360);
    as<Debris>(call.reg(s4))->frame = call.reg(v0);
    if (call.reg64(v1) == 0)
        goto expire;
    call.leave(s7, call.reg(s4) + 0x920);
    call.leave(at, 0x40a00000); // 5.0f
    f[24] = call.reg(at);
    f[23] = call.read<uint32_t>(0x4f7990); // 0.65f
    call.leave(s6, 0);
    call.leave(at, 0x3f000000); // 0.5f
    f[21] = call.reg(at);
    call.move(s3, s7);
    f[22] = call.read<uint32_t>(0x4f7994); // 1.5708f
    call.move(s1, s4);
    call.leave(fp, 0);
nextPiece:
    // type: s1 Debris
    // type: s3 Debris 0x920
    call.leave(at, 0x41700000); // 15.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[25]));
    call.leave64(v0, call.reg64(s6) & 0x1ull);
    if (!bozo::fcond(ctx))
        goto pieceIndex;
    call.leave(s5, call.reg(s6) << 2);
    if (call.reg64(v0) != 0)
        goto move;
    call.leave(v1, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    call.leave(v0, call.reg(s4) + 0xa20);
    call.leave(s0, call.reg(v0) + call.reg(fp));
    // type: s0 Debris 0xa20
    as<HierCsPool>(call.reg(v1))->drawMe = 0;
    call.leave(s2, 0xffffffff);
    call.leave(a0, as<Debris>(call.reg(s0) - 0xa20)->fx[0]);
    call.move(s5, fp);
    if (call.reg64(a0) == call.reg64(s2))
        goto move;
     if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx1)) return;
afterParticleKillFx1:
    as<Debris>(call.reg(s0) - 0xa20)->fx[0] = call.reg(s2);
    goto move;
pieceIndex:
    call.leave(s5, call.reg(s6) << 2);
move:
    call.leave(v1, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    call.leave(v0, as<HierCsPool>(call.reg(v1))->drawMe);
    if (call.reg64(v0) == 0)
    {
        call.leave(s6, call.reg(s6) + 1);
        goto pieceDone;
    }
    f[0] = as<Debris>(call.reg(s1))->velocities[0];
    call.leave(a0, call.reg(v1) + 0x60);
    f[1] = as<HierCsPool>(call.reg(v1))->positionX;
    f[2] = as<HierCsPool>(call.reg(v1))->positionY;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    f[3] = as<HierCsPool>(call.reg(v1))->positionZ;
    as<HierCsPool>(call.reg(v1))->positionX = f[1];
    f[0] = as<Debris>(call.reg(s1))->velocities[1];
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    as<HierCsPool>(call.reg(v1))->positionY = f[2];
    f[0] = as<Debris>(call.reg(s1))->velocities[2];
    f[3] = bozo::fadd(ctx, f[3], f[0]);
    as<HierCsPool>(call.reg(v1))->positionZ = f[3];
    f[1] = as<HierCsPool>(call.reg(s4) + 0xac)->roll;
    f[0] = as<Debris>(call.reg(s1))->velocities[2];
    f[4] = as<HierCsPool>(call.reg(s1) + 0x4b8)->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<Debris>(call.reg(s1))->velocities[2] = f[0];
    f[1] = as<HierCsPool>(call.reg(v1))->pitch;
    f[2] = as<HierCsPool>(call.reg(v1))->roll;
    f[1] = bozo::fadd(ctx, f[1], f[4]);
    f[3] = as<HierCsPool>(call.reg(v1))->yaw;
    as<HierCsPool>(call.reg(v1))->pitch = f[1];
    f[0] = as<Debris>(call.reg(s1))->spins[1];
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    as<HierCsPool>(call.reg(v1))->roll = f[2];
    f[0] = as<Debris>(call.reg(s1))->spins[2];
    f[3] = bozo::fadd(ctx, f[3], f[0]);
    as<HierCsPool>(call.reg(v1))->yaw = f[3];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
afterBoundFAngle1:
    call.leave(a0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    call.leave(a0, call.reg(a0) + 0x64);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
afterBoundFAngle2:
    call.leave(a0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    call.leave(a0, call.reg(a0) + 0x68);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3)) return;
afterBoundFAngle3:
    call.leave(a0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1)) return;
afterMathfRotMatrixRPH1:
    call.leave(v1, as<Debris>(call.reg(s4))->groundMode);
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
        if (c)
            goto floor;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto checkMode2;
    }
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
        goto terrain;
    }
    call.leave(v0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    goto hatTest;
checkMode2:
    if (call.reg64(v1) == call.reg64(v0))
        goto noGround;
    call.leave(v0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    goto hatTest;
terrain:
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kTerrainGetQuickHAT, kAfterTerrainGetQuickHAT)) return;
afterTerrainGetQuickHAT:
    f[3] = f[0];
    goto checkGround;
floor:
    call.leave(v0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    // type: v0 HierCsPool
    f[1] = as<Debris>(call.reg(s4))->floorZ;
    f[0] = as<HierCsPool>(call.reg(v0))->positionZ;
    f[3] = bozo::fsub(ctx, f[0], f[1]);
    goto checkGround;
noGround:
    call.leave(at, 0x447a0000); // 1000.0f
    f[3] = call.reg(at);
     goto checkGround;
hatTest:
    call.move(a1, sp);
    call.leave(a2, 0);
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0) + 0x10)->z);
    call.leave(a0, call.reg(v0) + 0x10);
    f[0] = bozo::fadd(ctx, f[0], f[24]);
    as<FVector>(call.reg(v0) + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest)) return;
afterHdHatTest:
    call.leave(v0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    // type: v0 HierCsPool
    f[2] = call.read<uint32_t>(0x4f7998); // 5.2f
    f[1] = as<HierCsPool>(call.reg(v0))->positionZ;
    f[3] = bozo::fsub(ctx, f[0], f[2]);
    f[1] = bozo::fsub(ctx, f[1], f[24]);
    as<HierCsPool>(call.reg(v0))->positionZ = f[1];
checkGround:
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[20]));
    call.leave(v1, 2);
    if (!bozo::fcond(ctx))
        goto afterMathfRotMatrixRPH2;
    call.leave(v0, as<Debris>(call.reg(s4))->groundMode);
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, call.reg(s4) + 0xc);
        if (c)
            goto afterMathfRotMatrixRPH2;
    }
    call.leave(a1, call.reg(v0) + call.reg(fp));
    // type: a1 Debris 0xc
    call.leave(v1, as<Debris>(call.reg(a1) - 0xc)->bounces[0]);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    f[0] = as<Debris>(call.reg(s1))->velocities[0];
    if (call.reg64(v0) == 0)
        goto settle;
    f[1] = as<Debris>(call.reg(s1))->velocities[1];
    f[2] = as<Debris>(call.reg(s1))->velocities[2];
    f[0] = bozo::fmul(ctx, f[0], f[23]);
    f[1] = bozo::fmul(ctx, f[1], f[23]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[20]));
    as<Debris>(call.reg(s1))->velocities[0] = f[0];
    as<Debris>(call.reg(s1))->velocities[1] = f[1];
    if (!bozo::fcond(ctx))
        goto halveSpin;
    f[1] = f[2] ^ 0x80000000;
    f[0] = call.read<uint32_t>(0x4f799c); // 0.4f
    call.leave(v0, call.reg(s7) + call.reg(s5));
    // type: v0 Debris 0x920
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a0, as<Debris>(call.reg(v0) - 0x920)->pieces[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    as<Debris>(call.reg(a1) - 0xc)->bounces[0] = call.reg(v1);
    as<Debris>(call.reg(s1))->velocities[2] = f[1];
    f[0] = as<HierCsPool>(call.reg(a0))->positionZ;
    f[0] = bozo::fsub(ctx, f[0], f[3]);
    as<HierCsPool>(call.reg(a0))->positionZ = f[0];
halveSpin:
    f[0] = as<Debris>(call.reg(s1))->spins[0];
    f[1] = as<Debris>(call.reg(s1))->spins[1];
    f[0] = bozo::fmul(ctx, f[0], f[21]);
    as<Debris>(call.reg(s1))->spins[2] = f[20];
    f[1] = bozo::fmul(ctx, f[1], f[21]);
    as<Debris>(call.reg(s1))->spins[0] = f[0];
    as<Debris>(call.reg(s1))->spins[1] = f[1];
    goto afterMathfRotMatrixRPH2;
settle:
    f[1] = as<Debris>(call.reg(s1))->velocities[1];
    f[2] = as<Debris>(call.reg(s1))->velocities[2];
    f[0] = bozo::fmul(ctx, f[0], f[21]);
    f[1] = bozo::fmul(ctx, f[1], f[21]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[20]));
    as<Debris>(call.reg(s1))->velocities[0] = f[0];
    as<Debris>(call.reg(s1))->velocities[1] = f[1];
    if (!bozo::fcond(ctx))
        goto stopSpin;
    call.leave(s0, call.reg(s7) + call.reg(s5));
    // type: s0 Debris 0x920
    as<Debris>(call.reg(s1))->velocities[2] = f[20];
    call.leave(v0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    f[14] = call.read<uint32_t>(0x4f79a0); // 0.04f
    f[12] = as<HierCsPool>(call.reg(v0))->positionZ;
    f[15] = call.read<uint32_t>(0x4f79a4); // 0.001f
    f[13] = bozo::fsub(ctx, f[12], f[3]);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
afterSmoothEasyIn:
    call.leave(v0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    as<HierCsPool>(call.reg(v0))->positionZ = f[0];
stopSpin:
    call.leave(s0, call.reg(s7) + call.reg(s5));
    // type: s0 Debris 0x920
    as<Debris>(call.reg(s1))->spins[0] = f[20];
    as<Debris>(call.reg(s1))->spins[1] = f[20];
    as<Debris>(call.reg(s1))->spins[2] = f[20];
    call.leave(v0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    f[12] = as<HierCsPool>(call.reg(v0))->pitch;
    f[0] = f[12] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[0]));
    f[13] = f[20];
    if (!bozo::fcond(ctx))
        goto toZero;
    f[13] = call.read<uint32_t>(0x4f79a8); // 3.14159f
    f[14] = call.read<uint32_t>(0x4f79ac); // 0.05f
     goto easeRoll;
toZero:
    f[14] = call.read<uint32_t>(0x4f79b0); // 0.05f
easeRoll:
    f[15] = call.read<uint32_t>(0x4f79b4); // 0.01f
     if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle1)) return;
afterSmoothEasyInAngle1:
    call.leave(v0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    as<HierCsPool>(call.reg(v0))->pitch = f[0];
    call.leave(v0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    f[12] = as<HierCsPool>(call.reg(v0))->roll;
    f[0] = f[12] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[0]));
    f[13] = 0;
    if (!bozo::fcond(ctx))
        goto easePitch;
    f[13] = call.read<uint32_t>(0x4f79b8); // 3.14159f
easePitch:
    f[14] = call.read<uint32_t>(0x4f79bc); // 0.05f
    f[15] = call.read<uint32_t>(0x4f79c0); // 0.01f
     if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle2)) return;
afterSmoothEasyInAngle2:
    call.leave(v0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    as<HierCsPool>(call.reg(v0))->roll = f[0];
    call.leave(a0, as<Debris>(call.reg(s3) - 0x920)->pieces[0]);
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2)) return;
afterMathfRotMatrixRPH2:
    call.leave(s6, call.reg(s6) + 1);
pieceDone:
    call.leave(s3, call.reg(s3) + 4);
    call.leave(s1, call.reg(s1) + 0x10);
    call.leave(v0, static_cast<int64_t>(call.reg64(s6)) < 64);
    call.leave(fp, call.reg(fp) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextPiece)) return;
        goto nextPiece;
    }
    call.leave64(ra, as<DebrisUpdateFrame>(call.sp())->savedRa);
    goto done;
expire:
    as<Debris>(call.reg(s4))->inUse = 0;
    call.leave(s1, call.reg(s4) + 0x920);
    as<Debris>(call.reg(s4))->frame = 0;
    call.leave(s2, 0xffffffff);
    call.leave(s0, call.reg(s4) + 0xa20);
    call.leave(s6, 0x3f);
clearPiece:
    // type: s0 Debris 0xa20
    // type: s1 Debris 0x920
    call.leave(v0, as<Debris>(call.reg(s1) - 0x920)->pieces[0]);
    as<HierCsPool>(call.reg(v0))->drawMe = 0;
    call.leave(v0, as<Debris>(call.reg(s1) - 0x920)->pieces[0]);
    call.leave(a0, as<Debris>(call.reg(s0) - 0xa20)->fx[0]);
    as<HierCsPool>(call.reg(v0))->epNode = 0;
    if (call.reg64(a0) == call.reg64(s2))
        goto clearNext;
     if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx2)) return;
afterParticleKillFx2:
    as<Debris>(call.reg(s0) - 0xa20)->fx[0] = call.reg(s2);
clearNext:
    call.leave(s0, call.reg(s0) + 4);
    call.leave(s6, call.reg(s6) - 0x1);
    call.leave(s1, call.reg(s1) + 4);
    if (static_cast<int64_t>(call.reg64(s6)) >= 0)
    {
        if (call.checkpoint(32, kClearPiece)) return;
        goto clearPiece;
    }
    call.leave64(ra, as<DebrisUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<DebrisUpdateFrame>(call.sp())->savedFp);
    call.leave64(s7, as<DebrisUpdateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<DebrisUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<DebrisUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<DebrisUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<DebrisUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<DebrisUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<DebrisUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DebrisUpdateFrame>(call.sp())->savedS0);
    f[25] = as<DebrisUpdateFrame>(call.sp())->savedF25;
    f[24] = as<DebrisUpdateFrame>(call.sp())->savedF24;
    f[23] = as<DebrisUpdateFrame>(call.sp())->savedF23;
    f[22] = as<DebrisUpdateFrame>(call.sp())->savedF22;
    f[21] = as<DebrisUpdateFrame>(call.sp())->savedF21;
    f[20] = as<DebrisUpdateFrame>(call.sp())->savedF20;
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHierSetCsEpNode = 0x1d4ed8, kTransform1da298 = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfRPHFromMatrix = 0x1dbc60, kMathfRotationFromVector = 0x1dbd98, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e67d0, kParticleGetParticle = 0x1e7088, kParticleKillFx = 0x1e70b0, kTimerGetFrameTime = 0x1f6b38, kAfterParticleKillFx = 0x1205b4, kAfterTimerGetFrameTime = 0x1205d4, kAfterHierSetCsEpNode1 = 0x120758, kAfterMathfRotMatrixRPH1 = 0x120774, kAfterTransform1 = 0x120788, kAfterMathfRotationFromVector1 = 0x1207d0, kAfterMathfRotMatrixRPH2 = 0x1207dc, kAfterMathfRandf1 = 0x1207ec, kAfterMathfRandf2 = 0x12080c, kAfterTransform2 = 0x120838, kAfterMathfCopyVector1 = 0x120848, kAfterHierSetCsEpNode2 = 0x120894, kAfterMathfRotMatrixRPH3 = 0x1208c8, kAfterTransform3 = 0x1208dc, kAfterMathfRotationFromVector2 = 0x120924, kAfterMathfRotMatrixRPH4 = 0x120934, kAfterMathfMulMatrix = 0x120944, kAfterMathfRandf3 = 0x120954, kAfterMathfRandf4 = 0x120974, kAfterTransform4 = 0x1209a0, kAfterMathfRPHFromMatrix = 0x1209b0, kAfterHierSetCsEpNode3 = 0x1209ec, kAfterMathfRandf5 = 0x120a14, kAfterMathfRotMatrixRPH5 = 0x120a40, kAfterMathfRandf6 = 0x120a70, kAfterMathfRand1 = 0x120aa0, kAfterMathfRandf7 = 0x120ab0, kAfterMathfRandf8 = 0x120ac8, kAfterMathfRandf9 = 0x120aec, kAfterTransform5 = 0x120b28, kAfterMathfCopyVector2 = 0x120b44, kAfterParticleCreateFx = 0x120b90, kAfterParticleGetParticle = 0x120ba4, kAfterMathfRotMatrixRPH6 = 0x120c2c, kAfterTransform6 = 0x120c3c, kAfterMathfRand2 = 0x120c94, kAfterMathfRandf10 = 0x120cac, kAfterMathfRandf11 = 0x120cdc, kAfterMathfRand3 = 0x120d08, kAfterMathfRandf12 = 0x120d20, kAfterMathfRandf13 = 0x120d50, kFindFree = 0x120528, kKillFx = 0x1205a0, kNextNode = 0x120660
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF26 = f[26];
    call.move(s7, a0);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF25 = f[25];
    as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF24 = f[24];
    f[25] = f[12];
    as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF23 = f[23];
    f[24] = f[13];
    as<DebrisStuffBlowDebrisFrame>(call.sp())->hier = call.reg(a1);
    f[23] = f[14];
    as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF22 = f[22];
    as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF21 = f[21];
    as<DebrisStuffBlowDebrisFrame>(call.sp())->savedF20 = f[20];
    as<DebrisStuffBlowDebrisFrame>(call.sp())->pos = call.reg(a2);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->rot = call.reg(a3);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->push = call.reg(t0);
    call.leave(at, 0x3f800000); // 1.0f
    f[26] = call.reg(at);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->fxLife = call.reg(t1);
    if (call.reg64(a1) == 0)
        goto noHier;
    call.leave(v0, as<hiergroup>(call.reg(a1))->word);
    call.leave(v1, 9);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave64(ra, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == call.reg64(v1))
        goto done;
    call.leave(v0, fieldAt<&TheGame::debris0Active>(call.reg(s7)));
    as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex = 0;
    if (call.reg64(v0) == 0)
        goto firstFree;
    call.leave(v0, call.reg(s7) + 0xa20);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase = call.reg(v0);
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
findFree:
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a0, static_cast<int64_t>(call.reg64(v1)) < 5);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex = call.reg(v1);
    if (call.reg64(a0) == 0)
        goto chosen;
    call.leave(v0, 0xb20);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(v0, call.reg(v1) + call.reg(s7));
    call.leave(v1, fieldAt<&TheGame::debris1Active>(call.reg(v0)));
    {
        const bool c = call.reg64(v1) != 0;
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
    call.leave(a1, call.reg(s7) + 0xa20);
    call.leave(a0, 1);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase = call.reg(a1);
chosen:
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
useDebris:
    call.leave(v1, 0xb20);
    call.leave(a1, 0x3f);
    call.leave(s1, 0xffffffff);
    if (call.reg64(a0) == 0)
        call.leave64(v0, 0);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex = call.reg(a1);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex = call.reg(v0);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase);
    call.leave(a0, 1);
    call.leave(v0, call.reg(s7) + call.reg(v1));
    call.leave(s0, call.reg(v1) + call.reg(a1));
    // type: s0 Debris 0xa20
    // type: v0 Debris
    as<Debris>(call.reg(v0))->gravity = f[15];
    as<Debris>(call.reg(v0))->inUse = call.reg(a0);
    as<Debris>(call.reg(v0))->frame = 0;
killFx:
    // type: s0 Debris 0xa20
    call.leave(a0, as<Debris>(call.reg(s0) - 0xa20)->fx[0]);
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
    if (call.reg64(a0) == call.reg64(s1))
        goto nextFx;
     if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx)) return;
afterParticleKillFx:
    as<Debris>(call.reg(s0) - 0xa20)->fx[0] = call.reg(s1);
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
nextFx:
    call.leave(s0, call.reg(s0) + 4);
    call.leave(v0, call.reg(v0) - 0x1);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex = call.reg(v0);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        if (call.checkpoint(32, kKillFx)) return;
        goto killFx;
    }
     if (call.callGuest(8, kTimerGetFrameTime, kAfterTimerGetFrameTime)) return;
afterTimerGetFrameTime:
    call.leave(at, 0x41700000); // 15.0f
    f[1] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a0, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    if (!bozo::fcond(ctx))
        goto groundMode;
    call.leave(v0, 0xb20);
    call.leave(v1, 2);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0)));
    call.leave(v0, call.reg(a0) + call.reg(s7));
    // type: v0 Debris
    as<Debris>(call.reg(v0))->groundMode = call.reg(v1);
    goto pieces;
groundMode:
    call.leave(v1, 0xb20);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->hier);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
    call.leave(v0, as<hiergroup>(call.reg(a1))->word);
    call.leave(v0, call.reg(v0) >> 7);
    call.leave(v1, call.reg(a0) + call.reg(s7));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    // type: v1 Debris
    as<Debris>(call.reg(v1))->groundMode = call.reg(v0);
pieces:
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pos);
    call.leave(v0, 0xb20);
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    // type: a1 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a1))->z);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->hier);
    // type: a1 hierhead
    call.leave(a0, as<hiergroup>(call.reg(a1))->childCount);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex = 0;
    call.leave(v0, call.reg(v1) + call.reg(s7));
    // type: v0 Debris
    as<Debris>(call.reg(v0))->floorZ = f[0];
    if (call.reg64(a0) == 0)
        goto noHier;
    call.leave(v0, call.reg(a1) + 0x20);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->children = call.reg(v0);
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
nextNode:
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->children);
    call.leave(v1, call.reg(v1) << 2);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset = call.reg(v1);
    call.leave(v0, call.reg(a1) + call.reg(v1));
    call.leave(s4, as<hiergroup>(call.reg(v0) - 0x20)->firstChild);
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
    if (call.reg64(s4) == 0)
        goto nodeDone;
    call.leave(a0, as<hierhead>(call.reg(s4))->word);
    call.leave(v0, call.reg(a0) >> 18);
    call.leave(a2, call.reg(v0) - 0x1c20);
    call.leave(v1, call.reg64(a2) < 0xc8ull);
    call.leave(v0, 0x30000);
    if (call.reg64(v1) == 0)
        goto noFx;
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId = call.reg(a2);
    if (call.reg64(v0) == 0)
        goto noScale;
    call.leave(v0, call.reg(a0) >> 7);
    call.leave64(v1, call.reg64(v0) & 0x7ffull);
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto scaleHigh;
    f[12] = call.reg(v1);
    f[12] = bozo::ps2f::fromInt(f[12]);
     goto fxScale;
scaleHigh:
    call.leave(v1, call.reg(v1) >> 1);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[12] = bozo::fadd(ctx, f[12], f[12]);
fxScale:
    call.leave(at, 0x42c80000); // 100.0f
    f[0] = call.reg(at);
    f[26] = bozo::fdiv(ctx, f[12], f[0]);
    goto opcode;
noScale:
    call.leave(at, 0x3f800000); // 1.0f
    f[26] = call.reg(at);
    call.leave64(v1, call.reg64(a0) & 0x3full);
    goto checkOpcode;
noFx:
    call.leave(v0, 0xffffffff);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId = call.reg(v0);
opcode:
    call.leave64(v1, call.reg64(a0) & 0x3full);
checkOpcode:
    call.leave(v0, 3);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto checkOpcode4;
    }
    call.leave(a0, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    call.leave(s1, 0xb20);
    call.leave(v1, call.reg(s7) + 0x920);
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase = call.reg(v1);
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset);
    call.leave(fp, call.reg(v0) << 4);
    call.leave(a0, as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase);
    call.leave(a1, as<hiertranslate>(call.reg(s4))->firstChild);
    call.leave(s0, call.reg(v1) + call.reg(s1));
    f[21] = call.read<uint32_t>(0x4f7958); // 0.05f
    call.leave(s0, call.reg(a0) + call.reg(s0));
    f[20] = call.read<uint32_t>(0x4f795c); // 0.3f
    // type: s0 Debris 0x920
    call.leave(a0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode1)) return;
afterHierSetCsEpNode1:
    call.leave(v1, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    call.leave(v0, 1);
    call.leave(s6, call.sp() + offsetof(DebrisStuffBlowDebrisFrame, turnMatrix));
    as<HierCsPool>(call.reg(v1))->drawMe = call.reg(v0);
    call.move(a0, s6);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->rot);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1)) return;
afterMathfRotMatrixRPH1:
    call.leave(s5, call.sp() + offsetof(DebrisStuffBlowDebrisFrame, vectorX));
    call.leave(a1, call.reg(s4) + 0x10);
    call.move(a0, s6);
    call.move(a2, s5);
    if (call.callGuest(8, kTransform1da298, kAfterTransform1)) return;
afterTransform1:
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pos);
    call.move(a0, sp);
    f[0] = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX;
    f[1] = element<&GameData::shellDestructibles>(call.reg(a1));
    call.leave(v0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    call.move(a1, s5);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<HierCsPool>(call.reg(v0))->positionX = f[1];
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pos);
    f[1] = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY;
    f[0] = element<&GameData::shellDestructibles>(call.reg(v1) + 0x4);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    as<HierCsPool>(call.reg(v0))->positionY = f[0];
    f[1] = element<&GameData::shellDestructibles>(call.reg(v1) + 0x8);
    f[0] = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<HierCsPool>(call.reg(v0))->positionZ = f[1];
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector1)) return;
afterMathfRotationFromVector1:
    call.move(a0, s6);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2)) return;
afterMathfRotMatrixRPH2:
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX = 0;
    f[12] = f[21];
    f[13] = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
afterMathfRandf1:
    f[1] = call.read<uint32_t>(0x4f7960); // 0.1f
    f[12] = f[21];
    f[13] = f[20];
    f[1] = bozo::fadd(ctx, f[24], f[1]);
    f[1] = bozo::fadd(ctx, f[1], f[25]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
afterMathfRandf2:
    f[1] = call.read<uint32_t>(0x4f7964); // 0.12f
    call.leave(s1, call.reg(s7) + call.reg(s1));
    call.leave(a2, call.reg(fp) + 0x120);
    call.move(a0, s6);
    f[1] = bozo::fadd(ctx, f[24], f[1]);
    call.leave(a2, call.reg(s1) + call.reg(a2));
    call.move(a1, s5);
    f[1] = bozo::fadd(ctx, f[1], f[25]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ = f[1];
    if (call.callGuest(8, kTransform1da298, kAfterTransform2)) return;
afterTransform2:
    call.leave(a0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->rot);
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1)) return;
afterMathfCopyVector1:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId);
    goto createFx;
checkOpcode4:
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    if (call.reg64(v1) != call.reg64(v0))
        goto randomPiece;
    call.leave(s2, 0xb20);
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset);
    call.leave(a0, call.reg(s7) + 0x920);
    call.leave64(s2, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(s2)));
    as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase = call.reg(a0);
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
    call.leave(s3, call.reg(s4) + 0x10);
    call.leave(a1, as<hierrotate>(call.reg(s4))->firstChild);
    call.leave(fp, call.reg(v0) << 4);
    f[20] = call.read<uint32_t>(0x4f7968); // 0.05f
    call.leave(s1, call.reg(v1) + call.reg(s2));
    f[21] = call.read<uint32_t>(0x4f796c); // 0.3f
    call.leave(s1, call.reg(a0) + call.reg(s1));
    // type: s1 Debris 0x920
    call.leave(a0, as<Debris>(call.reg(s1) - 0x920)->pieces[0]);
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode2)) return;
afterHierSetCsEpNode2:
    call.leave(v1, as<Debris>(call.reg(s1) - 0x920)->pieces[0]);
    call.leave(v0, 1);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->rot);
    call.leave(s6, call.sp() + offsetof(DebrisStuffBlowDebrisFrame, turnMatrix));
    as<HierCsPool>(call.reg(v1))->drawMe = call.reg(v0);
    call.move(a0, s6);
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s4))->translationX);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX = f[0];
    f[1] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s4))->translationY);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY = f[1];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s4))->translationZ);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ = f[0];
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH3)) return;
afterMathfRotMatrixRPH3:
    call.leave(s5, call.sp() + offsetof(DebrisStuffBlowDebrisFrame, vectorX));
    call.move(a0, s6);
    call.move(a1, s5);
    call.move(a2, s5);
    if (call.callGuest(8, kTransform1da298, kAfterTransform3)) return;
afterTransform3:
    call.leave(a0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pos);
    call.move(a1, s5);
    f[0] = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX;
    // type: a0 FVector
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a0))->x);
    call.leave(v0, as<Debris>(call.reg(s1) - 0x920)->pieces[0]);
    call.move(a0, sp);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<HierCsPool>(call.reg(v0))->positionX = f[1];
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pos);
    f[1] = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY;
    // type: v1 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    as<HierCsPool>(call.reg(v0))->positionY = f[0];
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->z);
    f[0] = as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<HierCsPool>(call.reg(v0))->positionZ = f[1];
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector2)) return;
afterMathfRotationFromVector2:
    call.leave(s0, call.sp() + offsetof(DebrisStuffBlowDebrisFrame, facingMatrix));
    call.move(a1, sp);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH4)) return;
afterMathfRotMatrixRPH4:
    call.move(a2, s0);
    call.move(a0, s6);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix)) return;
afterMathfMulMatrix:
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX = 0;
    f[12] = f[20];
    f[13] = f[21];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
afterMathfRandf3:
    f[1] = call.read<uint32_t>(0x4f7970); // 0.1f
    f[12] = f[20];
    f[13] = f[21];
    f[1] = bozo::fadd(ctx, f[24], f[1]);
    f[1] = bozo::fadd(ctx, f[1], f[25]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
afterMathfRandf4:
    f[1] = call.read<uint32_t>(0x4f7974); // 0.12f
    call.leave(s2, call.reg(s7) + call.reg(s2));
    call.leave(a2, call.reg(fp) + 0x120);
    call.move(a0, s6);
    f[1] = bozo::fadd(ctx, f[24], f[1]);
    call.leave(a2, call.reg(s2) + call.reg(a2));
    call.move(a1, s5);
    f[1] = bozo::fadd(ctx, f[1], f[25]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ = f[1];
    if (call.callGuest(8, kTransform1da298, kAfterTransform4)) return;
afterTransform4:
    call.leave(a1, as<Debris>(call.reg(s1) - 0x920)->pieces[0]);
    call.move(a0, s3);
    call.leave(a1, call.reg(a1) + 0x60);
    if (call.callGuest(8, kMathfRPHFromMatrix, kAfterMathfRPHFromMatrix)) return;
afterMathfRPHFromMatrix:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId);
    goto createFx;
randomPiece:
    call.leave(s1, 0xb20);
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset);
    call.leave(a0, call.reg(s7) + 0x920);
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(s1)));
    as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase = call.reg(a0);
    call.move(s2, a0);
    call.move(a1, s4);
    f[21] = call.read<uint32_t>(0x4f7978); // 0.05f
    f[22] = call.read<uint32_t>(0x4f797c); // 0.3f
    call.leave(s0, call.reg(v0) + call.reg(s1));
    call.leave(s0, call.reg(a0) + call.reg(s0));
    // type: s0 Debris 0x920
    call.leave(a0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    if (call.callGuest(8, kHierSetCsEpNode, kAfterHierSetCsEpNode3)) return;
afterHierSetCsEpNode3:
    call.leave(v1, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    // type: v1 HierCsPool
    call.leave(v0, 1);
    call.leave(at, 0x43b40000); // 360.0f
    f[13] = call.reg(at);
    as<HierCsPool>(call.reg(v1))->drawMe = call.reg(v0);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->anglesX = 0;
    as<DebrisStuffBlowDebrisFrame>(call.sp())->anglesY = 0;
    f[20] = as<DebrisStuffBlowDebrisFrame>(call.sp())->anglesX;
    f[12] = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf5)) return;
afterMathfRandf5:
    f[1] = call.read<uint32_t>(0x4f7980); // 3.14159f
    call.leave(s6, call.sp() + offsetof(DebrisStuffBlowDebrisFrame, turnMatrix));
    call.leave(at, 0x43340000); // 180.0f
    f[2] = call.reg(at);
    call.move(a0, s6);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.move(a1, sp);
    call.move(s3, s6);
    f[0] = bozo::fdiv(ctx, f[0], f[2]);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->anglesZ = f[0];
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH5)) return;
afterMathfRotMatrixRPH5:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pos);
    f[12] = f[21];
    call.leave(v0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    f[13] = f[22];
    // type: v0 HierCsPool
    // type: v1 FVector
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->x);
    as<HierCsPool>(call.reg(v0))->positionX = f[1];
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
    as<HierCsPool>(call.reg(v0))->positionY = f[0];
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->z);
    as<HierCsPool>(call.reg(v0))->positionZ = f[1];
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorX = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf6)) return;
afterMathfRandf6:
    f[1] = call.read<uint32_t>(0x4f7984); // 0.1f
    call.leave(s1, call.reg(s7) + call.reg(s1));
    // type: s1 Debris
    call.leave(v1, as<Debris>(call.reg(s1))->groundMode);
    call.leave(v0, 2);
    f[1] = bozo::fadd(ctx, f[24], f[1]);
    f[1] = bozo::fadd(ctx, f[1], f[25]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorY = f[1];
    if (call.reg64(v1) != call.reg64(v0))
        goto noGround;
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand1)) return;
afterMathfRand1:
    f[12] = f[21];
    if (call.reg64(v0) == 0)
        goto pushBack;
    f[13] = f[22];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf7)) return;
afterMathfRandf7:
    f[1] = call.read<uint32_t>(0x4f7988); // 0.12f
    f[1] = bozo::fadd(ctx, f[24], f[1]);
    f[1] = bozo::fadd(ctx, f[1], f[25]);
    goto sidePush;
pushBack:
    f[13] = f[22];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf8)) return;
afterMathfRandf8:
    f[1] = call.read<uint32_t>(0x4f798c); // 0.12f
    f[1] = bozo::fadd(ctx, f[24], f[1]);
    f[1] = bozo::fadd(ctx, f[1], f[25]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    f[1] = f[1] ^ 0x80000000;
    goto storeSide;
noGround:
    f[12] = f[21];
    f[13] = f[22];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf9)) return;
afterMathfRandf9:
    f[1] = bozo::fadd(ctx, f[24], f[25]);
sidePush:
    f[1] = bozo::fadd(ctx, f[1], f[0]);
storeSide:
    as<DebrisStuffBlowDebrisFrame>(call.sp())->vectorZ = f[1];
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    call.leave(s0, 0xb20);
    call.leave(a0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
    call.leave(s5, call.sp() + offsetof(DebrisStuffBlowDebrisFrame, vectorX));
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(s0)));
    call.leave(fp, call.reg(a0) << 4);
    call.move(a1, s5);
    call.leave(v0, call.reg(fp) + 0x120);
    call.move(a0, s3);
    call.leave(a2, call.reg(s7) + call.reg(s0));
    call.leave(a2, call.reg(a2) + call.reg(v0));
    if (call.callGuest(8, kTransform1da298, kAfterTransform5)) return;
afterTransform5:
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->rot);
    call.leave(s0, call.reg(v0) + call.reg(s0));
    call.leave(s0, call.reg(s2) + call.reg(s0));
    // type: s0 Debris 0x920
    call.leave(a0, as<Debris>(call.reg(s0) - 0x920)->pieces[0]);
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2)) return;
afterMathfCopyVector2:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxId);
createFx:
    call.leave(a0, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto noFxId;
    call.leave(v0, 0xb20);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset);
    call.move(a2, v1);
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0)));
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->piecesBase);
    f[13] = 0;
    f[12] = f[26];
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(s0, call.reg(a1) + call.reg(s1));
    call.leave(v0, call.reg(v1) + call.reg(s0));
    // type: v0 Debris 0x920
    call.leave(a0, as<Debris>(call.reg(v0) - 0x920)->pieces[0]);
    call.leave(a1, call.reg(a0) + 0x20);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
afterParticleCreateFx:
    call.leave(a0, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase);
    call.leave(s0, call.reg(a0) + call.reg(s0));
    // type: s0 Debris 0xa20
    as<Debris>(call.reg(s0) - 0xa20)->fx[0] = call.reg(v0);
    call.move(a0, v0);
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle)) return;
afterParticleGetParticle:
    call.move(v1, v0);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxLife);
    if (call.reg64(v1) == 0)
        goto rise;
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.leave(v0, call.reg(a1) - 0x1);
    as<Fx>(call.reg(v1))->life = call.reg(a1);
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    as<Fx>(call.reg(v1))->fadeStep = f[0];
rise:
    call.leave(v0, call.reg(fp) + call.reg(s1));
    call.leave(at, 0x3f000000); // 0.5f
    f[1] = call.reg(at);
    call.leave(v0, call.reg(s7) + call.reg(v0));
    // type: v0 Debris
    f[0] = as<Debris>(call.reg(v0))->velocities[2];
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    as<Debris>(call.reg(v0))->velocities[2] = f[0];
    goto checkPush;
noFxId:
    call.leave(a0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset);
    call.leave(v0, 0xb20);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->fxBase);
    call.leave(v1, 0xffffffff);
    ctx->lo = call.reg64(a0);
    call.leave(a0, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    call.leave64(v0, bozo::madd(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0)));
    call.leave(v0, call.reg(a1) + call.reg(v0));
    // type: v0 Debris 0xa20
    as<Debris>(call.reg(v0) - 0xa20)->fx[0] = call.reg(v1);
checkPush:
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->push);
    call.move(a0, s6);
    if (call.reg64(v0) == 0)
        goto checkSpin;
    call.move(a1, v0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH6)) return;
afterMathfRotMatrixRPH6:
    call.move(a0, s6);
    call.move(a1, s5);
    call.leave(a2, call.sp() + offsetof(DebrisStuffBlowDebrisFrame, turnedPushX));
    if (call.callGuest(8, kTransform1da298, kAfterTransform6)) return;
afterTransform6:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    call.leave(v0, 0xb20);
    f[3] = as<DebrisStuffBlowDebrisFrame>(call.sp())->turnedPushX;
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    f[2] = as<DebrisStuffBlowDebrisFrame>(call.sp())->turnedPushY;
    call.leave(v0, call.reg(v1) + call.reg(fp));
    call.leave(v0, call.reg(s7) + call.reg(v0));
    // type: v0 Debris
    f[0] = as<Debris>(call.reg(v0))->velocities[0];
    f[1] = as<Debris>(call.reg(v0))->velocities[1];
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    as<Debris>(call.reg(v0))->velocities[0] = f[0];
    as<Debris>(call.reg(v0))->velocities[1] = f[1];
checkSpin:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[23], f[0]));
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    if (bozo::fcond(ctx))
        goto noSpin;
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand2)) return;
afterMathfRand2:
    f[12] = f[23];
    if (call.reg64(v0) == 0)
        goto spinBackX;
    call.leave(at, 0x40400000); // 3.0f
    f[13] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[23], f[13]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf10)) return;
afterMathfRandf10:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    call.leave(v0, 0xb20);
    f[0] = bozo::fadd(ctx, f[23], f[0]);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(v0, call.reg(v1) + call.reg(fp));
    call.leave(v0, call.reg(s7) + call.reg(v0));
    // type: v0 Debris
    as<Debris>(call.reg(v0))->spins[0] = f[0];
    goto spinY;
spinBackX:
    call.leave(at, 0x40400000); // 3.0f
    f[13] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[23], f[13]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf11)) return;
afterMathfRandf11:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    call.leave(v0, 0xb20);
    f[1] = f[23] ^ 0x80000000;
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.leave(v0, call.reg(v1) + call.reg(fp));
    call.leave(v0, call.reg(s7) + call.reg(v0));
    // type: v0 Debris
    as<Debris>(call.reg(v0))->spins[0] = f[1];
spinY:
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand3)) return;
afterMathfRand3:
    f[12] = f[23];
    if (call.reg64(v0) == 0)
        goto spinBackY;
    call.leave(at, 0x40400000); // 3.0f
    f[13] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[23], f[13]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf12)) return;
afterMathfRandf12:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    call.leave(v0, 0xb20);
    f[0] = bozo::fadd(ctx, f[23], f[0]);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(v0, call.reg(v1) + call.reg(fp));
    call.leave(v0, call.reg(s7) + call.reg(v0));
    // type: v0 Debris
    as<Debris>(call.reg(v0))->spins[1] = f[0];
    goto resetPiece;
spinBackY:
    call.leave(at, 0x40400000); // 3.0f
    f[13] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[23], f[13]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf13)) return;
afterMathfRandf13:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    call.leave(v0, 0xb20);
    f[1] = f[23] ^ 0x80000000;
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.leave(v0, call.reg(v1) + call.reg(fp));
    call.leave(v0, call.reg(s7) + call.reg(v0));
    // type: v0 Debris
    as<Debris>(call.reg(v0))->spins[1] = f[1];
    goto resetPiece;
noSpin:
    call.leave(v0, 0xb20);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(v0, call.reg(v1) + call.reg(fp));
    call.leave(v0, call.reg(s7) + call.reg(v0));
    // type: v0 Debris
    as<Debris>(call.reg(v0))->spins[1] = f[0];
    as<Debris>(call.reg(v0))->spins[0] = f[0];
resetPiece:
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->debrisIndex);
    call.leave(v0, 0xb20);
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->hier);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    // type: a1 hierhead
    call.leave(a0, call.read<uint16_t>((call.reg(a1) + 8)));
    call.leave(a1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceOffset);
    call.leave(v1, call.reg(a1) + call.reg(v0));
    call.leave(v0, call.reg(fp) + call.reg(v0));
    call.leave(v1, call.reg(s7) + call.reg(v1));
    call.leave(v0, call.reg(s7) + call.reg(v0));
    // type: v0 Debris
    // type: v1 Debris
    as<Debris>(call.reg(v1))->bounces[0] = 0;
    as<Debris>(call.reg(v0))->spins[2] = 0;
    call.leave(v0, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
nodeDone:
    call.leave(v0, call.reg(v0) + 1);
    as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex = call.reg(v0);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(v1, as<DebrisStuffBlowDebrisFrame>(call.sp())->pieceIndex);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
noHier:
    call.leave64(ra, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<DebrisStuffBlowDebrisFrame>(call.sp())->savedFp);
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
