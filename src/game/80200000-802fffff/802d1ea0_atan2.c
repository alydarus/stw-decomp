/* atan2 @ 802d1ea0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f64 __ieee754_atan2(f64, f64);

f64 atan2(f64 y, f64 x) {
    return __ieee754_atan2(y, x);
}
