/* 80058a14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Score_set_total; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   total: 800db568 prints it (progress +0x100) with text 0x5f, OPTION_SCORE in the table at 803175f0.
   The HUD object at r13-0x7504 gets a copy. */
//CPP
#include "match/ctx.h"
struct Score { char p0[0x30]; int total; };
struct Hud { char p0[0x3c]; int score; };
extern Hud *sda_m7504;
extern "C" void Score_set_total(Score *s, int total) {
    s->total = total;
    sda_m7504->score = s->total;
}
