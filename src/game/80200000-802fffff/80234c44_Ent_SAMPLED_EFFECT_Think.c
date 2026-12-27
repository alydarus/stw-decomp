/* Ent_SAMPLED_EFFECT_Think @ 80234c44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80234c44 {
    char p0[0x18];
    char pos[0x1c];
    void *sound;
} S80234c44;
s32 FxHandle_update(char *, void *);
void Think__18Ent_SAMPLED_EFFECTFv(S80234c44 *arg0) {
    char *temp_r3;

    temp_r3 = arg0->sound;
    if (temp_r3 != NULL) {
        FxHandle_update(temp_r3, (arg0->pos));
    }
}
