/* PowerState_stop_lightning @ 801ee280  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ee32c clears left and power_active and releases trail then glow via Effects.list (+0x134). See also character_hit_800468e0.h. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x1c];
    u8 power_active;
    char p1d[0x38 - 0x1d];
    f32 left;
    char p3c[0x68 - 0x3c];
    s32 glow;
    s32 trail;
} PowerState;

typedef struct Effects {
    char p0[0x134];
    s32 list[3];
} Effects;

extern Effects *sda13_m69c0;
void CharacterFires_Remove(void *, s32 *);

void PowerState_stop_lightning(PowerState *power) {
    power->left = 0.0f;
    power->power_active = 0;
    if (power->trail != -1) {
        CharacterFires_Remove(sda13_m69c0->list, &power->trail);
    }
    if (power->glow != -1) {
        CharacterFires_Remove(sda13_m69c0->list, &power->glow);
    }
}
