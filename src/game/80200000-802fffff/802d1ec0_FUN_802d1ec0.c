/* FUN_802d1ec0 @ 802d1ec0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* log (fdlibm w_log.c, the wrapper over __ieee754_log at 802cf520; the wrappers sit together after tan as here). */
#include "match/ctx.h"

double __ieee754_log(double);

double log(double x) {
    return __ieee754_log(x);
}
