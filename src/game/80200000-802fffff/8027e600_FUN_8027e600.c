/* FUN_8027e600 @ 8027e600  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8027E5C0[];
M2C_UNK fn_80268d78(s32);
M2C_UNK fn_802c2fe8(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8027e600(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x38) != 0) {
            fn_802c2fe8(arg0 + 0x38, ((s32)D_8027E5C0), 0x1C, 1);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
