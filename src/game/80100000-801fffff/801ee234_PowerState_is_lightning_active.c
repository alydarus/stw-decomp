/* PowerState_is_lightning_active @ 801ee234  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* PowerState.power_active in character_hit_800468e0.h. GC 801ee32c counts down left (+0x38) and clears the mode. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x1c];
    u8 power_active;
    char p1d[0x38 - 0x1d];
    f32 left;
} PowerState;

s32 PowerState_is_lightning_active(const PowerState *power) {
    if (power->left != 0.0f && power->power_active) {
        return 1;
    }
    return 0;
}
