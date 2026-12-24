/* PowerState_get_meter @ 801ede20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800c31d0 reads both values from Character.power. GC 801edf44 checks current (+0xc) crossing the threshold (+4). */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0xc];
    s32 current;
} PowerState;

s32 PowerState_get_meter(const PowerState *power) {
    return power->current;
}
