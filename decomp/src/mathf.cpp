// TMB decompilation: mathf, the float math: the straight-line routines (first written by tools/tmb_decomp_simple.py
// from the lifted ones: reads and writes by name, the registers the original leaves at the end) and the matrix loops
// (written by hand: their state stays in the registers the original keeps it in, since a stop resumes there).
#include "symbols.h"
#include "records/GameConst.h"
#include "records/GameData.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Matrix4.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Matrix4;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "frames/mathf.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::FVector;

namespace
{
    enum Reg
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    void step(const Call &call, int r, uint32_t by) { call.leave(r, call.reg(r) + by); }
}

// void mathfCopyVector(_fvector *destination, _fvector *source): x, y, z copied.
TMB_ROUTINE(0x1daf88, "mathfCopyVector__FP8_fvectorT0", leaf, f0)
{
    const uint32_t fvector = call.arg(1);
    const float sourceX = as<FVector>(fvector)->x;
    as<FVector>(call.arg(0))->x = sourceX;
    const float sourceY = as<FVector>(fvector)->y;
    as<FVector>(call.arg(0))->y = sourceY;
    const float sourceZ = as<FVector>(fvector)->z;
    as<FVector>(call.arg(0))->z = sourceZ;
    call.retFloat(sourceZ);

    // The registers the original leaves.
    call.leaveF(1, sourceY);
}

// float mathfCrossProduct(_fvector *result, _fvector *lhs, _fvector *rhs)
TMB_ROUTINE(0x1da6a8, "mathfCrossProduct__FP8_fvectorT0T0", leaf, f0)
{
    const uint32_t fvector = call.arg(2);
    const float rhsZ = as<FVector>(fvector)->z;
    const float rhsY = as<FVector>(fvector)->y;
    const float lhsY = as<FVector>(call.arg(1))->y;
    const float lhsZ = as<FVector>(call.arg(1))->z;
    const float f2 = ps2::mul(lhsY, rhsZ);
    const float f0 = ps2::mul(lhsZ, rhsY);
    const float f22 = ps2::sub(f2, f0);
    as<FVector>(call.arg(0))->x = f22;
    const float rhsX = as<FVector>(fvector)->x;
    const float rhsZ2 = as<FVector>(fvector)->z;
    const float lhsZ2 = as<FVector>(call.arg(1))->z;
    const float lhsX = as<FVector>(call.arg(1))->x;
    const float f1 = ps2::mul(lhsZ2, rhsX);
    const float f02 = ps2::mul(lhsX, rhsZ2);
    const float f12 = ps2::sub(f1, f02);
    as<FVector>(call.arg(0))->y = f12;
    const float lhsY2 = as<FVector>(call.arg(1))->y;
    const float rhsX2 = as<FVector>(fvector)->x;
    const float lhsX2 = as<FVector>(call.arg(1))->x;
    const float rhsY2 = as<FVector>(fvector)->y;
    const float f23 = ps2::mul(lhsY2, rhsX2);
    const float f03 = ps2::mul(lhsX2, rhsY2);
    const float f04 = ps2::sub(f03, f23);
    as<FVector>(call.arg(0))->z = f04;
    call.retFloat(f04);

    // The registers the original leaves.
    call.leaveF(1, rhsY2);
    call.leaveF(2, f23);
    call.leaveF(3, rhsX2);
}

// void mathfAddVector(_fvector *sum, _fvector *lhs, _fvector *rhs): sum = lhs + rhs (x, y, z).
TMB_ROUTINE(0x1daef0, "mathfAddVector__FP8_fvectorT0T0", leaf, f0)
{
    const uint32_t fvector = call.arg(2);
    const float rhsX = as<FVector>(fvector)->x;
    const float lhsX = as<FVector>(call.arg(1))->x;
    const float f1 = ps2::add(lhsX, rhsX);
    as<FVector>(call.arg(0))->x = f1;
    const float rhsY = as<FVector>(fvector)->y;
    const float lhsY = as<FVector>(call.arg(1))->y;
    const float f0 = ps2::add(lhsY, rhsY);
    as<FVector>(call.arg(0))->y = f0;
    const float lhsZ = as<FVector>(call.arg(1))->z;
    const float rhsZ = as<FVector>(fvector)->z;
    const float f12 = ps2::add(lhsZ, rhsZ);
    as<FVector>(call.arg(0))->z = f12;
    call.retFloat(rhsZ);

    // The registers the original leaves.
    call.leaveF(1, f12);
}

// void mathfSubVector(_fvector *difference, _fvector *lhs, _fvector *rhs): difference = lhs - rhs (x, y, z).
TMB_ROUTINE(0x1daf28, "mathfSubVector__FP8_fvectorT0T0", leaf, f0)
{
    const uint32_t fvector = call.arg(2);
    const float rhsX = as<FVector>(fvector)->x;
    const float lhsX = as<FVector>(call.arg(1))->x;
    const float f1 = ps2::sub(lhsX, rhsX);
    as<FVector>(call.arg(0))->x = f1;
    const float rhsY = as<FVector>(fvector)->y;
    const float lhsY = as<FVector>(call.arg(1))->y;
    const float f0 = ps2::sub(lhsY, rhsY);
    as<FVector>(call.arg(0))->y = f0;
    const float lhsZ = as<FVector>(call.arg(1))->z;
    const float rhsZ = as<FVector>(fvector)->z;
    const float f12 = ps2::sub(lhsZ, rhsZ);
    as<FVector>(call.arg(0))->z = f12;
    call.retFloat(rhsZ);

    // The registers the original leaves.
    call.leaveF(1, f12);
}

// float mathfDist3Squared(_fvector *pointA, _fvector *pointB)
TMB_ROUTINE(0x1dbae8, "mathfDist3Squared__FP8_fvectorT0", leaf, f0)
{
    const uint32_t fvector = call.arg(0);
    const float pointAX = as<FVector>(fvector)->x;
    const float pointBX = as<FVector>(call.arg(1))->x;
    const float pointBY = as<FVector>(call.arg(1))->y;
    const float pointAY = as<FVector>(fvector)->y;
    const float f0 = ps2::sub(pointBX, pointAX);
    const float pointBZ = as<FVector>(call.arg(1))->z;
    const float f2 = ps2::sub(pointBY, pointAY);
    const float pointAZ = as<FVector>(fvector)->z;
    const float f02 = ps2::mul(f0, f0);
    const float f1 = ps2::sub(pointBZ, pointAZ);
    const float f22 = ps2::mul(f2, f2);
    const float f12 = ps2::mul(f1, f1);
    const float f03 = ps2::add(f02, f22);
    const float f04 = ps2::add(f03, f12);
    call.retFloat(f04);

    // The registers the original leaves.
    call.leaveF(1, f12);
    call.leaveF(2, f22);
    call.leaveF(3, pointAZ);
    call.leaveF(4, pointAY);
}

// void mathfSetFVector(_fvector *vector, float x, float y, float z, float w)
TMB_ROUTINE(0x1dc018, "mathfSetFVector__FP8_fvectorffff", leaf, none)
{
    const uint32_t fvector = call.arg(0);
    as<FVector>(fvector)->w = call.farg(3);
    as<FVector>(fvector)->x = call.farg(0);
    as<FVector>(fvector)->y = call.farg(1);
    as<FVector>(fvector)->z = call.farg(2);
}

// void mathfCopyMatrix(float (*destination)[3], float (*source)[3]): row by row (v1 the row, then the source; v0 the
// row's offset, then the destination; a2 the columns left; a3 the next row).
TMB_ROUTINE(0x1daff8, "mathfCopyMatrix__FPA3_fT0", calls, none)
{
    enum : uint32_t
    {
        kRow = 0x1db000, kColumn = 0x1db010
    };
    const RegVar rowByteOffset{call, v0}; // v0, role 1
    const RegVar rowIndex{call, v1}; // v1, role 6
    switch (call.from)
    {
    case kRow: goto row;
    case kColumn: goto column;
    default: break;
    }
    call.leave(v1, 0);
    rowByteOffset = 0;
row:
    call.leave(a3, call.reg(v1) + 1);
    call.leave(v1, rowByteOffset + call.arg(1));
    call.leave(a2, 3);
    call.leave(v0, rowByteOffset + call.arg(0));
column:
    call.ctx->fu[0] = call.read<uint32_t>(call.reg(v1));
    step(call, a2, ~0u);
    step(call, v1, 4);
    call.write<uint32_t>(call.reg(v0), call.ctx->fu[0]);
    step(call, v0, 4);
    if (static_cast<int32_t>(call.reg(a2)) >= 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    rowIndex.setFull(call.reg64(a3));
    {
        const bool more = static_cast<int32_t>(rowIndex) < 4;
        call.leave(v0, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1daff8, 0x1db000u, 0x1db010u);

// void mathfUnitMatrix(float (*matrix)[3]): ones on the diagonal (a2 the row, a1 the column, v1 the element).
TMB_ROUTINE(0x1db098, "mathfUnitMatrix__FPA3_f", calls, none)
{
    enum : uint32_t
    {
        kRow = 0x1db0a8, kColumn = 0x1db0b8
    };
    constexpr uint32_t kOne = 0x3f800000;
    const RegVar rowIndex{call, a2}; // a2
    switch (call.from)
    {
    case kRow: goto row;
    case kColumn: goto column;
    default: break;
    }
    call.leave(at, kOne);
    call.ctx->fu[0] = kOne;
    rowIndex = 0;
    call.leave(v0, 0);
row:
    call.leave(a1, 0);
    call.leave(v1, call.reg(v0) + call.arg(0));
    call.leave(a3, rowIndex + 1);
column:
    call.write<uint32_t>(call.reg(v1), rowIndex.full() != call.reg64(a1) ? 0 : call.ctx->fu[0]);
    step(call, a1, 1);
    call.leave(v0, static_cast<int32_t>(call.reg(a1)) < 4);
    step(call, v1, 4);
    if (call.reg(v0) != 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    call.move(a2, a3);
    {
        const bool more = static_cast<int32_t>(rowIndex) < 4;
        call.leave(v0, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1db098, 0x1db0a8u, 0x1db0b8u);

// float mathfManhatDist2D(_fvector *from, _fvector *to)
TMB_ROUTINE(0x1dbbf0, "mathfManhatDist2D__FP8_fvectorT0", leaf, f0)
{
    const uint32_t fvector = call.arg(0);
    // type: a1 FVector
    // type: a0 FVector
    if (call.arg64(1) != 0)
    {
        const float fromY = as<FVector>(fvector)->y;
        const float value2 = as<FVector>(call.arg(1))->y;
        const float toX = as<FVector>(call.arg(1))->x;
        const float fromX = as<FVector>(fvector)->x;
        const float f1 = ps2::sub(value2, fromY);
        const float f0 = ps2::sub(toX, fromX);
        const float f3 = ps2::abs(f1);
        const float f1_2 = ps2::abs(f0);
        const bool isSet = ps2::less(f1_2, f3);
        if (!isSet)
        {
            const float f0_2 = ps2::mul(f3, ps2::value(0x3eb00000u));
            const float f0_3 = ps2::add(f1_2, f0_2);
            call.retFloat(f0_3);

            // The registers the original leaves.
            call.leave(1, 0x3eb00000u); // at
            call.leaveF(1, f1_2);
            call.leaveF(2, fromX);
            call.leaveF(3, f3);
            call.leaveCondition(isSet);
        }
        else
        {
            const float f0_2 = ps2::mul(f1_2, ps2::value(0x3eb00000u));
            const float f0_3 = ps2::add(f3, f0_2);
            call.retFloat(f0_3);

            // The registers the original leaves.
            call.leave(1, 0x3eb00000u); // at
            call.leaveF(1, f3);
            call.leaveF(2, fromX);
            call.leaveF(3, f1_2);
            call.leaveCondition(isSet);
        }
    }
    else
    {
        // type: a0 FVector
        const float fromY = as<FVector>(call.arg(0))->y;
        const float value2 = as<FVector>(call.arg(0))->x;
        const float f3 = ps2::abs(fromY);
        const float f1 = ps2::abs(value2);
        const bool isSet = ps2::less(f1, f3);
        if (!isSet)
        {
            const float f0 = ps2::mul(f3, ps2::value(0x3eb00000u));
            const float f0_2 = ps2::add(f1, f0);
            call.retFloat(f0_2);

            // The registers the original leaves.
            call.leave(1, 0x3eb00000u); // at
            call.leaveF(1, f1);
            call.leaveF(3, f3);
            call.leaveCondition(isSet);
        }
        else
        {
            const float f0 = ps2::mul(f1, ps2::value(0x3eb00000u));
            const float f0_2 = ps2::add(f3, f0);
            call.retFloat(f0_2);

            // The registers the original leaves.
            call.leave(1, 0x3eb00000u); // at
            call.leaveF(1, f3);
            call.leaveF(3, f1);
            call.leaveCondition(isSet);
        }
    }
}

// void mathfMulMatrix(float (*product)[3], float (*lhs)[3], float (*rhs)[3]): dst = a b, row by row (v1 the row, then
// b's column; a3 a's row; v0 dst's element; t0 the columns left; t1 the next row).
TMB_ROUTINE(0x1da318, "mathfMulMatrix__FPA3_fT0T0", calls, none)
{
    enum : uint32_t
    {
        kRow = 0x1da320, kColumn = 0x1da338
    };
    const RegVar rowByteOffset{call, v0}; // v0, role 1
    const RegVar outAt{call, v0}; // v0, role 2
    const RegVar rowIndex{call, v1}; // v1, role 4
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kRow: goto row;
    case kColumn: goto column;
    default: break;
    }
    call.leave(v1, 0);
    rowByteOffset = 0;
row:
    call.leave(t1, call.reg(v1) + 1);
    call.leave(a3, rowByteOffset + call.arg(1));
    call.move(v1, a2);
    outAt = rowByteOffset + call.arg(0);
    call.leave(t0, 3);
column:
    {
        const uint32_t aRow = call.reg(a3), bColumn = call.reg(v1);
        call.leave(t0, call.reg(t0) - 1);
        {
            const uint32_t term3 = bozo::fmul(ctx, call.read<uint32_t>(aRow + 0xc), call.read<uint32_t>(bColumn + 0x30));
            const uint32_t bElement3 = call.read<uint32_t>(bColumn + 0x30);
            const uint32_t bElement2 = call.read<uint32_t>(bColumn + 0x20);
            const uint32_t term1 = bozo::fmul(ctx, call.read<uint32_t>(aRow + 4), call.read<uint32_t>(bColumn + 0x10));
            const uint32_t term2 = bozo::fmul(ctx, call.read<uint32_t>(aRow + 8), bElement2);
            const uint32_t term0 = bozo::fmul(ctx, call.read<uint32_t>(aRow), call.read<uint32_t>(bColumn));
            const uint32_t dotProduct = bozo::fadd(ctx, bozo::fadd(ctx, bozo::fadd(ctx, term0, term1), term2), term3);
            f[0] = dotProduct;
            f[1] = term3;
            f[2] = term2;
            f[3] = term1;
            f[4] = bElement2;
            f[5] = bElement3;
        }
        call.leave(v1, bColumn + 4);
        call.write<uint32_t>(outAt, f[0]);
        call.leave(v0, outAt + 4);
    }
    if (static_cast<int32_t>(call.reg(t0)) >= 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    rowIndex.setFull(call.reg64(t1));
    {
        const bool more = static_cast<int32_t>(rowIndex) < 4;
        call.leave(v0, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1da318, 0x1da320u, 0x1da338u);

// void mathfTransposeMatrix(float (*dest)[3], float (*src)[3]): dst's rows are src's columns (a2 the row, then the
// columns left; a3 the next row; v1 src's column; v0 dst's element).
TMB_ROUTINE(0x1da918, "mathfTransposeMatrix__FPA3_fT0", calls, none)
{
    enum : uint32_t
    {
        kRow = 0x1da920, kColumn = 0x1da938
    };
    const RegVar outAt{call, v0}; // v0, role 2
    const RegVar srcColumnAt{call, v1}; // v1, role 1
    const RegVar rowIndex{call, a2}; // a2, role 1,4
    switch (call.from)
    {
    case kRow: goto row;
    case kColumn: goto column;
    default: break;
    }
    rowIndex = 0;
    call.leave(v0, 0);
row:
    {
        const uint32_t rowOffset = rowIndex << 2;
        const uint32_t nextRow = rowIndex + 1;
        const uint32_t rowAt = call.reg(v0) + call.arg(0);
        const uint32_t columnAt = call.arg(1) + rowOffset;
        outAt = rowAt;
        srcColumnAt = columnAt;
        call.leave(a2, 3);
        call.leave(a3, nextRow);
    }
column:
    call.ctx->fu[0] = element<&GameData::worldToScreenMat>(srcColumnAt);
    call.leave(a2, call.reg(a2) - 1);
    call.leave(v1, srcColumnAt + 16);
    call.write<uint32_t>(outAt, call.ctx->fu[0]);
    call.leave(v0, outAt + 4);
    if (static_cast<int32_t>(call.reg(a2)) >= 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    rowIndex.setFull(call.reg64(a3));
    {
        const bool more = static_cast<int32_t>(rowIndex) < 4;
        call.leave(v0, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1da918, 0x1da920u, 0x1da938u);

namespace
{
    // The 3x3 products (mathfMulMatrix3x3, mathfMulMatrixTP3x3): dst's 3x3 part = a's times b's (b's column read
    // `across` apart, the next column `next` on), as mathfMulMatrix over three rows and columns; then a's fourth
    // column and fourth row copied (a2 and v0 down the column, a0 and a1 along the row, v1 counting).
    struct Labels3x3
    {
        uint32_t row, column, copy;
    };
    void mul3x3(const Call &call, Labels3x3 at, uint32_t across, uint32_t next)
    {
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        if (call.from == at.row)
            goto row;
        if (call.from == at.column)
            goto column;
        if (call.from == at.copy)
            goto copy;
        call.leave(v1, 0);
        call.leave(v0, 0);
    row:
        call.leave(t1, call.reg(v1) + 1);
        call.leave(a3, call.reg(v0) + call.arg(1));
        call.move(v1, a2);
        call.leave(v0, call.reg(v0) + call.arg(0));
        call.leave(t0, 2);
    column:
        {
            const uint32_t aRow = call.reg(a3), bColumn = call.reg(v1);
            call.leave(t0, call.reg(t0) - 1);
            f[4] = call.read<uint32_t>(bColumn + across);
            f[3] = call.read<uint32_t>(bColumn + 2 * across);
            f[0] = bozo::fmul(ctx, call.read<uint32_t>(aRow), call.read<uint32_t>(bColumn));
            f[2] = bozo::fmul(ctx, call.read<uint32_t>(aRow + 4), f[4]);
            f[1] = bozo::fmul(ctx, call.read<uint32_t>(aRow + 8), f[3]);
            call.leave(v1, bColumn + next);
            f[0] = bozo::fadd(ctx, bozo::fadd(ctx, f[0], f[2]), f[1]);
            call.write<uint32_t>(call.reg(v0), f[0]);
            call.leave(v0, call.reg(v0) + 4);
        }
        if (static_cast<int32_t>(call.reg(t0)) >= 0)
        {
            if (call.checkpoint(32, at.column))
                return;
            goto column;
        }
        call.move(v1, t1);
        {
            const bool more = static_cast<int32_t>(call.reg(v1)) < 3;
            call.leave(v0, call.reg(v1) << 4);
            if (more)
            {
                if (call.checkpoint(32, at.row))
                    return;
                goto row;
            }
        }
        call.leave(a2, call.arg(0) + 0xc);
        call.leave(v0, call.arg(1) + 0xc);
        call.leave(a0, call.arg(0) + 0x30);
        call.leave(a1, call.arg(1) + 0x30);
        call.leave(v1, 3);
    copy:
        f[0] = call.read<uint32_t>(call.reg(v0));
        call.leave(v1, call.reg(v1) - 1);
        call.leave(v0, call.reg(v0) + 0x10);
        call.write<uint32_t>(call.reg(a2), f[0]);
        call.leave(a2, call.reg(a2) + 0x10);
        f[0] = call.read<uint32_t>(call.reg(a1));
        call.leave(a1, call.reg(a1) + 4);
        call.write<uint32_t>(call.reg(a0), f[0]);
        call.leave(a0, call.reg(a0) + 4);
        if (static_cast<int32_t>(call.reg(v1)) >= 0)
        {
            if (call.checkpoint(32, at.copy))
                return;
            goto copy;
        }
    }
}

// void mathfMulMatrix3x3(float (*product)[3], float (*lhs)[3], float (*rhs)[3]): dst's 3x3 part = a's times b's; a's
// fourth column and row copied.
TMB_ROUTINE(0x1da428, "mathfMulMatrix3x3__FPA3_fT0T0", calls, none)
{
    mul3x3(call, {0x1da430, 0x1da448, 0x1da4b0}, 0x10, 4);
}
TMB_RESUMES(0x1da428, 0x1da430u, 0x1da448u, 0x1da4b0u);

// void mathfMulMatrixTP3x3(float (*dest)[3], float (*lhs)[3], float (*rhs)[3]): dst's 3x3 part = a's times b's
// transposed; a's fourth column and row copied.
TMB_ROUTINE(0x1da4e0, "mathfMulMatrixTP3x3__FPA3_fT0T0", calls, none)
{
    mul3x3(call, {0x1da4e8, 0x1da500, 0x1da568}, 4, 0x10);
}
TMB_RESUMES(0x1da4e0, 0x1da4e8u, 0x1da500u, 0x1da568u);

// void mathfAddMatrixTP3x3(float (*dest)[3], float (*lhs)[3], float (*rhs)[3]): dst's 3x3 part = a's plus b's
// transposed (a3 the row, then b's column; t1 the next row; t0 the columns left; v0 a's element, v1 dst's).
TMB_ROUTINE(0x1da5f8, "mathfAddMatrixTP3x3__FPA3_fT0T0", calls, none)
{
    uint32_t entrySum;
    enum : uint32_t
    {
        kRow = 0x1da600, kColumn = 0x1da618
    };
    const RegVar lhsAt{call, v0}; // v0, role 1
    const RegVar rowByteOffset{call, v1}; // v1, role 1
    const RegVar outAt{call, v1}; // v1, role 2
    const RegVar rowIndex{call, a3}; // a3, role 1,4
    const RegVar rhsColumnAt{call, a3}; // a3, role 2
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &transposedEntry = f[1]; // f1, role 1
    uint32_t &entry = f[0]; // f0
    switch (call.from)
    {
    case kRow: goto row;
    case kColumn: goto column;
    default: break;
    }
    rowIndex = 0;
    rowByteOffset = 0;
row:
    {
        const uint32_t rowOffset = rowIndex << 2;
        const uint32_t nextRow = rowIndex + 1;
        const uint32_t thirdColumnAt = call.arg(2) + rowOffset;
        const uint32_t secondRowAt = rowByteOffset + call.arg(1);
        const uint32_t firstRowAt = rowByteOffset + call.arg(0);
        lhsAt = secondRowAt;
        outAt = firstRowAt;
        rhsColumnAt = thirdColumnAt;
        call.leave(t0, 2);
        call.leave(t1, nextRow);
    }
column:
    entry = call.read<uint32_t>(lhsAt);
    call.leave(t0, call.reg(t0) - 1);
    transposedEntry = call.read<uint32_t>(rhsColumnAt);
    call.leave(v0, lhsAt + 4);
    call.leave(a3, rhsColumnAt + 0x10);
    entrySum = bozo::fadd(ctx, entry, transposedEntry);
    entry = entrySum;
    call.write<uint32_t>(outAt, entrySum);
    call.leave(v1, outAt + 4);
    if (static_cast<int32_t>(call.reg(t0)) >= 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    rowIndex.setFull(call.reg64(t1));
    {
        const bool more = static_cast<int32_t>(rowIndex) < 3;
        call.leave(v0, more);
        call.leave(v1, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1da5f8, 0x1da600u, 0x1da618u);

// void mathfScaleMatrix3x3(float (*dest)[3], float (*src)[3], float scale): dst's 3x3 part = src's times scale (v1
// the row, then src's element; a3 the next row; a2 the columns left; v0 dst's element).
TMB_ROUTINE(0x1da658, "mathfScaleMatrix3x3__FPA3_fT0f", calls, none)
{
    uint32_t scaledEntry;
    enum : uint32_t
    {
        kRow = 0x1da660, kColumn = 0x1da670
    };
    const RegVar rowByteOffset{call, v0}; // v0, role 1
    const RegVar outAt{call, v0}; // v0, role 2
    const RegVar srcAt{call, v1}; // v1, role 2
    const RegVar rowIndex{call, v1}; // v1, role 4
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &entry = f[0]; // f0
    switch (call.from)
    {
    case kRow: goto row;
    case kColumn: goto column;
    default: break;
    }
    call.leave(v1, 0);
    rowByteOffset = 0;
row:
    call.leave(a3, call.reg(v1) + 1);
    srcAt = rowByteOffset + call.arg(1);
    call.leave(a2, 2);
    outAt = rowByteOffset + call.arg(0);
column:
    entry = call.read<uint32_t>(srcAt);
    call.leave(a2, call.reg(a2) - 1);
    call.leave(v1, srcAt + 4);
    scaledEntry = bozo::fmul(ctx, entry, f[12]);
    entry = scaledEntry;
    call.write<uint32_t>(outAt, scaledEntry);
    call.leave(v0, outAt + 4);
    if (static_cast<int32_t>(call.reg(a2)) >= 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    rowIndex.setFull(call.reg64(a3));
    {
        const bool more = static_cast<int32_t>(rowIndex) < 3;
        call.leave(v0, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1da658, 0x1da660u, 0x1da670u);

// void mathfNormalize(_fvector *out, _fvector *v): out = v / |v| (x, y, z); a v shorter than 1e-7 (the constant at
// 0x4fa64c) gives (0, 0, 1). The length is the FPU's sqrt, or sqrtf's when that is not a number (the call left in).
// s0 out, s1 v.
TMB_ROUTINE(0x1da778, "mathfNormalize__FP8_fvectorT0", calls, none)
{
    uint32_t tiny2;
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSqrtf = 0x2142d0, kRooted = 0x1da7c8, kTiny = 0x33d6bf95 /* 1e-07f */;
    constexpr uint32_t kOne = 0x3f800000;
    const RegVar vectorOut{call, s0}; // s0, role 1
    const RegVar vectorIn{call, s1}; // s1, role 1
    uint32_t inVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &length = f[1]; // f1, role 4
    if (call.from == kRooted)
        f[1] = f[0];
    else
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        vectorIn.setFull(call.reg64(a1));
        inVector = vectorIn;
        const uint32_t v = inVector;
        {
            const uint32_t vectorX = call.read<uint32_t>(v);
            const uint32_t vectorY = call.read<uint32_t>(v + 4);
            const uint32_t xSquared = bozo::fmul(ctx, vectorX, vectorX);
            const uint32_t vectorZ = call.read<uint32_t>(v + 8);
            const uint32_t ySquared = bozo::fmul(ctx, vectorY, vectorY);
            const uint32_t zSquared = bozo::fmul(ctx, vectorZ, vectorZ);
            const uint32_t xySquared = bozo::fadd(ctx, xSquared, ySquared);
            const uint32_t lengthSquared = bozo::fadd(ctx, xySquared, zSquared);
            const uint32_t root = bozo::fsqrt(ctx, lengthSquared);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = xySquared;
            f[1] = root;
            f[2] = ySquared;
            f[12] = lengthSquared;
        }
        const bool number = bozo::fcond(ctx);
        vectorOut.setFull(call.reg64(a0));
        fvector = vectorOut;
        if (!number && call.callGuest(8, kSqrtf, kRooted))
            return;
        if (!number)
            length = f[0];
    }
    const uint32_t out = fvector, v = inVector;
    // type: out FVector
    tiny2 = kTiny;
    bozo::fcompare(ctx, bozo::ps2f::lt(length, tiny2));
    const bool tiny = bozo::fcond(ctx);
    f[0] = length;
    call.leave(at, kOne);
    if (tiny)
    {
        as<FVector>(out)->x = std::bit_cast<float>(static_cast<uint32_t>(0));
        f[1] = kOne;
        f[0] = std::bit_cast<uint32_t>(as<FVector>(out)->x);
        as<FVector>(out)->z = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        as<FVector>(out)->y = std::bit_cast<float>(static_cast<uint32_t>(0));
    }
    else
    {
        {
            const uint32_t invLength = bozo::fdiv(ctx, kOne, f[1]);
            const uint32_t unitX = bozo::fmul(ctx, call.read<uint32_t>(v), invLength);
            as<FVector>(out)->x = std::bit_cast<float>(static_cast<uint32_t>(unitX));
            const uint32_t unitY = bozo::fmul(ctx, call.read<uint32_t>(v + 4), invLength);
            as<FVector>(out)->y = std::bit_cast<float>(static_cast<uint32_t>(unitY));
            const uint32_t unitZ = bozo::fmul(ctx, call.read<uint32_t>(v + 8), invLength);
            as<FVector>(out)->z = std::bit_cast<float>(static_cast<uint32_t>(unitZ));
            f[1] = unitY;
            f[2] = unitZ;
            f[3] = invLength;
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1da778, 0x1da7c8u);

// float mathfManhatDist(_fvector *origin, _fvector *target): an estimate of |target - origin| (of |origin| with no
// target) from the three axes'
// distances sorted (f3 the largest, f2 the middle, f5 the smallest): largest + middle * 11/32 + smallest / 4.
TMB_ROUTINE(0x1dbb28, "mathfManhatDist__FP8_fvectorT0", leaf, f0)
{
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pointZ = f[0]; // f0, role 1
    uint32_t &deltaY = f[0]; // f0, role 2
    uint32_t &pointX = f[1]; // f1, role 1
    uint32_t &pointY = f[2]; // f2, role 1
    const auto abs = [](uint32_t x) { return x & 0x7fffffffu; };
    const uint32_t a = call.arg(0), b = call.arg(1);
    // type: b FVector
    // type: a FVector
    if (b == 0)
    {
        pointZ = std::bit_cast<uint32_t>(as<FVector>(a)->z);
        pointX = std::bit_cast<uint32_t>(as<FVector>(a)->x);
        pointY = std::bit_cast<uint32_t>(as<FVector>(a)->y);
        f[5] = abs(pointZ);
        f[3] = abs(pointX);
        f[2] = abs(pointY);
    }
    else
    {
        {
            const uint32_t originZ = std::bit_cast<uint32_t>(as<FVector>(a)->z);
            const uint32_t deltaZ = bozo::fsub(ctx, call.read<uint32_t>(b + 8), originZ);
            const uint32_t originX = std::bit_cast<uint32_t>(as<FVector>(a)->x);
            const uint32_t originY = std::bit_cast<uint32_t>(as<FVector>(a)->y);
            const uint32_t deltaX = bozo::fsub(ctx, call.read<uint32_t>(b), originX);
            f[1] = deltaZ;
            f[2] = deltaX;
            f[3] = originY;
            f[4] = originX;
        }
        f[5] = abs(f[1]);
        deltaY = bozo::fsub(ctx, call.read<uint32_t>(b + 4), f[3]);
        f[3] = abs(f[2]);
        f[2] = abs(deltaY);
    }
    // Sorted by swaps, f0 left as the original's temporary.
    const auto order = [&](int high, int low) {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[high], f[low]));
        if (bozo::fcond(ctx))
        {
            f[0] = f[high];
            f[high] = f[low];
            f[low] = f[0];
        }
    };
    f[0] = f[3];
    order(3, 2);
    f[0] = f[3];
    order(3, 5);
    order(2, 5);
    call.leave(at, 0x3e800000);
    {
        const uint32_t middleScaled = bozo::fmul(ctx, f[2], 0x3eb00000);
        const uint32_t smallestQuarter = bozo::fmul(ctx, f[5], 0x3e800000);
        const uint32_t largestPlusMiddle = bozo::fadd(ctx, f[3], middleScaled);
        const uint32_t distanceEstimate = bozo::fadd(ctx, largestPlusMiddle, smallestQuarter);
        f[0] = distanceEstimate;
        f[1] = smallestQuarter;
    }
}

namespace
{
    // The three rotation builders' common part: the frame (s0 the angles, s1 the matrix, f20..f24 saved), then
    // sinf and cosf of roll (angles +8), pitch (+0) and heading (+4) in turn, each result kept in the register `keep`
    // names (the last, cos heading, left in f0). `start` the routine's address; the calls return to start + 0x34,
    // + 0x40, ... + 0x70. False when the routine is to return (a call left to the original).
    constexpr uint32_t kRotationFrame = 0x60;
    constexpr struct
    {
        int reg;
        uint32_t offset;
    } kRotationFloats[] = {{24, 0x50}, {23, 0x48}, {22, 0x40}, {21, 0x38}, {20, 0x30}};

    bool rotationAngles(const Call &call, uint32_t start, const int (&keep)[5])
    {
        constexpr uint32_t kSinf = 0x213aa0, kCosf = 0x2138b0;
        constexpr int s0 = 16, s1 = 17, ra = 31;
        uint32_t *f = call.ctx->fu;
        int step = 0; // the calls done
        if (call.from == 0)
        {
            call.open64(kRotationFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            call.move(s1, a0);
            call.move(s0, a1);
            for (const auto &k : kRotationFloats)
                call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        }
        else
            step = static_cast<int>((call.from - start - 0x34) / 0xc) + 1;
        static constexpr uint32_t kAngle[] = {8, 8, 0, 0, 4, 4};
        for (;; ++step)
        {
            if (step == 6)
                break;
            if (step > 0)
                f[keep[step - 1]] = f[0];
            f[12] = call.read<uint32_t>(call.reg(s0) + kAngle[step]);
            const uint32_t next = start + 0x34 + 0xc * static_cast<uint32_t>(step);
            if (call.callGuest(8, step % 2 == 0 ? kSinf : kCosf, next))
                return false;
        }
        return true;
    }

    void rotationClose(const Call &call)
    {
        uint32_t *f = call.ctx->fu;
        for (const auto &k : kRotationFloats)
            f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
        call.close64(kRotationFrame, {{31, 0x20}, {17, 0x10}, {16, 0}});
    }

    // The fourth column (v0, a row apart) and row (v1) cleared, a0 counting down; then m[3][3] = 1. False when the
    // routine is to return at a checkpoint (`clear` the loop's address).
    bool rotationClear(const Call &call, uint32_t clear)
    {
        for (;;)
        {
            call.write<uint32_t>(call.reg(v0), 0);
            call.leave(a0, call.reg(a0) - 1);
            call.write<uint32_t>(call.reg(v1), 0);
            call.leave(v0, call.reg(v0) + 0x10);
            call.leave(v1, call.reg(v1) + 4);
            if (static_cast<int32_t>(call.reg(a0)) < 0)
                break;
            if (call.checkpoint(32, clear))
                return false;
        }
        call.leave(at, 0x3f800000);
        call.ctx->fu[0] = 0x3f800000;
        call.write<uint32_t>(call.reg(17) + 0x3c, 0x3f800000);
        return true;
    }
}

// void mathfRotMatrixRPH(float (*matrix)[3], _fvector *angles): the rotation for roll (angles z), pitch (x) and
// heading (y) into matrix's 3x3 (from f22 sin roll, f24 cos roll, f21 sin pitch, f23 cos pitch, f20 sin heading, f0
// cos heading); its fourth row and column cleared and matrix[3][3] = 1.
TMB_ROUTINE(0x1db230, "mathfRotMatrixRPH__FPA3_fP8_fvector", calls, none)
{
    uint32_t sinHSinP;
    uint32_t cosHSinP;
    constexpr uint32_t kStart = 0x1db230, kClear = 0x1db320;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &cosHeading = f[0]; // f0, role 1
    uint32_t &negCosHeading = f[2]; // f2, role 2
    uint32_t &negSinHeading = f[7]; // f7, role 2
    uint32_t &sinPitch = f[21]; // f21
    uint32_t &cosRoll = f[24]; // f24
    if (call.from != kClear)
    {
        if (!rotationAngles(call, kStart, {22, 24, 21, 23, 20}))
            return;
        const uint32_t m = call.reg(17);
        // type: m Matrix4
        sinHSinP = bozo::fmul(ctx, f[20], sinPitch);
        as<Matrix4>(m)->m12 = std::bit_cast<float>(static_cast<uint32_t>(sinPitch));
        cosHSinP = bozo::fmul(ctx, cosHeading, sinPitch);
        call.leave(v1, m + 0x30);
        negSinHeading = f[20] ^ 0x80000000u;
        call.leave(v0, m + 0xc);
        negCosHeading = cosHeading ^ 0x80000000u;
        call.leave(a0, 3);
        {
            const uint32_t cosHSinPCosR = bozo::fmul(ctx, cosHSinP, cosRoll);
            const uint32_t sinHSinPCosR = bozo::fmul(ctx, sinHSinP, cosRoll);
            const uint32_t negSinHSinR = bozo::fmul(ctx, negSinHeading, f[22]);
            const uint32_t negCosHSinR = bozo::fmul(ctx, negCosHeading, f[22]);
            const uint32_t cosHCosR = bozo::fmul(ctx, cosHeading, cosRoll);
            const uint32_t sinHSinPSinR = bozo::fmul(ctx, sinHSinP, f[22]);
            const uint32_t cosHSinPSinR = bozo::fmul(ctx, cosHSinP, f[22]);
            const uint32_t sinHCosR = bozo::fmul(ctx, f[20], cosRoll);
            const uint32_t cosHCosP = bozo::fmul(ctx, cosHeading, f[23]);
            const uint32_t negSinHCosP = bozo::fmul(ctx, negSinHeading, f[23]);
            const uint32_t cosPSinR = bozo::fmul(ctx, f[23], f[22]);
            const uint32_t elem01 = bozo::fadd(ctx, negCosHSinR, sinHSinPCosR);
            as<Matrix4>(m)->m22 = std::bit_cast<float>(static_cast<uint32_t>(cosHCosP));
            const uint32_t elem00 = bozo::fadd(ctx, cosHCosR, sinHSinPSinR);
            as<Matrix4>(m)->m02 = std::bit_cast<float>(static_cast<uint32_t>(negSinHCosP));
            const uint32_t elem20 = bozo::fsub(ctx, sinHCosR, cosHSinPSinR);
            as<Matrix4>(m)->m10 = std::bit_cast<float>(static_cast<uint32_t>(cosPSinR));
            const uint32_t elem21 = bozo::fsub(ctx, negSinHSinR, cosHSinPCosR);
            as<Matrix4>(m)->m01 = std::bit_cast<float>(static_cast<uint32_t>(elem01));
            const uint32_t cosPCosR = bozo::fmul(ctx, f[23], cosRoll);
            as<Matrix4>(m)->m00 = std::bit_cast<float>(static_cast<uint32_t>(elem00));
            as<Matrix4>(m)->m20 = std::bit_cast<float>(static_cast<uint32_t>(elem20));
            as<Matrix4>(m)->m21 = std::bit_cast<float>(static_cast<uint32_t>(elem21));
            as<Matrix4>(m)->m11 = std::bit_cast<float>(static_cast<uint32_t>(cosPCosR));
            f[0] = cosHCosP;
            f[1] = elem00;
            f[2] = elem01;
            f[3] = sinHSinPSinR;
            f[4] = cosHSinPSinR;
            f[5] = elem21;
            f[6] = sinHSinPCosR;
            f[7] = negSinHCosP;
            f[8] = cosHSinPCosR;
            f[20] = elem20;
            f[22] = cosPSinR;
            f[23] = cosPCosR;
        }
    }
    if (rotationClear(call, kClear))
        rotationClose(call);
}
TMB_RESUMES(0x1db230, 0x1db264u, 0x1db270u, 0x1db27cu, 0x1db288u, 0x1db294u, 0x1db2a0u, 0x1db320u);

// void mathfRotMatrixPRH(float m[4][4], _fvector *angles): the rotation in the other order (pitch, roll, heading),
// from f23 sin roll, f24 cos roll, f22 sin pitch, f21 cos pitch, f20 sin heading, f0 cos heading; the fourth row and
// column cleared and m[3][3] = 1.
TMB_ROUTINE(0x1db370, "mathfRotMatrixPRH__FPA3_fP8_fvector", calls, none)
{
    uint32_t cosPSinH;
    uint32_t sinPSinH;
    constexpr uint32_t kStart = 0x1db370, kClear = 0x1db470;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &cosHeading = f[0]; // f0, role 1
    uint32_t &negCosPitch = f[1]; // f1, role 2
    uint32_t &negSinPitch = f[7]; // f7, role 2
    uint32_t &sinRoll = f[23]; // f23
    uint32_t &cosRoll = f[24]; // f24
    if (call.from != kClear)
    {
        if (!rotationAngles(call, kStart, {23, 24, 22, 21, 20}))
            return;
        const uint32_t m = call.reg(17);
        // type: m Matrix4
        negCosPitch = f[21] ^ 0x80000000u;
        as<Matrix4>(m)->m02 = std::bit_cast<float>(static_cast<uint32_t>(f[20]));
        negSinPitch = f[22] ^ 0x80000000u;
        call.leave(v1, m + 0x30);
        cosPSinH = bozo::fmul(ctx, f[21], f[20]);
        call.leave(v0, m + 0xc);
        sinPSinH = bozo::fmul(ctx, f[22], f[20]);
        call.leave(a0, 3);
        {
            const uint32_t negCosPSinH = bozo::fmul(ctx, negCosPitch, f[20]);
            const uint32_t negSinPSinH = bozo::fmul(ctx, negSinPitch, f[20]);
            const uint32_t sinPCosR = bozo::fmul(ctx, f[22], cosRoll);
            const uint32_t negCosHeading = cosHeading ^ 0x80000000u;
            const uint32_t cosPSinR = bozo::fmul(ctx, f[21], sinRoll);
            const uint32_t cosPCosR = bozo::fmul(ctx, f[21], cosRoll);
            const uint32_t cosPSinHSinR = bozo::fmul(ctx, cosPSinH, sinRoll);
            const uint32_t sinPSinHCosR = bozo::fmul(ctx, sinPSinH, cosRoll);
            const uint32_t negSinPSinHSinR = bozo::fmul(ctx, negSinPSinH, sinRoll);
            const uint32_t negCosPSinHCosR = bozo::fmul(ctx, negCosPSinH, cosRoll);
            const uint32_t sinPSinR = bozo::fmul(ctx, f[22], sinRoll);
            const uint32_t cosPCosH = bozo::fmul(ctx, f[21], cosHeading);
            const uint32_t negSinPCosH = bozo::fmul(ctx, negSinPitch, cosHeading);
            const uint32_t elem10 = bozo::fadd(ctx, sinPSinHCosR, cosPSinR);
            const uint32_t elem11 = bozo::fadd(ctx, negSinPSinHSinR, cosPCosR);
            as<Matrix4>(m)->m22 = std::bit_cast<float>(static_cast<uint32_t>(cosPCosH));
            const uint32_t elem20 = bozo::fadd(ctx, negCosPSinHCosR, sinPSinR);
            as<Matrix4>(m)->m12 = std::bit_cast<float>(static_cast<uint32_t>(negSinPCosH));
            const uint32_t elem21 = bozo::fadd(ctx, cosPSinHSinR, sinPCosR);
            as<Matrix4>(m)->m10 = std::bit_cast<float>(static_cast<uint32_t>(elem10));
            const uint32_t negCosHSinR = bozo::fmul(ctx, negCosHeading, sinRoll);
            as<Matrix4>(m)->m11 = std::bit_cast<float>(static_cast<uint32_t>(elem11));
            const uint32_t cosHCosR = bozo::fmul(ctx, cosHeading, cosRoll);
            as<Matrix4>(m)->m20 = std::bit_cast<float>(static_cast<uint32_t>(elem20));
            as<Matrix4>(m)->m21 = std::bit_cast<float>(static_cast<uint32_t>(elem21));
            as<Matrix4>(m)->m01 = std::bit_cast<float>(static_cast<uint32_t>(negCosHSinR));
            as<Matrix4>(m)->m00 = std::bit_cast<float>(static_cast<uint32_t>(cosHCosR));
            f[0] = cosHCosR;
            f[1] = elem20;
            f[2] = elem10;
            f[3] = cosPSinR;
            f[4] = cosPCosR;
            f[5] = negCosHSinR;
            f[6] = elem21;
            f[7] = negSinPCosH;
            f[8] = sinPCosR;
            f[20] = elem11;
            f[21] = cosPCosH;
            f[22] = sinPSinR;
        }
    }
    if (rotationClear(call, kClear))
        rotationClose(call);
}
TMB_RESUMES(0x1db370, 0x1db3a4u, 0x1db3b0u, 0x1db3bcu, 0x1db3c8u, 0x1db3d4u, 0x1db3e0u, 0x1db470u);

// void mathfRotMatrixRPHNoTrans(float (*matrix)[3], _fvector *angles): mathfRotMatrixRPH's 3x3 alone (the fourth row
// and column left as they are), computed in the compiler's other order.
TMB_ROUTINE(0x1db4c0, "mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector", calls, none)
{
    constexpr uint32_t kStart = 0x1db4c0;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &cosHeading = f[0]; // f0, role 1
    uint32_t &sinPitch = f[21]; // f21
    uint32_t &cosRoll = f[24]; // f24
    if (!rotationAngles(call, kStart, {22, 24, 21, 23, 20}))
        return;
    const uint32_t m = call.reg(17);
    {
         // type: m Matrix4
        const uint32_t sinHSinP = bozo::fmul(ctx, f[20], sinPitch);
        as<Matrix4>(m)->m12 = std::bit_cast<float>(static_cast<uint32_t>(sinPitch));
        const uint32_t cosHSinP = bozo::fmul(ctx, cosHeading, sinPitch);
        const uint32_t negSinHeading = f[20] ^ 0x80000000u;
        const uint32_t negCosHeading = cosHeading ^ 0x80000000u;
        const uint32_t cosHSinPCosR = bozo::fmul(ctx, cosHSinP, cosRoll);
        const uint32_t sinHSinPCosR = bozo::fmul(ctx, sinHSinP, cosRoll);
        const uint32_t negSinHSinR = bozo::fmul(ctx, negSinHeading, f[22]);
        const uint32_t cosHCosR = bozo::fmul(ctx, cosHeading, cosRoll);
        const uint32_t sinHSinPSinR = bozo::fmul(ctx, sinHSinP, f[22]);
        const uint32_t cosHSinPSinR = bozo::fmul(ctx, cosHSinP, f[22]);
        const uint32_t negCosHSinR = bozo::fmul(ctx, negCosHeading, f[22]);
        const uint32_t sinHCosR = bozo::fmul(ctx, f[20], cosRoll);
        const uint32_t cosHCosP = bozo::fmul(ctx, cosHeading, f[23]);
        const uint32_t negSinHCosP = bozo::fmul(ctx, negSinHeading, f[23]);
        const uint32_t cosPSinR = bozo::fmul(ctx, f[23], f[22]);
        const uint32_t elem20 = bozo::fsub(ctx, sinHCosR, cosHSinPSinR);
        as<Matrix4>(m)->m22 = std::bit_cast<float>(static_cast<uint32_t>(cosHCosP));
        const uint32_t cosPCosR = bozo::fmul(ctx, f[23], cosRoll);
        as<Matrix4>(m)->m02 = std::bit_cast<float>(static_cast<uint32_t>(negSinHCosP));
        const uint32_t elem01 = bozo::fadd(ctx, negCosHSinR, sinHSinPCosR);
        as<Matrix4>(m)->m10 = std::bit_cast<float>(static_cast<uint32_t>(cosPSinR));
        const uint32_t elem00 = bozo::fadd(ctx, cosHCosR, sinHSinPSinR);
        as<Matrix4>(m)->m20 = std::bit_cast<float>(static_cast<uint32_t>(elem20));
        const uint32_t elem21 = bozo::fsub(ctx, negSinHSinR, cosHSinPCosR);
        as<Matrix4>(m)->m11 = std::bit_cast<float>(static_cast<uint32_t>(cosPCosR));
        as<Matrix4>(m)->m01 = std::bit_cast<float>(static_cast<uint32_t>(elem01));
        as<Matrix4>(m)->m00 = std::bit_cast<float>(static_cast<uint32_t>(elem00));
        as<Matrix4>(m)->m21 = std::bit_cast<float>(static_cast<uint32_t>(elem21));
        f[0] = cosHCosP;
        f[1] = elem01;
        f[2] = elem00;
        f[3] = sinHSinPSinR;
        f[4] = cosHSinPSinR;
        f[5] = elem21;
        f[6] = negSinHCosP;
        f[7] = sinHSinPCosR;
        f[8] = cosHSinPCosR;
        f[20] = elem20;
        f[22] = cosPSinR;
        f[23] = cosPCosR;
    }
    rotationClose(call);
}
TMB_RESUMES(0x1db4c0, 0x1db4f4u, 0x1db500u, 0x1db50cu, 0x1db518u, 0x1db524u, 0x1db530u);

// void mathfRotMatrixH(float (*matrix)[3], float heading): the unit matrix (mathfUnitMatrixAsm) turned by heading
// about z: m[0][0] = m[1][1] = cos, m[0][1] = -sin, m[1][0] = sin. s0 m, f20 the heading, f21 its sine.
TMB_ROUTINE(0x1db120, "mathfRotMatrixH__FPA3_ff", calls, none)
{
    enum
    {
        s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kUnitMatrixAsm = 0x1db0f0, kSinf = 0x213aa0, kCosf = 0x2138b0, kUnit = 0x1db140, kSin = 0x1db148, kCos = 0x1db154
    };
    const RegVar matrixOut{call, s0}; // s0, role 1
    uint32_t matrix = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &cosine = f[0]; // f0, role 3
    uint32_t &negSine = f[1]; // f1, role 4
    uint32_t &angle = f[12]; // f12
    uint32_t &heading = f[20]; // f20
    uint32_t &sine = f[21]; // f21
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        matrixOut.setFull(call.reg64(a0));
        matrix = matrixOut;
        as<MathfRotMatrixHFrame>(call.sp())->savedF20 = f[20];
        as<MathfRotMatrixHFrame>(call.sp())->savedF21 = f[21];
        heading = angle;
        if (call.callGuest(8, kUnitMatrixAsm, kUnit))
            return;
        [[fallthrough]];
    case kUnit:
        angle = heading;
        if (call.callGuest(8, kSinf, kSin))
            return;
        [[fallthrough]];
    case kSin:
        sine = f[0];
        angle = heading;
        if (call.callGuest(8, kCosf, kCos))
            return;
        [[fallthrough]];
    case kCos:
    {
        const uint32_t m = matrix;
        // type: m Matrix4
        negSine = sine ^ 0x80000000u;
        as<Matrix4>(m)->m10 = std::bit_cast<float>(static_cast<uint32_t>(sine));
        as<Matrix4>(m)->m11 = std::bit_cast<float>(static_cast<uint32_t>(cosine));
        as<Matrix4>(m)->m00 = std::bit_cast<float>(static_cast<uint32_t>(cosine));
        as<Matrix4>(m)->m01 = std::bit_cast<float>(static_cast<uint32_t>(negSine));
        break;
    }
    default:
        break;
    }
    f[21] = as<MathfRotMatrixHFrame>(call.sp())->savedF21;
    f[20] = as<MathfRotMatrixHFrame>(call.sp())->savedF20;
    call.close64(0x30, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1db120, 0x1db140u, 0x1db148u, 0x1db154u);

// void mathfTransform3dTo2d(int view, _fvector *point, _fvector *out): a world point onto a view's screen: the point
// plus the view's world translation (viewGetWeTrans), w 1, through its world-to-screen matrix
// (viewGetWorldToScreenMat; the routine at 0x1da238, sp into sp + 0x10), divided by the result's w: out x, y and
// (+0xc) z the projected, out +8 the w. Nothing without a point or an out. s0 view, s1 point, s2 the translation,
// s3 out; f20 1 / w.
TMB_ROUTINE(0x1dc3a8, "mathfTransform3dTo2d__FiP8_fvectorT1", calls, none)
{
    uint32_t worldX;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetWeTrans = 0x1fd2e8, kGetWorldToScreenMat = 0x1fde28, kApply = 0x1da238,
        kTranslation = 0x1dc3d4, kMatrix = 0x1dc3e0, kApplied = 0x1dc438
    };
    constexpr uint32_t kFrame = 0x80, kF20 = 0x70, kOne = 0x3f800000;
    const RegVar pointIn{call, s1}; // s1, role 1
    const RegVar screenOut{call, s3}; // s3, role 1
    uint32_t weTrans = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t out2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &transX = f[0]; // f0, role 3
    uint32_t &pointX = f[1]; // f1, role 3
    uint32_t &pointY = f[2]; // f2, role 3
    uint32_t &pointZ = f[3]; // f3, role 3
    uint32_t &invW = f[20]; // f20
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s0, 0x20}, {s3, 0x50}, {s1, 0x30}, {s2, 0x40}, {ra, 0x60}});
        {
            const uint64_t view = call.reg64(a0);
            const uint64_t out2 = call.reg64(a2);
            const uint64_t point2 = call.reg64(a1);
            fvector = static_cast<uint32_t>(point2);
            call.write<uint32_t>(call.sp() + kF20, invW);
            call.leave64(s0, view);
            pointIn.setFull(point2);
            screenOut.setFull(out2);
            out2Saved = screenOut;
        }
        if (call.callGuest(8, kGetWeTrans, kTranslation))
            return;
        [[fallthrough]];
    case kTranslation:
        call.move(s2, v0);
        weTrans = call.reg(s2);
        if (call.callGuest(8, kGetWorldToScreenMat, kMatrix, {argIn64(a0, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kMatrix:
    {
        if (pointIn.full() == 0)
            break;
        call.move(a0, v0);
        if (screenOut.full() == 0)
            break;
        const uint32_t sp = call.sp(), point = fvector, translation = weTrans;
        transX = call.read<uint32_t>(translation);
        pointX = call.read<uint32_t>(point);
        call.leave(a1, sp);
        pointY = call.read<uint32_t>(point + 4);
        call.leave(a2, sp + offsetof(MathfTransform3dTo2dFrame, screenX));
        worldX = bozo::fadd(ctx, pointX, transX);
        f[1] = worldX;
        pointZ = call.read<uint32_t>(point + 8);
        call.leave(at, kOne);
        {
            const uint32_t one = kOne;
            as<MathfTransform3dTo2dFrame>(sp)->worldX = worldX;
            const uint32_t translationY = call.read<uint32_t>(translation + 4);
            const uint32_t translatedY = bozo::fadd(ctx, pointY, translationY);
            as<MathfTransform3dTo2dFrame>(sp)->worldY = translatedY;
            const uint32_t translationZ = call.read<uint32_t>(translation + 8);
            as<MathfTransform3dTo2dFrame>(sp)->worldW = one;
            const uint32_t translatedZ = bozo::fadd(ctx, pointZ, translationZ);
            as<MathfTransform3dTo2dFrame>(sp)->worldZ = translatedZ;
            f[0] = translationZ;
            f[2] = translatedY;
            f[3] = translatedZ;
            invW = one;
        }
        if (call.callGuest(8, kApply, kApplied))
            return;
        [[fallthrough]];
    }
    case kApplied:
    {
        const uint32_t sp = call.sp(), out = out2Saved;
        {
            const uint32_t screenW = as<MathfTransform3dTo2dFrame>(sp)->screenW;
            const uint32_t screenX2 = as<MathfTransform3dTo2dFrame>(sp)->screenX;
            const uint32_t reciprocalW = bozo::fdiv(ctx, invW, screenW);
            const uint32_t screenY = as<MathfTransform3dTo2dFrame>(sp)->screenY;
            const uint32_t screenZ = as<MathfTransform3dTo2dFrame>(sp)->screenZ;
            call.write<uint32_t>(out + 8, screenW);
            const uint32_t projectedZ = bozo::fmul(ctx, screenZ, reciprocalW);
            const uint32_t projectedX = bozo::fmul(ctx, screenX2, reciprocalW);
            const uint32_t projectedY = bozo::fmul(ctx, screenY, reciprocalW);
            call.write<uint32_t>(out + 0xc, projectedZ);
            call.write<uint32_t>(out, projectedX);
            call.write<uint32_t>(out + 4, projectedY);
            f[0] = projectedZ;
            f[1] = projectedY;
            f[2] = projectedX;
            f[3] = screenW;
            invW = reciprocalW;
        }
        break;
    }
    default:
        break;
    }
    invW = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x60}});
}
TMB_RESUMES(0x1dc3a8, 0x1dc3d4u, 0x1dc3e0u, 0x1dc438u);

// void mathfRPHFromMatrix(float m[4][4], _fvector *angles): the roll, pitch and heading of a rotation (atan2f each).
// With m[1][0]^2 + m[1][1]^2 above the constant at 0x4fa664: x = atan2(m[1][2], sqrt of that), y = atan2(-m[0][2],
// m[2][2]), z = atan2(m[1][0], m[1][1]). Otherwise (looking straight up or down) x is the constant at 0x4fa668 (m[1][2]
// above 0) or 0x4fa66c, z = atan2(-m[0][1], -+m[2][1]) and y = 0. s0 m, s1 angles.
TMB_ROUTINE(0x1dbc60, "mathfRPHFromMatrix__FPA3_fP8_fvector", calls, none)
{
    uint32_t tiny;
    uint32_t root;
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSqrtf = 0x2142d0, kAtan2f = 0x213ca0,
        kRooted = 0x1dbcb8, kRoll = 0x1dbcc4, kPitch = 0x1dbcd8, kHeading = 0x1dbce8, kFlatHeading = 0x1dbd3c
    };
    constexpr uint32_t kTiny = 0x322bcc77 /* 1e-08f */, kUp = 0x4fa668, kDown = 0x4fa66c, kSign = 0x80000000u;
    const RegVar matrixIn{call, s0}; // s0, role 1
    const RegVar anglesOut{call, s1}; // s1, role 1
    uint32_t matrix4 = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &flatPitch = f[0]; // f0, role 3
    uint32_t &upComponent = f[1]; // f1, role 3
    const auto atan2 = [&](uint32_t next) { return call.callGuest(8, kAtan2f, next); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        tiny = kTiny;
        f[2] = tiny;
        matrixIn.setFull(call.reg64(a0));
        matrix4 = matrixIn;
        const uint32_t m = matrix4;
        {
             // type: m Matrix4
            const uint32_t m10Value = std::bit_cast<uint32_t>(as<Matrix4>(m)->m10);
            const uint32_t m11Value = std::bit_cast<uint32_t>(as<Matrix4>(m)->m11);
            const uint32_t m10Squared = bozo::fmul(ctx, m10Value, m10Value);
            const uint32_t m11Squared = bozo::fmul(ctx, m11Value, m11Value);
            const uint32_t planarLengthSq = bozo::fadd(ctx, m10Squared, m11Squared);
            bozo::fcompare(ctx, bozo::ps2f::lt(tiny, planarLengthSq));
            f[0] = m11Squared;
            f[1] = m10Squared;
            f[12] = planarLengthSq;
        }
        const bool tilted = bozo::fcond(ctx);
        anglesOut.setFull(call.reg64(a1));
        fVector = anglesOut;
        if (!tilted)
        {
            upComponent = std::bit_cast<uint32_t>(as<Matrix4>(m)->m12);
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, upComponent));
            const bool up = bozo::fcond(ctx);
            flatPitch = call.read<uint32_t>(up ? kUp : kDown);
            // type: s1 FVector
            as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(flatPitch));
            f[12] = std::bit_cast<uint32_t>(as<Matrix4>(m)->m01);
            f[13] = std::bit_cast<uint32_t>(as<Matrix4>(m)->m21);
            if (up)
                f[13] ^= kSign;
            f[12] ^= kSign;
            if (atan2(kFlatHeading))
                return;
            goto flatHeading;
        }
        root = bozo::fsqrt(ctx, f[12]);
        f[0] = root;
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        if (!bozo::fcond(ctx) && call.callGuest(8, kSqrtf, kRooted))
            return;
        [[fallthrough]];
    }
    case kRooted:
    // type: s0 Matrix4
        f[12] = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m12);
        f[13] = f[0];
        if (atan2(kRoll))
            return;
        [[fallthrough]];
    case kRoll:
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[12] = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m02) ^ kSign;
        f[13] = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m22);
        if (atan2(kPitch))
            return;
        [[fallthrough]];
    case kPitch:
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[13] = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m11);
        f[12] = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m10);
        if (atan2(kHeading))
            return;
        [[fallthrough]];
    case kHeading:
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        goto done;
    case kFlatHeading:
        goto flatHeading;
    default:
        goto done;
    }
flatHeading:
    // type: s1 FVector
    as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(0));
done:
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1dbc60, 0x1dbcb8u, 0x1dbcc4u, 0x1dbcd8u, 0x1dbce8u, 0x1dbd3cu);

// void mathfOrthonormalizeOverTime(float m[4][4], int *step): one step a call of re-orthonormalizing a rotation
// (the original's jump table at 0x4f2d70): rows rebuilt as cross products (row 0 = row 1 x row 2, row 1 = row 2 x row 0,
// row 2 = row 0 x row 1) and each normalized after, in six steps; the step then moved on (after the sixth back to 0).
// s0 step, a3 m.
TMB_ROUTINE(0x1dc0b8, "mathfOrthonormalizeOverTime__FPA3_fPi", calls, none)
{
    enum
    {
        s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kNormalize = 0x1da778, kCrossProduct = 0x1da6a8, kTable = 0x4f2d70,
        kNormalized = 0x1dc128, kCrossed = 0x1dc144, kLastNormalized = 0x1dc158
    };
    uint32_t intCell = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a1);
        intCell = call.reg(s0);
        // type: s0 IntCell
        const uint32_t step = as<IntCell>(intCell)->value;
        call.leave(v1, step);
        call.leave(v0, step < 6);
        call.move(a3, a0);
        if (step >= 6)
            break;
        const uint32_t m = call.reg(a3);
        {
            const uint32_t jumpTable = kTable;
            const uint32_t jumpEntryAt = kTable + (step << 2);
            const uint32_t mathfOrthonormalizeJumps = element<&GameConst::mathfOrthonormalizeJumps>(jumpEntryAt);
            call.leave(v0, jumpTable);
            call.leave(v1, jumpEntryAt);
            call.leave(a0, mathfOrthonormalizeJumps);
        }
        uint32_t next = kCrossed;
        uint32_t routine = kCrossProduct;
        switch (step)
        {
        case 0: // row 0 = row 1 x row 2
            call.leave(a0, m);
            call.leave(a1, m + 0x10);
            call.leave(a2, m + 0x20);
            break;
        case 2: // row 1 = row 2 x row 0
            call.leave(a2, m);
            call.leave(a0, m + 0x10);
            call.leave(a1, m + 0x20);
            break;
        case 4: // row 2 = row 0 x row 1
            call.leave(a1, m);
            call.leave(a0, m + 0x20);
            call.leave(a2, m + 0x10);
            break;
        default: // a row normalized
            call.leave(a0, m + ((step - 1) / 2) * 0x10);
            call.move(a1, a0);
            routine = kNormalize;
            next = step == 5 ? kLastNormalized : kNormalized;
            break;
        }
        if (call.callGuest(8, routine, next))
            return;
        if (next != kLastNormalized)
        {
            call.leave(v1, as<IntCell>(intCell)->value);
            break;
        }
        [[fallthrough]];
    }
    case kLastNormalized:
        // type: s0 IntCell
        call.leave(v0, 0xffffffffu);
        call.leave(v1, 0xffffffffu);
        as<IntCell>(intCell)->value = 0xffffffffu;
        break;
    case kNormalized:
    case kCrossed:
        // type: s0 IntCell
        call.leave(v1, as<IntCell>(intCell)->value);
        break;
    default:
        break;
    }
    call.leave(v0, call.reg(v1) + 1);
    // type: s0 IntCell
    as<IntCell>(intCell)->value = call.reg(v0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1dc0b8, 0x1dc128u, 0x1dc144u, 0x1dc158u);

// float mathfRandf(float low, float high): a random float between the two (the lower first): low + (high - low) *
// (rand() & 0x3fff) / 16384. f20, f21 the two across the call.
TMB_ROUTINE(0x1dc1d0, "mathfRandf__Fff", calls, f0)
{
    enum
    {
        at = 1, v0 = 2, ra = 31
    };
    constexpr uint32_t kRand = 0x21d228, kDrawn = 0x1dc208;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &upper = f[20]; // f20
    uint32_t &lower = f[21]; // f21
    if (call.from != kDrawn)
    {
        call.open64(0x20, {{ra, 0}});
        as<MathfRandfFrame>(call.sp())->savedF21 = f[21];
        as<MathfRandfFrame>(call.sp())->savedF20 = f[20];
        lower = f[12];
        upper = f[13];
        bozo::fcompare(ctx, bozo::ps2f::lt(upper, lower));
        if (bozo::fcond(ctx))
        {
            f[13] = lower;
            lower = upper;
            upper = f[13];
        }
        if (call.callGuest(8, kRand, kDrawn))
            return;
    }
    {
        const uint64_t randBits = call.reg64(v0) & 0x3fff;
        {
            const uint32_t range = bozo::fsub(ctx, upper, lower);
            const uint32_t randFloat = bozo::ps2f::fromInt(static_cast<uint32_t>(randBits));
            const uint32_t rangeTimesRand = bozo::fmul(ctx, range, randFloat);
            const uint32_t offsetInRange = bozo::fmul(ctx, rangeTimesRand, 0x38800000u);
            const uint32_t randomValue = bozo::fadd(ctx, lower, offsetInRange);
            const uint32_t savedF20 = as<MathfRandfFrame>(call.sp())->savedF20;
            const uint32_t savedF21 = as<MathfRandfFrame>(call.sp())->savedF21;
            f[0] = randomValue;
            f[1] = 0x38800000u;
            f[13] = randFloat;
            f[20] = savedF20;
            f[21] = savedF21;
        }
        call.leave(at, 0x38800000);
        call.leave64(v0, randBits);
    }
    call.close64(0x20, {{ra, 0}});
}
TMB_RESUMES(0x1dc1d0, 0x1dc208u);

// void mathfRotationFromVector(_fvector *angles, _fvector *direction): the angles pointing along v: x = atan2(v.z,
// |v.xy|), y = 0, z = atan2(v.x, v.y). s0 v, s1 angles.
TMB_ROUTINE(0x1dbd98, "mathfRotationFromVector__FP8_fvectorT0", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSqrtf = 0x2142d0, kAtan2f = 0x213ca0, kRooted = 0x1dbddc, kPitch = 0x1dbde8, kHeading = 0x1dbdfc
    };
    const RegVar vectorIn{call, s0}; // s0, role 1
    const RegVar anglesOut{call, s1}; // s1, role 1
    uint32_t fVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pitchAngle = f[0]; // f0, role 3
    uint32_t &headingAngle = f[0]; // f0, role 4
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        vectorIn.setFull(call.reg64(a1));
        fvector = vectorIn;
        const uint32_t v = fvector;
        {
            const uint32_t directionX = std::bit_cast<uint32_t>(as<FVector>(v)->x);
            const uint32_t directionY = std::bit_cast<uint32_t>(as<FVector>(v)->y);
            const uint32_t xSquared = bozo::fmul(ctx, directionX, directionX);
            const uint32_t ySquared = bozo::fmul(ctx, directionY, directionY);
            const uint32_t planarLengthSq = bozo::fadd(ctx, xSquared, ySquared);
            const uint32_t root = bozo::fsqrt(ctx, planarLengthSq);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = root;
            f[1] = xSquared;
            f[12] = planarLengthSq;
        }
        const bool number = bozo::fcond(ctx);
        anglesOut.setFull(call.reg64(a0));
        fVector = anglesOut;
        if (!number && call.callGuest(8, kSqrtf, kRooted))
            return;
        [[fallthrough]];
    }
    case kRooted:
        f[12] = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        f[13] = f[0];
        if (call.callGuest(8, kAtan2f, kPitch))
            return;
        [[fallthrough]];
    case kPitch:
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(pitchAngle));
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(0));
        f[13] = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        f[12] = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        if (call.callGuest(8, kAtan2f, kHeading))
            return;
        [[fallthrough]];
    case kHeading:
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(headingAngle));
        break;
    default:
        break;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1dbd98, 0x1dbddcu, 0x1dbde8u, 0x1dbdfcu);

// void mathfNormalizeColumns(float (*matrix)[3]): each of the 3x3's columns made unit length (a column shorter than
// the constant at 0x4fa650 becomes (0, 0, 1)). s0 the column's last element, s1 the columns left; f20 1, f21 the
// least.
TMB_ROUTINE(0x1da840, "mathfNormalizeColumns__FPA3_f", calls, none)
{
    enum
    {
        at = 1, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSqrtf = 0x2142d0, kColumn = 0x1da870, kRooted = 0x1da8ac, kLeast = 0x33d6bf95 /* 1e-07f */;
    constexpr uint32_t kOne = 0x3f800000;
    const RegVar columnEnd{call, s0}; // s0
    const RegVar columnsToDo{call, s1}; // s1
    uint32_t columnLast = columnEnd; // what s0 holds (a resume re-enters here)
    uint32_t columnsLeft = columnsToDo; // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &columnLength = f[0]; // f0, role 2
    uint32_t &one = f[20]; // f20
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        as<MathfNormalizeColumnsFrame>(call.sp())->savedF21 = f[21];
        as<MathfNormalizeColumnsFrame>(call.sp())->savedF20 = f[20];
        columnsToDo = 2;
        columnsLeft = columnsToDo;
        columnEnd = call.reg(a0) + 0x20;
        columnLast = columnEnd;
        f[21] = kLeast;
        call.leave(at, kOne);
        one = kOne;
        break;
    case kColumn:
        break;
    case kRooted:
        goto rooted;
    default:
        return;
    }
    for (;;)
    {
        {
            const uint32_t last = columnLast;
            {
                const uint32_t firstElement = call.read<uint32_t>(last - 0x20);
                const uint32_t secondElement = call.read<uint32_t>(last - 0x10);
                const uint32_t firstSquared = bozo::fmul(ctx, firstElement, firstElement);
                const uint32_t thirdElement = call.read<uint32_t>(last);
                const uint32_t secondSquared = bozo::fmul(ctx, secondElement, secondElement);
                const uint32_t thirdSquared = bozo::fmul(ctx, thirdElement, thirdElement);
                const uint32_t partialLengthSq = bozo::fadd(ctx, firstSquared, secondSquared);
                const uint32_t lengthSq = bozo::fadd(ctx, partialLengthSq, thirdSquared);
                const uint32_t root = bozo::fsqrt(ctx, lengthSq);
                bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
                f[0] = root;
                f[1] = thirdSquared;
                f[2] = secondSquared;
                f[12] = lengthSq;
            }
            if (!bozo::fcond(ctx) && call.callGuest(8, kSqrtf, kRooted))
                return;
        }
    rooted:
        {
            const uint32_t last = columnLast;
            bozo::fcompare(ctx, bozo::ps2f::lt(columnLength, f[21]));
            if (bozo::fcond(ctx))
            {
                call.write<uint32_t>(last - 0x20, 0);
                call.write<uint32_t>(last - 0x10, 0);
                call.write<uint32_t>(last, one);
            }
            else
            {
                {
                    const uint32_t invLength = bozo::fdiv(ctx, one, columnLength);
                    const uint32_t firstToScale = call.read<uint32_t>(last - 0x20);
                    const uint32_t secondToScale = call.read<uint32_t>(last - 0x10);
                    const uint32_t thirdToScale = call.read<uint32_t>(last);
                    const uint32_t firstScaled = bozo::fmul(ctx, firstToScale, invLength);
                    const uint32_t thirdScaled = bozo::fmul(ctx, thirdToScale, invLength);
                    const uint32_t secondScaled = bozo::fmul(ctx, secondToScale, invLength);
                    call.write<uint32_t>(last - 0x20, firstScaled);
                    call.write<uint32_t>(last, thirdScaled);
                    call.write<uint32_t>(last - 0x10, secondScaled);
                    f[0] = thirdScaled;
                    f[1] = invLength;
                    f[2] = firstScaled;
                    f[3] = secondScaled;
                }
            }
        }
        columnsToDo = columnsLeft - 1;
        columnsLeft = columnsToDo;
        columnEnd = columnLast + 4;
        columnLast = columnEnd;
        if (static_cast<int32_t>(columnsLeft) < 0)
            break;
        if (call.checkpoint(32, kColumn))
            return;
    }
    f[21] = as<MathfNormalizeColumnsFrame>(call.sp())->savedF21;
    f[20] = as<MathfNormalizeColumnsFrame>(call.sp())->savedF20;
    call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1da840, 0x1da870u, 0x1da8acu);

// int mathfRand(int low, int high): a random int from low to high (mathfRandf over low .. high + 1, truncated); high
// when they are equal, low when high is below it.
TMB_ROUTINE(0x1dc248, "mathfRand__Fii", calls, v0)
{
    uint32_t highFloat;
    uint32_t randomInt;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kRandf = 0x1dc1d0, kDrawn = 0x1dc290, kOne = 0x3f800000;
    const RegVar lowBound{call, a0}; // a0, role 0
    const RegVar highBound{call, a1}; // a1, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &randomValue = f[0]; // f0, role 2
    if (call.from != kDrawn)
    {
        call.open64(0x10, {{ra, 0}});
        const int32_t low = static_cast<int32_t>(lowBound), high = static_cast<int32_t>(highBound);
        if (low == high)
        {
            call.move(v0, a1);
            return call.close64(0x10, {{ra, 0}});
        }
        if (low >= high)
        {
            call.move(v0, a0);
            return call.close64(0x10, {{ra, 0}});
        }
        call.move(v0, a0);
        highFloat = bozo::ps2f::fromInt(highBound);
        f[0] = highFloat;
        call.leave(at, kOne);
        f[12] = bozo::ps2f::fromInt(lowBound);
        f[13] = bozo::fadd(ctx, highFloat, kOne);
        if (call.callGuest(8, kRandf, kDrawn))
            return;
    }
    randomInt = bozo::ps2f::toInt(randomValue);
    f[1] = randomInt;
    call.leave(v0, randomInt);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1dc248, 0x1dc290u);

// void mathfRotationFromPointToPoint(_fvector *angles, _fvector *from, _fvector *to): the angles pointing from one
// point to the other (mathfRotationFromVector of to - from, at sp). s0 angles.
TMB_ROUTINE(0x1dbd58, "mathfRotationFromPointToPoint__FP8_fvectorT0T0", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kSubVector = 0x1daf28, kFromVector = 0x1dbd98, kWay = 0x1dbd7c, kTurned = 0x1dbd88;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(v0, a1);
        call.move(a1, a2);
        call.move(s0, a0);
        if (call.callGuest(8, kSubVector, kWay, {argIn64(a2, call.reg64(v0)), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kWay:
        if (call.callGuest(8, kFromVector, kTurned, {argIn64(a0, call.reg64(s0)), argIn(a1, call.sp())}))
            return;
        break;
    default:
        break;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1dbd58, 0x1dbd7cu, 0x1dbd88u);

// float mathfDist3(_fvector *pointA, _fvector *pointB): the distance between the points (b may be null: a's length).
TMB_ROUTINE(0x1dba40, "mathfDist3__FP8_fvectorT0", calls, f0)
{
    enum
    {
        a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kSqrtf = 0x2142d0, kRooted = 0x1dbab4;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kRooted)
    {
        call.open64(0x10, {{ra, 0}});
        const uint32_t a = call.reg(a0), b = call.reg(a1);
        // type: b FVector
        // type: a FVector
        if (b == 0)
        {
            {
                const uint32_t lengthX = std::bit_cast<uint32_t>(as<FVector>(a)->x);
                const uint32_t lengthY = std::bit_cast<uint32_t>(as<FVector>(a)->y);
                const uint32_t xSquared = bozo::fmul(ctx, lengthX, lengthX);
                const uint32_t lengthZ = std::bit_cast<uint32_t>(as<FVector>(a)->z);
                f[0] = xSquared;
                f[1] = lengthZ;
                f[2] = lengthY;
            }
        }
        else
        {
            {
                const uint32_t pointAX = std::bit_cast<uint32_t>(as<FVector>(a)->x);
                const uint32_t pointBX = call.read<uint32_t>(b);
                const uint32_t pointBY = call.read<uint32_t>(b + 4);
                const uint32_t pointAY = std::bit_cast<uint32_t>(as<FVector>(a)->y);
                const uint32_t deltaX = bozo::fsub(ctx, pointBX, pointAX);
                const uint32_t pointBZ = call.read<uint32_t>(b + 8);
                const uint32_t deltaY = bozo::fsub(ctx, pointBY, pointAY);
                const uint32_t pointAZ = std::bit_cast<uint32_t>(as<FVector>(a)->z);
                const uint32_t deltaXSquared = bozo::fmul(ctx, deltaX, deltaX);
                const uint32_t deltaZ = bozo::fsub(ctx, pointBZ, pointAZ);
                f[0] = deltaXSquared;
                f[1] = deltaZ;
                f[2] = deltaY;
                f[3] = pointAZ;
                f[4] = pointAY;
            }
        }
        {
            const uint32_t ySquared = bozo::fmul(ctx, f[2], f[2]);
            const uint32_t zSquared = bozo::fmul(ctx, f[1], f[1]);
            const uint32_t partialDistSq = bozo::fadd(ctx, f[0], ySquared);
            const uint32_t distanceSq = bozo::fadd(ctx, partialDistSq, zSquared);
            const uint32_t root = bozo::fsqrt(ctx, distanceSq);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = root;
            f[1] = zSquared;
            f[2] = ySquared;
            f[12] = distanceSq;
        }
        if (!bozo::fcond(ctx) && call.callGuest(8, kSqrtf, kRooted))
            return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1dba40, 0x1dbab4u);

// float mathfHeadingFromVector(_fvector *vector): the heading along v, atan2(x, y).
TMB_ROUTINE(0x1dbe58, "mathfHeadingFromVector__FP8_fvector", calls, f0)
{
    enum
    {
        a0 = 4, ra = 31
    };
    constexpr uint32_t kAtan2f = 0x213ca0, kTurned = 0x1dbe6c;
    const RegVar vectorIn{call, a0}; // a0, role 0
    uint32_t *f = call.ctx->fu;
    if (call.from != kTurned)
    {
        call.open64(0x10, {{ra, 0}});
        f[12] = std::bit_cast<uint32_t>(as<FVector>(vectorIn)->x);
        f[13] = std::bit_cast<uint32_t>(as<FVector>(vectorIn)->y);
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1dbe58, 0x1dbe6cu);

// float mathfHeadingFromPointToPoint(_fvector *from, _fvector *to): the heading from one point to the other
// (to - from at sp, mathfSubVector; to alone when from is null), by mathfHeadingFromVector.
TMB_ROUTINE(0x1dbe18, "mathfHeadingFromPointToPoint__FP8_fvectorT0", calls, f0)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kCopyVector = 0x1daf88, kHeading = 0x1dbe58,
        kSubtracted = 0x1dbe30, kCopied = 0x1dbe44, kTurned = 0x1dbe4c
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        if (call.reg64(a1) != 0)
        {
            if (call.callGuest(8, kSubVector, kSubtracted, {argIn64(a2, call.reg64(a0)), argIn(a0, call.sp())}))
                return;
        }
        else
        {
            if (call.callGuest(8, kCopyVector, kCopied, {argIn64(a1, call.reg64(a0)), argIn(a0, call.sp())}))
                return;
        }
        [[fallthrough]];
    case kSubtracted:
    case kCopied:
        if (call.callGuest(8, kHeading, kTurned, {argIn(a0, call.sp())}))
            return;
        break;
    case kTurned:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x1dbe18, 0x1dbe30u, 0x1dbe44u, 0x1dbe4cu);

// float mathfPitchFromVector(_fvector *vector): the pitch along v, atan2(z, |v|) (mathfManhatDist from the origin;
// the constant at 0x4fa670 when 0). s0 v.
TMB_ROUTINE(0x1dbea0, "mathfPitchFromVector__FP8_fvector", calls, f0)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kManhatDist = 0x1dbb28, kAtan2f = 0x213ca0, kMeasured = 0x1dbeb8, kTurned = 0x1dbedc;
    constexpr uint32_t kTiny = 0x3c23d70a /* 0.01f */;
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &distance = f[0]; // f0
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t vector = call.reg64(a0);
            fvector = static_cast<uint32_t>(vector);
            call.leave(a1, 0);
            call.leave64(s0, vector);
        }
        if (call.callGuest(8, kManhatDist, kMeasured))
            return;
        [[fallthrough]];
    case kMeasured:
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(distance, 0u));
        f[12] = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        if (bozo::fcond(ctx))
            distance = kTiny;
        f[13] = distance;
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
        break;
    case kTurned:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1dbea0, 0x1dbeb8u, 0x1dbedcu);

// float mathfPitchFromPointToPoint(_fvector *from, _fvector *to): the pitch from one point to the other (to - from at
// sp, mathfSubVector), by mathfPitchFromVector.
TMB_ROUTINE(0x1dbe78, "mathfPitchFromPointToPoint__FP8_fvectorT0", calls, f0)
{
    enum
    {
        a0 = 4, a2 = 6, ra = 31
    };
    constexpr uint32_t kSubVector = 0x1daf28, kPitch = 0x1dbea0, kSubtracted = 0x1dbe8c, kTurned = 0x1dbe94;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}});
        if (call.callGuest(8, kSubVector, kSubtracted, {argIn64(a2, call.reg64(a0)), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kSubtracted:
        if (call.callGuest(8, kPitch, kTurned, {argIn(a0, call.sp())}))
            return;
        break;
    case kTurned:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x1dbe78, 0x1dbe8cu, 0x1dbe94u);

// float mathfDist2(_fvector *pointA, _fvector *pointB): the flat (x, y) distance between the points (b may be null:
// a's).
TMB_ROUTINE(0x1db9d8, "mathfDist2__FP8_fvectorT0", calls, f0)
{
    enum
    {
        a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kSqrtf = 0x2142d0, kRooted = 0x1dba30;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kRooted)
    {
        call.open64(0x10, {{ra, 0}});
        const uint32_t a = call.reg(a0), b = call.reg(a1);
        // type: b FVector
        // type: a FVector
        if (b == 0)
        {
            f[1] = std::bit_cast<uint32_t>(as<FVector>(a)->y);
            f[0] = std::bit_cast<uint32_t>(as<FVector>(a)->x);
        }
        else
        {
            {
                const uint32_t pointBY = call.read<uint32_t>(b + 4);
                const uint32_t pointAY = std::bit_cast<uint32_t>(as<FVector>(a)->y);
                const uint32_t pointBX = call.read<uint32_t>(b);
                const uint32_t pointAX = std::bit_cast<uint32_t>(as<FVector>(a)->x);
                const uint32_t deltaY = bozo::fsub(ctx, pointBY, pointAY);
                const uint32_t deltaX = bozo::fsub(ctx, pointBX, pointAX);
                f[0] = deltaX;
                f[1] = deltaY;
                f[2] = pointAX;
                f[3] = pointAY;
            }
        }
        {
            const uint32_t ySquared = bozo::fmul(ctx, f[1], f[1]);
            const uint32_t xSquared = bozo::fmul(ctx, f[0], f[0]);
            const uint32_t distanceSq = bozo::fadd(ctx, xSquared, ySquared);
            const uint32_t root = bozo::fsqrt(ctx, distanceSq);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = root;
            f[1] = ySquared;
            f[12] = distanceSq;
        }
        if (!bozo::fcond(ctx) && call.callGuest(8, kSqrtf, kRooted))
            return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1db9d8, 0x1dba30u);

// mathfConcatQuaternions(P8_fvectorT0T0)
TMB_ROUTINE(0x1dc8a0, "mathfConcatQuaternions__FP8_fvectorT0T0", leaf, f0)
{
    const uint32_t fvector = call.arg(1);
    const float lhsY = as<FVector>(fvector)->y;
    const float rhsW = as<FVector>(call.arg(2))->w;
    const float lhsW = as<FVector>(fvector)->w;
    const float rhsY = as<FVector>(call.arg(2))->y;
    const float f4 = ps2::mul(rhsW, lhsY);
    const float lhsX = as<FVector>(fvector)->x;
    const float f2 = ps2::mul(rhsW, lhsW);
    const float rhsX = as<FVector>(call.arg(2))->x;
    const float f10 = ps2::mul(rhsY, lhsW);
    const float rhsZ = as<FVector>(call.arg(2))->z;
    const float f3 = ps2::mul(rhsW, lhsX);
    const float lhsZ = as<FVector>(fvector)->z;
    const float f5 = ps2::mul(rhsX, lhsW);
    const float f13 = ps2::mul(rhsX, lhsX);
    const float f0 = ps2::mul(rhsZ, lhsW);
    const float f1 = ps2::mul(rhsW, lhsZ);
    const float f4_2 = ps2::add(f4, f10);
    const float f14 = ps2::mul(rhsZ, lhsY);
    const float f10_2 = ps2::mul(rhsY, lhsY);
    const float f3_2 = ps2::add(f3, f5);
    const float f5_2 = ps2::mul(rhsZ, lhsX);
    const float f7 = ps2::mul(rhsX, lhsY);
    const float f1_2 = ps2::add(f1, f0);
    const float f2_2 = ps2::sub(f2, f13);
    const float f0_2 = ps2::mul(rhsY, lhsZ);
    const float f4_3 = ps2::add(f4_2, f5_2);
    const float f1_3 = ps2::add(f1_2, f7);
    const float f2_3 = ps2::sub(f2_2, f10_2);
    const float f11 = ps2::mul(rhsZ, lhsZ);
    const float f9 = ps2::mul(rhsX, lhsZ);
    const float f6 = ps2::mul(rhsY, lhsX);
    const float f3_3 = ps2::add(f3_2, f0_2);
    const float f4_4 = ps2::sub(f4_3, f9);
    const float f1_4 = ps2::sub(f1_3, f6);
    const float f2_4 = ps2::sub(f2_3, f11);
    const float f3_4 = ps2::sub(f3_3, f14);
    as<FVector>(call.arg(0))->y = f4_4;
    as<FVector>(call.arg(0))->z = f1_4;
    as<FVector>(call.arg(0))->w = f2_4;
    as<FVector>(call.arg(0))->x = f3_4;
    call.write<float>(call.sp() - 0x10u, f3_4);
    call.write<float>(call.sp() - 0x10u + 0x4u, f4_4);
    call.write<float>(call.sp() - 0x10u + 0x8u, f1_4);
    call.retFloat(f0_2);

    // The registers the original leaves.
    call.leave(29, call.sp() - 0x10u + 0x10u); // sp
    call.leaveF(1, f1_4);
    call.leaveF(2, f2_4);
    call.leaveF(3, f3_4);
    call.leaveF(4, f4_4);
    call.leaveF(5, f5_2);
    call.leaveF(6, f6);
    call.leaveF(7, f7);
    call.leaveF(8, lhsZ);
    call.leaveF(9, f9);
    call.leaveF(10, f10_2);
    call.leaveF(11, f11);
    call.leaveF(12, lhsX);
    call.leaveF(13, f13);
    call.leaveF(14, f14);
}

// float mathfQuaternionToMatrix4x4(float (*matrix)[3], _fvector *quaternion)
TMB_ROUTINE(0x1dc9c8, "mathfQuaternionToMatrix4x4__FPA3_fP8_fvector", leaf, f0)
{
    // type: a0 Matrix4
    const float quatX = as<FVector>(call.arg(1))->x;
    const float quatY = as<FVector>(call.arg(1))->y;
    const float quatZ = as<FVector>(call.arg(1))->z;
    const float f4 = ps2::mul(quatX, quatX);
    const float quatW = as<FVector>(call.arg(1))->w;
    const float f2 = ps2::mul(quatY, quatY);
    const float f7 = ps2::mul(quatZ, quatZ);
    const float f11 = ps2::mul(quatX, quatW);
    as<Matrix4>(call.arg(0))->m03 = std::bit_cast<float>(static_cast<int32_t>(0));
    const float f12 = ps2::mul(quatZ, quatW);
    as<Matrix4>(call.arg(0))->m33 = std::bit_cast<float>(static_cast<uint32_t>(0x3f800000u));
    const float f0 = ps2::mul(quatX, quatY);
    as<Matrix4>(call.arg(0))->m13 = std::bit_cast<float>(static_cast<int32_t>(0));
    const float f9 = ps2::add(f4, f2);
    as<Matrix4>(call.arg(0))->m23 = std::bit_cast<float>(static_cast<int32_t>(0));
    const float f6 = ps2::mul(quatY, quatW);
    as<Matrix4>(call.arg(0))->m30 = std::bit_cast<float>(static_cast<int32_t>(0));
    const float f1 = ps2::mul(quatX, quatZ);
    as<Matrix4>(call.arg(0))->m31 = std::bit_cast<float>(static_cast<int32_t>(0));
    const float f3 = ps2::mul(quatY, quatZ);
    as<Matrix4>(call.arg(0))->m32 = std::bit_cast<float>(static_cast<int32_t>(0));
    const float f4_2 = ps2::add(f4, f7);
    const float f2_2 = ps2::add(f2, f7);
    const float f5 = ps2::sub(f0, f12);
    const float f7_2 = ps2::add(f1, f6);
    const float f8 = ps2::sub(f3, f11);
    const float f2_3 = ps2::add(f2_2, f2_2);
    const float f4_3 = ps2::add(f4_2, f4_2);
    const float f9_2 = ps2::add(f9, f9);
    const float f0_2 = ps2::add(f0, f12);
    const float f1_2 = ps2::sub(f1, f6);
    const float f3_2 = ps2::add(f3, f11);
    const float f2_4 = ps2::sub(ps2::value(0x3f800000u), f2_3);
    const float f4_4 = ps2::sub(ps2::value(0x3f800000u), f4_3);
    const float f0_3 = ps2::add(f0_2, f0_2);
    const float f1_3 = ps2::add(f1_2, f1_2);
    as<Matrix4>(call.arg(0))->m00 = f2_4;
    const float f5_2 = ps2::add(f5, f5);
    as<Matrix4>(call.arg(0))->m11 = f4_4;
    const float f3_3 = ps2::add(f3_2, f3_2);
    as<Matrix4>(call.arg(0))->m01 = f0_3;
    const float f7_3 = ps2::add(f7_2, f7_2);
    as<Matrix4>(call.arg(0))->m02 = f1_3;
    const float f8_2 = ps2::add(f8, f8);
    as<Matrix4>(call.arg(0))->m10 = f5_2;
    const float f10 = ps2::sub(ps2::value(0x3f800000u), f9_2);
    as<Matrix4>(call.arg(0))->m12 = f3_3;
    as<Matrix4>(call.arg(0))->m20 = f7_3;
    as<Matrix4>(call.arg(0))->m21 = f8_2;
    as<Matrix4>(call.arg(0))->m22 = f10;
    call.retFloat(f0_3);

    // The registers the original leaves.
    call.leave(1, 0x3f800000u); // at
    call.leaveF(1, f1_3);
    call.leaveF(2, f2_4);
    call.leaveF(3, f3_3);
    call.leaveF(4, f4_4);
    call.leaveF(5, f5_2);
    call.leaveF(6, f6);
    call.leaveF(7, f7_3);
    call.leaveF(8, f8_2);
    call.leaveF(9, f9_2);
    call.leaveF(10, f10);
    call.leaveF(11, f11);
    call.leaveF(12, f12);
}

// void mathfCopyMatrixNotAligned(float (*dest)[3], float (*src)[3]): the 16 floats a word at a time, row by row (v1
// the row, then the source; v0 the row's offset, then the destination; a2 the columns left; a3 the next row).
TMB_ROUTINE(0x1dafa8, "mathfCopyMatrixNotAligned__FPA3_fT0", calls, none)
{
    enum : uint32_t
    {
        kRow = 0x1dafb0, kColumn = 0x1dafc0
    };
    const RegVar rowByteOffset{call, v0}; // v0, role 1
    const RegVar rowIndex{call, v1}; // v1, role 6
    switch (call.from)
    {
    case kRow: goto row;
    case kColumn: goto column;
    default: break;
    }
    call.leave(v1, 0);
    rowByteOffset = 0;
row:
    call.leave(a3, call.reg(v1) + 1);
    call.leave(v1, rowByteOffset + call.arg(1));
    call.leave(a2, 3);
    call.leave(v0, rowByteOffset + call.arg(0));
column:
    call.ctx->fu[0] = call.read<uint32_t>(call.reg(v1));
    step(call, a2, ~0u);
    step(call, v1, 4);
    call.write<uint32_t>(call.reg(v0), call.ctx->fu[0]);
    step(call, v0, 4);
    if (static_cast<int64_t>(call.reg64(a2)) >= 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    rowIndex.setFull(call.reg64(a3));
    {
        const bool more = static_cast<int64_t>(rowIndex.full()) < 4;
        call.leave(v0, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1dafa8, 0x1dafb0u, 0x1dafc0u);

// void mathfCopyMatrixNoTrans(float (*dest)[3], float (*src)[3]): the 3x3 rotation part only (rows 0-2, columns 0-2;
// the registers as mathfCopyMatrix's).
TMB_ROUTINE(0x1db048, "mathfCopyMatrixNoTrans__FPA3_fT0", calls, none)
{
    enum : uint32_t
    {
        kRow = 0x1db050, kColumn = 0x1db060
    };
    const RegVar rowByteOffset{call, v0}; // v0, role 1
    const RegVar rowIndex{call, v1}; // v1, role 6
    switch (call.from)
    {
    case kRow: goto row;
    case kColumn: goto column;
    default: break;
    }
    call.leave(v1, 0);
    rowByteOffset = 0;
row:
    call.leave(a3, call.reg(v1) + 1);
    call.leave(v1, rowByteOffset + call.arg(1));
    call.leave(a2, 2);
    call.leave(v0, rowByteOffset + call.arg(0));
column:
    call.ctx->fu[0] = call.read<uint32_t>(call.reg(v1));
    step(call, a2, ~0u);
    step(call, v1, 4);
    call.write<uint32_t>(call.reg(v0), call.ctx->fu[0]);
    step(call, v0, 4);
    if (static_cast<int64_t>(call.reg64(a2)) >= 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    rowIndex.setFull(call.reg64(a3));
    {
        const bool more = static_cast<int64_t>(rowIndex.full()) < 3;
        call.leave(v0, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1db048, 0x1db050u, 0x1db060u);

// void mathfAddMatrix3x3(float dst[4][4], float a[4][4], float b[4][4]): dst = a + b over the 3x3 part (v1 the row,
// then dst's element; v0 the row's offset, then b's element; a3 a's element; t0 the columns left; t1 the next row).
TMB_ROUTINE(0x1da598, "mathfAddMatrix3x3__FPA3_fT0T0", calls, none)
{
    uint32_t summedEntry;
    enum : uint32_t
    {
        kRow = 0x1da5a0, kColumn = 0x1da5b8
    };
    const RegVar rowByteOffset{call, v0}; // v0, role 1
    const RegVar rowIndex{call, v1}; // v1, role 7
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &entry = f[0]; // f0
    switch (call.from)
    {
    case kRow: goto row;
    case kColumn: goto column;
    default: break;
    }
    call.leave(v1, 0);
    rowByteOffset = 0;
row:
    call.leave(t1, call.reg(v1) + 1);
    call.leave(a3, rowByteOffset + call.arg(1));
    call.leave(v1, rowByteOffset + call.arg(0));
    call.leave(v0, rowByteOffset + call.arg(2));
    call.leave(t0, 2);
column:
    entry = call.read<uint32_t>(call.reg(a3));
    step(call, t0, ~0u);
    f[1] = call.read<uint32_t>(call.reg(v0));
    step(call, a3, 4);
    step(call, v0, 4);
    summedEntry = bozo::fadd(ctx, entry, f[1]);
    entry = summedEntry;
    call.write<uint32_t>(call.reg(v1), summedEntry);
    step(call, v1, 4);
    if (static_cast<int64_t>(call.reg64(t0)) >= 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    rowIndex.setFull(call.reg64(t1));
    {
        const bool more = static_cast<int64_t>(rowIndex.full()) < 3;
        call.leave(v0, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1da598, 0x1da5a0u, 0x1da5b8u);

// void mathfMatrixToRotAxis(_fvector *axis, float m[4][4]): the rotation from the unit matrix (at sp,
// mathfUnitMatrix) to m, by mathfMatricesToRotAxis(axis, unit, m). s0 axis, s1 m.
TMB_ROUTINE(0x1daea8, "mathfMatrixToRotAxis__FP8_fvectorPA3_f", calls, none)
{
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kUnitMatrix = 0x1db098, kMatricesToRotAxis = 0x1dab78;
    constexpr uint32_t kUnit = 0x1daec8, kDone = 0x1daed8;
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s0, 0x40}, {s1, 0x50}, {ra, 0x60}});
        call.move(s0, a0);
        call.move(s1, a1);
        if (call.callGuest(8, kUnitMatrix, kUnit, {argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kUnit:
        if (call.callGuest(8, kMatricesToRotAxis, kDone, {argIn64(a0, call.reg64(s0)), argIn64(a2, call.reg64(s1)), argIn(a1, call.sp())}))
            return;
        break;
    case kDone:
        break;
    default:
        return;
    }
    call.close64(0x70, {{ra, 0x60}, {s1, 0x50}, {s0, 0x40}});
}
TMB_RESUMES(0x1daea8, 0x1daec8u, 0x1daed8u);

// void mathfMatrixToQuaternion(_fvector *q, float m[4][4]): m's rotation axis (at sp, mathfMatrixToRotAxis), made a
// quaternion (mathfRotAxisToQuaternion). s0 q.
TMB_ROUTINE(0x1dcaa0, "mathfMatrixToQuaternion__FP8_fvectorPA3_f", calls, none)
{
    enum
    {
        s0 = 16, ra = 31
    };
    constexpr uint32_t kMatrixToRotAxis = 0x1daea8, kRotAxisToQuaternion = 0x1dc5c8;
    constexpr uint32_t kAxis = 0x1dcab8, kDone = 0x1dcac4;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        if (call.callGuest(8, kMatrixToRotAxis, kAxis, {argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kAxis:
        if (call.callGuest(8, kRotAxisToQuaternion, kDone, {argIn64(a0, call.reg64(s0)), argIn(a1, call.sp())}))
            return;
        break;
    case kDone:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1dcaa0, 0x1dcab8u, 0x1dcac4u);

// void mathfDeConcatQuaternions(_fvector *out, _fvector *q1, _fvector *q2): the rotation from q1 to q2: both made
// matrices (sp, sp + 0x40: mathfQuaternionToMatrix4x4), the axis between them (sp + 0x80,
// mathfMatricesToRotAxis), made a quaternion (mathfRotAxisToQuaternion). s0 sp + 0x40; s1 q2, then sp + 0x80; s2 out.
TMB_ROUTINE(0x1dc958, "mathfDeConcatQuaternions__FP8_fvectorT0T0", calls, none)
{
    enum
    {
        s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kQuaternionToMatrix = 0x1dc9c8, kMatricesToRotAxis = 0x1dab78,
                       kRotAxisToQuaternion = 0x1dc5c8;
    constexpr uint32_t kFirst = 0x1dc97c, kSecond = 0x1dc98c, kAxis = 0x1dc9a0, kDone = 0x1dc9ac;
    const RegVar secondMatrix{call, s0}; // s0, role 1
    const RegVar rotAxis{call, s1}; // s1, role 2
    switch (call.from)
    {
    case 0:
        call.open64(0xd0, {{s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}, {ra, 0xc0}});
        call.move(s2, a0);
        call.move(s1, a2);
        if (call.callGuest(8, kQuaternionToMatrix, kFirst, {argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kFirst:
        secondMatrix = call.sp() + 0x40;
        if (call.callGuest(8, kQuaternionToMatrix, kSecond, {argIn64(a1, call.reg64(s1)), argIn64(a0, secondMatrix.full())}))
            return;
        [[fallthrough]];
    case kSecond:
        rotAxis = call.sp() + 0x80;
        if (call.callGuest(8, kMatricesToRotAxis, kAxis, {argIn64(a2, secondMatrix.full()), argIn64(a0, rotAxis.full()), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kAxis:
        if (call.callGuest(8, kRotAxisToQuaternion, kDone, {argIn64(a0, call.reg64(s2)), argIn64(a1, rotAxis.full())}))
            return;
        break;
    case kDone:
        break;
    default:
        return;
    }
    call.close64(0xd0, {{ra, 0xc0}, {s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}});
}
TMB_RESUMES(0x1dc958, 0x1dc97cu, 0x1dc98cu, 0x1dc9a0u, 0x1dc9acu);

// void mathfRandInit(int seed): srand(seed); a seed of 0 is taken from the CD clock instead (sceCdReadClock at sp:
// its minute byte (+2) * 60 + its second byte (+1), as read, BCD; 0 if the read fails). s0 the seed.
TMB_ROUTINE(0x1dc180, "mathfRandInit__Fi", calls, none)
{
    uint32_t clockMinute;
    uint32_t clockSecond;
    uint64_t sceCdReadClock;
    enum
    {
        s0 = 16, ra = 31
    };
    constexpr uint32_t kSceCdReadClock = 0x212c90, kSrand = 0x21d218;
    constexpr uint32_t kClockRead = 0x1dc19c, kSeeded = 0x1dc1bc;
    const RegVar minuteSeconds{call, v0}; // v0, role 3
    const RegVar seedArg{call, s0}; // s0, role 1
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        seedArg.setFull(call.reg64(a0));
        if (seedArg.full() != 0)
            goto seed;
        if (call.callGuest(8, kSceCdReadClock, kClockRead, {argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kClockRead:
        sceCdReadClock = call.reg64(v0);
    {
        const bool failed = sceCdReadClock == 0;
        clockMinute = as<MathfRandInitFrame>(call.sp())->clockMinute;
        call.leave(v0, clockMinute);
        if (!failed)
        {
            call.leave(v1, 60);
            clockSecond = as<MathfRandInitFrame>(call.sp())->clockSecond;
            call.leave(a0, clockSecond);
            minuteSeconds.setFull(bozo::mult(ctx->hi, ctx->lo, clockMinute, 60u));
            call.leave(s0, clockSecond + minuteSeconds);
        }
        goto seed;
    }
    case kSeeded:
        goto done;
    default:
        return;
    }
seed:
    if (call.callGuest(8, kSrand, kSeeded, {argIn64(a0, call.reg64(s0))}))
        return;
done:
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1dc180, 0x1dc19cu, 0x1dc1bcu);

namespace
{
    // mathfAxisAngleToQuaternion and mathfRotAxisToQuaternion: q = (axis.xyz * sin(axis.w * k), cos(axis.w * k)),
    // the axis and angle in axis (+0xc the angle), k in f20 (saved at sp + 0x30): k set by the caller of this. s1 q,
    // s0 axis; `sined`, `cosined` the return addresses of the sinf and cosf calls.
    void drae_mathfQuaternionOfAxis(const Call &call, uint32_t sined, uint32_t cosined, uint32_t (*scale)(const Call &))
    {
        constexpr int s0 = 16, s1 = 17, ra = 31;
        constexpr uint32_t kSinf = 0x213aa0, kCosf = 0x2138b0;
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        if (call.from == 0)
        {
            call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            as<MathfRandInitFrame>(call.sp())->savedF20 = f[20];
            call.move(s1, a0);
            call.move(s0, a1);
            // type: s0 FVector
            f[20] = scale(call);
            f[12] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->w);
            f[12] = bozo::fmul(ctx, f[12], f[20]);
            if (call.callGuest(8, kSinf, sined))
                return;
        }
        if (call.from == 0 || call.from == sined)
        {
            const uint32_t q = call.reg(s1), axis = call.reg(s0);
            // type: axis FVector
            // type: q FVector
            f[2] = call.read<uint32_t>(axis);
            f[2] = bozo::fmul(ctx, f[0], f[2]);
            as<FVector>(q)->x = std::bit_cast<float>(static_cast<uint32_t>(f[2]));
            f[1] = call.read<uint32_t>(axis + 4);
            f[1] = bozo::fmul(ctx, f[0], f[1]);
            as<FVector>(q)->y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
            f[2] = call.read<uint32_t>(axis + 8);
            f[0] = bozo::fmul(ctx, f[0], f[2]);
            as<FVector>(q)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            f[12] = call.read<uint32_t>(axis + 0xc);
            f[12] = bozo::fmul(ctx, f[12], f[20]);
            if (call.callGuest(8, kCosf, cosined))
                return;
        }
        else if (call.from != cosined)
            return;
        // type: s1 FVector
        as<FVector>(call.reg(s1))->w = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        f[20] = call.read<uint32_t>(call.sp() - 0x40 + 0x30);
    }
}

// void mathfAxisAngleToQuaternion(_fvector *q, _fvector *axisAngle): the quaternion for a rotation of axisAngle.w
// degrees about axisAngle.xyz: the half angle from the constant at 0x4fa680 (pi / 360).
TMB_ROUTINE(0x1dc648, "mathfAxisAngleToQuaternion__FP8_fvectorT0", calls, none)
{
    drae_mathfQuaternionOfAxis(call, 0x1dc674, 0x1dc6a4, [](const Call &c) {
        return c.read<uint32_t>(c.reg(28) + 0xffffb810u); // 0x4fa680
    });
}
TMB_RESUMES(0x1dc648, 0x1dc674u, 0x1dc6a4u);

// void mathfRotAxisToQuaternion(_fvector *q, _fvector *rotAxis): the quaternion for a rotation of rotAxis.w radians
// about rotAxis.xyz (the half angle by 0.5, through at).
TMB_ROUTINE(0x1dc5c8, "mathfRotAxisToQuaternion__FP8_fvectorT0", calls, none)
{
    drae_mathfQuaternionOfAxis(call, 0x1dc5f8, 0x1dc628, [](const Call &c) {
        c.leave(at, 0x3f000000);
        return 0x3f000000u;
    });
}
TMB_RESUMES(0x1dc5c8, 0x1dc5f8u, 0x1dc628u);

// void mathfMulMatrixTP(float (*dest)[3], float (*lhs)[3], float (*rhs)[3]): dst = a times b transposed: dst[i][j] is
// a's row i dot b's row j, over four columns, written as it goes (dst may be a or b). v1 the row (t1 the next), a3
// a's row, v1 then b's row, v0 dst's element, t0 the columns left.
TMB_ROUTINE(0x1da3a0, "mathfMulMatrixTP__FPA3_fT0T0", calls, none)
{
    uint32_t aEntry3;
    uint32_t bEntry3;
    constexpr uint32_t kRow = 0x1da3a8, kColumn = 0x1da3c0;
    const RegVar rowByteOffset{call, v0}; // v0, role 1
    const RegVar outAt{call, v0}; // v0, role 2
    const RegVar rowIndex{call, v1}; // v1, role 4
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &rhsEntry = f[1]; // f1, role 1
    switch (call.from)
    {
    case 0:
        call.leave(v1, 0);
        rowByteOffset = 0;
        goto row;
    case kRow:
        goto row;
    case kColumn:
        goto column;
    default:
        return;
    }
row:
    call.leave(t1, call.reg(v1) + 1);
    call.leave(a3, rowByteOffset + call.reg(a1));
    call.move(v1, a2);
    outAt = rowByteOffset + call.reg(a0);
    call.leave(t0, 3);
column:
    {
        const uint32_t brow = call.reg(v1), arow = call.reg(a3);
        rhsEntry = call.read<uint32_t>(brow);
        call.leave(t0, call.reg(t0) - 1);
        {
            const uint32_t bEntry1 = call.read<uint32_t>(brow + 4);
            const uint32_t aEntry0 = call.read<uint32_t>(arow);
            const uint32_t aEntry1 = call.read<uint32_t>(arow + 4);
            const uint32_t firstTerm = bozo::fmul(ctx, aEntry0, rhsEntry);
            const uint32_t bEntry2 = call.read<uint32_t>(brow + 8);
            const uint32_t secondTerm = bozo::fmul(ctx, aEntry1, bEntry1);
            const uint32_t aEntry2 = call.read<uint32_t>(arow + 8);
            bEntry3 = call.read<uint32_t>(brow + 0xc);
            const uint32_t thirdTerm = bozo::fmul(ctx, aEntry2, bEntry2);
            aEntry3 = call.read<uint32_t>(arow + 0xc);
            const uint32_t partialDot = bozo::fadd(ctx, firstTerm, secondTerm);
            f[0] = partialDot;
            f[2] = thirdTerm;
            f[3] = secondTerm;
            f[4] = bEntry2;
            f[5] = bEntry3;
        }
        call.leave(v1, brow + 0x10);
        {
            const uint32_t fourthTerm = bozo::fmul(ctx, aEntry3, bEntry3);
            const uint32_t partialDot2 = bozo::fadd(ctx, f[0], f[2]);
            const uint32_t rowDot = bozo::fadd(ctx, partialDot2, fourthTerm);
            call.write<uint32_t>(outAt, rowDot);
            f[0] = rowDot;
            f[1] = fourthTerm;
        }
        call.leave(v0, outAt + 4);
        if (static_cast<int64_t>(call.reg64(t0)) >= 0)
        {
            if (call.checkpoint(32, kColumn))
                return;
            goto column;
        }
    }
    {
        rowIndex.setFull(call.reg64(t1));
        const bool more = static_cast<int64_t>(rowIndex.full()) < 4;
        call.leave(v0, rowIndex << 4);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
}
TMB_RESUMES(0x1da3a0, 0x1da3a8u, 0x1da3c0u);

// void mathfOrthonormalize(float (*matrix)[3]): m's rows made orthonormal: row 0 = row 1 x row 2, normalized; row 1 =
// row 2 x row 0, normalized; row 2 = row 0 x row 1, normalized (mathfCrossProduct, mathfNormalize; the last jumped
// to). s0 m, s1 row 1, s2 row 2.
TMB_ROUTINE(0x1dc030, "mathfOrthonormalize__FPA3_f", calls, none)
{
    enum
    {
        s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kCrossProduct = 0x1da6a8, kNormalize = 0x1da778;
    constexpr uint32_t kCross0 = 0x1dc05c, kNorm0 = 0x1dc068, kCross1 = 0x1dc078, kNorm1 = 0x1dc084,
                       kCross2 = 0x1dc094;
    const RegVar row0{call, s0}; // s0, role 1
    const RegVar row1{call, s1}; // s1, role 1
    const RegVar row2{call, s2}; // s2, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0}, {s2, 0x20}, {s1, 0x10}, {ra, 0x30}});
        {
            const uint64_t matrix = call.reg64(a0);
            const uint32_t rhs = static_cast<uint32_t>(matrix) + 0x20;
            const uint32_t lhs = static_cast<uint32_t>(matrix) + 0x10;
            call.leave(a1, lhs);
            call.leave(a2, rhs);
            row0.setFull(matrix);
            row1 = lhs;
            row2 = rhs;
        }
        if (call.callGuest(8, kCrossProduct, kCross0))
            return;
        [[fallthrough]];
    case kCross0:
        if (call.callGuest(8, kNormalize, kNorm0, {argIn64(a0, row0.full()), argIn64(a1, row0.full())}))
            return;
        [[fallthrough]];
    case kNorm0:
        if (call.callGuest(8, kCrossProduct, kCross1, {argIn64(a0, row1.full()), argIn64(a1, row2.full()), argIn64(a2, row0.full())}))
            return;
        [[fallthrough]];
    case kCross1:
        if (call.callGuest(8, kNormalize, kNorm1, {argIn64(a0, row1.full()), argIn64(a1, row1.full())}))
            return;
        [[fallthrough]];
    case kNorm1:
        if (call.callGuest(8, kCrossProduct, kCross2, {argIn64(a1, row0.full()), argIn64(a2, row1.full()), argIn64(a0, row2.full())}))
            return;
        [[fallthrough]];
    case kCross2:
        call.move(a0, s2);
        call.move(a1, a0);
        call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(kNormalize);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1dc030, 0x1dc05cu, 0x1dc068u, 0x1dc078u, 0x1dc084u, 0x1dc094u);

// void mathfInverseMatrix(float dst[4][4], float src[4][4]): dst's first two rows from src's first two columns:
// row i = column i over its squared length, its fourth element minus the column dotted with src's fourth column
// over that length. Then dst's fourth row is (0, 0, 0, 1); its third row is left as it was (the loop counts two). v0
// src's column, v1 dst's row, a2 the rows left.
TMB_ROUTINE(0x1da970, "mathfInverseMatrix__FPA3_fT0", calls, none)
{
    uint32_t rowW;
    uint32_t srcM23;
    uint32_t columnThird;
    constexpr uint32_t kRow = 0x1da980, kOne = 0x3f800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &columnEntry = f[2]; // f2, role 1
    if (call.from == 0)
    {
        call.move(v1, a0);
        call.move(v0, a1);
        call.leave(a2, 1);
    }
    else if (call.from != kRow)
        return;
row:
    {
        const uint32_t column = call.reg(v0), out = call.reg(v1), src = call.reg(a1);
        // type: src Matrix4
        columnEntry = call.read<uint32_t>(column);
        call.leave(a2, call.reg(a2) - 1);
        {
            const uint32_t secondEntry = call.read<uint32_t>(column + 0x10);
            const uint32_t firstSquared = bozo::fmul(ctx, columnEntry, columnEntry);
            const uint32_t thirdEntry = call.read<uint32_t>(column + 0x20);
            const uint32_t secondSquared = bozo::fmul(ctx, secondEntry, secondEntry);
            const uint32_t thirdSquared = bozo::fmul(ctx, thirdEntry, thirdEntry);
            const uint32_t partialLengthSq = bozo::fadd(ctx, firstSquared, secondSquared);
            const uint32_t columnLengthSq = bozo::fadd(ctx, partialLengthSq, thirdSquared); // the squared length
            const uint32_t rowX = bozo::fdiv(ctx, columnEntry, columnLengthSq);
            call.write<uint32_t>(out, rowX);
            const uint32_t rowY = bozo::fdiv(ctx, call.read<uint32_t>(column + 0x10), columnLengthSq);
            call.write<uint32_t>(out + 4, rowY);
            const uint32_t rowZ = bozo::fdiv(ctx, call.read<uint32_t>(column + 0x20), columnLengthSq);
            call.write<uint32_t>(out + 8, rowZ);
            const uint32_t columnFirst = call.read<uint32_t>(column);
            const uint32_t columnSecond = call.read<uint32_t>(column + 0x10);
            const uint32_t srcM03 = call.read<uint32_t>(src + 0xc);
            const uint32_t srcM13 = call.read<uint32_t>(src + 0x1c);
            const uint32_t transTermX = bozo::fmul(ctx, srcM03, columnFirst);
            columnThird = call.read<uint32_t>(column + 0x20);
            const uint32_t transTermY = bozo::fmul(ctx, srcM13, columnSecond);
            srcM23 = call.read<uint32_t>(src + 0x2c);
            f[0] = transTermX;
            f[2] = transTermY;
            f[3] = columnLengthSq;
            f[4] = columnFirst;
            f[5] = columnThird;
            f[6] = columnSecond;
        }
        call.leave(v0, column + 4);
        {
            const uint32_t transTermZ = bozo::fmul(ctx, srcM23, columnThird);
            const uint32_t partialTransDot = bozo::fadd(ctx, f[0], f[2]);
            const uint32_t transDot = bozo::fadd(ctx, partialTransDot, transTermZ);
            f[0] = transDot;
            f[1] = transTermZ;
        }
        f[0] ^= 0x80000000u;
        rowW = bozo::fdiv(ctx, f[0], f[3]);
        f[0] = rowW;
        call.write<uint32_t>(out + 0xc, rowW);
        call.leave(v1, out + 0x10);
        if (static_cast<int64_t>(call.reg64(a2)) >= 0)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
    const uint32_t dst = call.reg(a0);
    // type: dst Matrix4
    f[0] = 0;
    call.leave(at, kOne);
    f[1] = kOne;
    as<Matrix4>(dst)->m30 = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<Matrix4>(dst)->m33 = std::bit_cast<float>(static_cast<uint32_t>(kOne));
    as<Matrix4>(dst)->m32 = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<Matrix4>(dst)->m31 = std::bit_cast<float>(static_cast<uint32_t>(0));
}
TMB_RESUMES(0x1da970, 0x1da980u);

// void mathfHPtoVector(_fvector *vector, float heading, float pitch): the unit vector for heading and pitch in
// degrees (by the constant at 0x4fa660, pi, over 180): (cos p sin h, cos p cos h, sin p). s0 v; f20 heading, then cos
// h, then the y; f21 pitch; f22 pi, then sin p; f23 180; f24 sin h; all five saved.
TMB_ROUTINE(0x1db5d0, "mathfHPtoVector__FP8_fvectorff", calls, none)
{
    uint32_t headingTimesPi;
    uint32_t headingRadians;
    enum
    {
        s0 = 16, ra = 31
    };
    constexpr uint32_t kSinf = 0x213aa0, kCosf = 0x2138b0;
    constexpr uint32_t kSinH = 0x1db614, kCosH = 0x1db620, kSinP = 0x1db634, kCosP = 0x1db640;
    constexpr uint32_t k180 = 0x43340000;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{22, 0x30}, {20, 0x20}, {23, 0x38}, {21, 0x28}, {24, 0x40}};
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &sinHeading = f[0]; // f0, role 1
    uint32_t &cosPitch = f[0]; // f0, role 4
    uint32_t &headingRad = f[20]; // f20, role 1
    uint32_t &cosHeading = f[20]; // f20, role 2
    uint32_t &piConst = f[22]; // f22, role 1
    uint32_t &sinPitch = f[22]; // f22, role 2
    uint32_t &angle = f[12]; // f12
    uint32_t &pitch = f[21]; // f21
    uint32_t &halfTurn = f[23]; // f23
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s0, 0}, {ra, 0x10}});
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        {
            piConst = call.read<uint32_t>(call.reg(28) + 0xffffb7f0u); // 0x4fa660
            headingTimesPi = bozo::fmul(ctx, angle, piConst);
            const uint32_t degrees180Bits = k180;
            halfTurn = k180;
            headingRadians = bozo::fdiv(ctx, headingTimesPi, halfTurn);
            headingRad = headingRadians;
            const uint64_t vector = call.reg64(a0);
            fvector = static_cast<uint32_t>(vector);
            pitch = f[13];
            angle = headingRadians;
            call.leave(at, degrees180Bits);
            call.leave64(s0, vector);
        }
        if (call.callGuest(8, kSinf, kSinH))
            return;
        [[fallthrough]];
    case kSinH:
        f[24] = sinHeading;
        angle = headingRad;
        if (call.callGuest(8, kCosf, kCosH))
            return;
        [[fallthrough]];
    case kCosH:
        {
            const uint32_t pitchTimesPi = bozo::fmul(ctx, pitch, piConst);
            const uint32_t cosResult = f[0];
            const uint32_t pitchRadians = bozo::fdiv(ctx, pitchTimesPi, halfTurn);
            angle = pitchRadians;
            cosHeading = cosResult;
            pitch = pitchRadians;
        }
        if (call.callGuest(8, kSinf, kSinP))
            return;
        [[fallthrough]];
    case kSinP:
        sinPitch = f[0];
        angle = pitch;
        if (call.callGuest(8, kCosf, kCosP))
            return;
        [[fallthrough]];
    case kCosP:
    {
        const uint32_t v = fvector;
        {
            const uint32_t vectorY = bozo::fmul(ctx, cosPitch, cosHeading);
            as<FVector>(v)->z = std::bit_cast<float>(static_cast<uint32_t>(sinPitch));
            const uint32_t vectorX = bozo::fmul(ctx, cosPitch, f[24]);
            as<FVector>(v)->y = std::bit_cast<float>(static_cast<uint32_t>(vectorY));
            as<FVector>(v)->x = std::bit_cast<float>(static_cast<uint32_t>(vectorX));
            f[0] = vectorX;
            f[20] = vectorY;
        }
        break;
    }
    default:
        return;
    }
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(0x50, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1db5d0, 0x1db614u, 0x1db620u, 0x1db634u, 0x1db640u);

// void mathfUnitizeQuaternion(_fvector *q, _fvector *src, float scale): q.xyz = src.xyz * scale, q.w = the square
// root of 1 less their squares (sqrt.s, or sqrtf when that is not a number), negated unless src.w is over 0. s0 q,
// s1 src; f4 the root.
TMB_ROUTINE(0x1dcad8, "mathfUnitizeQuaternion__FP8_fvectorT0f", calls, none)
{
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSqrtf = 0x2142d0, kRooted = 0x1dcb4c, kOne = 0x3f800000;
    uint32_t fVector = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &sqrtfRoot = f[0]; // f0, role 2
    uint32_t &negatedRoot = f[0]; // f0, role 4
    uint32_t &srcW = f[1]; // f1, role 3
    uint32_t &scale = f[12]; // f12, role 0
    uint32_t &rootW = f[4]; // f4
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint32_t oneBits = kOne;
            f[3] = kOne;
            const uint64_t src2 = call.reg64(a1);
            fvector = static_cast<uint32_t>(src2);
            const uint64_t destQuat = call.reg64(a0);
            fVector = static_cast<uint32_t>(destQuat);
            call.leave(at, oneBits);
            call.leave64(s0, destQuat);
            call.leave64(s1, src2);
        }
        const uint32_t q = fVector, src = fvector;
        {
             // type: src FVector
             // type: q FVector
            const uint32_t scaledX = bozo::fmul(ctx, call.read<uint32_t>(src), scale);
            as<FVector>(q)->x = std::bit_cast<float>(static_cast<uint32_t>(scaledX));
            const uint32_t scaledXSq = bozo::fmul(ctx, scaledX, scaledX);
            const uint32_t scaledY = bozo::fmul(ctx, call.read<uint32_t>(src + 4), scale);
            as<FVector>(q)->y = std::bit_cast<float>(static_cast<uint32_t>(scaledY));
            const uint32_t scaledYSq = bozo::fmul(ctx, scaledY, scaledY);
            const uint32_t scaledZ = bozo::fmul(ctx, call.read<uint32_t>(src + 8), scale);
            const uint32_t partialLengthSq = bozo::fadd(ctx, scaledXSq, scaledYSq);
            const uint32_t scaledZSq = bozo::fmul(ctx, scaledZ, scaledZ);
            const uint32_t xyzLengthSq = bozo::fadd(ctx, partialLengthSq, scaledZSq);
            const uint32_t wSquared = bozo::fsub(ctx, f[3], xyzLengthSq);
            const uint32_t root = bozo::fsqrt(ctx, wSquared);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            as<FVector>(q)->z = std::bit_cast<float>(static_cast<uint32_t>(scaledZ));
            f[0] = scaledZSq;
            f[1] = scaledZ;
            f[2] = xyzLengthSq;
            rootW = root;
            f[12] = wSquared;
        }
        if (!bozo::fcond(ctx))
        {
            if (call.callGuest(8, kSqrtf, kRooted))
                return;
            rootW = sqrtfRoot;
        }
    }
    else if (call.from == kRooted)
        rootW = sqrtfRoot;
    else
        return;
        // type: s1 FVector
    srcW = std::bit_cast<uint32_t>(as<FVector>(fvector)->w);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, srcW));
    if (bozo::fcond(ctx))
    // type: s0 FVector
        as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(rootW));
    else
    {
        negatedRoot = rootW ^ 0x80000000u;
        // type: s0 FVector
        as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(negatedRoot));
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1dcad8, 0x1dcb4cu);

// void mathfRotMatrixPH(float (*matrix)[3], _fvector *angles): m made the unit matrix (mathfUnitMatrixAsm), then its
// 3x3 the rotation for pitch (angles x) and roll (angles z): rows (cz, -sz, 0), (cx sz, cx cz, sx), (-sx sz, -sx cz,
// cx). s0 m, s1 angles; f21 sin z, f22 cos z, f20 sin x (saved at sp + 0x38, 0x40, 0x30).
TMB_ROUTINE(0x1db180, "mathfRotMatrixPH__FPA3_fP8_fvector", calls, none)
{
    uint32_t cosPitchSinRoll;
    uint32_t cosPitchCosRoll;
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kUnitMatrixAsm = 0x1db0f0, kSinf = 0x213aa0, kCosf = 0x2138b0;
    constexpr uint32_t kUnit = 0x1db1a8, kSinZ = 0x1db1b0, kCosZ = 0x1db1bc, kSinX = 0x1db1c8, kCosX = 0x1db1d4;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{22, 0x40}, {21, 0x38}, {20, 0x30}};
    const RegVar matrixOut{call, s0}; // s0, role 1
    const RegVar anglesIn{call, s1}; // s1, role 1
    uint32_t matrix = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &cosPitch = f[0]; // f0, role 5
    uint32_t &negSinRoll = f[3]; // f3, role 6
    uint32_t &sinRoll = f[21]; // f21, role 1
    uint32_t &angle = f[12]; // f12
    uint32_t &sinPitch = f[20]; // f20
    uint32_t &cosRoll = f[22]; // f22
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        matrixOut.setFull(call.reg64(a0));
        matrix = matrixOut;
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        anglesIn.setFull(call.reg64(a1));
        fVector = anglesIn;
        if (call.callGuest(8, kUnitMatrixAsm, kUnit))
            return;
        [[fallthrough]];
    case kUnit:
    // type: s1 FVector
        angle = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
        if (call.callGuest(8, kSinf, kSinZ))
            return;
        [[fallthrough]];
    case kSinZ:
        angle = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
        sinRoll = f[0];
        if (call.callGuest(8, kCosf, kCosZ))
            return;
        [[fallthrough]];
    case kCosZ:
        angle = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        cosRoll = f[0];
        if (call.callGuest(8, kSinf, kSinX))
            return;
        [[fallthrough]];
    case kSinX:
        angle = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        sinPitch = f[0];
        if (call.callGuest(8, kCosf, kCosX))
            return;
        [[fallthrough]];
    case kCosX:
    {
        const uint32_t m = matrix;
        // type: m Matrix4
        f[2] = bozo::fmul(ctx, sinPitch, cosRoll);
        as<Matrix4>(m)->m22 = std::bit_cast<float>(static_cast<uint32_t>(cosPitch));
        f[1] = bozo::fmul(ctx, sinPitch, sinRoll);
        as<Matrix4>(m)->m00 = std::bit_cast<float>(static_cast<uint32_t>(cosRoll));
        negSinRoll = sinRoll ^ 0x80000000u;
        as<Matrix4>(m)->m12 = std::bit_cast<float>(static_cast<uint32_t>(sinPitch));
        cosPitchSinRoll = bozo::fmul(ctx, cosPitch, sinRoll);
        f[21] = cosPitchSinRoll;
        cosPitchCosRoll = bozo::fmul(ctx, cosPitch, cosRoll);
        f[0] = cosPitchCosRoll;
        f[2] ^= 0x80000000u;
        as<Matrix4>(m)->m01 = std::bit_cast<float>(static_cast<uint32_t>(negSinRoll));
        f[1] ^= 0x80000000u;
        as<Matrix4>(m)->m10 = std::bit_cast<float>(static_cast<uint32_t>(cosPitchSinRoll));
        as<Matrix4>(m)->m11 = std::bit_cast<float>(static_cast<uint32_t>(cosPitchCosRoll));
        as<Matrix4>(m)->m21 = std::bit_cast<float>(static_cast<uint32_t>(f[2]));
        as<Matrix4>(m)->m20 = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        break;
    }
    default:
        return;
    }
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(0x50, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1db180, 0x1db1a8u, 0x1db1b0u, 0x1db1bcu, 0x1db1c8u, 0x1db1d4u);

// void mathfNormalizeQuaternion(_fvector *out, _fvector *q): out = q over its length, unless its squared length is
// already 1 within a hair (under the constant at 0x4fa684, 1 + 1e-6, and over the one at 0x4fa688, 1 - 1e-6: then
// out is left as it was). The root by sqrt.s, or
// sqrtf when that is not a number. s0 q, s1 out; f5 q.x, f2 1 / the length.
TMB_ROUTINE(0x1dc6c0, "mathfNormalizeQuaternion__FP8_fvectorT0", calls, none)
{
    uint32_t root;
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSqrtf = 0x2142d0, kRooted = 0x1dc744, kOne = 0x3f800000;
    const RegVar quatIn{call, s0}; // s0, role 1
    const RegVar quatOut{call, s1}; // s1, role 1
    uint32_t fVector = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &nearOneLow = f[0]; // f0, role 2
    uint32_t &length = f[0]; // f0, role 4
    uint32_t &nearOneHigh = f[4]; // f4, role 1
    uint32_t &quatX = f[5]; // f5
    uint32_t &lengthSquared = f[12]; // f12
    const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        nearOneHigh = call.read<uint32_t>(call.reg(28) + 0xffffb814u); // 0x4fa684
        quatIn.setFull(call.reg64(a1));
        fVector = quatIn;
        const uint32_t q = fVector;
        {
            const uint32_t xComponent = std::bit_cast<uint32_t>(as<FVector>(q)->x);
            const uint32_t yComponent = std::bit_cast<uint32_t>(as<FVector>(q)->y);
            const uint32_t xSquared = bozo::fmul(ctx, xComponent, xComponent);
            const uint32_t zComponent = std::bit_cast<uint32_t>(as<FVector>(q)->z);
            const uint32_t ySquared = bozo::fmul(ctx, yComponent, yComponent);
            const uint32_t wComponent = std::bit_cast<uint32_t>(as<FVector>(q)->w);
            const uint32_t zSquared = bozo::fmul(ctx, zComponent, zComponent);
            const uint32_t wSquared = bozo::fmul(ctx, wComponent, wComponent);
            const uint32_t xySquaredSum = bozo::fadd(ctx, xSquared, ySquared);
            const uint32_t xyzSquaredSum = bozo::fadd(ctx, xySquaredSum, zSquared);
            const uint32_t squaredLength = bozo::fadd(ctx, xyzSquaredSum, wSquared);
            bozo::fcompare(ctx, bozo::ps2f::le(nearOneHigh, squaredLength));
            f[0] = wSquared;
            f[1] = zSquared;
            f[2] = xyzSquaredSum;
            f[3] = ySquared;
            quatX = xComponent;
            lengthSquared = squaredLength;
        }
        quatOut.setFull(call.reg64(a0));
        fvector = quatOut;
        if (!bozo::fcond(ctx))
        {
            nearOneLow = call.read<uint32_t>(call.reg(28) + 0xffffb818u); // 0x4fa688
            bozo::fcompare(ctx, bozo::ps2f::le(lengthSquared, nearOneLow));
            if (!bozo::fcond(ctx))
                return close();
        }
        root = bozo::fsqrt(ctx, lengthSquared);
        f[0] = root;
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        if (!bozo::fcond(ctx))
        {
            if (call.callGuest(8, kSqrtf, kRooted))
                return;
            quatX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        }
    }
    else if (call.from == kRooted)
    // type: s0 FVector
        quatX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    else
        return;
    const uint32_t q = fVector, out = fvector;
    // type: out FVector
    // type: q FVector
    call.leave(at, kOne);
    {
        const uint32_t invLength = bozo::fdiv(ctx, kOne, length);
        const uint32_t normX = bozo::fmul(ctx, quatX, invLength);
        call.write<uint32_t>(out, normX);
        const uint32_t normY = bozo::fmul(ctx, std::bit_cast<uint32_t>(as<FVector>(q)->y), invLength);
        call.write<uint32_t>(out + 4, normY);
        const uint32_t normZ = bozo::fmul(ctx, std::bit_cast<uint32_t>(as<FVector>(q)->z), invLength);
        call.write<uint32_t>(out + 8, normZ);
        const uint32_t normW = bozo::fmul(ctx, std::bit_cast<uint32_t>(as<FVector>(q)->w), invLength);
        call.write<uint32_t>(out + 0xc, normW);
        f[0] = normW;
        f[1] = normZ;
        f[2] = invLength;
    }
    close();
}
TMB_RESUMES(0x1dc6c0, 0x1dc744u);

// void mathfNormalizeQuaternionFromW(_fvector *out, _fvector *q): out = q with its w kept and its xyz scaled so the
// whole has length 1 (by the root of (1 - w^2) / |xyz|^2); an xyz with squared length under the constant at
// 0x4fa68c becomes (0, 0, root(1 - w^2)). Roots by sqrt.s, or sqrtf when that is not a number. s0 q, s1 out; f4
// q.x, f2 |xyz|^2, f3 the scale.
TMB_ROUTINE(0x1dc798, "mathfNormalizeQuaternionFromW__FP8_fvectorT0", calls, none)
{
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSqrtf = 0x2142d0, kZRooted = 0x1dc818, kScaleRooted = 0x1dc858, kOne = 0x3f800000;
    const RegVar quatIn{call, s0}; // s0, role 1
    const RegVar quatOut{call, s1}; // s1, role 1
    uint32_t fVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &zRoot = f[0]; // f0, role 4
    uint32_t &quatW = f[0]; // f0, role 5
    uint32_t &keptW = f[0]; // f0, role 8
    uint32_t &minLengthSq = f[3]; // f3, role 1
    uint32_t &quatX = f[4]; // f4
    const auto scaled = [&] {
        const uint32_t q = fvector, out = fVector;
        {
             // type: out FVector
             // type: q FVector
            call.write<uint32_t>(out, f[1]);
            const uint32_t scaledY = bozo::fmul(ctx, std::bit_cast<uint32_t>(as<FVector>(q)->y), f[3]);
            call.write<uint32_t>(out + 4, scaledY);
            const uint32_t scaledZ = bozo::fmul(ctx, std::bit_cast<uint32_t>(as<FVector>(q)->z), f[3]);
            call.write<uint32_t>(out + 8, scaledZ);
            f[0] = scaledY;
            f[1] = scaledZ;
        }
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        minLengthSq = call.read<uint32_t>(call.reg(28) + 0xffffb81cu); // 0x4fa68c
        quatIn.setFull(call.reg64(a1));
        fvector = quatIn;
        const uint32_t q = fvector;
        {
            const uint32_t xComponent = std::bit_cast<uint32_t>(as<FVector>(q)->x);
            const uint32_t yComponent = std::bit_cast<uint32_t>(as<FVector>(q)->y);
            const uint32_t xSquared = bozo::fmul(ctx, xComponent, xComponent);
            const uint32_t zComponent = std::bit_cast<uint32_t>(as<FVector>(q)->z);
            const uint32_t ySquared = bozo::fmul(ctx, yComponent, yComponent);
            const uint32_t zSquared = bozo::fmul(ctx, zComponent, zComponent);
            const uint32_t xySquaredSum = bozo::fadd(ctx, xSquared, ySquared);
            const uint32_t xyzLengthSq = bozo::fadd(ctx, xySquaredSum, zSquared);
            bozo::fcompare(ctx, bozo::ps2f::lt(xyzLengthSq, minLengthSq));
            f[0] = zSquared;
            f[1] = ySquared;
            f[2] = xyzLengthSq;
            quatX = xComponent;
        }
        quatOut.setFull(call.reg64(a0));
        fVector = quatOut;
        const uint32_t out = fVector;
        if (bozo::fcond(ctx))
        {
            // No axis to speak of: (0, 0, root(1 - w^2)).
            call.write<uint32_t>(out, 0);
            call.write<uint32_t>(out + 4, 0);
            call.leave(at, kOne);
            {
                const uint32_t one = kOne;
                const uint32_t wComponent = std::bit_cast<uint32_t>(as<FVector>(q)->w);
                const uint32_t wSquared = bozo::fmul(ctx, wComponent, wComponent);
                const uint32_t remainderSq = bozo::fsub(ctx, one, wSquared);
                const uint32_t root2 = bozo::fsqrt(ctx, remainderSq);
                bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
                f[0] = root2;
                f[1] = one;
                f[12] = remainderSq;
            }
            if (!bozo::fcond(ctx) && call.callGuest(8, kSqrtf, kZRooted))
                return;
            call.write<uint32_t>(out + 8, zRoot);
            break;
        }
        quatW = std::bit_cast<uint32_t>(as<FVector>(q)->w);
        call.leave(at, kOne);
        {
            const uint32_t one2 = kOne;
            const uint32_t quatWSquared = bozo::fmul(ctx, quatW, quatW);
            const uint32_t targetAxisSq = bozo::fsub(ctx, one2, quatWSquared);
            const uint32_t scaleSquared = bozo::fdiv(ctx, targetAxisSq, f[2]);
            const uint32_t root3 = bozo::fsqrt(ctx, scaleSquared);
            bozo::fcompare(ctx, bozo::ps2f::eq(root3, root3));
            f[0] = quatWSquared;
            f[1] = targetAxisSq;
            f[3] = root3;
            f[12] = scaleSquared;
        }
        if (bozo::fcond(ctx))
        {
            f[1] = bozo::fmul(ctx, quatX, f[3]);
            scaled();
            break;
        }
        if (call.callGuest(8, kSqrtf, kScaleRooted))
            return;
        [[fallthrough]];
    }
    case kScaleRooted:
        {
            const uint32_t inputX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint32_t lengthScale = f[0];
            const uint32_t scaledX = bozo::fmul(ctx, inputX, lengthScale);
            f[1] = scaledX;
            f[3] = lengthScale;
            quatX = inputX;
        }
        scaled();
        break;
    case kZRooted:
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        break;
    default:
        return;
    }
    keptW = std::bit_cast<uint32_t>(as<FVector>(fvector)->w);
    as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(keptW));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1dc798, 0x1dc818u, 0x1dc858u);

// void mathfRandVector(_fvector *v, float scale): a random direction: z = 1 + scale * (u - 4), u rand's low 23 bits
// as the mantissa of a float in [2, 4); r = root(1 - z^2) (sqrt.s, or sqrtf when not a number); the angle a = (a
// second rand's bits as a float in [1, 2), less 1) times the constant at 0x4fa678 (2 pi); v = (r sin a, z, r cos a). s1 v, s0 the mantissa mask; f20 scale then a, f21 r, f22 z, f23 1 (all four saved).
TMB_ROUTINE(0x1dc2a8, "mathfRandVector__FP8_fvectorf", calls, none)
{
    uint32_t vectorX;
    uint32_t vectorZ;
    uint64_t rand;
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kRand = 0x21d228, kSqrtf = 0x2142d0, kSinf = 0x213aa0, kCosf = 0x2138b0;
    constexpr uint32_t kFirst = 0x1dc2dc, kRooted = 0x1dc330, kSecond = 0x1dc33c, kSined = 0x1dc364,
                       kCosined = 0x1dc378;
    constexpr uint32_t kOne = 0x3f800000, kTwo = 0x40000000, kFour = 0x40800000;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{20, 0x30}, {23, 0x48}, {22, 0x40}, {21, 0x38}};
    const RegVar randBits{call, v0}; // v0, role 4
    const RegVar mantissaMask{call, s0}; // s0, role 1
    uint32_t fvector = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &sinAngle = f[0]; // f0, role 6
    uint32_t &scale = f[20]; // f20, role 1
    uint32_t &radius = f[21]; // f21
    uint32_t &one = f[23]; // f23
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        {
            const uint64_t outVector = call.reg64(a0);
            fvector = static_cast<uint32_t>(outVector);
            scale = f[12];
            mantissaMask = 0x7fffff;
            call.leave64(s1, outVector);
        }
        if (call.callGuest(8, kRand, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        rand = call.reg64(v0);
        {
            one = kOne;
            const uint32_t twoBits = kTwo;
            const uint64_t randIn2To4 = (rand & mantissaMask.full()) | wide(twoBits);
            const uint32_t fourBits = kFour;
            {
                const uint32_t four = kFour;
                const uint32_t centeredRand = bozo::fsub(ctx, static_cast<uint32_t>(randIn2To4), four);
                const uint32_t scaledOffset = bozo::fmul(ctx, centeredRand, scale);
                const uint32_t vectorY = bozo::fadd(ctx, scaledOffset, one);
                const uint32_t vectorYSq = bozo::fmul(ctx, vectorY, vectorY);
                const uint32_t radiusSq = bozo::fsub(ctx, one, vectorYSq);
                const uint32_t root = bozo::fsqrt(ctx, radiusSq);
                f[0] = scaledOffset;
                f[1] = vectorYSq;
                f[12] = radiusSq;
                radius = root;
                f[22] = vectorY;
            }
            call.leave(at, fourBits);
            call.leave64(v0, randIn2To4);
            call.leave(v1, twoBits);
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(radius, radius));
        if (!bozo::fcond(ctx))
        {
            if (call.callGuest(8, kSqrtf, kRooted))
                return;
            radius = f[0];
        }
        goto second;
    case kRooted:
        radius = f[0];
        goto second;
    case kSecond:
        goto angle;
    case kSined:
        goto sined;
    case kCosined:
        goto cosined;
    default:
        return;
    }
second:
    if (call.callGuest(8, kRand, kSecond))
        return;
angle:
    {
        const uint64_t randMantissa = randBits.full() & mantissaMask.full();
        const uint32_t oneBits = kOne;
        const uint64_t randIn1To2 = randMantissa | wide(oneBits);
        {
            const uint32_t twoPi = call.read<uint32_t>(call.reg(28) + 0xffffb808u); // 0x4fa678
            const uint32_t unitRand = bozo::fsub(ctx, static_cast<uint32_t>(randIn1To2), one);
            const uint32_t randomAngle = bozo::fmul(ctx, unitRand, twoPi);
            f[0] = twoPi;
            f[12] = randomAngle;
            f[20] = randomAngle;
        }
        call.leave64(v0, randIn1To2);
        call.leave(v1, oneBits);
    }
    if (call.callGuest(8, kSinf, kSined))
        return;
sined:
    vectorX = bozo::fmul(ctx, sinAngle, radius);
    f[0] = vectorX;
    as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(f[22]));
    f[12] = f[20];
    as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(vectorX));
    if (call.callGuest(8, kCosf, kCosined))
        return;
cosined:
    vectorZ = bozo::fmul(ctx, f[0], radius);
    f[0] = vectorZ;
    as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(vectorZ));
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(0x50, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1dc2a8, 0x1dc2dcu, 0x1dc330u, 0x1dc33cu, 0x1dc364u, 0x1dc378u);

// void mathfMatrixFromNormal(float (*matrix)[3], _fvector *normal): a matrix with n as its second row: with h the
// length of n's xy (sqrt.s, or sqrtf when not a number) over the constant at 0x4fa674 (1e-6), its first row (n.y / h,
// -n.x / h, 0) and third (-n.x n.z / h, -n.y n.z / h, h); else (1, 0, 0) and (0, -n.z, h). The fourth column and row
// cleared, m[3][3] = 1. s0 m, s1 n; f3 h.
TMB_ROUTINE(0x1dbef0, "mathfMatrixFromNormal__FPA3_fP8_fvector", calls, none)
{
    uint32_t eXCEPTION_TABLE_4f6e14;
    uint32_t firstRowX;
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSqrtf = 0x2142d0, kRooted = 0x1dbf50, kOne = 0x3f800000;
    const RegVar matrixOut{call, s0}; // s0, role 1
    const RegVar normalIn{call, s1}; // s1, role 1
    uint32_t matrix = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t normal = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &flatLength = f[3]; // f3
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        normalIn.setFull(call.reg64(a1));
        normal = normalIn;
        matrixOut.setFull(call.reg64(a0));
        matrix = matrixOut;
        const uint32_t m = matrix, n = normal;
        {
             // type: m Matrix4
            const uint32_t normalX = call.read<uint32_t>(n);
            as<Matrix4>(m)->m10 = std::bit_cast<float>(static_cast<uint32_t>(normalX));
            const uint32_t normalY = call.read<uint32_t>(n + 4);
            as<Matrix4>(m)->m11 = std::bit_cast<float>(static_cast<uint32_t>(normalY));
            const uint32_t normalZ = call.read<uint32_t>(n + 8);
            as<Matrix4>(m)->m12 = std::bit_cast<float>(static_cast<uint32_t>(normalZ));
            const uint32_t normX = call.read<uint32_t>(n);
            const uint32_t normY = call.read<uint32_t>(n + 4);
            const uint32_t normalXSq = bozo::fmul(ctx, normX, normX);
            const uint32_t normalYSq = bozo::fmul(ctx, normY, normY);
            const uint32_t flatLengthSq = bozo::fadd(ctx, normalXSq, normalYSq);
            const uint32_t root = bozo::fsqrt(ctx, flatLengthSq);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = normalYSq;
            f[1] = normalXSq;
            flatLength = root;
            f[12] = flatLengthSq;
        }
        if (!bozo::fcond(ctx))
        {
            if (call.callGuest(8, kSqrtf, kRooted))
                return;
            flatLength = f[0];
        }
    }
    else if (call.from == kRooted)
        flatLength = f[0];
    else
        return;
    const uint32_t m = matrix, n = normal;
    // type: m Matrix4
    eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(28) + 0xffffb804); // 0x4fa674
    f[0] = eXCEPTION_TABLE_4f6e14;
    bozo::fcompare(ctx, bozo::ps2f::lt(eXCEPTION_TABLE_4f6e14, flatLength));
    if (bozo::fcond(ctx))
    {
        firstRowX = bozo::fdiv(ctx, call.read<uint32_t>(n + 4), flatLength);
        f[1] = firstRowX;
        as<Matrix4>(m)->m00 = std::bit_cast<float>(static_cast<uint32_t>(firstRowX));
        f[1] ^= 0x80000000u;
        {
            const uint32_t negNormalX = call.read<uint32_t>(n) ^ 0x80000000u;
            const uint32_t firstRowY = bozo::fdiv(ctx, negNormalX, flatLength);
            as<Matrix4>(m)->m01 = std::bit_cast<float>(static_cast<uint32_t>(firstRowY));
            const uint32_t normZ = call.read<uint32_t>(n + 8);
            const uint32_t thirdRowX = bozo::fmul(ctx, firstRowY, normZ);
            as<Matrix4>(m)->m20 = std::bit_cast<float>(static_cast<uint32_t>(thirdRowX));
            const uint32_t normZAgain = call.read<uint32_t>(n + 8);
            const uint32_t thirdRowY = bozo::fmul(ctx, f[1], normZAgain);
            as<Matrix4>(m)->m21 = std::bit_cast<float>(static_cast<uint32_t>(thirdRowY));
            f[0] = thirdRowX;
            f[1] = thirdRowY;
            f[2] = normZAgain;
        }
    }
    else
    {
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(m)->m12);
        f[1] = kOne;
        f[0] ^= 0x80000000u;
        as<Matrix4>(m)->m01 = std::bit_cast<float>(static_cast<uint32_t>(0));
        as<Matrix4>(m)->m00 = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        as<Matrix4>(m)->m20 = std::bit_cast<float>(static_cast<uint32_t>(0));
        as<Matrix4>(m)->m21 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    }
    f[0] = 0;
    call.leave(at, kOne);
    f[1] = kOne;
    as<Matrix4>(m)->m22 = std::bit_cast<float>(static_cast<uint32_t>(flatLength));
    as<Matrix4>(m)->m33 = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    for (uint32_t offset : {0x8u, 0x2cu, 0x1cu, 0xcu, 0x38u, 0x34u, 0x30u})
        call.write<uint32_t>(m + offset, 0);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1dbef0, 0x1dbf50u);

// void mathfRotAxisToMatrix(float m[4][4], _fvector *rotAxis): the rotation of rotAxis.w radians about the axis
// rotAxis.xyz (Rodrigues: m[i][j] = t a_i a_j + c on the diagonal, +- s a_k off it, with s, c the angle's sine and
// cosine and t = 1 - c); the fourth row and column cleared, m[3][3] = 1. The axis is read again for each element
// (m may overlap it). s1 m, s0 rotAxis; f20 sin (saved at sp + 0x30); f0 cos, f3 t x, f5 t y, f6 t z, f7 1.
TMB_ROUTINE(0x1daa30, "mathfRotAxisToMatrix__FPA3_fP8_fvector", calls, none)
{
    enum
    {
        s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSinf = 0x213aa0, kCosf = 0x2138b0, kSined = 0x1daa54, kCosined = 0x1daa60, kOne = 0x3f800000;
    const RegVar axisIn{call, s0}; // s0, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &cosine = f[0]; // f0, role 2
    uint32_t &axisX = f[1]; // f1, role 3,12,16
    uint32_t &axisZ = f[1]; // f1, role 5,9,18
    uint32_t &axisY = f[1]; // f1, role 7,14
    uint32_t &tAxisX = f[3]; // f3, role 3
    uint32_t &tAxisY = f[5]; // f5, role 4
    uint32_t &oneLessCos = f[6]; // f6, role 3
    uint32_t &tAxisZ = f[6]; // f6, role 4
    uint32_t &one = f[7]; // f7
    uint32_t &sine = f[20]; // f20
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            as<MathfRotAxisToMatrixFrame>(call.sp())->savedF20 = f[20];
            const uint64_t rotAxis = call.reg64(a0);
            const uint64_t fVector = call.reg64(a1);
            f[12] = std::bit_cast<uint32_t>(as<FVector>(static_cast<uint32_t>(fVector))->w);
            axisIn.setFull(fVector);
            call.leave64(s1, rotAxis);
        }
        if (call.callGuest(8, kSinf, kSined))
            return;
        [[fallthrough]];
    case kSined:
        f[12] = std::bit_cast<uint32_t>(as<FVector>(axisIn)->w);
        sine = f[0];
        if (call.callGuest(8, kCosf, kCosined))
            return;
        break;
    case kCosined:
        break;
    default:
        return;
    }
    const uint32_t m = call.reg(s1), axis = axisIn;
    // type: axis FVector
    // type: m Matrix4
    const auto a = [&](uint32_t i) { return call.read<uint32_t>(axis + 4 * i); };
    const auto mul = [&](uint32_t x, uint32_t y) { return bozo::fmul(ctx, x, y); };
    const auto add = [&](uint32_t x, uint32_t y) { return bozo::fadd(ctx, x, y); };
    const auto sub = [&](uint32_t x, uint32_t y) { return bozo::fsub(ctx, x, y); };
    call.leave(at, kOne);
    one = kOne;
    axisX = a(0);
    oneLessCos = sub(one, cosine); // t
    f[5] = a(1);
    f[2] = a(2);
    ctx->r[ra].ud[0] = as<MathfRotAxisToMatrixFrame>(call.sp())->savedRa; // ra back already
    tAxisX = mul(oneLessCos, axisX); // t x
    tAxisY = mul(oneLessCos, f[5]); // t y
    tAxisZ = mul(oneLessCos, f[2]); // t z
    f[1] = add(mul(tAxisX, axisX), cosine);
    as<Matrix4>(m)->m00 = std::bit_cast<float>(static_cast<uint32_t>(f[1])); // t x x + c
    f[2] = a(1);
    axisZ = a(2);
    f[2] = mul(tAxisX, f[2]);
    f[1] = mul(axisZ, sine);
    f[2] = add(f[2], f[1]);
    as<Matrix4>(m)->m01 = std::bit_cast<float>(static_cast<uint32_t>(f[2])); // t x y + s z
    f[4] = a(2);
    axisY = a(1);
    f[3] = mul(tAxisX, f[4]);
    f[1] = mul(axisY, sine);
    f[3] = sub(f[3], f[1]);
    as<Matrix4>(m)->m02 = std::bit_cast<float>(static_cast<uint32_t>(f[3])); // t x z - s y
    f[2] = a(0);
    axisZ = a(2);
    f[2] = mul(tAxisY, f[2]);
    f[1] = mul(axisZ, sine);
    f[2] = sub(f[2], f[1]);
    as<Matrix4>(m)->m10 = std::bit_cast<float>(static_cast<uint32_t>(f[2])); // t y x - s z
    f[1] = add(mul(tAxisY, a(1)), cosine);
    as<Matrix4>(m)->m11 = std::bit_cast<float>(static_cast<uint32_t>(f[1])); // t y y + c
    f[2] = a(2);
    axisX = a(0);
    f[5] = mul(tAxisY, f[2]);
    f[1] = mul(axisX, sine);
    f[5] = add(f[5], f[1]);
    as<Matrix4>(m)->m12 = std::bit_cast<float>(static_cast<uint32_t>(f[5])); // t y z + s x
    f[2] = a(0);
    axisY = a(1);
    f[2] = mul(tAxisZ, f[2]);
    f[1] = mul(axisY, sine);
    f[2] = add(f[2], f[1]);
    as<Matrix4>(m)->m20 = std::bit_cast<float>(static_cast<uint32_t>(f[2])); // t z x + s y
    f[3] = a(1);
    axisX = a(0);
    f[3] = mul(tAxisZ, f[3]);
    f[1] = mul(axisX, sine);
    f[20] = as<MathfRotAxisToMatrixFrame>(call.sp())->savedF20;
    f[3] = sub(f[3], f[1]);
    as<Matrix4>(m)->m21 = std::bit_cast<float>(static_cast<uint32_t>(f[3])); // t z y - s x
    axisZ = a(2);
    as<Matrix4>(m)->m33 = std::bit_cast<float>(static_cast<uint32_t>(one));
    f[6] = mul(tAxisZ, axisZ);
    as<Matrix4>(m)->m30 = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<Matrix4>(m)->m03 = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<Matrix4>(m)->m13 = std::bit_cast<float>(static_cast<uint32_t>(0));
    f[6] = add(f[6], cosine);
    as<Matrix4>(m)->m23 = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<Matrix4>(m)->m32 = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<Matrix4>(m)->m31 = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<Matrix4>(m)->m22 = std::bit_cast<float>(static_cast<uint32_t>(f[6])); // t z z + c
    call.close64(0x40, {{s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1daa30, 0x1daa54u, 0x1daa60u);
// void mathfMatricesToRotAxis(fvector *axis, float (*a)[3], float (*b)[3]): the rotation (axis +0..+8, angle +0xc)
// taking matrix b to matrix a. The three row differences a - b (rows 0x10 apart) go to sp+0..0x2c and their squared
// lengths to sp+0x40..0x48; the two longest rows (s1, a2; ties keep the earlier) are used. If the longest is under
// 1e-6 the axis is (0, 0, 1) with angle 0. Otherwise axis = normalize(cross(longest, second)); with the longer row's
// row of a (s2): d = dot(axis, row) (mathfDotProduct), sp+0x50 = axis * d, sp+0x60 = (row + b's row) * 0.5,
// sp+0x80 = sp+0x50 - sp+0x60, sp+0x70 = row - sp+0x60; with |sp+0x80|^2 under 1e-6 the angle is pi. Else
// sp+0x90 = cross(sp+0x80, sp+0x70) + axis; when |sp+0x90|^2 < 0.99999 the axis is negated; the angle is
// 2 * atanf(sqrtf(|sp+0x70|^2 / |sp+0x80|^2)) (sqrtf called only when the sqrt is NaN). f20/f21 saved at sp+0x110/0x118.
TMB_ROUTINE(0x1dab78, "mathfMatricesToRotAxis__FP8_fvectorPA3_fT1", calls, none)
{
    uint32_t rowDiff;
    uint32_t rowLenSq02;
    uint32_t rowLenSq1;
    uint32_t c1eminus06;
    uint32_t piRadians;
    uint32_t root;
    uint32_t rotationAngle;
    uint32_t diffZ;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCrossProduct = 0x1da6a8, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kAtanf = 0x213530, kSqrtf = 0x2142d0, kAxisCrossed = 0x1dad00, kAxisNormalized = 0x1dad0c, kDotDone = 0x1dad18, kProjected = 0x1dad2c, kRowsAdded = 0x1dad40, kMidpoint = 0x1dad54, kFromMidpoint1 = 0x1dad68, kFromMidpoint2 = 0x1dad7c, kSideCrossed = 0x1dade8, kSideAdded = 0x1dadf8, kRooted = 0x1dae6c, kAngleDone = 0x1dae74, kComponent = 0x1dabd0, kRow = 0x1dabb8, kRowLength = 0x1dac10
    };
    const RegVar rowByteOffset{call, v0}; // v0, role 1
    const RegVar matrixBAt{call, v0}; // v0, role 2
    const RegVar diffRowAt{call, v0}; // v0, role 6
    const RegVar diffAt{call, v1}; // v1, role 1
    const RegVar lenSqAt{call, v1}; // v1, role 3
    const RegVar matrixAAt{call, a0}; // a0, role 1
    const RegVar lenSqTable{call, a1}; // a1, role 1
    const RegVar rowsMidpoint{call, s0}; // s0, role 1
    const RegVar sideVector{call, s0}; // s0, role 2
    const RegVar toRow{call, s1}; // s1, role 9
    const RegVar matrixA{call, s2}; // s2, role 1
    const RegVar currentRow{call, s2}; // s2, role 2
    const RegVar projection{call, s3}; // s3, role 1
    const RegVar axisOut{call, s4}; // s4, role 1
    const RegVar matrixB{call, s5}; // s5, role 1
    const RegVar projFromMid{call, s5}; // s5, role 2
    uint32_t fvector = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &rowLenSq = f[0]; // f0, role 7
    uint32_t &rowDot = f[0]; // f0, role 13
    uint32_t &ratioRoot = f[0]; // f0, role 27
    uint32_t &halfAngle = f[0]; // f0, role 28
    uint32_t &epsilon = f[21]; // f21, role 1
    uint32_t &toRowLengthSq = f[21]; // f21, role 2
    switch (call.from)
    {
    case 0:
        break;
    case kRow:
        goto row;
    case kComponent:
        goto component;
    case kRowLength:
        goto rowLength;
    case kAxisCrossed:
        goto axisCrossed;
    case kAxisNormalized:
        goto axisNormalized;
    case kDotDone:
        goto dotDone;
    case kProjected:
        goto projected;
    case kRowsAdded:
        goto rowsAdded;
    case kMidpoint:
        goto midpoint;
    case kFromMidpoint1:
        goto fromMidpoint1;
    case kFromMidpoint2:
        goto fromMidpoint2;
    case kSideCrossed:
        goto sideCrossed;
    case kSideAdded:
        goto sideAdded;
    case kRooted:
        goto rooted;
    case kAngleDone:
        goto angleDone;
    default:
        return;
    }
    call.open64(0x120, {{s2, 0xc0}, {s5, 0xf0}, {s4, 0xe0}, {s1, 0xb0}, {ra, 0x100}, {s3, 0xd0}, {s0, 0xa0}});
    {
        const uint64_t firstMatrix = call.reg64(a1);
        const uint64_t secondMatrix = call.reg64(a2);
        const uint64_t axis = call.reg64(a0);
        const uint32_t rowLenSqAt = call.sp() + offsetof(MathfMatricesToRotAxisFrame, rowLenSq0);
        as<MathfMatricesToRotAxisFrame>(call.sp())->savedF21 = f[21];
        as<MathfMatricesToRotAxisFrame>(call.sp())->savedF20 = f[20];
        rowByteOffset = 0x0u;
        lenSqTable = rowLenSqAt;
        call.leave(s1, 0);
        matrixA.setFull(firstMatrix);
        axisOut.setFull(axis);
        fvector = axisOut;
        matrixB.setFull(secondMatrix);
    }
row:
    call.leave(a2, 2);
    matrixAAt = rowByteOffset + matrixA;
    diffAt = rowByteOffset + call.sp();
    call.leave(s1, call.reg(s1) + 1);
    matrixBAt = rowByteOffset + matrixB;
    while (true)
    {
component:
        f[0] = call.read<uint32_t>(matrixAAt);
        call.leave(a2, call.reg(a2) - 0x1);
        f[1] = call.read<uint32_t>(matrixBAt);
        call.leave(a0, matrixAAt + 4);
        call.leave(v0, matrixBAt + 4);
        rowDiff = bozo::fsub(ctx, f[0], f[1]);
        f[0] = rowDiff;
        call.write<uint32_t>(diffAt, rowDiff);
        call.leave(v1, diffAt + 4);
        if (static_cast<int64_t>(call.reg64(a2)) < 0)
            break;
        if (call.checkpoint(32, kComponent)) return;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 3);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s1) << 4);
        if (c)
        {
            if (call.checkpoint(32, kRow)) return;
            goto row;
        }
    }
    lenSqAt.setFull(lenSqTable.full());
    diffRowAt.setFull(call.reg64(sp));
    call.leave(s1, 2);
    while (true)
    {
rowLength:
        f[0] = call.read<uint32_t>(diffRowAt);
        call.leave(s1, call.reg(s1) - 0x1);
        {
            const uint32_t diffY = call.read<uint32_t>(diffRowAt + 4);
            const uint32_t diffXSq = bozo::fmul(ctx, f[0], f[0]);
            diffZ = call.read<uint32_t>(diffRowAt + 8);
            const uint32_t diffYSq = bozo::fmul(ctx, diffY, diffY);
            f[0] = diffXSq;
            f[2] = diffYSq;
        }
        call.leave(v0, diffRowAt + 0x10);
        {
            const uint32_t diffZSq = bozo::fmul(ctx, diffZ, diffZ);
            const uint32_t partialDiffSq = bozo::fadd(ctx, f[0], f[2]);
            const uint32_t rowDiffLengthSq = bozo::fadd(ctx, partialDiffSq, diffZSq);
            call.write<uint32_t>(lenSqAt, rowDiffLengthSq);
            f[0] = rowDiffLengthSq;
            f[1] = diffZSq;
        }
        call.leave(v1, lenSqAt + 4);
        if (static_cast<int64_t>(call.reg64(s1)) < 0)
            break;
        if (call.checkpoint(32, kRowLength)) return;
    }
    rowLenSq02 = as<MathfMatricesToRotAxisFrame>(call.sp())->rowLenSq0;
    f[1] = rowLenSq02;
    call.leave(s1, 0);
    rowLenSq1 = as<MathfMatricesToRotAxisFrame>(call.sp())->rowLenSq1;
    f[0] = rowLenSq1;
    bozo::fcompare(ctx, bozo::ps2f::lt(rowLenSq02, rowLenSq1));
    call.leave(a2, 1);
    if (bozo::fcond(ctx))
    {
        call.leave(s1, 1);
        call.leave(a2, 0);
    }
    {
        const uint32_t rowOffset = call.reg(s1) << 2;
        f[1] = as<MathfMatricesToRotAxisFrame>(call.sp())->rowLenSq2;
        const uint32_t rowLenSqEntryAt = lenSqTable + rowOffset;
        rowLenSq = call.read<uint32_t>(rowLenSqEntryAt);
        call.leave(v0, rowLenSqEntryAt);
        call.leave(v1, rowOffset);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(rowLenSq, f[1]));
    call.leave(v0, call.reg(a2) << 2);
    if (bozo::fcond(ctx))
    {
        call.move(a2, s1);
        call.leave(v1, 8);
        call.leave(s1, 2);
    }
    else
    {
        call.leave(v0, lenSqTable + call.reg(v0));
        f[0] = call.read<uint32_t>(call.reg(v0));
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (bozo::fcond(ctx))
        {
            call.leave(a2, 2);
        }
    }
    call.leave(v0, lenSqTable + call.reg(v1));
    c1eminus06 = 0x358637bdu; // 1e-06f
    epsilon = c1eminus06;
    f[0] = call.read<uint32_t>(call.reg(v0));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], c1eminus06));
    call.leave(s1, call.reg(s1) << 4);
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[0] = 0x3f800000u;
        as<FVector>(fvector)->w = std::bit_cast<float>(static_cast<uint32_t>(0));
        as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(0x3f800000u));
        as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(0));
        as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(0));
    }
    else
    {
        {
            const uint32_t otherRowOffset = call.reg(a2) << 4;
            const uint32_t lhs = call.sp() + call.reg(s1);
            const uint32_t rhs = call.sp() + otherRowOffset;
            const uint64_t axisFull = axisOut.full();
            const uint32_t rowAt = matrixA + call.reg(s1);
            call.leave64(a0, axisFull);
            call.leave(a1, lhs);
            call.leave(a2, rhs);
            currentRow = rowAt;
        }
        if (call.callGuest(8, kMathfCrossProduct, kAxisCrossed)) return;
    axisCrossed:
        if (call.callGuest(8, kMathfNormalize, kAxisNormalized, {argIn64(a0, axisOut.full()), argIn64(a1, axisOut.full())})) return;
    axisNormalized:
        if (call.callGuest(8, kMathfDotProduct, kDotDone, {argIn64(a0, axisOut.full()), argIn64(a1, currentRow.full())})) return;
    dotDone:
        projection = call.sp() + offsetof(MathfMatricesToRotAxisFrame, axisProjection);
        f[12] = rowDot;
        if (call.callGuest(8, kMathfScaleVector, kProjected, {argIn64(a0, projection.full()), argIn64(a1, axisOut.full())})) return;
    projected:
        rowsMidpoint = call.sp() + offsetof(MathfMatricesToRotAxisFrame, rowMidpoint);
        if (call.callGuest(8, kMathfAddVector, kRowsAdded, {argIn(a2, matrixB + call.reg(s1)), argIn64(a0, rowsMidpoint.full()), argIn64(a1, currentRow.full())})) return;
    rowsAdded:
        {
            f[12] = 0x3f000000u;
            const uint64_t out = rowsMidpoint.full();
            const uint64_t source = rowsMidpoint.full();
            call.leave(at, 0x3f000000);
            if (call.callGuest(8, kMathfScaleVector, kMidpoint, {argIn64(a0, out), argIn64(a1, source)})) return;
        }
    midpoint:
        projFromMid = call.sp() + offsetof(MathfMatricesToRotAxisFrame, projFromMidX);
        if (call.callGuest(8, kMathfSubVector, kFromMidpoint1, {argIn64(a1, projection.full()), argIn64(a0, projFromMid.full()), argIn64(a2, rowsMidpoint.full())})) return;
    fromMidpoint1:
        toRow = call.sp() + offsetof(MathfMatricesToRotAxisFrame, toRowX);
        if (call.callGuest(8, kMathfSubVector, kFromMidpoint2, {argIn64(a1, currentRow.full()), argIn64(a2, rowsMidpoint.full()), argIn64(a0, toRow.full())})) return;
    fromMidpoint2:
        {
            const uint32_t projFromMidX2 = as<MathfMatricesToRotAxisFrame>(call.sp())->projFromMidX;
            const uint32_t projFromMidY = as<MathfMatricesToRotAxisFrame>(call.sp())->projFromMidY;
            const uint32_t projFromMidXSq = bozo::fmul(ctx, projFromMidX2, projFromMidX2);
            const uint32_t projFromMidZ = as<MathfMatricesToRotAxisFrame>(call.sp())->projFromMidZ;
            const uint32_t projFromMidYSq = bozo::fmul(ctx, projFromMidY, projFromMidY);
            const uint32_t toRowX2 = as<MathfMatricesToRotAxisFrame>(call.sp())->toRowX;
            const uint32_t projFromMidZSq = bozo::fmul(ctx, projFromMidZ, projFromMidZ);
            const uint32_t toRowY = as<MathfMatricesToRotAxisFrame>(call.sp())->toRowY;
            const uint32_t toRowXSq = bozo::fmul(ctx, toRowX2, toRowX2);
            const uint32_t toRowZ = as<MathfMatricesToRotAxisFrame>(call.sp())->toRowZ;
            const uint32_t projFromMidXYSq = bozo::fadd(ctx, projFromMidXSq, projFromMidYSq);
            const uint32_t toRowYSq = bozo::fmul(ctx, toRowY, toRowY);
            const uint32_t toRowZSq = bozo::fmul(ctx, toRowZ, toRowZ);
            const uint32_t projFromMidLengthSq = bozo::fadd(ctx, projFromMidXYSq, projFromMidZSq);
            const uint32_t toRowXYSq = bozo::fadd(ctx, toRowXSq, toRowYSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(projFromMidLengthSq, epsilon));
            const uint32_t toRowSquaredLength = bozo::fadd(ctx, toRowXYSq, toRowZSq);
            f[0] = toRowYSq;
            f[1] = toRowZSq;
            f[2] = toRowXYSq;
            f[3] = projFromMidYSq;
            f[4] = projFromMidXYSq;
            f[5] = projFromMidZSq;
            f[20] = projFromMidLengthSq;
            toRowLengthSq = toRowSquaredLength;
        }
        if (bozo::fcond(ctx))
        {
            piRadians = 0x40490fdbu; // 3.14159f
            f[0] = piRadians;
            as<FVector>(fvector)->w = std::bit_cast<float>(static_cast<uint32_t>(piRadians));
            goto done;
        }
        sideVector = call.sp() + offsetof(MathfMatricesToRotAxisFrame, sideX);
        if (call.callGuest(8, kMathfCrossProduct, kSideCrossed, {argIn64(a1, projFromMid.full()), argIn64(a2, toRow.full()), argIn64(a0, sideVector.full())})) return;
    sideCrossed:
        call.move(a0, s0);
        call.move(a2, s4);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfAddVector, kSideAdded)) return;
    sideAdded:
        {
            const uint32_t sideX2 = as<MathfMatricesToRotAxisFrame>(call.sp())->sideX;
            const uint32_t sideY = as<MathfMatricesToRotAxisFrame>(call.sp())->sideY;
            const uint32_t sideXSq = bozo::fmul(ctx, sideX2, sideX2);
            const uint32_t sideZ = as<MathfMatricesToRotAxisFrame>(call.sp())->sideZ;
            const uint32_t sideYSq = bozo::fmul(ctx, sideY, sideY);
            const uint32_t c0_99999 = 0x3f7fff58u; // 0.99999f
            const uint32_t sideZSq = bozo::fmul(ctx, sideZ, sideZ);
            const uint32_t sideXYSq = bozo::fadd(ctx, sideXSq, sideYSq);
            const uint32_t sideLengthSq = bozo::fadd(ctx, sideXYSq, sideZSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(sideLengthSq, c0_99999));
            const uint32_t lengthRatioSq = bozo::fdiv(ctx, toRowLengthSq, f[20]);
            f[0] = sideLengthSq;
            f[1] = sideZSq;
            f[2] = sideYSq;
            f[3] = c0_99999;
            f[12] = lengthRatioSq;
        }
        if (bozo::fcond(ctx))
        {
            f[0] = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            f[1] = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
            f[2] = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            f[0] = f[0] ^ 0x80000000;
            f[1] = f[1] ^ 0x80000000;
            f[2] = f[2] ^ 0x80000000;
            as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
            as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(f[2]));
        }
        root = bozo::fsqrt(ctx, f[12]);
        f[0] = root;
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        if (!bozo::fcond(ctx))
        {
             if (call.callGuest(8, kSqrtf, kRooted)) return;
        }
    rooted:
        f[12] = ratioRoot;
        if (call.callGuest(8, kAtanf, kAngleDone)) return;
    angleDone:
        rotationAngle = bozo::fadd(ctx, halfAngle, halfAngle);
        f[0] = rotationAngle;
        as<FVector>(fvector)->w = std::bit_cast<float>(static_cast<uint32_t>(rotationAngle));
    }
done:
    call.leave64(ra, as<MathfMatricesToRotAxisFrame>(call.sp())->savedRa);
    call.leave64(s5, as<MathfMatricesToRotAxisFrame>(call.sp())->savedS5);
    call.leave64(s4, as<MathfMatricesToRotAxisFrame>(call.sp())->savedS4);
    call.leave64(s3, as<MathfMatricesToRotAxisFrame>(call.sp())->savedS3);
    call.leave64(s2, as<MathfMatricesToRotAxisFrame>(call.sp())->savedS2);
    call.leave64(s1, as<MathfMatricesToRotAxisFrame>(call.sp())->savedS1);
    call.leave64(s0, as<MathfMatricesToRotAxisFrame>(call.sp())->savedS0);
    f[21] = as<MathfMatricesToRotAxisFrame>(call.sp())->savedF21;
    f[20] = as<MathfMatricesToRotAxisFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x1dab78, 0x1dabb8u, 0x1dabd0u, 0x1dac10u, 0x1dad00u, 0x1dad0cu, 0x1dad18u, 0x1dad2cu, 0x1dad40u, 0x1dad54u, 0x1dad68u, 0x1dad7cu, 0x1dade8u, 0x1dadf8u, 0x1dae6cu, 0x1dae74u);

// void mathfViewScreenMatrix(float (*view)[3], float (*proj)[3], float (*clip)[3], f12 scrz, f13 ax, f14 ay,
// f15 cx, f16 cy, f17 zmin, f18 zmax, f19 n, stack f, x, y) (the stack floats at sp+0x140/0x148/0x150 after the
// frame). With fn = f * n: a = fn * (zmax - zmin) / (f - n), b = (zmin * f - zmax * n) / (f - n). sp+0x40 = unit
// matrix with scrz at [0][0] and [1][1], [2][2] 0, [2][3] 1, [3][2] 1, [3][3] 0; sp+0 = unit matrix with ax, ay on
// the diagonal, cx, cy at [0][3], [1][3], a, b at [2][2], [2][3]; view = sp+0 x sp+0x40 (mathfMulMatrix). proj =
// unit with [0][0] = [1][1] = 2n / (2 * (1024 n / scrz)), [2][2] = (f + n) / (f - n), [2][3] = -2 fn / (f - n),
// [3][2] 1, [3][3] 0. clip = the same with [0][0] = 2n / (2 * (n x / scrz)), [1][1] = 2n / (2 * (n y / scrz)).
// Every product and quotient in the original order; f20..f31 saved at sp+0xe0..0x138 (f16 kept at sp+0x80).
TMB_ROUTINE(0x1db678, "mathfViewScreenMatrix__FPA3_fT0T0fffffffffff", calls, none)
{
    uint32_t near1024;
    uint32_t farNearZRange;
    uint32_t farMinusNear;
    uint32_t depthOffsetNumer;
    uint32_t cy;
    uint32_t argFar;
    uint32_t c1024;
    uint32_t negNear;
    uint32_t nearPlane;
    uint32_t screenZ;
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulMatrix = 0x1da318, kMathfUnitMatrix = 0x1db098, kScreenUnit = 0x1db73c, kTransformUnit = 0x1db764, kViewDone = 0x1db790, kProjectionUnit = 0x1db798, kClipUnit = 0x1db7f8
    };
    const RegVar projOut{call, s0}; // s0
    const RegVar clipOut{call, s1}; // s1
    uint32_t projMatrix = projOut; // what s0 holds (a resume re-enters here)
    uint32_t clipMatrix = clipOut; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &nearDistance = f[20]; // f20, role 1
    uint32_t &depthScale = f[24]; // f24, role 1
    uint32_t &farTimesNear = f[25]; // f25, role 1
    uint32_t &twoNear = f[26]; // f26, role 1
    uint32_t &argScrZ = f[12]; // f12, role 0
    uint32_t &argAx = f[13]; // f13, role 0
    uint32_t &argAy = f[14]; // f14, role 0
    uint32_t &argCx = f[15]; // f15, role 0
    uint32_t &argCy = f[16]; // f16, role 0
    uint32_t &argZMin = f[17]; // f17, role 0
    uint32_t &argZMax = f[18]; // f18, role 0
    uint32_t &argNear = f[19]; // f19, role 0
    uint32_t &farClip = f[24]; // f24, role 1
    uint32_t &scrz = f[27]; // f27, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kScreenUnit:
        goto screenUnit;
    case kTransformUnit:
        goto transformUnit;
    case kViewDone:
        goto viewDone;
    case kProjectionUnit:
        goto projectionUnit;
    case kClipUnit:
        goto clipUnit;
    default:
        return;
    }
    call.open64(0x140, {{s3, 0xc0}, {s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}, {ra, 0xd0}});
    {
        {
            c1024 = 0x44800000u;
            as<MathfViewScreenMatrixFrame>(call.sp())->savedF22 = f[22];
            as<MathfViewScreenMatrixFrame>(call.sp())->savedF21 = f[21];
            const uint32_t negZMax = argZMax ^ 0x80000000;
            const uint32_t negZMin = argZMin ^ 0x80000000;
            as<MathfViewScreenMatrixFrame>(call.sp())->savedF24 = f[24];
            argFar = as<MathfViewScreenMatrixFrame>(call.sp())->argFar;
            as<MathfViewScreenMatrixFrame>(call.sp())->savedF20 = f[20];
            nearPlane = argNear;
            as<MathfViewScreenMatrixFrame>(call.sp())->savedF25 = f[25];
            const uint32_t farNear = bozo::fmul(ctx, argFar, nearPlane);
            const uint32_t negZMaxNear = bozo::fmul(ctx, negZMax, nearPlane);
            const uint32_t zMinFar = bozo::fmul(ctx, argZMin, argFar);
            as<MathfViewScreenMatrixFrame>(call.sp())->savedF27 = f[27];
            const uint32_t zRange = bozo::fadd(ctx, negZMin, argZMax);
            screenZ = argScrZ;
            negNear = nearPlane ^ 0x80000000;
            f[17] = zMinFar;
            nearDistance = nearPlane;
            f[21] = zRange;
            f[22] = negZMaxNear;
            farClip = argFar;
            farTimesNear = farNear;
            scrz = screenZ;
        }
        const uint32_t matrix3 = call.sp() + offsetof(MathfViewScreenMatrixFrame, screenScrz0);
        near1024 = bozo::fmul(ctx, nearPlane, c1024);
        f[1] = near1024;
        const uint64_t view = call.reg64(a0);
        farNearZRange = bozo::fmul(ctx, farTimesNear, f[21]);
        farMinusNear = bozo::fadd(ctx, negNear, argFar);
        f[0] = farMinusNear;
        depthOffsetNumer = bozo::fadd(ctx, f[22], f[17]);
        as<MathfViewScreenMatrixFrame>(call.sp())->savedF31 = f[31];
        as<MathfViewScreenMatrixFrame>(call.sp())->savedF30 = f[30];
        const uint64_t proj = call.reg64(a1);
        as<MathfViewScreenMatrixFrame>(call.sp())->savedF29 = f[29];
        const uint64_t clip = call.reg64(a2);
        as<MathfViewScreenMatrixFrame>(call.sp())->savedF28 = f[28];
        f[31] = bozo::fdiv(ctx, near1024, screenZ);
        as<MathfViewScreenMatrixFrame>(call.sp())->savedF23 = f[23];
        f[29] = argAx;
        f[30] = argAy;
        f[28] = argCx;
        f[21] = bozo::fdiv(ctx, farNearZRange, farMinusNear);
        as<MathfViewScreenMatrixFrame>(call.sp())->savedF26 = f[26];
        f[22] = bozo::fdiv(ctx, depthOffsetNumer, farMinusNear);
        as<MathfViewScreenMatrixFrame>(call.sp())->cy = argCy;
        f[23] = as<MathfViewScreenMatrixFrame>(call.sp())->argY;
        twoNear = bozo::fadd(ctx, nearPlane, nearPlane);
        call.leave(at, 0x44800000);
        call.leave(a0, matrix3);
        projOut.setFull(proj);
        projMatrix = projOut;
        clipOut.setFull(clip);
        clipMatrix = clipOut;
        call.leave(s2, matrix3);
        call.leave64(s3, view);
    }
    if (call.callGuest(8, kMathfUnitMatrix, kScreenUnit)) return;
screenUnit:
    {
        f[0] = 0x3f800000u;
        const uint64_t matrix = call.reg64(sp);
        as<MathfViewScreenMatrixFrame>(call.sp())->screenScrz0 = scrz;
        as<MathfViewScreenMatrixFrame>(call.sp())->screenScrz1 = scrz;
        as<MathfViewScreenMatrixFrame>(call.sp())->screen22 = 0;
        as<MathfViewScreenMatrixFrame>(call.sp())->screen33 = 0;
        as<MathfViewScreenMatrixFrame>(call.sp())->screen32 = 0x3f800000u;
        as<MathfViewScreenMatrixFrame>(call.sp())->screen23 = 0x3f800000u;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kMathfUnitMatrix, kTransformUnit, {argIn64(a0, matrix)})) return;
    }
transformUnit:
    cy = as<MathfViewScreenMatrixFrame>(call.sp())->cy;
    f[1] = cy;
    call.move(a2, s2);
    as<MathfViewScreenMatrixFrame>(call.sp())->transformAx = f[29];
    call.move(a0, s3);
    as<MathfViewScreenMatrixFrame>(call.sp())->transformAy = f[30];
    call.move(a1, sp);
    as<MathfViewScreenMatrixFrame>(call.sp())->transformA = f[21];
    as<MathfViewScreenMatrixFrame>(call.sp())->transformCx = f[28];
    as<MathfViewScreenMatrixFrame>(call.sp())->transformB = f[22];
    as<MathfViewScreenMatrixFrame>(call.sp())->transformCy = cy;
    if (call.callGuest(8, kMathfMulMatrix, kViewDone)) return;
viewDone:
    if (call.callGuest(8, kMathfUnitMatrix, kProjectionUnit, {argIn64(a0, projOut.full())})) return;
projectionUnit:
    {
        {
            const uint32_t depthSpan = bozo::fsub(ctx, farClip, nearDistance);
            const uint32_t farPlusNear = bozo::fadd(ctx, farClip, nearDistance);
            const uint32_t negTwoFarNear = bozo::fmul(ctx, farTimesNear, 0xc0000000u);
            element<&GameData::viewClipMats>(projMatrix + 0x3c) = 0;
            element<&GameData::viewClipMats>(projMatrix + 0x38) = 0x3f800000u;
            const uint32_t projWidth = bozo::fadd(ctx, f[31], f[31]);
            const uint32_t projZScale = bozo::fdiv(ctx, farPlusNear, depthSpan);
            f[0] = projWidth;
            f[1] = depthSpan;
            f[2] = 0x3f800000u;
            depthScale = projZScale;
            f[25] = negTwoFarNear;
        }
        const uint64_t matrix2 = clipOut.full();
        {
            const uint32_t projZOffset = bozo::fdiv(ctx, f[25], f[1]);
            const uint32_t argX = as<MathfViewScreenMatrixFrame>(call.sp())->argX;
            const uint32_t nearY = bozo::fmul(ctx, nearDistance, f[23]);
            const uint32_t projXYScale = bozo::fdiv(ctx, twoNear, f[0]);
            const uint32_t nearX = bozo::fmul(ctx, nearDistance, argX);
            const uint32_t clipHalfHeight = bozo::fdiv(ctx, nearY, scrz);
            element<&GameData::viewClipMats>(projMatrix + 0x28) = depthScale;
            const uint32_t clipHalfWidth = bozo::fdiv(ctx, nearX, scrz);
            element<&GameData::viewClipMats>(projMatrix + 0x2c) = projZOffset;
            element<&GameData::viewClipMats>(projMatrix + 0x14) = projXYScale;
            element<&GameData::viewClipMats>(projMatrix) = projXYScale;
            f[0] = projXYScale;
            f[1] = argX;
            f[20] = nearX;
            f[23] = clipHalfHeight;
            f[25] = projZOffset;
            f[31] = clipHalfWidth;
        }
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kMathfUnitMatrix, kClipUnit, {argIn64(a0, matrix2)})) return;
    }
clipUnit:
    {
        {
            const uint32_t clipHeight = bozo::fadd(ctx, f[23], f[23]);
            const uint32_t clipWidth = bozo::fadd(ctx, f[31], f[31]);
            element<&GameData::viewFovMats>(clipMatrix + 0x28) = depthScale;
            element<&GameData::viewFovMats>(clipMatrix + 0x2c) = f[25];
            element<&GameData::viewFovMats>(clipMatrix + 0x38) = 0x3f800000u;
            const uint32_t clipXScale = bozo::fdiv(ctx, twoNear, clipWidth);
            element<&GameData::viewFovMats>(clipMatrix + 0x3c) = 0;
            const uint32_t clipYScale = bozo::fdiv(ctx, twoNear, clipHeight);
            f[0] = clipXScale;
            f[2] = 0x3f800000u;
            f[26] = clipYScale;
        }
        const uint64_t savedRa = as<MathfViewScreenMatrixFrame>(call.sp())->savedRa;
        const uint64_t savedS3 = as<MathfViewScreenMatrixFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<MathfViewScreenMatrixFrame>(call.sp())->savedS2;
        const uint64_t savedS0 = as<MathfViewScreenMatrixFrame>(call.sp())->savedS0;
        f[31] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF31;
        element<&GameData::viewFovMats>(clipMatrix) = f[0];
        element<&GameData::viewFovMats>(clipMatrix + 0x14) = f[26];
        const uint64_t savedS1 = as<MathfViewScreenMatrixFrame>(call.sp())->savedS1;
        f[30] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF30;
        f[29] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF29;
        f[28] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF28;
        f[27] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF27;
        f[26] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF26;
        f[25] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF25;
        f[24] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF24;
        f[23] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF23;
        f[22] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF22;
        f[21] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF21;
        f[20] = as<MathfViewScreenMatrixFrame>(call.sp())->savedF20;
        call.leave(at, 0x3f800000);
        projOut.setFull(savedS0);
        projMatrix = projOut;
        clipOut.setFull(savedS1);
        clipMatrix = clipOut;
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x1db678, 0x1db73cu, 0x1db764u, 0x1db790u, 0x1db798u, 0x1db7f8u);

// void mathfDumpMatrix(float (*m)[3]): prints the 4x4 float matrix m row by row: each element widened by __fptodp
// and printed with printf("%6.3f %6.3f %6.3f %6.3f") plus a newline (the last row with two, as a tail jump).
// s0 m, s3 the row format (0x4f2d30), s1 the last row's format (0x4f2d50), s4/s2/s1/s3 the doubles kept.
TMB_ROUTINE(0x1db878, "mathfDumpMatrix__FPA3_f", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFptodp = 0x219b38, kPrintf = 0x21d1c8, kRow0X = 0x1db8a8, kRow0Y = 0x1db8b4, kRow0Z = 0x1db8c0, kRow0W = 0x1db8cc, kRow0Printed = 0x1db8e4, kRow1X = 0x1db8ec, kRow1Y = 0x1db8f8, kRow1Z = 0x1db904, kRow1W = 0x1db910, kRow1Printed = 0x1db928, kRow2X = 0x1db930, kRow2Y = 0x1db93c, kRow2Z = 0x1db948, kRow2W = 0x1db954, kRow2Printed = 0x1db96c, kRow3X = 0x1db97c, kRow3Y = 0x1db988, kRow3Z = 0x1db994, kRow3W = 0x1db9a0
    };
    const RegVar rowFormat{call, s3}; // s3, role 1
    const RegVar wAsDouble{call, v0}; // v0, role 4,9,14
    const RegVar dumpedMatrix{call, s0}; // s0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &matrixValue = f[12]; // f12
    const auto finish = [&] { call.close64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kRow0X:
        goto row0X;
    case kRow0Y:
        goto row0Y;
    case kRow0Z:
        goto row0Z;
    case kRow0W:
        goto row0W;
    case kRow0Printed:
        goto row0Printed;
    case kRow1X:
        goto row1X;
    case kRow1Y:
        goto row1Y;
    case kRow1Z:
        goto row1Z;
    case kRow1W:
        goto row1W;
    case kRow1Printed:
        goto row1Printed;
    case kRow2X:
        goto row2X;
    case kRow2Y:
        goto row2Y;
    case kRow2Z:
        goto row2Z;
    case kRow2W:
        goto row2W;
    case kRow2Printed:
        goto row2Printed;
    case kRow3X:
        goto row3X;
    case kRow3Y:
        goto row3Y;
    case kRow3Z:
        goto row3Z;
    case kRow3W:
        goto row3W;
    default:
        return;
    }
    call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
    {
        const uint64_t matrix4 = call.reg64(a0);
        // type: matrix4 Matrix4
        matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(static_cast<uint32_t>(matrix4))->m00);
        dumpedMatrix.setFull(matrix4);
        rowFormat = 0x4f2d30u;
    }
    if (call.callGuest(8, kFptodp, kRow0X)) return;
row0X:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m01);
    call.move(s4, v0);
    if (call.callGuest(8, kFptodp, kRow0Y)) return;
row0Y:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m02);
    call.move(s2, v0);
    if (call.callGuest(8, kFptodp, kRow0Z)) return;
row0Z:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m03);
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kRow0W)) return;
row0W:
    if (call.callGuest(8, kPrintf, kRow0Printed, {argIn64(a1, call.reg64(s4)), argIn64(a2, call.reg64(s2)), argIn64(a3, call.reg64(s1)), argIn64(a0, rowFormat.full()), argIn64(t0, wAsDouble.full())})) return;
row0Printed:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m10);
    if (call.callGuest(8, kFptodp, kRow1X)) return;
row1X:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m11);
    call.move(s4, v0);
    if (call.callGuest(8, kFptodp, kRow1Y)) return;
row1Y:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m12);
    call.move(s2, v0);
    if (call.callGuest(8, kFptodp, kRow1Z)) return;
row1Z:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m13);
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kRow1W)) return;
row1W:
    if (call.callGuest(8, kPrintf, kRow1Printed, {argIn64(a1, call.reg64(s4)), argIn64(a2, call.reg64(s2)), argIn64(a3, call.reg64(s1)), argIn64(a0, rowFormat.full()), argIn64(t0, wAsDouble.full())})) return;
row1Printed:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m20);
    if (call.callGuest(8, kFptodp, kRow2X)) return;
row2X:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m21);
    call.move(s4, v0);
    if (call.callGuest(8, kFptodp, kRow2Y)) return;
row2Y:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m22);
    call.move(s2, v0);
    if (call.callGuest(8, kFptodp, kRow2Z)) return;
row2Z:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m23);
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kRow2W)) return;
row2W:
    if (call.callGuest(8, kPrintf, kRow2Printed, {argIn64(a0, rowFormat.full()), argIn64(a1, call.reg64(s4)), argIn64(a2, call.reg64(s2)), argIn64(a3, call.reg64(s1)), argIn64(t0, wAsDouble.full())})) return;
row2Printed:
    {
        matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m30);
        call.leave(s1, 0x4f2d50u);
    }
    if (call.callGuest(8, kFptodp, kRow3X)) return;
row3X:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m31);
    call.move(s4, v0);
    if (call.callGuest(8, kFptodp, kRow3Y)) return;
row3Y:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m32);
    call.move(s3, v0);
    if (call.callGuest(8, kFptodp, kRow3Z)) return;
row3Z:
    matrixValue = std::bit_cast<uint32_t>(as<Matrix4>(dumpedMatrix)->m33);
    call.move(s2, v0);
    if (call.callGuest(8, kFptodp, kRow3W)) return;
row3W:
    call.move(a0, s1);
    call.move(a1, s4);
    call.move(a2, s3);
    call.move(a3, s2);
    call.move(t0, v0);
    finish();
    call.tailGuest(kPrintf);
    return;
}
TMB_RESUMES(0x1db878, 0x1db8a8u, 0x1db8b4u, 0x1db8c0u, 0x1db8ccu, 0x1db8e4u, 0x1db8ecu, 0x1db8f8u, 0x1db904u, 0x1db910u, 0x1db928u, 0x1db930u, 0x1db93cu, 0x1db948u, 0x1db954u, 0x1db96cu, 0x1db97cu, 0x1db988u, 0x1db994u, 0x1db9a0u);

// void mathfMatrixFromCsAndPlane(float (*m)[3], cs *c, fvector *normal): a frame from the plane's normal and the
// coordinate system c's matrix (+0x20 its forward row). Row 2 (+0x20) = normal; row 0 = cross(row 1, row 2). When
// |x| + |y| + |z| of that row 0 is under 0.96: row 1 = normalize(cross(c's +0x20 row, normal)), sp+0 =
// cross(normal, row 1) whose z goes to row 0's +8, then row 0 normalized, row 1 = normalize(cross(row 0, normal)).
// Otherwise row 0 normalized, sp+0 = cross(normal, row 0) whose z goes to row 1's +0x18, row 1 normalized and
// row 0 = normalize(cross(row 1, normal)). s0 m (row 0), s1 row 1, s2 row 2, s3 c.
TMB_ROUTINE(0x1dc488, "mathfMatrixFromCsAndPlane__FPA3_fP3_csP8_fvector", calls, none)
{
    uint32_t crossZ;
    uint32_t crossZ2;
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCrossProduct = 0x1da6a8, kMathfNormalize = 0x1da778, kMathfCopyVector = 0x1daf88, kNormalCopied = 0x1dc4bc, kRow0Crossed = 0x1dc4cc, kRow1FromCs = 0x1dc510, kRow1Normalized = 0x1dc51c, kTempCrossed = 0x1dc52c, kRow0Normalized = 0x1dc540, kRow1Again = 0x1dc550, kRow1Done = 0x1dc55c, kRow0Kept = 0x1dc56c, kTempCrossed2 = 0x1dc57c, kRow1Normalized2 = 0x1dc590, kRow0Again = 0x1dc5a0, kRow0Done = 0x1dc5ac
    };
    const RegVar row0{call, s0}; // s0, role 1
    const RegVar row1{call, s1}; // s1, role 1
    const RegVar row2{call, s2}; // s2, role 1
    const RegVar coordSysPtr{call, s3}; // s3
    uint32_t coordSystem = coordSysPtr; // what s3 holds (a resume re-enters here)
    uint32_t matrix4 = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNormalCopied:
        goto normalCopied;
    case kRow0Crossed:
        goto row0Crossed;
    case kRow1FromCs:
        goto row1FromCs;
    case kRow1Normalized:
        goto row1Normalized;
    case kTempCrossed:
        goto tempCrossed;
    case kRow0Normalized:
        goto row0Normalized;
    case kRow1Again:
        goto row1Again;
    case kRow1Done:
        goto row1Done;
    case kRow0Kept:
        goto row0Kept;
    case kTempCrossed2:
        goto tempCrossed2;
    case kRow1Normalized2:
        goto row1Normalized2;
    case kRow0Again:
        goto row0Again;
    case kRow0Done:
        goto row0Done;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0x10}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x50}});
    {
        {
            const uint64_t matrixArg = call.reg64(a0);
            const uint64_t csArg = call.reg64(a1);
            const uint32_t destination = static_cast<uint32_t>(matrixArg) + 0x20;
            const uint64_t normal = call.reg64(a2);
            const uint32_t row1At = static_cast<uint32_t>(matrixArg) + 0x10;
            const uint64_t source = normal;
            const uint64_t row0At = matrixArg;
            matrix4 = static_cast<uint32_t>(row0At);
            const uint64_t csSaved = csArg;
            call.leave(a0, destination);
            call.leave64(a1, source);
            row0.setFull(row0At);
            row1 = row1At;
            row2 = destination;
            coordSysPtr.setFull(csSaved);
            coordSystem = coordSysPtr;
        }
    }
    if (call.callGuest(8, kMathfCopyVector, kNormalCopied)) return;
normalCopied:
    if (call.callGuest(8, kMathfCrossProduct, kRow0Crossed, {argIn64(a0, row0.full()), argIn64(a1, row1.full()), argIn64(a2, row2.full())})) return;
row0Crossed:
    {
         // type: s0 Matrix4
        const uint32_t row0X = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m00);
        const uint32_t row0Y = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m01);
        const uint32_t absRow0X = row0X & 0x7FFFFFFFu;
        const uint32_t row0Z = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m02);
        const uint32_t absRow0Y = row0Y & 0x7FFFFFFFu;
        const uint32_t c0_96 = 0x3f75c28fu; // 0.96f
        const uint32_t absRow0Z = row0Z & 0x7FFFFFFFu;
        const uint32_t partialAbsSum = bozo::fadd(ctx, absRow0X, absRow0Y);
        const uint32_t absComponentSum = bozo::fadd(ctx, partialAbsSum, absRow0Z);
        bozo::fcompare(ctx, bozo::ps2f::lt(absComponentSum, c0_96));
        f[0] = absComponentSum;
        f[1] = absRow0Z;
        f[2] = absRow0Y;
        f[3] = c0_96;
    }
    call.move(a0, s0);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfCrossProduct, kRow1FromCs, {argIn(a1, coordSystem + 0x20), argIn64(a0, row1.full()), argIn64(a2, row2.full())})) return;
    row1FromCs:
        if (call.callGuest(8, kMathfNormalize, kRow1Normalized, {argIn64(a0, row1.full()), argIn64(a1, row1.full())})) return;
    row1Normalized:
        if (call.callGuest(8, kMathfCrossProduct, kTempCrossed, {argIn64(a0, call.reg64(sp)), argIn64(a1, row2.full()), argIn64(a2, row1.full())})) return;
    tempCrossed:
        crossZ = as<MathfMatrixFromCsAndPlaneFrame>(call.sp())->crossZ;
        f[0] = crossZ;
        call.move(a0, s0);
        call.move(a1, s0);
        as<Matrix4>(matrix4)->m02 = std::bit_cast<float>(static_cast<uint32_t>(crossZ));
        if (call.callGuest(8, kMathfNormalize, kRow0Normalized)) return;
    row0Normalized:
        if (call.callGuest(8, kMathfCrossProduct, kRow1Again, {argIn64(a1, row0.full()), argIn64(a2, row2.full()), argIn64(a0, row1.full())})) return;
    row1Again:
        call.move(a0, s1);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfNormalize, kRow1Done)) return;
    row1Done:
        call.leave64(ra, as<MathfMatrixFromCsAndPlaneFrame>(call.sp())->savedRa);
    }
    else
    {
        if (call.callGuest(8, kMathfNormalize, kRow0Kept, {argIn64(a1, row0.full())})) return;
    row0Kept:
        if (call.callGuest(8, kMathfCrossProduct, kTempCrossed2, {argIn64(a0, call.reg64(sp)), argIn64(a1, row2.full()), argIn64(a2, row0.full())})) return;
    tempCrossed2:
        crossZ2 = as<MathfMatrixFromCsAndPlaneFrame>(call.sp())->crossZ;
        f[0] = crossZ2;
        call.move(a0, s1);
        call.move(a1, s1);
        // type: s0 Matrix4
        as<Matrix4>(matrix4)->m12 = std::bit_cast<float>(static_cast<uint32_t>(crossZ2));
        if (call.callGuest(8, kMathfNormalize, kRow1Normalized2)) return;
    row1Normalized2:
        if (call.callGuest(8, kMathfCrossProduct, kRow0Again, {argIn64(a1, row1.full()), argIn64(a2, row2.full()), argIn64(a0, row0.full())})) return;
    row0Again:
        call.move(a0, s0);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfNormalize, kRow0Done)) return;
    row0Done:
        call.leave64(ra, as<MathfMatrixFromCsAndPlaneFrame>(call.sp())->savedRa);
    }
    {
        const uint64_t savedS3 = as<MathfMatrixFromCsAndPlaneFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<MathfMatrixFromCsAndPlaneFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<MathfMatrixFromCsAndPlaneFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<MathfMatrixFromCsAndPlaneFrame>(call.sp())->savedS0;
        matrix4 = static_cast<uint32_t>(savedS0);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        coordSysPtr.setFull(savedS3);
        coordSystem = coordSysPtr;
    }
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1dc488, 0x1dc4bcu, 0x1dc4ccu, 0x1dc510u, 0x1dc51cu, 0x1dc52cu, 0x1dc540u, 0x1dc550u, 0x1dc55cu, 0x1dc56cu, 0x1dc57cu, 0x1dc590u, 0x1dc5a0u, 0x1dc5acu);
namespace
{
    // drafts/av helpers for mathf: VU0 macro-mode sequences, op for op as the original issues them (flags and ACC as
    // each op leaves them).
    namespace drav_mathf
    {
        using bozo::vu0::bc;
        // The VU0 field masks (an op's dest): x = 8, y = 4, z = 2, w = 1.
        constexpr uint32_t kXYZ = 14, kXYZW = 15;
        // ACC = a * v.x; ACC += b * v.y; ACC += c * v.z (the `dest` fields): the first three rows of a vector-matrix
        // product (vmulax, vmadday, vmaddaz).
        inline void accumulate3(R5900Context *ctx, const Vu0Vector &a, const Vu0Vector &b, const Vu0Vector &c,
                                const Vu0Vector &v, uint32_t dest)
        {
            bozo::vu0::mul(ctx, ctx->vu0_acc, a, bc(v, 0), dest);
            bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, b, bc(v, 1), dest);
            bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, c, bc(v, 2), dest);
        }
    }
}

// mathfMulTransVecOld(float m[3][4], _fvector *v, _fvector *out): out.xyz = v.x * m[0] + v.y * m[1] + v.z * m[2]
// (v times the matrix's rows: the transposed product); out.w is vf16.w as it was. VU0: rows in vf11-vf13, v in vf15,
// the sum in ACC then vf16 (vmulax, vmadday, vmaddz), all left as the original leaves them.
TMB_ROUTINE(0x1da2c0, "mathfMulTransVecOld__FPA3_fP8_fvectorT1", leaf, none)
{
    using namespace drav_mathf;
    enum
    {
        m = 4, v = 5, out = 6
    };
    const RegVar matrixRows{call, m}; // m
    R5900Context *const ctx = call.ctx;
    Vu0Vector *const vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, matrixRows, &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(v), &vf[15]);
    tmb::decomp::lifted::ld128(call, matrixRows + 0x10u, &vf[12]);
    tmb::decomp::lifted::ld128(call, matrixRows + 0x20u, &vf[13]);
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bc(vf[15], 0), kXYZ);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bc(vf[15], 1), kXYZ);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bc(vf[15], 2), kXYZ);
    tmb::decomp::lifted::st128(call, call.reg(out), &vf[16]);
}

// mathfMulTransVec4x4(float m[4][4], _fvector *v, _fvector *out): out = v.x * m[0] + v.y * m[1] + v.z * m[2] + m[3]
// on all four fields (the point v, w taken as 1: vf00.w, transformed by the 4x4 matrix's rows). VU0: rows in
// vf11-vf14, v in vf15, the sum in ACC then vf16.
TMB_ROUTINE(0x1da2e8, "mathfMulTransVec4x4__FPA3_fP8_fvectorT1", leaf, none)
{
    using namespace drav_mathf;
    enum
    {
        m = 4, v = 5, out = 6
    };
    const RegVar matrixRows{call, m}; // m
    R5900Context *const ctx = call.ctx;
    Vu0Vector *const vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, matrixRows, &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(v), &vf[15]);
    tmb::decomp::lifted::ld128(call, matrixRows + 0x10u, &vf[12]);
    tmb::decomp::lifted::ld128(call, matrixRows + 0x20u, &vf[13]);
    tmb::decomp::lifted::ld128(call, matrixRows + 0x30u, &vf[14]);
    accumulate3(ctx, vf[11], vf[12], vf[13], vf[15], kXYZW);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[14], bc(vf[0], 3), kXYZW); // + m[3] * 1.0
    tmb::decomp::lifted::st128(call, call.reg(out), &vf[16]);
}
// void mathfMulVec(float (*matrix)[3], _fvector *vector, _fvector *result): out.xyz = matrix * vector (each row of
// the 3x3 dotted with the vector), in VU0 macro mode: the rows (vf11..13) are transposed into columns, then out =
// col0 * v.x + col1 * v.y + col2 * v.z through ACC; out.w is row 0's w. Leaves vf11..13 the columns, vf15 v, vf16
// out, vf17 row 1, ACC.
TMB_ROUTINE(0x1da1e8, "mathfMulVec__FPA3_fP8_fvectorT1", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6
    };
    const RegVar matrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, matrix, &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[15]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x20), &vf[13]);
    // transpose: vf16/vf17 keep rows 0 and 1, the off-diagonal elements swap
    bozo::vu0::move(vf[16], vf[11], 15);
    bozo::vu0::add(ctx, vf[11], vf[0], bozo::vu0::bc(vf[13], 0), 2);
    bozo::vu0::move(vf[17], vf[12], 15);
    bozo::vu0::add(ctx, vf[12], vf[0], bozo::vu0::bc(vf[13], 1), 2);
    bozo::vu0::add(ctx, vf[13], vf[0], bozo::vu0::bc(vf[16], 2), 8);
    /* vnop */
    bozo::vu0::add(ctx, vf[11], vf[0], bozo::vu0::bc(vf[17], 0), 4);
    bozo::vu0::add(ctx, vf[12], vf[0], bozo::vu0::bc(vf[16], 1), 8);
    bozo::vu0::add(ctx, vf[13], vf[0], bozo::vu0::bc(vf[17], 2), 4);
    /* vnop */
    // out = col0 * v.x + col1 * v.y + col2 * v.z
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    tmb::decomp::lifted::st128(call, call.reg(a2), &vf[16]);
    return;
}
TMB_PORT_ORIGINAL(0x1da1e8);

// void mathfMulVec4x4(float m[][4], _fvector *v, _fvector *out): out = m * (v.xyz, 1) with four rows of four
// (vf11..14): each row's xyz is multiplied by v, then each row's four terms (xyz products and w) are summed into
// one lane of out (vf16: x row 0, y row 1, z row 2, w row 3). Leaves vf11..14 the partial sums, vf15 v.
TMB_ROUTINE(0x1da238, "mathfMulVec4x4__FPA3_fP8_fvectorT1", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6
    };
    const RegVar matrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, matrix, &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[15]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x20), &vf[13]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x30), &vf[14]);
    // row.xyz *= v.xyz
    bozo::vu0::mul(ctx, vf[11], vf[11], vf[15], 14);
    bozo::vu0::mul(ctx, vf[12], vf[12], vf[15], 14);
    bozo::vu0::mul(ctx, vf[13], vf[13], vf[15], 14);
    bozo::vu0::mul(ctx, vf[14], vf[14], vf[15], 14);
    // per row, fold the four terms into two lanes, then sum them into out's lane
    bozo::vu0::add(ctx, vf[11], vf[11], bozo::vu0::bc(vf[11], 3), 2);
    bozo::vu0::add(ctx, vf[12], vf[12], bozo::vu0::bc(vf[12], 0), 1);
    bozo::vu0::add(ctx, vf[13], vf[13], bozo::vu0::bc(vf[13], 1), 8);
    bozo::vu0::add(ctx, vf[14], vf[14], bozo::vu0::bc(vf[14], 2), 4);
    bozo::vu0::add(ctx, vf[11], vf[11], bozo::vu0::bc(vf[11], 2), 4);
    bozo::vu0::add(ctx, vf[12], vf[12], bozo::vu0::bc(vf[12], 3), 2);
    bozo::vu0::add(ctx, vf[13], vf[13], bozo::vu0::bc(vf[13], 0), 1);
    bozo::vu0::add(ctx, vf[14], vf[14], bozo::vu0::bc(vf[14], 1), 8);
    bozo::vu0::add(ctx, vf[16], vf[11], bozo::vu0::bc(vf[11], 1), 8);
    bozo::vu0::add(ctx, vf[16], vf[12], bozo::vu0::bc(vf[12], 2), 4);
    bozo::vu0::add(ctx, vf[16], vf[13], bozo::vu0::bc(vf[13], 3), 2);
    bozo::vu0::add(ctx, vf[16], vf[14], bozo::vu0::bc(vf[14], 0), 1);
    tmb::decomp::lifted::st128(call, call.reg(a2), &vf[16]);
    return;
}
TMB_PORT_ORIGINAL(0x1da238);

// void mathfMulTransVec(float (*matrix)[3][3], _fvector *vector, _fvector *out): out.xyz = transpose(matrix) * vector
// = row0 * v.x +
// row1 * v.y + row2 * v.z (rows vf11..13, through ACC); out.w is whatever vf16.w held. Leaves vf11..13, vf15, vf16.
TMB_ROUTINE(0x1da298, "mathfMulTransVec__FPA3_A3_fP8_fvectorT1", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6
    };
    const RegVar matrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, matrix, &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[15]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (matrix + 0x20), &vf[13]);
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    tmb::decomp::lifted::st128(call, call.reg(a2), &vf[16]);
    return;
}
TMB_PORT_ORIGINAL(0x1da298);

// void mathfUnitMatrixAsm(float (*matrix)[3]): writes the 4x4 identity: vf0 (0,0,0,1) is row 3, rotated (mr32) it is
// row 2 (0,0,1,0) in vf11 and v1, and two prot3w rotations of it give row 1 (0,1,0,0, a0) and row 0 (1,0,0,0, a1). a3
// the matrix; v0, v1, a0, a1 are left holding the rows (128 bits).
TMB_ROUTINE(0x1db0f0, "mathfUnitMatrixAsm__FPA3_f", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a3 = 7
    };
    const RegVar matrix{call, a3}; // a3
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    call.move(a3, a0);
    call.leaveQuad(v0, &vf[0]);
    bozo::vu0::mr32(vf[11], vf[0], 15);
    call.leaveQuad(v1, &vf[11]);
    call.ctx->r[a0] = bozo::mmi::prot3w(call.ctx->r[v1]);
    call.ctx->r[a1] = bozo::mmi::prot3w(call.ctx->r[a0]);
    tmb::decomp::lifted::st128(call, (matrix + 0x30), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (matrix + 0x20), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (matrix + 0x10), &call.ctx->r[a0]);
    tmb::decomp::lifted::st128(call, matrix, &call.ctx->r[a1]);
    return;
}
TMB_PORT_ORIGINAL(0x1db0f0);
