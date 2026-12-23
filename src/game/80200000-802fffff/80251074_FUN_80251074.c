/* FUN_80251074 @ 80251074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 EntLoad_TYPE_85_helper1(s32 *, s32);
s32 fn_80080d84(char *, char *);

s32 fn_80251074(char *arg0, char *arg1, s32 arg2) {
    s32 sp8;

    sp8 = fn_80080d84(arg0, arg1);
    return EntLoad_TYPE_85_helper1(&sp8, arg2);
}
