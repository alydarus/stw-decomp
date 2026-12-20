/* FUN_801d7e9c @ 801d7e9c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_801d7e9c(char *arg0, char *arg1) {
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg1, u8 *, 0x24C);
    if (!((temp_r3 >> 5U) & 1) && !((temp_r3 >> 6U) & 1) && ((s32) M2C_FIELD(arg1, s32 *, 0x254) != 0x3B)) {
        return 0;
    }
    return 1;
}
