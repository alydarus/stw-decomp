/* Clamp_int @ 80251074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 MinIntRef(s32 *, void *);
s32 MaxIntRef(char *, char *);

s32 Clamp_int(char *arg0, char *arg1, void *arg2) {
    s32 sp8;

    sp8 = MaxIntRef(arg0, arg1);
    return MinIntRef(&sp8, arg2);
}
