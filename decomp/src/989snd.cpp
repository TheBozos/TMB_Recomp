// TMB decompilation: 989snd, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// snd_PrepareReturnBuffer
TMB_ROUTINE(0x1bb0c0, "snd_PrepareReturnBuffer", leaf, v0)
{
    call.write<int32_t>(sym::gAwaitingInts, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(((call.arg(1) << 2) + call.arg(0)) + 0x4u, 0);
    call.write<int32_t>(sym::gCommBusy, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(call.arg(0), 0);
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
    if (call.from != kFlushed)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, 0);
        if (call.callGuest(8, kFlush, kFlushed))
            return;
    }
    call.leave(a2, 0x480000);
    const uint32_t busy = call.read<uint32_t>(sym::gCommBusy);
    call.leave(a0, busy);
    uint32_t got = 1;
    if (busy != 0)
    {
        call.leave(a1, call.read<uint32_t>(busy));
        got = 0;
        if (call.reg(a1) == 0xffffffffu)
        {
            call.leave(v1, (call.read<uint32_t>(sym::gAwaitingInts) << 2) + busy);
            if (call.read<uint32_t>(call.reg(v1) + 4) == 0xffffffffu)
            {
                call.write<uint32_t>(sym::gCommBusy, 0);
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
            call.write<uint32_t>(sym::gStreamingInited, 0);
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
    call.move(a3, a0);
    call.move(t0, a1);
    call.leave(a0, 0x41);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.jumpGuest(snd989_kSendNoWait);
}
TMB_WAITS(0x1bb040);

// void snd_BankLoadByLoc_CB(int loc, int offset, callback, data): command 3 with loc and offset (2 words), not
// waited for.
TMB_ROUTINE(0x1bb340, "snd_BankLoadByLoc_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb368, [&] {
        call.move(t0, a3);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(a3, a2);
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(a3, a2);
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 5, 2);
    });
}
TMB_RESUMES(0x1bb648, 0x1bb670u);
TMB_WAITS(0x1bb648);

// void snd_ResolveBankXREFS(void): a tail jump to snd_SendIOPCommandNoWait(8, 0, 0, 0, 0).
TMB_ROUTINE(0x1bb680, "snd_ResolveBankXREFS", calls, none)
{
    using namespace snd989_regs;
    call.leave(a0, 8);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.jumpGuest(snd989_kSendNoWait);
}
TMB_WAITS(0x1bb680);

// void snd_UnloadBank(bank): command 6 with the bank (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb698, "snd_UnloadBank", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb6bc, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
    call.move(a3, a0);
    call.move(t0, a1);
    call.leave(a0, 0xc);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.jumpGuest(snd989_kSendNoWait);
}
TMB_WAITS(0x1bb840);

// void snd_SetMixerMode(int channel, int reverb): command 0xd with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bb858, "snd_SetMixerMode", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb880, [&] {
        call.leave(a3, 0);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(sp, call.reg(a0));
        call.write<uint32_t>(sp + 4, call.reg(a1));
        call.write<uint32_t>(sp + 8, call.reg(a2));
        call.write<uint32_t>(sp + 0xc, call.reg(a3));
        call.write<uint32_t>(sp + 0x10, call.reg(t0));
        call.write<uint32_t>(sp + 0x14, call.reg(t1));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
    call.leave(a0, 0x18);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.jumpGuest(snd989_kSendNoWait);
}
TMB_WAITS(0x1bb9f0);

// void snd_PauseAllSoundsInGroup(groups): command 0x16 with the group mask (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bba08, "snd_PauseAllSoundsInGroup", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bba2c, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(a3, a2);
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbb58, [&] {
        call.move(v0, a1);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 8, call.reg(a2));
        call.write<uint32_t>(call.sp() + 4, call.reg(v0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(a3, a2);
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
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
        call.write<uint32_t>(sp, call.reg(a0));
        call.write<uint32_t>(sp + 4, call.reg(a1));
        call.write<uint32_t>(sp + 8, call.reg(a2));
        call.write<uint32_t>(sp + 0xc, call.reg(a3));
        call.write<uint32_t>(sp + 0x10, call.reg(t0));
        call.write<uint32_t>(sp + 0x14, call.reg(t1));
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
    call.leave(t2, 0);
    call.leave(t3, 0);
    call.jumpGuest(snd989_kSetSoundParamsCB);
}
TMB_WAITS(0x1bbd10);

// void snd_SetSoundParams_CB(handle, mask, vol, pan, pitchMod, bend, callback, data): command 0x21 with the first six
// (words at sp..sp+0x14), not waited for, callback t2 and data t3. v0 is left holding pan (a3 copied through it).
TMB_ROUTINE(0x1bbd20, "snd_SetSoundParams_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, snd989_kSendNoWait, 0x1bbd5c, [&] {
        const uint32_t sp = call.sp();
        call.move(v0, a3);
        call.write<uint32_t>(sp, call.reg(a0));
        call.move(a3, t2);
        call.write<uint32_t>(sp + 0x10, call.reg(t0));
        call.write<uint32_t>(sp + 4, call.reg(a1));
        call.move(t0, t3);
        call.write<uint32_t>(sp + 8, call.reg(a2));
        call.write<uint32_t>(sp + 0xc, call.reg(v0));
        call.write<uint32_t>(sp + 0x14, call.reg(t1));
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
        call.leave(a0, command);
        call.leave(a1, 0);
        call.leave(a2, 0);
        call.leave(a3, 0);
        call.leave(t0, 0);
        call.jumpGuest(snd989_kSendNoWait);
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

// void snd_PlaySoundVolPanPMPB_CB(bank, sound, vol, pan, pitchMod, bend, callback (t2), data (t3)): command 0x11 with
// the six, not waited for. v0 is left holding pan (the original copies a3 through it).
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
    call.move(a3, a0);
    call.move(t0, a1);
    call.leave(a0, 0x26);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.jumpGuest(snd989_kSendNoWait);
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
    const uint32_t slot = (call.read<uint32_t>(sym::gCommandFillBuffer) << 2) + sym::gSndCommandBuffePtr;
    const uint32_t batch = call.read<uint32_t>(slot);
    const uint32_t count = call.read<uint32_t>(batch) + 1;
    call.write<uint32_t>(batch, count);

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
    call.write<uint32_t>(sym::gCaching, 1);

    call.leave(v1, 0x480000);
    call.leave(v0, 1);
}
TMB_WAITS(0x1bc558);

// void snd_SendCache(void): gCaching = 0, then a tail jump to snd_FlushSoundCommands.
TMB_ROUTINE(0x1bc568, "snd_SendCache", calls, none)
{
    using namespace snd989_regs;
    call.leave(v0, 0x480000);
    call.write<uint32_t>(sym::gCaching, 0);
    call.jumpGuest(drac_kFlushSoundCommands);
}
TMB_WAITS(0x1bc568);

// void snd_InitVAGStreamingEx(a, b, c): once only (gStreamingInited not yet 1): snd_StreamSafeCdSync(0),
// gStreamingInited = 1, then command 0x2a with the three (3 words), not waited for, no callback.
TMB_ROUTINE(0x1bc578, "snd_InitVAGStreamingEx", calls, none)
{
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
    call.leave(s4, 0x480000);
    call.move(s3, a2);
    call.move(s2, a1);
    call.move(s1, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x6fc8)); // gStreamingInited
    call.leave(s0, 1);
    if (call.reg(v0) == 1)
        goto done;
    call.leave(a0, 0);
    if (call.callGuest(8, drac_kStreamSafeCdSync, kSynced))
        return;
synced:
    call.write<uint32_t>(call.reg(s4) + 0x6fc8, call.reg(s0)); // gStreamingInited
    call.write<uint32_t>(call.sp(), call.reg(s1));
    call.write<uint32_t>(call.sp() + 4, call.reg(s2));
    call.write<uint32_t>(call.sp() + 8, call.reg(s3));
    snd989_command(call, 0x2a, 3);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, snd989_kSendNoWait, kSent))
        return;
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
    using namespace snd989_regs;
    enum
    {
        s0 = 16
    };
    constexpr uint32_t kSynced = 0x1bc66c;
    if (call.from != kSynced)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(s0, 0x480000);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x6fc8)); // gStreamingInited
        if (call.reg(v0) == 0)
        {
            call.close64(0x20, {{s0, 0}, {ra, 0x10}});
            return;
        }
        call.leave(a0, 0);
        if (call.callGuest(8, drac_kStreamSafeCdSync, kSynced))
            return;
    }
    call.write<uint32_t>(call.reg(s0) + 0x6fc8, 0); // gStreamingInited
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
        const uint32_t sp = call.sp();
        call.leave64(a3, call.reg64(a3) & 0xffff);
        call.leave64(t0, bozo::sx32(call.reg(t0) << 16) | (call.reg64(a2) & 0xffff));
        call.leave64(t1, bozo::sx32(call.reg(t1) << 16) | call.reg64(a3));
        call.leave(v1, call.read<uint32_t>(sp + 0x30));
        call.move(v0, a1);
        call.write<uint32_t>(sp, call.reg(a0));
        call.write<uint32_t>(sp + 4, call.reg(v0));
        call.write<uint32_t>(sp + 8, call.reg(t0));
        call.write<uint32_t>(sp + 0xc, call.reg(t1));
        call.write<uint32_t>(sp + 0x10, call.reg(t2));
        call.write<uint32_t>(sp + 0x14, call.reg(t3));
        call.write<uint32_t>(sp + 0x18, call.reg(v1));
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
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, drac_kPlayVAGStreamByLocCB, 0x1bc71c, [&] {
        const uint32_t sp = call.sp();
        call.leave(v0, call.read<uint32_t>(sp + 0x30));
        call.write<uint32_t>(sp + 8, 0);
        call.write<uint32_t>(sp, call.reg(v0));
        call.write<uint64_t>(sp + 0x10, 0);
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
        const uint32_t sp = call.sp();
        call.leave64(t1, bozo::sx32(call.reg(t1) << 16) | (call.reg64(a3) & 0xffff));
        call.leave64(v0, bozo::sx32(call.reg(t0) << 16) | (call.reg64(a2) & 0xffff));
        call.leave(t4, call.read<uint32_t>(sp + 0x30));
        call.move(v1, a1);
        call.write<uint32_t>(sp, call.reg(a0));
        call.leave(a3, call.read<uint32_t>(sp + 0x38));
        call.leave64(t0, call.read<uint64_t>(sp + 0x40));
        call.write<uint32_t>(sp + 4, call.reg(v1));
        call.write<uint32_t>(sp + 8, call.reg(v0));
        call.write<uint32_t>(sp + 0xc, call.reg(t1));
        call.write<uint32_t>(sp + 0x10, call.reg(t2));
        call.write<uint32_t>(sp + 0x14, call.reg(t3));
        call.write<uint32_t>(sp + 0x18, call.reg(t4));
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
    call.leave(v1, call.read<uint32_t>(sym::gStreamingInited));
    if (call.reg(v1) == 0)
    {
        if (call.callGuest(8, drac_kSceCdBreak, kBroken))
            return;
        goto close;
    }
    call.leave(a0, 0x37);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, snd989_kSendNoWait, kSent))
        return;
sent:
    call.leave(v0, 1);
close:
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1bcb10, 0x1bcb2cu, 0x1bcb4cu);
TMB_WAITS(0x1bcb10);

// int snd_StreamSafeCdGetError(void): sceCdGetError() when streaming is not inited, else sceSifGetSreg(9).
TMB_ROUTINE(0x1bcb60, "snd_StreamSafeCdGetError", calls, none)
{
    using namespace snd989_regs;
    constexpr uint32_t kGotError = 0x1bcb7c, kGotSreg = 0x1bcb8c;
    if (call.from != kGotError && call.from != kGotSreg)
    {
        call.leave(v0, 0x480000);
        call.open64(0x10, {{ra, 0}});
        call.leave(v1, call.read<uint32_t>(sym::gStreamingInited));
        if (call.reg(v1) == 0)
        {
            if (call.callGuest(8, drac_kSceCdGetError, kGotError))
                return;
        }
        else
        {
            call.leave(a0, 9);
            if (call.callGuest(8, drac_kSceSifGetSreg, kGotSreg))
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
    using namespace snd989_regs;
    constexpr uint32_t kSet = 0x1bcbb4;
    if (call.from != kSet)
    {
        call.leave(v1, 0x480000);
        call.open64(0x10, {{ra, 0}});
        call.leave(v0, call.read<uint32_t>(sym::gStreamingInited));
        if (call.reg(v0) == 0)
        {
            if (call.callGuest(8, drac_kSceCdCallback, kSet))
                return;
        }
        else
        {
            call.leave(v0, call.read<uint32_t>(sym::gCdCallback));
            call.write<uint32_t>(sym::gCdCallback, call.reg(a0));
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

// int snd_InitMovieSound(a, b, c, d): command 0x3b with the four (4 words), waited for.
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

// int snd_StartMovieSound(a, b, c): command 0x3e with the three (3 words), waited for. v0 is left holding b (the
// original copies a1 through it).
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
        call.leave(v0, call.read<uint32_t>(sym::gLoadCB));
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
        call.write<uint32_t>(sym::gLoadCommand, command);
        call.write<uint32_t>(sym::gLoadCB, call.reg(t0));
        call.leave(a0, sym::gSyncStringBuffer + 4);
        call.write<uint64_t>(sym::gLoadUserData, call.reg64(a3));
        call.move(a1, t2);
        call.write<uint32_t>(sym::gSyncStringBuffer, call.reg(t1));
        if (call.callGuest(8, drac_kStrcpy, copied))
            return;
    copiedName:
        call.leave(v0, call.read<uint32_t>(sym::gCommBusy));
        call.leave(v1, 0x480000);
        if (call.reg(v0) != 0)
        {
            call.leave(v0, 1);
            call.write<uint32_t>(sym::gLoadAwaits, 1);
            goto close;
        }
        call.leave(v0, 0x480000);
        call.write<uint32_t>(sym::gLoadAwaits, 0);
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
    call.leave(a0, 1);
    if (call.callGuest(8, drac_kStreamSafeCdSync, kSynced))
        return;
synced:
    call.leave(v1, 1);
    if (call.reg(v0) != 1)
    {
        call.write<uint32_t>(call.sp(), call.reg(s0));
        call.write<uint32_t>(call.sp() + 4, call.reg(s1));
        snd989_command(call, 3, 2);
        if (call.callGuest(8, snd989_kSendAndWait, kLoaded))
            return;
        goto close;
    }
    call.leave(a0, drac_kCdBusyMessage);
    if (call.callGuest(8, drac_kPrintf, kPrinted))
        return;
printed:
    call.leave(v0, 0);
close:
    call.close64(0x40, kSaves);
}
TMB_RESUMES(0x1bb2d8, 0x1bb2f8u, 0x1bb310u, 0x1bb32cu);
TMB_WAITS(0x1bb2d8);
