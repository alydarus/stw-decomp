/* 800582dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Score_Kill; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   8004669c passes the byte in r4. The call here forwards it to 800585ec without changing r4.
   texts: ids of the table at 803175f0 (8 bytes a row, id and name; 800bf40c looks the id up).
   kills, kill_score: the award goes out with the text XP_KILLS (0x33). 8004669c (Character::Kill) calls this.
   total: 800db568 prints it (progress +0x100) with text 0x5f, OPTION_SCORE. grade: 80058934. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
enum { XP_KILLS = 0x33, XP_HEAD_SHOT = 0x29, XP_MASS_DEATH = 0x37, XP_FATALITIES = 0x1c, XP_FAST_KILLS = 0x20, XP_BODYCOUNT = 0x45 };
typedef struct { u32 kills; int kill_score; char p8[0x30 - 8]; int total; char p34[0x210 - 0x34]; u32 grade; } O;
extern char sda_m6630;
extern void *sda_m7504;
extern void Score_victory(O *, u8);
extern int Score_scale(O *, int);
extern int Score_unscale(O *, int);
extern u32 Rng_range(char *, int, int);
extern void Announcer_play_for_score(int);
extern void ScoreDisplay_Show(void *, int, int, int, u32, u32, int, int);
void Score_Kill(O *o, u8 nVictories, s16 score) {    /* score: both calls load r5 (800467a4, 800467e0); not read here */
    u32 lim;
    u32 n;
    int v;
    u32 k;
    Score_victory(o, nVictories);
    if (o->kills < 20) o->kill_score += Score_scale(o, 50);
    else if (o->kills < 50) o->kill_score += Score_scale(o, 100);
    else if (o->kills < 100) o->kill_score += Score_scale(o, 250);
    else if (o->kills < 200) o->kill_score += Score_scale(o, 500);
    else o->kill_score += Score_scale(o, 1000);
    n = o->kills;
    if (n % 20 == 0) {
        v = Score_scale(o, Score_unscale(o, o->kill_score));
        lim = o->grade * 25;
        if (Rng_range(&sda_m6630, 0, 100) < lim) Announcer_play_for_score(XP_KILLS);
        k = o->grade + XP_KILLS;
        if (k == XP_HEAD_SHOT) k = o->grade + XP_HEAD_SHOT;
        if (k == XP_MASS_DEATH) k = o->grade + XP_MASS_DEATH;
        if (k == XP_FATALITIES) k = o->grade + XP_FATALITIES;
        if (k == XP_FAST_KILLS) k = o->grade + XP_FAST_KILLS;
        ScoreDisplay_Show(sda_m7504, 1, v, -1, k, n, XP_BODYCOUNT, 1);
        o->total += v;
        o->kill_score = 0;
    }
}
