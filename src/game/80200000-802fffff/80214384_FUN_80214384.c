/* FUN_80214384 @ 80214384  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char __dt__14Entry_800640a4Fv[];
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_80214384(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 4) != 0) {
            __destroy_arr(arg0 + 4, ((s32)__dt__14Entry_800640a4Fv), 0x54, 3);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
