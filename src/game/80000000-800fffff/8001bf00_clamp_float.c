/* clamp_float @ 8001bf00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 max_float(f32 *, char *);
f32 min_float(f32 *, void *);

f32 *clamp_float(f32 *arg0, char *arg1, void *arg2) {
    f32 sp8;

    sp8 = max_float(arg0, arg1);
    *arg0 = min_float(&sp8, arg2);
    return arg0;
}
