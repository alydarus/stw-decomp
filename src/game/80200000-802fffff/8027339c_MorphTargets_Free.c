/* MorphTargets_Free @ 8027339c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8027339c {
    void *x0;
    char x4[0x4];
    s32 x8;
} S8027339c;
s32 Memory_Free(void *);
void *Release__6HandleFv(char *);

void Free__12MorphTargetsFv(S8027339c *arg0) {
    void *temp_r3;

    arg0->x8 = 0;
    temp_r3 = arg0->x0;
    if (temp_r3 != 0U) {
        Memory_Free(temp_r3);
        arg0->x0 = 0U;
    }
    Release__6HandleFv(arg0->x4);
}
