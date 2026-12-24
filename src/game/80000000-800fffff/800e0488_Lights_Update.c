/* Lights_Update @ 800e0488  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Light_Update(void *);

void Lights_Update(char *arg0) {
    s32 var_r31;
    u32 var_r30;

    var_r30 = 0U;
    var_r31 = 0;
    do {
        Light_Update(arg0 + var_r31);
        var_r30 += 1;
        var_r31 += 0x100;
    } while (var_r30 < 0x11U);
}
