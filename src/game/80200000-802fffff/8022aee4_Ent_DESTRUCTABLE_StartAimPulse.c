/* Ent_DESTRUCTABLE_StartAimPulse @ 8022aee4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022aee4 {
    char p0[0x8c];
    void *x8c;
} S8022aee4;
M2C_UNK ModelTint_Enable(void *);

void Ent_DESTRUCTABLE_StartAimPulse(S8022aee4 *arg0) {
    ModelTint_Enable(arg0->x8c);
}
