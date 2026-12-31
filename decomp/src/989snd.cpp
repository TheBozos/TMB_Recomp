// TMB decompilation: 989snd, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameBss.h"
#include "records/GameData.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/SndReturnBuffer.h"
#include "records/SndReturnDef.h"
#include "records/SndCommandBuffer.h"
#include "records/SndCommand.h"
#include "frames/989snd.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::SndReturnBuffer;
using tmb::decomp::fieldAt;
using tmb::decomp::records::SndReturnDef;
using tmb::decomp::records::SndCommandBuffer;
using tmb::decomp::records::SndCommand;
using namespace tmb::decomp::frames;
using tmb::decomp::element;

// int snd_PrepareReturnBuffer(SndReturnBuffer *buffer, int count)
// snd_PrepareReturnBuffer
TMB_ROUTINE(0x1bb0c0, "snd_PrepareReturnBuffer", leaf, v0)
{
    // type: a0 SndReturnBuffer
    fieldAt<&GameData::gAwaitingInts>(sym::gAwaitingInts) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    call.write<int32_t>(((call.arg(1) << 2) + call.arg(0)) + 0x4u, 0);
    fieldAt<&GameData::gCommBusy>(sym::gCommBusy) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
    as<SndReturnBuffer>(call.arg(0))->status = 0;
    call.ret(((call.arg(1) << 2) + call.arg(0)));

    // The registers the original leaves.
    call.leave(3, 0x480000u); // v1
}

// int snd_GetDopplerPitchMod(int pitch): the pitch scaled by 1524 / 741 (the original's mult and div, hi and lo as
// they leave them).
TMB_ROUTINE(0x1bcea0, "snd_GetDopplerPitchMod", leaf, v0)
{
    auto *ctx = call.ctx;
    call.leave(5, 0x5f4); // a1
    call.leave(3, 0x2e5); // v1
    call.leave64(2, bozo::mult(ctx->hi, ctx->lo, call.reg(4), 0x5f4));
    bozo::div(ctx->hi, ctx->lo, call.reg(2), 0x2e5);
    call.leave64(2, ctx->lo);
}

// int snd_GotReturns(void): whether the IOP's answer to the pending command has come (after a cache flush, 0x223820
// with 0): the command buffer (gCommBusy) holds -1 in its first word and, at the awaited count (gAwaitingInts), the
// same; then it is freed and 1 returned. 1 too with nothing pending.
TMB_ROUTINE(0x1bb058, "snd_GotReturns", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    constexpr uint32_t kFlush = 0x223820, kFlushed = 0x1bb068;
    const RegVar awaitedSlot{call, v1}; // v1, role 2
    const RegVar firstWord{call, a1}; // a1, role 2
    if (call.from != kFlushed)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kFlush, kFlushed, {argIn(a0, 0)}))
            return;
    }
    call.leave(a2, 0x480000);
    const uint32_t busy = fieldAt<&GameData::gCommBusy>(sym::gCommBusy);
    // type: busy SndReturnBuffer
    call.leave(a0, busy);
    uint32_t got = 1;
    if (busy != 0)
    {
        firstWord = call.read<uint32_t>(busy);
        got = 0;
        if (firstWord == 0xffffffffu)
        {
            awaitedSlot = (fieldAt<&GameData::gAwaitingInts>(sym::gAwaitingInts) << 2) + busy;
            if (call.read<uint32_t>(awaitedSlot + 4) == 0xffffffffu)
            {
                fieldAt<&GameData::gCommBusy>(sym::gCommBusy) = 0;
                got = 1;
            }
        }
    }
    call.leave(v0, got);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1bb058, 0x1bb068u);

// ---- The IOP command wrappers ------------------------------------------------------------------------------------
// Most of 989snd's EE side is one shape: the caller's arguments spilled as words into a small frame, then
// snd_SendIOPCommandAndWait(command, words, args) or snd_SendIOPCommandNoWait(command, words, args, callback, data)
// with args = sp. The _CB variants pass their last two arguments on as the callback and its data. The helpers below
// hold that shape; each routine spells out its own spills and registers in the original's order where it matters.

namespace snd989_regs
{
    enum : int
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29, ra = 31
    };
}

namespace
{
    // snd_SendIOPCommandAndWait(int command, int words, int *args)
    constexpr uint32_t snd989_kSendAndWait = 0x1bbfc0;
    // snd_SendIOPCommandNoWait(int command, int words, int *args, void (*callback)(...), void *data)
    constexpr uint32_t snd989_kSendNoWait = 0x1bc188;
    // snd_SetSoundParams_CB
    constexpr uint32_t snd989_kSetSoundParamsCB = 0x1bbd20;

    // The wrapper's frame: `frame` bytes with ra saved (sd) at `raAt`; `setup` sets the arguments (spilling the
    // caller's into the frame), `callee` is called returning at `site`, then `after` runs and the frame is closed.
    // Resumed at `site`, only `after` and the close run.
    template <typename Setup, typename After>
    void snd989_wrap(const Call &call, uint32_t frame, uint32_t raAt, uint32_t callee, uint32_t site, Setup setup,
                     After after)
    {
        using namespace snd989_regs;
        if (call.from != site)
        {
            call.open64(frame, {{ra, raAt}});
            setup();
            if (call.callGuest(8, callee, site))
                return;
        }
        after();
        call.close64(frame, {{ra, raAt}});
    }
    template <typename Setup>
    void snd989_wrap(const Call &call, uint32_t frame, uint32_t raAt, uint32_t callee, uint32_t site, Setup setup)
    {
        snd989_wrap(call, frame, raAt, callee, site, setup, [] {});
    }

    // a0 = the command, a1 = the count of words, a2 = sp (the words spilled at the frame's start).
    void snd989_command(const Call &call, uint32_t command, uint32_t words)
    {
        using namespace snd989_regs;
        call.leave(a0, command);
        call.leave(a1, words);
        call.move(a2, sp);
    }
}

// void snd_StopSoundSystem(void): command 1 (no words), waited for; then gStreamingInited = 0. v1 left 0x480000.
TMB_ROUTINE(0x1bafe8, "snd_StopSoundSystem", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(
        call, 0x10, 0, snd989_kSendAndWait, 0x1bb000,
        [&] {
            call.leave(a0, 1);
            call.leave(a1, 0);
            call.leave(a2, 0);
        },
        [&] {
            call.leave(v1, 0x480000);
            fieldAt<&GameData::gStreamingInited>(sym::gStreamingInited) = 0;
        });
}
TMB_RESUMES(0x1bafe8, 0x1bb000u);
TMB_WAITS(0x1bafe8);

// int snd_GetTick(void): command 0x41 (no words), waited for (its result in v0).
TMB_ROUTINE(0x1bb018, "snd_GetTick", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x10, 0, snd989_kSendAndWait, 0x1bb030, [&] {
        call.leave(a0, 0x41);
        call.leave(a1, 0);
        call.leave(a2, 0);
    });
}
TMB_RESUMES(0x1bb018, 0x1bb030u);
TMB_WAITS(0x1bb018);

// void snd_GetTick_CB(callback, data): command 0x41 (no words), not waited for: a tail jump to
// snd_SendIOPCommandNoWait(0x41, 0, 0, callback, data).
TMB_ROUTINE(0x1bb040, "snd_GetTick_CB", calls, none)
{
    using namespace snd989_regs;
    call.jumpGuest(snd989_kSendNoWait, {argIn64(a3, call.reg64(a0)), argIn64(t0, call.reg64(a1)), argIn(a0, 0x41), argIn(a1, 0), argIn(a2, 0)});
}
TMB_WAITS(0x1bb040);

// void snd_BankLoadByLoc_CB(int loc, int offset, callback, data): command 3 with loc and offset (2 words), not
// waited for.
TMB_ROUTINE(0x1bb340, "snd_BankLoadByLoc_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb368, [&] {
        call.move(t0, a3);
        as<Snd_BankLoadByLoc_CBFrame>(call.sp())->loc = call.reg(a0);
        call.move(a3, a2);
        as<Snd_BankLoadByLoc_CBFrame>(call.sp())->offset = call.reg(a1);
        snd989_command(call, 3, 2);
    });
}
TMB_RESUMES(0x1bb340, 0x1bb368u);
TMB_WAITS(0x1bb340);

// int snd_MMDLoadByLoc(int loc, int offset): command 5 with loc and offset (2 words), waited for.
TMB_ROUTINE(0x1bb618, "snd_MMDLoadByLoc", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bb638, [&] {
        as<Snd_MMDLoadByLocFrame>(call.sp())->loc = call.reg(a0);
        as<Snd_MMDLoadByLocFrame>(call.sp())->offset = call.reg(a1);
        snd989_command(call, 5, 2);
    });
}
TMB_RESUMES(0x1bb618, 0x1bb638u);
TMB_WAITS(0x1bb618);

// void snd_MMDLoadByLoc_CB(int loc, int offset, callback, data): command 5 with loc and offset, not waited for.
TMB_ROUTINE(0x1bb648, "snd_MMDLoadByLoc_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb670, [&] {
        call.move(t0, a3);
        as<Snd_MMDLoadByLoc_CBFrame>(call.sp())->loc = call.reg(a0);
        call.move(a3, a2);
        as<Snd_MMDLoadByLoc_CBFrame>(call.sp())->offset = call.reg(a1);
        snd989_command(call, 5, 2);
    });
}
TMB_RESUMES(0x1bb648, 0x1bb670u);
TMB_WAITS(0x1bb648);

// void snd_ResolveBankXREFS(void): a tail jump to snd_SendIOPCommandNoWait(8, 0, 0, 0, 0).
TMB_ROUTINE(0x1bb680, "snd_ResolveBankXREFS", calls, none)
{
    using namespace snd989_regs;
    call.jumpGuest(snd989_kSendNoWait, {argIn(a0, 8), argIn(a1, 0), argIn(a2, 0), argIn(a3, 0), argIn(t0, 0)});
}
TMB_WAITS(0x1bb680);

// void snd_UnloadBank(bank): command 6 with the bank (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb698, "snd_UnloadBank", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb6bc, [&] {
        as<Snd_UnloadBankFrame>(call.sp())->bank = call.reg(a0);
        snd989_command(call, 6, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb698, 0x1bb6bcu);
TMB_WAITS(0x1bb698);

// void snd_UnloadBank_CB(bank, callback, data): command 6 with the bank, not waited for.
TMB_ROUTINE(0x1bb6c8, "snd_UnloadBank_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb6ec, [&] {
        call.move(a3, a1);
        as<Snd_UnloadBank_CBFrame>(call.sp())->bank = call.reg(a0);
        call.move(t0, a2);
        snd989_command(call, 6, 1);
    });
}
TMB_RESUMES(0x1bb6c8, 0x1bb6ecu);
TMB_WAITS(0x1bb6c8);

// void snd_UnloadMMD(mmd): command 7 with the MMD (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb6f8, "snd_UnloadMMD", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb71c, [&] {
        as<Snd_UnloadMMDFrame>(call.sp())->mmd = call.reg(a0);
        snd989_command(call, 7, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb6f8, 0x1bb71cu);
TMB_WAITS(0x1bb6f8);

// void snd_UnloadMMD_CB(mmd, callback, data): command 7 with the MMD, not waited for.
TMB_ROUTINE(0x1bb728, "snd_UnloadMMD_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb74c, [&] {
        call.move(a3, a1);
        as<Snd_UnloadMMD_CBFrame>(call.sp())->mmd = call.reg(a0);
        call.move(t0, a2);
        snd989_command(call, 7, 1);
    });
}
TMB_RESUMES(0x1bb728, 0x1bb74cu);
TMB_WAITS(0x1bb728);

// void snd_SetMasterVolume(int which, int volume): command 9 with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bb758, "snd_SetMasterVolume", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb780, [&] {
        call.leave(a3, 0);
        as<Snd_SetMasterVolumeFrame>(call.sp())->which = call.reg(a0);
        as<Snd_SetMasterVolumeFrame>(call.sp())->volume = call.reg(a1);
        snd989_command(call, 9, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb758, 0x1bb780u);
TMB_WAITS(0x1bb758);

// int snd_GetMasterVolume(int which): command 0xa with it (1 word), waited for.
TMB_ROUTINE(0x1bb790, "snd_GetMasterVolume", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bb7ac, [&] {
        as<Snd_GetMasterVolumeFrame>(call.sp())->which = call.reg(a0);
        snd989_command(call, 0xa, 1);
    });
}
TMB_RESUMES(0x1bb790, 0x1bb7acu);
TMB_WAITS(0x1bb790);

// void snd_GetMasterVolume_CB(int which, callback, data): command 0xa with it, not waited for.
TMB_ROUTINE(0x1bb7b8, "snd_GetMasterVolume_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb7dc, [&] {
        call.move(a3, a1);
        as<Snd_GetMasterVolume_CBFrame>(call.sp())->which = call.reg(a0);
        call.move(t0, a2);
        snd989_command(call, 0xa, 1);
    });
}
TMB_RESUMES(0x1bb7b8, 0x1bb7dcu);
TMB_WAITS(0x1bb7b8);

// void snd_SetPlaybackMode(int mode): command 0xb with the mode (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb7e8, "snd_SetPlaybackMode", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb80c, [&] {
        as<Snd_SetPlaybackModeFrame>(call.sp())->mode = call.reg(a0);
        snd989_command(call, 0xb, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb7e8, 0x1bb80cu);
TMB_WAITS(0x1bb7e8);

// int snd_GetPlaybackMode(void): command 0xc (no words), waited for.
TMB_ROUTINE(0x1bb818, "snd_GetPlaybackMode", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x10, 0, snd989_kSendAndWait, 0x1bb830, [&] {
        call.leave(a0, 0xc);
        call.leave(a1, 0);
        call.leave(a2, 0);
    });
}
TMB_RESUMES(0x1bb818, 0x1bb830u);
TMB_WAITS(0x1bb818);

// void snd_GetPlaybackMode_CB(callback, data): a tail jump to snd_SendIOPCommandNoWait(0xc, 0, 0, callback, data).
TMB_ROUTINE(0x1bb840, "snd_GetPlaybackMode_CB", calls, none)
{
    using namespace snd989_regs;
    call.jumpGuest(snd989_kSendNoWait, {argIn64(a3, call.reg64(a0)), argIn64(t0, call.reg64(a1)), argIn(a0, 0xc), argIn(a1, 0), argIn(a2, 0)});
}
TMB_WAITS(0x1bb840);

// void snd_SetMixerMode(int channel, int reverb): command 0xd with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bb858, "snd_SetMixerMode", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb880, [&] {
        call.leave(a3, 0);
        as<Snd_SetMixerModeFrame>(call.sp())->channel = call.reg(a0);
        as<Snd_SetMixerModeFrame>(call.sp())->reverb = call.reg(a1);
        snd989_command(call, 0xd, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb858, 0x1bb880u);
TMB_WAITS(0x1bb858);

// int snd_PlaySoundVolPanPMPB(bank, sound, vol, pan, pitchMod, bend): command 0x11 with its six arguments (a0-a3,
// t0, t1 as words at sp..sp+0x14), waited for.
TMB_ROUTINE(0x1bb890, "snd_PlaySoundVolPanPMPB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, snd989_kSendAndWait, 0x1bb8c0, [&] {
        const uint32_t sp = call.sp();
        as<Snd_PlaySoundVolPanPMPBFrame>(sp)->bank = call.reg(a0);
        as<Snd_PlaySoundVolPanPMPBFrame>(sp)->sound = call.reg(a1);
        as<Snd_PlaySoundVolPanPMPBFrame>(sp)->vol = call.reg(a2);
        as<Snd_PlaySoundVolPanPMPBFrame>(sp)->pan = call.reg(a3);
        as<Snd_PlaySoundVolPanPMPBFrame>(sp)->pitchMod = call.reg(t0);
        as<Snd_PlaySoundVolPanPMPBFrame>(sp)->bend = call.reg(t1);
        snd989_command(call, 0x11, 6);
    });
}
TMB_RESUMES(0x1bb890, 0x1bb8c0u);
TMB_WAITS(0x1bb890);

// void snd_StopSound(handle): command 0x15 with the handle (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb960, "snd_StopSound", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb984, [&] {
        as<Snd_StopSoundFrame>(call.sp())->handle = call.reg(a0);
        snd989_command(call, 0x15, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb960, 0x1bb984u);
TMB_WAITS(0x1bb960);

// void snd_PauseSound(handle): command 0x13 with the handle (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb990, "snd_PauseSound", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb9b4, [&] {
        as<Snd_PauseSoundFrame>(call.sp())->handle = call.reg(a0);
        snd989_command(call, 0x13, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb990, 0x1bb9b4u);
TMB_WAITS(0x1bb990);

// void snd_ContinueSound(handle): command 0x14 with the handle (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb9c0, "snd_ContinueSound", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb9e4, [&] {
        as<Snd_ContinueSoundFrame>(call.sp())->handle = call.reg(a0);
        snd989_command(call, 0x14, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb9c0, 0x1bb9e4u);
TMB_WAITS(0x1bb9c0);

// void snd_StopAllSounds(void): a tail jump to snd_SendIOPCommandNoWait(0x18, 0, 0, 0, 0).
TMB_ROUTINE(0x1bb9f0, "snd_StopAllSounds", calls, none)
{
    using namespace snd989_regs;
    call.jumpGuest(snd989_kSendNoWait, {argIn(a0, 0x18), argIn(a1, 0), argIn(a2, 0), argIn(a3, 0), argIn(t0, 0)});
}
TMB_WAITS(0x1bb9f0);

// void snd_PauseAllSoundsInGroup(groups): command 0x16 with the group mask (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bba08, "snd_PauseAllSoundsInGroup", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bba2c, [&] {
        as<Snd_PauseAllSoundsInGroupFrame>(call.sp())->groups = call.reg(a0);
        snd989_command(call, 0x16, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bba08, 0x1bba2cu);
TMB_WAITS(0x1bba08);

// void snd_ContinueAllSoundsInGroup(groups): command 0x17 with the group mask (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bba38, "snd_ContinueAllSoundsInGroup", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bba5c, [&] {
        as<Snd_ContinueAllSoundsInGroupFrame>(call.sp())->groups = call.reg(a0);
        snd989_command(call, 0x17, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bba38, 0x1bba5cu);
TMB_WAITS(0x1bba38);

// int snd_SoundIsStillPlaying(handle): command 0x19 with the handle (1 word), waited for.
TMB_ROUTINE(0x1bba68, "snd_SoundIsStillPlaying", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bba84, [&] {
        as<Snd_SoundIsStillPlayingFrame>(call.sp())->handle = call.reg(a0);
        snd989_command(call, 0x19, 1);
    });
}
TMB_RESUMES(0x1bba68, 0x1bba84u);
TMB_WAITS(0x1bba68);

// void snd_SoundIsStillPlaying_CB(handle, callback, data): command 0x19 with the handle, not waited for.
TMB_ROUTINE(0x1bba90, "snd_SoundIsStillPlaying_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbab4, [&] {
        call.move(a3, a1);
        as<Snd_SoundIsStillPlaying_CBFrame>(call.sp())->handle = call.reg(a0);
        call.move(t0, a2);
        snd989_command(call, 0x19, 1);
    });
}
TMB_RESUMES(0x1bba90, 0x1bbab4u);
TMB_WAITS(0x1bba90);

// int snd_IsSoundALooper(bank, sound): command 0x1a with both (2 words), waited for.
TMB_ROUTINE(0x1bbac0, "snd_IsSoundALooper", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bbae0, [&] {
        as<Snd_IsSoundALooperFrame>(call.sp())->bank = call.reg(a0);
        as<Snd_IsSoundALooperFrame>(call.sp())->sound = call.reg(a1);
        snd989_command(call, 0x1a, 2);
    });
}
TMB_RESUMES(0x1bbac0, 0x1bbae0u);
TMB_WAITS(0x1bbac0);

// void snd_IsSoundALooper_CB(bank, sound, callback, data): command 0x1a with both, not waited for.
TMB_ROUTINE(0x1bbaf0, "snd_IsSoundALooper_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbb18, [&] {
        call.move(t0, a3);
        as<Snd_IsSoundALooper_CBFrame>(call.sp())->bank = call.reg(a0);
        call.move(a3, a2);
        as<Snd_IsSoundALooper_CBFrame>(call.sp())->sound = call.reg(a1);
        snd989_command(call, 0x1a, 2);
    });
}
TMB_RESUMES(0x1bbaf0, 0x1bbb18u);
TMB_WAITS(0x1bbaf0);

// void snd_SetSoundVolPan(handle, vol, pan): command 0x1b with the three (3 words), not waited for, no callback.
// v0 is left holding vol (the original copies a1 through it).
TMB_ROUTINE(0x1bbb28, "snd_SetSoundVolPan", calls, none)
{
    using namespace snd989_regs;
    const RegVar volume{call, v0}; // v0, role 2
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbb58, [&] {
        volume.setFull(call.reg64(a1));
        as<Snd_SetSoundVolPanFrame>(call.sp())->handle = call.reg(a0);
        as<Snd_SetSoundVolPanFrame>(call.sp())->pan = call.reg(a2);
        as<Snd_SetSoundVolPanFrame>(call.sp())->vol = volume;
        snd989_command(call, 0x1b, 3);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bbb28, 0x1bbb58u);
TMB_WAITS(0x1bbb28);

// int snd_GetSoundOriginalPitch(bank, sound): command 0x1c with both (2 words), waited for.
TMB_ROUTINE(0x1bbb68, "snd_GetSoundOriginalPitch", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bbb88, [&] {
        as<Snd_GetSoundOriginalPitchFrame>(call.sp())->bank = call.reg(a0);
        as<Snd_GetSoundOriginalPitchFrame>(call.sp())->sound = call.reg(a1);
        snd989_command(call, 0x1c, 2);
    });
}
TMB_RESUMES(0x1bbb68, 0x1bbb88u);
TMB_WAITS(0x1bbb68);

// void snd_GetSoundOriginalPitch_CB(bank, sound, callback, data): command 0x1c with both, not waited for.
TMB_ROUTINE(0x1bbb98, "snd_GetSoundOriginalPitch_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbbc0, [&] {
        call.move(t0, a3);
        as<Snd_GetSoundOriginalPitch_CBFrame>(call.sp())->bank = call.reg(a0);
        call.move(a3, a2);
        as<Snd_GetSoundOriginalPitch_CBFrame>(call.sp())->sound = call.reg(a1);
        snd989_command(call, 0x1c, 2);
    });
}
TMB_RESUMES(0x1bbb98, 0x1bbbc0u);
TMB_WAITS(0x1bbb98);

// int snd_GetSoundCurrentPitch(handle): command 0x1d with the handle (1 word), waited for.
TMB_ROUTINE(0x1bbbd0, "snd_GetSoundCurrentPitch", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bbbec, [&] {
        as<Snd_GetSoundCurrentPitchFrame>(call.sp())->handle = call.reg(a0);
        snd989_command(call, 0x1d, 1);
    });
}
TMB_RESUMES(0x1bbbd0, 0x1bbbecu);
TMB_WAITS(0x1bbbd0);

// void snd_GetSoundCurrentPitch_CB(handle, callback, data): command 0x1d with the handle, not waited for.
TMB_ROUTINE(0x1bbbf8, "snd_GetSoundCurrentPitch_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbc1c, [&] {
        call.move(a3, a1);
        as<Snd_GetSoundCurrentPitch_CBFrame>(call.sp())->handle = call.reg(a0);
        call.move(t0, a2);
        snd989_command(call, 0x1d, 1);
    });
}
TMB_RESUMES(0x1bbbf8, 0x1bbc1cu);
TMB_WAITS(0x1bbbf8);

// void snd_SetSoundPitch(handle, pitch): command 0x1e with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bbc28, "snd_SetSoundPitch", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbc50, [&] {
        call.leave(a3, 0);
        as<Snd_SetSoundPitchFrame>(call.sp())->handle = call.reg(a0);
        as<Snd_SetSoundPitchFrame>(call.sp())->pitch = call.reg(a1);
        snd989_command(call, 0x1e, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bbc28, 0x1bbc50u);
TMB_WAITS(0x1bbc28);

// void snd_SetSoundPitchBend(handle, bend): command 0x1f with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bbc60, "snd_SetSoundPitchBend", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbc88, [&] {
        call.leave(a3, 0);
        as<Snd_SetSoundPitchBendFrame>(call.sp())->handle = call.reg(a0);
        as<Snd_SetSoundPitchBendFrame>(call.sp())->bend = call.reg(a1);
        snd989_command(call, 0x1f, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bbc60, 0x1bbc88u);
TMB_WAITS(0x1bbc60);

// void snd_SetSoundPitchModifier(handle, mod): command 0x20 with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bbc98, "snd_SetSoundPitchModifier", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbcc0, [&] {
        call.leave(a3, 0);
        as<Snd_SetSoundPitchModifierFrame>(call.sp())->handle = call.reg(a0);
        as<Snd_SetSoundPitchModifierFrame>(call.sp())->pitchMod = call.reg(a1);
        snd989_command(call, 0x20, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bbc98, 0x1bbcc0u);
TMB_WAITS(0x1bbc98);

// int snd_SetSoundParams(handle, mask, vol, pan, pitchMod, bend): command 0x21 with its six arguments (a0-a3, t0,
// t1 as words at sp..sp+0x14), waited for.
TMB_ROUTINE(0x1bbcd0, "snd_SetSoundParams", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, snd989_kSendAndWait, 0x1bbd00, [&] {
        const uint32_t sp = call.sp();
        as<Snd_SetSoundParamsFrame>(sp)->handle = call.reg(a0);
        as<Snd_SetSoundParamsFrame>(sp)->mask = call.reg(a1);
        as<Snd_SetSoundParamsFrame>(sp)->vol = call.reg(a2);
        as<Snd_SetSoundParamsFrame>(sp)->pan = call.reg(a3);
        as<Snd_SetSoundParamsFrame>(sp)->pitchMod = call.reg(t0);
        as<Snd_SetSoundParamsFrame>(sp)->bend = call.reg(t1);
        snd989_command(call, 0x21, 6);
    });
}
TMB_RESUMES(0x1bbcd0, 0x1bbd00u);
TMB_WAITS(0x1bbcd0);

// void snd_SetSoundParams_A(handle, mask, vol, pan, pitchMod, bend): snd_SetSoundParams_CB with no callback (t2, t3
// = 0), by a tail jump.
TMB_ROUTINE(0x1bbd10, "snd_SetSoundParams_A", calls, none)
{
    using namespace snd989_regs;
    call.jumpGuest(snd989_kSetSoundParamsCB, {argIn(t2, 0), argIn(t3, 0)});
}
TMB_WAITS(0x1bbd10);

// void snd_SetSoundParams_CB(handle, mask, vol, pan, pitchMod, bend, callback, data): command 0x21 with the first six
// (words at sp..sp+0x14), not waited for, callback t2 and data t3. v0 is left holding pan (a3 copied through it).
TMB_ROUTINE(0x1bbd20, "snd_SetSoundParams_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, snd989_kSendNoWait, 0x1bbd5c, [&] {
        {
            const uint32_t sp = call.sp();
            const uint64_t pan = call.reg64(a3);
            as<Snd_SetSoundParams_CBFrame>(sp)->handle = call.reg(a0);
            const uint64_t callback = call.reg64(t2);
            as<Snd_SetSoundParams_CBFrame>(sp)->pitchMod = call.reg(t0);
            as<Snd_SetSoundParams_CBFrame>(sp)->mask = call.reg(a1);
            const uint64_t data = call.reg64(t3);
            as<Snd_SetSoundParams_CBFrame>(sp)->vol = call.reg(a2);
            as<Snd_SetSoundParams_CBFrame>(sp)->pan = static_cast<uint32_t>(pan);
            as<Snd_SetSoundParams_CBFrame>(sp)->bend = call.reg(t1);
            call.leave64(v0, pan);
            call.leave64(a3, callback);
            call.leave64(t0, data);
        }
        snd989_command(call, 0x21, 6);
    });
}
TMB_RESUMES(0x1bbd20, 0x1bbd5cu);
TMB_WAITS(0x1bbd20);

// ---- More IOP command wrappers (drafts/ac) -----------------------------------------------------------------------
// The same shape as above: the caller's arguments spilled as words at the frame's start, then
// snd_SendIOPCommandAndWait(command, words, sp) or snd_SendIOPCommandNoWait(command, words, sp, callback, data).
// The frame is 0x10 bytes (ra at 0) with no words, 0x20 (ra at 0x10) with up to four, 0x30 (ra at 0x20) with more.

namespace
{
    // snd_FlushSoundCommands
    constexpr uint32_t drac_kFlushSoundCommands = 0x1bae00;
    // snd_StreamSafeCdSync(int mode)
    constexpr uint32_t drac_kStreamSafeCdSync = 0x1bca70;
    // snd_SendPendingLoadCommand
    constexpr uint32_t drac_kSendPendingLoadCommand = 0x1bb378;
    // snd_PlayVAGStreamByLoc_CB
    constexpr uint32_t drac_kPlayVAGStreamByLocCB = 0x1bc728;
    // libc / libcdvd / libkernel callees
    constexpr uint32_t drac_kStrcpy = 0x21dcd0, drac_kPrintf = 0x21d1c8;
    constexpr uint32_t drac_kSceCdBreak = 0x2126b0, drac_kSceCdGetError = 0x2128b8, drac_kSceCdCallback = 0x210828;
    constexpr uint32_t drac_kSceSifGetSreg = 0x225650;
    // "snd_BankLoadByLoc: CD BUSY!\n"
    constexpr uint32_t drac_kCdBusyMessage = 0x4f1dc8;

    // The frame for `words` spilled words: its size and where ra is saved.
    constexpr uint32_t drac_frame(uint32_t words) { return words == 0 ? 0x10 : words <= 4 ? 0x20 : 0x30; }
    constexpr uint32_t drac_raAt(uint32_t words) { return words == 0 ? 0 : words <= 4 ? 0x10 : 0x20; }

    // The first `words` arguments (a0-a3, then t0, t1) written as words at sp, sp + 4, ...
    void drac_spill(const Call &call, uint32_t words)
    {
        static constexpr int kArgs[] = {4, 5, 6, 7, 8, 9};
        for (uint32_t i = 0; i < words; i++)
            call.write<uint32_t>(call.sp() + 4 * i, call.reg(kArgs[i]));
    }

    // command(args...) waited for: snd_SendIOPCommandAndWait(command, words, sp), or (command, 0, 0) with no words.
    void drac_waited(const Call &call, uint32_t command, uint32_t words, uint32_t site)
    {
        using namespace snd989_regs;
        snd989_wrap(call, drac_frame(words), drac_raAt(words), snd989_kSendAndWait, site, [&] {
            if (words == 0)
            {
                call.leave(a0, command);
                call.leave(a1, 0);
                call.leave(a2, 0);
                return;
            }
            drac_spill(call, words);
            snd989_command(call, command, words);
        });
    }

    // command(args...) not waited for, no callback: snd_SendIOPCommandNoWait(command, words, sp, 0, 0).
    void drac_sent(const Call &call, uint32_t command, uint32_t words, uint32_t site)
    {
        using namespace snd989_regs;
        snd989_wrap(call, drac_frame(words), drac_raAt(words), snd989_kSendNoWait, site, [&] {
            drac_spill(call, words);
            snd989_command(call, command, words);
            call.leave(a3, 0);
            call.leave(t0, 0);
        });
    }

    // command(arg, callback, data) not waited for: snd_SendIOPCommandNoWait(command, 1, sp, callback, data).
    void drac_sentOneWithCallback(const Call &call, uint32_t command, uint32_t site)
    {
        using namespace snd989_regs;
        snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, site, [&] {
            call.move(a3, a1);
            call.move(t0, a2);
            drac_spill(call, 1);
            snd989_command(call, command, 1);
        });
    }

    // command() not waited for, as a tail jump: snd_SendIOPCommandNoWait(command, 0, 0, 0, 0).
    void drac_sendTail(const Call &call, uint32_t command)
    {
        using namespace snd989_regs;
        call.jumpGuest(snd989_kSendNoWait, {argIn(a0, command), argIn(a1, 0), argIn(a2, 0), argIn(a3, 0), argIn(t0, 0)});
    }

    // command() waited for, as a tail jump: snd_SendIOPCommandAndWait(command, 0, 0) (the game's original, which the
    // port overrides).
    void drac_waitTail(const Call &call, uint32_t command)
    {
        using namespace snd989_regs;
        call.leave(a0, command);
        call.leave(a1, 0);
        call.leave(a2, 0);
        call.jumpOriginal(snd989_kSendAndWait);
    }
}

// int snd_PlaySoundVolPanPMPB_A(bank, sound, vol, pan, pitchMod, bend): command 0x12 with the six (6 words), not
// waited for, no callback.
TMB_ROUTINE(0x1bb8d0, "snd_PlaySoundVolPanPMPB_A", calls, none)
{
    drac_sent(call, 0x12, 6, 0x1bb908);
}
TMB_RESUMES(0x1bb8d0, 0x1bb908u);
TMB_WAITS(0x1bb8d0);

// void snd_PlaySoundVolPanPMPB_CB(int bank, int soundId, int volume, int pan, int pitchMod, int pitchBend, void
// *callback, void *callbackData): (callback in t2, data in t3) command 0x11 with the six, not waited for. v0 is left
// holding pan (the original copies a3 through it).
TMB_ROUTINE(0x1bb918, "snd_PlaySoundVolPanPMPB_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, snd989_kSendNoWait, 0x1bb954, [&] {
        call.move(v0, a3);
        drac_spill(call, 6);
        call.move(a3, t2);
        call.move(t0, t3);
        snd989_command(call, 0x11, 6);
    });
}
TMB_RESUMES(0x1bb918, 0x1bb954u);
TMB_WAITS(0x1bb918);

// void snd_AutoVol(handle, vol, time, type): command 0x22 with the four (4 words), not waited for, no callback.
TMB_ROUTINE(0x1bbd68, "snd_AutoVol", calls, none)
{
    drac_sent(call, 0x22, 4, 0x1bbd98);
}
TMB_RESUMES(0x1bbd68, 0x1bbd98u);
TMB_WAITS(0x1bbd68);

// void snd_AutoPan(handle, pan, dir, time, type): command 0x23 with the five (5 words), not waited for, no callback.
TMB_ROUTINE(0x1bbda8, "snd_AutoPan", calls, none)
{
    drac_sent(call, 0x23, 5, 0x1bbddc);
}
TMB_RESUMES(0x1bbda8, 0x1bbddcu);
TMB_WAITS(0x1bbda8);

// void snd_AutoPitch(handle, pitch, time, type): command 0x24 with the four, not waited for, no callback.
TMB_ROUTINE(0x1bbde8, "snd_AutoPitch", calls, none)
{
    drac_sent(call, 0x24, 4, 0x1bbe18);
}
TMB_RESUMES(0x1bbde8, 0x1bbe18u);
TMB_WAITS(0x1bbde8);

// void snd_AutoPitchBend(handle, bend, time, type): command 0x25 with the four, not waited for, no callback.
TMB_ROUTINE(0x1bbe28, "snd_AutoPitchBend", calls, none)
{
    drac_sent(call, 0x25, 4, 0x1bbe58);
}
TMB_RESUMES(0x1bbe28, 0x1bbe58u);
TMB_WAITS(0x1bbe28);

// void snd_SetMIDIRegister(handle, reg, value): command 0x29 with the first two (2 words), not waited for, no
// callback (the original spills a0 and a1 only).
TMB_ROUTINE(0x1bbe68, "snd_SetMIDIRegister", calls, none)
{
    drac_sent(call, 0x29, 2, 0x1bbe90);
}
TMB_RESUMES(0x1bbe68, 0x1bbe90u);
TMB_WAITS(0x1bbe68);

// int snd_GetMIDIRegister(handle): command 0x28 with it (1 word), waited for.
TMB_ROUTINE(0x1bbea0, "snd_GetMIDIRegister", calls, none)
{
    drac_waited(call, 0x28, 1, 0x1bbebc);
}
TMB_RESUMES(0x1bbea0, 0x1bbebcu);
TMB_WAITS(0x1bbea0);

// void snd_GetMIDIRegister_CB(handle, callback, data): command 0x28 with it, not waited for.
TMB_ROUTINE(0x1bbec8, "snd_GetMIDIRegister_CB", calls, none)
{
    drac_sentOneWithCallback(call, 0x28, 0x1bbeec);
}
TMB_RESUMES(0x1bbec8, 0x1bbeecu);
TMB_WAITS(0x1bbec8);

// void snd_SetGlobalExcite(int excite): command 0x27 with it (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bbef8, "snd_SetGlobalExcite", calls, none)
{
    drac_sent(call, 0x27, 1, 0x1bbf1c);
}
TMB_RESUMES(0x1bbef8, 0x1bbf1cu);
TMB_WAITS(0x1bbef8);

// int snd_GetGlobalExcite(void): command 0x26 (no words), waited for.
TMB_ROUTINE(0x1bbf28, "snd_GetGlobalExcite", calls, none)
{
    drac_waited(call, 0x26, 0, 0x1bbf40);
}
TMB_RESUMES(0x1bbf28, 0x1bbf40u);
TMB_WAITS(0x1bbf28);

// void snd_GetGlobalExcite_CB(callback, data): a tail jump to snd_SendIOPCommandNoWait(0x26, 0, 0, callback, data).
TMB_ROUTINE(0x1bbf50, "snd_GetGlobalExcite_CB", calls, none)
{
    using namespace snd989_regs;
    call.jumpGuest(snd989_kSendNoWait, {argIn64(a3, call.reg64(a0)), argIn64(t0, call.reg64(a1)), argIn(a0, 0x26), argIn(a1, 0), argIn(a2, 0)});
}
TMB_WAITS(0x1bbf50);

// int snd_GetVoiceAllocation(int core): command 0x42 with it (1 word), waited for.
TMB_ROUTINE(0x1bbf68, "snd_GetVoiceAllocation", calls, none)
{
    drac_waited(call, 0x42, 1, 0x1bbf84);
}
TMB_RESUMES(0x1bbf68, 0x1bbf84u);
TMB_WAITS(0x1bbf68);

// void snd_GetVoiceAllocation_CB(int core, callback, data): command 0x42 with it, not waited for.
TMB_ROUTINE(0x1bbf90, "snd_GetVoiceAllocation_CB", calls, none)
{
    drac_sentOneWithCallback(call, 0x42, 0x1bbfb4);
}
TMB_RESUMES(0x1bbf90, 0x1bbfb4u);
TMB_WAITS(0x1bbf90);

// void snd_PostMessage(void): counts one more message in the batch being filled, then a tail jump to
// snd_FlushSoundCommands. The batch is gSndCommandBuffePtr[gCommandFillBuffer] (a pointer); its first word is the
// count. Left: v1 = &gSndCommandBuffePtr[fill], a0 = the batch, v0 = the new count.
TMB_ROUTINE(0x1bc418, "snd_PostMessage", calls, none)
{
    using namespace snd989_regs;
    const uint32_t slot = (fieldAt<&GameData::gCommandFillBuffer>(sym::gCommandFillBuffer) << 2) + sym::gSndCommandBuffePtr;
    const uint32_t batch = element<&GameData::gSndCommandBuffePtr>(slot);
    // type: batch SndCommandBuffer
    const uint32_t count = as<SndCommandBuffer>(batch)->count + 1;
    as<SndCommandBuffer>(batch)->count = count;

    call.leave(v1, slot);
    call.leave(a0, batch);
    call.leave(v0, count);
    call.jumpGuest(drac_kFlushSoundCommands);
}
TMB_WAITS(0x1bc418);

// void snd_StartCaching(void): gCaching = 1 (commands held until snd_SendCache).
TMB_ROUTINE(0x1bc558, "snd_StartCaching", leaf, none)
{
    using namespace snd989_regs;
    fieldAt<&GameData::gCaching>(sym::gCaching) = 1;

    call.leave(v1, 0x480000);
    call.leave(v0, 1);
}
TMB_WAITS(0x1bc558);

// void snd_SendCache(void): gCaching = 0, then a tail jump to snd_FlushSoundCommands.
TMB_ROUTINE(0x1bc568, "snd_SendCache", calls, none)
{
    using namespace snd989_regs;
    call.leave(v0, 0x480000);
    fieldAt<&GameData::gCaching>(sym::gCaching) = 0;
    call.jumpGuest(drac_kFlushSoundCommands);
}
TMB_WAITS(0x1bc568);

// void snd_InitVAGStreamingEx(int numChannels, int bufferSize, int streamType): once only (gStreamingInited not yet
// 1): snd_StreamSafeCdSync(0), gStreamingInited = 1, then command 0x2a with the three (3 words), not waited for, no
// callback.
TMB_ROUTINE(0x1bc578, "snd_InitVAGStreamingEx", calls, none)
{
    uint32_t gStreamingInited2;
    using namespace snd989_regs;
    enum
    {
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20
    };
    constexpr uint32_t kSynced = 0x1bc5b8, kSent = 0x1bc5e0;
    static constexpr std::initializer_list<Call::Save> kSaves = {
        {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x60}};
    switch (call.from)
    {
    case kSynced: goto synced;
    case kSent: goto done;
    default: break;
    }
    call.open64(0x70, kSaves);
    {
        const uint64_t streamType = call.reg64(a2);
        const uint64_t bufferSize = call.reg64(a1);
        const uint64_t numChannels = call.reg64(a0);
        gStreamingInited2 = fieldAt<&GameData::gStreamingInited>(sym::gStreamingInited); // gStreamingInited
        call.leave(v0, gStreamingInited2);
        call.leave(s0, 1);
        call.leave64(s1, numChannels);
        call.leave64(s2, bufferSize);
        call.leave64(s3, streamType);
        call.leave(s4, 0x480000);
    }
    if (gStreamingInited2 != 1)
    {
        if (call.callGuest(8, drac_kStreamSafeCdSync, kSynced, {argIn(a0, 0)}))
            return;
    synced:
        fieldAt<&GameData::gStreamingInited>(call.reg(s4) + 0x6fc8) = call.reg(s0); // gStreamingInited
        as<Snd_InitVAGStreamingExFrame>(call.sp())->argA = call.reg(s1);
        as<Snd_InitVAGStreamingExFrame>(call.sp())->argB = call.reg(s2);
        as<Snd_InitVAGStreamingExFrame>(call.sp())->argC = call.reg(s3);
        snd989_command(call, 0x2a, 3);
        if (call.callGuest(8, snd989_kSendNoWait, kSent, {argIn(a3, 0), argIn(t0, 0)}))
            return;
    }
done:
    call.close64(0x70, kSaves);
}
TMB_RESUMES(0x1bc578, 0x1bc5b8u, 0x1bc5e0u);
TMB_WAITS(0x1bc578);

// void snd_StopVAGStream(handle): command 0x2f with it (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bc600, "snd_StopVAGStream", calls, none)
{
    drac_sent(call, 0x2f, 1, 0x1bc624);
}
TMB_RESUMES(0x1bc600, 0x1bc624u);
TMB_WAITS(0x1bc600);

// void snd_StopAllStreams(void): a tail jump to snd_SendIOPCommandNoWait(0x34, 0, 0, 0, 0).
TMB_ROUTINE(0x1bc630, "snd_StopAllStreams", calls, none)
{
    drac_sendTail(call, 0x34);
}
TMB_WAITS(0x1bc630);

// void snd_CloseVAGStreaming(void): if streaming was inited: snd_StreamSafeCdSync(0), gStreamingInited = 0 (through
// s0 = 0x480000), then a tail jump to snd_SendIOPCommandNoWait(0x35, 0, 0, 0, 0) after the frame is closed.
TMB_ROUTINE(0x1bc648, "snd_CloseVAGStreaming", calls, none)
{
    uint32_t gStreamingInited2;
    using namespace snd989_regs;
    enum
    {
        s0 = 16
    };
    constexpr uint32_t kSynced = 0x1bc66c;
    const RegVar soundDataPage{call, s0}; // s0, role 1
    uint32_t gameDataPage = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kSynced)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            gStreamingInited2 = fieldAt<&GameData::gStreamingInited>(sym::gStreamingInited); // gStreamingInited
            call.leave(v0, gStreamingInited2);
            soundDataPage = 0x480000;
            gameDataPage = soundDataPage;
        }
        if (gStreamingInited2 == 0)
        {
            call.close64(0x20, {{s0, 0}, {ra, 0x10}});
            return;
        }
        if (call.callGuest(8, drac_kStreamSafeCdSync, kSynced, {argIn(a0, 0)}))
            return;
    }
    fieldAt<&GameData::gStreamingInited>(gameDataPage + 0x6fc8) = 0; // gStreamingInited
    call.leave(a0, 0x35);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.close64(0x20, {{s0, 0}, {ra, 0x10}});
    call.jumpGuest(snd989_kSendNoWait);
}
TMB_RESUMES(0x1bc648, 0x1bc66cu);
TMB_WAITS(0x1bc648);

// int snd_PlayVAGStreamByLoc(a0, a1, a2, a3, t0, t1, t2, t3, stack0): command 0x2c with 7 words, waited for: a0,
// a1, (t0 << 16) | (a2 & 0xffff), (t1 << 16) | (a3 & 0xffff), t2, t3, and the caller's first stack argument.
// Left: v0 = a1, v1 = the stack argument, t0 and t1 the packed words, a3 = a3 & 0xffff.
TMB_ROUTINE(0x1bc6a0, "snd_PlayVAGStreamByLoc", calls, none)
{
    using namespace snd989_regs;
    enum
    {
        t2 = 10, t3 = 11
    };
    snd989_wrap(call, 0x30, 0x20, snd989_kSendAndWait, 0x1bc6f4, [&] {
        {
            const uint32_t sp = call.sp();
            const uint64_t a3Low16 = call.reg64(a3) & 0xffff;
            const uint64_t packedA2T0 = bozo::sx32(call.reg(t0) << 16) | (call.reg64(a2) & 0xffff);
            const uint64_t packedA3T1 = bozo::sx32(call.reg(t1) << 16) | a3Low16;
            const uint32_t stackArg0 = as<Snd_PlayVAGStreamByLocFrame>(sp)->stackArg0;
            const uint64_t arg1 = call.reg64(a1);
            as<Snd_PlayVAGStreamByLocFrame>(sp)->arg0 = call.reg(a0);
            as<Snd_PlayVAGStreamByLocFrame>(sp)->arg1 = static_cast<uint32_t>(arg1);
            as<Snd_PlayVAGStreamByLocFrame>(sp)->packedA2T0 = static_cast<uint32_t>(packedA2T0);
            as<Snd_PlayVAGStreamByLocFrame>(sp)->packedA3T1 = static_cast<uint32_t>(packedA3T1);
            as<Snd_PlayVAGStreamByLocFrame>(sp)->arg6 = call.reg(t2);
            as<Snd_PlayVAGStreamByLocFrame>(sp)->arg7 = call.reg(t3);
            as<Snd_PlayVAGStreamByLocFrame>(sp)->stackArgCopy = stackArg0;
            call.leave64(v0, arg1);
            call.leave(v1, stackArg0);
            call.leave64(a3, a3Low16);
            call.leave64(t0, packedA2T0);
            call.leave64(t1, packedA3T1);
        }
        snd989_command(call, 0x2c, 7);
    });
}
TMB_RESUMES(0x1bc6a0, 0x1bc6f4u);
TMB_WAITS(0x1bc6a0);

// void snd_PlayVAGStreamByLoc_A(a0..t3, stack0): snd_PlayVAGStreamByLoc_CB with the same registers, stack0 passed
// on, and no callback (its stack arguments callback = 0 at sp+8, data = 0 at sp+0x10, a doubleword). v0 left =
// stack0.
TMB_ROUTINE(0x1bc700, "snd_PlayVAGStreamByLoc_A", calls, none)
{
    uint32_t stackArg0;
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, drac_kPlayVAGStreamByLocCB, 0x1bc71c, [&] {
        const uint32_t sp = call.sp();
        stackArg0 = as<Snd_PlayVAGStreamByLoc_AFrame>(sp)->stackArg0;
        call.leave(v0, stackArg0);
        as<Snd_PlayVAGStreamByLoc_AFrame>(sp)->outCallback = 0;
        as<Snd_PlayVAGStreamByLoc_AFrame>(sp)->outStackArg0 = stackArg0;
        as<Snd_PlayVAGStreamByLoc_AFrame>(sp)->outData = 0;
    });
}
TMB_RESUMES(0x1bc700, 0x1bc71cu);
TMB_WAITS(0x1bc700);

// void snd_PlayVAGStreamByLoc_CB(a0..t3, stack0, callback (stack +8), data (stack +0x10, a doubleword)): command
// 0x2c with the same 7 words as snd_PlayVAGStreamByLoc, not waited for. Left: v0 and t1 the packed words, v1 = a1,
// t4 = stack0.
TMB_ROUTINE(0x1bc728, "snd_PlayVAGStreamByLoc_CB", calls, none)
{
    using namespace snd989_regs;
    enum
    {
        t2 = 10, t3 = 11, t4 = 12
    };
    snd989_wrap(call, 0x30, 0x20, snd989_kSendNoWait, 0x1bc784, [&] {
        {
            const uint32_t sp = call.sp();
            const uint64_t packedA3T1 = bozo::sx32(call.reg(t1) << 16) | (call.reg64(a3) & 0xffff);
            const uint64_t packedA2T0 = bozo::sx32(call.reg(t0) << 16) | (call.reg64(a2) & 0xffff);
            const uint32_t stackArg0 = as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->stackArg0;
            const uint64_t arg1 = call.reg64(a1);
            as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->arg0 = call.reg(a0);
            const uint32_t callback = as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->callback;
            const uint64_t data = as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->data;
            as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->arg1 = static_cast<uint32_t>(arg1);
            as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->packedA2T0 = static_cast<uint32_t>(packedA2T0);
            as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->packedA3T1 = static_cast<uint32_t>(packedA3T1);
            as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->arg6 = call.reg(t2);
            as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->arg7 = call.reg(t3);
            as<Snd_PlayVAGStreamByLoc_CBFrame>(sp)->stackArgCopy = stackArg0;
            call.leave64(v0, packedA2T0);
            call.leave64(v1, arg1);
            call.leave(a3, callback);
            call.leave64(t0, data);
            call.leave64(t1, packedA3T1);
            call.leave(t4, stackArg0);
        }
        snd989_command(call, 0x2c, 7);
    });
}
TMB_RESUMES(0x1bc728, 0x1bc784u);
TMB_WAITS(0x1bc728);

// void snd_PauseVAGStream(handle): command 0x2d with it (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bc790, "snd_PauseVAGStream", calls, none)
{
    drac_sent(call, 0x2d, 1, 0x1bc7b4);
}
TMB_RESUMES(0x1bc790, 0x1bc7b4u);
TMB_WAITS(0x1bc790);

// void snd_ContinueVAGStream(handle): command 0x2e with it (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bc7c0, "snd_ContinueVAGStream", calls, none)
{
    drac_sent(call, 0x2e, 1, 0x1bc7e4);
}
TMB_RESUMES(0x1bc7c0, 0x1bc7e4u);
TMB_WAITS(0x1bc7c0);

// int snd_GetVAGStreamQueueCount(handle): command 0x30 with it (1 word), waited for.
TMB_ROUTINE(0x1bc7f0, "snd_GetVAGStreamQueueCount", calls, none)
{
    drac_waited(call, 0x30, 1, 0x1bc80c);
}
TMB_RESUMES(0x1bc7f0, 0x1bc80cu);
TMB_WAITS(0x1bc7f0);

// void snd_GetVAGStreamQueueCount_CB(handle, callback, data): command 0x30 with it, not waited for.
TMB_ROUTINE(0x1bc818, "snd_GetVAGStreamQueueCount_CB", calls, none)
{
    drac_sentOneWithCallback(call, 0x30, 0x1bc83c);
}
TMB_RESUMES(0x1bc818, 0x1bc83cu);
TMB_WAITS(0x1bc818);

// int snd_GetVAGStreamLoc(handle): command 0x31 with it (1 word), waited for.
TMB_ROUTINE(0x1bc848, "snd_GetVAGStreamLoc", calls, none)
{
    drac_waited(call, 0x31, 1, 0x1bc864);
}
TMB_RESUMES(0x1bc848, 0x1bc864u);
TMB_WAITS(0x1bc848);

// void snd_GetVAGStreamLoc_CB(handle, callback, data): command 0x31 with it, not waited for.
TMB_ROUTINE(0x1bc870, "snd_GetVAGStreamLoc_CB", calls, none)
{
    drac_sentOneWithCallback(call, 0x31, 0x1bc894);
}
TMB_RESUMES(0x1bc870, 0x1bc894u);
TMB_WAITS(0x1bc870);

// int snd_GetVAGStreamTimeRemaining(handle): command 0x32 with it (1 word), waited for.
TMB_ROUTINE(0x1bc8a0, "snd_GetVAGStreamTimeRemaining", calls, none)
{
    drac_waited(call, 0x32, 1, 0x1bc8bc);
}
TMB_RESUMES(0x1bc8a0, 0x1bc8bcu);
TMB_WAITS(0x1bc8a0);

// void snd_GetVAGStreamTimeRemaining_CB(handle, callback, data): command 0x32 with it, not waited for.
TMB_ROUTINE(0x1bc8c8, "snd_GetVAGStreamTimeRemaining_CB", calls, none)
{
    drac_sentOneWithCallback(call, 0x32, 0x1bc8ec);
}
TMB_RESUMES(0x1bc8c8, 0x1bc8ecu);
TMB_WAITS(0x1bc8c8);

// int snd_GetVAGStreamTotalTime(handle): command 0x33 with it (1 word), waited for.
TMB_ROUTINE(0x1bc8f8, "snd_GetVAGStreamTotalTime", calls, none)
{
    drac_waited(call, 0x33, 1, 0x1bc914);
}
TMB_RESUMES(0x1bc8f8, 0x1bc914u);
TMB_WAITS(0x1bc8f8);

// void snd_GetVAGStreamTotalTime_CB(handle, callback, data): command 0x33 with it, not waited for.
TMB_ROUTINE(0x1bc920, "snd_GetVAGStreamTotalTime_CB", calls, none)
{
    drac_sentOneWithCallback(call, 0x33, 0x1bc944);
}
TMB_RESUMES(0x1bc920, 0x1bc944u);
TMB_WAITS(0x1bc920);

// int snd_StreamSafeCheckCDIdle(int arg): command 0x36 with it (1 word), waited for.
TMB_ROUTINE(0x1bc950, "snd_StreamSafeCheckCDIdle", calls, none)
{
    drac_waited(call, 0x36, 1, 0x1bc96c);
}
TMB_RESUMES(0x1bc950, 0x1bc96cu);
TMB_WAITS(0x1bc950);

// void snd_StreamSafeCheckCDIdle_CB(int arg, callback, data): command 0x36 with it, not waited for.
TMB_ROUTINE(0x1bc978, "snd_StreamSafeCheckCDIdle_CB", calls, none)
{
    drac_sentOneWithCallback(call, 0x36, 0x1bc99c);
}
TMB_RESUMES(0x1bc978, 0x1bc99cu);
TMB_WAITS(0x1bc978);

// int snd_StreamSafeCdBreak(void): sceCdBreak() when streaming is not inited (its result), else command 0x37 (no
// words, not waited for) and 1.
TMB_ROUTINE(0x1bcb10, "snd_StreamSafeCdBreak", calls, none)
{
    uint32_t gStreamingInited;
    using namespace snd989_regs;
    constexpr uint32_t kBroken = 0x1bcb2c, kSent = 0x1bcb4c;
    switch (call.from)
    {
    case kBroken: goto close;
    case kSent: goto sent;
    default: break;
    }
    call.leave(v0, 0x480000);
    call.open64(0x10, {{ra, 0}});
    gStreamingInited = fieldAt<&GameData::gStreamingInited>(sym::gStreamingInited);
    call.leave(v1, gStreamingInited);
    if (gStreamingInited == 0)
    {
        if (call.callGuest(8, drac_kSceCdBreak, kBroken))
            return;
    }
    else
    {
        if (call.callGuest(8, snd989_kSendNoWait, kSent, {argIn(a0, 0x37), argIn(a1, 0), argIn(a2, 0), argIn(a3, 0), argIn(t0, 0)}))
            return;
    sent:
        call.leave(v0, 1);
    }
close:
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1bcb10, 0x1bcb2cu, 0x1bcb4cu);
TMB_WAITS(0x1bcb10);

// int snd_StreamSafeCdGetError(void): sceCdGetError() when streaming is not inited, else sceSifGetSreg(9).
TMB_ROUTINE(0x1bcb60, "snd_StreamSafeCdGetError", calls, none)
{
    uint32_t gStreamingInited;
    using namespace snd989_regs;
    constexpr uint32_t kGotError = 0x1bcb7c, kGotSreg = 0x1bcb8c;
    if (call.from != kGotError && call.from != kGotSreg)
    {
        call.leave(v0, 0x480000);
        call.open64(0x10, {{ra, 0}});
        gStreamingInited = fieldAt<&GameData::gStreamingInited>(sym::gStreamingInited);
        call.leave(v1, gStreamingInited);
        if (gStreamingInited == 0)
        {
            if (call.callGuest(8, drac_kSceCdGetError, kGotError))
                return;
        }
        else
        {
            if (call.callGuest(8, drac_kSceSifGetSreg, kGotSreg, {argIn(a0, 9)}))
                return;
        }
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1bcb60, 0x1bcb7cu, 0x1bcb8cu);

// void *snd_StreamSafeCdCallback(void *callback): sceCdCallback(callback) when streaming is not inited, else
// gCdCallback swapped for it (the old one returned in v0).
TMB_ROUTINE(0x1bcb98, "snd_StreamSafeCdCallback", calls, none)
{
    uint32_t gStreamingInited;
    using namespace snd989_regs;
    constexpr uint32_t kSet = 0x1bcbb4;
    if (call.from != kSet)
    {
        call.leave(v1, 0x480000);
        call.open64(0x10, {{ra, 0}});
        gStreamingInited = fieldAt<&GameData::gStreamingInited>(sym::gStreamingInited);
        call.leave(v0, gStreamingInited);
        if (gStreamingInited == 0)
        {
            if (call.callGuest(8, drac_kSceCdCallback, kSet))
                return;
        }
        else
        {
            call.leave(v0, fieldAt<&GameData::gCdCallback>(sym::gCdCallback));
            fieldAt<&GameData::gCdCallback>(sym::gCdCallback) = call.reg(a0);
        }
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1bcb98, 0x1bcbb4u);

// void snd_SetReverbType(core, type): command 0xe with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bcbd8, "snd_SetReverbType", calls, none)
{
    drac_sent(call, 0xe, 2, 0x1bcc00);
}
TMB_RESUMES(0x1bcbd8, 0x1bcc00u);
TMB_WAITS(0x1bcbd8);

// void snd_SetReverbDepth(core, left, right): command 0xf with the three (3 words), not waited for, no callback.
// v0 is left holding left (the original copies a1 through it).
TMB_ROUTINE(0x1bcc10, "snd_SetReverbDepth", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bcc40, [&] {
        call.move(v0, a1);
        drac_spill(call, 3);
        snd989_command(call, 0xf, 3);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bcc10, 0x1bcc40u);
TMB_WAITS(0x1bcc10);

// void snd_AutoReverb(core, depth, time, type): command 0x10 with the four (4 words), not waited for, no callback.
TMB_ROUTINE(0x1bcc50, "snd_AutoReverb", calls, none)
{
    drac_sent(call, 0x10, 4, 0x1bcc80);
}
TMB_RESUMES(0x1bcc50, 0x1bcc80u);
TMB_WAITS(0x1bcc50);

// int snd_LockVoiceAllocator(void): command 0x43 (no words), waited for.
TMB_ROUTINE(0x1bcc90, "snd_LockVoiceAllocator", calls, none)
{
    drac_waited(call, 0x43, 0, 0x1bcca8);
}
TMB_RESUMES(0x1bcc90, 0x1bcca8u);
TMB_WAITS(0x1bcc90);

// int snd_ExternVoiceAlloc(core, voice): command 0x44 with both (2 words), waited for.
TMB_ROUTINE(0x1bccb8, "snd_ExternVoiceAlloc", calls, none)
{
    drac_waited(call, 0x44, 2, 0x1bccd8);
}
TMB_RESUMES(0x1bccb8, 0x1bccd8u);
TMB_WAITS(0x1bccb8);

// void snd_ExternVoiceFree(voice): command 0x45 with it (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bcce8, "snd_ExternVoiceFree", calls, none)
{
    drac_sent(call, 0x45, 1, 0x1bcd0c);
}
TMB_RESUMES(0x1bcce8, 0x1bcd0cu);
TMB_WAITS(0x1bcce8);

// void snd_UnlockVoiceAllocator(void): a tail jump to snd_SendIOPCommandNoWait(0x46, 0, 0, 0, 0).
TMB_ROUTINE(0x1bcd18, "snd_UnlockVoiceAllocator", calls, none)
{
    drac_sendTail(call, 0x46);
}
TMB_WAITS(0x1bcd18);

// int snd_SRAMMalloc(size): command 0x47 with it (1 word), waited for.
TMB_ROUTINE(0x1bcd30, "snd_SRAMMalloc", calls, none)
{
    drac_waited(call, 0x47, 1, 0x1bcd4c);
}
TMB_RESUMES(0x1bcd30, 0x1bcd4cu);
TMB_WAITS(0x1bcd30);

// int snd_SRAMMarkUsed(loc, size): command 0x48 with both (2 words), waited for.
TMB_ROUTINE(0x1bcd58, "snd_SRAMMarkUsed", calls, none)
{
    drac_waited(call, 0x48, 2, 0x1bcd78);
}
TMB_RESUMES(0x1bcd58, 0x1bcd78u);
TMB_WAITS(0x1bcd58);

// void snd_SRAMFree(loc, size): command 0x49 with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bcd88, "snd_SRAMFree", calls, none)
{
    drac_sent(call, 0x49, 2, 0x1bcdb0);
}
TMB_RESUMES(0x1bcd88, 0x1bcdb0u);
TMB_WAITS(0x1bcd88);

// int snd_InitMovieSound(int bufferSize, int volume, int pan, int soundType): command 0x3b with the four (4 words),
// waited for.
TMB_ROUTINE(0x1bcdc0, "snd_InitMovieSound", calls, none)
{
    drac_waited(call, 0x3b, 4, 0x1bcde8);
}
TMB_RESUMES(0x1bcdc0, 0x1bcde8u);
TMB_WAITS(0x1bcdc0);

// int snd_ResetMovieSound(void): a tail jump to snd_SendIOPCommandAndWait(0x3d, 0, 0).
TMB_ROUTINE(0x1bcdf8, "snd_ResetMovieSound", calls, none)
{
    drac_waitTail(call, 0x3d);
}
TMB_WAITS(0x1bcdf8);

// int snd_PauseMovieSound(void): command 0x3f (no words), waited for.
TMB_ROUTINE(0x1bce08, "snd_PauseMovieSound", calls, none)
{
    drac_waited(call, 0x3f, 0, 0x1bce20);
}
TMB_RESUMES(0x1bce08, 0x1bce20u);
TMB_WAITS(0x1bce08);

// int snd_CloseMovieSound(void): a tail jump to snd_SendIOPCommandAndWait(0x3c, 0, 0).
TMB_ROUTINE(0x1bce30, "snd_CloseMovieSound", calls, none)
{
    drac_waitTail(call, 0x3c);
}
TMB_WAITS(0x1bce30);

// int snd_StartMovieSound(int buffer, int bufferSize, int dataOffset): command 0x3e with the three (3 words), waited
// for. v0 is left holding b (the original copies a1 through it).
TMB_ROUTINE(0x1bce40, "snd_StartMovieSound", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bce68, [&] {
        call.move(v0, a1);
        drac_spill(call, 3);
        snd989_command(call, 0x3e, 3);
    });
}
TMB_RESUMES(0x1bce40, 0x1bce68u);
TMB_WAITS(0x1bce40);

// int snd_GetTransStatus(void): command 0x40 (no words), waited for.
TMB_ROUTINE(0x1bce78, "snd_GetTransStatus", calls, none)
{
    drac_waited(call, 0x40, 0, 0x1bce90);
}
TMB_RESUMES(0x1bce78, 0x1bce90u);
TMB_WAITS(0x1bce78);

// ---- Bank and MMD loading ----------------------------------------------------------------------------------------

namespace
{
    // snd_BankLoad_CB and snd_MMDLoad_CB: a load from the file system, its completion reported through a callback.
    // Refused (0) while a load callback is pending (gLoadCB). Else gLoadCommand = `command`, gLoadCB = callback,
    // gLoadUserData = data (a doubleword), gSyncStringBuffer = {flags (a1), name copied after it (strcpy)}; then if
    // the IOP link is busy (gCommBusy) the load waits (gLoadAwaits = 1), else gLoadAwaits = 0 and
    // snd_SendPendingLoadCommand sends it now; 1 either way.
    void drac_loadWithCallback(const Call &call, uint32_t command, uint32_t copied, uint32_t sent)
    {
        using namespace snd989_regs;
        enum
        {
            t1 = 9, t2 = 10, t3 = 11
        };
        if (call.from == copied)
            goto copiedName;
        if (call.from == sent)
            goto loaded;
        call.leave(t3, 0x480000);
        call.open64(0x10, {{ra, 0}});
        call.leave(v0, fieldAt<&GameData::gLoadCB>(sym::gLoadCB));
        call.move(t2, a0);
        call.move(t1, a1);
        call.move(t0, a2);
        if (call.reg(v0) != 0)
        {
            call.leave(v0, 0);
            goto close;
        }
        call.leave(a2, 0x480000);
        call.leave(v1, 0x480000);
        call.leave(v0, command);
        fieldAt<&GameData::gLoadCommand>(sym::gLoadCommand) = command;
        fieldAt<&GameData::gLoadCB>(sym::gLoadCB) = call.reg(t0);
        call.leave(a0, sym::gSyncStringBuffer + 4);
        element<&GameData::gLoadUserData>(sym::gLoadUserData) = call.reg64(a3);
        call.move(a1, t2);
        element<&GameData::gSyncStringBuffer>(sym::gSyncStringBuffer) = call.reg(t1);
        if (call.callGuest(8, drac_kStrcpy, copied))
            return;
    copiedName:
        call.leave(v0, fieldAt<&GameData::gCommBusy>(sym::gCommBusy));
        call.leave(v1, 0x480000);
        if (call.reg(v0) != 0)
        {
            call.leave(v0, 1);
            fieldAt<&GameData::gLoadAwaits>(sym::gLoadAwaits) = 1;
            goto close;
        }
        call.leave(v0, 0x480000);
        fieldAt<&GameData::gLoadAwaits>(sym::gLoadAwaits) = 0;
        if (call.callGuest(8, drac_kSendPendingLoadCommand, sent))
            return;
    loaded:
        call.leave(v0, 1);
    close:
        call.close64(0x10, {{ra, 0}});
    }
}

// int snd_BankLoad_CB(const char *name, int flags, callback, data): load command 2 (see drac_loadWithCallback).
TMB_ROUTINE(0x1bb248, "snd_BankLoad_CB", calls, none)
{
    drac_loadWithCallback(call, 2, 0x1bb2a0, 0x1bb2c8);
}
TMB_RESUMES(0x1bb248, 0x1bb2a0u, 0x1bb2c8u);
TMB_WAITS(0x1bb248);

// int snd_MMDLoad_CB(const char *name, int flags, callback, data): load command 4 (see drac_loadWithCallback).
TMB_ROUTINE(0x1bb588, "snd_MMDLoad_CB", calls, none)
{
    drac_loadWithCallback(call, 4, 0x1bb5e0, 0x1bb608);
}
TMB_RESUMES(0x1bb588, 0x1bb5e0u, 0x1bb608u);
TMB_WAITS(0x1bb588);

// int snd_BankLoadByLoc(int loc, int offset): snd_StreamSafeCdSync(1); if the CD is busy (its result 1) prints
// "snd_BankLoadByLoc: CD BUSY!" and returns 0, else command 3 with loc and offset (2 words), waited for.
TMB_ROUTINE(0x1bb2d8, "snd_BankLoadByLoc", calls, none)
{
    using namespace snd989_regs;
    enum
    {
        s0 = 16, s1 = 17
    };
    constexpr uint32_t kSynced = 0x1bb2f8, kPrinted = 0x1bb310, kLoaded = 0x1bb32c;
    static constexpr std::initializer_list<Call::Save> kSaves = {{s0, 0x10}, {s1, 0x20}, {ra, 0x30}};
    const RegVar syncResult{call, v0}; // v0, role 1
    switch (call.from)
    {
    case kSynced: goto synced;
    case kPrinted: goto printed;
    case kLoaded: goto close;
    default: break;
    }
    call.open64(0x40, kSaves);
    call.move(s0, a0);
    call.move(s1, a1);
    if (call.callGuest(8, drac_kStreamSafeCdSync, kSynced, {argIn(a0, 1)}))
        return;
synced:
    call.leave(v1, 1);
    if (syncResult != 1)
    {
        as<Snd_BankLoadByLocFrame>(call.sp())->loc = call.reg(s0);
        as<Snd_BankLoadByLocFrame>(call.sp())->offset = call.reg(s1);
        snd989_command(call, 3, 2);
        if (call.callGuest(8, snd989_kSendAndWait, kLoaded))
            return;
    }
    else
    {
        if (call.callGuest(8, drac_kPrintf, kPrinted, {argIn(a0, drac_kCdBusyMessage)}))
            return;
    printed:
        call.leave(v0, 0);
    }
close:
    call.close64(0x40, kSaves);
}
TMB_RESUMES(0x1bb2d8, 0x1bb2f8u, 0x1bb310u, 0x1bb32cu);
TMB_WAITS(0x1bb2d8);
// void snd_StartSoundSystem(void): sets up the double-buffered command state: gSndCommandBuffePtr = {0x4871c0,
// 0x488200} (gSndCommandBuffer1/2), gReturnValuesPtr = {gActualReturnValues1, 2}, gSndCommandReturnDefPtr =
// {gSndCommandReturnDef1, 2}. 0x225d80(0) (RPC init), then binds the RPC client: 0x226410(&gSLClientData, 0x123456,
// 0) (sceSifBindRpc per the message); a negative result prints "error: sceSifBindRpc in %s, at line %d" ("989snd.c",
// 95) and spins forever (a checkpoint each pass); otherwise a 10000-pass delay loop, retried while the client's
// server (+0x24) is 0. Then 0x225668(8, 0) and 0x225668(9, 0) (likely sceSifSetSreg), both buffers' first words
// (counts) = 0, and the tail jump snd_SendIOPCommandAndWait(0, 0, 0) (kept original). s3 gSLClientData, s4/s5 the
// buffers' pages, s2/s1 the message's pages.
TMB_ROUTINE(0x1baca0, "snd_StartSoundSystem", calls, none)
{
    uint32_t gSLClientData;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPrintf = 0x21d1c8, kSetSreg225668 = 0x225668, kLib225d80 = 0x225d80, kBindRpc226410 = 0x226410, kRpcReady = 0x1bad38, kBindTried = 0x1bad50, kHang = 0x1bad68, kSreg8Set = 0x1badbc, kSreg9Set = 0x1badc8, kDelay = 0x1bad88, kBindTry = 0x1bad40
    };
    const RegVar bindResult{call, v0}; // v0, role 3
    const RegVar delayLeft{call, v0}; // v0, role 6
    const RegVar slClientPage{call, s0}; // s0, role 1
    const RegVar sourcePage{call, s1}; // s1, role 1
    const RegVar stringPage{call, s2}; // s2, role 1
    const RegVar slClientData{call, s3}; // s3, role 1
    const RegVar firstBufferPage{call, s4}; // s4, role 1
    const RegVar secondBufferPage{call, s5}; // s5, role 1
    uint32_t clientPage = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t sourceNamePage = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t messagePage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t clientData = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t buffer1Page = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t buffer2Page = call.reg(s5); // what s5 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x70, {{s4, 0x40}, {s5, 0x50}, {s0, 0}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kRpcReady:
        goto rpcReady;
    case kBindTry:
        goto bindTry;
    case kBindTried:
        goto bindTried;
    case kHang:
        goto hang;
    case kDelay:
        goto delay;
    case kSreg8Set:
        goto sreg8Set;
    case kSreg9Set:
        goto sreg9Set;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x40}, {s5, 0x50}, {s0, 0}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}});
    {
        // gActualReturnValues1;
        // gSndCommandReturnDef1;
        // gSndCommandBuffer1;
        // gSndCommandBuffePtr;
        // gActualReturnValues2;
        // gSndCommandReturnDef2;
        // gReturnValuesPtr;
        element<&GameData::gSndCommandBuffePtr>(sym::gSndCommandBuffePtr) = sym::gSndCommandBuffer1.address;
        // gSndCommandBuffePtr;
        // gSndCommandReturnDefPtr;
        // gSndCommandBuffer2;
        element<&GameData::gReturnValuesPtr>(sym::gReturnValuesPtr) = sym::gActualReturnValues1.address;
        // gReturnValuesPtr;
        element<&GameData::gSndCommandReturnDefPtr>(sym::gSndCommandReturnDefPtr) = sym::gSndCommandReturnDef1.address;
        // gSndCommandReturnDefPtr;
        // gSLClientData;
        element<&GameData::gSndCommandBuffePtr>(sym::gSndCommandBuffePtr.address + 0x4) = sym::gSndCommandBuffer2.address;
        element<&GameData::gReturnValuesPtr>(sym::gReturnValuesPtr.address + 0x4) = sym::gActualReturnValues2.address;
        element<&GameData::gSndCommandReturnDefPtr>(sym::gSndCommandReturnDefPtr.address + 0x4) = sym::gSndCommandReturnDef2.address;
        call.leave(v0, sym::gSndCommandBuffer1.address);
        call.leave(v1, sym::gSndCommandBuffer2.address);
        call.leave(a0, 0);
        call.leave(a1, sym::gActualReturnValues1.address);
        call.leave(a2, sym::gActualReturnValues2.address);
        call.leave(a3, sym::gSndCommandReturnDef1.address);
        call.leave(t0, sym::gSndCommandReturnDef2.address);
        call.leave(t1, sym::gSndCommandBuffePtr.address);
        call.leave(t2, sym::gReturnValuesPtr.address);
        call.leave(t3, sym::gSndCommandReturnDefPtr.address);
        call.leave(t4, 0x480000);
        call.leave(t5, 0x480000);
        slClientPage = 0x500000;
        clientPage = slClientPage;
        sourcePage = 0x4f0000;
        sourceNamePage = sourcePage;
        stringPage = 0x4f0000;
        messagePage = stringPage;
        slClientData = sym::gSLClientData.address;
        clientData = slClientData;
        firstBufferPage = 0x480000;
        buffer1Page = firstBufferPage;
        secondBufferPage = 0x490000;
        buffer2Page = secondBufferPage;
    }
    if (call.callGuest(8, kLib225d80, kRpcReady)) return;
rpcReady:
    call.leave(a1, 0x120000);
bindTry:
    if (call.callGuest(8, kBindRpc226410, kBindTried, {argIn(a0, clientPage - 0x1690), argIn64(a1, call.reg64(a1) | 0x3456ull), argIn(a2, 0)})) return;
bindTried:
    {
        const bool c = static_cast<int64_t>(bindResult.full()) >= 0;
        call.leave(v0, 0x2710);
        if (c)
            goto bound;
    }
    if (call.callGuest(8, kPrintf, kHang, {argIn(a0, messagePage + 0x1d70), argIn(a1, sourceNamePage + 0x1d98), argIn(a2, 0x5f)})) return;
     while (true)
     {
hang:
         if (call.checkpoint(32, kHang)) return;
     }
bound:
    call.leave(v1, 0xffffffff);
    while (true)
    {
delay:
        delayLeft = call.reg(v0) - 0x1;
        if (delayLeft.full() == call.reg64(v1))
            break;
        if (call.checkpoint(32, kDelay)) return;
    }
    gSLClientData = element<&GameBss::gSLClientData>(clientData + 0x24);
    call.leave(v0, gSLClientData);
    call.leave(a1, 0x120000);
    if (wide(gSLClientData) == 0)
    {
        if (call.checkpoint(32, kBindTry)) return;
        goto bindTry;
    }
    if (call.callGuest(8, kSetSreg225668, kSreg8Set, {argIn(a0, 8), argIn(a1, 0)})) return;
sreg8Set:
    if (call.callGuest(8, kSetSreg225668, kSreg9Set, {argIn(a0, 9), argIn(a1, 0)})) return;
sreg9Set:
    element<&GameData::gSndCommandBuffer1>(buffer1Page + 0x71c0) = 0;
    call.leave(a0, 0);
    call.write<uint32_t>(buffer2Page - 0x7e00, 0);
    call.leave(a1, 0);
    call.leave(a2, 0);
    finish();
    call.jumpOriginal(0x1bbfc0); // snd_SendIOPCommandAndWait (kept original)
    return;
}
TMB_RESUMES(0x1baca0, 0x1bad38u, 0x1bad40u, 0x1bad50u, 0x1bad68u, 0x1bad88u, 0x1badbcu, 0x1badc8u);
TMB_WAITS(0x1baca0);

// int snd_FlushSoundCommands(void): completes the IOP's answers. With gCommBusy set and snd_GotReturns: a load from
// the file system (gLoadingFromFS) calls its callback gLoadCB(gSyncBuffer+4's word, gLoadUserData) when set and
// clears gLoadCB and gLoadingFromFS; otherwise for each command of the buffer just sent (the one not being filled,
// gCommandFillBuffer ^ 1; count at its +0) with a return definition (16 bytes each: +0 the callback, +8 the user
// data) the callback is called (callback(returnValues[i + 1], userData)). When gCommBusy is now clear and no
// streaming read is running (gSSRead): a waiting load (gLoadAwaits) is sent (snd_SendPendingLoadCommand, gLoadAwaits
// = 0), else a non-empty fill buffer with gCaching clear is sent (snd_SendCurrentBatch). With gSSRead set:
// snd_StreamSafeCdSync(1); when gSSReadDone, gSSRead = gSSReadDone = 0 and gCdCallback(1) when set. Returns gCommBusy
// != 0. s4/s5/s0/s1/s2/s3 the 0x480000 page, s0 the command index in the loop, s1 the buffer's offset (0 or 4).
TMB_ROUTINE(0x1bae00, "snd_FlushSoundCommands", calls, none)
{
    uint32_t gLoadCB;
    uint32_t gCaching;
    uint32_t gCdCallback;
    uint64_t bufferOffset;
    uint32_t sndReturnDef;
    uint32_t returnAt;
    uint32_t callback;
    uint32_t count;
    uint32_t count2;
    uint32_t gCommBusy2;
    uint32_t gLoadAwaits2;
    uint32_t gSSReadDone2;
    uint32_t indexBelowBusy;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndGotReturns = 0x1bb058, kSndSendPendingLoadCommand = 0x1bb378, kSndSendCurrentBatch = 0x1bc448, kSndStreamSafeCdSync = 0x1bca70, kReturnsChecked = 0x1bae34, kLoadSent = 0x1baf40, kBatchSent = 0x1baf80, kStreamSynced = 0x1baf94, kLoadCallbackDone = 0x1bae64, kCommandCallbackDone = 0x1baef0, kCdCallbackDone = 0x1bafbc, kCommand = 0x1baeb0
    };
    const RegVar gotReturns{call, v0}; // v0, role 2
    const RegVar loadingFromFs{call, v0}; // v0, role 3
    const RegVar returnDefs{call, v0}; // v0, role 7
    const RegVar commBusy{call, v0}; // v0, role 13,26
    const RegVar ssRead{call, v0}; // v0, role 20
    const RegVar cdCallback{call, v0}; // v0, role 24
    const RegVar soundPage{call, s0}; // s0, role 1,4
    const RegVar commandIndex{call, s0}; // s0, role 2,3
    const RegVar loadingPage{call, s1}; // s1, role 1
    const RegVar commandBufferOffset{call, s1}; // s1, role 2
    const RegVar returnDefBase{call, s2}; // s2, role 1
    const RegVar commandBufferBase{call, s3}; // s3, role 1
    const RegVar commBusyBase{call, s4}; // s4, role 1
    const RegVar ssReadBase{call, s5}; // s5
    uint32_t returnDefPage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t commandBufferPage = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t commBusyPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t ssReadPage = ssReadBase; // what s5 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kReturnsChecked:
        goto returnsChecked;
    case kLoadCallbackDone:
        goto loadCallbackDone;
    case kCommand:
        goto command;
    case kCommandCallbackDone:
        goto commandCallbackDone;
    case kLoadSent:
        goto loadSent;
    case kBatchSent:
        goto batchSent;
    case kStreamSynced:
        goto streamSynced;
    case kCdCallbackDone:
        goto cdCallbackDone;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x40}, {ra, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}});
    {
        gCommBusy2 = fieldAt<&GameData::gCommBusy>(sym::gCommBusy);
        // gCommBusy;
        as<Snd_FlushSoundCommandsFrame>(call.sp())->savedS0 = call.reg64(s0);
        call.leave(v0, gCommBusy2);
        commBusyBase = 0x480000;
        commBusyPage = commBusyBase;
    }
    if (wide(gCommBusy2) != 0)
    {
         if (call.callGuest(8, kSndGotReturns, kReturnsChecked)) return;
    returnsChecked:
        loadingPage = 0x480000;
        if (gotReturns.full() == 0)
            goto idle;
        loadingFromFs = fieldAt<&GameData::gLoadingFromFS>(loadingPage + 0x6fd8);
        soundPage = 0x480000;
        if (loadingFromFs.full() != 0)
        {
            gLoadCB = fieldAt<&GameData::gLoadCB>(sym::gLoadCB);
            call.leave(a2, gLoadCB);
            call.leave(v0, 0x480000);
            if (wide(gLoadCB) != 0)
            {
                call.leave(v1, 0x480000);
                call.leave(a0, element<&GameData::gSyncBuffer>(sym::gSyncBuffer + 0x4));
                {
                    const uint32_t target = gLoadCB;
                    if (call.callGuest(8, target, kLoadCallbackDone, {argIn64(a1, element<&GameData::gLoadUserData>(sym::gLoadUserData))})) return;
                }
            }
        loadCallbackDone:
            fieldAt<&GameData::gLoadCB>(soundPage + 0x7000) = 0;
            ssReadBase = 0x480000;
            ssReadPage = ssReadBase;
            fieldAt<&GameData::gLoadingFromFS>(loadingPage + 0x6fd8) = 0;
            goto checkBusy;
        }
        {
            const uint32_t gCommandFillBuffer2 = fieldAt<&GameData::gCommandFillBuffer>(sym::gCommandFillBuffer);
            // gCommandFillBuffer;
            // gSndCommandBuffePtr;
            const uint64_t fillBufferFlipped = wide(gCommandFillBuffer2) ^ 0x1ull;
            const uint32_t otherBuffer = 0 < fillBufferFlipped;
            const uint32_t otherBufferOffset = otherBuffer << 2;
            const uint32_t commandBufferSlot = otherBufferOffset + sym::gSndCommandBuffePtr.address;
            const uint32_t sndCommandBuffer = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot);
            // type: sndCommandBuffer SndCommandBuffer
            count = as<SndCommandBuffer>(sndCommandBuffer)->count;
            call.leave(v0, sndCommandBuffer);
            call.leave(v1, count);
            call.leave(a0, commandBufferSlot);
            commandIndex = 0;
            commandBufferOffset = otherBufferOffset;
            commandBufferBase = 0x480000;
            commandBufferPage = commandBufferBase;
        }
        if (static_cast<int64_t>(wide(count)) <= 0)
            goto idle;
        {
            returnDefs = sym::gSndCommandReturnDefPtr.address;
            returnDefBase = 0x480000;
            returnDefPage = returnDefBase;
            ssReadBase = 0x480000;
            ssReadPage = ssReadBase;
        }
        // gSndCommandReturnDefPtr;
        while (true)
        {
    command:
            {
                bufferOffset = commandBufferOffset.full();
                const uint32_t returnDefSlot = static_cast<uint32_t>(bufferOffset) + returnDefs;
                const uint32_t returnDefOffset = commandIndex << 4;
                const uint32_t gSndCommandReturnDef1 = element<&GameData::gSndCommandReturnDefPtr>(returnDefSlot);
                // type: gSndCommandReturnDef1 GSndCommandReturnDef1
                sndReturnDef = returnDefOffset + gSndCommandReturnDef1;
                callback = as<SndReturnDef>(sndReturnDef)->callback;
                call.leave(v0, 0x480000);
                call.leave(v1, gSndCommandReturnDef1);
                call.leave(a0, sndReturnDef);
                call.leave(a3, callback);
                call.leave64(t0, bufferOffset);
            }
            if (wide(callback) != 0)
            {
                {
                    const uint32_t returnOffset = commandIndex << 2;
                    const uint64_t userData = as<SndReturnDef>(sndReturnDef)->userData;
                    const uint32_t returnValuesSlot = static_cast<uint32_t>(bufferOffset) + sym::gReturnValuesPtr.address;
                    const uint32_t sndReturnBuffer = element<&GameData::gReturnValuesPtr>(returnValuesSlot);
                    // type: sndReturnBuffer SndReturnBuffer
                    returnAt = returnOffset + sndReturnBuffer;
                    call.leave(v0, returnValuesSlot);
                    call.leave(v1, sndReturnBuffer);
                    call.leave64(a1, userData);
                    call.leave(a2, returnAt);
                }
                {
                    const uint32_t target = callback;
                    if (call.callGuest(8, target, kCommandCallbackDone, {argIn(a0, element<&SndReturnBuffer::values>(returnAt + 0x4))})) return;
                }
            }
        commandCallbackDone:
            {
                const uint32_t commandBufferTable = commandBufferPage + 0x6fe0;
                const uint32_t nextIndex = commandIndex + 1;
                const uint32_t commandBufferSlot2 = commandBufferOffset + commandBufferTable;
                const uint32_t sndCommandBuffer2 = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot2);
                // type: sndCommandBuffer2 SndCommandBuffer
                const uint32_t gCommBusy3 = fieldAt<&GameData::gCommBusy>(sndCommandBuffer2);
                indexBelowBusy = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(wide(gCommBusy3));
                const uint32_t returnDefTable = returnDefPage + 0x6fe8;
                call.leave(v0, returnDefTable);
                call.leave(v1, indexBelowBusy);
                call.leave(a0, sndCommandBuffer2);
                commandIndex = nextIndex;
            }
            if (wide(indexBelowBusy) == 0)
                break;
            if (call.checkpoint(32, kCommand)) return;
        }
        call.leave(v0, fieldAt<&GameData::gCommBusy>(commBusyPage + 0x6fc0));
        goto checkSend;
    }
idle:
    ssReadBase = 0x480000;
    ssReadPage = ssReadBase;
checkBusy:
    commBusy = fieldAt<&GameData::gCommBusy>(commBusyPage + 0x6fc0);
checkSend:
    {
        const bool c = commBusy.full() != 0;
        call.leave(v0, fieldAt<&GameData::gSSRead>(ssReadPage + 0x6fd0));
        if (c)
            goto checkStream;
    }
    {
        gLoadAwaits2 = fieldAt<&GameData::gLoadAwaits>(sym::gLoadAwaits);
        // gLoadAwaits;
        call.leave(v0, gLoadAwaits2);
        call.leave(a0, 0x480000);
        soundPage = 0x480000;
    }
    if (wide(gLoadAwaits2) != 0)
    {
         if (call.callGuest(8, kSndSendPendingLoadCommand, kLoadSent)) return;
    loadSent:
        fieldAt<&GameData::gLoadAwaits>(soundPage + 0x7014) = 0;
    }
    else
    {
        {
            const uint32_t gCommandFillBuffer3 = fieldAt<&GameData::gCommandFillBuffer>(call.reg(a0) + 0x6ff8);
            // gSndCommandBuffePtr;
            const uint32_t fillBufferOffset = gCommandFillBuffer3 << 2;
            const uint32_t fillBufferSlot = fillBufferOffset + sym::gSndCommandBuffePtr.address;
            const uint32_t sndCommandBuffer3 = element<&GameData::gSndCommandBuffePtr>(fillBufferSlot);
            // type: sndCommandBuffer3 SndCommandBuffer
            count2 = as<SndCommandBuffer>(sndCommandBuffer3)->count;
            call.leave(v0, 0x480000);
            call.leave(v1, count2);
            call.leave(a0, sndCommandBuffer3);
        }
        if (wide(count2) != 0)
        {
            gCaching = fieldAt<&GameData::gCaching>(sym::gCaching);
            call.leave(v1, gCaching);
            call.leave(v0, fieldAt<&GameData::gSSRead>(ssReadPage + 0x6fd0));
            if (wide(gCaching) != 0)
                goto checkStream;
             if (call.callGuest(8, kSndSendCurrentBatch, kBatchSent)) return;
        }
    }
batchSent:
    ssRead = fieldAt<&GameData::gSSRead>(ssReadPage + 0x6fd0);
checkStream:
    {
        const bool c = ssRead.full() == 0;
        call.leave(v0, fieldAt<&GameData::gCommBusy>(commBusyPage + 0x6fc0));
        if (c)
            goto done;
    }
    if (call.callGuest(8, kSndStreamSafeCdSync, kStreamSynced, {argIn(a0, 1)})) return;
streamSynced:
    {
        gSSReadDone2 = fieldAt<&GameData::gSSReadDone>(sym::gSSReadDone);
        call.leave(v1, 0x480000);
    }
    // gSSReadDone;
    {
        const bool c = wide(gSSReadDone2) == 0;
        call.leave(v0, 0x480000);
        if (!c)
        {
            // type: s5 GameData 0x24b300
            fieldAt<&GameData::gSSRead>(ssReadPage + 0x6fd0) = 0;
            gCdCallback = fieldAt<&GameData::gCdCallback>(sym::gCdCallback);
            cdCallback = gCdCallback;
            fieldAt<&GameData::gSSReadDone>(sym::gSSReadDone) = 0;
            if (wide(gCdCallback) == 0)
                goto cdCallbackDone;
            {
                const uint32_t target = cdCallback;
                if (call.callGuest(8, target, kCdCallbackDone, {argIn(a0, 1)})) return;
            }
        }
    }
cdCallbackDone:
    commBusy = fieldAt<&GameData::gCommBusy>(commBusyPage + 0x6fc0);
done:
    call.leave64(ra, as<Snd_FlushSoundCommandsFrame>(call.sp())->savedRa);
    ssReadBase.setFull(as<Snd_FlushSoundCommandsFrame>(call.sp())->savedS5);
    call.leave(v0, 0 < commBusy.full());
    call.leave64(s4, as<Snd_FlushSoundCommandsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<Snd_FlushSoundCommandsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<Snd_FlushSoundCommandsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<Snd_FlushSoundCommandsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<Snd_FlushSoundCommandsFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1bae00, 0x1bae34u, 0x1bae64u, 0x1baeb0u, 0x1baef0u, 0x1baf40u, 0x1baf80u, 0x1baf94u, 0x1bafbcu);
TMB_PORT_ORIGINAL(0x1bae00);
TMB_WAITS(0x1bae00);

// int snd_BankLoad(char *name, int offset): loads a sound bank on the IOP. gSyncStringBuffer = offset, name copied
// to gSyncStringBuffer + 4 (strcpy); while gCommBusy, snd_FlushSoundCommands; snd_PrepareReturnBuffer(gSyncBuffer,
// 1); then the RPC wait loop: while 0x2267d0(&gSLClientData) (the client still busy) printf("989snd.c: RPC
// collision!"), snd_FlushSoundCommands and the cache flush 0x223820(0); then sceSifCallRpc(&gSLClientData, 2, 1,
// gSyncStringBuffer, strlen(name) + 4, gSyncBuffer, 12, 0, 0); snd_GotReturns is polled until true. The result is
// gSyncBuffer's second word; when the fill buffer has commands, snd_SendCurrentBatch first. s3 name, s0/s2/s4/s5/s6
// the 0x480000 page, s1 the 0x500000 page (gSLClientData at -0x1690).
TMB_ROUTINE(0x1bb0e8, "snd_BankLoad", calls, none)
{
    uint32_t count;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndFlushSoundCommands = 0x1bae00, kSndGotReturns = 0x1bb058, kSndPrepareReturnBuffer = 0x1bb0c0, kSndSendCurrentBatch = 0x1bc448, kPrintf = 0x21d1c8, kStrcpy = 0x21dcd0, kStrlen = 0x21dde4, kFlush = 0x223820, kCallRpc = 0x2265e0, kRpcBusy2267d0 = 0x2267d0, kNameCopied = 0x1bb12c, kFlushed = 0x1bb150, kPrepared = 0x1bb17c, kCollisionPrinted = 0x1bb190, kCollisionFlushed = 0x1bb198, kCacheFlushed = 0x1bb1a0, kRpcChecked = 0x1bb1a8, kMeasured = 0x1bb1b8, kAwaitReturns = 0x1bb1e0, kReturnsChecked = 0x1bb1e8, kBatchSent = 0x1bb21c, kWaitIdle = 0x1bb148, kCollision = 0x1bb188
    };
    const RegVar commBusy{call, v0}; // v0, role 2,4
    const RegVar rpcBusy{call, v0}; // v0, role 9
    const RegVar nameLength{call, v0}; // v0, role 10
    const RegVar gotReturns{call, v0}; // v0, role 12
    const RegVar fillBuffer{call, v0}; // v0, role 13
    const RegVar offset{call, a1}; // a1, role 0
    const RegVar soundPage{call, s0}; // s0, role 1
    const RegVar stringPage{call, s0}; // s0, role 2
    const RegVar stringBufPage{call, s2}; // s2, role 1
    const RegVar syncBufPage{call, s4}; // s4, role 1
    const RegVar slClientBase{call, s1}; // s1
    const RegVar fillBufferBase{call, s5}; // s5
    const RegVar commandBufferBase{call, s6}; // s6
    uint32_t clientPage = slClientBase; // what s1 holds (a resume re-enters here)
    uint32_t syncStringPage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t syncBufferPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t fillBufferPage = fillBufferBase; // what s5 holds (a resume re-enters here)
    uint32_t commandBufferPage = commandBufferBase; // what s6 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kNameCopied:
        goto nameCopied;
    case kWaitIdle:
        goto waitIdle;
    case kFlushed:
        goto flushed;
    case kPrepared:
        goto prepared;
    case kCollision:
        goto collision;
    case kCollisionPrinted:
        goto collisionPrinted;
    case kCollisionFlushed:
        goto collisionFlushed;
    case kCacheFlushed:
        goto cacheFlushed;
    case kRpcChecked:
        goto rpcChecked;
    case kMeasured:
        goto measured;
    case kAwaitReturns:
        goto awaitReturns;
    case kReturnsChecked:
        goto returnsChecked;
    case kBatchSent:
        goto batchSent;
    default:
        return;
    }
    call.open64(0x90, {{s3, 0x40}, {s2, 0x30}, {s0, 0x10}, {ra, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}});
    {
        const uint64_t source = call.reg64(a0);
        element<&GameData::gSyncStringBuffer>(sym::gSyncStringBuffer) = offset;
        // gSyncStringBuffer;
        // gSyncStringBuffer;
        as<Snd_BankLoadFrame>(call.sp())->savedS1 = slClientBase.full();
        call.leave(a0, (sym::gSyncStringBuffer.address + 0x4));
        call.leave64(a1, source);
        soundPage = 0x480000;
        stringBufPage = 0x480000;
        syncStringPage = stringBufPage;
        call.leave64(s3, source);
    }
    if (call.callGuest(8, kStrcpy, kNameCopied)) return;
nameCopied:
    commBusy = fieldAt<&GameData::gCommBusy>(soundPage + 0x6fc0);
    syncBufPage = 0x480000;
    syncBufferPage = syncBufPage;
    if (commBusy.full() == 0)
        goto idle;
    slClientBase = 0x500000;
    clientPage = slClientBase;
    commandBufferBase = 0x480000;
    commandBufferPage = commandBufferBase;
    fillBufferBase = 0x480000;
    fillBufferPage = fillBufferBase;
waitIdle:
     if (call.callGuest(8, kSndFlushSoundCommands, kFlushed)) return;
flushed:
    commBusy = fieldAt<&GameData::gCommBusy>(soundPage + 0x6fc0);
    call.leave(a0, syncBufferPage + 0x7040);
    if (commBusy.full() != 0)
    {
        if (call.checkpoint(32, kWaitIdle)) return;
        goto waitIdle;
    }
     goto prepare;
idle:
    slClientBase = 0x500000;
    clientPage = slClientBase;
    commandBufferBase = 0x480000;
    commandBufferPage = commandBufferBase;
    fillBufferBase = 0x480000;
    fillBufferPage = fillBufferBase;
    call.leave(a0, syncBufferPage + 0x7040);
prepare:
    if (call.callGuest(8, kSndPrepareReturnBuffer, kPrepared, {argIn(a1, 1)})) return;
prepared:
    stringPage = 0x4f0000;
    goto cacheFlushed;
collision:
    if (call.callGuest(8, kPrintf, kCollisionPrinted, {argIn(a0, stringPage + 0x1da8)})) return;
collisionPrinted:
     if (call.callGuest(8, kSndFlushSoundCommands, kCollisionFlushed)) return;
collisionFlushed:
    if (call.callGuest(8, kFlush, kCacheFlushed, {argIn(a0, 0)})) return;
cacheFlushed:
    if (call.callGuest(8, kRpcBusy2267d0, kRpcChecked, {argIn(a0, clientPage - 0x1690)})) return;
rpcChecked:
    if (rpcBusy.full() != 0)
    {
        if (call.checkpoint(32, kCollision)) return;
        goto collision;
    }
    if (call.callGuest(8, kStrlen, kMeasured, {argIn64(a0, call.reg64(s3))})) return;
measured:
    call.leave(a0, clientPage - 0x1690);
    call.leave(a3, syncStringPage + 0x70c0);
    call.leave(t0, nameLength + 4);
    as<Snd_BankLoadFrame>(call.sp())->rpcArg9 = 0;
    if (call.callGuest(8, kCallRpc, kAwaitReturns, {argIn(a1, 2), argIn(a2, 1), argIn(t1, syncBufferPage + 0x7040), argIn(t2, 0xc), argIn(t3, 0)})) return;
awaitReturns:
     if (call.callGuest(8, kSndGotReturns, kReturnsChecked)) return;
returnsChecked:
    {
        const bool c = gotReturns.full() == 0;
        // type: s5 GameData 0x24b300
        fillBuffer = fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8);
        if (c)
        {
            if (call.checkpoint(32, kAwaitReturns)) return;
            goto awaitReturns;
        }
    }
    {
        const uint32_t commandBufferTable = commandBufferPage + 0x6fe0;
        const uint32_t syncBufferBase = syncBufferPage + 0x7040;
        const uint32_t bufferOffset = fillBuffer << 2;
        const uint32_t gSyncBuffer = element<&GameData::gSyncBuffer>(syncBufferBase + 0x4);
        const uint32_t commandBufferSlot = bufferOffset + commandBufferTable;
        const uint32_t sndCommandBuffer = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot);
        // type: sndCommandBuffer SndCommandBuffer
        count = as<SndCommandBuffer>(sndCommandBuffer)->count;
        call.leave(v0, gSyncBuffer);
        call.leave(v1, sndCommandBuffer);
        call.leave(a0, count);
        call.leave(s0, gSyncBuffer);
    }
    if (wide(count) != 0)
    {
         if (call.callGuest(8, kSndSendCurrentBatch, kBatchSent)) return;
    batchSent:
        call.move(v0, s0);
    }
    call.leave64(ra, as<Snd_BankLoadFrame>(call.sp())->savedRa);
    commandBufferBase.setFull(as<Snd_BankLoadFrame>(call.sp())->savedS6);
    fillBufferBase.setFull(as<Snd_BankLoadFrame>(call.sp())->savedS5);
    call.leave64(s4, as<Snd_BankLoadFrame>(call.sp())->savedS4);
    call.leave64(s3, as<Snd_BankLoadFrame>(call.sp())->savedS3);
    call.leave64(s2, as<Snd_BankLoadFrame>(call.sp())->savedS2);
    slClientBase.setFull(as<Snd_BankLoadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<Snd_BankLoadFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1bb0e8, 0x1bb12cu, 0x1bb148u, 0x1bb150u, 0x1bb17cu, 0x1bb188u, 0x1bb190u, 0x1bb198u, 0x1bb1a0u, 0x1bb1a8u, 0x1bb1b8u, 0x1bb1e0u, 0x1bb1e8u, 0x1bb21cu);
TMB_WAITS(0x1bb0e8);

// void snd_SendPendingLoadCommand(void): sends the load queued in gLoadCommand: gCommBusy = gSyncBuffer,
// gLoadingFromFS = 1, snd_PrepareReturnBuffer(gSyncBuffer, 1), the RPC wait loop (while 0x2267d0(&gSLClientData):
// printf("989snd.c: RPC collision!"), snd_FlushSoundCommands, cache flush 0x223820(0)), then
// sceSifCallRpc(&gSLClientData, gLoadCommand, 1, gSyncStringBuffer, strlen(gSyncStringBuffer + 4) + 4, gSyncBuffer,
// 12, 0, 0). s4/s2/s3 the 0x480000 page, s0 the 0x500000 page then the name, s1 gSLClientData.
TMB_ROUTINE(0x1bb378, "snd_SendPendingLoadCommand", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndFlushSoundCommands = 0x1bae00, kSndPrepareReturnBuffer = 0x1bb0c0, kPrintf = 0x21d1c8, kStrlen = 0x21dde4, kFlush = 0x223820, kCallRpc = 0x2265e0, kRpcBusy2267d0 = 0x2267d0, kPrepared = 0x1bb3b8, kCollisionPrinted = 0x1bb3d0, kCollisionFlushed = 0x1bb3d8, kCacheFlushed = 0x1bb3e0, kRpcChecked = 0x1bb3ec, kMeasured = 0x1bb400, kSent = 0x1bb428, kCollision = 0x1bb3c8
    };
    const RegVar rpcBusy{call, v0}; // v0, role 6
    const RegVar nameLength{call, v0}; // v0, role 7
    const RegVar rpcClientPage{call, s0}; // s0, role 1
    const RegVar loadName{call, s0}; // s0, role 2
    const RegVar stringBase{call, s2}; // s2, role 1
    const RegVar commandBase{call, s3}; // s3, role 1
    const RegVar syncBase{call, s4}; // s4, role 1
    uint32_t syncStringPage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t loadCommandPage = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t syncBufferPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x70, {{s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x60}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPrepared:
        goto prepared;
    case kCollision:
        goto collision;
    case kCollisionPrinted:
        goto collisionPrinted;
    case kCollisionFlushed:
        goto collisionFlushed;
    case kCacheFlushed:
        goto cacheFlushed;
    case kRpcChecked:
        goto rpcChecked;
    case kMeasured:
        goto measured;
    case kSent:
        goto sent;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x60}});
    {
        // gSyncBuffer;
        fieldAt<&GameData::gCommBusy>(sym::gCommBusy) = sym::gSyncBuffer.address;
        // gCommBusy;
        fieldAt<&GameData::gLoadingFromFS>(sym::gLoadingFromFS) = 1u;
        // gLoadingFromFS;
        call.leave(v0, 1);
        call.leave(v1, 0x480000);
        call.leave(a0, sym::gSyncBuffer.address);
        call.leave(a1, 1);
        syncBase = 0x480000;
        syncBufferPage = syncBase;
    }
    if (call.callGuest(8, kSndPrepareReturnBuffer, kPrepared)) return;
prepared:
    rpcClientPage = 0x500000;
    stringBase = 0x480000;
    syncStringPage = stringBase;
    commandBase = 0x480000;
    loadCommandPage = commandBase;
    goto cacheFlushed;
collision:
    if (call.callGuest(8, kPrintf, kCollisionPrinted, {argIn(a0, call.reg(a0) + 0x1da8)})) return;
collisionPrinted:
     if (call.callGuest(8, kSndFlushSoundCommands, kCollisionFlushed)) return;
collisionFlushed:
    if (call.callGuest(8, kFlush, kCacheFlushed, {argIn(a0, 0)})) return;
cacheFlushed:
    call.leave(s1, rpcClientPage - 0x1690);
    if (call.callGuest(8, kRpcBusy2267d0, kRpcChecked, {argIn64(a0, call.reg64(s1))})) return;
rpcChecked:
    call.leave(a0, 0x4f0000);
    if (rpcBusy.full() != 0)
    {
        if (call.checkpoint(32, kCollision)) return;
        goto collision;
    }
    loadName = syncStringPage + 0x70c4;
    if (call.callGuest(8, kStrlen, kMeasured, {argIn64(a0, loadName.full())})) return;
measured:
    call.leave(a1, fieldAt<&GameData::gLoadCommand>(loadCommandPage + 0x7010));
    call.move(a0, s1);
    call.leave(a3, loadName - 0x4);
    call.leave(t1, syncBufferPage + 0x7040);
    call.leave(t0, nameLength + 4);
    as<Snd_SendPendingLoadCommandFrame>(call.sp())->rpcArg9 = 0;
    if (call.callGuest(8, kCallRpc, kSent, {argIn(a2, 1), argIn(t2, 0xc), argIn(t3, 0)})) return;
sent:
    return finish();
}
TMB_RESUMES(0x1bb378, 0x1bb3b8u, 0x1bb3c8u, 0x1bb3d0u, 0x1bb3d8u, 0x1bb3e0u, 0x1bb3ecu, 0x1bb400u, 0x1bb428u);
TMB_WAITS(0x1bb378);

// int snd_MMDLoad(char *name, int offset): as snd_BankLoad for a music (MMD) file with RPC command 4 and a 4-byte
// answer: gSyncStringBuffer = offset, name copied after it; gCommBusy is read once and, when set, the loop spins on
// that value (checkpoints only, as the original); snd_FlushSoundCommands, snd_PrepareReturnBuffer(gSyncBuffer, 1),
// the RPC wait loop, sceSifCallRpc(&gSLClientData, 4, 1, gSyncStringBuffer, strlen(name) + 4, gSyncBuffer, 4, 0, 0),
// snd_GotReturns polled; result gSyncBuffer's second word, after snd_SendCurrentBatch when the fill buffer has
// commands. s4 name, s1/s3 the 0x480000 page, s0 the 0x500000 page then the result, s2 the message's page.
TMB_ROUTINE(0x1bb448, "snd_MMDLoad", calls, none)
{
    uint32_t count;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndFlushSoundCommands = 0x1bae00, kSndGotReturns = 0x1bb058, kSndPrepareReturnBuffer = 0x1bb0c0, kSndSendCurrentBatch = 0x1bc448, kPrintf = 0x21d1c8, kStrcpy = 0x21dcd0, kStrlen = 0x21dde4, kFlush = 0x223820, kCallRpc = 0x2265e0, kRpcBusy2267d0 = 0x2267d0, kNameCopied = 0x1bb484, kFlushed = 0x1bb4b4, kPrepared = 0x1bb4c0, kCollisionPrinted = 0x1bb4d0, kCollisionFlushed = 0x1bb4d8, kCacheFlushed = 0x1bb4e0, kRpcChecked = 0x1bb4e8, kMeasured = 0x1bb4f8, kAwaitReturns = 0x1bb520, kReturnsChecked = 0x1bb528, kBatchSent = 0x1bb564, kSpinBusy = 0x1bb490, kCollision = 0x1bb4c8
    };
    const RegVar commBusy{call, v0}; // v0, role 2
    const RegVar rpcBusy{call, v0}; // v0, role 8
    const RegVar nameLength{call, v0}; // v0, role 9
    const RegVar gotReturns{call, v0}; // v0, role 11
    const RegVar offset{call, a1}; // a1, role 0
    const RegVar clientPage{call, s0}; // s0, role 1
    const RegVar loadResult{call, s0}; // s0, role 2
    const RegVar stringPageBase{call, s1}; // s1, role 1
    const RegVar messagePageBase{call, s2}; // s2, role 1
    const RegVar bufferPageBase{call, s3}; // s3, role 1
    uint32_t syncStringPage = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t messagePage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t syncBufferPage = call.reg(s3); // what s3 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x70, {{s4, 0x50}, {s1, 0x20}, {s3, 0x40}, {s0, 0x10}, {ra, 0x60}, {s2, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNameCopied:
        goto nameCopied;
    case kSpinBusy:
        goto spinBusy;
    case kFlushed:
        goto flushed;
    case kPrepared:
        goto prepared;
    case kCollision:
        goto collision;
    case kCollisionPrinted:
        goto collisionPrinted;
    case kCollisionFlushed:
        goto collisionFlushed;
    case kCacheFlushed:
        goto cacheFlushed;
    case kRpcChecked:
        goto rpcChecked;
    case kMeasured:
        goto measured;
    case kAwaitReturns:
        goto awaitReturns;
    case kReturnsChecked:
        goto returnsChecked;
    case kBatchSent:
        goto batchSent;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x50}, {s1, 0x20}, {s3, 0x40}, {s0, 0x10}, {ra, 0x60}, {s2, 0x30}});
    {
        const uint64_t source = call.reg64(a0);
        element<&GameData::gSyncStringBuffer>(sym::gSyncStringBuffer) = offset;
        // gSyncStringBuffer;
        // gSyncStringBuffer;
        call.leave(a0, (sym::gSyncStringBuffer.address + 0x4));
        call.leave64(a1, source);
        stringPageBase = 0x480000;
        syncStringPage = stringPageBase;
        bufferPageBase = 0x480000;
        syncBufferPage = bufferPageBase;
        call.leave64(s4, source);
    }
    if (call.callGuest(8, kStrcpy, kNameCopied)) return;
nameCopied:
    {
        const uint32_t gCommBusy2 = fieldAt<&GameData::gCommBusy>(sym::gCommBusy);
        commBusy = gCommBusy2;
        clientPage = 0x500000;
    }
    // gCommBusy;
    while (true)
    {
spinBusy:
        if (commBusy.full() == 0)
            break;
        if (call.checkpoint(32, kSpinBusy)) return;
    }
    messagePageBase = 0x4f0000;
    messagePage = messagePageBase;
    if (call.callGuest(8, kSndFlushSoundCommands, kFlushed)) return;
flushed:
    if (call.callGuest(8, kSndPrepareReturnBuffer, kPrepared, {argIn(a0, syncBufferPage + 0x7040), argIn(a1, 1)})) return;
prepared:
     goto cacheFlushed;
collision:
    if (call.callGuest(8, kPrintf, kCollisionPrinted, {argIn(a0, messagePage + 0x1da8)})) return;
collisionPrinted:
     if (call.callGuest(8, kSndFlushSoundCommands, kCollisionFlushed)) return;
collisionFlushed:
    if (call.callGuest(8, kFlush, kCacheFlushed, {argIn(a0, 0)})) return;
cacheFlushed:
    if (call.callGuest(8, kRpcBusy2267d0, kRpcChecked, {argIn(a0, clientPage - 0x1690)})) return;
rpcChecked:
    if (rpcBusy.full() != 0)
    {
        if (call.checkpoint(32, kCollision)) return;
        goto collision;
    }
    if (call.callGuest(8, kStrlen, kMeasured, {argIn64(a0, call.reg64(s4))})) return;
measured:
    call.leave(a0, clientPage - 0x1690);
    call.leave(a3, syncStringPage + 0x70c0);
    call.leave(t0, nameLength + 4);
    as<Snd_MMDLoadFrame>(call.sp())->rpcArg9 = 0;
    if (call.callGuest(8, kCallRpc, kAwaitReturns, {argIn(a1, 4), argIn(a2, 1), argIn(t1, syncBufferPage + 0x7040), argIn(t2, 4), argIn(t3, 0)})) return;
awaitReturns:
     if (call.callGuest(8, kSndGotReturns, kReturnsChecked)) return;
returnsChecked:
    {
        const bool c = gotReturns.full() == 0;
        call.leave(v0, 0x480000);
        if (c)
        {
            if (call.checkpoint(32, kAwaitReturns)) return;
            goto awaitReturns;
        }
    }
    {
        const uint32_t gCommandFillBuffer = fieldAt<&GameData::gCommandFillBuffer>(call.reg(v0) + 0x6ff8);
        // gSndCommandBuffePtr;
        const uint32_t syncBufferBase = syncBufferPage + 0x7040;
        const uint32_t fillBufferOffset = gCommandFillBuffer << 2;
        const uint32_t gSyncBuffer = element<&GameData::gSyncBuffer>(syncBufferBase + 0x4);
        const uint32_t commandBufferSlot = fillBufferOffset + sym::gSndCommandBuffePtr.address;
        const uint32_t sndCommandBuffer = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot);
        // type: sndCommandBuffer SndCommandBuffer
        count = as<SndCommandBuffer>(sndCommandBuffer)->count;
        call.leave(v0, gSyncBuffer);
        call.leave(v1, count);
        call.leave(a0, commandBufferSlot);
        loadResult = gSyncBuffer;
    }
    if (wide(count) != 0)
    {
         if (call.callGuest(8, kSndSendCurrentBatch, kBatchSent)) return;
    batchSent:
        call.move(v0, s0);
    }
    return finish();
}
TMB_RESUMES(0x1bb448, 0x1bb484u, 0x1bb490u, 0x1bb4b4u, 0x1bb4c0u, 0x1bb4c8u, 0x1bb4d0u, 0x1bb4d8u, 0x1bb4e0u, 0x1bb4e8u, 0x1bb4f8u, 0x1bb520u, 0x1bb528u, 0x1bb564u);
TMB_WAITS(0x1bb448);

// void snd_SendIOPCommandNoWait(int command, int count, int *args, void *callback, long userData): queues a
// command. Sent at once (synchronously) when gCaching, gCommBusy, count and callback are all 0:
// snd_PrepareReturnBuffer(gSyncBuffer, 1), the RPC wait loop, sceSifCallRpc(&gSLClientData, command, 1, 0, 0,
// gSyncBuffer, 12, 0, 0). Otherwise, while the fill buffer (gSndCommandBuffePtr[gCommandFillBuffer]) holds 128
// commands: gCaching is cleared (remembered in s5), snd_FlushSoundCommands, and on the second pass printf(
// "snd_SendIOPCommandNoWait: BUFFER %d FULL(%d)! ..."); after waiting, "continueing (%d)." and gCaching restored.
// The command goes in its 32-byte slot (+4 + n * 32): +0x1c command, +0.. the count args; the return definition
// slot (16 bytes) gets callback and userData; then the tail jump snd_PostMessage. sp+0x10 args, sp+0x18 userData;
// s7 command, s3 count, s6 callback, s4/s2/s1/fp the 0x480000 page, s0 the waits, s5 gCaching was set.
TMB_ROUTINE(0x1bc188, "snd_SendIOPCommandNoWait", calls, none)
{
    uint32_t wordsLeft;
    uint32_t count;
    uint32_t count3;
    uint32_t gCaching2;
    uint32_t gCommBusy2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSndFlushSoundCommands = 0x1bae00, kSndPrepareReturnBuffer = 0x1bb0c0, kSndPostMessage = 0x1bc418, kPrintf = 0x21d1c8, kFlush = 0x223820, kCallRpc = 0x2265e0, kRpcBusy2267d0 = 0x2267d0, kPrepared = 0x1bc208, kCollisionPrinted = 0x1bc218, kCollisionFlushed = 0x1bc220, kCacheFlushed = 0x1bc228, kRpcChecked = 0x1bc230, kFullFlushed = 0x1bc28c, kFullPrinted = 0x1bc2bc, kContinuePrinted = 0x1bc300, kSent = 0x1bc3e8, kCollision = 0x1bc210, kBufferFull = 0x1bc270, kCopyArg = 0x1bc340
    };
    const RegVar rpcBusy{call, v0}; // v0, role 8
    const RegVar fillBuffer{call, v0}; // v0, role 9
    const RegVar caching{call, v0}; // v0, role 11
    const RegVar fillIndex{call, a0}; // a0, role 13
    const RegVar argDest{call, a0}; // a0, role 17
    const RegVar argWordsLeft{call, a1}; // a1, role 12
    const RegVar argSource{call, a2}; // a2, role 9
    const RegVar rpcClientPage{call, s0}; // s0, role 1
    const RegVar waitCount{call, s0}; // s0, role 2,3
    const RegVar argCount{call, s3}; // s3, role 1
    const RegVar returnDefBase{call, fp}; // fp
    const RegVar gameDataBase{call, s1}; // s1
    const RegVar fillBufferBase{call, s2}; // s2
    const RegVar cachingBase{call, s4}; // s4
    const RegVar sendCallback{call, s6}; // s6
    const RegVar rpcCommand{call, s7}; // s7
    uint32_t gameDataPage = gameDataBase; // what s1 holds (a resume re-enters here)
    uint32_t fillBufferPage = fillBufferBase; // what s2 holds (a resume re-enters here)
    uint32_t cachingPage = cachingBase; // what s4 holds (a resume re-enters here)
    uint32_t commandCallback = sendCallback; // what s6 holds (a resume re-enters here)
    uint32_t iopCommand = rpcCommand; // what s7 holds (a resume re-enters here)
    uint32_t returnDefPage = returnDefBase; // what fp holds (a resume re-enters here)
    uint32_t waits = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xc0, {{s4, 0x60}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s3, 0x50}, {ra, 0xb0}, {fp, 0xa0}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPrepared:
        goto prepared;
    case kCollision:
        goto collision;
    case kCollisionPrinted:
        goto collisionPrinted;
    case kCollisionFlushed:
        goto collisionFlushed;
    case kCacheFlushed:
        goto cacheFlushed;
    case kRpcChecked:
        goto rpcChecked;
    case kBufferFull:
        goto bufferFull;
    case kFullFlushed:
        goto fullFlushed;
    case kFullPrinted:
        goto fullPrinted;
    case kContinuePrinted:
        goto continuePrinted;
    case kCopyArg:
        goto copyArg;
    case kSent:
        goto sent;
    default:
        return;
    }
    call.open64(0xc0, {{s4, 0x60}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s3, 0x50}, {ra, 0xb0}, {fp, 0xa0}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    {
        const uint64_t command = call.reg64(a0);
        const uint64_t callback = call.reg64(a3);
        gCaching2 = fieldAt<&GameData::gCaching>(sym::gCaching);
        // gCaching;
        const uint64_t count6 = call.reg64(a1);
        as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->args = call.reg(a2);
        as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->userData = call.reg64(t0);
        call.leave(v0, gCaching2);
        argCount.setFull(count6);
        cachingBase = 0x480000;
        cachingPage = cachingBase;
        call.leave(s5, 0);
        sendCallback.setFull(callback);
        commandCallback = sendCallback;
        rpcCommand.setFull(command);
        iopCommand = rpcCommand;
    }
    if (wide(gCaching2) != 0)
        goto queueCaching;
    {
        gCommBusy2 = fieldAt<&GameData::gCommBusy>(sym::gCommBusy);
        // gCommBusy;
        call.leave(v0, 0x480000);
        call.leave(v1, gCommBusy2);
        fillBufferBase = 0x480000;
        fillBufferPage = fillBufferBase;
    }
    if (wide(gCommBusy2) != 0)
        goto queueBusy;
    gameDataBase = 0x480000;
    gameDataPage = gameDataBase;
    if (argCount.full() != 0)
        goto queueArgs;
    call.leave(v0, fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8));
    if (sendCallback.full() != 0)
        goto queue;
    {
        call.leave(a0, sym::gSyncBuffer.address);
        call.leave(a1, 1);
        gameDataBase = 0x480000;
        gameDataPage = gameDataBase;
    }
    if (call.callGuest(8, kSndPrepareReturnBuffer, kPrepared)) return;
prepared:
    rpcClientPage = 0x500000;
    waits = rpcClientPage;
    goto cacheFlushed;
collision:
    if (call.callGuest(8, kPrintf, kCollisionPrinted, {argIn(a0, call.reg(a0) + 0x1da8)})) return;
collisionPrinted:
     if (call.callGuest(8, kSndFlushSoundCommands, kCollisionFlushed)) return;
collisionFlushed:
    if (call.callGuest(8, kFlush, kCacheFlushed, {argIn(a0, 0)})) return;
cacheFlushed:
    if (call.callGuest(8, kRpcBusy2267d0, kRpcChecked, {argIn(a0, waits - 0x1690)})) return;
rpcChecked:
    call.leave(a0, 0x4f0000);
    if (rpcBusy.full() != 0)
    {
        if (call.checkpoint(32, kCollision)) return;
        goto collision;
    }
    call.leave(a0, waits - 0x1690);
    goto sendNow;
queueCaching:
    fillBufferBase = 0x480000;
    fillBufferPage = fillBufferBase;
queueBusy:
    gameDataBase = 0x480000;
    gameDataPage = gameDataBase;
queueArgs:
    fillBuffer = fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8);
queue:
    {
        const uint32_t commandBufferTable = gameDataPage + 0x6fe0;
        const uint32_t bufferOffset = fillBuffer << 2;
        const uint32_t commandBufferSlot = bufferOffset + commandBufferTable;
        const uint32_t sndCommandBuffer = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot);
        // type: sndCommandBuffer SndCommandBuffer
        count = as<SndCommandBuffer>(sndCommandBuffer)->count;
        call.leave(v0, commandBufferSlot);
        call.leave(v1, sndCommandBuffer);
        call.leave(a0, count);
        call.leave(a1, 0x80);
        waitCount = 0;
        waits = waitCount;
    }
    if (wide(count) == 0x80ull)
    {
        returnDefBase = 0x480000;
        returnDefPage = returnDefBase;
        while (true)
        {
    bufferFull:
            caching = fieldAt<&GameData::gCaching>(cachingPage + 0x6ffc);
            {
                const bool c = caching.full() == 0;
                call.leave(v0, 0x480000);
                if (!c)
                {
                    call.leave(s5, 1);
                    fieldAt<&GameData::gCaching>(sym::gCaching) = 0;
                }
            }
             if (call.callGuest(8, kSndFlushSoundCommands, kFullFlushed)) return;
        fullFlushed:
            call.leave(v1, 1);
            // type: s2 GameData 0x24b300
            call.leave(a0, fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8));
            if (waitCount.full() == 1ull)
            {
                // type: s2 GameData 0x24b300
                {
                    const uint32_t gCommandFillBuffer = fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8);
                    const uint32_t commandBufferTable2 = gameDataPage + 0x6fe0;
                    // type: commandBufferSlot2 GameData 0x2522e0
                    const uint32_t fillBufferOffset = gCommandFillBuffer << 2;
                    const uint32_t commandBufferSlot2 = fillBufferOffset + commandBufferTable2;
                    const uint32_t sndCommandBuffer2 = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot2);
                    // type: sndCommandBuffer2 SndCommandBuffer
                    const uint32_t count2 = as<SndCommandBuffer>(sndCommandBuffer2)->count;
                    call.leave(v0, sndCommandBuffer2);
                    call.leave(v1, commandBufferSlot2);
                    if (call.callGuest(8, kPrintf, kFullPrinted, {argIn(a0, 0x4f1de8u), argIn(a1, gCommandFillBuffer), argIn(a2, count2)})) return;
                }
            fullPrinted:
                // type: s2 GameData 0x24b300
                fillIndex = fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8);
            }
            {
                const uint32_t commandBufferTable5 = gameDataPage + 0x6fe0;
                // type: commandBufferSlot3 GameData 0x2522e0
                const uint32_t bufferOffset2 = fillIndex << 2;
                const uint32_t commandBufferSlot3 = bufferOffset2 + commandBufferTable5;
                const uint32_t sndCommandBuffer3 = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot3);
                // type: sndCommandBuffer3 SndCommandBuffer
                count3 = as<SndCommandBuffer>(sndCommandBuffer3)->count;
                const uint32_t nextWait = waits + 1;
                call.leave(v0, sndCommandBuffer3);
                call.leave(v1, count3);
                call.leave(a0, commandBufferSlot3);
                call.leave(a1, 0x80);
                waitCount = nextWait;
                waits = waitCount;
            }
            if (wide(count3) != 0x80ull)
                break;
            if (call.checkpoint(32, kBufferFull)) return;
        }
         goto waited;
    }
    returnDefBase = 0x480000;
    returnDefPage = returnDefBase;
waited:
    call.leave(a0, 0x4f0000);
    if (waitCount.full() != 0)
    {
        if (call.callGuest(8, kPrintf, kContinuePrinted, {argIn64(a1, waitCount.full()), argIn(a0, 0x4f0000u + 0x1e48)})) return;
    }
continuePrinted:
    call.leave(v0, 1);
    if (call.reg64(s5) != 0)
    {
        fieldAt<&GameData::gCaching>(cachingPage + 0x6ffc) = 1u;
    }
    {
        const uint32_t gCommandFillBuffer2 = fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8);
        const uint32_t commandBufferTable3 = gameDataPage + 0x6fe0;
        const uint32_t fillBufferOffset2 = gCommandFillBuffer2 << 2;
        const uint32_t commandBufferSlot4 = fillBufferOffset2 + commandBufferTable3;
        const uint32_t sndCommandBuffer4 = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot4);
        // type: sndCommandBuffer4 SndCommandBuffer
        const uint32_t count4 = as<SndCommandBuffer>(sndCommandBuffer4)->count;
        const uint32_t commandOffset = count4 << 5;
        const uint32_t commandArgsOffset = commandOffset + 4;
        const uint32_t sndCommand = sndCommandBuffer4 + commandArgsOffset;
        as<SndCommand>(sndCommand)->command = iopCommand;
        call.leave(v0, commandArgsOffset);
        call.leave(v1, commandBufferSlot4);
        argDest = sndCommand;
    }
    if (static_cast<int64_t>(argCount.full()) > 0)
    {
        argSource = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->args;
        argWordsLeft.setFull(call.reg64(s3));
        while (true)
        {
    copyArg:
            {
                const uint32_t args = call.read<uint32_t>(argSource);
                wordsLeft = argWordsLeft - 0x1;
                const uint32_t nextSource = argSource + 4;
                element<&SndCommand::args>(argDest) = args;
                const uint32_t nextDest = argDest + 4;
                call.leave(v0, args);
                call.leave(a0, nextDest);
                call.leave(a1, wordsLeft);
                call.leave(a2, nextSource);
            }
            if (wide(wordsLeft) == 0)
                break;
            if (call.checkpoint(32, kCopyArg)) return;
        }
    }
    {
        const uint32_t gCommandFillBuffer3 = fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8);
        const uint32_t commandBufferTable4 = gameDataPage + 0x6fe0;
        const uint32_t returnDefTable = returnDefPage + 0x6fe8;
        const uint64_t savedRa = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedRa;
        const uint32_t fillBufferOffset3 = gCommandFillBuffer3 << 2;
        const uint64_t savedFp = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedFp;
        const uint32_t commandBufferSlot5 = fillBufferOffset3 + commandBufferTable4;
        const uint64_t savedS7 = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedS7;
        const uint32_t sndCommandBuffer5 = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot5);
        // type: sndCommandBuffer5 SndCommandBuffer
        const uint32_t returnDefSlot = fillBufferOffset3 + returnDefTable;
        const uint32_t gSndCommandReturnDef1 = element<&GameData::gSndCommandReturnDefPtr>(returnDefSlot);
        // type: gSndCommandReturnDef1 GSndCommandReturnDef1
        const uint32_t count5 = as<SndCommandBuffer>(sndCommandBuffer5)->count;
        const uint64_t userData = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->userData;
        const uint32_t returnDefOffset = count5 << 4;
        const uint64_t savedS5 = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedS5;
        const uint32_t sndReturnDef = returnDefOffset + gSndCommandReturnDef1;
        const uint64_t savedS4 = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedS4;
        as<SndReturnDef>(sndReturnDef)->callback = commandCallback;
        const uint64_t savedS6 = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedS6;
        const uint64_t savedS3 = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->savedS0;
        as<SndReturnDef>(sndReturnDef)->userData = userData;
        call.leave(v0, sndReturnDef);
        call.leave64(v1, userData);
        call.leave(a0, sndCommandBuffer5);
        call.leave(a1, gSndCommandReturnDef1);
        call.leave64(s0, savedS0);
        waits = call.reg(s0);
        gameDataBase.setFull(savedS1);
        gameDataPage = gameDataBase;
        fillBufferBase.setFull(savedS2);
        fillBufferPage = fillBufferBase;
        call.leave64(s3, savedS3);
        cachingBase.setFull(savedS4);
        cachingPage = cachingBase;
        call.leave64(s5, savedS5);
        sendCallback.setFull(savedS6);
        commandCallback = sendCallback;
        rpcCommand.setFull(savedS7);
        iopCommand = rpcCommand;
        returnDefBase.setFull(savedFp);
        returnDefPage = returnDefBase;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xc0);
    call.jumpGuest(kSndPostMessage);
    return;
sendNow:
    call.move(a1, s7);
    call.leave(t1, gameDataPage + 0x7040);
    as<Snd_SendIOPCommandNoWaitFrame>(call.sp())->rpcArg9 = 0;
    if (call.callGuest(8, kCallRpc, kSent, {argIn(a2, 1), argIn(a3, 0), argIn(t0, 0), argIn(t2, 0xc), argIn(t3, 0)})) return;
sent:
    return finish();
}
TMB_RESUMES(0x1bc188, 0x1bc208u, 0x1bc210u, 0x1bc218u, 0x1bc220u, 0x1bc228u, 0x1bc230u, 0x1bc270u, 0x1bc28cu, 0x1bc2bcu, 0x1bc300u, 0x1bc340u, 0x1bc3e8u);
TMB_PORT_ORIGINAL(0x1bc188);
TMB_WAITS(0x1bc188);

// void snd_SendCurrentBatch(void): sends the fill buffer (gSndCommandBuffePtr[gCommandFillBuffer]; count at +0):
// snd_PrepareReturnBuffer(gReturnValuesPtr[fill], count), the RPC wait loop (while 0x2267d0(&gSLClientData):
// printf("989snd.c: RPC collision!"), snd_FlushSoundCommands, cache flush 0x223820(0)), then
// sceSifCallRpc(&gSLClientData, 0x4a, 1, buffer, count * 32 + 4, returnValues, count * 4 + 8, 0, 0); then the other
// buffer becomes the fill buffer (gCommandFillBuffer = fill ^ 1 != 0) and its count is cleared. s2/s3/s4 the 0x480000
// page, s0 the 0x500000 page then gSndCommandBuffePtr, s1 gSLClientData.
TMB_ROUTINE(0x1bc448, "snd_SendCurrentBatch", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndFlushSoundCommands = 0x1bae00, kSndPrepareReturnBuffer = 0x1bb0c0, kPrintf = 0x21d1c8, kFlush = 0x223820, kCallRpc = 0x2265e0, kRpcBusy2267d0 = 0x2267d0, kPrepared = 0x1bc498, kCollisionPrinted = 0x1bc4a8, kCollisionFlushed = 0x1bc4b0, kCacheFlushed = 0x1bc4b8, kRpcChecked = 0x1bc4c4, kSent = 0x1bc518, kCollision = 0x1bc4a0
    };
    const RegVar rpcBusy{call, v0}; // v0, role 6
    const RegVar slClientPage{call, s0}; // s0, role 1
    const RegVar commandTable{call, s0}; // s0, role 2
    const RegVar clientData{call, s1}; // s1, role 1
    const RegVar fillPage{call, s2}; // s2, role 1
    const RegVar returnsPage{call, s3}; // s3, role 1
    const RegVar commandPage{call, s4}; // s4, role 1
    uint32_t fillBufferPage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t returnValuesPage = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t commandBufferPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x70, {{s2, 0x30}, {s4, 0x50}, {s3, 0x40}, {s1, 0x20}, {s0, 0x10}, {ra, 0x60}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPrepared:
        goto prepared;
    case kCollision:
        goto collision;
    case kCollisionPrinted:
        goto collisionPrinted;
    case kCollisionFlushed:
        goto collisionFlushed;
    case kCacheFlushed:
        goto cacheFlushed;
    case kRpcChecked:
        goto rpcChecked;
    case kSent:
        goto sent;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x30}, {s4, 0x50}, {s3, 0x40}, {s1, 0x20}, {s0, 0x10}, {ra, 0x60}});
    {
        const uint32_t gCommandFillBuffer2 = fieldAt<&GameData::gCommandFillBuffer>(sym::gCommandFillBuffer);
        // gCommandFillBuffer;
        // gSndCommandBuffePtr;
        const uint32_t fillBufferOffset = gCommandFillBuffer2 << 2;
        const uint32_t commandBufferSlot = fillBufferOffset + sym::gSndCommandBuffePtr.address;
        // gReturnValuesPtr;
        const uint32_t sndCommandBuffer = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot);
        // type: sndCommandBuffer SndCommandBuffer
        const uint32_t returnValuesSlot = fillBufferOffset + sym::gReturnValuesPtr.address;
        const uint32_t gReturnValuesPtr2 = element<&GameData::gReturnValuesPtr>(returnValuesSlot);
        const uint32_t count = as<SndCommandBuffer>(sndCommandBuffer)->count;
        call.leave(v0, returnValuesSlot);
        call.leave(v1, commandBufferSlot);
        call.leave(a0, gReturnValuesPtr2);
        call.leave(a1, count);
        call.leave(a2, sndCommandBuffer);
        fillPage = 0x480000;
        fillBufferPage = fillPage;
        returnsPage = 0x480000;
        returnValuesPage = returnsPage;
        commandPage = 0x480000;
        commandBufferPage = commandPage;
    }
    if (call.callGuest(8, kSndPrepareReturnBuffer, kPrepared)) return;
prepared:
    slClientPage = 0x500000;
    goto cacheFlushed;
collision:
    if (call.callGuest(8, kPrintf, kCollisionPrinted, {argIn(a0, call.reg(a0) + 0x1da8)})) return;
collisionPrinted:
     if (call.callGuest(8, kSndFlushSoundCommands, kCollisionFlushed)) return;
collisionFlushed:
    if (call.callGuest(8, kFlush, kCacheFlushed, {argIn(a0, 0)})) return;
cacheFlushed:
    clientData = slClientPage - 0x1690;
    if (call.callGuest(8, kRpcBusy2267d0, kRpcChecked, {argIn64(a0, clientData.full())})) return;
rpcChecked:
    call.leave(a0, 0x4f0000);
    if (rpcBusy.full() != 0)
    {
        if (call.checkpoint(32, kCollision)) return;
        goto collision;
    }
    {
        const uint32_t gCommandFillBuffer3 = fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8);
        const uint32_t commandBufferTable = commandBufferPage + 0x6fe0;
        const uint32_t returnValuesTable = returnValuesPage + 0x6ff0;
        const uint64_t clientDataArg = clientData.full();
        const uint32_t fillBufferOffset2 = gCommandFillBuffer3 << 2;
        const uint32_t commandBufferSlot3 = fillBufferOffset2 + commandBufferTable;
        const uint32_t gSndCommandBuffePtr2 = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot3);
        const uint32_t returnValuesSlot2 = fillBufferOffset2 + returnValuesTable;
        const uint32_t gReturnValuesPtr3 = element<&GameData::gReturnValuesPtr>(returnValuesSlot2);
        const uint32_t gSndCommandBuffePtr3 = element<&GameData::gSndCommandBuffePtr>(gSndCommandBuffePtr2);
        as<Snd_SendCurrentBatchFrame>(call.sp())->rpcArg9 = 0;
        const uint32_t commandWords = gSndCommandBuffePtr3 << 2;
        const uint32_t commandSize = gSndCommandBuffePtr3 << 5;
        const uint32_t commandWordsPlus8 = commandWords + 8;
        const uint64_t commandSizeFlags = wide(commandSize) | 0x4ull;
        call.leave(v0, returnValuesSlot2);
        call.leave(v1, commandBufferSlot3);
        call.leave64(a0, clientDataArg);
        call.leave(a1, 0x4a);
        call.leave(a2, 1);
        call.leave(a3, gSndCommandBuffePtr2);
        call.leave64(t0, commandSizeFlags);
        call.leave(t1, gReturnValuesPtr3);
        call.leave(t2, commandWordsPlus8);
        call.leave(t3, 0);
        commandTable = commandBufferTable;
    }
    if (call.callGuest(8, kCallRpc, kSent)) return;
sent:
    {
        const uint32_t gCommandFillBuffer4 = fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8);
        const uint64_t fillBufferFlipped = wide(gCommandFillBuffer4) ^ 0x1ull;
        const uint32_t nextFillBuffer = 0 < fillBufferFlipped;
        const uint32_t nextBufferOffset = nextFillBuffer << 2;
        fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8) = nextFillBuffer;
        const uint32_t commandBufferSlot2 = nextBufferOffset + commandTable;
        const uint32_t sndCommandBuffer2 = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot2);
        // type: sndCommandBuffer2 SndCommandBuffer
        as<SndCommandBuffer>(sndCommandBuffer2)->count = 0;
        call.leave(v0, commandBufferSlot2);
        call.leave(v1, sndCommandBuffer2);
    }
    return finish();
}
TMB_RESUMES(0x1bc448, 0x1bc498u, 0x1bc4a0u, 0x1bc4a8u, 0x1bc4b0u, 0x1bc4b8u, 0x1bc4c4u, 0x1bc518u);
TMB_WAITS(0x1bc448);

// int snd_StreamSafeCdRead(unsigned lsn, unsigned sectors, void *buffer): without streaming (gStreamingInited 0)
// the tail-position call sceCdRead(lsn, sectors, buffer, mode as passed) and its result. Otherwise
// snd_StreamSafeCdSync(1); still busy (1) returns 0; else 0x225668(8, 1) and 0x225668(9, 0) (likely
// sceSifSetSreg), the arguments are put at sp+0..8 and sent as IOP command 0x38 with 3 words
// (snd_SendIOPCommandNoWait(0x38, 3, sp, 0, 0)); gSSRead = 1, gSSReadDone = 0, returns 1. s0 lsn, s1 sectors,
// s2 buffer, s3 1.
TMB_ROUTINE(0x1bc9a8, "snd_StreamSafeCdRead", calls, none)
{
    uint32_t gStreamingInited2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndSendIOPCommandNoWait = 0x1bc188, kSndStreamSafeCdSync = 0x1bca70, kSceCdRead = 0x2116d8, kSetSreg225668 = 0x225668, kReadDirect = 0x1bc9e0, kSynced = 0x1bc9f4, kSreg8Set = 0x1bca0c, kSreg9Set = 0x1bca18, kSent = 0x1bca3c
    };
    const RegVar syncResult{call, v0}; // v0, role 3
    const RegVar readLsn{call, s0}; // s0, role 1
    const RegVar readSectors{call, s1}; // s1, role 1
    const RegVar readBuffer{call, s2}; // s2, role 1
    const RegVar busyFlag{call, s3}; // s3, role 1
    uint32_t busyValue = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t lsnSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t sectorsSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t bufferSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kReadDirect:
        goto readDirect;
    case kSynced:
        goto synced;
    case kSreg8Set:
        goto sreg8Set;
    case kSreg9Set:
        goto sreg9Set;
    case kSent:
        goto sent;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x50}});
    {
        const uint64_t buffer = call.reg64(a2);
        const uint64_t sectors = call.reg64(a1);
        gStreamingInited2 = fieldAt<&GameData::gStreamingInited>(sym::gStreamingInited);
        // gStreamingInited;
        const uint64_t lsn = call.reg64(a0);
        as<Snd_StreamSafeCdReadFrame>(call.sp())->savedS3 = call.reg64(s3);
        call.leave(v0, 0x480000);
        call.leave(v1, gStreamingInited2);
        readLsn.setFull(lsn);
        lsnSaved = readLsn;
        readSectors.setFull(sectors);
        sectorsSaved = readSectors;
        readBuffer.setFull(buffer);
        bufferSaved = readBuffer;
    }
    if (wide(gStreamingInited2) == 0)
    {
         if (call.callGuest(8, kSceCdRead, kReadDirect)) return;
    readDirect:
        call.leave64(ra, as<Snd_StreamSafeCdReadFrame>(call.sp())->savedRa);
    }
    else
    {
        call.leave(a0, 1);
        busyFlag = 1;
        busyValue = busyFlag;
        if (call.callGuest(8, kSndStreamSafeCdSync, kSynced)) return;
    synced:
        call.leave(a0, 8);
        if (syncResult.full() == busyFlag.full())
        {
            call.leave(v0, 0);
        }
        else
        {
            if (call.callGuest(8, kSetSreg225668, kSreg8Set, {argIn(a1, 1)})) return;
        sreg8Set:
            if (call.callGuest(8, kSetSreg225668, kSreg9Set, {argIn(a0, 9), argIn(a1, 0)})) return;
        sreg9Set:
            as<Snd_StreamSafeCdReadFrame>(call.sp())->lsn = lsnSaved;
            call.leave(a0, 0x38);
            as<Snd_StreamSafeCdReadFrame>(call.sp())->sectors = sectorsSaved;
            call.leave(a1, 3);
            as<Snd_StreamSafeCdReadFrame>(call.sp())->buffer = bufferSaved;
            if (call.callGuest(8, kSndSendIOPCommandNoWait, kSent, {argIn64(a2, call.reg64(sp)), argIn(a3, 0), argIn(t0, 0)})) return;
        sent:
            {
                fieldAt<&GameData::gSSRead>(sym::gSSRead) = busyValue;
                // gSSRead;
                fieldAt<&GameData::gSSReadDone>(sym::gSSReadDone) = 0;
                // gSSReadDone;
                call.leave(v0, 1);
                call.leave(v1, 0x480000);
            }
        }
        call.leave64(ra, as<Snd_StreamSafeCdReadFrame>(call.sp())->savedRa);
    }
    call.leave64(s3, as<Snd_StreamSafeCdReadFrame>(call.sp())->savedS3);
    call.leave64(s2, as<Snd_StreamSafeCdReadFrame>(call.sp())->savedS2);
    call.leave64(s1, as<Snd_StreamSafeCdReadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<Snd_StreamSafeCdReadFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1bc9a8, 0x1bc9e0u, 0x1bc9f4u, 0x1bca0cu, 0x1bca18u, 0x1bca3cu);
TMB_WAITS(0x1bc9a8);

// int snd_StreamSafeCdSync(int mode): without streaming (gStreamingInited 0) sceCdSync(mode) and its result.
// Otherwise gSSReadDone = (sceSifGetSreg(8) == 0); done returns 0; mode 1 (poll) returns 1 while busy; mode 0
// waits: sceSifGetSreg(8) and snd_FlushSoundCommands until gSSReadDone, then 0. s0 mode then the 0x480000 page,
// s1 the 0x480000 page.
TMB_ROUTINE(0x1bca70, "snd_StreamSafeCdSync", calls, none)
{
    uint32_t gStreamingInited2;
    uint32_t readDone;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndFlushSoundCommands = 0x1bae00, kSceCdSync = 0x211f50, kSceSifGetSreg = 0x225650, kSyncedDirect = 0x1bca98, kPolled = 0x1bcaac, kWaitPolled = 0x1bcae0, kWaitFlushed = 0x1bcaec, kWait = 0x1bcad8
    };
    const RegVar streamSreg{call, v0}; // v0, role 3,7
    const RegVar isReadDone{call, v0}; // v0, role 8
    const RegVar ssReadDone{call, v1}; // v1, role 7
    const RegVar syncMode{call, s0}; // s0, role 1
    const RegVar pollPage{call, s0}; // s0, role 2
    const RegVar soundPage{call, s1}; // s1, role 1
    uint32_t gameDataPage = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kSyncedDirect:
        goto syncedDirect;
    case kPolled:
        goto polled;
    case kWait:
        goto wait;
    case kWaitPolled:
        goto waitPolled;
    case kWaitFlushed:
        goto waitFlushed;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}});
    {
        gStreamingInited2 = fieldAt<&GameData::gStreamingInited>(sym::gStreamingInited);
        // gStreamingInited;
        const uint64_t mode = call.reg64(a0);
        as<Snd_StreamSafeCdSyncFrame>(call.sp())->savedS1 = call.reg64(s1);
        call.leave(v0, gStreamingInited2);
        call.leave(v1, 0x480000);
        syncMode.setFull(mode);
    }
    if (wide(gStreamingInited2) == 0)
    {
         if (call.callGuest(8, kSceCdSync, kSyncedDirect)) return;
    syncedDirect:
        call.leave64(ra, as<Snd_StreamSafeCdSyncFrame>(call.sp())->savedRa);
        goto done;
    }
    call.leave(a0, 8);
    soundPage = 0x480000;
    gameDataPage = soundPage;
    if (call.callGuest(8, kSceSifGetSreg, kPolled)) return;
polled:
    {
        readDone = streamSreg.full() < 0x1ull;
        fieldAt<&GameData::gSSReadDone>(gameDataPage + 0x6fd4) = readDone;
        call.leave(v0, readDone);
        call.leave(v1, 1);
    }
    if (wide(readDone) != 1ull)
    {
        if (syncMode.full() == 1ull)
        {
            call.leave(v0, 1);
            goto result;
        }
        {
            const bool c = call.reg64(v0) != 0;
            call.leave(v0, 0);
            if (c)
                goto result;
        }
        pollPage.setFull(soundPage.full());
        while (true)
        {
    wait:
            if (call.callGuest(8, kSceSifGetSreg, kWaitPolled, {argIn(a0, 8)})) return;
        waitPolled:
            isReadDone = streamSreg.full() < 0x1ull;
            fieldAt<&GameData::gSSReadDone>(pollPage + 0x6fd4) = isReadDone;
            if (call.callGuest(8, kSndFlushSoundCommands, kWaitFlushed)) return;
        waitFlushed:
            ssReadDone = fieldAt<&GameData::gSSReadDone>(pollPage + 0x6fd4);
            if (ssReadDone.full() != 0)
                break;
            if (call.checkpoint(32, kWait)) return;
        }
    }
    call.leave(v0, 0);
result:
    call.leave64(ra, as<Snd_StreamSafeCdSyncFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<Snd_StreamSafeCdSyncFrame>(call.sp())->savedS1);
    call.leave64(s0, as<Snd_StreamSafeCdSyncFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1bca70, 0x1bca98u, 0x1bcaacu, 0x1bcad8u, 0x1bcae0u, 0x1bcaecu);
TMB_WAITS(0x1bca70);
// int snd_SendIOPCommandAndWait(int command, int words, int *args): sends a sound command to the IOP and waits
// for its answer. args[0 .. words - 1] are copied to gSyncSendBuffer; while gCommBusy: snd_FlushSoundCommands()
// and FlushCache(0). snd_PrepareReturnBuffer(gSyncBuffer, 1); while sceSifCheckStatRpc(&gSLClientData) (a call
// still running): printf("989snd.c: RPC collision!\n"), snd_FlushSoundCommands(), FlushCache(0). Then
// sceSifCallRpc(&gSLClientData, command, 0, words ? gSyncSendBuffer : 0, words * 4, gSyncBuffer, 0xc, 0, 0 at
// sp+0) and wait until snd_GotReturns(). The answer is gSyncBuffer's +4; when the buffer being filled
// (gSndCommandBuffePtr[gCommandFillBuffer]) holds a command (its first word) and gCaching is 0,
// snd_SendCurrentBatch() first. s3 command, s0 words then the answer; s1/s4/s5/s6/t0 0x480000 and s2 0x500000
// (the globals' high halves; s1 later the string's 0x4f0000). s1 is saved after the first compare, as the original.
TMB_ROUTINE(0x1bbfc0, "snd_SendIOPCommandAndWait", calls, none)
{
    uint32_t gCaching;
    uint32_t count;
    uint32_t wordBelowCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndFlushSoundCommands = 0x1bae00, kSndGotReturns = 0x1bb058, kSndPrepareReturnBuffer = 0x1bb0c0, kSndSendCurrentBatch = 0x1bc448, kPrintf = 0x21d1c8, kFlushCache = 0x223820, kSceSifCallRpc = 0x2265e0, kSceSifCheckStatRpc = 0x2267d0, kBusyFlushed = 0x1bc060, kBusyCheck = 0x1bc068, kReturnReady = 0x1bc07c, kCollisionPrinted = 0x1bc090, kCollisionFlushed = 0x1bc098, kRpcCheck = 0x1bc0a0, kRpcChecked = 0x1bc0a8, kSentWithArgs = 0x1bc0e0, kWaitReturns = 0x1bc110, kReturnsChecked = 0x1bc118, kBatchSent = 0x1bc158, kCopyArg = 0x1bc010, kWhileBusy = 0x1bc058, kCollision = 0x1bc088, kNoArgs = 0x1bc03c, kBusy = 0x1bc06c, kSendNoArgs = 0x1bc0e8, kDone = 0x1bc15c
    };
    const RegVar commBusy{call, v0}; // v0, role 5
    const RegVar rpcBusy{call, v0}; // v0, role 10
    const RegVar gotReturns{call, v0}; // v0, role 13
    const RegVar fillBuffer{call, v0}; // v0, role 14
    const RegVar args{call, a2}; // a2, role 0
    const RegVar wordIndex{call, a3}; // a3, role 1
    const RegVar sendBufferPage{call, t0}; // t0, role 1
    const RegVar argCount{call, s0}; // s0, role 1
    const RegVar soundPage{call, s1}; // s1, role 1,2
    const RegVar stringPage{call, s1}; // s1, role 3
    const RegVar slClientBase{call, s2}; // s2
    const RegVar syncBufBase{call, s4}; // s4
    const RegVar fillBufferBase{call, s5}; // s5
    const RegVar commandBufferBase{call, s6}; // s6
    uint32_t clientPage = slClientBase; // what s2 holds (a resume re-enters here)
    uint32_t syncBufferPage = syncBufBase; // what s4 holds (a resume re-enters here)
    uint32_t fillBufferPage = fillBufferBase; // what s5 holds (a resume re-enters here)
    uint32_t commandBufferPage = commandBufferBase; // what s6 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kCopyArg:
        goto copyArg;
    case kNoArgs:
        goto noArgs;
    case kWhileBusy:
        goto whileBusy;
    case kBusyFlushed:
        goto busyFlushed;
    case kBusyCheck:
        goto busyCheck;
    case kBusy:
        goto busy;
    case kReturnReady:
        goto returnReady;
    case kCollision:
        goto collision;
    case kCollisionPrinted:
        goto collisionPrinted;
    case kCollisionFlushed:
        goto collisionFlushed;
    case kRpcCheck:
        goto rpcCheck;
    case kRpcChecked:
        goto rpcChecked;
    case kSentWithArgs:
        goto sentWithArgs;
    case kSendNoArgs:
        goto sendNoArgs;
    case kWaitReturns:
        goto waitReturns;
    case kReturnsChecked:
        goto returnsChecked;
    case kBatchSent:
        goto batchSent;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x90, {{s3, 0x40}, {s0, 0x10}, {ra, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s2, 0x30}});
    wordIndex = 0;
    call.move(s3, a0);
    argCount.setFull(call.reg64(a1));
    as<Snd_SendIOPCommandAndWaitFrame>(call.sp())->savedS1 = call.reg64(s1);
    if (static_cast<int64_t>(argCount.full()) > 0)
    {
        sendBufferPage = 0x480000;
        soundPage = 0x480000;
        syncBufBase = 0x480000;
        syncBufferPage = syncBufBase;
        slClientBase = 0x500000;
        clientPage = slClientBase;
        commandBufferBase = 0x480000;
        commandBufferPage = commandBufferBase;
        fillBufferBase = 0x480000;
        fillBufferPage = fillBufferBase;
        while (true)
        {
    copyArg:
            {
                const uint32_t wordOffset = wordIndex << 2;
                const uint32_t sendBufferBase = sendBufferPage + 0x7080; // gSyncSendBuffer
                const uint32_t argAt = wordOffset + args;
                const uint32_t nextWord = wordIndex + 1;
                const uint32_t gSyncSendBuffer2 = call.read<uint32_t>(argAt);
                const uint32_t sendSlotAt = wordOffset + sendBufferBase;
                wordBelowCount = static_cast<int64_t>(wide(nextWord)) < static_cast<int64_t>(argCount.full());
                element<&GameData::gSyncSendBuffer>(sendSlotAt) = gSyncSendBuffer2;
                call.leave(v0, sendSlotAt);
                call.leave(v1, wordBelowCount);
                call.leave(a0, argAt);
                call.leave(a1, gSyncSendBuffer2);
                call.leave(a3, nextWord);
            }
            if (wide(wordBelowCount) == 0)
                break;
            if (call.checkpoint(32, kCopyArg)) return;
        }
        call.leave(v0, fieldAt<&GameData::gCommBusy>(soundPage + 0x6fc0)); // gCommBusy
        goto busy;
    }
noArgs:
    soundPage = 0x480000;
    syncBufBase = 0x480000;
    syncBufferPage = syncBufBase;
    slClientBase = 0x500000;
    clientPage = slClientBase;
    commandBufferBase = 0x480000;
    commandBufferPage = commandBufferBase;
    fillBufferBase = 0x480000;
    fillBufferPage = fillBufferBase;
    goto busyCheck;
whileBusy:
     if (call.callGuest(8, kSndFlushSoundCommands, kBusyFlushed)) return;
busyFlushed:
    if (call.callGuest(8, kFlushCache, kBusyCheck, {argIn(a0, 0)})) return;
busyCheck:
    commBusy = fieldAt<&GameData::gCommBusy>(soundPage + 0x6fc0);
busy:
    call.leave(a0, syncBufferPage + 0x7040);
    if (commBusy.full() != 0)
    {
        if (call.checkpoint(32, kWhileBusy)) return;
        goto whileBusy;
    }
    if (call.callGuest(8, kSndPrepareReturnBuffer, kReturnReady, {argIn(a1, 1)})) return;
returnReady:
    stringPage = 0x4f0000;
    goto rpcCheck;
collision:
    call.leave(a0, stringPage + 0x1da8); // the "RPC collision!" string
    if (call.callGuest(8, kPrintf, kCollisionPrinted)) return;
collisionPrinted:
     if (call.callGuest(8, kSndFlushSoundCommands, kCollisionFlushed)) return;
collisionFlushed:
    if (call.callGuest(8, kFlushCache, kRpcCheck, {argIn(a0, 0)})) return;
rpcCheck:
    if (call.callGuest(8, kSceSifCheckStatRpc, kRpcChecked, {argIn(a0, clientPage - 0x1690)})) return;
rpcChecked:
    if (rpcBusy.full() != 0)
    {
        if (call.checkpoint(32, kCollision)) return;
        goto collision;
    }
    call.leave(a3, 0x480000);
    if (argCount.full() != 0)
    {
        call.leave(a0, clientPage - 0x1690);
        call.move(a1, s3);
        call.leave(a3, sym::gSyncSendBuffer);
        call.leave(t0, argCount << 2);
        as<Snd_SendIOPCommandAndWaitFrame>(call.sp())->rpcArg9 = 0;
        if (call.callGuest(8, kSceSifCallRpc, kSentWithArgs, {argIn(a2, 1), argIn(t1, syncBufferPage + 0x7040), argIn(t2, 0xc), argIn(t3, 0)})) return;
    sentWithArgs:
         goto waitReturns;
    }
sendNoArgs:
    call.leave(a0, clientPage - 0x1690);
    call.move(a1, s3);
    as<Snd_SendIOPCommandAndWaitFrame>(call.sp())->rpcArg9 = 0;
    if (call.callGuest(8, kSceSifCallRpc, kWaitReturns, {argIn(a2, 1), argIn(a3, 0), argIn(t0, 0), argIn(t1, syncBufferPage + 0x7040), argIn(t2, 0xc), argIn(t3, 0)})) return;
waitReturns:
     if (call.callGuest(8, kSndGotReturns, kReturnsChecked)) return;
returnsChecked:
    {
        const bool c = gotReturns.full() == 0;
        fillBuffer = fieldAt<&GameData::gCommandFillBuffer>(fillBufferPage + 0x6ff8);
        if (c)
        {
            if (call.checkpoint(32, kWaitReturns)) return;
            goto waitReturns;
        }
    }
    {
        const uint32_t commandBufferTable = commandBufferPage + 0x6fe0;
        const uint32_t syncBufferBase = syncBufferPage + 0x7040;
        const uint32_t bufferOffset = fillBuffer << 2;
        const uint32_t gSyncBuffer = element<&GameData::gSyncBuffer>(syncBufferBase + 0x4);
        const uint32_t commandBufferSlot = bufferOffset + commandBufferTable;
        const uint32_t sndCommandBuffer = element<&GameData::gSndCommandBuffePtr>(commandBufferSlot);
        // type: sndCommandBuffer SndCommandBuffer
        count = as<SndCommandBuffer>(sndCommandBuffer)->count;
        call.leave(v0, 0x480000);
        call.leave(v1, sndCommandBuffer);
        call.leave(a0, count);
        call.leave(s0, gSyncBuffer);
    }
    if (wide(count) != 0)
    {
        gCaching = fieldAt<&GameData::gCaching>(sym::gCaching);
        call.leave(v1, gCaching);
        call.move(v0, s0);
        if (wide(gCaching) != 0)
            goto done;
         if (call.callGuest(8, kSndSendCurrentBatch, kBatchSent)) return;
    }
batchSent:
    call.move(v0, s0);
done:
    call.close64(0x90, {{ra, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x1bbfc0, 0x1bc010u, 0x1bc03cu, 0x1bc058u, 0x1bc060u, 0x1bc068u, 0x1bc06cu, 0x1bc07cu, 0x1bc088u, 0x1bc090u, 0x1bc098u, 0x1bc0a0u, 0x1bc0a8u, 0x1bc0e0u, 0x1bc0e8u, 0x1bc110u, 0x1bc118u, 0x1bc158u, 0x1bc15cu);
TMB_PORT_ORIGINAL(0x1bbfc0);
TMB_WAITS(0x1bbfc0);
