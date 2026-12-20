/* FUN_80076ee8 @ 80076ee8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_800788CC[];
extern char D_800789C8[];
M2C_UNK fn_800746a8(s32);
M2C_UNK fn_80268d78(s32);
M2C_UNK fn_802c2fe8(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_80076ee8(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_800746a8(arg0 + 0x7620);
        if ((arg0 + 0x7620) != 0) {
            fn_800746a8(arg0 + 0x7620);
        }
        if ((arg0 + 0x480) != 0) {
            fn_802c2fe8(arg0 + 0x480, ((s32)D_800788CC), 0x194, 0x48);
        }
        if ((arg0 + 0x240) != 0) {
            fn_802c2fe8(arg0 + 0x240, ((s32)D_800789C8), 8, 0x48);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
