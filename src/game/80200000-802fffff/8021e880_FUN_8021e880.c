/* FUN_8021e880 @ 8021e880  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8021e880 {
    s32 x0;
    s32 x4;
    char p8[0x4];
    s32 xc;
} S8021e880;
s32 fn_8021df04(s32, s32, float);
s32 fn_8021e880(S8021e880 *arg0, s32 arg1, float t) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg0->x4;
    if (temp_r5 < (s32) arg0->x0) {
        fn_8021df04((*(s32 *)((arg0->xc + (temp_r5 * 4)))), arg1, t);
        temp_r4 = arg0->x4;
        arg0->x4 = (s32) (temp_r4 + 1);
        return *(*(s32 **)((arg0->xc + (temp_r4 * 4))));
    }
    return -1;
}
