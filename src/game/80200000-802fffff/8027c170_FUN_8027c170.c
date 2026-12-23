/* FUN_8027c170 @ 8027c170  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_8027c130[];
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8027c170(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x170) != 0) {
            __destroy_arr(arg0 + 0x170, ((s32)fn_8027c130), 0x20, 0x50);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
