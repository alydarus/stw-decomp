/* FUN_8014dbc4 @ 8014dbc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8014eab8(s32, u8, s32);

void fn_8014dbc4(char *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x20);
    fn_8014eab8(temp_r5 + 0x24C, M2C_FIELD(arg0, u8 *, 0x5C), temp_r5);
}
