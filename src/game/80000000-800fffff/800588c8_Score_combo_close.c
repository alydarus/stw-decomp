/* Score_combo_close @ 800588c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   combo: the text of the award in 8005875c is 20, XP_COMBO in the table at 803175f0; hits and score are what it shows (800bfa14).
   time runs down in 80058a28, which closes the combo at 0 as this function does.
   total: 800db568 prints it (progress +0x100) with text 0x5f, OPTION_SCORE in the table at 803175f0. */
#include "match/ctx.h"
typedef struct Score {
    char p0[0x18];
    u32 combo_hits;
    int combo_score;
    f32 combo_time;
    char p24[0x30 - 0x24];
    int total;
    char p34[0x215 - 0x34];
    s8 combo_shown;
} Score;
extern void *sda13_m7504;
extern void Advance__5ScoreFv(void *, int);

void fn_800588c8(Score *s) {
    int total;

    if (s->combo_hits >= 5) {
        total = s->total;
        s->total = total + s->combo_score;
        s->combo_score = 0;
        Advance__5ScoreFv(sda13_m7504, total);
        s->combo_shown = 0;
    }
    s->combo_time = 0.0f;
    s->combo_hits = 0;
}
