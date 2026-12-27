/* Ent_SAMPLED_EFFECT_Stop @ 80234b9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/ent_classes.h"
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, s32 *);
void FxHandle_stop(void *);
void Stop__18Ent_SAMPLED_EFFECTFv(Ent_SAMPLED_EFFECT *t) {
    if (t->handle != -1) {
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &t->handle);
        t->handle = -1;
    }
    if (t->sound) FxHandle_stop(t->sound);
}
