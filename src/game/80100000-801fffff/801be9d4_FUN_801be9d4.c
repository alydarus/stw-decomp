/* FUN_801be9d4 @ 801be9d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800498c0(u32, char *, s32);
M2C_UNK fn_800498e8(u32);

void fn_801be9d4(char *arg0, u32 arg1, u8 arg2) {
    if (arg1 != 0U) {
        if (arg2 != 0) {
            fn_800498c0(arg1, arg0, M2C_FIELD(arg0, s32 *, 0x84));
            return;
        }
        fn_800498e8(arg1);
        if (((u32) M2C_FIELD(arg0, u32 *, 0x9C) == arg1) && ((u32) M2C_FIELD(arg0, u32 *, 0xA0) == 0U)) {
            M2C_FIELD(arg0, u32 *, 0x9C) = 0U;
        }
    }
}
