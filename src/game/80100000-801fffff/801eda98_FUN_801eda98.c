/* FUN_801eda98 @ 801eda98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* PowerState.rage at +0x1a in character_hit_800468e0.h. GC 801eda30 caps it at max_rage. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x1a];
    s16 rage;
} PowerState;

void fn_801eda98(PowerState *power, s16 rage) {
    power->rage = rage;
}
