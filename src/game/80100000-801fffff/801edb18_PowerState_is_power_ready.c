/* PowerState_is_power_ready @ 801edb18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* PowerState in power_state.h. GC 801edaac spends power and rechecks guard here. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x1a];
    s16 power;
    u8 power_active;
} PowerState;

/* enough for a power attack, and none is running */
u8 PowerState_is_power_ready(const PowerState *power) {
    if (power->power_active) {
        return 0;
    }
    return power->power >= 100;
}
