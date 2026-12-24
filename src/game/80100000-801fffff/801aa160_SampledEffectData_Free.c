/* SampledEffectData_Free @ 801aa160  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The particle library of 0x801aa1e0: clips, and the sample index and samples that 0x801aa4fc reads into the same members. */
/* Adapted from structural twin 80208ac8 (src/game/80200000-802fffff/80208ac8_DeathfogPool_Free.c). */
#include "match/ctx.h"

typedef struct {
    char pad0[0xc];
    void *clip;
    void *index;
    void *sample;
} S801aa160;

extern void *__dt__11SampledClipFv(void *, s16);
extern void *__dt__12EffectSampleFv(void *, s16);
extern void __destroy_new_array(void *, void *(*)(void *, s16));
extern void Memory_Free(void *);

void SampledEffectData_Free(S801aa160 *o) {
    if (o->clip) {
        __destroy_new_array(o->clip, __dt__11SampledClipFv);
        o->clip = 0;
    }
    if (o->index) {
        Memory_Free(o->index);
        o->index = 0;
    }
    if (o->sample) {
        __destroy_new_array(o->sample, __dt__12EffectSampleFv);
        o->sample = 0;
    }
}
