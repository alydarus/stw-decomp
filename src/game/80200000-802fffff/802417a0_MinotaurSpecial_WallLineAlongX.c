/* MinotaurSpecial_WallLineAlongX @ 802417a0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S802417a0a {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
} S802417a0a;
typedef struct S802417a0b {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
} S802417a0b;
extern char D_80448254[];
extern char D_80448264[];
void MinotaurSpecial_WallLineAlongX(char *arg0, S802417a0a *arg1, S802417a0b *arg2, const char *arg3, s32 arg4, const char *arg5) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f0 = M2C_CFIELD(arg3, f32 *, 4);
    arg1->x4 = temp_f0;
    arg2->x4 = temp_f0;
    arg1->x0 = (f32) M2C_CFIELD(arg5, f32 *, 0);
    arg2->x0 = (f32) M2C_CFIELD(arg5, f32 *, 0x10);
    arg1->x8 = (f32) M2C_CFIELD(arg3, f32 *, 8);
    arg2->x8 = (f32) arg1->x8;
    if (arg1->x8 < (*(f32 *)(D_80448254 + 8))) {
        arg1->x0 = (f32) (*(f32 *)(D_80448254 + 0));
        arg2->x0 = (f32) (*(f32 *)(D_80448264 + 0));
    }
    if (arg1->x8 > (*(f32 *)(D_80448264 + 8))) {
        arg1->x0 = (f32) (*(f32 *)(D_80448254 + 0));
        arg2->x0 = (f32) (*(f32 *)(D_80448264 + 0));
    }
    if (!(arg4 & 4)) {
        temp_f1 = arg1->x0;
        temp_f2 = arg1->x4;
        temp_f3 = arg1->x8;
        temp_f4 = arg1->xc;
        arg1->x0 = (f32) arg2->x0;
        arg1->x4 = (f32) arg2->x4;
        arg1->x8 = (f32) arg2->x8;
        arg1->xc = (f32) arg2->xc;
        arg2->x0 = temp_f1;
        arg2->x4 = temp_f2;
        arg2->x8 = temp_f3;
        arg2->xc = temp_f4;
    }
}
