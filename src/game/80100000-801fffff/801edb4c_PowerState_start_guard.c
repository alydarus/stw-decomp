/* PowerState_start_guard @ 801edb4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* PowerState.guard at +0x1d in character_hit_800468e0.h. GC 8004c384 tests guard. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x1d];
    u8 guard;
} PowerState;

void PowerState_start_guard(PowerState *power) {
    power->guard = 1;
}
