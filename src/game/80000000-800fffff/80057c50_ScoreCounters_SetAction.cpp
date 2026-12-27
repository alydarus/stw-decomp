/* ScoreCounters_SetAction @ 80057c50  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   AI-generated. State change of a combo/timing tracker: on leaving the old state it decides from the hit count
   (hits) which cues to send (ScoreCounters_AddEvent with 3, 0xa or 8), reports the count (Score_combo_step) and a long chain
   (Score_AddXp when chain >= 5) to the player's sound object (r13-0x7708 + 0xbc, + 0xd0), resets the counters and
   enters the new state; state 4 cues 8/0xa outside 0.3..1.7, and for states below 15 the per-state record
   counts repeats faster than its window (time from D_80360434) and flags when the repeat limit is passed.
   Rewrite of the old source without its optimisation pragma and byte-offset cast (same behaviour).
   Constants checked in the DOL .sdata2: 0.0, 0.3, 1.7.
   Grey call, Arr<T, N>: the record is formed as this + state*0x18 and its fields read at +4.. in the
     displacement (80057f2c..80057f34); a plain array adds 4 to the base (1 word more).
   `dt`: the window test uses the delta computed before the time is stored back (80057f5c..80057f70). */
#include "include/shared/character.h"
/* score and counters as in PlayerProgress_ctor (800565a8) */
struct PlayerProgress { char p0[0xd0]; char score[0x38]; char counters[0x1d8]; };
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
template <class T, int N> struct Arr { T m[N]; T &operator[](u32 k) { return m[k]; } };
struct Rec { int kind; u32 runs; u32 limit; f32 last; f32 window; u8 over; char p19[3]; };
struct Track {
    int state; Arr<Rec, 15> rec; char p16c[0x1c0 - 0x16c]; f32 clock; char p1c4[0x1cc - 0x1c4]; f32 ratio; u32 hits;
    u32 chain;
};
extern "C" Character *sda_m7708;
extern "C" f32 D_80360434[3];
extern "C" void Score_combo_step(void *, u32);
extern "C" void Score_AddXp(void *, int, u32, int, int, int, int);
extern "C" void ScoreCounters_AddEvent(Track *, int);
extern "C" void ScoreCounters_SetAction(Track *t, int next) {
    u32 n;
    bool low, high, zero, keep, light;
    if (t->state == next) return;
    n = t->hits;
    low = false;
    high = false;
    zero = n == 0;
    keep = false;
    light = false;
    switch (t->state) {
    case 6:
        keep = true;
        low = n < 1;
        high = n > 1;
        break;
    case 7:
        keep = true;
        low = n < 2;
        high = n > 3;
        break;
    case 0:
        light = true;
        low = n < 1;
        high = n > 1;
        break;
    case 1:
        light = true;
        low = n < 2;
        high = n > 2;
        break;
    case 8:
        low = n < 1;
        high = n > 0;
        break;
    case 9:
        light = true;
        low = n < 3;
        high = n > 4;
        break;
    case 10:
        low = n < 1;
        high = n > 0;
        break;
    case 11:
        light = false;
        low = n < 1;
        high = n > 0;
        break;
    case 2:
        light = false;
        low = n < 1;
        high = n > 0;
        break;
    case 3:
        light = false;
        low = n < 1;
        high = n > 0;
        break;
    default:
        zero = false;
        break;
    }
    if (n && !keep) {
        if (t->state == 8) t->hits = 3;
        if (t->state == 10) t->hits = 5;
        Score_combo_step(sda_m7708->progress->score, t->hits);
    }
    if (t->chain >= 5) Score_AddXp(sda_m7708->progress->score, 1, t->chain * 0x32, light ? 0x1b : 0x37, 0, 0, -1);
    if (zero) ScoreCounters_AddEvent(t, 3);
    if (low) ScoreCounters_AddEvent(t, 0xa);
    if (high) ScoreCounters_AddEvent(t, 8);
    t->clock = 0.0f;
    t->hits = 0;
    t->chain = 0;
    t->state = next;
    if (next == 4) {
        if (t->ratio < 0.3f) ScoreCounters_AddEvent(t, 8);
        if (t->ratio > 1.7f) ScoreCounters_AddEvent(t, 0xa);
    }
    if (next < 0xf) {
        Rec *r = &t->rec[next];
        if (r->over) ScoreCounters_AddEvent(t, 9);
        if (r->kind != 0xf) {
            f32 now = D_80360434[0];
            f32 dt = now - r->last;
            r->last = now;
            if (dt < r->window) r->runs++;
            else r->runs = 0;
            r->over = r->runs > r->limit;
        }
    }
}
