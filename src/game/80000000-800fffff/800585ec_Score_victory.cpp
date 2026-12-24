/* Score_victory @ 800585ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Structural twins, clean in the earlier public revision: 8005847c and 800582dc of the same file (the same object
 * layout, the same award sequence: Score_scale, a 25 * x210 percent chance from fn_80206140 on the small-data state at
 * r13-0x6630 that calls Announcer_play_for_score, the six "code + x210" remaps, then ScoreDisplay_Show on the small-data pointer at
 * r13-0x7504 and the running total at +0x30). Here the code is 0x2f..0x32 by the count n (1, 2+, 5+, 10+); then the
 * counter at +0 is bumped, ScoreCounters_AddEvent runs on the 0x1d8-byte block at +0x38, and +0x24 grows by a function-local
 * static that is initialised once (guard byte) from the .sdata2 constant 2.0f at 0x8047aa54.
 * The symbol in data/functions.csv is plain "fn", which 8005847c also uses, so the function carries its address.
 * GC 80058674..800586c4 retains all six remap tests although this caller only selects codes 0x2f..0x32.
 * GC 8020614c forwards r3/r4/r5 to 8007c218: seed load/store at 8007c21c/8007c23c, limits at 8007c224/8007c230 and signed result in r3 at 8007c254.
 * GC 80058650 addi r3, r13, -0x6630 references sda_m6630.
 * GC 800586d4 lwz r3, -0x7504(r13) references sda_m7504.
 * GC 80058644 calls Score_scale at 80058934.
 * GC 80058660 calls fn_80206140 at 80206140.
 * GC 80058670 calls Announcer_play_for_score at 801cf390.
 * GC 800586f4 calls ScoreDisplay_Show at 800bf40c; the call supplies eight arguments.
 * GC 80058718 calls ScoreCounters_AddEvent at 800574e4; the call passes the embedded +0x38 object with event 1.
 */
/* Field names: counters, fast_kill_time, grade, total (800585ec). */
/* Name (gama20000, PR 200): awards XP_VICTORY to XP_VICTORY_3 (0x2f..0x32) by the count that 800582dc passes on. */
#include "match/ctx.h"

struct O {
    u32 x0;
    char p4[0x20];
    f32 fast_kill_time;
    char p28[8];
    int total;
    char p34[4];
    char counters[0x210 - 0x38];
    u32 grade;
};

static const f32 D_8047aa54 = 2.0f;
extern int sda_m6630;
extern void *sda_m7504;
extern "C" int Score_scale(void *, int);
extern "C" int Rng_range(int *, int, int);
extern "C" int Announcer_play_for_score(int);
extern "C" void ScoreDisplay_Show(void *, int, int, int, u32, u32, int, u8);
extern "C" void ScoreCounters_AddEvent(void *, unsigned int);

extern "C" void Score_victory(O *o, u8 n)
{
    if (n != 0) {
        u32 lim;
        int b;
        u32 m;
        m = 0x2f;
        if (n > 1) m = 0x30;
        if (n >= 5) m = 0x31;
        if (n >= 10) m = 0x32;
        b = Score_scale(o, n * 100);
        lim = o->grade * 25;
        if (Rng_range(&sda_m6630, 0, 100) < lim) Announcer_play_for_score(m);
        if (m == 0x25) m = o->grade + 0x25;
        if (m == 0x33) m = o->grade + 0x33;
        if (m == 0x29) m = o->grade + 0x29;
        if (m == 0x37) m = o->grade + 0x37;
        if (m == 0x1c) m = o->grade + 0x1c;
        if (m == 0x20) m = o->grade + 0x20;
        ScoreDisplay_Show(sda_m7504, 0, b, -1, m, 0, 0, 1);
        o->total += b;
    }
    o->x0++;
    ScoreCounters_AddEvent(o->counters, 1);
    static f32 s = D_8047aa54;
    o->fast_kill_time += s;
}
