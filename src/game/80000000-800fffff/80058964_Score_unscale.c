/* Score_unscale @ 80058964  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   grade: 80058a28 copies the best of the four records at +0x1a8 (value over threshold) to +0x210. 0 halves an award, 2 doubles it and
   3 makes it four times as big; the texts are MULTIPLIER_X2, MULTIPLIER_X4 and GRADE_A..GRADE_D (802f130a..802f1350). */
#include "match/ctx.h"
typedef struct Score { char p0[0x210]; int grade; } Score;
s32 Score_unscale(Score *s, s32 points) {
    s32 grade = s->grade;

    if (grade == 0) {
        points *= 2;
    }
    if (grade == 2) {
        points >>= 1;
    }
    if (grade == 3) {
        points >>= 2;
    }
    return points;
}
