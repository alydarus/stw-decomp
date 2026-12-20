/* FUN_8019f1d4 @ 8019f1d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8019F194[];
M2C_UNK fn_80268d78(s32);
M2C_UNK fn_802c2fe8(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8019f1d4(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x68) != 0) {
            fn_802c2fe8(arg0 + 0x68, ((s32)D_8019F194), 0x30, 0x10);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
