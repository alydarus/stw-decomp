/* FUN_8008e754 @ 8008e754  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80072e44();
M2C_UNK fn_80268d78(s32);

s32 fn_8008e754(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_80072e44();
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
