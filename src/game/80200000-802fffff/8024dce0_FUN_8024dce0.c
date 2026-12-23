/* FUN_8024dce0 @ 8024dce0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_8024dc60[];
extern char fn_8024dca0[];
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8024dce0(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x23C) != 0) {
            __destroy_arr(arg0 + 0x23C, ((s32)fn_8024dc60), 0x20, 2);
        }
        if ((arg0 + 0x3C) != 0) {
            __destroy_arr(arg0 + 0x3C, ((s32)fn_8024dca0), 0x10, 0x20);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
