/* Math_WrapAngle @ 80100528  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 Math_Round(f32);

f32 Math_WrapAngle(f32 farg0) {
    return -(((6.28318548f) * Math_Round(farg0 / (6.28318548f))) - farg0);
}
