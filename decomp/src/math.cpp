// TMB decompilation: mathf.c's vector helpers and libvu0's unit matrix.
//
// The game's vector (_fvector) is three floats then a fourth word; its plane (_plane) four floats, a * x + b * y +
// c * z - d. The arithmetic goes through the PS2's float unit (ps2float.h), in the original's order: PS2 add and sub
// truncate, and a different order can round differently.
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

#include <cstring>

namespace ps2 = tmb::decomp::ps2;

namespace
{
    struct FVector
    {
        float x, y, z, w;
    };
    struct Plane
    {
        float a, b, c, d;
    };
}

// float mathfDotProduct(_fvector *lhs, _fvector *rhs)
TMB_ROUTINE(0x1da710, "mathfDotProduct__FP8_fvectorT0", leaf, f0)
{
    const uint32_t fvector = call.arg(0);
    const FVector a = call.read<FVector>(fvector), b = call.read<FVector>(call.arg(1));
    const float xx = ps2::mul(a.x, b.x), yy = ps2::mul(a.y, b.y), zz = ps2::mul(a.z, b.z);
    const float xy = ps2::add(xx, yy);
    call.retFloat(ps2::add(xy, zz));

    call.leaveF(1, b.z);
    call.leaveF(2, xy);
    call.leaveF(3, yy);
    call.leaveF(4, b.y);
}

// float mathfPlaneTest(_plane *plane, _fvector *p): the signed distance of p from the plane.
TMB_ROUTINE(0x1da740, "mathfPlaneTest__FP6_planeP8_fvector", leaf, f0)
{
    const uint32_t fvector = call.arg(1);
    const Plane plane = call.read<Plane>(call.arg(0));
    const FVector p = call.read<FVector>(fvector);
    const float ax = ps2::mul(plane.a, p.x), by = ps2::mul(plane.b, p.y), cz = ps2::mul(plane.c, p.z);
    call.retFloat(ps2::sub(ps2::add(ps2::add(ax, by), cz), plane.d));

    call.leaveF(1, cz);
    call.leaveF(2, by);
    call.leaveF(3, plane.d);
    call.leaveF(4, p.z);
}

// void mathfScaleVector(_fvector *result, _fvector *source, float scale): out's x, y, z = in's times scale (w
// untouched).
TMB_ROUTINE(0x1daf60, "mathfScaleVector__FP8_fvectorT0f", leaf, none)
{
    const uint32_t fvector = call.arg(0);
    const uint32_t out = fvector, in = call.arg(1);
    const float scale = call.farg(0);
    // Each component read after the one before is written: out may be in.
    const float x = ps2::mul(call.read<float>(in), scale);
    call.write<float>(out, x);
    const float y = ps2::mul(call.read<float>(in + 4), scale);
    call.write<float>(out + 4, y);
    const float z = ps2::mul(call.read<float>(in + 8), scale);
    call.write<float>(out + 8, z);

    call.leaveF(0, y);
    call.leaveF(1, z);
}

// float mathfDist2Squared(_fvector *pointA, _fvector *pointB): the squared distance in x and y only.
TMB_ROUTINE(0x1dbac0, "mathfDist2Squared__FP8_fvectorT0", leaf, f0)
{
    const uint32_t fvector = call.arg(0);
    const FVector a = call.read<FVector>(fvector), b = call.read<FVector>(call.arg(1));
    const float dy = ps2::sub(b.y, a.y), dx = ps2::sub(b.x, a.x);
    const float dy2 = ps2::mul(dy, dy);
    call.retFloat(ps2::add(ps2::mul(dx, dx), dy2));

    call.leaveF(1, dy2);
    call.leaveF(2, a.x);
    call.leaveF(3, a.y);
}

// void mathfSetFVector(_fvector *vector, float x, float y, float z)
TMB_ROUTINE(0x1dc008, "mathfSetFVector__FP8_fvectorfff", leaf, none)
{
    const uint32_t fvector = call.arg(0);
    const uint32_t v = fvector;
    call.write<float>(v + 8, call.farg(2));
    call.write<float>(v, call.farg(0));
    call.write<float>(v + 4, call.farg(1));
}

// void vu0UnitMatrix(float (*matrix)[3]): the identity, built from VU0's vf0 (0, 0, 0, 1) by rotating its words.
TMB_ROUTINE(0x1dcd20, "vu0UnitMatrix__FPA3_f", leaf, none)
{
    uint32_t vf0[4];
    call.readVf(0, vf0);
    const uint32_t row3[4] = {vf0[0], vf0[1], vf0[2], vf0[3]}; // qmfc2 of vf0
    const uint32_t row2[4] = {vf0[1], vf0[2], vf0[3], vf0[0]}; // vmr32: each field from the next one up
    const uint32_t row1[4] = {row2[1], row2[2], row2[0], row2[3]}; // prot3w
    const uint32_t row0[4] = {row1[1], row1[2], row1[0], row1[3]};
    const uint32_t m = call.arg(0);
    // sq: the matrix's rows at its 16-byte-aligned address, the last first.
    tmb::decomp::sq(call.ram, m + 0x30, row3);
    tmb::decomp::sq(call.ram, m + 0x20, row2);
    tmb::decomp::sq(call.ram, m + 0x10, row1);
    tmb::decomp::sq(call.ram, m, row0);

    call.leave64(7, call.ctx->r[4].ud[0]); // a3: the matrix's address (daddu a3, a0, zero)
    call.leaveQuad(2, row3);
    call.leaveQuad(3, row2);
    call.leaveQuad(4, row1);
    call.leaveQuad(5, row0);
    call.leaveVf(11, row2);
}
