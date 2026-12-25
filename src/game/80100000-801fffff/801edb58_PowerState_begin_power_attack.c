/* PowerState_begin_power_attack @ 801edb58  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* PowerState.power_active at +0x1c in character_hit_800468e0.h. GC 802825ec passes Character.power. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x1c];
    u8 power_active;
} PowerState;

void PowerState_begin_power_attack(PowerState *power) {
    power->power_active = 1;
}
