// TMB decompilation: combo, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// Combo::ClearSecretCode()
TMB_ROUTINE(0x11f828, "ClearSecretCode__5Combo", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x14u, 0);
    call.write<int32_t>(call.arg(0) + 0xcu, 0);
    call.write<int32_t>(call.arg(0) + 0x10u, 0);
    call.write<int32_t>(call.arg(0) + 0x18u, 0);
}

// ---- Drafted by hand (drafts/q) ----------------------------------------------------------------------------------
//
// Combo, the fields these routines use: +0x0 the combo found (a code), +0x4 the owner given to Init, +0x8, +0xc to
// +0x1c (+0x1c the current frame of the histories), +0x20, +0x24, +0x28, +0x2c, +0x30 (set while combos are
// checked), then eight histories of 60 frames each (4 bytes a frame): history n at +0x34 + n * 0xf0.

namespace
{
    enum : uint32_t
    {
        drq_kClearCombo = 0x11f840
    };

    // The registers a combo check uses: s0 the frame found last, s1 the frames looked at, s2 found, s3 this; a0 or
    // t0 the history, a1 the frame, a2 the frames back, a3 the current frame (the second part's start), v0 the
    // entry's address, v1 the entry.
    enum
    {
        drq_v0 = 2, drq_v1 = 3, drq_a0 = 4, drq_a1 = 5, drq_a2 = 6, drq_a3 = 7, drq_t0 = 8, drq_s0 = 16,
        drq_s1 = 17, drq_s2 = 18, drq_s3 = 19, drq_ra = 31
    };

    // The frame in a1 brought back into the history (a1 + 60 when it is negative), then the entry read: v0 its
    // address in the history in `table`, v1 the entry. `wrapped` is what a1 is when negative (the original adds
    // 0x3b to the start rather than 0x3c to a1 in its first step: the same frame).
    void drq_comboLoad(const Call &call, int table, uint32_t wrapped)
    {
        const bool inside = static_cast<int32_t>(call.reg(drq_a1)) > -1;
        if (!inside)
            call.leave(drq_a1, wrapped);
        call.leave(drq_v0, call.reg(table) + (call.reg(drq_a1) << 2));
        call.leave(drq_v1, call.read<uint32_t>(call.reg(drq_v0)));
    }

    // The first step of a search after the first: from the frame before s0 (a1 already s0 - 1), in the history at
    // this + offset (into `table`; offset 0: the history `table` holds already), s2 cleared.
    void drq_comboNextSearch(const Call &call, int table, uint32_t offset)
    {
        if (offset != 0)
            call.leave(table, call.reg(drq_s3) + offset);
        call.leave(drq_s2, 0);
        call.leave(drq_a2, 1);
        call.leave(drq_s1, call.reg(drq_s1) + 1);
        drq_comboLoad(call, table, call.reg(drq_s0) + 0x3b);
    }

    // A search back through a history (its first entry already in v1, or resumed at `head`) for a frame with the
    // button pressed (an entry not 0; or released, 0), at most `window` frames back from the start in `start` (s0 or a3): found, s2 1 and, when
    // `keep`, s0 the frame (the next search starts before it). s1 counts the frames looked at. False: the thread
    // left at the loop's checkpoint.
    bool drq_comboSearch(const Call &call, int table, int start, int32_t window, bool keep, bool pressed, uint32_t head,
                         bool resumed)
    {
        for (;;)
        {
            if (!resumed)
            {
                if ((call.reg64(drq_v1) != 0) == pressed)
                {
                    if (keep)
                        call.move(drq_s0, drq_a1);
                    call.leave(drq_s2, 1);
                    return true;
                }
                call.leave(drq_a2, call.reg(drq_a2) + 1);
                if (call.checkpoint(32, head))
                    return false;
            }
            resumed = false;
            const bool inWindow = static_cast<int32_t>(call.reg(drq_a2)) < window;
            call.leave(drq_v0, inWindow);
            call.leave(drq_a1, call.reg(start) - call.reg(drq_a2));
            if (!inWindow)
                return true;
            call.leave(drq_s1, call.reg(drq_s1) + 1);
            drq_comboLoad(call, table, call.reg(drq_a1) + 0x3c);
        }
    }

    // One search of a combo's: in the history at this + offset (into the register `table`; 0: the one the register
    // already holds), back at most `window` frames, for a frame with the button pressed (or released); `keep`: s0 the
    // frame found (the next search starts before it). `head` the label of its loop.
    struct DrqComboStep
    {
        uint32_t offset;
        int table;
        int32_t window;
        bool pressed;
        bool keep;
        uint32_t head;
    };

    // A combo: two parts, each a sequence of searches, each search starting before the frame the one before it found
    // (the first one at the current frame, +0x1c), all within 60 frames looked at (s1, whose count goes on from the
    // first part into the second); a part's sequence found stores `code` at +0 and clears the combo (ClearCombo: a
    // call after the first part, a tail call after the second). The first part runs while `trigger` is pressed, the
    // second while leftButtonPressed is, each with +0x30 set (the first part's unless `firstArmed` is false). The first part's "found" (s2) stands into the second
    // part's first search when that one finds nothing. The second part's first search starts from `secondStart` (a3
    // or t0, +0x1c again); `cleared` is the label after the first part's ClearCombo.
    struct DrqCombo
    {
        uint32_t trigger;
        bool firstArmed; // the first part asks +0x30 too
        const DrqComboStep *first;
        int firstCount;
        uint32_t cleared;
        int secondStart;
        const DrqComboStep *second;
        int secondCount;
        uint32_t code;
    };

    // Runs a part's searches from `step` on (resumed at its head when `resumed`). The first search's entry is already
    // read. False: the thread left, or the part found nothing (`found` false then).
    bool drq_comboPart(const Call &call, const DrqComboStep *steps, int count, int step, int firstStart, bool resumed,
                       bool &found)
    {
        found = false;
        for (; step < count; step++)
        {
            const DrqComboStep &s = steps[step];
            if (!drq_comboSearch(call, s.table, step == 0 ? firstStart : drq_s0, s.window, s.keep, s.pressed, s.head,
                                 resumed))
                return false;
            resumed = false;
            if (step + 1 == count)
                break;
            call.leave(drq_a1, call.reg(drq_s0) - 1);
            if (call.reg64(drq_s2) == 0)
                return true;
            drq_comboNextSearch(call, steps[step + 1].table, steps[step + 1].offset);
        }
        found = true;
        return true;
    }

    void drq_combo(const Call &call, const DrqCombo &combo)
    {
        enum
        {
            v0 = drq_v0, v1 = drq_v1, a0 = drq_a0, a1 = drq_a1, a2 = drq_a2, s0 = drq_s0, s1 = drq_s1, s2 = drq_s2,
            s3 = drq_s3, ra = drq_ra
        };
        constexpr uint32_t kFrame = 0x50;
        const auto finish = [&] { call.close64(kFrame, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
        // Where the routine runs on: part 0 or 1, the search, resumed at its loop's head.
        int part = 0, step = 0;
        bool resumed = false;
        const uint32_t from = call.from;
        if (from == combo.cleared)
            part = 1, step = -1;
        else if (from != 0)
        {
            part = -1;
            for (int i = 0; i < combo.firstCount; i++)
                if (combo.first[i].head == from)
                    part = 0, step = i;
            for (int i = 0; i < combo.secondCount; i++)
                if (combo.second[i].head == from)
                    part = 1, step = i;
            if (part < 0)
                return;
            resumed = true;
        }
        if (part == 0)
        {
            bool searching = resumed;
            if (from == 0)
            {
                call.open64(kFrame, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
                call.leave(v0, call.read<uint32_t>(combo.trigger));
                call.move(s3, a0);
                call.leave(s2, 0);
                call.leave(s1, 0);
                call.leave(s0, call.read<uint32_t>(call.reg(s3) + 0x1c));
                if (call.reg64(v0) != 0)
                {
                    if (combo.firstArmed)
                        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x30));
                    call.leave(a1, call.reg(s0) - 1);
                    if (!combo.firstArmed || call.reg64(v0) != 0)
                    {
                        call.leave(a0, call.reg(s3) + combo.first[0].offset);
                        call.leave(a2, 1);
                        call.leave(s1, 1);
                        drq_comboLoad(call, a0, call.reg(s0) + 0x3b);
                        searching = true;
                    }
                }
            }
            if (searching)
            {
                bool found;
                if (!drq_comboPart(call, combo.first, combo.firstCount, step, s0, resumed, found))
                    return;
                if (found)
                {
                    const bool inTime = static_cast<int32_t>(call.reg(s1)) < 60;
                    call.leave(v0, inTime);
                    if (call.reg64(s2) != 0)
                    {
                        call.leave(v0, combo.code);
                        if (inTime)
                        {
                            call.move(a0, s3);
                            call.write<uint32_t>(call.reg(s3), combo.code);
                            if (call.callGuest(8, drq_kClearCombo, combo.cleared))
                                return;
                        }
                    }
                }
            }
            step = -1;
            resumed = false;
        }
        // The second part (step -1: from its start).
        if (step < 0)
        {
            call.leave(v0, call.read<uint32_t>(sym::leftButtonPressed));
            call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
            if (call.reg64(v0) == 0)
                return finish();
            call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x30));
            call.leave(v1, 0xffffffffu);
            if (call.reg64(v0) == 0)
                return finish();
            const int start = combo.secondStart;
            call.leave(start, call.read<uint32_t>(call.reg(s3) + 0x1c));
            call.leave(combo.second[0].table, call.reg(s3) + combo.second[0].offset);
            call.leave(a2, 1);
            call.leave(a1, call.reg(start) - 1);
            call.leave(a0, call.reg(start) + 0x3b);
            call.leave(s1, call.reg(s1) + 1);
            drq_comboLoad(call, combo.second[0].table, call.reg(a0));
            step = 0;
        }
        bool found;
        if (!drq_comboPart(call, combo.second, combo.secondCount, step, combo.secondStart, resumed, found))
            return;
        if (!found)
            return finish();
        const bool inTime = static_cast<int32_t>(call.reg(s1)) < 60;
        call.leave(v0, inTime);
        if (call.reg64(s2) == 0 || !inTime)
            return finish();
        call.leave(v0, combo.code);
        call.move(a0, s3);
        call.write<uint32_t>(call.reg(s3), combo.code);
        finish();
        call.jumpGuest(drq_kClearCombo);
    }
}

// void Combo::CheckMinionCombo(void): nothing.
TMB_ROUTINE(0x11dcb8, "CheckMinionCombo__5Combo", leaf, none)
{
}
TMB_WAITS(0x11dcb8);

// void Combo::Init(int owner): +0x4 the owner, +0x8, +0x24 and +0x28 cleared; ClearSecretCode, then ClearCombo (a
// tail call). s0 this.
TMB_ROUTINE(0x11c718, "Init__5Comboi", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kClearSecretCode = 0x11f828, kCleared = 0x11c73c
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 0x8, 0);
        call.write<uint32_t>(self + 0x24, 0);
        call.write<uint32_t>(self + 0x28, 0);
        call.write<uint32_t>(self + 0x4, call.reg(a1));
        if (call.callGuest(8, kClearSecretCode, kCleared))
            return;
    }
    else if (call.from != kCleared)
        return;
    call.move(a0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(drq_kClearCombo);
}
TMB_RESUMES(0x11c718, 0x11c73cu);
TMB_WAITS(0x11c718);

// void Combo::ClearCombo(void): +0xc to +0x1c, +0x2c, +0x30 and +0x8 cleared, +0x20 too unless the combo found
// (+0) is 4; histories 0 to 5 cleared, 6 and 7 set to 1 (60 frames, the original's pointers v0, v1, a1, a2, a3,
// t0, t1, t2 walking them together, t3 the frames left, t4 1, t5 the combo found).
TMB_ROUTINE(0x11f840, "ClearCombo__5Combo", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    enum : uint32_t
    {
        kNextFrame = 0x11f888
    };
    // The histories in the order the loop writes them, and what each frame gets.
    static constexpr int kPointers[8] = {v0, v1, a1, a2, a3, t0, t1, t2};
    static constexpr int kValues[8] = {0, 0, 0, 0, t4, t4, 0, 0};
    if (call.from == 0)
    {
        const uint32_t self = call.reg(a0);
        call.leave(t5, call.read<uint32_t>(self));
        call.leave(t4, 1);
        call.write<uint32_t>(self + 0xc, 0);
        call.leave(t2, self + 0x4e4);
        call.write<uint32_t>(self + 0x10, 0);
        call.leave(t1, self + 0x3f4);
        call.write<uint32_t>(self + 0x18, 0);
        call.leave(t0, self + 0x6c4);
        call.write<uint32_t>(self + 0x14, 0);
        call.leave(a3, self + 0x5d4);
        call.write<uint32_t>(self + 0x1c, 0);
        call.leave(a2, self + 0x304);
        call.write<uint32_t>(self + 0x30, 0);
        call.leave(a1, self + 0x214);
        call.write<uint32_t>(self + 0x2c, 0);
        call.leave(v1, self + 0x124);
        call.leave(v0, self + 0x34);
        call.leave(t3, 0x3b);
    }
    else if (call.from != kNextFrame)
        return;
    for (;;)
    {
        for (int i = 0; i < 8; i++)
            call.write<uint32_t>(call.reg(kPointers[i]), kValues[i] != 0 ? call.reg(kValues[i]) : 0);
        call.leave(t3, call.reg(t3) - 1);
        for (int i = 0; i < 8; i++)
            call.leave(kPointers[i], call.reg(kPointers[i]) + 4);
        if (static_cast<int32_t>(call.reg(t3)) < 0)
            break;
        if (call.checkpoint(32, kNextFrame))
            return;
    }
    const uint32_t self = call.reg(a0);
    call.leave(v0, 4);
    call.write<uint32_t>(self + 0x8, 0);
    if (call.reg64(t5) != call.reg64(v0))
        call.write<uint32_t>(self + 0x20, 0);
}
TMB_RESUMES(0x11f840, 0x11f888u);
TMB_WAITS(0x11f840);

// void Combo::CheckFreezeCombo(void): drq_combo, code 1. While upPressed (each search: the history, pressed or
// released, and its entry, within how many frames): pressed 1 within 20, pressed 0 within 20. While leftButtonPressed:
// pressed 4 within 15, pressed 5 within 15, pressed 4 within 20.
TMB_ROUTINE(0x11d9d8, "CheckFreezeCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x124, drq_a0, 20, true, true, 0x11da40u},
        {0x34, drq_a0, 20, true, false, 0x11dab8u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x3f4, drq_t0, 15, true, true, 0x11db48u},
        {0x4e4, drq_a0, 15, true, true, 0x11dbc0u},
        {0, drq_t0, 20, true, false, 0x11dc30u},
    };
    drq_combo(call, {sym::upPressed, true, kFirst, 2, 0x11db0cu, drq_a3, kSecond, 3, 1});
}
TMB_RESUMES(0x11d9d8, 0x11da40u, 0x11dab8u, 0x11db0cu, 0x11db48u, 0x11dbc0u, 0x11dc30u);
TMB_WAITS(0x11d9d8);

// void Combo::CheckRearFireCombo(void): drq_combo, code 3. While downPressed (each search: the history, pressed or
// released, and its entry, within how many frames): pressed 3 within 20, pressed 2 within 20. While leftButtonPressed:
// pressed 5 within 15, pressed 7 within 15, pressed 6 within 20.
TMB_ROUTINE(0x11dcc0, "CheckRearFireCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x304, drq_a0, 20, true, true, 0x11dd28u},
        {0x214, drq_a0, 20, true, false, 0x11dda0u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x4e4, drq_t0, 15, true, true, 0x11de30u},
        {0x6c4, drq_a0, 15, true, true, 0x11dea8u},
        {0x5d4, drq_a0, 20, true, false, 0x11df20u},
    };
    drq_combo(call, {sym::downPressed, true, kFirst, 2, 0x11ddf4u, drq_a3, kSecond, 3, 3});
}
TMB_RESUMES(0x11dcc0, 0x11dd28u, 0x11dda0u, 0x11ddf4u, 0x11de30u, 0x11dea8u, 0x11df20u);
TMB_WAITS(0x11dcc0);

// void Combo::CheckSpecUpCombo(void): drq_combo, code 9. While upPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 0 within 15, pressed 0 within 15, released 0 within 15,
// pressed 0 within 15. While leftButtonPressed: pressed 4 within 15, released 4 within 15, pressed 4 within 20,
// released 4 within 20, pressed 4 within 20.
TMB_ROUTINE(0x11e5e8, "CheckSpecUpCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x34, drq_a0, 15, false, true, 0x11e650u},
        {0, drq_a0, 15, true, true, 0x11e6c0u},
        {0, drq_a0, 15, false, true, 0x11e730u},
        {0, drq_a0, 15, true, false, 0x11e7a0u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x3f4, drq_a3, 15, true, true, 0x11e830u},
        {0, drq_a3, 15, false, true, 0x11e8a0u},
        {0, drq_a3, 20, true, true, 0x11e910u},
        {0, drq_a3, 20, false, true, 0x11e980u},
        {0, drq_a3, 20, true, false, 0x11e9f0u},
    };
    drq_combo(call, {sym::upPressed, true, kFirst, 4, 0x11e7f4u, drq_t0, kSecond, 5, 9});
}
TMB_RESUMES(0x11e5e8, 0x11e650u, 0x11e6c0u, 0x11e730u, 0x11e7a0u, 0x11e7f4u, 0x11e830u, 0x11e8a0u, 0x11e910u, 0x11e980u, 0x11e9f0u);
TMB_WAITS(0x11e5e8);

// void Combo::CheckSpecDownCombo(void): drq_combo, code 10. While downPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 1 within 15, pressed 1 within 15, released 1 within 15,
// pressed 1 within 15. While leftButtonPressed: pressed 5 within 15, released 5 within 15, pressed 5 within 20,
// released 5 within 20, pressed 5 within 20.
TMB_ROUTINE(0x11ea78, "CheckSpecDownCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x124, drq_a0, 15, false, true, 0x11eae0u},
        {0, drq_a0, 15, true, true, 0x11eb50u},
        {0, drq_a0, 15, false, true, 0x11ebc0u},
        {0, drq_a0, 15, true, false, 0x11ec30u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x4e4, drq_a3, 15, true, true, 0x11ecc0u},
        {0, drq_a3, 15, false, true, 0x11ed30u},
        {0, drq_a3, 20, true, true, 0x11eda0u},
        {0, drq_a3, 20, false, true, 0x11ee10u},
        {0, drq_a3, 20, true, false, 0x11ee80u},
    };
    drq_combo(call, {sym::downPressed, true, kFirst, 4, 0x11ec84u, drq_t0, kSecond, 5, 10});
}
TMB_RESUMES(0x11ea78, 0x11eae0u, 0x11eb50u, 0x11ebc0u, 0x11ec30u, 0x11ec84u, 0x11ecc0u, 0x11ed30u, 0x11eda0u, 0x11ee10u, 0x11ee80u);
TMB_WAITS(0x11ea78);

// void Combo::CheckSpecLeftCombo(void): drq_combo, code 11. While leftPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 2 within 15, pressed 2 within 15, released 2 within 15,
// pressed 2 within 15. While leftButtonPressed: pressed 6 within 15, released 6 within 15, pressed 6 within 20,
// released 6 within 20, pressed 6 within 20.
TMB_ROUTINE(0x11ef08, "CheckSpecLeftCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x214, drq_a0, 15, false, true, 0x11ef70u},
        {0, drq_a0, 15, true, true, 0x11efe0u},
        {0, drq_a0, 15, false, true, 0x11f050u},
        {0, drq_a0, 15, true, false, 0x11f0c0u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x5d4, drq_a3, 15, true, true, 0x11f150u},
        {0, drq_a3, 15, false, true, 0x11f1c0u},
        {0, drq_a3, 20, true, true, 0x11f230u},
        {0, drq_a3, 20, false, true, 0x11f2a0u},
        {0, drq_a3, 20, true, false, 0x11f310u},
    };
    drq_combo(call, {sym::leftPressed, true, kFirst, 4, 0x11f114u, drq_t0, kSecond, 5, 11});
}
TMB_RESUMES(0x11ef08, 0x11ef70u, 0x11efe0u, 0x11f050u, 0x11f0c0u, 0x11f114u, 0x11f150u, 0x11f1c0u, 0x11f230u, 0x11f2a0u, 0x11f310u);
TMB_WAITS(0x11ef08);

// void Combo::CheckSpecRightCombo(void): drq_combo, code 12. While rightPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 3 within 15, pressed 3 within 15, released 3 within 15,
// pressed 3 within 15. While leftButtonPressed: pressed 7 within 15, released 7 within 15, pressed 7 within 20,
// released 7 within 20, pressed 7 within 20.
TMB_ROUTINE(0x11f398, "CheckSpecRightCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x304, drq_a0, 15, false, true, 0x11f400u},
        {0, drq_a0, 15, true, true, 0x11f470u},
        {0, drq_a0, 15, false, true, 0x11f4e0u},
        {0, drq_a0, 15, true, false, 0x11f550u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x6c4, drq_a3, 15, true, true, 0x11f5e0u},
        {0, drq_a3, 15, false, true, 0x11f650u},
        {0, drq_a3, 20, true, true, 0x11f6c0u},
        {0, drq_a3, 20, false, true, 0x11f730u},
        {0, drq_a3, 20, true, false, 0x11f7a0u},
    };
    drq_combo(call, {sym::rightPressed, true, kFirst, 4, 0x11f5a4u, drq_t0, kSecond, 5, 12});
}
TMB_RESUMES(0x11f398, 0x11f400u, 0x11f470u, 0x11f4e0u, 0x11f550u, 0x11f5a4u, 0x11f5e0u, 0x11f650u, 0x11f6c0u, 0x11f730u, 0x11f7a0u);
TMB_WAITS(0x11f398);

// void Combo::CheckCloakCombo(void): drq_combo, code 8. While downPressed (each search: the history, pressed or
// released, and its entry, within how many frames): released 1 within 15, pressed 1 within 15, pressed 2 within 15,
// released 2 within 15, pressed 2 within 15. While leftButtonPressed: pressed 5 within 15, released 5 within 15,
// pressed 5 within 15, released 5 within 15, pressed 6 within 15, released 6 within 15, pressed 6 within 15.
TMB_ROUTINE(0x11d3e8, "CheckCloakCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x124, drq_a0, 15, false, true, 0x11d450u},
        {0, drq_a0, 15, true, true, 0x11d4c0u},
        {0x214, drq_a0, 15, true, true, 0x11d538u},
        {0, drq_a0, 15, false, true, 0x11d5a8u},
        {0, drq_a0, 15, true, false, 0x11d618u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x4e4, drq_t0, 15, true, true, 0x11d6a8u},
        {0, drq_t0, 15, false, true, 0x11d718u},
        {0, drq_t0, 15, true, true, 0x11d788u},
        {0, drq_t0, 15, false, true, 0x11d7f8u},
        {0x5d4, drq_a0, 15, true, true, 0x11d870u},
        {0, drq_a0, 15, false, true, 0x11d8e0u},
        {0, drq_a0, 15, true, false, 0x11d950u},
    };
    drq_combo(call, {sym::downPressed, true, kFirst, 5, 0x11d66cu, drq_a3, kSecond, 7, 8});
}
TMB_RESUMES(0x11d3e8, 0x11d450u, 0x11d4c0u, 0x11d538u, 0x11d5a8u, 0x11d618u, 0x11d66cu, 0x11d6a8u, 0x11d718u, 0x11d788u, 0x11d7f8u, 0x11d870u, 0x11d8e0u, 0x11d950u);
TMB_WAITS(0x11d3e8);

// void Combo::CheckShieldCombo(void): drq_combo, code 7. While downPressed (+0x30 not asked) (each search: the history,
// pressed or released, and its entry, within how many frames): released 1 within 15, pressed 1 within 15, released 1
// within 15, pressed 3 within 15, released 3 within 15, pressed 3 within 15. While leftButtonPressed: pressed 5 within
// 15, released 5 within 15, pressed 5 within 15, released 5 within 15, pressed 7 within 15, released 7 within 15,
// pressed 7 within 15.
TMB_ROUTINE(0x11cd88, "CheckShieldCombo__5Combo", calls, none)
{
    static constexpr DrqComboStep kFirst[] = {
        {0x124, drq_a0, 15, false, true, 0x11cde8u},
        {0, drq_a0, 15, true, true, 0x11ce58u},
        {0, drq_a0, 15, false, true, 0x11cec8u},
        {0x304, drq_a0, 15, true, true, 0x11cf40u},
        {0, drq_a0, 15, false, true, 0x11cfb0u},
        {0, drq_a0, 15, true, true, 0x11d020u},
    };
    static constexpr DrqComboStep kSecond[] = {
        {0x4e4, drq_t0, 15, true, true, 0x11d0b8u},
        {0, drq_t0, 15, false, true, 0x11d128u},
        {0, drq_t0, 15, true, true, 0x11d198u},
        {0, drq_t0, 15, false, true, 0x11d208u},
        {0x6c4, drq_a0, 15, true, true, 0x11d280u},
        {0, drq_a0, 15, false, true, 0x11d2f0u},
        {0, drq_a0, 15, true, false, 0x11d360u},
    };
    drq_combo(call, {sym::downPressed, false, kFirst, 6, 0x11d078u, drq_a3, kSecond, 7, 7});
}
TMB_RESUMES(0x11cd88, 0x11cde8u, 0x11ce58u, 0x11cec8u, 0x11cf40u, 0x11cfb0u, 0x11d020u, 0x11d078u, 0x11d0b8u, 0x11d128u, 0x11d198u, 0x11d208u, 0x11d280u, 0x11d2f0u, 0x11d360u);
TMB_WAITS(0x11cd88);
// void Combo::CheckDropMineCombo(void): looks for the drop-mine button sequence in the 60-frame input rings (one word
// per frame, the newest at +0x1c, indexes wrapping below 0 by +60). While active (+0x30) the frame time is added to
// +0x20 (timerGetFieldsLastFrame). With downPressed: the latest press in ring +0x214 within 20 frames, then one before
// it in ring +0x304 within 20; with leftButtonPressed: rings +0x4e4 (15), +0x5d4 (15), +0x6c4 (20). Found in fewer
// than 60 frames all told (s1), it is armed (+0x2c = 1). Armed and both buttons released: the combo fires (+0 = 4)
// and the tail call clearCombo.
// s2 this, s0 the frame found, s1 frames looked at, s3 found, a2 the ring index.
TMB_ROUTINE(0x11dfa8, "CheckDropMineCombo__5Combo", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kClearCombo = 0x11f840, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterTimerGetFieldsLastFrame1 = 0x11dfec, kAfterTimerGetFieldsLastFrame2 = 0x11e120, kSearchDown1 = 0x11e03c, kSearchDown2 = 0x11e0b0, kSearchLeft1 = 0x11e158, kSearchLeft2 = 0x11e1d0, kSearchLeft3 = 0x11e248
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldsLastFrame1:
        goto afterTimerGetFieldsLastFrame1;
    case kSearchDown1:
        goto searchDown1;
    case kSearchDown2:
        goto searchDown2;
    case kAfterTimerGetFieldsLastFrame2:
        goto afterTimerGetFieldsLastFrame2;
    case kSearchLeft1:
        goto searchLeft1;
    case kSearchLeft2:
        goto searchLeft2;
    case kSearchLeft3:
        goto searchLeft3;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
    call.leave(v0, call.read<uint32_t>(sym::downPressed));
    call.leave(s3, 0);
    call.move(s2, a0);
    call.leave(s1, 0);
    call.leave(s0, call.read<uint32_t>(call.reg(s2) + 0x1c));
    if (call.reg64(v0) == 0)
        goto noDown;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(t1, call.read<uint32_t>(sym::leftButtonPressed));
    if (call.reg64(v0) == 0)
        goto checkLeft;
    call.leave(s1, 1);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame1)) return;
afterTimerGetFieldsLastFrame1:
    call.leave(a3, call.read<uint32_t>(call.reg(s2) + 0x1c));
    call.leave(v1, 0xffffffff);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.leave(t0, call.reg(s2) + 0x214);
    call.leave(a2, call.reg(a3) - 0x1);
    call.leave(a1, call.reg(a3) + 0x3b);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.reg64(v1) == 0)
        call.leave64(a2, call.reg64(a1));
    call.write<uint32_t>(call.reg(s2) + 0x20, call.reg(a0));
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a0, 1);
    if (call.reg64(v1) == 0)
        goto startDown1;
    call.move(s0, a2);
    call.leave(s3, 1);
    call.leave(t1, call.read<uint32_t>(sym::leftButtonPressed));
    goto checkDown1;
startDown1:
    call.leave(t1, call.read<uint32_t>(sym::leftButtonPressed));
searchDown1:
    call.leave(a0, call.reg(a0) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 20);
    call.leave(a2, call.reg(a3) - call.reg(a0));
    if (call.reg64(v0) == 0)
        goto checkDown1;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(s1, call.reg(s1) + 1);
    if (call.reg64(v1) == 0)
    {
        if (call.checkpoint(32, kSearchDown1)) return;
        goto searchDown1;
    }
    call.move(s0, a2);
    call.leave(s3, 1);
checkDown1:
    call.leave(a2, call.reg(s0) - 0x1);
    if (call.reg64(s3) == 0)
        goto checkLeft;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(s0) + 0x3b);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(a1, call.reg(s2) + 0x304);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(s3, 0);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(s1, call.reg(s1) + 1);
    goto testDown2;
searchDown2:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 20);
    call.leave(a2, call.reg(s0) - call.reg(a0));
    if (call.reg64(v0) == 0)
        goto downFound;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
testDown2:
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kSearchDown2)) return;
        goto searchDown2;
    }
    call.leave(s3, 1);
downFound:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 60);
    if (call.reg64(s3) == 0)
        goto checkLeft;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto checkLeft;
    }
    call.write<uint32_t>(call.reg(s2) + 0x2c, call.reg(v0));
    goto checkLeft;
noDown:
    call.leave(t1, call.read<uint32_t>(sym::leftButtonPressed));
checkLeft:
    if (call.reg64(t1) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2c));
        goto armed;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x30));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2c));
        goto armed;
    }
    call.leave(s1, call.reg(s1) + 1);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame2)) return;
afterTimerGetFieldsLastFrame2:
    call.leave(a3, call.read<uint32_t>(call.reg(s2) + 0x1c));
    call.leave(v1, 0xffffffff);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.leave(t0, call.reg(s2) + 0x4e4);
    call.leave(a2, call.reg(a3) - 0x1);
    call.leave(a1, call.reg(a3) + 0x3b);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.reg64(v1) == 0)
        call.leave64(a2, call.reg64(a1));
    call.write<uint32_t>(call.reg(s2) + 0x20, call.reg(a0));
    call.leave(v0, call.reg(a2) << 2);
    call.leave(a0, 1);
    goto testLeft1;
searchLeft1:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 15);
    call.leave(a2, call.reg(a3) - call.reg(a0));
    if (call.reg64(v0) == 0)
        goto checkLeft1;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a2) << 2);
testLeft1:
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kSearchLeft1)) return;
        goto searchLeft1;
    }
    call.move(s0, a2);
    call.leave(s3, 1);
checkLeft1:
    call.leave(a2, call.reg(s0) - 0x1);
    if (call.reg64(s3) == 0)
        goto checkArmed;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(s0) + 0x3b);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(a1, call.reg(s2) + 0x5d4);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(s3, 0);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(s1, call.reg(s1) + 1);
    goto testLeft2;
searchLeft2:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 15);
    call.leave(a2, call.reg(s0) - call.reg(a0));
    if (call.reg64(v0) == 0)
        goto checkLeft2;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
testLeft2:
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kSearchLeft2)) return;
        goto searchLeft2;
    }
    call.move(s0, a2);
    call.leave(s3, 1);
checkLeft2:
    call.leave(a2, call.reg(s0) - 0x1);
    if (call.reg64(s3) == 0)
        goto checkArmed;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(s0) + 0x3b);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(a1, call.reg(s2) + 0x6c4);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(s3, 0);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(a0, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(s1, call.reg(s1) + 1);
    goto testLeft3;
searchLeft3:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 20);
    call.leave(a2, call.reg(s0) - call.reg(a0));
    if (call.reg64(v0) == 0)
        goto leftFound;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
testLeft3:
    if (call.reg64(v1) == 0)
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kSearchLeft3)) return;
        goto searchLeft3;
    }
    call.leave(s3, 1);
leftFound:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 60);
    if (call.reg64(s3) == 0)
        goto checkArmed;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto checkArmed;
    }
    call.write<uint32_t>(call.reg(s2) + 0x2c, call.reg(v0));
checkArmed:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2c));
armed:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::downPressed));
        if (c)
            goto notArmed;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v0) != 0)
        goto downHeld;
    call.leave(v0, call.read<uint32_t>(sym::leftButtonPressed));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) != 0)
        goto leftHeld;
    call.leave(v0, 4);
    call.move(a0, s2);
    call.write<uint32_t>(call.reg(s2), call.reg(v0));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kClearCombo);
    return;
notArmed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
downHeld:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
leftHeld:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x11dfa8, 0x11dfecu, 0x11e03cu, 0x11e0b0u, 0x11e120u, 0x11e158u, 0x11e1d0u, 0x11e248u);
TMB_WAITS(0x11dfa8);

// void Combo::CheckGasCanCombo(void): looks for the gas-can sequence in the same 60-frame input rings (see
// CheckDropMineCombo). While active (+0x30) the frame time is added to +0x20. With downPressed: ring +0x34 within 20
// frames, then ring +0x124 within 20; with leftButtonPressed: rings +0x4e4 (15), +0x3f4 (15), +0x4e4 (20). Found in
// fewer than 60 frames the combo fires (+0 = 6) and clearCombo runs (a call after the down sequence, the tail call
// after the left one).
// s2 this, s0 the frame found, s1 frames looked at, s3 found, a2 the ring index.
TMB_ROUTINE(0x11e2f8, "CheckGasCanCombo__5Combo", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kClearCombo = 0x11f840, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterTimerGetFieldsLastFrame = 0x11e33c, kAfterClearCombo = 0x11e43c, kSearchDown1 = 0x11e370, kSearchDown2 = 0x11e3e8, kSearchLeft1 = 0x11e478, kSearchLeft2 = 0x11e4f0, kSearchLeft3 = 0x11e560
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldsLastFrame:
        goto afterTimerGetFieldsLastFrame;
    case kSearchDown1:
        goto searchDown1;
    case kSearchDown2:
        goto searchDown2;
    case kAfterClearCombo:
        goto afterClearCombo;
    case kSearchLeft1:
        goto searchLeft1;
    case kSearchLeft2:
        goto searchLeft2;
    case kSearchLeft3:
        goto searchLeft3;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
    call.leave(v0, call.read<uint32_t>(sym::downPressed));
    call.leave(s3, 0);
    call.move(s2, a0);
    call.leave(s1, 0);
    call.leave(s0, call.read<uint32_t>(call.reg(s2) + 0x1c));
    if (call.reg64(v0) == 0)
        goto afterClearCombo;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x30));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::leftButtonPressed));
        if (c)
            goto checkLeft;
    }
    call.leave(s1, 1);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame)) return;
afterTimerGetFieldsLastFrame:
    call.leave(a3, call.read<uint32_t>(call.reg(s2) + 0x1c));
    call.leave(v1, 0xffffffff);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.leave(t0, call.reg(s2) + 0x34);
    call.leave(a2, call.reg(a3) - 0x1);
    call.leave(a1, call.reg(a3) + 0x3b);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.reg64(v1) == 0)
        call.leave64(a2, call.reg64(a1));
    call.write<uint32_t>(call.reg(s2) + 0x20, call.reg(a0));
    call.leave(v0, call.reg(a2) << 2);
    call.leave(a1, 1);
    goto testDown1;
searchDown1:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 20);
    call.leave(a2, call.reg(a3) - call.reg(a1));
    if (call.reg64(v0) == 0)
        goto checkDown1;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a2) << 2);
testDown1:
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(v1) == 0)
    {
        call.leave(a1, call.reg(a1) + 1);
        if (call.checkpoint(32, kSearchDown1)) return;
        goto searchDown1;
    }
    call.move(s0, a2);
    call.leave(s3, 1);
checkDown1:
    call.leave(a2, call.reg(s0) - 0x1);
    if (call.reg64(s3) == 0)
        goto afterClearCombo;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(s0) + 0x3b);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(a0, call.reg(s2) + 0x124);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(s3, 0);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(a1, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(s1, call.reg(s1) + 1);
    goto testDown2;
searchDown2:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 20);
    call.leave(a2, call.reg(s0) - call.reg(a1));
    if (call.reg64(v0) == 0)
        goto downFound;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
testDown2:
    if (call.reg64(v1) == 0)
    {
        call.leave(a1, call.reg(a1) + 1);
        if (call.checkpoint(32, kSearchDown2)) return;
        goto searchDown2;
    }
    call.leave(s3, 1);
downFound:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 60);
    if (call.reg64(s3) == 0)
        goto afterClearCombo;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 6);
        if (c)
            goto afterClearCombo;
    }
    call.move(a0, s2);
    call.write<uint32_t>(call.reg(s2), call.reg(v0));
    if (call.callGuest(8, kClearCombo, kAfterClearCombo)) return;
afterClearCombo:
    call.leave(v0, call.read<uint32_t>(sym::leftButtonPressed));
checkLeft:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(v1, 0xffffffff);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a3, call.read<uint32_t>(call.reg(s2) + 0x1c));
    call.leave(t0, call.reg(s2) + 0x4e4);
    call.leave(a1, 1);
    call.leave(a2, call.reg(a3) - 0x1);
    call.leave(a0, call.reg(a3) + 0x3b);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(s1, call.reg(s1) + 1);
    if (call.reg64(v1) == 0)
        call.leave64(a2, call.reg64(a0));
    goto testLeft1;
searchLeft1:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 15);
    call.leave(a2, call.reg(a3) - call.reg(a1));
    if (call.reg64(v0) == 0)
        goto checkLeft1;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s1, call.reg(s1) + 1);
testLeft1:
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(v1) == 0)
    {
        call.leave(a1, call.reg(a1) + 1);
        if (call.checkpoint(32, kSearchLeft1)) return;
        goto searchLeft1;
    }
    call.move(s0, a2);
    call.leave(s3, 1);
checkLeft1:
    call.leave(a2, call.reg(s0) - 0x1);
    if (call.reg64(s3) == 0)
        goto notFound;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(s0) + 0x3b);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(a0, call.reg(s2) + 0x3f4);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(s3, 0);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(a1, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(s1, call.reg(s1) + 1);
    goto testLeft2;
searchLeft2:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 15);
    call.leave(a2, call.reg(s0) - call.reg(a1));
    if (call.reg64(v0) == 0)
        goto checkLeft2;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
testLeft2:
    if (call.reg64(v1) == 0)
    {
        call.leave(a1, call.reg(a1) + 1);
        if (call.checkpoint(32, kSearchLeft2)) return;
        goto searchLeft2;
    }
    call.move(s0, a2);
    call.leave(s3, 1);
checkLeft2:
    call.leave(a2, call.reg(s0) - 0x1);
    if (call.reg64(s3) == 0)
        goto notFound;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(s0) + 0x3b);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s3, 0);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(a1, 1);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(s1, call.reg(s1) + 1);
    goto testLeft3;
searchLeft3:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 20);
    call.leave(a2, call.reg(s0) - call.reg(a1));
    if (call.reg64(v0) == 0)
        goto leftFound;
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(v1, call.reg(a2) + 0x3c);
    if (call.reg64(v0) == 0)
        call.leave64(a2, call.reg64(v1));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(t0) + call.reg(v0));
testLeft3:
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(v1) == 0)
    {
        call.leave(a1, call.reg(a1) + 1);
        if (call.checkpoint(32, kSearchLeft3)) return;
        goto searchLeft3;
    }
    call.leave(s3, 1);
leftFound:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 60);
    if (call.reg64(s3) == 0)
        goto notFound;
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(v0, 6);
    call.move(a0, s2);
    call.write<uint32_t>(call.reg(s2), call.reg(v0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kClearCombo);
    return;
notFound:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
done:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x11e2f8, 0x11e33cu, 0x11e370u, 0x11e3e8u, 0x11e43cu, 0x11e478u, 0x11e4f0u, 0x11e560u);
TMB_WAITS(0x11e2f8);

// void Combo::Update(Vehicle *car): reads the pad each frame. +0 cleared, the frame count +8 stepped; the buttons of
// pad +4 (inputGetInput) go to upPressed (0x10), downPressed (0x40), leftPressed (0x80), rightPressed (0x20),
// trianglePressed (0x1000), circlePressed (0x2000), xPressed (0x4000), squarePressed (0x8000), L1Pressed (0x400),
// L2Pressed (0x100), R1Pressed (0x800), R2Pressed (0x200), selectPressed (1), leftButtonPressed (2). The ring index
// +0x1c steps (0..59) and the d-pad goes to the rings +0x34 (up), +0x124 (down), +0x214 (left), +0x304 (right); the
// two analog axes (inputFixAnalogValue 2 and 3, kept in joyStick) mark below -126 / above 126 in rings +0x5d4/+0x6c4
// and +0x3f4/+0x4e4. Secret codes: once all is released (+0xc) the next press is recorded as a digit (up 1, down 2,
// left 3, right 4, with L1+L2+R1+R2 held triangle 5, circle 6, x 7, square 8, select 13) in the 4-byte code +0x18
// (+0x10 digits, +0x14 time reset); with L1+L2+R1+R2 held a known code (0x02080808, 0x00050505, ...) is stored in +0
// and clearSecretCode runs, as it does when +0x14 passes 30 frames or after 4 digits. While active (+0x30) the
// combos are checked (shield, cloak, freeze, rear fire, drop mine; gas can for car +0x2140 = 4; the four special
// directions for 1); with nothing held and the analog rings clear the combos turn active. +0x28 counts frames and at
// 1201 clears +0x24.
// s0 this, s1 car.
TMB_ROUTINE(0x11c750, "Update__5ComboP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCheckShieldCombo = 0x11cd88, kCheckCloakCombo = 0x11d3e8, kCheckFreezeCombo = 0x11d9d8, kCheckRearFireCombo = 0x11dcc0, kCheckDropMineCombo = 0x11dfa8, kCheckGasCanCombo = 0x11e2f8, kCheckSpecUpCombo = 0x11e5e8, kCheckSpecDownCombo = 0x11ea78, kCheckSpecLeftCombo = 0x11ef08, kCheckSpecRightCombo = 0x11f398, kClearSecretCode = 0x11f828, kInputGetInput = 0x1d8770, kInputFixAnalogValue = 0x1d8da8, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterInputGetInput1 = 0x11c784, kAfterInputGetInput2 = 0x11c798, kAfterInputGetInput3 = 0x11c7ac, kAfterInputGetInput4 = 0x11c7c0, kAfterInputGetInput5 = 0x11c7d4, kAfterInputGetInput6 = 0x11c7e8, kAfterInputGetInput7 = 0x11c7fc, kAfterInputGetInput8 = 0x11c810, kAfterInputGetInput9 = 0x11c824, kAfterInputGetInput10 = 0x11c838, kAfterInputGetInput11 = 0x11c84c, kAfterInputGetInput12 = 0x11c860, kAfterInputGetInput13 = 0x11c874, kAfterInputGetInput14 = 0x11c888, kAfterInputFixAnalogValue1 = 0x11c8e4, kAfterInputFixAnalogValue2 = 0x11c94c, kAfterClearSecretCode1 = 0x11cb9c, kAfterTimerGetFieldsLastFrame = 0x11cc20, kAfterClearSecretCode2 = 0x11cc3c, kAfterClearSecretCode3 = 0x11cc54, kAfterCheckShieldCombo = 0x11cc68, kAfterCheckCloakCombo = 0x11cc70, kAfterCheckFreezeCombo = 0x11cc78, kAfterCheckRearFireCombo = 0x11cc80, kAfterCheckDropMineCombo = 0x11cc88, kAfterCheckGasCanCombo = 0x11cca0, kAfterCheckSpecUpCombo = 0x11ccb8, kAfterCheckSpecDownCombo = 0x11ccc0, kAfterCheckSpecLeftCombo = 0x11ccc8, kAfterCheckSpecRightCombo = 0x11ccd0
    };
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterInputGetInput1:
        goto afterInputGetInput1;
    case kAfterInputGetInput2:
        goto afterInputGetInput2;
    case kAfterInputGetInput3:
        goto afterInputGetInput3;
    case kAfterInputGetInput4:
        goto afterInputGetInput4;
    case kAfterInputGetInput5:
        goto afterInputGetInput5;
    case kAfterInputGetInput6:
        goto afterInputGetInput6;
    case kAfterInputGetInput7:
        goto afterInputGetInput7;
    case kAfterInputGetInput8:
        goto afterInputGetInput8;
    case kAfterInputGetInput9:
        goto afterInputGetInput9;
    case kAfterInputGetInput10:
        goto afterInputGetInput10;
    case kAfterInputGetInput11:
        goto afterInputGetInput11;
    case kAfterInputGetInput12:
        goto afterInputGetInput12;
    case kAfterInputGetInput13:
        goto afterInputGetInput13;
    case kAfterInputGetInput14:
        goto afterInputGetInput14;
    case kAfterInputFixAnalogValue1:
        goto afterInputFixAnalogValue1;
    case kAfterInputFixAnalogValue2:
        goto afterInputFixAnalogValue2;
    case kAfterClearSecretCode1:
        goto afterClearSecretCode1;
    case kAfterTimerGetFieldsLastFrame:
        goto afterTimerGetFieldsLastFrame;
    case kAfterClearSecretCode2:
        goto afterClearSecretCode2;
    case kAfterClearSecretCode3:
        goto afterClearSecretCode3;
    case kAfterCheckShieldCombo:
        goto afterCheckShieldCombo;
    case kAfterCheckCloakCombo:
        goto afterCheckCloakCombo;
    case kAfterCheckFreezeCombo:
        goto afterCheckFreezeCombo;
    case kAfterCheckRearFireCombo:
        goto afterCheckRearFireCombo;
    case kAfterCheckDropMineCombo:
        goto afterCheckDropMineCombo;
    case kAfterCheckGasCanCombo:
        goto afterCheckGasCanCombo;
    case kAfterCheckSpecUpCombo:
        goto afterCheckSpecUpCombo;
    case kAfterCheckSpecDownCombo:
        goto afterCheckSpecDownCombo;
    case kAfterCheckSpecLeftCombo:
        goto afterCheckSpecLeftCombo;
    case kAfterCheckSpecRightCombo:
        goto afterCheckSpecRightCombo;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.move(s1, a1);
    call.move(s0, a0);
    call.write<uint32_t>(call.reg(s0), 0);
    call.leave(a0, 0x10);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(s0) + 8, call.reg(v0));
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput1)) return;
afterInputGetInput1:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::upPressed, call.reg(v0));
    call.leave(a0, 0x40);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput2)) return;
afterInputGetInput2:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::downPressed, call.reg(v0));
    call.leave(a0, 0x80);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput3)) return;
afterInputGetInput3:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::leftPressed, call.reg(v0));
    call.leave(a0, 0x20);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput4)) return;
afterInputGetInput4:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::rightPressed, call.reg(v0));
    call.leave(a0, 0x1000);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput5)) return;
afterInputGetInput5:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::trianglePressed, call.reg(v0));
    call.leave(a0, 0x2000);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput6)) return;
afterInputGetInput6:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::circlePressed, call.reg(v0));
    call.leave(a0, 0x4000);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput7)) return;
afterInputGetInput7:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::xPressed, call.reg(v0));
    call.leave64(a0, 0 | 0x8000ull);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput8)) return;
afterInputGetInput8:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::squarePressed, call.reg(v0));
    call.leave(a0, 0x400);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput9)) return;
afterInputGetInput9:
    call.leave(v1, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::L1Pressed, call.reg(v1));
    call.leave(a0, 0x100);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput10)) return;
afterInputGetInput10:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::L2Pressed, call.reg(v0));
    call.leave(a0, 0x800);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput11)) return;
afterInputGetInput11:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::R1Pressed, call.reg(v0));
    call.leave(a0, 0x200);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput12)) return;
afterInputGetInput12:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::R2Pressed, call.reg(v0));
    call.leave(a0, 1);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput13)) return;
afterInputGetInput13:
    call.leave(v0, 0 < call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(sym::selectPressed, call.reg(v0));
    call.leave(a0, 2);
    if (call.callGuest(8, kInputGetInput, kAfterInputGetInput14)) return;
afterInputGetInput14:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x1c));
    call.write<uint32_t>(sym::leftButtonPressed, call.reg(v0));
    call.leave(v1, call.reg(v1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 60);
    call.write<uint32_t>(call.reg(s0) + 0x1c, call.reg(v1));
    if (call.reg64(v0) != 0)
        goto storeDpad;
    call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
storeDpad:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x1c));
    call.leave(a0, 2);
    call.leave(a2, call.read<uint32_t>(sym::upPressed));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(a3, call.read<uint32_t>(sym::downPressed));
    call.leave(a1, call.reg(s0) + call.reg(v1));
    call.leave(t0, call.read<uint32_t>(sym::leftPressed));
    call.write<uint32_t>(call.reg(a1) + 0x34, call.reg(a2));
    call.move(v0, a1);
    call.write<uint32_t>(call.reg(v0) + 0x124, call.reg(a3));
    call.move(v1, a1);
    call.leave(v0, call.read<uint32_t>(sym::rightPressed));
    call.write<uint32_t>(call.reg(a1) + 0x214, call.reg(t0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.write<uint32_t>(call.reg(v1) + 0x304, call.reg(v0));
    if (call.callGuest(8, kInputFixAnalogValue, kAfterInputFixAnalogValue1)) return;
afterInputFixAnalogValue1:
    call.move(v1, v0);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < -126);
    call.write<uint32_t>(sym::joyStick, call.reg(v1));
    if (call.reg64(v0) == 0)
        goto checkRight;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    call.leave(v1, 1);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x5d4, call.reg(v1));
    goto analogY;
checkRight:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 127);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
        if (c)
            goto analogXCentered;
    }
    call.leave(v1, 1);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x6c4, call.reg(v1));
    goto analogY;
analogXCentered:
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(s0) + call.reg(v0));
    call.move(v0, v1);
    call.write<uint32_t>(call.reg(v1) + 0x5d4, 0);
    call.write<uint32_t>(call.reg(v0) + 0x6c4, 0);
analogY:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(a0, 3);
    if (call.callGuest(8, kInputFixAnalogValue, kAfterInputFixAnalogValue2)) return;
afterInputFixAnalogValue2:
    call.move(v1, v0);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < -126);
    call.write<uint32_t>(sym::joyStick, call.reg(v1));
    if (call.reg64(v0) == 0)
        goto checkDown;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    call.leave(v1, 1);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x3f4, call.reg(v1));
    goto secretCode;
checkDown:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 127);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
        if (c)
            goto analogYCentered;
    }
    call.leave(v1, 1);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x4e4, call.reg(v1));
    goto secretCode;
analogYCentered:
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(s0) + call.reg(v0));
    call.move(v0, v1);
    call.write<uint32_t>(call.reg(v1) + 0x3f4, 0);
    call.write<uint32_t>(call.reg(v0) + 0x4e4, 0);
secretCode:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xc));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::upPressed));
        if (c)
            goto waitRelease;
    }
    call.leave(v1, 1);
    if (call.reg64(v0) == 0)
        goto checkDownDigit;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    goto storeDigit;
checkDownDigit:
    call.leave(v0, call.read<uint32_t>(sym::downPressed));
    call.leave(v1, 2);
    if (call.reg64(v0) == 0)
        goto checkLeftDigit;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    goto storeDigit;
checkLeftDigit:
    call.leave(v0, call.read<uint32_t>(sym::leftPressed));
    call.leave(v1, 3);
    if (call.reg64(v0) == 0)
        goto checkRightDigit;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    goto storeDigit;
checkRightDigit:
    call.leave(v0, call.read<uint32_t>(sym::rightPressed));
    call.leave(v1, 4);
    if (call.reg64(v0) == 0)
        goto checkShoulders;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    goto storeDigit;
checkShoulders:
    call.leave(v1, call.read<uint32_t>(sym::L1Pressed));
    call.leave(v0, call.read<uint32_t>(sym::L2Pressed));
    if (call.reg64(v1) == 0)
        goto checkSelect;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::R1Pressed));
        if (c)
            goto checkSelect;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::R2Pressed));
        if (c)
            goto checkSelect;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::trianglePressed));
        if (c)
            goto checkSelect;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::circlePressed));
        if (c)
            goto checkCircle;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(v1, 5);
    goto storeDigit;
checkCircle:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::xPressed));
        if (c)
            goto checkX;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(v1, 6);
    goto storeDigit;
checkX:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::squarePressed));
        if (c)
            goto checkSquare;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(v1, 7);
    goto storeDigit;
checkSquare:
    if (call.reg64(v0) == 0)
        goto checkCode;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(v1, 8);
    goto storeDigit;
checkSelect:
    call.leave(v0, call.read<uint32_t>(sym::selectPressed));
    if (call.reg64(v0) == 0)
        goto checkCode;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(v1, 0xd);
storeDigit:
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0x18, call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0xc, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.write<uint32_t>(call.reg(s0) + 0x14, 0);
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, call.read<uint32_t>(sym::L1Pressed));
    call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(v0));
checkCode:
    call.leave(v0, call.read<uint32_t>(sym::L2Pressed));
    if (call.reg64(v1) == 0)
        goto codeTime;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::R1Pressed));
        if (c)
            goto codeTime;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::R2Pressed));
        if (c)
            goto codeTime;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x2080000);
        if (c)
            goto codeTime;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x18));
    call.leave64(v0, call.reg64(v0) | 0x808ull);
    call.write<uint32_t>(call.reg(s0) + 0x30, 0);
    if (call.reg64(v1) == call.reg64(v0))
        goto codeFound;
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x6030000);
        if (c)
            goto codesHigh;
    }
    call.leave(v0, 0x50000);
    call.leave64(v0, call.reg64(v0) | 0x505ull);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
        if (c)
            goto codeFound;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x50000);
        if (c)
            goto codesLow;
    }
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x304ull);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x10000);
        if (c)
            goto codeFound;
    }
    call.leave64(v0, call.reg64(v0) | 0x707ull);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s0), call.reg(v1));
        goto clearCode;
    }
     goto codeTime;
codesLow:
    call.leave64(v0, call.reg64(v0) | 0x707ull);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1020000);
        if (c)
            goto codeFound;
    }
    call.leave64(v0, call.reg64(v0) | 0x304ull);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s0), call.reg(v1));
        goto clearCode;
    }
     goto codeTime;
codesHigh:
    call.leave64(v0, call.reg64(v0) | 0x701ull);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
        if (c)
            goto codeFound;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x6080000);
        if (c)
            goto codesTop;
    }
    call.leave(v0, 0x4030000);
    call.leave64(v0, call.reg64(v0) | 0x705ull);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x6030000);
        if (c)
            goto codeFound;
    }
    call.leave64(v0, call.reg64(v0) | 0x603ull);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s0), call.reg(v1));
        goto clearCode;
    }
     goto codeTime;
codesTop:
    call.leave64(v0, call.reg64(v0) | 0x705ull);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x7010000);
        if (c)
            goto codeFound;
    }
    call.leave64(v0, call.reg64(v0) | 0x701ull);
    if (call.reg64(v1) != call.reg64(v0))
        goto codeTime;
codeFound:
    call.write<uint32_t>(call.reg(s0), call.reg(v1));
clearCode:
    call.move(a0, s0);
    if (call.callGuest(8, kClearSecretCode, kAfterClearSecretCode1)) return;
afterClearSecretCode1:
     goto codeTime;
waitRelease:
    call.leave(v0, call.read<uint32_t>(sym::leftPressed));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::rightPressed));
        if (c)
            goto codeTime;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::upPressed));
        if (c)
            goto codeTime;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::downPressed));
        if (c)
            goto codeTime;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::selectPressed));
        if (c)
            goto codeTime;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::L1Pressed));
        if (c)
            goto codeTime;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::L2Pressed));
        if (c)
            goto released;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::R1Pressed));
        if (c)
            goto released;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::R2Pressed));
        if (c)
            goto released;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::xPressed));
        if (c)
            goto released;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::squarePressed));
        if (c)
            goto codeTime;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::circlePressed));
        if (c)
            goto codeTime;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::trianglePressed));
        if (c)
            goto codeTime;
    }
    if (call.reg64(v0) != 0)
        goto codeTime;
released:
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s0) + 0xc, call.reg(v0));
codeTime:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame)) return;
afterTimerGetFieldsLastFrame:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x14));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 31);
    call.write<uint32_t>(call.reg(s0) + 0x14, call.reg(v1));
    if (call.reg64(v0) != 0)
        goto afterClearSecretCode2;
    call.move(a0, s0);
    if (call.callGuest(8, kClearSecretCode, kAfterClearSecretCode2)) return;
afterClearSecretCode2:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x10));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x30));
        goto combos;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kClearSecretCode, kAfterClearSecretCode3)) return;
afterClearSecretCode3:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x30));
combos:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::leftPressed));
        if (c)
            goto checkIdle;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kCheckShieldCombo, kAfterCheckShieldCombo)) return;
afterCheckShieldCombo:
    call.move(a0, s0);
    if (call.callGuest(8, kCheckCloakCombo, kAfterCheckCloakCombo)) return;
afterCheckCloakCombo:
    call.move(a0, s0);
    if (call.callGuest(8, kCheckFreezeCombo, kAfterCheckFreezeCombo)) return;
afterCheckFreezeCombo:
    call.move(a0, s0);
    if (call.callGuest(8, kCheckRearFireCombo, kAfterCheckRearFireCombo)) return;
afterCheckRearFireCombo:
    call.move(a0, s0);
    if (call.callGuest(8, kCheckDropMineCombo, kAfterCheckDropMineCombo)) return;
afterCheckDropMineCombo:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2140));
    call.leave(v0, 4);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto checkSpecial;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kCheckGasCanCombo, kAfterCheckGasCanCombo)) return;
afterCheckGasCanCombo:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2140));
    call.leave(v0, 1);
checkSpecial:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kCheckSpecUpCombo, kAfterCheckSpecUpCombo)) return;
afterCheckSpecUpCombo:
    call.move(a0, s0);
    if (call.callGuest(8, kCheckSpecDownCombo, kAfterCheckSpecDownCombo)) return;
afterCheckSpecDownCombo:
    call.move(a0, s0);
    if (call.callGuest(8, kCheckSpecLeftCombo, kAfterCheckSpecLeftCombo)) return;
afterCheckSpecLeftCombo:
    call.move(a0, s0);
    if (call.callGuest(8, kCheckSpecRightCombo, kAfterCheckSpecRightCombo)) return;
afterCheckSpecRightCombo:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
    goto countFrames;
checkIdle:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.leave(v0, call.read<uint32_t>(sym::rightPressed));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.leave(v0, call.read<uint32_t>(sym::upPressed));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.leave(v0, call.read<uint32_t>(sym::downPressed));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.leave(v0, call.read<uint32_t>(sym::selectPressed));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    call.leave(a0, call.reg(v0) << 2);
    call.leave(v1, call.reg(s0) + call.reg(a0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3f4));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.move(v0, v1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x4e4));
    if (call.reg64(v1) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x5d4));
    if (call.reg64(v1) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6c4));
    if (call.reg64(v1) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
        goto countFrames;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s0) + 0x30, call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28));
countFrames:
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 1201);
    call.write<uint32_t>(call.reg(s0) + 0x28, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto done;
    call.write<uint32_t>(call.reg(s0) + 0x24, 0);
done:
    return finish();
}
TMB_RESUMES(0x11c750, 0x11c784u, 0x11c798u, 0x11c7acu, 0x11c7c0u, 0x11c7d4u, 0x11c7e8u, 0x11c7fcu, 0x11c810u, 0x11c824u, 0x11c838u, 0x11c84cu, 0x11c860u, 0x11c874u, 0x11c888u, 0x11c8e4u, 0x11c94cu, 0x11cb9cu, 0x11cc20u, 0x11cc3cu, 0x11cc54u, 0x11cc68u, 0x11cc70u, 0x11cc78u, 0x11cc80u, 0x11cc88u, 0x11cca0u, 0x11ccb8u, 0x11ccc0u, 0x11ccc8u, 0x11ccd0u);
TMB_WAITS(0x11c750);
