/* FUN_8006c8bc @ 8006c8bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8006b834(s32);
M2C_UNK fn_8006c930(s32);
M2C_UNK fn_8006c974(u32);
M2C_UNK fn_80268d78(u32);

u32 fn_8006c8bc(u32 arg0, s16 arg1) {
    if (arg0 != 0U) {
        if ((arg0 + 0x14) != 0) {
            fn_8006c930(arg0 + 0x14);
        }
        if ((arg0 + 8) != 0) {
            fn_8006b834(arg0 + 8);
        }
        if (arg0 != 0U) {
            fn_8006c974(arg0);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
