/* FUN_8001bf00 @ 8001bf00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 fn_8001bf48(f32 *, char *);
f32 fn_8001bf60(f32 *, s32);

f32 *fn_8001bf00(f32 *arg0, char *arg1, s32 arg2) {
    f32 sp8;

    sp8 = fn_8001bf48(arg0, arg1);
    *arg0 = fn_8001bf60(&sp8, arg2);
    return arg0;
}
