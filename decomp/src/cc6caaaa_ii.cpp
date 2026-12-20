// TMB decompilation: cc6caaaa_ii. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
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
using tmb::decomp::records::GameData;

// int iLoadbarCB(int arg) (the load bar's vsync callback, compiled with a frame pointer): fp = sp; arg at fp +0;
// packet = getLoadbarPacket() (kept at fp +4); the packet goes over GIF DMA (channel 2), each register write behind
// its native-instruction hook and addressed from at = 0x10010000 as the original does: D2_QWC = 0, D2_TADR = packet,
// D_STAT = 4, D2_CHCR = 0x145 (chain, start); sceGsSyncPath(0, 0); ieGsSwapDBuffDc(&viewDb, oddOrEvenFrame_6, 0, 1);
// sceGsSyncPath(0, 0); oddOrEvenFrame_6 = !oddOrEvenFrame_6; returns 0. Frame 0x30: fp at +0x10, ra at +0x20.
TMB_ROUTINE(0x202160, "iLoadbarCB__Fi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kIeGsSwapDBuffDc = 0x1d67f0, kGetLoadbarPacket = 0x1fc520, kSceGsSyncPath = 0x203c18, kHavePacket = 0x20217c, kSent = 0x2021bc, kSwapped = 0x2021dc, kSynced = 0x2021ec, kEpilogue = 0x202220
    };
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
    as<ILoadbarCBFrame>(call.reg(fp))->channel = call.reg(a0);
    if (call.callGuest(8, kGetLoadbarPacket, kHavePacket))
        return;
havePacket:
    as<ILoadbarCBFrame>(call.reg(fp))->packet = call.reg(v0);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202184))
        tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) - 0x5fe0), 0); // D2_QWC
    call.leave(v0, as<ILoadbarCBFrame>(call.reg(fp))->packet);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202190))
        tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) - 0x5fd0), call.reg(v0)); // D2_TADR
    call.leave(v0, 4);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20219c))
        tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) - 0x1ff0), call.reg(v0)); // D_STAT
    call.leave(v0, 0x145);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2021a8))
        tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) - 0x6000), call.reg(v0)); // D2_CHCR
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSent))
        return;
sent:
    call.leave(a0, 0x4e0000);
    call.leave(a0, call.reg(a0) + 0x340); // viewDb
    call.leave(a1, 0x750000);
    call.leave(a1, call.read<uint32_t>(call.reg(a1) - 0x5d60)); // oddOrEvenFrame_6
    call.leave(a2, 0);
    call.leave(a3, 1);
    if (call.callGuest(8, kIeGsSwapDBuffDc, kSwapped))
        return;
swapped:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced))
        return;
synced:
    call.leave(v0, 0x750000);
    call.leave(v0, call.read<uint32_t>(call.reg(v0) - 0x5d60)); // oddOrEvenFrame_6
    call.leave64(v1, call.reg64(v0) ^ 0x0ull);
    call.leave(v0, call.reg64(v1) < 0x1ull);
    call.leave(at, 0x750000);
    call.write<uint32_t>(call.reg(at) - 0x5d60, call.reg(v0)); // oddOrEvenFrame_6
    call.leave(v0, 0);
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
    call.move(fp, sp);
    as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->cause = call.reg(a0);
    call.leave(v0, 0x4e0000);
    call.leave(v0, element<&GameData::loadbarBuf>(sym::loadbarBuf).qwordCount);
    as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->qwordCount = call.reg(v0);
    call.leave(v1, as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->qwordCount);
    call.leave(v0, call.reg(v1) - 0x2);
    call.move(v1, v0);
    call.leave(v0, call.reg(v1) << 4);
    call.leave(v1, 0x4e0000);
    call.leave(v1, call.reg(v1) - 0x11d0); // loadbarBuf
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 QwData
    call.leave(v1, as<QwData>(call.reg(v0))->word0);
    as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->lastWord0 = call.reg(v1);
    call.leave(v1, as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->qwordCount);
    call.leave(v0, call.reg(v1) - 0x2);
    call.move(v1, v0);
    call.leave(v0, call.reg(v1) << 4);
    call.leave(v1, 0x4e0000);
    call.leave(v1, call.reg(v1) - 0x11d0); // loadbarBuf
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 QwData
    call.leave(v1, as<QwData>(call.reg(v0))->word3);
    as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->lastWord3 = call.reg(v1);
    call.leave(v1, 0x4e0000);
    call.leave(v1, call.reg(v1) - 0x11d0); // loadbarBuf
    call.leave(v0, call.reg(v1) - 0x10);
    call.leave(v1, as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->qwordCount);
    call.move(a0, v1);
    call.leave(v1, call.reg(a0) << 4);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v1, 0xfff0000);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave(v1, kUncached);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->lastQwUncached = call.reg(v0);
    call.leave(v0, 1);
    call.leave(v1, 0x500000);
    call.leave(v1, sdata->evenOdd);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.leave(at, 0x500000);
    sdata->evenOdd = call.reg(v0);
    call.leave(a0, 0);
     if (call.callGuest(8, kViewGetDb, kGotDb)) return;
gotDb:
    as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->db = call.reg(v0);
    call.leave(a0, 0);
    call.leave(a1, 0);
     if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(a0, as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->db);
    call.leave(a1, 0x500000);
    call.leave(a1, sdata->evenOdd);
    call.leave(a2, 0);
    call.leave(a3, 1);
     if (call.callGuest(8, kIeGsSwapDBuffDc, kSwapped)) return;
swapped:
    call.leave(a0, 0);
    call.leave(a1, as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->db);
    call.leave(a2, 0x500000);
    call.leave(a2, sdata->evenOdd);
    call.leave(a3, 0x500000);
    call.leave(a3, sdata->evenOdd);
    call.leave(t0, 1);
     if (call.callGuest(8, kIeGsSetHalfOffsetDc, kOffsetSet)) return;
offsetSet:
    call.leave(a0, 0);
    call.leave(a1, 0);
     if (call.callGuest(8, kSceGsSyncPath, kSend)) return;
send:
    call.leave(v0, as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->qwordCount);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202364))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, call.reg(v0));
    call.leave(v0, 0x4e0000);
    call.leave(v0, call.reg(v0) - 0x11d0); // loadbarBuf
    call.leave(at, 0x10010000);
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
    call.leave(v0, 0x500000);
    call.leave(v0, sdata->globalPercentDone);
    call.leave(v1, call.reg(v0) + 1);
    call.leave(at, 0x500000);
    sdata->globalPercentDone = call.reg(v1);
    call.leave(v0, 0x500000);
    call.leave(v0, sdata->globalPercentDone);
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 1025);
    if (call.reg64(v1) != 0)
        goto percent;
    call.leave(v0, kMaxPercent);
    call.leave(at, 0x500000);
    sdata->globalPercentDone = call.reg(v0);
percent:
    call.leave(v0, as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->lastQwUncached);
    // type: v0 QwData
    call.leave(v1, 0x500000);
    call.leave(v1, sdata->globalPercentDone);
    call.leave(a0, as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->lastWord3);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a0)));
    call.leave(a0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6));
    call.leave(v1, as<UpdateBarVSyncCallbackFrame>(call.reg(fp))->lastWord0);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    as<QwData>(call.reg(v0))->word0 = call.reg(a0);
    call.leave(v0, 0);
done:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x202238, 0x2022f8u, 0x20230cu, 0x202328u, 0x20234cu, 0x20235cu, 0x2023a8u, 0x2023dcu, 0x20241cu);
TMB_PORT_ORIGINAL(0x202238);
TMB_WAITS(0x202238);
