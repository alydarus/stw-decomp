/* CL_80234e5c @ 80234e5c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:80234b9c) - worker B */
#include "match/ctx.h"
#include "match/effect_80234d68.h"
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, s32 *);
void FxHandle_stop(void *);
void fn_80234e5c(Effect_80234d68 *t) {
    if (t->handle != -1) {
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &t->handle);
        t->handle = -1;
    }
    if (t->sound) FxHandle_stop(t->sound);
}
