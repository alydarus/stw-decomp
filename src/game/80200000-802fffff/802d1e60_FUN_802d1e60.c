/* FUN_802d1e60 @ 802d1e60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* acos (fdlibm w_acos.c, the wrapper over __ieee754_acos at 802cee1c; the wrappers sit together after tan as here). */
#include "match/ctx.h"

double __ieee754_acos(double);

double acos(double x) {
    return __ieee754_acos(x);
}
