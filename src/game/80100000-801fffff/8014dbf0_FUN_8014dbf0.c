/* FUN_8014dbf0 @ 8014dbf0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8014eb08(s32, u8, s32, s32);

void fn_8014dbf0(char *arg0) {
    s32 temp_r6;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x20);
    fn_8014eb08(temp_r6 + 0x24C, M2C_FIELD(arg0, u8 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x84), temp_r6);
}
