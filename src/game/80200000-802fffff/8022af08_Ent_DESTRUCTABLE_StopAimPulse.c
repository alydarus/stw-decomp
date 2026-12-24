/* Ent_DESTRUCTABLE_StopAimPulse @ 8022af08  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022af08 {
    char p0[0x8c];
    void *x8c;
} S8022af08;
M2C_UNK ModelTint_Disable(void *);

void Ent_DESTRUCTABLE_StopAimPulse(S8022af08 *arg0) {
    ModelTint_Disable(arg0->x8c);
}
