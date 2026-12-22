/* FUN_80278c6c @ 80278c6c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80278c6c {
    s8 x0;
    s8 x1;
    s16 x2;
    u8 x4;
    u8 x5;
    u8 x6;
    u8 x7;
    f32 x8;
    f32 xc;
    f32 x10;
    f32 x14;
    f32 x18;
} S80278c6c;
void fn_80278c6c(S80278c6c *arg0, s8 arg1, s8 arg2, const char *arg3, s16 arg4, const char *arg5, f32 farg0, f32 farg1) {
    arg0->x0 = arg1;
    arg0->x1 = arg2;
    arg0->x4 = (u8) M2C_CFIELD(arg3, u8 *, 0);
    arg0->x5 = (u8) M2C_CFIELD(arg3, u8 *, 1);
    arg0->x6 = (u8) M2C_CFIELD(arg3, u8 *, 2);
    arg0->x7 = (u8) M2C_CFIELD(arg3, u8 *, 3);
    arg0->x2 = arg4;
    arg0->xc = (f32) M2C_CFIELD(arg5, f32 *, 0);
    arg0->x10 = (f32) M2C_CFIELD(arg5, f32 *, 4);
    arg0->x14 = (f32) M2C_CFIELD(arg5, f32 *, 8);
    arg0->x18 = farg0;
    arg0->x8 = farg1;
}
