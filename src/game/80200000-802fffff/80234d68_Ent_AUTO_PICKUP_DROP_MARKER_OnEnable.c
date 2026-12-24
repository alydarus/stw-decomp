/* Ent_SAMPLED_EFFECT_OnEnable @ 80234d68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/effect_80234d68.h"
extern void *sda13_m6a54;
u8 fn_80066434(Effect_80234d68 *);
u8 Entity_is_start_enabled(Effect_80234d68 *);
M2C_UNK SoundSystem_PlayAt(M2C_UNK, char *, M2C_UNK);
M2C_UNK FxHandle_play(void *, char *);
s32 SpriteEffectsManager_StartSampledEffect(void *, char *, s32, void *, void *, s32);
void fn_80234d68(Effect_80234d68 *self) {
    if ((fn_80066434(self) != 0) && (self->handle == -1)) {
        if (self->sound != 0U) {
            SoundSystem_PlayAt(0x3C, self->pos, 0);
            FxHandle_play(self->sound, self->pos);
        }
        self->handle = SpriteEffectsManager_StartSampledEffect(sda13_m6a54, self->pos, self->x28, self->x2c, self->x38, Entity_is_start_enabled(self) == 0);
    }
}
