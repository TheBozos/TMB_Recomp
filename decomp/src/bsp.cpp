// TMB decompilation: bsp, the binary space partition trees the collision code walks. Written by hand from the lifted
// routines; the rest of the file (bspVecTestIn's recursion, the plane tests) stays lifted.
#include "symbols.h"
#include "records/HdCurStack.h"
using tmb::decomp::records::HdCurStack;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hierbsp.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::hierbsp;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/BspResult.h"
#include "frames/bsp.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>
using tmb::decomp::wide;

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::BspResult;
using namespace tmb::decomp::frames;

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
    const uint32_t bspresult = call.arg(3);
    sdata->gRet = bspresult;
    call.jumpGuest(kVecTestIn);
}

// void bspVecTest(_hierbsp *bsp, _linesegment *segment, _bspresult *result): the segment's two ends (+0, +0x10).
TMB_ROUTINE(0x201650, "bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult", calls, none)
{
    const uint32_t linesegment = call.arg(1);
    call.jumpGuest(kVecTest, {argIn64(a3, call.reg64(a2)), argIn(a2, linesegment + 0x10)});
}

// unsigned short bspPointTest(_hierbsp *node, _fvector *point): down the tree from node, by the side of each node's
// plane (+0x10) the point is on (mathfPlaneTest below 0: the back, +4 and +0xe; else the front, +0 and +0xc), to a leaf;
// its value (0x200 with no tree). s0 the node, s1 the point, f20 zero.
TMB_ROUTINE(0x2015c8, "bspPointTest__FP8_hierbspP8_fvector", calls, v0)
{
    uint32_t childNode;
    enum : uint32_t
    {
        kNode = 0x2015f8, kTested = 0x201600
    };
    constexpr uint32_t kFrame = 0x40, kF20 = 0x30;
    const RegVar currentNode{call, s0}; // s0
    uint32_t bspNode = currentNode; // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &planeDistance = f[0]; // f0, role 1
    uint32_t &zero = f[20]; // f20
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
    bspNode = currentNode;
    call.write<uint32_t>(call.sp() + kF20, zero);
    if (currentNode.full() == 0)
        goto done;
    zero = 0;
    call.leave(a0, bspNode + 0x10);
node:
    call.move(a1, s1);
    if (call.callGuest(8, kPlaneTest, kTested)) // mathfPlaneTest
        return;
tested:
    {
        bozo::fcompare(call.ctx, bozo::ps2f::lt(planeDistance, zero));
        const bool back = bozo::fcond(call.ctx);
        {
            const uint32_t isBack = back;
            const uint32_t at = bspNode;
            const uint32_t leafValue = call.read<uint16_t>(at + (back ? 0xe : 0xc));
            childNode = call.read<uint32_t>(at + (back ? 4 : 0));
            const uint32_t childPlaneAt = childNode + 0x10;
            call.leave(v0, leafValue);
            call.leave(v1, isBack);
            call.leave(a0, childPlaneAt);
            currentNode = childNode;
            bspNode = currentNode;
        }
        if (wide(childNode) != 0)
        {
            if (call.checkpoint(32, kNode))
                return;
            goto node;
        }
    }
done:
    zero = call.read<uint32_t>(call.sp() + kF20);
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
        call.jumpGuest(kBspVecTest, {argIn64(a1, call.reg64(a2)), argIn64(a2, call.reg64(v0))});
        return;
    }
    const uint32_t resultRec = call.reg(a3);
    // type: result BspResult
    as<BspResult>(resultRec)->entryContents = static_cast<uint16_t>(side);
    as<BspResult>(resultRec)->hit = 0;
    as<BspResult>(resultRec)->contents = static_cast<uint16_t>(side);
    as<BspResult>(resultRec)->exitContents = static_cast<uint16_t>(side);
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
// int bspVecTestIn(_hierbsp *node, _fvector *from, _fvector *to): traces the segment from -> to through the BSP
// subtree `node` and records the first crossing into solid space in the result block gRet points to. node: +0 / +4
// the front / back children, +8 a point-test child, +0xc / +0xe the front / back leaf contents, +0x10 the plane
// (x, y, z, d). bspPlaneTest2Vec(&node->plane, from, to, sp) gives the two signed distances d0 (sp +0) and d1 (sp +4);
// each within +-0.001 of the plane snaps to the other's value (d0 first, as the original does). The near side (d0 >=
// 0: front) picks the first child / contents. Both on one side (d0 * d1 >= 0): an empty child stores the contents in
// result +0x2c, +0x2a and +0x2e with +0x28 (hit) = 0, else the segment recurses into it. Crossing: the crossing point
// m = from + d0 / (d0 - d1) * (to - from) (sp +0x10); the near half from -> m is traced first (contents stored, or
// recursion); a hit there ends the trace; else the far half m -> to through the other child (or its contents), and
// when exactly one of the contents before m (result +0x2e kept before, s2) and after it (result +0x2c) is 0x200
// (solid) the crossing is the hit: +0x28 = 1, +0 .. +0xc the point m (two doublewords), +0x2c the entry contents, +0x10.. +0x20 the
// plane (x, y, z at +0x10/+0x14/+0x18, d at +0x20), +0x24 = d1; +0x2e = bspPointTest(node +8, m) when node +8 is set,
// else the back contents; and a crossing from the back (d0 < 0) swaps +0x2c and +0x2e. The three recursions run in
// place (bozo::innerCall with ra = the return site, back to the entry label; their returns through the inner-return
// switch, bozo::innerReturn), as the lifted code does. s1 = node, s2 = from (later the entry contents), s3 = to, s0 =
// gRet. Frame 0x70.
TMB_ROUTINE(0x201318, "bspVecTestIn__FP8_hierbspP8_fvectorT1", calls, none)
{
    uint32_t distanceFrom;
    uint32_t c0_001;
    uint32_t distanceTo;
    uint32_t cminus0_001;
    uint32_t cminus0_0012;
    uint32_t distanceFrom2;
    uint32_t distanceTo2;
    uint32_t distanceFrom3;
    uint64_t crossXY2;
    uint64_t crossZW;
    uint32_t pointTree;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, result = 16, node = 17, s2 = 18, to = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBspPointTest = 0x2015c8, kBspPlaneTest2Vec = 0x201660, kHaveDistances = 0x20134c, kPointTested = 0x201570, kD0Snapped = 0x201380, kSnapD1 = 0x201384, kPickSide = 0x2013b0, kBackSide = 0x2013d4, kSameSide = 0x2013d8, kRecurseWhole = 0x201410, kWholeTraced = 0x201418, kCrossing = 0x201420, kRecurseNear = 0x201484, kNearTraced = 0x201490, kFarIsFront = 0x2014c4, kFarSide = 0x2014c8, kRecurseFar = 0x2014e4, kFarTraced = 0x2014f0, kFromSolid = 0x201518, kHit = 0x201520, kBackContents = 0x201578, kOrient = 0x201580, kRestoreRa = 0x2015a8, kEpilogue = 0x2015ac
    };
    const RegVar pointContents{call, v0}; // v0, role 13
    const RegVar fromPoint{call, s2}; // s2, role 1
    const RegVar entryContents{call, s2}; // s2, role 2
    const RegVar bspNode{call, node}; // node
    const RegVar testResult{call, result}; // result
    const RegVar toPoint{call, to}; // to
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &distanceDelta = f[0]; // f0, role 8
    uint32_t &planeNormalX = f[0]; // f0, role 11
    uint32_t &planeNormalZ = f[0]; // f0, role 12
    uint32_t &planeNormalY = f[1]; // f1, role 5
    uint32_t &planeDist = f[1]; // f1, role 6
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    bool recursed = false;
    uint32_t innerDepth = 0;
    switch (call.from)
    {
    case 0:
        break;
    case kHaveDistances:
        goto haveDistances;
    case kD0Snapped:
        goto d0Snapped;
    case kSnapD1:
        goto snapD1;
    case kPickSide:
        goto pickSide;
    case kBackSide:
        goto backSide;
    case kSameSide:
        goto sameSide;
    case kRecurseWhole:
        goto recurseWhole;
    case kWholeTraced:
        goto wholeTraced;
    case kCrossing:
        goto crossing;
    case kRecurseNear:
        goto recurseNear;
    case kNearTraced:
        goto nearTraced;
    case kFarIsFront:
        goto farIsFront;
    case kFarSide:
        goto farSide;
    case kRecurseFar:
        goto recurseFar;
    case kFarTraced:
        goto farTraced;
    case kFromSolid:
        goto fromSolid;
    case kHit:
        goto hit;
    case kPointTested:
        goto pointTested;
    case kBackContents:
        goto backContents;
    case kOrient:
        goto orient;
    case kRestoreRa:
        goto restoreRa;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
entry:
    call.leave(sp, call.sp() - 0x70);
    as<BspVecTestInFrame>(call.sp())->savedS3 = toPoint.full();
    call.move(a3, sp);
    as<BspVecTestInFrame>(call.sp())->savedS2 = call.reg64(s2);
    call.move(to, a2);
    as<BspVecTestInFrame>(call.sp())->savedS1 = bspNode.full();
    fromPoint.setFull(call.reg64(a1));
    as<BspVecTestInFrame>(call.sp())->savedS0 = testResult.full();
    call.move(node, a0);
    as<BspVecTestInFrame>(call.sp())->savedRa = call.reg64(ra);
    call.leave(a0, bspNode + 0x10);
    testResult = sdata->gRet;
    if (call.callGuest(8, kBspPlaneTest2Vec, kHaveDistances)) return;
haveDistances:
    distanceFrom = as<BspVecTestInFrame>(call.sp())->distanceFrom;
    f[3] = distanceFrom;
    c0_001 = 0x3a83126fu; // 0.001f
    f[0] = c0_001;
    bozo::fcompare(ctx, bozo::ps2f::lt(distanceFrom, c0_001));
    distanceTo = as<BspVecTestInFrame>(call.sp())->distanceTo;
    f[2] = distanceTo;
    if (bozo::fcond(ctx))
    {
        cminus0_001 = 0xba83126fu; // -0.001f
        f[0] = cminus0_001;
        bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_001, distanceFrom));
        if (bozo::fcond(ctx))
        {
            as<BspVecTestInFrame>(call.sp())->distanceFrom = distanceTo;
            f[3] = distanceTo;
        }
    d0Snapped:
        f[0] = 0x3a83126fu; // 0.001f
    }
snapD1:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (bozo::fcond(ctx))
    {
        cminus0_0012 = 0xba83126fu; // -0.001f
        f[0] = cminus0_0012;
        bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_0012, f[2]));
        if (!bozo::fcond(ctx))
            goto pickSide;
        as<BspVecTestInFrame>(call.sp())->distanceTo = f[3];
        f[2] = f[3];
    }
pickSide:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(0u, f[3]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint16_t>((bspNode + 0xe)));
    }
    else
    {
        call.leave(v0, call.read<uint16_t>((bspNode + 0xc)));
        call.leave(a0, as<hierbsp>(bspNode)->front);
        goto sameSide;
    }
backSide:
    call.leave(a0, as<hierbsp>(bspNode)->back);
sameSide:
    {
        const uint32_t distProduct = bozo::fmul(ctx, f[3], f[2]);
        bozo::fcompare(ctx, bozo::ps2f::le(0u, distProduct));
        f[0] = 0u;
        f[1] = distProduct;
    }
    if (!bozo::fcond(ctx))
    {
        distanceDelta = bozo::fsub(ctx, f[3], f[2]);
        goto crossing;
    }
    call.move(a1, s2);
    if (call.reg64(a0) == 0)
    {
        call.write<uint16_t>(testResult + 0x2c, call.reg(v0));
        call.write<uint16_t>(testResult + 0x28, 0);
        call.write<uint16_t>(testResult + 0x2a, call.reg(v0));
        call.write<uint16_t>(testResult + 0x2e, call.reg(v0));
        goto restoreRa;
    }
recurseWhole:
    call.leave(ra, 0x201418);
    call.move(a2, to);
    recursed = true;
    ++innerDepth;
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x201418);
    goto entry;
wholeTraced:
    call.leave64(ra, as<BspVecTestInFrame>(call.sp())->savedRa);
    goto epilogue;
crossing:
    {
        const uint32_t fromX = as<HdCurStack>(fromPoint)->fromX;
        const uint32_t fromZ = as<HdCurStack>(fromPoint)->fromZ;
        const uint32_t pointX = as<HdCurStack>(toPoint - 0x10)->pointX;
        const uint32_t crossFraction = bozo::fdiv(ctx, f[3], distanceDelta);
        const uint32_t pointZ = as<HdCurStack>(toPoint - 0x10)->pointZ;
        const uint32_t fromY = as<HdCurStack>(fromPoint)->fromY;
        const uint32_t deltaX = bozo::fsub(ctx, pointX, fromX);
        const uint32_t pointY = as<HdCurStack>(toPoint - 0x10)->pointY;
        const uint32_t deltaZ = bozo::fsub(ctx, pointZ, fromZ);
        const uint32_t deltaY = bozo::fsub(ctx, pointY, fromY);
        const uint32_t stepX = bozo::fmul(ctx, crossFraction, deltaX);
        const uint32_t stepZ = bozo::fmul(ctx, crossFraction, deltaZ);
        const uint32_t stepY = bozo::fmul(ctx, crossFraction, deltaY);
        const uint32_t crossPosX = bozo::fadd(ctx, fromX, stepX);
        const uint32_t crossPosZ = bozo::fadd(ctx, fromZ, stepZ);
        const uint32_t crossPosY = bozo::fadd(ctx, fromY, stepY);
        as<BspVecTestInFrame>(call.sp())->crossX = crossPosX;
        as<BspVecTestInFrame>(call.sp())->crossZ = crossPosZ;
        as<BspVecTestInFrame>(call.sp())->crossY = crossPosY;
        f[0] = stepY;
        f[1] = stepZ;
        f[2] = stepX;
        f[3] = deltaY;
        f[4] = crossPosZ;
        f[5] = crossPosX;
        f[6] = crossPosY;
    }
    if (call.reg64(a0) == 0)
    {
        call.write<uint16_t>(testResult + 0x2c, call.reg(v0));
        call.write<uint16_t>(testResult + 0x28, 0);
        call.write<uint16_t>(testResult + 0x2a, call.reg(v0));
        call.write<uint16_t>(testResult + 0x2e, call.reg(v0));
    }
    else
    {
    recurseNear:
        call.move(a1, s2);
        call.leave(ra, 0x201490);
        call.leave(a2, call.sp() + offsetof(BspVecTestInFrame, crossXY));
        recursed = true;
        ++innerDepth;
        bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x201490);
        goto entry;
    }
nearTraced:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(testResult + 0x28))));
    call.leave64(ra, as<BspVecTestInFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto epilogue;
    distanceFrom2 = as<BspVecTestInFrame>(call.sp())->distanceFrom;
    f[1] = distanceFrom2;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(0u, distanceFrom2));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint16_t>((bspNode + 0xc)));
    }
    else
    {
        call.leave(v0, call.read<uint16_t>((bspNode + 0xe)));
        call.leave(a0, as<hierbsp>(bspNode)->back);
        goto farSide;
    }
farIsFront:
    call.leave(a0, as<hierbsp>(bspNode)->front);
farSide:
    entryContents = call.read<uint16_t>((testResult + 0x2e));
    if (call.reg64(a0) == 0)
    {
        call.write<uint16_t>(testResult + 0x2c, call.reg(v0));
        call.write<uint16_t>(testResult + 0x28, 0);
        call.write<uint16_t>(testResult + 0x2a, call.reg(v0));
        call.write<uint16_t>(testResult + 0x2e, call.reg(v0));
    }
    else
    {
    recurseFar:
        call.move(a2, to);
        call.leave(ra, 0x2014f0);
        call.leave(a1, call.sp() + offsetof(BspVecTestInFrame, crossXY));
        recursed = true;
        ++innerDepth;
        bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x2014f0);
        goto entry;
    }
farTraced:
    call.leave64(v0, entryContents.full() ^ 0x200ull);
    call.leave(a0, call.read<uint16_t>((testResult + 0x2c)));
    call.leave(v1, 0x200);
    call.leave(v0, call.reg64(v0) < 0x1ull);
    if (call.reg64(a0) == 0x200ull)
    {
        call.leave64(v0, call.reg64(v0) ^ 0x1ull);
        {
            const bool c = call.reg64(v0) != 0;
            call.leave(v0, 1);
            if (c)
                goto hit;
        }
        call.leave64(ra, as<BspVecTestInFrame>(call.sp())->savedRa);
        goto epilogue;
    }
fromSolid:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto restoreRa;
    }
hit:
    call.write<uint16_t>(testResult + 0x28, call.reg(v0));
    crossXY2 = as<BspVecTestInFrame>(call.sp())->crossXY;
    call.leave64(v1, crossXY2);
    call.write<uint64_t>(testResult, crossXY2);
    crossZW = as<BspVecTestInFrame>(call.sp())->crossZW;
    call.leave64(v0, crossZW);
    call.write<uint16_t>(testResult + 0x2c, entryContents);
    call.write<uint64_t>(testResult + 8, crossZW);
    planeNormalX = std::bit_cast<uint32_t>(as<hierbsp>(bspNode)->planeX);
    pointTree = as<hierbsp>(bspNode)->pointTree;
    call.leave(a0, pointTree);
    call.write<uint32_t>(testResult + 0x10, planeNormalX);
    planeNormalY = std::bit_cast<uint32_t>(as<hierbsp>(bspNode)->planeY);
    call.write<uint32_t>(testResult + 0x14, planeNormalY);
    planeNormalZ = std::bit_cast<uint32_t>(as<hierbsp>(bspNode)->planeZ);
    call.write<uint32_t>(testResult + 0x18, planeNormalZ);
    planeDist = std::bit_cast<uint32_t>(as<hierbsp>(bspNode)->planeD);
    call.write<uint32_t>(testResult + 0x20, planeDist);
    distanceTo2 = as<BspVecTestInFrame>(call.sp())->distanceTo;
    f[0] = distanceTo2;
    call.write<uint32_t>(testResult + 0x24, distanceTo2);
    if (wide(pointTree) != 0)
    {
        if (call.callGuest(8, kBspPointTest, kPointTested, {argIn(a1, call.sp() + offsetof(BspVecTestInFrame, crossXY))})) return;
    pointTested:
        call.write<uint16_t>(testResult + 0x2e, pointContents);
    }
    else
    {
    backContents:
        call.leave(v0, call.read<uint16_t>((bspNode + 0xe)));
        call.write<uint16_t>(testResult + 0x2e, call.reg(v0));
    }
orient:
    distanceFrom3 = as<BspVecTestInFrame>(call.sp())->distanceFrom;
    f[1] = distanceFrom3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(distanceFrom3, 0u));
    call.leave64(ra, as<BspVecTestInFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto epilogue;
    call.leave(v0, call.read<uint16_t>((testResult + 0x2e)));
    call.write<uint16_t>(testResult + 0x2e, entryContents);
    call.write<uint16_t>(testResult + 0x2c, call.reg(v0));
restoreRa:
    call.leave64(ra, as<BspVecTestInFrame>(call.sp())->savedRa);
epilogue:
    toPoint.setFull(as<BspVecTestInFrame>(call.sp())->savedS3);
    call.leave64(s2, as<BspVecTestInFrame>(call.sp())->savedS2);
    bspNode.setFull(as<BspVecTestInFrame>(call.sp())->savedS1);
    testResult.setFull(as<BspVecTestInFrame>(call.sp())->savedS0);
    {
        const uint32_t target = call.reg(ra);
        call.leave(sp, call.sp() + 0x70);
        if (innerDepth)
        {
            switch (target)
            {
            case kWholeTraced:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kWholeTraced))
                    return;
                goto wholeTraced;
            case kNearTraced:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kNearTraced))
                    return;
                goto nearTraced;
            case kFarTraced:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kFarTraced))
                    return;
                goto farTraced;
            default:
                break;
            }
        }
        if (recursed && target != 0x201418 && target != 0x201490 && target != 0x2014f0 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
}
TMB_RESUMES(0x201318, 0x20134cu, 0x201380u, 0x201384u, 0x2013b0u, 0x2013d4u, 0x2013d8u, 0x201410u, 0x201418u, 0x201420u, 0x201484u, 0x201490u, 0x2014c4u, 0x2014c8u, 0x2014e4u, 0x2014f0u, 0x201518u, 0x201520u, 0x201570u, 0x201578u, 0x201580u, 0x2015a8u, 0x2015acu);
TMB_WAITS(0x201318);
