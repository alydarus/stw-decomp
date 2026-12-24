/* clamped_float @ 8020c698  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 max_float(char *, char *);
f32 min_float(f32 *, void *);

f32 clamped_float(char *arg0, char *arg1, void *arg2) {
    f32 sp8;

    sp8 = max_float(arg0, arg1);
    return min_float(&sp8, arg2);
}
