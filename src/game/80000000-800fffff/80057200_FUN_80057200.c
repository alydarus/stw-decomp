/* FUN_80057200 @ 80057200  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80059028[];
extern char D_8005712C[];
M2C_UNK fn_80268d78(s32);
M2C_UNK fn_802c2fe8(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_80057200(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x170) != 0) {
            fn_802c2fe8(arg0 + 0x170, ((s32)D_80059028), 0x14, 4);
        }
        if ((arg0 + 4) != 0) {
            fn_802c2fe8(arg0 + 4, ((s32)D_8005712C), 0x18, 0xF);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
