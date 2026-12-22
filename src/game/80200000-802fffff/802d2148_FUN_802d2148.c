/* FUN_802d2148 @ 802d2148  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* sqrt (fdlibm w_sqrt.c, the wrapper over __ieee754_sqrt at 802d1f00; the wrappers sit together after tan as here). */
#include "match/ctx.h"

double __ieee754_sqrt(double);

double sqrt(double x) {
    return __ieee754_sqrt(x);
}
