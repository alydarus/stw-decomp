/* FUN_8027672c @ 8027672c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S8027672c {
    f32 x0;
    f32 x4;
    f32 x8;
    s32 xc;
} S8027672c;
S8027672c *__ct__4SlotFiRC4Vec4(S8027672c *arg0, s32 arg1, const char *arg2) {
    arg0->x0 = (f32) M2C_CFIELD(arg2, f32 *, 0);
    arg0->x4 = (f32) M2C_CFIELD(arg2, f32 *, 4);
    arg0->x8 = (f32) M2C_CFIELD(arg2, f32 *, 8);
    arg0->xc = arg1;
    return arg0;
}
