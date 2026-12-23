/* FUN_80224f5c @ 80224f5c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80224f5c {
    s32 x0;
    s32 x4;
    char p8[0x4];
    s32 xc;
} S80224f5c;
s32 fn_80224b54(float, s32, s32, s32);
s32 fn_80224f5c(S80224f5c *arg0, s32 arg1, s32 arg2, float s) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = arg0->x4;
    if (temp_r6 < (s32) arg0->x0) {
        fn_80224b54(s, (*(s32 *)((arg0->xc + (temp_r6 * 4)))), arg1, arg2);
        temp_r4 = arg0->x4;
        arg0->x4 = (s32) (temp_r4 + 1);
        return *(*(s32 **)((arg0->xc + (temp_r4 * 4))));
    }
    return -1;
}
