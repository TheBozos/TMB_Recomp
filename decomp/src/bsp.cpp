// TMB decompilation: bsp, the binary space partition trees the collision code walks. Written by hand from the lifted
// routines; the rest of the file (bspVecTestIn's recursion, the plane tests) stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kVecTest = 0x201310, kVecTestIn = 0x201318, kPlaneTest = 0x1da740
    };
}

// void bspVecTest(_hierbsp *bsp, _fvector *from, _fvector *to, _bspresult *result): the result kept in gRet, then
// bspVecTestIn (the code right after).
TMB_ROUTINE(0x201310, "bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult", calls, none)
{
    call.write<uint32_t>(sym::gRet, call.reg(a3));
    call.jumpGuest(kVecTestIn);
}

// void bspVecTest(_hierbsp *bsp, _linesegment *segment, _bspresult *result): the segment's two ends (+0, +0x10).
TMB_ROUTINE(0x201650, "bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult", calls, none)
{
    call.move(a3, a2);
    call.leave(a2, call.reg(a1) + 0x10);
    call.jumpGuest(kVecTest);
}

// unsigned short bspPointTest(_hierbsp *node, _fvector *point): down the tree from node, by the side of each node's
// plane (+0x10) the point is on (mathfPlaneTest below 0: the back, +4 and +0xe; else the front, +0 and +0xc), to a leaf;
// its value (0x200 with no tree). s0 the node, s1 the point, f20 zero.
TMB_ROUTINE(0x2015c8, "bspPointTest__FP8_hierbspP8_fvector", calls, v0)
{
    enum : uint32_t
    {
        kNode = 0x2015f8, kTested = 0x201600
    };
    constexpr uint32_t kFrame = 0x40, kF20 = 0x30;
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case kNode: goto node;
    case kTested: goto tested;
    default: break;
    }
    call.open64(kFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.leave(v0, 0x200);
    call.move(s1, a1);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + kF20, f[20]);
    if (call.reg64(s0) == 0)
        goto done;
    f[20] = 0;
    call.leave(a0, call.reg(s0) + 0x10);
node:
    call.move(a1, s1);
    if (call.callGuest(8, kPlaneTest, kTested)) // mathfPlaneTest
        return;
tested:
    {
        bozo::fcompare(call.ctx, bozo::ps2f::lt(f[0], f[20]));
        const bool back = bozo::fcond(call.ctx);
        call.leave(v1, back);
        const uint32_t at = call.reg(s0);
        call.leave(v0, call.read<uint16_t>(at + (back ? 0xe : 0xc)));
        call.leave(s0, call.read<uint32_t>(at + (back ? 4 : 0)));
        call.leave(a0, call.reg(s0) + 0x10);
        if (call.reg64(s0) != 0)
        {
            if (call.checkpoint(32, kNode))
                return;
            goto node;
        }
    }
done:
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x2015c8, 0x2015f8u, 0x201600u);
// void bspTestChild(_hierbsps *child, short side, _fvector *a, _fvector *b, _bspresult *result): with a child,
// bspVecTest(child, a, b, result) (a tail jump); without one, the result's four halfwords: +0x28 = 0, +0x2c, +0x2a and
// +0x2e = side.
TMB_ROUTINE(0x2016d0, "bspTestChild__FP8_hierbspsP8_fvectorT2P10_bspresult", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kBspVecTest = 0x201310;
    const uint32_t side = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(call.reg(a1))));
    call.leave(a1, side);
    call.move(v0, a3);
    call.move(a3, t0);
    if (call.reg64(a0) != 0)
    {
        call.move(a1, a2);
        call.move(a2, v0);
        call.jumpGuest(kBspVecTest);
        return;
    }
    const uint32_t result = call.reg(a3);
    call.write<uint16_t>(result + 0x2c, static_cast<uint16_t>(side));
    call.write<uint16_t>(result + 0x28, 0);
    call.write<uint16_t>(result + 0x2a, static_cast<uint16_t>(side));
    call.write<uint16_t>(result + 0x2e, static_cast<uint16_t>(side));
}
// bspInterp(_fvector *out): the point where a segment crosses a plane, from the VU0 registers the BSP test left:
// vf12.x and vf12.y are the two end points' distances to the plane (d0, d1), vf2 and vf3 the end points (p0, p1).
// out = p0 + (p1 - p0) * d0 / (d0 - d1), all four fields. VU0: vf6.x = d0 - d1; Q = d0 / vf6.x (vdiv); vf10 = p1 - p0;
// ACC = p0 * 1.0 (vf00.w); vf11 = ACC + vf10 * Q; vf11 stored. Leaves vf6, vf10, vf11, ACC, Q as the original does.
TMB_ROUTINE(0x2016a0, "bspInterp__FP8_fvector", leaf, none)
{
    enum
    {
        out = 4
    };
    enum : uint32_t
    {
        kX = 8, kXYZW = 15
    };
    using bozo::vu0::bc;
    R5900Context *const ctx = call.ctx;
    Vu0Vector *const vf = ctx->vu0_vf;
    Vu0Vector &distances = vf[12], &p0 = vf[2], &p1 = vf[3];
    bozo::vu0::sub(ctx, vf[6], distances, bc(distances, 1), kX); // vf6.x = d0 - d1
    ctx->vu0_q_bits = bozo::vu0::div(ctx, distances.u[0], vf[6].u[0]); // Q = d0 / (d0 - d1)
    bozo::vu0::sub(ctx, vf[10], p1, p0, kXYZW);
    bozo::vu0::mul(ctx, ctx->vu0_acc, p0, bc(vf[0], 3), kXYZW);
    bozo::vu0::madd(ctx, vf[11], ctx->vu0_acc, vf[10], bozo::vu0::broadcast(ctx->vu0_q_bits), kXYZW);
    tmb::decomp::lifted::st128(call, call.reg(out), &vf[11]);
}
// void bspPlaneTest2Vec(_plane *plane, _fvector *a, _fvector *b, _fvector *out): the signed distances of two points
// from a plane (normal xyz, distance w), in VU0 macro mode: out.x = plane.xyz . a.xyz - plane.w and out.y =
// plane.xyz . b.xyz - plane.w (out.zw are vf12's old values). vf6 = (1, 1, 1) adds the products into ACC lane by
// lane: ACC.x for a, ACC.y for b. Leaves vf1 plane, vf2 a, vf3 b, vf6, vf10 plane * a, vf11 plane * b, vf12 out.
TMB_ROUTINE(0x201660, "bspPlaneTest2Vec__FP6_planeP8_fvectorT1T1", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[1]);
    tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[2]);
    tmb::decomp::lifted::ld128(call, call.reg(a2), &vf[3]);
    bozo::vu0::add(ctx, vf[6], vf[0], bozo::vu0::bc(vf[0], 3), 14); // vf6.xyz = 1
    bozo::vu0::mul(ctx, vf[10], vf[1], vf[2], 14);
    bozo::vu0::mul(ctx, vf[11], vf[1], vf[3], 14);
    // ACC.x = plane . a, ACC.y = plane . b, term by term
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[1], bozo::vu0::bc(vf[2], 0), 8);
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[1], bozo::vu0::bc(vf[3], 1), 4);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[6], bozo::vu0::bc(vf[10], 1), 8);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[6], bozo::vu0::bc(vf[11], 0), 4);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[6], bozo::vu0::bc(vf[10], 2), 8);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[6], bozo::vu0::bc(vf[11], 2), 4);
    // minus the plane's distance
    bozo::vu0::msub(ctx, vf[12], ctx->vu0_acc, vf[6], bozo::vu0::bc(vf[1], 3), 8);
    bozo::vu0::msub(ctx, vf[12], ctx->vu0_acc, vf[6], bozo::vu0::bc(vf[1], 3), 4);
    tmb::decomp::lifted::st128(call, call.reg(a3), &vf[12]);
    return;
}
TMB_PORT_ORIGINAL(0x201660);
