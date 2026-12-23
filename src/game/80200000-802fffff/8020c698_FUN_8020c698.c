/* FUN_8020c698 @ 8020c698  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 fn_8001bf48(char *, char *);
f32 fn_8001bf60(f32 *, s32);

f32 fn_8020c698(char *arg0, char *arg1, s32 arg2) {
    f32 sp8;

    sp8 = fn_8001bf48(arg0, arg1);
    return fn_8001bf60(&sp8, arg2);
}
