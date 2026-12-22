/* FUN_802d1e80 @ 802d1e80  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* asin (fdlibm w_asin.c, the wrapper over __ieee754_asin at 802cf058; the wrappers sit together after tan as here). */
#include "match/ctx.h"

double __ieee754_asin(double);

double asin(double x) {
    return __ieee754_asin(x);
}
