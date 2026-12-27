/* HydrafirePool_TouchesSphere @ 8027a6c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8027a6c8 {
    char p0[0x8];
    char *x8;
} S8027a6c8;
u8 HydrafireEffect_TouchesSphere(void *, void *, f32);

/* +0x24 of the class table; 80194284 returns what this entry returns. */
u8 TouchesSphere__13HydrafirePoolFiPC2V4f(S8027a6c8 *arg0, s32 arg1, void *arg2, f32 r) {
    return HydrafireEffect_TouchesSphere(arg0->x8 + (arg1 * 0xBB4), arg2, r);
}
