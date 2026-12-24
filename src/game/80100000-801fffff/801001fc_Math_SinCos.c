/* Math_SinCos @ 801001fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 Math_Sin(f32);
f32 Math_Cos(f32);

void Math_SinCos(f32 *arg0, f32 *arg1, f32 farg0) {
    *arg1 = Math_Cos(farg0);
    *arg0 = Math_Sin(farg0);
}
