// TMB decompilation: utilities, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameBss.h"
#include "records/LoadbarBuf.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::LoadbarBuf;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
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

// int getLoadbarPacket(void)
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
    uint32_t section0DivisorFloat;
    uint32_t section0FirstWeight;
    uint32_t section0DivisorFloat2;
    uint32_t partWeight;
    uint32_t section3Divisor;
    uint32_t partWeight2;
    uint32_t section4PartsFloat;
    uint32_t partWeight3;
    uint32_t kilobytesFloat;
    uint32_t section2DivisorFloat;
    uint64_t lo;
    uint64_t lo1;
    uint64_t lo2;
    uint64_t sizePerPart;
    uint64_t bytesDivisor;
    uint32_t section4Parts;
    uint32_t kilobytes;
    uint32_t portionWeightBase;
    uint32_t partIndexNext3;
    uint32_t sumCountdown;
    uint32_t partWeightBase;
    uint32_t moreSection2;
    uint32_t moreSection3;
    uint32_t moreSection4;
    uint32_t moreRows;
    uint64_t rowIndex;
    uint32_t moreSection0;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kF203b80 = 0x203b80, kF204a68 = 0x204a68, kAfterF203b80 = 0x1fc5f4, kAfterF204a68 = 0x1fc608, kClearWeight = 0x1fc5b8, kClearRow = 0x1fc5a8, kFillSection0 = 0x1fc648, kFillSection2 = 0x1fc750, kFillSection3 = 0x1fc7a0, kFillSection4 = 0x1fc830, kSumWeights = 0x1fc870
    };
    const RegVar section4Count{call, a1}; // a1, role 8
    const RegVar vsyncWanted{call, a3}; // a3, role 1
    const RegVar partIndex{call, t4}; // t4, role 9
    const RegVar weightCursor{call, v0}; // v0, role 2
    const RegVar section2Cursor{call, v1}; // v1, role 12
    const RegVar section4Cursor{call, v1}; // v1, role 18
    const RegVar weightsLeft{call, a0}; // a0, role 2
    const RegVar portionCursor{call, a0}; // a0, role 11
    const RegVar weightTableBase{call, a2}; // a2, role 1
    const RegVar partCount{call, s0}; // s0, role 1
    const RegVar byteCount{call, s1}; // s1, role 1
    const RegVar partsBy16{call, s2}; // s2, role 1
    const RegVar partWeightTable{call, s4}; // s4, role 1
    const RegVar section0Count{call, s5}; // s5, role 1
    const RegVar section3Count{call, s6}; // s6, role 1
    const RegVar progressTotal{call, s7}; // s7, role 1
    const RegVar portionWeightTable{call, fp}; // fp, role 1
    uint32_t partWeightPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t portionWeightPage = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t partsTimes = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t section0PartsSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t section3PartsSaved = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t partsSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t bytesSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t totalSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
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
        const uint64_t doVSync = call.reg64(a3) ^ 0x1ull;
        const uint64_t parts = call.reg64(a0);
        const uint32_t partsTimes42 = static_cast<uint32_t>(parts) << 2;
        const uint32_t section4Parts2 = static_cast<uint32_t>(parts) + 0xa;
        const uint64_t bytes = call.reg64(a2);
        const uint64_t total = call.reg64(a1);
        const uint32_t section0Parts = static_cast<uint32_t>(parts) + 1;
        const uint32_t section3Parts = static_cast<uint32_t>(parts) << 1;
        const uint32_t partsTimes16 = static_cast<uint32_t>(parts) << 4;
        as<InitProgressBarFrame>(call.sp())->partsTimes4 = partsTimes42;
        // partWeight;
        as<InitProgressBarFrame>(call.sp())->section4Parts = section4Parts2;
        const uint32_t bytesRounded = static_cast<uint32_t>(bytes) + 0x3ff;
        call.leave(v0, partsTimes42);
        call.leave(v1, section4Parts2);
        call.leave(a1, 0x50);
        weightTableBase = sym::partWeight.address;
        vsyncWanted.setFull(doVSync);
        call.leave(t4, 0);
        partCount.setFull(parts);
        partsSaved = partCount;
        byteCount.setFull(bytes);
        bytesSaved = byteCount;
        partsBy16 = partsTimes16;
        partsTimes = partsBy16;
        call.leave(s3, bytesRounded);
        partWeightTable = 0x750000;
        partWeightPage = partWeightTable;
        section0Count = section0Parts;
        section0PartsSaved = section0Count;
        section3Count = section3Parts;
        section3PartsSaved = section3Count;
        progressTotal.setFull(total);
        totalSaved = progressTotal;
        portionWeightTable = 0x750000;
        portionWeightPage = portionWeightTable;
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, 0u, 0x50u));
clearRow:
    {
        const uint32_t rowBase = call.reg(v1) + weightTableBase;
        const uint32_t rowNext = call.reg(t4) + 1;
        const uint32_t rowLastAt = rowBase + 0x4c;
        weightCursor = rowLastAt;
        call.leave(v1, rowNext);
        call.leave(a0, 0x13);
    }
    while (true)
    {
clearWeight:
        element<&GameBss::partWeight>(weightCursor) = 0;
        weightsLeft = call.reg(a0) - 0x1;
        call.leave(v0, weightCursor - 0x4);
        if (static_cast<int64_t>(weightsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearWeight)) return;
    }
    {
        rowIndex = call.reg64(v1);
        moreRows = static_cast<int64_t>(rowIndex) < 5;
        call.leave(v0, moreRows);
        call.leave64(t4, rowIndex);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(rowIndex), call.reg(a1)));
    if (wide(moreRows) != 0)
    {
        if (call.checkpoint(32, kClearRow)) return;
        goto clearRow;
    }
    sdata->updateWithVSyncCallback = vsyncWanted;
    if (vsyncWanted.full() != 0)
    {
        if (call.callGuest(8, kF203b80, kAfterF203b80, {argIn(a0, 0)})) return;
    afterF203b80:
        {
            const uint32_t evenOdd = call.reg64(v0) < 0x1ull;
            sdata->evenOdd = evenOdd;
            call.leave(v0, evenOdd);
            if (call.callGuest(8, kF204a68, kAfterF204a68, {argIn(a0, 0x202238u)})) return;
        }
    }
afterF204a68:
    {
        const uint32_t partsTimes15 = partsTimes - partsSaved;
        const uint32_t section0Divisor = partsTimes15 + 0x190;
        const uint32_t twiceSection0Parts = section0PartsSaved << 1;
        section0DivisorFloat = bozo::ps2f::fromInt(section0Divisor);
        f[1] = section0DivisorFloat;
        const uint32_t section0Weight = twiceSection0Parts + section0PartsSaved;
        call.write<uint32_t>(portionWeightPage - 0x7820, section0Weight);
        call.write<uint32_t>(0x750000u - 0x7678, section0PartsSaved);
        // numSections;
        section0FirstWeight = bozo::fdiv(ctx, 0x43c80000u, section0DivisorFloat);
        f[0] = section0FirstWeight;
        call.write<uint32_t>(partWeightPage - 0x7808, section0FirstWeight);
        call.leave(at, 0x43c80000);
        call.leave(v0, section0Weight);
        call.leave(v1, section0Divisor);
        call.leave(a1, 0x750000);
        call.leave(t4, 0);
    }
    if (static_cast<int64_t>(partCount.full()) > 0)
    {
        while (true)
        {
    fillSection0:
            {
                const uint32_t partsTimes15b = partsTimes - partsSaved;
                const uint32_t section0Divisor2 = partsTimes15b + 0x190;
                const uint32_t partIndexNext = call.reg(t4) + 1;
                section0DivisorFloat2 = bozo::ps2f::fromInt(section0Divisor2);
                f[1] = section0DivisorFloat2;
                const uint32_t partWeightBase2 = partWeightPage - 0x7808;
                const uint32_t partOffset = partIndexNext << 2;
                const uint32_t partWeightAt = partOffset + partWeightBase2;
                moreSection0 = static_cast<int64_t>(wide(partIndexNext)) < static_cast<int64_t>(partCount.full());
                partWeight = bozo::fdiv(ctx, 0x41700000u, section0DivisorFloat2);
                f[0] = partWeight;
                element<&GameBss::partWeight>(partWeightAt) = partWeight;
                call.leave(at, 0x41700000);
                call.leave(v0, partWeightAt);
                call.leave(v1, moreSection0);
                call.leave(a0, partWeightBase2);
                call.leave(t4, partIndexNext);
            }
            if (wide(moreSection0) == 0)
                break;
            if (call.checkpoint(32, kFillSection0)) return;
        }
    }
    {
        bytesDivisor = 0 | 0xea60ull;
        sizePerPart = 0x32000ull;
        call.leave(v1, 0x10000);
        call.leave64(a0, sizePerPart);
        call.leave64(a1, bytesDivisor);
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, partsSaved, static_cast<uint32_t>(sizePerPart)));
    call.leave64(v1, 0x10000ull | 0x3880ull);
    bozo::div(ctx->hi, ctx->lo, bytesSaved, static_cast<uint32_t>(bytesDivisor));
    call.leave(v0, 0xffffffff);
    bozo::div(ctx->hi1, ctx->lo1, totalSaved, call.reg(v1));
    call.leave(v0, static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(byteCount.full()));
    if (call.reg64(v0) != 0)
        call.leave64(s3, byteCount.full());
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x1fc6b8;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    {
        {
             // numSections;
            const uint32_t c0_95 = 0x3f733333u; // 0.95f
            partWeightBase = partWeightPage - 0x7808;
            element<&GameBss::numSections>(sym::numSections.address + 0x4) = 2u;
            kilobytes = static_cast<uint32_t>(static_cast<int32_t>(call.reg(s3)) >> 10);
            element<&GameBss::partWeight>(partWeightBase + 0x50) = c0_95;
            const uint32_t kilobytesInt = kilobytes;
            kilobytesFloat = bozo::ps2f::fromInt(kilobytesInt);
            const uint32_t c0_05 = 0x3d4ccccdu; // 0.05f
            portionWeightBase = portionWeightPage - 0x7820;
            element<&GameBss::partWeight>(partWeightBase + 0x54) = c0_05;
            f[2] = c0_05;
        }
        call.leave(v0, 2);
        call.leave64(v1, 0xea60ull);
        call.leave(a2, 0xc8);
        call.leave(t0, sym::numSections.address);
        call.leave(t1, kilobytes);
        call.leave(t2, portionWeightBase);
        call.leave(t4, 0);
        call.leave(t5, partWeightBase);
    }
    lo = ctx->lo;
    call.leave64(a3, lo);
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), static_cast<uint32_t>(bytesDivisor));
    lo1 = ctx->lo1;
    call.leave64(t3, lo1);
    element<&GameBss::portionWeight>(portionWeightBase + 0x4) = static_cast<uint32_t>(lo1);
    element<&GameBss::numSections>(call.reg(t0) + 0x8) = section0PartsSaved;
    lo2 = ctx->lo;
    call.leave64(a0, lo2);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, partsSaved, 0xc8u));
    {
        const uint32_t portionWeight3 = static_cast<uint32_t>(lo) + static_cast<uint32_t>(lo2);
        element<&GameBss::portionWeight>(portionWeightBase + 0x8) = portionWeight3;
        const uint32_t section2Divisor = call.reg(v0) + kilobytes;
        {
            const uint32_t section2DivisorInt = section2Divisor;
            section2DivisorFloat = bozo::ps2f::fromInt(section2DivisorInt);
            const uint32_t section2FirstWeight = bozo::fdiv(ctx, kilobytesFloat, section2DivisorFloat);
            element<&GameBss::partWeight>(partWeightBase + 0xa0) = section2FirstWeight;
            f[0] = section2FirstWeight;
            f[1] = section2DivisorFloat;
        }
        call.leave(a2, section2Divisor);
        call.leave(a3, portionWeight3);
    }
    if (static_cast<int64_t>(partCount.full()) > 0)
    {
        {
            const uint32_t section2At = partWeightBase + 0xa4;
            f[0] = bozo::fdiv(ctx, 0x43480000u, section2DivisorFloat);
            call.leave(at, 0x43480000);
            section2Cursor = section2At;
        }
        while (true)
        {
    fillSection2:
            {
                element<&GameBss::partWeight>(section2Cursor) = f[0];
                const uint32_t partIndexNext2 = call.reg(t4) + 1;
                const uint32_t nextPartAt = section2Cursor + 4;
                moreSection2 = static_cast<int64_t>(wide(partIndexNext2)) < static_cast<int64_t>(partCount.full());
                call.leave(v0, moreSection2);
                call.leave(v1, nextPartAt);
                call.leave(t4, partIndexNext2);
            }
            if (wide(moreSection2) == 0)
                break;
            if (call.checkpoint(32, kFillSection2)) return;
        }
    }
    {
        const uint32_t partsTimes4 = as<InitProgressBarFrame>(call.sp())->partsTimes4;
        // numSections;
        const uint32_t portionWeight4 = partsTimes4 + partsSaved;
        const uint32_t portionWeightBase2 = portionWeightPage - 0x7820;
        element<&GameBss::portionWeight>(portionWeightBase2 + 0xc) = portionWeight4;
        element<&GameBss::numSections>(sym::numSections.address + 0xc) = section3PartsSaved;
        call.leave(v0, portionWeight4);
        call.leave(v1, portionWeightBase2);
        call.leave(a0, sym::numSections.address);
        call.leave(a1, 0x750000);
        partIndex = 0;
    }
    if (static_cast<int64_t>(section3Count.full()) <= 0)
        goto section4;
    f[2] = partsSaved;
    f[2] = bozo::ps2f::fromInt(f[2]);
    call.leave(v0, static_cast<int64_t>(partIndex.full()) < static_cast<int64_t>(partCount.full()));
fillSection3:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, partWeightPage - 0x7808);
        if (!c)
        {
            {
                f[1] = 0x43fe0000u;
                f[0] = 0x43fa0000u;
                const uint32_t partOffset2 = partIndex << 2;
                call.leave(at, 0x43fa0000);
                call.leave(v1, partOffset2);
            }
            goto storeSection3;
        }
    }
    {
        f[1] = 0x43fe0000u;
        f[0] = 0x41000000u;
        const uint32_t partOffset3 = partIndex << 2;
        call.leave(at, 0x41000000);
        call.leave(v1, partOffset3);
    }
storeSection3:
    {
        section3Divisor = bozo::fmul(ctx, f[2], f[1]);
        f[1] = section3Divisor;
        const uint32_t section3At = call.reg(v0) + call.reg(v1);
        partWeight2 = bozo::fdiv(ctx, f[0], section3Divisor);
        f[0] = partWeight2;
        element<&GameBss::partWeight>(section3At + 0xf0) = partWeight2;
        partIndexNext3 = partIndex + 1;
        moreSection3 = static_cast<int64_t>(wide(partIndexNext3)) < static_cast<int64_t>(section3Count.full());
        call.leave(t4, partIndexNext3);
    }
    {
        const bool c = wide(moreSection3) != 0;
        call.leave(v0, static_cast<int64_t>(wide(partIndexNext3)) < static_cast<int64_t>(partCount.full()));
        if (c)
        {
            if (call.checkpoint(32, kFillSection3)) return;
            goto fillSection3;
        }
    }
    call.leave(a1, 0x750000);
section4:
    {
        const uint32_t portionWeightBase3 = portionWeightPage - 0x7820;
        const uint32_t numSectionsBase = call.reg(a1) - 0x7678;
        const uint32_t portionWeight5 = section3PartsSaved + 0x19;
        section4Parts = as<InitProgressBarFrame>(call.sp())->section4Parts;
        element<&GameBss::portionWeight>(portionWeightBase3 + 0x10) = portionWeight5;
        element<&GameBss::numSections>(numSectionsBase + 0x10) = section4Parts;
        call.leave(v0, portionWeightBase3);
        call.leave(v1, portionWeight5);
        call.leave(a0, numSectionsBase);
        section4Count = section4Parts;
        call.leave(t4, 0);
    }
    if (static_cast<int64_t>(wide(section4Parts)) > 0)
    {
        {
            f[1] = 0x3f800000u;
            // partWeight;
            call.leave(at, 0x3f800000);
            section4Cursor = (sym::partWeight.address + 0x140);
        }
        while (true)
        {
    fillSection4:
            {
                f[0] = section4Count;
                section4PartsFloat = bozo::ps2f::fromInt(f[0]);
                const uint32_t partIndexNext4 = call.reg(t4) + 1;
                moreSection4 = static_cast<int64_t>(wide(partIndexNext4)) < static_cast<int64_t>(section4Count.full());
                partWeight3 = bozo::fdiv(ctx, f[1], section4PartsFloat);
                f[0] = partWeight3;
                element<&GameBss::partWeight>(section4Cursor) = partWeight3;
                const uint32_t nextPartAt2 = section4Cursor + 4;
                call.leave(v0, moreSection4);
                call.leave(v1, nextPartAt2);
                call.leave(t4, partIndexNext4);
            }
            if (wide(moreSection4) == 0)
                break;
            if (call.checkpoint(32, kFillSection4)) return;
        }
    }
    {
        sdata->totalWeight = 0;
        // portionWeight;
        call.leave(v1, 0);
        portionCursor = sym::portionWeight.address;
        call.leave(t4, 5);
    }
    while (true)
    {
sumWeights:
        {
            const uint32_t portionWeight2 = element<&GameBss::portionWeight>(portionCursor);
            sumCountdown = call.reg(t4) - 0x1;
            const uint32_t nextPortionAt = portionCursor + 4;
            const uint32_t totalWeight = call.reg(v1) + portionWeight2;
            sdata->totalWeight = totalWeight;
            call.leave(v0, portionWeight2);
            call.leave(v1, totalWeight);
            call.leave(a0, nextPortionAt);
            call.leave(t4, sumCountdown);
        }
        if (static_cast<int64_t>(wide(sumCountdown)) < 0)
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
// void informProgressBar(float fraction): moves the loading bar to the current section's progress. f3 = fraction, at
// most 1.0. When gOkToDrawProgressBar is set: t2 = the sum of portionWeight[0 .. gWhichMacroSection - 1] (ints), f2 =
// the sum of partWeight[macro * 20 + 0 .. gWhichMicroSection - 1] (floats, 20 per macro section) plus f3 *
// partWeight[macro * 20 + micro]; t2 += (int)(f2 * portionWeight[macro]); tail jump buildProgressBar(t2 * 1024 /
// totalWeight) (the divide's trap on a zero totalWeight kept). t0 macro, a3 micro, t1 totalWeight, t3/a2 0x750000
// (the weight tables' high half).
TMB_ROUTINE(0x1fc8d0, "informProgressBar__Ff", calls, none)
{
    uint32_t partWeight;
    uint32_t portionWeight;
    uint32_t portionWeightFloat;
    uint32_t partProgressInt;
    uint32_t gOkToDrawProgressBar;
    uint32_t morePortions;
    uint32_t scaledProgress;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11
    };
    enum : uint32_t
    {
        kBuildProgressBar = 0x1fc2a8, kSectionBytes = 0x50, kPortion = 0x1fc918, kPart = 0x1fc970, kClamped = 0x1fc8f4, kNoPortions = 0x1fc940, kParts = 0x1fc950, kCurrent = 0x1fc98c, kDivided = 0x1fc9a4, kDone = 0x1fc9f4
    };
    const RegVar microSection{call, a3}; // a3, role 2
    const RegVar weightTotal{call, t1}; // t1, role 2
    const RegVar partWeightCursor{call, v1}; // v1, role 4
    const RegVar partsLeft{call, a1}; // a1, role 3,4
    const RegVar macroSection{call, t0}; // t0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &partSum = f[2]; // f2
    uint32_t &fraction = f[3]; // f3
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
    fraction = f[12];
    partSum = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, f[12]));
    call.leave(t2, 0);
    if (bozo::fcond(ctx))
    {
        fraction = 0x3f800000u;
    }
clamped:
    gOkToDrawProgressBar = sdata->gOkToDrawProgressBar;
    call.leave(v0, gOkToDrawProgressBar);
    macroSection = sdata->gWhichMacroSection;
    if (wide(gOkToDrawProgressBar) == 0)
        return;
    call.leave(a1, 0);
    if (static_cast<int64_t>(macroSection.full()) > 0)
    {
        call.leave(a3, sdata->gWhichMicroSection);
        call.leave(t3, 0x750000);
        call.leave(t1, sdata->totalWeight);
        call.leave(a2, 0x750000);
        while (true)
        {
    portion:
            {
                const uint32_t portionOffset = call.reg(a1) << 2;
                const uint32_t portionWeightBase = call.reg(t3) - 0x7820; // portionWeight
                const uint32_t portionAt = portionOffset + portionWeightBase;
                const uint32_t portionIndexNext = call.reg(a1) + 1;
                const uint32_t portionWeight2 = element<&GameBss::portionWeight>(portionAt);
                morePortions = static_cast<int64_t>(wide(portionIndexNext)) < static_cast<int64_t>(macroSection.full());
                const uint32_t weightSum = call.reg(t2) + portionWeight2;
                call.leave(v0, portionWeight2);
                call.leave(v1, portionAt);
                call.leave(a0, morePortions);
                call.leave(a1, portionIndexNext);
                call.leave(t2, weightSum);
            }
            if (wide(morePortions) == 0)
                break;
            if (call.checkpoint(32, kPortion)) return;
        }
         goto parts;
    }
noPortions:
    microSection = sdata->gWhichMicroSection;
    call.leave(t3, 0x750000);
    weightTotal = sdata->totalWeight;
    call.leave(a2, 0x750000);
parts:
    call.leave(v1, 0x50);
    if (static_cast<int64_t>(microSection.full()) > 0)
    {
        call.leave(v0, 0x750000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, macroSection, 0x50u));
        {
            const uint32_t partWeightBase = 0x750000u - 0x7808; // partWeight
            const uint64_t microCount = microSection.full();
            const uint32_t sectionPartsAt = call.reg(v1) + partWeightBase;
            call.leave(v0, partWeightBase);
            partWeightCursor = sectionPartsAt;
            partsLeft.setFull(microCount);
        }
        while (true)
        {
    part:
            partWeight = element<&GameBss::partWeight>(partWeightCursor);
            f[0] = partWeight;
            partsLeft = partsLeft - 0x1;
            call.leave(v1, partWeightCursor + 4);
            partSum = bozo::fadd(ctx, partSum, partWeight);
            if (partsLeft.full() == 0)
                break;
            if (call.checkpoint(32, kPart)) return;
        }
    }
current:
    call.leave(a1, 0x50);
    call.leave(v1, microSection << 2);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, macroSection, 0x50u));
    call.leave(a2, call.reg(a2) - 0x7808); // partWeight
    // type: a2 GameBss 0x24c7f8
    if (weightTotal.full() == 0)
    {
        ctx->pc = 0x1fc9a0;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divided:
    {
        const uint32_t portionWeightBase2 = call.reg(t3) - 0x7820; // portionWeight
        const uint32_t macroOffset = macroSection << 2;
        const uint32_t macroPortionAt = macroOffset + portionWeightBase2;
        const uint32_t partOffset = call.reg(v1) + call.reg(a1);
        portionWeight = element<&GameBss::portionWeight>(macroPortionAt);
        portionWeightFloat = bozo::ps2f::fromInt(portionWeight);
        const uint32_t currentPartAt = partOffset + call.reg(a2);
        {
            const uint32_t partWeight2 = element<&GameBss::partWeight>(currentPartAt);
            const uint32_t currentPartShare = bozo::fmul(ctx, fraction, partWeight2);
            const uint32_t partSumTotal = bozo::fadd(ctx, partSum, currentPartShare);
            const uint32_t scaledPartSum = bozo::fmul(ctx, partSumTotal, portionWeightFloat);
            partProgressInt = bozo::ps2f::toInt(scaledPartSum);
            f[0] = partProgressInt;
            f[1] = scaledPartSum;
            partSum = partSumTotal;
        }
        const uint32_t partProgress = partProgressInt;
        const uint32_t progressWeight = call.reg(t2) + partProgress;
        scaledProgress = progressWeight << 10;
        call.leave(v0, partProgress);
        call.leave(v1, currentPartAt);
        call.leave(a0, scaledProgress);
        call.leave(t2, progressWeight);
    }
    bozo::div(ctx->hi, ctx->lo, scaledProgress, weightTotal);
    call.leave64(a0, ctx->lo);
     call.jumpOriginal(kBuildProgressBar);
     return;
done:
    return;
}
TMB_RESUMES(0x1fc8d0, 0x1fc8f4u, 0x1fc918u, 0x1fc940u, 0x1fc950u, 0x1fc970u, 0x1fc98cu, 0x1fc9a4u, 0x1fc9f4u);
TMB_PORT_ORIGINAL(0x1fc8d0);
TMB_WAITS(0x1fc8d0);
// void WaitDMA(void): spins until the DMA controller's condition (COP0 condition 0: CPCOND0, every channel in D_PCR's
// condition mask done) is true: bc0f back to itself, each turn a checkpoint.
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
    const RegVar pcrAddress{call, a3}; // a3
    {
        call.leave64(v0, 0xfffffffffffffc00ull);
        call.leave(v1, 0x10000000);
        pcrAddress.setFull(0x1000e020ull);
    }
    tmb::decomp::lifted::st<uint32_t>(call, pcrAddress, call.reg(v0)); // D_PCR
    call.leave(ch8Bit, 0x100);
    call.leave64(v1, call.reg64(v1) | 0xe010ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(ch8Bit)); // D_STAT
    {
        call.leave64(v0, 0x1000d010ull);
        call.leave(v1, 0x10000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(a1)); // D8_MADR
    call.leave64(v1, call.reg64(v1) | 0xd020ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a2)); // D8_QWC
    {
        call.leave64(v0, 0x1000d080ull);
        call.leave(v1, 0x70000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D8_SADR
    {
        call.leave64(a0, 0x1000d000ull);
    }
    call.leave(v0, tmb::decomp::lifted::ld<uint32_t>(call, pcrAddress)); // D_PCR
    call.leave64(v0, call.reg64(v0) | 0x100ull);
    tmb::decomp::lifted::st<uint32_t>(call, pcrAddress, call.reg(v0)); // D_PCR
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
    const RegVar pcrAddress{call, pcr}; // pcr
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
    pcrAddress = 0x10000000;
    call.leave(v0, 0xffff0000);
    pcrAddress.setFull(pcrAddress.full() | 0xe020ull);
    call.leave64(v0, 0xffffffffffff0000ull | 0xfc00ull);
    call.leave(v1, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, pcrAddress, call.reg(v0)); // D_PCR
    call.leave64(v1, call.reg64(v1) | 0xe010ull);
    call.leave(a2, 0x200);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a2)); // D_STAT
    {
        call.leave64(v0, 0x1000d410ull);
        call.leave(v1, 0x10000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(a0)); // D9_MADR
    call.leave64(v1, call.reg64(v1) | 0xd420ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a1)); // D9_QWC
    {
        call.leave64(v0, 0x1000d480ull);
        call.leave(v1, 0x70000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D9_SADR
    {
        call.leave(v1, 0x101);
        call.leave64(a0, 0x1000d400ull);
    }
    call.leave(v0, tmb::decomp::lifted::ld<uint32_t>(call, pcrAddress)); // D_PCR
    call.leave64(v0, call.reg64(v0) | 0x200ull);
    tmb::decomp::lifted::st<uint32_t>(call, pcrAddress, call.reg(v0)); // D_PCR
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
    uint32_t offsetSlotAt;
    uint32_t packetAt;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, image = 18, strip = 19, strips = 20, yShifted = 21, x = 22, chain = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceGsSyncPath = 0x203c18, kSceGsSetDefLoadImage = 0x203f30, kFlushCache = 0x223820, kStripSet = 0x1fc0a8, kFlushed = 0x1fc110, kSynced = 0x1fc11c, kStripLoop = 0x1fc058, kSend = 0x1fc108
    };
    const RegVar stripCount{call, v1}; // v1, role 2
    const RegVar imageId{call, a1}; // a1, role 0
    const RegVar stripOffset{call, s0}; // s0, role 1
    const RegVar currentStrip{call, s0}; // s0, role 2
    const RegVar imagePacket{call, s1}; // s1, role 1
    const RegVar imageAt{call, image}; // image
    const RegVar stripIndex{call, strip}; // strip
    const RegVar stripRows{call, t3}; // t3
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
        const uint32_t imageOffset = imageId << 2;
        offsetSlotAt = imageOffset + 0x1200004u;
        call.leave64(v0, 0x1200004ull);
        call.leave(a0, 0x1200000);
        call.leave(a1, offsetSlotAt);
    }
    call.move(x, a3);
    stripIndex = 0;
    imageOffsets = element<&BlitFile::imageOffsets>(offsetSlotAt);
    call.leave(v1, imageOffsets);
    imageAt = imageOffsets + 0x1200000u;
    // type: image BlitImage
    call.leave(v0, call.read<uint32_t>(imageAt + 8));
    stripCount = call.read<uint32_t>(imageAt);
    call.leave(chain, call.reg(v0) + 0x1200000u);
    if (stripCount.full() == 0)
        goto send;
    call.leave(yShifted, call.reg(a2) << 16);
    call.leave(strips, imageAt + 8);
    // type: strips BlitImage 0x8
    stripRows = call.read<uint16_t>((imageAt + 6));
stripLoop:
    call.leave(v0, stripIndex << 2);
    call.leave(v0, call.reg(strips) + call.reg(v0));
    call.leave(v1, 0x1200000);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, stripRows, stripIndex));
    stripOffset = call.read<uint32_t>(call.reg(v0));
    stripRows = stripRows << 16;
    call.leave64(t2, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(imageAt + 4))));
    {
        const uint32_t stripAt = stripOffset + 0x1200000u;
        const uint32_t stripHeight = static_cast<uint32_t>(static_cast<int32_t>(stripRows) >> 16);
        packetAt = stripAt + 0x10;
        call.leave(a1, 0);
        stripRows = stripHeight;
        currentStrip = stripAt;
        imagePacket = packetAt;
    }
    call.leave(t1, call.reg(a0) + call.reg(x));
    {
        const uint32_t stripXShifted = call.reg(t1) << 16;
        const uint64_t packetArg = wide(packetAt);
        const uint32_t stripX = static_cast<uint32_t>(static_cast<int32_t>(stripXShifted) >> 16);
        call.leave64(a0, packetArg);
        call.leave(a2, 0xa);
        call.leave(a3, 0);
        call.leave(t1, stripX);
    }
    call.leave(t0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(yShifted)) >> 16));
    stripIndex = stripIndex + 1;
    if (call.callGuest(8, kSceGsSetDefLoadImage, kStripSet)) return;
stripSet:
    // type: s0 BlitStrip
    // type: s1 BlitStrip 0x10
    {
        const uint32_t dmaQwc = as<BlitStrip>(currentStrip)->dmaQwc;
        const uint64_t imageGifTag = as<BlitStrip>(imagePacket - 0x10)->imageGifTag;
        const uint32_t dmaQwcMinus6 = dmaQwc - 0x6;
        const uint64_t imageMask1 = 0xfffffffff3ffffffull << 16;
        const uint64_t imageMask2 = imageMask1 | 0xffffull;
        const uint64_t imageMask3 = imageMask2 << 16;
        const uint64_t imageMask = imageMask3 | 0xffffull;
        const uint64_t tagCleared = imageGifTag & 0xffffffffffff8000ull;
        const uint64_t nloopBits = wide(dmaQwcMinus6) & 0x7fffull;
        const uint64_t tagWithNloop = tagCleared | nloopBits;
        const uint64_t flgImage = 0x8000ull << 44;
        const uint64_t tagWithEop = tagWithNloop | 0x8000ull;
        const uint64_t tagMasked = tagWithEop & imageMask;
        const uint64_t imageGifTag2 = tagMasked | flgImage;
        as<BlitStrip>(imagePacket - 0x10)->imageGifTag = imageGifTag2;
        call.leave64(v0, nloopBits);
        call.leave64(v1, imageGifTag2);
        call.leave64(a0, flgImage);
        call.leave64(a1, imageMask);
        call.leave(a2, 0x8000);
    }
    call.leave(v0, call.read<uint32_t>(imageAt));
    call.leave(v0, stripIndex.full() < call.reg64(v0));
    if (call.reg64(v0) != 0) { call.leave(t3, call.read<uint16_t>((imageAt + 6))); if (call.checkpoint(32, kStripLoop)) { return; } goto stripLoop; }
send:
    if (call.callGuest(8, kFlushCache, kFlushed, {argIn(a0, 0)})) return;
flushed:
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    {
        call.leave64(v0, 0x7fffffffull);
        call.leave64(v1, 0x1000a020ull);
        call.leave(a0, 0x10000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D2_QWC
    call.leave64(v0, call.reg64(chain) & call.reg64(v0));
    call.leave64(a0, call.reg64(a0) | 0xa030ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v0)); // D2_TADR
    {
        call.leave64(v1, 0x1000e010ull);
        call.leave(a0, 4);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    {
        call.leave64(v0, 0x1000a000ull);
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
    uint64_t trxWidth;
    uint32_t imageOffsets;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, strip = 18, image = 19, s4 = 20, s5 = 21, strips = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSceGsSyncPath = 0x203c18, kSceGsSetDefLoadImage = 0x203f30, kFlushCache = 0x223820, kStripSet = 0x1fbe5c, kFlushed = 0x1fbf64, kSynced = 0x1fbf70, kStripLoop = 0x1fbe08, kNoInterlace = 0x1fbda0, kSetPmode = 0x1fbda8, kNoStrips = 0x1fbee8, kSetDisplay2 = 0x1fbefc
    };
    const RegVar xPosition{call, t2}; // t2, role 4
    const RegVar scaledX{call, t2}; // t2, role 10
    const RegVar imageId{call, a1}; // a1, role 0
    const RegVar interlace{call, t0}; // t0, role 0
    const RegVar stripOffset{call, s0}; // s0, role 1
    const RegVar currentStrip{call, s0}; // s0, role 2
    const RegVar imageAt{call, image}; // image
    const RegVar stripPacket{call, s1}; // s1
    const RegVar blitY{call, s4}; // s4
    const RegVar stripIndex{call, strip}; // strip
    const RegVar stripRows{call, t3}; // t3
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
        // type: offsetSlotAt BlitFile 0x4
        const uint32_t imageOffset = imageId << 2;
        const uint32_t offsetSlotAt = imageOffset + 0x1200004u;
        const uint64_t xArg = call.reg64(a2);
        const uint64_t yArg = call.reg64(a3);
        imageOffsets = element<&BlitFile::imageOffsets>(offsetSlotAt);
        call.leave(v0, imageOffsets);
        call.leave(v1, 0x1200000);
        call.leave(a1, offsetSlotAt);
        call.leave(a2, 0);
        call.leave64(t2, xArg);
        call.leave(t4, 0);
        blitY.setFull(yArg);
    }
    imageAt = imageOffsets + 0x1200000u;
    // type: image BlitImage
    call.leave(v0, call.read<uint32_t>(imageAt + 8));
    call.leave(v0, call.reg(v0) + 0x1200000u);
    as<BlitMasterBlitToZBufferFrame>(call.sp())->chain = call.reg(v0);
    if (interlace.full() != 0)
    {
        {
            const uint64_t fbw = call.reg64(t1);
            const uint64_t fbwShifted = fbw << 8;
            const uint64_t pmodeValue = fbwShifted | 0x23ull;
            call.leave64(v0, pmodeValue);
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
        call.leave64(v0, 0x12000070ull);
        call.leave(v1, 0x12000000);
        call.leave(a0, 0x1400);
    }
    tmb::decomp::lifted::st<uint64_t>(call, call.reg(v0), call.reg64(a0)); // GS_DISPFB1
    {
        const uint64_t display1At = call.reg64(v1) | 0x80ull;
        const uint64_t display1Hi = 0x1c0a00ull << 16;
        const uint64_t display1Mid = display1Hi | 0x183ull;
        const uint64_t display1Mid2 = display1Mid << 16;
        const uint64_t display1Value = display1Mid2 | 0x227cull;
        call.leave64(v0, display1Value);
        call.leave64(v1, display1At);
    }
    call.leave(a0, call.read<uint32_t>(imageAt));
    tmb::decomp::lifted::st<uint64_t>(call, call.reg(v1), call.reg64(v0)); // GS_DISPLAY1
    stripIndex = 0;
    if (call.reg64(a0) == 0)
        goto noStrips;
    {
        const uint32_t display2Y2 = blitY + 0x32;
        const uint32_t xTimes4 = xPosition << 2;
        as<BlitMasterBlitToZBufferFrame>(call.sp())->display2Y = display2Y2;
        call.leave(v0, display2Y2);
        call.leave(s7, xTimes4);
    }
    call.leave(strips, imageAt + 8);
    // type: strips BlitImage 0x8
    call.leave(s5, xPosition << 16);
    call.move(fp, s4);
stripLoop:
    stripRows = call.read<uint16_t>((imageAt + 6));
    call.leave(v0, stripIndex << 2);
    call.leave(v0, call.reg(strips) + call.reg(v0));
    call.leave(v1, 0x1200000);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, stripRows, stripIndex));
    stripOffset = call.read<uint32_t>(call.reg(v0));
    stripRows = stripRows << 16;
    call.leave64(t2, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(imageAt + 4))));
    {
        const uint32_t stripAt = stripOffset + 0x1200000u;
        const uint32_t stripHeight = static_cast<uint32_t>(static_cast<int32_t>(stripRows) >> 16);
        const uint32_t packetAt = stripAt + 0x10;
        const uint32_t stripY = call.reg(a0) + blitY;
        const uint32_t stripYShifted = stripY << 16;
        const uint32_t stripYSigned = static_cast<uint32_t>(static_cast<int32_t>(stripYShifted) >> 16);
        const uint32_t stripX = static_cast<uint32_t>(static_cast<int32_t>(call.reg(s5)) >> 16);
        call.leave(a0, packetAt);
        call.leave(a1, 0x1180);
        call.leave(a2, 0xa);
        call.leave(a3, 0);
        call.leave(t0, stripX);
        call.leave(t1, stripYSigned);
        stripRows = stripHeight;
        currentStrip = stripAt;
        stripPacket = packetAt;
    }
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(BlitMasterBlitToZBufferFrame, savedT4)), &call.ctx->r[t4]);
    if (call.callGuest(8, kSceGsSetDefLoadImage, kStripSet)) return;
stripSet:
    // type: s0 BlitStrip
    // type: s1 BlitStrip 0x10
    stripIndex = stripIndex + 1;
    {
        const uint32_t dmaQwc = as<BlitStrip>(currentStrip)->dmaQwc;
        const uint64_t imageGifTag = as<BlitStrip>(stripPacket - 0x10)->imageGifTag;
        const uint32_t dmaQwcMinus6 = dmaQwc - 0x6;
        const uint64_t imageMask1 = 0xfffffffff3ffffffull << 16;
        const uint64_t imageMask2 = imageMask1 | 0xffffull;
        const uint64_t imageMask3 = imageMask2 << 16;
        const uint64_t imageMask = imageMask3 | 0xffffull;
        const uint64_t tagCleared = imageGifTag & 0xffffffffffff8000ull;
        const uint64_t nloopBits = wide(dmaQwcMinus6) & 0x7fffull;
        const uint64_t tagWithNloop = tagCleared | nloopBits;
        const uint64_t flgImage = 0x8000ull << 44;
        const uint64_t tagWithEop = tagWithNloop | 0x8000ull;
        const uint64_t trxReg = as<BlitStrip>(stripPacket - 0x10)->trxReg;
        const uint64_t tagMasked = tagWithEop & imageMask;
        const uint64_t imageGifTag2 = tagMasked | flgImage;
        const uint64_t trxHigh = trxReg >> 32;
        as<BlitStrip>(stripPacket - 0x10)->imageGifTag = imageGifTag2;
        const uint64_t trxHeight16 = trxHigh & 0xffffull;
        const uint64_t stripHeight2 = trxHeight16 & 0xfffull;
        trxWidth = trxReg & 0xfffull;
        call.leave64(v0, imageGifTag2);
        call.leave64(v1, stripHeight2);
        call.leave64(a0, trxWidth);
        call.leave64(a1, flgImage);
        call.leave(a2, 0x8000);
        call.leave64(a3, imageMask);
    }
    call.leave(v0, call.read<uint32_t>(imageAt));
    {
        const uint64_t trxWidthShifted = trxWidth << 32;
        const uint64_t trxWidthSigned = static_cast<uint64_t>(static_cast<int64_t>(trxWidthShifted) >> 32);
        call.leave64(a2, trxWidthSigned);
    }
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(BlitMasterBlitToZBufferFrame, savedT4)), &call.ctx->r[t4]);
    call.leave(v0, stripIndex.full() < call.reg64(v0));
    call.leave(t4, call.reg(t4) + call.reg(v1));
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kStripLoop)) { return; } goto stripLoop; }
    call.move(t2, s7);
    goto setDisplay2;
noStrips:
    {
        const uint32_t display2Y3 = blitY + 0x32;
        const uint32_t xTimes4b = call.reg(t2) << 2;
        as<BlitMasterBlitToZBufferFrame>(call.sp())->display2Y = display2Y3;
        const uint64_t yArg2 = blitY.full();
        scaledX = xTimes4b;
        call.leave(s7, xTimes4b);
        call.leave64(fp, yArg2);
    }
setDisplay2:
    {
        const uint32_t widthTimes4 = call.reg(a2) << 2;
        const uint32_t heightMinus1 = call.reg(t4) - 0x1;
        const uint64_t widthField = wide(widthTimes4) << 32;
        const uint64_t heightField = wide(heightMinus1) << 44;
        const uint32_t display2X = scaledX + 0x27c;
        const uint32_t display2Y = as<BlitMasterBlitToZBufferFrame>(call.sp())->display2Y;
        const uint64_t display2XH = wide(display2X) | heightField;
        const uint64_t widthFieldMagh = widthField | 0x1800000ull;
        const uint64_t dispfb2Y = call.reg64(fp) << 43;
        const uint64_t dispfb2Low = dispfb2Y | 0x148cull;
        const uint64_t dispfb2X = scaledX.full() << 32;
        const uint64_t dispfb2Value = dispfb2X | dispfb2Low;
        const uint64_t display2Partial = display2XH | widthFieldMagh;
        const uint64_t display2YField = wide(display2Y) << 12;
        call.leave(v0, 0x12000000);
        call.leave64(v1, 0x12000090ull);
        call.leave64(a0, dispfb2Value);
        call.leave64(a1, display2Partial);
        call.leave64(a2, dispfb2Low);
        call.leave64(a3, display2YField);
        call.leave64(t0, widthFieldMagh);
    }
    tmb::decomp::lifted::st<uint64_t>(call, call.reg(v1), call.reg64(a0)); // GS_DISPFB2
    call.leave64(a1, call.reg64(a1) | call.reg64(a3));
    call.leave64(v0, call.reg64(v0) | 0xa0ull);
    call.leave(a0, 0);
    tmb::decomp::lifted::st<uint64_t>(call, call.reg(v0), call.reg64(a1)); // GS_DISPLAY2
    if (call.callGuest(8, kFlushCache, kFlushed))
        return;
flushed:
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    {
        call.leave(v0, 0x7fff0000);
        call.leave64(v1, 0x1000a020ull);
        call.leave(a0, 0x10000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D2_QWC
    {
        const uint64_t tadrMask = call.reg64(v0) | 0xffffull;
        const uint32_t chain = as<BlitMasterBlitToZBufferFrame>(call.sp())->chain;
        const uint64_t d2TadrAt = call.reg64(a0) | 0xa030ull;
        const uint64_t chainAddr = wide(chain) & tadrMask;
        call.leave64(v0, chainAddr);
        call.leave(v1, chain);
        call.leave64(a0, d2TadrAt);
        call.leave(a1, 0);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v0)); // D2_TADR
    {
        call.leave64(v1, 0x1000e010ull);
        call.leave(a0, 4);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    {
        call.leave64(v0, 0x1000a000ull);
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
    uint32_t barLeft;
    uint32_t barTop;
    uint32_t width;
    uint32_t qwordIndex;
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
    const RegVar requestedPercent{call, a0}; // a0, role 0
    const RegVar barLeftX{call, t7}; // t7, role 3
    const RegVar vsyncCallback{call, t9}; // t9, role 3
    const RegVar barHeight{call, s1}; // s1, role 1
    const RegVar loadbarBuffer{call, s1}; // s1, role 2
    const RegVar progressWidth{call, s2}; // s2, role 1
    const RegVar percentDone{call, s3}; // s3, role 2
    const RegVar loadbarPage{call, s4}; // s4, role 1
    const RegVar packetQwords{call, s0}; // s0
    const RegVar loadbarAt{call, t4}; // t4
    const RegVar barTopY{call, t8}; // t8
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
    call.leave(v0, requestedPercent.full() < kMaxPercent + 1ull);
    call.move(a1, sp);
    call.leave(s3, kMaxPercent);
    if (call.reg64(v0) != 0)
        percentDone.setFull(requestedPercent.full());
    as<BuildProgressBarFrame>(call.sp())->savedS4 = call.reg64(s4);
    as<BuildProgressBarFrame>(call.sp())->savedS2 = call.reg64(s2);
    call.leave(a0, 0);
    as<BuildProgressBarFrame>(call.sp())->savedS1 = call.reg64(s1);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    as<BuildProgressBarFrame>(call.sp())->savedS0 = packetQwords.full();
    sdata->globalPercentDone = percentDone;
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn(a0, 0), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    updateWithVSyncCallback = sdata->updateWithVSyncCallback;
    vsyncCallback = updateWithVSyncCallback;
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
        const uint32_t nloop = vsyncCallback + 1;
        const uint32_t centreX = as<BuildProgressBarFrame>(call.sp())->centreX;
        const uint64_t tagLowEop = wide(nloop) | 0x8000ull;
        const uint32_t halfFrameWidth = static_cast<uint32_t>(static_cast<int32_t>(width) >> 1);
        height2 = as<BuildProgressBarFrame>(call.sp())->height;
        const uint32_t spriteTag = kSpriteTag;
        const uint64_t spriteTagField = wide(spriteTag) << 46;
        const uint64_t gifTag = tagLowEop | spriteTagField;
        const uint32_t centreY = as<BuildProgressBarFrame>(call.sp())->centreY;
        barLeft = centreX - halfFrameWidth;
        const uint32_t halfFrameHeight = static_cast<uint32_t>(static_cast<int32_t>(height2) >> 1);
        const uint32_t spriteRegs = kSpriteRegs;
        call.write<uint64_t>(0x4e0000u - 0x11d0, gifTag); // loadbarBuf
        barTop = centreY - halfFrameHeight;
        as<LoadbarBuf>(sym::loadbarBuf.address)->gifRegs = wide(spriteRegs);
        call.leave64(v0, gifTag);
        call.leave(v1, spriteRegs);
        call.leave(a0, halfFrameHeight);
        call.leave(a1, centreX);
        call.leave(a2, centreY);
        loadbarAt = sym::loadbarBuf.address;
        barLeftX = barLeft;
        packetQwords = 1;
        barHeight = height2;
        progressWidth = width;
        loadbarPage = 0x4e0000;
        barTopY = barTop;
    }
    if (vsyncCallback.full() != 0)
    {
        {
            const uint32_t frameQword1 = loadbarAt + 0x10;
            element<&GameData::loadbarBuf>(frameQword1 - 0x10).colorA = 0x80u;
            element<&GameData::loadbarBuf>(loadbarAt).colorR = 0x13u;
            element<&GameData::loadbarBuf>(frameQword1 - 0x10).colorB = 0x10u;
            element<&GameData::loadbarBuf>(frameQword1 - 0x10).colorG = 6u;
            const uint32_t frameQword2 = loadbarAt + 0x20;
            const uint32_t frameRight = barLeft + width;
            element<&GameData::loadbarBuf>(frameQword2 - 0x20).barWidth = 0;
            const uint32_t frameBottom = barTop + height2;
            const uint32_t frameRightFixed = frameRight << 4;
            const uint32_t frameQword3 = loadbarAt + 0x30;
            element<&GameData::loadbarBuf>(loadbarAt).corner1X = frameRightFixed;
            const uint32_t frameBottomFixed = frameBottom << 4;
            element<&GameData::loadbarBuf>(frameQword3 - 0x30).corner1Z = 0xffffffu;
            element<&GameData::loadbarBuf>(frameQword3 - 0x30).corner1Y = frameBottomFixed;
            const uint32_t leftFixed = barLeft << 4;
            element<&GameData::loadbarBuf>(frameQword3 - 0x30).corner1W = 0;
            const uint32_t topFixed = barTop << 4;
            element<&GameData::loadbarBuf>(loadbarAt).corner0X = leftFixed;
            element<&GameData::loadbarBuf>(frameQword2 - 0x20).corner0Y = topFixed;
            element<&GameData::loadbarBuf>(frameQword2 - 0x20).corner0Z = 0xffffffu;
            call.leave(v0, 0x80);
            call.leave(v1, frameQword1);
            call.leave(a0, frameQword3);
            call.leave(a1, frameRightFixed);
            call.leave(a2, frameBottomFixed);
            call.leave(a3, frameQword2);
            call.leave64(t0, 0xffffffull);
            call.leave(t1, 0x13);
            call.leave(t2, 6);
            call.leave(t3, 0x10);
            call.leave(t5, topFixed);
            call.leave(t6, leftFixed);
            packetQwords = 4;
        }
    }
    else
    {
    noFrame:
        call.leave(t6, barLeftX << 4);
        call.leave(t5, barTopY << 4);
    }
bar:
    {
        width2 = as<BuildProgressBarFrame>(call.sp())->width;
        const uint32_t qwordOffset = packetQwords << 4;
        qwordIndex = packetQwords + 1;
        loadbarBuf5 = qwordOffset + loadbarAt;
        call.leave(v0, width2);
        call.leave(v1, loadbarBuf5);
        packetQwords = qwordIndex;
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, percentDone, width2));
    {
        const uint32_t nextQwordOffset = qwordIndex << 4;
        const uint32_t qwordIndexNext = qwordIndex + 1;
        const uint32_t barWidthScaled = call.reg(v0) >> 10;
        as<LoadbarBuf>(loadbarBuf5 - 0x10)->colorA = 0x80u;
        as<LoadbarBuf>(loadbarBuf5 - 0x10)->colorR = 0x4cu;
        const uint32_t loadbarBuf2 = nextQwordOffset + loadbarAt;
        as<LoadbarBuf>(loadbarBuf5 - 0x10)->colorG = 0x1au;
        const uint32_t lastQwordOffset = qwordIndexNext << 4;
        as<LoadbarBuf>(loadbarBuf5 - 0x10)->colorB = 0xdu;
        const uint32_t barRight = barLeftX + barWidthScaled;
        const uint32_t loadbarBuf4 = lastQwordOffset + loadbarAt;
        as<LoadbarBuf>(loadbarBuf2 - 0x20)->barWidth = progressWidth;
        const uint32_t corner1X = barRight << 4;
        as<LoadbarBuf>(loadbarBuf2 - 0x20)->corner0X = call.reg(t6);
        as<LoadbarBuf>(loadbarBuf2 - 0x20)->corner0Y = call.reg(t5);
        as<LoadbarBuf>(loadbarBuf2 - 0x20)->corner0Z = 0xffffffu;
        as<LoadbarBuf>(loadbarBuf4 - 0x30)->corner1X = corner1X;
        call.leave(v0, corner1X);
        call.leave(a0, loadbarBuf2);
        call.leave64(a1, 0xffffffull);
        call.leave(a2, 0x80);
        call.leave(a3, 0x4c);
        call.leave(t0, 0x1a);
        call.leave(t1, 0xd);
        call.leave(t2, loadbarBuf4);
        call.leave(t3, lastQwordOffset);
        packetQwords = qwordIndexNext;
    }
    if (vsyncCallback.full() != 0)
    {
        call.leave(v0, barTopY + barHeight);
    }
    else
    {
    halfHeight:
        {
            const uint32_t halfBarHeight = static_cast<uint32_t>(static_cast<int32_t>(barHeight) >> 1);
            const uint32_t barBottom = barTopY + halfBarHeight;
            call.leave(v0, barBottom);
        }
    }
barEnd:
    {
        const uint32_t corner1Y = call.reg(v0) << 4;
        const uint32_t loadbarBuf3 = loadbarPage - 0x11d0; // loadbarBuf
        as<LoadbarBuf>(call.reg(t2) - 0x30)->corner1Y = corner1Y;
        const uint32_t loadbarBuf6 = call.reg(t3) + loadbarBuf3;
        as<LoadbarBuf>(loadbarBuf6 - 0x30)->corner1W = 0;
        as<LoadbarBuf>(loadbarBuf6 - 0x30)->corner1Z = 0xffffffu;
        const uint32_t qwordCount = packetQwords + 1;
        as<LoadbarBuf>(loadbarBuf3)->qwordCount = qwordCount;
        call.leave64(v0, 0xffffffull);
        call.leave(v1, loadbarBuf6);
        call.leave(a0, 0);
        packetQwords = qwordCount;
        loadbarBuffer = loadbarBuf3;
    }
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    updateWithVSyncCallback2 = sdata->updateWithVSyncCallback;
    call.leave(v0, updateWithVSyncCallback2);
    call.leave64(ra, as<BuildProgressBarFrame>(call.sp())->savedRa);
    if (wide(updateWithVSyncCallback2) == 0)
    {
        if (call.callGuest(8, kSceGsSyncPath, kSend, {argIn(a0, 0), argIn(a1, 0)})) return;
    send:
        {
            const uint64_t d2QwcAt = 0x1000a020ull; // kD2Qwc
            const uint64_t d2MadrAt = 0x1000a010ull; // kD2Madr
            call.leave64(v1, d2QwcAt);
            call.leave64(a0, d2MadrAt);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1fc4bc))
            tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, packetQwords);
        call.leave(v0, 0x10000000);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1fc4c4))
            tmb::decomp::lifted::st<uint32_t>(call, kD2Madr, loadbarBuffer);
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
        if (call.callGuest(8, kSceGsSyncPath, kSent, {argIn(a0, 0), argIn(a1, 0)})) return;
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
