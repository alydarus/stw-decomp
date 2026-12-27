/* Ent_SAMPLED_EFFECT_OnEnable @ 80234d68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_classes.h"
extern void *sda13_m6a54;
u8 Entity_is_enabled_with_parents(Ent_SAMPLED_EFFECT *);
u8 Entity_is_start_enabled(Ent_SAMPLED_EFFECT *);
M2C_UNK SoundSystem_PlayAt(M2C_UNK, f32 *, M2C_UNK);
M2C_UNK FxHandle_play(void *, f32 *);
s32 SpriteEffectsManager_StartSampledEffect(void *, f32 *, s32, int, void *, s32);
void OnEnable__18Ent_SAMPLED_EFFECTFi(Ent_SAMPLED_EFFECT *self) {
    if ((Entity_is_enabled_with_parents(self) != 0) && (self->handle == -1)) {
        if (self->sound != 0U) {
            SoundSystem_PlayAt(0x3C, self->pos, 0);
            FxHandle_play(self->sound, self->pos);
        }
        self->handle = SpriteEffectsManager_StartSampledEffect(sda13_m6a54, self->pos, self->kind, self->mid_flow, self->cloud, Entity_is_start_enabled(self) == 0);
    }
}
