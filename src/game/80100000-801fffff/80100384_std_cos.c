/* std_cos @ 80100384  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 cosf_inline(f32);

f32 std_cos(f32 x) {
    return cosf_inline(x);
}
