/* FUN_801a1660 @ 801a1660  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_801A15E0[];
extern char D_801A1620[];
M2C_UNK fn_80268d78(s32);
M2C_UNK fn_802c2fe8(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_801a1660(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x124) != 0) {
            fn_802c2fe8(arg0 + 0x124, ((s32)D_801A15E0), 8, 0x40);
        }
        if ((arg0 + 0x24) != 0) {
            fn_802c2fe8(arg0 + 0x24, ((s32)D_801A1620), 8, 0x20);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
