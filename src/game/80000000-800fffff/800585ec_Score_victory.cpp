/* Score_victory @ 800585ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Structural twins, clean in the earlier public revision: 8005847c and 800582dc of the same file (the same object
 * layout, the same award sequence: Score_scale, a 25 * x210 percent chance from fn_80206140 on the small-data state at
 * r13-0x6630 that calls fn_801cf390, the six "code + x210" remaps, then fn_800bf40c on the small-data pointer at
 * r13-0x7504 and the running total at +0x30). Here the code is 0x2f..0x32 by the count n (1, 2+, 5+, 10+); then the
 * counter at +0 is bumped, fn_800574e4 runs on the 0x1d8-byte block at +0x38, and +0x24 grows by a function-local
 * static that is initialised once (guard byte) from the .sdata2 constant 2.0f at 0x8047aa54.
 * GC 80058674..800586c4 retains all six remap tests although this caller only selects codes 0x2f..0x32.
 * GC 8020614c forwards r3/r4/r5 to 8007c218: seed load/store at 8007c21c/8007c23c, limits at 8007c224/8007c230 and signed result in r3 at 8007c254.
 * GC 80058650 addi r3, r13, -0x6630 references sda_m6630.
 * GC 800586d4 lwz r3, -0x7504(r13) references sda_m7504.
 * GC 80058644 calls Score_scale at 80058934.
 * GC 80058660 calls fn_80206140 at 80206140.
 * GC 80058670 calls fn_801cf390 at 801cf390.
 * GC 800586f4 calls fn_800bf40c at 800bf40c; the call supplies eight arguments.
 * GC 80058718 calls fn_800574e4 at 800574e4; the call passes the embedded +0x38 object with event 1.
   texts: ids of the table at 803175f0 (8 bytes a row, id and name; 800bf40c looks the id up).
   Here the text is 0x2f..0x32: XP_VICTORY, XP_VICTORY_1, _2 and _3. kills: 800582dc.
   counters: StatCounters in character_hit_800468e0.h (progress +0x108). fast_kill_time: 80058a28 awards XP_FAST_KILLS
   when it goes over 30.
   total: 800db568 prints it (progress +0x100) with text 0x5f, OPTION_SCORE. grade: 80058934. */
#include "match/ctx.h"

enum { XP_BOW = 0x25, XP_KILLS = 0x33, XP_HEAD_SHOT = 0x29, XP_MASS_DEATH = 0x37, XP_FATALITIES = 0x1c, XP_FAST_KILLS = 0x20, XP_VICTORY = 0x2f };

struct O {
    u32 kills;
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
extern "C" int fn_80206140(int *, int, int);
extern "C" int fn_801cf390(int);
extern "C" void fn_800bf40c(void *, int, int, int, u32, u32, int, u8);
extern "C" void fn_800574e4(void *, unsigned int);

extern "C" void Score_victory(O *o, u8 n)
{
    if (n != 0) {
        u32 lim;
        int b;
        u32 m;
        m = XP_VICTORY;
        if (n > 1) m = XP_VICTORY + 1;
        if (n >= 5) m = XP_VICTORY + 2;
        if (n >= 10) m = XP_VICTORY + 3;
        b = Score_scale(o, n * 100);
        lim = o->grade * 25;
        if (fn_80206140(&sda_m6630, 0, 100) < lim) fn_801cf390(m);
        if (m == XP_BOW) m = o->grade + XP_BOW;
        if (m == XP_KILLS) m = o->grade + XP_KILLS;
        if (m == XP_HEAD_SHOT) m = o->grade + XP_HEAD_SHOT;
        if (m == XP_MASS_DEATH) m = o->grade + XP_MASS_DEATH;
        if (m == XP_FATALITIES) m = o->grade + XP_FATALITIES;
        if (m == XP_FAST_KILLS) m = o->grade + XP_FAST_KILLS;
        fn_800bf40c(sda_m7504, 0, b, -1, m, 0, 0, 1);
        o->total += b;
    }
    o->kills++;
    fn_800574e4(o->counters, 1);
    static f32 s = D_8047aa54;
    o->fast_kill_time += s;
}
