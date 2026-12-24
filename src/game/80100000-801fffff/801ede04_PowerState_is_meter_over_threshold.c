/* PowerState_is_meter_over_threshold @ 801ede04  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800c31d0 reads the threshold and current value from Character.power via 801ede28 and 801ede20. GC 801edf44 checks the crossing. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[4];
    u32 threshold;
    char p8[4];
    u32 current;
} PowerState;

u8 PowerState_is_meter_over_threshold(const PowerState *power) {
    return power->current > power->threshold;
}
