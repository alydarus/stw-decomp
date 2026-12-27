/* HydrafirePool_Stop @ 8027a684  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8027a684 {
    char p0[0x8];
    char *x8;
} S8027a684;
M2C_UNK HydrafireEffect_ReleaseBlocks(void *);

void Stop__13HydrafirePoolFi(S8027a684 *arg0, s32 arg1) {
    HydrafireEffect_ReleaseBlocks(arg0->x8 + (arg1 * 0xBB4));
}
