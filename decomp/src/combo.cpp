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
