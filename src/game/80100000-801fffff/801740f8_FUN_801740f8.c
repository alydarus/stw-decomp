/* FUN_801740f8 @ 801740f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_801740f8(char *arg0) {
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 0x20);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != (s32) M2C_FIELD(temp_r5, s32 *, 0x1AC)) {
        return 1;
    }
    if ((M2C_FIELD(temp_r5, f32 *, 0x198) < (0.100000001f)) && !(((u8) M2C_FIELD(arg0, u8 *, 0x24) >> 6U) & 1)) {
        return 1;
    }
    return 0;
}
