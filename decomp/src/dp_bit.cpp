// TMB decompilation: dp_bit, libgcc's software doubles (config/fp-bit.c built for double). Written by hand from the
// lifted routines; the rest of the file stays lifted.
#include "tmb/decomp/routine.h"
#include "records/FpNumber.h"
#include "frames/dp_bit.h"

#include <cstddef>
#include <cstdint>

using tmb::decomp::Call;
using tmb::decomp::records::FpNumber;
using tmb::decomp::as;
using namespace tmb::decomp::frames;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    // The routines they call.
    enum : uint32_t
    {
        kPackD = 0x217b48, kUnpackD = 0x217c78, kFpcmpPartsD = 0x218428
    };
    // fp_number_type: the class (0 and 1 the NaNs, 2 zero, 3 a number, 4 infinity), the sign, the exponent, the
    // fraction (64 bits).
    enum : uint32_t
    {
        kClass = 0, kSign = 4, kExponent = 8, kFraction = 0x10
    };
    enum : uint32_t
    {
        kZero = 2, kInfinity = 4
    };
}

// int __fpcmp_parts_d(fp_number_type *a, fp_number_type *b): -1, 0 or 1 as a < b, a == b, a > b; 1 when either is
// a NaN. The original branches back to three of its returns (each a checkpoint, and a place to resume).
TMB_ROUTINE(0x218428, "__fpcmp_parts_d", calls, v0)
{
    enum : uint32_t
    {
        kSignOfA0 = 0x218470,    // a0's sign: -1 if set, else 1
        kSignOfA3 = 0x2184e0,    // a3's sign: -1 if set, else v1
        kSignOfA3Up = 0x21850c,  // a3's sign: v1 if set, else 1
    };
    const auto signOfA0 = [&] {
        call.leave(v1, 1);
        call.ret(call.reg64(a0) == 0 ? 1u : ~0u);
    };
    const auto signOfA3 = [&] {
        if (call.reg64(a3) == 0)
            call.move(v0, v1);
        else
            call.ret(~0u);
    };
    const auto signOfA3Up = [&] {
        if (call.reg64(a3) == 0)
            call.move(v0, v1);
        else
            call.ret(1);
    };
    switch (call.from)
    {
    case kSignOfA0: return signOfA0();
    case kSignOfA3: return signOfA3();
    case kSignOfA3Up: return signOfA3Up();
    default: break;
    }

    const uint32_t a = call.arg(0), b = call.arg(1);
    // type: a FpNumber
    const uint32_t classA = call.read<uint32_t>(a + kClass);
    call.leave(a2, classA);
    if (call.reg64(a2) < 2)
        return call.ret(1); // a is a NaN
    const uint32_t classB = call.read<uint32_t>(b + kClass);
    call.leave(v1, classB);
    if (call.reg64(v1) < 2)
        return call.ret(1); // b is a NaN

    if (classA == kInfinity)
    {
        if (classB != kInfinity)
        {
            // An infinite a: its sign.
            call.leave(a0, call.read<uint32_t>(a + kSign));
            call.leave(v1, 1);
            return call.ret(call.reg64(a0) == 0 ? 1u : ~0u);
        }
        call.leave(v1, call.read<uint32_t>(b + kSign));
        return call.ret(call.reg(v1) - call.read<uint32_t>(a + kSign));
    }
    if (classB == kInfinity)
    {
        // An infinite b: the opposite of its sign.
        call.leave(a0, call.read<uint32_t>(b + kSign));
        call.leave(v1, ~0u);
        return call.ret(call.reg64(a0) == 0 ? ~0u : 1u);
    }
    if (classA == kZero)
    {
        if (classB == kZero)
            return call.ret(0);
        call.leave(a0, call.read<uint32_t>(b + kSign));
        call.leave(v1, 1);
        return call.ret(call.reg64(a0) != 0 ? 1u : ~0u);
    }
    if (classB == kZero)
    {
        call.leave(a0, call.read<uint32_t>(a + kSign));
        if (!call.checkpoint(32, kSignOfA0))
            signOfA0();
        return;
    }

    call.leave(a3, call.read<uint32_t>(a + kSign));
    const uint32_t signB = call.read<uint32_t>(b + kSign);
    call.leave(v0, signB);
    if (call.reg(a3) != signB)
    {
        call.leave(v1, 1);
        return signOfA3();
    }
    // The same sign: the exponents, then the fractions, decide.
    const auto larger = [&] {
        call.leave(v1, 1);
        if (!call.checkpoint(32, kSignOfA3))
            signOfA3();
    };
    const int32_t exponentA = call.read<int32_t>(a + kExponent);
    call.leave(a2, static_cast<uint32_t>(exponentA));
    const int32_t exponentB = call.read<int32_t>(b + kExponent);
    call.leave(v1, static_cast<uint32_t>(exponentB));
    call.ret(exponentB < exponentA);
    if (exponentB < exponentA)
        return larger();
    call.ret(exponentA < exponentB);
    if (exponentA < exponentB)
    {
        call.leave(v1, ~0u);
        return signOfA3Up();
    }
    const uint64_t fractionA = as<FpNumber>(a)->fraction;
    call.leave64(v1, fractionA);
    const uint64_t fractionB = call.read<uint64_t>(b + kFraction);
    call.leave64(a0, fractionB);
    call.ret(fractionB < fractionA);
    if (fractionB < fractionA)
        return larger();
    call.ret(fractionA < fractionB);
    call.leave(v1, ~0u);
    if (fractionA < fractionB)
    {
        if (!call.checkpoint(32, kSignOfA3Up))
            signOfA3Up();
        return;
    }
    call.ret(0);
}
TMB_RESUMES(0x218428, 0x218470u, 0x2184e0u, 0x21850cu);

// double __make_dp(fp_class_type class, unsigned int sign, int exp, unsigned long long fraction): the parts set out in
// a frame (an fp_number_type at sp) and packed (__pack_d).
TMB_ROUTINE(0x2187b8, "__make_dp", calls, none)
{
    constexpr uint32_t kPacked = 0x2187d8;
    if (call.from != kPacked)
    {
        call.open64(0x30, {{ra, 0x20}});
        const uint32_t parts = call.sp();
        call.write<uint32_t>(parts + kClass, call.reg(a0));
        call.leave(a0, parts);
        call.write<uint32_t>(parts + kSign, call.reg(a1));
        call.write<uint32_t>(parts + kExponent, call.reg(a2));
        call.write<uint64_t>(parts + kFraction, call.reg64(a3));
        if (call.callGuest(8, kPackD, kPacked))
            return;
    }
    call.close64(0x30, {{ra, 0x20}});
}
TMB_RESUMES(0x2187b8, 0x2187d8u);

// int dpcmp(double a, double b): both unpacked into the frame (a at sp, b at sp + 0x20, from their doubles saved at
// +0x40 and +0x48), then compared (__fpcmp_parts_d).
TMB_ROUTINE(0x218540, "dpcmp", calls, v0)
{
    enum : uint32_t
    {
        kUnpackedA = 0x218560, kUnpackedB = 0x218570, kCompared = 0x21857c
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{a0, 0x40}, {a1, 0x48}, {s0, 0x50}, {ra, 0x60}});
        call.leave(a0, call.sp() + 0x40);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kUnpackD, kUnpackedA))
            return;
        [[fallthrough]];
    case kUnpackedA:
        call.leave(s0, call.sp() + 0x20);
        call.leave(a0, call.sp() + 0x48);
        call.move(a1, s0);
        if (call.callGuest(8, kUnpackD, kUnpackedB))
            return;
        [[fallthrough]];
    case kUnpackedB:
        call.move(a1, s0);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kFpcmpPartsD, kCompared))
            return;
        break;
    default:
        break;
    }
    call.close64(0x70, {{ra, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x218540, 0x218560u, 0x218570u, 0x21857cu);

// void __unpack_d(FLO_union_type *src, fp_number_type *dst): a double taken apart: its sign, then by its exponent
// field zero (0, a denormal counted as zero too), infinity or a NaN (0x7ff: by the fraction's top bit, quiet 1 or
// signalling 0, the fraction kept as it is), or a number (exponent - 1023, the fraction << 8 with the hidden bit at 60).
// v1 the fraction, a0 the exponent as the original leaves them.
TMB_ROUTINE(0x217c78, "__unpack_d", leaf, v0)
{
    const uint64_t bits = call.read<uint64_t>(call.reg(a0));
    const uint32_t dst = call.reg(a1);
    // type: dst FpNumber
    const uint32_t field = static_cast<uint32_t>(bits >> 52) & 0x7ff;
    uint64_t fraction = bits & (~0ull >> 12);
    call.write<uint32_t>(dst + kSign, static_cast<uint32_t>(bits >> 63));
    call.leave(a0, field);
    if (field == 0)
    {
        call.leave64(v1, fraction);
        call.ret(kZero);
        call.write<uint32_t>(dst + kClass, kZero);
        return;
    }
    if (field != 0x7ff)
    {
        fraction = (fraction << 8) | (1ull << 60);
        call.leave64(v1, fraction);
        call.leave(a0, field - 1023);
        as<FpNumber>(dst)->fraction = fraction;
        call.write<uint32_t>(dst + kExponent, field - 1023);
        call.ret(3);
        call.write<uint32_t>(dst + kClass, 3);
        return;
    }
    if (fraction == 0)
    {
        call.leave64(v1, fraction);
        call.ret(kInfinity);
        call.write<uint32_t>(dst + kClass, kInfinity);
        return;
    }
    call.leave64(v1, fraction);
    const bool quiet = (fraction & (0x8000ull << 36)) != 0;
    call.ret(1);
    call.write<uint32_t>(dst + kClass, quiet ? 1 : 0);
    as<FpNumber>(dst)->fraction = fraction;
}

// double __pack_d(fp_number_type *src): the parts made a double (in v0). A NaN keeps its fraction with the quiet bit
// set; infinity, and a number past the exponent's range, the 0x7ff exponent; zero and a zero fraction all zero bits.
// A number below the normal range is shifted down (no rounding, nothing left past 56 places); a normal one rounded to
// nearest even at bit 8, moved up an exponent when that carries out. Registers as the original leaves them.
TMB_ROUTINE(0x217b48, "__pack_d", leaf, v0)
{
    enum
    {
        t0 = 8
    };
    const uint32_t src = call.reg(a0);
    // type: src FpNumber
    const uint32_t kind = call.read<uint32_t>(src + kClass);
    const uint32_t sign = call.read<uint32_t>(src + kSign);
    uint64_t fraction = as<FpNumber>(src)->fraction;
    uint32_t exponent = 0;
    call.leave(t0, sign);
    if (kind < 2)
    {
        fraction |= 0x8000ull << 36;
        exponent = 0x7ff;
    }
    else if (kind == kInfinity)
    {
        exponent = 0x7ff;
        fraction = 0;
    }
    else if (kind == kZero)
        fraction = 0;
    else if (fraction != 0)
    {
        const int32_t e = call.read<int32_t>(src + kExponent);
        if (e < -1022)
        {
            const int32_t shift = -1022 - e;
            fraction = shift < 57 ? fraction >> (shift & 63) : 0;
            fraction >>= 8;
        }
        else if (e >= 1024)
        {
            exponent = 0x7ff;
            fraction = 0;
        }
        else
        {
            exponent = static_cast<uint32_t>(e + 1023);
            if ((fraction & 0xff) != 0x80)
                fraction += 0x7f;
            else if ((fraction & 0x100) != 0)
                fraction += 0x80;
            if ((~0ull >> 3) < fraction)
            {
                fraction >>= 1;
                exponent++;
            }
            fraction >>= 8;
        }
    }
    call.leave(a3, exponent);
    call.leave64(a1, fraction);
    const uint64_t magnitude = (fraction & (~0ull >> 12)) | (static_cast<uint64_t>(exponent & 0x7ff) << 52);
    call.leave64(v1, static_cast<uint64_t>(exponent & 0x7ff) << 52);
    call.leave64(a0, ~0ull >> 1);
    call.leave64(a2, magnitude);
    call.leave64(v0, magnitude | (static_cast<uint64_t>(call.reg64(t0)) << 63));
}

// float dptofp(double d): d unpacked (__unpack_d, from its bits saved at sp + 0x20 into the parts at sp), its fraction
// narrowed to the float's (>> 30, the bits dropped kept as a sticky low bit), and made a float (__make_fp).
TMB_ROUTINE(0x2187e8, "dptofp", calls, none)
{
    enum
    {
        t0 = 8
    };
    enum : uint32_t
    {
        kMakeFp = 0x219b08, kUnpacked = 0x218800, kMade = 0x218830
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{a0, 0x20}, {ra, 0x30}});
        call.leave(a1, call.sp());
        call.leave(a0, call.sp() + 0x20);
        if (call.callGuest(8, kUnpackD, kUnpacked))
            return;
        [[fallthrough]];
    case kUnpacked:
    {
        const uint32_t parts = call.sp();
        const uint64_t fraction = call.read<uint64_t>(parts + kFraction);
        const uint64_t narrowed = static_cast<uint64_t>(static_cast<int64_t>(fraction << 2) >> 32);
        call.leave(v1, 0x3fffffff);
        call.leave(a0, call.read<uint32_t>(parts + kClass));
        call.leave64(t0, narrowed);
        call.leave(a1, call.read<uint32_t>(parts + kSign));
        call.leave64(v0, fraction & 0x3fffffff);
        call.leave(a2, call.read<uint32_t>(parts + kExponent));
        call.leave64(a3, call.reg64(v0) != 0 ? narrowed | 1 : narrowed);
        if (call.callGuest(8, kMakeFp, kMade))
            return;
        break;
    }
    default:
        break;
    }
    call.close64(0x40, {{ra, 0x30}});
}
TMB_RESUMES(0x2187e8, 0x218800u, 0x218830u);

namespace
{
    // The labels of dpadd's and dpsub's calls (where each returns).
    struct AddLabels
    {
        uint32_t unpackedA, unpackedB, added, packed;
    };

    // a + b, or a - b with `negate` (b's sign flipped): both unpacked (a at sp, b at sp + 0x20, from their doubles
    // saved at +0x60 and +0x68), added (_fpadd_parts into sp + 0x40) and packed (__pack_d). s0 sp + 0x20.
    void addDoubles(const Call &call, AddLabels at, bool negate)
    {
        constexpr uint32_t kFpaddParts = 0x217d18;
        const uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x90, {{a0, 0x60}, {a1, 0x68}, {s0, 0x70}, {ra, 0x80}});
            call.leave(a0, call.sp() + 0x60);
            call.leave(a1, call.sp());
            if (call.callGuest(8, kUnpackD, at.unpackedA))
                return;
        }
        if (from == 0 || from == at.unpackedA)
        {
            call.leave(s0, call.sp() + 0x20);
            call.leave(a0, call.sp() + 0x68);
            call.move(a1, s0);
            if (call.callGuest(8, kUnpackD, at.unpackedB))
                return;
        }
        if (from != at.added && from != at.packed)
        {
            if (negate)
            {
                const uint32_t sign = call.sp() + 0x24;
                call.leave(v0, call.read<uint32_t>(sign) ^ 1);
                call.write<uint32_t>(sign, call.reg(v0));
            }
            call.move(a1, s0);
            call.leave(a2, call.sp() + 0x40);
            call.leave(a0, call.sp());
            if (call.callGuest(8, kFpaddParts, at.added))
                return;
        }
        if (from != at.packed)
        {
            call.move(a0, v0);
            if (call.callGuest(8, kPackD, at.packed))
                return;
        }
        call.close64(0x90, {{ra, 0x80}, {s0, 0x70}});
    }
}

// double dpadd(double a, double b)
TMB_ROUTINE(0x217f58, "dpadd", calls, none)
{
    addDoubles(call, {0x217f78, 0x217f88, 0x217f98, 0x217fa0}, false);
}
TMB_RESUMES(0x217f58, 0x217f78u, 0x217f88u, 0x217f98u, 0x217fa0u);

// double dpsub(double a, double b)
TMB_ROUTINE(0x217fb0, "dpsub", calls, none)
{
    addDoubles(call, {0x217fd0, 0x217fe0, 0x217ffc, 0x218004}, true);
}
TMB_RESUMES(0x217fb0, 0x217fd0u, 0x217fe0u, 0x217ffcu, 0x218004u);

// long dptoli(double d): the double as an int, by its parts (__unpack_d at sp from sp + 0x20): 0 for NaN, zero and
// below 1; the int's extremes for infinity and 2^31 up; else the fraction (60 bits below its point) shifted to the
// exponent, negated for negatives.
TMB_ROUTINE(0x218648, "dptoli", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kUnpack = 0x217c78, kUnpacked = 0x218660, kZero = 0x218678;
    const auto done = [&](uint64_t value) {
        call.leave64(v0, value);
        call.close64(0x40, {{ra, 0x30}});
    };
    if (call.from == kZero)
        return done(0);
    if (call.from != kUnpacked)
    {
        call.open64(0x40, {{ra, 0x30}});
        as<DptoliFrame>(call.sp())->value = call.reg64(a0);
        call.leave(a1, call.sp());
        call.leave(a0, call.sp() + offsetof(DptoliFrame, value));
        if (call.callGuest(8, kUnpack, kUnpacked))
            return;
    }
    const uint32_t sp = call.sp();
    const uint32_t kind = as<DptoliFrame>(sp)->numClass;
    call.leave(v1, kind);
    if (kind == 2 || kind < 2)
        return done(0);
    const int32_t exponent = as<DptoliFrame>(sp)->exponent;
    call.leave(a0, static_cast<uint32_t>(exponent));
    bool saturate = kind == 4;
    if (!saturate)
    {
        if (exponent < 0)
        {
            // the original's branch back to its zero return (a checkpoint)
            call.leave(v0, 1);
            if (call.checkpoint(32, kZero))
                return;
            return done(0);
        }
        call.leave(v1, 60);
        saturate = exponent >= 31;
    }
    if (saturate)
    {
        call.leave(v1, as<DptoliFrame>(sp)->sign);
        call.leave64(a0, 0xffffffff80000000ull);
        return done(call.reg64(v1) != 0 ? 0xffffffff80000000ull : 0x7fffffffull);
    }
    const uint64_t value = as<DptoliFrame>(sp)->fraction >> ((60 - exponent) & 63);
    call.leave(a0, as<DptoliFrame>(sp)->sign);
    const uint32_t low = static_cast<uint32_t>(value);
    call.leave(v1, 0u - low);
    done(call.reg64(a0) != 0 ? call.reg64(v1) : static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(low))));
}
TMB_RESUMES(0x218648, 0x218660u, 0x218678u);
