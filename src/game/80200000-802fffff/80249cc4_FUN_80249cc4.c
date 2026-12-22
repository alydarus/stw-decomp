/* FUN_80249cc4 @ 80249cc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80249cc4a {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
    s8 x10;
    char p11[0x7];
    s32 x18;
    s32 x1c;
    char p20[0x8];
    void *x28;
} S80249cc4a;
typedef struct S80249cc4b {
    char p0[0x14];
    f32 x14;
    f32 x18;
    f32 x1c;
    f32 x20;
} S80249cc4b;
void fn_80249cc4(S80249cc4a *arg0, char *arg1) {
    S80249cc4b *temp_r4;

    arg0->x10 = 0;
    arg0->x18 = 0;
    arg0->x28 = arg1;
    arg0->x1c = 0;
    temp_r4 = arg0->x28;
    arg0->x0 = (f32) temp_r4->x14;
    arg0->x4 = (f32) temp_r4->x18;
    arg0->x8 = (f32) temp_r4->x1c;
    arg0->xc = (f32) temp_r4->x20;
}
