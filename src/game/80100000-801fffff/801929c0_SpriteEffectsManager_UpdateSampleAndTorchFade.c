/* SpriteEffectsManager_UpdateSampleAndTorchFade @ 801929c0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* sample (+0x1f50): 80192a3c builds it as effect type 0, which 80193aec names "sample"; the debug overlay
   8019ad50 prints its counts as "Samples", and its loader 801a4b94 is in "sampled_effects.cpp".
   torch (+0x1f68): 80192a3c builds it as effect type 6, which 80193aec names "torch"; the debug overlay
   8019ad50 prints its counts as "Torches", and its loader 800dcd00 is in "torch_effects.cpp". */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1f50)];
    void *sample;
    char p1f54[0x1f68 - 0x1f54];
    void *torch;
} SpriteEffectsManager;
void SampledEffectPool_UpdateFade(void *sample);
void TorchEffects_UpdateFade(void *torch);
void SpriteEffectsManager_UpdateSampleAndTorchFade(SpriteEffectsManager *table) {
    if (table->sample != 0) SampledEffectPool_UpdateFade(table->sample);
    if (table->torch != 0) TorchEffects_UpdateFade(table->torch);
}
