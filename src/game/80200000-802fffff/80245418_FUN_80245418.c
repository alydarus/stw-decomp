/* FUN_80245418 @ 80245418  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80245418 {
    char p0[0x8];
    char *x8;
} S80245418;
M2C_UNK fn_8024634c(void *, void *, f32);

void fn_80245418(S80245418 *arg0, s32 arg1, void *arg2, f32 r) {
    fn_8024634c(arg0->x8 + (arg1 * 0x370), arg2, r);
}
