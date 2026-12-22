/* FUN_801a5be0 @ 801a5be0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_801a7cf4[];
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_801a5be0(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x52) != 0) {
            __destroy_arr(arg0 + 0x52, ((s32)fn_801a7cf4), 4, 0x10);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
