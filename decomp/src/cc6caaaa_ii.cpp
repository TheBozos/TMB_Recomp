// TMB decompilation: cc6caaaa_ii. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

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
    call.write<uint32_t>(call.reg(fp), call.reg(a0));
    if (call.callGuest(8, kGetLoadbarPacket, kHavePacket))
        return;
havePacket:
    call.write<uint32_t>(call.reg(fp) + 4, call.reg(v0));
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202184))
        tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) - 0x5fe0), 0); // D2_QWC
    call.leave(v0, call.read<uint32_t>(call.reg(fp) + 4));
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
