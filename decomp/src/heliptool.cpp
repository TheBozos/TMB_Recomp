// TMB decompilation: heliptool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/HeliPointFile.h"
#include "records/HeliPointGrid.h"
using tmb::decomp::records::HeliPointFile;
using tmb::decomp::records::HeliPointGrid;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Helicopter.h"
#include "records/Helicopters.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::Helicopter;
using tmb::decomp::records::Helicopters;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/heliptool.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;

// void HeliPTool::loadPoints(void): reads the level's helicopter points: the file name from the level name
// (getLevelName(shell); formatFilename(sp, "pts", name, "hli")), read to 0x900000 (0x1c21d0). Missing (-2): "Helicopter
// point file could not be found!!!"; a version other than 0x1022001: "Helicopter point file is of version %8x, need
// %8x". Else into the game's +0x1a9c20: the count byte (0x900004) to +0x13, count * 48 bytes of points to +0x20,
// then a w x h byte grid (sizes from the next two bytes) to +4 (w bytes) and +7 (w * h) (memcpy-like 0x21d008); each
// of the +0x930 helicopters (from +0x630, 0x100 bytes) takes its route's first byte (+0xd0) and row (+0xd4) by its
// route (+5) and is regenerated (regen).
TMB_ROUTINE(0x139580, "loadPoints__9HeliPTool", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRegen = 0x139390, kFormatFilename = 0x162b48, kGetLevelName = 0x162d68, kReadFile1c21d0 = 0x1c21d0, kMemcpy21d008 = 0x21d008, kPrintf21d1c8 = 0x21d1c8, kAfterGetLevelName = 0x1395b0, kAfterFormatFilename = 0x1395c8, kAfterRead = 0x1395d4, kAfterReportMissing = 0x1395ec, kAfterReportVersion = 0x139628, kAfterCopyPoints = 0x139670, kAfterCopyRow = 0x139690, kAfterCopyGrid = 0x1396a4, kAfterRegen = 0x1396dc, kNextHeli = 0x1396b0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterGetLevelName:
        goto afterGetLevelName;
    case kAfterFormatFilename:
        goto afterFormatFilename;
    case kAfterRead:
        goto afterRead;
    case kAfterReportMissing:
        goto afterReportMissing;
    case kAfterReportVersion:
        goto afterReportVersion;
    case kAfterCopyPoints:
        goto afterCopyPoints;
    case kAfterCopyRow:
        goto afterCopyRow;
    case kAfterCopyGrid:
        goto afterCopyGrid;
    case kNextHeli:
        goto nextHeli;
    case kAfterRegen:
        goto afterRegen;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0x20}, {ra, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}});
    call.leave(a0, sdata->shell);
    call.leave(s0, 0x500000);
    call.leave(s0, call.reg(s0) - 0x55f8);
    as<HeliPToolLoadPointsFrame>(call.sp())->savedS1 = call.reg64(s1);
    if (call.callGuest(8, kGetLevelName, kAfterGetLevelName)) return;
afterGetLevelName:
    call.leave(a3, 0x500000);
    call.move(a1, s0);
    call.leave(a3, call.reg(a3) - 0x55f0);
    call.move(a2, v0);
    call.move(a0, sp);
    if (call.callGuest(8, kFormatFilename, kAfterFormatFilename)) return;
afterFormatFilename:
    call.move(a0, sp);
    call.leave(a1, 0x900000);
    if (call.callGuest(8, kReadFile1c21d0, kAfterRead)) return;
afterRead:
    call.leave(v1, 0xfffffffe);
    {
        const bool c = call.reg64(v0) != call.reg64(v1);
        call.leave(v0, sdata->game);
        if (c)
            goto checkVersion;
    }
    call.leave(a0, 0x4e0000);
    call.leave(a0, call.reg(a0) + 0x56f8);
    if (call.callGuest(8, kPrintf21d1c8, kAfterReportMissing)) return;
afterReportMissing:
    call.leave64(ra, as<HeliPToolLoadPointsFrame>(call.sp())->savedRa);
    goto done;
checkVersion:
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x9c20ull);
    call.leave(a0, 0x1020000);
    call.leave(a1, 0x900000);
    call.leave(a1, as<HeliPointFile>(call.reg(a1))->version);
    call.leave64(a0, call.reg64(a0) | 0x2001ull);
    call.leave(s4, call.reg(v0) + call.reg(v1));
    if (call.reg64(a1) == call.reg64(a0))
        goto readPoints;
    call.leave(a0, 0x4e0000);
    call.leave(a2, 0x1020000);
    call.leave(a0, call.reg(a0) + 0x5728);
    call.leave64(a2, call.reg64(a2) | 0x2001ull);
    if (call.callGuest(8, kPrintf21d1c8, kAfterReportVersion)) return;
afterReportVersion:
    call.leave64(ra, as<HeliPToolLoadPointsFrame>(call.sp())->savedRa);
    goto done;
readPoints:
    call.leave(v0, 0x900000);
    // type: v0 HeliPointFile
    call.leave(v0, as<HeliPointFile>(call.reg(v0))->pointCount);
    call.leave(v1, 0x30);
    call.leave(s0, 0x900000);
    call.leave(a1, 0x900000);
    fieldAt<&Helicopters::pointCount>(call.reg(s4) + 0x13) = call.reg(v0);
    call.leave64(s0, call.reg64(s0) | 0x5ull);
    call.leave(a0, call.reg(s4) + 0x20);
    call.leave64(a1, call.reg64(a1) | 0x5ull);
    call.leave64(v0, call.reg64(v0) & 0xffull);
    call.leave(s5, call.reg(s4) + 4);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(s3, call.reg(s4) + 0x630);
    call.leave(s0, call.reg(v0) + call.reg(s0));
    call.move(a2, v0);
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyPoints)) return;
afterCopyPoints:
    call.leave(s1, as<HeliPointGrid>(call.reg(s0))->width);
    call.move(a0, s5);
    call.leave(s0, call.reg(s0) + 1);
    call.leave(s2, as<HeliPointGrid>(call.reg(s0) - 0x1)->height);
    call.move(a2, s1);
    call.leave(s0, call.reg(s0) + 1);
    call.move(a1, s0);
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyRow)) return;
afterCopyRow:
    bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(s2));
    call.leave(a1, call.reg(s0) + call.reg(s1));
    call.leave64(a2, ctx->lo);
    call.leave(a0, call.reg(s4) + 7);
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyGrid)) return;
afterCopyGrid:
    call.leave(s0, fieldAt<&Helicopters::count>(call.reg(s4) + 0x930));
    call.leave64(ra, as<HeliPToolLoadPointsFrame>(call.sp())->savedRa);
    if (call.reg64(s0) == 0)
        goto done;
nextHeli:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(call.reg(s3))->kind)));
    call.move(a0, s3);
    call.leave(s0, call.reg(s0) - 0x1);
    call.leave(v1, call.reg(v0) << 2);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave(v1, call.reg(v1) + 7);
    call.leave(a1, call.read<uint8_t>(call.reg(v0)));
    call.leave(v1, call.reg(s4) + call.reg(v1));
    as<Helicopter>(call.reg(s3))->startPoints = call.reg(v1);
    as<Helicopter>(call.reg(s3))->lives = call.reg(a1);
    if (call.callGuest(8, kRegen, kAfterRegen)) return;
afterRegen:
    call.leave(s3, call.reg(s3) + 0x100);
    if (call.reg64(s0) != 0)
    {
        if (call.checkpoint(32, kNextHeli)) return;
        goto nextHeli;
    }
    call.leave64(ra, as<HeliPToolLoadPointsFrame>(call.sp())->savedRa);
done:
    call.leave64(s5, as<HeliPToolLoadPointsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HeliPToolLoadPointsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HeliPToolLoadPointsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HeliPToolLoadPointsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HeliPToolLoadPointsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HeliPToolLoadPointsFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x139580, 0x1395b0u, 0x1395c8u, 0x1395d4u, 0x1395ecu, 0x139628u, 0x139670u, 0x139690u, 0x1396a4u, 0x1396b0u, 0x1396dcu);
TMB_WAITS(0x139580);
