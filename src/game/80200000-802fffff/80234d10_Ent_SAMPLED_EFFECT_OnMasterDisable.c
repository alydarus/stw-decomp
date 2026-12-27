/* Ent_SAMPLED_EFFECT_OnMasterDisable @ 80234d10  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:80234b9c) - worker B */
#include "match/ctx.h"
#include "match/ent_classes.h"
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, s32 *);
void FxHandle_stop(void *);
void OnMasterDisable__18Ent_SAMPLED_EFFECTFv(Ent_SAMPLED_EFFECT *t) {
    if (t->handle != -1) {
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &t->handle);
        t->handle = -1;
    }
    if (t->sound) FxHandle_stop(t->sound);
}
