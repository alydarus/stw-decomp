/* FUN_80263d84 @ 80263d84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80263DE8[];
M2C_UNK fn_80268d78(s32);
M2C_UNK fn_802c2fe8(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_80263d84(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x298) != 0) {
            fn_802c2fe8(arg0 + 0x298, ((s32)D_80263DE8), 0x5C, 0x200);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
