/* Math_RoundToFloat @ 801002a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 Math_RoundToInt(f32);

f32 Math_RoundToFloat(f32 farg0) {
    return (f32) Math_RoundToInt(farg0);
}
