// TMB decompilation: utilities, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameBss.h"
#include "records/LoadbarBuf.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::LoadbarBuf;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/BlitFile.h"
#include "records/BlitStrip.h"
#include "frames/utilities.h"
#include "records/GameData.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::BlitFile;
using tmb::decomp::records::BlitStrip;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::GameData;

// getLoadbarPacket()
TMB_ROUTINE(0x1fc520, "getLoadbarPacket__Fv", leaf, v0)
{
    call.ret(sym::loadbarBuf.address);
}

// void BlitMaster::preloadShellTextureFile(const char *): does nothing.
TMB_ROUTINE(0x1fbd18, "preloadShellTextureFile__10BlitMasterPCc", leaf, none)
{
}
TMB_WAITS(0x1fbd18);

// void BlitMaster::loadShellTextureFile(const char *name): a tail jump to fileReadf(name, 0x1200000), the file read
// to that fixed buffer (the game's original fileReadf, past the port's override).
TMB_ROUTINE(0x1fbd08, "loadShellTextureFile__10BlitMasterPCc", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    constexpr uint32_t kFileReadf = 0x1c21d0, kShellTextureBuffer = 0x1200000;
    call.move(a0, a1);
    call.leave(a1, kShellTextureBuffer);
    call.jumpOriginal(kFileReadf);
}
TMB_WAITS(0x1fbd08);
// void initProgressBar(int parts, int total, int bytes, bool noVSync): sets up the loading bar. partWeight (5 rows
// of 20 floats, 0x50 bytes) is cleared; updateWithVSyncCallback = !noVSync, and when set evenOdd = (0x203b80(0) == 0)
// and 0x204a68 installs updateBarVSyncCallback. Five sections (numSections, portionWeight):
// 0: parts + 1 parts of weight 3 * (parts + 1), row 0 = 400 / (15 * parts + 400) then 15 / (15 * parts + 400) each;
// 1: 2 parts, weight total / 0x13880, row 1 = 0.95, 0.05 (bozo_break on a 0 divisor);
// 2: parts + 1 parts, weight bytes / 60000 + parts * 0x32000 / 60000, row 2 = (bytes / 1024) / (200 * parts +
//    bytes / 1024) then 200 / that each; 3: 2 * parts parts of weight 4 * parts + parts, row 3 = 500 or 8 over
//    508 * parts; 4: parts + 10 parts of weight 2 * parts + 25, row 4 = 1 / (parts + 10) each.
// totalWeight sums portionWeight; the macro and micro sections restart at 0 and gOkToDrawProgressBar = 1.
TMB_ROUTINE(0x1fc530, "initProgressBar__Fiiib", calls, none)
{
    uint64_t lo;
    uint64_t lo1;
    uint64_t lo2;
    uint64_t a0Value3;
    uint64_t a1Value2;
    uint32_t section4Parts;
    uint32_t t1Value;
    uint32_t t2Value;
    uint32_t t4Value2;
    uint32_t t4Value4;
    uint32_t t5Value;
    uint32_t v0Value12;
    uint32_t v0Value15;
    uint32_t v0Value17;
    uint32_t v0Value4;
    uint64_t v1Value3;
    uint32_t v1Value7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kF203b80 = 0x203b80, kF204a68 = 0x204a68, kAfterF203b80 = 0x1fc5f4, kAfterF204a68 = 0x1fc608, kClearWeight = 0x1fc5b8, kClearRow = 0x1fc5a8, kFillSection0 = 0x1fc648, kFillSection2 = 0x1fc750, kFillSection3 = 0x1fc7a0, kFillSection4 = 0x1fc830, kSumWeights = 0x1fc870
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0xb0, {{s0, 0x10}, {s7, 0x80}, {s4, 0x50}, {s1, 0x20}, {fp, 0x90}, {s6, 0x70}, {s5, 0x60}, {s3, 0x40}, {s2, 0x30}, {ra, 0xa0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kClearRow:
        goto clearRow;
    case kClearWeight:
        goto clearWeight;
    case kAfterF203b80:
        goto afterF203b80;
    case kAfterF204a68:
        goto afterF204a68;
    case kFillSection0:
        goto fillSection0;
    case kFillSection2:
        goto fillSection2;
    case kFillSection3:
        goto fillSection3;
    case kFillSection4:
        goto fillSection4;
    case kSumWeights:
        goto sumWeights;
    default:
        return;
    }
    call.open64(0xb0, {{s0, 0x10}, {s7, 0x80}, {s4, 0x50}, {s1, 0x20}, {fp, 0x90}, {s6, 0x70}, {s5, 0x60}, {s3, 0x40}, {s2, 0x30}, {ra, 0xa0}});
    {
        const uint64_t a3Value = call.reg64(a3) ^ 0x1ull;
        const uint64_t a0Value = call.reg64(a0);
        const uint32_t partsTimes42 = static_cast<uint32_t>(a0Value) << 2;
        const uint32_t section4Parts2 = static_cast<uint32_t>(a0Value) + 0xa;
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a1Value = call.reg64(a1);
        const uint32_t s5Value = static_cast<uint32_t>(a0Value) + 1;
        const uint32_t s6Value = static_cast<uint32_t>(a0Value) << 1;
        const uint32_t s2Value = static_cast<uint32_t>(a0Value) << 4;
        as<InitProgressBarFrame>(call.sp())->partsTimes4 = partsTimes42;
        // partWeight;
        as<InitProgressBarFrame>(call.sp())->section4Parts = section4Parts2;
        const uint32_t s3Value = static_cast<uint32_t>(a2Value) + 0x3ff;
        call.leave(v0, partsTimes42);
        call.leave(v1, section4Parts2);
        call.leave(a1, 0x50);
        call.leave(a2, sym::partWeight.address);
        call.leave64(a3, a3Value);
        call.leave(t4, 0);
        call.leave64(s0, a0Value);
        call.leave64(s1, a2Value);
        call.leave(s2, s2Value);
        call.leave(s3, s3Value);
        call.leave(s4, 0x750000);
        call.leave(s5, s5Value);
        call.leave(s6, s6Value);
        call.leave64(s7, a1Value);
        call.leave(fp, 0x750000);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, 0u, 0x50u));
clearRow:
    {
        const uint32_t v0Value2 = call.reg(v1) + call.reg(a2);
        const uint32_t v1Value2 = call.reg(t4) + 1;
        const uint32_t v0Value3 = v0Value2 + 0x4c;
        call.leave(v0, v0Value3);
        call.leave(v1, v1Value2);
        call.leave(a0, 0x13);
    }
    while (true)
    {
clearWeight:
        element<&GameBss::partWeight>(call.reg(v0)) = 0;
        call.leave(a0, call.reg(a0) - 0x1);
        call.leave(v0, call.reg(v0) - 0x4);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kClearWeight)) return;
    }
    {
        v1Value3 = call.reg64(v1);
        v0Value4 = static_cast<int64_t>(v1Value3) < 5;
        call.leave(v0, v0Value4);
        call.leave64(t4, v1Value3);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(v1Value3), call.reg(a1)));
    if (wide(v0Value4) != 0)
    {
        if (call.checkpoint(32, kClearRow)) return;
        goto clearRow;
    }
    sdata->updateWithVSyncCallback = call.reg(a3);
    if (call.reg64(a3) != 0)
    {
        call.leave(a0, 0);
        if (call.callGuest(8, kF203b80, kAfterF203b80)) return;
    afterF203b80:
        {
            const uint32_t evenOdd = call.reg64(v0) < 0x1ull;
            sdata->evenOdd = evenOdd;
            call.leave(v0, evenOdd);
            call.leave(a0, 0x202238u);
        }
        if (call.callGuest(8, kF204a68, kAfterF204a68)) return;
    }
afterF204a68:
    {
        const uint32_t v1Value4 = call.reg(s2) - call.reg(s0);
        f[0] = 0x43c80000u;
        const uint32_t v1Value5 = v1Value4 + 0x190;
        const uint32_t v0Value6 = call.reg(s5) << 1;
        f[1] = v1Value5;
        f[1] = bozo::ps2f::fromInt(f[1]);
        const uint32_t v0Value7 = v0Value6 + call.reg(s5);
        call.write<uint32_t>(call.reg(fp) - 0x7820, v0Value7);
        call.write<uint32_t>(0x750000u - 0x7678, call.reg(s5));
        // numSections;
        f[0] = bozo::fdiv(ctx, f[0], f[1]);
        call.write<uint32_t>(call.reg(s4) - 0x7808, f[0]);
        call.leave(at, 0x43c80000);
        call.leave(v0, v0Value7);
        call.leave(v1, v1Value5);
        call.leave(a1, 0x750000);
        call.leave(t4, 0);
    }
    if (static_cast<int64_t>(call.reg64(s0)) > 0)
    {
        while (true)
        {
    fillSection0:
            {
                const uint32_t v0Value8 = call.reg(s2) - call.reg(s0);
                f[0] = 0x41700000u;
                const uint32_t v0Value9 = v0Value8 + 0x190;
                const uint32_t v1Value6 = call.reg(t4) + 1;
                f[1] = v0Value9;
                f[1] = bozo::ps2f::fromInt(f[1]);
                const uint32_t a0Value2 = call.reg(s4) - 0x7808;
                const uint32_t v0Value10 = v1Value6 << 2;
                const uint32_t v0Value11 = v0Value10 + a0Value2;
                v1Value7 = static_cast<int64_t>(wide(v1Value6)) < static_cast<int64_t>(call.reg64(s0));
                f[0] = bozo::fdiv(ctx, f[0], f[1]);
                element<&GameBss::partWeight>(v0Value11) = f[0];
                call.leave(at, 0x41700000);
                call.leave(v0, v0Value11);
                call.leave(v1, v1Value7);
                call.leave(a0, a0Value2);
                call.leave(t4, v1Value6);
            }
            if (wide(v1Value7) == 0)
                break;
            if (call.checkpoint(32, kFillSection0)) return;
        }
    }
    {
        a1Value2 = 0 | 0xea60ull;
        a0Value3 = 0x30000ull | 0x2000ull;
        call.leave(v1, 0x10000);
        call.leave64(a0, a0Value3);
        call.leave64(a1, a1Value2);
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), static_cast<uint32_t>(a0Value3)));
    call.leave64(v1, 0x10000ull | 0x3880ull);
    bozo::div(ctx->hi, ctx->lo, call.reg(s1), static_cast<uint32_t>(a1Value2));
    call.leave(v0, 0xffffffff);
    bozo::div(ctx->hi1, ctx->lo1, call.reg(s7), call.reg(v1));
    call.leave(v0, static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(call.reg64(s1)));
    if (call.reg64(v0) != 0)
        call.leave64(s3, call.reg64(s1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x1fc6b8;
        bozo_break(rdram, ctx, rt, 0x7);
        goto section2;
    }
section2:
    {
        // numSections;
        f[1] = call.read<uint32_t>(0x4fa864); // 0.95f
        t5Value = call.reg(s4) - 0x7808;
        element<&GameBss::numSections>(sym::numSections.address + 0x4) = 2u;
        t1Value = static_cast<uint32_t>(static_cast<int32_t>(call.reg(s3)) >> 10);
        element<&GameBss::partWeight>(t5Value + 0x50) = f[1];
        f[0] = t1Value;
        f[0] = bozo::ps2f::fromInt(f[0]);
        f[2] = call.read<uint32_t>(0x4fa868); // 0.05f
        t2Value = call.reg(fp) - 0x7820;
        const uint64_t v1Value8 = 0 | 0xea60ull;
        element<&GameBss::partWeight>(t5Value + 0x54) = f[2];
        call.leave(v0, 2);
        call.leave64(v1, v1Value8);
        call.leave(a2, 0xc8);
        call.leave(t0, sym::numSections.address);
        call.leave(t1, t1Value);
        call.leave(t2, t2Value);
        call.leave(t4, 0);
        call.leave(t5, t5Value);
    }
    lo = ctx->lo;
    call.leave64(a3, lo);
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(a1));
    lo1 = ctx->lo1;
    call.leave64(t3, lo1);
    element<&GameBss::portionWeight>(t2Value + 0x4) = static_cast<uint32_t>(lo1);
    element<&GameBss::numSections>(call.reg(t0) + 0x8) = call.reg(s5);
    lo2 = ctx->lo;
    call.leave64(a0, lo2);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xc8u));
    {
        const uint32_t portionWeight3 = static_cast<uint32_t>(lo) + static_cast<uint32_t>(lo2);
        element<&GameBss::portionWeight>(t2Value + 0x8) = portionWeight3;
        const uint32_t a2Value2 = call.reg(v0) + t1Value;
        f[1] = a2Value2;
        f[1] = bozo::ps2f::fromInt(f[1]);
        f[0] = bozo::fdiv(ctx, f[0], f[1]);
        element<&GameBss::partWeight>(t5Value + 0xa0) = f[0];
        call.leave(a2, a2Value2);
        call.leave(a3, portionWeight3);
    }
    if (static_cast<int64_t>(call.reg64(s0)) > 0)
    {
        {
            f[0] = 0x43480000u;
            const uint32_t v1Value9 = t5Value + 0xa4;
            f[0] = bozo::fdiv(ctx, f[0], f[1]);
            call.leave(at, 0x43480000);
            call.leave(v1, v1Value9);
        }
        while (true)
        {
    fillSection2:
            {
                element<&GameBss::partWeight>(call.reg(v1)) = f[0];
                const uint32_t t4Value = call.reg(t4) + 1;
                const uint32_t v1Value10 = call.reg(v1) + 4;
                v0Value12 = static_cast<int64_t>(wide(t4Value)) < static_cast<int64_t>(call.reg64(s0));
                call.leave(v0, v0Value12);
                call.leave(v1, v1Value10);
                call.leave(t4, t4Value);
            }
            if (wide(v0Value12) == 0)
                break;
            if (call.checkpoint(32, kFillSection2)) return;
        }
    }
    {
        const uint32_t partsTimes4 = as<InitProgressBarFrame>(call.sp())->partsTimes4;
        // numSections;
        const uint32_t portionWeight4 = partsTimes4 + call.reg(s0);
        const uint32_t v1Value11 = call.reg(fp) - 0x7820;
        element<&GameBss::portionWeight>(v1Value11 + 0xc) = portionWeight4;
        element<&GameBss::numSections>(sym::numSections.address + 0xc) = call.reg(s6);
        call.leave(v0, portionWeight4);
        call.leave(v1, v1Value11);
        call.leave(a0, sym::numSections.address);
        call.leave(a1, 0x750000);
        call.leave(t4, 0);
    }
    if (static_cast<int64_t>(call.reg64(s6)) <= 0)
        goto section4;
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    call.leave(v0, static_cast<int64_t>(call.reg64(t4)) < static_cast<int64_t>(call.reg64(s0)));
fillSection3:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s4) - 0x7808);
        if (!c)
        {
            {
                f[1] = 0x43fe0000u;
                f[0] = 0x43fa0000u;
                const uint32_t v1Value12 = call.reg(t4) << 2;
                call.leave(at, 0x43fa0000);
                call.leave(v1, v1Value12);
            }
            goto storeSection3;
        }
    }
    {
        f[1] = 0x43fe0000u;
        f[0] = 0x41000000u;
        const uint32_t v1Value13 = call.reg(t4) << 2;
        call.leave(at, 0x41000000);
        call.leave(v1, v1Value13);
    }
storeSection3:
    {
        f[1] = bozo::fmul(ctx, f[2], f[1]);
        const uint32_t v0Value14 = call.reg(v0) + call.reg(v1);
        f[0] = bozo::fdiv(ctx, f[0], f[1]);
        element<&GameBss::partWeight>(v0Value14 + 0xf0) = f[0];
        t4Value2 = call.reg(t4) + 1;
        v0Value15 = static_cast<int64_t>(wide(t4Value2)) < static_cast<int64_t>(call.reg64(s6));
        call.leave(t4, t4Value2);
    }
    {
        const bool c = wide(v0Value15) != 0;
        call.leave(v0, static_cast<int64_t>(wide(t4Value2)) < static_cast<int64_t>(call.reg64(s0)));
        if (c)
        {
            if (call.checkpoint(32, kFillSection3)) return;
            goto fillSection3;
        }
    }
    call.leave(a1, 0x750000);
section4:
    {
        const uint32_t v0Value16 = call.reg(fp) - 0x7820;
        const uint32_t a0Value4 = call.reg(a1) - 0x7678;
        const uint32_t portionWeight5 = call.reg(s6) + 0x19;
        section4Parts = as<InitProgressBarFrame>(call.sp())->section4Parts;
        element<&GameBss::portionWeight>(v0Value16 + 0x10) = portionWeight5;
        element<&GameBss::numSections>(a0Value4 + 0x10) = section4Parts;
        call.leave(v0, v0Value16);
        call.leave(v1, portionWeight5);
        call.leave(a0, a0Value4);
        call.leave(a1, section4Parts);
        call.leave(t4, 0);
    }
    if (static_cast<int64_t>(wide(section4Parts)) > 0)
    {
        {
            f[1] = 0x3f800000u;
            // partWeight;
            call.leave(at, 0x3f800000);
            call.leave(v1, (sym::partWeight.address + 0x140));
        }
        while (true)
        {
    fillSection4:
            {
                f[0] = call.reg(a1);
                f[0] = bozo::ps2f::fromInt(f[0]);
                const uint32_t t4Value3 = call.reg(t4) + 1;
                v0Value17 = static_cast<int64_t>(wide(t4Value3)) < static_cast<int64_t>(call.reg64(a1));
                f[0] = bozo::fdiv(ctx, f[1], f[0]);
                element<&GameBss::partWeight>(call.reg(v1)) = f[0];
                const uint32_t v1Value15 = call.reg(v1) + 4;
                call.leave(v0, v0Value17);
                call.leave(v1, v1Value15);
                call.leave(t4, t4Value3);
            }
            if (wide(v0Value17) == 0)
                break;
            if (call.checkpoint(32, kFillSection4)) return;
        }
    }
    {
        sdata->totalWeight = 0;
        // portionWeight;
        call.leave(v1, 0);
        call.leave(a0, sym::portionWeight.address);
        call.leave(t4, 5);
    }
    while (true)
    {
sumWeights:
        {
            const uint32_t portionWeight2 = element<&GameBss::portionWeight>(call.reg(a0));
            t4Value4 = call.reg(t4) - 0x1;
            const uint32_t a0Value5 = call.reg(a0) + 4;
            const uint32_t totalWeight = call.reg(v1) + portionWeight2;
            sdata->totalWeight = totalWeight;
            call.leave(v0, portionWeight2);
            call.leave(v1, totalWeight);
            call.leave(a0, a0Value5);
            call.leave(t4, t4Value4);
        }
        if (static_cast<int64_t>(wide(t4Value4)) < 0)
            break;
        if (call.checkpoint(32, kSumWeights)) return;
    }
    call.leave(v0, 1);
    sdata->gWhichMacroSection = 0;
    sdata->gOkToDrawProgressBar = 1u;
    sdata->gWhichMicroSection = 0;
    return finish();
}
TMB_RESUMES(0x1fc530, 0x1fc5a8u, 0x1fc5b8u, 0x1fc5f4u, 0x1fc608u, 0x1fc648u, 0x1fc750u, 0x1fc7a0u, 0x1fc830u, 0x1fc870u);
TMB_WAITS(0x1fc530);
// void informProgressBar(float fraction): moves the loading bar to the current section's progress. f3 = fraction,
// at most 1.0. When gOkToDrawProgressBar is set: t2 = the sum of portionWeight[0 .. gWhichMacroSection - 1] (ints),
// f2 = the sum of partWeight[macro * 20 + 0 .. gWhichMicroSection - 1] (floats, 20 per macro section) plus f3 *
// partWeight[macro * 20 + micro]; t2 += (int)(f2 * portionWeight[macro]); tail jump buildProgressBar(t2 * 1024 /
// totalWeight) (the divide's trap on a zero totalWeight kept).
// t0 macro, a3 micro, t1 totalWeight, t3/a2 0x750000 (the weight tables' high half).
TMB_ROUTINE(0x1fc8d0, "informProgressBar__Ff", calls, none)
{
    uint32_t gOkToDrawProgressBar;
    uint32_t a0Value;
    uint32_t a0Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11
    };
    enum : uint32_t
    {
        kBuildProgressBar = 0x1fc2a8, kSectionBytes = 0x50, kPortion = 0x1fc918, kPart = 0x1fc970, kClamped = 0x1fc8f4, kNoPortions = 0x1fc940, kParts = 0x1fc950, kCurrent = 0x1fc98c, kDivided = 0x1fc9a4, kDone = 0x1fc9f4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kClamped:
        goto clamped;
    case kPortion:
        goto portion;
    case kNoPortions:
        goto noPortions;
    case kParts:
        goto parts;
    case kPart:
        goto part;
    case kCurrent:
        goto current;
    case kDivided:
        goto divided;
    case kDone:
        goto done;
    default:
        return;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    f[3] = f[12];
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    call.leave(t2, 0);
    if (bozo::fcond(ctx))
    {
        f[3] = f[0];
    }
clamped:
    gOkToDrawProgressBar = sdata->gOkToDrawProgressBar;
    call.leave(v0, gOkToDrawProgressBar);
    call.leave(t0, sdata->gWhichMacroSection);
    if (wide(gOkToDrawProgressBar) == 0)
        goto done;
    call.leave(a1, 0);
    if (static_cast<int64_t>(call.reg64(t0)) > 0)
    {
        call.leave(a3, sdata->gWhichMicroSection);
        call.leave(t3, 0x750000);
        call.leave(t1, sdata->totalWeight);
        call.leave(a2, 0x750000);
        while (true)
        {
    portion:
            {
                const uint32_t v1Value = call.reg(a1) << 2;
                const uint32_t v0Value = call.reg(t3) - 0x7820; // portionWeight
                const uint32_t v1Value2 = v1Value + v0Value;
                const uint32_t a1Value = call.reg(a1) + 1;
                const uint32_t portionWeight2 = element<&GameBss::portionWeight>(v1Value2);
                a0Value = static_cast<int64_t>(wide(a1Value)) < static_cast<int64_t>(call.reg64(t0));
                const uint32_t t2Value = call.reg(t2) + portionWeight2;
                call.leave(v0, portionWeight2);
                call.leave(v1, v1Value2);
                call.leave(a0, a0Value);
                call.leave(a1, a1Value);
                call.leave(t2, t2Value);
            }
            if (wide(a0Value) == 0)
                break;
            if (call.checkpoint(32, kPortion)) return;
        }
         goto parts;
    }
noPortions:
    call.leave(a3, sdata->gWhichMicroSection);
    call.leave(t3, 0x750000);
    call.leave(t1, sdata->totalWeight);
    call.leave(a2, 0x750000);
parts:
    call.leave(v1, 0x50);
    if (static_cast<int64_t>(call.reg64(a3)) > 0)
    {
        call.leave(v0, 0x750000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(t0), 0x50u));
        {
            const uint32_t v0Value2 = 0x750000u - 0x7808; // partWeight
            const uint64_t a3Value = call.reg64(a3);
            const uint32_t v1Value3 = call.reg(v1) + v0Value2;
            call.leave(v0, v0Value2);
            call.leave(v1, v1Value3);
            call.leave64(a1, a3Value);
        }
        while (true)
        {
    part:
            f[0] = element<&GameBss::partWeight>(call.reg(v1));
            call.leave(a1, call.reg(a1) - 0x1);
            call.leave(v1, call.reg(v1) + 4);
            f[2] = bozo::fadd(ctx, f[2], f[0]);
            if (call.reg64(a1) == 0)
                break;
            if (call.checkpoint(32, kPart)) return;
        }
    }
current:
    call.leave(a1, 0x50);
    call.leave(v1, call.reg(a3) << 2);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(t0), 0x50u));
    call.leave(a2, call.reg(a2) - 0x7808); // partWeight
    // type: a2 GameBss 0x24c7f8
    if (call.reg64(t1) == 0)
    {
        ctx->pc = 0x1fc9a0;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto divided;
    }
divided:
    {
        const uint32_t a0Value2 = call.reg(t3) - 0x7820; // portionWeight
        const uint32_t v0Value3 = call.reg(t0) << 2;
        const uint32_t v0Value4 = v0Value3 + a0Value2;
        const uint32_t v1Value4 = call.reg(v1) + call.reg(a1);
        f[1] = element<&GameBss::portionWeight>(v0Value4);
        f[1] = bozo::ps2f::fromInt(f[1]);
        const uint32_t v1Value5 = v1Value4 + call.reg(a2);
        f[0] = element<&GameBss::partWeight>(v1Value5);
        f[0] = bozo::fmul(ctx, f[3], f[0]);
        f[2] = bozo::fadd(ctx, f[2], f[0]);
        f[1] = bozo::fmul(ctx, f[2], f[1]);
        f[0] = bozo::ps2f::toInt(f[1]);
        const uint32_t v0Value5 = f[0];
        const uint32_t t2Value2 = call.reg(t2) + v0Value5;
        a0Value3 = t2Value2 << 10;
        call.leave(v0, v0Value5);
        call.leave(v1, v1Value5);
        call.leave(a0, a0Value3);
        call.leave(t2, t2Value2);
    }
    bozo::div(ctx->hi, ctx->lo, a0Value3, call.reg(t1));
    call.leave64(a0, ctx->lo);
     call.jumpOriginal(kBuildProgressBar);
     return;
done:
    return;
}
TMB_RESUMES(0x1fc8d0, 0x1fc8f4u, 0x1fc918u, 0x1fc940u, 0x1fc950u, 0x1fc970u, 0x1fc98cu, 0x1fc9a4u, 0x1fc9f4u);
TMB_PORT_ORIGINAL(0x1fc8d0);
TMB_WAITS(0x1fc8d0);
// void WaitDMA(void): spins until the DMA controller's condition (COP0 condition 0: CPCOND0, every channel in
// D_PCR's condition mask done) is true: bc0f back to itself, each turn a checkpoint.
TMB_ROUTINE(0x1fc290, "WaitDMA__Fv", calls, none)
{
    enum
    {
        
    };
    enum : uint32_t
    {
        kSpin = 0x1fc294
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kSpin:
        goto spin;
    default:
        return;
    }
    /* no caches, no pipeline to drain */
spin:
    if (!bozo_cop0_condition(call.ctx, call.rt)) { if (call.checkpoint(32, kSpin)) { return; } goto spin; }
    return;
}
TMB_RESUMES(0x1fc290, 0x1fc294u);

// void DMARestoreFromScratchPad(QwData *unused, QwData *to, int qwords): copies `qwords` quadwords from the
// scratchpad's start back to main memory at `to` over DMA channel 8 (fromSPR), then waits (a jump to WaitDMA, which
// returns to the caller). D_PCR (0x1000e020) = 0xfffffc00 (condition mask cleared), D_STAT (0x1000e010) = 0x100
// (channel 8's done bit cleared), D8_MADR = to, D8_QWC = qwords, D8_SADR = 0x70000000 (the scratchpad's start, as the
// original writes it), D_PCR |= 0x100 (channel 8 in the condition mask), D8_CHCR = 0x100 (start). Every register
// access goes through the device path; t0 = 0x100.
TMB_ROUTINE(0x1fc220, "DMARestoreFromScratchPad__FP6QwDataT0i", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, ch8Bit = 8
    };
    enum : uint32_t
    {
        kWaitDMA = 0x1fc290
    };
    {
        const uint64_t a3Value = 0x10000000ull | 0xe020ull;
        const uint64_t v0Value = 0xffffffffffff0000ull | 0xfc00ull;
        call.leave64(v0, v0Value);
        call.leave(v1, 0x10000000);
        call.leave64(a3, a3Value);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a3), call.reg(v0)); // D_PCR
    call.leave(ch8Bit, 0x100);
    call.leave64(v1, call.reg64(v1) | 0xe010ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(ch8Bit)); // D_STAT
    {
        const uint64_t v0Value2 = 0x10000000ull | 0xd010ull;
        call.leave64(v0, v0Value2);
        call.leave(v1, 0x10000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(a1)); // D8_MADR
    call.leave64(v1, call.reg64(v1) | 0xd020ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a2)); // D8_QWC
    {
        const uint64_t v0Value3 = 0x10000000ull | 0xd080ull;
        call.leave64(v0, v0Value3);
        call.leave(v1, 0x70000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D8_SADR
    {
        const uint64_t a0Value = 0x10000000ull | 0xd000ull;
        call.leave64(a0, a0Value);
    }
    call.leave(v0, tmb::decomp::lifted::ld<uint32_t>(call, call.reg(a3))); // D_PCR
    call.leave64(v0, call.reg64(v0) | 0x100ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a3), call.reg(v0)); // D_PCR
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(ch8Bit)); // D8_CHCR
    call.jumpGuest(kWaitDMA);
    return;
}

// QwData *DMAToScratchPad(QwData *from, int qwords): copies `qwords` quadwords from main memory at `from` to the
// scratchpad's start over DMA channel 9 (toSPR) and waits: D_PCR (0x1000e020) = 0xfffffc00, D_STAT (0x1000e010) =
// 0x200 (channel 9's done bit cleared), D9_MADR = from, D9_QWC = qwords, D9_SADR = 0x70000000, D_PCR |= 0x200,
// D9_CHCR = 0x101 (start, from memory); WaitDMA(). Returns 0x70000000 (the scratchpad). Frame 0x10, ra at +0.
TMB_ROUTINE(0x1fc198, "DMAToScratchPad__FP6QwDatai", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, pcr = 7, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kWaitDMA = 0x1fc290, kCopied = 0x1fc210
    };
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCopied:
        goto copied;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    call.leave(pcr, 0x10000000);
    call.leave(v0, 0xffff0000);
    call.leave64(pcr, call.reg64(pcr) | 0xe020ull);
    call.leave64(v0, 0xffffffffffff0000ull | 0xfc00ull);
    call.leave(v1, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(pcr), call.reg(v0)); // D_PCR
    call.leave64(v1, call.reg64(v1) | 0xe010ull);
    call.leave(a2, 0x200);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a2)); // D_STAT
    {
        const uint64_t v0Value = 0x10000000ull | 0xd410ull;
        call.leave64(v0, v0Value);
        call.leave(v1, 0x10000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(a0)); // D9_MADR
    call.leave64(v1, call.reg64(v1) | 0xd420ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a1)); // D9_QWC
    {
        const uint64_t v0Value2 = 0x10000000ull | 0xd480ull;
        call.leave64(v0, v0Value2);
        call.leave(v1, 0x70000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D9_SADR
    {
        const uint64_t a0Value = 0x10000000ull | 0xd400ull;
        call.leave(v1, 0x101);
        call.leave64(a0, a0Value);
    }
    call.leave(v0, tmb::decomp::lifted::ld<uint32_t>(call, call.reg(pcr))); // D_PCR
    call.leave64(v0, call.reg64(v0) | 0x200ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(pcr), call.reg(v0)); // D_PCR
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v1)); // D9_CHCR
    if (call.callGuest(8, kWaitDMA, kCopied))
        return;
copied:
    call.leave(v0, 0x70000000);
    return finish();
}
TMB_RESUMES(0x1fc198, 0x1fc210u);

// void BlitMaster::blitToFrameBuffer(int image, int x, int y): sends one image of the blit file loaded at 0x1200000
// to the frame buffer. The file: +4 a table of word offsets (from 0x1200000), one per image; an image: +0 its strip
// count, +4 (int16) its width, +6 (int16) its strip height, +8 the offset of its GIF DMA chain, then +8 + 4 * i the
// offset of strip i's load-image packet. For each strip i: sceGsSetDefLoadImage(strip + 0x10, 0, 10, 0, x, y +
// height * i, width, height) (the last four in t0-t3), then the strip's GIF tag (64-bit at strip + 0x60) gets NLOOP =
// the strip's first halfword - 6 (bits 0-14), EOP (bit 15) and FLG = 2, IMAGE (bits 58-59). Then FlushCache(0),
// sceGsSyncPath(0, 0) and the GIF DMA (channel 2) starts on the chain (device path): D2_QWC = 0, D2_TADR = chain &
// 0x7fffffff, D_STAT = 4 (channel 2's done bit cleared), D2_CHCR = 0x145 (chain mode, tag transfer, start); the frame
// is released and sceGsSyncPath(0, 0) tail-called. s2 = the image, s3 = strips done, s4 = the strip offsets, s5 = y <<
// 16, s6 = x, s7 = the chain, s0 = the strip, s1 = its packet.
TMB_ROUTINE(0x1fbff0, "blitToFrameBuffer__10BlitMasteriii", calls, none)
{
    uint32_t imageOffsets;
    uint32_t a1Value2;
    uint32_t s1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, image = 18, strip = 19, strips = 20, yShifted = 21, x = 22, chain = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceGsSyncPath = 0x203c18, kSceGsSetDefLoadImage = 0x203f30, kFlushCache = 0x223820, kStripSet = 0x1fc0a8, kFlushed = 0x1fc110, kSynced = 0x1fc11c, kStripLoop = 0x1fc058, kSend = 0x1fc108
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x90, {{chain, 0x70}, {x, 0x60}, {strip, 0x30}, {image, 0x20}, {ra, 0x80}, {yShifted, 0x50}, {strips, 0x40}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kStripLoop:
        goto stripLoop;
    case kStripSet:
        goto stripSet;
    case kSend:
        goto send;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    default:
        return;
    }
    call.open64(0x90, {{chain, 0x70}, {x, 0x60}, {strip, 0x30}, {image, 0x20}, {ra, 0x80}, {yShifted, 0x50}, {strips, 0x40}, {s1, 0x10}, {s0, 0}});
    {
        const uint64_t v0Value = 0x1200000ull | 0x4ull;
        // type: v0Value BlitFile 0x4
        const uint32_t a1Value = call.reg(a1) << 2;
        a1Value2 = a1Value + static_cast<uint32_t>(v0Value);
        call.leave64(v0, v0Value);
        call.leave(a0, 0x1200000);
        call.leave(a1, a1Value2);
    }
    call.move(x, a3);
    call.leave(strip, 0);
    imageOffsets = element<&BlitFile::imageOffsets>(a1Value2);
    call.leave(v1, imageOffsets);
    call.leave(image, imageOffsets + 0x1200000u);
    // type: image BlitImage
    call.leave(v0, call.read<uint32_t>(call.reg(image) + 8));
    call.leave(v1, call.read<uint32_t>(call.reg(image)));
    call.leave(chain, call.reg(v0) + 0x1200000u);
    if (call.reg64(v1) == 0)
        goto send;
    call.leave(yShifted, call.reg(a2) << 16);
    call.leave(strips, call.reg(image) + 8);
    // type: strips BlitImage 0x8
    call.leave(t3, call.read<uint16_t>((call.reg(image) + 6)));
stripLoop:
    call.leave(v0, call.reg(strip) << 2);
    call.leave(v0, call.reg(strips) + call.reg(v0));
    call.leave(v1, 0x1200000);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(t3), call.reg(strip)));
    call.leave(s0, call.read<uint32_t>(call.reg(v0)));
    call.leave(t3, call.reg(t3) << 16);
    call.leave64(t2, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(image) + 4))));
    {
        const uint32_t s0Value = call.reg(s0) + 0x1200000u;
        const uint32_t t3Value = static_cast<uint32_t>(static_cast<int32_t>(call.reg(t3)) >> 16);
        s1Value = s0Value + 0x10;
        call.leave(a1, 0);
        call.leave(t3, t3Value);
        call.leave(s0, s0Value);
        call.leave(s1, s1Value);
    }
    call.leave(t1, call.reg(a0) + call.reg(x));
    {
        const uint32_t t1Value = call.reg(t1) << 16;
        const uint64_t s1Value2 = wide(s1Value);
        const uint32_t t1Value2 = static_cast<uint32_t>(static_cast<int32_t>(t1Value) >> 16);
        call.leave64(a0, s1Value2);
        call.leave(a2, 0xa);
        call.leave(a3, 0);
        call.leave(t1, t1Value2);
    }
    call.leave(t0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(yShifted)) >> 16));
    call.leave(strip, call.reg(strip) + 1);
    if (call.callGuest(8, kSceGsSetDefLoadImage, kStripSet)) return;
stripSet:
    // type: s0 BlitStrip
    // type: s1 BlitStrip 0x10
    {
        const uint32_t dmaQwc = as<BlitStrip>(call.reg(s0))->dmaQwc;
        const uint64_t imageGifTag = as<BlitStrip>(call.reg(s1) - 0x10)->imageGifTag;
        const uint32_t v0Value2 = dmaQwc - 0x6;
        const uint64_t a1Value3 = 0xfffffffff3ff0000ull | 0xffffull;
        const uint64_t a1Value4 = a1Value3 << 16;
        const uint64_t a1Value5 = a1Value4 | 0xffffull;
        const uint64_t a1Value6 = a1Value5 << 16;
        const uint64_t a1Value7 = a1Value6 | 0xffffull;
        const uint64_t v1Value = imageGifTag & 0xffffffffffff8000ull;
        const uint64_t v0Value3 = wide(v0Value2) & 0x7fffull;
        const uint64_t v1Value2 = v1Value | v0Value3;
        const uint64_t a0Value = 0x8000ull << 44;
        const uint64_t v1Value3 = v1Value2 | 0x8000ull;
        const uint64_t v1Value4 = v1Value3 & a1Value7;
        const uint64_t imageGifTag2 = v1Value4 | a0Value;
        as<BlitStrip>(call.reg(s1) - 0x10)->imageGifTag = imageGifTag2;
        call.leave64(v0, v0Value3);
        call.leave64(v1, imageGifTag2);
        call.leave64(a0, a0Value);
        call.leave64(a1, a1Value7);
        call.leave(a2, 0x8000);
    }
    call.leave(v0, call.read<uint32_t>(call.reg(image)));
    call.leave(v0, call.reg64(strip) < call.reg64(v0));
    if (call.reg64(v0) != 0) { call.leave(t3, call.read<uint16_t>((call.reg(image) + 6))); if (call.checkpoint(32, kStripLoop)) { return; } goto stripLoop; }
send:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    {
        const uint64_t v1Value6 = 0x10000000ull | 0xa020ull;
        const uint64_t v0Value4 = 0x7fff0000ull | 0xffffull;
        call.leave64(v0, v0Value4);
        call.leave64(v1, v1Value6);
        call.leave(a0, 0x10000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D2_QWC
    call.leave64(v0, call.reg64(chain) & call.reg64(v0));
    call.leave64(a0, call.reg64(a0) | 0xa030ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v0)); // D2_TADR
    {
        const uint64_t v1Value7 = 0x10000000ull | 0xe010ull;
        call.leave64(v1, v1Value7);
        call.leave(a0, 4);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    {
        const uint64_t v0Value5 = 0x10000000ull | 0xa000ull;
        call.leave64(v0, v0Value5);
        call.leave(v1, 0x145);
        call.leave(a0, 0);
        call.leave(a1, 0);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D2_CHCR
    finish();
    call.tailGuest(kSceGsSyncPath);
    return;
}
TMB_RESUMES(0x1fbff0, 0x1fc058u, 0x1fc0a8u, 0x1fc108u, 0x1fc110u, 0x1fc11cu);
TMB_WAITS(0x1fbff0);

// void BlitMaster::blitToZBuffer(int image, int x, int y, bool interlace, int fbw): like blitToFrameBuffer, into
// the GS's buffer at block 0x1180, with the display set up around it (GS privileged registers, 64-bit, device path):
// PMODE (0x12000000) = interlace ? fbw << 8 | 0x23 : 0xff03, DISPFB1 = 0x1400, DISPLAY1 = 0x1c0a000183227c; each strip
// loaded by sceGsSetDefLoadImage(strip + 0x10, 0x1180, 10, 0, x, y + height * i, width, height) (t4, the summed strip
// heights, kept at sp + 0x10 across the call) and its GIF tag patched as blitToFrameBuffer does; then DISPFB2 (0x12000090)
// = (x << 2) << 32 | y << 43 | 0x148c and DISPLAY2 (0x120000a0) assembled from (x << 2) + 0x27c, y + 0x32 (kept at sp + 4),
// the last strip's TRXREG width and the summed strip heights - 1 (bits 44 on); FlushCache(0), sceGsSyncPath(0, 0), the GIF
// DMA chain started (D2_QWC = 0, D2_TADR = chain & 0x7fffffff, D_STAT = 4, D2_CHCR = 0x145) and sceGsSyncPath(0, 0)
// tail-called after the frame. Frame 0xc0: the chain at sp +0. s3 = the image, s2 = strips done, s4 = fp = y, s5 = x <<
// 16, s6 = the strip offsets, s7 = x << 2.
TMB_ROUTINE(0x1fbd20, "blitToZBuffer__10BlitMasteriiibi", calls, none)
{
    uint64_t a0Value;
    uint32_t imageOffsets;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, strip = 18, image = 19, s4 = 20, s5 = 21, strips = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSceGsSyncPath = 0x203c18, kSceGsSetDefLoadImage = 0x203f30, kFlushCache = 0x223820, kStripSet = 0x1fbe5c, kFlushed = 0x1fbf64, kSynced = 0x1fbf70, kStripLoop = 0x1fbe08, kNoInterlace = 0x1fbda0, kSetPmode = 0x1fbda8, kNoStrips = 0x1fbee8, kSetDisplay2 = 0x1fbefc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0xc0, {{s4, 0x60}, {image, 0x50}, {ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {strips, 0x80}, {s5, 0x70}, {strip, 0x40}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNoInterlace:
        goto noInterlace;
    case kSetPmode:
        goto setPmode;
    case kStripLoop:
        goto stripLoop;
    case kStripSet:
        goto stripSet;
    case kNoStrips:
        goto noStrips;
    case kSetDisplay2:
        goto setDisplay2;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    default:
        return;
    }
    call.open64(0xc0, {{s4, 0x60}, {image, 0x50}, {ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {strips, 0x80}, {s5, 0x70}, {strip, 0x40}, {s1, 0x30}, {s0, 0x20}});
    {
        const uint64_t v0Value = 0x1200000ull | 0x4ull;
        // type: v0Value BlitFile 0x4
        const uint32_t a1Value = call.reg(a1) << 2;
        const uint32_t a1Value2 = a1Value + static_cast<uint32_t>(v0Value);
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a3Value = call.reg64(a3);
        imageOffsets = element<&BlitFile::imageOffsets>(a1Value2);
        call.leave(v0, imageOffsets);
        call.leave(v1, 0x1200000);
        call.leave(a1, a1Value2);
        call.leave(a2, 0);
        call.leave64(t2, a2Value);
        call.leave(t4, 0);
        call.leave64(s4, a3Value);
    }
    call.leave(image, imageOffsets + 0x1200000u);
    // type: image BlitImage
    call.leave(v0, call.read<uint32_t>(call.reg(image) + 8));
    call.leave(v0, call.reg(v0) + 0x1200000u);
    as<BlitMasterBlitToZBufferFrame>(call.sp())->chain = call.reg(v0);
    if (call.reg64(t0) != 0)
    {
        {
            const uint64_t t1Value = call.reg64(t1);
            const uint64_t v0Value2 = t1Value << 8;
            const uint64_t v0Value3 = v0Value2 | 0x23ull;
            call.leave64(v0, v0Value3);
            call.leave(v1, 0x12000000);
            call.leave(a0, 0x23);
        }
    }
    else
    {
    noInterlace:
        call.leave(v1, 0x12000000);
        call.leave(v0, 0xff03);
    }
setPmode:
    tmb::decomp::lifted::st<uint64_t>(call, call.reg(v1), call.reg64(v0));
    {
        const uint64_t v0Value4 = 0x12000000ull | 0x70ull;
        call.leave64(v0, v0Value4);
        call.leave(v1, 0x12000000);
        call.leave(a0, 0x1400);
    }
    tmb::decomp::lifted::st<uint64_t>(call, call.reg(v0), call.reg64(a0)); // GS_DISPFB1
    {
        const uint64_t v1Value = call.reg64(v1) | 0x80ull;
        const uint64_t v0Value5 = 0x1c0000ull | 0xa00ull;
        const uint64_t v0Value6 = v0Value5 << 16;
        const uint64_t v0Value7 = v0Value6 | 0x183ull;
        const uint64_t v0Value8 = v0Value7 << 16;
        const uint64_t v0Value9 = v0Value8 | 0x227cull;
        call.leave64(v0, v0Value9);
        call.leave64(v1, v1Value);
    }
    call.leave(a0, call.read<uint32_t>(call.reg(image)));
    tmb::decomp::lifted::st<uint64_t>(call, call.reg(v1), call.reg64(v0)); // GS_DISPLAY1
    call.leave(strip, 0);
    if (call.reg64(a0) == 0)
        goto noStrips;
    {
        const uint32_t display2Y2 = call.reg(s4) + 0x32;
        const uint32_t s7Value = call.reg(t2) << 2;
        as<BlitMasterBlitToZBufferFrame>(call.sp())->display2Y = display2Y2;
        call.leave(v0, display2Y2);
        call.leave(s7, s7Value);
    }
    call.leave(strips, call.reg(image) + 8);
    // type: strips BlitImage 0x8
    call.leave(s5, call.reg(t2) << 16);
    call.move(fp, s4);
stripLoop:
    call.leave(t3, call.read<uint16_t>((call.reg(image) + 6)));
    call.leave(v0, call.reg(strip) << 2);
    call.leave(v0, call.reg(strips) + call.reg(v0));
    call.leave(v1, 0x1200000);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(t3), call.reg(strip)));
    call.leave(s0, call.read<uint32_t>(call.reg(v0)));
    call.leave(t3, call.reg(t3) << 16);
    call.leave64(t2, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(image) + 4))));
    {
        const uint32_t s0Value = call.reg(s0) + 0x1200000u;
        const uint32_t t3Value = static_cast<uint32_t>(static_cast<int32_t>(call.reg(t3)) >> 16);
        const uint32_t s1Value = s0Value + 0x10;
        const uint32_t t1Value2 = call.reg(a0) + call.reg(s4);
        const uint32_t t1Value3 = t1Value2 << 16;
        const uint32_t t1Value4 = static_cast<uint32_t>(static_cast<int32_t>(t1Value3) >> 16);
        const uint32_t t0Value = static_cast<uint32_t>(static_cast<int32_t>(call.reg(s5)) >> 16);
        call.leave(a0, s1Value);
        call.leave(a1, 0x1180);
        call.leave(a2, 0xa);
        call.leave(a3, 0);
        call.leave(t0, t0Value);
        call.leave(t1, t1Value4);
        call.leave(t3, t3Value);
        call.leave(s0, s0Value);
        call.leave(s1, s1Value);
    }
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(BlitMasterBlitToZBufferFrame, savedT4)), &call.ctx->r[t4]);
    if (call.callGuest(8, kSceGsSetDefLoadImage, kStripSet)) return;
stripSet:
    // type: s0 BlitStrip
    // type: s1 BlitStrip 0x10
    call.leave(strip, call.reg(strip) + 1);
    {
        const uint32_t dmaQwc = as<BlitStrip>(call.reg(s0))->dmaQwc;
        const uint64_t imageGifTag = as<BlitStrip>(call.reg(s1) - 0x10)->imageGifTag;
        const uint32_t v1Value2 = dmaQwc - 0x6;
        const uint64_t a3Value2 = 0xfffffffff3ff0000ull | 0xffffull;
        const uint64_t a3Value3 = a3Value2 << 16;
        const uint64_t a3Value4 = a3Value3 | 0xffffull;
        const uint64_t a3Value5 = a3Value4 << 16;
        const uint64_t a3Value6 = a3Value5 | 0xffffull;
        const uint64_t v0Value11 = imageGifTag & 0xffffffffffff8000ull;
        const uint64_t v1Value3 = wide(v1Value2) & 0x7fffull;
        const uint64_t v0Value12 = v0Value11 | v1Value3;
        const uint64_t a1Value3 = 0x8000ull << 44;
        const uint64_t v0Value13 = v0Value12 | 0x8000ull;
        const uint64_t trxReg = as<BlitStrip>(call.reg(s1) - 0x10)->trxReg;
        const uint64_t v0Value14 = v0Value13 & a3Value6;
        const uint64_t imageGifTag2 = v0Value14 | a1Value3;
        const uint64_t v1Value4 = trxReg >> 32;
        as<BlitStrip>(call.reg(s1) - 0x10)->imageGifTag = imageGifTag2;
        const uint64_t v1Value5 = v1Value4 & 0xffffull;
        const uint64_t v1Value6 = v1Value5 & 0xfffull;
        a0Value = trxReg & 0xfffull;
        call.leave64(v0, imageGifTag2);
        call.leave64(v1, v1Value6);
        call.leave64(a0, a0Value);
        call.leave64(a1, a1Value3);
        call.leave(a2, 0x8000);
        call.leave64(a3, a3Value6);
    }
    call.leave(v0, call.read<uint32_t>(call.reg(image)));
    {
        const uint64_t a2Value2 = a0Value << 32;
        const uint64_t a2Value3 = static_cast<uint64_t>(static_cast<int64_t>(a2Value2) >> 32);
        call.leave64(a2, a2Value3);
    }
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(BlitMasterBlitToZBufferFrame, savedT4)), &call.ctx->r[t4]);
    call.leave(v0, call.reg64(strip) < call.reg64(v0));
    call.leave(t4, call.reg(t4) + call.reg(v1));
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kStripLoop)) { return; } goto stripLoop; }
    call.move(t2, s7);
    goto setDisplay2;
noStrips:
    {
        const uint32_t display2Y3 = call.reg(s4) + 0x32;
        const uint32_t s7Value2 = call.reg(t2) << 2;
        as<BlitMasterBlitToZBufferFrame>(call.sp())->display2Y = display2Y3;
        const uint64_t s4Value = call.reg64(s4);
        call.leave(t2, s7Value2);
        call.leave(s7, s7Value2);
        call.leave64(fp, s4Value);
    }
setDisplay2:
    {
        const uint32_t a2Value4 = call.reg(a2) << 2;
        const uint32_t v1Value7 = call.reg(t4) - 0x1;
        const uint64_t t0Value2 = wide(a2Value4) << 32;
        const uint64_t v1Value8 = wide(v1Value7) << 44;
        const uint32_t a1Value4 = call.reg(t2) + 0x27c;
        const uint32_t display2Y = as<BlitMasterBlitToZBufferFrame>(call.sp())->display2Y;
        const uint64_t a1Value5 = wide(a1Value4) | v1Value8;
        const uint64_t t0Value3 = t0Value2 | 0x1800000ull;
        const uint64_t a2Value5 = call.reg64(fp) << 43;
        const uint64_t a2Value6 = a2Value5 | 0x148cull;
        const uint64_t a0Value2 = call.reg64(t2) << 32;
        const uint64_t a0Value3 = a0Value2 | a2Value6;
        const uint64_t a1Value6 = a1Value5 | t0Value3;
        const uint64_t a3Value7 = wide(display2Y) << 12;
        const uint64_t v1Value9 = 0x12000000ull | 0x90ull;
        call.leave(v0, 0x12000000);
        call.leave64(v1, v1Value9);
        call.leave64(a0, a0Value3);
        call.leave64(a1, a1Value6);
        call.leave64(a2, a2Value6);
        call.leave64(a3, a3Value7);
        call.leave64(t0, t0Value3);
    }
    tmb::decomp::lifted::st<uint64_t>(call, call.reg(v1), call.reg64(a0)); // GS_DISPFB2
    call.leave64(a1, call.reg64(a1) | call.reg64(a3));
    call.leave64(v0, call.reg64(v0) | 0xa0ull);
    call.leave(a0, 0);
    tmb::decomp::lifted::st<uint64_t>(call, call.reg(v0), call.reg64(a1)); // GS_DISPLAY2
    if (call.callGuest(8, kFlushCache, kFlushed))
        return;
flushed:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    {
        const uint64_t v1Value10 = 0x10000000ull | 0xa020ull;
        call.leave(v0, 0x7fff0000);
        call.leave64(v1, v1Value10);
        call.leave(a0, 0x10000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D2_QWC
    {
        const uint64_t v0Value17 = call.reg64(v0) | 0xffffull;
        const uint32_t chain = as<BlitMasterBlitToZBufferFrame>(call.sp())->chain;
        const uint64_t a0Value4 = call.reg64(a0) | 0xa030ull;
        const uint64_t v0Value18 = wide(chain) & v0Value17;
        call.leave64(v0, v0Value18);
        call.leave(v1, chain);
        call.leave64(a0, a0Value4);
        call.leave(a1, 0);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v0)); // D2_TADR
    {
        const uint64_t v1Value11 = 0x10000000ull | 0xe010ull;
        call.leave64(v1, v1Value11);
        call.leave(a0, 4);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    {
        const uint64_t v0Value19 = 0x10000000ull | 0xa000ull;
        call.leave64(v0, v0Value19);
        call.leave(v1, 0x145);
        call.leave(a0, 0);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D2_CHCR
    finish();
    call.tailGuest(kSceGsSyncPath);
    return;
}
TMB_RESUMES(0x1fbd20, 0x1fbda0u, 0x1fbda8u, 0x1fbe08u, 0x1fbe5cu, 0x1fbee8u, 0x1fbefcu, 0x1fbf64u, 0x1fbf70u);
TMB_WAITS(0x1fbd20);
// void buildProgressBar(unsigned int percent): builds the loading bar's GIF packet in loadbarBuf and, without the
// vblank callback, sends it. p = percent, at most 0x400 (s3); globalPercentDone = p. Centre (sp+0, +4) and size
// (sp+8, +0xc) from viewGetCenter(0, ...) / viewGetWH(0, ...); with updateWithVSyncCallback (t9) the size shrinks by
// 6 x 2 (the frame goes around it). x0 = cx - w / 2 (t7), y0 = cy - h / 2 (t8). Quadword 0: the GIF tag (EOP, NLOOP
// 1 + callback, 0xc00d << 46: a sprite, 3 registers) with +8 = 0x551 (RGBAQ, XYZ2, XYZ2). With the callback a frame
// sprite comes first: colour (0x13, 6, 0x10, 0x80), corners (x0 + w, y0 + h) and (x0, y0), << 4, z 0xffffff. Then
// the bar: colour (0x4c, 0x1a, 0xd, 0x80), from (x0, y0) to (x0 + (p * w >> 10), y0 + h with the callback, else
// y0 + h / 2), << 4, z 0xffffff. loadbarBuf +0xc = the quadword count (s0). FlushCache(0). Without the callback:
// sceGsSyncPath(0, 0); the GIF DMA channel (D2) sends it: D2_QWC = count, D2_MADR = loadbarBuf, D2_TADR = 0, D_STAT
// = 4 (channel 2's interrupt status cleared), D2_CHCR = 0x101 (start, normal mode), each through its
// native-instruction hook first; sceGsSyncPath(0, 0). s1 h then loadbarBuf, s2 w, s4 loadbarBuf's page, t4 loadbarBuf.
TMB_ROUTINE(0x1fc2a8, "buildProgressBar__FUi", calls, none)
{
    uint32_t updateWithVSyncCallback;
    uint32_t width4;
    uint32_t updateWithVSyncCallback2;
    uint32_t height2;
    uint32_t t7Value;
    uint32_t t8Value;
    uint32_t width;
    uint32_t s0Value;
    uint32_t loadbarBuf5;
    uint32_t width2;
    enum : uint32_t
    {
        kMaxPercent = 0x400,
        kSpriteTag = 0xc00d,
        kSpriteRegs = 0x551,
        kGifStatClear = 4,
        kNormalStart = 0x101,
    };
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, t8 = 24, t9 = 25, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kD2Chcr = 0x1000a000, kD2Madr = 0x1000a010, kD2Qwc = 0x1000a020, kD2Tadr = 0x1000a030, kDStat = 0x1000e010, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kGotCenter = 0x1fc2e4, kGotSize = 0x1fc2f4, kFlushed = 0x1fc494, kSend = 0x1fc4ac, kSent = 0x1fc4fc, kTag = 0x1fc314, kNoFrame = 0x1fc3d8, kBar = 0x1fc3e0, kHalfHeight = 0x1fc45c, kBarEnd = 0x1fc464, kDone = 0x1fc500
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kGotCenter:
        goto gotCenter;
    case kGotSize:
        goto gotSize;
    case kTag:
        goto tag;
    case kNoFrame:
        goto noFrame;
    case kBar:
        goto bar;
    case kHalfHeight:
        goto halfHeight;
    case kBarEnd:
        goto barEnd;
    case kFlushed:
        goto flushed;
    case kSend:
        goto send;
    case kSent:
        goto sent;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x40}, {ra, 0x60}});
    call.leave(v0, call.reg64(a0) < kMaxPercent + 1ull);
    call.move(a1, sp);
    call.leave(s3, kMaxPercent);
    if (call.reg64(v0) != 0)
        call.leave64(s3, call.reg64(a0));
    as<BuildProgressBarFrame>(call.sp())->savedS4 = call.reg64(s4);
    as<BuildProgressBarFrame>(call.sp())->savedS2 = call.reg64(s2);
    call.leave(a0, 0);
    as<BuildProgressBarFrame>(call.sp())->savedS1 = call.reg64(s1);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    as<BuildProgressBarFrame>(call.sp())->savedS0 = call.reg64(s0);
    sdata->globalPercentDone = call.reg(s3);
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
    call.leave(a0, 0);
    call.leave64(a1, call.reg64(sp) | 0x8ull);
    call.leave64(a2, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    updateWithVSyncCallback = sdata->updateWithVSyncCallback;
    call.leave(t9, updateWithVSyncCallback);
    width4 = as<BuildProgressBarFrame>(call.sp())->width;
    call.leave(v0, width4);
    if (wide(updateWithVSyncCallback) != 0)
    {
        const uint32_t height = as<BuildProgressBarFrame>(call.sp())->height;
        const uint32_t width3 = width4 - 0x6;
        const uint32_t height3 = height - 0x2;
        as<BuildProgressBarFrame>(call.sp())->width = width3;
        as<BuildProgressBarFrame>(call.sp())->height = height3;
    }
tag:
    {
        width = as<BuildProgressBarFrame>(call.sp())->width;
        const uint32_t a0Value = call.reg(t9) + 1;
        const uint32_t centreX = as<BuildProgressBarFrame>(call.sp())->centreX;
        const uint64_t a0Value2 = wide(a0Value) | 0x8000ull;
        const uint32_t v1Value2 = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        height2 = as<BuildProgressBarFrame>(call.sp())->height;
        const uint32_t v0Value2 = kSpriteTag;
        const uint64_t v0Value3 = wide(v0Value2) << 46;
        const uint64_t v0Value4 = a0Value2 | v0Value3;
        const uint32_t centreY = as<BuildProgressBarFrame>(call.sp())->centreY;
        t7Value = centreX - v1Value2;
        const uint32_t a0Value3 = static_cast<uint32_t>(static_cast<int32_t>(height2) >> 1);
        const uint32_t v1Value3 = kSpriteRegs;
        call.write<uint64_t>(0x4e0000u - 0x11d0, v0Value4); // loadbarBuf
        t8Value = centreY - a0Value3;
        as<LoadbarBuf>(sym::loadbarBuf.address)->gifRegs = wide(v1Value3);
        call.leave64(v0, v0Value4);
        call.leave(v1, v1Value3);
        call.leave(a0, a0Value3);
        call.leave(a1, centreX);
        call.leave(a2, centreY);
        call.leave(t4, sym::loadbarBuf.address);
        call.leave(t7, t7Value);
        call.leave(s0, 1);
        call.leave(s1, height2);
        call.leave(s2, width);
        call.leave(s4, 0x4e0000);
        call.leave(t8, t8Value);
    }
    if (call.reg64(t9) != 0)
    {
        {
            const uint32_t v1Value4 = call.reg(t4) + 0x10;
            element<&GameData::loadbarBuf>(v1Value4 - 0x10).colorA = 0x80u;
            element<&GameData::loadbarBuf>(call.reg(t4)).colorR = 0x13u;
            element<&GameData::loadbarBuf>(v1Value4 - 0x10).colorB = 0x10u;
            element<&GameData::loadbarBuf>(v1Value4 - 0x10).colorG = 6u;
            const uint32_t a3Value = call.reg(t4) + 0x20;
            const uint32_t a1Value = t7Value + width;
            element<&GameData::loadbarBuf>(a3Value - 0x20).barWidth = 0;
            const uint32_t a2Value = t8Value + height2;
            const uint32_t a1Value2 = a1Value << 4;
            const uint32_t a0Value4 = call.reg(t4) + 0x30;
            element<&GameData::loadbarBuf>(call.reg(t4)).corner1X = a1Value2;
            const uint64_t t0Value = 0xff0000ull | 0xffffull;
            const uint32_t a2Value2 = a2Value << 4;
            element<&GameData::loadbarBuf>(a0Value4 - 0x30).corner1Z = static_cast<uint32_t>(t0Value);
            element<&GameData::loadbarBuf>(a0Value4 - 0x30).corner1Y = a2Value2;
            const uint32_t t6Value = t7Value << 4;
            element<&GameData::loadbarBuf>(a0Value4 - 0x30).corner1W = 0;
            const uint32_t t5Value = t8Value << 4;
            element<&GameData::loadbarBuf>(call.reg(t4)).corner0X = t6Value;
            element<&GameData::loadbarBuf>(a3Value - 0x20).corner0Y = t5Value;
            element<&GameData::loadbarBuf>(a3Value - 0x20).corner0Z = static_cast<uint32_t>(t0Value);
            call.leave(v0, 0x80);
            call.leave(v1, v1Value4);
            call.leave(a0, a0Value4);
            call.leave(a1, a1Value2);
            call.leave(a2, a2Value2);
            call.leave(a3, a3Value);
            call.leave64(t0, t0Value);
            call.leave(t1, 0x13);
            call.leave(t2, 6);
            call.leave(t3, 0x10);
            call.leave(t5, t5Value);
            call.leave(t6, t6Value);
            call.leave(s0, 4);
        }
    }
    else
    {
    noFrame:
        call.leave(t6, call.reg(t7) << 4);
        call.leave(t5, call.reg(t8) << 4);
    }
bar:
    {
        width2 = as<BuildProgressBarFrame>(call.sp())->width;
        const uint32_t v1Value5 = call.reg(s0) << 4;
        s0Value = call.reg(s0) + 1;
        loadbarBuf5 = v1Value5 + call.reg(t4);
        call.leave(v0, width2);
        call.leave(v1, loadbarBuf5);
        call.leave(s0, s0Value);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), width2));
    {
        const uint32_t a0Value5 = s0Value << 4;
        const uint32_t s0Value2 = s0Value + 1;
        const uint32_t v0Value5 = call.reg(v0) >> 10;
        as<LoadbarBuf>(loadbarBuf5 - 0x10)->colorA = 0x80u;
        as<LoadbarBuf>(loadbarBuf5 - 0x10)->colorR = 0x4cu;
        const uint32_t loadbarBuf2 = a0Value5 + call.reg(t4);
        as<LoadbarBuf>(loadbarBuf5 - 0x10)->colorG = 0x1au;
        const uint32_t t3Value = s0Value2 << 4;
        as<LoadbarBuf>(loadbarBuf5 - 0x10)->colorB = 0xdu;
        const uint32_t v0Value6 = call.reg(t7) + v0Value5;
        const uint64_t corner0Z = 0xff0000ull | 0xffffull;
        const uint32_t loadbarBuf4 = t3Value + call.reg(t4);
        as<LoadbarBuf>(loadbarBuf2 - 0x20)->barWidth = call.reg(s2);
        const uint32_t corner1X = v0Value6 << 4;
        as<LoadbarBuf>(loadbarBuf2 - 0x20)->corner0X = call.reg(t6);
        as<LoadbarBuf>(loadbarBuf2 - 0x20)->corner0Y = call.reg(t5);
        as<LoadbarBuf>(loadbarBuf2 - 0x20)->corner0Z = static_cast<uint32_t>(corner0Z);
        as<LoadbarBuf>(loadbarBuf4 - 0x30)->corner1X = corner1X;
        call.leave(v0, corner1X);
        call.leave(a0, loadbarBuf2);
        call.leave64(a1, corner0Z);
        call.leave(a2, 0x80);
        call.leave(a3, 0x4c);
        call.leave(t0, 0x1a);
        call.leave(t1, 0xd);
        call.leave(t2, loadbarBuf4);
        call.leave(t3, t3Value);
        call.leave(s0, s0Value2);
    }
    if (call.reg64(t9) != 0)
    {
        call.leave(v0, call.reg(t8) + call.reg(s1));
    }
    else
    {
    halfHeight:
        {
            const uint32_t v0Value8 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(s1)) >> 1);
            const uint32_t v0Value9 = call.reg(t8) + v0Value8;
            call.leave(v0, v0Value9);
        }
    }
barEnd:
    {
        const uint32_t corner1Y = call.reg(v0) << 4;
        const uint32_t loadbarBuf3 = call.reg(s4) - 0x11d0; // loadbarBuf
        as<LoadbarBuf>(call.reg(t2) - 0x30)->corner1Y = corner1Y;
        const uint32_t loadbarBuf6 = call.reg(t3) + loadbarBuf3;
        const uint64_t corner1Z = 0xff0000ull | 0xffffull;
        as<LoadbarBuf>(loadbarBuf6 - 0x30)->corner1W = 0;
        as<LoadbarBuf>(loadbarBuf6 - 0x30)->corner1Z = static_cast<uint32_t>(corner1Z);
        const uint32_t qwordCount = call.reg(s0) + 1;
        as<LoadbarBuf>(loadbarBuf3)->qwordCount = qwordCount;
        call.leave64(v0, corner1Z);
        call.leave(v1, loadbarBuf6);
        call.leave(a0, 0);
        call.leave(s0, qwordCount);
        call.leave(s1, loadbarBuf3);
    }
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    updateWithVSyncCallback2 = sdata->updateWithVSyncCallback;
    call.leave(v0, updateWithVSyncCallback2);
    call.leave64(ra, as<BuildProgressBarFrame>(call.sp())->savedRa);
    if (wide(updateWithVSyncCallback2) == 0)
    {
        call.leave(a0, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, kSceGsSyncPath, kSend)) return;
    send:
        {
            const uint64_t v1Value8 = 0x10000000ull | 0xa020ull; // kD2Qwc
            const uint64_t a0Value8 = 0x10000000ull | 0xa010ull; // kD2Madr
            call.leave64(v1, v1Value8);
            call.leave64(a0, a0Value8);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1fc4bc))
            tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, call.reg(s0));
        call.leave(v0, 0x10000000);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1fc4c4))
            tmb::decomp::lifted::st<uint32_t>(call, kD2Madr, call.reg(s1));
        call.leave64(v0, call.reg64(v0) | 0xa030ull); // kD2Tadr
        call.leave(v1, 0x10000000);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1fc4d0))
            tmb::decomp::lifted::st<uint32_t>(call, kD2Tadr, 0);
        call.leave64(v1, call.reg64(v1) | 0xe010ull); // kDStat
        call.leave(a0, kGifStatClear);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1fc4dc))
            tmb::decomp::lifted::st<uint32_t>(call, kDStat, call.reg(a0));
        call.leave(v0, kD2Chcr);
        call.leave(v1, kNormalStart);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1fc4ec))
            tmb::decomp::lifted::st<uint32_t>(call, kD2Chcr, call.reg(v1));
        call.leave(a0, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, kSceGsSyncPath, kSent)) return;
    sent:
        call.leave64(ra, as<BuildProgressBarFrame>(call.sp())->savedRa);
    }
done:
    call.close64(0x70, {{s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x1fc2a8, 0x1fc2e4u, 0x1fc2f4u, 0x1fc314u, 0x1fc3d8u, 0x1fc3e0u, 0x1fc45cu, 0x1fc464u, 0x1fc494u, 0x1fc4acu, 0x1fc4fcu, 0x1fc500u);
TMB_PORT_ORIGINAL(0x1fc2a8);
TMB_WAITS(0x1fc2a8);
