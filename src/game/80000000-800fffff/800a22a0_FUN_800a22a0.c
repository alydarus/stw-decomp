/* FUN_800a22a0 @ 800a22a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s16 fn_800a22a0(void *arg0, s32 arg1) {
    s16 temp_r4;

    M2C_FIELD(arg0, s16 *, 0xA) = (s16) (M2C_FIELD(arg0, s16 *, 0xA) + arg1);
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x52);
    if ((s16) M2C_FIELD(arg0, s16 *, 0xA) > temp_r4) {
        M2C_FIELD(arg0, s16 *, 0xA) = temp_r4;
    }
    return M2C_FIELD(arg0, s16 *, 0xA);
}
