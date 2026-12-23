/* FUN_8020a034 @ 8020a034  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_80209ff4[];
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8020a034(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x204) != 0) {
            __destroy_arr(arg0 + 0x204, ((s32)fn_80209ff4), 0x20, 0x78);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
