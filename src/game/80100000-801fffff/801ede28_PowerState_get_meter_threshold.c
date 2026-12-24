/* PowerState_get_meter_threshold @ 801ede28  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800c31d0 reads both values from Character.power. GC 801edf44 checks current (+0xc) crossing the threshold (+4). */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[4];
    s32 threshold;
} PowerState;

s32 PowerState_get_meter_threshold(const PowerState *power) {
    return power->threshold;
}
