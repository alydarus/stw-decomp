/* MinataurSnortPool_Stop @ 80242534  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80242534 {
    char p0[0x8];
    char *x8;
} S80242534;
M2C_UNK MinataurSnortEffect_ReleaseBlocks(void *);

void Stop__17MinataurSnortPoolFi(S80242534 *arg0, s32 arg1) {
    MinataurSnortEffect_ReleaseBlocks(arg0->x8 + (arg1 * 0x1A78));
}
