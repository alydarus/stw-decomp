/* FUN_80076228 @ 80076228  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800762f4(s32);
M2C_UNK fn_80268d78(s32);

s32 fn_80076228(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x10) != 0) {
            fn_800762f4(arg0 + 0x10);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
