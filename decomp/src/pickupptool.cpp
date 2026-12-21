// TMB decompilation: pickupptool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/PickupPointFile.h"
using tmb::decomp::records::PickupPointFile;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/pickupptool.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstddef>
#include <cstdint>
using tmb::decomp::wide;

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;

// void PickupPTool::readPointsFromDisk(Pickups *pickups): kills the pickups (killPickups), reads the level's pickup
// file (its dbFilenames name, 32 bytes each, by the game's level +0x1b3db0; strcpy-like 0x21dcd0 to sp, read to
// 0x900000 by 0x1c21d0). A version other than 0x8152000 prints "Pickup point (.pkp) file is of version %8x, need
// %8x". Else each of the count (+4) 20-byte records from 0x900008 (a word, then 16 bytes copied to sp+0x20 with
// ldl/ldr/sdl/sdr and lwl/lwr/swl/swr) becomes a pickup (createPickup(pickups, type, point)).
TMB_ROUTINE(0x1565d8, "readPointsFromDisk__11PickupPToolP7Pickups", calls, none)
{
    uint32_t count;
    uint64_t v0Value2;
    uint32_t version;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCreatePickup = 0x1553e0, kKillPickups = 0x1556c0, kReadFile1c21d0 = 0x1c21d0, kPrintf21d1c8 = 0x21d1c8, kStrcpy21dcd0 = 0x21dcd0, kAfterKillPickups = 0x1565fc, kAfterName = 0x156624, kAfterRead = 0x156630, kAfterReport = 0x156658, kAfterCreatePickup = 0x1566cc, kNextPoint = 0x156680
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterKillPickups:
        goto afterKillPickups;
    case kAfterName:
        goto afterName;
    case kAfterRead:
        goto afterRead;
    case kAfterReport:
        goto afterReport;
    case kNextPoint:
        goto nextPoint;
    case kAfterCreatePickup:
        goto afterCreatePickup;
    default:
        return;
    }
    call.open64(0xa0, {{s4, 0x80}, {ra, 0x90}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}});
    call.move(s4, a0);
    as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.callGuest(8, kKillPickups, kAfterKillPickups)) return;
afterKillPickups:
    {
        const uint32_t game = sdata->game;
        const uint64_t a0Value = call.reg64(sp);
        const uint32_t v0Value = game + 0x1b0000u;
        // dbFilenames_24c830;
        const uint32_t level = fieldAt<&TheGame::level>(v0Value + 0x3db0);
        const uint32_t a1Value = level << 5;
        const uint32_t a1Value2 = a1Value + sym::dbFilenames_24c830.address;
        call.leave(v0, v0Value);
        call.leave(v1, sym::dbFilenames_24c830.address);
        call.leave64(a0, a0Value);
        call.leave(a1, a1Value2);
    }
    if (call.callGuest(8, kStrcpy21dcd0, kAfterName)) return;
afterName:
    call.move(a0, sp);
    call.leave(a1, 0x900000);
    if (call.callGuest(8, kReadFile1c21d0, kAfterRead)) return;
afterRead:
    {
        version = as<PickupPointFile>(0x900000u)->version;
        v0Value2 = 0x8150000ull | 0x2000ull;
        call.leave64(v0, v0Value2);
        call.leave(a0, 0x4e0000);
        call.leave(a1, version);
    }
    if (wide(version) != v0Value2)
    {
        {
            const uint32_t a0Value2 = call.reg(a0) + 0x76e8;
            const uint64_t a2Value = 0x8150000ull | 0x2000ull;
            call.leave(a0, a0Value2);
            call.leave64(a2, a2Value);
        }
        if (call.callGuest(8, kPrintf21d1c8, kAfterReport)) return;
    afterReport:
        call.leave64(ra, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedRa);
    }
    else
    {
        {
            count = as<PickupPointFile>(0x900000u)->count;
            const uint64_t s0Value = 0x900000ull | 0x8ull;
            call.leave64(s0, s0Value);
            call.leave(s1, 0);
            call.leave(s3, count);
        }
        if (static_cast<int64_t>(wide(count)) > 0)
        {
            call.leave(s2, call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, point));
            while (true)
            {
        nextPoint:
                {
                    const uint64_t v0Value3 = tmb::decomp::lifted::lwl(call, (call.reg(s0) + 3), call.reg64(v0));
                    const uint64_t v0Value4 = tmb::decomp::lifted::lwr(call, call.reg(s0), v0Value3);
                    tmb::decomp::lifted::swl(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pickupTypeSwlEnd)), v0Value4);
                    tmb::decomp::lifted::swr(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pickupType)), v0Value4);
                    const uint64_t s2Value = call.reg64(s2);
                    const uint32_t s0Value2 = call.reg(s0) + 4;
                    const uint64_t s4Value = call.reg64(s4);
                    const uint64_t a3Value = tmb::decomp::lifted::ldl(call, (s0Value2 + 7), call.reg64(a3));
                    const uint64_t a3Value2 = tmb::decomp::lifted::ldr(call, s0Value2, a3Value);
                    const uint64_t v0Value5 = tmb::decomp::lifted::ldl(call, (s0Value2 + 0xf), v0Value4);
                    const uint64_t v0Value6 = tmb::decomp::lifted::ldr(call, (s0Value2 + 8), v0Value5);
                    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pointSdl0)), a3Value2);
                    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, point)), a3Value2);
                    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pointSdl1)), v0Value6);
                    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pointHigh)), v0Value6);
                    const uint32_t s1Value = call.reg(s1) + 1;
                    const uint32_t s0Value3 = s0Value2 + 0x10;
                    const uint32_t pickupType2 = as<PickupPToolReadPointsFromDiskFrame>(call.sp())->pickupType;
                    call.leave64(v0, v0Value6);
                    call.leave64(a0, s4Value);
                    call.leave(a1, pickupType2);
                    call.leave64(a2, s2Value);
                    call.leave64(a3, a3Value2);
                    call.leave(s0, s0Value3);
                    call.leave(s1, s1Value);
                }
                if (call.callGuest(8, kCreatePickup, kAfterCreatePickup)) return;
            afterCreatePickup:
                call.leave(v1, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s3)));
                if (call.reg64(v1) == 0)
                    break;
                if (call.checkpoint(32, kNextPoint)) return;
            }
        }
        call.leave64(ra, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedRa);
    }
    call.leave64(s4, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS4);
    call.leave64(s3, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS3);
    call.leave64(s2, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS2);
    call.leave64(s1, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS1);
    call.leave64(s0, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1565d8, 0x1565fcu, 0x156624u, 0x156630u, 0x156658u, 0x156680u, 0x1566ccu);
TMB_WAITS(0x1565d8);
