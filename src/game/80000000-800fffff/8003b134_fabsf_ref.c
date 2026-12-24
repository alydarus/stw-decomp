/* fabsf_ref @ 8003b134  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 fabsf_ref(f32 *arg0) {
    f32 temp_f1;

    temp_f1 = *arg0;
    if (!(temp_f1 > (0.0f))) {
        return -temp_f1;
    }
    return temp_f1;
}
