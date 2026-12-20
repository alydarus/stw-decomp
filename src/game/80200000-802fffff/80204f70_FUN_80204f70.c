/* FUN_80204f70 @ 80204f70  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80204f70(char *arg0) {
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) != (s32) M2C_FIELD(temp_r5, s32 *, 0x1AC)) {
        return 1;
    }
    if ((M2C_FIELD(temp_r5, f32 *, 0x198) < (0.100000001f)) && !(((u8) M2C_FIELD(arg0, u8 *, 4) >> 6U) & 1)) {
        return 1;
    }
    return 0;
}
