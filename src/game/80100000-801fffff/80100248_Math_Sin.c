/* Math_Sin @ 80100248  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 std_sin(f32);

f32 Math_Sin(f32 x) {
    return std_sin(x);
}
