/* FUN_80067334 @ 80067334  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_80067334(void *arg0, void *arg1) {
    void *temp_r5;
    void *temp_r6;

    temp_r5 = M2C_FIELD(arg1, void **, 0x18);
    temp_r6 = M2C_FIELD(arg1, void **, 0x14);
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, void **, 0x14) = temp_r6;
    }
    if (temp_r6 != NULL) {
        M2C_FIELD(temp_r6, void **, 0x18) = temp_r5;
    }
    if (arg1 == (void *) M2C_FIELD(arg0, void **, 0x14)) {
        M2C_FIELD(arg0, void **, 0x14) = temp_r5;
    }
}
