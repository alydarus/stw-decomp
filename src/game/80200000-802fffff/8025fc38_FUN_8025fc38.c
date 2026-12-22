/* FUN_8025fc38 @ 8025fc38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8025fc38a {
    char p0[0x2c];
    void *x2c;
} S8025fc38a;
typedef struct S8025fc38b {
    char p0[0x310];
    void *x310;
    char p314[0x6];
    s16 x31a;
} S8025fc38b;
s32 fn_8025fc38(S8025fc38a *arg0) {
    s16 temp_r0;
    s16 temp_r5_2;
    S8025fc38b *temp_r5;

    temp_r5 = arg0->x2c;
    temp_r5_2 = temp_r5->x31a;
    temp_r0 = M2C_FIELD(temp_r5->x310, s16 *, 0x52);
    if ((f32) temp_r5_2 > ((0.699999988f) * (f32) temp_r0)) {
        return 3;
    }
    if ((f32) temp_r5_2 > ((0.400000006f) * (f32) temp_r0)) {
        return 6;
    }
    if ((f32) temp_r5_2 > ((0.100000001f) * (f32) temp_r0)) {
        return 9;
    }
    return 0xC;
}
