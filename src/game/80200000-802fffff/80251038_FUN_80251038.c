/* FUN_80251038 @ 80251038  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s16 fn_802510b0(char *, char *);
s16 fn_802510c8(s16 *, void *);

s16 fn_80251038(char *arg0, char *arg1, void *arg2) {
    s16 sp8;

    sp8 = fn_802510b0(arg0, arg1);
    return fn_802510c8(&sp8, arg2);
}
