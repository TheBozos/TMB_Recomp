// TMB decompilation: highwayptool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/HighwayPointFile.h"
#include "records/HighwayPointFileWay.h"
using tmb::decomp::records::HighwayPointFile;
using tmb::decomp::records::HighwayPointFileWay;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/Waypoint.h"
#include "records/Highway.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::records::Waypoint;
using tmb::decomp::records::Highway;

// int HighwayPTool::readHighwaysFromDisk(Highway *ways, int count): reads the level's highway point file (its
// dbFilenames name, 32 bytes each; strcpy-like 0x21dcd0, read to 0x900000 by 0x1c21d0). Missing (-2) or of a version
// other than 0x6102000, the count highways (0x2454 bytes each) are emptied (+0x2440, +0x2444 = 0), "File could not be
// found!!" or "Highway point (.hpt) file is of version %8x, need %8x" printed, and 0 returned. Else each of the file's
// highways (count at 0x900004) takes its point count (+0x2444) and a word (+0x2440) and count * 16 bytes of points
// (memcpy-like 0x21d008), each point's +0xc cleared; returns the number read.
TMB_ROUTINE(0x13aab8, "readHighwaysFromDisk__12HighwayPToolP7Highwayi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReadFile1c21d0 = 0x1c21d0, kMemcpy21d008 = 0x21d008, kPrintf21d1c8 = 0x21d1c8, kStrcpy21dcd0 = 0x21dcd0, kAfterName = 0x13ab0c, kAfterRead = 0x13ab18, kAfterReportMissing = 0x13ab64, kAfterReportVersion = 0x13abcc, kAfterCopyPoints = 0x13ac24, kEmptyMissing = 0x13ab30, kEmptyVersion = 0x13ab90, kClearPoint = 0x13ac38, kNextWay = 0x13abf0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xa0, {{s4, 0x60}, {s0, 0x20}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterName:
        goto afterName;
    case kAfterRead:
        goto afterRead;
    case kEmptyMissing:
        goto emptyMissing;
    case kAfterReportMissing:
        goto afterReportMissing;
    case kEmptyVersion:
        goto emptyVersion;
    case kAfterReportVersion:
        goto afterReportVersion;
    case kNextWay:
        goto nextWay;
    case kAfterCopyPoints:
        goto afterCopyPoints;
    case kClearPoint:
        goto clearPoint;
    default:
        return;
    }
    call.open64(0xa0, {{s4, 0x60}, {s0, 0x20}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1b0000);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a2, 0x240000);
    call.leave(a2, call.reg(a2) - 0x6980);
    // dbFilenames_239680;
    call.move(s4, a0);
    call.move(s0, a1);
    call.move(a0, sp);
    call.leave(v0, fieldAt<&TheGame::level>(call.reg(v1) + 0x3db0));
    call.leave(v0, call.reg(v0) << 5);
    call.leave(a1, call.reg(v0) + call.reg(a2));
    if (call.callGuest(8, kStrcpy21dcd0, kAfterName)) return;
afterName:
    call.move(a0, sp);
    call.leave(a1, 0x900000);
    if (call.callGuest(8, kReadFile1c21d0, kAfterRead)) return;
afterRead:
    call.leave(v1, 0xfffffffe);
    {
        const bool c = call.reg64(v0) != call.reg64(v1);
        call.leave(v0, 0x6100000);
        if (c)
            goto checkVersion;
    }
    call.leave(a1, 0);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto reportMissing;
    call.leave(a0, 0x4e0000);
emptyMissing:
    call.leave(v0, 0x2454);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    call.leave(a1, call.reg(a1) + 1);
    call.leave(v0, call.reg(v1) + call.reg(s4));
    // type: v0 Highway
    call.leave(v1, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(s0)));
    as<Highway>(call.reg(v0))->lanes = 0;
    as<Highway>(call.reg(v0))->waypointCount = 0;
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kEmptyMissing)) return;
        goto emptyMissing;
    }
     goto report;
reportMissing:
    call.leave(a0, 0x4e0000);
report:
    call.leave(a0, call.reg(a0) + 0x57b8);
    if (call.callGuest(8, kPrintf21d1c8, kAfterReportMissing)) return;
afterReportMissing:
    call.leave(v0, 0);
    goto finished;
checkVersion:
    call.leave(a1, 0x900000);
    call.leave(a1, as<HighwayPointFile>(call.reg(a1))->version);
    call.leave64(v0, call.reg64(v0) | 0x2000ull);
    call.leave(s2, 0x900000);
    if (call.reg64(a1) == call.reg64(v0))
        goto readWays;
    call.leave(a2, 0);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto reportVersion;
    call.leave(a0, 0x4e0000);
emptyVersion:
    call.leave(v0, 0x2454);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(v0)));
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v0, call.reg(v1) + call.reg(s4));
    // type: v0 Highway
    call.leave(v1, static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(s0)));
    as<Highway>(call.reg(v0))->lanes = 0;
    as<Highway>(call.reg(v0))->waypointCount = 0;
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kEmptyVersion)) return;
        goto emptyVersion;
    }
    call.leave(a2, 0x6100000);
    goto reportOld;
reportVersion:
    call.leave(a0, 0x4e0000);
    call.leave(a2, 0x6100000);
reportOld:
    call.leave(a0, call.reg(a0) + 0x57d8);
    call.leave64(a2, call.reg64(a2) | 0x2000ull);
    if (call.callGuest(8, kPrintf21d1c8, kAfterReportVersion)) return;
afterReportVersion:
    call.leave(v0, 0);
    goto finished;
readWays:
    call.leave(s5, 0x900000);
    call.leave(s5, as<HighwayPointFile>(call.reg(s5))->wayCount);
    call.leave64(s2, call.reg64(s2) | 0x8ull);
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto done;
    call.leave(s6, 0x2454);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(s6)));
nextWay:
    call.leave(v1, call.reg(v0) + call.reg(s4));
    // type: v1 Highway
    call.leave(v0, as<HighwayPointFileWay>(call.reg(s2))->pointCount);
    call.move(s1, v1);
    call.leave(s2, call.reg(s2) + 4);
    call.move(a0, s1);
    as<Highway>(call.reg(v1))->waypointCount = call.reg(v0);
    call.leave(s0, call.reg(v0) << 4);
    call.move(a2, s0);
    call.leave(v0, as<HighwayPointFileWay>(call.reg(s2) - 0x4)->word);
    call.leave(s2, call.reg(s2) + 4);
    call.move(a1, s2);
    as<Highway>(call.reg(v1))->lanes = call.reg(v0);
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyPoints)) return;
afterCopyPoints:
    // type: s1 Highway
    call.leave(s2, call.reg(s2) + call.reg(s0));
    call.leave(v0, as<Highway>(call.reg(s1))->waypointCount);
    call.leave(a0, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto noPoints;
    call.leave(a1, call.reg(s3) + 1);
clearPoint:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(s6)));
    as<Waypoint>(call.reg(s1))->occupants = 0;
    call.leave(a0, call.reg(a0) + 1);
    call.leave(v1, call.reg(v0) + call.reg(s4));
    // type: v1 Highway
    call.leave(v0, as<Highway>(call.reg(v1))->waypointCount);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s1, call.reg(s1) + 0x10);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kClearPoint)) return;
        goto clearPoint;
    }
    call.move(s3, a1);
    goto checkWays;
noPoints:
    call.leave(a1, call.reg(s3) + 1);
    call.move(s3, a1);
checkWays:
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(s5)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(s6)));
        if (c)
        {
            if (call.checkpoint(32, kNextWay)) return;
            goto nextWay;
        }
    }
done:
    call.move(v0, s5);
finished:
    return finish();
}
TMB_RESUMES(0x13aab8, 0x13ab0cu, 0x13ab18u, 0x13ab30u, 0x13ab64u, 0x13ab90u, 0x13abccu, 0x13abf0u, 0x13ac24u, 0x13ac38u);
TMB_WAITS(0x13aab8);
