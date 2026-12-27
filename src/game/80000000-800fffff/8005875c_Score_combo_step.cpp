/* 8005875c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005875c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   combo: the text of the award in 8005875c is 20, XP_COMBO in the table at 803175f0; hits and score are what it shows (800bfa14).
   time runs down in 80058a28, which closes the combo at 0 as this function does. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
struct Hud;
struct Score { char p0[0x18]; u32 combo_hits; int combo_score; f32 combo_time; char p24[0x1f1]; u8 combo_shown; };
extern Hud *sda_m7504;
extern "C" int Score_scale(Score *, int);
extern "C" void ScoreDisplay_Show(Hud *, int, int, int, int, int, int, int);
extern "C" void Set__5ScoreFiUi(Hud *, int, int);
extern "C" void Score_combo_step(Score *s, int hits) {
    s->combo_hits += hits;
    if (s->combo_hits < 10) s->combo_score += Score_scale(s, 50);
    else if (s->combo_hits < 15) s->combo_score += Score_scale(s, 100);
    else if (s->combo_hits < 20) s->combo_score += Score_scale(s, 250);
    else if (s->combo_hits < 30) s->combo_score += Score_scale(s, 500);
    else if (s->combo_hits < 40) s->combo_score += Score_scale(s, 750);
    else s->combo_score += Score_scale(s, 1000);
    if (s->combo_hits >= 5) {
        if (s->combo_shown) {
            Set__5ScoreFiUi(sda_m7504, s->combo_score, s->combo_hits);
        } else {
            ScoreDisplay_Show(sda_m7504, 1, s->combo_score, 0, 20, s->combo_hits, 70, 0);
            s->combo_shown = 1;
        }
    }
    static f32 step = 2.0f;    /* value at r13 - 0x7620, its once-flag at r13 - 0x761c */
    s->combo_time += step;
}
