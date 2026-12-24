/* Ent_CHEST_SetState @ 80229b48  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80229b48 {
    char p0[0xfc];
    s32 xfc;
} S80229b48;
M2C_UNK Ent_CHEST_ApplyState(void *);

void Ent_CHEST_SetState(S80229b48 *arg0, s32 *arg1) {
    arg0->xfc = (s32) *arg1;
    Ent_CHEST_ApplyState(arg0);
}
