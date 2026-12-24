/* Clamp_s16 @ 80251038  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s16 MaxShortRef(char *, char *);
s16 MinShortRef(s16 *, void *);

s16 Clamp_s16(char *arg0, char *arg1, void *arg2) {
    s16 sp8;

    sp8 = MaxShortRef(arg0, arg1);
    return MinShortRef(&sp8, arg2);
}
