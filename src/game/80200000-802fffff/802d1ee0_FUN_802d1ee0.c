/* FUN_802d1ee0 @ 802d1ee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* pow (fdlibm w_pow.c, the wrapper over __ieee754_pow at 802cf79c; the wrappers sit together after tan as here). */
#include "match/ctx.h"

double __ieee754_pow(double, double);

double pow(double x, double y) {
    return __ieee754_pow(x, y);
}
