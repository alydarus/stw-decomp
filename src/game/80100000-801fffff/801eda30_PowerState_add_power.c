/* PowerState_add_power @ 801eda30  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80044474 sets PowerState.max_power at +0x18. GC 801ed9a8 copies it to power (+0x1a). */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x18];
    s16 max_power;
    s16 power;
} PowerState;

void SoundSystem_Play2D(s32);

s32 PowerState_add_power(PowerState *power, s32 amount) {
    if (power->power < power->max_power) {
        SoundSystem_Play2D(74);
    }
    power->power += amount;
    if (power->power > power->max_power) {
        power->power = power->max_power;
    }
    return power->power;
}
