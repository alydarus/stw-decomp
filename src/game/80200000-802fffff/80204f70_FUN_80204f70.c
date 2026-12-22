/* FUN_80204f70 @ 80204f70  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80204f70a {
    void *x0;
    u8 x4;
    char p5[0xf];
    s32 x14;
} S80204f70a;
typedef struct S80204f70b {
    char p0[0x198];
    f32 anim_time;
    char p19c[0x10];
    s32 anim_id;
} S80204f70b;
s32 fn_80204f70(S80204f70a *arg0) {
    S80204f70b *temp_r5;

    temp_r5 = arg0->x0;
    if ((s32) arg0->x14 != (s32) temp_r5->anim_id) {
        return 1;
    }
    if ((temp_r5->anim_time < (0.100000001f)) && !(((u8) arg0->x4 >> 6U) & 1)) {
        return 1;
    }
    return 0;
}
