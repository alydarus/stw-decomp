/* cosf_inline @ 8010044c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f64 cos(f64);

f32 cosf_inline(f32 x) {
    return (f32) cos(x);
}
