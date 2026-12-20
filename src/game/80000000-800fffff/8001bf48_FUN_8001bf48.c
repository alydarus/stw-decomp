/* FUN_8001bf48 @ 8001bf48  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 fn_8001bf48(f32 *arg0, f32 *arg1) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f0 = *arg0;
    temp_f1 = *arg1;
    if (!(temp_f0 < temp_f1)) {
        return temp_f0;
    }
    return temp_f1;
}
