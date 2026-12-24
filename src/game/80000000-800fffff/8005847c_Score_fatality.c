/* 8005847c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Score_fatality; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   texts: ids of the table at 803175f0 (8 bytes a row, id and name; 800bf40c looks the id up).
   fatalities, fatality_score: the award goes out with the text XP_FATALITIES (0x1c).
   total: 800db568 prints it (progress +0x100) with text 0x5f, OPTION_SCORE. grade: 80058934. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
enum { XP_BOW = 0x25, XP_KILLS = 0x33, XP_HEAD_SHOT = 0x29, XP_MASS_DEATH = 0x37, XP_FATALITIES = 0x1c, XP_FAST_KILLS = 0x20, XP_BODYCOUNT = 0x45 };
typedef struct { char p[0x10]; u8 fatalities; char p11[3]; int fatality_score; char p18[0x30 - 0x18]; int total; char p34[0x210 - 0x34]; int grade; } O;
extern int sda_m6630;
extern void *sda_m7504;
extern int Score_scale(O *, int);
extern int Score_unscale(O *, int);
extern u32 Rng_range(void *, int, int);
extern void Announcer_play_for_score(u32);
extern void ScoreDisplay_Show(void *, int, int, int, u32, int, int, int);
static inline void hit(O *o, int a, int b, u32 c, int d, int e, int f) {
    u32 lim;
    b = Score_scale(o, b);
    lim = o->grade * 25;
    if (Rng_range(&sda_m6630, 0, 100) < lim) Announcer_play_for_score(c);
    if (c == XP_BOW) c = o->grade + XP_BOW;
    if (c == XP_KILLS) c = o->grade + XP_KILLS;
    if (c == XP_HEAD_SHOT) c = o->grade + XP_HEAD_SHOT;
    if (c == XP_MASS_DEATH) c = o->grade + XP_MASS_DEATH;
    if (c == XP_FATALITIES) c = o->grade + XP_FATALITIES;
    if (c == XP_FAST_KILLS) c = o->grade + XP_FAST_KILLS;
    ScoreDisplay_Show(sda_m7504, a, b, f, c, d, e, 1);
    o->total += b;
}
void Score_fatality(O *o, int experience, int max_health) {    /* the callers load r4 and r5 from the stats of the victim (8004b98c, 8004bec4, 80050614); not read here */
    o->fatalities++;
    if (o->fatalities < 10) o->fatality_score += Score_scale(o, 50);
    else if (o->fatalities < 20) o->fatality_score += Score_scale(o, 100);
    else if (o->fatalities < 50) o->fatality_score += Score_scale(o, 200);
    else if (o->fatalities < 100) o->fatality_score += Score_scale(o, 500);
    else o->fatality_score += Score_scale(o, 1000);
    if (o->fatalities % 5 == 0) {
        hit(o, 1, Score_unscale(o, o->fatality_score), XP_FATALITIES, o->fatalities, XP_BODYCOUNT, -1);
        o->fatality_score = 0;
    }
}
