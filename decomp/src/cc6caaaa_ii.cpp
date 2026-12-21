// TMB decompilation: cc6caaaa_ii. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/QwData.h"
#include "frames/cc6caaaa_ii.h"
#include "records/GameData.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::QwData;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;

// int iLoadbarCB(int arg) (the load bar's vsync callback, compiled with a frame pointer): fp = sp; arg at fp +0;
// packet = getLoadbarPacket() (kept at fp +4); the packet goes over GIF DMA (channel 2), each register write behind
// its native-instruction hook and addressed from at = 0x10010000 as the original does: D2_QWC = 0, D2_TADR = packet,
// D_STAT = 4, D2_CHCR = 0x145 (chain, start); sceGsSyncPath(0, 0); ieGsSwapDBuffDc(&viewDb, oddOrEvenFrame_6, 0, 1);
// sceGsSyncPath(0, 0); oddOrEvenFrame_6 = !oddOrEvenFrame_6; returns 0. Frame 0x30: fp at +0x10, ra at +0x20.
TMB_ROUTINE(0x202160, "iLoadbarCB__Fi", calls, none)
{
    uint32_t packet;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kIeGsSwapDBuffDc = 0x1d67f0, kGetLoadbarPacket = 0x1fc520, kSceGsSyncPath = 0x203c18, kHavePacket = 0x20217c, kSent = 0x2021bc, kSwapped = 0x2021dc, kSynced = 0x2021ec, kEpilogue = 0x202220
    };
    const RegVar dmaBase{call, at}; // at, role 2,4,6,8
    const RegVar callbackFrame{call, fp}; // fp
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {fp, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kHavePacket:
        goto havePacket;
    case kSent:
        goto sent;
    case kSwapped:
        goto swapped;
    case kSynced:
        goto synced;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.open64(0x30, {{ra, 0x20}, {fp, 0x10}});
    call.move(fp, sp);
    as<ILoadbarCBFrame>(callbackFrame)->channel = call.reg(a0);
    if (call.callGuest(8, kGetLoadbarPacket, kHavePacket))
        return;
havePacket:
    as<ILoadbarCBFrame>(callbackFrame)->packet = call.reg(v0);
    dmaBase = 0x10010000;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202184))
        tmb::decomp::lifted::st<uint32_t>(call, (dmaBase - 0x5fe0), 0); // D2_QWC
    packet = as<ILoadbarCBFrame>(callbackFrame)->packet;
    call.leave(v0, packet);
    dmaBase = 0x10010000;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202190))
        tmb::decomp::lifted::st<uint32_t>(call, (dmaBase - 0x5fd0), call.reg(v0)); // D2_TADR
    call.leave(v0, 4);
    dmaBase = 0x10010000;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20219c))
        tmb::decomp::lifted::st<uint32_t>(call, (dmaBase - 0x1ff0), call.reg(v0)); // D_STAT
    call.leave(v0, 0x145);
    dmaBase = 0x10010000;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2021a8))
        tmb::decomp::lifted::st<uint32_t>(call, (dmaBase - 0x6000), call.reg(v0)); // D2_CHCR
    if (call.callGuest(8, kSceGsSyncPath, kSent, {argIn(a0, 0), argIn(a1, 0)}))
        return;
sent:
    {
        const uint32_t oddOrEven = call.read<uint32_t>(0x750000u - 0x5d60); // oddOrEvenFrame_6
        call.leave(a0, sym::viewDb.address);
        call.leave(a1, oddOrEven);
        call.leave(a2, 0);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kIeGsSwapDBuffDc, kSwapped))
        return;
swapped:
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)}))
        return;
synced:
    {
        const uint32_t oddOrEvenOld = call.read<uint32_t>(0x750000u - 0x5d60); // oddOrEvenFrame_6
        const uint64_t oddOrEvenBits = wide(oddOrEvenOld) ^ 0x0ull;
        const uint32_t oddOrEvenNew = oddOrEvenBits < 0x1ull;
        call.write<uint32_t>(0x750000u - 0x5d60, oddOrEvenNew); // oddOrEvenFrame_6
        call.leave(at, 0x750000);
        call.leave(v0, 0);
        call.leave64(v1, oddOrEvenBits);
    }
    goto epilogue;
epilogue:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x202160, 0x20217cu, 0x2021bcu, 0x2021dcu, 0x2021ecu, 0x202220u);
TMB_WAITS(0x202160);
// int updateBarVSyncCallback(int cause): the loading bar's vblank callback (an unoptimized routine: its locals in a
// frame-pointer frame, fp = sp, ra and fp saved at sp+0x30/0x20). fp+0 cause; fp+4 n = the packet's quadword count
// (loadbarBuf +0xc); fp+8 / fp+0xc = the words at +0 / +0xc of quadword n - 2 (the bar's base x and its width);
// fp+0x10 = quadword n - 1's address through the uncached mirror (0x20000000 | address & 0x0fffffff). evenOdd =
// 1 - evenOdd; db = viewGetDb(0) (fp+0x14); sceGsSyncPath(0, 0); ieGsSwapDBuffDc(db, evenOdd, 0, 1);
// ieGsSetHalfOffsetDc(0, db, evenOdd, evenOdd, 1); sceGsSyncPath(0, 0). Then the packet goes out on the GIF DMA
// channel (D2), each write through its native-instruction hook first: D2_QWC = n, D2_MADR = loadbarBuf, D2_TADR = 0,
// D_STAT = 4 (channel 2's interrupt status cleared), D2_CHCR = 0x101 (start, normal mode); sceGsSyncPath(0, 0).
// globalPercentDone += 1, at most 0x400; the bar's end (the uncached word) = base + percent * width >> 6. Returns 0.
// The original reaches every global through a lui page (0x4e0000 / 0x500000 / 0x10010000 left in v0, v1, at).
TMB_ROUTINE(0x202238, "updateBarVSyncCallback__Fi", calls, none)
{
    uint32_t qwordCount5;
    uint32_t globalPercentDone3;
    uint32_t lastWord3;
    uint32_t qwData3;
    uint32_t percentBelow1025;
    enum : uint32_t
    {
        kUncached = 0x20000000,
        kGifStatClear = 4,
        kNormalStart = 0x101,
        kMaxPercent = 0x400,
    };
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kD2Chcr = 0x1000a000, kD2Madr = 0x1000a010, kD2Qwc = 0x1000a020, kD2Tadr = 0x1000a030, kDStat = 0x1000e010, kIeGsSwapDBuffDc = 0x1d67f0, kIeGsSetHalfOffsetDc = 0x1d6848, kViewGetDb = 0x1fdb68, kSceGsSyncPath = 0x203c18, kGotDb = 0x2022f8, kSynced = 0x20230c, kSwapped = 0x202328, kOffsetSet = 0x20234c, kSend = 0x20235c, kSent = 0x2023a8, kPercent = 0x2023dc, kDone = 0x20241c
    };
    const RegVar callbackFrame{call, fp}; // fp
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {fp, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kGotDb:
        goto gotDb;
    case kSynced:
        goto synced;
    case kSwapped:
        goto swapped;
    case kOffsetSet:
        goto offsetSet;
    case kSend:
        goto send;
    case kSent:
        goto sent;
    case kPercent:
        goto percent;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x40, {{ra, 0x30}, {fp, 0x20}});
    {
        const uint64_t updateBarVSyncCallbackFrame = call.reg64(sp);
        as<UpdateBarVSyncCallbackFrame>(static_cast<uint32_t>(updateBarVSyncCallbackFrame))->cause = call.reg(a0);
        const uint32_t qwordCount = element<&GameData::loadbarBuf>(sym::loadbarBuf).qwordCount;
        as<UpdateBarVSyncCallbackFrame>(static_cast<uint32_t>(updateBarVSyncCallbackFrame))->qwordCount = qwordCount;
        const uint32_t qwordCount2 = as<UpdateBarVSyncCallbackFrame>(static_cast<uint32_t>(updateBarVSyncCallbackFrame))->qwordCount;
        const uint32_t qwordCount2Minus2 = qwordCount2 - 0x2;
        const uint32_t qwOffset = qwordCount2Minus2 << 4;
        const uint32_t qwData = qwOffset + sym::loadbarBuf.address;
        // type: qwData QwData
        const uint32_t barBaseX = as<QwData>(qwData)->word0;
        as<UpdateBarVSyncCallbackFrame>(static_cast<uint32_t>(updateBarVSyncCallbackFrame))->lastWord0 = barBaseX;
        const uint32_t qwordCount3 = as<UpdateBarVSyncCallbackFrame>(static_cast<uint32_t>(updateBarVSyncCallbackFrame))->qwordCount;
        const uint32_t qwordCount3Minus2 = qwordCount3 - 0x2;
        const uint32_t qwOffset2 = qwordCount3Minus2 << 4;
        const uint32_t qwData2 = qwOffset2 + sym::loadbarBuf.address;
        // type: qwData2 QwData
        const uint32_t barWidth = as<QwData>(qwData2)->word3;
        as<UpdateBarVSyncCallbackFrame>(static_cast<uint32_t>(updateBarVSyncCallbackFrame))->lastWord3 = barWidth;
        const uint32_t qwordCount4 = as<UpdateBarVSyncCallbackFrame>(static_cast<uint32_t>(updateBarVSyncCallbackFrame))->qwordCount;
        const uint32_t lastQwOffset = qwordCount4 << 4;
        const uint32_t lastQwAt = (sym::texAllBins.address + 0x70) + lastQwOffset;
        const uint64_t lastQwPhys = wide(lastQwAt) & 0xfffffffull;
        const uint32_t uncachedBase = kUncached;
        const uint64_t lastQwUncached = lastQwPhys | wide(uncachedBase);
        as<UpdateBarVSyncCallbackFrame>(static_cast<uint32_t>(updateBarVSyncCallbackFrame))->lastQwUncached = static_cast<uint32_t>(lastQwUncached);
        const uint32_t evenOdd = sdata->evenOdd;
        const uint32_t evenOdd5 = 1u - evenOdd;
        sdata->evenOdd = evenOdd5;
        call.leave(at, 0x500000);
        call.leave(v0, evenOdd5);
        call.leave(v1, evenOdd);
        call.leave(a0, 0);
        callbackFrame.setFull(updateBarVSyncCallbackFrame);
    }
     if (call.callGuest(8, kViewGetDb, kGotDb)) return;
gotDb:
    as<UpdateBarVSyncCallbackFrame>(callbackFrame)->db = call.reg(v0);
    call.leave(a0, 0);
    call.leave(a1, 0);
     if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    {
        const uint32_t db = as<UpdateBarVSyncCallbackFrame>(callbackFrame)->db;
        const uint32_t evenOdd2 = sdata->evenOdd;
        if (call.callGuest(8, kIeGsSwapDBuffDc, kSwapped, {argIn(a0, db), argIn(a1, evenOdd2), argIn(a2, 0), argIn(a3, 1)})) return;
    }
swapped:
    {
        const uint32_t db2 = as<UpdateBarVSyncCallbackFrame>(callbackFrame)->db;
        const uint32_t evenOdd3 = sdata->evenOdd;
        const uint32_t evenOdd4 = sdata->evenOdd;
        if (call.callGuest(8, kIeGsSetHalfOffsetDc, kOffsetSet, {argIn(a0, 0), argIn(a1, db2), argIn(a2, evenOdd3), argIn(a3, evenOdd4), argIn(t0, 1)})) return;
    }
offsetSet:
    call.leave(a0, 0);
    call.leave(a1, 0);
     if (call.callGuest(8, kSceGsSyncPath, kSend)) return;
send:
    qwordCount5 = as<UpdateBarVSyncCallbackFrame>(callbackFrame)->qwordCount;
    call.leave(v0, qwordCount5);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202364))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, call.reg(v0));
    {
        call.leave(at, 0x10010000);
        call.leave(v0, sym::loadbarBuf.address);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202374))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Madr, call.reg(v0));
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20237c))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Tadr, 0);
    call.leave(v0, kGifStatClear);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202388))
        tmb::decomp::lifted::st<uint32_t>(call, kDStat, call.reg(v0));
    call.leave(v0, kNormalStart);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202394))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Chcr, call.reg(v0));
    call.leave(a0, 0);
    call.leave(a1, 0);
     if (call.callGuest(8, kSceGsSyncPath, kSent)) return;
sent:
    {
        const uint32_t globalPercentDone = sdata->globalPercentDone;
        const uint32_t globalPercentDone5 = globalPercentDone + 1;
        sdata->globalPercentDone = globalPercentDone5;
        const uint32_t globalPercentDone2 = sdata->globalPercentDone;
        percentBelow1025 = static_cast<int64_t>(wide(globalPercentDone2)) < 1025;
        call.leave(at, 0x500000);
        call.leave(v0, globalPercentDone2);
        call.leave(v1, percentBelow1025);
    }
    if (wide(percentBelow1025) == 0)
    {
        const uint32_t globalPercentDone4 = kMaxPercent;
        sdata->globalPercentDone = globalPercentDone4;
        call.leave(at, 0x500000);
    }
percent:
    {
        qwData3 = as<UpdateBarVSyncCallbackFrame>(callbackFrame)->lastQwUncached;
        // type: qwData3 QwData
        globalPercentDone3 = sdata->globalPercentDone;
        lastWord3 = as<UpdateBarVSyncCallbackFrame>(callbackFrame)->lastWord3;
        call.leave(v0, qwData3);
        call.leave(v1, globalPercentDone3);
        call.leave(a0, lastWord3);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, globalPercentDone3, lastWord3));
    {
        const uint32_t barGrowth = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6);
        const uint32_t lastWord0 = as<UpdateBarVSyncCallbackFrame>(callbackFrame)->lastWord0;
        const uint32_t barEndX = lastWord0 + barGrowth;
        as<QwData>(qwData3)->word0 = barEndX;
        call.leave(v0, 0);
        call.leave(v1, lastWord0);
        call.leave(a0, barEndX);
    }
done:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x202238, 0x2022f8u, 0x20230cu, 0x202328u, 0x20234cu, 0x20235cu, 0x2023a8u, 0x2023dcu, 0x20241cu);
TMB_PORT_ORIGINAL(0x202238);
TMB_WAITS(0x202238);
