/* FUN_801d7c78 @ 801d7c78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80239188(char *);

s32 fn_801d7c78(char *arg0, char *arg1) {
    if (!(((u8) M2C_FIELD(arg1, u8 *, 0x56C) >> 6U) & 1)) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg1, s32 *, 0x254) != 0x3B) {
        return 0;
    }
    return fn_80239188(arg1 + 0x24C) == 0;
}
