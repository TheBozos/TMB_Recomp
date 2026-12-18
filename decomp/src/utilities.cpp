// TMB decompilation: utilities, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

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
    call.leave64(a3, call.reg64(a3) ^ 0x1ull);
    call.leave(t4, 0);
    call.move(s0, a0);
    call.leave(v0, call.reg(s0) << 2);
    call.leave(v1, call.reg(s0) + 0xa);
    call.move(s1, a2);
    call.leave(s4, 0x750000);
    call.move(s7, a1);
    call.leave(s5, call.reg(s0) + 1);
    call.leave(s6, call.reg(s0) << 1);
    call.leave(s2, call.reg(s0) << 4);
    call.write<uint32_t>(call.sp() + 4, call.reg(v0));
    call.leave(a2, call.reg(s4) - 0x7808);
    // partWeight;
    call.write<uint32_t>(call.sp(), call.reg(v1));
    call.leave(fp, 0x750000);
    call.leave(s3, call.reg(s1) + 0x3ff);
    call.leave(a1, 0x50);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(t4), call.reg(a1)));
clearRow:
    call.leave(a0, 0x13);
    call.leave(v0, call.reg(v1) + call.reg(a2));
    call.leave(v1, call.reg(t4) + 1);
    call.leave(v0, call.reg(v0) + 0x4c);
clearWeight:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(a0, call.reg(a0) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kClearWeight)) return;
        goto clearWeight;
    }
    call.move(t4, v1);
    call.leave(v0, static_cast<int64_t>(call.reg64(t4)) < 5);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(t4), call.reg(a1)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kClearRow)) return;
        goto clearRow;
    }
    call.write<uint32_t>(sym::updateWithVSyncCallback, call.reg(a3));
    if (call.reg64(a3) == 0)
        goto afterF204a68;
    call.leave(a0, 0);
    if (call.callGuest(8, kF203b80, kAfterF203b80)) return;
afterF203b80:
    call.leave(v0, call.reg64(v0) < 0x1ull);
    call.leave(a0, 0x200000);
    call.write<uint32_t>(sym::evenOdd, call.reg(v0));
    call.leave(a0, call.reg(a0) + 0x2238);
    if (call.callGuest(8, kF204a68, kAfterF204a68)) return;
afterF204a68:
    call.leave(v1, call.reg(s2) - call.reg(s0));
    call.leave(at, 0x43c80000); // 400.0f
    f[0] = call.reg(at);
    call.leave(v1, call.reg(v1) + 0x190);
    call.leave(v0, call.reg(s5) << 1);
    f[1] = call.reg(v1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(v0, call.reg(v0) + call.reg(s5));
    call.leave(a1, 0x750000);
    call.write<uint32_t>(call.reg(fp) - 0x7820, call.reg(v0));
    call.leave(t4, 0);
    call.write<uint32_t>(call.reg(a1) - 0x7678, call.reg(s5));
    // numSections;
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s4) - 0x7808, f[0]);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto section1;
fillSection0:
    call.leave(v0, call.reg(s2) - call.reg(s0));
    call.leave(at, 0x41700000); // 15.0f
    f[0] = call.reg(at);
    call.leave(v0, call.reg(v0) + 0x190);
    call.leave(v1, call.reg(t4) + 1);
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(a0, call.reg(s4) - 0x7808);
    call.leave(v0, call.reg(v1) << 2);
    call.move(t4, v1);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, static_cast<int64_t>(call.reg64(t4)) < static_cast<int64_t>(call.reg64(s0)));
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(v0), f[0]);
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kFillSection0)) return;
        goto fillSection0;
    }
section1:
    call.leave(a0, 0x30000);
    call.leave64(a1, 0 | 0xea60ull);
    call.leave64(a0, call.reg64(a0) | 0x2000ull);
    call.leave(v1, 0x10000);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(a0)));
    call.leave64(v1, call.reg64(v1) | 0x3880ull);
    bozo::div(ctx->hi, ctx->lo, call.reg(s1), call.reg(a1));
    call.leave(v0, 0xffffffff);
    bozo::div(ctx->hi1, ctx->lo1, call.reg(s7), call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s1)));
    if (call.reg64(v0) != 0)
        call.leave64(s3, call.reg64(s1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x1fc6b8;
        bozo_break(rdram, ctx, rt, 0x7);
        goto section2;
    }
section2:
    call.leave(v0, 0x750000);
    call.leave(a2, 0xc8);
    call.leave(t0, call.reg(v0) - 0x7678);
    // numSections;
    f[1] = call.read<uint32_t>(0x4fa864); // 0.95f
    call.leave(v0, 2);
    call.leave(t5, call.reg(s4) - 0x7808);
    call.write<uint32_t>(call.reg(t0) + 4, call.reg(v0));
    call.leave(t1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(s3)) >> 10));
    call.write<uint32_t>(call.reg(t5) + 0x50, f[1]);
    f[0] = call.reg(t1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[2] = call.read<uint32_t>(0x4fa868); // 0.05f
    call.leave(t2, call.reg(fp) - 0x7820);
    call.leave64(v1, 0 | 0xea60ull);
    call.leave(t4, 0);
    call.write<uint32_t>(call.reg(t5) + 0x54, f[2]);
    call.leave64(a3, ctx->lo);
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(a1));
    call.leave64(t3, ctx->lo1);
    call.write<uint32_t>(call.reg(t2) + 4, call.reg(t3));
    call.write<uint32_t>(call.reg(t0) + 8, call.reg(s5));
    call.leave64(a0, ctx->lo);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(a2)));
    call.leave(a3, call.reg(a3) + call.reg(a0));
    call.write<uint32_t>(call.reg(t2) + 8, call.reg(a3));
    call.leave(a2, call.reg(v0) + call.reg(t1));
    f[1] = call.reg(a2);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(t5) + 0xa0, f[0]);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto section3;
    call.leave(at, 0x43480000); // 200.0f
    f[0] = call.reg(at);
    call.leave(v1, call.reg(t5) + 0xa4);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
fillSection2:
    call.write<uint32_t>(call.reg(v1), f[0]);
    call.leave(t4, call.reg(t4) + 1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(t4)) < static_cast<int64_t>(call.reg64(s0)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kFillSection2)) return;
        goto fillSection2;
    }
section3:
    call.leave(v1, call.read<uint32_t>(call.sp() + 4));
    call.leave(a1, 0x750000);
    call.leave(a0, call.reg(a1) - 0x7678);
    // numSections;
    call.leave(t4, 0);
    call.leave(v0, call.reg(v1) + call.reg(s0));
    call.leave(v1, call.reg(fp) - 0x7820);
    call.write<uint32_t>(call.reg(v1) + 0xc, call.reg(v0));
    call.write<uint32_t>(call.reg(a0) + 0xc, call.reg(s6));
    if (static_cast<int64_t>(call.reg64(s6)) <= 0)
        goto section4;
    f[2] = call.reg(s0);
    f[2] = bozo::ps2f::fromInt(f[2]);
    call.leave(v0, static_cast<int64_t>(call.reg64(t4)) < static_cast<int64_t>(call.reg64(s0)));
fillSection3:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s4) - 0x7808);
        if (c)
            goto secondHalf;
    }
    call.leave(at, 0x43fe0000); // 508.0f
    f[1] = call.reg(at);
    call.leave(at, 0x43fa0000); // 500.0f
    f[0] = call.reg(at);
    call.leave(v1, call.reg(t4) << 2);
    goto storeSection3;
secondHalf:
    call.leave(at, 0x43fe0000); // 508.0f
    f[1] = call.reg(at);
    call.leave(at, 0x41000000); // 8.0f
    f[0] = call.reg(at);
    call.leave(v1, call.reg(t4) << 2);
storeSection3:
    f[1] = bozo::fmul(ctx, f[2], f[1]);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(v0) + 0xf0, f[0]);
    call.leave(t4, call.reg(t4) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(t4)) < static_cast<int64_t>(call.reg64(s6)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(t4)) < static_cast<int64_t>(call.reg64(s0)));
        if (c)
        {
            if (call.checkpoint(32, kFillSection3)) return;
            goto fillSection3;
        }
    }
    call.leave(a1, 0x750000);
section4:
    call.leave(v0, call.reg(fp) - 0x7820);
    call.leave(a0, call.reg(a1) - 0x7678);
    call.leave(v1, call.reg(s6) + 0x19);
    call.leave(a1, call.read<uint32_t>(call.sp()));
    call.leave(t4, 0);
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(v1));
    call.write<uint32_t>(call.reg(a0) + 0x10, call.reg(a1));
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
        goto total;
    call.leave(v0, 0x750000);
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    call.leave(v0, call.reg(v0) - 0x7808);
    // partWeight;
    call.leave(v1, call.reg(v0) + 0x140);
fillSection4:
    f[0] = call.reg(a1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(t4, call.reg(t4) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(t4)) < static_cast<int64_t>(call.reg64(a1)));
    f[0] = bozo::fdiv(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v1), f[0]);
    call.leave(v1, call.reg(v1) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kFillSection4)) return;
        goto fillSection4;
    }
total:
    call.leave(v0, 0x750000);
    call.write<uint32_t>(sym::totalWeight, 0);
    call.leave(a0, call.reg(v0) - 0x7820);
    // portionWeight;
    call.leave(v1, 0);
    call.leave(t4, 5);
sumWeights:
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(t4, call.reg(t4) - 0x1);
    call.leave(a0, call.reg(a0) + 4);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(sym::totalWeight, call.reg(v1));
    if (static_cast<int64_t>(call.reg64(t4)) >= 0)
    {
        if (call.checkpoint(32, kSumWeights)) return;
        goto sumWeights;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(sym::gWhichMacroSection, 0);
    call.write<uint32_t>(sym::gOkToDrawProgressBar, call.reg(v0));
    call.write<uint32_t>(sym::gWhichMicroSection, 0);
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
    f[0] = call.reg(at);
    f[3] = f[12];
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    call.leave(t2, 0);
    if (!bozo::fcond(ctx))
        goto clamped;
    f[3] = f[0];
clamped:
    call.leave(v0, call.read<uint32_t>(sym::gOkToDrawProgressBar));
    call.leave(t0, call.read<uint32_t>(sym::gWhichMacroSection));
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a1, 0);
    if (static_cast<int64_t>(call.reg64(t0)) <= 0)
        goto noPortions;
    call.leave(a3, call.read<uint32_t>(sym::gWhichMicroSection));
    call.leave(t3, 0x750000);
    call.leave(t1, call.read<uint32_t>(sym::totalWeight));
    call.leave(a2, 0x750000);
portion:
    call.leave(v1, call.reg(a1) << 2);
    call.leave(v0, call.reg(t3) - 0x7820); // portionWeight
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.reg(a1) + 1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(a0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(t0)));
    call.leave(t2, call.reg(t2) + call.reg(v0));
    if (call.reg64(a0) != 0)
    {
        if (call.checkpoint(32, kPortion)) return;
        goto portion;
    }
     goto parts;
noPortions:
    call.leave(a3, call.read<uint32_t>(sym::gWhichMicroSection));
    call.leave(t3, 0x750000);
    call.leave(t1, call.read<uint32_t>(sym::totalWeight));
    call.leave(a2, 0x750000);
parts:
    call.leave(v1, 0x50);
    if (static_cast<int64_t>(call.reg64(a3)) <= 0)
        goto current;
    call.leave(v0, 0x750000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(t0), call.reg(v1)));
    call.leave(v0, call.reg(v0) - 0x7808); // partWeight
    call.move(a1, a3);
    call.leave(v1, call.reg(v1) + call.reg(v0));
part:
    f[0] = call.read<uint32_t>(call.reg(v1));
    call.leave(a1, call.reg(a1) - 0x1);
    call.leave(v1, call.reg(v1) + 4);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    if (call.reg64(a1) != 0)
    {
        if (call.checkpoint(32, kPart)) return;
        goto part;
    }
current:
    call.leave(a1, 0x50);
    call.leave(v1, call.reg(a3) << 2);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(t0), call.reg(a1)));
    call.leave(a2, call.reg(a2) - 0x7808); // partWeight
    if (call.reg64(t1) == 0)
    {
        ctx->pc = 0x1fc9a0;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto divided;
    }
divided:
    call.leave(a0, call.reg(t3) - 0x7820); // portionWeight
    call.leave(v0, call.reg(t0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.reg(v1) + call.reg(a1));
    f[1] = call.read<uint32_t>(call.reg(v0));
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(v1, call.reg(v1) + call.reg(a2));
    f[0] = call.read<uint32_t>(call.reg(v1));
    f[0] = bozo::fmul(ctx, f[3], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[2], f[1]);
    f[0] = bozo::ps2f::toInt(f[1]);
    call.leave(v0, f[0]);
    call.leave(t2, call.reg(t2) + call.reg(v0));
    call.leave(a0, call.reg(t2) << 10);
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(t1));
    call.leave64(a0, ctx->lo);
     call.jumpOriginal(kBuildProgressBar);
     return;
done:
    return;
}
TMB_RESUMES(0x1fc8d0, 0x1fc8f4u, 0x1fc918u, 0x1fc940u, 0x1fc950u, 0x1fc970u, 0x1fc98cu, 0x1fc9a4u, 0x1fc9f4u);
TMB_PORT_ORIGINAL(0x1fc8d0);
TMB_WAITS(0x1fc8d0);
