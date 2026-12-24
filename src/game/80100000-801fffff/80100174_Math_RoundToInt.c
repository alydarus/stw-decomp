/* Math_RoundToInt @ 80100174  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 Math_RoundToInt(f32 farg0) {
    if (farg0 >= (0.0f)) {
        return (s32) ((0.5f) + farg0);
    }
    return (s32) (farg0 - (0.5f));
}
