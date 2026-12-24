/* Ent_SAMPLED_EFFECT_OnDisable @ 80234e00  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/effect_80234d68.h"
#include "match/A/ctx_A.h"
extern void *sda13_m6a54;
void SpriteEffectsManager_StopEffect(char *a, s32 *b, s32 c);
void FxHandle_stop(void *a);
void Ent_SAMPLED_EFFECT_OnDisable(Effect_80234d68 *p) {
    if (p->handle != -1) {
        SpriteEffectsManager_StopEffect((char *)sda13_m6a54, &p->handle, 1);
        p->handle = -1;
    }
    if (p->sound != 0) FxHandle_stop(p->sound);
}
