/* ShrinePool_StopEmitting @ 80225998  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80225998 {
    char p0[0x8];
    char *x8;
} S80225998;
M2C_UNK ShrineGlow_StartFade(void *);

void ShrinePool_StopEmitting(S80225998 *arg0, s32 arg1) {
    ShrineGlow_StartFade(arg0->x8 + (arg1 * 0x78));
}
