/* Ent_SAMPLED_EFFECT_remove @ 80234eb4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/effect_80234d68.h"
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, s32 *);
void FxHandle_stop(void *);
void Entity_set_enabled(Effect_80234d68 *, int);    /* Entity_set_enabled */
void Ent_SAMPLED_EFFECT_remove(Effect_80234d68 *t) {
    if (t->handle != -1) {
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &t->handle);
        t->handle = -1;
    }
    if (t->sound) FxHandle_stop(t->sound);
    Entity_set_enabled(t, 0);
}
