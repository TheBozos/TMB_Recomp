// TMB decompilation: fp_bit, libgcc's software floats: the straight-line routines (first written by
// tools/tmb_decomp_simple.py from the lifted ones: reads and writes by name, the registers the original leaves at the
// end) and the conversion to double written by hand.
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/FpNumberSingle.h"
#include "frames/fp_bit.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::FpNumberSingle;
using tmb::decomp::as;
using namespace tmb::decomp::frames;

// __unpack_f
TMB_ROUTINE(0x2190a8, "__unpack_f", leaf, v0)
{
    // type: a1 FpNumberSingle
    const int32_t value = call.read<int32_t>(call.arg(0));
    as<FpNumberSingle>(call.arg(1))->sign = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((static_cast<uint32_t>(value) >> 31))));
    if (static_cast<int32_t>(((static_cast<uint32_t>(value) >> 23) & 0xffu)) != 0)
    {
        if (static_cast<int32_t>(((static_cast<uint32_t>(value) >> 23) & 0xffu)) != 255)
        {
            as<FpNumberSingle>(call.arg(1))->fraction = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((((value & 0x7fffffu) << 7) | 0x40000000u))));
            as<FpNumberSingle>(call.arg(1))->exponent = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(((static_cast<uint32_t>(value) >> 23) & 0xffu) - 0x7fu)));
            as<FpNumberSingle>(call.arg(1))->kind = std::bit_cast<uint32_t>(static_cast<int32_t>(3));
            call.ret(3u);

            // The registers the original leaves.
            call.leave(3, (((value & 0x7fffffu) << 7) | 0x40000000u)); // v1
            call.leave(4, ((static_cast<uint32_t>(value) >> 23) & 0xffu) - 0x7fu); // a0
            call.leave(6, ((static_cast<uint32_t>(value) >> 23) & 0xffu)); // a2
        }
        else
        {
            if (static_cast<int32_t>((value & 0x7fffffu)) != 0)
            {
                if (static_cast<int32_t>(((value & 0x7fffffu) & 0x100000u)) == 0)
                {
                    // type: a1 FpNumberSingle
                    as<FpNumberSingle>(call.arg(1))->kind = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
                    as<FpNumberSingle>(call.arg(1))->fraction = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((value & 0x7fffffu))));
                    call.ret(1u);

                    // The registers the original leaves.
                    call.leave(3, (value & 0x7fffffu)); // v1
                    call.leave(4, (static_cast<uint32_t>(value) >> 31)); // a0
                    call.leave(6, ((static_cast<uint32_t>(value) >> 23) & 0xffu)); // a2
                }
                else
                {
                    // type: a1 FpNumberSingle
                    as<FpNumberSingle>(call.arg(1))->kind = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
                    as<FpNumberSingle>(call.arg(1))->fraction = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((value & 0x7fffffu))));
                    call.ret(1u);

                    // The registers the original leaves.
                    call.leave(3, (value & 0x7fffffu)); // v1
                    call.leave(4, (static_cast<uint32_t>(value) >> 31)); // a0
                    call.leave(6, ((static_cast<uint32_t>(value) >> 23) & 0xffu)); // a2
                }
            }
            else
            {
                // type: a1 FpNumberSingle
                as<FpNumberSingle>(call.arg(1))->kind = std::bit_cast<uint32_t>(static_cast<int32_t>(4));
                call.ret(4u);

                // The registers the original leaves.
                call.leave(3, (value & 0x7fffffu)); // v1
                call.leave(4, (static_cast<uint32_t>(value) >> 31)); // a0
                call.leave(6, ((static_cast<uint32_t>(value) >> 23) & 0xffu)); // a2
            }
        }
    }
    else
    {
        // type: a1 FpNumberSingle
        as<FpNumberSingle>(call.arg(1))->kind = std::bit_cast<uint32_t>(static_cast<int32_t>(2));
        call.ret(2u);

        // The registers the original leaves.
        call.leave(3, (value & 0x7fffffu)); // v1
        call.leave(4, (static_cast<uint32_t>(value) >> 31)); // a0
        call.leave(6, ((static_cast<uint32_t>(value) >> 23) & 0xffu)); // a2
    }
}

// double fptodp(float f): f unpacked (__unpack_f, from its bits saved at sp + 0x10 into the parts at sp), its fraction
// widened to the double's (<< 30), and made a double (__make_dp).
TMB_ROUTINE(0x219b38, "fptodp", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, ra = 31
    };
    enum : uint32_t
    {
        kUnpackF = 0x2190a8, kMakeDp = 0x2187b8, kUnpacked = 0x219b50, kMade = 0x219b6c
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{ra, 0x20}});
        call.leave(a0, call.sp() + offsetof(FptodpFrame, floatBits));
        as<FptodpFrame>(call.sp())->floatBits = call.fargBits(0);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kUnpackF, kUnpacked))
            return;
        [[fallthrough]];
    case kUnpacked:
    {
        const uint32_t parts = call.sp();
        const uint64_t fraction = static_cast<uint64_t>(static_cast<int64_t>(as<FptodpFrame>(parts)->partsFraction));
        call.leave(a0, as<FptodpFrame>(parts)->partsClass);
        call.leave(a1, as<FptodpFrame>(parts)->partsSign);
        call.leave(a2, as<FptodpFrame>(parts)->partsExponent);
        call.leave64(a3, (fraction << 32) >> 2);
        if (call.callGuest(8, kMakeDp, kMade))
            return;
        break;
    }
    default:
        break;
    }
    call.close64(0x30, {{ra, 0x20}});
}
TMB_RESUMES(0x219b38, 0x219b50u, 0x219b6cu);

// float __make_fp(fp_class_type class, unsigned int sign, int exp, unsigned long fraction): the parts set out in a
// frame (an fp_number_type at sp) and packed (__pack_f).
TMB_ROUTINE(0x219b08, "__make_fp", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, ra = 31
    };
    constexpr uint32_t kPackF = 0x218f98, kPacked = 0x219b28;
    if (call.from != kPacked)
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t parts = call.sp();
        as<CtorFrame>(parts)->partsClass = call.reg(a0);
        call.leave(a0, parts);
        as<CtorFrame>(parts)->partsSign = call.reg(a1);
        as<CtorFrame>(parts)->partsExponent = call.reg(a2);
        as<CtorFrame>(parts)->partsFraction = call.reg(a3);
        if (call.callGuest(8, kPackF, kPacked))
            return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x219b08, 0x219b28u);

namespace
{
    // The labels of fpadd's and fpsub's calls (where each returns).
    struct AddLabels
    {
        uint32_t unpackedA, unpackedB, added, packed;
    };

    // a + b, or a - b with `negate` (b's sign flipped): both unpacked (a at sp, b at sp + 0x10, from their bits saved
    // at +0x30 and +0x34), added (_fpadd_parts into sp + 0x20) and packed (__pack_f). s0 sp + 0x10.
    void addFloats(const Call &call, AddLabels at, bool negate)
    {
        enum
        {
            v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
        };
        constexpr uint32_t kUnpackF = 0x2190a8, kFpaddParts = 0x219138, kPackF = 0x218f98;
        const uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x60, {{s0, 0x40}, {ra, 0x50}});
            call.leave(a0, call.sp() + offsetof(CtorFrame, aBits));
            call.leave(a1, call.sp());
            as<CtorFrame>(call.sp())->aBits = call.fargBits(0);
            as<CtorFrame>(call.sp())->bBits = call.fargBits(1);
            if (call.callGuest(8, kUnpackF, at.unpackedA))
                return;
        }
        if (from == 0 || from == at.unpackedA)
        {
            call.leave(s0, call.sp() + offsetof(CtorFrame, unpackedBClass));
            call.leave(a0, call.sp() + offsetof(CtorFrame, bBits));
            call.move(a1, s0);
            if (call.callGuest(8, kUnpackF, at.unpackedB))
                return;
        }
        if (from != at.added && from != at.packed)
        {
            if (negate)
            {
                const uint32_t sign = call.sp() + offsetof(CtorFrame, unpackedBSign);
                call.leave(v0, call.read<uint32_t>(sign) ^ 1);
                call.write<uint32_t>(sign, call.reg(v0));
            }
            call.move(a1, s0);
            call.leave(a2, call.sp() + 0x20);
            call.leave(a0, call.sp());
            if (call.callGuest(8, kFpaddParts, at.added))
                return;
        }
        if (from != at.packed)
        {
            call.move(a0, v0);
            if (call.callGuest(8, kPackF, at.packed))
                return;
        }
        call.close64(0x60, {{ra, 0x50}, {s0, 0x40}});
    }
}

// float fpadd(float a, float b)
TMB_ROUTINE(0x219370, "fpadd", calls, none)
{
    addFloats(call, {0x219390, 0x2193a0, 0x2193b0, 0x2193b8}, false);
}
TMB_RESUMES(0x219370, 0x219390u, 0x2193a0u, 0x2193b0u, 0x2193b8u);

// float fpsub(float a, float b)
TMB_ROUTINE(0x2193c8, "fpsub", calls, none)
{
    addFloats(call, {0x2193e8, 0x2193f8, 0x219414, 0x21941c}, true);
}
TMB_RESUMES(0x2193c8, 0x2193e8u, 0x2193f8u, 0x219414u, 0x21941cu);

// unsigned int fptoui(float f): the float as an unsigned int, by its parts (__unpack_f at sp from sp + 0x10): 0 for
// NaN, zero, negatives and below 1; all ones for infinity and 2^32 up; else the fraction (30 bits below its point)
// shifted to the exponent.
TMB_ROUTINE(0x219a38, "fptoui", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kUnpack = 0x2190a8, kUnpacked = 0x219a50, kZero = 0x219a68;
    if (call.from == kZero)
    {
        call.leave64(v0, 0);
        return call.close64(0x30, {{ra, 0x20}});
    }
    if (call.from != kUnpacked)
    {
        call.open64(0x30, {{ra, 0x20}});
        call.leave(a0, call.sp() + offsetof(FptouiFrame, floatBits));
        as<FptouiFrame>(call.sp())->floatBits = call.ctx->fu[12];
        call.leave(a1, call.sp());
        if (call.callGuest(8, kUnpack, kUnpacked))
            return;
    }
    const uint32_t sp = call.sp();
    const uint32_t kind = as<FptouiFrame>(sp)->partsClass;
    call.leave(v1, kind);
    const auto done = [&](uint64_t value) {
        call.leave64(v0, value);
        call.close64(0x30, {{ra, 0x20}});
    };
    if (kind == 2 || kind < 2)
        return done(0);
    if (as<FptouiFrame>(sp)->partsSign != 0)
        return done(0);
    const int32_t exponent = as<FptouiFrame>(sp)->partsExponent;
    call.leave(a0, static_cast<uint32_t>(exponent));
    if (kind == 4)
        return done(~0ull);
    if (exponent < 0)
    {
        // the original's branch back to its zero return (a checkpoint)
        call.leave(v0, 1);
        if (call.checkpoint(32, kZero))
            return;
        return done(0);
    }
    if (exponent >= 32)
        return done(~0ull);
    const uint32_t fraction = as<FptouiFrame>(sp)->partsFraction;
    call.leave(v1, fraction);
    if (exponent < 31)
        return done(static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(fraction >> (30 - exponent)))));
    done(static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(fraction << (exponent - 30)))));
}
TMB_RESUMES(0x219a38, 0x219a50u, 0x219a68u);
