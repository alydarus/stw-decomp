/* FUN_801c1f6c @ 801c1f6c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_801c1f2c[];
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_801c1f6c(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x1A8) != 0) {
            __destroy_arr(arg0 + 0x1A8, ((s32)fn_801c1f2c), 0x20, 0x40);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
