/* Score_Reset @ 80057fbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   kills, bow_kills, fatalities and combo with their scores: 800582dc, 8005815c, 8005847c and 8005875c.
   time, started: 800589e4. grade: 80058934. fast_kill_time: 80058a28 awards text 0x20, XP_FAST_KILLS, when it goes over 30.
   total and pending: 800db568 prints their sum with text 0x5f, OPTION_SCORE (table at 803175f0).
   counters (progress +0x108): StatCounters in character_hit_800468e0.h; its best_grade is what 80058a28 copies to grade.
   saved: 80058f6c sets it with the snapshot, 80058ecc clears it; the counters survive a reset in between. */
#include "match/ctx.h"
typedef struct StatCounters { char p0[0x1c4]; int best_grade; char p1c8[0x1d8 - 0x1c8]; } StatCounters;
typedef struct Score {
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
    f32 time;
    f32 started;
    int total;
    int pending;
    StatCounters counters;
    int grade;
    u8 saved;
    s8 combo_shown;
} Score;
typedef struct Settings { char p0[0x24]; int start_total; char p28[4]; } Settings;
extern Settings D_803A7B14;
extern void ScoreCounters_SetDefaults(StatCounters *);
extern void Score_set_total(Score *, int);

void Score_Reset(Score *s) {
    f32 zero;

    zero = 0.0f;
    s->kills = 0;
    s->kill_score = 0;
    s->bow_kills = 0;
    s->bow_score = 0;
    s->fatalities = 0;
    s->fatality_score = 0;
    s->combo_hits = 0;
    s->combo_score = 0;
    s->combo_time = zero;
    s->fast_kill_time = zero;
    s->time = zero;
    s->started = zero;
    s->pending = 0;
    if (s->saved == 0) {
        ScoreCounters_SetDefaults(&s->counters);
    }
    s->grade = s->counters.best_grade;
    Score_set_total(s, D_803A7B14.start_total);
    s->combo_shown = 0;
}
