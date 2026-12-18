// TMB decompilation: dbs. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// int dbsPop(_dbsstack *out, _hierhead **head): the top of the dbs stack (dbsStack, 0x60 bytes an entry, dbsStackIdx
// entries) into out: its position (+0, 3 floats), +0x58, its matrix (+0x10, mathfCopyMatrix) and the head its
// list (+0x50) points at; the entry's count (+0x54) down by one, the list on to the next head while any are left,
// else the entry popped. Returns the stack's depth. s0 the entry.
TMB_ROUTINE(0x1c0248, "dbsPop__FP9_dbsstackPP9_hierhead", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    constexpr uint32_t kCopyMatrix = 0x1daff8, kCopied = 0x1c02b4;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kCopied)
    {
        const int32_t depth = call.read<int32_t>(sym::dbsStackIdx);
        call.leave(a2, static_cast<uint32_t>(depth));
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(depth), 0x60));
        call.leave(v0, sym::dbsStack - 0x60);
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(a3, a0);
        call.move(t0, a1);
        call.leave(s0, call.reg(v1) + call.reg(v0));
        if (depth <= 0)
        {
            call.leave(a2, static_cast<uint32_t>(depth - 1));
            call.write<uint32_t>(sym::dbsStackIdx, call.reg(a2));
            call.move(v0, a2);
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        }
        const uint32_t entry = call.reg(s0), out = call.reg(a3);
        f[0] = call.read<uint32_t>(entry);
        call.leave(a0, out + 0x10);
        call.leave(v0, call.read<uint32_t>(entry + 0x50));
        call.leave(a1, entry + 0x10);
        call.write<uint32_t>(out, f[0]);
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        f[0] = call.read<uint32_t>(entry + 4);
        call.leave(v0, call.read<uint32_t>(entry + 0x58));
        call.write<uint32_t>(out + 4, f[0]);
        call.write<uint32_t>(call.reg(t0), call.reg(v1));
        f[0] = call.read<uint32_t>(entry + 8);
        call.write<uint32_t>(out + 0x58, call.reg(v0));
        call.write<uint32_t>(out + 8, f[0]);
        if (call.callGuest(8, kCopyMatrix, kCopied))
            return;
    }
    const uint32_t entry = call.reg(s0);
    call.leave(v0, call.read<uint32_t>(entry + 0x54) - 1);
    call.write<uint32_t>(entry + 0x54, call.reg(v0));
    if (call.reg64(v0) == 0)
    {
        call.leave(a2, call.read<uint32_t>(sym::dbsStackIdx) - 1);
        call.write<uint32_t>(sym::dbsStackIdx, call.reg(a2));
    }
    else
    {
        call.leave(v0, call.read<uint32_t>(entry + 0x50) + 4);
        call.leave(a2, call.read<uint32_t>(sym::dbsStackIdx));
        call.write<uint32_t>(entry + 0x50, call.reg(v0));
    }
    call.move(v0, a2);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1c0248, 0x1c02b4u);

// void dbsPush(_hierhead **head, _fvector *position, unsigned int count, float m[4][4], _animCharInstance *inst): a
// new top on the dbs stack (dbsStack, 0x60 bytes an entry): the position (+0), the list (+0x50), its count (+0x54),
// inst (+0x58) and the matrix (+0x10, mathfCopyMatrix); the depth (dbsStackIdx) up by one, to at most 150.
TMB_ROUTINE(0x1c01d0, "dbsPush__FPP9_hierheadP8_fvectorUiPA3_fP17_animCharInstance", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, ra = 31
    };
    constexpr uint32_t kCopyMatrix = 0x1daff8, kCopied = 0x1c0224;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kCopied)
    {
        const uint32_t depth = call.read<uint32_t>(sym::dbsStackIdx);
        call.leave(t1, 0x60);
        call.open64(0x10, {{ra, 0}});
        call.move(t2, a1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, depth, 0x60));
        call.move(a1, a3);
        const uint32_t position = call.reg(t2);
        call.leave(v1, sym::dbsStack);
        const uint32_t entry = call.reg(v0) + sym::dbsStack;
        call.leave(v0, entry);
        for (uint32_t i = 0; i < 3; ++i)
        {
            f[0] = call.read<uint32_t>(position + 4 * i);
            call.write<uint32_t>(entry + 4 * i, f[0]);
        }
        call.write<uint32_t>(entry + 0x50, call.reg(a0));
        call.write<uint32_t>(entry + 0x54, call.reg(a2));
        call.write<uint32_t>(entry + 0x58, call.reg(t0));
        call.leave(a0, entry + 0x10);
        if (call.callGuest(8, kCopyMatrix, kCopied))
            return;
    }
    const int32_t depth = call.read<int32_t>(sym::dbsStackIdx);
    call.leave(v1, static_cast<uint32_t>(depth));
    call.leave(v0, static_cast<uint32_t>(depth + 1));
    if (depth < 150)
        call.write<uint32_t>(sym::dbsStackIdx, call.reg(v0));
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1c01d0, 0x1c0224u);
