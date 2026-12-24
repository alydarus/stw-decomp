/* Rage_roll_limit @ 801e3810  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 801e4590 inlines this calculation; 801e329c compares guard_time against the resulting limit. */
#include "match/ctx.h"
#include "match/boss_modules.h"

extern s32 sda13_m6630;
f32 Rng_float(void *);

void Rage_roll_limit(PowerTask *task) {
    f32 width = task->guard_max - task->guard_min;
    f32 fraction = Rng_float(&sda13_m6630);
    task->guard_limit = width * fraction + task->guard_min;
}
