// TMB decompilation: debris. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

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
    call.write<uint32_t>(call.reg(v1) + 4, 0);
    call.write<uint32_t>(call.reg(v1), 0);
    call.leave(a1, call.reg(v0) + call.reg(t2));
    call.leave(v1, call.reg(v0) + call.reg(t1));
    call.leave(v0, call.reg(v0) + call.reg(a0));
piece:
    for (;;)
    {
        const uint32_t words = call.reg(v0);
        call.write<uint32_t>(call.reg(a1), call.reg(t0));
        call.leave(a2, call.reg(a2) - 1);
        call.write<uint32_t>(words + 0x120, 0);
        call.leave(a1, call.reg(a1) + 4);
        call.write<uint32_t>(words + 0x124, 0);
        call.write<uint32_t>(words + 0x128, 0);
        call.write<uint32_t>(words + 0x520, 0);
        call.write<uint32_t>(words + 0x524, 0);
        call.write<uint32_t>(words + 0x528, 0);
        call.write<uint32_t>(call.reg(v1), 0);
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
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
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
    call.write<uint32_t>(call.reg(v1) + 4, 0);
    call.write<uint32_t>(call.reg(v1), 0);
    call.leave(a2, call.reg(v0) + call.reg(t3));
    call.leave(a1, call.reg(v0) + call.reg(t2));
    call.leave(v0, call.reg(v0) + call.reg(a0));
piece:
    for (;;)
    {
        const uint32_t words = call.reg(v0);
        const uint32_t cs = call.read<uint32_t>(call.reg(a1));
        call.leave(v1, cs);
        call.write<uint32_t>(call.reg(a2), call.reg(t1));
        call.write<uint32_t>(words + 0x120, 0);
        call.write<uint32_t>(words + 0x124, 0);
        call.write<uint32_t>(words + 0x128, 0);
        call.write<uint32_t>(words + 0x520, 0);
        call.write<uint32_t>(words + 0x524, 0);
        call.write<uint32_t>(words + 0x528, 0);
        if (cs != 0)
            call.write<uint8_t>(cs + 0xc, 0);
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
        call.write<uint32_t>(call.sp() + 0x48, f[21]);
        call.write<uint32_t>(call.sp() + 0x40, f[20]);
        call.leave(s1, call.reg(s0) + 0x37a0);
        if (call.callGuest(8, kTimerGetFrameTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
        call.leave(at, k15);
        f[21] = k15;
        f[20] = f[0];
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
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
        call.write<uint32_t>(call.reg(s0) + 8, call.reg(s2));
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
            call.leave(v0, call.read<uint32_t>(call.reg(s0)));
            if (call.checkpoint(32, kRecord))
                return;
            goto record;
        }
    }
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.close64(0x50, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1203f0, 0x12041cu, 0x120430u, 0x120450u);
TMB_WAITS(0x1203f0);
