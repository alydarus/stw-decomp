/* Rage_roll_value @ 801e37b8  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 801e3868 sets the bounds to 0.2 and 0.35 and makes the same calculation. */
#include "match/ctx.h"
#include "match/boss_modules.h"

extern s32 sda13_m6630;
f32 Rng_float(void *);

void Rage_roll_value(PowerTask *task) {
    f32 width = task->hi - task->lo;
    f32 fraction = Rng_float(&sda13_m6630);
    task->value = width * fraction + task->lo;
}
