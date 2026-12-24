/* 800589e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Score_GetTime; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   now, step: 80212bbc, 80023444 and 801e5bd8 read the frame clock at 80360434 the same way.
   time: 800db568 prints the result of 800589e4 as minutes and seconds with text 0x60, OPTION_TIME in the table at 803175f0.
   started holds the clock while the time runs, and 0 when it stands still. */
//CPP
#include "match/ctx.h"
typedef struct Score { char p0[0x28]; f32 time; f32 started; } Score;
typedef struct Clock { f32 now, step, x8; } Clock;
extern Clock D_80360434;
extern "C" f32 Score_GetTime(Score *s) {
    if (s->started) return s->time + D_80360434.now - s->started;
    return s->time;
}
