/* 80058f6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80058f6c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   kills, bow_kills, fatalities and combo with their scores: 800582dc, 8005815c, 8005847c and 8005875c.
   time, started: 800589e4. grade: 80058934. fast_kill_time: 80058a28 awards text 0x20, XP_FAST_KILLS, when it goes over 30.
   total and pending: 800db568 prints their sum with text 0x5f, OPTION_SCORE (table at 803175f0).
   saved: 80057fbc keeps the counters while it is set. 80045b0c makes the snapshot that 80045c2c gives back.
   The first ten fields are copied as one struct, as in 80058ecc. */
//CPP
#include "match/ctx.h"
struct Counts {
    u32 kills;
    int kill_score;
    u32 bow_kills;
    int bow_score;
    u8 fatalities;
    int fatality_score;
    u32 combo_hits;
    int combo_score;
    f32 combo_time;
    f32 fast_kill_time;
};
struct Score {
    Counts counts;
    f32 time;
    f32 started;
    int total;
    int pending;
    char p38[0x1dc];
    u8 saved;
};
struct Clock { f32 now, step, x8; };
extern Clock D_80360434;
/* same body as fn_800589e4 (800589e4) */
static inline f32 Elapsed(const Score *s) {
    if (s->started) return s->time + D_80360434.now - s->started;
    return s->time;
}
extern "C" void fn_80058f6c(Score *s, Score *to) {
    to->counts = s->counts;
    to->time = Elapsed(s);
    to->started = 0.0f;
    to->pending = s->pending;
    to->total = s->total;
    s->saved = 1;
}
