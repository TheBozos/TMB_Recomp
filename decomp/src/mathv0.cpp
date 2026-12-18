// TMB decompilation: mathv0. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    // drafts/av helpers for mathv0: VU0 macro-mode sequences, op for op as the original issues them (the MAC and status
    // flags and ACC are left as each op leaves them).
    namespace drav_mathv0
    {
        using bozo::vu0::bc;
        // The VU0 field masks (an op's dest): x = 8, y = 4, z = 2, w = 1.
        constexpr uint32_t kZ = 2, kY = 4, kX = 8, kW = 1, kXYZ = 14;
        // dst = a * v.x + b * v.y + c * v.z on the `dest` fields: vmulax ACC, a, v.x; vmadday ACC, b, v.y;
        // vmaddz dst, c, v.z (the three rows a vector is multiplied by).
        inline void combine3(R5900Context *ctx, Vu0Vector &dst, const Vu0Vector &a, const Vu0Vector &b,
                             const Vu0Vector &c, const Vu0Vector &v, uint32_t dest)
        {
            bozo::vu0::mul(ctx, ctx->vu0_acc, a, bc(v, 0), dest);
            bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, b, bc(v, 1), dest);
            bozo::vu0::madd(ctx, dst, ctx->vu0_acc, c, bc(v, 2), dest);
        }
    }
}

// vu0MulVecAsm(float m[3][4], _fvector *v, _fvector *out): out.xyz = m * v, each row dotted with v
// (out.x = m[0].v, out.y = m[1].v, out.z = m[2].v); out.w = m[0][3]. In VU0 registers: the rows in vf11-vf13 are
// transposed in place (the x, y, z of their first three fields; vf16, vf17 keep copies of rows 0 and 1 for it, each
// field moved by a vaddbc from vf00, which sets the flags), then out = vf11 * v.x + vf12 * v.y + vf13 * v.z, built in
// vf16 (whose w is row 0's). Leaves vf11-vf13, vf15 (v), vf16 (out), vf17 (row 1) and ACC as the original does.
TMB_ROUTINE(0x1dcb90, "vu0MulVecAsm__FPA3_fP8_fvectorT1", leaf, none)
{
    using namespace drav_mathv0;
    enum
    {
        m = 4, v = 5, out = 6
    };
    R5900Context *const ctx = call.ctx;
    Vu0Vector *const vf = ctx->vu0_vf;
    Vu0Vector &row0 = vf[11], &row1 = vf[12], &row2 = vf[13], &vec = vf[15], &copy0 = vf[16], &copy1 = vf[17];
    tmb::decomp::lifted::ld128(call, call.reg(m), &row0);
    tmb::decomp::lifted::ld128(call, call.reg(v), &vec);
    tmb::decomp::lifted::ld128(call, call.reg(m) + 0x10u, &row1);
    tmb::decomp::lifted::ld128(call, call.reg(m) + 0x20u, &row2);
    // Transpose the 3x3: swap m[i][j] and m[j][i] through the copies of rows 0 and 1.
    bozo::vu0::move(copy0, row0, 15);
    bozo::vu0::add(ctx, row0, vf[0], bc(row2, 0), kZ); // row0.z = m[2][0]
    bozo::vu0::move(copy1, row1, 15);
    bozo::vu0::add(ctx, row1, vf[0], bc(row2, 1), kZ); // row1.z = m[2][1]
    bozo::vu0::add(ctx, row2, vf[0], bc(copy0, 2), kX); // row2.x = m[0][2]
    bozo::vu0::add(ctx, row0, vf[0], bc(copy1, 0), kY); // row0.y = m[1][0]
    bozo::vu0::add(ctx, row1, vf[0], bc(copy0, 1), kX); // row1.x = m[0][1]
    bozo::vu0::add(ctx, row2, vf[0], bc(copy1, 2), kY); // row2.y = m[1][2]
    // out = columns * v (xyz; w stays row 0's)
    combine3(ctx, copy0, row0, row1, row2, vec, kXYZ);
    tmb::decomp::lifted::st128(call, call.reg(out), &copy0);
}

// vu0MulTransVecAsm(float m[3][4], _fvector4 *v, _fvector4 *out): out.xyz = v.x * m[0] + v.y * m[1] + v.z * m[2]
// (the vector times the transposed matrix); out.w is whatever vf16.w held. Rows in vf11-vf13, v in vf15, the result
// in vf16 (and ACC), as the original leaves them.
TMB_ROUTINE(0x1dcbe0, "vu0MulTransVecAsm__FPA3_fP9_fvector4T1", leaf, none)
{
    using namespace drav_mathv0;
    enum
    {
        m = 4, v = 5, out = 6
    };
    R5900Context *const ctx = call.ctx;
    Vu0Vector *const vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, call.reg(m), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(v), &vf[15]);
    tmb::decomp::lifted::ld128(call, call.reg(m) + 0x10u, &vf[12]);
    tmb::decomp::lifted::ld128(call, call.reg(m) + 0x20u, &vf[13]);
    combine3(ctx, vf[16], vf[11], vf[12], vf[13], vf[15], kXYZ);
    tmb::decomp::lifted::st128(call, call.reg(out), &vf[16]);
}
// void vu0MulMatrix3x3(float out[][4], float a[][4], float b[][4]): out = a * b for the 3x3 part, in VU0 macro
// mode: each row of out = a.row.x * b.row0 + a.row.y * b.row1 + a.row.z * b.row2 (all four lanes, through ACC; the
// last madd adds vf0.x * vf0.x = 0 to write the row out). out's row 3 = vf0 (0, 0, 0, 1).
// a's rows vf14..16, b's rows vf11..13, out's rows vf17..19.
TMB_ROUTINE(0x1dcc08, "vu0MulMatrix3x3__FPA3_fT0T0", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[14]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x10), &vf[15]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x20), &vf[16]);
    tmb::decomp::lifted::ld128(call, call.reg(a2), &vf[11]);
    tmb::decomp::lifted::ld128(call, (call.reg(a2) + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (call.reg(a2) + 0x20), &vf[13]);
    // out row 0
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[14], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[14], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[14], 2), 15);
    bozo::vu0::madd(ctx, vf[17], ctx->vu0_acc, vf[0], bozo::vu0::bc(vf[0], 0), 15);
    // out row 1
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 15);
    bozo::vu0::madd(ctx, vf[18], ctx->vu0_acc, vf[0], bozo::vu0::bc(vf[0], 0), 15);
    // out row 2
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[16], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[16], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[16], 2), 15);
    bozo::vu0::madd(ctx, vf[19], ctx->vu0_acc, vf[0], bozo::vu0::bc(vf[0], 0), 15);
    tmb::decomp::lifted::st128(call, call.reg(a0), &vf[17]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x10), &vf[18]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x20), &vf[19]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x30), &vf[0]);
    return;
}
TMB_PORT_ORIGINAL(0x1dcc08);

// void vu0MulMatrixTP3x3(float out[][4], float a[][4], float b[][4]): out = transpose(b) * a for the 3x3 part,
// in VU0 macro mode: b's rows (vf14..16) are transposed in place (vf20/vf21 keep rows 0 and 1), then each row of
// out = bt.row.x * a.row0 + bt.row.y * a.row1 + bt.row.z * a.row2 (a's rows vf11..13; the last madd adds 0).
// out's row 3 = vf0 (0, 0, 0, 1); out's rows vf17..19.
TMB_ROUTINE(0x1dcc68, "vu0MulMatrixTP3x3__FPA3_fT0T0", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, call.reg(a2), &vf[14]);
    tmb::decomp::lifted::ld128(call, (call.reg(a2) + 0x10), &vf[15]);
    tmb::decomp::lifted::ld128(call, (call.reg(a2) + 0x20), &vf[16]);
    tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[11]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x20), &vf[13]);
    // transpose b: the off-diagonal elements swap
    bozo::vu0::move(vf[20], vf[14], 15);
    bozo::vu0::add(ctx, vf[14], vf[0], bozo::vu0::bc(vf[16], 0), 2);
    bozo::vu0::move(vf[21], vf[15], 15);
    bozo::vu0::add(ctx, vf[15], vf[0], bozo::vu0::bc(vf[16], 1), 2);
    bozo::vu0::add(ctx, vf[16], vf[0], bozo::vu0::bc(vf[20], 2), 8);
    /* vnop */
    bozo::vu0::add(ctx, vf[14], vf[0], bozo::vu0::bc(vf[21], 0), 4);
    bozo::vu0::add(ctx, vf[15], vf[0], bozo::vu0::bc(vf[20], 1), 8);
    bozo::vu0::add(ctx, vf[16], vf[0], bozo::vu0::bc(vf[21], 2), 4);
    /* vnop */
    // out row 0
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[14], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[14], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[14], 2), 15);
    bozo::vu0::madd(ctx, vf[17], ctx->vu0_acc, vf[0], bozo::vu0::bc(vf[0], 0), 15);
    // out row 1
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 15);
    bozo::vu0::madd(ctx, vf[18], ctx->vu0_acc, vf[0], bozo::vu0::bc(vf[0], 0), 15);
    // out row 2
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[16], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[16], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[16], 2), 15);
    bozo::vu0::madd(ctx, vf[19], ctx->vu0_acc, vf[0], bozo::vu0::bc(vf[0], 0), 15);
    tmb::decomp::lifted::st128(call, call.reg(a0), &vf[17]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x10), &vf[18]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x20), &vf[19]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x30), &vf[0]);
    return;
}
TMB_PORT_ORIGINAL(0x1dcc68);

// void vu0MulMatrix4x4(float out[][4], float a[][4], float b[][4]): out = a * b, 4x4, in VU0 macro mode: each row
// of out = a.row.x * b.row0 + a.row.y * b.row1 + a.row.z * b.row2 + a.row.w * b.row3 (through ACC).
// a's rows vf14, vf15, vf16, vf20; b's rows vf11, vf12, vf13, vf21; out's rows vf17, vf18, vf19, vf22.
TMB_ROUTINE(0x1dcd50, "vu0MulMatrix4x4__FPA3_fT0T0", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[14]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x10), &vf[15]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x20), &vf[16]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x30), &vf[20]);
    tmb::decomp::lifted::ld128(call, call.reg(a2), &vf[11]);
    tmb::decomp::lifted::ld128(call, (call.reg(a2) + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (call.reg(a2) + 0x20), &vf[13]);
    tmb::decomp::lifted::ld128(call, (call.reg(a2) + 0x30), &vf[21]);
    // out row 0
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[14], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[14], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[14], 2), 15);
    bozo::vu0::madd(ctx, vf[17], ctx->vu0_acc, vf[21], bozo::vu0::bc(vf[14], 3), 15);
    // out row 1
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 15);
    bozo::vu0::madd(ctx, vf[18], ctx->vu0_acc, vf[21], bozo::vu0::bc(vf[15], 3), 15);
    // out row 2
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[16], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[16], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[16], 2), 15);
    bozo::vu0::madd(ctx, vf[19], ctx->vu0_acc, vf[21], bozo::vu0::bc(vf[16], 3), 15);
    // out row 3
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[20], 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[20], 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[20], 2), 15);
    bozo::vu0::madd(ctx, vf[22], ctx->vu0_acc, vf[21], bozo::vu0::bc(vf[20], 3), 15);
    tmb::decomp::lifted::st128(call, call.reg(a0), &vf[17]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x10), &vf[18]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x20), &vf[19]);
    tmb::decomp::lifted::st128(call, (call.reg(a0) + 0x30), &vf[22]);
    return;
}
TMB_PORT_ORIGINAL(0x1dcd50);
// void vu0CopyMatrix(float (*to)[4], float (*from)[4]): copies a 4x4 matrix (four quadwords) through v0, v1, a0 and a1
// (lq then sq, all 128 bits of each register left with a row); a3 = to, a2 = from.
TMB_ROUTINE(0x1dccf0, "vu0CopyMatrix__FPA3_fT0", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, from = 6, to = 7
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    call.move(to, a0);
    call.move(from, a1);
    tmb::decomp::lifted::ld128(call, call.reg(from), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.reg(from) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.reg(from) + 0x20), &call.ctx->r[a0]);
    tmb::decomp::lifted::ld128(call, (call.reg(from) + 0x30), &call.ctx->r[a1]);
    tmb::decomp::lifted::st128(call, call.reg(to), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(to) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (call.reg(to) + 0x20), &call.ctx->r[a0]);
    tmb::decomp::lifted::st128(call, (call.reg(to) + 0x30), &call.ctx->r[a1]);
    return;
}
