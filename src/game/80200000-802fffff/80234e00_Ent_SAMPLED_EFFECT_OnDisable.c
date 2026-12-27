/* Ent_SAMPLED_EFFECT_OnDisable @ 80234e00  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/ent_classes.h"
#include "match/A/ctx_A.h"
extern void *sda13_m6a54;
void SpriteEffectsManager_StopEffect(char *a, s32 *b, s32 c);
void FxHandle_stop(void *a);
void OnDisable__18Ent_SAMPLED_EFFECTFi(Ent_SAMPLED_EFFECT *p) {
    if (p->handle != -1) {
        SpriteEffectsManager_StopEffect((char *)sda13_m6a54, &p->handle, 1);
        p->handle = -1;
    }
    if (p->sound != 0) FxHandle_stop(p->sound);
}
