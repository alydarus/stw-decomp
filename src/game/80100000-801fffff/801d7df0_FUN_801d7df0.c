/* FUN_801d7df0 @ 801d7df0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_801d7df0(char *arg0, s32 arg1) {
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 0x9C);
    if (arg1 == (s32) M2C_FIELD(temp_r5, s32 *, 0)) {
        return M2C_FIELD(M2C_FIELD(arg0, char **, 0xA0), u8 *, 8);
    }
    if (arg1 == (s32) M2C_FIELD(M2C_FIELD(arg0, char **, 0xA0), s32 *, 0)) {
        return M2C_FIELD(temp_r5, u8 *, 8);
    }
    return 0U;
}
