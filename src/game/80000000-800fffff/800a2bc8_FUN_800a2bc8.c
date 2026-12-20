/* FUN_800a2bc8 @ 800a2bc8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_800a2bc8(void **arg0, void *arg1, void *arg2) {
    void *temp_r6;
    void *temp_r7;

    temp_r6 = M2C_FIELD(arg1, void **, 0x440);
    temp_r7 = M2C_FIELD(arg2, void **, 0x43C);
    if (temp_r6 != NULL) {
        M2C_FIELD(temp_r6, void **, 0x43C) = arg2;
    } else {
        *arg0 = arg2;
    }
    M2C_FIELD(arg2, void **, 0x440) = temp_r6;
    M2C_FIELD(arg1, void **, 0x440) = arg2;
    if (temp_r7 != NULL) {
        M2C_FIELD(temp_r7, void **, 0x440) = arg1;
    }
    M2C_FIELD(arg1, void **, 0x43C) = temp_r7;
    M2C_FIELD(arg2, void **, 0x43C) = arg1;
}
