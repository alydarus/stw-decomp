/* FUN_801bd950 @ 801bd950  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_801bdeac();
M2C_UNK fn_801be3dc(s32, char *);

void fn_801bd950(s32 arg0, char *arg1) {
    if (((u8) M2C_FIELD(arg1, u8 *, 0x239) >> 1U) & 1) {
        fn_801bdeac();
    }
    if (M2C_FIELD(arg1, u8 *, 0x239) & 1) {
        fn_801be3dc(arg0, arg1);
    }
}
