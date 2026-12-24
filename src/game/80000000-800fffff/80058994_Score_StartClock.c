/* Score_StartClock @ 80058994  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   now, step: 80212bbc, 80023444 and 801e5bd8 read the frame clock at 80360434 the same way.
   time: 800db568 prints the result of 800589e4 as minutes and seconds with text 0x60, OPTION_TIME in the table at 803175f0.
   started holds the clock while the time runs, and 0 when it stands still. */
#include "match/ctx.h"
typedef struct Score { char p0[0x28]; f32 time; f32 started; } Score;
typedef struct Clock { f32 now, step, x8; } Clock;
extern Clock D_80360434;
void Score_StartClock(Score *s) {
    s->started = D_80360434.now;
    if (0.0f == s->started) {
        s->started = 1e-05f;
    }
}
