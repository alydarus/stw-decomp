/* PowerState_enter_rage_mode @ 801edb58  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* PowerState.rage_mode at +0x1c in character_hit_800468e0.h. GC 802825ec passes Character.power. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x1c];
    u8 rage_mode;
} PowerState;

void PowerState_enter_rage_mode(PowerState *power) {
    power->rage_mode = 1;
}
