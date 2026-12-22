/* FUN_80258a00 @ 80258a00  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80258a00a {
    char p0[0x20];
    void *x20;
    char p24[0x38];
    u8  x5c;
} S80258a00a;
typedef struct S80258a00b {
    char p0[0xc8];
    void *xc8;
} S80258a00b;
typedef struct S80258a00c {
    char p0[0x236];
    BF8  x236;
} S80258a00c;
typedef struct S80258a00d {
    char p0[0x14];
    f32  x14;
    char p18[0x4];
    f32  x1c;
} S80258a00d;
typedef struct S80258a00e {
    char p0[0x14];
    f32  x14;
    char p18[0x4];
    f32  x1c;
    char p20[0x216];
    BF8  x236;
} S80258a00e;
extern S80258a00b *sda13_m62a8;
s32 fn_8002ebcc(s32);
void fn_80258a00(S80258a00a *arg0) {
    f32 temp_f2;
    f32 temp_f3;
    S80258a00c *temp_r3;
    S80258a00d *temp_r4;
    S80258a00e *temp_r5;

    temp_r5 = arg0->x20;
    temp_r4 = sda13_m62a8->xc8;
    temp_f3 = temp_r5->x1c - temp_r4->x1c;
    temp_f2 = temp_r5->x14 - temp_r4->x14;
    if (((u8) arg0->x5c != 0) || (((temp_f2 * temp_f2) + (temp_f3 * temp_f3)) > (1.0f))) {
        fn_8002ebcc((s32) arg0);
        return;
    }
    temp_r5->x236.b2 = 1;
    temp_r3 = arg0->x20;
    temp_r3->x236.b5 = 0;
}
