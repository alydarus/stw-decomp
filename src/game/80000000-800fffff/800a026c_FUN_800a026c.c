/* FUN_800a026c @ 800a026c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f32 fn_800a026c(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x128);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, f32 *, 0x320);
    }
    return (0.0f);
}
