/* PowerState_set_power @ 801eda98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* PowerState.power at +0x1a in power_state.h. GC 801eda30 caps it at max_power. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x1a];
    s16 power;
} PowerState;

void PowerState_set_power(PowerState *power, s16 value) {
    power->power = value;
}
