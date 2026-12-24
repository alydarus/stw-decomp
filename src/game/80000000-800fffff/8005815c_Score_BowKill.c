/* 8005815c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Score_BowKill; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   texts: ids of the table at 803175f0 (8 bytes a row, id and name; 800bf40c looks the id up).
   bow_kills, bow_score: the award goes out with the text XP_BOW (0x25). 8004c5d8 calls this where an arrow kills.
   total: 800db568 prints it (progress +0x100) with text 0x5f, OPTION_SCORE. grade: 80058934. */
#include "match/ctx.h"
typedef unsigned int u32;
enum { XP_BOW = 0x25, XP_KILLS = 0x33, XP_HEAD_SHOT = 0x29, XP_MASS_DEATH = 0x37, XP_FATALITIES = 0x1c, XP_FAST_KILLS = 0x20, XP_BODYCOUNT = 0x45 };
typedef struct { char p[8]; u32 bow_kills; int bow_score; char p10[0x30 - 0x10]; int total; char p34[0x210 - 0x34]; int grade; } O;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern void *sda_m7504;
extern int Score_scale(O *, int);
extern int Score_unscale(O *, int);
extern u32 Rng_range(R *, int, int);
extern void Announcer_play_for_score(int);
extern void ScoreDisplay_Show(void *, int, int, int, u32, u32, int, int);
void Score_BowKill(O *o, u8 experience, s16 max_health) {    /* 8004cf68 loads r4 and r5 from the stats of the victim; not read here */
    u32 lim;
    u32 n;
    int r;
    u32 id;
    o->bow_kills++;
    if (o->bow_kills < 10) o->bow_score += Score_scale(o, 0x32);
    else if (o->bow_kills < 20) o->bow_score += Score_scale(o, 0x64);
    else if (o->bow_kills < 50) o->bow_score += Score_scale(o, 0xc8);
    else o->bow_score += Score_scale(o, 0x12c);
    n = o->bow_kills;
    if (n % 10 == 0) {
        r = Score_scale(o, Score_unscale(o, o->bow_score));
        lim = o->grade * 25;
        if (Rng_range(&sda_m6630, 0, 100) < lim) Announcer_play_for_score(XP_BOW);
        id = o->grade + XP_BOW;
        if (id == XP_KILLS) id = o->grade + XP_KILLS;
        if (id == XP_HEAD_SHOT) id = o->grade + XP_HEAD_SHOT;
        if (id == XP_MASS_DEATH) id = o->grade + XP_MASS_DEATH;
        if (id == XP_FATALITIES) id = o->grade + XP_FATALITIES;
        if (id == XP_FAST_KILLS) id = o->grade + XP_FAST_KILLS;
        ScoreDisplay_Show(sda_m7504, 2, r, -1, id, n, XP_BODYCOUNT, 1);
        o->total += r;
        o->bow_score = 0;
    }
}
